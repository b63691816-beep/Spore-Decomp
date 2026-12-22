/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d0d550 @ 0x00d0d550 (SporeApp(V2).c:1461318)
undefined4 * FUN_00d0d550(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d0cca0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d0db30 @ 0x00d0db30 (SporeApp(V2).c:1461517) [ci_lift, code_label, frame, vcall_this]
void FUN_00d0db30_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00d0dc51();
  extern uint LAB_00d0dd99();
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  void *this;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  bVar2 = false;
  if (((*(int **)((int)param_1 + 0xc0) != (int *)0x0) &&
      (iVar4 = (**(code **)(**(int **)((int)param_1 + 0xc0) + 0xb8))((void *)(*(int *)((int)param_1 + 0xc0)), 0xe9cb8ba), iVar4 != 0)) &&
     (cVar3 = FUN_00c3f540(iVar4), cVar3 != '\0')) {
    bVar2 = true;
  }
  if ((*(int **)((int)param_1 + 0xc0) != (int *)0x0) &&
     (iVar4 = (**(code **)(**(int **)((int)param_1 + 0xc0) + 0xb8))((void *)(*(int *)((int)param_1 + 0xc0)), 0x436f315), iVar4 != 0)) {
    piVar5 = *(int **)((int)param_1 + 0x148);
    piVar7 = *(int **)((int)param_1 + 0x144);
    if (piVar7 != piVar5) {
      do {
        if (*piVar7 == iVar4) break;
        piVar7 = piVar7 + 1;
      } while (piVar7 != piVar5);
      if ((piVar7 != piVar5) && (iVar4 = FUN_008e7f80(iVar4 + 0x588), iVar4 != 2)) {
        bVar2 = true;
      }
    }
  }
  iVar4 = *(int *)((int)param_1 + 0xf4);
  if ((iVar4 != 0) && (*(int *)((int)param_1 + 0x260) == *(int *)((int)param_1 + 0x264))) {
    iStack_4 = (*(int *)(iVar4 + 0x54) - *(int *)(iVar4 + 0x50)) / 0x18;
    iStack_c = 0;
    if (0 < iStack_4) {
      iStack_8 = 0;
      do {
        iVar8 = *(int *)(*(int *)((int)param_1 + 0xf4) + 0x50) + iStack_8;
        iVar4 = EA_XML_XmlReader_GetResultCode(iVar8);
        if (iVar4 == 0) {
LAB_00d0dc51: ;
          bVar1 = true;
          if ((((*(int **)((int)param_1 + 0x40) != (int *)0x0) &&
               (this = (void *)(**(code **)(**(int **)((int)param_1 + 0x40) + 0xc))((void *)(*(int *)((int)param_1 + 0x40)), 0xee9b2232),
               this != (void *)0x0)) &&
              (iVar4 = FUN_00bd7f40((int)this), *(int *)((int)param_1 + 0xf4) == iVar4)) &&
             (uVar6 = cCity_HasLayoutFlag(this,iStack_c), (char)uVar6 == '\0')) {
            bVar1 = false;
          }
          if ((iStack_c != *(int *)((int)param_1 + 0xf8)) && (bVar2)) {
            bVar1 = false;
          }
          piVar5 = (int *)EA_XML_XmlReader_GetResultCode(iVar8);
          if (((piVar5 != (int *)0x0) &&
              (iVar4 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0xe9cb8ba), iVar4 != 0)) &&
             ((iVar4 + 0x34 != *(int *)((int)param_1 + 0xc0) &&
              (cVar3 = FUN_00c3f540(iVar4), cVar3 != '\0')))) {
            bVar1 = false;
          }
          piVar5 = (int *)EA_XML_XmlReader_GetResultCode(iVar8);
          if (((((piVar5 == (int *)0x0) ||
                (iVar4 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x436f315), iVar4 == 0)) ||
               (iVar4 + 0x34 == *(int *)((int)param_1 + 0xc0))) ||
              ((uVar6 = FUN_00d096e0(param_1,iVar4), (char)uVar6 == '\0' ||
               (iVar4 = FUN_008e7f80(iVar4 + 0x588), iVar4 == 2)))) && (bVar1)) {
            piStack_10 = (int *)0x0;
            FUN_00d0bbd0(param_1);
            piVar5 = *(int **)((int)param_1 + 0x264);
            if (piVar5 < *(int **)((int)param_1 + 0x268)) {
              *(int **)((int)param_1 + 0x264) = piVar5 + 1;
              if (piVar5 != (int *)0x0) {
                *piVar5 = (int)piStack_10;
                if (piStack_10 == (int *)0x0) goto LAB_00d0dd99;
                (**(code **)*piStack_10)((void *)(piStack_10));
              }
            }
            else {
              FUN_00a0a360((void *)((int)param_1 + 0x260),piVar5,(int *)&piStack_10);
            }
            if (piStack_10 != (int *)0x0) {
              (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
            }
          }
        }
        else {
          iVar4 = EA_XML_XmlReader_GetResultCode(iVar8);
          if (iVar4 != 0) {
            piVar5 = (int *)EA_XML_XmlReader_GetResultCode(iVar8);
            iVar4 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
            if (iVar4 != 0x1007ae63) goto LAB_00d0dc51;
          }
        }
LAB_00d0dd99: ;
        iStack_8 = iStack_8 + 0x18;
        iStack_c = iStack_c + 1;
      } while (iStack_c < iStack_4);
    }
  }
  return;
}
#undef piStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

// FUN_00d0dea0 @ 0x00d0dea0 (SporeApp(V2).c:1461669) [vcall_this]
void FUN_00d0dea0(int param_1)
{
  int *this;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  this = (int *)(param_1 + 0x260);
  iVar2 = *(int *)(param_1 + 0x264) - *(int *)(param_1 + 0x260) >> 2;
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      piVar1 = *(int **)(*this + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  FUN_00533500(this,(int *)*this,*(int **)(param_1 + 0x264));
  return;
}

// FUN_00d0e0c0 @ 0x00d0e0c0 (SporeApp(V2).c:1461795) [ci_lift, code_label, unknown_ret, vcall_this]
undefined4 FUN_00d0e0c0_ghidra(void *this, int *param_1)
{
  extern uint LAB_00d0e140();
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  if (param_1 == (int *)0x0) {
    return GHIDRA_UNKNOWN_RET;
  }
  piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x87e8a1af);
  iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x3349c94);
  if (iVar3 == 0) {
    if (piVar2 == (int *)0x0) {
      return GHIDRA_UNKNOWN_RET;
    }
    iVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  }
  else if (piVar2 == (int *)0x0) {
    iVar3 = XML_GetIdAttributeIndex(iVar3);
  }
  else {
    iVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  }
  puVar1 = *(undefined **)(iVar3 + 0x24);
  if (puVar1 < (undefined *)0x4d863c8c) {
    if ((puVar1 == (undefined *)0x4d863c8b) || (puVar1 == &DAT_0142462a)) goto LAB_00d0e140;
    bVar4 = puVar1 == (undefined *)0xfcafd26;
  }
  else {
    if (puVar1 == (undefined *)0x81c74dbc) goto LAB_00d0e140;
    bVar4 = puVar1 == (undefined *)0x8bfac054;
  }
  if (!bVar4) {
    return GHIDRA_UNKNOWN_RET;
  }
LAB_00d0e140: ;
  if (*(int *)((int)this + 0xc0) == 0) {
    FUN_00d0dea0((int)this);
    *(undefined4 *)((int)this + 0xf4) = 0;
    *(undefined4 *)((int)this + 0x27c) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d0fee0 @ 0x00d0fee0 (SporeApp(V2).c:1463078) [frame]
int * FUN_00d0fee0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_10 = *param_1;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_c = local_10;
  local_8 = local_10;
  local_4 = local_10;
  FUN_00d0d010(this,&param_1,piVar4,&local_10);
  return (int *)(param_1 + 5);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d0ff80 @ 0x00d0ff80 (SporeApp(V2).c:1463119) [frame, vcall_this]
#undef DAT_0169d590
#define DAT_0169d590 (*(float *)GIMG(0x169d590))
int * FUN_00d0ff80(void *this, int *param_1)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  int *piVar2;
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined1, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
  
  piVar1 = param_1;
  sym_1_lower_bound_80ea00(this,(int *)&param_1,param_1);
  piVar2 = param_1;
  if (param_1 != (int *)((int)this + 4)) {
    if ((param_1[4] <= *piVar1) && ((param_1[4] < *piVar1 || (param_1[5] <= piVar1[1])))) {
      return param_1 + 6;
    }
  }
  local_34 = *piVar1;
  local_30 = piVar1[1];
  local_60 = (int *)0x0;
  local_5c = (int *)0x0;
  local_58 = DAT_0169d58c;
  local_54 = DAT_0169d590;
  local_50 = DAT_0169d594;
  local_4c = DAT_0169d58c;
  local_48 = DAT_0169d590;
  local_44 = DAT_0169d594;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  SP_tBuildingLinkEffect_tBuildingLinkEffect_80ebd0(&local_2c,(int *)&local_60);
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  FUN_00d0d0e0(this,&param_1,piVar2,&local_34);
  piVar1 = param_1;
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 4))((void *)(local_28));
  }
  if (local_2c != (int *)0x0) {
    (**(code **)(*local_2c + 4))((void *)(local_2c));
  }
  if (local_5c != (int *)0x0) {
    (**(code **)(*local_5c + 4))((void *)(local_5c));
  }
  if (local_60 != (int *)0x0) {
    (**(code **)(*local_60 + 4))((void *)(local_60));
  }
  return piVar1 + 6;
}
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
#undef DAT_0169d590
#define DAT_0169d590 (*(undefined4 *)GIMG(0x169d590))

// FUN_00d14480 @ 0x00d14480 (SporeApp(V2).c:1465731)
undefined4 * FUN_00d14480(undefined4 *param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(param_1);
  *param_1 = &PTR_FUN_01479870;
  return param_1;
}

// FUN_00d144a0 @ 0x00d144a0 (SporeApp(V2).c:1465741)
undefined4 * FUN_00d144a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01479870;
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d144d0 @ 0x00d144d0 (SporeApp(V2).c:1465754) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00d144d0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffbc;
  undefined4 *puVar1;
  void *this_00;
  undefined4 *puVar2;
  float *pfVar3;
#define local_3c GHIDRA_FARR(float, [2], 0x3c)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,3);
  this_00 = (void *)FUN_00b3d280();
  if (this_00 != (void *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), local_3c,*puVar1);
    uStack_34 = *puVar2;
    fStack_30 = (float)puVar2[1];
    fStack_2c = (float)puVar2[2];
    pfVar3 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xac))((void *)(*(int *)((int)this + 4)), &stack0xffffffbc,puVar1[1]);
    fStack_30 = *pfVar3;
    fStack_2c = pfVar3[1];
    fStack_28 = pfVar3[2];
    fStack_24 = pfVar3[3];
    fStack_20 = fStack_30;
    fStack_1c = fStack_2c;
    fStack_18 = fStack_28;
    fStack_14 = fStack_24;
    FUN_00b12dd0(this_00,local_3c,&fStack_20,1);
    pfVar3 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &fStack_30,puVar1[2]);
    FUN_00b10760(this_00,*pfVar3,pfVar3[1],pfVar3[2]);
  }
  return;
}
#undef local_3c
#undef uStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14

// FUN_00d14f00 @ 0x00d14f00 (SporeApp(V2).c:1466059) [vcall_this]
undefined4 * FUN_00d14f00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014799a8;
  if (*(int **)((int)this + 0x148) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x148) + 4))((void *)(*(int *)((int)this + 0x148)));
  }
  FUN_00837fa0((int *)((int)this + 0xd8));
  FUN_00405050((int *)((int)this + 0x10));
  FUN_0083c7c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d14f70 @ 0x00d14f70 (SporeApp(V2).c:1466077) [ci_lift]
undefined4 * FUN_00d14f70_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  FUN_00d14e50(this);
  *(undefined ***)this = &PTR_FUN_01479a64;
  *(undefined4 *)((int)this + 0x14c) = *param_1;
  *(undefined4 *)((int)this + 0x150) = param_1[1];
  *(undefined4 *)((int)this + 0x154) = param_1[2];
  *(undefined4 *)((int)this + 0x158) = *param_2;
  *(undefined4 *)((int)this + 0x15c) = param_2[1];
  *(undefined4 *)((int)this + 0x160) = param_2[2];
  FUN_0083bcd0((void *)((int)this + 0x10),"Creates a gameplay marker","<type:int>");
  return this;
}

// FUN_00d15040 @ 0x00d15040 (SporeApp(V2).c:1466094)
undefined4 * FUN_00d15040(undefined4 *param_1)
{
  FUN_00af14b0(param_1);
  *param_1 = &PTR_FUN_01479b20;
  return param_1;
}

// FUN_00d15060 @ 0x00d15060 (SporeApp(V2).c:1466104)
undefined4 * FUN_00d15060(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01479b20;
  FUN_00af1430(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d15350 @ 0x00d15350 (SporeApp(V2).c:1466216) [code_label]
void FUN_00d15350(int param_1, int param_2, wchar_t *param_3, wchar_t *param_4)
{
  extern uint LAB_00d1539b();
  wchar_t wVar1;
  int iVar2;
  ulong uVar3;
  wchar_t *pwVar4;
  bool bVar5;
  double dVar6;
  
  switch((int)(param_3)) {
  case 0x1: ;
    pwVar4 = L"true";
    break;
  default: ;
    uVar3 = wcstoul(param_4,(wchar_t **)0x0,10);
    *(ulong *)(param_1 + 0x11c + param_2 * 4) = uVar3;
    return;
  case 0x9: ;
  case 0xa: ;
    uVar3 = wcstoul(param_4,(wchar_t **)0x0,10);
    *(ulong *)(param_1 + 0x11c + param_2 * 4) = uVar3;
    return;
  case 0xd: ;
    dVar6 = wcstod(param_4,&param_3);
    *(float *)(param_1 + 0x11c + param_2 * 4) = (float)dVar6;
    return;
  }
  do {
    wVar1 = *param_4;
    bVar5 = (ushort)wVar1 < (ushort)*pwVar4;
    if (wVar1 != *pwVar4) {
LAB_00d1539b: ;
      iVar2 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_00d153a0;
    }
    if (wVar1 == L'\0') break;
    wVar1 = param_4[1];
    bVar5 = (ushort)wVar1 < (ushort)pwVar4[1];
    if (wVar1 != pwVar4[1]) goto LAB_00d1539b;
    param_4 = param_4 + 2;
    pwVar4 = pwVar4 + 2;
  } while (wVar1 != L'\0');
  iVar2 = 0;
LAB_00d153a0: ;
  *(uint *)(param_1 + 0x11c + param_2 * 4) = (uint)(iVar2 == 0);
  return;
}

// FUN_00d15440 @ 0x00d15440 (SporeApp(V2).c:1466267) [vcall_this]
void FUN_00d15440(void *this, float *param_1)
{
  float fVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  iVar2 = (**(code **)(**(int **)((int)this + 0x54) + 0x58))((void *)(*(int *)((int)this + 0x54)));
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x54) + 0x58))((void *)(*(int *)((int)this + 0x54)));
    pfVar4 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    fVar6 = *param_1 - *pfVar4;
    fVar7 = param_1[1] - pfVar4[1];
    fVar8 = param_1[2] - pfVar4[2];
    fVar1 = 1.0 / SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
    *(float *)((int)this + 0xc4) = fVar1 * fVar6;
    *(float *)((int)this + 200) = fVar1 * fVar7;
    *(float *)((int)this + 0xcc) = fVar1 * fVar8;
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x54) + 0x58))((void *)(*(int *)((int)this + 0x54)));
    puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x30))((void *)(piVar3));
    *(undefined4 *)((int)this + 0xd0) = *puVar5;
    *(undefined4 *)((int)this + 0xd4) = puVar5[1];
    *(undefined4 *)((int)this + 0xd8) = puVar5[2];
    *(undefined4 *)((int)this + 0xdc) = puVar5[3];
  }
  return;
}

// FUN_00d15600 @ 0x00d15600 (SporeApp(V2).c:1466345) [vcall_this]
void FUN_00d15600(int param_1)
{
  (**(code **)(**(int **)(param_1 + 0xa4) + 0x7c))((void *)(*(int *)(param_1 + 0xa4)), 1,0);
                    // WARNING: Could not recover jumptable at 0x00d15623. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xa8) + 0xe4))((void *)(*(int *)(param_1 + 0xa8)));
  return;
}

// FUN_00d15a10 @ 0x00d15a10 (SporeApp(V2).c:1466515) [vcall_this]
void FUN_00d15a10(void *this, undefined4 param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if ((DAT_0169dc64 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*DAT_0169dc64 + 0xc))((void *)(DAT_0169dc64), 0x1186577), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x94))((void *)(piVar1), param_1);
  }
  iVar3 = 0;
  iVar2 = DAT_0169dc68;
  if (DAT_0169dc68 != DAT_0169dc6c) {
    do {
      (**(code **)(**(int **)((int)this + 0x88) + 0x1c0))((void *)(*(int *)((int)this + 0x88)), 0,iVar3,0);
      iVar2 = iVar2 + 0xc;
      iVar3 = iVar3 + 1;
    } while (iVar2 != DAT_0169dc6c);
  }
  piVar1 = DAT_0169dc64;
  if (DAT_0169dc64 != (int *)0x0) {
    DAT_0169dc64 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return;
}

// FUN_00d15c00 @ 0x00d15c00 (SporeApp(V2).c:1466638) [ci_lift, frame, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_0169dc28
#undef DAT_0169dc2c
#undef DAT_0169dc30
#define DAT_0169dc28 (*(undefined4 *)GIMG(0x169dc28))
#define DAT_0169dc2c (*(undefined4 *)GIMG(0x169dc2c))
#define DAT_0169dc30 (*(undefined4 *)GIMG(0x169dc30))
undefined4 FUN_00d15c00_ghidra(int param_1_)
{
  GHIDRA_FRAME(0x50);
  char param_1 = (char)param_1_;
  int *piVar1;
  int *piVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  void *pvVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  float10 fVar13;
  float *pfVar14;
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define afStack_14 GHIDRA_FARR(float, [5], 0x14)
  
  local_38 = DAT_0169dc28;
  local_34 = DAT_0169dc2c;
  local_30 = DAT_0169dc30;
  iVar11 = 0;
  iVar5 = FUN_00d1bf00();
  piVar2 = *(int **)(iVar5 + 0x44);
  for (piVar12 = *(int **)(iVar5 + 0x40); piVar12 != piVar2; piVar12 = piVar12 + 1) {
    if (((int *)*piVar12 != (int *)0x0) &&
       (iVar6 = (**(code **)(*(int *)*piVar12 + 0xb8))((void *)(*piVar12), 0x36be278), iVar6 != 0)) {
      cVar4 = (**(code **)(*(int *)(iVar6 + 0x34) + 0x50))((void *)(iVar6 + 0x34));
      if (cVar4 != '\0') {
        pfVar7 = (float *)(**(code **)(*(int *)(iVar6 + 0x34) + 0x2c))((void *)(iVar6 + 0x34));
        local_38 = *pfVar7 + local_38;
        local_34 = pfVar7[1] + local_34;
        local_30 = pfVar7[2] + local_30;
        iVar11 = iVar11 + 1;
      }
    }
  }
  fStack_24 = (float)iVar11;
  if (iVar11 < 0) {
    fStack_24 = fStack_24 + 4.2949673e+09;
  }
  fStack_24 = 1.0 / fStack_24;
  fStack_4c = 1.0;
  fStack_2c = fStack_24 * local_38;
  fStack_28 = local_34 * fStack_24;
  fStack_24 = fStack_24 * local_30;
  if (param_1 == '\0') {
    fStack_4c = -1.0;
  }
  piVar12 = *(int **)(iVar5 + 0x40);
  fVar3 = 1.0 / SQRT(fStack_2c * fStack_2c + fStack_24 * fStack_24 + fStack_28 * fStack_28 + 1e-08);
  fVar13 = (float10)fsin((float10)fStack_4c * (float10)0.05);
  fStack_18 = (float)fVar13;
  fVar13 = (float10)fcos((float10)fStack_4c * (float10)0.05);
  fStack_20 = fStack_18 * fVar3 * fStack_2c;
  fStack_1c = fStack_28 * fVar3 * fStack_18;
  fStack_18 = fStack_24 * fVar3 * fStack_18;
  afStack_14[0] = (float)fVar13;
  for (; piVar12 != piVar2; piVar12 = piVar12 + 1) {
    if (((int *)*piVar12 != (int *)0x0) &&
       (iVar11 = (**(code **)(*(int *)*piVar12 + 0xb8))((void *)(*piVar12), 0x36be278), iVar11 != 0)) {
      piVar1 = (int *)(iVar11 + 0x34);
      cVar4 = (**(code **)(*piVar1 + 0x50))((void *)(piVar1));
      if (cVar4 != '\0') {
        pfVar7 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
        iVar11 = *piVar1;
        fStack_2c = ((afStack_14[0] * fStack_1c + fStack_18 * fStack_20) * pfVar7[2] +
                    (fStack_1c * fStack_20 - afStack_14[0] * fStack_18) * pfVar7[1]) * 2.0 +
                    (1.0 - (fStack_18 * fStack_18 + fStack_1c * fStack_1c) * 2.0) * *pfVar7;
        fStack_28 = ((afStack_14[0] * fStack_18 + fStack_1c * fStack_20) * *pfVar7 +
                    (fStack_18 * fStack_1c - afStack_14[0] * fStack_20) * pfVar7[2]) * 2.0 +
                    (1.0 - (fStack_18 * fStack_18 + fStack_20 * fStack_20) * 2.0) * pfVar7[1];
        fStack_24 = ((fStack_18 * fStack_20 - afStack_14[0] * fStack_1c) * *pfVar7 +
                    (afStack_14[0] * fStack_20 + fStack_18 * fStack_1c) * pfVar7[1]) * 2.0 +
                    (1.0 - (fStack_20 * fStack_20 + fStack_1c * fStack_1c) * 2.0) * pfVar7[2];
        pfVar7 = &fStack_2c;
        pfVar14 = &local_38;
        pvVar8 = (void *)FUN_00b3d350();
        uVar9 = FUN_00b815a0(pvVar8,pfVar14,pfVar7);
        (**(code **)(iVar11 + 0x38))(uVar9);
        iVar11 = *piVar1;
        uVar9 = (**(code **)(iVar11 + 0x2c))();
        pfVar7 = afStack_14;
        pvVar8 = (void *)FUN_00b3d350();
        puVar10 = FUN_00b7f190(pvVar8,pfVar7,uVar9);
        (**(code **)(iVar11 + 0x3c))(puVar10);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_4c
#undef local_38
#undef local_34
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef afStack_14
#undef DAT_0169dc28
#undef DAT_0169dc2c
#undef DAT_0169dc30
#define DAT_0169dc28 (*(float *)GIMG(0x169dc28))
#define DAT_0169dc2c (*(float *)GIMG(0x169dc2c))
#define DAT_0169dc30 (*(float *)GIMG(0x169dc30))

// FUN_00d16760 @ 0x00d16760 (SporeApp(V2).c:1467120) [frame, vcall_this]
bool FUN_00d16760(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_18 = param_1;
  local_10 = *(undefined4 *)this;
  local_14 = &DAT_00b1b104;
  local_8 = &DAT_00b1b104;
  local_c = param_2;
  local_4 = local_10;
  (**(code **)(**(int **)((int)this + 4) + 0x7c))((void *)(*(int *)((int)this + 4)), &local_18,(undefined4 *)((int)this + 8));
  (**(code **)(**(int **)((int)this + 4) + 0x7c))((void *)(*(int *)((int)this + 4)), &local_14,(undefined4 *)((int)this + 0x18));
  uVar1 = FUN_00576970(*(ushort **)((int)this + 8),*(int *)((int)this + 0xc),
                       *(ushort **)((int)this + 0x18),*(int *)((int)this + 0x1c));
  return (int)uVar1 < 0;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d167e0 @ 0x00d167e0 (SporeApp(V2).c:1467146) [ci_lift, unknown_ret]
undefined4 FUN_00d167e0_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if ((2 < (int)(*(int *)(param_1 + 0x20) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 8);
  if ((2 < (int)(*(int *)(param_1 + 0x10) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d16d60 @ 0x00d16d60 (SporeApp(V2).c:1467409) [ci_lift, code_label, regvars, stackref]
undefined4 * FUN_00d16d60_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  extern uint LAB_00d16de1();
  undefined4 stack0x00000010;
  bool bVar1;
  
  bVar1 = FUN_00d16760(&stack0x00000010,*param_1,*param_2);
  if (bVar1) {
    bVar1 = FUN_00d16760(&stack0x00000010,*param_2,*param_3);
    if (bVar1) {
LAB_00d16dec: ;
      FUN_00d167e0((int)&stack0x00000010);
      return param_2;
    }
    bVar1 = FUN_00d16760(&stack0x00000010,*param_1,*param_3);
    if (bVar1) {
LAB_00d16de1: ;
      FUN_00d167e0((int)&stack0x00000010);
      return param_3;
    }
  }
  else {
    bVar1 = FUN_00d16760(&stack0x00000010,*param_1,*param_3);
    if (!bVar1) {
      bVar1 = FUN_00d16760(&stack0x00000010,*param_2,*param_3);
      if (bVar1) goto LAB_00d16de1;
      goto LAB_00d16dec;
    }
  }
  FUN_00d167e0((int)&stack0x00000010);
  return param_1;
}

// FUN_00d16f40 @ 0x00d16f40 (SporeApp(V2).c:1467514) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef _DAT_0169dc7c
#undef _DAT_0169dc80
#undef _DAT_0169dc84
#define _DAT_0169dc7c (*(undefined4 *)GIMG(0x169dc7c))
#define _DAT_0169dc80 (*(undefined4 *)GIMG(0x169dc80))
#define _DAT_0169dc84 (*(undefined4 *)GIMG(0x169dc84))
void FUN_00d16f40_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  void *this_00;
  float10 fVar7;
  float10 fVar8;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  iVar2 = (**(code **)(**(int **)((int)this + 0x54) + 0x58))((void *)(*(int *)((int)this + 0x54)));
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x54) + 0x58))((void *)(*(int *)((int)this + 0x54)));
    pfVar4 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    fStack_38 = param_1[1] - pfVar4[1];
    fStack_34 = param_1[2] - pfVar4[2];
    fStack_3c = *param_1 - *pfVar4;
    fStack_28 = 1.0 / SQRT(fStack_3c * fStack_3c + fStack_34 * fStack_34 + fStack_38 * fStack_38);
    fStack_24 = fStack_34 * fStack_28;
    fStack_2c = fStack_28 * fStack_3c;
    fStack_28 = fStack_38 * fStack_28;
    if (*(float *)((int)this + 0xcc) * fStack_24 + *(float *)((int)this + 200) * fStack_28 +
        fStack_2c * *(float *)((int)this + 0xc4) < 0.99) {
      FUN_00698180(&fStack_20,(float *)((int)this + 0xc4),&fStack_2c);
      fVar7 = (float10)ghidra_CIacos();
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x54) + 0x58))((void *)(*(int *)((int)this + 0x54)));
      fStack_3c = fStack_20;
      fStack_38 = fStack_1c;
      fStack_34 = fStack_18;
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      if (pfVar4[2] * fStack_34 + pfVar4[1] * fStack_38 + *pfVar4 * fStack_3c <= 0.0) {
        fVar7 = (float10)(float)(fVar7 + fVar7) * (float10)-0.5;
        fVar8 = (float10)fsin(fVar7);
        fVar7 = (float10)fcos(fVar7);
      }
      else {
        fVar7 = (float10)(float)(fVar7 + fVar7) * (float10)0.5;
        fVar8 = (float10)fsin(fVar7);
        fVar7 = (float10)fcos(fVar7);
      }
      fStack_20 = (float)fVar8;
      fStack_14 = (float)fVar7;
      fStack_18 = fStack_20 * _DAT_0169dc84;
      fStack_1c = fStack_20 * _DAT_0169dc80;
      fStack_20 = fStack_20 * _DAT_0169dc7c;
      fStack_3c = fStack_20;
      fStack_38 = fStack_1c;
      fStack_34 = fStack_18;
      fStack_30 = fStack_14;
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x54) + 0x58))((void *)(*(int *)((int)this + 0x54)));
      pfVar4 = (float *)FUN_007dcb00(afStack_10,(float *)((int)this + 0xd0),&fStack_20);
      fStack_3c = *pfVar4;
      fStack_38 = pfVar4[1];
      fStack_34 = pfVar4[2];
      fStack_30 = pfVar4[3];
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), &fStack_3c);
      iVar2 = (**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0x36be278);
      if (((iVar2 != 0) && (*(int **)(iVar2 + 0x1a4) != (int *)0x0)) &&
         (piVar3 = (int *)(**(code **)(**(int **)(iVar2 + 0x1a4) + 0xc))((void *)(*(int *)(iVar2 + 0x1a4)), 0x1186577),
         piVar3 != (int *)0x0)) {
        iVar1 = *piVar3;
        pfVar5 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x30))((void *)(iVar2 + 0x34));
        pfVar6 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
        pfVar4 = &fStack_1c;
        this_00 = (void *)FUN_00b3d350();
        pfVar4 = FUN_00b7f1f0(this_00,pfVar4,pfVar6,pfVar5);
        (**(code **)(iVar1 + 0x3c))(pfVar4);
      }
    }
  }
  return;
}
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10
#undef _DAT_0169dc7c
#undef _DAT_0169dc80
#undef _DAT_0169dc84

// FUN_00d18000 @ 0x00d18000 (SporeApp(V2).c:1468120)
undefined4 * FUN_00d18000(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  size_t sVar4;
  undefined2 *puVar5;
  int iVar6;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  puVar1 = (undefined4 *)((int)this + 8);
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  pvVar2 = (void *)param_1[2];
  iVar6 = param_1[3] - (int)pvVar2 >> 1;
  FUN_00429760(puVar1,iVar6 + 1);
  pvVar3 = (void *)*puVar1;
  sVar4 = iVar6 * 2;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar5 = (undefined2 *)((int)pvVar3 + sVar4);
  *(undefined2 **)((int)this + 0xc) = puVar5;
  *puVar5 = 0;
  puVar1 = (undefined4 *)((int)this + 0x18);
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  pvVar2 = (void *)param_1[6];
  iVar6 = param_1[7] - (int)pvVar2 >> 1;
  FUN_00429760(puVar1,iVar6 + 1);
  pvVar3 = (void *)*puVar1;
  sVar4 = iVar6 * 2;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar5 = (undefined2 *)((int)pvVar3 + sVar4);
  *(undefined2 **)((int)this + 0x1c) = puVar5;
  *puVar5 = 0;
  return this;
}

// FUN_00d1bb60 @ 0x00d1bb60 (SporeApp(V2).c:1470114)
undefined4 * FUN_00d1bb60(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  puVar1 = param_1 + 2;
  *puVar1 = puVar1;
  param_1[3] = puVar1;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  puVar1 = param_1 + 9;
  *puVar1 = puVar1;
  param_1[10] = puVar1;
  param_1[0xf] = &PTR_FUN_013eb384;
  param_1[0x10] = &PTR_purecall_01442690;
  param_1[0x11] = &PTR_FUN_013ec458;
  param_1[0x12] = 0;
  *param_1 = &PTR_FUN_01479e04;
  param_1[0xf] = &PTR_LAB_01479df4;
  param_1[0x10] = &PTR_LAB_01479dd8;
  param_1[0x11] = &PTR_LAB_01479dc8;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  FUN_00b63890(param_1 + 0x16);
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  cSPUILayout_cSPUILayout(param_1 + 0x38);
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  return param_1;
}

// FUN_00d1bec0 @ 0x00d1bec0 (SporeApp(V2).c:1470264)
undefined4 * FUN_00d1bec0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d1bcc0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d1bef0 @ 0x00d1bef0 (SporeApp(V2).c:1470286)
#undef _DAT_0169dca0
#define _DAT_0169dca0 (*(undefined4 *)GIMG(0x169dca0))
void FUN_00d1bef0(undefined4 param_1)
{
  _DAT_0169dca0 = param_1;
  return;
}
#undef _DAT_0169dca0

// FUN_00d1bf10 @ 0x00d1bf10 (SporeApp(V2).c:1470303)
#undef DAT_0169dca4
#define DAT_0169dca4 (*(int *)GIMG(0x169dca4))
void FUN_00d1bf10(void)
{
  DAT_0169dca4 = 1;
  return;
}
#undef DAT_0169dca4
#define DAT_0169dca4 (*(undefined4 *)GIMG(0x169dca4))

// FUN_00d1c010 @ 0x00d1c010 (SporeApp(V2).c:1470312) [ci_lift, vcall_this]
void FUN_00d1c010_ghidra(int param_1)
{
  int iVar1;
  
  (**(code **)(*(int *)(*(int *)(param_1 + 0x24) + 0x3c) + 8))((void *)(*(int *)(param_1 + 0x24) + 0x3c));
  (**(code **)(**(int **)(param_1 + 0x24) + 0xc))((void *)(*(int *)(param_1 + 0x24)));
  (**(code **)(*(int *)(*(int *)(param_1 + 0x24) + 0x3c) + 0xc))((void *)(*(int *)(param_1 + 0x24) + 0x3c));
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (*(undefined4 **)(param_1 + 0x28) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x28))((void *)(*(int *)(param_1 + 0x28)), 1);
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  iVar1 = FUN_00b3d380();
  FUN_00b32250(iVar1);
  return;
}

// FUN_00d1c150 @ 0x00d1c150 (SporeApp(V2).c:1470358)
#undef DAT_0169dca8
#define DAT_0169dca8 (*(undefined4 * *)GIMG(0x169dca8))
undefined4 * FUN_00d1c150(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_01477528;
  param_1[1] = &PTR_FUN_013eb384;
  FUN_00b5b960(param_1 + 2);
  param_1[9] = 0;
  param_1[10] = 0;
  *param_1 = &PTR_LAB_01479f18;
  param_1[1] = &PTR_LAB_01479f08;
  param_1[2] = &PTR_LAB_01479eb8;
  param_1[3] = &PTR_LAB_01479eb0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  DAT_0169dca8 = param_1;
  return param_1;
}
#undef DAT_0169dca8
#define DAT_0169dca8 (*(undefined4 *)GIMG(0x169dca8))

// FUN_00d1c200 @ 0x00d1c200 (SporeApp(V2).c:1470384)
#undef DAT_0169dca8
#define DAT_0169dca8 (*(undefined4 * *)GIMG(0x169dca8))
void FUN_00d1c200(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_LAB_01479f18;
  param_1[1] = &PTR_LAB_01479f08;
  param_1[2] = &PTR_LAB_01479eb8;
  param_1[3] = &PTR_LAB_01479eb0;
  DAT_0169dca8 = 0;
  FUN_00ad92d0(param_1 + 0x10);
  piVar1 = (int *)param_1[0xb];
  if (piVar1 != (int *)0x0) {
    param_1[0xb] = 0;
    FUN_00571db0(piVar1,param_1[0xc],param_1[0xd],param_1[0xe],param_1[0xf]);
  }
  FUN_00b5b9a0(param_1 + 2);
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}
#undef DAT_0169dca8
#define DAT_0169dca8 (*(undefined4 *)GIMG(0x169dca8))

// FUN_00d1c280 @ 0x00d1c280 (SporeApp(V2).c:1470408)
undefined4 * FUN_00d1c280(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d1c200(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d1c610 @ 0x00d1c610 (SporeApp(V2).c:1470612) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
undefined1 FUN_00d1c610_ghidra(int param_1, int param_2_)
{
  GHIDRA_FRAME(0xe8);
  char param_2 = (char)param_2_;
  uint *puVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  void *this;
  uint uVar8;
  int *unaff_EBP;
  undefined4 unaff_ESI;
#define local_e8 GHIDRA_FARR(uint, [2], 0xe8)
#define local_e0 GHIDRA_FVAR(uint, 0xe0)
#define local_dc GHIDRA_FARR(uint, [2], 0xdc)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FARR(int, [4], 0xd0)
#define local_c0 GHIDRA_FVAR(uint, 0xc0)
#define local_bc GHIDRA_FARR(uint, [2], 0xbc)
#define auStack_b4 GHIDRA_FARR(undefined1, [4], 0xb4)
#define auStack_b0 GHIDRA_FARR(uint, [2], 0xb0)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a0 GHIDRA_FVAR(undefined1 *, 0xa0)
#define local_9c GHIDRA_FVAR(undefined1 *, 0x9c)
#define local_88 GHIDRA_FARR(undefined1, [136], 0x88)
  
  FUN_0067dcd0();
  local_d0[0] = param_1;
  local_d0[1] = 0x47b8300;
  local_d0[2] = 0x2412c19;
  local_d4 = FUN_00686490(local_d0);
  local_e8[1] = 0;
  if (local_d4 == -1) {
    local_d0[1] = 0x3981db81;
    iVar4 = FUN_00686490(local_d0);
    if (iVar4 == -1) {
      return 0;
    }
    piVar3 = FUN_008408d0();
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"App/cCommandSetCamera",0);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = FUN_00d14480(puVar5);
    }
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), PTR_s_SetCamera_015825dc,puVar5);
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x14c,"App/cCommandGameplayMarker",0);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = FUN_00d14e50(puVar5);
    }
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), PTR_s_GameplayMarker_015825e0,puVar5);
    piVar6 = (int *)FUN_0067de20();
    piVar6 = (int *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
    iVar4 = *piVar3;
    uVar7 = (**(code **)(*piVar6 + 0xc4))((void *)(piVar6));
    (**(code **)(iVar4 + 0xbc))(uVar7);
    (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), unaff_ESI);
    FUN_006861d0();
  }
  else {
    FUN_0093a780((int *)0x0,local_e8 + 1,1,0);
    local_dc[0] = 0;
    FUN_0093a780((int *)0x0,local_dc,1,0);
    local_e0 = 0;
    FUN_0093a700((int *)0x0,(undefined2 *)&local_e0,1,0);
    local_a0 = local_88;
    local_9c = local_a0;
    FUN_004c0410(&local_a0,local_e0 & 0xffff);
    local_e8[0] = 0x88;
    puVar1 = local_e8;
    if ((ushort)local_e0 < 0x89) {
      puVar1 = &local_e0;
    }
    uVar8 = 0;
    if (local_dc[0] != 0) {
      local_c0 = (uint)(ushort)*puVar1;
      do {
        pvVar2 = (void *)FUN_00b3d300();
        piVar3 = FUN_00b20c60(pvVar2,0x36be27e);
        if (piVar3 == (int *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x36be278);
        }
        FUN_00698140((int *)0x0,local_bc);
        FUN_00698160((int *)0x0,auStack_b0);
        (**(code **)(*(int *)(iVar4 + 0x34) + 0x38))((void *)(iVar4 + 0x34), local_bc);
        (**(code **)(*(int *)(iVar4 + 0x34) + 0x3c))((void *)(iVar4 + 0x34), auStack_b4);
        FUN_0093a780(unaff_EBP,(uint *)(iVar4 + 0x108),1,0);
        FUN_0093a780(unaff_EBP,(uint *)(iVar4 + 0x10c),1,0);
        FUN_0093a780(unaff_EBP,(uint *)(iVar4 + 0x110),1,0);
        (**(code **)(*unaff_EBP + 0x30))((void *)(unaff_EBP), uStack_a8,local_e8[0] & 0xffff);
        memcpy((void *)(iVar4 + 0x114),local_a0,local_c0);
        uVar8 = uVar8 + 1;
      } while (uVar8 < local_dc[0]);
    }
    FUN_006861d0();
    if ((local_a0 != (undefined1 *)0x0) && (*(int *)(local_a0 + -4) != 0)) {
      FUN_00f47380((int)local_a0);
    }
  }
  pvVar2 = (void *)FUN_01021260();
  if (*(int *)((int)pvVar2 + 0x134) != local_d0[0]) {
    *(int *)((int)pvVar2 + 0x134) = local_d0[0];
    FUN_00c71560(pvVar2,0xfffffff7);
    FUN_00c73310((int)pvVar2);
    FUN_00c73330((int)pvVar2);
    piVar3 = (int *)0x0;
    this = (void *)FUN_00b3d2a0();
    cStarManager_UpdateStarItemTarget(this,(int)pvVar2,piVar3);
  }
  if (param_2 != '\0') {
    local_d4 = 0x1be418e;
    FUN_00b99530('\0',(int)&local_d4,1);
    FUN_00ba1280();
  }
  iVar4 = FUN_00b3d430();
  FUN_00bbc3f0(iVar4);
  iVar4 = FUN_00b3d310();
  FUN_00b3d7a0(iVar4);
  return 1;
}
#undef local_e8
#undef local_e0
#undef local_dc
#undef local_d4
#undef local_d0
#undef local_c0
#undef local_bc
#undef auStack_b4
#undef auStack_b0
#undef uStack_a8
#undef local_a0
#undef local_9c
#undef local_88

// FUN_00d1d500 @ 0x00d1d500 (SporeApp(V2).c:1471108) [vcall_this]
void FUN_00d1d500(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x108);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x108) = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  return;
}

// FUN_00d1d5c0 @ 0x00d1d5c0 (SporeApp(V2).c:1471129) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00d1d5c0_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  if (*(int **)((int)this + 0x108) != (int *)0x0) {
    pfVar5 = (float *)(**(code **)(**(int **)((int)this + 0x108) + 0x2c))((void *)(*(int *)((int)this + 0x108)));
    fVar8 = *pfVar5;
    fVar9 = pfVar5[1];
    fVar10 = pfVar5[2];
    pfVar5 = (float *)(**(code **)(**(int **)((int)this + 0x108) + 0x30))((void *)(*(int *)((int)this + 0x108)));
    pfVar5 = (float *)FUN_0059aed0(afStack_c,(float *)&DAT_0169dd94,pfVar5);
    fVar1 = *pfVar5;
    fVar2 = pfVar5[1];
    fVar3 = pfVar5[2];
    iVar6 = (**(code **)(**(int **)((int)this + 0x108) + 0xac))((void *)(*(int *)((int)this + 0x108)));
    if (iVar6 != 0) {
      fVar7 = (float10)(**(code **)(**(int **)((int)this + 0x108) + 0x34))((void *)(*(int *)((int)this + 0x108)));
      fVar4 = (float)(fVar7 * (float10)*(float *)(iVar6 + 0x84));
      fVar8 = fVar1 * fVar4 + fVar8;
      fVar9 = fVar2 * fVar4 + fVar9;
      fVar10 = fVar3 * fVar4 + fVar10;
    }
    *param_1 = fVar1 * 10.0 + fVar8;
    param_1[1] = fVar2 * 10.0 + fVar9;
    param_1[2] = fVar3 * 10.0 + fVar10;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = DAT_0169dd88;
  param_1[1] = DAT_0169dd8c;
  param_1[2] = DAT_0169dd90;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef afStack_c

// FUN_00d1d810 @ 0x00d1d810 (SporeApp(V2).c:1471175)
undefined4 * FUN_00d1d810(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  *param_1 = &PTR_FUN_0147a0a0;
  param_1[1] = &PTR_LAB_0147a08c;
  param_1[0xd] = &PTR_LAB_01479fc8;
  param_1[0x42] = 0;
  param_1[0x44] = &_Src_01667bac;
  param_1[0x45] = &_Src_01667bac;
  param_1[0x46] = &DAT_01667bad;
  param_1[0x49] = 0x2f4e681b;
  param_1[0x4a] = 0x40606000;
  param_1[0x48] = 0xca40c72;
  return param_1;
}

// FUN_00d1da60 @ 0x00d1da60 (SporeApp(V2).c:1471195) [ci_lift, vcall_unknown_this]
void FUN_00d1da60_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0147a0a0;
  param_1[1] = &PTR_LAB_0147a08c;
  param_1[0xd] = &PTR_LAB_01479fc8;
  iVar1 = param_1[0x44];
  if ((1 < param_1[0x46] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x42] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x42] + 0xc0))();
  }
  FUN_00c8a420(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00d1dac0 @ 0x00d1dac0 (SporeApp(V2).c:1471217)
void FUN_00d1dac0(void *this, char *param_1)
{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00454cb0((void *)((int)this + 0x110),param_1,pcVar2);
  return;
}

// FUN_00d1daf0 @ 0x00d1daf0 (SporeApp(V2).c:1471234)
undefined4 * FUN_00d1daf0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d1da60(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d1db40 @ 0x00d1db40 (SporeApp(V2).c:1471246) [vcall_this]
void FUN_00d1db40(void *this, int *param_1, undefined4 param_2)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x108);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0xbc))((void *)(param_1));
    }
    *(int **)((int)this + 0x108) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  if (param_1 == (int *)0x0) {
    (**(code **)(*(int *)this + 0x6c))((void *)(this), 0);
    return;
  }
  (**(code **)(*(int *)this + 0x6c))((void *)(this), param_2);
  return;
}

// FUN_00d1dc20 @ 0x00d1dc20 (SporeApp(V2).c:1471271)
undefined4 * FUN_00d1dc20(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  *param_1 = &PTR_FUN_0147a1f8;
  param_1[1] = &PTR_LAB_0147a1e4;
  param_1[0xd] = &PTR_LAB_0147a120;
  param_1[0x42] = 0;
  param_1[0x46] = &DAT_01667bad;
  param_1[0x44] = &_Src_01667bac;
  param_1[0x45] = &_Src_01667bac;
  param_1[0x4c] = 0;
  param_1[0x4b] = 0;
  param_1[0x49] = 0x2f4e681b;
  param_1[0x4a] = 0x40606000;
  param_1[0x48] = 0xc1ef506;
  return param_1;
}

// FUN_00d1de10 @ 0x00d1de10 (SporeApp(V2).c:1471293) [ci_lift, vcall_unknown_this]
void FUN_00d1de10_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0147a1f8;
  param_1[1] = &PTR_LAB_0147a1e4;
  param_1[0xd] = &PTR_LAB_0147a120;
  iVar1 = param_1[0x44];
  if ((1 < param_1[0x46] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x42] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x42] + 0xc0))();
  }
  FUN_00c8a420(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00d1de90 @ 0x00d1de90 (SporeApp(V2).c:1471315)
undefined4 * FUN_00d1de90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d1de10(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d1deb0 @ 0x00d1deb0 (SporeApp(V2).c:1471327) [vcall_this]
undefined4 * FUN_00d1deb0(void *this, int *param_1)
{
  int *piVar1;
  
  *(undefined ***)this = &PTR_FUN_0147a2a8;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  piVar1 = *(int **)((int)this + 8);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 8) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return this;
}

// FUN_00d1df00 @ 0x00d1df00 (SporeApp(V2).c:1471350) [vcall_this]
void FUN_00d1df00(int param_1)
{
  int *piVar1;
  
  if (*(void **)(param_1 + 4) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 4),'\x01');
    piVar1 = *(int **)(param_1 + 4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 4) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
                    // WARNING: Could not recover jumptable at 0x00d1df3a. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00d1df40 @ 0x00d1df40 (SporeApp(V2).c:1471376) [ci_lift, frame, vcall_this]
void FUN_00d1df40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  void *this;
  int *piVar1;
#define local_40 GHIDRA_FARR(undefined1, [64], 0x40)
  
  this = (void *)FUN_00bd9bf0(*(int *)(param_1 + 8));
  FUN_00bf1fd0(this,0);
  FUN_00bf0c60(this,0,-1,-1,'\0');
  FUN_00bf1fd0(this,1);
  FUN_00bf0c60(this,1,-1,-1,'\0');
  FUN_00bf1fd0(this,2);
  FUN_00bf0c60(this,2,-1,-1,'\0');
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),0x6256701,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_009399c0((int)local_40);
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), local_40);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),0x6256702,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_009399c0((int)local_40);
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), local_40);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),0x6256705,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_009399c0((int)local_40);
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), local_40);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),0x6256706,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_009399c0((int)local_40);
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), local_40);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),0x6256703,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_009399c0((int)local_40);
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), local_40);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),0x6256704,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_009399c0((int)local_40);
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), local_40);
  }
  return;
}
#undef local_40

// FUN_00d1e140 @ 0x00d1e140 (SporeApp(V2).c:1471425) [vcall_this]
undefined4 * FUN_00d1e140(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0147a2a8;
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 4))((void *)(*(int *)((int)this + 8)));
  }
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 8))((void *)(*(int *)((int)this + 4)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d1e4b0 @ 0x00d1e4b0 (SporeApp(V2).c:1471569) [vcall_this]
undefined4 FUN_00d1e4b0(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  float10 fVar3;
  float10 fVar4;
  char cVar5;
  
  if (DAT_01582df5 != '\x01') {
    if (param_2 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(param_2 + 0xc0);
    }
    cVar5 = '\x01';
    piVar1 = (int *)(**(code **)(*param_3 + 8))((void *)(param_3));
    fVar3 = FUN_00d99ac0(piVar2,piVar1,cVar5);
    fVar4 = FUN_004d3d70(param_1,(byte)(*(uint *)(param_2 + 0xb58) >> 9) & 1);
    if ((float10)(float)fVar3 < fVar4) {
      return 2;
    }
  }
  return 0;
}

// FUN_00d1e530 @ 0x00d1e530 (SporeApp(V2).c:1471598) [vcall_this]
undefined4 FUN_00d1e530(int param_1, int *param_2, void *param_3, int *param_4)
{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_4 == (int *)0x0) {
    return 3;
  }
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c10) {
    piVar2 = (int *)(**(code **)(*param_4 + 0xc))((void *)(param_4));
    iVar3 = (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
    iVar4 = (**(code **)(*param_2 + 0x4c))((void *)(param_2));
    if (iVar3 == iVar4) {
      return 0xc;
    }
  }
  if (param_3 != (void *)0x0) {
    if (*(char *)((int)param_3 + 0xb5e) != '\0') {
      return 7;
    }
    uVar5 = FUN_00c0e8d0(param_3,param_2,6);
    if ((char)uVar5 != '\0') {
      return 0xc;
    }
  }
  uVar5 = FUN_00d1e4b0(param_1,(int)param_2,param_4);
  return uVar5;
}

// FUN_00d1e5c0 @ 0x00d1e5c0 (SporeApp(V2).c:1471634) [vcall_this]
int FUN_00d1e5c0(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 0xb0))((void *)(param_1));
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      return -1;
    }
    iVar2 = (**(code **)(*param_1 + 0xb4))((void *)(param_1), iVar1);
  } while (iVar2 != param_2);
  return iVar1;
}

// FUN_00d1e610 @ 0x00d1e610 (SporeApp(V2).c:1471653) [code_label]
undefined4 FUN_00d1e610(void)
{
  extern uint LAB_00d1e645();
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 != &DAT_01654c01) {
    if (puVar1 == &DAT_01654c02) {
      iVar2 = FUN_00b3d300();
      iVar2 = FUN_00bfc5f0(iVar2);
      if (iVar2 != 0) {
        uVar3 = FUN_00c00650(iVar2);
        return uVar3;
      }
    }
    else if (puVar1 == &DAT_01654c10) goto LAB_00d1e645;
    return 0;
  }
LAB_00d1e645: ;
  iVar2 = FUN_00b3d300();
  uVar3 = FUN_00b1fdb0(iVar2);
  return uVar3;
}

// FUN_00d1e660 @ 0x00d1e660 (SporeApp(V2).c:1471681)
undefined * FUN_00d1e660(void)
{
  return &DAT_0169de30;
}

// FUN_00d1e670 @ 0x00d1e670 (SporeApp(V2).c:1471689) [ci_lift, unknown_ret]
undefined4 FUN_00d1e670_ghidra(void)
{
  int iVar1;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  if (iVar1 != 0) {
    FUN_00c77320(iVar1);
    FUN_00c77320(iVar1);
    FUN_00c77320(iVar1);
    FUN_00c77320(iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d1e7f0 @ 0x00d1e7f0 (SporeApp(V2).c:1471771) [vcall_this]
float10 FUN_00d1e7f0(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00d1e5c0(param_1,param_2);
  iVar2 = (**(code **)(*param_1 + 0xb0))((void *)(param_1));
  if ((-1 < iVar1) && (iVar1 < iVar2)) {
    return (float10)*(float *)(param_1[0x30a] + 4 + iVar1 * 0x10);
  }
  return (float10)0;
}

// FUN_00d1e830 @ 0x00d1e830 (SporeApp(V2).c:1471787) [vcall_this]
undefined4 FUN_00d1e830(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  void *pvVar5;
  
  if (param_1 == -1) {
    return 0;
  }
  piVar1 = (int *)FUN_00d1e610();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xb0))((void *)(piVar1));
    if (param_1 < iVar2) {
      uVar3 = (**(code **)(*piVar1 + 0xb4))((void *)(piVar1), param_1);
      return uVar3;
    }
    puVar4 = (undefined *)FUN_00b5b800();
    if (puVar4 == &DAT_01654c02) {
      if (5 < param_1 - iVar2) {
        return 0;
      }
      return *(undefined4 *)(&DAT_0169de64 + (param_1 - iVar2) * 4);
    }
  }
  puVar4 = (undefined *)FUN_00b5b800();
  if ((puVar4 != &DAT_01654c01) && (puVar4 = (undefined *)FUN_00b5b800(), puVar4 != &DAT_01654c10))
  {
    return 0;
  }
  pvVar5 = (void *)FUN_00401090();
  iVar2 = FUN_004df420(pvVar5);
  return *(undefined4 *)(*(int *)(iVar2 + 0x6d4) + param_1 * 4);
}

// FUN_00d1e8d0 @ 0x00d1e8d0 (SporeApp(V2).c:1471826)
uint FUN_00d1e8d0(int param_1, uint param_2)
{
  float fVar1;
  uint uVar2;
  undefined3 uVar3;
  bool bVar4;
  
  fVar1 = *(float *)(*(int *)(param_1 + 0xc28) + 4 + param_2 * 0x10);
  uVar2 = (uint)CONCAT21((short)(param_2 * 0x10 >> 0x10),
                         (fVar1 == 1.0) << 6 | NAN(fVar1) << 2 | 2U | fVar1 < 1.0) << 8;
  if ((fVar1 != 1.0) && (param_2 < 0x58)) {
    uVar2 = 1 << ((byte)param_2 & 0x1f);
    bVar4 = (*(uint *)(param_1 + 0xbf8 + (param_2 >> 5) * 4) & uVar2) != 0;
    uVar3 = (undefined3)(uVar2 >> 8);
    uVar2 = CONCAT31(uVar3,bVar4);
    if (bVar4) {
      return CONCAT31(uVar3,1);
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_00d1f070 @ 0x00d1f070 (SporeApp(V2).c:1472134) [vcall_this]
void FUN_00d1f070(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 5;
  iVar3 = param_1 + 0x4c;
  iVar5 = 1;
  do {
    puVar1 = *(undefined4 **)(iVar3 + -4);
    iVar3 = iVar3 + -4;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  iVar3 = param_1 + 0x34;
  iVar4 = 5;
  do {
    puVar1 = *(undefined4 **)(iVar3 + -4);
    iVar3 = iVar3 + -4;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  iVar3 = param_1 + 0x1c;
  iVar4 = iVar5;
  do {
    puVar1 = *(undefined4 **)(iVar3 + -4);
    iVar3 = iVar3 + -4;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  iVar3 = param_1 + 0x14;
  do {
    puVar1 = *(undefined4 **)(iVar3 + -4);
    iVar3 = iVar3 + -4;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar4 = puVar1[1], puVar1[1] = iVar4 + -1, iVar4 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  iVar3 = param_1 + 0xc;
  iVar5 = 2;
  do {
    puVar1 = *(undefined4 **)(iVar3 + -4);
    iVar3 = iVar3 + -4;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar4 = puVar1[1], puVar1[1] = iVar4 + -1, iVar4 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  return;
}

// FUN_00d1f160 @ 0x00d1f160 (SporeApp(V2).c:1472208) [ci_lift, frame, vcall_this]
void FUN_00d1f160_ghidra(undefined4 param_1, int param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  if (param_3 != 0) {
    iVar6 = param_2 - (int)param_4;
    do {
      piVar3 = local_4;
      if (local_4 != (int *)0x0) {
        local_4 = (int *)0x0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), *(undefined4 *)((int)param_4 + iVar6),param_1,&local_4);
      if (local_4 != (int *)0x0) {
        puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x13c,"Simulator/cCreatureAbility",0);
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          puVar5 = FUN_004d3760(puVar5);
        }
        puVar1 = (undefined4 *)*param_4;
        if (puVar5 != puVar1) {
          if (puVar5 != (undefined4 *)0x0) {
            puVar5[1] = puVar5[1] + 1;
          }
          *param_4 = (int)puVar5;
          if ((puVar1 != (undefined4 *)0x0) &&
             (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
            puVar1[1] = 1;
            (**(code **)*puVar1)((void *)(puVar1), 1);
          }
        }
        FUN_004d92b0((void *)*param_4,local_4);
      }
      param_4 = param_4 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))((void *)(local_4));
  }
  return;
}
#undef local_4

// FUN_00d1f250 @ 0x00d1f250 (SporeApp(V2).c:1472264) [vcall_this]
void FUN_00d1f250(int param_1, uint param_2)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + uVar3 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + uVar3 * 4) = 0;
        iVar2 = puVar1[1];
        puVar1[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          puVar1[1] = 1;
          (**(code **)*puVar1)((void *)(puVar1), 1);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00d1f2a0 @ 0x00d1f2a0 (SporeApp(V2).c:1472292) [ci_lift, frame, unknown_ret]
undefined4 FUN_00d1f2a0_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_18 = 0x6282938f;
  local_14 = 0xe10f1680;
  local_10 = 0x42592a5;
  FUN_00d1f160(0xdd91ac58,(int)&local_18,3,(int *)&DAT_0169de30);
  local_18 = 0x93f63c50;
  local_14 = 0x854f28cd;
  FUN_00d1f160(0xdd91ac58,(int)&local_18,2,(int *)&DAT_0169de3c);
  uVar1 = FUN_00685520(2);
  if ((char)uVar1 != '\0') {
    local_18 = 0x672b9a9f;
    local_14 = 0xf27ecc2;
    FUN_00d1f160(0xdd91ac58,(int)&local_18,2,(int *)&DAT_0169de44);
  }
  local_18 = 0x6282938f;
  local_14 = 0xe10f1680;
  local_10 = 0x42592a5;
  local_c = 0x5a93b784;
  local_8 = 0xe5aa4c4d;
  local_4 = 0xdf4f5863;
  FUN_00d1f160(0xc85c1f8b,(int)&local_18,6,(int *)&DAT_0169de4c);
  local_18 = 0xb522e3ee;
  local_14 = 0x515b7e25;
  local_10 = 0x166a2770;
  local_c = 0xc60fc2ec;
  local_8 = 0xec13fdbe;
  local_4 = 0x2b2f0629;
  FUN_00d1f160(0xc85c1f8b,(int)&local_18,6,(int *)&DAT_0169de64);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d1f3c0 @ 0x00d1f3c0 (SporeApp(V2).c:1472335) [reloc_const]
void FUN_00d1f3c0(void)
{
  FUN_00d1f250(((int)GIMG(0x169de30)),3);
  FUN_00d1f250(((int)GIMG(0x169de3c)),2);
  FUN_00d1f250(((int)GIMG(0x169de44)),2);
  FUN_00d1f250(((int)GIMG(0x169de4c)),6);
  FUN_00d1f250(((int)GIMG(0x169de64)),6);
  return;
}

// FUN_00d1f400 @ 0x00d1f400 (SporeApp(V2).c:1472348) [frame]
bool FUN_00d1f400(uint param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  void *this;
  undefined *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_18 = *(undefined4 *)(param_1 + 8);
  iVar1 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar1);
  local_1c = 0;
  param_1 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c01) {
    local_24 = 0x5ff7927;
    local_20 = 0x5ff7928;
    SP_W1G2_55_GetPartPropertyVector(*(undefined4 *)((int)this + 0x10fc),&local_14);
  }
  else {
    if (puVar2 != &DAT_01654c02) {
      if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
        FUN_00f47380(local_14);
      }
      return false;
    }
    local_24 = 0x5ff7baf;
    local_20 = 0x5ff7bb6;
    SP_W1G2_55_GetPartPropertyVector(*(undefined4 *)((int)this + 0x10fc),&local_14);
    SP_W1G2_55_GetPartPropertyVector(*(undefined4 *)((int)this + 0x1100),&local_14);
  }
  uVar6 = 0;
  uVar3 = FUN_00c77380(this,local_24,&local_1c);
  if (((char)uVar3 == '\0') || (uVar3 = FUN_00c77380(this,local_20,&param_1), (char)uVar3 == '\0'))
  {
    puVar2 = (undefined *)FUN_00b5b800();
    if (puVar2 == &DAT_01654c01) {
      uVar4 = local_10 - local_14 >> 2;
      if (uVar4 != 0) {
        uVar5 = 0;
        do {
          iVar1 = *(int *)(local_14 + uVar5 * 4);
          if (iVar1 == -0x1bdc842a) {
            uVar6 = uVar6 | 0x20000;
          }
          else if (iVar1 == 0x3419db6) {
            uVar6 = uVar6 | 0x40000;
          }
          else if (iVar1 == 0x630ad0eb) {
            uVar6 = uVar6 | 0x80000;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar4);
      }
    }
    else if (puVar2 == &DAT_01654c02) {
      uVar5 = local_10 - local_14 >> 2;
      uVar4 = 0;
      if (uVar5 != 0) {
        do {
          iVar1 = *(int *)(local_14 + uVar4 * 4);
          if (iVar1 < -0x11f3edc6) {
            if (iVar1 == -0x11f3edc7) {
              uVar6 = uVar6 | 0x200000;
            }
            else if (iVar1 == -0x49d6a8dc) {
              uVar6 = uVar6 | 0x800000;
            }
            else if (iVar1 == -0x3867e9cf) {
              uVar6 = uVar6 | 0x1000000;
            }
            else if (iVar1 == -0x1a0caa4d) {
              uVar6 = uVar6 | 0x100000;
            }
          }
          else if (iVar1 == 0x27cb4512) {
            uVar6 = uVar6 | 0x2000000;
          }
          else if (iVar1 == 0x5961d110) {
            uVar6 = uVar6 | 0x400000;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar5);
      }
    }
    param_1 = 0;
    local_1c = uVar6;
    FUN_00c79f00(this,local_24,uVar6);
    FUN_00c79f00(this,local_20,param_1);
  }
  uVar4 = local_1c;
  uVar6 = param_1;
  lVar7 = __allshl((byte)local_18,0);
  if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
    FUN_00f47380(local_14);
  }
  return (uVar6 & (uint)lVar7) != 0 || (uVar4 & (uint)((ulonglong)lVar7 >> 0x20)) != 0;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00d1fa20 @ 0x00d1fa20 (SporeApp(V2).c:1472657)
bool FUN_00d1fa20(uint param_1)
{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  void *this;
  int *piVar4;
  
  if (*(int *)(param_1 + 0xc) == 4) {
    bVar1 = FUN_00d1f400(param_1);
    return bVar1;
  }
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c02) {
    iVar3 = FUN_00b3d300();
    this = (void *)FUN_00bfc5f0(iVar3);
    switch(*(undefined4 *)(param_1 + 8)) {
    case 5: ;
      piVar4 = FUN_00c8f6e0(this,4);
      return piVar4 != (int *)0x0;
    case 6: ;
      piVar4 = FUN_00c8f6e0(this,5);
      return piVar4 != (int *)0x0;
    case 7: ;
      piVar4 = FUN_00c8f6e0(this,6);
      return piVar4 != (int *)0x0;
    default: ;
      return false;
    case 0x2b: ;
      piVar4 = FUN_00c8f6e0(this,3);
      return piVar4 != (int *)0x0;
    case 0x3a: ;
      piVar4 = FUN_00c8f6e0(this,1);
      return piVar4 != (int *)0x0;
    case 0x3b: ;
      piVar4 = FUN_00c8f6e0(this,2);
      return piVar4 != (int *)0x0;
    }
  }
  return true;
}

// FUN_00d1fb30 @ 0x00d1fb30 (SporeApp(V2).c:1472702) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00d1fb30_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  undefined4 uVar2;
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined1 *, 0x54)
#define local_40 GHIDRA_FARR(undefined1, [64], 0x40)
  
  if (5 < param_1) {
    return 1;
  }
  local_58 = local_40;
  local_54 = local_58;
  piVar1 = (int *)FUN_00b30d70();
  (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), &local_58);
  if (*(int *)(*(int *)(&DAT_0169de64 + param_1 * 4) + 8) - 5U < 0x37) {
                    // WARNING: Could not emulate address calculation at 0x00d1fb7e
                    // WARNING: Treating indirect jump as call
    uVar2 = (**(code **)(&DAT_00d1fdac +
                        (uint)(byte)(&DAT_00d1fdb3)
                                    [*(int *)(*(int *)(&DAT_0169de64 + param_1 * 4) + 8)] * 4))();
    return uVar2;
  }
  FUN_00ad92d0(&iStack_5c);
  return 1;
}
#undef iStack_5c
#undef local_58
#undef local_54
#undef local_40

// FUN_00d1fe00 @ 0x00d1fe00 (SporeApp(V2).c:1472733) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00d1fe00_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined1 *, 0x54)
#define local_40 GHIDRA_FARR(undefined1, [64], 0x40)
  
  if (param_1 < 6) {
    local_58 = local_40;
    local_54 = local_58;
    piVar1 = (int *)FUN_00b30d70();
    (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), &local_58);
    if (*(int *)(*(int *)(&DAT_0169de64 + param_1 * 4) + 8) - 5U < 0x37) {
                    // WARNING: Could not emulate address calculation at 0x00d1fe4a
                    // WARNING: Treating indirect jump as call
      (**(code **)(&DAT_00d20058 +
                  (uint)(byte)(&DAT_00d2005f)[*(int *)(*(int *)(&DAT_0169de64 + param_1 * 4) + 8)] *
                  4))();
      return;
    }
    FUN_00ad92d0(&iStack_5c);
  }
  return;
}
#undef iStack_5c
#undef local_58
#undef local_54
#undef local_40

// FUN_00d200a0 @ 0x00d200a0 (SporeApp(V2).c:1472762) [frame, vcall_this]
float10 FUN_00d200a0(int param_1)
{
  GHIDRA_FRAME(0x68);
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  float10 fVar9;
#define local_64 GHIDRA_FVAR(float, 0x64)
#define uStack_60 GHIDRA_FVAR(uint, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define puStack_54 GHIDRA_FVAR(undefined1 *, 0x54)
#define auStack_40 GHIDRA_FARR(undefined1, [64], 0x40)
  
  local_64 = 0.0;
  iVar1 = FUN_00d1e830(param_1);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00d1e610();
    if (piVar2 == (int *)0x0) {
      return (float10)0;
    }
    iVar3 = (**(code **)(*piVar2 + 0xb0))((void *)(piVar2));
    puStack_58 = auStack_40;
    iVar7 = param_1 - iVar3;
    puStack_54 = puStack_58;
    piVar2 = (int *)FUN_00b30d70();
    (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), &puStack_58);
    uVar6 = (int)puStack_54 - (int)puStack_58 >> 2;
    uStack_60 = 0;
    if (uVar6 != 0) {
      do {
        if ((*(int **)(puStack_58 + uStack_60 * 4) != (int *)0x0) &&
           (piVar2 = (int *)(**(code **)(**(int **)(puStack_58 + uStack_60 * 4) + 0xb8))((void *)(*(int *)(puStack_58 + uStack_60 * 4)), 0x4f176642)
           , piVar2 != (int *)0x0)) {
          uVar4 = FUN_00c22dc0((int)piVar2);
          switch(uVar4) {
          case 1: ;
            bVar8 = param_1 == iVar3;
            break;
          case 2: ;
            bVar8 = iVar7 == 1;
            break;
          case 3: ;
            bVar8 = iVar7 == 2;
            break;
          case 4: ;
            bVar8 = iVar7 == 3;
            break;
          case 5: ;
            bVar8 = iVar7 == 4;
            break;
          case 6: ;
            bVar8 = iVar7 == 5;
            break;
          default: ;
            goto switchD_00d2015d_default;
          }
          if (bVar8) {
            fVar9 = FUN_00d1e7f0(piVar2,iVar1);
            fStack_5c = (float)fVar9;
            pfVar5 = &local_64;
            if ((float10)local_64 <= fVar9) {
              pfVar5 = &fStack_5c;
            }
            local_64 = *pfVar5;
          }
        }
switchD_00d2015d_default: ;
        uStack_60 = uStack_60 + 1;
      } while (uStack_60 < uVar6);
    }
    FUN_00ad92d0((int *)&puStack_58);
  }
  return (float10)local_64;
}
#undef local_64
#undef uStack_60
#undef fStack_5c
#undef puStack_58
#undef puStack_54
#undef auStack_40

// FUN_00d20430 @ 0x00d20430 (SporeApp(V2).c:1472953) [ci_lift, unknown_ret]
undefined4 FUN_00d20430_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  void *pvVar1;
  char cVar2;
  int iVar3;
  
  if (param_1 != '\0') {
    FUN_008d2f30((LONG *)((int)this + 0x30c),(LONG *)((int)this + 0x310));
    cVar2 = '\0';
    pvVar1 = (void *)FUN_0067cab0();
    FUN_008013d0(pvVar1,cVar2);
    iVar3 = 0x67f5c34;
    pvVar1 = (void *)FUN_0067cab0();
    FUN_00801950(pvVar1,iVar3);
    cVar2 = '\x01';
    pvVar1 = (void *)FUN_0067cab0();
    FUN_00801980(pvVar1,cVar2);
    *(undefined1 *)((int)this + 0x314) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  cVar2 = '\x01';
  pvVar1 = (void *)FUN_0067cab0();
  FUN_008013d0(pvVar1,cVar2);
  cVar2 = '\0';
  pvVar1 = (void *)FUN_0067cab0();
  FUN_00801980(pvVar1,cVar2);
  *(undefined1 *)((int)this + 0x314) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d20600 @ 0x00d20600 (SporeApp(V2).c:1472986)
int FUN_00d20600(int param_1)
{
  return param_1 + 0x48;
}

// FUN_00d20620 @ 0x00d20620 (SporeApp(V2).c:1473002)
float10 FUN_00d20620(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_1 + 0x210);
  if (param_2 < fVar2) {
    return (float10)DAT_01582854;
  }
  fVar1 = *(float *)(param_1 + 0x214);
  if (fVar1 < param_2) {
    return (float10)DAT_01582860;
  }
  if (param_2 <= fVar2) {
    param_2 = fVar2;
  }
  if (fVar1 <= param_2) {
    param_2 = fVar1;
  }
  fVar2 = (param_2 - fVar2) / (fVar1 - fVar2);
  return (float10)((3.0 - fVar2 * 2.0) * fVar2 * fVar2 * (DAT_01582860 - DAT_01582854) +
                  DAT_01582854);
}

// FUN_00d20700 @ 0x00d20700 (SporeApp(V2).c:1473029)
float10 FUN_00d20700(int param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 0x210);
  if (param_3 <= fVar1) {
    if (param_2 <= DAT_01582850) {
      param_2 = DAT_01582850;
    }
    if (DAT_01582858 <= param_2) {
      param_2 = DAT_01582858;
    }
    return (float10)param_2;
  }
  fVar2 = *(float *)(param_1 + 0x214);
  if (fVar2 <= param_3) {
    if (param_2 <= DAT_0158285c) {
      param_2 = DAT_0158285c;
    }
    if (DAT_01582864 <= param_2) {
      param_2 = DAT_01582864;
    }
    return (float10)param_2;
  }
  if (param_3 <= fVar1) {
    param_3 = fVar1;
  }
  if (fVar2 <= param_3) {
    param_3 = fVar2;
  }
  fVar1 = (param_3 - fVar1) / (fVar2 - fVar1);
  fVar1 = (3.0 - fVar1 * 2.0) * fVar1 * fVar1;
  fVar2 = (DAT_0158285c - DAT_01582850) * fVar1 + DAT_01582850;
  fVar1 = (DAT_01582864 - DAT_01582858) * fVar1 + DAT_01582858;
  if (param_2 <= fVar2) {
    param_2 = fVar2;
  }
  if (fVar1 <= param_2) {
    param_2 = fVar1;
  }
  return (float10)param_2;
}

// FUN_00d20880 @ 0x00d20880 (SporeApp(V2).c:1473076) [ci_lift, unknown_ret]
undefined4 FUN_00d20880_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  *(undefined4 *)((int)this + 0x1ac) = *param_1;
  *(undefined4 *)((int)this + 0x1b0) = param_1[1];
  *(undefined4 *)((int)this + 0x1b4) = param_1[2];
  *(undefined4 *)((int)this + 0x1c8) = *param_1;
  *(undefined4 *)((int)this + 0x1cc) = param_1[1];
  *(undefined4 *)((int)this + 0x1d0) = param_1[2];
  *(undefined4 *)((int)this + 0x1b8) = *param_2;
  *(undefined4 *)((int)this + 0x1bc) = param_2[1];
  *(undefined4 *)((int)this + 0x1c0) = param_2[2];
  *(undefined4 *)((int)this + 0x1c4) = param_2[3];
  *(undefined4 *)((int)this + 0x1d4) = *param_2;
  *(undefined4 *)((int)this + 0x1d8) = param_2[1];
  *(undefined4 *)((int)this + 0x1dc) = param_2[2];
  *(undefined4 *)((int)this + 0x1e0) = param_2[3];
  *(undefined1 *)((int)this + 0x298) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d20910 @ 0x00d20910 (SporeApp(V2).c:1473099)
void FUN_00d20910(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x17c) = param_1;
  *(undefined4 *)((int)this + 0x100) = param_1;
  *(undefined4 *)((int)this + 0x188) = param_1;
  *(undefined4 *)((int)this + 0x194) = param_1;
  return;
}

// FUN_00d20940 @ 0x00d20940 (SporeApp(V2).c:1473111)
undefined4 FUN_00d20940(int param_1)
{
  return *(undefined4 *)(param_1 + 0x1ec);
}

// FUN_00d20950 @ 0x00d20950 (SporeApp(V2).c:1473119) [ci_lift, unknown_ret]
undefined4 FUN_00d20950_ghidra(void *this, uint param_1)
{
  if (param_1 < 8) {
    *(uint *)((int)this + 0x1e8) = param_1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d20970 @ 0x00d20970 (SporeApp(V2).c:1473130)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined1 FUN_00d20970(void)
{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c05) {
    return 1;
  }
  iVar2 = FUN_00d38840();
  if (*(int *)(iVar2 + 100) == 0) {
    iVar2 = *(int *)(DAT_016c7aa4 + 0x68);
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    iVar2 = FUN_00d38840();
    iVar2 = *(int *)(iVar2 + 100);
  }
  return *(undefined1 *)(iVar2 + 0x54);
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00d209b0 @ 0x00d209b0 (SporeApp(V2).c:1473158) [code_label]
#undef DAT_015827c4
#undef DAT_015827cc
#undef DAT_015827d0
#undef DAT_015827d4
#undef _DAT_015827c8
#undef _DAT_015827d8
#define DAT_015827c4 (*(undefined4 *)GIMG(0x15827c4))
#define DAT_015827cc (*(undefined4 *)GIMG(0x15827cc))
#define DAT_015827d0 (*(undefined4 *)GIMG(0x15827d0))
#define DAT_015827d4 (*(undefined4 *)GIMG(0x15827d4))
#define _DAT_015827c8 (*(undefined4 *)GIMG(0x15827c8))
#define _DAT_015827d8 (*(undefined4 *)GIMG(0x15827d8))
void FUN_00d209b0(int param_1)
{
  extern uint LAB_00d20bf6();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (0.0 < DAT_0169de88) {
    fVar2 = (*(float *)(param_1 + 0x1c) / _DAT_015827d8) * DAT_0169de88;
    if (fVar2 <= 0.0) {
      fVar2 = 0.0;
    }
    if (1.0 <= fVar2) {
      fVar2 = 1.0;
    }
    fVar1 = DAT_0169df14 - *(float *)(param_1 + 0xa4);
    fVar3 = DAT_0169df18 - *(float *)(param_1 + 0xa8);
    *(float *)(param_1 + 0x114) =
         *(float *)(param_1 + 0xa0) + (DAT_0169df10 - *(float *)(param_1 + 0xa0)) * fVar2;
    *(float *)(param_1 + 0x118) = *(float *)(param_1 + 0xa4) + fVar1 * fVar2;
    *(float *)(param_1 + 0x11c) = *(float *)(param_1 + 0xa8) + fVar3 * fVar2;
    return;
  }
  fVar2 = *(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0x114);
  fVar4 = DAT_015827c4 - _DAT_015827c8;
  fVar1 = *(float *)(param_1 + 0xa4) - *(float *)(param_1 + 0x118);
  fVar3 = *(float *)(param_1 + 0xa8) - *(float *)(param_1 + 0x11c);
  fVar2 = SQRT(fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2);
  if (fVar2 <= DAT_015827c4) {
    if (DAT_0169de86 == '\0') goto LAB_00d20bf6;
  }
  else {
    DAT_0169de86 = '\x01';
  }
  fVar2 = (DAT_015827c4 + fVar2) / (DAT_015827cc + DAT_015827c4);
  if (fVar2 <= 0.0) {
    fVar2 = 0.0;
  }
  if (1.0 <= fVar2) {
    fVar2 = 1.0;
  }
  fVar2 = (DAT_015827d4 - DAT_015827d0) * fVar2 + DAT_015827d0;
  *(float *)(param_1 + 0x114) =
       *(float *)(param_1 + 0x114) +
       (*(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0x114)) * fVar2;
  *(float *)(param_1 + 0x118) =
       *(float *)(param_1 + 0x118) +
       (*(float *)(param_1 + 0xa4) - *(float *)(param_1 + 0x118)) * fVar2;
  *(float *)(param_1 + 0x11c) =
       *(float *)(param_1 + 0x11c) +
       (*(float *)(param_1 + 0xa8) - *(float *)(param_1 + 0x11c)) * fVar2;
LAB_00d20bf6: ;
  fVar2 = *(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0x114);
  fVar1 = *(float *)(param_1 + 0xa4) - *(float *)(param_1 + 0x118);
  fVar3 = *(float *)(param_1 + 0xa8) - *(float *)(param_1 + 0x11c);
  if (SQRT(fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2) <= fVar4) {
    DAT_0169de86 = '\0';
  }
  *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0xa8);
  return;
}
#undef DAT_015827c4
#undef DAT_015827cc
#undef DAT_015827d0
#undef DAT_015827d4
#undef _DAT_015827c8
#undef _DAT_015827d8
#define DAT_015827c4 (*(float *)GIMG(0x15827c4))
#define DAT_015827cc (*(float *)GIMG(0x15827cc))
#define DAT_015827d0 (*(float *)GIMG(0x15827d0))
#define DAT_015827d4 (*(float *)GIMG(0x15827d4))

// FUN_00d20c70 @ 0x00d20c70 (SporeApp(V2).c:1473225)
#undef DAT_0158275e
#undef DAT_0158275f
#undef DAT_0158276c
#undef DAT_01582770
#undef DAT_01582774
#undef DAT_01582778
#undef DAT_0158277c
#undef DAT_01582780
#define DAT_0158275e (*(undefined1 *)GIMG(0x158275e))
#define DAT_0158275f (*(undefined1 *)GIMG(0x158275f))
#define DAT_0158276c (*(undefined4 *)GIMG(0x158276c))
#define DAT_01582770 (*(undefined4 *)GIMG(0x1582770))
#define DAT_01582774 (*(undefined4 *)GIMG(0x1582774))
#define DAT_01582778 (*(undefined4 *)GIMG(0x1582778))
#define DAT_0158277c (*(undefined4 *)GIMG(0x158277c))
#define DAT_01582780 (*(undefined4 *)GIMG(0x1582780))
void FUN_00d20c70(int param_1)
{
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (DAT_0158275e != '\0') {
    fVar3 = SQRT(*(float *)(param_1 + 0x54) * *(float *)(param_1 + 0x54) +
                 *(float *)(param_1 + 0x58) * *(float *)(param_1 + 0x58) +
                 *(float *)(param_1 + 0x5c) * *(float *)(param_1 + 0x5c));
    if (fVar3 <= DAT_0158276c) {
      fVar3 = DAT_0158276c;
    }
    if (DAT_01582770 <= fVar3) {
      fVar3 = DAT_01582770;
    }
    fVar3 = (fVar3 - DAT_0158276c) / (DAT_01582770 - DAT_0158276c);
    fVar3 = (3.0 - fVar3 * 2.0) * fVar3 * fVar3;
    fVar1 = (float10)((DAT_01582778 - DAT_01582774) * fVar3 + DAT_01582774);
    fVar2 = (float10)fcos((float10)*(float *)(param_1 + 0x20) * fVar1);
    fVar4 = (DAT_01582780 - DAT_0158277c) * (1.0 - fVar3) + DAT_0158277c;
    fVar1 = fVar2 * (float10)*(float *)(param_1 + 0x1c) * (float10)fVar4 * fVar1 +
            (float10)*(float *)(param_1 + 0x24);
    fVar3 = (float)fVar1;
    *(float *)(param_1 + 0x24) = (float)fVar1;
    if (fVar3 <= -fVar4) {
      fVar3 = -fVar4;
    }
    if (fVar4 <= fVar3) {
      fVar3 = fVar4;
    }
    *(float *)(param_1 + 0x24) = fVar3;
    fVar4 = *(float *)(param_1 + 0x98) * fVar3;
    fVar5 = *(float *)(param_1 + 0x9c) * fVar3;
    if (DAT_0158275f != '\0') {
      *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) + *(float *)(param_1 + 0x94) * fVar3;
      *(float *)(param_1 + 0x4c) = *(float *)(param_1 + 0x4c) + fVar4;
      *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) + fVar5;
      return;
    }
    fVar3 = *(float *)(param_1 + 0x13c) + fVar3 * *(float *)(param_1 + 0x94);
    *(float *)(param_1 + 0x140) = *(float *)(param_1 + 0x140) + fVar4;
    *(float *)(param_1 + 0x13c) = fVar3;
    *(float *)(param_1 + 0x144) = *(float *)(param_1 + 0x144) + fVar5;
    *(float *)(param_1 + 0x48) = fVar3;
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x140);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x144);
  }
  return;
}
#undef DAT_0158275e
#undef DAT_0158275f
#undef DAT_0158276c
#undef DAT_01582770
#undef DAT_01582774
#undef DAT_01582778
#undef DAT_0158277c
#undef DAT_01582780
#define DAT_0158275e (*(char *)GIMG(0x158275e))
#define DAT_0158275f (*(char *)GIMG(0x158275f))
#define DAT_0158276c (*(float *)GIMG(0x158276c))
#define DAT_01582770 (*(float *)GIMG(0x1582770))
#define DAT_01582774 (*(float *)GIMG(0x1582774))
#define DAT_01582778 (*(float *)GIMG(0x1582778))
#define DAT_0158277c (*(float *)GIMG(0x158277c))
#define DAT_01582780 (*(float *)GIMG(0x1582780))

// FUN_00d20e70 @ 0x00d20e70 (SporeApp(V2).c:1473281) [ci_lift, code_label, regvars, vcall_this]
undefined1 FUN_00d20e70_ghidra(int *param_1)
{
  extern uint LAB_00d20ea3();
  extern uint LAB_0137e8e0();
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    iVar3 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0xe9cb8ba);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*piVar1 + 0xb8))((void *)(piVar1), &LAB_0137e8e0);
      if (iVar3 == 0) goto LAB_00d20ea3;
    }
    return 1;
  }
LAB_00d20ea3: ;
  iVar3 = (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
  if ((iVar3 != 0) && (*(int **)(iVar3 + 0x90) != (int *)0x0)) {
    cVar2 = (**(code **)(**(int **)(iVar3 + 0x90) + 0x24))((void *)(*(int *)(iVar3 + 0x90)), 0x7ba2667,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 1)) {
      puVar4 = FUN_0041e920(unaff_ESI);
      return *(undefined1 *)puVar4;
    }
  }
  return 0;
}
