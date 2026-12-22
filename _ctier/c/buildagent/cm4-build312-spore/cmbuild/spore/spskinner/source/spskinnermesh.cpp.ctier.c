/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0050c490 @ 0x0050c490 (SporeApp(V2).c:123463) [frame]
float * FUN_0050c490(void *this, float *param_1, int param_2, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x58);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
#define local_54 GHIDRA_FARR(float, [3], 0x54)
#define local_48 GHIDRA_FARR(float, [3], 0x48)
#define local_3c GHIDRA_FARR(float, [3], 0x3c)
#define local_30 GHIDRA_FARR(float, [3], 0x30)
#define local_24 GHIDRA_FARR(float, [3], 0x24)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_14 = *(int *)((int)this + 8);
  local_18 = (int *)(*(int *)((int)this + 0x58) + param_2 * 0xc);
  local_10 = param_3;
  local_c = param_4;
  local_8 = (1.0 - param_3) - param_4;
  pfVar1 = FUN_0041de40(local_24,&local_c,(float *)(local_18[2] * 0xc + local_14));
  pfVar2 = FUN_0041de40(local_30,&local_10,(float *)(local_18[1] * 0xc + local_14));
  pfVar3 = FUN_0041de40(local_3c,&local_8,(float *)(*local_18 * 0xc + local_14));
  pfVar2 = FUN_0041dc10(local_48,pfVar3,pfVar2);
  pfVar1 = FUN_0041dc10(local_54,pfVar2,pfVar1);
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  return param_1;
}
#undef local_54
#undef local_48
#undef local_3c
#undef local_30
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00a0dee0 @ 0x00a0dee0 (SporeApp(V2).c:967927)
void * FUN_00a0dee0(void *this, void *param_1, uint *param_2)
{
  uint *puVar1;
  int iVar2;
  
  puVar1 = FUN_00a0d3e0(param_2,*(uint **)((int)this + 4),param_1);
  FUN_00a0aca0(puVar1,*(uint **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 2) - (iVar2 >> 0x1f)) * 0x18;
  return param_1;
}
