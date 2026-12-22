/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00aff240 @ 0x00aff240 (SporeApp(V2).c:1118176)
float10 FUN_00aff240(int param_1)
{
  return (float10)*(float *)(param_1 + 0x74) * (float10)0.25;
}

// FUN_00b02b90 @ 0x00b02b90 (SporeApp(V2).c:1120428) [frame]
void FUN_00b02b90(void *this, undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  void *this_00;
  int iVar1;
  uint *puVar2;
#define local_38 GHIDRA_FVAR(undefined2, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  puVar2 = (uint *)((int)this + 0x5c);
  this_00 = (void *)FUN_00b3d420();
  iVar1 = FUN_00b90410(this_00,puVar2);
  iVar1 = FUN_00ad2830(iVar1);
  local_34 = *(undefined4 *)((int)this + 0x10);
  iVar1 = *(int *)(iVar1 + 0x6b8);
  local_30 = *(undefined4 *)((int)this + 0x14);
  local_38 = *(undefined2 *)((int)this + 0xc);
  local_2c = *(undefined4 *)((int)this + 0x18);
  local_36 = *(undefined2 *)((int)this + 0xe);
  local_28 = *(undefined4 *)((int)this + 0x1c);
  FUN_0041cb40(local_24,(undefined4 *)((int)this + 0x20));
  FUN_0040ccb0(&local_38,(ushort *)(iVar1 + param_2 * 0x38));
  *param_1 = local_34;
  param_1[1] = local_30;
  param_1[2] = local_2c;
  return;
}
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00be53b0 @ 0x00be53b0 (SporeApp(V2).c:1270128) [ci_lift, code_label, vcall_this]
int * FUN_00be53b0_ghidra(void *this, undefined4 param_1, int param_2)
{
  extern uint LAB_00be547e();
  void *pvVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  
  pvVar1 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(pvVar1,param_1);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xe9cb8ba);
  }
  FUN_00bdb7f0(this,(int)piVar2,param_2);
  (**(code **)(*piVar2 + 0x54))((void *)(piVar2), this);
  piVar6 = (int *)0x0;
  iVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  iVar3 = FUN_00bdb590(this,iVar3,piVar6);
  if (iVar3 != 0) {
    piVar6 = (int *)EA_XML_XmlReader_GetResultCode(iVar3);
    if (piVar6 != (int *)0x0) {
      piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0xe9cb8ba);
      if (piVar6 != (int *)0x0) {
        iVar4 = FUN_008e7f80((int)(piVar6 + 0x48));
        if (iVar4 == 2) {
          FUN_00be33e0(this,piVar6);
        }
      }
    }
    (**(code **)(piVar2[0xd] + 0x38))((void *)(piVar2 + 0xd), iVar3 + 0xc);
  }
  FUN_00afae50((void *)((int)this + 0x3ec),(int)piVar2);
  if (*(char *)((int)this + 0x518) == '\0') {
    iVar3 = FUN_00af9f60((int)this + 0x3ec);
    if (iVar3 != 0) goto LAB_00be547e;
  }
  FUN_00be5180(this);
LAB_00be547e: ;
  uVar5 = FUN_00be3500(this,piVar2);
  if ((char)uVar5 != '\0') {
    FUN_00be1ef0(this,piVar2,0);
    return piVar2;
  }
  pvVar1 = (void *)FUN_00b3d300();
  FUN_00b225d0(pvVar1,piVar2);
  return (int *)0x0;
}

// FUN_00be7370 @ 0x00be7370 (SporeApp(V2).c:1271320)
int * FUN_00be7370(void *this, int param_1)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == 0x1a55e4d) {
    uVar1 = 0x1a56aba;
  }
  else if (param_1 == 0xecade42) {
    uVar1 = 0x18ea2cc;
  }
  else {
    uVar1 = 0x18eb106;
  }
  piVar2 = FUN_00be53b0(this,uVar1,param_1);
  if (*(int *)((int)this + 0x2f0) != 0) {
    iVar3 = FUN_01021260();
    FUN_00ff2810(*(void **)((int)this + 0x2f0),this,*(void **)(iVar3 + 0x13c));
  }
  return piVar2;
}

// FUN_00c6ff90 @ 0x00c6ff90 (SporeApp(V2).c:1356581)
undefined4 FUN_00c6ff90(int param_1)
{
  return *(undefined4 *)(param_1 + 0x158);
}

// FUN_00c6ffd0 @ 0x00c6ffd0 (SporeApp(V2).c:1356615)
void * FUN_00c6ffd0(void *this, undefined *param_1)
{
  void *pvVar1;
  
  pvVar1 = this;
  if ((param_1 != (undefined *)0x44462a6) &&
     (pvVar1 = (void *)FUN_00b18460((void *)((int)this + 0xd4),(int)param_1), pvVar1 == (void *)0x0)
     ) {
    pvVar1 = (void *)FUN_00c884f0(this,param_1);
    return pvVar1;
  }
  return pvVar1;
}

// FUN_00c70150 @ 0x00c70150 (SporeApp(V2).c:1356712)
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
uint FUN_00c70150(int param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_4;
  
  uVar1 = FUN_00b8dab0(param_1);
  if (uVar1 != 5) {
    return uVar1 & 0xffffff00;
  }
  iVar6 = *(int *)(param_1 + 0x160) - *(int *)(param_1 + 0x15c) >> 2;
  local_4 = 0;
  if (0 < iVar6) {
    do {
      iVar7 = *(int *)(*(int *)(param_1 + 0x15c) + local_4 * 4);
      iVar8 = *(int *)(param_2 + 0x84);
      iVar2 = FUN_00ff0420(iVar7);
      if (iVar2 == iVar8) {
        piVar3 = (int *)FUN_005c65e0(iVar7);
        iVar8 = 0;
        iVar7 = piVar3[1] - *piVar3 >> 2;
        piVar4 = piVar3;
        if (0 < iVar7) {
          do {
            if ((param_3 == '\0') ||
               (piVar4 = (int *)FUN_00ff0870(*(int *)(*piVar3 + iVar8 * 4)), 1 < (int)piVar4))
            goto LAB_00c70243;
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar7);
        }
      }
      local_4 = local_4 + 1;
    } while (local_4 < iVar6);
  }
  piVar4 = (int *)FUN_01021080();
  if (piVar4 == (int *)0x0) {
    if (DAT_0167a60c == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
      if (puVar5 == (undefined4 *)0x0) {
        DAT_0167a60c = (undefined4 *)0x0;
      }
      else {
        DAT_0167a60c = FUN_00ae5c30(puVar5);
      }
    }
    piVar4 = (int *)FUN_00ae3740((int)DAT_0167a60c);
    if ((char)piVar4 != '\0') {
LAB_00c70243: ;
      return CONCAT31((int3)((uint)piVar4 >> 8),1);
    }
  }
  return (uint)piVar4 & 0xffffff00;
}
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_00c702f0 @ 0x00c702f0 (SporeApp(V2).c:1356815)
int FUN_00c702f0(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  iVar4 = 0;
  iVar1 = *(int *)(param_1 + 0x160) - *(int *)(param_1 + 0x15c) >> 2;
  local_8 = 0;
  if (0 < iVar1) {
    do {
      piVar2 = (int *)FUN_005c65e0(*(int *)(*(int *)(param_1 + 0x15c) + local_8 * 4));
      iVar6 = 0;
      iVar5 = piVar2[1] - *piVar2 >> 2;
      if (0 < iVar5) {
        do {
          iVar3 = FUN_00ff0870(*(int *)(*piVar2 + iVar6 * 4));
          iVar6 = iVar6 + 1;
          iVar4 = iVar4 + iVar3;
        } while (iVar6 < iVar5);
      }
      local_8 = local_8 + 1;
    } while (local_8 < iVar1);
  }
  return iVar4;
}

// FUN_00c70380 @ 0x00c70380 (SporeApp(V2).c:1356849)
void FUN_00c70380(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x160) - *(int *)(param_1 + 0x15c) >> 2;
  local_8 = 0;
  if (0 < iVar1) {
    do {
      piVar2 = (int *)FUN_005c65e0(*(int *)(*(int *)(param_1 + 0x15c) + local_8 * 4));
      iVar5 = 0;
      iVar6 = piVar2[1] - *piVar2 >> 2;
      if (0 < iVar6) {
        do {
          iVar3 = FUN_00ff0870(*(int *)(*piVar2 + iVar5 * 4));
          *param_2 = *param_2 + iVar3;
          uVar4 = FUN_00ff0760(*(int *)(*piVar2 + iVar5 * 4));
          *param_3 = *param_3 + uVar4;
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar6);
      }
      local_8 = local_8 + 1;
    } while (local_8 < iVar1);
  }
  return;
}

// FUN_00c705c0 @ 0x00c705c0 (SporeApp(V2).c:1356976)
int FUN_00c705c0(void *param_1, int param_2)
{
  void *this;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  iVar1 = FUN_01021300();
  if (iVar1 != 0) {
    FUN_01021090();
    local_10 = (float)param_2;
    if (param_2 < 0) {
      local_10 = local_10 + 4.2949673e+09;
    }
    iVar1 = *(int *)((int)param_1 + 0x160) - *(int *)((int)param_1 + 0x15c) >> 2;
    local_c = 0.0;
    local_8 = 0;
    if (0 < iVar1) {
      do {
        iVar2 = FUN_00b8dec0(param_1,local_8);
        iVar4 = 0;
        iVar3 = *(int *)(iVar2 + 0x40) - *(int *)(iVar2 + 0x3c) >> 2;
        if (0 < iVar3) {
          do {
            this = *(void **)(*(int *)(iVar2 + 0x3c) + iVar4 * 4);
            fVar5 = FUN_00fd9410((int)this);
            local_14 = (float)fVar5;
            local_c = (float)(fVar5 + (float10)local_c);
            if (0.0 < local_10) {
              if (local_10 < local_14) {
                local_14 = local_10;
              }
              FUN_00ff0350(this,-local_14);
              local_10 = local_10 - local_14;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < iVar3);
        }
        local_8 = local_8 + 1;
      } while (local_8 < iVar1);
    }
    return (int)local_c;
  }
  return 0;
}

// FUN_00c706d0 @ 0x00c706d0 (SporeApp(V2).c:1357031) [frame, vcall_this]
void FUN_00c706d0(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  void *this;
  int iVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  undefined *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = (void *)FUN_00b8de30((int)param_1);
  iVar1 = FUN_01021260();
  if ((iVar1 != 0) && (*(int **)(iVar1 + 0x13c) != param_1)) {
    iVar1 = 0;
  }
  if ((param_1[0x65] == 5) && (param_2 != 5)) {
    uVar2 = FUN_00b1fdb0((int)this);
    uVar7 = uVar2;
    pvVar3 = (void *)FUN_00b3d2a0();
    pvVar3 = (void *)FUN_00ba9370(pvVar3,uVar7);
    if (pvVar3 != (void *)0x0) {
      FUN_00c35810(pvVar3,param_1);
    }
    iVar4 = XML_GetIdAttributeIndex_08d0e0((int)param_1);
    pvVar3 = (void *)FUN_00b3d4a0();
    FUN_00aeab40(pvVar3,iVar4);
    iVar8 = 0;
    iVar4 = XML_GetIdAttributeIndex_08d0e0((int)param_1);
    pvVar3 = (void *)FUN_00b3d4a0();
    FUN_00aea720(pvVar3,uVar2,iVar4,iVar8);
  }
  param_1[0x65] = param_2;
  if ((param_2 == 1) || (param_2 == 0)) {
    FUN_00b8de60((int)param_1);
    FUN_00b8df20((int)param_1);
  }
  if (iVar1 != 0) {
    puVar5 = (undefined *)FUN_00b5b800();
    if (puVar5 == &DAT_01654c05) {
      piVar6 = (int *)SP_MessageServer();
      (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0x490d429,0,0,0);
    }
  }
  FUN_00c8b5e0(this);
  iVar1 = FUN_00bb9ae0((int)this);
  if (iVar1 < 2) {
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_00bb9b90(this,&local_c);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00c707e0 @ 0x00c707e0 (SporeApp(V2).c:1357093) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c707e0_ghidra(int param_1)
{
  return (undefined4)FUN_00ecdba0(*(int *)(param_1 + 0x13c));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c707f0 @ 0x00c707f0 (SporeApp(V2).c:1357102)
undefined4 FUN_00c707f0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)((int)this + 0x13c);
  if (iVar1 == 0) {
    uVar3 = DAT_01578750;
    if (param_1 == '\0') {
      return DAT_01578754;
    }
  }
  else {
    if (*(char *)(iVar1 + 0xac) < '\0') {
      return 0;
    }
    iVar2 = (int)*(char *)(iVar1 + 0xac);
    if (*(int *)(iVar1 + 0x28) == 1) {
      return *(undefined4 *)(&DAT_01578758 + iVar2 * 0xc);
    }
    if (param_1 != '\0') {
      return (&DAT_01578750)[iVar2 * 3];
    }
    uVar3 = (&DAT_01578754)[iVar2 * 3];
  }
  return uVar3;
}

// FUN_00c70860 @ 0x00c70860 (SporeApp(V2).c:1357134) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c70860_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00b8de30(*(int *)(param_1 + 0x13c));
  return (undefined4)FUN_00bba500(iVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c70880 @ 0x00c70880 (SporeApp(V2).c:1357146)
undefined4 FUN_00c70880(int param_1)
{
  if (*(int *)(param_1 + 0x13c) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x13c) + 0x28);
  }
  return 2;
}

// FUN_00c708a0 @ 0x00c708a0 (SporeApp(V2).c:1357157)
undefined * FUN_00c708a0(int param_1)
{
  if (*(int *)(param_1 + 0x13c) != 0) {
    return (undefined *)(*(int *)(param_1 + 0x13c) + 0x30);
  }
  return &DAT_015b4500;
}

// FUN_00c70b20 @ 0x00c70b20 (SporeApp(V2).c:1357335) [regvars]
uint FUN_00c70b20(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint in_EAX;
  uint uVar1;
  
  if (param_1 == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = FUN_00c70150(*(int *)((int)this + 0x13c),param_1,param_2);
  return uVar1;
}

// FUN_00c70b50 @ 0x00c70b50 (SporeApp(V2).c:1357350)
bool FUN_00c70b50(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  
  iVar1 = *(int *)(param_1 + 0x13c);
  iVar2 = FUN_00b8de30(iVar1);
  iVar3 = FUN_00bb9ae0(iVar2);
  if (iVar3 == 5) {
    uVar4 = FUN_00b1fdb0(iVar2);
    pvVar5 = (void *)FUN_00b3d2a0();
    pvVar5 = (void *)FUN_00ba9370(pvVar5,uVar4);
    iVar2 = FUN_00c31730(pvVar5);
    return iVar2 == iVar1;
  }
  return false;
}

// FUN_00c70bc0 @ 0x00c70bc0 (SporeApp(V2).c:1357385)
void FUN_00c70bc0(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x13c) != 0) {
    *(undefined4 *)(*(int *)((int)this + 0x13c) + 0x124) = param_1;
  }
  return;
}

// FUN_00c70c00 @ 0x00c70c00 (SporeApp(V2).c:1357414)
bool FUN_00c70c00(int param_1)
{
  return *(int *)(param_1 + 0x154) != 0;
}

// FUN_00c70c10 @ 0x00c70c10 (SporeApp(V2).c:1357422)
void * FUN_00c70c10(int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  uint *puVar5;
  
  uVar2 = (*(int *)(*(int *)(param_1 + 0x13c) + 0xd4) - *(int *)(*(int *)(param_1 + 0x13c) + 0xd0))
          / 0xc;
  if (0 < (int)uVar2) {
    iVar3 = FUN_00a68fb0(&DAT_01601760,uVar2);
    iVar1 = *(int *)(*(int *)(param_1 + 0x13c) + 0xd0);
    puVar5 = (uint *)(iVar1 + iVar3 * 0xc);
    if (((*(int *)(iVar1 + iVar3 * 0xc) != DAT_01693f08) || (puVar5[1] != DAT_01693f0c)) ||
       (puVar5[2] != DAT_01693f10)) {
      pvVar4 = (void *)FUN_00401090();
      pvVar4 = FUN_004df550(pvVar4,puVar5);
      return pvVar4;
    }
  }
  return (void *)0x0;
}

// FUN_00c70c90 @ 0x00c70c90 (SporeApp(V2).c:1357449)
undefined4 FUN_00c70c90(int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *this;
  undefined4 uVar4;
  uint *puVar5;
  
  uVar2 = (*(int *)(*(int *)(param_1 + 0x13c) + 0xc0) - *(int *)(*(int *)(param_1 + 0x13c) + 0xbc))
          / 0xc;
  if (0 < (int)uVar2) {
    iVar3 = FUN_00a68fb0(&DAT_01601760,uVar2);
    iVar1 = *(int *)(*(int *)(param_1 + 0x13c) + 0xbc);
    puVar5 = (uint *)(iVar1 + iVar3 * 0xc);
    if (((*(int *)(iVar1 + iVar3 * 0xc) != DAT_01693f08) || (puVar5[1] != DAT_01693f0c)) ||
       (puVar5[2] != DAT_01693f10)) {
      this = (void *)FUN_00b3d420();
      uVar4 = FUN_00b90410(this,puVar5);
      return uVar4;
    }
  }
  return 0;
}

// FUN_00c70d10 @ 0x00c70d10 (SporeApp(V2).c:1357477)
bool FUN_00c70d10(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(*(int *)((int)this + 0x13c) + 0xd4);
  piVar2 = (int *)FUN_00ac0d80(*(int **)(*(int *)((int)this + 0x13c) + 0xd0),piVar1,param_1);
  return piVar2 != piVar1;
}

// FUN_00c70d40 @ 0x00c70d40 (SporeApp(V2).c:1357490)
bool FUN_00c70d40(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(*(int *)((int)this + 0x13c) + 0xc0);
  piVar2 = (int *)FUN_00ac0d80(*(int **)(*(int *)((int)this + 0x13c) + 0xbc),piVar1,param_1);
  return piVar2 != piVar1;
}

// FUN_00c70d70 @ 0x00c70d70 (SporeApp(V2).c:1357503)
int FUN_00c70d70(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)((int)this + 0x13c);
  if (iVar1 == 0) {
    return -1;
  }
  iVar2 = (*(int *)(iVar1 + 0xd4) - *(int *)(iVar1 + 0xd0)) / 0xc;
  iVar3 = 0;
  if (0 < iVar2) {
    piVar4 = *(int **)(iVar1 + 0xd0);
    do {
      if (((*piVar4 == *param_1) && (piVar4[1] == param_1[1])) && (piVar4[2] == param_1[2])) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 3;
    } while (iVar3 < iVar2);
  }
  return -1;
}

// FUN_00c70de0 @ 0x00c70de0 (SporeApp(V2).c:1357532)
void FUN_00c70de0(void *this, int param_1)
{
  FUN_00c706d0(*(int **)((int)this + 0x13c),param_1);
  return;
}

// FUN_00c70e00 @ 0x00c70e00 (SporeApp(V2).c:1357541)
undefined4 FUN_00c70e00(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x13c) != 0) {
    uVar1 = FUN_00b8dab0(*(int *)(param_1 + 0x13c));
    return uVar1;
  }
  return 1;
}

// FUN_00c70fb0 @ 0x00c70fb0 (SporeApp(V2).c:1357631) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c70fb0_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x13c);
  FUN_00b3d430();
  return (undefined4)FUN_00bbc670(iVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c70fd0 @ 0x00c70fd0 (SporeApp(V2).c:1357644)
int FUN_00c70fd0(void *this, int param_1)
{
  int iVar1;
  
  if (*(int *)((int)this + 0x154) == 0) {
    return 0;
  }
  iVar1 = FUN_00c705c0(*(void **)((int)this + 0x13c),param_1);
  return iVar1;
}

// FUN_00c71000 @ 0x00c71000 (SporeApp(V2).c:1357658)
int FUN_00c71000(int param_1)
{
  return *(int *)(param_1 + 0x13c) + 0x15c;
}

// FUN_00c71160 @ 0x00c71160 (SporeApp(V2).c:1357798)
void FUN_00c71160(int param_1, int *param_2, int param_3_)
{
  short param_3 = (short)param_3_;
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = (*(int *)(param_1 + 0x138) - *(int *)(param_1 + 0x134)) / 0x2c;
  iVar3 = 0;
  if (0 < iVar2) {
    piVar1 = *(int **)(param_1 + 0x134);
    while ((*piVar1 != *param_2 || ((short)piVar1[4] != param_3))) {
      iVar3 = iVar3 + 1;
      piVar1 = piVar1 + 0xb;
      if (iVar2 <= iVar3) {
        return;
      }
    }
    piVar1 = (int *)(*(int *)(param_1 + 0x138) + -0x2c);
    piVar4 = *(int **)(param_1 + 0x134) + iVar3 * 0xb;
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *piVar1;
      piVar1 = piVar1 + 1;
      piVar4 = piVar4 + 1;
    }
    *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + -0x2c;
  }
  return;
}

// FUN_00c711e0 @ 0x00c711e0 (SporeApp(V2).c:1357831) [vcall_this]
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
void FUN_00c711e0(void *this, int param_1)
{
  void *this_00;
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int local_4;
  
  iVar8 = *(int *)(*(int *)((int)this + 0x13c) + 0x160) -
          *(int *)(*(int *)((int)this + 0x13c) + 0x15c) >> 2;
  local_4 = 0;
  if (0 < iVar8) {
    do {
      this_00 = (void *)FUN_00b8dec0(*(void **)((int)this + 0x13c),local_4);
      piVar1 = (int *)FUN_005c65e0((int)this_00);
      piVar6 = (int *)*piVar1;
      iVar2 = piVar1[1] - (int)piVar6 >> 2;
      iVar7 = 0;
      if (0 < iVar2) {
        do {
          if (param_1 == *piVar6) {
            FUN_00ff1fb0(this_00,iVar7);
            if (*piVar1 == piVar1[1]) {
              if (DAT_0167a60c == (undefined4 *)0x0) {
                puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
                if (puVar4 == (undefined4 *)0x0) {
                  DAT_0167a60c = (undefined4 *)0x0;
                }
                else {
                  DAT_0167a60c = FUN_00ae5c30(puVar4);
                }
              }
              puVar4 = DAT_0167a60c;
              iVar8 = FUN_00ff0420((int)this_00);
              uVar3 = SP_cGameplayMarkerView_HasMarker(puVar4,iVar8);
              if ((char)uVar3 == '\0') {
                FUN_00b8df80(*(void **)((int)this + 0x13c),local_4);
              }
            }
            bVar9 = *(int *)(*(int *)((int)this + 0x13c) + 0x15c) ==
                    *(int *)(*(int *)((int)this + 0x13c) + 0x160);
            goto LAB_00c712f5;
          }
          iVar7 = iVar7 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar7 < iVar2);
      }
      local_4 = local_4 + 1;
    } while (local_4 < iVar8);
  }
  bVar9 = *(int *)(*(int *)((int)this + 0x13c) + 0x15c) ==
          *(int *)(*(int *)((int)this + 0x13c) + 0x160);
LAB_00c712f5: ;
  if (bVar9) {
    if (DAT_0167a60c == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
      if (puVar4 == (undefined4 *)0x0) {
        DAT_0167a60c = (undefined4 *)0x0;
      }
      else {
        DAT_0167a60c = FUN_00ae5c30(puVar4);
      }
    }
    uVar5 = FUN_00ae3740((int)DAT_0167a60c);
    if ((char)uVar5 == '\0') {
      piVar6 = (int *)SP_MessageServer();
      (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0x43f2583,0,0,0);
      FUN_00c706d0(*(int **)((int)this + 0x13c),1);
    }
  }
  return;
}
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_00c713c0 @ 0x00c713c0 (SporeApp(V2).c:1357940)
void FUN_00c713c0(void *this, int *param_1)
{
  if (*(void **)((int)this + 0x13c) != (void *)0x0) {
    FUN_00b8dde0(*(void **)((int)this + 0x13c),param_1);
  }
  return;
}

// FUN_00c713e0 @ 0x00c713e0 (SporeApp(V2).c:1357951) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c713e0_ghidra(int param_1)
{
  return (undefined4)FUN_00b8d8e0(*(int *)(param_1 + 0x13c));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c71400 @ 0x00c71400 (SporeApp(V2).c:1357960)
bool FUN_00c71400(void *this, uint param_1)
{
  if (param_1 < 5) {
    return (*(uint *)((int)this + 0x1bc) & 1 << ((byte)param_1 & 0x1f)) != 0;
  }
  return false;
}

// FUN_00c71430 @ 0x00c71430 (SporeApp(V2).c:1357971)
void FUN_00c71430(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint uVar1;
  
  if (param_1 < 5) {
    uVar1 = 1 << ((byte)param_1 & 0x1f);
    if (param_2 != '\0') {
      *(uint *)((int)this + 0x1bc) = *(uint *)((int)this + 0x1bc) | uVar1;
      return;
    }
    *(uint *)((int)this + 0x1bc) = *(uint *)((int)this + 0x1bc) & ~uVar1;
  }
  return;
}

// FUN_00c71530 @ 0x00c71530 (SporeApp(V2).c:1358047)
undefined4 FUN_00c71530(int param_1)
{
  return *(undefined4 *)(param_1 + 0x1c0);
}

// FUN_00c71560 @ 0x00c71560 (SporeApp(V2).c:1358073)
void FUN_00c71560(void *this, uint param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)(*(int *)((int)this + 0x13c) + 0x2c);
  *puVar1 = *puVar1 & param_1;
  return;
}

// FUN_00c719d0 @ 0x00c719d0 (SporeApp(V2).c:1358283) [ci_lift, code_label, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00c719d0_ghidra(void *this, int param_1)
{
  extern uint LAB_00c71a3f();
  bool bVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  
  iVar7 = *(int *)((int)this + 0x158);
  if (iVar7 == param_1) {
    return GHIDRA_UNKNOWN_RET;
  }
  bVar1 = false;
  if (param_1 == 3) {
    if (iVar7 != 2) goto LAB_00c71a3f;
    if ((*(int **)((int)this + 0x18c) != (int *)0x0) &&
       (puVar2 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x18c) + 0xac))((void *)(*(int *)((int)this + 0x18c))),
       puVar2 != (undefined4 *)0x0)) {
      FUN_00571d90(puVar2);
    }
  }
  else {
    if ((((param_1 != 2) || (iVar7 != 3)) || (*(int **)((int)this + 0x18c) == (int *)0x0)) ||
       (puVar2 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x18c) + 0xac))((void *)(*(int *)((int)this + 0x18c))),
       puVar2 == (undefined4 *)0x0)) goto LAB_00c71a3f;
    FUN_007d44a0(puVar2);
  }
  bVar1 = true;
LAB_00c71a3f: ;
  *(int *)((int)this + 0x158) = param_1;
  *(uint *)((int)this + 0x1bc) = *(uint *)((int)this + 0x1bc) | 4;
  if (!bVar1) {
    if ((param_1 == 0) || (param_1 == 3)) {
      if (*(int *)((int)this + 0x18c) != 0) {
        piVar6 = (int *)(*(int *)((int)this + 0x18c) + 0xd4);
        pvVar3 = (void *)FUN_00b3d300();
        FUN_00b225d0(pvVar3,piVar6);
        piVar6 = *(int **)((int)this + 0x18c);
        if (piVar6 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x18c) = 0;
          (**(code **)(*piVar6 + 0xc0))((void *)(piVar6));
        }
      }
    }
    else {
      piVar6 = (int *)((int)this + 0x18c);
      if (*(int *)((int)this + 0x18c) == 0) {
        pvVar3 = (void *)FUN_00b3d300();
        piVar4 = (int *)FUN_00c716d0(pvVar3);
        FUN_00c70110(piVar6,piVar4);
        iVar7 = *(int *)*piVar6;
        uVar5 = (**(code **)(*(int *)this + 0x2c))((void *)(this));
        (**(code **)(iVar7 + 0x38))(uVar5);
        FUN_00c70110((void *)(*piVar6 + 0x108),this);
      }
    }
    if (param_1 == 1) {
      piVar6 = (int *)((int)this + 0x188);
      if ((*(int *)((int)this + 0x188) == 0) &&
         ((*(int *)((int)this + 0x13c) == 0 || (*(int *)(*(int *)((int)this + 0x13c) + 0x28) != 0)))
         ) {
        pvVar3 = (void *)FUN_00b3d300();
        piVar4 = (int *)FUN_00c716f0(pvVar3);
        FUN_00b5f950(piVar6,piVar4);
        pvVar3 = (void *)*piVar6;
        uVar5 = (**(code **)(*(int *)this + 0x2c))((void *)(this), *(float *)((int)this + 0x184) * 5.0);
        FUN_00c3f160(pvVar3,uVar5);
        FUN_00c3f1b0((void *)*piVar6,0x42480000,0x7f7fffff);
        iVar7 = FUN_00c70880((int)this);
        if (iVar7 == 1) {
          uVar5 = 0x3e75c28f;
        }
        else {
          uVar5 = 0x3da3d70a;
        }
        *(undefined4 *)(*piVar6 + 0x240) = uVar5;
        FUN_00c3f2d0((void *)*piVar6,(int *)((int)this + 0xd4));
        return GHIDRA_UNKNOWN_RET;
      }
    }
    else {
      piVar6 = *(int **)((int)this + 0x188);
      if (piVar6 != (int *)0x0) {
        pvVar3 = (void *)FUN_00b3d300();
        FUN_00b225d0(pvVar3,piVar6);
        piVar6 = *(int **)((int)this + 0x188);
        if (piVar6 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x188) = 0;
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c71bf0 @ 0x00c71bf0 (SporeApp(V2).c:1358384) [frame, vcall_this, vcall_this_var]
#undef DAT_01693efc
#undef DAT_01693f00
#undef DAT_01693f04
#define DAT_01693efc (*(undefined4 *)GIMG(0x1693efc))
#define DAT_01693f00 (*(undefined4 *)GIMG(0x1693f00))
#define DAT_01693f04 (*(undefined4 *)GIMG(0x1693f04))
void FUN_00c71bf0(void *this, float *param_1)
{
  GHIDRA_FRAME(0x68);
  code *pcVar1;
  ushort uVar2;
  short sVar3;
  int *piVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define auStack_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  piVar4 = (int *)FUN_01021260();
  if (piVar4 == this) {
    *param_1 = DAT_01693efc;
    param_1[1] = DAT_01693f00;
    param_1[2] = DAT_01693f04;
    return;
  }
  local_36 = 0;
  local_38 = 0;
  FUN_0041cb40(local_24,&DAT_016944bc);
  pfVar5 = (float *)(**(code **)(*piVar4 + 0x30))((void *)(piVar4));
  puVar6 = FUN_0059c190(auStack_5c,pfVar5);
  sVar3 = local_36;
  uVar2 = local_38;
  pcVar1 = *(code **)(*piVar4 + 0x2c);
  puVar8 = local_24;
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  uStack_28 = DAT_01578c18;
  puVar6 = (undefined4 *)(*pcVar1)((void *)(piVar4));
  uStack_30 = puVar6[1];
  uStack_34 = *puVar6;
  uStack_2c = puVar6[2];
  local_38 = uVar2 | 6;
  local_36 = sVar3 + 3;
  pfVar5 = (float *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
  fStack_68 = *pfVar5;
  fStack_64 = pfVar5[1];
  fStack_60 = pfVar5[2];
  FUN_004ff6d0(&local_38,&fStack_68);
  *param_1 = fStack_68;
  param_1[1] = fStack_64;
  param_1[2] = fStack_60;
  return;
}
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef auStack_5c
#undef local_38
#undef local_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef local_24
#undef DAT_01693efc
#undef DAT_01693f00
#undef DAT_01693f04
#define DAT_01693efc (*(float *)GIMG(0x1693efc))
#define DAT_01693f00 (*(float *)GIMG(0x1693f00))
#define DAT_01693f04 (*(float *)GIMG(0x1693f04))

// FUN_00c71d30 @ 0x00c71d30 (SporeApp(V2).c:1358448) [ci_lift, frame, regvars, vcall_unknown_this]
float10 FUN_00c71d30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float unaff_ESI;
  undefined1 *puVar5;
#define local_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  if (*(int *)(param_1 + 0x13c) == 0) {
    return (float10)0.5;
  }
  fVar1 = *(float *)(*(int *)(param_1 + 0x13c) + 0xb8);
  if (0.0 <= fVar1) {
    return (float10)fVar1;
  }
  piVar3 = (int *)FUN_00f48a80();
  iVar2 = *piVar3;
  puVar5 = local_14;
  iVar4 = FUN_00b8d8e0(*(int *)(param_1 + 0x13c));
  (**(code **)(iVar2 + 8))(iVar4,puVar5);
  return (float10)unaff_ESI;
}
#undef local_14

// FUN_00c71da0 @ 0x00c71da0 (SporeApp(V2).c:1358476) [frame]
void FUN_00c71da0(void *this, double param_1_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  int iVar1;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  iVar1 = *(int *)((int)this + 0x13c);
  if ((iVar1 != 0) && (0.0 <= *(float *)(iVar1 + 0xb8))) {
    FUN_00fc20e0(&local_18,*(float *)(iVar1 + 0xb0),*(float *)(iVar1 + 0xb4));
    if (param_1 <= local_18) {
      param_1 = local_18;
    }
    if (local_14 <= param_1) {
      param_1 = local_14;
    }
    *(float *)(*(int *)((int)this + 0x13c) + 0xb8) = param_1;
  }
  return;
}
#undef local_18
#undef local_14

// FUN_00c71e30 @ 0x00c71e30 (SporeApp(V2).c:1358499) [vcall_this]
undefined4 FUN_00c71e30(int param_1)
{
  int iVar1;
  uint uVar2;
  void *this;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x13c) != 0) {
    iVar1 = FUN_00b8dab0(*(int *)(param_1 + 0x13c));
    if (iVar1 == 5) {
      uVar2 = (**(code **)(*(int *)(param_1 + 0xd4) + 0x4c))((void *)(param_1 + 0xd4));
      this = (void *)FUN_00b3d2a0();
      uVar3 = FUN_00ba9370(this,uVar2);
      return uVar3;
    }
  }
  return 0;
}

// FUN_00c71e70 @ 0x00c71e70 (SporeApp(V2).c:1358521) [vcall_this]
undefined4 FUN_00c71e70(int param_1)
{
  int *piVar1;
  void *this;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x154) == 0) {
    this = (void *)FUN_00b3d300();
    piVar2 = FUN_00b20c60(this,0x3572e72);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x3572e6c);
    }
    piVar1 = *(int **)(param_1 + 0x154);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x154) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_00c7e280(*(void **)(param_1 + 0x154),param_1);
    FUN_00c82f00(*(void **)(param_1 + 0x154));
  }
  return *(undefined4 *)(param_1 + 0x154);
}

// FUN_00c72190 @ 0x00c72190 (SporeApp(V2).c:1358691) [ci_lift, code_label, unknown_ret, vcall_this]
undefined4 FUN_00c72190_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00c72263();
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  float fVar16;
  int iVar17;
  char cVar18;
  int iStack_20;
  char local_1c;
  char cStack_18;
  char cStack_c;
  
  if (*(char *)((int)this + 0x1b8) != '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  iVar2 = FUN_00b8de30(*(int *)((int)this + 0x13c));
  uVar3 = png_get_error_ptr_240dc0(iVar2);
  switch(uVar3) {
  case 4: ;
  case 10: ;
  case 0xb: ;
    iVar2 = 1;
    break;
  case 5: ;
  case 7: ;
  case 8: ;
  case 9: ;
    iVar2 = 2;
    break;
  default: ;
    iVar2 = 0;
  }
  ppuVar4 = FUN_0102f810();
  fVar10 = FUN_0102f8c0((int)ppuVar4,iVar2);
  if ((*(int *)((int)this + 0x13c) == 0) ||
     (iVar2 = FUN_00b8dab0(*(int *)((int)this + 0x13c)), iVar2 != 5)) {
LAB_00c722aa: ;
    cVar13 = '\0';
  }
  else {
    uVar5 = (**(code **)(*(int *)((int)this + 0xd4) + 0x4c))((void *)((int)this + 0xd4));
    pvVar6 = (void *)FUN_00b3d2a0();
    pvVar6 = (void *)FUN_00ba9370(pvVar6,uVar5);
    if ((pvVar6 == (void *)0x0) ||
       (iVar2 = *(int *)((int)this + 0x13c), iVar7 = FUN_00c31730(pvVar6), iVar2 != iVar7))
    goto LAB_00c722aa;
    iVar2 = *(int *)((int)this + 0x13c);
    local_1c = '\x01';
    iVar7 = FUN_00c31730(pvVar6);
    cStack_18 = '\x01';
    cVar13 = '\x01';
    if (iVar2 == iVar7) goto LAB_00c72263;
  }
  local_1c = cVar13;
  cStack_18 = '\0';
LAB_00c72263: ;
  iVar2 = FUN_00b8e040(*(void **)((int)this + 0x13c),DAT_016941dc);
  cStack_c = (char)iVar2;
  iVar2 = *(int *)(*(int *)((int)this + 0x13c) + 0x160) -
          *(int *)(*(int *)((int)this + 0x13c) + 0x15c) >> 2;
  iStack_20 = 0;
  if (0 < iVar2) {
    do {
      iVar7 = FUN_00b8dec0(*(void **)((int)this + 0x13c),iStack_20);
      iVar8 = 0;
      iVar9 = *(int *)(iVar7 + 0x40) - *(int *)(iVar7 + 0x3c) >> 2;
      if (0 < iVar9) {
        do {
          pvVar6 = *(void **)(*(int *)(iVar7 + 0x3c) + iVar8 * 4);
          iVar1 = *(int *)((int)pvVar6 + 0x2c);
          cVar18 = '\0';
          fVar12 = param_1;
          fVar16 = (float)fVar10;
          iVar17 = iVar9;
          cVar13 = cStack_18;
          cVar14 = local_1c;
          cVar15 = cStack_c;
          fVar11 = FUN_00fd9410((int)pvVar6);
          fVar11 = FUN_00c71f00((float)iVar1,(float)fVar11,fVar12,cVar13,cVar14,cVar15,fVar16,iVar17
                                ,cVar18);
          FUN_00ff0350(pvVar6,(float)fVar11);
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar9);
      }
      iStack_20 = iStack_20 + 1;
    } while (iStack_20 < iVar2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c72770 @ 0x00c72770 (SporeApp(V2).c:1358982) [frame, vcall_this]
#undef DAT_016dda8c
#undef _DAT_016944e0
#define DAT_016dda8c (*(undefined * *)GIMG(0x16dda8c))
#define _DAT_016944e0 (*(undefined4 *)GIMG(0x16944e0))
void FUN_00c72770(void *this, double param_1_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar6 = *(int *)((int)this + 0x13c);
  if ((iVar6 != 0) && (*(char *)(iVar6 + 0x98) == '\0')) {
    fVar8 = (float10)((param_1 / *(float *)(iVar6 + 0xa8)) * _DAT_016944e0 *
                      *(float *)(DAT_016dda8c + 0x14) * 0.5);
    fVar9 = (float10)fsin(fVar8);
    fVar12 = (float)fVar9;
    fVar8 = (float10)fcos(fVar8);
    fVar10 = *(float *)(iVar6 + 0x9c) * fVar12;
    fVar11 = *(float *)(iVar6 + 0xa0) * fVar12;
    fVar12 = *(float *)(iVar6 + 0xa4) * fVar12;
    fVar5 = (float)fVar8;
    pfVar7 = (float *)(**(code **)(*(int *)this + 0x30))((void *)(this));
    fVar1 = pfVar7[1];
    fVar2 = pfVar7[2];
    fVar3 = *pfVar7;
    fVar4 = pfVar7[3];
    fStack_c = fVar1 * fVar5 + fVar4 * fVar11 + (fVar3 * fVar12 - fVar2 * fVar10);
    fStack_8 = fVar2 * fVar5 + fVar4 * fVar12 + (fVar1 * fVar10 - fVar3 * fVar11);
    fStack_10 = fVar5 * fVar3 + fVar4 * fVar10 + (fVar2 * fVar11 - fVar1 * fVar12);
    fStack_4 = pfVar7[3] * fVar5 - (fVar1 * fVar11 + fVar2 * fVar12 + fVar3 * fVar10);
    fVar1 = 1.0 / SQRT(fStack_8 * fStack_8 +
                       fStack_c * fStack_c + fStack_10 * fStack_10 + fStack_4 * fStack_4);
    fStack_10 = fVar1 * fStack_10;
    fStack_c = fVar1 * fStack_c;
    fStack_8 = fVar1 * fStack_8;
    fStack_4 = fStack_4 * fVar1;
    (**(code **)(*(int *)this + 0x3c))((void *)(this), &fStack_10);
    return;
  }
  (**(code **)(*(int *)this + 0x3c))((void *)(this), &DAT_015787fc);
  return;
}
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_016dda8c
#undef _DAT_016944e0
#define DAT_016dda8c (*(int *)GIMG(0x16dda8c))

// FUN_00c72a10 @ 0x00c72a10 (SporeApp(V2).c:1359064)
void FUN_00c72a10(void *this, undefined4 *param_1, undefined4 param_2)
{
  if ((undefined2 *)*param_1 != (undefined2 *)param_1[1]) {
    if (param_1 != (undefined4 *)((int)this + 0x15c)) {
      FUN_00423650((undefined4 *)((int)this + 0x15c),(undefined2 *)*param_1,(undefined2 *)param_1[1]
                  );
    }
    *(undefined4 *)((int)this + 0x16c) = 0;
    return;
  }
  *(undefined4 *)((int)this + 0x16c) = param_2;
  if (*(undefined2 **)((int)this + 0x15c) != *(undefined2 **)((int)this + 0x160)) {
    **(undefined2 **)((int)this + 0x15c) = 0;
    *(undefined4 *)((int)this + 0x160) = *(undefined4 *)((int)this + 0x15c);
  }
  return;
}

// FUN_00c72c60 @ 0x00c72c60 (SporeApp(V2).c:1359143) [ci_lift, vcall_this]
void FUN_00c72c60_ghidra(void *this, void *param_1)
{
  int iVar1;
  uint uVar2;
  void *this_00;
  
  FUN_00ecdba0(*(int *)((int)this + 0x13c));
  FUN_005f9450(param_1,"\nPlanet Name: %S");
  if (*(int *)((int)this + 0x13c) != 0) {
    iVar1 = FUN_00b8dab0(*(int *)((int)this + 0x13c));
    if (iVar1 == 5) {
      uVar2 = (**(code **)(*(int *)((int)this + 0xd4) + 0x4c))((void *)((int)this + 0xd4));
      this_00 = (void *)FUN_00b3d2a0();
      iVar1 = FUN_00ba9370(this_00,uVar2);
      if (iVar1 != 0) {
        FUN_00c30eb0(iVar1);
        FUN_005f9450(param_1,"\nArchetype: %s\n");
      }
    }
  }
  return;
}

// FUN_00c72e10 @ 0x00c72e10 (SporeApp(V2).c:1359235) [frame, vcall_this]
void FUN_00c72e10(void *this, int *param_1)
{
  GHIDRA_FRAME(0x60);
  uint uVar1;
  short sVar2;
  size_t sVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined4 *puVar6;
  short *psVar7;
  short *psVar8;
  undefined *puVar9;
  void *pvVar10;
  int iVar11;
  int iVar12;
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(void *, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined2 *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined2 *, 0x40)
#define puStack_38 GHIDRA_FVAR(undefined *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined2 *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined2 *, 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  iVar12 = param_1[0x2d] - param_1[0x2c] >> 2;
  iVar11 = 0;
  local_14 = 0;
  local_10 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_4c = this;
  if (0 < iVar12) {
    do {
      pvVar10 = *(void **)(param_1[0x2c] + iVar11 * 4);
      pvVar5 = (void *)DoAllocateBuckets_e68c90(0x14,"Simulator/cVehicleData",0);
      if (pvVar5 == (void *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        puVar6 = FUN_00ff0db0(pvVar5,(int)pvVar10);
      }
      local_5c = puVar6;
      FUN_00a110b0(pvVar10,puVar6);
      if (local_10 < local_c) {
        puVar4 = local_10 + 1;
        if (local_10 != (undefined4 *)0x0) {
          *local_10 = puVar6;
        }
      }
      else {
        FUN_00b96600(&local_14,local_10,&local_5c);
        puVar4 = local_10;
      }
      local_10 = puVar4;
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar12);
  }
  local_58 = (int *)FUN_00bef6c0((int)param_1);
  local_28 = 0;
  local_24 = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_50 = local_58[1] - *local_58 >> 2;
  local_5c = (undefined4 *)0x0;
  if (0 < local_50) {
    do {
      pvVar10 = *(void **)(*local_58 + (int)local_5c * 4);
      local_54 = pvVar10;
      pvVar5 = (void *)DoAllocateBuckets_e68c90(0xc4,"Simulator/cCityData",0);
      if (pvVar5 == (void *)0x0) {
        local_60 = (undefined4 *)0x0;
      }
      else {
        local_60 = FUN_00ff23b0(pvVar5,(int)pvVar10);
      }
      psVar7 = (short *)(**(code **)(*(int *)((int)pvVar10 + 0x34) + 4))((void *)((int)pvVar10 + 0x34));
      puStack_48 = (undefined *)0x0;
      puStack_44 = (undefined2 *)0x0;
      puStack_40 = (undefined2 *)0x0;
      sVar2 = *psVar7;
      psVar8 = psVar7;
      while (sVar2 != 0) {
        psVar8 = psVar8 + 1;
        sVar2 = *psVar8;
      }
      iVar11 = ((int)psVar8 - (int)psVar7 >> 1) * 2 >> 1;
      uVar1 = iVar11 + 1;
      if (uVar1 < 2) {
        puVar9 = &_Src_01667bac;
        puStack_40 = &DAT_01667bae;
      }
      else {
        uVar1 = uVar1 * 2;
        puVar9 = (undefined *)DoAllocateBuckets_e68c90(uVar1,"Simulator",0);
        puStack_40 = (undefined2 *)(puVar9 + uVar1);
      }
      sVar3 = iVar11 * 2;
      puStack_48 = puVar9;
      puStack_44 = (undefined2 *)puVar9;
      memcpy(puVar9,psVar7,sVar3);
      puStack_44 = (undefined2 *)(puVar9 + sVar3);
      *puStack_44 = 0;
      FUN_00ff14f0(local_60,&puStack_48);
      if ((2 < (int)((int)puStack_40 - (int)puStack_48 & 0xfffffffeU)) &&
         (puStack_48 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_48);
      }
      psVar7 = (short *)(**(code **)(*(int *)((int)pvVar10 + 0x34) + 0xc))((void *)((int)pvVar10 + 0x34));
      puStack_38 = (undefined *)0x0;
      puStack_34 = (undefined2 *)0x0;
      puStack_30 = (undefined2 *)0x0;
      sVar2 = *psVar7;
      psVar8 = psVar7;
      while (sVar2 != 0) {
        psVar8 = psVar8 + 1;
        sVar2 = *psVar8;
      }
      iVar11 = ((int)psVar8 - (int)psVar7 >> 1) * 2 >> 1;
      uVar1 = iVar11 + 1;
      if (uVar1 < 2) {
        puVar9 = &_Src_01667bac;
        puStack_30 = &DAT_01667bae;
      }
      else {
        uVar1 = uVar1 * 2;
        puVar9 = (undefined *)DoAllocateBuckets_e68c90(uVar1,"Simulator",0);
        puStack_30 = (undefined2 *)(puVar9 + uVar1);
      }
      sVar3 = iVar11 * 2;
      puStack_38 = puVar9;
      puStack_34 = (undefined2 *)puVar9;
      memcpy(puVar9,psVar7,sVar3);
      puStack_34 = (undefined2 *)(puVar9 + sVar3);
      *puStack_34 = 0;
      FUN_00ff1510(local_60,&puStack_38);
      if ((2 < (int)((int)puStack_30 - (int)puStack_38 & 0xfffffffeU)) &&
         (puStack_38 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_38);
      }
      pvVar10 = local_54;
      FUN_00bd81e0(local_54,local_60);
      local_54 = (void *)FUN_00bd81f0((int)pvVar10);
      if (local_24 < local_20) {
        puVar6 = local_24 + 1;
        if (local_24 != (undefined4 *)0x0) {
          *local_24 = local_54;
        }
      }
      else {
        FUN_00b96600(&local_28,local_24,&local_54);
        puVar6 = local_24;
      }
      local_24 = puVar6;
      local_5c = (undefined4 *)((int)local_5c + 1);
    } while ((int)local_5c < local_50);
  }
  iVar11 = 0;
  pvVar10 = (void *)DoAllocateBuckets_e68c90(0x50,"Simulator/cCivData",0);
  if (pvVar10 == (void *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = SP_cCivData_cCivData(pvVar10,param_1,&local_14,&local_28);
  }
  FUN_00b8eec0(*(void **)((int)local_4c + 0x13c),puVar6);
  iVar12 = param_1[0x2d] - param_1[0x2c] >> 2;
  if (0 < iVar12) {
    do {
      FUN_00c9eae0(*(void **)(param_1[0x2c] + iVar11 * 4),puVar6);
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar12);
  }
  if ((local_28 != 0) && (*(int *)(local_28 + -4) != 0)) {
    FUN_00f47380(local_28);
  }
  if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
    FUN_00f47380(local_14);
  }
  return;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef puStack_48
#undef puStack_44
#undef puStack_40
#undef puStack_38
#undef puStack_34
#undef puStack_30
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c

// FUN_00c73250 @ 0x00c73250 (SporeApp(V2).c:1359473) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c73250_ghidra(int param_1)
{
  uint uVar1;
  int iVar2;
  void *this;
  
  uVar1 = XML_GetIdAttributeIndex_08d0e0(*(int *)(param_1 + 0x13c));
  iVar2 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar2);
  return (undefined4)FUN_00c72d70(this,uVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c73270 @ 0x00c73270 (SporeApp(V2).c:1359489)
void FUN_00c73270(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)((int)this + 0x13c);
  puVar2 = *(undefined4 **)(iVar1 + 0xc0);
  if (puVar2 < *(undefined4 **)(iVar1 + 0xc4)) {
    *(undefined4 **)(iVar1 + 0xc0) = puVar2 + 3;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_1;
      puVar2[1] = param_1[1];
      puVar2[2] = param_1[2];
      return;
    }
  }
  else {
    FUN_004e3e10((void *)(iVar1 + 0xbc),puVar2,param_1);
  }
  return;
}

// FUN_00c732c0 @ 0x00c732c0 (SporeApp(V2).c:1359514)
void FUN_00c732c0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)((int)this + 0x13c);
  puVar2 = *(undefined4 **)(iVar1 + 0xd4);
  if (puVar2 < *(undefined4 **)(iVar1 + 0xd8)) {
    *(undefined4 **)(iVar1 + 0xd4) = puVar2 + 3;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_1;
      puVar2[1] = param_1[1];
      puVar2[2] = param_1[2];
      return;
    }
  }
  else {
    FUN_004e3e10((void *)(iVar1 + 0xd0),puVar2,param_1);
  }
  return;
}

// FUN_00c73520 @ 0x00c73520 (SporeApp(V2).c:1359665)
undefined4 * FUN_00c73520(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *this_00;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  this_00 = param_1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar2 = *(int *)((int)this + 0x13c);
  iVar4 = *(int *)(iVar2 + 0x160) - *(int *)(iVar2 + 0x15c) >> 2;
  param_1 = (undefined4 *)0x0;
  if (0 < iVar4) {
    do {
      piVar5 = (int *)FUN_005c65e0(*(int *)(*(int *)(iVar2 + 0x15c) + (int)param_1 * 4));
      iVar6 = 0;
      iVar7 = piVar5[1] - *piVar5 >> 2;
      if (0 < iVar7) {
        do {
          puVar3 = (undefined4 *)this_00[1];
          puVar1 = (undefined4 *)(*piVar5 + iVar6 * 4);
          if (puVar3 < (undefined4 *)this_00[2]) {
            this_00[1] = puVar3 + 1;
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = *puVar1;
            }
          }
          else {
            FUN_00b96600(this_00,puVar3,puVar1);
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar7);
      }
      param_1 = (undefined4 *)((int)param_1 + 1);
    } while ((int)param_1 < iVar4);
  }
  return this_00;
}

// FUN_00c737a0 @ 0x00c737a0 (SporeApp(V2).c:1359802) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00c737a0_ghidra(void *param_1, uint param_2)
{
  GHIDRA_FRAME(0xd0);
  extern uint LAB_00acdff0();
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  float *pfVar4;
  undefined *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  char *pcVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
#define local_cc GHIDRA_FVAR(int, 0xcc)
#define local_c4 GHIDRA_FVAR(int, 0xc4)
#define piStack_b0 GHIDRA_FVAR(int *, 0xb0)
#define piStack_ac GHIDRA_FVAR(int *, 0xac)
#define pfStack_a8 GHIDRA_FVAR(float *, 0xa8)
#define piStack_a0 GHIDRA_FVAR(int *, 0xa0)
#define aiStack_98 GHIDRA_FARR(int, [32], 0x98)
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  uVar3 = param_2;
  pvVar1 = (void *)FUN_00b8de30((int)param_1);
  FUN_00a16a90(pvVar1,uVar3);
  uVar3 = param_2;
  pvVar1 = (void *)FUN_00b3d2a0();
  pvVar1 = (void *)FUN_00ba9370(pvVar1,uVar3);
  iVar11 = *(int *)((int)param_1 + 0x160) - *(int *)((int)param_1 + 0x15c) >> 2;
  local_c4 = 0;
  if (iVar11 != 0) {
    do {
      pvVar2 = (void *)FUN_00b8dec0(param_1,local_c4);
      uVar3 = FUN_00ff0420((int)pvVar2);
      if (uVar3 != param_2) {
        FUN_0097d160(pvVar2,param_2);
        if (pvVar1 != (void *)0x0) {
          pfVar4 = FUN_00c32cd0(pvVar1,local_18);
          puVar5 = FUN_00b6e3d0(pfVar4);
          FUN_00fcc200(pvVar2,puVar5);
        }
        pvVar2 = (void *)FUN_010212a0();
        if ((param_1 == pvVar2) && (iVar6 = FUN_01021080(), iVar6 == 0)) {
          uVar15 = param_2;
          pvVar2 = (void *)FUN_00b3d300();
          piVar7 = FUN_00b25f40(pvVar2,uVar15);
          if (piVar7 != (int *)0x0) {
            pvVar2 = (void *)FUN_00b3d300();
            FUN_00b225d0(pvVar2,piVar7);
          }
          pvVar2 = (void *)FUN_00b3d300();
          piVar7 = FUN_00b25f40(pvVar2,uVar3);
          if ((piVar7 != (int *)0x0) &&
             ((**(code **)(*piVar7 + 0x48))((void *)(piVar7), param_2), pvVar1 != (void *)0x0)) {
            piVar7[0x10] = *(int *)((int)pvVar1 + 0x10);
            pfVar4 = FUN_00c32cd0(pvVar1,afStack_c);
            FUN_00bef8f0(piVar7,pfVar4);
            iVar6 = FUN_00c30c80((int)pvVar1);
            FUN_00bebdd0(piVar7,(undefined4 *)(iVar6 + 0x504));
            piVar8 = (int *)FUN_00bce4c0((int)pvVar1);
            FUN_00bf1f40(piVar7,piVar8);
            iVar6 = FUN_00b3d480();
            FUN_00ac8e90(iVar6);
          }
          pvVar2 = (void *)FUN_00b3d300();
          pcVar9 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,
                                0x18c43e8);
          iVar6 = *(int *)(pcVar9 + 8) - *(int *)(pcVar9 + 4) >> 2;
          local_cc = 0;
          if (0 < iVar6) {
            do {
              piVar8 = *(int **)(*(int *)(pcVar9 + 4) + local_cc * 4);
              (**(code **)(*piVar8 + 0x48))((void *)(piVar8), param_2);
              if ((pvVar1 == (void *)0x0) || (pvVar2 = (void *)FUN_01021300(), pvVar1 != pvVar2)) {
                uVar14 = 0;
              }
              else {
                uVar14 = 1;
              }
              (**(code **)(*piVar8 + 0x8c))((void *)(piVar8), uVar14);
              piVar10 = (int *)FUN_00c8e810((int)piVar8);
              iVar12 = 0;
              iVar13 = piVar10[1] - *piVar10 >> 2;
              if (0 < iVar13) {
                do {
                  (**(code **)(**(int **)(*piVar10 + iVar12 * 4) + 0x48))((void *)(*(int *)(*piVar10 + iVar12 * 4)), param_2);
                  FUN_00bfc6a0(*(int *)(*piVar10 + iVar12 * 4) + 0x120);
                  iVar12 = iVar12 + 1;
                } while (iVar12 < iVar13);
              }
              piStack_b0 = aiStack_98;
              pfStack_a8 = local_18;
              piStack_ac = piStack_b0;
              piStack_a0 = piStack_b0;
              FUN_00be5700(piVar8,&piStack_b0);
              iVar12 = 0;
              iVar13 = (int)piStack_ac - (int)piStack_b0 >> 2;
              if (0 < iVar13) {
                do {
                  (**(code **)(*(int *)piStack_b0[iVar12] + 0x48))(param_2);
                  FUN_00bfc6a0(piStack_b0[iVar12] + 0x588);
                  iVar12 = iVar12 + 1;
                } while (iVar12 < iVar13);
              }
              FUN_00bebdd0((void *)piVar8[0xc9],piVar7 + 0x31);
              piVar10 = piStack_ac;
              for (piVar8 = piStack_b0; piVar8 < piVar10; piVar8 = piVar8 + 1) {
                if ((int *)*piVar8 != (int *)0x0) {
                  (**(code **)(*(int *)*piVar8 + 4))((void *)(*piVar8));
                }
              }
              if ((piStack_b0 != (int *)0x0) && (piStack_b0 != piStack_a0)) {
                FUN_00f47380((int)piStack_b0);
              }
              local_cc = local_cc + 1;
            } while (local_cc < iVar6);
          }
          pvVar2 = (void *)FUN_00b3d300();
          pcVar9 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,
                                0x18c6de8);
          iVar12 = *(int *)(pcVar9 + 8) - *(int *)(pcVar9 + 4) >> 2;
          iVar6 = 0;
          if (0 < iVar12) {
            do {
              (**(code **)(**(int **)(*(int *)(pcVar9 + 4) + iVar6 * 4) + 0x48))((void *)(*(int *)(*(int *)(pcVar9 + 4) + iVar6 * 4)), param_2);
              iVar6 = iVar6 + 1;
            } while (iVar6 < iVar12);
          }
          iVar6 = FUN_01002bd0();
          iVar6 = FUN_00b1fdb0(iVar6);
          if (iVar6 != 0) {
            FUN_00ff9520();
          }
        }
      }
      local_c4 = local_c4 + 1;
    } while (local_c4 != iVar11);
  }
  return;
}
#undef local_cc
#undef local_c4
#undef piStack_b0
#undef piStack_ac
#undef pfStack_a8
#undef piStack_a0
#undef aiStack_98
#undef local_18
#undef afStack_c

// FUN_00c73b60 @ 0x00c73b60 (SporeApp(V2).c:1359963) [code_label]
void FUN_00c73b60(void *param_1)
{
  extern uint LAB_00accbb0();
  extern uint LAB_00b1e500();
  extern uint LAB_00b21080();
  extern uint LAB_00b236c0();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  void *pvVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  FUN_00b8de60(*(int *)((int)param_1 + 0x13c));
  FUN_00b8df20(*(int *)((int)param_1 + 0x13c));
  pvVar2 = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(pvVar2,&LAB_00b21080,&LAB_00d3d420,&LAB_00b236c0,&LAB_00b1e500,0x18c816a);
  iVar7 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
  iVar6 = 0;
  if (0 < iVar7) {
    do {
      piVar1 = *(int **)(*(int *)(pcVar3 + 4) + iVar6 * 4);
      piVar4 = (int *)FUN_00bef6c0((int)piVar1);
      if ((*piVar4 != piVar4[1]) || (piVar1[0x2c] != piVar1[0x2d])) {
        FUN_00c72e10(param_1,piVar1);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar7);
  }
  pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
  iVar6 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
  iVar7 = 0;
  if (0 < iVar6) {
    do {
      pvVar2 = (void *)DoAllocateBuckets_e68c90(0x18,"Simulator/cTribeData",0);
      if (pvVar2 == (void *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5 = FUN_00ff0610(pvVar2,*(int **)(*(int *)(pcVar3 + 4) + iVar7 * 4));
      }
      FUN_00c8ea30(*(void **)(*(int *)(pcVar3 + 4) + iVar7 * 4),puVar5);
      FUN_00b8ef00(*(void **)((int)param_1 + 0x13c),puVar5);
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar6);
  }
  return;
}

// FUN_00c73cf0 @ 0x00c73cf0 (SporeApp(V2).c:1360034) [ci_lift, code_label, frame, unknown_ret]
undefined4 FUN_00c73cf0_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x8);
  char param_1 = (char)param_1_;
  extern uint LAB_00c73d90();
  extern uint LAB_00c73e35();
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
  uint *this_00;
  bool bVar7;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (*(int *)((int)this + 0x13c) != 0) {
    local_4 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
    iVar1 = FUN_00b3d300();
    iVar1 = FUN_00f67d90(iVar1);
    puVar2 = FUN_00ba4e60((void *)(iVar1 + 0x11c0),&local_4);
    puVar6 = *(uint **)(*(int *)((int)this + 0x13c) + 0xbc);
    this_00 = puVar2 + 2;
    if (puVar6 != *(uint **)(*(int *)((int)this + 0x13c) + 0xc0)) {
      do {
        puVar4 = (uint *)puVar2[3];
        puVar3 = (uint *)FUN_00ba2e50(*this_00,(int)puVar4,puVar6);
        if (puVar3 == puVar4) {
LAB_00c73d90: ;
          puVar3 = puVar4;
        }
        else {
          bVar7 = *puVar6 < *puVar3;
          if ((*puVar6 == *puVar3) && (bVar7 = puVar6[2] < puVar3[2], puVar6[2] == puVar3[2])) {
            bVar7 = puVar6[1] < puVar3[1];
          }
          if ((bVar7) || (puVar3 == puVar3 + 4)) goto LAB_00c73d90;
        }
        if ((puVar3 == puVar4) || ((char)puVar3[3] == '\0')) {
          puVar4 = FUN_00ba4520(this_00,puVar6);
          *(undefined1 *)puVar4 = 1;
          FUN_00ba57f0((int *)puVar6,2);
          if (param_1 != '\0') {
            piVar5 = (int *)FUN_00b3d4f0();
            FUN_00e30d20(piVar5);
          }
        }
        puVar6 = puVar6 + 3;
      } while (puVar6 != *(uint **)(*(int *)((int)this + 0x13c) + 0xc0));
    }
    puVar6 = *(uint **)(*(int *)((int)this + 0x13c) + 0xd0);
    if (puVar6 != *(uint **)(*(int *)((int)this + 0x13c) + 0xd4)) {
      do {
        puVar4 = (uint *)puVar2[3];
        puVar3 = (uint *)FUN_00ba2e50(*this_00,(int)puVar4,puVar6);
        if (puVar3 == puVar4) {
LAB_00c73e35: ;
          puVar3 = puVar4;
        }
        else {
          bVar7 = *puVar6 < *puVar3;
          if ((*puVar6 == *puVar3) && (bVar7 = puVar6[2] < puVar3[2], puVar6[2] == puVar3[2])) {
            bVar7 = puVar6[1] < puVar3[1];
          }
          if ((bVar7) || (puVar3 == puVar3 + 4)) goto LAB_00c73e35;
        }
        if ((puVar3 == puVar4) || ((char)puVar3[3] == '\0')) {
          FUN_01058460((int *)puVar6);
          puVar4 = FUN_00ba4520(this_00,puVar6);
          *(undefined1 *)puVar4 = 1;
          FUN_00ba5650(puVar6,2);
          if (param_1 != '\0') {
            piVar5 = (int *)FUN_00b3d4f0();
            FUN_00e30d20(piVar5);
          }
        }
        puVar6 = puVar6 + 3;
      } while (puVar6 != *(uint **)(*(int *)((int)this + 0x13c) + 0xd4));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_00c73ea0 @ 0x00c73ea0 (SporeApp(V2).c:1360116) [frame]
undefined1 FUN_00c73ea0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint *puVar2;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_8 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  puVar2 = FUN_00ba4e60((void *)(iVar1 + 0x11c0),&local_8);
  FUN_00c729b0(puVar2 + 2,&local_8,param_1);
  if (local_8 == local_4) {
    local_8 = puVar2[3];
  }
  if (local_8 != puVar2[3]) {
    return *(undefined1 *)(local_8 + 0xc);
  }
  return 0;
}
#undef local_8
#undef local_4

// FUN_00c73f10 @ 0x00c73f10 (SporeApp(V2).c:1360140) [frame]
undefined1 FUN_00c73f10(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint *puVar2;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_8 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  puVar2 = FUN_00ba4e60((void *)(iVar1 + 0x11c0),&local_8);
  FUN_00c729b0(puVar2 + 8,&local_8,param_1);
  if (local_8 == local_4) {
    local_8 = puVar2[9];
  }
  if (local_8 != puVar2[9]) {
    return *(undefined1 *)(local_8 + 0xc);
  }
  return 0;
}
#undef local_8
#undef local_4

// FUN_00c73ff0 @ 0x00c73ff0 (SporeApp(V2).c:1360191) [code_label, frame]
void FUN_00c73ff0(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00c74131();
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_10 = (int *)XML_GetIdAttributeIndex_08d0e0(*(int *)(param_1 + 0x13c));
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  puVar2 = FUN_00ba4e60((void *)(iVar1 + 0x11c0),(uint *)&local_10);
  iVar1 = *(int *)(param_1 + 0x13c);
  piVar6 = (int *)(iVar1 + 0x15c);
  iVar1 = *(int *)(iVar1 + 0x160) - *(int *)(iVar1 + 0x15c) >> 2;
  local_20 = 0;
  local_10 = piVar6;
  local_4 = iVar1;
  if (0 < iVar1) {
    do {
      local_c = (int *)FUN_005c65e0(*(int *)(*piVar6 + local_20 * 4));
      iVar7 = local_c[1] - *local_c >> 2;
      local_18 = 0;
      local_8 = iVar7;
      if (0 < iVar7) {
        do {
          iVar1 = *(int *)(*local_c + local_18 * 4);
          local_14 = (*(int *)(iVar1 + 0x80) - *(int *)(iVar1 + 0x7c)) / 0x38;
          if (0 < local_14) {
            local_1c = 0;
            do {
              puVar3 = (uint *)FUN_00ff0cd0(*(void **)(*piVar6 + local_20 * 4),
                                            *(int *)(iVar1 + 0x7c) + local_1c);
              puVar5 = (uint *)puVar2[9];
              puVar4 = (uint *)FUN_00ba2e50(puVar2[8],(int)puVar5,puVar3);
              if (puVar4 == puVar5) {
LAB_00c74131: ;
                puVar4 = puVar5;
              }
              else {
                bVar8 = *puVar3 < *puVar4;
                if ((*puVar3 == *puVar4) && (bVar8 = puVar3[2] < puVar4[2], puVar3[2] == puVar4[2]))
                {
                  bVar8 = puVar3[1] < puVar4[1];
                }
                if ((bVar8) || (puVar4 == puVar4 + 4)) goto LAB_00c74131;
              }
              if (puVar4 == puVar5) {
                FUN_00ba57f0((int *)puVar3,2);
                piVar6 = (int *)FUN_00b3d4f0();
                FUN_00e30d20(piVar6);
              }
              puVar5 = FUN_00ba4520(puVar2 + 8,puVar3);
              local_1c = local_1c + 0x38;
              local_14 = local_14 + -1;
              *(undefined1 *)puVar5 = 1;
              piVar6 = local_10;
              iVar7 = local_8;
            } while (local_14 != 0);
          }
          local_18 = local_18 + 1;
          iVar1 = local_4;
        } while (local_18 < iVar7);
      }
      local_20 = local_20 + 1;
    } while (local_20 < iVar1);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c74730 @ 0x00c74730 (SporeApp(V2).c:1360593)
void FUN_00c74730(void *this, uint *param_1, uint *param_2)
{
  char cVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  
  puVar5 = param_2;
  if (((*param_2 != *param_1) || (param_2[1] != param_1[1])) || (param_2[2] != param_1[2])) {
    puVar4 = *(uint **)(*(int *)((int)this + 0x13c) + 0xd4);
    puVar2 = (uint *)FUN_00ac0d80(*(int **)(*(int *)((int)this + 0x13c) + 0xd0),(int *)puVar4,
                                  (int *)param_1);
    if (puVar2 != puVar4) {
      *puVar2 = *puVar5;
      puVar2[1] = puVar5[1];
      puVar2[2] = puVar5[2];
    }
    cVar1 = FUN_00c73ea0(this,param_1);
    if (cVar1 != '\0') {
      param_2 = (uint *)XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00f67d90(iVar3);
      puVar4 = FUN_00ba4e60((void *)(iVar3 + 0x11c0),(uint *)&param_2);
      puVar5 = FUN_00ba4520(puVar4 + 2,puVar5);
      *(undefined1 *)puVar5 = 1;
    }
    param_2 = (uint *)XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
    iVar3 = FUN_00b3d300();
    iVar3 = FUN_00f67d90(iVar3);
    puVar5 = FUN_00ba4e60((void *)(iVar3 + 0x11c0),(uint *)&param_2);
    FUN_00c73350(puVar5 + 2,param_1);
  }
  return;
}

// FUN_0134f690 @ 0x0134f690 (SporeApp(V2).c:2460830) [code_label, frame]
void FUN_0134f690(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_006930b0();
  extern uint LAB_006930f0();
  extern uint LAB_00ac87c0();
  extern uint LAB_00ac87f0();
  extern uint LAB_00ac88c0();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  extern uint LAB_00acbba0();
  extern uint LAB_00acbbc0();
  extern uint LAB_00ae3310();
  extern uint LAB_00ae3470();
  extern uint LAB_00ae3490();
  extern uint LAB_00b6e3a0();
  extern uint LAB_00b6f550();
  extern uint LAB_00b72e30();
  extern uint LAB_00b74a40();
  extern uint LAB_00bca960();
  extern uint LAB_00bdd350();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mpPlanetSim";
  local_3c[1] = (char *)0x35d9760;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c724d0;
  local_14 = &LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x154;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01578890;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpVisiblePlanet";
  local_3c[1] = (char *)0x4457f99;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c72500;
  local_14 = &LAB_00bdd350;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x18c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015788cc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mParent";
  local_3c[1] = (char *)0x30d5fd2;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c3b930;
  local_14 = &LAB_00bdd350;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x1c0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01578908;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mOrbitedPlanetLastKnownPosition";
  local_3c[1] = (char *)0x37d2e7b;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x148;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01578944;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTimeSinceLastColonyPlaced";
  local_3c[1] = (char *)0x57a58cf;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3470;
  local_14 = &LAB_00ae3490;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_4 = FUN_00ac8050;
  local_8 = (code *)&LAB_00ae3310;
  local_3c[2] = (char *)0x198;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01578980;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_c = (code *)&LAB_00692fb0;
  local_4 = FUN_00ac8050;
  local_3c[0] = "mPlanetFlags";
  local_3c[1] = (char *)0x35d5a50;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00b72e30;
  local_14 = &LAB_00b74a40;
  local_10 = sys_gui;
  local_8 = FUN_00b1fbf0;
  local_3c[2] = (char *)0x1bc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015789bc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPlanetKey";
  local_3c[1] = (char *)0x355f943;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_3c[2] = (char *)0x140;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015789f8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNumSpecializedBehaviorUFOs";
  local_3c[1] = (char *)0x519a04c;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x108;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01578a34;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mImpostorModel";
  local_3c[1] = (char *)0x3742a6e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac87c0;
  local_14 = &LAB_00ac87f0;
  local_10 = FUN_00694c80;
  local_c = AssignVariantString8;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbbc0;
  local_3c[2] = (char *)0x15c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01578a70;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mEffectScript";
  local_3c[1] = (char *)0x3742a83;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_c = FUN_00694f00;
  local_3c[2] = (char *)0x16c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01578aac;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPlanetScale";
  local_3c[1] = (char *)0x3741dd7;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x184;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01578ae8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[0] = "mStarterWorldID";
  local_3c[1] = (char *)0x3742ea6;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_3c[2] = (char *)0x144;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01578b24;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
