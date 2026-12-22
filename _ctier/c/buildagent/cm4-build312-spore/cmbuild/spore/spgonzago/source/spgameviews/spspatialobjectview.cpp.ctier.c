/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c888e0 @ 0x00c888e0 (SporeApp(V2).c:1374953)
int FUN_00c888e0(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xc0);
  while( true ) {
    if (piVar1 == *(int **)((int)this + 0xc4)) {
      return 0;
    }
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 0xf;
  }
  return piVar1[0xe];
}

// FUN_00c88910 @ 0x00c88910 (SporeApp(V2).c:1374971) [code_label]
undefined4 FUN_00c88910(void *this, int param_1)
{
  extern uint LAB_00c88931();
  int *piVar1;
  
  for (piVar1 = *(int **)((int)this + 0xc0); piVar1 != *(int **)((int)this + 0xc4);
      piVar1 = piVar1 + 0xf) {
    if (*piVar1 == param_1) goto LAB_00c88931;
  }
  piVar1 = (int *)0x0;
LAB_00c88931: ;
  return CONCAT31((int3)((uint)piVar1 >> 8),piVar1 != (int *)0x0);
}

// FUN_00c88940 @ 0x00c88940 (SporeApp(V2).c:1374987)
undefined4 FUN_00c88940(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xc0);
  while( true ) {
    if (piVar1 == *(int **)((int)this + 0xc4)) {
      return 0;
    }
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 0xf;
  }
  if ((char)piVar1[2] == '\0') {
    return 0;
  }
  return 1;
}

// FUN_00c88980 @ 0x00c88980 (SporeApp(V2).c:1375008)
void FUN_00c88980(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xc0);
  if (piVar1 != *(int **)((int)this + 0xc4)) {
    while (*piVar1 != param_1) {
      piVar1 = piVar1 + 0xf;
      if (piVar1 == *(int **)((int)this + 0xc4)) {
        return;
      }
    }
    if ((char)piVar1[2] == '\0') {
      *(undefined1 *)(piVar1 + 2) = 1;
      *(undefined1 *)((int)piVar1 + 10) = 1;
    }
  }
  return;
}

// FUN_00c8ad30 @ 0x00c8ad30 (SporeApp(V2).c:1376580) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c8ad30_ghidra(void *this, int param_1, undefined4 param_2)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = *(int **)((int)this + 0xc0);
  if (piVar4 != *(int **)((int)this + 0xc4)) {
    while (*piVar4 != param_1) {
      piVar4 = piVar4 + 0xf;
      if (piVar4 == *(int **)((int)this + 0xc4)) {
        return;
      }
    }
    if (((int *)piVar4[0xe] != (int *)0x0) &&
       ((cVar2 = (**(code **)(*(int *)piVar4[0xe] + 0x10))(), cVar2 != '\0' ||
        ((char)piVar4[2] != '\0')))) {
      (**(code **)(*(int *)piVar4[0xe] + 0xc))(param_2);
    }
    piVar1 = *(int **)((int)this + 0xc4);
    piVar3 = piVar4 + 0xf;
    if (piVar3 < piVar1) {
      iVar5 = (int)piVar4 - (int)piVar3;
      do {
        FUN_00c88c30((void *)(iVar5 + (int)piVar3),piVar3);
        piVar3 = piVar3 + 0xf;
      } while (piVar3 != piVar1);
    }
    *(int *)((int)this + 0xc4) = *(int *)((int)this + 0xc4) + -0x3c;
    piVar4 = *(int **)(*(int *)((int)this + 0xc4) + 0x38);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  return;
}

// FUN_00c8ae20 @ 0x00c8ae20 (SporeApp(V2).c:1376651) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_01695248
#undef DAT_0169524c
#undef DAT_01695250
#define DAT_01695248 (*(int *)GIMG(0x1695248))
#define DAT_0169524c (*(int *)GIMG(0x169524c))
#define DAT_01695250 (*(int *)GIMG(0x1695250))
int * FUN_00c8ae20_ghidra(void *this, int param_1, undefined4 param_2, int param_3, uint param_4_)
{
  GHIDRA_FRAME(0x60);
  undefined1 param_4 = (undefined1)param_4_;
  extern uint LAB_00c8b01d();
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define auStack_5c GHIDRA_FARR(undefined4, [9], 0x5c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_60 = (int *)0x0;
  if (DAT_01695244 == '\0') {
    piVar3 = (int *)FUN_0067ddd0();
    piVar7 = local_60;
    if (local_60 != (int *)0x0) {
      local_60 = (int *)0x0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,param_2,&local_60);
    if (cVar2 == '\0') goto LAB_00c8b01d;
  }
  for (piVar7 = *(int **)((int)this + 0xc0); piVar7 != *(int **)((int)this + 0xc4);
      piVar7 = piVar7 + 0xf) {
    if (*piVar7 == param_3) {
      if ((int *)piVar7[0xe] != (int *)0x0) {
        (**(code **)(*(int *)piVar7[0xe] + 0xc))(1);
        piVar3 = (int *)piVar7[0xe];
        piVar7[0xe] = 0;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      goto LAB_00c8aed0;
    }
  }
  FUN_00c8add0((void *)((int)this + 0xc0));
  piVar7 = (int *)(*(int *)((int)this + 0xc4) + -0x3c);
LAB_00c8aed0: ;
  piVar1 = local_60;
  *piVar7 = param_3;
  piVar7[1] = param_1;
  piVar3 = (int *)piVar7[0xe];
  if (local_60 != piVar3) {
    if (local_60 != (int *)0x0) {
      (**(code **)*local_60)((void *)(local_60));
    }
    piVar7[0xe] = (int)piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar7[3] = 0x43800000;
  *(undefined1 *)(piVar7 + 2) = 0;
  *(undefined1 *)((int)piVar7 + 9) = param_4;
  *(undefined1 *)((int)piVar7 + 10) = 0;
  *(undefined1 *)(piVar7 + 4) = 0;
  piVar7[5] = 0x3f800000;
  piVar7[6] = 0;
  piVar7[7] = DAT_01695248;
  piVar7[8] = DAT_0169524c;
  piVar7[9] = DAT_01695250;
  *(undefined1 *)(piVar7 + 10) = 0;
  if (local_60 != (int *)0x0) {
    uStack_34 = DAT_016952f4;
    uStack_30 = DAT_016952f8;
    uStack_38 = 0;
    sStack_36 = 0;
    uStack_2c = DAT_016952fc;
    uStack_28 = 0x3f800000;
    FUN_0041cb40(auStack_24,(undefined4 *)&DAT_016952d0);
    puVar4 = (undefined4 *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
    uStack_34 = *puVar4;
    uStack_30 = puVar4[1];
    uStack_2c = puVar4[2];
    uStack_38 = uStack_38 | 4;
    sStack_36 = sStack_36 + 1;
    pfVar5 = (float *)(**(code **)(*(int *)this + 0x30))((void *)(this));
    FUN_0059c190(auStack_5c,pfVar5);
    puVar4 = auStack_5c;
    puVar8 = auStack_24;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar8 = puVar8 + 1;
    }
    uStack_38 = uStack_38 | 2;
    sStack_36 = sStack_36 + 1;
    (**(code **)(*local_60 + 0x18))((void *)(local_60), &uStack_38);
  }
LAB_00c8b01d: ;
  piVar7 = local_60;
  if (local_60 != (int *)0x0) {
    (**(code **)(*local_60 + 4))((void *)(local_60));
  }
  return piVar7;
}
#undef local_60
#undef auStack_5c
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef auStack_24
#undef DAT_01695248
#undef DAT_0169524c
#undef DAT_01695250
#define DAT_01695248 (*(float *)GIMG(0x1695248))
#define DAT_0169524c (*(float *)GIMG(0x169524c))
#define DAT_01695250 (*(float *)GIMG(0x1695250))

// FUN_00c8b040 @ 0x00c8b040 (SporeApp(V2).c:1376762) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c8b040_ghidra(void *this, int param_1, undefined4 param_2, int param_3, uint param_4_)
{
  undefined1 param_4 = (undefined1)param_4_;
  return (undefined4)FUN_00c8ae20(this,param_1,param_2,param_3,param_4);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c8b060 @ 0x00c8b060 (SporeApp(V2).c:1376772) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c8b060_ghidra(void *this, int param_1, undefined4 param_2, int param_3)
{
  return (undefined4)FUN_00c8ae20(this,param_1,param_2,param_3,1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c8b080 @ 0x00c8b080 (SporeApp(V2).c:1376781)
void FUN_00c8b080(void *this, int param_1)
{
  FUN_00c8ae20(this,param_1,0,param_1,1);
  return;
}

// FUN_00c8b0a0 @ 0x00c8b0a0 (SporeApp(V2).c:1376790) [vcall_this]
void FUN_00c8b0a0(void *this, undefined4 param_1)
{
  int *this_00;
  int iVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  
  iVar1 = *(int *)((int)this + 0xc4);
  this_00 = (int *)((int)this + 0xc0);
  for (iVar3 = *this_00; iVar3 != iVar1; iVar3 = iVar3 + 0x3c) {
    if ((*(int **)(iVar3 + 0x38) != (int *)0x0) &&
       ((cVar2 = (**(code **)(**(int **)(iVar3 + 0x38) + 0x10))((void *)(*(int *)(iVar3 + 0x38))), cVar2 != '\0' ||
        (*(char *)(iVar3 + 8) != '\0')))) {
      lVar4 = (**(code **)(**(int **)(iVar3 + 0x38) + 0x60))((void *)(*(int *)(iVar3 + 0x38)));
      if ((lVar4 == 0x2abf6155) ||
         (lVar4 = (**(code **)(**(int **)(iVar3 + 0x38) + 0x60))((void *)(*(int *)(iVar3 + 0x38))), lVar4 == 0x2241f9c6)) {
        param_1 = 1;
      }
      (**(code **)(**(int **)(iVar3 + 0x38) + 0xc))((void *)(*(int *)(iVar3 + 0x38)), param_1);
    }
  }
  FUN_00c8a890(this_00,(void *)*this_00,*(undefined4 **)((int)this + 0xc4));
  return;
}

// FUN_00e889f0 @ 0x00e889f0 (SporeApp(V2).c:1676444) [vcall_this]
void FUN_00e889f0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x2c))((void *)(this));
  if (iVar1 != 0) {
    if (param_1 != '\0') {
      *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 1;
      return;
    }
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffffe;
  }
  return;
}

// FUN_00e92620 @ 0x00e92620 (SporeApp(V2).c:1680308) [vcall_this]
void FUN_00e92620(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
  if (puVar1 != (undefined4 *)0x0) {
    if (param_1 != '\0') {
      (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,1);
      return;
    }
    (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,0);
  }
  return;
}

// FUN_00e92660 @ 0x00e92660 (SporeApp(V2).c:1680326) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e92660_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_01486bf8;
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 0xa4))();
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    param_1[3] = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[4];
  param_1[4] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 100))((void *)(piVar1));
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 100))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 0xc0))();
  }
  *param_1 = &PTR_LAB_01455638;
  return;
}

// FUN_00e92910 @ 0x00e92910 (SporeApp(V2).c:1680483) [vcall_this]
void FUN_00e92910(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
  }
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
    }
    *(int **)((int)this + 0xc) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    iVar3 = (**(code **)(**(int **)((int)this + 0xc) + 0xac))((void *)(*(int *)((int)this + 0xc)));
    if (iVar3 != 0) {
      piVar2 = *(int **)(iVar3 + 100);
      if (param_1 != piVar2) {
        if (param_1 != (int *)0x0) {
          (**(code **)*param_1)((void *)(param_1));
        }
        *(int **)(iVar3 + 100) = param_1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      uVar4 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
      *(undefined4 *)(iVar3 + 0x60) = uVar4;
    }
  }
  return;
}

// FUN_00e929b0 @ 0x00e929b0 (SporeApp(V2).c:1680529) [vcall_this]
undefined4 FUN_00e929b0(int param_1)
{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e929bf. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0xac))((void *)(*(int *)(param_1 + 0xc)));
    return uVar1;
  }
  return 0;
}

// FUN_00e929d0 @ 0x00e929d0 (SporeApp(V2).c:1680545) [vcall_this]
void FUN_00e929d0(int param_1)
{
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e929df. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0xc) + 0xa8))((void *)(*(int *)(param_1 + 0xc)));
    return;
  }
  return;
}

// FUN_00e92af0 @ 0x00e92af0 (SporeApp(V2).c:1680613) [ci_lift, unknown_ret]
#undef DAT_015a89c0
#undef DAT_015a89c4
#undef DAT_015a89c8
#define DAT_015a89c0 (*(int *)GIMG(0x15a89c0))
#define DAT_015a89c4 (*(int *)GIMG(0x15a89c4))
#define DAT_015a89c8 (*(int *)GIMG(0x15a89c8))
undefined4 FUN_00e92af0_ghidra(undefined4 *param_1)
{
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01486bf8;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = DAT_015a89c0;
  param_1[7] = DAT_015a89c4;
  param_1[8] = DAT_015a89c8;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  *(undefined1 *)((int)param_1 + 0x32) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015a89c0
#undef DAT_015a89c4
#undef DAT_015a89c8
#define DAT_015a89c0 (*(undefined4 *)GIMG(0x15a89c0))
#define DAT_015a89c4 (*(undefined4 *)GIMG(0x15a89c4))
#define DAT_015a89c8 (*(undefined4 *)GIMG(0x15a89c8))

// FUN_00e92c60 @ 0x00e92c60 (SporeApp(V2).c:1680694) [vcall_this]
uint FUN_00e92c60(int *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  if (iVar1 != 0) {
    return *(uint *)(iVar1 + 4) >> 0xf & 0xffffff01;
  }
  return 0;
}

// FUN_00e92c80 @ 0x00e92c80 (SporeApp(V2).c:1680708) [vcall_this]
uint FUN_00e92c80(int *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  if (iVar1 == 0) {
    return 0;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 4)) & 0xffffff01;
}

// FUN_00e92ca0 @ 0x00e92ca0 (SporeApp(V2).c:1680722) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00e92ca0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_00e9300b();
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  void *pvVar6;
  float *pfVar7;
  undefined4 *puVar8;
  undefined *puVar9;
  uint uVar10;
  int iVar11;
  float *pfVar12;
  float10 fVar13;
#define uStack_90 GHIDRA_FVAR(ushort, 0x90)
#define sStack_8e GHIDRA_FVAR(short, 0x8e)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define afStack_7c GHIDRA_FARR(float, [9], 0x7c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define uStack_54 GHIDRA_FVAR(uint, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define uStack_48 GHIDRA_FVAR(uint, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define auStack_3c GHIDRA_FARR(undefined1, [2], 0x3c)
#define sStack_3a GHIDRA_FVAR(short, 0x3a)
#define afStack_38 GHIDRA_FARR(float, [14], 0x38)
  
  if (*(char *)(param_1[3] + 0x75) == '\0') {
    return;
  }
  iVar3 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  bVar1 = false;
  if ((char)param_1[0xc] != '\0') {
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 0xc) = 0;
      *(uint *)(param_1[3] + 0x50) = *(uint *)(param_1[3] + 0x50) & 0xffffffef;
    }
    else {
      cVar2 = (**(code **)(*(int *)param_1[3] + 0x9c))();
      if (cVar2 != '\0') {
        *(undefined1 *)(param_1 + 0xc) = 0;
        bVar1 = true;
        FUN_00e926d0(param_1,iVar3);
      }
    }
  }
  cVar2 = (**(code **)(*(int *)param_1[3] + 0x88))();
  if (cVar2 != '\0') {
    iVar3 = *param_1;
    uVar4 = (**(code **)(*(int *)param_1[3] + 0x98))(param_1 + 6);
    piVar5 = FUN_00b3d520();
    uVar4 = (**(code **)(*param_1 + 0xc))((void *)(param_1), piVar5,uVar4);
    (**(code **)(iVar3 + 0x28))(uVar4);
    piVar5 = (int *)param_1[3];
    if ((*(byte *)(piVar5 + 0x14) & 8) != 0) {
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*piVar5 + 0xb8))((void *)(piVar5), 0x17f243b);
      }
      pvVar6 = (void *)FUN_00b3d310();
      FUN_00b48770(pvVar6,piVar5);
    }
    iVar3 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  }
  if (((*(byte *)(param_1[3] + 0x50) & 4) != 0) && (iVar3 != 0)) {
    FUN_0040ce80(&uStack_90,(undefined2 *)(iVar3 + 8));
    (**(code **)(*(int *)param_1[3] + 0x38))(&uStack_8c);
    iVar11 = *(int *)param_1[3];
    pfVar7 = Matrix33ToQuaternion(&fStack_50,&fStack_80);
    (**(code **)(iVar11 + 0x3c))(pfVar7);
  }
  pvVar6 = (void *)param_1[3];
  if ((*(uint *)((int)pvVar6 + 0x50) & 0x400) == 0) {
    FUN_00c8ad30(pvVar6,0x48e3a72,1);
  }
  else {
    uVar4 = FUN_00c88910(pvVar6,0x48e3a72);
    if ((char)uVar4 == '\0') {
      Simulator_cSpatialObject_CreateAndStartEffect((void *)param_1[3],0x65c2d751,0,0x48e3a72);
    }
  }
  FUN_00c88550(param_1[3]);
  if (*(char *)(param_1[3] + 0x74) == '\0') {
    if (!bVar1) goto LAB_00e9300b;
  }
  else {
    *(undefined1 *)(param_1[3] + 0x74) = 0;
  }
  if (!((iVar3 == 0) && (uVar4 = FUN_00c888c0(param_1[3]), (char)uVar4 == '\0'))) {
    uStack_8c = DAT_016c5b28;
    uStack_88 = DAT_016c5b2c;
    uStack_84 = DAT_016c5b30;
    uStack_90 = 0;
    sStack_8e = 0;
    fStack_80 = 1.0;
    FUN_0041cb40(afStack_7c,&DAT_016c5b34);
    puVar8 = (undefined4 *)(**(code **)(*(int *)param_1[3] + 0x2c))();
    uStack_8c = *puVar8;
    uStack_88 = puVar8[1];
    uStack_84 = puVar8[2];
    uStack_90 = uStack_90 | 4;
    sStack_8e = sStack_8e + 1;
    fVar13 = (float10)(**(code **)(*(int *)param_1[3] + 0x34))();
    fStack_80 = (float)fVar13;
    sStack_8e = sStack_8e + 1;
    pfVar7 = (float *)(**(code **)(*(int *)param_1[3] + 0x30))();
    FUN_0059c190(afStack_38,pfVar7);
    pfVar7 = afStack_38;
    pfVar12 = afStack_7c;
    for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
      *pfVar12 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar12 = pfVar12 + 1;
    }
    uStack_90 = uStack_90 | 2;
    sStack_8e = sStack_8e + 1;
    if (iVar3 != 0) {
      FUN_00537dc0((void *)(iVar3 + 8),&uStack_90);
    }
    puVar9 = (undefined *)FUN_00b5b800();
    if ((puVar9 == &DAT_01654c01) &&
       (piVar5 = (int *)param_1[3], *(char *)((int)piVar5 + 0x71) == '\0')) {
      if ((piVar5[0x14] & 0x1000U) != 0) {
        pvVar6 = (void *)FUN_00b3d310();
        uVar10 = FUN_00b45480(pvVar6,piVar5);
        if ((char)uVar10 != '\0') {
          piVar5 = (int *)FUN_00c888e0((void *)param_1[3],0x48021ef);
          if ((piVar5 == (int *)0x0) || (cVar2 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5)), cVar2 == '\0')) {
            Simulator_cSpatialObject_CreateAndStartEffect((void *)param_1[3],0x2775920e,0,0x48021ef);
            piVar5 = (int *)FUN_00c888e0((void *)param_1[3],0x48021ef);
            if (piVar5 != (int *)0x0) {
              FUN_00434040((undefined2 *)afStack_38);
              (**(code **)(*piVar5 + 0x20))((void *)(piVar5), afStack_38);
              fVar13 = (float10)(**(code **)(*(int *)param_1[3] + 0x74))();
              afStack_38[3] = (float)fVar13;
              sStack_3a = sStack_3a + 1;
              (**(code **)(*piVar5 + 0x18))((void *)(piVar5), auStack_3c);
            }
          }
          goto LAB_00e92ffe;
        }
      }
      FUN_00c8ad30((void *)param_1[3],0x48021ef,0);
    }
  LAB_00e92ffe: ;
    FUN_00c89d60((void *)param_1[3],(int)&uStack_90);
  }
LAB_00e9300b: ;
  FUN_00c8aa60((int *)param_1[3]);
  if (iVar3 != 0) {
    FUN_00e92a10((int *)param_1[3]);
  }
  if (((((int *)param_1[4] != (int *)0x0) &&
       (iVar3 = (**(code **)(*(int *)param_1[4] + 0x34))(), iVar3 != 0)) &&
      (iVar11 = FUN_00bfcb90((void *)param_1[4],&fStack_58), (char)iVar11 != '\0')) &&
     ((piVar5 = (int *)FUN_00c888e0((void *)param_1[3],0x5417c7a), piVar5 != (int *)0x0 ||
      (piVar5 = (int *)FUN_00c8b060((void *)param_1[3],iVar3,0,0x5417c7a), piVar5 != (int *)0x0))))
  {
    cVar2 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5));
    if (cVar2 == '\0') {
      (**(code **)(*piVar5 + 8))((void *)(piVar5), 0);
    }
    FUN_00434040(&uStack_90);
    puVar8 = (undefined4 *)(**(code **)(*(int *)param_1[3] + 0x2c))();
    FUN_00571d40(&uStack_90,puVar8);
    fStack_4c = -fStack_58;
    uStack_48 = uStack_54 ^ 0x80000000;
    fStack_44 = -fStack_50;
    FUN_0069b1c0(afStack_38,(float *)&DAT_016c5b88,&fStack_4c);
    pfVar7 = afStack_38;
    pfVar12 = afStack_7c;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar12 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar12 = pfVar12 + 1;
    }
    uStack_90 = uStack_90 | 2;
    sStack_8e = sStack_8e + 1;
    fVar13 = (float10)(**(code **)(*(int *)param_1[3] + 0x70))();
    sStack_8e = sStack_8e + 1;
    fStack_80 = (float)(fVar13 * (float10)0.083333336);
    (**(code **)(*piVar5 + 0x18))((void *)(piVar5), &uStack_90);
  }
  *(undefined1 *)(param_1[3] + 0xa5) = 0;
  return;
}
#undef uStack_90
#undef sStack_8e
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef fStack_80
#undef afStack_7c
#undef fStack_58
#undef uStack_54
#undef fStack_50
#undef fStack_4c
#undef uStack_48
#undef fStack_44
#undef auStack_3c
#undef sStack_3a
#undef afStack_38

// FUN_00e93160 @ 0x00e93160 (SporeApp(V2).c:1680918) [ci_lift, frame, regvars, vcall_this]
void FUN_00e93160_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa8);
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_EBP;
  int iVar6;
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define uStack_a0 GHIDRA_FVAR(uint, 0xa0)
#define iStack_9c GHIDRA_FVAR(int, 0x9c)
#define puStack_98 GHIDRA_FVAR(undefined1 *, 0x98)
#define puStack_94 GHIDRA_FVAR(undefined1 *, 0x94)
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define auStack_80 GHIDRA_FARR(undefined1, [128], 0x80)
  
  iVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0xac))((void *)(*(int *)((int)this + 0xc)));
  piVar2 = (int *)(**(code **)(**(int **)((int)this + 0xc) + 0xb0))((void *)(*(int *)((int)this + 0xc)));
  if ((((iVar1 != 0) && (piVar2 != (int *)0x0)) && ((*(uint *)(iVar1 + 4) >> 0xe & 1) != 0)) &&
     (*(char *)((int)this + 0x31) != (char)param_1)) {
    uStack_a0 = (uint)((char)param_1 == '\0');
    puStack_98 = auStack_80;
    *(char *)((int)this + 0x31) = (char)param_1;
    puStack_94 = puStack_98;
    uStack_a0 = (**(code **)(*piVar2 + 100))((void *)(piVar2), iVar1);
    iVar5 = 0;
    iVar4 = iStack_9c;
    if (0 < (int)uStack_a0) {
      do {
        uVar3 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), iVar1,iVar5);
        FUN_00767760(&uStack_a4,uVar3);
        (**(code **)(*piVar2 + 0x6c))((void *)(piVar2), iVar1,uStack_a4,iVar5);
        iVar6 = 0;
        iVar4 = iStack_9c;
        if (0 < unaff_EBP) {
          do {
            if ((param_1 == (int *)0x0) || (*(int *)(iVar4 + iVar6 * 4) == *param_1)) {
              (**(code **)(*piVar2 + 0x70))
                        ((void *)(piVar2), iVar1,*(undefined4 *)(iVar4 + iVar6 * 4),uStack_a4,0,iVar5);
              iVar4 = iStack_9c;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < unaff_EBP);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)uStack_a0);
    }
    if ((iVar4 != 0) && (iVar4 != iStack_8c)) {
      FUN_00f47380(iVar4);
    }
  }
  return;
}
#undef uStack_a4
#undef uStack_a0
#undef iStack_9c
#undef puStack_98
#undef puStack_94
#undef iStack_8c
#undef auStack_80
