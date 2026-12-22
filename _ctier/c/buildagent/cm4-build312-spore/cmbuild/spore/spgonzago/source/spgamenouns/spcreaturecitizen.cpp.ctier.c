/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bd2310 @ 0x00bd2310 (SporeApp(V2).c:1257162) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_0168b66c
#undef DAT_0168b670
#undef DAT_0168b674
#define DAT_0168b66c (*(undefined4 *)GIMG(0x168b66c))
#define DAT_0168b670 (*(undefined4 *)GIMG(0x168b670))
#define DAT_0168b674 (*(undefined4 *)GIMG(0x168b674))
void FUN_00bd2310_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  
  *(int *)((int)this + 0x654) = DAT_0168b66c;
  *(int *)((int)this + 0x658) = DAT_0168b670;
  *(int *)((int)this + 0x65c) = DAT_0168b674;
  *(undefined1 *)((int)this + 0xda) = 0;
  *(undefined1 *)((int)this + 0xa5) = 1;
  FUN_00b18550(this,param_1);
  piVar7 = *(int **)((int)this + 0x688);
  if (param_1 != piVar7) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x688) = param_1;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  iVar6 = *(int *)((int)this + 0x34);
  iVar2 = (**(code **)(*param_1 + 0x6c))((void *)(param_1));
  iVar2 = FUN_00bebe10(iVar2);
  (**(code **)(iVar6 + 0x94))(iVar2);
  FUN_00bd0000((int)this);
  piVar7 = *(int **)((int)this + 0x690);
  piVar1 = *(int **)((int)this + 0x68c);
  if (piVar7 != piVar1) {
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    *(int **)((int)this + 0x68c) = piVar7;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c05) {
    uVar4 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    pvVar5 = (void *)FUN_00b3d2a0();
    iVar6 = FUN_00ba9370(pvVar5,uVar4);
    if (iVar6 != 0) {
      iVar6 = FUN_00c317a0(iVar6);
      goto LAB_00bd240b;
    }
  }
  iVar6 = 0;
LAB_00bd240b: ;
  FUN_00bd15a0(this,iVar6);
  piVar7 = (int *)FUN_00b3d260();
  (**(code **)(*piVar7 + 0x38))((void *)(piVar7), (int *)((int)this + 0x51c));
  if (puVar3 == &DAT_01654c05) {
    if (*(int *)((int)this + 0x688) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)((int)this + 0x688) + 500;
    }
    (**(code **)(*(int *)((int)this + 0x51c) + 0xc))((void *)((int)this + 0x51c), DAT_0169ebbc,iVar6,0);
  }
  *(undefined4 *)((int)this + 0x224) = 5;
  piVar7 = (int *)DoAllocateBuckets_e68c90(0x24,"Simulator/cTurretRotatorLocomotion",0);
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7[2] = (int)&PTR_FUN_013ec458;
    piVar7[3] = 0;
    *piVar7 = (int)&PTR_FUN_01466c48;
    piVar7[2] = (int)&PTR_LAB_0147510c;
    piVar7[4] = 1;
    piVar7[5] = 0;
    piVar7[6] = DAT_0168b66c;
    piVar7[7] = DAT_0168b670;
    piVar7[8] = DAT_0168b674;
  }
  FUN_00c421b0((int *)((int)this + 0x34),piVar7);
  pvVar5 = (void *)FUN_00b3d300();
  piVar7 = FUN_00b20c60(pvVar5,0x2e72cae);
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x2e71a5a);
  }
  piVar1 = *(int **)((int)this + 0x6a0);
  if (piVar7 != piVar1) {
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    *(int **)((int)this + 0x6a0) = piVar7;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(void **)((int)this + 0x6a0) != (void *)0x0) {
    FUN_00c3f2d0(*(void **)((int)this + 0x6a0),this);
    pvVar5 = *(void **)((int)this + 0x6a0);
    uVar8 = (**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34), 0x40c00000);
    FUN_00c3f160(pvVar5,uVar8);
  }
  return;
}
#undef DAT_0168b66c
#undef DAT_0168b670
#undef DAT_0168b674
#define DAT_0168b66c (*(float *)GIMG(0x168b66c))
#define DAT_0168b670 (*(float *)GIMG(0x168b670))
#define DAT_0168b674 (*(float *)GIMG(0x168b674))

// FUN_00c07480 @ 0x00c07480 (SporeApp(V2).c:1293311) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef _DAT_01582f84
#define _DAT_01582f84 (*(undefined4 *)GIMG(0x1582f84))
void FUN_00c07480_ghidra(void *this, int *param_1, uint param_2, uint param_3, float *param_4, int *param_5)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_00c0770b();
  void *this_00;
  float fVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined *puVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  void *pvVar13;
  uint *puVar14;
  float *pfVar15;
  float *pfVar16;
  int iVar17;
  uint *puVar18;
  int **ppiVar19;
  float10 fVar20;
  float fVar21;
  ulonglong uVar22;
  float **ppfVar23;
  undefined4 *puVar24;
  uint uVar25;
  undefined4 uVar26;
  uint uVar27;
  float *pfVar28;
  float *this_01;
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define pfStack_64 GHIDRA_FVAR(float *, 0x64)
#define pfStack_60 GHIDRA_FVAR(float *, 0x60)
#define uStack_5c GHIDRA_FVAR(uint, 0x5c)
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
#define uStack_48 GHIDRA_FVAR(uint, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  iVar4 = FUN_008e7f80((int)this);
  piVar10 = param_5;
  if (iVar4 == 2) {
    return;
  }
  if (ghidra_p2f((void *)(param_1)) < 1.5258789e-05) {
    return;
  }
  if ((param_3 == 3) && (param_5 != (int *)0x0)) {
    piVar5 = *(int **)((int)this + 0x10f0);
    if (param_5 == piVar5) {
      *(float *)((int)this + 0x10ec) = *(float *)((int)this + 0x10ec) + ghidra_p2f((void *)(param_1));
    }
    else {
      piVar6 = param_1;
      if (piVar5 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5));
        piVar6 = (int *)(**(code **)(*piVar10 + 0xc))((void *)(piVar10));
        param_3 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
        uVar7 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
        piVar6 = param_1;
        if (uVar7 == param_3) {
          piVar6 = (int *)ghidra_f2p((*(float *)((int)this + 0x10ec) + ghidra_p2f((void *)(param_1))));
        }
      }
      *(int **)((int)this + 0x10ec) = piVar6;
      FUN_00ae6690((void *)((int)this + 0x10f0),piVar10);
    }
    iVar4 = (int)this + -0x5a8;
    uVar8 = FUN_00c0c0e0(iVar4);
    fVar21 = DAT_01582fe4;
    if ((char)uVar8 != '\0') {
      fVar21 = DAT_01582fe8;
    }
    if (*(float *)((int)this + 0x10ec) < fVar21) {
      piVar10 = (int *)(**(code **)(*piVar10 + 0xc))((void *)(piVar10));
      puVar14 = FUN_00bc97f0((void *)(*(int *)((int)this + 0x5a4) + 8),0x400,0,0x40800000,piVar10);
      if (puVar14 == (uint *)0x0) {
        return;
      }
      puVar14[3] = 3;
      puVar14[4] = *(uint *)((int)this + 0x10ec);
      return;
    }
    *(undefined4 *)((int)this + 0x10f4) = DAT_01582fec;
    *(undefined4 *)((int)this + 0x10ec) = 0;
    puVar9 = (undefined *)FUN_00b5b800();
    if (puVar9 != &DAT_01654c04) {
      return;
    }
    FUN_00b3d300();
    uVar7 = FUN_00b1f9d0();
    if (param_2 != uVar7) {
      return;
    }
    uVar8 = FUN_00c0c0e0(iVar4);
    if ((char)uVar8 == '\0') {
      return;
    }
    piVar10 = (int *)FUN_00b3d300();
    piVar10 = FUN_00b25fb0(piVar10);
    uVar26 = 0;
    uVar8 = 0;
    iVar17 = piVar10[0x10];
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    puVar14 = &uStack_4c;
    puVar18 = (uint *)(*(int *)((int)this + 0x578) + 0x504);
    piVar10 = (int *)FUN_00b3d300();
    piVar10 = FUN_00b25fb0(piVar10);
    iVar11 = FUN_00bef950((int)piVar10);
    FUN_00e3c7c0(0x13525c87,(uint *)(iVar11 + 0x504),puVar18,puVar14,iVar17,uVar8,uVar26);
    puVar12 = (undefined4 *)FUN_00c0bc00(iVar4);
    puVar24 = (undefined4 *)0x280fca87;
    pvVar13 = (void *)FUN_0067cb30();
    FUN_0060d860(pvVar13,puVar24,puVar12);
    return;
  }
  FUN_00c1a3c0(this,param_1,param_2,param_3,param_4,param_5);
  if (piVar10 == (int *)0x0) {
    local_6c = (int *)0x0;
LAB_00c0770b: ;
    pfVar15 = (float *)0x0;
  }
  else {
    (**(code **)(*piVar10 + 0x5c))((void *)(piVar10), 0xce9f6639);
    pfVar15 = (float *)(**(code **)(*piVar10 + 0xc))((void *)(piVar10));
    if ((pfVar15 == (float *)0x0) ||
       (iVar4 = (**(code **)((int)*pfVar15 + 0x20))(), iVar4 != 0x18eb45e)) goto LAB_00c0770b;
  }
  param_5 = (int *)(CONCAT31(GHIDRA_PART(uint3, param_5, 1),(char)(*(uint *)((int)this + 0x5b0) >> 9)) & 0xffffff01);
  FUN_00bc3130((int)this + 0xa18);
  this_01 = (float *)((int)this + -0x5a8);
  FUN_00c1aed0(this_01,'\0','\0');
  puVar9 = (undefined *)FUN_00b5b800();
  if (puVar9 == &DAT_01654c10) {
    if ((char)param_5 != '\0') {
      uStack_10 = 0x7c6551e;
      LOCK();
      uStack_3c = 0;
      UNLOCK();
      ppuStack_40 = &PTR_FUN_013eb844;
      uStack_8 = 0;
      piStack_38 = param_1;
      piVar5 = (int *)SP_MessageServer();
      (**(code **)(*piVar5 + 0x14))((void *)(piVar5), uStack_10,&ppuStack_40,0);
      FUN_00421cf0(&ppuStack_40);
      iVar4 = FUN_00c0ee60((int)this_01);
      if (((iVar4 == 0) && (piVar10 != (int *)0x0)) &&
         (uVar8 = FUN_00d30f60(piVar10), (char)uVar8 != '\0')) {
        (**(code **)((int)*this_01 + 0x84))(piVar10,1,0);
      }
    }
    iVar4 = FUN_008e7f80((int)this);
    if (iVar4 == 2) {
      if ((char)param_5 != '\0') {
        *(undefined1 *)(*(int *)(DAT_016c7aa4 + 0x68) + 0x54) = 0;
        pvVar13 = *(void **)(DAT_016c7aa4 + 0x78);
        if ((pvVar13 != (void *)0x0) && (*(int *)((int)pvVar13 + 0x90) == 3)) {
          FUN_00f1b640(pvVar13,0);
          FUN_00f1aae0(pvVar13,6);
        }
      }
      iVar4 = (**(code **)((int)*this_01 + 0x4c))();
      uVar7 = 1;
      fVar20 = (float10)(**(code **)(*(int *)((int)this + -0x4e8) + 0x74))((void *)((int)this + -0x4e8));
      fVar21 = (float)fVar20;
      pfVar16 = (float *)(**(code **)(*(int *)((int)this + -0x4e8) + 0x2c))((void *)((int)this + -0x4e8));
      FUN_00c03260();
      FUN_00f315a0(pfVar16,fVar21,uVar7,iVar4);
    }
  }
  if (((pfVar15 != (float *)0x0) && (((uint)pfVar15[0x2d6] >> 9 & 1) != 0)) ||
     (iVar4 = FUN_008e7f80((int)this), iVar4 == 2)) {
    uVar7 = FUN_00bca0c0(*(void **)((int)this + 0x5a0),1,1,0,0);
    if (uVar7 != 0xffffffff) {
      FUN_00bca040(*(void **)((int)this + 0x5a0),uVar7);
    }
    uVar7 = FUN_00bca0c0(*(void **)((int)this + 0x5a0),2,1,0,0);
    if (uVar7 != 0xffffffff) {
      FUN_00bca040(*(void **)((int)this + 0x5a0),uVar7);
    }
  }
  if ((local_6c != (int *)0x0) && (((uint)local_6c[0x2d6] >> 9 & 1) != 0)) {
    FUN_00bc3130((int)this + 0xa38);
  }
  if (piVar10 == (int *)0x0) {
    iVar4 = FUN_008e7f80((int)this);
    if (iVar4 == 2) {
      piVar10 = (int *)0x0;
      goto LAB_00c07905;
    }
  }
  else {
    piVar10 = (int *)(**(code **)(*piVar10 + 0xc))((void *)(piVar10));
LAB_00c07905: ;
    puVar14 = FUN_00bc97f0((void *)(*(int *)((int)this + 0x5a4) + 8),0x400,0,0x41200000,piVar10);
    if (puVar14 != (uint *)0x0) {
      puVar14[3] = param_3;
      if ((char)param_5 != '\0') {
        uVar27 = 0;
        uVar7 = 0x400;
        FUN_00d539d0();
        FUN_00d52e90(uVar7,uVar27);
      }
    }
  }
  if (pfVar15 != (float *)0x0) {
    cVar2 = (**(code **)((int)pfVar15[0x30] + 0x58))();
    if (cVar2 != '\0') {
LAB_00c079ea: ;
      param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),1);
      goto LAB_00c07a0a;
    }
    pfVar28 = pfVar15;
    iVar4 = FUN_00b3d300();
    piVar10 = (int *)FUN_00b1fdb0(iVar4);
    pfVar16 = pfVar15 + 0x2ca;
    pvVar13 = (void *)FUN_00b3d4c0();
    iVar4 = FUN_00ba3f90(pvVar13,(uint *)pfVar16,piVar10,(int *)pfVar28);
    if (iVar4 == 6) {
      cVar2 = FUN_00feba90((int)this + 0xa38);
      if (cVar2 != '\0') {
        uVar22 = FUN_00bc3190((int)this + 0xa38);
        uVar7 = (uint)(uVar22 >> 0x20);
        uStack_48 = uVar7 & 0x80000000;
        uStack_4c = 0;
        if ((-(float10)(longlong)(((ulonglong)uVar7 & 0x80000000) << 0x20) +
            (float10)(uVar22 & 0x7fffffffffffffff)) * (float10)0.001 < (float10)_DAT_01582f84)
        goto LAB_00c079ea;
      }
    }
  }
  param_1 = (int *)((uint)param_1 & 0xffffff00);
LAB_00c07a0a: ;
  if (((local_6c == (int *)0x0) || (cVar2 = (**(code **)(local_6c[0x30] + 0x58))((void *)(local_6c + 0x30)), cVar2 == '\0'))
     || (cVar2 = (**(code **)((int)*this_01 + 0xd0))(), cVar2 != '\0')) {
    param_4 = (float *)((uint)param_4 & 0xffffff00);
  }
  else {
    puVar14 = (uint *)((int)this + 0x580);
    piVar10 = (int *)0x2;
    param_4 = (float *)CONCAT31(GHIDRA_PART(uint3, param_4, 1),1);
    pfVar16 = this_01;
    pvVar13 = (void *)FUN_00b3d4c0();
    FUN_00ba48b0(pvVar13,piVar10,puVar14,(int *)pfVar16);
  }
  iVar4 = FUN_008e7f80((int)this);
  if (iVar4 == 2) {
    if ((char)param_1 != '\0') {
      fVar20 = FUN_00c04140((int)this_01,0.0);
      pfStack_64 = (float *)ghidra_f2p((float)fVar20);
      FUN_00d2e8a0((float)fVar20);
      cVar2 = '\0';
      pfVar16 = pfStack_64;
      iVar4 = FUN_00b3d300();
      pvVar13 = (void *)FUN_00f67d90(iVar4);
      FUN_00c756a0(pvVar13,ghidra_p2f((void *)(pfVar16)),cVar2);
    }
    if (((char)param_4 != '\0') || ((char)param_1 != '\0')) {
      bVar3 = FUN_00c0b770((int)this_01);
      if (bVar3) {
        piVar10 = (int *)0x0;
      }
      else {
        piVar10 = (int *)0x5;
      }
      puVar14 = (uint *)((int)this + 0x580);
      pfVar16 = this_01;
      pvVar13 = (void *)FUN_00b3d4c0();
      FUN_00ba48b0(pvVar13,piVar10,puVar14,(int *)pfVar16);
    }
    if (pfVar15 != (float *)0x0) {
      if ((char)param_5 != '\0') {
        pfVar16 = pfVar15 + 0x2ca;
        piVar10 = (int *)&DAT_00000001;
        pfVar28 = pfVar15;
        pvVar13 = (void *)FUN_00b3d4c0();
        FUN_00ba48b0(pvVar13,piVar10,(uint *)pfVar16,(int *)pfVar28);
      }
      uVar8 = FUN_00c0c0e0((int)pfVar15);
      if (((char)uVar8 != '\0') && (puVar9 = (undefined *)FUN_00b5b800(), puVar9 == &DAT_01654c02))
      {
        iVar4 = FUN_00c0bbd0((int)pfVar15);
        puVar12 = (undefined4 *)(iVar4 + 0x504);
        puVar24 = (undefined4 *)0x6e77f36f;
        pvVar13 = (void *)FUN_0067cb30();
        FUN_0060d860(pvVar13,puVar24,puVar12);
      }
    }
    uStack_4c = 0x80000;
    param_4 = pfVar15;
    if (((char)param_5 != '\0') &&
       (puVar9 = (undefined *)FUN_00b5b800(), uVar7 = param_3, puVar9 == &DAT_01654c01)) {
      ppfVar23 = &pfStack_64;
      uVar27 = 0xd3353639;
      pfStack_60 = (float *)0x0;
      uStack_5c = param_3;
      pfStack_64 = this_01;
      pvVar13 = (void *)FUN_00d38840();
      FUN_00d39360(pvVar13,uVar27,(int *)ppfVar23);
      uVar27 = 0xd3353639;
      FUN_00d38840();
      FUN_00d3cdc0(uVar27);
      cVar2 = '\x01';
      uVar25 = 2;
      uVar27 = 0xd456d958;
      pvVar13 = (void *)FUN_00675250();
      FUN_00676ed0(pvVar13,uVar27,uVar25,cVar2);
      iVar4 = 3;
      puVar12 = (undefined4 *)0x5;
      FUN_00d38840();
      pvVar13 = FUN_00d39670(puVar12,iVar4);
      *(uint *)(*(int *)((int)pvVar13 + 0xc) + 0x34) = uVar7;
      if (pfVar15 != (float *)0x0) {
        iVar4 = FUN_0067cb30();
        this_00 = *(void **)(iVar4 + 0x58);
        if (this_00 != (void *)0x0) {
          cVar2 = '\0';
          ppfVar23 = &pfStack_64;
          pfStack_64 = (float *)0xffffffff;
          pfStack_60 = (float *)0xffffffff;
          puVar14 = (uint *)FUN_00c0bc00((int)pfVar15);
          uVar8 = FUN_0054e530(this_00,puVar14,ppfVar23,cVar2);
          if (((char)uVar8 != '\0') && (((uint)pfStack_64 & (uint)pfStack_60) != 0xffffffff)) {
            *(float **)(*(int *)((int)pvVar13 + 0xc) + 0x2c) = pfStack_60;
            *(float **)(*(int *)((int)pvVar13 + 0xc) + 0x30) = pfStack_64;
          }
        }
      }
    }
    if (((*(int *)((int)this + 0x10cc) != 0) &&
        (*(int *)(*(int *)((int)this + 0x10cc) + 0x164) == (int)this + -0x5a8)) &&
       (FUN_00b41a40(&pfStack_64,(int *)((int)this + 0xb7c)), pfStack_64 != pfStack_60)) {
      do {
        piVar10 = *(int **)((int)*pfStack_64 + 8);
        if (((piVar10 != (int *)0x0) &&
            (iVar4 = (**(code **)(*piVar10 + 0x20))((void *)(piVar10)), iVar4 == 0x18eb45e)) &&
           ((bVar3 = FUN_00c0b770((int)piVar10), !bVar3 &&
            (piVar10[0x2c8] == *(int *)((int)this + 0x578))))) {
          FUN_00bc97f0((void *)(piVar10[0x2d3] + 8),0,2,0x41200000,local_6c);
        }
        FUN_00b3d850((int *)&pfStack_64);
      } while (pfStack_64 != pfStack_60);
    }
    puVar9 = (undefined *)FUN_00b5b800();
    if (puVar9 == &DAT_01654c04) {
      FUN_00b3d300();
      uVar7 = FUN_00b1f9d0();
      if ((param_2 == uVar7) && (uVar8 = FUN_00c0c0e0((int)this_01), (char)uVar8 != '\0')) {
        piVar10 = (int *)FUN_00b3d300();
        piVar10 = FUN_00b25fb0(piVar10);
        iVar4 = piVar10[0x10];
        uVar26 = 0;
        uVar8 = 0;
        ppfVar23 = &pfStack_64;
        puVar14 = (uint *)(*(int *)((int)this + 0x578) + 0x504);
        pfStack_64 = (float *)0x0;
        pfStack_60 = (float *)0x0;
        uStack_5c = 0;
        piVar10 = (int *)FUN_00b3d300();
        piVar10 = FUN_00b25fb0(piVar10);
        iVar17 = FUN_00bef950((int)piVar10);
        FUN_00e3c7c0(0x1ecb526c,(uint *)(iVar17 + 0x504),puVar14,ppfVar23,iVar4,uVar8,uVar26);
      }
    }
  }
  else {
    if ((((char)param_4 != '\0') && (local_6c != (int *)0x0)) &&
       (((((uint)local_6c[0x2d6] >> 9 & 1) != 0 &&
         ((*(char *)((int)this + 0x5b6) == '\0' && (param_3 != 7)))) &&
        (uVar8 = FUN_00c0c0e0((int)this_01), (char)uVar8 == '\0')))) {
      FUN_00c14750(this_01,'\x01');
      FUN_00c073a0(this_01,-1);
    }
    uStack_4c = 0x200;
    param_4 = this_01;
  }
  if (local_6c != (int *)0x0) {
    param_3 = 0;
    param_2 = 0;
    if ((uStack_4c == 0x200) && (iVar4 = *(int *)((int)this + 0x10cc), iVar4 != 0)) {
      iVar17 = *(int *)(iVar4 + 0xf0);
      uVar8 = *(undefined4 *)(iVar4 + 0x88);
      pvVar13 = (void *)FUN_00401090();
      iVar4 = FUN_004e0050(pvVar13,uVar8,iVar17);
      if (iVar4 != 0) {
        iVar17 = 0;
        if ((*(int *)(*(int *)((int)this + 0x5a4) + 0x1d8) == 0x2d852e6) &&
           (iVar11 = *(int *)(*(int *)((int)this + 0x5a4) + 0x600), iVar11 != 0)) {
          iVar17 = *(int *)(iVar11 + 0x10) + -1;
        }
        param_3 = *(int *)(iVar4 + 0x438) - iVar17;
        param_1 = (int *)0x0;
        ppiVar19 = &param_1;
        if (-1 < (int)param_3) {
          ppiVar19 = (int **)&param_3;
        }
        param_3 = (uint)*ppiVar19;
        param_2 = (uint)*(float *)(iVar4 + 0x434);
      }
    }
    FUN_00b41a40(&pfStack_64,(int *)((int)this + 0xb7c));
    if (pfStack_64 != pfStack_60) {
      do {
        pfVar15 = *(float **)((int)*pfStack_64 + 8);
        param_1 = (int *)((uint)param_1 & 0xffffff00);
        if ((((pfVar15 != (float *)0x0) &&
             (iVar4 = (**(code **)((int)*pfVar15 + 0x20))(), iVar4 == 0x18eb45e)) &&
            (*(char *)((int)pfVar15 + 0xb5e) == '\0')) &&
           ((((uint)pfVar15[0x2d6] >> 9 & 1) == 0 && (pfVar15 != param_4)))) {
          fVar1 = pfVar15[0x2c8];
          fVar21 = *(float *)((int)this + 0x578);
          puVar14 = FUN_00bc97f0((void *)((int)pfVar15[0x2d3] + 8),uStack_4c,0,0x40a00000,
                                 (int *)param_4);
          puVar14[3] = (uint)(fVar1 == fVar21);
          puVar14[4] = (uint)local_6c;
          if ((0 < (int)param_3) && (pfVar15[0x2c8] == *(float *)((int)this + 0x578))) {
            if (this == (void *)0x5a8) {
              piVar10 = (int *)0x0;
            }
            else {
              piVar10 = (int *)((int)this + -0x4e8);
            }
            fVar20 = FUN_00d99ac0(piVar10,(int *)(pfVar15 + 0x30),'\x01');
            if (fVar20 <= (float10)(int)param_2) {
              param_3 = param_3 - 1;
              param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),1);
            }
          }
          puVar14[5] = (uint)param_1 & 0xff;
          FUN_00bc9d40((void *)ghidra_f2p(pfVar15[0x589]),0x21,0x41700000,(int *)param_4,0);
        }
        FUN_00b3d850((int *)&pfStack_64);
      } while (pfStack_64 != pfStack_60);
    }
    puVar9 = (undefined *)FUN_00b5b800();
    if (puVar9 == &DAT_01654c02) {
      uVar26 = 0x40a00000;
      fVar20 = (float10)(**(code **)(local_6c[0x30] + 0x74))((void *)(local_6c + 0x30));
      param_1 = (int *)ghidra_f2p((float)fVar20);
      fVar20 = (float10)(**(code **)(*(int *)((int)this + -0x4e8) + 0x74))((void *)((int)this + -0x4e8));
      fVar21 = (float)(fVar20 + (float10)ghidra_p2f((void *)(param_1)));
      pfVar15 = (float *)(**(code **)(*(int *)((int)this + -0x4e8) + 0x2c))((void *)((int)this + -0x4e8));
      uVar8 = 0xb9d14c31;
      pvVar13 = (void *)FUN_00bc8000();
      FUN_00bc8400(pvVar13,uVar8,pfVar15,fVar21,uVar26,local_6c,(int *)this_01);
    }
  }
  if (((char)param_5 != '\0') && (puVar9 = (undefined *)FUN_00b5b800(), puVar9 == &DAT_01654c01)) {
    uVar7 = 0x533535de;
    FUN_00d38840();
    FUN_00d3cdc0(uVar7);
  }
  return;
}
#undef local_6c
#undef pfStack_64
#undef pfStack_60
#undef uStack_5c
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef ppuStack_40
#undef uStack_3c
#undef piStack_38
#undef uStack_10
#undef uStack_8
#undef _DAT_01582f84

// FUN_00c0de60 @ 0x00c0de60 (SporeApp(V2).c:1297644) [ci_lift, unknown_ret]
undefined4 FUN_00c0de60_ghidra(void *this, int param_1, int param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  
  uVar4 = FUN_009b3050((void *)(param_1 + 0x150),0x70737267,0);
  if (((char)uVar4 == '\0') &&
     (uVar4 = FUN_009b3050((void *)(param_1 + 0x150),0x74756f6d,0), (char)uVar4 == '\0')) {
    return GHIDRA_UNKNOWN_RET;
  }
  fVar1 = *(float *)((int)this + 0x124);
  fVar2 = *(float *)(param_1 + 0x334);
  fVar3 = *(float *)(param_1 + 0x338);
  *(float *)(param_2 + 0xc) = fVar1 * *(float *)(param_1 + 0x330);
  *(float *)(param_2 + 0x10) = fVar2 * fVar1;
  *(float *)(param_2 + 0x14) = fVar3 * fVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c22560 @ 0x00c22560 (SporeApp(V2).c:1309699) [ci_lift, frame, regvars]
float10 FUN_00c22560_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 unaff_ESI;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = *(float *)(param_1 + 0x20);
  switch(param_2) {
  case 1: ;
    iVar1 = *(int *)(*(int *)(param_1 + 0xaec) + 0x634);
    local_8 = DAT_015812d4;
    piVar3 = (int *)0x48888fad;
    break;
  case 2: ;
    iVar1 = *(int *)(*(int *)(param_1 + 0xaec) + 0x634);
    local_8 = DAT_015812d8;
    piVar3 = (int *)0xd4120fd;
    break;
  case 3: ;
    iVar1 = *(int *)(*(int *)(param_1 + 0xaec) + 0x634);
    local_8 = DAT_015812dc;
    piVar3 = (int *)0xbebd9b84;
    break;
  case 4: ;
    local_8 = DAT_015812e0;
    iVar1 = *(int *)(*(int *)(param_1 + 0xaec) + 0x634);
    piVar3 = (int *)0x250bd2bd;
    break;
  case 5: ;
    return (float10)DAT_015812e4;
  case 6: ;
    return (float10)3.4028235e+38;
  case 7: ;
    return (float10)DAT_015812e8;
  default: ;
    goto switchD_00c22577_default;
  }
  if (iVar1 != 0) {
    param_2 = 0;
    local_4 = 0;
    uVar2 = FUN_006a08b0(DAT_0158128c,piVar3,(int)&param_2,&local_4,unaff_ESI);
    if (((char)uVar2 != '\0') && (iVar1 + -1 < param_2)) {
      local_8 = *(float *)(local_4 + (iVar1 + -1) * 4) + local_8;
    }
  }
switchD_00c22577_default: ;
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_00c227a0 @ 0x00c227a0 (SporeApp(V2).c:1309812)
void FUN_00c227a0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xff8) = param_1;
  return;
}

// FUN_00c227c0 @ 0x00c227c0 (SporeApp(V2).c:1309829)
void FUN_00c227c0(int param_1)
{
  *(undefined4 *)(param_1 + 0xff8) = 0xffffffff;
  return;
}

// FUN_00c22820 @ 0x00c22820 (SporeApp(V2).c:1309866)
undefined4 FUN_00c22820(int param_1)
{
  return *(undefined4 *)(param_1 + 0xfc4);
}

// FUN_00c22a70 @ 0x00c22a70 (SporeApp(V2).c:1309987)
undefined4 FUN_00c22a70(int param_1)
{
  return *(undefined4 *)(param_1 + 0xffc);
}

// FUN_00c22ca0 @ 0x00c22ca0 (SporeApp(V2).c:1310091) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c22ca0_ghidra(int param_1)
{
  undefined4 uStack00000004;
  
  uStack00000004 = 0x2c39200;
  return (undefined4)FUN_00c0e0c0(param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c22dc0 @ 0x00c22dc0 (SporeApp(V2).c:1310103)
undefined4 FUN_00c22dc0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x102c);
}

// FUN_00c22dd0 @ 0x00c22dd0 (SporeApp(V2).c:1310111)
undefined4 FUN_00c22dd0(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x102c) - 1U < 0xb) {
    iVar1 = FUN_00c9cec0(*(int *)(param_1 + 0x102c));
    return *(undefined4 *)(iVar1 + 0x10);
  }
  return 0;
}

// FUN_00c22f50 @ 0x00c22f50 (SporeApp(V2).c:1310186)
undefined4 FUN_00c22f50(int param_1)
{
  return *(undefined4 *)(param_1 + 0x1014);
}

// FUN_00c22fc0 @ 0x00c22fc0 (SporeApp(V2).c:1310194) [frame, vcall_this]
void FUN_00c22fc0(void *this, int param_1)
{
  GHIDRA_FRAME(0x38);
  float *pfVar1;
  void *pvVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define afStack_2c GHIDRA_FARR(float, [3], 0x2c)
#define afStack_20 GHIDRA_FARR(float, [4], 0x20)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if ((param_1 != 0) && (*(char *)((int)this + 0xfce) == '\0')) {
    pfVar1 = (float *)(**(code **)(*(int *)((int)this + 0x8c) + 0x30))((void *)((int)this + 0x8c));
    fStack_10 = *pfVar1;
    fStack_c = pfVar1[1];
    fStack_8 = pfVar1[2];
    fStack_4 = pfVar1[3];
    pfVar1 = (float *)FUN_0059aed0(afStack_20,(float *)((int)this + 0xfd0),&fStack_10);
    fStack_38 = *pfVar1;
    fStack_34 = pfVar1[1];
    fStack_30 = pfVar1[2];
    pfVar1 = (float *)(**(code **)(*(int *)((int)this + 0x8c) + 0x2c))((void *)((int)this + 0x8c));
    fStack_38 = fStack_38 + *pfVar1;
    fStack_34 = pfVar1[1] + fStack_34;
    fStack_30 = pfVar1[2] + fStack_30;
    pfVar1 = &fStack_38;
    pfVar4 = afStack_2c;
    pvVar2 = (void *)FUN_00b3d350();
    FUN_00b815a0(pvVar2,pfVar4,pfVar1);
    fVar5 = 5.0;
    pfVar1 = &fStack_10;
    pfVar4 = afStack_2c;
    pfVar3 = afStack_20;
    pvVar2 = (void *)FUN_00b3d350();
    pfVar1 = FUN_00b7f2b0(pvVar2,pfVar3,pfVar4,pfVar1,fVar5);
    fStack_10 = *pfVar1;
    fStack_c = pfVar1[1];
    fStack_8 = pfVar1[2];
    fStack_4 = pfVar1[3];
    (**(code **)(*(int *)(param_1 + 0x34) + 0x3c))((void *)(param_1 + 0x34), &fStack_10);
    (**(code **)(*(int *)(param_1 + 0x34) + 0x38))((void *)(param_1 + 0x34), &fStack_30);
  }
  return;
}
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef afStack_2c
#undef afStack_20
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00c23110 @ 0x00c23110 (SporeApp(V2).c:1310248) [frame, vcall_this]
float * FUN_00c23110(void *this, float *param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (*(char *)((int)this + 0xfce) == '\0') {
    pfVar3 = (float *)(**(code **)(*(int *)((int)this + 0x8c) + 0x2c))((void *)((int)this + 0x8c));
    *param_1 = *pfVar3;
    param_1[1] = pfVar3[1];
    param_1[2] = pfVar3[2];
    fVar1 = *(float *)((int)this + 0xfd4);
    fVar2 = *(float *)((int)this + 0xfd8);
    *param_1 = *param_1 + *(float *)((int)this + 0xfd0);
    param_1[1] = fVar1 + param_1[1];
    param_1[2] = fVar2 + param_1[2];
    return param_1;
  }
  iVar4 = FUN_00cee330((int)this);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar4 + 0x34;
  }
  piVar5 = (int *)FUN_00c0fa10((void *)((int)this + -0x34),iVar4,(uint *)0x0);
  if (piVar5 != (int *)0x0) {
    FUN_00c11b50((void *)((int)this + -0x34),param_1,local_10,*piVar5,'\x01');
    return param_1;
  }
  pfVar3 = (float *)(**(code **)(*(int *)((int)this + 0x8c) + 0x2c))((void *)((int)this + 0x8c));
  *param_1 = *pfVar3;
  param_1[1] = pfVar3[1];
  param_1[2] = pfVar3[2];
  return param_1;
}
#undef local_10

// FUN_00c232b0 @ 0x00c232b0 (SporeApp(V2).c:1310305)
bool FUN_00c232b0(int param_1)
{
  return *(int *)(param_1 + 0x1010) != 0;
}

// FUN_00c232c0 @ 0x00c232c0 (SporeApp(V2).c:1310313)
bool FUN_00c232c0(int param_1)
{
  return *(int *)(param_1 + 0x1014) != 0;
}

// FUN_00c232d0 @ 0x00c232d0 (SporeApp(V2).c:1310321)
bool FUN_00c232d0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1010);
  if ((iVar1 == 0) && (iVar1 = *(int *)(param_1 + 0x1014), iVar1 == 0)) {
    return false;
  }
  iVar1 = FUN_00c00650(iVar1);
  return iVar1 == param_1;
}

// FUN_00c235e0 @ 0x00c235e0 (SporeApp(V2).c:1310434)
undefined4 FUN_00c235e0(void *this, undefined4 param_1)
{
  void *pvVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)this + 0x1010);
  if (((iVar2 != 0) || (iVar2 = *(int *)((int)this + 0x1014), iVar2 != 0)) &&
     (pvVar1 = (void *)FUN_00c00650(iVar2), pvVar1 == this)) {
    switch(param_1) {
    case 1: ;
    case 2: ;
    case 7: ;
    case 8: ;
    case 0xb: ;
      goto switchD_00c23616_caseD_1;
    default: ;
switchD_00c23616_caseD_3: ;
      return 0;
    }
  }
  switch(param_1) {
  default: ;
    goto switchD_00c23616_caseD_3;
  case 1: ;
    return 1;
  case 2: ;
    return 2;
  case 3: ;
    return 3;
  case 4: ;
    return 0xe;
  case 5: ;
    return 0xd;
  case 6: ;
    return 0xf;
  case 7: ;
    return 0x10;
  case 8: ;
    return 4;
  case 9: ;
    return 0x12;
  case 0xb: ;
switchD_00c23616_caseD_1: ;
    return 0x11;
  }
}

// FUN_00c236e0 @ 0x00c236e0 (SporeApp(V2).c:1310484)
bool FUN_00c236e0(void *this, int param_1)
{
  void *pvVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = *(int *)((int)this + 0x1010);
    if (((iVar2 != 0) || (iVar2 = *(int *)((int)this + 0x1014), iVar2 != 0)) &&
       (pvVar1 = (void *)FUN_00c00650(iVar2), pvVar1 == this)) {
      switch(param_1) {
      case 1: ;
      case 2: ;
      case 7: ;
      case 8: ;
      case 0xb: ;
        goto switchD_00c2371d_caseD_1;
      }
    }
    return *(int *)((int)this + 0x102c) == param_1;
  }
switchD_00c2371d_caseD_1: ;
  return true;
}

// FUN_00c238b0 @ 0x00c238b0 (SporeApp(V2).c:1310563) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c238b0_ghidra(int *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  int *piVar8;
  char cVar9;
  char cVar10;
  bool bVar11;
  void *this;
  int iVar12;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  float *pfVar17;
  float *pfVar18;
  uint *puVar19;
  uint *puVar20;
  int *piVar21;
  float10 fVar22;
  float10 fVar23;
  longlong lVar24;
  
  cVar9 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
  piVar21 = (int *)param_1[0xce];
  piVar7 = (int *)param_1[0xcf];
  this = (void *)FUN_00b3d2c0();
  iVar12 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  do {
    if (piVar21 == piVar7) {
      return;
    }
    piVar8 = (int *)*piVar21;
    if (piVar8 == (int *)0x0) {
      piVar13 = (int *)0x0;
    }
    else {
      piVar13 = (int *)(**(code **)(*piVar8 + 0xb8))((void *)(piVar8), 0x17f243b);
    }
    if ((*(char *)((int)piVar8 + 0x75) != '\0') &&
       (cVar10 = (**(code **)(*piVar13 + 0x2c))((void *)(piVar13)), cVar10 == '\0')) {
      iVar14 = (**(code **)(*piVar13 + 0x20))((void *)(piVar13));
      if (iVar14 == 0x18eb45e) {
        iVar14 = (**(code **)(*piVar13 + 0x20))((void *)(piVar13));
        piVar13 = (int *)(~-(uint)(iVar14 != 0x18eb45e) & (uint)piVar13);
        if ((*(char *)((int)piVar13 + 0xb5e) == '\x01') &&
           (puVar19 = FUN_00bc97f0((void *)(param_1[0x2d3] + 8),0x400000,0,0x41200000,piVar13),
           puVar19 != (uint *)0x0)) {
          puVar20 = (uint *)(**(code **)(piVar13[0x30] + 0x2c))((void *)(piVar13 + 0x30));
          puVar19[3] = *puVar20;
          puVar19[4] = puVar20[1];
          puVar19[5] = puVar20[2];
        }
      }
      else if (iVar14 == 0x18eb4b7) {
        iVar14 = (**(code **)(*piVar13 + 0x20))((void *)(piVar13));
        piVar13 = (int *)(~-(uint)(iVar14 != 0x18eb4b7) & (uint)piVar13);
        if (*(char *)((int)piVar13 + 0xb5e) == '\0') {
          if (((cVar9 == '\0') && (bVar11 = FUN_00c0b770((int)piVar13), bVar11)) &&
             (iVar14 = (**(code **)(*piVar13 + 0x4c))((void *)(piVar13)), iVar14 != iVar12)) {
            uVar15 = (**(code **)(*piVar13 + 0x4c))((void *)(piVar13));
            iVar14 = FUN_00d00a70(this,iVar12,uVar15,1);
            if (iVar14 != -1) {
              piVar8 = piVar13 + 0x30;
              fVar22 = FUN_00d99ac0(param_1 + 0x30,piVar8,'\x01');
              uVar16 = FUN_00c0d560(param_1,(int)piVar13,1.0,(float)fVar22);
              if (((char)uVar16 != '\0') ||
                 (cVar10 = (**(code **)(*param_1 + 0xc0))((void *)(param_1), piVar13,0x3f800000,(float)fVar22),
                 cVar10 != '\0')) {
                switch(iVar14) {
                case 0: ;
                case 1: ;
                  lVar24 = FUN_00bc3190((int)(param_1 + 0x3f4));
                  if (((int)((ulonglong)lVar24 >> 0x20) != 0) || (20000 < (uint)lVar24)) {
                    FUN_00bc97f0((void *)(param_1[0x2d3] + 8),0,0x1000,0x41200000,piVar13);
                  }
                  uVar16 = FUN_00bca0c0((void *)piVar13[0x2d2],0,2,0,0);
                  if ((uVar16 == 0xffffffff) &&
                     (uVar16 = FUN_00bca0c0((void *)piVar13[0x2d2],1,2,0,0), uVar16 == 0xffffffff))
                  {
                    FUN_00bc97f0((void *)(param_1[0x2d3] + 8),0,0x2000,0x41200000,piVar13);
                    cVar10 = (**(code **)(*piVar8 + 0x58))((void *)(piVar8));
joined_r0x00c23b1e: ;
                    if (cVar10 != '\0') {
                      return;
                    }
                  }
                  break;
                case 2: ;
                case 3: ;
                case 4: ;
                  lVar24 = FUN_00bc3190((int)(param_1 + 0x3f4));
                  if (((int)((ulonglong)lVar24 >> 0x20) != 0) || (20000 < (uint)lVar24)) {
                    FUN_00bc97f0((void *)(param_1[0x2d3] + 8),0,0x1000,0x41200000,piVar13);
                    cVar10 = (**(code **)(*piVar8 + 0x58))((void *)(piVar8));
                    goto joined_r0x00c23b1e;
                  }
                }
              }
            }
          }
        }
        else {
          iVar14 = (**(code **)(*(int *)param_1[0x405] + 0xac))();
          piVar8 = piVar13 + 0x30;
          pfVar17 = (float *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
          pfVar18 = (float *)(**(code **)(*(int *)(iVar14 + 0x34) + 0x2c))((void *)(iVar14 + 0x34));
          fVar1 = *pfVar18;
          fVar2 = *pfVar17;
          fVar3 = pfVar18[1];
          fVar4 = pfVar17[1];
          fVar5 = pfVar18[2];
          fVar6 = pfVar17[2];
          iVar14 = (**(code **)(*(int *)param_1[0x405] + 0xac))();
          fVar22 = (float10)(**(code **)(*(int *)(iVar14 + 0x34) + 0x74))((void *)(iVar14 + 0x34));
          fVar23 = (float10)(**(code **)(*piVar8 + 0x74))((void *)(piVar8));
          if (((float)(fVar23 + (float10)(float)fVar22) * (float)(fVar23 + (float10)(float)fVar22)
               <= (fVar5 - fVar6) * (fVar5 - fVar6) + (fVar3 - fVar4) * (fVar3 - fVar4) +
                  (fVar1 - fVar2) * (fVar1 - fVar2)) &&
             (puVar19 = FUN_00bc97f0((void *)(param_1[0x2d3] + 8),0x400000,0,0x41200000,piVar13),
             puVar19 != (uint *)0x0)) {
            puVar20 = (uint *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
            puVar19[3] = *puVar20;
            puVar19[4] = puVar20[1];
            puVar19[5] = puVar20[2];
          }
        }
      }
    }
    piVar21 = piVar21 + 1;
  } while( true );
}

// FUN_00c23da0 @ 0x00c23da0 (SporeApp(V2).c:1310704) [ci_lift, vcall_this]
undefined4 FUN_00c23da0_ghidra(int *param_1)
{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *pvVar6;
  bool bVar7;
  uint *puVar8;
  undefined4 uVar9;
  int *piVar10;
  
  bVar7 = false;
  cVar1 = (**(code **)(*param_1 + 0xd0))((void *)(param_1));
  if (cVar1 == '\0') {
    iVar2 = FUN_00b3d4c0();
    if (iVar2 != 0) {
      piVar3 = (int *)0x0;
      puVar8 = (uint *)(param_1 + 0x2ca);
      piVar10 = (int *)0x0;
      pvVar6 = (void *)FUN_00b3d4c0();
      iVar2 = FUN_00ba3f90(pvVar6,puVar8,piVar10,piVar3);
      bVar7 = iVar2 == 6;
    }
  }
  else if (param_1[0x405] != 0) {
    iVar2 = FUN_00b3d300();
    piVar3 = (int *)FUN_00bfc5f0(iVar2);
    piVar10 = (int *)param_1[0x405];
    uVar9 = 1;
    uVar4 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
    uVar5 = (**(code **)(*piVar10 + 0x4c))((void *)(piVar10));
    pvVar6 = (void *)FUN_00b3d2c0();
    iVar2 = FUN_00d00a70(pvVar6,uVar5,uVar4,uVar9);
    bVar7 = iVar2 == 4;
  }
  if ((((uint)param_1[0x2d6] >> 7 & 1) == 0) && (!bVar7)) {
    return 0;
  }
  return 1;
}

// FUN_00c23e40 @ 0x00c23e40 (SporeApp(V2).c:1310750)
undefined4 FUN_00c23e40(int param_1)
{
  return *(undefined4 *)(param_1 + 0x1010);
}

// FUN_00c24560 @ 0x00c24560 (SporeApp(V2).c:1310978) [vcall_this]
undefined1 FUN_00c24560(int param_1)
{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  if (((*(int *)(param_1 + 0x1014) != 0) && (*(int **)(param_1 + 0xb4c) != (int *)0x0)) &&
     (**(int **)(param_1 + 0xb4c) != 0)) {
    bVar1 = FUN_00c0b770(param_1);
    if (!bVar1) {
      return 1;
    }
    iVar3 = FUN_00bca2c0(*(int *)(param_1 + 0xb4c));
    iVar4 = (**(code **)(*(int *)(param_1 + 0x58) + 0x20))((void *)(param_1 + 0x58));
    if ((iVar3 == 0) && (iVar4 == 0)) {
      return 1;
    }
    return 0;
  }
  iVar3 = (**(code **)(*(int *)(param_1 + 0x58) + 0x20))((void *)(param_1 + 0x58));
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x68) != 1) {
      return 0;
    }
    cVar2 = FUN_00c0ba70(param_1);
    if (cVar2 != '\0') {
      return 0;
    }
  }
  return 1;
}

// FUN_00c248d0 @ 0x00c248d0 (SporeApp(V2).c:1311126) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00c248d0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00c24aee();
  undefined4 stack0xffffffe0;
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  float unaff_ESI;
  uint uVar10;
  float10 fVar11;
  float fVar12;
  ulonglong uVar13;
  int unaff_retaddr;
  float fVar14;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  if (*(char *)((int)this + 0x135) == '\0') {
    return;
  }
  cVar2 = (**(code **)(*(int *)this + 0x2c))((void *)(this));
  if (cVar2 != '\0') {
    return;
  }
  fVar14 = (float)param_1;
  if (param_1 < 0) {
    fVar14 = fVar14 + 4.2949673e+09;
  }
  fVar14 = fVar14 * 0.001;
  fStack_14 = fVar14;
  (**(code **)(*(int *)this + 0x70))((void *)(this), fVar14);
  cVar2 = FUN_00c0c130((int)this);
  if (cVar2 == '\0') {
    fVar11 = FUN_00c0c070();
    fVar12 = (float)fVar11;
  }
  else {
    fVar12 = 0.0;
  }
  *(float *)((int)this + 0xb80) = fVar12;
  if (((*(int **)((int)this + 0xb4c) != (int *)0x0) && (**(int **)((int)this + 0xb4c) != 0)) &&
     (*(int *)((int)this + 0x1010) == 0)) {
    if (*(char *)((int)this + 0xb5e) == '\0') {
      FUN_00c17de0(this,unaff_ESI);
    }
    fVar12 = fStack_18;
    uVar10 = *(uint *)(*(int *)((int)this + 0xb4c) + 0x5fc);
    iVar3 = FUN_00cee330((int)this + 0x34);
    uVar9 = *(uint *)((int)this + 0x110);
    iVar4 = FUN_00bca2c0(*(int *)((int)this + 0xb4c));
    uVar10 = uVar10 | -(uint)(iVar3 != 0) & 4 | (-(uint)((uVar9 & 0x100) != 0x100) & 0xfffffff8) + 8
             | -(uint)(iVar4 != 0) & 0x40;
    iVar3 = *(int *)((int)this + 0xeac);
    if (iVar3 == 0) {
      uVar10 = uVar10 | 0x400;
    }
    else if (iVar3 == 1) {
      uVar10 = uVar10 | 0x800;
    }
    else if (iVar3 == 2) {
      uVar10 = uVar10 | 0x1000;
    }
    iVar3 = FUN_00bc9980((void *)(*(int *)((int)this + 0xb4c) + 8),fStack_18);
    iVar4 = FUN_00b3d380();
    uVar13 = FUN_00b316c0(iVar4);
    uVar9 = (uint)(uVar13 >> 0x20);
    fStack_14 = (float)(uVar9 & 0x80000000);
    puVar1 = *(undefined4 **)((int)this + 0xb4c);
    fStack_18 = 0.0;
    ForwardWalkTree(fVar12,(-(double)(longlong)(((ulonglong)uVar9 & 0x80000000) << 0x20) +
                        (double)(uVar13 & 0x7fffffffffffffff)) * 0.0010000000474974513,
                 (int *)*puVar1,this,puVar1 + 0x74,puVar1[0x17a],uVar10,iVar3);
    if (*(char *)((int)this + 0xb5e) != '\0') goto LAB_00c24aee;
    uVar5 = FUN_00c0e420((int)this);
    if ((((char)uVar5 != '\0') && (*(int *)((int)this + 0xb54) != 0)) &&
       (iVar3 = FUN_00a02ba0(*(int *)((int)this + 0xb54)), iVar3 < 1)) {
      FUN_00c14750(this,'\0');
    }
  }
  if (*(char *)((int)this + 0xb5e) == '\0') {
    (**(code **)(*(int *)this + 100))((void *)(this), unaff_ESI);
    (**(code **)(*(int *)this + 0x68))((void *)(this), fVar14);
  }
LAB_00c24aee: ;
  if (((*(int *)((int)this + 0x2b0) == 3) && ((*(uint *)((int)this + 0x110) & 0x1000) == 0)) &&
     (*(char *)((int)this + 0x137) != '\0')) {
    (**(code **)(*(int *)this + 0x58))((void *)(this));
  }
  if (*(int *)((int)this + 0x1030) != 0) {
    fStack_18 = 3000.0;
    iVar3 = FUN_00b3d280();
    if (iVar3 != 0) {
      pfVar8 = &fStack_10;
      pvVar6 = (void *)FUN_00b3d280();
      FUN_00b137d0(pvVar6,pfVar8);
      pfVar7 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x1030) + 0x70) + 0x2c))((void *)(*(int *)((int)this + 0x1030) + 0x70));
      pfVar8 = &fStack_18;
      if ((pfVar7[2] - fStack_8) * (pfVar7[2] - fStack_8) +
          (pfVar7[1] - fStack_c) * (pfVar7[1] - fStack_c) +
          (*pfVar7 - fStack_10) * (*pfVar7 - fStack_10) <= 3000.0) {
        pfVar8 = (float *)&stack0xffffffe0;
      }
      fVar14 = *pfVar8;
      fVar11 = (float10)(**(code **)(*(int *)((int)this + 0xc0) + 0x70))((void *)((int)this + 0xc0));
      fStack_18 = (float)fVar11;
      pvVar6 = *(void **)((int)this + 0x1030);
      uVar5 = (**(code **)(*(int *)((int)this + 0xc0) + 0x2c))
                        ((void *)((int)this + 0xc0), fVar14 * 0.00033333333 * (2.0 - fStack_18) + fStack_18);
      FUN_00c3f160(pvVar6,uVar5);
    }
  }
  FUN_00c213d0(this,unaff_retaddr);
  if ((*(int *)((int)this + 0x1010) == 0) && (*(int *)((int)this + 0xb54) != 0)) {
    *(undefined4 *)(*(int *)((int)this + 0xb54) + 0x14c) = 0;
  }
  return;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8

// FUN_00c24f40 @ 0x00c24f40 (SporeApp(V2).c:1311366) [ci_lift, code_label, frame, unknown_ret, vcall_this]
undefined4 FUN_00c24f40_ghidra(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00c253a7();
  bool bVar1;
  bool bVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define auStack_38 GHIDRA_FARR(undefined2, [28], 0x38)
  
  piVar5 = param_2;
  if (param_2 == (int *)0xffffffff) {
    piVar5 = *(int **)((int)this + 0xfc4);
  }
  FUN_00c24040(this,(int)piVar5);
  local_3c = piVar5 + 0x9cd4c0;
  FUN_00c15150(this,(uint)local_3c,'\x01');
  if (piVar5 == *(int **)((int)this + 0xfc4)) {
    *(int *)((int)this + 0xffc) = param_1;
  }
  iVar7 = 0;
  param_2 = (int *)0x0;
  (**(code **)(*(int *)((int)this + 0xc0) + 0x68))((void *)((int)this + 0xc0));
  bVar1 = false;
  switch(param_1) {
  case 1: ;
    bVar1 = true;
    iVar7 = -0x240297bc;
    iVar4 = FUN_00c9cec0(1);
    param_2 = *(int **)(iVar4 + 0x30);
    break;
  case 2: ;
    bVar1 = true;
    iVar7 = -0x240297b9;
    iVar4 = FUN_00c9cec0(2);
    param_2 = *(int **)(iVar4 + 0x30);
    break;
  case 3: ;
    bVar1 = true;
    iVar7 = -0x240297ba;
    iVar4 = FUN_00c9cec0(3);
    param_2 = *(int **)(iVar4 + 0x30);
    break;
  case 4: ;
    iVar4 = *(int *)((int)this + 0x1010);
    if ((((iVar4 != 0) || (iVar4 = *(int *)((int)this + 0x1014), iVar4 != 0)) &&
        (pvVar3 = (void *)FUN_00c00650(iVar4), pvVar3 == this)) ||
       (*(int *)((int)this + 0x102c) == 8)) {
      bVar1 = true;
      bVar2 = FUN_00c232d0((int)this);
      iVar7 = (-(uint)bVar2 & 0x694b4df0) + 0x1cf84d57;
      iVar4 = FUN_00c9cec0(8);
      param_2 = *(int **)(iVar4 + 0x30);
    }
    break;
  case 5: ;
    iVar7 = *(int *)((int)this + 0x1010);
    if ((((iVar7 == 0) && (iVar7 = *(int *)((int)this + 0x1014), iVar7 == 0)) ||
        (pvVar3 = (void *)FUN_00c00650(iVar7), pvVar3 != this)) &&
       (*(int *)((int)this + 0x102c) != 8)) {
      bVar1 = false;
      iVar7 = 0x3a887470;
    }
    else {
      bVar1 = true;
      bVar2 = FUN_00c232d0((int)this);
      iVar7 = (-(uint)bVar2 & 0x48e62a90) + 0xce7cd1c8;
    }
    break;
  case 6: ;
    iVar7 = *(int *)((int)this + 0x1010);
    if ((((iVar7 == 0) && (iVar7 = *(int *)((int)this + 0x1014), iVar7 == 0)) ||
        (pvVar3 = (void *)FUN_00c00650(iVar7), pvVar3 != this)) &&
       (*(int *)((int)this + 0x102c) != 8)) {
      bVar1 = false;
      iVar7 = 0x1192b368;
    }
    else {
      bVar1 = true;
      bVar2 = FUN_00c232d0((int)this);
      iVar7 = (-(uint)bVar2 & 0x7e324150) + 0x51fe9fb0;
    }
    break;
  case 7: ;
    iVar7 = -0x51fdb36c;
    break;
  case 8: ;
    bVar2 = FUN_00c0b780((int)this);
    iVar7 = (-(uint)bVar2 & 0x28f5c108) + 0x1192b368;
    break;
  case 9: ;
    iVar7 = -0x237800dd;
    break;
  case 10: ;
    iVar7 = 0x1192b368;
    break;
  case 0xb: ;
    iVar7 = -0x4b22fdde;
    break;
  case 0xc: ;
    bVar1 = true;
    iVar7 = 0x5223cf1e;
    break;
  case 0xd: ;
    bVar1 = true;
    iVar7 = -0x46ce653a;
    iVar4 = FUN_00c9cec0(5);
    param_2 = *(int **)(iVar4 + 0x30);
    break;
  case 0xe: ;
    bVar1 = true;
    iVar7 = 0x59867820;
    iVar4 = FUN_00c9cec0(4);
    param_2 = *(int **)(iVar4 + 0x30);
    break;
  case 0xf: ;
    bVar1 = true;
    iVar7 = -0x7edd8cf;
    iVar4 = FUN_00c9cec0(6);
    param_2 = *(int **)(iVar4 + 0x30);
    break;
  case 0x10: ;
    bVar1 = true;
    iVar7 = 0x759b0e13;
    iVar4 = FUN_00c9cec0(7);
    param_2 = *(int **)(iVar4 + 0x30);
    break;
  case 0x11: ;
    bVar1 = true;
    iVar7 = -0x79bc64b9;
    iVar4 = FUN_00c9cec0(0xb);
    param_2 = *(int **)(iVar4 + 0x30);
    break;
  case 0x12: ;
    bVar1 = true;
    iVar7 = 0x792e9926;
    iVar4 = FUN_00c9cec0(9);
    param_2 = *(int **)(iVar4 + 0x30);
    break;
  case 0x13: ;
    iVar7 = -0x28d0a7d0;
    break;
  case 0x14: ;
    iVar7 = -0x3b8e8bcd;
    break;
  case 0x15: ;
    iVar7 = -0x5708b852;
    break;
  case 0x16: ;
    iVar7 = 0x2b4d0331;
    break;
  case 0x17: ;
    iVar7 = 0x541b4a0d;
  }
  FUN_00c17d60(this,iVar7 != 0,piVar5,iVar7,(uint)local_3c,'\x01');
  iVar4 = FUN_00c0dfb0(this,(uint)local_3c);
  if (iVar4 == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  if (*(int *)((int)this + 0x1014) == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  local_3c = *(int **)(*(int *)(iVar4 + 8) * 700 +
                      *(int *)(*(int *)(*(int *)((int)this + 0xb54) + 0x17c) + 0x2e4));
  FUN_00c0de60(this,(int)local_3c,iVar4);
  piVar5 = FUN_00c23f80(this,param_1,iVar7,*(int *)(iVar4 + 8),(int)param_2);
  if ((param_1 == 0x14) && (piVar5 != (int *)0x0)) {
    if (((char)piVar5[6] == '\0') &&
       (uVar6 = FUN_009b3050((void *)((int)local_3c + 0x150),0x70737267,0), (char)uVar6 != '\0')) {
      *(undefined4 *)(iVar4 + 0x18) = 0;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      uVar6 = 0x3f800000;
    }
    else {
      uVar6 = FUN_009b3050((void *)((int)local_3c + 0x150),0x74756f6d,0);
      if ((char)uVar6 == '\0') goto LAB_00c253a7;
      *(undefined4 *)(iVar4 + 0x18) = 0xbf5db3d7;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      uVar6 = 0x3f000000;
    }
    *(undefined4 *)(iVar4 + 0x24) = uVar6;
  }
LAB_00c253a7: ;
  piVar5 = *(int **)(iVar4 + 0x8c);
  if (piVar5 != (int *)0x0) {
    if (bVar1) {
      uVar6 = (**(code **)(*(int *)this + 0xe0))((void *)(this));
      (**(code **)(*piVar5 + 0x44))((void *)(piVar5), 5,uVar6,3);
    }
    FUN_00434040(auStack_38);
    (**(code **)(**(int **)(iVar4 + 0x8c) + 0x20))((void *)(*(int *)(iVar4 + 0x8c)), auStack_38);
    local_3c = (int *)CONCAT22(GHIDRA_PART(ushort, local_3c, 2) + 1,(undefined2)local_3c);
    (**(code **)(**(int **)(iVar4 + 0x8c) + 0x18))((void *)(*(int *)(iVar4 + 0x8c)), &local_3c);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_3c
#undef auStack_38

// FUN_00c26310 @ 0x00c26310 (SporeApp(V2).c:1312121) [ci_lift, unknown_ret]
undefined4 FUN_00c26310_ghidra(void *this, int *param_1)
{
  int iVar1;
  void *pvVar2;
  
  if (*(int *)((int)this + 0x102c) == 0) {
    iVar1 = *(int *)((int)this + 0x1010);
    if ((iVar1 != 0) || (iVar1 = *(int *)((int)this + 0x1014), iVar1 != 0)) {
      pvVar2 = (void *)FUN_00c00650(iVar1);
      if (pvVar2 == this) {
        iVar1 = 0x11;
        goto LAB_00c26350;
      }
    }
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00c235e0(this,*(int *)((int)this + 0x102c));
  }
LAB_00c26350: ;
  if ((param_1 != *(int **)((int)this + 0xfc4)) || (iVar1 != *(int *)((int)this + 0xffc))) {
    FUN_00c24f40(this,iVar1,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c26380 @ 0x00c26380 (SporeApp(V2).c:1312150) [ci_lift, regvars]
undefined4 FUN_00c26380_ghidra(void *this, int param_1)
{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  undefined3 extraout_var;
  undefined4 uVar4;
  
  uVar1 = *(uint *)((int)this + 0xffc);
  uVar3 = FUN_00c235e0(this,param_1);
  if (uVar1 != uVar3) {
    bVar2 = FUN_00c236e0(this,param_1);
    uVar3 = CONCAT31(extraout_var,bVar2);
    if ((bVar2) || (*(int *)((int)this + 0xffc) != 0)) {
      uVar4 = FUN_00c12310(this,(int *)0x2c39200);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_00c263e0 @ 0x00c263e0 (SporeApp(V2).c:1312174) [ci_lift, unknown_ret]
undefined4 FUN_00c263e0_ghidra(void *this, int *param_1)
{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  
  piVar5 = param_1;
  bVar1 = FUN_00c236e0(this,(int)param_1);
  if (!bVar1) {
    piVar5 = (int *)0x0;
  }
  iVar2 = FUN_00c235e0(this,piVar5);
  if (*(int *)((int)this + 0xffc) != iVar2) {
    puVar3 = FUN_00c0e040((int)this);
    if (puVar3 == (undefined4 *)0x2c39200) {
      param_1 = (int *)0xffffffff;
      uVar4 = FUN_00c14ef0(this,DAT_01572068,&param_1,-1,0);
      if ((char)uVar4 != '\0') {
        FUN_00c24f40(this,iVar2,param_1);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c26450 @ 0x00c26450 (SporeApp(V2).c:1312204) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c26450_ghidra(void *param_1)
{
  undefined4 *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (*(int *)((int)param_1 + 0x1014) == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  puVar1 = (undefined4 *)FUN_00bca2c0(*(int *)((int)param_1 + 0xb4c));
  if (puVar1 == (undefined4 *)0x0) {
    return GHIDRA_UNKNOWN_RET;
  }
  if (((int *)puVar1[10] == (int *)0x0) && (*(char *)(puVar1 + 0xe) != '\0')) {
    return (undefined4)FUN_00bc97f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x4000,0,0x7f7fffff,(int *)0x0);
  }
  uVar4 = 0;
  switch(*puVar1) {
  case 0: ;
    uVar5 = 8;
    break;
  case 1: ;
    uVar5 = 0x10;
    uVar4 = DAT_0169ef30;
    break;
  case 2: ;
    uVar5 = 0x20;
    break;
  case 3: ;
    uVar5 = 0x40;
    break;
  case 4: ;
    uVar5 = 0x80;
    break;
  case 5: ;
    uVar5 = 0x100;
    break;
  case 6: ;
    uVar5 = 0x200;
    break;
  case 7: ;
    uVar5 = 0x400;
    break;
  case 8: ;
    uVar5 = 0x800;
    break;
  case 9: ;
    uVar5 = 0x2000;
    break;
  case 10: ;
    uVar5 = 0x8000;
    break;
  case 0xb: ;
    uVar5 = 0x20000;
    break;
  case 0xc: ;
    uVar5 = 0x40000;
    uVar4 = DAT_0169f028;
    break;
  case 0xd: ;
    uVar5 = 0x80000;
    break;
  case 0xe: ;
    uVar5 = 0x100000;
    break;
  case 0xf: ;
    uVar5 = 0x200000;
    break;
  case 0x10: ;
  case 0x11: ;
  case 0x12: ;
  case 0x13: ;
  case 0x17: ;
    goto switchD_00c264b3_caseD_10;
  case 0x14: ;
    uVar5 = 0x8000000;
    break;
  case 0x15: ;
    uVar5 = 0x1000;
    break;
  case 0x16: ;
    uVar5 = 0x10000000;
    break;
  case 0x18: ;
    uVar5 = 0x1000000;
    break;
  case 0x19: ;
    uVar5 = 0;
    uVar6 = 0x100000;
    goto LAB_00c26584;
  case 0x1a: ;
    uVar5 = 0x10000;
    break;
  case 0x1b: ;
    uVar5 = 0x4000000;
    break;
  case 0x1c: ;
    uVar5 = 0;
    uVar6 = 0x8000000;
    goto LAB_00c26584;
  default: ;
    return GHIDRA_UNKNOWN_RET;
  }
  uVar6 = 0;
LAB_00c26584: ;
  FUN_00c245e0(param_1,uVar5,uVar6,0x7f7fffff,0,uVar4,(int *)puVar1[10]);
  puVar2 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),uVar5,uVar6);
  if (puVar2 != (uint *)0x0) {
    switch(*(undefined2 *)((int)puVar1 + 0x4b)) {
    case 1: ;
    case 7: ;
    case 10: ;
      puVar3 = FUN_005727b0((undefined4 *)((int)puVar1 + 0x39));
      puVar2[3] = *puVar3;
      return GHIDRA_UNKNOWN_RET;
    case 5: ;
    case 8: ;
    case 0xb: ;
      puVar3 = FUN_005727b0((undefined4 *)((int)puVar1 + 0x39));
      puVar2[3] = *puVar3;
      return GHIDRA_UNKNOWN_RET;
    case 6: ;
    case 9: ;
    case 0xc: ;
      puVar3 = FUN_005727b0((undefined4 *)((int)puVar1 + 0x39));
      puVar2[3] = *puVar3;
      return GHIDRA_UNKNOWN_RET;
    case 0xd: ;
    case 0xe: ;
      puVar3 = FUN_005727e0((undefined4 *)((int)puVar1 + 0x39));
      puVar2[3] = *puVar3;
    }
  }
switchD_00c264b3_caseD_10: ;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c275b0 @ 0x00c275b0 (SporeApp(V2).c:1312945) [frame, vcall_this]
int * FUN_00c275b0(void *this, undefined4 param_1, int *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x90);
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
#define local_90 GHIDRA_FARR(undefined4, [36], 0x90)
  
  puVar1 = (undefined4 *)FUN_00bca2c0(*(int *)((int)this + 0xb4c));
  FUN_00bca470(local_90);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00c26730(local_90,puVar1);
  }
  piVar2 = FUN_00bcaf70(*(void **)((int)this + 0xb4c),param_1,param_2,'\x01');
  if (param_3 != (undefined4 *)0x0) {
    FUN_00542b80((void *)((int)piVar2 + 0x39),param_3);
  }
  *(bool *)(piVar2 + 0xe) = param_2 != (int *)0x0;
  FUN_00bc3130((int)(piVar2 + 2));
  if (param_2 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0x1186577);
    iVar4 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0x581147f);
    if (piVar3 == (int *)0x0) {
      iVar6 = *(int *)(iVar4 + 0x10);
      iVar7 = *(int *)(iVar4 + 0x14);
      iVar4 = *(int *)(iVar4 + 0x18);
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      iVar6 = *piVar3;
      iVar7 = piVar3[1];
      iVar4 = piVar3[2];
    }
    piVar2[0xb] = iVar6;
    piVar2[0xc] = iVar7;
    piVar2[0xd] = iVar4;
  }
  FUN_00c26450(this);
  if (puVar1 != (undefined4 *)0x0) {
    uVar5 = FUN_00bca180(local_90,piVar2);
    if ((char)uVar5 == '\0') {
      FUN_00bc97f0((void *)(*(int *)((int)this + 0xb4c) + 8),0x4000,0,0x7f7fffff,(int *)0x0);
    }
  }
  FUN_00bca120((int)local_90);
  return piVar2;
}
#undef local_90

// FUN_00c279a0 @ 0x00c279a0 (SporeApp(V2).c:1313123) [vcall_this]
void FUN_00c279a0(void *this, int param_1)
{
  void *_Dst;
  void *pvVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)((int)this + 0x102c);
  *(int *)((int)this + 0x102c) = param_1;
  if ((param_1 == 0) &&
     ((iVar3 = *(int *)((int)this + 0x1010), iVar3 != 0 ||
      (iVar3 = *(int *)((int)this + 0x1014), iVar3 != 0)))) {
    pvVar1 = (void *)FUN_00c00650(iVar3);
    if (pvVar1 == this) {
      *(undefined4 *)((int)this + 0x102c) = 0xb;
    }
  }
  if (iVar4 != *(int *)((int)this + 0x102c)) {
    *(undefined4 *)((int)this + 0xe8c) = 0xffffffff;
    *(undefined4 *)((int)this + 0xe90) = 0xffffffff;
    *(undefined4 *)((int)this + 0xe94) = 0;
    pvVar1 = *(void **)((int)this + 0xe9c);
    _Dst = *(void **)((int)this + 0xe98);
    memcpy(_Dst,pvVar1,0);
    *(int *)((int)this + 0xe9c) = *(int *)((int)this + 0xe9c) + ((int)pvVar1 - (int)_Dst >> 2) * -4;
  }
  (**(code **)(*(int *)this + 0xac))((void *)(this), 1);
  piVar2 = (int *)FUN_00cd40b0();
  iVar3 = (**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
  if (iVar3 != 0) {
    piVar2 = (int *)FUN_00cd40b0();
    pvVar1 = (void *)(**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
    FUN_00cca880(pvVar1,this,iVar4);
  }
  return;
}

// FUN_00d56870 @ 0x00d56870 (SporeApp(V2).c:1503588) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00d56870_ghidra(int param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00d56bac();
  extern uint LAB_00d56bd9();
  extern uint LAB_0137e8e0();
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int *piVar11;
  uint uVar12;
  longlong lVar13;
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define uStack_50 GHIDRA_FVAR(uint, 0x50)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  lVar13 = FUN_00bc3190(param_1 + 0xe0);
  if (((int)((ulonglong)lVar13 >> 0x20) != 0) || (1000 < (uint)lVar13)) {
    FUN_00bc3130(param_1 + 0xe0);
    local_34 = *(uint *)(param_1 + 0x44);
    piVar1 = (int *)(param_1 + 0x2c);
    if (0x3ffffffe < local_34) {
      local_34 = (*(int *)(param_1 + 0x30) - *piVar1 >> 2) * 0x80 + -0x7f + *(int *)(param_1 + 0x40)
      ;
    }
    if ((*(int *)(param_1 + 0x30) - *piVar1 >> 2) * 0x80 + -0x7f + *(int *)(param_1 + 0x40) +
        (int)piVar1 != (int)piVar1 + local_34) {
      local_40 = (void *)(param_1 + 0x74);
      local_38 = piVar1;
      do {
        local_44 = *(int **)(*(int *)(*local_38 + (local_34 >> 7) * 4) + 4 + (local_34 & 0x7f) * 8);
        if (local_44 == (int *)0x0) {
          iStack_5c = 0;
        }
        else {
          iStack_5c = (**(code **)(*local_44 + 8))((void *)(local_44), 0x436f315);
        }
        FUN_00d56510(local_40,(uint *)&local_44);
        piVar6 = (int *)(iStack_5c + 0x588);
        local_44 = piVar6;
        iVar3 = (**(code **)(*(int *)(iStack_5c + 0x588) + 0x10))((void *)(iStack_5c + 0x588));
        iVar4 = FUN_008e7f80((int)piVar6);
        if ((iVar4 == 2) || (uVar5 = FUN_00bfc600((int)piVar6), (char)uVar5 != '\0')) {
LAB_00d56bd9: ;
          iVar3 = *piVar6;
          piStack_48 = (int *)0x0;
        }
        else {
          piStack_3c = (int *)FUN_00c420d0(iStack_5c + 0x34);
          piVar11 = (int *)*piStack_3c;
          piStack_48 = (int *)0x0;
          uStack_50 = 0;
          if (piVar11 == (int *)piStack_3c[1]) goto LAB_00d56bd9;
          do {
            if ((((int *)*piVar11 != (int *)0x0) &&
                (piVar6 = (int *)(**(code **)(*(int *)*piVar11 + 0xb8))((void *)(*piVar11), &PTR_LAB_013f94d4),
                piVar6 != (int *)0x0)) && (iVar4 = FUN_008e7f80((int)piVar6), iVar4 != 2)) {
              piVar7 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6));
              cVar2 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
              if ((cVar2 == '\0') && (iVar4 = (**(code **)(*piVar6 + 0x10))((void *)(piVar6)), iVar4 != iVar3)) {
                uVar12 = 0;
                iVar4 = (**(code **)(*piVar6 + 0x5c))((void *)(piVar6), &LAB_0137e8e0);
                if (iVar4 == 0) {
                  iVar4 = (**(code **)(*piVar6 + 0x5c))((void *)(piVar6), 0x4f176642);
                  if (iVar4 == 0) {
                    iVar4 = FUN_00ae33b0(piVar6);
                    if ((iVar4 != 0) && (uVar5 = FUN_00c0c0e0(iVar4), (char)uVar5 != '\0')) {
                      uVar12 = 2;
                    }
                  }
                  else {
                    uVar5 = FUN_00bfcc40((void *)(iVar4 + 0x5a8),iVar3);
                    if ((char)uVar5 != '\0') {
                      uVar12 = 1;
                    }
                  }
                }
                else {
                  iVar8 = FUN_008e7f80(iVar4 + 0x508);
                  if (iVar8 == 2) goto LAB_00d56bac;
                  uVar5 = FUN_00bfcc40((void *)(iVar4 + 0x508),iVar3);
                  if ((char)uVar5 != '\0') {
                    uVar12 = 4;
                  }
                }
                if (uStack_50 < uVar12) {
                  iVar4 = FUN_00bce5c0(iStack_5c);
                  pfVar9 = (float *)(**(code **)(*(int *)(iVar4 + 0x120) + 0x2c))((void *)(iVar4 + 0x120));
                  pfVar10 = (float *)(**(code **)(*(int *)(iStack_5c + 0x34) + 0x2c))((void *)(iStack_5c + 0x34));
                  fStack_30 = *pfVar10 - *pfVar9;
                  fStack_2c = pfVar10[1] - pfVar9[1];
                  fStack_28 = pfVar10[2] - pfVar9[2];
                  FUN_00449c20(&fStack_c,&fStack_30);
                  iVar4 = FUN_00bce5c0(iStack_5c);
                  piVar7 = (int *)(**(code **)(*piVar6 + 8))((void *)(piVar6));
                  pfVar9 = (float *)(**(code **)(*(int *)(iVar4 + 0x120) + 0x2c))((void *)(iVar4 + 0x120));
                  pfVar10 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
                  fStack_24 = *pfVar10 - *pfVar9;
                  fStack_20 = pfVar10[1] - pfVar9[1];
                  fStack_1c = pfVar10[2] - pfVar9[2];
                  FUN_00449c20(&fStack_18,&fStack_24);
                  if (0.5 < fStack_8 * fStack_14 + fStack_4 * fStack_10 + fStack_18 * fStack_c) {
                    uStack_50 = uVar12;
                    piStack_48 = piVar6;
                  }
                }
              }
            }
LAB_00d56bac: ;
            piVar11 = piVar11 + 1;
          } while (piVar11 != (int *)piStack_3c[1]);
          piVar6 = local_44;
          if (piStack_48 == (int *)0x0) goto LAB_00d56bd9;
          iVar3 = *local_44;
        }
        (**(code **)(iVar3 + 0x50))(piStack_48);
        FUN_00abe9b0(&local_38);
      } while ((*(int *)(param_1 + 0x30) - *piVar1 >> 2) * 0x80 + -0x7f + *(int *)(param_1 + 0x40) +
               (int)piVar1 != local_34 + (int)local_38);
    }
  }
  return;
}
#undef iStack_5c
#undef uStack_50
#undef piStack_48
#undef local_44
#undef local_40
#undef piStack_3c
#undef local_38
#undef local_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_01335fe0 @ 0x01335fe0 (SporeApp(V2).c:2455618) [code_label, frame]
void FUN_01335fe0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00b6f550();
  extern uint LAB_00bca960();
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
  
  local_3c[0] = "mSelectionGroup";
  local_3c[1] = (char *)0x2e6e1b0;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0xff4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015721f0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mFavoredGrasperlikeAppendage";
  local_3c[1] = (char *)0x2e6e1b1;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0xfc4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157222c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mGrasperlikeAppendageForBundle";
  local_3c[1] = (char *)0x5f0d6f3;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0xfc8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01572268;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mSpecializedTool";
  local_3c[1] = (char *)0x2e6e1b2;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x102c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015722a4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mAffectedByRecruiting";
  local_3c[1] = (char *)0x2e6e1ab;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x1000;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015722e0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_c = (code *)&LAB_00692fb0;
  local_4 = FUN_00ac8050;
  local_3c[0] = "mpOwnerCity";
  local_3c[1] = (char *)0x2e6e1ad;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00ae9e00;
  local_14 = &LAB_00bca960;
  local_10 = sys_gui;
  local_8 = (code *)&LAB_00b6f550;
  local_3c[2] = (char *)0x1010;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157231c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_c = (code *)&LAB_00692fb0;
  local_4 = FUN_00ac8050;
  local_3c[0] = "mpOwnerTribe";
  local_3c[1] = (char *)0x2e6e1af;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00aca090;
  local_14 = &LAB_00bca960;
  local_10 = sys_gui;
  local_8 = (code *)&LAB_00b6f550;
  local_3c[2] = (char *)0x1014;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01572358;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_c = (code *)&LAB_00692fb0;
  local_4 = FUN_00ac8050;
  local_3c[0] = "mpHitSphere";
  local_3c[1] = (char *)0x6a814a9;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00bd0cb0;
  local_14 = &LAB_00bca960;
  local_10 = sys_gui;
  local_8 = (code *)&LAB_00b6f550;
  local_3c[2] = (char *)0x1030;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01572394;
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
