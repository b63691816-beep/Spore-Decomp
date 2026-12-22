/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a3bc70 @ 0x00a3bc70 (SporeApp(V2).c:1003747) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_0166eae0
#undef DAT_0166eae4
#undef DAT_0166eae8
#define DAT_0166eae0 (*(undefined4 *)GIMG(0x166eae0))
#define DAT_0166eae4 (*(undefined4 *)GIMG(0x166eae4))
#define DAT_0166eae8 (*(undefined4 *)GIMG(0x166eae8))
void FUN_00a3bc70_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0xb8);
  float fVar1;
  uint uVar2;
  code *pcVar3;
  float fVar4;
  bool bVar5;
  int *piVar6;
  undefined *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  float *pfVar10;
  int iVar11;
  float *pfVar12;
  float10 fVar13;
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FARR(float, [7], 0x60)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define auStack_3c GHIDRA_FARR(undefined1, [12], 0x3c)
#define local_30 GHIDRA_FARR(float, [9], 0x30)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar6 = (int *)FUN_0067dd10();
  if (piVar6 == (int *)0x0) {
    return;
  }
  local_a8 = DAT_0166eae0;
  local_b4 = DAT_0166eae0;
  local_90 = DAT_0166ebf0;
  local_8c = DAT_0166ebf4;
  local_88 = DAT_0166ebf8;
  local_9c = DAT_0166eba8;
  local_98 = DAT_0166ebac;
  local_94 = DAT_0166ebb0;
  local_84 = DAT_0166ebb8;
  local_80 = DAT_0166ebbc;
  local_a4 = DAT_0166eae4;
  local_a0 = DAT_0166eae8;
  local_b0 = DAT_0166eae4;
  local_ac = DAT_0166eae8;
  local_7c = DAT_0166ebc0;
  if (*(char *)((int)this + 0x14) == '\0') {
    FUN_007c3d30(param_1,&local_a8,&local_90,&local_9c,&local_84);
    local_ac = local_a0;
    local_b4 = local_a8;
    local_b0 = local_a4;
    if (((ABS(local_a8) != 0.0) && (0x7effffff < ((int)local_a8 - 0x800000U & 0x7f800000))) &&
       (0x7ffffe < (int)ABS(local_a8) - 1U)) {
      return;
    }
    if (((ABS(local_a4) != 0.0) && (0x7effffff < ((int)local_a4 - 0x800000U & 0x7f800000))) &&
       (0x7ffffe < (int)ABS(local_a4) - 1U)) {
      return;
    }
    if (((ABS(local_a0) != 0.0) && (0x7effffff < ((int)local_a0 - 0x800000U & 0x7f800000))) &&
       (0x7ffffe < (int)ABS(local_a0) - 1U)) {
      return;
    }
    if (*(char *)((int)this + 0x15) == '\0') {
      fVar1 = *(float *)((int)this + 0x6e0);
      if (fVar1 != 0.0) {
        local_b4 = fVar1 * local_84 + local_a8;
        local_b0 = local_80 * fVar1 + local_a4;
        local_ac = local_7c * fVar1 + local_a0;
      }
      fVar1 = *(float *)((int)this + 0x6e4);
      if (fVar1 != 0.0) {
        local_b4 = fVar1 * local_90 + local_b4;
        local_b0 = local_8c * fVar1 + local_b0;
        local_ac = local_88 * fVar1 + local_ac;
      }
      fVar1 = *(float *)((int)this + 0x6e8);
      if (fVar1 != 0.0) {
        local_b4 = fVar1 * local_9c + local_b4;
        local_b0 = local_98 * fVar1 + local_b0;
        local_ac = local_94 * fVar1 + local_ac;
      }
    }
    else {
      puVar7 = (undefined *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
      if (puVar7 == &DAT_01654c00) {
        uVar9 = *(undefined4 *)((int)this + 0x724);
        *(undefined4 *)((int)this + 0x728) = *(undefined4 *)((int)this + 0x71c);
        *(undefined4 *)((int)this + 0x72c) = *(undefined4 *)((int)this + 0x720);
      }
      else {
        piVar6 = (int *)(**(code **)(*piVar6 + 0x50))((void *)(piVar6));
        piVar6 = (int *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
        puVar8 = (undefined4 *)(**(code **)(*piVar6 + 0x54))((void *)(piVar6), &fStack_74);
        *(undefined4 *)((int)this + 0x728) = *puVar8;
        *(undefined4 *)((int)this + 0x72c) = puVar8[1];
        uVar9 = puVar8[2];
      }
      pfVar12 = (float *)((int)this + 0x728);
      *(undefined4 *)((int)this + 0x730) = uVar9;
      fVar1 = *pfVar12;
      uVar9 = FUN_0059ab10((uint)fVar1);
      if (((char)uVar9 == '\0') && (0x7ffffe < (int)ABS(fVar1) - 1U)) {
        return;
      }
      uVar2 = *(uint *)((int)this + 0x72c);
      uVar9 = FUN_0059ab10(uVar2);
      if (((char)uVar9 == '\0') && (0x7ffffe < (uVar2 & 0x7fffffff) - 1)) {
        return;
      }
      uVar2 = *(uint *)((int)this + 0x730);
      uVar9 = FUN_0059ab10(uVar2);
      if (((char)uVar9 == '\0') && (0x7ffffe < (uVar2 & 0x7fffffff) - 1)) {
        return;
      }
      local_ac = *(float *)((int)this + 0x730);
      local_b4 = *pfVar12;
      local_b0 = *(float *)((int)this + 0x72c);
      bVar5 = false;
      switch((int)(puVar7)) {
      case 0x1654c01: ;
      case 0x1654c02: ;
      case 0x1654c04: ;
      case 0x1654c10: ;
        bVar5 = true;
        break;
      case 0x1654c05: ;
        piVar6 = (int *)FUN_0067cb00();
        iVar11 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6));
        bVar5 = iVar11 == 1;
      }
      uVar9 = FUN_0041dd30(&local_a8,pfVar12);
      if ((char)uVar9 != '\0') {
        if (bVar5) {
          pfVar10 = FUN_00449c20(afStack_c,pfVar12);
        }
        else {
          pfVar10 = &local_9c;
        }
        fStack_74 = *pfVar10;
        fVar1 = local_a4 - *(float *)((int)this + 0x72c);
        fStack_70 = pfVar10[1];
        fVar4 = local_a0 - *(float *)((int)this + 0x730);
        fStack_6c = pfVar10[2];
        piVar6 = (int *)((int)this + 0x18);
        fStack_78 = SQRT(fVar4 * fVar4 + fVar1 * fVar1 +
                         (local_a8 - *pfVar12) * (local_a8 - *pfVar12));
        fVar13 = FUN_00a1a110(piVar6,fStack_78);
        fVar1 = (float)fVar13;
        local_b4 = fStack_74 * fVar1 + local_b4;
        local_b0 = fStack_70 * fVar1 + local_b0;
        local_ac = fStack_6c * fVar1 + local_ac;
        FUN_00a1a1c0(piVar6,&fStack_68);
        FUN_00a1a1a0(piVar6,&fStack_64);
        if (fStack_68 != fStack_64) {
          if (fStack_68 <= fStack_78) {
            if (fStack_78 <= fStack_64) {
              local_b8 = (fStack_78 - fStack_68) / (fStack_64 - fStack_68);
            }
            else {
              local_b8 = 1.0;
            }
          }
          else {
            local_b8 = 0.0;
          }
          fVar13 = FUN_00a1a110((int *)((int)this + 0x37c),local_b8);
          fStack_78 = (float)fVar13;
          fVar1 = *(float *)((int)this + 0x6e0);
          if (fVar1 != 0.0) {
            local_b4 = fVar1 * local_84 * fStack_78 + local_b4;
            local_b0 = local_80 * fVar1 * fStack_78 + local_b0;
            local_ac = local_7c * fVar1 * fStack_78 + local_ac;
          }
          fVar1 = *(float *)((int)this + 0x6e4);
          if (fVar1 != 0.0) {
            local_b4 = fVar1 * local_90 * fStack_78 + local_b4;
            local_b0 = local_8c * fVar1 * fStack_78 + local_b0;
            local_ac = local_88 * fVar1 * fStack_78 + local_ac;
          }
          fVar1 = *(float *)((int)this + 0x6e8);
          if (fVar1 != 0.0) {
            local_b4 = fVar1 * local_9c * fStack_78 + local_b4;
            local_b0 = local_98 * fVar1 * fStack_78 + local_b0;
            local_ac = local_94 * fVar1 * fStack_78 + local_ac;
          }
        }
      }
    }
  }
  else {
    local_b4 = *(float *)((int)this + 0x6e0);
    local_b0 = *(float *)((int)this + 0x6e4);
    local_ac = *(float *)((int)this + 0x6e8);
    local_a8 = local_b4;
    local_a4 = local_b0;
    local_a0 = local_ac;
  }
  if (((local_b4 == 0.0) && (local_b0 == 0.0)) && (local_ac == 0.0)) {
    local_b4 = 0.01;
  }
  local_60[0] = local_84;
  local_60[1] = local_80;
  local_60[2] = local_7c;
  local_60[3] = local_90;
  local_60[4] = local_8c;
  local_60[5] = local_88;
  local_60[6] = local_9c;
  local_44 = local_98;
  local_40 = local_94;
  if (((local_b4 != *(float *)((int)this + 0x6ec)) || (local_b0 != *(float *)((int)this + 0x6f0)))
     || ((local_ac != *(float *)((int)this + 0x6f4) ||
         (bVar5 = operator_ne_T(local_60,(float *)((int)this + 0x6f8)), bVar5)))) {
    pfVar12 = local_60;
    pfVar10 = (float *)((int)this + 0x6f8);
    for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
      *pfVar10 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pfVar10 = pfVar10 + 1;
    }
    *(float *)((int)this + 0x6ec) = local_b4;
    *(float *)((int)this + 0x6f0) = local_b0;
    *(float *)((int)this + 0x6f4) = local_ac;
    FUN_0041ded0(local_30,(int)local_60);
    piVar6 = (int *)SP_MessageServer();
    if (piVar6 != (int *)0x0) {
      local_60[0] = local_b4;
      local_60[2] = local_ac;
      local_60[1] = local_b0;
      pcVar3 = *(code **)(*piVar6 + 0x14);
      pfVar12 = local_30;
      pfVar10 = local_60 + 3;
      for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
        *pfVar10 = *pfVar12;
        pfVar12 = pfVar12 + 1;
        pfVar10 = pfVar10 + 1;
      }
      (*pcVar3)(0x20c089c,local_60,0);
    }
    piVar6 = (int *)FUN_0067cb00();
    piVar6 = (int *)(**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
    (**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0,&local_b4,local_30);
    (**(code **)(*piVar6 + 0xc))((void *)(piVar6), 1,&local_b4,auStack_3c);
  }
  return;
}
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef local_60
#undef local_44
#undef local_40
#undef auStack_3c
#undef local_30
#undef afStack_c
#undef DAT_0166eae0
#undef DAT_0166eae4
#undef DAT_0166eae8
#define DAT_0166eae0 (*(float *)GIMG(0x166eae0))
#define DAT_0166eae4 (*(float *)GIMG(0x166eae4))
#define DAT_0166eae8 (*(float *)GIMG(0x166eae8))

// FUN_00a3c5a0 @ 0x00a3c5a0 (SporeApp(V2).c:1004014) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00a3c5a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01215338();
  undefined4 stack0xffffffd8;
  char *pcVar1;
  void *pvVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  int *unaff_EBP;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pvVar2 = ExceptionList;
  puStack_8 = &LAB_01215338;
  local_c = ExceptionList;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  ExceptionList = &local_c;
  *(undefined4 *)(param_1 + 0x6e0) = 0;
  pcVar1 = (char *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x6e4) = 0;
  *(undefined4 *)(param_1 + 0x6e8) = 0;
  *pcVar1 = '\0';
  *(undefined1 *)(param_1 + 0x15) = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    local_24 = (int *)0x0;
    local_4 = 0;
    piVar5 = (int *)EA_Audio_GetSystemAT();
    piVar3 = local_24;
    if (local_24 != (int *)0x0) {
      local_24 = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    (**(code **)(*piVar5 + 0x14))((void *)(piVar5), *(undefined4 *)(param_1 + 0xc),&local_24,0x21407ee);
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 0x24))((void *)(local_24), 0xfd5197b0,pcVar1);
      cVar4 = (**(code **)(*unaff_EBP + 0x44))((void *)(unaff_EBP), 0x64d7be3c,&local_24,&stack0xffffffd8);
      if (cVar4 != '\0') {
        *(undefined4 *)(param_1 + 0x6e0) = *puStack_20;
        *(undefined4 *)(param_1 + 0x6e4) = puStack_20[1];
        *(undefined4 *)(param_1 + 0x6e8) = puStack_20[2];
      }
      FUN_00a1a9d0((void *)(param_1 + 0x37c),local_24,0xb0f0b4a5);
      if ((*pcVar1 == '\0') && (cVar4 = (**(code **)(*local_24 + 0x18))((void *)(local_24), 0x16074fa6), cVar4 != '\0'))
      {
        cVar4 = '\x01';
      }
      else {
        cVar4 = '\0';
      }
      *(char *)(param_1 + 0x15) = cVar4;
      if (cVar4 != '\0') {
        FUN_00a1a9d0((void *)(param_1 + 0x18),local_24,0x16074fa6);
      }
    }
    local_4 = 0xffffffff;
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 4))((void *)(local_24));
    }
    ExceptionList = local_c;
    return GHIDRA_UNKNOWN_RET;
  }
  ExceptionList = pvVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_24
#undef puStack_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a3c710 @ 0x00a3c710 (SporeApp(V2).c:1004089) [vcall_this]
undefined4 FUN_00a3c710(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)SP_MessageServer();
  if (piVar1 != (int *)0x0) {
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,0x2b0c259);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,0x22d1adc);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,0x248975f);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,0x2489766);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,0x248976a);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,0x52d9bab);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,0x539a4ce);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,0x539a4cf);
  }
  uVar3 = FUN_00a3c5a0(param_1);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
