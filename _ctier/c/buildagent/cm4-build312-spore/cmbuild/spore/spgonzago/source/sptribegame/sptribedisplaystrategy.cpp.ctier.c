/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00cc8830 @ 0x00cc8830 (SporeApp(V2).c:1410191)
undefined4 FUN_00cc8830(int param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = 0xb;
  if (param_1 != 0) {
    uVar1 = FUN_00c22dc0(param_1);
    switch(uVar1) {
    case 0: ;
      return 10;
    case 1: ;
      return 3;
    case 2: ;
      return 2;
    case 3: ;
      return 4;
    case 4: ;
      return 5;
    case 5: ;
      return 6;
    case 6: ;
      return 7;
    case 7: ;
      return 8;
    case 8: ;
      return 9;
    case 9: ;
      return 1;
    case 0xb: ;
      uVar2 = 0;
    }
  }
  return uVar2;
}

// FUN_00cc8940 @ 0x00cc8940 (SporeApp(V2).c:1410255)
void FUN_00cc8940(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  void *this_00;
  int iVar2;
  
  this_00 = (void *)((int)this + 0xb8);
  iVar2 = 2;
  if (param_1 != '\0') {
    do {
      piVar1 = (int *)FUN_0067de00();
      FUN_006f3df0(this_00,piVar1);
      this_00 = (void *)((int)this_00 + 0x60);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    return;
  }
  do {
    FUN_006f33d0((int)this_00);
    this_00 = (void *)((int)this_00 + 0x60);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

// FUN_00cc8a30 @ 0x00cc8a30 (SporeApp(V2).c:1410329) [vcall_this]
void FUN_00cc8a30(void *this, int *param_1, int param_2)
{
  void *pvVar1;
  int iVar2;
  
  iVar2 = 0;
  pvVar1 = (void *)FUN_00c22f50(param_2);
  iVar2 = FUN_00c8e820(pvVar1,iVar2);
  if (iVar2 == 0) {
    pvVar1 = (void *)FUN_00401090();
    iVar2 = FUN_004df420(pvVar1);
  }
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(iVar2 + 0x504);
  *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)(iVar2 + 0x508);
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)(iVar2 + 0x50c);
  *(undefined4 *)((int)this + 0x8c) = 0x2f7d0004;
                    // WARNING: Could not recover jumptable at 0x00cc8a9c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x90))((void *)(param_1));
  return;
}

// FUN_00cc8be0 @ 0x00cc8be0 (SporeApp(V2).c:1410439) [frame, vcall_this]
void FUN_00cc8be0(int param_1)
{
  GHIDRA_FRAME(0x80);
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FARR(undefined1, [16], 0x58)
#define local_48 GHIDRA_FARR(int, [6], 0x48)
#define local_30 GHIDRA_FARR(int, [6], 0x30)
#define local_18 GHIDRA_FARR(float, [6], 0x18)
  
  iVar5 = *(int *)(param_1 + 8);
  local_48[3] = *(int *)(*(int *)(param_1 + 0x14) + 0xa8) -
                *(int *)(*(int *)(param_1 + 0x14) + 0xa4) >> 3;
  piVar2 = (int *)(param_1 + 0x1c);
  local_48[4] = *(int *)(*(int *)(param_1 + 0x18) + 0xa8) -
                *(int *)(*(int *)(param_1 + 0x18) + 0xa4) >> 3;
  local_48[5] = *(int *)(*(int *)(param_1 + 0x1c) + 0xa8) -
                *(int *)(*(int *)(param_1 + 0x1c) + 0xa4) >> 3;
  iVar8 = *(int *)(iVar5 + 0xa8) - *(int *)(iVar5 + 0xa4) >> 3;
  iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 0xa8) - *(int *)(*(int *)(param_1 + 0xc) + 0xa4) >> 3;
  iVar6 = *(int *)(*(int *)(param_1 + 0x10) + 0xa8) - *(int *)(*(int *)(param_1 + 0x10) + 0xa4) >> 3
  ;
  local_18[0] = 0.0;
  local_18[1] = 0.0;
  local_18[2] = 0.0;
  local_18[3] = 0.0;
  local_18[4] = 0.0;
  local_18[5] = 0.0;
  local_48[0] = iVar8;
  local_48[1] = iVar5;
  local_48[2] = iVar6;
  local_30[0] = iVar8;
  local_30[1] = iVar5;
  local_30[2] = iVar6;
  local_30[3] = local_48[3];
  local_30[4] = local_48[4];
  local_30[5] = local_48[5];
  GetMainWindowArea(&local_68);
  fVar9 = local_5c - local_64;
  local_7c = 0.0;
  do {
    local_78 = 0.0;
    if (0 < (int)local_7c) {
      if ((0 < local_48[0]) ||
         ((iVar7 = 0, iVar3 = 0x20, local_48[0] == 0 && (iVar3 = 0x20, iVar8 < 0x21)))) {
        iVar7 = local_48[0];
        iVar3 = iVar8;
      }
      iVar4 = 0;
      if ((iVar7 < local_48[1]) || ((local_48[1] == iVar7 && (iVar5 <= iVar3)))) {
        iVar4 = 1;
        iVar7 = local_48[1];
        iVar3 = iVar5;
      }
      if ((iVar7 < local_48[2]) || ((local_48[2] == iVar7 && (iVar6 <= iVar3)))) {
        iVar4 = 2;
        iVar7 = local_48[2];
        iVar3 = iVar6;
      }
      if ((iVar7 < local_48[3]) || ((local_48[3] == iVar7 && (local_30[3] <= iVar3)))) {
        iVar4 = 3;
        iVar7 = local_48[3];
        iVar3 = local_30[3];
      }
      if ((iVar7 < local_48[4]) || ((local_48[4] == iVar7 && (local_30[4] <= iVar3)))) {
        iVar4 = 4;
        iVar7 = local_48[4];
        iVar3 = local_30[4];
      }
      if ((iVar7 < local_48[5]) || ((local_48[5] == iVar7 && (local_30[5] <= iVar3)))) {
        iVar4 = 5;
      }
      local_48[iVar4] = local_48[iVar4] + 1 >> 1;
    }
    iVar7 = 0;
    local_80 = (int *)(param_1 + 8);
    do {
      puVar1 = (undefined4 *)
               (**(code **)(*(int *)*local_80 + 0x98))
                         ((void *)(*local_80), local_58,*(undefined4 *)((int)local_30 + iVar7),
                          *(undefined4 *)((int)local_48 + iVar7),0xbf800000);
      local_68 = *puVar1;
      local_80 = local_80 + 1;
      local_64 = (float)puVar1[1];
      uStack_60 = puVar1[2];
      local_5c = (float)puVar1[3];
      *(float *)((int)local_18 + iVar7) = local_5c - local_64;
      local_78 = (local_5c - local_64) + local_78;
      iVar7 = iVar7 + 4;
    } while (iVar7 < 0x18);
    local_7c = (float)((int)local_7c + 1);
  } while (fVar9 - 90.0 <= local_78);
  local_7c = 90.0;
  iVar5 = 0;
  do {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0x90))((void *)(*piVar2), 0,local_7c,0,0);
      (**(code **)(*(int *)*piVar2 + 0x94))((void *)(*piVar2), *(undefined4 *)((int)local_48 + iVar5 + 4));
      local_7c = *(float *)((int)local_18 + iVar5 + 0x14) + local_7c;
    }
    iVar5 = iVar5 + -4;
    piVar2 = piVar2 + -1;
  } while (-0x15 < iVar5);
  return;
}
#undef local_80
#undef local_7c
#undef local_78
#undef local_68
#undef local_64
#undef uStack_60
#undef local_5c
#undef local_58
#undef local_48
#undef local_30
#undef local_18

// FUN_00cc8ed0 @ 0x00cc8ed0 (SporeApp(V2).c:1410561) [ci_lift, code_label, vcall_this]
void FUN_00cc8ed0_ghidra(void *this, int *param_1)
{
  extern uint LAB_00cc8f7d();
  bool bVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  
  piVar8 = (int *)0x0;
  bVar1 = FUN_00c0b770((int)param_1);
  if (bVar1) {
    piVar2 = (int *)FUN_009512c0();
    puVar3 = FUN_009512d0(0x150,4,"UI/PosseItem",piVar2);
    if (puVar3 == (uint *)0x0) goto LAB_00cc8f7d;
    if (param_1 == (int *)0x0) {
      piVar2 = sym_0cSPUIPosseItemTribe(puVar3,(undefined4 *)0x0);
    }
    else {
      puVar4 = (undefined4 *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee3f516e);
      piVar2 = sym_0cSPUIPosseItemTribe(puVar3,puVar4);
    }
  }
  else {
    piVar2 = (int *)FUN_009512c0();
    puVar3 = FUN_009512d0(0x150,4,"UI/PosseItem",piVar2);
    if (puVar3 == (uint *)0x0) goto LAB_00cc8f7d;
    if (param_1 == (int *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee3f516e);
    }
    piVar2 = sym_0cSPUIPosseItemTribeBaby(puVar3,puVar4);
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
    piVar8 = piVar2;
  }
LAB_00cc8f7d: ;
  uVar5 = FUN_00cc8830((int)param_1);
  (**(code **)(*piVar8 + 0x88))((void *)(piVar8), uVar5);
  bVar1 = FUN_00c0b770((int)param_1);
  if (bVar1) {
    uVar5 = FUN_00c22dc0((int)param_1);
    iVar6 = FUN_00cc88e0(uVar5);
  }
  else {
    iVar6 = 5;
  }
  (**(code **)(**(int **)((int)this + iVar6 * 4 + 8) + 0xa4))((void *)(*(int *)((int)this + iVar6 * 4 + 8)), piVar8);
  iVar6 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0x3deb129);
  if (iVar6 != 0) {
    iVar7 = FUN_00b3d300();
    iVar7 = FUN_00bfc5f0(iVar7);
    bVar1 = FUN_00c8e870(iVar7);
    if (bVar1) {
      FUN_00c8e850(iVar7);
    }
    else {
      FUN_00c8e850(iVar7);
    }
    FUN_00e235e0(iVar6);
  }
  FUN_00cc8be0((int)this);
  (**(code **)(*piVar8 + 4))((void *)(piVar8));
  return;
}

// FUN_00cc9040 @ 0x00cc9040 (SporeApp(V2).c:1410635) [vcall_this]
void FUN_00cc9040(void *this, int *param_1)
{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  bVar1 = FUN_00c0b770((int)param_1);
  if (bVar1) {
    uVar2 = FUN_00c22dc0((int)param_1);
    iVar3 = FUN_00cc88e0(uVar2);
  }
  else {
    iVar3 = 5;
  }
  uVar2 = FUN_00e24c90(*(void **)((int)this + iVar3 * 4 + 8),param_1);
  (**(code **)(**(int **)((int)this + iVar3 * 4 + 8) + 0xa8))((void *)(*(int *)((int)this + iVar3 * 4 + 8)), uVar2,1);
  FUN_00cc8be0((int)this);
  return;
}

// FUN_00cc93b0 @ 0x00cc93b0 (SporeApp(V2).c:1410873) [vcall_this]
void FUN_00cc93b0(void *this, undefined4 param_1)
{
  void *pvVar1;
  
  if (*(void **)((int)this + 0x4c) != (void *)0x0) {
    FUN_00e01350(*(void **)((int)this + 0x4c),param_1);
  }
  if (*(void **)((int)this + 0x78) != (void *)0x0) {
    FUN_00cc91b0(*(void **)((int)this + 0x78),param_1);
  }
  if (*(int *)((int)this + 0x70) != 0) {
    (**(code **)(*(int *)(*(int *)((int)this + 0x70) + 4) + 0x7c))((void *)(*(int *)((int)this + 0x70) + 4), 1,param_1);
  }
  if (*(int **)((int)this + 0x2b8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x2b8) + 0x2c))((void *)(*(int *)((int)this + 0x2b8)), param_1);
  }
  if ((char)param_1 == '\0') {
    pvVar1 = (void *)FUN_0067cab0();
    if (pvVar1 != (void *)0x0) {
      FUN_00801bb0(pvVar1,0x1002);
    }
  }
  pvVar1 = (void *)FUN_00b3d3e0();
  FUN_00dd8da0(pvVar1,(char)param_1);
  return;
}

// FUN_00cc9460 @ 0x00cc9460 (SporeApp(V2).c:1410926) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00cc9460_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  bool bVar2;
  undefined4 *puVar3;
  float *pfVar4;
  uint uVar5;
  uint uVar6;
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)((int)this + 0x70) != 0) {
    bVar2 = FUN_00c905a0((int)param_1);
    local_14 = -(uint)bVar2 & 0x100000 | 2;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0xbf800000;
    local_10 = (int *)0x0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    puVar3 = (undefined4 *)(**(code **)(param_1[0x48] + 0x2c))((void *)(param_1 + 0x48));
    local_20 = *puVar3;
    local_1c = puVar3[1];
    local_18 = puVar3[2];
    pfVar4 = (float *)FUN_00b6f0c0();
    piVar1 = local_10;
    uStack_30 = (uint)(longlong)ROUND(*pfVar4 * 255.0);
    uVar6 = uStack_30 | 0xffffff00;
    uStack_30 = (uint)(longlong)ROUND(pfVar4[1] * 255.0);
    uVar5 = uStack_30 & 0xff;
    uStack_30 = (uint)(longlong)ROUND(pfVar4[2] * 255.0);
    local_24 = (uVar6 << 8 | uVar5) << 8 | uStack_30 & 0xff;
    if (param_1 != local_10) {
      (**(code **)*param_1)((void *)(param_1));
      local_10 = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_00e0f9c0(*(void **)((int)this + 0x70),param_1,1,(int *)0x0);
    FUN_00e10580(*(void **)((int)this + 0x70),param_1,&local_24,0);
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_30
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00cc9640 @ 0x00cc9640 (SporeApp(V2).c:1411008) [ci_lift, frame, vcall_this]
void FUN_00cc9640_ghidra(void *this, int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x28);
  char param_2 = (char)param_2_;
  void *this_00;
  undefined4 uVar1;
  undefined4 *puVar2;
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this_00 = *(void **)((int)this + 0x70);
  if (this_00 != (void *)0x0) {
    if (param_2 == '\0') {
      FUN_00e0f9c0(this_00,param_1,1,(int *)0x0);
      return;
    }
    if (param_1 != (int *)0x0) {
      (**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd), 0);
      uVar1 = FUN_00e0df70(this_00,(uint)param_1);
      if ((char)uVar1 == '\0') {
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_18 = 0xbf800000;
        uStack_14 = 1;
        piStack_10 = (int *)0x0;
        uStack_c = 0;
        uStack_8 = 0;
        uStack_4 = 0;
        puVar2 = (undefined4 *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
        uStack_20 = *puVar2;
        uStack_1c = puVar2[1];
        uStack_18 = puVar2[2];
        FUN_00b5f950(&piStack_10,param_1);
        uStack_14 = 0x20;
        FUN_00e10580(*(void **)((int)this + 0x70),param_1,&uStack_24,0);
        if (piStack_10 != (int *)0x0) {
          (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
        }
      }
    }
  }
  return;
}
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef piStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00cc99b0 @ 0x00cc99b0 (SporeApp(V2).c:1411213) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00cc99b0_ghidra(void *this, undefined4 param_1)
{
  undefined4 stack0x00000000;
  byte bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  void *this_00;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  byte bVar13;
  undefined4 *unaff_ESI;
  
  iVar4 = FUN_00b3d280();
  if ((*(int *)((int)this + 0x4c) != 0) && (iVar4 != 0)) {
    pvVar5 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)((int)this + 0x4c));
    if (pvVar5 != (void *)0x0) {
      piVar6 = cSPUILayout_FindWindowByID(pvVar5,0x4cab570,'\x01');
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a);
      }
      bVar13 = 0;
      if (piVar6 != (int *)0x0) {
        uVar7 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
        bVar13 = (byte)(uVar7 >> 1) & 1;
        *(byte *)(iVar4 + 0x14) = bVar13;
      }
      piVar6 = cSPUILayout_FindWindowByID(pvVar5,0x4cab571,'\x01');
      if ((piVar6 != (int *)0x0) &&
         (piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a), piVar6 != (int *)0x0)) {
        uVar7 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
        bVar1 = (byte)(uVar7 >> 1) & 1;
        bVar13 = bVar13 | bVar1;
        *(byte *)(iVar4 + 0x15) = bVar1;
      }
      piVar6 = cSPUILayout_FindWindowByID(pvVar5,0x4cab56f,'\x01');
      if ((piVar6 != (int *)0x0) &&
         (piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a), piVar6 != (int *)0x0)) {
        uVar7 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
        bVar1 = (byte)(uVar7 >> 1) & 1;
        bVar13 = bVar13 | bVar1;
        *(byte *)(iVar4 + 0x17) = bVar1;
      }
      piVar6 = cSPUILayout_FindWindowByID(pvVar5,0x4cab56e,'\x01');
      if ((piVar6 != (int *)0x0) &&
         (piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a), piVar6 != (int *)0x0)) {
        uVar7 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
        bVar1 = (byte)(uVar7 >> 1) & 1;
        bVar13 = bVar13 | bVar1;
        *(byte *)(iVar4 + 0x16) = bVar1;
      }
      if ((bVar13 != 0) && (*(char *)((int)this + 0x85) == '\0')) {
        uVar8 = FUN_00435e90();
        FUN_00435ed0(0x9203d717,uVar8);
      }
      *(byte *)((int)this + 0x85) = bVar13;
    }
    if (*(char *)((int)this + 0x85) != '\0') {
      pvVar5 = (void *)FUN_00cd40b0();
      uVar7 = 0x56d1871;
      iVar9 = FUN_00b3d300();
      this_00 = (void *)FUN_00f67d90(iVar9);
      bVar2 = FUN_00c772c0(this_00,uVar7);
      if ((!bVar2) && (uVar8 = FUN_00cd4460(0x64be5ff), (char)uVar8 != '\0')) {
        uVar8 = FUN_00cd4460(0x53203528);
        if (((char)uVar8 == '\0') && (uVar8 = FUN_00cc8810(iVar4), (char)uVar8 != '\0')) {
          FUN_00cd6980(pvVar5,0x53203528);
        }
        uVar8 = FUN_00cd4460(0x64c010f);
        if (((char)uVar8 == '\0') && (uVar8 = FUN_00cc87f0(iVar4), (char)uVar8 != '\0')) {
          FUN_00cd6980(pvVar5,0x64c010f);
        }
      }
    }
    if (*(int **)((int)this + 0x2b8) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x2b8) + 0x20))((void *)(*(int *)((int)this + 0x2b8)), param_1);
      piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x2b8) + 0x3c))((void *)(*(int *)((int)this + 0x2b8)));
      if (piVar6 != (int *)0x0) {
        iVar4 = FUN_00b3d300();
        piVar10 = (int *)FUN_00bfc5f0(iVar4);
        *(undefined1 *)(piVar6 + 0x21) = 1;
        piVar11 = (int *)FUN_00b6f0c0();
        piVar6[0x1d] = *piVar11;
        piVar6[0x1e] = piVar11[1];
        piVar6[0x1f] = piVar11[2];
        piVar6[0x20] = 0x3f800000;
        piVar6[0xf] = 0x3f800000;
        puVar12 = (undefined4 *)(**(code **)(*piVar10 + 0x90))((void *)(piVar10));
        piVar11 = (int *)puVar12[1];
        for (piVar10 = (int *)*puVar12; piVar10 != piVar11; piVar10 = piVar10 + 1) {
          iVar4 = *piVar10;
          cVar3 = (**(code **)(*(int *)(iVar4 + 0xc0) + 0x50))((void *)(iVar4 + 0xc0));
          if (cVar3 != '\0') {
            iVar9 = *(int *)(iVar4 + 0xb54);
            piVar6[0x1d] = *(int *)(iVar9 + 0x74);
            piVar6[0x1e] = *(int *)(iVar9 + 0x78);
            piVar6[0x1f] = *(int *)(iVar9 + 0x7c);
            piVar6[0x20] = *(int *)(iVar9 + 0x80);
            (**(code **)(*piVar6 + 0x58))((void *)(piVar6), &stack0x00000000,0,0,0);
            puVar12 = FUN_00c0e040(iVar4);
            if (unaff_ESI == puVar12) {
              return;
            }
            iVar9 = *piVar6;
            uVar8 = 0;
            puVar12 = FUN_00c0e040(iVar4);
            (**(code **)(iVar9 + 4))(puVar12,uVar8);
            return;
          }
        }
        (**(code **)(*piVar6 + 0x58))((void *)(piVar6), &stack0x00000000,0,0,0);
        if (unaff_ESI != (undefined4 *)0x2481de5) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6), 0x2481de5,0);
        }
      }
    }
  }
  return;
}

// FUN_00cc9cd0 @ 0x00cc9cd0 (SporeApp(V2).c:1411344)
void FUN_00cc9cd0(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_00cd40b0();
  puVar4 = (undefined4 *)(iVar1 + 600);
  iVar3 = 0x14;
  do {
    if ((void *)*puVar4 != (void *)0x0) {
      FUN_00c408f0((void *)*puVar4,param_1);
    }
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar4 = (undefined4 *)(iVar1 + 0x2a8);
  iVar1 = 0x14;
  do {
    if ((void *)*puVar4 != (void *)0x0) {
      FUN_00c408f0((void *)*puVar4,param_1);
    }
    puVar4 = puVar4 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  piVar2 = (int *)((int)this + 0x218);
  iVar1 = 0x28;
  do {
    piVar2[-0x28] = piVar2[-0x28] - param_1;
    *piVar2 = *piVar2 - param_1;
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

// FUN_00cc9d50 @ 0x00cc9d50 (SporeApp(V2).c:1411384) [ci_lift, vcall_this]
void FUN_00cc9d50_ghidra(void *this, int *param_1)
{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  if (*(void **)((int)this + 0x70) != (void *)0x0) {
    FUN_00e0f9c0(*(void **)((int)this + 0x70),param_1,1,(int *)0x0);
  }
  iVar1 = *(int *)((int)this + 0x78);
  bVar2 = FUN_00c0b770((int)param_1);
  if (bVar2) {
    uVar3 = FUN_00c22dc0((int)param_1);
    iVar4 = FUN_00cc88e0(uVar3);
  }
  else {
    iVar4 = 5;
  }
  piVar5 = (int *)FUN_00e24c90(*(void **)(iVar1 + 8 + iVar4 * 4),param_1);
  if ((param_1 != (int *)0x0) && (piVar5 != (int *)0x0)) {
    (**(code **)(*piVar5 + 0x80))((void *)(piVar5), 0x3dea7f0,0,1,1);
    (**(code **)(*piVar5 + 0x80))((void *)(piVar5), 0x3d99184,0,1,0);
    (**(code **)(*piVar5 + 0x80))((void *)(piVar5), 0x3d99162,0,1,0);
    (**(code **)(*piVar5 + 0x84))((void *)(piVar5), 0,0);
    (**(code **)(*piVar5 + 0x84))((void *)(piVar5), 1,0);
  }
  return;
}

// FUN_00cca230 @ 0x00cca230 (SporeApp(V2).c:1411678) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00cca230_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffd4;
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define auStack_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  local_18 = 5;
  piVar5 = (int *)(param_1 + 0x1c);
  do {
    piVar2 = (int *)FUN_009512c0();
    puVar3 = FUN_009512d0(0x20c,4,"UI/Posse",piVar2);
    if (puVar3 == (uint *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_00e25710(puVar3);
    }
    piVar1 = (int *)*piVar5;
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *piVar5 = (int)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    (**(code **)(*(int *)*piVar5 + 0x80))((void *)(*piVar5), L"PosseBar");
    local_18 = local_18 + -1;
    piVar5 = piVar5 + -1;
  } while (-1 < local_18);
  SP_cString_cString_df0910(auStack_14,0xf71fa311,-0xc83d8c5);
  iVar4 = **(int **)(param_1 + 8);
  piVar5 = (int *)(param_1 + 8);
  SP_cString_c_str((int)auStack_14);
  (**(code **)(iVar4 + 0xb8))();
  (**(code **)(**(int **)(param_1 + 0x1c) + 0xb8))((void *)(*(int *)(param_1 + 0x1c)), &DAT_013ec468);
  (**(code **)(**(int **)(param_1 + 0x10) + 0xb8))((void *)(*(int *)(param_1 + 0x10)), &DAT_013ec468);
  (**(code **)(**(int **)(param_1 + 0xc) + 0xb8))((void *)(*(int *)(param_1 + 0xc)), &DAT_013ec468);
  (**(code **)(**(int **)(param_1 + 0x14) + 0xb8))((void *)(*(int *)(param_1 + 0x14)), &DAT_013ec468);
  (**(code **)(**(int **)(param_1 + 0x18) + 0xb8))((void *)(*(int *)(param_1 + 0x18)), &DAT_013ec468);
  iVar4 = 0;
  do {
    (**(code **)(*(int *)*piVar5 + 0xc4))((void *)(*piVar5), 0x3f0f5c29);
    if (iVar4 != 0) {
      piVar2 = cSPUILayout_FindWindowByID((void *)(*piVar5 + 0x1bc),0x3dae412,'\x01');
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x10,1);
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,0);
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    }
    iVar4 = iVar4 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar4 < 6);
  FUN_00cc8be0(param_1);
  SP_cString_cString((int *)&stack0xffffffd4);
  return;
}
#undef local_18
#undef auStack_14

// FUN_00cca5b0 @ 0x00cca5b0 (SporeApp(V2).c:1411852) [frame, vcall_this]
void FUN_00cca5b0(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  void *pvVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar3 = param_1;
  if (*(int *)((int)this + 0x78) != 0) {
    local_4 = this;
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    sym_1_find_5c3d00((void *)((int)this + 0x94),(int *)&local_4,(uint *)&param_1);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    pvVar1 = local_4;
    iVar4 = param_2;
    if (((local_4 != (void *)((int)this + 0x98)) && (*(int *)((int)local_4 + 0x1c) != param_2)) &&
       (piVar3 = (int *)FUN_00cc90a0(*(void **)((int)this + 0x78),*(int **)((int)local_4 + 0x14)),
       piVar3 != (int *)0x0)) {
      *(int *)((int)pvVar1 + 0x1c) = iVar4;
      switch(iVar4) {
      case 1: ;
        (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0x74e57247,*(undefined4 *)((int)this + 0x74),0);
        return;
      case 2: ;
        (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0xe7032112,*(undefined4 *)((int)this + 0x74),0);
        return;
      case 3: ;
        iVar4 = FUN_00b3d300();
        iVar4 = FUN_00bfc5f0(iVar4);
        bVar2 = FUN_00c8e870(iVar4);
        if (!bVar2) {
          (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0xaf899239,*(undefined4 *)((int)this + 0x74),0);
          return;
        }
        bVar2 = FUN_00c8e850(iVar4);
        if (bVar2) {
          (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0x1088670e,*(undefined4 *)((int)this + 0x74),0);
          return;
        }
        (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0x9f9c8136,*(undefined4 *)((int)this + 0x74),0);
        return;
      case 4: ;
        (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0xbfffc8aa,*(undefined4 *)((int)this + 0x74),0);
        return;
      case 5: ;
        (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0x3ee93e5d,*(undefined4 *)((int)this + 0x74),0);
        return;
      case 6: ;
        (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0x2f96d59d,*(undefined4 *)((int)this + 0x74),0);
        return;
      case 7: ;
        (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0xfb0e7c68,*(undefined4 *)((int)this + 0x74),0);
        return;
      case 8: ;
        (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0x76de3589,*(undefined4 *)((int)this + 0x74),0);
        return;
      default: ;
        (**(code **)(*piVar3 + 0xa4))((void *)(piVar3), 0);
        break;
      case 10: ;
        (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0x5b47d20e,*(undefined4 *)((int)this + 0x74),0);
        return;
      case 0xb: ;
        (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0x2b5af9b8,*(undefined4 *)((int)this + 0x74),0);
        return;
      case 0xc: ;
        (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0x6c7ef657,*(undefined4 *)((int)this + 0x74),0);
        return;
      case 0xd: ;
        (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0x7e91c364,*(undefined4 *)((int)this + 0x74),0);
        return;
      case 0xe: ;
        (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0x6f50def7,*(undefined4 *)((int)this + 0x74),0);
        return;
      }
    }
  }
  return;
}
#undef local_4

// FUN_00cca880 @ 0x00cca880 (SporeApp(V2).c:1411940) [ci_lift, code_label, frame, unknown_ret, vcall_this]
undefined4 FUN_00cca880_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00cca935();
  int *piVar1;
  void *pvVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar1 = param_1;
  local_4 = this;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  sym_1_find_5c3d00((void *)((int)this + 0x94),(int *)&local_4,(uint *)&param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  pvVar2 = local_4;
  if (local_4 == (void *)((int)this + 0x98)) {
    return GHIDRA_UNKNOWN_RET;
  }
  if (*(int *)((int)this + 0x78) == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  iVar4 = FUN_00c22dc0((int)piVar1);
  if (param_2 != iVar4) {
    FUN_00cc90f0(*(void **)((int)this + 0x78),piVar1,param_2);
  }
  piVar5 = (int *)FUN_00cc90a0(*(void **)((int)this + 0x78),*(int **)((int)pvVar2 + 0x14));
  if (piVar5 == (int *)0x0) {
    return GHIDRA_UNKNOWN_RET;
  }
  bVar3 = FUN_00c232d0((int)piVar1);
  if ((bVar3) && (iVar4 == 0)) {
    iVar4 = -0x3c858729;
LAB_00cca935: ;
    uVar6 = FUN_008061c0(*(void **)((int)this + 0x74),iVar4);
    (**(code **)(*piVar5 + 0x94))((void *)(piVar5), uVar6,0);
  }
  else {
    if (0 < iVar4) {
      iVar4 = FUN_00c9cec0(iVar4);
      iVar4 = *(int *)(iVar4 + 0x20);
      if (iVar4 != 0) goto LAB_00cca935;
    }
    FUN_00cc8a30(this,piVar5,(int)piVar1);
  }
  uVar6 = FUN_00cc8830((int)piVar1);
  (**(code **)(*piVar5 + 0x88))((void *)(piVar5), uVar6);
  bVar3 = FUN_00c0b770((int)piVar1);
  if (!bVar3) {
    FUN_00e28230(*(int *)(*(int *)((int)this + 0x78) + 0x1c));
    return GHIDRA_UNKNOWN_RET;
  }
  uVar6 = FUN_00c22dc0((int)piVar1);
  iVar4 = FUN_00cc88e0(uVar6);
  FUN_00e28230(*(int *)(*(int *)((int)this + 0x78) + 8 + iVar4 * 4));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_00cca9e0 @ 0x00cca9e0 (SporeApp(V2).c:1412017)
undefined4 FUN_00cca9e0(void *this, int param_1_, uint param_2, ushort *param_3, undefined4 param_4)
{
  char param_1 = (char)param_1_;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  bVar4 = param_1 == '\0';
  iVar3 = (int)this + 0x178;
  if (param_1 == '\0') {
    iVar3 = (int)this + 0x218;
  }
  iVar2 = *(int *)((int)this + (uint)bVar4 * 0x60 + 200) -
          *(int *)((int)this + (uint)bVar4 * 0x60 + 0xc4);
  if (param_2 < (uint)(iVar2 / 0x38)) {
    FUN_00537dc0((void *)(*(int *)((int)this + (uint)bVar4 * 0x60 + 0xc4) + param_2 * 0x38),param_3)
    ;
    *(undefined4 *)(iVar3 + param_2 * 4) = param_4;
    uVar1 = FUN_006f3b70((int)this + (uint)bVar4 * 0x60 + 0xb8);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return (uint)(uint3)((ulonglong)((longlong)iVar2 * -0x6db6db6d) >> 8) << 8;
}

// FUN_00ccaf60 @ 0x00ccaf60 (SporeApp(V2).c:1412337) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00ccaf60_ghidra(int *param_1)
{
  undefined3 uVar1;
  bool bVar2;
  int *piVar3;
  undefined3 extraout_var;
  int *piVar4;
  int iVar5;
  void *this;
  undefined4 uVar6;
  
  piVar3 = (int *)(**(code **)(*param_1 + 0xc4))((void *)(param_1));
  if (piVar3 == (int *)0x0) {
    return 1;
  }
  piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x4f176642);
  uVar1 = 0;
  if (piVar3 != (int *)0x0) {
    bVar2 = FUN_00c0b770((int)piVar3);
    uVar1 = extraout_var;
    if (bVar2) {
      (**(code **)(*(int *)param_1[7] + 0xa8))(param_1,1);
      FUN_00cc8ed0(param_1,piVar3);
      piVar4 = (int *)FUN_00cd40b0();
      iVar5 = FUN_00c22dc0((int)piVar3);
      this = (void *)(**(code **)(*piVar4 + 0x6c))((void *)(piVar4));
      uVar6 = FUN_00cca880(this,piVar3,iVar5);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  }
  return CONCAT31(uVar1,1);
}

// FUN_00ccaff0 @ 0x00ccaff0 (SporeApp(V2).c:1412373) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00ccaff0_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar3 = param_1;
  local_4 = this;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  sym_1_find_5c3d00((void *)((int)this + 0x94),(int *)&local_4,(uint *)&param_1);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  pvVar2 = local_4;
  if (local_4 != (void *)((int)this + 0x98)) {
    piVar3 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013f6b3c,0);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3[0xc] = 0x3e41916;
      *piVar3 = (int)&PTR_FUN_013eb90c;
      LOCK();
      piVar3[1] = 0;
      UNLOCK();
      *piVar3 = (int)&PTR_FUN_013eb844;
      piVar3[0xe] = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    puVar1 = *(undefined4 **)((int)pvVar2 + 0x14);
    if (((*(byte *)(piVar3 + 0xe) & 1) != 0) && ((int *)piVar3[2] != (int *)0x0)) {
      (**(code **)(*(int *)piVar3[2] + 4))();
    }
    piVar3[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
    piVar3[0xe] = piVar3[0xe] | 1;
    piVar3[4] = param_2;
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x18))((void *)(piVar4), piVar3[0xc],piVar3,0,0);
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  return;
}
#undef local_4

// FUN_00ccb0f0 @ 0x00ccb0f0 (SporeApp(V2).c:1412426) [frame, vcall_this]
void FUN_00ccb0f0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = param_1;
  local_4 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  sym_1_find_5c3d00((void *)((int)this + 0x94),(int *)&param_1,(uint *)&local_4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (param_1 != (int *)((int)this + 0x98)) {
    cVar3 = (**(code **)(piVar1[0x30] + 0x50))((void *)(piVar1 + 0x30));
    uVar4 = (uint)(cVar3 != '\0');
    cVar3 = FUN_00bfc5d0((int)(piVar1 + 0x16a));
    if ((cVar3 != '\0') || (cVar3 = (**(code **)(piVar1[0x30] + 0x24))((void *)(piVar1 + 0x30)), cVar3 != '\0')) {
      uVar4 = uVar4 | 2;
    }
    piVar2 = param_1;
    if (uVar4 != param_1[6]) {
      FUN_00ccaff0(this,piVar1,uVar4);
      piVar2[6] = uVar4;
    }
  }
  return;
}
#undef local_4

// FUN_00ccb420 @ 0x00ccb420 (SporeApp(V2).c:1412600) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_00ccb420_ghidra(void *this, uint param_1, int *param_2)
{
  extern uint LAB_00ccb45d();
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  void *pvVar5;
  int *piVar6;
  undefined3 extraout_var;
  int iVar7;
  int iVar8;
  void *unaff_EBX;
  
  if (param_1 < 0x3e41918) {
    if (param_1 == 0x3e41917) {
      FUN_0075d4b0("c:\\dumpthumb.png",*(int **)((int)this + 0x10),'\x01');
      return CONCAT31(extraout_var,1);
    }
    if (param_1 < 0x1ee100e) {
      if (param_1 == 0x1ee100d) {
        param_1 = 0;
        if (*(int *)((int)this + 0x38) != 0) {
          (**(code **)(*(int *)(*(int *)((int)this + 0x38) + 4) + 0x90))((void *)(*(int *)((int)this + 0x38) + 4));
          uVar3 = FUN_00e0ad00(*(void **)((int)this + 0x38),4);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
      }
      else if (param_1 == 3) {
        param_1 = 0;
        if ((int *)param_2[4] != (int *)0x0) {
          piVar4 = (int *)FUN_00ac8730((int *)param_2[4]);
          param_1 = 0;
          if (piVar4 != (int *)0x0) {
            uVar3 = FUN_00cc9460((void *)((int)this + -0x38),piVar4);
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
        }
      }
      else if (param_1 == 0x1e8c9e0) goto LAB_00ccb45d;
    }
    else if (param_1 == 0x3deb129) {
      param_1 = param_2[2];
      if (((int *)param_1 != (int *)0x0) &&
         (piVar4 = *(int **)((int)this + 100), piVar4 != (int *)((int)this + 0x60))) {
        do {
          if ((int *)param_1 == (int *)piVar4[5]) {
            piVar6 = (int *)piVar4[4];
            uVar1 = param_2[4];
            if (*(char *)((int)piVar6 + 0xb5e) == '\0') {
              if ((uVar1 & 1) == 0) {
                (**(code **)(piVar6[0x30] + 0x54))((void *)(piVar6 + 0x30), 0);
              }
              else {
                (**(code **)(piVar6[0x30] + 0x54))((void *)(piVar6 + 0x30), 1);
                pvVar5 = (void *)FUN_00cd40b0();
                uVar3 = FUN_00cd4460(0x56d1871);
                this = unaff_EBX;
                if (((char)uVar3 == '\0') && (uVar3 = FUN_00cd4460(0x64be5ff), (char)uVar3 != '\0'))
                {
                  FUN_00cd6980(pvVar5,0x64e70b3);
                }
              }
              FUN_00bfc5e0(piVar6 + 0x16a,(uVar1 & 2) != 0);
              FUN_00ccb0f0((void *)((int)this + -0x38),piVar6);
              piVar6 = (int *)FUN_00b30d70();
              (**(code **)(*piVar6 + 0x74))((void *)(piVar6));
              piVar6 = (int *)FUN_00b30d70();
              (**(code **)(*piVar6 + 200))((void *)(piVar6));
            }
          }
          piVar4 = eastl_RBTreeIncrement(piVar4);
        } while (piVar4 != (int *)((int)this + 0x60));
        return CONCAT31((int3)((uint)((int)this + 0x60) >> 8),1);
      }
    }
    else {
      param_1 = param_1 + 0xfc214ed6;
      if (((int *)param_1 == (int *)0x0) &&
         (iVar8 = param_2[2], param_1 = (uint)param_2, iVar8 != 0)) {
        piVar4 = *(int **)((int)this + 100);
        if (piVar4 != (int *)((int)this + 0x60)) {
          do {
            if (iVar8 == piVar4[5]) {
              piVar6 = (int *)piVar4[4];
              pvVar5 = (void *)FUN_00cd40b0();
              FUN_00cd50b0(pvVar5,piVar6);
            }
            piVar4 = eastl_RBTreeIncrement(piVar4);
          } while (piVar4 != (int *)((int)this + 0x60));
          return CONCAT31((int3)((uint)piVar4 >> 8),1);
        }
      }
    }
  }
  else if (param_1 < 0x685ce6d) {
    if (param_1 == 0x685ce6c) {
      iVar8 = param_2[2];
      iVar2 = *param_2;
      piVar4 = *(int **)(iVar2 + 100);
      param_2 = (int *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),iVar8 == 0);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x4f396a66);
      }
      iVar7 = FUN_00b3d300();
      param_1 = FUN_00bfc5f0(iVar7);
      if (((int *)param_1 != (int *)0x0) && ((int *)param_1 == piVar4)) {
        if (iVar8 != 0) {
          pvVar5 = (void *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
          if (pvVar5 == (void *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = FUN_00421c80(pvVar5,0);
          }
          FUN_0061df40(&param_2,piVar4);
          piVar4 = param_2;
          param_2[0xc] = 0x68b2082;
          param_2[2] = iVar2;
          piVar6 = (int *)SP_MessageServer();
          (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0x68b2082,piVar4,0,0);
          uVar3 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        iVar8 = (**(code **)(*(int *)param_1 + 0xac))((void *)(param_1));
        param_1 = 0;
        if (iVar8 != 0) {
          pvVar5 = (void *)(**(code **)(*(int *)(iVar8 + 0x34) + 0xac))((void *)(iVar8 + 0x34));
          param_1 = 0;
          if (pvVar5 != (void *)0x0) {
            uVar3 = FUN_00437f70(pvVar5,(char)param_2);
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
        }
      }
    }
    else {
      if (param_1 == 0x58baddd) {
LAB_00ccb45d: ;
        uVar3 = FUN_00cc9460((void *)((int)this + -0x38),(int *)param_2[2]);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      if (((param_1 == 0x61ed580) && (param_1 = param_2[2], (int *)param_1 != (int *)0x0)) &&
         (*(int *)((int)this + 0x40) != 0)) {
        uVar3 = FUN_00cc91e0(*(int *)((int)this + 0x40));
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
  }
  else if (param_1 == 0x68b2082) {
    if (*(int **)(param_2[2] + 100) == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(**(int **)(param_2[2] + 100) + 0xc))((void *)(*(int *)(param_2[2] + 100)), 0x4f396a66);
    }
    iVar8 = FUN_00b3d300();
    param_1 = FUN_00bfc5f0(iVar8);
    if (((int *)param_1 != (int *)0x0) && ((int *)param_1 == piVar4)) {
      FUN_00c99c30((void *)param_1);
      iVar8 = (**(code **)(*(int *)param_1 + 0xac))((void *)(param_1));
      param_1 = 0;
      if ((iVar8 != 0) &&
         (param_1 = (**(code **)(*(int *)(iVar8 + 0x34) + 0xac))((void *)(iVar8 + 0x34)), (int *)param_1 != (int *)0x0)) {
        *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffffe;
      }
    }
  }
  return CONCAT31((int3)(param_1 >> 8),1);
}

// FUN_00ccbb60 @ 0x00ccbb60 (SporeApp(V2).c:1412926) [ci_lift, frame, vcall_this]
void FUN_00ccbb60_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar1 = param_1;
  local_4 = this;
  if (*(void **)((int)this + 0x70) != (void *)0x0) {
    FUN_00e0f9c0(*(void **)((int)this + 0x70),param_1,1,(int *)0x0);
  }
  param_1 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  sym_1_find_5c3d00((void *)((int)this + 0x94),(int *)&local_4,(uint *)&param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (local_4 != (void *)((int)this + 0x98)) {
    if (*(void **)((int)this + 0x78) != (void *)0x0) {
      FUN_00cc9040(*(void **)((int)this + 0x78),piVar1);
    }
    param_1 = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    eastl_rbtree_erase((void *)((int)this + 0x94),(uint *)&param_1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}
#undef local_4

// FUN_00ccc400 @ 0x00ccc400 (SporeApp(V2).c:1413369) [ci_lift, frame, regvars, vcall_this]
void FUN_00ccc400_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  char cVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined2 in_FPUControlWord;
#define lStack_2c GHIDRA_FVAR(longlong, 0x2c)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar6 = param_1;
  if ((*(int *)((int)this + 0x70) != 0) && (iVar2 = FUN_00c22f50((int)param_1), iVar2 != 0)) {
    FUN_00e0f9c0(*(void **)((int)this + 0x70),piVar6,1,(int *)0x0);
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0xbf800000;
    local_10 = (int *)0x0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_14 = 0x2000;
    pfVar3 = (float *)(**(code **)(*piVar6 + 0xe0))((void *)(piVar6));
    GHIDRA_PART(uint, lStack_2c, 0) = (uint)(longlong)ROUND(*pfVar3 * 255.0);
    uVar7 = (uint)lStack_2c | 0xffffff00;
    GHIDRA_PART(uint, lStack_2c, 0) = (uint)(longlong)ROUND(pfVar3[1] * 255.0);
    uVar8 = (uint)lStack_2c & 0xff;
    param_1 = (int *)CONCAT22(GHIDRA_PART(ushort, param_1, 2),in_FPUControlWord);
    lStack_2c = (longlong)ROUND(pfVar3[2] * 255.0);
    local_24 = (uVar7 << 8 | uVar8) << 8 | (uint)lStack_2c & 0xff;
    puVar4 = (undefined4 *)(**(code **)(piVar6[0x30] + 0x2c))((void *)(piVar6 + 0x30));
    local_20 = *puVar4;
    local_1c = puVar4[1];
    local_18 = puVar4[2];
    if (piVar6 != local_10) {
      param_1 = local_10;
      (**(code **)*piVar6)((void *)(piVar6));
      local_10 = piVar6;
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
    }
    cVar1 = (**(code **)(piVar6[0x30] + 0x58))((void *)(piVar6 + 0x30));
    if (cVar1 != '\0') {
      if (*(int *)((int)this + 0x78) != 0) {
        param_1 = piVar6;
        (**(code **)*piVar6)((void *)(piVar6));
        sym_1_find_5c3d00((void *)((int)this + 0x94),(int *)&lStack_2c,(uint *)&param_1);
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
        if ((uint)lStack_2c == (int)this + 0x98) {
          FUN_00cc8ed0(*(void **)((int)this + 0x78),piVar6);
          FUN_00572660(&param_1,piVar6);
          piVar5 = FUN_00ccc070((void *)((int)this + 0x94),(uint *)&param_1);
          *piVar5 = (int)piVar6;
          piVar5[1] = 0;
          piVar5[2] = 0;
          if (param_1 != (int *)0x0) {
            (**(code **)(*param_1 + 4))((void *)(param_1));
          }
          iVar2 = FUN_00c22dc0((int)piVar6);
          FUN_00cca880(this,piVar6,iVar2);
        }
      }
      local_14 = local_14 | 8;
    }
    FUN_00e10580(*(void **)((int)this + 0x70),piVar6,&local_24,0);
    piVar6 = (int *)FUN_00c22f50((int)piVar6);
    FUN_00cc9460(this,piVar6);
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  return;
}
#undef lStack_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00ccc640 @ 0x00ccc640 (SporeApp(V2).c:1413459) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_0169b054
#undef DAT_0169b0f0
#undef DAT_0169b0f4
#undef DAT_0169b0f8
#define DAT_0169b054 (*(int * *)GIMG(0x169b054))
#define DAT_0169b0f0 (*(undefined4 *)GIMG(0x169b0f0))
#define DAT_0169b0f4 (*(undefined4 *)GIMG(0x169b0f4))
#define DAT_0169b0f8 (*(undefined4 *)GIMG(0x169b0f8))
void FUN_00ccc640_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00ccc7f2();
  extern uint LAB_00ccca25();
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  float *pfVar9;
  int *piVar10;
  float10 fVar11;
  undefined4 uVar12;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define apiStack_14 GHIDRA_FARR(int *, [2], 0x14)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(int *)((int)param_1 + 0x78) != 0) {
    local_24 = *(int **)((int)param_1 + 0x9c);
    if (local_24 != (int *)((int)param_1 + 0x98)) {
      do {
        piVar10 = (int *)local_24[4];
        iVar6 = *(int *)((int)param_1 + 0x78);
        bVar1 = FUN_00c0b770((int)piVar10);
        if (bVar1) {
          uVar3 = FUN_00c22dc0((int)piVar10);
          iVar4 = FUN_00cc88e0(uVar3);
        }
        else {
          iVar4 = 5;
        }
        piVar5 = (int *)FUN_00e24c90(*(void **)(iVar6 + 8 + iVar4 * 4),piVar10);
        if (piVar10 != (int *)0x0) {
          if (piVar5 != (int *)0x0) {
            if (*(char *)((int)piVar10 + 0xb5e) == '\0') {
              iVar6 = *piVar5;
              uVar12 = 1;
              uVar3 = 1;
              fVar11 = FUN_00c0b9c0((int)piVar10);
              (**(code **)(iVar6 + 0x80))(0x3d99184,(float)fVar11,uVar3,uVar12);
              iVar6 = *piVar5;
              uVar12 = 1;
              uVar3 = 1;
              fVar11 = FUN_00bfc490(piVar10 + 0x16a);
              (**(code **)(iVar6 + 0x80))(0x3d99162,(float)(fVar11 * (float10)100.0),uVar3,uVar12);
            }
            iVar6 = FUN_00c0b760((int)piVar10);
            if (iVar6 == 0) {
              if (DAT_0169b054 == (undefined4 *)0x0) {
                puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x100,"Simulator/SimSingleton",0);
                if (puVar7 == (undefined4 *)0x0) {
                  DAT_0169b054 = (undefined4 *)0x0;
                }
                else {
                  DAT_0169b054 = FUN_00cc5a70(puVar7);
                }
              }
              fVar11 = FUN_00cc5100(DAT_0169b054,piVar10);
              (**(code **)(*piVar5 + 0x80))((void *)(piVar5), 0x3dea7f0,(float)(fVar11 * (float10)100.0),1,1);
            }
            FUN_00ccb0f0(param_1,piVar10);
            if ((*(byte *)(local_24 + 6) & 2) != 0) {
              iVar6 = FUN_00b3d230();
              bVar1 = FUN_00b5ca60(iVar6);
              if (bVar1) {
                FUN_00b69990(piVar10);
              }
            }
            iVar6 = FUN_00cca3d0((int)piVar10);
            FUN_00cca5b0(param_1,piVar10,iVar6);
          }
          cVar2 = (**(code **)(piVar10[0x30] + 0x50))((void *)(piVar10 + 0x30));
          if (cVar2 != '\0') {
            bVar1 = false;
            piVar5 = (int *)FUN_00c0ee60((int)piVar10);
            piVar8 = (int *)FUN_00bca2c0(piVar10[0x2d3]);
            if (piVar8 != (int *)0x0) {
              if (*piVar8 == 0) {
                if (piVar8[10] != 0) goto LAB_00ccc7f2;
              }
              else if (*piVar8 == 0x1a) {
LAB_00ccc7f2: ;
                bVar1 = true;
              }
            }
            if (piVar5 == (int *)0x0) {
LAB_00ccc82c: ;
              if (!bVar1) goto LAB_00ccca25;
            }
            else {
              iVar6 = (**(code **)(*piVar5 + 8))((void *)(piVar5));
              piVar8 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5));
              if ((((iVar6 == 0) || (*(char *)(iVar6 + 0x75) == '\0')) || (piVar8 == (int *)0x0)) ||
                 (cVar2 = (**(code **)(*piVar8 + 0x2c))((void *)(piVar8)), cVar2 != '\0')) {
                piVar5 = (int *)0x0;
                goto LAB_00ccc82c;
              }
            }
            fStack_c = DAT_0169b0f0;
            fStack_8 = DAT_0169b0f4;
            fStack_4 = DAT_0169b0f8;
            if (piVar5 != (int *)0x0) {
              piVar8 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
              pfVar9 = (float *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
              fStack_c = *pfVar9;
              fStack_8 = pfVar9[1];
              fStack_4 = pfVar9[2];
              piVar8 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
              fVar11 = (float10)(**(code **)(*piVar8 + 0x74))((void *)(piVar8));
              iVar6 = (**(code **)(*piVar5 + 8))((void *)(piVar5));
              cVar2 = *(char *)(iVar6 + 0x77);
              uVar3 = FUN_00c0c1b0((int)piVar10);
              iVar6 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5));
              FUN_00ccbd10(param_1,(int)piVar10,*(undefined4 *)(iVar6 + 0x24),&fStack_c,
                           (float)fVar11,uVar3,cVar2);
            }
            if (bVar1) {
              piVar5 = (int *)FUN_00bca2c0(piVar10[0x2d3]);
              if (*piVar5 == 0) {
                if (piVar5[10] != 0) {
                  iVar6 = FUN_00b199a0(piVar5 + 10);
                  piVar5 = (int *)FUN_00ad7360(piVar5 + 10);
                  if ((iVar6 != 0) && (piVar5 != (int *)0x0)) {
                    uVar3 = *(undefined4 *)(iVar6 + 0x24);
                    pfVar9 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
                    fStack_c = *pfVar9;
                    fStack_8 = pfVar9[1];
                    fStack_4 = pfVar9[2];
                    fVar11 = (float10)(**(code **)(*piVar5 + 0x74))((void *)(piVar5));
                    FUN_00ccbd10(param_1,(int)piVar10,uVar3,&fStack_c,(float)fVar11,0,
                                 *(char *)((int)piVar5 + 0x77));
                  }
                }
              }
              else if (((*piVar5 == 0x1a) && (*(int *)(piVar10[0x2d3] + 0x1d8) == -0x4b9177fd)) &&
                      ((apiStack_14[0] =
                             FUN_00d9f530(*(uint *)(*(int *)(piVar10[0x2d3] + 0x600) + 0x1a8)),
                       apiStack_14[0] != (int *)0x0 &&
                       (piVar5 = (int *)apiStack_14[0][0x1e], piVar5 != (int *)apiStack_14[0][0x1f])
                       ))) {
                do {
                  iVar6 = *piVar5;
                  uVar3 = *(undefined4 *)(iVar6 + 0x24);
                  pfVar9 = (float *)(**(code **)(*(int *)(iVar6 + 0xc0) + 0x2c))((void *)(iVar6 + 0xc0));
                  fStack_c = *pfVar9;
                  fStack_8 = pfVar9[1];
                  fStack_4 = pfVar9[2];
                  fVar11 = (float10)(**(code **)(*(int *)(iVar6 + 0xc0) + 0x74))((void *)(iVar6 + 0xc0));
                  FUN_00ccbd10(param_1,(int)piVar10,uVar3,&fStack_c,(float)fVar11,2,
                               *(char *)(iVar6 + 0x137));
                  piVar5 = piVar5 + 1;
                } while (piVar5 != (int *)apiStack_14[0][0x1f]);
              }
            }
          }
        }
LAB_00ccca25: ;
        local_24 = eastl_RBTreeIncrement(local_24);
      } while (local_24 != (int *)((int)param_1 + 0x98));
    }
    piVar10 = *(int **)((int)param_1 + 0x2c4);
    puVar7 = (undefined4 *)*piVar10;
    if (puVar7 == (undefined4 *)0x0) {
      piVar10 = piVar10 + 1;
      iVar6 = *piVar10;
      while (iVar6 == 0) {
        piVar10 = piVar10 + 1;
        iVar6 = *piVar10;
      }
      puVar7 = (undefined4 *)*piVar10;
    }
    if (puVar7 != *(undefined4 **)
                   (*(int *)((int)param_1 + 0x2c4) + *(int *)((int)param_1 + 0x2c8) * 4)) {
      do {
        if (((int *)puVar7[2] != (int *)0x0) && (*(char *)(puVar7 + 3) == '\0')) {
          (**(code **)(*(int *)puVar7[2] + 0xc))(1);
          piVar5 = (int *)puVar7[2];
          if (piVar5 != (int *)0x0) {
            puVar7[2] = 0;
            (**(code **)(*piVar5 + 4))((void *)(piVar5));
          }
          puVar7[1] = 0;
        }
        *(undefined1 *)(puVar7 + 3) = 0;
        if (puVar7[2] == 0) {
          piVar10 = FUN_00b75910((void *)((int)param_1 + 0x2c0),(int *)apiStack_14,puVar7,piVar10);
          puVar7 = (undefined4 *)*piVar10;
          piVar10 = (int *)piVar10[1];
        }
        else {
          puVar7 = (undefined4 *)puVar7[4];
          while (puVar7 == (undefined4 *)0x0) {
            piVar5 = piVar10 + 1;
            piVar10 = piVar10 + 1;
            puVar7 = (undefined4 *)*piVar5;
          }
        }
      } while (puVar7 != *(undefined4 **)
                          (*(int *)((int)param_1 + 0x2c4) + *(int *)((int)param_1 + 0x2c8) * 4));
    }
  }
  return;
}
#undef local_24
#undef apiStack_14
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_0169b054
#undef DAT_0169b0f0
#undef DAT_0169b0f4
#undef DAT_0169b0f8
#define DAT_0169b054 (*(undefined * *)GIMG(0x169b054))
#define DAT_0169b0f0 (*(float *)GIMG(0x169b0f0))
#define DAT_0169b0f4 (*(float *)GIMG(0x169b0f4))
#define DAT_0169b0f8 (*(float *)GIMG(0x169b0f8))

// FUN_00ccd050 @ 0x00ccd050 (SporeApp(V2).c:1413926) [vcall_this]
void FUN_00ccd050(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  int iStack_c;
  
  piVar3 = *(int **)(param_1 + 0x58);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x58) = 0;
    FUN_00571db0(piVar3,*(undefined4 *)(param_1 + 0x5c),*(int *)(param_1 + 0x60),
                 *(uint *)(param_1 + 100),*(undefined4 *)(param_1 + 0x68));
  }
  if (*(void **)(param_1 + 0x4c) != (void *)0x0) {
    piVar3 = FUN_00e012b0(*(void **)(param_1 + 0x4c),0x6454b47);
    if (piVar3 != (int *)0x0) {
      iVar4 = FUN_00cd40b0();
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = iVar4 + 4;
      }
      (**(code **)(*piVar3 + 0x108))((void *)(piVar3), iVar4);
    }
    (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))((void *)(*(int *)(param_1 + 0x4c)));
    if (*(undefined4 **)(param_1 + 0x4c) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x4c))((void *)(*(int *)(param_1 + 0x4c)), 1);
    }
    *(undefined4 *)(param_1 + 0x4c) = 0;
    piVar3 = *(int **)(param_1 + 0x70);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x70) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (*(int *)(param_1 + 0xb0) != 0) {
    FUN_00e28a80(*(int *)(param_1 + 0xb0));
    puVar1 = *(undefined4 **)(param_1 + 0xb0);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0xb0) = 0;
      iVar4 = puVar1[1];
      puVar1[1] = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        puVar1[1] = 1;
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
    }
  }
  if (*(void **)(param_1 + 0x74) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x74),'\x01');
    piVar3 = *(int **)(param_1 + 0x74);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x74) = 0;
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_00cc8ba0(*(int *)(param_1 + 0x78));
    puVar1 = *(undefined4 **)(param_1 + 0x78);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x78) = 0;
      iVar4 = puVar1[1];
      puVar1[1] = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        puVar1[1] = 1;
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
    }
    FUN_00eb6280(*(undefined4 **)(param_1 + 0xa0));
    iVar4 = param_1 + 0x98;
    *(int *)iVar4 = iVar4;
    *(int *)(param_1 + 0x9c) = iVar4;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined1 *)(param_1 + 0xa4) = 0;
    *(undefined4 *)(param_1 + 0xa8) = 0;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_00e31130(*(int *)(param_1 + 0x50));
    piVar3 = *(int **)(param_1 + 0x50);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (*(int **)(param_1 + 0x2b8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2b8) + 0x1c))((void *)(*(int *)(param_1 + 0x2b8)));
    piVar3 = *(int **)(param_1 + 0x2b8);
    pvVar5 = (void *)FUN_00401020();
    FUN_005f0a60(pvVar5,piVar3);
    piVar3 = *(int **)(param_1 + 0x2b8);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2b8) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = *(int **)(param_1 + 700);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 700) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  iVar4 = FUN_00cd40b0();
  pvVar5 = (void *)FUN_00b3d300();
  piVar3 = (int *)(iVar4 + 600);
  iVar6 = 0x14;
  do {
    if ((int *)*piVar3 != (int *)0x0) {
      FUN_00b225d0(pvVar5,(int *)*piVar3);
      piVar2 = (int *)*piVar3;
      if (piVar2 != (int *)0x0) {
        *piVar3 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar3 = piVar3 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  piVar3 = (int *)(iVar4 + 0x2a8);
  iVar4 = 0x14;
  do {
    if ((int *)*piVar3 != (int *)0x0) {
      FUN_00b225d0(pvVar5,(int *)*piVar3);
      piVar2 = (int *)*piVar3;
      if (piVar2 != (int *)0x0) {
        *piVar3 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar4 = param_1 + 0xb8;
  iVar6 = 2;
  do {
    FUN_006f33d0(iVar4);
    iVar4 = iVar4 + 0x60;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  piVar3 = (int *)(param_1 + 0xc4);
  iStack_c = 2;
  do {
    iVar4 = (int)((ulonglong)((longlong)(piVar3[1] - *piVar3) * 0x6db6db6d) >> 0x20) -
            (piVar3[1] - *piVar3);
    piVar3[1] = piVar3[1] + ((iVar4 >> 5) - (iVar4 >> 0x1f)) * 0x38;
    piVar3 = piVar3 + 0x18;
    iStack_c = iStack_c + -1;
  } while (iStack_c != 0);
  piVar3 = *(int **)(param_1 + 0x2c4);
  iVar4 = *piVar3;
  if (iVar4 == 0) {
    piVar3 = piVar3 + 1;
    iVar4 = *piVar3;
    while (iVar4 == 0) {
      piVar3 = piVar3 + 1;
      iVar4 = *piVar3;
    }
    iVar4 = *piVar3;
  }
  if (iVar4 != *(int *)(*(int *)(param_1 + 0x2c4) + *(int *)(param_1 + 0x2c8) * 4)) {
    do {
      if (*(int **)(iVar4 + 8) != (int *)0x0) {
        (**(code **)(**(int **)(iVar4 + 8) + 0xc))((void *)(*(int *)(iVar4 + 8)), 1);
      }
      iVar4 = *(int *)(iVar4 + 0x10);
      while (iVar4 == 0) {
        piVar2 = piVar3 + 1;
        piVar3 = piVar3 + 1;
        iVar4 = *piVar2;
      }
    } while (iVar4 != *(int *)(*(int *)(param_1 + 0x2c4) + *(int *)(param_1 + 0x2c8) * 4));
  }
  FUN_00b759b0((void *)(param_1 + 0x2c0),*(int *)(param_1 + 0x2c4),*(uint *)(param_1 + 0x2c8));
  *(undefined4 *)(param_1 + 0x2cc) = 0;
  FUN_00ce8d80(*(int *)(param_1 + 0x4f0));
  FUN_00ce8d80(*(int *)(param_1 + 0x4f4));
  return;
}

// FUN_00ccd3a0 @ 0x00ccd3a0 (SporeApp(V2).c:1414112) [code_label, frame, vcall_this]
#undef DAT_015d9c6c
#undef _DAT_0169b1b0
#undef _DAT_0169b1c0
#define DAT_015d9c6c (*(undefined4 * *)GIMG(0x15d9c6c))
#define _DAT_0169b1b0 (*(undefined4 *)GIMG(0x169b1b0))
#define _DAT_0169b1c0 (*(undefined4 *)GIMG(0x169b1c0))
void FUN_00ccd3a0(int param_1)
{
  GHIDRA_FRAME(0x438);
  extern uint LAB_013c4620();
  extern uint LAB_013c4640();
  short sVar1;
  int iVar2;
  uint *puVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  void *pvVar9;
  uint uVar10;
  float *pfVar11;
  float fVar12;
  undefined4 *puVar13;
  uint *puVar14;
  float fVar15;
  uint uVar16;
  int *piVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined4 **ppuVar21;
  float *pfVar22;
#define puStack_438 GHIDRA_FVAR(undefined4 *, 0x438)
#define piStack_434 GHIDRA_FVAR(int *, 0x434)
#define fStack_430 GHIDRA_FVAR(float, 0x430)
#define fStack_42c GHIDRA_FVAR(float, 0x42c)
#define fStack_428 GHIDRA_FVAR(float, 0x428)
#define local_424 GHIDRA_FVAR(int, 0x424)
#define pvStack_420 GHIDRA_FVAR(void *, 0x420)
#define piStack_41c GHIDRA_FVAR(int *, 0x41c)
#define puStack_418 GHIDRA_FVAR(undefined4 *, 0x418)
#define puStack_414 GHIDRA_FVAR(undefined4 *, 0x414)
#define auStack_400 GHIDRA_FARR(undefined4, [256], 0x400)
  
  local_424 = param_1;
  iVar5 = FUN_00b3d300();
  piVar6 = (int *)FUN_00bfc5f0(iVar5);
  piVar6 = (int *)(**(code **)(*piVar6 + 0x90))((void *)(piVar6));
  if ((_DAT_0169b1c0 & 1) == 0) {
    _DAT_0169b1c0 = _DAT_0169b1c0 | 1;
    DAT_0169b1a8 = (float *)0x0;
    DAT_0169b1ac = (float *)0x0;
    _DAT_0169b1b0 = 0;
    _atexit((_func_4879 *)&LAB_013c4620);
  }
  piStack_434 = (int *)(param_1 + 0x4d8);
  FUN_00ccb810(&DAT_0169b1a8,piStack_434);
  DAT_0169b1bc = *(undefined1 *)(param_1 + 0x4ec);
  if ((_DAT_0169b1c0 & 2) == 0) {
    _DAT_0169b1c0 = _DAT_0169b1c0 | 2;
    DAT_0169b190 = (uint *)0x0;
    DAT_0169b194 = (void *)0x0;
    DAT_0169b198 = (uint *)0x0;
    _atexit((_func_4879 *)&LAB_013c4640);
  }
  pvVar9 = DAT_0169b194;
  puVar14 = DAT_0169b190;
  memcpy(DAT_0169b190,DAT_0169b194,0);
  DAT_0169b194 = (uint *)((int)DAT_0169b194 + ((int)pvVar9 - (int)puVar14 >> 2) * -4);
  if ((DAT_0158128c == (int *)0x0) ||
     (cVar4 = (**(code **)(*DAT_0158128c + 0x24))((void *)(DAT_0158128c), 0x2ffd8df3,&puStack_438), cVar4 == '\0')) {
    puVar13 = (undefined4 *)0x41200000;
  }
  else {
    sVar1 = *(short *)((int)puStack_438 + 0x12);
    if ((sVar1 == 0xd) || (puVar13 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(puStack_438 + 4) & 0x30) == 0) {
        puVar13 = *(undefined4 **)(-(uint)(sVar1 != 0) & (uint)puStack_438);
      }
      else {
        puVar13 = *(undefined4 **)*puStack_438;
      }
    }
  }
  piVar17 = (int *)*piVar6;
  piStack_41c = (int *)piVar6[1];
  puStack_438 = puVar13;
  if (piVar17 != piStack_41c) {
    do {
      iVar5 = *piVar17;
      piVar6 = (int *)FUN_00bca2c0(*(int *)(iVar5 + 0xb4c));
      if (((piVar6 != (int *)0x0) && (*piVar6 == 2)) &&
         (cVar4 = (**(code **)(*(int *)(iVar5 + 0xc0) + 0x50))((void *)(iVar5 + 0xc0)), cVar4 != '\0')) {
        pfVar22 = (float *)(piVar6 + 0xb);
        uVar18 = FUN_011e0846();
        uVar19 = FUN_011e0846();
        uVar20 = FUN_011e0846();
        pfVar8 = DAT_0169b1ac;
        fVar15 = (float)((uint)uVar19 << 0x10 | (uint)uVar20);
        fVar12 = (float)(((uint)(uVar18 >> 0x10) | (uint)(uVar19 >> 0x20)) << 0x10 |
                         ((uint)(uVar18 << 0x10) | (uint)uVar19) >> 0x10 | (uint)(uVar20 >> 0x20));
        fStack_430 = fVar15;
        fStack_42c = fVar12;
        pfVar7 = (float *)FUN_00ccad80((uint *)DAT_0169b1a8,(int)DAT_0169b1ac,(uint *)&fStack_430);
        if ((((pfVar7 != pfVar8) && ((uint)pfVar7[1] <= (uint)fVar12)) &&
            (((uint)pfVar7[1] < (uint)fVar12 || ((uint)*pfVar7 <= (uint)fVar15)))) &&
           (pfVar11 = pfVar7 + 6, pfVar7 != pfVar11)) {
          if (pfVar11 < pfVar8) {
            FUN_00720250(pfVar11,pfVar8,pfVar7);
            pfVar8 = DAT_0169b1ac;
          }
          DAT_0169b1ac = pfVar8 + -6;
        }
        pfVar8 = (float *)piStack_434[1];
        pfVar7 = (float *)FUN_00ccad80((uint *)*piStack_434,(int)pfVar8,(uint *)&fStack_430);
        if (((pfVar7 == pfVar8) || ((uint)fVar12 < (uint)pfVar7[1])) ||
           ((((uint)fVar12 <= (uint)pfVar7[1] && ((uint)fVar15 < (uint)*pfVar7)) ||
            (pfVar7 == pfVar7 + 6)))) {
          pfVar7 = pfVar8;
        }
        if (pfVar7 == *(float **)(local_424 + 0x4dc)) {
          pfVar8 = (float *)FUN_00cccbd0(piStack_434,(uint *)&fStack_430);
          *pfVar8 = *pfVar22;
          pfVar8[1] = (float)piVar6[0xc];
          pfVar8[2] = (float)piVar6[0xd];
        }
        puStack_418 = auStack_400;
        pfVar8 = (float *)0x0;
        ppuVar21 = &puStack_418;
        puVar13 = puStack_438;
        puStack_414 = puStack_418;
        pvVar9 = (void *)FUN_00b3d440();
        FUN_00b09070(pvVar9,pfVar22,ghidra_p2f((void *)(puVar13)),ppuVar21,pfVar8);
        puVar13 = puStack_418;
        if (puStack_418 != puStack_414) {
          do {
            pvVar9 = (void *)*puVar13;
            uVar16 = 0;
            pvStack_420 = pvVar9;
            if (pvVar9 != (void *)0x0) {
              uVar16 = (uint)(*(int *)((int)pvVar9 + 0xa0) != 0);
              uVar10 = BitRec_F05980((int)pvVar9);
              if (uVar10 != 0) {
                uVar16 = 2;
              }
            }
            FUN_00b01b50(pvVar9,uVar16,'\0');
            puVar14 = DAT_0169b194;
            if (uVar16 != 0) {
              if (DAT_0169b194 < DAT_0169b198) {
                puVar14 = DAT_0169b194 + 1;
                if (DAT_0169b194 != (uint *)0x0) {
                  *DAT_0169b194 = (uint)pvVar9;
                  DAT_0169b194 = puVar14;
                  puVar14 = DAT_0169b194;
                }
              }
              else {
                FUN_00ea9440(&DAT_0169b190,DAT_0169b194,&pvStack_420);
                puVar14 = DAT_0169b194;
              }
            }
            DAT_0169b194 = puVar14;
            puVar13 = puVar13 + 1;
          } while (puVar13 != puStack_414);
        }
        if ((puStack_418 != (undefined4 *)0x0) && (puStack_418[-1] != 0)) {
          FUN_00f47380((int)puStack_418);
        }
      }
      piVar17 = piVar17 + 1;
    } while (piVar17 != piStack_41c);
  }
  pfVar8 = DAT_0169b1a8;
  if (DAT_0169b1a8 != DAT_0169b1ac) {
    do {
      fStack_430 = pfVar8[2];
      puStack_418 = auStack_400;
      pfVar22 = (float *)0x0;
      ppuVar21 = &puStack_418;
      fStack_42c = pfVar8[3];
      pfVar7 = &fStack_430;
      fStack_428 = pfVar8[4];
      puVar13 = puStack_438;
      puStack_414 = puStack_418;
      pvVar9 = (void *)FUN_00b3d440();
      FUN_00b09070(pvVar9,pfVar7,ghidra_p2f((void *)(puVar13)),ppuVar21,pfVar22);
      puVar14 = DAT_0169b190;
      puVar13 = puStack_418;
      if (puStack_418 != puStack_414) {
        do {
          pvVar9 = (void *)*puVar13;
          iVar5 = (int)DAT_0169b194 - (int)puVar14 >> 2;
          puVar3 = puVar14;
          while (iVar2 = iVar5, 0 < iVar2) {
            iVar5 = iVar2 >> 1;
            if ((void *)puVar3[iVar5] < pvVar9) {
              puVar3 = puVar3 + iVar5 + 1;
              iVar5 = iVar2 + (-1 - iVar5);
            }
          }
          if (((puVar3 == DAT_0169b194) || (pvVar9 < (void *)*puVar3)) || (puVar3 == puVar3 + 1)) {
            FUN_00b01b50(pvVar9,0,'\0');
            puVar14 = DAT_0169b190;
          }
          puVar13 = puVar13 + 1;
        } while (puVar13 != puStack_414);
      }
      puVar13 = puStack_418;
      piVar6 = piStack_434;
      pfVar7 = (float *)piStack_434[1];
      pfVar22 = (float *)FUN_00ccad80((uint *)*piStack_434,(int)pfVar7,(uint *)pfVar8);
      if ((((pfVar22 == pfVar7) || ((uint)pfVar8[1] < (uint)pfVar22[1])) ||
          ((pfVar8[1] == pfVar22[1] && ((uint)*pfVar8 < (uint)*pfVar22)))) ||
         (pfVar22 == pfVar22 + 6)) {
        pfVar22 = pfVar7;
      }
      if (pfVar22 != pfVar7) {
        pfVar11 = pfVar22 + 6;
        if (pfVar11 < pfVar7) {
          do {
            *pfVar22 = *pfVar11;
            pfVar22[1] = pfVar11[1];
            pfVar22[2] = pfVar11[2];
            pfVar22[3] = pfVar11[3];
            pfVar22[4] = pfVar11[4];
            pfVar22[5] = pfVar11[5];
            pfVar11 = pfVar11 + 6;
            pfVar22 = pfVar22 + 6;
            puVar13 = puStack_418;
          } while (pfVar11 != pfVar7);
        }
        piVar6[1] = piVar6[1] + -0x18;
      }
      if ((puVar13 != (undefined4 *)0x0) && (puVar13[-1] != 0)) {
        FUN_00f47380((int)puVar13);
      }
      pfVar8 = pfVar8 + 6;
    } while (pfVar8 != DAT_0169b1ac);
  }
  return;
}
#undef puStack_438
#undef piStack_434
#undef fStack_430
#undef fStack_42c
#undef fStack_428
#undef local_424
#undef pvStack_420
#undef piStack_41c
#undef puStack_418
#undef puStack_414
#undef auStack_400
#undef DAT_015d9c6c
#undef _DAT_0169b1b0
#undef _DAT_0169b1c0
#define DAT_015d9c6c (*(undefined4 *)GIMG(0x15d9c6c))

// FUN_00ccd8a0 @ 0x00ccd8a0 (SporeApp(V2).c:1414352) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef PTR_DAT_0157abb0
#undef _DAT_01581274
#define PTR_DAT_0157abb0 (*(undefined * *)GIMG(0x157abb0))
#define _DAT_01581274 (*(undefined4 *)GIMG(0x1581274))
void FUN_00ccd8a0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_00accb30();
  extern uint LAB_00accbb0();
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00bbf9b0();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ushort uVar5;
  void *this;
  void *pvVar6;
  char *pcVar7;
  int iVar8;
  float *pfVar9;
  undefined2 extraout_var;
  char *pcVar10;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  float fVar14;
  undefined4 **ppuVar15;
  char cVar16;
  int *piVar17;
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define local_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define local_80 GHIDRA_FARR(undefined4, [32], 0x80)
  
  if (*(int *)((int)param_1 + 0x70) != 0) {
    this = (void *)FUN_00b3d350();
    FUN_00e0fb50(*(void **)((int)param_1 + 0x70));
    pvVar6 = (void *)FUN_00b3d300();
    pcVar7 = FUN_00b21340(pvVar6,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
    iVar8 = FUN_00b3d300();
    iVar8 = FUN_00bfc5f0(iVar8);
    local_a0 = -1;
    if (iVar8 != 0) {
      pfVar9 = (float *)(**(code **)(*(int *)(iVar8 + 0x120) + 0x2c))((void *)(iVar8 + 0x120));
      uVar5 = FUN_00b88590(this,pfVar9);
      local_a0 = CONCAT22(extraout_var,uVar5);
      FUN_00e0c1f0(*(void **)((int)param_1 + 0x70),pfVar9);
      FUN_00e0c2a0(*(void **)((int)param_1 + 0x70),_DAT_01581274);
      FUN_00e0abe0(*(void **)((int)param_1 + 0x70),*pfVar9,pfVar9[1],pfVar9[2],'\x01');
      if (DAT_0169b0ec == '\0') {
        iVar13 = 0;
        iVar11 = *(int *)(pcVar7 + 8) - *(int *)(pcVar7 + 4) >> 2;
        if (0 < iVar11) {
          do {
            cVar16 = '\0';
            pfVar9 = (float *)(**(code **)(*(int *)(*(int *)(*(int *)(pcVar7 + 4) + iVar13 * 4) +
                                                   0x120) + 0x2c))();
            FUN_00e0abe0(*(void **)((int)param_1 + 0x70),*pfVar9,pfVar9[1],pfVar9[2],cVar16);
            iVar13 = iVar13 + 1;
          } while (iVar13 < iVar11);
        }
        pvVar6 = (void *)FUN_00b3d300();
        pcVar10 = FUN_00b21340(pvVar6,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,
                               0x36be27e);
        piVar1 = *(int **)(pcVar10 + 8);
        for (piVar17 = *(int **)(pcVar10 + 4); piVar17 != piVar1; piVar17 = piVar17 + 1) {
          if (*(int *)(*piVar17 + 0x108) == 0x57f09e5e) {
            cVar16 = '\0';
            pfVar9 = (float *)(**(code **)(*(int *)(*piVar17 + 0x34) + 0x2c))((void *)(*piVar17 + 0x34));
            FUN_00e0abe0(*(void **)((int)param_1 + 0x70),*pfVar9,pfVar9[1],pfVar9[2],cVar16);
          }
        }
      }
      FUN_00e0c320(*(void **)((int)param_1 + 0x70),'\x01');
    }
    local_98 = local_80;
    piVar17 = (int *)0x0;
    cVar16 = '\0';
    ppuVar15 = &local_98;
    fVar14 = 350.0;
    local_94 = local_98;
    pfVar9 = (float *)(**(code **)(*(int *)(iVar8 + 0x120) + 0x2c))((void *)(iVar8 + 0x120));
    pvVar6 = (void *)FUN_00b3d440();
    FUN_00b09340(pvVar6,pfVar9,fVar14,(int *)ppuVar15,cVar16,piVar17);
    puVar2 = local_94;
    puVar3 = PTR_DAT_0157abb4;
    for (puVar12 = local_98; PTR_DAT_0157abb4 = puVar3, puVar4 = PTR_DAT_0157abb0, puVar12 != puVar2
        ; puVar12 = puVar12 + 1) {
      pfVar9 = (float *)*puVar12;
      uVar5 = FUN_00b88590(this,pfVar9);
      if (CONCAT22(extraout_var_00,uVar5) == local_a0) {
        FUN_00cc9740(param_1,(int *)ghidra_f2p(pfVar9[4]),*pfVar9,pfVar9[1],pfVar9[2],1,'\x01');
      }
      puVar3 = PTR_DAT_0157abb4;
    }
    for (; puVar4 != puVar3; puVar4 = puVar4 + 0x60) {
      FUN_00cc9740(param_1,(int *)(puVar4 + 8),*(undefined4 *)(puVar4 + 8),
                   *(undefined4 *)(puVar4 + 0xc),*(undefined4 *)(puVar4 + 0x10),0,'\x01');
    }
    FUN_00e0ad00(*(void **)((int)param_1 + 0x70),4);
    FUN_00e0e1a0(*(int **)((int)param_1 + 0x70));
    pvVar6 = (void *)FUN_00b3d300();
    pcVar10 = FUN_00b21340(pvVar6,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accb30,&LAB_00b1e500,0x18eb4b7)
    ;
    puVar2 = *(undefined4 **)(pcVar10 + 8);
    for (puVar12 = *(undefined4 **)(pcVar10 + 4); puVar12 != puVar2; puVar12 = puVar12 + 1) {
      piVar17 = (int *)*puVar12;
      iVar8 = FUN_00c22f50((int)piVar17);
      if (iVar8 != 0) {
        FUN_00ccc400(param_1,piVar17);
      }
    }
    pvVar6 = (void *)FUN_00b3d300();
    pcVar10 = FUN_00b21340(pvVar6,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00bbf9b0,&LAB_00b1e500,0x52aa6122
                          );
    puVar2 = *(undefined4 **)(pcVar10 + 8);
    for (puVar12 = *(undefined4 **)(pcVar10 + 4); puVar12 != puVar2; puVar12 = puVar12 + 1) {
      piVar17 = (int *)*puVar12;
      pfVar9 = (float *)(**(code **)(piVar17[0xd] + 0x2c))((void *)(piVar17 + 0xd));
      uVar5 = FUN_00b88590(this,pfVar9);
      if (CONCAT22(extraout_var_01,uVar5) == local_a0) {
        FUN_00cc9640(param_1,piVar17,'\x01');
      }
    }
    iVar11 = 0;
    iVar8 = *(int *)(pcVar7 + 8) - *(int *)(pcVar7 + 4) >> 2;
    if (0 < iVar8) {
      do {
        FUN_00cc9460(param_1,*(int **)(*(int *)(pcVar7 + 4) + iVar11 * 4));
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar8);
    }
    if ((local_98 != (undefined4 *)0x0) && (local_98[-1] != 0)) {
      FUN_00f47380((int)local_98);
    }
  }
  return;
}
#undef local_a0
#undef local_98
#undef local_94
#undef local_80
#undef PTR_DAT_0157abb0
#undef _DAT_01581274
#define PTR_DAT_0157abb0 (*(undefined * *)GIMG(0x157abb0))

// FUN_00ccdc30 @ 0x00ccdc30 (SporeApp(V2).c:1414488) [ci_lift, frame, vcall_this]
void FUN_00ccdc30_ghidra(void *this, undefined4 param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  float fVar2;
  float fVar3;
  void *this_00;
  void *pvVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  float *pfVar8;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  FUN_00d4a930();
  pvVar4 = (void *)FUN_00b3d280();
  if ((pvVar4 != (void *)0x0) && (this_00 = *(void **)((int)this + 0x70), this_00 != (void *)0x0)) {
    piVar5 = (int *)FUN_00b13900(pvVar4,local_c);
    piVar6 = (int *)FUN_00b10200((int)pvVar4);
    FUN_00e0c490(this_00,piVar6,piVar5);
  }
  iVar7 = FUN_00b3d300();
  piVar5 = (int *)FUN_00bfc5f0(iVar7);
  if (piVar5 != (int *)0x0) {
    iVar7 = FUN_00b3d300();
    iVar7 = FUN_00f67d90(iVar7);
    pfVar1 = (float *)(iVar7 + 0x10f4);
    pfVar8 = (float *)(iVar7 + 0x10f0);
    if (*pfVar1 <= *(float *)(iVar7 + 0x10f0) && *(float *)(iVar7 + 0x10f0) != *pfVar1) {
      pfVar8 = pfVar1;
    }
    pvVar4 = *(void **)((int)this + 0xb0);
    fVar2 = *pfVar8;
    fVar3 = *pfVar1;
    if (pvVar4 != (void *)0x0) {
      iVar7 = (**(code **)(*piVar5 + 0xa4))((void *)(piVar5));
      FUN_00e29da0(pvVar4,fVar2 / fVar3,iVar7);
    }
    FUN_00ccc640(this);
    FUN_00ccd3a0((int)this);
    FUN_00cc9890();
    FUN_00ccb2c0(*(int *)((int)this + 0x78));
    fVar2 = (float)param_3;
    if (param_3 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    FUN_00e313c0(*(void **)((int)this + 0x50),fVar2 * 0.001);
    pfnAPC_010829f0();
  }
  return;
}
#undef local_c

// FUN_00ccdd70 @ 0x00ccdd70 (SporeApp(V2).c:1414542) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#undef DAT_0169b0f0
#undef DAT_0169b0f4
#undef DAT_0169b0f8
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0169b0f0 (*(undefined4 *)GIMG(0x169b0f0))
#define DAT_0169b0f4 (*(undefined4 *)GIMG(0x169b0f4))
#define DAT_0169b0f8 (*(undefined4 *)GIMG(0x169b0f8))
void FUN_00ccdd70_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00cce355();
  extern uint LAB_00cce3e5();
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  uint *this;
  void *pvVar9;
  int iVar10;
  undefined2 *puVar11;
  int iVar12;
  int unaff_ESI;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  int *piVar16;
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  local_2c = param_1;
  piVar3 = (int *)GetServer();
  uVar13 = 0;
  if (param_1 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = param_1 + 0x38;
  }
  *(int **)(param_1 + 0x58) = piVar3;
  *(int *)(param_1 + 0x5c) = iVar6;
  *(undefined4 **)(param_1 + 0x60) = &DAT_01476bdc;
  *(undefined4 *)(param_1 + 100) = 10;
  *(undefined4 *)(param_1 + 0x68) = 0;
  if ((piVar3 != (int *)0x0) && (iVar6 != 0)) {
    do {
      (**(code **)(*piVar3 + 0x24))((void *)(piVar3), iVar6,*(undefined4 *)((int)&DAT_01476bdc + uVar13));
      uVar13 = uVar13 + 4;
    } while (uVar13 < 0x28);
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/PosseItemTribeIcons",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar4);
  }
  piVar8 = *(int **)(param_1 + 0x74);
  if (piVar3 != piVar8) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)(param_1 + 0x74) = piVar3;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 8))((void *)(piVar8));
    }
  }
  cVar1 = cSPUILayout_Init_fb5740(*(void **)(param_1 + 0x74),L"PosseItemTribeIcons",0x40464100,'\x01',0x5b598fa
                      );
  if (cVar1 != '\0') {
    FUN_00810590(*(void **)(param_1 + 0x74),0);
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Simulator",0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = 0;
    *puVar4 = &PTR_FUN_01476a84;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
  }
  puVar14 = *(undefined4 **)(param_1 + 0x78);
  if (puVar4 != puVar14) {
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    *(undefined4 **)(param_1 + 0x78) = puVar4;
    if ((puVar14 != (undefined4 *)0x0) &&
       (iVar6 = puVar14[1], puVar14[1] = iVar6 + -1, iVar6 + -1 == 0)) {
      puVar14[1] = 1;
      (**(code **)*puVar14)((void *)(puVar14), 1);
    }
  }
  FUN_00cca230(*(int *)(param_1 + 0x78));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x68,"Simulator/cSPGlobalUI-TribeUI",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00e03ab0(puVar4);
  }
  *(int **)(param_1 + 0x4c) = piVar3;
  (**(code **)(*piVar3 + 8))((void *)(piVar3), &DAT_0157ecc8);
  piVar3 = (int *)rw_movie_BufferedWriter_GetBuffer(*(int *)(param_1 + 0x4c));
  pvVar5 = (void *)DoAllocateBuckets_e68c90(0x38,"Simulator",0);
  if (pvVar5 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_00e28a10(pvVar5,piVar3,(undefined4 *)&DAT_01476b60);
  }
  puVar14 = *(undefined4 **)(param_1 + 0xb0);
  if (puVar4 != puVar14) {
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    *(undefined4 **)(param_1 + 0xb0) = puVar4;
    if ((puVar14 != (undefined4 *)0x0) &&
       (iVar6 = puVar14[1], puVar14[1] = iVar6 + -1, iVar6 + -1 == 0)) {
      puVar14[1] = 1;
      (**(code **)*puVar14)((void *)(puVar14), 1);
    }
  }
  if (*(void **)(param_1 + 0xb0) != (void *)0x0) {
    FUN_00e29c80(*(void **)(param_1 + 0xb0));
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xa8,"Simulator",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00e31320(puVar4);
  }
  piVar8 = *(int **)(param_1 + 0x50);
  if (piVar3 != piVar8) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x50) = piVar3;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  FUN_00e31670(*(int *)(param_1 + 0x50));
  FUN_00e31160(*(void **)(param_1 + 0x50),0);
  piVar3 = FUN_00e012b0(*(void **)(param_1 + 0x4c),0x53f02b0);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = FUN_00e012b0(*(void **)(param_1 + 0x4c),-1);
  pvVar5 = (void *)FUN_00cd40b0();
  if (pvVar5 == (void *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = (int)pvVar5 + 4;
  }
  (**(code **)(*piVar3 + 0x104))((void *)(piVar3), iVar6);
  piVar3 = FUN_00e012b0(*(void **)(param_1 + 0x4c),0x190722e);
  pfVar7 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  fStack_18 = *pfVar7;
  fStack_14 = pfVar7[1];
  fStack_10 = pfVar7[2];
  fStack_c = pfVar7[3];
  piVar8 = (int *)FUN_009512c0();
  this = FUN_009512d0(0x9a8,8,"UI/CivMinimap",piVar8);
  if (this == (uint *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0xbf800000;
    local_2c = 0x3f800000;
    pvVar5 = (void *)ghidra_f2p((fStack_10 - fStack_18));
    piVar8 = FUN_00e0fc90(this,(int)ghidra_p2f((void *)(pvVar5)),(int)(fStack_c - fStack_14),&uStack_24,&uStack_30,
                          0.0,0);
  }
  piVar16 = *(int **)(param_1 + 0x70);
  if (piVar8 != piVar16) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *(int **)(param_1 + 0x70) = piVar8;
    if (piVar16 != (int *)0x0) {
      (**(code **)(*piVar16 + 4))((void *)(piVar16));
    }
  }
  if (*(int *)(param_1 + 0x70) == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x70) + 4;
  }
  (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), iVar6);
  bVar2 = FUN_006a25a0(DAT_015fd918,0x4da5b79);
  if (bVar2) {
    iVar6 = FUN_00b3d300();
    pvVar9 = (void *)FUN_00bfc5f0(iVar6);
    iVar6 = FUN_00c8e820(pvVar9,0);
    piVar8 = FUN_00e012b0(*(void **)(param_1 + 0x4c),0x4da6498);
    piVar3 = *(int **)(param_1 + 700);
    if (piVar8 != piVar3) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      *(int **)(param_1 + 700) = piVar8;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x17c,&DAT_013f6b3c,0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_005f6bd0(puVar4);
    }
    pvVar9 = (void *)FUN_00401020();
    piVar8 = FUN_005f0ca0(pvVar9,piVar3);
    piVar3 = *(int **)(param_1 + 0x2b8);
    if (piVar8 != piVar3) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      *(int **)(param_1 + 0x2b8) = piVar8;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    FUN_005f4f80(*(void **)(param_1 + 0x2b8),(int *)(iVar6 + 0x504),*(int **)(param_1 + 700),1,1,2,0
                 ,-1);
    (**(code **)(**(int **)(param_1 + 0x2b8) + 0x2c))((void *)(*(int *)(param_1 + 0x2b8)), 1);
    FUN_005f2240(*(void **)(param_1 + 0x2b8),1);
    FUN_005f2250(*(void **)(param_1 + 0x2b8),0);
    FUN_005f2d00(*(void **)(param_1 + 0x2b8),0x2481de5,'\x01');
  }
  else {
    piVar3 = FUN_00e012b0(*(void **)(param_1 + 0x4c),0x4da6498);
    piVar8 = FUN_00e012b0(*(void **)(param_1 + 0x4c),0x4da6948);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,0);
    }
  }
  piVar3 = FUN_00e012b0(*(void **)(param_1 + 0x4c),0x6454b47);
  if (piVar3 != (int *)0x0) {
    if (unaff_ESI == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = unaff_ESI + 4;
    }
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), iVar6);
    iVar6 = *piVar3;
    uVar13 = FUN_00cd54f0(unaff_ESI);
    (**(code **)(iVar6 + 0x7c))(1,uVar13 & 0xff);
    piVar3 = FUN_00e012b0(*(void **)(param_1 + 0x4c),0x652a628);
    iVar6 = *piVar3;
    uVar13 = FUN_00cd54f0(unaff_ESI);
    (**(code **)(iVar6 + 0x7c))(1,uVar13 & 0xff);
  }
  piVar3 = (int *)(unaff_ESI + 600);
  iVar6 = 0x14;
  do {
    piVar8 = (int *)*piVar3;
    if (piVar8 == (int *)0x0) {
      uVar13 = 0x99f41d70;
      uVar15 = 0x3a2511e;
      piVar16 = piVar8;
      pvVar9 = (void *)FUN_00b3d300();
      piVar8 = FUN_00b23650(pvVar9,uVar15,uVar13,(int)piVar8,(int)piVar16);
      if (piVar8 == (int *)0x0) {
LAB_00cce355: ;
        piVar8 = (int *)0x0;
      }
      else {
        iVar10 = (**(code **)(*piVar8 + 0x20))((void *)(piVar8));
        if (iVar10 != 0x3a2511e) goto LAB_00cce355;
      }
      piVar16 = (int *)*piVar3;
      if (piVar8 != piVar16) {
        if (piVar8 != (int *)0x0) {
          (**(code **)*piVar8)((void *)(piVar8));
        }
        *piVar3 = (int)piVar8;
        if (piVar16 != (int *)0x0) {
          (**(code **)(*piVar16 + 4))((void *)(piVar16));
        }
      }
    }
    *(undefined1 *)((int)piVar8 + 0xa5) = 1;
    *(undefined1 *)((int)piVar8 + 0xa9) = 0;
    piVar8[0x21] = piVar8[0x21] | 0x80;
    piVar3 = piVar3 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  piVar3 = (int *)(unaff_ESI + 0x2a8);
  iVar6 = 0x14;
  do {
    piVar8 = (int *)*piVar3;
    if (piVar8 == (int *)0x0) {
      uVar13 = 0x99f41d70;
      uVar15 = 0x3a2511e;
      piVar16 = piVar8;
      pvVar9 = (void *)FUN_00b3d300();
      piVar8 = FUN_00b23650(pvVar9,uVar15,uVar13,(int)piVar8,(int)piVar16);
      if (piVar8 == (int *)0x0) {
LAB_00cce3e5: ;
        piVar8 = (int *)0x0;
      }
      else {
        iVar10 = (**(code **)(*piVar8 + 0x20))((void *)(piVar8));
        if (iVar10 != 0x3a2511e) goto LAB_00cce3e5;
      }
      piVar16 = (int *)*piVar3;
      if (piVar8 != piVar16) {
        if (piVar8 != (int *)0x0) {
          (**(code **)*piVar8)((void *)(piVar8));
        }
        *piVar3 = (int)piVar8;
        if (piVar16 != (int *)0x0) {
          (**(code **)(*piVar16 + 4))((void *)(piVar16));
        }
      }
    }
    *(undefined1 *)((int)piVar8 + 0xa5) = 1;
    *(undefined1 *)((int)piVar8 + 0xa9) = 0;
    piVar8[0x21] = piVar8[0x21] | 0x80;
    piVar3 = piVar3 + 1;
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) {
      piVar3 = (int *)(param_1 + 0xc4);
      iVar6 = 2;
      do {
        piVar3[-2] = -0x5dfe9a71;
        if (*piVar3 == piVar3[1]) {
          FUN_0041e3b0(piVar3,0x28);
        }
        iVar10 = piVar3[1] - *piVar3 >> 0x1f;
        uVar13 = 0;
        if ((piVar3[1] - *piVar3) / 0x38 + iVar10 != iVar10) {
          iVar10 = 0;
          do {
            puVar11 = (undefined2 *)(*piVar3 + iVar10);
            puVar4 = &DAT_0169b13c;
            puVar14 = (undefined4 *)(puVar11 + 10);
            for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
              *puVar14 = *puVar4;
              puVar4 = puVar4 + 1;
              puVar14 = puVar14 + 1;
            }
            *(undefined4 *)(puVar11 + 8) = 0x3f800000;
            *(undefined4 *)(puVar11 + 2) = DAT_0169b0f0;
            *(undefined4 *)(puVar11 + 4) = DAT_0169b0f4;
            *(undefined4 *)(puVar11 + 6) = DAT_0169b0f8;
            *puVar11 = 0;
            puVar11[1] = 0;
            iVar10 = iVar10 + 0x38;
            uVar13 = uVar13 + 1;
          } while (uVar13 < (uint)((piVar3[1] - *piVar3) / 0x38));
        }
        piVar3 = piVar3 + 0x18;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      pvVar9 = (void *)((int)pvVar5 + 0xb8);
      iVar6 = 2;
      do {
        piVar3 = (int *)FUN_0067de00();
        FUN_006f3df0(pvVar9,piVar3);
        pvVar9 = (void *)((int)pvVar9 + 0x60);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      FUN_00ccd8a0(pvVar5);
      piVar3 = FUN_00e012b0(*(void **)((int)pvVar5 + 0x4c),0x562a0f7);
      piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x562a2da,1);
      if (piVar3 != (int *)0x0) {
        iVar6 = FUN_01021260();
        puVar4 = (undefined4 *)FUN_00c707e0(iVar6);
        (**(code **)(*piVar3 + 0x80))((void *)(piVar3), *puVar4);
      }
      FUN_00ce9e20(*(void **)((int)pvVar5 + 0x4f0),0,0);
      FUN_00ce9e20(*(void **)((int)pvVar5 + 0x4f4),1,0);
      return;
    }
  } while( true );
}
#undef uStack_30
#undef local_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef DAT_015fd918
#undef DAT_0169b0f0
#undef DAT_0169b0f4
#undef DAT_0169b0f8
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0169b0f0 (*(float *)GIMG(0x169b0f0))
#define DAT_0169b0f4 (*(float *)GIMG(0x169b0f4))
#define DAT_0169b0f8 (*(float *)GIMG(0x169b0f8))

// FUN_00cd7770 @ 0x00cd7770 (SporeApp(V2).c:1420450) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_0169b27c
#undef DAT_0169b2c8
#define DAT_0169b27c (*(int * *)GIMG(0x169b27c))
#define DAT_0169b2c8 (*(undefined4 * *)GIMG(0x169b2c8))
void FUN_00cd7770_ghidra(int param_1)
{
  GHIDRA_FRAME(0xb0);
  extern undefined4 _DAT_00000000;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  int *piVar6;
  bool bVar7;
  void *pvVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  uint3 uVar14;
  float *pfVar12;
  float *pfVar13;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define afStack_a0 GHIDRA_FARR(float, [4], 0xa0)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define ppuStack_7c GHIDRA_FVAR(undefined **, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define afStack_3c GHIDRA_FARR(float, [4], 0x3c)
#define afStack_2c GHIDRA_FARR(float, [11], 0x2c)
  
  if (*(int *)(param_1 + 0x23c) == 0) {
    pvVar8 = (void *)DoAllocateBuckets_e68c90(0xd0,"Simulator/cTribeInputStrategy",0);
    if (pvVar8 == (void *)0x0) {
      *(undefined4 *)(param_1 + 0x23c) = 0;
      (**(code **)(_DAT_00000000 + 4))();
    }
    else {
      piVar9 = FUN_00cd1790(pvVar8,param_1);
      *(int **)(param_1 + 0x23c) = piVar9;
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  else {
    FUN_00cce610();
  }
  bVar7 = FUN_00d09660(*(int *)(*(int *)(param_1 + 0x23c) + 0x5c));
  if (!bVar7) {
    piVar9 = (int *)FUN_0067dd30();
    iVar10 = (**(code **)(*piVar9 + 0x30))((void *)(piVar9), 0x679b868);
    FUN_00cd16a0(*(void **)(param_1 + 0x23c),iVar10);
    piVar9 = (int *)FUN_00b3d250();
    (**(code **)(*piVar9 + 0x20))((void *)(piVar9), *(int *)(param_1 + 0x23c) + 4,0,0);
  }
  piVar9 = (int *)FUN_00b30d70();
  (**(code **)(*piVar9 + 0xb8))((void *)(piVar9), 0);
  if (*(int *)(param_1 + 0x240) == 0) {
    pvVar8 = (void *)DoAllocateBuckets_e68c90(0x4f8,"Simulator/cTribeDisplayStrategy",0);
    if (pvVar8 == (void *)0x0) {
      puVar11 = (undefined4 *)0x0;
    }
    else {
      puVar11 = FUN_00cccc50(pvVar8,param_1);
    }
    puVar5 = *(undefined4 **)(param_1 + 0x240);
    if (puVar11 != puVar5) {
      if (puVar11 != (undefined4 *)0x0) {
        (**(code **)puVar11[0xf])((void *)(puVar11 + 0xf));
      }
      *(undefined4 **)(param_1 + 0x240) = puVar11;
      if (puVar5 != (undefined4 *)0x0) {
        (**(code **)(puVar5[0xf] + 4))((void *)(puVar5 + 0xf));
      }
    }
    FUN_00ccdd70(*(int *)(param_1 + 0x240));
  }
  iVar10 = FUN_00b3d300();
  iVar10 = FUN_00f67d90(iVar10);
  pfVar12 = (float *)(iVar10 + 0x10f4);
  pfVar13 = (float *)(iVar10 + 0x10f0);
  if (*pfVar12 <= *(float *)(iVar10 + 0x10f0) && *(float *)(iVar10 + 0x10f0) != *pfVar12) {
    pfVar13 = pfVar12;
  }
  uVar14 = (uint3)((uint)pfVar13 >> 8);
  if (*pfVar13 / *pfVar12 < 1.0) {
    iVar10 = (uint)uVar14 << 8;
  }
  else {
    iVar10 = CONCAT31(uVar14,1);
  }
  FUN_00cc8aa0(*(void **)(param_1 + 0x240),iVar10);
  piVar6 = DAT_0169b27c;
  piVar9 = *(int **)(param_1 + 0x394);
  if (DAT_0169b27c != piVar9) {
    if (DAT_0169b27c != (int *)0x0) {
      (**(code **)(*DAT_0169b27c + 4))((void *)(DAT_0169b27c));
    }
    *(int **)(param_1 + 0x394) = piVar6;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 8))((void *)(piVar9));
    }
  }
  piVar9 = (int *)FUN_0067dd30();
  iVar10 = (**(code **)(*piVar9 + 0x30))((void *)(piVar9), 0x4ea96cb);
  if (iVar10 == 0) {
    uVar16 = 0x56d1871;
    iVar10 = FUN_00b3d300();
    pvVar8 = (void *)FUN_00f67d90(iVar10);
    FUN_00c77bf0(pvVar8,uVar16);
    *(undefined1 *)(param_1 + 0x1a4) = 0;
  }
  (**(code **)(**(int **)(param_1 + 0x394) + 0x20))((void *)(*(int *)(param_1 + 0x394)));
  if (*(char *)(param_1 + 0x3a3) == '\0') {
    iVar10 = FUN_00b3d300();
    piVar9 = (int *)FUN_00bfc5f0(iVar10);
    if (piVar9 != (int *)0x0) {
      iVar10 = (**(code **)(*piVar9 + 0xac))((void *)(piVar9));
      pfVar12 = (float *)(**(code **)(*(int *)(iVar10 + 0x34) + 0x2c))((void *)(iVar10 + 0x34));
      FUN_00cd7320(*pfVar12,pfVar12[1]);
    }
  }
  FUN_00d48a00();
  FUN_00d49450();
  if (DAT_0169b2c8 == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = DAT_0169b2c8 + 4;
  }
  FUN_00d49b60(iVar10);
  iVar10 = FUN_00b3d300();
  iVar10 = FUN_00bfc5f0(iVar10);
  pvVar8 = (void *)FUN_00b3d280();
  pfVar12 = (float *)(**(code **)(*(int *)(iVar10 + 0x120) + 0x30))((void *)(iVar10 + 0x120));
  fVar1 = *pfVar12;
  fVar2 = pfVar12[1];
  fVar3 = pfVar12[2];
  fVar4 = pfVar12[3];
  afStack_a0[0] = 1.0 - (fVar3 * fVar3 + fVar2 * fVar2) * 2.0;
  afStack_a0[1] = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
  afStack_a0[2] = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
  afStack_a0[3] = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
  fStack_90 = 1.0 - (fVar3 * fVar3 + fVar1 * fVar1) * 2.0;
  fStack_8c = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
  fStack_88 = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
  fStack_84 = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
  fStack_80 = 1.0 - (fVar2 * fVar2 + fVar1 * fVar1) * 2.0;
  pfVar12 = afStack_a0;
  pfVar13 = afStack_2c;
  for (iVar15 = 9; iVar15 != 0; iVar15 = iVar15 + -1) {
    *pfVar13 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    pfVar13 = pfVar13 + 1;
  }
  pfVar12 = FUN_00472b80(afStack_3c,afStack_2c,0.0);
  fStack_b0 = *pfVar12;
  fStack_ac = pfVar12[1];
  fStack_a8 = pfVar12[2];
  fStack_a4 = pfVar12[3];
  uVar17 = 1;
  pfVar12 = &fStack_b0;
  pfVar13 = (float *)(**(code **)(*(int *)(iVar10 + 0x120) + 0x2c))((void *)(iVar10 + 0x120));
  FUN_00b12dd0(pvVar8,pfVar13,pfVar12,uVar17);
  FUN_00b13b50((int)pvVar8);
  uStack_4c = 0x1c3d2e0;
  LOCK();
  uStack_78 = 0;
  UNLOCK();
  ppuStack_7c = &PTR_FUN_013eb844;
  uStack_44 = 0;
  piVar9 = (int *)GetServer();
  (**(code **)(*piVar9 + 0x14))((void *)(piVar9), uStack_4c,&ppuStack_7c,0);
  if (*(int *)(param_1 + 0x1c8) == 0) {
    puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/cThemeMusicManager",0);
    if (puVar11 == (undefined4 *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = (int *)FUN_00cd4580(puVar11);
    }
    piVar6 = *(int **)(param_1 + 0x1c8);
    if (piVar9 != piVar6) {
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
      *(int **)(param_1 + 0x1c8) = piVar9;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
    }
  }
  FUN_00421cf0(&fStack_88);
  return;
}
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef afStack_a0
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef ppuStack_7c
#undef uStack_78
#undef uStack_4c
#undef uStack_44
#undef afStack_3c
#undef afStack_2c
#undef DAT_0169b27c
#undef DAT_0169b2c8
#define DAT_0169b27c (*(undefined4 *)GIMG(0x169b27c))
#define DAT_0169b2c8 (*(undefined4 *)GIMG(0x169b2c8))
