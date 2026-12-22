/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b7d180 @ 0x00b7d180 (SporeApp(V2).c:1196543)
void FUN_00b7d180(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int *this_00;
  int *piVar3;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 6;
    }
    if (piVar1 != (int *)0x0) {
      FUN_00b7cfa0(piVar1,piVar1 + -6);
    }
    FUN_00b7d120(param_1,*(undefined4 **)((int)this + 4) + -6,*(undefined4 **)((int)this + 4));
    if (param_2 != param_1) {
      FUN_00423650(param_1,(void *)*param_2,(undefined2 *)param_2[1]);
    }
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x18;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_00b7d24c;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 * 0x18,"Simulator",0);
LAB_00b7d24c: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00b7d000(piVar1,param_1,local_8);
  FUN_00b7cf50(piVar1,param_1,(int)local_8);
  if (this_00 != (int *)0x0) {
    FUN_00b7cfa0(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  piVar3 = FUN_00b7d000(param_1,piVar1,this_00 + 6);
  FUN_00b7cf50(param_1,piVar1,(int)(this_00 + 6));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(int **)((int)this + 4) = piVar3;
  *(int **)this = local_8;
  *(int **)((int)this + 8) = local_8 + local_4 * 6;
  return;
}

// FUN_00cc5850 @ 0x00cc5850 (SporeApp(V2).c:1408519) [frame, vcall_this]
void FUN_00cc5850(int *param_1)
{
  GHIDRA_FRAME(0x58);
  int *piVar1;
  float *pfVar2;
  char cVar3;
  void *this;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define auStack_38 GHIDRA_FARR(undefined4, [2], 0x38)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar7 = param_1 + 0x48;
  local_40 = piVar7;
  cVar3 = (**(code **)(param_1[0x48] + 0x58))((void *)(param_1 + 0x48));
  if (cVar3 == '\0') {
    this = (void *)FUN_00b3d350();
    piVar1 = *(int **)((int)this + 0x24);
    if ((piVar1 != (int *)0x0) &&
       (iVar4 = FUN_00cd40b0(), *(int *)(iVar4 + 0x2c) != *(int *)(iVar4 + 0x30))) {
      iStack_3c = iVar4;
      fVar9 = (float10)(**(code **)(*param_1 + 0x60))((void *)(param_1));
      iStack_58 = (*(int *)(iVar4 + 0x30) - *(int *)(iVar4 + 0x2c)) / 0x14;
      if (iStack_58 != 0) {
        param_1 = (int *)0x0;
        do {
          piVar8 = (int *)(*(int *)(iVar4 + 0x2c) + (int)param_1);
          iVar6 = piVar8[1];
          if ((*piVar8 != iVar6) &&
             (pfVar5 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7)),
             fVar11 = *(float *)(iVar6 + -8) - pfVar5[1],
             fVar10 = *(float *)(iVar6 + -0xc) - *pfVar5,
             fVar12 = *(float *)(iVar6 + -4) - pfVar5[2],
             fVar11 * fVar11 + fVar10 * fVar10 + fVar12 * fVar12 <= (float)(fVar9 * fVar9))) {
            iVar6 = DoAllocateBuckets_e68c90(0x18,"Simulator",0);
            iVar4 = 0;
            if (iVar6 != 0) {
              *(undefined4 *)(iVar6 + 4) = 0;
              *(undefined4 *)(iVar6 + 8) = 0;
              *(undefined4 *)(iVar6 + 0xc) = 0;
              iVar4 = iVar6;
            }
            FUN_00cc5440((void *)(iVar4 + 4),(piVar8[1] - *piVar8) / 0xc);
            pfVar2 = (float *)piVar8[1];
            for (pfVar5 = (float *)*piVar8; pfVar5 != pfVar2; pfVar5 = pfVar5 + 3) {
              FUN_00b815a0(this,&fStack_30,pfVar5);
              uStack_18 = 0x3f800000;
              uStack_10 = 0x3f0b8b8c;
              fStack_24 = fStack_30;
              uStack_20 = uStack_2c;
              uStack_c = 0x3e8a8a8b;
              uStack_1c = uStack_28;
              uStack_14 = 0x53496b14;
              uStack_4 = 0xffffffff;
              uStack_8 = 0x3d989899;
              FUN_00b85db0((void *)(iVar4 + 4),&fStack_24);
            }
            iStack_44 = (**(code **)(*piVar1 + 0xb8))((void *)(piVar1), iVar4);
            FUN_007d0850(&DAT_0157ea18,auStack_38,&iStack_44);
            piVar7 = local_40;
            iVar4 = iStack_3c;
          }
          param_1 = param_1 + 5;
          iStack_58 = iStack_58 + -1;
        } while (iStack_58 != 0);
      }
    }
  }
  return;
}
#undef iStack_58
#undef iStack_44
#undef local_40
#undef iStack_3c
#undef auStack_38
#undef fStack_30
#undef uStack_2c
#undef uStack_28
#undef fStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00cd0660 @ 0x00cd0660 (SporeApp(V2).c:1416471) [ci_lift, frame, vcall_this]
undefined4 FUN_00cd0660_ghidra(int param_1)
{
  GHIDRA_FRAME(0x68);
  int *piVar1;
  undefined4 uVar2;
#define puStack_68 GHIDRA_FVAR(undefined1 *, 0x68)
#define puStack_64 GHIDRA_FVAR(undefined1 *, 0x64)
#define auStack_4c GHIDRA_FARR(undefined1, [68], 0x4c)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define pfStack_4 GHIDRA_FVAR(float *, 0x4)
  
  puStack_64 = (undefined1 *)0xcd066c;
  piVar1 = (int *)FUN_00b30d70();
  puStack_64 = (undefined1 *)0x0;
  puStack_68 = (undefined1 *)0xcd067b;
  (**(code **)(*piVar1 + 0xb8))((void *)(piVar1));
  puStack_68 = (undefined1 *)0xcd0680;
  piVar1 = (int *)FUN_00b30d70();
  puStack_68 = (undefined1 *)0xcd068c;
  (**(code **)(*piVar1 + 0xa4))((void *)(piVar1));
  puStack_68 = (undefined1 *)0xcd0691;
  piVar1 = (int *)FUN_00b30d70();
  puStack_68 = (undefined1 *)0x3f800000;
  (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
  piVar1 = (int *)FUN_00b30d70();
  (**(code **)(*piVar1 + 0xb0))((void *)(piVar1), 0x3f800000);
  puStack_64 = auStack_4c;
  piVar1 = (int *)FUN_00b30d70();
  (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), &puStack_64);
  if ((uStack_8 == 0) && (puStack_68 != puStack_64)) {
    uVar2 = FUN_00cd4460(0x56d1871);
    if ((char)uVar2 == '\0') {
      uVar2 = FUN_00cd4460(0x64be5ff);
      if ((char)uVar2 != '\0') {
        FUN_00cd6980(*(void **)(param_1 + 0x40),0x5ac72d7c);
        FUN_00ad92d0((int *)&puStack_68);
        return 0;
      }
    }
  }
  else if ((uStack_8 & 2) != 0) {
    if (puStack_68 == puStack_64) {
      FUN_00ad92d0((int *)&puStack_68);
      return 1;
    }
    if (0.0 < *pfStack_4 * *pfStack_4 + pfStack_4[1] * pfStack_4[1] + pfStack_4[2] * pfStack_4[2]) {
      FUN_00cd02d0(pfStack_4);
    }
  }
  FUN_00ad92d0((int *)&puStack_68);
  return 0;
}
#undef puStack_68
#undef puStack_64
#undef auStack_4c
#undef uStack_8
#undef pfStack_4

// FUN_00cd40b0 @ 0x00cd40b0 (SporeApp(V2).c:1417941)
undefined4 FUN_00cd40b0(void)
{
  return DAT_0169b2c8;
}

// FUN_00cd43e0 @ 0x00cd43e0 (SporeApp(V2).c:1418040) [frame, vcall_this]
void FUN_00cd43e0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  void *this_00;
  uint uVar3;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined2, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  *(undefined4 *)(iVar1 + 0x1150) = *param_1;
  *(undefined4 *)(iVar1 + 0x1154) = param_1[1];
  *(undefined4 *)(iVar1 + 0x1158) = param_1[2];
  local_8 = 0x2ea8fb98;
  local_4 = 0;
  local_2 = 0;
  piVar2 = (int *)FUN_00401010();
  (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), param_1,&local_8);
  uVar3 = 0x1003;
  this_00 = (void *)FUN_0067cab0();
  FUN_00801bb0(this_00,uVar3);
  *(undefined1 *)((int)this + 0x3a0) = 1;
  return;
}
#undef local_8
#undef local_4
#undef local_2

// FUN_00cd4460 @ 0x00cd4460 (SporeApp(V2).c:1418070)
undefined4 FUN_00cd4460(uint param_1)
{
  bool bVar1;
  int iVar2;
  void *this;
  
  iVar2 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar2);
  if (this != (void *)0x0) {
    bVar1 = FUN_00c772c0(this,param_1);
    if (bVar1) {
      return 1;
    }
  }
  return 0;
}

// FUN_00cd4bc0 @ 0x00cd4bc0 (SporeApp(V2).c:1418418) [vcall_this]
void FUN_00cd4bc0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  int *piVar2;
  void *this_00;
  float *pfVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_00b3d280();
  if ((iVar1 != 0) && (iVar1 = FUN_00b3d280(), *(char *)(iVar1 + 0x390) != '\0')) {
    param_1 = '\0';
  }
  *(char *)((int)this + 0x249) = param_1;
  if (param_1 != '\0') {
    iVar1 = FUN_00b3d300();
    iVar1 = FUN_00bfc5f0(iVar1);
    piVar2 = (int *)FUN_0067dd10();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
    piVar2 = (int *)(**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0xe3057616);
    if (((piVar2 != (int *)0x0) &&
        (this_00 = (void *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x11966ed), this_00 != (void *)0x0)) &&
       (iVar1 != 0)) {
      uVar4 = 0;
      pfVar3 = (float *)(**(code **)(*(int *)(iVar1 + 0x120) + 0x2c))((void *)(iVar1 + 0x120));
      FUN_00b13bb0(this_00,pfVar3,uVar4);
      if ((DAT_0157f524 != '\0') && (*(char *)((int)this_00 + 0x168) == '\0')) {
        FUN_00b16270(this_00);
      }
    }
  }
  return;
}

// FUN_00cd4d90 @ 0x00cd4d90 (SporeApp(V2).c:1418477) [ci_lift, regvars, vcall_this]
void FUN_00cd4d90_ghidra(void)
{
  int *piVar1;
  int *this;
  int *unaff_EDI;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  this = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1), 0x3098af98,0x9098aeb2,0,0);
  FUN_00ce6260(this,unaff_EDI,0);
  piVar1 = (int *)unaff_EDI[0xa4];
  if (this != piVar1) {
    if (this != (int *)0x0) {
      (**(code **)(*this + 4))((void *)(this));
    }
    unaff_EDI[0xa4] = (int)this;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = (int *)FUN_00b3d330();
  (**(code **)(*piVar1 + 0x50))((void *)(piVar1), this);
  FUN_00c9b6d0((int)unaff_EDI);
  return;
}

// FUN_00cd4e10 @ 0x00cd4e10 (SporeApp(V2).c:1418505) [frame, vcall_this]
void FUN_00cd4e10(void)
{
  GHIDRA_FRAME(0x20);
  char cVar1;
  int iVar2;
  int *this;
  undefined4 *puVar3;
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define pfStack_1c GHIDRA_FVAR(float *, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar2 = FUN_00b3d300();
  this = (int *)FUN_00bfc5f0(iVar2);
  if (this != (int *)0x0) {
    if (DAT_01581288 != (int *)0x0) {
      cVar1 = (**(code **)(*DAT_01581288 + 0x24))((void *)(DAT_01581288), 0xc899522,&local_20);
      if ((cVar1 != '\0') && (*(short *)((int)local_20 + 0x12) == 0xd)) {
        puVar3 = FUN_0041ea70(local_20);
        pfStack_1c = (float *)*puVar3;
      }
      if (DAT_01581288 != (int *)0x0) {
        cVar1 = (**(code **)(*DAT_01581288 + 0x24))((void *)(DAT_01581288), 0x91d15b,&local_20);
        if ((cVar1 != '\0') && (*(short *)((int)local_20 + 0x12) == 0xd)) {
          local_20 = FUN_0041ea70(local_20);
          local_20 = (undefined4 *)*local_20;
        }
      }
    }
    iVar2 = FUN_00c8e820(this,0);
    fStack_c = *(float *)(iVar2 + 0x4ec);
    fStack_8 = *(float *)(iVar2 + 0x4f0);
    fStack_4 = *(float *)(iVar2 + 0x4f4);
    FUN_00b6e4b0(&fStack_18,fStack_c,fStack_8,fStack_4,pfStack_1c,ghidra_p2f((void *)(local_20)));
    FUN_00b6f140((int)fStack_18,iStack_14,iStack_10);
    FUN_00b6f180();
    this[0x8d] = 0x53dbcf1;
    FUN_00c93a40(this);
    this[0x95] = (int)fStack_18;
    this[0x96] = iStack_14;
    this[0x97] = iStack_10;
  }
  return;
}
#undef local_20
#undef pfStack_1c
#undef fStack_18
#undef iStack_14
#undef iStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00cd5010 @ 0x00cd5010 (SporeApp(V2).c:1418556) [vcall_this]
void FUN_00cd5010(void *this, int *param_1)
{
  int *piVar1;
  
  if ((*(int *)((int)this + 0x240) != 0) && (param_1 != (int *)0x0)) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4f176642);
    if (piVar1 != (int *)0x0) {
      FUN_00ccc400(*(void **)((int)this + 0x240),piVar1);
      return;
    }
    piVar1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1b92b27);
    if (piVar1 != (int *)0x0) {
      FUN_00cc9640(*(void **)((int)this + 0x240),piVar1,'\x01');
    }
  }
  return;
}

// FUN_00cd5070 @ 0x00cd5070 (SporeApp(V2).c:1418577) [vcall_this]
void FUN_00cd5070(void *this, int *param_1)
{
  int *piVar1;
  
  if ((*(int *)((int)this + 0x240) != 0) && (param_1 != (int *)0x0)) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4f176642);
    if (piVar1 != (int *)0x0) {
      FUN_00ccbb60(*(void **)((int)this + 0x240),piVar1);
    }
  }
  return;
}

// FUN_00cd50b0 @ 0x00cd50b0 (SporeApp(V2).c:1418593) [vcall_this]
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 * *)GIMG(0x169b2c8))
void FUN_00cd50b0(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *this_00;
  float *pfVar4;
  uint uVar5;
  undefined4 uVar6;
  
  iVar1 = FUN_00b3d280();
  if ((((iVar1 == 0) || (iVar1 = FUN_00b3d280(), *(char *)(iVar1 + 0x390) == '\0')) &&
      (param_1 != (int *)0x0)) && (iVar1 = FUN_00c22f50((int)param_1), iVar1 != 0)) {
    piVar2 = (int *)FUN_00c22f50((int)param_1);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x90))((void *)(piVar2));
    iVar1 = *piVar2;
    uVar5 = 0;
    if (piVar2[1] - iVar1 >> 2 != 0) {
      do {
        if (*(int **)(iVar1 + uVar5 * 4) == param_1) {
          *(uint *)((int)DAT_0169b2c8 + 0x2fc) = uVar5;
          piVar3 = (int *)FUN_0067dd10();
          piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
          piVar3 = (int *)(**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0xe3057616);
          if ((piVar3 != (int *)0x0) &&
             (this_00 = (void *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x11966ed), this_00 != (void *)0x0)) {
            uVar6 = 0;
            pfVar4 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
            FUN_00b13bb0(this_00,pfVar4,uVar6);
            if ((DAT_0157f525 != '\0') && (*(char *)((int)this_00 + 0x168) == '\0')) {
              FUN_00b16270(this_00);
            }
          }
          piVar3 = *(int **)((int)this + 0x250);
          if (param_1 != piVar3) {
            (**(code **)*param_1)((void *)(param_1));
            *(int **)((int)this + 0x250) = param_1;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))((void *)(piVar3));
            }
          }
          FUN_00cd4b70(DAT_0169b2c8,'\x01');
        }
        iVar1 = *piVar2;
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(piVar2[1] - iVar1 >> 2));
    }
  }
  return;
}
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 *)GIMG(0x169b2c8))

// FUN_00cd5200 @ 0x00cd5200 (SporeApp(V2).c:1418647) [ci_lift, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this]
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 * *)GIMG(0x169b2c8))
undefined4 FUN_00cd5200_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
#define auStack_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  iVar1 = (**(code **)(*DAT_0169b2c8 + 0x6c))((void *)(DAT_0169b2c8));
  piVar2 = FUN_00e012b0(*(void **)(iVar1 + 0x4c),0x562a141);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
  }
  piVar3 = FUN_00e012b0(*(void **)(iVar1 + 0x4c),0x562a0f7);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
  }
  FUN_006b5060(auStack_14);
  uVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  if ((uVar4 & 4) == 0) {
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,0);
    iVar1 = 0x615ffa7;
  }
  else {
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,1);
    iVar1 = 0x615ffa8;
  }
  FUN_006b54b0(&stack0xffffffe4,0xc0152a6d,iVar1);
  uVar7 = 1;
  uVar6 = 0xffffffff;
  uVar5 = SP_cString_c_str((int)&stack0xffffffe4);
  piVar2 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2), uVar5,uVar6,uVar7);
  FUN_00806de0(piVar2,(char)uVar5);
  return (undefined4)SP_cString_cString((int *)&stack0xffffffe4);
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_14
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 *)GIMG(0x169b2c8))

// FUN_00cd52e0 @ 0x00cd52e0 (SporeApp(V2).c:1418696) [ci_lift, vcall_this]
void * FUN_00cd52e0_ghidra(undefined4 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  float *pfVar4;
  void *pvVar5;
  float10 fVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined4 uStack_8;
  
  pvVar5 = (void *)0x0;
  iVar1 = FUN_00b3d300();
  piVar2 = (int *)FUN_00bfc5f0(iVar1);
  if (piVar2 != (int *)0x0) {
    uVar8 = 2;
    pvVar5 = (void *)FUN_0067de90();
    pvVar5 = (void *)FUN_007ec160(pvVar5,uVar8,param_1);
    if (pvVar5 != (void *)0x0) {
      FUN_007eb820(pvVar5,7);
      iVar1 = FUN_00b3d380();
      uVar7 = FUN_00b316c0(iVar1);
      uVar7 = __aulldiv((uint)uVar7,(uint)((ulonglong)uVar7 >> 0x20),1000,0);
      **(undefined4 **)((int)pvVar5 + 0xc) = (int)uVar7;
      uVar3 = (**(code **)(*piVar2 + 0x74))((void *)(piVar2));
      *(undefined4 *)(*(int *)((int)pvVar5 + 0xc) + 4) = uVar3;
      fVar6 = FUN_00cee380((int)(piVar2 + 0x83));
      uStack_8 = (undefined4)(longlong)ROUND(fVar6);
      *(undefined4 *)(*(int *)((int)pvVar5 + 0xc) + 8) = uStack_8;
      *(undefined4 *)(*(int *)((int)pvVar5 + 0xc) + 0xc) = param_2;
      *(undefined4 *)(*(int *)((int)pvVar5 + 0xc) + 0x10) = param_3;
      *(undefined4 *)(*(int *)((int)pvVar5 + 0xc) + 0x14) = param_4;
      pfVar4 = (float *)FUN_00b6f0c0();
      uVar8 = FUN_00458a40(pfVar4);
      *(uint *)(*(int *)((int)pvVar5 + 0xc) + 0x18) = uVar8;
    }
  }
  return pvVar5;
}

// FUN_00cd5f70 @ 0x00cd5f70 (SporeApp(V2).c:1419299) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00cd5f70_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff0;
  int iVar1;
  char cVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *unaff_EBP;
  int *unaff_ESI;
  int *piVar9;
  undefined4 uVar10;
  int **ppiVar11;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  pvVar3 = (void *)FUN_00401090();
  FUN_004df420(pvVar3);
  iVar4 = FUN_01021260();
  iVar5 = FUN_01021230();
  local_8[0] = (int *)0x0;
  piVar6 = (int *)PropertyManager();
  piVar9 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    (**(code **)(*piVar9 + 4))((void *)(piVar9));
  }
  iVar1 = *piVar6;
  ppiVar11 = local_8;
  uVar10 = 0xe38475d9;
  uVar7 = FUN_00c8b370(iVar5);
  (**(code **)(iVar1 + 0x2c))(uVar7,uVar10,ppiVar11);
  piVar9 = (int *)&DAT_00000001;
  cVar2 = '\x01';
  puVar8 = (undefined4 *)FUN_00c713e0(iVar4);
  pvVar3 = (void *)FUN_00b3d350();
  FUN_00b8d8a0(pvVar3,puVar8,cVar2,piVar9);
  iVar4 = 0;
  if (unaff_ESI != (int *)0x0) {
    cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x96bf2d79,&stack0xfffffff0);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 10)) {
      piVar9 = FUN_0041ea00(unaff_EBP);
      iVar4 = *piVar9;
    }
  }
  FUN_00d1c610(iVar4,'\0');
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return;
}
#undef local_8

// FUN_00cd6130 @ 0x00cd6130 (SporeApp(V2).c:1419419) [ci_lift]
void FUN_00cd6130_ghidra(void *this, uint param_1)
{
  undefined4 *puVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  
  if (*(int *)((int)this + 0x394) != 0) {
    iVar4 = FUN_0067cac0();
    iVar4 = *(int *)(iVar4 + 0x4c);
    if (param_1 < 0x14363975) {
      if (param_1 == 0x14363974) {
        iVar4 = FUN_00b3d300();
        piVar6 = (int *)FUN_00bfc5f0(iVar4);
        if (piVar6 != (int *)0x0) {
          uVar7 = FUN_00c8f3a0(piVar6);
          uVar8 = FUN_00c8eae0((int)piVar6);
          if (uVar7 < uVar8) {
            iVar4 = FUN_0067de90();
            puVar9 = (undefined4 *)SP_cTelemetry_GetItems(iVar4);
            if (puVar9 != (undefined4 *)0x0) {
              for (puVar1 = (undefined4 *)*puVar9; puVar1 != puVar9; puVar1 = (undefined4 *)*puVar1)
              {
                if ((puVar1[4] == 0) && (*(int *)puVar1[5] == 0x782e0768)) {
                  return;
                }
              }
            }
            FUN_00b706a0(*(void **)((int)this + 0x394),(int *)0x11ade9ce);
            return;
          }
        }
      }
      else if (param_1 == 0x64c010f) {
        if ((iVar4 == 0) || (*(int *)(iVar4 + 8) == 0x508fccb5)) {
          iVar4 = FUN_00cd3e60();
          pvVar5 = (void *)FUN_0067cac0();
          FUN_0067c830(pvVar5,iVar4);
          return;
        }
      }
      else if (param_1 == 0x64d44f9) {
        if ((iVar4 == 0) || (*(int *)(iVar4 + 8) == -0x4cff68bb)) {
          iVar4 = 0x2e573ccf;
          pvVar5 = (void *)FUN_0067cac0();
          FUN_0067c830(pvVar5,iVar4);
          return;
        }
      }
      else if ((param_1 == 0x64e70b3) && ((iVar4 == 0 || (*(int *)(iVar4 + 8) == 0x2e573ccf)))) {
        iVar4 = -0x4d5c0162;
        pvVar5 = (void *)FUN_0067cac0();
        FUN_0067c830(pvVar5,iVar4);
        return;
      }
    }
    else if (param_1 == 0x53203528) {
      if ((iVar4 == 0) || (iVar10 = FUN_00cd3e60(), *(int *)(iVar4 + 8) == iVar10)) {
        iVar4 = 0x255c3c16;
        pvVar5 = (void *)FUN_0067cac0();
        FUN_0067c830(pvVar5,iVar4);
      }
    }
    else if (param_1 == 0x5ac72d7c) {
      if ((iVar4 == 0) || (*(int *)(iVar4 + 8) == -0x4d5c0162)) {
        iVar4 = FUN_00b3d300();
        iVar4 = FUN_00bfc5f0(iVar4);
        if (iVar4 != 0) {
          bVar2 = FUN_00c8e850(iVar4);
          bVar3 = FUN_00c8e870(iVar4);
          if (bVar2) {
            if (!bVar3) {
              FUN_00b706a0(*(void **)((int)this + 0x394),(int *)0x391c432);
              iVar4 = -0x5ea44723;
              pvVar5 = (void *)FUN_0067cac0();
              FUN_0067c830(pvVar5,iVar4);
              return;
            }
            FUN_00b706a0(*(void **)((int)this + 0x394),(int *)0x2d99d0b);
            iVar4 = -0xb008476;
            pvVar5 = (void *)FUN_0067cac0();
            FUN_0067c830(pvVar5,iVar4);
            return;
          }
          if (bVar3) {
            FUN_00b706a0(*(void **)((int)this + 0x394),(int *)0x69ba7f0d);
            iVar4 = -0x334d7bc6;
            pvVar5 = (void *)FUN_0067cac0();
            FUN_0067c830(pvVar5,iVar4);
            return;
          }
        }
      }
    }
    else if ((param_1 == 0x83861976) && ((iVar4 == 0 || (*(int *)(iVar4 + 8) == 0x255c3c16)))) {
      iVar4 = -0x4cff68bb;
      pvVar5 = (void *)FUN_0067cac0();
      FUN_0067c830(pvVar5,iVar4);
      return;
    }
  }
  return;
}

// FUN_00cd6390 @ 0x00cd6390 (SporeApp(V2).c:1419532) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00cd6390_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x78);
  char param_1 = (char)param_1_;
  undefined4 stack0xffffff80;
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  float fVar15;
#define afStack_74 GHIDRA_FARR(float, [3], 0x74)
#define afStack_68 GHIDRA_FARR(float, [9], 0x68)
#define uStack_44 GHIDRA_FVAR(ushort, 0x44)
#define sStack_42 GHIDRA_FVAR(short, 0x42)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define afStack_30 GHIDRA_FARR(float, [12], 0x30)
  
  if (param_1 == '\0') {
    if (*(int **)((int)this + 0x398) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x398) + 0xc))((void *)(*(int *)((int)this + 0x398)));
      piVar1 = *(int **)((int)this + 0x398);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x398) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
        return;
      }
    }
  }
  else {
    piVar1 = (int *)((int)this + 0x398);
    if (*(int *)((int)this + 0x398) != 0) {
      FUN_00cd6390(this,'\0');
    }
    iVar9 = FUN_00b3d300();
    piVar10 = (int *)FUN_00bfc5f0(iVar9);
    if ((piVar10 != (int *)0x0) && (iVar9 = (**(code **)(*piVar10 + 0xac))((void *)(piVar10)), iVar9 != 0)) {
      piVar11 = (int *)FUN_0067ddd0();
      piVar10 = (int *)*piVar1;
      if (piVar10 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar10 + 4))((void *)(piVar10));
      }
      cVar8 = (**(code **)(*piVar11 + 0x2c))((void *)(piVar11), 0x1a2cc3f0,0,piVar1);
      if (cVar8 != '\0') {
        pfVar12 = (float *)(**(code **)(*(int *)(iVar9 + 0x34) + 0x2c))((void *)(iVar9 + 0x34));
        fVar2 = *pfVar12;
        fVar3 = pfVar12[1];
        fVar4 = pfVar12[2];
        iVar13 = (**(code **)(*(int *)(iVar9 + 0x34) + 0x68))((void *)(iVar9 + 0x34));
        fVar15 = *(float *)(iVar13 + 0x14);
        pfVar12 = FUN_00449c20(afStack_74,(float *)&stack0xffffff80);
        fVar5 = *pfVar12;
        fVar6 = pfVar12[1];
        fVar7 = pfVar12[2];
        FUN_00434040(&uStack_44);
        uStack_44 = uStack_44 | 4;
        sStack_42 = sStack_42 + 1;
        fStack_40 = fVar5 * fVar15 + fVar2;
        fStack_3c = fVar6 * fVar15 + fVar3;
        fStack_38 = fVar7 * fVar15 + fVar4;
        pfVar12 = (float *)(**(code **)(*(int *)(iVar9 + 0x34) + 0x30))((void *)(iVar9 + 0x34));
        pfVar12 = FUN_004a9b40(afStack_68,pfVar12);
        pfVar14 = afStack_30;
        for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
          *pfVar14 = *pfVar12;
          pfVar12 = pfVar12 + 1;
          pfVar14 = pfVar14 + 1;
        }
        uStack_44 = uStack_44 | 2;
        sStack_42 = sStack_42 + 1;
        (**(code **)(*(int *)*piVar1 + 0x18))((void *)(*piVar1), &uStack_44);
        (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
      }
    }
  }
  return;
}
#undef afStack_74
#undef afStack_68
#undef uStack_44
#undef sStack_42
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef afStack_30

// FUN_00cd6980 @ 0x00cd6980 (SporeApp(V2).c:1419866) [ci_lift, code_label, unknown_ret, vcall_this]
undefined4 FUN_00cd6980_ghidra(void *this, uint param_1)
{
  extern uint LAB_00cd6c37();
  bool bVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined **ppuVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  char cVar14;
  int *piVar15;
  uint uVar16;
  
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  if ((pvVar3 != (void *)0x0) && (bVar1 = FUN_00c772c0(pvVar3,param_1), bVar1)) {
    return GHIDRA_UNKNOWN_RET;
  }
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  if (pvVar3 != (void *)0x0) {
    FUN_00c77bf0(pvVar3,param_1);
  }
  uVar16 = param_1;
  if (param_1 < 0x53203529) {
    if (param_1 == 0x53203528) {
LAB_00cd6a0e: ;
      iVar2 = FUN_00b3d300();
      pvVar3 = (void *)FUN_00f67d90(iVar2);
      if (pvVar3 != (void *)0x0) {
        FUN_00c77300(pvVar3,0x83861976);
      }
LAB_00cd6be3: ;
      iVar2 = FUN_00b3d300();
      pvVar3 = (void *)FUN_00f67d90(iVar2);
      if (pvVar3 != (void *)0x0) {
        FUN_00c77300(pvVar3,0x64d44f9);
      }
LAB_00cd6bff: ;
      iVar2 = FUN_00b3d300();
      pvVar3 = (void *)FUN_00f67d90(iVar2);
      if (pvVar3 != (void *)0x0) {
        FUN_00c77300(pvVar3,0x64e70b3);
      }
    }
    else {
      if (0x64e70b3 < param_1) {
        if (param_1 != 0x11ade9ce) {
          if (param_1 == 0x14363974) {
            FUN_00b707a0(*(void **)((int)this + 0x394),0x391c432);
            FUN_00b707a0(*(void **)((int)this + 0x394),0x69ba7f0d);
            uVar16 = 0x2d99d0b;
          }
          else if (param_1 != 0x5312da01) goto LAB_00cd6dff;
        }
        goto LAB_00cd6df4;
      }
      if (param_1 != 0x64e70b3) {
        if (param_1 == 0x64be5ff) {
          uVar4 = FUN_00cd4460(0x56d1871);
          if ((char)uVar4 == '\0') {
            piVar5 = (int *)FUN_0067dd30();
            iVar2 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0x4ea96cb);
            if (iVar2 != 0) {
              piVar5 = (int *)FUN_0067dd30();
              iVar2 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0x5b5bb5e);
              if (iVar2 != 0) {
                iVar2 = FUN_00b3d280();
                if (iVar2 != 0) {
                  iVar2 = FUN_00b3d280();
                  *(undefined1 *)(iVar2 + 0x390) = 0;
                }
                iVar2 = FUN_00b3d380();
                FUN_00b32220(iVar2);
                piVar15 = (int *)0x0;
                uVar12 = 0;
                uVar13 = 0;
                uVar11 = 0xbf800000;
                uVar10 = 0xbf800000;
                piVar5 = (int *)0x0;
                uVar9 = 0;
                uVar4 = DAT_0157f138;
                uVar6 = DAT_0157f13c;
                uVar7 = DAT_0157f140;
                pvVar3 = (void *)FUN_0067caf0();
                FUN_0067aaf0(pvVar3,uVar4,uVar6,uVar7,uVar9,piVar5,uVar10,uVar11,uVar13,uVar12,
                             piVar15);
                piVar15 = (int *)0x0;
                uVar13 = 0;
                uVar11 = 0;
                uVar10 = 0xbf800000;
                uVar9 = 0xbf800000;
                piVar5 = (int *)0x0;
                ppuVar8 = &PTR_PTR_0157f184;
                uVar4 = DAT_0157f150;
                uVar6 = DAT_0157f154;
                uVar7 = DAT_0157f158;
                pvVar3 = (void *)FUN_0067caf0();
                FUN_0067aaf0(pvVar3,uVar4,uVar6,uVar7,ppuVar8,piVar5,uVar9,uVar10,uVar11,uVar13,
                             piVar15);
                iVar2 = FUN_00b3d380();
                bVar1 = FUN_00cce590(iVar2);
                if (!bVar1) {
                  iVar2 = FUN_00b3d380();
                  FUN_00b32220(iVar2);
                }
              }
            }
          }
          goto LAB_00cd6dff;
        }
        if (param_1 == 0x64c010f) {
          FUN_00cd3fd0(0x53203528);
          goto LAB_00cd6a0e;
        }
        if (param_1 != 0x64d44f9) goto LAB_00cd6dff;
        goto LAB_00cd6bff;
      }
    }
    iVar2 = FUN_00b3d300();
    pvVar3 = (void *)FUN_00f67d90(iVar2);
    if (pvVar3 != (void *)0x0) {
      FUN_00c77300(pvVar3,0x5ac72d7c);
    }
LAB_00cd6c37: ;
    iVar2 = FUN_00b3d300();
    pvVar3 = (void *)FUN_00f67d90(iVar2);
    if (pvVar3 != (void *)0x0) {
      FUN_00c77300(pvVar3,0x14363974);
    }
    iVar2 = FUN_00b3d300();
    pvVar3 = (void *)FUN_00f67d90(iVar2);
    if (((((pvVar3 == (void *)0x0) || (bVar1 = FUN_00c772c0(pvVar3,0x56d1871), !bVar1)) &&
         (uVar4 = FUN_00cd4460(0x64c010f), (char)uVar4 != '\0')) &&
        ((uVar4 = FUN_00cd4460(0x83861976), (char)uVar4 != '\0' &&
         (uVar4 = FUN_00cd4460(0x53203528), (char)uVar4 != '\0')))) &&
       ((uVar4 = FUN_00cd4460(0x64d44f9), (char)uVar4 != '\0' &&
        ((uVar4 = FUN_00cd4460(0x64e70b3), (char)uVar4 != '\0' &&
         (uVar4 = FUN_00cd4460(0x5ac72d7c), (char)uVar4 != '\0')))))) {
      FUN_00cd3fb0(0x56d1871);
      *(undefined1 *)((int)this + 0x1a4) = 0;
      iVar2 = FUN_00b3d380();
      bVar1 = FUN_00cce590(iVar2);
      if (bVar1) {
        iVar2 = FUN_00b3d380();
        FUN_00b32250(iVar2);
        iVar2 = FUN_00b3d250();
        *(int *)(iVar2 + 0x110) = *(int *)(iVar2 + 0x110) + -1;
      }
      cVar14 = '\0';
      pvVar3 = (void *)FUN_00b3d4f0();
      FUN_00e2f270(pvVar3,cVar14);
      iVar2 = FUN_00b3d280();
      if (iVar2 != 0) {
        iVar2 = FUN_00b3d280();
        *(undefined1 *)(iVar2 + 0x390) = 0;
      }
      piVar5 = (int *)FUN_0067dd30();
      iVar2 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0x4ea96cb);
      if (iVar2 != 0) {
        piVar5 = (int *)FUN_0067dd30();
        iVar2 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0x5b5bb5e);
        if (iVar2 != 0) {
          iVar2 = FUN_00b3d380();
          FUN_00b32220(iVar2);
          piVar15 = (int *)0x0;
          uVar13 = 0;
          uVar11 = 0;
          uVar10 = 0xbf800000;
          uVar9 = 0xbf800000;
          piVar5 = (int *)0x0;
          ppuVar8 = &PTR_PTR_0157f174;
          uVar4 = DAT_0157f144;
          uVar6 = DAT_0157f148;
          uVar7 = DAT_0157f14c;
          pvVar3 = (void *)FUN_0067caf0();
          FUN_0067aaf0(pvVar3,uVar4,uVar6,uVar7,ppuVar8,piVar5,uVar9,uVar10,uVar11,uVar13,piVar15);
        }
      }
    }
  }
  else {
    if (param_1 < 0x84f037b1) {
      if (param_1 != 0x84f037b0) {
        if (param_1 == 0x5ac72d7c) goto LAB_00cd6c37;
        if (param_1 != 0x7d7315c8) {
          if (param_1 != 0x83861976) goto LAB_00cd6dff;
          goto LAB_00cd6be3;
        }
      }
    }
    else if ((param_1 != 0x9a44d4ab) && (param_1 != 0xdcdf2f2f)) goto LAB_00cd6dff;
LAB_00cd6df4: ;
    FUN_00b707a0(*(void **)((int)this + 0x394),uVar16);
  }
LAB_00cd6dff: ;
  piVar5 = (int *)FUN_0067dd30();
  iVar2 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0x4ea96cb);
  if (iVar2 != 0) {
    piVar5 = (int *)FUN_0067dd30();
    iVar2 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0x5b5bb5e);
    if (iVar2 != 0) {
      FUN_00cd6130(this,param_1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cd71b0 @ 0x00cd71b0 (SporeApp(V2).c:1420281) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00cd71b0_ghidra(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
  extern uint LAB_00cd7216();
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  int *unaff_EBP;
  int *piVar7;
  undefined4 uVar8;
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  if (param_2 != '\0') {
    if (param_1 == 0) {
      piVar3 = (int *)EA_Audio_GetSystemAT();
      if (piVar3 == (int *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
      }
      uVar8 = 0x381d5506;
    }
    else {
      if (param_1 != 1) goto LAB_00cd7216;
      piVar3 = (int *)EA_Audio_GetSystemAT();
      if (piVar3 == (int *)0x0) {
        uVar4 = 0;
        uVar8 = 0x99a5b10f;
      }
      else {
        uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
        uVar8 = 0x99a5b10f;
      }
    }
    FUN_00435ed0(uVar8,uVar4);
  }
LAB_00cd7216: ;
  *(int *)((int)this + 0x390) = param_1;
  if (*(int **)((int)this + 0x394) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x394) + 0x28))((void *)(*(int *)((int)this + 0x394)), 0);
  }
  piVar3 = (int *)FUN_00b30d70();
  if (piVar3 != (int *)0x0) {
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    uStack_c = 0;
    (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), &piStack_14);
    piVar7 = unaff_EBP;
    piVar3 = unaff_EBP;
    piVar1 = piStack_14;
    if (unaff_EBP != piStack_14) {
      do {
        if ((((int *)*piVar7 != (int *)0x0) &&
            (iVar5 = (**(code **)(*(int *)*piVar7 + 0xb8))((void *)(*piVar7), 0x4f176642), iVar5 != 0)) &&
           (cVar2 = FUN_00c24560(iVar5), cVar2 != '\0')) {
          puVar6 = FUN_00bc97f0((void *)(*(int *)(iVar5 + 0xb4c) + 8),0,8,0x40a00000,(int *)0x0);
          if (param_1 == 0) {
            puVar6[3] = 0x55bb346;
            puVar6[4] = 0x55bb34b;
          }
          else if (param_1 == 1) {
            puVar6[3] = 0x55bb337;
            puVar6[4] = 0x55bb341;
          }
        }
        piVar7 = piVar7 + 1;
        piVar1 = piStack_14;
      } while (piVar7 != piStack_14);
    }
    for (; piVar7 = piStack_14, piVar3 < piStack_14; piVar3 = piVar3 + 1) {
      piStack_14 = piVar1;
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 0xc0))((void *)(*piVar3));
      }
      piVar1 = piStack_14;
      piStack_14 = piVar7;
    }
    if ((unaff_EBP != (int *)0x0) && (unaff_EBP[-1] != 0)) {
      piStack_14 = piVar1;
      FUN_00f47380((int)unaff_EBP);
    }
  }
  return;
}
#undef piStack_14
#undef uStack_10
#undef uStack_c

// FUN_00cd7d90 @ 0x00cd7d90 (SporeApp(V2).c:1420700) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00cd7d90_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_LAB_01477660;
  param_1[1] = &PTR_LAB_01477640;
  param_1[2] = &PTR_LAB_01477638;
  param_1[3] = &PTR_LAB_014775e8;
  param_1[4] = &PTR_LAB_014775e0;
  if ((int *)param_1[0xe7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe7] + 4))();
  }
  if ((int *)param_1[0xe6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe6] + 4))();
  }
  if ((int *)param_1[0xe5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe5] + 8))();
  }
  FUN_00cd6fd0((int *)param_1[0xc1],(int *)param_1[0xc2]);
  iVar2 = param_1[0xc1];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  puVar3 = param_1 + 0xbe;
  if ((int *)param_1[0xbe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xbe] + 8))();
  }
  iVar2 = 0x13;
  do {
    piVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  puVar3 = param_1 + 0xaa;
  iVar2 = 0x13;
  do {
    piVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  if ((int *)param_1[0x95] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x95] + 4))();
  }
  if ((int *)param_1[0x94] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x94] + 4))();
  }
  if (param_1[0x90] != 0) {
    (**(code **)(*(int *)(param_1[0x90] + 0x3c) + 4))((void *)(param_1[0x90] + 0x3c));
  }
  piVar1 = (int *)param_1[0x73];
  if (piVar1 != (int *)0x0) {
    param_1[0x73] = 0;
    FUN_00571db0(piVar1,param_1[0x74],param_1[0x75],param_1[0x76],param_1[0x77]);
  }
  if ((int *)param_1[0x72] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x72] + 8))();
  }
  FUN_00b638b0(param_1 + 0x6a);
  if ((int *)param_1[0x67] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x67] + 4))();
  }
  FUN_00a1b6c0(param_1 + 0x2a,param_1[0x2b],param_1[0x2c]);
  puVar3 = (undefined4 *)param_1[0x2b];
  param_1[0x2d] = 0;
  if ((1 < (uint)param_1[0x2c]) && (puVar3 != (undefined4 *)param_1[0x36])) {
    if ((puVar3 < (undefined4 *)param_1[0x33]) || ((undefined4 *)param_1[0x34] <= puVar3)) {
      FUN_00f47380((int)puVar3);
    }
    else {
      *puVar3 = param_1[0x31];
      param_1[0x31] = puVar3;
    }
  }
  FUN_00ae6970(param_1 + 0x25);
  if (param_1[0x1f] != 0) {
    FUN_00f47380(param_1[0x1f]);
  }
  FUN_00b638b0(param_1 + 0x16);
  FUN_00cd57d0(param_1 + 0x10);
  FUN_01023030((int *)param_1[0xb],(int *)param_1[0xc]);
  iVar2 = param_1[0xb];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00b5b9a0(param_1 + 3);
  param_1[2] = &PTR_FUN_013eb394;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00cd8e70 @ 0x00cd8e70 (SporeApp(V2).c:1420810) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00cd8e70_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *this;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define aiStack_38 GHIDRA_FARR(int, [2], 0x38)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define auStack_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define ppuStack_18 GHIDRA_FVAR(undefined4 **, 0x18)
#define ppuStack_14 GHIDRA_FVAR(undefined4 **, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
  
  iVar3 = FUN_00b3d300();
  pvVar4 = (void *)FUN_00401090();
  iVar5 = FUN_004df420(pvVar4);
  piVar6 = (int *)FUN_00bfc5f0(iVar3);
  iStack_44 = (*(int *)(param_1 + 0x308) - *(int *)(param_1 + 0x304)) / 0x1c;
  iVar3 = 0;
  piVar7 = (int *)(**(code **)(*piVar6 + 0x90))((void *)(piVar6));
  piVar8 = (int *)(**(code **)(*piVar6 + 0x90))((void *)(piVar6));
  iVar11 = piVar8[1] - *piVar8 >> 2;
  iStack_50 = 0;
  if (0 < iVar11) {
    do {
      iVar1 = *(int *)(*piVar7 + iStack_50 * 4);
      if (iVar3 < iStack_44) {
        puVar9 = (undefined4 *)(*(int *)(param_1 + 0x304) + iVar3 * 0x1c);
        do {
          if (puVar9[6] == iVar5) {
            uVar10 = *(undefined4 *)(iVar1 + 0xb38);
            *(undefined4 *)(iVar1 + 0xb38) = *puVar9;
            *puVar9 = uVar10;
            uVar10 = *(undefined4 *)(iVar1 + 0xb3c);
            *(undefined4 *)(iVar1 + 0xb3c) = puVar9[1];
            puVar9[1] = uVar10;
            uVar10 = *(undefined4 *)(iVar1 + 0xb40);
            *(undefined4 *)(iVar1 + 0xb40) = puVar9[2];
            puVar9[2] = uVar10;
            break;
          }
          iVar3 = iVar3 + 1;
          puVar9 = puVar9 + 7;
        } while (iVar3 < iStack_44);
      }
      if (*(int *)(iVar1 + 0xb38) == *(int *)(iVar1 + 0xb3c)) {
        piVar8 = aiStack_38;
        iVar12 = 0x51aa76bb;
        pvVar4 = (void *)FUN_004010a0();
        piVar8 = FUN_005ecf80(pvVar4,piVar8,iVar12);
        FUN_00423650((void *)(iVar1 + 0xb38),(void *)*piVar8,(undefined2 *)piVar8[1]);
        if ((2 < (int)(iStack_30 - aiStack_38[0] & 0xfffffffeU)) && (aiStack_38[0] != 0)) {
          FUN_00f47380(aiStack_38[0]);
        }
      }
      iStack_50 = iStack_50 + 1;
    } while (iStack_50 < iVar11);
  }
  ppuStack_18 = &ppuStack_18;
  puStack_10 = (undefined4 *)0x0;
  uStack_c = 0;
  uStack_8 = 0;
  ppuStack_14 = ppuStack_18;
  piVar7 = (int *)FUN_00c8fee0((int)piVar6);
  puVar9 = (undefined4 *)FUN_00c6acc0((int)piVar7);
  uStack_28 = *puVar9;
  uStack_24 = puVar9[1];
  uStack_20 = puVar9[2];
  if (0 < iStack_44) {
    iStack_50 = 0;
    do {
      piVar8 = (int *)(*(int *)(param_1 + 0x304) + iStack_50);
      if (piVar8[6] != iVar5) {
        this = FUN_00c099e0((int)&uStack_28,piVar8[6],1,piVar7);
        FUN_00c0c180(this,piVar8[5]);
        (**(code **)(this[0x30] + 0x40))((void *)(this + 0x30), piVar8[4]);
        (**(code **)(*this + 0xcc))((void *)(this), 0);
        iVar3 = this[0x2ce];
        this[0x2ce] = *piVar8;
        *piVar8 = iVar3;
        iVar3 = this[0x2cf];
        this[0x2cf] = piVar8[1];
        piVar8[1] = iVar3;
        iVar3 = this[0x2d0];
        this[0x2d0] = piVar8[2];
        piVar8[2] = iVar3;
        uVar10 = FUN_00b6f0c0();
        (**(code **)(*this + 0xe4))((void *)(this), uVar10);
        FUN_00c0d950(this,1);
        iVar3 = *this;
        uVar10 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
        (**(code **)(iVar3 + 0x48))(uVar10);
        FUN_00ebbe70(auStack_1c,aiStack_38,(uint *)(piVar8 + 6));
      }
      iStack_50 = iStack_50 + 0x1c;
      iStack_44 = iStack_44 + -1;
    } while (iStack_44 != 0);
  }
  uVar14 = uStack_8;
  uVar13 = 0x9073fca4;
  pvVar4 = (void *)FUN_00675250();
  uVar13 = FUN_006766e0(pvVar4,uVar13);
  puVar9 = puStack_10;
  if (uVar13 <= uVar14) {
    uVar14 = 0x9073fca4;
    pvVar4 = (void *)FUN_00675250();
    FUN_00676710(pvVar4,uVar14);
    puVar9 = puStack_10;
  }
  while (puVar9 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar9);
    puVar2 = (undefined4 *)puVar9[1];
    FUN_00f47380((int)puVar9);
    puVar9 = puVar2;
  }
  return;
}
#undef iStack_50
#undef iStack_44
#undef aiStack_38
#undef iStack_30
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef auStack_1c
#undef ppuStack_18
#undef ppuStack_14
#undef puStack_10
#undef uStack_c
#undef uStack_8

// FUN_00cd9a10 @ 0x00cd9a10 (SporeApp(V2).c:1421394) [ci_lift]
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 * *)GIMG(0x169b2c8))
undefined4 * FUN_00cd9a10_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_01477528;
  param_1[1] = &PTR_purecall_01442690;
  param_1[2] = &PTR_FUN_013eb394;
  FUN_00b5b960(param_1 + 3);
  *param_1 = &PTR_LAB_01477660;
  param_1[1] = &PTR_LAB_01477640;
  param_1[2] = &PTR_LAB_01477638;
  param_1[3] = &PTR_LAB_014775e8;
  param_1[4] = &PTR_LAB_014775e0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  FUN_00b63890(param_1 + 0x16);
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  FUN_00cd91e0(param_1 + 0x2a);
  *(undefined1 *)(param_1 + 0x66) = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  *(undefined1 *)(param_1 + 0x69) = 0;
  FUN_00b63890(param_1 + 0x6a);
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  FUN_00697960(param_1 + 0x78);
  *(undefined1 *)(param_1 + 0x8a) = 0;
  param_1[0x8b] = 0;
  param_1[0x8e] = 0;
  param_1[0x8c] = 0xffffffff;
  param_1[0x8d] = 0xffffffff;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  *(undefined1 *)(param_1 + 0x92) = 0;
  *(undefined1 *)((int)param_1 + 0x249) = 0;
  *(undefined1 *)((int)param_1 + 0x24a) = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = 0;
  param_1[0xb7] = 0;
  param_1[0xb8] = 0;
  param_1[0xb9] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xc1] = param_1 + 199;
  param_1[0xc2] = param_1 + 199;
  param_1[0xc6] = 0;
  param_1[0xc3] = param_1 + 0xe3;
  param_1[0xe3] = 0xffffffff;
  param_1[0xe4] = 1;
  param_1[0xe5] = 0;
  param_1[0xe6] = 0;
  param_1[0xe7] = 0;
  *(undefined1 *)(param_1 + 0xe8) = 0;
  *(undefined1 *)((int)param_1 + 0x3a3) = 1;
  DAT_0169b2c8 = param_1;
  return param_1;
}
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 *)GIMG(0x169b2c8))

// FUN_00cd9ce0 @ 0x00cd9ce0 (SporeApp(V2).c:1421520) [frame, vcall_this]
void * FUN_00cd9ce0(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define auStack_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  iVar3 = (int)param_1 + 4;
  *(undefined4 *)((int)param_1 + 8) = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  *(undefined4 *)((int)param_1 + 0x10) = 0;
  *(int *)iVar3 = iVar3;
  *(int *)((int)param_1 + 8) = iVar3;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  *(undefined1 *)((int)param_1 + 0x10) = 0;
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  iVar3 = FUN_00b3d300();
  piVar4 = (int *)FUN_00bfc5f0(iVar3);
  piVar5 = (int *)(**(code **)(*piVar4 + 0x90))((void *)(piVar4));
  piVar4 = (int *)*piVar5;
  if (piVar4 != (int *)piVar5[1]) {
    do {
      cVar2 = (**(code **)(*(int *)(*piVar4 + 0xc0) + 0x50))((void *)(*piVar4 + 0xc0));
      if (cVar2 != '\0') {
        piVar1 = (int *)*piVar4;
        piStack_c = piVar1;
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        FUN_00eb62c0(param_1,auStack_8,(uint *)&piStack_c);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != (int *)piVar5[1]);
  }
  return param_1;
}
#undef piStack_c
#undef auStack_8

// FUN_00cda370 @ 0x00cda370 (SporeApp(V2).c:1421700) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169b41c
#define DAT_0169b41c (*(int * *)GIMG(0x169b41c))
int FUN_00cda370_ghidra(void)
{
  GHIDRA_FRAME(0x130);
  float *****pppppfVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 uVar6;
  float *pfVar7;
  float ******ppppppfVar8;
  float *pfVar9;
  int iVar10;
  float ******ppppppfVar11;
  undefined4 *puVar12;
  uint *puVar13;
  int *piVar14;
  int iVar15;
  float *******pppppppfVar16;
  uint uVar17;
  uint uVar18;
  undefined4 unaff_EDI;
  float fVar19;
  float10 fVar20;
  char *pcVar21;
  char cVar22;
  undefined4 *puVar23;
  float *******pppppppfVar24;
#define local_12c GHIDRA_FVAR(uint, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
  float ******ppppppfStack_124;
#define local_120 GHIDRA_FVAR(float *, 0x120)
#define piStack_11c GHIDRA_FVAR(int *, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(int *, 0x114)
#define uStack_110 GHIDRA_FVAR(undefined4, 0x110)
#define uStack_10c GHIDRA_FVAR(undefined4, 0x10c)
#define uStack_108 GHIDRA_FVAR(undefined4, 0x108)
#define iStack_104 GHIDRA_FVAR(int, 0x104)
#define local_100 GHIDRA_FVAR(int, 0x100)
#define afStack_fc GHIDRA_FARR(float, [3], 0xfc)
#define auStack_f0 GHIDRA_FARR(undefined1, [48], 0xf0)
#define local_c0 GHIDRA_FVAR(float *******, 0xc0)
#define local_bc GHIDRA_FVAR(float *******, 0xbc)
#define local_b8 GHIDRA_FVAR(float *******, 0xb8)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FARR(float ******, [16], 0xa8)
#define local_68 GHIDRA_FVAR(float *******, 0x68)
#define local_64 GHIDRA_FVAR(float *******, 0x64)
#define local_60 GHIDRA_FVAR(float *******, 0x60)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FARR(float ******, [15], 0x50)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(float ******, [4], 0x10)
  
  iVar3 = FUN_00b3d300();
  pvVar4 = (void *)FUN_00f67d90(iVar3);
  iVar3 = FUN_00b3d300();
  piVar5 = (int *)FUN_00bfc5f0(iVar3);
  local_114 = piVar5;
  if (piVar5 != (int *)0x0) {
    iVar3 = FUN_00a1ad10((int)piVar5);
    local_128 = 0.0;
    local_12c = 0;
    uVar6 = FUN_006a0840(DAT_01581288,(int *)0x16d19c8a,(int)&local_128,&local_12c,unaff_EDI);
    if ((char)uVar6 != '\0') {
      local_120 = *(float **)((int)pvVar4 + 0x10f0);
      iVar15 = 0;
      iVar3 = 2;
      if (0 < (int)local_128) {
        do {
          iVar3 = iVar15;
          if ((uint)(int)ROUND(ghidra_p2f((void *)(local_120))) < *(uint *)(local_12c + iVar15 * 4)) break;
          iVar15 = iVar15 + 1;
          iVar3 = 2;
        } while (iVar15 < (int)local_128);
      }
    }
    FUN_00ff03b0(piVar5,iVar3);
  }
  if (pvVar4 != (void *)0x0) {
    if (piVar5 == (int *)0x0) {
      return 0;
    }
    FUN_00c79f00(pvVar4,0x575e6e1,1);
    FUN_00c79f00(pvVar4,0x575e6e2,1);
    FUN_00c79f00(pvVar4,0x575e6e3,1);
  }
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  local_c0 = local_a8;
  local_68 = local_50;
  local_b8 = (float *******)&local_68;
  local_60 = local_10;
  local_ac = 0;
  local_54 = 0;
  local_bc = local_c0;
  local_64 = local_68;
  pfVar7 = (float *)(**(code **)(piVar5[0x48] + 0x2c))((void *)(piVar5 + 0x48));
  local_120 = pfVar7;
  fVar20 = (float10)(**(code **)(*piVar5 + 0x60))((void *)(piVar5));
  fStack_118 = (float)fVar20;
  local_128 = (float)(fVar20 * fVar20);
  ppppppfVar8 = (float ******)FUN_00c8fd30((int)piVar5);
  ppppppfStack_124 = ppppppfVar8;
  if ((((ppppppfVar8 != (float ******)0x0) && (bVar2 = FUN_00c0b770((int)ppppppfVar8), bVar2)) &&
      (*(char *)((int)ppppppfVar8 + 0xb5e) == '\0')) &&
     ((iVar3 = FUN_00bca2c0((int)ppppppfVar8[0x2d3]), iVar3 == 0 &&
      (pfVar9 = (float *)(*(code *)ppppppfVar8[0x30][0xb])(),
      (pfVar9[2] - pfVar7[2]) * (pfVar9[2] - pfVar7[2]) +
      (pfVar9[1] - pfVar7[1]) * (pfVar9[1] - pfVar7[1]) + (*pfVar9 - *pfVar7) * (*pfVar9 - *pfVar7)
      < local_128)))) {
    FUN_00c072f0(&local_c0,&ppppppfStack_124);
  }
  piStack_11c = (int *)(**(code **)(*piVar5 + 0x90))((void *)(piVar5));
  local_12c = 0;
  uVar17 = piStack_11c[1] - *piStack_11c >> 2;
  if (uVar17 != 0) {
    do {
      ppppppfVar8 = *(float *******)(*piStack_11c + local_12c * 4);
      ppppppfStack_124 = ppppppfVar8;
      bVar2 = FUN_00c0b770((int)ppppppfVar8);
      pppppppfVar16 = local_bc;
      pppppppfVar24 = local_64;
      if (((bVar2) && (*(char *)((int)ppppppfVar8 + 0xb5e) == '\0')) &&
         ((bVar2 = FUN_00c232d0((int)ppppppfVar8), pppppppfVar16 = local_bc,
          pppppppfVar24 = local_64, !bVar2 &&
          ((iVar3 = FUN_00bca2c0((int)ppppppfVar8[0x2d3]), pppppppfVar16 = local_bc,
           pppppppfVar24 = local_64, iVar3 == 0 &&
           (pfVar9 = (float *)(*(code *)ppppppfVar8[0x30][0xb])(), pppppppfVar16 = local_bc,
           pppppppfVar24 = local_64,
           (pfVar9[2] - pfVar7[2]) * (pfVar9[2] - pfVar7[2]) +
           (pfVar9[1] - pfVar7[1]) * (pfVar9[1] - pfVar7[1]) +
           (*pfVar9 - *pfVar7) * (*pfVar9 - *pfVar7) < local_128)))))) {
        if ((uint)((int)local_bc - (int)local_c0 >> 2) < 0xf) {
          if (local_bc < local_b8) {
            pppppppfVar16 = local_bc + 1;
            if (local_bc != (float *******)0x0) {
              *local_bc = ppppppfVar8;
              pppppppfVar24 = local_64;
            }
          }
          else {
            pppppppfVar16 = (float *******)&local_c0;
            pppppppfVar24 = local_bc;
LAB_00cda6ac: ;
            FUN_00b96600(pppppppfVar16,pppppppfVar24,&ppppppfStack_124);
            pppppppfVar16 = local_bc;
            pppppppfVar24 = local_64;
          }
        }
        else {
          if (local_60 <= local_64) {
            pppppppfVar16 = (float *******)&local_68;
            goto LAB_00cda6ac;
          }
          pppppppfVar24 = local_64 + 1;
          if (local_64 != (float *******)0x0) {
            *local_64 = ppppppfVar8;
          }
        }
      }
      local_64 = pppppppfVar24;
      local_bc = pppppppfVar16;
      local_12c = local_12c + 1;
    } while (local_12c < uVar17);
  }
  iVar3 = 0;
  uVar17 = (int)local_bc - (int)local_c0 >> 2;
  switch(uVar17) {
  case 2: ;
    iVar3 = 0x3638236d;
    break;
  case 3: ;
    iVar3 = 0x56f0c80;
    break;
  case 4: ;
    iVar3 = -0x24f76555;
    break;
  case 5: ;
    iVar3 = 0xe2771ce;
    break;
  case 6: ;
    iVar3 = 0x13af4511;
    break;
  case 7: ;
    iVar3 = 0x1b550384;
    break;
  case 8: ;
    iVar3 = 0x56e1a74f;
    break;
  case 9: ;
    iVar3 = -0x6f4438ce;
    break;
  case 10: ;
    iVar3 = 0x1c1546b0;
    break;
  case 0xb: ;
    iVar3 = 0x11f51f5d;
    break;
  case 0xc: ;
    iVar3 = 0x3f16db3a;
    break;
  case 0xd: ;
    iVar3 = 0x4ed0917;
    break;
  case 0xe: ;
    iVar3 = -0x223ab48c;
    break;
  case 0xf: ;
    iVar3 = 0xe8e6141;
  }
  puVar23 = (undefined4 *)&DAT_00000001;
  cVar22 = '\x01';
  pcVar21 = "TRG_Upgrade";
  pvVar4 = (void *)FUN_00b3d4d0();
  iVar15 = FUN_00ae0930(pvVar4,(int)pcVar21,cVar22,puVar23);
  iStack_104 = iVar15;
  if (iVar3 != 0) {
    puVar23 = (undefined4 *)(**(code **)(piVar5[0x48] + 0x5c))((void *)(piVar5 + 0x48), afStack_fc);
    uVar6 = 0x1ba8b527;
    pfVar7 = local_120;
    pvVar4 = (void *)FUN_00b3d4e0();
    iVar10 = FUN_00bc64a0(pvVar4,iVar3,uVar6,pfVar7,puVar23);
    iVar3 = piVar5[0x9b];
    if (iVar3 != 0) {
      pvVar4 = (void *)FUN_00b3d4e0();
      FUN_00bc5040(pvVar4,iVar3);
    }
    piVar5[0x9b] = iVar10;
    uVar18 = 0;
    if (uVar17 != 0) {
      do {
        ppppppfVar8 = local_c0[uVar18];
        if (ppppppfVar8 == (float ******)0x0) {
          ppppppfVar11 = (float ******)0x0;
        }
        else {
          ppppppfVar11 = ppppppfVar8 + 0x30;
        }
        iVar3 = iVar15;
        puVar12 = FUN_00ad7a30(auStack_f0,(int *)ppppppfVar11);
        puVar23 = (undefined4 *)(&DAT_01477794)[uVar18];
        pvVar4 = (void *)FUN_00b3d4d0();
        FUN_00ae09b0(pvVar4,puVar23,puVar12,iVar3);
        FUN_00ad7ad0((int)auStack_f0);
        puVar13 = FUN_00bc97f0(ppppppfVar8[0x2d3] + 2,0,0x40,0x7f7fffff,(int *)0x0);
        uVar18 = uVar18 + 1;
        puVar13[3] = 0;
        puVar13[4] = 1;
        puVar13[5] = 0x1ba8b527;
      } while (uVar18 < uVar17);
    }
    piStack_11c = (int *)FUN_00b3d350();
    fVar19 = 0.0;
    local_128 = (float)((int)local_64 - (int)local_68 >> 2);
    piVar5 = local_114;
    if (local_128 != 0.0) {
      ppppppfStack_124 = (float ******)ghidra_f2p((fStack_118 * 1.5));
      do {
        piVar5 = piStack_11c;
        ppppppfVar8 = local_68[(int)fVar19];
        FUN_00b81780(piStack_11c,afStack_fc,local_120,fStack_118,ghidra_p2f((void *)(ppppppfStack_124)));
        (*(code *)ppppppfVar8[0x30][0xe])(afStack_fc);
        pppppfVar1 = ppppppfVar8[0x30];
        puVar23 = FUN_00b7f190(piVar5,&uStack_14,&local_100);
        (*(code *)pppppfVar1[0xf])(puVar23);
        (*(code *)ppppppfVar8[0x30][0x3b])();
        FUN_00c14750(ppppppfVar8,'\x01');
        fVar19 = (float)((int)fVar19 + 1);
        iVar15 = iStack_104;
        piVar5 = local_114;
      } while ((uint)fVar19 < (uint)local_128);
    }
  }
  uStack_110 = 0;
  uStack_10c = 0;
  uStack_108 = 0x934dcce7;
  iVar3 = FUN_00a1ad10((int)piVar5);
  switch(iVar3) {
  case 0: ;
  case 1: ;
    uStack_110 = 0x109;
    break;
  case 2: ;
    uStack_110 = 0x10a;
    break;
  case 3: ;
  case 4: ;
    uStack_110 = 0x10b;
  }
  if (DAT_0169b41c != 0) {
    uVar6 = FUN_00c00ad0(iVar3);
    *(undefined4 *)(DAT_0169b41c + 0x10) = uVar6;
  }
  FUN_00cc93b0(*(void **)(local_100 + 0x240),0);
  puVar23 = &uStack_110;
  puVar12 = (undefined4 *)0x37f9f487;
  iVar3 = iVar15;
  pvVar4 = (void *)FUN_00b3d4d0();
  FUN_00adde90(pvVar4,puVar12,puVar23,iVar3);
  iVar3 = iVar15;
  puVar23 = FUN_00ad7a30(auStack_f0,piVar5 + 0x48);
  puVar12 = (undefined4 *)0xe44aea33;
  pvVar4 = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(pvVar4,puVar12,puVar23,iVar3);
  FUN_00ad7ad0((int)auStack_f0);
  iVar3 = (**(code **)(*piVar5 + 0xac))((void *)(piVar5));
  if (iVar3 == 0) {
    piVar14 = (int *)0x0;
  }
  else {
    piVar14 = (int *)(iVar3 + 0x34);
  }
  iVar3 = iVar15;
  puVar23 = FUN_00ad7a30(auStack_f0,piVar14);
  puVar12 = (undefined4 *)0x268ab814;
  pvVar4 = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(pvVar4,puVar12,puVar23,iVar3);
  FUN_00ad7ad0((int)auStack_f0);
  if (piVar5[0x98] == 0) {
    piVar14 = (int *)0x0;
  }
  else {
    piVar14 = (int *)(piVar5[0x98] + 0x34);
  }
  iVar3 = iVar15;
  puVar23 = FUN_00ad7a30(auStack_f0,piVar14);
  puVar12 = (undefined4 *)0xe4206fe9;
  pvVar4 = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(pvVar4,puVar12,puVar23,iVar3);
  FUN_00ad7ad0((int)auStack_f0);
  piVar5 = FUN_00c8f6e0(piVar5,10);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = piVar5 + 0xd;
  }
  iVar3 = iVar15;
  puVar23 = FUN_00ad7a30(auStack_f0,piVar5);
  puVar12 = (undefined4 *)0xff7f9a4c;
  pvVar4 = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(pvVar4,puVar12,puVar23,iVar3);
  FUN_00ad7ad0((int)auStack_f0);
  if ((local_68 != (float *******)0x0) && (local_68[-1] != (float ******)0x0)) {
    FUN_00f47380((int)local_68);
  }
  if ((local_c0 != (float *******)0x0) && (local_c0[-1] != (float ******)0x0)) {
    FUN_00f47380((int)local_c0);
  }
  return iVar15;
}
#undef local_12c
#undef local_128
#undef local_120
#undef piStack_11c
#undef fStack_118
#undef local_114
#undef uStack_110
#undef uStack_10c
#undef uStack_108
#undef iStack_104
#undef local_100
#undef afStack_fc
#undef auStack_f0
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_ac
#undef local_a8
#undef local_68
#undef local_64
#undef local_60
#undef local_54
#undef local_50
#undef uStack_14
#undef local_10
#undef DAT_0169b41c
#define DAT_0169b41c (*(int *)GIMG(0x169b41c))

// FUN_00cdab10 @ 0x00cdab10 (SporeApp(V2).c:1422057) [ci_lift, frame, regvars, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_0169b41c
#define DAT_0169b41c (*(int * *)GIMG(0x169b41c))
undefined4 FUN_00cdab10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x98);
  int *this;
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int iVar6;
  uint *puVar7;
  undefined4 uVar8;
  undefined4 unaff_EDI;
  int iVar9;
  char *pcVar10;
  char cVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 uVar14;
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define iStack_90 GHIDRA_FVAR(int, 0x90)
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FARR(int, [4], 0x88)
#define piStack_78 GHIDRA_FVAR(int *, 0x78)
#define local_74 GHIDRA_FVAR(int *, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define uStack_64 GHIDRA_FVAR(uint, 0x64)
#define uStack_60 GHIDRA_FVAR(uint, 0x60)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define auStack_4c GHIDRA_FARR(undefined1, [12], 0x4c)
#define auStack_40 GHIDRA_FARR(undefined1, [60], 0x40)
  
  local_88[3] = param_1;
  FUN_00bc3110(param_1 + 0x58);
  iVar1 = FUN_00b3d300();
  piVar2 = (int *)FUN_00bfc5f0(iVar1);
  if (((piVar2 != (int *)0x0) && (*(int *)(param_1 + 0x40) != *(int *)(param_1 + 0x44))) &&
     (iVar1 = *(int *)(param_1 + 0x44), *(char *)(iVar1 + -4) == '\0')) {
    *(undefined1 *)(iVar1 + -4) = 1;
    local_74 = piVar2;
    FUN_00cd98e0(*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 4);
    FUN_00cd3f20(*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 4);
    local_98 = *(int **)(iVar1 + -0xc);
    this = *(int **)(iVar1 + -8);
    piVar3 = (int *)FUN_00c90460((int)piVar2);
    local_94 = piVar3;
    if (piVar3 != (int *)0x0) {
      local_88[0] = 0;
      local_88[1] = 0;
      local_88[2] = 0x934dcce7;
      if (this != (int *)0x0) {
        piVar2 = this;
      }
      *(int **)(DAT_0169b41c + 0x1c) = piVar2;
      if (local_98 == (int *)&DAT_00000001) {
        local_88[0] = (piVar3[0x48] - piVar3[0x47] >> 2) + 0x300;
        if (this == (int *)0x0) {
          puVar4 = (undefined4 *)&DAT_0157ef60;
        }
        else {
          puVar4 = (undefined4 *)FUN_00b6f0c0();
        }
        FUN_00c8dc10(piVar3,0,puVar4);
        iVar1 = 1;
        uVar13 = 0x8aa440ab;
        pvVar5 = (void *)FUN_00675250();
        FUN_00676e90(pvVar5,uVar13,iVar1);
        if (this != (int *)0x0) {
          iVar1 = this[0x8d];
          iVar6 = FUN_00b3d300();
          iVar6 = FUN_00bfc5f0(iVar6);
          uVar14 = 0;
          uVar8 = *(undefined4 *)(iVar6 + 0x234);
          puVar4 = &local_70;
          local_70 = 0;
          local_6c = 0;
          local_68 = 0;
          iVar6 = FUN_00c8e820(this,0);
          puVar7 = (uint *)(iVar6 + 0x504);
          iVar9 = 0;
          iVar6 = FUN_00b3d300();
          pvVar5 = (void *)FUN_00bfc5f0(iVar6);
          iVar6 = FUN_00c8e820(pvVar5,iVar9);
          FUN_00e398e0(0xf9f6f3dd,(uint *)(iVar6 + 0x504),puVar7,puVar4,uVar8,iVar1,uVar14);
          piVar2 = (int *)SP_MessageServer();
          (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x6579712,0x2ab05c28,0);
          piStack_78 = (int *)(**(code **)(*this + 0xbc))((void *)(this));
          piVar2 = (int *)*piStack_78;
          local_98 = piVar2;
          if (piVar2 != (int *)piStack_78[1]) {
            do {
              piVar3 = (int *)*piVar2;
              local_98 = piVar2;
              iVar1 = (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
              if (iVar1 != 10) {
                iVar1 = FUN_008e7f80((int)(piVar3 + 0x48));
                piVar2 = local_98;
                if (iVar1 != 2) {
                  puVar7 = (uint *)(**(code **)(piVar3[0xd] + 0x5c))((void *)(piVar3 + 0xd), auStack_4c);
                  local_68 = *puVar7 ^ 0x80000000;
                  uStack_64 = puVar7[1] ^ 0x80000000;
                  uStack_60 = puVar7[2] ^ 0x80000000;
                  iVar1 = piVar3[0x48];
                  uVar8 = (**(code **)(*piStack_78 + 0x4c))((void *)(piStack_78), 2,&local_68,0);
                  (**(code **)(iVar1 + 0x18))(0x7f7fffff,uVar8);
                  piVar2 = local_98;
                }
              }
              piVar2 = piVar2 + 1;
              piVar3 = local_94;
              local_98 = piVar2;
            } while (piVar2 != (int *)piStack_78[1]);
          }
        }
      }
      else if (local_98 == (int *)0x2) {
        local_88[0] = (piVar3[0x48] - piVar3[0x47] >> 2) + 0x400;
        if (this == (int *)0x0) {
          puVar4 = (undefined4 *)&DAT_0157ef6c;
        }
        else {
          puVar4 = (undefined4 *)FUN_00b6f0c0();
        }
        FUN_00c8dc10(piVar3,1,puVar4);
        iVar1 = 1;
        uVar13 = 0x7859c5da;
        pvVar5 = (void *)FUN_00675250();
        FUN_00676e90(pvVar5,uVar13,iVar1);
        if (this != (int *)0x0) {
          piVar2 = (int *)SP_MessageServer();
          (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x6579712,0x2ab05c28,0);
          iVar1 = this[0x8d];
          iVar6 = FUN_00b3d300();
          iVar6 = FUN_00bfc5f0(iVar6);
          uVar14 = 0;
          uVar8 = *(undefined4 *)(iVar6 + 0x234);
          puVar4 = &uStack_58;
          uStack_58 = 0;
          uStack_54 = 0;
          uStack_50 = 0;
          iVar6 = FUN_00c8e820(this,0);
          puVar7 = (uint *)(iVar6 + 0x504);
          iVar9 = 0;
          iVar6 = FUN_00b3d300();
          pvVar5 = (void *)FUN_00bfc5f0(iVar6);
          iVar6 = FUN_00c8e820(pvVar5,iVar9);
          FUN_00e398e0(0x2a4cbb17,(uint *)(iVar6 + 0x504),puVar7,puVar4,uVar8,iVar1,uVar14);
        }
      }
      iVar1 = FUN_00b3d300();
      pvVar5 = (void *)FUN_00f67d90(iVar1);
      iStack_90 = 0;
      iStack_8c = 0;
      uVar8 = FUN_006a0840(DAT_01581288,(int *)0x16d19c8a,(int)&iStack_90,&iStack_8c,unaff_EDI);
      if ((char)uVar8 != '\0') {
        local_98 = (int *)0x0;
        FUN_00c77380(pvVar5,0x566cdf0,&local_98);
        local_94 = (int *)(int)ROUND(*(float *)((int)pvVar5 + 0x10f0));
        iVar1 = 0;
        if (0 < iStack_90) {
          do {
            piVar2 = *(int **)(iStack_8c + iVar1 * 4);
            if ((local_98 < piVar2) && (piVar2 <= local_94)) {
              FUN_00c79f00(pvVar5,0x566cdf0,piVar2);
              iVar1 = FUN_00cda370();
              goto LAB_00cdaf08;
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 < iStack_90);
        }
      }
      puVar4 = (undefined4 *)&DAT_00000001;
      cVar11 = '\x01';
      pcVar10 = "TRG_TotemPole";
      pvVar5 = (void *)FUN_00b3d4d0();
      iVar1 = FUN_00ae0930(pvVar5,(int)pcVar10,cVar11,puVar4);
LAB_00cdaf08: ;
      iVar6 = iVar1;
      puVar4 = FUN_00ad7a30(auStack_40,piVar3 + 0xd);
      puVar12 = (undefined4 *)0xa69cf7a6;
      pvVar5 = (void *)FUN_00b3d4d0();
      FUN_00ae09b0(pvVar5,puVar12,puVar4,iVar6);
      FUN_00ad7ad0((int)auStack_40);
      piVar2 = local_88;
      puVar4 = (undefined4 *)0x3468d1e3;
      pvVar5 = (void *)FUN_00b3d4d0();
      FUN_00adde90(pvVar5,puVar4,piVar2,iVar1);
      if (piVar3[0x47] != piVar3[0x48]) {
        puVar7 = (uint *)(*(int *)(piVar3[0x42] + -4 + (piVar3[0x48] - piVar3[0x47] >> 2) * 4) + 4);
        *puVar7 = *puVar7 & 0xfffffffe;
      }
      pvVar5 = (void *)FUN_00b3d310();
      FUN_00b48770(pvVar5,piVar3);
    }
    FUN_00cd9660(this);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_98
#undef local_94
#undef iStack_90
#undef iStack_8c
#undef local_88
#undef piStack_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef uStack_64
#undef uStack_60
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef auStack_4c
#undef auStack_40
#undef DAT_0169b41c
#define DAT_0169b41c (*(int *)GIMG(0x169b41c))

// FUN_00cdb360 @ 0x00cdb360 (SporeApp(V2).c:1422429) [vcall_this]
void FUN_00cdb360(int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x3a8,&DAT_013ebc58,0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00cd9a10(puVar1);
  }
  (**(code **)(*param_1 + 0x20))((void *)(param_1), puVar1,&DAT_01654c02,"Game_Tribe");
  return;
}

// FUN_00cdbd20 @ 0x00cdbd20 (SporeApp(V2).c:1422773) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0158133c
#undef DAT_0169b2d0
#undef DAT_0169b2d4
#define DAT_0158133c (*(int * *)GIMG(0x158133c))
#define DAT_0169b2d0 (*(undefined4 *)GIMG(0x169b2d0))
#define DAT_0169b2d4 (*(undefined4 *)GIMG(0x169b2d4))
undefined4 FUN_00cdbd20_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x1b8);
  undefined4 stack0xfffffe28;
  float *pfVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  float *pfVar9;
  void *pvVar10;
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  float *pfVar14;
  int *unaff_EBX;
  int *unaff_ESI;
  int *unaff_EDI;
  float *pfVar15;
  int iVar16;
  char *pcVar17;
  undefined4 uVar18;
  float **ppfVar19;
  undefined4 uVar20;
  undefined4 *puVar21;
  char cVar22;
  undefined4 uVar23;
  int *piVar24;
#define local_1b4 GHIDRA_FVAR(int *, 0x1b4)
#define local_1b0 GHIDRA_FVAR(int, 0x1b0)
#define local_1ac GHIDRA_FVAR(float *, 0x1ac)
#define pfStack_1a8 GHIDRA_FVAR(float *, 0x1a8)
#define uStack_1a4 GHIDRA_FVAR(undefined4, 0x1a4)
#define fStack_1a0 GHIDRA_FVAR(float, 0x1a0)
#define fStack_19c GHIDRA_FVAR(float, 0x19c)
#define fStack_198 GHIDRA_FVAR(float, 0x198)
#define local_194 GHIDRA_FVAR(undefined4, 0x194)
#define local_190 GHIDRA_FVAR(undefined4, 0x190)
#define local_18c GHIDRA_FARR(float, [2], 0x18c)
#define uStack_184 GHIDRA_FVAR(undefined4, 0x184)
#define iStack_180 GHIDRA_FVAR(int, 0x180)
#define uStack_17c GHIDRA_FVAR(undefined4, 0x17c)
#define uStack_174 GHIDRA_FVAR(undefined4, 0x174)
#define local_170 GHIDRA_FVAR(undefined4, 0x170)
#define local_16c GHIDRA_FVAR(undefined4, 0x16c)
#define local_168 GHIDRA_FVAR(undefined4, 0x168)
#define local_164 GHIDRA_FARR(uint, [4], 0x164)
#define auStack_154 GHIDRA_FARR(undefined1, [4], 0x154)
#define bStack_150 GHIDRA_FVAR(byte, 0x150)
#define bStack_14c GHIDRA_FVAR(byte, 0x14c)
#define auStack_138 GHIDRA_FARR(undefined1, [4], 0x138)
#define uStack_134 GHIDRA_FVAR(uint, 0x134)
#define auStack_130 GHIDRA_FARR(undefined1, [4], 0x130)
#define auStack_12c GHIDRA_FARR(undefined1, [4], 0x12c)
#define bStack_128 GHIDRA_FVAR(byte, 0x128)
#define bStack_124 GHIDRA_FVAR(byte, 0x124)
#define uStack_108 GHIDRA_FVAR(ushort, 0x108)
#define sStack_106 GHIDRA_FVAR(short, 0x106)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define auStack_f4 GHIDRA_FARR(undefined4, [9], 0xf4)
#define afStack_d0 GHIDRA_FARR(float, [12], 0xd0)
#define auStack_a0 GHIDRA_FARR(undefined1, [48], 0xa0)
#define auStack_70 GHIDRA_FARR(undefined1, [48], 0x70)
#define auStack_40 GHIDRA_FARR(undefined1, [60], 0x40)
  
  uVar4 = *(uint *)(param_2 + 8);
  local_1ac = this;
  if (uVar4 == 0xd) {
    uVar4 = FUN_00d4a570(param_1,*(void **)(param_2 + 0x18));
    if ((char)uVar4 == '\x01') goto LAB_00cdc881;
    return uVar4 & 0xffffff00;
  }
  if (uVar4 != 0x287259f6) return uVar4 & 0xffffff00;
  uVar4 = FUN_00d49820(*(undefined **)(param_2 + 0xc));
  if ((char)uVar4 != '\0') {
LAB_00cdc881: ;
    return CONCAT31((int3)(uVar4 >> 8),1);
  }
  uVar4 = *(uint *)(param_2 + 0xc);
  if (0x53f02c0 < (int)uVar4) {
    if (uVar4 == 0x562a141) {
      uVar4 = FUN_00cd5200();
      goto LAB_00cdc881;
    }
    if (uVar4 == 0x625cd52) {
      local_1b4 = DAT_0158133c;
      iVar7 = FUN_00b3d300();
      piVar5 = (int *)FUN_00bfc5f0(iVar7);
      iVar7 = (int)ghidra_p2f((void *)(local_1b4));
      iVar16 = (**(code **)(*piVar5 + 0xa4))((void *)(piVar5));
      if (iVar16 < iVar7) {
        iVar7 = 0x41e5e8bf;
        pvVar10 = (void *)FUN_0067cac0();
        uVar6 = FUN_0067c830(pvVar10,iVar7);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
      pfVar14 = (float *)FUN_00c8f3a0(piVar5);
      pfVar9 = (float *)FUN_00c8eae0((int)piVar5);
      if (pfVar14 < pfVar9) {
        if (1.5258789e-05 < ghidra_p2f((void *)(local_1b4))) {
          piVar11 = piVar5 + 0x83;
          piVar24 = (int *)0x0;
          piVar12 = local_1b4;
          FUN_00b3d2b0();
          FUN_00ac7d10(ghidra_p2f((void *)(piVar12)),(int)piVar11,piVar24);
          FUN_00c94b50(piVar5,-ghidra_p2f((void *)(local_1b4)));
        }
        uStack_174 = (**(code **)(*piVar5 + 0xac))((void *)(piVar5));
        local_1b0 = 0;
        local_1b4 = (int *)FUN_0067ddd0();
        iVar7 = *local_1b4;
        FUN_00a16f40(&local_1b0);
        cVar2 = (**(code **)(iVar7 + 0x2c))();
        if (cVar2 != '\0') {
          FUN_00434040(&uStack_108);
          puVar13 = (undefined4 *)(**(code **)(*(int *)(iStack_180 + 0x34) + 0x2c))((void *)(iStack_180 + 0x34));
          FUN_00571d40(&uStack_108,puVar13);
          pfVar9 = (float *)(**(code **)(*(int *)(iStack_180 + 0x34) + 0x2c))((void *)(iStack_180 + 0x34));
          FUN_00449c20(local_18c,pfVar9);
          pfVar9 = (float *)(**(code **)(*(int *)(iStack_180 + 0x34) + 0x2c))((void *)(iStack_180 + 0x34));
          pfVar14 = (float *)(**(code **)(*piVar5 + 100))((void *)(piVar5));
          fStack_1a0 = *pfVar14 - *pfVar9;
          fStack_19c = pfVar14[1] - pfVar9[1];
          fStack_198 = pfVar14[2] - pfVar9[2];
          FUN_00449c20((float *)&local_1b4,&fStack_1a0);
          puVar13 = (undefined4 *)FUN_0069b440(afStack_d0,(float *)&local_1b4,local_18c);
          puVar21 = auStack_f4;
          for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar21 = *puVar13;
            puVar13 = puVar13 + 1;
            puVar21 = puVar21 + 1;
          }
          uStack_108 = uStack_108 | 2;
          sStack_106 = sStack_106 + 2;
          uStack_f8 = 0x3f800000;
          (**(code **)(*unaff_ESI + 0x18))((void *)(unaff_ESI));
          (**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI));
        }
        uVar6 = FUN_00435e90();
        pfVar9 = (float *)FUN_00435ed0(0x582f38c1,uVar6);
        *(undefined1 *)((int)unaff_EBX + 0x39f) = 0;
        if (unaff_ESI != (int *)0x0) {
          uVar6 = (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
    }
    else {
      if (uVar4 != 0x6454b47) return uVar4 & 0xffffff00;
      iVar7 = FUN_00b3d300();
      local_1b0 = FUN_00f67d90(iVar7);
      pfVar14 = (float *)(local_1b0 + 0x10f4);
      pfVar9 = (float *)(local_1b0 + 0x10f0);
      if (*pfVar14 <= *(float *)(local_1b0 + 0x10f0) && *(float *)(local_1b0 + 0x10f0) != *pfVar14)
      {
        pfVar9 = pfVar14;
      }
      if (1.0 <= *pfVar9 / *pfVar14) {
        cVar22 = '\x01';
        cVar2 = '\x01';
        pvVar10 = (void *)FUN_0067cac0();
        FUN_0067c350(pvVar10,cVar2,cVar22);
        uVar6 = 0x8133fb2e;
        iVar7 = FUN_00cdba50();
        if (iVar7 == 0xcac124d) {
          uVar6 = 0x6a9f2620;
        }
        else if (iVar7 == 0x60a78928) {
          uVar6 = 0x2cfa39dd;
        }
        iVar7 = FUN_00b3d300();
        iVar7 = FUN_00bfc5f0(iVar7);
        uVar23 = 0;
        uVar18 = *(undefined4 *)(iVar7 + 0x234);
        uVar20 = 0;
        puVar13 = &local_170;
        puVar8 = local_164;
        iVar16 = 0;
        local_170 = 0;
        local_16c = 0;
        local_168 = 0;
        local_164[0] = 0;
        local_164[1] = 0;
        local_164[2] = 0;
        iVar7 = FUN_00b3d300();
        pvVar10 = (void *)FUN_00bfc5f0(iVar7);
        iVar7 = FUN_00c8e820(pvVar10,iVar16);
        FUN_00e398e0(uVar6,(uint *)(iVar7 + 0x504),puVar8,puVar13,uVar18,uVar20,uVar23);
        pvVar10 = (void *)FUN_00675250();
        cVar2 = FUN_006766f0(pvVar10,0xb598f829);
        if (cVar2 != '\0') {
          FUN_00676710(pvVar10,0xb598f829);
        }
        iVar7 = FUN_00675370((int)pvVar10);
        bVar3 = FUN_00675e80(pvVar10,0xa6c22573);
        if (bVar3) {
          FUN_00675770(iVar7 + 0x60);
        }
        else {
          puVar13 = FUN_00675b60((void *)(iVar7 + 0x60),local_164 + 3,(uint *)(local_1b0 + 0x10f8));
          if (*(char *)(puVar13 + 2) == '\x01') {
            FUN_00676e90(pvVar10,0xa6c22573,1);
          }
        }
        FUN_00676710(pvVar10,0x4a7480ac);
        pfVar9 = local_1ac;
        FUN_00676e90(pvVar10,0xa784ec4a,(int)local_1ac[0x1d]);
        iVar7 = FUN_00b3d300();
        iVar7 = FUN_00f67d90(iVar7);
        iVar7 = FUN_00c75420(iVar7);
        if (iVar7 == 2) {
          FUN_00676710(pvVar10,0x8d82fac1);
        }
        FUN_00cd52e0((undefined4 *)0x5,DAT_0169b2cc,DAT_0169b2d0,DAT_0169b2d4);
        puVar13 = &local_194;
        local_194 = 0;
        local_190 = 0;
        local_18c[0] = 0.0;
        iVar7 = FUN_00b3d300();
        pvVar10 = (void *)FUN_00bfc5f0(iVar7);
        FUN_00c8eb50(pvVar10,puVar13);
        puVar13 = &local_194;
        puVar21 = (undefined4 *)0x8fd1273c;
        pvVar10 = (void *)FUN_0067cb30();
        FUN_0060d860(pvVar10,puVar21,puVar13);
        FUN_00cc8aa0((void *)ghidra_f2p(pfVar9[0x8f]),0);
        FUN_00cc93b0((void *)ghidra_f2p(pfVar9[0x8f]),0);
        iVar7 = FUN_00b3d300();
        piVar5 = (int *)FUN_00bfc5f0(iVar7);
        iVar7 = (**(code **)(*piVar5 + 0xac))((void *)(piVar5));
        local_1ac = (float *)FUN_00c8f6e0(piVar5,10);
        iVar16 = 0;
        puVar13 = FUN_00ad7a30(auStack_40,piVar5 + 0x48);
        puVar21 = (undefined4 *)0x3d7f90a;
        pvVar10 = (void *)FUN_00b3d4d0();
        FUN_00ae09b0(pvVar10,puVar21,puVar13,iVar16);
        FUN_00ad7ad0((int)auStack_40);
        if (iVar7 == 0) {
          piVar11 = (int *)0x0;
        }
        else {
          piVar11 = (int *)(iVar7 + 0x34);
        }
        iVar7 = 0;
        puVar13 = FUN_00ad7a30(auStack_70,piVar11);
        puVar21 = (undefined4 *)0xaa227986;
        pvVar10 = (void *)FUN_00b3d4d0();
        FUN_00ae09b0(pvVar10,puVar21,puVar13,iVar7);
        FUN_00ad7ad0((int)auStack_70);
        if (local_1ac == (float *)0x0) {
          pfVar9 = (float *)0x0;
        }
        else {
          pfVar9 = local_1ac + 0xd;
        }
        iVar7 = 0;
        puVar13 = FUN_00ad7a30(auStack_a0,(int *)pfVar9);
        puVar21 = (undefined4 *)0x60ed02ef;
        pvVar10 = (void *)FUN_00b3d4d0();
        FUN_00ae09b0(pvVar10,puVar21,puVar13,iVar7);
        FUN_00ad7ad0((int)auStack_a0);
        puVar13 = (undefined4 *)0x0;
        cVar2 = '\x01';
        pcVar17 = "TRG2CVG_PreEditor";
        pvVar10 = (void *)FUN_00b3d4d0();
        FUN_00ae0930(pvVar10,(int)pcVar17,cVar2,puVar13);
        cVar2 = '\0';
        pvVar10 = (void *)FUN_00b3d4d0();
        FUN_00adf390(pvVar10,cVar2);
        pvVar10 = (void *)FUN_00c8fd30((int)piVar5);
        if (*(int *)(*(int *)((int)pvVar10 + 0xb4c) + 0x1d8) == 0x5ca7fa7) {
          FUN_00c0d3a0((int)pvVar10);
          FUN_00c26d10(pvVar10);
        }
        (**(code **)(*(int *)((int)pvVar10 + 0x5a8) + 0x2c))((void *)((int)pvVar10 + 0x5a8));
        FUN_00c0b950((int)pvVar10);
        FUN_00c0ba10((int)pvVar10);
        iVar7 = FUN_00cdba50();
        local_1b4[0x441] = iVar7;
        uStack_184 = 0;
        iStack_180 = 0;
        uStack_17c = 0;
        pfVar9 = (float *)FUN_00c8eb50(piVar5,&uStack_184);
        if (((char)pfVar9 != '\0') &&
           (pfVar9 = (float *)FUN_006419f0(&uStack_184), (char)pfVar9 != '\0')) {
          iVar7 = FUN_00b3d300();
          iVar7 = FUN_00f67d90(iVar7);
          if (*(int *)(iVar7 + 0x1104) != 0) {
            SP_W1G2_55_SummarizeVehiclePart(&uStack_184,*(int *)(iVar7 + 0x1104));
          }
          piVar5 = (int *)SP_MessageServer();
          uVar6 = (**(code **)(*piVar5 + 0x14))((void *)(piVar5));
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
    }
    goto LAB_00cdc246;
  }
  if (uVar4 == 0x53f02c0) {
    piVar5 = (int *)FUN_006895b0();
    (**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    piVar11 = (int *)FUN_00b3d240();
    pvVar10 = (void *)(**(code **)(*piVar11 + 0x34))((void *)(piVar11));
    FUN_00b19c80(&local_1ac,pvVar10);
    ppfVar19 = &local_1ac;
    (**(code **)(*unaff_EBX + 0x20))((void *)(unaff_EBX));
    local_190 = 0;
    iVar7 = *unaff_EDI;
    piVar11 = FUN_005bf350(auStack_130,&local_190);
    (**(code **)(iVar7 + 0x20))();
    if ((bStack_128 & 4) != 0) {
      FUN_0093db80(auStack_138,'\0');
    }
    piVar12 = (int *)FUN_00b3d240();
    uVar6 = 0;
    (**(code **)(*piVar12 + 0x3c))((void *)(piVar12), &pfStack_1a8);
    iVar7 = *piVar11;
    pvVar10 = FUN_00b19970(auStack_154,&local_1b0);
    (**(code **)(iVar7 + 0x20))(3,pvVar10);
    if ((bStack_14c & 4) != 0) {
      puVar8 = local_164 + 2;
LAB_00cdc21b: ;
      FUN_0093db80(puVar8,'\0');
    }
  }
  else {
    if ((int)uVar4 < 0x4c61dda) {
      if (uVar4 == 0x4c61dd9) {
        piVar5 = (int *)EA_Audio_GetSystemAT();
        if (piVar5 == (int *)0x0) {
          uVar6 = 0;
        }
        else {
          uVar6 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
        }
        FUN_00435ed0(0x99a5b10f,uVar6);
        *(undefined4 *)((int)this + 0x38c) = 1;
        if (*(int **)((int)this + 0x390) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x390) + 0x28))((void *)(*(int *)((int)this + 0x390)));
        }
        piVar5 = (int *)FUN_00b30d70();
        pfVar9 = (float *)0x0;
        if (piVar5 != (int *)0x0) {
          pfStack_1a8 = (float *)0x0;
          uStack_1a4 = 0;
          fStack_1a0 = 0.0;
          (**(code **)(*piVar5 + 0x5c))((void *)(piVar5));
          pfVar15 = local_1ac;
          pfVar14 = local_1ac;
          pfVar9 = pfStack_1a8;
          pfVar1 = pfStack_1a8;
          if (local_1ac != pfStack_1a8) {
            do {
              if ((((int *)ghidra_f2p(*pfVar15) != (int *)0x0) &&
                  (iVar7 = (**(code **)(*(int *)ghidra_f2p(*pfVar15) + 0xb8))((void *)ghidra_f2p((*pfVar15))), iVar7 != 0)) &&
                 (cVar2 = FUN_00c24560(iVar7), cVar2 != '\0')) {
                puVar8 = FUN_00bc97f0((void *)(*(int *)(iVar7 + 0xb4c) + 8),0,8,0x40a00000,
                                      (int *)0x0);
                puVar8[3] = 0x55bb337;
                puVar8[4] = 0x55bb341;
              }
              pfVar15 = pfVar15 + 1;
              pfVar14 = local_1ac;
              pfVar9 = pfStack_1a8;
              pfVar1 = pfStack_1a8;
            } while (pfVar15 != pfStack_1a8);
          }
          for (; pfVar15 = pfStack_1a8, pfVar14 < pfStack_1a8; pfVar14 = pfVar14 + 1) {
            pfStack_1a8 = pfVar1;
            if ((int *)ghidra_f2p(*pfVar14) != (int *)0x0) {
              pfVar9 = (float *)(**(code **)(*(int *)ghidra_f2p(*pfVar14) + 0xc0))((void *)ghidra_f2p((*pfVar14)));
            }
            pfVar1 = pfStack_1a8;
            pfStack_1a8 = pfVar15;
          }
          if ((local_1ac != (float *)0x0) && (local_1ac[-1] != 0.0)) {
            pfStack_1a8 = pfVar1;
            uVar6 = FUN_00f47380((int)local_1ac);
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
        }
      }
      else if (uVar4 == 0x36ad4a4) {
        FUN_00bc3170((int)this + 0x1a4);
        FUN_00cd6390((void *)((int)this + -4),'\0');
        uVar6 = FUN_00cd4460(0x64be5ff);
        if (((char)uVar6 == '\0') ||
           (pfVar9 = (float *)FUN_00cd4460(0x56d1871), (char)pfVar9 != '\0')) {
          pvVar10 = (void *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
          if (pvVar10 == (void *)0x0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = FUN_00421c80(pvVar10,0);
          }
          FUN_0061df40(&local_1ac,piVar5);
          pfVar9 = local_1ac;
          local_1ac[0xc] = -1.3595416e-08;
          local_1ac[2] = 0.0;
          piVar5 = (int *)SP_MessageServer();
          (**(code **)(*piVar5 + 0x18))((void *)(piVar5));
          uVar6 = (**(code **)((int)*pfVar9 + 8))();
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
      else {
        if (uVar4 != 0x4c61b50) return uVar4 & 0xffffff00;
        piVar5 = (int *)EA_Audio_GetSystemAT();
        if (piVar5 == (int *)0x0) {
          uVar6 = 0;
        }
        else {
          uVar6 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
        }
        FUN_00435ed0(0x381d5506,uVar6);
        *(undefined4 *)((int)this + 0x38c) = 0;
        if (*(int **)((int)this + 0x390) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x390) + 0x28))((void *)(*(int *)((int)this + 0x390)));
        }
        piVar5 = (int *)FUN_00b30d70();
        pfVar9 = (float *)0x0;
        if (piVar5 != (int *)0x0) {
          pfStack_1a8 = (float *)0x0;
          uStack_1a4 = 0;
          fStack_1a0 = 0.0;
          (**(code **)(*piVar5 + 0x5c))((void *)(piVar5));
          pfVar15 = local_1ac;
          pfVar14 = local_1ac;
          pfVar9 = pfStack_1a8;
          pfVar1 = pfStack_1a8;
          if (local_1ac != pfStack_1a8) {
            do {
              if ((((int *)ghidra_f2p(*pfVar15) != (int *)0x0) &&
                  (iVar7 = (**(code **)(*(int *)ghidra_f2p(*pfVar15) + 0xb8))((void *)ghidra_f2p((*pfVar15))), iVar7 != 0)) &&
                 (cVar2 = FUN_00c24560(iVar7), cVar2 != '\0')) {
                puVar8 = FUN_00bc97f0((void *)(*(int *)(iVar7 + 0xb4c) + 8),0,8,0x40a00000,
                                      (int *)0x0);
                puVar8[3] = 0x55bb346;
                puVar8[4] = 0x55bb34b;
              }
              pfVar15 = pfVar15 + 1;
              pfVar14 = local_1ac;
              pfVar9 = pfStack_1a8;
              pfVar1 = pfStack_1a8;
            } while (pfVar15 != pfStack_1a8);
          }
          for (; pfVar15 = pfStack_1a8, pfVar14 < pfStack_1a8; pfVar14 = pfVar14 + 1) {
            pfStack_1a8 = pfVar1;
            if ((int *)ghidra_f2p(*pfVar14) != (int *)0x0) {
              pfVar9 = (float *)(**(code **)(*(int *)ghidra_f2p(*pfVar14) + 0xc0))((void *)ghidra_f2p((*pfVar14)));
            }
            pfVar1 = pfStack_1a8;
            pfStack_1a8 = pfVar15;
          }
          if ((local_1ac != (float *)0x0) && (local_1ac[-1] != 0.0)) {
            pfStack_1a8 = pfVar1;
            uVar6 = FUN_00f47380((int)local_1ac);
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
        }
      }
      goto LAB_00cdc246;
    }
    if (uVar4 != 0x53f02b8) return uVar4 & 0xffffff00;
    piVar5 = (int *)FUN_006895b0();
    (**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    piVar11 = (int *)FUN_00b3d240();
    pvVar10 = (void *)(**(code **)(*piVar11 + 0x34))((void *)(piVar11));
    FUN_00b19c80(&local_1ac,pvVar10);
    ppfVar19 = &local_1ac;
    (**(code **)(*unaff_EBX + 0x20))((void *)(unaff_EBX));
    local_194 = 1;
    iVar7 = *unaff_EDI;
    piVar11 = FUN_005bf350(local_164 + 3,&local_194);
    (**(code **)(iVar7 + 0x20))();
    if ((bStack_150 & 4) != 0) {
      FUN_0093db80(local_164 + 1,'\0');
    }
    piVar12 = (int *)FUN_00b3d240();
    uVar6 = 0;
    (**(code **)(*piVar12 + 0x3c))((void *)(piVar12), &pfStack_1a8);
    iVar7 = *piVar11;
    pvVar10 = FUN_00b19970(auStack_12c,&local_1b0);
    (**(code **)(iVar7 + 0x20))(3,pvVar10);
    if ((bStack_124 & 4) != 0) {
      puVar8 = &uStack_134;
      goto LAB_00cdc21b;
    }
  }
  pfVar9 = (float *)(**(code **)(*piVar5 + 0x54))((void *)(piVar5), 0x1aedf1e,uVar6,0);
  if (((uint)ppfVar19 & 4) != 0) {
    pfVar9 = (float *)FUN_0093db80(&stack0xfffffe28,'\0');
  }
LAB_00cdc246: ;
  return CONCAT31((int3)((uint)pfVar9 >> 8),1);
}
#undef local_1b4
#undef local_1b0
#undef local_1ac
#undef pfStack_1a8
#undef uStack_1a4
#undef fStack_1a0
#undef fStack_19c
#undef fStack_198
#undef local_194
#undef local_190
#undef local_18c
#undef uStack_184
#undef iStack_180
#undef uStack_17c
#undef uStack_174
#undef local_170
#undef local_16c
#undef local_168
#undef local_164
#undef auStack_154
#undef bStack_150
#undef bStack_14c
#undef auStack_138
#undef uStack_134
#undef auStack_130
#undef auStack_12c
#undef bStack_128
#undef bStack_124
#undef uStack_108
#undef sStack_106
#undef uStack_f8
#undef auStack_f4
#undef afStack_d0
#undef auStack_a0
#undef auStack_70
#undef auStack_40
#undef DAT_0158133c
#undef DAT_0169b2d0
#undef DAT_0169b2d4
#define DAT_0158133c (*(float *)GIMG(0x158133c))
#define DAT_0169b2d0 (*(float *)GIMG(0x169b2d0))
#define DAT_0169b2d4 (*(float *)GIMG(0x169b2d4))

// FUN_00cdce40 @ 0x00cdce40 (SporeApp(V2).c:1423511) [vcall_this]
void FUN_00cdce40(void *this, int param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  float10 fVar7;
  
  FUN_00cdb190((void *)((int)this + 0x304),*(undefined4 **)((int)this + 0x304),
               *(undefined4 **)((int)this + 0x308));
  FUN_00cdb430((void *)((int)this + 0x304));
  iVar1 = *(int *)((int)this + 0x308);
  uVar4 = *(undefined4 *)(iVar1 + -0x1c);
  *(undefined4 *)(iVar1 + -0x1c) = *(undefined4 *)(param_1 + 0xb38);
  *(undefined4 *)(param_1 + 0xb38) = uVar4;
  uVar4 = *(undefined4 *)(iVar1 + -0x18);
  *(undefined4 *)(iVar1 + -0x18) = *(undefined4 *)(param_1 + 0xb3c);
  *(undefined4 *)(param_1 + 0xb3c) = uVar4;
  uVar4 = *(undefined4 *)(iVar1 + -0x14);
  *(undefined4 *)(iVar1 + -0x14) = *(undefined4 *)(param_1 + 0xb40);
  *(undefined4 *)(param_1 + 0xb40) = uVar4;
  uVar4 = FUN_00c0c1a0(param_1);
  *(undefined4 *)(iVar1 + -8) = uVar4;
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(param_1 + 0xb20);
  uVar6 = 0;
  uVar5 = param_2[1] - *param_2 >> 2;
  if (uVar5 != 0) {
    do {
      piVar2 = *(int **)(*param_2 + uVar6 * 4);
      FUN_00cdb430((void *)((int)this + 0x304));
      iVar1 = *(int *)((int)this + 0x308);
      iVar3 = *(int *)(iVar1 + -0x1c);
      *(int *)(iVar1 + -0x1c) = piVar2[0x2ce];
      piVar2[0x2ce] = iVar3;
      iVar3 = *(int *)(iVar1 + -0x18);
      *(int *)(iVar1 + -0x18) = piVar2[0x2cf];
      piVar2[0x2cf] = iVar3;
      iVar3 = *(int *)(iVar1 + -0x14);
      *(int *)(iVar1 + -0x14) = piVar2[0x2d0];
      piVar2[0x2d0] = iVar3;
      uVar4 = FUN_00c0c1a0((int)piVar2);
      *(undefined4 *)(iVar1 + -8) = uVar4;
      *(int *)(iVar1 + -4) = piVar2[0x2c8];
      fVar7 = (float10)(**(code **)(*piVar2 + 0x80))((void *)(piVar2), 0);
      *(float *)(iVar1 + -0xc) = (float)fVar7;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar5);
  }
  return;
}

// FUN_00cdcf70 @ 0x00cdcf70 (SporeApp(V2).c:1423567) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00cdcf70_ghidra(int param_1)
{
  GHIDRA_FRAME(0xf8);
  undefined4 stack0xffffff1c;
  undefined4 stack0xffffff34;
  char cVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  int *piVar9;
  int **ppiVar10;
  float *pfVar11;
  float10 fVar12;
  char *pcVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
#define piStack_f8 GHIDRA_FVAR(int *, 0xf8)
#define piStack_f4 GHIDRA_FVAR(int *, 0xf4)
#define piStack_f0 GHIDRA_FVAR(int *, 0xf0)
#define pfStack_ec GHIDRA_FVAR(float *, 0xec)
  int *piVar16;
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define iStack_dc GHIDRA_FVAR(int, 0xdc)
#define iStack_d8 GHIDRA_FVAR(int, 0xd8)
  uint uVar17;
#define uStack_bc GHIDRA_FVAR(ushort, 0xbc)
#define sStack_ba GHIDRA_FVAR(short, 0xba)
#define local_b8 GHIDRA_FVAR(int *, 0xb8)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define afStack_a8 GHIDRA_FARR(float, [5], 0xa8)
#define auStack_94 GHIDRA_FARR(undefined1, [4], 0x94)
#define afStack_90 GHIDRA_FARR(float, [7], 0x90)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define afStack_6c GHIDRA_FARR(float, [2], 0x6c)
#define auStack_64 GHIDRA_FARR(undefined1, [28], 0x64)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
  
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00bfc5f0(iVar2);
  uVar17 = 0x1002;
  local_b4 = iVar2;
  pvVar3 = (void *)FUN_0067cab0();
  FUN_00801bb0(pvVar3,uVar17);
  if (*(int **)(param_1 + 0x398) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x398) + 0xc))((void *)(*(int *)(param_1 + 0x398)));
    piVar5 = *(int **)(param_1 + 0x398);
    if (piVar5 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x398) = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  iStack_d8 = 0xcdcfe4;
  local_b8 = (int *)(iVar2 + 0x120);
  puVar4 = (undefined4 *)(**(code **)(*(int *)(iVar2 + 0x120) + 0x2c))((void *)(iVar2 + 0x120));
  iStack_d8 = 0xcdcfef;
  piVar5 = FUN_00b3d520();
  iStack_d8 = 0xcdcff6;
  iVar6 = FUN_00b3d300();
  iStack_d8 = 0xcdcffd;
  iVar6 = FUN_00f67d90(iVar6);
  uStack_e0 = *(uint *)(iVar6 + 0x1150);
  uStack_74 = *(undefined4 *)(iVar6 + 0x1154);
  iStack_dc = *(int *)(iVar6 + 0x1158);
  iStack_d8 = 0;
  piVar7 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5));
  iVar6 = FUN_00cf74c0();
  FUN_00478db0((void *)(iVar6 + 0x104),(int)piVar7);
  uStack_bc = 0;
  sStack_ba = 0;
  fStack_ac = 1.0;
  FUN_0041cb40(afStack_a8,&DAT_0169b378);
  pfVar8 = (float *)(**(code **)(*(int *)(iVar2 + 0x120) + 0x30))((void *)(iVar2 + 0x120));
  local_b4 = puVar4[1];
  local_b8 = (int *)*puVar4;
  uStack_bc = uStack_bc | 4;
  sStack_ba = sStack_ba + 1;
  uStack_b0 = puVar4[2];
  pfStack_ec = (float *)0xcdd095;
  FUN_0059c190(afStack_6c,pfVar8);
  pfVar8 = afStack_6c;
  pfVar11 = afStack_a8;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar11 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar11 = pfVar11 + 1;
  }
  uStack_bc = uStack_bc | 2;
  sStack_ba = sStack_ba + 1;
  FUN_00537dc0(piVar7 + 2,&uStack_bc);
  pfStack_ec = (float *)0xcdd0d2;
  (**(code **)(*(int *)*piVar7 + 0x16c))((void *)(*piVar7));
  piVar7[1] = piVar7[1] | 1;
  pfStack_ec = (float *)0x0;
  piStack_f4 = (int *)0xcdd0e6;
  piStack_f0 = piVar7;
  (**(code **)(*piVar5 + 0xb4))((void *)(piVar5));
  piStack_f4 = (int *)0x7f7fffff;
  piStack_f8 = piVar7;
  (**(code **)(*piVar5 + 0xb8))((void *)(piVar5));
  piVar16 = (int *)0x0;
  piVar9 = (int *)FUN_0067ddd0();
  piVar5 = (int *)0x0;
  if (piVar16 != (int *)0x0) {
    piVar5 = (int *)0x0;
    (**(code **)(*piVar16 + 4))((void *)(piVar16));
  }
  cVar1 = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0x427d8c28,0,&stack0xffffff1c);
  if (cVar1 != '\0') {
    iStack_dc = DAT_0169b34c;
    iStack_d8 = DAT_0169b350;
    uStack_e0 = 0;
    FUN_0041cb40(&stack0xffffff34,(undefined4 *)&DAT_0169b328);
    iStack_dc = *piStack_f4;
    iStack_d8 = piStack_f4[1];
    GHIDRA_PART(ushort, uStack_e0, 0) = (ushort)uStack_e0 | 4;
    GHIDRA_PART(ushort, uStack_e0, 2) = GHIDRA_PART(ushort, uStack_e0, 2) + 1;
    pfVar8 = FUN_004a9b40(afStack_90,pfStack_ec);
    pfVar11 = (float *)&stack0xffffff34;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar11 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar11 = pfVar11 + 1;
    }
    uStack_e0 = CONCAT22(GHIDRA_PART(ushort, uStack_e0, 2) + 1,(ushort)uStack_e0) | 2;
    (**(code **)(*piStack_f0 + 0x18))((void *)(piStack_f0), &uStack_e0);
    (**(code **)(*piStack_f4 + 8))((void *)(piStack_f4), 0);
  }
  iVar2 = (**(code **)(*piVar5 + 0xac))((void *)(piVar5));
  iVar2 = (**(code **)(*(int *)(iVar2 + 0x34) + 0xac))((void *)(iVar2 + 0x34));
  *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffffe;
  piVar9 = (int *)piVar5[0x84];
  piVar16 = (int *)piVar5[0x85];
  if (piVar9 != piVar16) {
    do {
      iVar2 = *piVar9;
      iVar6 = (**(code **)(*(int *)(iVar2 + 0x34) + 0xac))((void *)(iVar2 + 0x34));
      if (iVar6 != 0) {
        iVar2 = (**(code **)(*(int *)(iVar2 + 0x34) + 0xac))((void *)(iVar2 + 0x34));
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffffe;
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != piVar16);
  }
  piVar9 = (int *)(**(code **)(*piVar5 + 0xbc))((void *)(piVar5));
  puVar4 = (undefined4 *)*piVar9;
  iVar2 = piVar9[1] - (int)puVar4;
  while (iVar2 >> 2 != 0) {
    (**(code **)(*piVar5 + 0xb8))((void *)(piVar5), *puVar4);
    puVar4 = (undefined4 *)*piVar9;
    iVar2 = piVar9[1] - (int)puVar4;
  }
  piVar9 = (int *)piVar5[0x98];
  if (piVar9 != (int *)0x0) {
    (**(code **)*piVar9)((void *)(piVar9));
  }
  piVar16 = piVar9;
  pvVar3 = (void *)FUN_00b3d300();
  FUN_00b225d0(pvVar3,piVar16);
  piVar16 = (int *)piVar5[0x98];
  if (piVar16 != (int *)0x0) {
    piVar5[0x98] = 0;
    (**(code **)(*piVar16 + 4))((void *)(piVar16));
  }
  FUN_00c90470((int)piVar5);
  piVar16 = (int *)FUN_00c8fed0((int)piVar5);
  (**(code **)(*piVar16 + 0x54))((void *)(piVar16), 0);
  FUN_00ad79d0(auStack_64,piStack_f8,piStack_f0);
  piStack_44 = (int *)piVar7[0x1b];
  fStack_ac = ((float)piVar7[0x1f] + (float)piVar7[0x1c]) * 0.5;
  afStack_a8[0] = ((float)piVar7[0x20] + (float)piVar7[0x1d]) * 0.5;
  afStack_a8[2] = (float)piVar7[0x1f] - fStack_ac;
  afStack_a8[3] = (float)piVar7[0x20] - afStack_a8[0];
  afStack_a8[0] = (float)piVar7[0x1d] - afStack_a8[0];
  fStack_ac = (float)piVar7[0x1c] - fStack_ac;
  ppiVar10 = &piStack_f8;
  piStack_f0 = (int *)ghidra_f2p(SQRT(afStack_a8[2] * afStack_a8[2] + afStack_a8[3] * afStack_a8[3]));
  piStack_f8 = (int *)ghidra_f2p(SQRT(fStack_ac * fStack_ac + afStack_a8[0] * afStack_a8[0]));
  if (ghidra_p2f((void *)(piStack_f8)) <= ghidra_p2f((void *)(piStack_f0))) {
    ppiVar10 = &piStack_f0;
  }
  piStack_48 = *ppiVar10;
  ppiVar10 = &piStack_f8;
  if (ghidra_p2f((void *)(piStack_f8)) <= ghidra_p2f((void *)(piStack_f0))) {
    ppiVar10 = &piStack_f0;
  }
  piStack_44 = *ppiVar10;
  iVar2 = 0;
  puVar15 = auStack_64;
  puVar4 = (undefined4 *)0x66c82c23;
  pvVar3 = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(pvVar3,puVar4,puVar15,iVar2);
  iVar2 = FUN_00c8fd30((int)piVar5);
  iVar6 = 0;
  puVar4 = FUN_00ad7a30(auStack_94,(int *)pfStack_ec);
  puVar14 = (undefined4 *)0x3d7f90a;
  pvVar3 = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(pvVar3,puVar14,puVar4,iVar6);
  FUN_00ad7ad0((int)auStack_94);
  if (iVar2 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(iVar2 + 0xc0);
  }
  iVar2 = 0;
  puVar4 = FUN_00ad7a30(auStack_94,piVar5);
  puVar14 = (undefined4 *)0xcd5f0ca4;
  pvVar3 = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(pvVar3,puVar14,puVar4,iVar2);
  FUN_00ad7ad0((int)auStack_94);
  cVar1 = '\x01';
  pvVar3 = (void *)FUN_00b3d4d0();
  FUN_00adf390(pvVar3,cVar1);
  fVar12 = FUN_00cdb8b0();
  pfStack_ec = (float *)ghidra_f2p((float)fVar12);
  puVar4 = (undefined4 *)0x0;
  cVar1 = '\x01';
  pcVar13 = "TRG2CVG_ShowCityHall";
  pvVar3 = (void *)FUN_00b3d4d0();
  FUN_00ae0930(pvVar3,(int)pcVar13,cVar1,puVar4);
  FUN_00ad7ad0((int)auStack_64);
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 4))((void *)(piVar9));
  }
  if (piStack_f4 != (int *)0x0) {
    (**(code **)(*piStack_f4 + 4))((void *)(piStack_f4));
  }
  return;
}
#undef piStack_f8
#undef piStack_f4
#undef piStack_f0
#undef pfStack_ec
#undef uStack_e0
#undef iStack_dc
#undef iStack_d8
#undef uStack_bc
#undef sStack_ba
#undef local_b8
#undef local_b4
#undef uStack_b0
#undef fStack_ac
#undef afStack_a8
#undef auStack_94
#undef afStack_90
#undef uStack_74
#undef afStack_6c
#undef auStack_64
#undef piStack_48
#undef piStack_44

// FUN_00cdd500 @ 0x00cdd500 (SporeApp(V2).c:1423804) [ci_lift, code_label, frame, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
void FUN_00cdd500_ghidra(void *this, undefined4 param_1, undefined *param_2)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00accc30();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 stack0xffffffac;
  int *piVar1;
  undefined4 *puVar2;
  uint *puVar3;
  bool bVar4;
  char cVar5;
  undefined *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  void *pvVar12;
  char *pcVar13;
  void *this_00;
  int iVar14;
  uint uVar15;
  undefined *unaff_retaddr;
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define puStack_20 GHIDRA_FVAR(uint *, 0x20)
#define puStack_1c GHIDRA_FVAR(uint *, 0x1c)
#define puStack_18 GHIDRA_FVAR(uint *, 0x18)
#define pvStack_8 GHIDRA_FVAR(void *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined *, 0x4)
  
  puVar6 = (undefined *)(**(code **)(*(int *)this + 0x1c))((void *)(this));
  if (puVar6 != param_2) {
    (**(code **)(*(int *)this + 0x40))((void *)(this), param_2);
    iVar7 = FUN_00b3d260();
    (**(code **)(*(int *)(iVar7 + 4) + 0x14))((void *)(iVar7 + 4), unaff_retaddr,param_2);
    if (unaff_retaddr == &DAT_01654c02) {
      piVar8 = (int *)FUN_0067ddd0();
      (**(code **)(*piVar8 + 0x98))((void *)(piVar8), 9,0);
      FUN_00b6c280();
      if ((param_2 != &DAT_00dbdba1) && (param_2 != &DAT_01654c06)) {
        FUN_00cd49a0();
      }
      piVar8 = *(int **)((int)this + 0x230);
      if (piVar8 != (int *)0x0) {
        if (param_2 == &DAT_00dbdba1) {
          pvVar12 = (void *)piVar8[0x17];
          if ((pvVar12 != (void *)0x0) && (bVar4 = FUN_00d09660((int)pvVar12), bVar4)) {
            iVar7 = FUN_00d09670((int)pvVar12);
            *(int *)((int)this + 0x380) = iVar7;
            FUN_00d100b0(pvVar12,1,'\x01');
          }
        }
        else {
          (**(code **)(*piVar8 + 8))((void *)(piVar8));
          if (*(undefined4 **)((int)this + 0x230) != (undefined4 *)0x0) {
            (**(code **)**(undefined4 **)((int)this + 0x230))((void *)(*(int *)((int)this + 0x230)), 1);
          }
          *(undefined4 *)((int)this + 0x230) = 0;
        }
      }
      FUN_00cc8940(*(void **)((int)this + 0x234),'\0');
      FUN_00cc93b0(*(void **)((int)this + 0x234),0);
      if (param_2 != &DAT_00dbdba1) {
        if (*(int *)((int)this + 0x234) != 0) {
          FUN_00ccd050(*(int *)((int)this + 0x234));
          iVar7 = *(int *)((int)this + 0x234);
          if (iVar7 != 0) {
            *(undefined4 *)((int)this + 0x234) = 0;
            (**(code **)(*(int *)(iVar7 + 0x3c) + 4))((void *)(iVar7 + 0x3c));
          }
        }
        piVar8 = (int *)FUN_00b3d330();
        piVar9 = (int *)FUN_00cc8b10();
        (**(code **)(*piVar9 + 0x20))((void *)(piVar9));
        iVar7 = *piVar8;
        uVar10 = FUN_00cc8b10();
        (**(code **)(iVar7 + 0x54))(uVar10);
        iVar7 = FUN_00bd83e0();
        FUN_00ae6570(iVar7);
        iVar7 = *piVar8;
        uVar10 = FUN_00bd83e0();
        (**(code **)(iVar7 + 0x54))(uVar10);
        piVar9 = (int *)FUN_00d51660();
        (**(code **)(*piVar9 + 0x20))((void *)(piVar9));
        iVar7 = *piVar8;
        uVar10 = FUN_00d51660();
        (**(code **)(iVar7 + 0x54))(uVar10);
        (**(code **)(**(int **)((int)this + 0x388) + 0x24))((void *)(*(int *)((int)this + 0x388)));
        piVar8 = *(int **)((int)this + 0x388);
        if (piVar8 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x388) = 0;
          (**(code **)(*piVar8 + 8))((void *)(piVar8));
        }
      }
      iVar7 = FUN_0067ddc0();
      if (iVar7 != 0) {
        piVar8 = (int *)FUN_0067ddc0();
        (**(code **)(*piVar8 + 0x28))((void *)(piVar8), 0);
        piVar8 = (int *)FUN_0067ddc0();
        (**(code **)(*piVar8 + 0x24))((void *)(piVar8));
      }
      pvStack_8 = (void *)FUN_01021260();
      if ((pvStack_8 != (void *)0x0) && (param_2 == &DAT_01654c04)) {
        iVar7 = *(int *)((int)pvStack_8 + 0x13c);
        FUN_00ba7bd0((undefined4 *)&stack0xffffffac);
        uVar15 = (*(int *)(iVar7 + 0xc0) - *(int *)(iVar7 + 0xbc)) / 0xc;
        FUN_0041e4d0(&iStack_34,uVar15);
        if (0 < (int)uVar15) {
          iVar14 = 0;
          do {
            puVar11 = (undefined4 *)(*(int *)(iVar7 + 0xbc) + iVar14);
            if (puStack_30 < puStack_2c) {
              puVar2 = puStack_30 + 3;
              if (puStack_30 != (undefined4 *)0x0) {
                *puStack_30 = *puVar11;
                puStack_30[1] = puVar11[1];
                puStack_30[2] = puVar11[2];
              }
            }
            else {
              FUN_004e3e10(&iStack_34,puStack_30,puVar11);
              puVar2 = puStack_30;
            }
            puStack_30 = puVar2;
            iVar14 = iVar14 + 0xc;
            uVar15 = uVar15 - 1;
          } while (uVar15 != 0);
        }
        pvVar12 = (void *)FUN_00b3d300();
        pcVar13 = FUN_00b21340(pvVar12,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accc30,&LAB_00b1e500,
                               0x1be418e);
        FUN_0041e4d0(&puStack_20,*(int *)(pcVar13 + 8) - *(int *)(pcVar13 + 4) >> 2);
        piVar9 = *(int **)(pcVar13 + 8);
        for (piVar8 = *(int **)(pcVar13 + 4); piVar8 != piVar9; piVar8 = piVar8 + 1) {
          piVar1 = (int *)*piVar8;
          cVar5 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
          puVar3 = puStack_1c;
          if ((cVar5 == '\0') && (iVar7 = piVar1[0x29], iVar7 != 0)) {
            if (puStack_1c < puStack_18) {
              puVar3 = puStack_1c + 3;
              if (puStack_1c != (uint *)0x0) {
                *puStack_1c = *(uint *)(iVar7 + 0x504);
                puStack_1c[1] = *(uint *)(iVar7 + 0x508);
                puStack_1c[2] = *(uint *)(iVar7 + 0x50c);
              }
            }
            else {
              FUN_004e3e10(&puStack_20,puStack_1c,(uint *)(iVar7 + 0x504));
              puVar3 = puStack_1c;
            }
          }
          puStack_1c = puVar3;
        }
        FUN_004f6b70(puStack_20,puStack_1c);
        piVar8 = FUN_004f6830((int *)puStack_20,(int *)puStack_1c);
        FUN_0050f740(&puStack_20,piVar8,puStack_1c);
        pvVar12 = pvStack_8;
        FUN_00c71560(pvStack_8,0xfffffff7);
        FUN_00c73310((int)pvVar12);
        FUN_00c73330((int)pvVar12);
        iVar7 = *(int *)((int)pvVar12 + 0x13c);
        piVar8 = (int *)&stack0xffffffac;
        this_00 = (void *)FUN_00b3d2a0();
        FUN_00bb5930(this_00,iVar7,piVar8);
        bVar4 = FUN_00c70c00((int)pvVar12);
        if (bVar4) {
          pvVar12 = (void *)EA_ArgScript_cParser_LineLocationInfo((int)pvVar12);
        }
        else {
          pvVar12 = (void *)FUN_00c71e70((int)pvVar12);
        }
        FUN_00c82f80(pvVar12);
        if ((puStack_20 != (uint *)0x0) && (puStack_20[-1] != 0)) {
          FUN_00f47380((int)puStack_20);
        }
        param_2 = puStack_4;
        if ((iStack_34 != 0) && (*(int *)(iStack_34 + -4) != 0)) {
          FUN_00f47380(iStack_34);
          param_2 = puStack_4;
        }
      }
    }
    else if ((param_2 == &DAT_01654c02) && (unaff_retaddr == &DAT_00dbdba1)) {
      iVar7 = FUN_00b3d250();
      *(int *)(iVar7 + 0x110) = *(int *)(iVar7 + 0x110) + -1;
      FUN_00cc8940(*(void **)((int)this + 0x234),'\x01');
      FUN_00cc93b0(*(void **)((int)this + 0x234),1);
    }
    switch((int)(param_2)) {
    case 0x1654c02: ;
    case 0x1654c04: ;
    case 0x1654c05: ;
    case 0x1654c08: ;
      FUN_00ce6af0(((int)GIMG(0x1581208)));
      FUN_00c9de50();
      FUN_00c97220();
    }
    (**(code **)(*(int *)this + 0x48))((void *)(this));
  }
  return;
}
#undef iStack_34
#undef puStack_30
#undef puStack_2c
#undef puStack_20
#undef puStack_1c
#undef puStack_18
#undef pvStack_8
#undef puStack_4

// FUN_0135db90 @ 0x0135db90 (SporeApp(V2).c:2464256) [code_label, frame]
void FUN_0135db90(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057ce00();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00693090();
  extern uint LAB_006930b0();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00ac88f0();
  extern uint LAB_00ac9f70();
  extern uint LAB_00acbb80();
  extern uint LAB_00acdf10();
  extern uint LAB_00b6f550();
  extern uint LAB_00b6f860();
  extern uint LAB_00bca960();
  extern uint LAB_00c78a50();
  extern uint LAB_00cd5940();
  extern uint LAB_00cd6680();
  extern uint LAB_00cd6f60();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mGoalProgressHistory";
  local_3c[1] = (char *)0x55ce8d1;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00cdb000;
  local_14 = FUN_00cd58d0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00cd5940;
  local_4 = FUN_00ca8710;
  local_3c[2] = (char *)0x40;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157f290;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mFullHealsPerPerTribeMember";
  local_3c[1] = (char *)0x5ee744a;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00cdb4c0;
  local_14 = FUN_00cd5980;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00cd92f0;
  local_3c[2] = (char *)0x7c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157f2cc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTotalTimeInTribe";
  local_3c[1] = (char *)0x5ee6f2f;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x78;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157f308;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mEnchantedAnimals";
  local_3c[1] = (char *)0x608904d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00acdf10;
  local_14 = FUN_00aca730;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f860;
  local_4 = FUN_00c6c390;
  local_3c[2] = (char *)0x94;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157f344;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mEnchantedAnimalsTimer";
  local_3c[1] = (char *)0x60892b0;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x1a0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157f380;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mUnlockedTools";
  local_3c[1] = (char *)0x68c869a;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c78020;
  local_14 = (code *)&LAB_00ac9f70;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00cd6630;
  local_4 = (code *)&LAB_00c78a50;
  local_3c[2] = (char *)0xa8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157f3bc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpAccessories";
  local_3c[1] = (char *)0x625716f;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00ba8250;
  local_14 = (code *)&LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x19c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157f3f8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPlayerSpearOrnaments";
  local_3c[1] = (char *)0x681efba;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00cd6680;
  local_14 = (code *)&LAB_00cd6f60;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x258;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157f434;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNPCSpearOrnaments";
  local_3c[1] = (char *)0x681efbb;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00cd6680;
  local_14 = (code *)&LAB_00cd6f60;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x2a8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157f470;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbMatingAllowed";
  local_3c[1] = (char *)0x68c86b2;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x3a3;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157f4ac;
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
