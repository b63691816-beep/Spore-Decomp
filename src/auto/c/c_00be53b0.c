/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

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

// FUN_00be5700 @ 0x00be5700 (SporeApp(V2).c:1270183)
void FUN_00be5700(void *this, undefined4 *param_1)
{
  if (param_1 != (undefined4 *)((int)this + 0x354)) {
    FUN_00e25bd0(param_1,(int *)*param_1,(int *)param_1[1]);
    FUN_00bdf600(param_1,*(int **)((int)this + 0x354),*(int **)((int)this + 0x358));
  }
  return;
}

// FUN_00be5740 @ 0x00be5740 (SporeApp(V2).c:1270198) [ci_lift, frame, vcall_this, vcall_this_var]
void FUN_00be5740_ghidra(ushort *param_1)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  float fVar8;
  void *this;
  int iVar9;
  float10 fVar10;
  ulonglong uVar11;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  this = *(void **)(param_1 + 0x2c8);
  if (*(float *)((int)this + 0x4ac) <= 1000.0 && *(float *)((int)this + 0x4ac) != 1000.0) {
    return;
  }
  local_4 = this;
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00f67d90(iVar3);
  iVar3 = FUN_00c75420(iVar3);
  if (iVar3 == 0) {
    local_10 = 200000;
  }
  else if (iVar3 == 1) {
    local_10 = 100000;
  }
  else if (iVar3 == 2) {
    local_10 = 50000;
  }
  if (*(char *)((int)this + 0x8a) != '\0') {
    local_10 = local_10 * 2;
  }
  uVar4 = FUN_00c004c0(param_1,0);
  if (((char)uVar4 != '\0') || (uVar4 = FUN_00c004c0(param_1,1), (char)uVar4 != '\0')) {
    iVar3 = FUN_00b3d300();
    iVar3 = FUN_00f67d90(iVar3);
    iVar3 = FUN_00c75420(iVar3);
    if ((0 < iVar3) &&
       ((((uVar11 = FUN_00bc3190((int)(param_1 + 0x374)), (ulonglong)(longlong)local_10 < uVar11 &&
          (iVar3 = *(int *)(param_1 + 0x1ac), iVar9 = *(int *)(param_1 + 0x1aa),
          iVar5 = FUN_00bd8b10((int)param_1), iVar3 - iVar9 >> 2 < iVar5)) &&
         (*(int *)(param_1 + 0x1ac) - *(int *)(param_1 + 0x1aa) >> 2 <
          (int)((*(char *)((int)this + 0x8a) == '\0') + 1))) &&
        (local_8 = DAT_0169c1b0, DAT_0169c1b0 <= *(float *)((int)this + 0x4ac))))) {
      FUN_00be3850(param_1);
      *(float *)((int)this + 0x4ac) = *(float *)((int)this + 0x4ac) - (float)(int)local_8;
    }
  }
  uVar4 = FUN_00c004c0(param_1,0);
  if ((char)uVar4 != '\0') {
    return;
  }
  uVar4 = FUN_00c004c0(param_1,1);
  if ((char)uVar4 != '\0') {
    return;
  }
  if (((char)param_1[0x3b0] == '\0') &&
     (iVar3 = FUN_00bf2100(this,*(int *)(param_1 + 0x2a0)), 0 < iVar3)) {
    uVar1 = *(uint *)(param_1 + 0x2a0);
    uVar6 = FUN_00bdb930(param_1,uVar1,0);
    if ((char)uVar6 != '\0') {
      iVar3 = GetVehicleResourceTag(uVar1,0);
      piVar7 = (int *)FUN_00bf9770(this,iVar3);
      FUN_00b5b800();
      FUN_00bddda0(param_1,uVar1,0,*piVar7,piVar7[1],piVar7[2]);
      *(undefined1 *)(param_1 + 0x3b0) = 1;
      return;
    }
  }
  local_c = 1;
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00f67d90(iVar3);
  iVar3 = FUN_00c75420(iVar3);
  if (iVar3 == 0) {
    local_c = 5;
  }
  else if (iVar3 == 1) {
    local_c = 4;
  }
  else if (iVar3 == 2) {
    local_c = 3;
  }
  iVar3 = FUN_00a68fb0(&DAT_01601760,local_c * 8);
  if ((iVar3 == 0) || (iVar3 = FUN_00bd8b80((int)param_1), iVar3 == 0)) {
    iVar3 = -1;
    fVar8 = 0.0;
    iVar9 = 0;
    do {
      if (iVar9 == 1) {
        iVar5 = 0x1a56aba;
      }
      else if (iVar9 == 2) {
        iVar5 = 0x18ea2cc;
      }
      else {
        iVar5 = 0x18eb106;
      }
      iVar5 = FUN_00bdb590(param_1,iVar5,(int *)&local_8);
      if ((iVar5 != 0) && ((int)fVar8 < (int)local_8)) {
        fVar8 = local_8;
        iVar3 = iVar9;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < 3);
    this = local_4;
    if (iVar3 != -1) {
      if (iVar3 == 1) {
        iVar9 = (**(code **)(*(int *)param_1 + 0x4c))((void *)(param_1));
        fVar10 = (float10)FUN_00bcdea0(iVar9);
      }
      else {
        pcVar2 = *(code **)(*(int *)param_1 + 0x4c);
        if (iVar3 == 2) {
          iVar9 = (*pcVar2)((void *)(param_1));
          fVar10 = (float10)FUN_00bcde40(iVar9);
        }
        else {
          iVar9 = (*pcVar2)((void *)(param_1));
          fVar10 = (float10)FUN_00bcde70(iVar9);
        }
      }
      local_8 = (float)fVar10;
      this = local_4;
      if (local_8 <= *(float *)((int)local_4 + 0x4ac)) {
        if (iVar3 == 1) {
          iVar9 = 0x1a55e4d;
        }
        else if (iVar3 == 2) {
          iVar9 = 0xecade42;
        }
        else {
          iVar9 = 0xff10521;
        }
        if (iVar3 == 1) {
          uVar4 = 0x1a56aba;
        }
        else if (iVar3 == 2) {
          uVar4 = 0x18ea2cc;
        }
        else {
          uVar4 = 0x18eb106;
        }
        FUN_00be53b0(param_1,uVar4,iVar9);
        *(float *)((int)local_4 + 0x4ac) = *(float *)((int)local_4 + 0x4ac) - (float)(int)local_8;
        return;
      }
    }
  }
  iVar3 = FUN_00a68fb0(&DAT_01601760,local_c * 10);
  if (iVar3 != 0) {
    return;
  }
  uVar11 = FUN_00bc3190((int)(param_1 + 0x374));
  if (uVar11 <= (ulonglong)(longlong)local_10) {
    return;
  }
  iVar3 = FUN_00bd8b10((int)param_1);
  iVar9 = FUN_00b3d300();
  iVar9 = FUN_00f67d90(iVar9);
  iVar9 = FUN_00c75420(iVar9);
  if (iVar9 != 0) {
    if (iVar9 == 1) {
      iVar3 = (iVar3 * 3) / 5;
      goto LAB_00be5b34;
    }
    if (iVar9 != 2) goto LAB_00be5b34;
    iVar3 = iVar3 * 2;
  }
  iVar3 = (iVar3 * 2) / 5;
LAB_00be5b34: ;
  if (*(int *)(param_1 + 0x1ac) - *(int *)(param_1 + 0x1aa) >> 2 < iVar3) {
    if (*(char *)((int)this + 0x8a) == '\0') {
      iVar3 = FUN_00bd9bb0((int)param_1);
      iVar3 = (iVar3 + 1) / 2;
    }
    else {
      iVar3 = 1;
    }
    if ((*(int *)(param_1 + 0x1ac) - *(int *)(param_1 + 0x1aa) >> 2 < iVar3) &&
       (local_4 = (void *)ghidra_f2p(DAT_0169c1b0), DAT_0169c1b0 <= *(float *)((int)this + 0x4ac))) {
      FUN_00be3850(param_1);
      *(float *)((int)this + 0x4ac) = *(float *)((int)this + 0x4ac) - (float)(int)ghidra_p2f((void *)(local_4));
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00be5be0 @ 0x00be5be0 (SporeApp(V2).c:1270397) [ci_lift, code_label, frame, vcall_this]
#undef _DAT_0156e15c
#define _DAT_0156e15c (*(undefined4 *)GIMG(0x156e15c))
void FUN_00be5be0_ghidra(void *this, int param_1, float *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00be5d0b();
  float *pfVar1;
  void *pvVar2;
  int *piVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float *pfVar8;
  undefined4 uVar9;
  float fVar10;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  switch(param_1) {
  case 0: ;
  case 1: ;
  case 3: ;
  case 4: ;
  case 6: ;
  case 7: ;
  case 9: ;
  case 10: ;
  case 0xb: ;
    SP_cCity_LaunchMissileSuperweapon(this,param_1,param_2);
  default: ;
    if (((param_1 != 2) && (param_1 != 5)) && (param_1 != 8)) goto LAB_00be5d0b;
    break;
  case 2: ;
    FUN_00be41b0(this);
    break;
  case 5: ;
    FUN_00bdc350(this);
    break;
  case 8: ;
    FUN_00be4400(this);
  }
  pfVar6 = (float *)((int)this + 0x51c);
  pfVar1 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 800) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 800) + 0x34));
  fStack_18 = pfVar1[1] - *(float *)((int)this + 0x520);
  fVar4 = pfVar1[2] - *(float *)((int)this + 0x524);
  fStack_1c = *pfVar1 - *pfVar6;
  pfVar1 = &fStack_1c;
  pfVar5 = afStack_10;
  fStack_14 = 1.0 / SQRT(fStack_1c * fStack_1c + fVar4 * fVar4 + fStack_18 * fStack_18 + 1e-08);
  fStack_18 = fStack_18 * fStack_14;
  fStack_1c = fStack_14 * fStack_1c;
  fStack_14 = fStack_14 * fVar4;
  pfVar8 = pfVar6;
  pvVar2 = (void *)FUN_00b3d350();
  FUN_00b7f250(pvVar2,pfVar5,pfVar8,pfVar1);
  uVar9 = 1;
  pfVar1 = afStack_10;
  pvVar2 = (void *)FUN_00b3d280();
  FUN_00b12dd0(pvVar2,pfVar6,pfVar1,uVar9);
  fVar10 = 256.0;
  fVar4 = _DAT_0156e15c * 0.35;
  fVar7 = 0.0;
  pvVar2 = (void *)FUN_00b3d280();
  FUN_00b10760(pvVar2,fVar7,fVar4,fVar10);
LAB_00be5d0b: ;
  if (*(int *)(&DAT_014688a4 + param_1 * 4) != 0) {
    (**(code **)(*(int *)(*(int *)((int)this + 800) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 800) + 0x34));
    piVar3 = (int *)EA_Audio_GetSystemAT();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    }
    FUN_00571f80();
  }
  return;
}
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10
#undef _DAT_0156e15c

// FUN_00be5dd0 @ 0x00be5dd0 (SporeApp(V2).c:1270481) [ci_lift, frame, vcall_this]
void FUN_00be5dd0_ghidra(ushort *param_1)
{
  GHIDRA_FRAME(0x8);
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined *puVar6;
  void *pvVar7;
  int iVar8;
  int *piVar9;
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar8 = 0;
  if (*(int *)(param_1 + 0x1aa) != *(int *)(param_1 + 0x1ac)) {
    do {
      piVar9 = (int *)**(undefined4 **)(param_1 + 0x1aa);
      if (piVar9 != (int *)0x0) {
        iVar2 = FUN_008e7f80((int)(piVar9 + 0x162));
        if (iVar2 != 2) {
          iVar8 = iVar8 + 1;
        }
        FUN_00be2070(param_1,piVar9,0);
      }
    } while (*(int *)(param_1 + 0x1aa) != *(int *)(param_1 + 0x1ac));
  }
  iVar2 = 0;
  if (0 < iVar8) {
    do {
      iVar3 = FUN_00bd8b10((int)param_1);
      if (iVar2 < iVar3) {
        FUN_00be3850(param_1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar8);
  }
  iVar2 = 0;
  iVar8 = *(int *)(param_1 + 0x1a2) - *(int *)(param_1 + 0x1a0) >> 2;
  if (0 < iVar8) {
    do {
      piVar9 = *(int **)(*(int *)(param_1 + 0x1a0) + iVar2 * 4);
      if ((piVar9 != *(int **)(param_1 + 400)) &&
         (iVar3 = (**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x436f315), iVar3 == 0)) {
        FUN_00afae50(param_1 + 0x1f6,*(int *)(*(int *)(param_1 + 0x1a0) + iVar2 * 4));
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar8);
  }
  iVar2 = 0;
  if (0 < iVar8) {
    do {
      piVar9 = *(int **)(*(int *)(param_1 + 0x1a0) + iVar2 * 4);
      if ((piVar9 != *(int **)(param_1 + 400)) &&
         (iVar3 = (**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x436f315), iVar3 == 0)) {
        piVar9 = (int *)0x0;
        iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x1a0) + iVar2 * 4) + 0x20))((void *)(*(int *)(*(int *)(param_1 + 0x1a0) + iVar2 * 4)));
        iVar3 = FUN_00bdb590(param_1,iVar3,piVar9);
        if (iVar3 != 0) {
          (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x1a0) + iVar2 * 4) + 0x34) + 0x38))
                    ((void *)(*(int *)(*(int *)(param_1 + 0x1a0) + iVar2 * 4) + 0x34), iVar3 + 0xc);
        }
        FUN_00be3500(param_1,*(int **)(*(int *)(param_1 + 0x1a0) + iVar2 * 4));
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar8);
  }
  bVar1 = false;
  iVar8 = *(int *)(param_1 + 0x338);
  while (0 < iVar8) {
    iVar8 = -1;
    iVar2 = 0;
    iVar3 = 0;
    do {
      if (iVar3 == 1) {
        iVar4 = 0x1a56aba;
      }
      else if (iVar3 == 2) {
        iVar4 = 0x18ea2cc;
      }
      else {
        iVar4 = 0x18eb106;
      }
      iVar4 = FUN_00bdb590(param_1,iVar4,&iStack_4);
      if ((iVar4 != 0) && (iVar2 < iStack_4)) {
        iVar8 = iVar3;
        iVar2 = iStack_4;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 3);
    if (iVar8 != -1) {
      if (iVar8 == 1) {
        iVar2 = 0x1a55e4d;
      }
      else if (iVar8 == 2) {
        iVar2 = 0xecade42;
      }
      else {
        iVar2 = 0xff10521;
      }
      if (iVar8 == 1) {
        uVar5 = 0x1a56aba;
      }
      else if (iVar8 == 2) {
        uVar5 = 0x18ea2cc;
      }
      else {
        uVar5 = 0x18eb106;
      }
      FUN_00be53b0(param_1,uVar5,iVar2);
      bVar1 = true;
    }
    *(int *)(param_1 + 0x338) = *(int *)(param_1 + 0x338) + -1;
    iVar8 = *(int *)(param_1 + 0x338);
  }
  FUN_00be2440((int *)param_1,(void *)0x0,(void *)0x0);
  if (((bVar1) && (puVar6 = (undefined *)FUN_00b5b800(), puVar6 == &DAT_01654c05)) &&
     (*(int *)(param_1 + 0x178) != 0)) {
    pvVar7 = (void *)FUN_010212a0();
    FUN_00ff2810(*(void **)(param_1 + 0x178),param_1,pvVar7);
  }
  return;
}
#undef iStack_4

// FUN_00be60a0 @ 0x00be60a0 (SporeApp(V2).c:1270607) [frame, vcall_this]
void FUN_00be60a0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x80);
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
#define local_80 GHIDRA_FARR(undefined4, [12], 0x80)
#define local_50 GHIDRA_FARR(undefined4, [8], 0x50)
#define local_30 GHIDRA_FARR(undefined4, [8], 0x30)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if ((uint)((int)puVar1 - *(int *)this >> 7) < param_1) {
    FUN_00b63890(local_50);
    FUN_00b63890(local_30);
    local_10 = (int *)0x0;
    local_8 = (int *)0x0;
    FUN_00be2ee0(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 7),local_80);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 0xc0))((void *)(local_8));
    }
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 0xc0))((void *)(local_10));
    }
    FUN_00b638b0(local_30);
    FUN_00b638b0(local_50);
    return;
  }
  pvVar3 = (void *)(param_1 * 0x80 + *(int *)this);
  pvVar2 = do_copy_454860(puVar1,puVar1,pvVar3);
  FUN_00bda710((uint)pvVar2,*(uint *)((int)this + 4));
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)pvVar3 >> 7) * -0x80;
  return;
}
#undef local_80
#undef local_50
#undef local_30
#undef local_10
#undef local_8

// FUN_00be6310 @ 0x00be6310 (SporeApp(V2).c:1270646) [vcall_this]
#undef DAT_0168bd70
#undef DAT_0168bd74
#undef DAT_0168bd78
#define DAT_0168bd70 (*(undefined4 * *)GIMG(0x168bd70))
#define DAT_0168bd74 (*(int *)GIMG(0x168bd74))
#define DAT_0168bd78 (*(int *)GIMG(0x168bd78))
undefined4 * FUN_00be6310(undefined4 *param_1)
{
  int *this;
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  FUN_00c011c0(param_1);
  FUN_00c89630(param_1 + 0x48);
  FUN_00ac03d0(param_1 + 0x7d);
  param_1[0x83] = &PTR_FUN_013eb384;
  param_1[0x7d] = &PTR_LAB_014686dc;
  *param_1 = &PTR_FUN_014687d0;
  param_1[1] = &PTR_LAB_014687bc;
  param_1[0xd] = &PTR_LAB_01469cb8;
  param_1[0x48] = &PTR_LAB_014686f8;
  param_1[0x83] = &PTR_LAB_014686cc;
  param_1[0x84] = &_Src_01667bac;
  param_1[0x85] = &_Src_01667bac;
  param_1[0x86] = &DAT_01667bae;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  FUN_00b63890(param_1 + 0x8c);
  FUN_00b63890(param_1 + 0x94);
  FUN_00b63890(param_1 + 0x9c);
  param_1[0xa6] = 0;
  *(undefined1 *)(param_1 + 0xa8) = 0;
  param_1[0xa7] = 0xffffffff;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  param_1[0xc0] = 0;
  param_1[0xc1] = 0x42480000;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  *(undefined1 *)(param_1 + 0xb8) = 0;
  *(undefined1 *)((int)param_1 + 0x2e1) = 0;
  *(undefined1 *)((int)param_1 + 0x2e2) = 0;
  *(undefined1 *)((int)param_1 + 0x2e3) = 0;
  *(undefined1 *)(param_1 + 0xb9) = 0;
  *(undefined1 *)((int)param_1 + 0x2e5) = 0;
  *(undefined1 *)((int)param_1 + 0x2e6) = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  *(undefined1 *)(param_1 + 0xbf) = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0;
  param_1[200] = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = DAT_0168bd70;
  param_1[0xcc] = DAT_0168bd74;
  param_1[0xcd] = DAT_0168bd78;
  param_1[0xce] = 0x41200000;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  param_1[0xd2] = 0;
  puVar3 = param_1 + 0xdb;
  param_1[0xd9] = puVar3;
  param_1[0xd6] = puVar3;
  param_1[0xd5] = puVar3;
  param_1[0xd7] = param_1 + 0xfb;
  FUN_00afba10(param_1 + 0xfb);
  FUN_00afba10(param_1 + 0x114);
  FUN_00afba10(param_1 + 0x12d);
  *(undefined1 *)(param_1 + 0x146) = 1;
  *(undefined1 *)((int)param_1 + 0x519) = 0;
  param_1[0x14a] = 0;
  param_1[0x14b] = 0;
  param_1[0x14c] = 0;
  param_1[0x150] = 0xffffffff;
  param_1[0x14f] = 0;
  param_1[0x152] = 0;
  param_1[0x153] = 0;
  param_1[0x154] = 0;
  param_1[0x157] = 0;
  param_1[0x158] = 0;
  param_1[0x159] = 0;
  param_1[0x15e] = 0;
  param_1[0x15f] = 0;
  param_1[0x160] = 0;
  param_1[0x15f] = 0;
  *(undefined1 *)(param_1 + 0x160) = 0;
  param_1[0x161] = 0;
  puVar3 = param_1 + 0x15d;
  *puVar3 = puVar3;
  param_1[0x15e] = puVar3;
  *(undefined1 *)(param_1 + 0x163) = 0;
  param_1[0x164] = 0;
  param_1[0x165] = 0x2d;
  param_1[0x166] = 0x41a00000;
  param_1[0x167] = 0;
  param_1[0x16a] = 0;
  param_1[0x16b] = 0;
  param_1[0x16c] = 0;
  param_1[0x16b] = 0;
  *(undefined1 *)(param_1 + 0x16c) = 0;
  param_1[0x16d] = 0;
  puVar3 = param_1 + 0x169;
  *puVar3 = puVar3;
  param_1[0x16a] = puVar3;
  param_1[0x171] = 0;
  param_1[0x172] = 0;
  param_1[0x173] = 0;
  puVar3 = param_1 + 0x170;
  *puVar3 = puVar3;
  param_1[0x171] = puVar3;
  param_1[0x172] = 0;
  *(undefined1 *)(param_1 + 0x173) = 0;
  param_1[0x174] = 0;
  param_1[0x178] = 0;
  puVar3 = param_1 + 0x177;
  param_1[0x179] = 0;
  param_1[0x17a] = 0;
  *puVar3 = puVar3;
  param_1[0x178] = puVar3;
  param_1[0x179] = 0;
  *(undefined1 *)(param_1 + 0x17a) = 0;
  param_1[0x17b] = 0;
  FUN_00b63890(param_1 + 0x17e);
  this = param_1 + 0x186;
  *this = 0;
  param_1[0x187] = 0;
  param_1[0x188] = 0;
  param_1[0x18b] = 0;
  param_1[0x18c] = 0;
  param_1[0x18d] = 0;
  param_1[0x193] = 0;
  param_1[0x194] = 0;
  param_1[0x195] = 0;
  param_1[0x196] = 0;
  param_1[0x197] = 0;
  param_1[0x198] = 0;
  param_1[0x199] = 0;
  param_1[0x19a] = 0;
  param_1[0x19b] = 0;
  param_1[0x19c] = 0;
  param_1[0x19d] = 0;
  param_1[0x19e] = 0;
  param_1[0x19f] = 0;
  param_1[0x1a0] = 0;
  param_1[0x1a1] = 0;
  param_1[0x1a2] = 0;
  param_1[0x1a3] = 0;
  *(undefined1 *)(param_1 + 0x1a6) = 0;
  FUN_00b63890(param_1 + 0x1a8);
  *(undefined1 *)(param_1 + 0x1b0) = 0;
  FUN_00b63890(param_1 + 0x1b2);
  FUN_00b63890(param_1 + 0x1ba);
  FUN_00b63890(param_1 + 0x1c2);
  FUN_00b63890(param_1 + 0x1ca);
  param_1[0x1d2] = 0;
  param_1[0x1d3] = 0xffffffff;
  param_1[0x1d4] = 0;
  param_1[0x1d5] = 0xffffffff;
  param_1[0x1d6] = 0;
  param_1[0x1d7] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x1d8) = 0;
  *(undefined1 *)((int)param_1 + 0x761) = 0;
  *(undefined1 *)((int)param_1 + 0x762) = 0;
  param_1[0x1d9] = 0;
  param_1[0x1da] = 0;
  FUN_00b63890(param_1 + 0x1dc);
  FUN_00b63890(param_1 + 0x1e4);
  puVar3 = param_1 + 0x1ef;
  param_1[0x1f0] = 0;
  param_1[0x1f1] = 0;
  param_1[0x1f2] = 0;
  *puVar3 = puVar3;
  param_1[0x1f0] = puVar3;
  param_1[0x1f1] = 0;
  *(undefined1 *)(param_1 + 0x1f2) = 0;
  param_1[499] = 0;
  param_1[0x1f5] = 0;
  param_1[0x1fc] = 0;
  param_1[0x1fe] = 0;
  param_1[0x1ff] = 0;
  param_1[0x200] = 0;
  *(undefined1 *)(param_1 + 0x203) = 0;
  param_1[0x204] = 0;
  uVar2 = FUN_00a68fb0(&DAT_01601760,3);
  param_1[0x151] = uVar2;
  FUN_00bc30f0((int)(param_1 + 0x17e));
  FUN_00bc30f0((int)(param_1 + 0x1a8));
  FUN_00bc30f0((int)(param_1 + 0x1b2));
  FUN_00bc30f0((int)(param_1 + 0x1ba));
  FUN_00bc30f0((int)(param_1 + 0x1c2));
  FUN_00bc30f0((int)(param_1 + 0x1ca));
  FUN_00be60a0(this,4);
  local_4 = 0;
  do {
    iVar5 = *this + local_4;
    puVar3 = (undefined4 *)(iVar5 + 0x18);
    iVar4 = 2;
    do {
      puVar3[-6] = 0;
      puVar3[-4] = 0;
      *puVar3 = 0;
      puVar3[-2] = 0;
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    *(undefined1 *)(iVar5 + 0x20) = 0;
    *(undefined4 *)(iVar5 + 0x24) = 0;
    *(undefined4 *)(iVar5 + 0x28) = 0;
    *(undefined4 *)(iVar5 + 0x2c) = 0;
    piVar1 = *(int **)(iVar5 + 0x70);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(iVar5 + 0x70) = 0;
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
    *(undefined1 *)(iVar5 + 0x74) = 0;
    piVar1 = *(int **)(iVar5 + 0x78);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(iVar5 + 0x78) = 0;
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
    local_4 = local_4 + 0x80;
  } while (local_4 < 0x200);
  *(undefined1 *)(param_1 + 0x192) = 0;
  uVar2 = FUN_00a68fb0(&DAT_01601760,3);
  param_1[0x1fd] = uVar2;
  return param_1;
}
#undef DAT_0168bd70
#undef DAT_0168bd74
#undef DAT_0168bd78
#define DAT_0168bd70 (*(undefined4 *)GIMG(0x168bd70))
#define DAT_0168bd74 (*(undefined4 *)GIMG(0x168bd74))
#define DAT_0168bd78 (*(undefined4 *)GIMG(0x168bd78))

// FUN_00be6900 @ 0x00be6900 (SporeApp(V2).c:1270885) [frame, vcall_this]
#undef DAT_015fd918
#undef DAT_0168c330
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0168c330 (*(float *)GIMG(0x168c330))
void FUN_00be6900(void *this, int param_1_)
{
  GHIDRA_FRAME(0xa8);
  char param_1 = (char)param_1_;
  int *this_00;
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  void *this_01;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 *puVar10;
  float *pfVar11;
  float *pfVar12;
#define piStack_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define uStack_60 GHIDRA_FVAR(ushort, 0x60)
#define sStack_5e GHIDRA_FVAR(short, 0x5e)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define afStack_4c GHIDRA_FARR(float, [4], 0x4c)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define afStack_24 GHIDRA_FARR(float, [4], 0x24)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar6 = FUN_006a2660(DAT_015fd918,0x6414d84);
  local_a0 = 0;
  local_28 = iVar6;
  do {
    local_98 = iVar6;
    if (0 < iVar6) {
      do {
        this_01 = (void *)FUN_00b3d300();
        piVar7 = FUN_00b20c60(this_01,&DAT_018c88e4);
        if (piVar7 == (int *)0x0) {
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x175cdc9);
        }
        iVar6 = *(int *)(*(int *)((int)this + 0x528) + local_a0);
        uVar8 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
        FUN_00c6f770(piVar7,0x2ae5ba7,uVar8,iVar6);
        this_00 = piVar7 + 0x1c;
        (**(code **)(piVar7[0x1c] + 0x40))((void *)(piVar7 + 0x1c), 0x3f800000);
        FUN_00c88530(this_00,0x3f800000);
        (**(code **)*piVar7)((void *)(piVar7));
        piVar4 = *(int **)((int)this + 0x30c);
        if (piVar4 < *(int **)((int)this + 0x310)) {
          *(int **)((int)this + 0x30c) = piVar4 + 1;
          piVar9 = piVar7;
          if (piVar4 != (int *)0x0) {
            *piVar4 = (int)piVar7;
            (**(code **)*piVar7)((void *)(piVar7));
          }
        }
        else {
          FUN_00aea5d0((void *)((int)this + 0x308),piVar4,(int *)&piStack_a4);
          piVar9 = piStack_a4;
        }
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
        }
        FUN_00afae50((void *)((int)this + 0x450),(int)piVar7);
        if (*(char *)((int)this + 0x518) != '\0') {
          FUN_00be5180(this);
        }
        FUN_00bd9660(this,piVar7);
        if (param_1 != '\0') {
          piStack_a4 = (int *)0x0;
          piVar9 = (int *)FUN_0067ddd0();
          piVar4 = piStack_a4;
          if (piStack_a4 != (int *)0x0) {
            piStack_a4 = (int *)0x0;
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
          cVar5 = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0xaec03934,0,&piStack_a4);
          if (cVar5 != '\0') {
            uStack_5c = DAT_0168c354;
            uStack_58 = DAT_0168c358;
            uStack_54 = DAT_0168c35c;
            uStack_50 = 0x3f800000;
            fStack_90 = DAT_0168c330;
            uStack_8c = DAT_0168c334;
            uStack_88 = DAT_0168c338;
            uStack_80 = DAT_0168c33c;
            uStack_7c = DAT_0168c340;
            uStack_60 = 0;
            sStack_5e = 0;
            uStack_78 = DAT_0168c344;
            afStack_4c[0] = DAT_0168c330;
            uStack_70 = DAT_0168c348;
            afStack_4c[1] = (float)DAT_0168c334;
            afStack_4c[2] = (float)DAT_0168c338;
            afStack_4c[3] = (float)DAT_0168c33c;
            uStack_6c = DAT_0168c34c;
            uStack_3c = DAT_0168c340;
            uStack_38 = DAT_0168c344;
            uStack_68 = DAT_0168c350;
            uStack_34 = DAT_0168c348;
            uStack_30 = DAT_0168c34c;
            uStack_2c = DAT_0168c350;
            puVar10 = (undefined4 *)(**(code **)(*this_00 + 0x2c))((void *)(this_00));
            uStack_5c = *puVar10;
            uStack_58 = puVar10[1];
            uStack_54 = puVar10[2];
            uStack_60 = uStack_60 | 4;
            sStack_5e = sStack_5e + 1;
            pfVar11 = (float *)(**(code **)(*this_00 + 0x30))((void *)(this_00));
            fVar1 = *pfVar11;
            fVar2 = pfVar11[2];
            fVar3 = pfVar11[1];
            fStack_94 = fVar1 * fVar1;
            fStack_84 = fVar2 * fVar1;
            fStack_64 = pfVar11[3];
            fStack_74 = fStack_64 * fVar1;
            fStack_9c = fStack_64 * fVar2;
            afStack_24[0] = 1.0 - (fVar2 * fVar2 + fVar3 * fVar3) * 2.0;
            afStack_24[1] = (fStack_9c + fVar3 * fVar1) * 2.0;
            afStack_24[2] = (fStack_84 - fStack_64 * fVar3) * 2.0;
            afStack_24[3] = (fVar3 * fVar1 - fStack_9c) * 2.0;
            fStack_14 = 1.0 - (fVar2 * fVar2 + fStack_94) * 2.0;
            fStack_10 = (fStack_74 + fVar2 * fVar3) * 2.0;
            fStack_c = (fStack_64 * fVar3 + fStack_84) * 2.0;
            fStack_8 = (fVar2 * fVar3 - fStack_74) * 2.0;
            fStack_4 = 1.0 - (fVar3 * fVar3 + fStack_94) * 2.0;
            pfVar11 = afStack_24;
            pfVar12 = afStack_4c;
            for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
              *pfVar12 = *pfVar11;
              pfVar11 = pfVar11 + 1;
              pfVar12 = pfVar12 + 1;
            }
            uStack_60 = uStack_60 | 2;
            sStack_5e = sStack_5e + 1;
            (**(code **)(*piStack_a4 + 0x18))((void *)(piStack_a4), &uStack_60);
            (**(code **)(*piVar7 + 8))((void *)(piVar7), 0);
          }
          if (piStack_a4 != (int *)0x0) {
            (**(code **)(*piStack_a4 + 4))((void *)(piStack_a4));
          }
        }
        local_98 = local_98 + -1;
        iVar6 = local_28;
      } while (local_98 != 0);
    }
    local_a0 = local_a0 + 0xc;
  } while (local_a0 < 0x24);
  return;
}
#undef piStack_a4
#undef local_a0
#undef fStack_9c
#undef local_98
#undef fStack_94
#undef fStack_90
#undef uStack_8c
#undef uStack_88
#undef fStack_84
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef fStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef fStack_64
#undef uStack_60
#undef sStack_5e
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef afStack_4c
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef local_28
#undef afStack_24
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_015fd918
#undef DAT_0168c330
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0168c330 (*(undefined4 *)GIMG(0x168c330))

// FUN_00be6d90 @ 0x00be6d90 (SporeApp(V2).c:1271069) [frame, vcall_this]
#undef _DAT_0169c1e0
#define _DAT_0169c1e0 (*(undefined4 *)GIMG(0x169c1e0))
float10 FUN_00be6d90(int param_1)
{
  GHIDRA_FRAME(0xa8);
  int *piVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define local_80 GHIDRA_FARR(int, [32], 0x80)
  
  iVar4 = *(int *)(param_1 + 0x30c) - *(int *)(param_1 + 0x308) >> 2;
  fVar2 = (float)iVar4;
  if (iVar4 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar2 = fVar2 * _DAT_0169c1e0;
  local_98 = local_80;
  local_94 = local_80;
  if (&local_98 != (int **)(param_1 + 0x354)) {
    FUN_00e25bd0(&local_98,local_80,local_80);
    FUN_00bdf600(&local_98,*(int **)(param_1 + 0x354),*(int **)(param_1 + 0x358));
  }
  local_a0 = 0.0;
  piVar5 = local_98;
  if (local_98 != local_94) {
    do {
      iVar4 = FUN_008e7f80(*piVar5 + 0x588);
      if (iVar4 != 2) {
        fVar6 = (float10)FUN_00bd0110((int *)*piVar5);
        local_a0 = (float)(fVar6 * (float10)0.5 + (float10)local_a0);
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != local_94);
  }
  piVar1 = *(int **)(param_1 + 0x344);
  local_a4 = 0.0;
  piVar3 = local_94;
  for (piVar5 = *(int **)(param_1 + 0x340); local_94 = piVar3, piVar5 != piVar1; piVar5 = piVar5 + 1
      ) {
    iVar4 = FUN_008e7f80(*piVar5 + 0x120);
    if (iVar4 != 2) {
      fVar6 = (float10)(**(code **)(*(int *)*piVar5 + 0x5c))((void *)(*piVar5));
      local_a4 = (float)(fVar6 * (float10)1.2 + (float10)local_a4);
    }
    piVar3 = local_94;
  }
  local_a4 = local_a4 + local_a0 + fVar2 + 500.0;
  piVar5 = local_98;
  if (*(char *)(*(int *)(param_1 + 0x590) + 0x8a) == '\0') {
    local_a4 = local_a4 * 2.0;
  }
  for (; piVar5 < piVar3; piVar5 = piVar5 + 1) {
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
    }
  }
  if ((local_98 != (int *)0x0) && (local_98 != local_80)) {
    FUN_00f47380((int)local_98);
  }
  return (float10)local_a4;
}
#undef local_a4
#undef local_a0
#undef local_98
#undef local_94
#undef local_80
#undef _DAT_0169c1e0

// FUN_00be6f40 @ 0x00be6f40 (SporeApp(V2).c:1271138) [ci_lift, unknown_ret]
undefined4 FUN_00be6f40_ghidra(int *param_1)
{
  FUN_00be5180(param_1);
  *(undefined1 *)(param_1 + 0x146) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00be6f60 @ 0x00be6f60 (SporeApp(V2).c:1271148)
void FUN_00be6f60(int *param_1)
{
  void *this;
  int *piVar1;
  
  FUN_00c88510(param_1);
  piVar1 = param_1 + -0x48;
  FUN_00be5180(piVar1);
  this = (void *)FUN_00b3d480();
  FUN_00ac8d40(this,(int)piVar1);
  return;
}

// FUN_00be6f90 @ 0x00be6f90 (SporeApp(V2).c:1271164) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
undefined4 FUN_00be6f90_ghidra(ushort *param_1)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_0137e8e0();
  int *piVar1;
  char cVar2;
  void *this;
  undefined *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  float *pfVar6;
  int *piVar7;
  char *this_00;
  ushort *unaff_EBX;
  int iVar8;
  int iVar9;
  float unaff_EDI;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 *puVar16;
  float fVar17;
  ushort *puVar18;
  float fVar19;
  int iVar20;
#define local_c0 GHIDRA_FVAR(int *, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define piStack_b8 GHIDRA_FVAR(int *, 0xb8)
#define piStack_b4 GHIDRA_FVAR(int *, 0xb4)
#define local_a8 GHIDRA_FVAR(ushort *, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define iStack_90 GHIDRA_FVAR(int, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define auStack_84 GHIDRA_FARR(undefined1, [4], 0x84)
#define auStack_80 GHIDRA_FARR(undefined1, [24], 0x80)
#define auStack_68 GHIDRA_FARR(undefined1, [4], 0x68)
#define auStack_64 GHIDRA_FARR(undefined4, [25], 0x64)
  
  local_a8 = param_1;
  FUN_00bdaf50((int *)param_1);
  FUN_00bd9710((int)param_1);
  FUN_00bdbaa0((int)param_1);
  puVar18 = param_1;
  this = (void *)FUN_00b3d480();
  FUN_00ac8d40(this,(int)puVar18);
  FUN_00bdaea0((int)param_1);
  FUN_00bd88c0((int *)param_1);
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c05) {
    if (DAT_0167a60c == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
      if (puVar4 == (undefined4 *)0x0) {
        DAT_0167a60c = (undefined4 *)0x0;
      }
      else {
        DAT_0167a60c = FUN_00ae5c30(puVar4);
      }
    }
    *(undefined1 *)(DAT_0167a60c + 0x2a) = 1;
  }
  piVar7 = *(int **)(param_1 + 400);
  if (piVar7 != (int *)0x0) {
    iVar20 = piVar7[0xd];
    uVar5 = (**(code **)(*piVar7 + 0x8c))((void *)(piVar7));
    (**(code **)(iVar20 + 0x38))(uVar5);
  }
  local_9c = 0.0;
  local_98 = 0.0;
  local_94 = 0;
  local_c0 = (int *)ghidra_f2p((*(float *)(*(int *)(param_1 + 0x192) + 0x25c) + 16.0));
  pfVar6 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x192) + 0x34) + 0x2c))((void *)(*(int *)(param_1 + 0x192) + 0x34));
  fStack_bc = *pfVar6;
  piStack_b8 = (int *)ghidra_f2p(pfVar6[1]);
  piStack_b4 = (int *)ghidra_f2p(pfVar6[2]);
  FUN_00afba10(auStack_64);
  puVar16 = auStack_84;
  fVar19 = 0.0;
  puVar4 = (undefined4 *)(**(code **)(*(int *)(*(int *)(param_1 + 0x192) + 0x34) + 0x5c))((void *)(*(int *)(param_1 + 0x192) + 0x34));
  FUN_00af9cf0(auStack_68,&local_c0,unaff_EBX,puVar4,puVar16);
  FUN_00afef10(auStack_68,1,8.0);
  piVar7 = (int *)FUN_00b3d240();
  fVar17 = 0.0;
  fVar15 = 0.0;
  (**(code **)(*piVar7 + 0x48))((void *)(piVar7), &local_c0,unaff_EBX,&fStack_a0,0);
  iVar9 = (int)piStack_b4 - (int)piStack_b8 >> 2;
  iVar20 = 0;
  if (0 < iVar9) {
    do {
      iVar8 = 0;
      piVar7 = (int *)piStack_b8[iVar20];
      if ((piVar7 != (int *)0x0) &&
         (local_c0 = (int *)(**(code **)(*piVar7 + 0xb8))((void *)(piVar7), &LAB_0137e8e0), local_c0 != (int *)0x0)) {
        local_94 = 0;
        iStack_90 = 0;
        uStack_8c = 0;
        pfVar6 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
        fVar12 = *pfVar6 - fVar17;
        fVar13 = pfVar6[1] - fVar19;
        fVar14 = pfVar6[2] - unaff_EDI;
        fStack_bc = fVar12 * fVar12 + fVar13 * fVar13 + fVar14 * fVar14 + 1e-08;
        fStack_a4 = SQRT(fStack_bc);
        fVar11 = 1.0 / fStack_a4;
        fStack_a0 = fVar11 * fVar12 * fVar15 + fVar17;
        local_9c = fVar19 + fVar11 * fVar13 * fVar15;
        local_98 = unaff_EDI + fVar11 * fVar14 * fVar15;
        FUN_00afeff0(auStack_80,&fStack_a0,&local_94);
        iVar10 = iStack_90 - local_94 >> 2;
        if (0 < iVar10) {
          do {
            this_00 = (char *)FUN_00af9ff0(auStack_80,*(uint *)(local_94 + iVar8 * 4));
            if (((this_00 != (char *)0x0) && (*this_00 == '\0')) &&
               (cVar2 = FUN_00c9e940(local_c0,(float *)(this_00 + 0xc)), cVar2 != '\0')) {
              FUN_00afa030(this_00,local_c0);
              (**(code **)(*piVar7 + 0x38))((void *)(piVar7), this_00 + 0xc);
              break;
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar10);
        }
        if (iVar8 == iVar10) {
          (**(code **)(*piVar7 + 0x38))((void *)(piVar7), &fStack_a0);
        }
        param_1 = unaff_EBX;
        if ((local_94 != 0) && (*(int *)(local_94 + -4) != 0)) {
          FUN_00f47380(local_94);
        }
      }
      iVar20 = iVar20 + 1;
    } while (iVar20 < iVar9);
  }
  FUN_00cac360(fVar17,fVar19,unaff_EDI,fVar15);
  if (*(char *)((int)param_1 + 0x761) != '\0') {
    FUN_00be5dd0(param_1);
    *(undefined1 *)((int)param_1 + 0x761) = 0;
  }
  FUN_00afbad0((int)auStack_80);
  piVar1 = piStack_b4;
  for (piVar7 = piStack_b8; piVar7 < piVar1; piVar7 = piVar7 + 1) {
    if ((int *)*piVar7 != (int *)0x0) {
      (**(code **)(*(int *)*piVar7 + 0xc0))((void *)(*piVar7));
    }
  }
  if ((piStack_b8 != (int *)0x0) && (piStack_b8[-1] != 0)) {
    FUN_00f47380((int)piStack_b8);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c0
#undef fStack_bc
#undef piStack_b8
#undef piStack_b4
#undef local_a8
#undef fStack_a4
#undef fStack_a0
#undef local_9c
#undef local_98
#undef local_94
#undef iStack_90
#undef uStack_8c
#undef auStack_84
#undef auStack_80
#undef auStack_68
#undef auStack_64
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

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

// FUN_00be73d0 @ 0x00be73d0 (SporeApp(V2).c:1271346) [ci_lift, vcall_unknown_this]
void FUN_00be73d0_ghidra(void *this, int param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != *(int *)((int)this + 0x540)) {
    *(int *)((int)this + 0x540) = param_1;
    if (*(int *)((int)this + 0x324) != 0) {
      *(undefined1 *)(*(int *)((int)this + 0x324) + 0x108) = param_2;
      iVar3 = **(int **)((int)this + 0x324);
      uVar2 = FUN_00bebc90(param_1,(*(int **)((int)this + 0x324))[0xd3]);
      (**(code **)(iVar3 + 0x60))(uVar2);
    }
    FUN_00be5180(this);
    FUN_00be5dd0(this);
  }
  iVar3 = 0;
  iVar4 = *(int *)((int)this + 0x358) - *(int *)((int)this + 0x354) >> 2;
  if (0 < iVar4) {
    do {
      iVar1 = *(int *)(*(int *)((int)this + 0x354) + iVar3 * 4);
      if (iVar1 != 0) {
        FUN_00bd0000(iVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  if (*(int *)((int)this + 0x590) != 0) {
    FUN_00bf2660(*(int *)((int)this + 0x590));
  }
  return;
}

// FUN_00be7aa0 @ 0x00be7aa0 (SporeApp(V2).c:1271384)
void FUN_00be7aa0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  undefined4 uVar3;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 8;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00be0d70(puVar1,puVar1 + -8);
    }
    FUN_00be0ed0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -8),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    FUN_0050d4e0(param_1 + 3,param_2 + 3);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 5;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00be7b59;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 << 5,"Simulator",0);
LAB_00be7b59: ;
  puVar1 = *(undefined4 **)this;
  this_00 = (void *)FUN_00be0dd0(puVar1,param_1,local_8);
  FUN_00bda890((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00be0d70(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = FUN_00be0dd0(param_1,puVar1,(undefined4 *)((int)this_00 + 0x20));
  FUN_00bda890((int)param_1,(int)puVar1,(int)this_00 + 0x20);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 *)((int)this + 4) = uVar3;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 8;
  return;
}

// FUN_00be7bf0 @ 0x00be7bf0 (SporeApp(V2).c:1271451) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0167a60c
#undef DAT_0168bd70
#undef DAT_0168bd74
#undef DAT_0168bd78
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
#define DAT_0168bd70 (*(undefined4 * *)GIMG(0x168bd70))
#define DAT_0168bd74 (*(int *)GIMG(0x168bd74))
#define DAT_0168bd78 (*(int *)GIMG(0x168bd78))
void FUN_00be7bf0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_00be7cd0();
  extern uint LAB_00be8313();
  undefined4 stack0xffffff68;
  undefined4 stack0xffffff6c;
  undefined4 stack0xffffff70;
  undefined4 stack0xffffff78;
  undefined4 stack0xffffff7c;
  undefined4 uVar1;
  undefined1 uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  void *pvVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  float *pfVar13;
  int *piVar14;
  float *pfVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  float fVar20;
  undefined4 unaff_retaddr;
  float fVar21;
  undefined4 **ppuVar22;
  undefined1 *puVar23;
  undefined4 uVar24;
  int *piVar25;
  undefined4 uVar26;
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define puStack_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define auStack_5c GHIDRA_FARR(undefined1, [4], 0x5c)
#define auStack_58 GHIDRA_FARR(undefined1, [8], 0x58)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar19 = (int *)0x0;
  FUN_00b18550(param_1,(int *)0x0);
  FUN_00b3d290();
  FUN_00ac1500();
  puVar5 = (undefined *)FUN_00b5b800();
  if ((puVar5 == &DAT_01654c05) || (*(char *)(param_1[0x164] + 0x8a) == '\0')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  *(undefined1 *)((int)param_1 + 0x519) = uVar2;
  local_70 = (int *)0x0;
  cVar3 = '\0';
  local_6c = 0.0;
  do {
    uVar26 = 0x3d5c325;
    pvVar6 = (void *)FUN_00b3d300();
    piVar7 = FUN_00b20c60(pvVar6,uVar26);
    piVar18 = piVar19;
    if (piVar7 != piVar19) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      piVar18 = piVar7;
      local_70 = piVar7;
      if (piVar19 != (int *)0x0) {
        (**(code **)(*piVar19 + 4))((void *)(piVar19));
      }
    }
    piVar19 = piVar18;
    FUN_00bd8500(piVar19,cVar3,param_1);
    piVar18 = (int *)param_1[0x18c];
    if (piVar18 < (int *)param_1[0x18d]) {
      param_1[0x18c] = (int)(piVar18 + 1);
      if (piVar18 == (int *)0x0) goto LAB_00be7cc4;
      *piVar18 = (int)piVar19;
      if (piVar19 != (int *)0x0) {
        (**(code **)*piVar19)((void *)(piVar19));
        goto LAB_00be7cc4;
      }
LAB_00be7cd0: ;
      piVar18 = (int *)0x0;
    }
    else {
      FUN_00aea5d0(param_1 + 0x18b,piVar18,(int *)&local_70);
      piVar19 = local_70;
LAB_00be7cc4: ;
      if (piVar19 == (int *)0x0) goto LAB_00be7cd0;
      piVar18 = piVar19 + 0x40;
    }
    piVar7 = *(int **)(param_1[0x186] + 0x78 + (int)local_6c);
    puStack_68 = (undefined4 *)(param_1[0x186] + 0x78 + (int)local_6c);
    if (piVar18 != piVar7) {
      if (piVar18 != (int *)0x0) {
        (**(code **)(*piVar18 + 0xbc))((void *)(piVar18));
      }
      *puStack_68 = piVar18;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0xc0))((void *)(piVar7));
      }
    }
    cVar3 = cVar3 + '\x01';
    local_6c = (float)((int)local_6c + 0x80);
  } while ((uint)local_6c < 0x200);
  if (piVar19 != (int *)0x0) {
    (**(code **)(*piVar19 + 4))((void *)(piVar19));
  }
  piVar19 = param_1 + 0x48;
  puVar23 = auStack_58;
  piVar18 = param_1 + 0xfb;
  puVar8 = (undefined4 *)(**(code **)(param_1[0x48] + 0x5c))((void *)(param_1 + 0x48));
  uVar26 = 0x42700000;
  puVar9 = (undefined4 *)(**(code **)(*piVar19 + 0x2c))((void *)(piVar19));
  FUN_00af9cf0(piVar18,puVar9,uVar26,puVar8,puVar23);
  iVar17 = 0;
  FUN_00afef10(piVar18,0,12.0);
  iStack_50 = 0;
  puStack_4c = (undefined4 *)0x0;
  puStack_48 = (undefined4 *)0x0;
  iVar10 = FUN_00bd8a00((int)param_1);
  if (0 < iVar10) {
    do {
      puVar8 = (undefined4 *)(**(code **)(*piVar19 + 0x2c))((void *)(piVar19));
      if (puStack_4c < puStack_48) {
        puVar9 = puStack_4c + 3;
        if (puStack_4c != (undefined4 *)0x0) {
          *puStack_4c = *puVar8;
          puStack_4c[1] = puVar8[1];
          puStack_4c[2] = puVar8[2];
        }
      }
      else {
        FUN_004b5ad0(&iStack_50,puStack_4c,puVar8);
        puVar9 = puStack_4c;
      }
      puStack_4c = puVar9;
      iVar17 = iVar17 + 1;
      iVar10 = FUN_00bd8a00((int)param_1);
    } while (iVar17 < iVar10);
  }
  FUN_00afec00(piVar18,&iStack_50,0x41400000);
  puVar23 = auStack_5c;
  uVar24 = 0;
  puVar8 = (undefined4 *)(**(code **)(*piVar19 + 0x5c))((void *)(piVar19));
  uVar26 = 0x42000000;
  puVar9 = (undefined4 *)(**(code **)(*piVar19 + 0x2c))((void *)(piVar19));
  FUN_00af9cf0(param_1 + 0x114,puVar9,uVar26,puVar8,puVar23);
  FUN_00afef10(param_1 + 0x114,0,4.0);
  puVar5 = &DAT_018c7c97;
  pvVar6 = (void *)FUN_00b3d300();
  piVar7 = FUN_00b20c60(pvVar6,puVar5);
  piVar18 = (int *)param_1[0xc9];
  if (piVar7 != piVar18) {
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    param_1[0xc9] = (int)piVar7;
    if (piVar18 != (int *)0x0) {
      (**(code **)(*piVar18 + 4))((void *)(piVar18));
    }
  }
  *(undefined4 *)(param_1[0xc9] + 0x34c) = unaff_retaddr;
  piVar18 = param_1;
  uVar16 = uStack_4;
  (**(code **)(*(int *)param_1[0xc9] + 0x54))();
  pfVar15 = (float *)(param_1 + 0xcb);
  fVar21 = 70.0;
  pfVar13 = pfVar15;
  pfVar11 = (float *)(**(code **)(*piVar19 + 0x2c))((void *)(piVar19));
  pvVar6 = (void *)FUN_00b3d350();
  cVar3 = FUN_00b8bb70(pvVar6,pfVar11,fVar21,pfVar13);
  if (cVar3 == '\0') {
    *pfVar15 = ghidra_p2f((void *)(DAT_0168bd70));
    param_1[0xcc] = DAT_0168bd74;
    param_1[0xcd] = DAT_0168bd78;
    piVar19 = (int *)(uint)(*(char *)((int)param_1 + 0x519) == '\0');
    (**(code **)(*(int *)param_1[0xc9] + 0x68))();
  }
  else {
    FUN_00bec190((void *)param_1[0xc9],&puStack_68);
    fStack_64 = (float)param_1[0xcc] - fStack_64;
    fStack_60 = (float)param_1[0xcd] - fStack_60;
    fVar20 = *pfVar15 - ghidra_p2f((void *)(puStack_68));
    iVar10 = 0;
    fVar21 = 1.0 / SQRT(fVar20 * fVar20 + fStack_60 * fStack_60 + fStack_64 * fStack_64 + 1e-08);
    local_70 = (int *)ghidra_f2p((fStack_64 * fVar21 * 8.0));
    local_6c = fStack_60 * fVar21 * 8.0;
    do {
      uVar12 = FUN_00c9e8e0(1,pfVar15);
      if ((char)uVar12 != '\0') break;
      *pfVar15 = fVar21 * fVar20 * 8.0 + *pfVar15;
      param_1[0xcc] = (int)(ghidra_p2f((void *)(local_70)) + (float)param_1[0xcc]);
      iVar10 = iVar10 + 1;
      param_1[0xcd] = (int)(local_6c + (float)param_1[0xcd]);
    } while (iVar10 < 10);
    ppuVar22 = &puStack_68;
    pfVar13 = pfVar15;
    pvVar6 = (void *)FUN_00b3d350();
    pfVar13 = (float *)FUN_00b81630(pvVar6,(float *)ppuVar22,pfVar13);
    *pfVar15 = *pfVar13;
    param_1[0xcc] = (int)pfVar13[1];
    param_1[0xcd] = (int)pfVar13[2];
    piVar19 = (int *)((*(char *)((int)param_1 + 0x519) == '\0') + 2);
    (**(code **)(*(int *)param_1[0xc9] + 0x68))();
  }
  puVar5 = (undefined *)FUN_00b5b800();
  if (puVar5 == &DAT_01654c05) {
    if ((char)uStack_4 != '\0') goto LAB_00be8313;
  }
  else if ((char)uStack_4 != '\0') {
    iVar10 = *(int *)(param_1[0xc9] + 0x254);
    iVar17 = *(int *)(param_1[0xc9] + 0x110);
    uVar26 = *(undefined4 *)(iVar17 + iVar10 * 0xc);
    uVar1 = *(undefined4 *)(iVar17 + 8 + iVar10 * 0xc);
    puStack_68 = *(undefined4 **)(iVar17 + iVar10 * 0xc + 4);
    piVar7 = (int *)PropertyManager();
    cVar3 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), uVar26,uVar1,&stack0xffffff7c);
    if (cVar3 != '\0') {
      puStack_48 = DAT_0168bd70;
      iStack_44 = DAT_0168bd74;
      iStack_40 = DAT_0168bd78;
      uStack_3c = 0x3f800000;
      puStack_4c = (undefined4 *)0x0;
      uStack_38 = DAT_0168c360;
      uStack_30 = DAT_0168c368;
      uStack_34 = DAT_0168c364;
      uStack_24 = DAT_0168c374;
      uStack_2c = DAT_0168c36c;
      local_70 = DAT_0168c380;
      piStack_18 = DAT_0168c380;
      uStack_20 = DAT_0168c378;
      uStack_28 = DAT_0168c370;
      uStack_1c = DAT_0168c37c;
      FUN_00c897e0((void *)(param_1[0xc9] + 0x34),(ushort *)&puStack_4c);
      piVar7 = (int *)param_1[0xc9];
      piVar14 = (int *)PropertyManager();
      iVar10 = *piVar14;
      uVar26 = (**(code **)(*piVar7 + 0x6c))((void *)(piVar7), uVar1,&stack0xffffff78);
      uVar26 = FUN_00bebd00(uVar26);
      cVar3 = (**(code **)(iVar10 + 0x2c))(uVar26);
      if (cVar3 != '\0') {
        iVar10 = FUN_00b3d350();
        iVar10 = (**(code **)(**(int **)(iVar10 + 0x24) + 0x54))((void *)(*(int *)(iVar10 + 0x24)), auStack_58,uVar16);
        param_1[0xba] = iVar10;
      }
      iVar10 = FUN_00b3d350();
      iVar17 = (**(code **)(**(int **)(iVar10 + 0x24) + 0x54))((void *)(*(int *)(iVar10 + 0x24)), auStack_58,uVar24);
      iVar10 = param_1[0xbc];
      param_1[0xbb] = iVar17;
      if (iVar10 != 0) {
        *(int *)(iVar10 + 0xbc) = param_1[0xba];
        *(int *)(iVar10 + 0xc0) = iVar17;
      }
    }
    if (DAT_0167a60c == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
      if (puVar8 == (undefined4 *)0x0) {
        DAT_0167a60c = (undefined4 *)0x0;
      }
      else {
        DAT_0167a60c = FUN_00ae5c30(puVar8);
      }
    }
    *(undefined1 *)(DAT_0167a60c + 4) = 1;
  }
  *(undefined1 *)(param_1[0xc9] + 0x350) = 1;
LAB_00be8313: ;
  uVar26 = 0x244fb08;
  pvVar6 = (void *)FUN_00b3d300();
  piVar14 = FUN_00b20c60(pvVar6,uVar26);
  piVar7 = (int *)param_1[0xca];
  if (piVar14 != piVar7) {
    if (piVar14 != (int *)0x0) {
      (**(code **)*piVar14)((void *)(piVar14));
    }
    param_1[0xca] = (int)piVar14;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  (**(code **)(*(int *)param_1[0xca] + 0x54))(param_1 + 0x48);
  uVar26 = 0x18ea1eb;
  pvVar6 = (void *)FUN_00b3d300();
  piVar14 = FUN_00b20c60(pvVar6,uVar26);
  piVar7 = (int *)param_1[200];
  if (piVar14 != piVar7) {
    if (piVar14 != (int *)0x0) {
      (**(code **)*piVar14)((void *)(piVar14));
    }
    param_1[200] = (int)piVar14;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  FUN_00be1ef0(param_1,(int *)param_1[200],1);
  FUN_00be5180(param_1);
  (**(code **)(*param_1 + 0x84))((void *)(param_1));
  FUN_00c00490(param_1);
  puVar8 = (undefined4 *)param_1[0x14b];
  piVar7 = param_1 + 0x14a;
  uVar12 = ((int)puVar8 - param_1[0x14a]) / 0xc;
  if (uVar12 < 3) {
    local_70 = (int *)0x0;
    local_6c = 0.0;
    puStack_68 = (undefined4 *)0x0;
    FUN_00541030(piVar7,puVar8,3 - uVar12,&local_70);
  }
  else {
    iVar10 = (int)((ulonglong)((longlong)((int)puVar8 - (param_1[0x14a] + 0x24)) * -0x2aaaaaab) >>
                  0x20);
    param_1[0x14b] = param_1[0x14b] + ((iVar10 >> 1) - (iVar10 >> 0x1f)) * 0xc;
  }
  puVar8 = (undefined4 *)*piVar7;
  *puVar8 = 0x4b44c8c9;
  puVar8[1] = 0;
  puVar8[2] = 0;
  iVar10 = *piVar7;
  *(undefined4 *)(iVar10 + 0xc) = 0x14b55883;
  *(undefined4 *)(iVar10 + 0x10) = 0;
  *(undefined4 *)(iVar10 + 0x14) = 0;
  iVar10 = *piVar7;
  *(undefined4 *)(iVar10 + 0x18) = 0x7c6c1c1b;
  *(undefined4 *)(iVar10 + 0x1c) = 0;
  *(undefined4 *)(iVar10 + 0x20) = 0;
  piVar25 = (int *)0x0;
  piVar14 = (int *)PropertyManager();
  if (piVar25 != (int *)0x0) {
    (**(code **)(*piVar25 + 4))((void *)(piVar25));
  }
  uVar26 = 0x44a98658;
  cVar3 = (**(code **)(*piVar14 + 0x2c))((void *)(piVar14), 0x44a98658,0,&stack0xffffff70);
  if (cVar3 != '\0') {
    uVar24 = FUN_006a0ae0(piVar19,(int *)0x4471acd,(int)&stack0xffffff6c,&stack0xffffff68,uVar26);
    if (((char)uVar24 != '\0') && (0 < (int)uVar16)) {
      iVar10 = FUN_00a68fb0(&DAT_01601760,uVar16);
      piVar14 = (int *)*piVar7;
      *piVar14 = piVar18[iVar10 * 3];
      piVar14[1] = piVar18[iVar10 * 3 + 1];
      piVar14[2] = piVar18[iVar10 * 3 + 2];
    }
    uVar24 = FUN_006a0ae0(piVar19,(int *)0x4471ace,(int)&stack0xffffff6c,&stack0xffffff68,uVar26);
    if (((char)uVar24 != '\0') && (0 < (int)uVar16)) {
      iVar17 = FUN_00a68fb0(&DAT_01601760,uVar16);
      iVar10 = *piVar7;
      piVar14 = piVar18 + iVar17 * 3;
      *(int *)(iVar10 + 0xc) = *piVar14;
      *(int *)(iVar10 + 0x10) = piVar14[1];
      *(int *)(iVar10 + 0x14) = piVar14[2];
    }
    uVar26 = FUN_006a0ae0(piVar19,(int *)0x4471acf,(int)&stack0xffffff6c,&stack0xffffff68,uVar26);
    if (((char)uVar26 != '\0') && (0 < (int)uVar16)) {
      iVar17 = FUN_00a68fb0(&DAT_01601760,uVar16);
      iVar10 = *piVar7;
      *(int *)(iVar10 + 0x18) = piVar18[iVar17 * 3];
      *(int *)(iVar10 + 0x1c) = piVar18[iVar17 * 3 + 1];
      *(int *)(iVar10 + 0x20) = piVar18[iVar17 * 3 + 2];
    }
  }
  puVar5 = (undefined *)FUN_00b5b800();
  if (((puVar5 == &DAT_01654c05) && (cVar3 = (**(code **)(param_1[0x48] + 0x58))((void *)(param_1 + 0x48)), cVar3 == '\0'))
     && ((iVar10 = FUN_01021260(), iVar10 == 0 ||
         ((iVar10 = FUN_00c71e30(iVar10), iVar10 == 0 || (bVar4 = FUN_00c308b0(iVar10), !bVar4))))))
  {
    FUN_00be6900(param_1,'\0');
  }
  piVar18 = param_1;
  iVar10 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  pfVar15 = (float *)(**(code **)(param_1[0x48] + 0x2c))((void *)(param_1 + 0x48));
  pvVar6 = (void *)FUN_00b3d350();
  uVar16 = FUN_00b7ea80(pvVar6,pfVar15);
  pvVar6 = (void *)FUN_00b3d350();
  FUN_00b841a0(pvVar6,uVar16,iVar10,piVar18);
  FUN_00bd8000((int)param_1);
  if (piVar19 != (int *)0x0) {
    (**(code **)(*piVar19 + 4))((void *)(piVar19));
  }
  if ((local_70 != (int *)0x0) && (local_70[-1] != 0)) {
    FUN_00f47380((int)local_70);
  }
  return;
}
#undef local_70
#undef local_6c
#undef puStack_68
#undef fStack_64
#undef fStack_60
#undef auStack_5c
#undef auStack_58
#undef iStack_50
#undef puStack_4c
#undef puStack_48
#undef iStack_44
#undef iStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef piStack_18
#undef uStack_4
#undef DAT_0167a60c
#undef DAT_0168bd70
#undef DAT_0168bd74
#undef DAT_0168bd78
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))
#define DAT_0168bd70 (*(undefined4 *)GIMG(0x168bd70))
#define DAT_0168bd74 (*(undefined4 *)GIMG(0x168bd74))
#define DAT_0168bd78 (*(undefined4 *)GIMG(0x168bd78))

// FUN_00be88d0 @ 0x00be88d0 (SporeApp(V2).c:1271954) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00be88d0_ghidra(void *this, int param_1, int param_2_, int param_3_)
{
  GHIDRA_FRAME(0x70);
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  extern uint LAB_00be8ebb();
  extern uint LAB_00be9200();
  char cVar1;
  char cVar2;
  bool bVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  undefined *puVar7;
  ushort *puVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 uVar13;
  void *pvVar14;
  float *pfVar15;
  uint *puVar16;
  uint *puVar17;
  int iVar18;
  undefined4 unaff_ESI;
  int iVar19;
  bool bVar20;
  int **ppiVar21;
  undefined4 *puVar22;
  undefined4 uVar23;
  undefined1 uVar24;
  undefined4 uVar25;
#define piStack_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define ppuStack_4c GHIDRA_FVAR(undefined **, 0x4c)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define pvStack_38 GHIDRA_FVAR(void *, 0x38)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  local_6c = *(int **)((int)this + 0x590);
  *(undefined1 *)((int)this + 0x2e0) = 0;
  if (local_6c != (int *)0x0) {
    (**(code **)*local_6c)((void *)(local_6c));
  }
  iVar5 = param_1;
  pvVar4 = (void *)FUN_00b3d300();
  piStack_70 = FUN_00b25f40(pvVar4,iVar5);
  iVar5 = (**(code **)(**(int **)((int)this + 0x590) + 0x4c))((void *)(*(int *)((int)this + 0x590)));
  piVar12 = (int *)((int)this + 0x120);
  cVar1 = (**(code **)(*piVar12 + 0x58))((void *)(piVar12));
  piVar6 = (int *)FUN_00b3d300();
  piVar6 = FUN_00b25fb0(piVar6);
  bVar20 = piStack_70 == piVar6;
  pvVar4 = (void *)FUN_00b3d2c0();
  FUN_00d00a70(pvVar4,iVar5,param_1,1);
  puVar7 = (undefined *)FUN_00b5b800();
  if (puVar7 == &DAT_01654c05) {
    FUN_00bd8fe0(this,iVar5,param_1);
  }
  piVar6 = local_6c;
  FUN_00bf45f0(local_6c,this,0);
  FUN_00bf4370(piStack_70,this);
  iVar5 = *(int *)((int)this + 0x29c);
  if (iVar5 == 0) {
    piStack_70[0x130] = piStack_70[0x130] + 1;
  }
  else if (iVar5 == 1) {
    piStack_70[0x131] = piStack_70[0x131] + 1;
  }
  else if (iVar5 == 2) {
    piStack_70[0x132] = piStack_70[0x132] + 1;
  }
  *(bool *)((int)this + 0x33c) = bVar20;
  if (bVar20) {
    *(undefined1 *)((int)this + 0x518) = 1;
  }
  else {
    *(undefined1 *)((int)this + 0x58c) = 0;
  }
  puVar7 = (undefined *)FUN_00b5b800();
  if (puVar7 == &DAT_01654c04) {
    puVar8 = (ushort *)(**(code **)(*(int *)((int)this + 0x34) + 4))((void *)((int)this + 0x34));
    uVar9 = EA_Hash_FNV1_String16(puVar8,0x811c9dc5,1);
    cVar2 = '\0';
    iVar5 = 0x38320b95;
    pvVar4 = (void *)FUN_00b3d3e0();
    FUN_00dd7620(pvVar4,iVar5,cVar2,uVar9);
    if (cVar1 == '\0') {
      if (bVar20) {
        piVar10 = (int *)SP_MessageServer();
        (**(code **)(*piVar10 + 0x14))((void *)(piVar10), 0x6579712,0x2887b6de,0);
        cVar2 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
        if ((cVar2 == '\0') &&
           ((*(int *)((int)this + 0x29c) == 0 || (*(int *)((int)this + 0x29c) == 1)))) {
          FUN_00bf0be0(piStack_70,this);
        }
      }
      else {
        FUN_00bf0b70(piStack_70,this);
      }
    }
    else if ((!bVar20) && (cVar2 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6)), cVar2 == '\0')) {
      FUN_00bf0b00(piStack_70,this);
    }
    if (*(char *)((int)this + 0x33c) == '\0') {
      iVar5 = FUN_00bf0f40((int)piStack_70);
      if ((iVar5 != 1) || (iVar5 = FUN_00a68fb0(&DAT_01601760,100), iVar5 < 0x32)) {
        uVar24 = 0;
        iVar5 = FUN_00bf0f40((int)piStack_70);
        iVar5 = FUN_00bef920(iVar5);
        FUN_00be73d0(this,iVar5,uVar24);
      }
      if (cVar1 != '\0') {
        puVar11 = (undefined4 *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
        uVar13 = *puVar11;
        puVar22 = (undefined4 *)&DAT_00000007;
        uVar23 = puVar11[1];
        uVar25 = puVar11[2];
        FUN_00b26930();
        pvVar4 = FUN_00ae37c0(puVar22,uVar13,uVar23,uVar25);
        FUN_007eb820(pvVar4,10);
        *(undefined4 *)(*(int *)((int)pvVar4 + 0xc) + 0x24) = *(undefined4 *)((int)this + 0x540);
        goto LAB_00be8c64;
      }
    }
    else {
      iVar5 = *(int *)((int)this + 0x29c);
      if (iVar5 == 0) {
        puVar11 = (undefined4 *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
        uVar13 = *puVar11;
        puVar22 = (undefined4 *)0x3;
        uVar23 = puVar11[1];
        uVar25 = puVar11[2];
        FUN_00b26930();
        pvVar4 = FUN_00ae37c0(puVar22,uVar13,uVar23,uVar25);
        cVar2 = '\x01';
        piVar12 = (int *)0xe9b77b0b;
        pvVar14 = (void *)FUN_00cf74c0();
        FUN_00cfa990(pvVar14,piVar12,cVar2);
LAB_00be8c21: ;
        iVar5 = FUN_00bef950((int)piVar6);
        puVar11 = (undefined4 *)(iVar5 + 0x504);
        puVar22 = (undefined4 *)0xcd416e62;
        pvVar14 = (void *)FUN_0067cb30();
        FUN_0060f370(pvVar14,puVar22,puVar11);
        if (pvVar4 != (void *)0x0) {
          FUN_007eb820(pvVar4,10);
          *(undefined4 *)(*(int *)((int)pvVar4 + 0xc) + 0x24) = *(undefined4 *)((int)this + 0x540);
        }
      }
      else {
        if (iVar5 == 1) {
          puVar11 = (undefined4 *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
          uVar13 = *puVar11;
          puVar22 = (undefined4 *)&DAT_00000004;
          uVar23 = puVar11[1];
          uVar25 = puVar11[2];
          FUN_00b26930();
          pvVar4 = FUN_00ae37c0(puVar22,uVar13,uVar23,uVar25);
          cVar2 = '\x01';
          piVar12 = (int *)0x9a2cac7f;
          pvVar14 = (void *)FUN_00cf74c0();
          FUN_00cfa990(pvVar14,piVar12,cVar2);
          goto LAB_00be8c21;
        }
        if (iVar5 == 2) {
          puVar11 = (undefined4 *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
          uVar13 = *puVar11;
          puVar22 = (undefined4 *)0x5;
          uVar23 = puVar11[1];
          uVar25 = puVar11[2];
          FUN_00b26930();
          pvVar4 = FUN_00ae37c0(puVar22,uVar13,uVar23,uVar25);
          cVar2 = '\x01';
          piVar12 = (int *)0x92a23f21;
          pvVar14 = (void *)FUN_00cf74c0();
          FUN_00cfa990(pvVar14,piVar12,cVar2);
          goto LAB_00be8c21;
        }
      }
      iVar5 = FUN_00cf74c0();
      FUN_00cf9ba0(iVar5);
LAB_00be8c64: ;
      if (cVar1 != '\0') {
        piVar12 = (int *)EA_Audio_GetSystemAT();
        if (piVar12 == (int *)0x0) {
          uVar13 = 0;
        }
        else {
          uVar13 = (**(code **)(*piVar12 + 0x20))((void *)(piVar12));
        }
        FUN_00435ed0(0x96379456,uVar13);
        piVar12 = (int *)FUN_00bef6c0((int)piVar6);
        if (*piVar12 == piVar12[1]) {
          piVar12 = (int *)EA_Audio_GetSystemAT();
          if (piVar12 == (int *)0x0) {
            uVar13 = 0;
          }
          else {
            uVar13 = (**(code **)(*piVar12 + 0x20))((void *)(piVar12));
          }
          FUN_00435ed0(0xf155cbac,uVar13);
        }
      }
    }
    if (!bVar20) {
      piVar12 = (int *)EA_Audio_GetSystemAT();
      if (piVar12 == (int *)0x0) {
        uVar13 = 0;
      }
      else {
        uVar13 = (**(code **)(*piVar12 + 0x20))((void *)(piVar12));
      }
      FUN_00435ed0(0xcc8b5a12,uVar13);
    }
    if (param_3 != '\0') {
      FUN_00be73d0(this,*(int *)((int)this + 0x29c),0);
    }
    FUN_00cf74c0();
    bVar3 = FUN_00cf75d0();
    if (bVar3) {
      FUN_00cf74c0();
      FUN_00cf7630();
    }
  }
  if (*(char *)((int)this + 0x2e2) != '\0') {
    FUN_00be4b30(this,piStack_70);
  }
  iVar5 = *(int *)((int)this + 0x630) - *(int *)((int)this + 0x62c) >> 2;
  if (0 < iVar5) {
    iVar18 = 0;
    iVar19 = 0;
    do {
      FUN_00bd9ed0(this,iVar19);
      *(undefined1 *)(iVar18 + 0x20 + *(int *)((int)this + 0x618)) = 1;
      (**(code **)(**(int **)(*(int *)((int)this + 0x62c) + iVar19 * 4) + 0x48))((void *)(*(int *)(*(int *)((int)this + 0x62c) + iVar19 * 4)), param_1);
      iVar19 = iVar19 + 1;
      iVar18 = iVar18 + 0x80;
    } while (iVar19 < iVar5);
  }
  pvVar4 = (void *)FUN_00b3d300();
  piStack_68 = (int *)FUN_00b25ca0(pvVar4);
  iVar5 = piStack_68[1] - *piStack_68 >> 2;
  iVar18 = 0;
  if (0 < iVar5) {
    do {
      iVar19 = (**(code **)(**(int **)(*piStack_68 + iVar18 * 4) + 0x4c))((void *)(*(int *)(*piStack_68 + iVar18 * 4)));
      piVar12 = FUN_00bdf9e0(this,iVar19);
      if (piVar12 != (int *)0x0) {
        (**(code **)(piVar12[0x48] + 0x58))((void *)(piVar12 + 0x48));
      }
      iVar18 = iVar18 + 1;
    } while (iVar18 < iVar5);
  }
  iVar18 = *(int *)((int)this + 0x560) - *(int *)((int)this + 0x55c);
  iVar5 = iVar18 >> 0x1f;
  if ((iVar18 / 0xc + iVar5 != iVar5) && (iVar5 = FUN_00b3d350(), iVar5 != 0)) {
    FUN_00b7e4b0(iVar5);
  }
  cVar2 = '\x01';
  *(undefined1 *)((int)this + 0x2e4) = 0;
  pvVar4 = this;
  pvVar14 = (void *)FUN_00b3d480();
  FUN_00ac8cd0(pvVar14,(int)pvVar4,cVar2);
  if (*(char *)((int)this + 0x2e3) != '\0') {
    FUN_00bd9060(this,piStack_70);
  }
  piVar12 = local_6c;
  if (*(char *)((int)this + 0x2e1) != '\0') {
    if (param_2 == '\0') {
      if (((cVar1 == '\0') || (bVar20)) || (iVar5 = FUN_00bf01e0((int)local_6c), 0 < iVar5)) {
        *(undefined1 *)((int)this + 0x2e1) = 0;
        if ((-1 < *(int *)((int)this + 0x29c)) && (*(int *)((int)this + 0x29c) < 3)) {
          iVar5 = FUN_00b3d4d0();
          if ((*(int *)(iVar5 + 0x2c) != 1) && (*(int *)(iVar5 + 0x2c) != 2)) {
            pvVar4 = this;
            pvVar14 = (void *)FUN_00b3d480();
            uVar9 = FUN_00ac8d60(pvVar14,(uint)pvVar4);
            if ((char)uVar9 == '\0') goto LAB_00be8ebb;
          }
          *(undefined1 *)((int)this + 0x6c0) = 0;
          FUN_00bc3130((int)this + 0x6c8);
          *(undefined1 *)((int)this + 0x2a0) = 1;
        }
      }
    }
    else {
      *(undefined1 *)((int)this + 0x2e1) = 0;
    }
  }
LAB_00be8ebb: ;
  if (*(char *)((int)this + 0x2e6) != '\0') {
    FUN_00bdb0b0((int)this);
  }
  puStack_10 = &DAT_0164b4eb;
  LOCK();
  uStack_3c = 0;
  UNLOCK();
  ppuStack_40 = &PTR_FUN_013eb844;
  iStack_8 = 0;
  pvStack_38 = this;
  uStack_30 = FUN_00b6f310((int)(piStack_70 + 0xf));
  piVar6 = (int *)GetServer();
  (**(code **)(*piVar6 + 0x14))((void *)(piVar6), puStack_10,&ppuStack_40,0);
  puVar7 = (undefined *)FUN_00b5b800();
  if (((puVar7 != &DAT_01654c05) && (*(char *)((int)this + 0x33c) != '\0')) &&
     (*(char *)((int)this + 0x762) != '\0')) {
    *(undefined1 *)((int)this + 0x762) = 0;
  }
  iVar5 = iStack_8;
  pvVar4 = this;
  pfVar15 = (float *)(**(code **)(*(int *)((int)this + 0x120) + 0x2c))((void *)((int)this + 0x120));
  pvVar14 = (void *)FUN_00b3d350();
  uVar9 = FUN_00b7ea80(pvVar14,pfVar15);
  pvVar14 = (void *)FUN_00b3d350();
  FUN_00b841a0(pvVar14,uVar9,iVar5,pvVar4);
  puVar7 = (undefined *)FUN_00b5b800();
  if (!((puVar7 != &DAT_01654c04) || (param_2 != '\0'))) {
    if ((char)((uint)unaff_ESI >> 8) == '\0') {
      if ((char)((uint)unaff_ESI >> 0x10) == '\0') goto LAB_00be9200;
      if (*(int *)((int)this + 0x29c) == 0) {
        iVar5 = piVar12[0x10];
        piVar6 = (int *)FUN_00b3d300();
        piVar6 = FUN_00b25fb0(piVar6);
        uVar13 = 0;
        iVar18 = piVar6[0x10];
        ppiVar21 = &piStack_64;
        piStack_64 = (int *)0x0;
        uStack_60 = 0;
        uStack_5c = 0;
        iVar19 = FUN_00bef950((int)piVar12);
        puVar16 = (uint *)(iVar19 + 0x504);
        piVar6 = (int *)FUN_00b3d300();
        piVar6 = FUN_00b25fb0(piVar6);
        iVar19 = FUN_00bef950((int)piVar6);
        puVar17 = (uint *)(iVar19 + 0x504);
        iVar19 = 0x4a408125;
      }
      else {
        if (*(int *)((int)this + 0x29c) != 1) goto LAB_00be9200;
        iVar5 = piVar12[0x10];
        piVar6 = (int *)FUN_00b3d300();
        piVar6 = FUN_00b25fb0(piVar6);
        uVar13 = 0;
        iVar18 = piVar6[0x10];
        ppiVar21 = &piStack_58;
        piStack_58 = (int *)0x0;
        uStack_54 = 0;
        uStack_50 = 0;
        iVar19 = FUN_00bef950((int)piVar12);
        puVar16 = (uint *)(iVar19 + 0x504);
        piVar6 = (int *)FUN_00b3d300();
        piVar6 = FUN_00b25fb0(piVar6);
        iVar19 = FUN_00bef950((int)piVar6);
        puVar17 = (uint *)(iVar19 + 0x504);
        iVar19 = -0x2277ba8f;
      }
    }
    else {
      iVar5 = *(int *)((int)this + 0x29c);
      if (iVar5 == 0) {
        iVar5 = piVar12[0x10];
        piVar6 = (int *)FUN_00b3d300();
        piVar6 = FUN_00b25fb0(piVar6);
        uVar13 = 0;
        iVar18 = piVar6[0x10];
        ppiVar21 = &piStack_58;
        piStack_58 = (int *)0x0;
        uStack_54 = 0;
        uStack_50 = 0;
        iVar19 = FUN_00bef950((int)piVar12);
        puVar16 = (uint *)(iVar19 + 0x504);
        piVar6 = (int *)FUN_00b3d300();
        piVar6 = FUN_00b25fb0(piVar6);
        iVar19 = FUN_00bef950((int)piVar6);
        puVar17 = (uint *)(iVar19 + 0x504);
        iVar19 = -0x7c33b772;
  LAB_00be90b6: ;
        FUN_00e3c7c0(iVar19,puVar17,puVar16,ppiVar21,iVar18,iVar5,uVar13);
      }
      else {
        if (iVar5 == 1) {
          iVar5 = piVar12[0x10];
          piVar6 = (int *)FUN_00b3d300();
          piVar6 = FUN_00b25fb0(piVar6);
          uVar13 = 0;
          iVar18 = piVar6[0x10];
          ppiVar21 = &piStack_64;
          piStack_64 = (int *)0x0;
          uStack_60 = 0;
          uStack_5c = 0;
          iVar19 = FUN_00bef950((int)piVar12);
          puVar16 = (uint *)(iVar19 + 0x504);
          piVar6 = (int *)FUN_00b3d300();
          piVar6 = FUN_00b25fb0(piVar6);
          iVar19 = FUN_00bef950((int)piVar6);
          puVar17 = (uint *)(iVar19 + 0x504);
          iVar19 = -0x3c56b34;
          goto LAB_00be90b6;
        }
        if (iVar5 == 2) {
          iVar5 = piVar12[0x10];
          piVar6 = (int *)FUN_00b3d300();
          piVar6 = FUN_00b25fb0(piVar6);
          uVar13 = 0;
          iVar18 = piVar6[0x10];
          ppiVar21 = &piStack_70;
          piStack_70 = (int *)0x0;
          local_6c = (int *)0x0;
          piStack_68 = (int *)0x0;
          iVar19 = FUN_00bef950((int)piVar12);
          puVar16 = (uint *)(iVar19 + 0x504);
          piVar6 = (int *)FUN_00b3d300();
          piVar6 = FUN_00b25fb0(piVar6);
          iVar19 = FUN_00bef950((int)piVar6);
          puVar17 = (uint *)(iVar19 + 0x504);
          iVar19 = 0x38612d40;
          goto LAB_00be90b6;
        }
      }
      iVar5 = FUN_00bf01e0((int)piVar12);
      if ((iVar5 != 0) || ((char)((uint)unaff_ESI >> 0x18) == '\0')) goto LAB_00be9200;
      iVar5 = piVar12[0x10];
      piVar6 = (int *)FUN_00b3d300();
      piVar6 = FUN_00b25fb0(piVar6);
      uVar13 = 0;
      iVar18 = piVar6[0x10];
      ppiVar21 = &piStack_58;
      piStack_58 = (int *)0x0;
      uStack_54 = 0;
      uStack_50 = 0;
      iVar19 = FUN_00bef950((int)piVar12);
      puVar16 = (uint *)(iVar19 + 0x504);
      piVar6 = (int *)FUN_00b3d300();
      piVar6 = FUN_00b25fb0(piVar6);
      iVar19 = FUN_00bef950((int)piVar6);
      puVar17 = (uint *)(iVar19 + 0x504);
      iVar19 = -0x67ef35f5;
    }
    FUN_00e3c7c0(iVar19,puVar17,puVar16,ppiVar21,iVar18,iVar5,uVar13);
  }
LAB_00be9200: ;
  ppuStack_4c = &PTR_FUN_013eb844;
  iVar5 = 0;
  uVar9 = 1;
  do {
    if (((uStack_14 & uVar9) != 0) && ((int *)(&iStack_44)[iVar5 * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&iStack_44)[iVar5 * 2] + 4))();
    }
    iVar5 = iVar5 + 1;
    uVar9 = uVar9 << 1 | (uint)((int)uVar9 < 0);
  } while (iVar5 < 0x20);
  ppuStack_4c = &PTR_FUN_013eb918;
  if (piVar12 != (int *)0x0) {
    (**(code **)(*piVar12 + 4))((void *)(piVar12));
  }
  return;
}
#undef piStack_70
#undef local_6c
#undef piStack_68
#undef piStack_64
#undef uStack_60
#undef uStack_5c
#undef piStack_58
#undef uStack_54
#undef uStack_50
#undef ppuStack_4c
#undef iStack_44
#undef ppuStack_40
#undef uStack_3c
#undef pvStack_38
#undef uStack_30
#undef uStack_14
#undef puStack_10
#undef iStack_8

// FUN_00be9250 @ 0x00be9250 (SporeApp(V2).c:1272423) [frame]
float10 FUN_00be9250(int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  float fVar6;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar4 = param_2;
  local_4 = param_1;
  piVar2 = (int *)FUN_00e39fb0((void *)(param_1 + 0x570),&local_4,&param_2);
  if (*piVar2 != param_1 + 0x574) {
    iVar1 = *(int *)(param_1 + 0x590);
    param_2 = iVar4;
    pfVar3 = (float *)FUN_00be0790((void *)(param_1 + 0x570),&param_2);
    iVar4 = FUN_00bf01e0(iVar1);
    fVar6 = (float)iVar4;
    fVar5 = FUN_00be6d90(param_1);
    fVar5 = FUN_00ceeb80(*pfVar3,(float)fVar5,fVar6);
    return fVar5;
  }
  return (float10)-1.0;
}
#undef local_4

// FUN_00be92e0 @ 0x00be92e0 (SporeApp(V2).c:1272452) [ci_lift, frame, vcall_this]
void FUN_00be92e0_ghidra(void *this, int param_1, int param_2, int param_3_, int param_4_, int param_5_)
{
  GHIDRA_FRAME(0x80);
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  char param_5 = (char)param_5_;
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  void *pvVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined *puVar11;
  void *pvVar12;
  char *pcVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  uint uVar16;
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define iStack_74 GHIDRA_FVAR(int, 0x74)
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define auStack_6c GHIDRA_FARR(undefined4, [3], 0x6c)
#define auStack_60 GHIDRA_FARR(undefined1, [32], 0x60)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define auStack_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  *(int *)((int)this + 0x29c) = param_2;
  iVar6 = (**(code **)(**(int **)((int)this + 0x590) + 0x4c))((void *)(*(int *)((int)this + 0x590)));
  if (param_1 == iVar6) {
    return;
  }
  piVar1 = *(int **)((int)this + 0x590);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  iVar6 = param_1;
  pvVar7 = (void *)FUN_00b3d300();
  piVar8 = FUN_00b25f40(pvVar7,iVar6);
  if (piVar8 == (int *)0x0) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  (**(code **)(*(int *)((int)this + 0x120) + 0x58))((void *)((int)this + 0x120));
  piVar9 = (int *)FUN_00b3d300();
  piVar9 = FUN_00b25fb0(piVar9);
  piVar8[0x113] = (int)this;
  iVar6 = FUN_00befab0((int)piVar8);
  piVar8[0x12f] = iVar6;
  *(undefined1 *)((int)this + 0x2e0) = 1;
  *(undefined1 *)((int)this + 0x2e1) = 1;
  *(undefined1 *)((int)this + 0x2e2) = 1;
  *(undefined1 *)((int)this + 0x2e3) = 1;
  *(undefined1 *)((int)this + 0x2e4) = 1;
  *(undefined1 *)((int)this + 0x2e5) = 1;
  *(undefined1 *)((int)this + 0x2e6) = 1;
  *(undefined4 *)((int)this + 0x74c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x748) = 0;
  *(undefined4 *)((int)this + 0x754) = 0xffffffff;
  *(undefined4 *)((int)this + 0x750) = 0;
  *(undefined4 *)((int)this + 0x75c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x758) = 0;
  iStack_78 = piVar8[0x31];
  iStack_74 = piVar8[0x32];
  iStack_70 = piVar8[0x33];
  iVar6 = FUN_00b3d4e0();
  *(int *)(iVar6 + 0x68) = iStack_78;
  *(int *)(iVar6 + 0x6c) = iStack_74;
  *(int *)(iVar6 + 0x70) = iStack_70;
  *(int *)((int)this + 0x7d8) = piVar1[0x31];
  *(int *)((int)this + 0x7dc) = piVar1[0x32];
  *(int *)((int)this + 0x7e0) = piVar1[0x33];
  *(int *)((int)this + 0x7e4) = piVar8[0x31];
  *(int *)((int)this + 0x7e8) = piVar8[0x32];
  *(int *)((int)this + 0x7ec) = piVar8[0x33];
  if ((*(int *)((int)this + 0x29c) == 0) || (*(int *)((int)this + 0x29c) == 1)) {
    FUN_00be45b0((int *)0x0,(int)this);
    piVar10 = (int *)SP_MessageServer();
    (**(code **)(*piVar10 + 0x18))((void *)(piVar10), 0x66e0e11,0,0,0);
  }
  puVar11 = (undefined *)FUN_00b5b800();
  if ((puVar11 != &DAT_01654c04) || (piVar8 != piVar9)) {
    FUN_00be88d0(this,param_1,param_3,param_5);
    goto LAB_00be9837;
  }
  if ((*(int **)((int)this + 0x810) != (int *)0x0) &&
     (cVar3 = (**(code **)(**(int **)((int)this + 0x810) + 0x10))((void *)(*(int *)((int)this + 0x810))), cVar3 != '\0')) {
    (**(code **)(**(int **)((int)this + 0x810) + 0xc))((void *)(*(int *)((int)this + 0x810)), 0);
    FUN_00dc4c60((int *)((int)this + 0x810));
    FUN_00bc3110((int)this + 0x230);
    iVar6 = 0;
    if (0 < (int)(*(int *)((int)this + 0x344) - *(int *)((int)this + 0x340) & 0xfffffffcU)) {
      do {
        FUN_00bfc6a0(*(int *)(*(int *)((int)this + 0x340) + iVar6 * 4) + 0x120);
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)((int)this + 0x344) - *(int *)((int)this + 0x340) >> 2);
    }
    FUN_00be2440(this,(void *)0x0,(void *)0x0);
  }
  iVar6 = FUN_00b3d300();
  pvVar7 = (void *)FUN_00f67d90(iVar6);
  if ((param_3 != '\0') || (*(char *)((int)this + 0x762) != '\0')) {
    FUN_00be88d0(this,param_1,param_3,param_5);
    FUN_00cf74c0();
    bVar5 = FUN_00cf75d0();
    if (bVar5) {
      iVar6 = FUN_00cf74c0();
      FUN_00cf8e00(iVar6);
      FUN_00cf74c0();
      FUN_00cf7520();
    }
    goto LAB_00be9837;
  }
  if (*(int *)((int)this + 800) == 0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)(*(int *)((int)this + 800) + 0x34);
  }
  FUN_00ad7a30(auStack_30,piVar8);
  iVar6 = 0;
  puVar15 = auStack_30;
  puVar14 = (undefined4 *)0x115fa309;
  pvVar12 = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(pvVar12,puVar14,puVar15,iVar6);
  FUN_00bd7f70(this,auStack_6c,&uStack_7c);
  puVar14 = (undefined4 *)FUN_00ad7b70((int)auStack_30);
  FUN_00ad79d0(auStack_60,auStack_6c,puVar14);
  iVar6 = 0;
  puVar15 = auStack_60;
  puVar14 = (undefined4 *)0x3f04cafe;
  uStack_40 = uStack_7c;
  pvVar12 = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(pvVar12,puVar14,puVar15,iVar6);
  iVar6 = *(int *)((int)this + 0x540);
  bVar5 = false;
  iStack_78 = 0;
  iStack_74 = 0;
  iStack_70 = -0x669653f8;
  if (iVar6 == 0) {
    bVar4 = FUN_00c772c0(pvVar7,0x46bddaa);
    if (!bVar4) {
      uVar16 = 0x46bddaa;
      goto LAB_00be9686;
    }
  }
  else if (iVar6 == 1) {
    bVar4 = FUN_00c772c0(pvVar7,0x46bdddc);
    if (!bVar4) {
      uVar16 = 0x46bdddc;
      goto LAB_00be9686;
    }
  }
  else {
    bVar5 = false;
    if ((iVar6 == 2) && (bVar4 = FUN_00c772c0(pvVar7,0x46bdde0), !bVar4)) {
      uVar16 = 0x46bdde0;
LAB_00be9686: ;
      FUN_00c77bf0(pvVar7,uVar16);
      bVar5 = true;
    }
  }
  iVar6 = *(int *)((int)this + 0x29c);
  if ((((iVar6 == 0) && (*(int *)((int)this + 0x540) == 0)) ||
      ((iVar6 == 1 && (*(int *)((int)this + 0x540) == 1)))) ||
     ((iVar6 == 2 && (*(int *)((int)this + 0x540) == 2)))) {
    if (iVar6 == 0) {
      iStack_78 = 0x803;
    }
    else if (iVar6 == 1) {
      iStack_78 = 0x804;
    }
    else if (iVar6 == 2) {
      iStack_78 = 0x805;
    }
  }
  else {
    iVar2 = *(int *)((int)this + 0x540);
    if (iVar2 == 0) {
      if (bVar5) {
        iStack_78 = (uint)(iVar6 != 1) * 2 + 0x902;
      }
      else {
        iStack_78 = (uint)(iVar6 != 1) * 8 + 0x908;
      }
    }
    else if (iVar2 == 1) {
      if (bVar5) {
        iStack_78 = (-(uint)(iVar6 != 0) & 5) + 0x900;
      }
      else {
        iStack_78 = (-(uint)(iVar6 != 0) & 0xb) + 0x906;
      }
    }
    else if (iVar2 == 2) {
      if (bVar5) {
        iStack_78 = (uint)(iVar6 != 0) * 2 + 0x901;
      }
      else {
        iStack_78 = (uint)(iVar6 != 0) * 2 + 0x907;
      }
    }
  }
  iVar6 = 0;
  piVar8 = &iStack_78;
  puVar14 = (undefined4 *)0x3988d136;
  pvVar7 = (void *)FUN_00b3d4d0();
  FUN_00adde90(pvVar7,puVar14,piVar8,iVar6);
  pcVar13 = "CVG_Capture_Nuked";
  if (param_4 == '\0') {
    pcVar13 = "CVG_Capture";
  }
  puVar14 = (undefined4 *)0x0;
  cVar3 = '\x01';
  pvVar7 = (void *)FUN_00b3d4d0();
  FUN_00ae0930(pvVar7,(int)pcVar13,cVar3,puVar14);
  piVar8 = (int *)SP_MessageServer();
  (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 0x6130eb9,0,0,0);
  *(undefined1 *)((int)this + 0x6c0) = 0;
  FUN_00bc3130((int)this + 0x6c8);
  FUN_00ad7ad0((int)auStack_60);
  FUN_00ad7ad0((int)auStack_30);
LAB_00be9837: ;
  (**(code **)(*piVar1 + 4))((void *)(piVar1));
  return;
}
#undef uStack_7c
#undef iStack_78
#undef iStack_74
#undef iStack_70
#undef auStack_6c
#undef auStack_60
#undef uStack_40
#undef auStack_30

// FUN_00be9850 @ 0x00be9850 (SporeApp(V2).c:1272686) [vcall_this]
void FUN_00be9850(void *this, uint param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *this_00;
  int *piVar4;
  float10 fVar5;
  
  uVar3 = (**(code **)(**(int **)((int)this + 0x590) + 0x4c))((void *)(*(int *)((int)this + 0x590)));
  uVar2 = param_1;
  if (param_1 != uVar3) {
    uVar3 = param_1;
    this_00 = (void *)FUN_00b3d300();
    piVar4 = FUN_00b25f40(this_00,uVar3);
    if (param_2 == 0.0) {
      fVar5 = FUN_00be9250((int)this,uVar2);
      param_2 = (float)fVar5;
    }
    if ((0.0 <= param_2) && (fVar5 = FUN_00bef6d0((int)piVar4), (float10)param_2 <= fVar5)) {
      FUN_00bef710(piVar4,param_2);
      sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x5ac));
      iVar1 = (int)this + 0x5a4;
      *(int *)iVar1 = iVar1;
      *(int *)((int)this + 0x5a8) = iVar1;
      *(undefined4 *)((int)this + 0x5ac) = 0;
      *(undefined1 *)((int)this + 0x5b0) = 0;
      *(undefined4 *)((int)this + 0x5b4) = 0;
      sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x5c8));
      iVar1 = (int)this + 0x5c0;
      *(int *)((int)this + 0x5c4) = iVar1;
      *(undefined4 *)((int)this + 0x5c8) = 0;
      *(undefined1 *)((int)this + 0x5cc) = 0;
      *(undefined4 *)((int)this + 0x5d0) = 0;
      *(int *)iVar1 = iVar1;
      sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x5e4));
      iVar1 = (int)this + 0x5dc;
      *(int *)iVar1 = iVar1;
      *(int *)((int)this + 0x5e0) = iVar1;
      *(undefined4 *)((int)this + 0x5e4) = 0;
      *(undefined1 *)((int)this + 0x5e8) = 0;
      *(undefined4 *)((int)this + 0x5ec) = 0;
      iVar1 = *(int *)((int)this + 0x64c);
      piVar4 = FUN_00643a40((void *)((int)this + 0x5a0),&param_1);
      *piVar4 = iVar1;
      FUN_00be92e0(this,param_1,2,'\0','\0','\0');
      return;
    }
  }
  return;
}

// SP_cCity_CheckForCapture @ 0x00be9980 (SporeApp(V2).c:1272741) [ci_lift, frame, vcall_this]
void FUN_00be9980_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x8);
  char param_1 = (char)param_1_;
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined4 uVar7;
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  pvStack_4 = this;
  pvVar2 = (void *)(**(code **)(**(int **)((int)this + 0x590) + 0x4c))((void *)(*(int *)((int)this + 0x590)));
  pvVar5 = *(void **)((int)this + 0x74c);
  if (((pvVar5 != (void *)0xffffffff) && (pvVar5 != pvVar2)) &&
     (100.0 <= *(float *)((int)this + 0x748))) {
    pvStack_4 = pvVar5;
    pvVar2 = (void *)FUN_00b3d300();
    piVar3 = FUN_00b25f40(pvVar2,(int)pvVar5);
    piVar4 = (int *)FUN_00b3d300();
    piVar4 = FUN_00b25fb0(piVar4);
    if (piVar4 == *(int **)((int)this + 0x590)) {
      (**(code **)(*(int *)((int)this + 0x120) + 0x2c))((void *)((int)this + 0x120), 0,1,0);
      uVar7 = 0x2bb7aff;
      uVar6 = 0xedd4a52f;
      pvVar5 = this;
      FUN_00cf74c0();
      SP_cCivModeStrategy_PostFeedbackEvent(pvVar5,uVar6,uVar7);
    }
    else if (piVar3 == piVar4) {
      (**(code **)(*(int *)((int)this + 0x120) + 0x2c))((void *)((int)this + 0x120), 0,1,0);
      uVar7 = 0x2bb7aff;
      uVar6 = 0x43d2843c;
      pvVar5 = this;
      FUN_00cf74c0();
      SP_cCivModeStrategy_PostFeedbackEvent(pvVar5,uVar6,uVar7);
    }
    else if (*(char *)((int)piVar3 + 0x8a) == '\0') {
      SP_cCity_PostEventForMajorCivCapturingCity(this,piVar3);
    }
    sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x5ac));
    iVar1 = (int)this + 0x5a4;
    *(int *)iVar1 = iVar1;
    *(int *)((int)this + 0x5a8) = iVar1;
    *(undefined4 *)((int)this + 0x5ac) = 0;
    *(undefined1 *)((int)this + 0x5b0) = 0;
    *(undefined4 *)((int)this + 0x5b4) = 0;
    sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x5c8));
    iVar1 = (int)this + 0x5c0;
    *(int *)((int)this + 0x5c4) = iVar1;
    *(undefined4 *)((int)this + 0x5c8) = 0;
    *(undefined1 *)((int)this + 0x5cc) = 0;
    *(undefined4 *)((int)this + 0x5d0) = 0;
    *(int *)iVar1 = iVar1;
    sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x5e4));
    iVar1 = (int)this + 0x5dc;
    *(int *)iVar1 = iVar1;
    *(int *)((int)this + 0x5e0) = iVar1;
    *(undefined4 *)((int)this + 0x5e4) = 0;
    *(undefined1 *)((int)this + 0x5e8) = 0;
    *(undefined4 *)((int)this + 0x5ec) = 0;
    iVar1 = *(int *)((int)this + 0x64c);
    piVar3 = FUN_00643a40((void *)((int)this + 0x5a0),(uint *)&pvStack_4);
    *piVar3 = iVar1;
    *(undefined4 *)((int)this + 0x98) = 0;
    *(undefined4 *)((int)this + 0x9c) = 0;
    FUN_00be92e0(this,(int)pvStack_4,0,'\0',param_1,'\0');
    if (*(int *)((int)this + 800) != 0) {
      (**(code **)(*(int *)(*(int *)((int)this + 800) + 0x120) + 0x2c))((void *)(*(int *)((int)this + 800) + 0x120), 0);
    }
  }
  return;
}
#undef pvStack_4

// FUN_00be9cb0 @ 0x00be9cb0 (SporeApp(V2).c:1272903)
void FUN_00be9cb0(void *this, uint param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  int *piVar2;
  
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x5ac));
  iVar1 = (int)this + 0x5a4;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x5a8) = iVar1;
  *(undefined4 *)((int)this + 0x5ac) = 0;
  *(undefined1 *)((int)this + 0x5b0) = 0;
  *(undefined4 *)((int)this + 0x5b4) = 0;
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x5c8));
  iVar1 = (int)this + 0x5c0;
  *(int *)((int)this + 0x5c4) = iVar1;
  *(undefined4 *)((int)this + 0x5c8) = 0;
  *(undefined1 *)((int)this + 0x5cc) = 0;
  *(undefined4 *)((int)this + 0x5d0) = 0;
  *(int *)iVar1 = iVar1;
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x5e4));
  iVar1 = (int)this + 0x5dc;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x5e0) = iVar1;
  *(undefined4 *)((int)this + 0x5e4) = 0;
  *(undefined1 *)((int)this + 0x5e8) = 0;
  *(undefined4 *)((int)this + 0x5ec) = 0;
  iVar1 = *(int *)((int)this + 0x64c);
  piVar2 = FUN_00643a40((void *)((int)this + 0x5a0),&param_1);
  *piVar2 = iVar1;
  FUN_00be92e0(this,param_1,param_2,(char)param_3,'\0',(char)param_4);
  return;
}

// FUN_00be9d60 @ 0x00be9d60 (SporeApp(V2).c:1272943) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef _DAT_0156e140
#undef _DAT_0168c41c
#define _DAT_0156e140 (*(undefined4 *)GIMG(0x156e140))
#define _DAT_0168c41c (*(undefined4 *)GIMG(0x168c41c))
void FUN_00be9d60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x17d8);
  extern uint LAB_00bea802();
  extern uint LAB_00bea86a();
  extern uint LAB_00bea8ca();
  extern uint LAB_013c31e0();
  undefined4 stack0x00000000;
  undefined4 **ppuVar1;
  undefined4 *puVar2;
  float fVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  float fVar12;
  undefined4 **ppuVar13;
  float fVar14;
  int iVar15;
  undefined4 *puVar16;
  float10 fVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
#define local_17d8 GHIDRA_FVAR(int, 0x17d8)
#define local_17d4 GHIDRA_FVAR(int, 0x17d4)
#define fStack_17d0 GHIDRA_FVAR(float, 0x17d0)
#define local_17cc GHIDRA_FVAR(int, 0x17cc)
#define local_17c8 GHIDRA_FVAR(float, 0x17c8)
#define iStack_17c4 GHIDRA_FVAR(int, 0x17c4)
#define local_17c0 GHIDRA_FVAR(float, 0x17c0)
#define local_17bc GHIDRA_FVAR(int *, 0x17bc)
#define local_17b8 GHIDRA_FVAR(int *, 0x17b8)
#define fStack_17b4 GHIDRA_FVAR(float, 0x17b4)
#define fStack_17b0 GHIDRA_FVAR(float, 0x17b0)
#define fStack_17ac GHIDRA_FVAR(float, 0x17ac)
#define fStack_17a8 GHIDRA_FVAR(float, 0x17a8)
#define iStack_17a4 GHIDRA_FVAR(int, 0x17a4)
#define fStack_17a0 GHIDRA_FVAR(float, 0x17a0)
#define fStack_179c GHIDRA_FVAR(float, 0x179c)
#define fStack_1798 GHIDRA_FVAR(float, 0x1798)
#define fStack_1794 GHIDRA_FVAR(float, 0x1794)
#define iStack_178c GHIDRA_FVAR(int, 0x178c)
#define fStack_1788 GHIDRA_FVAR(float, 0x1788)
#define fStack_1784 GHIDRA_FVAR(float, 0x1784)
#define iStack_1780 GHIDRA_FVAR(int, 0x1780)
#define fStack_177c GHIDRA_FVAR(float, 0x177c)
#define iStack_1778 GHIDRA_FVAR(int, 0x1778)
#define iStack_1774 GHIDRA_FVAR(int, 0x1774)
#define iStack_1770 GHIDRA_FVAR(int, 0x1770)
#define iStack_176c GHIDRA_FVAR(int, 0x176c)
#define aiStack_1768 GHIDRA_FARR(int, [14], 0x1768)
#define local_1730 GHIDRA_FVAR(undefined4 **, 0x1730)
#define local_172c GHIDRA_FVAR(undefined4 **, 0x172c)
#define local_1728 GHIDRA_FVAR(undefined4 **, 0x1728)
#define local_1720 GHIDRA_FVAR(undefined4 **, 0x1720)
#define local_1718 GHIDRA_FARR(undefined4 *, [128], 0x1718)
#define local_1518 GHIDRA_FVAR(undefined4 *, 0x1518)
#define local_1514 GHIDRA_FVAR(undefined4 *, 0x1514)
#define local_1500 GHIDRA_FARR(undefined4, [1343], 0x1500)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xbe9d6a;
  puVar4 = *(undefined4 **)(param_1 + 0x88);
  puVar16 = *(undefined4 **)(param_1 + 0x84);
  local_17b8 = (int *)(param_1 + 0x84);
  puVar2 = FUN_00be0e80(puVar4,puVar4,puVar16);
  FUN_00bdc770((uint)puVar2,*(uint *)(param_1 + 0x88));
  *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + ((int)puVar4 - (int)puVar16 >> 5) * -0x20;
  fVar3 = (float)(*(int *)(param_1 + 0x344) - *(int *)(param_1 + 0x340) >> 2);
  local_17c8 = (float)((int)fVar3 * 6);
  local_1720 = local_1718;
  local_1730 = local_1718;
  local_1728 = &local_1518;
  local_1514 = local_1500;
  local_172c = local_1718;
  local_1518 = local_1500;
  local_17c0 = *(float *)(*(int *)(param_1 + 0x324) + 600);
  local_17cc = 0;
  if (0 < (int)fVar3) {
    do {
      if (local_172c < local_1728) {
        local_172c = local_172c + 4;
      }
      else {
        FUN_00bded00(&local_1730,local_172c,&fStack_179c);
      }
      ppuVar1 = local_172c;
      ppuVar13 = local_172c + -4;
      puVar4 = (undefined4 *)
               (**(code **)(**(int **)(*(int *)(param_1 + 0x340) + local_17cc * 4) + 0x8c))((void *)(*(int *)(*(int *)(param_1 + 0x340) + local_17cc * 4)));
      *ppuVar13 = (undefined4 *)*puVar4;
      ppuVar1[-3] = (undefined4 *)puVar4[1];
      ppuVar1[-2] = (undefined4 *)puVar4[2];
      iVar15 = *(int *)(*(int *)(param_1 + 0x340) + local_17cc * 4);
      if (iVar15 == *(int *)(param_1 + 800)) {
        ppuVar1[-1] = (undefined4 *)0x41700000;
      }
      else {
        fStack_17d0 = 8.0;
        fVar17 = (float10)(**(code **)(*(int *)(iVar15 + 0x34) + 0x74))((void *)(iVar15 + 0x34));
        fStack_17b4 = (float)fVar17;
        pfVar6 = &fStack_17d0;
        if (fVar17 <= (float10)8.0) {
          pfVar6 = &fStack_17b4;
        }
        ppuVar1[-1] = (undefined4 *)ghidra_f2p(*pfVar6);
      }
      if ((_DAT_0168c41c & 1) == 0) {
        _DAT_0168c41c = _DAT_0168c41c | 1;
        FUN_00afba10((undefined4 *)&DAT_0168c3b8);
        _atexit((_func_4879 *)&LAB_013c31e0);
      }
      uVar20 = 0;
      puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x120) + 0x5c))((void *)(param_1 + 0x120), &fStack_17b0);
      FUN_00af9cf0(&DAT_0168c3b8,ppuVar13,ppuVar1[-1],puVar4,uVar20);
      FUN_00afd6d0(&DAT_0168c3b8,1.0,1.0,6);
      iVar15 = 0;
      do {
        if (local_1514 < &stack0x00000000) {
          local_1514 = local_1514 + 7;
        }
        else {
          FUN_00bdee20(&local_1518,local_1514,aiStack_1768);
        }
        puVar4 = (undefined4 *)(iVar15 + 0xc + DAT_0168c408);
        local_1514[-7] = *puVar4;
        local_1514[-6] = puVar4[1];
        local_1514[-5] = puVar4[2];
        local_1514[-4] = 0xffffffff;
        local_1514[-3] = 0xffffffff;
        local_1514[-2] = 0xffffffff;
        pfVar6 = (float *)(iVar15 + 0xc + DAT_0168c408);
        pfVar5 = (float *)(**(code **)(*(int *)(param_1 + 0x120) + 0x2c))((void *)(param_1 + 0x120));
        iVar15 = iVar15 + 0x18;
        *(bool *)(local_1514 + -1) =
             SQRT((pfVar6[1] - pfVar5[1]) * (pfVar6[1] - pfVar5[1]) +
                  (pfVar6[2] - pfVar5[2]) * (pfVar6[2] - pfVar5[2]) +
                  (*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5)) < local_17c0;
      } while (iVar15 < 0x90);
      local_17cc = local_17cc + 1;
    } while (local_17cc < (int)fVar3);
  }
  local_17bc = (int *)&DAT_00000004;
  do {
    if (0 < (int)local_17c8) {
      iVar15 = 0;
      fVar12 = local_17c8;
      do {
        fStack_179c = *(float *)(iVar15 + (int)local_1518);
        fStack_1798 = *(float *)(iVar15 + 4 + (int)local_1518);
        fStack_1794 = *(float *)(iVar15 + 8 + (int)local_1518);
        if (0 < (int)fVar3) {
          iVar9 = 0;
          fVar14 = fVar3;
          do {
            fStack_17b0 = fStack_179c - *(float *)(iVar9 + (int)local_1730);
            fStack_17ac = fStack_1798 - *(float *)(iVar9 + 4 + (int)local_1730);
            fStack_17a8 = fStack_1794 - *(float *)(iVar9 + 8 + (int)local_1730);
            fStack_17d0 = SQRT(fStack_17ac * fStack_17ac +
                               fStack_17a8 * fStack_17a8 + fStack_17b0 * fStack_17b0);
            fVar19 = fStack_17d0 - *(float *)(iVar9 + 0xc + (int)local_1730);
            if (fVar19 < 8.0) {
              fVar18 = 1.0 / fStack_17d0;
              if (fVar19 < 1.5258789e-05) {
                fVar19 = 0.01;
              }
              pfVar6 = (float *)(iVar15 + (int)local_1518);
              fVar19 = (8.0 - fVar19) * DAT_0156e144;
              *pfVar6 = *pfVar6 + fVar18 * fStack_17b0 * fVar19;
              pfVar6[1] = pfVar6[1] + fVar18 * fStack_17ac * fVar19;
              pfVar6[2] = pfVar6[2] + fVar18 * fStack_17a8 * fVar19;
            }
            iVar9 = iVar9 + 0x10;
            fVar14 = (float)((int)fVar14 + -1);
          } while (fVar14 != 0.0);
        }
        iVar15 = iVar15 + 0x1c;
        fVar12 = (float)((int)fVar12 + -1);
      } while (fVar12 != 0.0);
    }
    local_17bc = (int *)((int)local_17bc + -1);
  } while (local_17bc != (int *)0x0);
  if (0 < (int)local_17c8) {
    iVar15 = 0;
    fVar12 = local_17c8;
    do {
      pfVar5 = (float *)((int)local_1518 + iVar15);
      pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0x120) + 0x2c))((void *)(param_1 + 0x120));
      *(bool *)(iVar15 + 0x18 + (int)local_1518) =
           SQRT((pfVar5[2] - pfVar6[2]) * (pfVar5[2] - pfVar6[2]) +
                (pfVar5[1] - pfVar6[1]) * (pfVar5[1] - pfVar6[1]) +
                (*pfVar5 - *pfVar6) * (*pfVar5 - *pfVar6)) < local_17c0;
      iVar15 = iVar15 + 0x1c;
      fVar12 = (float)((int)fVar12 + -1);
    } while (fVar12 != 0.0);
  }
  fVar12 = (float)((int)local_17c8 + -6);
  iVar15 = 0;
  local_17cc = 6;
  fStack_17d0 = fVar12;
  if (0 < (int)fVar12) {
    iVar9 = 0;
    do {
      if ((*(char *)(iVar9 + 0x18 + (int)local_1518) != '\0') &&
         (*(int *)(iVar9 + 0xc + (int)local_1518) == -1)) {
        fStack_179c = *(float *)(iVar9 + (int)local_1518);
        fStack_1798 = *(float *)(iVar9 + 4 + (int)local_1518);
        fStack_1794 = *(float *)(iVar9 + 8 + (int)local_1518);
        iVar7 = local_17cc + iVar15;
        if (iVar7 < (int)local_17c8) {
          iVar10 = iVar7 * 0x1c;
          iVar7 = (int)local_17c8 - iVar7;
          do {
            if ((*(char *)(iVar10 + 0x18 + (int)local_1518) != '\0') &&
               (*(int *)(iVar10 + 0xc + (int)local_1518) == -1)) {
              fVar12 = *(float *)(iVar10 + 4 + (int)local_1518);
              fVar14 = *(float *)(iVar10 + 8 + (int)local_1518);
              fStack_17b0 = fStack_179c - *(float *)(iVar10 + (int)local_1518);
              fStack_17ac = fStack_1798 - fVar12;
              fStack_17a8 = fStack_1794 - fVar14;
              if (SQRT(fStack_17b0 * fStack_17b0 +
                       fStack_17ac * fStack_17ac + fStack_17a8 * fStack_17a8) < _DAT_0156e140) {
                *(int *)(iVar10 + 0xc + (int)local_1518) = iVar15;
                fStack_179c = (*(float *)(iVar10 + (int)local_1518) + fStack_179c) * 0.5;
                fStack_1798 = (fVar12 + fStack_1798) * 0.5;
                fStack_1794 = (fVar14 + fStack_1794) * 0.5;
              }
            }
            iVar10 = iVar10 + 0x1c;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        pfVar6 = (float *)((int)local_1518 + iVar9);
        *pfVar6 = fStack_179c;
        pfVar6[1] = fStack_1798;
        pfVar6[2] = fStack_1794;
        fVar12 = fStack_17d0;
      }
      if (local_17cc == 1) {
        local_17cc = 6;
      }
      else {
        local_17cc = local_17cc + -1;
      }
      iVar15 = iVar15 + 1;
      iVar9 = iVar9 + 0x1c;
    } while (iVar15 < (int)fVar12);
  }
  iVar15 = 0;
  if (0 < (int)fVar3) {
    do {
      iVar9 = FUN_00afad30((void *)(param_1 + 0x3ec),
                           *(int *)(*(int *)(param_1 + 0x340) + iVar15 * 4));
      aiStack_1768[iVar15] = iVar9;
      iVar15 = iVar15 + 1;
    } while (iVar15 < (int)fVar3);
    if (0 < (int)fVar3) {
      iVar15 = 0;
      local_17cc = 0;
      iStack_176c = 1;
      fStack_17b4 = 2.35418e-43;
      local_17bc = aiStack_1768;
      fStack_17d0 = fVar3;
      do {
        iStack_1778 = iStack_176c;
        if (iStack_176c < (int)fVar3) {
          iStack_1780 = *local_17bc * 0xe;
          iStack_17a4 = iVar15 + 6;
          local_17c0 = (float)(local_17cc + 0x10);
          fStack_1784 = fStack_17b4;
          do {
            if (*(char *)(aiStack_1768[iStack_1778] + iStack_1780 + 0x274 +
                         *(int *)(param_1 + 0x324)) != '\0') {
              iVar9 = *(int *)((int)local_1518 + (int)fStack_1784 + 0xc);
              iVar7 = 0;
              do {
                if ((iVar15 <= iVar9) && (iVar9 < iVar15 + 6)) break;
                iVar7 = iVar7 + 1;
              } while (iVar7 < 6);
              if (iVar7 == 6) {
                iStack_1774 = -1;
                iStack_178c = -1;
                piVar11 = local_1518 + iVar15 * 7 + 5;
                piVar8 = (int *)((int)local_1518 + (int)fStack_1784 + 0x14);
                fStack_1788 = 3.4028235e+38;
                fStack_177c = 3.4028235e+38;
                iStack_17c4 = iVar15 - iStack_17a4;
                iStack_1770 = 6;
                iVar9 = iStack_17a4;
                do {
                  if ((((char)piVar11[1] != '\0') && (*piVar11 == -1)) &&
                     (fVar12 = (float)piVar11[-5] - *(float *)((int)local_1730 + (int)local_17c0),
                     fVar14 = (float)piVar11[-4] - *(float *)((int)local_1730 + (int)local_17c0 + 4)
                     , fVar19 = (float)piVar11[-3] -
                                *(float *)((int)local_1730 + (int)local_17c0 + 8),
                     fStack_17a0 = SQRT(fVar14 * fVar14 + fVar19 * fVar19 + fVar12 * fVar12),
                     fStack_17a0 < fStack_1788)) {
                    iStack_1774 = (iVar15 - iStack_17a4) + iVar9;
                    fStack_1788 = fStack_17a0;
                  }
                  if ((((char)piVar8[1] != '\0') && (*piVar8 == -1)) &&
                     (fVar12 = (float)piVar8[-5] - *(float *)((int)local_1730 + local_17cc),
                     fVar14 = (float)piVar8[-4] - *(float *)((int)local_1730 + local_17cc + 4),
                     fVar19 = (float)piVar8[-3] - *(float *)((int)local_1730 + local_17cc + 8),
                     fStack_17a0 = SQRT(fVar14 * fVar14 + fVar19 * fVar19 + fVar12 * fVar12),
                     fStack_17a0 < fStack_177c)) {
                    iStack_178c = iVar9;
                    fStack_177c = fStack_17a0;
                  }
                  piVar11 = piVar11 + 7;
                  piVar8 = piVar8 + 7;
                  iVar9 = iVar9 + 1;
                  iStack_1770 = iStack_1770 + -1;
                } while (iStack_1770 != 0);
                if ((iStack_1774 != -1) && (iStack_178c != -1)) {
                  local_1518[iStack_1774 * 7 + 5] = iStack_178c;
                  local_1518[iStack_178c * 7 + 5] = iStack_1774;
                }
                iStack_1770 = 0;
              }
            }
            iStack_17a4 = iStack_17a4 + 6;
            local_17c0 = (float)((int)local_17c0 + 0x10);
            iStack_1778 = iStack_1778 + 1;
            fStack_1784 = (float)((int)fStack_1784 + 0xa8);
          } while (iStack_1778 < (int)fVar3);
        }
        local_17bc = local_17bc + 1;
        local_17cc = local_17cc + 0x10;
        iStack_176c = iStack_176c + 1;
        iVar15 = iVar15 + 6;
        fStack_17d0 = (float)((int)fStack_17d0 + -1);
        fStack_17b4 = (float)((int)fStack_17b4 + 0xa8);
      } while (fStack_17d0 != 0.0);
    }
  }
  iVar15 = 0;
  puVar4 = local_1518;
  if (0 < (int)local_17c8) {
    iVar9 = 0;
    fStack_17d0 = local_17c8;
    piVar11 = local_17b8;
    do {
      puVar16 = (undefined4 *)((int)puVar4 + iVar9);
      if (*(char *)((int)puVar4 + iVar9 + 0x18) != '\0') {
        if (puVar16[3] == -1) {
          puVar4 = (undefined4 *)piVar11[1];
          if (puVar4 < (undefined4 *)piVar11[2]) {
            piVar11[1] = (int)(puVar4 + 8);
            if (puVar4 != (undefined4 *)0x0) {
              puVar4[3] = 0;
              puVar4[4] = 0;
              puVar4[5] = 0;
            }
          }
          else {
            aiStack_1768[3] = 0;
            aiStack_1768[4] = 0;
            aiStack_1768[5] = 0;
            FUN_00be7aa0(local_17b8,puVar4,aiStack_1768);
            if ((aiStack_1768[3] != 0) && (*(int *)(aiStack_1768[3] + -4) != 0)) {
              FUN_00f47380(aiStack_1768[3]);
            }
          }
          iVar7 = *(int *)(param_1 + 0x88);
          *(undefined4 *)(iVar7 + -0x20) = *puVar16;
          *(undefined4 *)(iVar7 + -0x1c) = puVar16[1];
          *(undefined4 *)(iVar7 + -0x18) = puVar16[2];
          puVar16[4] = iVar15;
          iVar15 = iVar15 + 1;
          piVar11 = local_17b8;
          puVar4 = local_1518;
        }
        else {
          puVar16[4] = puVar4[puVar16[3] * 7 + 4];
          puVar4 = local_1518;
        }
      }
      iVar9 = iVar9 + 0x1c;
      fStack_17d0 = (float)((int)fStack_17d0 + -1);
    } while (fStack_17d0 != 0.0);
  }
  local_17d4 = 0;
  if (0 < (int)local_17c8) {
    local_17d8 = 0x1c;
    fStack_17d0 = local_17c8;
    do {
      if (*(char *)((int)puVar4 + local_17d8 + -4) != '\0') {
        iVar9 = *(int *)((int)puVar4 + local_17d8 + -0xc) * 0x20 + *local_17b8;
        iVar15 = local_17d8;
        if (local_17d4 == 5) {
          iVar15 = local_17d8 + -0xa8;
        }
        puVar16 = puVar4;
        if (*(char *)((int)puVar4 + iVar15 + 0x18) != '\0') {
          iVar15 = *(int *)((int)puVar4 + iVar15 + 0x10);
          piVar11 = *(int **)(iVar9 + 0x10);
          piVar8 = *(int **)(iVar9 + 0xc);
          if (piVar8 != piVar11) {
            do {
              if (*piVar8 == iVar15) break;
              piVar8 = piVar8 + 1;
            } while (piVar8 != piVar11);
            if (piVar8 != piVar11) goto LAB_00bea802;
          }
          iStack_17c4 = iVar15;
          if (piVar11 < *(int **)(iVar9 + 0x14)) {
            *(int **)(iVar9 + 0x10) = piVar11 + 1;
            puVar16 = local_1518;
            if (piVar11 != (int *)0x0) {
              *piVar11 = iVar15;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(iVar9 + 0xc),piVar11,&iStack_17c4);
            puVar16 = local_1518;
          }
        }
LAB_00bea802: ;
        if (local_17d4 == 0) {
          iVar15 = local_17d8 + 0x70;
        }
        else {
          iVar15 = local_17d8 + -0x38;
        }
        if (*(char *)((int)puVar16 + iVar15 + 0x18) != '\0') {
          iVar15 = *(int *)((int)puVar16 + iVar15 + 0x10);
          piVar11 = *(int **)(iVar9 + 0x10);
          piVar8 = *(int **)(iVar9 + 0xc);
          if (piVar8 != piVar11) {
            do {
              if (*piVar8 == iVar15) break;
              piVar8 = piVar8 + 1;
            } while (piVar8 != piVar11);
            if (piVar8 != piVar11) goto LAB_00bea86a;
          }
          iStack_17c4 = iVar15;
          if (piVar11 < *(int **)(iVar9 + 0x14)) {
            *(int **)(iVar9 + 0x10) = piVar11 + 1;
            puVar16 = local_1518;
            if (piVar11 != (int *)0x0) {
              *piVar11 = iVar15;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(iVar9 + 0xc),piVar11,&iStack_17c4);
            puVar16 = local_1518;
          }
        }
LAB_00bea86a: ;
        iVar15 = *(int *)((int)puVar4 + local_17d8 + -8);
        puVar4 = puVar16;
        if (iVar15 != -1) {
          piVar11 = *(int **)(iVar9 + 0x10);
          iVar15 = puVar16[iVar15 * 7 + 4];
          piVar8 = *(int **)(iVar9 + 0xc);
          if (piVar8 != piVar11) {
            do {
              if (*piVar8 == iVar15) break;
              piVar8 = piVar8 + 1;
            } while (piVar8 != piVar11);
            if (piVar8 != piVar11) goto LAB_00bea8ca;
          }
          iStack_17c4 = iVar15;
          if (piVar11 < *(int **)(iVar9 + 0x14)) {
            *(int **)(iVar9 + 0x10) = piVar11 + 1;
            puVar4 = local_1518;
            if (piVar11 != (int *)0x0) {
              *piVar11 = iVar15;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(iVar9 + 0xc),piVar11,&iStack_17c4);
            puVar4 = local_1518;
          }
        }
      }
LAB_00bea8ca: ;
      if (local_17d4 == 5) {
        local_17d4 = 0;
      }
      else {
        local_17d4 = local_17d4 + 1;
      }
      local_17d8 = local_17d8 + 0x1c;
      fStack_17d0 = (float)((int)fStack_17d0 + -1);
    } while (fStack_17d0 != 0.0);
  }
  if ((puVar4 != (undefined4 *)0x0) && (puVar4 != local_1500)) {
    FUN_00f47380((int)puVar4);
  }
  if ((local_1730 != (undefined4 **)0x0) && (local_1730 != local_1720)) {
    FUN_00f47380((int)local_1730);
  }
  return;
}
#undef local_17d8
#undef local_17d4
#undef fStack_17d0
#undef local_17cc
#undef local_17c8
#undef iStack_17c4
#undef local_17c0
#undef local_17bc
#undef local_17b8
#undef fStack_17b4
#undef fStack_17b0
#undef fStack_17ac
#undef fStack_17a8
#undef iStack_17a4
#undef fStack_17a0
#undef fStack_179c
#undef fStack_1798
#undef fStack_1794
#undef iStack_178c
#undef fStack_1788
#undef fStack_1784
#undef iStack_1780
#undef fStack_177c
#undef iStack_1778
#undef iStack_1774
#undef iStack_1770
#undef iStack_176c
#undef aiStack_1768
#undef local_1730
#undef local_172c
#undef local_1728
#undef local_1720
#undef local_1718
#undef local_1518
#undef local_1514
#undef local_1500
#undef uStack_4
#undef _DAT_0156e140
#undef _DAT_0168c41c

// FUN_00bea930 @ 0x00bea930 (SporeApp(V2).c:1273442) [frame]
void FUN_00bea930(void *param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar3 = FUN_00b3d380();
  uVar8 = FUN_00b316c0(iVar3);
  iVar3 = 0;
  local_c = 0;
  if (*(int *)((int)param_1 + 0x7fc) - *(int *)((int)param_1 + 0x7f8) >> 5 != 0) {
    do {
      uVar2 = *(uint *)(*(int *)((int)param_1 + 0x7f8) + 0xc + iVar3);
      piVar4 = (int *)(*(int *)((int)param_1 + 0x7f8) + iVar3);
      local_4 = (uint)((ulonglong)uVar8 >> 0x20);
      if ((local_4 < uVar2) ||
         ((local_4 <= uVar2 && (local_8 = (uint)uVar8, local_8 < (uint)piVar4[2])))) {
        local_c = local_c + 1;
        iVar3 = iVar3 + 0x20;
      }
      else {
        if (*piVar4 == 0x5f601f4) {
          fVar1 = (float)piVar4[4];
          uVar2 = piVar4[6];
          if (fVar1 <= 100.0) {
            *(uint *)((int)param_1 + 0x75c) = uVar2;
            *(float *)((int)param_1 + 0x758) = fVar1;
          }
          else {
            *(undefined4 *)((int)param_1 + 0x75c) = 0xffffffff;
            *(undefined4 *)((int)param_1 + 0x758) = 0;
            FUN_00be9cb0(param_1,uVar2,2,0,0);
          }
        }
        puVar6 = (undefined4 *)(*(int *)((int)param_1 + 0x7fc) + -0x20);
        puVar7 = (undefined4 *)(*(int *)((int)param_1 + 0x7f8) + iVar3);
        for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        *(int *)((int)param_1 + 0x7fc) = *(int *)((int)param_1 + 0x7fc) + -0x20;
      }
    } while (local_c < (uint)(*(int *)((int)param_1 + 0x7fc) - *(int *)((int)param_1 + 0x7f8) >> 5))
    ;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00beaa30 @ 0x00beaa30 (SporeApp(V2).c:1273502) [ci_lift, frame, vcall_this]
void FUN_00beaa30_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  int *piVar4;
  void *pvVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar9 = *(uint *)((int)param_1 + 0x754);
  if (uVar9 != 0xffffffff) {
    local_4 = uVar9;
    uVar2 = (**(code **)(**(int **)((int)param_1 + 0x590) + 0x4c))((void *)(*(int *)((int)param_1 + 0x590)));
    if ((uVar9 != uVar2) && (100.0 <= *(float *)((int)param_1 + 0x750))) {
      puVar3 = (undefined *)FUN_00b5b800();
      if (puVar3 == &DAT_01654c04) {
        piVar4 = (int *)FUN_00b3d300();
        piVar4 = FUN_00b25fb0(piVar4);
        if (piVar4 == *(int **)((int)param_1 + 0x590)) {
          (**(code **)(*(int *)((int)param_1 + 0x120) + 0x2c))((void *)((int)param_1 + 0x120), 0,1,0);
          uVar8 = 0x2bb7aff;
          uVar7 = 0x784a4055;
          pvVar5 = param_1;
          FUN_00cf74c0();
          SP_cCivModeStrategy_PostFeedbackEvent(pvVar5,uVar7,uVar8);
        }
        else {
          pvVar5 = (void *)FUN_00b3d300();
          piVar6 = FUN_00b25f40(pvVar5,uVar9);
          if (piVar6 == piVar4) {
            (**(code **)(*(int *)((int)param_1 + 0x120) + 0x2c))((void *)((int)param_1 + 0x120), 0,1,0);
            uVar8 = 0x2bb7aff;
            uVar7 = 0x493b63b0;
            pvVar5 = param_1;
            FUN_00cf74c0();
            SP_cCivModeStrategy_PostFeedbackEvent(pvVar5,uVar7,uVar8);
          }
          else if (*(char *)((int)piVar6 + 0x8a) == '\0') {
            SP_cCity_PostEventForMajorCivCapturingCity(param_1,piVar6);
          }
        }
      }
      sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)param_1 + 0x5ac));
      iVar1 = (int)param_1 + 0x5a4;
      *(int *)iVar1 = iVar1;
      *(int *)((int)param_1 + 0x5a8) = iVar1;
      *(undefined4 *)((int)param_1 + 0x5ac) = 0;
      *(undefined1 *)((int)param_1 + 0x5b0) = 0;
      *(undefined4 *)((int)param_1 + 0x5b4) = 0;
      sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)param_1 + 0x5c8));
      iVar1 = (int)param_1 + 0x5c0;
      *(int *)((int)param_1 + 0x5c4) = iVar1;
      *(undefined4 *)((int)param_1 + 0x5c8) = 0;
      *(undefined1 *)((int)param_1 + 0x5cc) = 0;
      *(undefined4 *)((int)param_1 + 0x5d0) = 0;
      *(int *)iVar1 = iVar1;
      sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)param_1 + 0x5e4));
      iVar1 = (int)param_1 + 0x5dc;
      *(int *)iVar1 = iVar1;
      *(int *)((int)param_1 + 0x5e0) = iVar1;
      *(undefined4 *)((int)param_1 + 0x5e4) = 0;
      *(undefined1 *)((int)param_1 + 0x5e8) = 0;
      *(undefined4 *)((int)param_1 + 0x5ec) = 0;
      iVar1 = *(int *)((int)param_1 + 0x64c);
      piVar4 = FUN_00643a40((void *)((int)param_1 + 0x5a0),&local_4);
      *piVar4 = iVar1;
      FUN_00be92e0(param_1,local_4,1,'\0','\0','\0');
    }
  }
  return;
}
#undef local_4

// FUN_00beabb0 @ 0x00beabb0 (SporeApp(V2).c:1273583) [ci_lift, code_label, frame, regvars, vcall_this]
#undef _DAT_0156e158
#define _DAT_0156e158 (*(undefined4 *)GIMG(0x156e158))
void FUN_00beabb0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xb0);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  float *pfVar5;
  int iVar6;
  void *pvVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  int *unaff_EBP;
  int *piVar12;
  undefined4 *puVar13;
  float10 fVar14;
  float10 fVar15;
  ulonglong uVar16;
#define local_ac GHIDRA_FVAR(int *, 0xac)
#define piStack_a8 GHIDRA_FVAR(int *, 0xa8)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define piStack_70 GHIDRA_FVAR(int *, 0x70)
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_5c GHIDRA_FVAR(ushort, 0x5c)
#define sStack_5a GHIDRA_FVAR(short, 0x5a)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define auStack_48 GHIDRA_FARR(undefined4, [9], 0x48)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  cVar4 = FUN_00feba90((int)(param_1 + 0x1dc));
  if (cVar4 != '\0') {
    uVar16 = FUN_00bc3190((int)(param_1 + 0x1dc));
    uVar9 = (uint)(uVar16 >> 0x20);
    fStack_a0 = (float)(uVar9 & 0x80000000);
    local_a4 = (int *)0x0;
    fVar14 = (-(float10)(longlong)(((ulonglong)uVar9 & 0x80000000) << 0x20) +
             (float10)(uVar16 & 0x7fffffffffffffff)) * (float10)0.001;
    if ((float10)20.0 <= fVar14) {
      FUN_00bda0a0((int)param_1);
      pvVar7 = (void *)FUN_00b3d300();
      pcVar8 = FUN_00b21340(pvVar7,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8
                           );
      iVar11 = *(int *)(pcVar8 + 8) - *(int *)(pcVar8 + 4) >> 2;
      local_a4 = (int *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
      iVar6 = 0;
      if (0 < iVar11) {
        do {
          piVar12 = *(int **)(*(int *)(pcVar8 + 4) + iVar6 * 4);
          uVar9 = (**(code **)(*piVar12 + 0x4c))((void *)(piVar12));
          if ((int *)uVar9 != local_a4) {
            FUN_00be9cb0(piVar12,(uint)local_a4,1,0,0);
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar11);
      }
    }
    else {
      local_98 = (float)fVar14 * 0.05 * _DAT_0156e158;
      pfVar5 = (float *)(**(code **)(param_1[0x48] + 0x2c))((void *)(param_1 + 0x48));
      fVar1 = *pfVar5;
      fVar2 = 1.0 / SQRT(fVar1 * fVar1 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2] + 1e-08);
      local_a4 = (int *)ghidra_f2p(-(fVar1 * fVar2));
      fStack_a0 = -(pfVar5[1] * fVar2);
      fStack_9c = -(pfVar5[2] * fVar2);
      iVar6 = FUN_00b3d350();
      fVar14 = FUN_00b7e4d0(iVar6);
      fVar15 = (float10)fcos((float10)local_98);
      fStack_8c = (float)(((float10)1 - fVar15) * fVar14 * (float10)2.1);
      fStack_94 = ghidra_p2f((void *)(local_a4)) * fStack_8c;
      fStack_90 = fStack_a0 * fStack_8c;
      fStack_8c = fStack_9c * fStack_8c;
      pfVar5 = (float *)(**(code **)(param_1[0x48] + 0x2c))((void *)(param_1 + 0x48));
      fStack_88 = fStack_94 + *pfVar5;
      fStack_84 = pfVar5[1] + fStack_90;
      fStack_80 = pfVar5[2] + fStack_8c;
      pvVar7 = (void *)FUN_00b3d300();
      pcVar8 = FUN_00b21340(pvVar7,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8
                           );
      iVar6 = *(int *)(pcVar8 + 8) - *(int *)(pcVar8 + 4) >> 2;
      piStack_70 = (int *)(pcVar8 + 4);
      local_98 = (float)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
      fStack_7c = -ghidra_p2f((void *)(local_a4));
      fStack_78 = -fStack_a0;
      fStack_74 = -fStack_9c;
      local_ac = (int *)0x0;
      piVar12 = (int *)(pcVar8 + 4);
      if (0 < iVar6) {
        do {
          piVar12 = *(int **)(*piVar12 + (int)local_ac * 4);
          local_a4 = piVar12;
          uVar9 = (**(code **)(*piVar12 + 0x4c))((void *)(piVar12));
          if ((float)uVar9 != local_98) {
            pfVar5 = (float *)(**(code **)(piVar12[0x48] + 0x2c))((void *)(piVar12 + 0x48));
            fStack_94 = *pfVar5 - fStack_88;
            fStack_8c = pfVar5[2] - fStack_80;
            fStack_90 = pfVar5[1] - fStack_84;
            piStack_a8 = (int *)ghidra_f2p((1.0 / SQRT(fStack_90 * fStack_90 +
                                            fStack_8c * fStack_8c + fStack_94 * fStack_94 + 1e-08)));
            if (0.0 < ghidra_p2f((void *)(piStack_a8)) * fStack_94 * fStack_7c +
                      fStack_8c * ghidra_p2f((void *)(piStack_a8)) * fStack_74 +
                      fStack_90 * ghidra_p2f((void *)(piStack_a8)) * fStack_78) {
              *(undefined1 *)((int)piVar12 + 0x762) = 1;
              piStack_a8 = (int *)0x0;
              piStack_6c = (int *)FUN_0067ddd0();
              piVar3 = piStack_a8;
              if (piStack_a8 != (int *)0x0) {
                piStack_a8 = (int *)0x0;
                (**(code **)(*piVar3 + 4))((void *)(piVar3));
              }
              cVar4 = (**(code **)(*piStack_6c + 0x2c))((void *)(piStack_6c), 0xbbc37988,0,&piStack_a8);
              if (cVar4 != '\0') {
                FUN_00434040(&uStack_5c);
                puVar10 = (undefined4 *)(**(code **)(piVar12[0x48] + 0x2c))((void *)(piVar12 + 0x48));
                uStack_58 = *puVar10;
                uStack_54 = puVar10[1];
                uStack_50 = puVar10[2];
                uStack_5c = uStack_5c | 4;
                sStack_5a = sStack_5a + 1;
                pfVar5 = (float *)(**(code **)(piVar12[0x48] + 0x30))((void *)(piVar12 + 0x48));
                FUN_0059c190(auStack_24,pfVar5);
                puVar10 = auStack_24;
                puVar13 = auStack_48;
                for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
                  *puVar13 = *puVar10;
                  puVar10 = puVar10 + 1;
                  puVar13 = puVar13 + 1;
                }
                uStack_5c = uStack_5c | 2;
                sStack_5a = sStack_5a + 1;
                (**(code **)(*piStack_a8 + 0x18))((void *)(piStack_a8), &uStack_5c);
                iVar11 = param_1[0x164];
                piStack_6c = *(int **)(iVar11 + 0xc4);
                uStack_68 = *(undefined4 *)(iVar11 + 200);
                uStack_64 = *(undefined4 *)(iVar11 + 0xcc);
                (**(code **)(*local_ac + 0x44))((void *)(local_ac), 5,&piStack_6c,3);
                (**(code **)(*unaff_EBP + 8))((void *)(unaff_EBP), 0);
                piVar12 = local_a4;
              }
              FUN_00be9cb0(piVar12,(uint)local_98,1,0,0);
              if (piStack_a8 != (int *)0x0) {
                (**(code **)(*piStack_a8 + 4))((void *)(piStack_a8));
              }
            }
          }
          local_ac = (int *)((int)local_ac + 1);
          piVar12 = piStack_70;
        } while ((int)local_ac < iVar6);
        return;
      }
    }
  }
  return;
}
#undef local_ac
#undef piStack_a8
#undef local_a4
#undef fStack_a0
#undef fStack_9c
#undef local_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef piStack_70
#undef piStack_6c
#undef uStack_68
#undef uStack_64
#undef uStack_5c
#undef sStack_5a
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef auStack_48
#undef auStack_24
#undef _DAT_0156e158

// FUN_00beb090 @ 0x00beb090 (SporeApp(V2).c:1273757) [ci_lift, code_label, frame, vcall_this]
void FUN_00beb090_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00beb1a3();
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  uint *puVar5;
  void *this_00;
  void *pvVar6;
  char cVar7;
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  uVar1 = param_2;
  if ((int)param_2 < 1) {
    return;
  }
  pvStack_4 = this;
  uVar2 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
  if (param_1 == uVar2) {
    return;
  }
  puVar5 = (uint *)((int)this + 0x754);
  if (*(int *)((int)this + 0x754) == -1) {
    *puVar5 = param_1;
  }
  if (*puVar5 != param_1) {
    pvStack_4 = (void *)(**(code **)(**(int **)((int)this + 0x590) + 0x4c))((void *)(*(int *)((int)this + 0x590)));
    pvVar6 = (void *)((int)this + 0x5a0);
    puVar3 = (uint *)FUN_00643a40(pvVar6,puVar5);
    if ((int)uVar1 <= (int)*puVar3) {
      puVar3 = &param_2;
    }
    uVar1 = *puVar3;
    piVar4 = FUN_00643a40(pvVar6,puVar5);
    *piVar4 = *piVar4 - uVar1;
    piVar4 = FUN_00643a40((void *)((int)this + 0x5d8),puVar5);
    *piVar4 = *piVar4 + uVar1;
    piVar4 = FUN_00643a40(pvVar6,(uint *)&pvStack_4);
    *piVar4 = *piVar4 + uVar1;
    param_2 = param_2 - uVar1;
    if (0 < (int)param_2) {
      *puVar5 = param_1;
    }
    if (*puVar5 != param_1) goto LAB_00beb1a3;
  }
  pvStack_4 = (void *)(**(code **)(**(int **)((int)this + 0x590) + 0x4c))((void *)(*(int *)((int)this + 0x590)));
  pvVar6 = (void *)((int)this + 0x5a0);
  puVar5 = (uint *)FUN_00643a40(pvVar6,(uint *)&pvStack_4);
  if ((int)param_2 <= (int)*puVar5) {
    puVar5 = &param_2;
  }
  uVar1 = *puVar5;
  piVar4 = FUN_00643a40((void *)((int)this + 0x5bc),&param_1);
  *piVar4 = *piVar4 + uVar1;
  piVar4 = FUN_00643a40(pvVar6,&param_1);
  *piVar4 = *piVar4 + uVar1;
  param_2 = (**(code **)(**(int **)((int)this + 0x590) + 0x4c))((void *)(*(int *)((int)this + 0x590)));
  piVar4 = FUN_00643a40(pvVar6,&param_2);
  *piVar4 = *piVar4 - uVar1;
LAB_00beb1a3: ;
  cVar7 = '\0';
  pvVar6 = this;
  this_00 = (void *)FUN_00b3d480();
  FUN_00ac8cd0(this_00,(int)pvVar6,cVar7);
  FUN_00beaa30(this);
  return;
}
#undef pvStack_4

// FUN_00beb1c0 @ 0x00beb1c0 (SporeApp(V2).c:1273830) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00beb1c0_ghidra(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  extern uint LAB_00beb4e6();
  extern uint LAB_0137e8e0();
  char cVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  float fVar7;
  int *piVar8;
  longlong lVar9;
  ulonglong uVar10;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FARR(float, [2], 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  pvVar5 = *(void **)(*(int *)((int)this + 0x62c) + (int)param_1 * 4);
  piVar2 = *(int **)((int)pvVar5 + 0x1dc);
  piVar8 = (int *)((int)param_1 * 0x80 + *(int *)((int)this + 0x618));
  local_20 = piVar2;
  FUN_00bef890(*(int *)((int)this + 0x590));
  SP_cCommunity_NotifyAttack(this,1.4013e-45,piVar2);
  local_18[0] = 0.0;
  piVar2 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x5a0),&local_1c,(uint *)&local_20);
  fVar7 = local_18[0];
  if (*piVar2 != (int)this + 0x5a4) {
    pfVar3 = (float *)FUN_00643a40((void *)((int)this + 0x5a0),(uint *)&local_20);
    fVar7 = *pfVar3;
  }
  local_18[0] = 0.0;
  local_24 = 0.0;
  local_1c = 0;
  FUN_00bd85c0(pvVar5,local_18,&local_1c);
  FUN_00cee8e0(local_18[0],local_1c,&local_24);
  local_28 = 0.0;
  FUN_00cee920((int)this,fVar7,local_24,param_2,&local_28);
  fVar7 = (float)(*piVar8 - piVar8[2]);
  param_2 = 0.0;
  if (0 < (int)fVar7) {
    param_2 = 0.0;
    FUN_00cee9c0(local_28,local_24,&param_2);
    local_10 = 0.0;
    if (0.0 <= param_2) {
      local_10 = param_2;
    }
    if (1.0 <= local_10) {
      local_10 = 1.0;
    }
    local_18[0] = (float)*(int *)((int)this + 0x64c) * local_10 * 0.25;
    param_2 = (float)(int)ROUND(local_18[0]);
    if ((int)fVar7 < (int)ROUND(local_18[0])) {
      param_2 = fVar7;
    }
  }
  local_30 = 0.0;
  param_1 = 0.0;
  FUN_00ceea20(local_28,&local_30,&param_1);
  fVar7 = 0.0;
  if (0.0 <= local_30) {
    fVar7 = local_30;
  }
  local_30 = fVar7;
  if (1.0 <= fVar7) {
    local_30 = 1.0;
  }
  local_18[0] = 1.0;
  local_10 = 0.0;
  if (0.0 <= param_1) {
    local_10 = param_1;
  }
  if (1.0 <= local_10) {
    local_10 = 1.0;
  }
  param_1 = local_10;
  if (1.0 < local_10 + local_30) {
    local_30 = local_30 * 0.5;
    param_1 = local_10 * 0.5;
  }
  piVar8[9] = (int)local_30;
  piVar8[10] = (int)param_1;
  piVar8[0xb] = (int)(1.0 - (param_1 + local_30));
  *(float *)((int)pvVar5 + 0x20c) = param_1;
  *(float *)((int)pvVar5 + 0x210) = local_30;
  piVar2 = piVar8 + 0xc;
  local_2c = 0;
  cVar1 = FUN_00feba90((int)piVar2);
  if (cVar1 == '\0') {
    FUN_00bc30f0((int)piVar2);
  }
  else {
    lVar9 = FUN_00bc3190((int)piVar2);
    if (((int)((ulonglong)lVar9 >> 0x20) != 0) || (1000 < (uint)lVar9)) {
      FUN_00ceedb0(local_28,&local_2c);
      FUN_00bc3130((int)piVar2);
    }
  }
  fVar7 = param_2;
  iVar4 = (local_2c - piVar8[2]) - (int)param_2;
  if (0 < iVar4) {
    local_2c = local_2c - iVar4;
  }
  param_2 = 0.0;
  if (piVar8[3] == 0) {
    if ((int)local_2c < 1) goto LAB_00beb4e6;
  }
  else {
    uVar10 = FUN_00bc3190((int)(piVar8 + 0x14));
    local_18[0] = (float)uVar10;
    if (uVar10 <= (ulonglong)(longlong)DAT_0169cbe0) goto LAB_00beb4e6;
    param_2 = 1.4013e-45;
  }
  FUN_00bc3130((int)(piVar8 + 0x14));
LAB_00beb4e6: ;
  piVar8[6] = (int)fVar7;
  piVar8[7] = local_2c;
  piVar8[3] = piVar8[3] + (local_2c - (int)param_2);
  piVar8[2] = piVar8[2] + ((int)fVar7 - local_2c);
  piVar8[4] = local_2c;
  piVar8[5] = (int)param_2;
  if (0 < (int)local_2c) {
    FUN_00beb090(this,(uint)local_20,local_2c);
  }
  if (piVar8[0x1c] != 0) {
    param_2 = 0.0;
    FUN_00ceea90(local_28,&param_2);
    if ((int *)piVar8[0x1c] == (int *)0x0) {
      pvVar5 = (void *)0x0;
    }
    else {
      pvVar5 = (void *)(**(code **)(*(int *)piVar8[0x1c] + 0xb8))(&LAB_0137e8e0);
    }
    if (0.0 < param_2) {
      iVar4 = *(int *)((int)pvVar5 + 0x508);
      uVar6 = (**(code **)(**(int **)((int)this + 0x590) + 0x4c))((void *)(*(int *)((int)this + 0x590)), 1,&DAT_0168c398,0);
      (**(code **)(iVar4 + 0x18))(param_2,uVar6);
    }
    FUN_00ca8120(pvVar5,0);
  }
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10

// FUN_00beb5c0 @ 0x00beb5c0 (SporeApp(V2).c:1273979)
void FUN_00beb5c0(void *param_1)
{
  int *piVar1;
  bool bVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  int local_c;
  
  fVar3 = 0.0;
  fVar8 = (float)(*(int *)((int)param_1 + 0x630) - *(int *)((int)param_1 + 0x62c) >> 2);
  iVar7 = 0;
  local_c = 0;
  bVar2 = false;
  if (1 < (int)fVar8) {
    piVar4 = *(int **)((int)param_1 + 0x62c);
    iVar5 = ((int)fVar8 - 2U >> 1) + 1;
    fVar3 = (float)(iVar5 * 2);
    do {
      piVar1 = piVar4 + 1;
      iVar7 = iVar7 + (uint)(*(int *)(*piVar4 + 0x1d8) == 2);
      piVar4 = piVar4 + 2;
      local_c = local_c + (uint)(*(int *)(*piVar1 + 0x1d8) == 2);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  uVar6 = 0;
  if ((uint)fVar3 < (uint)fVar8) {
    uVar6 = (uint)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x62c) + (int)fVar3 * 4) + 0x1d8) == 2)
    ;
  }
  fVar3 = 0.0;
  if (fVar8 != 0.0) {
    do {
      iVar5 = *(int *)(*(int *)((int)param_1 + 0x62c) + (int)fVar3 * 4);
      *(int *)(iVar5 + 0x214) = (int)((float)*(int *)(iVar5 + 0x214) * 0.8);
      if (*(int *)(*(int *)(*(int *)((int)param_1 + 0x62c) + (int)fVar3 * 4) + 0x1d8) == 2) {
        FUN_00beb1c0(param_1,fVar3,(float)(uVar6 + iVar7 + local_c));
        bVar2 = true;
      }
      else {
        FUN_00bd9ed0(param_1,(int)fVar3);
      }
      fVar3 = (float)((int)fVar3 + 1);
    } while ((uint)fVar3 < (uint)fVar8);
    if (bVar2) {
      return;
    }
  }
  FUN_00be11f0((int)param_1);
  return;
}

// FUN_00beb6d0 @ 0x00beb6d0 (SporeApp(V2).c:1274038) [vcall_this]
void FUN_00beb6d0(int *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  ushort *puVar7;
  uint uVar8;
  void *this;
  undefined *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  float10 fVar13;
  longlong lVar14;
  char cVar15;
  int local_10;
  
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x172]);
  piVar5 = param_1 + 0x170;
  param_1[0x171] = (int)piVar5;
  param_1[0x172] = 0;
  *(undefined1 *)(param_1 + 0x173) = 0;
  param_1[0x174] = 0;
  *piVar5 = (int)piVar5;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x179]);
  piVar5 = param_1 + 0x177;
  param_1[0x178] = (int)piVar5;
  param_1[0x179] = 0;
  *(undefined1 *)(param_1 + 0x17a) = 0;
  param_1[0x17b] = 0;
  *piVar5 = (int)piVar5;
  iVar10 = 0;
  local_10 = 0;
  iVar11 = 0x10;
  do {
    piVar6 = (int *)0x0;
    *(undefined4 *)(iVar11 + 8 + param_1[0x186]) = 0;
    *(undefined4 *)(iVar11 + param_1[0x186]) = 0;
    *(undefined1 *)(param_1[0x186] + 0x20 + iVar10) = 0;
    *(undefined4 *)(iVar11 + 0xc + param_1[0x186]) = 0;
    *(undefined4 *)(iVar11 + 4 + param_1[0x186]) = 0;
    *(undefined1 *)(param_1[0x186] + 0x20 + iVar10) = 0;
    iVar2 = *(int *)(param_1[0x186] + 0x70 + iVar10);
    piVar5 = (int *)FUN_00bd8660(*(int *)(local_10 + param_1[0x18b]));
    if (piVar5 != (int *)0x0) {
      piVar6 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x1186577);
    }
    piVar5 = (int *)(param_1[0x186] + 0x70 + iVar10);
    piVar3 = (int *)*piVar5;
    if (piVar6 != piVar3) {
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0xbc))((void *)(piVar6));
      }
      *piVar5 = (int)piVar6;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
      }
    }
    piVar5 = (int *)(param_1[0x186] + 0x70 + iVar10);
    iVar1 = param_1[0x186] + iVar10;
    local_10 = local_10 + 4;
    iVar11 = iVar11 + 0x80;
    iVar10 = iVar10 + 0x80;
    *(bool *)(iVar1 + 0x74) = iVar2 != *piVar5;
  } while (iVar11 < 0x210);
  FUN_00b3d300();
  iVar11 = FUN_00b1f9d0();
  iVar10 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  if (iVar10 == iVar11) {
    lVar14 = FUN_00bc3190((int)(param_1 + 0x2c));
    if (((int)((ulonglong)(lVar14 + -0x36b1) >> 0x20) == 0) && ((uint)(lVar14 + -0x36b1) < 999)) {
      puVar7 = (ushort *)(**(code **)(param_1[0xd] + 4))((void *)(param_1 + 0xd));
      uVar8 = EA_Hash_FNV1_String16(puVar7,0x811c9dc5,1);
      cVar15 = '\0';
      iVar11 = 0x38320b95;
      this = (void *)FUN_00b3d3e0();
      FUN_00dd7620(this,iVar11,cVar15,uVar8);
    }
  }
  puVar9 = (undefined *)FUN_00b5b800();
  if (puVar9 != &DAT_01654c05) {
    puVar4 = (undefined4 *)param_1[0xd1];
    for (puVar12 = (undefined4 *)param_1[0xd0]; puVar12 != puVar4; puVar12 = puVar12 + 1) {
      piVar5 = (int *)*puVar12;
      fVar13 = FUN_00b685e0(piVar5);
      if ((fVar13 < (float10)1) && (0.0 < (float)fVar13)) {
        FUN_00b69930(piVar5,-1.0,'\0');
      }
    }
    puVar4 = (undefined4 *)param_1[0xd6];
    for (puVar12 = (undefined4 *)param_1[0xd5]; puVar12 != puVar4; puVar12 = puVar12 + 1) {
      piVar5 = (int *)*puVar12;
      fVar13 = FUN_00b685e0(piVar5);
      if ((fVar13 < (float10)1) && (0.0 < (float)fVar13)) {
        FUN_00b69930(piVar5,-1.0,'\0');
      }
    }
  }
  FUN_00beabb0(param_1);
  FUN_00bdbe50((int)param_1);
  FUN_00bea930(param_1);
  return;
}

// FUN_00beb950 @ 0x00beb950 (SporeApp(V2).c:1274148)
undefined4 * FUN_00beb950(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  param_1[0xd] = &PTR_LAB_01468e88;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined1 *)((int)param_1 + 0x111) = 0;
  *param_1 = &PTR_FUN_01468e18;
  param_1[1] = &PTR_LAB_01468e04;
  *(undefined1 *)(param_1 + 0x42) = 1;
  param_1[0x43] = 0x42c80000;
  return param_1;
}

// FUN_00beb9c0 @ 0x00beb9c0 (SporeApp(V2).c:1274165)
void * FUN_00beb9c0(void *this, undefined *param_1)
{
  void *pvVar1;
  
  if (param_1 == (undefined *)0x2450023) {
    return this;
  }
  pvVar1 = (void *)FUN_00b18460(this,(int)param_1);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)FUN_00c884f0((void *)((int)this + 0x34),param_1);
  }
  return pvVar1;
}

// FUN_00beb9f0 @ 0x00beb9f0 (SporeApp(V2).c:1274182) [reloc_const]
undefined1 FUN_00beb9f0(void *this, void *param_1)
{
  FUN_00695b40(param_1,(uint)this,((int)GIMG(0x1567e48)),L"cGameData");
  return 1;
}

// FUN_00beba70 @ 0x00beba70 (SporeApp(V2).c:1274191) [vcall_this, vcall_this_dataflow]
void FUN_00beba70(int *param_1)
{
  int iVar1;
  undefined **ppuVar2;
  float10 fVar3;
  
  iVar1 = *param_1;
  ppuVar2 = FUN_01029790();
  fVar3 = FUN_01029820((int)ppuVar2);
  (**(code **)(iVar1 + 0x60))((void *)(param_1), (float)fVar3);
  return;
}

// FUN_00beba90 @ 0x00beba90 (SporeApp(V2).c:1274207)
undefined1 FUN_00beba90(void *this, int *param_1)
{
  char cVar1;
  char cVar2;
  
  cVar1 = FUN_00b18590(this,param_1);
  cVar2 = FUN_00c88a90((void *)((int)this + 0x34),param_1);
  if ((cVar2 != '\0') && (cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

// FUN_00bebad0 @ 0x00bebad0 (SporeApp(V2).c:1274223)
undefined1 FUN_00bebad0(void *this, int *param_1)
{
  char cVar1;
  char cVar2;
  
  cVar1 = FUN_00b18600(this,param_1);
  cVar2 = FUN_00c88b00((void *)((int)this + 0x34),param_1);
  if ((cVar2 != '\0') && (cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

// FUN_00bebb10 @ 0x00bebb10 (SporeApp(V2).c:1274239)
void FUN_00bebb10(int param_1)
{
  *(undefined1 *)(param_1 + 0x111) = 1;
  return;
}

// FUN_00bebb20 @ 0x00bebb20 (SporeApp(V2).c:1274248)
undefined1 FUN_00bebb20(int param_1)
{
  return *(undefined1 *)(param_1 + 0x111);
}

// FUN_00bebb90 @ 0x00bebb90 (SporeApp(V2).c:1274256)
undefined4 * FUN_00bebb90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01468e18;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01468e04;
  *(undefined4 *)((int)this + 0x34) = &PTR_LAB_01468e88;
  FUN_00c8a420((undefined4 *)((int)this + 0x34));
  FUN_00b184c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00bebbd0 @ 0x00bebbd0 (SporeApp(V2).c:1274272) [vcall_this]
void FUN_00bebbd0(int param_1)
{
  int *piVar1;
  
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
                    // WARNING: Could not recover jumptable at 0x00bebbef. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00bebc90 @ 0x00bebc90 (SporeApp(V2).c:1274291)
undefined4 FUN_00bebc90(int param_1, int param_2)
{
  if (param_1 == 1) {
    if (param_2 == 1) {
      return 0x1c67c10a;
    }
    if (param_2 != 2) {
      return 0x1844dce8;
    }
    return 0x1c67c10b;
  }
  if (param_1 != 2) {
    if (param_2 == 1) {
      return 0xff301c01;
    }
    if (param_2 != 2) {
      return 0x7b29ee1;
    }
    return 0xff301c00;
  }
  if (param_2 == 1) {
    return 0xd18d8db;
  }
  if (param_2 != 2) {
    return 0xf2a53913;
  }
  return 0xd18d8da;
}

// FUN_00bebd00 @ 0x00bebd00 (SporeApp(V2).c:1274323)
undefined4 FUN_00bebd00(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = 0xc5c4bf13;
  switch(param_1) {
  case 1: ;
    return 0x7b2047fb;
  case 2: ;
    return 0xd513545d;
  case 3: ;
    uVar1 = 0x4dc37ba5;
  }
  return uVar1;
}

// FUN_00bebd40 @ 0x00bebd40 (SporeApp(V2).c:1274342)
void * FUN_00bebd40(void *this, undefined *param_1)
{
  void *pvVar1;
  
  if (param_1 == (undefined *)0xed7fc07) {
    return this;
  }
  pvVar1 = (void *)FUN_00b18460(this,(int)param_1);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)FUN_00c884f0((void *)((int)this + 0x34),param_1);
  }
  return pvVar1;
}

// FUN_00bebd90 @ 0x00bebd90 (SporeApp(V2).c:1274359) [vcall_this]
void FUN_00bebd90(void)
{
  int *piVar1;
  
  piVar1 = FUN_00b3d520();
  (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0,2);
  return;
}

// FUN_00bebdb0 @ 0x00bebdb0 (SporeApp(V2).c:1274371)
undefined4 FUN_00bebdb0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x344);
}

// FUN_00bebdd0 @ 0x00bebdd0 (SporeApp(V2).c:1274379)
void FUN_00bebdd0(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x268) = *param_1;
  *(undefined4 *)((int)this + 0x26c) = param_1[1];
  *(undefined4 *)((int)this + 0x270) = param_1[2];
  return;
}

// FUN_00bebe10 @ 0x00bebe10 (SporeApp(V2).c:1274390)
int FUN_00bebe10(int param_1)
{
  return param_1 + 0x138;
}

// FUN_00bebe20 @ 0x00bebe20 (SporeApp(V2).c:1274398)
int FUN_00bebe20(int param_1)
{
  return param_1 + 0x144;
}

// FUN_00bebe40 @ 0x00bebe40 (SporeApp(V2).c:1274406)
float10 FUN_00bebe40(int param_1)
{
  return (float10)*(float *)(param_1 + 0x260);
}

// FUN_00bebe50 @ 0x00bebe50 (SporeApp(V2).c:1274414) [ci_lift, code_label, frame, reloc_const, vcall_this]
undefined4 FUN_00bebe50_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa20);
  extern uint LAB_00bebeb6();
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
#define uStack_a1d GHIDRA_FVAR(undefined1, 0xa1d)
#define uStack_a1c GHIDRA_FVAR(uint, 0xa1c)
#define local_a18 GHIDRA_FVAR(void *, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  local_a18 = this;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a1c = 0xed7fc07;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&uStack_a1c,1,0);
  cVar2 = FUN_00b18590(this,param_1);
  if (cVar2 != '\0') {
    cVar2 = FUN_00c88a90((void *)((int)this + 0x34),param_1);
    bVar1 = true;
    if (cVar2 != '\0') goto LAB_00bebeb6;
  }
  bVar1 = false;
LAB_00bebeb6: ;
  iVar4 = (int)this + 0x274;
  uStack_a1c = 0xe;
  do {
    uVar5 = 0;
    do {
      piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      cVar2 = *(char *)(uVar5 + iVar4);
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
      uStack_a1d = cVar2 != '\0';
      FUN_0093a9a0(piVar3,&uStack_a1d,1);
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0xe);
    iVar4 = iVar4 + 0xe;
    uStack_a1c = uStack_a1c - 1;
  } while (uStack_a1c != 0);
  uVar5 = FUN_00692f90(auStack_a14,local_a18,((int)GIMG(0x156f588)),0x1a80d26);
  if (bVar1) {
    uVar5 = FUN_00692900(auStack_a14,param_1);
    if ((char)uVar5 != '\0') {
      return CONCAT31((int3)(uVar5 >> 8),1);
    }
  }
  return uVar5 & 0xffffff00;
}
#undef uStack_a1d
#undef uStack_a1c
#undef local_a18
#undef auStack_a14

// FUN_00bebf50 @ 0x00bebf50 (SporeApp(V2).c:1274467) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this, vcall_this_var]
uint FUN_00bebf50_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa20);
  extern uint LAB_00bebfa8();
  code *pcVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 unaff_EBX;
  int iVar6;
  uint uVar7;
#define iStack_a1c GHIDRA_FVAR(int, 0xa1c)
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093a780(piVar4,&uStack_a18,1,0);
  cVar3 = FUN_00b18600(this,param_1);
  if (cVar3 != '\0') {
    cVar3 = FUN_00c88b00((void *)((int)this + 0x34),param_1);
    bVar2 = true;
    if (cVar3 != '\0') goto LAB_00bebfa8;
  }
  bVar2 = false;
LAB_00bebfa8: ;
  iVar6 = (int)this + 0x274;
  iStack_a1c = 0xe;
  do {
    uVar7 = 0;
    do {
      piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4), uVar7 + iVar6);
      FUN_0093ac80(piVar4);
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0xe);
    iVar6 = iVar6 + 0xe;
    iStack_a1c = iStack_a1c + -1;
  } while (iStack_a1c != 0);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x156f588)),0x1a80d26);
  if (bVar2) {
    FUN_00693e10(auStack_a14,param_1);
  }
  uVar5 = *(undefined4 *)((int)this + 0x344);
  pcVar1 = *(code **)(*(int *)this + 0x60);
  *(undefined4 *)((int)this + 0x344) = 0;
  uVar5 = (*pcVar1)((void *)(this), uVar5);
  return CONCAT31((int3)((uint)uVar5 >> 8),(char)((uint)unaff_EBX >> 0x18));
}
#undef iStack_a1c
#undef uStack_a18
#undef auStack_a14

// FUN_00bec060 @ 0x00bec060 (SporeApp(V2).c:1274519) [vcall_this]
void FUN_00bec060(int param_1)
{
  void *this;
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x264);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x264) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x10c);
  if (piVar1 != (int *)0x0) {
    this = (void *)FUN_00b3d300();
    FUN_00b225d0(this,piVar1);
    piVar1 = *(int **)(param_1 + 0x10c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x354) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x354) + 0xc))((void *)(*(int *)(param_1 + 0x354)), 1);
    piVar1 = *(int **)(param_1 + 0x354);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x354) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  return;
}

// FUN_00bec0f0 @ 0x00bec0f0 (SporeApp(V2).c:1274559) [vcall_this]
undefined4 FUN_00bec0f0(void *this, float *param_1)
{
  float *pfVar1;
  
  pfVar1 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  if (SQRT((param_1[2] - pfVar1[2]) * (param_1[2] - pfVar1[2]) +
           (param_1[1] - pfVar1[1]) * (param_1[1] - pfVar1[1]) +
           (*param_1 - *pfVar1) * (*param_1 - *pfVar1)) < *(float *)((int)this + 0x25c)) {
    return 1;
  }
  return 0;
}

// FUN_00bec140 @ 0x00bec140 (SporeApp(V2).c:1274575) [vcall_this]
undefined4 FUN_00bec140(void *this, float *param_1)
{
  float *pfVar1;
  
  pfVar1 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  if (SQRT((param_1[2] - pfVar1[2]) * (param_1[2] - pfVar1[2]) +
           (param_1[1] - pfVar1[1]) * (param_1[1] - pfVar1[1]) +
           (*param_1 - *pfVar1) * (*param_1 - *pfVar1)) < *(float *)((int)this + 600)) {
    return 1;
  }
  return 0;
}

// FUN_00bec190 @ 0x00bec190 (SporeApp(V2).c:1274591) [vcall_this]
undefined4 * FUN_00bec190(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  return param_1;
}

// FUN_00bec1c0 @ 0x00bec1c0 (SporeApp(V2).c:1274605) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00bec1c0_ghidra(void *this, float *param_1, int param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  pfVar6 = (float *)(*(int *)((int)this + 0x198) + param_2 * 0xc);
  pfVar5 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x264) + 0x120) + 0x2c))((void *)(*(int *)((int)this + 0x264) + 0x120));
  fVar7 = pfVar6[1] - pfVar5[1];
  fVar9 = pfVar6[2] - pfVar5[2];
  fVar8 = *pfVar6 - *pfVar5;
  fVar4 = 1.0 / SQRT(fVar8 * fVar8 + fVar9 * fVar9 + fVar7 * fVar7);
  fVar1 = *(float *)((int)this + 600);
  pfVar6 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x264) + 0x120) + 0x2c))((void *)(*(int *)((int)this + 0x264) + 0x120));
  fVar2 = pfVar6[1];
  fVar3 = pfVar6[2];
  *param_1 = *pfVar6 + fVar4 * fVar8 * fVar1;
  param_1[1] = fVar2 + fVar7 * fVar4 * fVar1;
  param_1[2] = fVar3 + fVar4 * fVar9 * fVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bec2d0 @ 0x00bec2d0 (SporeApp(V2).c:1274636) [vcall_this]
float * FUN_00bec2d0(void *this, float *param_1, int param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  pfVar6 = (float *)(*(int *)((int)this + 0x198) + param_2 * 0xc);
  pfVar5 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x264) + 0x120) + 0x2c))((void *)(*(int *)((int)this + 0x264) + 0x120));
  if (((*pfVar6 == *pfVar5) && (pfVar6[1] == pfVar5[1])) && (pfVar6[2] == pfVar5[2])) {
    pfVar5 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x264) + 0x120) + 0x2c))((void *)(*(int *)((int)this + 0x264) + 0x120));
    *param_1 = *pfVar5;
    param_1[1] = pfVar5[1];
    param_1[2] = pfVar5[2];
    return param_1;
  }
  pfVar6 = (float *)(*(int *)((int)this + 0x198) + param_2 * 0xc);
  pfVar5 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x264) + 0x120) + 0x2c))((void *)(*(int *)((int)this + 0x264) + 0x120));
  fVar7 = pfVar6[1] - pfVar5[1];
  fVar9 = pfVar6[2] - pfVar5[2];
  fVar8 = *pfVar6 - *pfVar5;
  fVar4 = 1.0 / SQRT(fVar8 * fVar8 + fVar9 * fVar9 + fVar7 * fVar7);
  fVar1 = *(float *)((int)this + 0x25c);
  pfVar5 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x264) + 0x120) + 0x2c))((void *)(*(int *)((int)this + 0x264) + 0x120));
  fVar2 = pfVar5[1];
  fVar3 = pfVar5[2];
  *param_1 = *pfVar5 + fVar4 * fVar8 * fVar1;
  param_1[1] = fVar2 + fVar7 * fVar4 * fVar1;
  param_1[2] = fVar3 + fVar4 * fVar9 * fVar1;
  return param_1;
}

// FUN_00bec460 @ 0x00bec460 (SporeApp(V2).c:1274676) [code_label, frame, vcall_this]
#undef DAT_0168c420
#undef DAT_0168c424
#undef DAT_0168c428
#define DAT_0168c420 (*(undefined4 *)GIMG(0x168c420))
#define DAT_0168c424 (*(undefined4 *)GIMG(0x168c424))
#define DAT_0168c428 (*(undefined4 *)GIMG(0x168c428))
float * FUN_00bec460(void *this, float *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00bec591();
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  void *this_00;
  int iVar5;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar3 = (float *)(*(int *)((int)this + 0x198) + param_2 * 0xc);
  pfVar2 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x264) + 0x120) + 0x2c))((void *)(*(int *)((int)this + 0x264) + 0x120));
  fStack_4 = pfVar3[2] - pfVar2[2];
  fStack_8 = pfVar3[1] - pfVar2[1];
  fStack_c = *pfVar3 - *pfVar2;
  fVar1 = 1.0 / SQRT(fStack_c * fStack_c + fStack_8 * fStack_8 + fStack_4 * fStack_4 + 1e-08);
  fStack_c = fVar1 * fStack_c;
  fStack_8 = fVar1 * fStack_8;
  fStack_10 = *(float *)((int)this + 0x25c);
  fStack_4 = fStack_4 * fVar1;
  fStack_18 = fStack_c * fStack_10;
  fStack_14 = fStack_8 * fStack_10;
  fStack_10 = fStack_4 * fStack_10;
  pfVar3 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x264) + 0x120) + 0x2c))((void *)(*(int *)((int)this + 0x264) + 0x120));
  fStack_24 = *pfVar3 + fStack_18;
  fStack_20 = pfVar3[1] + fStack_14;
  fStack_1c = pfVar3[2] + fStack_10;
  if ((*(int *)((int)this + 0x254) == 2) || (*(int *)((int)this + 0x254) == 3)) {
    if (param_3 == 0) {
      if (param_2 == 3) goto LAB_00bec591;
    }
    else if ((param_3 == 1) && (param_2 != 3)) goto LAB_00bec591;
  }
  iVar5 = 0;
  do {
    uVar4 = FUN_00c9e8e0(param_3,&fStack_24);
    if ((char)uVar4 != '\0') {
      pfVar3 = &fStack_24;
      pfVar2 = param_1;
      this_00 = (void *)FUN_00b3d350();
      FUN_00b81630(this_00,pfVar2,pfVar3);
      return param_1;
    }
    iVar5 = iVar5 + 1;
    fStack_24 = fStack_c * 4.0 + fStack_24;
    fStack_20 = fStack_8 * 4.0 + fStack_20;
    fStack_1c = fStack_4 * 4.0 + fStack_1c;
  } while (iVar5 < 8);
LAB_00bec591: ;
  *param_1 = DAT_0168c420;
  param_1[1] = DAT_0168c424;
  param_1[2] = DAT_0168c428;
  return param_1;
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_0168c420
#undef DAT_0168c424
#undef DAT_0168c428
#define DAT_0168c420 (*(float *)GIMG(0x168c420))
#define DAT_0168c424 (*(float *)GIMG(0x168c424))
#define DAT_0168c428 (*(float *)GIMG(0x168c428))

// FUN_00bec660 @ 0x00bec660 (SporeApp(V2).c:1274742) [frame]
#undef DAT_0168c420
#undef DAT_0168c424
#undef DAT_0168c428
#define DAT_0168c420 (*(undefined4 *)GIMG(0x168c420))
#define DAT_0168c424 (*(undefined4 *)GIMG(0x168c424))
#define DAT_0168c428 (*(undefined4 *)GIMG(0x168c428))
float * FUN_00bec660(void *this, float *param_1, float *param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  int iVar2;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_10 = 3.4028235e+38;
  *param_1 = DAT_0168c420;
  param_1[1] = DAT_0168c424;
  param_1[2] = DAT_0168c428;
  iVar2 = 0;
  do {
    FUN_00bec460(this,&local_c,iVar2,param_3);
    if (((local_c != DAT_0168c420) || (local_8 != DAT_0168c424)) || (local_4 != DAT_0168c428)) {
      fVar1 = SQRT((local_4 - param_2[2]) * (local_4 - param_2[2]) +
                   (local_8 - param_2[1]) * (local_8 - param_2[1]) +
                   (local_c - *param_2) * (local_c - *param_2));
      if (fVar1 < local_10) {
        *param_1 = local_c;
        param_1[1] = local_8;
        param_1[2] = local_4;
        local_10 = fVar1;
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 6);
  return param_1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0168c420
#undef DAT_0168c424
#undef DAT_0168c428
#define DAT_0168c420 (*(float *)GIMG(0x168c420))
#define DAT_0168c424 (*(float *)GIMG(0x168c424))
#define DAT_0168c428 (*(float *)GIMG(0x168c428))

// FUN_00bec760 @ 0x00bec760 (SporeApp(V2).c:1274777) [ci_lift, unknown_ret]
undefined4 FUN_00bec760_ghidra(void *this, undefined4 *param_1)
{
  *param_1 = *(undefined4 *)((int)this + 0x230);
  param_1[1] = *(undefined4 *)((int)this + 0x234);
  param_1[2] = *(undefined4 *)((int)this + 0x238);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bec790 @ 0x00bec790 (SporeApp(V2).c:1274788) [vcall_this]
void FUN_00bec790(void *this, int param_1)
{
  int *piVar1;
  void *this_00;
  int *piVar2;
  undefined *puVar3;
  
  if (*(int *)((int)this + 0x10c) == 0) {
    puVar3 = &DAT_018c88e4;
    this_00 = (void *)FUN_00b3d300();
    piVar2 = FUN_00b20c60(this_00,puVar3);
    piVar1 = *(int **)((int)this + 0x10c);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0x10c) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  (**(code **)(*(int *)(*(int *)((int)this + 0x10c) + 0x70) + 0x94))
            ((void *)(*(int *)((int)this + 0x10c) + 0x70), *(int *)((int)this + 0x124) + param_1 * 0xc);
  FUN_00c6f770(*(void **)((int)this + 0x10c),0x65658d2,0xffffffff,
               *(int *)(*(int *)((int)this + 0x124) + param_1 * 0xc));
  return;
}

// FUN_00bec830 @ 0x00bec830 (SporeApp(V2).c:1274820) [ci_lift, unknown_ret]
undefined4 FUN_00bec830_ghidra(void *this, undefined4 *param_1)
{
  *param_1 = *(undefined4 *)((int)this + 0x268);
  param_1[1] = *(undefined4 *)((int)this + 0x26c);
  param_1[2] = *(undefined4 *)((int)this + 0x270);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bec860 @ 0x00bec860 (SporeApp(V2).c:1274831) [regvars, vcall_this]
uint FUN_00bec860(int param_1)
{
  uint in_EAX;
  longlong lVar1;
  
  if (*(int **)(param_1 + 0x354) != (int *)0x0) {
    lVar1 = (**(code **)(**(int **)(param_1 + 0x354) + 0x60))((void *)(*(int *)(param_1 + 0x354)));
    in_EAX = (uint)lVar1;
    if ((lVar1 == 0xf8c9566d) || (lVar1 == 0xc809402a)) {
      return CONCAT31((int3)((ulonglong)lVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00bec890 @ 0x00bec890 (SporeApp(V2).c:1274849) [ci_lift, vcall_unknown_this]
void FUN_00bec890_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_014690a8;
  param_1[1] = &PTR_LAB_01469094;
  param_1[0xd] = &PTR_LAB_01468fd0;
  FUN_00bec060((int)param_1);
  if ((int *)param_1[0xd5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd5] + 4))();
  }
  if ((int *)param_1[0x99] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x99] + 4))();
  }
  iVar1 = param_1[0x84];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x7f];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x7a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x75];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x70];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x6b];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x66];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x61];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x5c];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x57];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x49];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x44];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x43] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x43] + 4))();
  }
  FUN_00c8a420(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00becac0 @ 0x00becac0 (SporeApp(V2).c:1274922) [vcall_this_var]
void FUN_00becac0(void *this, int param_1)
{
  code *pcVar1;
  
  if (*(int *)((int)this + 0x254) != param_1) {
    pcVar1 = *(code **)(*(int *)((int)this + 0x34) + 0x94);
    *(int *)((int)this + 0x254) = param_1;
    (*pcVar1)((void *)((int)this + 0x34), *(int *)((int)this + 0x110) + param_1 * 0xc);
    if ((param_1 == 2) || (param_1 == 3)) {
      FUN_00bec790(this,param_1);
    }
  }
  return;
}

// FUN_00becb10 @ 0x00becb10 (SporeApp(V2).c:1274940) [frame, vcall_this]
float * FUN_00becb10(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x60);
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
#define auStack_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [4], 0x24)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  local_38 = 0;
  local_28 = 1.0;
  FUN_0041cb40(local_24,&DAT_0168c490);
  pfVar4 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  fStack_30 = pfVar4[1];
  fStack_34 = *pfVar4;
  fStack_2c = pfVar4[2];
  local_38 = local_38 | 4;
  pfVar4 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x30))((void *)((int)this + 0x34));
  pfVar4 = FUN_0059c190(auStack_5c,pfVar4);
  pfVar6 = local_24;
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar6 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar6 = pfVar6 + 1;
  }
  fVar1 = param_1[1];
  fVar2 = *param_1;
  fVar3 = param_1[2];
  *param_1 = fVar2 * local_24[0] + fVar1 * local_24[3] + fVar3 * fStack_c;
  param_1[1] = fVar2 * local_24[1] + fVar1 * fStack_14 + fVar3 * fStack_8;
  param_1[2] = fVar2 * local_24[2] + fVar1 * fStack_10 + fVar3 * fStack_4;
  *param_1 = *param_1 * local_28 + fStack_34;
  param_1[1] = local_28 * param_1[1] + fStack_30;
  param_1[2] = param_1[2] * local_28 + fStack_2c;
  return param_1;
}
#undef auStack_5c
#undef local_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef local_28
#undef local_24
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00becc80 @ 0x00becc80 (SporeApp(V2).c:1274995) [frame]
void FUN_00becc80(void *param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar3 = (*(int *)((int)param_1 + 0x188) - *(int *)((int)param_1 + 0x184)) / 0xc;
  if (0 < iVar3) {
    iVar2 = 0;
    do {
      pfVar4 = (float *)(*(int *)((int)param_1 + 0x198) + iVar2);
      pfVar1 = FUN_00becb10(param_1,local_c,(float *)(*(int *)((int)param_1 + 0x184) + iVar2));
      *pfVar4 = *pfVar1;
      pfVar4[1] = pfVar1[1];
      iVar2 = iVar2 + 0xc;
      iVar3 = iVar3 + -1;
      pfVar4[2] = pfVar1[2];
    } while (iVar3 != 0);
  }
  return;
}
#undef local_c

// FUN_00beccf0 @ 0x00beccf0 (SporeApp(V2).c:1275022) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00beccf0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if (*(int *)((int)param_1 + 0x10c) != 0) {
    pfVar2 = FUN_00becb10(param_1,local_c,(float *)((int)param_1 + 0x23c));
    *(float *)((int)param_1 + 0x248) = *pfVar2;
    *(float *)((int)param_1 + 0x24c) = pfVar2[1];
    *(float *)((int)param_1 + 0x250) = pfVar2[2];
    (**(code **)(*(int *)(*(int *)((int)param_1 + 0x10c) + 0x70) + 0x38))((void *)(*(int *)((int)param_1 + 0x10c) + 0x70), (int)param_1 + 0x248);
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x10c) + 0x70);
    uVar3 = (**(code **)(*(int *)((int)param_1 + 0x34) + 0x30))((void *)((int)param_1 + 0x34));
    (**(code **)(iVar1 + 0x3c))(uVar3);
  }
  return;
}
#undef local_c

// FUN_00becd70 @ 0x00becd70 (SporeApp(V2).c:1275045) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00becd70_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x68);
  char param_1 = (char)param_1_;
  int *piVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  float *pfVar11;
  undefined4 unaff_ESI;
  float *pfVar12;
#define lStack_64 GHIDRA_FVAR(longlong, 0x64)
#define afStack_5c GHIDRA_FARR(float, [9], 0x5c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define afStack_24 GHIDRA_FARR(float, [9], 0x24)
  
  if ((*(char *)((int)this + 0x350) == '\0') && (*(int *)((int)this + 0xd0) != 0)) {
    iVar5 = FUN_00b3d350();
    cVar2 = (**(code **)(**(int **)(iVar5 + 0x24) + 0x50))((void *)(*(int *)(iVar5 + 0x24)));
    if (cVar2 != '\0') {
      GHIDRA_PART(uint, lStack_64, 0) = (int *)0x0;
      piVar6 = (int *)PropertyManager();
      piVar1 = (int *)lStack_64;
      if ((int *)lStack_64 != (int *)0x0) {
        GHIDRA_PART(uint, lStack_64, 0) = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      iVar5 = *piVar6;
      uVar7 = (**(code **)(*(int *)this + 0x6c))
                        ((void *)(this), *(undefined4 *)(*(int *)(*(int *)((int)this + 0xd0) + 0x90) + 0x10),
                         &lStack_64);
      uVar7 = FUN_00bebd00(uVar7);
      cVar2 = (**(code **)(iVar5 + 0x2c))(uVar7);
      if (cVar2 != '\0') {
        iVar8 = FUN_00b3d350();
        iVar5 = *(int *)((int)this + 0x264);
        uVar7 = (**(code **)(**(int **)(iVar8 + 0x24) + 0x54))
                          ((void *)(*(int *)(iVar8 + 0x24)), *(int *)((int)this + 0xd0) + 8,unaff_ESI);
        *(undefined4 *)(iVar5 + 0x2e8) = uVar7;
      }
      iVar8 = FUN_00b3d350();
      iVar5 = *(int *)((int)this + 0x264);
      uVar7 = (**(code **)(**(int **)(iVar8 + 0x24) + 0x54))
                        ((void *)(*(int *)(iVar8 + 0x24)), *(int *)((int)this + 0xd0) + 8,
                         *(undefined4 *)(*(int *)((int)this + 0xd0) + 0x90));
      *(undefined4 *)(iVar5 + 0x2ec) = uVar7;
      iVar5 = FUN_00bd81f0(*(int *)((int)this + 0x264));
      if (iVar5 != 0) {
        uVar7 = *(undefined4 *)(*(int *)((int)this + 0x264) + 0x2e8);
        iVar5 = FUN_00bd81f0(*(int *)((int)this + 0x264));
        *(undefined4 *)(iVar5 + 0xbc) = uVar7;
        *(undefined4 *)(iVar5 + 0xc0) = uVar7;
      }
      *(undefined1 *)((int)this + 0x350) = 1;
      if ((int *)lStack_64 != (int *)0x0) {
        (**(code **)(*(int *)lStack_64 + 4))((void *)(lStack_64));
      }
    }
  }
  iVar5 = FUN_01021260();
  iVar5 = FUN_00c71e30(iVar5);
  if ((iVar5 == 0) || (bVar3 = FUN_00c308b0(iVar5), !bVar3)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((iVar5 != 0) && (!bVar3)) {
    iVar5 = 0;
    FUN_00b3d430();
    bVar3 = FUN_00bbe5c0(iVar5);
    if (!bVar3) {
      cVar2 = '\x01';
      goto LAB_00beced9;
    }
  }
  cVar2 = '\0';
LAB_00beced9: ;
  piVar1 = (int *)((int)this + 0x354);
  if (*(int **)((int)this + 0x354) == (int *)0x0) {
    lStack_64 = 0;
    cVar4 = '\0';
  }
  else {
    lStack_64 = (**(code **)(**(int **)((int)this + 0x354) + 0x60))((void *)(*(int *)((int)this + 0x354)));
    if ((lStack_64 == 0xf8c9566d) || (lStack_64 == 0xc809402a)) {
      cVar4 = '\x01';
    }
    else {
      cVar4 = '\0';
    }
  }
  if (cVar4 != cVar2) {
    piVar6 = (int *)*piVar1;
    if (cVar2 == '\0') {
      if (piVar6 != (int *)0x0) {
        cVar2 = (**(code **)(*piVar6 + 0x10))((void *)(piVar6));
        if (cVar2 != '\0') {
          (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 0);
        }
      }
      piVar6 = (int *)*piVar1;
      if (piVar6 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      piVar9 = (int *)FUN_0067ddd0();
      piVar6 = (int *)*piVar1;
      if (piVar6 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      uVar7 = 0x46d7331;
    }
    else {
      if (piVar6 != (int *)0x0) {
        cVar2 = (**(code **)(*piVar6 + 0x10))((void *)(piVar6));
        if (cVar2 != '\0') {
          (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 0);
        }
      }
      piVar6 = (int *)*piVar1;
      if (piVar6 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      uVar7 = 0xc809402a;
      if (param_1 == '\0') {
        uVar7 = 0xf8c9566d;
      }
      piVar9 = (int *)FUN_0067ddd0();
      piVar6 = (int *)*piVar1;
      if (piVar6 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    cVar2 = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), uVar7,0,piVar1);
    if (cVar2 != '\0') {
      (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
    }
  }
  if (lStack_64 == 0xf8c9566d) {
    cVar2 = (**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
    if (cVar2 == '\0') {
      (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 0);
      piVar6 = (int *)*piVar1;
      if (piVar6 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      piVar9 = (int *)FUN_0067ddd0();
      piVar6 = (int *)*piVar1;
      if (piVar6 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      cVar2 = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0xc809402a,0,piVar1);
      if (cVar2 != '\0') {
        (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
      }
    }
  }
  if (*piVar1 != 0) {
    uStack_34 = DAT_0168c46c;
    uStack_30 = DAT_0168c470;
    uStack_38 = 0;
    uStack_2c = DAT_0168c474;
    sStack_36 = 0;
    uStack_28 = 0x3f800000;
    FUN_0041cb40(afStack_24,(undefined4 *)&DAT_0168c4b4);
    puVar10 = (undefined4 *)(**(code **)(*(int *)(*(int *)((int)this + 0x264) + 0x120) + 0x2c))((void *)(*(int *)((int)this + 0x264) + 0x120));
    uStack_34 = *puVar10;
    uStack_30 = puVar10[1];
    uStack_2c = puVar10[2];
    uStack_38 = uStack_38 | 4;
    sStack_36 = sStack_36 + 1;
    pfVar11 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x264) + 0x120) + 0x30))((void *)(*(int *)((int)this + 0x264) + 0x120));
    pfVar11 = FUN_004a9b40(afStack_5c,pfVar11);
    pfVar12 = afStack_24;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar12 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      pfVar12 = pfVar12 + 1;
    }
    uStack_38 = uStack_38 | 2;
    sStack_36 = sStack_36 + 1;
    (**(code **)(*(int *)*piVar1 + 0x18))((void *)(*piVar1), &uStack_38);
  }
  return;
}
#undef lStack_64
#undef afStack_5c
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef afStack_24

// FUN_00bed160 @ 0x00bed160 (SporeApp(V2).c:1275249) [vcall_this]
undefined4 FUN_00bed160(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x175cdc9,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00bed190 @ 0x00bed190 (SporeApp(V2).c:1275266) [vcall_this]
undefined4 FUN_00bed190(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x436f315,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00bed1e0 @ 0x00bed1e0 (SporeApp(V2).c:1275283)
undefined4 * FUN_00bed1e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00bec890(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00bed200 @ 0x00bed200 (SporeApp(V2).c:1275295) [frame]
void FUN_00bed200(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0xc) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0xc;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0xc,"Simulator",0);
    }
    puVar4 = (undefined4 *)FUN_00a11310(*(undefined4 **)this,param_1,puVar3);
    FUN_006e5760(puVar4,uVar2,param_3);
    uVar5 = FUN_00a11310(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 3);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (iVar7 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 3;
  }
  else if (param_2 != 0) {
    local_c = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[1];
    local_4 = param_3[2];
    uVar6 = (iVar7 - (int)param_1) / 0xc;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0xc;
      iVar1 = param_2 * -3;
      FUN_00512050(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_00abced0((int)param_1,(int)(puVar3 + iVar1),puVar3);
      FUN_00a177f0(puVar4,puVar4 + uVar2 * 3,&local_c);
      return;
    }
    iVar7 = param_2 - uVar6;
    FUN_006e5760(puVar3,iVar7,&local_c);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0xc;
    FUN_00512050(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0xc;
    FUN_00a177f0(puVar4,puVar3,&local_c);
    return;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00bed3c0 @ 0x00bed3c0 (SporeApp(V2).c:1275368)
void FUN_00bed3c0(void *this, void *param_1)
{
  FUN_00473500(param_1,(uint *)((int)this + 0x198));
  return;
}

// FUN_00bed3e0 @ 0x00bed3e0 (SporeApp(V2).c:1275377) [frame]
void FUN_00bed3e0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0xc) < param_1) {
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_00bed200(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0xc,&local_c);
    return;
  }
  FUN_009e0480(this,(undefined4 *)(iVar2 + param_1 * 0xc),puVar1);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00bed460 @ 0x00bed460 (SporeApp(V2).c:1275403) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
void FUN_00bed460_ghidra(void)
{
  GHIDRA_FRAME(0xe8);
  int ****ppppiVar1;
  void *pvVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int ****ppppiVar8;
  int *piVar9;
  byte bVar10;
  undefined4 unaff_ESI;
  int iVar11;
  undefined4 unaff_EDI;
  void *this;
#define local_e8 GHIDRA_FVAR(int *, 0xe8)
#define local_e4 GHIDRA_FVAR(void *, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined4 *, 0xe0)
#define local_dc GHIDRA_FVAR(undefined4 *, 0xdc)
#define ppiStack_d0 GHIDRA_FVAR(int **, 0xd0)
#define ppiStack_cc GHIDRA_FVAR(int **, 0xcc)
#define ppiStack_c8 GHIDRA_FVAR(int **, 0xc8)
#define local_c4 GHIDRA_FVAR(int, 0xc4)
#define auStack_c0 GHIDRA_FARR(undefined1, [4], 0xc0)
#define local_bc GHIDRA_FVAR(int ***, 0xbc)
#define local_b8 GHIDRA_FVAR(int ***, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(uint, 0xac)
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define uStack_a0 GHIDRA_FVAR(uint, 0xa0)
#define local_9c GHIDRA_FVAR(int *, 0x9c)
#define uStack_98 GHIDRA_FVAR(uint, 0x98)
#define uStack_94 GHIDRA_FVAR(uint, 0x94)
#define uStack_90 GHIDRA_FVAR(uint, 0x90)
#define uStack_8c GHIDRA_FVAR(uint, 0x8c)
#define uStack_88 GHIDRA_FVAR(uint, 0x88)
#define auStack_84 GHIDRA_FARR(undefined4, [2], 0x84)
#define bStack_7c GHIDRA_FVAR(byte, 0x7c)
#define ppuStack_78 GHIDRA_FVAR(undefined **, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined2, 0x74)
#define uStack_72 GHIDRA_FVAR(undefined2, 0x72)
#define auStack_70 GHIDRA_FARR(undefined4, [4], 0x70)
#define uStack_60 GHIDRA_FVAR(uint, 0x60)
#define uStack_5c GHIDRA_FVAR(uint, 0x5c)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define auStack_38 GHIDRA_FARR(undefined4, [2], 0x38)
#define auStack_30 GHIDRA_FARR(undefined4, [2], 0x30)
#define auStack_28 GHIDRA_FARR(undefined4, [2], 0x28)
#define auStack_20 GHIDRA_FARR(undefined4, [2], 0x20)
#define auStack_18 GHIDRA_FARR(undefined4, [2], 0x18)
#define auStack_10 GHIDRA_FARR(undefined4, [3], 0x10)
  
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar4 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar4);
    }
  }
  local_9c = DAT_0167a60c + 5;
  iVar5 = (int)(DAT_0167a60c[6] - DAT_0167a60c[5]) / 100;
  local_bc = (int ***)&local_bc;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_b8 = local_bc;
  if (0 < iVar5) {
    local_c4 = 0;
    local_a4 = iVar5;
    do {
      iVar11 = *local_9c + local_c4;
      iVar5 = FUN_00bef920(*(int *)(iVar11 + 0x28));
      uVar6 = FUN_00bebc90(iVar5,*(int *)(iVar11 + 0x34));
      if (*(char *)(iVar11 + 0x25) == '\0') {
        bVar10 = (*(char *)(iVar11 + 0x31) != '\0') * '\x02' + 1;
      }
      else {
        bVar10 = -(*(char *)(iVar11 + 0x31) != '\0') & 2;
      }
      local_e8 = (int *)0x0;
      piVar7 = (int *)PropertyManager();
      piVar9 = local_e8;
      if (local_e8 != (int *)0x0) {
        local_e8 = (int *)0x0;
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
      cVar3 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), uVar6,0x2e4b4cc,&local_e8);
      if (cVar3 != '\0') {
        ppiStack_d0 = (int **)0x0;
        ppiStack_cc = (int **)0x0;
        ppiStack_c8 = (int **)0x0;
        local_e4 = (void *)0x0;
        local_e0 = (undefined4 *)0x0;
        local_dc = (undefined4 *)0x0;
        switch(bVar10) {
        case 0: ;
          uVar6 = 0x44449ba;
          break;
        case 1: ;
          uVar6 = 0x44449bb;
          break;
        case 2: ;
          uVar6 = 0x44449bc;
          break;
        case 3: ;
          uVar6 = 0x44449bd;
          break;
        default: ;
          goto switchD_00bed59a_default;
        }
        FUN_006a1250(local_e8,uVar6,&ppiStack_d0,unaff_EDI,unaff_ESI);
switchD_00bed59a_default: ;
        uStack_98 = uStack_98 & 0xffffff00;
        ppiStack_c8 = (int **)0x40828100;
        FUN_004290c0(auStack_c0,auStack_38,(uint *)&ppiStack_d0);
        if (bVar10 == 2) {
          FUN_006a1250(local_e8,0x653e65e,&local_e4,unaff_EDI,unaff_ESI);
          uStack_90 = uStack_90 & 0xffffff00;
          puVar4 = auStack_28;
LAB_00bed674: ;
          local_dc = (undefined4 *)0x40828100;
          FUN_004290c0(auStack_c0,puVar4,(uint *)&local_e4);
        }
        else if (bVar10 == 3) {
          FUN_006a1250(local_e8,0x653e66a,&local_e4,unaff_EDI,unaff_ESI);
          uStack_88 = uStack_88 & 0xffffff00;
          puVar4 = auStack_18;
          goto LAB_00bed674;
        }
        FUN_006a1250(local_e8,0x44449be,&local_e4,unaff_EDI,unaff_ESI);
        uStack_a0 = uStack_a0 & 0xffffff00;
        FUN_004290c0(auStack_c0,auStack_30,(uint *)&local_e4);
        FUN_006a1250(local_e8,0x4d83d74,&local_e4,unaff_EDI,unaff_ESI);
        uStack_94 = uStack_94 & 0xffffff00;
        FUN_004290c0(auStack_c0,auStack_20,(uint *)&local_e4);
        FUN_006a1250(local_e8,0x44449bf,&local_e4,unaff_EDI,unaff_ESI);
        uStack_8c = uStack_8c & 0xffffff00;
        FUN_004290c0(auStack_c0,auStack_10,(uint *)&local_e4);
      }
      if (local_e8 != (int *)0x0) {
        (**(code **)(*local_e8 + 4))((void *)(local_e8));
      }
      local_c4 = local_c4 + 100;
      local_a4 = local_a4 + -1;
    } while (local_a4 != 0);
  }
  local_e4 = (void *)0x0;
  local_e0 = (undefined4 *)0x0;
  local_dc = (undefined4 *)0x0;
  FUN_0041e4d0(&local_e4,local_ac);
  puVar4 = local_e0;
  ppppiVar8 = (int ****)local_b8;
  if ((int ****)local_b8 != &local_bc) {
    do {
      ppiStack_d0 = (int **)ppppiVar8[4];
      ppiStack_cc = (int **)ppppiVar8[5];
      ppiStack_c8 = (int **)ppppiVar8[6];
      if (puVar4 < local_dc) {
        local_e0 = puVar4 + 3;
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = ppiStack_d0;
          puVar4[1] = ppiStack_cc;
          puVar4[2] = ppiStack_c8;
        }
      }
      else {
        FUN_004e3e10(&local_e4,puVar4,&ppiStack_d0);
      }
      puVar4 = local_e0;
      ppppiVar8 = (int ****)eastl_RBTreeIncrement((int *)ppppiVar8);
    } while (ppppiVar8 != &local_bc);
  }
  FUN_006a1c40(auStack_70);
  pvVar2 = local_e4;
  uStack_72 = 0;
  uStack_74 = 0;
  FUN_0093dd80(auStack_84,0x20,0x98,local_e4,0xc,((int)puVar4 - (int)local_e4) / 0xc);
  FUN_006a2e20(auStack_70,0x49b48ee,auStack_84);
  piVar9 = FUN_00b3d520();
  (**(code **)(*piVar9 + 0x18))((void *)(piVar9), auStack_70,2);
  if ((bStack_7c & 4) != 0) {
    FUN_0093db80(&uStack_8c,'\0');
  }
  if (piStack_48 != (int *)0x0) {
    (**(code **)(*piStack_48 + 4))((void *)(piStack_48));
  }
  if (uStack_60 < uStack_5c) {
    this = (void *)(uStack_60 + 4);
    iVar5 = ((uStack_5c - uStack_60) - 1) / 0x18 + 1;
    do {
      if ((*(byte *)((int)this + 0x10) & 4) != 0) {
        FUN_0093db80(this,'\0');
      }
      this = (void *)((int)this + 0x18);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (uStack_60 != 0) {
    FUN_00f47380(uStack_60);
  }
  ppuStack_78 = &PTR_purecall_013eb938;
  ppppiVar8 = (int ****)local_bc;
  if ((pvVar2 != (void *)0x0) && (*(int *)((int)pvVar2 + -4) != 0)) {
    FUN_00f47380((int)pvVar2);
    ppppiVar8 = (int ****)local_bc;
  }
  while (ppppiVar8 != (int ****)0x0) {
    FUN_004e8a30(*ppppiVar8);
    ppppiVar1 = (int ****)ppppiVar8[1];
    FUN_00f47380((int)ppppiVar8);
    ppppiVar8 = ppppiVar1;
  }
  return;
}
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef ppiStack_d0
#undef ppiStack_cc
#undef ppiStack_c8
#undef local_c4
#undef auStack_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a4
#undef uStack_a0
#undef local_9c
#undef uStack_98
#undef uStack_94
#undef uStack_90
#undef uStack_8c
#undef uStack_88
#undef auStack_84
#undef bStack_7c
#undef ppuStack_78
#undef uStack_74
#undef uStack_72
#undef auStack_70
#undef uStack_60
#undef uStack_5c
#undef piStack_48
#undef auStack_38
#undef auStack_30
#undef auStack_28
#undef auStack_20
#undef auStack_18
#undef auStack_10
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_00bed920 @ 0x00bed920 (SporeApp(V2).c:1275625) [ci_lift, frame, vcall_this]
void FUN_00bed920_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0xb8);
  char cVar1;
  int *piVar2;
  int iVar3;
  void *this;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
#define ppiStack_b8 GHIDRA_FVAR(int **, 0xb8)
#define local_b0 GHIDRA_FARR(int *, [2], 0xb0)
#define uStack_a8 GHIDRA_FVAR(ushort, 0xa8)
#define uStack_a6 GHIDRA_FVAR(undefined2, 0xa6)
#define puStack_a4 GHIDRA_FVAR(undefined1 *, 0xa4)
#define puStack_a0 GHIDRA_FVAR(undefined1 *, 0xa0)
#define pppuStack_9c GHIDRA_FVAR(undefined ***, 0x9c)
#define puStack_94 GHIDRA_FVAR(undefined1 *, 0x94)
#define auStack_8c GHIDRA_FARR(undefined1, [72], 0x8c)
#define appuStack_44 GHIDRA_FARR(undefined **, [6], 0x44)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_b0[0] = (int *)0x0;
  ppiStack_b8 = (int **)0xbed934;
  piVar2 = (int *)PropertyManager();
  piVar8 = local_b0[0];
  if (local_b0[0] != (int *)0x0) {
    local_b0[0] = (int *)0x0;
    ppiStack_b8 = (int **)0xbed94d;
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  ppiStack_b8 = local_b0;
  piVar8 = (int *)0x2e4b4cc;
  cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  if (cVar1 != '\0') {
    puStack_a4 = auStack_8c;
    pppuStack_9c = appuStack_44;
    puStack_a0 = puStack_a4;
    puStack_94 = puStack_a4;
    FUN_00bed3e0(&puStack_a4,6);
    uVar7 = 0x44449ba;
    piVar2 = piVar8;
    FUN_006a1250(piVar8,0x44449ba,puStack_a4,param_1,piVar8);
    uVar6 = 0x44449bb;
    piVar5 = piVar2;
    FUN_006a1250(piVar2,0x44449bb,puStack_a4 + 0xc,piVar8,uVar7);
    uVar7 = 0x44449bc;
    piVar4 = piVar5;
    FUN_006a1250(piVar5,0x44449bc,puStack_a4 + 0x18,piVar2,uVar6);
    uVar6 = 0x44449bd;
    piVar2 = piVar4;
    FUN_006a1250(piVar4,0x44449bd,puStack_a4 + 0x24,piVar5,uVar7);
    uVar7 = 0x653e65e;
    piVar8 = piVar2;
    FUN_006a1250(piVar2,0x653e65e,puStack_a4 + 0x30,piVar4,uVar6);
    FUN_006a1250(piVar8,0x653e66a,puStack_a4 + 0x3c,piVar2,uVar7);
    iVar3 = 0;
    do {
      *(undefined4 *)(puStack_a4 + iVar3 + 8) = 0x40828100;
      iVar3 = iVar3 + 0xc;
    } while (iVar3 < 0x48);
    FUN_006a1c40(appuStack_44);
    uStack_a8 = 0;
    uStack_a6 = 0;
    FUN_0093dd80(&ppiStack_b8,0x20,0x98,puStack_a4,0xc,((int)puStack_a0 - (int)puStack_a4) / 0xc);
    FUN_006a2e20(appuStack_44,0x49b48ee,&ppiStack_b8);
    piVar2 = FUN_00b3d520();
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), appuStack_44,uStack_4);
    if ((uStack_a8 & 4) != 0) {
      FUN_0093db80(&ppiStack_b8,'\0');
    }
    if (piStack_14 != (int *)0x0) {
      (**(code **)(*piStack_14 + 4))((void *)(piStack_14));
    }
    if (uStack_2c < uStack_28) {
      this = (void *)(uStack_2c + 4);
      iVar3 = ((uStack_28 - uStack_2c) - 1) / 0x18 + 1;
      do {
        if ((*(byte *)((int)this + 0x10) & 4) != 0) {
          FUN_0093db80(this,'\0');
        }
        this = (void *)((int)this + 0x18);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (uStack_2c != 0) {
      FUN_00f47380(uStack_2c);
    }
    appuStack_44[0] = &PTR_purecall_013eb938;
    if ((puStack_a4 != (undefined1 *)0x0) && (puStack_a4 != puStack_94)) {
      FUN_00f47380((int)puStack_a4);
    }
  }
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  return;
}
#undef ppiStack_b8
#undef local_b0
#undef uStack_a8
#undef uStack_a6
#undef puStack_a4
#undef puStack_a0
#undef pppuStack_9c
#undef puStack_94
#undef auStack_8c
#undef appuStack_44
#undef uStack_2c
#undef uStack_28
#undef piStack_14
#undef uStack_4

// FUN_00bedb70 @ 0x00bedb70 (SporeApp(V2).c:1275731)
#undef DAT_0168c420
#undef DAT_0168c424
#undef DAT_0168c428
#define DAT_0168c420 (*(undefined4 *)GIMG(0x168c420))
#define DAT_0168c424 (*(undefined4 *)GIMG(0x168c424))
#define DAT_0168c428 (*(undefined4 *)GIMG(0x168c428))
undefined4 * FUN_00bedb70(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  param_1[0xd] = &PTR_LAB_01468fd0;
  *param_1 = &PTR_FUN_014690a8;
  param_1[1] = &PTR_LAB_01469094;
  *(undefined1 *)(param_1 + 0x42) = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x89] = DAT_0168c420;
  param_1[0x8a] = DAT_0168c424;
  param_1[0x8b] = DAT_0168c428;
  param_1[0x8c] = DAT_0168c420;
  param_1[0x8d] = DAT_0168c424;
  param_1[0x8e] = DAT_0168c428;
  param_1[0x8f] = DAT_0168c420;
  param_1[0x90] = DAT_0168c424;
  param_1[0x91] = DAT_0168c428;
  param_1[0x92] = DAT_0168c420;
  param_1[0x93] = DAT_0168c424;
  param_1[0x94] = DAT_0168c428;
  param_1[0x96] = 0x41e80000;
  param_1[0x97] = 0x42140000;
  param_1[0x95] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = DAT_0156f530;
  param_1[0x9b] = DAT_0156f534;
  param_1[0x9c] = DAT_0156f538;
  param_1[0xd1] = 0x9181a194;
  param_1[0xd2] = 0;
  param_1[0xd3] = 0;
  *(undefined1 *)(param_1 + 0xd4) = 0;
  param_1[0xd5] = 0;
  FUN_00473810(param_1 + 0x66,6);
  FUN_00473810(param_1 + 0x61,6);
  FUN_004548d0(param_1 + 0x44,4);
  FUN_004548d0(param_1 + 0x49,4);
  memset(param_1 + 0x9d,0,0xc4);
  return param_1;
}
#undef DAT_0168c420
#undef DAT_0168c424
#undef DAT_0168c428
#define DAT_0168c420 (*(float *)GIMG(0x168c420))
#define DAT_0168c424 (*(float *)GIMG(0x168c424))
#define DAT_0168c428 (*(float *)GIMG(0x168c428))

// FUN_00bee150 @ 0x00bee150 (SporeApp(V2).c:1275821) [ci_lift, frame]
void FUN_00bee150_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  int iVar2;
  float *pfVar3;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  FUN_00473810((int *)((int)param_1 + 0x170),
               (*(int *)((int)param_1 + 0x160) - *(int *)((int)param_1 + 0x15c)) / 0xc);
  local_10 = (*(int *)((int)param_1 + 0x160) - *(int *)((int)param_1 + 0x15c)) / 0xc;
  if (0 < local_10) {
    iVar2 = 0;
    do {
      pfVar3 = (float *)(*(int *)((int)param_1 + 0x170) + iVar2);
      pfVar1 = FUN_00becb10(param_1,local_c,(float *)(*(int *)((int)param_1 + 0x15c) + iVar2));
      *pfVar3 = *pfVar1;
      pfVar3[1] = pfVar1[1];
      iVar2 = iVar2 + 0xc;
      local_10 = local_10 + -1;
      pfVar3[2] = pfVar1[2];
    } while (local_10 != 0);
  }
  FUN_00bd94a0(*(int **)((int)param_1 + 0x264));
  return;
}
#undef local_10
#undef local_c

// FUN_00bee200 @ 0x00bee200 (SporeApp(V2).c:1275851) [ci_lift, frame]
void FUN_00bee200_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if (*(int *)((int)param_1 + 0x1ac) != *(int *)((int)param_1 + 0x1b0)) {
    piVar1 = (int *)((int)param_1 + 0x1c0);
    FUN_00473810(piVar1,(*(int *)((int)param_1 + 0x1b0) - *(int *)((int)param_1 + 0x1ac)) / 0xc);
    local_10 = (*(int *)((int)param_1 + 0x1b0) - *(int *)((int)param_1 + 0x1ac)) / 0xc;
    if (0 < local_10) {
      iVar5 = 0;
      do {
        pfVar6 = (float *)(*piVar1 + iVar5);
        pfVar4 = FUN_00becb10(param_1,local_c,(float *)(*(int *)((int)param_1 + 0x1ac) + iVar5));
        *pfVar6 = *pfVar4;
        pfVar6[1] = pfVar4[1];
        iVar5 = iVar5 + 0xc;
        local_10 = local_10 + -1;
        pfVar6[2] = pfVar4[2];
      } while (local_10 != 0);
    }
    FUN_00be5280(*(void **)((int)param_1 + 0x264),piVar1);
  }
  if (*(int *)((int)param_1 + 0x1fc) != *(int *)((int)param_1 + 0x200)) {
    piVar1 = (int *)((int)param_1 + 0x210);
    FUN_00473810(piVar1,(*(int *)((int)param_1 + 0x200) - *(int *)((int)param_1 + 0x1fc)) / 0xc);
    local_10 = (*(int *)((int)param_1 + 0x200) - *(int *)((int)param_1 + 0x1fc)) / 0xc;
    if (0 < local_10) {
      iVar5 = 0;
      do {
        pfVar6 = (float *)(*piVar1 + iVar5);
        pfVar4 = FUN_00becb10(param_1,local_c,(float *)(*(int *)((int)param_1 + 0x1fc) + iVar5));
        *pfVar6 = *pfVar4;
        pfVar6[1] = pfVar4[1];
        iVar5 = iVar5 + 0xc;
        local_10 = local_10 + -1;
        pfVar6[2] = pfVar4[2];
      } while (local_10 != 0);
    }
    FUN_00bd9620(*(void **)((int)param_1 + 0x264),piVar1);
  }
  if (*(int *)((int)param_1 + 0x1d4) != *(int *)((int)param_1 + 0x1d8)) {
    puVar2 = *(undefined4 **)((int)param_1 + 0x1ec);
    iVar5 = *(int *)((int)param_1 + 0x1e8);
    uVar3 = (*(int *)((int)param_1 + 0x1d8) - *(int *)((int)param_1 + 0x1d4)) / 0xc;
    piVar1 = (int *)((int)param_1 + 0x1e8);
    if ((uint)(((int)puVar2 - iVar5) / 0xc) < uVar3) {
      FUN_00479330(piVar1,puVar2,uVar3 - ((int)puVar2 - iVar5) / 0xc,local_c);
    }
    else {
      FUN_0050f740(piVar1,(undefined4 *)(iVar5 + uVar3 * 0xc),puVar2);
    }
    local_10 = (*(int *)((int)param_1 + 0x1d8) - *(int *)((int)param_1 + 0x1d4)) / 0xc;
    if (0 < local_10) {
      iVar5 = 0;
      do {
        pfVar6 = (float *)(*piVar1 + iVar5);
        pfVar4 = FUN_00becb10(param_1,local_c,(float *)(*(int *)((int)param_1 + 0x1d4) + iVar5));
        *pfVar6 = *pfVar4;
        pfVar6[1] = pfVar4[1];
        iVar5 = iVar5 + 0xc;
        local_10 = local_10 + -1;
        pfVar6[2] = pfVar4[2];
      } while (local_10 != 0);
    }
    FUN_00be5320(*(int **)((int)param_1 + 0x264));
  }
  return;
}
#undef local_10
#undef local_c

// SP_cCityWalls_LoadModel @ 0x00bee450 (SporeApp(V2).c:1275932) [ci_lift, frame, regvars, vcall_this]
uint FUN_00bee450_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  float *pfVar10;
  void *pvVar11;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int iVar12;
  undefined4 unaff_EDI;
  float fVar13;
  undefined *puVar14;
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  uVar6 = FUN_00c8a550(this,param_1);
  cVar4 = (char)uVar6;
  if (cVar4 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0x9c) + 4);
    *puVar1 = *puVar1 | 4;
    iVar7 = FUN_00bd9bf0(*(int *)((int)this + 0x230));
    iVar12 = *(int *)((int)this + 0x9c);
    *(undefined4 *)(iVar12 + 0x4c) = *(undefined4 *)(iVar7 + 0xc4);
    *(undefined4 *)(iVar12 + 0x50) = *(undefined4 *)(iVar7 + 200);
    *(undefined4 *)(iVar12 + 0x54) = *(undefined4 *)(iVar7 + 0xcc);
    cVar5 = (**(code **)(*(int *)this + 0x58))((void *)(this));
    if (cVar5 == '\0') {
      puVar1 = (uint *)(*(int *)((int)this + 0x9c) + 4);
      *puVar1 = *puVar1 | 0x800;
    }
    else {
      puVar1 = (uint *)(*(int *)((int)this + 0x9c) + 4);
      *puVar1 = *puVar1 & 0xfffff7ff;
    }
    uVar6 = *(uint *)((int)this + 0x9c);
    if (*(int *)(uVar6 + 0x90) != 0) {
      uVar6 = FUN_006a1110(*(int **)(uVar6 + 0x90),0x64ba57b,&uStack_18,unaff_EDI,unaff_EBX);
      if ((char)uVar6 != '\0') {
        *(undefined4 *)((int)this + 0x208) = uStack_18;
        *(undefined4 *)((int)this + 0x20c) = uStack_14;
        *(undefined4 *)((int)this + 0x210) = uStack_10;
      }
      FUN_00beccf0((void *)((int)this + -0x34));
      uVar8 = FUN_006a0990(*(int **)(*(int *)((int)this + 0x9c) + 0x90),(int *)0x43c4e1f,
                           (int)&uStack_28,&puStack_24,unaff_ESI);
      if ((char)uVar8 != '\0') {
        FUN_00473810((int *)((int)this + 0x128),uStack_28);
        FUN_00473810((void *)((int)this + 0x13c),uStack_28);
        iVar12 = 0;
        if (0 < (int)uStack_28) {
          iVar7 = 0;
          do {
            puVar9 = (undefined4 *)(*(int *)((int)this + 0x128) + iVar7);
            *puVar9 = *(undefined4 *)(iVar7 + (int)puStack_24);
            puVar9[1] = *(undefined4 *)((int)puStack_24 + iVar7 + 4);
            iVar12 = iVar12 + 1;
            puVar9[2] = *(undefined4 *)((int)puStack_24 + iVar7 + 8);
            iVar7 = iVar7 + 0xc;
          } while (iVar12 < (int)uStack_28);
        }
        FUN_00bee150((void *)((int)this + -0x34));
      }
      uVar6 = FUN_006a1110(*(int **)(*(int *)((int)this + 0x9c) + 0x90),0x43c4e76,&uStack_18,
                           unaff_ESI,unaff_EBP);
      if ((char)uVar6 != '\0') {
        puVar9 = *(undefined4 **)((int)this + 0x150);
        *puVar9 = uStack_18;
        puVar9[1] = uStack_14;
        puVar9[2] = uStack_10;
      }
      uVar8 = FUN_006a0990(*(int **)(*(int *)((int)this + 0x9c) + 0x90),(int *)0x43c4e68,
                           (int)&uStack_28,&puStack_24,unaff_ESI);
      if ((char)uVar8 != '\0') {
        if (0 < (int)uStack_28) {
          iVar12 = *(int *)((int)this + 0x150);
          *(undefined4 *)(iVar12 + 0xc) = *puStack_24;
          *(undefined4 *)(iVar12 + 0x10) = puStack_24[1];
          *(undefined4 *)(iVar12 + 0x14) = puStack_24[2];
        }
        if (1 < (int)uStack_28) {
          iVar12 = *(int *)((int)this + 0x150);
          *(undefined4 *)(iVar12 + 0x18) = puStack_24[3];
          *(undefined4 *)(iVar12 + 0x1c) = puStack_24[4];
          *(undefined4 *)(iVar12 + 0x20) = puStack_24[5];
        }
      }
      uVar6 = FUN_006a1110(*(int **)(*(int *)((int)this + 0x9c) + 0x90),0x43c4e96,&uStack_18,
                           unaff_ESI,unaff_EBP);
      if ((char)uVar6 != '\0') {
        iVar12 = *(int *)((int)this + 0x150);
        *(undefined4 *)(iVar12 + 0x24) = uStack_18;
        *(undefined4 *)(iVar12 + 0x28) = uStack_14;
        *(undefined4 *)(iVar12 + 0x2c) = uStack_10;
      }
      uVar6 = FUN_006a1110(*(int **)(*(int *)((int)this + 0x9c) + 0x90),0x43c4e94,&uStack_18,
                           unaff_ESI,unaff_EBP);
      if ((char)uVar6 != '\0') {
        iVar12 = *(int *)((int)this + 0x150);
        *(undefined4 *)(iVar12 + 0x3c) = uStack_18;
        *(undefined4 *)(iVar12 + 0x40) = uStack_14;
        *(undefined4 *)(iVar12 + 0x44) = uStack_10;
      }
      uVar6 = FUN_006a1110(*(int **)(*(int *)((int)this + 0x9c) + 0x90),0x43c4e95,&uStack_18,
                           unaff_ESI,unaff_EBP);
      if ((char)uVar6 != '\0') {
        iVar12 = *(int *)((int)this + 0x150);
        *(undefined4 *)(iVar12 + 0x30) = uStack_18;
        *(undefined4 *)(iVar12 + 0x34) = uStack_14;
        *(undefined4 *)(iVar12 + 0x38) = uStack_10;
      }
      FUN_00becc80((void *)((int)this + -0x34));
      uVar6 = FUN_006a1110(*(int **)(*(int *)((int)this + 0x9c) + 0x90),0x6284ef8,&uStack_18,
                           unaff_ESI,unaff_EBP);
      if ((char)uVar6 != '\0') {
        *(undefined4 *)((int)this + 0x1f0) = uStack_18;
        *(undefined4 *)((int)this + 500) = uStack_14;
        *(undefined4 *)((int)this + 0x1f8) = uStack_10;
      }
      pfVar10 = FUN_00becb10((void *)((int)this + -0x34),afStack_c,(float *)((int)this + 0x1f0));
      *(float *)((int)this + 0x1fc) = *pfVar10;
      *(float *)((int)this + 0x200) = pfVar10[1];
      *(float *)((int)this + 0x204) = pfVar10[2];
      pvVar11 = (void *)((int)this + 0x178);
      FUN_0050f740(pvVar11,*(undefined4 **)((int)this + 0x178),*(undefined4 **)((int)this + 0x17c));
      uVar6 = FUN_006a1110(*(int **)(*(int *)((int)this + 0x9c) + 0x90),0x43c4e97,&uStack_18,
                           unaff_ESI,unaff_EBP);
      if ((char)uVar6 != '\0') {
        puVar9 = *(undefined4 **)((int)this + 0x17c);
        if (puVar9 < *(undefined4 **)((int)this + 0x180)) {
          *(undefined4 **)((int)this + 0x17c) = puVar9 + 3;
          if (puVar9 != (undefined4 *)0x0) {
            *puVar9 = uStack_18;
            puVar9[1] = uStack_14;
            puVar9[2] = uStack_10;
          }
        }
        else {
          FUN_004b5ad0(pvVar11,puVar9,&uStack_18);
        }
      }
      uVar8 = FUN_006a0990(*(int **)(*(int *)((int)this + 0x9c) + 0x90),(int *)0x43c4e98,
                           (int)&uStack_28,&puStack_24,unaff_ESI);
      if (((char)uVar8 != '\0') && (iVar12 = 0, 0 < (int)uStack_28)) {
        iVar7 = 0;
        do {
          puVar9 = (undefined4 *)(iVar7 + (int)puStack_24);
          puVar2 = *(undefined4 **)((int)this + 0x17c);
          if (puVar2 < *(undefined4 **)((int)this + 0x180)) {
            *(undefined4 **)((int)this + 0x17c) = puVar2 + 3;
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = *puVar9;
              puVar2[1] = puVar9[1];
              puVar2[2] = puVar9[2];
            }
          }
          else {
            FUN_004b5ad0(pvVar11,puVar2,puVar9);
          }
          iVar12 = iVar12 + 1;
          iVar7 = iVar7 + 0xc;
        } while (iVar12 < (int)uStack_28);
      }
      FUN_0050f740((void *)((int)this + 0x1c8),*(undefined4 **)((int)this + 0x1c8),
                   *(undefined4 **)((int)this + 0x1cc));
      uVar8 = FUN_006a0990(*(int **)(*(int *)((int)this + 0x9c) + 0x90),(int *)0x44041e3,
                           (int)&uStack_28,&puStack_24,unaff_ESI);
      if (((char)uVar8 != '\0') && (iVar12 = 0, 0 < (int)uStack_28)) {
        iVar7 = 0;
        do {
          puVar9 = (undefined4 *)(iVar7 + (int)puStack_24);
          puVar2 = *(undefined4 **)((int)this + 0x1cc);
          if (puVar2 < *(undefined4 **)((int)this + 0x1d0)) {
            *(undefined4 **)((int)this + 0x1cc) = puVar2 + 3;
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = *puVar9;
              puVar2[1] = puVar9[1];
              puVar2[2] = puVar9[2];
            }
          }
          else {
            FUN_004b5ad0((void *)((int)this + 0x1c8),puVar2,puVar9);
          }
          iVar12 = iVar12 + 1;
          iVar7 = iVar7 + 0xc;
        } while (iVar12 < (int)uStack_28);
      }
      iVar12 = (int)((ulonglong)
                     ((longlong)(*(int *)((int)this + 0x1a4) - *(int *)((int)this + 0x1a0)) *
                     -0x2aaaaaab) >> 0x20);
      *(int *)((int)this + 0x1a4) =
           *(int *)((int)this + 0x1a4) + ((iVar12 >> 1) - (iVar12 >> 0x1f)) * 0xc;
      uVar8 = FUN_006a0990(*(int **)(*(int *)((int)this + 0x9c) + 0x90),(int *)0x446ff4e,
                           (int)&uStack_28,&puStack_24,unaff_ESI);
      if (((char)uVar8 != '\0') && (iVar12 = 0, 0 < (int)uStack_28)) {
        iVar7 = 0;
        do {
          puVar2 = *(undefined4 **)((int)this + 0x1a4);
          puVar9 = (undefined4 *)(iVar7 + (int)puStack_24);
          if (puVar2 < *(undefined4 **)((int)this + 0x1a8)) {
            *(undefined4 **)((int)this + 0x1a4) = puVar2 + 3;
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = *puVar9;
              puVar2[1] = puVar9[1];
              puVar2[2] = puVar9[2];
            }
          }
          else {
            FUN_004b5ad0((void *)((int)this + 0x1a0),puVar2,puVar9);
          }
          iVar12 = iVar12 + 1;
          iVar7 = iVar7 + 0xc;
        } while (iVar12 < (int)uStack_28);
      }
      FUN_00bee200((void *)((int)this + -0x34));
      piVar3 = *(int **)(*(int *)((int)this + 0x9c) + 0x90);
      if (((piVar3 != (int *)0x0) &&
          (cVar5 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x4408ed6,&puStack_1c), cVar5 != '\0')) &&
         (*(short *)((int)puStack_1c + 0x12) == 0xd)) {
        puVar9 = puStack_1c;
        if ((*(byte *)(puStack_1c + 4) & 0x30) != 0) {
          puVar9 = (undefined4 *)*puStack_1c;
        }
        *(undefined4 *)((int)this + 0x224) = *puVar9;
      }
      piVar3 = *(int **)(*(int *)((int)this + 0x9c) + 0x90);
      if (((piVar3 != (int *)0x0) &&
          (cVar5 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x4408ed7,&puStack_1c), cVar5 != '\0')) &&
         (*(short *)((int)puStack_1c + 0x12) == 0xd)) {
        if ((*(byte *)(puStack_1c + 4) & 0x30) != 0) {
          puStack_1c = (undefined4 *)*puStack_1c;
        }
        *(undefined4 *)((int)this + 0x228) = *puStack_1c;
      }
      iVar12 = (int)this + 0x240;
      uVar6 = 0;
      do {
        puStack_1c = (undefined4 *)0x0;
        uStack_20 = 0;
        uVar8 = FUN_006a0760(*(int **)(*(int *)((int)this + 0x9c) + 0x90),
                             *(int **)((int)&DAT_01468f90 + uVar6),(int)&uStack_20,&puStack_1c,
                             unaff_ESI);
        if ((char)uVar8 != '\0') {
          if (0xe < uStack_20) {
            uStack_20 = 0xe;
          }
          iVar7 = 0;
          if (0 < (int)uStack_20) {
            do {
              *(undefined1 *)(iVar12 + iVar7) = *(undefined1 *)(iVar7 + (int)puStack_1c);
              iVar7 = iVar7 + 1;
            } while (iVar7 < (int)uStack_20);
          }
        }
        uVar6 = uVar6 + 4;
        iVar12 = iVar12 + 0xe;
      } while (uVar6 < 0x38);
      piVar3 = *(int **)(*(int *)((int)this + 0x9c) + 0x90);
      if (((piVar3 != (int *)0x0) &&
          (cVar5 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x5ef5f2d,&puStack_1c), cVar5 != '\0')) &&
         (*(short *)((int)puStack_1c + 0x12) == 0xd)) {
        puVar9 = puStack_1c;
        if ((*(byte *)(puStack_1c + 4) & 0x30) != 0) {
          puVar9 = (undefined4 *)*puStack_1c;
        }
        *(undefined4 *)((int)this + 0x22c) = *puVar9;
      }
      fVar13 = *(float *)((int)this + 0x228);
      puVar14 = (undefined *)0x0;
      uVar6 = 0x10000000;
      pfVar10 = (float *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
      pvVar11 = (void *)FUN_00b3d350();
      FUN_00b83c40(pvVar11,pfVar10,fVar13,uVar6,puVar14);
      uVar8 = FUN_00be6f90(*(ushort **)((int)this + 0x230));
      return CONCAT31((int3)((uint)uVar8 >> 8),cVar4);
    }
  }
  return CONCAT31((int3)(uVar6 >> 8),cVar4);
}
#undef uStack_28
#undef puStack_24
#undef uStack_20
#undef puStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef afStack_c

// FUN_00beeb70 @ 0x00beeb70 (SporeApp(V2).c:1276228) [frame, reloc_const, vcall_this]
void FUN_00beeb70(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 uVar1;
  float fVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  float *pfVar8;
  void *pvVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float *pfVar26;
  int iVar27;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define afStack_18 GHIDRA_FARR(float, [4], 0x18)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar3 = *(int **)((int)this + 0x264);
  if (param_1 != piVar3) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x264) = param_1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  FUN_00b18550(this,param_1);
  puVar4 = (undefined4 *)(**(code **)(param_1[0x48] + 0x2c))((void *)(param_1 + 0x48));
  *(undefined4 *)((int)this + 0x338) = *puVar4;
  *(undefined4 *)((int)this + 0x33c) = puVar4[1];
  piVar3 = (int *)((int)this + 0x34);
  *(undefined4 *)((int)this + 0x340) = puVar4[2];
  (**(code **)(*(int *)((int)this + 0x34) + 0x38))((void *)((int)this + 0x34), (undefined4 *)((int)this + 0x338));
  puVar5 = (undefined4 *)(*piVar3 + 0x3c);
  uVar6 = (**(code **)(param_1[0x48] + 0x30))((void *)(param_1 + 0x48));
  (*(code *)*puVar5)(uVar6);
  puVar4 = (undefined4 *)FUN_00bd99e0((int)param_1);
  *(undefined4 *)((int)this + 0x268) = *puVar4;
  *(undefined4 *)((int)this + 0x26c) = puVar4[1];
  *(undefined4 *)((int)this + 0x270) = puVar4[2];
  if (puVar5 == (undefined4 *)0x0) {
    iVar27 = *(int *)((int)this + 0x34c);
    iVar7 = FUN_00bd81d0((int)param_1);
    puVar5 = (undefined4 *)FUN_00bebc90(iVar7,iVar27);
  }
  (**(code **)(*(int *)this + 0x60))((void *)(this), puVar5);
  puVar4 = &DAT_0146914c;
  do {
    puVar5 = *(undefined4 **)((int)this + 0x160);
    if (puVar5 < *(undefined4 **)((int)this + 0x164)) {
      *(undefined4 **)((int)this + 0x160) = puVar5 + 3;
    }
    else {
      FUN_004b5ad0((void *)((int)this + 0x15c),puVar5,&fStack_24);
    }
    iVar27 = *(int *)((int)this + 0x160);
    uVar6 = *puVar4;
    uVar1 = puVar4[1];
    *(undefined4 *)(iVar27 + -0xc) = puVar4[-1];
    puVar4 = puVar4 + 3;
    *(undefined4 *)(iVar27 + -8) = uVar6;
    *(undefined4 *)(iVar27 + -4) = uVar1;
  } while ((int)puVar4 < ((int)GIMG(0x14691ac)));
  FUN_00bee150(this);
  pfVar8 = (float *)(**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  fVar24 = *pfVar8;
  fVar10 = pfVar8[1];
  fVar22 = pfVar8[2];
  fVar20 = pfVar8[3];
  fVar14 = fVar24 * fVar24;
  fStack_8 = fVar10 * fVar24;
  fStack_4 = fVar22 * fVar10;
  fVar15 = fVar20 * fVar24;
  fVar21 = fVar10 * fVar10;
  fVar24 = fVar22 * fVar24;
  fVar10 = fVar20 * fVar10;
  fVar20 = fVar20 * fVar22;
  fVar11 = (fVar10 + fVar24) * DAT_0168c480;
  fVar22 = fVar22 * fVar22;
  fVar17 = (fStack_8 - fVar20) * DAT_0168c47c;
  fVar18 = (fVar20 + fStack_8) * DAT_0168c478;
  fVar12 = (1.0 - (fVar22 + fVar21) * 2.0) * DAT_0168c478;
  fVar13 = (fStack_4 - fVar15) * DAT_0168c480;
  fVar25 = (fVar24 - fVar10) * DAT_0168c478;
  fVar16 = (fVar15 + fStack_4) * DAT_0168c47c;
  fVar23 = (1.0 - (fVar22 + fVar14) * 2.0) * DAT_0168c47c;
  fVar19 = (1.0 - (fVar21 + fVar14) * 2.0) * DAT_0168c480;
  fVar2 = *(float *)((int)this + 0x25c);
  pfVar8 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  fStack_24 = *pfVar8 + fVar2 * ((fVar17 + fVar11) * 2.0 + fVar12);
  fStack_20 = pfVar8[1] + ((fVar13 + fVar18) * 2.0 + fVar23) * fVar2;
  fStack_1c = pfVar8[2] + ((fVar16 + fVar25) * 2.0 + fVar19) * fVar2;
  puVar4 = *(undefined4 **)((int)this + 0x198);
  pfVar8 = &fStack_24;
  pfVar26 = afStack_18;
  pvVar9 = (void *)FUN_00b3d350();
  puVar5 = (undefined4 *)FUN_00b815a0(pvVar9,pfVar26,pfVar8);
  *puVar4 = *puVar5;
  puVar4[1] = puVar5[1];
  puVar4[2] = puVar5[2];
  fVar16 = (fStack_8 - fVar20) * DAT_0168c488;
  fVar13 = (fVar10 + fVar24) * DAT_0168c48c;
  fVar19 = (1.0 - (fVar22 + fVar21) * 2.0) * DAT_0168c484;
  fVar23 = (fStack_4 - fVar15) * DAT_0168c48c;
  fVar12 = (fVar20 + fStack_8) * DAT_0168c484;
  fVar25 = (1.0 - (fVar22 + fVar14) * 2.0) * DAT_0168c488;
  fVar11 = (fVar24 - fVar10) * DAT_0168c484;
  fVar18 = (fVar15 + fStack_4) * DAT_0168c488;
  fVar17 = (1.0 - (fVar21 + fVar14) * 2.0) * DAT_0168c48c;
  fVar2 = *(float *)((int)this + 0x25c);
  pfVar8 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  fStack_24 = fVar2 * ((fVar13 + fVar16) * 2.0 + fVar19) + *pfVar8;
  iVar27 = *(int *)((int)this + 0x198);
  fStack_1c = pfVar8[2] + ((fVar11 + fVar18) * 2.0 + fVar17) * fVar2;
  fStack_20 = pfVar8[1] + ((fVar12 + fVar23) * 2.0 + fVar25) * fVar2;
  pfVar8 = &fStack_24;
  pfVar26 = afStack_18;
  pvVar9 = (void *)FUN_00b3d350();
  puVar4 = (undefined4 *)FUN_00b815a0(pvVar9,pfVar26,pfVar8);
  *(undefined4 *)(iVar27 + 0xc) = *puVar4;
  *(undefined4 *)(iVar27 + 0x10) = puVar4[1];
  *(undefined4 *)(iVar27 + 0x14) = puVar4[2];
  fStack_1c = -DAT_0168c48c;
  fVar16 = -DAT_0168c484;
  fVar18 = -DAT_0168c488;
  fVar23 = (fVar10 + fVar24) * fStack_1c;
  fVar12 = fStack_8 - fVar20;
  fVar11 = fVar20 + fStack_8;
  fVar19 = (fStack_4 - fVar15) * fStack_1c;
  fVar17 = fVar15 + fStack_4;
  fVar13 = (1.0 - (fVar21 + fVar14) * 2.0) * fStack_1c;
  fVar2 = *(float *)((int)this + 0x25c);
  pfVar8 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  iVar27 = *(int *)((int)this + 0x198);
  fStack_24 = *pfVar8 + fVar2 * ((fVar12 * fVar18 + fVar23) * 2.0 +
                                (1.0 - (fVar22 + fVar21) * 2.0) * fVar16);
  fStack_20 = pfVar8[1] +
              ((fVar11 * fVar16 + fVar19) * 2.0 + (1.0 - (fVar22 + fVar14) * 2.0) * fVar18) * fVar2;
  fStack_1c = pfVar8[2] + (((fVar24 - fVar10) * fVar16 + fVar17 * fVar18) * 2.0 + fVar13) * fVar2;
  pfVar8 = &fStack_24;
  pfVar26 = afStack_18;
  pvVar9 = (void *)FUN_00b3d350();
  puVar4 = (undefined4 *)FUN_00b815a0(pvVar9,pfVar26,pfVar8);
  *(undefined4 *)(iVar27 + 0x18) = *puVar4;
  *(undefined4 *)(iVar27 + 0x1c) = puVar4[1];
  *(undefined4 *)(iVar27 + 0x20) = puVar4[2];
  fVar16 = -DAT_0168c47c;
  fVar11 = -DAT_0168c480;
  fVar17 = -DAT_0168c478;
  fVar13 = fStack_8 - fVar20;
  fVar12 = fStack_4 - fVar15;
  fVar20 = fVar20 + fStack_8;
  fVar15 = fVar15 + fStack_4;
  fVar2 = *(float *)((int)this + 0x25c);
  pfVar8 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  iVar27 = *(int *)((int)this + 0x198);
  fStack_24 = *pfVar8 + fVar2 * ((fVar13 * fVar16 + (fVar10 + fVar24) * fVar11) * 2.0 +
                                (1.0 - (fVar22 + fVar21) * 2.0) * fVar17);
  fStack_20 = pfVar8[1] +
              ((fVar12 * fVar11 + fVar20 * fVar17) * 2.0 + (1.0 - (fVar22 + fVar14) * 2.0) * fVar16)
              * fVar2;
  fStack_1c = pfVar8[2] +
              ((fVar15 * fVar16 + (fVar24 - fVar10) * fVar17) * 2.0 +
              (1.0 - (fVar21 + fVar14) * 2.0) * fVar11) * fVar2;
  pfVar8 = &fStack_24;
  pfVar26 = afStack_18;
  pvVar9 = (void *)FUN_00b3d350();
  puVar4 = (undefined4 *)FUN_00b81630(pvVar9,pfVar26,pfVar8);
  *(undefined4 *)(iVar27 + 0x24) = *puVar4;
  *(undefined4 *)(iVar27 + 0x28) = puVar4[1];
  *(undefined4 *)(iVar27 + 0x2c) = puVar4[2];
  iVar27 = *(int *)((int)this + 0x198);
  *(undefined4 *)(iVar27 + 0x30) = *(undefined4 *)(iVar27 + 0x18);
  *(undefined4 *)(iVar27 + 0x34) = *(undefined4 *)(iVar27 + 0x1c);
  *(undefined4 *)(iVar27 + 0x38) = *(undefined4 *)(iVar27 + 0x20);
  iVar27 = *(int *)((int)this + 0x198);
  *(undefined4 *)(iVar27 + 0x3c) = *(undefined4 *)(iVar27 + 0xc);
  *(undefined4 *)(iVar27 + 0x40) = *(undefined4 *)(iVar27 + 0x10);
  *(undefined4 *)(iVar27 + 0x44) = *(undefined4 *)(iVar27 + 0x14);
  memset((void *)((int)this + 0x274),0,0xc4);
  return;
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef afStack_18
#undef fStack_8
#undef fStack_4

// FUN_00bef4e0 @ 0x00bef4e0 (SporeApp(V2).c:1276434) [frame]
void FUN_00bef4e0(void *param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  FUN_00bee150(param_1);
  FUN_00bee200(param_1);
  FUN_00becc80(param_1);
  pfVar1 = FUN_00becb10(param_1,local_c,(float *)((int)param_1 + 0x224));
  *(float *)((int)param_1 + 0x230) = *pfVar1;
  *(float *)((int)param_1 + 0x234) = pfVar1[1];
  *(float *)((int)param_1 + 0x238) = pfVar1[2];
  FUN_00beccf0(param_1);
  return;
}
#undef local_c

// FUN_00bef540 @ 0x00bef540 (SporeApp(V2).c:1276453) [vcall_this]
void FUN_00bef540(void *this, float *param_1)
{
  float *pfVar1;
  
  pfVar1 = (float *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
  if (((*param_1 != *pfVar1) || (param_1[1] != pfVar1[1])) || (param_1[2] != pfVar1[2])) {
    FUN_00c88670(this,param_1);
    FUN_00bef4e0((void *)((int)this + -0x34));
  }
  return;
}

// FUN_00bef590 @ 0x00bef590 (SporeApp(V2).c:1276468) [vcall_this]
void FUN_00bef590(void *this, float *param_1)
{
  float *pfVar1;
  
  pfVar1 = (float *)(**(code **)(*(int *)this + 0x30))((void *)(this));
  if ((((*param_1 != *pfVar1) || (param_1[1] != pfVar1[1])) || (param_1[2] != pfVar1[2])) ||
     (param_1[3] != pfVar1[3])) {
    FUN_00c886d0(this,param_1);
    FUN_00bef4e0((void *)((int)this + -0x34));
  }
  return;
}

// FUN_00bef5f0 @ 0x00bef5f0 (SporeApp(V2).c:1276484) [ci_lift, unknown_ret]
undefined4 FUN_00bef5f0_ghidra(int param_1)
{
  *(undefined4 *)(param_1 + 0x43c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x440) = 0;
  *(undefined4 *)(param_1 + 0x444) = 0;
  *(undefined4 *)(param_1 + 0x448) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bef620 @ 0x00bef620 (SporeApp(V2).c:1276496)
bool FUN_00bef620(void *this, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  
  iVar1 = FUN_00d00a70(this,param_1,param_2,1);
  return 3 < iVar1;
}

// FUN_00bef640 @ 0x00bef640 (SporeApp(V2).c:1276507)
undefined4 FUN_00bef640(int param_1)
{
  if (param_1 == 0) {
    return 0;
  }
  if (param_1 != 1) {
    if (param_1 != 2) {
      return 5;
    }
    return 1;
  }
  return 2;
}

// FUN_00bef6c0 @ 0x00bef6c0 (SporeApp(V2).c:1276524)
int FUN_00bef6c0(int param_1)
{
  return param_1 + 0x9c;
}

// FUN_00bef6d0 @ 0x00bef6d0 (SporeApp(V2).c:1276532)
float10 FUN_00bef6d0(int param_1)
{
  undefined4 local_4;
  
  local_4 = *(float *)(param_1 + 0x98);
  if (*(char *)(param_1 + 0x89) == '\0') {
    local_4 = *(float *)(param_1 + 0x4ac) + local_4 + *(float *)(param_1 + 0x4b0);
  }
  return (float10)local_4;
}

// FUN_00bef710 @ 0x00bef710 (SporeApp(V2).c:1276546)
void FUN_00bef710(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  
  fVar1 = *(float *)((int)this + 0x98) - param_1;
  *(float *)((int)this + 0x98) = fVar1;
  if ((*(char *)((int)this + 0x89) == '\0') && (fVar1 < 0.0)) {
    *(float *)((int)this + 0x98) =
         *(float *)((int)this + 0x4ac) + fVar1 + *(float *)((int)this + 0x4b0);
    *(undefined4 *)((int)this + 0x4ac) = 0;
    *(undefined4 *)((int)this + 0x4b0) = 0;
  }
  return;
}

// FUN_00bef770 @ 0x00bef770 (SporeApp(V2).c:1276564) [ci_lift, unknown_ret]
undefined4 FUN_00bef770_ghidra(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  void *this_00;
  char cVar3;
  
  if (*(int *)((int)this + 0x298) < param_1) {
    *(int *)((int)this + 0x298) = param_1;
    piVar1 = (int *)FUN_00b3d300();
    piVar1 = FUN_00b25fb0(piVar1);
    if (this == piVar1) {
      iVar2 = FUN_00cf74c0();
      FUN_00cf9ba0(iVar2);
    }
    if (3 < *(int *)((int)this + 0x298)) {
      piVar1 = (int *)FUN_00b3d300();
      piVar1 = FUN_00b25fb0(piVar1);
      if (this == piVar1) {
        cVar3 = '\x01';
        piVar1 = (int *)0x3120767d;
        this_00 = (void *)FUN_00cf74c0();
        FUN_00cfa990(this_00,piVar1,cVar3);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bef7e0 @ 0x00bef7e0 (SporeApp(V2).c:1276596)
bool FUN_00bef7e0(int param_1)
{
  return (bool)('\x01' - (4 < *(uint *)(param_1 + 0x434)));
}

// FUN_00bef800 @ 0x00bef800 (SporeApp(V2).c:1276604)
void FUN_00bef800(void *this, int param_1, int param_2)
{
  if ((param_1 == *(int *)((int)this + 0x438)) && ((param_2 == 1 || (param_2 == 2)))) {
    *(int *)((int)this + 0x434) = param_2;
  }
  return;
}

// FUN_00bef830 @ 0x00bef830 (SporeApp(V2).c:1276615)
void FUN_00bef830(int param_1)
{
  *(undefined1 *)(param_1 + 0x370) = 1;
  FUN_00bc3130(param_1 + 0x378);
  return;
}

// FUN_00bef850 @ 0x00bef850 (SporeApp(V2).c:1276625)
void FUN_00bef850(int param_1)
{
  *(undefined1 *)(param_1 + 0x3c0) = 1;
  FUN_00bc3130(param_1 + 0x3c8);
  return;
}

// FUN_00bef870 @ 0x00bef870 (SporeApp(V2).c:1276635)
undefined1 FUN_00bef870(int param_1)
{
  return *(undefined1 *)(param_1 + 0x8d);
}

// FUN_00bef880 @ 0x00bef880 (SporeApp(V2).c:1276643)
void FUN_00bef880(int param_1)
{
  *(undefined1 *)(param_1 + 0x8e) = 1;
  return;
}

// FUN_00bef890 @ 0x00bef890 (SporeApp(V2).c:1276652)
void FUN_00bef890(int param_1)
{
  *(undefined1 *)(param_1 + 0x8f) = 1;
  return;
}

// FUN_00bef8a0 @ 0x00bef8a0 (SporeApp(V2).c:1276661)
undefined4 FUN_00bef8a0(int param_1)
{
  uint3 uVar1;
  longlong lVar2;
  
  lVar2 = FUN_00bc3190(param_1 + 0x108);
  uVar1 = (uint3)((ulonglong)lVar2 >> 8);
  if (((int)((ulonglong)lVar2 >> 0x20) == 0) && ((uint)lVar2 < 0x1d4c1)) {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}

// FUN_00bef8c0 @ 0x00bef8c0 (SporeApp(V2).c:1276677) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00bef8c0_ghidra(int param_1)
{
  return (undefined4)FUN_00bc3130(param_1 + 0x108);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bef8e0 @ 0x00bef8e0 (SporeApp(V2).c:1276686)
undefined4 FUN_00bef8e0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x42c);
}

// FUN_00bef8f0 @ 0x00bef8f0 (SporeApp(V2).c:1276694)
void FUN_00bef8f0(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0xc4) = *param_1;
  *(undefined4 *)((int)this + 200) = param_1[1];
  *(undefined4 *)((int)this + 0xcc) = param_1[2];
  return;
}

// FUN_00bef920 @ 0x00bef920 (SporeApp(V2).c:1276705)
undefined4 FUN_00bef920(int param_1)
{
  if (param_1 == 0) {
    return 0;
  }
  if (param_1 != 1) {
    if (param_1 != 2) {
      return 0xffffffff;
    }
    return 1;
  }
  return 2;
}

// FUN_00bef950 @ 0x00bef950 (SporeApp(V2).c:1276722) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00bef950_ghidra(int param_1)
{
  void *this;
  uint *puVar1;
  
  puVar1 = (uint *)(param_1 + 0x268);
  this = (void *)FUN_00401090();
  return (undefined4)FUN_004df550(this,puVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bef970 @ 0x00bef970 (SporeApp(V2).c:1276736)
undefined1 FUN_00bef970(void *this, int param_1)
{
  return *(undefined1 *)(param_1 + 0x484 + (int)this);
}

// FUN_00bef980 @ 0x00bef980 (SporeApp(V2).c:1276744)
undefined4 FUN_00bef980(int param_1)
{
  if (param_1 < 0x756d423) {
    if (param_1 == 0x756d422) {
      return 10;
    }
    if (param_1 < -0x2fa5492) {
      if (param_1 == -0x2fa5493) {
        return 4;
      }
      if (param_1 == -0x7ed667fb) {
        return 5;
      }
      if (param_1 == -0x3f9e84d1) {
        return 9;
      }
      if (param_1 == -0x38e956c) {
        return 8;
      }
    }
    else {
      if (param_1 == 0x8226d0) {
        return 1;
      }
      if (param_1 == 0x45cdf1a) {
        return 3;
      }
    }
  }
  else if (param_1 < 0x3221e75a) {
    if (param_1 == 0x3221e759) {
      return 6;
    }
    if (param_1 == 0x8a91f1e) {
      return 7;
    }
    if (param_1 == 0x2cdbd6a1) {
      return 0;
    }
  }
  else {
    if (param_1 == 0x36213c6a) {
      return 2;
    }
    if (param_1 == 0x4a78672c) {
      return 0xb;
    }
  }
  return 0xffffffff;
}

// FUN_00befa50 @ 0x00befa50 (SporeApp(V2).c:1276798)
undefined4 FUN_00befa50(undefined4 param_1)
{
  switch(param_1) {
  case 0: ;
  case 6: ;
  case 0xb: ;
    return 2;
  case 1: ;
  case 4: ;
  case 7: ;
    return 4;
  case 2: ;
  case 5: ;
  case 8: ;
    return 6;
  default: ;
    return 1;
  }
}

// FUN_00befab0 @ 0x00befab0 (SporeApp(V2).c:1276821)
int FUN_00befab0(int param_1)
{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = 0;
  iVar5 = 0;
  iVar7 = 0;
  iVar6 = 0;
  pcVar3 = (char *)(param_1 + 0x485);
  iVar4 = 3;
  do {
    iVar2 = iVar2 + (uint)(pcVar3[-1] != '\0');
    iVar6 = iVar6 + (uint)(*pcVar3 != '\0');
    iVar7 = iVar7 + (uint)(pcVar3[1] != '\0');
    pcVar1 = pcVar3 + 2;
    pcVar3 = pcVar3 + 4;
    iVar5 = iVar5 + (uint)(*pcVar1 != '\0');
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return iVar2 + iVar5 + iVar7 + iVar6;
}

// FUN_00befb60 @ 0x00befb60 (SporeApp(V2).c:1276852) [code_label, vcall_this]
undefined4 FUN_00befb60(int *param_1)
{
  extern uint LAB_0137e8e0();
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0x5c))((void *)(*param_1), &LAB_0137e8e0);
    return uVar1;
  }
  return 0;
}

// do_move_commit_8f34e0 @ 0x00befb80 (SporeApp(V2).c:1276866) [vcall_this]
int do_move_commit_8f34e0(undefined4 *param_1, undefined4 *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    (**(code **)*param_1)((void *)(param_1), 0);
    param_1 = param_1 + 8;
    param_3 = param_3 + 0x20;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00befbc0 @ 0x00befbc0 (SporeApp(V2).c:1276882) [ci_lift, frame, reloc_const]
int * FUN_00befbc0_ghidra(int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,param_2,((int)GIMG(0x156fa30)),0x1a80d26);
  FUN_00693e10(local_a14,param_1);
  return param_1;
}
#undef local_a14

// FUN_00befc00 @ 0x00befc00 (SporeApp(V2).c:1276894) [ci_lift, frame, reloc_const]
int * FUN_00befc00_ghidra(int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,param_2,((int)GIMG(0x156fa30)),0x1a80d26);
  FUN_00692900(local_a14,param_1);
  return param_1;
}
#undef local_a14

// FUN_00befc40 @ 0x00befc40 (SporeApp(V2).c:1276906) [ci_lift, vcall_this]
void FUN_00befc40_ghidra(void *this, int *param_1)
{
  int *piVar1;
  void *this_00;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  this_00 = (void *)FUN_00b3d300();
  uVar2 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  (**(code **)(*(int *)this + 0x48))((void *)(this), uVar2);
  FUN_00b21410(this_00,param_1);
  uVar2 = FUN_00b20790(this_00,uVar2);
  if ((int)uVar2 < 5) {
    FUN_00b23560(this_00,this);
  }
  *(int *)((int)this + 0x40) = param_1[0x8d];
  puVar3 = (undefined4 *)FUN_00b6f0c0();
  *(undefined4 *)((int)this + 0xc4) = *puVar3;
  *(undefined4 *)((int)this + 200) = puVar3[1];
  *(undefined4 *)((int)this + 0xcc) = puVar3[2];
  if (*(int *)((int)this + 0x274) == 0) {
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x20))((void *)(piVar4), (int)this + 0x38,0x20c089c);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x220,"Simulator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_00eb0ea0(puVar3);
    }
    piVar1 = *(int **)((int)this + 0x274);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)((int)this + 0x274) = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_00befd30 @ 0x00befd30 (SporeApp(V2).c:1276954)
undefined4 FUN_00befd30(void)
{
  undefined4 *puVar1;
  
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar1 != (undefined4 *)0x0) {
      DAT_0167a60c = FUN_00ae5c30(puVar1);
      return DAT_0167a60c[0x2b];
    }
    DAT_0167a60c = (undefined4 *)0x0;
  }
  return *(undefined4 *)((int)DAT_0167a60c + 0xac);
}

// FUN_00befd80 @ 0x00befd80 (SporeApp(V2).c:1276972) [code_label]
void FUN_00befd80(void *this, double param_1_, int param_2_)
{
  float param_1 = (float)param_1_;
  char param_2 = (char)param_2_;
  extern uint LAB_00befdd8();
  extern uint LAB_00befe15();
  int *piVar1;
  int iVar2;
  float fVar3;
  
  if (((param_2 == '\0') || (param_1 <= 0.0)) || (*(char *)((int)this + 0x89) != '\0'))
  goto LAB_00befeaf;
  piVar1 = (int *)FUN_00b3d300();
  piVar1 = FUN_00b25fb0(piVar1);
  if (piVar1 != (int *)0x0) {
    if (*(char *)((int)piVar1 + 0x8d) == '\0') {
      if (*(char *)((int)this + 0x8a) == '\0') goto LAB_00befdd8;
      iVar2 = FUN_00b3d300();
      iVar2 = FUN_00f67d90(iVar2);
      iVar2 = FUN_00c75420(iVar2);
      if (iVar2 == 0) {
        param_1 = param_1 * 0.1;
        goto LAB_00befeaf;
      }
      if (iVar2 != 1) {
        if (iVar2 != 2) goto LAB_00befeaf;
        goto LAB_00befe89;
      }
  LAB_00befe15: ;
      param_1 = param_1 * 0.2;
    }
    else {
      if (*(char *)((int)this + 0x8a) == '\0') {
        iVar2 = FUN_00b3d300();
        iVar2 = FUN_00f67d90(iVar2);
        iVar2 = FUN_00c75420(iVar2);
        if (iVar2 == 0) {
  LAB_00befe89: ;
          param_1 = param_1 * 0.4;
          goto LAB_00befeaf;
        }
        if (iVar2 != 1) {
          if (iVar2 == 2) {
            param_1 = param_1 * 1.2;
          }
          goto LAB_00befeaf;
        }
      }
      else {
  LAB_00befdd8: ;
        iVar2 = FUN_00b3d300();
        iVar2 = FUN_00f67d90(iVar2);
        iVar2 = FUN_00c75420(iVar2);
        if (iVar2 == 0) goto LAB_00befe15;
        if (iVar2 == 1) goto LAB_00befe89;
        if (iVar2 != 2) goto LAB_00befeaf;
      }
      param_1 = param_1 * 0.8;
    }
  }
LAB_00befeaf: ;
  fVar3 = param_1 + *(float *)((int)this + 0x98);
  *(float *)((int)this + 0x98) = fVar3;
  if (999999.0 < fVar3) {
    *(undefined4 *)((int)this + 0x98) = 0x497423f0;
  }
  return;
}

// FUN_00befee0 @ 0x00befee0 (SporeApp(V2).c:1277039) [vcall_this]
int FUN_00befee0(void *this, float *param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  int *piVar5;
  float local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 0xa0);
  piVar5 = *(int **)((int)this + 0x9c);
  local_4 = 0;
  local_8 = 3.4028235e+38;
  for (; piVar5 != piVar1; piVar5 = piVar5 + 1) {
    iVar2 = *piVar5;
    if (iVar2 != param_2) {
      pfVar4 = (float *)(**(code **)(*(int *)(iVar2 + 0x120) + 0x2c))((void *)(iVar2 + 0x120));
      fVar3 = SQRT((pfVar4[1] - param_1[1]) * (pfVar4[1] - param_1[1]) +
                   (pfVar4[2] - param_1[2]) * (pfVar4[2] - param_1[2]) +
                   (*pfVar4 - *param_1) * (*pfVar4 - *param_1));
      if (fVar3 < local_8) {
        local_8 = fVar3;
        local_4 = iVar2;
      }
    }
  }
  return local_4;
}

// FUN_00beff90 @ 0x00beff90 (SporeApp(V2).c:1277072) [ci_lift, code_label, regvars]
#undef DAT_0168c514
#undef DAT_0168c518
#undef DAT_0168c51c
#define DAT_0168c514 (*(undefined4 *)GIMG(0x168c514))
#define DAT_0168c518 (*(undefined4 *)GIMG(0x168c518))
#define DAT_0168c51c (*(undefined4 *)GIMG(0x168c51c))
uint FUN_00beff90_ghidra(void *this, float *param_1, int param_2)
{
  extern uint LAB_00bf003b();
  float fVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  undefined4 in_EAX;
  undefined2 uVar8;
  float *pfVar5;
  void *pvVar6;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint uVar7;
  int iVar9;
  int iVar10;
  
  fVar1 = *param_1;
  uVar8 = (undefined2)((uint)in_EAX >> 0x10);
  uVar7 = (uint)CONCAT21(uVar8,(fVar1 == DAT_0168c514) << 6 | (NAN(fVar1) || NAN(DAT_0168c514)) << 2
                               | 2U | fVar1 < DAT_0168c514) << 8;
  if (fVar1 == DAT_0168c514) {
    fVar1 = param_1[1];
    uVar7 = (uint)CONCAT21(uVar8,(fVar1 == DAT_0168c518) << 6 |
                                 (NAN(fVar1) || NAN(DAT_0168c518)) << 2 | 2U | fVar1 < DAT_0168c518)
            << 8;
    if (fVar1 == DAT_0168c518) {
      fVar1 = param_1[2];
      uVar7 = (uint)CONCAT21(uVar8,(fVar1 == DAT_0168c51c) << 6 |
                                   (NAN(fVar1) || NAN(DAT_0168c51c)) << 2 | 2U |
                                   fVar1 < DAT_0168c51c) << 8;
      if (fVar1 == DAT_0168c51c) {
        return uVar7;
      }
    }
  }
  iVar9 = *(int *)((int)this + 0xa0) - *(int *)((int)this + 0x9c) >> 2;
  iVar10 = 0;
  if (0 < iVar9) {
    do {
      iVar2 = *(int *)(*(int *)((int)this + 0x9c) + iVar10 * 4);
      pfVar5 = (float *)FUN_00fa0e00(iVar2);
      if ((*pfVar5 == DAT_0168c514) && (pfVar5[1] == DAT_0168c518)) {
        fVar1 = pfVar5[2];
        uVar7 = (uint)CONCAT21((short)((uint)pfVar5 >> 0x10),
                               (fVar1 == DAT_0168c51c) << 6 | (NAN(fVar1) || NAN(DAT_0168c51c)) << 2
                               | 2U | fVar1 < DAT_0168c51c) << 8;
        if (fVar1 != DAT_0168c51c) goto LAB_00bf003b;
      }
      else {
LAB_00bf003b: ;
        pfVar5 = (float *)FUN_00fa0e00(iVar2);
        pvVar6 = (void *)FUN_00b3d350();
        uVar3 = FUN_00b88590(pvVar6,pfVar5);
        pfVar5 = param_1;
        pvVar6 = (void *)FUN_00b3d350();
        uVar4 = FUN_00b88590(pvVar6,pfVar5);
        uVar7 = CONCAT22(extraout_var_00,uVar4);
        if ((CONCAT22(extraout_var,uVar3) == uVar7) &&
           ((param_2 == -1 || (uVar7 = FUN_00bd81d0(iVar2), uVar7 == param_2)))) {
          return CONCAT31((int3)(uVar7 >> 8),1);
        }
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar9);
  }
  return uVar7 & 0xffffff00;
}
#undef DAT_0168c514
#undef DAT_0168c518
#undef DAT_0168c51c
#define DAT_0168c514 (*(float *)GIMG(0x168c514))
#define DAT_0168c518 (*(float *)GIMG(0x168c518))
#define DAT_0168c51c (*(float *)GIMG(0x168c51c))

// FUN_00bf00a0 @ 0x00bf00a0 (SporeApp(V2).c:1277143) [regvars]
uint FUN_00bf00a0(void *this, int param_1, int param_2)
{
  int *piVar1;
  uint in_EAX;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)((int)this + 0xa0) - *(int *)((int)this + 0x9c) >> 2;
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 0x9c) + iVar3 * 4);
      in_EAX = FUN_00bd8210(piVar1);
      if ((in_EAX == param_1) &&
         ((param_2 == -1 || (in_EAX = FUN_00bd81d0((int)piVar1), in_EAX == param_2)))) {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return in_EAX & 0xffffff00;
}

// FUN_00bf0110 @ 0x00bf0110 (SporeApp(V2).c:1277169) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00bf0110_ghidra(void *this, int *param_1, int param_2)
{
  int iVar1;
  
  iVar1 = FUN_00bd8210(param_1);
  return (undefined4)FUN_00bf00a0(this,iVar1,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bf0130 @ 0x00bf0130 (SporeApp(V2).c:1277181)
uint FUN_00bf0130(void *this, int param_1)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint local_c;
  
  uVar1 = *(int *)((int)this + 0xa0) - *(int *)((int)this + 0x9c) >> 2;
  local_c = 0;
  uVar4 = uVar1;
  if (0 < (int)uVar1) {
    do {
      iVar2 = FUN_00bd8210(*(int **)(*(int *)((int)this + 0x9c) + local_c * 4));
      iVar6 = 0;
      iVar5 = *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) >> 2;
      if (0 < iVar5) {
        do {
          iVar3 = FUN_00bd8210(*(int **)(*(int *)(param_1 + 0x9c) + iVar6 * 4));
          if (iVar3 == iVar2) {
            return CONCAT31((int3)((uint)iVar3 >> 8),1);
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
      uVar4 = local_c + 1;
      local_c = uVar4;
    } while ((int)uVar4 < (int)uVar1);
  }
  return uVar4 & 0xffffff00;
}

// FUN_00bf01e0 @ 0x00bf01e0 (SporeApp(V2).c:1277218)
int FUN_00bf01e0(int param_1)
{
  return *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) >> 2;
}

// FUN_00bf01f0 @ 0x00bf01f0 (SporeApp(V2).c:1277226)
int FUN_00bf01f0(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  iVar4 = *(int *)((int)this + 0xa0) - *(int *)((int)this + 0x9c) >> 2;
  iVar3 = 0;
  local_4 = 0;
  iVar2 = 0;
  if (0 < iVar4) {
    do {
      iVar2 = *(int *)(*(int *)((int)this + 0x9c) + iVar3 * 4);
      if (((iVar2 != 0) && (iVar1 = FUN_00bd81d0(iVar2), iVar1 == param_1)) &&
         ((param_2 == '\0' || (*(char *)(iVar2 + 0x519) == '\0')))) {
        local_4 = local_4 + 1;
      }
      iVar3 = iVar3 + 1;
      iVar2 = local_4;
    } while (iVar3 < iVar4);
  }
  return iVar2;
}

// FUN_00bf0260 @ 0x00bf0260 (SporeApp(V2).c:1277255)
int FUN_00bf0260(void *this, int param_1)
{
  void *this_00;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)((int)this + 0xa0) - *(int *)((int)this + 0x9c) >> 2;
  iVar2 = 0;
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      this_00 = *(void **)(*(int *)((int)this + 0x9c) + iVar4 * 4);
      if ((this_00 != (void *)0x0) && (uVar1 = FUN_00bdb880(this_00,param_1), (char)uVar1 != '\0'))
      {
        iVar2 = iVar2 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  return iVar2;
}

// FUN_00bf02b0 @ 0x00bf02b0 (SporeApp(V2).c:1277282) [vcall_this]
void FUN_00bf02b0(void *this, int param_1)
{
  char cVar1;
  void *this_00;
  int *piVar2;
  int *piVar3;
  
  this_00 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b25f40(this_00,param_1);
  piVar3 = (int *)FUN_00b3d300();
  piVar3 = FUN_00b25fb0(piVar3);
  cVar1 = (**(code **)(*(int *)this + 0x2c))((void *)(this));
  if ((cVar1 == '\0') && (piVar2 != (int *)0x0)) {
    cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    if (cVar1 == '\0') {
      if (this == piVar3) {
        *(undefined1 *)(piVar2 + 0xe6) = 1;
        FUN_00bc3130((int)(piVar2 + 0xe8));
        return;
      }
      if (piVar2 == piVar3) {
        FUN_00bef850((int)this);
      }
    }
  }
  return;
}

// FUN_00bf0330 @ 0x00bf0330 (SporeApp(V2).c:1277313) [vcall_this]
void FUN_00bf0330(void *this, int *param_1)
{
  char cVar1;
  void *this_00;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  cVar1 = (**(code **)(param_1[0x48] + 0x58))((void *)(param_1 + 0x48));
  if (cVar1 == '\0') {
    return;
  }
  if (4 < *(uint *)((int)this + 0x434)) {
    if (*(int *)((int)this + 0x438) == 0) {
      this_00 = (void *)FUN_00b3d4a0();
      *(undefined4 *)((int)this + 0x434) = 0;
      *(int **)((int)this + 0x438) = param_1;
      piVar2 = (int *)FUN_00bd92d0(param_1,(int)this);
      if ((piVar2 == (int *)0x0) ||
         (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x17f243b), piVar2 == (int *)0x0)) {
        piVar2 = (int *)(**(code **)(*(int *)this + 0xc))((void *)(this), 0x17f243b);
      }
      iVar3 = FUN_01021260();
      iVar6 = 0;
      iVar5 = -0x7cd4c55c;
      iVar4 = -0x240c7a41;
      iVar3 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar3 + 0x13c));
      FUN_00aeb760(this_00,piVar2,param_1,iVar3,iVar4,iVar5,iVar6);
      return;
    }
    return;
  }
  return;
}

// FUN_00bf03e0 @ 0x00bf03e0 (SporeApp(V2).c:1277353) [vcall_this]
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(int *)GIMG(0x169d3c8))
void FUN_00bf03e0(void *this, int *param_1, undefined4 param_2)
{
  void *this_00;
  char cVar1;
  void *this_01;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (*(int *)((int)this + 0x440) == 0) {
    cVar1 = (**(code **)(param_1[0x48] + 0x58))((void *)(param_1 + 0x48));
    if (cVar1 == '\0') {
      this_01 = (void *)FUN_00b3d4a0();
      this_00 = DAT_0169d3c8;
      SetOffer(DAT_0169d3c8,0,32000);
      SetOffer(this_00,1,24000);
      SetOffer(this_00,2,16000);
      SetOffer(this_00,3,8000);
      SetOffer(this_00,4,4000);
      *(undefined4 *)((int)this + 0x444) = 0;
      *(undefined4 *)((int)this + 0x448) = param_2;
      iVar2 = FUN_01021260();
      iVar7 = 0;
      iVar6 = -0x1fa2fb7f;
      iVar5 = -0x240c7a41;
      iVar2 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar2 + 0x13c));
      piVar4 = param_1;
      piVar3 = (int *)FUN_00bd9bf0((int)param_1);
      FUN_00aeb760(this_01,piVar3,piVar4,iVar2,iVar5,iVar6,iVar7);
    }
    *(int **)((int)this + 0x440) = param_1;
  }
  return;
}
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(undefined * *)GIMG(0x169d3c8))

// SP_cCivilization_FinishBuyCity @ 0x00bf04c0 (SporeApp(V2).c:1277394) [ci_lift, code_label, frame, unknown_ret, vcall_this]
undefined4 FUN_00bf04c0_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  extern uint LAB_00bf0608();
  int iVar1;
  uint uVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = *(int *)((int)this + 0x440);
  if (iVar1 == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  if (param_1 == '\0') {
    *(undefined4 *)(iVar1 + 0x75c) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x758) = 0;
    if (*(char *)((int)this + 0x89) == '\0') goto LAB_00bf0608;
    local_10 = *(undefined4 *)((int)this + 0xc4);
    local_c = *(undefined4 *)((int)this + 200);
    local_8 = *(undefined4 *)((int)this + 0xcc);
    local_4 = 0x3f800000;
    (**(code **)(*(int *)(*(int *)((int)this + 0x440) + 0x120) + 0x2c))((void *)(*(int *)((int)this + 0x440) + 0x120), &local_10,0,0);
    uVar4 = *(undefined4 *)((int)this + 0x440);
    uVar5 = 0x1e920e12;
  }
  else {
    fVar3 = (float)*(int *)((int)this + 0x444);
    uVar2 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
    FUN_00be9850(*(void **)((int)this + 0x440),uVar2,fVar3);
    if (*(char *)((int)this + 0x89) == '\0') goto LAB_00bf0608;
    local_10 = *(undefined4 *)((int)this + 0xc4);
    local_c = *(undefined4 *)((int)this + 200);
    local_8 = *(undefined4 *)((int)this + 0xcc);
    local_4 = 0x3f800000;
    (**(code **)(*(int *)(*(int *)((int)this + 0x440) + 0x120) + 0x2c))((void *)(*(int *)((int)this + 0x440) + 0x120), &local_10,0,0);
    uVar4 = *(undefined4 *)((int)this + 0x440);
    uVar5 = 0x664d26ce;
  }
  uVar6 = 0xaa9a8ed7;
  FUN_00cf74c0();
  SP_cCivModeStrategy_PostFeedbackEvent(uVar4,uVar5,uVar6);
LAB_00bf0608: ;
  *(undefined4 *)((int)this + 0x43c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x440) = 0;
  *(undefined4 *)((int)this + 0x444) = 0;
  *(undefined4 *)((int)this + 0x448) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00bf0640 @ 0x00bf0640 (SporeApp(V2).c:1277450) [ci_lift, frame, vcall_this]
float10 FUN_00bf0640_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  void *pvVar5;
  int **ppiVar6;
  float10 fVar7;
  int *piVar8;
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = param_2;
  piStack_4 = param_1;
  iVar2 = (**(code **)(*param_2 + 0x4c))((void *)(param_2));
  if (iVar2 == -1) {
    return (float10)0;
  }
  piVar8 = (int *)&DAT_00000001;
  piVar3 = (int *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
  pfVar4 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
  pvVar5 = (void *)FUN_00b3d2c0();
  fVar7 = FUN_00d00a10(pvVar5,pfVar4,piVar3,piVar8);
  piStack_4 = (int *)0x0;
  fVar7 = fVar7 * (float10)100.0 + (float10)1200.0;
  ppiVar6 = &param_2;
  param_2 = (int *)ghidra_f2p((float)fVar7);
  if (fVar7 <= (float10)0) {
    ppiVar6 = &piStack_4;
  }
  fVar7 = FUN_00bfdea0((int)piVar1);
  return (fVar7 + (float10)1.0) * (float10)0.5 * (float10)ghidra_p2f((void *)(*ppiVar6));
}
#undef piStack_4

// FUN_00bf06d0 @ 0x00bf06d0 (SporeApp(V2).c:1277487)
float10 FUN_00bf06d0(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  iVar1 = *(int *)(param_1 + 0xa0);
  iVar2 = *(int *)(param_1 + 0x9c);
  fVar3 = FUN_00bfdea0(param_2);
  return (fVar3 + (float10)1.0) * (float10)0.5 * (float10)((iVar1 - iVar2 >> 2) * 600 + 0x578);
}

// FUN_00bf0710 @ 0x00bf0710 (SporeApp(V2).c:1277502) [vcall_this]
void FUN_00bf0710(void *this, int param_1, int *param_2, int *param_3)
{
  int *piVar1;
  void *this_00;
  undefined4 uVar2;
  
  this_00 = (void *)FUN_00b3d4a0();
  uVar2 = FUN_00ae9f10(this_00,(int)this);
  if (((char)uVar2 == '\0') &&
     ((*(int *)((int)this + 0x2a0) == -1 ||
      (*(int *)(&DAT_01570840 + *(int *)((int)this + 0x2a0) * 4) <=
       *(int *)(&DAT_01570840 + param_1 * 4))))) {
    *(int *)((int)this + 0x2a0) = param_1;
    piVar1 = *(int **)((int)this + 0x2a4);
    if (param_2 != piVar1) {
      if (param_2 != (int *)0x0) {
        (**(code **)*param_2)((void *)(param_2));
      }
      *(int **)((int)this + 0x2a4) = param_2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar1 = *(int **)((int)this + 0x2a8);
    if (param_3 != piVar1) {
      if (param_3 != (int *)0x0) {
        (**(code **)*param_3)((void *)(param_3));
      }
      *(int **)((int)this + 0x2a8) = param_3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_00bf07c0 @ 0x00bf07c0 (SporeApp(V2).c:1277542) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00bf07c0_ghidra(int param_1)
{
  int *piVar1;
  
  *(undefined4 *)(param_1 + 0x2a0) = 0xffffffff;
  piVar1 = *(int **)(param_1 + 0x2a4);
  *(undefined4 *)(param_1 + 0x2a4) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x2a8);
  *(undefined4 *)(param_1 + 0x2a8) = 0;
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00bf0802. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_cCivilization_OpenCurrentCommEvent @ 0x00bf0810 (SporeApp(V2).c:1277566)
void SP_cCivilization_OpenCurrentCommEvent(int *param_1)
{
  void *this;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  this = (void *)FUN_00b3d4a0();
  uVar1 = FUN_00ae9390((int)this);
  if ((char)uVar1 == '\0') {
    iVar2 = param_1[0xa8];
    piVar3 = (int *)param_1[0xa9];
    piVar4 = (int *)param_1[0xaa];
    iVar5 = -0x6bd4046d;
    if (iVar2 == 0) {
      iVar5 = -0x7dd1721c;
    }
    else if (iVar2 == 1) {
      iVar5 = -0x5ea994fc;
    }
    else if (iVar2 == 2) {
      iVar5 = 0x2ab3e3ad;
      *(undefined1 *)(param_1 + 0xfa) = 0;
      FUN_00bc3170((int)(param_1 + 0xfc));
    }
    else {
      piVar4 = (int *)0x0;
      piVar3 = param_1;
    }
    iVar2 = FUN_01021260();
    iVar7 = 0;
    iVar6 = -0x240c7a41;
    iVar2 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar2 + 0x13c));
    FUN_00aeb760(this,piVar3,piVar4,iVar2,iVar6,iVar5,iVar7);
  }
  return;
}

// FUN_00bf08b0 @ 0x00bf08b0 (SporeApp(V2).c:1277611) [vcall_this]
void FUN_00bf08b0(int param_1)
{
  int *piVar1;
  longlong lVar2;
  
  lVar2 = FUN_00bc3190(param_1 + 0x2b0);
  if (((int)((ulonglong)lVar2 >> 0x20) != 0) || (600000 < (uint)lVar2)) {
    piVar1 = *(int **)(param_1 + 0x2ac);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2ac) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    FUN_00bc3170(param_1 + 0x2b0);
  }
  lVar2 = FUN_00bc3190(param_1 + 0x2d8);
  if (((int)((ulonglong)lVar2 >> 0x20) != 0) || (600000 < (uint)lVar2)) {
    piVar1 = *(int **)(param_1 + 0x2d0);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2d0) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    FUN_00bc3170(param_1 + 0x2d8);
  }
  lVar2 = FUN_00bc3190(param_1 + 0x300);
  if (((int)((ulonglong)lVar2 >> 0x20) != 0) || (600000 < (uint)lVar2)) {
    piVar1 = *(int **)(param_1 + 0x2f8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2f8) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    FUN_00bc3170(param_1 + 0x300);
  }
  lVar2 = FUN_00bc3190(param_1 + 0x328);
  if (((int)((ulonglong)lVar2 >> 0x20) != 0) || (600000 < (uint)lVar2)) {
    *(undefined1 *)(param_1 + 800) = 0;
    FUN_00bc3170(param_1 + 0x328);
  }
  lVar2 = FUN_00bc3190(param_1 + 0x350);
  if (((int)((ulonglong)lVar2 >> 0x20) != 0) || (600000 < (uint)lVar2)) {
    *(undefined1 *)(param_1 + 0x348) = 0;
    FUN_00bc3170(param_1 + 0x350);
  }
  lVar2 = FUN_00bc3190(param_1 + 0x378);
  if (((int)((ulonglong)lVar2 >> 0x20) != 0) || (600000 < (uint)lVar2)) {
    *(undefined1 *)(param_1 + 0x370) = 0;
    FUN_00bc3170(param_1 + 0x378);
  }
  lVar2 = FUN_00bc3190(param_1 + 0x3a0);
  if (((int)((ulonglong)lVar2 >> 0x20) != 0) || (600000 < (uint)lVar2)) {
    *(undefined1 *)(param_1 + 0x398) = 0;
    FUN_00bc3170(param_1 + 0x3a0);
  }
  lVar2 = FUN_00bc3190(param_1 + 0x3c8);
  if (((int)((ulonglong)lVar2 >> 0x20) != 0) || (600000 < (uint)lVar2)) {
    *(undefined1 *)(param_1 + 0x3c0) = 0;
    FUN_00bc3170(param_1 + 0x3c8);
  }
  if ((*(char *)(param_1 + 1000) == '\0') || (*(int *)(param_1 + 0x2a0) == 2)) {
    lVar2 = FUN_00bc3190(param_1 + 0x3f0);
    if (((int)((ulonglong)lVar2 >> 0x20) == 0) && ((uint)lVar2 < 0x927c1)) {
      return;
    }
  }
  *(undefined1 *)(param_1 + 1000) = 0;
  FUN_00bc3170(param_1 + 0x3f0);
  return;
}

// FUN_00bf0a60 @ 0x00bf0a60 (SporeApp(V2).c:1277682) [vcall_this]
void FUN_00bf0a60(void *this, int param_1)
{
  int *piVar1;
  
  if (*(int *)((int)this + 0x2ac) == param_1) {
    piVar1 = *(int **)((int)this + 0x2ac);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x2ac) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    FUN_00bc3170((int)this + 0x2b0);
  }
  if (*(int *)((int)this + 0x2d0) == param_1) {
    piVar1 = *(int **)((int)this + 0x2d0);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x2d0) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    FUN_00bc3170((int)this + 0x2d8);
  }
  if (*(int *)((int)this + 0x2f8) == param_1) {
    piVar1 = *(int **)((int)this + 0x2f8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x2f8) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    FUN_00bc3170((int)this + 0x300);
  }
  return;
}

// FUN_00bf0b00 @ 0x00bf0b00 (SporeApp(V2).c:1277716) [vcall_this]
void FUN_00bf0b00(void *this, int *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  void *pvVar3;
  char *pcVar4;
  undefined4 *puVar5;
  
  pvVar3 = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b25ca0(pvVar3);
  puVar1 = *(undefined4 **)(pcVar4 + 4);
  for (puVar5 = *(undefined4 **)pcVar4; puVar5 != puVar1; puVar5 = puVar5 + 1) {
    FUN_00bf0a60((void *)*puVar5,(int)param_1);
  }
  piVar2 = *(int **)((int)this + 0x2ac);
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x2ac) = param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_00bc3130((int)this + 0x2b0);
  return;
}

// FUN_00bf0b70 @ 0x00bf0b70 (SporeApp(V2).c:1277747) [vcall_this]
void FUN_00bf0b70(void *this, int *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  void *pvVar3;
  char *pcVar4;
  undefined4 *puVar5;
  
  pvVar3 = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b25ca0(pvVar3);
  puVar1 = *(undefined4 **)(pcVar4 + 4);
  for (puVar5 = *(undefined4 **)pcVar4; puVar5 != puVar1; puVar5 = puVar5 + 1) {
    FUN_00bf0a60((void *)*puVar5,(int)param_1);
  }
  piVar2 = *(int **)((int)this + 0x2d0);
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x2d0) = param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_00bc3130((int)this + 0x2d8);
  return;
}

// FUN_00bf0be0 @ 0x00bf0be0 (SporeApp(V2).c:1277778) [vcall_this]
void FUN_00bf0be0(void *this, int *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  void *pvVar3;
  char *pcVar4;
  undefined4 *puVar5;
  
  pvVar3 = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b25ca0(pvVar3);
  puVar1 = *(undefined4 **)(pcVar4 + 4);
  for (puVar5 = *(undefined4 **)pcVar4; puVar5 != puVar1; puVar5 = puVar5 + 1) {
    FUN_00bf0a60((void *)*puVar5,(int)param_1);
  }
  piVar2 = *(int **)((int)this + 0x2f8);
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x2f8) = param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_00bc3130((int)this + 0x300);
  return;
}

// FUN_00bf0c50 @ 0x00bf0c50 (SporeApp(V2).c:1277809)
int FUN_00bf0c50(int param_1)
{
  return *(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0) >> 2;
}

// FUN_00bf0c60 @ 0x00bf0c60 (SporeApp(V2).c:1277817) [code_label, regvars, vcall_this]
int FUN_00bf0c60(void *this, int param_1, int param_2, int param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  extern uint LAB_00bf0cda();
  int *piVar1;
  int iVar2;
  char cVar3;
  ushort uVar4;
  float *pfVar5;
  void *this_00;
  undefined2 extraout_var;
  int *piVar6;
  int local_4;
  
  piVar1 = *(int **)((int)this + 0xb4);
  piVar6 = *(int **)((int)this + 0xb0);
  local_4 = 0;
  do {
    if (piVar6 == piVar1) {
      return local_4;
    }
    iVar2 = *piVar6;
    if (*(int *)(iVar2 + 0xb20) == param_1) {
      if (param_2 != -1) {
        pfVar5 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
        this_00 = (void *)FUN_00b3d350();
        uVar4 = FUN_00b88590(this_00,pfVar5);
        if (param_2 != CONCAT22(extraout_var,uVar4)) goto LAB_00bf0cda;
      }
      if (((param_3 == -1) || (*(int *)(iVar2 + 0xb1c) == param_3)) &&
         ((param_4 == '\0' ||
          (cVar3 = (**(code **)(*(int *)(iVar2 + 0x34) + 0x50))((void *)(iVar2 + 0x34)), cVar3 == '\x01')))) {
        local_4 = local_4 + 1;
      }
    }
LAB_00bf0cda: ;
    piVar6 = piVar6 + 1;
  } while( true );
}

// FUN_00bf0cf0 @ 0x00bf0cf0 (SporeApp(V2).c:1277858) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00bf0cf0_ghidra(void *this, int param_1, int param_2, int param_3)
{
  return (undefined4)FUN_00bf0c60(this,param_1,param_2,param_3,'\x01');
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bf0d10 @ 0x00bf0d10 (SporeApp(V2).c:1277867) [vcall_this]
int FUN_00bf0d10(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_4;
  
  piVar1 = *(int **)((int)this + 0xb4);
  piVar4 = *(int **)((int)this + 0xb0);
  local_4 = 0;
  iVar3 = 0;
  if (piVar4 != piVar1) {
    do {
      iVar3 = *piVar4;
      iVar2 = (**(code **)(*(int *)(param_1 + 0x120) + 8))((void *)(param_1 + 0x120));
      iVar3 = FUN_00c9fee0(iVar3);
      if (iVar3 == iVar2) {
        local_4 = local_4 + 1;
      }
      piVar4 = piVar4 + 1;
      iVar3 = local_4;
    } while (piVar4 != piVar1);
  }
  return iVar3;
}

// FUN_00bf0d70 @ 0x00bf0d70 (SporeApp(V2).c:1277897) [vcall_this]
void FUN_00bf0d70(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x460);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x460) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00bf0db0 @ 0x00bf0db0 (SporeApp(V2).c:1277917) [regvars]
uint FUN_00bf0db0(void *this, int param_1)
{
  uint in_EAX;
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0xa0) - *(int *)((int)this + 0x9c) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      in_EAX = FUN_00bdb200(*(void **)(*(int *)((int)this + 0x9c) + iVar2 * 4),param_1);
      if ((char)in_EAX != '\0') {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_00bf0f10 @ 0x00bf0f10 (SporeApp(V2).c:1277940)
int FUN_00bf0f10(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = *(int **)(param_1 + 0xa0);
  iVar3 = 0;
  for (piVar4 = *(int **)(param_1 + 0x9c); piVar4 != piVar1; piVar4 = piVar4 + 1) {
    iVar2 = GetAtmosphereType(*piVar4);
    iVar3 = iVar3 + iVar2;
  }
  return iVar3;
}

// FUN_00bf0f40 @ 0x00bf0f40 (SporeApp(V2).c:1277959)
undefined4 FUN_00bf0f40(int param_1)
{
  int iVar1;
  
  if (((*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) & 0xfffffffcU) != 0) &&
     (**(int **)(param_1 + 0x9c) != 0)) {
    iVar1 = FUN_00bd81d0(**(int **)(param_1 + 0x9c));
    if (iVar1 != 0) {
      if (iVar1 == 1) {
        return 2;
      }
      if (iVar1 != 2) {
        return 0xffffffff;
      }
      return 1;
    }
  }
  return 0;
}

// FUN_00bf0f90 @ 0x00bf0f90 (SporeApp(V2).c:1277982) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00bf0f90_ghidra(void *param_1)
{
  undefined4 stack0xfffffff0;
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined *puVar5;
  uint uVar6;
  
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if (((*(int *)((int)param_1 + 0x274) != 0) &&
      (*(int *)((int)param_1 + 0x9c) != *(int *)((int)param_1 + 0xa0))) && (piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x10))((void *)(piVar2), 0);
    piVar2 = (int *)((int)param_1 + 0x454);
    piVar3 = (int *)FUN_00befee0(param_1,(float *)&stack0xfffffff0,0);
    FUN_00b5f950(piVar2,piVar3);
    if (*piVar2 != 0) {
      iVar1 = **(int **)((int)param_1 + 0x274);
      uVar4 = (**(code **)(*(int *)(*piVar2 + 0x120) + 0x2c))((void *)(*piVar2 + 0x120));
      (**(code **)(iVar1 + 0x30))(uVar4);
      puVar5 = (undefined *)FUN_00b5b800();
      if (puVar5 == &DAT_01654c04) {
        iVar1 = **(int **)((int)param_1 + 0x274);
        uVar6 = FUN_00bd9fa0((void *)*piVar2);
        (**(code **)(iVar1 + 0x2c))(uVar6 & 0xff);
      }
    }
  }
  return;
}

// FUN_00bf1070 @ 0x00bf1070 (SporeApp(V2).c:1278016) [vcall_this]
void FUN_00bf1070(int *param_1)
{
  float *pfVar1;
  float *pfVar2;
  int *piVar3;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  
  if (0 < param_1[0x12e]) {
    param_1[0x12e] = param_1[0x12e] + -1;
  }
  pfVar1 = (float *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
  FUN_00b3d300();
  pfVar2 = (float *)FUN_00b1f9d0();
  if (pfVar1 != pfVar2) {
    piVar10 = (int *)0x0;
    FUN_00b3d300();
    piVar3 = (int *)FUN_00b1f9d0();
    pfVar2 = pfVar1;
    pvVar4 = (void *)FUN_00b3d2c0();
    FUN_00d05a20(pvVar4,pfVar2,piVar3,piVar10);
  }
  DAT_0168cb50 = DAT_0168cb50 + 1;
  pvVar4 = (void *)FUN_00b3d300();
  piVar3 = (int *)FUN_00b25ca0(pvVar4);
  if ((piVar3[1] - *piVar3 >> 2) + 1 <= DAT_0168cb50) {
    DAT_0168cb50 = 0;
    pvVar4 = (void *)FUN_00b3d300();
    pcVar5 = FUN_00b25ca0(pvVar4);
    piVar10 = *(int **)(pcVar5 + 4);
    for (piVar3 = *(int **)pcVar5; piVar3 != piVar10; piVar3 = piVar3 + 1) {
      piVar8 = (int *)*piVar3;
      if (piVar8 != param_1) {
        FUN_00b3d300();
        iVar6 = FUN_00b1f9d0();
        iVar7 = (**(code **)(*piVar8 + 0x4c))((void *)(piVar8));
        if (iVar7 != iVar6) {
          piVar9 = (int *)0x0;
          piVar8 = (int *)(**(code **)(*piVar8 + 0x4c))((void *)(piVar8));
          pfVar2 = pfVar1;
          pvVar4 = (void *)FUN_00b3d2c0();
          FUN_00d05a20(pvVar4,pfVar2,piVar8,piVar9);
        }
      }
    }
  }
  return;
}

// FUN_00bf1170 @ 0x00bf1170 (SporeApp(V2).c:1278073) [vcall_this]
void FUN_00bf1170(int *param_1)
{
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  int local_c;
  
  if (*(char *)((int)param_1 + 0x8a) == '\0') {
    piVar2 = (int *)FUN_00b3d300();
    piVar2 = FUN_00b25fb0(piVar2);
    if ((piVar2 == (int *)0x0) || (*(char *)((int)piVar2 + 0x8d) != '\0')) {
      pvVar3 = (void *)FUN_00b3d300();
      piVar2 = (int *)FUN_00b25ca0(pvVar3);
      iVar7 = piVar2[1] - *piVar2 >> 2;
      local_c = 0;
      if (0 < iVar7) {
        do {
          piVar1 = *(int **)(*piVar2 + local_c * 4);
          if ((piVar1 != param_1) && (*(char *)((int)piVar1 + 0x89) == '\0')) {
            iVar9 = 0;
            iVar8 = piVar1[0x28] - piVar1[0x27] >> 2;
            if (0 < iVar8) {
              do {
                pvVar3 = *(void **)(piVar1[0x27] + iVar9 * 4);
                iVar4 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
                uVar5 = FUN_00bd7fc0(pvVar3,iVar4);
                if ((char)uVar5 != '\0') {
                  fVar10 = 0.0;
                  uVar6 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
                  FUN_00be9850(pvVar3,uVar6,fVar10);
                }
                iVar9 = iVar9 + 1;
              } while (iVar9 < iVar8);
            }
          }
          local_c = local_c + 1;
        } while (local_c < iVar7);
      }
    }
  }
  return;
}

// FUN_00bf1270 @ 0x00bf1270 (SporeApp(V2).c:1278126) [vcall_this]
void FUN_00bf1270(int *param_1)
{
  int *piVar1;
  int *this;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  int iVar12;
  int iStack_10;
  int *piStack_c;
  
  if (4 < (int)(param_1[0x28] - param_1[0x27] & 0xfffffffcU)) {
    piVar1 = *(int **)param_1[0x27];
    iVar9 = 0;
    if ((piVar1 != (int *)0x0) && (*(char *)((int)param_1 + 0x8a) == '\0')) {
      piVar3 = (int *)FUN_00b3d300();
      piVar3 = FUN_00b25fb0(piVar3);
      if ((piVar3 != (int *)0x0) && (*(char *)((int)piVar3 + 0x8d) != '\0')) {
        FUN_00b3d300();
        uVar4 = FUN_00b1f9d0();
        uVar5 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
        pvVar6 = (void *)FUN_00b3d2c0();
        bVar2 = FUN_00ae2e20(pvVar6,uVar5,uVar4);
        if (!bVar2) {
          pvVar6 = (void *)FUN_00b3d300();
          piVar3 = (int *)FUN_00b25ca0(pvVar6);
          iVar8 = piVar3[1] - *piVar3 >> 2;
          piStack_c = (int *)0x0;
          iStack_10 = 0;
          if (0 < iVar8) {
            do {
              this = *(int **)(*piVar3 + iVar9 * 4);
              if ((((this != param_1) && (*(char *)((int)this + 0x8a) == '\0')) &&
                  (*(char *)((int)this + 0x89) == '\0')) &&
                 (4 < (int)(this[0x28] - this[0x27] & 0xfffffffcU))) {
                FUN_00b3d300();
                iVar7 = FUN_00b1f9d0();
                uVar4 = FUN_00bf0db0(this,iVar7);
                if ((char)uVar4 != '\0') {
                  uVar4 = (**(code **)(*this + 0x4c))((void *)(this));
                  uVar5 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
                  pvVar6 = (void *)FUN_00b3d2c0();
                  bVar2 = FUN_00ae2e20(pvVar6,uVar5,uVar4);
                  if (bVar2) {
                    iVar7 = FUN_00a68fb0(&DAT_01601760,100);
                    if ((int *)this[0x11b] == param_1) {
                      iVar7 = iVar7 + 100;
                    }
                    if (iStack_10 < iVar7) {
                      iStack_10 = iVar7;
                      piStack_c = this;
                    }
                  }
                }
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 < iVar8);
            if ((piStack_c != (int *)0x0) &&
               (piVar3 = *(int **)piStack_c[0x27], piVar3 != (int *)0x0)) {
              lVar11 = FUN_00bc3190((int)(param_1 + 0x82));
              if (((int)((ulonglong)lVar11 >> 0x20) != 0) || (50000 < (uint)lVar11)) {
                iVar9 = FUN_00b3d4a0();
                uVar4 = FUN_00ae9390(iVar9);
                if ((char)uVar4 == '\0') {
                  uVar10 = 1;
                  iVar9 = FUN_00b3d300();
                  iVar9 = FUN_00f67d90(iVar9);
                  iVar9 = FUN_00c75420(iVar9);
                  if (iVar9 == 0) {
                    uVar10 = 0xc;
                  }
                  else if (iVar9 == 1) {
                    uVar10 = 9;
                  }
                  else if (iVar9 == 2) {
                    uVar10 = 6;
                  }
                  iVar9 = FUN_00a68fb0(&DAT_01601760,uVar10);
                  if (iVar9 == 0) {
                    pvVar6 = (void *)FUN_00b3d4a0();
                    iVar9 = FUN_01021260();
                    iVar12 = 0;
                    iVar7 = 0x1aa5bff0;
                    iVar8 = -0x240c7a41;
                    iVar9 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar9 + 0x13c));
                    FUN_00aeb760(pvVar6,piVar1,piVar3,iVar9,iVar8,iVar7,iVar12);
                  }
                }
                FUN_00bc3130((int)(param_1 + 0x82));
                return;
              }
            }
          }
        }
      }
    }
  }
  return;
}
