/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);

// FUN_00435ed0 @ 0x00435ed0 (SporeApp(V2).c:31619) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00435ed0_ghidra(undefined4 param_1, undefined4 param_2)
{
  int *piVar1;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3475365);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475381,param_1);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,param_2);
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b20ee0 @ 0x00b20ee0 (SporeApp(V2).c:1138601)
undefined4 * FUN_00b20ee0(undefined4 *param_1, undefined4 param_2)
{
  *param_1 = &_Src_01667bac;
  param_1[1] = &_Src_01667bac;
  param_1[2] = &DAT_01667bad;
  switch(param_2) {
  case 0: ;
    FUN_006a4380(param_1,"none");
    return param_1;
  case 1: ;
    FUN_006a4380(param_1,"creature");
    return param_1;
  case 2: ;
    FUN_006a4380(param_1,"tribe");
    return param_1;
  case 3: ;
    FUN_006a4380(param_1,"city");
    return param_1;
  case 4: ;
    FUN_006a4380(param_1,"civilization");
    return param_1;
  case 5: ;
    FUN_006a4380(param_1,"empire");
    return param_1;
  default: ;
    FUN_00454cb0(param_1,"unknown","");
    return param_1;
  }
}

// FUN_00bbc540 @ 0x00bbc540 (SporeApp(V2).c:1242478)
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(int * * *)GIMG(0x168a488))
#define DAT_0168a48c (*(int * * *)GIMG(0x168a48c))
#define DAT_0168a490 (*(int * * *)GIMG(0x168a490))
void FUN_00bbc540(uint *param_1, void *param_2)
{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  
  if (((*param_1 != DAT_0168a488) || (param_1[1] != DAT_0168a48c)) || (param_1[2] != DAT_0168a490))
  {
    if (param_2 == (void *)0x0) {
      param_2 = (void *)FUN_01021260();
    }
    FUN_00c745d0(param_2,1,param_1);
    pvVar1 = (void *)EA_ArgScript_cParser_LineLocationInfo((int)param_2);
    if (pvVar1 != (void *)0x0) {
      FUN_00c80680(pvVar1,'\x01',param_1);
    }
    pvVar1 = (void *)FUN_01021260();
    if (param_2 == pvVar1) {
      iVar2 = FUN_00b3d3b0();
      FUN_00b2bbe0(iVar2);
      pvVar1 = (void *)FUN_00b3d420();
      iVar2 = FUN_00b90410(pvVar1,param_1);
      if (iVar2 != 0) {
        uVar3 = 0;
        iVar2 = FUN_00b8f860(iVar2);
        if (iVar2 == 0x29c388a) {
          uVar3 = 2;
        }
        else {
          if (iVar2 == 0x3a8be428) {
            uVar3 = 4;
            pvVar1 = (void *)FUN_00b3d3b0();
            FUN_00b2a750(pvVar1,uVar3);
            return;
          }
          if (iVar2 == 0x6d60a1cc) {
            uVar3 = 1;
            pvVar1 = (void *)FUN_00b3d3b0();
            FUN_00b2a750(pvVar1,uVar3);
            return;
          }
        }
        pvVar1 = (void *)FUN_00b3d3b0();
        FUN_00b2a750(pvVar1,uVar3);
      }
    }
  }
  return;
}
#undef DAT_0168a488
#undef DAT_0168a48c
#undef DAT_0168a490
#define DAT_0168a488 (*(undefined4 *)GIMG(0x168a488))
#define DAT_0168a48c (*(undefined4 *)GIMG(0x168a48c))
#define DAT_0168a490 (*(undefined4 *)GIMG(0x168a490))

// FUN_00bcece0 @ 0x00bcece0 (SporeApp(V2).c:1256038) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00bcece0_ghidra(void *this, double param_1_, float *param_2, int *param_3, int *param_4, int *param_5)
{
  GHIDRA_FRAME(0x98);
  float param_1 = (float)param_1_;
  extern uint LAB_00bceea7();
  extern uint LAB_00bcf1b2();
  extern uint LAB_00bcf371();
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  float *pfVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined **ppuVar10;
  float *pfVar11;
  int *unaff_EBP;
  undefined4 *puVar12;
  float10 fVar13;
  longlong lVar14;
  uint uVar15;
  float fVar16;
  void *pvVar17;
  void *pvVar18;
#define uStack_98 GHIDRA_FVAR(int *, 0x98)
#define piStack_94 GHIDRA_FVAR(int *, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(ushort, 0x74)
#define sStack_72 GHIDRA_FVAR(short, 0x72)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define auStack_64 GHIDRA_FARR(undefined4, [10], 0x64)
#define afStack_3c GHIDRA_FARR(float, [5], 0x3c)
#define afStack_28 GHIDRA_FARR(float, [10], 0x28)
  
  piVar3 = (int *)((int)this + -0x120);
  cVar1 = (**(code **)(*(int *)((int)this + -0x120) + 0x2c))((void *)((int)this + -0x120));
  if (cVar1 != '\0') {
    return;
  }
  if (param_3 == (int *)&DAT_0000000b) {
    iVar2 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    if (iVar2 != 0x1a56aba) {
      return;
    }
    fStack_90 = param_1 * 1000.0;
    FUN_00bfc640(this,(int)ROUND(fStack_90));
    pvVar18 = (void *)0x0;
    pvVar17 = (void *)0x0;
    piVar3 = (int *)(**(code **)(*piVar3 + 0x84))((void *)(piVar3));
    FUN_00be2440(piVar3,pvVar17,pvVar18);
    return;
  }
  if ((param_5 != (int *)0x0) && (iVar2 = (**(code **)(*param_5 + 0x5c))((void *)(param_5), 0x436f315), iVar2 != 0)) {
    return;
  }
  puVar4 = (undefined *)FUN_00b5b800();
  if ((((puVar4 == &DAT_01654c05) && (param_5 != (int *)0x0)) &&
      (iVar2 = (**(code **)(*param_5 + 0x5c))((void *)(param_5), 0xb033b403), iVar2 != 0)) &&
     (*(int *)(iVar2 + 0x714) == 3)) {
    param_2 = (float *)FUN_01021090();
  }
  if (param_3 == (int *)&DAT_0000000a) {
    pfVar5 = (float *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
    if (param_2 != pfVar5) {
      return;
    }
    if ((0.0 < param_1) &&
       (*(float *)((int)this + 0x38) <= *(float *)((int)this + 0x2c) &&
        *(float *)((int)this + 0x2c) != *(float *)((int)this + 0x38))) {
      piVar3 = (int *)FUN_00b3d240();
      pfVar5 = (float *)(**(code **)(*(int *)((int)this + -0xec) + 0x6c))((void *)((int)this + -0xec), afStack_3c);
      fStack_90 = (*pfVar5 + pfVar5[3]) * 0.5;
      fStack_8c = (pfVar5[4] + pfVar5[1]) * 0.5;
      fStack_88 = (pfVar5[5] + pfVar5[2]) * 0.5;
      iVar2 = *piVar3;
      uVar6 = (**(code **)(*(int *)((int)this + -0xec) + 0x5c))((void *)((int)this + -0xec), &fStack_84);
      (**(code **)(iVar2 + 0x60))(0x3704925,&piStack_94,uVar6);
    }
LAB_00bceea7: ;
    uStack_98 = (int *)0x0;
  }
  else {
    if (((param_3 == (int *)&DAT_0000000c) || (param_3 == (int *)0x10)) ||
       ((param_3 == (int *)&DAT_00000004 || (param_3 == (int *)&DAT_0000000f)))) goto LAB_00bceea7;
    uStack_98 = (int *)CONCAT13(1,(undefined3)uStack_98);
    pfVar5 = (float *)FUN_01021090();
    if ((param_2 == pfVar5) && (puVar4 = (undefined *)FUN_00b5b800(), puVar4 != &DAT_01654c10)) {
      iVar2 = (**(code **)(*piVar3 + 0x84))((void *)(piVar3));
      SP_cCity_CreateSpaceAnger(iVar2);
    }
    (**(code **)(*(int *)this + 0x1c))((void *)(this), param_5);
    puVar4 = (undefined *)FUN_00b5b800();
    if (puVar4 == &DAT_01654c05) {
      iVar2 = FUN_00ffbe50();
      iVar2 = FUN_00a1ad60(iVar2);
      if (iVar2 == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)(iVar2 + 0x508);
      }
      if (param_5 == piVar7) {
        iVar2 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
        iVar9 = FUN_01021090();
        if (iVar2 != iVar9) {
          piVar7 = (int *)(**(code **)(*piVar3 + 0x84))((void *)(piVar3));
          pvVar17 = (void *)FUN_00ffbe50();
          FUN_00ffd830(pvVar17,piVar7);
        }
      }
    }
    if ((((param_2 != (float *)0xffffffff) &&
         (puVar4 = (undefined *)FUN_00b5b800(), puVar4 == &DAT_01654c04)) && (0.0 < param_1)) &&
       (pfVar5 = (float *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3)), pfVar5 != param_2)) {
      fVar16 = 1.0;
      uVar15 = 0x526e501;
      pfVar5 = param_2;
      pfVar11 = (float *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
      pvVar17 = (void *)FUN_00b3d2c0();
      FUN_00d06270(pvVar17,pfVar11,pfVar5,uVar15,fVar16);
      FUN_00b3d300();
      pfVar5 = (float *)FUN_00b1f9d0();
      if (param_2 == pfVar5) {
        cVar1 = FUN_00feba90((int)this + 0x200);
        if (cVar1 != '\0') {
          lVar14 = FUN_00bc3190((int)this + 0x200);
          if (((int)((ulonglong)lVar14 >> 0x20) == 0) && ((uint)lVar14 < 0x1389)) goto LAB_00bcf1b2;
        }
        piVar3 = (int *)((int)this + -0xec);
        cVar1 = (**(code **)(*(int *)((int)this + -0xec) + 0x48))((void *)((int)this + -0xec));
        if (cVar1 != '\0') {
          piStack_94 = (int *)0x0;
          piVar7 = (int *)FUN_0067ddd0();
          iVar2 = *piVar7;
          piVar7 = FUN_00a16f40((int *)&piStack_94);
          cVar1 = (**(code **)(iVar2 + 0x2c))(0x69a49c25,0,piVar7);
          if (cVar1 != '\0') {
            FUN_00434040(&uStack_74);
            iVar2 = (**(code **)(*piVar3 + 0x68))((void *)(piVar3));
            fStack_90 = *(float *)(iVar2 + 0x14) + 2.0;
            pfVar5 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
            pfVar5 = FUN_00449c20(afStack_3c,pfVar5);
            fStack_80 = fStack_90 * *pfVar5;
            fStack_7c = pfVar5[1] * fStack_90;
            uStack_78 = pfVar5[2] * fStack_90;
            pfVar5 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
            fStack_8c = *pfVar5 + fStack_80;
            fStack_88 = pfVar5[1] + fStack_7c;
            fStack_84 = pfVar5[2] + uStack_78;
            uStack_74 = uStack_74 | 4;
            sStack_72 = sStack_72 + 1;
            fStack_70 = fStack_8c;
            fStack_6c = fStack_88;
            fStack_68 = fStack_84;
            uVar6 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
            pfVar5 = afStack_3c;
            pfVar11 = (float *)(**(code **)(*piVar3 + 0x5c))((void *)(piVar3), pfVar5,uVar6);
            puVar8 = (undefined4 *)FUN_0069b440(afStack_28,pfVar11,pfVar5);
            puVar12 = auStack_64;
            for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar12 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar12 = puVar12 + 1;
            }
            uStack_78 = (float)(CONCAT22(GHIDRA_PART(ushort, uStack_78, 2) + 2,(undefined2)uStack_78) | 2);
            fStack_68 = 4.0;
            (**(code **)(*uStack_98 + 0x18))((void *)(uStack_98), &uStack_78);
            (**(code **)(*unaff_EBP + 8))((void *)(unaff_EBP), 0);
          }
          FUN_00bc3130((int)this + 0x200);
          if (piStack_94 != (int *)0x0) {
            (**(code **)(*piStack_94 + 4))((void *)(piStack_94));
          }
        }
      }
    }
  }
LAB_00bcf1b2: ;
  iVar2 = FUN_008e7f80((int)this);
  FUN_00bfcdd0(this,param_1,(int)param_2,(int)param_3,param_4,param_5);
  if (GHIDRA_PART(uchar, uStack_98, 3) != '\0') {
    piVar3 = FUN_00bcd630((int *)((int)this + -0x120));
    if (piVar3 != (int *)0x0) {
      FUN_00bef880((int)piVar3);
    }
    FUN_00bc3130((int)this + 0x118);
  }
  fStack_90 = (float)((uint)fStack_90 & 0xffffff00);
  iVar9 = FUN_008e7f80((int)this);
  if (!((iVar9 != 2) || (iVar2 == 2))) {
    if (iVar2 == 0) {
      if ((param_3 == (int *)0x0) || (param_3 == (int *)0x2)) {
        piVar3 = (int *)FUN_00b3d240();
        iVar2 = *piVar3;
        uVar6 = (**(code **)(*(int *)((int)this + -0xec) + 0x5c))((void *)((int)this + -0xec), afStack_3c);
        uVar6 = (**(code **)(*(int *)((int)this + -0xec) + 0x2c))((void *)((int)this + -0xec), uVar6);
        (**(code **)(iVar2 + 0x60))(0x1b559d7,uVar6);
      }
      fStack_90 = (float)CONCAT31(GHIDRA_PART(uint3, fStack_90, 1),1);
    }
    if (*(int *)((int)this + 0xd0) != 0) {
      puVar4 = (undefined *)FUN_00b5b800();
      if (puVar4 == &DAT_01654c05) {
        iVar2 = FUN_01021260();
        iVar2 = FUN_00c70e00(iVar2);
        if ((iVar2 == 4) && (pfVar5 = (float *)FUN_01021090(), param_2 == pfVar5)) goto LAB_00bcf371;
      }
      pfVar5 = (float *)FUN_01021090();
      if ((param_2 != pfVar5) || (iVar2 = FUN_01021230(), *(char *)(iVar2 + 0x44) != '\0')) {
        piStack_94 = (int *)0x3f800000;
        puVar4 = (undefined *)FUN_00b5b800();
        if (puVar4 == &DAT_01654c05) {
          ppuVar10 = FUN_01029940();
          fVar13 = FUN_0102a4a0((int)ppuVar10);
          piStack_94 = (int *)ghidra_f2p((float)fVar13);
        }
        iVar2 = FUN_010212a0();
        uVar6 = FUN_01029a10((uint)param_2,iVar2);
        if ((char)uVar6 != '\0') {
          piVar3 = (int *)(**(code **)(*(int *)((int)this + -0x120) + 0x84))((void *)((int)this + -0x120));
          cVar1 = '\0';
          pfVar5 = param_2;
          fVar13 = FUN_00bd7fb0();
          fVar16 = (float)(fVar13 * (float10)ghidra_p2f((void *)(piStack_94)));
          pfVar11 = (float *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
          iVar2 = (**(code **)(*(int *)((int)this + -0x120) + 0x84))((void *)((int)this + -0x120));
          pvVar17 = (void *)FUN_00bd81f0(iVar2);
          piVar3 = (int *)(**(code **)(*(int *)((int)this + -0x120) + 0x84))((void *)((int)this + -0x120));
          iVar2 = FUN_010212a0();
          FUN_00be9b20(iVar2,piVar3,pvVar17,pfVar11,fVar16,pfVar5,cVar1);
        }
      }
    }
  LAB_00bcf371: ;
    FUN_00bc3130((int)this + 0x138);
    FUN_00bcda90((float)((int)this + -0x120));
  }
  if ((*(int **)((int)this + 0xd0) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0xd0) + 0x2c))((void *)(*(int *)((int)this + 0xd0))), cVar1 == '\0')) {
    piVar3 = (int *)((int)this + -0x120);
    FUN_00bcd690(piVar3,SUB41(fStack_90,0),param_3);
    if (param_3 == (int *)0x0) {
      pfVar5 = (float *)(**(code **)(*(int *)((int)this + -0xec) + 0x2c))((void *)((int)this + -0xec));
      fStack_8c = *pfVar5;
      pvVar17 = *(void **)((int)this + 0xd0);
      fStack_88 = pfVar5[1];
      fStack_84 = pfVar5[2];
      fVar13 = (float10)(**(code **)(*(int *)((int)this + -0xec) + 0x70))((void *)((int)this + -0xec));
      FUN_00bdff50(pvVar17,&fStack_8c,(float)(fVar13 + fVar13),(int)param_2);
    }
    if (*(float *)((int)this + 0x38) <= 1.5258789e-05 &&
        *(float *)((int)this + 0x38) != 1.5258789e-05) {
      if ((param_3 == (int *)0xd) &&
         (fVar13 = FUN_009360d0((int *)&DAT_01601760), fVar13 < (float10)0.5)) {
        FUN_00bcd550(piVar3,'\x01');
      }
      pvVar18 = (void *)0x0;
      pvVar17 = (void *)0x0;
      piVar3 = (int *)(**(code **)(*piVar3 + 0x84))((void *)(piVar3));
      FUN_00be2440(piVar3,pvVar17,pvVar18);
    }
    FUN_00bd9e50(*(ushort **)((int)this + 0xd0));
  }
  return;
}
#undef uStack_98
#undef piStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef uStack_78
#undef uStack_74
#undef sStack_72
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef auStack_64
#undef afStack_3c
#undef afStack_28

// FUN_00dffda0 @ 0x00dffda0 (SporeApp(V2).c:1584870) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00dffda0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x2cf8);
  undefined4 stack0xffffd318;
  char cVar1;
  int *piVar2;
  void *pvVar3;
  float *pfVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
#define piStack_2cf4 GHIDRA_FVAR(int *, 0x2cf4)
#define piStack_2cf0 GHIDRA_FVAR(int *, 0x2cf0)
#define piStack_2cec GHIDRA_FVAR(int *, 0x2cec)
#define uStack_2cdc GHIDRA_FVAR(undefined4, 0x2cdc)
#define local_2cd8 GHIDRA_FVAR(int *, 0x2cd8)
#define uStack_2cd4 GHIDRA_FVAR(undefined4, 0x2cd4)
#define auStack_2cd0 GHIDRA_FARR(undefined4, [76], 0x2cd0)
#define uStack_2ba0 GHIDRA_FVAR(uint, 0x2ba0)
#define uStack_2b9c GHIDRA_FVAR(undefined4, 0x2b9c)
#define uStack_2b98 GHIDRA_FVAR(undefined4, 0x2b98)
#define cStack_2b5b GHIDRA_FVAR(char, 0x2b5b)
#define piStack_2b58 GHIDRA_FVAR(int *, 0x2b58)
#define iStack_2b54 GHIDRA_FVAR(int, 0x2b54)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  uStack_c = 0xdffdb0;
  local_2cd8 = (int *)0x0;
  piStack_2cec = (int *)0xdffdc0;
  piVar2 = (int *)FUN_0067dcd0();
  piVar5 = local_2cd8;
  if (local_2cd8 != (int *)0x0) {
    local_2cd8 = (int *)0x0;
    piStack_2cec = (int *)0xdffdd5;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piStack_2cec = (int *)0x0;
  piStack_2cf0 = (int *)0x0;
  piStack_2cf4 = (int *)0x0;
  cVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), (uint *)(param_1 + 0x8c),&local_2cd8,0);
  if (cVar1 != '\0') {
    FUN_00f2e7d0(auStack_2cd0);
    FUN_00dffa30(auStack_2cd0,(int)piStack_2cf0);
    FUN_00f2b3d0(auStack_2cd0);
    FUN_00de9dc0((void *)(DAT_016a1344 + 0x3c),(uint *)(param_1 + 0x8c));
    if (cStack_2b5b == '\0') {
      *(undefined4 *)(param_1 + 0xa4) = 0;
      *(undefined4 *)(param_1 + 0xa8) = 0;
      *(undefined1 *)(param_1 + 0x7c) = 1;
      *(undefined4 *)(param_1 + 0xac) = 0;
      if (*(undefined2 **)(param_1 + 0x168) != *(undefined2 **)(param_1 + 0x16c)) {
        **(undefined2 **)(param_1 + 0x168) = 0;
        *(undefined4 *)(param_1 + 0x16c) = *(undefined4 *)(param_1 + 0x168);
      }
      *(undefined1 *)(param_1 + 0x7f) = 1;
    }
    else {
      piVar5 = (int *)(param_1 + 0x168);
      *(undefined1 *)(param_1 + 0x7c) = 0;
      *(undefined1 *)(param_1 + 0x7f) = 0;
      if ((undefined2 *)*piVar5 != *(undefined2 **)(param_1 + 0x16c)) {
        *(undefined2 *)*piVar5 = 0;
        *(int *)(param_1 + 0x16c) = *piVar5;
      }
      puVar10 = (uint *)(param_1 + 0xa4);
      *puVar10 = uStack_2ba0;
      *(undefined4 *)(param_1 + 0xa8) = uStack_2b9c;
      *(undefined4 *)(param_1 + 0xac) = uStack_2b98;
      cVar1 = FUN_00eed920(puVar10,piVar5);
      if (cVar1 == '\0') {
        pvVar3 = (void *)FUN_00401090();
        pvVar3 = FUN_004df550(pvVar3,puVar10);
        if (pvVar3 != (void *)0x0) {
          FUN_004da330(pvVar3,piVar5);
        }
      }
    }
    FUN_00df98f0(param_1);
    iVar8 = (iStack_2b54 - (int)piStack_2b58) / 0x38;
    uVar9 = 0;
    *(bool *)(param_1 + 0x7d) = iVar8 != 0;
    *(int *)(param_1 + 0x30) = iVar8;
    if (iVar8 != 0) {
      piStack_2cf4 = (int *)(param_1 + 0xc0);
      do {
        piVar5 = piStack_2cf4 + 0xe;
        uVar9 = uVar9 + 1;
        piVar2 = piStack_2b58;
        for (iVar8 = 0xe; iVar8 != 0; iVar8 = iVar8 + -1) {
          *piStack_2cf4 = *piVar2;
          piVar2 = piVar2 + 1;
          piStack_2cf4 = piStack_2cf4 + 1;
        }
        piStack_2b58 = piStack_2b58 + 0xe;
        piStack_2cf4 = piVar5;
      } while (uVar9 < *(uint *)(param_1 + 0x30));
    }
    pfVar4 = (float *)cSPUILayout_FindWindowByID((void *)(param_1 + 0x48),0x7ca3288,'\x01');
    if (pfVar4 != (float *)0x0) {
      (**(code **)((int)*pfVar4 + 0x7c))(1,1);
      FUN_00de3f00(pfVar4,(undefined4 *)&stack0xffffd318);
    }
    piVar5 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x48),0x7ccdc3b,'\x01');
    piStack_2cec = piVar5;
    if (piVar5 != (int *)0x0) {
      uStack_2cdc = *(undefined4 *)(param_1 + 0x8c);
      uStack_2cd4 = *(undefined4 *)(param_1 + 0x94);
      local_2cd8 = (int *)0x30bdee3;
      piStack_2cf4 = (int *)0x0;
      piVar6 = (int *)FUN_0067dcd0();
      piVar2 = piStack_2cf4;
      if (piStack_2cf4 != (int *)0x0) {
        piStack_2cf4 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar6 + 0xc))((void *)(piVar6), &uStack_2cdc,&piStack_2cf4,0,0,0,0);
      if (piStack_2cf4 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piStack_2cf4 + 0xc))((void *)(piStack_2cf4), 0x30bdee3);
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
          iVar8 = *piVar5;
          uVar7 = FUN_00414e10((int)piVar2);
          (**(code **)(iVar8 + 0x80))(uVar7);
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        if (piStack_2cf4 != (int *)0x0) {
          (**(code **)(*piStack_2cf4 + 4))((void *)(piStack_2cf4));
        }
      }
    }
    piVar5 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x48),0x7e0bb68,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,*(undefined1 *)(param_1 + 0x7f));
    }
    FUN_00dfef70(auStack_2cd0);
  }
  if (piStack_2cf0 != (int *)0x0) {
    (**(code **)(*piStack_2cf0 + 4))((void *)(piStack_2cf0));
  }
  return;
}
#undef piStack_2cf4
#undef piStack_2cf0
#undef piStack_2cec
#undef uStack_2cdc
#undef local_2cd8
#undef uStack_2cd4
#undef auStack_2cd0
#undef uStack_2ba0
#undef uStack_2b9c
#undef uStack_2b98
#undef cStack_2b5b
#undef piStack_2b58
#undef iStack_2b54
#undef uStack_c
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00e079e0 @ 0x00e079e0 (SporeApp(V2).c:1590690) [ci_lift, vcall_this]
undefined4 * FUN_00e079e0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  FUN_00e06790(param_1,0x26f1f20,0x26e0df0,L"CivSpiceMeter",0xe9f70df9);
  *param_1 = &PTR_FUN_0147f4e8;
  param_1[1] = &PTR_LAB_0147f4d8;
  param_1[10] = 0;
  param_1[0xb] = 0;
  piVar1 = param_1 + 0xc;
  *piVar1 = 0;
  if ((void *)param_1[4] != (void *)0x0) {
    piVar2 = cSPUILayout_FindWindowByID((void *)param_1[4],param_1[6],'\x01');
    if (piVar2 != (int *)0x0) {
      piVar5 = (int *)*piVar1;
      if (piVar5 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      piVar3 = FUN_008093b0(L"RolloverFrameGeneric",0,0,(undefined4 *)0x3f800000);
      piVar5 = (int *)param_1[0xb];
      if (piVar3 != piVar5) {
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
        }
        param_1[0xb] = piVar3;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      iVar4 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
      if (iVar4 != 0) {
        piVar5 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
        (**(code **)(*piVar5 + 0xdc))((void *)(piVar5), piVar2);
      }
      (**(code **)(*(int *)*piVar1 + 0xd8))((void *)(*piVar1), piVar2);
      (**(code **)(*piVar2 + 100))((void *)(piVar2), 0,0);
    }
    return param_1;
  }
  return param_1;
}

// FUN_00e26a90 @ 0x00e26a90 (SporeApp(V2).c:1612378) [ci_lift, vcall_this]
void FUN_00e26a90_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  undefined4 uVar9;
  
  if ((param_1 != '\0') && (puVar2 = (undefined *)FUN_00b5b800(), puVar2 == &DAT_01654c02)) {
    piVar3 = (int *)FUN_00cd40b0();
    iVar4 = (**(code **)(*piVar3 + 0x6c))((void *)(piVar3));
    if (iVar4 != 0) {
      piVar3 = (int *)FUN_00cd40b0();
      iVar4 = (**(code **)(*piVar3 + 0x6c))((void *)(piVar3));
      FUN_00cca0a0(iVar4);
      return;
    }
  }
  piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0x1bc),0x3dae412,'\x01');
  if (piVar3 == (int *)0x0) {
    return;
  }
  piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
  if (piVar3 == (int *)0x0) {
    return;
  }
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c02) {
    piVar5 = (int *)FUN_00cd40b0();
    iVar4 = (**(code **)(*piVar5 + 0x6c))((void *)(piVar5));
    if (iVar4 != 0) {
      piVar5 = (int *)FUN_00cd40b0();
      iVar4 = (**(code **)(*piVar5 + 0x6c))((void *)(piVar5));
      uVar6 = FUN_00cca090(iVar4);
      cVar8 = (char)uVar6;
      goto LAB_00e26b56;
    }
  }
  else {
    iVar4 = *(int *)((int)this + 0xa8);
    iVar1 = *(int *)((int)this + 0xa4);
    iVar7 = FUN_00e23250((int)this);
    cVar8 = iVar7 == iVar4 - iVar1 >> 3;
LAB_00e26b56: ;
    if (cVar8 != '\0') {
      uVar6 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
      if ((uVar6 & 4) != 0) {
        return;
      }
      uVar9 = 1;
      goto LAB_00e26b7a;
    }
  }
  uVar6 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
  if ((uVar6 & 4) == 0) {
    return;
  }
  uVar9 = 0;
LAB_00e26b7a: ;
  (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,uVar9);
  FUN_00e26680((int)this);
  return;
}

// FUN_00f0ef40 @ 0x00f0ef40 (SporeApp(V2).c:1759690) [vcall_this]
void FUN_00f0ef40(void *this, int *param_1)
{
  int iVar1;
  
  if (*(void **)((int)this + 0x60) != (void *)0x0) {
    iVar1 = FUN_00e24c90(*(void **)((int)this + 0x60),param_1);
    if (iVar1 != 0) {
      (**(code **)(**(int **)((int)this + 0x60) + 0xa8))((void *)(*(int *)((int)this + 0x60)), iVar1,1);
      if ((*(int *)(*(int *)((int)this + 0x60) + 0xa8) - *(int *)(*(int *)((int)this + 0x60) + 0xa4)
          & 0xfffffff8U) == 0) {
                    // WARNING: Could not recover jumptable at 0x00f0ef98. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(**(int **)((int)this + 0x60) + 0xc0))((void *)(*(int *)((int)this + 0x60)), 0);
        return;
      }
    }
  }
  return;
}

// FUN_010659c0 @ 0x010659c0 (SporeApp(V2).c:1970857)
uint FUN_010659c0(uint param_1)
{
  if (param_1 < 0x2e1b72d) {
    if (param_1 == 0x2e1b72c) {
      return 4;
    }
    if (param_1 == 0x2e1b6f8) {
      return 0;
    }
    if (param_1 == 0x2e1b708) {
      return 1;
    }
    if (param_1 == 0x2e1b720) {
      return 5;
    }
  }
  else {
    if (param_1 == 0x2e1b73c) {
      return 3;
    }
    if (param_1 == 0x2e1cbd7) {
      return 2;
    }
  }
  return param_1;
}

// FUN_01065ab0 @ 0x01065ab0 (SporeApp(V2).c:1970910) [vcall_this]
void FUN_01065ab0(int param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x54fc370);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x604d856,0,0);
  return;
}

// FUN_01065af0 @ 0x01065af0 (SporeApp(V2).c:1970926) [vcall_this]
void FUN_01065af0(int param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x54fc370);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x604d85d,0,0);
  return;
}

// FUN_01065b60 @ 0x01065b60 (SporeApp(V2).c:1970958) [vcall_this]
void FUN_01065b60(void *param_1, uint param_2)
{
  int *piVar1;
  
  if (param_2 < 5) {
    piVar1 = cSPUILayout_FindWindowByID(param_1,(param_2 + 0x684bc0) * 0x10,'\x01');
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x01065b98. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_01065c30 @ 0x01065c30 (SporeApp(V2).c:1971018) [vcall_this]
void FUN_01065c30(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00e012b0(*(void **)((int)this + 0x224),0x4cab570);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  piVar1 = FUN_00e012b0(*(void **)((int)this + 0x224),0x4cab571);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  piVar1 = FUN_00e012b0(*(void **)((int)this + 0x224),0x4cab56e);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  piVar1 = FUN_00e012b0(*(void **)((int)this + 0x224),0x4cab56f);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  piVar1 = FUN_00e012b0(*(void **)((int)this + 0x224),0x5cab570);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  piVar1 = FUN_00e012b0(*(void **)((int)this + 0x224),0x5cab571);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  piVar1 = FUN_00e012b0(*(void **)((int)this + 0x224),0x5cab56e);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  piVar1 = FUN_00e012b0(*(void **)((int)this + 0x224),0x5cab56f);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  return;
}

// FUN_01065ea0 @ 0x01065ea0 (SporeApp(V2).c:1971145) [vcall_this]
void FUN_01065ea0(int param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x341ba47);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
  }
  return;
}

// FUN_01065ed0 @ 0x01065ed0 (SporeApp(V2).c:1971159) [vcall_this]
void FUN_01065ed0(int param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x341ba47);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  return;
}

// FUN_01065f00 @ 0x01065f00 (SporeApp(V2).c:1971173) [ci_lift, code_label, unknown_ret]
undefined4 FUN_01065f00_ghidra(undefined4 *param_1, int param_2)
{
  extern uint LAB_01065fb9();
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  uint *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  uVar9 = 0;
  uVar8 = 0;
  uVar10 = 0;
  iVar3 = FUN_00b8dab0(param_2);
  if ((iVar3 != 2) && (iVar3 != 4)) {
    if (iVar3 != 5) goto LAB_01065fb9;
    iVar3 = FUN_00b8de30(param_2);
    uVar4 = FUN_00b1fdb0(iVar3);
    pvVar5 = (void *)FUN_00b3d2a0();
    iVar3 = FUN_00ba9370(pvVar5,uVar4);
    cVar2 = FUN_00c30910(iVar3);
    if (cVar2 == '\0') {
      iVar6 = FUN_01021300();
      uVar1 = DAT_015b9424;
      if (iVar3 != iVar6) {
        *param_1 = DAT_015b9420;
        uVar9 = DAT_015b9428;
        param_1[1] = uVar1;
        param_1[2] = uVar9;
        return GHIDRA_UNKNOWN_RET;
      }
    }
  }
  puVar7 = (uint *)FUN_00b8e090(param_2);
  pvVar5 = (void *)FUN_00401090();
  pvVar5 = FUN_004df550(pvVar5,puVar7);
  if (pvVar5 != (void *)0x0) {
    uVar9 = *(undefined4 *)((int)pvVar5 + 0x504);
    uVar10 = *(undefined4 *)((int)pvVar5 + 0x50c);
    uVar8 = 0x2f7d0004;
  }
LAB_01065fb9: ;
  *param_1 = uVar9;
  param_1[1] = uVar8;
  param_1[2] = uVar10;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01065fe0 @ 0x01065fe0 (SporeApp(V2).c:1971235) [ci_lift, frame, vcall_this]
void FUN_01065fe0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  void *this;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define awStack_40 GHIDRA_FARR(wchar_t, [32], 0x40)
  
  iVar2 = FUN_00ffbe50();
  iVar3 = FUN_00a1ad60(iVar2);
  uVar1 = *(undefined4 *)(iVar3 + 0x540);
  (**(code **)(*(int *)(iVar3 + 0x508) + 0x58))((void *)(iVar3 + 0x508));
  FUN_00e012d0(*(void **)(param_1 + 0x224),0x1c404ac);
  iVar2 = (int)ROUND(*(float *)(iVar3 + 0x540));
  if ((float)iVar2 < *(float *)(iVar3 + 0x540)) {
    iVar2 = iVar2 + 1;
  }
  cVar8 = '\x01';
  iVar7 = 0x4d039a8;
  this = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)(param_1 + 0x224));
  piVar4 = cSPUILayout_FindWindowByID(this,iVar7,cVar8);
  if (piVar4 != (int *)0x0) {
    FUN_00881ae0(iVar2,iVar2 >> 0x1f,awStack_40,0x20);
    (**(code **)(*piVar4 + 0x80))((void *)(piVar4), awStack_40);
  }
  uVar5 = FUN_00c372c0(iVar3);
  local_54 = CONCAT31((int3)((uint)uVar1 >> 8),(char)uVar5);
  piVar4 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x6396b68);
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,local_54);
  FUN_00e012d0(*(void **)(param_1 + 0x224),0x5481520);
  uVar6 = FUN_00c37300(iVar3);
  piVar4 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x6396b78);
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,uVar6 & 0xff);
  return;
}
#undef local_54
#undef awStack_40

// FUN_01066200 @ 0x01066200 (SporeApp(V2).c:1971338) [vcall_this]
void FUN_01066200(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00e012b0(*(void **)((int)this + 0x224),0x2e1ad08);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  }
  return;
}

// FUN_01066480 @ 0x01066480 (SporeApp(V2).c:1971495) [vcall_this]
bool FUN_01066480(int param_1)
{
  char cVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)0x0;
  piVar2 = FUN_00e012b0(*(void **)(*(int *)(param_1 + 0x14) + 0x224),*(int *)(param_1 + 0x10));
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)FUN_01077b40(piVar2);
  }
  piVar2 = *(int **)(param_1 + 8);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)(param_1 + 8) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 8) != 0) {
    cVar1 = FUN_00809db0(param_1,(undefined4 *)&DAT_015b9268);
    if (cVar1 != '\0') {
      *(undefined4 *)(param_1 + 0x18) = 1;
      return *(int *)(param_1 + 0x18) == 2;
    }
    *(undefined4 *)(param_1 + 0x18) = 2;
    return true;
  }
  *(undefined4 *)(param_1 + 0x18) = 2;
  return true;
}

// FUN_01066520 @ 0x01066520 (SporeApp(V2).c:1971532) [vcall_this]
uint FUN_01066520(int param_1)
{
  int *piVar1;
  uint uVar2;
  
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 0xc) == 0x5107b1a)) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x14) + 0x238) + 0x78))((void *)(*(int *)(*(int *)(param_1 + 0x14) + 0x238)), *(int *)(param_1 + 8));
  }
  piVar1 = FUN_00e012b0(*(void **)(*(int *)(param_1 + 0x14) + 0x224),-0x4dfff000);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  return uVar2 & 0xffffff00;
}

// FUN_01066570 @ 0x01066570 (SporeApp(V2).c:1971551) [regvars]
uint FUN_01066570(int param_1)
{
  int iVar1;
  bool bVar2;
  undefined4 in_EAX;
  undefined4 uVar3;
  undefined3 extraout_var;
  uint uVar4;
  
  uVar3 = CONCAT31((int3)((uint)in_EAX >> 8),1);
  do {
    iVar1 = *(int *)(param_1 + 0x18);
    if (iVar1 == 0) {
      bVar2 = FUN_01066480(param_1);
      uVar3 = CONCAT31(extraout_var,bVar2);
    }
    else {
      if (iVar1 != 1) {
        if (iVar1 == 2) {
          uVar4 = FUN_01066520(param_1);
          return uVar4 & 0xffffff00;
        }
        break;
      }
      if (*(undefined **)(param_1 + 0xc) == &DAT_01510d07) break;
      *(undefined4 *)(param_1 + 0x18) = 2;
    }
  } while ((char)uVar3 != '\0');
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_01066d60 @ 0x01066d60 (SporeApp(V2).c:1971848) [global_type_by_use, vcall_this]
void FUN_01066d60(int param_1)
{
  uint uVar1;
  int *piVar2;
  void *this;
  char cVar3;
  
  uVar1 = FUN_00e01380(*(int *)(param_1 + 0x224));
  if ((char)uVar1 != '\0') {
    if (DAT_016e2234 != (int *)0x0) {
      (**(code **)(*DAT_016e2234 + 0x18))((void *)(DAT_016e2234));
    }
    piVar2 = (int *)FUN_00b3d230();
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), DAT_016e2234);
    FUN_00e01350(*(void **)(param_1 + 0x224),0);
    cVar3 = '\0';
    this = (void *)FUN_00b3d3e0();
    FUN_00dd8da0(this,cVar3);
    if (*(int **)(param_1 + 0x5c4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x5c4) + 0xc0))((void *)(*(int *)(param_1 + 0x5c4)), 0);
    }
  }
  return;
}

// FUN_01066dd0 @ 0x01066dd0 (SporeApp(V2).c:1971876) [vcall_this]
#undef DAT_016e2234
#define DAT_016e2234 (*(undefined4 *)GIMG(0x16e2234))
void FUN_01066dd0(int param_1)
{
  uint uVar1;
  int *piVar2;
  void *this;
  char cVar3;
  
  uVar1 = FUN_00e01380(*(int *)(param_1 + 0x224));
  if ((char)uVar1 == '\0') {
    piVar2 = (int *)FUN_00b3d230();
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), DAT_016e2234,1);
    FUN_00e01350(*(void **)(param_1 + 0x224),1);
    cVar3 = '\x01';
    this = (void *)FUN_00b3d3e0();
    FUN_00dd8da0(this,cVar3);
    if (*(int **)(param_1 + 0x5c4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x5c4) + 0xc0))((void *)(*(int *)(param_1 + 0x5c4)), 1);
    }
  }
  return;
}
#undef DAT_016e2234
#define DAT_016e2234 (*(int * *)GIMG(0x16e2234))

// FUN_01066e30 @ 0x01066e30 (SporeApp(V2).c:1971901) [ci_lift, frame, regvars, vcall_this]
void FUN_01066e30_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  undefined4 *puVar2;
  undefined4 unaff_retaddr;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  local_14 = 0.0;
  if (param_1 == 0) {
    param_1 = 0x30aa150;
    local_14 = -100.0;
  }
  else if (param_1 == 1) {
    param_1 = 0x30aa150;
    local_14 = 100.0;
  }
  piVar1 = FUN_00e012b0(*(void **)((int)this + 0x224),param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x34))((void *)(piVar1));
  uStack_10 = *puVar2;
  uStack_8 = puVar2[2];
  fStack_c = (float)puVar2[1] + local_14;
  fStack_4 = (float)puVar2[3] + local_14;
  (**(code **)(*piVar1 + 0x60))((void *)(piVar1), &uStack_10);
  FUN_00e01350(*(void **)((int)this + 0x224),unaff_retaddr);
  (**(code **)(*piVar1 + 4))((void *)(piVar1));
  return;
}
#undef local_14
#undef uStack_10
#undef fStack_c
#undef uStack_8
#undef fStack_4

// FUN_01066f20 @ 0x01066f20 (SporeApp(V2).c:1971943) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef _DAT_016e2230
#define _DAT_016e2230 (*(undefined4 *)GIMG(0x16e2230))
void FUN_01066f20_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x108);
  undefined4 stack0xffffff14;
  undefined4 stack0xffffff24;
  bool bVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  float *pfVar10;
  int unaff_EBX;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
  undefined **ppuVar15;
  int iVar16;
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define piStack_c0 GHIDRA_FVAR(int *, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b4 GHIDRA_FVAR(int *, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define auStack_80 GHIDRA_FARR(undefined4, [32], 0x80)
  
  fVar11 = FUN_00805080();
  if ((float10)_DAT_016e2230 <= fVar11) {
    iVar16 = 0;
    FUN_00b3d430();
    fVar2 = (float)FUN_00bbc670(iVar16);
    local_cc = fVar2;
    piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),-0x57f581bc);
    if (piVar3 != (int *)0x0) {
      if (fVar2 == -ghidra_nanf) {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
        return;
      }
      local_b8 = FUN_01021260();
      if (local_b8 != 0) {
        piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),-0x57f581bb);
        local_84 = piVar4;
        piVar5 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x4d90456);
        if ((piVar4 != (int *)0x0) && (piVar5 != (int *)0x0)) {
          local_b4 = piVar5;
          pfVar6 = (float *)(**(code **)(*piVar3 + 0x34))((void *)(piVar3));
          fStack_c8 = *pfVar6;
          fStack_c4 = pfVar6[1];
          piStack_c0 = (int *)ghidra_f2p(pfVar6[2]);
          fStack_bc = pfVar6[3];
          pfVar6 = (float *)(**(code **)(*piVar4 + 0x34))((void *)(piVar4));
          fStack_b0 = *pfVar6;
          fStack_ac = pfVar6[1];
          fStack_a8 = pfVar6[2];
          fStack_a4 = pfVar6[3];
          puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
          uStack_a0 = *puVar7;
          uStack_9c = puVar7[1];
          uStack_98 = puVar7[2];
          uStack_94 = puVar7[3];
          if ((int)local_cc < 1) {
            fVar2 = 0.6;
          }
          else {
            fVar2 = 1.0;
          }
          if (fVar2 != *(float *)((int)param_1 + 0x52c)) {
            iVar16 = 0;
            ppuVar15 = (undefined **)0x3f800000;
            fVar11 = FUN_00805080();
            fStack_100 = 2.469283e-38;
            SPUICreateWindowAnimationTargetScale(auStack_80,piVar3,(int)fVar2,(float)fVar11,ppuVar15,iVar16);
            FUN_007f8d10(*(void **)((int)param_1 + 0x568),(int)auStack_80,piVar3,0x5243cd6);
            *(float *)((int)param_1 + 0x52c) = fVar2;
            FUN_0059a1e0(auStack_80);
          }
          iVar16 = local_b8;
          fVar12 = FUN_00c70a20(local_b8);
          fVar13 = (float10)ghidra_p2f((void *)(piStack_c0));
          fVar11 = (float10)fStack_c8;
          fVar14 = FUN_00c709d0(iVar16);
          piVar3 = (int *)ghidra_f2p((float)(((float10)fStack_bc - (float10)fStack_c4) * ((float10)1 - fVar14)
                                 - ((float10)fStack_a4 - (float10)fStack_ac) * (float10)0.5));
          fVar2 = (float)((float10)(float)((fVar13 - fVar11) * fVar12) -
                         ((float10)fStack_a8 - (float10)fStack_b0) * (float10)0.5);
          (**(code **)(*piVar4 + 100))((void *)(piVar4));
          (**(code **)(*piVar5 + 100))((void *)(piVar5));
          piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x5233980);
          piVar4 = (int *)FUN_005ca960(piVar4);
          piVar5 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x52339a8);
          piVar5 = (int *)FUN_005ca960(piVar5);
          piVar8 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x52339c0);
          piVar8 = (int *)FUN_005ca960(piVar8);
          fStack_100 = 2.4693704e-38;
          (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
          fStack_100 = (float)(uint)(1 < unaff_EBX);
          fStack_104 = 5.60519e-45;
          (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
          bVar1 = 2 < (int)fVar2;
          (**(code **)(*piVar8 + 0x28))((void *)(piVar8));
          piVar4 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
          iVar16 = *piVar4;
          uVar9 = FUN_01065ba0(param_1,1);
          (**(code **)(iVar16 + 0x5c))(uVar9);
          piVar4 = (int *)(**(code **)(*piVar5 + 0x10))((void *)(piVar5));
          iVar16 = *piVar4;
          uVar9 = FUN_01065ba0(param_1,2);
          (**(code **)(iVar16 + 0x5c))(uVar9);
          piVar4 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
          iVar16 = *piVar4;
          uVar9 = FUN_01065ba0(param_1,3);
          (**(code **)(iVar16 + 0x5c))(uVar9);
          iVar16 = EA_ArgScript_cParser_LineLocationInfo((int)fVar2);
          fStack_bc = 1.0;
          local_cc = 0.0;
          fStack_c4 = 0.0;
          piStack_c0 = (int *)0x0;
          fStack_104 = SQRT(-*(float *)(iVar16 + 0x1fd4) * -*(float *)(iVar16 + 0x1fd4) +
                            *(float *)(iVar16 + 0x1fd8) * *(float *)(iVar16 + 0x1fd8));
          if (fStack_104 <= 0.0) {
            (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
          }
          else {
            (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
            pfVar6 = &local_cc;
            pfVar10 = FUN_00436ce0(&fStack_104,(float *)&stack0xffffff24);
            FUN_006994a0((float *)&stack0xffffff14,pfVar10,pfVar6);
            fStack_104 = local_cc;
            fStack_100 = fStack_c8;
            FUN_00808230(piVar3,&fStack_104);
            FUN_00e2f5c0(piVar3,(float *)&DAT_015b9390);
          }
          (**(code **)(*piStack_c0 + 0x5c))((void *)(piStack_c0), *(undefined4 *)((int)param_1 + (uint)bVar1 * 4 + 0x558))
          ;
        }
      }
    }
  }
  return;
}
#undef fStack_104
#undef fStack_100
#undef local_cc
#undef fStack_c8
#undef fStack_c4
#undef piStack_c0
#undef fStack_bc
#undef local_b8
#undef local_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef uStack_a0
#undef uStack_9c
#undef uStack_98
#undef uStack_94
#undef local_84
#undef auStack_80
#undef _DAT_016e2230

// FUN_010673f0 @ 0x010673f0 (SporeApp(V2).c:1972100) [vcall_this]
undefined4 FUN_010673f0(void *this, void *param_1)
{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  void *this_00;
  void *pvVar4;
  int *piVar5;
  int *piVar6;
  float10 fVar7;
  
  iVar2 = FUN_00b3d4a0();
  uVar3 = FUN_00ae9390(iVar2);
  pvVar1 = param_1;
  if (((char)uVar3 == '\0') && (param_1 != (void *)0x0)) {
    iVar2 = FUN_00b8dab0((int)param_1);
    if (iVar2 == 5) {
      param_1 = (void *)0xffffffff;
      fVar7 = FUN_00c8c7f0(pvVar1,(int *)&param_1);
      if (param_1 != (void *)0xffffffff) {
        pvVar4 = param_1;
        this_00 = (void *)FUN_00b3d2a0();
        iVar2 = FUN_00ba9370(this_00,(uint)pvVar4);
        if (iVar2 == 0) {
          pvVar4 = param_1;
          iVar2 = FUN_00b8de30((int)pvVar1);
          FUN_00c8b820(iVar2,(int)pvVar4);
          goto LAB_01067465;
        }
      }
      if (0.0 < (float)fVar7) {
        piVar6 = (int *)((int)this + 0x5b4);
        if (*piVar6 == 0) {
          pvVar4 = (void *)DoAllocateBuckets_e68c90(0x50,&DAT_013f6b3c,0);
          if (pvVar4 == (void *)0x0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = FUN_00e06a10(pvVar4,0,0x3ffb28c,0x4d428c1,L"CivConversionBar",0x6722122);
          }
          FUN_00b5f950(piVar6,piVar5);
          FUN_00e066e0((void *)*piVar6,(int)pvVar1);
        }
        return 1;
      }
    }
  }
LAB_01067465: ;
  if (*(void **)((int)this + 0x5b4) != (void *)0x0) {
    FUN_00e06940(*(void **)((int)this + 0x5b4),'\x01');
    piVar6 = *(int **)((int)this + 0x5b4);
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x5b4) = 0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  return 0;
}

// FUN_01067510 @ 0x01067510 (SporeApp(V2).c:1972162) [code_label, vcall_this]
int FUN_01067510(void *this, uint param_1)
{
  extern uint LAB_0106762c();
  extern uint LAB_010676d6();
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  float10 fVar9;
  uint uVar10;
  int local_8;
  
  iVar8 = 0;
  local_8 = 0;
  bVar2 = false;
  bVar1 = false;
  iVar4 = FUN_00b3d4a0();
  uVar5 = FUN_00ae9390(iVar4);
  iVar4 = FUN_00b3d2a0();
  pvVar6 = (void *)FUN_00ba6490(iVar4);
  uVar3 = param_1;
  if (((char)uVar5 == '\0') && (param_1 != 0)) {
    iVar4 = FUN_00bb9ae0(param_1);
    if (iVar4 == 5) {
      iVar8 = *(int *)(uVar3 + 0x70);
      iVar4 = FUN_00b1fdb0(uVar3);
      uVar5 = FUN_01037d30(pvVar6,iVar8,iVar4);
      if ((char)uVar5 != '\0') {
        if (*(int *)((int)this + 0x5ac) == 0) {
          pvVar6 = (void *)DoAllocateBuckets_e68c90(0x50,&DAT_013f6b3c,0);
          if (pvVar6 == (void *)0x0) {
            piVar7 = (int *)0x0;
          }
          else {
            piVar7 = FUN_00e06a10(pvVar6,2,0x3ffb28c,0x4d428c1,L"CivConversionBar",0x6722122);
          }
          FUN_00b5f950((undefined4 *)((int)this + 0x5ac),piVar7);
          FUN_00e066d0(*(void **)((int)this + 0x5ac),uVar3);
        }
        bVar1 = true;
        local_8 = 1;
      }
      param_1 = 0xffffffff;
      fVar9 = FUN_00c8c5d0(uVar3,(int *)&param_1);
      if (param_1 == 0xffffffff) {
LAB_0106762c: ;
        if (0.0 < (float)fVar9) {
          if (*(int *)((int)this + 0x5b0) == 0) {
            pvVar6 = (void *)DoAllocateBuckets_e68c90(0x50,&DAT_013f6b3c,0);
            if (pvVar6 == (void *)0x0) {
              piVar7 = (int *)0x0;
            }
            else {
              piVar7 = FUN_00e06a10(pvVar6,0,0x3ffb28c,0x4d428c1,L"CivConversionBar",0x6722122);
            }
            FUN_00b5f950((undefined4 *)((int)this + 0x5b0),piVar7);
            FUN_00e066d0(*(void **)((int)this + 0x5b0),uVar3);
          }
          local_8 = local_8 + 1;
          bVar2 = true;
        }
      }
      else {
        uVar10 = param_1;
        pvVar6 = (void *)FUN_00b3d2a0();
        iVar8 = FUN_00ba9370(pvVar6,uVar10);
        if (iVar8 != 0) goto LAB_0106762c;
        FUN_00c8b820(uVar3,param_1);
      }
      iVar8 = local_8;
      if (bVar1) goto LAB_010676d6;
    }
  }
  if (*(void **)((int)this + 0x5ac) != (void *)0x0) {
    FUN_00e06940(*(void **)((int)this + 0x5ac),'\x01');
    piVar7 = *(int **)((int)this + 0x5ac);
    if (piVar7 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x5ac) = 0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
LAB_010676d6: ;
  if ((!bVar2) && (*(void **)((int)this + 0x5b0) != (void *)0x0)) {
    FUN_00e06940(*(void **)((int)this + 0x5b0),'\x01');
    piVar7 = *(int **)((int)this + 0x5b0);
    if (piVar7 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x5b0) = 0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  return iVar8;
}

// FUN_01067720 @ 0x01067720 (SporeApp(V2).c:1972260)
void FUN_01067720(void *this, void *param_1, int param_2, int param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  void *pvVar1;
  float10 fVar2;
  
  pvVar1 = param_1;
  if ((param_1 != (void *)0x0) && (*(int *)((int)this + 0x5b4) != 0)) {
    param_1 = (void *)0xffffffff;
    fVar2 = FUN_00c8c7f0(pvVar1,(int *)&param_1);
    FUN_00e06710(*(void **)((int)this + 0x5b4),(int)fVar2,(int)param_1);
    if (param_4 != '\0') {
      FUN_00e06d50(*(int *)((int)this + 0x5b4));
    }
    FUN_00e06730(*(void **)((int)this + 0x5b4),param_2,param_3);
  }
  return;
}

// FUN_010677b0 @ 0x010677b0 (SporeApp(V2).c:1972281)
void FUN_010677b0(void *this, double param_1_, int param_2, double param_3_, int param_4_)
{
  float param_1 = (float)param_1_;
  float param_3 = (float)param_3_;
  char param_4 = (char)param_4_;
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  fVar1 = param_1;
  if (param_1 != 0.0) {
    iVar4 = 0;
    if (*(int *)((int)this + 0x5ac) != 0) {
      iVar4 = FUN_00b3d2a0();
      iVar2 = FUN_00ba6490(iVar4);
      iVar4 = *(int *)((int)fVar1 + 0x70);
      iVar3 = FUN_00b1fdb0((int)fVar1);
      fVar5 = FUN_01037dd0(iVar2,iVar4,iVar3);
      param_1 = (float)fVar5;
      FUN_00e06710(*(void **)((int)this + 0x5ac),(int)fVar5,-1);
      FUN_00e06730(*(void **)((int)this + 0x5ac),param_2,(int)param_3);
      if (param_4 != '\0') {
        FUN_00e06d50(*(int *)((int)this + 0x5ac));
      }
      iVar4 = 1;
    }
    if (*(int *)((int)this + 0x5b0) != 0) {
      param_1 = -ghidra_nanf;
      fVar5 = FUN_00c8c5d0((int)fVar1,(int *)&param_1);
      FUN_00e06710(*(void **)((int)this + 0x5b0),(int)fVar5,(int)param_1);
      if (param_4 != '\0') {
        FUN_00e06d50(*(int *)((int)this + 0x5b0));
      }
      param_3 = (float)iVar4 * 25.0 + param_3;
      FUN_00e06730(*(void **)((int)this + 0x5b0),param_2,(int)param_3);
    }
  }
  return;
}

// FUN_01067aa0 @ 0x01067aa0 (SporeApp(V2).c:1972405) [vcall_this]
void FUN_01067aa0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  
  if (param_1 <= 0.15) {
    param_1 = 0.15;
  }
  if (1.0 <= param_1) {
    param_1 = 1.0;
  }
  piVar1 = FUN_00e012b0(*(void **)((int)this + 0x224),0x341ba47);
  piVar2 = FUN_00e012b0(*(void **)((int)this + 0x224),0x341ba3b);
  if ((piVar1 != (int *)0x0) && (piVar2 != (int *)0x0)) {
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x34))((void *)(piVar1));
    (**(code **)(*piVar2 + 0x68))((void *)(piVar2), (pfVar3[2] - *pfVar3) * param_1,pfVar3[3] - pfVar3[1]);
  }
  return;
}

// FUN_01067e60 @ 0x01067e60 (SporeApp(V2).c:1972570)
undefined4 FUN_01067e60(int param_1)
{
  return *(undefined4 *)(param_1 + 0x31c);
}

// FUN_01067e70 @ 0x01067e70 (SporeApp(V2).c:1972578) [frame]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_01067e70(void *this, undefined4 param_1, uint *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  float *pfVar4;
  undefined4 uVar5;
  uint *puVar6;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  puVar6 = param_2;
  pvVar3 = (void *)FUN_00401090();
  pvVar3 = FUN_004df550(pvVar3,puVar6);
  iVar2 = DAT_016e0d08;
  if (pvVar3 != (void *)0x0) {
    local_c[0] = *param_2;
    local_c[2] = param_2[2];
    puVar6 = local_c;
    local_c[1] = 0x2f7d0004;
    *(undefined4 *)(DAT_016e0d08 + 0x14) = 0;
    *(void **)(iVar2 + 0x24) = pvVar3;
    uVar1 = *(undefined4 *)((int)pvVar3 + 0x51c);
    uVar5 = 0;
    pfVar4 = (float *)SP_cString_c_str((int)this + 0x478);
    SP_cSPUISpace_SetToolTip(this,param_1,uVar1,pfVar4,uVar5,(int)puVar6);
  }
  return;
}
#undef local_c
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_01067ef0 @ 0x01067ef0 (SporeApp(V2).c:1972610) [vcall_this]
int FUN_01067ef0(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = (*(int *)((int)this + 0x534) - *(int *)((int)this + 0x530)) / 0x28;
  iVar5 = 0;
  if (0 < iVar2) {
    iVar4 = 0;
    do {
      piVar1 = *(int **)(*(int *)((int)this + 0x530) + iVar4);
      if (piVar1 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
        if (iVar3 == param_1) {
          return *(int *)((int)this + 0x530) + iVar5 * 0x28;
        }
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x28;
    } while (iVar5 < iVar2);
  }
  return 0;
}

// FUN_01067fb0 @ 0x01067fb0 (SporeApp(V2).c:1972664) [vcall_this]
undefined1 FUN_01067fb0(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  
  piVar1 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x4359752);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
  }
  piVar2 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x58d9b3e0);
  piVar3 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x52c2948);
  uVar4 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  if ((uVar4 & 4) != 0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    uVar4 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    if ((uVar4 & 2) != 0) {
      uVar6 = 1;
      goto LAB_0106802c;
    }
  }
  uVar6 = 0;
LAB_0106802c: ;
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,uVar6);
  iVar5 = FUN_010212a0();
  if ((iVar5 == 0) || (uVar7 = 1, (*(uint *)(iVar5 + 0x2c) & 0x800) == 0)) {
    uVar7 = 0;
  }
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,uVar7);
  return uVar6;
}

// FUN_01068080 @ 0x01068080 (SporeApp(V2).c:1972706) [vcall_this]
char FUN_01068080(int param_1)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
  
  piVar1 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x562a141);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
  }
  piVar2 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x34c963f);
  uVar3 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  if ((uVar3 & 4) != 0) {
    piVar4 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    uVar3 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
    if ((uVar3 & 1) != 0) {
      cVar7 = '\x01';
      goto LAB_010680ea;
    }
  }
  cVar7 = '\0';
LAB_010680ea: ;
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,cVar7);
  iVar6 = param_1 + 0x210;
  if (cVar7 == '\0') {
    iVar6 = param_1 + 0x1fc;
  }
  uVar5 = SP_cString_c_str(iVar6);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1), uVar5,0xffffffff,1);
  FUN_00806de0(piVar1,(char)uVar5);
  return cVar7;
}

// FUN_01068140 @ 0x01068140 (SporeApp(V2).c:1972749) [vcall_this]
uint FUN_01068140(int param_1)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 uVar6;
  undefined4 uStack_4;
  
  piVar1 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x453ef531);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
  }
  piVar2 = FUN_00e012b0(*(void **)(param_1 + 0x224),0x5d42af0);
  uVar3 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  uVar6 = (undefined1)(uVar3 >> 2);
  GHIDRA_PART(uint3, uStack_4, 1) = (undefined3)((uint)param_1 >> 8);
  uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),uVar6) & 0xffffff01;
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,uStack_4);
  iVar5 = param_1 + 0x210;
  if ((uVar3 >> 2 & 1) == 0) {
    iVar5 = param_1 + 0x1fc;
  }
  uVar4 = SP_cString_c_str(iVar5);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1), uVar4,0xffffffff,1);
  uVar4 = FUN_00806de0(piVar1,(char)uVar4);
  return CONCAT31((int3)((uint)uVar4 >> 8),uVar6) & 0xffffff01;
}

// FUN_01068800 @ 0x01068800 (SporeApp(V2).c:1973199) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_01068800_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0xffffffd8;
  int *piVar1;
  float *pfVar2;
  void *this;
  undefined4 uVar3;
  int iVar4;
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined1 *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined2 *, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  iStack_38 = (param_2 + 0x1c2245) * 0x10;
  uStack_34 = 1;
  uStack_3c = 0x1068827;
  piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
  uStack_3c = 1;
  puStack_40 = (undefined2 *)0x1;
  puStack_44 = (undefined *)0x1068834;
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  iVar4 = param_2 * 0x10;
  puStack_44 = (undefined *)0x1;
  puStack_48 = (undefined *)(iVar4 + 0x1c22451);
  puStack_4c = (undefined1 *)0x106884c;
  piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
  puStack_4c = &stack0xffffffd8;
  uStack_50 = 0x1068878;
  (**(code **)(*piStack_c + 0xb8))((void *)(piStack_c));
  (**(code **)(*piVar1 + 0x80))((void *)(piVar1));
  piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), iVar4 + 0x1c22452,1);
  if (piVar1 != (int *)0x0) {
    puStack_48 = &_Src_01667bac;
    puStack_44 = &_Src_01667bac;
    puStack_40 = &DAT_01667bae;
    (**(code **)(*piStack_c + 200))((void *)(piStack_c), &puStack_48);
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), puStack_4c);
    if ((2 < (int)((int)puStack_40 - (int)puStack_48 & 0xfffffffeU)) &&
       (puStack_48 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_48);
    }
  }
  piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), iVar4 + 0x1c22454,1);
  if (piVar1 != (int *)0x0) {
    pfVar2 = (float *)FUN_00c45ca0(piStack_c,&uStack_50);
    FUN_00e2f5c0(piVar1,pfVar2);
    this = (void *)FUN_00feb9f0();
    uVar3 = FUN_00febf80(this,(int)piStack_c);
    (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), uVar3);
  }
  if ((2 < (int)(iStack_38 - (int)puStack_40 & 0xfffffffeU)) && (puStack_40 != (undefined2 *)0x0)) {
    FUN_00f47380((int)puStack_40);
  }
  return;
}
#undef uStack_50
#undef puStack_4c
#undef puStack_48
#undef puStack_44
#undef puStack_40
#undef uStack_3c
#undef iStack_38
#undef uStack_34
#undef piStack_c

// FUN_01068970 @ 0x01068970 (SporeApp(V2).c:1973262) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
uint FUN_01068970_ghidra(void *param_1, uint param_2, int param_3)
{
  GHIDRA_FRAME(0x60);
  uint in_EAX;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  uint *puVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int *unaff_EBX;
  void *unaff_EBP;
  int iVar10;
  char cVar11;
#define pvStack_5c GHIDRA_FVAR(void *, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(uint, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
  int *piVar12;
  int *piVar13;
#define pvStack_30 GHIDRA_FVAR(void *, 0x30)
  void *pvVar14;
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  if (4 < param_2) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = FUN_00b8d970(param_3);
  if ((char)uVar1 == '\0') {
    uVar1 = *(uint *)(param_3 + 0x28);
    switch(uVar1) {
    case 2: ;
    case 3: ;
    case 4: ;
    case 5: ;
      iVar10 = param_3;
      FUN_00b3d430();
      FUN_00bbc670(iVar10);
      FUN_00b8dac0(param_3);
      piVar2 = cSPUILayout_FindWindowByID(param_1,(param_2 + 0x684bc0) * 0x10,'\x01');
      uVar1 = 0;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
        iVar10 = param_2 * 0x10;
        uStack_3c = 0x1068a5c;
        piVar3 = cSPUILayout_FindWindowByID(param_1,iVar10 + 0x684bc01,'\x01');
        uStack_3c = 0x1068a72;
        cSPUILayout_FindWindowByID(param_1,iVar10 + 0x684bc02,'\x01');
        uStack_3c = 0x1068a86;
        piVar2 = cSPUILayout_FindWindowByID(param_1,iVar10 + 0x684bc03,'\x01');
        uStack_3c = 0x1068a98;
        cSPUILayout_FindWindowByID(param_1,iVar10 + 0x684bc07,'\x01');
        piVar13 = (int *)0x0;
        piVar12 = (int *)&DAT_00000001;
        uStack_3c = 0x1068aaa;
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
        uStack_3c = 0;
        iStack_40 = 1;
        iStack_44 = 0x1068ab9;
        (**(code **)(*piStack_c + 0x7c))((void *)(piStack_c));
        iStack_44 = 0;
        uStack_48 = 1;
        uStack_4c = 0x1068ac6;
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
        uStack_4c = 0;
        piStack_50 = (int *)&DAT_00000001;
        uStack_54 = 0x1068ad5;
        (**(code **)(*piVar13 + 0x7c))((void *)(piVar13));
        if (((iStack_40 != 0) && (piVar2 = unaff_EBX, iStack_40 != 1)) &&
           (piVar2 = (int *)0x0, iStack_40 == 2)) {
          piVar2 = piVar12;
        }
        uStack_54 = 1;
        uStack_58 = 1;
        pvStack_5c = (void *)0x1068b05;
        pvVar14 = unaff_EBP;
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
        pvStack_5c = pvVar14;
        pvVar14 = pvStack_5c;
        (**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
        piVar2 = cSPUILayout_FindWindowByID(param_1,iVar10 + 0x684bc05,'\x01');
        iVar4 = FUN_00b8dab0((int)pvVar14);
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0 < iVar4);
        pvVar5 = (void *)FUN_01021370();
        if (pvVar5 == pvVar14) {
          FUN_00e2f5c0(piVar2,(float *)&DAT_015b9124);
        }
        else {
          cVar11 = '\0';
          iVar4 = FUN_01021300();
          uVar6 = FUN_00c70150((int)pvVar14,iVar4,cVar11);
          if ((char)uVar6 == '\0') {
            pfVar8 = (float *)FUN_00e2eba0((int)pvVar14);
            FUN_00e2f5c0(piVar2,pfVar8);
          }
          else {
            FUN_00e2f5c0(piVar2,(float *)&DAT_015b9118);
          }
        }
        iVar4 = FUN_00b8dab0((int)pvVar14);
        if (iVar4 < 2) {
          pvStack_30 = (void *)0x0;
        }
        else {
          puVar7 = (uint *)FUN_00b8e090((int)pvVar14);
          pvVar5 = (void *)FUN_00401090();
          pvStack_30 = FUN_004df550(pvVar5,puVar7);
        }
        piVar2 = cSPUILayout_FindWindowByID(param_1,iVar10 + 0x684bc04,'\x01');
        piVar3 = cSPUILayout_FindWindowByID(param_1,iVar10 + 0x684bc06,'\x01');
        if (pvStack_30 != (void *)0x0) {
          pfVar8 = (float *)FUN_01065f00(&uStack_48,(int)pvVar14);
          FUN_00e2f5c0(piVar2,pfVar8);
        }
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,pvStack_30 != (void *)0x0);
        puVar9 = (undefined4 *)FUN_00ecdba0((int)pvVar14);
        piVar2 = (int *)*puVar9;
        (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
        iVar10 = FUN_00b8dab0((int)pvVar14);
        pvVar5 = (void *)CONCAT31((int3)((uint)iVar10 >> 8),0 < iVar10);
        if (((0 < iVar10) &&
            (FUN_00b8dd60(pvVar14,&pvStack_5c), pvVar5 = pvStack_5c,
            pvStack_5c != (void *)0x6334d0ad)) && (pvStack_5c != (void *)0x4f3d572f)) {
          iStack_44 = 0;
          uStack_48 = 0;
          piVar3 = (int *)PropertyManager();
          iVar10 = *piVar3;
          puVar9 = (undefined4 *)FUN_00b8dad0((int)pvVar14);
          piVar3 = FUN_00a16f40(&iStack_44);
          (**(code **)(iVar10 + 0x2c))(*puVar9,0x34d97fa,piVar3);
          pvVar5 = (void *)FUN_004af210(piStack_50,0x58cbb75,&uStack_54);
          if ((char)pvVar5 != '\0') {
            (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), uStack_54 | 0xff000000);
            pvVar5 = (void *)(**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
          }
          if (piStack_50 != (int *)0x0) {
            pvVar5 = (void *)(**(code **)(*piStack_50 + 4))((void *)(piStack_50));
          }
        }
        return CONCAT31((int3)((uint)pvVar5 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}
#undef pvStack_5c
#undef uStack_58
#undef uStack_54
#undef piStack_50
#undef uStack_4c
#undef uStack_48
#undef iStack_44
#undef iStack_40
#undef uStack_3c
#undef pvStack_30
#undef piStack_c

// FUN_010691e0 @ 0x010691e0 (SporeApp(V2).c:1973588) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_010691e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x80);
  extern undefined4 _DAT_00000001;
  undefined4 stack0xffffffb4;
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  void *this;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  float fVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *unaff_ESI;
#define piStack_7c GHIDRA_FVAR(int *, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined4 *, 0x60)
  int *piVar12;
  
  iVar2 = FUN_00b3d4a0();
  uVar3 = FUN_00ae9390(iVar2);
  if ((char)uVar3 == '\0') {
    iVar2 = 0;
    this = (void *)FUN_00b3d3f0();
    uVar4 = FUN_00e18c70(this,iVar2);
    if ((char)uVar4 == '\0') {
      iVar2 = FUN_00b3d230();
      bVar1 = FUN_00b5ca60(iVar2);
      if (!bVar1) {
        iVar2 = FUN_00b3d4d0();
        if ((*(int *)(iVar2 + 0x2c) != 1) && (*(int *)(iVar2 + 0x2c) != 2)) {
          piVar5 = (int *)WindowManager();
          iVar2 = (**(code **)(*piVar5 + 0x84))((void *)(piVar5));
          if (iVar2 == 0) {
            iVar2 = (**(code **)(**(int **)(param_1 + 0x59c) + 0xf0))((void *)(*(int *)(param_1 + 0x59c)));
            if (iVar2 != 0) {
              FUN_00b3d470();
              iVar2 = FUN_01036e20();
              if (iVar2 == 0) {
                if ((*(int *)(param_1 + 0x588) != 0) && (*(int *)(param_1 + 0x590) != 0)) {
                  iVar2 = (**(code **)(**(int **)(param_1 + 0x59c) + 0x10))((void *)(*(int *)(param_1 + 0x59c)));
                  if (iVar2 != 0) {
                    piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x59c) + 0x10))((void *)(*(int *)(param_1 + 0x59c)));
                    (**(code **)(*piVar5 + 0xdc))((void *)(piVar5));
                  }
                  iVar2 = (**(code **)(**(int **)(param_1 + 0x598) + 0x10))((void *)(*(int *)(param_1 + 0x598)));
                  if (iVar2 != 0) {
                    piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x598) + 0x10))((void *)(*(int *)(param_1 + 0x598)));
                    (**(code **)(*piVar5 + 0xdc))((void *)(piVar5));
                  }
                  FUN_008074a0(*(int **)(param_1 + 0x590));
                  piVar5 = *(int **)(param_1 + 0x590);
                  if (piVar5 != (int *)0x0) {
                    *(undefined4 *)(param_1 + 0x590) = 0;
                    (**(code **)(*piVar5 + 4))((void *)(piVar5));
                  }
                  piVar5 = *(int **)(param_1 + 0x588);
                  if (piVar5 != (int *)0x0) {
                    *(undefined4 *)(param_1 + 0x588) = 0;
                    (**(code **)(*piVar5 + 4))((void *)(piVar5));
                  }
                }
                piVar5 = *(int **)(param_1 + 0x588);
                if (piVar5 != (int *)0x0) {
                  *(undefined4 *)(param_1 + 0x588) = 0;
                  (**(code **)(*piVar5 + 4))((void *)(piVar5));
                }
              }
              else {
                piVar5 = (int *)SP_Renderer();
                (**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
                if ((int *)(iVar2 + 0xd4) == *(int **)(param_1 + 0x588)) {
                  puStack_60 = (undefined4 *)0x106961a;
                  FUN_00809370(*(int **)(param_1 + 0x590));
                }
                else {
                  FUN_00b5f950((undefined4 *)(param_1 + 0x588),(int *)(iVar2 + 0xd4));
                  piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x59c) + 0xf0))((void *)(*(int *)(param_1 + 0x59c)));
                  piVar12 = (int *)0x1c22519;
                  puStack_60 = (undefined4 *)0x106931f;
                  piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x59c) + 0xf0))((void *)(*(int *)(param_1 + 0x59c)));
                  puStack_60 = (undefined4 *)0x1;
                  uStack_64 = 0x4cad958;
                  uStack_68 = 0x1069338;
                  piVar7 = (int *)(**(code **)(**(int **)(param_1 + 0x59c) + 0xf0))((void *)(*(int *)(param_1 + 0x59c)));
                  uStack_68 = 1;
                  uStack_6c = 0x1c22518;
                  uStack_70 = 0x1069351;
                  piVar8 = (int *)(**(code **)(**(int **)(param_1 + 0x59c) + 0xf0))((void *)(*(int *)(param_1 + 0x59c)));
                  uStack_70 = 1;
                  uStack_74 = 0x5e62728;
                  uStack_78 = 0x106936c;
                  fVar9 = (float)(**(code **)(**(int **)(param_1 + 0x59c) + 0xf0))((void *)(*(int *)(param_1 + 0x59c)));
                  uStack_78 = 1;
                  piStack_7c = (int *)0x6270638;
                  piVar10 = (int *)(**(code **)(**(int **)(param_1 + 0x59c) + 0xf0))((void *)(*(int *)(param_1 + 0x59c)));
                  if (piVar5 != (int *)0x0) {
                    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
                  }
                  if (piVar6 != (int *)0x0) {
                    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
                  }
                  if (piVar7 != (int *)0x0) {
                    piStack_7c = (int *)0x0;
                    (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1);
                  }
                  if (piVar12 != (int *)0x0) {
                    piStack_7c = (int *)0x0;
                    (**(code **)(*piVar12 + 0x7c))((void *)(piVar12), 1);
                  }
                  piStack_7c = (int *)0x0;
                  (**(code **)(_DAT_00000001 + 0x7c))(1);
                  if (piVar10 != (int *)0x0) {
                    piStack_7c = (int *)0x0;
                    (**(code **)(*piVar10 + 0x7c))((void *)(piVar10), 1);
                  }
                  piStack_7c = (int *)0x1069402;
                  puVar11 = (undefined4 *)FUN_00c707e0((int)fVar9);
                  piStack_7c = (int *)*puVar11;
                  (**(code **)(*piVar8 + 0x80))((void *)(piVar8));
                  (**(code **)(**(int **)(param_1 + 0x59c) + 0x34))((void *)(*(int *)(param_1 + 0x59c)));
                  (**(code **)(**(int **)(param_1 + 0x59c) + 0x60))((void *)(*(int *)(param_1 + 0x59c)), &stack0xffffffb4);
                  (**(code **)(**(int **)(param_1 + 0x59c) + 100))((void *)(*(int *)(param_1 + 0x59c)), 0,0);
                  piVar5 = (int *)(param_1 + 0x590);
                  if (*(int *)(param_1 + 0x590) != 0) {
                    iVar2 = (**(code **)(**(int **)(param_1 + 0x59c) + 0x10))((void *)(*(int *)(param_1 + 0x59c)));
                    if (iVar2 != 0) {
                      piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x59c) + 0x10))((void *)(*(int *)(param_1 + 0x59c)));
                      (**(code **)(*piVar6 + 0xdc))((void *)(piVar6), *(undefined4 *)(param_1 + 0x59c));
                    }
                    iVar2 = (**(code **)(**(int **)(param_1 + 0x598) + 0x10))((void *)(*(int *)(param_1 + 0x598)));
                    if (iVar2 != 0) {
                      piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x598) + 0x10))((void *)(*(int *)(param_1 + 0x598)));
                      (**(code **)(*piVar6 + 0xdc))((void *)(piVar6), *(undefined4 *)(param_1 + 0x598));
                    }
                    FUN_008074a0((int *)*piVar5);
                    piVar6 = (int *)*piVar5;
                    if (piVar6 != (int *)0x0) {
                      *piVar5 = 0;
                      (**(code **)(*piVar6 + 4))((void *)(piVar6));
                    }
                  }
                  piStack_7c = (int *)0x0;
                  puStack_60 = (undefined4 *)ghidra_f2p((fVar9 - 1.4013e-45));
                  FUN_00a16f40((int *)&piStack_7c);
                  piVar6 = FUN_008093b0(L"RolloverFrameGeneric",uStack_74,uStack_78,puStack_60);
                  FUN_00b5f950(piVar5,piVar6);
                  iVar2 = (**(code **)(**(int **)(param_1 + 0x59c) + 0x10))((void *)(*(int *)(param_1 + 0x59c)));
                  if (iVar2 != 0) {
                    piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x59c) + 0x10))((void *)(*(int *)(param_1 + 0x59c)));
                    (**(code **)(*piVar5 + 0xdc))((void *)(piVar5), *(undefined4 *)(param_1 + 0x59c));
                  }
                  (**(code **)(*piStack_7c + 0xd8))((void *)(piStack_7c), *(undefined4 *)(param_1 + 0x59c));
                  if (unaff_ESI != (int *)0x0) {
                    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
                  }
                }
              }
            }
            if (*(int **)(param_1 + 0x59c) == (int *)0x0) {
              return;
            }
            (**(code **)(**(int **)(param_1 + 0x59c) + 0x7c))((void *)(*(int *)(param_1 + 0x59c)));
            return;
          }
        }
      }
    }
  }
  (**(code **)(**(int **)(param_1 + 0x59c) + 0x7c))((void *)(*(int *)(param_1 + 0x59c)));
  iVar2 = (**(code **)(**(int **)(param_1 + 0x59c) + 0x10))((void *)(*(int *)(param_1 + 0x59c)));
  if (iVar2 != 0) {
    piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x59c) + 0x10))((void *)(*(int *)(param_1 + 0x59c)));
    (**(code **)(*piVar5 + 0xdc))((void *)(piVar5));
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x598) + 0x10))((void *)(*(int *)(param_1 + 0x598)));
  if (iVar2 != 0) {
    piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x598) + 0x10))((void *)(*(int *)(param_1 + 0x598)));
    (**(code **)(*piVar5 + 0xdc))((void *)(piVar5));
  }
  FUN_008074a0(*(int **)(param_1 + 0x590));
  piVar5 = *(int **)(param_1 + 0x590);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x590) = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piVar5 = *(int **)(param_1 + 0x588);
  if (piVar5 == (int *)0x0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x588) = 0;
                    // WARNING: Could not recover jumptable at 0x010697ac. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar5 + 4))((void *)(piVar5));
  return;
}
#undef piStack_7c
#undef uStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef puStack_60

// FUN_01069aa0 @ 0x01069aa0 (SporeApp(V2).c:1973913) [ci_lift, code_label, frame, reloc_const, unknown_ret, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
undefined4 FUN_01069aa0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01069def();
  void *pvVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float fVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  float10 fVar14;
  float fVar15;
  char cVar16;
  float fVar17;
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define local_10 GHIDRA_FARR(float, [2], 0x10)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  GetMainWindowArea(local_10);
  local_30 = (int *)ghidra_f2p(((local_8 - local_10[0]) * 0.5 + 5.0));
  uVar4 = FUN_01021240();
  iVar5 = FUN_01067510(param_1,uVar4);
  piVar6 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x65680f8);
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0 < iVar5);
    iStack_48 = 0;
    cVar2 = '\0';
    fVar17 = 10.0;
    if (0 < iVar5) {
      pfVar7 = (float *)(**(code **)(*piVar6 + 0x34))((void *)(piVar6));
      fStack_28 = *pfVar7;
      fStack_24 = pfVar7[1];
      fStack_20 = pfVar7[2];
      fStack_1c = pfVar7[3];
      local_30 = (int *)ghidra_f2p(((local_10[0] - fStack_18) * 0.5 - (fStack_20 - fStack_28) * 0.5));
      (**(code **)(*piVar6 + 100))((void *)(piVar6), local_30,0);
      puVar8 = (undefined4 *)(**(code **)(*piVar6 + 0x34))((void *)(piVar6));
      local_30 = (int *)*puVar8;
      uStack_2c = puVar8[1];
      fStack_28 = (float)puVar8[2];
      fStack_24 = (float)iVar5 * 25.0 + 49.0;
      (**(code **)(*piVar6 + 0x60))((void *)(piVar6), &local_30);
      cVar16 = '\0';
      fVar15 = 13.0;
      iVar5 = iStack_38;
      fVar9 = (float)FUN_01021240();
      FUN_010677b0(param_1,fVar9,iVar5,fVar15,cVar16);
      piVar6 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x6567050);
      if (piVar6 != (int *)0x0) {
        if ((*(int *)((int)param_1 + 0x5ac) == 0) ||
           (uVar10 = FUN_00e06970(*(int *)((int)param_1 + 0x5ac)), (char)uVar10 == '\0')) {
          uVar10 = 0;
        }
        else {
          uVar10 = 1;
        }
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,uVar10);
        if ((*(int *)((int)param_1 + 0x5ac) != 0) &&
           (uVar10 = FUN_00e06970(*(int *)((int)param_1 + 0x5ac)), (char)uVar10 != '\0')) {
          puVar8 = (undefined4 *)(**(code **)(*piVar6 + 0x34))((void *)(piVar6));
          (**(code **)(*piVar6 + 100))((void *)(piVar6), *puVar8,0x41200000);
          fVar17 = 35.0;
        }
      }
      piVar6 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x6567051);
      if (piVar6 != (int *)0x0) {
        if ((*(int *)((int)param_1 + 0x5b0) == 0) ||
           (uVar10 = FUN_00e06970(*(int *)((int)param_1 + 0x5b0)), (char)uVar10 == '\0')) {
          uVar10 = 0;
        }
        else {
          uVar10 = 1;
        }
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,uVar10);
      }
      if ((*(int *)((int)param_1 + 0x5b0) != 0) &&
         (uVar10 = FUN_00e06970(*(int *)((int)param_1 + 0x5b0)), (char)uVar10 != '\0')) {
        if (piVar6 != (int *)0x0) {
          puVar8 = (undefined4 *)(**(code **)(*piVar6 + 0x34))((void *)(piVar6));
          (**(code **)(*piVar6 + 100))((void *)(piVar6), *puVar8,fVar17);
          fVar17 = fVar17 + 25.0;
        }
        iVar5 = FUN_01021240();
        local_30 = FUN_00bba790(iVar5);
        iVar5 = local_30[1] - *local_30 >> 2;
        cVar2 = '\x01';
        iStack_38 = 0;
        if (0 < iVar5) {
          do {
            iVar12 = iStack_38;
            pvVar1 = *(void **)(*local_30 + iStack_38 * 4);
            if ((((*(int *)((int)pvVar1 + 0x28) != 1) && (*(int *)((int)pvVar1 + 0x28) != 0)) &&
                (uVar4 = FUN_00b8d970((int)pvVar1), (char)uVar4 == '\0')) &&
               (iVar11 = FUN_00b8dab0((int)pvVar1), iVar11 == 5)) {
              if (iStack_48 < 5) {
                piVar6 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),(&DAT_0149c148)[iStack_48]);
                iVar12 = FUN_00deced0(piVar6);
                if (piVar6 == (int *)0x0) {
LAB_01069def: ;
                  bVar3 = false;
                }
                else {
                  uVar4 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6));
                  bVar3 = true;
                  if ((uVar4 & 1) == 0) goto LAB_01069def;
                }
                if ((piVar6 != (int *)0x0) && (!bVar3)) {
                  (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,1);
                }
                iStack_3c = -1;
                fVar14 = FUN_00c8c7f0(pvVar1,&iStack_3c);
                if ((fVar14 < (float10)100.0) || (iVar11 = FUN_01021090(), iStack_3c != iVar11)) {
                  iVar11 = (**(code **)(*(int *)(iVar12 + 0x20c) + 0x18))((void *)(iVar12 + 0x20c));
                  if ((iVar11 != 0) || (!bVar3)) {
                    *(void **)(DAT_016e0d08 + 0xc) = pvVar1;
                    uVar10 = SP_cString_c_str((int)param_1 + 0xf8);
                    FUN_00806de0(piVar6,(char)uVar10);
                    (**(code **)(*(int *)(iVar12 + 0x20c) + 0x14))((void *)(iVar12 + 0x20c), 0);
                  }
                  cVar2 = '\0';
                }
                else {
                  iVar11 = (**(code **)(*(int *)(iVar12 + 0x20c) + 0x18))((void *)(iVar12 + 0x20c));
                  if ((iVar11 != 1) || (!bVar3)) {
                    *(void **)(DAT_016e0d08 + 0xc) = pvVar1;
                    uVar10 = SP_cString_c_str((int)param_1 + 0xe4);
                    FUN_00806de0(piVar6,(char)uVar10);
                    (**(code **)(*(int *)(iVar12 + 0x20c) + 0x14))((void *)(iVar12 + 0x20c), 1);
                  }
                }
              }
              iStack_48 = iStack_48 + 1;
              iVar12 = iStack_38;
            }
            iStack_38 = iVar12 + 1;
          } while (iStack_38 < iVar5);
        }
        piVar6 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x65b9b00);
        if (piVar6 != (int *)0x0) {
          iVar5 = (**(code **)(*piVar6 + 0x34))((void *)(piVar6));
          (**(code **)(*piVar6 + 100))
                    ((void *)(piVar6), (float)(5 - iStack_48) * 16.5 + 27.0,*(undefined4 *)(iVar5 + 4));
        }
      }
    }
    piVar6 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x65680e8);
    if ((piVar6 != (int *)0x0) && ((**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,cVar2), cVar2 != '\0')) {
      puVar8 = (undefined4 *)(**(code **)(*piVar6 + 0x34))((void *)(piVar6));
      (**(code **)(*piVar6 + 100))((void *)(piVar6), *puVar8,fVar17 + 5.0);
    }
    piVar6 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x65ce2da);
    if (piVar6 != (int *)0x0) {
      iVar5 = FUN_00b3d2a0();
      iVar12 = FUN_00ba6490(iVar5);
      iVar5 = FUN_01021240();
      iVar5 = *(int *)(iVar5 + 0x70);
      iVar11 = FUN_01021240();
      iVar11 = FUN_00b1fdb0(iVar11);
      fVar14 = FUN_01037dd0(iVar12,iVar5,iVar11);
      local_30 = (int *)ghidra_f2p((float)fVar14);
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,(float10)100.0 <= fVar14);
      if (100.0 <= ghidra_p2f((void *)(local_30))) {
        puVar8 = (undefined4 *)(**(code **)(*piVar6 + 0x34))((void *)(piVar6));
        (**(code **)(*piVar6 + 100))((void *)(piVar6), *puVar8,fVar17 + 5.0);
      }
    }
    if (iStack_48 < 5) {
      piVar6 = &DAT_0149c148 + iStack_48;
      do {
        piVar13 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),*piVar6);
        if (piVar13 != (int *)0x0) {
          (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 1,0);
        }
        piVar6 = piVar6 + 1;
      } while ((int)piVar6 < ((int)GIMG(0x149c15c)));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_48
#undef iStack_3c
#undef iStack_38
#undef local_30
#undef uStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef local_10
#undef local_8
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_0106a0a0 @ 0x0106a0a0 (SporeApp(V2).c:1974110) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_0106a0a0_ghidra(void *this, undefined4 param_1)
{
  undefined4 stack0xffffffe0;
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  uint unaff_EBP;
  char unaff_DI;
  int unaff_retaddr;
  uint uVar7;
  int iStack_4;
  
  iVar2 = FUN_00b3d230();
  bVar1 = FUN_00b5ca60(iVar2);
  (**(code **)(**(int **)((int)this + 0x598) + 0xf0))((void *)(*(int *)((int)this + 0x598)), 0x1c22446,1);
  iVar2 = 0;
  uVar7 = unaff_EBP & 0xffffff00;
  if (!bVar1) {
    FUN_00feb9f0();
    piVar3 = (int *)FUN_00fedd50();
    piVar6 = (int *)*piVar3;
    piVar3 = (int *)piVar3[1];
    if (piVar6 != piVar3) {
      do {
        iVar4 = *piVar6;
        bVar1 = FUN_00c44c80(iVar4);
        if ((((bVar1) && (*(int *)(iVar4 + 0x17c) == 0)) &&
            (iVar4 = FUN_00c45ce0(iVar4), iVar4 != 0)) &&
           ((((unaff_retaddr != 0 && (unaff_retaddr == iVar4)) ||
             ((iStack_4 != 0 && (iVar4 = FUN_00b8de30(*(int *)(iVar4 + 0x13c)), iStack_4 == iVar4)))
             ) && (iVar2 < 3)))) {
          uVar7 = CONCAT31((int3)(uVar7 >> 8),1);
          FUN_01068800(*(int **)((int)this + 0x598),iVar2);
          iVar2 = iVar2 + 1;
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != piVar3);
      if ((char)uVar7 != '\0') {
        (**(code **)(**(int **)((int)this + 0x598) + 100))((void *)(*(int *)((int)this + 0x598)), param_1,0);
        puVar5 = (uint *)(**(code **)(**(int **)((int)this + 0x598) + 0x34))((void *)(*(int *)((int)this + 0x598)));
        uVar7 = *puVar5;
        (**(code **)(**(int **)((int)this + 0x598) + 0x60))((void *)(*(int *)((int)this + 0x598)), &stack0xffffffe0);
      }
    }
  }
  if (iVar2 < 3) {
    iVar4 = (iVar2 + 0x1c2245) * 0x10;
    iVar2 = 3 - iVar2;
    do {
      piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x598) + 0xf0))((void *)(*(int *)((int)this + 0x598)), iVar4,1);
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
      iVar4 = iVar4 + 0x10;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  (**(code **)(**(int **)((int)this + 0x598) + 0x7c))((void *)(*(int *)((int)this + 0x598)), 1,uVar7);
  if (unaff_DI == '\0') {
    return 0;
  }
  return *(undefined4 *)((int)this + 0x598);
}

// FUN_0106a4e0 @ 0x0106a4e0 (SporeApp(V2).c:1974253) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_0106a4e0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0106a517();
  undefined1 uVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  float *pfVar11;
  undefined3 extraout_var;
  void *unaff_ESI;
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define auStack_20 GHIDRA_FARR(undefined1, [12], 0x20)
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  local_24 = param_1;
  if (*(void **)((int)param_1 + 600) == (void *)0x0) {
LAB_0106a517: ;
    local_2c = local_2c & 0xffffff00;
  }
  else {
    piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 600),0x755f180,'\x01');
    if (piVar4 == (int *)0x0) goto LAB_0106a517;
    uVar1 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
    local_2c = CONCAT31(GHIDRA_PART(uint3, local_2c, 1),uVar1) & 0xffffff01;
  }
  FUN_01066230(param_1,(char)local_2c);
  piVar4 = (int *)FUN_01021260();
  uVar5 = FUN_010212a0();
  *(undefined4 *)(DAT_016e0d08 + 0xc) = uVar5;
  piVar6 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x562a2da);
  if (piVar6 == (int *)0x0) {
LAB_0106a56d: ;
    if (piVar4 != (int *)0x0) {
      local_2c = FUN_00c70e00((int)piVar4);
      goto LAB_0106a5b9;
    }
  }
  else {
    if (piVar4 != (int *)0x0) {
      puVar7 = (undefined4 *)FUN_00c707e0((int)piVar4);
      (**(code **)(*piVar6 + 0x80))((void *)(piVar6), *puVar7);
      goto LAB_0106a56d;
    }
    iVar8 = FUN_01021230();
    if (iVar8 == 0) {
      (**(code **)(*piVar6 + 0x80))((void *)(piVar6), &DAT_013ec468);
    }
    else {
      puVar7 = (undefined4 *)FUN_00c8b540(iVar8);
      (**(code **)(*piVar6 + 0x80))((void *)(piVar6), *puVar7);
    }
  }
  local_2c = 0;
LAB_0106a5b9: ;
  piVar6 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x36fe7c1);
  if (piVar6 != (int *)0x0) {
    iStack_28 = CONCAT31(GHIDRA_PART(uint3, iStack_28, 1),0 < (int)local_2c);
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,iStack_28);
    if ((char)iStack_28 != '\0') {
      iVar8 = piVar4[0x4f];
      iVar9 = FUN_01021370();
      if (iVar8 == iVar9) {
        FUN_00e2f5c0(piVar6,(float *)&DAT_015b9124);
      }
      else {
        cVar2 = (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
        if (cVar2 == '\0') {
          pfVar11 = (float *)FUN_00e2eba0(piVar4[0x4f]);
          FUN_00e2f5c0(piVar6,pfVar11);
          SP_cString_cString_df0910(aiStack_14,0x2db6dad3,0x473d0cf);
          uVar5 = SP_cString_c_str((int)aiStack_14);
          FUN_00806de0(piVar6,(char)uVar5);
          SP_cString_cString(aiStack_14);
        }
        else {
          FUN_00e2f5c0(piVar6,(float *)&DAT_015b9118);
        }
      }
    }
  }
  piVar6 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x36c0957);
  piVar10 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x44d94d1);
  if ((((int)local_2c < 2) || (piVar6 == (int *)0x0)) || (piVar10 == (int *)0x0)) {
    (**(code **)(*piVar10 + 0x7c))((void *)(piVar10), 1,0);
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
  }
  else {
    SP_cString_cString_df0910(aiStack_14,0x2db6dad3,0x3e81c64);
    iVar8 = *piVar10;
    uVar5 = SP_cString_c_str((int)aiStack_14);
    (**(code **)(iVar8 + 0x80))(uVar5);
    (**(code **)(*piVar10 + 0x7c))((void *)(piVar10), 1,1);
    uVar5 = SP_cString_c_str((int)auStack_20);
    FUN_00806de0(piVar10,(char)uVar5);
    pfVar11 = (float *)FUN_01065f00(&local_2c,piVar4[0x4f]);
    FUN_00e2f5c0(piVar6,pfVar11);
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,1);
    SP_cString_cString(&iStack_28);
    param_1 = unaff_ESI;
  }
  piVar6 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x6748980);
  if (piVar6 != (int *)0x0) {
    piVar10 = piVar6;
    if (piVar4 != (int *)0x0) {
      bVar3 = FUN_00c70b50((int)piVar4);
      piVar10 = (int *)CONCAT31(extraout_var,bVar3);
      if (bVar3) {
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,CONCAT31(extraout_var,1));
        return;
      }
    }
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,(uint)piVar10 & 0xffffff00);
  }
  return;
}
#undef local_2c
#undef iStack_28
#undef local_24
#undef auStack_20
#undef aiStack_14
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_0106a7b0 @ 0x0106a7b0 (SporeApp(V2).c:1974379) [code_label, frame, vcall_this]
void FUN_0106a7b0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0106a846();
  extern uint LAB_0106a875();
  extern uint LAB_0106a8c7();
  extern uint LAB_0106a926();
  int iVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  byte bVar7;
  int iVar8;
  void *this_00;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  void *this_01;
  float *pfVar13;
  int *piVar14;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  bVar4 = 0;
  bVar2 = 0;
  *param_2 = 0xffffffff;
  iVar8 = FUN_01021260();
  if (iVar8 != 0) {
    iVar1 = *(int *)(iVar8 + 0x13c);
    this_00 = (void *)FUN_00c71e30(iVar8);
    if ((this_00 != (void *)0x0) && (iVar1 != 0)) {
      iVar8 = FUN_01002bd0();
      iVar8 = FUN_00b1fdb0(iVar8);
      iVar9 = FUN_00b3d410();
      uVar10 = FUN_00e393b0(iVar9);
      if ((char)uVar10 == '\0') {
        uVar11 = FUN_01065b30((int)this);
        if ((char)uVar11 != '\0') goto LAB_0106a846;
        iVar9 = FUN_00b3d4d0();
        uVar10 = FUN_00ac80f0(iVar9);
        if ((char)uVar10 != '\0') goto LAB_0106a846;
        if (iVar8 != 0) {
          uVar10 = FUN_00ff6360(iVar8);
          if ((char)uVar10 != '\0') goto LAB_0106a846;
        }
        bVar6 = false;
      }
      else {
  LAB_0106a846: ;
        bVar6 = true;
      }
      iVar8 = FUN_01021080();
      if (iVar8 == 2) {
  LAB_0106a875: ;
        bVar3 = true;
      }
      else {
        iVar8 = FUN_01021080();
        if (iVar8 == 1) {
          iVar8 = FUN_00ffbe50();
          iVar8 = FUN_00a1ad60(iVar8);
          if (*(char *)(iVar8 + 0x74c) == '\0') goto LAB_0106a875;
        }
        bVar3 = false;
      }
      if ((bVar6) || (bVar3)) {
        bVar4 = 0;
  LAB_0106a8c7: ;
        bVar2 = 0;
      }
      else {
        bVar4 = 1;
        cVar5 = FUN_00c30910((int)this_00);
        if (cVar5 != '\0') {
          uVar11 = *(uint *)((int)this_00 + 0x84);
          uVar12 = XML_GetIdAttributeIndex_08d0e0(iVar1);
          this_01 = (void *)FUN_00b3d4a0();
          bVar6 = FUN_00ae9b90(this_01,uVar11,uVar12);
          if (!bVar6) goto LAB_0106a8c7;
        }
        iVar8 = FUN_0067caf0();
        uVar10 = FUN_00678ed0(iVar8);
        if ((char)uVar10 == '\0') goto LAB_0106a8c7;
        bVar2 = 1;
      }
      pfVar13 = FUN_00c32cd0(this_00,local_c);
      uVar11 = FUN_00458a40(pfVar13);
      *param_2 = uVar11;
    }
    iVar8 = FUN_00b3d4a0();
    uVar10 = FUN_00ae9390(iVar8);
    if ((char)uVar10 == '\0') {
      if (*(void **)((int)this + 600) != (void *)0x0) {
        piVar14 = cSPUILayout_FindWindowByID(*(void **)((int)this + 600),0x755f180,'\x01');
        if (piVar14 != (int *)0x0) {
          bVar7 = (**(code **)(*piVar14 + 0x28))((void *)(piVar14));
          if ((bVar7 & 1) != 0) goto LAB_0106a926;
        }
      }
      bVar6 = false;
    }
    else {
  LAB_0106a926: ;
      bVar6 = true;
    }
    if ((bool)(bVar2 & !bVar6)) {
      *param_1 = 1;
      return;
    }
    if ((bool)(bVar4 & !bVar6)) {
      *param_1 = 0;
      return;
    }
  }
  *param_1 = 2;
  return;
}
#undef local_c

// FUN_0106aa10 @ 0x0106aa10 (SporeApp(V2).c:1974522) [vcall_this]
void FUN_0106aa10(void *this, undefined4 param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  if (*(char *)((int)this + 0x5d0) != '\0') {
    *(byte *)((int)this + 0x5d1) = (byte)param_1;
    return;
  }
  iVar1 = FUN_00ff3f00(*(int *)((int)this + 0x238));
  if (iVar1 == 0) {
    piVar2 = FUN_00e012b0(*(void **)((int)this + 0x224),0x4359752);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
    }
    uVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
    if (((byte)(uVar3 >> 2) & 1) != (byte)param_1) {
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,param_1);
      FUN_01067fb0((int)this);
    }
    *(byte *)((int)this + 0x5d1) = (byte)param_1;
    return;
  }
  *(byte *)((int)this + 0x5d1) = (byte)param_1;
  return;
}

// FUN_0106ab20 @ 0x0106ab20 (SporeApp(V2).c:1974581) [ci_lift, regvars, vcall_this]
void FUN_0106ab20_ghidra(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint3 extraout_var;
  uint uVar4;
  uint3 uVar6;
  int iVar5;
  int *unaff_EBX;
  int unaff_EDI;
  bool bVar7;
  
  bVar7 = param_1 != 0;
  piVar1 = FUN_00e012b0(*(void **)((int)this + 0x224),0x4359752);
  piVar2 = FUN_00e012b0(*(void **)((int)this + 0x224),0x562a141);
  piVar3 = FUN_00e012b0(*(void **)((int)this + 0x224),0x453ef531);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (piVar2 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,bVar7);
  FUN_01067fb0((int)this);
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,bVar7);
  FUN_01068080((int)this);
  piVar1 = unaff_EBX;
  if (bVar7) {
    uVar6 = extraout_var;
    if (*(char *)((int)this + 0x5d2) == '\0') {
      iVar5 = CONCAT31(extraout_var,1);
      goto LAB_0106abe6;
    }
  }
  else {
    uVar4 = (**(code **)(*unaff_EBX + 0x20))((void *)(unaff_EBX));
    uVar6 = (uint3)(uVar4 >> 10);
    *(byte *)((int)this + 0x5d2) = ~(byte)(uVar4 >> 2) & 1;
  }
  iVar5 = (uint)uVar6 << 8;
LAB_0106abe6: ;
  (**(code **)(*unaff_EBX + 0x28))((void *)(unaff_EBX), 4,iVar5);
  FUN_01068140((int)this);
  if ((unaff_EDI == 2) || (unaff_EDI == 3)) {
    piVar2 = FUN_00e012b0(*(void **)((int)this + 0x224),0x4359752);
    if ((piVar2 != (int *)0x0) &&
       ((piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a), piVar2 != (int *)0x0 &&
        (uVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2)), (bool)((byte)(uVar4 >> 2) & 1) != (unaff_EDI == 3)
        )))) {
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,piVar1);
      FUN_01067fb0((int)this);
    }
  }
  return;
}

// FUN_0106b310 @ 0x0106b310 (SporeApp(V2).c:1974966) [ci_lift, code_label, regvars, ret_tailcall, stackref, unknown_ret, vcall_this]
undefined4 FUN_0106b310_ghidra(void *this, int param_1)
{
  extern uint LAB_0106b407();
  extern uint LAB_0106b487();
  extern uint LAB_0106b4ec();
  undefined4 stack0xffffffbc;
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 *puVar10;
  float10 fVar11;
  float10 fVar12;
  
  iVar3 = FUN_01021080();
  if (iVar3 != 2) {
LAB_0106b4ec: ;
    return (undefined4)FUN_01068230((int)this);
  }
  iVar3 = FUN_01002bd0();
  piVar4 = (int *)FUN_00a1ad60(iVar3);
  cVar2 = (**(code **)(*piVar4 + 0x74))((void *)(piVar4));
  if (cVar2 == '\0') goto LAB_0106b4ec;
  iVar3 = FUN_00b3d380();
  if ((*(uint *)(iVar3 + 0x48) >> 1 & 1) != 0) goto LAB_0106b4ec;
  if (param_1 == 0) {
LAB_0106b487: ;
    uVar8 = *(undefined4 *)((int)this + 0x5bc);
    piVar4 = (int *)EA_Audio_GetSystemAT();
    if (piVar4 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4), uVar8);
      if (cVar2 != '\0') {
        FUN_00572020();
        piVar4 = (int *)EA_Audio_GetSystemAT();
        if (piVar4 == (int *)0x0) {
          uVar8 = 0;
        }
        else {
          uVar8 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
        }
        FUN_00435ed0(0x17b6fd56,uVar8);
      }
    }
    return (undefined4)FUN_01068230((int)this);
  }
  pfVar5 = (float *)FUN_005c65e0(param_1);
  iVar3 = FUN_01021240();
  pfVar6 = (float *)FUN_005c65e0(iVar3);
  fVar11 = FUN_010434e0(pfVar6,pfVar5);
  iVar3 = FUN_00ffbe50();
  fVar12 = FUN_00ffbfd0(iVar3);
  if (fVar12 < (float10)(float)fVar11) goto LAB_0106b487;
  uVar7 = FUN_00bb9fb0(param_1);
  uVar8 = *(undefined4 *)((int)this + 0x5bc);
  piVar4 = (int *)EA_Audio_GetSystemAT();
  if (piVar4 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4), uVar8);
    if (cVar2 != '\0') goto LAB_0106b407;
  }
  piVar4 = (int *)EA_Audio_GetSystemAT();
  if (piVar4 == (int *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
  }
  *(undefined4 *)((int)this + 0x5bc) = uVar8;
  FUN_00435ed0((-(uint)((uVar7 & 0xff) != 0) & 0xdf02cb03) + 0x61fcea3d,uVar8);
LAB_0106b407: ;
  if (((char)uVar7 != '\0') &&
     (piVar4 = (int *)((int)this + 0x5c0), *(int *)((int)this + 0x5c0) == 0)) {
    piVar9 = (int *)FUN_0067ddd0();
    piVar1 = (int *)*piVar4;
    if (piVar1 != (int *)0x0) {
      *piVar4 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0x28115ab8,0,piVar4);
    if (*piVar4 != 0) {
      FUN_00434040((undefined2 *)&stack0xffffffbc);
      puVar10 = (undefined4 *)FUN_005c65e0(param_1);
      FUN_00571d40(&stack0xffffffbc,puVar10);
      (**(code **)(*(int *)*piVar4 + 0x14))((void *)(*piVar4), &stack0xffffffbc);
      (**(code **)(*(int *)*piVar4 + 8))((void *)(*piVar4), 0);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0106b500 @ 0x0106b500 (SporeApp(V2).c:1975064) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0106b500_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xffffffe8;
  undefined4 stack0xffffffec;
  int iVar1;
  int *piVar2;
  uint *this_00;
  undefined4 *puVar3;
#define auStack_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  if ((*(void **)((int)this + 0x5c4) != (void *)0x0) &&
     (iVar1 = FUN_00e24c90(*(void **)((int)this + 0x5c4),param_1), iVar1 == 0)) {
    iVar1 = FUN_00e24c90(*(void **)((int)this + 0x5c4),(int *)0x0);
    while (iVar1 != 0) {
      (**(code **)(**(int **)((int)this + 0x5c4) + 0xa8))((void *)(*(int *)((int)this + 0x5c4)), iVar1,1);
      iVar1 = FUN_00e24c90(*(void **)((int)this + 0x5c4),(int *)0x0);
    }
    piVar2 = (int *)FUN_009512c0();
    this_00 = FUN_009512d0(0x14c,4,"UI/PosseItem",piVar2);
    if (this_00 == (uint *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = sym_0cSPUIPosseItemSpace(this_00,param_1);
    }
    (**(code **)(**(int **)((int)this + 0x5c4) + 0xa4))((void *)(*(int *)((int)this + 0x5c4)), puVar3);
    (**(code **)(**(int **)((int)this + 0x5c4) + 0xc0))((void *)(*(int *)((int)this + 0x5c4)), 1);
    FUN_00c37230(param_1,(undefined4 *)&stack0xffffffec,auStack_4);
    FUN_00806230((float *)&stack0xffffffec,(int *)&stack0xffffffe8,'\0',-ghidra_nanf,-ghidra_nanf);
  }
  return;
}
#undef auStack_4

// FUN_0106ba00 @ 0x0106ba00 (SporeApp(V2).c:1975292) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_0106ba00_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xb0);
  extern uint LAB_0106c83f();
  undefined4 stack0xffffff38;
  undefined4 stack0xffffff3c;
  undefined4 stack0xffffff4c;
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  code *pcVar13;
  int *piVar14;
  int *piVar15;
  uint *puVar16;
  undefined **ppuVar17;
  undefined4 *puVar18;
  int unaff_EBP;
  undefined4 unaff_EDI;
  float10 extraout_ST0;
  float10 fVar19;
  float10 extraout_ST0_00;
  ulonglong uVar20;
  char cVar21;
  int iVar22;
  wchar_t *pwVar23;
  int **ppiVar24;
  int **ppiVar25;
  float fVar26;
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define piStack_a8 GHIDRA_FVAR(int *, 0xa8)
#define piStack_a4 GHIDRA_FVAR(int *, 0xa4)
#define piStack_a0 GHIDRA_FVAR(int *, 0xa0)
#define piStack_9c GHIDRA_FVAR(int *, 0x9c)
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define piStack_8c GHIDRA_FVAR(int *, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define puStack_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define pvStack_74 GHIDRA_FVAR(void *, 0x74)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define awStack_58 GHIDRA_FARR(wchar_t, [4], 0x58)
#define wStack_50 GHIDRA_FVAR(wchar_t, 0x50)
#define sStack_4e GHIDRA_FVAR(short, 0x4e)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define pvStack_38 GHIDRA_FVAR(void *, 0x38)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  uStack_ac = 0;
  GHIDRA_PART(uchar, uStack_ac, 3) = '\0';
  iVar3 = FUN_00b3d4a0();
  uVar4 = FUN_00ae9390(iVar3);
  if ((char)uVar4 != '\0') {
LAB_0106c83f: ;
    (**(code **)(**(int **)((int)this + 0x5a0) + 0x7c))((void *)(*(int *)((int)this + 0x5a0)));
    iVar3 = (**(code **)(**(int **)((int)this + 0x5a0) + 0x10))((void *)(*(int *)((int)this + 0x5a0)));
    if (iVar3 != 0) {
      piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0x10))((void *)(*(int *)((int)this + 0x5a0)));
      (**(code **)(*piVar7 + 0xdc))((void *)(piVar7));
    }
    iVar3 = (**(code **)(**(int **)((int)this + 0x598) + 0x10))((void *)(*(int *)((int)this + 0x598)));
    if (iVar3 != 0) {
      piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x598) + 0x10))((void *)(*(int *)((int)this + 0x598)));
      (**(code **)(*piVar7 + 0xdc))((void *)(piVar7));
    }
    if (*(void **)((int)this + 0x5b4) != (void *)0x0) {
      FUN_00e06940(*(void **)((int)this + 0x5b4),'\x01');
      piVar7 = *(int **)((int)this + 0x5b4);
      if (piVar7 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x5b4) = 0;
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
    FUN_008074a0(*(int **)((int)this + 0x58c));
    piVar7 = *(int **)((int)this + 0x58c);
    if (piVar7 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x58c) = 0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    piVar7 = *(int **)((int)this + 0x584);
    if (piVar7 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x584) = 0;
      (**(code **)(*piVar7 + 0xc0))((void *)(piVar7));
    }
    return;
  }
  iVar3 = 0;
  pvVar5 = (void *)FUN_00b3d3f0();
  uVar6 = FUN_00e18c70(pvVar5,iVar3);
  if ((char)uVar6 != '\0') goto LAB_0106c83f;
  iVar3 = FUN_00b3d230();
  bVar1 = FUN_00b5ca60(iVar3);
  if (bVar1) goto LAB_0106c83f;
  iVar3 = FUN_00b3d4d0();
  if ((*(int *)(iVar3 + 0x2c) == 1) || (*(int *)(iVar3 + 0x2c) == 2)) goto LAB_0106c83f;
  piVar7 = (int *)WindowManager();
  iVar3 = (**(code **)(*piVar7 + 0x84))((void *)(piVar7));
  if (iVar3 != 0) goto LAB_0106c83f;
  if (param_1 == (int *)0x0) {
    pvStack_74 = (void *)0x0;
  }
  else {
    pvStack_74 = (void *)param_1[0x4f];
  }
  piStack_98 = (int *)FUN_010673f0(this,pvStack_74);
  iVar3 = FUN_00b3d230();
  bVar1 = FUN_00b5ca60(iVar3);
  uStack_94 = (int *)CONCAT13(bVar1,(undefined3)uStack_94);
  cVar2 = '\x01';
  if (bVar1) {
LAB_0106c651: ;
    if (((param_1 != (int *)0x0) && (cVar2 == '\0')) &&
       (iVar3 = param_1[0x4f], iVar22 = FUN_010212a0(), iVar3 != iVar22)) {
      piVar7 = (int *)((int)this + 0x300);
      if (*(int *)((int)this + 0x300) == 0) {
        piStack_98 = (int *)FUN_0067ddd0();
        iVar3 = *piStack_98;
        FUN_00a16f40(piVar7);
        cVar2 = (**(code **)(iVar3 + 0x2c))();
        if (cVar2 != '\0') {
          (**(code **)(*(int *)*piVar7 + 8))((void *)(*piVar7));
        }
        if (*piVar7 == 0) goto LAB_0106c738;
      }
      FUN_00434040(&wStack_50);
      puVar18 = (undefined4 *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
      FUN_00571d40(&wStack_50,puVar18);
      FUN_00c71470((int)param_1);
      fStack_40 = (float)extraout_ST0_00;
      sStack_4e = sStack_4e + 1;
      (**(code **)(*(int *)*piVar7 + 0x14))((void *)(*piVar7));
      goto LAB_0106c738;
    }
  }
  else if (param_1 != (int *)0x0) {
    *(int *)(DAT_016e0d08 + 0xc) = param_1[0x4f];
    fStack_90 = 0.0;
    piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)));
    if (piVar7 != (int *)0x0) {
      piVar8 = (int *)FUN_00c707e0((int)param_1);
      iVar22 = *piVar8;
      iVar3 = piVar8[1];
      piStack_a8 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_a8, 1),iVar22 != iVar3);
      (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1);
      if (iVar22 != iVar3) {
        FUN_00c707e0((int)param_1);
        (**(code **)(*piVar7 + 0x80))((void *)(piVar7));
        unaff_EBP = CONCAT13(1,(int3)unaff_EBP);
      }
    }
    piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)), 0x37c2c94);
    if (piVar7 != (int *)0x0) {
      iVar3 = FUN_00c70880((int)param_1);
      if (((iVar3 == 1) || (iVar3 = FUN_00c70880((int)param_1), iVar3 == 0)) ||
         (uVar6 = FUN_00b8d970(param_1[0x4f]), (char)uVar6 != '\0')) {
        cVar2 = '\0';
      }
      else {
        cVar2 = '\x01';
      }
      unaff_EBP = CONCAT31((int3)((uint)unaff_EBP >> 8),cVar2);
      (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,unaff_EBP);
      if (cVar2 != '\0') {
        iVar3 = *piVar7;
        uVar4 = SP_cString_c_str((int)this + 0x4c8);
        (**(code **)(iVar3 + 0x80))(uVar4);
        unaff_EDI = CONCAT13(1,(int3)unaff_EDI);
      }
    }
    pvVar5 = (void *)FUN_00c71e30((int)param_1);
    uStack_ac = FUN_01021300();
    piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)), 0x5e62810,1);
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,0);
    }
    iVar22 = 1;
    iVar3 = 0x4bdc316;
    piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)));
    if (pvVar5 == (void *)0x0) {
      pcVar13 = *(code **)(*piVar8 + 0x5c);
      uVar4 = 0x8c79898d;
LAB_0106bce9: ;
      (*pcVar13)(uVar4);
    }
    else {
      pfVar9 = FUN_00c32cd0(pvVar5,(float *)&piStack_a8);
      fStack_90 = *pfVar9;
      iVar10 = *piVar8;
      piStack_8c = (int *)ghidra_f2p(pfVar9[1]);
      fStack_88 = pfVar9[2];
      puStack_84 = (undefined4 *)0x3f800000;
      uVar6 = FUN_004580c0(&fStack_90);
      (**(code **)(iVar10 + 0x5c))(uVar6);
      if (((piVar7 != (int *)0x0) && ((*(uint *)((int)pvVar5 + 0x50) >> 6 & 1) == 0)) &&
         (bVar1 = FUN_00c308b0((int)pvVar5), !bVar1)) {
        (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,1);
        iVar10 = FUN_00deced0(piVar7);
        iVar11 = (**(code **)(*(int *)(iVar10 + 0x20c) + 0x10))((void *)(iVar10 + 0x20c));
        iVar12 = FUN_00c317a0((int)pvVar5);
        puVar18 = (undefined4 *)&stack0xffffff3c;
        if (iVar12 + 1 <= iVar11 + -1) {
          puVar18 = (undefined4 *)&stack0xffffff38;
        }
        uVar4 = *puVar18;
        pcVar13 = *(code **)(*(int *)(iVar10 + 0x20c) + 0x14);
        goto LAB_0106bce9;
      }
    }
    cVar2 = '\x10';
    piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)), 0x1c23510,1);
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,0);
      piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)), 0x1c23512,1);
      pvVar5 = pvStack_38;
      iVar10 = FUN_00c70e00((int)pvStack_38);
      (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,0 < iVar10);
      iVar10 = *(int *)((int)pvVar5 + 0x13c);
      iVar11 = FUN_01021370();
      if (iVar10 == iVar11) {
        FUN_00e2f5c0(piVar8,(float *)&DAT_015b9124);
      }
      else {
        cVar21 = '\0';
        iVar10 = FUN_01021300();
        uVar6 = FUN_00c70b20(pvVar5,iVar10,cVar21);
        if ((char)uVar6 == '\0') {
          if (cVar2 != '\0') {
            pfVar9 = (float *)FUN_00e2eba0(*(int *)((int)pvVar5 + 0x13c));
            FUN_00e2f5c0(piVar8,pfVar9);
          }
        }
        else {
          FUN_00e2f5c0(piVar8,(float *)&DAT_015b9118);
        }
      }
      piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)), 0x1c23511,1);
      (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,0);
      piVar14 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)), 0x1c23513,1);
      (**(code **)(*piVar14 + 0x7c))((void *)(piVar14), 1,0);
      piVar15 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)), 0x1c23515,1);
      (**(code **)(*piVar15 + 0x7c))((void *)(piVar15), 1,0);
      piVar15 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)), 0x1c23514,1);
      (**(code **)(*piVar15 + 0x7c))((void *)(piVar15), 1,0);
      iVar10 = FUN_00c70e00(iStack_28);
      if ((1 < iVar10) && (iVar10 = FUN_00c70860(iStack_28), iVar10 != 0)) {
        (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,1);
        (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,1);
        pfVar9 = (float *)FUN_01065f00((undefined4 *)&stack0xffffff3c,
                                       *(int *)((int)pvStack_38 + 0x13c));
        FUN_00e2f5c0(piVar8,pfVar9);
        iVar10 = FUN_00c70e00((int)pvStack_38);
        if ((iVar10 == 5) && (iVar3 != iVar22)) {
          FUN_00e2e6e0(*(uint *)(iVar3 + 0x84),piVar14);
        }
        (**(code **)(*piVar15 + 0x7c))((void *)(piVar15), 1,1);
        iVar3 = *piVar15;
        uVar4 = SP_cString_c_str((int)this + 0x3b0);
        (**(code **)(iVar3 + 0x80))(uVar4);
      }
    }
    piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)), 0x1c23502,1);
    pvVar5 = pvStack_74;
    piVar7 = param_1;
    if (piVar8 != (int *)0x0) {
      FUN_00b8dd60(pvStack_74,&fStack_88);
      iVar3 = FUN_00c70e00((int)param_1);
      if (iVar3 == 0) {
        (**(code **)(*piVar8 + 0x7c))((void *)(piVar8));
      }
      else if ((fStack_88 == 3.3354506e+21) || (fStack_88 == 3.1766075e+09)) {
        (**(code **)(*piVar8 + 0x7c))((void *)(piVar8));
      }
      else {
        puVar16 = (uint *)(**(code **)(*piVar8 + 0x34))((void *)(piVar8));
        uVar6 = *puVar16;
        piVar14 = (int *)ghidra_f2p(((float)(int)fStack_90 * 25.0 + 26.0));
        (**(code **)(*piVar8 + 100))((void *)(piVar8));
        (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1);
        piStack_a0 = (int *)((int)piStack_a0 + 1);
        unaff_EBP = 0;
        uVar4 = 0xffffffff;
        piVar8 = (int *)PropertyManager();
        puVar18 = (undefined4 *)FUN_00b8dad0((int)pvVar5);
        iVar3 = *piVar8;
        piVar8 = FUN_00a16f40((int *)&stack0xffffff4c);
        (**(code **)(iVar3 + 0x2c))(*puVar18,0x34d97fa,piVar8);
        FUN_004af210(piVar14,0x58cbb75,(undefined4 *)&stack0xffffff3c);
        piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)), 0x63c0918,1);
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 0x5c))((void *)(piVar8), uVar6 | 0xff000000);
        }
        piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)), 0x1c23503,1);
        if (piVar8 != (int *)0x0) {
          piVar14 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)));
          uStack_94 = piVar14;
          if (piVar14 != (int *)0x0) {
            (**(code **)(*piVar14 + 0x7c))((void *)(piVar14), 1);
          }
          iVar3 = FUN_00c705c0((void *)piStack_4[0x4f],0);
          piVar7 = piStack_4;
          if ((iVar3 == 0) && (piStack_a8 != piStack_a4)) {
            iVar22 = FUN_00c70e00((int)piStack_4);
            iVar3 = *piVar8;
            if (iVar22 < 2) {
              SP_cString_c_str((int)this + 0x3d8);
              (**(code **)(iVar3 + 0x80))();
            }
            else {
              SP_cString_c_str((int)this + 0x3ec);
              (**(code **)(iVar3 + 0x80))();
            }
          }
          else {
            awStack_58[0] = L'\0';
            FUN_00881ae0(iVar3,iVar3 >> 0x1f,awStack_58,0x28);
            (**(code **)(*piVar8 + 0x80))((void *)(piVar8));
            if ((piVar14 != (int *)0x0) &&
               (cVar2 = (**(code **)(*piStack_4 + 0x58))((void *)(piStack_4)), cVar2 != '\0')) {
              iVar10 = 0;
              piStack_9c = (int *)0x0;
              piStack_a8 = (int *)0x0;
              piVar7 = (int *)FUN_00c71000((int)piStack_4);
              piStack_a0 = (int *)*piVar7;
              iVar22 = piVar7[1] - (int)piStack_a0 >> 2;
              iVar3 = 0;
              if (1 < iVar22) {
                iVar11 = (iVar22 - 2U >> 1) + 1;
                iVar3 = iVar11 * 2;
                piVar7 = piStack_a0;
                do {
                  piStack_9c = (int *)((int)piStack_9c +
                                      (*(int *)(*piVar7 + 0x40) - *(int *)(*piVar7 + 0x3c) >> 2));
                  piStack_a8 = (int *)((int)piStack_a8 +
                                      (*(int *)(piVar7[1] + 0x40) - *(int *)(piVar7[1] + 0x3c) >> 2)
                                      );
                  piVar7 = piVar7 + 2;
                  iVar11 = iVar11 + -1;
                  piVar14 = piStack_8c;
                  iStack_78 = iVar3;
                } while (iVar11 != 0);
              }
              if (iVar3 < iVar22) {
                iVar10 = *(int *)(piStack_a0[iVar3] + 0x40) - *(int *)(piStack_a0[iVar3] + 0x3c) >>
                         2;
              }
              piVar8 = (int *)(iVar10 + (int)piStack_a8 + (int)piStack_9c);
              piVar7 = param_1;
              if (piVar8 != (int *)0x0) {
                ppuVar17 = FUN_01029790();
                iVar3 = FUN_01029900(ppuVar17,unaff_EDI,uVar4,unaff_EBP);
                piStack_a0 = (int *)ghidra_f2p((float)iVar3);
                iVar3 = FUN_00b8e040((void *)param_1[0x4f],DAT_016e2524);
                if ((char)iVar3 != '\0') {
                  ppuVar17 = FUN_0102f810();
                  FUN_0102fb20((int)ppuVar17);
                }
                pwVar23 = &wStack_50;
                uVar6 = 0x28;
                wStack_50 = L'\0';
                piStack_8c = piVar8;
                uVar20 = FUN_011e0846();
                FUN_00881ae0((int)uVar20,(int)(uVar20 >> 0x20),pwVar23,uVar6);
                piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0xf0))((void *)(*(int *)((int)this + 0x5a0)));
                (**(code **)(*piVar7 + 0x80))((void *)(piVar7));
                (**(code **)(*piVar14 + 0x7c))((void *)(piVar14), 1,1);
                piVar7 = param_1;
              }
            }
          }
        }
        if (piStack_a4 != (int *)0x0) {
          (**(code **)(*piStack_a4 + 4))((void *)(piStack_a4));
        }
      }
    }
    if (*(int *)((int)this + 0x5a0) != 0) {
      ppiVar25 = &piStack_a8;
      ppiVar24 = &piStack_a0;
      pfVar9 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
      FUN_00e50750(pfVar9,(float *)ppiVar24,(float *)ppiVar25);
      piStack_a8 = (int *)ghidra_f2p((ghidra_p2f((void *)(piStack_a8)) - 15.0));
      FUN_00c71470((int)piVar7);
      fVar26 = (float)extraout_ST0;
      pfVar9 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
      fVar19 = FUN_01066390(pfVar9,fVar26);
      piStack_8c = (int *)ghidra_f2p((float)fVar19);
      if (*(int **)((int)this + 0x584) == piVar7) {
        FUN_00809370(*(int **)((int)this + 0x58c));
      }
      else {
        piVar7 = (int *)((int)this + 0x58c);
        if (*(int *)((int)this + 0x58c) != 0) {
          iVar3 = (**(code **)(**(int **)((int)this + 0x5a0) + 0x10))((void *)(*(int *)((int)this + 0x5a0)));
          if (iVar3 != 0) {
            piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0x10))((void *)(*(int *)((int)this + 0x5a0)));
            (**(code **)(*piVar8 + 0xdc))((void *)(piVar8));
          }
          iVar3 = (**(code **)(**(int **)((int)this + 0x598) + 0x10))((void *)(*(int *)((int)this + 0x598)));
          if (iVar3 != 0) {
            piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x598) + 0x10))((void *)(*(int *)((int)this + 0x598)));
            (**(code **)(*piVar8 + 0xdc))((void *)(piVar8));
          }
          FUN_008074a0((int *)*piVar7);
          piVar8 = (int *)*piVar7;
          if (piVar8 != (int *)0x0) {
            *piVar7 = 0;
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
          }
        }
        piStack_98 = (int *)ghidra_f2p(((float)((int)fStack_90 + (int)piStack_98) * 25.0 + 26.0));
        pfVar9 = (float *)(**(code **)(**(int **)((int)this + 0x5a0) + 0x34))((void *)(*(int *)((int)this + 0x5a0)));
        fStack_88 = *pfVar9;
        puStack_84 = (undefined4 *)ghidra_f2p(pfVar9[1]);
        fStack_80 = pfVar9[2];
        fStack_7c = ghidra_p2f((void *)(puStack_84)) + ghidra_p2f((void *)(piStack_98));
        (**(code **)(**(int **)((int)this + 0x5a0) + 0x60))((void *)(*(int *)((int)this + 0x5a0)));
        (**(code **)(**(int **)((int)this + 0x5a0) + 100))((void *)(*(int *)((int)this + 0x5a0)));
        piVar8 = (int *)FUN_0106a0a0(this,0);
        if (piVar8 != (int *)0x0) {
          pfVar9 = (float *)(**(code **)(*piVar8 + 0x34))((void *)(piVar8));
          FUN_00805530(&uStack_94,(float *)&uStack_94,pfVar9);
          piVar14 = *(int **)((int)this + 0x5a0);
          iVar3 = (**(code **)(*piVar8 + 0x34))((void *)(piVar8));
          (**(code **)(*piVar14 + 100))((void *)(piVar14), 0,*(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4));
          (**(code **)(*piVar8 + 100))((void *)(piVar8), 0,0);
        }
        piStack_a4 = (int *)ghidra_f2p((fStack_88 - fStack_90));
        piStack_a8 = (int *)0x0;
        puStack_84 = (undefined4 *)ghidra_f2p((ghidra_p2f((void *)(piStack_8c)) - (float)uStack_94));
        FUN_00a16f40((int *)&piStack_a8);
        piVar14 = FUN_008093b0(L"RolloverFrameGeneric",uStack_ac,unaff_EBP,puStack_84);
        FUN_00b5f950(piVar7,piVar14);
        iVar3 = (**(code **)(**(int **)((int)this + 0x5a0) + 0x10))((void *)(*(int *)((int)this + 0x5a0)));
        if (iVar3 != 0) {
          piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0x10))((void *)(*(int *)((int)this + 0x5a0)));
          (**(code **)(*piVar7 + 0xdc))((void *)(piVar7), *(undefined4 *)((int)this + 0x5a0));
        }
        (**(code **)(*piStack_a8 + 0xd8))((void *)(piStack_a8), *(undefined4 *)((int)this + 0x5a0));
        if (piVar8 != (int *)0x0) {
          iVar3 = (**(code **)(*piVar8 + 0x10))((void *)(piVar8));
          if (iVar3 != 0) {
            piVar7 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
            (**(code **)(*piVar7 + 0xdc))((void *)(piVar7));
          }
          (**(code **)(*piStack_9c + 0xd8))((void *)(piStack_9c));
        }
        if (piStack_9c != (int *)0x0) {
          (**(code **)(*piStack_9c + 4))((void *)(piStack_9c));
        }
      }
    }
    FUN_00805fe0(&fStack_60,*(int **)((int)this + 0x5a0));
    FUN_01067720(this,pvStack_74,(int)(fStack_60 + 90.0),
                 (int)(fStack_5c + (((float)(int)fStack_90 * 25.0 + 26.0) - 4.0)),'\x01');
    cVar2 = GHIDRA_PART(uchar, uStack_94, 3);
    goto LAB_0106c651;
  }
  if (*(int *)((int)this + 0x300) != 0) {
    FUN_00b3d380();
    (**(code **)(**(int **)((int)this + 0x300) + 0xc))((void *)(*(int *)((int)this + 0x300)));
    piVar7 = *(int **)((int)this + 0x300);
    if (piVar7 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x300) = 0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
LAB_0106c738: ;
  if (((GHIDRA_PART(uchar, uStack_ac, 3) == '\0') && (*(int *)((int)this + 0x584) != 0)) &&
     (*(int *)((int)this + 0x58c) != 0)) {
    iVar3 = (**(code **)(**(int **)((int)this + 0x5a0) + 0x10))((void *)(*(int *)((int)this + 0x5a0)));
    if (iVar3 != 0) {
      piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x5a0) + 0x10))((void *)(*(int *)((int)this + 0x5a0)));
      (**(code **)(*piVar7 + 0xdc))((void *)(piVar7));
    }
    iVar3 = (**(code **)(**(int **)((int)this + 0x598) + 0x10))((void *)(*(int *)((int)this + 0x598)));
    if (iVar3 != 0) {
      piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x598) + 0x10))((void *)(*(int *)((int)this + 0x598)));
      (**(code **)(*piVar7 + 0xdc))((void *)(piVar7));
    }
    FUN_008074a0(*(int **)((int)this + 0x58c));
    piVar7 = *(int **)((int)this + 0x58c);
    if (piVar7 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x58c) = 0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    piVar7 = *(int **)((int)this + 0x584);
    if (piVar7 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x584) = 0;
      (**(code **)(*piVar7 + 0xc0))((void *)(piVar7));
    }
  }
  FUN_00c70110((void *)((int)this + 0x584),param_1);
  (**(code **)(**(int **)((int)this + 0x5a0) + 0x7c))((void *)(*(int *)((int)this + 0x5a0)));
  return;
}
#undef uStack_ac
#undef piStack_a8
#undef piStack_a4
#undef piStack_a0
#undef piStack_9c
#undef piStack_98
#undef uStack_94
#undef fStack_90
#undef piStack_8c
#undef fStack_88
#undef puStack_84
#undef fStack_80
#undef fStack_7c
#undef iStack_78
#undef pvStack_74
#undef fStack_60
#undef fStack_5c
#undef awStack_58
#undef wStack_50
#undef sStack_4e
#undef fStack_40
#undef pvStack_38
#undef iStack_28
#undef piStack_4
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_0106c930 @ 0x0106c930 (SporeApp(V2).c:1975800) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_0106c930_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  void *pvVar11;
  code *pcVar12;
  uint uVar13;
#define local_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define auStack_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  FUN_00fd9c60();
  uVar3 = FUN_00fd9d00();
  if ((char)uVar3 == '\0') {
    uVar13 = 0x1002;
    iVar4 = FUN_00b3d230();
    bVar1 = FUN_00b5ca60(iVar4);
    if (!bVar1) {
      piVar5 = (int *)FUN_00ff3f00(*(int *)((int)param_1 + 0x238));
      if ((piVar5 != (int *)0x0) && (iVar4 = FUN_01021080(), iVar4 == 0)) {
        iVar4 = FUN_01002bd0();
        bVar1 = FUN_00d09660(*(int *)(iVar4 + 0x20));
        if (!bVar1) {
          piVar6 = (int *)FUN_0104f930((int)piVar5);
          (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), local_18);
          piVar7 = (int *)FUN_00ff3f10(*(int *)((int)param_1 + 0x238));
          uVar3 = FUN_0104ff10((int)piVar5);
          if ((char)uVar3 == '\0') {
            uVar3 = FUN_0104bd50((int)piVar5);
            if ((char)uVar3 == '\0') {
              cVar2 = (**(code **)(*piVar6 + 0x24))((void *)(piVar6), piVar5,&stack0xffffffe4,0);
              uVar13 = (uint)(cVar2 == '\0');
            }
            else {
              uVar13 = 2;
            }
          }
          else {
            uVar13 = 3;
          }
          if (piVar7 == (int *)0x0) {
            pcVar12 = *(code **)(*piVar5 + 0x38);
          }
          else {
            pcVar12 = *(code **)(*piVar7 + 0x38);
          }
          puVar8 = (undefined4 *)(*pcVar12)(auStack_10);
          uVar13 = FUN_0106b9b0(param_1,*puVar8,uVar13);
        }
      }
      iVar4 = FUN_01021080();
      if (iVar4 == 2) {
        iVar4 = FUN_00ffbe50();
        iVar4 = FUN_00fff8e0(iVar4);
        if ((iVar4 != 0) && (iVar9 = FUN_00bb9ae0(iVar4), iVar9 == 5)) {
          uVar10 = FUN_00b1fdb0(iVar4);
          pvVar11 = (void *)FUN_00b3d2a0();
          iVar9 = FUN_00ba9370(pvVar11,uVar10);
          uVar10 = *(uint *)(iVar4 + 0x70);
          iVar4 = *(int *)(iVar9 + 0x84);
          pvVar11 = (void *)FUN_00b3d4a0();
          uVar10 = FUN_00ae9c10(pvVar11,iVar4,uVar10);
          if ((char)uVar10 != '\0') {
            uVar13 = 0x57f997d;
          }
        }
      }
    }
    pvVar11 = (void *)FUN_0067cab0();
    uVar10 = cSPUICursorManager_GetLocalCursor((int)pvVar11);
    if (uVar10 != uVar13) {
      FUN_00801bb0(pvVar11,uVar13);
    }
  }
  return;
}
#undef local_18
#undef auStack_10

// FUN_0106cc70 @ 0x0106cc70 (SporeApp(V2).c:1976003) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_0106cc70_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xf0);
  extern uint LAB_0106cfee();
  extern uint LAB_0106d293();
  extern uint LAB_0106d87b();
  extern uint LAB_0106d924();
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffff18;
  undefined4 stack0xffffff3c;
  undefined4 stack0xffffff54;
  undefined4 stack0xffffff58;
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  uint uVar7;
  int *piVar8;
  float fVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  char extraout_var;
  int *piVar13;
  int iVar14;
  int iVar15;
  int **ppiVar16;
  float *pfVar17;
  undefined4 *puVar18;
  float fVar19;
  float *pfVar20;
  int *unaff_EDI;
  char cVar21;
  float10 fVar22;
  ulonglong uVar23;
  int *unaff_retaddr;
  uint uVar24;
  undefined4 uVar25;
#define puStack_ec GHIDRA_FVAR(undefined1 *, 0xec)
  int *piVar26;
  int *piVar27;
#define iStack_d8 GHIDRA_FVAR(int, 0xd8)
#define piStack_d4 GHIDRA_FVAR(int *, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define piStack_cc GHIDRA_FVAR(int *, 0xcc)
  int *piVar28;
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define piStack_94 GHIDRA_FVAR(int *, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define auStack_38 GHIDRA_FARR(undefined2, [28], 0x38)
  
  iVar4 = FUN_00b3d4a0();
  uVar5 = FUN_00ae9390(iVar4);
  if ((char)uVar5 != '\0') {
LAB_0106d924: ;
    (**(code **)(**(int **)((int)this + 0x59c) + 0x7c))((void *)(*(int *)((int)this + 0x59c)));
    iVar4 = (**(code **)(**(int **)((int)this + 0x59c) + 0x10))((void *)(*(int *)((int)this + 0x59c)));
    if (iVar4 != 0) {
      piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x59c) + 0x10))((void *)(*(int *)((int)this + 0x59c)));
      (**(code **)(*piVar8 + 0xdc))((void *)(piVar8));
    }
    iVar4 = (**(code **)(**(int **)((int)this + 0x598) + 0x10))((void *)(*(int *)((int)this + 0x598)));
    if (iVar4 != 0) {
      piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x598) + 0x10))((void *)(*(int *)((int)this + 0x598)));
      (**(code **)(*piVar8 + 0xdc))((void *)(piVar8));
    }
    if (*(void **)((int)this + 0x5b4) != (void *)0x0) {
      FUN_00e06940(*(void **)((int)this + 0x5b4),'\x01');
      piVar8 = *(int **)((int)this + 0x5b4);
      if (piVar8 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x5b4) = 0;
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
    }
    iVar4 = FUN_01021080();
    if (iVar4 == 2) {
      if (*(void **)((int)this + 0x5ac) != (void *)0x0) {
        FUN_00e06940(*(void **)((int)this + 0x5ac),'\x01');
        piVar8 = *(int **)((int)this + 0x5ac);
        if (piVar8 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x5ac) = 0;
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
        }
      }
      if (*(void **)((int)this + 0x5b0) != (void *)0x0) {
        FUN_00e06940(*(void **)((int)this + 0x5b0),'\x01');
        piVar8 = *(int **)((int)this + 0x5b0);
        if (piVar8 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x5b0) = 0;
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
        }
      }
    }
    FUN_008074a0(*(int **)((int)this + 0x590));
    piVar8 = *(int **)((int)this + 0x590);
    if (piVar8 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x590) = 0;
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
    piVar8 = *(int **)((int)this + 0x588);
    if (piVar8 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x588) = 0;
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
    return;
  }
  iVar4 = 0;
  pvVar6 = (void *)FUN_00b3d3f0();
  uVar7 = FUN_00e18c70(pvVar6,iVar4);
  if ((char)uVar7 != '\0') goto LAB_0106d924;
  iVar4 = FUN_00b3d230();
  bVar2 = FUN_00b5ca60(iVar4);
  if (bVar2) goto LAB_0106d924;
  iVar4 = FUN_00b3d4d0();
  if ((*(int *)(iVar4 + 0x2c) == 1) || (*(int *)(iVar4 + 0x2c) == 2)) goto LAB_0106d924;
  piVar8 = (int *)WindowManager();
  iVar4 = (**(code **)(*piVar8 + 0x84))((void *)(piVar8));
  if (iVar4 != 0) goto LAB_0106d924;
  iVar4 = FUN_010662d0(param_1);
  iStack_5c = iVar4;
  fVar9 = (float)FUN_010662f0(param_1);
  fStack_98 = fVar9;
  if ((iVar4 == 0) && (fVar9 == 0.0)) {
    (**(code **)(**(int **)((int)this + 0x59c) + 0x7c))((void *)(*(int *)((int)this + 0x59c)));
    if (*(int **)((int)this + 0x590) != (int *)0x0) {
      iVar10 = (**(code **)(**(int **)((int)this + 0x590) + 0x10))((void *)(*(int *)((int)this + 0x590)));
      if (iVar10 != 0) {
        piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x59c) + 0x10))((void *)(*(int *)((int)this + 0x59c)));
        (**(code **)(*piVar8 + 0xdc))((void *)(piVar8));
      }
      iVar10 = (**(code **)(**(int **)((int)this + 0x598) + 0x10))((void *)(*(int *)((int)this + 0x598)));
      if (iVar10 != 0) {
        piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x598) + 0x10))((void *)(*(int *)((int)this + 0x598)));
        (**(code **)(*piVar8 + 0xdc))((void *)(piVar8));
      }
      FUN_008074a0(*(int **)((int)this + 0x590));
      piVar8 = *(int **)((int)this + 0x590);
      if (piVar8 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x590) = 0;
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
      piVar8 = *(int **)((int)this + 0x588);
      if (piVar8 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x588) = 0;
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
    }
  }
  fStack_48 = fVar9;
  if ((iVar4 != 0) && (*(int *)(iVar4 + 0x34) == 0)) {
    fStack_48 = (float)FUN_01021240();
  }
  iVar4 = FUN_00b3d230();
  bVar2 = FUN_00b5ca60(iVar4);
  uStack_7c = (float)CONCAT13(bVar2,(undefined3)uStack_7c);
  if (!bVar2) {
    piVar11 = (int *)(**(code **)(**(int **)((int)this + 0x59c) + 0xf0))((void *)(*(int *)((int)this + 0x59c)));
    piVar12 = (int *)(**(code **)(**(int **)((int)this + 0x59c) + 0xf0))((void *)(*(int *)((int)this + 0x59c)));
    iVar10 = 1;
    iVar4 = 0x4cad958;
    piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x59c) + 0xf0))((void *)(*(int *)((int)this + 0x59c)));
    piVar28 = (int *)&DAT_00000001;
    piStack_cc = (int *)0x5e62728;
    uStack_d0 = 0x106ce6f;
    (**(code **)(**(int **)((int)this + 0x59c) + 0xf0))((void *)(*(int *)((int)this + 0x59c)));
    uStack_d0 = 1;
    piStack_d4 = (int *)0x4bdc316;
    (**(code **)(**(int **)((int)this + 0x59c) + 0xf0))((void *)(*(int *)((int)this + 0x59c)));
    piVar27 = (int *)&DAT_00000001;
    (**(code **)(*piVar11 + 0x7c))((void *)(piVar11));
    piVar26 = (int *)0x0;
    uVar5 = 1;
    (**(code **)(*piVar12 + 0x7c))((void *)(piVar12));
    puStack_ec = &DAT_00000001;
    (**(code **)(*piVar8 + 0x7c))((void *)(piVar8));
    if (piVar28 != (int *)0x0) {
      (**(code **)(*piVar28 + 0x7c))((void *)(piVar28), 1,0);
    }
    uVar25 = 0x6270638;
    piVar13 = (int *)(**(code **)(**(int **)((int)this + 0x59c) + 0xf0))((void *)(*(int *)((int)this + 0x59c)));
    piVar12 = (int *)CONCAT13(1,(int3)uVar5);
    (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 1);
    (**(code **)(*piVar28 + 0x5c))((void *)(piVar28), 0x8c79898d);
    piStack_d4 = (int *)0x0;
    iVar14 = FUN_01021080();
    cVar3 = extraout_var;
    if (iVar14 == 2) {
      iVar14 = FUN_01021240();
      cVar21 = iVar14 == 1;
      piVar13 = (int *)(**(code **)(**(int **)((int)this + 0x59c) + 0xf0))((void *)(*(int *)((int)this + 0x59c)), 0x328e99b,1);
      if (cVar21 == '\0') {
        (**(code **)(*piVar28 + 0x7c))((void *)(piVar28), 1,1);
        *(undefined4 *)(DAT_016e0d08 + 0x10) = uVar25;
        iVar14 = *piVar13;
        uVar5 = SP_cString_c_str((int)this + 0x414);
        (**(code **)(iVar14 + 0x80))(uVar5);
        uVar7 = PackARGB(0xff,0xff,0xff,0xff);
        fVar9 = 0.0;
        pvVar6 = (void *)FUN_00ffbe50();
        uVar5 = FUN_00ffc8d0(pvVar6,fVar9);
        iVar14 = 0;
        piVar28 = piVar12;
        FUN_00ffbe50();
        uVar23 = FUN_00ffc4e0((int)piVar12,iVar14);
        piVar12 = piVar28;
        piVar8 = piVar26;
        if ((char)uVar5 == '\0') {
LAB_0106cfee: ;
          uVar7 = PackARGB(0xff,0xff,0,0);
        }
        else {
          iVar14 = FUN_01021300();
          iVar14 = FUN_00c30cb0(iVar14);
          piVar12 = piVar28;
          piVar8 = piVar26;
          if (iVar14 < (int)uVar23) goto LAB_0106cfee;
        }
        piVar26 = piStack_d4;
        (**(code **)(*piStack_d4 + 0x5c))((void *)(piStack_d4), uVar7);
        (**(code **)(*piVar26 + 0x90))((void *)(piVar26));
      }
      uVar7 = 0;
      do {
        FUN_01065b60(*(void **)((int)this + 0x230),uVar7);
        uVar7 = uVar7 + 1;
      } while (uVar7 < 5);
      bVar2 = FUN_00bb9af0(&DAT_00000001,2);
      if (bVar2) {
        iVar14 = FUN_01021300();
        iVar14 = FUN_00c30c60(iVar14);
        if (iVar14 != 1) {
          (**(code **)(*piVar11 + 0x7c))((void *)(piVar11), 1,0);
          (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,1);
          piStack_d4 = (int *)&DAT_00000001;
          goto LAB_0106d28a;
        }
      }
      uVar7 = FUN_00bb9c00(1);
      if (((char)uVar7 != '\0') || (DAT_015b7430 != '\0')) {
        FUN_01002bd0();
        FUN_01002bf0(puStack_ec);
        (**(code **)(*piVar11 + 0x7c))((void *)(piVar11), 1,1);
        piVar11 = (int *)FUN_01021300();
        iVar14 = 0;
        iStack_d8 = 0;
        piVar8 = (int *)0x0;
        piVar26 = FUN_00bba790(1);
        FUN_00ba95a0(&stack0xffffff3c,piVar26);
        FUN_01022530((undefined4 *)&stack0xffffff3c);
        iVar10 = iVar10 - iVar4 >> 2;
        if (0 < iVar10) {
          do {
            iVar1 = *(int *)(iVar4 + iVar14 * 4);
            uVar5 = FUN_01068970(*(void **)((int)this + 0x230),(uint)piStack_d4,iVar1);
            if ((char)uVar5 != '\0') {
              piStack_d4 = (int *)((int)piStack_d4 + 1);
            }
            iVar15 = FUN_00b8dab0(iVar1);
            if (iVar15 == 5) {
              iVar15 = FUN_00b8de30(iVar1);
              uVar7 = FUN_00b1fdb0(iVar15);
              if (uVar7 != 0xffffffff) {
                pvVar6 = (void *)FUN_00b3d2a0();
                piVar26 = (int *)FUN_00ba9370(pvVar6,uVar7);
                if (((piVar26 != (int *)0x0) && (piVar8 = piVar26, piVar11 != (int *)0x0)) &&
                   (piVar26 != piVar11)) {
                  uVar7 = piVar11[0x21];
                  uVar24 = piVar26[0x21];
                  pvVar6 = (void *)FUN_00b3d2c0();
                  bVar2 = FUN_00d01b50(pvVar6,uVar24,uVar7);
                  piVar8 = piVar26;
                  if (bVar2) {
                    iStack_d8 = iVar1;
                  }
                }
              }
            }
            iVar14 = iVar14 + 1;
          } while (iVar14 < iVar10);
          if (piVar8 != (int *)0x0) {
            pfVar17 = FUN_00c32cd0(piVar8,&fStack_98);
            unaff_EDI = (int *)ghidra_f2p(*pfVar17);
            iVar4 = *piStack_cc;
            cVar3 = (char)((uint)pfVar17[1] >> 0x18);
            uVar7 = FUN_004580c0((float *)&stack0xffffff54);
            (**(code **)(iVar4 + 0x5c))(uVar7);
            if (((piVar27 != (int *)0x0) && (((uint)piVar8[0x14] >> 6 & 1) == 0)) &&
               (bVar2 = FUN_00c308b0((int)piVar8), !bVar2)) {
              (**(code **)(*piVar27 + 0x7c))((void *)(piVar27), 1,1);
              iVar4 = FUN_00deced0(piVar27);
              iVar10 = (**(code **)(*(int *)(iVar4 + 0x20c) + 0x10))((void *)(iVar4 + 0x20c));
              piStack_d4 = (int *)(iVar10 + -1);
              iVar14 = FUN_00c317a0((int)piVar8);
              ppiVar16 = &piStack_d4;
              if (iVar14 + 1 <= iVar10 + -1) {
                ppiVar16 = (int **)&stack0xffffff18;
              }
              (**(code **)(*(int *)(iVar4 + 0x20c) + 0x14))((void *)(iVar4 + 0x20c), *ppiVar16);
            }
          }
          if (iStack_d8 != 0) {
            FUN_00e2e6e0(piVar8[0x21],piVar12);
          }
        }
        FUN_00ae6970((int *)&stack0xffffff3c);
        goto LAB_0106d28a;
      }
LAB_0106d293: ;
      FUN_0106b310(this,1);
    }
    else {
LAB_0106d28a: ;
      if (DAT_015b7430 == '\0') goto LAB_0106d293;
    }
    piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x59c) + 0xf0))((void *)(*(int *)((int)this + 0x59c)), 0x1c22518,1);
    (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,0);
    iVar10 = 0;
    iVar4 = FUN_01021080();
    fVar9 = fStack_98;
    if (iVar4 == 2) {
      iVar10 = FUN_01067510(this,(uint)fStack_98);
    }
    iVar4 = iStack_5c;
    if (iStack_5c == 0) {
      if (fVar9 != 0.0) {
        pfVar17 = (float *)FUN_005c65e0((int)fStack_98);
        fVar9 = fStack_98;
        goto LAB_0106d2ff;
      }
    }
    else {
      pfVar17 = (float *)(iStack_5c + 0xa0);
LAB_0106d2ff: ;
      fStack_44 = *pfVar17;
      fStack_40 = pfVar17[1];
      fStack_3c = pfVar17[2];
      FUN_00e50750(&fStack_44,&fStack_84,&fStack_88);
      fStack_88 = fStack_88 - 10.0;
      if (iVar4 == 0) {
        fVar19 = fVar9;
        iVar4 = FUN_00ffbe50();
        fVar22 = FUN_00ffd220(iVar4,(int)fVar19);
      }
      else {
        fStack_90 = *(float *)(iVar4 + 200);
        fVar22 = (float10)fStack_90;
      }
      fVar22 = FUN_01066390(&fStack_44,(float)fVar22);
      fStack_78 = (float)fVar22;
      if (*(int **)((int)this + 0x588) == param_1) {
        FUN_00809370(*(int **)((int)this + 0x590));
      }
      else {
        fStack_90 = (float)(iVar10 + (int)piStack_80) * 25.0 + 26.0;
        puVar18 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x59c) + 0x34))((void *)(*(int *)((int)this + 0x59c)));
        uStack_70 = *puVar18;
        fStack_6c = (float)puVar18[1];
        uStack_68 = puVar18[2];
        fStack_64 = fStack_6c + fStack_90;
        if (GHIDRA_PART(uchar, uStack_9c, 3) == '\0') {
          fStack_64 = fStack_64 + 25.0;
        }
        (**(code **)(**(int **)((int)this + 0x59c) + 0x60))((void *)(*(int *)((int)this + 0x59c)));
        iVar4 = 0;
        (**(code **)(**(int **)((int)this + 0x59c) + 100))((void *)(*(int *)((int)this + 0x59c)));
        piVar8 = piStack_80;
        if (cVar3 == '\0') {
          pfVar17 = (float *)(**(code **)(*piStack_80 + 0x38))((void *)(piStack_80));
          fStack_64 = *pfVar17;
          fStack_60 = pfVar17[1];
          fStack_58 = pfVar17[3];
          (**(code **)(**(int **)((int)this + 0x59c) + 0x38))((void *)(*(int *)((int)this + 0x59c)));
          (**(code **)(*piVar8 + 0x70))((void *)(piVar8));
        }
        piVar8 = (int *)0x0;
        iVar10 = FUN_01021080();
        if (iVar10 == 2) {
          piStack_cc = (int *)0x106d4cc;
          piVar8 = (int *)FUN_0106a0a0(this,fVar9);
          if (piVar8 != (int *)0x0) {
            pfVar17 = (float *)(**(code **)(*piVar8 + 0x34))((void *)(piVar8));
            FUN_00805530(&uStack_7c,(float *)&uStack_7c,pfVar17);
            piVar11 = *(int **)((int)this + 0x59c);
            (**(code **)(*piVar8 + 0x34))((void *)(piVar8));
            (**(code **)(*piVar11 + 100))((void *)(piVar11));
            piStack_cc = (int *)0x106d530;
            (**(code **)(*piVar8 + 100))((void *)(piVar8));
          }
        }
        (**(code **)(**(int **)((int)this + 0x59c) + 0x7c))((void *)(*(int *)((int)this + 0x59c)));
        piVar11 = (int *)((int)this + 0x590);
        if (*(int *)((int)this + 0x590) != 0) {
          iVar10 = (**(code **)(**(int **)((int)this + 0x59c) + 0x10))((void *)(*(int *)((int)this + 0x59c)));
          if (iVar10 != 0) {
            piVar12 = (int *)(**(code **)(**(int **)((int)this + 0x59c) + 0x10))((void *)(*(int *)((int)this + 0x59c)));
            (**(code **)(*piVar12 + 0xdc))((void *)(piVar12));
          }
          iVar10 = (**(code **)(**(int **)((int)this + 0x598) + 0x10))((void *)(*(int *)((int)this + 0x598)));
          if (iVar10 != 0) {
            piVar12 = (int *)(**(code **)(**(int **)((int)this + 0x598) + 0x10))((void *)(*(int *)((int)this + 0x598)));
            (**(code **)(*piVar12 + 0xdc))((void *)(piVar12));
          }
          FUN_008074a0((int *)*piVar11);
          piVar12 = (int *)*piVar11;
          if (piVar12 != (int *)0x0) {
            *piVar11 = 0;
            (**(code **)(*piVar12 + 4))((void *)(piVar12));
          }
        }
        puVar18 = (undefined4 *)ghidra_f2p((uStack_7c - fStack_84));
        piStack_cc = (int *)0x1;
        uStack_d0 = 1;
        piStack_d4 = (int *)0x106d60e;
        piStack_d4 = FUN_00a16f40((int *)&stack0xffffff58);
        piVar12 = FUN_008093b0(L"RolloverFrameGeneric",fStack_98,uStack_9c,puVar18);
        FUN_00b5f950(piVar11,piVar12);
        iVar10 = (**(code **)(**(int **)((int)this + 0x59c) + 0x10))((void *)(*(int *)((int)this + 0x59c)));
        if (iVar10 != 0) {
          piVar12 = (int *)(**(code **)(**(int **)((int)this + 0x59c) + 0x10))((void *)(*(int *)((int)this + 0x59c)));
          (**(code **)(*piVar12 + 0xdc))((void *)(piVar12));
        }
        (**(code **)(_DAT_00000000 + 0xd8))();
        if (piVar8 != (int *)0x0) {
          iVar10 = (**(code **)(*piVar8 + 0x10))((void *)(piVar8));
          if (iVar10 != 0) {
            piVar8 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
            piStack_cc = (int *)0x106d6b5;
            (**(code **)(*piVar8 + 0xdc))((void *)(piVar8));
          }
          piStack_cc = (int *)0x106d6c4;
          (**(code **)(*unaff_EDI + 0xd8))((void *)(unaff_EDI));
        }
        (**(code **)(*(int *)*piVar11 + 0x34))((void *)(*piVar11));
        (**(code **)(*(int *)*piVar11 + 0x34))((void *)(*piVar11));
        piStack_cc = (int *)0x1c22501;
        uStack_d0 = 0x106d6ef;
        piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x59c) + 0xf0))((void *)(*(int *)((int)this + 0x59c)));
        if (iVar4 == 0) {
          uStack_d0 = *(undefined4 *)((int)uStack_7c + 0xb0);
        }
        else {
          uStack_d0 = 0x106d6fe;
          puVar18 = (undefined4 *)FUN_00bb9de0(iVar4);
          uStack_d0 = *puVar18;
        }
        piStack_d4 = (int *)0x106d719;
        (**(code **)(*piVar8 + 0x80))((void *)(piVar8));
        if (piStack_94 != (int *)0x0) {
          (**(code **)(*piStack_94 + 4))((void *)(piStack_94));
        }
      }
    }
    FUN_010697b0(fStack_98);
    iVar4 = FUN_01021080();
    if (iVar4 == 2) {
      FUN_00805fe0(&fStack_58,*(int **)((int)this + 0x59c));
      FUN_010677b0(this,fStack_48,(int)(fStack_58 + 90.0),
                   fStack_54 + (((float)(int)piStack_80 * 25.0 + 26.0) - 4.0),'\x01');
    }
  }
  fVar9 = fStack_98;
  if (((fStack_98 != 0.0) && (GHIDRA_PART(uchar, uStack_7c, 3) == '\0')) &&
     (fVar19 = (float)FUN_01021240(), fVar9 != fVar19)) {
    pfVar17 = (float *)FUN_005c65e0((int)fVar9);
    iVar4 = FUN_01021240();
    pfVar20 = (float *)FUN_005c65e0(iVar4);
    fVar22 = FUN_010434e0(pfVar20,pfVar17);
    fStack_90 = (float)fVar22;
    iVar4 = FUN_00ffbe50();
    fVar22 = FUN_00ffbfc0(iVar4);
    if ((float10)fStack_90 <= fVar22) {
      piVar8 = (int *)((int)this + 0x2fc);
      if (*(int *)((int)this + 0x2fc) != 0) {
LAB_0106d87b: ;
        FUN_00434040(auStack_38);
        puVar18 = (undefined4 *)FUN_005c65e0((int)fVar9);
        FUN_00571d40(auStack_38,puVar18);
        (**(code **)(*(int *)*piVar8 + 0x14))((void *)(*piVar8));
        FUN_00b5f950((void *)((int)this + 0x588),unaff_retaddr);
        return;
      }
      piVar11 = (int *)FUN_0067ddd0();
      iVar4 = *piVar11;
      FUN_00a16f40(piVar8);
      cVar3 = (**(code **)(iVar4 + 0x2c))();
      if (cVar3 != '\0') {
        (**(code **)(*(int *)*piVar8 + 8))((void *)(*piVar8));
      }
      fVar9 = fStack_98;
      if (*piVar8 != 0) goto LAB_0106d87b;
      goto LAB_0106d904;
    }
  }
  if (*(int *)((int)this + 0x2fc) != 0) {
    FUN_00b3d380();
    (**(code **)(**(int **)((int)this + 0x2fc) + 0xc))((void *)(*(int *)((int)this + 0x2fc)));
    piVar8 = *(int **)((int)this + 0x2fc);
    if (piVar8 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x2fc) = 0;
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
LAB_0106d904: ;
  FUN_00b5f950((void *)((int)this + 0x588),param_1);
  return;
}
#undef puStack_ec
#undef iStack_d8
#undef piStack_d4
#undef uStack_d0
#undef piStack_cc
#undef uStack_9c
#undef fStack_98
#undef piStack_94
#undef fStack_90
#undef fStack_88
#undef fStack_84
#undef piStack_80
#undef uStack_7c
#undef fStack_78
#undef uStack_70
#undef fStack_6c
#undef uStack_68
#undef fStack_64
#undef fStack_60
#undef iStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef auStack_38
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_0106e020 @ 0x0106e020 (SporeApp(V2).c:1976751) [ci_lift, frame, regvars]
void FUN_0106e020_ghidra(int param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  void *this;
  uint **ppuVar7;
  undefined4 unaff_ESI;
  uint uVar8;
  undefined4 unaff_EDI;
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(uint *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_48 GHIDRA_FVAR(uint *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_38 GHIDRA_FARR(uint *, [3], 0x38)
#define local_2c GHIDRA_FVAR(short *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_24 GHIDRA_FVAR(undefined2 *, 0x24)
#define local_1c GHIDRA_FARR(uint, [6], 0x1c)
  
  this = (void *)FUN_0067cab0();
  FUN_00802050(this,0x57f997d,L"cursor-comm",'\x01',0,0);
  FUN_00802050(this,0x64e9c00,L"cur-planner",'\x01',0,0);
  local_54 = *(int **)(param_1 + 0x260);
  local_58 = *local_54;
  uVar8 = 0x682100e;
  if (local_58 == 0) {
    local_54 = local_54 + 1;
    iVar2 = *local_54;
    while (iVar2 == 0) {
      local_54 = local_54 + 1;
      iVar2 = *local_54;
    }
    local_58 = *local_54;
  }
  local_40 = *(int *)(*(int *)(param_1 + 0x260) + *(int *)(param_1 + 0x264) * 4);
  if (local_58 != local_40) {
    do {
      piVar3 = *(int **)(*(int *)(local_58 + 4) + 0x20);
      uVar4 = *(uint *)(param_1 + 0x2a8);
      uVar5 = *(uint *)(*(int *)(local_58 + 4) + 0x10);
      iVar2 = *(int *)(param_1 + 0x2a4);
      puVar1 = (undefined4 *)(iVar2 + (uVar5 % uVar4) * 4);
      for (puVar6 = (uint *)*puVar1; puVar6 != (uint *)0x0; puVar6 = (uint *)puVar6[5]) {
        if (uVar5 == *puVar6) {
          local_50 = puVar6;
          local_4c = puVar1;
          ppuVar7 = &local_50;
          goto LAB_0106e104;
        }
      }
      local_48 = *(uint **)(iVar2 + uVar4 * 4);
      local_44 = iVar2 + uVar4 * 4;
      ppuVar7 = &local_48;
LAB_0106e104: ;
      puVar6 = *ppuVar7;
      if (puVar6 == *(uint **)(iVar2 + uVar4 * 4)) {
        local_1c[1] = 0;
        local_1c[2] = 0;
        local_1c[3] = 0;
        local_1c[4] = 0;
        local_1c[0] = uVar5;
        FUN_00fe4300((void *)(param_1 + 0x2a0),(int *)local_38,local_1c);
        puVar6 = local_38[0];
      }
      local_2c = (short *)&_Src_01667bac;
      local_28 = &_Src_01667bac;
      local_24 = &DAT_01667bae;
      FUN_006a1400(piVar3,0xd68ff7f9,&local_2c,unaff_EDI,unaff_ESI);
      FUN_00802050(this,uVar8,local_2c,'\x01',0,0);
      puVar6[1] = uVar8;
      FUN_006a1400(piVar3,0x13f757c6,&local_2c,unaff_EDI,unaff_ESI);
      FUN_00802050(this,uVar8 + 1,local_2c,'\x01',0,0);
      puVar6[2] = uVar8 + 1;
      FUN_006a1400(piVar3,0xf9eff5f,&local_2c,unaff_EDI,unaff_ESI);
      FUN_00802050(this,uVar8 + 2,local_2c,'\x01',0,0);
      puVar6[3] = uVar8 + 2;
      FUN_006a1400(piVar3,0x907f042a,&local_2c,unaff_EDI,unaff_ESI);
      FUN_00802050(this,uVar8 + 3,local_2c,'\x01',0,0);
      puVar6[4] = uVar8 + 3;
      uVar8 = uVar8 + 4;
      if ((2 < (int)((int)local_24 - (int)local_2c & 0xfffffffeU)) && (local_2c != (short *)0x0)) {
        FUN_00f47380((int)local_2c);
      }
      local_58 = *(int *)(local_58 + 8);
      while (local_58 == 0) {
        local_54 = local_54 + 1;
        local_58 = *local_54;
      }
    } while (local_58 != local_40);
  }
  return;
}
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_38
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c

// FUN_0106e270 @ 0x0106e270 (SporeApp(V2).c:1976854) [ci_lift, vcall_this]
void FUN_0106e270_ghidra(void *param_1)
{
  int *piVar1;
  
  FUN_0106cc70(param_1,(int *)0x0);
  FUN_0106ba00(param_1,(int *)0x0);
  piVar1 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x2c38ab9);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  if (*(int **)((int)param_1 + 0x594) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x594) + 0xc))((void *)(*(int *)((int)param_1 + 0x594)), 1);
  }
  return;
}

// FUN_0106e3e0 @ 0x0106e3e0 (SporeApp(V2).c:1976920) [ci_lift, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_0106e3e0_ghidra(void *param_1)
{
  undefined4 stack0xffffffe8;
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int unaff_EBP;
  int unaff_EDI;
  int iStack_10;
  uint uStack_4;
  
  piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x453ef531);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
  }
  (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,1);
  FUN_01068140((int)param_1);
  puVar1 = (uint *)((int)param_1 + 0x23c);
  if (uStack_4 != *(uint *)((int)param_1 + 0x23c)) {
    if (*(uint *)((int)param_1 + 0x23c) != 0) {
      FUN_009a6dd0((void *)((int)param_1 + 0x25c),(undefined4 *)&stack0xffffffe8,puVar1);
      iVar6 = unaff_EBP;
      iVar4 = unaff_EDI;
      while (iVar4 != iStack_10) {
        (**(code **)(**(int **)(iVar4 + 4) + 0x28))((void *)(*(int *)(iVar4 + 4)));
        iVar4 = *(int *)(iVar4 + 8);
        while (iVar4 == 0) {
          piVar3 = (int *)(iVar6 + 4);
          iVar6 = iVar6 + 4;
          iVar4 = *piVar3;
        }
      }
      piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),*puVar1);
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),*puVar1 - 0x10);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
      }
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,0);
    }
    *puVar1 = uStack_4;
    if (uStack_4 != 0) {
      piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),uStack_4);
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),*puVar1 - 0x10);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
      }
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,1);
      FUN_009a6dd0((void *)((int)param_1 + 0x25c),(undefined4 *)&stack0xffffffe8,puVar1);
      while (unaff_EDI != iStack_10) {
        (**(code **)(**(int **)(unaff_EDI + 4) + 0x24))((void *)(*(int *)(unaff_EDI + 4)));
        unaff_EDI = *(int *)(unaff_EDI + 8);
        while (unaff_EDI == 0) {
          piVar3 = (int *)(unaff_EBP + 4);
          unaff_EBP = unaff_EBP + 4;
          unaff_EDI = *piVar3;
        }
      }
    }
    puVar2 = *(uint **)((int)param_1 + 0x280);
    puVar5 = *(uint **)((int)param_1 + 0x27c);
    iVar4 = (int)puVar2 - (int)puVar5 >> 2;
    while (iVar6 = iVar4, 0 < iVar6) {
      iVar4 = iVar6 >> 1;
      if (puVar5[iVar4] < *puVar1) {
        puVar5 = puVar5 + iVar4 + 1;
        iVar4 = iVar6 + (-1 - iVar4);
      }
    }
    if (((puVar5 == puVar2) || (*puVar1 < *puVar5)) || (puVar5 == puVar5 + 1)) {
      puVar5 = puVar2;
    }
    FUN_0106aa10(param_1,(uint)(puVar2 != puVar5));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0106e720 @ 0x0106e720 (SporeApp(V2).c:1977095) [ci_lift, frame, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_0106e720_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  short *psVar2;
  undefined2 *puVar3;
  int *piVar4;
  uint *puVar5;
  void *pvVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define aiStack_10 GHIDRA_FARR(int, [4], 0x10)
  
  piVar1 = param_2;
  if (param_2 == (int *)0x0) {
    if (*(int *)((int)this + 0x5a8) == 0) {
      return;
    }
    FUN_00e36620(*(int *)((int)this + 0x5a8));
    return;
  }
  *(int **)(DAT_016e0d08 + 0x14) = param_2;
  switch(param_2[5]) {
  case 0: ;
  case 1: ;
  case 6: ;
    puVar5 = (uint *)(**(code **)(*param_2 + 0x18))((void *)(param_2));
    pvVar6 = (void *)FUN_00401090();
    pvVar6 = FUN_004df550(pvVar6,puVar5);
    if (pvVar6 != (void *)0x0) {
      *(int **)(DAT_016e0d08 + 0x14) = piVar1;
      iVar11 = (int)this + 0x48c;
      if (piVar1[5] != 0) {
        iVar11 = (int)this + 0x478;
      }
      puVar7 = (undefined4 *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
      local_1c = *puVar7;
      puVar12 = &local_1c;
      local_14 = puVar7[2];
      uVar10 = 0;
      local_18 = 0x2f7d0004;
      pfVar8 = (float *)SP_cString_c_str(iVar11);
      goto LAB_0106e8fa;
    }
    break;
  case 2: ;
    piVar1 = (int *)FUN_00c87070((int)param_2);
    if (piVar1 != (int *)0x0) {
      local_1c = FUN_00bf3a90((int)piVar1);
      local_18 = 0x2f7d0004;
      local_14 = 0x354663b;
      puVar12 = (undefined4 *)0x0;
      psVar2 = (short *)(**(code **)(*piVar1 + 0x28))((void *)(piVar1), &param_1);
      FUN_0041df50(aiStack_10,psVar2);
      pfVar8 = (float *)0x0;
      puVar3 = (undefined2 *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      if (puVar3 != &DAT_013ec468) {
        pfVar8 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      }
      iVar11 = FUN_01050020((int)piVar1);
      if (iVar11 != 0) {
        uVar10 = SP_cString_c_str((int)this + 0x43c);
        (**(code **)(*piVar1 + 0x28))((void *)(piVar1), uVar10);
        FUN_0041e050(aiStack_10,L"%s %s");
      }
      iVar11 = FUN_00bf3a90((int)piVar1);
      if (iVar11 != 0) {
        puVar12 = &local_1c;
      }
      param_2 = (int *)0x0;
      iVar11 = FUN_0104f930((int)piVar1);
      if (iVar11 != 0) {
        piVar4 = (int *)FUN_0104f930((int)piVar1);
        (**(code **)(*piVar4 + 0x20))((void *)(piVar4), piVar1,0,&param_2);
      }
      SP_cSPUISpace_SetToolTip(this,param_1,aiStack_10[0],pfVar8,param_2,(int)puVar12);
      FUN_00933960(aiStack_10);
      return;
    }
    break;
  case 3: ;
    break;
  case 4: ;
    iVar11 = 0;
    uVar9 = 0;
    pfVar8 = (float *)0x0;
    uVar10 = (**(code **)(*param_2 + 0x28))((void *)(param_2));
    SP_cSPUISpace_SetToolTip(this,param_1,uVar10,pfVar8,uVar9,iVar11);
    return;
  case 5: ;
    puVar12 = (undefined4 *)0x0;
    uVar10 = 0;
    pfVar8 = (float *)0x0;
LAB_0106e8fa: ;
    uVar9 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    SP_cSPUISpace_SetToolTip(this,param_1,uVar9,pfVar8,uVar10,(int)puVar12);
    break;
  default: ;
    goto switchD_0106e75f_default;
  }
switchD_0106e75f_default: ;
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef aiStack_10
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_0106f5b0 @ 0x0106f5b0 (SporeApp(V2).c:1977841) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_0106f5b0_ghidra(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  
  *param_1 = &PTR_FUN_0149c3dc;
  param_1[1] = &PTR_LAB_0149c3cc;
  param_1[3] = &PTR_LAB_0149c3bc;
  if ((undefined4 *)param_1[0x15a] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x15a])(1);
  }
  param_1[0x15a] = 0;
  piVar3 = (int *)FUN_0067de40();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3), DAT_016e0d08);
  DAT_016e0d08 = 0;
  FUN_005c7f10(param_1 + 0x1a6);
  if ((int *)param_1[0x1a5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a5] + 4))();
  }
  FUN_00e0a400(param_1 + 0x188);
  if ((int *)param_1[0x187] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x187] + 8))();
  }
  FUN_004aa120(param_1 + 0x17b);
  iVar1 = param_1[0x176];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x171] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x171] + 4))();
  }
  if ((int *)param_1[0x170] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x170] + 4))();
  }
  if ((int *)param_1[0x16d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16d] + 4))();
  }
  if ((int *)param_1[0x16c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16c] + 4))();
  }
  if ((int *)param_1[0x16b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16b] + 4))();
  }
  puVar2 = (undefined4 *)param_1[0x16a];
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar2[1] = 1;
    (**(code **)*puVar2)((void *)(puVar2), 1);
  }
  if ((int *)param_1[0x169] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x169] + 4))();
  }
  if ((int *)param_1[0x168] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x168] + 4))();
  }
  if ((int *)param_1[0x167] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x167] + 4))();
  }
  if ((int *)param_1[0x166] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x166] + 4))();
  }
  if ((int *)param_1[0x165] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x165] + 4))();
  }
  if ((int *)param_1[0x164] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x164] + 4))();
  }
  if ((int *)param_1[0x163] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x163] + 4))();
  }
  if ((int *)param_1[0x162] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x162] + 4))();
  }
  if ((int *)param_1[0x161] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x161] + 0xc0))();
  }
  if ((int *)param_1[0x160] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x160] + 4))();
  }
  piVar3 = (int *)param_1[0x15b];
  if (piVar3 != (int *)0x0) {
    param_1[0x15b] = 0;
    FUN_00571db0(piVar3,param_1[0x15c],param_1[0x15d],param_1[0x15e],param_1[0x15f]);
  }
  FUN_0106cb90(param_1 + 0x14c);
  piVar3 = (int *)param_1[0x147];
  for (piVar4 = (int *)param_1[0x146]; piVar4 < piVar3; piVar4 = piVar4 + 5) {
    SP_cString_cString(piVar4);
  }
  iVar1 = param_1[0x146];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar3 = (int *)param_1[0x142];
  for (piVar4 = (int *)param_1[0x141]; piVar4 < piVar3; piVar4 = piVar4 + 5) {
    SP_cString_cString(piVar4);
  }
  iVar1 = param_1[0x141];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  SP_cString_cString(param_1 + 0x13c);
  SP_cString_cString(param_1 + 0x137);
  SP_cString_cString(param_1 + 0x132);
  SP_cString_cString(param_1 + 0x12d);
  SP_cString_cString(param_1 + 0x128);
  SP_cString_cString(param_1 + 0x123);
  SP_cString_cString(param_1 + 0x11e);
  SP_cString_cString(param_1 + 0x119);
  SP_cString_cString(param_1 + 0x114);
  SP_cString_cString(param_1 + 0x10f);
  SP_cString_cString(param_1 + 0x10a);
  SP_cString_cString(param_1 + 0x105);
  SP_cString_cString(param_1 + 0x100);
  SP_cString_cString(param_1 + 0xfb);
  SP_cString_cString(param_1 + 0xf6);
  SP_cString_cString(param_1 + 0xf1);
  SP_cString_cString(param_1 + 0xec);
  SP_cString_cString(param_1 + 0xe7);
  SP_cString_cString(param_1 + 0xe2);
  SP_cString_cString(param_1 + 0xdd);
  SP_cString_cString(param_1 + 0xd8);
  SP_cString_cString(param_1 + 0xd3);
  SP_cString_cString(param_1 + 0xce);
  SP_cString_cString(param_1 + 0xc9);
  if ((int *)param_1[199] != (int *)0x0) {
    (**(code **)(*(int *)param_1[199] + 4))();
  }
  dtor(param_1 + 0xc2);
  if ((int *)param_1[0xc1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc1] + 4))();
  }
  if ((int *)param_1[0xc0] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc0] + 4))();
  }
  if ((int *)param_1[0xbf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xbf] + 4))();
  }
  FUN_00693230(param_1[0xb6],param_1[0xb7]);
  param_1[0xb8] = 0;
  if (1 < (uint)param_1[0xb7]) {
    FUN_00f47380(param_1[0xb6]);
  }
  iVar1 = param_1[0xb0];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_01068400(param_1[0xa9],param_1[0xaa]);
  param_1[0xab] = 0;
  if (1 < (uint)param_1[0xaa]) {
    FUN_00f47380(param_1[0xa9]);
  }
  if ((int *)param_1[0xa7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa7] + 4))();
  }
  if ((int *)param_1[0xa6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa6] + 4))();
  }
  if ((int *)param_1[0xa5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa5] + 4))();
  }
  if (param_1[0x9f] != 0) {
    FUN_00f47380(param_1[0x9f]);
  }
  FUN_00961d60(param_1[0x98],param_1[0x99]);
  param_1[0x9a] = 0;
  if (1 < (uint)param_1[0x99]) {
    FUN_00f47380(param_1[0x98]);
  }
  if ((int *)param_1[0x96] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x96] + 8))();
  }
  if ((int *)param_1[0x95] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x95] + 8))();
  }
  iVar1 = param_1[0x90];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x8e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8e] + 4))();
  }
  if ((int *)param_1[0x8d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8d] + 8))();
  }
  if ((int *)param_1[0x8c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8c] + 8))();
  }
  if ((int *)param_1[0x8b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8b] + 8))();
  }
  puVar2 = (undefined4 *)param_1[0x8a];
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar2[1] = 1;
    (**(code **)*puVar2)((void *)(puVar2), 1);
  }
  SP_cString_cString(param_1 + 0x84);
  SP_cString_cString(param_1 + 0x7f);
  SP_cString_cString(param_1 + 0x7a);
  SP_cString_cString(param_1 + 0x75);
  SP_cString_cString(param_1 + 0x70);
  SP_cString_cString(param_1 + 0x6b);
  SP_cString_cString(param_1 + 0x66);
  SP_cString_cString(param_1 + 0x61);
  SP_cString_cString(param_1 + 0x5c);
  SP_cString_cString(param_1 + 0x57);
  SP_cString_cString(param_1 + 0x52);
  SP_cString_cString(param_1 + 0x4d);
  SP_cString_cString(param_1 + 0x48);
  SP_cString_cString(param_1 + 0x43);
  SP_cString_cString(param_1 + 0x3e);
  SP_cString_cString(param_1 + 0x39);
  SP_cString_cString(param_1 + 0x34);
  SP_cString_cString(param_1 + 0x2f);
  SP_cString_cString(param_1 + 0x2a);
  SP_cString_cString(param_1 + 0x25);
  SP_cString_cString(param_1 + 0x20);
  SP_cString_cString(param_1 + 0x1b);
  SP_cString_cString(param_1 + 0x16);
  SP_cString_cString(param_1 + 0x11);
  SP_cString_cString(param_1 + 0xc);
  SP_cString_cString(param_1 + 7);
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 0xc0))();
  }
  param_1[3] = &PTR_FUN_013eb394;
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_0106fc90 @ 0x0106fc90 (SporeApp(V2).c:1978079) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
uint FUN_0106fc90_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01070090();
  undefined4 stack0xffffffe8;
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  void *pvVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  bool bVar10;
  float *pfVar11;
  undefined4 uVar12;
  float fVar13;
  uint *puVar14;
#define auStack_14 GHIDRA_FARR(undefined1, [8], 0x14)
#define auStack_c GHIDRA_FARR(uint, [3], 0xc)
  
  piVar7 = param_1;
  iVar2 = FUN_01021260();
  if (iVar2 != 0) {
    *(undefined4 *)(DAT_016e0d08 + 0xc) = *(undefined4 *)(iVar2 + 0x13c);
  }
  piVar1 = *(int **)(param_2 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  bVar10 = param_1 == piVar1;
  param_1 = (int *)(uint)bVar10;
  if (*(int *)((int)this + 0x5a8) != 0) {
    FUN_00e36620(*(int *)((int)this + 0x5a8));
  }
  iVar2 = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
  piVar3 = (int *)(**(code **)(*piVar7 + 0x20))((void *)(piVar7));
  if (piVar3 < (int *)0x5232c01) {
    if (piVar3 == (int *)0x5232c00) {
      if (iVar2 == 0x5233980) {
        piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),0x51dec70);
        piVar3 = FUN_00e012b0(*(void **)((int)this + 0x224),0x5243538);
        piVar7 = piVar3;
      }
      else if (iVar2 == 0x52339a8) {
        piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),0x51decd0);
        piVar3 = FUN_00e012b0(*(void **)((int)this + 0x224),0x5243548);
        piVar7 = piVar3;
      }
      else {
        piVar7 = piVar1;
        piVar6 = piVar1;
        if (iVar2 == 0x52339c0) {
          piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),0x51decd8);
          piVar3 = FUN_00e012b0(*(void **)((int)this + 0x224),0x5243558);
          piVar7 = piVar3;
        }
      }
      if ((piVar6 != (int *)0x0) && (piVar7 != (int *)0x0)) {
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,param_1);
        piVar3 = (int *)(**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,param_1);
      }
LAB_0106fd2c: ;
      if (piVar1 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
        return uVar4 & 0xffffff00;
      }
      return (uint)piVar3 & 0xffffff00;
    }
    if (piVar3 == (int *)0x34ef68d) {
      *(bool *)((int)this + 0x5d3) = bVar10;
      if (bVar10) {
        (**(code **)(*piVar7 + 0xc0))((void *)(piVar7), auStack_14,0,0);
        piVar3 = FUN_00e012b0(*(void **)((int)this + 0x224),-0x4dfff000);
        piVar6 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
        (**(code **)(*piVar6 + 0xc4))((void *)(piVar6), &stack0xffffffe8,unaff_ESI,unaff_EBP);
        (**(code **)(*piVar3 + 0x70))((void *)(piVar3), unaff_EDI,unaff_ESI);
        piVar3 = (int *)(**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
        *(int **)((int)this + 0x14) = piVar3;
        goto LAB_0106ff6a;
      }
      goto LAB_010701bf;
    }
    if (piVar3 != (int *)0x37e9018) {
      if (piVar3 != (int *)0x3e1a6a5) goto LAB_01070090;
      *(bool *)((int)this + 0x5d4) = bVar10;
      goto LAB_0106fd2c;
    }
    if (!bVar10) goto LAB_010701bf;
    iVar2 = FUN_01067ef0(this,iVar2);
    piVar3 = (int *)0x0;
    if (iVar2 == 0) goto LAB_010701bf;
    FUN_0106f1a0(this,iVar2,'\0');
    iVar8 = *(int *)(iVar2 + 0x18);
    if (iVar8 != 0) {
      if (iVar8 == 2) {
        FUN_00b3d430();
        iVar8 = FUN_010212a0();
        iVar8 = FUN_00bbce40(iVar8);
        puVar14 = (uint *)0x0;
        uVar12 = 0;
        pfVar11 = (float *)0x0;
        if (*(int *)(iVar2 + 0x20) == iVar8 + 1) {
          iVar2 = (int)this + 0x388;
        }
        else {
          iVar2 = (int)this + 0x39c;
        }
        goto LAB_010701b1;
      }
      piVar3 = (int *)(iVar8 - 3);
      if (piVar3 == (int *)0x0) {
        iVar8 = *(int *)(iVar2 + 0x10);
        if (iVar8 == 0) {
          iVar2 = *(int *)(iVar2 + 0x14);
          if (iVar2 == 0x29c388a) {
            iVar2 = (int)this + 0x338;
          }
          else if (iVar2 == 0x3a8be428) {
            iVar2 = (int)this + 0x34c;
          }
          else {
            piVar3 = (int *)0x0;
            if (iVar2 != 0x6d60a1cc) goto LAB_010701bf;
            iVar2 = (int)this + 0x324;
          }
        }
        else if (iVar8 == 1) {
          iVar2 = (int)this + 0x360;
        }
        else {
          piVar3 = (int *)(iVar8 - 2);
          if (piVar3 != (int *)0x0) goto LAB_010701bf;
          iVar2 = (int)this + 0x374;
        }
        goto LAB_010701ab;
      }
      goto LAB_010701bf;
    }
    uVar9 = FUN_00435e90();
    FUN_00435ed0(0xd0840db7,uVar9);
    puVar14 = (uint *)(iVar2 + 4);
    pvVar5 = (void *)FUN_00401090();
    pvVar5 = FUN_004df550(pvVar5,puVar14);
    iVar8 = DAT_016e0d08;
    piVar3 = (int *)0x0;
    if (pvVar5 == (void *)0x0) goto LAB_010701bf;
    *(undefined4 *)(DAT_016e0d08 + 0x14) = 0;
    *(void **)(iVar8 + 0x24) = pvVar5;
    iVar8 = (int)this + 0x48c;
    if (*(int *)(iVar2 + 0x10) != 0) {
      iVar8 = (int)this + 0x478;
    }
    if (*(char *)(iVar2 + 0x1c) != '\0') {
      auStack_c[0] = *(uint *)(iVar2 + 4);
      uVar9 = *(undefined4 *)((int)pvVar5 + 0x51c);
      puVar14 = auStack_c;
      auStack_c[2] = *(undefined4 *)(iVar2 + 0xc);
      uVar12 = 0;
      auStack_c[1] = 0x2f7d0004;
      pfVar11 = (float *)SP_cString_c_str(iVar8);
      goto LAB_010701b7;
    }
    puVar14 = (uint *)0x0;
    uVar12 = 0;
    pfVar11 = (float *)SP_cString_c_str(iVar8);
    iVar2 = (int)this + 0x4a0;
LAB_010701b1: ;
    uVar9 = SP_cString_c_str(iVar2);
LAB_010701b7: ;
    piVar3 = (int *)SP_cSPUISpace_SetToolTip(this,piVar7,uVar9,pfVar11,uVar12,(int)puVar14);
  }
  else if (piVar3 == (int *)0x678fa20) {
    if (bVar10) {
      fVar13 = 0.0;
      iVar2 = iVar2 + -0x535cbd8;
      FUN_00b3d430();
      fVar13 = FUN_00bbe470(fVar13);
      piVar3 = (int *)FUN_00b3d300();
      piVar3 = FUN_00b25fb0(piVar3);
      if ((int)fVar13 <= iVar2) {
        iVar2 = (int)this + 0x4dc;
LAB_010701ab: ;
        puVar14 = (uint *)0x0;
        uVar12 = 0;
        pfVar11 = (float *)0x0;
        goto LAB_010701b1;
      }
      if ((piVar3 == (int *)0x0) || (iVar8 = FUN_00bf01e0((int)piVar3), iVar8 <= iVar2)) {
        iVar2 = (int)this + 0x4f0;
        goto LAB_010701ab;
      }
      piVar3 = (int *)FUN_00bef6c0((int)piVar3);
      puVar14 = (uint *)0x0;
      uVar12 = 0;
      pfVar11 = (float *)0x0;
      uVar9 = (**(code **)(*(int *)(*(int *)(*piVar3 + iVar2 * 4) + 0x34) + 4))((void *)(*(int *)(*piVar3 + iVar2 * 4) + 0x34));
      goto LAB_010701b7;
    }
  }
  else if (piVar3 == (int *)0x70648eae) {
LAB_0106ff6a: ;
    if (bVar10) {
      piVar3 = (int *)FUN_01066120(this,iVar2);
      FUN_0106e720(this,piVar7,piVar3);
      uVar4 = (**(code **)(*piVar7 + 0x28))((void *)(piVar7));
      if ((uVar4 & 2) == 0) {
        piVar7 = (int *)EA_Audio_GetSystemAT();
        if (piVar7 == (int *)0x0) {
          piVar3 = (int *)FUN_00435ed0(0xb284b22,0);
        }
        else {
          uVar9 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
          piVar3 = (int *)FUN_00435ed0(0xb284b22,uVar9);
        }
      }
      else {
        piVar7 = (int *)EA_Audio_GetSystemAT();
        if (piVar7 == (int *)0x0) {
          piVar3 = (int *)FUN_00435ed0(0xe784e681,0);
        }
        else {
          uVar9 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
          piVar3 = (int *)FUN_00435ed0(0xe784e681,uVar9);
        }
      }
    }
  }
  else {
LAB_01070090: ;
    if (iVar2 != 0x36c0957) goto LAB_0106fd2c;
    iVar2 = FUN_01021260();
    piVar3 = (int *)0x0;
    if (iVar2 != 0) {
      iVar2 = FUN_00c71e30(iVar2);
      if (((iVar2 == 0) || (iVar8 = FUN_01021300(), iVar2 == iVar8)) || (!bVar10)) {
        piVar3 = (int *)FUN_00e2a6c0(*(int **)((int)this + 0x5a4));
      }
      else {
        piVar3 = (int *)FUN_00e2d6a0(*(void **)((int)this + 0x5a4),piVar7,*(float **)(iVar2 + 0x84),
                                     0);
      }
    }
  }
LAB_010701bf: ;
  if (piVar1 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return (uint)piVar3 & 0xffffff00;
}
#undef auStack_14
#undef auStack_c
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_01070890 @ 0x01070890 (SporeApp(V2).c:1978569) [frame, vcall_this]
#undef DAT_016e2824
#undef DAT_016e282c
#define DAT_016e2824 (*(int * * *)GIMG(0x16e2824))
#define DAT_016e282c (*(int * *)GIMG(0x16e282c))
int * FUN_01070890(int param_1)
{
  GHIDRA_FRAME(0x68);
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_60 = param_1;
  FUN_0106f380(param_1);
  uVar7 = 0;
  iVar2 = FUN_00b3d2a0();
  piVar3 = (int *)(iVar2 + 0xf0);
  uVar6 = *(int *)(iVar2 + 0xf4) - *(int *)(iVar2 + 0xf0) >> 2;
  if (uVar6 != 0) {
    do {
      local_64 = (int *)0x0;
      iVar2 = FUN_00b3d2a0();
      piVar4 = *(int **)(*(int *)(iVar2 + 0xf0) + uVar7 * 4);
      iVar2 = FUN_01021370();
      piVar3 = (int *)FUN_00b8de30(iVar2);
      if (piVar4 == piVar3) {
LAB_01070ac1: ;
        if (local_64 != (int *)0x0) {
          piVar3 = (int *)(**(code **)(*local_64 + 4))((void *)(local_64));
        }
      }
      else {
        piVar4 = (int *)FUN_0067ddd0();
        piVar3 = local_64;
        if (local_64 != (int *)0x0) {
          local_64 = (int *)0x0;
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
        cVar1 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0xf0eb627c,0,&local_64);
        if (cVar1 != '\0') {
          (**(code **)(*local_64 + 8))((void *)(local_64), 0);
        }
        if (local_64 != (int *)0x0) {
          uStack_34 = DAT_016e2824;
          uStack_30 = DAT_016e2828;
          uStack_2c = DAT_016e282c;
          uStack_28 = 0x3f800000;
          uStack_5c = DAT_016e2800;
          uStack_58 = DAT_016e2804;
          uStack_54 = DAT_016e2808;
          uStack_50 = DAT_016e280c;
          uStack_4c = DAT_016e2810;
          uStack_48 = DAT_016e2814;
          uStack_38 = 0;
          sStack_36 = 0;
          uStack_44 = DAT_016e2818;
          uStack_24 = DAT_016e2800;
          uStack_20 = DAT_016e2804;
          uStack_1c = DAT_016e2808;
          uStack_40 = DAT_016e281c;
          uStack_18 = DAT_016e280c;
          uStack_14 = DAT_016e2810;
          uStack_10 = DAT_016e2814;
          uStack_3c = DAT_016e2820;
          uStack_c = DAT_016e2818;
          uStack_8 = DAT_016e281c;
          uStack_4 = DAT_016e2820;
          iVar2 = FUN_00b3d2a0();
          puVar5 = (undefined4 *)FUN_005c65e0(*(int *)(*(int *)(iVar2 + 0xf0) + uVar7 * 4));
          uStack_34 = *puVar5;
          uStack_30 = puVar5[1];
          uStack_2c = puVar5[2];
          uStack_38 = uStack_38 | 4;
          sStack_36 = sStack_36 + 1;
          (**(code **)(*local_64 + 0x14))((void *)(local_64), &uStack_38);
        }
        piVar3 = *(int **)(local_60 + 0x30c);
        if (*(int **)(local_60 + 0x310) <= piVar3) {
          piVar3 = (int *)FUN_00a0a360((void *)(local_60 + 0x308),piVar3,(int *)&local_64);
          goto LAB_01070ac1;
        }
        *(int **)(local_60 + 0x30c) = piVar3 + 1;
        if (piVar3 == (int *)0x0) goto LAB_01070ac1;
        *piVar3 = (int)local_64;
        if (local_64 != (int *)0x0) {
          piVar3 = (int *)(**(code **)*local_64)((void *)(local_64));
          goto LAB_01070ac1;
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar6);
  }
  return piVar3;
}
#undef local_64
#undef local_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_016e2824
#undef DAT_016e282c
#define DAT_016e2824 (*(undefined4 *)GIMG(0x16e2824))
#define DAT_016e282c (*(undefined4 *)GIMG(0x16e282c))

// FUN_01070ba0 @ 0x01070ba0 (SporeApp(V2).c:1978729) [vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
undefined4 * FUN_01070ba0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  param_1[3] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_0149c3dc;
  param_1[1] = &PTR_LAB_0149c3cc;
  param_1[3] = &PTR_LAB_0149c3bc;
  param_1[4] = 0;
  param_1[6] = 0;
  FUN_006b5060(param_1 + 7);
  FUN_006b5060(param_1 + 0xc);
  FUN_006b5060(param_1 + 0x11);
  FUN_006b5060(param_1 + 0x16);
  FUN_006b5060(param_1 + 0x1b);
  FUN_006b5060(param_1 + 0x20);
  FUN_006b5060(param_1 + 0x25);
  FUN_006b5060(param_1 + 0x2a);
  FUN_006b5060(param_1 + 0x2f);
  FUN_006b5060(param_1 + 0x34);
  FUN_006b5060(param_1 + 0x39);
  FUN_006b5060(param_1 + 0x3e);
  FUN_006b5060(param_1 + 0x43);
  FUN_006b5060(param_1 + 0x48);
  FUN_006b5060(param_1 + 0x4d);
  FUN_006b5060(param_1 + 0x52);
  FUN_006b5060(param_1 + 0x57);
  FUN_006b5060(param_1 + 0x5c);
  FUN_006b5060(param_1 + 0x61);
  FUN_006b5060(param_1 + 0x66);
  FUN_006b5060(param_1 + 0x6b);
  FUN_006b5060(param_1 + 0x70);
  FUN_006b5060(param_1 + 0x75);
  FUN_006b5060(param_1 + 0x7a);
  FUN_006b5060(param_1 + 0x7f);
  FUN_006b5060(param_1 + 0x84);
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x9b] = 0x3f800000;
  param_1[0x9c] = 0x40000000;
  param_1[0x9a] = 0;
  param_1[0x9d] = 0;
  param_1[0x99] = 1;
  param_1[0x98] = &DAT_0154df28;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xac] = 0x3f800000;
  param_1[0xad] = 0x40000000;
  param_1[0xa9] = &DAT_0154df28;
  param_1[0xaa] = 1;
  param_1[0xab] = 0;
  param_1[0xae] = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  param_1[0xb2] = 0;
  param_1[0xb9] = 0x3f800000;
  param_1[0xba] = 0x40000000;
  param_1[0xb6] = &DAT_0154df28;
  param_1[0xb7] = 1;
  param_1[0xb8] = 0;
  param_1[0xbb] = 0;
  param_1[0xbd] = 0x68e0210;
  param_1[0xbe] = 0xffffffff;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  param_1[0xc1] = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0;
  param_1[199] = 0;
  FUN_006b5060(param_1 + 0xc9);
  FUN_006b5060(param_1 + 0xce);
  FUN_006b5060(param_1 + 0xd3);
  FUN_006b5060(param_1 + 0xd8);
  FUN_006b5060(param_1 + 0xdd);
  FUN_006b5060(param_1 + 0xe2);
  FUN_006b5060(param_1 + 0xe7);
  FUN_006b5060(param_1 + 0xec);
  FUN_006b5060(param_1 + 0xf1);
  FUN_006b5060(param_1 + 0xf6);
  FUN_006b5060(param_1 + 0xfb);
  FUN_006b5060(param_1 + 0x100);
  FUN_006b5060(param_1 + 0x105);
  FUN_006b5060(param_1 + 0x10a);
  FUN_006b5060(param_1 + 0x10f);
  FUN_006b5060(param_1 + 0x114);
  FUN_006b5060(param_1 + 0x119);
  FUN_006b5060(param_1 + 0x11e);
  FUN_006b5060(param_1 + 0x123);
  FUN_006b5060(param_1 + 0x128);
  FUN_006b5060(param_1 + 0x12d);
  FUN_006b5060(param_1 + 0x132);
  FUN_006b5060(param_1 + 0x137);
  FUN_006b5060(param_1 + 0x13c);
  param_1[0x141] = 0;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x146] = 0;
  param_1[0x147] = 0;
  param_1[0x148] = 0;
  param_1[0x14b] = 0x3f800000;
  param_1[0x14c] = 0;
  param_1[0x14d] = 0;
  param_1[0x14e] = 0;
  param_1[0x15b] = 0;
  param_1[0x15c] = 0;
  param_1[0x15d] = 0;
  param_1[0x15e] = 0;
  param_1[0x15f] = 0;
  param_1[0x160] = 0;
  param_1[0x161] = 0;
  param_1[0x162] = 0;
  param_1[0x163] = 0;
  param_1[0x164] = 0;
  param_1[0x165] = 0;
  param_1[0x166] = 0;
  param_1[0x167] = 0;
  param_1[0x168] = 0;
  param_1[0x169] = 0;
  param_1[0x16a] = 0;
  param_1[0x16b] = 0;
  param_1[0x16c] = 0;
  param_1[0x16d] = 0;
  param_1[0x16e] = 0;
  param_1[0x16f] = 0;
  param_1[0x170] = 0;
  param_1[0x171] = 0;
  param_1[0x172] = 0;
  param_1[0x173] = 2;
  *(undefined1 *)(param_1 + 0x174) = 0;
  *(undefined1 *)((int)param_1 + 0x5d1) = 0;
  *(undefined1 *)((int)param_1 + 0x5d2) = 0;
  *(undefined1 *)((int)param_1 + 0x5d3) = 0;
  *(undefined1 *)(param_1 + 0x175) = 0;
  *(undefined1 *)((int)param_1 + 0x5d5) = 1;
  param_1[0x176] = 0;
  param_1[0x177] = 0;
  param_1[0x178] = 0;
  param_1[0x17b] = 0;
  param_1[0x17c] = 0;
  param_1[0x17d] = 0;
  param_1[0x17e] = 0;
  param_1[0x17f] = 0;
  param_1[0x180] = 0;
  param_1[0x181] = 0;
  param_1[0x182] = 0;
  param_1[0x183] = 0;
  param_1[0x184] = 0;
  FUN_004ab350(param_1 + 0x17b,0);
  param_1[0x186] = 0;
  param_1[0x187] = 0;
  FUN_00e0a390(param_1 + 0x188);
  param_1[0x1a5] = 0;
  param_1[0x1a6] = 0;
  param_1[0x1a7] = 0;
  param_1[0x1a8] = 0;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,&DAT_013f6b3c,0);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007f83e0(puVar1);
  }
  param_1[0x15a] = uVar2;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xc4,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    DAT_016e0d08 = (undefined4 *)0x0;
  }
  else {
    DAT_016e0d08 = FUN_0104a020(puVar1);
  }
  piVar3 = (int *)FUN_0067de40();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), DAT_016e0d08);
  FUN_006b54b0(param_1 + 0xc9,0x2db6dad3,0x539aa94);
  FUN_006b54b0(param_1 + 0xce,0x2db6dad3,0x539aa95);
  FUN_006b54b0(param_1 + 0xd3,0x2db6dad3,0x539aa96);
  FUN_006b54b0(param_1 + 0xd8,0x2db6dad3,0x539aa97);
  FUN_006b54b0(param_1 + 0xdd,0x2db6dad3,0x539aa98);
  FUN_006b54b0(param_1 + 0xe2,0x2db6dad3,0x539aae8);
  FUN_006b54b0(param_1 + 0xe7,0x2db6dad3,0x61dfe83);
  FUN_006b54b0(param_1 + 0xec,0x2db6dad3,0x3e81c64);
  FUN_006b54b0(param_1 + 0xf1,0x2db6dad3,0x3e98b08);
  FUN_006b54b0(param_1 + 0xf6,0x2db6dad3,0x63c3d96);
  FUN_006b54b0(param_1 + 0xfb,0x2db6dad3,0x6748f94);
  FUN_006b54b0(param_1 + 0x100,0x2db6dad3,0x3e98b09);
  FUN_006b54b0(param_1 + 0x105,0x2db6dad3,0x3e98b0a);
  FUN_006b54b0(param_1 + 0x10f,0x2db6dad3,0x3eadfd0);
  FUN_006b54b0(param_1 + 0x114,0x2db6dad3,0x3eafdd3);
  FUN_006b54b0(param_1 + 0x119,0x2db6dad3,0x3ebf7a8);
  FUN_006b54b0(param_1 + 0x11e,0x2db6dad3,0x3edfdd4);
  FUN_006b54b0(param_1 + 0x128,0x2db6dad3,0x4729a65);
  FUN_006b54b0(param_1 + 0x123,0x2db6dad3,0x3edfdd5);
  FUN_006b54b0(param_1 + 0x132,0x2db6dad3,0x37c32cc);
  FUN_006b54b0(param_1 + 7,0x63bfe3fe,0x3ffe77b);
  FUN_006b54b0(param_1 + 0xc,0x63bfe3fe,0x3ffe7fb);
  FUN_006b54b0(param_1 + 0x11,0x63bfe3fe,0x3ffe7ff);
  FUN_006b54b0(param_1 + 0x16,0x63bfe3fe,0x3ffe803);
  FUN_006b54b0(param_1 + 0x1b,0x63bfe3fe,0x4374114);
  FUN_006b54b0(param_1 + 0x20,0x63bfe3fe,0x4374125);
  FUN_006b54b0(param_1 + 0x25,0x63bfe3fe,0x4377191);
  FUN_006b54b0(param_1 + 0x2a,0x63bfe3fe,0x4377196);
  FUN_006b54b0(param_1 + 0x2f,0x63bfe3fe,0x43ad9e0);
  FUN_006b54b0(param_1 + 0x34,0x63bfe3fe,0x43ad9f2);
  FUN_006b54b0(param_1 + 0x39,0x2db6dad3,0x654cb13);
  FUN_006b54b0(param_1 + 0x3e,0x2db6dad3,0x654cb16);
  FUN_006b54b0(param_1 + 0x43,0x2db6dad3,0x654cb0a);
  FUN_006b54b0(param_1 + 0x48,0x2db6dad3,0x654cb0f);
  FUN_006b54b0(param_1 + 0x4d,0x2db6dad3,0x43db6b2);
  FUN_006b54b0(param_1 + 0x52,0x2db6dad3,0x43db6b1);
  FUN_006b54b0(param_1 + 0x57,0x2db6dad3,0x43db6b3);
  FUN_006b54b0(param_1 + 0x5c,0x2db6dad3,0x43db6b4);
  FUN_006b54b0(param_1 + 0x61,0x2db6dad3,0x43db6b5);
  FUN_006b54b0(param_1 + 0x66,0x2db6dad3,0x43db6b7);
  FUN_006b54b0(param_1 + 0x6b,0x2db6dad3,0x43db6b8);
  FUN_006b54b0(param_1 + 0x7a,0x2db6dad3,0x43db6b9);
  FUN_006b54b0(param_1 + 0x70,0x2db6dad3,0x4c82968);
  FUN_006b54b0(param_1 + 0x75,0x2db6dad3,0x510b24f);
  FUN_006b54b0(param_1 + 0x12d,0x2db6dad3,0x473d0cf);
  FUN_006b54b0(param_1 + 0x7f,0xc0152a6d,0x615ffa7);
  FUN_006b54b0(param_1 + 0x84,0xc0152a6d,0x615ffa8);
  FUN_006b54b0(param_1 + 0x137,0x2db6dad3,0x678eecf);
  FUN_006b54b0(param_1 + 0x13c,0x2db6dad3,0x678eed0);
  return param_1;
}
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_01071570 @ 0x01071570 (SporeApp(V2).c:1978988) [global_type_by_use, vcall_this]
void FUN_01071570(void *param_1)
{
  undefined4 *puVar1;
  void *this;
  uint uVar2;
  int *piVar3;
  undefined *this_00;
  int *piVar4;
  int iVar5;
  
  this = (void *)FUN_0067cab0();
  FUN_00801bb0(this,0x1002);
  FUN_01068400(*(int *)((int)param_1 + 0x2a4),*(uint *)((int)param_1 + 0x2a8));
  *(undefined4 *)((int)param_1 + 0x2ac) = 0;
  uVar2 = FUN_00685520(2);
  if ((char)uVar2 != '\0') {
    if (*(int *)((int)param_1 + 0x694) != 0) {
      if (*(void **)((int)param_1 + 600) != (void *)0x0) {
        piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 600),0x755f180,'\x01');
        uVar2 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
        if ((uVar2 & 1) != 0) {
          FUN_00fe7e10(*(void **)((int)param_1 + 0x694));
        }
      }
      piVar3 = *(int **)((int)param_1 + 0x694);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x694) = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    if (*(void **)((int)param_1 + 600) != (void *)0x0) {
      FUN_00811ad0(*(void **)((int)param_1 + 600),'\x01');
      piVar3 = *(int **)((int)param_1 + 600);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 600) = 0;
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
  }
  FUN_0106f540((int)param_1);
  FUN_00996460((int)param_1 + 0x5ec);
  this_00 = FUN_00dd1ca0();
  if (this_00 != (undefined *)0x0) {
    FUN_00dd2800(this_00,(int *)0x0);
  }
  FUN_0106eb40((void *)((int)param_1 + 0x530),*(void **)((int)param_1 + 0x530),
               *(int **)((int)param_1 + 0x534));
  FUN_0106ef30((int)param_1);
  FUN_01068230((int)param_1);
  if (*(int *)((int)param_1 + 0x5a8) != 0) {
    FUN_00e36500(*(int *)((int)param_1 + 0x5a8));
    puVar1 = *(undefined4 **)((int)param_1 + 0x5a8);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)((int)param_1 + 0x5a8) = 0;
      iVar5 = puVar1[1];
      puVar1[1] = iVar5 + -1;
      if (iVar5 + -1 == 0) {
        puVar1[1] = 1;
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
    }
  }
  piVar3 = *(int **)((int)param_1 + 0x59c);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x59c) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)((int)param_1 + 0x598);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x598) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)((int)param_1 + 0x5a0);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x5a0) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  FUN_00e28a80(*(int *)((int)param_1 + 0x228));
  puVar1 = *(undefined4 **)((int)param_1 + 0x228);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)((int)param_1 + 0x228) = 0;
    iVar5 = puVar1[1];
    puVar1[1] = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  piVar3 = *(int **)((int)param_1 + 0x580);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x580) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  (**(code **)(**(int **)((int)param_1 + 0x5a4) + 0x24))((void *)(*(int *)((int)param_1 + 0x5a4)));
  piVar3 = *(int **)((int)param_1 + 0x5a4);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x5a4) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  *(undefined4 *)((int)param_1 + 0x2f8) = 0xffffffff;
  if (*(int **)((int)param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x10) + 8))((void *)(*(int *)((int)param_1 + 0x10)), 1);
    *(undefined4 *)((int)param_1 + 0x10) = 0;
  }
  piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),-1);
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)((void *)(piVar3));
    (**(code **)(*piVar3 + 0x108))((void *)(piVar3), param_1);
  }
  piVar4 = (int *)FUN_00b3d230();
  (**(code **)(*piVar4 + 0x44))((void *)(piVar4));
  if (DAT_016e2234 != (int *)0x0) {
    (**(code **)(*DAT_016e2234 + 8))((void *)(DAT_016e2234));
    DAT_016e2234 = (int *)0x0;
  }
  if (*(void **)((int)param_1 + 0x22c) != (void *)0x0) {
    FUN_00811ad0(*(void **)((int)param_1 + 0x22c),'\x01');
    piVar4 = *(int **)((int)param_1 + 0x22c);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x22c) = 0;
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  if (*(void **)((int)param_1 + 0x230) != (void *)0x0) {
    FUN_00811ad0(*(void **)((int)param_1 + 0x230),'\x01');
    piVar4 = *(int **)((int)param_1 + 0x230);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x230) = 0;
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  if (*(void **)((int)param_1 + 0x234) != (void *)0x0) {
    FUN_00811ad0(*(void **)((int)param_1 + 0x234),'\x01');
    piVar4 = *(int **)((int)param_1 + 0x234);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x234) = 0;
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  if (*(int *)((int)param_1 + 0x31c) != 0) {
    piVar4 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x190722e);
    if (piVar4 != (int *)0x0) {
      if (*(int *)((int)param_1 + 0x31c) == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)((int)param_1 + 0x31c) + 4;
      }
      (**(code **)(*piVar4 + 0xdc))((void *)(piVar4), iVar5);
    }
    (**(code **)(**(int **)((int)param_1 + 0x31c) + 0x1c))((void *)(*(int *)((int)param_1 + 0x31c)));
    piVar4 = *(int **)((int)param_1 + 0x31c);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x31c) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (*(int **)((int)param_1 + 0x2fc) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x2fc) + 0xc))((void *)(*(int *)((int)param_1 + 0x2fc)), 1);
    piVar4 = *(int **)((int)param_1 + 0x2fc);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x2fc) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (*(int **)((int)param_1 + 0x300) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x300) + 0xc))((void *)(*(int *)((int)param_1 + 0x300)), 1);
    piVar4 = *(int **)((int)param_1 + 0x300);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x300) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (*(int **)((int)param_1 + 0x304) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x304) + 0xc))((void *)(*(int *)((int)param_1 + 0x304)), 1);
    piVar4 = *(int **)((int)param_1 + 0x304);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x304) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (*(int **)((int)param_1 + 0x224) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x224) + 0xc))((void *)(*(int *)((int)param_1 + 0x224)));
    *(undefined4 *)((int)param_1 + 0x224) = 0;
  }
  piVar4 = *(int **)((int)param_1 + 0x56c);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x56c) = 0;
    FUN_00571db0(piVar4,*(undefined4 *)((int)param_1 + 0x570),*(int *)((int)param_1 + 0x574),
                 *(uint *)((int)param_1 + 0x578),*(undefined4 *)((int)param_1 + 0x57c));
  }
  piVar4 = (int *)FUN_0067de20();
  (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), PTR_DAT_015b7330);
  if (*(int **)((int)param_1 + 0x5c4) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x5c4) + 0x88))((void *)(*(int *)((int)param_1 + 0x5c4)));
    piVar4 = *(int **)((int)param_1 + 0x5c4);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x5c4) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  FUN_010673f0(param_1,(void *)0x0);
  FUN_01067510(param_1,0);
  piVar4 = *(int **)((int)param_1 + 0x588);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x588) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4 = *(int **)((int)param_1 + 0x584);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x584) = 0;
    (**(code **)(*piVar4 + 0xc0))((void *)(piVar4));
  }
  if (piVar3 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x010719fa. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
    return;
  }
  return;
}

// FUN_01071a00 @ 0x01071a00 (SporeApp(V2).c:1979213) [vcall_this]
void FUN_01071a00(int param_1)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int local_c;
  int local_8;
  
  FUN_01070af0((void *)(param_1 + 0x530),0x12);
  uVar3 = 0;
  local_c = 0;
  do {
    piVar5 = (int *)(*(int *)(param_1 + 0x530) + local_c);
    piVar1 = FUN_00e012b0(*(void **)(param_1 + 0x224),uVar3 + 0x37e89d0);
    piVar2 = (int *)*piVar5;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar5 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar5[4] = 0;
    if (((uVar3 == 0) || (uVar3 == 3)) || (uVar3 == 6)) {
      piVar5[5] = 0x6d60a1cc;
    }
    else if (((uVar3 == 1) || (uVar3 == 4)) || (uVar3 == 7)) {
      piVar5[5] = 0x29c388a;
    }
    else {
      piVar5[5] = 0x3a8be428;
    }
    piVar5[8] = uVar3 / 3 + 1;
    (**(code **)(*(int *)*piVar5 + 0x104))((void *)(*piVar5), param_1);
    local_c = local_c + 0x28;
    uVar3 = uVar3 + 1;
  } while (local_c < 0x168);
  uVar3 = 0;
  local_c = 0x168;
  do {
    piVar5 = (int *)(*(int *)(param_1 + 0x530) + local_c);
    piVar1 = FUN_00e012b0(*(void **)(param_1 + 0x224),uVar3 + 0x37e89d9);
    piVar2 = (int *)*piVar5;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar5 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar5[8] = (uVar3 >> 1) + 1;
    piVar5[9] = uVar3 & 1;
    piVar5[4] = 1;
    (**(code **)(*(int *)*piVar5 + 0x104))((void *)(*piVar5), param_1);
    local_c = local_c + 0x28;
    uVar3 = uVar3 + 1;
  } while (local_c < 600);
  iVar4 = 1;
  local_c = 600;
  local_8 = 3;
  do {
    piVar5 = (int *)(*(int *)(param_1 + 0x530) + local_c);
    piVar1 = FUN_00e012b0(*(void **)(param_1 + 0x224),iVar4 + 0x37e89de);
    piVar2 = (int *)*piVar5;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar5 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar5[4] = 2;
    piVar5[8] = iVar4;
    (**(code **)(*(int *)*piVar5 + 0x104))((void *)(*piVar5), param_1);
    local_c = local_c + 0x28;
    iVar4 = iVar4 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  iVar4 = 0;
  do {
    piVar2 = FUN_00e012b0(*(void **)(param_1 + 0x224),iVar4 + 0x535cbd8);
    (**(code **)(*piVar2 + 0x104))((void *)(piVar2), param_1);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 3);
  return;
}

// FUN_01071d70 @ 0x01071d70 (SporeApp(V2).c:1979381) [ci_lift, code_label, frame, partial_var, vcall_this]
#undef DAT_016e224c
#undef DAT_016e2250
#undef DAT_016e2254
#undef _DAT_016e2230
#define DAT_016e224c (*(uint *)GIMG(0x16e224c))
#define DAT_016e2250 (*(uint *)GIMG(0x16e2250))
#define DAT_016e2254 (*(uint *)GIMG(0x16e2254))
#define _DAT_016e2230 (*(undefined4 *)GIMG(0x16e2230))
void FUN_01071d70_ghidra(void)
{
  GHIDRA_FRAME(0xf0);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00b2d9d0();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_01071fe8();
  extern uint LAB_010720b0();
  extern uint LAB_01072172();
  extern uint LAB_01072233();
  extern uint LAB_010722f2();
  extern uint LAB_010723b0();
  undefined4 *this;
  bool bVar1;
  char cVar2;
  void *pvVar3;
  int iVar4;
  void *this_00;
  char *pcVar5;
  int *piVar6;
  uint *puVar7;
  int *piVar8;
  int iVar9;
  float10 fVar10;
  float *pfVar11;
#define uStack_ec GHIDRA_FVAR(uint, 0xec)
#define local_e8 GHIDRA_FVAR(uint, 0xe8)
#define local_e4 GHIDRA_FVAR(uint, 0xe4)
#define local_e0 GHIDRA_FVAR(uint, 0xe0)
#define local_dc GHIDRA_FVAR(int *, 0xdc)
#define cStack_d8 GHIDRA_FVAR(char, 0xd8)
#define uStack_d7 GHIDRA_FVAR(undefined3, 0xd7)
#define local_d4 GHIDRA_FVAR(int *, 0xd4)
#define local_d0 GHIDRA_FVAR(int, 0xd0)
#define local_cc GHIDRA_FVAR(int *, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4 *, 0xc8)
#define local_c4 GHIDRA_FVAR(int, 0xc4)
#define local_c0 GHIDRA_FARR(uint, [3], 0xc0)
#define local_b4 GHIDRA_FARR(uint, [3], 0xb4)
#define local_a8 GHIDRA_FVAR(int **, 0xa8)
#define local_a4 GHIDRA_FVAR(int ***, 0xa4)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4 *, 0x9c)
#define ppiStack_98 GHIDRA_FVAR(int **, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FARR(float, [2], 0x70)
#define local_68 GHIDRA_FARR(int, [11], 0x68)
#define auStack_3c GHIDRA_FARR(uint, [3], 0x3c)
#define auStack_30 GHIDRA_FARR(uint, [3], 0x30)
#define auStack_24 GHIDRA_FARR(uint, [3], 0x24)
#define auStack_18 GHIDRA_FARR(uint, [3], 0x18)
#define auStack_c GHIDRA_FARR(uint, [3], 0xc)
  
  local_68[4] = 0;
  local_68[5] = 0x36969ff;
  local_68[6] = 0x3696a10;
  local_68[7] = 0x3696a1a;
  local_a8 = (int **)0x0;
  local_a4 = (int ***)0x3693f49;
  local_a0 = (int *)0x3693f3e;
  local_9c = (undefined4 *)0x3693f23;
  local_68[0] = 0;
  local_68[1] = 0x535cbd8;
  local_68[2] = 0x535cbd9;
  local_68[3] = 0x535cbda;
  fVar10 = FUN_00805080();
  if ((float10)_DAT_016e2230 < fVar10) {
    pvVar3 = (void *)FUN_00b3d430();
    iVar4 = FUN_00bbc670(0);
    if (iVar4 == -1) {
      return;
    }
    this_00 = (void *)FUN_00b3d300();
    pcVar5 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8)
    ;
    local_74 = *(int *)(pcVar5 + 8) - *(int *)(pcVar5 + 4) >> 2;
    local_70[0] = FUN_00bbe470(0.0);
    local_c8 = (undefined4 *)FUN_01021260();
    iVar4 = local_c8[0x4f];
    FUN_00bbc4f0(pvVar3,local_c0);
    FUN_00bbc510(pvVar3,local_b4);
    local_e8 = DAT_016e224c;
    local_e4 = DAT_016e2250;
    local_e0 = DAT_016e2254;
    iVar9 = 1;
    local_c4 = 0x37e89da;
    local_d0 = 0x37e89d2;
    do {
      piVar6 = FUN_00e012b0((void *)local_d4[0x89],local_68[iVar9]);
      if (piVar6 != (int *)0x0) {
        if (local_74 < iVar9) {
          if ((int)local_70[0] < iVar9) {
            SetWindowIconFromResource(piVar6,(float *)&DAT_015b93fc,0);
            SetWindowIconFromResource(piVar6,(float *)&DAT_015b9408,2);
            pfVar11 = (float *)&DAT_015b9414;
          }
          else {
            SetWindowIconFromResource(piVar6,(float *)&DAT_015b93d8,0);
            SetWindowIconFromResource(piVar6,(float *)&DAT_015b93e4,2);
            pfVar11 = (float *)&DAT_015b93f0;
          }
        }
        else {
          SetWindowIconFromResource(piVar6,(float *)&DAT_015b93b4,0);
          SetWindowIconFromResource(piVar6,(float *)&DAT_015b93c0,2);
          pfVar11 = (float *)&DAT_015b93cc;
        }
        SetWindowIconFromResource(piVar6,pfVar11,3);
      }
      bVar1 = FUN_00bbc6a0(iVar9,iVar4);
      local_dc = (int *)CONCAT31(GHIDRA_PART(uint3, local_dc, 1),!bVar1);
      piVar6 = FUN_00e012b0((void *)local_d4[0x89],local_68[iVar9 + 4]);
      local_cc = FUN_00e012b0((void *)local_d4[0x89],(int)(&local_a8)[iVar9]);
      if ((piVar6 != (int *)0x0) && (local_cc != (int *)0x0)) {
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,local_dc);
        (**(code **)(*local_d4 + 0x7c))((void *)(local_d4), 1,(char)local_e4 == '\0');
      }
      if ((char)local_dc == '\0') {
        bVar1 = FUN_00bbe850(iVar9,1,iVar4);
        uStack_ec = uStack_ec & 0xffffff00;
        if (!bVar1) goto LAB_01071fe8;
      }
      else {
LAB_01071fe8: ;
        uStack_ec = CONCAT31(GHIDRA_PART(uint3, uStack_ec, 1),1);
      }
      puVar7 = (uint *)FUN_00bbc870(auStack_30,iVar9,0x6d60a1cc,iVar4);
      this = local_c8;
      local_e8 = *puVar7;
      local_e4 = puVar7[1];
      local_e0 = puVar7[2];
      cVar2 = FUN_00c73ea0(local_c8,&local_e8);
      cStack_d8 = CONCAT31(uStack_d7,cVar2);
      FUN_01068d30(local_d4,local_d0 + -2,local_dc,(char)&local_e8,cVar2,uStack_ec);
      if ((char)local_dc == '\0') {
        bVar1 = FUN_00bbe850(iVar9,2,iVar4);
        uStack_ec = uStack_ec & 0xffffff00;
        if (!bVar1) goto LAB_010720b0;
      }
      else {
LAB_010720b0: ;
        uStack_ec = CONCAT31(GHIDRA_PART(uint3, uStack_ec, 1),1);
      }
      puVar7 = (uint *)FUN_00bbc870(auStack_18,iVar9,0x29c388a,iVar4);
      local_e8 = *puVar7;
      local_e4 = puVar7[1];
      local_e0 = puVar7[2];
      cVar2 = FUN_00c73ea0(this,&local_e8);
      cStack_d8 = CONCAT31(uStack_d7,cVar2);
      FUN_01068d30(local_d4,local_d0 + -1,local_dc,(char)&local_e8,cVar2,uStack_ec);
      if ((char)local_dc == '\0') {
        bVar1 = FUN_00bbe850(iVar9,3,iVar4);
        uStack_ec = uStack_ec & 0xffffff00;
        if (!bVar1) goto LAB_01072172;
      }
      else {
LAB_01072172: ;
        uStack_ec = CONCAT31(GHIDRA_PART(uint3, uStack_ec, 1),1);
      }
      puVar7 = (uint *)FUN_00bbc870(auStack_3c,iVar9,0x3a8be428,iVar4);
      local_e8 = *puVar7;
      local_e4 = puVar7[1];
      local_e0 = puVar7[2];
      cVar2 = FUN_00c73ea0(this,&local_e8);
      cStack_d8 = CONCAT31(uStack_d7,cVar2);
      FUN_01068d30(local_d4,local_d0,local_dc,(char)&local_e8,cVar2,uStack_ec);
      if ((char)local_dc == '\0') {
        bVar1 = FUN_00bbe850(iVar9,4,iVar4);
        uStack_ec = uStack_ec & 0xffffff00;
        if (!bVar1) goto LAB_01072233;
      }
      else {
LAB_01072233: ;
        uStack_ec = CONCAT31(GHIDRA_PART(uint3, uStack_ec, 1),1);
      }
      puVar7 = (uint *)FUN_00bbc950(auStack_24,iVar9,0,iVar4);
      local_e8 = *puVar7;
      local_e4 = puVar7[1];
      local_e0 = puVar7[2];
      cVar2 = FUN_00c73ea0(this,&local_e8);
      cStack_d8 = CONCAT31(uStack_d7,cVar2);
      FUN_01068d30(local_d4,local_c4 + -1,local_dc,(char)&local_e8,cVar2,uStack_ec);
      if ((char)local_dc == '\0') {
        bVar1 = FUN_00bbe850(iVar9,5,iVar4);
        uStack_ec = uStack_ec & 0xffffff00;
        if (!bVar1) goto LAB_010722f2;
      }
      else {
LAB_010722f2: ;
        uStack_ec = CONCAT31(GHIDRA_PART(uint3, uStack_ec, 1),1);
      }
      puVar7 = (uint *)FUN_00bbc950(auStack_c,iVar9,1,iVar4);
      local_e8 = *puVar7;
      local_e4 = puVar7[1];
      local_e0 = puVar7[2];
      cVar2 = FUN_00c73ea0(this,&local_e8);
      cStack_d8 = CONCAT31(uStack_d7,cVar2);
      FUN_01068d30(local_d4,local_c4,local_dc,(char)&local_e8,cVar2,uStack_ec);
      if ((char)local_dc == '\0') {
        bVar1 = FUN_00bbe850(iVar9,6,iVar4);
        uStack_ec = uStack_ec & 0xffffff00;
        if (!bVar1) goto LAB_010723b0;
      }
      else {
LAB_010723b0: ;
        uStack_ec = CONCAT31(GHIDRA_PART(uint3, uStack_ec, 1),1);
      }
      puVar7 = (uint *)FUN_00bbca30((uint *)(local_68 + 8),iVar9,iVar4);
      local_e8 = *puVar7;
      local_e4 = puVar7[1];
      local_e0 = puVar7[2];
      cVar2 = FUN_00c73ea0(this,&local_e8);
      piVar6 = local_d4;
      cStack_d8 = CONCAT31(uStack_d7,cVar2);
      FUN_01068d30(local_d4,iVar9 + 0x37e89de,local_dc,(char)&local_e8,cVar2,uStack_ec);
      local_d0 = local_d0 + 3;
      local_c4 = local_c4 + 2;
      iVar9 = iVar9 + 1;
    } while (local_c4 < 0x37e89df);
    iVar4 = FUN_010212a0();
    local_cc = (int *)(CONCAT31(GHIDRA_PART(uint3, local_cc, 1),(char)(*(uint *)(iVar4 + 0x2c) >> 0xb)) & 0xffffff01)
    ;
    piVar8 = FUN_00e012b0((void *)piVar6[0x89],0x52c2948);
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,local_cc);
    }
    if (((char)local_cc != '\0') &&
       (piVar6 = FUN_00e012b0((void *)piVar6[0x89],0x680d440), piVar6 != (int *)0x0)) {
      piVar8 = FUN_01049a10();
      if (((int *)*piVar8 != (int *)0x0) &&
         ((cVar2 = (**(code **)(*(int *)*piVar8 + 0x24))((void *)(*piVar8), 0x5469bf8,&local_c8), cVar2 != '\0' &&
          (*(short *)((int)local_c8 + 0x12) == 9)))) {
        FUN_0041e990(local_c8);
      }
      local_a8 = (int **)&uStack_94;
      local_a0 = &local_74;
      uStack_94 = (uint)GHIDRA_PART(ushort, uStack_94, 2) << 0x10;
      local_a4 = (int ***)local_a8;
      ppiStack_98 = local_a8;
      FUN_0068d0b0(&local_a8,L"%d/%d");
      (**(code **)(*piVar6 + 0x80))((void *)(piVar6), local_a8);
      if (((2 < (int)((int)local_a0 - (int)local_a8 & 0xfffffffeU)) && (local_a8 != (int **)0x0)) &&
         (local_a8 != ppiStack_98)) {
        FUN_00f47380((int)local_a8);
      }
    }
  }
  if (((DAT_016e06ee != '\0') && (DAT_016e06ec == '\0')) && (DAT_016e06ed == '\0')) {
    FUN_00b3d430();
    FUN_00b3d420();
    FUN_00b3d450();
    FUN_01021260();
    local_a4 = (int ***)&local_a4;
    iVar4 = 0;
    local_9c = (undefined4 *)0x0;
    ppiStack_98 = (int **)0x0;
    uStack_94 = 0;
    local_a0 = (int *)local_a4;
    pvVar3 = (void *)FUN_00b3d300();
    pcVar5 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00b2d9d0,&LAB_00b1e500,0x18c84a9);
    iVar9 = *(int *)(pcVar5 + 8) - *(int *)(pcVar5 + 4) >> 2;
    if (0 < iVar9) {
      do {
        puVar7 = (uint *)FUN_00c3e1e0(*(void **)(*(int *)(pcVar5 + 4) + iVar4 * 4),local_68 + 8);
        local_c8 = (undefined4 *)((uint)local_c8 & 0xffffff00);
        FUN_004290c0(&local_a8,local_70,puVar7);
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar9);
    }
    FUN_004e8a30(local_9c);
  }
  return;
}
#undef uStack_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef cStack_d8
#undef uStack_d7
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_b4
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef ppiStack_98
#undef uStack_94
#undef local_74
#undef local_70
#undef local_68
#undef auStack_3c
#undef auStack_30
#undef auStack_24
#undef auStack_18
#undef auStack_c
#undef DAT_016e224c
#undef DAT_016e2250
#undef DAT_016e2254
#undef _DAT_016e2230
#define DAT_016e224c (*(int *)GIMG(0x16e224c))
#define DAT_016e2250 (*(int *)GIMG(0x16e2250))
#define DAT_016e2254 (*(int *)GIMG(0x16e2254))

// FUN_01072680 @ 0x01072680 (SporeApp(V2).c:1979649) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_01072680_ghidra(int param_1)
{
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  void *this;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint *this_00;
  undefined4 *puVar6;
  int iVar7;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  if (*(int *)(param_1 + 0x5c4) != 0) {
    this = (void *)FUN_00b3d300();
    pcVar2 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
    puVar1 = *(undefined4 **)(pcVar2 + 8);
    for (puVar6 = *(undefined4 **)(pcVar2 + 4); puVar6 != puVar1; puVar6 = puVar6 + 1) {
      piVar5 = (int *)*puVar6;
      if ((piVar5[0x1c5] == 3) &&
         (piVar3 = (int *)FUN_00e24c90(*(void **)(param_1 + 0x5c4),piVar5), piVar3 != (int *)0x0)) {
        iVar4 = *piVar3;
        uVar10 = 1;
        uVar9 = 1;
        fVar8 = FUN_00bfc490(piVar5 + 0x142);
        (**(code **)(iVar4 + 0x80))(0x3d99162,(float)(fVar8 * (float10)100.0),uVar9,uVar10);
      }
    }
    iVar4 = FUN_00b3d300();
    iVar4 = FUN_00f67d90(iVar4);
    iVar4 = *(int *)(iVar4 + 0x124c);
    iVar7 = *(int *)(*(int *)(param_1 + 0x5c4) + 0xa8) - *(int *)(*(int *)(param_1 + 0x5c4) + 0xa4);
    while (iVar7 >> 3 < iVar4) {
      piVar5 = (int *)FUN_009512c0();
      this_00 = FUN_009512d0(0x14c,4,"UI/PosseItem",piVar5);
      if (this_00 == (uint *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        puVar6 = sym_0cSPUIPosseItemSpace(this_00,(undefined4 *)0x0);
      }
      (**(code **)(**(int **)(param_1 + 0x5c4) + 0xa4))((void *)(*(int *)(param_1 + 0x5c4)), puVar6);
      (**(code **)(**(int **)(param_1 + 0x5c4) + 0xc0))((void *)(*(int *)(param_1 + 0x5c4)), 1);
      iVar7 = *(int *)(*(int *)(param_1 + 0x5c4) + 0xa8) -
              *(int *)(*(int *)(param_1 + 0x5c4) + 0xa4);
    }
  }
  return;
}

// FUN_010727e0 @ 0x010727e0 (SporeApp(V2).c:1979704) [ci_lift, frame, regvars, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_010727e0_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x48);
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  float *pfVar6;
  int **ppiVar7;
  void *pvVar8;
  uint *puVar9;
  float *pfVar10;
  uint uVar11;
  undefined4 unaff_retaddr;
  undefined4 uVar12;
  float fVar13;
  int iVar14;
  int iVar15;
  void *pvVar16;
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  iVar2 = FUN_01002bd0();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x14);
  }
  piVar3 = FUN_00e012b0(*(void **)(iVar2 + 0x224),0x5e66e88);
  if (piVar3 != (int *)0x0) {
    FUN_008121b0(*(void **)((int)this + 600),(int *)0x0,'\x01',0x5b598fa);
    FUN_008121b0(*(void **)((int)this + 600),piVar3,'\x01',0x5b598fa);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 600),0x755f180,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  }
  iVar2 = FUN_01021300();
  puVar4 = (undefined4 *)FUN_00c30f90(iVar2);
  uStack_44 = *puVar4;
  uStack_40 = puVar4[1];
  uStack_3c = puVar4[2];
  piStack_48 = (int *)0x0;
  iVar2 = FUN_00ffbe50();
  iVar2 = FUN_00a1ad60(iVar2);
  if (*(int *)(iVar2 + 0x75c) != 0) {
    piStack_48 = (int *)FUN_00b8d9b0();
  }
  piVar3 = piStack_48;
  uStack_24 = DAT_015b9108;
  piStack_2c = piStack_48;
  uStack_28 = 0x366a930d;
  FUN_01071c20(this,piStack_48);
  if ((char)param_1 == '\0') {
    cVar1 = FUN_00ffc0c0(*(int *)((int)this + 0x694));
    if (cVar1 == '\0') {
      piStack_38 = piVar3;
      uStack_34 = 0x30bdee3;
      uStack_30 = DAT_015b9108;
      param_1 = (int *)0x0;
      piVar5 = (int *)FUN_0067dcd0();
      piVar3 = param_1;
      if (param_1 != (int *)0x0) {
        param_1 = (int *)0x0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      (**(code **)(*piVar5 + 0xc))((void *)(piVar5), &piStack_38,&param_1,0,0,0,0);
      if (param_1 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x30bdee3);
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
          param_2 = (int *)FUN_00414e10((int)piVar3);
          uVar12 = FUN_005508c0((int)piVar3);
          piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 600),0x75608a4,'\x01');
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
            (**(code **)(*piVar5 + 0x80))((void *)(piVar5), uVar12);
          }
          piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 600),0x76b68d2,'\x01');
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
            (**(code **)(*piVar5 + 0x80))((void *)(piVar5), unaff_retaddr);
          }
        }
      }
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 600),0x7c7c590,'\x01');
      if (piVar5 != (int *)0x0) {
        cVar1 = FUN_00eed840(&uStack_44);
        if (cVar1 == '\0') {
          cVar1 = FUN_00eed970(&uStack_44,(int *)&piStack_2c);
          if (cVar1 == '\0') {
            (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
            goto LAB_01072aa2;
          }
          iVar2 = 0x7ec9f8b;
        }
        else {
          iVar2 = 0x7ec9f8c;
        }
        SP_cString_cString_df0910(&fStack_14,0x3dade1bb,iVar2);
        iVar2 = *piVar5;
        uVar12 = SP_cString_c_str((int)&fStack_14);
        (**(code **)(iVar2 + 0x80))(uVar12);
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
        SP_cString_cString((int *)&fStack_14);
      }
LAB_01072aa2: ;
      uStack_18 = DAT_015b9108;
      piStack_20 = piStack_48;
      uStack_1c = 0x2f7d0004;
      pfVar10 = (float *)cSPUILayout_FindWindowByID(*(void **)((int)this + 600),0x756083b,'\x01');
      if (pfVar10 != (float *)0x0) {
        FUN_0106b7e0(pfVar10);
        pfVar6 = (float *)(**(code **)((int)*pfVar10 + 0x38))();
        param_2 = (int *)ghidra_f2p((pfVar6[3] - pfVar6[1]));
        piStack_48 = (int *)ghidra_f2p((pfVar6[2] - *pfVar6));
        fStack_c = (*pfVar6 + pfVar6[2]) * 0.5;
        fStack_8 = (pfVar6[1] + pfVar6[3]) * 0.5;
        ppiVar7 = &param_2;
        if (ghidra_p2f((void *)(piStack_48)) <= ghidra_p2f((void *)(param_2))) {
          ppiVar7 = &piStack_48;
        }
        fVar13 = ghidra_p2f((void *)(*ppiVar7)) * 0.5;
        fStack_14 = fStack_c - fVar13;
        fStack_10 = fStack_8 - fVar13;
        fStack_c = fStack_c + fVar13;
        fStack_8 = fStack_8 + fVar13;
        (**(code **)((int)*pfVar10 + 0x6c))(&fStack_14);
      }
      FUN_00fe76d0(*(void **)((int)this + 0x694),1);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      goto LAB_01072bb1;
    }
  }
  else if (param_2 != (int *)0x7ce1750) {
    if (param_2 == (int *)0x7ce3cb0) {
      FUN_00fe76d0(*(void **)((int)this + 0x694),2);
    }
    goto LAB_01072bb1;
  }
  FUN_00fe76d0(*(void **)((int)this + 0x694),0);
LAB_01072bb1: ;
  iVar2 = FUN_01002bd0();
  if (iVar2 == 0) {
    pvVar8 = (void *)0x0;
  }
  else {
    pvVar8 = *(void **)(iVar2 + 0x14);
  }
  iVar2 = FUN_00b3d250();
  *(int *)(iVar2 + 0x110) = *(int *)(iVar2 + 0x110) + 1;
  piVar3 = (int *)WindowManager();
  iVar2 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
  if ((iVar2 != 0) && ((void *)(iVar2 + -4) != (void *)0x0)) {
    FUN_00812d80((void *)(iVar2 + -4),1);
  }
  FUN_01066230(pvVar8,'\x01');
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 600),0x7551618,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)0x0;
    fVar13 = 0.0;
    ppiVar7 = &piStack_20;
    puVar4 = &uStack_44;
    uVar12 = 0x4d594c50;
    piStack_20 = (int *)0x3f800000;
    uStack_1c = 0x3f800000;
    uStack_18 = 0x3f800000;
    pvVar8 = (void *)FUN_00b3d490();
    FUN_00ae8d00(pvVar8,puVar4,uVar12,ghidra_p2f((void *)(ppiVar7)),fVar13,piVar3);
    cVar1 = '\x01';
    iVar15 = 0;
    iVar14 = 0;
    iVar2 = 0;
    pvVar8 = (void *)FUN_00b3d490();
    FUN_00ae7e10(pvVar8,iVar2,iVar14,iVar15,cVar1);
  }
  iVar2 = FUN_01021300();
  puVar9 = (uint *)FUN_00c30f90(iVar2);
  pvVar8 = (void *)FUN_00401090();
  pvVar8 = FUN_004df550(pvVar8,puVar9);
  if (pvVar8 != (void *)0x0) {
    uVar11 = 0x7746f28;
    do {
      piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 600),uVar11,'\x01');
      if (piVar3 != (int *)0x0) {
        FUN_00806de0(piVar3,'h');
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < 0x7746f34);
  }
  pvVar8 = (void *)FUN_01021300();
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 600),0x5edff88,'\x01');
  if (piVar3 != (int *)0x0) {
    iVar2 = 0;
    pvVar16 = pvVar8;
    FUN_00dd1ca0();
    pfVar10 = (float *)FUN_00dd2320((int)pvVar16,iVar2);
    FUN_00e2f5c0(piVar3,pfVar10);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 600),0x6243260,'\x01');
  if (piVar3 != (int *)0x0) {
    pfVar10 = FUN_00c32cd0(pvVar8,(float *)&piStack_20);
    uVar11 = FUN_00458a40(pfVar10);
    (**(code **)(*piVar3 + 0xac))((void *)(piVar3), uVar11);
  }
  iVar2 = FUN_00b3d380();
  FUN_00b32220(iVar2);
  FUN_0106f3d0((int)this);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef piStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef piStack_38
#undef uStack_34
#undef uStack_30
#undef piStack_2c
#undef uStack_28
#undef uStack_24
#undef piStack_20
#undef uStack_1c
#undef uStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8

// FUN_01072d40 @ 0x01072d40 (SporeApp(V2).c:1979942) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_01072d40_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01072ed8();
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  void *pvVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  int iVar9;
  int extraout_ECX;
  int iVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  int iVar16;
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define auStack_34 GHIDRA_FARR(undefined4, [3], 0x34)
#define auStack_28 GHIDRA_FARR(undefined4, [3], 0x28)
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  piVar8 = param_2;
  piVar3 = (int *)param_2[3];
  if (piVar3 == DAT_015b90d8) return (uint)piVar3 & 0xffffff00;
  param_2 = (int *)(**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if (piVar8[2] == 10) {
    uVar2 = FUN_0106fc90(this,param_1,(int)piVar8);
    return uVar2;
  }
  if ((piVar8[2] == 7) && (uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1)), (uVar2 & 2) == 0)) {
    piVar3 = (int *)EA_Audio_GetSystemAT();
    if (piVar3 == (int *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    }
    FUN_00435ed0(0x566853b1,uVar4);
  }
  if ((piVar8[2] == 2) && ((piVar8[4] == 0x1b || (piVar8[4] == 0xd)))) {
    piVar3 = FUN_00e012b0(*(void **)((int)this + 0x224),0x664c270);
    uVar2 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    if ((uVar2 & 1) != 0) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      goto LAB_01072dfd;
    }
  }
  FUN_01066780(this,param_1,(int)piVar8);
  piVar3 = (int *)piVar8[3];
  if ((int)piVar3 < 0x3e1a6a6) {
    if (piVar3 == (int *)0x3e1a6a5) {
      piVar3 = (int *)EA_Audio_GetSystemAT();
      if (piVar3 == (int *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
      }
      FUN_00435ed0(0x399e11fb,uVar4);
      piVar3 = (int *)(**(code **)(*param_1 + 0x1c))((void *)(param_1));
      if ((piVar3 != (int *)0xffffffff) || (piVar8[2] != 0x287259f6)) return (uint)piVar3 & 0xffffff00;
      piVar3 = (int *)0xffffffff;
      if (*(int *)((int)this + 0x10) != 0) goto LAB_01073431;
      pvVar5 = (void *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
      if (pvVar5 == (void *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_010665c0(pvVar5,this,*(undefined4 *)((int)this + 0x14));
      }
      *(undefined4 *)((int)this + 0x10) = uVar4;
      piVar3 = FUN_00e012b0(*(void **)((int)this + 0x224),-1);
      FUN_00572660(&param_2,piVar3);
      uStack_14 = 0x410812a;
      uStack_10 = 0x410812a;
      piVar3 = (int *)WindowManager();
      piVar8 = param_2;
      piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3), param_1,param_2,auStack_1c,0);
LAB_01073199: ;
      if (piVar8 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar8 + 4))((void *)(piVar8));
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      goto LAB_01073431;
    }
    if ((int)piVar3 < 0x2e1b721) {
      if (piVar3 == (int *)0x2e1b720) {
LAB_01072ed8: ;
        uVar4 = FUN_00435e90();
        FUN_00435ed0(0xb2a58920,uVar4);
        piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),piVar8[3]);
        piVar3 = (int *)0x0;
        if (piVar6 != (int *)0x0) {
          piVar6 = (int *)FUN_005ca960(piVar6);
          piVar3 = (int *)0x0;
          if (piVar6 != (int *)0x0) {
            uVar2 = FUN_010659c0(piVar8[3]);
            uVar7 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
            if ((uVar7 & 4) != 0) {
              iVar9 = 1;
              uVar7 = uVar2;
              pvVar5 = (void *)FUN_01046fc0();
              FUN_01048b40(pvVar5,uVar7,iVar9);
            }
            uVar7 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
            if ((uVar7 & 4) == 0) {
              iVar9 = 0;
              pvVar5 = (void *)FUN_01046fc0();
              FUN_01048b40(pvVar5,uVar2,iVar9);
            }
            uVar4 = FUN_010666b0((int)this);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
LAB_01073431: ;
        return CONCAT31((int3)((uint)piVar3 >> 8),1);
      }
      if ((int)piVar3 < 0x2c38abb) {
        if (piVar3 == (int *)0x2c38aba) {
          uVar4 = 0;
          pvVar5 = (void *)FUN_01015df0();
          uVar4 = PreGetInUFO(pvVar5,uVar4);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        if (piVar3 == (int *)((int)&WORD_017f29be + 1)) {
          piVar3 = (int *)FUN_01065e20((int)this);
          if ((char)piVar3 == '\0') {
            uVar2 = FUN_01067b60(extraout_ECX);
            return uVar2;
          }
          return (uint)piVar3 & 0xffffff00;
        }
        if (piVar3 == (int *)0x2699440) {
          uVar4 = FUN_00e02c40();
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
      else if ((piVar3 == (int *)0x2e1b6f8) || (piVar3 == (int *)0x2e1b708)) goto LAB_01072ed8;
    }
    else if ((int)piVar3 < 0x2e1cbd8) {
      if (((piVar3 == (int *)0x2e1cbd7) || (piVar3 == (int *)0x2e1b72c)) ||
         (piVar3 == (int *)0x2e1b73c)) goto LAB_01072ed8;
    }
    else {
      if (piVar3 == (int *)0x37ab944) {
        iVar9 = 0x37ab944;
        if ((piVar8[2] == 0x287259f6) && (iVar9 = FUN_01021080(), iVar9 == 0)) {
          piVar3 = (int *)FUN_00b3d250();
          (**(code **)(*piVar3 + 100))((void *)(piVar3), 0x37ab944,1);
          piVar3 = (int *)FUN_00b30d70();
          iVar9 = (**(code **)(*piVar3 + 100))((void *)(piVar3));
        }
        return CONCAT31((int3)((uint)iVar9 >> 8),1);
      }
      if (piVar3 == (int *)0x37e9018) {
        if (piVar8[2] == 0x287259f6) {
          iVar9 = FUN_01067ef0(this,(int)param_2);
          piVar3 = *(int **)(iVar9 + 0x18);
          if (piVar3 == (int *)0x0) {
            bVar11 = *(int *)(iVar9 + 0x10) != 0;
            if (bVar11) {
              puVar14 = auStack_28;
              pvVar5 = (void *)FUN_00b3d430();
              piVar3 = (int *)FUN_00bbc510(pvVar5,puVar14);
            }
            else {
              puVar14 = auStack_34;
              pvVar5 = (void *)FUN_00b3d430();
              piVar3 = (int *)FUN_00bbc4f0(pvVar5,puVar14);
            }
            iStack_40 = *piVar3;
            iStack_3c = piVar3[1];
            iStack_38 = piVar3[2];
            piVar3 = (int *)(iVar9 + 4);
            cVar1 = FUN_004eb930(&iStack_40,piVar3);
            if (cVar1 == '\0') {
              if (bVar11) {
                iVar10 = *piVar3;
                uVar4 = *(undefined4 *)(iVar9 + 8);
                uVar15 = *(undefined4 *)(iVar9 + 0xc);
                pvVar5 = (void *)FUN_00b3d430();
                FUN_00bbc460(pvVar5,iVar10,uVar4,uVar15);
              }
              else {
                iVar10 = *piVar3;
                uVar4 = *(undefined4 *)(iVar9 + 8);
                uVar15 = *(undefined4 *)(iVar9 + 0xc);
                pvVar5 = (void *)FUN_00b3d430();
                FUN_00bbc410(pvVar5,iVar10,uVar4,uVar15);
              }
              uVar4 = FUN_00435e90();
              uVar4 = FUN_00435ed0(0x3c7c63bc,uVar4);
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
            iVar9 = FUN_00b3d430();
            FUN_00bbc4a0(iVar9);
            uVar4 = FUN_00435e90();
            uVar4 = FUN_00435ed0(0x53eca8bd,uVar4);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          if (piVar3 == (int *)0x3) {
            uVar4 = FUN_0106f1a0(this,iVar9,'\x01');
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
        goto LAB_01073431;
      }
    }
LAB_01073675: ;
    if (piVar8[2] != 0x287259f6) return (uint)piVar3 & 0xffffff00;
    iVar9 = FUN_01066150((int)piVar3);
    piVar3 = (int *)0x0;
    if (iVar9 != 0) {
      FUN_0106e3e0(this);
LAB_0107320d: ;
      uVar4 = FUN_00435e90();
      uVar4 = FUN_00435ed0(0xefaaa0c7,uVar4);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  else {
    if ((int)piVar3 < 0x65680e9) {
      if (piVar3 == (int *)0x65680e8) {
        if (piVar8[2] != 0x287259f6) goto LAB_01073431;
        iVar9 = FUN_01002bd0();
        bVar11 = cNibbleHolder_HasBits(iVar9);
        piVar3 = (int *)CONCAT31(extraout_var,bVar11);
        if (bVar11) {
LAB_01072dfd: ;
          return CONCAT31((int3)((uint)piVar3 >> 8),1);
        }
        iVar9 = FUN_00ffbe50();
        cVar1 = FUN_00ffc0c0(iVar9);
        piVar3 = (int *)CONCAT31(extraout_var_00,cVar1);
        if (cVar1 != '\0') goto LAB_01072dfd;
        iVar9 = FUN_01021240();
        piVar3 = FUN_00bba790(iVar9);
        iVar10 = 0;
        iVar9 = piVar3[1] - *piVar3 >> 2;
        if (iVar9 < 1) goto LAB_01073431;
        while( true ) {
          iVar12 = *(int *)(*piVar3 + iVar10 * 4);
          uVar2 = *(uint *)(iVar12 + 0x28);
          if ((((uVar2 != 1) && (uVar2 != 0)) && (uVar2 = FUN_00b8d970(iVar12), (char)uVar2 == '\0')
              ) && (uVar2 = FUN_00b8dab0(iVar12), uVar2 == 5)) break;
          iVar10 = iVar10 + 1;
          if (iVar9 <= iVar10) {
            return CONCAT31((int3)(uVar2 >> 8),1);
          }
        }
        iVar9 = FUN_01021240();
        uVar2 = FUN_00b1fdb0(iVar9);
        pvVar5 = (void *)FUN_00b3d2a0();
        iVar9 = FUN_00ba9370(pvVar5,uVar2);
        piVar3 = *(int **)(iVar9 + 0x84);
        iVar9 = -0x6cb3822f;
LAB_01073412: ;
        iVar13 = 0;
        piVar8 = (int *)0x0;
        iVar12 = -0x37040829;
        iVar10 = FUN_010212a0();
        iVar10 = XML_GetIdAttributeIndex_08d0e0(iVar10);
        pvVar5 = (void *)FUN_00b3d4a0();
        piVar3 = (int *)FUN_00aeb720(pvVar5,piVar3,iVar10,iVar12,iVar9,piVar8,iVar13);
        goto LAB_01073431;
      }
      if ((int)piVar3 < 0x447060b) {
        if (piVar3 == (int *)0x447060a) {
          uVar4 = FUN_00e02200();
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        if (piVar3 == (int *)0x410812a) {
          piVar3 = (int *)(**(code **)(*param_1 + 0x1c))((void *)(param_1));
          if (piVar3 != (int *)0xffffffff) return (uint)piVar3 & 0xffffff00;
          uVar2 = FUN_01066570(*(int *)((int)this + 0x10));
          if ((char)uVar2 == '\0') {
            if (*(int **)((int)this + 0x10) != (int *)0x0) {
              uVar2 = (**(code **)(**(int **)((int)this + 0x10) + 8))((void *)(*(int *)((int)this + 0x10)), 1);
            }
            *(undefined4 *)((int)this + 0x10) = 0;
            return CONCAT31((int3)(uVar2 >> 8),1);
          }
          uStack_14 = 0x410812a;
          piVar3 = FUN_00e012b0(*(void **)((int)this + 0x224),-1);
          FUN_00572660(&param_2,piVar3);
          uStack_10 = 0x410812a;
          piVar3 = (int *)WindowManager();
          piVar8 = param_2;
          piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3), param_1,param_2,auStack_1c);
          goto LAB_01073199;
        }
        if (piVar3 == (int *)0x4359752) {
          if (piVar8[2] != 0x287259f6) goto LAB_01072dfd;
          *(bool *)((int)this + 0x5d0) = piVar8[5] != 0;
          FUN_01067fb0((int)this);
          goto LAB_0107320d;
        }
      }
      else {
        if (piVar3 == (int *)0x5232c00) {
          if (piVar8[2] == 0x18) {
            piVar8 = (int *)FUN_005ca960((int *)*piVar8);
            piVar3 = (int *)0x0;
            if (piVar8 != (int *)0x0) {
              uVar2 = (**(code **)(*piVar8 + 0x20))((void *)(piVar8));
              uVar4 = (**(code **)(*piVar8 + 0x28))((void *)(piVar8), 4,(uVar2 >> 2 & 1) == 0);
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
          }
          goto LAB_01073431;
        }
        if (piVar3 == (int *)0x562a141) {
          if (piVar8[2] == 0x287259f6) {
            cVar1 = FUN_01068080((int)this);
            uVar4 = FUN_00435e90();
            uVar4 = FUN_00435ed0((-(uint)(cVar1 != '\0') & 0x6c491d1a) + 0x98b8139d,uVar4);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          return (uint)piVar3 & 0xffffff00;
        }
      }
      goto LAB_01073675;
    }
    if (0x7bb7790 < (int)piVar3) {
      if (piVar3 == (int *)0x453ef531) {
        if (piVar8[2] == 0x287259f6) {
          uVar2 = FUN_01068140((int)this);
          uVar4 = FUN_00435e90();
          uVar4 = FUN_00435ed0((-(uint)((uVar2 & 0xff) != 0) & 0x6c491d1a) + 0x98b8139d,uVar4);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        return (uint)piVar3 & 0xffffff00;
      }
      if (piVar3 == (int *)0x505a4528) goto LAB_01072dfd;
      goto LAB_01073675;
    }
    if (piVar3 != (int *)0x7bb7790) {
      if (piVar3 == (int *)0x65ce2da) {
        if (piVar8[2] != 0x287259f6) goto LAB_01073431;
        iVar9 = FUN_01002bd0();
        bVar11 = cNibbleHolder_HasBits(iVar9);
        piVar3 = (int *)CONCAT31(extraout_var_01,bVar11);
        if (bVar11) goto LAB_01072dfd;
        iVar9 = FUN_00ffbe50();
        cVar1 = FUN_00ffc0c0(iVar9);
        piVar3 = (int *)CONCAT31(extraout_var_02,cVar1);
        if (cVar1 != '\0') goto LAB_01072dfd;
        iVar9 = FUN_01021240();
        piVar3 = FUN_00bba790(iVar9);
        iVar10 = 0;
        iVar9 = piVar3[1] - *piVar3 >> 2;
        if (iVar9 < 1) goto LAB_01073431;
        while( true ) {
          iVar12 = *(int *)(*piVar3 + iVar10 * 4);
          uVar2 = *(uint *)(iVar12 + 0x28);
          if (((uVar2 != 1) && (uVar2 != 0)) &&
             ((uVar2 = FUN_00b8d970(iVar12), (char)uVar2 == '\0' &&
              (uVar2 = FUN_00b8dab0(iVar12), uVar2 == 5)))) break;
          iVar10 = iVar10 + 1;
          if (iVar9 <= iVar10) {
            return CONCAT31((int3)(uVar2 >> 8),1);
          }
        }
        iVar9 = FUN_01021240();
        uVar2 = FUN_00b1fdb0(iVar9);
        pvVar5 = (void *)FUN_00b3d2a0();
        iVar10 = FUN_00ba9370(pvVar5,uVar2);
        iVar9 = *(int *)(iVar10 + 0x84);
        iVar16 = -0x22ccce64;
        iVar13 = -0x6a444404;
        iVar12 = FUN_010212a0();
        iVar12 = XML_GetIdAttributeIndex_08d0e0(iVar12);
        pvVar5 = (void *)FUN_00b3d4a0();
        FUN_00aeaa80(pvVar5,iVar9,iVar12,iVar13,iVar16);
        piVar3 = *(int **)(iVar10 + 0x84);
        iVar9 = 0xd2a61d3;
        goto LAB_01073412;
      }
      if (piVar3 == (int *)0x674c4d0) {
        uVar4 = 0x674c4d0;
        if (piVar8[2] == 0x287259f6) {
          piVar3 = FUN_00e012b0(*(void **)((int)this + 0x224),0x664c270);
          uVar4 = (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
        }
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      goto LAB_01073675;
    }
    iVar9 = FUN_00b3d380();
    if (((*(byte *)(iVar9 + 0x48) & 1) == 0) ||
       (uVar2 = FUN_01068350((int)this), (char)uVar2 != '\0')) {
      iVar9 = 0;
      pvVar5 = (void *)FUN_00b3d3f0();
      uVar2 = FUN_00e18c70(pvVar5,iVar9);
      if ((char)uVar2 != '\0') {
        uVar2 = 0;
        pvVar5 = (void *)FUN_00b3d3f0();
        FUN_00e190c0(pvVar5,uVar2);
      }
      uVar2 = FUN_01068350((int)this);
      if ((char)uVar2 == '\0') {
        namespace_cSporeHavokErrorHandler_SetIgnoreAsserts(*(void **)((int)this + 0x694),1);
        piVar3 = (int *)FUN_010727e0(this,(int *)0x0,(int *)0x0);
      }
      else {
        FUN_00fe7e10(*(void **)((int)this + 0x694));
        piVar3 = (int *)FUN_0106f540((int)this);
      }
    }
    else {
      piVar3 = (int *)FUN_00fe7590(4);
    }
  }
  if ((piVar8[2] == 0x287259f6) && ((int *)*piVar8 != (int *)0x0)) {
    piVar3 = (int *)(**(code **)(*(int *)*piVar8 + 0x20))((void *)(*piVar8));
    if ((piVar3 == (int *)0x447b980) ||
       ((piVar3 == (int *)0x447b981 || (piVar3 == (int *)0x447b982)))) {
      piVar3 = (int *)FUN_0106ea40(this,(uint)(piVar3 + -0x111ee60));
    }
    else if (((piVar3 == (int *)0x447b968) || (piVar3 == (int *)0x447b969)) ||
            (piVar3 == (int *)0x447b96a)) {
      uVar2 = FUN_0106e940(this,(uint)(piVar3 + -0x111ee5a));
      return uVar2 & 0xffffff00;
    }
  }
  return (uint)piVar3 & 0xffffff00;
}
#undef iStack_40
#undef iStack_3c
#undef iStack_38
#undef auStack_34
#undef auStack_28
#undef auStack_1c
#undef uStack_14
#undef uStack_10

// FUN_01073700 @ 0x01073700 (SporeApp(V2).c:1980416) [ci_lift, code_label, frame, global_type_by_use, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
void FUN_01073700_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 stack0xffffffa4;
  undefined4 stack0xffffffb0;
  undefined4 stack0xffffffb4;
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  void *pvVar11;
  char *pcVar12;
  uint uVar13;
  undefined4 uVar14;
  int *piVar15;
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define aiStack_38 GHIDRA_FARR(int, [14], 0x38)
  
  piVar15 = *(int **)((int)param_1 + 0x580);
  if (piVar15 != (int *)0x0) {
    *(int *)((int)param_1 + 0x580) = 0;
    (**(code **)(*piVar15 + 4))((void *)(piVar15));
  }
  FUN_00806320(0x2f7d0004,0x106c7116,L"fight-buton-1-2",(int *)((int)param_1 + 0x580),'\0',-ghidra_nanf,-ghidra_nanf
              );
  if (*(int *)((int)param_1 + 0x224) == 0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x68,&DAT_013f6b3c,0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = FUN_00e03ab0(puVar4);
    }
    *(undefined4 **)((int)param_1 + 0x224) = puVar4;
  }
  piVar15 = &DAT_015b9294;
  (**(code **)(**(int **)((int)param_1 + 0x224) + 8))((void *)(*(int *)((int)param_1 + 0x224)));
  if (*(int *)((int)param_1 + 0x22c) == 0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)cSPUILayout_cSPUILayout(puVar4);
    }
    piVar6 = *(int **)((int)param_1 + 0x22c);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      *(int **)((int)param_1 + 0x22c) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
    }
  }
  cSPUILayout_Init_fb5740(*(void **)((int)param_1 + 0x22c),L"SpaceStarRollover",0x40464100,'\x01',0xe9f70df9);
  FUN_00810590(*(void **)((int)param_1 + 0x22c),0);
  piVar6 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x22c),0x1c22440,'\x01');
  piVar5 = *(int **)((int)param_1 + 0x598);
  if (piVar6 != piVar5) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)((int)param_1 + 0x598) = piVar6;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if (*(int *)((int)param_1 + 0x230) == 0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)cSPUILayout_cSPUILayout(puVar4);
    }
    piVar6 = *(int **)((int)param_1 + 0x230);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      *(int **)((int)param_1 + 0x230) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
    }
  }
  cSPUILayout_Init_fb5740(*(void **)((int)param_1 + 0x230),L"SpaceStarTooltip",0x40464100,'\x01',0xe9f70df9);
  FUN_00810590(*(void **)((int)param_1 + 0x230),0);
  piVar6 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x230),0x1c22500,'\x01');
  piVar5 = *(int **)((int)param_1 + 0x59c);
  if (piVar6 != piVar5) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)((int)param_1 + 0x59c) = piVar6;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x100,"UI/CursorAttachment",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_00e2c920(puVar4);
  }
  piVar6 = *(int **)((int)param_1 + 0x5a4);
  if (piVar5 != piVar6) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)param_1 + 0x5a4) = piVar5;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  if (*(int *)((int)param_1 + 0x234) == 0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)cSPUILayout_cSPUILayout(puVar4);
    }
    piVar6 = *(int **)((int)param_1 + 0x234);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      *(int **)((int)param_1 + 0x234) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
    }
  }
  cSPUILayout_Init_fb5740(*(void **)((int)param_1 + 0x234),L"SpacePlanetTooltip",0x40464100,'\x01',0xe9f70df9);
  FUN_00810590(*(void **)((int)param_1 + 0x234),0);
  piVar6 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x234),0x1c23500,'\x01');
  piVar5 = *(int **)((int)param_1 + 0x5a0);
  if (piVar6 != piVar5) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)((int)param_1 + 0x5a0) = piVar6;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  *(undefined4 *)((int)param_1 + 0x2f8) = 0xffffffff;
  if (*(int *)((int)param_1 + 0x5a8) == 0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x60,"UI/cUITimedTooltip",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = FUN_00e36480(puVar4);
    }
    puVar1 = *(undefined4 **)((int)param_1 + 0x5a8);
    if (puVar4 != puVar1) {
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = puVar4[1] + 1;
      }
      *(undefined4 **)((int)param_1 + 0x5a8) = puVar4;
      if ((puVar1 != (undefined4 *)0x0) &&
         (iVar8 = puVar1[1], puVar1[1] = iVar8 + -1, iVar8 + -1 == 0)) {
        puVar1[1] = 1;
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
    }
    FUN_00e36b30(*(void **)((int)param_1 + 0x5a8));
  }
  if ((*(int *)((int)param_1 + 0x31c) == 0) &&
     (piVar5 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x190722e), piVar5 != (int *)0x0)) {
    pfVar7 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
    iVar8 = (int)ROUND(pfVar7[2] - *pfVar7);
    if (pfVar7[2] - *pfVar7 < (float)iVar8) {
      iVar8 = iVar8 + -1;
    }
    fStack_3c = pfVar7[3] - pfVar7[1];
    iVar9 = (int)ROUND(fStack_3c);
    if (fStack_3c < (float)iVar9) {
      iVar9 = iVar9 + -1;
    }
    piVar6 = (int *)FUN_009512c0();
    puVar10 = FUN_009512d0(0x9a8,8,"UI/SpaceMinimap",piVar6);
    if (puVar10 == (uint *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      uStack_48 = 0;
      uStack_40 = 0;
      fStack_3c = 0.0;
      aiStack_38[0] = 0;
      uStack_44 = 0x3f800000;
      aiStack_38[1] = 0xbf800000;
      piVar6 = FUN_00e0fc90(puVar10,iVar8,iVar9,&fStack_3c,&uStack_48,0.0,0);
    }
    piVar2 = *(int **)((int)param_1 + 0x31c);
    if (piVar6 != piVar2) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)((int)param_1 + 0x31c) = piVar6;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    fStack_3c = 0.0;
    aiStack_38[0] = 0x3f800000;
    aiStack_38[1] = 0;
    FUN_00e0c1f0(*(void **)((int)param_1 + 0x31c),&fStack_3c);
    iVar8 = *(int *)((int)param_1 + 0x31c);
    uStack_48 = 0;
    uStack_44 = 0;
    *(undefined4 *)(iVar8 + 0x344) = 0;
    uStack_40 = 0x3f800000;
    *(undefined4 *)(iVar8 + 0x348) = 0;
    *(undefined4 *)(iVar8 + 0x34c) = 0x3f800000;
    if (*(int *)((int)param_1 + 0x31c) == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)((int)param_1 + 0x31c) + 4;
    }
    (**(code **)(*piVar5 + 0xd8))((void *)(piVar5), iVar8);
  }
  pvVar11 = (void *)DoAllocateBuckets_e68c90(0x38,"Simulator/Space/UI",0);
  if (pvVar11 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)&DAT_0149c46c;
    piVar5 = (int *)rw_movie_BufferedWriter_GetBuffer(*(int *)((int)param_1 + 0x224));
    puVar4 = FUN_00e28a10(pvVar11,piVar5,puVar4);
  }
  puVar1 = *(undefined4 **)((int)param_1 + 0x228);
  if (puVar4 != puVar1) {
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    *(undefined4 **)((int)param_1 + 0x228) = puVar4;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar8 = puVar1[1], puVar1[1] = iVar8 + -1, iVar8 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  FUN_00e29c80(*(void **)((int)param_1 + 0x228));
  piVar5 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),-1);
  if (piVar5 != (int *)0x0) {
    (**(code **)*piVar5)((void *)(piVar5));
    (**(code **)(*piVar5 + 0x104))((void *)(piVar5), param_1);
  }
  fStack_3c = 7.67483e-36;
  aiStack_38[0] = 0x52339a8;
  aiStack_38[1] = 0x5233980;
  aiStack_38[2] = 0xb2001000;
  aiStack_38[3] = 0x36c0957;
  iVar8 = 0;
  do {
    piVar5 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),aiStack_38[iVar8 + -1]);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x104))((void *)(piVar5), param_1);
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 5);
  if (DAT_016e2234 == (int *)0x0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,&DAT_013f6b3c,0);
    if (puVar4 == (undefined4 *)0x0) {
      DAT_016e2234 = (int *)0x0;
    }
    else {
      DAT_016e2234 = FUN_01066880(puVar4);
    }
    (**(code **)(*DAT_016e2234 + 4))((void *)(DAT_016e2234));
  }
  piVar6 = (int *)FUN_00b3d230();
  uVar14 = 1;
  piVar5 = DAT_016e2234;
  (**(code **)(*piVar6 + 0x38))((void *)(piVar6));
  iVar8 = SP_MessageServer();
  if (iVar8 != 0) {
    iVar8 = (int)param_1 + 0xc;
    piVar6 = (int *)SP_MessageServer();
    *(int **)((int)param_1 + 0x56c) = piVar6;
    *(int *)((int)param_1 + 0x570) = iVar8;
    *(undefined4 **)((int)param_1 + 0x574) = &DAT_0149c408;
    *(undefined4 *)((int)param_1 + 0x578) = 0x19;
    *(undefined4 *)((int)param_1 + 0x57c) = 0;
    if ((piVar6 != (int *)0x0) && (iVar8 != 0)) {
      uVar13 = 0;
      do {
        (**(code **)(*piVar6 + 0x24))((void *)(piVar6), iVar8,*(undefined4 *)((int)&DAT_0149c408 + uVar13));
        uVar13 = uVar13 + 4;
      } while (uVar13 < 100);
    }
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,&DAT_013f6b3c,0);
  if (puVar4 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_FUN_0149c1c8;
  }
  FUN_0067de20();
  FUN_01068f70(param_1,piVar5,uVar14);
  FUN_01070290(param_1);
  FUN_01071a00((int)param_1);
  FUN_0106a280((int)param_1);
  FUN_010666b0((int)param_1);
  pvVar11 = (void *)FUN_01046fc0();
  FUN_01048ce0(pvVar11);
  FUN_0106a4e0(param_1);
  iVar8 = FUN_01021300();
  puVar4 = FUN_00c326b0(iVar8);
  uStack_48 = puVar4[2];
  iVar8 = FUN_01002bd0();
  if ((iVar8 == 0) || (*(int *)(iVar8 + 0x14) == 0)) {
    pvVar11 = (void *)0x0;
  }
  else {
    pvVar11 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)(*(int *)(iVar8 + 0x14) + 0x224));
  }
  piVar5 = cSPUILayout_FindWindowByID(pvVar11,-0x4f500000,'\x01');
  FUN_00807bb0(piVar5,(float *)&stack0xffffffb0,0xffffffff);
  piVar5 = (int *)FUN_009512c0();
  puVar10 = FUN_009512d0(0x20c,4,"UI/UIPosse",piVar5);
  if (puVar10 == (uint *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_00e25710(puVar10);
  }
  piVar6 = *(int **)((int)param_1 + 0x5c4);
  if (piVar5 != piVar6) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)param_1 + 0x5c4) = piVar5;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  cVar3 = (**(code **)(**(int **)((int)param_1 + 0x5c4) + 0x80))((void *)(*(int *)((int)param_1 + 0x5c4)), L"PosseBar",0x40464100);
  piVar5 = *(int **)((int)param_1 + 0x5c4);
  if (cVar3 == '\0') {
    if (piVar5 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x5c4) = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  else {
    (**(code **)(*piVar5 + 0x90))((void *)(piVar5), 0x41200000,0x437a0000,0,0);
    FUN_006b5060((undefined4 *)&stack0xffffffa4);
    FUN_006b54b0(&stack0xffffffa4,0x2db6dad3,0x5baafc0);
    iVar8 = **(int **)((int)param_1 + 0x5c4);
    uVar14 = SP_cString_c_str((int)&stack0xffffffa4);
    (**(code **)(iVar8 + 0xb8))(uVar14);
    pvVar11 = (void *)FUN_00b3d300();
    pcVar12 = FUN_00b21340(pvVar11,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc
                          );
    puVar1 = *(undefined4 **)(pcVar12 + 8);
    for (puVar4 = *(undefined4 **)(pcVar12 + 4); puVar4 != puVar1; puVar4 = puVar4 + 1) {
      if (((int *)*puVar4)[0x1c5] == 3) {
        FUN_0106b500(param_1,(int *)*puVar4);
      }
    }
    FUN_01072680((int)param_1);
    (**(code **)(**(int **)((int)param_1 + 0x5c4) + 0xc0))((void *)(*(int *)((int)param_1 + 0x5c4)), 0);
    piVar5 = *(int **)((int)param_1 + 0x5c4);
    if ((piVar5 != (int *)0x0) && ((piVar5[0x2a] - piVar5[0x29] & 0xfffffff8U) != 0)) {
      (**(code **)(*piVar5 + 0xc0))((void *)(piVar5), 1);
    }
    SP_cString_cString((int *)&stack0xffffffb4);
  }
  piVar5 = &DAT_0149c148;
  do {
    piVar6 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),*piVar5);
    if (piVar6 != (int *)0x0) {
      iVar8 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x106f146);
      (**(code **)(*(int *)(iVar8 + 0x20c) + 0x14))((void *)(iVar8 + 0x20c), 0);
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
    }
    piVar5 = piVar5 + 1;
  } while ((int)piVar5 < ((int)GIMG(0x149c15c)));
  piVar5 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x6567050);
  if (piVar5 != (int *)0x0) {
    uVar14 = SP_cString_c_str((int)param_1 + 0x10c);
    FUN_00806de0(piVar5,(char)uVar14);
  }
  piVar5 = FUN_00e012b0(*(void **)((int)param_1 + 0x224),0x6567051);
  if (piVar5 != (int *)0x0) {
    uVar14 = SP_cString_c_str((int)param_1 + 0x120);
    FUN_00806de0(piVar5,(char)uVar14);
  }
  FUN_0106e020((int)param_1);
  *(undefined1 *)((int)param_1 + 0x5d5) = 1;
  if (*(int *)((int)param_1 + 0x61c) == 0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"UI/cUIFlashWindowManager",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_00e31050(puVar4);
    }
    piVar6 = *(int **)((int)param_1 + 0x61c);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      *(int **)((int)param_1 + 0x61c) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
    }
    FUN_00e2f370(*(int *)((int)param_1 + 0x61c));
  }
  uVar13 = FUN_00685520(2);
  if ((char)uVar13 == '\0') {
    piVar5 = *(int **)((int)param_1 + 0x694);
    if (piVar5 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x694) = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    piVar5 = *(int **)((int)param_1 + 600);
    if (piVar5 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 600) = 0;
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  else {
    uStack_48 = 0x510a95b;
    uStack_44 = 0x40464100;
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)cSPUILayout_cSPUILayout(puVar4);
    }
    piVar6 = *(int **)((int)param_1 + 600);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      *(int **)((int)param_1 + 600) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
    }
    cSPUILayout_Init(*(void **)((int)param_1 + 600),(int *)&stack0xffffffb4,'\x01',0x5b598fa);
    FUN_00810590(*(void **)((int)param_1 + 600),1);
    *(undefined4 *)((int)param_1 + 0x690) = 0;
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 600),0x7cf8048,'\x01');
    if (piVar5 != (int *)0x0) {
      iVar8 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
      *(undefined4 *)((int)param_1 + 0x690) = *(undefined4 *)(iVar8 + 0xc);
    }
    aiStack_38[0] = 0x75dd108;
    aiStack_38[1] = 0x75dd100;
    aiStack_38[2] = 0x5e4f770;
    aiStack_38[3] = 0x770996a;
    aiStack_38[4] = 0x5e4f788;
    aiStack_38[5] = 0x7ce3cb0;
    aiStack_38[6] = 0x7ce1750;
    aiStack_38[7] = 0x7bb9fc8;
    aiStack_38[8] = 0x755e358;
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xc0,"Simulator",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_00fe75d0(puVar4);
    }
    piVar6 = *(int **)((int)param_1 + 0x694);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)param_1 + 0x694) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    uVar13 = 0;
    do {
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 600),aiStack_38[uVar13],'\x01');
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x104))((void *)(piVar5), *(undefined4 *)((int)param_1 + 0x694));
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < 9);
  }
  if (piVar15 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x01074393. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar15 + 4))((void *)(piVar15));
    return;
  }
  return;
}
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef fStack_3c
#undef aiStack_38

// FUN_010743a0 @ 0x010743a0 (SporeApp(V2).c:1980928) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
#undef _DAT_016e2230
#define _DAT_016e2230 (*(undefined4 *)GIMG(0x16e2230))
void FUN_010743a0_ghidra(void *this, int param_1)
{
  extern uint LAB_0107440a();
  extern uint LAB_01074547();
  extern uint LAB_0107458e();
  extern uint LAB_01074932();
  char cVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  void *pvVar9;
  uint uVar10;
  undefined **ppuVar11;
  uint extraout_ECX;
  float10 fVar12;
  undefined *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  code *pcVar18;
  int local_8;
  
  FUN_01002bd0();
  iVar4 = FUN_01021080();
  piVar5 = FUN_00e012b0(*(void **)((int)this + 0x224),0x61f54b8);
  piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),0x6b821a8);
  if ((piVar5 != (int *)0x0) && (piVar6 != (int *)0x0)) {
    iVar7 = FUN_00b3d4a0();
    uVar8 = FUN_00ae9390(iVar7);
    if ((char)uVar8 == '\0') {
      iVar7 = 0;
      pvVar9 = (void *)FUN_00b3d3f0();
      uVar10 = FUN_00e18c70(pvVar9,iVar7);
      local_8 = 0;
      if ((char)uVar10 != '\0') goto LAB_0107440a;
    }
    else {
LAB_0107440a: ;
      local_8 = 1;
    }
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,local_8);
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,local_8);
  }
  FUN_010678e0((int)this);
  FUN_010679f0((int)this);
  FUN_0106a970(this);
  FUN_01065fe0((int)this);
  FUN_0106c930(this);
  FUN_0106cab0((int)this);
  piVar5 = FUN_00e012b0(*(void **)((int)this + 0x224),-0x4dfff000);
  if (piVar5 != (int *)0x0) {
    if ((*(char *)((int)this + 0x5d3) == '\0') && (*(char *)((int)this + 0x5d4) == '\0')) {
      uVar10 = extraout_ECX & 0xffffff00;
    }
    else {
      uVar10 = 1;
    }
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,uVar10);
  }
  FUN_00e30990(*(void **)((int)this + 0x61c),param_1);
  FUN_01072680((int)this);
  FUN_007f63b0(*(int *)((int)this + 0x568));
  FUN_00e36540(*(int *)((int)this + 0x5a8));
  iVar7 = FUN_01021080();
  if ((iVar7 != 2) && (piVar5 = (int *)FUN_01021260(), piVar5 != (int *)0x0)) {
    iVar7 = piVar5[0x4f];
    piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),0x3fea475);
    iVar7 = FUN_00b8dab0(iVar7);
    if ((iVar7 == 5) && (cVar1 = (**(code **)(*piVar5 + 0x58))((void *)(piVar5)), cVar1 == '\0')) {
      iVar7 = FUN_00c71e30((int)piVar5);
      FUN_00e2e6e0(*(uint *)(iVar7 + 0x84),piVar6);
      uVar8 = 1;
    }
    else {
      uVar8 = 0;
    }
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,uVar8);
  }
  if (iVar4 == 0) {
    FUN_01071d70();
    FUN_01066f20(this);
LAB_01074547: ;
    FUN_01069aa0(this);
  }
  else {
    if (iVar4 == 1) goto LAB_01074547;
    piVar5 = FUN_00e012b0(*(void **)((int)this + 0x224),0x65680f8);
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
  }
  iVar4 = FUN_01021080();
  if (iVar4 == 2) {
    iVar4 = FUN_00ffbe50();
    piVar5 = (int *)FUN_00fff8e0(iVar4);
    if (piVar5 == (int *)0x0) goto LAB_0107458e;
  }
  else {
    iVar4 = FUN_00b3d470();
    (**(code **)(**(int **)(iVar4 + 0x30) + 0xc))((void *)(*(int *)(iVar4 + 0x30)), 1);
    iVar4 = FUN_00b3d470();
    *(undefined4 *)(iVar4 + 0x38) = 0;
    iVar4 = FUN_00b3d470();
    (**(code **)(**(int **)(iVar4 + 0x34) + 0xc))((void *)(*(int *)(iVar4 + 0x34)), 1);
LAB_0107458e: ;
    piVar5 = (int *)FUN_00b3d240();
    piVar5 = (int *)(**(code **)(*piVar5 + 0x34))((void *)(piVar5));
    iVar4 = FUN_00b3d470();
    (**(code **)(**(int **)(iVar4 + 0x30) + 0xc))((void *)(*(int *)(iVar4 + 0x30)), 1);
    iVar4 = FUN_00b3d470();
    *(undefined4 *)(iVar4 + 0x38) = 0;
  }
  piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),0x4cab570);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a);
  }
  uVar10 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
  iVar4 = FUN_00ffbe50();
  *(byte *)(iVar4 + 0x14) = (byte)(uVar10 >> 1) & 1;
  piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),0x4cab571);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a);
  }
  uVar10 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
  iVar4 = FUN_00ffbe50();
  *(byte *)(iVar4 + 0x15) = (byte)(uVar10 >> 1) & 1;
  piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),0x4cab56e);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a);
  }
  uVar10 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
  iVar4 = FUN_00ffbe50();
  *(byte *)(iVar4 + 0x16) = (byte)(uVar10 >> 1) & 1;
  piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),0x4cab56f);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a);
  }
  uVar10 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
  iVar4 = FUN_00ffbe50();
  *(byte *)(iVar4 + 0x17) = (byte)(uVar10 >> 1) & 1;
  piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),0x5cab570);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a);
  }
  iVar4 = FUN_00ffbe50();
  uVar10 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
  *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) | (byte)(uVar10 >> 1) & 1;
  piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),0x5cab571);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a);
  }
  iVar4 = FUN_00ffbe50();
  uVar10 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
  *(byte *)(iVar4 + 0x15) = *(byte *)(iVar4 + 0x15) | (byte)(uVar10 >> 1) & 1;
  piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),0x5cab56e);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a);
  }
  iVar4 = FUN_00ffbe50();
  uVar10 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
  *(byte *)(iVar4 + 0x16) = *(byte *)(iVar4 + 0x16) | (byte)(uVar10 >> 1) & 1;
  piVar6 = FUN_00e012b0(*(void **)((int)this + 0x224),0x5cab56f);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a);
  }
  iVar4 = FUN_00ffbe50();
  uVar10 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
  *(byte *)(iVar4 + 0x17) = *(byte *)(iVar4 + 0x17) | (byte)(uVar10 >> 1) & 1;
  iVar4 = FUN_01021080();
  if (iVar4 == 0) {
    FUN_010691e0((int)this);
    piVar5 = FUN_00e012b0(*(void **)((int)this + 0x224),0x2c38ab9);
    if (piVar5 != (int *)0x0) {
      iVar4 = *piVar5;
      iVar7 = FUN_01015df0();
      uVar2 = FUN_00a98020(iVar7);
      (**(code **)(iVar4 + 0x7c))(1,uVar2);
    }
  }
  else if (iVar4 == 1) {
    pvVar9 = (void *)FUN_01046fc0();
    FUN_01048f00(pvVar9);
    FUN_0106cc70(this,piVar5);
    if (piVar5 == (int *)0x0) {
      FUN_0106ba00(this,(int *)0x0);
    }
    else {
      piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x3275872);
      FUN_0106ba00(this,piVar5);
    }
  }
  else if (iVar4 == 2) {
    FUN_0106cc70(this,piVar5);
    pvVar9 = (void *)FUN_01046fc0();
    FUN_01048f00(pvVar9);
  }
  iVar4 = FUN_00feb9f0();
  FUN_00fee8d0(iVar4);
  if ((DAT_016e06ec != '\0') || (DAT_016e06ed != '\0')) {
    sys_gui();
  }
  fVar12 = FUN_00805080();
  if ((float10)_DAT_016e2230 < fVar12) {
    fVar12 = FUN_00805080();
    _DAT_016e2230 = (float)(fVar12 + (float10)0.77);
  }
  iVar4 = FUN_00b3d4a0();
  uVar8 = FUN_00ae9390(iVar4);
  if ((char)uVar8 == '\0') {
    iVar4 = 0;
    pvVar9 = (void *)FUN_00b3d3f0();
    uVar10 = FUN_00e18c70(pvVar9,iVar4);
    if ((char)uVar10 != '\0') goto LAB_01074932;
    piVar5 = (int *)WindowManager();
    iVar4 = (**(code **)(*piVar5 + 0x84))((void *)(piVar5));
    if (iVar4 != 0) goto LAB_01074932;
    iVar4 = FUN_00b3d4d0();
    if ((*(int *)(iVar4 + 0x2c) == 1) || (*(int *)(iVar4 + 0x2c) == 2)) goto LAB_01074932;
    bVar3 = false;
  }
  else {
LAB_01074932: ;
    bVar3 = true;
  }
  FUN_0106b630((int)this);
  if ((*(int *)((int)this + 0x5f4) != *(int *)((int)this + 0x604)) && (!bVar3)) {
    iVar4 = FUN_00b3d380();
    FUN_00b32220(iVar4);
    local_8 = (*(int *)((int)this + 0x610) - *(int *)((int)this + 0x600) >> 2) * 0x40 +
              (*(int *)((int)this + 0x604) - *(int *)((int)this + 0x608) >> 2) + -0x41 +
              (*(int *)((int)this + 0x5fc) - *(int *)((int)this + 0x5f4) >> 2);
    if (0 < local_8) {
      do {
        iVar4 = **(int **)((int)this + 0x5f4);
        piVar5 = *(int **)((int)this + 0x5f4) + 1;
        if (piVar5 == *(int **)((int)this + 0x5fc)) {
          if (*(int *)((int)this + 0x5f8) != 0) {
            FUN_00f47380(*(int *)((int)this + 0x5f8));
          }
          piVar5 = (int *)(*(int *)((int)this + 0x600) + 4);
          *(int **)((int)this + 0x600) = piVar5;
          iVar7 = *piVar5;
          *(int *)((int)this + 0x5f8) = iVar7;
          *(int *)((int)this + 0x5fc) = iVar7 + 0x100;
          piVar5 = *(int **)((int)this + 0x5f8);
        }
        *(int **)((int)this + 0x5f4) = piVar5;
        if ((iVar4 == 0x3826c46f) || (iVar4 == -0x563c6785)) {
          bVar3 = true;
        }
        piVar6 = (int *)0x0;
        pcVar18 = FUN_010701e0;
        uVar17 = 0;
        uVar16 = 0xbf800000;
        uVar15 = 0xbf800000;
        piVar5 = (int *)0x0;
        uVar14 = 0;
        puVar13 = &DAT_00b1b104;
        uVar8 = 0x3629f036;
        pvVar9 = (void *)FUN_0067caf0();
        FUN_0067aaf0(pvVar9,iVar4,puVar13,uVar8,uVar14,piVar5,uVar15,uVar16,uVar17,pcVar18,piVar6);
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    iVar4 = **(int **)((int)this + 0x5f4);
    piVar5 = *(int **)((int)this + 0x5f4) + 1;
    if (piVar5 == *(int **)((int)this + 0x5fc)) {
      if (*(int *)((int)this + 0x5f8) != 0) {
        FUN_00f47380(*(int *)((int)this + 0x5f8));
      }
      piVar5 = (int *)(*(int *)((int)this + 0x600) + 4);
      *(int **)((int)this + 0x600) = piVar5;
      iVar7 = *piVar5;
      *(int *)((int)this + 0x5f8) = iVar7;
      *(int *)((int)this + 0x5fc) = iVar7 + 0x100;
      *(undefined4 *)((int)this + 0x5f4) = *(undefined4 *)((int)this + 0x5f8);
    }
    else {
      *(int **)((int)this + 0x5f4) = piVar5;
    }
    if (((iVar4 == 0x3826c46f) || (iVar4 == -0x563c6785)) || (bVar3)) {
      ppuVar11 = &PTR_PTR_015b9278;
    }
    else {
      ppuVar11 = &PTR_PTR_015b9274;
    }
    piVar6 = (int *)0x0;
    pcVar18 = FUN_010701e0;
    uVar16 = 0;
    uVar15 = 0xbf800000;
    uVar14 = 0xbf800000;
    piVar5 = (int *)0x0;
    puVar13 = &DAT_00b1b104;
    uVar8 = 0x3629f036;
    pvVar9 = (void *)FUN_0067caf0();
    FUN_0067aaf0(pvVar9,iVar4,puVar13,uVar8,ppuVar11,piVar5,uVar14,uVar15,uVar16,pcVar18,piVar6);
  }
  if (*(int *)((int)this + 0x618) == 4) {
    iVar4 = 0;
    pvVar9 = (void *)FUN_00b3d3f0();
    uVar10 = FUN_00e18c70(pvVar9,iVar4);
    if ((char)uVar10 == '\0') {
      iVar4 = FUN_00b3d300();
      pvVar9 = (void *)FUN_00f67d90(iVar4);
      if ((pvVar9 != (void *)0x0) && (bVar3 = FUN_00c772c0(pvVar9,0x65e5039), !bVar3))
      goto LAB_01074b5b;
      FUN_01065d20((int)this);
    }
    else {
      iVar4 = FUN_00b3d300();
      pvVar9 = (void *)FUN_00f67d90(iVar4);
      if ((pvVar9 != (void *)0x0) && (bVar3 = FUN_00c772c0(pvVar9,0x65e5039), !bVar3)) {
LAB_01074b5b: ;
        uVar8 = 0;
        uVar10 = 0xfffffff4;
        pvVar9 = (void *)FUN_00b3d3f0();
        FUN_00e18dd0(pvVar9,uVar10,uVar8);
        return;
      }
    }
  }
  return;
}
#undef _DAT_016e2230

// FUN_01079260 @ 0x01079260 (SporeApp(V2).c:1984061) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_01079260_ghidra(void *this, int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_010792fe();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  void *pvVar13;
  int iVar14;
  void *this_00;
  float *pfVar15;
  float fVar16;
  int iVar17;
  float unaff_ESI;
  float10 fVar18;
#define local_61 GHIDRA_FVAR(undefined1, 0x61)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define aiStack_40 GHIDRA_FARR(int, [2], 0x40)
#define aiStack_38 GHIDRA_FARR(int, [2], 0x38)
#define aiStack_30 GHIDRA_FARR(int, [2], 0x30)
#define aiStack_28 GHIDRA_FARR(int, [2], 0x28)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  local_61 = 0;
  if (param_2[2] == 0xd) {
    if (*(int **)((int)this + 0x24) != param_1) {
      if (param_1 == (int *)0x0) {
        piVar10 = (int *)0x0;
      }
      else {
        piVar10 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x8ed27e7a);
      }
      piVar11 = (int *)(**(code **)(*param_1 + 0xb4))((void *)(param_1), 0x600db9c);
      if (piVar11 == (int *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)(**(code **)(*piVar11 + 0xc))((void *)(piVar11), 0x707459dd);
      }
      iVar12 = FUN_01002bd0();
      pvVar13 = (void *)FUN_00a1ad60(iVar12);
      if (((piVar10 != (int *)0x0) && (pvVar13 != (void *)0x0)) && (piVar11 != (int *)0x0)) {
        iVar12 = FUN_00ff3fb0(pvVar13,piVar11);
        FUN_01050a60(iVar12);
        uVar8 = (**(code **)(*piVar10 + 0x20))((void *)(piVar10));
        pvVar13 = (void *)param_2[6];
        piVar10 = (int *)(**(code **)(*param_1 + 0xa8))((void *)(param_1));
        piVar10 = (int *)FUN_0059ed00(piVar10);
        pfVar15 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
        fStack_18 = pfVar15[2] - *pfVar15;
        fStack_14 = pfVar15[3] - pfVar15[1];
        uStack_20 = 0;
        uStack_1c = 0;
        fVar16 = (float)(**(code **)(*param_1 + 0x30))((void *)(param_1));
        fStack_8 = (float)(**(code **)(*param_1 + 0xa4))((void *)(param_1));
        uStack_10 = 1;
        uStack_c = 0;
        fStack_4 = fVar16;
        (**(code **)(*piVar10 + 0x10))((void *)(piVar10), pvVar13,&uStack_20,&uStack_10);
        if ((uVar8 >> 2 & 1) == 0) {
          fStack_4 = DAT_015b9560 - DAT_016e339c * unaff_ESI;
          fStack_8 = DAT_016e339c;
        }
        else {
          fStack_4 = DAT_015b9560;
          fStack_8 = DAT_016e339c * unaff_ESI;
        }
        fStack_8 = DAT_015b9560 - fStack_8;
        iVar12 = (**(code **)(piVar10[3] + 0x10))((void *)(piVar10 + 3), 4);
        if (iVar12 != 0) {
          iVar14 = *(int *)(iVar12 + 0x1c);
          iVar5 = *(int *)(iVar12 + 0x20);
          pfVar15 = (float *)FUN_00830c90(piVar10,aiStack_40,4);
          fVar1 = *pfVar15;
          fVar2 = pfVar15[1];
          pfVar15 = (float *)FUN_00830cc0(piVar10,aiStack_38,4);
          fVar3 = *pfVar15;
          fVar4 = pfVar15[1];
          iVar17 = FUN_00830c80(piVar10,4);
          piVar11 = (int *)FUN_0095bc10(pvVar13,0);
          FUN_00805bb0(piVar11,fVar3 + fStack_48,fVar4 + fStack_44,fVar1 * (float)iVar14,
                       fVar2 * (float)iVar5,iVar17,iVar17,ghidra_p2f((void *)(param_1)),fVar16,iVar12,0.05);
          FUN_0095bb20((int)pvVar13);
        }
        iVar12 = FUN_00830cf0(piVar10,0);
        if (iVar12 != 0) {
          iVar14 = *(int *)(iVar12 + 0x1c);
          iVar5 = *(int *)(iVar12 + 0x20);
          pfVar15 = (float *)FUN_00830d30(piVar10,aiStack_30,4);
          fVar1 = *pfVar15;
          fVar2 = pfVar15[1];
          pfVar15 = (float *)FUN_00830d60(piVar10,aiStack_28,4);
          fVar3 = *pfVar15;
          fVar4 = pfVar15[1];
          iVar17 = FUN_00830d10(piVar10,4);
          piVar10 = (int *)FUN_0095bc10(pvVar13,0);
          FUN_00805bb0(piVar10,fVar3 + fStack_48,fVar4 + fStack_44,fVar1 * (float)iVar14,
                       fVar2 * (float)iVar5,iVar17,iVar17,ghidra_p2f((void *)(param_1)),fVar16,iVar12,0.05);
          FUN_0095bb20((int)pvVar13);
        }
        local_61 = 1;
      }
    }
  }
  else if (param_2[2] == 0x287259f6) {
    uVar8 = (**(code **)(*(int *)*param_2 + 0x20))((void *)(*param_2));
    if (uVar8 < 0x5f72d8b) {
      if (uVar8 == 0x5f72d8a) {
        FUN_01078fa0(this);
        piVar10 = (int *)EA_Audio_GetSystemAT();
        if (piVar10 == (int *)0x0) {
          uVar9 = 0;
        }
        else {
          uVar9 = (**(code **)(*piVar10 + 0x20))((void *)(piVar10));
        }
LAB_010792b8: ;
        FUN_00435ed0(0xa25c8861,uVar9);
        return 1;
      }
      if (uVar8 != 0x34ef68d) {
        if (uVar8 != 0x5f72d7c) goto LAB_010792fe;
        FUN_01078ec0(this);
        uVar9 = FUN_00435e90();
        goto LAB_010792b8;
      }
    }
    else if (uVar8 != 0x70648eae) {
LAB_010792fe: ;
      if (9 < uVar8 + 0xfa08d260) {
        return 0;
      }
      FUN_01079040(this,uVar8 + 0xfa08d260);
      uVar9 = FUN_00435e90();
      FUN_00435ed0(0xa25c8861,uVar9);
      return 1;
    }
    piVar10 = (int *)FUN_01077b40((int *)*param_2);
    cVar6 = FUN_01077900(piVar10);
    piVar11 = (int *)EA_Audio_GetSystemAT();
    if (piVar11 == (int *)0x0) {
      uVar9 = 0;
    }
    else {
      uVar9 = (**(code **)(*piVar11 + 0x20))((void *)(piVar11));
    }
    FUN_00435ed0((-(uint)(cVar6 != '\0') & 0xc7a71bcf) + 0x42f52773,uVar9);
    local_61 = 1;
    if (((cVar6 != '\0') && (piVar10 != (int *)0x0)) &&
       (cVar6 = (**(code **)(*piVar10 + 0x40))((void *)(piVar10)), cVar6 != '\0')) {
      iVar12 = FUN_00b3d4a0();
      uVar9 = FUN_00ae9390(iVar12);
      if ((char)uVar9 == '\0') {
        iVar12 = FUN_01002bd0();
        pvVar13 = (void *)FUN_00a1ad60(iVar12);
        if (((pvVar13 != (void *)0x0) && (iVar12 = FUN_00ff3fb0(pvVar13,piVar10), iVar12 != 0)) &&
           (bVar7 = FUN_0104feb0(iVar12), !bVar7)) {
          iVar14 = FUN_00b3d300();
          pvVar13 = (void *)FUN_00f67d90(iVar14);
          if ((pvVar13 != (void *)0x0) && (bVar7 = FUN_00c772c0(pvVar13,0x65fef10), !bVar7)) {
            FUN_00c77bf0(pvVar13,0x65fef10);
            uVar9 = 0x34235299;
            this_00 = (void *)FUN_010666a0();
            FUN_0106dcd0(this_00,uVar9);
          }
          fVar18 = GetDepthFallOff(iVar12);
          if ((((float10)0 < fVar18) && (pvVar13 != (void *)0x0)) &&
             (bVar7 = FUN_00c772c0(pvVar13,0x6788f1c), !bVar7)) {
            FUN_00c77bf0(pvVar13,0x6788f1c);
            uVar9 = 0xb396e5bb;
            pvVar13 = (void *)FUN_010666a0();
            FUN_0106dcd0(pvVar13,uVar9);
            return 1;
          }
        }
      }
    }
  }
  return local_61;
}
#undef local_61
#undef fStack_48
#undef fStack_44
#undef aiStack_40
#undef aiStack_38
#undef aiStack_30
#undef aiStack_28
#undef uStack_20
#undef uStack_1c
#undef fStack_18
#undef fStack_14
#undef uStack_10
#undef uStack_c
#undef fStack_8
#undef fStack_4
