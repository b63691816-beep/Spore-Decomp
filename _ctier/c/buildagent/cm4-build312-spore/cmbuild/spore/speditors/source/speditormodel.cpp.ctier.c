/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00435c00 @ 0x00435c00 (SporeApp(V2).c:31527)
float10 FUN_00435c00(int param_1)
{
  return (float10)*(float *)(param_1 + 0x30);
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

// GetCurrentTerrainSphere @ 0x004ae000 (SporeApp(V2).c:81826)
undefined4 GetCurrentTerrainSphere(int param_1)
{
  return *(undefined4 *)(param_1 + 0x7c);
}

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

// FUN_005a8f80 @ 0x005a8f80 (SporeApp(V2).c:207291) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
int * FUN_005a8f80_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  char cVar2;
  int in_EAX;
  int *piVar3;
  int iVar4;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar3 = (int *)FUN_0067dcd0();
  local_4 = 0;
  cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  if (((cVar2 == '\0') || (&local_4 == (int *)0x0)) ||
     (iVar4 = (**(code **)(local_4 + 0xc))(0x3c609f8), iVar4 == 0)) {
    uVar1 = *(uint *)(in_EAX + 4);
    piVar3 = &local_4;
    if (uVar1 < 0x3d97a8e5) {
      if (uVar1 == 0x3d97a8e4) {
        piVar3 = (int *)0x3615a30b;
      }
      else if (uVar1 == 0x2399be55) {
        piVar3 = (int *)0xd817cd63;
      }
      else if (uVar1 == 0x24682294) {
        piVar3 = (int *)0x99f87089;
      }
      else if (uVar1 == 0x2b978c46) {
        piVar3 = (int *)0x465c50ba;
      }
    }
    else if (uVar1 == 0x438f6347) {
      piVar3 = (int *)0x1c7eca95;
    }
    else if (uVar1 == 0x476a98c7) {
      piVar3 = (int *)0x96b24187;
    }
  }
  else {
    piVar3 = (int *)FUN_00432f10(*(int *)(iVar4 + 0x18));
  }
  if (&local_4 != (int *)0x0) {
    (**(code **)(local_4 + 4))();
  }
  return piVar3;
}
#undef local_4
