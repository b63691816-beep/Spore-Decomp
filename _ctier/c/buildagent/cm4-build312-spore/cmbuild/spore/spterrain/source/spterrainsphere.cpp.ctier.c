/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b06e10 @ 0x00b06e10 (SporeApp(V2).c:1123523) [frame, vcall_this]
#undef DAT_0167af5c
#undef DAT_0167af60
#undef DAT_0167af64
#define DAT_0167af5c (*(float *)GIMG(0x167af5c))
#define DAT_0167af60 (*(float *)GIMG(0x167af60))
#define DAT_0167af64 (*(int * *)GIMG(0x167af64))
void FUN_00b06e10(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x38);
  void *pvVar1;
  ushort *puVar2;
  undefined4 *this;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define uStack_36 GHIDRA_FVAR(ushort, 0x36)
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
  
  this = param_2;
  pvVar1 = (void *)*param_2;
  puVar2 = (ushort *)param_2[1];
  FUN_00f339d0(puVar2,puVar2,pvVar1);
  iVar5 = (int)puVar2 - (int)pvVar1;
  iVar5 = (int)((ulonglong)((longlong)iVar5 * 0x6db6db6d) >> 0x20) - iVar5;
  this[1] = this[1] + ((iVar5 >> 5) - (iVar5 >> 0x1f)) * 0x38;
  param_2 = (undefined4 *)0x0;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,(uint *)&param_2,1,0);
  FUN_00b04c50(this,(uint)param_2);
  puVar4 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      uStack_34 = DAT_0167af5c;
      uStack_30 = DAT_0167af60;
      uStack_2c = DAT_0167af64;
      uStack_28 = 0x3f800000;
      uStack_38 = 0;
      uStack_36 = 0;
      uStack_24 = DAT_0167b554;
      uStack_20 = DAT_0167b558;
      uStack_1c = DAT_0167b55c;
      uStack_18 = DAT_0167b560;
      uStack_14 = DAT_0167b564;
      uStack_10 = DAT_0167b568;
      uStack_c = DAT_0167b56c;
      uStack_8 = DAT_0167b570;
      uStack_4 = DAT_0167b574;
      piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
      FUN_006b9230(&uStack_38,piVar3);
      puVar2 = (ushort *)this[1];
      if (puVar2 < (ushort *)this[2]) {
        this[1] = puVar2 + 0x1c;
        if (puVar2 != (ushort *)0x0) {
          *puVar2 = uStack_38;
          puVar2[1] = uStack_36;
          *(undefined4 *)(puVar2 + 2) = uStack_34;
          *(undefined4 *)(puVar2 + 4) = uStack_30;
          *(undefined4 *)(puVar2 + 6) = uStack_2c;
          *(undefined4 *)(puVar2 + 8) = uStack_28;
          FUN_0041cb40(puVar2 + 10,&uStack_24);
        }
      }
      else {
        FUN_00423960(this,puVar2,&uStack_38);
      }
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    } while (puVar4 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00b0704b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef uStack_38
#undef uStack_36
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
#undef DAT_0167af5c
#undef DAT_0167af60
#undef DAT_0167af64
#define DAT_0167af5c (*(undefined4 *)GIMG(0x167af5c))
#define DAT_0167af60 (*(undefined4 *)GIMG(0x167af60))
#define DAT_0167af64 (*(undefined4 *)GIMG(0x167af64))

// FUN_00b9d820 @ 0x00b9d820 (SporeApp(V2).c:1218706) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0156c084
#undef DAT_015fd918
#undef DAT_015fd928
#undef DAT_0167a60c
#undef DAT_01688890
#undef DAT_01688894
#undef DAT_01688898
#undef DAT_01688924
#undef _DAT_0168887c
#undef _DAT_01688880
#define DAT_0156c084 (*(uint *)GIMG(0x156c084))
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_015fd928 (*(undefined4 *)GIMG(0x15fd928))
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
#define DAT_01688890 (*(float *)GIMG(0x1688890))
#define DAT_01688894 (*(float *)GIMG(0x1688894))
#define DAT_01688898 (*(float *)GIMG(0x1688898))
#define DAT_01688924 (*(float *)GIMG(0x1688924))
#define _DAT_0168887c (*(undefined4 *)GIMG(0x168887c))
#define _DAT_01688880 (*(undefined4 *)GIMG(0x1688880))
void FUN_00b9d820_ghidra(void)
{
  GHIDRA_FRAME(0x5c8);
  extern uint LAB_00accc30();
  extern uint LAB_00acdff0();
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00b9f699();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 stack0xfffffa28;
  undefined4 stack0xfffffa2c;
  undefined4 stack0xfffffa30;
  undefined4 stack0xfffffa38;
  code *pcVar1;
  undefined4 *puVar2;
  int **ppiVar3;
  int **ppiVar4;
  int *piVar5;
  short sVar6;
  undefined1 uVar7;
  char cVar8;
  ushort uVar9;
  int *piVar10;
  undefined4 *puVar11;
  void *pvVar12;
  int iVar13;
  float *pfVar14;
  undefined2 extraout_var;
  char *pcVar15;
  undefined4 uVar16;
  int *piVar17;
  undefined2 extraout_var_00;
  float *pfVar18;
  undefined2 extraout_var_01;
  int *piVar19;
  undefined2 extraout_var_02;
  uint uVar20;
  undefined4 *puVar21;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined2 extraout_var_05;
  undefined2 extraout_var_06;
  int iVar22;
  float *pfVar23;
  uint *puVar24;
  uint uVar25;
  int **ppiVar26;
  int **ppiVar27;
  int *unaff_EBP;
  ushort *puVar28;
  int *unaff_ESI;
  ushort *puVar29;
  int *unaff_EDI;
  ushort *puVar30;
  float10 fVar31;
  int **ppiVar32;
  float fVar33;
  float fVar34;
  double *pdVar35;
  void **ppvVar36;
  undefined1 *puVar37;
  undefined4 uVar38;
  int *piVar39;
  int *piVar40;
  int *piVar41;
  int *piVar42;
#define local_5c4 GHIDRA_FVAR(float, 0x5c4)
#define fStack_5c0 GHIDRA_FVAR(float, 0x5c0)
#define ppiStack_5bc GHIDRA_FVAR(int **, 0x5bc)
#define piStack_5b8 GHIDRA_FVAR(int *, 0x5b8)
#define local_5b4 GHIDRA_FVAR(int *, 0x5b4)
#define ppiStack_5b0 GHIDRA_FVAR(int **, 0x5b0)
#define fStack_5ac GHIDRA_FVAR(float, 0x5ac)
#define ppiStack_5a8 GHIDRA_FVAR(int **, 0x5a8)
#define ppiStack_5a4 GHIDRA_FVAR(int **, 0x5a4)
#define ppiStack_5a0 GHIDRA_FVAR(int **, 0x5a0)
#define local_59c GHIDRA_FVAR(void *, 0x59c)
#define fStack_598 GHIDRA_FVAR(float, 0x598)
#define local_594 GHIDRA_FVAR(float, 0x594)
#define fStack_590 GHIDRA_FVAR(float, 0x590)
#define local_58c GHIDRA_FVAR(float, 0x58c)
#define uStack_588 GHIDRA_FVAR(uint, 0x588)
#define pvStack_584 GHIDRA_FVAR(void *, 0x584)
#define piStack_580 GHIDRA_FVAR(int *, 0x580)
#define pvStack_578 GHIDRA_FVAR(void *, 0x578)
#define piStack_574 GHIDRA_FVAR(int *, 0x574)
#define local_570 GHIDRA_FVAR(int *, 0x570)
#define dStack_56c GHIDRA_FVAR(double, 0x56c)
#define local_560 GHIDRA_FVAR(undefined4, 0x560)
#define fStack_55c GHIDRA_FVAR(float, 0x55c)
#define fStack_558 GHIDRA_FVAR(float, 0x558)
#define fStack_554 GHIDRA_FVAR(float, 0x554)
#define fStack_550 GHIDRA_FVAR(float, 0x550)
#define fStack_54c GHIDRA_FVAR(float, 0x54c)
#define fStack_548 GHIDRA_FVAR(float, 0x548)
#define piStack_544 GHIDRA_FVAR(int *, 0x544)
#define iStack_540 GHIDRA_FVAR(int, 0x540)
#define iStack_53c GHIDRA_FVAR(int, 0x53c)
#define iStack_538 GHIDRA_FVAR(int, 0x538)
#define fStack_534 GHIDRA_FVAR(float, 0x534)
#define pfStack_530 GHIDRA_FVAR(float *, 0x530)
#define local_52c GHIDRA_FVAR(int *, 0x52c)
#define fStack_528 GHIDRA_FVAR(float, 0x528)
#define fStack_524 GHIDRA_FVAR(float, 0x524)
#define fStack_520 GHIDRA_FVAR(float, 0x520)
#define fStack_51c GHIDRA_FVAR(float, 0x51c)
#define fStack_518 GHIDRA_FVAR(float, 0x518)
#define fStack_514 GHIDRA_FVAR(float, 0x514)
#define fStack_510 GHIDRA_FVAR(float, 0x510)
#define fStack_50c GHIDRA_FVAR(float, 0x50c)
#define afStack_508 GHIDRA_FARR(float, [4], 0x508)
#define fStack_4f8 GHIDRA_FVAR(float, 0x4f8)
#define fStack_4f4 GHIDRA_FVAR(float, 0x4f4)
#define fStack_4f0 GHIDRA_FVAR(float, 0x4f0)
#define fStack_4ec GHIDRA_FVAR(float, 0x4ec)
#define fStack_4e8 GHIDRA_FVAR(float, 0x4e8)
#define fStack_4e4 GHIDRA_FVAR(float, 0x4e4)
#define uStack_4e0 GHIDRA_FVAR(undefined4, 0x4e0)
#define uStack_4dc GHIDRA_FVAR(undefined4, 0x4dc)
#define fStack_4d8 GHIDRA_FVAR(float, 0x4d8)
#define fStack_4d4 GHIDRA_FVAR(float, 0x4d4)
#define fStack_4d0 GHIDRA_FVAR(float, 0x4d0)
#define fStack_4cc GHIDRA_FVAR(float, 0x4cc)
#define fStack_4c8 GHIDRA_FVAR(float, 0x4c8)
#define uStack_4c4 GHIDRA_FVAR(undefined4, 0x4c4)
#define uStack_4c0 GHIDRA_FVAR(undefined4, 0x4c0)
#define uStack_4bc GHIDRA_FVAR(undefined4, 0x4bc)
#define fStack_4b8 GHIDRA_FVAR(float, 0x4b8)
#define fStack_4b4 GHIDRA_FVAR(float, 0x4b4)
#define fStack_4b0 GHIDRA_FVAR(float, 0x4b0)
#define fStack_4ac GHIDRA_FVAR(float, 0x4ac)
#define uStack_4a8 GHIDRA_FVAR(undefined4, 0x4a8)
#define uStack_4a4 GHIDRA_FVAR(undefined4, 0x4a4)
#define uStack_4a0 GHIDRA_FVAR(undefined4, 0x4a0)
#define fStack_49c GHIDRA_FVAR(float, 0x49c)
#define fStack_498 GHIDRA_FVAR(float, 0x498)
#define fStack_494 GHIDRA_FVAR(float, 0x494)
#define fStack_490 GHIDRA_FVAR(float, 0x490)
#define fStack_48c GHIDRA_FVAR(float, 0x48c)
#define fStack_484 GHIDRA_FVAR(float, 0x484)
#define fStack_480 GHIDRA_FVAR(float, 0x480)
#define fStack_474 GHIDRA_FVAR(float, 0x474)
#define puStack_468 GHIDRA_FVAR(ushort *, 0x468)
#define puStack_464 GHIDRA_FVAR(ushort *, 0x464)
#define puStack_460 GHIDRA_FVAR(ushort *, 0x460)
#define uStack_454 GHIDRA_FVAR(undefined4, 0x454)
#define auStack_450 GHIDRA_FARR(ushort, [64], 0x450)
#define uStack_3d0 GHIDRA_FVAR(ushort, 0x3d0)
#define sStack_3ce GHIDRA_FVAR(short, 0x3ce)
#define fStack_3cc GHIDRA_FVAR(float, 0x3cc)
#define fStack_3c8 GHIDRA_FVAR(float, 0x3c8)
#define fStack_3c4 GHIDRA_FVAR(float, 0x3c4)
#define uStack_3c0 GHIDRA_FVAR(undefined4, 0x3c0)
#define afStack_3bc GHIDRA_FARR(float, [4], 0x3bc)
#define uStack_3ac GHIDRA_FVAR(undefined4, 0x3ac)
#define uStack_3a8 GHIDRA_FVAR(undefined4, 0x3a8)
#define uStack_3a4 GHIDRA_FVAR(undefined4, 0x3a4)
#define uStack_3a0 GHIDRA_FVAR(undefined4, 0x3a0)
#define uStack_39c GHIDRA_FVAR(undefined4, 0x39c)
#define iStack_378 GHIDRA_FVAR(int, 0x378)
#define ppiStack_36c GHIDRA_FVAR(int **, 0x36c)
#define ppiStack_368 GHIDRA_FVAR(int **, 0x368)
#define ppiStack_364 GHIDRA_FVAR(int **, 0x364)
#define uStack_358 GHIDRA_FVAR(undefined4, 0x358)
#define apiStack_354 GHIDRA_FARR(int *, [21], 0x354)
#define iStack_300 GHIDRA_FVAR(int, 0x300)
#define piStack_2f4 GHIDRA_FVAR(int *, 0x2f4)
#define piStack_2f0 GHIDRA_FVAR(int *, 0x2f0)
#define piStack_2ec GHIDRA_FVAR(int *, 0x2ec)
#define uStack_2e0 GHIDRA_FVAR(undefined4, 0x2e0)
#define aiStack_2dc GHIDRA_FARR(int, [29], 0x2dc)
#define auStack_268 GHIDRA_FARR(undefined4, [3], 0x268)
#define aiStack_25c GHIDRA_FARR(int, [6], 0x25c)
#define local_244 GHIDRA_FARR(undefined4, [31], 0x244)
#define afStack_1c8 GHIDRA_FARR(float, [3], 0x1c8)
#define afStack_1bc GHIDRA_FARR(float, [3], 0x1bc)
#define pfStack_1b0 GHIDRA_FVAR(float *, 0x1b0)
#define pfStack_1ac GHIDRA_FVAR(float *, 0x1ac)
#define pfStack_1a8 GHIDRA_FVAR(float *, 0x1a8)
#define uStack_19c GHIDRA_FVAR(undefined4, 0x19c)
#define afStack_198 GHIDRA_FARR(float, [96], 0x198)
#define afStack_18 GHIDRA_FARR(float, [6], 0x18)
  
  local_560 = FUN_00b3d300();
  piVar10 = (int *)PropertyManager();
  local_52c = piVar10;
  FUN_00bfb8f0();
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar11 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar11);
    }
  }
  FUN_00ae5d10(DAT_0167a60c + 5,(void *)DAT_0167a60c[5],(undefined4 *)DAT_0167a60c[6]);
  FUN_007f1e60(local_244);
  FUN_007f2240(0x18657795,(int *)0x24a4f5a);
  pvVar12 = (void *)FUN_00b3d350();
  local_59c = pvVar12;
  fVar31 = FUN_00b7ec50(ghidra_p2f((void *)(pvVar12)));
  FUN_007f25c0(local_244,(byte *)"water_fraction",(float)fVar31);
  FUN_007f2500((int)local_244);
  fVar31 = FUN_007f2590(local_244,(byte *)"num_cities");
  local_594 = (float)fVar31;
  local_570 = (int *)(int)fVar31;
  fVar31 = FUN_007f2590(local_244,(byte *)GIMG(0x1465bf4));
  local_594 = (float)fVar31;
  local_58c = (float)(int)fVar31;
  fVar31 = FUN_007f2590(local_244,(byte *)"population_min");
  local_594 = (float)fVar31;
  DAT_01688888 = (int)fVar31;
  fVar31 = FUN_007f2590(local_244,(byte *)"population_max");
  local_594 = (float)fVar31;
  DAT_01688884 = (int)fVar31;
  fVar31 = FUN_007f2590(local_244,(byte *)"wealth_min");
  _DAT_01688880 = (float)fVar31;
  fVar31 = FUN_007f2590(local_244,(byte *)"wealth_max");
  _DAT_0168887c = (float)fVar31;
  FUN_00cf74c0();
  FUN_00b992c0();
  local_5b4 = (int *)0x0;
  piVar42 = (int *)0x302a1c9;
  piVar41 = (int *)0xd90671c3;
  (**(code **)(*piVar10 + 0x2c))((void *)(piVar10));
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  piVar40 = (int *)&stack0xfffffa30;
  piVar39 = (int *)0x302a1c9;
  uVar38 = 0x5e1cef75;
  (**(code **)(*piVar10 + 0x2c))((void *)(piVar10));
  piStack_2f4 = aiStack_2dc;
  piStack_2ec = aiStack_25c;
  puStack_468 = auStack_450;
  puStack_460 = &uStack_3d0;
  pfStack_1b0 = afStack_198;
  local_5c4 = DAT_01688894;
  pfStack_1a8 = afStack_18;
  piStack_5b8 = (int *)0xffffffff;
  fStack_5c0 = DAT_01688898;
  piStack_574 = (int *)0x0;
  uStack_2e0 = 0;
  uStack_454 = 0;
  uStack_19c = 0;
  fVar34 = DAT_01688890;
  puStack_464 = puStack_468;
  piStack_2f0 = piStack_2f4;
  pfStack_1ac = pfStack_1b0;
  if ((char)((uint)piVar42 >> 0x18) != '\0') {
    iVar13 = FUN_00b3d300();
    iVar13 = FUN_00bfc5f0(iVar13);
    pfVar14 = (float *)(**(code **)(*(int *)(iVar13 + 0x120) + 0x2c))((void *)(iVar13 + 0x120));
    fVar34 = *pfVar14;
    local_5c4 = pfVar14[1];
    fStack_5c0 = pfVar14[2];
    uVar9 = FUN_00b88590(pvVar12,(float *)&stack0xfffffa38);
    piStack_5b8 = (int *)CONCAT22(extraout_var,uVar9);
    FUN_00b9d6d0((float *)&stack0xfffffa38,unaff_ESI);
    iVar13 = FUN_00b3d300();
    iVar13 = FUN_00bfc5f0(iVar13);
    FUN_00c8e490(iVar13);
    ppiStack_5bc = (int **)0x7f7fffff;
    pcVar15 = FUN_00b21340(pvStack_578,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,
                           0x36be27e);
    piVar19 = *(int **)(pcVar15 + 8);
    for (piVar10 = *(int **)(pcVar15 + 4); piVar10 != piVar19; piVar10 = piVar10 + 1) {
      piVar17 = (int *)*piVar10;
      if ((piVar17[0x42] == -0x6e01ae85) &&
         ((piVar17[0x44] == -0x27398fde || (piVar17[0x44] == -0x512f722c)))) {
        pfVar14 = (float *)(**(code **)(piVar17[0xd] + 0x2c))((void *)(piVar17 + 0xd));
        piVar5 = piStack_574;
        ppiVar32 = (int **)ghidra_f2p(((pfVar14[2] - fStack_5c0) * (pfVar14[2] - fStack_5c0) +
                            (pfVar14[1] - local_5c4) * (pfVar14[1] - local_5c4) +
                           (*pfVar14 - fVar34) * (*pfVar14 - fVar34)));
        if ((ghidra_p2f((void *)(ppiVar32)) < ghidra_p2f((void *)(ppiStack_5bc))) &&
           ((ppiStack_5bc = ppiVar32, piVar17 != piStack_574 &&
            ((**(code **)*piVar17)((void *)(piVar17)), piStack_574 = piVar17, piVar5 != (int *)0x0)))) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
    }
  }
  pcVar15 = FUN_00b21340(pvStack_578,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,
                         0x36be27e);
  iVar13 = *(int *)(pcVar15 + 8) - *(int *)(pcVar15 + 4) >> 2;
  if (iVar13 == 0) {
    ppiStack_5a8 = (int **)0x0;
  }
  else {
    ppiStack_5a8 = (int **)DoAllocateBuckets_e68c90(iVar13 * 4,"Simulator",0);
  }
  ppiVar3 = ppiStack_5a8;
  FUN_00829110((int *)&ppiStack_5bc,*(int **)(pcVar15 + 4),*(int **)(pcVar15 + 8),(int)ppiStack_5a8)
  ;
  ppiStack_5a0 = ppiVar3;
  ppiVar32 = ppiStack_5bc;
  ppiVar27 = ppiStack_5a8;
  ppiVar26 = ppiStack_5a8;
  if (ppiVar3 != ppiStack_5bc) {
    do {
      piVar10 = *ppiStack_5a0;
      pfVar14 = pfStack_1ac;
      if ((piVar10[0x42] == -0x6e01ae85) &&
         ((piVar10[0x44] == -0x27398fde || (piVar10[0x44] == -0x512f722c)))) {
        if (piVar10 != piStack_574) {
          piVar19 = piVar10 + 0xd;
          pfVar14 = (float *)(**(code **)(piVar10[0xd] + 0x2c))((void *)(piVar10 + 0xd));
          fVar33 = (float)DAT_0156c084 * 0.5;
          fStack_598 = *pfVar14;
          fStack_534 = ABS(fStack_598);
          local_59c = (void *)ghidra_f2p(pfVar14[1]);
          fStack_5ac = ABS(ghidra_p2f((void *)(local_59c)));
          ppiStack_5b0 = (int **)ghidra_f2p(pfVar14[2]);
          fStack_4d4 = ABS(ghidra_p2f((void *)(ppiStack_5b0)));
          if ((fStack_4d4 < fStack_534) || (fStack_4d4 < fStack_5ac)) {
            if (fStack_5ac < fStack_534) {
              local_52c = (int *)ghidra_f2p(((ghidra_p2f((void *)(local_59c)) / fStack_598 + 1.0) * fVar33));
              local_570 = (int *)ghidra_f2p(((pfVar14[2] / fStack_534 + 1.0) * fVar33));
            }
            else {
              fStack_49c = (ghidra_p2f((void *)(ppiStack_5b0)) / ghidra_p2f((void *)(local_59c)) + 1.0) * fVar33;
              pfStack_530 = (float *)ghidra_f2p(((*pfVar14 / fStack_5ac + 1.0) * fVar33));
            }
          }
          else {
            fStack_4ac = (fStack_598 / ghidra_p2f((void *)(ppiStack_5b0)) + 1.0) * fVar33;
            fStack_4d8 = (pfVar14[1] / fStack_4d4 + 1.0) * fVar33;
          }
          uVar16 = (**(code **)(*piVar19 + 0x30))((void *)(piVar19));
          fStack_534 = (float)(**(code **)(*piVar19 + 0x2c))((void *)(piVar19));
          pvVar12 = (void *)FUN_00b3d300();
          piVar17 = FUN_00b20c60(pvVar12,0x36be27e);
          if (piVar17 == (int *)0x0) {
            ppiVar32 = (int **)0x0;
          }
          else {
            ppiVar32 = (int **)(**(code **)(*piVar17 + 0xc))((void *)(piVar17), 0x36be278);
          }
          pcVar1 = (code *)ppiVar32[0xd][0xe];
          ppiVar32[0x42] = (int *)0x0;
          ppiVar32[0x45] = (int *)0x0;
          ppiVar32[0x43] = (int *)0x36be27e;
          ppiVar32[0x44] = (int *)0xd18d25cd;
          (*pcVar1)(fStack_534);
          (*(code *)ppiVar32[0xd][0xf])(uVar16);
          ppiVar32[0x42] = (int *)0xd18d25cd;
          FUN_00b931c0((int *)ppiVar32,-1,0xffffffff);
          ppiStack_5b0 = ppiVar32;
          if (piStack_2f0 < piStack_2ec) {
            piVar17 = piStack_2f0 + 1;
            if (piStack_2f0 != (int *)0x0) {
              *piStack_2f0 = (int)ppiVar32;
            }
          }
          else {
            FUN_00b96600(&piStack_2f4,piStack_2f0,&ppiStack_5b0);
            piVar17 = piStack_2f0;
          }
          piStack_2f0 = piVar17;
          if (puStack_464 < puStack_460) {
            puVar30 = puStack_464 + 2;
            if (puStack_464 != (ushort *)0x0) {
              *(int ***)puStack_464 = ppiStack_5b0;
            }
          }
          else {
            FUN_00b96600(&puStack_468,(undefined4 *)puStack_464,&ppiStack_5b0);
            puVar30 = puStack_464;
          }
          puStack_464 = puVar30;
          if (piVar10[0x44] == -0x27398fde) {
            pfVar14 = (float *)(**(code **)(*piVar19 + 0x2c))((void *)(piVar19));
            uVar9 = FUN_00b88590(local_5b4,pfVar14);
            piStack_5b8 = (int *)CONCAT22(extraout_var_00,uVar9);
          }
        }
        pfVar18 = (float *)(**(code **)(piVar10[0xd] + 0x2c))((void *)(piVar10 + 0xd));
        if (pfStack_1ac < pfStack_1a8) {
          pfVar14 = pfStack_1ac + 3;
          if (pfStack_1ac != (float *)0x0) {
            *pfStack_1ac = *pfVar18;
            pfStack_1ac[1] = pfVar18[1];
            pfStack_1ac[2] = pfVar18[2];
          }
        }
        else {
          FUN_004b5ad0(&pfStack_1b0,pfStack_1ac,pfVar18);
          pfVar14 = pfStack_1ac;
        }
      }
      pfStack_1ac = pfVar14;
      ppiStack_5a0 = ppiStack_5a0 + 1;
      ppiVar32 = ppiStack_5bc;
      ppiVar27 = ppiStack_5a8;
      ppiVar26 = ppiStack_5a8;
    } while (ppiStack_5a0 != ppiStack_5bc);
  }
  for (; ppiVar4 = ppiStack_5a8, ppiVar3 = ppiStack_5bc, ppiVar27 < ppiStack_5bc;
      ppiVar27 = ppiVar27 + 1) {
    ppiStack_5bc = ppiVar32;
    ppiStack_5a8 = ppiVar26;
    if (*ppiVar27 != (int *)0x0) {
      (**(code **)(**ppiVar27 + 4))();
    }
    ppiVar32 = ppiStack_5bc;
    ppiVar26 = ppiStack_5a8;
    ppiStack_5a8 = ppiVar4;
    ppiStack_5bc = ppiVar3;
  }
  ppiStack_5bc = ppiVar32;
  if ((ppiStack_5a8 != (int **)0x0) && (ppiStack_5a8[-1] != (int *)0x0)) {
    ppiStack_5a8 = ppiVar26;
    FUN_00f47380((int)ppiVar4);
    ppiVar26 = ppiStack_5a8;
  }
  ppiStack_5a8 = ppiVar26;
  FUN_00b21340(pvStack_578,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  piVar17 = piStack_2f0;
  piVar19 = piStack_5b8;
  iVar13 = 0;
  piVar10 = piStack_2f4;
  if ((char)((uint)piVar42 >> 0x18) == '\0') {
    for (; piVar10 != piVar17; piVar10 = piVar10 + 1) {
      pfVar14 = (float *)(**(code **)(*(int *)(*piVar10 + 0x34) + 0x2c))((void *)(*piVar10 + 0x34));
      pvVar12 = (void *)FUN_00b3d350();
      uVar9 = FUN_00b88590(pvVar12,pfVar14);
      if (piVar19 != (int *)CONCAT22(extraout_var_01,uVar9)) {
        if (piVar10 != piVar17) {
          piVar10 = FUN_00b909a0(piVar10 + 1,piVar17,piVar10,(int)piVar19);
        }
        break;
      }
    }
    piVar19 = piStack_2f0;
    memcpy(piVar10,piStack_2f0,0);
    piStack_2f0 = piStack_2f0 + -((int)piVar19 - (int)piVar10 >> 2);
    iVar13 = FUN_00b3d300();
    iVar13 = FUN_00f67d90(iVar13);
    iVar13 = FUN_00c75420(iVar13);
    piVar10 = piStack_2f0;
    if (iVar13 < 1) {
      piVar19 = FUN_00b93ba0(piStack_2f4,piStack_2f0);
      if (piVar19 != piVar10) {
        piVar19 = FUN_00b93bf0(piVar19 + 1,piVar10,piVar19);
      }
      piVar10 = piStack_2f0;
      memcpy(piVar19,piStack_2f0,0);
      piStack_2f0 = piStack_2f0 + -((int)piVar10 - (int)piVar19 >> 2);
    }
    iVar13 = FUN_006a2660(DAT_015fd918,0x508662a);
    if ((iVar13 < 0) || ((int)piStack_2f0 - (int)piStack_2f4 >> 2 <= iVar13)) {
      iVar13 = FUN_00a68fb0(&DAT_016888e8,(int)piStack_2f0 - (int)piStack_2f4 >> 2);
    }
    iVar13 = piStack_2f4[iVar13];
    pfVar14 = (float *)(**(code **)(*(int *)(iVar13 + 0x34) + 0x2c))((void *)(iVar13 + 0x34));
    fVar34 = *pfVar14;
    local_5c4 = pfVar14[1];
    fStack_5c0 = pfVar14[2];
    uVar9 = FUN_00b88590(local_5b4,(float *)&stack0xfffffa38);
    piStack_5b8 = (int *)CONCAT22(extraout_var_02,uVar9);
    FUN_00b9d6d0((float *)&stack0xfffffa38,unaff_ESI);
    uVar20 = (int)puStack_464 - (int)puStack_468 >> 2;
    uVar25 = 0;
    if (uVar20 != 0) {
      do {
        if (*(int *)(puStack_468 + uVar25 * 2) == iVar13) {
          *(undefined4 *)(puStack_468 + uVar25 * 2) =
               *(undefined4 *)(puStack_468 + (uVar20 - 1) * 2);
          puStack_464 = puStack_464 + -2;
          break;
        }
        uVar25 = uVar25 + 1;
      } while (uVar25 < uVar20);
    }
  }
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar11 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar11);
    }
  }
  puVar2 = DAT_0167a60c;
  puVar21 = (undefined4 *)DAT_0167a60c[6];
  puVar11 = DAT_0167a60c + 5;
  if (puVar21 < (undefined4 *)DAT_0167a60c[7]) {
    DAT_0167a60c[6] = puVar21 + 0x19;
    if (puVar21 != (undefined4 *)0x0) {
      SP_tMarkerNode_InitMarkerNode(puVar21);
    }
  }
  else {
    puVar21 = (undefined4 *)SP_tMarkerNode_InitMarkerNode((undefined4 *)&uStack_3d0);
    FUN_00ae5d60(puVar11,(undefined4 *)puVar2[6],puVar21);
    SP_tMarkerNode_ReleaseMarkerNode((int)&uStack_3d0);
  }
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar11 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar11);
    }
  }
  iVar22 = DAT_0167a60c[6];
  if ((char)((uint)piVar42 >> 0x18) == '\0') {
    uVar16 = *(undefined4 *)(iVar13 + 0x24);
  }
  else {
    uVar16 = 0xffffffff;
  }
  ppvVar36 = &pvStack_584;
  pfVar14 = (float *)&stack0xfffffa38;
  fVar33 = 70.0;
  *(undefined4 *)(iVar22 + -100) = uVar16;
  *(int **)(iVar22 + -0x44) = piStack_5b8;
  *(undefined1 *)(iVar22 + -0x40) = 1;
  *(undefined1 *)(iVar22 + -0x3f) = 0;
  *(undefined1 *)(iVar22 + -0x34) = 1;
  pvVar12 = (void *)FUN_00b3d350();
  uVar7 = FUN_00b8bb70(pvVar12,pfVar14,fVar33,(float *)ppvVar36);
  *(undefined1 *)(iVar22 + -0x33) = uVar7;
  uVar16 = FUN_00a68fb0(&DAT_01601760,3);
  *(undefined4 *)(iVar22 + -0x30) = uVar16;
  uVar16 = FUN_00b1f9d0();
  *(undefined4 *)(iVar22 + -0x28) = uVar16;
  iVar13 = FUN_00b3d300();
  if ((char)((uint)piVar42 >> 0x18) == '\0') {
    iVar13 = FUN_00f67d90(iVar13);
    iVar13 = *(int *)(iVar13 + 0x1174);
    uVar16 = 0;
    if (iVar13 == 0) {
      uVar16 = 0;
    }
    else if (iVar13 == 1) {
      uVar16 = 2;
    }
    else if (iVar13 == 2) {
      uVar16 = 1;
    }
    *(undefined4 *)(iVar22 + -0x3c) = uVar16;
  }
  else {
    piVar10 = (int *)FUN_00bfc5f0(iVar13);
    FUN_00ae38f0((undefined4 *)(iVar22 + -100),piVar10);
    pfVar14 = &fStack_550;
    fStack_550 = 0.0;
    fStack_54c = 0.0;
    fStack_548 = 0.0;
    iVar13 = FUN_00b3d300();
    pvVar12 = (void *)FUN_00bfc5f0(iVar13);
    FUN_00c8eb50(pvVar12,pfVar14);
    iVar13 = FUN_00b3d300();
    iVar13 = FUN_00f67d90(iVar13);
    if (*(int *)(iVar13 + 0x1104) == -0x3d356b6b) {
      *(undefined4 *)(iVar22 + -0x3c) = 1;
    }
    else {
      *(uint *)(iVar22 + -0x3c) = (*(int *)(iVar13 + 0x1104) != 0x60a78928) - 1 & 2;
    }
  }
  uVar20 = (int)puStack_464 - (int)puStack_468 >> 2;
  if (uVar20 < uStack_588) {
    uStack_588 = uVar20;
  }
  ppiVar32 = (int **)(uStack_588 - 1);
  FUN_00afb8a0((int)puStack_468,(undefined4 *)puStack_464,&DAT_016888e8);
  puVar29 = puStack_464;
  ppiStack_36c = apiStack_354;
  ppiStack_364 = &piStack_2f4;
  uStack_358 = 0;
  ppiStack_368 = ppiStack_36c;
  ppiVar27 = ppiStack_5a4;
  puVar28 = puStack_468;
  for (puVar30 = puStack_468; ppiStack_5a4 = ppiVar27, puStack_468 = puVar28, puVar30 != puVar29;
      puVar30 = puVar30 + 2) {
    pfVar14 = (float *)(**(code **)(*(int *)(*(int *)puVar30 + 0x34) + 0x2c))((void *)(*(int *)puVar30 + 0x34));
    uVar9 = FUN_00b88590(local_5b4,pfVar14);
    piVar10 = (int *)CONCAT22(extraout_var_03,uVar9);
    for (ppiVar27 = ppiStack_36c; (ppiVar27 < ppiStack_368 && (*ppiVar27 != piVar10));
        ppiVar27 = ppiVar27 + 3) {
    }
    if (ppiVar27 == ppiStack_368) {
      if (ppiStack_368 < ppiStack_364) {
        ppiVar27 = ppiStack_368 + 3;
        if (ppiStack_368 != (int **)0x0) {
          *ppiStack_368 = (int *)0x0;
          ppiStack_368[1] = (int *)0x0;
          ppiStack_368[2] = (int *)0x0;
        }
      }
      else {
        fStack_550 = 0.0;
        fStack_54c = 0.0;
        fStack_548 = 0.0;
        FUN_00b535d0(&ppiStack_36c,ppiStack_368,&fStack_550);
        ppiVar27 = ppiStack_368;
      }
      ppiStack_368 = ppiVar27;
      ppiVar27 = ppiStack_368;
      ppiStack_368[-3] = piVar10;
      ppiStack_368[-1] = (int *)(uint)(piVar10 == piStack_5b8);
      piVar10 = (int *)FUN_00b7ea00(local_5b4,(int)piVar10);
      ppiVar27[-2] = piVar10;
    }
    ppiVar27 = ppiStack_5a4;
    puVar28 = puStack_468;
  }
  piVar10 = piVar41;
  if (puVar28 != puStack_464) {
    do {
      iVar13 = *(int *)puVar28;
      pfVar14 = (float *)(**(code **)(*(int *)(iVar13 + 0x34) + 0x2c))((void *)(iVar13 + 0x34));
      uVar9 = FUN_00b88590(local_5b4,pfVar14);
      piVar10 = piVar41;
      if (piStack_5b8 == (int *)CONCAT22(extraout_var_04,uVar9)) {
        pfVar14 = (float *)(**(code **)(*(int *)(iVar13 + 0x34) + 0x2c))((void *)(iVar13 + 0x34));
        FUN_00b9d6d0(pfVar14,piVar41);
        FUN_00b9a8d0(iVar13,1);
        ppiVar32 = (int **)((int)ppiVar32 + -1);
        puVar30 = puVar28 + 2;
        if (puVar30 < puStack_464) {
          memcpy(puVar28,puVar30,(int)puStack_464 - (int)puVar30);
        }
        puStack_464 = puStack_464 + -2;
        ppiVar27 = (int **)((int)ppiVar27 + -1);
        if (ppiVar27 == (int **)0x0) break;
      }
      else {
        puVar28 = puVar28 + 2;
      }
      piVar41 = piVar10;
    } while (puVar28 != puStack_464);
  }
  puVar29 = puStack_468;
  puVar30 = puStack_464;
  ppiStack_5bc = ppiStack_368;
  ppiStack_5b0 = ppiStack_36c;
  ppiVar27 = ppiVar32;
  piVar41 = local_5b4;
  puVar28 = puStack_468;
  if (ppiStack_36c != ppiStack_368) {
    do {
      piVar41 = *ppiStack_5b0;
      puVar28 = puVar29;
      if ((piVar41 != piStack_5b8) && (piVar19 = piVar10, puVar29 != puVar30)) {
        do {
          iVar13 = *(int *)puVar29;
          pfVar14 = (float *)(**(code **)(*(int *)(iVar13 + 0x34) + 0x2c))((void *)(iVar13 + 0x34));
          uVar9 = FUN_00b88590(local_5b4,pfVar14);
          piVar10 = piVar19;
          if (piVar41 == (int *)CONCAT22(extraout_var_05,uVar9)) {
            ppvVar36 = &pvStack_584;
            fVar33 = 70.0;
            pfVar14 = (float *)(**(code **)(*(int *)(iVar13 + 0x34) + 0x2c))((void *)(iVar13 + 0x34));
            pvVar12 = (void *)FUN_00b3d350();
            cVar8 = FUN_00b8bb70(pvVar12,pfVar14,fVar33,(float *)ppvVar36);
            piVar10 = piVar19;
            if (cVar8 != '\0') {
              pfVar14 = (float *)(**(code **)(*(int *)(iVar13 + 0x34) + 0x2c))((void *)(iVar13 + 0x34));
              FUN_00b9d6d0(pfVar14,piVar19);
              FUN_00b9a8d0(iVar13,0);
              ppiVar32 = (int **)((int)ppiVar32 + -1);
              puVar30 = puVar29 + 2;
              if (puVar30 < puStack_464) {
                memcpy(puVar29,puVar30,(int)puStack_464 - (int)puVar30);
              }
              puStack_464 = puStack_464 + -2;
              ppiStack_5b0[2] = (int *)((int)ppiStack_5b0[2] + 1);
              puVar28 = puStack_468;
              puVar30 = puStack_464;
              break;
            }
          }
          puVar29 = puVar29 + 2;
          puVar28 = puStack_468;
          puVar30 = puStack_464;
          piVar19 = piVar10;
        } while (puVar29 != puStack_464);
      }
      ppiStack_5b0 = ppiStack_5b0 + 3;
      puVar29 = puVar28;
      ppiVar27 = ppiVar32;
      piVar41 = local_5b4;
      puVar28 = puStack_468;
    } while (ppiStack_5b0 != ppiStack_5bc);
  }
  while (local_5b4 = piVar41, puStack_468 = puVar28, ppiVar32 != (int **)0x0) {
    piVar19 = (int *)0xffffffff;
    iVar13 = 0;
    for (ppiVar26 = ppiStack_36c; ppiVar26 != ppiStack_5bc; ppiVar26 = ppiVar26 + 3) {
      if ((*ppiVar26 != piStack_5b8) && (iVar13 < (int)ppiVar26[1] / (int)ppiVar26[2])) {
        piVar19 = *ppiVar26;
        iVar13 = (int)ppiVar26[1] / (int)ppiVar26[2];
        ppiStack_5a4 = ppiVar26;
      }
    }
    ppiStack_5a8 = ppiVar32;
    if (puVar28 != puVar30) {
      do {
        iVar13 = *(int *)puVar28;
        pfVar14 = (float *)(**(code **)(*(int *)(iVar13 + 0x34) + 0x2c))((void *)(iVar13 + 0x34));
        uVar9 = FUN_00b88590(piVar41,pfVar14);
        if (piVar19 == (int *)CONCAT22(extraout_var_06,uVar9)) {
          piVar41 = piVar10;
          pfVar14 = (float *)(**(code **)(*(int *)(iVar13 + 0x34) + 0x2c))((void *)(iVar13 + 0x34));
          FUN_00b9d6d0(pfVar14,piVar10);
          FUN_00b9a8d0(iVar13,0);
          ppiVar27 = (int **)((int)ppiVar27 + -1);
          puVar30 = puVar28 + 2;
          piVar10 = piVar41;
          if (puVar30 < puStack_464) {
            memcpy(puVar28,puVar30,(int)puStack_464 - (int)puVar30);
            piVar10 = piVar41;
          }
          puStack_464 = puStack_464 + -2;
          ppiStack_5a4[2] = (int *)((int)ppiStack_5a4[2] + 1);
          puVar30 = puStack_464;
          break;
        }
        puVar28 = puVar28 + 2;
        puVar30 = puStack_464;
      } while (puVar28 != puStack_464);
    }
    ppiVar32 = (int **)((int)ppiStack_5a8 + -1);
    piVar41 = local_5b4;
    ppiStack_5a8 = ppiVar32;
    puVar28 = puStack_468;
  }
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar11 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar11);
    }
  }
  piVar10 = (int *)DAT_0167a60c[5];
  iVar13 = piVar10[0xd];
  iVar22 = FUN_00bef920(piVar10[10]);
  ppiStack_5a0 = (int **)FUN_00bebc90(iVar22,iVar13);
  if (*(char *)((int)piVar10 + 0x31) == '\0') {
    ppiStack_5bc = (int **)(uint)(*(char *)((int)piVar10 + 0x25) == '\0');
  }
  else {
    ppiStack_5bc = (int **)((*(char *)((int)piVar10 + 0x25) == '\0') + 2);
  }
  piVar10[0x11] = 0x53dbcf1;
  if (((char)((uint)piVar42 >> 0x18) == '\x01') &&
     ((DAT_015fd928 == 0 || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))))) {
    iVar13 = FUN_00cf74c0();
    puVar11 = *(undefined4 **)(iVar13 + 0x104);
    if (puVar11 != (undefined4 *)0x0) {
      puVar11[0x10] = puVar11[0x10] + 1;
      if ((int)puVar11[0x10] < 2) {
        (**(code **)(*(int *)*puVar11 + 0x170))((void *)(*puVar11), puVar11,(uint)puVar11[1] >> 0x1f);
      }
      else {
        puVar11[0x10] = puVar11[0x10] + -1;
      }
    }
    puVar37 = &stack0xfffffa38;
    pfVar14 = &fStack_528;
    uStack_3c0 = 0x3f800000;
    pvVar12 = (void *)FUN_00b3d350();
    FUN_00b7f190(pvVar12,pfVar14,puVar37);
    fStack_598 = fStack_520 * fStack_528;
    local_59c = (void *)ghidra_f2p((fStack_51c * fStack_528));
    ppiStack_5a4 = (int **)ghidra_f2p((fStack_528 * fStack_528));
    ppiStack_5a8 = (int **)ghidra_f2p((fStack_51c * fStack_520));
    fStack_48c = 1.0 - (fStack_520 * fStack_520 + fStack_524 * fStack_524) * 2.0;
    fStack_480 = (fStack_524 * fStack_528 - ghidra_p2f((void *)(ppiStack_5a8))) * 2.0;
    fStack_484 = (fStack_598 - fStack_51c * fStack_524) * 2.0;
    fStack_474 = (fStack_51c * fStack_524 + fStack_598) * 2.0;
    fStack_590 = (fStack_520 * fStack_524 - ghidra_p2f((void *)(local_59c))) * 2.0;
    local_58c = 1.0 - (fStack_524 * fStack_524 + ghidra_p2f((void *)(ppiStack_5a4))) * 2.0;
    fStack_3cc = fVar34;
    fStack_3c8 = local_5c4;
    fStack_3c4 = fStack_5c0;
    afStack_508[0] = fStack_48c;
    afStack_508[1] = (ghidra_p2f((void *)(ppiStack_5a8)) + fStack_524 * fStack_528) * 2.0;
    afStack_508[2] = fStack_484;
    fStack_4f8 = 1.0 - (fStack_520 * fStack_520 + ghidra_p2f((void *)(ppiStack_5a4))) * 2.0;
    afStack_508[3] = fStack_480;
    fStack_4f4 = (ghidra_p2f((void *)(local_59c)) + fStack_520 * fStack_524) * 2.0;
    fStack_4ec = fStack_590;
    local_594 = fStack_474;
    fStack_4f0 = fStack_474;
    fStack_4e8 = local_58c;
    pfVar14 = afStack_508;
    pfVar18 = afStack_3bc;
    for (iVar13 = 9; iVar13 != 0; iVar13 = iVar13 + -1) {
      *pfVar18 = *pfVar14;
      pfVar14 = pfVar14 + 1;
      pfVar18 = pfVar18 + 1;
    }
    sStack_3ce = 2;
    uStack_3d0 = 6;
    FUN_00537dc0(puVar11 + 2,&uStack_3d0);
  }
  ppiVar32 = ppiStack_5bc;
  iVar13 = uStack_588 - (int)ppiVar27;
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar11 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar11);
    }
  }
  DAT_0167a60c[0x2b] = iVar13;
  pfVar14 = (float *)&stack0xfffffa38;
  pfVar18 = &fStack_550;
  pvVar12 = (void *)FUN_00b3d350();
  FUN_00b815a0(pvVar12,pfVar18,pfVar14);
  pfVar18 = (float *)FUN_00bd8750(&fStack_550,(float *)&stack0xfffffa38);
  pfVar14 = (float *)&stack0xfffffa38;
  pdVar35 = &dStack_56c;
  pvVar12 = (void *)FUN_00b3d350();
  FUN_00b7f250(pvVar12,(float *)pdVar35,pfVar14,pfVar18);
  if (*(char *)((int)piVar10 + 0x31) == '\x01') {
    fVar31 = FUN_00b93dc0(ppiStack_5a0,(int *)ppiVar32);
    FUN_00b932a0((float *)&stack0xfffffa38,(float *)&dStack_56c,(float)fVar31);
  }
  piVar41 = FUN_00b99ed0(piVar10,(float *)&stack0xfffffa38,&dStack_56c);
  iVar13 = piVar10[0xf];
  local_570 = piVar41;
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar11 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar11);
    }
  }
  piVar10 = FUN_00ae49d0(DAT_0167a60c,FUN_00b90c50,iVar13,(float *)&stack0xfffffa38,ppiVar32,
                         ppiStack_5a0,piVar10,(undefined4 *)&dStack_56c);
  piVar10[0xd] = (int)piVar41;
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar11 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar11);
    }
  }
  iVar13 = DAT_0167a60c[6];
  iVar22 = DAT_0167a60c[5];
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar11 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar11);
    }
  }
  DAT_0167a60c[0x2c] = (iVar13 - iVar22) / 100 + -1;
  pfVar14 = (float *)&stack0xfffffa38;
  FUN_00cf74c0();
  FUN_00cf8920(pfVar14);
  piVar10 = piStack_5b8;
  FUN_00cf74c0();
  FUN_00cf8ba0((int)piVar10);
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar11 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar11);
    }
  }
  FUN_00ae34b0(DAT_0167a60c,(float *)&stack0xfffffa38);
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar11 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar11);
    }
  }
  fVar34 = (float)((int)(DAT_0167a60c[6] - DAT_0167a60c[5]) / 100);
  if (0 < (int)fVar34) {
    uStack_588 = 0;
    puVar11 = DAT_0167a60c;
    fStack_5ac = fVar34;
    do {
      if (puVar11 == (undefined4 *)0x0) {
        puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
        if (puVar11 == (undefined4 *)0x0) {
          puVar11 = (undefined4 *)0x0;
          DAT_0167a60c = puVar11;
        }
        else {
          puVar11 = FUN_00ae5c30(puVar11);
          DAT_0167a60c = puVar11;
        }
      }
      piVar10 = (int *)(puVar11[5] + uStack_588);
      if ((char)piVar10[9] == '\0') {
        iVar13 = FUN_00bef920(piVar10[10]);
        ppiStack_5a8 = (int **)FUN_00bebc90(iVar13,piVar10[0xd]);
        if (*(char *)((int)piVar10 + 0x25) == '\0') {
          piVar41 = (int *)((uint)(*(char *)((int)piVar10 + 0x31) != '\0') * 2 + 1);
        }
        else {
          piVar41 = (int *)(-(uint)(*(char *)((int)piVar10 + 0x31) != '\0') & 2);
        }
        piVar19 = (int *)PropertyManager();
        cVar8 = (**(code **)(*piVar19 + 0x2c))((void *)(piVar19), ppiStack_5a8,0x2e4b4cc,&stack0xfffffa30);
        puVar11 = DAT_0167a60c;
        if (cVar8 == '\0') goto LAB_00b9f699;
        iStack_540 = 0;
        iStack_53c = 0;
        iStack_538 = 0;
        switch((int)(piVar41)) {
        case 0x0: ;
          uVar16 = 0x44449ba;
          break;
        case 0x1: ;
          uVar16 = 0x44449bb;
          break;
        case 0x2: ;
          uVar16 = 0x44449bc;
          break;
        case 0x3: ;
          uVar16 = 0x44449bd;
          break;
        default: ;
          goto switchD_00b9ee6e_default;
        }
        FUN_006a1250((int *)0x0,uVar16,&iStack_540,uVar38,piVar39);
switchD_00b9ee6e_default: ;
        iStack_538 = 0x40828100;
        local_5b4 = (int *)0x0;
        piVar17 = (int *)PropertyManager();
        piVar19 = local_5b4;
        if (local_5b4 != (int *)0x0) {
          local_5b4 = (int *)0x0;
          (**(code **)(*piVar19 + 4))((void *)(piVar19));
        }
        cVar8 = (**(code **)(*piVar17 + 0x2c))((void *)(piVar17), iStack_540,iStack_538,&local_5b4);
        if (cVar8 != '\0') {
          piVar10[0x12] = iStack_540;
          local_594 = 0.0;
          fStack_590 = 0.0;
          local_58c = 0.0;
          piVar10[0x13] = iStack_53c;
          piVar10[0x14] = iStack_538;
          uVar20 = FUN_006a1250(local_5b4,0x3abc381,&local_594,uVar38,piVar39);
          if ((char)uVar20 != '\0') {
            piVar10[0x15] = (int)local_594;
            piVar10[0x16] = (int)fStack_590;
            piVar10[0x17] = (int)local_58c;
          }
          fStack_3cc = DAT_01688890;
          fStack_3c8 = DAT_01688894;
          fStack_3c4 = DAT_01688898;
          uStack_3c0 = 0x3f800000;
          fStack_4e4 = DAT_01688924;
          uStack_4e0 = DAT_01688928;
          uStack_4dc = DAT_0168892c;
          uStack_4c4 = DAT_01688930;
          uStack_4c0 = DAT_01688934;
          sStack_3ce = 0;
          uStack_4bc = DAT_01688938;
          uStack_4a8 = DAT_0168893c;
          afStack_3bc[2] = (float)DAT_0168892c;
          uStack_3d0 = 0;
          uStack_4a4 = DAT_01688940;
          uStack_3a8 = DAT_01688938;
          afStack_3bc[0] = DAT_01688924;
          afStack_3bc[1] = (float)DAT_01688928;
          uStack_4a0 = DAT_01688944;
          uStack_39c = DAT_01688944;
          afStack_3bc[3] = (float)DAT_01688930;
          uStack_3ac = DAT_01688934;
          uStack_3a4 = DAT_0168893c;
          uStack_3a0 = DAT_01688940;
          iVar13 = FUN_00b993c0(*piVar10);
          pfVar23 = (float *)(**(code **)(*(int *)(iVar13 + 0x34) + 0x2c))((void *)(iVar13 + 0x34));
          fStack_55c = *pfVar23;
          fStack_558 = pfVar23[1];
          pfVar14 = &fStack_55c;
          pfVar18 = afStack_1c8;
          fStack_554 = pfVar23[2];
          pvVar12 = (void *)FUN_00b3d350();
          pfVar14 = (float *)FUN_00b815a0(pvVar12,pfVar18,pfVar14);
          fStack_55c = *pfVar14;
          fStack_558 = pfVar14[1];
          fStack_554 = pfVar14[2];
          pfVar23 = (float *)FUN_00bd8750(afStack_1bc,&fStack_55c);
          pfVar14 = &fStack_55c;
          pfVar18 = &fStack_518;
          pvVar12 = (void *)FUN_00b3d350();
          FUN_00b7f250(pvVar12,pfVar18,pfVar14,pfVar23);
          if (*(char *)((int)piVar10 + 0x31) == '\x01') {
            fVar31 = FUN_00b93dc0(ppiStack_5a8,piVar41);
            FUN_00b932a0(&fStack_55c,&fStack_518,(float)fVar31);
          }
          sVar6 = sStack_3ce;
          uVar9 = uStack_3d0;
          local_59c = (void *)ghidra_f2p((fStack_510 * fStack_518));
          ppiStack_5bc = (int **)ghidra_f2p((fStack_50c * fStack_518));
          ppiStack_5a4 = (int **)ghidra_f2p((fStack_518 * fStack_518));
          uStack_3d0 = uStack_3d0 | 4;
          fStack_598 = fStack_50c * fStack_510;
          fStack_48c = 1.0 - (fStack_510 * fStack_510 + fStack_514 * fStack_514) * 2.0;
          fStack_480 = (fStack_514 * fStack_518 - fStack_598) * 2.0;
          fStack_484 = (ghidra_p2f((void *)(local_59c)) - fStack_50c * fStack_514) * 2.0;
          fStack_494 = 1.0 - (fStack_510 * fStack_510 + ghidra_p2f((void *)(ppiStack_5a4))) * 2.0;
          fStack_4cc = (fStack_598 + fStack_514 * fStack_518) * 2.0;
          fStack_474 = (fStack_50c * fStack_514 + ghidra_p2f((void *)(local_59c))) * 2.0;
          fStack_490 = (ghidra_p2f((void *)(ppiStack_5bc)) + fStack_510 * fStack_514) * 2.0;
          fStack_4b4 = (fStack_510 * fStack_514 - ghidra_p2f((void *)(ppiStack_5bc))) * 2.0;
          fStack_4b0 = 1.0 - (fStack_514 * fStack_514 + ghidra_p2f((void *)(ppiStack_5a4))) * 2.0;
          fStack_4d0 = fStack_48c;
          fStack_3cc = fStack_55c;
          fStack_4c8 = fStack_484;
          fStack_3c8 = fStack_558;
          fStack_3c4 = fStack_554;
          afStack_508[0] = fStack_48c;
          sStack_3ce = sStack_3ce + 1;
          afStack_508[1] = fStack_4cc;
          afStack_508[2] = fStack_484;
          fStack_498 = fStack_480;
          afStack_508[3] = fStack_480;
          fStack_4f8 = fStack_494;
          fStack_4f4 = fStack_490;
          fStack_4b8 = fStack_474;
          fStack_4f0 = fStack_474;
          fStack_4ec = fStack_4b4;
          fStack_4e8 = fStack_4b0;
          pfVar14 = afStack_508;
          pfVar18 = afStack_3bc;
          for (iVar13 = 9; iVar13 != 0; iVar13 = iVar13 + -1) {
            *pfVar18 = *pfVar14;
            pfVar14 = pfVar14 + 1;
            pfVar18 = pfVar18 + 1;
          }
          uStack_3d0 = uVar9 | 6;
          sStack_3ce = sVar6 + 2;
          piStack_5b8 = (int *)0x0;
          piVar17 = (int *)PropertyManager();
          piVar19 = piStack_5b8;
          if (piStack_5b8 != (int *)0x0) {
            piStack_5b8 = (int *)0x0;
            (**(code **)(*piVar19 + 4))((void *)(piVar19));
          }
          iVar13 = *piVar17;
          ppiVar32 = &piStack_5b8;
          iVar22 = iStack_538;
          uVar16 = FUN_00bebd00(piVar41);
          cVar8 = (**(code **)(iVar13 + 0x2c))(uVar16,iVar22,ppiVar32);
          if (cVar8 != '\0') {
            iVar13 = FUN_00b3d350();
            iVar13 = (**(code **)(**(int **)(iVar13 + 0x24) + 0x54))((void *)(*(int *)(iVar13 + 0x24)), &uStack_3d0,piStack_5b8);
            piVar41 = local_570;
            local_570[0xba] = iVar13;
            iVar13 = FUN_00bd81f0((int)local_570);
            if (iVar13 != 0) {
              iVar13 = piVar41[0xba];
              iVar22 = FUN_00bd81f0((int)piVar41);
              *(int *)(iVar22 + 0xbc) = iVar13;
              *(undefined4 *)(iVar22 + 0xc0) = 0;
            }
          }
          ppiStack_5b0 = (int **)0x42840000;
          ppiStack_5a0 = (int **)0x42400000;
          ppiVar32 = (int **)ghidra_f2p(48.0);
          if (local_5b4 != (int *)0x0) {
            cVar8 = (**(code **)(*local_5b4 + 0x24))((void *)(local_5b4), 0x4408ed7,&local_52c);
            if ((cVar8 != '\0') && (*(short *)((int)local_52c + 0x12) == 0xd)) {
              piVar41 = local_52c;
              if ((*(byte *)(local_52c + 4) & 0x30) != 0) {
                piVar41 = (int *)*local_52c;
              }
              ppiStack_5b0 = (int **)*piVar41;
            }
            ppiVar32 = ppiStack_5a0;
            if (((local_5b4 != (int *)0x0) &&
                (cVar8 = (**(code **)(*local_5b4 + 0x24))((void *)(local_5b4), 0x5d52e51,&pfStack_530),
                ppiVar32 = ppiStack_5a0, cVar8 != '\0')) &&
               (*(short *)((int)pfStack_530 + 0x12) == 0xd)) {
              pfVar14 = pfStack_530;
              if (((uint)pfStack_530[4] & 0x30) != 0) {
                pfVar14 = (float *)ghidra_f2p(*pfStack_530);
              }
              ppiVar32 = (int **)ghidra_f2p(*pfVar14);
            }
          }
          fVar34 = ghidra_p2f((void *)(ppiVar32)) + ghidra_p2f((void *)(ppiStack_5b0));
          pfVar14 = &fStack_55c;
          pvVar12 = (void *)FUN_00b3d430();
          FUN_00bbf730(pvVar12,pfVar14,fVar34);
          fStack_550 = fStack_55c;
          fStack_54c = fStack_558;
          fStack_548 = fStack_554;
          fStack_528 = fStack_518;
          piVar10[1] = (int)fStack_55c;
          fStack_524 = fStack_514;
          piVar10[4] = (int)fStack_518;
          piVar10[2] = (int)fStack_558;
          fStack_520 = fStack_510;
          piVar10[3] = (int)fStack_554;
          fStack_51c = fStack_50c;
          piVar10[5] = (int)fStack_514;
          piVar10[6] = (int)fStack_510;
          piVar10[7] = (int)fStack_50c;
          if (piStack_5b8 != (int *)0x0) {
            (**(code **)(*piStack_5b8 + 4))((void *)(piStack_5b8));
          }
        }
        puVar11 = DAT_0167a60c;
        if (local_5b4 != (int *)0x0) {
          (**(code **)(*local_5b4 + 4))((void *)(local_5b4));
          puVar11 = DAT_0167a60c;
        }
      }
LAB_00b9f699: ;
      uStack_588 = uStack_588 + 100;
      fStack_5ac = (float)((int)fStack_5ac + -1);
    } while (fStack_5ac != 0.0);
  }
  FUN_00b99760();
  pfVar18 = pfStack_1ac;
  ppiStack_5a4 = (int **)0x5f4af23;
  for (pfVar14 = pfStack_1b0; pfVar14 != pfVar18; pfVar14 = pfVar14 + 3) {
    FUN_00b9b090(pfVar14,(int)&ppiStack_5a4,1,0);
  }
  pcVar15 = FUN_00b21340(pvStack_578,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,
                         0x36be27e);
  piVar41 = *(int **)(pcVar15 + 8);
  for (piVar10 = *(int **)(pcVar15 + 4); piVar10 != piVar41; piVar10 = piVar10 + 1) {
    iVar13 = *piVar10;
    if (*(int *)(iVar13 + 0x108) == 0x57f09e5e) {
      uVar38 = FUN_00a68fb0(&DAT_01601760,3);
      cVar8 = '\0';
      uVar16 = 0;
      uVar20 = (**(code **)(*(int *)(iVar13 + 0x34) + 0x2c))((void *)(iVar13 + 0x34));
      FUN_00b94150(uVar20,uVar38,uVar16,cVar8);
    }
  }
  cVar8 = (**(code **)(*piStack_544 + 0x2c))((void *)(piStack_544), 0x3bce99e9,0x302a1c9,&stack0xfffffa2c);
  if (cVar8 != '\0') {
    iVar13 = (-(uint)((char)((uint)piVar40 >> 0x18) != '\0') & 0xc7f13aed) + 0xf7084224;
    cVar8 = (**(code **)(*unaff_EBP + 0x1c))((void *)(unaff_EBP), iVar13);
    if (cVar8 != '\0') {
      puVar24 = (uint *)(**(code **)(*piVar40 + 0x28))((void *)(piVar40), iVar13);
      if ((puVar24[4] & 0x30) == 0) {
        uVar20 = (uint)(*(short *)((int)puVar24 + 0x12) != 0);
        uVar25 = -(uint)(*(short *)((int)puVar24 + 0x12) != 0) & (uint)puVar24;
      }
      else {
        uVar20 = puVar24[2];
        uVar25 = *puVar24;
      }
      FUN_00b9b090((float *)&stack0xfffffa28,uVar25,uVar20,0);
    }
    cVar8 = (**(code **)(*piVar40 + 0x1c))((void *)(piVar40), 0xa1d6248e);
    if (cVar8 != '\0') {
      puVar24 = (uint *)(**(code **)(*unaff_EBP + 0x28))((void *)(unaff_EBP), 0xa1d6248e);
      if ((puVar24[4] & 0x30) == 0) {
        uVar20 = (uint)(*(short *)((int)puVar24 + 0x12) != 0);
        uVar25 = -(uint)(*(short *)((int)puVar24 + 0x12) != 0) & (uint)puVar24;
      }
      else {
        uVar20 = puVar24[2];
        uVar25 = *puVar24;
      }
      FUN_00b9aa10((float *)&stack0xfffffa2c,uVar25,uVar20);
    }
  }
  fStack_550 = 6.9889043e-38;
  FUN_00b99530('\x01',(int)&fStack_550,1);
  pcVar15 = FUN_00b21340(pvStack_584,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accc30,&LAB_00b1e500,
                         0x1be418e);
  puVar21 = *(undefined4 **)(pcVar15 + 8);
  for (puVar11 = *(undefined4 **)(pcVar15 + 4); puVar11 != puVar21; puVar11 = puVar11 + 1) {
    pvVar12 = (void *)*puVar11;
    FUN_00c6ace0(pvVar12,'\x01');
    FUN_00c6b540((int)pvVar12);
  }
  iVar13 = FUN_00b3d280();
  if (iVar13 != 0) {
    pfVar14 = (float *)&stack0xfffffa2c;
    uVar38 = 0;
    pvVar12 = (void *)FUN_00b3d280();
    FUN_00b13bb0(pvVar12,pfVar14,uVar38);
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  if ((iStack_378 != 0) && (*(int *)(iStack_378 + -4) != 0)) {
    FUN_00f47380(iStack_378);
  }
  if ((afStack_1bc[0] != 0.0) && (*(int *)((int)afStack_1bc[0] + -4) != 0)) {
    FUN_00f47380((int)afStack_1bc[0]);
  }
  if ((fStack_474 != 0.0) && (*(int *)((int)fStack_474 + -4) != 0)) {
    FUN_00f47380((int)fStack_474);
  }
  if ((iStack_300 != 0) && (*(int *)(iStack_300 + -4) != 0)) {
    FUN_00f47380(iStack_300);
  }
  if (piStack_580 != (int *)0x0) {
    (**(code **)(*piStack_580 + 4))((void *)(piStack_580));
  }
  if (piVar39 != (int *)0x0) {
    (**(code **)(*piVar39 + 4))((void *)(piVar39));
  }
  if (piVar42 != (int *)0x0) {
    (**(code **)(*piVar42 + 4))((void *)(piVar42));
  }
  FUN_007f1d90(auStack_268);
  return;
}
#undef local_5c4
#undef fStack_5c0
#undef ppiStack_5bc
#undef piStack_5b8
#undef local_5b4
#undef ppiStack_5b0
#undef fStack_5ac
#undef ppiStack_5a8
#undef ppiStack_5a4
#undef ppiStack_5a0
#undef local_59c
#undef fStack_598
#undef local_594
#undef fStack_590
#undef local_58c
#undef uStack_588
#undef pvStack_584
#undef piStack_580
#undef pvStack_578
#undef piStack_574
#undef local_570
#undef dStack_56c
#undef local_560
#undef fStack_55c
#undef fStack_558
#undef fStack_554
#undef fStack_550
#undef fStack_54c
#undef fStack_548
#undef piStack_544
#undef iStack_540
#undef iStack_53c
#undef iStack_538
#undef fStack_534
#undef pfStack_530
#undef local_52c
#undef fStack_528
#undef fStack_524
#undef fStack_520
#undef fStack_51c
#undef fStack_518
#undef fStack_514
#undef fStack_510
#undef fStack_50c
#undef afStack_508
#undef fStack_4f8
#undef fStack_4f4
#undef fStack_4f0
#undef fStack_4ec
#undef fStack_4e8
#undef fStack_4e4
#undef uStack_4e0
#undef uStack_4dc
#undef fStack_4d8
#undef fStack_4d4
#undef fStack_4d0
#undef fStack_4cc
#undef fStack_4c8
#undef uStack_4c4
#undef uStack_4c0
#undef uStack_4bc
#undef fStack_4b8
#undef fStack_4b4
#undef fStack_4b0
#undef fStack_4ac
#undef uStack_4a8
#undef uStack_4a4
#undef uStack_4a0
#undef fStack_49c
#undef fStack_498
#undef fStack_494
#undef fStack_490
#undef fStack_48c
#undef fStack_484
#undef fStack_480
#undef fStack_474
#undef puStack_468
#undef puStack_464
#undef puStack_460
#undef uStack_454
#undef auStack_450
#undef uStack_3d0
#undef sStack_3ce
#undef fStack_3cc
#undef fStack_3c8
#undef fStack_3c4
#undef uStack_3c0
#undef afStack_3bc
#undef uStack_3ac
#undef uStack_3a8
#undef uStack_3a4
#undef uStack_3a0
#undef uStack_39c
#undef iStack_378
#undef ppiStack_36c
#undef ppiStack_368
#undef ppiStack_364
#undef uStack_358
#undef apiStack_354
#undef iStack_300
#undef piStack_2f4
#undef piStack_2f0
#undef piStack_2ec
#undef uStack_2e0
#undef aiStack_2dc
#undef auStack_268
#undef aiStack_25c
#undef local_244
#undef afStack_1c8
#undef afStack_1bc
#undef pfStack_1b0
#undef pfStack_1ac
#undef pfStack_1a8
#undef uStack_19c
#undef afStack_198
#undef afStack_18
#undef DAT_0156c084
#undef DAT_015fd918
#undef DAT_015fd928
#undef DAT_0167a60c
#undef DAT_01688890
#undef DAT_01688894
#undef DAT_01688898
#undef DAT_01688924
#undef _DAT_0168887c
#undef _DAT_01688880
#define DAT_0156c084 (*(int *)GIMG(0x156c084))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))
#define DAT_01688890 (*(undefined4 *)GIMG(0x1688890))
#define DAT_01688894 (*(undefined4 *)GIMG(0x1688894))
#define DAT_01688898 (*(undefined4 *)GIMG(0x1688898))
#define DAT_01688924 (*(undefined4 *)GIMG(0x1688924))

// FUN_00ba1c60 @ 0x00ba1c60 (SporeApp(V2).c:1221383) [ci_lift, reloc_const]
void FUN_00ba1c60_ghidra(undefined *param_1)
{
  FUN_00b3d300();
  if (param_1 == &DAT_01654c01) {
    FUN_00ba0770();
    FUN_00ba1590();
    FUN_00b99420();
  }
  else {
    if (param_1 == &DAT_01654c02) {
      FUN_00ba0770();
      FUN_00b9caa0();
      FUN_00b99420();
      FUN_00b9a630(((int)GIMG(0x156c060)));
      return;
    }
    if (param_1 == &DAT_01654c04) {
      FUN_00ba0770();
      FUN_00b9d820();
      FUN_00b9a630(((int)GIMG(0x156c060)));
      return;
    }
  }
  FUN_00b9a630(((int)GIMG(0x156c060)));
  return;
}

// FUN_00f32d10 @ 0x00f32d10 (SporeApp(V2).c:1785245) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00f32d10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x170);
  undefined4 stack0xfffffe80;
  undefined4 stack0xfffffe88;
  undefined4 stack0xfffffe8c;
  undefined4 stack0xfffffe94;
  undefined4 stack0xfffffec8;
  undefined4 stack0xfffffedc;
  undefined4 stack0xfffffef8;
  undefined4 stack0xffffff00;
  undefined4 stack0xffffff04;
  undefined4 stack0xffffff0c;
  undefined4 stack0xffffff14;
  undefined4 stack0xffffff2c;
  undefined4 stack0xffffff30;
  int iVar1;
  uint unaff_ESI;
#define uStack_170 GHIDRA_FVAR(uint, 0x170)
#define uStack_168 GHIDRA_FVAR(undefined4, 0x168)
  uint uVar2;
#define uStack_160 GHIDRA_FVAR(uint, 0x160)
#define puStack_15c GHIDRA_FVAR(undefined1 *, 0x15c)
#define uStack_158 GHIDRA_FVAR(uint, 0x158)
#define puStack_154 GHIDRA_FVAR(undefined4 *, 0x154)
#define uStack_150 GHIDRA_FVAR(uint, 0x150)
#define puStack_14c GHIDRA_FVAR(uint *, 0x14c)
#define uStack_148 GHIDRA_FVAR(undefined4, 0x148)
  undefined1 *puVar3;
#define uStack_128 GHIDRA_FVAR(uint, 0x128)
#define uStack_120 GHIDRA_FVAR(undefined4, 0x120)
#define uStack_118 GHIDRA_FVAR(uint, 0x118)
  uint uVar4;
#define uStack_110 GHIDRA_FVAR(uint, 0x110)
  uint uVar5;
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define uStack_f0 GHIDRA_FVAR(undefined4, 0xf0)
  uint uVar6;
#define uStack_e8 GHIDRA_FVAR(uint, 0xe8)
#define uStack_e0 GHIDRA_FVAR(uint, 0xe0)
#define uStack_d8 GHIDRA_FVAR(uint, 0xd8)
#define local_c8 GHIDRA_FARR(ushort, [2], 0xc8)
#define abStack_c4 GHIDRA_FARR(byte, [4], 0xc4)
#define uStack_c0 GHIDRA_FVAR(ushort, 0xc0)
#define uStack_be GHIDRA_FVAR(undefined2, 0xbe)
#define local_b8 GHIDRA_FVAR(undefined2, 0xb8)
#define local_b6 GHIDRA_FVAR(undefined2, 0xb6)
#define uStack_b4 GHIDRA_FVAR(undefined2, 0xb4)
#define uStack_b2 GHIDRA_FVAR(undefined2, 0xb2)
#define auStack_b0 GHIDRA_FARR(undefined1, [16], 0xb0)
#define uStack_a0 GHIDRA_FVAR(undefined2, 0xa0)
#define uStack_9e GHIDRA_FVAR(undefined2, 0x9e)
#define auStack_88 GHIDRA_FARR(undefined1, [16], 0x88)
#define uStack_78 GHIDRA_FVAR(undefined2, 0x78)
#define uStack_76 GHIDRA_FVAR(undefined2, 0x76)
#define auStack_64 GHIDRA_FARR(undefined1, [16], 0x64)
#define uStack_54 GHIDRA_FVAR(undefined2, 0x54)
#define uStack_52 GHIDRA_FVAR(undefined2, 0x52)
#define auStack_3c GHIDRA_FARR(undefined1, [16], 0x3c)
#define uStack_2c GHIDRA_FVAR(undefined2, 0x2c)
#define uStack_2a GHIDRA_FVAR(undefined2, 0x2a)
  
  local_b6 = 0;
  local_b8 = 0;
  uStack_d8 = 0xf32d38;
  FUN_006a3570(local_c8,(undefined4 *)(param_1 + 200));
  uStack_d8 = 0x3a23f98;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  if ((uStack_c0 & 4) != 0) {
    uStack_e0 = 0xf32d62;
    FUN_0093db80(&stack0xffffff30,'\0');
  }
  uStack_c0 = 0;
  uStack_be = 0;
  uStack_e0 = 0xf32d80;
  FUN_006a3570(&stack0xffffff30,(undefined4 *)(param_1 + 0xd4));
  uStack_e0 = 0xb208b41;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  if ((local_c8[0] & 4) != 0) {
    uStack_e8 = 0xf32da5;
    FUN_0093db80(&uStack_d8,'\0');
  }
  local_c8[1] = 0;
  local_c8[0] = 0;
  uStack_e8 = 0xf32dc3;
  FUN_006a3570(&uStack_d8,(undefined4 *)(param_1 + 0xe0));
  uStack_e8 = 0x3a23f99;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  if ((unaff_ESI & 4) != 0) {
    uStack_f0 = 0xf32de8;
    FUN_0093db80(&uStack_e0,'\0');
  }
  uStack_f0 = 0xf32e06;
  FUN_00427fd0(&uStack_e0,(undefined4 *)(param_1 + 0xec));
  uVar6 = 0;
  uStack_f0 = 0x536250d;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  if ((uStack_d8 & 4) != 0) {
    uStack_f8 = 0xf32e2b;
    FUN_0093db80(&uStack_e8,'\0');
  }
  uStack_d8 = 0;
  uStack_f8 = 0xf32e49;
  FUN_00427fd0(&uStack_e8,(undefined4 *)(param_1 + 0xf0));
  uStack_f8 = 0x536250c;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  if ((uStack_e0 & 4) != 0) {
    FUN_0093db80(&uStack_f0,'\0');
  }
  uStack_2c = 0;
  uStack_2a = 0;
  uStack_110 = 0xf32ead;
  FUN_0093dd80(auStack_3c,0xd,0x98,*(void **)(param_1 + 0x11c),4,
               *(int *)(param_1 + 0x120) - *(int *)(param_1 + 0x11c) >> 2);
  uStack_52 = 0;
  uStack_54 = 0;
  uStack_110 = 0xf32efa;
  FUN_0093dd80(auStack_64,0x31,0x98,*(void **)(param_1 + 0x108),0xc,
               (*(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x108)) / 0xc);
  uStack_e0 = 0;
  FUN_00422e20(&uStack_f0,(undefined1 *)(param_1 + 0x104));
  uVar5 = 0;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  if ((uStack_e8 & 4) != 0) {
    FUN_0093db80(&uStack_f8,'\0');
  }
  uVar2 = 0;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  uStack_110 = 0xb6929c93;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  uStack_f8 = 0;
  uStack_118 = 0xf32f89;
  FUN_006a3570(&stack0xfffffef8,(undefined4 *)(param_1 + 0x130));
  uVar4 = 0;
  uStack_118 = 0xb6929c95;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  if ((uVar5 & 4) != 0) {
    uStack_120 = 0xf32fae;
    FUN_0093db80(&uStack_110,'\0');
  }
  uVar5 = 0;
  uStack_120 = 0xf32fcc;
  FUN_006a3570(&uStack_110,(undefined4 *)(param_1 + 0x13c));
  uStack_120 = 0xb6929c94;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  if ((uVar2 & 4) != 0) {
    uStack_128 = 0xf32ff1;
    FUN_0093db80(&uStack_118,'\0');
  }
  uStack_128 = 0xf3300f;
  FUN_006a3570(&uStack_118,(undefined4 *)(param_1 + 0x148));
  uStack_128 = 0x968c496a;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  if ((uStack_110 & 4) != 0) {
    FUN_0093db80(&uStack_120,'\0');
  }
  uStack_110 = 0;
  FUN_006a3570(&uStack_120,(undefined4 *)(param_1 + 0x154));
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  if ((uStack_118 & 4) != 0) {
    FUN_0093db80(&uStack_128,'\0');
  }
  uStack_b4 = 0;
  uStack_b2 = 0;
  uStack_148 = 0xf330b5;
  FUN_0093dd80(abStack_c4,0x20,0x98,*(void **)(param_1 + 0x14),0xc,
               (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0xc);
  uStack_148 = 0xf330f3;
  FUN_0093dd80(&stack0xffffff14,0x38,0x98,*(void **)(param_1 + 0x28),0x38,
               (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28)) / 0x38);
  uStack_a0 = 0;
  uStack_9e = 0;
  uStack_148 = 0xf33129;
  FUN_0093dd80(auStack_b0,0xd,0x98,*(void **)(param_1 + 0x50),4,
               *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50) >> 2);
  uStack_f0 = 0;
  uStack_148 = 0xf33156;
  FUN_0093dd80(&stack0xffffff00,10,0x98,*(void **)(param_1 + 100),4,
               *(int *)(param_1 + 0x68) - *(int *)(param_1 + 100) >> 2);
  local_c8[0] = 0;
  local_c8[1] = 0;
  uStack_148 = 0xf33183;
  FUN_0093dd80(&uStack_d8,0xd,0x98,*(void **)(param_1 + 0x3c),4,
               *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2);
  uStack_78 = 0;
  uStack_76 = 0;
  uStack_148 = 0xf331c2;
  FUN_0093dd80(auStack_88,0xd,0x98,*(void **)(param_1 + 0x8c),4,
               *(int *)(param_1 + 0x90) - *(int *)(param_1 + 0x8c) >> 2);
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  puVar3 = &stack0xffffff0c;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  uStack_148 = 0x3a23f97;
  puStack_14c = (uint *)0xf33201;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  puStack_14c = &uStack_118;
  uStack_150 = 0x3dd8e59;
  puStack_154 = (undefined4 *)0xf33215;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  puStack_154 = &uStack_f8;
  uStack_158 = 0x3dd8e5a;
  puStack_15c = (undefined1 *)0xf33229;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  puStack_15c = auStack_b0;
  uStack_160 = 0x7a6aa70b;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  uStack_148 = 0;
  uStack_168 = 0xf3325e;
  FUN_00422f40(&uStack_158,(undefined4 *)(param_1 + 0xf4));
  uVar2 = 0;
  uStack_168 = 0x48c74c5c;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  if ((uStack_150 & 4) != 0) {
    uStack_170 = 0xf33283;
    FUN_0093db80(&uStack_160,'\0');
  }
  uStack_150 = 0;
  uStack_170 = 0xf332a1;
  FUN_00427fd0(&uStack_160,(undefined4 *)(param_1 + 0x160));
  uStack_170 = 0x56b14f05;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  if ((uStack_158 & 4) != 0) {
    FUN_0093db80(&uStack_168,'\0');
  }
  iVar1 = FUN_010212a0();
  FUN_006a0ee0(*(int **)(param_1 + 0xc),0x4e13cb7,
               (*(int *)(iVar1 + 0xc0) - *(int *)(iVar1 + 0xbc)) / 0xc,*(void **)(iVar1 + 0xbc));
  FUN_006a0d30(*(int **)(param_1 + 0xc),0x73154e0,
               *(int *)(iVar1 + 0xfc) - (int)*(void **)(iVar1 + 0xf8) >> 2,*(void **)(iVar1 + 0xf8))
  ;
  uStack_158 = 0;
  FUN_00428060(&uStack_168,(undefined4 *)(iVar1 + 0x10c));
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
  if ((uStack_160 & 4) != 0) {
    FUN_0093db80(&uStack_170,'\0');
  }
  FUN_006a0dc0(*(int **)(param_1 + 0xc),0x72bec91,
               *(int *)(iVar1 + 0x114) - (int)*(void **)(iVar1 + 0x110) >> 2,
               *(void **)(iVar1 + 0x110));
  if (*(int *)(param_1 + 0xa0) == *(int *)(param_1 + 0xa4)) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x18))((void *)(*(int *)(param_1 + 0xc)));
    (**(code **)(**(int **)(param_1 + 0xc) + 0x18))((void *)(*(int *)(param_1 + 0xc)));
  }
  else {
    puStack_14c = (uint *)0x0;
    FUN_0093dd80(&puStack_15c,0x20,0x98,*(void **)(param_1 + 0xa0),0xc,
                 (*(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa0)) / 0xc);
    uStack_160 = 0;
    FUN_0093dd80(&uStack_170,0x38,0x98,*(void **)(param_1 + 0xb4),0x38,
                 (*(int *)(param_1 + 0xb8) - *(int *)(param_1 + 0xb4)) / 0x38);
    (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)));
    (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)), 0x3a90c5f,&stack0xfffffe88);
    if ((uStack_170 & 4) != 0) {
      FUN_0093db80(&stack0xfffffe80,'\0');
    }
    if (((uint)puStack_15c & 4) != 0) {
      FUN_0093db80(&stack0xfffffe94,'\0');
    }
  }
  puStack_15c = (undefined1 *)0x0;
  FUN_00422e20(&stack0xfffffe94,(undefined1 *)(param_1 + 0x18d));
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)), 0x8e390196,&stack0xfffffe94);
  if ((uVar2 & 4) != 0) {
    FUN_0093db80(&stack0xfffffe8c,'\0');
  }
  if ((uStack_d8 & 4) != 0) {
    FUN_0093db80(&uStack_e8,'\0');
  }
  if ((uStack_128 & 4) != 0) {
    FUN_0093db80(&stack0xfffffec8,'\0');
  }
  if ((uStack_150 & 4) != 0) {
    FUN_0093db80(&uStack_160,'\0');
  }
  if ((uVar5 & 4) != 0) {
    FUN_0093db80(&uStack_110,'\0');
  }
  if (((uint)puVar3 & 4) != 0) {
    FUN_0093db80(&puStack_14c,'\0');
  }
  if ((uVar4 & 4) != 0) {
    FUN_0093db80(&stack0xfffffedc,'\0');
  }
  if ((uVar6 & 4) != 0) {
    FUN_0093db80(&stack0xffffff04,'\0');
  }
  if ((abStack_c4[0] & 4) != 0) {
    FUN_0093db80(&stack0xffffff2c,'\0');
  }
  return;
}
#undef uStack_170
#undef uStack_168
#undef uStack_160
#undef puStack_15c
#undef uStack_158
#undef puStack_154
#undef uStack_150
#undef puStack_14c
#undef uStack_148
#undef uStack_128
#undef uStack_120
#undef uStack_118
#undef uStack_110
#undef uStack_f8
#undef uStack_f0
#undef uStack_e8
#undef uStack_e0
#undef uStack_d8
#undef local_c8
#undef abStack_c4
#undef uStack_c0
#undef uStack_be
#undef local_b8
#undef local_b6
#undef uStack_b4
#undef uStack_b2
#undef auStack_b0
#undef uStack_a0
#undef uStack_9e
#undef auStack_88
#undef uStack_78
#undef uStack_76
#undef auStack_64
#undef uStack_54
#undef uStack_52
#undef auStack_3c
#undef uStack_2c
#undef uStack_2a

// FUN_00f34660 @ 0x00f34660 (SporeApp(V2).c:1786403) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00f34660_ghidra(int param_1)
{
  GHIDRA_FRAME(0x1b0);
  undefined4 stack0xfffffe40;
  undefined4 stack0xfffffe48;
  char cVar1;
  int *piVar2;
  undefined4 unaff_EBX;
  int iVar3;
  undefined4 uVar4;
#define local_1b0 GHIDRA_FVAR(undefined4 *, 0x1b0)
#define piStack_1ac GHIDRA_FVAR(int *, 0x1ac)
#define pvStack_1a4 GHIDRA_FVAR(void *, 0x1a4)
#define piStack_19c GHIDRA_FVAR(int *, 0x19c)
#define uStack_188 GHIDRA_FVAR(undefined4, 0x188)
#define uStack_184 GHIDRA_FVAR(undefined4, 0x184)
#define uStack_180 GHIDRA_FVAR(undefined4, 0x180)
#define aiStack_17c GHIDRA_FARR(int, [95], 0x17c)
  
  iVar3 = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x24))((void *)(*(int *)(param_1 + 0xc)));
    if ((cVar1 != '\0') && (*(short *)((int)local_1b0 + 0x12) == 10)) {
      piVar2 = FUN_0041ea00(local_1b0);
      iVar3 = *piVar2;
    }
  }
  (**(code **)(**(int **)(param_1 + 0xc) + 0x18))((void *)(*(int *)(param_1 + 0xc)));
  piVar2 = (int *)0x3a23f99;
  cVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x1c))((void *)(*(int *)(param_1 + 0xc)));
  if (cVar1 != '\0') {
    FUN_006a1110(*(int **)(param_1 + 0xc),0x3a23f99,(void *)(param_1 + 0xe0),unaff_EBX,piVar2);
    FUN_006a0e50(*(int **)(param_1 + 0xc),0x40d6a39,1,(void *)(param_1 + 0xe0));
  }
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  FUN_00f48a80();
  FUN_00f93dd0(iVar3,uVar4,piVar2);
  uStack_188 = 0x57974ac6;
  piStack_19c = aiStack_17c;
  uStack_184 = 0;
  uStack_180 = 0;
  if (*(int *)(param_1 + 0x160) != 0) {
    piStack_19c = aiStack_17c + 3;
    aiStack_17c[1] = 0;
    aiStack_17c[2] = 0;
    aiStack_17c[0] = *(int *)(param_1 + 0x160);
  }
  (**(code **)(**(int **)(param_1 + 0xc) + 0x18))((void *)(*(int *)(param_1 + 0xc)), 0x3abb0af);
  FUN_0093dd80(&stack0xfffffe48,0x20,0x98,pvStack_1a4,0xc,
               ((int)&uStack_188 - (int)pvStack_1a4) / 0xc);
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)), 0x3abb0af,&stack0xfffffe48);
  if (((uint)local_1b0 & 4) != 0) {
    FUN_0093db80(&stack0xfffffe40,'\0');
  }
  if ((piStack_1ac != (int *)0x0) && (piStack_1ac != piStack_19c)) {
    FUN_00f47380((int)piStack_1ac);
  }
  return;
}
#undef local_1b0
#undef piStack_1ac
#undef pvStack_1a4
#undef piStack_19c
#undef uStack_188
#undef uStack_184
#undef uStack_180
#undef aiStack_17c

// FUN_00f355b0 @ 0x00f355b0 (SporeApp(V2).c:1787109) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00f355b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x78);
  undefined4 stack0xffffff3c;
  int *piVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  void *_Dst;
  uint unaff_EBX;
  float10 fVar5;
  char cVar6;
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define pvStack_74 GHIDRA_FVAR(void *, 0x74)
#define aiStack_60 GHIDRA_FARR(int, [2], 0x60)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
  
  local_44 = 0.0;
  local_40 = 0.0;
  local_3c = 0.0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  piVar1 = (int *)FUN_0067dcd0();
  iVar4 = *piVar1;
  FUN_00b8da60(param_1);
  (**(code **)(iVar4 + 0xc))();
  piVar1 = (int *)&DAT_00000001;
  cVar6 = '\0';
  puVar2 = (undefined4 *)FUN_00b8d8e0(param_1);
  pvVar3 = (void *)FUN_00b3d350();
  FUN_00b8d8a0(pvVar3,puVar2,cVar6,piVar1);
  iVar4 = FUN_00b3d350();
  piVar1 = *(int **)(iVar4 + 0x24);
  pvVar3 = (void *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  fVar5 = FUN_00fb8a00((int)pvVar3);
  *(float *)(param_1 + 0xb4) = (float)fVar5;
  fVar5 = QuadOneMinusSplit((int)pvVar3);
  *(float *)(param_1 + 0xb0) = (float)fVar5;
  iVar4 = param_1;
  FUN_00b3d430();
  iVar4 = FUN_00bbc670(iVar4);
  *(int *)(param_1 + 0x28) = iVar4 + 2;
  FUN_00fbaf50(pvVar3,0);
  FUN_00fbaf10(pvVar3,unaff_EBX);
  FUN_00fbd880(pvVar3,-0x44000000,(int)((fStack_78 - 0.5) * 0.015625));
  FUN_00fbd6b0(pvVar3,'\x01');
  TerrainStateMgrLayout_RebuildColorRamp(pvVar3);
  iVar4 = *piVar1;
  SP_Renderer();
  (**(code **)(iVar4 + 0x8c))();
  FUN_00fb91d0(pvVar3,0.0,0.0,fStack_78);
  FUN_00fbd6e0(pvVar3,fStack_4c,fStack_48,local_44);
  FUN_00fbd7b0(pvVar3,fStack_34,fStack_30,fStack_2c);
  FUN_00fb9240(pvVar3,local_40,local_3c,fStack_38);
  FUN_00473460(&stack0xffffff3c,aiStack_60);
  iVar4 = (int)(0xbU - (int)pvStack_74) >> 2;
  if (iVar4 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)DoAllocateBuckets_e68c90(iVar4 * 4,"Simulator",0);
  }
  memcpy(_Dst,pvStack_74,0xbU - (int)pvStack_74);
  TerrainStateMgrLayout_SetColorRampPoints(pvVar3,(uint)_Dst);
  if ((pvStack_74 != (void *)0x0) && (*(int *)((int)pvStack_74 + -4) != 0)) {
    FUN_00f47380((int)pvStack_74);
  }
  if ((aiStack_60[0] != 0) && (*(int *)(aiStack_60[0] + -4) != 0)) {
    FUN_00f47380(aiStack_60[0]);
  }
  return;
}
#undef fStack_78
#undef pvStack_74
#undef aiStack_60
#undef local_58
#undef local_54
#undef local_50
#undef fStack_4c
#undef fStack_48
#undef local_44
#undef local_40
#undef local_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c

// FUN_00f368b0 @ 0x00f368b0 (SporeApp(V2).c:1787981) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00f368b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00f3708c();
  ushort *puVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar8;
  void *pvVar9;
  int *piVar10;
  undefined4 uVar11;
  void *pvVar12;
  int *piVar13;
  undefined4 uVar14;
  int *piVar15;
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define aiStack_18 GHIDRA_FARR(int, [4], 0x18)
#define uStack_8 GHIDRA_FVAR(ushort, 0x8)
#define uStack_6 GHIDRA_FVAR(undefined2, 0x6)
  
  piVar15 = (int *)(param_1 + 0x14);
  FUN_0050f740(piVar15,*(undefined4 **)(param_1 + 0x14),*(undefined4 **)(param_1 + 0x18));
  pvVar9 = *(void **)(param_1 + 0x54);
  pvVar12 = *(void **)(param_1 + 0x50);
  memcpy(pvVar12,pvVar9,0);
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + ((int)pvVar9 - (int)pvVar12 >> 2) * -4;
  local_24 = *(undefined4 **)(param_1 + 0x78);
  puVar4 = *(undefined4 **)(param_1 + 0x7c);
  piVar3 = FUN_007c8b70(puVar4,puVar4,local_24);
  DestroyRange(piVar3,*(int **)(param_1 + 0x7c));
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + ((int)puVar4 - (int)local_24 >> 4) * -0x10;
  pvVar9 = *(void **)(param_1 + 0x28);
  puVar1 = *(ushort **)(param_1 + 0x2c);
  FUN_00f339d0(puVar1,puVar1,pvVar9);
  iVar8 = (int)puVar1 - (int)pvVar9;
  iVar8 = (int)((ulonglong)((longlong)iVar8 * 0x6db6db6d) >> 0x20) - iVar8;
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + ((iVar8 >> 5) - (iVar8 >> 0x1f)) * 0x38;
  pvVar9 = *(void **)(param_1 + 0x68);
  pvVar12 = *(void **)(param_1 + 100);
  memcpy(pvVar12,pvVar9,0);
  *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + ((int)pvVar9 - (int)pvVar12 >> 2) * -4;
  pvVar9 = *(void **)(param_1 + 0x40);
  pvVar12 = *(void **)(param_1 + 0x3c);
  memcpy(pvVar12,pvVar9,0);
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + ((int)pvVar9 - (int)pvVar12 >> 2) * -4;
  pvVar9 = *(void **)(param_1 + 0x90);
  puVar4 = *(undefined4 **)(param_1 + 0x8c);
  piVar3 = (int *)(param_1 + 0x8c);
  pvVar12 = pvVar9;
  local_24 = puVar4;
  memcpy(puVar4,pvVar9,0);
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + ((int)pvVar9 - (int)local_24 >> 2) * -4;
  *(undefined4 *)(param_1 + 200) = 0x3f000000;
  *(undefined4 *)(param_1 + 0xcc) = 0x3f000000;
  *(undefined4 *)(param_1 + 0xd0) = 0x3f000000;
  piVar10 = *(int **)(param_1 + 0xc);
  uVar11 = 0x3a23f98;
  FUN_006a1110(piVar10,0x3a23f98,(undefined4 *)(param_1 + 200),puVar4,pvVar12);
  *(undefined4 *)(param_1 + 0xd4) = 0x3f000000;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  FUN_006a1110(*(int **)(param_1 + 0xc),0xb208b41,(undefined4 *)(param_1 + 0xd4),piVar10,uVar11);
  *(undefined4 *)(param_1 + 0xe0) = 0x42040000;
  *(undefined4 *)(param_1 + 0xe4) = 0x42140000;
  *(undefined4 *)(param_1 + 0xe8) = 0x43fa0000;
  *(undefined4 *)(param_1 + 0xec) = 0xb;
  *(undefined4 *)(param_1 + 0xf0) = 0xb;
  FUN_006a1110(*(int **)(param_1 + 0xc),0x3a23f99,(undefined4 *)(param_1 + 0xe0),unaff_EDI,unaff_ESI
              );
  if (((*(int **)(param_1 + 0xc) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x24))((void *)(*(int *)(param_1 + 0xc)), 0x536250d,&local_24), cVar2 != '\0'))
     && (*(short *)((int)local_24 + 0x12) == 10)) {
    puVar4 = FUN_0041ea00(local_24);
    *(undefined4 *)(param_1 + 0xec) = *puVar4;
  }
  if (((*(int **)(param_1 + 0xc) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x24))((void *)(*(int *)(param_1 + 0xc)), 0x536250c,&local_24), cVar2 != '\0'))
     && (*(short *)((int)local_24 + 0x12) == 10)) {
    puVar4 = FUN_0041ea00(local_24);
    *(undefined4 *)(param_1 + 0xf0) = *puVar4;
  }
  *(undefined1 *)(param_1 + 0x18d) = 1;
  if (((*(int **)(param_1 + 0xc) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x24))((void *)(*(int *)(param_1 + 0xc)), 0x8e390196,&local_24), cVar2 != '\0')
      ) && (*(short *)((int)local_24 + 0x12) == 1)) {
    puVar4 = FUN_0041e920(local_24);
    *(undefined1 *)(param_1 + 0x18d) = *(undefined1 *)puVar4;
  }
  *(undefined1 *)(param_1 + 0x104) = 0;
  if (((*(int **)(param_1 + 0xc) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x24))((void *)(*(int *)(param_1 + 0xc)), 0x7b18058,&local_24), cVar2 != '\0'))
     && (*(short *)((int)local_24 + 0x12) == 1)) {
    puVar4 = FUN_0041e920(local_24);
    *(undefined1 *)(param_1 + 0x104) = *(undefined1 *)puVar4;
  }
  aiStack_18[1] = 0x3ecccccd;
  aiStack_18[2] = 0x3ecccccd;
  *(undefined4 *)(param_1 + 0x130) = 0x3ecccccd;
  *(undefined4 *)(param_1 + 0x134) = 0x3ecccccd;
  piVar10 = *(int **)(param_1 + 0xc);
  aiStack_18[3] = 0x3ecccccd;
  uVar11 = 0xb6929c95;
  *(undefined4 *)(param_1 + 0x138) = 0x3ecccccd;
  FUN_006a1110(piVar10,0xb6929c95,(undefined4 *)(param_1 + 0x130),unaff_EDI,unaff_ESI);
  aiStack_18[1] = 0x3ecccccd;
  aiStack_18[2] = 0x3ecccccd;
  *(undefined4 *)(param_1 + 0x13c) = 0x3ecccccd;
  *(undefined4 *)(param_1 + 0x140) = 0x3ecccccd;
  piVar13 = *(int **)(param_1 + 0xc);
  aiStack_18[3] = 0x3ecccccd;
  uVar14 = 0xb6929c94;
  *(undefined4 *)(param_1 + 0x144) = 0x3ecccccd;
  FUN_006a1110(piVar13,0xb6929c94,(undefined4 *)(param_1 + 0x13c),piVar10,uVar11);
  aiStack_18[1] = 0x3ecccccd;
  aiStack_18[2] = 0x3ecccccd;
  *(undefined4 *)(param_1 + 0x148) = 0x3ecccccd;
  *(undefined4 *)(param_1 + 0x14c) = 0x3ecccccd;
  piVar10 = *(int **)(param_1 + 0xc);
  aiStack_18[3] = 0x3ecccccd;
  uVar11 = 0x968c496a;
  *(undefined4 *)(param_1 + 0x150) = 0x3ecccccd;
  FUN_006a1110(piVar10,0x968c496a,(undefined4 *)(param_1 + 0x148),piVar13,uVar14);
  aiStack_18[1] = 0x3ecccccd;
  aiStack_18[2] = 0x3ecccccd;
  *(undefined4 *)(param_1 + 0x154) = 0x3ecccccd;
  *(undefined4 *)(param_1 + 0x158) = 0x3ecccccd;
  aiStack_18[3] = 0x3ecccccd;
  *(undefined4 *)(param_1 + 0x15c) = 0x3ecccccd;
  FUN_006a1110(*(int **)(param_1 + 0xc),0x968c496b,(undefined4 *)(param_1 + 0x154),piVar10,uVar11);
  FUN_0050f740((void *)(param_1 + 0x108),*(undefined4 **)(param_1 + 0x108),
               *(undefined4 **)(param_1 + 0x10c));
  pvVar9 = *(void **)(param_1 + 0x120);
  puVar4 = *(undefined4 **)(param_1 + 0x11c);
  local_24 = puVar4;
  memcpy(puVar4,pvVar9,0);
  *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + ((int)pvVar9 - (int)local_24 >> 2) * -4;
  iStack_30 = 0;
  FUN_006a0990(*(int **)(param_1 + 0xc),(int *)0xb6929c93,(int)&iStack_30,&iStack_20,puVar4);
  if (iStack_30 < 1) {
    puVar4 = *(undefined4 **)(param_1 + 0x10c);
    aiStack_18[1] = 0x3ecccccd;
    aiStack_18[2] = 0x3ecccccd;
    aiStack_18[3] = 0x3ecccccd;
    if (puVar4 < *(undefined4 **)(param_1 + 0x110)) {
      *(undefined4 **)(param_1 + 0x10c) = puVar4 + 3;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0x3ecccccd;
        puVar4[1] = 0x3ecccccd;
        puVar4[2] = 0x3ecccccd;
      }
    }
    else {
      FUN_004b5ad0((void *)(param_1 + 0x108),puVar4,aiStack_18 + 1);
    }
  }
  else {
    local_24 = (undefined4 *)0x0;
    iStack_28 = 0;
    do {
      puVar7 = (undefined4 *)(iStack_28 + iStack_20);
      puVar4 = *(undefined4 **)(param_1 + 0x10c);
      if (puVar4 < *(undefined4 **)(param_1 + 0x110)) {
        *(undefined4 **)(param_1 + 0x10c) = puVar4 + 3;
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *puVar7;
          puVar4[1] = puVar7[1];
          puVar4[2] = puVar7[2];
        }
      }
      else {
        FUN_004b5ad0((void *)(param_1 + 0x108),puVar4,puVar7);
      }
      local_24 = (undefined4 *)((int)local_24 + 1);
      iStack_28 = iStack_28 + 0xc;
    } while ((int)local_24 < iStack_30);
  }
  piStack_2c = (int *)0x0;
  FUN_006a08b0(*(int **)(param_1 + 0xc),(int *)0xb6929c92,(int)&piStack_2c,&puStack_1c,unaff_EDI);
  if ((int)piStack_2c < 1) {
    puVar4 = *(undefined4 **)(param_1 + 0x120);
    local_24 = (undefined4 *)0x3f000000;
    if (puVar4 < *(undefined4 **)(param_1 + 0x124)) {
      *(undefined4 **)(param_1 + 0x120) = puVar4 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0x3f000000;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_013340((void *)(param_1 + 0x11c),puVar4,&local_24);
    }
  }
  else {
    local_24 = (undefined4 *)0x0;
    if (0 < (int)piStack_2c) {
      do {
        puVar4 = *(undefined4 **)(param_1 + 0x120);
        if (puVar4 < *(undefined4 **)(param_1 + 0x124)) {
          *(undefined4 **)(param_1 + 0x120) = puVar4 + 1;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = puStack_1c[(int)local_24];
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_013340((void *)(param_1 + 0x11c),puVar4,puStack_1c + (int)local_24);
        }
        local_24 = (undefined4 *)((int)local_24 + 1);
      } while ((int)local_24 < (int)piStack_2c);
    }
  }
  piVar13 = *(int **)(param_1 + 0xc);
  FUN_00f34d40(piVar13,(undefined4 *)0x2a907b5,0x20,piVar15,unaff_EDI);
  FUN_0067ddd0();
  piVar10 = (int *)(param_1 + 0x28);
  FUN_00f36810(*(ushort **)(param_1 + 0xc),(undefined4 *)0x2a907b6,0x38,piVar10,piVar13);
  if (*piVar10 == *(int *)(param_1 + 0x2c)) {
    FUN_00f36730(piVar10,(*(int *)(param_1 + 0x18) - *piVar15) / 0xc);
  }
  FUN_00bb15d0(*(int **)(param_1 + 0xc),(undefined4 *)0x3a23f97,0xd,(int *)(param_1 + 0x50),
               unaff_EDI);
  if (*(int *)(param_1 + 0x50) == *(int *)(param_1 + 0x54)) {
    puVar4 = *(undefined4 **)(param_1 + 0x54);
    uVar5 = (*(int *)(param_1 + 0x18) - *piVar15) / 0xc;
    uVar6 = (int)puVar4 - *(int *)(param_1 + 0x50) >> 2;
    local_24 = (undefined4 *)0x0;
    if (uVar6 < uVar5) {
      FUN_004b0a10((void *)(param_1 + 0x50),puVar4,uVar5 - uVar6,&local_24);
    }
    else {
      local_24 = (undefined4 *)(*(int *)(param_1 + 0x50) + uVar5 * 4);
      memcpy(local_24,puVar4,0);
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + ((int)puVar4 - (int)local_24 >> 2) * -4;
    }
  }
  FUN_00fea840(*(int **)(param_1 + 0xc),(undefined4 *)0x3dd8e59,10,(int *)(param_1 + 100),unaff_EDI)
  ;
  if (*(int *)(param_1 + 100) == *(int *)(param_1 + 0x68)) {
    if (*(int **)(param_1 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xc) + 0x24))((void *)(*(int *)(param_1 + 0xc)), 0x2a907b7,&local_24);
    }
    FUN_00f35be0(param_1);
  }
  FUN_00bb15d0(*(int **)(param_1 + 0xc),(undefined4 *)0x3dd8e5a,0xd,(int *)(param_1 + 0x3c),
               unaff_EDI);
  if (*(int *)(param_1 + 0x3c) == *(int *)(param_1 + 0x40)) {
    puVar4 = *(undefined4 **)(param_1 + 0x40);
    uVar5 = (*(int *)(param_1 + 0x18) - *piVar15) / 0xc;
    uVar6 = (int)puVar4 - *(int *)(param_1 + 0x3c) >> 2;
    local_24 = (undefined4 *)0x3f800000;
    if (uVar6 < uVar5) {
      FUN_004b0a10((void *)(param_1 + 0x3c),puVar4,uVar5 - uVar6,&local_24);
    }
    else {
      local_24 = (undefined4 *)(*(int *)(param_1 + 0x3c) + uVar5 * 4);
      memcpy(local_24,puVar4,0);
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + ((int)puVar4 - (int)local_24 >> 2) * -4;
    }
  }
  FUN_00bb15d0(*(int **)(param_1 + 0xc),(undefined4 *)0x7a6aa70b,0xd,piVar3,unaff_EDI);
  iVar8 = *(int *)(param_1 + 0x18) - *piVar15;
  if (*piVar3 == *(int *)(param_1 + 0x90)) {
    puVar4 = *(undefined4 **)(param_1 + 0x90);
    uVar5 = iVar8 / 0xc;
    uVar6 = (int)puVar4 - *piVar3 >> 2;
    if (uVar6 < uVar5) {
LAB_00f3708c: ;
      FUN_004b0a10(piVar3,puVar4,uVar5 - uVar6,(undefined4 *)(param_1 + 200));
      goto LAB_00f370c0;
    }
    pvVar9 = (void *)(*piVar3 + uVar5 * 4);
  }
  else {
    if (*(int *)(param_1 + 0x90) - *piVar3 >> 2 == iVar8 / 0xc) goto LAB_00f370c0;
    puVar4 = *(undefined4 **)(param_1 + 0x90);
    uVar5 = (*(int *)(param_1 + 0x18) - *piVar15) / 0xc;
    uVar6 = (int)puVar4 - *piVar3 >> 2;
    if (uVar6 < uVar5) goto LAB_00f3708c;
    pvVar9 = (void *)(*piVar3 + uVar5 * 4);
  }
  memcpy(pvVar9,puVar4,0);
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + ((int)puVar4 - (int)pvVar9 >> 2) * -4;
LAB_00f370c0: ;
  iVar8 = (int)((ulonglong)
                ((longlong)(*(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa0)) * -0x2aaaaaab) >>
               0x20);
  *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + ((iVar8 >> 1) - (iVar8 >> 0x1f)) * 0xc;
  local_24 = *(undefined4 **)(param_1 + 0xb8);
  iStack_28 = *(int *)(param_1 + 0xb4);
  iVar8 = (int)((ulonglong)((longlong)((int)local_24 - iStack_28) * 0x6db6db6d) >> 0x20) -
          ((int)local_24 - iStack_28);
  *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + ((iVar8 >> 5) - (iVar8 >> 0x1f)) * 0x38;
  piVar15 = *(int **)(param_1 + 0xc);
  aiStack_18[0] = iStack_28;
  FUN_00f34d40(piVar15,(undefined4 *)0x3a90c57,0x20,param_1 + 0xa0,unaff_EDI);
  FUN_00f36810(*(ushort **)(param_1 + 0xc),(undefined4 *)0x3a90c5f,0x38,param_1 + 0xb4,piVar15);
  *(undefined4 *)(param_1 + 0x160) = 0;
  uVar11 = 0x56b14f05;
  cVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x1c))((void *)(*(int *)(param_1 + 0xc)));
  if (cVar2 == '\0') {
    iStack_28 = 0;
    piStack_2c = (int *)0x0;
    FUN_006a0ae0(*(int **)(param_1 + 0xc),(int *)0x40cf84f,(int)&iStack_28,&piStack_2c,uVar11);
    if (0 < iStack_28) {
      aiStack_18[0] = *piStack_2c;
      *(int *)(param_1 + 0x160) = aiStack_18[0];
      uStack_6 = 10;
      uStack_8 = 0;
      (**(code **)(**(int **)(param_1 + 0xc) + 0x14))((void *)(*(int *)(param_1 + 0xc)), 0x56b14f05,aiStack_18);
      if ((uStack_8 & 4) != 0) {
        FUN_0093db80(aiStack_18,'\0');
      }
    }
  }
  if (((*(int **)(param_1 + 0xc) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x24))((void *)(*(int *)(param_1 + 0xc)), 0x56b14f05,&puStack_1c),
      cVar2 != '\0')) && (*(short *)((int)puStack_1c + 0x12) == 10)) {
    if ((*(byte *)(puStack_1c + 4) & 0x30) != 0) {
      puStack_1c = (undefined4 *)*puStack_1c;
    }
    *(undefined4 *)(param_1 + 0x160) = *puStack_1c;
  }
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  FUN_006a1250(*(int **)(param_1 + 0xc),0x48c74c5c,(undefined4 *)(param_1 + 0xf4),uVar11,unaff_EDI);
  return;
}
#undef iStack_30
#undef piStack_2c
#undef iStack_28
#undef local_24
#undef iStack_20
#undef puStack_1c
#undef aiStack_18
#undef uStack_8
#undef uStack_6

// FUN_00f96b40 @ 0x00f96b40 (SporeApp(V2).c:1840374) [ci_lift, frame, vcall_this]
#undef DAT_016c9e68
#define DAT_016c9e68 (*(int *)GIMG(0x16c9e68))
void FUN_00f96b40_ghidra(void)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  undefined4 *puVar2;
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define pcStack_5c GHIDRA_FVAR(char *, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define pcStack_2c GHIDRA_FVAR(char *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined1 *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  uStack_10 = 0xf96b49;
  piVar1 = (int *)FUN_0067dda0();
  uStack_10 = 0;
  uStack_14 = 0x5a6f2fee;
  uStack_18 = 0;
  uStack_1c = 0x15;
  uStack_20 = 0x100;
  uStack_24 = 0x100;
  puStack_28 = local_8;
  pcStack_2c = (char *)0xf96b6e;
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  DAT_015b1200 = *puVar2;
  DAT_015b1204 = puVar2[1];
  uStack_30 = puVar2[1];
  uStack_34 = *puVar2;
  pcStack_2c = "TerrainRefractionBuffers";
  uStack_38 = 0xf96b94;
  (**(code **)(*piVar1 + 0x48))((void *)(piVar1));
  uStack_38 = DAT_015b1204;
  uStack_3c = DAT_015b1200;
  uStack_40 = 0xf96bab;
  DAT_016c9e68 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  uStack_40 = 0;
  uStack_44 = 0x43ec615b;
  uStack_48 = 0;
  uStack_4c = 0x15;
  uStack_50 = 0x100;
  uStack_54 = 0x100;
  puStack_58 = &uStack_38;
  pcStack_5c = (char *)0xf96bd3;
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  DAT_015b1208 = *puVar2;
  DAT_015b120c = puVar2[1];
  uStack_60 = puVar2[1];
  pcStack_5c = "TerrainRefractionBlur1";
  (**(code **)(*piVar1 + 0x48))((void *)(piVar1), *puVar2);
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1), &uStack_60,0x100,0x100,0x15,0,0x43ec6158,0);
  DAT_015b1210 = *puVar2;
  DAT_015b1214 = puVar2[1];
  (**(code **)(*piVar1 + 0x48))((void *)(piVar1), *puVar2,puVar2[1],"TerrainRefractionBlur2");
  SP_cViewer_Init(&DAT_016ca0d8,'\0');
  return;
}
#undef uStack_60
#undef pcStack_5c
#undef puStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef pcStack_2c
#undef puStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef local_8
#undef DAT_016c9e68
#define DAT_016c9e68 (*(undefined4 * *)GIMG(0x16c9e68))

// FUN_00f977c0 @ 0x00f977c0 (SporeApp(V2).c:1840934) [ci_lift, vcall_this]
void FUN_00f977c0_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0067ddd0();
  iVar2 = (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  if (iVar2 != 0) {
    FUN_00fb9aa0(*(int *)(param_1 + 0x20c));
    iVar2 = (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
    *(undefined4 *)(iVar2 + 0xc) = 0x2e892928;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0x80000000;
    iVar2 = (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
    *(undefined4 *)(iVar2 + 0xc) = 0x2e892928;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0x2e892928;
    iVar2 = (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x2e89292b,0);
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0x2e892929;
    iVar2 = (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
    *(undefined4 *)(iVar2 + 0xc) = 0;
    iVar2 = (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
    *(undefined4 *)(iVar2 + 0xc) = 0;
    iVar2 = (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x4fe7337,0);
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x360) = 0x3598109;
    *(undefined4 *)(param_1 + 0x364) = 0x2e89292a;
    *(undefined1 *)(param_1 + 0x111) = 0;
  }
  return;
}

// FUN_00f97960 @ 0x00f97960 (SporeApp(V2).c:1840973) [ci_lift, regvars]
#undef DAT_015fd918
#undef _DAT_015b118c
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define _DAT_015b118c (*(undefined4 *)GIMG(0x15b118c))
uint FUN_00f97960_ghidra(void *this, int param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  bool bVar7;
  undefined3 extraout_var;
  uint extraout_EAX;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar8;
  
  bVar7 = FUN_006a25a0(DAT_015fd918,0x2fbb4880);
  iVar8 = CONCAT31(extraout_var,bVar7);
  if (!bVar7) {
    iVar8 = *(int *)((int)this + 0x1d4);
    fVar10 = *(float *)(param_1 + 0x88);
    fVar11 = *(float *)(param_1 + 0x34);
    fVar1 = *(float *)(param_1 + 0x38);
    fVar2 = *(float *)(param_1 + 0x3c);
    fVar3 = *(float *)(param_1 + 0x30);
    iVar6 = *(int *)((int)DAT_015fd918 + 0x3c);
    fVar4 = *(float *)(iVar6 + 0x84);
    fVar16 = *(float *)(iVar6 + 0x88);
    fVar12 = *(float *)(iVar6 + 0x8c);
    fVar5 = *(float *)(param_1 + 0x8c);
    fVar13 = fVar5 + fVar10;
    fVar14 = *param_2 - fVar11 * fVar13 * 0.5;
    fVar15 = param_2[1] - fVar1 * fVar13 * 0.5;
    fVar13 = param_2[2] - fVar2 * fVar13 * 0.5;
    *param_3 = SQRT(fVar14 * fVar14 + fVar15 * fVar15 + fVar13 * fVar13);
    if (1.0 / (float)(int)(0x200 / (longlong)iVar8) + 0.001 <= fVar3) {
      fVar14 = _DAT_015b118c * 1.4142135;
      fVar13 = SQRT(param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2) + 1e-08
      ;
      fVar15 = fVar13;
      if (fVar13 <= fVar10) {
        fVar15 = fVar10;
      }
      if (fVar5 <= fVar15) {
        fVar15 = fVar5;
      }
      fVar10 = (param_2[1] * fVar1 + param_2[2] * fVar2 + *param_2 * fVar11) / fVar13;
      if (fVar10 <= -1.0) {
        fVar10 = -1.0;
      }
      if (1.0 <= fVar10) {
        fVar10 = 1.0;
      }
      fVar9 = FUN_00f63e10(fVar10);
      fVar10 = (float)(fVar9 - (float10)(fVar14 * fVar3));
      fVar11 = 0.0;
      if (0.0 <= fVar10) {
        fVar11 = fVar10;
      }
      fVar12 = (fVar13 - fVar15) * fVar12;
      fVar3 = SQRT(fVar11 * fVar15 * fVar11 * fVar15 + fVar12 * fVar12) / fVar3;
      *(float *)(param_1 + 0x68) = fVar3;
      if (fVar3 < fVar4) {
        return extraout_EAX & 0xffffff00;
      }
    }
    iVar8 = *(int *)(param_1 + 4);
    fVar10 = 1.0;
    if (iVar8 != 0) {
      fVar16 = (fVar4 - *(float *)(iVar8 + 0x68)) / fVar16;
      fVar10 = 0.0;
      if (0.0 <= fVar16) {
        fVar10 = fVar16;
      }
      if (1.0 <= fVar10) {
        fVar10 = 1.0;
      }
    }
    *(float *)(param_1 + 100) = fVar10;
  }
  return CONCAT31((int3)((uint)iVar8 >> 8),1);
}
#undef DAT_015fd918
#undef _DAT_015b118c
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00f98020 @ 0x00f98020 (SporeApp(V2).c:1841210) [ci_lift, frame, reloc_const, vcall_this]
#undef DAT_015fd918
#undef _DAT_016ca590
#undef _DAT_016ca594
#undef _DAT_016ca598
#undef _DAT_016ca59c
#undef _DAT_016ca5a0
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define _DAT_016ca590 (*(undefined4 *)GIMG(0x16ca590))
#define _DAT_016ca594 (*(undefined4 *)GIMG(0x16ca594))
#define _DAT_016ca598 (*(undefined4 *)GIMG(0x16ca598))
#define _DAT_016ca59c (*(undefined4 *)GIMG(0x16ca59c))
#define _DAT_016ca5a0 (*(undefined4 *)GIMG(0x16ca5a0))
void FUN_00f98020_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  void *this_00;
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  this_00 = DAT_015fd918;
  if ((_DAT_016ca5a0 & 1) == 0) {
    _DAT_016ca5a0 = _DAT_016ca5a0 | 1;
  }
  puVar2 = (undefined4 *)FUN_00fb9ad0(*(void **)((int)this + 0x20c),local_10);
  _DAT_016ca590 = *puVar2;
  _DAT_016ca594 = puVar2[1];
  _DAT_016ca598 = puVar2[2];
  _DAT_016ca59c = puVar2[3];
  FUN_00777ae0(0x250,((int)GIMG(0x16ca590)),'\0');
  FUN_00777ae0(0x255,1,'\0');
  iVar3 = (**(code **)(*(int *)this + 0x10))((void *)(this));
  fVar5 = FUN_00fb8a00(iVar3);
  uVar4 = FUN_00fc1fd0((float)fVar5);
  if ((uVar4 & 1) == 0) {
    if (uVar4 == 2) {
      iStack_18 = 4;
    }
    else {
      iStack_18 = (uVar4 == 4) + 2;
    }
  }
  else {
    iStack_18 = 2;
  }
  bVar1 = FUN_006a25a0(this_00,0xab73e4f9);
  if ((bVar1) &&
     (iStack_14 = *(int *)((int)this + 0x194) - *(int *)((int)this + 400) >> 4, 0 < iStack_14)) {
    iVar3 = 0;
    do {
      if ((*(byte *)(iVar3 + 0xc + *(int *)((int)this + 400)) & 0x40) == 0) {
        FUN_00fb6850(*(void **)(iVar3 + *(int *)((int)this + 400)),*(int *)((int)this + 0x8e4),
                     param_1,iStack_18);
      }
      iVar3 = iVar3 + 0x10;
      iStack_14 = iStack_14 + -1;
    } while (iStack_14 != 0);
  }
  FUN_00777ae0(0x255,0,'\0');
  FUN_00777ae0(0x250,0,'\0');
  return;
}
#undef iStack_18
#undef iStack_14
#undef local_10
#undef DAT_015fd918
#undef _DAT_016ca590
#undef _DAT_016ca594
#undef _DAT_016ca598
#undef _DAT_016ca59c
#undef _DAT_016ca5a0
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00f981d0 @ 0x00f981d0 (SporeApp(V2).c:1841292) [ci_lift]
#undef DAT_016c9e78
#undef DAT_016f65a0
#undef DAT_016f9110
#define DAT_016c9e78 (*(int * *)GIMG(0x16c9e78))
#define DAT_016f65a0 (*(undefined * *)GIMG(0x16f65a0))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
void FUN_00f981d0_ghidra(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_016c9e78;
  if ((DAT_016f65a0 == 0) || (iVar1 = rw_graphics_VertexDescriptor_AreEqual(DAT_016f65a0,DAT_016c9e78), iVar1 == 0)) {
    DAT_016f9110 = DAT_016f9110 | 0x100000;
  }
  DAT_016f65a0 = iVar2;
  rw_graphics_VertexDescriptor_D3D9Set(iVar2);
  iVar2 = *(int *)((int)this + 0x1bc) - *(int *)((int)this + 0x1b8) >> 4;
  if (0 < iVar2) {
    iVar1 = 0;
    do {
      cTerrainSphereQuad_DispatchC(*(void **)(*(int *)((int)this + 0x1b8) + iVar1),*(int *)((int)this + 0x8e4),
                   param_1);
      iVar1 = iVar1 + 0x10;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}
#undef DAT_016c9e78
#undef DAT_016f65a0
#undef DAT_016f9110
#define DAT_016c9e78 (*(int *)GIMG(0x16c9e78))
#define DAT_016f65a0 (*(int *)GIMG(0x16f65a0))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))

// FUN_00f98290 @ 0x00f98290 (SporeApp(V2).c:1841343) [ci_lift, code_label, frame, regvars]
uint FUN_00f98290_ghidra(void *this, int param_1, float *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  void *this_00;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  float fVar9;
  undefined4 *puVar10;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_20 = *param_2;
  fVar9 = param_2[2];
  local_1c = param_2[1];
  local_14 = param_2[3];
  piVar7 = (int *)((int)this + 0x218);
  iVar6 = 4;
  piVar8 = piVar7;
  local_18 = fVar9;
  do {
    uVar5 = 0;
    if (piVar8[1] - *piVar8 >> 2 != 0) {
      do {
        piVar1 = (int *)(*piVar8 + uVar5 * 4);
        if ((*(int *)(*piVar8 + uVar5 * 4) != 0) && ((*(uint *)(*piVar1 + 0xb8) >> 3 & 1) != 0)) {
          uVar4 = FUN_00fad140((void *)*piVar1,param_1,(int *)&local_10);
          fVar9 = local_18;
          if (((char)uVar4 != '\0') && (local_10 < local_18)) {
            if (local_20 < local_8) {
              if (local_c < local_14) {
                if (local_1c < local_4) {
                  if (local_10 < local_20) {
                    local_20 = local_10;
                  }
                  if (local_c < local_1c) {
                    local_1c = local_c;
                  }
                  if (local_18 < local_8) {
                    local_18 = local_8;
                  }
                  fVar9 = local_18;
                  if (local_14 < local_4) {
                    local_14 = local_4;
                  }
                }
              }
            }
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(piVar8[1] - *piVar8 >> 2));
    }
    piVar8 = piVar8 + 5;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if (local_20 != fVar9) {
    if (local_1c != local_14) {
      puVar10 = &DAT_016ca3d4 + param_1 * 2;
      this_00 = (void *)FUN_00f48a70();
      uVar5 = FUN_00f6a960(this_00,this,puVar10);
      if ((char)uVar5 == '\0') {
        return uVar5 & 0xffffff00;
      }
    }
  }
  iVar6 = FUN_00f48a70();
  cVar2 = FUN_00f678a0(iVar6);
  param_2 = (float *)CONCAT31(extraout_var,cVar2);
  if (cVar2 == '\0') {
    param_2 = (float *)0x0;
    do {
      uVar4 = 0;
      if (piVar7[1] - *piVar7 >> 2 != 0) {
        do {
          iVar6 = uVar4 * 4;
          piVar8 = (int *)(iVar6 + *piVar7);
          if ((*(int *)(iVar6 + *piVar7) != 0) && ((*(uint *)(*piVar8 + 0xb8) >> 3 & 1) != 0)) {
            uVar5 = FUN_00fad140((void *)*piVar8,param_1,(int *)&local_10);
            if ((((char)uVar5 != '\0') &&
                (((local_10 < local_18 && (local_20 < local_8)) && (local_c < local_14)))) &&
               (local_1c < local_4)) {
              bVar3 = FUN_00fad550(*(void **)(*piVar7 + iVar6),param_1,param_4);
              uVar5 = CONCAT31(extraout_var_00,bVar3);
              if (!bVar3) return uVar5 & 0xffffff00;
            }
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)(piVar7[1] - *piVar7 >> 2));
      }
      param_2 = (float *)((int)param_2 + 1);
      piVar7 = piVar7 + 5;
    } while ((int)param_2 < 4);
  }
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00f98800 @ 0x00f98800 (SporeApp(V2).c:1841606)
void FUN_00f98800(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  
  fVar6 = FUN_00f927c0(*(int *)((int)this + 0x2c),param_2);
  fVar4 = (float)fVar6;
  fVar1 = *param_2;
  fVar2 = param_2[2];
  fVar5 = 1.0 / SQRT(fVar1 * fVar1 + param_2[1] * param_2[1] + param_2[2] * param_2[2] + 1e-08);
  fVar3 = param_2[1];
  *param_1 = fVar1 * fVar5 * fVar4;
  param_1[1] = fVar3 * fVar5 * fVar4;
  param_1[2] = fVar2 * fVar5 * fVar4;
  return;
}

// FUN_00f98970 @ 0x00f98970 (SporeApp(V2).c:1841647) [vcall_this, vcall_this_var]
void FUN_00f98970(int *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  
  iVar7 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  param_1[0x142] = *(int *)(iVar7 + 0x42c);
  param_1[0x143] = *(int *)(iVar7 + 0x430);
  param_1[0x144] = *(int *)(iVar7 + 0x434);
  param_1[0x145] = *(int *)(iVar7 + 0x438);
  param_1[0x146] = *(int *)(iVar7 + 0x43c);
  param_1[0x147] = *(int *)(iVar7 + 0x440);
  param_1[0x148] = *(int *)(iVar7 + 0x444);
  pcVar4 = *(code **)(*param_1 + 0x118);
  param_1[0x149] = *(int *)(iVar7 + 0x448);
  piVar8 = (int *)(*pcVar4)((void *)(param_1));
  param_1[0x14a] = *piVar8;
  param_1[0x14b] = piVar8[1];
  param_1[0x14c] = piVar8[2];
  param_1[0x14d] = piVar8[3];
  param_1[0x14e] = *(int *)(iVar7 + 0x4bc);
  param_1[0x14f] = *(int *)(iVar7 + 0x4c0);
  param_1[0x150] = *(int *)(iVar7 + 0x4c4);
  param_1[0x151] = *(int *)(iVar7 + 0x4c8);
  param_1[0x152] = *(int *)(iVar7 + 0x4cc);
  param_1[0x153] = *(int *)(iVar7 + 0x4d0);
  param_1[0x154] = *(int *)(iVar7 + 0x4d4);
  param_1[0x155] = *(int *)(iVar7 + 0x4d8);
  param_1[0x156] = *(int *)(iVar7 + 0x4dc);
  param_1[0x157] = *(int *)(iVar7 + 0x4e0);
  param_1[0x158] = *(int *)(iVar7 + 0x4e4);
  param_1[0x159] = *(int *)(iVar7 + 0x4e8);
  param_1[0x15a] = *(int *)(iVar7 + 0x4ec);
  param_1[0x15b] = *(int *)(iVar7 + 0x4f0);
  param_1[0x15c] = *(int *)(iVar7 + 0x4f4);
  param_1[0x15d] = *(int *)(iVar7 + 0x4f8);
  param_1[0x15e] = *(int *)(iVar7 + 0x34c);
  param_1[0x15f] = *(int *)(iVar7 + 0x350);
  param_1[0x160] = *(int *)(iVar7 + 0x354);
  param_1[0x161] = *(int *)(iVar7 + 0x358);
  param_1[0x16a] = *(int *)(iVar7 + 0x35c);
  param_1[0x16b] = *(int *)(iVar7 + 0x360);
  param_1[0x16c] = *(int *)(iVar7 + 0x364);
  param_1[0x16d] = *(int *)(iVar7 + 0x368);
  param_1[0x166] = *(int *)(iVar7 + 0x36c);
  param_1[0x167] = *(int *)(iVar7 + 0x370);
  param_1[0x168] = *(int *)(iVar7 + 0x374);
  param_1[0x169] = *(int *)(iVar7 + 0x378);
  param_1[0x162] = *(int *)(iVar7 + 0x37c);
  param_1[0x163] = *(int *)(iVar7 + 0x380);
  param_1[0x164] = *(int *)(iVar7 + 900);
  param_1[0x165] = *(int *)(iVar7 + 0x388);
  param_1[0x176] = *(int *)(iVar7 + 0x38c);
  param_1[0x177] = *(int *)(iVar7 + 0x390);
  param_1[0x178] = *(int *)(iVar7 + 0x394);
  param_1[0x179] = *(int *)(iVar7 + 0x398);
  param_1[0x172] = *(int *)(iVar7 + 0x39c);
  param_1[0x173] = *(int *)(iVar7 + 0x3a0);
  param_1[0x174] = *(int *)(iVar7 + 0x3a4);
  param_1[0x175] = *(int *)(iVar7 + 0x3a8);
  param_1[0x16e] = *(int *)(iVar7 + 0x3ac);
  param_1[0x16f] = *(int *)(iVar7 + 0x3b0);
  param_1[0x170] = *(int *)(iVar7 + 0x3b4);
  param_1[0x171] = *(int *)(iVar7 + 0x3b8);
  fVar11 = (float10)0.017453292;
  fVar12 = (float10)fcos((float10)*(float *)(iVar7 + 0x3c0) * fVar11);
  fVar13 = (float10)fcos((float10)*(float *)(iVar7 + 0x3c4) * fVar11);
  fVar14 = (float10)fcos((float10)*(float *)(iVar7 + 0x3c8) * fVar11);
  fVar16 = 1.0 / ((float)fVar13 - (float)fVar14);
  fVar11 = (float10)fcos((float10)*(float *)(iVar7 + 0x3bc) * fVar11);
  param_1[0x13e] = param_1[0xcb];
  fVar11 = (float10)1 / (fVar11 - fVar12);
  param_1[0x13f] = param_1[0xcc];
  param_1[0x140] = param_1[0xcd];
  param_1[0x141] = (int)(float)fVar13;
  param_1[0x17a] = (int)(float)fVar11;
  param_1[0x17b] = (int)fVar16;
  fVar1 = (float)param_1[0x287];
  param_1[0x17c] = (int)(float)-(fVar11 * fVar12);
  iVar5 = param_1[0x147];
  param_1[0x17d] = (int)-(fVar16 * (float)fVar14);
  iVar6 = param_1[0x148];
  piVar8 = (int *)(iVar7 + 0x47c);
  piVar10 = param_1 + 0x17e;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *piVar10 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar10 = piVar10 + 1;
  }
  param_1[0x1b2] = param_1[0x146];
  param_1[0x1b3] = iVar5;
  param_1[0x1b4] = iVar6;
  param_1[0x1b5] = param_1[0x149];
  param_1[0x14e] = (int)(fVar1 + (float)param_1[0x14e]);
  param_1[0x149] = (int)((float)param_1[0x288] + (float)param_1[0x149]);
  param_1[0x1b5] = (int)((float)param_1[0x1b5] + (float)param_1[0x288]);
  param_1[0x15a] = (int)((float)param_1[0x15a] - (float)param_1[0x289]);
  param_1[0x156] = (int)((float)param_1[0x28a] + (float)param_1[0x156]);
  param_1[0x157] = (int)((float)param_1[0x28b] + (float)param_1[0x157]);
  param_1[0x159] = (int)((float)param_1[0x28c] + (float)param_1[0x159]);
  param_1[0x150] = (int)((float)param_1[0x28d] + (float)param_1[0x150]);
  fVar1 = (float)param_1[0x291];
  if (fVar1 < 1.0) {
    fVar15 = 1.0 - fVar1;
    fVar16 = *(float *)(iVar7 + 0x360);
    fVar2 = *(float *)(iVar7 + 0x364);
    fVar3 = *(float *)(iVar7 + 0x368);
    param_1[0x16a] =
         (int)(*(float *)(iVar7 + 0x35c) +
              ((float)param_1[0x28e] - *(float *)(iVar7 + 0x35c)) * fVar15);
    param_1[0x16b] = (int)(fVar16 + ((float)param_1[0x28f] - fVar16) * fVar15);
    param_1[0x16c] = (int)(fVar2 + ((float)param_1[0x290] - fVar2) * fVar15);
    param_1[0x16d] = (int)(fVar3 + (fVar1 - fVar3) * fVar15);
    fVar1 = *(float *)(iVar7 + 0x370);
    fVar16 = *(float *)(iVar7 + 0x374);
    fVar2 = *(float *)(iVar7 + 0x378);
    param_1[0x166] =
         (int)(*(float *)(iVar7 + 0x36c) +
              ((float)param_1[0x28e] - *(float *)(iVar7 + 0x36c)) * fVar15);
    param_1[0x167] = (int)(fVar1 + ((float)param_1[0x28f] - fVar1) * fVar15);
    param_1[0x168] = (int)(fVar16 + ((float)param_1[0x290] - fVar16) * fVar15);
    param_1[0x169] = (int)(fVar2 + ((float)param_1[0x291] - fVar2) * fVar15);
    fVar1 = *(float *)(iVar7 + 0x380);
    fVar16 = *(float *)(iVar7 + 900);
    fVar2 = *(float *)(iVar7 + 0x388);
    param_1[0x162] =
         (int)(*(float *)(iVar7 + 0x37c) +
              ((float)param_1[0x28e] - *(float *)(iVar7 + 0x37c)) * fVar15);
    param_1[0x163] = (int)(fVar1 + ((float)param_1[0x28f] - fVar1) * fVar15);
    param_1[0x164] = (int)(fVar16 + ((float)param_1[0x290] - fVar16) * fVar15);
    param_1[0x165] = (int)(fVar2 + ((float)param_1[0x291] - fVar2) * fVar15);
    fVar1 = *(float *)(iVar7 + 0x390);
    fVar16 = *(float *)(iVar7 + 0x394);
    fVar2 = *(float *)(iVar7 + 0x398);
    param_1[0x176] =
         (int)(*(float *)(iVar7 + 0x38c) +
              ((float)param_1[0x28e] - *(float *)(iVar7 + 0x38c)) * fVar15);
    param_1[0x177] = (int)(fVar1 + ((float)param_1[0x28f] - fVar1) * fVar15);
    param_1[0x178] = (int)(fVar16 + ((float)param_1[0x290] - fVar16) * fVar15);
    param_1[0x179] = (int)(fVar2 + ((float)param_1[0x291] - fVar2) * fVar15);
    fVar1 = *(float *)(iVar7 + 0x3a0);
    fVar16 = *(float *)(iVar7 + 0x3a4);
    fVar2 = *(float *)(iVar7 + 0x3a8);
    param_1[0x172] =
         (int)(*(float *)(iVar7 + 0x39c) +
              ((float)param_1[0x28e] - *(float *)(iVar7 + 0x39c)) * fVar15);
    param_1[0x173] = (int)(fVar1 + ((float)param_1[0x28f] - fVar1) * fVar15);
    param_1[0x174] = (int)(fVar16 + ((float)param_1[0x290] - fVar16) * fVar15);
    param_1[0x175] = (int)(fVar2 + ((float)param_1[0x291] - fVar2) * fVar15);
    fVar1 = *(float *)(iVar7 + 0x3b0);
    fVar16 = *(float *)(iVar7 + 0x3b4);
    fVar2 = *(float *)(iVar7 + 0x3b8);
    param_1[0x16e] =
         (int)(*(float *)(iVar7 + 0x3ac) +
              ((float)param_1[0x28e] - *(float *)(iVar7 + 0x3ac)) * fVar15);
    param_1[0x16f] = (int)(fVar1 + ((float)param_1[0x28f] - fVar1) * fVar15);
    param_1[0x170] = (int)(fVar16 + ((float)param_1[0x290] - fVar16) * fVar15);
    param_1[0x171] = (int)(fVar2 + ((float)param_1[0x291] - fVar2) * fVar15);
  }
  return;
}

// FUN_00f99520 @ 0x00f99520 (SporeApp(V2).c:1841885) [frame, vcall_this]
void FUN_00f99520(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float fVar10;
  undefined4 uVar11;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar7 = *(int *)(param_1 + 0x2c);
  fVar2 = *(float *)(iVar7 + 0x3c);
  fVar3 = *(float *)(iVar7 + 0x38);
  fVar4 = *(float *)(iVar7 + 0x34);
  iVar7 = *(int *)(param_1 + 0x7dc) - *(int *)(param_1 + 0x7d8) >> 2;
  iVar8 = 0;
  if (0 < iVar7) {
    do {
      piVar1 = (int *)(*(int *)(param_1 + 0x7d8) + iVar8 * 4);
      iVar5 = *piVar1;
      if ((iVar5 != 0) && ((*(byte *)(iVar5 + 4) & 1) != 0)) {
        local_c = *(float *)(iVar5 + 0xc);
        local_8 = *(float *)(iVar5 + 0x10);
        local_4 = *(float *)(iVar5 + 0x14);
        fVar10 = SQRT(local_4 * local_4 + local_8 * local_8 + local_c * local_c);
        if (fVar10 <= 1e-06) {
          puVar6 = (undefined4 *)*piVar1;
LAB_00f99659: ;
          uVar11 = 0;
        }
        else {
          fVar9 = FUN_00f927c0(*(int *)(param_1 + 0x2c),&local_c);
          if ((*(char *)(param_1 + 0x8ac) == '\0') && ((float)fVar9 < fVar2 * fVar3 + fVar4)) {
            puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x7d8) + iVar8 * 4);
            goto LAB_00f99659;
          }
          fVar10 = (float)fVar9 / fVar10;
          local_c = local_c * fVar10;
          local_8 = local_8 * fVar10;
          local_4 = local_4 * fVar10;
          iVar5 = *(int *)(*(int *)(param_1 + 0x7d8) + iVar8 * 4);
          *(float *)(iVar5 + 0xc) = local_c;
          *(float *)(iVar5 + 0x10) = local_8;
          *(ushort *)(iVar5 + 8) = *(ushort *)(iVar5 + 8) | 4;
          *(short *)(iVar5 + 10) = *(short *)(iVar5 + 10) + 1;
          *(float *)(iVar5 + 0x14) = local_4;
          puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x7d8) + iVar8 * 4);
          uVar11 = 1;
        }
        (**(code **)(*(int *)*puVar6 + 0x16c))((void *)(*puVar6), puVar6,uVar11);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar7);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00f99680 @ 0x00f99680 (SporeApp(V2).c:1841952) [ci_lift, frame]
#undef DAT_015fd918
#undef DAT_016c9e34
#undef DAT_016c9e3c
#undef DAT_016c9e6c
#undef DAT_016c9e74
#undef DAT_016c9e78
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016c9e34 (*(int *)GIMG(0x16c9e34))
#define DAT_016c9e3c (*(int *)GIMG(0x16c9e3c))
#define DAT_016c9e6c (*(int *)GIMG(0x16c9e6c))
#define DAT_016c9e74 (*(int *)GIMG(0x16c9e74))
#define DAT_016c9e78 (*(int * *)GIMG(0x16c9e78))
void FUN_00f99680_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  byte bVar2;
  int iVar3;
  float *pfVar4;
  short sVar5;
  bool bVar6;
  char *pcVar7;
  int *this;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  short sVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FARR(short *, [3], 0x2c)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  bVar6 = FUN_006a25a0(DAT_015fd918,0x563886e);
  DAT_016c9e70 = FUN_007c3af0((byte *)"STRT2F");
  pcVar7 = "V4BC4B";
  if (!bVar6) {
    pcVar7 = &DAT_014908a8;
  }
  DAT_016c9e74 = FUN_007c3af0((byte *)pcVar7);
  pcVar7 = "V4BC4BSTRT2F";
  if (!bVar6) {
    pcVar7 = "V4BSTRT2F";
  }
  DAT_016c9e78 = FUN_007c3af0((byte *)pcVar7);
  iVar3 = *(int *)(param_1 + 0x1d4);
  pfVar4 = (float *)(iVar3 * iVar3 * 6);
  iVar1 = iVar3 + 3;
  this = FUN_00762b70((int)DAT_016c9e70,iVar1 * iVar1,0,(int *)0x0);
  DAT_016c9e3c = this;
  pfVar8 = (float *)FUN_011f3620(this,2,(uint)*(byte *)(*this + 0xf) * this[2],
                                 (uint)*(byte *)(*this + 0xf) * this[3]);
  DAT_016c9e3c = this;
  if (pfVar8 == (float *)0x0) {
    pfVar8 = pfVar4;
    this = local_30;
    DAT_016c9e3c = (int *)0x0;
  }
  if (DAT_016c9e3c != (int *)0x0) {
    fVar14 = (float)iVar3;
    fVar15 = (1.0 / fVar14) * -0.125;
    bVar2 = *(byte *)(*this + 0xf);
    iVar12 = 0;
    fVar13 = (1.0 / fVar14) * 0.125 + 1.0;
    if (0 < iVar1) {
      do {
        local_20 = (float)(iVar12 + -1) / fVar14;
        if (local_20 <= fVar15) {
          local_20 = fVar15;
        }
        if (fVar13 <= local_20) {
          local_20 = fVar13;
        }
        iVar9 = 0;
        do {
          local_10 = (float)(iVar9 + -1) / fVar14;
          if (local_10 <= fVar15) {
            local_10 = fVar15;
          }
          if (fVar13 <= local_10) {
            local_10 = fVar13;
          }
          *pfVar8 = local_10;
          pfVar8[1] = local_20;
          iVar9 = iVar9 + 1;
          pfVar8 = (float *)((int)pfVar8 + (uint)bVar2);
        } while (iVar9 < iVar1);
        iVar12 = iVar12 + 1;
      } while (iVar12 < iVar1);
    }
    rw_graphics_VertexBuffer_Unlock((int)DAT_016c9e3c);
  }
  DAT_016c9e34 = FUN_00762c60(&DAT_015d07b0,1,(int)pfVar4,8,4,(undefined4 *)0x0);
  uVar10 = FUN_011f4f20(DAT_016c9e34,2,local_2c);
  if (uVar10 != 0) {
    local_40 = 1;
    iVar9 = iVar3;
    iVar12 = local_40;
    if (0 < iVar3) {
      do {
        do {
          sVar5 = (short)(iVar12 + iVar1);
          *local_2c[0] = sVar5 + 1;
          local_2c[0][1] = sVar5 + 1 + (short)iVar1;
          sVar11 = sVar5 + (short)iVar1;
          local_2c[0][2] = sVar11;
          local_2c[0][3] = sVar11;
          local_2c[0][4] = sVar5;
          local_2c[0][5] = sVar5 + 1;
          local_2c[0] = local_2c[0] + 6;
          iVar9 = iVar9 + -1;
          iVar12 = iVar12 + iVar1;
        } while (iVar9 != 0);
        iVar12 = local_40 + 1;
        iVar9 = iVar3;
        local_40 = iVar12;
      } while (iVar12 <= iVar3);
    }
    FUN_011f4fd0(DAT_016c9e34);
  }
  DAT_016c9e6c = FUN_00762b70((int)DAT_016c9e70,3,0,(int *)0x0);
  return;
}
#undef local_40
#undef local_30
#undef local_2c
#undef local_20
#undef local_10
#undef DAT_015fd918
#undef DAT_016c9e34
#undef DAT_016c9e3c
#undef DAT_016c9e6c
#undef DAT_016c9e74
#undef DAT_016c9e78
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016c9e34 (*(undefined4 * *)GIMG(0x16c9e34))
#define DAT_016c9e3c (*(int * *)GIMG(0x16c9e3c))
#define DAT_016c9e6c (*(int * *)GIMG(0x16c9e6c))
#define DAT_016c9e74 (*(int * *)GIMG(0x16c9e74))
#define DAT_016c9e78 (*(int *)GIMG(0x16c9e78))

// FUN_00f99ba0 @ 0x00f99ba0 (SporeApp(V2).c:1842248)
void FUN_00f99ba0(void *this, int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 < 0) {
    iVar2 = *(int *)((int)this + 0x36c);
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x3d4) = 0;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x3d8) = 0;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x3dc) = 0x3f800000;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x3e0) = 0x3f800000;
    iVar2 = *(int *)((int)this + 0x36c);
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x3e4) = 0;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 1000) = 0;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x3ec) = 0x3f800000;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x3f0) = 0x3f800000;
    iVar2 = *(int *)((int)this + 0x36c);
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x3f4) = 0;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x3f8) = 0;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x3fc) = 0x3f800000;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x400) = 0x3f800000;
    iVar2 = *(int *)((int)this + 0x36c);
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x404) = 0;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x408) = 0;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x40c) = 0x3f800000;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x410) = 0x3f800000;
    iVar2 = *(int *)((int)this + 0x36c);
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x414) = 0;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x418) = 0;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x41c) = 0x3f800000;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x420) = 0x3f800000;
    iVar2 = *(int *)((int)this + 0x36c);
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x424) = 0;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x428) = 0;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x42c) = 0x3f800000;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x430) = 0x3f800000;
    return;
  }
  puVar1 = (undefined4 *)((param_1 + *(int *)((int)this + 0x36c) * -6) * 0x10 + 0x3d4 + (int)this);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0x3f800000;
  puVar1[3] = 0x3f800000;
  return;
}

// FUN_00f99d20 @ 0x00f99d20 (SporeApp(V2).c:1842297) [vcall_this]
#undef DAT_015d1168
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
void FUN_00f99d20(int param_1)
{
  short sVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0x20c) + 0x5b0);
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  cVar3 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0xaf5d98bd);
  if (cVar3 != '\0') {
    puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0xaf5d98bd);
    sVar1 = *(short *)((int)puVar4 + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
        puVar4 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar4);
      }
      else {
        puVar4 = (undefined4 *)*puVar4;
      }
    }
    else {
      puVar4 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x34c) = *puVar4;
  }
  cVar3 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0xbc2b0f4a);
  if (cVar3 != '\0') {
    puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0xbc2b0f4a);
    sVar1 = *(short *)((int)puVar4 + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
        puVar4 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar4);
      }
      else {
        puVar4 = (undefined4 *)*puVar4;
      }
    }
    else {
      puVar4 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x350) = *puVar4;
  }
  cVar3 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x931d52b2);
  if (cVar3 != '\0') {
    puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x931d52b2);
    sVar1 = *(short *)((int)puVar4 + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
        puVar4 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar4);
      }
      else {
        puVar4 = (undefined4 *)*puVar4;
      }
    }
    else {
      puVar4 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x354) = *puVar4;
  }
  cVar3 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x93cab73f);
  if (cVar3 != '\0') {
    puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x93cab73f);
    sVar1 = *(short *)((int)puVar4 + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
        puVar4 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar4);
      }
      else {
        puVar4 = (undefined4 *)*puVar4;
      }
    }
    else {
      puVar4 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x358) = *puVar4;
  }
  cVar3 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x1a2b977);
  if (cVar3 != '\0') {
    puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x1a2b977);
    sVar1 = *(short *)((int)puVar4 + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
        puVar4 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar4);
      }
      else {
        puVar4 = (undefined4 *)*puVar4;
      }
    }
    else {
      puVar4 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x35c) = *puVar4;
  }
                    // WARNING: Could not recover jumptable at 0x00f99ede. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  return;
}
#undef DAT_015d1168
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))

// FUN_00f99f20 @ 0x00f99f20 (SporeApp(V2).c:1842402) [vcall_this]
void FUN_00f99f20(void *this, int *param_1, undefined4 param_2, undefined4 param_3, undefined4 *param_4)
{
  int *piVar1;
  int iVar2;
  void *this_00;
  
  if (*(char *)((int)this + 0x24) == '\0') {
    piVar1 = *(int **)((int)this + 0xc);
    if (param_1 != piVar1) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      *(int **)((int)this + 0xc) = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    *(undefined4 *)((int)this + 0x10) = param_2;
    *(undefined4 *)((int)this + 0x14) = param_3;
    *(undefined4 *)((int)this + 0x18) = *param_4;
    *(undefined4 *)((int)this + 0x1c) = param_4[1];
    iVar2 = DoAllocateBuckets_e68c90(0x174,"Graphics",0);
    if (iVar2 == 0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)FUN_007c3f70(iVar2);
    }
    *(void **)((int)this + 0x20) = this_00;
    SP_cViewer_Init(this_00,'\x01');
    FUN_007c4b00(*(void **)((int)this + 0x20),0.5,0.5);
    FUN_007c4ba0(*(void **)((int)this + 0x20),0x3f800000);
    FUN_007c4bc0(*(void **)((int)this + 0x20),0x40000000);
    *(undefined1 *)((int)this + 0x24) = 1;
  }
  return;
}

// FUN_00f9a040 @ 0x00f9a040 (SporeApp(V2).c:1842472) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00f9a040_ghidra(int *param_1, undefined4 param_2, double param_3_)
{
  GHIDRA_FRAME(0x90);
  float param_3 = (float)param_3_;
  undefined4 stack0xffffff64;
  undefined4 stack0xffffff68;
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  int *piVar8;
  float fVar9;
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define iStack_88 GHIDRA_FVAR(int, 0x88)
#define local_70 GHIDRA_FARR(float, [4], 0x70)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define pfStack_28 GHIDRA_FVAR(float *, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  piVar8 = (int *)ghidra_f2p(-param_3);
  local_70[0] = param_3 * 2.0 * 0.0625;
  (**(code **)(*param_1 + 0xc))((void *)(param_1));
  (**(code **)(*param_1 + 0x3c))((void *)(param_1), param_2);
  (**(code **)(*param_1 + 0x4c))((void *)(param_1), 0);
  iStack_8c = 0;
  do {
    iVar3 = 0;
    iVar5 = 1;
    iVar6 = 2;
    if (iStack_8c == 1) {
      piStack_54 = param_1;
      piStack_4c = piVar8;
      iVar3 = 1;
      iVar5 = 2;
      iVar6 = 0;
    }
    else if (iStack_8c == 2) {
      piStack_3c = param_1;
      iVar3 = 0;
      iVar5 = 1;
      iVar6 = 2;
    }
    else if (iStack_8c == 3) {
      iVar3 = 2;
      iVar5 = 1;
      iVar6 = 0;
    }
    else if (iStack_8c == 4) {
      piStack_30 = param_1;
      piStack_2c = piVar8;
      iVar3 = 0;
      iVar5 = 2;
      iVar6 = 1;
    }
    else if (iStack_8c == 5) {
      iVar3 = 0;
      iVar5 = 2;
      iVar6 = 1;
    }
    fStack_24 = *(float *)(&stack0xffffff68 + iVar3 * 4);
    pfVar1 = local_70 + iVar3;
    fStack_48 = *(float *)(&stack0xffffff68 + iVar6 * 4);
    iVar3 = 0;
    pfStack_28 = local_70 + iVar6;
    fStack_38 = *(float *)(&stack0xffffff68 + iVar5 * 4);
    pfVar2 = local_70 + iVar5;
    do {
      fVar9 = (float)iVar3 * ghidra_p2f((void *)(piVar8)) + fStack_24;
      *pfVar1 = fVar9;
      if (iVar3 == 0) {
        fVar9 = fVar9 + 1e-06;
LAB_00f9a2a3: ;
        *pfVar1 = fVar9;
      }
      else if (iVar3 == 0x10) {
        fVar9 = *pfVar1 - 2e-06;
        goto LAB_00f9a2a3;
      }
      *pfStack_28 = fStack_48;
      iVar5 = 0;
      do {
        fVar9 = (float)iVar5 * ghidra_p2f((void *)(piVar8)) + fStack_38;
        *pfVar2 = fVar9;
        if (iVar5 == 0) {
          fVar9 = fVar9 + 1e-06;
LAB_00f9a2fc: ;
          *pfVar2 = fVar9;
        }
        else if (iVar5 == 0x10) {
          fVar9 = *pfVar2 - 2e-06;
          goto LAB_00f9a2fc;
        }
        fStack_5c = 1.0 / SQRT(local_70[0] * local_70[0] +
                               local_70[1] * local_70[1] + local_70[2] * local_70[2]);
        local_70[3] = fStack_5c * local_70[0];
        fStack_60 = local_70[1] * fStack_5c;
        fStack_5c = local_70[2] * fStack_5c;
        if ((char)param_2 == '\0') {
          fStack_14 = local_70[3] * ghidra_p2f((void *)(param_1));
          fStack_10 = fStack_60 * ghidra_p2f((void *)(param_1));
          fStack_c = fStack_5c * ghidra_p2f((void *)(param_1));
          pfVar4 = &fStack_14;
        }
        else {
          iVar6 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8));
          fVar7 = FUN_00f927c0(iVar6,local_70 + 3);
          iVar6 = piVar8[0xb];
          fStack_58 = *(float *)(iVar6 + 0x3c) * *(float *)(iVar6 + 0x38) + *(float *)(iVar6 + 0x34)
          ;
          pfVar4 = &fStack_58;
          if (fStack_58 <= (float)fVar7) {
            pfVar4 = (float *)&stack0xffffff64;
          }
          fStack_18 = *pfVar4 * ghidra_p2f((void *)(param_1)) * 0.002;
          fStack_20 = local_70[3] * fStack_18;
          fStack_1c = fStack_60 * fStack_18;
          fStack_18 = fStack_5c * fStack_18;
          pfVar4 = &fStack_20;
        }
        (**(code **)(*param_1 + 0x18))((void *)(param_1), pfVar4);
        (**(code **)(*param_1 + 0x1c))((void *)(param_1), local_70 + 2);
        iVar5 = iVar5 + 1;
      } while (iVar5 < 0x11);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x11);
    iVar6 = iStack_8c * 0x121 + 1;
    iStack_88 = 0x10;
    fVar9 = 2.24208e-44;
    iVar5 = iVar6;
    while( true ) {
      do {
        (**(code **)(*param_1 + 0x50))((void *)(param_1), 4);
        if ((iStack_8c == 0) || (iStack_8c == 4)) {
          iVar3 = iVar5 + 0x10;
          (**(code **)(*param_1 + 100))((void *)(param_1), 3,iVar3);
          (**(code **)(*param_1 + 100))((void *)(param_1), 3,iVar5 + -1);
          (**(code **)(*param_1 + 100))((void *)(param_1), 3,iVar5);
          (**(code **)(*param_1 + 100))((void *)(param_1), 3,iVar5);
          (**(code **)(*param_1 + 100))((void *)(param_1), 3,iVar5 + 0x11);
        }
        else {
          (**(code **)(*param_1 + 100))((void *)(param_1), 3,iVar5);
          (**(code **)(*param_1 + 100))((void *)(param_1), 3,iVar5 + -1);
          (**(code **)(*param_1 + 100))((void *)(param_1), 3,iVar5 + 0x10);
          (**(code **)(*param_1 + 100))((void *)(param_1), 3,iVar5 + 0x10);
          (**(code **)(*param_1 + 100))((void *)(param_1), 3,iVar5 + 0x11);
          iVar3 = iVar5;
        }
        (**(code **)(*param_1 + 100))((void *)(param_1), 3,iVar3);
        (**(code **)(*param_1 + 0x7c))((void *)(param_1));
        iVar5 = iVar5 + 1;
        fVar9 = (float)((int)fVar9 + -1);
      } while (fVar9 != 0.0);
      iVar6 = iVar6 + 0x11;
      iStack_88 = iStack_88 + -1;
      if (iStack_88 == 0) break;
      fVar9 = 2.24208e-44;
      iVar5 = iVar6;
    }
    iStack_8c = iStack_8c + 1;
    if (5 < iStack_8c) {
      (**(code **)(*param_1 + 0x10))((void *)(param_1));
      return;
    }
  } while( true );
}
#undef iStack_8c
#undef iStack_88
#undef local_70
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef piStack_54
#undef piStack_4c
#undef fStack_48
#undef piStack_3c
#undef fStack_38
#undef piStack_30
#undef piStack_2c
#undef pfStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c

// FUN_00f9a590 @ 0x00f9a590 (SporeApp(V2).c:1842656) [ci_lift, frame, unknown_ret, vcall_unknown_this]
undefined4 FUN_00f9a590_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int *piVar2;
  undefined4 **ppuVar3;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_4 = param_1;
  if ((int *)param_1[10] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[10] + 0x24))(0x3b4de49,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(local_4);
      FUN_00fc2f10((void *)param_1[0x84],*piVar2);
    }
  }
  if ((int *)param_1[10] != (int *)0x0) {
    ppuVar3 = &local_4;
    cVar1 = (**(code **)(*(int *)param_1[10] + 0x24))(0x60a0a5c);
    if ((cVar1 != '\0') && (*(short *)((int)ppuVar3 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(ppuVar3);
      FUN_00fc2f30((void *)param_1[0x84],*piVar2);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_00f9a7c0 @ 0x00f9a7c0 (SporeApp(V2).c:1842793) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00f9a7c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x70);
  undefined4 stack0xffffff8c;
  float *pfVar1;
  undefined4 *puVar2;
  float fVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  void *unaff_ESI;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  int unaff_retaddr;
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define uStack_60 GHIDRA_FVAR(uint, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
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
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  *(undefined1 *)(param_1 + 0x1d4) = 0;
  iVar9 = *(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc) >> 2;
  if (iVar9 == 0) {
    uVar4 = FUN_007c4fd0((void *)(param_1 + 4));
    if ((char)uVar4 != '\0') {
      FUN_007c3c50((void *)(param_1 + 4),7);
      FUN_007c3c10();
      return;
    }
  }
  else {
    uVar4 = FUN_007c4fd0((void *)(param_1 + 4));
    if ((char)uVar4 != '\0') {
      FUN_007c3c50((void *)(param_1 + 4),7);
      piVar5 = (int *)FUN_0067dd70();
      iVar6 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0x44558011);
      uVar4 = FUN_006ddcc0(3,iVar9 * 4,(int *)&stack0xffffff8c,&uStack_60);
      if ((char)uVar4 != '\0') {
        memset(unaff_ESI,0,0x70);
        iVar8 = 0;
        if (0 < iVar9) {
          uStack_48 = 0;
          uStack_44 = 0;
          uStack_40 = 0;
          uStack_3c = 0;
          uStack_38 = 0x3f800000;
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0x3f800000;
          uStack_28 = 0x3f800000;
          uStack_24 = 0;
          uStack_20 = 0;
          uStack_1c = 0x3f800000;
          uStack_18 = 0;
          uStack_8 = 0x3f800000;
          iVar10 = 0;
          iVar9 = param_1;
          do {
            iVar9 = *(int *)(*(int *)(iVar9 + 0x1bc) + iVar8 * 4);
            fStack_5c = *(float *)(iVar9 + 4);
            fStack_58 = *(float *)(iVar9 + 8);
            uStack_54 = *(undefined4 *)(iVar9 + 0xc);
            FUN_004ff6d0((void *)(unaff_retaddr + 0x178),&fStack_5c);
            fStack_50 = fStack_5c * 2.0 - 1.0;
            fStack_4c = fStack_58 * 2.0 - 1.0;
            pfVar1 = (float *)(iVar10 + (int)unaff_ESI);
            *pfVar1 = fStack_50;
            pfVar1[1] = fStack_4c;
            pfVar1[2] = 0.0;
            *(float *)(iVar10 + 0x1c + (int)unaff_ESI) = fStack_50;
            *(float *)(iVar10 + 0x20 + (int)unaff_ESI) = fStack_4c;
            *(undefined4 *)(iVar10 + 0x24 + (int)unaff_ESI) = 0;
            *(float *)(iVar10 + 0x38 + (int)unaff_ESI) = fStack_50;
            *(float *)(iVar10 + 0x3c + (int)unaff_ESI) = fStack_4c;
            *(undefined4 *)(iVar10 + 0x40 + (int)unaff_ESI) = 0;
            *(float *)(iVar10 + 0x54 + (int)unaff_ESI) = fStack_50;
            *(float *)(iVar10 + 0x58 + (int)unaff_ESI) = fStack_4c;
            *(undefined4 *)(iVar10 + 0x5c + (int)unaff_ESI) = 0;
            fVar3 = *(float *)(iVar10 + (int)unaff_ESI);
            fVar11 = (*(float *)(iVar9 + 0x1c) / *(float *)(unaff_retaddr + 0x188)) * 2.0;
            pfVar1 = (float *)(iVar10 + (int)unaff_ESI);
            fVar12 = -fVar11;
            pfVar1[2] = *(float *)(iVar10 + 8 + (int)unaff_ESI);
            *pfVar1 = fVar3 + fVar12;
            pfVar1[1] = pfVar1[1] + fVar11;
            fVar3 = *(float *)(iVar10 + 0x1c + (int)unaff_ESI);
            pfVar1 = (float *)(iVar10 + 0x1c + (int)unaff_ESI);
            pfVar1[2] = *(float *)(iVar10 + 0x24 + (int)unaff_ESI);
            *pfVar1 = fVar3 + fVar11;
            pfVar1[1] = fVar11 + pfVar1[1];
            fVar3 = *(float *)(iVar10 + 0x38 + (int)unaff_ESI);
            pfVar1 = (float *)(iVar10 + 0x38 + (int)unaff_ESI);
            pfVar1[2] = *(float *)(iVar10 + 0x40 + (int)unaff_ESI);
            *pfVar1 = fVar3 + fVar11;
            pfVar1[1] = pfVar1[1] + fVar12;
            *(undefined4 *)(iVar10 + 0x5c + (int)unaff_ESI) =
                 *(undefined4 *)(iVar10 + 0x5c + (int)unaff_ESI);
            pfVar1 = (float *)(iVar10 + 0x54 + (int)unaff_ESI);
            *pfVar1 = fVar12 + *pfVar1;
            pfVar1[1] = pfVar1[1] + fVar12;
            *(undefined4 *)(iVar10 + 0x10 + (int)unaff_ESI) = uStack_44;
            *(undefined4 *)(iVar10 + 0x14 + (int)unaff_ESI) = uStack_40;
            *(undefined4 *)(iVar10 + 0x18 + (int)unaff_ESI) = uStack_3c;
            *(undefined4 *)(iVar10 + 0x2c + (int)unaff_ESI) = uStack_38;
            *(undefined4 *)((int)unaff_ESI + iVar10 + 0x30) = uStack_34;
            *(undefined4 *)((int)unaff_ESI + iVar10 + 0x34) = uStack_30;
            *(undefined4 *)(iVar10 + 0x48 + (int)unaff_ESI) = uStack_2c;
            *(undefined4 *)((int)unaff_ESI + iVar10 + 0x4c) = uStack_28;
            *(undefined4 *)((int)unaff_ESI + iVar10 + 0x50) = uStack_24;
            puVar2 = (undefined4 *)(iVar10 + 100 + (int)unaff_ESI);
            *puVar2 = uStack_20;
            puVar2[1] = uStack_1c;
            puVar2[2] = uStack_18;
            fStack_14 = *(float *)(iVar9 + 0x10);
            uStack_10 = *(undefined4 *)(iVar9 + 0x14);
            uStack_c = *(undefined4 *)(iVar9 + 0x18);
            uVar7 = FUN_004580c0(&fStack_14);
            *(uint *)(iVar10 + 0xc + (int)unaff_ESI) = uVar7;
            *(undefined4 *)(iVar10 + 0x28 + (int)unaff_ESI) =
                 *(undefined4 *)(iVar10 + 0xc + (int)unaff_ESI);
            *(undefined4 *)(iVar10 + 0x44 + (int)unaff_ESI) =
                 *(undefined4 *)(iVar10 + 0xc + (int)unaff_ESI);
            *(undefined4 *)(iVar10 + 0x60 + (int)unaff_ESI) =
                 *(undefined4 *)(iVar10 + 0xc + (int)unaff_ESI);
            iVar8 = iVar8 + 1;
            iVar10 = iVar10 + 0x70;
            iVar9 = unaff_retaddr;
          } while (iVar8 < iStack_70);
        }
        FUN_006ddd80(3,iVar6,*(int **)(param_1 + 0x30c),param_1);
      }
      FUN_007c3c10();
    }
  }
  return;
}
#undef iStack_70
#undef uStack_60
#undef fStack_5c
#undef fStack_58
#undef uStack_54
#undef fStack_50
#undef fStack_4c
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
#undef fStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8

// FUN_00f9abc0 @ 0x00f9abc0 (SporeApp(V2).c:1842954) [frame]
undefined4 FUN_00f9abc0(void *this, float *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint3 uVar8;
  void *this_00;
  uint uVar9;
  int iVar10;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar4 = param_1[2];
  fVar5 = ABS(fVar2);
  fVar7 = ABS(fVar3);
  fVar6 = ABS(fVar4);
  if ((fVar6 < fVar5) || (fVar6 < fVar7)) {
    if (fVar7 < fVar5) {
      local_1c = (fVar3 / fVar2 + 1.0) * 0.5;
      local_18 = (fVar4 / fVar5 + 1.0) * 0.5;
      iVar10 = 2;
      if (fVar2 < 0.0) {
        iVar10 = 3;
      }
    }
    else {
      local_1c = (fVar4 / fVar3 + 1.0) * 0.5;
      local_18 = (fVar2 / fVar7 + 1.0) * 0.5;
      if (fVar3 < 0.0) {
        iVar10 = 5;
      }
      else {
        iVar10 = 4;
      }
    }
  }
  else {
    local_1c = (fVar2 / fVar4 + 1.0) * 0.5;
    local_18 = (fVar3 / fVar6 + 1.0) * 0.5;
    if (fVar4 < 0.0) {
      iVar10 = 1;
    }
    else {
      iVar10 = 0;
    }
  }
  piVar1 = (int *)(*(int *)((int)this + 0x1d0) + 0x218 + (*(uint *)this >> 0x18) * 0x14);
  uVar9 = *(uint *)this & 0xffffff;
  if (uVar9 < (uint)(piVar1[1] - *piVar1 >> 2)) {
    this_00 = *(void **)(*piVar1 + uVar9 * 4);
  }
  else {
    this_00 = (void *)0x0;
  }
  uVar9 = FUN_00fad140(this_00,iVar10,(int *)&local_10);
  uVar8 = (uint3)(uVar9 >> 8);
  if (((((char)uVar9 != '\0') && (local_10 < local_1c)) && (local_1c < local_8)) &&
     ((local_c < local_18 && (local_18 < local_4)))) {
    return CONCAT31(uVar8,1);
  }
  return (uint)uVar8 << 8;
}
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00f9b350 @ 0x00f9b350 (SporeApp(V2).c:1843379) [vcall_this, vcall_this_dataflow]
void FUN_00f9b350(int *param_1)
{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  iVar1 = *param_1;
  uVar3 = SP_Renderer();
  cVar2 = (**(code **)(iVar1 + 0x94))((void *)(param_1), uVar3);
  if (cVar2 != '\0') {
    FUN_00f98970(param_1);
    FUN_00777ae0(0x305,(int)(param_1 + 0x13e),'\0');
    FUN_00777ae0(0x306,(int)(param_1 + 0x1b2),'\0');
    SP_cTerrainStateMgr_cTerrainStateMgr(param_1);
    FUN_00777ae0(0x24c,(int)(param_1 + 0x18e),'\0');
    FUN_00777ae0(0x24d,(int)(param_1 + 0x1b6),'\0');
    return;
  }
  FUN_00777ae0(0x305,0,'\0');
  FUN_00777ae0(0x306,0,'\0');
  FUN_00777ae0(0x24c,0,'\0');
  return;
}

// FUN_00f9ba40 @ 0x00f9ba40 (SporeApp(V2).c:1843520) [frame, vcall_this]
void FUN_00f9ba40(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
#define local_40 GHIDRA_FARR(undefined1, [16], 0x40)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (param_1 == (undefined4 *)0x0) {
    piVar2 = (int *)FUN_0067dd10();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
    param_1 = (undefined4 *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  }
  FUN_0045dca0(local_40,param_1);
  iVar1 = *(int *)((int)this + 0x20c);
  uVar3 = DAT_015b119c;
  uVar4 = DAT_015b1198;
  uVar5 = DAT_015b1194;
  if (iVar1 != 0) {
    uVar3 = *(undefined4 *)(iVar1 + 0x474);
    uVar4 = *(undefined4 *)(iVar1 + 0x470);
    uVar5 = *(undefined4 *)(iVar1 + 0x46c);
  }
  *(undefined4 *)((int)this + 0x30c) = uStack_10;
  *(undefined4 *)((int)this + 0x310) = uStack_c;
  *(undefined4 *)((int)this + 0x314) = uStack_8;
  *(undefined4 *)((int)this + 0x318) = 0x3f800000;
  *(undefined4 *)((int)this + 0x31c) = uStack_30;
  *(undefined4 *)((int)this + 800) = uStack_2c;
  *(undefined4 *)((int)this + 0x324) = uStack_28;
  *(undefined4 *)((int)this + 0x328) = uStack_24;
  *(undefined4 *)((int)this + 0x32c) = uVar5;
  *(undefined4 *)((int)this + 0x330) = uVar4;
  *(undefined4 *)((int)this + 0x334) = uVar3;
  return;
}
#undef local_40
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_10
#undef uStack_c
#undef uStack_8

// FUN_00f9bb50 @ 0x00f9bb50 (SporeApp(V2).c:1843568) [ci_lift, regvars]
void FUN_00f9bb50_ghidra(void *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  void *extraout_ECX;
  int extraout_EDX;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar8 = 0.0;
  fVar9 = 1.0;
  iVar6 = 0;
  pfVar5 = (float *)((int)param_1 + 0x498);
  do {
    fVar7 = pfVar5[-0x19];
    fVar1 = pfVar5[-0x17];
    fVar2 = pfVar5[-0x18];
    fVar3 = pfVar5[-0x16];
    if (((((fVar7 != fVar1) && (fVar2 != fVar3)) && (fVar8 < fVar1)) &&
        ((fVar7 < fVar9 && (fVar8 < fVar3)))) && (fVar2 < fVar9)) {
      fVar4 = pfVar5[-1];
      if ((fVar4 == pfVar5[1]) || (*pfVar5 == pfVar5[2])) {
        pfVar5[-1] = fVar7;
        *pfVar5 = fVar2;
        pfVar5[1] = fVar1;
        pfVar5[2] = fVar3;
      }
      else {
        if (fVar4 < fVar7) {
          fVar7 = fVar4;
        }
        pfVar5[-1] = fVar7;
        fVar7 = *pfVar5;
        if (fVar2 <= *pfVar5) {
          fVar7 = fVar2;
        }
        *pfVar5 = fVar7;
        fVar7 = pfVar5[1];
        if (pfVar5[1] <= fVar1) {
          fVar7 = fVar1;
        }
        pfVar5[1] = fVar7;
        fVar7 = pfVar5[2];
        if (pfVar5[2] <= fVar3) {
          fVar7 = fVar3;
        }
        pfVar5[2] = fVar7;
      }
    }
    FUN_00f986f0(param_1,iVar6);
    iVar6 = iVar6 + 1;
    pfVar5 = (float *)(extraout_EDX + 0x10);
    param_1 = extraout_ECX;
  } while (iVar6 < 6);
  return;
}

// FUN_00f9bc40 @ 0x00f9bc40 (SporeApp(V2).c:1843633) [ci_lift, regvars, vcall_this]
void FUN_00f9bc40_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_retaddr;
  
  FUN_00f98970(param_1);
  FUN_00777ae0(0x305,(int)(param_1 + 0x13e),'\0');
  uVar3 = 0xbacbe342;
  if (param_1[0x74] == 0) {
    uVar3 = 0x2a6214d0;
  }
  else if (param_1[0x74] == 1) {
    uVar3 = 0x4a621add;
  }
  piVar1 = (int *)FUN_0067dd70();
  iVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), uVar3);
  FUN_006dde30(2,4,iVar2);
  iVar2 = param_1[0x65] - param_1[100] >> 4;
  if (0 < iVar2) {
    iVar4 = 0;
    do {
      if ((*(byte *)(param_1[100] + 0xc + iVar4) & 0x40) == 0) {
        FUN_00fb0100(*(void **)(param_1[100] + iVar4),unaff_retaddr);
      }
      iVar4 = iVar4 + 0x10;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_006ddef0(unaff_retaddr);
  return;
}

// FUN_00f9bd00 @ 0x00f9bd00 (SporeApp(V2).c:1843671) [ci_lift, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00f9bd00_ghidra(void *this, undefined4 *param_1, uint param_2, uint param_3)
{
  int iVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  void *unaff_EBP;
  void *this_00;
  int unaff_retaddr;
  
  this_00 = DAT_015fd918;
  FUN_007c50b0(*(void **)((int)this + 0x8e4),(float *)*param_1,'\0','\0');
  uVar3 = param_3 & 0x4000000;
  if ((uVar3 != 0) || ((param_3 & 0x2000000) != 0)) {
    FUN_006ffe00((void *)((int)this + 0x92c),*(int *)((int)this + 0x8e4) + 0xc0);
  }
  uVar4 = FUN_007c4fd0(*(void **)((int)this + 0x8e4));
  if ((char)uVar4 != '\0') {
    piVar5 = (int *)SP_ModelManager();
    piVar5 = (int *)(**(code **)(*piVar5 + 0x1c))((void *)(piVar5), 0x3fbae24);
    if (piVar5 != (int *)0x0) {
      piVar6 = (int *)FUN_0067ddc0();
      iVar1 = *piVar6;
      uVar4 = (**(code **)(*piVar5 + 0x144))((void *)(piVar5), 0);
      (**(code **)(iVar1 + 0x50))(uVar4);
      this_00 = unaff_EBP;
      param_3 = param_2;
    }
    FUN_011f21a0();
    FUN_00f98970(this);
    FUN_00777ae0(0x305,(int)this + 0x4f8,'\0');
    bVar2 = FUN_006a25a0(this_00,0xc0b97e13);
    if (bVar2) {
      FUN_00f97f50(this,uVar3,param_3);
    }
    bVar2 = FUN_006a25a0(this_00,0xddca437d);
    if (bVar2) {
      FUN_00f98530(this,*(void **)((int)this + 0x8e4),uVar3);
    }
    bVar2 = FUN_006a25a0(this_00,0xab73e4f9);
    if (bVar2) {
      FUN_00f98020(this,uVar3);
    }
    bVar2 = FUN_006a25a0(this_00,0x5016cc22);
    if (((bVar2) && ((param_3 & 0x1000000) == 0)) && (unaff_retaddr == 0)) {
      FUN_00f98170(this,uVar3);
    }
    bVar2 = FUN_006a25a0(this_00,0x5dee2437);
    if (((bVar2) && ((param_3 & 0x1000000) == 0)) && (unaff_retaddr == 0)) {
      FUN_00f9bc40(this);
    }
    bVar2 = FUN_006a25a0(this_00,0x4f4edc94);
    if ((bVar2) && ((param_3 & 0x3000000) == 0)) {
      if (unaff_retaddr != 0) {
        FUN_007c3c10();
        FUN_007c4ba0(*(void **)((int)this + 0x8e4),0x3f800000);
        uVar4 = FUN_007c4fd0(*(void **)((int)this + 0x8e4));
        if ((char)uVar4 == '\0') {
          return;
        }
      }
      FUN_00f981d0(this,uVar3);
    }
    FUN_007c3c10();
  }
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00f9c0d0 @ 0x00f9c0d0 (SporeApp(V2).c:1843813) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00f9c0d0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffcc;
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined4 *unaff_EBX;
  float10 fVar10;
  int unaff_retaddr;
  float fVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define aiStack_2c GHIDRA_FARR(int, [8], 0x2c)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
  
  piVar5 = (int *)FUN_0067dd70();
  iVar6 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0x78a45ffb);
  SP_cViewer_SetRaster(&DAT_016ca410,DAT_016c9e40);
  uVar7 = FUN_007c4fd0(&DAT_016ca410);
  if ((char)uVar7 != '\0') {
    uVar7 = FUN_006ddcc0(3,4,(int *)&stack0xffffffcc,&uStack_30);
    if ((char)uVar7 != '\0') {
      memset(unaff_EBX,0,0x70);
      unaff_EBX[4] = 0;
      unaff_EBX[5] = 0;
      unaff_EBX[6] = 0;
      unaff_EBX[0xb] = 0x3f800000;
      unaff_EBX[0xc] = 0;
      unaff_EBX[0xd] = 0;
      unaff_EBX[0x12] = 0x3f800000;
      unaff_EBX[0x13] = 0x3f800000;
      unaff_EBX[0x14] = 0;
      unaff_EBX[0x19] = 0;
      unaff_EBX[0x1a] = 0x3f800000;
      unaff_EBX[0x1b] = 0;
      *unaff_EBX = 0xbf800000;
      unaff_EBX[1] = 0x3f800000;
      unaff_EBX[2] = 0;
      unaff_EBX[7] = 0x3f800000;
      unaff_EBX[8] = 0x3f800000;
      unaff_EBX[9] = 0;
      unaff_EBX[0xe] = 0x3f800000;
      unaff_EBX[0xf] = 0xbf800000;
      unaff_EBX[0x10] = 0;
      aiStack_2c[0] = -0x40800000;
      unaff_EBX[0x15] = 0xbf800000;
      aiStack_2c[1] = 0xbf800000;
      aiStack_2c[2] = 0;
      unaff_EBX[0x16] = 0xbf800000;
      unaff_EBX[0x17] = 0;
      FUN_006ddd80(3,iVar6,(int *)(&DAT_016c9e44)[unaff_retaddr],param_1);
    }
    FUN_007c3c10();
  }
  iVar6 = FUN_00f48a70();
  cVar4 = FUN_00f678a0(iVar6);
  if (cVar4 == '\0') {
    iVar6 = *(int *)(*(int *)((int)this + 0x2c) + 0x14);
    iVar2 = *(int *)(iVar6 + 8);
    iVar9 = *(int *)(iVar6 + 0x10);
    piVar5 = (int *)FUN_0067dda0();
    (**(code **)(*piVar5 + 0x30))
              ((void *)(piVar5), DAT_015b1218,DAT_015b121c,iVar9 + iVar2 * iVar2 * unaff_retaddr * 4);
    *(int *)(iVar6 + 0xc) = *(int *)(iVar6 + 0xc) + 1;
    iVar6 = (**(code **)(*(int *)this + 0x10))((void *)(this));
    piVar5 = *(int **)(iVar6 + 0x328);
    if ((*(byte *)(piVar5 + 1) & 1) == 0) {
      piVar8 = (int *)FUN_0067dd60();
      (**(code **)(*piVar8 + 0x34))((void *)(piVar8), piVar5);
    }
    uStack_c = (uint)*(ushort *)(*piVar5 + 0xc);
    piVar5 = *(int **)(iVar6 + 0x328);
    if ((*(byte *)(piVar5 + 1) & 1) == 0) {
      piVar8 = (int *)FUN_0067dd60();
      (**(code **)(*piVar8 + 0x34))((void *)(piVar8), piVar5);
    }
    puVar3 = *(undefined4 **)(iVar6 + 0x328);
    uVar1 = *(ushort *)(*piVar5 + 0xe);
    if ((*(byte *)(puVar3 + 1) & 1) == 0) {
      piVar5 = (int *)FUN_0067dd60();
      (**(code **)(*piVar5 + 0x34))((void *)(piVar5), puVar3);
    }
    iVar9 = FUN_011ef750((void *)*puVar3,1,0);
    iVar2 = aiStack_2c[0];
    if (iVar9 != 0) {
      pfVar15 = (float *)((int)this + 0x1f8);
      pfVar14 = (float *)((int)this + 500);
      pfVar13 = (float *)((int)this + 0x1f0);
      pfVar12 = (float *)((int)this + 0x1ec);
      fVar11 = 0.0;
      fVar10 = FUN_00fb8a00(*(int *)((int)this + 0x20c));
      FUN_00f96920(iVar2,uStack_c,(uint)uVar1,(float)fVar10,fVar11,pfVar12,pfVar13,pfVar14,pfVar15);
      pfVar15 = (float *)((int)this + 0x208);
      pfVar14 = (float *)((int)this + 0x204);
      pfVar13 = (float *)((int)this + 0x200);
      pfVar12 = (float *)((int)this + 0x1fc);
      fVar11 = 1.0;
      fVar10 = FUN_00fb8a00(*(int *)((int)this + 0x20c));
      FUN_00f96920(iVar2,uStack_c,(uint)uVar1,(float)fVar10,fVar11,pfVar12,pfVar13,pfVar14,pfVar15);
      puVar3 = *(undefined4 **)(iVar6 + 0x328);
      if ((*(byte *)(puVar3 + 1) & 1) == 0) {
        piVar5 = (int *)FUN_0067dd60();
        (**(code **)(*piVar5 + 0x34))((void *)(piVar5), puVar3);
      }
      rw_graphics_Raster_Unlock((void *)*puVar3,(int)aiStack_2c);
    }
  }
  return;
}
#undef uStack_30
#undef aiStack_2c
#undef uStack_c

// FUN_00f9c660 @ 0x00f9c660 (SporeApp(V2).c:1844017) [frame]
float * FUN_00f9c660(float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x58);
  float *pfVar1;
  float fVar2;
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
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
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_3c = *param_2;
  if (1.5258789e-05 <= param_2[1] * param_2[1] + param_2[2] * param_2[2] + local_3c * local_3c) {
    fVar2 = *param_3;
    if (1.5258789e-05 <= fVar2 * fVar2 + param_3[1] * param_3[1] + param_3[2] * param_3[2]) {
      local_38 = 1.0 / SQRT(param_2[1] * param_2[1] + param_2[2] * param_2[2] + local_3c * local_3c)
      ;
      local_3c = local_3c * local_38;
      local_34 = local_38 * param_2[2];
      local_38 = local_38 * param_2[1];
      local_54 = param_3[1] * local_34 - param_3[2] * local_38;
      local_50 = param_3[2] * local_3c - fVar2 * local_34;
      local_4c = local_38 * fVar2 - param_3[1] * local_3c;
      fVar2 = SQRT(local_54 * local_54 + local_4c * local_4c + local_50 * local_50);
      if (1.5258789e-05 <= fVar2) {
        fVar2 = 1.0 / fVar2;
        local_54 = local_54 * fVar2;
        local_50 = local_50 * fVar2;
        local_4c = local_4c * fVar2;
      }
      else {
        pfVar1 = (float *)FUN_006985b0(&local_30,&local_3c);
        pfVar1 = FUN_00449c20(&local_48,pfVar1);
        local_54 = *pfVar1;
        local_50 = pfVar1[1];
        local_4c = pfVar1[2];
      }
      local_30 = local_4c * local_38 - local_50 * local_34;
      local_2c = local_34 * local_54 - local_4c * local_3c;
      local_28 = local_50 * local_3c - local_38 * local_54;
      local_40 = SQRT(local_28 * local_28 + local_2c * local_2c + local_30 * local_30);
      if (1.5258789e-05 <= local_40) {
        local_40 = 1.0 / local_40;
        local_48 = local_40 * local_30;
        local_24 = local_54;
        local_44 = local_2c * local_40;
        local_40 = local_28 * local_40;
        local_20 = local_50;
        local_1c = local_4c;
        local_c = local_3c;
        local_8 = local_38;
        local_4 = local_34;
        local_18 = local_48;
        local_14 = local_44;
        local_10 = local_40;
        Matrix33ToQuaternion(param_1,&local_24);
        return param_1;
      }
    }
  }
  *param_1 = DAT_015b11c8;
  param_1[1] = DAT_015b11cc;
  param_1[2] = DAT_015b11d0;
  param_1[3] = DAT_015b11d4;
  return param_1;
}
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
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00f9c960 @ 0x00f9c960 (SporeApp(V2).c:1844104) [ci_lift, frame, unknown_ret]
#undef _DAT_016ca584
#undef _DAT_016ca588
#undef _DAT_016ca58c
#define _DAT_016ca584 (*(undefined4 *)GIMG(0x16ca584))
#define _DAT_016ca588 (*(undefined4 *)GIMG(0x16ca588))
#define _DAT_016ca58c (*(undefined4 *)GIMG(0x16ca58c))
undefined4 FUN_00f9c960_ghidra(float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float fVar5;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_0059c190(&local_24,param_3);
  local_34 = *param_2;
  local_2c = 1.0 / SQRT(local_34 * local_34 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  local_30 = local_2c * param_2[1];
  local_34 = local_34 * local_2c;
  local_2c = local_2c * param_2[2];
  fVar1 = local_18 * _DAT_016ca588 + local_c * _DAT_016ca58c + local_24 * _DAT_016ca584;
  fVar2 = local_8 * _DAT_016ca58c + local_20 * _DAT_016ca584 + local_14 * _DAT_016ca588;
  fVar3 = local_10 * _DAT_016ca588 + local_1c * _DAT_016ca584 + local_4 * _DAT_016ca58c;
  if (0.999 < ABS(fVar1 * local_34 + fVar3 * local_2c + fVar2 * local_30)) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
    return GHIDRA_UNKNOWN_RET;
  }
  fVar5 = fVar2 * local_2c - fVar3 * local_30;
  local_20 = fVar3 * local_34 - fVar1 * local_2c;
  local_1c = local_30 * fVar1 - fVar2 * local_34;
  local_24 = 1.0 / SQRT(local_20 * local_20 + local_1c * local_1c + fVar5 * fVar5);
  local_20 = local_20 * local_24;
  local_1c = local_1c * local_24;
  local_24 = local_24 * fVar5;
  local_18 = local_1c * local_30 - local_20 * local_2c;
  local_10 = local_20 * local_34 - local_30 * local_24;
  local_14 = local_24 * local_2c - local_1c * local_34;
  fVar1 = 1.0 / SQRT(local_14 * local_14 + local_10 * local_10 + local_18 * local_18);
  local_18 = fVar1 * local_18;
  local_14 = local_14 * fVar1;
  local_10 = local_10 * fVar1;
  local_c = local_34;
  local_8 = local_30;
  local_4 = local_2c;
  pfVar4 = FUN_00472b80(&local_34,&local_24,0.0);
  fVar1 = pfVar4[1];
  fVar2 = pfVar4[2];
  fVar3 = pfVar4[3];
  *param_1 = *pfVar4;
  param_1[1] = fVar1;
  param_1[2] = fVar2;
  param_1[3] = fVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_016ca584
#undef _DAT_016ca588
#undef _DAT_016ca58c

// FUN_00f9cc50 @ 0x00f9cc50 (SporeApp(V2).c:1844171) [frame]
float * FUN_00f9cc50(void *this, float *param_1, float *param_2, float *param_3, double param_4_)
{
  GHIDRA_FRAME(0x70);
  float param_4 = (float)param_4_;
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_48 GHIDRA_FARR(float, [4], 0x48)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [4], 0x24)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  FUN_0059c190(local_24,param_3);
  fVar5 = *param_2;
  fVar6 = param_2[1];
  fVar8 = param_2[2];
  local_70 = fVar5 + local_24[3] * param_4;
  local_68 = local_10 * param_4 + fVar8;
  local_6c = fVar6 + local_14 * param_4;
  fVar4 = FUN_00f927c0(*(int *)((int)this + 0x2c),&local_70);
  fVar7 = (float)fVar4;
  fVar9 = 1.0 / SQRT(local_70 * local_70 + local_68 * local_68 + local_6c * local_6c + 1e-08);
  local_6c = local_6c * fVar9 * fVar7 - param_2[1];
  local_70 = fVar9 * local_70 * fVar7 - *param_2;
  local_68 = local_68 * fVar9 * fVar7 - param_2[2];
  fVar7 = (local_24[1] * param_4 + fVar6) - param_2[1];
  fVar5 = (local_24[0] * param_4 + fVar5) - *param_2;
  fVar6 = (local_24[2] * param_4 + fVar8) - param_2[2];
  local_58 = fVar7 * local_68 - fVar6 * local_6c;
  local_54 = fVar6 * local_70 - local_68 * fVar5;
  local_50 = local_6c * fVar5 - fVar7 * local_70;
  fVar5 = local_58 * local_58 + local_50 * local_50 + local_54 * local_54;
  if (1.5258789e-05 <= fVar5) {
    fVar6 = local_50 * local_6c - local_54 * local_68;
    fVar8 = local_68 * local_58 - local_50 * local_70;
    fVar7 = local_54 * local_70 - local_6c * local_58;
    fVar9 = fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8;
    if (1.5258789e-05 <= fVar9) {
      fVar5 = 1.0 / SQRT(fVar5);
      local_50 = local_50 * fVar5;
      local_58 = fVar5 * local_58;
      local_54 = local_54 * fVar5;
      fVar5 = 1.0 / SQRT(fVar9);
      local_48[0] = fVar5 * fVar6;
      local_48[1] = fVar8 * fVar5;
      local_48[2] = fVar7 * fVar5;
      fVar5 = 1.0 / SQRT(local_6c * local_6c + local_68 * local_68 + local_70 * local_70);
      local_6c = local_6c * fVar5;
      local_38 = local_6c;
      local_70 = fVar5 * local_70;
      local_68 = local_68 * fVar5;
      local_48[3] = local_70;
      local_34 = local_68;
      local_2c = local_54;
      local_30 = local_58;
      local_28 = local_50;
      pfVar1 = local_48;
      pfVar3 = local_24;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pfVar3 = *pfVar1;
        pfVar1 = pfVar1 + 1;
        pfVar3 = pfVar3 + 1;
      }
      local_64 = local_70;
      local_60 = local_6c;
      local_5c = local_68;
      pfVar1 = FUN_00472b80(&local_58,local_24,0.0);
      *param_1 = *pfVar1;
      param_1[1] = pfVar1[1];
      param_1[2] = pfVar1[2];
      param_1[3] = pfVar1[3];
      return param_1;
    }
  }
  *param_1 = *param_3;
  param_1[1] = param_3[1];
  param_1[2] = param_3[2];
  param_1[3] = param_3[3];
  return param_1;
}
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_48
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_14
#undef local_10

// FUN_00f9d080 @ 0x00f9d080 (SporeApp(V2).c:1844274) [frame]
float * FUN_00f9d080(void *this, float *param_1, float *param_2, float *param_3, double param_4_)
{
  GHIDRA_FRAME(0x98);
  float param_4 = (float)param_4_;
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_48 GHIDRA_FARR(float, [4], 0x48)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [4], 0x24)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  FUN_0059c190(local_24,param_3);
  fVar4 = FUN_00f927c0(*(int *)((int)this + 0x2c),param_2);
  local_84 = (float)fVar4;
  fVar5 = *param_2;
  fVar6 = 1.0 / SQRT(fVar5 * fVar5 + param_2[1] * param_2[1] + param_2[2] * param_2[2] + 1e-08);
  local_88 = fVar5 * fVar6 * local_84;
  local_80 = param_2[2] * fVar6 * local_84;
  local_84 = local_84 * param_2[1] * fVar6;
  local_94 = local_24[3] * param_4 + local_88;
  local_90 = local_14 * param_4 + local_84;
  local_8c = local_10 * param_4 + local_80;
  local_7c = local_24[0] * param_4 + local_88;
  local_78 = local_24[1] * param_4 + local_84;
  local_74 = local_24[2] * param_4 + local_80;
  fVar4 = FUN_00f927c0(*(int *)((int)this + 0x2c),&local_94);
  fVar5 = (float)fVar4;
  fVar6 = 1.0 / SQRT(local_94 * local_94 + local_90 * local_90 + local_8c * local_8c + 1e-08);
  local_94 = fVar6 * local_94 * fVar5;
  local_90 = local_90 * fVar6 * fVar5;
  local_8c = local_8c * fVar6 * fVar5;
  local_64 = local_94;
  local_60 = local_90;
  local_5c = local_8c;
  fVar4 = FUN_00f927c0(*(int *)((int)this + 0x2c),&local_7c);
  fVar5 = (float)fVar4;
  local_94 = local_94 - local_88;
  fVar6 = 1.0 / SQRT(local_7c * local_7c + local_78 * local_78 + local_74 * local_74 + 1e-08);
  local_8c = local_8c - local_80;
  local_80 = local_74 * fVar6 * fVar5 - local_80;
  local_90 = local_90 - local_84;
  local_88 = fVar6 * local_7c * fVar5 - local_88;
  local_84 = local_78 * fVar6 * fVar5 - local_84;
  fVar5 = local_84 * local_8c - local_80 * local_90;
  local_54 = local_80 * local_94 - local_8c * local_88;
  local_50 = local_90 * local_88 - local_84 * local_94;
  fVar6 = local_50 * local_50 + local_54 * local_54 + fVar5 * fVar5;
  if (1.5258789e-05 <= fVar6) {
    local_88 = local_50 * local_90 - local_54 * local_8c;
    local_84 = local_8c * fVar5 - local_50 * local_94;
    local_80 = local_54 * local_94 - local_90 * fVar5;
    fVar7 = local_80 * local_80 + local_84 * local_84 + local_88 * local_88;
    if (1.5258789e-05 <= fVar7) {
      local_58 = 1.0 / SQRT(fVar6);
      local_50 = local_50 * local_58;
      local_54 = local_54 * local_58;
      local_58 = local_58 * fVar5;
      local_74 = 1.0 / SQRT(fVar7);
      local_7c = local_74 * local_88;
      local_78 = local_84 * local_74;
      local_74 = local_80 * local_74;
      local_48[1] = local_78;
      local_48[2] = local_74;
      local_48[0] = local_7c;
      local_30 = local_58;
      local_2c = local_54;
      local_28 = local_50;
      fVar5 = 1.0 / SQRT(local_94 * local_94 + local_90 * local_90 + local_8c * local_8c);
      local_94 = fVar5 * local_94;
      local_90 = local_90 * fVar5;
      local_8c = local_8c * fVar5;
      local_48[3] = local_94;
      local_38 = local_90;
      local_34 = local_8c;
      pfVar1 = local_48;
      pfVar3 = local_24;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pfVar3 = *pfVar1;
        pfVar1 = pfVar1 + 1;
        pfVar3 = pfVar3 + 1;
      }
      local_70 = local_94;
      local_6c = local_90;
      local_68 = local_8c;
      local_64 = local_7c;
      local_60 = local_78;
      local_5c = local_74;
      pfVar1 = FUN_00472b80(&local_58,local_24,0.0);
      *param_1 = *pfVar1;
      param_1[1] = pfVar1[1];
      param_1[2] = pfVar1[2];
      param_1[3] = pfVar1[3];
      return param_1;
    }
  }
  *param_1 = *param_3;
  param_1[1] = param_3[1];
  param_1[2] = param_3[2];
  param_1[3] = param_3[3];
  return param_1;
}
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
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
#undef local_48
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_14
#undef local_10

// FUN_00f9d9b0 @ 0x00f9d9b0 (SporeApp(V2).c:1844583) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00f9d9b0_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x120);
  undefined4 stack0xfffffed0;
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  undefined4 uVar7;
  uint uVar8;
  float10 fVar9;
  undefined4 *_Dst;
#define afStack_11c GHIDRA_FARR(float, [5], 0x11c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define uStack_100 GHIDRA_FVAR(undefined4, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define uStack_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(char *)(param_2 + 0x12) = (char)param_1;
  piVar2 = (int *)FUN_0067dd70();
  iVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x1a856cf3);
  iVar3 = *(int *)(iVar3 + 4);
  if (iVar3 != 0) {
    memset(&uStack_104,0,0x100);
    iVar4 = (**(code **)(*(int *)this + 0x10))((void *)(this));
    iVar5 = (**(code **)(*(int *)this + 0x10))((void *)(this));
    fVar9 = QuadOneMinusSplit(iVar5);
    afStack_11c[4] = (float)fVar9;
    uStack_104 = *(undefined4 *)(iVar4 + 0x3fc);
    uStack_100 = *(undefined4 *)(iVar4 + 0x40c);
    uStack_fc = *(undefined4 *)(iVar4 + 0x41c);
    if (DAT_016ca5a4 != '\0') {
      afStack_11c[0] = (afStack_11c[4] - 0.5) * 2.0;
      fStack_108 = 0.0;
      pfVar6 = &fStack_108;
      if (0.0 <= afStack_11c[0]) {
        pfVar6 = afStack_11c;
      }
      afStack_11c[4] = *pfVar6;
    }
    uStack_f8 = 0;
    uStack_e8 = 0;
    fStack_f4 = *(float *)(iVar4 + 0x404) * *(float *)(iVar4 + 0x400) * 10.0;
    fStack_f0 = *(float *)(iVar4 + 0x414) * *(float *)(iVar4 + 0x410) * 10.0;
    fStack_ec = *(float *)(iVar4 + 0x424) * *(float *)(iVar4 + 0x420) * 10.0;
    uStack_e4 = *(undefined4 *)(iVar4 + 0x3cc);
    uStack_e0 = *(undefined4 *)(iVar4 + 0x3d0);
    uStack_dc = *(undefined4 *)(iVar4 + 0x3d4);
    uStack_d8 = *(undefined4 *)(iVar4 + 0x3d8);
    uStack_d4 = *(undefined4 *)(iVar4 + 0x3dc);
    uStack_d0 = *(undefined4 *)(iVar4 + 0x3e0);
    uStack_cc = *(undefined4 *)(iVar4 + 0x3e4);
    uStack_c8 = *(undefined4 *)(iVar4 + 1000);
    uStack_c4 = *(undefined4 *)(iVar4 + 0x3ec);
    uStack_c0 = *(undefined4 *)(iVar4 + 0x3f0);
    uStack_bc = *(undefined4 *)(iVar4 + 0x3f4);
    uStack_b8 = *(undefined4 *)(iVar4 + 0x3f8);
    afStack_11c[2] = 0.0;
    afStack_11c[1] = 0.0;
    afStack_11c[3] = 1.0;
    uStack_b0 = 0;
    uStack_b4 = 0;
    uStack_ac = 0x3f800000;
    fStack_a8 = afStack_11c[4];
    FUN_00777ae0(0x206,(int)&uStack_104,'\0');
    uVar8 = 1;
    piVar2 = &DAT_016f9650;
    do {
      if (*piVar2 == param_1) {
        DAT_016fa3a8 = DAT_016fa3a8 | uVar8;
        *piVar2 = 0;
      }
      piVar2 = piVar2 + 1;
      uVar8 = uVar8 << 1 | (uint)((int)uVar8 < 0);
    } while ((int)piVar2 < ((int)GIMG(0x16f9694)));
    SP_cViewer_SetRaster(&DAT_016c9f60,param_1);
    uVar7 = FUN_007c4fd0(&DAT_016c9f60);
    if ((char)uVar7 != '\0') {
      _Dst = (undefined4 *)0x0;
      cVar1 = (**(code **)(**(int **)((int)this + 0x928) + 8))((void *)(*(int *)((int)this + 0x928)), &stack0xfffffed0,0x1c,4);
      if (cVar1 != '\0') {
        memset(_Dst,0,0x70);
        if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x110) == 0) {
          *_Dst = 0xbf800000;
          _Dst[1] = 0xbf800000;
          _Dst[2] = 0;
          _Dst[7] = 0x3f800000;
          _Dst[8] = 0xbf800000;
          _Dst[9] = 0;
          _Dst[0xe] = 0xbf800000;
          _Dst[0xf] = 0x3f800000;
          _Dst[0x10] = 0;
          _Dst[0x15] = 0x3f800000;
          _Dst[0x16] = 0x3f800000;
          _Dst[0x17] = 0;
        }
        else {
          *_Dst = 0xbf840000;
          _Dst[1] = 0xbf780000;
          _Dst[2] = 0;
          _Dst[7] = 0x3f780000;
          _Dst[8] = 0xbf780000;
          _Dst[9] = 0;
          _Dst[0xe] = 0xbf840000;
          _Dst[0xf] = 0x3f840000;
          _Dst[0x10] = 0;
          _Dst[0x15] = 0x3f780000;
          _Dst[0x16] = 0x3f840000;
          _Dst[0x17] = 0;
        }
        iVar4 = param_1 * 0x30;
        _Dst[4] = *(undefined4 *)(&DAT_015b1220 + iVar4);
        _Dst[5] = *(undefined4 *)(&DAT_015b1224 + iVar4);
        _Dst[6] = *(undefined4 *)(&DAT_015b1228 + iVar4);
        _Dst[0xb] = *(undefined4 *)(&DAT_015b122c + iVar4);
        _Dst[0xc] = *(undefined4 *)(&DAT_015b1230 + iVar4);
        _Dst[0xd] = *(undefined4 *)(&DAT_015b1234 + iVar4);
        _Dst[0x12] = *(undefined4 *)(&DAT_015b1244 + iVar4);
        _Dst[0x13] = *(undefined4 *)(&DAT_015b1248 + iVar4);
        _Dst[0x14] = *(undefined4 *)(&DAT_015b124c + iVar4);
        _Dst[0x19] = *(undefined4 *)(&DAT_015b1238 + iVar4);
        _Dst[0x1a] = *(undefined4 *)(&DAT_015b123c + iVar4);
        _Dst[0x1b] = *(undefined4 *)(&DAT_015b1240 + iVar4);
        (**(code **)(**(int **)((int)this + 0x928) + 0xc))((void *)(*(int *)((int)this + 0x928)), iVar3,uStack_4);
        (**(code **)(**(int **)((int)this + 0x928) + 0x10))((void *)(*(int *)((int)this + 0x928)));
      }
      FUN_007c3c10();
    }
  }
  return;
}
#undef afStack_11c
#undef fStack_108
#undef uStack_104
#undef uStack_100
#undef uStack_fc
#undef uStack_f8
#undef fStack_f4
#undef fStack_f0
#undef fStack_ec
#undef uStack_e8
#undef uStack_e4
#undef uStack_e0
#undef uStack_dc
#undef uStack_d8
#undef uStack_d4
#undef uStack_d0
#undef uStack_cc
#undef uStack_c8
#undef uStack_c4
#undef uStack_c0
#undef uStack_bc
#undef uStack_b8
#undef uStack_b4
#undef uStack_b0
#undef uStack_ac
#undef fStack_a8
#undef uStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00f9df20 @ 0x00f9df20 (SporeApp(V2).c:1844742) [ci_lift, frame]
#undef DAT_016c9e8c
#undef DAT_016c9e90
#undef DAT_016c9e94
#undef _DAT_015b14c0
#undef _DAT_015b14c4
#define DAT_016c9e8c (*(float *)GIMG(0x16c9e8c))
#define DAT_016c9e90 (*(float *)GIMG(0x16c9e90))
#define DAT_016c9e94 (*(float *)GIMG(0x16c9e94))
#define _DAT_015b14c0 (*(undefined4 *)GIMG(0x15b14c0))
#define _DAT_015b14c4 (*(undefined4 *)GIMG(0x15b14c4))
void FUN_00f9df20_ghidra(void *this, void *param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if (DAT_016ca5a5 == '\0') {
    iVar1 = 0;
    do {
      FUN_00f9d9b0(this,iVar1,param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 6);
  }
  else {
    if (*(int *)((int)this + 0x920) == 6) {
      local_34 = DAT_016c9e8c;
      local_30 = DAT_016c9e90;
      local_38[1] = 0;
      local_2c = DAT_016c9e94;
      local_38[0] = 0;
      local_28 = 0x3f800000;
      FUN_0041cb40(local_24,&DAT_016c9f24);
      FUN_007c40f0(param_1,local_38);
      fVar2 = local_34 - *(float *)((int)this + 0x8ec);
      fVar3 = local_30 - *(float *)((int)this + 0x8f0);
      fVar4 = local_2c - *(float *)((int)this + 0x8f4);
      if ((_DAT_015b14c4 < SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4)) ||
         (_DAT_015b14c0 <
          ABS(SQRT(*(float *)((int)this + 0x8ec) * *(float *)((int)this + 0x8ec) +
                   *(float *)((int)this + 0x8f0) * *(float *)((int)this + 0x8f0) +
                   *(float *)((int)this + 0x8f4) * *(float *)((int)this + 0x8f4)) -
              SQRT(local_34 * local_34 + local_30 * local_30 + local_2c * local_2c)))) {
        *(undefined4 *)((int)this + 0x920) = 0xffffffff;
      }
      else {
        *(undefined4 *)((int)this + 0x920) = 0;
      }
      FUN_00537dc0((void *)((int)this + 0x8e8),local_38);
    }
    iVar1 = *(int *)((int)this + 0x920);
    if (iVar1 == -1) {
      *(undefined4 *)((int)this + 0x920) = 0;
      do {
        FUN_00f9d9b0(this,*(int *)((int)this + 0x920),param_2);
        *(int *)((int)this + 0x920) = *(int *)((int)this + 0x920) + 1;
      } while (*(int *)((int)this + 0x920) < 6);
    }
    else {
      *(int *)((int)this + 0x920) = iVar1 + 1;
      FUN_00f9d9b0(this,iVar1,param_2);
    }
  }
  FUN_00777ae0(0x206,0,'\0');
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016c9e8c
#undef DAT_016c9e90
#undef DAT_016c9e94
#undef _DAT_015b14c0
#undef _DAT_015b14c4
#define DAT_016c9e8c (*(undefined4 *)GIMG(0x16c9e8c))
#define DAT_016c9e90 (*(undefined4 *)GIMG(0x16c9e90))
#define DAT_016c9e94 (*(undefined4 *)GIMG(0x16c9e94))

// FUN_00f9e120 @ 0x00f9e120 (SporeApp(V2).c:1844808) [ci_lift, frame, vcall_this]
#undef DAT_016c9f54
#undef DAT_016c9f58
#define DAT_016c9f54 (*(int *)GIMG(0x16c9f54))
#define DAT_016c9f58 (*(int * *)GIMG(0x16c9f58))
void FUN_00f9e120_ghidra(void)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
  int iVar2;
#define auStack_50 GHIDRA_FARR(ushort, [2], 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
  
  FUN_0067dda0();
  piVar1 = (int *)FUN_0067dd60();
  iVar2 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
  uStack_38 = 0xf9e15c;
  FUN_00576650(&DAT_016c9f54,iVar2);
  piVar1 = (int *)FUN_0067dd60();
  uStack_38 = 0x15;
  uStack_3c = 0x1009;
  uStack_40 = 1;
  uStack_44 = 0x20;
  uStack_48 = 0x20;
  uStack_4c = DAT_015b11f0;
  auStack_50[0] = 0xff70;
  auStack_50[1] = 0x3090;
  iVar2 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
  FUN_00576650(&DAT_016c9f58,iVar2);
  SP_cViewer_Init(&DAT_016c9f60,'\x01');
  SetDepthRaster(&DAT_016c9f60,0);
  SP_cViewer_SetRaster(&DAT_016c9f60,*DAT_016c9f58);
  auStack_50[0] = 0;
  auStack_50[1] = 0;
  uStack_4c = 0;
  uStack_48 = 0x20;
  uStack_44 = 0x20;
  FUN_007c4a60(&DAT_016c9f60,auStack_50);
  return;
}
#undef auStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef DAT_016c9f54
#undef DAT_016c9f58
#define DAT_016c9f54 (*(undefined4 *)GIMG(0x16c9f54))
#define DAT_016c9f58 (*(undefined4 *)GIMG(0x16c9f58))

// FUN_00f9eda0 @ 0x00f9eda0 (SporeApp(V2).c:1845041) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00f9eda0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe8;
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_ESI;
  float10 fVar4;
  undefined4 *in_stack_ffffffe8;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar2 = FUN_00f48a70();
  FUN_00f67560(iVar2);
  FUN_00fbb1a0(*(undefined4 **)(param_1 + 0x20c));
  local_c[0] = 0.5;
  local_c[1] = 0.5;
  local_c[2] = 0.5;
  FUN_006a1110(*(int **)(param_1 + 0x28),0x3a23f98,local_c,unaff_ESI,in_stack_ffffffe8);
  fVar4 = FUN_00fbd8b0(*(undefined4 **)(param_1 + 0x20c),local_c[0]);
  local_14 = *(float *)(*(int *)(param_1 + 0x2c) + 0x50);
  local_10 = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x54);
  FUN_00fb9420(*(void **)(param_1 + 0x20c),local_c[0],(float)fVar4,&local_14);
  FUN_00f9a610(param_1);
  if ((((*(int **)(param_1 + 0x28) != (int *)0x0) &&
       (cVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x24))((void *)(*(int *)(param_1 + 0x28)), 0xd2f669ec,&stack0xffffffe8),
       cVar1 != '\0')) && (*(short *)((int)in_stack_ffffffe8 + 0x12) == 10)) &&
     (piVar3 = FUN_0041ea00(in_stack_ffffffe8), *piVar3 != 1)) {
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_00fbdee0(*(undefined4 **)(param_1 + 0x20c));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00f9f9f0 @ 0x00f9f9f0 (SporeApp(V2).c:1845645) [ci_lift, regvars, vcall_this]
void FUN_00f9f9f0_ghidra(int param_1)
{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *this;
  undefined4 uVar5;
  int *piVar6;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int *piVar7;
  undefined4 unaff_ESI;
  int *this_00;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  piVar2 = (int *)FUN_0067ddd0();
  uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x34);
  uVar1 = *(uint *)(*(int *)(param_1 + 0x2c) + 0x38);
  FUN_00fb9aa0(*(int *)(param_1 + 0x20c));
  iVar8 = *(int *)(*(int *)(param_1 + 0x2c) + 8);
  piVar7 = (int *)0x0;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Terrain/Sphere/cTerrainEffectSurfaceHeight",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = &PTR_FUN_013ef094;
    puVar3[2] = 0;
    puVar3[3] = uVar5;
    *puVar3 = &PTR_FUN_014908f8;
    puVar3[1] = &PTR_LAB_014908f4;
    puVar3[4] = uVar1;
    puVar3[5] = uVar1 ^ 0x80000000;
    puVar3[6] = iVar8;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
  }
  (**(code **)(*piVar2 + 0x78))((void *)(piVar2));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Terrain/Sphere/cTerrainEffectSurfaceHeight",0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = &PTR_FUN_013ef094;
    puVar4[2] = 0;
    puVar4[3] = unaff_ESI;
    puVar4[4] = unaff_EBP;
    *puVar4 = &PTR_FUN_014908f8;
    puVar4[1] = &PTR_LAB_014908f4;
    puVar4[5] = unaff_EBX;
    puVar4[6] = iVar8;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
  }
  fVar11 = 0.0;
  (**(code **)(*piVar2 + 0x78))((void *)(piVar2), 0x2e892929,0,puVar4);
  this = (void *)DoAllocateBuckets_e68c90(0x20,"Terrain/Sphere/cTerrainEffectSurfaceHeightAndNormal",0);
  if (this == (void *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00f9b0f0(this,0,puVar3,(uint)puVar3 ^ 0x80000000,iVar8,unaff_EBP);
  }
  fVar10 = 0.0;
  (**(code **)(*piVar2 + 0x78))((void *)(piVar2), 0x2e89292b,0,uVar5);
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Terrain/Sphere/cTerrainEffectSurfaceSphere",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[2] = 0;
    *puVar3 = &PTR_FUN_01490974;
    puVar3[1] = &PTR_LAB_01455a50;
    puVar3[3] = fVar11 + 6.2373495e-11;
  }
  fVar9 = 0.0;
  (**(code **)(*piVar2 + 0x78))((void *)(piVar2), 0x2e89292a,0,puVar3);
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Terrain/Sphere/cTerrainEffectSurfaceSphere",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[2] = 0;
    *puVar3 = &PTR_FUN_01490974;
    puVar3[1] = &PTR_LAB_01455a50;
    puVar3[3] = fVar11 + fVar10;
  }
  (**(code **)(*piVar2 + 0x78))((void *)(piVar2), 0x3598109,0,puVar3);
  puVar3 = (undefined4 *)
           DoAllocateBuckets_e68c90(0x10,"Terrain/Sphere/cTerrainEffectSurfaceDoubleSidedSphere",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[2] = 0;
    *puVar3 = &PTR_FUN_014908c0;
    puVar3[1] = &PTR_LAB_01455a50;
    puVar3[3] = fVar10 + fVar9;
  }
  (**(code **)(*piVar2 + 0x78))((void *)(piVar2), 0x4fe7337,0,puVar3);
  piVar6 = (int *)FUN_0067dd10();
  piVar6 = (int *)(**(code **)(*piVar6 + 0x50))((void *)(piVar6));
  iVar8 = *(int *)(param_1 + 0x2c);
  (**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
  FUN_00f717b0(iVar8);
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), *(undefined4 *)(param_1 + 0x924),0xffffffff);
  puVar3 = (undefined4 *)
           DoAllocateBuckets_e68c90(0xb8,"Terrain/Sphere/cSurfaceDecalManager/DecalTypeFastTerrain",0);
  if (puVar3 != (undefined4 *)0x0) {
    piVar7 = (int *)FUN_00a80ee0(puVar3);
  }
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 8))((void *)(piVar7));
  }
  (**(code **)*piVar7)((void *)(piVar7));
  iVar8 = 0x2e892928;
  piVar6 = (int *)(**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x2e892928,0,0);
  FUN_00a81310(piVar7,piVar6,iVar8);
  piVar6 = (int *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  FUN_00a80200(piVar7,piVar6);
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), piVar7,6);
  puVar3 = (undefined4 *)
           DoAllocateBuckets_e68c90(0xb8,"Terrain/Sphere/cSurfaceDecalManager/DecalTypeFastAndWaterTerrain",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_00a80ee0(puVar3);
  }
  if (piVar6 != piVar7) {
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
    }
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7));
    piVar7 = piVar6;
  }
  (**(code **)*piVar7)((void *)(piVar7));
  iVar8 = 0x2e892929;
  piVar6 = (int *)(**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x2e892929,0,0);
  FUN_00a81310(piVar7,piVar6,iVar8);
  piVar6 = (int *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  FUN_00a80200(piVar7,piVar6);
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), piVar7,7);
  puVar3 = (undefined4 *)
           DoAllocateBuckets_e68c90(0xb8,"Terrain/Sphere/cSurfaceDecalManager/DecalTypeFastWater",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_00a80ee0(puVar3);
  }
  this_00 = piVar7;
  if (piVar6 != piVar7) {
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
    }
    this_00 = piVar6;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0xc))((void *)(piVar7));
    }
  }
  (**(code **)*this_00)((void *)(this_00));
  iVar8 = 0x2e89292a;
  piVar7 = (int *)(**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x2e89292a,0,0);
  FUN_00a81310(this_00,piVar7,iVar8);
  piVar7 = (int *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  FUN_00a80200(this_00,piVar7);
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), this_00,8);
  AssignByKey(DAT_016c9f50,(int *)(param_1 + 0xc));
  *(undefined1 *)(param_1 + 0x111) = 1;
                    // WARNING: Could not recover jumptable at 0x00f9fe69. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*this_00 + 0xc))((void *)(this_00));
  return;
}

// FUN_00f9fe70 @ 0x00f9fe70 (SporeApp(V2).c:1845830) [ci_lift]
void FUN_00f9fe70_ghidra(void *this, undefined4 param_1)
{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  
  pfVar2 = (float *)((int)this + 0x49c);
  iVar3 = 0;
  do {
    if ((pfVar2[-2] != *pfVar2) && (pfVar2[-1] != pfVar2[1])) {
      uVar1 = FUN_00f98290(this,iVar3,pfVar2 + -2,0,param_1);
      if ((char)uVar1 == '\0') {
        return;
      }
      pfVar2[-2] = 0.0;
      pfVar2[-1] = 0.0;
      *pfVar2 = 0.0;
      pfVar2[1] = 0.0;
      FUN_00f9c0d0(this,iVar3);
      *(undefined1 *)((int)this + 0x4f4) = 1;
    }
    iVar3 = iVar3 + 1;
    pfVar2 = pfVar2 + 4;
  } while (iVar3 < 6);
  return;
}

// FUN_00fa01e0 @ 0x00fa01e0 (SporeApp(V2).c:1846025) [frame]
void FUN_00fa01e0(int param_1, undefined4 param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x118);
  float *pfVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float fVar7;
  char *pcVar8;
  undefined4 uVar9;
  float fVar10;
  undefined1 *puVar11;
  char cVar12;
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(int, 0x104)
#define local_100 GHIDRA_FVAR(undefined1, 0x100)
#define local_ff GHIDRA_FVAR(undefined1, 0xff)
#define local_fe GHIDRA_FVAR(undefined1, 0xfe)
#define local_fc GHIDRA_FVAR(undefined4, 0xfc)
#define local_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define local_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_8c GHIDRA_FARR(float, [4], 0x8c)
#define local_7c GHIDRA_FARR(char, [4], 0x7c)
#define local_78 GHIDRA_FARR(undefined4, [17], 0x78)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
  
  memset(&local_104,0,0x78);
  FUN_00576650(&local_104,param_3);
  local_100 = param_3 == 0;
  local_fc = 0x3f800000;
  local_e8 = param_2;
  local_ff = 0;
  local_fe = 0;
  local_f8 = 0;
  local_c8 = 0;
  memset(local_7c,0,0x7c);
  puVar4 = &DAT_01490418;
  puVar6 = local_78;
  for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  fVar7 = *(float *)(param_1 + 0x10);
  local_7c[0] = '\0';
  local_7c[1] = 0;
  local_34 = 0;
  local_28 = 0;
  pfVar1 = FUN_00472b80(local_8c,(float *)(param_1 + 0x14),0.0);
  local_114 = *pfVar1;
  cVar12 = '\0';
  puVar11 = (undefined1 *)0x0;
  fVar10 = 0.0;
  local_110 = pfVar1[1];
  uVar9 = 0;
  local_10c = pfVar1[2];
  local_108 = pfVar1[3];
  pcVar8 = local_7c;
  piVar2 = &local_104;
  pfVar1 = &local_114;
  pfVar5 = (float *)(param_1 + 4);
  FUN_00f48a70();
  FUN_00f6c940(pfVar5,pfVar1,fVar7,piVar2,pcVar8,param_4,uVar9,fVar10,puVar11,cVar12);
  if (local_104 != 0) {
    piVar2 = (int *)(local_104 + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar3 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar3 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  return;
}
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_ff
#undef local_fe
#undef local_fc
#undef local_f8
#undef local_e8
#undef local_c8
#undef local_8c
#undef local_7c
#undef local_78
#undef local_34
#undef local_28

// FUN_00fa0560 @ 0x00fa0560 (SporeApp(V2).c:1846232) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00fa0560_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined1, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)((int)this + 0x8a0) != 0) {
    piVar3 = (int *)DoAllocateBuckets_e68c90(0x40,"Terrain/Sphere/kMessageTerrainGeometryChange",0);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3[0xc] = 0;
      *piVar3 = (int)&PTR_FUN_013eb90c;
      LOCK();
      piVar3[1] = 0;
      UNLOCK();
      *piVar3 = (int)&PTR_FUN_013eb844;
      piVar3[0xe] = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3[0xc] = (int)&WORD_0182c582;
    piVar3[2] = param_1;
    piVar3[4] = param_2;
    local_2c = 1;
    local_28 = 0;
    local_20 = 0;
    local_1c = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_24 = 0;
    local_18 = 0x3d5bf9a;
    local_14 = piVar3;
    FUN_00f99f20(*(void **)((int)this + 0x8a0),this,param_2,param_1,
                 (undefined4 *)((int)this + 0x898));
    piVar1 = *(int **)((int)this + 0x8a0);
    piVar4 = (int *)SP_Renderer();
    iVar2 = *piVar4;
    uVar5 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), 0,&local_2c);
    uVar5 = (**(code **)(iVar2 + 0x78))(uVar5);
    *(undefined4 *)((int)this + 0x8a4) = uVar5;
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  return;
}
#undef local_2c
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

// GenerateImpostor @ 0x00fa1650 (SporeApp(V2).c:1846724) [ci_lift, frame, regvars, vcall_this]
void GenerateImpostor_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 unaff_EDI;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (*(int *)((int)this + 0x89c) == -1) {
    piVar1 = (int *)FUN_0067dda0();
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1), &local_30,0x80,0x80,0x15,1,0xffffffff,0);
    *(undefined4 *)((int)this + 0x898) = *puVar2;
    *(undefined4 *)((int)this + 0x89c) = puVar2[1];
    piVar1 = (int *)FUN_0067dda0();
    (**(code **)(*piVar1 + 0x48))
              ((void *)(piVar1), *(undefined4 *)((int)this + 0x898),*(undefined4 *)((int)this + 0x89c),
               "TerrainSphereImpostorBuffer");
    if (*(int *)((int)this + 0x89c) == -1) {
      return;
    }
  }
  local_30 = *(undefined4 *)((int)this + 0x18);
  *(undefined4 *)((int)this + 0x8a8) = param_1;
  local_1c = *(uint *)((int)this + 0x20);
  local_28 = local_1c & 0xe6ff28ff | 0x6002800;
  uVar6 = local_1c & 0xe0ff28ff;
  uVar4 = local_1c & 0xe4ff28ff;
  uVar5 = local_1c & 0xe5ff28ff;
  uStack_20 = 0x2f4e681c;
  uStack_14 = 0x2f4e681c;
  local_8 = 0x2f4e681c;
  uStack_2c = 0x2f4e681c;
  uStack_24 = local_30;
  uStack_18 = local_30;
  local_10 = local_1c;
  uStack_c = local_30;
  local_4 = local_1c;
  piVar1 = (int *)FUN_0067dd60();
  uVar9 = 0x1008;
  iVar3 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), uStack_24,uVar6 | 0x2800,0x80,0x80,1,0x1008,0x15,0);
  FUN_00576650((void *)((int)this + 0x884),iVar3);
  piVar1 = (int *)FUN_0067dd60();
  iVar3 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), unaff_EDI,uVar4 | 0x4002800,0x80,0x80,1,0x1008,0x15,0);
  FUN_00576650((void *)((int)this + 0x888),iVar3);
  piVar1 = (int *)FUN_0067dd60();
  uVar8 = 0x15;
  uVar7 = 1;
  iVar3 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), uVar9,uVar5 | 0x5002800,0x80,0x80,1,0x1008,0x15,0);
  FUN_00576650((void *)((int)this + 0x88c),iVar3);
  piVar1 = (int *)FUN_0067dd60();
  iVar3 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), uVar7,uVar8,0x20,0x20,1,0x1008,0x15,0);
  FUN_00576650((void *)((int)this + 0x890),iVar3);
  FUN_00fa0560(this,0,0);
  return;
}
#undef local_30
#undef uStack_2c
#undef local_28
#undef uStack_24
#undef uStack_20
#undef local_1c
#undef uStack_18
#undef uStack_14
#undef local_10
#undef uStack_c
#undef local_8
#undef local_4

// FUN_00fa23a0 @ 0x00fa23a0 (SporeApp(V2).c:1847250)
undefined4 * FUN_00fa23a0(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xa50,"Terrain/Sphere/cTerrainSphere",0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00fa1bc0(puVar1);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_00fa2920 @ 0x00fa2920 (SporeApp(V2).c:1847555)
undefined4 * FUN_00fa2920(void *this, int param_1, ushort *param_2, undefined4 param_3, int param_4)
{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_00fa27d0(this,param_4);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(300,"Terrain/Sphere/cTerrainSphereDecal",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_00fad730(puVar2);
  }
  puVar2[1] = puVar2[1] + 1;
  FUN_00faec70(puVar2,param_4 << 0x18 | uVar1,param_1,this,param_2,param_3,'\x01');
  *(undefined4 **)(*(int *)((int)this + param_4 * 0x14 + 0x218) + uVar1 * 4) = puVar2;
  return puVar2;
}

// FUN_00fa2a20 @ 0x00fa2a20 (SporeApp(V2).c:1847608) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef _DAT_015b14d0
#undef _DAT_015b14e0
#undef _DAT_016ca5a8
#define _DAT_015b14d0 (*(undefined4 *)GIMG(0x15b14d0))
#define _DAT_015b14e0 (*(undefined4 *)GIMG(0x15b14e0))
#define _DAT_016ca5a8 (*(undefined4 *)GIMG(0x16ca5a8))
void FUN_00fa2a20_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x290);
  float param_1 = (float)param_1_;
  extern uint LAB_00fa3150();
  undefined4 stack0xfffffd88;
  undefined4 stack0xfffffd8c;
  undefined4 stack0xfffffda4;
  float fVar1;
  int *piVar2;
  byte bVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  char cVar6;
  ushort uVar7;
  int *piVar8;
  uint uVar9;
  char *pcVar10;
  uint *puVar11;
  int *piVar12;
  int iVar13;
  uint *unaff_EBP;
  int iVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
#define apuStack_290 GHIDRA_FARR(uint *, [3], 0x290)
#define ppiStack_284 GHIDRA_FVAR(int **, 0x284)
#define uStack_26c GHIDRA_FVAR(uint, 0x26c)
#define piStack_268 GHIDRA_FVAR(int *, 0x268)
#define piStack_254 GHIDRA_FVAR(int *, 0x254)
#define fStack_250 GHIDRA_FVAR(float, 0x250)
#define uStack_24c GHIDRA_FVAR(undefined4, 0x24c)
#define fStack_248 GHIDRA_FVAR(float, 0x248)
#define iStack_244 GHIDRA_FVAR(int, 0x244)
#define local_240 GHIDRA_FVAR(float, 0x240)
#define fStack_23c GHIDRA_FVAR(float, 0x23c)
#define fStack_238 GHIDRA_FVAR(float, 0x238)
#define fStack_234 GHIDRA_FVAR(float, 0x234)
#define fStack_230 GHIDRA_FVAR(float, 0x230)
#define fStack_22c GHIDRA_FVAR(float, 0x22c)
#define fStack_228 GHIDRA_FVAR(float, 0x228)
#define apiStack_224 GHIDRA_FARR(int *, [2], 0x224)
#define fStack_21c GHIDRA_FVAR(float, 0x21c)
#define fStack_218 GHIDRA_FVAR(float, 0x218)
#define fStack_214 GHIDRA_FVAR(float, 0x214)
#define fStack_210 GHIDRA_FVAR(float, 0x210)
#define fStack_20c GHIDRA_FVAR(float, 0x20c)
#define fStack_208 GHIDRA_FVAR(float, 0x208)
#define fStack_204 GHIDRA_FVAR(float, 0x204)
#define fStack_200 GHIDRA_FVAR(float, 0x200)
#define fStack_1fc GHIDRA_FVAR(float, 0x1fc)
#define fStack_1f8 GHIDRA_FVAR(float, 0x1f8)
#define puStack_1f4 GHIDRA_FVAR(undefined4 *, 0x1f4)
#define fStack_1f0 GHIDRA_FVAR(float, 0x1f0)
#define fStack_1ec GHIDRA_FVAR(float, 0x1ec)
#define fStack_1e8 GHIDRA_FVAR(float, 0x1e8)
#define puStack_1e4 GHIDRA_FVAR(undefined4 *, 0x1e4)
#define fStack_1e0 GHIDRA_FVAR(float, 0x1e0)
#define fStack_1dc GHIDRA_FVAR(float, 0x1dc)
#define fStack_1d8 GHIDRA_FVAR(float, 0x1d8)
#define pcStack_1d4 GHIDRA_FVAR(char *, 0x1d4)
#define fStack_1d0 GHIDRA_FVAR(float, 0x1d0)
#define fStack_1cc GHIDRA_FVAR(float, 0x1cc)
#define puStack_1c8 GHIDRA_FVAR(undefined4 *, 0x1c8)
#define iStack_1b8 GHIDRA_FVAR(int, 0x1b8)
#define uStack_1b4 GHIDRA_FVAR(undefined4, 0x1b4)
#define uStack_1b0 GHIDRA_FVAR(undefined4, 0x1b0)
#define uStack_1ac GHIDRA_FVAR(undefined4, 0x1ac)
#define piStack_1a8 GHIDRA_FVAR(int *, 0x1a8)
#define puStack_1a4 GHIDRA_FVAR(uint *, 0x1a4)
#define fStack_1a0 GHIDRA_FVAR(float, 0x1a0)
#define fStack_19c GHIDRA_FVAR(float, 0x19c)
#define iStack_18c GHIDRA_FVAR(int, 0x18c)
#define iStack_188 GHIDRA_FVAR(int, 0x188)
#define puStack_180 GHIDRA_FVAR(undefined1 *, 0x180)
#define puStack_17c GHIDRA_FVAR(undefined1 *, 0x17c)
#define puStack_178 GHIDRA_FVAR(undefined4 *, 0x178)
#define puStack_170 GHIDRA_FVAR(undefined1 *, 0x170)
#define auStack_168 GHIDRA_FARR(undefined1, [64], 0x168)
#define auStack_128 GHIDRA_FARR(undefined4, [3], 0x128)
#define auStack_11c GHIDRA_FARR(undefined4, [3], 0x11c)
#define auStack_110 GHIDRA_FARR(undefined4, [3], 0x110)
#define afStack_104 GHIDRA_FARR(float, [3], 0x104)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define auStack_ec GHIDRA_FARR(undefined1, [4], 0xec)
#define piStack_e8 GHIDRA_FVAR(int *, 0xe8)
#define piStack_e4 GHIDRA_FVAR(int *, 0xe4)
#define piStack_e0 GHIDRA_FVAR(int *, 0xe0)
#define piStack_dc GHIDRA_FVAR(int *, 0xdc)
#define puStack_d8 GHIDRA_FVAR(undefined1 *, 0xd8)
#define piStack_d0 GHIDRA_FVAR(int *, 0xd0)
#define aiStack_c8 GHIDRA_FARR(int, [40], 0xc8)
#define auStack_28 GHIDRA_FARR(undefined1, [4], 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define auStack_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  piStack_268 = (int *)0xfa2a35;
  local_240 = param_1;
  piVar8 = (int *)SP_ModelManager();
  piStack_268 = (int *)GIMG(0x1490e4c);
  uStack_26c = 0xb77980e9;
  uVar9 = (**(code **)(*piVar8 + 0x28))((void *)(piVar8));
  FUN_007c3d30(pvStack_4,auStack_110,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
  iVar13 = *(int *)((int)param_1 + 0x2c);
  fStack_21c = (*(float *)(iVar13 + 0x40) + *(float *)(iVar13 + 0x3c)) * *(float *)(iVar13 + 0x38) +
               *(float *)(iVar13 + 0x34);
  uStack_1b4 = 0;
  uStack_1b0 = 0;
  uStack_1ac = 0;
  piStack_1a8 = (int *)0x0;
  puStack_1a4 = (uint *)0x0;
  fStack_1a0 = (float)((uint)fStack_1a0 & 0xffff0000);
  FUN_006ffe00((void *)((int)param_1 + 0x92c),(int)pvStack_4 + 0xc0);
  FUN_007c3d30(pvStack_4,&fStack_234,auStack_11c,auStack_128,afStack_104);
  piStack_e0 = aiStack_c8;
  puStack_d8 = auStack_8;
  fStack_1cc = 1.0 / SQRT(fStack_234 * fStack_234 +
                          fStack_230 * fStack_230 + fStack_22c * fStack_22c + 1e-08);
  pcStack_1d4 = (char *)ghidra_f2p((fStack_1cc * fStack_234));
  fStack_1d0 = fStack_230 * fStack_1cc;
  fStack_1cc = fStack_1cc * fStack_22c;
  puStack_180 = auStack_168;
  puStack_178 = auStack_128;
  puStack_17c = puStack_180;
  puStack_170 = puStack_180;
  piStack_dc = piStack_e0;
  piStack_d0 = piStack_e0;
  FUN_00c77b60(&puStack_180,0x400);
  iStack_1b8 = *(int *)((int)param_1 + 0x8b4) - *(int *)((int)param_1 + 0x8b0) >> 3;
  piStack_254 = (int *)0x0;
  bVar3 = (byte)uVar9;
  if (0 < iStack_1b8) {
    do {
      piVar8 = *(int **)(*(int *)((int)param_1 + 0x8b0) + (int)piStack_254 * 8);
      if ((piVar8 != (int *)0x0) &&
         (cVar6 = (**(code **)(*piVar8 + 0x138))((void *)(piVar8)), puVar5 = puStack_17c, puVar4 = puStack_180,
         cVar6 != '\0')) {
        fStack_250 = *(float *)(*(int *)((int)fStack_248 + 0x8b0) + 4 + (int)piStack_254 * 8);
        memcpy(puStack_180,puStack_17c,0);
        puStack_17c = puStack_17c + ((int)puVar5 - (int)puVar4 >> 2) * -4;
        (**(code **)(*piVar8 + 0x40))((void *)(piVar8));
        iStack_244 = 0;
        fStack_1d0 = (float)(iStack_188 - iStack_18c >> 2);
        if (0 < (int)fStack_1d0) {
          do {
            fVar1 = *(float *)(iStack_18c + iStack_244 * 4);
            piVar12 = piStack_e8;
            if ((*(uint *)((int)fVar1 + 4) >> 0xe & 1) != 0) {
              if (*(int **)((int)fVar1 + 0x90) != (int *)0x0) {
                ppiStack_284 = (int **)0xfa2ccc;
                cVar6 = (**(code **)(**(int **)((int)fVar1 + 0x90) + 0x24))((void *)(*(int *)((int)fVar1 + 0x90)));
                if ((cVar6 != '\0') && (*(short *)(pcStack_1d4 + 0x12) == 1)) {
                  pcVar10 = pcStack_1d4;
                  if ((pcStack_1d4[0x10] & 0x30U) != 0) {
                    pcVar10 = *(char **)pcStack_1d4;
                  }
                  piVar12 = piStack_e8;
                  if (*pcVar10 != '\0') goto LAB_00fa340b;
                }
              }
              piVar2 = piStack_254;
              uVar7 = *(ushort *)((int)fVar1 + 8) & 2;
              fVar16 = *(float *)((int)fVar1 + 0x70);
              fVar19 = *(float *)((int)fVar1 + 0x74);
              fVar20 = *(float *)((int)fVar1 + 0x78);
              fVar17 = fVar16;
              fVar18 = fVar19;
              if (uVar7 != 0) {
                fVar17 = *(float *)((int)fVar1 + 0x34) * fVar20 +
                         *(float *)((int)fVar1 + 0x28) * fVar19 +
                         fVar16 * *(float *)((int)fVar1 + 0x1c);
                fVar18 = *(float *)((int)fVar1 + 0x38) * fVar20 +
                         *(float *)((int)fVar1 + 0x2c) * fVar19 +
                         *(float *)((int)fVar1 + 0x20) * fVar16;
                fVar20 = *(float *)((int)fVar1 + 0x3c) * fVar20 +
                         *(float *)((int)fVar1 + 0x30) * fVar19 +
                         *(float *)((int)fVar1 + 0x24) * fVar16;
              }
              fVar16 = *(float *)((int)fVar1 + 0x18);
              afStack_104[0] = fVar17 * fVar16 + *(float *)((int)fVar1 + 0xc);
              fVar19 = *(float *)((int)fVar1 + 0x84);
              fStack_208 = *(float *)((int)fVar1 + 0x10) + fVar18 * fVar16;
              fVar17 = *(float *)((int)fVar1 + 0x7c);
              fStack_204 = *(float *)((int)fVar1 + 0x14) + fVar20 * fVar16;
              fVar16 = *(float *)((int)fVar1 + 0x80);
              fVar20 = fVar17;
              fVar18 = fVar16;
              if (uVar7 != 0) {
                fVar20 = *(float *)((int)fVar1 + 0x34) * fVar19 +
                         *(float *)((int)fVar1 + 0x28) * fVar16 +
                         fVar17 * *(float *)((int)fVar1 + 0x1c);
                fVar18 = *(float *)((int)fVar1 + 0x38) * fVar19 +
                         *(float *)((int)fVar1 + 0x2c) * fVar16 +
                         *(float *)((int)fVar1 + 0x20) * fVar17;
                fVar19 = *(float *)((int)fVar1 + 0x3c) * fVar19 +
                         *(float *)((int)fVar1 + 0x30) * fVar16 +
                         *(float *)((int)fVar1 + 0x24) * fVar17;
                fStack_f8 = fVar20;
              }
              fVar16 = *(float *)((int)fVar1 + 0x18);
              fStack_1ec = (*(float *)((int)fVar1 + 0x10) + fVar18 * fVar16 + fStack_208) * 0.5;
              fStack_1f0 = (fVar20 * fVar16 + *(float *)((int)fVar1 + 0xc) + afStack_104[0]) * 0.5;
              fStack_1e8 = (*(float *)((int)fVar1 + 0x14) + fVar19 * fVar16 + fStack_204) * 0.5;
              fStack_20c = fStack_1f0 - afStack_104[0];
              fStack_208 = fStack_1ec - fStack_208;
              fStack_204 = fStack_1e8 - fStack_204;
              fStack_1f8 = fStack_238 - fStack_1e8;
              fStack_1fc = fStack_23c - fStack_1ec;
              fStack_200 = local_240 - fStack_1f0;
              fVar16 = SQRT(fStack_20c * fStack_20c +
                            fStack_208 * fStack_208 + fStack_204 * fStack_204);
              fStack_248 = 1.0 / SQRT(fStack_200 * fStack_200 +
                                      fStack_1fc * fStack_1fc + fStack_1f8 * fStack_1f8 + 1e-08);
              fStack_1f0 = fStack_248 * fStack_200 * fVar16 + fStack_1f0;
              fStack_1ec = fStack_248 * fStack_1fc * fVar16 + fStack_1ec;
              fStack_1e8 = fStack_248 * fStack_1f8 * fVar16 + fStack_1e8;
              fVar16 = 1.0 / SQRT(fStack_1f0 * fStack_1f0 +
                                  fStack_1ec * fStack_1ec + fStack_1e8 * fStack_1e8 + 1e-08);
              fVar19 = (SQRT(local_240 * local_240 +
                             fStack_23c * fStack_23c + fStack_238 * fStack_238) -
                       *(float *)(piStack_254[0xb] + 0x34)) / _DAT_015b14e0;
              if (fVar19 <= 1.0) {
                if (fVar19 < 0.0) {
                  fVar19 = 0.0;
                }
              }
              else {
                fVar19 = 1.0;
              }
              if (((DAT_015b14d8 - DAT_015b14dc) * (1.0 - fVar19) + DAT_015b14dc <=
                   fVar16 * fStack_1e8 * fStack_1d8 + fVar16 * fStack_1ec * fStack_1dc +
                   fVar16 * fStack_1f0 * fStack_1e0) || (piVar12 = piStack_e8, DAT_016ca5ae != '\0')
                 ) {
                if (*(int **)((int)fVar1 + 0x90) == (int *)0x0) {
LAB_00fa31a2: ;
                  fVar19 = 0.0;
                  fVar20 = 0.0;
                  fVar16 = (*(float *)((int)fVar1 + 0x78) + *(float *)((int)fVar1 + 0x84)) * 0.5 -
                           (*(float *)((int)fVar1 + 0x84) - *(float *)((int)fVar1 + 0x78));
                  if ((*(byte *)((int)fVar1 + 8) & 2) != 0) {
                    fVar19 = (*(float *)((int)fVar1 + 0x28) + *(float *)((int)fVar1 + 0x1c)) * 0.0 +
                             *(float *)((int)fVar1 + 0x34) * fVar16;
                    fVar20 = (*(float *)((int)fVar1 + 0x2c) + *(float *)((int)fVar1 + 0x20)) * 0.0 +
                             *(float *)((int)fVar1 + 0x38) * fVar16;
                    fVar16 = (*(float *)((int)fVar1 + 0x30) + *(float *)((int)fVar1 + 0x24)) * 0.0 +
                             *(float *)((int)fVar1 + 0x3c) * fVar16;
                  }
                  fVar17 = *(float *)((int)fVar1 + 0x18);
                  fStack_234 = fVar19 * fVar17 + *(float *)((int)fVar1 + 0xc);
                  fStack_230 = *(float *)((int)fVar1 + 0x10) + fVar20 * fVar17;
                  fStack_22c = *(float *)((int)fVar1 + 0x14) + fVar16 * fVar17;
                  if (DAT_016ca5ad != '\0') {
                    fStack_234 = *(float *)((int)fVar1 + 0xc);
                    fStack_230 = *(float *)((int)fVar1 + 0x10);
                    fStack_22c = *(float *)((int)fVar1 + 0x14);
                    fStack_218 = fStack_234;
                    fStack_214 = fStack_230;
                    fStack_210 = fStack_22c;
                  }
                  fStack_248 = SQRT(fStack_234 * fStack_234 +
                                    fStack_230 * fStack_230 + fStack_22c * fStack_22c);
                  fVar15 = FUN_00f927c0(piVar2[0xb],(float *)((int)fVar1 + 0xc));
                  fVar16 = (float)((float10)fStack_228 - fVar15);
                  if ((float10)fStack_228 - fVar15 < (float10)0) {
                    fVar16 = 0.0;
                  }
                  fVar16 = (fVar16 - DAT_015b14d4) / (DAT_015b14d4 - _DAT_015b14d0);
                  fStack_1cc = 1.0;
                  fStack_19c = 0.0;
                  if (0.0 <= fVar16) {
                    fStack_19c = fVar16;
                  }
                  if (1.0 <= fStack_19c) {
                    fStack_19c = 1.0;
                  }
                  fVar16 = 0.0;
                  if (DAT_016ca5ac == '\0') {
                    fVar16 = DAT_015b14cc * fStack_19c + _DAT_016ca5a8;
                  }
                  if ((fVar16 + fStack_248 < fStack_228) ||
                     (piVar12 = piStack_e8, DAT_016ca5a6 != '\0')) {
                    if (*(int **)((int)fVar1 + 0x90) != (int *)0x0) {
                      ppiStack_284 = (int **)0xfa3399;
                      cVar6 = (**(code **)(**(int **)((int)fVar1 + 0x90) + 0x24))((void *)(*(int *)((int)fVar1 + 0x90)));
                      if (((cVar6 != '\0') && (*(short *)((int)puStack_1f4 + 0x12) == 1)) &&
                         (pcVar10 = (char *)FUN_0041e920(puStack_1f4), *pcVar10 != '\0')) {
                        apiStack_224[0] = piVar8;
                        fStack_21c = fVar1;
                        if (piStack_e8 < piStack_e4) goto LAB_00fa3150;
                        ppiStack_284 = (int **)0xfa33ed;
                        FUN_00eeee80(auStack_ec,piStack_e8,apiStack_224);
                        piVar12 = piStack_e8;
                        goto LAB_00fa340b;
                      }
                    }
                    piVar12 = piStack_e8;
                    if (uVar9 < 0x40) {
                      puVar11 = (uint *)((int)fVar1 + 0x44 + (uVar9 >> 5) * 4);
                      goto LAB_00fa33fd;
                    }
                  }
                }
                else {
                  ppiStack_284 = (int **)0xfa30bb;
                  cVar6 = (**(code **)(**(int **)((int)fVar1 + 0x90) + 0x24))((void *)(*(int *)((int)fVar1 + 0x90)));
                  if (((cVar6 == '\0') || (*(short *)((int)puStack_1e4 + 0x12) != 1)) ||
                     (pcVar10 = (char *)FUN_0041e920(puStack_1e4), *pcVar10 == '\0'))
                  goto LAB_00fa31a2;
                  if (*(int **)((int)fVar1 + 0x90) != (int *)0x0) {
                    ppiStack_284 = (int **)0xfa3105;
                    cVar6 = (**(code **)(**(int **)((int)fVar1 + 0x90) + 0x24))((void *)(*(int *)((int)fVar1 + 0x90)));
                    if (((cVar6 == '\0') || (*(short *)((int)puStack_1c8 + 0x12) != 1)) ||
                       (pcVar10 = (char *)FUN_0041e920(puStack_1c8), *pcVar10 == '\0'))
                    goto LAB_00fa318b;
                    piStack_1a8 = piVar8;
                    puStack_1a4 = unaff_EBP;
                    fStack_1a0 = fVar1;
                    if (piStack_e4 <= piStack_e8) {
                      ppiStack_284 = (int **)0xfa3186;
                      FUN_00eeee80(auStack_ec,piStack_e8,&piStack_1a8);
                      piVar12 = piStack_e8;
                      goto LAB_00fa340b;
                    }
LAB_00fa3150: ;
                    piVar12 = piStack_e8 + 3;
                    if (piStack_e8 != (int *)0x0) {
                      *piStack_e8 = (int)piVar8;
                      piStack_e8[1] = (int)unaff_EBP;
                      piStack_e8[2] = (int)fVar1;
                    }
                    goto LAB_00fa340b;
                  }
LAB_00fa318b: ;
                  piVar12 = piStack_e8;
                  if (0x3f < uVar9) goto LAB_00fa340b;
                  puVar11 = (uint *)((int)fVar1 + 0x44 + (uVar9 >> 5) * 4);
LAB_00fa33fd: ;
                  *puVar11 = *puVar11 | 1 << (bVar3 & 0x1f);
                  piVar12 = piStack_e8;
                }
              }
            }
LAB_00fa340b: ;
            piStack_e8 = piVar12;
            iStack_244 = iStack_244 + 1;
          } while (iStack_244 < (int)fStack_1d0);
        }
        ppiStack_284 = &piStack_268;
        piStack_268 = (int *)0x0;
        fStack_250 = 0.0;
        uStack_24c = 0;
        apuStack_290[2] = (uint *)0xfa344e;
        (**(code **)(*piVar8 + 0x120))((void *)(piVar8));
        if (uVar9 < 0x40) {
          *(uint *)(&stack0xfffffd8c + (uVar9 >> 5) * 4) =
               *(uint *)(&stack0xfffffd8c + (uVar9 >> 5) * 4) | 1 << (bVar3 & 0x1f);
        }
        apuStack_290[1] = (uint *)&stack0xfffffda4;
        apuStack_290[0] = (uint *)&stack0xfffffd8c;
        apuStack_290[2] = unaff_EBP;
        (**(code **)(*piVar8 + 0x11c))((void *)(piVar8));
        piVar12 = (int *)(**(code **)(*piVar8 + 0x13c))((void *)(piVar8));
        (**(code **)(*piVar12 + 0xc))((void *)(piVar12), (uint)unaff_EBP | 0x1900,0xd,auStack_28,uStack_24);
        if (uVar9 < 0x40) {
          apuStack_290[uVar9 >> 5] =
               (uint *)((uint)apuStack_290[uVar9 >> 5] & ~(1 << (bVar3 & 0x1f)));
        }
        (**(code **)(*piVar8 + 0x11c))((void *)(piVar8), apuStack_290,&stack0xfffffd88,unaff_EBP);
        iVar13 = 0;
        iVar14 = (int)puStack_17c - (int)puStack_180 >> 2;
        if (0 < iVar14) {
          do {
            if (uVar9 < 0x40) {
              puVar11 = (uint *)(*(int *)(puStack_180 + iVar13 * 4) + 0x44 + (uVar9 >> 5) * 4);
              *puVar11 = *puVar11 & ~(1 << (bVar3 & 0x1f));
            }
            iVar13 = iVar13 + 1;
          } while (iVar13 < iVar14);
        }
      }
      piStack_254 = (int *)((int)piStack_254 + 1);
      param_1 = fStack_248;
    } while ((int)piStack_254 < iStack_1b8);
  }
  iVar13 = (int)piStack_dc - (int)piStack_e0 >> 0x1f;
  if (((int)piStack_dc - (int)piStack_e0) / 0xc + iVar13 != iVar13) {
    piVar8 = (int *)0x0;
    iStack_244 = 0;
    local_240 = 0.0;
    FUN_007c3c50(&DAT_016ca0d8,6);
    iVar13 = ((int)piStack_dc - (int)piStack_e0) / 0xc;
    fStack_250 = 0.0;
    if (0 < iVar13) {
      iVar14 = 0;
      do {
        if (uVar9 < 0x40) {
          puVar11 = (uint *)(*(int *)(iVar14 + 8 + (int)piStack_e0) + 0x44 + (uVar9 >> 5) * 4);
          *puVar11 = *puVar11 | 1 << (bVar3 & 0x1f);
        }
        iVar14 = iVar14 + 0xc;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
    piStack_254 = piStack_e0;
    piVar12 = piStack_dc;
    if (piStack_e0 != piStack_dc) {
      do {
        piVar2 = (int *)*piStack_254;
        fStack_214 = (float)piStack_254[1];
        fStack_210 = (float)piStack_254[2];
        if (piVar8 != piVar2) {
          if (piVar8 != (int *)0x0) {
            piVar12 = (int *)(**(code **)(*piVar8 + 0x13c))((void *)(piVar8));
            (**(code **)(*piVar12 + 0xc))((void *)(piVar12));
            if (uVar9 < 0x40) {
              (&uStack_26c)[uVar9 >> 5] = (&uStack_26c)[uVar9 >> 5] & ~(1 << (bVar3 & 0x1f));
            }
            ppiStack_284 = &piStack_254;
            apuStack_290[2] = &uStack_26c;
            apuStack_290[1] = (uint *)0xfa367c;
            (**(code **)(*piVar8 + 0x11c))((void *)(piVar8));
          }
          fStack_250 = fStack_214;
          (**(code **)(*piVar2 + 0x120))((void *)(piVar2));
          if (uVar9 < 0x40) {
            (&piStack_268)[uVar9 >> 5] =
                 (int *)((uint)(&piStack_268)[uVar9 >> 5] | 1 << (bVar3 & 0x1f));
          }
          ppiStack_284 = &piStack_268;
          apuStack_290[2] = (uint *)0xfa36d6;
          (**(code **)(*piVar2 + 0x11c))((void *)(piVar2));
          piVar12 = piStack_dc;
          piVar8 = piVar2;
        }
        piStack_254 = piStack_254 + 3;
      } while (piStack_254 != piVar12);
      if (piVar8 != (int *)0x0) {
        piVar12 = (int *)(**(code **)(*piVar8 + 0x13c))((void *)(piVar8));
        (**(code **)(*piVar12 + 0xc))((void *)(piVar12));
        if (uVar9 < 0x40) {
          (&uStack_26c)[uVar9 >> 5] = (&uStack_26c)[uVar9 >> 5] & ~(1 << (bVar3 & 0x1f));
        }
        ppiStack_284 = &piStack_254;
        apuStack_290[2] = &uStack_26c;
        apuStack_290[1] = (uint *)0xfa375d;
        (**(code **)(*piVar8 + 0x11c))((void *)(piVar8));
        piVar12 = piStack_dc;
      }
    }
    iVar13 = ((int)piVar12 - (int)piStack_e0) / 0xc;
    if (0 < iVar13) {
      iVar14 = 0;
      do {
        if (uVar9 < 0x40) {
          puVar11 = (uint *)(*(int *)(iVar14 + 8 + (int)piStack_e0) + 0x44 + (uVar9 >> 5) * 4);
          *puVar11 = *puVar11 & ~(1 << (bVar3 & 0x1f));
        }
        iVar14 = iVar14 + 0xc;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
  }
  fVar1 = fStack_248;
  iVar13 = 0;
  iVar14 = *(int *)((int)fStack_248 + 0x8c8) - *(int *)((int)fStack_248 + 0x8c4) >> 3;
  if (0 < iVar14) {
    do {
      piVar8 = *(int **)(*(int *)((int)fVar1 + 0x8c4) + iVar13 * 8);
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 0xc))((void *)(piVar8));
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < iVar14);
  }
  if ((puStack_180 != (undefined1 *)0x0) && (puStack_180 != puStack_170)) {
    FUN_00f47380((int)puStack_180);
  }
  if ((piStack_e0 != (int *)0x0) && (piStack_e0 != piStack_d0)) {
    FUN_00f47380((int)piStack_e0);
  }
  return;
}
#undef apuStack_290
#undef ppiStack_284
#undef uStack_26c
#undef piStack_268
#undef piStack_254
#undef fStack_250
#undef uStack_24c
#undef fStack_248
#undef iStack_244
#undef local_240
#undef fStack_23c
#undef fStack_238
#undef fStack_234
#undef fStack_230
#undef fStack_22c
#undef fStack_228
#undef apiStack_224
#undef fStack_21c
#undef fStack_218
#undef fStack_214
#undef fStack_210
#undef fStack_20c
#undef fStack_208
#undef fStack_204
#undef fStack_200
#undef fStack_1fc
#undef fStack_1f8
#undef puStack_1f4
#undef fStack_1f0
#undef fStack_1ec
#undef fStack_1e8
#undef puStack_1e4
#undef fStack_1e0
#undef fStack_1dc
#undef fStack_1d8
#undef pcStack_1d4
#undef fStack_1d0
#undef fStack_1cc
#undef puStack_1c8
#undef iStack_1b8
#undef uStack_1b4
#undef uStack_1b0
#undef uStack_1ac
#undef piStack_1a8
#undef puStack_1a4
#undef fStack_1a0
#undef fStack_19c
#undef iStack_18c
#undef iStack_188
#undef puStack_180
#undef puStack_17c
#undef puStack_178
#undef puStack_170
#undef auStack_168
#undef auStack_128
#undef auStack_11c
#undef auStack_110
#undef afStack_104
#undef fStack_f8
#undef auStack_ec
#undef piStack_e8
#undef piStack_e4
#undef piStack_e0
#undef piStack_dc
#undef puStack_d8
#undef piStack_d0
#undef aiStack_c8
#undef auStack_28
#undef uStack_24
#undef auStack_8
#undef pvStack_4
#undef _DAT_015b14d0
#undef _DAT_015b14e0
#undef _DAT_016ca5a8

// FUN_00fa3860 @ 0x00fa3860 (SporeApp(V2).c:1848095) [ci_lift, frame, reloc_const, vcall_this]
#undef DAT_015fd918
#undef DAT_016c9f58
#undef _DAT_016f9554
#undef _DAT_016f9674
#undef _DAT_016fa1c4
#undef _DAT_016fa1c8
#undef _DAT_016fa1d4
#undef _DAT_016fa1d8
#undef _DAT_016fa1dc
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016c9f58 (*(int * *)GIMG(0x16c9f58))
#define _DAT_016f9554 (*(undefined4 *)GIMG(0x16f9554))
#define _DAT_016f9674 (*(undefined4 *)GIMG(0x16f9674))
#define _DAT_016fa1c4 (*(undefined4 *)GIMG(0x16fa1c4))
#define _DAT_016fa1c8 (*(undefined4 *)GIMG(0x16fa1c8))
#define _DAT_016fa1d4 (*(undefined4 *)GIMG(0x16fa1d4))
#define _DAT_016fa1d8 (*(undefined4 *)GIMG(0x16fa1d8))
#define _DAT_016fa1dc (*(undefined4 *)GIMG(0x16fa1dc))
void FUN_00fa3860_ghidra(void *this, float *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  void *this_00;
  bool bVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this_00 = DAT_015fd918;
  bVar1 = FUN_006a25a0(DAT_015fd918,0x1cb22fe0);
  if (bVar1) {
    iVar5 = *DAT_016c9f58;
    DAT_016fa3a8 = DAT_016fa3a8 | 0x200;
    _DAT_016f9674 = 0;
    uVar6 = 1;
    piVar2 = &DAT_016f9650;
    do {
      if (*piVar2 == iVar5) {
        DAT_016fa3a8 = DAT_016fa3a8 | uVar6;
        *piVar2 = 0;
      }
      piVar2 = piVar2 + 1;
      uVar6 = uVar6 << 1 | (uint)((int)uVar6 < 0);
    } while ((int)piVar2 < ((int)GIMG(0x16f9694)));
    iVar3 = (**(code **)(*(int *)this + 0x10))((void *)(this));
    uStack_20 = *(undefined4 *)(iVar3 + 0x42c);
    uStack_1c = *(undefined4 *)(iVar3 + 0x430);
    uStack_18 = *(undefined4 *)(iVar3 + 0x434);
    uStack_14 = 0;
    SP_cViewer_SetClearColor(&DAT_016c9f60,&uStack_20);
    iVar3 = 0;
    do {
      *(char *)(iVar5 + 0x12) = (char)iVar3;
      SP_cViewer_SetRaster(&DAT_016c9f60,iVar5);
      FUN_007c3c50(&DAT_016c9f60,1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 6);
    _DAT_016f9674 = *DAT_016c9f58;
    DAT_016fa3a8 = DAT_016fa3a8 | 0x200;
    _DAT_016f9554 = _DAT_016f9554 | 0x73;
    _DAT_016fa1c4 = 3;
    _DAT_016fa1c8 = 3;
    _DAT_016fa1d8 = 2;
    _DAT_016fa1d4 = 2;
    _DAT_016fa1dc = 2;
  }
  pfVar4 = param_1;
  if (param_1 == (float *)0x0) {
    piVar2 = (int *)FUN_0067dd10();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
    pfVar4 = (float *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  }
  FUN_007c50b0(&DAT_016ca0d8,pfVar4,'\0','\0');
  FUN_007c4be0(&DAT_016ca0d8,&DAT_015b1200);
  iVar5 = (**(code **)(*(int *)this + 0x10))((void *)(this));
  uStack_10 = *(undefined4 *)(iVar5 + 0x42c);
  uStack_c = *(undefined4 *)(iVar5 + 0x430);
  uStack_8 = *(undefined4 *)(iVar5 + 0x434);
  uStack_4 = 0;
  SP_cViewer_SetClearColor(&DAT_016ca0d8,&uStack_10);
  FUN_007c3c50(&DAT_016ca0d8,7);
  bVar1 = FUN_006a25a0(this_00,0x2be0cf8e);
  iVar5 = param_2;
  if (bVar1) {
    FUN_00f98530(this,&DAT_016ca0d8,param_2);
  }
  bVar1 = FUN_006a25a0(this_00,0xe13ce337);
  if (bVar1) {
    if (*(int *)((int)this + 0x8dc) == 0) {
      FUN_00f9e3a0((int)this);
    }
    DAT_016fa3a0 = DAT_016fa3a0 | 2;
    param_1 = (float *)&DAT_016ca0d8;
    DAT_016f9480 = 7;
    FUN_011f21a0();
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x8dc) + 0xa0))((void *)(*(int *)((int)this + 0x8dc)));
    (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0,0x12,&param_1,iVar5);
    DAT_016fa3a0 = DAT_016fa3a0 | 2;
    DAT_016f9480 = 0xf;
  }
  else if (*(int *)((int)this + 0x8dc) != 0) {
    FUN_00f998f0((int)this);
  }
  bVar1 = FUN_006a25a0(this_00,0x3dcdb1d1);
  if (bVar1) {
    FUN_00fa2a20(ghidra_p2f((void *)(this)));
  }
  bVar1 = FUN_006a25a0(DAT_015fd918,0x552b4af);
  if (bVar1) {
    piVar2 = (int *)FUN_0067ddb0();
    (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &DAT_015b1200,&DAT_015b1208,&DAT_015b1210,iVar5);
  }
  return;
}
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_015fd918
#undef DAT_016c9f58
#undef _DAT_016f9554
#undef _DAT_016f9674
#undef _DAT_016fa1c4
#undef _DAT_016fa1c8
#undef _DAT_016fa1d4
#undef _DAT_016fa1d8
#undef _DAT_016fa1dc
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016c9f58 (*(undefined4 *)GIMG(0x16c9f58))

// FUN_00fa43e0 @ 0x00fa43e0 (SporeApp(V2).c:1848566) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00fa43e0_ghidra(void *this, undefined4 param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined2 *puVar4;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)PropertyManager();
  local_8 = (*(int *)((int)this + 0x788) - *(int *)((int)this + 0x784)) / 0xac;
  piVar2 = (int *)0x0;
  local_c = (int *)0x0;
  if (0 < local_8) {
    iVar3 = 0;
    do {
      puVar4 = (undefined2 *)(*(int *)((int)this + 0x784) + iVar3);
      if (((*(uint *)(*(int *)((int)this + 0x784) + 0xa4 + iVar3) >> 0x1b & 1) != 0) ||
         (param_2 != '\0')) {
        if (piVar2 != (int *)0x0) {
          local_c = (int *)0x0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        cVar1 = (**(code **)(*local_4 + 0x2c))
                          ((void *)(local_4), *(undefined4 *)(puVar4 + 0x4c),*(undefined4 *)(puVar4 + 0x50),&local_c);
        piVar2 = local_c;
        if (cVar1 != '\0') {
          FUN_00fa3c10(this,puVar4,local_c,param_1,(undefined1 *)(puVar4 + 0x1c),'\0');
          *(uint *)(puVar4 + 0x52) = *(uint *)(puVar4 + 0x52) & 0xf7ffffff;
          piVar2 = local_c;
        }
      }
      iVar3 = iVar3 + 0xac;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00fa44d0 @ 0x00fa44d0 (SporeApp(V2).c:1848612) [vcall_this]
void FUN_00fa44d0(void *this, int param_1)
{
  void *_Src;
  void *_Dst;
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = 0;
  iVar2 = *(int *)((int)this + 0x2e4) - *(int *)((int)this + 0x2e0) >> 2;
  if (0 < iVar2) {
    puVar5 = *(undefined4 **)((int)this + 0x2e0);
    while (*(int *)*puVar5 != param_1) {
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 1;
      if (iVar2 <= iVar4) {
        return;
      }
    }
    puVar1 = *(uint **)(*(int *)((int)this + 0x2e0) + iVar4 * 4);
    _Dst = (void *)(*(int *)((int)this + 0x2e0) + iVar4 * 4);
    _Src = (void *)((int)_Dst + 4);
    if (_Src < *(void **)((int)this + 0x2e4)) {
      memcpy(_Dst,_Src,(int)*(void **)((int)this + 0x2e4) - (int)_Src);
    }
    *(int *)((int)this + 0x2e4) = *(int *)((int)this + 0x2e4) + -4;
    FUN_00fa29b0(this,*puVar1);
    *puVar1 = 0;
    if (puVar1[0x6e] != 0) {
      piVar3 = (int *)(puVar1[0x6e] + 8);
      puVar1[0x6e] = 0;
      LOCK();
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      LOCK();
      iVar2 = *piVar3;
      *piVar3 = *piVar3;
      UNLOCK();
      if (iVar2 < 1) {
        LOCK();
        *piVar3 = *piVar3 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar3 = *piVar3;
        UNLOCK();
      }
    }
    piVar3 = (int *)FUN_0067dda0();
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), puVar1[0x6c],puVar1[0x6d]);
    FUN_00f9f1a0((int)puVar1);
    FUN_00f47380((int)puVar1);
  }
  return;
}

// FUN_00fa5610 @ 0x00fa5610 (SporeApp(V2).c:1849133) [code_label, frame, vcall_this]
#undef DAT_015fd918
#undef DAT_016c9e8c
#undef DAT_016c9e90
#undef DAT_016c9e94
#undef DAT_016c9f3c
#undef DAT_016c9f40
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016c9e8c (*(float *)GIMG(0x16c9e8c))
#define DAT_016c9e90 (*(float *)GIMG(0x16c9e90))
#define DAT_016c9e94 (*(float *)GIMG(0x16c9e94))
#define DAT_016c9f3c (*(float *)GIMG(0x16c9f3c))
#define DAT_016c9f40 (*(float *)GIMG(0x16c9f40))
void FUN_00fa5610(void *this, int param_1)
{
  GHIDRA_FRAME(0x188);
  extern uint LAB_00fa5bcf();
  undefined4 *puVar1;
  float *pfVar2;
  float *pfVar3;
  bool bVar4;
  char cVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_184 GHIDRA_FVAR(undefined4 *, 0x184)
#define cStack_17e GHIDRA_FVAR(char, 0x17e)
#define local_17d GHIDRA_FVAR(char, 0x17d)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define fStack_178 GHIDRA_FVAR(float, 0x178)
#define uStack_174 GHIDRA_FVAR(undefined4, 0x174)
#define local_170 GHIDRA_FVAR(void *, 0x170)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FARR(float, [2], 0x15c)
#define local_154 GHIDRA_FVAR(undefined4 *, 0x154)
#define local_150 GHIDRA_FVAR(void *, 0x150)
#define local_14c GHIDRA_FVAR(undefined4 *, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define auStack_138 GHIDRA_FARR(ushort, [2], 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define uStack_128 GHIDRA_FVAR(undefined4, 0x128)
#define uStack_124 GHIDRA_FVAR(undefined4, 0x124)
#define uStack_120 GHIDRA_FVAR(undefined4, 0x120)
#define uStack_11c GHIDRA_FVAR(undefined4, 0x11c)
#define uStack_118 GHIDRA_FVAR(undefined4, 0x118)
#define uStack_114 GHIDRA_FVAR(undefined4, 0x114)
#define uStack_110 GHIDRA_FVAR(undefined4, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define puStack_100 GHIDRA_FVAR(undefined4 *, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define uStack_f8 GHIDRA_FVAR(uint, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define local_f0 GHIDRA_FARR(undefined1, [240], 0xf0)
  
  puVar9 = *(undefined4 **)((int)this + 0x194);
  puVar1 = *(undefined4 **)((int)this + 400);
  local_170 = this;
  local_154 = (undefined4 *)((int)this + 400);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar9,puVar9,puVar1);
  local_14c = (undefined4 *)((int)this + 0x1a4);
  *(int *)((int)this + 0x194) =
       *(int *)((int)this + 0x194) + ((int)puVar9 - (int)puVar1 >> 4) * -0x10;
  puVar9 = (undefined4 *)*local_14c;
  puVar1 = *(undefined4 **)((int)this + 0x1a8);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,puVar1,puVar9);
  local_14c[1] = local_14c[1] + ((int)puVar1 - (int)puVar9 >> 4) * -0x10;
  puVar9 = *(undefined4 **)((int)this + 0x1b8);
  puVar1 = *(undefined4 **)((int)this + 0x1bc);
  local_150 = (void *)((int)this + 0x1b8);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,puVar1,puVar9);
  *(int *)((int)local_150 + 4) =
       *(int *)((int)local_150 + 4) + ((int)puVar1 - (int)puVar9 >> 4) * -0x10;
  piVar10 = DAT_015fd918;
  bVar4 = FUN_006a25a0(DAT_015fd918,0x563886c);
  *(bool *)((int)this + 0x1e8) = bVar4;
  local_17d = FUN_006a25a0(piVar10,0x563886d);
  FUN_006ffe00(local_f0,param_1 + 0xc0);
  if (((piVar10 != (int *)0x0) &&
      (cVar5 = (**(code **)(*piVar10 + 0x24))((void *)(piVar10), &DAT_013d7382,&local_184), cVar5 != '\0')) &&
     (*(short *)((int)local_184 + 0x12) == 0xd)) {
    pfVar6 = (float *)FUN_0041ea70(local_184);
    local_184 = (undefined4 *)ghidra_f2p(*pfVar6);
    OffsetPlanes(local_f0,ghidra_p2f((void *)(local_184)));
  }
  pfVar6 = (float *)((int)this + 0x118);
  local_184 = (undefined4 *)0x6;
  do {
    pfVar2 = DAT_016ca250;
    local_15c[0] = *pfVar6;
    local_15c[1] = 0.0;
    if (DAT_016ca250 < DAT_016ca254) {
      pfVar3 = DAT_016ca250 + 2;
      if (DAT_016ca250 != (float *)0x0) {
        *DAT_016ca250 = local_15c[0];
        DAT_016ca250 = pfVar3;
        pfVar2[1] = 0.0;
        pfVar3 = DAT_016ca250;
      }
    }
    else {
      FUN_00b534c0(&DAT_016ca24c,DAT_016ca250,local_15c);
      pfVar3 = DAT_016ca250;
    }
    DAT_016ca250 = pfVar3;
    pfVar6 = pfVar6 + 1;
    local_184 = (undefined4 *)((int)local_184 + -1);
  } while (local_184 != (undefined4 *)0x0);
  cStack_17e = FUN_006a25a0(DAT_015fd918,0x541a775);
  fVar11 = FUN_006a2710((int)DAT_015fd918,3.3015125e-35);
  local_184 = (undefined4 *)ghidra_f2p((float)fVar11);
  fVar11 = FUN_006a2710((int)DAT_015fd918,3.608895e-35);
  fStack_148 = (float)fVar11;
  fVar11 = FUN_006a2710((int)DAT_015fd918,9.106443e-36);
  fStack_13c = (float)fVar11;
  iVar7 = (**(code **)(*(int *)this + 0xc))((void *)(this));
  fStack_140 = *(float *)(iVar7 + 0x34);
  fStack_134 = DAT_016c9e8c;
  fStack_130 = DAT_016c9e90;
  fStack_12c = DAT_016c9e94;
  uStack_128 = 0x3f800000;
  auStack_138[0] = 0;
  auStack_138[1] = 0;
  uStack_124 = DAT_016c9f24;
  uStack_120 = DAT_016c9f28;
  fStack_17c = DAT_016c9f3c;
  uStack_118 = DAT_016c9f30;
  uStack_11c = DAT_016c9f2c;
  uStack_114 = DAT_016c9f34;
  fStack_178 = DAT_016c9f40;
  fStack_10c = DAT_016c9f3c;
  uStack_110 = DAT_016c9f38;
  uStack_174 = DAT_016c9f44;
  fStack_108 = DAT_016c9f40;
  uStack_104 = DAT_016c9f44;
  FUN_007c40f0(*(void **)((int)this + 0x8e4),auStack_138);
  if (ghidra_p2f((void *)(local_184)) <
      SQRT(fStack_134 * fStack_134 + fStack_130 * fStack_130 + fStack_12c * fStack_12c)) {
    cStack_17e = '\0';
  }
  puVar9 = (undefined4 *)((int)this + 400);
  if (DAT_016ca24c != DAT_016ca250) {
    do {
      puVar9 = (undefined4 *)ghidra_f2p(DAT_016ca250[-2]);
      pfVar6 = DAT_016ca250 + -1;
      DAT_016ca250 = DAT_016ca250 + -2;
      if (cStack_17e == '\0') {
LAB_00fa5a6a: ;
        fVar12 = (float)FUN_00700120(local_f0,(float *)(puVar9 + 0x1c),puVar9 + 0x1f,(uint)*pfVar6);
        this = local_170;
        if (((uint)fVar12 & 0x40) == 0) {
          uVar8 = FUN_00f97960(local_170,(int)puVar9,(float *)((int)local_170 + 0x30c),&fStack_144);
          if ((char)uVar8 == '\0') {
            pfVar6 = (float *)(puVar9 + 2);
            if ((puVar9[2] != 0) || (FUN_00fb77b0(puVar9), *pfVar6 != 0.0)) {
              local_184 = (undefined4 *)0x4;
              do {
                pfVar2 = DAT_016ca250;
                fStack_17c = *pfVar6;
                fStack_178 = fVar12;
                if (DAT_016ca250 < DAT_016ca254) {
                  pfVar3 = DAT_016ca250 + 2;
                  if (DAT_016ca250 != (float *)0x0) {
                    *DAT_016ca250 = fStack_17c;
                    DAT_016ca250 = pfVar3;
                    pfVar2[1] = fVar12;
                    pfVar3 = DAT_016ca250;
                  }
                }
                else {
                  FUN_00b534c0(&DAT_016ca24c,DAT_016ca250,&fStack_17c);
                  pfVar3 = DAT_016ca250;
                }
                DAT_016ca250 = pfVar3;
                pfVar6 = pfVar6 + 1;
                local_184 = (undefined4 *)((int)local_184 + -1);
              } while (local_184 != (undefined4 *)0x0);
              local_184 = (undefined4 *)0x0;
            }
            this = local_170;
            if (puVar9[2] != 0) goto LAB_00fa5bcf;
          }
          uStack_fc = puVar9[0x19];
          local_15c[0] = fStack_144;
          uStack_f8 = (int)fStack_144 >> 0x1f ^ ((uint)fStack_144 | 0x80000000);
          puVar1 = (undefined4 *)local_154[1];
          uStack_f4 = 0;
          puStack_100 = puVar9;
          if (puVar1 < (undefined4 *)local_154[2]) {
            local_154[1] = puVar1 + 4;
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = puVar9;
              puVar1[1] = uStack_fc;
              puVar1[2] = uStack_f8;
              puVar1[3] = 0;
            }
          }
          else {
            FUN_00c19d10(local_154,puVar1,&puStack_100);
          }
          this = local_170;
          if ((local_17d != '\0') && (piVar10 = puVar9 + 2, puVar9[2] != 0)) {
            iVar7 = 4;
            do {
              if (*(int *)(*piVar10 + 8) != 0) {
                FUN_00fb5090(*piVar10);
              }
              piVar10 = piVar10 + 1;
              iVar7 = iVar7 + -1;
              this = local_170;
            } while (iVar7 != 0);
          }
        }
      }
      else {
        fVar14 = (float)puVar9[0xf] * fStack_140 - fStack_12c;
        fVar12 = (float)puVar9[0xd] * fStack_140 - fStack_134;
        fVar13 = (float)puVar9[0xe] * fStack_140 - fStack_130;
        if (fVar12 * fVar12 + fVar14 * fVar14 + fVar13 * fVar13 <= fStack_148 * fStack_148)
        goto LAB_00fa5a6a;
        fStack_16c = -fVar12;
        fStack_164 = -fVar14;
        fStack_168 = -fVar13;
        local_184 = (undefined4 *)ghidra_f2p(
                    (1.0 / SQRT(fStack_168 * fStack_168 +
                                fStack_164 * fStack_164 + fStack_16c * fStack_16c + 1e-08)));
        if (fStack_13c <=
            fStack_164 * ghidra_p2f((void *)(local_184)) * (float)puVar9[0xf] +
            fStack_168 * ghidra_p2f((void *)(local_184)) * (float)puVar9[0xe] +
            ghidra_p2f((void *)(local_184)) * fStack_16c * (float)puVar9[0xd]) goto LAB_00fa5a6a;
      }
LAB_00fa5bcf: ;
      puVar9 = local_154;
    } while (DAT_016ca24c != DAT_016ca250);
  }
  local_15c[0] = (float)((uint)local_15c[0] & 0xffffff00);
  FUN_00fa2660((undefined4 *)*puVar9,*(undefined4 **)((int)this + 0x194),local_15c[0]);
  fStack_168 = 1.0;
  fStack_164 = 0.0;
  fStack_160 = 0.0;
  pfVar6 = (float *)((int)this + 0x130);
  iVar7 = 6;
  do {
    pfVar2 = (float *)local_14c[1];
    fStack_16c = pfVar6[-6];
    if (pfVar2 < (float *)local_14c[2]) {
      local_14c[1] = pfVar2 + 4;
      if (pfVar2 != (float *)0x0) {
        *pfVar2 = fStack_16c;
        pfVar2[1] = fStack_168;
        pfVar2[2] = fStack_164;
        pfVar2[3] = fStack_160;
      }
    }
    else {
      FUN_00c19d10(local_14c,pfVar2,&fStack_16c);
    }
    pfVar2 = *(float **)((int)local_150 + 4);
    fStack_16c = *pfVar6;
    if (pfVar2 < *(float **)((int)local_150 + 8)) {
      *(float **)((int)local_150 + 4) = pfVar2 + 4;
      if (pfVar2 != (float *)0x0) {
        *pfVar2 = fStack_16c;
        pfVar2[1] = fStack_168;
        pfVar2[2] = fStack_164;
        pfVar2[3] = fStack_160;
      }
    }
    else {
      FUN_00c19d10(local_150,pfVar2,&fStack_16c);
    }
    pfVar6 = pfVar6 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  return;
}
#undef local_184
#undef cStack_17e
#undef local_17d
#undef fStack_17c
#undef fStack_178
#undef uStack_174
#undef local_170
#undef fStack_16c
#undef fStack_168
#undef fStack_164
#undef fStack_160
#undef local_15c
#undef local_154
#undef local_150
#undef local_14c
#undef fStack_148
#undef fStack_144
#undef fStack_140
#undef fStack_13c
#undef auStack_138
#undef fStack_134
#undef fStack_130
#undef fStack_12c
#undef uStack_128
#undef uStack_124
#undef uStack_120
#undef uStack_11c
#undef uStack_118
#undef uStack_114
#undef uStack_110
#undef fStack_10c
#undef fStack_108
#undef uStack_104
#undef puStack_100
#undef uStack_fc
#undef uStack_f8
#undef uStack_f4
#undef local_f0
#undef DAT_015fd918
#undef DAT_016c9e8c
#undef DAT_016c9e90
#undef DAT_016c9e94
#undef DAT_016c9f3c
#undef DAT_016c9f40
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016c9e8c (*(undefined4 *)GIMG(0x16c9e8c))
#define DAT_016c9e90 (*(undefined4 *)GIMG(0x16c9e90))
#define DAT_016c9e94 (*(undefined4 *)GIMG(0x16c9e94))
#define DAT_016c9f3c (*(undefined4 *)GIMG(0x16c9f3c))
#define DAT_016c9f40 (*(undefined4 *)GIMG(0x16c9f40))

// FUN_00fa5e40 @ 0x00fa5e40 (SporeApp(V2).c:1849479)
void FUN_00fa5e40(int param_1)
{
  void *pvVar1;
  ushort *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  *(undefined4 *)(param_1 + 0x7ac) = 0;
  FUN_0050f740((undefined4 *)(param_1 + 0x7b0),*(undefined4 **)(param_1 + 0x7b0),
               *(undefined4 **)(param_1 + 0x7b4));
  pvVar1 = *(void **)(param_1 + 0x7c4);
  puVar2 = *(ushort **)(param_1 + 0x7c8);
  FUN_00f339d0(puVar2,puVar2,pvVar1);
  iVar6 = (int)puVar2 - (int)pvVar1;
  iVar6 = (int)((ulonglong)((longlong)iVar6 * 0x6db6db6d) >> 0x20) - iVar6;
  *(int *)(param_1 + 0x7c8) = *(int *)(param_1 + 0x7c8) + ((iVar6 >> 5) - (iVar6 >> 0x1f)) * 0x38;
  piVar3 = *(int **)(param_1 + 0x7d8);
  piVar4 = *(int **)(param_1 + 0x7dc);
  piVar5 = FUN_005f4e10(piVar4,piVar4,piVar3);
  FUN_005f3680(piVar5,*(int **)(param_1 + 0x7dc));
  *(int *)(param_1 + 0x7dc) = *(int *)(param_1 + 0x7dc) + ((int)piVar4 - (int)piVar3 >> 2) * -4;
  return;
}

// FUN_00fa5ee0 @ 0x00fa5ee0 (SporeApp(V2).c:1849508) [ci_lift, frame, regvars, vcall_this]
void FUN_00fa5ee0_ghidra(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *this;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  piVar6 = param_1;
  local_c[0] = 0x41200000;
  local_c[1] = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c[2] = 0x3dcccccd;
  uVar4 = FUN_006a1110(param_1,0x3b28c1d,local_c,unaff_EDI,unaff_ESI);
  this = param_2;
  if ((char)uVar4 != '\0') {
    uVar4 = FUN_006a1250(piVar6,0x442151e,&local_18,unaff_EDI,unaff_ESI);
    if ((char)uVar4 != '\0') {
      piVar5 = (int *)FUN_0067dd60();
      piVar5 = (int *)(**(code **)(*piVar5 + 0x1c))((void *)(piVar5), local_18,local_14,local_10,0);
      if (piVar5 != (int *)0x0) {
        LOCK();
        piVar5[2] = piVar5[2] + 1;
        UNLOCK();
        param_1 = piVar5;
        FUN_00420660(this,(int *)&param_1);
        FUN_00576620((int *)&param_1);
      }
    }
  }
  uVar4 = FUN_006a1250(piVar6,0x3b28c1b,&local_18,unaff_EDI,unaff_ESI);
  if ((char)uVar4 != '\0') {
    piVar5 = (int *)FUN_0067dd60();
    piVar5 = (int *)(**(code **)(*piVar5 + 0x1c))((void *)(piVar5), local_18,local_14,local_10,0);
    if (piVar5 != (int *)0x0) {
      piVar1 = piVar5 + 2;
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      piVar3 = *(int **)((int)this + 4);
      param_1 = piVar5;
      if (piVar3 < *(int **)((int)this + 8)) {
        *(int **)((int)this + 4) = piVar3 + 1;
        if (piVar3 != (int *)0x0) {
          *piVar3 = (int)piVar5;
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
      }
      else {
        FUN_00425a80(this,piVar3,(int *)&param_1);
      }
      if (param_1 != (int *)0x0) {
        piVar5 = param_1 + 2;
        LOCK();
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        LOCK();
        iVar2 = *piVar5;
        *piVar5 = *piVar5;
        UNLOCK();
        if (iVar2 < 1) {
          LOCK();
          *piVar5 = *piVar5 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar5 = *piVar5;
          UNLOCK();
        }
      }
    }
  }
  uVar4 = FUN_006a1250(piVar6,0x3abc381,&local_18,unaff_EDI,unaff_ESI);
  if ((char)uVar4 != '\0') {
    piVar6 = (int *)FUN_0067dd60();
    local_c[0] = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6), local_18,local_14,local_10,0);
    if (local_c[0] != 0) {
      piVar6 = (int *)(local_c[0] + 8);
      LOCK();
      *piVar6 = *piVar6 + 1;
      UNLOCK();
      piVar5 = *(int **)((int)this + 4);
      if (piVar5 < *(int **)((int)this + 8)) {
        *(int **)((int)this + 4) = piVar5 + 1;
        if (piVar5 != (int *)0x0) {
          *piVar5 = local_c[0];
          LOCK();
          *piVar6 = *piVar6 + 1;
          UNLOCK();
        }
      }
      else {
        FUN_00425a80(this,piVar5,local_c);
      }
      if (local_c[0] != 0) {
        piVar6 = (int *)(local_c[0] + 8);
        LOCK();
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        LOCK();
        iVar2 = *piVar6;
        *piVar6 = *piVar6;
        UNLOCK();
        if (iVar2 < 1) {
          LOCK();
          *piVar6 = *piVar6 + 1;
          UNLOCK();
          return;
        }
        LOCK();
        *piVar6 = *piVar6;
        UNLOCK();
      }
    }
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00fa6130 @ 0x00fa6130 (SporeApp(V2).c:1849642) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00fa6130_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)PropertyManager();
  iVar8 = 0;
  local_8 = (int *)0x0;
  if (0 < *(int *)((int)this + 0x7ac)) {
    iVar6 = 0;
    iVar7 = 0;
    do {
      piVar2 = local_8;
      if (local_8 != (int *)0x0) {
        local_8 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      puVar4 = (undefined4 *)(*(int *)((int)this + 0x7b0) + iVar7);
      cVar3 = (**(code **)(*local_4 + 0x2c))((void *)(local_4), *puVar4,puVar4[2],&local_8);
      if (cVar3 != '\0') {
        FUN_00fa3c10(this,(undefined2 *)(*(int *)((int)this + 0x7c4) + iVar6),local_8,param_1,
                     (undefined1 *)0x0,'\x01');
      }
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 0xc;
      iVar6 = iVar6 + 0x38;
    } while (iVar8 < *(int *)((int)this + 0x7ac));
  }
  iVar8 = (*(int *)((int)this + 0x774) - *(int *)((int)this + 0x770)) / 0xac;
  if (0 < iVar8) {
    iVar6 = 0;
    do {
      piVar2 = local_8;
      if (local_8 != (int *)0x0) {
        local_8 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      iVar7 = *(int *)((int)this + 0x770) + iVar6;
      cVar3 = (**(code **)(*local_4 + 0x2c))
                        ((void *)(local_4), *(undefined4 *)(iVar7 + 0x98),*(undefined4 *)(iVar7 + 0xa0),&local_8);
      if (cVar3 != '\0') {
        puVar5 = (undefined2 *)(*(int *)((int)this + 0x770) + iVar6);
        FUN_00fa3c10(this,puVar5,local_8,param_1,(undefined1 *)(puVar5 + 0x1c),'\x01');
      }
      iVar6 = iVar6 + 0xac;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  iVar8 = (*(int *)((int)this + 0x788) - *(int *)((int)this + 0x784)) / 0xac;
  if (0 < iVar8) {
    iVar6 = 0;
    do {
      piVar2 = local_8;
      if (local_8 != (int *)0x0) {
        local_8 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      iVar7 = iVar6 + *(int *)((int)this + 0x784);
      cVar3 = (**(code **)(*local_4 + 0x2c))
                        ((void *)(local_4), *(undefined4 *)(iVar7 + 0x98),*(undefined4 *)(iVar7 + 0xa0),&local_8);
      if (cVar3 != '\0') {
        puVar5 = (undefined2 *)(*(int *)((int)this + 0x784) + iVar6);
        FUN_00fa3c10(this,puVar5,local_8,param_1,(undefined1 *)(puVar5 + 0x1c),'\x01');
        puVar1 = (uint *)(*(int *)((int)this + 0x784) + iVar6 + 0xa4);
        *puVar1 = *puVar1 & 0xf7ffffff;
      }
      iVar6 = iVar6 + 0xac;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// FUN_00fa6480 @ 0x00fa6480 (SporeApp(V2).c:1849805) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00fa6480_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0xffffff74;
  undefined4 stack0xffffff78;
  undefined4 stack0xffffff94;
  ushort *this;
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *this_00;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define auStack_5c GHIDRA_FARR(ushort, [8], 0x5c)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define puStack_24 GHIDRA_FVAR(ushort *, 0x24)
  
  iVar6 = DoAllocateBuckets_e68c90(0x1d8,"Terrain/Sphere/cTerrainSphereLightingRegion",0);
  if (iVar6 == 0) {
    this_00 = (undefined4 *)0x0;
  }
  else {
    this_00 = (undefined4 *)FUN_00f9f100(iVar6);
  }
  *(undefined1 *)(this_00 + 0x75) = 1;
  this_00[0x74] = param_1;
  piVar7 = (int *)FUN_0067dda0();
  DAT_015b14ec = DAT_015b14ec + 1;
  puVar10 = (undefined4 *)0x80;
  puVar8 = (undefined4 *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7), &local_60);
  this_00[0x6c] = *puVar8;
  uVar9 = puVar8[1];
  this_00[0x6d] = uVar9;
  (**(code **)(*piVar7 + 0x48))((void *)(piVar7), this_00[0x6c],uVar9,"TerrainDecalLightingRegion");
  if (this_00[0x6d] != -1) {
    iVar6 = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7), this_00[0x6c],this_00[0x6d]);
    FUN_00576650(this_00 + 0x6e,iVar6);
  }
  puVar8 = this_00 + 1;
  SP_cViewer_Init(puVar8,'\x01');
  SetDepthRaster(puVar8,0);
  puVar4 = (undefined4 *)this_00[0x6e];
  if ((*(byte *)(puVar4 + 1) & 1) == 0) {
    piVar7 = (int *)FUN_0067dd60();
    (**(code **)(*piVar7 + 0x34))((void *)(piVar7), puVar4);
  }
  SP_cViewer_SetRaster(puVar8,*puVar4);
  local_60 = 0x3f800000;
  SP_cViewer_SetClearColor(puVar8,(undefined4 *)&stack0xffffff94);
  auStack_5c[4] = 0x80;
  auStack_5c[5] = 0;
  auStack_5c[6] = 0x80;
  auStack_5c[7] = 0;
  auStack_5c[0] = 0;
  auStack_5c[1] = 0;
  auStack_5c[2] = 0;
  auStack_5c[3] = 0;
  FUN_007c4a60(puVar8,auStack_5c);
  puVar8 = FUN_00fa28b0(param_1,this_00[0x6e],puStack_24,0);
  *this_00 = puVar8[0x1d];
  puVar8[0x2e] = puVar8[0x2e] | 2;
  fVar1 = (float)puVar8[0x45];
  puVar8[0x1c] = 0;
  uStack_34 = puVar8[0x3e];
  fStack_4c = (float)puVar8[0x42];
  uStack_48 = puVar8[0x43];
  uStack_44 = puVar8[0x44];
  uStack_40 = puVar8[0x46];
  uStack_3c = puVar8[0x47];
  uStack_38 = puVar8[0x48];
  uStack_30 = puVar8[0x3f];
  uStack_2c = puVar8[0x40];
  uVar9 = puVar8[0x3b];
  uVar2 = puVar8[0x3c];
  uVar3 = puVar8[0x3d];
  this = (ushort *)(this_00 + 0x5e);
  this_00[0x62] = fVar1 * (float)this_00[0x62];
  this_00[0x5f] = (float)this_00[0x5f] * fVar1;
  this_00[0x60] = fVar1 * (float)this_00[0x60];
  this_00[0x61] = fVar1 * (float)this_00[0x61];
  *this = *this | 1;
  *(short *)((int)this_00 + 0x17a) = *(short *)((int)this_00 + 0x17a) + 1;
  FUN_006ba870(this,&fStack_4c);
  *this = *this | 4;
  *(short *)((int)this_00 + 0x17a) = *(short *)((int)this_00 + 0x17a) + 1;
  this_00[0x5f] = uVar9;
  this_00[0x60] = uVar2;
  this_00[0x61] = uVar3;
  puStack_24 = (ushort *)0x0;
  iVar6 = *(int *)((int)param_1 + 0x2f8) - *(int *)((int)param_1 + 0x2f4) >> 2;
  if (0 < iVar6) {
    do {
      iVar5 = *(int *)(*(int *)((int)param_1 + 0x2f4) + (int)puStack_24 * 4);
      uVar9 = FUN_00f9abc0(this_00,(float *)(iVar5 + 4));
      if ((char)uVar9 != '\0') {
        piVar7 = (int *)this_00[0x70];
        if (piVar7 < (int *)this_00[0x71]) {
          this_00[0x70] = piVar7 + 1;
          if (piVar7 != (int *)0x0) {
            *piVar7 = iVar5;
          }
        }
        else {
          FUN_00b96600(this_00 + 0x6f,piVar7,(undefined4 *)&stack0xffffff78);
        }
        *(undefined1 *)(this_00 + 0x75) = 1;
      }
      puStack_24 = (ushort *)((int)puStack_24 + 1);
    } while ((int)puStack_24 < iVar6);
  }
  puVar8 = *(undefined4 **)((int)param_1 + 0x2e4);
  if (*(undefined4 **)((int)param_1 + 0x2e8) <= puVar8) {
    FUN_00b96600((void *)((int)param_1 + 0x2e0),puVar8,(undefined4 *)&stack0xffffff74);
    return *puVar10;
  }
  *(undefined4 **)((int)param_1 + 0x2e4) = puVar8 + 1;
  if (puVar8 != (undefined4 *)0x0) {
    *puVar8 = this_00;
  }
  return *this_00;
}
#undef local_60
#undef auStack_5c
#undef fStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef puStack_24

// FUN_00fa6870 @ 0x00fa6870 (SporeApp(V2).c:1849940) [ci_lift, frame]
void FUN_00fa6870_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  void *this;
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar3 = *(int *)(param_1 + 0x2f8) - *(int *)(param_1 + 0x2f4) >> 2;
  local_10 = 0;
  local_4 = iVar3;
  if (0 < iVar3) {
    do {
      iVar6 = *(int *)(*(int *)(param_1 + 0x2f4) + local_10 * 4);
      if (*(char *)(iVar6 + 0x20) != '\0') {
        local_18 = 0;
        local_8 = *(int *)(param_1 + 0x2e4) - *(int *)(param_1 + 0x2e0) >> 2;
        if (0 < local_8) {
          do {
            this = *(void **)(*(int *)(param_1 + 0x2e0) + local_18 * 4);
            uVar2 = FUN_00f9abc0(this,(float *)(iVar6 + 4));
            iVar3 = *(int *)((int)this + 0x1c0) - *(int *)((int)this + 0x1bc) >> 2;
            iVar4 = 0;
            if (0 < iVar3) {
              piVar5 = *(int **)((int)this + 0x1bc);
              do {
                if (*piVar5 == iVar6) {
                  bVar1 = true;
                  goto LAB_00fa692f;
                }
                iVar4 = iVar4 + 1;
                piVar5 = piVar5 + 1;
              } while (iVar4 < iVar3);
            }
            bVar1 = false;
LAB_00fa692f: ;
            if ((char)uVar2 == '\0') {
              if (bVar1) {
                FUN_00fa23d0(this,iVar6);
              }
            }
            else if (!bVar1) {
              piVar5 = *(int **)((int)this + 0x1c0);
              local_c = iVar6;
              if (piVar5 < *(int **)((int)this + 0x1c4)) {
                *(int **)((int)this + 0x1c0) = piVar5 + 1;
                if (piVar5 != (int *)0x0) {
                  *piVar5 = iVar6;
                  *(undefined1 *)((int)this + 0x1d4) = 1;
                  goto LAB_00fa6984;
                }
              }
              else {
                FUN_00b96600((undefined4 *)((int)this + 0x1bc),piVar5,&local_c);
              }
              *(undefined1 *)((int)this + 0x1d4) = 1;
            }
LAB_00fa6984: ;
            local_18 = local_18 + 1;
            iVar3 = local_4;
          } while (local_18 < local_8);
        }
        *(undefined1 *)(iVar6 + 0x20) = 0;
      }
      local_10 = local_10 + 1;
    } while (local_10 < iVar3);
  }
  iVar6 = 0;
  iVar3 = *(int *)(param_1 + 0x2e4) - *(int *)(param_1 + 0x2e0) >> 2;
  if (0 < iVar3) {
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 0x2e0) + iVar6 * 4);
      if (*(char *)(iVar4 + 0x1d4) != '\0') {
        FUN_00f9a7c0(iVar4);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
  }
  return;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00fa6a50 @ 0x00fa6a50 (SporeApp(V2).c:1850052) [ci_lift, regvars, vcall_this]
undefined4 * FUN_00fa6a50_ghidra(void *this, int param_1, undefined4 *param_2, ushort *param_3, undefined4 param_4)
{
  bool bVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  void *unaff_ESI;
  ulonglong uVar8;
  ushort *unaff_retaddr;
  int iStack_8;
  
  if (*(int *)((int)this + 0x2c) == 0) {
    return (undefined4 *)0x0;
  }
  if (param_1 == 4) {
    puVar2 = (undefined2 *)DoAllocateBuckets_e68c90(0x74,"Terrain/Sphere/cLightDecal",0);
    if (puVar2 == (undefined2 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)FUN_00f9f950(puVar2);
    }
    puVar3[0x1a] = 4;
    FUN_00537dc0(puVar3,param_3);
    puVar3[0x12] = param_4;
    puVar3[0x1b] = 0xffffffff;
    *(undefined2 *)(puVar3 + 0x1c) = 0;
    return puVar3;
  }
  if (param_1 == 5) {
    puVar2 = (undefined2 *)DoAllocateBuckets_e68c90(0x74,"Terrain/Sphere/cLightDecal",0);
    if (puVar2 == (undefined2 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)FUN_00f9f950(puVar2);
    }
    puVar3[0x1a] = 5;
    FUN_00537dc0(puVar3,param_3);
    puVar3[0x12] = param_4;
    uVar4 = FUN_00fa6480(this);
    puVar3[0x1b] = uVar4;
    *(undefined2 *)(puVar3 + 0x1c) = *(undefined2 *)((int)puVar3 + 2);
    return puVar3;
  }
  uVar4 = *param_2;
  uVar8 = __aullshr(0x20,param_2[1]);
  piVar5 = (int *)FUN_0067dd60();
  iVar6 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5), uVar4,(int)uVar8,0);
  if (iVar6 == 0) {
    piVar5 = (int *)FUN_0067dd60();
    iVar6 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5), uVar4,0x40010000,0);
    if (iVar6 == 0) {
      return (undefined4 *)0x0;
    }
  }
  if (((*(byte *)((int)param_2 + 10) & 4) == 0) && (param_1 != 3)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  iVar7 = (int)ROUND((float)(int)*(short *)(param_2 + 3));
  if ((float)(int)*(short *)(param_2 + 3) < (float)iVar7) {
    iVar7 = iVar7 + -1;
  }
  if (iVar7 < 0) {
    iVar7 = 0;
  }
  else if (3 < iVar7) {
    iVar7 = 3;
  }
  if (bVar1) {
    puVar3 = FUN_00fa2920(unaff_ESI,iVar6,unaff_retaddr,param_1,3 - iVar7);
  }
  else {
    puVar3 = FUN_00fa28b0(unaff_ESI,iVar6,unaff_retaddr,param_1);
  }
  puVar3[0x1c] = iStack_8;
  if ((*(byte *)((int)param_2 + 10) & 1) == 0) {
    puVar3[0x2e] = puVar3[0x2e] & 0xfffffffd;
  }
  else {
    puVar3[0x2e] = puVar3[0x2e] | 2;
  }
  if ((~(*(byte *)((int)param_2 + 10) >> 1) & 1) == 0) {
    puVar3[0x2e] = puVar3[0x2e] & 0xfffffffb;
  }
  else {
    puVar3[0x2e] = puVar3[0x2e] | 4;
  }
  if (iStack_8 != 3) {
    puVar3[1] = puVar3[1] + 1;
  }
  return puVar3 + 2;
}

// FUN_00fa7010 @ 0x00fa7010 (SporeApp(V2).c:1850229) [ci_lift, frame, regvars, vcall_this]
void FUN_00fa7010_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 unaff_EDI;
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(char *)(param_1 + 0x76c) == '\0') {
    FUN_00fa6f40(param_1);
    uVar5 = FUN_006a0ae0(*(int **)(param_1 + 0x28),(int *)0x40539d4,(int)&local_14,&local_4,
                         unaff_EDI);
    if ((char)uVar5 != '\0') {
      piVar6 = (int *)FUN_0067ddd0();
      piStack_8 = (int *)(**(code **)(*piVar6 + 0x54))((void *)(piVar6), 0x3fbae24);
      FUN_00a730c0((void *)(param_1 + 0x800),local_14);
      iVar8 = 0;
      if (0 < (int)local_14) {
        iStack_18 = 0;
        do {
          iVar2 = iVar8 * 4;
          piVar6 = *(int **)(*(int *)(param_1 + 0x800) + iVar2);
          puVar9 = (undefined4 *)(*(int *)(param_1 + 0x800) + iVar2);
          if (piVar6 != (int *)0x0) {
            *puVar9 = 0;
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
          cVar4 = (**(code **)(*piStack_8 + 8))((void *)(piStack_8), *(undefined4 *)(iStack_18 + local_4),0,puVar9);
          if (cVar4 != '\0') {
            (**(code **)(**(int **)(iVar2 + *(int *)(param_1 + 0x800)) + 8))((void *)(*(int *)(iVar2 + *(int *)(param_1 + 0x800))), 0);
          }
          iStack_18 = iStack_18 + 0xc;
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)local_14);
      }
    }
    if (*(int *)(param_1 + 0x7ac) != 0) {
      piVar6 = (int *)SP_ModelManager();
      piStack_c = (int *)(**(code **)(*piVar6 + 0x1c))((void *)(piVar6), 0x3fbae24);
      piVar6 = (int *)(param_1 + 0x7d8);
      if (*(int *)(param_1 + 0x7d8) == *(int *)(param_1 + 0x7dc)) {
        FUN_00473270(piVar6,*(uint *)(param_1 + 0x7ac));
      }
      iVar8 = 0;
      if (0 < *(int *)(param_1 + 0x7ac)) {
        iStack_10 = 0;
        local_14 = 0;
        do {
          iVar2 = *piVar6;
          puVar9 = (undefined4 *)(*(int *)(param_1 + 0x7b0) + local_14);
          iVar3 = iVar8 * 4;
          puVar7 = (undefined4 *)(**(code **)(*piStack_c + 0xc))((void *)(piStack_c), *puVar9,puVar9[2],0);
          puVar9 = *(undefined4 **)(iVar2 + iVar3);
          if (puVar7 != puVar9) {
            if (puVar7 != (undefined4 *)0x0) {
              puVar7[0x10] = puVar7[0x10] + 1;
            }
            *(undefined4 **)(iVar2 + iVar3) = puVar7;
            if (puVar9 != (undefined4 *)0x0) {
              if ((int)puVar9[0x10] < 2) {
                (**(code **)(*(int *)*puVar9 + 0x170))((void *)(*puVar9), puVar9,(uint)puVar9[1] >> 0x1f);
              }
              else {
                puVar9[0x10] = puVar9[0x10] + -1;
              }
            }
          }
          if (*(int *)(iVar3 + *piVar6) != 0) {
            FUN_00537dc0((void *)(*(int *)(iVar3 + *piVar6) + 8),
                         (ushort *)(*(int *)(param_1 + 0x7c4) + iStack_10));
            puVar1 = (uint *)(*(int *)(iVar3 + *piVar6) + 4);
            *puVar1 = *puVar1 | 0x20;
          }
          local_14 = local_14 + 0xc;
          iStack_10 = iStack_10 + 0x38;
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(param_1 + 0x7ac));
      }
      FUN_00f99520(param_1);
    }
    *(undefined1 *)(param_1 + 0x76c) = 1;
  }
  return;
}
#undef iStack_18
#undef local_14
#undef iStack_10
#undef piStack_c
#undef piStack_8
#undef local_4

// FUN_00fa73c0 @ 0x00fa73c0 (SporeApp(V2).c:1850328) [vcall_this]
void FUN_00fa73c0(int param_1)
{
  void *pvVar1;
  ushort *puVar2;
  int iVar3;
  
  pvVar1 = *(void **)(param_1 + 0x798);
  puVar2 = *(ushort **)(param_1 + 0x79c);
  FUN_00f9f770(puVar2,puVar2,pvVar1);
  iVar3 = (int)((ulonglong)((longlong)((int)puVar2 - (int)pvVar1) * -0x2fa0be83) >> 0x20);
  *(int *)(param_1 + 0x79c) = *(int *)(param_1 + 0x79c) + ((iVar3 >> 5) - (iVar3 >> 0x1f)) * 0xac;
  (**(code **)(**(int **)(param_1 + 0x28) + 0x18))((void *)(*(int *)(param_1 + 0x28)), 0x536250c);
  (**(code **)(**(int **)(param_1 + 0x28) + 0x18))((void *)(*(int *)(param_1 + 0x28)), 0x536250d);
  (**(code **)(**(int **)(param_1 + 0x28) + 0x18))((void *)(*(int *)(param_1 + 0x28)), 0x3a23f9a);
  FUN_00fbaf10(*(void **)(param_1 + 0x20c),0);
  FUN_00fbaf50(*(void **)(param_1 + 0x20c),0);
  *(int *)(param_1 + 0x814) = *(int *)(param_1 + 0x814) + 1;
  return;
}

// FUN_00fa7450 @ 0x00fa7450 (SporeApp(V2).c:1850351) [ci_lift]
void FUN_00fa7450_ghidra(void *this, undefined4 param_1, uint param_2)
{
  char cVar1;
  void *pvVar2;
  undefined4 uVar3;
  void *this_00;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  
  if ((*(int *)((int)this + 0xa48) == 0) && (cVar1 = FUN_00f97e60(this,param_2), cVar1 != '\0')) {
    uVar6 = param_2;
    pvVar2 = (void *)FUN_00f48a70();
    FUN_00f6bd70(pvVar2,uVar6);
    FUN_00fa6870((int)this);
    if (*(char *)((int)this + 0x348) != '\0') {
      uVar5 = 1;
      iVar4 = -1;
      pvVar2 = (void *)FUN_00f48a70();
      FUN_00f67580(pvVar2,iVar4,uVar5);
      iVar4 = FUN_00f48a70();
      uVar3 = FUN_00f6a3a0(iVar4);
      if ((char)uVar3 != '\0') {
        *(undefined1 *)((int)this + 0x348) = 0;
      }
    }
    FUN_00f9bb50(this);
    FUN_00f9fe70(this_00,param_2);
  }
  return;
}

// FUN_00fa75f0 @ 0x00fa75f0
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar60 = maxps(auVar60,ZEXT816(0)); */
void FUN_00fa75f0_ghidra(void *this, int param_1)
{
  ghidra_unimplemented("FUN_00fa75f0_ghidra");
}
#if 0
  int *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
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
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auVar37 [16];
  void *pvVar38;
  char cVar39;
  uint *puVar40;
  undefined4 *this_01;
  undefined4 *this_02;
  uint uVar41;
  undefined1 (*pauVar42) [16];
  uint *puVar43;
  float *pfVar44;
  void *pvVar45;
  float *pfVar46;
  int iVar47;
  undefined1 (*pauVar48) [16];
  int iVar49;
  float *pfVar50;
  int iVar51;
  uint uVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  size_t _Size;
  int iVar56;
  float fVar57;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  float fVar62;
  undefined4 *puVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  float fVar85;
  float fVar89;
  float fVar90;
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  float fVar91;
  float fVar92;
  float fVar94;
  float fVar95;
  float fVar96;
  undefined1 auVar93 [16];
  float *local_118;
  int iStack_114;
  float *local_110;
  int local_10c;
  uint uStack_108;
  int local_100;
  int iStack_f8;
  byte abStack_e0 [24];
  int iStack_c8;
  void *local_c4;
  float afStack_c0 [5];
  undefined **appuStack_ac [4];
  int aiStack_9c [5];
  int local_88;
  void *local_84;
  float fStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float fVar86;
  
  local_88 = *(int *)(*(int *)((int)this + 0x2c) + 0x10);
  iVar54 = 0;
  if (local_88 != 0) {
    iVar56 = *(int *)((int)this + 0x2c);
    iVar47 = *(int *)(iVar56 + 8);
    iVar49 = *(int *)(iVar56 + 0xc);
    iVar1 = *(int *)(iVar56 + 0x24);
    iVar2 = *(int *)(iVar56 + 0x28);
    iVar3 = *(int *)(iVar56 + 0x2c);
    local_84 = *(void **)(iVar56 + 0x30);
    local_c4 = this;
    if ((*(int *)((int)this + 0x210) == 0) ||
       (cVar39 = (**(code **)(*(int *)this + 0x4c))(4), cVar39 == '\0')) {
      local_110 = (float *)(param_1 + 4);
      local_118 = (float *)0x0;
      do {
        iVar54 = (int)ROUND(local_110[-1] * 256.0);
        if (local_110[-1] * 256.0 < (float)iVar54) {
          iVar54 = iVar54 + -1;
        }
        iVar56 = (int)ROUND(local_110[1] * 256.0);
        if (local_110[1] * 256.0 < (float)iVar56) {
          iVar56 = iVar56 + -1;
        }
        iVar51 = (int)ROUND(*local_110 * 256.0);
        if (*local_110 * 256.0 < (float)iVar51) {
          iVar51 = iVar51 + -1;
        }
        iStack_f8 = (int)ROUND(local_110[2] * 256.0);
        if (local_110[2] * 256.0 < (float)iStack_f8) {
          iStack_f8 = iStack_f8 + -1;
        }
        iVar54 = iVar54 >> 2;
        iVar55 = ((int)local_118 + iVar51) * 0x800 + *(int *)(iVar47 + 0x10);
        iVar53 = ((int)local_118 + iVar51) * 0x400 + *(int *)(iVar1 + 0x10);
        if (iVar51 < iStack_f8) {
          iStack_f8 = iStack_f8 - iVar51;
          do {
            if (iVar54 < iVar56 >> 2) {
              pauVar48 = (undefined1 (*) [16])(iVar53 + iVar54 * 0x10);
              puVar43 = (uint *)(iVar55 + 0x402 + iVar54 * 0x10);
              iVar51 = (iVar56 >> 2) - iVar54;
              do {
                auVar60._0_4_ =
                     (((float)(*(uint *)((int)puVar43 + -0x402) & 0xffff | 0x3f800000) +
                       (float)(puVar43[-0x100] & 0xffff | 0x3f800000) +
                      (float)(*(uint *)((int)puVar43 + -2) & 0xffff | 0x3f800000) +
                      (float)(*puVar43 & 0xffff | 0x3f800000)) - 4.0) * (float)DAT_01490610 - 1.0;
                auVar60._4_4_ =
                     (((float)(*(uint *)((int)puVar43 + -0x3fe) & 0xffff | 0x3f800000) +
                       (float)(puVar43[-0xff] & 0xffff | 0x3f800000) +
                      (float)(*(uint *)((int)puVar43 + 2) & 0xffff | 0x3f800000) +
                      (float)(puVar43[1] & 0xffff | 0x3f800000)) - 4.0) * DAT_01490610._4_4_ - 1.0;
                auVar60._8_4_ =
                     (((float)(*(uint *)((int)puVar43 + -0x3fa) & 0xffff | 0x3f800000) +
                       (float)(puVar43[-0xfe] & 0xffff | 0x3f800000) +
                      (float)(*(uint *)((int)puVar43 + 6) & 0xffff | 0x3f800000) +
                      (float)(puVar43[2] & 0xffff | 0x3f800000)) - 4.0) * DAT_01490610._8_4_ - 1.0;
                auVar60._12_4_ =
                     (((float)(*(uint *)((int)puVar43 + -0x3f6) & 0xffff | 0x3f800000) +
                       (float)(puVar43[-0xfd] & 0xffff | 0x3f800000) +
                      (float)(*(uint *)((int)puVar43 + 10) & 0xffff | 0x3f800000) +
                      (float)(puVar43[3] & 0xffff | 0x3f800000)) - 4.0) * DAT_01490610._12_4_ - 1.0;
                auVar60 = maxps(auVar60,ZEXT816(0));
                *pauVar48 = auVar60;
                puVar43 = puVar43 + 4;
                pauVar48 = pauVar48 + 1;
                iVar51 = iVar51 + -1;
              } while (iVar51 != 0);
            }
            iVar53 = iVar53 + 0x400;
            iVar55 = iVar55 + 0x800;
            iStack_f8 = iStack_f8 + -1;
          } while (iStack_f8 != 0);
        }
        local_110 = local_110 + 4;
        local_118 = (float *)((int)local_118 + 0x100);
      } while ((int)local_118 < 0x600);
    }
    else {
      local_118 = (float *)0x0;
      do {
        pfVar46 = (float *)(*(int *)(iVar1 + 0x10) + (int)local_118);
        puVar43 = (uint *)(*(int *)(iVar47 + 0x10) + iVar54 + 0x402);
        iVar56 = 0x100;
        do {
          iVar51 = 0x40;
          puVar40 = puVar43;
          do {
            uVar52 = *(uint *)((int)puVar40 + -0x3fe);
            uVar41 = *(uint *)((int)puVar40 + -0x3fa);
            uVar5 = *(uint *)((int)puVar40 + -0x3f6);
            uVar6 = puVar40[-0xff];
            uVar7 = puVar40[-0xfe];
            uVar8 = puVar40[-0xfd];
            uVar9 = puVar40[1];
            uVar10 = puVar40[2];
            uVar11 = puVar40[3];
            uVar12 = *(uint *)((int)puVar40 + 2);
            uVar13 = *(uint *)((int)puVar40 + 6);
            uVar14 = *(uint *)((int)puVar40 + 10);
            *pfVar46 = (((float)(*(uint *)((int)puVar40 + -0x402) & 0xffff | 0x3f800000) +
                         (float)(puVar40[-0x100] & 0xffff | 0x3f800000) +
                        (float)(*(uint *)((int)puVar40 + -2) & 0xffff | 0x3f800000) +
                        (float)(*puVar40 & 0xffff | 0x3f800000)) - 4.0) * 32.00049;
            pfVar46[1] = (((float)(uVar52 & 0xffff | 0x3f800000) +
                           (float)(uVar6 & 0xffff | 0x3f800000) +
                          (float)(uVar12 & 0xffff | 0x3f800000) +
                          (float)(uVar9 & 0xffff | 0x3f800000)) - 4.0) * 32.00049;
            pfVar46[2] = (((float)(uVar41 & 0xffff | 0x3f800000) +
                           (float)(uVar7 & 0xffff | 0x3f800000) +
                          (float)(uVar13 & 0xffff | 0x3f800000) +
                          (float)(uVar10 & 0xffff | 0x3f800000)) - 4.0) * 32.00049;
            pfVar46[3] = (((float)(uVar5 & 0xffff | 0x3f800000) +
                           (float)(uVar8 & 0xffff | 0x3f800000) +
                          (float)(uVar14 & 0xffff | 0x3f800000) +
                          (float)(uVar11 & 0xffff | 0x3f800000)) - 4.0) * 32.00049;
            puVar40 = puVar40 + 4;
            pfVar46 = pfVar46 + 4;
            iVar51 = iVar51 + -1;
          } while (iVar51 != 0);
          puVar43 = puVar43 + 0x200;
          iVar56 = iVar56 + -1;
        } while (iVar56 != 0);
        local_118 = (float *)((int)local_118 + 0x40000);
        iVar54 = iVar54 + 0x80000;
      } while (iVar54 < 0x300000);
      this_01 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Terrain/Sphere/Height64",0);
      if (this_01 == (undefined4 *)0x0) {
        this_01 = (undefined4 *)0x0;
      }
      else {
        FUN_00f8ee70(this_01);
        *this_01 = &PTR_FUN_014904d0;
      }
      FUN_00f92250(this_01,0x40);
      pfVar50 = (float *)this_01[4];
      pfVar46 = (float *)(*(int *)(iVar1 + 0x10) + 0x800);
      iVar54 = 0x180;
      do {
        iVar56 = 0x10;
        pfVar44 = pfVar46;
        do {
          fVar86 = pfVar44[-0x1fc];
          fVar57 = pfVar44[-0x1fb];
          fVar64 = pfVar44[-0x1fa];
          fVar65 = pfVar44[-0x1f9];
          fVar66 = pfVar44[8];
          fVar70 = pfVar44[9];
          fVar71 = pfVar44[10];
          fVar72 = pfVar44[0xb];
          fVar73 = pfVar44[0xc];
          fVar74 = pfVar44[0xd];
          fVar75 = pfVar44[0xe];
          fVar76 = pfVar44[0xf];
          fVar77 = pfVar44[4];
          fVar78 = pfVar44[5];
          fVar79 = pfVar44[6];
          fVar80 = pfVar44[7];
          fVar81 = pfVar44[-0xfc];
          fVar62 = pfVar44[-0xfb];
          fVar85 = pfVar44[-0xfa];
          fVar89 = pfVar44[-0xf9];
          fVar90 = pfVar44[0x104];
          fVar91 = pfVar44[0x105];
          fVar92 = pfVar44[0x106];
          fVar94 = pfVar44[0x107];
          fVar95 = pfVar44[-0xf8];
          fVar96 = pfVar44[-0xf7];
          fVar15 = pfVar44[-0xf6];
          fVar16 = pfVar44[-0xf5];
          fVar17 = pfVar44[-0x1f8];
          fVar18 = pfVar44[-0x1f7];
          fVar19 = pfVar44[-0x1f6];
          fVar20 = pfVar44[-0x1f5];
          fVar21 = pfVar44[0x108];
          fVar22 = pfVar44[0x109];
          fVar23 = pfVar44[0x10a];
          fVar24 = pfVar44[0x10b];
          fVar25 = pfVar44[-500];
          fVar26 = pfVar44[-499];
          fVar27 = pfVar44[-0x1f2];
          fVar28 = pfVar44[-0x1f1];
          fVar29 = pfVar44[-0xf4];
          fVar30 = pfVar44[-0xf3];
          fVar31 = pfVar44[-0xf2];
          fVar32 = pfVar44[-0xf1];
          fVar33 = pfVar44[0x10c];
          fVar34 = pfVar44[0x10d];
          fVar35 = pfVar44[0x10e];
          fVar36 = pfVar44[0x10f];
          *pfVar50 = (pfVar44[-0x1fd] + pfVar44[-0xfd] + pfVar44[0x103] + pfVar44[3] +
                      pfVar44[-0x1fe] + pfVar44[-0xfe] + pfVar44[0x102] + pfVar44[2] +
                     pfVar44[-0x1ff] + pfVar44[-0xff] + pfVar44[0x101] + pfVar44[1] +
                     pfVar44[-0x200] + pfVar44[-0x100] + pfVar44[0x100] + *pfVar44) * 0.0625;
          pfVar50[1] = (fVar65 + fVar89 + fVar94 + fVar80 + fVar64 + fVar85 + fVar92 + fVar79 +
                       fVar57 + fVar62 + fVar91 + fVar78 + fVar86 + fVar81 + fVar90 + fVar77) *
                       0.0625;
          pfVar50[2] = (fVar20 + fVar16 + fVar24 + fVar72 + fVar19 + fVar15 + fVar23 + fVar71 +
                       fVar18 + fVar96 + fVar22 + fVar70 + fVar17 + fVar95 + fVar21 + fVar66) *
                       0.0625;
          pfVar50[3] = (fVar28 + fVar32 + fVar36 + fVar76 + fVar27 + fVar31 + fVar35 + fVar75 +
                       fVar26 + fVar30 + fVar34 + fVar74 + fVar25 + fVar29 + fVar33 + fVar73) *
                       0.0625;
          pfVar44 = pfVar44 + 0x10;
          pfVar50 = pfVar50 + 4;
          iVar56 = iVar56 + -1;
        } while (iVar56 != 0);
        pfVar46 = pfVar46 + 0x400;
        iVar54 = iVar54 + -1;
      } while (iVar54 != 0);
      this_02 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Terrain/Sphere/LatMap",0);
      if (this_02 == (undefined4 *)0x0) {
        this_02 = (undefined4 *)0x0;
      }
      else {
        FUN_00f8ee70(this_02);
        *this_02 = &PTR_FUN_014904d0;
      }
      FUN_00f92250(this_02,0x40);
      pfVar46 = (float *)this_02[4];
      uStack_108 = 0;
      do {
        iVar54 = ((int)uStack_108 >> 1) * 4;
        uVar52 = 0;
        pfVar50 = pfVar46;
        do {
          uVar41 = 0;
          fVar86 = (float)(int)uVar52;
          if ((int)uVar52 < 0) {
            fVar86 = fVar86 + 4.2949673e+09;
          }
          fVar86 = (fVar86 + 0.5) * 0.015625 * 2.0 - 1.0;
          pfVar44 = pfVar50;
          do {
            fVar57 = (float)(int)uVar41;
            if ((int)uVar41 < 0) {
              fVar57 = fVar57 + 4.2949673e+09;
            }
            fVar57 = (fVar57 + 0.5) * 0.015625 * 2.0 - 1.0;
            puVar4 = (undefined4 *)(1.0 / SQRT(fVar57 * fVar57 + fVar86 * fVar86 + 1.0));
            puVar63 = puVar4;
            if ((uStack_108 & 1) != 0) {
              puVar63 = (undefined4 *)-(float)puVar4;
            }
            afStack_c0[abStack_e0[iVar54]] = (float)puVar63 * fVar86;
            afStack_c0[abStack_e0[iVar54 + 1]] = (float)puVar4 * fVar57;
            afStack_c0[abStack_e0[iVar54 + 2]] = (float)puVar63;
            fVar57 = afStack_c0[2] * afStack_c0[2];
            if (0.0 <= fVar57) {
              if (1.0 < fVar57) {
                fVar57 = 1.0;
              }
            }
            else {
              fVar57 = 0.0;
            }
            *pfVar44 = fVar57;
            uVar41 = uVar41 + 1;
            pfVar44 = pfVar44 + 0x40;
          } while (uVar41 < 0x40);
          uVar52 = uVar52 + 1;
          pfVar50 = pfVar50 + 1;
        } while (uVar52 < 0x40);
        uStack_108 = uStack_108 + 1;
        pfVar46 = pfVar46 + 0x1000;
      } while ((int)uStack_108 < 6);
      pauVar48 = (undefined1 (*) [16])this_01[4];
      iVar54 = this_02[4];
      afStack_c0[0] = 3.4028235e+38;
      afStack_c0[1] = 3.4028235e+38;
      afStack_c0[2] = 3.4028235e+38;
      afStack_c0[3] = 3.4028235e+38;
      auVar58._8_4_ = 0x7f7fffff;
      auVar58._0_8_ = 0x7f7fffff7f7fffff;
      auVar58._12_4_ = 0x7f7fffff;
      abStack_e0[0] = 0xff;
      abStack_e0[1] = 0xff;
      abStack_e0[2] = 0x7f;
      abStack_e0[3] = 0xff;
      abStack_e0[4] = 0xff;
      abStack_e0[5] = 0xff;
      abStack_e0[6] = 0x7f;
      abStack_e0[7] = 0xff;
      abStack_e0[8] = 0xff;
      abStack_e0[9] = 0xff;
      abStack_e0[10] = 0x7f;
      abStack_e0[0xb] = 0xff;
      abStack_e0[0xc] = 0xff;
      abStack_e0[0xd] = 0xff;
      abStack_e0[0xe] = 0x7f;
      abStack_e0[0xf] = 0xff;
      auVar88[8] = 0xff;
      auVar88._0_8_ = 0xff7fffffff7fffff;
      auVar88[9] = 0xff;
      auVar88[10] = 0x7f;
      auVar88[0xb] = 0xff;
      auVar88._12_4_ = 0xff7fffff;
      iVar56 = 0x180;
      pauVar42 = pauVar48;
      do {
        iVar47 = 0x10;
        do {
          pfVar46 = (float *)((iVar54 - (int)pauVar48) + (int)pauVar42);
          auVar93._0_8_ =
               CONCAT44(pfVar46[1] + *(float *)(*pauVar42 + 4),*pfVar46 + *(float *)*pauVar42);
          auVar93._8_4_ = pfVar46[2] + *(float *)(*pauVar42 + 8);
          auVar93._12_4_ = pfVar46[3] + *(float *)(*pauVar42 + 0xc);
          *pauVar42 = auVar93;
          auVar87._8_4_ = auVar93._8_4_;
          auVar87._0_8_ = auVar93._0_8_;
          auVar87._12_4_ = auVar93._12_4_;
          pauVar42 = pauVar42 + 1;
          iVar47 = iVar47 + -1;
          auVar88 = maxps(auVar87,auVar88);
          auVar58 = minps(auVar93,auVar58);
        } while (iVar47 != 0);
        iVar56 = iVar56 + -1;
      } while (iVar56 != 0);
      auVar59._4_4_ = auVar88._0_4_;
      auVar59._0_4_ = auVar88._4_4_;
      auVar59._8_4_ = auVar88._12_4_;
      auVar59._12_4_ = auVar88._8_4_;
      auVar60 = maxps(auVar59,auVar88);
      auVar67._4_4_ = auVar60._8_4_;
      auVar67._0_4_ = auVar60._12_4_;
      auVar67._8_4_ = auVar60._4_4_;
      auVar67._12_4_ = auVar60._0_4_;
      auVar88 = maxps(auVar67,auVar60);
      auVar61._4_4_ = auVar58._0_4_;
      auVar61._0_4_ = auVar58._4_4_;
      auVar61._8_4_ = auVar58._12_4_;
      auVar61._12_4_ = auVar58._8_4_;
      auVar60 = minps(auVar61,auVar58);
      auVar82._4_4_ = auVar60._8_4_;
      auVar82._0_4_ = auVar60._12_4_;
      auVar82._8_4_ = auVar60._4_4_;
      auVar82._12_4_ = auVar60._0_4_;
      auVar58 = minps(auVar82,auVar60);
      auVar68._0_4_ = auVar88._0_4_ - auVar58._0_4_;
      auVar68._4_4_ = auVar88._4_4_ - auVar58._4_4_;
      auVar68._8_4_ = auVar88._8_4_ - auVar58._8_4_;
      auVar68._12_4_ = auVar88._12_4_ - auVar58._12_4_;
      auVar60 = rcpps(auVar60,auVar68);
      iVar54 = 0x180;
      do {
        iVar56 = 0x10;
        do {
          fVar86 = *(float *)(*pauVar48 + 4);
          fVar57 = *(float *)(*pauVar48 + 8);
          fVar64 = *(float *)(*pauVar48 + 0xc);
          *(float *)*pauVar48 = (*(float *)*pauVar48 - auVar58._0_4_) * auVar60._0_4_;
          *(float *)(*pauVar48 + 4) = (fVar86 - auVar58._4_4_) * auVar60._4_4_;
          *(float *)(*pauVar48 + 8) = (fVar57 - auVar58._8_4_) * auVar60._8_4_;
          *(float *)(*pauVar48 + 0xc) = (fVar64 - auVar58._12_4_) * auVar60._12_4_;
          pauVar48 = pauVar48 + 1;
          iVar56 = iVar56 + -1;
        } while (iVar56 != 0);
        iVar54 = iVar54 + -1;
      } while (iVar54 != 0);
      (**(code **)*this_02)(1);
      pauVar48 = *(undefined1 (**) [16])(iVar3 + 0x10);
      iVar54 = 6;
      do {
        iVar56 = 0x100;
        do {
          iVar47 = 0x40;
          do {
            auVar69._0_4_ = (*(float *)*pauVar48 - 0.5) * (float)DAT_01490680;
            auVar69._4_4_ = (*(float *)(*pauVar48 + 4) - 0.5) * DAT_01490680._4_4_;
            auVar69._8_4_ = (*(float *)(*pauVar48 + 8) - 0.5) * DAT_01490680._8_4_;
            auVar69._12_4_ = (*(float *)(*pauVar48 + 0xc) - 0.5) * DAT_01490680._12_4_;
            auVar60 = maxps(auVar69,ZEXT816(0));
            *pauVar48 = auVar60;
            pauVar48 = pauVar48 + 1;
            iVar47 = iVar47 + -1;
          } while (iVar47 != 0);
          iVar56 = iVar56 + -1;
        } while (iVar56 != 0);
        iVar54 = iVar54 + -1;
      } while (iVar54 != 0);
      FUN_00fc42a0(*(void **)(iStack_c8 + 0x210),(int)puVar4);
      (**(code **)*puVar4)(1);
    }
    pvVar38 = local_84;
    iStack_114 = 0;
    local_118 = (float *)(param_1 + 4);
    do {
      iVar54 = (int)ROUND(local_118[-1] * 256.0);
      if (local_118[-1] * 256.0 < (float)iVar54) {
        iVar54 = iVar54 + -1;
      }
      iVar56 = (int)ROUND(local_118[1] * 256.0);
      if (local_118[1] * 256.0 < (float)iVar56) {
        iVar56 = iVar56 + -1;
      }
      iVar47 = (int)ROUND(*local_118 * 256.0);
      if (*local_118 * 256.0 < (float)iVar47) {
        iVar47 = iVar47 + -1;
      }
      iVar51 = (int)ROUND(local_118[2] * 256.0);
      if (local_118[2] * 256.0 < (float)iVar51) {
        iVar51 = iVar51 + -1;
      }
      iVar54 = iVar54 >> 2;
      iVar53 = (iStack_114 + iVar47) * 0x1000 + *(int *)(iVar49 + 0x10);
      local_110 = (float *)((iStack_114 + iVar47) * 0x400 + *(int *)(iVar2 + 0x10));
      fVar86 = *(float *)((int)local_c4 + 0x350);
      if (iVar47 < iVar51) {
        iVar51 = iVar51 - iVar47;
        do {
          if (iVar54 < iVar56 >> 2) {
            pauVar48 = (undefined1 (*) [16])(iVar54 * 0x10 + (int)local_110);
            puVar43 = (uint *)(iVar54 * 0x20 + 0x12 + iVar53);
            iVar47 = (iVar56 >> 2) - iVar54;
            do {
              fVar57 = ((float)(puVar43[-4] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar70 = ((float)(puVar43[-3] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar74 = ((float)(puVar43[-2] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar78 = ((float)(puVar43[-1] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar64 = ((float)(*puVar43 & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar71 = ((float)(puVar43[1] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar75 = ((float)(puVar43[2] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar79 = ((float)(puVar43[3] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar65 = ((float)(puVar43[0x1fc] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar72 = ((float)(puVar43[0x1fd] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar76 = ((float)(puVar43[0x1fe] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar80 = ((float)(puVar43[0x1ff] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar66 = ((float)(puVar43[0x200] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar73 = ((float)(puVar43[0x201] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar77 = ((float)(puVar43[0x202] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              fVar81 = ((float)(puVar43[0x203] & 0xff | 0x3f800000) - 1.0) * 65793.01 - 1.0;
              auVar83._0_4_ =
                   (fVar65 * fVar65 + fVar72 * fVar72 + fVar57 * fVar57 + fVar70 * fVar70) * 0.25 *
                   fVar86;
              auVar83._4_4_ =
                   (fVar76 * fVar76 + fVar80 * fVar80 + fVar74 * fVar74 + fVar78 * fVar78) * 0.25 *
                   fVar86;
              auVar83._8_4_ =
                   (fVar66 * fVar66 + fVar73 * fVar73 + fVar64 * fVar64 + fVar71 * fVar71) * 0.25 *
                   fVar86;
              auVar83._12_4_ =
                   (fVar77 * fVar77 + fVar81 * fVar81 + fVar75 * fVar75 + fVar79 * fVar79) * 0.25 *
                   fVar86;
              *pauVar48 = auVar83;
              puVar43 = puVar43 + 8;
              pauVar48 = pauVar48 + 1;
              iVar47 = iVar47 + -1;
            } while (iVar47 != 0);
          }
          local_110 = (float *)((int)local_110 + 0x400);
          iVar53 = iVar53 + 0x1000;
          iVar51 = iVar51 + -1;
        } while (iVar51 != 0);
      }
      local_118 = local_118 + 4;
      iStack_114 = iStack_114 + 0x100;
    } while (iStack_114 < 0x600);
    local_118 = (float *)0x0;
    local_110 = (float *)(param_1 + 4);
    do {
      fStack_80 = local_110[-1] * 256.0;
      iVar54 = (int)ROUND(fStack_80);
      if (fStack_80 < (float)iVar54) {
        iVar54 = iVar54 + -1;
      }
      fStack_60 = local_110[1] * 256.0;
      iVar56 = (int)ROUND(fStack_60);
      if (fStack_60 < (float)iVar56) {
        iVar56 = iVar56 + -1;
      }
      fStack_70 = *local_110 * 256.0;
      iVar47 = (int)ROUND(fStack_70);
      if (fStack_70 < (float)iVar47) {
        iVar47 = iVar47 + -1;
      }
      afStack_c0[0] = local_110[2] * 256.0;
      local_10c = (int)ROUND(afStack_c0[0]);
      if (afStack_c0[0] < (float)local_10c) {
        local_10c = local_10c + -1;
      }
      iVar49 = ((int)local_118 + iVar47) * 0x400;
      iStack_114 = *(int *)(iVar2 + 0x10) + iVar49;
      fVar86 = *(float *)((int)local_c4 + 0x34c);
      fVar57 = *(float *)((int)local_c4 + 0x354);
      iVar54 = iVar54 >> 2;
      iVar51 = *(int *)(iVar3 + 0x10) + iVar49;
      iVar49 = *(int *)(iVar1 + 0x10) + iVar49;
      if (iVar47 < local_10c) {
        local_10c = local_10c - iVar47;
        do {
          if (iVar54 < iVar56 >> 2) {
            pfVar46 = (float *)(iVar54 * 0x10 + iVar49);
            iVar47 = (iVar56 >> 2) - iVar54;
            do {
              pfVar50 = (float *)((iStack_114 - iVar49) + (int)pfVar46);
              auVar84._0_4_ = *pfVar50 * fVar57 + fVar86 * *pfVar46;
              auVar84._4_4_ = pfVar50[1] * fVar57 + fVar86 * pfVar46[1];
              auVar84._8_4_ = pfVar50[2] * fVar57 + fVar86 * pfVar46[2];
              auVar84._12_4_ = pfVar50[3] * fVar57 + fVar86 * pfVar46[3];
              *(undefined1 (*) [16])((iVar51 - iVar49) + (int)pfVar46) = auVar84;
              pfVar46 = pfVar46 + 4;
              iVar47 = iVar47 + -1;
            } while (iVar47 != 0);
          }
          iStack_114 = iStack_114 + 0x400;
          iVar51 = iVar51 + 0x400;
          iVar49 = iVar49 + 0x400;
          local_10c = local_10c + -1;
        } while (local_10c != 0);
      }
      local_110 = local_110 + 4;
      local_118 = (float *)((int)local_118 + 0x100);
    } while ((int)local_118 < 0x600);
    FUN_00f88360(local_84,iVar3);
    fVar86 = *(float *)((int)local_c4 + 0x35c);
    iVar54 = *(int *)(*(int *)(*(int *)((int)local_c4 + 0x20c) + 0x32c) + 0x28);
    pfVar46 = *(float **)((int)pvVar38 + 0x10);
    this_00 = (int *)((int)pvVar38 + 0x10);
    local_100 = 6;
    do {
      uVar52 = 0;
      do {
        uVar41 = 0;
        do {
          *pfVar46 = ((float)*(byte *)((uVar41 & 0xff) + (uVar52 & 0xff) * 0x100 + iVar54) *
                      0.007843138 - 1.0) * fVar86 + *pfVar46;
          uVar41 = uVar41 + 1;
          pfVar46 = pfVar46 + 1;
        } while ((int)uVar41 < 0x100);
        uVar52 = uVar52 + 1;
      } while ((int)uVar52 < 0x100);
      local_100 = local_100 + -1;
    } while (local_100 != 0);
    FUN_00f8ee70(appuStack_ac);
    appuStack_ac[0] = &PTR_FUN_014904d0;
    FUN_00f92250(appuStack_ac,0x100);
    uVar52 = 0;
    fStack_80 = 0.0;
    uStack_7c = 0;
    uStack_78 = 0;
    fStack_74 = 0.0;
    iStack_114 = 0;
    do {
      pvVar45 = local_84;
      uStack_20 = 0x3e000000;
      uStack_1c = 0x3e000000;
      uStack_18 = 0x3e000000;
      uStack_14 = 0x3e000000;
      uStack_30 = 0x3e800000;
      uStack_2c = 0x3e800000;
      uStack_28 = 0x3e800000;
      uStack_24 = 0x3e800000;
      pfVar50 = (float *)(*this_00 + iStack_114);
      pvStack_50 = (void *)0x3e000000;
      pvStack_4c = (void *)0x3e000000;
      pvStack_48 = (void *)0x3e000000;
      uStack_44 = 0x3e000000;
      abStack_e0[0] = 0;
      abStack_e0[1] = 0;
      abStack_e0[2] = 0x80;
      abStack_e0[3] = 0x3d;
      abStack_e0[4] = 0;
      abStack_e0[5] = 0;
      abStack_e0[6] = 0x80;
      abStack_e0[7] = 0x3d;
      abStack_e0[8] = 0;
      abStack_e0[9] = 0;
      abStack_e0[10] = 0x80;
      abStack_e0[0xb] = 0x3d;
      abStack_e0[0xc] = 0;
      abStack_e0[0xd] = 0;
      abStack_e0[0xe] = 0x80;
      abStack_e0[0xf] = 0x3d;
      afStack_c0[0] = 0.125;
      afStack_c0[1] = 0.125;
      afStack_c0[2] = 0.125;
      afStack_c0[3] = 0.125;
      fStack_70 = 0.0625;
      uStack_6c = 0x3d800000;
      uStack_68 = 0x3d800000;
      uStack_64 = 0x3d800000;
      pfVar46 = (float *)(aiStack_9c[0] + 0x400 + iStack_114);
      iVar54 = 0xfe;
      do {
        fVar86 = *pfVar50;
        fVar57 = pfVar50[1];
        fVar64 = pfVar50[2];
        fVar65 = pfVar50[3];
        fVar66 = pfVar50[0x200];
        fVar70 = pfVar50[0x201];
        fVar71 = pfVar50[0x202];
        fVar72 = pfVar50[0x203];
        fStack_54 = fStack_74;
        pfVar44 = pfVar50 + 0x104;
        iVar56 = 0x40;
        fVar73 = pfVar50[0x100];
        fVar74 = pfVar50[0x101];
        fVar75 = pfVar50[0x102];
        fVar76 = pfVar50[0x103];
        fVar77 = pfVar50[0x100] * 0.125 + fVar86 * 0.0625 + fVar66 * 0.0625;
        fVar78 = pfVar50[0x101] * 0.125 + fVar57 * 0.0625 + fVar70 * 0.0625;
        fVar79 = pfVar50[0x102] * 0.125 + fVar64 * 0.0625 + fVar71 * 0.0625;
        fVar80 = pfVar50[0x103] * 0.125 + fVar65 * 0.0625 + fVar72 * 0.0625;
        do {
          fVar62 = fVar80;
          fStack_58 = fVar79;
          fStack_5c = fVar78;
          fStack_60 = fVar77;
          fVar85 = fVar86 * 0.125;
          fVar89 = fVar57 * 0.125;
          fVar90 = fVar64 * 0.125;
          fVar91 = fVar65 * 0.125;
          fVar92 = fVar66 * 0.125;
          fVar94 = fVar70 * 0.125;
          fVar95 = fVar71 * 0.125;
          fVar96 = fVar72 * 0.125;
          fVar78 = *pfVar44;
          fVar79 = pfVar44[1];
          fVar80 = pfVar44[2];
          fVar81 = pfVar44[3];
          fVar86 = pfVar44[-0x100];
          fVar57 = pfVar44[-0xff];
          fVar64 = pfVar44[-0xfe];
          fVar65 = pfVar44[-0xfd];
          fVar66 = pfVar44[0x100];
          fVar70 = pfVar44[0x101];
          fVar71 = pfVar44[0x102];
          fVar72 = pfVar44[0x103];
          fVar77 = fVar78 * 0.125 + fVar86 * 0.0625 + fVar66 * 0.0625;
          *pfVar46 = fStack_5c + fStack_54 + fVar73 * 0.25 + fVar85 + fVar92;
          pfVar46[1] = fStack_58 + fStack_60 + fVar74 * 0.25 + fVar89 + fVar94;
          pfVar46[2] = fVar62 + fStack_5c + fVar75 * 0.25 + fVar90 + fVar95;
          pfVar46[3] = fVar77 + fStack_58 + fVar76 * 0.25 + fVar91 + fVar96;
          pfVar44 = pfVar44 + 4;
          pfVar46 = pfVar46 + 4;
          iVar56 = iVar56 + -1;
          fVar73 = fVar78;
          fVar74 = fVar79;
          fVar75 = fVar80;
          fVar76 = fVar81;
          fVar78 = fVar79 * 0.125 + fVar57 * 0.0625 + fVar70 * 0.0625;
          fVar79 = fVar80 * 0.125 + fVar64 * 0.0625 + fVar71 * 0.0625;
          fVar80 = fVar81 * 0.125 + fVar65 * 0.0625 + fVar72 * 0.0625;
          fStack_54 = fVar62;
        } while (iVar56 != 0);
        pfVar50 = pfVar50 + 0x100;
        iVar54 = iVar54 + -1;
      } while (iVar54 != 0);
      uVar41 = 0;
      do {
        FUN_00f87d20(pvVar45,uVar52,uVar41,0,aiStack_9c[0],(float *)&DAT_01490eec);
        FUN_00f87d20(pvVar45,uVar52,uVar41,0xff,aiStack_9c[0],(float *)&DAT_01490eec);
        FUN_00f87d20(pvVar45,uVar52,0,uVar41,aiStack_9c[0],(float *)&DAT_01490eec);
        FUN_00f87d20(pvVar45,uVar52,0xff,uVar41,aiStack_9c[0],(float *)&DAT_01490eec);
        uVar41 = uVar41 + 1;
      } while ((int)uVar41 < 0x100);
      iStack_114 = iStack_114 + 0x40000;
      uVar52 = uVar52 + 1;
    } while (iStack_114 < 0x180000);
    iVar54 = *(int *)((int)pvVar38 + 0x14) - *this_00 >> 2;
    if (iVar54 == 0) {
      pvVar45 = (void *)0x0;
    }
    else {
      pvVar45 = (void *)FUN_00f473d0(iVar54 * 4,0x80,0,"Simulator",0);
    }
    pvStack_48 = (void *)((int)pvVar45 + iVar54 * 4);
    _Size = *(int *)((int)pvVar38 + 0x14) - *this_00;
    pvStack_50 = pvVar45;
    pvStack_4c = memcpy(pvVar45,(void *)*this_00,_Size);
    pvStack_4c = (void *)((int)pvStack_4c + ((int)_Size >> 2) * 4);
    FUN_00f8f8a0(this_00,aiStack_9c);
    FUN_00f8f8a0(aiStack_9c,(int *)&pvStack_50);
    if (pvVar45 != (void *)0x0) {
      FUN_00f47380((int)pvVar45);
    }
    puVar43 = *(uint **)(local_88 + 0x10);
    iVar54 = *this_00;
    auVar37._4_4_ = uStack_7c;
    auVar37._0_4_ = fStack_80;
    auVar37._8_4_ = uStack_78;
    auVar37._12_4_ = fStack_74;
    iVar56 = 6;
    do {
      iVar47 = 0x100;
      do {
        pauVar48 = (undefined1 (*) [16])(iVar54 + 0x20);
        iVar49 = 0x10;
        do {
          fVar86 = DAT_0148ffe0._12_4_;
          auVar60 = maxps(pauVar48[-2],auVar37);
          auVar60 = minps(auVar60,_DAT_0148ffe0);
          auVar88 = maxps(pauVar48[-1],auVar37);
          auVar58 = minps(auVar88,_DAT_0148ffe0);
          auVar88 = maxps(*pauVar48,auVar37);
          auVar88 = minps(auVar88,_DAT_0148ffe0);
          auVar93 = maxps(pauVar48[1],auVar37);
          auVar93 = minps(auVar93,_DAT_0148ffe0);
          fVar57 = (float)DAT_0148ffe0;
          fVar64 = DAT_0148ffe0._4_4_;
          fVar65 = DAT_0148ffe0._8_4_;
          *puVar43 = (uint)(auVar60._12_4_ * 0.0077819824 + fVar57) & 0xff00 |
                     (uint)(auVar60._8_4_ * 3.0398369e-05 + fVar57) & 0xff;
          puVar43[1] = (uint)(auVar58._12_4_ * 0.0077819824 + fVar64) & 0xff00 |
                       (uint)(auVar58._8_4_ * 3.0398369e-05 + fVar64) & 0xff;
          puVar43[2] = (uint)(auVar88._12_4_ * 0.0077819824 + fVar65) & 0xff00 |
                       (uint)(auVar88._8_4_ * 3.0398369e-05 + fVar65) & 0xff;
          puVar43[3] = (uint)(auVar93._12_4_ * 0.0077819824 + fVar86) & 0xff00 |
                       (uint)(auVar93._8_4_ * 3.0398369e-05 + fVar86) & 0xff;
          *puVar43 = *(uint *)((int)puVar43 + -2) & 0xffff0000 |
                     (uint)(auVar60._4_4_ * 0.0077819824 + fVar57) & 0xff00 |
                     (uint)(auVar60._0_4_ * 3.0398369e-05 + fVar57) & 0xff;
          puVar43[1] = *(uint *)((int)puVar43 + 2) & 0xffff0000 |
                       (uint)(auVar58._4_4_ * 0.0077819824 + fVar64) & 0xff00 |
                       (uint)(auVar58._0_4_ * 3.0398369e-05 + fVar64) & 0xff;
          puVar43[2] = *(uint *)((int)puVar43 + 6) & 0xffff0000 |
                       (uint)(auVar88._4_4_ * 0.0077819824 + fVar65) & 0xff00 |
                       (uint)(auVar88._0_4_ * 3.0398369e-05 + fVar65) & 0xff;
          puVar43[3] = *(uint *)((int)puVar43 + 10) & 0xffff0000 |
                       (uint)(auVar93._4_4_ * 0.0077819824 + fVar86) & 0xff00 |
                       (uint)(auVar93._0_4_ * 3.0398369e-05 + fVar86) & 0xff;
          pauVar48 = pauVar48 + 4;
          puVar43 = puVar43 + 4;
          iVar49 = iVar49 + -1;
        } while (iVar49 != 0);
        iVar54 = iVar54 + 0x400;
        iVar47 = iVar47 + -1;
      } while (iVar47 != 0);
      iVar56 = iVar56 + -1;
    } while (iVar56 != 0);
    FUN_00f918d0(local_88);
    FUN_00f8f970(appuStack_ac);
  }
  return;
#endif

// FUN_00fa86c0 @ 0x00fa86c0 (SporeApp(V2).c:1851270) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00fa86c0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  char cVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar4 = param_1;
  local_8 = (int *)PropertyManager();
  piVar2 = (int *)*param_1;
  piVar3 = (int *)param_1[1];
  local_4 = ((*(int *)((int)this + 0x774) - *(int *)((int)this + 0x770)) / 0xac +
            *(int *)((int)this + 0x7ac)) * 3;
  local_c = (int *)0x0;
  piVar6 = (int *)CopyRefPtrRange(piVar3,piVar3,piVar2);
  FUN_0070f520(piVar6,(int *)param_1[1]);
  param_1[1] = param_1[1] + ((int)piVar3 - (int)piVar2 >> 2) * -4;
  FUN_004e0880(param_1,local_4);
  iVar8 = 0;
  if (0 < *(int *)((int)this + 0x7ac)) {
    param_1 = (undefined4 *)0x0;
    do {
      piVar2 = local_c;
      if (local_c != (int *)0x0) {
        local_c = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      puVar7 = (undefined4 *)(*(int *)((int)this + 0x7b0) + (int)param_1);
      cVar5 = (**(code **)(*local_8 + 0x2c))((void *)(local_8), *puVar7,puVar7[2],&local_c);
      if (cVar5 != '\0') {
        FUN_00fa5ee0(local_c,puVar4);
      }
      param_1 = param_1 + 3;
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)((int)this + 0x7ac));
  }
  param_1 = (undefined4 *)((*(int *)((int)this + 0x774) - *(int *)((int)this + 0x770)) / 0xac);
  if (0 < (int)param_1) {
    iVar8 = 0;
    do {
      piVar2 = local_c;
      if (local_c != (int *)0x0) {
        local_c = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      iVar1 = iVar8 + *(int *)((int)this + 0x770);
      cVar5 = (**(code **)(*local_8 + 0x2c))
                        ((void *)(local_8), *(undefined4 *)(iVar1 + 0x98),*(undefined4 *)(iVar1 + 0xa0),&local_c);
      if (cVar5 != '\0') {
        FUN_00fa5ee0(local_c,puVar4);
      }
      iVar8 = iVar8 + 0xac;
      param_1 = (undefined4 *)((int)param_1 + -1);
    } while (param_1 != (undefined4 *)0x0);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 4))((void *)(local_c));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00fa8850 @ 0x00fa8850
/* GHIDRA-STUB: body failed to compile as C: subscripted value is neither array nor pointer nor vector @@ puStack_64 = (undefined4 *)(*(code *)_DAT_00000000[0x2b])(); */
void FUN_00fa8850_ghidra(void *this, int param_1, int param_2)
{
  ghidra_unimplemented("FUN_00fa8850_ghidra");
}
#if 0
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int *unaff_ESI;
  void *this_00;
  int *unaff_EDI;
  int *piVar11;
  undefined4 *puVar12;
  int *piStack_68;
  undefined4 *puStack_64;
  void *pvStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int *local_34;
  int *piStack_30;
  int aiStack_28 [4];
  int *local_18;
  int local_14 [5];
  
  FUN_00f99ff0(*(int *)((int)this + 0x8a0));
  if (2 < param_2) goto LAB_00fa8932;
  this_00 = (void *)0x0;
  local_18 = (int *)0x3;
  local_14[0] = 2;
  local_14[1] = 0;
  local_14[2] = 1;
  local_14[3] = 4;
  local_14[4] = 5;
  if (param_2 == 0) {
    puVar5 = *(undefined4 **)((int)this + 0x884);
LAB_00fa88cf:
    if ((*(byte *)(puVar5 + 1) & 1) == 0) {
      piVar2 = (int *)FUN_0067dd60();
      (**(code **)(*piVar2 + 0x34))(puVar5);
    }
    this_00 = (void *)*puVar5;
  }
  else {
    if (param_2 == 1) {
      puVar5 = *(undefined4 **)((int)this + 0x888);
      goto LAB_00fa88cf;
    }
    if (param_2 == 2) {
      puVar5 = *(undefined4 **)((int)this + 0x88c);
      goto LAB_00fa88cf;
    }
  }
  *(undefined1 *)((int)this_00 + 0x12) = *(undefined1 *)(&local_18 + param_1);
  iVar3 = FUN_011ef750(this_00,2,0);
  if (iVar3 == 0) {
    return;
  }
  piVar2 = (int *)FUN_0067dda0();
  (**(code **)(*piVar2 + 0x30))
            (*(undefined4 *)((int)this + 0x898),*(undefined4 *)((int)this + 0x89c),local_34);
  rw_graphics_Raster_Unlock(this_00,(int)&local_34);
LAB_00fa8932:
  if (param_1 < 5) {
    FUN_00fa0560(this,param_1 + 1,param_2);
    return;
  }
  if (1 < param_2) {
    if ((param_1 == 5) && (param_2 == 2)) {
      FUN_00fa0560(this,6,3);
      return;
    }
    piVar2 = (int *)PropertyManager();
    piVar4 = FUN_00715de0();
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)();
    }
    FUN_00f9a040(piVar4,L"planetImpostor",1.0);
    uStack_38 = *(uint *)((int)this + 0x20);
    piStack_4c = *(int **)((int)this + 0x18);
    uStack_44 = uStack_38 & 0xe7ff28ff | 0x7002800;
    uStack_3c = 0xe6bce5;
    piVar10 = (int *)(uStack_38 & 0xe0ff28ff | 0x2800);
    uStack_48 = 0xe6bce5;
    uStack_40 = piStack_4c;
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x70,"Terrain/Sphere/cMITextureSet",0);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = FUN_0040d010(puVar5);
    }
    FUN_0077cb10(puVar5,0,*(int *)((int)this + 0x884));
    FUN_00777a60(puVar5,0,3);
    FUN_00777a80(puVar5,0,2);
    FUN_00777aa0(puVar5,0,2);
    FUN_0077cb10(puVar5,1,*(int *)((int)this + 0x888));
    FUN_00777a60(puVar5,1,3);
    FUN_00777a80(puVar5,1,2);
    FUN_00777aa0(puVar5,1,2);
    FUN_0077cb10(puVar5,2,*(int *)((int)this + 0x88c));
    FUN_00777a60(puVar5,2,3);
    FUN_00777a80(puVar5,2,2);
    FUN_00777aa0(puVar5,2,2);
    FUN_0077cb10(puVar5,3,*(int *)((int)this + 0x890));
    FUN_00777a60(puVar5,3,3);
    FUN_00777a80(puVar5,3,2);
    FUN_00777aa0(puVar5,3,2);
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Terrain/Sphere/cMaterialInfo",0);
    if (puVar6 == (undefined4 *)0x0) {
      pvStack_58 = (void *)0x0;
    }
    else {
      pvStack_58 = (void *)FUN_0077d1d0(puVar6);
      if (pvStack_58 != (void *)0x0) {
        LOCK();
        *(int *)((int)pvStack_58 + 4) = *(int *)((int)pvStack_58 + 4) + 1;
        UNLOCK();
      }
    }
    FUN_0077d970(pvStack_58,puVar5);
    piVar7 = (int *)FUN_0068f4d0();
    iVar3 = *(int *)((int)this + 0x894);
    puVar5 = (undefined4 *)((int)this + 0x894);
    if (iVar3 != 0) {
      *puVar5 = 0;
      FUN_00690120(iVar3);
    }
    puVar12 = puVar5;
    (**(code **)(*piVar7 + 0x10))();
    puVar6 = (undefined4 *)*piVar4;
    puVar6[1] = *(undefined4 *)((int)this + 0x8a8);
    *puVar6 = FUN_00f96d20;
    *(undefined4 *)(*piVar4 + 0x18) = 1;
    piVar4 = (int *)&stack0xffffff90;
    puVar6 = (undefined4 *)0x0;
    piVar7 = piVar10;
    cVar1 = (**(code **)(*piVar2 + 0x2c))(uStack_44);
    if (cVar1 == '\0') {
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Terrain/PlanetImpostor/ImpostorPropertyList",0);
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8 = (undefined4 *)FUN_006a1b90(puVar8);
      }
      FUN_004535d0(&stack0xffffff84,puVar8);
      if (unaff_ESI != (int *)0x0) {
        (**(code **)(*unaff_ESI + 4))();
        unaff_ESI = (int *)0x0;
      }
      cVar1 = (**(code **)(*piVar2 + 0x2c))(0x752f1cd8,DAT_015b11fc,&stack0xffffff88);
      if (cVar1 != '\0') {
        FUN_006a1710(piVar7,piVar4);
      }
      (**(code **)(*piVar2 + 0x34))(piVar7,puVar5,piVar10);
    }
    aiStack_28[0] = 0;
    aiStack_28[1] = 0;
    aiStack_28[2] = 0;
    puStack_64 = (undefined4 *)(*(code *)_DAT_00000000[0x2b])();
    if (puStack_64 != (undefined4 *)0x0) {
      LOCK();
      puStack_64[1] = puStack_64[1] + 1;
      UNLOCK();
    }
    FUN_0041ef20(aiStack_28,(int *)&puStack_64);
    if (puStack_64 != (undefined4 *)0x0) {
      piVar9 = puStack_64 + 1;
      LOCK();
      iVar3 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        LOCK();
        puStack_64[1] = 1;
        UNLOCK();
        (**(code **)*puStack_64)(1);
      }
    }
    puStack_64 = _DAT_00000000;
    piVar11 = (int *)0x0;
    piVar9 = (int *)FUN_006b1f90();
    FUN_007573a0((int *)&stack0xffffff8c,aiStack_28,piStack_50,piVar10,piStack_68,(int *)0x0,
                 unaff_EDI,(uint *)0x0,(int *)0x0,piVar9,piVar11);
    piVar10 = FUN_00715de0();
    FUN_00b5f950(&stack0xffffff90,piVar10);
    FUN_00f9a040((int *)0x0,L"planetAtmoImpostor",1.2);
    local_14[2] = 0;
    cVar1 = (**(code **)(*piVar2 + 0x2c))(puVar5,uStack_54,local_14 + 2);
    if (cVar1 == '\0') {
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Terrain/PlanetImpostor/ImpostorPropertyList",0);
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8 = (undefined4 *)FUN_006a1b90(puVar8);
      }
      FUN_004535d0(&local_18,puVar8);
      FUN_006a1710(local_18,piVar4);
      (**(code **)(*piVar2 + 0x34))(local_18,puVar5,unaff_EDI);
    }
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x70,"Terrain/Sphere/cMITextureSet",0);
    if (puVar5 != (undefined4 *)0x0) {
      puVar6 = FUN_0040d010(puVar5);
    }
    FUN_0077cb10(puVar6,0,*(int *)((int)this + 0x890));
    FUN_00777a60(puVar6,0,3);
    FUN_00777a80(puVar6,0,2);
    FUN_00777aa0(puVar6,0,2);
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Terrain/Sphere/cMaterialInfo",0);
    if (puVar5 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_0077d1d0(puVar5);
      if (piVar2 != (int *)0x0) {
        LOCK();
        piVar2[1] = piVar2[1] + 1;
        UNLOCK();
      }
    }
    FUN_0077d970(piVar2,puVar6);
    local_14[0] = 0;
    piStack_50 = (int *)0x0;
    piStack_4c = (int *)0x0;
    uStack_48 = 0;
    puVar5 = (undefined4 *)(**(code **)(*unaff_EDI + 0xac))();
    if (puVar5 != (undefined4 *)0x0) {
      LOCK();
      puVar5[1] = puVar5[1] + 1;
      UNLOCK();
    }
    FUN_0041ef20(&piStack_50,(int *)&stack0xffffff90);
    if (puVar5 != (undefined4 *)0x0) {
      piVar10 = puVar5 + 1;
      LOCK();
      iVar3 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        LOCK();
        *piVar10 = 1;
        UNLOCK();
        (**(code **)*puVar5)(1);
      }
    }
    iVar3 = local_14[0];
    piVar10 = local_18;
    if (local_14[0] != 0) {
      local_14[0] = 0;
      FUN_00690120(iVar3);
    }
    piVar11 = (int *)0x0;
    piVar9 = (int *)FUN_006b1f90();
    FUN_007573a0(local_14,(int *)&piStack_50,piStack_68,unaff_EDI,piVar2,(int *)0x0,piVar10,
                 (uint *)0x0,(int *)0x0,piVar9,piVar11);
    if ((puVar12 != (undefined4 *)0x0) && (local_14[0] != 0)) {
      FUN_006909b0((int)puVar12);
      FUN_006909b0(local_14[0]);
      FUN_006909b0(*unaff_ESI);
    }
    FUN_004243e0(piStack_50,piStack_4c);
    if ((piStack_50 != (int *)0x0) && (piStack_50[-1] != 0)) {
      FUN_00f47380((int)piStack_50);
    }
    if (local_14[0] != 0) {
      FUN_00690120(local_14[0]);
    }
    if (piVar2 != (int *)0x0) {
      piVar10 = piVar2 + 1;
      LOCK();
      iVar3 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        LOCK();
        *piVar10 = 1;
        UNLOCK();
        (**(code **)*piVar2)(1);
      }
    }
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 4))();
    }
    FUN_004243e0(local_34,piStack_30);
    if ((local_34 != (int *)0x0) && (local_34[-1] != 0)) {
      FUN_00f47380((int)local_34);
    }
    if (puVar12 != (undefined4 *)0x0) {
      FUN_00690120((int)puVar12);
    }
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))();
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
    }
    (**(code **)(*unaff_EDI + 4))();
    return;
  }
  FUN_00fa0560(this,0,param_2 + 1);
  return;
#endif

// FUN_00fa9170 @ 0x00fa9170 (SporeApp(V2).c:1851722) [vcall_this]
#undef _DAT_016ca5b0
#undef _DAT_016ca5b4
#undef _DAT_016ca5c0
#define _DAT_016ca5b0 (*(undefined4 *)GIMG(0x16ca5b0))
#define _DAT_016ca5b4 (*(undefined4 *)GIMG(0x16ca5b4))
#define _DAT_016ca5c0 (*(undefined4 *)GIMG(0x16ca5c0))
void FUN_00fa9170(int *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  bool bVar8;
  char cVar9;
  float *pfVar10;
  float fVar11;
  void *pvStack_c;
  
  cVar9 = (**(code **)(*param_1 + 0x4c))((void *)(param_1), 1);
  if (cVar9 != '\0') {
    if ((_DAT_016ca5c0 & 1) == 0) {
      _DAT_016ca5c0 = _DAT_016ca5c0 | 1;
      _DAT_016ca5b0 = 0.0;
      _DAT_016ca5b4 = 0.0;
      DAT_016ca5b8 = 1.0;
      DAT_016ca5bc = 1.0;
    }
    iVar4 = param_1[0xb];
    fVar1 = *(float *)(iVar4 + 0x34);
    iVar5 = *(int *)(iVar4 + 0xc);
    iVar6 = *(int *)(iVar4 + 8);
    fVar2 = *(float *)(iVar4 + 0x38);
    bVar8 = false;
    fVar11 = 0.0;
    pfVar10 = (float *)(param_1 + 0x20a);
    do {
      fVar3 = pfVar10[-2];
      if (fVar3 != *pfVar10) {
        if ((((pfVar10[-1] != pfVar10[1]) && (_DAT_016ca5b0 < *pfVar10)) && (fVar3 < DAT_016ca5b8))
           && ((_DAT_016ca5b4 < pfVar10[1] && (pfVar10[-1] < DAT_016ca5bc)))) {
          bVar8 = true;
          fVar7 = (float)*(int *)(iVar6 + 8);
          if (*(int *)(iVar6 + 8) < 0) {
            fVar7 = fVar7 + 4.2949673e+09;
          }
          FUN_00f8b2b0(iVar6,iVar5,fVar11,fVar1,fVar2,fVar7 * 0.0009765625 * 50.0,fVar3,pfVar10[-1],
                       *pfVar10,pfVar10[1]);
        }
      }
      fVar11 = (float)((int)fVar11 + 1);
      pfVar10 = pfVar10 + 4;
    } while ((int)fVar11 < 6);
    if (bVar8) {
      FUN_00f8fe60(iVar5);
    }
    FUN_00fa75f0(pvStack_c,(int)pvStack_c + 0x820);
  }
  return;
}
#undef _DAT_016ca5b0
#undef _DAT_016ca5b4
#undef _DAT_016ca5c0

// FUN_00fa92f0 @ 0x00fa92f0 (SporeApp(V2).c:1851782)
void FUN_00fa92f0(int param_1)
{
  FUN_00fa5440(param_1);
  FUN_00fa6f40(param_1);
  return;
}

// FUN_00fa96d0 @ 0x00fa96d0 (SporeApp(V2).c:1851792) [ci_lift, frame, regvars]
void FUN_00fa96d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 unaff_ESI;
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(ushort *, 0x4)
  
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    puVar1 = (uint *)(param_1 + 0x7ac);
    FUN_006a0ae0(*(int **)(param_1 + 0x28),(int *)0x3a90c57,(int)puVar1,&local_c,unaff_ESI);
    FUN_004548d0((undefined4 *)(param_1 + 0x7b0),*puVar1);
    FUN_0041e3b0((undefined4 *)(param_1 + 0x7c4),*puVar1);
    puVar2 = local_c + *puVar1 * 3;
    puVar3 = *(undefined4 **)(param_1 + 0x7b0);
    for (; local_c != puVar2; local_c = local_c + 3) {
      *puVar3 = *local_c;
      puVar3[1] = local_c[1];
      puVar3[2] = local_c[2];
      puVar3 = puVar3 + 3;
    }
    local_8 = *puVar1;
    FUN_006a0c30(*(int **)(param_1 + 0x28),(int *)0x3a90c5f,(int)&local_8,&local_4,unaff_ESI);
    FUN_00f339d0(local_4,local_4 + *puVar1 * 0x1c,*(void **)(param_1 + 0x7c4));
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00fa9790 @ 0x00fa9790 (SporeApp(V2).c:1851825) [vcall_this]
undefined4 FUN_00fa9790(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  FUN_00fa9170(*(int **)(param_1 + 0xc));
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,"Terrain/Sphere/kMessageEndBackgroundMapGeneration",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    *piVar1 = (int)&PTR_FUN_013eb844;
    piVar1[0xe] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1[0xc] = -0x782a0641;
  piVar1[2] = *(int *)(param_1 + 0xc);
  piVar1[4] = *(int *)(param_1 + 0x10);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x87d5f9bf,piVar1,0,0);
  uVar3 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00fa9b50 @ 0x00fa9b50 (SporeApp(V2).c:1851955) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00fa9b50_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffdc;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *this;
  int *piVar5;
  int *piVar6;
  int iVar7;
#define afStack_14 GHIDRA_FARR(float, [5], 0x14)
  
  *(undefined1 *)(param_1 + 0xdc) = 1;
  FUN_00f99ba0(param_1,-1);
  (**(code **)(*param_1 + 0x48))((void *)(param_1), 7);
  *(undefined1 *)(param_1[0xdb] + 0x368 + (int)param_1) = 0;
  iVar7 = 0;
  param_1[0xdb] = 1 - param_1[0xdb];
  piVar5 = param_1 + 0x46;
  piVar6 = param_1 + 0x20a;
  do {
    iVar1 = iVar7 + param_1[0xdb] * 6;
    iVar2 = param_1[iVar1 * 4 + 0xde];
    iVar3 = param_1[iVar1 * 4 + 0xdf];
    this = (void *)*piVar5;
    iVar4 = param_1[iVar1 * 4 + 0xe0];
    piVar6[-2] = param_1[iVar1 * 4 + 0xdd];
    piVar6[-1] = iVar2;
    *piVar6 = iVar3;
    piVar6[1] = iVar4;
    FUN_00faf140(this,iVar7,(float *)&stack0xffffffdc);
    FUN_00faf400((void *)*piVar5,iVar7,(float *)&stack0xffffffdc);
    iVar7 = iVar7 + 1;
    piVar6 = piVar6 + 4;
    piVar5 = piVar5 + 1;
  } while (iVar7 < 6);
  FUN_00f96f90((int)param_1);
  *(undefined1 *)((int)param_1 + 0x33d) = 0;
  FUN_00fa9170(param_1);
  afStack_14[0] = 0.0;
  afStack_14[1] = 0.0;
  afStack_14[2] = 1.0;
  afStack_14[3] = 1.0;
  iVar7 = 0;
  piVar5 = param_1 + 0x46;
  do {
    FUN_00fb0d20((void *)*piVar5,iVar7,afStack_14);
    iVar7 = iVar7 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar7 < 6);
  piVar5 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5[0xc] = 0;
    *piVar5 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar5[1] = 0;
    UNLOCK();
    *piVar5 = (int)&PTR_FUN_013eb844;
    piVar5[0xe] = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piVar5[0xc] = -0x782a0641;
  piVar5[2] = (int)param_1;
  piVar5[4] = DAT_016c9e64;
  if ((char)param_1[0x220] != '\0') {
    piVar6 = (int *)SP_MessageServer();
    (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x87d5f9bf,piVar5,0);
    (**(code **)(*piVar5 + 8))((void *)(piVar5));
    return GHIDRA_UNKNOWN_RET;
  }
  piVar6 = (int *)SP_MessageServer();
  (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0x87d5f9bf,piVar5,0,0);
  (**(code **)(*piVar5 + 8))((void *)(piVar5));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef afStack_14

// FUN_00faad80 @ 0x00faad80 (SporeApp(V2).c:1852081) [ci_lift, frame, vcall_this]
#undef DAT_016c9e8c
#undef _DAT_016c9e7c
#undef _DAT_016c9e80
#undef _DAT_016c9e84
#define DAT_016c9e8c (*(float *)GIMG(0x16c9e8c))
#define _DAT_016c9e7c (*(undefined4 *)GIMG(0x16c9e7c))
#define _DAT_016c9e80 (*(undefined4 *)GIMG(0x16c9e80))
#define _DAT_016c9e84 (*(undefined4 *)GIMG(0x16c9e84))
void FUN_00faad80_ghidra(void *this, undefined4 *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar4 = *(int *)((int)this + 0xa48);
  iVar8 = 0;
  if (iVar4 == 0) {
    if (*(int *)((int)this + 0xfc) == 0) {
      iVar4 = *(int *)((int)this + 0x2c);
      if (((*(float *)((int)this + 0x360) != *(float *)(iVar4 + 0x34)) ||
          (*(float *)((int)this + 0x364) != *(float *)(iVar4 + 0x3c) * *(float *)(iVar4 + 0x38))) ||
         (*(char *)((int)this + 0x111) != '\0')) {
        FUN_00f977c0((int)this);
        iVar4 = *(int *)((int)this + 0x2c);
        local_14 = *(float *)(iVar4 + 0x3c) * *(float *)(iVar4 + 0x38) + *(float *)(iVar4 + 0x34);
        local_10 = *(float *)(iVar4 + 0x50);
        local_c = *(undefined4 *)(iVar4 + 0x54);
        pfVar5 = &local_14;
        if (local_14 <= local_10) {
          pfVar5 = &local_10;
        }
        piVar3 = (int *)SP_ModelManager();
        piVar3 = (int *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3), 0x3fbae24);
        (**(code **)(*piVar3 + 0x15c))((void *)(piVar3), 0,&DAT_016c9e8c,*pfVar5);
      }
      if ((*(char *)((int)this + 0x33d) == '\0') &&
         ((*(byte *)((int)this + (0x369 - *(int *)((int)this + 0x36c))) & 7) == 0)) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
      *(undefined1 *)((int)this + 0x33d) = uVar1;
      (**(code **)(*(int *)this + 0x10))((void *)(this));
      _DAT_016c9e7c = 0;
      _DAT_016c9e80 = 0;
      _DAT_016c9e84 = 0;
      *(int *)((int)this + 0x114) = *(int *)((int)this + 0x114) + 1;
      if (*(void **)((int)this + 0x20c) != (void *)0x0) {
        FUN_00fbf570(*(void **)((int)this + 0x20c),(int)param_1,0x42c80000,
                     -(uint)(*(uint *)((int)this + 0x1d0) != 4) & *(uint *)((int)this + 0x1d0));
      }
      if (((*(char *)((int)this + 0x33d) != '\0') && (*(char *)((int)this + 0x370) == '\0')) &&
         (cVar2 = (**(code **)(*(int *)this + 0xd8))((void *)(this)), cVar2 != '\0')) {
        FUN_00f96370((int)this);
        puVar6 = (undefined4 *)((int)this + 0x118);
        puVar7 = (undefined4 *)((int)this + 0x828);
        do {
          iVar4 = (iVar8 + *(int *)((int)this + 0x36c) * 6) * 0x10;
          local_10 = *(float *)(iVar4 + 0x374 + (int)this);
          local_c = *(undefined4 *)((int)this + iVar4 + 0x378);
          uStack_8 = *(undefined4 *)((int)this + iVar4 + 0x37c);
          uStack_4 = *(undefined4 *)((int)this + iVar4 + 0x380);
          puVar7[-2] = local_10;
          puVar7[-1] = local_c;
          *puVar7 = uStack_8;
          puVar7[1] = uStack_4;
          cVar2 = (**(code **)(*(int *)this + 0x4c))((void *)(this), 8);
          if (cVar2 != '\0') {
            local_10 = 0.0;
            local_c = 0;
            uStack_8 = 0x3f800000;
            uStack_4 = 0x3f800000;
          }
          FUN_00fb0d20((void *)*puVar6,iVar8,&local_10);
          FUN_00faf140((void *)*puVar6,iVar8,&local_10);
          FUN_00faf400((void *)*puVar6,iVar8,&local_10);
          iVar8 = iVar8 + 1;
          puVar7 = puVar7 + 4;
          puVar6 = puVar6 + 1;
        } while (iVar8 < 6);
        FUN_00f96f90((int)this);
        piVar3 = (int *)((int)this + 0x81c);
        *(undefined1 *)((int)this + 0x370) = 1;
        iVar4 = *piVar3;
        if (iVar4 != 0) {
          *piVar3 = 0;
          FUN_00690120(iVar4);
        }
        FUN_00faacd0(this,piVar3);
        FUN_006909b0(*piVar3);
        *(undefined1 *)((int)this + 0x33d) = 0;
      }
      puVar6 = param_1;
      FUN_00f9ba40(this,param_1);
      iVar4 = *(int *)((int)this + 0x2c);
      *(bool *)((int)this + 0x110) =
           SQRT(*(float *)((int)this + 0x30c) * *(float *)((int)this + 0x30c) +
                *(float *)((int)this + 0x310) * *(float *)((int)this + 0x310) +
                *(float *)((int)this + 0x314) * *(float *)((int)this + 0x314)) -
           *(float *)(iVar4 + 0x34) <
           (*(float *)(iVar4 + 0x40) + *(float *)(iVar4 + 0x3c)) * *(float *)(iVar4 + 0x38) - 1.0;
      FUN_00fa5610(this,(int)puVar6);
      if (*(void **)((int)this + 0x210) != (void *)0x0) {
        FUN_00fc7b30(*(void **)((int)this + 0x210));
      }
    }
  }
  else if ((0 < iVar4) && (*(int *)((int)this + 0xa48) = iVar4 + -1, iVar4 + -1 == 0)) {
    (**(code **)(*(int *)this + 0x80))((void *)(this));
    FUN_00f9b8c0(this,&param_1,&param_1,(undefined4 *)(uint)(*(int *)((int)this + 0xfc) != 0),0,
                 0x41200000);
    return;
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef uStack_8
#undef uStack_4
#undef DAT_016c9e8c
#undef _DAT_016c9e7c
#undef _DAT_016c9e80
#undef _DAT_016c9e84
#define DAT_016c9e8c (*(undefined4 *)GIMG(0x16c9e8c))
