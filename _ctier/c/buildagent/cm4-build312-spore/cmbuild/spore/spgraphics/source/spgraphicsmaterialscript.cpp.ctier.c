/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007138f0 @ 0x007138f0 (SporeApp(V2).c:458532)
void FUN_007138f0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[6] = 0x3f800000;
  param_1[7] = 0x40000000;
  param_1[4] = 1;
  param_1[3] = &DAT_0154df28;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[0xe] = 0x3f800000;
  param_1[0xf] = 0x40000000;
  param_1[0xc] = 1;
  param_1[0xb] = &DAT_0154df28;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x16] = 0x3f800000;
  param_1[0x17] = 0x40000000;
  param_1[0x14] = 1;
  param_1[0x13] = &DAT_0154df28;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x1e] = 0x3f800000;
  param_1[0x1f] = 0x40000000;
  param_1[0x1c] = 1;
  param_1[0x1b] = &DAT_0154df28;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x2b] = 0x3f800000;
  param_1[0x2c] = 0x40000000;
  param_1[0x29] = 1;
  param_1[0x28] = &DAT_0154df28;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x33] = 0x3f800000;
  param_1[0x34] = 0x40000000;
  param_1[0x31] = 1;
  param_1[0x30] = &DAT_0154df28;
  param_1[0x32] = 0;
  param_1[0x35] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x40] = 0x3f800000;
  param_1[0x41] = 0x40000000;
  param_1[0x3e] = 1;
  param_1[0x3d] = &DAT_0154df28;
  param_1[0x3f] = 0;
  param_1[0x42] = 0;
  param_1[0x44] = &_Src_01667bac;
  param_1[0x45] = &_Src_01667bac;
  param_1[0x46] = &DAT_01667bad;
  param_1[0x53] = 0x3f800000;
  param_1[0x54] = 0x40000000;
  param_1[0x52] = 0;
  param_1[0x55] = 0;
  param_1[0x51] = 1;
  param_1[0x50] = &DAT_0154df28;
  return;
}

// FUN_00a98bc0 @ 0x00a98bc0 (SporeApp(V2).c:1059805) [frame, vcall_this]
void FUN_00a98bc0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x8);
  void *_Src;
  void *_Dst;
  int iVar1;
  float *pfVar2;
  uint *puVar3;
  int iVar4;
  float10 fVar5;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,0x7fffffff);
  iVar4 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar4 + 0x34);
  _Dst = *(void **)(iVar4 + 0x30);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar4 + 0x34) = *(int *)(iVar4 + 0x34) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar4 = 0;
  if (0 < local_8) {
    do {
      fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_4 + iVar4 * 4));
      param_1 = (void *)ghidra_f2p((float)fVar5);
      iVar1 = *(int *)((int)this + 0xc);
      pfVar2 = *(float **)(iVar1 + 0x34);
      if (pfVar2 < *(float **)(iVar1 + 0x38)) {
        *(float **)(iVar1 + 0x34) = pfVar2 + 1;
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = ghidra_p2f((void *)(param_1));
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + 0x30),pfVar2,&param_1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_8);
  }
  puVar3 = (uint *)(*(int *)((int)this + 0xc) + 0xc);
  if (0 < local_8) {
    *puVar3 = *puVar3 | 2;
    return;
  }
  *puVar3 = *puVar3 & 0xfffffffd;
  return;
}
#undef local_8
#undef local_4

// FUN_010414c0 @ 0x010414c0 (SporeApp(V2).c:1951042) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_010414c0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 stack0xffffff84;
  undefined4 uVar1;
  undefined *puVar2;
  int *piVar3;
  undefined4 *puVar4;
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  puVar2 = (undefined *)FUN_00b5b800();
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  piVar3 = (int *)PropertyManager();
  (**(code **)(*piVar3 + 0x4c))
            ((void *)(piVar3), (-(uint)(puVar2 != &DAT_01654c10) & 0xe984bf2c) + 0x73a7400,&local_14);
  FUN_01041220(param_1 + 6,(undefined4 *)param_1[6],(undefined4 *)param_1[7]);
  FUN_01041170(param_1 + 6,(int)puStack_18 - (int)puStack_1c >> 2);
  for (puVar4 = puStack_1c; puVar4 != puStack_18; puVar4 = puVar4 + 1) {
    uVar1 = *puVar4;
    piVar3 = (int *)PropertyManager();
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar1,uStack_68,&stack0xffffff84);
  }
  if ((puStack_1c != (undefined4 *)0x0) && (puStack_1c[-1] != 0)) {
    FUN_00f47380((int)puStack_1c);
  }
  return;
}
#undef uStack_68
#undef puStack_1c
#undef puStack_18
#undef local_14
#undef local_10
#undef local_c
