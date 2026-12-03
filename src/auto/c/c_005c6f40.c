/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005c6f40 @ 0x005c6f40 (SporeApp(V2).c:222682) [frame, vcall_this]
void FUN_005c6f40(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = 0x522f9ce;
  if (param_1 == 0) {
    local_10[0] = 0;
  }
  else {
    local_10[0] = param_1 + 0xc;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), local_8,local_10,0);
  return;
}
#undef local_10
#undef local_8

// FUN_005c6f80 @ 0x005c6f80 (SporeApp(V2).c:222703) [ci_lift, regvars, vcall_this]
void FUN_005c6f80_ghidra(void *this)
{
  int *piVar1;
  undefined4 unaff_ESI;
  int *unaff_retaddr;
  undefined4 in_stack_00000014;
  
  *(undefined4 *)((int)this + 0x28) = in_stack_00000014;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), (int)this + 0x20,0x47a9a20);
  FUN_005c6ca0(this,unaff_ESI,unaff_retaddr);
  return;
}

// FUN_005c6fd0 @ 0x005c6fd0 (SporeApp(V2).c:222720) [vcall_this]
void FUN_005c6fd0(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x20;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x47a9a20,0xffffd8f1);
  FUN_005c6d20(param_1);
  return;
}

// FUN_005c7010 @ 0x005c7010 (SporeApp(V2).c:222740) [ci_lift, unknown_ret]
undefined4 FUN_005c7010_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01442690;
  *param_1 = &PTR_FUN_013f81a4;
  param_1[2] = &PTR_FUN_013f8188;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c7050 @ 0x005c7050 (SporeApp(V2).c:222757) [ci_lift, vcall_unknown_this]
void FUN_005c7050_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f81a4;
  param_1[2] = &PTR_FUN_013f8188;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  return;
}

// FUN_005c70b0 @ 0x005c70b0 (SporeApp(V2).c:222781)
undefined4 * FUN_005c70b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005c7050(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c70d0 @ 0x005c70d0 (SporeApp(V2).c:222793) [ci_lift, vcall_this]
void FUN_005c70d0_ghidra(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  void *this;
  void *this_00;
  int *piVar6;
  int *piVar7;
  float *pfVar8;
  
  iVar5 = FUN_00401020();
  this = (void *)EA_XML_XmlReader_SourcePath(iVar5);
  if ((this != (void *)0x0) && (*(int *)(param_1 + 0x18) != 0)) {
    this_00 = (void *)DoAllocateBuckets_e68c90(100,"Editor",0);
    if (this_00 == (void *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      iVar5 = *(int *)(param_1 + 0xc);
      piVar6 = FUN_0059f030(this_00,*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x10),
                            *(undefined4 *)(iVar5 + 0x14),*(int *)(*(int *)(param_1 + 0x10) + 0x2c),
                            0x14880158,0,1);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    FUN_005ee480(this,*(void **)(param_1 + 0xc),*(int **)(param_1 + 0x10),(char)piVar6);
    FUN_005ed320(this,2);
    piVar7 = (int *)WindowManager();
    piVar7 = (int *)(**(code **)(*piVar7 + 4))((void *)(piVar7));
    pfVar8 = (float *)(**(code **)(*piVar7 + 0x34))((void *)(piVar7));
    fVar1 = *pfVar8;
    fVar2 = pfVar8[1];
    fVar3 = pfVar8[2];
    fVar4 = pfVar8[3];
    pfVar8 = (float *)(**(code **)(**(int **)(param_1 + 0x18) + 0x38))((void *)(*(int *)(param_1 + 0x18)));
    FUN_008283a0(this,(pfVar8[2] + *pfVar8) * 0.5,(pfVar8[3] + pfVar8[1]) * 0.5,
                 (fVar3 - fVar1) * 0.05,(fVar4 - fVar2) * 0.0);
    if (piVar6 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005c7245. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
      return;
    }
  }
  return;
}

// FUN_005c7260 @ 0x005c7260 (SporeApp(V2).c:222847) [vcall_this, vcall_this_var]
uint FUN_005c7260(void *this, undefined4 param_1, int param_2)
{
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(int *)(param_2 + 8) == 0x1b) {
    uVar2 = 0;
    if ((*(int *)(param_2 + 0xc) == 1) && (*(char *)((int)this + 0x14) == '\0')) {
      uVar4 = FUN_008d2fb0(1000);
      uVar5 = FUN_008d2fb0(0x3ea);
      uVar2 = FUN_008d2fb0(0x3e9);
      if (((char)uVar4 == '\0') && (((char)uVar5 == '\0' && ((char)uVar2 == '\0')))) {
        pcVar1 = *(code **)(*(int *)((int)this + -8) + 0x10);
        *(undefined1 *)((int)this + 0x14) = 1;
        uVar2 = (*pcVar1)((void *)((int)this + -8));
      }
    }
  }
  else {
    uVar2 = *(int *)(param_2 + 8) - 0x1c;
    if (((uVar2 == 0) && (*(int *)(param_2 + 0xc) == 1)) && (*(char *)((int)this + 0x14) != '\0')) {
      piVar3 = (int *)WindowManager();
      piVar3 = (int *)(**(code **)(*piVar3 + 0x48))((void *)(piVar3), 1);
      uVar2 = SPUIHelpers_IsWindowParent(*(int **)((int)this + 0x10),piVar3);
      if ((char)uVar2 == '\0') {
        *(undefined1 *)((int)this + 0x14) = 0;
        uVar2 = (**(code **)(*(int *)((int)this + -8) + 0x14))((void *)((int)this + -8));
        return uVar2 & 0xffffff00;
      }
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_005c7320 @ 0x005c7320 (SporeApp(V2).c:222887) [vcall_this]
void FUN_005c7320(int param_1)
{
  void *this;
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    this = (void *)FUN_00401020();
    FUN_005f0a60(this,piVar1);
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x108))((void *)(*(int *)(param_1 + 0x18)), param_1 + 8);
  }
  return;
}

// FUN_005c7370 @ 0x005c7370 (SporeApp(V2).c:222911) [vcall_this]
undefined4 * FUN_005c7370(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f8158;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_013f813c;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_013f812c;
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 4))((void *)(*(int *)((int)this + 0x1c)));
  }
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_013ec458;
  *(undefined ***)((int)this + 0xc) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_013f8100;
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 8))((void *)(*(int *)((int)this + 4)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c73d0 @ 0x005c73d0 (SporeApp(V2).c:222934) [frame, vcall_this]
void FUN_005c73d0(int *param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int iVar2;
  int *piVar3;
#define local_28 GHIDRA_FVAR(undefined **, 0x28)
#define local_24 GHIDRA_FVAR(undefined **, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_18 = param_1[2];
  local_20 = 0;
  local_28 = &PTR_FUN_013f7e34;
  local_24 = &PTR_LAB_013f7e30;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  local_8 = (int *)0x0;
  local_4 = 0;
  local_1c = 0xb2e18705;
  iVar2 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*(int *)(iVar2 + 8) + 0xc))((void *)(iVar2 + 8), 0xee3f516e);
  }
  piVar1 = local_8;
  if (piVar3 != local_8) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    local_8 = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), local_1c,&local_28,0);
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 4))((void *)(local_14));
  }
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_005c74a0 @ 0x005c74a0 (SporeApp(V2).c:222991)
void FUN_005c74a0(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = 0xffffffff;
  param_1[3] = &PTR_purecall_01442690;
  param_1[4] = &PTR_FUN_013ec458;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[8] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_013f7cc0;
  param_1[3] = &PTR_FUN_013f7ca0;
  param_1[4] = &PTR_LAB_013f7c90;
  param_1[8] = &PTR_LAB_013f81bc;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[10] = 0;
  return;
}

// FUN_005c7500 @ 0x005c7500 (SporeApp(V2).c:223013) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_005c7500_ghidra(void *this, int *param_1, int *param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x38);
  bool bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  float *pfVar7;
  int *piVar8;
  uint *this_00;
  short *psVar9;
  undefined4 *puVar10;
  int *piVar11;
  void *pvVar12;
  int *piVar13;
  bool bVar14;
  bool bVar15;
  void **ppvVar16;
  undefined4 uVar17;
  short *psVar18;
  undefined4 uVar19;
#define cStack_31 GHIDRA_FVAR(char, 0x31)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  piVar11 = param_1;
  piVar6 = *(int **)((int)this + 0xc);
  local_2c = this;
  if (param_1 != piVar6) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 0xc) = piVar11;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
    }
  }
  piVar8 = param_4;
  piVar6 = *(int **)((int)this + 0x10);
  if (param_4 != piVar6) {
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 4))((void *)(param_4));
    }
    *(int **)((int)this + 0x10) = piVar8;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
    }
  }
  piVar6 = param_2;
  iVar4 = *(int *)(*(int *)((int)this + 0xc) + 0x24);
  bVar14 = false;
  cStack_31 = '\x01';
  bVar1 = true;
  bVar15 = false;
  if (((iVar4 == -0x7e38b244) || (iVar4 == -0x74053fac)) || (iVar4 == -0x1e1ab4c5)) {
    bVar1 = false;
  }
  piVar13 = (int *)0x0;
  piStack_30 = (int *)0x0;
  if (bVar1) {
    if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) && (piVar11 != (int *)0x0)) {
      bVar15 = piVar11[0x12] < 0;
    }
    if ((piVar8 != (int *)0x0) && (iVar4 = piVar8[4], piVar8 = param_4, iVar4 != 0)) {
      SP_MakeItemId(piVar11[5],piVar11[3]);
      bVar2 = FUN_00595110(iVar4);
      bVar14 = bVar2 == 0;
      piVar8 = param_4;
      if ((!bVar14) && (!bVar15)) {
        iVar4 = 1;
        if ((int *)param_4[2] != (int *)0x0) {
          iVar4 = (**(code **)(*(int *)param_4[2] + 0x10))(piVar11 + 3);
        }
        bVar14 = iVar4 == 7;
        piVar8 = param_4;
      }
    }
    if (piVar11 != (int *)0x0) {
      uVar5 = FUN_005c65f0(piVar11,piVar8[4]);
      cStack_31 = (char)uVar5;
    }
    piVar6 = param_2;
    if (bVar14) {
      iStack_24 = 0;
      iStack_20 = 0;
      fStack_1c = 0.0;
      if (cStack_31 == '\0') {
        iVar4 = FUN_00a1ad10((int)piVar11);
        piVar6 = (int *)FUN_005c65e0((int)piVar11);
      }
      else {
        iVar4 = FUN_00641770((int)piVar11);
        piVar6 = (int *)FUN_00b7e380((int)piVar11);
      }
      iStack_24 = *piVar6;
      iStack_20 = piVar6[1];
      fStack_1c = (float)piVar6[2];
      if (iStack_24 != 0) {
        cSPUILayout_cSPUILayout(&fStack_18);
        cSPUILayout_Init(&fStack_18,&iStack_24,'\x01',0x5b598fa);
        piVar6 = cSPUILayout_FindWindowByID(&fStack_18,-0x6fd2ce9d,'\x01');
        FUN_00b5f950(&piStack_30,piVar6);
        FUN_00811fe0(&fStack_18);
        piVar13 = piStack_30;
        piVar6 = param_2;
        if (piStack_30 != (int *)0x0) {
          (**(code **)(*param_2 + 0xd8))((void *)(param_2));
          pfVar7 = (float *)(**(code **)(*piVar13 + 0x38))((void *)(piVar13));
          fStack_14 = pfVar7[2] - *pfVar7;
          fStack_10 = pfVar7[3] - pfVar7[1];
          fStack_1c = 0.0;
          fStack_18 = 0.0;
          FUN_00806d10(piVar13,&fStack_1c);
          piVar8 = (int *)(**(code **)(*piVar13 + 0xf0))((void *)(piVar13), 0x4976e19,0);
          this = local_2c;
          piVar11 = param_1;
          if ((piVar8 != (int *)0x0) && (iVar4 != 0)) {
            (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 0x10);
            uVar5 = FUN_00458de0(iVar4);
            FUN_00806aa0(piVar8,uVar5);
            this = local_2c;
            piVar11 = param_1;
          }
          goto LAB_005c7786;
        }
      }
      piVar6 = param_2;
      fStack_18 = 0.029446604;
      fStack_14 = 2.3010222e-10;
      fStack_10 = 2.866119e-38;
      piVar8 = FUN_00807880(&fStack_18);
      FUN_00b5f950(&piStack_30,piVar8);
      this = local_2c;
      piVar13 = piStack_30;
    }
    else if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) || (!bVar15)) {
      piVar11 = FUN_00807880((float *)(*(int *)((int)this + 0xc) + 0x18));
      if (piVar11 == (int *)0x0) goto LAB_005c7b0c;
      (**(code **)*piVar11)((void *)(piVar11));
      piVar13 = piVar11;
      piVar11 = param_1;
    }
    else {
      fStack_18 = 397.78915;
      fStack_14 = 2.3010222e-10;
      fStack_10 = 2.866119e-38;
      piVar8 = FUN_00807880(&fStack_18);
      FUN_00b5f950(&piStack_30,piVar8);
      piVar13 = piStack_30;
    }
  }
  else {
    piVar11 = FUN_00806370();
    if (piVar11 == (int *)0x0) goto LAB_005c7b0c;
    (**(code **)*piVar11)((void *)(piVar11));
    piVar13 = piVar11;
    piVar11 = param_1;
  }
LAB_005c7786: ;
  if (piVar13 != (int *)0x0) {
    (**(code **)(*piVar13 + 0x60))((void *)(piVar13));
    piVar8 = param_4;
    if (bVar14) {
      if ((piVar11 == (int *)0x0) || (cVar3 = FUN_005c6620((int)piVar11), cVar3 == '\0')) {
        (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 0x10,1);
        (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 2,0);
      }
      else {
        (**(code **)(*piVar13 + 0x104))((void *)(piVar13));
        (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 0x10,0);
        (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 2,1);
      }
      goto LAB_005c7b0c;
    }
    if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) && (bVar15)) {
      local_2c = (void *)0x40a00000;
      uStack_28 = 0xc1700000;
      SP_cString_cString_df0910(&fStack_18,0x496bfb26,0x538602b);
      piVar6 = (int *)FUN_009512c0();
      this_00 = FUN_009512d0(0x68,4,"UI/Tooltip",piVar6);
      if (this_00 == (uint *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        uVar19 = 0;
        psVar18 = (short *)&DAT_013f80fc;
        uVar17 = 0;
        ppvVar16 = &local_2c;
        psVar9 = (short *)SP_cString_c_str((int)&fStack_18);
        piVar6 = FUN_00835e30(this_00,L"Tooltips",0x3754e6c,psVar9,ppvVar16,uVar17,psVar18,uVar19);
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
        }
      }
      (**(code **)(*piVar13 + 0x104))((void *)(piVar13));
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      SP_cString_cString((int *)&fStack_18);
      goto LAB_005c7b0c;
    }
    uVar5 = *(uint *)(*(int *)((int)this + 0xc) + 0x24);
    if (uVar5 < 0x4d863c8c) {
      if (((uVar5 != 0x4d863c8b) && (uVar5 != 0xfcafd26)) && (uVar5 != 0x2b885df4)) goto LAB_005c7b0c;
  LAB_005c7a39: ;
      if (param_4 == (int *)0x0) goto LAB_005c7b0c;
      puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c8,"Editor",0);
      if (puVar10 == (undefined4 *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = FUN_005f7380(puVar10);
      }
      pvVar12 = (void *)FUN_00401020();
      piVar11 = FUN_005f0ca0(pvVar12,piVar11);
      piVar8 = param_4;
      if (piVar11 != (int *)0x0) {
        (**(code **)*piVar11)((void *)(piVar11));
        piVar8 = param_4;
      }
    }
    else {
      if ((uVar5 != 0xa2e50993) && (uVar5 != 0xc9db779b)) {
        if (uVar5 != 0xe73759f3) goto LAB_005c7b0c;
        goto LAB_005c7a39;
      }
      if (param_4 == (int *)0x0) goto LAB_005c7b0c;
      puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c8,"Editor",0);
      if (puVar10 == (undefined4 *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = FUN_005f7380(puVar10);
      }
      pvVar12 = (void *)FUN_00401020();
      piVar11 = FUN_005f0ca0(pvVar12,piVar11);
      FUN_00572660(&param_1,piVar11);
      piVar11 = param_1;
    }
    FUN_005f4310(piVar11,*(int **)((int)this + 0xc) + 3,piVar13,piVar6,-0x4d1e78fb,
                 *(int **)((int)this + 0xc),piVar8,1);
    FUN_00b5f950((void *)((int)this + 0x14),piVar11);
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 4))((void *)(piVar11));
    }
  }
LAB_005c7b0c: ;
  piVar6 = *(int **)((int)this + 0x18);
  if (piVar13 != piVar6) {
    if (piVar13 != (int *)0x0) {
      (**(code **)*piVar13)((void *)(piVar13));
    }
    *(int **)((int)this + 0x18) = piVar13;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  if (piVar13 != (int *)0x0) {
    (**(code **)(*piVar13 + 4))((void *)(piVar13));
  }
  return;
}
#undef cStack_31
#undef piStack_30
#undef local_2c
#undef uStack_28
#undef iStack_24
#undef iStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_005c7b80 @ 0x005c7b80 (SporeApp(V2).c:223286) [ci_lift, unknown_ret]
undefined4 FUN_005c7b80_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_013f1ab0;
  *param_1 = &PTR_FUN_013f822c;
  param_1[2] = &PTR_FUN_013f821c;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c7bc0 @ 0x005c7bc0 (SporeApp(V2).c:223303) [vcall_this]
void FUN_005c7bc0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xc);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 0xc) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  return;
}

// FUN_005c7c10 @ 0x005c7c10 (SporeApp(V2).c:223327)
uint FUN_005c7c10(int param_1)
{
  void *this;
  void *this_00;
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) < *(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc) >> 2) {
    do {
      this = (void *)FUN_005c5de0(*(void **)(param_1 + 0xc),*(int *)(param_1 + 0x10));
      if (*(int *)(param_1 + 0x14) < *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 2) {
        do {
          this_00 = (void *)SP_cSPPaletteUI_GetCategoryUI(this,*(int *)(param_1 + 0x14));
          if (*(int *)(param_1 + 0x18) <
              *(int *)((int)this_00 + 0x10) - *(int *)((int)this_00 + 0xc) >> 2) {
            do {
              iVar1 = FUN_005c1ce0(this_00,*(int *)(param_1 + 0x18));
              if (*(int *)(param_1 + 0x1c) < *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2)
              goto LAB_005c7d25;
              *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
              *(undefined4 *)(param_1 + 0x1c) = 0;
            } while (*(int *)(param_1 + 0x18) <
                     *(int *)((int)this_00 + 0x10) - *(int *)((int)this_00 + 0xc) >> 2);
          }
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
          *(undefined4 *)(param_1 + 0x18) = 0;
        } while (*(int *)(param_1 + 0x14) <
                 *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 2);
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
      if (*(int *)(param_1 + 0x18) < *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2) {
        do {
          iVar1 = FUN_005c1ce0(this,*(int *)(param_1 + 0x18));
          if (*(int *)(param_1 + 0x1c) < *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2) {
LAB_005c7d25: ;
            return CONCAT31((int3)((uint)(iVar1 + 0x70) >> 8),1);
          }
          *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
          *(undefined4 *)(param_1 + 0x1c) = 0;
        } while (*(int *)(param_1 + 0x18) <
                 *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2);
      }
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      *(undefined4 *)(param_1 + 0x18) = 0;
      iVar1 = *(int *)(param_1 + 0xc);
    } while (*(int *)(param_1 + 0x10) < *(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc) >> 2);
  }
  return iVar1 + 0xcU & 0xffffff00;
}

// FUN_005c7d30 @ 0x005c7d30 (SporeApp(V2).c:223380)
undefined4 FUN_005c7d30(void *this, undefined4 *param_1, int *param_2, int *param_3, undefined4 *param_4)
{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  
  pvVar2 = (void *)FUN_005c5de0(*(void **)((int)this + 0xc),*(int *)((int)this + 0x10));
  if (pvVar2 != (void *)0x0) {
    if (0 < (int)(*(int *)((int)pvVar2 + 0x38) - *(int *)((int)pvVar2 + 0x34) & 0xfffffffcU)) {
      pvVar2 = (void *)SP_cSPPaletteUI_GetCategoryUI(pvVar2,*(int *)((int)this + 0x14));
    }
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *(undefined4 *)((int)pvVar2 + 0x74);
    }
    pvVar2 = (void *)FUN_005c1ce0(pvVar2,*(int *)((int)this + 0x18));
    if (pvVar2 != (void *)0x0) {
      iVar1 = *(int *)((int)pvVar2 + 0x50);
      if (param_2 != (int *)0x0) {
        *param_2 = *(int *)((int)this + 0x1c) % iVar1;
      }
      if (param_3 != (int *)0x0) {
        *param_3 = *(int *)((int)this + 0x1c) / iVar1;
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *(undefined4 *)((int)this + 0x18);
      }
      uVar3 = FUN_005c7f00(pvVar2,*(int *)((int)this + 0x1c));
      return uVar3;
    }
  }
  return 0;
}

// FUN_005c7dd0 @ 0x005c7dd0 (SporeApp(V2).c:223417) [vcall_this]
undefined4 * FUN_005c7dd0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f822c;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013f821c;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 8))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 8) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c7e20 @ 0x005c7e20 (SporeApp(V2).c:223435)
int FUN_005c7e20(void *this, undefined4 *param_1, int *param_2, int *param_3, undefined4 *param_4)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_005c7c10((int)this);
  if ((char)uVar1 == '\0') {
    return 0;
  }
  do {
    iVar2 = FUN_005c7d30(this,param_1,param_2,param_3,param_4);
    *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 1;
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar1 = FUN_005c7c10((int)this);
  } while ((char)uVar1 != '\0');
  return 0;
}

// SP_cSPPaletteCursor_Reset @ 0x005c7e80 (SporeApp(V2).c:223459) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_005c7e80_ghidra(void *this, undefined4 *param_1, int *param_2, int *param_3, undefined4 *param_4)
{
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  return (undefined4)FUN_005c7e20(this,param_1,param_2,param_3,param_4);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c7ed0 @ 0x005c7ed0 (SporeApp(V2).c:223473)
void FUN_005c7ed0(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x70) + iVar3 * 4);
      if (iVar1 != 0) {
        FUN_005c6710(iVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return;
}

// FUN_005c7f00 @ 0x005c7f00 (SporeApp(V2).c:223496)
undefined4 FUN_005c7f00(void *this, int param_1)
{
  return *(undefined4 *)(*(int *)((int)this + 0x70) + param_1 * 4);
}

// FUN_005c7f10 @ 0x005c7f10 (SporeApp(V2).c:223504) [vcall_this]
void FUN_005c7f10(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 1) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 8))((void *)(*piVar3));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_005c7f50 @ 0x005c7f50 (SporeApp(V2).c:223526) [ci_lift, unknown_ret]
undefined4 FUN_005c7f50_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_013f1ab0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *param_1 = &PTR_FUN_013f829c;
  param_1[2] = &PTR_FUN_013f828c;
  param_1[3] = 0xd8006607;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x49) = 0;
  *(undefined1 *)((int)param_1 + 0x4a) = 0;
  param_1[0x13] = 0x3f800000;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0xffffffff;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c7ff0 @ 0x005c7ff0 (SporeApp(V2).c:223569) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_005c7ff0_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_005c82d8();
  undefined4 stack0xffffff80;
  undefined4 stack0xffffff88;
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined *puVar9;
  undefined2 *puVar10;
  int *unaff_EBP;
  int iVar11;
  int unaff_retaddr;
  undefined4 uVar12;
  int iVar13;
#define iStack_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define pvStack_6c GHIDRA_FVAR(void *, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(void *, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined2 *, 0x44)
#define puStack_3c GHIDRA_FVAR(undefined *, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined2 *, 0x34)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined2 *, 0x24)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined *, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined2 *, 0x14)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_70 = (int *)0x0;
  local_60 = this;
  piVar4 = (int *)PropertyManager();
  piVar6 = local_70;
  if (local_70 != (int *)0x0) {
    local_70 = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  uVar5 = param_2[2];
  uVar12 = *param_2;
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uVar12,uVar5,&local_70);
  if (unaff_EBP != (int *)0x0) {
    uVar5 = FUN_006a12a0(unaff_EBP,0x1f7d3cf3,&iStack_54,uVar12,uVar5);
    if ((char)uVar5 == '\0') {
      puStack_4c = &_Src_01667bac;
      puStack_48 = &_Src_01667bac;
      puStack_44 = &DAT_01667bae;
      piVar6 = (int *)FUN_0067dcd0();
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), param_2,&puStack_4c);
      if ((2 < (int)((int)puStack_44 - (int)puStack_4c & 0xfffffffeU)) &&
         (puStack_4c != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_4c);
      }
    }
    if (iStack_54 == *piStack_8) {
      iStack_74 = 0;
      iStack_58 = 0;
      local_60 = (void *)0x0;
      iStack_5c = 0;
      local_70 = (int *)0x0;
      piVar4 = unaff_EBP;
      FUN_006a0ae0(unaff_EBP,(int *)0xeeead734,(int)&stack0xffffff80,&iStack_58,uVar12);
      piVar6 = unaff_EBP;
      FUN_006a07d0(unaff_EBP,(int *)0xf8e99c4f,(int)&stack0xffffff88,&local_60,piVar4);
      FUN_006a07d0(unaff_EBP,(int *)0x22c47931,(int)&iStack_74,&iStack_5c,piVar6);
      if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
        FUN_00410370(unaff_EBP,0x5383435,&local_70);
      }
      iVar13 = 0;
      if (iStack_74 != 0) {
        puStack_4c = &_Src_01667bac;
        puStack_48 = &_Src_01667bac;
        puStack_44 = &DAT_01667bae;
        piVar6 = (int *)FUN_0067dcd0();
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), param_2,&puStack_4c);
        piVar6 = &iStack_74;
        if (-1 < iStack_74) {
          piVar6 = (int *)&stack0xffffff80;
        }
        iVar13 = *piVar6;
        if ((2 < (int)((int)puStack_44 - (int)puStack_4c & 0xfffffffeU)) &&
           (puStack_4c != (undefined *)0x0)) {
          FUN_00f47380((int)puStack_4c);
        }
      }
      iStack_68 = 0;
      if (0 < iVar13) {
        iStack_64 = 0;
        do {
          iVar11 = iStack_68;
          iVar1 = *(int *)((int)local_60 + iStack_68 * 4);
          iVar2 = *(int *)(iStack_5c + iStack_68 * 4);
          if ((iVar1 < 0) || (*(int *)((int)this + 0x50) <= iVar1)) {
            puStack_3c = &_Src_01667bac;
            puStack_38 = &_Src_01667bac;
            puStack_34 = &DAT_01667bae;
            piVar6 = (int *)FUN_0067dcd0();
            (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), param_2,&puStack_3c);
            puVar9 = puStack_3c;
            puVar10 = puStack_34;
LAB_005c83f9: ;
            if ((2 < (int)((int)puVar10 - (int)puVar9 & 0xfffffffeU)) &&
               (puVar9 != (undefined *)0x0)) {
              FUN_00f47380((int)puVar9);
            }
          }
          else {
            if ((iVar2 < 0) || (*(int *)((int)this + 0x54) <= iVar2)) {
              puStack_4c = &_Src_01667bac;
              puStack_48 = &_Src_01667bac;
              puStack_44 = &DAT_01667bae;
              piVar6 = (int *)FUN_0067dcd0();
              (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), param_2,&puStack_4c);
              puVar9 = puStack_4c;
              puVar10 = puStack_44;
              goto LAB_005c83f9;
            }
            iVar1 = (*(int *)((int)this + 0x50) * iVar2 + iVar1) * 4;
            piVar6 = *(int **)(iVar1 + *(int *)((int)pvStack_6c + 0x70));
            if (piVar6 == (int *)0x0) {
LAB_005c82d8: ;
              puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"Editor",0);
              if (puVar7 == (undefined4 *)0x0) {
                piVar4 = (int *)0x0;
              }
              else {
                piVar4 = (int *)FUN_005c66a0(puVar7);
              }
              piStack_50 = piVar4;
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 4))((void *)(piVar4));
                bVar3 = FUN_005c6810(piVar4,(undefined4 *)(iStack_64 + iStack_58),(int)local_70,
                                     unaff_retaddr);
                if (bVar3) {
                  FUN_005766e0((void *)(*(int *)((int)pvStack_6c + 0x70) + iVar1),(int *)&piStack_50
                              );
                }
                else {
                  puStack_1c = &_Src_01667bac;
                  puStack_18 = &_Src_01667bac;
                  puStack_14 = &DAT_01667bae;
                  piVar8 = (int *)FUN_0067dcd0();
                  (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), piStack_8,&puStack_1c);
                  FUN_00933960((int *)&puStack_1c);
                }
                (**(code **)(*piVar4 + 8))((void *)(piVar4));
              }
              iVar11 = iStack_68;
              param_2 = puStack_4;
              if (piVar6 != (int *)0x0) {
                (**(code **)(*piVar6 + 8))((void *)(piVar6));
                iVar11 = iStack_68;
                param_2 = puStack_4;
              }
            }
            else {
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
              if (piVar6[0x12] < (int)local_70) goto LAB_005c82d8;
              if ((int *)piVar6[0x12] == local_70) {
                puStack_2c = &_Src_01667bac;
                puStack_28 = &_Src_01667bac;
                puStack_24 = &DAT_01667bae;
                piVar4 = (int *)FUN_0067dcd0();
                (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), piStack_8,&puStack_2c);
                FUN_00933960((int *)&puStack_2c);
              }
              (**(code **)(*piVar6 + 8))((void *)(piVar6));
              param_2 = puStack_4;
            }
          }
          iStack_64 = iStack_64 + 0xc;
          iStack_68 = iVar11 + 1;
          this = pvStack_6c;
        } while (iStack_68 < iVar13);
      }
    }
    if (unaff_EBP != (int *)0x0) {
      (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_74
#undef local_70
#undef pvStack_6c
#undef iStack_68
#undef iStack_64
#undef local_60
#undef iStack_5c
#undef iStack_58
#undef iStack_54
#undef piStack_50
#undef puStack_4c
#undef puStack_48
#undef puStack_44
#undef puStack_3c
#undef puStack_38
#undef puStack_34
#undef puStack_2c
#undef puStack_28
#undef puStack_24
#undef puStack_1c
#undef puStack_18
#undef puStack_14
#undef piStack_8
#undef puStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_005c8440 @ 0x005c8440 (SporeApp(V2).c:223767)
undefined4 * FUN_005c8440(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f829c;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013f828c;
  FUN_005c7f10((int *)((int)this + 0x70));
  *(undefined ***)((int)this + 8) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c8480 @ 0x005c8480 (SporeApp(V2).c:223783) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005c8480_ghidra(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[-1];
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_005c1dc0((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return GHIDRA_UNKNOWN_RET;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_005c854e;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Editor",0);
LAB_005c854e: ;
  sVar5 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(local_8,*(void **)this,sVar5);
  piVar1 = (int *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*param_2;
    *piVar1 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  sVar5 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(piVar1 + 1,param_1,sVar5);
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c85d0 @ 0x005c85d0 (SporeApp(V2).c:223858) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_005c85d0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 unaff_EBX;
  int iVar6;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  undefined4 uVar7;
  undefined1 *puVar8;
#define ppiStack_24 GHIDRA_FVAR(int **, 0x24)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
#define auStack_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  local_14 = (int *)0x0;
  ppiStack_24 = (int **)0x5c85e3;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_14;
  if (local_14 != (int *)0x0) {
    local_14 = (int *)0x0;
    ppiStack_24 = (int **)0x5c85f8;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_24 = &local_14;
  piVar1 = (int *)param_1[2];
  uVar4 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *param_1);
  if (unaff_EDI != (int *)0x0) {
    puVar8 = auStack_8;
    uVar7 = 0x21953e9;
    cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI));
    if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(piStack_10);
      *(undefined4 *)((int)this + 0x14) = *puVar5;
    }
    if (piVar1 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x21953ea,&piStack_10);
      if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 0xd)) {
        puVar5 = FUN_0041ea70(piStack_10);
        *(undefined4 *)((int)this + 0x18) = *puVar5;
      }
      if (piVar1 != (int *)0x0) {
        cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0xb0a1610a,&piStack_10);
        if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 0xd)) {
          puVar5 = FUN_0041ea70(piStack_10);
          *(undefined4 *)((int)this + 0x28) = *puVar5;
        }
        if (piVar1 != (int *)0x0) {
          cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0xb0a16109,&piStack_10);
          if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 0xd)) {
            puVar5 = FUN_0041ea70(piStack_10);
            *(undefined4 *)((int)this + 0x24) = *puVar5;
          }
          if (piVar1 != (int *)0x0) {
            cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0xb0a1610d,&piStack_10);
            if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 0xd)) {
              puVar5 = FUN_0041ea70(piStack_10);
              *(undefined4 *)((int)this + 0x20) = *puVar5;
            }
            if (((piVar1 != (int *)0x0) &&
                (cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0xb0a1610c,&piStack_10), cVar2 != '\0')) &&
               (*(short *)((int)piStack_10 + 0x12) == 0xd)) {
              puVar5 = FUN_0041ea70(piStack_10);
              *(undefined4 *)((int)this + 0x1c) = *puVar5;
            }
          }
        }
      }
    }
    *(undefined1 *)((int)this + 0x48) = 0;
    if (((piVar1 != (int *)0x0) &&
        (cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x5adc53b,&piStack_10), cVar2 != '\0')) &&
       (*(short *)((int)piStack_10 + 0x12) == 1)) {
      puVar5 = FUN_0041e920(piStack_10);
      *(undefined1 *)((int)this + 0x48) = *(undefined1 *)puVar5;
    }
    uVar4 = FUN_006a1160(piVar1,0x5adc149,&ppiStack_24,uVar7,puVar8);
    if ((char)uVar4 != '\0') {
      *(int ***)((int)this + 0x38) = ppiStack_24;
      *(int **)((int)this + 0x30) = unaff_EDI;
      *(undefined4 *)((int)this + 0x3c) = unaff_ESI;
      *(undefined4 *)((int)this + 0x34) = unaff_EBX;
    }
    if (piVar1 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x5b9a649,&piStack_10);
      if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 0xd)) {
        puVar5 = FUN_0041ea70(piStack_10);
        *(undefined4 *)((int)this + 0x4c) = *puVar5;
      }
      if (((piVar1 != (int *)0x0) &&
          (cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x5adc172,&piStack_10), cVar2 != '\0')) &&
         (*(short *)((int)piStack_10 + 0x12) == 0xd)) {
        puVar5 = FUN_0041ea70(piStack_10);
        *(undefined4 *)((int)this + 0x40) = *puVar5;
      }
    }
    *(undefined4 *)((int)this + 0x44) = 0x3f800000;
    if (piVar1 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x5adc18d,&piStack_10);
      if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 0xd)) {
        puVar5 = FUN_0041ea70(piStack_10);
        *(undefined4 *)((int)this + 0x44) = *puVar5;
      }
      if (piVar1 != (int *)0x0) {
        cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x5b5566e,&piStack_10);
        if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 1)) {
          puVar5 = FUN_0041e920(piStack_10);
          *(undefined1 *)((int)this + 0x49) = *(undefined1 *)puVar5;
        }
        if (piVar1 != (int *)0x0) {
          cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x5b55d89,&piStack_10);
          if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 1)) {
            puVar5 = FUN_0041e920(piStack_10);
            *(undefined1 *)((int)this + 0x4a) = *(undefined1 *)puVar5;
          }
          if (piVar1 != (int *)0x0) {
            cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x30a95517,&piStack_10);
            if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 9)) {
              puVar5 = FUN_0041e990(piStack_10);
              *(undefined4 *)((int)this + 0x50) = *puVar5;
            }
            if (((piVar1 != (int *)0x0) &&
                (cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x33a8ec2,&piStack_10), cVar2 != '\0')) &&
               (*(short *)((int)piStack_10 + 0x12) == 9)) {
              puVar5 = FUN_0041e990(piStack_10);
              *(undefined4 *)((int)this + 0x54) = *puVar5;
            }
          }
        }
      }
    }
    FUN_006a1250(piVar1,0xc84067f7,(int)this + 100,uVar7,puVar8);
    if (piVar1 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x9591f67,&piStack_10);
      if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 10)) {
        puVar5 = FUN_0041ea00(piStack_10);
        *(undefined4 *)((int)this + 0x58) = *puVar5;
      }
      if (((piVar1 != (int *)0x0) &&
          (cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x1b8716d6,&piStack_10), cVar2 != '\0')) &&
         (*(short *)((int)piStack_10 + 0x12) == 9)) {
        puVar5 = FUN_0041e990(piStack_10);
        *(undefined4 *)((int)this + 0x5c) = *puVar5;
      }
    }
    if (puStack_c == (undefined4 *)0x0) {
      puStack_c = (undefined4 *)FUN_006a12a0(piVar1,0x35b12c24,(int)this + 0xc,uVar7,puVar8);
    }
    else {
      *(undefined4 **)((int)this + 0xc) = puStack_c;
    }
    if (piVar1 != (int *)0x0) {
      puStack_c = (undefined4 *)(**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x52c798e,&piStack_10);
      if (((char)puStack_c != '\0') && (*(short *)((int)piStack_10 + 0x12) == 1)) {
        puStack_c = FUN_0041e920(piStack_10);
        *(undefined1 *)((int)this + 0x2c) = *(undefined1 *)puStack_c;
      }
      if (((piVar1 != (int *)0x0) &&
          (puStack_c = (undefined4 *)(**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x56e8657,&piStack_10),
          (char)puStack_c != '\0')) && (*(short *)((int)piStack_10 + 0x12) == 1)) {
        puVar5 = FUN_0041e920(piStack_10);
        puStack_c = (undefined4 *)CONCAT31((int3)((uint)puVar5 >> 8),*(undefined1 *)puVar5);
        *(undefined1 *)((int)this + 0x2d) = *(undefined1 *)puVar5;
      }
    }
    iVar6 = 0;
    if (0 < *(int *)((int)this + 0x54) * *(int *)((int)this + 0x50)) {
      do {
        piVar3 = *(int **)((int)this + 0x74);
        piStack_10 = (int *)0x0;
        if (piVar3 < *(int **)((int)this + 0x78)) {
          *(int **)((int)this + 0x74) = piVar3 + 1;
          if (piVar3 != (int *)0x0) {
            *piVar3 = 0;
          }
        }
        else {
          FUN_005c8480((void *)((int)this + 0x70),piVar3,(int *)&piStack_10);
          if (piStack_10 != (int *)0x0) {
            (**(code **)(*piStack_10 + 8))((void *)(piStack_10));
          }
        }
        puStack_c = (undefined4 *)(*(int *)((int)this + 0x54) * *(int *)((int)this + 0x50));
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)puStack_c);
    }
    if (piVar1 != (int *)0x0) {
      puStack_c = (undefined4 *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    return CONCAT31((int3)((uint)puStack_c >> 8),1);
  }
  return uVar4 & 0xffffff00;
}
#undef ppiStack_24
#undef local_14
#undef piStack_10
#undef puStack_c
#undef auStack_8

// FUN_005c8ad0 @ 0x005c8ad0 (SporeApp(V2).c:224059) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_005c8ad0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *unaff_EBX;
  undefined4 *unaff_EDI;
  int unaff_retaddr;
  undefined4 in_stack_00000014;
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_14 GHIDRA_FVAR(undefined **, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar2 = FUN_005c85d0(this,param_1);
  if ((char)uVar2 == '\0') {
    return uVar2 & 0xffffff00;
  }
  *(undefined4 *)((int)this + 0x10) = in_stack_00000014;
  piVar3 = (int *)FUN_008de1a0();
  local_28 = 0;
  local_24 = 0;
  local_20 = (undefined **)0x0;
  local_c = param_1[2] & 0xff00ff | 0x40006d00;
  local_14 = &PTR_FUN_013eb898;
  local_10 = 0xffffffff;
  local_8 = &DAT_00b1b104;
  local_4 = -1;
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3), &local_28,&local_14,0);
  puVar1 = unaff_EBX;
  if ((*(char *)((int)this + 0x2c) != '\0') || (unaff_retaddr == 0)) {
    unaff_retaddr = local_4;
  }
  for (; puVar1 != unaff_EDI; puVar1 = puVar1 + 3) {
    unaff_retaddr = FUN_005c7ff0(this,param_1,puVar1);
  }
  local_20 = &PTR_FUN_013eb394;
  if ((unaff_EBX != (undefined4 *)0x0) && (unaff_EBX[-1] != 0)) {
    unaff_retaddr = FUN_00f47380((int)unaff_EBX);
  }
  return CONCAT31((int3)((uint)unaff_retaddr >> 8),1);
}
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_005c8bf0 @ 0x005c8bf0 (SporeApp(V2).c:224109) [vcall_this]
void FUN_005c8bf0(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x10) != 0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x7c))((void *)(*(int *)((int)this + 0x10)), 1,param_1);
  }
  return;
}

// FUN_005c8c10 @ 0x005c8c10 (SporeApp(V2).c:224120) [vcall_this]
int * FUN_005c8c10(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (param_1 != iVar1) {
    if (param_1 != 0) {
      (*(code *)**(undefined4 **)(param_1 + 0xc))((void *)(param_1 + 0xc));
    }
    *(int *)this = param_1;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0xc) + 4))((void *)(iVar1 + 0xc));
    }
  }
  return this;
}

// FUN_005c8c50 @ 0x005c8c50 (SporeApp(V2).c:224140) [ci_lift, regvars, vcall_this]
int FUN_005c8c50_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  
  iVar2 = (**(code **)(*(int *)this + 0x20))((void *)(this), param_1,0x4785a3d,param_3,param_4);
  iVar1 = *unaff_ESI;
  if (iVar2 == iVar1) {
    return iVar1;
  }
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(iVar2 + 0xc))((void *)(iVar2 + 0xc));
  }
  *unaff_ESI = iVar2;
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0xc) + 4))((void *)(iVar1 + 0xc));
    return *unaff_ESI;
  }
  return iVar2;
}

// FUN_005c8cc0 @ 0x005c8cc0 (SporeApp(V2).c:224166) [vcall_this]
void FUN_005c8cc0(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 2;
  if (0 < iVar3) {
    do {
      FUN_005c7320(*(int *)(*(int *)(param_1 + 0x20) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  iVar3 = 0;
  iVar2 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 2;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + iVar3 * 4) + 8))((void *)(*(int *)(*(int *)(param_1 + 0x34) + iVar3 * 4)));
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0xc),'\x01');
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
                    // WARNING: Could not recover jumptable at 0x005c8d29. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_005c8d30 @ 0x005c8d30 (SporeApp(V2).c:224205) [vcall_this]
void FUN_005c8d30(void *this, undefined4 param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 2;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(*(int *)((int)this + 0x34) + iVar1 * 4) + 0x18))((void *)(*(int *)(*(int *)((int)this + 0x34) + iVar1 * 4)), param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  return;
}

// FUN_005c8d70 @ 0x005c8d70 (SporeApp(V2).c:224224) [frame, vcall_this]
float * FUN_005c8d70(void *this, float *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  if (*(char *)(*(int *)((int)this + 0x14) + 0x48) == '\0') {
    fVar12 = 1.0;
    if (*(char *)(*(int *)((int)this + 0x14) + 0x2d) == '\0') {
      fVar13 = *(float *)((int)this + 0x18);
      fVar12 = *(float *)((int)this + 0x1c);
    }
    else {
      fVar13 = 1.0;
    }
    iVar1 = *(int *)((int)this + 0x14);
    fVar8 = *(float *)(iVar1 + 0x18);
    fVar10 = *(float *)(iVar1 + 0x14);
    fVar7 = (*(float *)(iVar1 + 0x24) + fVar8) * (float)(param_2 / *(int *)(iVar1 + 0x50)) * fVar13;
    fVar9 = *(float *)(iVar1 + 0x1c) * fVar13;
    fVar5 = *(float *)(iVar1 + 0x20);
    fVar11 = (*(float *)(iVar1 + 0x28) + fVar10) * (float)(param_2 % *(int *)(iVar1 + 0x50)) *
             fVar12;
    *param_1 = fVar7 + fVar9;
    fVar5 = fVar5 * fVar12;
    param_1[1] = fVar11 + fVar5;
    param_1[2] = fVar8 * fVar13 + fVar7 + fVar9;
    param_1[3] = fVar10 * fVar12 + fVar11 + fVar5;
    return param_1;
  }
  if (*(int *)((int)this + 0x10) != 0) {
    pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0x10) + 0x38))((void *)(*(int *)((int)this + 0x10)));
    iVar1 = *(int *)((int)this + 0x14);
    fVar12 = *(float *)(iVar1 + 0x3c);
    fVar13 = *(float *)(iVar1 + 0x34);
    fVar5 = pfVar4[2] - *pfVar4;
    fVar8 = *(float *)(iVar1 + 0x38);
    fVar7 = pfVar4[3] - pfVar4[1];
    fVar10 = *(float *)(iVar1 + 0x30);
    if (*(char *)(iVar1 + 0x4a) == '\0') {
      fVar8 = fVar8 * fVar5;
      fVar10 = fVar10 * fVar7;
      fVar12 = fVar12 * fVar5;
      fVar13 = fVar13 * fVar7;
    }
    iVar1 = *(int *)((int)this + 0x14);
    iVar2 = *(int *)(iVar1 + 0x50);
    iVar3 = *(int *)(iVar1 + 0x54);
    if (*(char *)(iVar1 + 0x49) == '\0') {
      GetMainWindowArea(auStack_10);
      iVar1 = *(int *)((int)this + 0x14);
      fVar11 = *(float *)(iVar1 + 0x40) * fVar5;
      fVar6 = *(float *)(iVar1 + 0x4c) * fVar7;
      fVar9 = fVar11 / *(float *)(iVar1 + 0x44);
      if (fVar6 < fVar9) {
        fVar11 = fVar6 * *(float *)(iVar1 + 0x44);
        fVar9 = fVar6;
      }
    }
    else {
      fVar11 = *(float *)(iVar1 + 0x18);
      fVar9 = *(float *)(iVar1 + 0x14);
    }
    fVar12 = ((((fVar5 - fVar8) - fVar12) / (float)iVar3) * ((float)(param_2 / iVar2) + 0.5) + fVar8
             ) - fVar11 * 0.5;
    fVar13 = ((((fVar7 - fVar10) - fVar13) / (float)iVar2) * ((float)(param_2 % iVar2) + 0.5) +
             fVar10) - fVar9 * 0.5;
    *param_1 = fVar12;
    param_1[1] = fVar13;
    param_1[2] = fVar12 + fVar11;
    param_1[3] = fVar13 + fVar9;
    return param_1;
  }
  return param_1;
}
#undef auStack_10

// FUN_005c8fc0 @ 0x005c8fc0 (SporeApp(V2).c:224314)
undefined4 FUN_005c8fc0(int param_1)
{
  return *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x5c);
}

// FUN_005c8fd0 @ 0x005c8fd0 (SporeApp(V2).c:224322) [vcall_this]
void FUN_005c8fd0(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 1) {
    if (*piVar3 != 0) {
      (**(code **)(*(int *)(*piVar3 + 0xc) + 4))((void *)(*piVar3 + 0xc));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_005c9010 @ 0x005c9010 (SporeApp(V2).c:224344) [ci_lift, unknown_ret]
undefined4 FUN_005c9010_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f830c;
  param_1[1] = &PTR_LAB_013f82fc;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0x3f800000;
  param_1[7] = 0x3f800000;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c9070 @ 0x005c9070 (SporeApp(V2).c:224367) [vcall_this]
undefined4 * FUN_005c9070(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f830c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f82fc;
  FUN_005c8fd0((int *)((int)this + 0x34));
  FUN_005c7f10((int *)((int)this + 0x20));
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x14) + 8))((void *)(*(int *)((int)this + 0x14)));
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 8))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c90d0 @ 0x005c90d0 (SporeApp(V2).c:224390) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005c90d0_ghidra(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      iVar2 = piVar1[-1];
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        (*(code *)**(undefined4 **)(iVar2 + 0xc))((void *)(iVar2 + 0xc));
      }
    }
    FUN_005c2fa0((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    iVar2 = *param_2;
    iVar3 = *param_1;
    if (iVar2 != iVar3) {
      if (iVar2 != 0) {
        (*(code *)**(undefined4 **)(iVar2 + 0xc))((void *)(iVar2 + 0xc));
      }
      *param_1 = iVar2;
      if (iVar3 != 0) {
        (**(code **)(*(int *)(iVar3 + 0xc) + 4))((void *)(iVar3 + 0xc));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return GHIDRA_UNKNOWN_RET;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_005c91a4;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Editor",0);
LAB_005c91a4: ;
  sVar5 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(local_8,*(void **)this,sVar5);
  piVar1 = (int *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    iVar2 = *param_2;
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      (*(code *)**(undefined4 **)(iVar2 + 0xc))((void *)(iVar2 + 0xc));
    }
  }
  sVar5 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(piVar1 + 1,param_1,sVar5);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c9230 @ 0x005c9230 (SporeApp(V2).c:224465) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
int * FUN_005c9230_ghidra(void *this, int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_005c94ec();
  extern uint LAB_005c9560();
  extern uint LAB_005c96f9();
  extern uint LAB_005c9796();
  float fVar1;
  float fVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  float *pfVar9;
  void *pvVar10;
  int *piVar11;
  code *pcVar12;
  int iVar13;
  undefined4 uVar14;
  int **ppiVar15;
  undefined4 uVar16;
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined *, 0x18)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  piVar7 = param_1;
  piVar5 = *(int **)((int)this + 0x14);
  if (param_1 != piVar5) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 0x14) = piVar7;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  if ((param_3 == (int *)0x0) || ((float)param_3[10] == -1.0)) {
    piVar5 = (int *)WindowManager();
    piVar5 = (int *)(**(code **)(*piVar5 + 4))((void *)(piVar5));
    pfVar9 = (float *)(**(code **)(*piVar5 + 0x34))((void *)(piVar5));
    fVar1 = pfVar9[1];
    fVar2 = pfVar9[3];
    *(float *)((int)this + 0x18) = (pfVar9[2] - *pfVar9) * 0.00125;
    *(float *)((int)this + 0x1c) = (fVar2 - fVar1) * 0.0016666667;
  }
  else {
    *(int *)((int)this + 0x18) = param_3[9];
    *(int *)((int)this + 0x1c) = param_3[10];
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)cSPUILayout_cSPUILayout(puVar4);
  }
  piVar8 = *(int **)((int)this + 0xc);
  if (piVar5 != piVar8) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    *(int **)((int)this + 0xc) = piVar5;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 8))((void *)(piVar8));
    }
  }
  piStack_20 = (int *)piVar7[3];
  puStack_1c = (undefined *)0x510a95b;
  puStack_18 = (undefined *)0x40464100;
  uVar6 = cSPUILayout_Init(*(void **)((int)this + 0xc),(int *)&piStack_20,'\x01',0x5b598fa);
  if ((char)uVar6 == '\0') {
    piStack_20 = (int *)&_Src_01667bac;
    puStack_1c = &_Src_01667bac;
    puStack_18 = &DAT_01667bad;
    FUN_00472fe0(&piStack_20,"Failed to initialize palette layout page %x\n");
    piVar5 = piStack_20;
    if ((1 < (int)puStack_18 - (int)piStack_20) && (piStack_20 != (int *)0x0)) {
      piVar5 = (int *)FUN_00f47380((int)piStack_20);
      return piVar5;
    }
  }
  else {
    FUN_008121b0(*(void **)((int)this + 0xc),param_2,'\x01',0x5b598fa);
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),-1,'\x01');
    if (piVar5 != (int *)0x0) {
      FUN_00806bf0(piVar5);
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x12df7465,'\x01');
    *(int **)((int)this + 0x10) = piVar5;
    iVar13 = *(int *)((int)this + 0x14);
    piVar5 = (int *)(iVar13 + 0x70);
    iStack_24 = *(int *)(iVar13 + 0x74) - *(int *)(iVar13 + 0x70) >> 2;
    iStack_2c = 0;
    if (0 < iStack_24) {
      do {
        piVar7 = (int *)FUN_005c7f00(*(void **)((int)this + 0x14),iStack_2c);
        piVar5 = (int *)0x0;
        if (piVar7 != (int *)0x0) {
          param_2 = (int *)0x0;
          piVar8 = (int *)PropertyManager();
          piVar5 = param_2;
          if (param_2 != (int *)0x0) {
            param_2 = (int *)0x0;
            (**(code **)(*piVar5 + 4))((void *)(piVar5));
          }
          (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), piVar7[3],piVar7[5],&param_2);
          iVar13 = *(int *)(*(int *)((int)this + 0x14) + 0x10);
          if ((((param_2 != (int *)0x0) && (iVar13 == 0)) &&
              (uVar6 = EA_Hash_FNV1_String8((byte *)"paletteItemUIClassId",0x811c9dc5,1),
              param_2 != (int *)0x0)) &&
             ((cVar3 = (**(code **)(*param_2 + 0x24))((void *)(param_2), uVar6,&puStack_28), cVar3 != '\0' &&
              (*(short *)((int)puStack_28 + 0x12) == 10)))) {
            piVar5 = FUN_0041ea00(puStack_28);
            iVar13 = *piVar5;
          }
          piVar5 = (int *)piVar7[9];
          uVar6 = 0xffffffff;
          uVar14 = 0xffffffff;
          if (piVar5 < (int *)0x81c74dbd) {
            if (piVar5 == (int *)0x81c74dbc) {
LAB_005c9560: ;
              uVar6 = 0x87e8a1af;
            }
            else {
              if (piVar5 < (int *)0x2b885df5) {
                if (piVar5 != (int *)0x2b885df4) {
                  if (piVar5 == (int *)&DAT_0142462a) goto LAB_005c9560;
                  if (piVar5 != (int *)0xfcafd26) {
                    if (piVar5 == (int *)0x17d37d90) goto LAB_005c94ec;
                    goto LAB_005c94f7;
                  }
                }
                goto LAB_005c957d;
              }
              if (piVar5 == (int *)0x42bf8c1d) {
                uVar6 = 0xb4e4f69b;
              }
              else if (piVar5 == (int *)0x4d863c8b) goto LAB_005c957d;
            }
          }
          else {
            if (piVar5 < (int *)0xc9db779c) {
              if (piVar5 != (int *)0xc9db779b) {
                if (piVar5 == (int *)0x8bfac054) goto LAB_005c9560;
                if (piVar5 != (int *)0xa2e50993) {
                  if (piVar5 != (int *)0xbd110a25) goto LAB_005c94f7;
                  goto LAB_005c94f2;
                }
              }
            }
            else {
              if (piVar5 == (int *)0xdee3d8a8) {
LAB_005c94ec: ;
                uVar14 = *(undefined4 *)(*(int *)((int)this + 0x14) + 0x60);
LAB_005c94f2: ;
                uVar6 = 0xeccc3657;
                goto LAB_005c94f7;
              }
              if (piVar5 != (int *)0xe73759f3) goto LAB_005c94f7;
            }
LAB_005c957d: ;
            uVar6 = 0;
          }
LAB_005c94f7: ;
          if ((iVar13 == 0) && (uVar6 == 0)) {
            puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
            if (puVar4 == (undefined4 *)0x0) {
              piVar8 = (int *)0x0;
            }
            else {
              piVar8 = (int *)FUN_005c7010(puVar4);
            }
            param_1 = piVar8;
            if (piVar8 != (int *)0x0) {
              (**(code **)(*piVar8 + 4))((void *)(piVar8));
            }
            piVar5 = param_3;
            pfVar9 = FUN_005c8d70(this,afStack_10,iStack_2c);
            FUN_005c7500(piVar8,piVar7,*(int **)((int)this + 0x10),pfVar9,piVar5);
            piVar5 = *(int **)((int)this + 0x24);
            if (piVar5 < *(int **)((int)this + 0x28)) {
              *(int **)((int)this + 0x24) = piVar5 + 1;
              if (piVar5 != (int *)0x0) {
                *piVar5 = (int)piVar8;
                if (piVar8 == (int *)0x0) goto LAB_005c9796;
                piVar5 = (int *)(**(code **)(*piVar8 + 4))((void *)(piVar8));
              }
            }
            else {
              piVar5 = (int *)FUN_005c8480((void *)((int)this + 0x20),piVar5,(int *)&param_1);
              piVar8 = param_1;
            }
            if (piVar8 == (int *)0x0) goto LAB_005c9796;
            pcVar12 = *(code **)(*piVar8 + 8);
LAB_005c9794: ;
            piVar5 = (int *)(*pcVar12)();
          }
          else {
            param_1 = (int *)0x0;
            if (iVar13 == 0) {
              if (uVar6 != 0) {
                if (uVar6 < 0xb4e4f69c) {
                  if (uVar6 == 0xb4e4f69b) {
                    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x74,"Editor",0);
                    if (puVar4 == (undefined4 *)0x0) {
LAB_005c96f9: ;
                      puVar4 = (undefined4 *)0x0;
                    }
                    else {
                      puVar4 = FUN_005ef6b0(puVar4);
                    }
                  }
                  else if (uVar6 == 0x71fa7d3f) {
                    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Editor",0);
                    if (puVar4 == (undefined4 *)0x0) goto LAB_005c96f9;
                    puVar4 = FUN_005ee540(puVar4);
                  }
                  else {
                    if (uVar6 != 0x87e8a1af) goto LAB_005c9796;
                    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x6c,"Editor",0);
                    if (puVar4 == (undefined4 *)0x0) goto LAB_005c96f9;
                    puVar4 = FUN_005f0d80(puVar4);
                  }
                }
                else {
                  if (uVar6 != 0xeccc3657) goto LAB_005c9796;
                  pvVar10 = (void *)DoAllocateBuckets_e68c90(0x78,"Editor",0);
                  if (pvVar10 == (void *)0x0) goto LAB_005c96f9;
                  puVar4 = FUN_005ee7b0(pvVar10,uVar14);
                }
                piVar5 = FUN_005c8c10(&param_1,(int)puVar4);
                goto LAB_005c9705;
              }
            }
            else {
              uVar16 = 0;
              uVar14 = 0;
              ppiVar15 = &param_1;
              pvVar10 = (void *)EA_COM_GetFactoryRegistry();
              piVar5 = (int *)FUN_005c8c50(pvVar10,iVar13,ppiVar15,uVar14,uVar16);
LAB_005c9705: ;
              piVar8 = param_1;
              if (param_1 != (int *)0x0) {
                piVar11 = FUN_00806370();
                piVar5 = (int *)0x0;
                if (piVar11 != (int *)0x0) {
                  FUN_005c8d70(this,(float *)&piStack_20,iStack_2c);
                  (**(code **)(*piVar11 + 0x60))((void *)(piVar11), &piStack_20);
                  (**(code **)(*piVar8 + 4))
                            ((void *)(piVar8), piVar7,piVar11,*(undefined4 *)((int)this + 0x10),param_2);
                  piVar7 = *(int **)((int)this + 0x38);
                  if (piVar7 < *(int **)((int)this + 0x3c)) {
                    *(int **)((int)this + 0x38) = piVar7 + 1;
                    piVar5 = (int *)0x0;
                    if (piVar7 != (int *)0x0) {
                      *piVar7 = (int)piVar8;
                      piVar5 = (int *)(**(code **)piVar8[3])((void *)(piVar8 + 3));
                    }
                  }
                  else {
                    piVar5 = (int *)FUN_005c90d0((void *)((int)this + 0x34),piVar7,(int *)&param_1);
                    piVar8 = param_1;
                  }
                }
                if (piVar8 != (int *)0x0) {
                  pcVar12 = *(code **)(piVar8[3] + 4);
                  goto LAB_005c9794;
                }
              }
            }
          }
LAB_005c9796: ;
          if (param_2 != (int *)0x0) {
            piVar5 = (int *)(**(code **)(*param_2 + 4))((void *)(param_2));
          }
        }
        iStack_2c = iStack_2c + 1;
      } while (iStack_2c < iStack_24);
    }
    if (*(int **)((int)this + 0x10) != (int *)0x0) {
      piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x7c))((void *)(*(int *)((int)this + 0x10)), 1,0);
    }
  }
  return piVar5;
}
#undef iStack_2c
#undef puStack_28
#undef iStack_24
#undef piStack_20
#undef puStack_1c
#undef puStack_18
#undef afStack_10

// FUN_005c9810 @ 0x005c9810 (SporeApp(V2).c:224755) [vcall_this]
void FUN_005c9810(void *this, undefined4 param_1)
{
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x7c))((void *)(*(int *)((int)this + 0x10)), 1,param_1);
  }
  return;
}

// FUN_005c9830 @ 0x005c9830 (SporeApp(V2).c:224766)
undefined4 FUN_005c9830(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if ((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x6c) >> 2)) {
    return *(undefined4 *)(*(int *)(param_1 + 0x6c) + iVar1 * 4);
  }
  return 0;
}

// FUN_005c9850 @ 0x005c9850 (SporeApp(V2).c:224780) [vcall_this]
int * FUN_005c9850(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_1;
    piVar2 = (int *)*param_3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_005c98a0 @ 0x005c98a0 (SporeApp(V2).c:224809) [frame, vcall_this]
void FUN_005c98a0(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint3 uVar6;
  uint uVar5;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float fVar10;
  float *pfVar11;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  fVar10 = (float)param_1;
  if (param_1 < 0) {
    fVar10 = fVar10 + 4.2949673e+09;
  }
  local_28 = 1.0;
  local_10 = 0.0;
  if (0.0 <= fVar10 * 0.01) {
    local_10 = fVar10 * 0.01;
  }
  if (1.0 <= local_10) {
    local_10 = 1.0;
  }
  if (((*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58) ^
       *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30)) & 0xfffffffcU) == 0) {
    iVar8 = 0;
    iVar7 = *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2;
    if (0 < iVar7) {
      do {
        if (*(int *)((int)this + 0x14) < iVar8) {
          fVar10 = (*(float *)((int)this + 0x2c) - *(float *)((int)this + 0x24)) -
                   (float)((*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2) - iVar8) *
                   *(float *)((int)this + 0x18);
        }
        else {
          fVar10 = (float)iVar8 * *(float *)((int)this + 0x18);
        }
        piVar2 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0x30) + iVar8 * 4) + 0x10))((void *)(*(int *)(*(int *)((int)this + 0x30) + iVar8 * 4)));
        FUN_00806c60(&local_28,piVar2);
        local_28 = -local_28 * local_10 + local_28;
        fStack_24 = fStack_24 + (fVar10 - fStack_24) * local_10;
        piVar2 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0x30) + iVar8 * 4) + 0x10))((void *)(*(int *)(*(int *)((int)this + 0x30) + iVar8 * 4)));
        (**(code **)(*piVar2 + 100))((void *)(piVar2), local_28,fStack_24);
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar7);
    }
    iVar7 = 0;
    iVar8 = *(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58) >> 2;
    if (0 < iVar8) {
      do {
        iVar1 = iVar7 * 4;
        piVar2 = (int *)(**(code **)(**(int **)(iVar1 + *(int *)((int)this + 0x30)) + 0x10))((void *)(*(int *)(iVar1 + *(int *)((int)this + 0x30))));
        iVar3 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
        fStack_1c = *(float *)(iVar3 + 0xc);
        fStack_18 = *(float *)((int)this + 0x28) - *(float *)((int)this + 0x20);
        if (iVar7 == (*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2) + -1) {
          fStack_14 = *(float *)((int)this + 0x2c) - *(float *)((int)this + 0x24);
        }
        else {
          piVar2 = (int *)(**(code **)(**(int **)(iVar1 + 4 + *(int *)((int)this + 0x30)) + 0x10))((void *)(*(int *)(iVar1 + 4 + *(int *)((int)this + 0x30))))
          ;
          iVar3 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
          fStack_14 = *(float *)(iVar3 + 4);
        }
        SPUIHelpers_SetWindowCenterPosition(*(int **)(*(int *)((int)this + 0x58) + iVar1),fStack_18 * 0.5,
                     (fStack_14 + fStack_1c) * 0.5);
        local_28 = (fStack_14 - fStack_1c) / *(float *)((int)this + 0x1c);
        if (local_28 == 0.0) {
          local_28 = 0.001;
        }
        FUN_00808190(*(int **)(iVar1 + *(int *)((int)this + 0x58)),0x3f800000,(int)local_28);
        fVar9 = FUN_00805040(*(int **)(*(int *)((int)this + 0x58) + iVar1));
        fVar10 = *(float *)(iVar1 + *(int *)((int)this + 0x80));
        if (fVar10 != 1.0) {
          fVar10 = (fVar10 - (float)fVar9) * local_10 * 0.5 + (float)fVar9;
        }
        uVar4 = FUN_00804fc0(*(int **)(iVar1 + *(int *)((int)this + 0x58)),fVar10);
        uVar6 = (uint3)((uint)uVar4 >> 8);
        if (fVar10 <= 0.01) {
          iVar3 = (uint)uVar6 << 8;
        }
        else {
          iVar3 = CONCAT31(uVar6,1);
        }
        SP_cSPPaletteCategoryUI_SetVisibility(*(void **)(iVar1 + *(int *)((int)this + 0x6c)),iVar3);
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar8);
    }
  }
  iVar8 = 0;
  iVar7 = *(int *)((int)this + 0x70) - *(int *)((int)this + 0x6c) >> 2;
  if (0 < iVar7) {
    do {
      FUN_005c28b0(*(void **)(*(int *)((int)this + 0x6c) + iVar8 * 4),(float)param_1);
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar7);
  }
  iVar8 = 0;
  iVar7 = *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2;
  if (0 < iVar7) {
    do {
      uVar5 = (**(code **)(**(int **)(*(int *)((int)this + 0x30) + iVar8 * 4) + 0x20))((void *)(*(int *)(*(int *)((int)this + 0x30) + iVar8 * 4)));
      if ((uVar5 & 4) == 0) {
        if ((uVar5 & 2) == 0) {
          if ((uVar5 & 8) == 0) {
            pfVar11 = (float *)&DAT_01516838;
            goto LAB_005c9c0b;
          }
          piVar2 = *(int **)(*(int *)((int)this + 0x44) + iVar8 * 4);
          pfVar11 = (float *)&DAT_01516850;
        }
        else {
          piVar2 = *(int **)(*(int *)((int)this + 0x44) + iVar8 * 4);
          pfVar11 = (float *)&DAT_0151685c;
        }
      }
      else if ((uVar5 & 2) == 0) {
        if ((uVar5 & 8) == 0) {
          pfVar11 = (float *)&DAT_01516868;
LAB_005c9c0b: ;
          piVar2 = *(int **)(*(int *)((int)this + 0x44) + iVar8 * 4);
        }
        else {
          piVar2 = *(int **)(*(int *)((int)this + 0x44) + iVar8 * 4);
          pfVar11 = (float *)&DAT_01516880;
        }
      }
      else {
        piVar2 = *(int **)(*(int *)((int)this + 0x44) + iVar8 * 4);
        pfVar11 = (float *)&DAT_0151688c;
      }
      FUN_00807bb0(piVar2,pfVar11,0xffffffff);
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar7);
  }
  return;
}
#undef local_28
#undef fStack_24
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef local_10

// FUN_005c9c30 @ 0x005c9c30 (SporeApp(V2).c:224959) [vcall_this]
void FUN_005c9c30(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 1) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 0xc))((void *)(*piVar3));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_005c9c70 @ 0x005c9c70 (SporeApp(V2).c:224981) [ci_lift, unknown_ret]
undefined4 FUN_005c9c70_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_013f83dc;
  param_1[1] = &PTR_LAB_013f83d4;
  param_1[2] = &PTR_LAB_013f83c4;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c9d10 @ 0x005c9d10 (SporeApp(V2).c:225014) [ci_lift, vcall_unknown_this]
void FUN_005c9d10_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013f83dc;
  param_1[1] = &PTR_LAB_013f83d4;
  param_1[2] = &PTR_LAB_013f83c4;
  iVar1 = param_1[0x20];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_005c9c30(param_1 + 0x1b);
  iVar1 = param_1[0x16];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x11];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xc];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_005c9db0 @ 0x005c9db0 (SporeApp(V2).c:225050)
undefined4 * FUN_005c9db0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005c9d10(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c9f20 @ 0x005c9f20 (SporeApp(V2).c:225062) [vcall_this]
void FUN_005c9f20(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[-1];
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    FUN_00662870((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_005c9fee;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Editor",0);
LAB_005c9fee: ;
  sVar5 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(local_8,*(void **)this,sVar5);
  piVar1 = (int *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*param_2;
    *piVar1 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  sVar5 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(piVar1 + 1,param_1,sVar5);
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return;
}

// FUN_005ca070 @ 0x005ca070 (SporeApp(V2).c:225137) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_005ca070_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xc0);
  undefined4 stack0xffffff24;
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  int unaff_EBP;
  int unaff_ESI;
  float fVar10;
  void *unaff_retaddr;
  int *in_stack_00000008;
  int *piVar11;
  int iVar12;
#define piStack_c0 GHIDRA_FVAR(int *, 0xc0)
#define piStack_bc GHIDRA_FVAR(int *, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define piStack_ac GHIDRA_FVAR(int *, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define afStack_70 GHIDRA_FARR(float, [28], 0x70)
  
  if (param_1 != (int *)0x0) {
    afStack_70[1] = -1.9142502e-35;
    afStack_70[0x19] = -1.9142502e-35;
    piVar2 = *(int **)((int)this + 0x10);
    afStack_70[2] = 2.3010222e-10;
    afStack_70[3] = 2.7924004e-29;
    afStack_70[4] = 9.2250424e-17;
    afStack_70[5] = 2.3010222e-10;
    afStack_70[6] = 2.7924004e-29;
    afStack_70[7] = -6.398607e+25;
    afStack_70[8] = 2.3010222e-10;
    afStack_70[9] = 2.7924004e-29;
    afStack_70[10] = 6.323875e-09;
    afStack_70[0xb] = 2.3010222e-10;
    afStack_70[0xc] = 2.7924004e-29;
    afStack_70[0xd] = -1.9814751e-28;
    afStack_70[0xe] = 2.3010222e-10;
    afStack_70[0xf] = 2.7924004e-29;
    afStack_70[0x10] = 9.2250424e-17;
    afStack_70[0x11] = 2.3010222e-10;
    afStack_70[0x12] = 2.7924004e-29;
    afStack_70[0x13] = -0.5724061;
    afStack_70[0x14] = 2.3010222e-10;
    afStack_70[0x15] = 2.7924004e-29;
    afStack_70[0x16] = 1.4741925e-31;
    afStack_70[0x17] = 2.3010222e-10;
    afStack_70[0x18] = 2.7924004e-29;
    afStack_70[0x1a] = 2.3010222e-10;
    afStack_70[0x1b] = 2.7924004e-29;
    if (param_1 != piVar2) {
      (**(code **)*param_1)((void *)(param_1));
      *(int **)((int)this + 0x10) = param_1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    (**(code **)(**(int **)((int)this + 0x10) + 0x104))((void *)(*(int *)((int)this + 0x10)));
    puVar1 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x10) + 0x38))((void *)(*(int *)((int)this + 0x10)));
    *(undefined4 *)((int)this + 0x20) = *puVar1;
    iVar12 = 0;
    *(undefined4 *)((int)this + 0x24) = puVar1[1];
    *(undefined4 *)((int)this + 0x28) = puVar1[2];
    *(undefined4 *)((int)this + 0x2c) = puVar1[3];
    fVar9 = (float)(param_1[0xe] - param_1[0xd] >> 2);
    fStack_b4 = fVar9;
    if (0 < (int)fVar9) {
      do {
        piVar2 = FUN_00808930(afStack_70,3);
        piStack_bc = piVar2;
        if (piVar2 != (int *)0x0) {
          piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
          piVar4 = (int *)(**(code **)(*piVar3 + 0xa8))((void *)(piVar3));
          if ((piVar4 != (int *)0x0) &&
             (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4)), piVar4 != (int *)0x0)) {
            (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
          }
          if (iVar12 == 0) {
            iVar5 = (**(code **)(*piVar3 + 0x34))((void *)(piVar3));
            fVar10 = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4);
            *(float *)((int)this + 0x18) = fVar10;
            *(float *)((int)this + 0x1c) =
                 (*(float *)((int)this + 0x2c) - *(float *)((int)this + 0x24)) -
                 (float)(int)fVar9 * fVar10;
            (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
          }
          (**(code **)(*piVar2 + 0x44))((void *)(piVar2));
          fStack_7c = *(float *)((int)this + 0x28) - *(float *)((int)this + 0x20);
          uStack_84 = 0;
          uStack_80 = 0;
          uStack_78 = *(undefined4 *)((int)this + 0x18);
          (**(code **)(*piVar3 + 0x60))((void *)(piVar3));
          if (*(int *)((int)this + 0x14) < unaff_ESI) {
            fStack_8c = (*(float *)((int)this + 0x2c) - *(float *)((int)this + 0x24)) -
                        (float)((*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2) -
                               unaff_ESI) * *(float *)((int)this + 0x18);
          }
          else {
            fStack_8c = (float)unaff_ESI * *(float *)((int)this + 0x18);
          }
          (**(code **)(*piVar3 + 100))((void *)(piVar3), 0,fStack_8c);
          puVar1 = *(undefined4 **)((int)this + 0x34);
          if (puVar1 < *(undefined4 **)((int)this + 0x38)) {
            *(undefined4 **)((int)this + 0x34) = puVar1 + 1;
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = piVar2;
            }
          }
          else {
            FUN_00630b30((void *)((int)this + 0x30),puVar1,&piStack_bc);
          }
          piVar2 = FUN_00806370();
          piStack_c0 = piVar2;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
            (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x10,1);
            (**(code **)(*piVar2 + 0x68))
                      ((void *)(piVar2), *(float *)((int)this + 0x28) - *(float *)((int)this + 0x20),
                       *(undefined4 *)((int)this + 0x1c));
            puVar1 = *(undefined4 **)((int)this + 0x5c);
            if (puVar1 < *(undefined4 **)((int)this + 0x60)) {
              *(undefined4 **)((int)this + 0x5c) = puVar1 + 1;
              if (puVar1 != (undefined4 *)0x0) {
                *puVar1 = piVar2;
              }
            }
            else {
              FUN_00630b30((void *)((int)this + 0x58),puVar1,&piStack_c0);
              piVar2 = piStack_c0;
            }
            if (iVar12 == 0) {
              fStack_b8 = 1.0;
            }
            else {
              fStack_b8 = 0.0;
            }
            pfVar7 = *(float **)((int)this + 0x84);
            if (pfVar7 < *(float **)((int)this + 0x88)) {
              *(float **)((int)this + 0x84) = pfVar7 + 1;
              if (pfVar7 != (float *)0x0) {
                *pfVar7 = fStack_b8;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_013340((void *)((int)this + 0x80),pfVar7,&fStack_b8);
            }
            puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xfc,"Editor",0);
            if (puVar1 == (undefined4 *)0x0) {
              piVar4 = (int *)0x0;
            }
            else {
              piVar4 = (int *)FUN_005c3e00(puVar1);
            }
            piStack_bc = piVar4;
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 8))((void *)(piVar4));
            }
            piVar11 = in_stack_00000008;
            piVar6 = (int *)SP_cSPPaletteUI_GetCategoryUI(param_1,iVar12);
            FUN_005c53c0(piVar4,piVar6,piVar2,piVar11);
            SP_cSPPaletteCategoryUI_SetVisibility(piVar4,1);
            piVar2 = *(int **)((int)this + 0x70);
            if (piVar2 < *(int **)((int)this + 0x74)) {
              *(int **)((int)this + 0x70) = piVar2 + 1;
              if ((piVar2 != (int *)0x0) && (*piVar2 = (int)piVar4, piVar4 != (int *)0x0)) {
                (**(code **)(*piVar4 + 8))((void *)(piVar4));
              }
            }
            else {
              FUN_005c9f20((void *)((int)this + 0x6c),piVar2,(int *)&piStack_bc);
            }
            piVar2 = FUN_008064c0();
            iVar5 = iVar12;
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 0x84))((void *)(piVar2));
              iVar5 = SP_cSPPaletteUI_GetCategoryUI(unaff_retaddr,unaff_EBP);
              SP_cString_c_str(iVar5 + 0x5c);
              (**(code **)(*piVar2 + 0x80))((void *)(piVar2));
              (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,0);
              (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x10,1);
              (**(code **)(*piVar2 + 0x90))((void *)(piVar2));
              iVar5 = unaff_EBP;
            }
            piVar2 = FUN_00807880((float *)&DAT_01516838);
            piStack_c0 = piVar2;
            if (piVar2 != (int *)0x0) {
              pfVar7 = (float *)(**(code **)(*piVar2 + 0x34))((void *)(piVar2));
              fStack_b0 = *pfVar7;
              piStack_ac = (int *)ghidra_f2p(pfVar7[1]);
              fStack_a8 = pfVar7[2];
              fStack_a4 = pfVar7[3];
              piVar4 = (int *)ghidra_f2p((fStack_a8 - fStack_b0));
              (**(code **)(*piVar2 + 0x68))((void *)(piVar2));
              pfVar7 = (float *)(**(code **)(*piVar2 + 0x34))((void *)(piVar2));
              fStack_b8 = *pfVar7;
              fStack_b0 = pfVar7[2];
              fVar9 = (*(float *)((int)this + 0x18) - (pfVar7[3] - pfVar7[1])) * 0.5;
              fStack_b4 = pfVar7[1] + fVar9;
              piStack_ac = (int *)ghidra_f2p((pfVar7[3] + fVar9));
              (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &fStack_b8);
              (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,0);
              (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x10,1);
              puVar1 = *(undefined4 **)((int)this + 0x48);
              if (puVar1 < *(undefined4 **)((int)this + 0x4c)) {
                *(undefined4 **)((int)this + 0x48) = puVar1 + 1;
                if (puVar1 != (undefined4 *)0x0) {
                  *puVar1 = piVar2;
                }
              }
              else {
                piVar2 = piVar4;
                FUN_00630b30((void *)((int)this + 0x44),puVar1,(undefined4 *)&stack0xffffff24);
              }
              iVar8 = (**(code **)(*piVar3 + 0x34))((void *)(piVar3));
              piStack_bc = *(int **)(iVar8 + 8);
              pfVar7 = (float *)(**(code **)(*piVar2 + 0x34))((void *)(piVar2));
              fStack_b8 = pfVar7[2] - *pfVar7;
              iVar8 = (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
              fStack_b0 = *(float *)(iVar8 + 4);
              fStack_a8 = *(float *)(iVar8 + 0xc);
              fStack_b4 = ghidra_p2f((void *)(piStack_bc)) - fStack_b8;
              piStack_ac = piStack_bc;
              (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &fStack_b4);
            }
            iVar8 = SP_cSPPaletteUI_GetCategoryUI(param_1,iVar5);
            if (*(int *)(iVar8 + 0x7c) != 0) {
              iVar5 = SP_cSPPaletteUI_GetCategoryUI(param_1,iVar5);
              piVar2 = FUN_00807880((float *)(iVar5 + 0x7c));
              if (piVar2 != (int *)0x0) {
                (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
                (**(code **)(*piVar2 + 0x68))((void *)(piVar2));
                (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,0);
                (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x10,1);
              }
            }
            fVar9 = fStack_b4;
            if (piStack_bc != (int *)0x0) {
              (**(code **)(*piStack_bc + 0xc))((void *)(piStack_bc));
              fVar9 = fStack_b4;
            }
          }
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < (int)fVar9);
    }
  }
  return;
}
#undef piStack_c0
#undef piStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef piStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_8c
#undef uStack_84
#undef uStack_80
#undef fStack_7c
#undef uStack_78
#undef afStack_70

// FUN_005ca7b0 @ 0x005ca7b0 (SporeApp(V2).c:225401) [vcall_this]
void FUN_005ca7b0(int param_1)
{
  void *pvVar1;
  void *pvVar2;
  int *piVar3;
  uint uVar4;
  
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x108))((void *)(*(int *)(param_1 + 0x10)), param_1);
    piVar3 = *(int **)(param_1 + 0x10);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  pvVar1 = *(void **)(param_1 + 0x34);
  pvVar2 = *(void **)(param_1 + 0x30);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)(param_1 + 0x48);
  pvVar2 = *(void **)(param_1 + 0x44);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)(param_1 + 0x5c);
  pvVar2 = *(void **)(param_1 + 0x58);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  piVar3 = (int *)(param_1 + 0x6c);
  uVar4 = 0;
  if (*(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x6c) >> 2 != 0) {
    do {
      FUN_005c4e40(*(int *)(*piVar3 + uVar4 * 4));
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(param_1 + 0x70) - *piVar3 >> 2));
  }
  FUN_00663430(piVar3,(int *)*piVar3,*(int **)(param_1 + 0x70));
  return;
}

// FUN_005ca880 @ 0x005ca880 (SporeApp(V2).c:225443) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_005ca880_ghidra(void)
{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3cdd1a9);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x34753a7,unaff_retaddr);
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x34753aa,unaff_ESI);
                    // WARNING: Could not recover jumptable at 0x005ca8cb. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// cSPUIRolloverTribe_SetAnchoredToTribeHut @ 0x005ca900 (SporeApp(V2).c:225465)
void cSPUIRolloverTribe_SetAnchoredToTribeHut(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x69) = param_1;
  return;
}

// FUN_005ca910 @ 0x005ca910 (SporeApp(V2).c:225474)
void FUN_005ca910(int param_1)
{
  *(undefined1 *)(param_1 + 0x68) = 1;
  return;
}

// FUN_005ca920 @ 0x005ca920 (SporeApp(V2).c:225483) [regvars]
uint FUN_005ca920(int param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 100) != 0) {
    uVar1 = FUN_005c2cd0(*(int *)(param_1 + 100));
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}

// FUN_005ca930 @ 0x005ca930 (SporeApp(V2).c:225498)
undefined4 FUN_005ca930(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 100) != 0) {
    uVar1 = FUN_005c2ce0(*(int *)(param_1 + 100));
    return uVar1;
  }
  return 0;
}

// FUN_005ca940 @ 0x005ca940 (SporeApp(V2).c:225512)
undefined4 FUN_005ca940(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 100) != 0) {
    uVar1 = FUN_005c2e00(*(int *)(param_1 + 100));
    return uVar1;
  }
  return 0;
}

// FUN_005ca950 @ 0x005ca950 (SporeApp(V2).c:225526)
void FUN_005ca950(void *this, int *param_1)
{
  if (*(void **)((int)this + 100) != (void *)0x0) {
    FUN_005c34e0(*(void **)((int)this + 100),param_1);
    return;
  }
  return;
}

// FUN_005ca960 @ 0x005ca960 (SporeApp(V2).c:225538) [vcall_this]
undefined4 FUN_005ca960(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x8ed27e7a);
    return uVar1;
  }
  return 0;
}

// FUN_005ca980 @ 0x005ca980 (SporeApp(V2).c:225552)
void FUN_005ca980(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 2;
  if (0 < iVar2) {
    do {
      FUN_005c28b0(*(void **)(*(int *)((int)this + 0x34) + iVar1 * 4),param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  return;
}

// FUN_005ca9c0 @ 0x005ca9c0 (SporeApp(V2).c:225571)
int FUN_005ca9c0(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0;
  iVar3 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 2;
  if (0 < iVar3) {
    piVar2 = *(int **)(param_1 + 0x34);
    do {
      if (*piVar2 == *(int *)(param_1 + 100)) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < iVar3);
  }
  return -1;
}

// FUN_005ca9f0 @ 0x005ca9f0 (SporeApp(V2).c:225595) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_005ca9f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_005caa8f();
  undefined4 stack0xffffffa8;
  uint uVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float *pfVar9;
  uint uVar10;
  float fVar11;
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define pfStack_70 GHIDRA_FVAR(float *, 0x70)
#define puStack_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
  
  uVar1 = *(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48);
  if ((uVar1 & 0xfffffffc) != 0) {
    uVar1 = 0;
    if (*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) >> 2 != 0) {
      do {
        if (uVar1 / 9 == *(uint *)(param_1 + 0x60)) {
          piVar2 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x48) + uVar1 * 4) + 0x10))((void *)(*(int *)(*(int *)(param_1 + 0x48) + uVar1 * 4)));
        }
        else {
          piVar2 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x48) + uVar1 * 4) + 0x10))((void *)(*(int *)(*(int *)(param_1 + 0x48) + uVar1 * 4)));
        }
        fStack_60 = 1.4013e-45;
        fStack_64 = 8.509975e-39;
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)(*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) >> 2));
    }
    uVar10 = 0;
    iVar3 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 2;
    if (0 < iVar3) {
      piVar2 = *(int **)(param_1 + 0x34);
      do {
        if (*piVar2 == *(int *)(param_1 + 100)) goto LAB_005caa8f;
        uVar10 = uVar10 + 1;
        piVar2 = piVar2 + 1;
      } while ((int)uVar10 < iVar3);
    }
    uVar10 = 0xffffffff;
LAB_005caa8f: ;
    uVar1 = uVar10 * 0x38e38e39;
    if (uVar10 / 9 == *(uint *)(param_1 + 0x60)) {
      if (*(int *)(param_1 + 0x1c) != 0) {
        fStack_60 = 1.4013e-45;
        fStack_64 = 8.510255e-39;
        uVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x7c))((void *)(*(int *)(param_1 + 0x1c)));
      }
      if (((*(int *)(param_1 + 0x14) != 0) && (*(int *)(param_1 + 0x18) != 0)) &&
         (*(int *)(param_1 + 0x20) != 0)) {
        fStack_60 = 1.4013e-45;
        fStack_64 = 8.510322e-39;
        (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x7c))((void *)(*(int *)(param_1 + 0x20) + 4));
        fStack_64 = 1.4013e-45;
        uStack_68 = 1;
        puStack_6c = (undefined4 *)0x5cab5f;
        (**(code **)(**(int **)(param_1 + 0x14) + 0x7c))((void *)(*(int *)(param_1 + 0x14)));
        puStack_6c = (undefined4 *)0x1;
        pfStack_70 = (float *)0x1;
        uStack_74 = 0x5cab6d;
        (**(code **)(**(int **)(param_1 + 0x18) + 0x7c))((void *)(*(int *)(param_1 + 0x18)));
        uStack_74 = 0x5cab74;
        iVar3 = FUN_005ca9c0(param_1);
        uStack_74 = 0x5cab83;
        piVar2 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x48) + iVar3 * 4) + 0x10))((void *)(*(int *)(*(int *)(param_1 + 0x48) + iVar3 * 4)));
        uStack_74 = 0x5cab8e;
        pfVar4 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
        fStack_60 = (pfVar4[2] - *pfVar4) + 3.0;
        uStack_74 = 0x5cabb3;
        piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x14) + 0x10))((void *)(*(int *)(param_1 + 0x14)));
        uStack_74 = 0x5cabbe;
        pfVar6 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        uStack_78 = 0xc0400000;
        uStack_74 = 0;
        puVar7 = (undefined4 *)(**(code **)(*piVar2 + 0xc0))((void *)(piVar2), &stack0xffffffa8);
        pfVar4 = &fStack_64;
        puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0xc4))((void *)(piVar5), pfVar4,*puVar7,puVar7[1]);
        pfStack_70 = (float *)*puVar7;
        puVar7 = &uStack_68;
        puVar8 = (undefined4 *)(**(code **)(*piVar2 + 0xc0))((void *)(piVar2), puVar7,uStack_78,0);
        pfVar9 = (float *)(**(code **)(*piVar5 + 0xc4))((void *)(piVar5), &uStack_74,*puVar8,puVar8[1]);
        fVar11 = *pfVar9;
        iVar3 = (**(code **)(**(int **)(param_1 + 0x14) + 0x34))((void *)(*(int *)(param_1 + 0x14)));
        uStack_74 = *(undefined4 *)(iVar3 + 4);
        puStack_6c = *(undefined4 **)(iVar3 + 0xc);
        uStack_78 = 0;
        pfStack_70 = pfVar4;
        (**(code **)(**(int **)(param_1 + 0x14) + 0x60))((void *)(*(int *)(param_1 + 0x14)), &uStack_78);
        iVar3 = (**(code **)(**(int **)(param_1 + 0x18) + 0x34))((void *)(*(int *)(param_1 + 0x18)));
        uStack_68 = *(undefined4 *)(iVar3 + 4);
        fStack_60 = *(float *)(iVar3 + 0xc);
        fStack_64 = pfVar6[2] - *pfVar6;
        puStack_6c = puVar7;
        (**(code **)(**(int **)(param_1 + 0x18) + 0x60))((void *)(*(int *)(param_1 + 0x18)), &puStack_6c);
        (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x34))((void *)(*(int *)(param_1 + 0x20) + 4));
        fStack_60 = fVar11;
        uVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x60))((void *)(*(int *)(param_1 + 0x20) + 4), &fStack_60);
      }
      if (*(void **)(param_1 + 100) == (void *)0x0) {
        return uVar1;
      }
      fStack_60 = 8.511152e-39;
      uVar1 = FUN_005c2ec0(*(void **)(param_1 + 100),1);
      return uVar1;
    }
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    fStack_60 = 1.4013e-45;
    fStack_64 = 8.510098e-39;
    uVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x7c))((void *)(*(int *)(param_1 + 0x1c)));
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    fStack_60 = 1.4013e-45;
    fStack_64 = 8.510126e-39;
    uVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x7c))((void *)(*(int *)(param_1 + 0x14)));
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    fStack_60 = 1.4013e-45;
    fStack_64 = 8.510154e-39;
    uVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x7c))((void *)(*(int *)(param_1 + 0x18)));
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    fStack_60 = 1.4013e-45;
    fStack_64 = 8.510188e-39;
    uVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x7c))((void *)(*(int *)(param_1 + 0x20) + 4));
  }
  if (*(void **)(param_1 + 100) == (void *)0x0) {
    return uVar1;
  }
  fStack_60 = 8.510216e-39;
  uVar1 = FUN_005c2ec0(*(void **)(param_1 + 100),0);
  return uVar1;
}
#undef uStack_78
#undef uStack_74
#undef pfStack_70
#undef puStack_6c
#undef uStack_68
#undef fStack_64
#undef fStack_60

// FUN_005cadb0 @ 0x005cadb0 (SporeApp(V2).c:225741) [vcall_this]
void FUN_005cadb0(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  *(int *)((int)this + 0x60) = param_1;
  iVar1 = *(int *)((int)this + 0x4c);
  iVar2 = *(int *)((int)this + 0x48);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5aec4b8,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0 < param_1);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5aec4b9,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,param_1 + 1 < (int)(((iVar1 - iVar2 >> 2) + 8U) / 9));
  }
  FUN_005ca9f0((int)this);
  return;
}

// SP_cSPPaletteUI_GetCategoryUI @ 0x005cae30 (SporeApp(V2).c:225765)
undefined4 SP_cSPPaletteUI_GetCategoryUI(void *this, int param_1)
{
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 2)) {
    return *(undefined4 *)(*(int *)((int)this + 0x34) + param_1 * 4);
  }
  return 0;
}

// FUN_005cae60 @ 0x005cae60 (SporeApp(V2).c:225776) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_005cae60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float *pfVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*(int *)(param_1 + 0x10) != 0) && (*(int *)(param_1 + 0x48) != *(int *)(param_1 + 0x4c))) {
    pfVar2 = (float *)(**(code **)(**(int **)(param_1 + 0x10) + 0x38))((void *)(*(int *)(param_1 + 0x10)));
    fVar7 = pfVar2[2] - *pfVar2;
    iVar3 = (**(code **)(**(int **)(param_1 + 0x10) + 0x38))((void *)(*(int *)(param_1 + 0x10)));
    fVar8 = *(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4);
    piVar4 = (int *)(**(code **)(*(int *)**(undefined4 **)(param_1 + 0x48) + 0x10))();
    pfVar2 = (float *)(**(code **)(*piVar4 + 0x34))((void *)(piVar4));
    fStack_24 = pfVar2[2] - *pfVar2;
    piVar4 = (int *)(**(code **)(*(int *)**(undefined4 **)(param_1 + 0x48) + 0x10))();
    iVar3 = (**(code **)(*piVar4 + 0x34))((void *)(piVar4));
    fVar9 = *(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4);
    uVar6 = *(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) >> 2;
    if (9 < uVar6) {
      uVar6 = 9;
    }
    fVar1 = (float)(int)uVar6;
    if ((int)uVar6 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    if (fVar7 < fVar1 * fStack_24) {
      fVar10 = fVar7 / (fVar1 * fStack_24);
      fStack_24 = fVar10 * fStack_24;
      fVar9 = fVar10 * fVar9;
    }
    if (fVar8 < fVar9) {
      fStack_24 = (fVar8 / fVar9) * fStack_24;
      fVar9 = (fVar8 / fVar9) * fVar9;
    }
    fVar10 = (float)(int)(uVar6 + 1);
    if ((int)(uVar6 + 1) < 0) {
      fVar10 = fVar10 + 4.2949673e+09;
    }
    fVar8 = (fVar8 - fVar9) * 0.5;
    iVar3 = *(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) >> 2;
    uVar5 = 0;
    if (0 < iVar3) {
      do {
        piVar4 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x48) + uVar5 * 4) + 0x10))((void *)(*(int *)(*(int *)(param_1 + 0x48) + uVar5 * 4)));
        (**(code **)(*piVar4 + 0x34))((void *)(piVar4));
        fStack_10 = (float)(int)(uVar5 % uVar6 + 1) * ((fVar7 - fVar1 * fStack_24) / fVar10) +
                    (float)(int)(uVar5 % uVar6) * fStack_24;
        fStack_8 = fStack_10 + fStack_24;
        fStack_c = fVar8;
        fStack_4 = fVar8 + fVar9;
        (**(code **)(*piVar4 + 0x60))((void *)(piVar4), &fStack_10);
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < iVar3);
    }
  }
  return;
}
#undef fStack_24
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_005cb060 @ 0x005cb060 (SporeApp(V2).c:225849) [vcall_this]
void FUN_005cb060(void *this, undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  
  if (*(char *)((int)this + 0x68) == '\0') {
    if (*(char *)((int)this + 0x69) != '\0') {
      piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x7bce6e8,'\x01');
      if (piVar1 == (int *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
      }
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x7bcefd0,'\x01');
      SP_cSPPaletteCategoryUI_SetVisibility(*(void **)((int)this + 100),param_1);
      piVar3 = (int *)SP_MessageServer();
      cVar4 = (char)param_1;
      if (cVar4 == '\0') {
        uVar5 = 0x7d11fe0;
      }
      else {
        uVar5 = 0x7d11fe1;
      }
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), uVar5,this,0);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,cVar4 == '\0');
        piVar3 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
        uVar5 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), 0x900,0);
        piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3), uVar5);
        FUN_00807340(piVar3);
      }
      if ((piVar2 != (int *)0x0) &&
         ((**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,cVar4 == '\0'), piVar1 != (int *)0x0)) {
        piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
        piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1), piVar2,0x900,0);
        FUN_00807340(piVar1);
      }
    }
    return;
  }
  *(undefined1 *)((int)this + 0x68) = 0;
  return;
}

// FUN_005cb180 @ 0x005cb180 (SporeApp(V2).c:225900) [vcall_this]
void FUN_005cb180(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x28) != 0) {
    (**(code **)(**(int **)((int)this + 0x28) + 0x7c))((void *)(*(int *)((int)this + 0x28)), 1,param_1);
  }
  FUN_005cb060(this,param_1);
  return;
}

// FUN_005cb1b0 @ 0x005cb1b0 (SporeApp(V2).c:225912) [frame]
undefined4 * FUN_005cb1b0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_1c GHIDRA_FARR(undefined4, [7], 0x1c)
  
  *param_1 = 0;
  param_1[1] = DAT_015168c0;
  param_1[2] = DAT_015168c4;
  param_1[3] = DAT_015168c8;
  param_1[4] = DAT_015168c0;
  param_1[5] = DAT_015168c4;
  param_1[6] = DAT_015168c8;
  if (*(void **)((int)this + 100) != (void *)0x0) {
    puVar1 = FUN_005c2d30(*(void **)((int)this + 100),local_1c);
    puVar3 = param_1;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return param_1;
}
#undef local_1c

// FUN_005cb240 @ 0x005cb240 (SporeApp(V2).c:225941) [ci_lift, vcall_this]
void FUN_005cb240_ghidra(void *this, uint param_1)
{
  void *this_00;
  int iVar1;
  int *piVar2;
  bool bVar3;
  
  if ((-1 < (int)param_1) &&
     ((int)param_1 < *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 2)) {
    bVar3 = *(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 2 != 0;
    if (*(int *)((int)this + 100) != 0) {
      if ((bVar3) && (iVar1 = FUN_005ca9c0((int)this), iVar1 != -1)) {
        (**(code **)(**(int **)(*(int *)((int)this + 0x48) + iVar1 * 4) + 0x28))((void *)(*(int *)(*(int *)((int)this + 0x48) + iVar1 * 4)), 4,0);
      }
      SP_cSPPaletteCategoryUI_SetVisibility(*(void **)((int)this + 100),0);
    }
    this_00 = *(void **)(*(int *)((int)this + 0x34) + param_1 * 4);
    *(void **)((int)this + 100) = this_00;
    SP_cSPPaletteCategoryUI_SetVisibility(this_00,1);
    if (bVar3) {
      (**(code **)(**(int **)(*(int *)((int)this + 0x48) + param_1 * 4) + 0x28))((void *)(*(int *)(*(int *)((int)this + 0x48) + param_1 * 4)), 4,1);
      (**(code **)(**(int **)((int)this + 0x20) + 0x88))((void *)(*(int *)((int)this + 0x20)));
    }
    FUN_005cadb0(this,param_1 / 9);
    FUN_004a88d0(0x38eb66f8);
    FUN_00435f40(0x1d6253c0,0x3597e2da,(float)(int)param_1,0);
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x44ef2b8,this,0);
    DAT_015ed22c = (float)(DAT_015ed22c == 0.0);
    FUN_005ca880();
    FUN_005cb060(this,1);
  }
  return;
}

// FUN_005cb380 @ 0x005cb380 (SporeApp(V2).c:225979)
void FUN_005cb380(void *param_1)
{
  uint uVar1;
  undefined4 local_4;
  
  uVar1 = FUN_005c2940(*(int *)((int)param_1 + 100));
  local_4 = CONCAT31((int3)((uint)param_1 >> 8),(char)uVar1 == '\0');
  FUN_005cb060(param_1,local_4);
  return;
}

// FUN_005cb3b0 @ 0x005cb3b0 (SporeApp(V2).c:225993) [ci_lift, unknown_ret]
undefined4 FUN_005cb3b0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f8458;
  param_1[1] = &PTR_LAB_013f8448;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined1 *)((int)param_1 + 0x69) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005cb420 @ 0x005cb420 (SporeApp(V2).c:226025) [ci_lift, vcall_unknown_this]
void FUN_005cb420_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f8458;
  param_1[1] = &PTR_LAB_013f8448;
  FUN_00ae6970(param_1 + 0x12);
  FUN_005c9c30(param_1 + 0xd);
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 8))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 8))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_005cb480 @ 0x005cb480 (SporeApp(V2).c:226048)
undefined4 * FUN_005cb480(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005cb420(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005cb5a0 @ 0x005cb5a0 (SporeApp(V2).c:226060) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_005cb5a0_ghidra(void *this, int *param_1, int *param_2, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffd0;
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  short *psVar7;
  int *piVar8;
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define aiStack_c GHIDRA_FARR(int, [3], 0xc)
  
  piVar2 = *(int **)((int)this + 0x2c);
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 0x2c) = param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar2 = *(int **)((int)this + 0x30);
  if (param_4 != piVar2) {
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 4))((void *)(param_4));
    }
    *(int **)((int)this + 0x30) = param_4;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)cSPUILayout_cSPUILayout(puVar1);
  }
  piVar4 = *(int **)((int)this + 0xc);
  if (piVar2 != piVar4) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)((int)this + 0xc) = piVar2;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  aiStack_c[0] = param_1[8];
  aiStack_c[1] = 0x510a95b;
  aiStack_c[2] = 0x40464100;
  uVar3 = cSPUILayout_Init(*(void **)((int)this + 0xc),aiStack_c,'\x01',0x5b598fa);
  if ((char)uVar3 != '\0') {
    FUN_008121b0(*(void **)((int)this + 0xc),param_2,'\x01',0x5b598fa);
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),-1,'\x01');
    *(int **)((int)this + 0x28) = piVar2;
    if (piVar2 != (int *)0x0) {
      FUN_00806bf0(piVar2);
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x49afe6a1,'\x01');
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = piVar2 + -1;
    }
    *(int **)((int)this + 0x20) = piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(piVar2[1] + 0x7c))((void *)(piVar2 + 1), 1);
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),-0x457c3b9f,'\x01');
    *(int **)((int)this + 0x14) = piVar2;
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),-0x6f2b5524,'\x01');
    *(int **)((int)this + 0x18) = piVar2;
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5aeff7f,'\x01');
    *(int **)((int)this + 0x1c) = piVar2;
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x72df4cee,'\x01');
    *(int **)((int)this + 0x10) = piVar2;
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),-0x6cfe6244,'\x01');
    *(int **)((int)this + 0x24) = piVar2;
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5aec4b8,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x104))((void *)(piVar2));
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5aec4b9,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x104))((void *)(piVar2));
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x7bce6e8,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x104))((void *)(piVar2));
  }
  iStack_10 = *(int *)(*(int *)((int)this + 0x2c) + 0x10) -
              *(int *)(*(int *)((int)this + 0x2c) + 0xc) >> 2;
  iStack_1c = 0;
  if (0 < iStack_10) {
    do {
      piVar2 = (int *)FUN_005c5de0(*(void **)((int)this + 0x2c),iStack_1c);
      puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xfc,"Editor",0);
      if (puVar1 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_005c3e00(puVar1);
      }
      piStack_14 = piVar4;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
      FUN_005c53c0(piVar4,piVar2,*(int **)((int)this + 0x24),param_4);
      piVar5 = *(int **)((int)this + 0x38);
      if (piVar5 < *(int **)((int)this + 0x3c)) {
        *(int **)((int)this + 0x38) = piVar5 + 1;
        if ((piVar5 != (int *)0x0) && (*piVar5 = (int)piVar4, piVar4 != (int *)0x0)) {
          (**(code **)(*piVar4 + 8))((void *)(piVar4));
        }
      }
      else {
        FUN_005c9f20((void *)((int)this + 0x34),piVar5,(int *)&piStack_14);
      }
      if ((*(int *)((int)this + 0x10) != 0) && (1 < iStack_10)) {
        if (piVar2[0x22] == 0) {
          piVar4 = FUN_00807a50((float *)(piVar2 + 0x1f),3);
        }
        else {
          piVar4 = FUN_00808930((float *)piVar2[0x22],3);
        }
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x44))((void *)(piVar4));
          piVar5 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
          (**(code **)(*piVar5 + 0x104))((void *)(piVar5), this);
          piVar5 = (int *)FUN_009512c0();
          puVar6 = FUN_009512d0(0x68,4,"UI/Tooltip",piVar5);
          if (puVar6 == (uint *)0x0) {
            puVar1 = (undefined4 *)0x0;
          }
          else {
            psVar7 = (short *)SP_cString_c_str((int)(piVar2 + 0x17));
            puVar1 = FUN_00835e30(puVar6,L"Tooltips",0x3754e6c,psVar7,&piStack_14,1,
                                  (short *)&DAT_013f8444,0);
            if (puVar1 != (undefined4 *)0x0) {
              (**(code **)*puVar1)((void *)(puVar1));
            }
          }
          piVar2 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
          (**(code **)(*piVar2 + 0x104))((void *)(piVar2), puVar1);
          piVar2 = (int *)FUN_009512c0();
          puVar6 = FUN_009512d0(0x60,8,"UI/Category Fade",piVar2);
          if (puVar6 == (uint *)0x0) {
            piVar2 = (int *)0x0;
          }
          else {
            piVar2 = FUN_0096f060(puVar6);
            if (piVar2 != (int *)0x0) {
              (**(code **)*piVar2)((void *)(piVar2));
            }
          }
          (**(code **)(piVar2[3] + 0x20))((void *)(piVar2 + 3), 1);
          (**(code **)(piVar2[3] + 0x18))((void *)(piVar2 + 3), 0x3e99999a);
          piVar5 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
          (**(code **)(*piVar5 + 0x104))((void *)(piVar5), piVar2);
          piVar8 = piVar4;
          (**(code **)*piVar4)((void *)(piVar4));
          piVar5 = *(int **)((int)this + 0x4c);
          if (piVar5 < *(int **)((int)this + 0x50)) {
            *(int **)((int)this + 0x4c) = piVar5 + 1;
            if (piVar5 != (int *)0x0) {
              *piVar5 = (int)piVar4;
              (**(code **)*piVar4)((void *)(piVar4));
            }
          }
          else {
            piVar4 = piVar8;
            FUN_006650c0((void *)((int)this + 0x48),piVar5,(int *)&stack0xffffffd0);
          }
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
          if (param_2 != (int *)0x0) {
            (**(code **)(*param_2 + 4))((void *)(param_2));
          }
        }
      }
      if (piStack_14 != (int *)0x0) {
        (**(code **)(*piStack_14 + 0xc))((void *)(piStack_14));
      }
      iStack_1c = iStack_1c + 1;
    } while (iStack_1c < iStack_10);
  }
  FUN_005cae60((int)this);
  *(undefined4 *)((int)this + 0x60) = 0;
  uVar3 = *(uint *)(*(int *)((int)this + 0x2c) + 0x38);
  if (uVar3 == 0xffffffff) {
    uVar3 = 0;
  }
  FUN_005cb240(this,uVar3);
  if (*(void **)((int)this + 100) != (void *)0x0) {
    SP_cSPPaletteCategoryUI_SetVisibility(*(void **)((int)this + 100),1);
  }
  return;
}
#undef iStack_1c
#undef piStack_14
#undef iStack_10
#undef aiStack_c

// FUN_005cba90 @ 0x005cba90 (SporeApp(V2).c:226271) [vcall_this]
void FUN_005cba90(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0x34);
  iVar3 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 2;
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      FUN_005c4e40(*(int *)(*piVar1 + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  FUN_00663430(piVar1,(int *)*piVar1,*(int **)(param_1 + 0x38));
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x5aec4b8,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1);
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x5aec4b9,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1);
    }
    FUN_00811ad0(*(void **)(param_1 + 0xc),'\x01');
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
                    // WARNING: Could not recover jumptable at 0x005cbb67. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_005cbb70 @ 0x005cbb70 (SporeApp(V2).c:226329) [code_label, vcall_this]
undefined4 FUN_005cbb70(byte *param_1, undefined4 param_2, undefined4 *param_3, undefined **param_4)
{
  extern uint LAB_005cbba0();
  extern uint LAB_005cbbd4();
  extern uint LAB_005cbc60();
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  bool bVar9;
  
  pbVar7 = (byte *)GIMG(0x13f84d4);
  pbVar2 = param_1;
  do {
    bVar1 = *pbVar2;
    bVar9 = bVar1 < *pbVar7;
    if (bVar1 != *pbVar7) {
LAB_005cbba0: ;
      iVar3 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_005cbba5;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar9 = bVar1 < pbVar7[1];
    if (bVar1 != pbVar7[1]) goto LAB_005cbba0;
    pbVar2 = pbVar2 + 2;
    pbVar7 = pbVar7 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_005cbba5: ;
  uVar5 = 0;
  if (iVar3 != 0) {
    pcVar8 = "PlayAudio";
    pbVar2 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar9 = bVar1 < (byte)*pcVar8;
      if (bVar1 != *pcVar8) {
LAB_005cbbd4: ;
        iVar3 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_005cbbd9;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar9 = bVar1 < (byte)pcVar8[1];
      if (bVar1 != pcVar8[1]) goto LAB_005cbbd4;
      pbVar2 = pbVar2 + 2;
      pcVar8 = pcVar8 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_005cbbd9: ;
    if (iVar3 != 0) {
      pcVar8 = "GetDirectory";
      do {
        bVar1 = *param_1;
        bVar9 = bVar1 < (byte)*pcVar8;
        if (bVar1 != *pcVar8) {
LAB_005cbc60: ;
          uVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_005cbc65;
        }
        if (bVar1 == 0) break;
        bVar1 = param_1[1];
        bVar9 = bVar1 < (byte)pcVar8[1];
        if (bVar1 != pcVar8[1]) goto LAB_005cbc60;
        param_1 = param_1 + 2;
        pcVar8 = pcVar8 + 2;
      } while (bVar1 != 0);
      uVar6 = 0;
LAB_005cbc65: ;
      if (uVar6 == 0) {
        uVar5 = FUN_00688830(*param_3,param_4);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      return uVar6 & 0xffffff00;
    }
    if (*param_4 == (undefined *)0x0) {
      piVar4 = (int *)EA_Audio_GetSystemAT();
      if (piVar4 != (int *)0x0) {
        uVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
        uVar5 = FUN_00435ed0(*param_3,uVar5);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      uVar5 = FUN_00435ed0(*param_3,0);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    uVar5 = FUN_00435ed0(*param_3,*param_4);
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_005cbc90 @ 0x005cbc90 (SporeApp(V2).c:226425)
void FUN_005cbc90(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f3a68;
  return;
}

// FUN_005cbd30 @ 0x005cbd30 (SporeApp(V2).c:226434) [vcall_this, vcall_this_var]
undefined1 FUN_005cbd30(void *this, undefined4 *param_1)
{
  code *pcVar1;
  
  if ((*(char *)((int)this + 0xc) == '\0') && (*(int *)((int)this + 0x42cc) == 0)) {
    *(undefined4 **)((int)this + 0x42cc) = param_1;
    (**(code **)*param_1)((void *)(param_1));
    FUN_004bd9f0((void *)((int)this + 0x14),*(undefined4 *)((int)this + 0x42cc));
    *(undefined4 *)((int)this + 0x10) = 0;
    *(undefined1 *)((int)this + 0xc) = 1;
    *(undefined1 *)((int)this + 0xd) = 1;
    return 1;
  }
  pcVar1 = *(code **)(*(int *)((int)this + 8) + 0x18);
  *(undefined1 *)((int)this + 0xd) = 0;
  (*pcVar1)((void *)((int)this + 8));
  return *(undefined1 *)((int)this + 0xd);
}

// FUN_005cbd90 @ 0x005cbd90 (SporeApp(V2).c:226456)
char FUN_005cbd90(void *this, void *param_1, size_t param_2)
{
  char cVar1;
  
  if ((*(char *)((int)this + 4) != '\0') && (*(int *)((int)this + 0x42c4) != 0)) {
    cVar1 = FUN_004bdc60((void *)((int)this + 0xc),param_1,param_2,0);
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + param_2;
    *(char *)((int)this + 5) = cVar1;
    return cVar1;
  }
  return '\0';
}

// FUN_005cbdd0 @ 0x005cbdd0 (SporeApp(V2).c:226472) [code_label, vcall_this]
undefined1 FUN_005cbdd0(int param_1)
{
  extern uint LAB_005cbe09();
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  
  if (!((*(char *)(param_1 + 4) == '\0') || (*(char *)(param_1 + 5) == '\0'))) {
    cVar1 = FUN_004bdc60((void *)(param_1 + 0xc),(void *)0x0,0,1);
    *(char *)(param_1 + 5) = cVar1;
    if (cVar1 == '\0') {
  LAB_005cbe09: ;
      uVar2 = 0;
    }
    else {
      uVar3 = FUN_004be5d0(param_1 + 0xc);
      if ((char)uVar3 == '\0') goto LAB_005cbe09;
      uVar2 = 1;
    }
    *(undefined1 *)(param_1 + 5) = uVar2;
  }
  *(undefined1 *)(param_1 + 4) = 0;
  if (*(int **)(param_1 + 0x42c4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x42c4) + 4))((void *)(*(int *)(param_1 + 0x42c4)));
    *(undefined4 *)(param_1 + 0x42c4) = 0;
  }
  FUN_004bdae0((int *)(param_1 + 0xc));
  return *(undefined1 *)(param_1 + 5);
}

// FUN_005cbe40 @ 0x005cbe40 (SporeApp(V2).c:226504)
void FUN_005cbe40(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 1;
  *param_1 = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    *piVar1 = -0x79bdeca9;
    *(undefined4 *)(*param_1 + 4) = 0x3a88;
    iVar2 = *param_1;
    *(undefined4 *)(iVar2 + 0x10) = 8;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(int *)(iVar2 + 0x18) = *(int *)(*param_1 + 4) + -8;
    *(undefined4 **)(iVar2 + 0x1c) = (undefined4 *)(iVar2 + 0x10);
    *(int *)(*param_1 + 8) = *(int *)(*param_1 + 4) + -8;
    *(int **)(*param_1 + 0xc) = (int *)(iVar2 + 0x18);
    return;
  }
  *param_1 = 0;
  return;
}

// FUN_005cbec0 @ 0x005cbec0 (SporeApp(V2).c:226530)
undefined4 * FUN_005cbec0(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013f3a68;
  *param_1 = &PTR_FUN_013f85e0;
  param_1[2] = &PTR_LAB_013f85a4;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  param_1[4] = 0;
  FUN_005cbe40(param_1 + 5);
  param_1[0x10b3] = 0;
  return param_1;
}

// FUN_005cbf00 @ 0x005cbf00 (SporeApp(V2).c:226547)
undefined4 * FUN_005cbf00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((int)this + 8);
  *(undefined ***)this = &PTR_FUN_013f85e0;
  *puVar1 = &PTR_LAB_013f85a4;
  FUN_005cbdd0((int)puVar1);
  if ((*(int *)((int)this + 0x14) != 0) &&
     ((*(uint *)(*(int *)((int)this + 0x14) + 0x10) & 0x40000000) != 0)) {
    FUN_004bca10((int *)((int)this + 0x14));
  }
  *(int *)((int)this + 0x14) = 0;
  *puVar1 = &PTR_FUN_013f3a68;
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005cbf60 @ 0x005cbf60 (SporeApp(V2).c:226571)
undefined4 * FUN_005cbf60(undefined4 *param_1)
{
  FUN_008286d0(param_1);
  *(undefined2 *)(param_1 + 0x25) = 0;
  *param_1 = &PTR_FUN_013f863c;
  param_1[1] = &PTR_LAB_01419e38;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined1 *)((int)param_1 + 0x96) = 1;
  param_1[0x26] = 0;
  FUN_00827fc0(param_1,L"RolloverEditorSellBack",0x40464100);
  return param_1;
}

// FUN_005cbfd0 @ 0x005cbfd0 (SporeApp(V2).c:226593) [ci_lift, regvars, vcall_this]
uint FUN_005cbfd0_ghidra(int param_1)
{
  char cVar1;
  uint uVar2;
  int *piVar3;
  void *pvVar4;
  undefined2 unaff_retaddr;
  
  uVar2 = FUN_00828250(param_1);
  cVar1 = (char)uVar2;
  if (cVar1 != '\0') {
    pvVar4 = (void *)(param_1 + 0xc);
    piVar3 = cSPUILayout_FindWindowByID(pvVar4,0,'\x01');
    *(int **)(param_1 + 0x78) = piVar3;
    uVar2 = 0;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), 0xffffff);
      piVar3 = cSPUILayout_FindWindowByID(pvVar4,0x125f2c4f,'\x01');
      *(int **)(param_1 + 0x7c) = piVar3;
      piVar3 = cSPUILayout_FindWindowByID(pvVar4,0x325f2c75,'\x01');
      *(int **)(param_1 + 0x80) = piVar3;
      piVar3 = cSPUILayout_FindWindowByID(pvVar4,0x70524f6b,'\x01');
      *(int **)(param_1 + 0x8c) = piVar3;
      piVar3 = cSPUILayout_FindWindowByID(pvVar4,-0x4da0d207,'\x01');
      *(int **)(param_1 + 0x90) = piVar3;
      piVar3 = cSPUILayout_FindWindowByID(pvVar4,0x23288a3,'\x01');
      *(int **)(param_1 + 0x84) = piVar3;
      piVar3 = cSPUILayout_FindWindowByID(pvVar4,-0x6da0d23c,'\x01');
      *(undefined2 *)(param_1 + 0x94) = unaff_retaddr;
      *(int **)(param_1 + 0x88) = piVar3;
      uVar2 = (**(code **)(**(int **)(param_1 + 0x78) + 0x10))((void *)(*(int *)(param_1 + 0x78)));
      if (uVar2 == 0) {
        uVar2 = 0x5b598fa;
        pvVar4 = (void *)thunk_FUN_0080fee0();
        piVar3 = (int *)cSPUILayoutManager_GetWorldMainWindow(pvVar4,uVar2);
        uVar2 = (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), *(undefined4 *)(param_1 + 0x78));
      }
    }
    *(undefined1 *)(param_1 + 0x96) = 0;
  }
  return CONCAT31((int3)(uVar2 >> 8),cVar1);
}

// FUN_005cc0e0 @ 0x005cc0e0 (SporeApp(V2).c:226639) [vcall_this]
void FUN_005cc0e0(int param_1)
{
  if ((*(char *)(param_1 + 0x96) == '\0') && (*(int *)(param_1 + 0x78) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x78) + 0x7c))((void *)(*(int *)(param_1 + 0x78)), 1,0);
  }
  return;
}

// FUN_005cc100 @ 0x005cc100 (SporeApp(V2).c:226650) [regvars, vcall_this]
uint FUN_005cc100(int param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if ((*(char *)(param_1 + 0x96) == '\0') && (*(int *)(param_1 + 0x78) != 0)) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x78) + 0x28))((void *)(*(int *)(param_1 + 0x78)));
    return uVar1 & 1;
  }
  return in_EAX & 0xffffff00;
}

// FUN_005cc120 @ 0x005cc120 (SporeApp(V2).c:226665) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this]
void FUN_005cc120_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x90);
  undefined4 stack0xffffff40;
  undefined4 stack0xffffff44;
  undefined4 stack0xffffff48;
  int *piVar1;
  int iVar2;
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define auStack_88 GHIDRA_FARR(uint, [10], 0x88)
#define awStack_60 GHIDRA_FARR(wchar_t, [24], 0x60)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
  
  *(int *)((int)this + 0x98) = param_2;
  if (*(char *)((int)this + 0x96) != '\0') {
    (**(code **)(*(int *)this + 0x28))((void *)(this));
  }
  if ((((*(int *)((int)this + 0x78) != 0) && (*(int *)((int)this + 0x80) != 0)) &&
      (*(int *)((int)this + 0x7c) != 0)) &&
     (((*(int *)((int)this + 0x84) != 0 && (*(int *)((int)this + 0x88) != 0)) &&
      ((*(int **)((int)this + 0x8c) != (int *)0x0 && (*(int *)((int)this + 0x90) != 0)))))) {
    (**(code **)(**(int **)((int)this + 0x8c) + 0x80))((void *)(*(int *)((int)this + 0x8c)));
    (**(code **)(**(int **)((int)this + 0x90) + 0x80))((void *)(*(int *)((int)this + 0x90)));
    piVar1 = (int *)FUN_005994b0(*(int **)((int)this + 0x8c));
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    piVar1 = (int *)FUN_005994b0(*(int **)((int)this + 0x90));
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    auStack_88[0] = (uint)*(ushort *)((int)this + 0x94);
    FUN_008822e0((double)*(int *)((int)this + 0x98),awStack_60,0x28,((int)GIMG(0x13ec5a0)),(int *)auStack_88);
    (**(code **)(**(int **)((int)this + 0x84) + 0x80))((void *)(*(int *)((int)this + 0x84)));
    (**(code **)(**(int **)((int)this + 0x88) + 0x80))((void *)(*(int *)((int)this + 0x88)));
    piVar1 = (int *)FUN_005994b0(*(int **)((int)this + 0x84));
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    piVar1 = (int *)FUN_005994b0(*(int **)((int)this + 0x88));
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    (**(code **)(**(int **)((int)this + 0x8c) + 0x38))((void *)(*(int *)((int)this + 0x8c)));
    (**(code **)(**(int **)((int)this + 0x84) + 0x38))((void *)(*(int *)((int)this + 0x84)));
    iVar2 = (**(code **)(**(int **)((int)this + 0x8c) + 0x34))((void *)(*(int *)((int)this + 0x8c)));
    auStack_88[0] = *(uint *)(iVar2 + 8);
    (**(code **)(**(int **)((int)this + 0x84) + 100))((void *)(*(int *)((int)this + 0x84)));
    (**(code **)(**(int **)((int)this + 0x88) + 100))((void *)(*(int *)((int)this + 0x88)), fStack_90 + 7.0,0x40e00000);
    (**(code **)(**(int **)((int)this + 0x78) + 0x34))((void *)(*(int *)((int)this + 0x78)));
    (**(code **)(**(int **)((int)this + 0x7c) + 0x34))((void *)(*(int *)((int)this + 0x7c)));
    (**(code **)(**(int **)((int)this + 0x84) + 0x34))((void *)(*(int *)((int)this + 0x84)));
    (**(code **)(**(int **)((int)this + 0x7c) + 0x60))((void *)(*(int *)((int)this + 0x7c)), &stack0xffffff48);
    (**(code **)(**(int **)((int)this + 0x80) + 0x60))((void *)(*(int *)((int)this + 0x80)), &stack0xffffff44);
    (**(code **)(**(int **)((int)this + 0x78) + 0x60))((void *)(*(int *)((int)this + 0x78)), &stack0xffffff40);
    (**(code **)(**(int **)((int)this + 0x84) + 0x5c))
              ((void *)(*(int *)((int)this + 0x84)), (-(uint)((uStack_30 & 0xff) != 0) & 0xffff) - 0x10000);
    (**(code **)(**(int **)((int)this + 0x7c) + 0x7c))((void *)(*(int *)((int)this + 0x7c)), 1,uStack_30);
    (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 1,(char)uStack_30 == '\0');
    (**(code **)(**(int **)((int)this + 0x8c) + 0x90))((void *)(*(int *)((int)this + 0x8c)));
    (**(code **)(**(int **)((int)this + 0x90) + 0x90))((void *)(*(int *)((int)this + 0x90)));
    (**(code **)(**(int **)((int)this + 0x84) + 0x90))((void *)(*(int *)((int)this + 0x84)));
    (**(code **)(**(int **)((int)this + 0x88) + 0x90))((void *)(*(int *)((int)this + 0x88)));
    (**(code **)(**(int **)((int)this + 0x78) + 0x7c))((void *)(*(int *)((int)this + 0x78)), 1,1);
  }
  return;
}
#undef fStack_90
#undef auStack_88
#undef awStack_60
#undef uStack_30

// FUN_005cc520 @ 0x005cc520 (SporeApp(V2).c:226724)
undefined4 * FUN_005cc520(undefined4 *param_1)
{
  FUN_00801280(param_1);
  *(undefined2 *)(param_1 + 0x27) = 0;
  *param_1 = &PTR_thunk_FUN_00c6a960_013f8708;
  param_1[1] = &PTR_LAB_013f7a10;
  param_1[0x1e] = &PTR_LAB_013f86ec;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *(undefined1 *)((int)param_1 + 0x9e) = 1;
  param_1[0x28] = 0;
  FUN_00827fc0(param_1,L"RolloverEditorSellBack",0x40464100);
  return param_1;
}

// FUN_005cc5a0 @ 0x005cc5a0 (SporeApp(V2).c:226747) [ci_lift, regvars, vcall_this]
uint FUN_005cc5a0_ghidra(int param_1)
{
  void *this;
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined2 unaff_retaddr;
  
  piVar2 = (int *)FUN_00828250(param_1);
  cVar1 = (char)piVar2;
  if (cVar1 != '\0') {
    this = (void *)(param_1 + 0xc);
    piVar3 = cSPUILayout_FindWindowByID(this,0,'\x01');
    *(int **)(param_1 + 0x80) = piVar3;
    piVar2 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), 0xffffff);
      piVar2 = cSPUILayout_FindWindowByID(this,0x125f2c4f,'\x01');
      *(int **)(param_1 + 0x84) = piVar2;
      piVar2 = cSPUILayout_FindWindowByID(this,0x325f2c75,'\x01');
      *(int **)(param_1 + 0x88) = piVar2;
      piVar2 = cSPUILayout_FindWindowByID(this,0x70524f6b,'\x01');
      *(int **)(param_1 + 0x94) = piVar2;
      piVar2 = cSPUILayout_FindWindowByID(this,-0x4da0d207,'\x01');
      *(int **)(param_1 + 0x98) = piVar2;
      piVar2 = cSPUILayout_FindWindowByID(this,0x23288a3,'\x01');
      *(int **)(param_1 + 0x8c) = piVar2;
      piVar2 = cSPUILayout_FindWindowByID(this,-0x6da0d23c,'\x01');
      *(int **)(param_1 + 0x90) = piVar2;
      *(undefined2 *)(param_1 + 0x9c) = unaff_retaddr;
    }
    *(undefined1 *)(param_1 + 0x9e) = 0;
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),cVar1);
}

// FUN_005cc680 @ 0x005cc680 (SporeApp(V2).c:226786)
void FUN_005cc680(int param_1)
{
  *(undefined1 *)(param_1 + 0x9e) = 1;
  FUN_00828be0(param_1);
  return;
}

// FUN_005cc690 @ 0x005cc690 (SporeApp(V2).c:226796) [vcall_this]
void FUN_005cc690(int param_1)
{
  if ((*(char *)(param_1 + 0x9e) == '\0') && (*(int *)(param_1 + 0x80) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x80) + 0x7c))((void *)(*(int *)(param_1 + 0x80)), 1,0);
  }
  return;
}

// FUN_005cc6c0 @ 0x005cc6c0 (SporeApp(V2).c:226807) [regvars, vcall_this]
uint FUN_005cc6c0(int param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if ((*(char *)(param_1 + 0x9e) == '\0') && (*(int *)(param_1 + 0x80) != 0)) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x80) + 0x28))((void *)(*(int *)(param_1 + 0x80)));
    return uVar1 & 1;
  }
  return in_EAX & 0xffffff00;
}

// FUN_005cc730 @ 0x005cc730 (SporeApp(V2).c:226822)
undefined4 * FUN_005cc730(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_008011f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005cc750 @ 0x005cc750 (SporeApp(V2).c:226834) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this]
void FUN_005cc750_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x90);
  undefined4 stack0xffffff38;
  undefined4 stack0xffffff3c;
  undefined4 stack0xffffff40;
  int *piVar1;
  int iVar2;
  float unaff_EDI;
#define auStack_90 GHIDRA_FARR(uint, [10], 0x90)
#define awStack_68 GHIDRA_FARR(wchar_t, [24], 0x68)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
  
  *(int *)((int)this + 0xa0) = param_2;
  if (*(char *)((int)this + 0x9e) != '\0') {
    (**(code **)(*(int *)this + 0x28))((void *)(this));
  }
  if ((((*(int *)((int)this + 0x80) != 0) && (*(int *)((int)this + 0x88) != 0)) &&
      (*(int *)((int)this + 0x84) != 0)) &&
     (((*(int *)((int)this + 0x8c) != 0 && (*(int *)((int)this + 0x90) != 0)) &&
      ((*(int **)((int)this + 0x94) != (int *)0x0 && (*(int *)((int)this + 0x98) != 0)))))) {
    (**(code **)(**(int **)((int)this + 0x94) + 0x80))((void *)(*(int *)((int)this + 0x94)));
    (**(code **)(**(int **)((int)this + 0x98) + 0x80))((void *)(*(int *)((int)this + 0x98)));
    piVar1 = (int *)FUN_005994b0(*(int **)((int)this + 0x94));
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    piVar1 = (int *)FUN_005994b0(*(int **)((int)this + 0x98));
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    piVar1 = (int *)FUN_005994b0(*(int **)((int)this + 0x94));
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    piVar1 = (int *)FUN_005994b0(*(int **)((int)this + 0x98));
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    auStack_90[0] = (uint)*(ushort *)((int)this + 0x9c);
    FUN_008822e0((double)*(int *)((int)this + 0xa0),awStack_68,0x28,((int)GIMG(0x13ec5a0)),(int *)auStack_90);
    (**(code **)(**(int **)((int)this + 0x8c) + 0x80))((void *)(*(int *)((int)this + 0x8c)));
    (**(code **)(**(int **)((int)this + 0x90) + 0x80))((void *)(*(int *)((int)this + 0x90)));
    piVar1 = (int *)FUN_005994b0(*(int **)((int)this + 0x8c));
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    piVar1 = (int *)FUN_005994b0(*(int **)((int)this + 0x90));
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    (**(code **)(**(int **)((int)this + 0x94) + 0x38))((void *)(*(int *)((int)this + 0x94)));
    (**(code **)(**(int **)((int)this + 0x8c) + 0x38))((void *)(*(int *)((int)this + 0x8c)));
    iVar2 = (**(code **)(**(int **)((int)this + 0x94) + 0x34))((void *)(*(int *)((int)this + 0x94)));
    auStack_90[0] = *(uint *)(iVar2 + 8);
    (**(code **)(**(int **)((int)this + 0x8c) + 100))((void *)(*(int *)((int)this + 0x8c)));
    (**(code **)(**(int **)((int)this + 0x90) + 100))((void *)(*(int *)((int)this + 0x90)), unaff_EDI + 9.0,0x40e00000);
    (**(code **)(**(int **)((int)this + 0x80) + 0x34))((void *)(*(int *)((int)this + 0x80)));
    (**(code **)(**(int **)((int)this + 0x84) + 0x34))((void *)(*(int *)((int)this + 0x84)));
    (**(code **)(**(int **)((int)this + 0x8c) + 0x34))((void *)(*(int *)((int)this + 0x8c)));
    (**(code **)(**(int **)((int)this + 0x84) + 0x60))((void *)(*(int *)((int)this + 0x84)), &stack0xffffff40);
    (**(code **)(**(int **)((int)this + 0x88) + 0x60))((void *)(*(int *)((int)this + 0x88)), &stack0xffffff3c);
    (**(code **)(**(int **)((int)this + 0x80) + 0x60))((void *)(*(int *)((int)this + 0x80)), &stack0xffffff38);
    (**(code **)(**(int **)((int)this + 0x84) + 0x38))((void *)(*(int *)((int)this + 0x84)));
    (**(code **)(**(int **)((int)this + 0x88) + 0x38))((void *)(*(int *)((int)this + 0x88)));
    (**(code **)(**(int **)((int)this + 0x8c) + 0x5c))
              ((void *)(*(int *)((int)this + 0x8c)), (-(uint)((uStack_38 & 0xff) != 0) & 0xffff) - 0x10000);
    (**(code **)(**(int **)((int)this + 0x84) + 0x7c))((void *)(*(int *)((int)this + 0x84)), 1,uStack_38);
    (**(code **)(**(int **)((int)this + 0x88) + 0x7c))((void *)(*(int *)((int)this + 0x88)), 1,(char)uStack_38 == '\0');
    (**(code **)(**(int **)((int)this + 0x94) + 0x90))((void *)(*(int *)((int)this + 0x94)));
    (**(code **)(**(int **)((int)this + 0x98) + 0x90))((void *)(*(int *)((int)this + 0x98)));
    (**(code **)(**(int **)((int)this + 0x8c) + 0x90))((void *)(*(int *)((int)this + 0x8c)));
    (**(code **)(**(int **)((int)this + 0x90) + 0x90))((void *)(*(int *)((int)this + 0x90)));
    (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 1,1);
  }
  return;
}
#undef auStack_90
#undef awStack_68
#undef uStack_38

// FUN_005ccbb0 @ 0x005ccbb0 (SporeApp(V2).c:226899)
undefined4 * FUN_005ccbb0(undefined4 *param_1)
{
  FUN_006b5870(param_1);
  *param_1 = &PTR_FUN_013f8798;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_00579a90(param_1 + 2,L"UnsetName");
  param_1[6] = &_Src_01667bac;
  param_1[7] = &_Src_01667bac;
  param_1[8] = &DAT_01667bae;
  param_1[0x1a] = &_Src_01667bac;
  param_1[0x1b] = &_Src_01667bac;
  param_1[0x1c] = &DAT_01667bae;
  return param_1;
}

// FUN_005ccc00 @ 0x005ccc00 (SporeApp(V2).c:226919)
void FUN_005ccc00(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013f8798;
  iVar1 = param_1[0x1a];
  if ((2 < (int)(param_1[0x1c] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[6];
  if ((2 < (int)(param_1[8] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[2];
  if ((2 < (int)(param_1[4] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_005725a0(param_1);
  return;
}

// FUN_005ccc70 @ 0x005ccc70 (SporeApp(V2).c:226943)
undefined4 * FUN_005ccc70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005ccc00(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005ccc90 @ 0x005ccc90 (SporeApp(V2).c:226955) [frame]
undefined4 FUN_005ccc90(void *this, ushort *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0xc0);
  double dVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
#define local_c0 GHIDRA_FARR(wchar_t, [63], 0xc0)
#define local_42 GHIDRA_FVAR(undefined2, 0x42)
  
  uVar2 = EA_Hash_FNV1_String16(param_1,0x811c9dc5,1);
  if (uVar2 < 0x4c770a97) {
    if (uVar2 == 0x4c770a96) {
      puVar5 = (undefined4 *)((int)this + 0x18);
LAB_005ccf30: ;
      if (puVar5 != param_2) {
        piVar4 = FUN_00423650(param_2,(void *)*puVar5,(undefined2 *)puVar5[1]);
        return CONCAT31((int3)((uint)piVar4 >> 8),1);
      }
      goto LAB_005cd122;
    }
    if (uVar2 < 0x2c681635) {
      if (uVar2 == 0x2c681634) {
        FUN_005c3d90(param_2,&DAT_013ec468);
        dVar1 = (double)*(int *)((int)this + 0x44);
        if (*(int *)((int)this + 0x44) < 0) {
          dVar1 = dVar1 + 4294967296.0;
        }
        FUN_00881ea0(dVar1,local_c0,0x40,0);
        local_42 = 0;
        uVar3 = FUN_005c3d90(param_2,local_c0);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      if (uVar2 < 0x123e4a37) {
        if (uVar2 == 0x123e4a36) {
          FUN_005c3d90(param_2,&DAT_013ec468);
          dVar1 = (double)*(int *)((int)this + 0x28);
          if (*(int *)((int)this + 0x28) < 0) {
            dVar1 = dVar1 + 4294967296.0;
          }
          FUN_00881ea0(dVar1,local_c0,0x40,0);
          local_42 = 0;
          uVar3 = FUN_005c3d90(param_2,local_c0);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        if (uVar2 == 0x378e33c) {
          FUN_005c3d90(param_2,&DAT_013ec468);
          dVar1 = (double)*(int *)((int)this + 0x34);
          if (*(int *)((int)this + 0x34) < 0) {
            dVar1 = dVar1 + 4294967296.0;
          }
          FUN_00881ea0(dVar1,local_c0,0x40,0);
          local_42 = 0;
          uVar3 = FUN_005c3d90(param_2,local_c0);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        if (uVar2 != 0x5528f5a) {
          return uVar2 & 0xffffff00;
        }
        FUN_005c3d90(param_2,&DAT_013ec468);
        dVar1 = (double)*(int *)((int)this + 0x30);
        iVar7 = *(int *)((int)this + 0x30);
      }
      else {
        if (uVar2 != 0x12952639) return uVar2 & 0xffffff00;
        FUN_005c3d90(param_2,&DAT_013ec468);
        dVar1 = (double)*(int *)((int)this + 0x54);
        iVar7 = *(int *)((int)this + 0x54);
      }
    }
    else {
      if (0x3e3b70e9 < uVar2) {
        if (uVar2 == 0x3ec5c09c) {
          FUN_005c3d90(param_2,&DAT_013ec468);
          dVar1 = (double)*(int *)((int)this + 0x48);
          if (*(int *)((int)this + 0x48) < 0) {
            dVar1 = dVar1 + 4294967296.0;
          }
          FUN_00881ea0(dVar1,local_c0,0x40,0);
          local_42 = 0;
          uVar3 = FUN_005c3d90(param_2,local_c0);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        return uVar2 & 0xffffff00;
      }
      if (uVar2 != 0x3e3b70e9) {
        if (uVar2 != 0x2eb181ff) {
          if (uVar2 == 0x2f199e6e) {
            uVar3 = FUN_005c3d90(param_2,*(short **)((int)this + 0x40));
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
          return uVar2 & 0xffffff00;
        }
        FUN_005c3d90(param_2,&DAT_013ec468);
        iVar7 = *(int *)((int)this + 100);
        iVar6 = iVar7 >> 0x1f;
        goto LAB_005cce8a;
      }
      FUN_005c3d90(param_2,&DAT_013ec468);
      dVar1 = (double)*(int *)((int)this + 0x50);
      iVar7 = *(int *)((int)this + 0x50);
    }
  }
  else if (uVar2 < 0xd7f0f12e) {
    if (uVar2 == 0xd7f0f12d) {
      puVar5 = (undefined4 *)((int)this + 8);
      goto LAB_005ccf30;
    }
    if (0x9b8bc62e < uVar2) {
      if (uVar2 != 0xb90a7c17) return uVar2 & 0xffffff00;
      FUN_005c3d90(param_2,&DAT_013ec468);
      iVar7 = *(int *)((int)this + 0x60);
      iVar6 = 0;
LAB_005cce8a: ;
      FUN_00881ae0(iVar7,iVar6,local_c0,0x40);
LAB_005cce92: ;
      local_42 = 0;
      uVar3 = FUN_005c3d90(param_2,local_c0);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    if (uVar2 == 0x9b8bc62e) {
      uVar3 = FUN_005c3d90(param_2,*(short **)((int)this + 0x5c));
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    if (uVar2 != 0x78c71409) {
      if (uVar2 == 0x8074d8d6) {
        puVar5 = FUN_0057cb60(param_2,(undefined4 *)((int)this + 0x68));
        return CONCAT31((int3)((uint)puVar5 >> 8),1);
      }
      return uVar2 & 0xffffff00;
    }
    FUN_005c3d90(param_2,&DAT_013ec468);
    dVar1 = (double)*(int *)((int)this + 0x3c);
    iVar7 = *(int *)((int)this + 0x3c);
  }
  else if (uVar2 < 0xe0ebb94c) {
    if (uVar2 == 0xe0ebb94b) {
      FUN_005c3d90(param_2,&DAT_013ec468);
      dVar1 = (double)*(int *)((int)this + 0x38);
      if (*(int *)((int)this + 0x38) < 0) {
        dVar1 = dVar1 + 4294967296.0;
      }
      FUN_00881ea0(dVar1,local_c0,0x40,0);
      goto LAB_005cce92;
    }
    if (uVar2 == 0xdd2e337d) {
      FUN_005c3d90(param_2,&DAT_013ec468);
      dVar1 = (double)*(int *)((int)this + 0x58);
      if (*(int *)((int)this + 0x58) < 0) {
        dVar1 = dVar1 + 4294967296.0;
      }
      FUN_00881ea0(dVar1,local_c0,0x40,0);
      local_42 = 0;
      uVar3 = FUN_005c3d90(param_2,local_c0);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    if (uVar2 != 0xdec2041a) return uVar2 & 0xffffff00;
    FUN_005c3d90(param_2,&DAT_013ec468);
    dVar1 = (double)*(int *)((int)this + 0x4c);
    iVar7 = *(int *)((int)this + 0x4c);
  }
  else {
    if (uVar2 != 0xea2eddc2) return uVar2 & 0xffffff00;
    FUN_005c3d90(param_2,&DAT_013ec468);
    dVar1 = (double)*(int *)((int)this + 0x2c);
    iVar7 = *(int *)((int)this + 0x2c);
  }
  if (iVar7 < 0) {
    dVar1 = dVar1 + 4294967296.0;
  }
  FUN_00881ea0(dVar1,local_c0,0x40,0);
  local_42 = 0;
  puVar5 = (undefined4 *)FUN_005c3d90(param_2,local_c0);
LAB_005cd122: ;
  return CONCAT31((int3)((uint)puVar5 >> 8),1);
}
#undef local_c0
#undef local_42

// FUN_005cd130 @ 0x005cd130 (SporeApp(V2).c:227138)
void FUN_005cd130(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 8),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  return;
}

// FUN_005cd160 @ 0x005cd160 (SporeApp(V2).c:227156)
void FUN_005cd160(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x18),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  return;
}

// FUN_005cd190 @ 0x005cd190 (SporeApp(V2).c:227174) [frame]
void FUN_005cd190(undefined4 param_1, void *param_2, int param_3_)
{
  GHIDRA_FRAME(0x118);
  char param_3 = (char)param_3_;
  short sVar1;
  short *psVar2;
  int iVar3;
  wchar_t *pwVar4;
  short *psVar5;
#define local_114 GHIDRA_FARR(int, [5], 0x114)
#define local_100 GHIDRA_FVAR(wchar_t, 0x100)
#define local_fe GHIDRA_FARR(wchar_t, [127], 0xfe)
  
  if (param_3 == '\0') {
    iVar3 = 1;
    switch(param_1) {
    case 1: ;
      iVar3 = 7;
      break;
    case 3: ;
      iVar3 = 2;
      break;
    case 4: ;
      iVar3 = 3;
      break;
    case 5: ;
      iVar3 = 4;
      break;
    case 6: ;
      iVar3 = 5;
      break;
    case 7: ;
      iVar3 = 6;
    }
    iVar3 = FUN_00880910(0xb,iVar3,&local_100,0x80,(int *)&PTR_DAT_01517d44);
    if (iVar3 != -1) {
      pwVar4 = &local_100;
      while (local_100 != L'\0') {
        pwVar4 = pwVar4 + 1;
        local_100 = *pwVar4;
      }
      FUN_00423650(param_2,&local_100,local_fe + ((int)pwVar4 - (int)&local_100 >> 1) + -1);
    }
    return;
  }
  FUN_006b5060(local_114);
  switch(param_1) {
  case 1: ;
    iVar3 = 0x5b175e8;
    break;
  case 2: ;
    iVar3 = 0x5b175e9;
    break;
  case 3: ;
    iVar3 = 0x5b175ea;
    break;
  case 4: ;
    iVar3 = 0x5b175eb;
    break;
  case 5: ;
    iVar3 = 0x5b175ec;
    break;
  case 6: ;
    iVar3 = 0x5b175ed;
    break;
  case 7: ;
    iVar3 = 0x5b175ee;
    break;
  default: ;
    goto switchD_005cd1b9_default;
  }
  FUN_006b54b0(local_114,0x7c6511a1,iVar3);
switchD_005cd1b9_default: ;
  psVar2 = (short *)SP_cString_c_str((int)local_114);
  sVar1 = *psVar2;
  psVar5 = psVar2;
  while (sVar1 != 0) {
    psVar5 = psVar5 + 1;
    sVar1 = *psVar5;
  }
  FUN_00423650(param_2,psVar2,psVar2 + ((int)psVar5 - (int)psVar2 >> 1));
  SP_cString_cString(local_114);
  return;
}
#undef local_114
#undef local_100
#undef local_fe

// FUN_005cd340 @ 0x005cd340 (SporeApp(V2).c:227260) [ci_lift, code_label, frame, regvars]
#undef DAT_015ee298
#define DAT_015ee298 (*(int * *)GIMG(0x15ee298))
undefined4 FUN_005cd340_ghidra(int param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x138);
  extern uint LAB_005cd618();
  uint in_EAX;
  short *psVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int iVar12;
  undefined8 *puVar13;
  char cVar14;
#define local_138 GHIDRA_FVAR(undefined8, 0x138)
#define local_130 GHIDRA_FVAR(undefined2 *, 0x130)
#define local_124 GHIDRA_FVAR(longlong, 0x124)
#define local_11c GHIDRA_FVAR(uint, 0x11c)
#define local_118 GHIDRA_FVAR(uint, 0x118)
#define local_114 GHIDRA_FARR(int, [5], 0x114)
#define local_100 GHIDRA_FARR(wchar_t, [128], 0x100)
  
  if ((param_2 < 0) || ((param_2 < 1 && (param_1 == 0)))) {
    return in_EAX & 0xffffff00;
  }
  FUN_0092e3d0(&local_11c,2);
  local_124 = FUN_0092e5a0();
  local_124 = local_124 + CONCAT44(param_2,param_1);
  uVar5 = (uint)local_124;
  uVar6 = (uint)((ulonglong)local_124 >> 0x20);
  uVar4 = local_11c - uVar5;
  uVar3 = (local_118 - uVar6) - (uint)(local_11c < uVar5);
  local_138 = __alldiv(local_11c,local_118,0x93a80,0);
  lVar7 = __alldiv(uVar5,uVar6,0x93a80,0);
  uVar2 = (undefined4)lVar7;
  if ((undefined2 *)*param_3 != (undefined2 *)param_3[1]) {
    *(undefined2 *)*param_3 = 0;
    param_3[1] = *param_3;
  }
  if ((int)uVar3 < 1) {
    if ((int)uVar3 < 0) goto LAB_005cd618;
    if ((int)uVar3 < 1) {
      if (((int)uVar3 < 0) || (uVar4 < 0x3c)) {
        *(uint *)(DAT_015ee298 + 0x44) = uVar4;
        FUN_006b5060((undefined4 *)&local_138);
        iVar12 = 0x5b175f0;
        goto LAB_005cd48c;
      }
      if ((int)uVar3 < 1) {
        if (((int)uVar3 < 0) || (uVar4 < 0xe10)) {
          uVar8 = __alldiv(uVar4,uVar3,0x3c,0);
          *(int *)(DAT_015ee298 + 0x48) = (int)uVar8;
          FUN_006b5060((undefined4 *)&local_138);
          iVar12 = 0x5b175f1;
LAB_005cd48c: ;
          FUN_006b54b0(&local_138,0x7c6511a1,iVar12);
          psVar1 = (short *)SP_cString_c_str((int)&local_138);
          FUN_005c3d90(param_3,psVar1);
          uVar2 = SP_cString_cString((int *)&local_138);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        if (((int)uVar3 < 1) && (((int)uVar3 < 0 || (uVar4 < 0x15180)))) {
          uVar8 = __alldiv(uVar4,uVar3,0xe10,0);
          *(int *)(DAT_015ee298 + 0x4c) = (int)uVar8;
          FUN_006b5060((undefined4 *)&local_138);
          iVar12 = 0x5b175f2;
          goto LAB_005cd48c;
        }
      }
    }
  }
  if (lVar7 == local_138) {
    local_138 = 0x1667bac01667bac;
    cVar14 = '\0';
    puVar13 = &local_138;
    local_130 = &DAT_01667bae;
    uVar9 = FUN_0092df80(&local_124,7);
    FUN_005cd190((int)uVar9,puVar13,cVar14);
    FUN_0041e050(param_3,&DAT_013f5c04);
    uVar2 = FUN_00933960((int *)&local_138);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  if (lVar7 == CONCAT44(GHIDRA_PART(uint, local_138, 4) - (uint)((int)local_138 == 0),(int)local_138 + -1)) {
    cVar14 = '\x01';
    puVar13 = &local_138;
    local_138 = 0x1667bac01667bac;
    local_130 = &DAT_01667bae;
    uVar9 = FUN_0092df80(&local_124,7);
    FUN_005cd190((int)uVar9,puVar13,cVar14);
    *(int *)(DAT_015ee298 + 0x40) = (int)local_138;
    FUN_006b5060(local_114);
    FUN_006b54b0(local_114,0x7c6511a1,0x5b175ef);
    psVar1 = (short *)SP_cString_c_str((int)local_114);
    FUN_005c3d90(param_3,psVar1);
    SP_cString_cString(local_114);
    uVar2 = FUN_00933960((int *)&local_138);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  uVar9 = FUN_0092df80(&local_124,2);
  uVar10 = FUN_0092df80(&local_124,6);
  uVar11 = FUN_0092df80(&local_124,1);
  iVar12 = FUN_00881720((long)uVar10,(long)uVar9,(int)uVar11,local_100,0x80,0);
  if (iVar12 == -1) {
    return 0xffffff00;
  }
  uVar2 = FUN_005c3d90(param_3,local_100);
LAB_005cd618: ;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_138
#undef local_130
#undef local_124
#undef local_11c
#undef local_118
#undef local_114
#undef local_100
#undef DAT_015ee298
#define DAT_015ee298 (*(int *)GIMG(0x15ee298))

// FUN_005cd670 @ 0x005cd670 (SporeApp(V2).c:227376) [frame]
void FUN_005cd670(undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
  fVar1 = (float)param_1[param_2 * 4 + 2];
  fVar8 = (float)param_1[param_2 * 4 + 1];
  fVar2 = (float)param_1[param_2 * 4];
  pfVar7 = (float *)(param_1 + param_2 * 4);
  local_20[2] = 0.0;
  local_20[1] = 0.0;
  local_20[0] = 0.0;
  local_20[3] = 0.0;
  local_20[param_2] = 1.0;
  if (fVar1 * local_20[2] + fVar8 * local_20[1] + fVar2 * local_20[0] < 1e-06) {
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[0xb] = 0;
    *param_1 = 0x3f800000;
    param_1[5] = 0x3f800000;
    param_1[10] = 0x3f800000;
    return;
  }
  iVar6 = (param_2 + 1) % 3;
  pfVar7[2] = local_20[2];
  *pfVar7 = local_20[0];
  pfVar7[1] = local_20[1];
  pfVar7[3] = local_20[3];
  pfVar5 = (float *)(param_1 + iVar6 * 4);
  param_1[param_2 + iVar6 * 4] = 0;
  fVar1 = pfVar5[1];
  fVar8 = *pfVar5;
  fVar2 = pfVar5[2];
  fVar9 = fVar8 * fVar8 + fVar1 * fVar1 + fVar2 * fVar2;
  if (fVar9 == 0.0) {
    fVar9 = 0.0;
  }
  else {
    fVar9 = 1.0 / SQRT(fVar9);
  }
  pfVar5[2] = fVar2 * fVar9;
  fVar8 = fVar8 * fVar9;
  *pfVar5 = fVar8;
  pfVar5[3] = pfVar5[3] * fVar9;
  pfVar5[1] = fVar1 * fVar9;
  fVar1 = *pfVar7;
  fVar2 = pfVar7[2];
  fVar9 = pfVar5[2];
  fVar3 = pfVar7[1];
  fVar4 = pfVar5[1];
  pfVar7 = (float *)(param_1 + ((param_2 + 2) % 3) * 4);
  *pfVar7 = fVar3 * pfVar5[2] - fVar4 * fVar2;
  pfVar7[1] = fVar8 * fVar2 - fVar1 * fVar9;
  pfVar7[2] = fVar4 * fVar1 - fVar3 * fVar8;
  pfVar7[3] = 0.0;
  return;
}
#undef local_20

// FUN_005cd870 @ 0x005cd870 (SporeApp(V2).c:227451)
void FUN_005cd870(void *this, double param_1_, double param_2_, float *param_3, float *param_4)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  
  fVar1 = ((param_1 + param_2) * 0.5) / *(float *)((int)this + 0x98);
  if (fVar1 <= 0.0) {
    fVar1 = 0.0;
  }
  if (1.0 <= fVar1) {
    fVar1 = 1.0;
  }
  fVar1 = (*(float *)((int)this + 0x94) - *(float *)((int)this + 0x90)) * (1.0 - fVar1) +
          *(float *)((int)this + 0x90);
  *param_3 = *(float *)((int)this + 0x88) * fVar1;
  *param_4 = *(float *)((int)this + 0x8c) * fVar1;
  return;
}

// FUN_005cd910 @ 0x005cd910 (SporeApp(V2).c:227472) [vcall_this]
float10 FUN_005cd910(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 8))((void *)(param_1));
  if (iVar2 == 0xe) {
    piVar1 = (int *)param_1[4];
    iVar2 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
    if (iVar2 == 8) {
      return (float10)(float)piVar1[3];
    }
  }
  return (float10)0;
}

// FUN_005cd940 @ 0x005cd940 (SporeApp(V2).c:227491)
void FUN_005cd940(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0xfc) = *param_1;
  *(undefined4 *)((int)this + 0x100) = param_1[1];
  *(undefined4 *)((int)this + 0x104) = param_1[2];
  return;
}

// FUN_005cd970 @ 0x005cd970 (SporeApp(V2).c:227502)
void FUN_005cd970(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x11c) = param_1;
  return;
}

// FUN_005cd990 @ 0x005cd990 (SporeApp(V2).c:227511)
float10 FUN_005cd990(int param_1)
{
  return (float10)*(float *)(param_1 + 0x11c);
}

// FUN_005cd9a0 @ 0x005cd9a0 (SporeApp(V2).c:227519) [frame, vcall_this]
undefined4 FUN_005cd9a0(void *this, double param_1_)
{
  GHIDRA_FRAME(0x58);
  float param_1 = (float)param_1_;
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float10 fVar4;
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define afStack_48 GHIDRA_FARR(float, [6], 0x48)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_18 GHIDRA_FVAR(float, 0x18)
  
  fVar4 = FUN_004a5b70(param_1);
  local_54 = (float)fVar4;
  local_20 = *(float *)((int)this + 0x11c) * 2.0 * *(float *)((int)this + 0x70) * 0.25 + local_54;
  local_28 = param_1 * -0.15993178;
  local_30 = 0;
  local_2c = 0;
  local_24 = 0;
  local_18 = local_20;
  pvVar1 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x30,0x24);
  *(undefined2 *)((int)pvVar1 + 4) = 0x30;
  fStack_58 = local_28;
  afStack_48[0] = -local_28;
  local_54 = 0.0;
  uStack_50 = 0;
  uStack_4c = 0;
  afStack_48[1] = 0.0;
  afStack_48[2] = 0.0;
  afStack_48[3] = 0.0;
  puVar2 = (undefined4 *)FUN_010c2730(pvVar1,afStack_48,&fStack_58,local_20);
  pvVar1 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x30,0x24);
  *(undefined2 *)((int)pvVar1 + 4) = 0x30;
  uVar3 = FUN_010bfeb0(pvVar1,(int)puVar2,afStack_48 + 2);
  if ((*(short *)(puVar2 + 1) != 0) &&
     (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
     *(short *)((int)puVar2 + 6) == 0)) {
    (**(code **)*puVar2)((void *)(puVar2), 1);
  }
  return uVar3;
}
#undef fStack_58
#undef local_54
#undef uStack_50
#undef uStack_4c
#undef afStack_48
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_18

// FUN_005cdae0 @ 0x005cdae0 (SporeApp(V2).c:227570)
void FUN_005cdae0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  if ((int *)param_1[2] != (int *)0x0) {
    FUN_01086e90(*(void **)((int)this + 0x14),(undefined1 *)&param_1,(int *)param_1[2]);
    puVar1[2] = 0;
  }
  if ((int *)*puVar1 != (int *)0x0) {
    hkWorld_removeEntity(*(void **)((int)this + 0x14),(undefined1 *)&param_1,(int *)*puVar1);
  }
  puVar1[3] = 0;
  *puVar1 = 0;
  return;
}

// FUN_005cdb30 @ 0x005cdb30 (SporeApp(V2).c:227590)
uint FUN_005cdb30(void *this, double param_1_, int param_2)
{
  float param_1 = (float)param_1_;
  uint uVar1;
  float10 fVar2;
  
  uVar1 = FUN_005efd70(param_2);
  fVar2 = FUN_004a5b70(param_1);
  return (*(int *)((int)this + 0x74) -
         (int)(((float)fVar2 * -0.5) /
              (*(float *)((int)this + 0x11c) * 2.0 * 0.25 + *(float *)((int)this + 0x11c)))) * 0x400
         | (*(int *)((int)this + 0x34) << 0xb | uVar1) << 5 | 2;
}

// FUN_005cdbf0 @ 0x005cdbf0 (SporeApp(V2).c:227606) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_005cdbf0_ghidra(void *this, float *param_1, undefined4 *param_2, void *param_3)
{
  GHIDRA_FRAME(0xd0);
  undefined4 stack0xffffff20;
  void *pvVar1;
  int *piVar2;
  undefined4 *unaff_ESI;
#define local_d0 GHIDRA_FARR(undefined4, [2], 0xd0)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define uStack_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_20 GHIDRA_FVAR(undefined1, 0x20)
  
  FUN_01087ed0(local_d0);
  local_30 = 0;
  local_20 = 7;
  pvVar1 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x20,0x24);
  *(undefined2 *)((int)pvVar1 + 4) = 0x20;
  FUN_010c05d0(pvVar1,param_1,0x3c23d70a);
  uStack_c8 = *param_2;
  uStack_c4 = param_2[1];
  uStack_c0 = param_2[2];
  uStack_bc = param_2[3];
  pvVar1 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0xd0,0x2a);
  *(undefined2 *)((int)pvVar1 + 4) = 0xd0;
  piVar2 = FUN_010878b0(pvVar1,(undefined4 *)&stack0xffffff20);
  if ((*(short *)(unaff_ESI + 1) != 0) &&
     (*(short *)((int)unaff_ESI + 6) = *(short *)((int)unaff_ESI + 6) + -1,
     *(short *)((int)unaff_ESI + 6) == 0)) {
    (**(code **)*unaff_ESI)((void *)(unaff_ESI), 1);
  }
  piVar2[0x19] = *(int *)((int)this + 0x60);
  piVar2[0xe] = 1;
  addEntity(param_3,piVar2,1);
  hkWorldObject_removeReference(piVar2);
  return;
}
#undef local_d0
#undef uStack_c8
#undef uStack_c4
#undef uStack_c0
#undef uStack_bc
#undef local_30
#undef local_20

// FUN_005cdd00 @ 0x005cdd00 (SporeApp(V2).c:227647) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 * FUN_005cdd00_ghidra(void *this, double param_1_, undefined4 param_2)
{
  GHIDRA_FRAME(0x160);
  float param_1 = (float)param_1_;
  undefined4 *puVar1;
  void *this_00;
  undefined4 *this_01;
#define local_160 GHIDRA_FVAR(undefined4, 0x160)
#define local_15c GHIDRA_FVAR(undefined4, 0x15c)
#define local_150 GHIDRA_FVAR(undefined4, 0x150)
#define local_14c GHIDRA_FVAR(undefined4, 0x14c)
#define local_148 GHIDRA_FVAR(undefined4, 0x148)
#define local_144 GHIDRA_FVAR(undefined4, 0x144)
#define local_140 GHIDRA_FVAR(undefined4, 0x140)
#define local_13c GHIDRA_FVAR(undefined4, 0x13c)
#define local_138 GHIDRA_FVAR(undefined4, 0x138)
#define local_134 GHIDRA_FVAR(undefined4, 0x134)
#define local_130 GHIDRA_FVAR(undefined4, 0x130)
#define local_12c GHIDRA_FVAR(undefined4, 0x12c)
#define local_128 GHIDRA_FVAR(undefined4, 0x128)
#define local_124 GHIDRA_FVAR(undefined4, 0x124)
#define local_120 GHIDRA_FVAR(undefined4, 0x120)
#define local_11c GHIDRA_FVAR(undefined4, 0x11c)
#define local_118 GHIDRA_FVAR(undefined4, 0x118)
#define local_114 GHIDRA_FVAR(undefined4, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define auStack_108 GHIDRA_FARR(undefined1, [12], 0x108)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define uStack_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define auStack_d8 GHIDRA_FARR(undefined4, [2], 0xd8)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_cc GHIDRA_FVAR(undefined4 *, 0xcc)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined1, 0x20)
#define local_1f GHIDRA_FVAR(undefined1, 0x1f)
  
  puVar1 = (undefined4 *)FUN_005cd9a0(this,param_1);
  FUN_01087ed0(&local_d0);
  local_24 = *(undefined4 *)((int)this + 100);
  local_38 = *(undefined4 *)((int)this + 0xac);
  local_3c = *(undefined4 *)((int)this + 0xa8);
  local_20 = 1;
  local_30 = 0;
  local_160 = 0;
  local_15c = 0;
  local_144 = 0;
  local_148 = 0;
  local_14c = 0;
  local_150 = 0;
  local_140 = 0;
  local_13c = 0;
  local_138 = 0;
  local_134 = 0;
  local_130 = 0;
  local_12c = 0;
  local_128 = 0;
  local_124 = 0;
  local_120 = 0;
  local_11c = 0;
  local_118 = 0;
  local_114 = 0;
  local_cc = puVar1;
  FUN_01127680((float *)puVar1[4],1.0,&local_160);
  local_50 = local_150;
  local_4c = local_14c;
  local_48 = local_148;
  local_44 = local_144;
  if (param_1 <= *(float *)((int)this + 0x40)) {
    param_1 = *(float *)((int)this + 0x40);
  }
  local_110 = param_1;
  if (*(float *)((int)this + 0x44) <= param_1) {
    local_110 = *(float *)((int)this + 0x44);
  }
  local_40 = ((local_110 - *(float *)((int)this + 0x40)) /
             (*(float *)((int)this + 0x44) - *(float *)((int)this + 0x40))) *
             (*(float *)((int)this + 0x68) - 1.0) + 1.0;
  local_80 = local_140;
  local_7c = local_13c;
  local_78 = local_138;
  local_74 = local_134;
  local_70 = local_130;
  local_6c = local_12c;
  local_68 = local_128;
  local_64 = local_124;
  local_60 = local_120;
  local_5c = local_11c;
  local_58 = local_118;
  local_54 = local_114;
  hkMatrix3_mul(&local_80,*(float *)((int)this + 0x6c) * local_40);
  local_1f = 1;
  this_00 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0xd0,0x2a);
  *(undefined2 *)((int)this_00 + 4) = 0xd0;
  this_01 = FUN_010878b0(this_00,auStack_d8);
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  this_01[0x19] = *(undefined4 *)((int)this + 0x60);
  FUN_01087890(this_01,param_2);
  if (*(char *)((int)this + 0x78) != '\0') {
    (**(code **)(*(int *)this_01[0x16] + 0x3c))(auStack_108);
    uStack_f0 = 0;
    uStack_f4 = 0;
    uStack_f8 = 0;
    uStack_fc = 0;
    uStack_e0 = 0;
    uStack_e4 = 0;
    uStack_e8 = 0;
    uStack_ec = 0;
    setInertiaInvLocal_af1c40((int)this_01);
  }
  return this_01;
}
#undef local_160
#undef local_15c
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef auStack_108
#undef uStack_fc
#undef uStack_f8
#undef uStack_f4
#undef uStack_f0
#undef uStack_ec
#undef uStack_e8
#undef uStack_e4
#undef uStack_e0
#undef auStack_d8
#undef local_d0
#undef local_cc
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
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
#undef local_30
#undef local_24
#undef local_20
#undef local_1f

// FUN_005ce060 @ 0x005ce060 (SporeApp(V2).c:227790)
int * FUN_005ce060(void *this, int *param_1, double param_2_, undefined4 param_3)
{
  float param_2 = (float)param_2_;
  void *this_00;
  int *piVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  piVar1 = FUN_005cdd00(this,param_2,param_3);
  this_00 = *(void **)((int)this + 0x14);
  *param_1 = (int)piVar1;
  addEntity(this_00,piVar1,1);
  hkWorldObject_removeReference((undefined4 *)*param_1);
  FUN_01088c90((void *)*param_1,*(undefined4 *)((int)this + 0x18));
  *(undefined2 *)(*param_1 + 0x96) = 0;
  return param_1;
}

// FUN_005ce0c0 @ 0x005ce0c0 (SporeApp(V2).c:227812) [frame, vcall_this]
int FUN_005ce0c0(undefined4 param_1)
{
  GHIDRA_FRAME(0x88);
  undefined4 *puVar1;
  int iVar2;
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define auStack_34 GHIDRA_FARR(undefined1, [48], 0x34)
  
  puVar1 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x4c,0x29);
  *(undefined2 *)(puVar1 + 1) = 0x4c;
  iVar2 = FUN_0108aa40(puVar1);
  FUN_01089280(auStack_34,iVar2);
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  FUN_01089550(auStack_34,&uStack_88);
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  FUN_010895e0(auStack_34,&uStack_78);
  uStack_68 = 0x3f800000;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0x3f800000;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0x3f800000;
  uStack_3c = 0;
  FUN_010892c0(auStack_34,&uStack_68,0);
  FUN_010892c0(auStack_34,&uStack_58,1);
  FUN_010892c0(auStack_34,&uStack_48,2);
  FUN_01089390(auStack_34,param_1);
  FUN_01089420((int)auStack_34);
  FUN_01089460((int)auStack_34);
  FUN_010894a0(auStack_34,param_1);
  FUN_01089670((int)auStack_34);
  return iVar2;
}
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef auStack_34

// FUN_005ce210 @ 0x005ce210 (SporeApp(V2).c:227878)
void FUN_005ce210(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if ((*(void **)((int)this + 0xf4) != (void *)0x0) && (*(int *)((int)this + 0xf8) != 0)) {
    SP_cSPEditorHandleSpine_SetIsVisible(*(void **)((int)this + 0xf4),param_1);
    SP_cSPEditorHandleSpine_SetIsVisible(*(void **)((int)this + 0xf8),param_1);
  }
  return;
}

// FUN_005ce250 @ 0x005ce250 (SporeApp(V2).c:227890) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_005ce250_ghidra(int param_1)
{
  return (undefined4)FUN_004a5970(*(int *)(param_1 + 0xe8));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005ce260 @ 0x005ce260 (SporeApp(V2).c:227899)
undefined4 FUN_005ce260(int param_1)
{
  return *(undefined4 *)(*(int *)(param_1 + 0xec) + 0x33c);
}

// FUN_005ce270 @ 0x005ce270 (SporeApp(V2).c:227907)
undefined4 FUN_005ce270(void *this, int param_1)
{
  if (*(int *)((int)this + 0xe8) == param_1) {
    return *(undefined4 *)((int)this + 0xf4);
  }
  if (*(int *)((int)this + 0xec) == param_1) {
    return *(undefined4 *)((int)this + 0xf8);
  }
  return 0;
}

// FUN_005ce2a0 @ 0x005ce2a0 (SporeApp(V2).c:227921) [ci_lift, unknown_ret]
undefined4 FUN_005ce2a0_ghidra(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2;
  fVar3 = 1.0 / SQRT(fVar1 * fVar1 + param_2[1] * param_2[1] + 1e-08);
  fVar2 = param_2[1];
  *param_1 = fVar3 * fVar1;
  param_1[1] = fVar3 * fVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005ce300 @ 0x005ce300 (SporeApp(V2).c:227938) [ci_lift, code_label, frame, ramvar, regvars, stackref, unknown_ret, vcall_this, vcall_this_arr, vcall_unknown_this]
#undef DAT_01517fd4
#define DAT_01517fd4 (*(undefined4 *)GIMG(0x1517fd4))
undefined4 FUN_005ce300_ghidra(int param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_005ce658();
  extern int iRam9a54b3da;
  undefined4 stack0xfffffff0;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *unaff_EDI;
#define pppuStack_60 GHIDRA_FVAR(undefined4 ***, 0x60)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define pppuStack_58 GHIDRA_FVAR(undefined4 ***, 0x58)
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define pppuStack_50 GHIDRA_FVAR(undefined4 ***, 0x50)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define pppuStack_48 GHIDRA_FVAR(undefined4 ***, 0x48)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define pppuStack_40 GHIDRA_FVAR(undefined4 ***, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define pppuStack_38 GHIDRA_FVAR(undefined4 ***, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define ppuStack_30 GHIDRA_FVAR(undefined4 **, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define ppuStack_28 GHIDRA_FVAR(undefined4 **, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define ppiStack_14 GHIDRA_FVAR(int **, 0x14)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  *(undefined4 *)(param_1 + 0x4c) = 0x3f666666;
  *(undefined4 *)(param_1 + 0xbc) = 0x3fc00000;
  *(undefined4 *)(param_1 + 0xc0) = 0x3d4ccccd;
  *(undefined4 *)(param_1 + 0xac) = 0x41200000;
  *(undefined4 *)(param_1 + 0xa0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xa4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xb0) = 0x40000000;
  *(undefined4 *)(param_1 + 0x9c) = 3;
  *(undefined4 *)(param_1 + 0xa8) = 0x41f00000;
  *(undefined4 *)(param_1 + 0xb4) = 0x3f000000;
  *(undefined4 *)(param_1 + 0xb8) = 0x41f00000;
  local_8[0] = (int *)0x0;
  ppiStack_14 = (int **)0x5ce3ab;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    ppiStack_14 = (int **)0x5ce3c4;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_14 = local_8;
  puStack_18 = DAT_01517fd4;
  piStack_1c = (int *)0xbef6f201;
  puStack_20 = (undefined4 *)0x5ce3de;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if (cVar2 != '\0') {
    if (ppiStack_14 == (int **)0x0) goto LAB_005ce658;
    puStack_20 = (undefined4 *)&stack0xfffffff0;
    piStack_24 = (int *)0x1cbb8a7;
    ppuStack_28 = (undefined4 **)0x5ce403;
    cVar2 = (*(code *)(*ppiStack_14)[9])((void *)(ppiStack_14));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_18 + 0x12) == 0xd)) {
      ppuStack_28 = (undefined4 **)0x5ce41b;
      puVar4 = FUN_0041ea70(puStack_18);
      *(undefined4 *)(param_1 + 0x4c) = *puVar4;
    }
    if (piStack_1c == (int *)0x0) goto LAB_005ce658;
    ppuStack_28 = &puStack_18;
    piStack_2c = (int *)0x62e4dba8;
    ppuStack_30 = (undefined4 **)0x5ce43d;
    cVar2 = (**(code **)(*piStack_1c + 0x24))((void *)(piStack_1c));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_20 + 0x12) == 0xd)) {
      ppuStack_30 = (undefined4 **)0x5ce450;
      puVar4 = FUN_0041ea70(puStack_20);
      *(undefined4 *)(param_1 + 0xbc) = *puVar4;
    }
    if (piStack_24 == (int *)0x0) goto LAB_005ce658;
    ppuStack_30 = &puStack_20;
    piStack_34 = (int *)0x64553361;
    pppuStack_38 = (undefined4 ***)0x5ce475;
    cVar2 = (**(code **)(*piStack_24 + 0x24))((void *)(piStack_24));
    if ((cVar2 != '\0') && (*(short *)((int)ppuStack_28 + 0x12) == 0xd)) {
      pppuStack_38 = (undefined4 ***)0x5ce488;
      puVar4 = FUN_0041ea70(ppuStack_28);
      *(undefined4 *)(param_1 + 0xc0) = *puVar4;
    }
    if (piStack_2c == (int *)0x0) goto LAB_005ce658;
    pppuStack_38 = &ppuStack_28;
    piStack_3c = (int *)0x5446ac96;
    pppuStack_40 = (undefined4 ***)0x5ce4ad;
    cVar2 = (**(code **)(*piStack_2c + 0x24))((void *)(piStack_2c));
    if ((cVar2 != '\0') && (*(short *)((int)ppuStack_30 + 0x12) == 9)) {
      pppuStack_40 = (undefined4 ***)0x5ce4c1;
      puVar4 = FUN_0041e990(ppuStack_30);
      *(undefined4 *)(param_1 + 0x9c) = *puVar4;
    }
    if (piStack_34 == (int *)0x0) goto LAB_005ce658;
    pppuStack_40 = &ppuStack_30;
    piStack_44 = (int *)0xbcbd7e27;
    pppuStack_48 = (undefined4 ***)0x5ce4e6;
    cVar2 = (**(code **)(*piStack_34 + 0x24))((void *)(piStack_34));
    if ((cVar2 != '\0') && (*(short *)((int)pppuStack_38 + 0x12) == 0xd)) {
      pppuStack_48 = (undefined4 ***)0x5ce4f9;
      puVar4 = FUN_0041ea70(pppuStack_38);
      *(undefined4 *)(param_1 + 0xa0) = *puVar4;
    }
    if (piStack_3c == (int *)0x0) goto LAB_005ce658;
    pppuStack_48 = &pppuStack_38;
    piStack_4c = (int *)0x7cb94bf4;
    pppuStack_50 = (undefined4 ***)0x5ce51e;
    cVar2 = (**(code **)(*piStack_3c + 0x24))((void *)(piStack_3c));
    if ((cVar2 != '\0') && (*(short *)((int)pppuStack_40 + 0x12) == 0xd)) {
      pppuStack_50 = (undefined4 ***)0x5ce531;
      puVar4 = FUN_0041ea70(pppuStack_40);
      *(undefined4 *)(param_1 + 0xa4) = *puVar4;
    }
    if (piStack_44 == (int *)0x0) goto LAB_005ce658;
    pppuStack_50 = &pppuStack_40;
    piStack_54 = (int *)0x98cef991;
    pppuStack_58 = (undefined4 ***)0x5ce556;
    cVar2 = (**(code **)(*piStack_44 + 0x24))((void *)(piStack_44));
    if ((cVar2 != '\0') && (*(short *)((int)pppuStack_48 + 0x12) == 0xd)) {
      pppuStack_58 = (undefined4 ***)0x5ce569;
      puVar4 = FUN_0041ea70(pppuStack_48);
      *(undefined4 *)(param_1 + 0xa8) = *puVar4;
    }
    if (piStack_4c == (int *)0x0) goto LAB_005ce658;
    pppuStack_58 = &pppuStack_48;
    piStack_5c = (int *)0x874a0e6e;
    pppuStack_60 = (undefined4 ***)0x5ce58e;
    cVar2 = (**(code **)(*piStack_4c + 0x24))((void *)(piStack_4c));
    if ((cVar2 != '\0') && (*(short *)((int)pppuStack_50 + 0x12) == 0xd)) {
      pppuStack_60 = (undefined4 ***)0x5ce5a1;
      puVar4 = FUN_0041ea70(pppuStack_50);
      *(undefined4 *)(param_1 + 0xac) = *puVar4;
    }
    if (piStack_54 == (int *)0x0) goto LAB_005ce658;
    pppuStack_60 = &pppuStack_50;
    cVar2 = (**(code **)(*piStack_54 + 0x24))((void *)(piStack_54));
    if ((cVar2 != '\0') && (*(short *)((int)pppuStack_58 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(pppuStack_58);
      *(undefined4 *)(param_1 + 0xb0) = *puVar4;
    }
    if (piStack_5c == (int *)0x0) goto LAB_005ce658;
    cVar2 = (**(code **)(*piStack_5c + 0x24))((void *)(piStack_5c), 0x3cd0684f,&pppuStack_58);
    if ((cVar2 != '\0') && (*(short *)((int)pppuStack_60 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(pppuStack_60);
      *(undefined4 *)(param_1 + 0xb4) = *puVar4;
    }
    cVar2 = (**(code **)(iRam9a54b3da + 0x24))(0x71b632f5,&pppuStack_60);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puStack_20 = (undefined4 *)0x5ce641;
      puVar4 = FUN_0041ea70(unaff_EDI);
      *(undefined4 *)(param_1 + 0xb8) = *puVar4;
    }
  }
  if (ppiStack_14 != (int **)0x0) {
    puStack_20 = (undefined4 *)0x5ce658;
    (*(code *)(*ppiStack_14)[1])((void *)(ppiStack_14));
  }
LAB_005ce658: ;
  DAT_015ba0d0 = *(undefined4 *)(param_1 + 0xbc);
  DAT_015ba0d4 = *(undefined4 *)(param_1 + 0xc0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef pppuStack_60
#undef piStack_5c
#undef pppuStack_58
#undef piStack_54
#undef pppuStack_50
#undef piStack_4c
#undef pppuStack_48
#undef piStack_44
#undef pppuStack_40
#undef piStack_3c
#undef pppuStack_38
#undef piStack_34
#undef ppuStack_30
#undef piStack_2c
#undef ppuStack_28
#undef piStack_24
#undef puStack_20
#undef piStack_1c
#undef puStack_18
#undef ppiStack_14
#undef local_8
#undef DAT_01517fd4
#define DAT_01517fd4 (*(undefined4 * *)GIMG(0x1517fd4))

// FUN_005ce680 @ 0x005ce680 (SporeApp(V2).c:228106)
void FUN_005ce680(void *this, double param_1_, byte *param_2, float *param_3)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = FUN_004a5b70(param_1);
  fVar5 = 0.0;
  fVar4 = param_1 * -0.15993178;
  fVar6 = 0.0;
  fVar2 = (float)(((float10)*(float *)((int)this + 0x11c) + (float10)*(float *)((int)this + 0x11c))
                  * (float10)*(float *)((int)this + 0x70) * (float10)0.25 + fVar3);
  if ((*param_2 & 2) != 0) {
    fVar5 = (*(float *)(param_2 + 0x20) + *(float *)(param_2 + 0x14)) * 0.0 +
            *(float *)(param_2 + 0x2c) * fVar4;
    fVar6 = (*(float *)(param_2 + 0x24) + *(float *)(param_2 + 0x18)) * 0.0 +
            *(float *)(param_2 + 0x30) * fVar4;
    fVar4 = (*(float *)(param_2 + 0x28) + *(float *)(param_2 + 0x1c)) * 0.0 +
            *(float *)(param_2 + 0x34) * fVar4;
  }
  fVar1 = *(float *)(param_2 + 0x10);
  fVar5 = *(float *)(param_2 + 4) + fVar1 * fVar5;
  fVar6 = *(float *)(param_2 + 8) + fVar1 * fVar6;
  fVar4 = *(float *)(param_2 + 0xc) + fVar1 * fVar4;
  *param_3 = fVar5 - fVar2;
  param_3[1] = fVar6 - fVar2;
  param_3[2] = fVar4 - fVar2;
  param_3[3] = fVar5 + fVar2;
  param_3[4] = fVar6 + fVar2;
  param_3[5] = fVar4 + fVar2;
  return;
}

// FUN_005ce9b0 @ 0x005ce9b0 (SporeApp(V2).c:228223) [ci_lift, code_label, frame, regvars]
undefined4 FUN_005ce9b0_ghidra(int *param_1, int *param_2, int param_3, double param_4_, double param_5_, int param_6_)
{
  GHIDRA_FRAME(0xb8);
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  char param_6 = (char)param_6_;
  uint *this;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  char cVar7;
  float10 extraout_ST0;
  float10 fVar8;
  float10 fVar9;
  float10 extraout_ST0_00;
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(uint *, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
  
  this = (uint *)(*param_2 + param_3 * 0x24);
  local_a8 = param_4;
  local_a4 = param_5;
  uVar5 = *this;
  FUN_005d53e0(this,&local_a8,param_6,(int *)&local_98);
  iVar2 = local_98[4];
  fVar8 = extraout_ST0;
  while( true ) {
    if (iVar2 == 2) {
      local_80 = this[1];
      local_7c = this[2];
      uVar3 = cPathSegmentList_AddArc(param_1,&local_80,this[3],&local_a8,(float)fVar8);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    local_ac = (uint *)0x0;
    if (iVar2 == 0) {
      local_ac = (uint *)*local_98;
      if (*local_ac == uVar5) {
        local_ac = (uint *)local_98[1];
      }
      local_18 = this[1];
      local_14 = this[2];
      cPathSegmentList_AddArc(param_1,&local_18,this[3],&local_a8,(float)fVar8);
      local_a8 = (float)local_98[2];
      local_a4 = (float)local_98[3];
    }
    else if (iVar2 == 1) {
      uVar5 = *(uint *)local_98[1];
      puVar6 = (uint *)(*param_2 + uVar5 * 0x24);
      do {
        puVar4 = puVar6;
        if ((uint)((param_2[1] - *param_2) / 0x24) <= uVar5) return (uint)puVar4 & 0xffffff00;
        local_1c = (float)puVar4[1] - (float)this[1];
        local_28 = (float)puVar4[2] - (float)this[2];
        local_58 = local_1c * local_1c + local_28 * local_28;
        uVar5 = uVar5 + 1;
        puVar6 = puVar4 + 9;
      } while (SQRT(local_58) < (float)this[3]);
      local_64 = (float)puVar4[3];
      local_5c = (float)this[3];
      local_54 = local_5c;
      local_4c = local_64;
      fVar8 = (float10)ghidra_CIacos();
      fStack_b0 = (float)fVar8;
      if (local_54 < local_4c) {
        fStack_b0 = DAT_01517f28 - fStack_b0;
      }
      if (param_6 == '\0') {
        fStack_b0 = -fStack_b0;
      }
      fVar8 = (float10)fcos((float10)fStack_b0);
      fVar9 = (float10)fsin((float10)fStack_b0);
      fStack_2c = local_1c * (float)fVar9 + local_28 * (float)fVar8;
      fStack_30 = local_1c * (float)fVar8 - local_28 * (float)fVar9;
      fStack_60 = fStack_2c * fStack_2c + fStack_30 * fStack_30 + 1e-08;
      fStack_30 = (1.0 / SQRT(fStack_60)) * fStack_30;
      fStack_2c = (1.0 / SQRT(fStack_60)) * fStack_2c;
      fStack_a0 = (float)this[1] + fStack_30 * local_54;
      fStack_9c = (float)this[2] + fStack_2c * local_54;
      fStack_84 = (float)puVar4[1] + fStack_30 * (float)puVar4[3];
      fStack_88 = (float)puVar4[2] + fStack_2c * (float)puVar4[3];
      fStack_68 = local_a8 - (float)this[1];
      fStack_50 = local_a4 - (float)this[2];
      fStack_20 = fStack_68 * fStack_68 + fStack_50 * fStack_50 + 1e-08;
      fStack_50 = (1.0 / SQRT(fStack_20)) * fStack_50;
      fStack_68 = (1.0 / SQRT(fStack_20)) * fStack_68;
      fStack_10 = (float)this[1];
      uStack_c = this[2];
      uVar3 = IsOnRightOf(&fStack_10,&local_a8,&fStack_a0);
      cVar7 = (char)uVar3;
      if (param_6 == '\0') {
        cVar7 = cVar7 == '\0';
      }
      if (cVar7 == '\0') {
        fStack_a0 = local_a8;
        fStack_9c = local_a4;
      }
      else {
        fVar8 = (float10)ghidra_CIacos();
        fStack_b4 = (float)fVar8;
        if (param_6 == '\0') {
          fStack_b4 = -fStack_b4;
        }
        local_80 = this[1];
        local_7c = this[2];
        cPathSegmentList_AddArc(param_1,&local_80,this[3],&local_a8,fStack_b4);
      }
      fStack_3c = fStack_84 - fStack_a0;
      fStack_24 = fStack_88 - fStack_9c;
      fStack_48 = fStack_3c * fStack_3c + fStack_24 * fStack_24;
      iVar2 = *param_2;
      fStack_b0 = SQRT(fStack_48);
      fStack_94 = fStack_84;
      fStack_90 = fStack_88;
      fStack_b4 = 0.0;
      iVar1 = param_2[1] - iVar2 >> 0x1f;
      local_ac = puVar4;
      if ((param_2[1] - iVar2) / 0x24 + iVar1 != iVar1) {
        local_b8 = 0;
        do {
          if (fStack_b4 != (float)*this) {
            puVar6 = (uint *)(iVar2 + local_b8);
            iVar2 = FUN_005d5630(fStack_a0,fStack_9c,fStack_84,fStack_88,(float)puVar6[1],
                                 (float)puVar6[2],*(float *)(iVar2 + 0xc + local_b8),&fStack_78);
            if (iVar2 == 2) {
              fStack_40 = fStack_74 - fStack_9c;
              fStack_44 = fStack_78 - fStack_a0;
              if (((-1.5258789e-05 < fStack_40 * fStack_24 + fStack_44 * fStack_3c) &&
                  (fStack_8c = SQRT(fStack_44 * fStack_44 + fStack_40 * fStack_40),
                  1.5258789e-05 < fStack_8c)) && (fStack_8c < fStack_b0)) {
                fStack_94 = fStack_78;
                fStack_90 = fStack_74;
                fStack_b0 = fStack_8c;
                local_ac = puVar6;
              }
              fStack_34 = fStack_6c - fStack_9c;
              fStack_38 = fStack_70 - fStack_a0;
              if (((-1.5258789e-05 < fStack_34 * fStack_24 + fStack_38 * fStack_3c) &&
                  (fStack_8c = SQRT(fStack_38 * fStack_38 + fStack_34 * fStack_34),
                  1.5258789e-05 < fStack_8c)) && (fStack_8c < fStack_b0)) {
                fStack_94 = fStack_70;
                fStack_90 = fStack_6c;
                fStack_b0 = fStack_8c;
                local_ac = puVar6;
              }
            }
          }
          iVar2 = *param_2;
          fStack_b4 = (float)((int)fStack_b4 + 1);
          local_b8 = local_b8 + 0x24;
        } while ((uint)fStack_b4 < (uint)((param_2[1] - iVar2) / 0x24));
      }
      FUN_005d5ad0(param_1,&fStack_a0,&fStack_94);
      local_a8 = fStack_94;
      local_a4 = fStack_90;
    }
    puVar4 = (uint *)param_1;
    if (((param_2[1] - *param_2) / 0x24) * 4 < param_1[1] - *param_1 >> 2) break;
    uVar5 = *local_ac;
    FUN_005d53e0(local_ac,&local_a8,param_6,(int *)&local_98);
    iVar2 = local_98[4];
    this = local_ac;
    fVar8 = extraout_ST0_00;
  }
  return (uint)puVar4 & 0xffffff00;
}
#undef local_b8
#undef fStack_b4
#undef fStack_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef fStack_a0
#undef fStack_9c
#undef local_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef local_80
#undef local_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef local_64
#undef fStack_60
#undef local_5c
#undef local_58
#undef local_54
#undef fStack_50
#undef local_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef local_28
#undef fStack_24
#undef fStack_20
#undef local_1c
#undef local_18
#undef local_14
#undef fStack_10
#undef uStack_c

// FUN_005cf110 @ 0x005cf110 (SporeApp(V2).c:228434) [frame]
float * FUN_005cf110(void *this, float *param_1, int param_2)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 uVar4;
  float fVar5;
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
  
  if ((*(int *)((int)this + 0x120) == 0) || (*(int *)((int)this + 0x124) == 0)) {
    return param_1;
  }
  local_30 = *(float *)(param_2 + 0x4c);
  local_2c = *(float *)(param_2 + 0x50);
  if ((*(uint *)(param_2 + 0xdc8) >> 7 & 1) != 0) {
    pfVar2 = FUN_004a5d10(&local_20,param_2);
    local_14 = *pfVar2;
    local_30 = pfVar2[1];
    local_2c = pfVar2[2];
    local_10 = local_30;
    local_c = local_2c;
  }
  local_40 = 0.0;
  local_3c = 1e+06;
  local_44 = 0.05;
  do {
    FUN_005d5050(*(void **)((int)this + 0x120),&local_14,local_44);
    FUN_005d5050(*(void **)((int)this + 0x124),&local_28,local_44);
    FUN_0069b650(&local_20,&local_30,&local_14,&local_28);
    local_38 = SQRT((local_1c - local_2c) * (local_1c - local_2c) +
                    (local_20 - local_30) * (local_20 - local_30));
    if (local_38 < local_3c) {
      local_40 = local_44;
      local_3c = local_38;
    }
    local_44 = local_44 + 0.05;
  } while (local_44 < 0.99);
  local_38 = local_40 - 0.15;
  local_3c = 0.0;
  pfVar2 = &local_38;
  if (local_40 - 0.15 <= 0.0) {
    pfVar2 = &local_3c;
  }
  local_38 = local_40 + 0.15;
  local_3c = *pfVar2;
  local_40 = 1.0;
  pfVar3 = &local_38;
  if (1.0 <= local_38) {
    pfVar3 = &local_40;
  }
  local_40 = *pfVar3;
  fVar5 = (local_40 + *pfVar2) * 0.5;
  FUN_005d5050(*(void **)((int)this + 0x120),&local_38,fVar5);
  FUN_005d5050(*(void **)((int)this + 0x124),&local_28,fVar5);
  FUN_0069b650(&local_20,&local_30,&local_38,&local_28);
  fVar1 = (local_1c - local_2c) * (local_1c - local_2c) +
          (local_20 - local_30) * (local_20 - local_30);
  do {
    if (SQRT(fVar1) <= 0.001) {
      fVar5 = local_38 - local_28;
      local_28 = local_34 - local_24;
      fVar1 = (local_34 - local_1c) * (local_34 - local_1c) +
              (local_38 - local_20) * (local_38 - local_20);
LAB_005cf49d: ;
      *param_1 = (local_40 + local_3c) * 0.5;
      param_1[1] = SQRT(fVar1) / SQRT(local_28 * local_28 + fVar5 * fVar5);
      return param_1;
    }
    uVar4 = IsOnRightOf(&local_30,&local_28,&local_38);
    fVar1 = fVar5;
    if ((char)uVar4 != '\0') {
      fVar1 = local_40;
      local_3c = fVar5;
    }
    local_40 = fVar1;
    if (local_40 - local_3c < 1e-05) {
      local_28 = local_38 - local_28;
      fVar5 = local_34 - local_24;
      fVar1 = (local_34 - local_1c) * (local_34 - local_1c) +
              (local_38 - local_20) * (local_38 - local_20);
      goto LAB_005cf49d;
    }
    fVar5 = (local_40 + local_3c) * 0.5;
    FUN_005d5050(*(void **)((int)this + 0x120),&local_38,fVar5);
    FUN_005d5050(*(void **)((int)this + 0x124),&local_28,fVar5);
    FUN_0069b650(&local_20,&local_30,&local_38,&local_28);
    fVar1 = (local_1c - local_2c) * (local_1c - local_2c) +
            (local_20 - local_30) * (local_20 - local_30);
  } while( true );
}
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
#undef local_14
#undef local_10
#undef local_c

// FUN_005cf4f0 @ 0x005cf4f0 (SporeApp(V2).c:228541) [ci_lift, frame]
void FUN_005cf4f0_ghidra(void *this, int *param_1, double param_2_)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  float *pfVar1;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  FUN_005d5050(*(void **)((int)this + 0x120),&local_20,param_2);
  FUN_005d5050(*(void **)((int)this + 0x124),&local_28,param_2);
  local_14 = (local_28 - local_20) * 0.5 + local_20;
  local_10 = local_1c + (local_24 - local_1c) * 0.5;
  if (*(float *)(*(int *)((int)this + 0xe8) + 0xdc0) <= param_2) {
    pfVar1 = (float *)(*(int *)((int)this + 0xec) + 0xdc0);
    if (param_2 < *pfVar1 || param_2 == *pfVar1) {
      local_18 = 0.0;
    }
    else {
      pfVar1 = FUN_004a5d10(local_c,*(int *)((int)this + 0xec));
      local_18 = *pfVar1;
      local_14 = pfVar1[1];
      local_10 = pfVar1[2];
      FUN_004a5bd0(*(int *)((int)this + 0xec));
    }
  }
  else {
    pfVar1 = FUN_004a5d10(local_c,*(int *)((int)this + 0xe8));
    local_18 = *pfVar1;
    local_14 = pfVar1[1];
    local_10 = pfVar1[2];
    FUN_004a5bd0(*(int *)((int)this + 0xe8));
  }
  FUN_0044f220((int)param_1);
  FUN_0049d6b0(param_1);
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_005cf7a0 @ 0x005cf7a0 (SporeApp(V2).c:228585)
void FUN_005cf7a0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        param_4[1] = param_2[1];
        param_4[2] = param_2[2];
        param_4[3] = param_2[3];
        param_4[4] = param_2[4];
      }
      param_2 = param_2 + 5;
      param_4 = param_4 + 5;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_005cf7f0 @ 0x005cf7f0 (SporeApp(V2).c:228609)
int FUN_005cf7f0(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x24;
    param_3 = param_3 + 0x24;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_005cf830 @ 0x005cf830 (SporeApp(V2).c:228630) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_01517fd4
#define DAT_01517fd4 (*(undefined4 *)GIMG(0x1517fd4))
void FUN_005cf830_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_005cfdc8();
  undefined4 stack0xfffffff0;
  undefined1 uVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  uVar1 = DAT_015ee380;
  *(undefined4 *)(param_1 + 0x60) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 100) = 0x3c23d70a;
  *(undefined4 *)(param_1 + 0x68) = 0x41200000;
  *(undefined4 *)(param_1 + 0x6c) = 0x41200000;
  *(undefined4 *)(param_1 + 0x70) = 0x40400000;
  *(undefined4 *)(param_1 + 0x7c) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x84) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x88) = DAT_015180dc;
  *(undefined4 *)(param_1 + 0x8c) = DAT_015180e0;
  *(undefined4 *)(param_1 + 0x58) = 0x3f666666;
  *(undefined4 *)(param_1 + 0x90) = 0x3e99999a;
  *(undefined1 *)(param_1 + 0x48) = uVar1;
  *(undefined4 *)(param_1 + 0x50) = 8;
  *(undefined4 *)(param_1 + 0x54) = 4;
  *(undefined4 *)(param_1 + 0x5c) = 0x3f8ccccd;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0x615c643;
  *(undefined4 *)(param_1 + 0x80) = 0x3f8ccccd;
  *(undefined4 *)(param_1 + 0x94) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x98) = 0x3f8ccccd;
  local_8[0] = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  piVar2 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0xbef6f201,DAT_01517fd4,local_8);
  if (cVar3 != '\0') {
    if (unaff_EDI != (int *)0x0) {
      cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x7aee00e7,&stack0xfffffff0);
      if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 1)) {
        puVar5 = FUN_0041e920(unaff_ESI);
        *(undefined1 *)(param_1 + 0x48) = *(undefined1 *)puVar5;
      }
      if (unaff_EDI != (int *)0x0) {
        cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x628b4bf5,&stack0xfffffff0);
        if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 9)) {
          puVar5 = FUN_0041e990(unaff_ESI);
          *(undefined4 *)(param_1 + 0x50) = *puVar5;
        }
        if (unaff_EDI != (int *)0x0) {
          cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0xd8fb24c0,&stack0xfffffff0);
          if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 9)) {
            puVar5 = FUN_0041e990(unaff_ESI);
            *(undefined4 *)(param_1 + 0x54) = *puVar5;
          }
          if (unaff_EDI != (int *)0x0) {
            cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0xa5f5a154,&stack0xfffffff0);
            if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
              puVar5 = FUN_0041ea70(unaff_ESI);
              *(undefined4 *)(param_1 + 0x58) = *puVar5;
            }
            if (unaff_EDI != (int *)0x0) {
              cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0xdd658204,&stack0xfffffff0);
              if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
                puVar5 = FUN_0041ea70(unaff_ESI);
                *(undefined4 *)(param_1 + 0x5c) = *puVar5;
              }
              if (unaff_EDI != (int *)0x0) {
                cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0xb9da0713,&stack0xfffffff0);
                if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 1)) {
                  puVar5 = FUN_0041e920(unaff_ESI);
                  *(undefined1 *)(param_1 + 0x78) = *(undefined1 *)puVar5;
                }
                if (unaff_EDI != (int *)0x0) {
                  cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0xb34fe5dc,&stack0xfffffff0);
                  if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
                    puVar5 = FUN_0041ea70(unaff_ESI);
                    *(undefined4 *)(param_1 + 0x60) = *puVar5;
                  }
                  if (unaff_EDI != (int *)0x0) {
                    cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x23179da5,&stack0xfffffff0);
                    if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
                      puVar5 = FUN_0041ea70(unaff_ESI);
                      *(undefined4 *)(param_1 + 100) = *puVar5;
                    }
                    if (unaff_EDI != (int *)0x0) {
                      cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0xba032ba7,&stack0xfffffff0);
                      if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
                        puVar5 = FUN_0041ea70(unaff_ESI);
                        *(undefined4 *)(param_1 + 0x68) = *puVar5;
                      }
                      if (unaff_EDI != (int *)0x0) {
                        cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0xb6b96595,&stack0xfffffff0);
                        if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
                          puVar5 = FUN_0041ea70(unaff_ESI);
                          *(undefined4 *)(param_1 + 0x6c) = *puVar5;
                        }
                        if (unaff_EDI != (int *)0x0) {
                          cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x8a450c3a,&stack0xfffffff0);
                          if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
                            puVar5 = FUN_0041ea70(unaff_ESI);
                            *(undefined4 *)(param_1 + 0x70) = *puVar5;
                          }
                          if (unaff_EDI != (int *)0x0) {
                            cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x615c643,&stack0xfffffff0);
                            if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 9)) {
                              puVar5 = FUN_0041e990(unaff_ESI);
                              *(undefined4 *)(param_1 + 0x74) = *puVar5;
                            }
                            if (unaff_EDI != (int *)0x0) {
                              cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0xbcaa69c5,&stack0xfffffff0);
                              if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
                                puVar5 = FUN_0041ea70(unaff_ESI);
                                *(undefined4 *)(param_1 + 0x7c) = *puVar5;
                              }
                              if (unaff_EDI != (int *)0x0) {
                                cVar3 = (**(code **)(*unaff_EDI + 0x24))
                                                  ((void *)(unaff_EDI), 0x6b2f4d59,&stack0xfffffff0);
                                if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
                                  puVar5 = FUN_0041ea70(unaff_ESI);
                                  *(undefined4 *)(param_1 + 0x80) = *puVar5;
                                }
                                if (unaff_EDI != (int *)0x0) {
                                  cVar3 = (**(code **)(*unaff_EDI + 0x24))
                                                    ((void *)(unaff_EDI), 0xb24a724a,&stack0xfffffff0);
                                  if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd))
                                  {
                                    puVar5 = FUN_0041ea70(unaff_ESI);
                                    *(undefined4 *)(param_1 + 0x84) = *puVar5;
                                  }
                                  if (((unaff_EDI != (int *)0x0) &&
                                      (cVar3 = (**(code **)(*unaff_EDI + 0x24))
                                                         ((void *)(unaff_EDI), 0x8d4d3fcf,&stack0xfffffff0),
                                      cVar3 != '\0')) && (*(short *)((int)unaff_ESI + 0x12) == 0xd))
                                  {
                                    puVar5 = FUN_0041ea70(unaff_ESI);
                                    *(undefined4 *)(param_1 + 0x88) = *puVar5;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(float *)(param_1 + 0x88) = *(float *)(param_1 + 0x88) * 0.017453292;
    if (((unaff_EDI != (int *)0x0) &&
        (cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x1631804d,&stack0xfffffff0), cVar3 != '\0')) &&
       (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(unaff_ESI);
      *(undefined4 *)(param_1 + 0x8c) = *puVar5;
    }
    *(float *)(param_1 + 0x8c) = *(float *)(param_1 + 0x8c) * 0.017453292;
    if (unaff_EDI == (int *)0x0) goto LAB_005cfdc8;
    cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0xb05ca6b1,&stack0xfffffff0);
    if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(unaff_ESI);
      *(undefined4 *)(param_1 + 0x90) = *puVar5;
    }
    if (unaff_EDI == (int *)0x0) goto LAB_005cfdc8;
    cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0xb5046f83,&stack0xfffffff0);
    if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(unaff_ESI);
      *(undefined4 *)(param_1 + 0x94) = *puVar5;
    }
    if (unaff_EDI == (int *)0x0) goto LAB_005cfdc8;
    cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x5382e2d7,&stack0xfffffff0);
    if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(unaff_ESI);
      *(undefined4 *)(param_1 + 0x98) = *puVar5;
    }
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
LAB_005cfdc8: ;
  FUN_005ce300(param_1);
  return;
}
#undef local_8
#undef DAT_01517fd4
#define DAT_01517fd4 (*(undefined4 * *)GIMG(0x1517fd4))

// FUN_005d02d0 @ 0x005d02d0 (SporeApp(V2).c:228960) [frame]
void FUN_005d02d0(int param_1)
{
  GHIDRA_FRAME(0x128);
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
#define local_128 GHIDRA_FVAR(int, 0x128)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(undefined4, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FARR(float, [6], 0xb8)
#define local_a0 GHIDRA_FARR(float, [3], 0xa0)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FARR(float, [4], 0x88)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FARR(float, [4], 0x58)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FARR(float, [12], 0x34)
  
  uVar4 = 0;
  if ((*(int *)(param_1 + 0xe8) != 0) &&
     (iVar8 = *(int *)(*(int *)(param_1 + 0xe8) + 0x28), iVar8 != 0)) {
    uVar4 = FUN_004adc40(iVar8);
    FUN_004adc20(*(void **)(*(int *)(param_1 + 0xe8) + 0x28),0);
  }
  piVar6 = *(int **)(param_1 + 0xd4);
  if (piVar6 != (int *)(param_1 + 0xd0)) {
    do {
      pvVar1 = (void *)piVar6[4];
      local_f4 = *(float *)((int)pvVar1 + 0x48);
      local_f0 = *(float *)((int)pvVar1 + 0x4c);
      local_ec = *(float *)((int)pvVar1 + 0x50);
      local_d0 = *(float *)((int)pvVar1 + 0xa8);
      local_cc = *(undefined4 *)((int)pvVar1 + 0xac);
      local_c8 = *(undefined4 *)((int)pvVar1 + 0xb0);
      local_dc = *(undefined4 *)((int)pvVar1 + 0xb4);
      local_d8 = *(undefined4 *)((int)pvVar1 + 0xb8);
      local_d4 = *(undefined4 *)((int)pvVar1 + 0xbc);
      local_c4 = *(undefined4 *)((int)pvVar1 + 0xc0);
      local_c0 = *(undefined4 *)((int)pvVar1 + 0xc4);
      local_bc = *(undefined4 *)((int)pvVar1 + 200);
      iVar8 = *(int *)(piVar6[5] + 0x58);
      local_e8 = *(float *)(iVar8 + 0x40);
      local_e4 = *(float *)(iVar8 + 0x44);
      local_e0 = *(float *)(iVar8 + 0x48);
      local_b8[0] = local_d0;
      local_b8[1] = (float)local_cc;
      local_b8[2] = (float)local_c8;
      local_b8[3] = (float)local_dc;
      local_b8[4] = (float)local_d8;
      local_b8[5] = (float)local_d4;
      local_a0[0] = (float)local_c4;
      local_a0[1] = (float)local_c0;
      local_a0[2] = (float)local_bc;
      FUN_004a9610((float *)(*(int *)(piVar6[5] + 0x58) + 0x80),&local_118);
      local_94 = local_e8 - local_f4;
      local_90 = local_e4 - local_f0;
      local_8c = local_e0 - local_ec;
      iVar8 = 0;
      pfVar7 = &local_78;
      do {
        iVar5 = iVar8 + 1;
        pfVar7[-1] = local_b8[iVar8];
        *pfVar7 = local_b8[iVar8 + 3];
        pfVar7[1] = local_b8[iVar8 + 6];
        iVar8 = iVar5;
        pfVar7 = pfVar7 + 3;
      } while (iVar5 < 3);
      local_58[0] = local_88[3] * local_118 + local_78 * local_10c + local_74 * local_100;
      local_58[1] = local_88[3] * local_114 + local_78 * local_108 + local_74 * local_fc;
      local_58[2] = local_88[3] * local_110 + local_78 * local_104 + local_74 * local_f8;
      local_58[3] = local_70 * local_118 + local_6c * local_10c + local_68 * local_100;
      local_48 = local_70 * local_114 + local_6c * local_108 + local_68 * local_fc;
      local_44 = local_70 * local_110 + local_6c * local_104 + local_68 * local_f8;
      local_40 = local_64 * local_118 + local_60 * local_10c + local_5c * local_100;
      local_3c = local_64 * local_114 + local_60 * local_108 + local_5c * local_fc;
      local_38 = local_64 * local_110 + local_60 * local_104 + local_5c * local_f8;
      pfVar7 = local_58;
      pfVar9 = local_34;
      for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
        *pfVar9 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        pfVar9 = pfVar9 + 1;
      }
      FUN_00448e90(pvVar1,&local_e8,'\x01');
      FUN_00449420(&local_118,1);
      iVar8 = *(int *)((int)pvVar1 + 0x344) - *(int *)((int)pvVar1 + 0x340) >> 2;
      local_128 = 0;
      if (0 < iVar8) {
        do {
          pvVar2 = *(void **)(*(int *)((int)pvVar1 + 0x340) + local_128 * 4);
          uVar3 = *(uint *)((int)pvVar2 + 0xdc8);
          if ((uVar3 >> 7 & 1) == 0) {
            local_88[0] = 0.0;
            local_88[1] = 0.0;
            local_88[2] = 0.0;
            FUN_005cfde0(pvVar2,(int)pvVar1,&local_f4,&local_94,local_34,local_88,
                         2 - (uint)((uVar3 >> 0xb & 1) != 0),'\x01');
          }
          local_128 = local_128 + 1;
        } while (local_128 < iVar8);
      }
      piVar6 = eastl_RBTreeIncrement(piVar6);
    } while (piVar6 != (int *)(param_1 + 0xd0));
  }
  if ((*(int *)(param_1 + 0xe8) != 0) &&
     (pvVar1 = *(void **)(*(int *)(param_1 + 0xe8) + 0x28), pvVar1 != (void *)0x0)) {
    FUN_004adc20(pvVar1,uVar4);
  }
  return;
}
#undef local_128
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_a0
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34

// FUN_005d07f0 @ 0x005d07f0 (SporeApp(V2).c:229114) [ci_lift, frame, vcall_this]
void FUN_005d07f0_ghidra(void *this, int param_1, void *param_2)
{
  GHIDRA_FRAME(0x68);
  float fVar1;
  float fVar2;
  undefined1 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  FUN_005ce300((int)this);
  fVar11 = (float)param_1;
  if (param_1 < 0) {
    fVar11 = fVar11 + 4.2949673e+09;
  }
  fVar11 = fVar11 * 0.001 + *(float *)((int)this + 200);
  *(float *)((int)this + 200) = fVar11;
  if (0.033333335 < fVar11) {
    *(undefined4 *)((int)this + 200) = 0x3d088889;
  }
  fVar11 = *(float *)((int)this + 200);
  while (0.016666668 <= fVar11) {
    FUN_01082a90(*(void **)((int)this + 0x14),0x3c888889);
    fVar11 = *(float *)((int)this + 200) - 0.016666668;
    *(float *)((int)this + 200) = fVar11;
  }
  if (*(char *)((int)this + 0xc5) == '\0') {
    piVar5 = (int *)((int)this + 0xd0);
    for (piVar4 = *(int **)((int)this + 0xd4); piVar4 != piVar5; piVar4 = eastl_RBTreeIncrement(piVar4)) {
      iVar6 = piVar4[5];
      local_60 = 0.0;
      local_5c = 0.0;
      local_58 = 0.0;
      local_54 = 0.0;
      hkEntity_activate(iVar6);
      (**(code **)(**(int **)(iVar6 + 0x58) + 0x58))((void *)(*(int *)(iVar6 + 0x58)), &local_60);
      iVar6 = piVar4[5];
      hkEntity_activate(iVar6);
      (**(code **)(**(int **)(iVar6 + 0x58) + 0x5c))((void *)(*(int *)(iVar6 + 0x58)), &local_64);
      FUN_01087520((void *)piVar4[5],(float *)0x6,1,0);
    }
    piVar4 = *(int **)((int)this + 0xd4);
    if (piVar4 != piVar5) {
      do {
        iVar6 = piVar4[4];
        uStack_4c = 0;
        uStack_48 = 0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_24 = 0;
        uStack_50 = 0x3f800000;
        uStack_3c = 0x3f800000;
        uStack_28 = 0x3f800000;
        uStack_20 = *(undefined4 *)(iVar6 + 0x48);
        uStack_1c = *(undefined4 *)(iVar6 + 0x4c);
        uStack_18 = *(undefined4 *)(iVar6 + 0x50);
        uStack_14 = 0;
        FUN_004a92c0((undefined4 *)(iVar6 + 0x60),&uStack_50);
        FUN_005cd670(&uStack_50,0);
        FUN_01087890((void *)piVar4[5],&uStack_50);
        piVar4 = eastl_RBTreeIncrement(piVar4);
      } while (piVar4 != piVar5);
      return;
    }
  }
  else {
    piVar5 = *(int **)((int)this + 0xd4);
    if (piVar5 != (int *)((int)this + 0xd0)) {
      do {
        iVar6 = piVar5[5];
        iVar7 = *(int *)(iVar6 + 0x58);
        fVar11 = *(float *)(iVar7 + 0xd0);
        fVar1 = *(float *)(iVar7 + 0xd4);
        fVar2 = *(float *)(iVar7 + 0xd8);
        fVar10 = fVar2 * fVar2 + fVar1 * fVar1 + fVar11 * fVar11;
        if (0.0001 < fVar10) {
          fVar8 = SQRT((float10)fVar10);
          fVar10 = 1.0 / (float)fVar8;
          fVar9 = (float10)1.4426950408889634 * fVar8 * (float10)-0.6666667;
          fVar8 = ROUND(fVar9);
          fVar9 = (float10)f2xm1(fVar9 - fVar8);
          fVar8 = (float10)fscale((float10)1 + fVar9,fVar8);
          local_64 = (float)(((float10)1 - fVar8) * (float10)1.5);
          local_60 = local_64 * fVar11 * fVar10;
          local_5c = fVar1 * fVar10 * local_64;
          local_58 = fVar2 * fVar10 * local_64;
          local_54 = *(float *)(iVar7 + 0xdc) * fVar10 * local_64;
          hkEntity_activate(iVar6);
          (**(code **)(**(int **)(iVar6 + 0x58) + 0x58))((void *)(*(int *)(iVar6 + 0x58)), &local_60);
        }
        iVar7 = *(int *)(iVar6 + 0x58);
        local_60 = *(float *)(iVar7 + 0xe0);
        local_5c = *(float *)(iVar7 + 0xe4);
        local_58 = *(float *)(iVar7 + 0xe8);
        fVar11 = local_58 * local_58 + local_5c * local_5c + local_60 * local_60;
        local_54 = *(float *)(iVar7 + 0xec);
        if (0.0001 < fVar11) {
          fVar8 = SQRT((float10)fVar11);
          fVar11 = 1.0 / (float)fVar8;
          fVar9 = (float10)1.4426950408889634 * fVar8 * (float10)-0.6666667;
          fVar8 = ROUND(fVar9);
          fVar9 = (float10)f2xm1(fVar9 - fVar8);
          fVar8 = (float10)fscale((float10)1 + fVar9,fVar8);
          local_64 = (float)(((float10)1 - fVar8) * (float10)1.5);
          local_60 = local_64 * fVar11 * local_60;
          local_5c = local_5c * fVar11 * local_64;
          local_58 = local_58 * fVar11 * local_64;
          local_54 = local_54 * fVar11 * local_64;
          hkEntity_activate(iVar6);
          (**(code **)(**(int **)(iVar6 + 0x58) + 0x5c))((void *)(*(int *)(iVar6 + 0x58)), &local_60);
        }
        piVar5 = eastl_RBTreeIncrement(piVar5);
      } while (piVar5 != (int *)((int)this + 0xd0));
    }
    FUN_005d02d0((int)this);
    uVar3 = FUN_004adc40((int)param_2);
    local_64 = (float)CONCAT31(GHIDRA_PART(uint3, local_64, 1),uVar3);
    FUN_004adc20(param_2,0);
    iVar7 = 0;
    iVar6 = *(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2;
    if (0 < iVar6) {
      do {
        FUN_004890e0(*(void **)(*(int *)((int)this + 0x108) + iVar7 * 4),'\x01');
        FUN_00489ae0(*(void **)(*(int *)((int)this + 0x108) + iVar7 * 4));
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar6);
    }
    FUN_004adc20(param_2,SUB41(local_64,0));
    if ((*(int **)((int)this + 0xf4) != (int *)0x0) && (*(int *)((int)this + 0xf8) != 0)) {
      (**(code **)(**(int **)((int)this + 0xf4) + 0x14))((void *)(*(int *)((int)this + 0xf4)));
      (**(code **)(**(int **)((int)this + 0xf8) + 0x14))((void *)(*(int *)((int)this + 0xf8)));
    }
  }
  return;
}
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14

// FUN_005d0ce0 @ 0x005d0ce0 (SporeApp(V2).c:229282) [frame]
int FUN_005d0ce0(int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_004a0020(*(int *)(param_1 + 0xe8),&local_14,'\x01');
  iVar3 = 0;
  uVar4 = 0;
  if (local_10 - local_14 >> 2 != 0) {
    do {
      iVar1 = *(int *)(local_14 + uVar4 * 4);
      iVar2 = FUN_004a9840(iVar1);
      if ((iVar2 != 0) &&
         ((iVar3 == 0 ||
          (*(float *)(iVar1 + 0xdc0) <= *(float *)(iVar3 + 0xdc0) &&
           *(float *)(iVar3 + 0xdc0) != *(float *)(iVar1 + 0xdc0))))) {
        iVar3 = iVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(local_10 - local_14 >> 2));
  }
  if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
    FUN_00f47380(local_14);
  }
  return iVar3;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_005d0d90 @ 0x005d0d90 (SporeApp(V2).c:229320) [frame]
int FUN_005d0d90(int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_004a0020(*(int *)(param_1 + 0xe8),&local_14,'\x01');
  iVar3 = 0;
  uVar4 = 0;
  if (local_10 - local_14 >> 2 != 0) {
    do {
      iVar1 = *(int *)(local_14 + uVar4 * 4);
      iVar2 = FUN_004a9840(iVar1);
      if ((iVar2 != 0) &&
         ((iVar3 == 0 ||
          (*(float *)(iVar3 + 0xdc0) <= *(float *)(iVar1 + 0xdc0) &&
           *(float *)(iVar1 + 0xdc0) != *(float *)(iVar3 + 0xdc0))))) {
        iVar3 = iVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(local_10 - local_14 >> 2));
  }
  if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
    FUN_00f47380(local_14);
  }
  return iVar3;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_005d0e40 @ 0x005d0e40 (SporeApp(V2).c:229358)
undefined4 * FUN_005d0e40(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x14,"Editor",0);
  }
  FUN_005cf7a0(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_005d0ea0 @ 0x005d0ea0 (SporeApp(V2).c:229375) [ci_lift, frame, vcall_this]
undefined4 * FUN_005d0ea0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x198);
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define fStack_198 GHIDRA_FVAR(float, 0x198)
#define auStack_178 GHIDRA_FARR(undefined1, [8], 0x178)
#define local_170 GHIDRA_FARR(undefined4, [4], 0x170)
#define local_160 GHIDRA_FVAR(undefined4, 0x160)
#define local_15c GHIDRA_FVAR(undefined4, 0x15c)
#define local_158 GHIDRA_FVAR(undefined4, 0x158)
#define local_154 GHIDRA_FVAR(undefined4, 0x154)
#define local_120 GHIDRA_FVAR(undefined4, 0x120)
#define local_108 GHIDRA_FVAR(undefined1, 0x108)
#define local_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_100 GHIDRA_FVAR(undefined4, 0x100)
#define local_fc GHIDRA_FVAR(undefined4, 0xfc)
#define auStack_f0 GHIDRA_FARR(undefined4, [3], 0xf0)
#define puStack_e4 GHIDRA_FVAR(undefined4 *, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define local_db GHIDRA_FVAR(undefined1, 0xdb)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_38 GHIDRA_FVAR(undefined1, 0x38)
  
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_013f1ab0;
  param_1[0x10] = 0x3f800000;
  param_1[0x11] = 0x3f800000;
  param_1[0x32] = 0;
  uVar1 = DAT_015180d0;
  *param_1 = &PTR_FUN_013f89d4;
  param_1[2] = &PTR_FUN_013f89c4;
  param_1[5] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)((int)param_1 + 0xc5) = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  param_1[0x38] = 0;
  puVar3 = param_1 + 0x34;
  *puVar3 = puVar3;
  param_1[0x35] = puVar3;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = uVar1;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[3] = DAT_015ba0d0;
  param_1[4] = DAT_015ba0d4;
  FUN_005cf830((int)param_1);
  FUN_010880e0(local_170);
  local_160 = 0;
  local_15c = 0;
  local_158 = 0;
  local_154 = 0;
  fStack_198 = 8.54639e-39;
  hkWorldCinfo_setBroadPhaseWorldSize(local_170,DAT_015180c0);
  local_104 = param_1[0x16];
  local_100 = param_1[0x17];
  local_db = (undefined1)param_1[0x15];
  local_fc = param_1[0x14];
  local_108 = 2;
  local_120 = 0x3c23d70a;
  fStack_198 = 1.05378e-42;
  pvVar2 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178));
  *(undefined2 *)((int)pvVar2 + 4) = 0x2f0;
  puVar3 = FUN_010840e0(pvVar2,(int)auStack_178,0x765c);
  param_1[5] = puVar3;
  FUN_010c25a0((void *)puVar3[0x20]);
  puVar3 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x9c,0x24);
  *(undefined2 *)(puVar3 + 1) = 0x9c;
  puVar3 = (undefined4 *)FUN_005effe0(puVar3);
  FUN_01086f80((void *)param_1[5],(int)puVar3,'\x01',0,1);
  puVar3[6] = puVar3[6] + 1;
  param_1[0xd] = puVar3[6];
  FUN_005effa0(puVar3,0xfffffffe,0xfffffffe);
  FUN_005eff70(puVar3,1,2);
  if ((*(short *)(puVar3 + 1) != 0) &&
     (*(short *)((int)puVar3 + 6) = *(short *)((int)puVar3 + 6) + -1,
     *(short *)((int)puVar3 + 6) == 0)) {
    (**(code **)*puVar3)((void *)(puVar3), 1);
  }
  puVar3 = (undefined4 *)SP_cRegistry_GetCacheType(8);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &PTR_LAB_013f89a4;
    puVar3[1] = 0;
  }
  param_1[6] = puVar3;
  FUN_01087ed0(&uStack_e0);
  pvVar2 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x20,0x24);
  *(undefined2 *)((int)pvVar2 + 4) = 0x20;
  puVar3 = FUN_010c05d0(pvVar2,&fStack_198,DAT_015ba104);
  uStack_38 = 6;
  uStack_d8 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_48 = 0;
  puStack_e4 = puVar3;
  pvVar2 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0xd0,0x2a);
  *(undefined2 *)((int)pvVar2 + 4) = 0xd0;
  puVar4 = FUN_010878b0(pvVar2,auStack_f0);
  param_1[7] = puVar4;
  if ((*(short *)(puVar3 + 1) != 0) &&
     (*(short *)((int)puVar3 + 6) = *(short *)((int)puVar3 + 6) + -1,
     *(short *)((int)puVar3 + 6) == 0)) {
    (**(code **)*puVar3)((void *)(puVar3), 1);
  }
  *(undefined4 *)(param_1[7] + 0x38) = 3;
  addEntity((void *)param_1[5],(int *)param_1[7],1);
  uVar1 = DAT_015180ac;
  param_1[0x40] = 0;
  param_1[0x3f] = 0xd05c53a3;
  param_1[0x41] = uVar1;
  return param_1;
}
#undef fStack_198
#undef auStack_178
#undef local_170
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_120
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef auStack_f0
#undef puStack_e4
#undef uStack_e0
#undef local_db
#undef uStack_d8
#undef uStack_d4
#undef uStack_d0
#undef uStack_cc
#undef uStack_48
#undef uStack_38

// FUN_005d1240 @ 0x005d1240 (SporeApp(V2).c:229516)
undefined4 * FUN_005d1240(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0x14;
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar1 * 0x14,"Editor",0);
  }
  *(undefined4 **)((int)this + 8) = puVar3 + iVar1 * 5;
  *(undefined4 **)this = puVar3;
  *(undefined4 **)((int)this + 4) = puVar3;
  FUN_005cf7a0(&param_1,(undefined4 *)*piVar2,(undefined4 *)piVar2[1],puVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_005d12c0 @ 0x005d12c0 (SporeApp(V2).c:229541)
int * FUN_005d12c0(void *this, int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = param_1;
  if (param_1 != this) {
    puVar6 = (undefined4 *)*param_1;
    uVar3 = (param_1[1] - (int)puVar6) / 0x14;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x14) < uVar3) {
      puVar6 = FUN_005d0e40(uVar3,puVar6,(undefined4 *)param_1[1]);
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(undefined4 **)((int)this + 8) = puVar6 + uVar3 * 5;
      *(undefined4 **)this = puVar6;
      *(undefined4 **)((int)this + 4) = puVar6 + uVar3 * 5;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x14;
    if (uVar4 < uVar3) {
      EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar6,puVar6 + uVar4 * 5,puVar1);
      param_1 = (int *)piVar5[1];
      FUN_005cf7a0(&param_1,(undefined4 *)
                            (*piVar5 +
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x14) * 0x14),
                   param_1,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x14;
      return this;
    }
    EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar6,(undefined4 *)param_1[1],puVar1);
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x14;
  }
  return this;
}

// FUN_005d13f0 @ 0x005d13f0 (SporeApp(V2).c:229586)
undefined4 * FUN_005d13f0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 3;
    puVar1 = param_1 + 3;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        FUN_005d1240(puVar2 + 1,puVar1 + 1);
      }
      param_1 = param_1 + 9;
      puVar1 = puVar1 + 9;
      param_3 = param_3 + 9;
      puVar2 = puVar2 + 9;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_005d1450 @ 0x005d1450 (SporeApp(V2).c:229615)
undefined4 * FUN_005d1450(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x24;
    puVar2 = param_3 + -9;
    *puVar2 = *(undefined4 *)(param_2 + -0x24);
    param_3[-8] = *(undefined4 *)(param_2 + -0x20);
    param_3[-7] = *(undefined4 *)(param_2 + -0x1c);
    param_3[-6] = *(undefined4 *)(param_2 + -0x18);
    FUN_005d12c0(param_3 + -5,(int *)(param_2 + -0x14));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_005d14a0 @ 0x005d14a0 (SporeApp(V2).c:229640)
void FUN_005d14a0(int param_1)
{
  int *piVar1;
  void *_Src;
  void *_Dst;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = *(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x108) >> 2;
  if (0 < iVar2) {
    do {
      FUN_00488980(*(undefined4 **)(*(int *)(param_1 + 0x108) + iVar3 * 4));
      piVar1 = *(int **)(*(int *)(param_1 + 0x108) + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        FUN_00488900(piVar1);
        FUN_00f47380((int)piVar1);
      }
      *(undefined4 *)(*(int *)(param_1 + 0x108) + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  _Src = *(void **)(param_1 + 0x10c);
  _Dst = *(void **)(param_1 + 0x108);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x10c) = *(int *)(param_1 + 0x10c) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_005d1530 @ 0x005d1530 (SporeApp(V2).c:229672) [frame]
void FUN_005d1530(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  FUN_005d14a0(param_1);
  iVar3 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_004a0020(*(int *)(param_1 + 0xe8),&local_14,'\0');
  iVar4 = local_10 - local_14 >> 2;
  if (0 < iVar4) {
    do {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"Editor",0);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = FUN_00488850(puVar2);
      }
      local_18 = puVar2;
      FUN_004891a0(puVar2,*(int *)(local_14 + iVar3 * 4),'\0','\0');
      puVar1 = *(undefined4 **)(param_1 + 0x10c);
      if (puVar1 < *(undefined4 **)(param_1 + 0x110)) {
        *(undefined4 **)(param_1 + 0x10c) = puVar1 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = puVar2;
        }
      }
      else {
        FUN_00630b30((void *)(param_1 + 0x108),puVar1,&local_18);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
    FUN_00f47380(local_14);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_005d1600 @ 0x005d1600 (SporeApp(V2).c:229723) [ci_lift, unknown_ret]
undefined4 FUN_005d1600_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 == '\0') {
    if (*(char *)((int)this + 0xc5) != '\0') {
      FUN_005d14a0((int)this);
      *(undefined1 *)((int)this + 0xc5) = 0;
    }
  }
  else if (*(char *)((int)this + 0xc5) == '\0') {
    FUN_005d1530((int)this);
    *(undefined1 *)((int)this + 0xc5) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005d1640 @ 0x005d1640 (SporeApp(V2).c:229742) [frame, regvars, vcall_this]
undefined4 FUN_005d1640(void *param_1)
{
  GHIDRA_FRAME(0x48);
  int *piVar1;
  int *in_EAX;
  int iVar2;
  int *piVar3;
  uint uVar4;
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined1 *, 0x38)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FARR(int, [8], 0x28)
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
  
  if ((*(int *)((int)param_1 + 0x120) != 0) && (*(int *)((int)param_1 + 0x124) != 0)) {
    iVar2 = *(int *)((int)param_1 + 0xe8);
    while (iVar2 != 0) {
      local_40 = local_28;
      local_38 = local_8;
      local_2c = 0;
      local_3c = local_40;
      FUN_00453f20(&local_40,(int *)(iVar2 + 0x340));
      uVar4 = 0;
      if ((int)local_3c - (int)local_40 >> 2 != 0) {
        do {
          piVar3 = (int *)local_40[uVar4];
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
          if (((uint)piVar3[0x372] >> 7 & 1) == 0) {
            FUN_005cf110(param_1,&fStack_48,(int)piVar3);
            piVar3[0x370] = (int)fStack_48;
            piVar3[0x371] = iStack_44;
          }
          (**(code **)(*piVar3 + 8))((void *)(piVar3));
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)((int)local_3c - (int)local_40 >> 2));
      }
      iVar2 = FUN_004a5970(iVar2);
      piVar1 = local_3c;
      in_EAX = local_3c;
      for (piVar3 = local_40; piVar3 < piVar1; piVar3 = piVar3 + 1) {
        if ((int *)*piVar3 != (int *)0x0) {
          in_EAX = (int *)(**(code **)(*(int *)*piVar3 + 8))((void *)(*piVar3));
        }
      }
      if ((local_40 != (int *)0x0) && (local_40[-1] != 0)) {
        in_EAX = (int *)FUN_00f47380((int)local_40);
      }
    }
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  return (uint)in_EAX & 0xffffff00;
}
#undef fStack_48
#undef iStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_2c
#undef local_28
#undef local_8

// FUN_005d1780 @ 0x005d1780 (SporeApp(V2).c:229802) [frame, vcall_this]
void FUN_005d1780(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x58);
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  local_4c = 0;
  local_48 = (int *)0x0;
  local_44 = (int *)0x0;
  if ((*(int *)((int)this + 0x120) != 0) && (*(int *)((int)this + 0x124) != 0)) {
    pfVar10 = (float *)*param_1;
    fVar1 = *pfVar10;
    iVar6 = *(int *)((int)this + 0xe8);
    fVar2 = pfVar10[(param_1[1] - (int)pfVar10 >> 2) + -1];
    piVar8 = (int *)0x0;
    while (iVar6 != 0) {
      local_38 = local_20;
      local_34 = local_38;
      FUN_00453f20(&local_38,(int *)(iVar6 + 0x340));
      uVar11 = 0;
      piVar9 = piVar8;
      if ((int)local_34 - (int)local_38 >> 2 != 0) {
        do {
          piVar4 = (int *)local_38[uVar11];
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
          piVar9 = piVar8;
          if (((((uint)piVar4[0x372] >> 7 & 1) == 0) && (fVar1 <= (float)piVar4[0x370])) &&
             ((float)piVar4[0x370] < fVar2)) {
            piStack_54 = piVar4;
            if (piVar8 < local_44) {
              local_48 = piVar8 + 1;
              piVar9 = local_48;
              if (piVar8 != (int *)0x0) {
                *piVar8 = (int)piVar4;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&local_4c,piVar8,&piStack_54);
              piVar9 = local_48;
            }
          }
          (**(code **)(*piVar4 + 8))((void *)(piVar4));
          uVar11 = uVar11 + 1;
          piVar8 = piVar9;
        } while (uVar11 < (uint)((int)local_34 - (int)local_38 >> 2));
      }
      iVar6 = FUN_004a5970(iVar6);
      piVar4 = local_34;
      for (piVar8 = local_38; piVar8 < piVar4; piVar8 = piVar8 + 1) {
        if ((int *)*piVar8 != (int *)0x0) {
          (**(code **)(*(int *)*piVar8 + 8))((void *)(*piVar8));
        }
      }
      piVar8 = piVar9;
      if ((local_38 != (int *)0x0) && (local_38[-1] != 0)) {
        FUN_00f47380((int)local_38);
      }
    }
    uVar11 = (int)piVar8 - local_4c >> 2;
    uVar12 = 0;
    if (uVar11 != 0) {
      do {
        iVar6 = *param_1;
        iVar5 = *(int *)(local_4c + uVar12 * 4);
        fVar1 = *(float *)(iVar5 + 0xdc0);
        pfVar10 = (float *)(iVar6 + 4);
        iVar7 = 0;
        if (*pfVar10 <= fVar1 && fVar1 != *pfVar10) {
          do {
            pfVar10 = pfVar10 + 1;
            iVar7 = iVar7 + 1;
          } while (*pfVar10 <= fVar1 && fVar1 != *pfVar10);
        }
        fVar2 = *(float *)(iVar6 + iVar7 * 4);
        fVar3 = *(float *)(*param_2 + iVar7 * 4);
        piStack_54 = (int *)ghidra_f2p((((fVar1 - fVar2) / (*(float *)(iVar6 + 4 + iVar7 * 4) - fVar2)) *
                             (*(float *)(*param_2 + iVar7 * 4 + 4) - fVar3) + fVar3));
        uStack_50 = *(undefined4 *)(iVar5 + 0xdc4);
        uVar12 = uVar12 + 1;
        *(int **)(iVar5 + 0xdc0) = piStack_54;
        *(undefined4 *)(iVar5 + 0xdc4) = uStack_50;
      } while (uVar12 < uVar11);
    }
    if ((local_4c != 0) && (*(int *)(local_4c + -4) != 0)) {
      FUN_00f47380(local_4c);
    }
  }
  return;
}
#undef piStack_54
#undef uStack_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_38
#undef local_34
#undef local_20

// FUN_005d19e0 @ 0x005d19e0 (SporeApp(V2).c:229914) [ci_lift, frame, vcall_this]
void FUN_005d19e0_ghidra(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x58);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(void *, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  piVar5 = (int *)0x0;
  local_4c = 0;
  local_48 = (int *)0x0;
  local_44 = (int *)0x0;
  if ((*(int *)((int)this + 0x120) != 0) && (*(int *)((int)this + 0x124) != 0)) {
    iVar3 = *(int *)((int)this + 0xe8);
    local_50 = this;
    iVar2 = local_4c;
    while (local_4c = iVar2, iVar3 != 0) {
      local_38 = local_20;
      local_34 = local_38;
      FUN_00453f20(&local_38,(int *)(iVar3 + 0x340));
      uVar4 = 0;
      piVar6 = piVar5;
      if ((int)local_34 - (int)local_38 >> 2 != 0) {
        do {
          piVar1 = (int *)local_38[uVar4];
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
          piVar5 = piVar6;
          if (((((uint)piVar1[0x372] >> 7 & 1) == 0) && (param_1 <= (float)piVar1[0x370])) &&
             ((float)piVar1[0x370] <= param_2)) {
            piStack_54 = piVar1;
            if (piVar6 < local_44) {
              local_48 = piVar6 + 1;
              piVar5 = local_48;
              if (piVar6 != (int *)0x0) {
                *piVar6 = (int)piVar1;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&local_4c,piVar6,&piStack_54);
              piVar5 = local_48;
            }
          }
          (**(code **)(*piVar1 + 8))((void *)(piVar1));
          uVar4 = uVar4 + 1;
          piVar6 = piVar5;
        } while (uVar4 < (uint)((int)local_34 - (int)local_38 >> 2));
      }
      iVar3 = FUN_004a5970(iVar3);
      piVar1 = local_34;
      for (piVar6 = local_38; piVar6 < piVar1; piVar6 = piVar6 + 1) {
        if ((int *)*piVar6 != (int *)0x0) {
          (**(code **)(*(int *)*piVar6 + 8))((void *)(*piVar6));
        }
      }
      iVar2 = local_4c;
      if ((local_38 != (int *)0x0) && (local_38[-1] != 0)) {
        FUN_00f47380((int)local_38);
        iVar2 = local_4c;
      }
    }
    uVar7 = (int)piVar5 - iVar2 >> 2;
    uVar4 = 0;
    if (uVar7 != 0) {
      do {
        piVar5 = *(int **)(iVar2 + uVar4 * 4);
        FUN_005cf4f0(local_50,piVar5,(float)piVar5[0x370]);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar7);
    }
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
  }
  return;
}
#undef piStack_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_38
#undef local_34
#undef local_20

// FUN_005d1ba0 @ 0x005d1ba0 (SporeApp(V2).c:230005) [frame]
void FUN_005d1ba0(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  float fVar10;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  piVar7 = *(int **)(param_1 + 0xe8);
  while (piVar5 = piVar7, piVar5 != (int *)0x0) {
    piVar7 = (int *)0x0;
    if (piVar5 != *(int **)(param_1 + 0xec)) {
      puVar1 = (undefined4 *)(param_1 + 0xd0);
      puVar6 = *(undefined4 **)(param_1 + 0xd8);
      puVar9 = puVar1;
      while (puVar4 = puVar6, puVar4 != (undefined4 *)0x0) {
        if ((int *)puVar4[4] < piVar5) {
          puVar6 = (undefined4 *)*puVar4;
        }
        else {
          puVar6 = (undefined4 *)puVar4[1];
          puVar9 = puVar4;
        }
      }
      if ((puVar9 == puVar1) || (piVar5 < (int *)puVar9[4])) {
        puVar9 = puVar1;
      }
      if (puVar9 == (undefined4 *)(param_1 + 0xd0)) {
        local_20 = (int *)0x0;
      }
      else {
        local_20 = piVar5;
        local_20 = FUN_00632e90((void *)(param_1 + 0xcc),(uint *)&local_20);
      }
      piVar7 = (int *)FUN_004a5970((int)piVar5);
      puVar1 = (undefined4 *)(param_1 + 0xd0);
      puVar6 = *(undefined4 **)(param_1 + 0xd8);
      puVar9 = puVar1;
      while (puVar4 = puVar6, puVar4 != (undefined4 *)0x0) {
        if ((int *)puVar4[4] < piVar7) {
          puVar6 = (undefined4 *)*puVar4;
        }
        else {
          puVar6 = (undefined4 *)puVar4[1];
          puVar9 = puVar4;
        }
      }
      if ((puVar9 == puVar1) || (piVar7 < (int *)puVar9[4])) {
        puVar9 = puVar1;
      }
      local_1c = piVar7;
      if ((puVar9 != (undefined4 *)(param_1 + 0xd0)) &&
         (piVar8 = FUN_00632e90((void *)(param_1 + 0xcc),(uint *)&local_1c), piVar8 != (int *)0x0))
      {
        local_10 = (((float)piVar7[0x76] + (float)piVar5[0x76]) * 0.5) / *(float *)(param_1 + 0x98);
        local_14 = 0;
        local_18 = 0x3f800000;
        if (local_10 <= 0.0) {
          local_10 = 0.0;
        }
        if (1.0 <= local_10) {
          local_10 = 1.0;
        }
        iVar3 = *(int *)(local_20[1] + 0xc);
        fVar10 = (*(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x90)) * (1.0 - local_10) +
                 *(float *)(param_1 + 0x90);
        fVar2 = *(float *)(param_1 + 0x8c);
        *(float *)(iVar3 + 0xc) = *(float *)(param_1 + 0x88) * fVar10;
        *(float *)(iVar3 + 0x10) = fVar2 * fVar10;
      }
    }
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_005d1d40 @ 0x005d1d40 (SporeApp(V2).c:230093) [frame, regvars]
void FUN_005d1d40(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  float fVar7;
  undefined4 *puVar8;
  undefined2 in_FPUControlWord;
  float10 fVar9;
  float10 fVar10;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(longlong, 0x8)
  
  fVar7 = *(float *)(param_1 + 0xe8);
  local_c = 0;
  iVar2 = local_c;
  while (local_c = iVar2, fVar7 != 0.0) {
    puVar1 = (undefined4 *)(param_1 + 0xd0);
    puVar4 = *(undefined4 **)(param_1 + 0xd8);
    puVar8 = puVar1;
    while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
      if ((uint)puVar3[4] < (uint)fVar7) {
        puVar4 = (undefined4 *)*puVar3;
      }
      else {
        puVar4 = (undefined4 *)puVar3[1];
        puVar8 = puVar3;
      }
    }
    if ((puVar8 == puVar1) || ((uint)fVar7 < (uint)puVar8[4])) {
      puVar8 = puVar1;
    }
    if (puVar8 == (undefined4 *)(param_1 + 0xd0)) {
      piVar5 = (int *)0x0;
    }
    else {
      local_10 = fVar7;
      piVar5 = FUN_00632e90((void *)(param_1 + 0xcc),(uint *)&local_10);
    }
    piVar5[3] = iVar2;
    local_10 = *(float *)((int)fVar7 + 0x1d8);
    uVar6 = FUN_005efd70(iVar2);
    fVar9 = FUN_004a5b70(local_10);
    fVar10 = (float10)*(float *)(param_1 + 0x11c);
    local_10 = (float)CONCAT22(GHIDRA_PART(ushort, local_10, 2),in_FPUControlWord);
    local_8 = (longlong)
              ROUND((fVar9 * (float10)-0.5) / ((fVar10 + fVar10) * (float10)0.25 + fVar10));
    *(uint *)(*piVar5 + 0x38) =
         (*(int *)(param_1 + 0x74) - (int)local_8) * 0x400 |
         (*(int *)(param_1 + 0x34) << 0xb | uVar6) << 5 | 2;
    fVar7 = (float)FUN_004a5970((int)fVar7);
    iVar2 = local_c + 1;
  }
  FUN_010869e0(*(void **)(param_1 + 0x14),0,1);
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_005d1e70 @ 0x005d1e70 (SporeApp(V2).c:230157) [frame]
void FUN_005d1e70(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (*(int *)(param_1 + 0x38) != 0) {
    uVar5 = *(uint *)(param_1 + 0xe8);
    if (uVar5 != 0) {
      do {
        puVar1 = (undefined4 *)(param_1 + 0xd0);
        puVar3 = *(undefined4 **)(param_1 + 0xd8);
        puVar6 = puVar1;
        while (puVar2 = puVar3, puVar2 != (undefined4 *)0x0) {
          if ((uint)puVar2[4] < uVar5) {
            puVar3 = (undefined4 *)*puVar2;
          }
          else {
            puVar3 = (undefined4 *)puVar2[1];
            puVar6 = puVar2;
          }
        }
        if ((puVar6 == puVar1) || (uVar5 < (uint)puVar6[4])) {
          puVar6 = puVar1;
        }
        local_4 = uVar5;
        if (puVar6 == (undefined4 *)(param_1 + 0xd0)) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = FUN_00632e90((void *)(param_1 + 0xcc),&local_4);
        }
        if ((int *)piVar4[1] != (int *)0x0) {
          FUN_01086e90(*(void **)(param_1 + 0x14),&local_5,(int *)piVar4[1]);
          piVar4[1] = 0;
        }
        uVar5 = FUN_004a5970(uVar5);
      } while (uVar5 != 0);
    }
    FUN_01086e90(*(void **)(param_1 + 0x14),&local_5,*(int **)(param_1 + 0x38));
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}
#undef local_5
#undef local_4

// FUN_005d1f30 @ 0x005d1f30 (SporeApp(V2).c:230212) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef _DAT_015180d8
#define _DAT_015180d8 (*(undefined4 *)GIMG(0x15180d8))
void FUN_005d1f30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_005d2015();
  undefined4 stack0xffffff97;
  undefined4 stack0xffffff98;
  float fVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  void *pvVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  float10 fVar12;
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
  
  FUN_005d1e70(param_1);
  puVar5 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x28,0x29);
  *(undefined2 *)(puVar5 + 1) = 0x28;
  puVar5 = (undefined4 *)FUN_0108bb00(puVar5);
  bVar3 = false;
  puStack_60 = puVar5;
  FUN_005d1d40(param_1);
  piVar8 = *(int **)(param_1 + 0xe8);
joined_r0x005d1f82: ;
  piStack_64 = piVar8;
  if (piVar8 != (int *)0x0) {
    puVar5 = (undefined4 *)(param_1 + 0xd0);
    piStack_5c = (int *)0x0;
    puVar4 = *(undefined4 **)(param_1 + 0xd8);
    puVar10 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      if ((int *)puVar2[4] < piVar8) {
        puVar4 = (undefined4 *)*puVar2;
      }
      else {
        puVar4 = (undefined4 *)puVar2[1];
        puVar10 = puVar2;
      }
    }
    if ((puVar10 == puVar5) || (piVar8 < (int *)puVar10[4])) {
      puVar10 = puVar5;
    }
    if (puVar10 == (undefined4 *)(param_1 + 0xd0)) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = FUN_00632e90((void *)(param_1 + 0xcc),(uint *)&stack0xffffff98);
    }
    if (((*(char *)(param_1 + 0x78) == '\0') || (piVar8 == *(int **)(param_1 + 0xe8))) ||
       (piVar11 = piVar8, piVar8 == *(int **)(param_1 + 0xec))) goto LAB_005d2015;
    goto LAB_005d20ac;
  }
LAB_005d233a: ;
  if (bVar3) {
    if ((*(short *)(puVar5 + 1) != 0) &&
       (*(short *)((int)puVar5 + 6) = *(short *)((int)puVar5 + 6) + -1,
       *(short *)((int)puVar5 + 6) == 0)) {
      (**(code **)*puVar5)((void *)(puVar5), 1);
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
    return;
  }
  puVar5[6] = *(undefined4 *)(param_1 + 0x7c);
  puVar5[7] = *(undefined4 *)(param_1 + 0x80);
  pvVar7 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x38,0x29);
  *(undefined2 *)((int)pvVar7 + 4) = 0x38;
  piVar8 = FUN_0108acb0(pvVar7,(int)puVar5);
  piStack_64 = piVar8;
  if ((*(short *)(puVar5 + 1) != 0) &&
     (*(short *)((int)puVar5 + 6) = *(short *)((int)puVar5 + 6) + -1,
     *(short *)((int)puVar5 + 6) == 0)) {
    (**(code **)*puVar5)((void *)(puVar5), 1);
  }
  uVar9 = *(uint *)(param_1 + 0xe8);
  if (uVar9 != 0) {
    do {
      puVar5 = (undefined4 *)(param_1 + 0xd0);
      puVar4 = *(undefined4 **)(param_1 + 0xd8);
      puVar10 = puVar5;
      while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
        if ((uint)puVar2[4] < uVar9) {
          puVar4 = (undefined4 *)*puVar2;
        }
        else {
          puVar4 = (undefined4 *)puVar2[1];
          puVar10 = puVar2;
        }
      }
      if ((puVar10 == puVar5) || (uVar9 < (uint)puVar10[4])) {
        puVar10 = puVar5;
      }
      if (puVar10 == (undefined4 *)(param_1 + 0xd0)) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = FUN_00632e90((void *)(param_1 + 0xcc),(uint *)&stack0xffffff98);
      }
      FUN_0108ac30(piStack_64,*piVar8);
      uVar9 = FUN_004a5970(uVar9);
      piVar8 = piStack_64;
    } while (uVar9 != 0);
  }
  FUN_01086da0(*(void **)(param_1 + 0x14),piVar8);
  if (((short)piVar8[1] != 0) &&
     (*(short *)((int)piVar8 + 6) = *(short *)((int)piVar8 + 6) + -1,
     *(short *)((int)piVar8 + 6) == 0)) {
    (**(code **)*piVar8)((void *)(piVar8), 1);
  }
  FUN_005d1ba0(param_1);
  *(int **)(param_1 + 0x38) = piVar8;
  return;
LAB_005d2015: ;
  puVar5 = (undefined4 *)FUN_005ce0c0(0);
  pvVar7 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x28,0x29);
  *(undefined2 *)((int)pvVar7 + 4) = 0x28;
  piVar8 = FUN_0108bf10(pvVar7,*(int *)(param_1 + 0x1c),*piVar6,puVar5,1);
  if ((*(short *)(puVar5 + 1) != 0) &&
     (*(short *)((int)puVar5 + 6) = *(short *)((int)puVar5 + 6) + -1,
     *(short *)((int)puVar5 + 6) == 0)) {
    (**(code **)*puVar5)((void *)(puVar5), 1);
  }
  FUN_01086da0(*(void **)(param_1 + 0x14),piVar8);
  if (((short)piVar8[1] != 0) &&
     (*(short *)((int)piVar8 + 6) = *(short *)((int)piVar8 + 6) + -1,
     *(short *)((int)piVar8 + 6) == 0)) {
    (**(code **)*piVar8)((void *)(piVar8), 1);
  }
  piVar6[2] = (int)piVar8;
  piVar11 = piStack_64;
  piVar8 = piStack_5c;
  puVar5 = puStack_60;
  if (piStack_64 != *(int **)(param_1 + 0xec)) {
LAB_005d20ac: ;
    piStack_64 = (int *)FUN_004a5970((int)piVar11);
    puVar5 = (undefined4 *)(param_1 + 0xd0);
    puVar4 = *(undefined4 **)(param_1 + 0xd8);
    puVar10 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      if ((int *)puVar2[4] < piStack_64) {
        puVar4 = (undefined4 *)*puVar2;
      }
      else {
        puVar4 = (undefined4 *)puVar2[1];
        puVar10 = puVar2;
      }
    }
    if ((puVar10 == puVar5) || (piStack_64 < (int *)puVar10[4])) {
      puVar10 = puVar5;
    }
    piStack_5c = piStack_64;
    if ((puVar10 == (undefined4 *)(param_1 + 0xd0)) ||
       (piStack_64 = FUN_00632e90((void *)(param_1 + 0xcc),(uint *)&piStack_64),
       piStack_64 == (int *)0x0)) {
      bVar3 = true;
      puVar5 = puStack_60;
      goto LAB_005d233a;
    }
    fVar1 = *(float *)(param_1 + 0x11c);
    fStack_44 = fVar1 * 2.0 * 0.25;
    fStack_54 = fStack_44 + fVar1;
    fStack_50 = fVar1 - _DAT_015180d8;
    fStack_44 = -fVar1 - fStack_44;
    uStack_58 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_3c = 0;
    fStack_40 = fStack_50;
    FUN_0108ba70(puStack_60,&uStack_58,&uStack_48);
    if ((int *)piVar6[1] != (int *)0x0) {
      FUN_01086e90(*(void **)(param_1 + 0x14),&stack0xffffff97,(int *)piVar6[1]);
      piVar6[1] = 0;
    }
    puVar5 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x90,0x29);
    *(undefined2 *)(puVar5 + 1) = 0x90;
    puVar5 = (undefined4 *)FUN_0108ae30(puVar5);
    fStack_30 = 1.0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    fStack_40 = 0.0;
    uStack_3c = 0x3f800000;
    uStack_38 = 0;
    uStack_34 = 0;
    FUN_0108aec0(puVar5,&puStack_60,&fStack_50,&fStack_30,&fStack_30,&fStack_40,&fStack_40);
    puVar5[3] = *(undefined4 *)(param_1 + 0x88);
    puVar5[4] = *(undefined4 *)(param_1 + 0x8c);
    puVar5[8] = puStack_60;
    puVar5[9] = piStack_5c;
    puVar5[10] = uStack_58;
    puVar5[0xb] = fStack_54;
    puVar5[0x18] = fStack_50;
    puVar5[0x19] = uStack_4c;
    puVar5[0x1a] = uStack_48;
    puVar5[0x1b] = fStack_44;
    fVar12 = hkRigidMotion_getMass(*(int *)(*piVar6 + 0x58));
    puVar5[5] = (float)(fVar12 * (float10)0.7);
    puVar5[6] = *(undefined4 *)(param_1 + 0x84);
    pvVar7 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x28,0x29);
    *(undefined2 *)((int)pvVar7 + 4) = 0x28;
    piStack_64 = FUN_0108bf10(pvVar7,*piVar6,*piStack_64,puVar5,1);
    if ((*(short *)(puVar5 + 1) != 0) &&
       (*(short *)((int)puVar5 + 6) = *(short *)((int)puVar5 + 6) + -1,
       *(short *)((int)puVar5 + 6) == 0)) {
      (**(code **)*puVar5)((void *)(puVar5), 1);
    }
    FUN_01086da0(*(void **)(param_1 + 0x14),piStack_64);
    piVar6[1] = (int)piStack_64;
    piVar8 = piStack_5c;
    puVar5 = puStack_60;
  }
  goto joined_r0x005d1f82;
}
#undef piStack_64
#undef puStack_60
#undef piStack_5c
#undef uStack_58
#undef fStack_54
#undef fStack_50
#undef uStack_4c
#undef uStack_48
#undef fStack_44
#undef fStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef fStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef _DAT_015180d8
