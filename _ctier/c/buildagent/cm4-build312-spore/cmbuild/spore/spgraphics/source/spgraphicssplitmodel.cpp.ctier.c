/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00798fb0 @ 0x00798fb0 (SporeApp(V2).c:548213)
void FUN_00798fb0(undefined4 param_1, double param_2_, int *param_3, int *param_4, int *param_5)
{
  float param_2 = (float)param_2_;
  switch(param_1) {
  case 1: ;
    *param_5 = (int)((1.0 - param_2) * (float)*param_3 + (float)*param_4 * param_2);
    return;
  default: ;
    return;
  case 3: ;
    break;
  case 4: ;
    *param_5 = *param_3;
    return;
  case 5: ;
    *param_5 = *param_4;
    return;
  }
  if (param_2 <= 0.5) {
    *param_5 = *param_3;
    return;
  }
  *param_5 = *param_4;
  return;
}

// FUN_0079ab90 @ 0x0079ab90 (SporeApp(V2).c:549470) [ci_lift, unknown_ret]
undefined4 FUN_0079ab90_ghidra(int param_1, int param_2, undefined4 *param_3, undefined4 param_4)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = FUN_0079a630(param_2,param_3);
  }
  else if (param_1 == 1) {
    iVar1 = FUN_0079a630(param_2,param_3);
    if ((param_2 == 0) || (param_2 == 1)) {
      *(undefined4 *)(iVar1 + 0x1c) = 0;
    }
    else if (param_2 == 2) {
      *(undefined4 *)(iVar1 + 0x28) = 0;
    }
  }
  else {
    if (param_1 != 2) {
      return GHIDRA_UNKNOWN_RET;
    }
    iVar1 = FUN_0079a5a0(param_2,param_3);
  }
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = param_4;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0079b6b0 @ 0x0079b6b0 (SporeApp(V2).c:550161) [code_label, frame, regvars]
void FUN_0079b6b0(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0120c068();
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120c068;
  local_c = ExceptionList;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_007658f0(&local_20,(*(int *)(*param_2 + 0x34) - *(int *)(*param_2 + 0x30)) / 0x14);
  FUN_0072b630(*param_2,(int *)0x0,&local_20,(void *)0x0,(void *)0x0,(void *)0x0,(void *)0x0,
               (void *)0x0,-1);
  iVar4 = local_1c - local_20 >> 2;
  iVar3 = 0;
  iVar2 = local_20;
  if (0 < iVar4) {
    do {
      local_24 = param_2[1];
      local_28 = *(undefined4 *)(iVar2 + iVar3 * 4);
      puVar1 = *(undefined4 **)((int)param_1 + 4);
      if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
        *(undefined4 **)((int)param_1 + 4) = puVar1 + 2;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = local_28;
          puVar1[1] = local_24;
          iVar2 = local_20;
        }
      }
      else {
        FUN_006ec390(param_1,puVar1,&local_28);
        iVar2 = local_20;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  ExceptionList = local_c;
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0079ff40 @ 0x0079ff40 (SporeApp(V2).c:552858) [frame]
int FUN_0079ff40(void *this, undefined1 *param_1)
{
  GHIDRA_FRAME(0xe8);
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
#define local_e8 GHIDRA_FARR(undefined1, [4], 0xe8)
#define local_e4 GHIDRA_FARR(ushort, [28], 0xe4)
#define local_ac GHIDRA_FARR(ushort, [28], 0xac)
#define local_74 GHIDRA_FARR(undefined1, [116], 0x74)
  
  iVar3 = *(int *)this;
  piVar1 = (int *)((int)this + 4);
  if (iVar3 < 1) {
    iVar3 = (*(int *)((int)this + 8) - *piVar1) / 0x78;
    FUN_0079fef0(piVar1);
  }
  else {
    *(undefined4 *)this = *(undefined4 *)(*piVar1 + iVar3 * 0x78);
    *(undefined4 *)(*piVar1 + iVar3 * 0x78) = 0xfffffffe;
  }
  FUN_00799450(local_74,param_1);
  FUN_00799450(local_e8,local_74);
  puVar2 = (undefined4 *)(*piVar1 + iVar3 * 0x78);
  *puVar2 = 0xfffffffe;
  *(undefined1 *)(puVar2 + 1) = local_e8[0];
  FUN_00537dc0(puVar2 + 2,local_e4);
  FUN_00537dc0(puVar2 + 0x10,local_ac);
  *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + 1;
  return iVar3;
}
#undef local_e8
#undef local_e4
#undef local_ac
#undef local_74

// FUN_007a0360 @ 0x007a0360 (SporeApp(V2).c:553027)
void FUN_007a0360(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_8;
  int local_4;
  
  FUN_007a0010(param_2,(param_1[1] - *param_1) / 0x14);
  local_4 = (param_1[1] - *param_1) / 0x14;
  if (0 < local_4) {
    local_8 = 0;
    do {
      iVar1 = *param_2;
      piVar4 = (int *)(*param_1 + local_8);
      FUN_0079f7b0((int *)(iVar1 + local_8));
      iVar3 = piVar4[1] - *piVar4 >> 3;
      iVar2 = 0;
      if (0 < iVar3) {
        do {
          FUN_0079b6b0((int *)(iVar1 + local_8),(int *)(*piVar4 + iVar2 * 8));
          iVar2 = iVar2 + 1;
        } while (iVar2 < iVar3);
      }
      local_8 = local_8 + 0x14;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}

// FUN_007a0f90 @ 0x007a0f90 (SporeApp(V2).c:553645) [code_label, frame, regvars]
void FUN_007a0f90(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01213c78();
#define local_20 GHIDRA_FARR(int, [5], 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01213c78;
  local_c = ExceptionList;
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_007a0ee0(this,param_1,local_20);
  FUN_007a0360(local_20,param_2);
  local_4 = 0xffffffff;
  TObjVecVec_dtor_TObjVecVec(local_20);
  ExceptionList = local_c;
  return;
}
#undef local_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007a11c0 @ 0x007a11c0 (SporeApp(V2).c:553782) [code_label, frame, regvars]
#undef DAT_016fa38c
#define DAT_016fa38c (*(undefined4 *)GIMG(0x16fa38c))
void FUN_007a11c0(void *this, void *param_1, float *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01213cb8();
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213cb8;
  local_c = ExceptionList;
  piVar1 = (int *)((int)this + 0x10);
  ExceptionList = &local_c;
  if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_0073eb90(param_1,&local_20);
    FUN_007a0f90(*(void **)((int)this + 0xc),&local_20,piVar1);
    local_4 = 0xffffffff;
    FUN_0041eb80(&local_20);
  }
  DAT_016fa38c = DAT_016fa38c | 0x8000;
  DAT_016f9238 = 1;
  iVar2 = *(int *)((int)this + 0x24);
  if (iVar2 == 0) {
    local_3c = (*(int *)((int)this + 0x14) - *piVar1) / 0x14;
    if (local_3c != 0) {
      local_40 = 0;
      do {
        piVar5 = (int *)(*piVar1 + local_40);
        uVar7 = 0;
        uVar6 = piVar5[1] - *piVar5 >> 3;
        if (uVar6 != 0) {
          do {
            FUN_0073ede0(param_1,*(void **)(*piVar5 + uVar7 * 8),
                         *(undefined4 **)(*piVar5 + 4 + uVar7 * 8),param_3,(int)param_2);
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar6);
        }
        local_40 = local_40 + 0x14;
        local_3c = local_3c + -1;
      } while (local_3c != 0);
    }
  }
  else {
    local_3c = (*(int *)(iVar2 + 0x44) - *(int *)(iVar2 + 0x40)) / 0x1c;
    if (local_3c != 0) {
      local_40 = 0;
      local_44 = 0;
      do {
        iVar2 = *(int *)(*(int *)((int)this + 0x24) + 0x40) + local_40;
        piVar5 = *(int **)(iVar2 + 8);
        piVar4 = (int *)(*piVar1 + local_44);
        for (piVar3 = *(int **)(iVar2 + 4); (piVar3 != piVar5 && (*piVar3 != -2));
            piVar3 = piVar3 + 0x1e) {
        }
joined_r0x007a12c8: ;
        if (piVar3 != piVar5) {
          FUN_0073eca0(param_1,(byte *)(piVar3 + 0x10),param_2);
          uVar7 = 0;
          uVar6 = piVar4[1] - *piVar4 >> 3;
          if (uVar6 != 0) {
            do {
              FUN_0073ede0(param_1,*(void **)(*piVar4 + uVar7 * 8),
                           *(undefined4 **)(*piVar4 + 4 + uVar7 * 8),param_3,(int)param_2);
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar6);
          }
          do {
            piVar3 = piVar3 + 0x1e;
            if (piVar3 == piVar5) break;
          } while (*piVar3 != -2);
          goto joined_r0x007a12c8;
        }
        local_44 = local_44 + 0x14;
        local_40 = local_40 + 0x1c;
        local_3c = local_3c + -1;
        if (local_3c == 0) {
          ExceptionList = local_c;
          return;
        }
      } while( true );
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_016fa38c
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))
