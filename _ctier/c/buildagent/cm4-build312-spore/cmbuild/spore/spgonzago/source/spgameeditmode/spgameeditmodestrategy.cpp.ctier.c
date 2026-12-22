/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b931c0 @ 0x00b931c0 (SporeApp(V2).c:1211362) [ci_lift, regvars, vcall_this]
undefined4 FUN_00b931c0_ghidra(int *param_1, int param_2, uint param_3)
{
  uint in_EAX;
  void *this;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_1 != (int *)0x0) {
    this = (void *)FUN_00b3d300();
    piVar4 = param_1 + 0x69;
    if ((int *)*piVar4 != (int *)0x0) {
      FUN_00b225d0(this,(int *)*piVar4);
      piVar3 = (int *)*piVar4;
      if (piVar3 != (int *)0x0) {
        *piVar4 = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    if (param_2 == -1) {
      param_2 = param_1[0x43];
    }
    if (param_3 == 0xffffffff) {
      param_3 = param_1[0x44];
    }
    in_EAX = param_2;
    if ((param_2 != 0) && (param_3 != 0)) {
      if (param_2 == 0x36be27e) {
        iVar1 = FUN_00b21000(this,0x36be27e,param_3);
        piVar4 = (int *)0x0;
        if (iVar1 != 0) {
          uVar2 = (**(code **)(*param_1 + 0x24))((void *)(param_1), iVar1,param_1 + 0x45,param_1 + 0x6a);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
      }
      else {
        piVar3 = FUN_00b23650(this,param_2,param_3,(int)(param_1 + 0x45),(int)(param_1 + 0x6a));
        piVar4 = FUN_00b5f950(piVar4,piVar3);
        if (piVar3 == (int *)0x0) {
          *(undefined1 *)(param_1 + 0x71) = 1;
        }
      }
      return CONCAT31((int3)((uint)piVar4 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00d1bee0 @ 0x00d1bee0 (SporeApp(V2).c:1470276)
#undef PTR__Src_01667bac_015826ac
#define PTR__Src_01667bac_015826ac (*(undefined * *)GIMG(0x15826ac))
undefined ** FUN_00d1bee0(void)
{
  return &PTR__Src_01667bac_015826ac;
}
#undef PTR__Src_01667bac_015826ac
#define PTR__Src_01667bac_015826ac (*(undefined * *)GIMG(0x15826ac))

// FUN_00d1bf00 @ 0x00d1bf00 (SporeApp(V2).c:1470295)
undefined4 FUN_00d1bf00(void)
{
  return DAT_0169dca8;
}

// FUN_00d1c100 @ 0x00d1c100 (SporeApp(V2).c:1470332) [vcall_this]
undefined4 FUN_00d1c100(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)GetServer();
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 4;
  }
  *(int **)(param_1 + 0x2c) = piVar1;
  *(int *)(param_1 + 0x30) = iVar2;
  *(undefined4 **)(param_1 + 0x34) = &DAT_01582738;
  *(undefined4 *)(param_1 + 0x38) = 1;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 != 0)) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,DAT_01582738);
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

// FUN_00d1c2a0 @ 0x00d1c2a0 (SporeApp(V2).c:1470420) [vcall_this]
void FUN_00d1c2a0(int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,&DAT_013ebc58,0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00d1c150(puVar1);
  }
  (**(code **)(*param_1 + 0x20))((void *)(param_1), puVar1,&DAT_01654c06,"Game_EditMode");
  return;
}

// FUN_00d1c2e0 @ 0x00d1c2e0 (SporeApp(V2).c:1470438) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d1c2e0_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int *piVar2;
  void *this;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 unaff_EBX;
  undefined4 unaff_EDI;
#define aiStack_c GHIDRA_FARR(int, [3], 0xc)
  
  if ((param_2 == 1) && (param_1 == 0x45)) {
    uVar1 = FUN_00b3d350();
    piVar5 = *(int **)(uVar1 + 0x24);
    if (piVar5 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      aiStack_c[0] = 0;
      aiStack_c[1] = 0;
      aiStack_c[2] = 0;
      uVar1 = FUN_006a1250(piVar2,0x3d03f84,aiStack_c,unaff_EBX,unaff_EDI);
      if ((char)uVar1 != '\0') {
        this = (void *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
        if (this == (void *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = FUN_00421c80(this,0);
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
        piVar3[0xc] = 0x3d7106b;
        piVar3[2] = aiStack_c[0];
        piVar3[4] = aiStack_c[2];
        iVar4 = (**(code **)(*piVar5 + 0x18))((void *)(piVar5));
        piVar3[6] = iVar4;
        piVar5 = (int *)SP_MessageServer();
        (**(code **)(*piVar5 + 0x18))((void *)(piVar5), piVar3[0xc],piVar3,0,0);
        uVar1 = (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
      if (piVar2 != (int *)0x0) {
        uVar1 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  piVar5 = (int *)FUN_00b3d250();
  uVar6 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5), param_1,param_2);
  return uVar6;
}
#undef aiStack_c

// FUN_00d1c400 @ 0x00d1c400 (SporeApp(V2).c:1470499) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169dcb4
#undef _DAT_0169dd64
#undef _DAT_0169dd68
#undef _DAT_0169dd6c
#undef _DAT_0169dd74
#define DAT_0169dcb4 (*(float *)GIMG(0x169dcb4))
#define _DAT_0169dd64 (*(undefined4 *)GIMG(0x169dd64))
#define _DAT_0169dd68 (*(undefined4 *)GIMG(0x169dd68))
#define _DAT_0169dd6c (*(undefined4 *)GIMG(0x169dd6c))
#define _DAT_0169dd74 (*(undefined4 *)GIMG(0x169dd74))
undefined4 FUN_00d1c400_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  void *this;
  undefined4 uVar2;
  undefined4 unaff_EBX;
  undefined **ppuVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  if ((_DAT_0169dd74 & 1) == 0) {
    _DAT_0169dd74 = _DAT_0169dd74 | 1;
  }
  local_14 = 0xd1c419;
  piVar1 = (int *)FUN_00b3d240();
  local_1c = DAT_0169dcac;
  local_18 = DAT_0169dcb0;
  local_14 = DAT_0169dcb4;
  fStack_20 = 0.0;
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &local_c);
  if ((0.0 < fStack_20 * fStack_20 + local_1c * local_1c + local_18 * local_18) &&
     ((uStack_4 & 1) != 0)) {
    if (DAT_0169dd70 == 0) {
      _DAT_0169dd64 = fStack_20;
      _DAT_0169dd68 = local_1c;
      _DAT_0169dd6c = local_18;
    }
    else {
      FUN_00ac4570(&DAT_0169dd28,DAT_0169dd28,DAT_0169dd2c);
      fVar7 = 1.0;
      pfVar4 = &fStack_20;
      fVar6 = 0.0;
      puVar5 = &DAT_0169dd28;
      piVar1 = (int *)&DAT_0169dd64;
      ppuVar3 = &PTR_s_landAvoidCities_01565b54;
      this = (void *)FUN_00b3d290();
      CAStar_findPath(this,(int *)ppuVar3,piVar1,(int *)pfVar4,(int)puVar5,fVar6,fVar7);
    }
    DAT_0169dd70 = DAT_0169dd70 + 1 & 0x80000001;
    if ((int)DAT_0169dd70 < 0) {
      DAT_0169dd70 = (DAT_0169dd70 - 1 | 0xfffffffe) + 1;
    }
    return CONCAT31((int3)(DAT_0169dd70 >> 8),1);
  }
  piVar1 = (int *)FUN_00b3d250();
  uVar2 = (**(code **)(*piVar1 + 0x54))((void *)(piVar1), unaff_EBX,local_c,uStack_8,uStack_4);
  return uVar2;
}
#undef fStack_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef uStack_8
#undef uStack_4
#undef DAT_0169dcb4
#undef _DAT_0169dd64
#undef _DAT_0169dd68
#undef _DAT_0169dd6c
#undef _DAT_0169dd74
#define DAT_0169dcb4 (*(undefined4 *)GIMG(0x169dcb4))

// FUN_00d1c560 @ 0x00d1c560 (SporeApp(V2).c:1470560) [ci_lift, regvars, vcall_this]
void FUN_00d1c560_ghidra(void *this, undefined4 param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  undefined *unaff_retaddr;
  
  iVar1 = (**(code **)(*(int *)this + 0x1c))((void *)(this));
  if (iVar1 != param_2) {
    (**(code **)(*(int *)this + 0x40))((void *)(this), param_2);
    if (unaff_retaddr == &DAT_01654c06) {
      piVar2 = (int *)FUN_00b30d70();
      (**(code **)(*piVar2 + 0x58))((void *)(piVar2), 0);
      FUN_00b48e40((void *)((int)this + 0x38),*(int **)((int)this + 0x38),
                   *(int **)((int)this + 0x3c));
      if ((param_2 == -1) || (param_2 == 0x2ccd1d2)) {
        pvVar3 = (void *)FUN_00b3d350();
        FUN_00b8c0f0(pvVar3);
      }
    }
    (**(code **)(*(int *)this + 0x48))((void *)(this));
  }
  return;
}

// FUN_00d1c5d0 @ 0x00d1c5d0 (SporeApp(V2).c:1470588) [regvars]
undefined4 FUN_00d1c5d0(int param_1)
{
  int *piVar1;
  undefined3 uVar2;
  undefined3 extraout_var;
  
  FUN_00b48e40((void *)(param_1 + 0x40),*(int **)(param_1 + 0x40),*(int **)(param_1 + 0x44));
  piVar1 = *(int **)(param_1 + 0x2c);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x30),*(int *)(param_1 + 0x34),
                 *(uint *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
    uVar2 = extraout_var;
  }
  return CONCAT31(uVar2,1);
}

// FUN_00d1c9e0 @ 0x00d1c9e0 (SporeApp(V2).c:1470745) [ci_lift, regvars, vcall_this]
#undef PTR__Src_01667bac_015826ac
#define PTR__Src_01667bac_015826ac (*(undefined * *)GIMG(0x15826ac))
void FUN_00d1c9e0_ghidra(void *this, undefined4 param_1, undefined *param_2)
{
  undefined *puVar1;
  int *piVar2;
  void *pvVar3;
  uint uVar4;
  undefined *unaff_retaddr;
  char cVar5;
  int iVar6;
  
  puVar1 = (undefined *)(**(code **)(*(int *)this + 0x20))((void *)(this));
  if (puVar1 == param_2) {
    return;
  }
  (**(code **)(*(int *)this + 0x44))((void *)(this), param_2);
  if (unaff_retaddr == &DAT_01654c06) {
    if (param_2 != &DAT_01654c06) {
      if ((param_2 == (undefined *)0xffffffff) || (param_2 == (undefined *)0x2ccd1d2)) {
        pvVar3 = (void *)FUN_00b3d300();
        FUN_00b25fe0(pvVar3);
      }
      else {
        FUN_00b99670();
        FUN_00b99530('\0',0,0);
        FUN_00ba1280();
      }
      if (param_2 != &DAT_01654c01) {
        piVar2 = (int *)FUN_0067ddd0();
        (**(code **)(*piVar2 + 0x98))((void *)(piVar2), 8,0);
      }
      (**(code **)(*(int *)this + 0x4c))((void *)(this));
      return;
    }
  }
  else if (param_2 != &DAT_01654c06) {
    (**(code **)(*(int *)this + 0x4c))((void *)(this));
    return;
  }
  piVar2 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar2 + 0x98))((void *)(piVar2), 8,1);
  iVar6 = 0x36be27e;
  pvVar3 = (void *)FUN_00b3d300();
  FUN_00b22650(pvVar3,iVar6);
  if (PTR__Src_01667bac_015826ac != PTR__Src_01667bac_015826b0) {
    cVar5 = '\x01';
    uVar4 = EA_Hash_FNV1_String16((ushort *)PTR__Src_01667bac_015826ac,0x811c9dc5,1);
    FUN_00d1c610(uVar4,cVar5);
  }
  piVar2 = (int *)FUN_00b30d70();
  (**(code **)(*piVar2 + 0x58))((void *)(piVar2), (int)this + 0x38);
  (**(code **)(*(int *)this + 0x4c))((void *)(this));
  return;
}
#undef PTR__Src_01667bac_015826ac
#define PTR__Src_01667bac_015826ac (*(undefined * *)GIMG(0x15826ac))

// FUN_00d1cb00 @ 0x00d1cb00 (SporeApp(V2).c:1470802) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef PTR__Src_01667bac_015826ac
#define PTR__Src_01667bac_015826ac (*(undefined * *)GIMG(0x15826ac))
undefined1 FUN_00d1cb00_ghidra(short *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 stack0xffffffb4;
  undefined4 stack0xffffffbc;
  short sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  short *psVar5;
  undefined1 uVar6;
  int *piVar7;
  short *psVar8;
  LPCWSTR pWVar9;
  void *pvVar10;
  char *pcVar11;
  uint *puVar12;
  uint *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int *unaff_EBX;
  int *piVar16;
  int *this;
  undefined4 uVar17;
#define puStack_3c GHIDRA_FVAR(undefined *, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_10 GHIDRA_FVAR(short *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  piVar7 = (int *)FUN_0067dcd0();
  this = (int *)0x0;
  if (piVar7 != (int *)0x0) {
    local_10 = (short *)0x0;
    local_c = 0;
    local_8 = 0;
    local_30 = piVar7;
    FUN_00579a90(&local_10,param_1);
    psVar5 = local_10;
    sVar1 = *local_10;
    psVar8 = local_10;
    while (sVar1 != 0) {
      psVar8 = psVar8 + 1;
      sVar1 = *psVar8;
    }
    FUN_00423650(&PTR__Src_01667bac_015826ac,local_10,local_10 + ((int)psVar8 - (int)local_10 >> 1))
    ;
    if (2 < (int)(local_8 - (int)psVar5 & 0xfffffffeU)) {
      FUN_00f47380((int)psVar5);
    }
    local_2c = (undefined *)0x0;
    local_28 = (undefined2 *)0x0;
    local_24 = 0;
    (**(code **)(*piVar7 + 0x78))((void *)(piVar7), &local_2c,param_1,0x47b8300,0x2412c19);
    piVar7 = (int *)FUN_00685d40(&puStack_3c);
    pWVar9 = (LPCWSTR)(**(code **)(*piVar7 + 0x28))((void *)(piVar7));
    EnsureExists(pWVar9);
    pvVar10 = (void *)FUN_00b3d300();
    pcVar11 = FUN_00b21340(pvVar10,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e
                          );
    iVar2 = *(int *)(pcVar11 + 8);
    iVar3 = *(int *)(pcVar11 + 4);
    pvVar10 = (void *)DoAllocateBuckets_e68c90(0x24,"App/Scenario/MemoryStream",0);
    if ((pvVar10 != (void *)0x0) && (this = FUN_0093c270(pvVar10,0,0), this != (int *)0x0)) {
      (**(code **)(*this + 4))((void *)(this));
    }
    FUN_0093bb40(this,1,1.0);
    FUN_0093c130(this,(iVar2 - iVar3 >> 2) * 0xb0);
    FUN_0093aa70(this,(uint *)&stack0xffffffb4,1,0);
    FUN_0093aa70(this,(uint *)&stack0xffffffb4,1,0);
    FUN_0093a9d0(this,(undefined2 *)&stack0xffffffb4,1,0);
    piVar4 = *(int **)(pcVar11 + 8);
    for (piVar16 = *(int **)(pcVar11 + 4); piVar16 != piVar4; piVar16 = piVar16 + 1) {
      iVar2 = *piVar16;
      puVar12 = (uint *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
      puVar13 = (uint *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x30))((void *)(iVar2 + 0x34));
      FUN_006980e0(this,puVar12);
      FUN_00698100(this,puVar13);
      FUN_0093aa70(this,(uint *)&stack0xffffffb4,1,0);
      FUN_0093aa70(this,(uint *)&stack0xffffffb4,1,0);
      FUN_0093aa70(this,(uint *)&stack0xffffffb4,1,0);
      (**(code **)(*this + 0x38))((void *)(this), iVar2 + 0x114,0x88);
    }
    local_30 = (int *)&_Src_01667bac;
    local_2c = &_Src_01667bac;
    local_28 = &DAT_01667bae;
    FUN_0041e050(&local_30,L"%ls.scn");
    (**(code **)(*unaff_EBX + 0x80))((void *)(unaff_EBX), &puStack_3c,local_30);
    uVar17 = 1;
    uVar14 = (**(code **)(*this + 0x1c))((void *)(this));
    uVar15 = FUN_0093ba70((int)this);
    uVar6 = FUN_008ddb90(piVar7,&stack0xffffffbc,uVar15,uVar14,uVar17);
    (**(code **)(*this + 0x18))((void *)(this));
    if ((2 < (int)((int)local_30 - iStack_38 & 0xfffffffeU)) && (iStack_38 != 0)) {
      FUN_00f47380(iStack_38);
    }
    (**(code **)(*this + 8))((void *)(this));
    return uVar6;
  }
  return 0;
}
#undef puStack_3c
#undef iStack_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_10
#undef local_c
#undef local_8
#undef PTR__Src_01667bac_015826ac
#define PTR__Src_01667bac_015826ac (*(undefined * *)GIMG(0x15826ac))

// FUN_00d1cdf0 @ 0x00d1cdf0 (SporeApp(V2).c:1470912) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0169dca4
#undef DAT_0169dcb4
#undef _DAT_0169dd78
#undef _DAT_0169dd7c
#undef _DAT_0169dd80
#undef _DAT_0169dd84
#define DAT_0169dca4 (*(int *)GIMG(0x169dca4))
#define DAT_0169dcb4 (*(float *)GIMG(0x169dcb4))
#define _DAT_0169dd78 (*(undefined4 *)GIMG(0x169dd78))
#define _DAT_0169dd7c (*(undefined4 *)GIMG(0x169dd7c))
#define _DAT_0169dd80 (*(undefined4 *)GIMG(0x169dd80))
#define _DAT_0169dd84 (*(undefined4 *)GIMG(0x169dd84))
void FUN_00d1cdf0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x60);
  float param_1 = (float)param_1_;
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d1cf2c();
  extern uint LAB_00d3d420();
  undefined4 stack0x00000008;
  int *piVar1;
  char cVar2;
  bool bVar3;
  void *pvVar4;
  char *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined *puVar9;
  int *piVar10;
  void *this_00;
  undefined4 unaff_EBX;
  int *piVar11;
  int *piVar12;
  int *piStack00000008;
  float *pfVar13;
  undefined4 uVar14;
  undefined1 uVar15;
  ushort *puVar16;
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define auStack_54 GHIDRA_FARR(undefined1, [12], 0x54)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define uStack_36 GHIDRA_FVAR(undefined2, 0x36)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  piStack00000008 = (int *)ghidra_f2p((param_1 * 1000.0));
  pvVar4 = (void *)FUN_00b3d300();
  pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
  piVar10 = *(int **)(pcVar5 + 8);
  piVar7 = *(int **)(pcVar5 + 4);
  piVar11 = (int *)((int)this + 0x40);
  if (((*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) ^ (int)piVar10 - (int)piVar7) &
      0xfffffffcU) != 0) {
    for (; piVar7 != piVar10; piVar7 = piVar7 + 1) {
      piVar12 = (int *)*piVar7;
      piStack00000008 = piVar12;
      if (((piVar12 != (int *)0x0) && (cVar2 = (**(code **)(*piVar12 + 0x2c))((void *)(piVar12)), cVar2 == '\0')) &&
         (uVar6 = FUN_00dc6640(piVar11,(int *)&stack0x00000008), (char)uVar6 == '\0')) {
        piVar12 = piVar12 + 0xd;
        piStack00000008 = piVar12;
        if (piVar12 != (int *)0x0) {
          (**(code **)(*piVar12 + 0xbc))((void *)(piVar12));
        }
        piVar1 = *(int **)((int)this + 0x44);
        if (piVar1 < *(int **)((int)this + 0x48)) {
          *(int **)((int)this + 0x44) = piVar1 + 1;
          if (piVar1 != (int *)0x0) {
            *piVar1 = (int)piVar12;
            if (piVar12 == (int *)0x0) goto LAB_00d1cf2c;
            (**(code **)(*piVar12 + 0xbc))((void *)(piVar12));
          }
        }
        else {
          FUN_00bab900(piVar11,piVar1,(int *)&stack0x00000008);
          piVar12 = piStack00000008;
        }
        if (piVar12 != (int *)0x0) {
          (**(code **)(*piVar12 + 0xc0))((void *)(piVar12));
        }
      }
LAB_00d1cf2c: ;
    }
  }
  piVar11 = (int *)*piVar11;
  if (piVar11 != *(int **)((int)this + 0x44)) {
    piVar10 = piVar11 + 1;
    do {
      if ((((int *)*piVar11 == (int *)0x0) ||
          (piVar7 = (int *)(**(code **)(*(int *)*piVar11 + 0xb8))((void *)(*piVar11), 0x17f243b), piVar7 == (int *)0x0))
         || (cVar2 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7)), cVar2 != '\0')) {
        if (piVar10 < *(int **)((int)this + 0x44)) {
          FUN_00c83c90(piVar10,*(int **)((int)this + 0x44),piVar11);
        }
        *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + -4;
        if ((int *)**(int **)((int)this + 0x44) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0x44) + 0xc0))();
        }
      }
      else {
        piVar11 = piVar11 + 1;
        piVar10 = piVar10 + 1;
      }
    } while (piVar11 != *(int **)((int)this + 0x44));
  }
  if (DAT_0169dca4 == 1) {
    pvVar4 = (void *)FUN_00b3d3b0();
    FUN_00b2ed10(pvVar4);
    iVar8 = FUN_00b3d3b0();
    FUN_00b2f140(iVar8);
    cVar2 = '\x01';
    pvVar4 = (void *)FUN_00b3d440();
    FUN_00b0c190(pvVar4,cVar2);
    pvVar4 = (void *)FUN_00b3d3c0();
    FUN_00b781d0(pvVar4);
    DAT_0169dca4 = 2;
  }
  else if (DAT_0169dca4 == 2) {
    DAT_0169dca4 = 3;
  }
  else if (DAT_0169dca4 == 3) {
    pvVar4 = *(void **)((int)this + 0x24);
    iVar8 = FUN_00b3d350();
    if ((pvVar4 != (void *)0x0) && (*(int **)(iVar8 + 0x24) != (int *)0x0)) {
      iVar8 = (**(code **)(**(int **)(iVar8 + 0x24) + 8))((void *)(*(int *)(iVar8 + 0x24)));
      if (*(int *)(iVar8 + 0xc) != 0) {
        FUN_00d16b90(pvVar4,(undefined4 *)(iVar8 + 8));
      }
    }
    cVar2 = '\0';
    pvVar4 = (void *)FUN_00b3d3b0();
    FUN_00b2ec80(pvVar4,cVar2);
    puVar9 = (undefined *)FUN_00b5b820();
    pvVar4 = (void *)FUN_00b3d3b0();
    FUN_00b2f350(pvVar4,puVar9);
    puVar9 = (undefined *)FUN_00b5b800();
    pvVar4 = (void *)FUN_00b3d440();
    FUN_00b01db0(pvVar4,puVar9);
    piVar10 = (int *)FUN_00b3d440();
    SP_cFruitManager_InitForPlanet(piVar10);
    pvVar4 = (void *)FUN_00b3d3c0();
    FUN_00b79aa0(pvVar4);
    DAT_0169dca4 = 0;
    FUN_00b5b820();
    FUN_00ba0770();
  }
  pvVar4 = (void *)FUN_00bc30b0();
  if (pvVar4 != (void *)0x0) {
    iVar8 = FUN_00b3d350();
    bVar3 = FUN_00b7ec40(iVar8);
    if (bVar3) {
      fStack_34 = DAT_0169dcac;
      fStack_30 = DAT_0169dcb0;
      uStack_38 = 0;
      fStack_2c = DAT_0169dcb4;
      uStack_36 = 0;
      uStack_28 = 0x3f800000;
      FUN_0041cb40(auStack_24,&DAT_0169dd3c);
      piVar10 = (int *)FUN_0067dd10();
      puVar16 = &uStack_38;
      this_00 = (void *)(**(code **)(*piVar10 + 0x58))((void *)(piVar10));
      FUN_007c40f0(this_00,puVar16);
      fStack_60 = fStack_34;
      fStack_5c = fStack_30;
      fStack_58 = fStack_2c;
      if ((_DAT_0169dd84 & 1) == 0) {
        _DAT_0169dd84 = _DAT_0169dd84 | 1;
        _DAT_0169dd78 = DAT_0169dcac;
        _DAT_0169dd7c = DAT_0169dcb0;
        _DAT_0169dd80 = DAT_0169dcb4;
      }
      if ((((fStack_34 != DAT_0169dcac) || (fStack_30 != DAT_0169dcb0)) ||
          (fStack_2c != DAT_0169dcb4)) &&
         (((fStack_34 != _DAT_0169dd78 || (fStack_30 != _DAT_0169dd7c)) ||
          (fStack_2c != _DAT_0169dd80)))) {
        _DAT_0169dd78 = fStack_34;
        _DAT_0169dd7c = fStack_30;
        _DAT_0169dd80 = fStack_2c;
        iVar8 = FUN_00bc30b0();
        piStack00000008 = (int *)0x3f800000;
        uStack_48 = 0x3f000000;
        FUN_00bc2f00(pvVar4,*(float *)(iVar8 + 0x24) * 0.5,&fStack_60);
      }
    }
  }
  piVar10 = (int *)FUN_00b3d240();
  (**(code **)(*piVar10 + 0x44))((void *)(piVar10), auStack_54,1);
  cVar2 = '\x01';
  uVar15 = 0;
  uVar14 = 7;
  pfVar13 = &fStack_5c;
  uVar6 = 0x3f800000;
  pvVar4 = (void *)FUN_00b3d3c0();
  FUN_00b76d20(pvVar4,pfVar13,uVar6,uVar14,uVar15,cVar2);
  piVar10 = (int *)FUN_00b3d230();
  (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), unaff_EBX);
  (**(code **)(**(int **)((int)this + 0x28) + 4))((void *)(*(int *)((int)this + 0x28)), 0);
  (**(code **)(**(int **)((int)this + 0x24) + 8))((void *)(*(int *)((int)this + 0x24)), unaff_EBX,0);
  piVar10 = (int *)FUN_00b3d230();
  (**(code **)(*piVar10 + 0x30))((void *)(piVar10), unaff_EBX);
  FUN_00b3d230();
  FUN_00b5e9a0();
  return;
}
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef auStack_54
#undef uStack_48
#undef uStack_38
#undef uStack_36
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef uStack_28
#undef auStack_24
#undef DAT_0169dca4
#undef DAT_0169dcb4
#undef _DAT_0169dd78
#undef _DAT_0169dd7c
#undef _DAT_0169dd80
#undef _DAT_0169dd84
#define DAT_0169dca4 (*(undefined4 *)GIMG(0x169dca4))
#define DAT_0169dcb4 (*(undefined4 *)GIMG(0x169dcb4))
