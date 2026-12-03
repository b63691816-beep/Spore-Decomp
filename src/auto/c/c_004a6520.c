/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_004a6520 @ 0x004a6520 (SporeApp(V2).c:78181) [vcall_this]
void FUN_004a6520(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_10;
  
  if ((param_1 != 0) &&
     ((*(int *)(param_1 + 0x3ec) != 0 || ((*(uint *)(param_1 + 0xdc8) & 0x100) != 0)))) {
    if ((param_2 != param_1) && (*(int *)(param_1 + 0x3ec) != 0)) {
      (**(code **)(**(int **)(param_1 + 0x3ec) + 0x30))((void *)(*(int *)(param_1 + 0x3ec)), 1,1);
    }
    local_10 = 0;
    iVar1 = *(int *)(param_1 + 0x344);
    iVar2 = *(int *)(param_1 + 0x340);
    for (; local_10 < iVar1 - iVar2 >> 2; local_10 = local_10 + 1) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x340) + local_10 * 4);
      if (iVar3 != 0) {
        FUN_004a6520(iVar3,param_2);
      }
    }
  }
  return;
}

// FUN_004a6640 @ 0x004a6640 (SporeApp(V2).c:78209) [ci_lift, unknown_ret]
undefined4 FUN_004a6640_ghidra(int param_1, int *param_2)
{
  int iVar1;
  
  iVar1 = FUN_004a5e10(param_1);
  FUN_004a63c0(iVar1,param_2);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004a6660 @ 0x004a6660 (SporeApp(V2).c:78221) [ci_lift, unknown_ret]
undefined4 FUN_004a6660_ghidra(uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint uVar1;
  int iVar2;
  
  uVar1 = -(uint)(param_2 != '\0') & param_1;
  iVar2 = FUN_004a5e10(param_1);
  FUN_004a6520(iVar2,uVar1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004a6690 @ 0x004a6690 (SporeApp(V2).c:78238) [frame]
void FUN_004a6690(void *param_1, int *param_2, undefined4 param_3, undefined4 param_4, int param_5_)
{
  GHIDRA_FRAME(0xa8);
  char param_5 = (char)param_5_;
  bool bVar1;
  bool bVar2;
  char cVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
#define local_a8 GHIDRA_FVAR(uint, 0xa8)
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_90 GHIDRA_FVAR(int *, 0x90)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(void *, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_45 GHIDRA_FVAR(char, 0x45)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  local_8 = *(void **)((int)param_1 + 0x28);
  if (local_8 != (void *)0x0) {
    *(int *)((int)local_8 + 8) = *(int *)((int)local_8 + 8) + 1;
    local_45 = FUN_004adc40((int)local_8);
    local_4c = 0;
    local_50 = FUN_004accf0((int)local_8);
    for (; (int)local_4c < local_50; local_4c = local_4c + 1) {
      local_54 = (void *)FUN_004accb0(local_8,local_4c);
      FUN_00451e50(local_54,param_3);
    }
    local_44 = param_2[1] - *param_2 >> 2;
    for (local_58 = 0; local_58 < local_44; local_58 = local_58 + 1) {
      FUN_00451e50(*(void **)(*param_2 + local_58 * 4),param_4);
      if ((local_45 != '\0') && (*(int *)(*(int *)(*param_2 + local_58 * 4) + 0x3e0) != 0)) {
        FUN_00451e50(*(void **)(*(int *)(*param_2 + local_58 * 4) + 0x3e0),param_4);
      }
    }
    FUN_00451e50(param_1,param_3);
    if ((local_45 != '\0') && (*(int *)((int)param_1 + 0x3e0) != 0)) {
      FUN_00451e50(*(void **)((int)param_1 + 0x3e0),param_4);
      FUN_00540470(&local_90);
      FUN_00453770((int *)&local_90);
      FUN_0049dd20(*(int *)((int)param_1 + 0x3e0),&local_90,'\x01');
      iVar6 = (int)local_8c - (int)local_90;
      for (local_98 = 0; local_98 < iVar6 >> 2; local_98 = local_98 + 1) {
        FUN_00451e50((void *)local_90[local_98],param_4);
      }
      FUN_00454e90(&local_90,local_90,local_8c);
      FUN_00425990((int *)&local_90);
    }
    FUN_00540470(&local_40);
    FUN_00453770(&local_40);
    FUN_0049dd20((int)param_1,&local_40,'\x01');
    local_3c = local_3c - local_40;
    for (local_a4 = 0; local_a4 < local_3c >> 2; local_a4 = local_a4 + 1) {
      FUN_00451e50(*(void **)(local_40 + local_a4 * 4),param_4);
    }
    local_a8 = 0;
    iVar6 = FUN_004accf0((int)local_8);
    for (; (int)local_a8 < iVar6; local_a8 = local_a8 + 1) {
      pvVar4 = (void *)FUN_004accb0(local_8,local_a8);
      if ((param_1 != pvVar4) && (cVar3 = FUN_00438420(param_1,pvVar4), cVar3 == '\0')) {
        bVar7 = (*(uint *)((int)pvVar4 + 0xdc8) & 0x80) != 0;
        if ((bVar7) || ((*(uint *)((int)pvVar4 + 0xdc8) & 0x800) == 0)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        iVar5 = FUN_0043a870((int)param_1);
        if ((iVar5 == 1) || (iVar5 == 0)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (((!bVar1) || (!bVar7)) && ((!bVar2 || (iVar5 != 1)))) {
          FUN_00451e50(pvVar4,param_4);
        }
      }
    }
    if (param_5 == '\0') {
      pvVar4 = (void *)FUN_004ad450((int)local_8);
      SetFloorFilter(pvVar4,param_4);
    }
    else {
      pvVar4 = (void *)FUN_004ad450((int)local_8);
      SetFloorFilter(pvVar4,param_3);
    }
    iVar6 = FUN_004ad450((int)local_8);
    FUN_004b9420(iVar6);
    FUN_00453eb0(&local_40);
  }
  if (local_8 != (void *)0x0) {
    FUN_00453540((undefined4 *)((int)local_8 + 4));
  }
  return;
}
#undef local_a8
#undef local_a4
#undef local_98
#undef local_90
#undef local_8c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_45
#undef local_44
#undef local_40
#undef local_3c
#undef local_8

// FUN_004a6ca0 @ 0x004a6ca0 (SporeApp(V2).c:78345)
void FUN_004a6ca0(void *param_1, void *param_2)
{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  void *this;
  void *pvVar4;
  undefined4 local_10;
  
  uVar1 = FUN_004adc40((int)param_1);
  FUN_004adc20(param_1,0);
  local_10 = 0;
  iVar3 = FUN_004accf0((int)param_1);
  for (; (int)local_10 < iVar3; local_10 = local_10 + 1) {
    this = (void *)FUN_004accb0(param_1,local_10);
    pvVar4 = param_2;
    bVar2 = FUN_0043fc20(this,(float *)0x0);
    FUN_0043f6b0(this,bVar2,pvVar4);
  }
  FUN_004adc20(param_1,uVar1);
  return;
}

// FUN_004a6f10 @ 0x004a6f10 (SporeApp(V2).c:78436) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_015d64d8
#define DAT_015d64d8 (*(float *)GIMG(0x15d64d8))
undefined4 FUN_004a6f10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x268);
  extern uint LAB_004a773b();
  undefined4 stack0xfffffcd8;
  undefined4 stack0xfffffce4;
  char cVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  float10 fVar5;
  float in_stack_fffffcd8;
  undefined4 uVar6;
  float *pfVar7;
  float fVar8;
  undefined4 uVar9;
#define local_268 GHIDRA_FVAR(int *, 0x268)
#define local_23c GHIDRA_FVAR(int *, 0x23c)
#define local_188 GHIDRA_FARR(float, [3], 0x188)
#define local_17c GHIDRA_FARR(float, [3], 0x17c)
#define local_170 GHIDRA_FARR(float, [3], 0x170)
#define local_164 GHIDRA_FARR(float, [3], 0x164)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(int *, 0x14c)
#define local_148 GHIDRA_FVAR(int *, 0x148)
#define local_144 GHIDRA_FVAR(int, 0x144)
#define local_138 GHIDRA_FARR(int *, [2], 0x138)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(int, 0x124)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define local_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_fc GHIDRA_FARR(float, [3], 0xfc)
#define local_f0 GHIDRA_FARR(float, [3], 0xf0)
#define local_e4 GHIDRA_FVAR(int, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(void *, 0xdc)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_c5 GHIDRA_FVAR(char, 0xc5)
#define local_c4 GHIDRA_FVAR(void *, 0xc4)
#define local_c0 GHIDRA_FVAR(int, 0xc0)
#define local_bc GHIDRA_FARR(float, [3], 0xbc)
#define local_b0 GHIDRA_FARR(float, [3], 0xb0)
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(void *, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_49 GHIDRA_FVAR(char, 0x49)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_1d GHIDRA_FVAR(undefined1, 0x1d)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_d GHIDRA_FVAR(undefined1, 0xd)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  local_8 = *(void **)(param_1 + 0x28);
  if (local_8 != (void *)0x0) {
    *(int *)((int)local_8 + 8) = *(int *)((int)local_8 + 8) + 1;
    local_d = FUN_004adc40((int)local_8);
    FUN_004adc20(local_8,0);
    local_c = FUN_004accf0((int)local_8);
    local_1d = 0;
    for (local_58 = 0; (int)local_58 < local_c; local_58 = local_58 + 1) {
      local_5c = (void *)FUN_004accb0(local_8,local_58);
      cVar1 = FUN_0044c030((int)local_5c);
      if (cVar1 == '\0') {
        FUN_00435a10(local_5c,1,'\x01');
      }
      if ((((((*(uint *)((int)local_5c + 0xdc8) & 0x800) != 0) &&
            ((*(uint *)((int)local_5c + 0xdc8) & 2) == 0)) && (*(int *)((int)local_5c + 0x3f0) != 0)
           ) && ((iVar2 = FUN_0044f220((int)local_5c), (float10)iVar2 == (float10)0 &&
                 (*(int *)((int)local_5c + 0x3e0) != 0)))) &&
         (FUN_00435a10(*(void **)((int)local_5c + 0x3e0),1,'\x01'),
         *(int *)((int)local_5c + 0x3e0) == param_1)) {
        local_1d = 1;
      }
    }
    local_49 = '\0';
    local_54 = 0;
    FUN_00540470(&local_48);
    FUN_00540470(&local_34);
    local_c = FUN_004accf0((int)local_8);
    for (local_60 = 0; (int)local_60 < local_c; local_60 = local_60 + 1) {
      local_64 = (int *)FUN_004accb0(local_8,local_60);
      if ((local_64[0x372] & 2U) != 0) {
        local_138[0] = local_64;
        if (local_64 != (int *)0x0) {
          (**(code **)(*local_64 + 4))((void *)(local_64));
        }
        FUN_004541f0(&local_34,(int *)local_138);
        if (local_138[0] != (int *)0x0) {
          (**(code **)(*local_138[0] + 8))();
        }
        iVar2 = FUN_0044f220((int)local_64);
        if ((((float)iVar2 == 0.0) && (local_64[0xf8] != 0)) &&
           ((*(uint *)(local_64[0xf8] + 0xdc8) & 2) == 0)) {
          FUN_00540470(&local_9c);
          FUN_00453770(&local_9c);
          FUN_00453f20(&local_9c,local_64 + 0xd0);
          local_a0 = local_98 - local_9c >> 2;
          for (local_a4 = 0; local_a4 < local_a0; local_a4 = local_a4 + 1) {
            FUN_00438700((void *)local_64[0xf8],*(int **)(local_9c + local_a4 * 4));
            if ((*(uint *)(local_64[0xf8] + 0xdc8) & 0x400) == 0) {
              FUN_00438120(*(void **)(local_9c + local_a4 * 4),local_b0,'\x01');
              uVar9 = 1;
              pfVar3 = local_bc;
              fVar8 = 6.837726e-39;
              FUN_004381e0(*(void **)(local_9c + local_a4 * 4),pfVar3,'\x01');
              pfVar7 = local_bc;
              uVar6 = 0x4a74e7;
              FUN_004098a0(&stack0xfffffce4,pfVar7);
              FUN_004098a0(&stack0xfffffcd8,local_b0);
              FUN_00437b00(*(void **)(local_9c + local_a4 * 4),in_stack_fffffcd8,uVar6,pfVar7,fVar8,
                           pfVar3,uVar9);
            }
          }
          FUN_00453eb0(&local_9c);
        }
      }
    }
    local_c = (int)local_30 - (int)local_34 >> 2;
    FUN_004adc20(local_8,0);
    FUN_004098a0(local_1c,&DAT_015d64d8);
    local_50 = 0.0;
    for (local_c0 = 0; local_c0 < local_c; local_c0 = local_c0 + 1) {
      local_c4 = (void *)local_34[local_c0];
      local_c5 = '\x01';
      if ((*(uint *)((int)local_c4 + 0xdc8) & 0x100000) == 0) {
        for (local_23c = local_48; (local_23c != local_44 && ((void *)*local_23c != local_c4));
            local_23c = local_23c + 1) {
        }
        if ((local_23c != local_44) ||
           ((*(int *)((int)local_c4 + 0x3e0) != 0 &&
            ((*(uint *)(*(int *)((int)local_c4 + 0x3e0) + 0xdc8) & 2) == 0)))) goto LAB_004a773b;
      }
      else {
LAB_004a773b: ;
        local_c5 = '\0';
      }
      if (local_c5 != '\0') {
        local_e4 = 0;
        cVar1 = Summ_HasFlag3B3C((int)local_c4);
        if (cVar1 == '\0') {
          local_e4 = *(int *)((int)local_c4 + 0x5e4);
        }
        else if (*(int *)((int)local_c4 + 0x3e4) == 0) {
          local_e4 = *(int *)((int)local_c4 + 0x5e4);
        }
        else {
          local_144 = *(int *)((int)local_c4 + 0x3e4);
          for (local_268 = local_34; (local_268 != local_30 && (*local_268 != local_144));
              local_268 = local_268 + 1) {
          }
          if (local_268 != local_30) {
            local_148 = *(int **)((int)local_c4 + 0x3e4);
            if (local_148 != (int *)0x0) {
              (**(code **)(*local_148 + 4))((void *)(local_148));
            }
            FUN_004541f0(&local_48,(int *)&local_148);
            if (local_148 != (int *)0x0) {
              (**(code **)(*local_148 + 8))((void *)(local_148));
            }
            local_e4 = *(int *)((int)local_c4 + 0x5e4);
          }
        }
        local_54 = local_54 + local_e4;
        local_49 = '\x01';
        if (*(int *)((int)local_c4 + 0x3e0) != 0) {
          local_14c = *(int **)((int)local_c4 + 0x3e0);
          if (local_14c != (int *)0x0) {
            (**(code **)(*local_14c + 4))((void *)(local_14c));
          }
          FUN_004541f0(&local_48,(int *)&local_14c);
          if (local_14c != (int *)0x0) {
            (**(code **)(*local_14c + 8))((void *)(local_14c));
          }
        }
        FUN_0044ae00(local_c4,local_fc,0,'\0','\0');
        pfVar3 = FUN_0041db10(local_164,local_f0,local_fc);
        local_158 = *pfVar3;
        local_154 = pfVar3[1];
        local_150 = pfVar3[2];
        fVar5 = FUN_0040ae50();
        local_e0 = (float)fVar5;
        pfVar3 = FUN_00409b90(local_fc,local_170);
        pfVar3 = FUN_0041de40(local_17c,&local_e0,pfVar3);
        FUN_0041ddb0(local_1c,pfVar3);
        local_50 = local_50 + local_e0;
      }
      local_d4 = 0x7f18f481;
      local_dc = local_c4;
      piVar4 = (int *)SP_MessageServer();
      (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
      iVar2 = FUN_00401050();
      FUN_0045b150(iVar2);
      FUN_004acab0(local_8,local_c4,'\0');
    }
    if (local_49 != '\0') {
      pfVar3 = FUN_00453880(local_188,local_1c,&local_50);
      local_130 = *pfVar3;
      local_12c = pfVar3[1];
      local_128 = pfVar3[2];
      local_104 = 0;
      local_124 = local_54;
      fStack_11c = local_130;
      fStack_114 = local_12c;
      fStack_10c = local_128;
      piVar4 = (int *)SP_MessageServer();
      (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
    }
    FUN_004adc20(local_8,local_d);
    FUN_00453eb0((int *)&local_34);
    FUN_00453eb0((int *)&local_48);
  }
  if (local_8 != (void *)0x0) {
    FUN_00453540((undefined4 *)((int)local_8 + 4));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_268
#undef local_23c
#undef local_188
#undef local_17c
#undef local_170
#undef local_164
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_138
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef fStack_11c
#undef fStack_114
#undef fStack_10c
#undef local_104
#undef local_fc
#undef local_f0
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d4
#undef local_c5
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b0
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_49
#undef local_48
#undef local_44
#undef local_34
#undef local_30
#undef local_1d
#undef local_1c
#undef local_d
#undef local_c
#undef local_8
#undef DAT_015d64d8
#define DAT_015d64d8 (*(undefined4 *)GIMG(0x15d64d8))

// FUN_004a7c30 @ 0x004a7c30 (SporeApp(V2).c:78669) [frame]
undefined1 FUN_004a7c30(void *param_1, void *param_2)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FVAR(undefined1, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_00438f20(param_1,&local_10,-1,0);
  FUN_00438f20(param_2,&local_1c,-1,0);
  if (((local_10 == local_1c) && (local_c == local_18)) && (local_8 == local_14)) {
    local_20 = 1;
  }
  else {
    local_20 = 0;
  }
  return local_20;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004a7c90 @ 0x004a7c90 (SporeApp(V2).c:78693) [frame]
void FUN_004a7c90(void *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x38);
  char cVar1;
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  if ((param_1 != (void *)0x0) &&
     (local_8 = *(void **)((int)param_1 + 0x28), local_8 != (void *)0x0)) {
    local_10 = 0;
    local_c = FUN_004accf0((int)local_8);
    for (; (int)local_10 < local_c; local_10 = local_10 + 1) {
      local_14 = (void *)FUN_004accb0(local_8,local_10);
      if (((local_14 != (void *)0x0) && (local_14 != param_1)) &&
         (cVar1 = FUN_004a7c30(local_14,param_1), cVar1 != '\0')) {
        push_back_0173a0(param_2,&local_14);
        cVar1 = FUN_004adc40((int)local_8);
        if ((cVar1 != '\0') && (*(int *)((int)local_14 + 0x3e0) != 0)) {
          local_18 = *(int *)((int)local_14 + 0x3e0);
          for (local_38 = (int *)*param_2;
              (local_38 != (int *)param_2[1] && (*local_38 != local_18)); local_38 = local_38 + 1) {
          }
          if (local_38 == (int *)param_2[1]) {
            local_1c = *(undefined4 *)((int)local_14 + 0x3e0);
            push_back_0173a0(param_2,&local_1c);
          }
        }
      }
    }
  }
  return;
}
#undef local_38
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004a7dd0 @ 0x004a7dd0 (SporeApp(V2).c:78735) [regvars]
uint FUN_004a7dd0(int param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if (param_1 == 0) {
    uVar1 = in_EAX & 0xffffff00;
  }
  else if ((*(uint *)(param_1 + 0xdc8) & 0x100) == 0) {
    uVar1 = FUN_004a7dd0(*(int *)(param_1 + 0x33c));
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

// FUN_004a7e60 @ 0x004a7e60 (SporeApp(V2).c:78755)
char FUN_004a7e60(uint param_1)
{
  undefined4 uVar1;
  uint uVar2;
  undefined1 local_5;
  
  if (param_1 == 0) {
    local_5 = '\0';
  }
  else {
    uVar1 = FUN_00435d40(param_1);
    local_5 = (char)uVar1;
    if (local_5 == '\0') {
      uVar2 = FUN_004986d0(param_1);
      local_5 = (char)uVar2;
    }
  }
  return local_5;
}

// FUN_004a7ea0 @ 0x004a7ea0 (SporeApp(V2).c:78778)
bool FUN_004a7ea0(int param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  bool local_5;
  
  if (param_3 == '\0') {
    local_5 = false;
    if ((param_1 != -1) || (param_2 != 0)) {
      if ((param_1 == -1) && (param_2 == 1)) {
        local_5 = true;
      }
      else if ((param_1 == 0) && (param_2 == 1)) {
        local_5 = true;
      }
      else if ((param_1 != 0) || (param_2 != -1)) {
        if ((param_1 == 1) && (param_2 == 0)) {
          local_5 = true;
        }
        else if ((param_1 == 1) && (param_2 == -1)) {
          local_5 = true;
        }
      }
    }
  }
  else {
    local_5 = param_1 != param_2;
  }
  return local_5;
}

// FUN_004a7f30 @ 0x004a7f30 (SporeApp(V2).c:78818) [ci_lift, frame, unknown_ret]
undefined4 FUN_004a7f30_ghidra(void *param_1, undefined4 param_2, int param_3_)
{
  GHIDRA_FRAME(0x70);
  char param_3 = (char)param_3_;
  int iVar1;
  char cVar2;
  int iVar3;
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FARR(undefined1, [11], 0x50)
#define local_45 GHIDRA_FVAR(char, 0x45)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_3d GHIDRA_FVAR(char, 0x3d)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_15 GHIDRA_FVAR(bool, 0x15)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (((*(int *)((int)param_1 + 0x28) != 0) &&
      (cVar2 = FUN_004adc40(*(int *)((int)param_1 + 0x28)), cVar2 != '\0')) &&
     ((*(uint *)((int)param_1 + 0xdcc) & 0x2000000) == 0)) {
    local_10 = FUN_0044f240(param_1);
    local_8 = *(undefined4 *)((int)param_1 + 0x33c);
    if ((*(uint *)((int)param_1 + 0xdcc) & 8) == 0) {
      cVar2 = FUN_004a7e60((uint)param_1);
      if (cVar2 == '\0') {
        if ((*(int *)((int)param_1 + 0x3e0) != 0) &&
           (cVar2 = FUN_0044c030(*(int *)((int)param_1 + 0x3e0)), cVar2 != '\0')) {
          FUN_0044ba20(*(void **)((int)param_1 + 0x3e0),'\0','\0');
        }
        FUN_00540470(&local_2c);
        FUN_0049dd20((int)param_1,&local_2c,'\x01');
        local_30 = (int)local_28 - (int)local_2c >> 2;
        for (local_34 = 0; local_34 < local_30; local_34 = local_34 + 1) {
          cVar2 = FUN_0044c030((int)param_1);
          if (cVar2 == '\0') {
            FUN_0044ba20((void *)local_2c[local_34],'\0','\0');
          }
          else {
            FUN_0044bcf0((void *)local_2c[local_34],'\0','\0');
          }
        }
        FUN_00454280(&local_2c,local_2c,local_28);
        FUN_0049dd20(*(int *)((int)param_1 + 0x3e0),&local_2c,'\x01');
        local_38 = (int)local_28 - (int)local_2c >> 2;
        for (local_3c = 0; local_3c < local_38; local_3c = local_3c + 1) {
          cVar2 = FUN_0044c030(*(int *)((int)param_1 + 0x3e0));
          if (cVar2 == '\0') {
            FUN_0044ba20((void *)local_2c[local_3c],'\0','\0');
          }
          else {
            FUN_0044bcf0((void *)local_2c[local_3c],'\0','\0');
          }
        }
        FUN_00453eb0((int *)&local_2c);
      }
      else if (local_10 == 0) {
        if (*(int *)((int)param_1 + 0x3e0) != 0) {
          local_3d = (*(uint *)((int)param_1 + 0xdc8) & 0x800) != 0;
          local_45 = '\0';
          local_44 = *(int **)((int)param_1 + 0xc);
          FUN_00407190(local_44,0x7bd0ca3e,&local_45);
          if ((local_45 == '\0') && ((local_3d == '\0' || (param_3 == '\0')))) {
            cVar2 = FUN_0044c030((int)param_1);
            if (cVar2 != '\0') {
              FUN_0044ba20(*(void **)((int)param_1 + 0x3e0),'\0','\0');
              local_5c = 0;
              local_58 = 0;
              local_54 = 0;
              ByteFixedBuf_Identity(local_50);
              FUN_0049dd20(*(int *)((int)param_1 + 0x3e0),&local_5c,'\x01');
              iVar3 = local_58 - local_5c;
              for (local_64 = 0; local_64 < iVar3 >> 2; local_64 = local_64 + 1) {
                if ((*(int *)(local_5c + local_64 * 4) != 0) &&
                   (cVar2 = FUN_0044c030(*(int *)(local_5c + local_64 * 4)), cVar2 == '\0')) {
                  FUN_0044bcf0(*(void **)(local_5c + local_64 * 4),'\0','\0');
                }
              }
              FUN_00453eb0(&local_5c);
            }
          }
          else {
            cVar2 = FUN_0044c030((int)param_1);
            if ((cVar2 != '\0') &&
               ((cVar2 = FUN_0044c030(*(int *)((int)param_1 + 0x3e0)), cVar2 == '\0' &&
                ((*(uint *)((int)param_1 + 0xdcc) & 0x4000000) == 0)))) {
              FUN_0044bcf0(*(void **)((int)param_1 + 0x3e0),'\0','\0');
            }
          }
        }
      }
      else if (*(int *)((int)param_1 + 0x3e0) != 0) {
        cVar2 = FUN_0044c030((int)param_1);
        if (cVar2 == '\0') {
          cVar2 = FUN_0044c030(*(int *)((int)param_1 + 0x3e0));
          if (cVar2 != '\0') {
            FUN_0044bcf0(param_1,'\0','\0');
          }
        }
        else {
          cVar2 = FUN_0044c030(*(int *)((int)param_1 + 0x3e0));
          if ((cVar2 == '\0') && ((*(uint *)((int)param_1 + 0xdcc) & 0x4000000) == 0)) {
            FUN_0044bcf0(*(void **)((int)param_1 + 0x3e0),'\0','\0');
          }
          else if (((*(uint *)((int)param_1 + 0xdcc) & 0x4000000) != 0) &&
                  (cVar2 = FUN_0044c030(*(int *)((int)param_1 + 0x3e0)), cVar2 != '\0')) {
            FUN_0044ba20(*(void **)((int)param_1 + 0x3e0),'\0','\0');
          }
        }
      }
    }
    else {
      local_14 = FUN_0044c050((int)param_1);
      local_15 = local_14 != 0 || local_10 == 0;
      if (local_14 != 0 || local_10 == 0) {
        if ((*(int *)((int)param_1 + 0x3e0) != 0) &&
           (cVar2 = FUN_0044c030(*(int *)((int)param_1 + 0x3e0)), cVar2 != '\0')) {
          FUN_0044ba20(*(void **)((int)param_1 + 0x3e0),'\0','\0');
        }
      }
      else if (((*(int *)((int)param_1 + 0x3e0) != 0) &&
               (cVar2 = FUN_0044c030(*(int *)((int)param_1 + 0x3e0)), cVar2 == '\0')) &&
              ((*(uint *)((int)param_1 + 0xdcc) & 0x4000000) == 0)) {
        FUN_0044bcf0(*(void **)((int)param_1 + 0x3e0),'\0','\0');
      }
    }
    local_c = (int *)((int)param_1 + 0x340);
    local_6c = 0;
    iVar3 = *(int *)((int)param_1 + 0x344);
    iVar1 = *local_c;
    for (; local_6c < iVar3 - iVar1 >> 2; local_6c = local_6c + 1) {
      FUN_004a7f30(*(void **)(*local_c + local_6c * 4),0,param_3);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_6c
#undef local_64
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_45
#undef local_44
#undef local_3d
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_15
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004a8860 @ 0x004a8860 (SporeApp(V2).c:78966)
void FUN_004a8860(void *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int local_c;
  
  if (param_1 != (void *)0x0) {
    FUN_00438cc0(param_1,(int *)0x0);
    if (param_2 != (int *)0x0) {
      iVar1 = param_2[1];
      iVar2 = *param_2;
      for (local_c = 0; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
        FUN_00438cc0(*(void **)(*param_2 + local_c * 4),(int *)0x0);
      }
    }
  }
  return;
}

// FUN_004a88d0 @ 0x004a88d0 (SporeApp(V2).c:78988) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_004a88d0_ghidra(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00435e90();
  return (undefined4)FUN_00435ed0(param_1,uVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004a88f0 @ 0x004a88f0 (SporeApp(V2).c:79000) [frame, vcall_this]
uint FUN_004a88f0(undefined4 param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define local_40 GHIDRA_FVAR(ushort, 0x40)
#define local_3e GHIDRA_FVAR(short, 0x3e)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_2c GHIDRA_FARR(undefined4, [9], 0x2c)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)0x0;
  piVar1 = (int *)FUN_0067ddd0();
  uVar2 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,0,&local_8);
  if ((uVar2 & 0xff) == 0) {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    FUN_00434040(&local_40);
    if (param_2 != 0) {
      local_3c = *(undefined4 *)(param_2 + 0x48);
      local_38 = *(undefined4 *)(param_2 + 0x4c);
      local_34 = *(undefined4 *)(param_2 + 0x50);
      puVar5 = (undefined4 *)(param_2 + 0x60);
      puVar6 = local_2c;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      local_40 = local_40 | 6;
      local_3e = local_3e + 2;
      (**(code **)(*local_8 + 0x18))((void *)(local_8), &local_40);
    }
    uVar3 = (**(code **)(*local_8 + 8))((void *)(local_8), 0);
    if (param_3 == (undefined4 *)0x0) {
      uVar3 = (**(code **)(*local_8 + 4))((void *)(local_8));
    }
    else {
      *param_3 = local_8;
    }
    uVar2 = CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar2;
}
#undef local_40
#undef local_3e
#undef local_3c
#undef local_38
#undef local_34
#undef local_2c
#undef local_8

// FUN_004a89e0 @ 0x004a89e0 (SporeApp(V2).c:79054) [ci_lift, frame]
void * FUN_004a89e0_ghidra(void *param_1, uint *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0xe0);
  float *pfVar1;
  float10 fVar2;
#define local_dc GHIDRA_FARR(float, [3], 0xdc)
#define local_d0 GHIDRA_FARR(float, [3], 0xd0)
#define local_c4 GHIDRA_FARR(float, [3], 0xc4)
#define local_b8 GHIDRA_FARR(float, [3], 0xb8)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FARR(float, [3], 0x64)
#define local_58 GHIDRA_FARR(uint, [3], 0x58)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FARR(undefined4, [9], 0x40)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  pfVar1 = (float *)FUN_00422020(local_58,param_2);
  local_4c = *pfVar1;
  local_48 = pfVar1[1];
  local_44 = pfVar1[2];
  FUN_004098a0(&local_10,param_3);
  pfVar1 = FUN_0044e460(local_64,&local_4c,&local_10);
  local_1c = *pfVar1;
  local_18 = pfVar1[1];
  local_14 = pfVar1[2];
  fVar2 = FUN_0040ae50();
  if ((float10)0.005 <= fVar2) {
    pfVar1 = FUN_0044e460(local_b8,&local_1c,&local_4c);
    local_10 = *pfVar1;
    local_c = pfVar1[1];
    local_8 = pfVar1[2];
    pfVar1 = FUN_00436ce0(local_c4,&local_4c);
    local_4c = *pfVar1;
    local_48 = pfVar1[1];
    local_44 = pfVar1[2];
    pfVar1 = FUN_00436ce0(local_d0,&local_10);
    local_10 = *pfVar1;
    local_c = pfVar1[1];
    local_8 = pfVar1[2];
    pfVar1 = FUN_00436ce0(local_dc,&local_1c);
    local_1c = *pfVar1;
    local_18 = pfVar1[1];
    local_14 = pfVar1[2];
  }
  else {
    fVar2 = FUN_00455cc0(&local_10,&local_4c);
    if ((float10)0 <= fVar2) {
      local_94 = 0;
      local_90 = 0x3f800000;
      local_8c = 0;
      local_a0 = 0;
      local_9c = 0;
      local_98 = 0x3f800000;
      local_44 = 1.0;
      local_ac = 0xbf800000;
      local_a8 = 0;
      local_a4 = 0;
      local_1c = -1.0;
    }
    else {
      local_70 = 0;
      local_6c = 0x3f800000;
      local_68 = 0;
      local_7c = 0;
      local_78 = 0;
      local_74 = 0xbf800000;
      local_44 = -1.0;
      local_88 = 0x3f800000;
      local_84 = 0;
      local_80 = 0;
      local_1c = 1.0;
    }
    local_8 = 0.0;
    local_c = 1.0;
    local_10 = 0.0;
    local_14 = 0.0;
    local_18 = 0.0;
    local_48 = 0.0;
    local_4c = 0.0;
  }
  M3_M3(local_40,local_1c,local_18,local_14,local_4c,local_48,local_44,local_10,local_c,
               local_8);
  FUN_00449cc0(param_1,local_40);
  return param_1;
}
#undef local_dc
#undef local_d0
#undef local_c4
#undef local_b8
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
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_58
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004a8e10 @ 0x004a8e10 (SporeApp(V2).c:79186) [dup_call_resolved, frame]
#undef DAT_015d6324
#undef DAT_015d63f4
#define DAT_015d6324 (*(float *)GIMG(0x15d6324))
#define DAT_015d63f4 (*(float *)GIMG(0x15d63f4))
float * FUN_004a8e10(float *param_1, float *param_2, int param_3_)
{
  GHIDRA_FRAME(0x38);
  char param_3 = (char)param_3_;
  float *pfVar1;
#define local_34 GHIDRA_FARR(float, [3], 0x34)
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  pfVar1 = _Unchecked_idl0_T(local_28,(float *)&DAT_015d63f4,param_2);
  local_1c = *pfVar1;
  local_18 = pfVar1[1];
  local_14 = pfVar1[2];
  pfVar1 = _Unchecked_idl0_T(local_34,(float *)&DAT_015d6324,param_2);
  local_10 = *pfVar1;
  local_c = pfVar1[1];
  local_8 = pfVar1[2];
  if (param_3 == '\0') {
    local_1c = -local_1c;
    local_10 = -local_10;
  }
  else {
    local_14 = -local_14;
    local_8 = -local_8;
  }
  FUN_0069b440(param_1,&local_1c,&local_10);
  return param_1;
}
#undef local_34
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015d6324
#undef DAT_015d63f4
#define DAT_015d6324 (*(undefined4 *)GIMG(0x15d6324))
#define DAT_015d63f4 (*(undefined4 *)GIMG(0x15d63f4))

// FUN_004a8f40 @ 0x004a8f40 (SporeApp(V2).c:79223)
float * FUN_004a8f40(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *param_1 = *param_2 * -1.0;
  param_1[1] = fVar1;
  param_1[2] = fVar2;
  return param_1;
}

// FUN_004a8fc0 @ 0x004a8fc0 (SporeApp(V2).c:79239)
void FUN_004a8fc0(undefined4 *param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  uVar4 = param_1[4];
  uVar5 = param_1[5];
  uVar6 = param_1[6];
  uVar7 = param_1[7];
  uVar8 = param_1[8];
  *param_2 = *param_1;
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = 0;
  param_2[4] = uVar3;
  param_2[5] = uVar4;
  param_2[6] = uVar5;
  param_2[7] = 0;
  param_2[8] = uVar6;
  param_2[9] = uVar7;
  param_2[10] = uVar8;
  param_2[0xb] = 0;
  return;
}

// FUN_004a92c0 @ 0x004a92c0 (SporeApp(V2).c:79276) [frame]
void FUN_004a92c0(undefined4 *param_1, void *param_2)
{
  GHIDRA_FRAME(0xd0);
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
  
  local_14 = param_1;
  local_d0 = *param_1;
  local_cc = param_1[1];
  local_c8 = param_1[2];
  local_24 = param_1 + 3;
  local_80 = *local_24;
  local_7c = param_1[4];
  local_78 = param_1[5];
  local_34 = param_1 + 6;
  local_60 = *local_34;
  local_5c = param_1[7];
  local_58 = param_1[8];
  local_54 = 0;
  local_74 = 0;
  local_94 = 0;
  local_c4 = 0;
  local_b4 = 0;
  local_a4 = 0;
  local_a0 = local_d0;
  local_9c = local_cc;
  local_98 = local_c8;
  local_8c = local_c8;
  local_88 = local_cc;
  local_84 = local_d0;
  local_6c = local_78;
  local_68 = local_7c;
  local_64 = local_80;
  local_4c = local_58;
  local_48 = local_5c;
  local_44 = local_60;
  local_40 = local_60;
  local_3c = local_5c;
  local_38 = local_58;
  local_30 = local_80;
  local_2c = local_7c;
  local_28 = local_78;
  local_20 = local_d0;
  local_1c = local_cc;
  local_18 = local_c8;
  local_c0 = local_80;
  local_bc = local_7c;
  local_b8 = local_78;
  local_b0 = local_60;
  local_ac = local_5c;
  local_a8 = local_58;
  FUN_0044a8c0(param_2,&local_d0);
  return;
}
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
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
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_004a9610 @ 0x004a9610 (SporeApp(V2).c:79376) [frame]
void FUN_004a9610(float *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x70);
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_6c GHIDRA_FARR(float, [9], 0x6c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FARR(undefined4, [9], 0x38)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_3c = param_1[3];
  local_48 = *param_1;
  local_44 = param_1[1];
  local_40 = param_1[2];
  local_14 = local_48;
  local_10 = local_44;
  local_c = local_40;
  local_8 = local_3c;
  pfVar1 = FUN_004a9b40(local_6c,&local_14);
  FUN_0041cb40(local_38,pfVar1);
  puVar3 = local_38;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_2 = *puVar3;
    puVar3 = puVar3 + 1;
    param_2 = param_2 + 1;
  }
  return;
}
#undef local_6c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004a96d0 @ 0x004a96d0 (SporeApp(V2).c:79418) [regvars]
uint FUN_004a96d0(int param_1)
{
  int iVar1;
  uint in_EAX;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *local_10;
  
  if ((param_1 == 0) || (in_EAX = 0, (*(uint *)(param_1 + 0xdc8) & 0x800) == 0)) {
    uVar3 = in_EAX & 0xffffff00;
  }
  else {
    piVar4 = (int *)(param_1 + 0x340);
    local_10 = (int *)0x0;
    piVar2 = piVar4;
    while ((int)local_10 < *(int *)(param_1 + 0x344) - *piVar4 >> 2) {
      iVar1 = *(int *)(*piVar4 + (int)local_10 * 4);
      if (((*(uint *)(iVar1 + 0xdc8) & 0x800) != 0) || ((*(uint *)(iVar1 + 0xdc8) & 0x1000) != 0)) {
        return 0;
      }
      piVar2 = (int *)((int)local_10 + 1);
      local_10 = piVar2;
    }
    uVar3 = CONCAT31((int3)((uint)piVar2 >> 8),1);
  }
  return uVar3;
}

// FUN_004a9840 @ 0x004a9840 (SporeApp(V2).c:79452)
int FUN_004a9840(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_10;
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((*(uint *)(param_1 + 0xdcc) & 0x2000) == 0) {
    local_10 = 0;
    iVar1 = *(int *)(param_1 + 0x344);
    iVar2 = *(int *)(param_1 + 0x340);
    for (; local_10 < iVar1 - iVar2 >> 2; local_10 = local_10 + 1) {
      iVar3 = FUN_004a9840(*(int *)(*(int *)(param_1 + 0x340) + local_10 * 4));
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    param_1 = 0;
  }
  return param_1;
}

// FUN_004a9920 @ 0x004a9920 (SporeApp(V2).c:79482)
int FUN_004a9920(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_10;
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((*(uint *)(param_1 + 0xdcc) & 0x1000) == 0) {
    local_10 = 0;
    iVar1 = *(int *)(param_1 + 0x344);
    iVar2 = *(int *)(param_1 + 0x340);
    for (; local_10 < iVar1 - iVar2 >> 2; local_10 = local_10 + 1) {
      iVar3 = FUN_004a9920(*(int *)(*(int *)(param_1 + 0x340) + local_10 * 4));
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    param_1 = 0;
  }
  return param_1;
}

// FUN_004a9a00 @ 0x004a9a00 (SporeApp(V2).c:79510)
int FUN_004a9a00(int param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_10;
  
  uVar3 = FUN_004a96d0(param_1);
  if ((uVar3 & 0xff) == 0) {
    local_10 = 0;
    iVar1 = *(int *)(param_1 + 0x344);
    iVar2 = *(int *)(param_1 + 0x340);
    for (; local_10 < iVar1 - iVar2 >> 2; local_10 = local_10 + 1) {
      iVar4 = FUN_004a9a00(*(int *)(*(int *)(param_1 + 0x340) + local_10 * 4));
      if (iVar4 != 0) {
        return iVar4;
      }
    }
    param_1 = 0;
  }
  return param_1;
}

// FUN_004a9a90 @ 0x004a9a90 (SporeApp(V2).c:79537)
uint FUN_004a9a90(int *param_1, int *param_2)
{
  uint uVar1;
  int *piVar2;
  
  if (param_1[2] == param_2[2]) {
    piVar2 = param_2;
    if ((*param_2 == 0) || (piVar2 = (int *)*param_1, piVar2 == (int *)*param_2)) {
      if ((param_2[1] == 0) || (piVar2 = param_2, param_1[1] == param_2[1])) {
        uVar1 = CONCAT31((int3)((uint)piVar2 >> 8),1);
      }
      else {
        uVar1 = (uint)param_2 & 0xffffff00;
      }
    }
    else {
      uVar1 = (uint)piVar2 & 0xffffff00;
    }
  }
  else {
    uVar1 = (uint)param_1 & 0xffffff00;
  }
  return uVar1;
}

// FUN_004a9ae0 @ 0x004a9ae0 (SporeApp(V2).c:79565) [ci_lift, unknown_ret]
undefined4 FUN_004a9ae0_ghidra(int *param_1)
{
  if (*param_1 != 0) {
    FUN_00453540((undefined4 *)(*param_1 + 4));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004a9b10 @ 0x004a9b10 (SporeApp(V2).c:79576) [vcall_this]
void FUN_004a9b10(int *param_1)
{
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
  }
  return;
}

// FUN_004a9b40 @ 0x004a9b40 (SporeApp(V2).c:79587)
float * FUN_004a9b40(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  fVar1 = *param_2;
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  fVar6 = param_2[2];
  fVar7 = *param_2;
  fVar8 = param_2[1];
  fVar9 = *param_2;
  fVar10 = param_2[2];
  fVar11 = param_2[1];
  fVar12 = param_2[2];
  fVar13 = param_2[3];
  fVar14 = *param_2;
  fVar15 = param_2[3];
  fVar16 = param_2[1];
  fVar17 = param_2[3];
  fVar18 = param_2[2];
  *param_1 = 1.0 - (fVar3 * fVar4 + fVar5 * fVar6) * 2.0;
  param_1[1] = (fVar7 * fVar8 + fVar17 * fVar18) * 2.0;
  param_1[2] = (fVar9 * fVar10 - fVar15 * fVar16) * 2.0;
  param_1[3] = (fVar7 * fVar8 - fVar17 * fVar18) * 2.0;
  param_1[4] = 1.0 - (fVar1 * fVar2 + fVar5 * fVar6) * 2.0;
  param_1[5] = (fVar11 * fVar12 + fVar13 * fVar14) * 2.0;
  param_1[6] = (fVar9 * fVar10 + fVar15 * fVar16) * 2.0;
  param_1[7] = (fVar11 * fVar12 - fVar13 * fVar14) * 2.0;
  param_1[8] = 1.0 - (fVar1 * fVar2 + fVar3 * fVar4) * 2.0;
  return param_1;
}

// SP_operator_div @ 0x004a9d20 (SporeApp(V2).c:79641)
float * SP_operator_div(float *param_1, float *param_2)
{
  float fVar1;
  
  fVar1 = 1.0 / *param_2;
  *param_1 = *param_1 * fVar1;
  param_1[1] = param_1[1] * fVar1;
  param_1[2] = param_1[2] * fVar1;
  return param_1;
}

// FUN_004a9da0 @ 0x004a9da0 (SporeApp(V2).c:79655)
int * FUN_004a9da0(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 local_40;
  
  iVar2 = param_1[1] - *param_1 >> 2;
  if (iVar2 == 0) {
    local_40 = 0;
  }
  else {
    local_40 = FUN_0042dee0((int)this + 0xc,iVar2 << 2,4,0);
  }
  *(undefined4 *)this = local_40;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = *(int *)this + iVar2 * 4;
  piVar1 = FUN_004551e0((int *)*param_1,(int *)param_1[1],*(int **)this);
  *(int **)((int)this + 4) = piVar1;
  return this;
}

// FUN_004a9e40 @ 0x004a9e40 (SporeApp(V2).c:79679)
void FUN_004a9e40(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
    }
  }
  else {
    FUN_004aa3c0(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_004a9ef0 @ 0x004a9ef0 (SporeApp(V2).c:79702)
void FUN_004a9ef0(uint *param_1)
{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 0x34) {
  }
  FUN_00547c90((int *)param_1);
  return;
}

// FUN_004a9f30 @ 0x004a9f30 (SporeApp(V2).c:79715)
void FUN_004a9f30(void *this, undefined4 *param_1)
{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x34;
    if (this_00 != (void *)0x0) {
      FUN_004aa2f0(this_00,param_1);
    }
  }
  else {
    FUN_004aa760(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_004a9fa0 @ 0x004a9fa0 (SporeApp(V2).c:79735)
void FUN_004a9fa0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x3c;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      FUN_0040ce80(puVar1 + 1,(undefined2 *)(param_1 + 1));
    }
  }
  else {
    FUN_004aaac0(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_004aa030 @ 0x004aa030 (SporeApp(V2).c:79756) [vcall_this]
undefined4 FUN_004aa030(int *param_1)
{
  undefined4 local_14;
  
  if (*param_1 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x50a1fe5);
  }
  return local_14;
}

// FUN_004aa080 @ 0x004aa080 (SporeApp(V2).c:79772)
void FUN_004aa080(void *this, undefined4 *param_1)
{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x24;
    if (this_00 != (void *)0x0) {
      FUN_0041cb40(this_00,param_1);
    }
  }
  else {
    FUN_004aae30(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_004aa100 @ 0x004aa100 (SporeApp(V2).c:79792) [ci_lift]
void * FUN_004aa100_ghidra(void *param_1)
{
  FUN_004ab1c0(param_1,0);
  return param_1;
}

// FUN_004aa120 @ 0x004aa120 (SporeApp(V2).c:79801) [frame]
void FUN_004aa120(int *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [4], 0x14)
  
  FUN_00420050(local_14,param_1 + 2);
  while (local_14[0] != param_1[6]) {
    FUN_004ab210(local_14);
  }
  FUN_00501ef0(param_1);
  return;
}
#undef local_14

// FUN_004aa170 @ 0x004aa170 (SporeApp(V2).c:79816)
int FUN_004aa170(int param_1)
{
  return ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x14) >> 2) + -1) * 0x40 +
         (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x1c) >> 2) +
         (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 8) >> 2);
}

// FUN_004aa1d0 @ 0x004aa1d0 (SporeApp(V2).c:79826) [frame]
int FUN_004aa1d0(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_00420050(&local_14,(undefined4 *)((int)this + 8));
  iVar2 = (local_14 - local_10 >> 2) + param_1;
  iVar1 = iVar2 + 0x1000000;
  iVar1 = ((int)(iVar1 + (iVar1 >> 0x1f & 0x3fU)) >> 6) + -0x40000;
  return *(int *)(local_8 + iVar1 * 4) + (iVar2 + iVar1 * -0x40) * 4;
}
#undef local_14
#undef local_10
#undef local_8

// FUN_004aa230 @ 0x004aa230 (SporeApp(V2).c:79844)
void FUN_004aa230(void *this, undefined4 *param_1)
{
  if (*(int *)((int)this + 8) == *(int *)((int)this + 0xc)) {
    FUN_004ab130(this,param_1);
  }
  else {
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + -4;
    if (*(undefined4 **)((int)this + 8) != (undefined4 *)0x0) {
      **(undefined4 **)((int)this + 8) = *param_1;
    }
  }
  return;
}

// FUN_004aa2a0 @ 0x004aa2a0 (SporeApp(V2).c:79861) [vcall_this]
undefined4 FUN_004aa2a0(int *param_1)
{
  undefined4 local_14;
  
  if (*param_1 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0xefd66f0b);
  }
  return local_14;
}

// FUN_004aa2f0 @ 0x004aa2f0 (SporeApp(V2).c:79877)
void * FUN_004aa2f0(void *this, undefined4 *param_1)
{
  FUN_0041cb40(this,param_1);
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  return this;
}

// FUN_004aa350 @ 0x004aa350 (SporeApp(V2).c:79890)
int * FUN_004aa350(void *this, int param_1)
{
  undefined4 local_c;
  
  if (param_1 == 0) {
    local_c = 0;
  }
  else {
    local_c = FUN_0042dee0((int)this + 0xc,param_1 << 2,4,0);
  }
  *(undefined4 *)this = local_c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = *(int *)this + param_1 * 4;
  return this;
}

// FUN_004aa3c0 @ 0x004aa3c0 (SporeApp(V2).c:79909)
void FUN_004aa3c0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *local_ac;
  int local_a8;
  undefined4 *local_88;
  undefined4 *local_5c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_a8 = *(int *)((int)this + 4) - *(int *)this >> 4;
    if (local_a8 == 0) {
      local_a8 = 1;
    }
    else {
      local_a8 = local_a8 << 1;
    }
    if (local_a8 == 0) {
      local_ac = (undefined4 *)0x0;
    }
    else {
      local_ac = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_a8 << 4,4,0);
    }
    local_5c = *(undefined4 **)this;
    puVar3 = (undefined4 *)FUN_004ab4a0(local_5c,param_1,local_ac);
    for (; local_5c != param_1; local_5c = local_5c + 4) {
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *param_2;
      puVar3[1] = param_2[1];
      puVar3[2] = param_2[2];
      puVar3[3] = param_2[3];
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar3 = FUN_004ab5b0(param_1,puVar2,puVar3 + 4);
    for (local_88 = param_1; local_88 != puVar2; local_88 = local_88 + 4) {
    }
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = local_ac;
    *(undefined4 **)((int)this + 4) = puVar3;
    *(undefined4 **)((int)this + 8) = local_ac + local_a8 * 4;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 4;
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    if (puVar3 != (undefined4 *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      *puVar3 = *(undefined4 *)(iVar1 + -0x10);
      puVar3[1] = *(undefined4 *)(iVar1 + -0xc);
      puVar3[2] = *(undefined4 *)(iVar1 + -8);
      puVar3[3] = *(undefined4 *)(iVar1 + -4);
    }
    local_38 = *(undefined4 **)((int)this + 4);
    local_34 = (undefined4 *)(*(int *)((int)this + 4) + -0x10);
    while (local_34 != param_1) {
      local_38[-4] = local_34[-4];
      local_38[-3] = local_34[-3];
      local_38[-2] = local_34[-2];
      local_38[-1] = local_34[-1];
      local_38 = local_38 + -4;
      local_34 = local_34 + -4;
    }
    *param_1 = *local_8;
    param_1[1] = local_8[1];
    param_1[2] = local_8[2];
    param_1[3] = local_8[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
  }
  return;
}

// FUN_004aa760 @ 0x004aa760 (SporeApp(V2).c:79993)
void FUN_004aa760(void *this, undefined4 *param_1, undefined4 *param_2)
{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *local_c4;
  int local_c0;
  undefined4 *local_a0;
  undefined4 *local_54;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_c0 = (*(int *)((int)this + 4) - *(int *)this) / 0x34;
    if (local_c0 == 0) {
      local_c0 = 1;
    }
    else {
      local_c0 = local_c0 << 1;
    }
    if (local_c0 == 0) {
      local_c4 = (void *)0x0;
    }
    else {
      local_c4 = (void *)FUN_0042dee0((int)this + 0xc,local_c0 * 0x34,4,0);
    }
    local_54 = *(undefined4 **)this;
    pvVar1 = FUN_004ab4d0(local_54,param_1,local_c4);
    for (; local_54 != param_1; local_54 = local_54 + 0xd) {
    }
    if (pvVar1 != (void *)0x0) {
      FUN_004aa2f0(pvVar1,param_2);
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    pvVar1 = FUN_004ab640(param_1,puVar3,(void *)((int)pvVar1 + 0x34));
    for (local_a0 = param_1; local_a0 != puVar3; local_a0 = local_a0 + 0xd) {
    }
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = local_c4;
    *(void **)((int)this + 4) = pvVar1;
    *(void **)((int)this + 8) = (void *)(local_c0 * 0x34 + (int)local_c4);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 0xd;
    }
    pvVar1 = *(void **)((int)this + 4);
    if (pvVar1 != (void *)0x0) {
      iVar2 = *(int *)((int)this + 4);
      FUN_0041cb40(pvVar1,(undefined4 *)(iVar2 + -0x34));
      FUN_004098a0((void *)((int)pvVar1 + 0x24),(undefined4 *)(iVar2 + -0x10));
      *(undefined4 *)((int)pvVar1 + 0x30) = *(undefined4 *)(iVar2 + -4);
    }
    local_30 = *(undefined4 **)((int)this + 4);
    local_2c = (undefined4 *)(*(int *)((int)this + 4) + -0x34);
    while (local_2c != param_1) {
      local_2c = local_2c + -0xd;
      local_30 = local_30 + -0xd;
      puVar3 = local_2c;
      puVar4 = local_30;
      for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_1 = *local_8;
      local_8 = local_8 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x34;
  }
  return;
}

// FUN_004aaac0 @ 0x004aaac0 (SporeApp(V2).c:80078)
void FUN_004aaac0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *local_d0;
  int local_cc;
  undefined4 *local_ac;
  undefined4 *local_54;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_cc = (*(int *)((int)this + 4) - *(int *)this) / 0x3c;
    if (local_cc == 0) {
      local_cc = 1;
    }
    else {
      local_cc = local_cc << 1;
    }
    if (local_cc == 0) {
      local_d0 = (undefined4 *)0x0;
    }
    else {
      local_d0 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_cc * 0x3c,4,0);
    }
    local_54 = *(undefined4 **)this;
    puVar3 = FUN_004ab530(local_54,param_1,local_d0);
    for (; local_54 != param_1; local_54 = local_54 + 0xf) {
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *param_2;
      FUN_0040ce80(puVar3 + 1,(undefined2 *)(param_2 + 1));
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar3 = FUN_004ab530(param_1,puVar2,puVar3 + 0xf);
    for (local_ac = param_1; local_ac != puVar2; local_ac = local_ac + 0xf) {
    }
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = local_d0;
    *(undefined4 **)((int)this + 4) = puVar3;
    *(undefined4 **)((int)this + 8) = local_d0 + local_cc * 0xf;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 0xf;
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    if (puVar3 != (undefined4 *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      *puVar3 = *(undefined4 *)(iVar1 + -0x3c);
      FUN_0040ce80(puVar3 + 1,(undefined2 *)(iVar1 + -0x38));
    }
    local_30 = *(undefined4 **)((int)this + 4);
    local_2c = (undefined4 *)(*(int *)((int)this + 4) + -0x3c);
    while (local_2c != param_1) {
      local_30[-0xf] = local_2c[-0xf];
      FUN_00537dc0(local_30 + -0xe,(ushort *)(local_2c + -0xe));
      local_30 = local_30 + -0xf;
      local_2c = local_2c + -0xf;
    }
    *param_1 = *local_8;
    FUN_00537dc0(param_1 + 1,(ushort *)(local_8 + 1));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x3c;
  }
  return;
}

// FUN_004aae30 @ 0x004aae30 (SporeApp(V2).c:80154)
void FUN_004aae30(void *this, undefined4 *param_1, undefined4 *param_2)
{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *local_e4;
  int local_e0;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_e0 = (*(int *)((int)this + 4) - *(int *)this) / 0x24;
    if (local_e0 == 0) {
      local_e0 = 1;
    }
    else {
      local_e0 = local_e0 << 1;
    }
    if (local_e0 == 0) {
      local_e4 = (void *)0x0;
    }
    else {
      local_e4 = (void *)FUN_0042dee0((int)this + 0xc,local_e0 * 0x24,4,0);
    }
    pvVar1 = FUN_004ab280(*(undefined4 **)this,param_1,local_e4);
    if (pvVar1 != (void *)0x0) {
      FUN_0041cb40(pvVar1,param_2);
    }
    pvVar1 = FUN_004ab280(param_1,*(undefined4 **)((int)this + 4),(void *)((int)pvVar1 + 0x24));
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = local_e4;
    *(void **)((int)this + 4) = pvVar1;
    *(void **)((int)this + 8) = (void *)(local_e0 * 0x24 + (int)local_e4);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 9;
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      FUN_0041cb40(*(void **)((int)this + 4),(undefined4 *)(*(int *)((int)this + 4) + -0x24));
    }
    local_54 = *(undefined4 **)((int)this + 4);
    local_50 = (undefined4 *)(*(int *)((int)this + 4) + -0x24);
    while (local_50 != param_1) {
      local_50 = local_50 + -9;
      local_54 = local_54 + -9;
      puVar3 = local_50;
      puVar4 = local_54;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_1 = *local_8;
      local_8 = local_8 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x24;
  }
  return;
}

// FUN_004ab0d0 @ 0x004ab0d0 (SporeApp(V2).c:80227) [ci_lift, unknown_ret]
undefined4 FUN_004ab0d0_ghidra(int *param_1)
{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004ab130 @ 0x004ab130 (SporeApp(V2).c:80240)
void FUN_004ab130(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  if (*(int *)((int)this + 0x14) == *(int *)this) {
    FUN_00503470(this,1,0);
  }
  uVar2 = FUN_004ab320((int)this);
  *(undefined4 *)(*(int *)((int)this + 0x14) + -4) = uVar2;
  FUN_00569340((void *)((int)this + 8),(undefined4 *)(*(int *)((int)this + 0x14) + -4));
  *(int *)((int)this + 8) = *(int *)((int)this + 0x10) + -4;
  if (*(undefined4 **)((int)this + 8) != (undefined4 *)0x0) {
    **(undefined4 **)((int)this + 8) = uVar1;
  }
  return;
}

// FUN_004ab1c0 @ 0x004ab1c0 (SporeApp(V2).c:80262)
undefined4 * FUN_004ab1c0(void *this, uint param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  FUN_00503630((undefined4 *)((int)this + 8));
  FUN_00503630((undefined4 *)((int)this + 0x18));
  FUN_004ab350(this,param_1);
  return this;
}

// FUN_004ab210 @ 0x004ab210 (SporeApp(V2).c:80275)
int * FUN_004ab210(int *param_1)
{
  *param_1 = *param_1 + 4;
  if (*param_1 == param_1[2]) {
    param_1[3] = param_1[3] + 4;
    param_1[1] = *(int *)param_1[3];
    param_1[2] = param_1[1] + 0x100;
    *param_1 = param_1[1];
  }
  return param_1;
}

// FUN_004ab280 @ 0x004ab280 (SporeApp(V2).c:80290)
void * FUN_004ab280(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_4c;
  void *local_44;
  undefined4 *local_40;
  
  local_44 = param_3;
  for (local_40 = param_1; local_40 != param_2; local_40 = local_40 + 9) {
    if (local_44 != (void *)0x0) {
      FUN_0041cb40(local_44,local_40);
    }
    local_44 = (void *)((int)local_44 + 0x24);
  }
  for (local_4c = param_1; local_4c != param_2; local_4c = local_4c + 9) {
  }
  return local_44;
}

// FUN_004ab320 @ 0x004ab320 (SporeApp(V2).c:80311) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_004ab320_ghidra(int param_1)
{
  return (undefined4)FUN_0042dee0(param_1 + 0x28,0x100,4,0);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004ab350 @ 0x004ab350 (SporeApp(V2).c:80320) [frame]
void FUN_004ab350(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 uVar1;
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_18 = (param_1 >> 6) + 1;
  local_8 = 8;
  local_1c = (param_1 >> 6) + 3;
  if (local_1c < 9) {
    local_28 = &local_8;
  }
  else {
    local_28 = &local_1c;
  }
  *(uint *)((int)this + 4) = *local_28;
  uVar1 = FUN_0056a240(this,*(int *)((int)this + 4));
  *(undefined4 *)this = uVar1;
  local_10 = (undefined4 *)(*(int *)this + ((uint)(*(int *)((int)this + 4) - local_18) >> 1) * 4);
  local_14 = local_10 + local_18;
  for (local_c = local_10; local_c < local_14; local_c = local_c + 1) {
    uVar1 = FUN_004ab320((int)this);
    *local_c = uVar1;
  }
  FUN_00569340((void *)((int)this + 8),local_10);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  FUN_00569340((void *)((int)this + 0x18),local_14 + -1);
  *(uint *)((int)this + 0x18) = *(int *)((int)this + 0x1c) + (param_1 % 0x40) * 4;
  return;
}
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004ab450 @ 0x004ab450 (SporeApp(V2).c:80359)
undefined4 * FUN_004ab450(undefined4 *param_1, undefined4 *param_2, int param_3, undefined4 *param_4)
{
  undefined4 uVar1;
  int local_10;
  undefined4 *local_c;
  
  local_10 = param_3;
  local_c = param_2;
  uVar1 = *param_4;
  while (local_10 != 0) {
    *local_c = uVar1;
    local_c = local_c + 1;
    local_10 = local_10 + -1;
  }
  *param_1 = local_c;
  return param_1;
}

// FUN_004ab4a0 @ 0x004ab4a0 (SporeApp(V2).c:80381) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_004ab4a0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  return (undefined4)FUN_004ab5b0(param_1,param_2,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004ab4d0 @ 0x004ab4d0 (SporeApp(V2).c:80390)
void * FUN_004ab4d0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  void *local_48;
  undefined4 *local_44;
  
  local_48 = param_3;
  for (local_44 = param_1; local_44 != param_2; local_44 = local_44 + 0xd) {
    if (local_48 != (void *)0x0) {
      FUN_004aa2f0(local_48,local_44);
    }
    local_48 = (void *)((int)local_48 + 0x34);
  }
  return local_48;
}

// FUN_004ab530 @ 0x004ab530 (SporeApp(V2).c:80408)
undefined4 * FUN_004ab530(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *local_4c;
  undefined4 *local_48;
  
  local_4c = param_3;
  for (local_48 = param_1; local_48 != param_2; local_48 = local_48 + 0xf) {
    if (local_4c != (undefined4 *)0x0) {
      *local_4c = *local_48;
      FUN_0040ce80(local_4c + 1,(undefined2 *)(local_48 + 1));
    }
    local_4c = local_4c + 0xf;
  }
  return local_4c;
}

// FUN_004ab5b0 @ 0x004ab5b0 (SporeApp(V2).c:80427)
undefined4 * FUN_004ab5b0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
    }
    param_3 = param_3 + 4;
  }
  return param_3;
}

// FUN_004ab640 @ 0x004ab640 (SporeApp(V2).c:80444)
void * FUN_004ab640(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 0xd) {
    if (param_3 != (void *)0x0) {
      FUN_004aa2f0(param_3,param_1);
    }
    param_3 = (void *)((int)param_3 + 0x34);
  }
  return param_3;
}

// FUN_004ab690 @ 0x004ab690 (SporeApp(V2).c:80458)
undefined4 * FUN_004ab690(undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int local_38;
  int local_8;
  
  *param_1 = &PTR_purecall_013ef63c;
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013ef624;
  param_1[1] = &PTR_LAB_013ef620;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  ByteFixedBuf_Identity(param_1 + 9);
  *(undefined1 *)(param_1 + 0xb) = 0;
  piVar2 = param_1 + 0xc;
  *piVar2 = 0;
  if (*piVar2 != 0) {
    *(int *)(*piVar2 + 4) = *(int *)(*piVar2 + 4) + 1;
  }
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0xc0000000;
  param_1[0x11] = 0x40000000;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined1 *)((int)param_1 + 0x4d) = 0;
  *(undefined1 *)((int)param_1 + 0x4e) = 1;
  *(undefined1 *)((int)param_1 + 0x4f) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  piVar2 = param_1 + 0x17;
  *piVar2 = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *piVar2 = (int)&_Src_01667bac;
  param_1[0x18] = *piVar2;
  param_1[0x19] = *piVar2 + 2;
  piVar2 = param_1 + 0x1b;
  *piVar2 = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  *piVar2 = (int)&_Src_01667bac;
  param_1[0x1c] = *piVar2;
  param_1[0x1d] = *piVar2 + 2;
  piVar2 = param_1 + 0x1f;
  *piVar2 = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *piVar2 = (int)&_Src_01667bac;
  param_1[0x20] = *piVar2;
  param_1[0x21] = *piVar2 + 2;
  local_38 = 3;
  do {
    local_38 = local_38 + -1;
  } while (-1 < local_38);
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  piVar2 = param_1 + 0x17;
  if (*piVar2 != param_1[0x18]) {
    *(undefined2 *)*piVar2 = 0;
    param_1[0x18] = *piVar2;
  }
  piVar2 = param_1 + 0x1b;
  if (*piVar2 != param_1[0x1c]) {
    *(undefined2 *)*piVar2 = 0;
    param_1[0x1c] = *piVar2;
  }
  for (local_8 = 0; local_8 < 3; local_8 = local_8 + 1) {
    puVar1 = param_1 + local_8 * 3 + 0x29;
    *puVar1 = DAT_015d68e8;
    puVar1[1] = DAT_015d68ec;
    puVar1[2] = DAT_015d68f0;
    param_1[local_8 + 0x23] = 0;
    param_1[local_8 + 0x26] = 0x4d2;
  }
  return param_1;
}

// FUN_004aba00 @ 0x004aba00 (SporeApp(V2).c:80549)
void FUN_004aba00(int *param_1)
{
  uint local_8;
  
  *param_1 = (int)&PTR_FUN_013ef624;
  param_1[1] = (int)&PTR_LAB_013ef620;
  FUN_004ad330(param_1);
  for (local_8 = param_1[0x32]; local_8 < (uint)param_1[0x33]; local_8 = local_8 + 0x18) {
  }
  FUN_004fd940(param_1 + 0x32);
  FUN_004237d0(param_1 + 0x1f);
  FUN_004237d0(param_1 + 0x1b);
  FUN_004237d0(param_1 + 0x17);
  if (param_1[0xc] != 0) {
    FUN_00453540((undefined4 *)param_1[0xc]);
  }
  FUN_00453eb0(param_1 + 6);
  param_1[1] = (int)&PTR_FUN_013ef094;
  return;
}

// FUN_004abab0 @ 0x004abab0 (SporeApp(V2).c:80573)
undefined4 FUN_004abab0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x54);
}

// FUN_004abad0 @ 0x004abad0 (SporeApp(V2).c:80581)
void FUN_004abad0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x54) = param_1;
  return;
}

// FUN_004abaf0 @ 0x004abaf0 (SporeApp(V2).c:80590) [frame, vcall_this]
void FUN_004abaf0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (param_1 != (int *)0x0) {
    for (local_18 = *(int **)((int)this + 0x18);
        (local_18 != *(int **)((int)this + 0x1c) && ((int *)*local_18 != param_1));
        local_18 = local_18 + 1) {
    }
    if (local_18 == *(int **)((int)this + 0x1c)) {
      Summ_SetOwner(param_1,this);
      FUN_00449ed0((int)param_1);
      local_8 = param_1;
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      FUN_004541f0((void *)((int)this + 0x18),(int *)&local_8);
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 8))((void *)(local_8));
      }
      SetInStarManagerStressTest(this,1);
    }
  }
  return;
}
#undef local_18
#undef local_8

// FUN_004abc50 @ 0x004abc50 (SporeApp(V2).c:80661) [ci_lift, frame, regvars, stackref]
void * FUN_004abc50_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x2a0);
  undefined4 stack0x00000008;
  undefined4 stack0x00000018;
  undefined4 uVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  void *in_stack_00000014;
  char in_stack_00000024;
  char in_stack_00000028;
  char in_stack_0000002c;
  char in_stack_00000030;
#define local_2a0 GHIDRA_FVAR(float *, 0x2a0)
#define local_298 GHIDRA_FVAR(float *, 0x298)
#define local_291 GHIDRA_FVAR(char, 0x291)
#define local_290 GHIDRA_FVAR(float, 0x290)
#define local_28c GHIDRA_FVAR(float *, 0x28c)
#define local_1c8 GHIDRA_FARR(float, [3], 0x1c8)
#define local_1bc GHIDRA_FARR(undefined1, [12], 0x1bc)
#define local_1b0 GHIDRA_FARR(float, [3], 0x1b0)
#define local_1a4 GHIDRA_FARR(float, [3], 0x1a4)
#define local_198 GHIDRA_FARR(undefined4, [3], 0x198)
#define local_18c GHIDRA_FARR(float, [3], 0x18c)
#define local_180 GHIDRA_FVAR(float, 0x180)
#define local_17c GHIDRA_FVAR(float, 0x17c)
#define local_178 GHIDRA_FVAR(float, 0x178)
#define local_174 GHIDRA_FARR(float, [3], 0x174)
#define local_168 GHIDRA_FARR(float, [3], 0x168)
#define local_15c GHIDRA_FVAR(float *, 0x15c)
#define local_158 GHIDRA_FARR(float, [3], 0x158)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define local_140 GHIDRA_FARR(float, [3], 0x140)
#define local_134 GHIDRA_FARR(float, [3], 0x134)
#define local_128 GHIDRA_FARR(float, [3], 0x128)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FARR(float, [3], 0x110)
#define local_104 GHIDRA_FVAR(float *, 0x104)
#define local_100 GHIDRA_FARR(float, [3], 0x100)
#define local_f4 GHIDRA_FVAR(float *, 0xf4)
#define local_f0 GHIDRA_FARR(float, [3], 0xf0)
#define local_e4 GHIDRA_FVAR(uint, 0xe4)
#define local_e0 GHIDRA_FARR(float, [3], 0xe0)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FARR(float, [3], 0xd0)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(uint, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FARR(float, [3], 0xb0)
#define local_a4 GHIDRA_FARR(float, [3], 0xa4)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define afStack_6c GHIDRA_FARR(float, [8], 0x6c)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_2d GHIDRA_FVAR(char, 0x2d)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  
  if (in_stack_0000002c == '\0') {
    local_28c = (float *)&stack0x00000008;
  }
  else {
    local_28c = FUN_004909d0(local_100,(float *)&stack0x00000008,(float *)&stack0x00000018);
  }
  local_f4 = local_28c;
  FUN_004098a0(local_10,local_28c);
  if (in_stack_00000024 == '\0') {
    local_290 = -1e+06;
  }
  else {
    local_290 = 1e+06;
  }
  local_14 = local_290;
  local_20 = -1.0;
  local_1c = 0xbf800000;
  local_18 = 0xbf800000;
  local_24 = 0;
  local_28 = *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 2;
  for (; local_24 < local_28; local_24 = local_24 + 1) {
    local_2c = *(void **)(*(int *)((int)this + 0x18) + local_24 * 4);
    local_2d = 0;
    if (in_stack_00000030 == '\0') {
      local_2d = in_stack_00000014 == local_2c;
      if ((!(bool)local_2d) && (*(int *)((int)in_stack_00000014 + 0x3e0) != 0)) {
        local_2d = *(void **)((int)in_stack_00000014 + 0x3e0) == local_2c;
      }
    }
    else {
      if (in_stack_00000014 == (void *)0x0) {
        local_291 = '\0';
      }
      else {
        uVar1 = FUN_0044a9a0(in_stack_00000014,(int)local_2c);
        local_291 = (char)uVar1;
      }
      local_2d = local_291;
      if ((local_291 == '\0') && (*(int *)((int)in_stack_00000014 + 0x3e0) != 0)) {
        uVar1 = FUN_0044a9a0(*(void **)((int)in_stack_00000014 + 0x3e0),(int)local_2c);
        local_2d = (char)uVar1;
      }
    }
    if (local_2d == '\0') {
      if (in_stack_00000028 == '\0') {
        FUN_0044ae00(local_2c,local_b0,0,'\x01','\0');
        local_98 = 0.0;
        local_78 = *(float *)((int)local_2c + 0x48);
        local_74 = *(float *)((int)local_2c + 0x4c);
        local_70 = *(float *)((int)local_2c + 0x50);
        if (in_stack_0000002c != '\0') {
          pfVar2 = FUN_004909d0(local_134,&local_78,(float *)&stack0x00000018);
          local_78 = *pfVar2;
          local_74 = pfVar2[1];
          local_70 = pfVar2[2];
        }
        pfVar2 = FUN_0041db10(local_140,local_10,&local_78);
        local_84 = *pfVar2;
        local_80 = pfVar2[1];
        local_7c = pfVar2[2];
        pfVar2 = FUN_0041db10(local_158,local_b0,local_a4);
        local_14c = *pfVar2;
        local_148 = pfVar2[1];
        local_144 = pfVar2[2];
        fVar5 = FUN_0040ae50();
        fVar6 = FUN_0040ae50();
        local_b4 = (float)(fVar6 + (float10)(float)fVar5);
        for (local_b8 = 0; (int)local_b8 < 8; local_b8 = local_b8 + 1) {
          FUN_0043f290(local_b0,local_e0,local_b8);
          if (in_stack_0000002c == '\0') {
            local_2a0 = local_e0;
          }
          else {
            local_2a0 = FUN_004909d0(local_168,local_e0,(float *)&stack0x00000018);
          }
          local_15c = local_2a0;
          FUN_004098a0(local_d0,local_2a0);
          pfVar2 = FUN_0041db10(local_174,local_e0,&local_78);
          local_c4 = *pfVar2;
          local_c0 = pfVar2[1];
          local_bc = pfVar2[2];
          local_d4 = -1.0;
          if (0.0 < local_c4 * local_84 + local_c0 * local_80 + local_bc * local_7c) {
            pfVar2 = FUN_0041db10(local_18c,local_d0,local_10);
            local_180 = *pfVar2;
            local_17c = pfVar2[1];
            local_178 = pfVar2[2];
            fVar5 = FUN_0040ae50();
            local_d4 = (float)((float10)local_b4 - fVar5);
            local_98 = local_98 + local_d4;
          }
          afStack_6c[local_b8] = local_d4;
        }
        FUN_004098a0(&local_94,(undefined4 *)&DAT_015d6a28);
        for (local_e4 = 0; (int)local_e4 < 8; local_e4 = local_e4 + 1) {
          if (0.0 < afStack_6c[local_e4]) {
            pfVar2 = &local_98;
            pfVar4 = afStack_6c + local_e4;
            pfVar3 = (float *)FUN_0043f290(local_b0,local_198,local_e4);
            pfVar4 = FUN_0041dca0(local_1a4,pfVar3,pfVar4);
            pfVar2 = FUN_00453880(local_1b0,pfVar4,pfVar2);
            FUN_004098a0(local_f0,pfVar2);
            FUN_0041ddb0(&local_94,local_f0);
          }
        }
        pfVar2 = FUN_0041db10(local_1c8,local_10,&local_94);
        FUN_004098a0(local_1bc,pfVar2);
        fVar5 = FUN_0040ae50();
        local_88 = (float)fVar5;
        if (in_stack_00000024 == '\0') {
          if (local_14 < local_88) {
            local_20 = local_94;
            local_1c = local_90;
            local_18 = local_8c;
            local_14 = local_88;
          }
        }
        else if (local_88 < local_14) {
          local_20 = local_94;
          local_1c = local_90;
          local_18 = local_8c;
          local_14 = local_88;
        }
      }
      else {
        local_4c = *(float *)((int)local_2c + 0x48);
        local_48 = *(undefined4 *)((int)local_2c + 0x4c);
        local_44 = *(undefined4 *)((int)local_2c + 0x50);
        if (in_stack_0000002c == '\0') {
          local_298 = &local_4c;
        }
        else {
          local_298 = FUN_004909d0(local_110,&local_4c,(float *)&stack0x00000018);
        }
        local_104 = local_298;
        local_3c = *local_298;
        local_38 = local_298[1];
        local_34 = local_298[2];
        pfVar2 = FUN_0041db10(local_128,&local_3c,local_10);
        local_11c = *pfVar2;
        local_118 = pfVar2[1];
        local_114 = pfVar2[2];
        fVar5 = FUN_0040ae50();
        local_40 = (float)fVar5;
        if (in_stack_00000024 == '\0') {
          if (local_14 < local_40) {
            local_20 = local_4c;
            local_1c = local_48;
            local_18 = local_44;
            local_14 = local_40;
          }
        }
        else if (local_40 < local_14) {
          local_20 = local_4c;
          local_1c = local_48;
          local_18 = local_44;
          local_14 = local_40;
        }
      }
    }
  }
  FUN_004098a0(param_1,&local_20);
  return param_1;
}
#undef local_2a0
#undef local_298
#undef local_291
#undef local_290
#undef local_28c
#undef local_1c8
#undef local_1bc
#undef local_1b0
#undef local_1a4
#undef local_198
#undef local_18c
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
#undef local_168
#undef local_15c
#undef local_158
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_134
#undef local_128
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_104
#undef local_100
#undef local_f4
#undef local_f0
#undef local_e4
#undef local_e0
#undef local_d4
#undef local_d0
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_a4
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef afStack_6c
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_2d
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_004ac480 @ 0x004ac480 (SporeApp(V2).c:80916) [ci_lift, frame, regvars, stackref]
undefined4 FUN_004ac480_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0x00000004;
  float *pfVar1;
  float10 fVar2;
#define local_34 GHIDRA_FARR(float, [3], 0x34)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_8 = 3.4028235e+38;
  local_c = 0;
  local_10 = 0;
  local_14 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2;
  for (; local_10 < local_14; local_10 = local_10 + 1) {
    if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x18) + local_10 * 4) + 0xdc8) & 0x80) != 0) {
      fVar2 = (float10)FUN_004a5bd0(*(int *)(*(int *)(param_1 + 0x18) + local_10 * 4));
      local_1c = (float)fVar2;
      pfVar1 = FUN_0041db10(local_34,(float *)(*(int *)(*(int *)(param_1 + 0x18) + local_10 * 4) +
                                              0x48),(float *)&stack0x00000004);
      local_28 = *pfVar1;
      local_24 = pfVar1[1];
      local_20 = pfVar1[2];
      fVar2 = FUN_0040ae50();
      local_18 = (float)(fVar2 - (float10)local_1c);
      if (local_18 < local_8) {
        local_c = *(undefined4 *)(*(int *)(param_1 + 0x18) + local_10 * 4);
        local_8 = local_18;
      }
    }
  }
  return local_c;
}
#undef local_34
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004ac610 @ 0x004ac610 (SporeApp(V2).c:80960)
undefined4 FUN_004ac610(int param_1)
{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2 <= local_8) {
      return 0;
    }
    if (((*(uint *)(*(int *)(*(int *)(param_1 + 0x18) + local_8 * 4) + 0xdc8) & 0x80) != 0) &&
       (*(int *)(*(int *)(*(int *)(param_1 + 0x18) + local_8 * 4) + 0x33c) == 0)) break;
    local_8 = local_8 + 1;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x18) + local_8 * 4);
}

// FUN_004ac710 @ 0x004ac710 (SporeApp(V2).c:80982)
undefined4 FUN_004ac710(int param_1)
{
  int iVar1;
  bool bVar2;
  int *piVar3;
  int local_1c;
  int local_8;
  
  local_8 = 0;
  do {
    if (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2 <= local_8) {
      return 0;
    }
    if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x18) + local_8 * 4) + 0xdc8) & 0x80) != 0) {
      bVar2 = false;
      iVar1 = *(int *)(*(int *)(param_1 + 0x18) + local_8 * 4);
      piVar3 = (int *)(iVar1 + 0x340);
      local_1c = 0;
      for (; local_1c < *(int *)(iVar1 + 0x344) - *piVar3 >> 2; local_1c = local_1c + 1) {
        if ((*(uint *)(*(int *)(*piVar3 + local_1c * 4) + 0xdc8) & 0x80) != 0) {
          bVar2 = true;
          break;
        }
      }
      if (!bVar2) {
        return *(undefined4 *)(*(int *)(param_1 + 0x18) + local_8 * 4);
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}

// FUN_004ac8b0 @ 0x004ac8b0 (SporeApp(V2).c:81021)
void FUN_004ac8b0(void *this, int param_1, int param_2_, int param_3_)
{
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  int iVar1;
  int iVar2;
  char cVar3;
  int *local_2c;
  int local_14;
  
  if (param_2 != '\0') {
    local_14 = 0;
    iVar1 = *(int *)(param_1 + 0x344);
    iVar2 = *(int *)(param_1 + 0x340);
    for (; local_14 < iVar1 - iVar2 >> 2; local_14 = local_14 + 1) {
      FUN_004ac8b0(this,*(int *)(*(int *)(param_1 + 0x340) + local_14 * 4),param_2,'\0');
    }
  }
  for (local_2c = *(int **)((int)this + 0x18);
      (local_2c != *(int **)((int)this + 0x1c) && (*local_2c != param_1)); local_2c = local_2c + 1)
  {
  }
  if (local_2c != *(int **)((int)this + 0x1c)) {
    if (((((*(uint *)(param_1 + 0xdc8) & 0x800) != 0) || ((*(uint *)(param_1 + 0xdc8) & 0x80) != 0))
        && (cVar3 = FUN_0044c030(param_1), cVar3 != '\0')) &&
       ((*(uint *)(param_1 + 0xdc8) & 0x400) != 0)) {
      *(undefined1 *)((int)this + 0x50) = 1;
    }
    if (param_3 != '\0') {
      FUN_00451ed0(param_1);
    }
    FUN_00454330((void *)((int)this + 0x18),local_2c);
    SetInStarManagerStressTest(this,1);
  }
  return;
}

// FUN_004acab0 @ 0x004acab0 (SporeApp(V2).c:81063)
undefined4 FUN_004acab0(void *this, void *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *local_2c;
  int local_14;
  
  if (param_2 != '\0') {
    local_14 = 0;
    iVar1 = *(int *)((int)param_1 + 0x344);
    iVar2 = *(int *)((int)param_1 + 0x340);
    for (; local_14 < iVar1 - iVar2 >> 2; local_14 = local_14 + 1) {
      FUN_004acab0(this,*(void **)(*(int *)((int)param_1 + 0x340) + local_14 * 4),param_2);
    }
  }
  for (local_2c = *(int **)((int)this + 0x18);
      (local_2c != *(int **)((int)this + 0x1c) && ((void *)*local_2c != param_1));
      local_2c = local_2c + 1) {
  }
  piVar4 = *(int **)((int)this + 0x1c);
  if (local_2c != piVar4) {
    if (((((*(uint *)((int)param_1 + 0xdc8) & 0x800) != 0) ||
         ((*(uint *)((int)param_1 + 0xdc8) & 0x80) != 0)) &&
        (cVar3 = FUN_0044c030((int)param_1), cVar3 != '\0')) &&
       ((*(uint *)((int)param_1 + 0xdc8) & 0x400) != 0)) {
      *(undefined1 *)((int)this + 0x50) = 1;
    }
    FUN_00451400(param_1);
    FUN_00454330((void *)((int)this + 0x18),local_2c);
    piVar4 = (int *)SetInStarManagerStressTest(this,1);
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}

// FUN_004accb0 @ 0x004accb0 (SporeApp(V2).c:81102)
undefined4 FUN_004accb0(void *this, uint param_1)
{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_004accf0((int)this);
  if (param_1 < uVar1) {
    uVar2 = *(undefined4 *)(*(int *)((int)this + 0x18) + param_1 * 4);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

// FUN_004accf0 @ 0x004accf0 (SporeApp(V2).c:81120)
int FUN_004accf0(int param_1)
{
  return *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2;
}

// FUN_004acd20 @ 0x004acd20 (SporeApp(V2).c:81132)
void FUN_004acd20(void *this, int *param_1, int *param_2, int *param_3, float *param_4, int *param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int local_34;
  int local_30;
  float local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  float local_8;
  
  local_14 = 0;
  local_c = 0;
  local_10 = 0;
  local_8 = 0.0;
  local_18 = 0;
  local_20 = 0;
  iVar1 = *(int *)((int)this + 0x1c);
  iVar2 = *(int *)((int)this + 0x18);
  for (; local_20 < iVar1 - iVar2 >> 2; local_20 = local_20 + 1) {
    iVar3 = *(int *)(*(int *)((int)this + 0x18) + local_20 * 4);
    local_34 = *(int *)(iVar3 + 0x5e8);
    local_24 = *(int *)(iVar3 + 0x5ec);
    local_28 = (uint)(*(int *)(iVar3 + 0x5f0) != 2);
    local_30 = 1;
    local_2c = *(float *)(iVar3 + 0x5f4);
    cVar4 = FUN_004adc40((int)this);
    if ((((cVar4 != '\0') && ((*(uint *)(iVar3 + 0xdc8) & 0x80) == 0)) &&
        ((*(uint *)(iVar3 + 0xdcc) & 0x2000000) == 0)) &&
       (((*(uint *)(iVar3 + 0xdc8) & 0x8000) != 0 && (*(int *)(iVar3 + 0x3e0) == 0)))) {
      local_34 = local_34 << 1;
      local_24 = local_24 << 1;
      local_28 = local_28 << 1;
      local_2c = local_2c * 2.0;
      local_30 = 2;
    }
    local_14 = local_14 + local_34;
    local_c = local_c + local_24;
    local_10 = local_10 + local_28;
    local_8 = local_8 + local_2c;
    local_18 = local_18 + local_30;
  }
  if (param_1 != (int *)0x0) {
    *param_1 = local_14;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = local_c;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = local_10;
  }
  if (param_4 != (float *)0x0) {
    *param_4 = local_8;
  }
  if (param_5 != (int *)0x0) {
    *param_5 = local_18;
  }
  return;
}

// FUN_004acfd0 @ 0x004acfd0 (SporeApp(V2).c:81203) [regvars]
uint FUN_004acfd0(int param_1)
{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined3 extraout_var;
  int local_c;
  uint uVar4;
  
  local_c = 0;
  uVar2 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2;
  uVar4 = uVar2;
  do {
    if ((int)uVar2 <= local_c) {
      return uVar4 & 0xffffff00;
    }
    uVar3 = FUN_0044b780(*(int *)(*(int *)(param_1 + 0x18) + local_c * 4));
    uVar4 = 0;
    if ((uVar3 & 0xff) != 0) {
      cVar1 = FUN_0043e8d0(*(void **)(*(int *)(param_1 + 0x18) + local_c * 4),1);
      uVar4 = CONCAT31(extraout_var,cVar1);
      if (cVar1 != '\0') {
        return CONCAT31(extraout_var,1);
      }
    }
    local_c = local_c + 1;
  } while( true );
}

// FUN_004ad070 @ 0x004ad070 (SporeApp(V2).c:81235)
uint FUN_004ad070(int param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int local_c;
  
  local_c = 0;
  uVar1 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2;
  uVar3 = uVar1;
  while( true ) {
    if ((int)uVar1 <= local_c) {
      return uVar3 & 0xffffff00;
    }
    uVar2 = FUN_0044b780(*(int *)(*(int *)(param_1 + 0x18) + local_c * 4));
    uVar3 = 0;
    if (((uVar2 & 0xff) != 0) &&
       (uVar3 = FUN_0043e920(*(int *)(*(int *)(param_1 + 0x18) + local_c * 4)), (uVar3 & 0xff) != 0)
       ) break;
    local_c = local_c + 1;
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}

// FUN_004ad110 @ 0x004ad110 (SporeApp(V2).c:81262) [ci_lift, unknown_ret]
undefined4 FUN_004ad110_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  char cVar3;
  int local_c;
  
  local_c = 0;
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar2 = *(int *)(param_1 + 0x18);
  for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
    cVar3 = FUN_0043e920(*(int *)(*(int *)(param_1 + 0x18) + local_c * 4));
    if (cVar3 != '\0') {
      FUN_0043e9c0(*(int *)(*(int *)(param_1 + 0x18) + local_c * 4));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004ad1a0 @ 0x004ad1a0 (SporeApp(V2).c:81284)
void FUN_004ad1a0(int param_1)
{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  
  local_c = 0;
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar2 = *(int *)(param_1 + 0x18);
  for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
    FUN_0043ea40(*(void **)(*(int *)(param_1 + 0x18) + local_c * 4),1);
  }
  return;
}

// FUN_004ad210 @ 0x004ad210 (SporeApp(V2).c:81302)
void FUN_004ad210(void *this, uint param_1)
{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  
  local_c = 0;
  iVar1 = *(int *)((int)this + 0x1c);
  iVar2 = *(int *)((int)this + 0x18);
  for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
    FUN_0044b7b0(*(void **)(*(int *)((int)this + 0x18) + local_c * 4),param_1);
  }
  return;
}

// FUN_004ad280 @ 0x004ad280 (SporeApp(V2).c:81320) [vcall_this]
void FUN_004ad280(int *param_1)
{
  int iVar1;
  int iVar2;
  int local_c;
  
  (**(code **)*param_1)((void *)(param_1), &DAT_013ec468);
  (**(code **)(*param_1 + 8))((void *)(param_1), &DAT_013ec468);
  local_c = 0;
  iVar1 = param_1[7];
  iVar2 = param_1[6];
  for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
    FUN_00451400(*(void **)(param_1[6] + local_c * 4));
  }
  FUN_00454280(param_1 + 6,(int *)param_1[6],(int *)param_1[7]);
  return;
}

// FUN_004ad330 @ 0x004ad330 (SporeApp(V2).c:81341) [ci_lift]
void FUN_004ad330_ghidra(int *param_1)
{
  FUN_004ad280(param_1);
  if (param_1[0xc] != 0) {
    FUN_004b9570(param_1[0xc]);
  }
  return;
}

// FUN_004ad370 @ 0x004ad370 (SporeApp(V2).c:81353)
void FUN_004ad370(void *this, int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 local_10;
  
  piVar4 = (int *)((int)this + 0x30);
  if (param_1 != *piVar4) {
    puVar1 = (undefined4 *)*piVar4;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    *piVar4 = param_1;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00453540(puVar1);
    }
  }
  uVar5 = FUN_004b91c0(param_1);
  local_10 = 0;
  iVar2 = *(int *)((int)this + 0x1c);
  iVar3 = *(int *)((int)this + 0x18);
  for (; local_10 < iVar2 - iVar3 >> 2; local_10 = local_10 + 1) {
    FUN_00451e20(*(void **)(*(int *)((int)this + 0x18) + local_10 * 4),uVar5);
  }
  FUN_004b94a0(*(void **)((int)this + 0x30),(int)this);
  return;
}

// FUN_004ad450 @ 0x004ad450 (SporeApp(V2).c:81387)
undefined4 FUN_004ad450(int param_1)
{
  return *(undefined4 *)(param_1 + 0x30);
}

// FUN_004ad470 @ 0x004ad470 (SporeApp(V2).c:81395)
void FUN_004ad470(void *this, undefined4 param_1)
{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  
  local_c = 0;
  iVar1 = *(int *)((int)this + 0x1c);
  iVar2 = *(int *)((int)this + 0x18);
  for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
    FUN_00451e50(*(void **)(*(int *)((int)this + 0x18) + local_c * 4),param_1);
  }
  return;
}

// FUN_004ad4e0 @ 0x004ad4e0 (SporeApp(V2).c:81413)
void FUN_004ad4e0(int param_1)
{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  
  local_c = 0;
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar2 = *(int *)(param_1 + 0x18);
  for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
    FUN_00451e50(*(void **)(*(int *)(param_1 + 0x18) + local_c * 4),local_c + 1);
  }
  return;
}

// FUN_004ad550 @ 0x004ad550 (SporeApp(V2).c:81431) [frame]
void * FUN_004ad550(void *this, void *param_1, int param_2_)
{
  GHIDRA_FRAME(0x58);
  char param_2 = (char)param_2_;
  undefined4 *puVar1;
  uint uVar2;
  float *pfVar3;
#define local_58 GHIDRA_FARR(undefined1, [24], 0x58)
#define local_40 GHIDRA_FARR(undefined1, [24], 0x40)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_00409c00(&local_20);
  FUN_00409c00(&local_20);
  local_8 = *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 2;
  if (local_8 != 0) {
    puVar1 = FUN_0044ae00((void *)**(undefined4 **)((int)this + 0x18),local_40,0,'\0','\0');
    local_14 = puVar1[3];
    local_10 = puVar1[4];
    local_c = puVar1[5];
    local_20 = *puVar1;
    local_1c = puVar1[1];
    local_18 = puVar1[2];
    local_28 = 1;
    local_24 = *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 2;
    for (; local_28 < local_24; local_28 = local_28 + 1) {
      if ((param_2 == '\0') ||
         (uVar2 = FUN_00435d40(*(int *)(*(int *)((int)this + 0x18) + local_28 * 4)),
         (uVar2 & 0xff) != 0)) {
        pfVar3 = FUN_0044ae00(*(void **)(*(int *)((int)this + 0x18) + local_28 * 4),local_58,0,'\0',
                              '\0');
        FUN_0043f050(&local_20,pfVar3);
      }
    }
  }
  FUN_00511140(param_1,&local_20);
  return param_1;
}
#undef local_58
#undef local_40
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004ad6f0 @ 0x004ad6f0 (SporeApp(V2).c:81480) [frame]
void FUN_004ad6f0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x68);
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FARR(undefined1, [24], 0x5c)
#define local_44 GHIDRA_FVAR(ushort, 0x44)
#define local_42 GHIDRA_FVAR(short, 0x42)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FARR(undefined4, [9], 0x30)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  bVar1 = FUN_00526430((int *)((int)this + 200));
  if (bVar1) {
    FUN_004aff80(param_1,*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 2);
    local_c = 0;
    local_8 = *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 2;
    for (; local_c < local_8; local_c = local_c + 1) {
      puVar2 = (undefined4 *)(local_c * 0x18 + *param_1);
      puVar3 = FUN_0044ae00(*(void **)(*(int *)((int)this + 0x18) + local_c * 4),local_5c,2,'\x01',
                            '\0');
      puVar2[3] = puVar3[3];
      puVar2[4] = puVar3[4];
      puVar2[5] = puVar3[5];
      *puVar2 = *puVar3;
      puVar2[1] = puVar3[1];
      puVar2[2] = puVar3[2];
      if ((*(uint *)(*(int *)(*(int *)((int)this + 0x18) + local_c * 4) + 0xdc8) & 0x400) != 0) {
        local_60 = 1.1;
        FUN_0041dba0((float *)(local_c * 0x18 + *param_1),&local_60);
        local_64 = 1.1;
        FUN_0041dba0((float *)(*param_1 + 0xc + local_c * 0x18),&local_64);
      }
      FUN_00409930(&local_44);
      iVar4 = *(int *)(*(int *)((int)this + 0x18) + local_c * 4);
      local_40 = *(undefined4 *)(iVar4 + 0x48);
      local_3c = *(undefined4 *)(iVar4 + 0x4c);
      local_38 = *(undefined4 *)(iVar4 + 0x50);
      puVar2 = (undefined4 *)(*(int *)(*(int *)((int)this + 0x18) + local_c * 4) + 0x60);
      puVar3 = local_30;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      local_44 = local_44 | 6;
      local_34 = *(undefined4 *)(*(int *)(*(int *)((int)this + 0x18) + local_c * 4) + 0x1d8);
      local_42 = local_42 + 3;
      FUN_00409dd0((void *)(local_c * 0x18 + *param_1),&local_44);
    }
  }
  else {
    FUN_004b1cc0(param_1,*(undefined4 **)((int)this + 200),*(undefined4 **)((int)this + 0xcc));
  }
  return;
}
#undef local_64
#undef local_60
#undef local_5c
#undef local_44
#undef local_42
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_c
#undef local_8

// FUN_004ada40 @ 0x004ada40 (SporeApp(V2).c:81547)
void FUN_004ada40(void *this, undefined4 *param_1)
{
  FUN_004b1cc0((void *)((int)this + 200),(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  return;
}

// FUN_004ada80 @ 0x004ada80 (SporeApp(V2).c:81556)
void FUN_004ada80(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x38) = param_1;
  return;
}

// FUN_004adaa0 @ 0x004adaa0 (SporeApp(V2).c:81565)
float10 FUN_004adaa0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x38);
}

// FUN_004adac0 @ 0x004adac0 (SporeApp(V2).c:81573)
void FUN_004adac0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x3c) = param_1;
  return;
}

// FUN_004adae0 @ 0x004adae0 (SporeApp(V2).c:81582)
void FUN_004adae0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x40) = param_1;
  return;
}

// FUN_004adb00 @ 0x004adb00 (SporeApp(V2).c:81591)
float10 FUN_004adb00(int param_1)
{
  return (float10)*(float *)(param_1 + 0x40);
}

// FUN_004adb20 @ 0x004adb20 (SporeApp(V2).c:81599)
void FUN_004adb20(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x44) = param_1;
  return;
}

// FUN_004adb40 @ 0x004adb40 (SporeApp(V2).c:81608)
float10 FUN_004adb40(int param_1)
{
  return (float10)*(float *)(param_1 + 0x44);
}

// FUN_004adb60 @ 0x004adb60 (SporeApp(V2).c:81616)
void FUN_004adb60(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x4e) = param_1;
  return;
}

// FUN_004adb80 @ 0x004adb80 (SporeApp(V2).c:81625)
undefined1 FUN_004adb80(int param_1)
{
  return *(undefined1 *)(param_1 + 0x4c);
}

// SetSkinNeedsUpdating @ 0x004adba0 (SporeApp(V2).c:81633)
void SetSkinNeedsUpdating(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x4c) = param_1;
  return;
}

// FUN_004adbc0 @ 0x004adbc0 (SporeApp(V2).c:81642)
undefined1 FUN_004adbc0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x4d);
}

// SP_cSPEditorModel_SetChanged @ 0x004adbe0 (SporeApp(V2).c:81650)
void SP_cSPEditorModel_SetChanged(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x4d) = param_1;
  return;
}

// FUN_004adc00 @ 0x004adc00 (SporeApp(V2).c:81659)
void FUN_004adc00(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x48) = param_1;
  return;
}

// FUN_004adc20 @ 0x004adc20 (SporeApp(V2).c:81668) [ci_lift, unknown_ret]
undefined4 FUN_004adc20_ghidra(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x4f) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004adc40 @ 0x004adc40 (SporeApp(V2).c:81677)
undefined1 FUN_004adc40(int param_1)
{
  return *(undefined1 *)(param_1 + 0x4f);
}

// FUN_004adc60 @ 0x004adc60 (SporeApp(V2).c:81685)
undefined4 FUN_004adc60(void *this, int param_1)
{
  return *(undefined4 *)((int)this + param_1 * 4 + 0x8c);
}

// FUN_004adc80 @ 0x004adc80 (SporeApp(V2).c:81693)
undefined4 FUN_004adc80(void *this, int param_1)
{
  return *(undefined4 *)((int)this + param_1 * 4 + 0x98);
}

// FUN_004adca0 @ 0x004adca0 (SporeApp(V2).c:81701)
undefined4 * FUN_004adca0(void *this, undefined4 *param_1, int param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((int)this + param_2 * 0xc + 0xa4);
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  return param_1;
}

// FUN_004adcf0 @ 0x004adcf0 (SporeApp(V2).c:81715)
void FUN_004adcf0(void *this, int param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + param_1 * 4 + 0x8c) = param_2;
  return;
}

// FUN_004add10 @ 0x004add10 (SporeApp(V2).c:81724)
void FUN_004add10(void *this, int param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + param_1 * 4 + 0x98) = param_2;
  return;
}

// FUN_004add30 @ 0x004add30 (SporeApp(V2).c:81733)
void FUN_004add30(void *this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((int)this + param_1 * 0xc + 0xa4);
  *puVar1 = param_2;
  puVar1[1] = param_3;
  puVar1[2] = param_4;
  return;
}

// FUN_004add60 @ 0x004add60 (SporeApp(V2).c:81748) [frame, vcall_this]
void FUN_004add60(void *this, short *param_1)
{
  GHIDRA_FRAME(0x238);
  short *psVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_234 GHIDRA_FVAR(short *, 0x234)
#define local_228 GHIDRA_FVAR(short *, 0x228)
#define local_224 GHIDRA_FVAR(short *, 0x224)
#define local_21c GHIDRA_FARR(short, [256], 0x21c)
#define local_1c GHIDRA_FARR(void *, [2], 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  for (local_224 = param_1; *local_224 != 0; local_224 = local_224 + 1) {
  }
  FUN_00423650((void *)((int)this + 0x5c),param_1,param_1 + ((int)local_224 - (int)param_1 >> 1));
  FUN_00931250(param_1,(int)local_21c);
  for (local_228 = local_21c; *local_228 != 0; local_228 = local_228 + 1) {
  }
  FUN_00423650((void *)((int)this + 0x7c),local_21c,
               local_21c + ((int)local_228 - (int)local_21c >> 1));
  psVar1 = *(short **)((int)this + 0x80);
  for (local_234 = *(short **)((int)this + 0x7c); local_234 != psVar1; local_234 = local_234 + 1) {
    if (*local_234 == 0x21) {
      *local_234 = 0x5f;
    }
  }
  local_c = 0;
  uVar3 = *(undefined4 *)((int)this + 0x5c);
  local_1c[0] = this;
  uStack_14 = uVar3;
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x7aa519dc,local_1c,0,piVar2,this,uVar3);
  return;
}
#undef local_234
#undef local_228
#undef local_224
#undef local_21c
#undef local_1c
#undef uStack_14
#undef local_c

// FUN_004adf20 @ 0x004adf20 (SporeApp(V2).c:81787) [frame, vcall_this]
void FUN_004adf20(void *this, short *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
#define local_20 GHIDRA_FVAR(short *, 0x20)
#define local_1c GHIDRA_FARR(void *, [2], 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  for (local_20 = param_1; *local_20 != 0; local_20 = local_20 + 1) {
  }
  FUN_00423650((void *)((int)this + 0x6c),param_1,param_1 + ((int)local_20 - (int)param_1 >> 1));
  local_c = 0;
  uStack_14 = *(undefined4 *)((int)this + 0x6c);
  local_1c[0] = this;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x14418c3f,local_1c,0);
  return;
}
#undef local_20
#undef local_1c
#undef uStack_14
#undef local_c

// SetInStarManagerStressTest @ 0x004adfc0 (SporeApp(V2).c:81809) [ci_lift, unknown_ret]
undefined4 SetInStarManagerStressTest_ghidra(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x51) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004adfe0 @ 0x004adfe0 (SporeApp(V2).c:81818)
undefined4 FUN_004adfe0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x5c);
}

// GetCurrentTerrainSphere @ 0x004ae000 (SporeApp(V2).c:81826)
undefined4 GetCurrentTerrainSphere(int param_1)
{
  return *(undefined4 *)(param_1 + 0x7c);
}

// FUN_004ae020 @ 0x004ae020 (SporeApp(V2).c:81834)
undefined4 FUN_004ae020(int param_1)
{
  return *(undefined4 *)(param_1 + 0x6c);
}

// FUN_004ae040 @ 0x004ae040 (SporeApp(V2).c:81842)
void FUN_004ae040(void *param_1)
{
  int iVar1;
  void *pvVar2;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_004accf0((int)param_1);
  for (; (int)local_8 < iVar1; local_8 = local_8 + 1) {
    pvVar2 = (void *)FUN_004accb0(param_1,local_8);
    FUN_00437890(pvVar2);
  }
  return;
}

// FUN_004ae090 @ 0x004ae090 (SporeApp(V2).c:81860)
void FUN_004ae090(void *this, int param_1)
{
  int iVar1;
  void *this_00;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_004accf0((int)this);
  for (; (int)local_8 < iVar1; local_8 = local_8 + 1) {
    this_00 = (void *)FUN_004accb0(this,local_8);
    FUN_00437a60(this_00,param_1,'\0');
  }
  return;
}

// FUN_004ae0f0 @ 0x004ae0f0 (SporeApp(V2).c:81881) [ci_lift, regvars, stackref]
char FUN_004ae0f0_ghidra(void *param_1)
{
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffb8;
  char cVar1;
  int iVar2;
  void *this;
  float fVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  float in_stack_ffffffb8;
  undefined4 uVar6;
  uint uVar7;
  char local_3c;
  uint local_c;
  char local_5;
  
  local_5 = '\x01';
  local_c = 0;
  iVar2 = FUN_004accf0((int)param_1);
  for (; (int)local_c < iVar2; local_c = local_c + 1) {
    uVar6 = 0x4ae132;
    uVar7 = local_c;
    this = (void *)FUN_004accb0(param_1,local_c);
    if (((*(int *)((int)this + 0x33c) != 0) && ((*(uint *)((int)this + 0xdc8) & 0x80) == 0)) &&
       ((*(uint *)((int)this + 0xdc8) & 0x80000000) == 0)) {
      puVar4 = &stack0xffffffb8;
      uVar5 = 1;
      fVar3 = 6.876899e-39;
      FUN_004381e0(this,(float *)&stack0xffffffb8,'\x01');
      FUN_00438120(this,(float *)&stack0xffffffac,'\x01');
      cVar1 = FUN_00437b00(this,fVar3,puVar4,uVar5,in_stack_ffffffb8,uVar6,uVar7);
      if ((local_5 == '\0') || (cVar1 == '\0')) {
        local_3c = '\0';
      }
      else {
        local_3c = '\x01';
      }
      local_5 = local_3c;
    }
  }
  return local_5;
}

// FUN_004ae250 @ 0x004ae250 (SporeApp(V2).c:81926)
void FUN_004ae250(void)
{
  return;
}

// FUN_004ae260 @ 0x004ae260 (SporeApp(V2).c:81934)
undefined4 FUN_004ae260(void *this, undefined4 *param_1, int param_2, int param_3_, int param_4_)
{
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined1 local_44;
  undefined4 local_10;
  undefined4 local_8;
  
  *(undefined1 *)((int)this + 0x2c) = 1;
  piVar6 = (int *)((int)this + 0x30);
  if (param_2 != *piVar6) {
    puVar1 = (undefined4 *)*piVar6;
    if (param_2 != 0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    }
    *piVar6 = param_2;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00453540(puVar1);
    }
  }
  local_8 = 0;
  if (param_2 != 0) {
    local_8 = FUN_004b91c0(param_2);
  }
  local_10 = 0;
  iVar2 = *(int *)((int)this + 0x1c);
  iVar3 = *(int *)((int)this + 0x18);
  for (; local_10 < iVar2 - iVar3 >> 2; local_10 = local_10 + 1) {
    cVar4 = FUN_00450f70(*(void **)(*(int *)((int)this + 0x18) + local_10 * 4),param_1,local_8,
                         *(int *)((int)this + 0x38),param_3,param_4);
    if ((cVar4 == '\0') || (*(char *)((int)this + 0x2c) == '\0')) {
      local_44 = 0;
    }
    else {
      local_44 = 1;
    }
    *(undefined1 *)((int)this + 0x2c) = local_44;
  }
  uVar5 = 0;
  if (*(int *)((int)this + 0x30) != 0) {
    uVar5 = FUN_004b94a0(*(void **)((int)this + 0x30),(int)this);
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_004ae3b0 @ 0x004ae3b0 (SporeApp(V2).c:81989) [code_label, dup_call_resolved, frame, vcall_this]
undefined4 FUN_004ae3b0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x3f0);
  extern uint LAB_004ae6ab();
  undefined4 *puVar1;
  ushort uVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int iVar10;
  bool bVar11;
#define local_3f0 GHIDRA_FVAR(int, 0x3f0)
#define local_3e4 GHIDRA_FVAR(int *, 0x3e4)
#define local_3d8 GHIDRA_FVAR(int, 0x3d8)
#define local_3d0 GHIDRA_FVAR(ushort *, 0x3d0)
#define local_3cc GHIDRA_FVAR(ushort *, 0x3cc)
#define local_2f8 GHIDRA_FVAR(uint, 0x2f8)
#define local_2ac GHIDRA_FARR(undefined1, [36], 0x2ac)
#define local_288 GHIDRA_FVAR(int *, 0x288)
#define local_284 GHIDRA_FVAR(undefined4 *, 0x284)
#define local_280 GHIDRA_FVAR(int *, 0x280)
#define local_27c GHIDRA_FVAR(int, 0x27c)
#define local_278 GHIDRA_FVAR(int, 0x278)
#define local_274 GHIDRA_FVAR(int *, 0x274)
#define local_26d GHIDRA_FVAR(undefined1, 0x26d)
#define local_26c GHIDRA_FVAR(int *, 0x26c)
#define local_268 GHIDRA_FVAR(int, 0x268)
#define local_264 GHIDRA_FVAR(int *, 0x264)
#define local_260 GHIDRA_FVAR(int, 0x260)
#define local_25c GHIDRA_FVAR(int, 0x25c)
#define local_258 GHIDRA_FVAR(uint, 0x258)
#define local_254 GHIDRA_FVAR(uint, 0x254)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(ushort *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_28 = this;
  local_18 = FUN_004b0010(param_1,param_1);
  if (local_18 == 0) {
    uVar5 = 0;
  }
  else {
    local_10 = (undefined4 *)(local_18 + 0x18);
    local_8 = (*(int *)(local_18 + 0x9c) - *(int *)(local_18 + 0x98)) / 0x1d8;
    *(undefined4 *)((int)local_28 + 0x58) = *local_10;
    *(undefined4 *)((int)local_28 + 0x54) = 0;
    local_14 = FUN_00432f10(*(int *)((int)local_28 + 0x58));
    if (local_14 != -1) {
      local_30 = 0x51ce36a;
      local_2c = (int *)0x0;
      piVar6 = (int *)PropertyManager();
      piVar7 = FUN_0041d870((int *)&local_2c);
      (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), local_14,DAT_015d68a8,piVar7);
      FUN_004af210(local_2c,0x51ce36a,(undefined4 *)((int)local_28 + 0x54));
      if (local_2c != (int *)0x0) {
        (**(code **)(*local_2c + 4))((void *)(local_2c));
      }
    }
    piVar6 = (int *)((int)this + 0x5c);
    if (*piVar6 != *(int *)((int)this + 0x60)) {
      *(undefined2 *)*piVar6 = 0;
      *(int *)((int)this + 0x60) = *piVar6;
    }
    piVar6 = (int *)((int)this + 0x6c);
    if (*piVar6 != *(int *)((int)this + 0x70)) {
      *(undefined2 *)*piVar6 = 0;
      *(int *)((int)this + 0x70) = *piVar6;
    }
    piVar6 = (int *)((int)this + 0x7c);
    if (*piVar6 != *(int *)((int)this + 0x80)) {
      *(undefined2 *)*piVar6 = 0;
      *(int *)((int)this + 0x80) = *piVar6;
    }
    local_24 = *(undefined4 *)(local_18 + 8);
    local_1c = *(undefined4 *)(local_18 + 0x10);
    local_20 = 0x30bdee3;
    local_c = (int *)0x0;
    piVar7 = (int *)FUN_0067dcd0();
    piVar6 = local_c;
    if (local_c != (int *)0x0) {
      local_c = (int *)0x0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    cVar4 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7), &local_24,&local_c,0,0,0,0);
    if ((cVar4 != '\0') && (local_34 = FUN_00421f60((int *)&local_c), local_34 != 0)) {
      local_38 = (ushort *)FUN_00414e10(local_34);
      local_3c = FUN_005508c0(local_34);
      local_3cc = &DAT_013ec468;
      local_3d0 = local_38;
      do {
        uVar2 = *local_3d0;
        bVar11 = uVar2 < *local_3cc;
        if (uVar2 != *local_3cc) {
LAB_004ae6ab: ;
          local_3d8 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_004ae6b6;
        }
        if (uVar2 == 0) break;
        uVar2 = local_3d0[1];
        bVar11 = uVar2 < local_3cc[1];
        if (uVar2 != local_3cc[1]) goto LAB_004ae6ab;
        local_3d0 = local_3d0 + 2;
        local_3cc = local_3cc + 2;
      } while (uVar2 != 0);
      local_3d8 = 0;
LAB_004ae6b6: ;
      if (local_3d8 != 0) {
        (*(code *)**(undefined4 **)this)((void *)(this), local_38);
      }
      (**(code **)(*(int *)this + 8))((void *)(this), local_3c);
    }
    for (local_40 = 0; local_40 < 3; local_40 = local_40 + 1) {
      *(undefined4 *)((int)local_28 + local_40 * 4 + 0x8c) = local_10[local_40 + 2];
      *(undefined4 *)((int)local_28 + local_40 * 4 + 0x98) = local_10[local_40 + 5];
      puVar9 = local_10 + local_40 * 3 + 8;
      puVar1 = (undefined4 *)((int)local_28 + local_40 * 0xc + 0xa4);
      *puVar1 = *puVar9;
      puVar1[1] = puVar9[1];
      puVar1[2] = puVar9[2];
    }
    *(undefined4 *)((int)local_28 + 0xdc) = local_10[1];
    FUN_00454280((undefined4 *)((int)local_28 + 0x18),*(int **)((int)local_28 + 0x18),
                 *(int **)((int)local_28 + 0x1c));
    FUN_004afbf0((void *)((int)local_28 + 0x18),local_8);
    FUN_00540470(&local_258);
    FUN_004c5e30((int *)&local_258);
    FUN_004b0560(&local_258,local_8,0);
    for (local_25c = 0; local_25c < (int)local_8; local_25c = local_25c + 1) {
      if (*(uint *)(*(int *)(local_18 + 0x98) + 8 + local_25c * 0x1d8) < local_8) {
        piVar6 = (int *)(local_258 + *(int *)(local_25c * 0x1d8 + *(int *)(local_18 + 0x98) + 8) * 4
                        );
        *piVar6 = *piVar6 + 1;
      }
    }
    for (local_260 = 0; local_260 < (int)local_8; local_260 = local_260 + 1) {
      local_284 = (undefined4 *)DoAllocateBuckets_e68c90(0xe08,"Editor",0);
      if (local_284 == (undefined4 *)0x0) {
        local_3e4 = (int *)0x0;
      }
      else {
        local_3e4 = FUN_004346b0(local_284);
      }
      local_264 = local_3e4;
      piVar6 = (int *)(*(int *)((int)local_28 + 0x18) + local_260 * 4);
      if (local_3e4 != (int *)*piVar6) {
        piVar7 = (int *)*piVar6;
        if (local_3e4 != (int *)0x0) {
          (**(code **)(*local_3e4 + 4))((void *)(local_3e4));
        }
        *piVar6 = (int)local_264;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 8))((void *)(piVar7));
        }
      }
      FUN_004e0880(local_264 + 0xd0,*(uint *)(local_258 + local_260 * 4));
    }
    for (local_2f8 = local_258; local_2f8 < local_254; local_2f8 = local_2f8 + 4) {
    }
    FUN_00425990((int *)&local_258);
    for (local_268 = 0; local_268 < (int)local_8; local_268 = local_268 + 1) {
      local_274 = *(int **)(*(int *)((int)local_28 + 0x18) + local_268 * 4);
      local_26c = (int *)(local_268 * 0x1d8 + *(int *)(local_18 + 0x98));
      local_274[10] = (int)local_28;
      local_26d = *(char *)((int)local_26c + 0x81) != '\0';
      if ((bool)local_26d) {
        local_274[0x373] = local_274[0x373] | 0x2000000;
      }
      else {
        local_274[0x373] = local_274[0x373] & 0xfdffffff;
      }
      if (local_26c[3] != -1) {
        if ((bool)local_26d) {
          piVar6 = local_274 + 0xf8;
          if (*piVar6 != 0) {
            piVar7 = (int *)*piVar6;
            *piVar6 = 0;
            if (piVar7 != (int *)0x0) {
              (**(code **)(*piVar7 + 8))((void *)(piVar7));
            }
          }
        }
        else {
          piVar7 = local_274 + 0xf8;
          piVar6 = *(int **)(*(int *)((int)local_28 + 0x18) + local_26c[3] * 4);
          if (piVar6 != (int *)*piVar7) {
            piVar3 = (int *)*piVar7;
            if (piVar6 != (int *)0x0) {
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
            *piVar7 = (int)piVar6;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 8))((void *)(piVar3));
            }
          }
        }
        piVar7 = local_274 + 0xf9;
        piVar6 = *(int **)(*(int *)((int)local_28 + 0x18) + local_26c[3] * 4);
        if (piVar6 != (int *)*piVar7) {
          piVar3 = (int *)*piVar7;
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
          *piVar7 = (int)piVar6;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 8))((void *)(piVar3));
          }
        }
      }
      if (local_26c[2] != -1) {
        piVar7 = local_274 + 0xcf;
        piVar6 = *(int **)(*(int *)((int)local_28 + 0x18) + local_26c[2] * 4);
        if (piVar6 != (int *)*piVar7) {
          piVar3 = (int *)*piVar7;
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
          *piVar7 = (int)piVar6;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 8))((void *)(piVar3));
          }
        }
        local_288 = local_274;
        if (local_274 != (int *)0x0) {
          (**(code **)(*local_274 + 4))((void *)(local_274));
        }
        FUN_004541f0((void *)(local_274[0xcf] + 0x340),(int *)&local_288);
        if (local_288 != (int *)0x0) {
          (**(code **)(*local_288 + 8))((void *)(local_288));
        }
      }
      local_274[8] = *local_26c;
      local_274[7] = local_26c[1];
      local_274[0x76] = local_26c[4];
      local_274[0x12] = local_26c[5];
      local_274[0x13] = local_26c[6];
      local_274[0x14] = local_26c[7];
      piVar6 = local_26c + 0xe;
      piVar7 = local_274 + 0x2a;
      for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
        *piVar7 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
      piVar6 = local_26c + 0x17;
      piVar7 = local_274 + 0x3c;
      for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
        *piVar7 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
      piVar6 = _Unchecked_idl0_T_dup2(local_2ac,(int)(local_274 + 0x3c),(float *)(local_274 + 0x2a));
      piVar7 = local_274 + 0x18;
      for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
        *piVar7 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
      local_274[0xe8] = local_26c[8];
      local_274[0xe9] = local_26c[9];
      local_274[0xea] = local_26c[10];
      local_274[0xeb] = local_26c[0xb];
      local_274[0xec] = local_26c[0xc];
      local_274[0xed] = local_26c[0xd];
      local_274[0x73] = local_26c[0x21];
      local_274[0x74] = local_26c[0x22];
      if ((float)local_26c[0x23] == 0.0) {
        local_3f0 = 0x3f800000;
      }
      else {
        local_3f0 = local_26c[0x23];
      }
      local_274[0x75] = local_3f0;
      puVar8 = (uint *)(local_274 + 0x372);
      if ((char)local_26c[0x20] == '\0') {
        *puVar8 = *puVar8 & 0xffffefff;
      }
      else {
        *puVar8 = *puVar8 | 0x1000;
      }
      FUN_004d04f0(local_274 + 0x1c1,local_26c + 0x25,(int)(local_26c + local_26c[0x24] + 0x25));
      FUN_004d04f0(local_274 + 0x1cf,local_26c + 0x2d,(int)(local_26c + local_26c[0x24] + 0x2d));
      local_27c = 0;
      local_278 = local_26c[0x35];
      for (; local_27c < local_278; local_27c = local_27c + 1) {
        local_280 = FUN_00454420(local_274 + 0x132,local_26c + local_27c + 0x36);
        *local_280 = local_26c[local_27c + 0x3e];
        piVar6 = local_26c + local_27c * 3 + 0x46;
        local_280[1] = *piVar6;
        local_280[2] = piVar6[1];
        local_280[3] = piVar6[2];
        piVar6 = local_26c + local_27c * 3 + 0x5e;
        local_280[4] = *piVar6;
        local_280[5] = piVar6[1];
        local_280[6] = piVar6[2];
      }
    }
    puVar9 = (undefined4 *)((int)local_28 + 0xc);
    *puVar9 = *(undefined4 *)(local_18 + 8);
    *(undefined4 *)((int)local_28 + 0x10) = *(undefined4 *)(local_18 + 0xc);
    *(undefined4 *)((int)local_28 + 0x14) = *(undefined4 *)(local_18 + 0x10);
    if (local_c != (int *)0x0) {
      puVar9 = (undefined4 *)(**(code **)(*local_c + 4))((void *)(local_c));
    }
    uVar5 = CONCAT31((int3)((uint)puVar9 >> 8),1);
  }
  return uVar5;
}
#undef local_3f0
#undef local_3e4
#undef local_3d8
#undef local_3d0
#undef local_3cc
#undef local_2f8
#undef local_2ac
#undef local_288
#undef local_284
#undef local_280
#undef local_27c
#undef local_278
#undef local_274
#undef local_26d
#undef local_26c
#undef local_268
#undef local_264
#undef local_260
#undef local_25c
#undef local_258
#undef local_254
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004af210 @ 0x004af210 (SporeApp(V2).c:82314) [frame, regvars, vcall_this]
uint FUN_004af210(int *param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  uint in_EAX;
  uint uVar1;
  undefined4 *puVar2;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2,&local_8);
    in_EAX = uVar1 & 0xff;
    if ((in_EAX != 0) && (*(short *)((int)local_8 + 0x12) == 10)) {
      puVar2 = FUN_0041ea00(local_8);
      *param_3 = *puVar2;
      return CONCAT31((int3)((uint)puVar2 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_8

// FUN_004af260 @ 0x004af260 (SporeApp(V2).c:82341) [frame]
uint FUN_004af260(void *this, int *param_1)
{
  GHIDRA_FRAME(0x320);
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
#define local_320 GHIDRA_FVAR(int *, 0x320)
#define local_31c GHIDRA_FVAR(int *, 0x31c)
#define local_6c GHIDRA_FARR(int, [3], 0x6c)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  if ((void *)(uint)*(byte *)((int)this + 0x2c) == (void *)0x0) {
    uVar2 = (uint)this & 0xffffff00;
  }
  else {
    local_1c = this;
    local_10 = FUN_004b0010((void *)(uint)*(byte *)((int)this + 0x2c),param_1);
    if (local_10 == 0) {
      uVar2 = 0;
    }
    else {
      local_5 = '\0';
      local_18 = FUN_004bb860(*(uint *)((int)this + 0x58));
      if (((local_18 == 0x3d97a8e4) || (local_18 == 0x2b978c46)) || (local_18 == 0x438f6347)) {
        local_5 = '\x01';
      }
      local_14 = *(int *)((int)local_1c + 0x1c) - *(int *)((int)local_1c + 0x18) >> 2;
      local_20 = *(int *)((int)local_1c + 0x18);
      for (local_24 = 0; local_24 < (int)local_14; local_24 = local_24 + 1) {
        *(int *)(*(int *)(local_20 + local_24 * 4) + 0xe04) = local_24;
      }
      local_c = (undefined4 *)(local_10 + 0x18);
      FUN_004afdd0((void *)(local_10 + 0x98),0);
      FUN_004afd00((void *)(local_10 + 0x98),local_14);
      memset((void *)(local_10 + 0x18),0,0x80);
      memset(*(void **)(local_10 + 0x98),0,
             ((*(int *)(local_10 + 0x9c) - *(int *)(local_10 + 0x98)) / 0x1d8) * 0x1d8);
      *local_c = *(undefined4 *)((int)local_1c + 0x58);
      for (local_28 = 0; local_28 < 3; local_28 = local_28 + 1) {
        local_c[local_28 + 2] = *(undefined4 *)((int)local_1c + local_28 * 4 + 0x8c);
        local_c[local_28 + 5] = *(undefined4 *)((int)local_1c + local_28 * 4 + 0x98);
        puVar5 = (undefined4 *)((int)local_1c + local_28 * 0xc + 0xa4);
        puVar4 = local_c + local_28 * 3 + 8;
        *puVar4 = *puVar5;
        puVar4[1] = puVar5[1];
        puVar4[2] = puVar5[2];
      }
      local_c[1] = *(undefined4 *)((int)local_1c + 0xdc);
      for (local_2c = 0; local_2c < (int)local_14; local_2c = local_2c + 1) {
        local_34 = (undefined4 *)(local_2c * 0x1d8 + *(int *)(local_10 + 0x98));
        local_40 = *(int *)(local_20 + local_2c * 4);
        *local_34 = *(undefined4 *)(local_40 + 0x20);
        local_34[1] = *(undefined4 *)(local_40 + 0x1c);
        local_34[2] = 0xffffffff;
        if (((*(int *)(local_40 + 0x33c) != 0) && (*(int *)(local_40 + 0x33c) != local_40)) &&
           ((local_44 = *(uint *)(*(int *)(local_40 + 0x33c) + 0xe04), local_44 < local_14 &&
            (*(int *)(local_20 + local_44 * 4) == *(int *)(local_40 + 0x33c))))) {
          local_34[2] = local_44;
        }
        local_34[3] = 0xffffffff;
        if (((*(int *)(local_40 + 0x3e0) != 0) && (*(int *)(local_40 + 0x3e0) != local_40)) &&
           ((local_48 = *(uint *)(*(int *)(local_40 + 0x3e0) + 0xe04), local_48 < local_14 &&
            (*(int *)(local_20 + local_48 * 4) == *(int *)(local_40 + 0x3e0))))) {
          local_34[3] = local_48;
        }
        if (((((*(uint *)(local_40 + 0xdcc) & 0x2000000) != 0) &&
             (*(undefined1 *)((int)local_34 + 0x81) = 1, *(int *)(local_40 + 0x3e4) != 0)) &&
            (*(int *)(local_40 + 0x3e4) != local_40)) &&
           ((local_4c = *(uint *)(*(int *)(local_40 + 0x3e4) + 0xe04), local_4c < local_14 &&
            (*(int *)(local_20 + local_4c * 4) == *(int *)(local_40 + 0x3e4))))) {
          local_34[3] = local_4c;
        }
        local_34[4] = *(undefined4 *)(local_40 + 0x1d8);
        local_34[5] = *(undefined4 *)(local_40 + 0x48);
        local_34[6] = *(undefined4 *)(local_40 + 0x4c);
        local_34[7] = *(undefined4 *)(local_40 + 0x50);
        if ((*(char *)((int)this + 0x4f) != '\0') && (iVar3 = FUN_0044f220(local_40), iVar3 == 0)) {
          local_34[5] = 0;
        }
        puVar4 = (undefined4 *)(local_40 + 0xa8);
        puVar5 = local_34 + 0xe;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        puVar4 = (undefined4 *)(local_40 + 0xf0);
        puVar5 = local_34 + 0x17;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        local_34[8] = *(undefined4 *)(local_40 + 0x3a0);
        local_34[9] = *(undefined4 *)(local_40 + 0x3a4);
        local_34[10] = *(undefined4 *)(local_40 + 0x3a8);
        local_34[0xb] = *(undefined4 *)(local_40 + 0x3ac);
        local_34[0xc] = *(undefined4 *)(local_40 + 0x3b0);
        local_34[0xd] = *(undefined4 *)(local_40 + 0x3b4);
        local_34[0x21] = *(undefined4 *)(local_40 + 0x1cc);
        if ((*(uint *)(local_40 + 0xdc8) & 0x800) != 0) {
          local_34[0x22] = *(undefined4 *)(local_40 + 0x1d0);
        }
        if ((*(uint *)(local_40 + 0xdc8) & 0x80000000) != 0) {
          local_34[0x23] = *(undefined4 *)(local_40 + 0x1d4);
        }
        if ((*(uint *)(local_40 + 0xdc8) & 0x1000) != 0) {
          *(undefined1 *)(local_34 + 0x20) = 1;
        }
        if (*(int *)(local_40 + 0x10) != 0) {
          local_50 = *(int *)(local_40 + 0x6d0) - *(int *)(local_40 + 0x6cc) >> 2;
          FUN_004afc80((void *)(local_40 + 0x704),local_50);
          FUN_004cd3c0((void *)(local_40 + 0x73c),local_50);
          for (local_54 = 0; local_54 < (int)local_50; local_54 = local_54 + 1) {
            *(undefined4 *)(*(int *)(local_40 + 0x704) + local_54 * 4) =
                 *(undefined4 *)(*(int *)(*(int *)(local_40 + 0x6cc) + local_54 * 4) + 0x180);
            *(undefined4 *)(*(int *)(local_40 + 0x73c) + local_54 * 4) =
                 *(undefined4 *)(*(int *)(*(int *)(local_40 + 0x6cc) + local_54 * 4) + 0x8c);
          }
        }
        local_60 = 8;
        local_6c[2] = *(int *)(local_40 + 0x708) - *(int *)(local_40 + 0x704) >> 2;
        if (local_6c[2] < 9) {
          local_31c = local_6c + 2;
        }
        else {
          local_31c = &local_60;
        }
        local_30 = *local_31c;
        local_34[0x24] = local_30;
        for (local_58 = 0; local_58 < local_30; local_58 = local_58 + 1) {
          local_34[local_58 + 0x25] = *(undefined4 *)(*(int *)(local_40 + 0x704) + local_58 * 4);
          local_34[local_58 + 0x2d] = *(undefined4 *)(*(int *)(local_40 + 0x73c) + local_58 * 4);
        }
        local_6c[1] = 8;
        local_6c[0] = *(int *)(local_40 + 0x4cc) - *(int *)(local_40 + 0x4c8) >> 5;
        if (local_6c[0] < 9) {
          local_320 = local_6c;
        }
        else {
          local_320 = local_6c + 1;
        }
        local_38 = *local_320;
        if (local_5 != '\0') {
          local_38 = 0;
        }
        local_34[0x35] = local_38;
        local_3c = *(undefined4 **)(local_40 + 0x4c8);
        for (local_5c = 0; local_5c < local_38; local_5c = local_5c + 1) {
          local_34[local_5c + 0x36] = *local_3c;
          local_34[local_5c + 0x3e] = local_3c[1];
          puVar4 = local_34 + local_5c * 3 + 0x46;
          *puVar4 = local_3c[2];
          puVar4[1] = local_3c[3];
          puVar4[2] = local_3c[4];
          puVar4 = local_34 + local_5c * 3 + 0x5e;
          *puVar4 = local_3c[5];
          puVar4[1] = local_3c[6];
          puVar4[2] = local_3c[7];
          local_3c = local_3c + 8;
        }
      }
      *(undefined4 *)(local_10 + 8) = *(undefined4 *)((int)local_1c + 0xc);
      uVar1 = *(undefined4 *)((int)local_1c + 0x10);
      *(undefined4 *)(local_10 + 0xc) = uVar1;
      *(undefined4 *)(local_10 + 0x10) = *(undefined4 *)((int)local_1c + 0x14);
      uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return uVar2;
}
#undef local_320
#undef local_31c
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_004afbf0 @ 0x004afbf0 (SporeApp(V2).c:82539) [frame, vcall_this]
void FUN_004afbf0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < param_1) {
    local_8 = (int *)0x0;
    FUN_004b0590(this,*(int **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2),(int *)&local_8);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 8))((void *)(local_8));
    }
  }
  else {
    FUN_00454280(this,(int *)(*(int *)this + param_1 * 4),*(int **)((int)this + 4));
  }
  return;
}
#undef local_8

// FUN_004afc80 @ 0x004afc80 (SporeApp(V2).c:82560) [frame]
void FUN_004afc80(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < param_1) {
    local_8 = 0;
    FUN_004b0a10(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2),&local_8);
  }
  else {
    FUN_004769b0(this,(void *)(*(int *)this + param_1 * 4),*(void **)((int)this + 4));
  }
  return;
}
#undef local_8

// FUN_004afd00 @ 0x004afd00 (SporeApp(V2).c:82578) [frame]
void FUN_004afd00(void *this, uint param_1)
{
  GHIDRA_FRAME(0x1e0);
  undefined4 *puVar1;
#define local_1dc GHIDRA_FARR(undefined1, [472], 0x1dc)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x1d8) < param_1) {
    puVar1 = (undefined4 *)FUN_004b0040(local_1dc);
    FUN_004b11f0(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x1d8,puVar1);
  }
  else {
    FUN_004b0340(this,(undefined4 *)(param_1 * 0x1d8 + *(int *)this),*(undefined4 **)((int)this + 4)
                );
  }
  return;
}
#undef local_1dc

// FUN_004afdd0 @ 0x004afdd0 (SporeApp(V2).c:82598) [frame]
void FUN_004afdd0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x298);
  int iVar1;
#define local_294 GHIDRA_FVAR(void *, 0x294)
#define local_18 GHIDRA_FARR(uint, [5], 0x18)
  
  if ((param_1 == 0xffffffff) ||
     (param_1 <= (uint)((*(int *)((int)this + 4) - *(int *)this) / 0x1d8))) {
    if (param_1 < (uint)((*(int *)((int)this + 4) - *(int *)this) / 0x1d8)) {
      FUN_004afd00(this,param_1);
    }
    FUN_004b00a0(local_18,this);
    FUN_004b0180(this,local_18);
    FUN_004b0140(local_18);
  }
  else {
    if (param_1 == 0) {
      local_294 = (void *)0x0;
    }
    else {
      local_294 = (void *)FUN_0042dee0((int)this + 0xc,param_1 * 0x1d8,4,0);
    }
    FUN_004b03f0(*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_294);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = local_294;
    *(void **)((int)this + 4) =
         (void *)(((*(int *)((int)this + 4) - iVar1) / 0x1d8) * 0x1d8 + (int)local_294);
    *(uint *)((int)this + 8) = param_1 * 0x1d8 + *(int *)this;
  }
  return;
}
#undef local_294
#undef local_18

// FUN_004aff80 @ 0x004aff80 (SporeApp(V2).c:82637) [frame]
void FUN_004aff80(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(undefined4, [6], 0x1c)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x18) < param_1) {
    FUN_00409c00(local_1c);
    FUN_004b1800(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x18,local_1c);
  }
  else {
    FUN_004b0490(this,(undefined4 *)(param_1 * 0x18 + *(int *)this),*(undefined4 **)((int)this + 4))
    ;
  }
  return;
}
#undef local_1c

// FUN_004b0010 @ 0x004b0010 (SporeApp(V2).c:82656) [vcall_this]
undefined4 FUN_004b0010(void *this, int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x3c609f8,this);
  }
  return uVar1;
}

// FUN_004b0040 @ 0x004b0040 (SporeApp(V2).c:82672)
undefined4 FUN_004b0040(undefined4 param_1)
{
  undefined4 local_14;
  undefined4 local_c;
  
  local_c = 8;
  do {
    local_c = local_c + -1;
  } while (-1 < local_c);
  local_14 = 8;
  do {
    local_14 = local_14 + -1;
  } while (-1 < local_14);
  return param_1;
}

// FUN_004b00a0 @ 0x004b00a0 (SporeApp(V2).c:82691)
int * FUN_004b00a0(void *this, int *param_1)
{
  int iVar1;
  void *pvVar2;
  undefined4 local_40;
  
  iVar1 = (param_1[1] - *param_1) / 0x1d8;
  if (iVar1 == 0) {
    local_40 = 0;
  }
  else {
    local_40 = FUN_0042dee0((int)this + 0xc,iVar1 * 0x1d8,4,0);
  }
  *(undefined4 *)this = local_40;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar1 * 0x1d8 + *(int *)this;
  pvVar2 = FUN_004b1760((undefined4 *)*param_1,(undefined4 *)param_1[1],*(void **)this);
  *(void **)((int)this + 4) = pvVar2;
  return this;
}

// FUN_004b0140 @ 0x004b0140 (SporeApp(V2).c:82715)
void FUN_004b0140(uint *param_1)
{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 0x1d8) {
  }
  FUN_004b1700((int *)param_1);
  return;
}

// FUN_004b0180 @ 0x004b0180 (SporeApp(V2).c:82730) [frame]
void FUN_004b0180(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x88);
  uint uVar1;
#define local_84 GHIDRA_FVAR(uint, 0x84)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
  
  if (((*(int *)this == 0) || (*(int *)(*(int *)this + -4) != 0)) &&
     ((*param_1 == 0 || (*(int *)(*param_1 - 4) != 0)))) {
    uVar1 = *(uint *)this;
    *(uint *)this = *param_1;
    *param_1 = uVar1;
    uVar1 = *(uint *)((int)this + 4);
    *(uint *)((int)this + 4) = param_1[1];
    param_1[1] = uVar1;
    uVar1 = *(uint *)((int)this + 8);
    *(uint *)((int)this + 8) = param_1[2];
    param_1[2] = uVar1;
  }
  else {
    FUN_004b00a0(&local_18,this);
    FUN_004b0ef0(this,param_1);
    FUN_004b0ef0(param_1,&local_18);
    for (local_84 = local_18; local_84 < local_14; local_84 = local_84 + 0x1d8) {
    }
    FUN_004b1700((int *)&local_18);
  }
  return;
}
#undef local_84
#undef local_18
#undef local_14

// FUN_004b0340 @ 0x004b0340 (SporeApp(V2).c:82763)
undefined4 * FUN_004b0340(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_1c;
  undefined4 *local_14;
  undefined4 *local_10;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_14 = param_1;
  for (local_10 = param_2; local_10 != puVar1; local_10 = local_10 + 0x76) {
    puVar3 = local_10;
    puVar4 = local_14;
    for (iVar2 = 0x76; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_14 = local_14 + 0x76;
  }
  for (local_1c = local_14; local_1c < *(undefined4 **)((int)this + 4); local_1c = local_1c + 0x76)
  {
  }
  *(int *)((int)this + 4) =
       *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x1d8) * -0x1d8;
  return param_1;
}

// FUN_004b03f0 @ 0x004b03f0 (SporeApp(V2).c:82796)
void * FUN_004b03f0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_28;
  void *local_20;
  undefined4 *local_1c;
  
  local_20 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x76) {
    if (local_20 != (void *)0x0) {
      FUN_004721e0(local_20,local_1c);
    }
    local_20 = (void *)((int)local_20 + 0x1d8);
  }
  for (local_28 = param_1; local_28 != param_2; local_28 = local_28 + 0x76) {
  }
  return local_20;
}

// FUN_004b0490 @ 0x004b0490 (SporeApp(V2).c:82817)
undefined4 * FUN_004b0490(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *local_1c;
  undefined4 *local_14;
  undefined4 *local_10;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_14 = param_1;
  for (local_10 = param_2; local_10 != puVar1; local_10 = local_10 + 6) {
    local_14[3] = local_10[3];
    local_14[4] = local_10[4];
    local_14[5] = local_10[5];
    *local_14 = *local_10;
    local_14[1] = local_10[1];
    local_14[2] = local_10[2];
    local_14 = local_14 + 6;
  }
  for (local_1c = local_14; local_1c < *(undefined4 **)((int)this + 4); local_1c = local_1c + 6) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x18) * -0x18
  ;
  return param_1;
}

// FUN_004b0560 @ 0x004b0560 (SporeApp(V2).c:82845) [frame]
void FUN_004b0560(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(undefined4, [2], 0xc)
  
  local_c[0] = param_2;
  FUN_004b2030(this,param_1,local_c);
  return;
}
#undef local_c

// FUN_004b0590 @ 0x004b0590 (SporeApp(V2).c:82857) [frame, vcall_this]
void FUN_004b0590(void *this, int *param_1, uint param_2, int *param_3)
{
  GHIDRA_FRAME(0xe0);
  int iVar1;
  void *pvVar2;
  void *pvVar3;
#define local_dc GHIDRA_FVAR(void *, 0xdc)
#define local_d8 GHIDRA_FVAR(uint, 0xd8)
#define local_d4 GHIDRA_FVAR(uint, 0xd4)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    local_1c = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_1c == 0) {
      local_d4 = 1;
    }
    else {
      local_d4 = local_1c << 1;
    }
    local_24 = local_d4;
    if (local_1c + param_2 < local_d4) {
      local_d8 = local_d4;
    }
    else {
      local_d8 = local_1c + param_2;
    }
    local_14 = local_d8;
    if (local_d8 == 0) {
      local_dc = (void *)0x0;
    }
    else {
      local_dc = (void *)FUN_0042dee0((int)this + 0xc,local_d8 << 2,4,0);
    }
    local_20 = local_dc;
    pvVar3 = *(void **)this;
    pvVar2 = memcpy(local_dc,pvVar3,(int)param_1 - (int)pvVar3);
    local_18 = (int *)((int)pvVar2 + ((int)param_1 - (int)pvVar3 >> 2) * 4);
    FUN_004b2320(local_18,param_2,param_3);
    iVar1 = *(int *)((int)this + 4);
    pvVar3 = memcpy(local_18 + param_2,param_1,iVar1 - (int)param_1);
    local_18 = (int *)((int)pvVar3 + (iVar1 - (int)param_1 >> 2) * 4);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_20;
    *(int **)((int)this + 4) = local_18;
    *(void **)((int)this + 8) = (void *)((int)local_20 + local_14 * 4);
  }
  else if (param_2 != 0) {
    local_c = (int *)*param_3;
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 4))((void *)(local_c));
    }
    local_10 = *(int *)((int)this + 4) - (int)param_1 >> 2;
    local_8 = *(int **)((int)this + 4);
    if (param_2 < local_10) {
      FUN_004b2220(&local_28,(int *)(*(int *)((int)this + 4) + param_2 * -4),
                   *(int **)((int)this + 4),*(int **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      local_50 = local_8;
      local_4c = local_8 + -param_2;
      while (local_4c != param_1) {
        local_4c = local_4c + -1;
        local_50 = local_50 + -1;
        FUN_004b09b0(local_50,(int *)*local_4c);
      }
      FUN_004b22b0(param_1,param_1 + param_2,(int *)&local_c);
    }
    else {
      FUN_004b2320(*(int **)((int)this + 4),param_2 - local_10,(int *)&local_c);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - local_10) * 4;
      FUN_004551e0(param_1,local_8,*(int **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_10 * 4;
      FUN_004b22b0(param_1,local_8,(int *)&local_c);
    }
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 8))((void *)(local_c));
    }
  }
  return;
}
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_50
#undef local_4c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004b09b0 @ 0x004b09b0 (SporeApp(V2).c:82952) [vcall_this]
int * FUN_004b09b0(void *this, int *param_1)
{
  int *piVar1;
  
  if (param_1 != *(int **)this) {
    piVar1 = *(int **)this;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)this = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  return this;
}

// FUN_004b0a10 @ 0x004b0a10 (SporeApp(V2).c:82972) [ci_lift, frame, unknown_ret]
undefined4 FUN_004b0a10_ghidra(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0xf8);
  void *pvVar1;
  int iVar2;
#define local_f8 GHIDRA_FVAR(void *, 0xf8)
#define local_f4 GHIDRA_FVAR(uint, 0xf4)
#define local_f0 GHIDRA_FVAR(uint, 0xf0)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4 *, 0xc4)
#define local_bc GHIDRA_FVAR(void *, 0xbc)
#define local_b6 GHIDRA_FVAR(undefined1, 0xb6)
#define local_b5 GHIDRA_FVAR(undefined1, 0xb5)
#define local_b4 GHIDRA_FVAR(undefined4 *, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4 *, 0xb0)
#define local_a8 GHIDRA_FVAR(void *, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4 *, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define local_9c GHIDRA_FVAR(void *, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define local_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define local_8e GHIDRA_FVAR(undefined1, 0x8e)
#define local_8d GHIDRA_FVAR(undefined1, 0x8d)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_84 GHIDRA_FVAR(void *, 0x84)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_57 GHIDRA_FVAR(undefined1, 0x57)
#define local_56 GHIDRA_FVAR(undefined1, 0x56)
#define local_55 GHIDRA_FVAR(undefined1, 0x55)
#define local_54 GHIDRA_FVAR(void *, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(void *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define local_3a GHIDRA_FVAR(undefined1, 0x3a)
#define local_39 GHIDRA_FVAR(undefined1, 0x39)
#define local_38 GHIDRA_FVAR(void *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    local_1c = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_1c == 0) {
      local_f0 = 1;
    }
    else {
      local_f0 = local_1c << 1;
    }
    local_24 = local_f0;
    if (local_1c + param_2 < local_f0) {
      local_f4 = local_f0;
    }
    else {
      local_f4 = local_1c + param_2;
    }
    local_14 = local_f4;
    if (local_f4 == 0) {
      local_f8 = (void *)0x0;
    }
    else {
      local_f8 = (void *)FUN_0042dee0((int)this + 0xc,local_f4 << 2,4,0);
    }
    local_20 = local_f8;
    local_bc = *(void **)this;
    local_b5 = 1;
    iVar2 = (int)param_1 - (int)local_bc;
    pvVar1 = memcpy(local_f8,local_bc,(int)param_1 - (int)local_bc);
    local_c4 = (undefined4 *)((int)pvVar1 + (iVar2 >> 2) * 4);
    local_b6 = 1;
    local_b4 = local_c4;
    local_18 = local_c4;
    FUN_0042efc0(&local_c8,local_c4,param_2,param_3);
    iVar2 = *(int *)((int)this + 4);
    pvVar1 = memcpy(local_18 + param_2,param_1,iVar2 - (int)param_1);
    local_18 = (undefined4 *)((int)pvVar1 + (iVar2 - (int)param_1 >> 2) * 4);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = local_20;
    *(undefined4 **)((int)this + 4) = local_18;
    *(void **)((int)this + 8) = (void *)((int)local_20 + local_14 * 4);
  }
  else if (param_2 != 0) {
    local_c = *param_3;
    local_10 = *(int *)((int)this + 4) - (int)param_1 >> 2;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_10) {
      local_54 = *(void **)((int)this + 4);
      local_50 = *(int *)((int)this + 4);
      local_4c = (void *)(*(int *)((int)this + 4) + param_2 * -4);
      local_3a = 1;
      local_39 = 1;
      local_48 = local_54;
      local_44 = local_50;
      local_40 = local_4c;
      local_38 = local_4c;
      local_34 = local_50;
      local_30 = local_54;
      FUN_004d1240(&local_28,local_4c,local_50,local_54);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      local_5c = local_8 + -param_2;
      local_56 = 0;
      local_55 = 0;
      local_57 = 1;
      memmove(local_8 + -((int)local_5c - (int)param_1 >> 2),param_1,(int)local_5c - (int)param_1);
      for (local_64 = param_1; local_64 != param_1 + param_2; local_64 = local_64 + 1) {
        *local_64 = local_c;
      }
    }
    else {
      local_78 = *(undefined4 **)((int)this + 4);
      local_74 = local_78;
      local_6c = local_78;
      FUN_0042efc0(&local_70,local_78,param_2 - local_10,&local_c);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - local_10) * 4;
      local_a8 = *(void **)((int)this + 4);
      local_a4 = local_8;
      local_a0 = param_1;
      local_88 = local_8;
      local_8c = param_1;
      local_98 = local_8;
      local_94 = param_1;
      local_8e = 1;
      local_8d = 1;
      local_9c = local_a8;
      local_84 = local_a8;
      FUN_004d1240(&local_7c,param_1,(int)local_8,local_a8);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_10 * 4;
      for (local_b0 = param_1; local_b0 != local_8; local_b0 = local_b0 + 1) {
        *local_b0 = local_c;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_c8
#undef local_c4
#undef local_bc
#undef local_b6
#undef local_b5
#undef local_b4
#undef local_b0
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_8e
#undef local_8d
#undef local_8c
#undef local_88
#undef local_84
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_64
#undef local_5c
#undef local_57
#undef local_56
#undef local_55
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3a
#undef local_39
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004b0ef0 @ 0x004b0ef0 (SporeApp(V2).c:83128)
uint * FUN_004b0ef0(void *this, uint *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *local_a8;
  undefined4 *local_98;
  undefined4 *local_94;
  undefined4 *local_50;
  undefined4 *local_4c;
  uint local_38;
  
  if (param_1 != this) {
    uVar3 = (int)(param_1[1] - *param_1) / 0x1d8;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x1d8) < uVar3) {
      pvVar4 = FUN_004b1f50(this,uVar3,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4);
          local_38 = local_38 + 0x1d8) {
      }
      iVar6 = *(int *)this;
      if ((iVar6 != 0) && (*(int *)(iVar6 + -4) != 0)) {
        FUN_00f47380(iVar6);
      }
      *(void **)this = pvVar4;
      *(uint *)((int)this + 8) = uVar3 * 0x1d8 + *(int *)this;
    }
    else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x1d8) < uVar3) {
      local_50 = *(undefined4 **)this;
      iVar6 = *(int *)((int)this + 4);
      iVar1 = *(int *)this;
      uVar2 = *param_1;
      for (local_4c = (undefined4 *)*param_1;
          local_4c != (undefined4 *)(((iVar6 - iVar1) / 0x1d8) * 0x1d8 + uVar2);
          local_4c = local_4c + 0x76) {
        puVar7 = local_4c;
        puVar8 = local_50;
        for (iVar5 = 0x76; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        local_50 = local_50 + 0x76;
      }
      FUN_004b1760((undefined4 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x1d8) * 0x1d8 + *param_1),
                   (undefined4 *)param_1[1],*(void **)((int)this + 4));
    }
    else {
      local_98 = *(undefined4 **)this;
      puVar7 = (undefined4 *)param_1[1];
      for (local_94 = (undefined4 *)*param_1; local_94 != puVar7; local_94 = local_94 + 0x76) {
        puVar8 = local_94;
        puVar9 = local_98;
        for (iVar6 = 0x76; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        local_98 = local_98 + 0x76;
      }
      for (local_a8 = local_98; local_a8 < *(undefined4 **)((int)this + 4);
          local_a8 = local_a8 + 0x76) {
      }
    }
    *(uint *)((int)this + 4) = uVar3 * 0x1d8 + *(int *)this;
  }
  return this;
}

// FUN_004b11f0 @ 0x004b11f0 (SporeApp(V2).c:83206) [frame]
void FUN_004b11f0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x2c8);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_2c8 GHIDRA_FVAR(void *, 0x2c8)
#define local_2c4 GHIDRA_FVAR(uint, 0x2c4)
#define local_2c0 GHIDRA_FVAR(uint, 0x2c0)
#define local_260 GHIDRA_FVAR(undefined4 *, 0x260)
#define local_240 GHIDRA_FVAR(undefined4, 0x240)
#define local_23c GHIDRA_FVAR(void *, 0x23c)
#define local_238 GHIDRA_FVAR(void *, 0x238)
#define local_230 GHIDRA_FVAR(undefined4 *, 0x230)
#define local_22c GHIDRA_FVAR(undefined4 *, 0x22c)
#define local_228 GHIDRA_FVAR(undefined4 *, 0x228)
#define local_220 GHIDRA_FVAR(void *, 0x220)
#define local_21c GHIDRA_FVAR(undefined4 *, 0x21c)
#define local_218 GHIDRA_FVAR(undefined4 *, 0x218)
#define local_214 GHIDRA_FVAR(undefined4 *, 0x214)
#define local_210 GHIDRA_FVAR(undefined4 *, 0x210)
#define local_20c GHIDRA_FVAR(void *, 0x20c)
#define local_204 GHIDRA_FARR(undefined4, [2], 0x204)
#define local_1fc GHIDRA_FVAR(uint, 0x1fc)
#define local_1f8 GHIDRA_FVAR(void *, 0x1f8)
#define local_1f4 GHIDRA_FVAR(int, 0x1f4)
#define local_1f0 GHIDRA_FVAR(void *, 0x1f0)
#define local_1ec GHIDRA_FVAR(uint, 0x1ec)
#define local_1e8 GHIDRA_FVAR(uint, 0x1e8)
#define local_1e4 GHIDRA_FARR(undefined4, [119], 0x1e4)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x1d8) < param_2) {
    local_1f4 = (*(int *)((int)this + 4) - *(int *)this) / 0x1d8;
    if (local_1f4 == 0) {
      local_2c0 = 1;
    }
    else {
      local_2c0 = local_1f4 << 1;
    }
    local_1fc = local_2c0;
    if (local_1f4 + param_2 < local_2c0) {
      local_2c4 = local_2c0;
    }
    else {
      local_2c4 = local_1f4 + param_2;
    }
    local_1ec = local_2c4;
    if (local_2c4 == 0) {
      local_2c8 = (void *)0x0;
    }
    else {
      local_2c8 = (void *)FUN_0042dee0((int)this + 0xc,local_2c4 * 0x1d8,4,0);
    }
    local_1f8 = local_2c8;
    local_1f0 = FUN_004b03f0(*(undefined4 **)this,param_1,local_2c8);
    FUN_004b23a0(local_1f0,param_2,param_3);
    local_1f0 = FUN_004b03f0(param_1,*(undefined4 **)((int)this + 4),
                             (void *)(param_2 * 0x1d8 + (int)local_1f0));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_1f8;
    *(void **)((int)this + 4) = local_1f0;
    *(void **)((int)this + 8) = (void *)(local_1ec * 0x1d8 + (int)local_1f8);
  }
  else if (param_2 != 0) {
    FUN_004721e0(local_1e4,param_3);
    local_1e8 = (*(int *)((int)this + 4) - (int)param_1) / 0x1d8;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_1e8) {
      local_220 = *(void **)((int)this + 4);
      local_21c = *(undefined4 **)((int)this + 4);
      local_218 = (undefined4 *)(*(int *)((int)this + 4) + param_2 * -0x1d8);
      local_214 = local_218;
      local_210 = local_21c;
      local_20c = local_220;
      FUN_004b1fb0(local_204,local_218,local_21c,local_220);
      *(uint *)((int)this + 4) = param_2 * 0x1d8 + *(int *)((int)this + 4);
      local_22c = local_8;
      local_228 = local_8 + param_2 * -0x76;
      while (local_228 != param_1) {
        local_228 = local_228 + -0x76;
        local_22c = local_22c + -0x76;
        puVar2 = local_228;
        puVar3 = local_22c;
        for (iVar1 = 0x76; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      for (local_230 = param_1; local_230 != param_1 + param_2 * 0x76; local_230 = local_230 + 0x76)
      {
        puVar2 = local_1e4;
        puVar3 = local_230;
        for (iVar1 = 0x76; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
    }
    else {
      local_23c = *(void **)((int)this + 4);
      local_238 = local_23c;
      FUN_004b23a0(local_23c,param_2 - local_1e8,local_1e4);
      *(uint *)((int)this + 4) = (param_2 - local_1e8) * 0x1d8 + *(int *)((int)this + 4);
      FUN_004b1fb0(&local_240,param_1,local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_1e8 * 0x1d8 + *(int *)((int)this + 4);
      for (local_260 = param_1; local_260 != local_8; local_260 = local_260 + 0x76) {
        puVar2 = local_1e4;
        puVar3 = local_260;
        for (iVar1 = 0x76; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
    }
  }
  return;
}
#undef local_2c8
#undef local_2c4
#undef local_2c0
#undef local_260
#undef local_240
#undef local_23c
#undef local_238
#undef local_230
#undef local_22c
#undef local_228
#undef local_220
#undef local_21c
#undef local_218
#undef local_214
#undef local_210
#undef local_20c
#undef local_204
#undef local_1fc
#undef local_1f8
#undef local_1f4
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef local_1e4
#undef local_8

// FUN_004b1700 @ 0x004b1700 (SporeApp(V2).c:83333)
void FUN_004b1700(int *param_1)
{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_004b1760 @ 0x004b1760 (SporeApp(V2).c:83346)
void * FUN_004b1760(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_38;
  void *local_1c;
  
  local_1c = param_3;
  for (local_38 = param_1; local_38 != param_2; local_38 = local_38 + 0x76) {
    if (local_1c != (void *)0x0) {
      FUN_004721e0(local_1c,local_38);
    }
    local_1c = (void *)((int)local_1c + 0x1d8);
  }
  return local_1c;
}

// FUN_004b1800 @ 0x004b1800 (SporeApp(V2).c:83364) [frame]
void FUN_004b1800(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x118);
  undefined4 *puVar1;
  int iVar2;
#define local_114 GHIDRA_FVAR(void *, 0x114)
#define local_110 GHIDRA_FVAR(uint, 0x110)
#define local_10c GHIDRA_FVAR(uint, 0x10c)
#define local_ec GHIDRA_FVAR(undefined4 *, 0xec)
#define local_ac GHIDRA_FVAR(undefined4 *, 0xac)
#define local_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x18) < param_2) {
    local_30 = (*(int *)((int)this + 4) - *(int *)this) / 0x18;
    if (local_30 == 0) {
      local_10c = 1;
    }
    else {
      local_10c = local_30 << 1;
    }
    local_38 = local_10c;
    if (local_30 + param_2 < local_10c) {
      local_110 = local_10c;
    }
    else {
      local_110 = local_30 + param_2;
    }
    local_28 = local_110;
    if (local_110 == 0) {
      local_114 = (void *)0x0;
    }
    else {
      local_114 = (void *)FUN_0042dee0((int)this + 0xc,local_110 * 0x18,4,0);
    }
    local_34 = local_114;
    local_2c = FUN_00424340(*(undefined4 **)this,param_1,local_114);
    FUN_00511990(local_2c,param_2,param_3);
    puVar1 = *(undefined4 **)((int)this + 4);
    local_2c = FUN_00512000(param_1,puVar1,(void *)(param_2 * 0x18 + (int)local_2c));
    for (local_ec = param_1; local_ec != puVar1; local_ec = local_ec + 6) {
    }
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = local_34;
    *(void **)((int)this + 4) = local_2c;
    *(void **)((int)this + 8) = (void *)(local_28 * 0x18 + (int)local_34);
  }
  else if (param_2 != 0) {
    FUN_004098a0(&local_20,param_3);
    local_3c = &local_14;
    FUN_004098a0(local_3c,param_3 + 3);
    local_24 = (*(int *)((int)this + 4) - (int)param_1) / 0x18;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_24) {
      FUN_004b2400(&local_40,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -0x18),
                   *(undefined4 **)((int)this + 4),*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = param_2 * 0x18 + *(int *)((int)this + 4);
      local_68 = local_8;
      local_64 = local_8 + param_2 * -6;
      while (local_64 != param_1) {
        local_68[-3] = local_64[-3];
        local_68[-2] = local_64[-2];
        local_68[-1] = local_64[-1];
        local_68[-6] = local_64[-6];
        local_68[-5] = local_64[-5];
        local_68[-4] = local_64[-4];
        local_68 = local_68 + -6;
        local_64 = local_64 + -6;
      }
      for (local_6c = param_1; local_6c != param_1 + param_2 * 6; local_6c = local_6c + 6) {
        local_6c[3] = local_14;
        local_6c[4] = local_10;
        local_6c[5] = local_c;
        *local_6c = local_20;
        local_6c[1] = local_1c;
        local_6c[2] = local_18;
      }
    }
    else {
      FUN_00511990(*(void **)((int)this + 4),param_2 - local_24,&local_20);
      *(uint *)((int)this + 4) = (param_2 - local_24) * 0x18 + *(int *)((int)this + 4);
      FUN_0050e7b0(param_1,local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_24 * 0x18 + *(int *)((int)this + 4);
      for (local_ac = param_1; local_ac != local_8; local_ac = local_ac + 6) {
        local_ac[3] = local_14;
        local_ac[4] = local_10;
        local_ac[5] = local_c;
        *local_ac = local_20;
        local_ac[1] = local_1c;
        local_ac[2] = local_18;
      }
    }
  }
  return;
}
#undef local_114
#undef local_110
#undef local_10c
#undef local_ec
#undef local_ac
#undef local_6c
#undef local_68
#undef local_64
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004b1cc0 @ 0x004b1cc0 (SporeApp(V2).c:83481)
void FUN_004b1cc0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined4 *local_54;
  uint local_40;
  
  uVar3 = ((int)param_2 - (int)param_1) / 0x18;
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x18) < uVar3) {
    pvVar4 = FUN_0050e750(this,uVar3,param_1,param_2);
    for (local_40 = *(uint *)this; local_40 < *(uint *)((int)this + 4); local_40 = local_40 + 0x18)
    {
    }
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = pvVar4;
    *(uint *)((int)this + 4) = uVar3 * 0x18 + *(int *)this;
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
  }
  else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x18) < uVar3) {
    iVar1 = *(int *)((int)this + 4);
    iVar2 = *(int *)this;
    local_6c = *(undefined4 **)this;
    for (local_68 = param_1; local_68 != param_1 + ((iVar1 - iVar2) / 0x18) * 6;
        local_68 = local_68 + 6) {
      local_6c[3] = local_68[3];
      local_6c[4] = local_68[4];
      local_6c[5] = local_68[5];
      *local_6c = *local_68;
      local_6c[1] = local_68[1];
      local_6c[2] = local_68[2];
      local_6c = local_6c + 6;
    }
    pvVar4 = FUN_0050e7b0(param_1 + ((iVar1 - iVar2) / 0x18) * 6,param_2,*(void **)((int)this + 4));
    *(void **)((int)this + 4) = pvVar4;
  }
  else {
    local_58 = *(undefined4 **)this;
    for (local_54 = param_1; local_54 != param_2; local_54 = local_54 + 6) {
      local_58[3] = local_54[3];
      local_58[4] = local_54[4];
      local_58[5] = local_54[5];
      *local_58 = *local_54;
      local_58[1] = local_54[1];
      local_58[2] = local_54[2];
      local_58 = local_58 + 6;
    }
    for (local_60 = local_58; local_60 < *(undefined4 **)((int)this + 4); local_60 = local_60 + 6) {
    }
    *(undefined4 **)((int)this + 4) = local_58;
  }
  return;
}

// FUN_004b1f50 @ 0x004b1f50 (SporeApp(V2).c:83546)
void * FUN_004b1f50(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 local_48;
  
  if (param_1 == 0) {
    local_48 = (void *)0x0;
  }
  else {
    local_48 = (void *)FUN_0042dee0((int)this + 0xc,param_1 * 0x1d8,4,0);
  }
  FUN_004b1760(param_2,param_3,local_48);
  return local_48;
}

// FUN_004b1fb0 @ 0x004b1fb0 (SporeApp(V2).c:83563)
undefined4 * FUN_004b1fb0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, void *param_4)
{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x76) {
    if (local_8 != (void *)0x0) {
      FUN_004721e0(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x1d8);
  }
  *param_1 = local_8;
  return param_1;
}
