/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c02eb0 @ 0x00c02eb0 (SporeApp(V2).c:1290343) [vcall_this]
bool FUN_00c02eb0(void *this, int *param_1)
{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  void *this_00;
  
  bVar1 = FUN_00c0b780((int)this);
  if (!bVar1) {
    return false;
  }
  cVar2 = (**(code **)(*(int *)this + 0xd0))((void *)(this));
  if ((cVar2 != '\0') || ((*(uint *)((int)this + 0xb58) >> 8 & 1) != 0)) {
    iVar3 = FUN_00b3d300();
    iVar3 = FUN_00b1fdb0(iVar3);
    if ((iVar3 != 0) && (*(int *)(*(int *)(iVar3 + 0xb4c) + 0x1d8) == -0x6be42b41)) {
      piVar4 = FUN_00c0ee90(iVar3);
      if (piVar4 != (int *)0x0) {
        piVar4 = FUN_00c0ee90(iVar3);
        iVar3 = FUN_00c0bbd0((int)piVar4);
        iVar5 = FUN_00c0bbd0((int)param_1);
        if (iVar3 == iVar5) {
          return false;
        }
      }
    }
  }
  this_00 = (void *)FUN_00b3d4c0();
  if (this_00 != (void *)0x0) {
    iVar3 = FUN_00ba3f90(this_00,(uint *)((int)this + 0xb28),param_1,this);
    return (bool)('\x01' - (iVar3 != 1));
  }
  return *(int *)((int)this + 0xb20) != param_1[0x2c8];
}

// FUN_00d52df0 @ 0x00d52df0 (SporeApp(V2).c:1501407)
int FUN_00d52df0(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00b3d300();
  piVar2 = (int *)FUN_00b1f9c0(iVar1);
  return (piVar2[1] - *piVar2 >> 2) - *(int *)(param_1 + 0x1c);
}

// FUN_00d52e10 @ 0x00d52e10 (SporeApp(V2).c:1501420)
undefined4 FUN_00d52e10(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00b1fdb0(iVar1);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)(param_1 + 0x18);
    if (3 < *(uint *)(param_1 + 0x18)) {
      puVar2 = &DAT_0145c49c;
    }
    return *puVar2;
  }
  return 0;
}

// FUN_00d52e40 @ 0x00d52e40 (SporeApp(V2).c:1501440) [vcall_this]
void FUN_00d52e40(undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  iVar3 = FUN_00b3d300();
  puVar4 = (undefined4 *)FUN_00b1f9c0(iVar3);
  piVar1 = (int *)puVar4[1];
  for (piVar5 = (int *)*puVar4; piVar5 != piVar1; piVar5 = piVar5 + 1) {
    piVar2 = (int *)*piVar5;
    (**(code **)(*piVar2 + 0xe8))((void *)(piVar2), param_1);
    (**(code **)(piVar2[0x16a] + 0x2c))((void *)(piVar2 + 0x16a), 1);
  }
  return;
}

// FUN_00d52e90 @ 0x00d52e90 (SporeApp(V2).c:1501462) [code_label, vcall_this]
void FUN_00d52e90(uint param_1, uint param_2)
{
  extern uint LAB_00d52ff1();
  extern uint LAB_00d532ee();
  int *this;
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  
  iVar2 = FUN_00b3d300();
  piVar3 = (int *)FUN_00b1fdb0(iVar2);
  piVar4 = FUN_00c0ee90((int)piVar3);
  puVar5 = FUN_00bc96a0((void *)(piVar3[0x2d3] + 8),param_1,param_2);
  iVar2 = FUN_00b3d300();
  puVar6 = (undefined4 *)FUN_00b1f9c0(iVar2);
  puVar13 = (undefined4 *)*puVar6;
  puVar6 = (undefined4 *)puVar6[1];
  do {
    if (puVar13 == puVar6) {
      return;
    }
    this = (int *)*puVar13;
    if ((param_2 == 0) && (param_1 < 0x20001)) {
      if (param_1 == 0x20000) {
        FUN_00c0bf10(this,0x20000,0,0x20030030,0x40040000,0x7f7fffff,0x100000,0,0,0,
                     (int *)puVar5[0xb],'\0');
      }
      else if (param_1 < 0x401) {
        if (param_1 == 0x400) {
          puVar7 = (undefined *)FUN_00b5b800();
          if (puVar7 == &DAT_01654c10) {
            piVar8 = FUN_00d99a10((int)puVar5);
LAB_00d52f73: ;
            if ((piVar8 != (int *)0x0) && (iVar2 = FUN_008e7f80((int)piVar8), iVar2 != 2)) {
              piVar9 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8));
              iVar2 = (**(code **)(*piVar9 + 0x4c))((void *)(piVar9));
              iVar10 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
              if ((iVar2 != iVar10) && (uVar11 = FUN_00d7d160((int)this), (char)uVar11 != '\0')) {
                cVar1 = '\0';
                piVar8 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8));
                FUN_00c0bf10(this,0x10,0,0x20030030,0x40040000,0x7f7fffff,0x100000,0,0,0,piVar8,
                             cVar1);
              }
            }
          }
          else {
            piVar8 = FUN_00d999d0((int)puVar5);
            if ((((piVar8 != (int *)0x0) && (*(char *)((int)piVar8 + 0xb5e) == '\0')) &&
                (uVar11 = FUN_00c0e8d0(this,piVar8,6), (char)uVar11 == '\0')) &&
               (uVar11 = FUN_00d7d160((int)this), (char)uVar11 != '\0')) {
              FUN_00c0bf10(this,0x10,0,0x20030030,0x40040000,0x7f7fffff,0x100000,0,0,0,piVar8,'\0');
            }
          }
        }
        else {
          if (param_1 == 1) goto LAB_00d532ee;
          if (param_1 == 0x10) {
            puVar7 = (undefined *)FUN_00b5b800();
            if (puVar7 == &DAT_01654c10) {
              piVar8 = (int *)FUN_00c0ee60((int)piVar3);
              goto LAB_00d52f73;
            }
            if (((piVar4 != (int *)0x0) &&
                (uVar11 = FUN_00c0e8d0(this,piVar4,6), (char)uVar11 == '\0')) &&
               (uVar11 = FUN_00d7d160((int)this), (char)uVar11 != '\0')) {
              FUN_00c0bf10(this,0x10,0,0x20030030,0x40040000,0x7f7fffff,0x100000,0,0,0,piVar4,'\0');
            }
          }
        }
      }
      else if ((((param_1 == 0x10000) && (piVar4 != (int *)0x0)) &&
               (cVar1 = (**(code **)(*piVar4 + 0xd0))((void *)(piVar4)), cVar1 == '\0')) &&
              ((piVar4 != this && (*(int *)(this[0x2d3] + 0x1d8) != -0x6be42b41)))) {
        FUN_00c0bf10(this,0x10000,0,0x20030030,0x40040000,0x7f7fffff,0x100000,0,0,0,piVar4,'\0');
      }
    }
    else if ((param_1 == 0x40000) && (param_2 == 0)) {
LAB_00d532ee: ;
      FUN_00c0bf10(this,0x20000000,0,0x20030030,0x40040000,0x41200000,0x100000,0,0,0,(int *)0x0,'\0'
                  );
    }
    else if (param_1 == 0) {
      if (param_2 == 0x10) {
        if (puVar5[3] == 0xffffffff) {
          uVar12 = 0xffffffff;
        }
        else {
          iVar2 = (**(code **)(*piVar3 + 0xb4))((void *)(piVar3), puVar5[3]);
          uVar12 = FUN_004d46d0((void *)this[0x2c8],*(int *)(iVar2 + 8));
          if (uVar12 == 0xffffffff) goto LAB_00d52ff1;
        }
        FUN_00c0bf10(this,0,0x10,0x20030030,0x40040000,0x7f7fffff,0x100000,0,uVar12,0,(int *)0x0,
                     '\0');
      }
      else if (param_2 == 0x40000) {
        uVar12 = FUN_00c0f780((int)this);
        piVar8 = (int *)FUN_00c0f8a0(this,uVar12);
        if ((((piVar8 != (int *)0x0) &&
             (piVar8 = (int *)(**(code **)(*piVar8 + 0xb8))((void *)(piVar8), 0x17f243b), piVar8 != (int *)0x0)) &&
            ((iVar2 = (**(code **)(*piVar8 + 0x20))((void *)(piVar8)), iVar2 == 0x2a8fb3f ||
             (iVar2 = (**(code **)(*piVar8 + 0x20))((void *)(piVar8)), iVar2 == 0x3a2511e)))) &&
           (iVar2 = FUN_00c0bf10(this,0,0x40000,0x20030030,0x40040000,0x7f7fffff,0x100000,0,0,0,
                                 (int *)0x0,'\0'), iVar2 != 0)) {
          *(uint *)(iVar2 + 0xc) = puVar5[3];
        }
      }
    }
LAB_00d52ff1: ;
    puVar13 = puVar13 + 1;
  } while( true );
}

// FUN_00d53490 @ 0x00d53490 (SporeApp(V2).c:1501649) [ci_lift, frame, vcall_unknown_this]
#undef DAT_0169e294
#undef DAT_016c7aa4
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00d53490_ghidra(void *this, int *param_1, int param_2_, int param_3_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  int *piVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  undefined *puVar6;
  int iVar7;
  undefined4 *puVar8;
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  iVar3 = FUN_00b3d300();
  piVar4 = (int *)FUN_00b1f9c0(iVar3);
  if (param_1 == (int *)0x0) {
    if (*piVar4 == piVar4[1]) {
      return;
    }
    iVar3 = FUN_00a68fb0(&DAT_01601760,(piVar4[1] - *piVar4 >> 2) - 1);
    param_1 = *(int **)(*piVar4 + iVar3 * 4);
    if (param_1 == (int *)0x0) {
      return;
    }
  }
  piVar1 = (int *)piVar4[1];
  piVar4 = (int *)*piVar4;
  if (piVar4 != piVar1) {
    do {
      if ((int *)*piVar4 == param_1) break;
      piVar4 = piVar4 + 1;
    } while (piVar4 != piVar1);
    if (piVar4 != piVar1) {
      iVar3 = FUN_00c04590((int)param_1);
      if (((iVar3 == 0) || (iVar3 = FUN_00c04590((int)param_1), *(char *)(iVar3 + 0x192) == '\0'))
         && ((char)param_1[0x39a] == '\0')) {
        bVar2 = false;
      }
      else {
        *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + -1;
        bVar2 = true;
      }
      FUN_00d53330(this,(int)param_1);
      if ((!bVar2) && (iVar3 = FUN_00d38840(), *(int *)(iVar3 + 0x68) != 0)) {
        iVar3 = FUN_00d38840();
        FUN_00d2b8f0(*(void **)(iVar3 + 0x68),param_1);
      }
      piVar4 = param_1;
      pvVar5 = (void *)FUN_00b3d300();
      FUN_00b203e0(pvVar5,(int)piVar4);
      iVar3 = FUN_00b3d300();
      FUN_00b1fdb0(iVar3);
      if (*(char *)((int)param_1 + 0xb5e) == '\0') {
        FUN_00c0d3a0((int)param_1);
        FUN_00c042e0(param_1);
      }
      FUN_00c02e80(param_1);
      puVar6 = (undefined *)FUN_00b5b800();
      if (puVar6 == &DAT_01654c10) {
        if (*(int *)(DAT_016c7aa4 + 0xcc) == 2) {
          if ((param_3 == '\0') && (pvVar5 = *(void **)(DAT_016c7aa4 + 0x78), pvVar5 != (void *)0x0)
             ) {
            if (param_1[7] != -1) {
              FUN_00c06f70(param_1);
              iVar3 = *param_1;
              iVar7 = FUN_00f19840(pvVar5,param_1[7]);
              (**(code **)(iVar3 + 0x48))(iVar7);
            }
            if (!bVar2) {
              FUN_00f1b590(pvVar5,param_1);
            }
          }
          if (*(void **)(DAT_016c7aa4 + 0x6c) != (void *)0x0) {
            FUN_00f0ef40(*(void **)(DAT_016c7aa4 + 0x6c),param_1);
            return;
          }
        }
      }
      else if (((param_2 != '\0') && (!bVar2)) && (*(char *)((int)param_1 + 0xb5e) != '\0')) {
        iVar3 = 0;
        puVar8 = (undefined4 *)0x472d927;
        FUN_00d38840();
        FUN_00d39670(puVar8,iVar3);
        iVar3 = FUN_00b3d300();
        iStack_18 = FUN_00b1fdb0(iVar3);
        uStack_10 = 0;
        piStack_14 = param_1;
        FUN_00d39360(DAT_0169e294,0x60b4124,&iStack_18);
      }
    }
  }
  return;
}
#undef iStack_18
#undef piStack_14
#undef uStack_10
#undef DAT_0169e294
#undef DAT_016c7aa4
#define DAT_0169e294 (*(int *)GIMG(0x169e294))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00d538f0 @ 0x00d538f0 (SporeApp(V2).c:1501826)
#undef DAT_0169e5b8
#define DAT_0169e5b8 (*(int * *)GIMG(0x169e5b8))
undefined4 * FUN_00d538f0(undefined4 *param_1)
{
  FUN_00b5b6c0(param_1);
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = &PTR_FUN_0147b808;
  param_1[2] = &PTR_FUN_0147b7e4;
  param_1[4] = 60000;
  param_1[5] = 0x41a00000;
  param_1[0xd] = 0;
  param_1[8] = param_1 + 0xe;
  param_1[9] = param_1 + 0xe;
  param_1[10] = param_1 + 0x16;
  DAT_0169e5b8 = param_1;
  return param_1;
}
#undef DAT_0169e5b8
#define DAT_0169e5b8 (*(undefined4 *)GIMG(0x169e5b8))

// FUN_00d53a80 @ 0x00d53a80 (SporeApp(V2).c:1501912) [ci_lift, frame]
void FUN_00d53a80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  float fVar2;
  uint uVar3;
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00d533c0(param_1);
  if (*(int *)(param_1 + 0x20) == *(int *)(param_1 + 0x24)) {
    FUN_00d01790((void *)(param_1 + 0x20),6);
    local_4 = DAT_01583d20 * 1.5;
    uVar3 = 0;
    local_8 = DAT_01583d20;
    do {
      local_c = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Simulator/cPosseSlot",0);
      if (local_c == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      else {
        fVar2 = (float)(int)uVar3;
        *local_c = 0;
        if ((int)uVar3 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        local_c[2] = 0;
        local_c[1] = fVar2 * local_8 + local_4;
      }
      puVar1 = *(undefined4 **)(param_1 + 0x24);
      if (puVar1 < *(undefined4 **)(param_1 + 0x28)) {
        *(undefined4 **)(param_1 + 0x24) = puVar1 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = local_c;
        }
      }
      else {
        FUN_00b96600((void *)(param_1 + 0x20),puVar1,&local_c);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 6);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00d53b50 @ 0x00d53b50
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary + (have 'undefined *' {aka 'unsigned char *'} and 'double') @@ fVar16 = DAT_01582e04 + 1.0; */
int * FUN_00d53b50_ghidra(void *this, float *param_1)
{
  ghidra_unimplemented("FUN_00d53b50_ghidra");
  return (int *)0;
}
#if 0
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int *piVar7;
  undefined *puVar8;
  int *piVar9;
  void *this_00;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  float10 fVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  int *unaff_retaddr;
  int *piStack_60;
  int iStack_40;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float afStack_14 [3];
  float fStack_8;
  
  iVar4 = FUN_00b3d300();
  iVar4 = FUN_00b1fdb0(iVar4);
  piVar1 = (int *)(iVar4 + 0xc0);
  pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))();
  fStack_28 = *pfVar5;
  fStack_20 = 1.0 / SQRT(fStack_28 * fStack_28 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2] +
                         1e-08);
  fStack_24 = pfVar5[1] * fStack_20;
  fStack_28 = fStack_28 * fStack_20;
  fStack_20 = fStack_20 * pfVar5[2];
  (**(code **)(*piVar1 + 0x5c))(&fStack_34);
  pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))();
  piVar2 = unaff_retaddr + 0x30;
  pfVar6 = (float *)(**(code **)(*piVar2 + 0x2c))();
  fVar16 = pfVar6[1] - pfVar5[1];
  fVar17 = pfVar6[2] - pfVar5[2];
  fVar19 = *pfVar6 - *pfVar5;
  fVar21 = fVar17 * fVar17 + fVar16 * fVar16 + fVar19 * fVar19;
  fVar23 = 1.0 / SQRT(fVar21 + 1e-08);
  piVar3 = *(int **)((int)this + 0x24);
  piVar12 = *(int **)((int)this + 0x20);
  piStack_60 = (int *)0x0;
  fStack_20 = fVar23 * fVar19;
  fStack_1c = fVar16 * fVar23;
  fStack_18 = fVar17 * fVar23;
  for (; piVar12 != piVar3; piVar12 = piVar12 + 1) {
    piVar9 = (int *)*piVar12;
    fVar14 = (float10)fsin((float10)(float)piVar9[1] * (float10)0.5);
    fVar18 = (float)fVar14;
    fVar14 = (float10)fcos((float10)(float)piVar9[1] * (float10)0.5);
    fVar22 = fStack_24 * fVar18;
    fVar20 = fStack_28 * fVar18;
    fVar18 = fVar18 * fStack_2c;
    fStack_8 = (float)fVar14;
    fStack_20 = ((fVar20 * fVar18 - fStack_8 * fVar22) * fStack_34 +
                (fStack_8 * fVar20 + fVar22 * fVar18) * fStack_30) * 2.0 +
                (1.0 - (fVar20 * fVar20 + fVar22 * fVar22) * 2.0) * fStack_38;
    fStack_1c = ((fVar22 * fVar20 - fStack_8 * fVar18) * fStack_30 +
                (fStack_8 * fVar22 + fVar20 * fVar18) * fStack_38) * 2.0 +
                (1.0 - (fVar22 * fVar22 + fVar18 * fVar18) * 2.0) * fStack_34;
    fStack_18 = ((fVar22 * fVar18 - fStack_8 * fVar20) * fStack_38 +
                (fStack_8 * fVar18 + fVar22 * fVar20) * fStack_34) * 2.0 +
                (1.0 - (fVar20 * fVar20 + fVar18 * fVar18) * 2.0) * fStack_30;
    piVar9[2] = (int)ABS(1.0 - (fStack_1c * fVar16 * fVar23 +
                               fStack_18 * fVar17 * fVar23 + fStack_20 * fVar23 * fVar19));
    if ((int *)*piVar9 == unaff_retaddr) {
      piStack_60 = piVar9;
    }
  }
  piVar12 = *(int **)((int)this + 0x24);
  piVar9 = *(int **)((int)this + 0x20);
  if (piVar9 != piVar12) {
    iVar10 = 0;
    iVar13 = (int)piVar12 - (int)piVar9 >> 2;
    for (iVar4 = iVar13; iVar4 != 0; iVar4 = iVar4 >> 1) {
      iVar10 = iVar10 + 1;
    }
    FUN_00d53940(piVar9,piVar12,iVar10 * 2 + -2,&LAB_00d52c90);
    if (iVar13 < 0x1d) {
      FUN_00b909f0(piVar9,piVar12,&LAB_00d52c90);
    }
    else {
      piVar11 = piVar9 + 0x1c;
      FUN_00b909f0(piVar9,piVar11,&LAB_00d52c90);
      for (; piVar11 != piVar12; piVar11 = piVar11 + 1) {
        iVar4 = *piVar11;
        fVar23 = *(float *)(iVar4 + 8);
        piVar7 = piVar11;
        piVar9 = piVar11;
        while( true ) {
          piVar9 = piVar9 + -1;
          if (*(float *)(*piVar9 + 8) <= fVar23) break;
          *piVar7 = *piVar9;
          piVar7 = piVar7 + -1;
        }
        *piVar7 = iVar4;
      }
    }
  }
  puVar8 = (undefined *)FUN_00b5b800();
  piVar12 = *(int **)(iStack_40 + 0x20);
  piVar9 = (int *)0x0;
  fVar23 = DAT_01583d24;
  if (piVar12 != piVar3) {
    while ((piVar9 = (int *)*piVar12, puVar8 == &DAT_01654c10 &&
           (((float)piVar9[1] < fVar23 * 0.5 || (fVar23 * 1.5 < (float)piVar9[1]))))) {
LAB_00d53fff:
      piVar12 = piVar12 + 1;
      if (piVar12 == piVar3) {
        return (int *)0x0;
      }
    }
    piVar11 = (int *)*piVar9;
    if ((piVar11 == (int *)0x0) || (piVar11 == unaff_retaddr)) {
      if ((piStack_60 != (int *)0x0) && (piVar3 = (int *)*piStack_60, piVar3 != (int *)0x0)) {
        *piStack_60 = 0;
        (**(code **)(*piVar3 + 4))();
      }
    }
    else {
      pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))();
      pfVar6 = (float *)(**(code **)(piVar11[0x30] + 0x2c))();
      fVar23 = DAT_01583d24;
      if ((pfVar6[2] - pfVar5[2]) * (pfVar6[2] - pfVar5[2]) +
          (pfVar6[1] - pfVar5[1]) * (pfVar6[1] - pfVar5[1]) +
          (*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5) <= fVar21 + 1.0) goto LAB_00d53fff;
      if ((piStack_60 != (int *)0x0) && (piVar3 = (int *)*piStack_60, piVar3 != (int *)0x0)) {
        *piStack_60 = 0;
        (**(code **)(*piVar3 + 4))();
      }
    }
    piVar3 = (int *)*piVar9;
    if (unaff_retaddr != piVar3) {
      (**(code **)*unaff_retaddr)();
      *piVar9 = (int)unaff_retaddr;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    fVar14 = (float10)fsin((float10)(float)piVar9[1] * (float10)0.5);
    fVar23 = (float)fVar14;
    fVar14 = (float10)fcos((float10)(float)piVar9[1] * (float10)0.5);
    fVar17 = fStack_28 * fVar23;
    fStack_2c = fVar23 * fStack_2c;
    fVar23 = fVar23 * fStack_24;
    fStack_8 = (float)fVar14;
    fStack_20 = ((fVar17 * fStack_2c - fStack_8 * fVar23) * fStack_34 +
                (fStack_8 * fVar17 + fVar23 * fStack_2c) * fStack_30) * 2.0 +
                (1.0 - (fVar17 * fVar17 + fVar23 * fVar23) * 2.0) * fStack_38;
    fStack_1c = ((fVar23 * fVar17 - fStack_8 * fStack_2c) * fStack_30 +
                (fStack_8 * fVar23 + fVar17 * fStack_2c) * fStack_38) * 2.0 +
                (1.0 - (fVar23 * fVar23 + fStack_2c * fStack_2c) * 2.0) * fStack_34;
    fVar16 = DAT_01582e04 + 1.0;
    fStack_18 = ((fVar23 * fStack_2c - fStack_8 * fVar17) * fStack_38 +
                (fStack_8 * fStack_2c + fVar23 * fVar17) * fStack_34) * 2.0 +
                (1.0 - (fVar17 * fVar17 + fStack_2c * fStack_2c) * 2.0) * fStack_30;
    fVar14 = (float10)(**(code **)(*piVar2 + 0x74))();
    fVar15 = (float10)(**(code **)(*piVar1 + 0x74))();
    fStack_24 = (float)(fVar15 + (float10)(float)fVar14 + (float10)fVar16);
    fStack_2c = fStack_20 * fStack_24;
    fStack_28 = fStack_1c * fStack_24;
    fStack_24 = fStack_18 * fStack_24;
    pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))();
    fStack_20 = fStack_2c + *pfVar5;
    fStack_18 = pfVar5[2] + fStack_24;
    fStack_1c = pfVar5[1] + fStack_28;
    pfVar5 = &fStack_20;
    pfVar6 = afStack_14;
    this_00 = (void *)FUN_00b3d350();
    pfVar5 = FUN_00b816f0(this_00,pfVar6,pfVar5);
    *param_1 = *pfVar5;
    param_1[1] = pfVar5[1];
    param_1[2] = pfVar5[2];
    pfVar5 = (float *)(**(code **)(*piVar2 + 0x2c))();
    FUN_00d99e20(pfVar5,param_1);
  }
  return piVar9;
#endif

// FUN_00d54330 @ 0x00d54330 (SporeApp(V2).c:1502172) [ci_lift, code_label, frame, vcall_this]
#undef DAT_01687a00
#undef DAT_0169e294
#undef DAT_016c7aa4
#define DAT_01687a00 (*(undefined4 *)GIMG(0x1687a00))
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00d54330_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa8);
  int *piVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  void *pvVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  undefined4 *puVar13;
#define iStack_a8 GHIDRA_FVAR(int, 0xa8)
#define piStack_a4 GHIDRA_FVAR(int *, 0xa4)
#define iStack_a0 GHIDRA_FVAR(int, 0xa0)
#define auStack_90 GHIDRA_FARR(undefined1, [12], 0x90)
#define puStack_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define uStack_7c GHIDRA_FVAR(uint, 0x7c)
  
  puVar3 = (undefined *)FUN_00b5b800();
  bVar12 = puVar3 == &DAT_01654c10;
  iVar4 = FUN_00c04590((int)param_1);
  if (((iVar4 != 0) && (iVar4 = FUN_00c04590((int)param_1), *(char *)(iVar4 + 0x192) != '\0')) ||
     (bVar2 = false, (char)param_1[0x39a] != '\0')) {
    bVar2 = true;
  }
  iVar4 = FUN_00b3d300();
  puVar5 = (undefined4 *)FUN_00b1f9c0(iVar4);
  iVar4 = FUN_00b3d300();
  iVar4 = FUN_00b1fdb0(iVar4);
  iVar6 = FUN_00b3d300();
  piVar7 = (int *)FUN_00b1f9c0(iVar6);
  uVar11 = (piVar7[1] - *piVar7 >> 2) - *(int *)((int)this + 0x1c);
  if ((iVar4 != 0) && ((uVar11 < 3 || (bVar2)))) {
    piVar1 = (int *)puVar5[1];
    piVar7 = (int *)*puVar5;
    if (piVar7 != piVar1) {
      do {
        if ((int *)*piVar7 == param_1) break;
        piVar7 = piVar7 + 1;
      } while (piVar7 != piVar1);
      if (piVar7 != piVar1) return (uint)piVar7 & 0xffffff00;
    }
    if (bVar2) {
      *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 1;
    }
    piVar7 = (int *)EA_Audio_GetSystemAT();
    if (piVar7 == (int *)0x0) {
      uVar8 = 0;
    }
    else {
      uVar8 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
    }
    FUN_00435ed0(0x5a543792,uVar8);
    piVar7 = param_1;
    pvVar9 = (void *)FUN_00b3d300();
    FUN_00b23450(pvVar9,piVar7);
    FUN_00c0b9d0(param_1,DAT_01687a00);
    if (!bVar12) {
      (**(code **)(param_1[0x16a] + 0x2c))((void *)(param_1 + 0x16a), 1);
    }
    if (param_1[0x2ce] == param_1[0x2cf]) {
      piVar7 = &iStack_a8;
      iVar4 = 0x51aa76bb;
      pvVar9 = (void *)FUN_004010a0();
      piVar7 = FUN_005ecf80(pvVar9,piVar7,iVar4);
      if (piVar7 != param_1 + 0x2ce) {
        FUN_00423650(param_1 + 0x2ce,(void *)*piVar7,(undefined2 *)piVar7[1]);
      }
      if ((2 < (int)(iStack_a0 - iStack_a8 & 0xfffffffeU)) && (iStack_a8 != 0)) {
        FUN_00f47380(iStack_a8);
      }
    }
    if (bVar12) {
      (**(code **)(*param_1 + 0x48))((void *)(param_1), 1);
    }
    if (!bVar2) {
      iVar4 = FUN_00d38840();
      if (*(int *)(iVar4 + 0x68) != 0) {
        iVar4 = FUN_00d38840();
        FUN_00d2c2e0(*(void **)(iVar4 + 0x68),param_1);
      }
      if (bVar12) {
        if (*(int *)(DAT_016c7aa4 + 0xcc) == 2) {
          if (*(void **)(DAT_016c7aa4 + 0x78) != (void *)0x0) {
            FUN_00f1d500(*(void **)(DAT_016c7aa4 + 0x78),param_1);
          }
          if (*(void **)(DAT_016c7aa4 + 0x6c) != (void *)0x0) {
            FUN_00f0f0a0(*(void **)(DAT_016c7aa4 + 0x6c),param_1);
          }
        }
      }
      else {
        iVar4 = FUN_00b3d300();
        iVar4 = FUN_00f67d90(iVar4);
        if (iVar4 != 0) {
          uVar10 = 0x533535da;
          FUN_00d38840();
          FUN_00d3cdc0(uVar10);
          iVar4 = FUN_00b3d300();
          iStack_a8 = FUN_00b1fdb0(iVar4);
          piStack_a4 = param_1;
          iStack_a0 = 0;
          FUN_00d39360(DAT_0169e294,0x533535da,&iStack_a8);
          iVar4 = 0;
          puVar5 = (undefined4 *)0x472d926;
          FUN_00d38840();
          FUN_00d39670(puVar5,iVar4);
          iVar4 = FUN_00c0bbd0((int)param_1);
          puVar5 = (undefined4 *)(iVar4 + 0x504);
          puVar13 = (undefined4 *)0x5e4e0e1e;
          pvVar9 = (void *)FUN_0067cb30();
          FUN_0060d860(pvVar9,puVar13,puVar5);
        }
      }
    }
    FUN_00c02e80(param_1);
    pvVar9 = (void *)FUN_00c04590((int)param_1);
    uVar10 = 0;
    if (pvVar9 != (void *)0x0) {
      uVar10 = FUN_00c6b440(pvVar9,param_1);
    }
    if (!bVar2) {
      uVar10 = 0xe9c1e353;
      pvVar9 = (void *)FUN_00675250();
      uVar10 = FUN_006766e0(pvVar9,uVar10);
      if (uVar10 <= uVar11 + 1) {
        FUN_00d53a30(auStack_90);
        iVar4 = FUN_00b3d300();
        puVar5 = (undefined4 *)FUN_00b1f9c0(iVar4);
        piVar1 = (int *)puVar5[1];
        for (piVar7 = (int *)*puVar5; piVar7 != piVar1; piVar7 = piVar7 + 1) {
          iVar4 = *piVar7;
          if ((((iVar4 != 0) && (*(int *)(iVar4 + 0xb20) != 0)) &&
              (iVar6 = FUN_00c04590(iVar4), iVar6 != 0)) &&
             (iVar6 = FUN_00c04590(iVar4), *(char *)(iVar6 + 0x192) == '\0')) {
            FUN_00d54300(auStack_90,&iStack_a8,(uint *)(iVar4 + 0xb20));
          }
        }
        if (uVar10 <= uStack_7c) {
          uVar11 = 0xe9c1e353;
          pvVar9 = (void *)FUN_00675250();
          FUN_00676710(pvVar9,uVar11);
        }
        uVar10 = FUN_00d3b370(auStack_90,puStack_84);
      }
    }
    return CONCAT31((int3)(uVar10 >> 8),1);
  }
  return (uint)piVar7 & 0xffffff00;
}
#undef iStack_a8
#undef piStack_a4
#undef iStack_a0
#undef auStack_90
#undef puStack_84
#undef uStack_7c
#undef DAT_01687a00
#undef DAT_0169e294
#undef DAT_016c7aa4
#define DAT_01687a00 (*(float *)GIMG(0x1687a00))
#define DAT_0169e294 (*(int *)GIMG(0x169e294))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_013656b0 @ 0x013656b0 (SporeApp(V2).c:2466279) [code_label, frame]
void FUN_013656b0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00693090();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_3c[0] = "mCurrentMaxPosseMembers";
  local_3c[1] = (char *)0xb3f5bbc0;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[2] = (char *)0x18;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01583d30;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNumTransientPosseMembers";
  local_3c[1] = (char *)0x609d9ed;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[2] = (char *)0x1c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01583d6c;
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
