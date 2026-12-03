/* host_win32.inc - minimal Win32 emulation for the Linux test host (included by host_shim.c).
 * Every export is __stdcall like the real DLL; unknown exports get a logging thunk (ret N from host_nargs.inc). */
static char hs_cmdline[512];
static u32 hs_last_error;
static u32 hs_handle_next = 0x1000;
static u32 hs_new_handle(void) { return hs_handle_next += 4; }
static void hs_w2a(char *d, const u16 *s, int n) { int i = 0; if (s) for (; i < n - 1 && s[i]; i++) d[i] = s[i] < 128 ? (char)s[i] : '?'; d[i] = 0; }
static int hs_a2w(u16 *d, const char *s, int n) { int i = 0; for (; i < n - 1 && s[i]; i++) d[i] = (u8)s[i]; d[i] = 0; return i; }
static u32 hs_ms(void) { u32 ts[2]; hs_sys(SYS_clock_gettime, 1, (long)ts, 0, 0, 0, 0); return ts[0] * 1000u + ts[1] / 1000000u; }
static u64 hs_us(void) { u32 ts[2]; hs_sys(SYS_clock_gettime, 1, (long)ts, 0, 0, 0, 0); return (u64)ts[0] * 1000000u + ts[1] / 1000u; }
#define W(ret, name, ...) static ret STD w_##name(__VA_ARGS__)
#define WLOG(...) hs_log(__VA_ARGS__)

/* ---- fake module (GetModuleHandle(NULL)) : MZ + PE header with SizeOfImage 0 */
static u32 hs_module[1024];
static void hs_module_init(void) { if (!hs_module[0]) { hs_module[0] = 0x905a4d; hs_module[15] = 0x80; hs_module[32] = 0x4550; hs_module[32 + 20] = 0; } }
struct hs_dll { u32 magic; char name[60]; };
static struct hs_dll hs_dlls[64]; static int hs_ndll;
static void *hs_load(const char *name)
{
  int i;
  for (i = 0; i < hs_ndll; i++) if (!_stricmp(hs_dlls[i].name, name)) return &hs_dlls[i];
  if (hs_ndll == 64) return 0;
  hs_dlls[hs_ndll].magic = 0x4c4c4448; strncpy(hs_dlls[hs_ndll].name, name, 59);
  WLOG("[host] LoadLibrary(%s)\n", name);
  return &hs_dlls[hs_ndll++];
}
EXPORT void *ghidra_host_LoadLibraryA(const char *name) { return name ? hs_load(name) : (hs_module_init(), (void *)hs_module); }

/* ---- kernel32 */
W(u32, CloseHandle, u32 h) { (void)h; return 1; }
W(u32, CreateEventA, u32 a, u32 m, u32 s, const char *n) { (void)a; (void)m; (void)s; (void)n; return hs_new_handle(); }
W(u32, CreateMutexA, u32 a, u32 o, const char *n) { (void)a; (void)o; (void)n; return hs_new_handle(); }
W(u32, CreateSemaphoreA, u32 a, u32 i, u32 m, const char *n) { (void)a; (void)i; (void)m; (void)n; return hs_new_handle(); }
W(u32, CreateFileA, const char *n, u32 a, u32 s, u32 sa, u32 c, u32 f, u32 t) { (void)a; (void)s; (void)sa; (void)f; (void)t; WLOG("[host] CreateFileA(%s, disp %u) -> fail\n", n, c); hs_last_error = 2; return 0xffffffffu; }
W(u32, CreateFileW, const u16 *n, u32 a, u32 s, u32 sa, u32 c, u32 f, u32 t) { char b[300]; (void)a; (void)s; (void)sa; (void)f; (void)t; hs_w2a(b, n, 300); WLOG("[host] CreateFileW(%s, disp %u) -> fail\n", b, c); hs_last_error = 2; return 0xffffffffu; }
W(u32, CreateThread, u32 a, u32 st, void *fn, void *arg, u32 fl, u32 *id) { (void)a; (void)st; (void)fl; WLOG("[host] CreateThread(%p, %p): thread NOT started\n", fn, arg); if (id) *id = 78; return hs_new_handle(); }
W(void, CritNop, void *c) { (void)c; }
W(u32, InitializeCriticalSectionAndSpinCount, void *c, u32 n) { (void)c; (void)n; return 1; }
W(u32, TryEnterCriticalSection, void *c) { (void)c; return 1; }
W(u32, InterlockedCompareExchange, volatile u32 *p, u32 x, u32 c) { u32 o = *p; if (o == c) *p = x; return o; }
W(u32, InterlockedDecrement, volatile u32 *p) { return --*p; }
W(u32, InterlockedIncrement, volatile u32 *p) { return ++*p; }
W(u32, InterlockedExchange, volatile u32 *p, u32 v) { u32 o = *p; *p = v; return o; }
W(u32, InterlockedExchangeAdd, volatile u32 *p, u32 v) { u32 o = *p; *p = o + v; return o; }
W(u32, GetLastError, void) { return hs_last_error; }
W(void, SetLastError, u32 e) { hs_last_error = e; }
W(void *, GetModuleHandleA, const char *n) { return ghidra_host_LoadLibraryA(n); }
W(void *, GetModuleHandleW, const u16 *n) { char b[64]; if (!n) return ghidra_host_LoadLibraryA(0); hs_w2a(b, n, 64); return hs_load(b); }
W(void *, LoadLibraryA, const char *n) { return hs_load(n); }
W(void *, LoadLibraryW, const u16 *n) { char b[64]; hs_w2a(b, n, 64); return hs_load(b); }
W(u32, FreeLibrary, void *h) { (void)h; return 1; }
static const char hs_exe_path[] = "C:\\Spore\\SporeBin\\SporeApp.exe";
W(u32, GetModuleFileNameA, void *m, char *b, u32 n) { (void)m; strncpy(b, hs_exe_path, n); if (n) b[n - 1] = 0; return hs_strlen(b); }
W(u32, GetModuleFileNameW, void *m, u16 *b, u32 n) { (void)m; return hs_a2w(b, hs_exe_path, n); }
static char hs_full_cmd[600];
W(char *, GetCommandLineA, void) { if (!hs_full_cmd[0]) { strcpy(hs_full_cmd, "\"C:\\Spore\\SporeBin\\SporeApp.exe\" "); strcat(hs_full_cmd, hs_cmdline); } return hs_full_cmd; }
W(u32, GetVersion, void) { return 0x1db10106u; }
W(u32, GetVersionExA, u32 *v) { u32 sz = v[0]; memset(v + 1, 0, sz > 4 ? sz - 4 : 0); v[1] = 6; v[2] = 1; v[3] = 7601; v[4] = 2; return 1; }
W(u32, GetSystemInfo, u32 *s) { memset(s, 0, 36); s[1] = 4096; s[2] = 0x10000; s[3] = 0x7ffeffff; s[4] = 3; s[5] = 2; s[6] = 586; s[7] = 0x10000; s[8] = 6 | (0x1706u << 16); return 0; }
W(u32, GlobalMemoryStatus, u32 *m) { m[0] = 32; m[1] = 30; m[2] = 0x7fff0000; m[3] = 0x60000000; m[4] = 0x7fff0000; m[5] = 0x60000000; m[6] = 0x7ffe0000; m[7] = 0x70000000; return 0; }
W(u32, GlobalMemoryStatusEx, u32 *m) { u64 *q = (u64 *)(m + 2); m[0] = 64; m[1] = 30; q[0] = 4ull << 30; q[1] = 3ull << 30; q[2] = 6ull << 30; q[3] = 5ull << 30; q[4] = 0x7ffe0000; q[5] = 0x70000000; q[6] = 0; return 1; }
W(u32, GetTickCount, void) { return hs_ms(); }
W(u32, timeGetTime, void) { return hs_ms(); }
W(u32, timePeriod, u32 p) { (void)p; return 0; }
W(u32, QueryPerformanceCounter, u64 *c) { *c = hs_us(); return 1; }
W(u32, QueryPerformanceFrequency, u64 *f) { *f = 1000000; return 1; }
W(void, GetSystemTimeAsFileTime, u64 *f) { *f = (u64)(hs_now() + 11644473600ll) * 10000000ull; }
W(void, GetSystemTime, u16 *t) { memset(t, 0, 16); t[0] = 2024; t[1] = 1; t[3] = 1; }
W(u32, SystemTimeToFileTime, const u16 *t, u64 *f) { (void)t; *f = 133485408000000000ull; return 1; }
W(void, Sleep, u32 ms) { (void)ms; }
W(u32, SleepEx, u32 ms, u32 a) { (void)ms; (void)a; return 0; }
static u32 hs_heap_handle = 0x5a5a0000;
W(u32, GetProcessHeap, void) { return hs_heap_handle; }
W(void *, HeapAlloc, u32 h, u32 fl, u32 n) { void *p = malloc(n ? n : 1); (void)h; if (p && (fl & 8)) memset(p, 0, n); return p; }
W(u32, HeapFree, u32 h, u32 fl, void *p) { (void)h; (void)fl; free(p); return 1; }
static void hs_bt_here(int n) { u32 *fp = (u32 *)__builtin_frame_address(0); int k; for (k = 0; k < n && fp; k++) { hs_log("BT %08x\n", fp[1]); if ((u32 *)fp[0] <= fp) break; fp = (u32 *)fp[0]; } }
W(void *, VirtualAlloc, void *a, u32 n, u32 t, u32 pr) { (void)pr; if (a && !(t & 0x2000)) return a; { void *p = hs_mmap((n + 0xffff) & ~0xffffu); WLOG("[host] VirtualAlloc(%p, 0x%x, 0x%x) -> %p\n", a, n, t, p); if (n >= 0x8000000u) hs_bt_here(12); return p; } }
W(u32, VirtualFree, void *a, u32 n, u32 t) { (void)a; (void)n; (void)t; return 1; }
W(u32, VirtualQuery, void *a, u32 *mb, u32 n) { (void)n; memset(mb, 0, 28); mb[0] = (u32)a & ~0xfffu; mb[1] = mb[0]; mb[2] = 4; mb[3] = 0x1000; mb[4] = 0x1000; mb[5] = 4; mb[6] = 0x20000; return 28; }
W(void *, GlobalAlloc, u32 f, u32 n) { void *p = malloc(n ? n : 1); if (p && (f & 0x40)) memset(p, 0, n); return p; }
W(void *, GlobalFree, void *p) { free(p); return 0; }
W(void *, GlobalLock, void *p) { return p; }
W(u32, GlobalUnlock, void *p) { (void)p; return 0; }
W(u32, GlobalSize, void *p) { return p ? hs_msize(p) : 0; }
static u32 hs_tls[64]; static u32 hs_ntls;
W(u32, TlsAlloc, void) { return hs_ntls < 64 ? hs_ntls++ : 0xffffffffu; }
W(u32, TlsGetValue, u32 i) { return i < 64 ? hs_tls[i] : 0; }
W(u32, TlsSetValue, u32 i, u32 v) { if (i < 64) hs_tls[i] = v; return i < 64; }
W(int, MultiByteToWideChar, u32 cp, u32 fl, const char *s, int n, u16 *d, int dn)
{
  int i; (void)cp; (void)fl;
  if (n < 0) n = hs_strlen(s) + 1;
  if (!dn) return n;
  for (i = 0; i < n && i < dn; i++) d[i] = (u8)s[i];
  return i;
}
W(int, WideCharToMultiByte, u32 cp, u32 fl, const u16 *s, int n, char *d, int dn, const char *def, int *used)
{
  int i; (void)cp; (void)fl; (void)def; if (used) *used = 0;
  if (n < 0) n = hs_wlen(s) + 1;
  if (!dn) return n;
  for (i = 0; i < n && i < dn; i++) d[i] = s[i] < 256 ? (char)s[i] : '?';
  return i;
}
W(int, CompareStringW, u32 lc, u32 fl, const u16 *a, int na, const u16 *b, int nb)
{
  int i; (void)lc;
  if (na < 0) na = hs_wlen(a);
  if (nb < 0) nb = hs_wlen(b);
  for (i = 0; i < na && i < nb; i++) { int x = a[i], y = b[i]; if (fl & 1) { x = towlower(x); y = towlower(y); } if (x != y) return x < y ? 1 : 3; }
  return na < nb ? 1 : na > nb ? 3 : 2;
}
W(int, LCMapStringW, u32 lc, u32 fl, const u16 *s, int n, u16 *d, int dn)
{
  int i; (void)lc;
  if (n < 0) n = hs_wlen(s) + 1;
  if (!dn) return n;
  for (i = 0; i < n && i < dn; i++) d[i] = (u16)((fl & 0x100) ? towlower(s[i]) : (fl & 0x200) ? towupper(s[i]) : s[i]);
  return i;
}
W(u32, GetACP, void) { return 1252; }
W(u32, GetSystemDefaultLCID, void) { return 0x409; }
W(int, GetLocaleInfoW, u32 lc, u32 t, u16 *d, int n) { (void)lc; WLOG("[host] GetLocaleInfoW(0x%x)\n", t); if (n >= 3) { d[0] = 'e'; d[1] = 'n'; d[2] = 0; } return 3; }
W(u32, GetCurrentProcess, void) { return 0xffffffffu; }
W(u32, GetCurrentThread, void) { return 0xfffffffeu; }
W(u32, GetCurrentProcessId, void) { return 1234; }
W(u32, GetCurrentThreadId, void) { return 1; }
static const char hs_dir[] = "C:\\Spore\\SporeBin";
W(u32, GetCurrentDirectoryA, u32 n, char *b) { if (n > sizeof(hs_dir)) strcpy(b, hs_dir); return sizeof(hs_dir) - 1; }
W(u32, GetEnvironmentVariableA, const char *n, char *b, u32 sz) { (void)b; (void)sz; WLOG("[host] GetEnvironmentVariableA(%s)\n", n); hs_last_error = 203; return 0; }
W(u32, SetEnvironmentVariableA, const char *n, const char *v) { (void)n; (void)v; return 1; }
W(void, GetStartupInfoA, u32 *s) { memset(s, 0, 68); s[0] = 68; }
W(u32, GetStdHandle, u32 n) { return 0xf0000000u + (n & 0xff); }
W(u32, GetFileType, u32 h) { (void)h; return 2; }
W(u32, IsDebuggerPresent, void) { return 0; }
W(void, OutputDebugStringA, const char *s) { hs_puts("[ODS] "); hs_puts(s ? s : "(null)"); if (s && s[0] && s[hs_strlen(s) - 1] != '\n') hs_puts("\n"); }
W(u32, WaitForSingleObject, u32 h, u32 t) { (void)h; (void)t; return 0; }
W(u32, WaitForMultipleObjects, u32 n, u32 *h, u32 all, u32 t) { (void)n; (void)h; (void)all; (void)t; return 0; }
W(u32, WaitForMultipleObjectsEx, u32 n, u32 *h, u32 all, u32 t, u32 al) { (void)n; (void)h; (void)all; (void)t; (void)al; return 0; }
W(u32, One1, u32 a) { (void)a; return 1; }
W(u32, One2, u32 a, u32 b) { (void)a; (void)b; return 1; }
W(u32, One3, u32 a, u32 b, u32 c) { (void)a; (void)b; (void)c; return 1; }
W(u32, Zero1, u32 a) { (void)a; return 0; }
W(u32, Zero2, u32 a, u32 b) { (void)a; (void)b; return 0; }
/* in-memory directory set: CreateDirectoryW records, GetFileAttributesW reports FILE_ATTRIBUTE_DIRECTORY */
static char hs_dirs[64][160]; static int hs_ndirs;
static void hs_normpath(char *d, const char *s, int n) { int i, j = 0; for (i = 0; s[i] && j < n - 1; i++) { char c = s[i] == '\\' ? '/' : s[i]; if (c >= 'A' && c <= 'Z') c += 32; d[j++] = c; } while (j > 0 && d[j - 1] == '/') j--; d[j] = 0; }
static int hs_dir_find(const char *p) { int i; char b[160]; hs_normpath(b, p, 160); for (i = 0; i < hs_ndirs; i++) if (!strcmp(hs_dirs[i], b)) return 1; return 0; }
static void hs_dir_add(const char *p) { if (hs_ndirs < 64 && !hs_dir_find(p)) hs_normpath(hs_dirs[hs_ndirs++], p, 160); }
static void hs_dirs_init(void) { if (!hs_ndirs) { hs_dir_add("C:"); hs_dir_add("C:/Users"); hs_dir_add("C:/Users/user"); hs_dir_add("C:/Users/user/Documents"); hs_dir_add("C:/Spore"); hs_dir_add("C:/Spore/SporeBin"); } }
W(u32, GetFileAttributesW, const u16 *n) { char b[300]; hs_w2a(b, n, 300); hs_dirs_init(); if (hs_dir_find(b)) { WLOG("[host] GetFileAttributesW(%s) -> directory\n", b); return 0x10; } WLOG("[host] GetFileAttributesW(%s) -> not found\n", b); hs_last_error = 2; return 0xffffffffu; }
W(u32, CreateDirectoryW, const u16 *n, void *sa) { char b[300]; (void)sa; hs_w2a(b, n, 300); hs_dirs_init(); if (hs_dir_find(b)) { WLOG("[host] CreateDirectoryW(%s) -> already exists\n", b); hs_last_error = 183; return 0; } hs_dir_add(b); WLOG("[host] CreateDirectoryW(%s) -> ok (in-memory)\n", b); return 1; }
W(u32, FindFirstFileW, const u16 *n, void *d) { char b[300]; (void)d; hs_w2a(b, n, 300); WLOG("[host] FindFirstFileW(%s) -> none\n", b); hs_last_error = 2; return 0xffffffffu; }
W(u32, FindFirstChangeNotificationW, const u16 *n, u32 s, u32 f) { (void)n; (void)s; (void)f; return 0xffffffffu; }
W(u32, GetFullPathNameA, const char *n, u32 sz, char *b, char **fp) { u32 l = hs_strlen(n); if (l + 1 > sz) return l + 1; strcpy(b, n); if (fp) { char *s = strrchr(b, '\\'); *fp = s ? s + 1 : b; } return l; }
W(u32, GetFullPathNameW, const u16 *n, u32 sz, u16 *b, u16 **fp) { u32 l = hs_wlen(n), i; if (l + 1 > sz) return l + 1; for (i = 0; i <= l; i++) b[i] = n[i]; if (fp) { u16 *s = wcsrchr(b, '\\'); *fp = s ? s + 1 : b; } return l; }
W(u32, GetLongPathNameW, const u16 *n, u16 *b, u32 sz) { return w_GetFullPathNameW(n, sz, b, 0); }
W(u32, GetTempPathW, u32 n, u16 *b) { return hs_a2w(b, "C:\\Temp\\", n); }
W(u32, GetWindowsDirectoryW, u16 *b, u32 n) { return hs_a2w(b, "C:\\Windows", n); }
W(u32, GetSystemDirectoryW, u16 *b, u32 n) { return hs_a2w(b, "C:\\Windows\\system32", n); }
W(u32, GetProcessAffinityMask, u32 h, u32 *p, u32 *s) { (void)h; *p = 3; *s = 3; return 1; }
W(u32, GetPriorityClass, u32 h) { (void)h; return 0x20; }
W(u32, GetThreadPriority, u32 h) { (void)h; return 0; }
W(void, RaiseException, u32 c, u32 f, u32 n, u32 *a) { (void)f; (void)n; (void)a; hs_log("[host] RaiseException(0x%08x) -> exit\n", c); exit(4); }
W(u32, TerminateProcess, u32 h, u32 c) { (void)h; hs_log("[host] TerminateProcess(%u)\n", c); exit((int)c); return 0; }
W(u32, FormatMessageA, u32 f, void *s, u32 id, u32 l, char *b, u32 n, void *a) { (void)f; (void)s; (void)l; (void)a; if (b && n > 16 && !(f & 0x100)) { sprintf(b, "error %u", id); return hs_strlen(b); } return 0; }
W(u32, GetComputerNameA, char *b, u32 *n) { strcpy(b, "HOST"); *n = 4; return 1; }
W(u32, GetComputerNameExA, u32 t, char *b, u32 *n) { (void)t; return w_GetComputerNameA(b, n); }
W(u32, GetUserNameA, char *b, u32 *n) { strcpy(b, "user"); *n = 5; return 1; }
W(u32, GetUserNameW, u16 *b, u32 *n) { hs_a2w(b, "user", 8); *n = 5; return 1; }
W(u32, GetDiskFreeSpaceExA, const char *p, u64 *a, u64 *t, u64 *f) { (void)p; if (a) *a = 100ull << 30; if (t) *t = 500ull << 30; if (f) *f = 100ull << 30; return 1; }
W(u32, GetDriveTypeA, const char *p) { (void)p; return 3; }
W(u32, GetLogicalDrives, void) { return 4; }
W(u32, GetFileSize, u32 h, u32 *hi) { (void)h; if (hi) *hi = 0; return 0xffffffffu; }
W(u32, ReadFile, u32 h, void *b, u32 n, u32 *r, void *o) { (void)h; (void)b; (void)n; (void)o; if (r) *r = 0; return 0; }
W(u32, WriteFile, u32 h, const void *b, u32 n, u32 *w, void *o) { (void)o; if ((h & 0xffffff00u) == 0xf0000000u) hs_write(2, b, n); if (w) *w = n; return 1; }
W(u32, SetFilePointer, u32 h, u32 l, u32 *hi, u32 m) { (void)h; (void)l; (void)hi; (void)m; return 0xffffffffu; }
W(u32, GetExitCodeThread, u32 h, u32 *c) { (void)h; *c = 0; return 1; }
W(u32, OpenProcess, u32 a, u32 i, u32 p) { (void)a; (void)i; (void)p; return hs_new_handle(); }
W(u32, DuplicateHandle, u32 a, u32 b, u32 c, u32 *d, u32 e, u32 f, u32 g) { (void)a; (void)b; (void)c; (void)e; (void)f; (void)g; if (d) *d = hs_new_handle(); return 1; }
W(u32, GetProcessTimes, u32 h, u64 *a, u64 *b, u64 *c, u64 *d) { (void)h; *a = *b = *c = *d = 0; return 1; }
W(u32, QueueUserAPC, void *f, u32 t, u32 d) { (void)t; (void)d; WLOG("[host] QueueUserAPC(%p) ignored\n", f); return 1; }
W(u32, UnhandledExceptionFilter, void *e) { (void)e; return 0; }
W(void *, LocalAlloc, u32 f, u32 n) { return w_GlobalAlloc(f, n); }
W(u32, GetVolumeInformation, u32 a, u32 b, u32 c, u32 *d, u32 e, u32 f, u32 g, u32 h) { (void)a; (void)b; (void)c; (void)e; (void)f; (void)g; (void)h; if (d) *d = 0x12345678; return 0; }
W(u32, DeviceIoControl, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h) { (void)a; (void)b; (void)c; (void)d; (void)e; (void)f; (void)g; (void)h; return 0; }

/* ---- user32 / gdi32 */
static u32 hs_hwnd = 0x20020;
W(u32, GetSystemMetrics, int i) { return i == 0 ? 1280 : i == 1 ? 1024 : i == 80 ? 1 : 0; }
W(u32, GetDesktopWindow, void) { return 0x10010; }
W(u32, CreateWindowExA, u32 ex, const char *cls, const char *nm, u32 st, int x, int y, int w, int h, u32 par, u32 menu, u32 inst, void *par2)
{ (void)ex; (void)st; (void)par; (void)menu; (void)inst; (void)par2; WLOG("[host] CreateWindowExA(%s, %s, %d,%d %dx%d)\n", (u32)cls < 0x10000 ? "#atom" : cls, nm ? nm : "", x, y, w, h); return hs_hwnd; }
W(u32, RegisterClassA, u32 *wc) { WLOG("[host] RegisterClassA(%s, wndproc %p)\n", wc[9] ? (const char *)wc[9] : "?", (void *)wc[1]); return 0xc001; }
W(u32, GetDC, u32 w) { (void)w; return 0x30030; }
W(u32, PeekMessage, u32 *m, u32 w, u32 a, u32 b, u32 r) { (void)m; (void)w; (void)a; (void)b; (void)r; return 0; }
W(u32, MessageBoxA, u32 w, const char *t, const char *c, u32 f) { (void)w; (void)f; hs_log("[host] MessageBoxA(\"%s\", \"%s\")\n", c ? c : "", t ? t : ""); return 1; }
W(u32, MessageBoxW, u32 w, const u16 *t, const u16 *c, u32 f) { char a[512], b[128]; (void)w; (void)f; hs_w2a(a, t, 512); hs_w2a(b, c, 128); hs_log("[host] MessageBoxW(\"%s\", \"%s\")\n", b, a); return 1; }
W(u32, GetClientRect, u32 w, int *r) { (void)w; r[0] = r[1] = 0; r[2] = 1024; r[3] = 768; return 1; }
W(u32, GetMonitorInfoA, u32 m, u32 *mi) { (void)m; mi[1] = mi[2] = 0; mi[3] = 1280; mi[4] = 1024; mi[5] = mi[6] = 0; mi[7] = 1280; mi[8] = 1024; mi[9] = 1; return 1; }
W(u32, EnumDisplayMonitors, u32 dc, void *r, void *cb, u32 d) { (void)dc; (void)r; WLOG("[host] EnumDisplayMonitors(%p) - callback not called\n", cb); (void)d; return 1; }
W(u32, GetKeyboardLayout, u32 t) { (void)t; return 0x04090409; }
W(u32, GetDoubleClickTime, void) { return 500; }
W(u32, GetDeviceCaps, u32 dc, int i) { (void)dc; return i == 8 ? 1280 : i == 10 ? 1024 : i == 12 ? 32 : i == 116 ? 60 : i == 88 || i == 90 ? 96 : 0; }
W(u32, CreateDCA, u32 a, u32 b, u32 c, u32 d) { (void)a; (void)b; (void)c; (void)d; return 0x30040; }
static int hs_wsprintfA(char *b, const char *f, ...) { va_list ap; int n; va_start(ap, f); n = vsprintf(b, f, ap); va_end(ap); return n; }
static int hs_wsprintfW(u16 *b, const u16 *f, ...) { char nf[512], o[1024]; va_list ap; int n; hs_w2a(nf, f, 512); va_start(ap, f); n = vsnprintf(o, sizeof(o), nf, ap); va_end(ap); hs_a2w(b, o, 1024); return n; }

/* ---- advapi32 / ole32 / shell32 / misc */
W(u32, RegOpenKeyExA, u32 k, const char *s, u32 o, u32 a, u32 *r) { (void)k; (void)o; (void)a; WLOG("[host] RegOpenKeyExA(%s) -> not found\n", s ? s : ""); if (r) *r = 0; return 2; }
W(u32, RegOpenKeyExW, u32 k, const u16 *s, u32 o, u32 a, u32 *r) { char b[300]; (void)k; (void)o; (void)a; hs_w2a(b, s, 300); WLOG("[host] RegOpenKeyExW(%s) -> not found\n", b); if (r) *r = 0; return 2; }
W(u32, RegQueryValueEx, u32 k, const void *n, u32 *r, u32 *t, void *d, u32 *c) { (void)k; (void)n; (void)r; (void)t; (void)d; (void)c; return 2; }
W(u32, RegSetValueExA, u32 k, const char *n, u32 r, u32 t, const void *d, u32 c) { (void)k; (void)n; (void)r; (void)t; (void)d; (void)c; return 0; }
W(u32, RegEnumKeyExW, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h) { (void)a; (void)b; (void)c; (void)d; (void)e; (void)f; (void)g; (void)h; return 259; }
W(u32, SHGetFolderPathW, u32 w, int c, u32 t, u32 f, u16 *p) { (void)w; (void)t; (void)f; WLOG("[host] SHGetFolderPathW(csidl 0x%x)\n", c); hs_a2w(p, "C:\\Users\\user\\Documents", 260); return 0; }
W(u32, Direct3DCreate9, u32 v) { hs_log("[host] Direct3DCreate9(%u) -> NULL (no D3D on the host)\n", v); return 0; }
W(u32, EFail0, void) { return 0x80004005u; }
W(u32, SteamAPI_Init, void) { hs_log("[host] SteamAPI_Init -> 1\n"); return 1; }

EXPORT void *ghidra_host_GetProcAddress(void *h, const char *name);
W(void *, GetProcAddress, void *h, const char *n) { return ghidra_host_GetProcAddress(h, n); }
struct hs_fn { const char *n; void *f; };
static const struct hs_fn hs_w32[] = {
#define F(n) { #n, (void *)w_##n }
#define FA(n, impl) { #n, (void *)w_##impl }
  F(CloseHandle), F(CreateEventA), F(CreateMutexA), F(CreateSemaphoreA), F(CreateFileA), F(CreateFileW), F(CreateThread),
  FA(InitializeCriticalSection, CritNop), FA(EnterCriticalSection, CritNop), FA(LeaveCriticalSection, CritNop), FA(DeleteCriticalSection, CritNop),
  F(InitializeCriticalSectionAndSpinCount), F(TryEnterCriticalSection),
  F(InterlockedCompareExchange), F(InterlockedDecrement), F(InterlockedIncrement), F(InterlockedExchange), F(InterlockedExchangeAdd),
  F(GetLastError), F(SetLastError), F(GetModuleHandleA), F(GetModuleHandleW), F(LoadLibraryA), F(LoadLibraryW), F(FreeLibrary),
  F(GetModuleFileNameA), F(GetModuleFileNameW), F(GetCommandLineA), F(GetVersion), F(GetVersionExA), FA(GetVersionExW, GetVersionExA),
  F(GetSystemInfo), F(GlobalMemoryStatus), F(GlobalMemoryStatusEx), F(GetTickCount), F(timeGetTime), FA(timeBeginPeriod, timePeriod), FA(timeEndPeriod, timePeriod),
  F(QueryPerformanceCounter), F(QueryPerformanceFrequency), F(GetSystemTimeAsFileTime), F(GetSystemTime), F(SystemTimeToFileTime), F(Sleep), F(SleepEx),
  F(GetProcessHeap), F(HeapAlloc), F(HeapFree), F(VirtualAlloc), F(VirtualFree), F(VirtualQuery),
  F(GlobalAlloc), F(GlobalFree), F(GlobalLock), F(GlobalUnlock), F(GlobalSize), F(LocalAlloc), FA(LocalFree, GlobalFree),
  F(TlsAlloc), F(TlsGetValue), F(TlsSetValue), F(MultiByteToWideChar), F(WideCharToMultiByte), F(CompareStringW), F(LCMapStringW),
  F(GetACP), F(GetSystemDefaultLCID), F(GetLocaleInfoW), F(GetCurrentProcess), F(GetCurrentThread), F(GetCurrentProcessId), F(GetCurrentThreadId),
  F(GetCurrentDirectoryA), F(GetEnvironmentVariableA), F(SetEnvironmentVariableA), F(GetStartupInfoA), F(GetStdHandle), F(GetFileType),
  F(IsDebuggerPresent), F(OutputDebugStringA), F(WaitForSingleObject), F(WaitForMultipleObjects), F(WaitForMultipleObjectsEx),
  FA(SetEvent, One1), FA(ReleaseMutex, One1), FA(ResumeThread, One1), FA(ReleaseSemaphore, One3), FA(SetPriorityClass, One2),
  FA(SetThreadPriority, One2), FA(SetThreadAffinityMask, One2), FA(SetThreadIdealProcessor, One2), FA(SetProcessAffinityMask, One2),
  FA(FindClose, One1), FA(FlushFileBuffers, One1), FA(SetEndOfFile, One1), FA(CancelIo, One1),
  F(GetFileAttributesW), F(CreateDirectoryW), F(FindFirstFileW), FA(FindNextFileW, Zero2), F(FindFirstChangeNotificationW), F(GetFullPathNameA), F(GetFullPathNameW),
  F(GetLongPathNameW), F(GetTempPathW), F(GetWindowsDirectoryW), F(GetSystemDirectoryW), F(GetProcessAffinityMask), F(GetPriorityClass),
  F(GetThreadPriority), F(RaiseException), F(TerminateProcess), F(FormatMessageA), F(GetComputerNameA), F(GetComputerNameExA),
  F(GetUserNameA), F(GetUserNameW), F(GetDiskFreeSpaceExA), F(GetDriveTypeA), F(GetLogicalDrives), F(GetFileSize), F(ReadFile), F(WriteFile),
  F(SetFilePointer), F(GetExitCodeThread), F(OpenProcess), F(DuplicateHandle), F(GetProcessTimes), F(QueueUserAPC), F(UnhandledExceptionFilter),
  FA(GetVolumeInformationA, GetVolumeInformation), FA(GetVolumeInformationW, GetVolumeInformation), F(DeviceIoControl),
  F(GetSystemMetrics), F(GetDesktopWindow), F(CreateWindowExA), F(RegisterClassA), F(GetDC), FA(PeekMessageA, PeekMessage), FA(PeekMessageW, PeekMessage),
  F(MessageBoxA), F(MessageBoxW), F(GetClientRect), FA(GetWindowRect, GetClientRect), F(GetMonitorInfoA), F(EnumDisplayMonitors),
  F(GetKeyboardLayout), F(GetDoubleClickTime), F(GetDeviceCaps), F(CreateDCA), { "wsprintfA", (void *)hs_wsprintfA }, { "wsprintfW", (void *)hs_wsprintfW },
  FA(ShowWindow, One2), FA(UpdateWindow, One1), FA(AdjustWindowRectEx, One2), FA(OleInitialize, Zero1),
  F(RegOpenKeyExA), F(RegOpenKeyExW), FA(RegQueryValueExA, RegQueryValueEx), FA(RegQueryValueExW, RegQueryValueEx), F(RegSetValueExA),
  F(RegEnumKeyExW), FA(RegCloseKey, Zero1), F(SHGetFolderPathW), F(Direct3DCreate9), FA(ScriptItemize, EFail0), FA(ScriptBreak, EFail0),
  F(SteamAPI_Init), F(GetProcAddress),
#undef F
#undef FA
  { 0, 0 }
};
/* n stdcall dwords for every import of ghidra_imports.c (generated by build_host.sh) */
static const struct { const char *n; int a; } hs_nargs[] = {
#include "host_nargs.inc"
  { 0, 0 }
};
static void hs_unimpl(u32 *rec) { if (++rec[0] <= 3) hs_log("[host] unimplemented import %s -> 0%s\n", (const char *)(rec + 1), rec[0] == 3 ? " (further calls not logged)" : ""); }
static u8 *hs_thunk_cur, *hs_thunk_end;
static void *hs_make_thunk(const char *name)
{
  u8 *t; int n = -1, i; const char *nm;
  for (i = 0; hs_nargs[i].n; i++) if (!strcmp(hs_nargs[i].n, name)) { n = hs_nargs[i].a; break; }
  if (!hs_thunk_cur || hs_thunk_cur + 32 > hs_thunk_end) { hs_thunk_cur = hs_mmap(65536); hs_thunk_end = hs_thunk_cur + 65536; }
  { u32 *rec = malloc(hs_strlen(name) + 5); rec[0] = 0; strcpy((char *)(rec + 1), name); nm = (const char *)rec; }
  t = hs_thunk_cur; hs_thunk_cur += 32;
  t[0] = 0x68; *(u32 *)(t + 1) = (u32)nm;                                   /* push name */
  t[5] = 0xe8; *(u32 *)(t + 6) = (u32)hs_unimpl - (u32)(t + 10);           /* call hs_unimpl */
  t[10] = 0x83; t[11] = 0xc4; t[12] = 0x04;                                 /* add esp, 4 */
  t[13] = 0x31; t[14] = 0xc0;                                               /* xor eax, eax */
  if (n > 0) { t[15] = 0xc2; *(u16 *)(t + 16) = (u16)(n * 4); } else t[15] = 0xc3;   /* ret 4n / ret (unknown: caller cleans) */
  return t;
}
EXPORT void *ghidra_host_GetProcAddress(void *h, const char *name)
{
  int i; (void)h;
  if ((u32)name < 0x10000) { char b[24]; sprintf(b, "#ordinal%u", (u32)name); return hs_make_thunk(b); }
  for (i = 0; hs_w32[i].n; i++) if (!strcmp(hs_w32[i].n, name)) return hs_w32[i].f;
  return hs_make_thunk(name);
}
