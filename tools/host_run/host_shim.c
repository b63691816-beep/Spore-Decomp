/* host_shim.c - freestanding Linux i386 test host for auto_c (no glibc, no Windows).
 * Runs ghidra_startup() (static constructors) and optionally the WinMain body to find crashes quickly.
 * Implements the CRT subset auto_c imports, a small Win32 emulation behind ghidra_host_GetProcAddress
 * (unknown APIs log their name and return 0), SIGSEGV report with registers and ebp backtrace.
 * NOT part of the Windows build: test tool only (see build_host.sh). */
#include <stdarg.h>
#include "host_shim_sys.h"
typedef unsigned int u32; typedef unsigned short u16; typedef unsigned char u8;
typedef unsigned long long u64; typedef long long s64; typedef unsigned int hsize;
#define STD __attribute__((stdcall))
#define EXPORT __attribute__((used))

/* ------------------------------------------------------------------ output */
static void hs_write(int fd, const char *s, int n) { while (n > 0) { long r = hs_sys(SYS_write, fd, (long)s, n, 0, 0, 0); if (r <= 0) break; s += r; n -= r; } }
static int hs_strlen(const char *s) { int n = 0; while (s[n]) n++; return n; }
static void hs_puts(const char *s) { hs_write(2, s, hs_strlen(s)); }
int vsnprintf(char *buf, hsize cap, const char *fmt, va_list ap);
static void hs_log(const char *fmt, ...) { char b[1024]; va_list ap; va_start(ap, fmt); vsnprintf(b, sizeof(b), fmt, ap); va_end(ap); hs_puts(b); }
EXPORT void host_dbg(const char *t, unsigned a, unsigned b, unsigned c, unsigned d) { hs_log("[dbg] %s %08x %08x %08x %08x\n", t, a, b, c, d); }
EXPORT void exit(int c) { hs_log("[host] exit(%d)\n", c); hs_sys(SYS_exit_group, c, 0, 0, 0, 0, 0); for (;;) {} }
EXPORT void abort(void) { hs_puts("[host] abort()\n"); hs_sys(SYS_exit_group, 134, 0, 0, 0, 0, 0); for (;;) {} }

/* ------------------------------------------------------------------ memory */
static void *hs_mmap(u32 n) { long r = hs_sys(SYS_mmap2, 0, (long)n, 7, 0x22, -1, 0); return (r < 0 && r > -4096) ? 0 : (void *)r; }
static u8 *hs_cur, *hs_end; static u32 hs_total;
static void *hs_core(u32 n)
{
  void *p;
  if (n >= (1u << 24)) { p = hs_mmap(n); if (!p) { hs_log("[host] out of memory (%u)\n", n); abort(); } return p; }
  if (hs_cur + n > hs_end) { u32 c = 64u << 20; hs_cur = hs_mmap(c); if (!hs_cur) { hs_log("[host] out of memory\n"); abort(); } hs_end = hs_cur + c; }
  p = hs_cur; hs_cur += n; return p;
}
static void *hs_free_list[64];
static int hs_class(u32 n, u32 *cap) { int c = 0; u32 s = 16; while (s < n) { s <<= 1; c++; } *cap = s; return c; }
EXPORT void *malloc(hsize n)
{
  u32 cap; int c = hs_class(n ? n : 1, &cap); u32 *h;
  if (hs_free_list[c]) { h = hs_free_list[c]; hs_free_list[c] = *(void **)(h + 4); }
  else h = hs_core(cap + 16);
  h[0] = cap; h[1] = 0x5ea110c; h[2] = n; hs_total += cap;
  return h + 4;
}
static u32 hs_msize(void *p) { return ((u32 *)p)[-2]; }
EXPORT void free(void *p)
{
  u32 *h, cap; int c;
  if (!p) return;
  h = (u32 *)p - 4;
  if (h[1] != 0x5ea110c) { hs_log("[host] free of foreign pointer %p\n", p); return; }
  h[1] = 0xdead; c = hs_class(h[0], &cap); *(void **)(h + 4) = hs_free_list[c]; hs_free_list[c] = h; hs_total -= cap;
}
void *memcpy(void *d, const void *s, hsize n);
void *memset(void *d, int c, hsize n);
EXPORT void *realloc(void *p, hsize n)
{
  void *q; u32 o;
  if (!p) return malloc(n);
  if (!n) { free(p); return 0; }
  if (((u32 *)p)[-4] >= n) { ((u32 *)p)[-2] = n; return p; }
  q = malloc(n); o = hs_msize(p); memcpy(q, p, o < n ? o : n); free(p); return q;
}
EXPORT void *calloc(hsize a, hsize b) { void *p = malloc(a * b); memset(p, 0, a * b); return p; }
EXPORT void *_aligned_malloc(hsize n, hsize al)
{
  u8 *raw, *p; if (al < 8) al = 8;
  raw = malloc(n + al + 8); p = (u8 *)(((u32)raw + 8 + al - 1) & ~(al - 1)); ((void **)p)[-1] = raw; ((u32 *)p)[-2] = n; return p;
}
EXPORT void _aligned_free(void *p) { if (p) free(((void **)p)[-1]); }
EXPORT void *_aligned_realloc(void *p, hsize n, hsize al)
{
  void *q; u32 o;
  if (!p) return _aligned_malloc(n, al);
  q = _aligned_malloc(n, al); o = ((u32 *)p)[-2]; memcpy(q, p, o < n ? o : n); _aligned_free(p); return q;
}

/* ------------------------------------------------------------------ strings */
EXPORT void *memcpy(void *d, const void *s, hsize n) { u8 *a = d; const u8 *b = s; while (n--) *a++ = *b++; return d; }
EXPORT void *memmove(void *d, const void *s, hsize n)
{ u8 *a = d; const u8 *b = s; if (a < b) while (n--) *a++ = *b++; else { a += n; b += n; while (n--) *--a = *--b; } return d; }
EXPORT void *memset(void *d, int c, hsize n) { u8 *a = d; while (n--) *a++ = (u8)c; return d; }
EXPORT int memcmp(const void *x, const void *y, hsize n) { const u8 *a = x, *b = y; for (; n; n--, a++, b++) if (*a != *b) return *a - *b; return 0; }
EXPORT void *memchr(const void *s, int c, hsize n) { const u8 *a = s; for (; n; n--, a++) if (*a == (u8)c) return (void *)a; return 0; }
EXPORT hsize strlen(const char *s) { return (hsize)hs_strlen(s); }
EXPORT char *strcpy(char *d, const char *s) { char *r = d; while ((*d++ = *s++)) {} return r; }
EXPORT char *strncpy(char *d, const char *s, hsize n) { hsize i = 0; for (; i < n && s[i]; i++) d[i] = s[i]; for (; i < n; i++) d[i] = 0; return d; }
EXPORT char *strcat(char *d, const char *s) { strcpy(d + hs_strlen(d), s); return d; }
EXPORT char *strncat(char *d, const char *s, hsize n) { char *e = d + hs_strlen(d); while (n-- && *s) *e++ = *s++; *e = 0; return d; }
EXPORT int strcmp(const char *a, const char *b) { while (*a && *a == *b) { a++; b++; } return (u8)*a - (u8)*b; }
EXPORT int strncmp(const char *a, const char *b, hsize n) { for (; n; n--, a++, b++) { if (*a != *b) return (u8)*a - (u8)*b; if (!*a) return 0; } return 0; }
EXPORT char *strchr(const char *s, int c) { for (;; s++) { if (*s == (char)c) return (char *)s; if (!*s) return 0; } }
EXPORT char *strrchr(const char *s, int c) { const char *r = 0; for (;; s++) { if (*s == (char)c) r = s; if (!*s) return (char *)r; } }
EXPORT char *strstr(const char *h, const char *n) { hsize l = hs_strlen(n); if (!l) return (char *)h; for (; *h; h++) if (!strncmp(h, n, l)) return (char *)h; return 0; }
EXPORT hsize strspn(const char *s, const char *a) { hsize n = 0; while (s[n] && strchr(a, s[n])) n++; return n; }
EXPORT hsize strcspn(const char *s, const char *a) { hsize n = 0; while (s[n] && !strchr(a, s[n])) n++; return n; }
EXPORT char *strpbrk(const char *s, const char *a) { for (; *s; s++) if (strchr(a, *s)) return (char *)s; return 0; }
EXPORT int tolower(int c) { return (c >= 'A' && c <= 'Z') ? c + 32 : c; }
EXPORT int toupper(int c) { return (c >= 'a' && c <= 'z') ? c - 32 : c; }
EXPORT int towlower(int c) { return (c >= 'A' && c <= 'Z') ? c + 32 : c; }
EXPORT int towupper(int c) { return (c >= 'a' && c <= 'z') ? c - 32 : c; }
EXPORT int _stricmp(const char *a, const char *b) { while (*a && tolower((u8)*a) == tolower((u8)*b)) { a++; b++; } return tolower((u8)*a) - tolower((u8)*b); }
EXPORT int _strnicmp(const char *a, const char *b, hsize n)
{ for (; n; n--, a++, b++) { int x = tolower((u8)*a), y = tolower((u8)*b); if (x != y) return x - y; if (!x) return 0; } return 0; }
EXPORT char *_strlwr(char *s) { char *p = s; for (; *p; p++) *p = (char)tolower((u8)*p); return s; }
EXPORT int isdigit(int c) { return c >= '0' && c <= '9'; }
EXPORT int isupper(int c) { return c >= 'A' && c <= 'Z'; }
EXPORT int isalpha(int c) { return (c >= 'a' && c <= 'z') || isupper(c); }
EXPORT int isalnum(int c) { return isalpha(c) || isdigit(c); }
EXPORT int isspace(int c) { return c == ' ' || (c >= 9 && c <= 13); }
EXPORT int isprint(int c) { return c >= 32 && c < 127; }
EXPORT int isxdigit(int c) { return isdigit(c) || (c >= 'a' && c <= 'f') || (c >= 'A' && c <= 'F'); }
EXPORT int iswctype(int c, int m)
{
  int r = 0;
  if (c >= 'A' && c <= 'Z') r |= 1; if (c >= 'a' && c <= 'z') r |= 2; if (isdigit(c)) r |= 4; if (isspace(c)) r |= 8;
  if (c > 32 && c < 127 && !isalnum(c)) r |= 0x10; if (c < 32 || c == 127) r |= 0x20; if (c == ' ' || c == 9) r |= 0x40;
  if (isxdigit(c)) r |= 0x80; if (isalpha(c) || c > 127) r |= 0x100;
  return r & m;
}
/* wide strings: 16-bit wchar_t (MSVC) */
static int hs_wlen(const u16 *s) { int n = 0; while (s[n]) n++; return n; }
EXPORT hsize wcslen(const u16 *s) { return hs_wlen(s); }
EXPORT u16 *wcschr(const u16 *s, int c) { for (;; s++) { if (*s == (u16)c) return (u16 *)s; if (!*s) return 0; } }
EXPORT u16 *wcsrchr(const u16 *s, int c) { const u16 *r = 0; for (;; s++) { if (*s == (u16)c) r = s; if (!*s) return (u16 *)r; } }
EXPORT int wcsncmp(const u16 *a, const u16 *b, hsize n) { for (; n; n--, a++, b++) { if (*a != *b) return *a - *b; if (!*a) return 0; } return 0; }
EXPORT u16 *wcsncpy(u16 *d, const u16 *s, hsize n) { hsize i = 0; for (; i < n && s[i]; i++) d[i] = s[i]; for (; i < n; i++) d[i] = 0; return d; }
EXPORT u16 *wcsncat(u16 *d, const u16 *s, hsize n) { u16 *e = d + hs_wlen(d); while (n-- && *s) *e++ = *s++; *e = 0; return d; }
EXPORT hsize wcscspn(const u16 *s, const u16 *a) { hsize n = 0; while (s[n] && !wcschr(a, s[n])) n++; return n; }
EXPORT u16 *wcsstr(const u16 *h, const u16 *n) { hsize l = hs_wlen(n); if (!l) return (u16 *)h; for (; *h; h++) if (!wcsncmp(h, n, l)) return (u16 *)h; return 0; }
EXPORT int _wcsicmp(const u16 *a, const u16 *b) { while (*a && towlower(*a) == towlower(*b)) { a++; b++; } return towlower(*a) - towlower(*b); }
EXPORT int _wcsnicmp(const u16 *a, const u16 *b, hsize n)
{ for (; n; n--, a++, b++) { int x = towlower(*a), y = towlower(*b); if (x != y) return x - y; if (!x) return 0; } return 0; }
EXPORT u16 *_wcslwr(u16 *s) { u16 *p = s; for (; *p; p++) *p = (u16)towlower(*p); return s; }

/* ------------------------------------------------------------------ number conversion */
static int hs_digit(int c, int base) { int d = isdigit(c) ? c - '0' : (c >= 'a' && c <= 'z') ? c - 'a' + 10 : (c >= 'A' && c <= 'Z') ? c - 'A' + 10 : 99; return d < base ? d : -1; }
static u64 hs_strtou(const void *sp, int wide, void **end, int base, int *neg)
{
  const u8 *s8 = sp; const u16 *s16 = sp; int i = 0; u64 v = 0; int d;
#define CH(k) (wide ? (int)s16[k] : (int)s8[k])
  *neg = 0;
  while (isspace(CH(i))) i++;
  if (CH(i) == '-') { *neg = 1; i++; } else if (CH(i) == '+') i++;
  if ((base == 0 || base == 16) && CH(i) == '0' && (CH(i + 1) == 'x' || CH(i + 1) == 'X')) { i += 2; base = 16; }
  else if (base == 0 && CH(i) == '0') base = 8;
  else if (base == 0) base = 10;
  while ((d = hs_digit(CH(i), base)) >= 0) { v = v * base + d; i++; }
  if (end) *end = wide ? (void *)(s16 + i) : (void *)(s8 + i);
#undef CH
  return v;
}
EXPORT long strtol(const char *s, char **e, int b) { int n; u64 v = hs_strtou(s, 0, (void **)e, b, &n); return n ? -(long)v : (long)v; }
EXPORT unsigned long strtoul(const char *s, char **e, int b) { int n; u64 v = hs_strtou(s, 0, (void **)e, b, &n); return n ? -(unsigned long)v : (unsigned long)v; }
EXPORT u64 _strtoui64(const char *s, char **e, int b) { int n; u64 v = hs_strtou(s, 0, (void **)e, b, &n); return n ? -v : v; }
EXPORT long wcstol(const u16 *s, u16 **e, int b) { int n; u64 v = hs_strtou(s, 1, (void **)e, b, &n); return n ? -(long)v : (long)v; }
EXPORT unsigned long wcstoul(const u16 *s, u16 **e, int b) { int n; u64 v = hs_strtou(s, 1, (void **)e, b, &n); return n ? -(unsigned long)v : (unsigned long)v; }
EXPORT int atoi(const char *s) { return (int)strtol(s, 0, 10); }
EXPORT long atol(const char *s) { return strtol(s, 0, 10); }
EXPORT long _wtol(const u16 *s) { return wcstol(s, 0, 10); }
static double hs_strtod(const void *sp, int wide, void **end)
{
  const u8 *s8 = sp; const u16 *s16 = sp; int i = 0, neg = 0, ex = 0, eneg = 0; double v = 0, f = 0.1;
#define CH(k) (wide ? (int)s16[k] : (int)s8[k])
  while (isspace(CH(i))) i++;
  if (CH(i) == '-') { neg = 1; i++; } else if (CH(i) == '+') i++;
  while (isdigit(CH(i))) { v = v * 10 + (CH(i) - '0'); i++; }
  if (CH(i) == '.') { i++; while (isdigit(CH(i))) { v += (CH(i) - '0') * f; f *= 0.1; i++; } }
  if (CH(i) == 'e' || CH(i) == 'E') {
    int j = i + 1;
    if (CH(j) == '-') { eneg = 1; j++; } else if (CH(j) == '+') j++;
    if (isdigit(CH(j))) { i = j; while (isdigit(CH(i))) { ex = ex * 10 + (CH(i) - '0'); i++; } }
  }
  while (ex-- > 0) v = eneg ? v / 10 : v * 10;
  if (end) *end = wide ? (void *)(s16 + i) : (void *)(s8 + i);
#undef CH
  return neg ? -v : v;
}
EXPORT double strtod(const char *s, char **e) { return hs_strtod(s, 0, (void **)e); }
EXPORT double wcstod(const u16 *s, u16 **e) { return hs_strtod(s, 1, (void **)e); }
EXPORT double atof(const char *s) { return hs_strtod(s, 0, 0); }
static char *hs_utoa(u32 v, char *buf, int base, int neg)
{
  char t[40]; int n = 0, i = 0;
  do { int d = v % base; t[n++] = (char)(d < 10 ? '0' + d : 'a' + d - 10); v /= base; } while (v);
  if (neg) buf[i++] = '-';
  while (n) buf[i++] = t[--n];
  buf[i] = 0; return buf;
}
EXPORT char *_ltoa(long v, char *b, int base) { return v < 0 && base == 10 ? hs_utoa((u32)-v, b, base, 1) : hs_utoa((u32)v, b, base, 0); }
EXPORT char *_ultoa(unsigned long v, char *b, int base) { return hs_utoa(v, b, base, 0); }
EXPORT u16 *_ltow(long v, u16 *b, int base) { char t[40]; int i; _ltoa(v, t, base); for (i = 0; ; i++) { b[i] = (u8)t[i]; if (!t[i]) break; } return b; }
EXPORT u16 *_ultow(unsigned long v, u16 *b, int base) { char t[40]; int i; _ultoa(v, t, base); for (i = 0; ; i++) { b[i] = (u8)t[i]; if (!t[i]) break; } return b; }

/* ------------------------------------------------------------------ printf */
struct hs_out { char *b; int cap, n; };
static void hs_pc(struct hs_out *o, int c) { if (o->n < o->cap) o->b[o->n] = (char)c; o->n++; }
static void hs_pad(struct hs_out *o, int c, int k) { while (k-- > 0) hs_pc(o, c); }
static void hs_fmt_float(struct hs_out *o, long double v, int prec, int conv, int width, int left, int zero, int plus)
{
  char t[400]; int n = 0, i, ex = 0; u64 ip; long double fp;
  if (prec < 0) prec = 6; if (prec > 30) prec = 30;
  if (v != v) { t[n++] = 'n'; t[n++] = 'a'; t[n++] = 'n'; goto out; }
  if (v < 0) { t[n++] = '-'; v = -v; } else if (plus) t[n++] = '+';
  if (v > 1e300L * 10) { t[n++] = 'i'; t[n++] = 'n'; t[n++] = 'f'; goto out; }
  if (conv == 'g' || conv == 'G') { conv = (v != 0 && (v < 1e-4L || v >= 1e15L)) ? 'e' : 'f'; if (prec == 0) prec = 1; }
  if (conv == 'e' || conv == 'E') { while (v >= 10) { v /= 10; ex++; } while (v != 0 && v < 1) { v *= 10; ex--; } }
  { long double r = 0.5L; for (i = 0; i < prec; i++) r /= 10; v += r; }
  if (conv == 'e' || conv == 'E') { if (v >= 10) { v /= 10; ex++; } }
  ip = (u64)v; fp = v - (long double)ip;
  { char d[32]; int k = 0; do { d[k++] = (char)('0' + (int)(ip % 10)); ip /= 10; } while (ip && k < 30); while (k) t[n++] = d[--k]; }
  if (prec) { t[n++] = '.'; for (i = 0; i < prec; i++) { fp *= 10; { int dd = (int)fp; if (dd > 9) dd = 9; t[n++] = (char)('0' + dd); fp -= dd; } } }
  if (conv == 'e' || conv == 'E') { char eb[16]; t[n++] = (char)conv; t[n++] = ex < 0 ? '-' : '+'; if (ex < 0) ex = -ex; hs_utoa((u32)ex, eb, 10, 0); if (ex < 10) t[n++] = '0'; for (i = 0; eb[i]; i++) t[n++] = eb[i]; }
out:
  if (!left) hs_pad(o, zero ? '0' : ' ', width - n);
  for (i = 0; i < n; i++) hs_pc(o, t[i]);
  if (left) hs_pad(o, ' ', width - n);
}
static int hs_vfmt(struct hs_out *o, const char *f, va_list ap)
{
  for (; *f; f++) {
    int left = 0, zero = 0, plus = 0, space = 0, alt = 0, width = 0, prec = -1, lng = 0, wide = 0; char t[72]; int n = 0, i; u64 v; int neg = 0;
    if (*f != '%') { hs_pc(o, *f); continue; }
    f++;
    for (;; f++) { if (*f == '-') left = 1; else if (*f == '0') zero = 1; else if (*f == '+') plus = 1; else if (*f == ' ') space = 1; else if (*f == '#') alt = 1; else break; }
    if (*f == '*') { width = va_arg(ap, int); if (width < 0) { left = 1; width = -width; } f++; } else while (isdigit(*f)) width = width * 10 + *f++ - '0';
    if (*f == '.') { f++; prec = 0; if (*f == '*') { prec = va_arg(ap, int); f++; } else while (isdigit(*f)) prec = prec * 10 + *f++ - '0'; }
    for (;; f++) {
      if (*f == 'l') { lng++; wide = 1; } else if (*f == 'h') { wide = -1; } else if (*f == 'L' || *f == 'q') lng = 2;
      else if (*f == 'I' && f[1] == '6' && f[2] == '4') { lng = 2; f += 2; } else if (*f == 'I' && f[1] == '3' && f[2] == '2') { f += 2; }
      else if (*f == 'I') {} else if (*f == 'z' || *f == 't' || *f == 'j') {} else break;
    }
    switch (*f) {
    case 'd': case 'i':
      { s64 x = lng >= 2 ? va_arg(ap, s64) : (s64)va_arg(ap, int); if (x < 0) { neg = 1; v = (u64)-x; } else v = (u64)x; goto num10; }
    case 'u': v = lng >= 2 ? va_arg(ap, u64) : (u64)va_arg(ap, u32);
    num10: do { t[n++] = (char)('0' + (int)(v % 10)); v /= 10; } while (v);
      goto emitnum;
    case 'x': case 'X': case 'o': case 'p':
      { int base = *f == 'o' ? 8 : 16; const char *dg = *f == 'X' ? "0123456789ABCDEF" : "0123456789abcdef";
        if (*f == 'p') { v = (u32)va_arg(ap, void *); if (!width) width = 8; zero = 1; } else v = lng >= 2 ? va_arg(ap, u64) : (u64)va_arg(ap, u32);
        do { t[n++] = dg[v % base]; v /= base; } while (v); }
    emitnum:
      { int len = n + (neg || plus || space); int pz = prec > n ? prec - n : 0;
        if (!left && !(zero && prec < 0)) hs_pad(o, ' ', width - len - pz);
        if (neg) hs_pc(o, '-'); else if (plus) hs_pc(o, '+'); else if (space) hs_pc(o, ' ');
        if (!left && zero && prec < 0) hs_pad(o, '0', width - len);
        hs_pad(o, '0', pz);
        for (i = n - 1; i >= 0; i--) hs_pc(o, t[i]);
        if (left) hs_pad(o, ' ', width - len - pz); }
      break;
    case 'c': case 'C': { int c = va_arg(ap, int); if (!left) hs_pad(o, ' ', width - 1); hs_pc(o, c); if (left) hs_pad(o, ' ', width - 1); break; }
    case 's': case 'S':
      { int w = (*f == 'S') ? (wide >= 0) : (wide > 0); const void *s = va_arg(ap, const void *); int len = 0;
        if (!s) { s = "(null)"; w = 0; }
        if (w) { const u16 *p = s; while (p[len] && (prec < 0 || len < prec)) len++; } else { const char *p = s; while (p[len] && (prec < 0 || len < prec)) len++; }
        if (!left) hs_pad(o, ' ', width - len);
        for (i = 0; i < len; i++) hs_pc(o, w ? (((const u16 *)s)[i] < 128 ? ((const u16 *)s)[i] : '?') : ((const char *)s)[i]);
        if (left) hs_pad(o, ' ', width - len);
        break; }
    case 'f': case 'F': case 'e': case 'E': case 'g': case 'G':
      { long double x = lng == 2 ? va_arg(ap, long double) : (long double)va_arg(ap, double); hs_fmt_float(o, x, prec, *f == 'F' ? 'f' : *f, width, left, zero, plus); break; }
    case 'n': { int *p = va_arg(ap, int *); if (p) *p = o->n; break; }
    case '%': hs_pc(o, '%'); break;
    case 0: f--; break;
    default: hs_pc(o, '%'); hs_pc(o, *f); break;
    }
    (void)alt;
  }
  return o->n;
}
EXPORT int vsnprintf(char *b, hsize cap, const char *f, va_list ap) { struct hs_out o; int n; o.b = b; o.cap = cap ? (int)cap - 1 : 0; o.n = 0; n = hs_vfmt(&o, f, ap); if (cap) b[n < (int)cap - 1 ? n : (int)cap - 1] = 0; return n; }
EXPORT int _vsnprintf(char *b, hsize cap, const char *f, va_list ap) { struct hs_out o; int n; o.b = b; o.cap = (int)cap; o.n = 0; n = hs_vfmt(&o, f, ap); if (n < (int)cap) { b[n] = 0; return n; } return -1; }
EXPORT int vsprintf(char *b, const char *f, va_list ap) { return vsnprintf(b, 1u << 30, f, ap); }
EXPORT int sprintf(char *b, const char *f, ...) { va_list ap; int n; va_start(ap, f); n = vsprintf(b, f, ap); va_end(ap); return n; }
EXPORT int _snprintf(char *b, hsize c, const char *f, ...) { va_list ap; int n; va_start(ap, f); n = _vsnprintf(b, c, f, ap); va_end(ap); return n; }

/* ------------------------------------------------------------------ FILE */
typedef struct { int fd, eof, err, used, pad[4]; } HFILE;   /* 32 bytes like MSVC FILE */
static HFILE hs_iob[3] = { {0}, {1}, {2} };
static HFILE hs_files[64];
EXPORT void *__iob_func(void) { return hs_iob; }
EXPORT void *stderr = &hs_iob[2];
static int hs_fd(void *f) { return ((HFILE *)f)->fd; }
EXPORT void *fopen(const char *path, const char *mode)
{
  char p[600]; int i, fl = 0, fd; HFILE *h = 0;
  for (i = 0; path[i] && i < 590; i++) p[i] = path[i] == '\\' ? '/' : path[i];
  p[i] = 0;
  if (strchr(mode, 'w')) fl = 1 | 0100 | 01000; else if (strchr(mode, 'a')) fl = 1 | 0100 | 02000; else fl = 0;
  if (strchr(mode, '+')) fl = (fl & ~3) | 2;
  fd = (int)hs_sys(SYS_open, (long)p, fl, 0644, 0, 0, 0);
  hs_log("[host] fopen(\"%s\", \"%s\") -> %d\n", path, mode, fd);
  if (fd < 0) return 0;
  for (i = 0; i < 64; i++) if (!hs_files[i].used) { h = &hs_files[i]; break; }
  if (!h) return 0;
  h->fd = fd; h->used = 1; h->eof = h->err = 0; return h;
}
EXPORT int fclose(void *f) { HFILE *h = f; if (!h) return -1; hs_sys(SYS_close, h->fd, 0, 0, 0, 0, 0); h->used = 0; return 0; }
EXPORT hsize fread(void *b, hsize s, hsize n, void *f) { long r = hs_sys(SYS_read, hs_fd(f), (long)b, s * n, 0, 0, 0); if (r <= 0) { ((HFILE *)f)->eof = 1; return 0; } return s ? r / s : 0; }
EXPORT hsize fwrite(const void *b, hsize s, hsize n, void *f) { hs_write(hs_fd(f), b, s * n); return n; }
EXPORT int fseek(void *f, long off, int wh) { return hs_sys(SYS_lseek, hs_fd(f), off, wh, 0, 0, 0) < 0 ? -1 : (((HFILE *)f)->eof = 0); }
EXPORT long ftell(void *f) { return hs_sys(SYS_lseek, hs_fd(f), 0, 1, 0, 0, 0); }
EXPORT int feof(void *f) { return ((HFILE *)f)->eof; }
EXPORT int ferror(void *f) { return ((HFILE *)f)->err; }
EXPORT int fflush(void *f) { (void)f; return 0; }
EXPORT int fputs(const char *s, void *f) { hs_write(hs_fd(f), s, hs_strlen(s)); return 0; }
EXPORT int fputc(int c, void *f) { char ch = (char)c; hs_write(hs_fd(f), &ch, 1); return c; }
EXPORT char *fgets(char *b, int n, void *f)
{ int i = 0; while (i < n - 1) { char c; if (hs_sys(SYS_read, hs_fd(f), (long)&c, 1, 0, 0, 0) <= 0) { ((HFILE *)f)->eof = 1; break; } b[i++] = c; if (c == '\n') break; } b[i] = 0; return i ? b : 0; }
EXPORT int vfprintf(void *f, const char *fmt, va_list ap) { char b[4096]; int n = vsnprintf(b, sizeof(b), fmt, ap); hs_write(hs_fd(f), b, n < 4095 ? n : 4095); return n; }
EXPORT int fprintf(void *f, const char *fmt, ...) { va_list ap; int n; va_start(ap, fmt); n = vfprintf(f, fmt, ap); va_end(ap); return n; }
EXPORT int printf(const char *fmt, ...) { va_list ap; int n; va_start(ap, fmt); n = vfprintf(&hs_iob[1], fmt, ap); va_end(ap); return n; }
EXPORT void *tmpfile(void) { return 0; }
EXPORT int sscanf(const char *s, const char *fmt, ...)
{
  va_list ap; int n = 0; va_start(ap, fmt);
  for (; *fmt; fmt++) {
    if (isspace((u8)*fmt)) { while (isspace((u8)*s)) s++; continue; }
    if (*fmt != '%') { if (*s != *fmt) break; s++; continue; }
    fmt++; while (*fmt == 'l' || *fmt == 'h' || isdigit((u8)*fmt)) fmt++;
    while (isspace((u8)*s)) s++;
    if (!*s) break;
    if (*fmt == 'd' || *fmt == 'i' || *fmt == 'u' || *fmt == 'x' || *fmt == 'X') { char *e; long v = strtol(s, &e, *fmt == 'x' || *fmt == 'X' ? 16 : *fmt == 'i' ? 0 : 10); if (e == s) break; *va_arg(ap, int *) = (int)v; s = e; n++; }
    else if (*fmt == 'f' || *fmt == 'g' || *fmt == 'e') { char *e; double v = strtod(s, &e); if (e == s) break; *va_arg(ap, float *) = (float)v; s = e; n++; }
    else if (*fmt == 's') { char *d = va_arg(ap, char *); while (*s && !isspace((u8)*s)) *d++ = *s++; *d = 0; n++; }
    else if (*fmt == 'c') { *va_arg(ap, char *) = *s++; n++; }
    else break;
  }
  va_end(ap); return n;
}
EXPORT int swscanf(const u16 *s, const u16 *fmt, ...) { (void)s; (void)fmt; return 0; }

/* ------------------------------------------------------------------ math (x87) */
#define X87_1(name, ins) EXPORT double name(double x) { double r; __asm__(ins : "=t"(r) : "0"(x)); return r; }
X87_1(sqrt, "fsqrt") X87_1(sin, "fsin") X87_1(cos, "fcos") X87_1(fabs, "fabs")
EXPORT double tan(double x) { double r; __asm__("fptan\n\tfstp %%st(0)" : "=t"(r) : "0"(x)); return r; }
EXPORT double atan2(double y, double x) { double r; __asm__("fpatan" : "=t"(r) : "0"(x), "u"(y) : "st(1)"); return r; }
EXPORT double atan(double x) { return atan2(x, 1.0); }
static double hs_rnd(double x, int mode) { u16 cw, nc; double r; __asm__ __volatile__("fnstcw %0" : "=m"(cw)); nc = (u16)((cw & ~0xc00) | (mode << 10)); __asm__ __volatile__("fldcw %0" :: "m"(nc)); __asm__("frndint" : "=t"(r) : "0"(x)); __asm__ __volatile__("fldcw %0" :: "m"(cw)); return r; }
EXPORT double floor(double x) { return hs_rnd(x, 1); }
EXPORT double ceil(double x) { return hs_rnd(x, 2); }
EXPORT double fmod(double x, double y) { double r; __asm__("1: fprem\n\tfnstsw %%ax\n\ttestb $4, %%ah\n\tjnz 1b" : "=t"(r) : "0"(x), "u"(y) : "ax", "cc"); return r; }
static double hs_exp2(double x) { double i = hs_rnd(x, 0), f = x - i, r; __asm__("f2xm1" : "=t"(r) : "0"(f)); r += 1.0; __asm__("fscale" : "=t"(r) : "0"(r), "u"(i)); return r; }
EXPORT double log(double x) { double r; __asm__("fldln2\n\tfxch\n\tfyl2x" : "=t"(r) : "0"(x) : "st(1)"); return r; }
EXPORT double log10(double x) { double r; __asm__("fldlg2\n\tfxch\n\tfyl2x" : "=t"(r) : "0"(x) : "st(1)"); return r; }
EXPORT double exp(double x) { return hs_exp2(x * 1.4426950408889634); }
EXPORT double pow(double x, double y)
{
  double l;
  if (y == 0) return 1; if (x == 0) return 0;
  if (x < 0) { double yi = hs_rnd(y, 3); if (yi != y) return 0.0 / 0.0; l = hs_exp2(y * (log(-x) * 1.4426950408889634)); return fmod(yi, 2.0) != 0 ? -l : l; }
  return hs_exp2(y * (log(x) * 1.4426950408889634));
}
EXPORT double asin(double x) { return atan2(x, sqrt(1 - x * x)); }
EXPORT double acos(double x) { return atan2(sqrt(1 - x * x), x); }
EXPORT double sinh(double x) { double e = exp(x); return (e - 1 / e) / 2; }
EXPORT double cosh(double x) { double e = exp(x); return (e + 1 / e) / 2; }
EXPORT double tanh(double x) { double e = exp(2 * x); return (e - 1) / (e + 1); }
EXPORT double ldexp(double x, int e) { double r, fe = e; __asm__("fscale" : "=t"(r) : "0"(x), "u"(fe)); return r; }
EXPORT double modf(double x, double *ip) { double i = hs_rnd(x, 3); if (ip) *ip = i; return x - i; }
EXPORT int _finite(double x) { return x == x && x - x == 0; }
EXPORT int _isnan(double x) { return x != x; }
/* _CI*: x87 stack arguments - never called correctly from C */
EXPORT double _CIpow(void) { return 0; } EXPORT double _CIfmod(void) { return 0; } EXPORT double _CIsqrt(void) { return 0; }
EXPORT double _CIsin(void) { return 0; } EXPORT double _CIcos(void) { return 0; } EXPORT double _CIlog(void) { return 0; }
EXPORT double _CIasin(void) { return 0; } EXPORT double _CIacos(void) { return 0; }
EXPORT u32 _control87(u32 n, u32 m) { (void)n; (void)m; return 0x9001f; }
EXPORT u32 _controlfp(u32 n, u32 m) { (void)n; (void)m; return 0x9001f; }
EXPORT int _controlfp_s(u32 *c, u32 n, u32 m) { (void)n; (void)m; if (c) *c = 0x9001f; return 0; }
EXPORT char *_ecvt(double v, int n, int *dec, int *sign) { static char b[64]; (void)v; (void)n; *dec = 0; *sign = 0; b[0] = 0; return b; }
EXPORT char *_fcvt(double v, int n, int *dec, int *sign) { return _ecvt(v, n, dec, sign); }

/* ------------------------------------------------------------------ misc CRT */
static int hs_errno;
EXPORT int *_errno(void) { return &hs_errno; }
EXPORT void _cexit(void) {}
EXPORT void _amsg_exit(int n) { hs_log("[host] _amsg_exit(%d)\n", n); exit(255); }
EXPORT void _invoke_watson(void) { hs_puts("[host] _invoke_watson\n"); abort(); }
EXPORT void _crt_debugger_hook(int n) { (void)n; }
EXPORT int _purecall(void) { hs_puts("[host] _purecall (pure virtual call)\n"); abort(); return 0; }
EXPORT void _lock(int n) { (void)n; }
EXPORT void _unlock(int n) { (void)n; }
EXPORT void *_onexit(void *f) { return f; }
EXPORT void *__dllonexit(void *f, void *a, void *b) { (void)a; (void)b; return f; }
EXPORT void *signal(int s, void *h) { (void)s; (void)h; return 0; }
EXPORT char *setlocale(int c, const char *l) { (void)c; (void)l; return "C"; }
EXPORT int _setmbcp(int c) { (void)c; return 0; }
EXPORT int _ismbblead(u32 c) { (void)c; return 0; }
EXPORT int _getch(void) { return 0; }
EXPORT int _getdrive(void) { return 3; }
static u16 hs_cwd[] = { 'C', ':', '\\', 'S', 'p', 'o', 'r', 'e', 0 };
EXPORT u16 *_wgetcwd(u16 *b, int n) { int i; if (!b) b = malloc(64); for (i = 0; i < n && i < 9; i++) b[i] = hs_cwd[i]; return b; }
EXPORT u16 *_wgetdcwd(int d, u16 *b, int n) { (void)d; return _wgetcwd(b, n); }
EXPORT char *getenv(const char *n) { hs_log("[host] getenv(%s)\n", n); return 0; }
EXPORT void _searchenv(const char *f, const char *v, char *p) { (void)f; (void)v; p[0] = 0; }
EXPORT void _wsearchenv(const u16 *f, const u16 *v, u16 *p) { (void)f; (void)v; p[0] = 0; }
EXPORT int _spawnv(int m, const char *c, void *a) { (void)m; (void)a; hs_log("[host] _spawnv(%s)\n", c); return -1; }
EXPORT int _wspawnv(int m, const u16 *c, void *a) { (void)m; (void)c; (void)a; return -1; }
EXPORT int _stat64i32(const char *p, void *b) { (void)b; hs_log("[host] _stat(%s)\n", p); return -1; }
EXPORT int _wstat64i32(const u16 *p, void *b) { (void)p; (void)b; return -1; }
static u32 hs_seed = 1;
EXPORT int rand(void) { hs_seed = hs_seed * 214013u + 2531011u; return (hs_seed >> 16) & 0x7fff; }
EXPORT void srand(u32 s) { hs_seed = s; }
EXPORT void qsort(void *b, hsize n, hsize w, int (*cmp)(const void *, const void *))
{
  u8 *a = b, *t = malloc(w); hsize gap, i, j;
  for (gap = n / 2; gap > 0; gap /= 2)
    for (i = gap; i < n; i++)
      for (j = i; j >= gap && cmp(a + (j - gap) * w, a + j * w) > 0; j -= gap) { memcpy(t, a + j * w, w); memcpy(a + j * w, a + (j - gap) * w, w); memcpy(a + (j - gap) * w, t, w); }
  free(t);
}
static s64 hs_now(void) { u32 ts[2]; hs_sys(SYS_clock_gettime, 0, (long)ts, 0, 0, 0, 0); return ts[0]; }
EXPORT s64 _time64(s64 *p) { s64 t = hs_now(); if (p) *p = t; return t; }
EXPORT int _time32(int *p) { int t = (int)hs_now(); if (p) *p = t; return t; }
static int hs_tm[9];
EXPORT int *_gmtime64(const s64 *t)
{
  s64 s = *t; int days = (int)(s / 86400), rem = (int)(s % 86400), y = 1970, m = 0; static const int ml[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
  hs_tm[0] = rem % 60; hs_tm[1] = (rem / 60) % 60; hs_tm[2] = rem / 3600; hs_tm[6] = (days + 4) % 7;
  for (;;) { int yl = (y % 4 == 0 && (y % 100 || y % 400 == 0)) ? 366 : 365; if (days < yl) break; days -= yl; y++; }
  hs_tm[7] = days;
  for (m = 0; m < 12; m++) { int l = ml[m] + (m == 1 && (y % 4 == 0 && (y % 100 || y % 400 == 0))); if (days < l) break; days -= l; }
  hs_tm[3] = days + 1; hs_tm[4] = m; hs_tm[5] = y - 1900; hs_tm[8] = 0;
  return hs_tm;
}
EXPORT int *_localtime64(const s64 *t) { return _gmtime64(t); }
EXPORT s64 _mktime64(int *tm) { (void)tm; return hs_now(); }
EXPORT hsize strftime(char *b, hsize n, const char *f, const void *tm) { (void)tm; strncpy(b, f, n); if (n) b[n - 1] = 0; return hs_strlen(b); }
/* setjmp/longjmp (own layout inside the MSVC jmp_buf) */
__asm__(".globl _setjmp3\n_setjmp3:\n\tmov 4(%esp), %eax\n\tmov %ebp, 0(%eax)\n\tmov %ebx, 4(%eax)\n\tmov %edi, 8(%eax)\n\tmov %esi, 12(%eax)\n"
        "\tlea 4(%esp), %ecx\n\tmov %ecx, 16(%eax)\n\tmov (%esp), %ecx\n\tmov %ecx, 20(%eax)\n\txor %eax, %eax\n\tret\n"
        ".globl longjmp\nlongjmp:\n\tmov 4(%esp), %edx\n\tmov 8(%esp), %eax\n\ttest %eax, %eax\n\tjnz 1f\n\tinc %eax\n1:\n"
        "\tmov 0(%edx), %ebp\n\tmov 4(%edx), %ebx\n\tmov 8(%edx), %edi\n\tmov 12(%edx), %esi\n\tmov 16(%edx), %esp\n\tjmp *20(%edx)\n");
EXPORT int __CxxFrameHandler3(void) { hs_puts("[host] __CxxFrameHandler3 called\n"); abort(); return 0; }
EXPORT void ghidra_host_throw(void *obj, void *info) { hs_log("[host] C++ throw obj=%p info=%p -> exit\n", obj, info); exit(3); }
EXPORT u32 _beginthreadex(void *sec, u32 st, void *fn, void *arg, u32 fl, u32 *id) { (void)sec; (void)st; (void)arg; (void)fl; hs_log("[host] _beginthreadex(%p): thread NOT started\n", fn); if (id) *id = 77; return 0x7700; }

/* ------------------------------------------------------------------ Win32 emulation */
#include "host_win32.inc"

/* ------------------------------------------------------------------ crash handler, TEB, entry */
extern const char *ghidra_stage; extern unsigned int ghidra_stage_va;
static u32 *hs_stack_top;
/* --keep-going: every static initializer runs under setjmp; a crash / hang (alarm) skips it and the startup continues */
__attribute__((returns_twice)) int _setjmp3(void *jb, int n);
void longjmp(void *jb, int v);
extern void (*ghidra_init_runner)(int (*)(), unsigned int);
static u32 hs_jb[8]; static volatile int hs_in_init; static int hs_keep_going, hs_crashes, hs_inits_run;
#define SYS_alarm 27
/* каждый инициализатор - на своём стеке: порча стека выше кадра не задевает цикл ghidra_startup */
void hs_call_on_stack(int (*f)(), void *top);
__asm__(".globl hs_call_on_stack\nhs_call_on_stack:\n\tpush %ebp\n\tmov %esp, %ebp\n\tmov 8(%ebp), %eax\n\tmov 12(%ebp), %esp\n"
        "\tcall *%eax\n\tmov %ebp, %esp\n\tpop %ebp\n\tret\n");
static u8 *hs_init_stack;
static void hs_run_init(int (*f)(), unsigned int va)
{
  hs_inits_run++;
  if (!hs_init_stack) hs_init_stack = hs_mmap(8u << 20);
  if (_setjmp3(hs_jb, 0) == 0) { hs_in_init = 1; hs_sys(SYS_alarm, 10, 0, 0, 0, 0, 0); hs_call_on_stack(f, hs_init_stack + (7u << 20)); }
  hs_sys(SYS_alarm, 0, 0, 0, 0, 0, 0); hs_in_init = 0; (void)va;
}
extern unsigned char g_image[];
static u32 hs_dump_va[16]; static int hs_ndump;        /* --dump=0xVA,...: слова образа при падении (отладка) */
static u32 hs_hex(const char *s) { u32 v = 0; if (s[0] == '0' && (s[1] == 'x' || s[1] == 'X')) s += 2;
  for (; *s; s++) { int c = *s; if (c >= '0' && c <= '9') v = v * 16 + c - '0'; else if (c >= 'a' && c <= 'f') v = v * 16 + c - 'a' + 10; else if (c >= 'A' && c <= 'F') v = v * 16 + c - 'A' + 10; else break; } return v; }
static void hs_crash(int sig, void *si, void *uc)
{
  u32 *g = (u32 *)((u8 *)uc + 20), *fp; int k;
  for (k = 0; k < hs_ndump; k++) hs_log("[host] dump %08x: %08x\n", hs_dump_va[k], *(u32 *)(g_image + (hs_dump_va[k] - 0x13cc000u)));
  hs_log("\n[host] CRASH signal %d at eip=%08x fault addr=%08x (stage: %s 0x%08x)\n", sig, g[14], ((u32 *)si)[3], ghidra_stage, ghidra_stage_va);
  hs_log("  eax=%08x ebx=%08x ecx=%08x edx=%08x esi=%08x edi=%08x ebp=%08x esp=%08x\n", g[11], g[8], g[10], g[9], g[5], g[4], g[6], g[7]);
  hs_log("BT %08x\n", g[14]);
  fp = (u32 *)g[6];
  for (k = 0; k < 64 && fp && (u32)fp >= g[7] && fp < hs_stack_top; k++) {
    hs_log("BT %08x\n", fp[1]);
    if ((u32 *)fp[0] <= fp) break;
    fp = (u32 *)fp[0];
  }
  if (hs_keep_going && hs_in_init && ++hs_crashes < 5000) {
    hs_in_init = 0; __asm__ __volatile__("fninit");
    longjmp(hs_jb, 1);
  }
  hs_sys(SYS_exit_group, 139, 0, 0, 0, 0, 0);
}
static void hs_signals(void)
{
  static u32 alt[3]; u32 act[5]; int s;
  alt[0] = (u32)hs_mmap(1u << 20); alt[1] = 0; alt[2] = 1u << 20;
  hs_sys(SYS_sigaltstack, (long)alt, 0, 0, 0, 0, 0);
  for (s = 4; s <= 14; s++) {
    if (s == 5 || s == 6 || s == 9 || s == 10 || s == 12 || s == 13) continue;      /* ILL 4, BUS 7, FPE 8, SEGV 11, ALRM 14 (hang) */
    act[0] = (u32)hs_crash; act[1] = 4 | 0x08000000 | (hs_keep_going ? 0x40000000u : 0x80000000u); act[2] = 0; act[3] = act[4] = 0;
    hs_sys(SYS_rt_sigaction, s, (long)act, 0, 8, 0, 0);
  }
}
static u32 hs_teb[1024];
static void hs_setup_fs(void)
{
  u32 ud[4]; long r;
  hs_teb[0] = 0xffffffffu; hs_teb[1] = (u32)hs_stack_top; hs_teb[2] = (u32)hs_stack_top - (8u << 20);
  hs_teb[6] = (u32)hs_teb; hs_teb[9] = 1; hs_teb[8] = 1;
  ud[0] = (u32)-1; ud[1] = (u32)hs_teb; ud[2] = 0xfffff; ud[3] = 0x51;
  r = hs_sys(SYS_set_thread_area, (long)ud, 0, 0, 0, 0, 0);
  if (r == 0) { u32 sel = (ud[0] << 3) | 3; __asm__ __volatile__("movw %w0, %%fs" :: "q"(sel)); }
  else hs_log("[host] set_thread_area failed %ld\n", r);
}
void ghidra_startup(void);
extern int FUN_00f48a20();
static char hs_cmdline[512];
EXPORT void hs_main(u32 *sp)
{
  int argc = (int)sp[0]; char **argv = (char **)(sp + 1); int run_main = 0, i, r;
  hs_stack_top = sp + 1024;
  for (i = 1; i < argc; i++) {
    if (!strcmp(argv[i], "--winmain")) run_main = 1;
    else if (!strcmp(argv[i], "--keep-going")) hs_keep_going = 1;
    else if (!strncmp(argv[i], "--dump=", 7)) {
      const char *q = argv[i] + 7;
      while (*q && hs_ndump < 16) { hs_dump_va[hs_ndump++] = hs_hex(q); while (*q && *q != ',') q++; if (*q == ',') q++; }
    }
    else { strncat(hs_cmdline, argv[i], 500 - hs_strlen(hs_cmdline)); strcat(hs_cmdline, " "); }
  }
  hs_signals(); hs_setup_fs();
  hs_puts("[host] ghidra_startup()\n");
  if (hs_keep_going) ghidra_init_runner = hs_run_init;
  ghidra_startup();
  hs_log("[host] startup done: %d initializers run, %d crashed/hung; heap in use %u bytes\n", hs_inits_run, hs_crashes, hs_total);
  if (run_main) {
    hs_log("[host] WinMain body (cmdline \"%s\")\n", hs_cmdline);
    r = FUN_00f48a20(0x400000, 0, hs_cmdline);
    hs_log("[host] WinMain body returned %d\n", r);
  }
  exit(0);
}
__asm__(".globl _start\n_start:\n\txor %ebp, %ebp\n\tmov %esp, %eax\n\tand $-16, %esp\n\tsub $12, %esp\n\tpush %eax\n\tcall hs_main\n\thlt\n");
