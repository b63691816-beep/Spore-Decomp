/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006fb8f0 @ 0x006fb8f0 (SporeApp(V2).c:440395) [frame]
void FUN_006fb8f0(int param_1)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FARR(byte, [32], 0x20)
  
  FUN_006fa2c0(param_1,local_20);
  FUN_006fb860(param_1,local_20);
  return;
}
#undef local_20

// FUN_006fd7b0 @ 0x006fd7b0 (SporeApp(V2).c:441827)
void FUN_006fd7b0(void)
{
  ReleaseVertexShaders();
  FUN_006fb960();
  ResetVertexShaderCache();
  FUN_006fb920();
  return;
}
