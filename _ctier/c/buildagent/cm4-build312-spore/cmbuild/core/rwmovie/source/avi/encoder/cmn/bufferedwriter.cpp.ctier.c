/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
typedef void (__fastcall *ci_thiscall_void)(void *self, void *unused_edx);
typedef int (__fastcall *ci_thiscall_read)(void *self, void *unused_edx,
                                           void *dest, unsigned int size);
void ghidra_log(const char *fmt, ...);

// rw_movie_BufferedWriter_GetBuffer @ 0x0093b6c0 (SporeApp(V2).c:842836)
undefined4 rw_movie_BufferedWriter_GetBuffer(int param_1)
{
  return *(undefined4 *)(param_1 + 8);
}

// rw_movie_BufferedWriter_SetBuffer @ 0x00fc8390 (SporeApp(V2).c:1870431)
void rw_movie_BufferedWriter_SetBuffer(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0xc) = param_2;
  *(undefined4 *)((int)this + 0x10) = 0;
  return;
}
