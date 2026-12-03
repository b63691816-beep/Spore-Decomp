/* host_shim_sys.h - i386 Linux syscalls for the freestanding src/auto/c test host (no glibc) */
#ifndef HOST_SHIM_SYS_H
#define HOST_SHIM_SYS_H
static inline long hs_sys(long n, long a, long b, long c, long d, long e, long f)
{
  long r;
  __asm__ __volatile__("push %%ebp\n\tmov %7, %%ebp\n\tint $0x80\n\tpop %%ebp"
                       : "=a"(r) : "a"(n), "b"(a), "c"(b), "d"(c), "S"(d), "D"(e), "m"(f) : "memory");
  return r;
}
#define SYS_exit_group 252
#define SYS_write 4
#define SYS_read 3
#define SYS_open 5
#define SYS_close 6
#define SYS_lseek 19
#define SYS_mmap2 192
#define SYS_munmap 91
#define SYS_rt_sigaction 174
#define SYS_sigaltstack 186
#define SYS_set_thread_area 243
#define SYS_clock_gettime 265
#define SYS_nanosleep 162
#define SYS_getcwd 183
#define SYS_mprotect 125
#endif
