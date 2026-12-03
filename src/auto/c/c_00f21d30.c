/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00f21d30 @ 0x00f21d30 (SporeApp(V2).c:1772477) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00f21d30_ghidra(void)
{
  GHIDRA_FRAME(0x68);
  extern undefined4 _DAT_00000000;
  int *piVar1;
  char cVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  int *in_stack_00000010;
#define ppiStack_68 GHIDRA_FVAR(int **, 0x68)
#define local_60 GHIDRA_FARR(int *, [7], 0x60)
#define uStack_44 GHIDRA_FVAR(ushort, 0x44)
#define sStack_42 GHIDRA_FVAR(short, 0x42)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define afStack_30 GHIDRA_FARR(float, [10], 0x30)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define pfStack_4 GHIDRA_FVAR(float *, 0x4)
  
  local_60[0] = (int *)0x0;
  ppiStack_68 = (int **)0xf21d41;
  piVar3 = (int *)FUN_0067ddd0();
  piVar1 = local_60[0];
  if (local_60[0] != (int *)0x0) {
    local_60[0] = (int *)0x0;
    ppiStack_68 = (int **)0xf21d5a;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_68 = local_60;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if (cVar2 != '\0') {
    uStack_40 = DAT_016c8398;
    uStack_3c = DAT_016c839c;
    uStack_44 = 0;
    uStack_38 = DAT_016c83a0;
    sStack_42 = 0;
    uStack_34 = 0x3f800000;
    FUN_0041cb40(afStack_30,(undefined4 *)&DAT_016c8374);
    uStack_40 = *puStack_8;
    uStack_3c = puStack_8[1];
    uStack_38 = puStack_8[2];
    uStack_44 = uStack_44 | 4;
    sStack_42 = sStack_42 + 1;
    pfVar4 = FUN_004a9b40((float *)&ppiStack_68,pfStack_4);
    pfVar6 = afStack_30;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar6 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar6 = pfVar6 + 1;
    }
    uStack_44 = uStack_44 | 2;
    sStack_42 = sStack_42 + 2;
    (**(code **)(_DAT_00000000 + 0x18))(&uStack_44);
    (**(code **)(*in_stack_00000010 + 8))((void *)(in_stack_00000010), 0);
  }
  return;
}
#undef ppiStack_68
#undef local_60
#undef uStack_44
#undef sStack_42
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef afStack_30
#undef puStack_8
#undef pfStack_4

// FUN_00f21e60 @ 0x00f21e60 (SporeApp(V2).c:1772540) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
int * FUN_00f21e60_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffcc;
  int iVar1;
  bool bVar2;
  int *piVar3;
  float *pfVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *unaff_ESI;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define afStack_1c GHIDRA_FARR(float, [3], 0x1c)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar5 = param_1;
  piVar3 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  pfVar4 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  fStack_28 = *pfVar4;
  fStack_24 = pfVar4[1];
  fStack_20 = pfVar4[2];
  piVar3 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  iStack_10 = *piVar3;
  iStack_c = piVar3[1];
  piStack_8 = (int *)piVar3[2];
  iStack_4 = piVar3[3];
  piVar3 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
  fVar8 = (float10)(**(code **)(*piVar3 + 0x34))((void *)(piVar3));
  iVar1 = piVar5[0xb];
  pfVar4 = (float *)FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),iVar1);
  bVar2 = FUN_00f27670((int *)pfVar4);
  if (!bVar2) {
    FUN_00ac8fa0((int *)piVar5[6],DAT_016c83a4,0);
    FUN_00f21d30();
  }
  if (pfVar4 == (float *)0x0) {
    afStack_1c[0] = 0.0;
    afStack_1c[1] = 0.0;
    afStack_1c[2] = 0.0;
    piVar5 = rw_audio_core_Delay_Process(afStack_1c,&fStack_28,&iStack_10,(int *)ghidra_f2p((float)fVar8),0,-1,0,0,
                          *(undefined4 *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8));
    return piVar5;
  }
  param_1 = (int *)0x0;
  piVar6 = (int *)PropertyManager();
  piVar3 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), *pfVar4,pfVar4[2],&param_1);
  if (piStack_8 != (int *)0x0) {
    iVar7 = FUN_00ac8fa0(piStack_8,DAT_016c83b8,0);
    if (iVar7 == 9) {
      piVar5 = (int *)FUN_00f20260((float *)&stack0xffffffcc,(int *)afStack_1c,unaff_ESI);
      goto LAB_00f2204b;
    }
  }
  uVar10 = *(undefined4 *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8);
  uVar9 = 0;
  iVar7 = (**(code **)(*piVar5 + 4))((void *)(piVar5));
  iVar7 = FUN_006c0200(iVar7);
  piVar5 = rw_audio_core_Delay_Process(pfVar4,(float *)&stack0xffffffcc,(int *)afStack_1c,unaff_ESI,0,iVar1,iVar7,
                        uVar9,uVar10);
  FUN_00f202b0(piVar5,iVar1);
LAB_00f2204b: ;
  if (piStack_8 != (int *)0x0) {
    (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
  }
  return piVar5;
}
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef afStack_1c
#undef iStack_10
#undef iStack_c
#undef piStack_8
#undef iStack_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f22070 @ 0x00f22070 (SporeApp(V2).c:1772623) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
uint FUN_00f22070_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xe0);
  extern uint LAB_00f22615();
  extern uint LAB_0137e8e0();
  undefined4 stack0xfffffef8;
  undefined4 stack0xffffff10;
  float fVar1;
  float fVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined4 uVar9;
  int iVar10;
  float unaff_EDI;
  float *pfVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define afStack_dc GHIDRA_FARR(float, [9], 0xdc)
#define piStack_b8 GHIDRA_FVAR(int *, 0xb8)
#define auStack_b4 GHIDRA_FARR(ushort, [12], 0xb4)
#define uStack_9c GHIDRA_FVAR(ushort, 0x9c)
#define sStack_9a GHIDRA_FVAR(short, 0x9a)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define afStack_88 GHIDRA_FARR(float, [3], 0x88)
#define piStack_7c GHIDRA_FVAR(int *, 0x7c)
#define piStack_78 GHIDRA_FVAR(int *, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define auStack_38 GHIDRA_FARR(undefined1, [8], 0x38)
#define auStack_30 GHIDRA_FARR(undefined4, [12], 0x30)
  
  piVar4 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),param_1[0xb]);
  iVar5 = (**(code **)(*param_1 + 4))((void *)(param_1));
  iVar5 = FUN_006c0200(iVar5);
  uVar6 = FUN_00f25110(piVar4,auStack_30,(int)&uStack_e0 + 3);
  if (GHIDRA_PART(uchar, uStack_e0, 3) == '\0') {
    piVar4 = FUN_00b3d520();
    fVar16 = 2.24208e-44;
    puVar7 = (undefined4 *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4));
    uVar6 = 0;
    if (puVar7 != (undefined4 *)0x0) {
      fVar1 = (float)puVar7[0x1c];
      fVar2 = (float)puVar7[0x1d];
      uStack_e0 = (float)puVar7[0x1e];
      afStack_dc[0] = (float)puVar7[0x1f];
      afStack_dc[1] = (float)puVar7[0x20];
      afStack_dc[2] = (float)puVar7[0x21];
      (**(code **)(*(int *)*puVar7 + 0x16c))((void *)(*puVar7));
      fStack_98 = (float)DAT_016c8328;
      fStack_94 = (float)DAT_016c832c;
      uStack_9c = 0;
      fStack_90 = (float)DAT_016c8330;
      sStack_9a = 0;
      fStack_8c = 1.0;
      FUN_0041cb40(afStack_88,&DAT_016c83e0);
      fStack_98 = *(float *)(iVar5 + 4);
      fStack_94 = *(float *)(iVar5 + 8);
      fStack_90 = *(float *)(iVar5 + 0xc);
      uStack_9c = uStack_9c | 4;
      sStack_9a = sStack_9a + 1;
      pfVar8 = FUN_0059c190(auStack_38,(float *)(iVar5 + 0x10));
      pfVar11 = afStack_88;
      for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
        *pfVar11 = *pfVar8;
        pfVar8 = pfVar8 + 1;
        pfVar11 = pfVar11 + 1;
      }
      uStack_9c = uStack_9c | 2;
      fStack_8c = *(float *)(iVar5 + 0x20);
      sStack_9a = sStack_9a + 2;
      fVar14 = (uStack_e0 + unaff_EDI) * 0.5;
      fVar15 = (afStack_dc[0] + fVar1) * 0.5;
      fVar13 = (fVar2 + fVar16) * 0.5;
      fStack_50 = fStack_98 +
                  fStack_8c *
                  (afStack_88[0] * fVar13 + fStack_70 * fVar15 + ghidra_p2f((void *)(piStack_7c)) * fVar14);
      fStack_4c = fStack_94 +
                  (afStack_88[1] * fVar13 + fStack_6c * fVar15 + ghidra_p2f((void *)(piStack_78)) * fVar14) *
                  fStack_8c;
      fStack_48 = fStack_90 +
                  (afStack_88[2] * fVar13 + fStack_68 * fVar15 + fStack_74 * fVar14) * fStack_8c;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0;
      piVar4 = (int *)FUN_00b3d240();
      fVar2 = fVar2 - fVar16;
      fVar1 = afStack_dc[0] - fVar1;
      (**(code **)(*piVar4 + 0x48))
                ((void *)(piVar4), &fStack_50,
                 SQRT((uStack_e0 - unaff_EDI) * (uStack_e0 - unaff_EDI) +
                      fVar1 * fVar1 + fVar2 * fVar2),&uStack_64,0,0);
      piStack_b8 = piStack_7c;
      if (piStack_7c != piStack_78) {
        do {
          piVar4 = (int *)*piStack_b8;
          if (piVar4 != (int *)0x0) {
            iVar5 = (**(code **)(*piVar4 + 0xb8))((void *)(piVar4), 0xd0036e08);
            if ((iVar5 != 0) && (*(char *)(iVar5 + 0xb5e) == '\0')) {
              uStack_e0 = 1.0;
              FUN_0041cb40(afStack_dc,&DAT_016c83e0);
              (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
              pfVar8 = (float *)(**(code **)(*piVar4 + 0x30))((void *)(piVar4));
              pfVar8 = FUN_0059c190(&fStack_50,pfVar8);
              pcVar3 = *(code **)(*piVar4 + 0x34);
              pfVar11 = afStack_dc;
              for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
                *pfVar11 = *pfVar8;
                pfVar8 = pfVar8 + 1;
                pfVar11 = pfVar11 + 1;
              }
              fVar12 = (float10)(*pcVar3)();
              uStack_e0 = (float)fVar12;
              pfVar8 = (float *)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x68))((void *)(iVar5 + 0xc0));
              iVar5 = FUN_0069b910((float *)&stack0xfffffef8,auStack_b4,pfVar8,
                                   (ushort *)&stack0xffffff10);
              if ((char)iVar5 != '\0') goto LAB_00f22615;
            }
            iVar5 = (**(code **)(*piVar4 + 0xb8))((void *)(piVar4), &LAB_0137e8e0);
            if ((iVar5 != 0) && (*(char *)(iVar5 + 0xbcd) == '\0')) {
              uStack_e0 = 1.0;
              FUN_0041cb40(afStack_dc,&DAT_016c83e0);
              (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
              pfVar8 = (float *)(**(code **)(*piVar4 + 0x30))((void *)(piVar4));
              pfVar8 = FUN_0059c190(&fStack_50,pfVar8);
              pcVar3 = *(code **)(*piVar4 + 0x34);
              pfVar11 = afStack_dc;
              for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
                *pfVar11 = *pfVar8;
                pfVar8 = pfVar8 + 1;
                pfVar11 = pfVar11 + 1;
              }
              fVar12 = (float10)(*pcVar3)();
              uStack_e0 = (float)fVar12;
              pfVar8 = (float *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x68))((void *)(iVar5 + 0x34));
              iVar5 = FUN_0069b910((float *)&stack0xfffffef8,auStack_b4,pfVar8,
                                   (ushort *)&stack0xffffff10);
              if ((char)iVar5 != '\0') {
LAB_00f22615: ;
                uVar9 = FUN_00ad92d0((int *)&piStack_7c);
                return CONCAT31((int3)((uint)uVar9 >> 8),1);
              }
            }
          }
          piStack_b8 = piStack_b8 + 1;
        } while (piStack_b8 != piStack_78);
      }
      uVar6 = FUN_00ad92d0((int *)&piStack_7c);
      return uVar6 & 0xffffff00;
    }
  }
  return uVar6 & 0xffffff00;
}
#undef uStack_e0
#undef afStack_dc
#undef piStack_b8
#undef auStack_b4
#undef uStack_9c
#undef sStack_9a
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef afStack_88
#undef piStack_7c
#undef piStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef auStack_38
#undef auStack_30
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f22630 @ 0x00f22630 (SporeApp(V2).c:1772793) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00f22630_ghidra(void *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffbc;
  undefined4 stack0xffffffc0;
  int *piVar1;
#define auStack_2c GHIDRA_FARR(undefined1, [44], 0x2c)
  
  piVar1 = (int *)FUN_00c14e70((int)param_1);
  if (piVar1 == (int *)0x0) {
    piVar1 = FUN_00c1d430(param_1,param_2);
  }
  (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0);
  (**(code **)(*piVar1 + 8))((void *)(piVar1), 0);
  FUN_0041cb40(auStack_2c,(undefined4 *)&DAT_016c8374);
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), &stack0xffffffc0);
  (**(code **)(*(int *)((int)param_1 + 0xc0) + 0x34))((void *)((int)param_1 + 0xc0));
  (**(code **)(*piVar1 + 0x18))((void *)(piVar1), &stack0xffffffbc);
  return;
}
#undef auStack_2c

// FUN_00f22710 @ 0x00f22710 (SporeApp(V2).c:1772814) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0164dc58
#undef DAT_016c7aa4
#define DAT_0164dc58 (*(undefined4 * *)GIMG(0x164dc58))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f22710_ghidra(undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb4;
  float fVar1;
  short sVar2;
  undefined4 *puVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  void *pvVar12;
  float10 fVar13;
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  fVar1 = *(float *)(param_2 + 0x5e0);
  fVar13 = (float10)(**(code **)(*(int *)(param_2 + 0x5a8) + 0x58))((void *)(param_2 + 0x5a8));
  uStack_10 = 0x7c789f8;
  LOCK();
  uStack_3c = 0;
  UNLOCK();
  fStack_38 = (float)(fVar13 - (float10)fVar1);
  ppuStack_40 = &PTR_FUN_013eb844;
  piStack_8 = (int *)0x0;
  piVar5 = (int *)SP_MessageServer();
  (**(code **)(*piVar5 + 0x14))((void *)(piVar5), uStack_10,&ppuStack_40,0);
  fVar13 = (float10)(**(code **)(*(int *)(param_2 + 0x5a8) + 0x58))((void *)(param_2 + 0x5a8));
  FUN_00f924e0((int *)(param_2 + 0x5a8),(float)fVar13);
  piVar5 = piStack_8;
  piVar6 = (int *)(**(code **)(*piStack_8 + 8))((void *)(piStack_8));
  piVar7 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
  piVar8 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
  uVar9 = FUN_00ac8fa0((int *)piVar5[6],DAT_016c83a4,0);
  fVar13 = (float10)(**(code **)(*piVar6 + 0x34))((void *)(piVar6), uVar9);
  uVar9 = (**(code **)(*piVar7 + 0x30))((void *)(piVar7), (float)fVar13);
  (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), uVar9);
  FUN_00f21d30();
  uVar9 = FUN_00ac8fa0((int *)piVar5[6],DAT_016c83b0,0);
  FUN_00f22630(pvStack_4,uVar9);
  iVar10 = FUN_00b3d300();
  puVar11 = (undefined4 *)FUN_00b1f9c0(iVar10);
  puVar3 = (undefined4 *)puVar11[1];
  for (puVar11 = (undefined4 *)*puVar11; puVar11 != puVar3; puVar11 = puVar11 + 1) {
    pvVar12 = (void *)*puVar11;
    fVar13 = (float10)(**(code **)(*(int *)((int)pvVar12 + 0x5a8) + 0x58))((void *)((int)pvVar12 + 0x5a8));
    FUN_00f924e0((void *)((int)pvVar12 + 0x5a8),(float)fVar13);
    if (((int *)piVar5[6] == (int *)0x0) ||
       (cVar4 = (**(code **)(*(int *)piVar5[6] + 0x24))(DAT_016c83b0,&piStack_8), cVar4 == '\0')) {
      uVar9 = 0;
    }
    else {
      sVar2 = *(short *)((int)piStack_8 + 0x12);
      if ((sVar2 == 10) || (uVar9 = DAT_0164dc58, sVar2 == 0x10)) {
        if ((*(byte *)(piStack_8 + 4) & 0x30) == 0) {
          uVar9 = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)piStack_8);
        }
        else {
          uVar9 = *(undefined4 *)*piStack_8;
        }
      }
    }
    FUN_00f22630(pvVar12,uVar9);
  }
  pvVar12 = *(void **)(DAT_016c7aa4 + 0x78);
  iVar10 = (**(code **)(*piVar5 + 4))((void *)(piVar5));
  FUN_00f1be10(pvVar12,iVar10,pvStack_4);
  piVar5 = (int *)(**(code **)(*piVar5 + 4))((void *)(piVar5));
  pvVar12 = (void *)FUN_00b3d300();
  FUN_00b225d0(pvVar12,piVar5);
  FUN_00f1c4b0(*(void **)(DAT_016c7aa4 + 0x78));
  FUN_00421cf0((undefined4 *)&stack0xffffffb4);
  return;
}
#undef ppuStack_40
#undef uStack_3c
#undef fStack_38
#undef uStack_10
#undef piStack_8
#undef pvStack_4
#undef DAT_0164dc58
#undef DAT_016c7aa4
#define DAT_0164dc58 (*(undefined4 *)GIMG(0x164dc58))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f22930 @ 0x00f22930 (SporeApp(V2).c:1772898) [ci_lift, vcall_this]
#undef DAT_0164dc58
#undef DAT_016c7aa4
#define DAT_0164dc58 (*(undefined4 * *)GIMG(0x164dc58))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f22930_ghidra(int *param_1, undefined4 *param_2)
{
  short sVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  void *pvVar10;
  float10 fVar11;
  undefined4 *puVar12;
  
  param_2[0x396] = param_2[0x397];
  piVar4 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  piVar5 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  piVar6 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  uVar7 = FUN_00ac8fa0((int *)param_1[6],DAT_016c83a4,0);
  fVar11 = (float10)(**(code **)(*piVar4 + 0x34))((void *)(piVar4), uVar7);
  uVar7 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), (float)fVar11);
  (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), uVar7);
  FUN_00f21d30();
  uVar7 = FUN_00ac8fa0((int *)param_1[6],DAT_016c83b0,0);
  puVar12 = param_2;
  FUN_00f22630(param_2,uVar7);
  iVar8 = FUN_00b3d300();
  puVar9 = (undefined4 *)FUN_00b1f9c0(iVar8);
  puVar2 = (undefined4 *)puVar9[1];
  for (puVar9 = (undefined4 *)*puVar9; puVar9 != puVar2; puVar9 = puVar9 + 1) {
    piVar4 = (int *)param_1[6];
    pvVar10 = (void *)*puVar9;
    *(undefined4 *)((int)pvVar10 + 0xe58) = puVar12[0x397];
    if ((piVar4 == (int *)0x0) ||
       (cVar3 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), DAT_016c83b0,&param_2), cVar3 == '\0')) {
      uVar7 = 0;
    }
    else {
      sVar1 = *(short *)((int)param_2 + 0x12);
      if ((sVar1 == 10) || (uVar7 = DAT_0164dc58, sVar1 == 0x10)) {
        if ((*(byte *)(param_2 + 4) & 0x30) == 0) {
          uVar7 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_2);
        }
        else {
          uVar7 = *(undefined4 *)*param_2;
        }
      }
    }
    FUN_00f22630(pvVar10,uVar7);
  }
  pvVar10 = *(void **)(DAT_016c7aa4 + 0x78);
  iVar8 = (**(code **)(*param_1 + 4))((void *)(param_1));
  FUN_00f1be10(pvVar10,iVar8,puVar12);
  piVar4 = (int *)(**(code **)(*param_1 + 4))((void *)(param_1));
  pvVar10 = (void *)FUN_00b3d300();
  FUN_00b225d0(pvVar10,piVar4);
  FUN_00f1c4b0(*(void **)(DAT_016c7aa4 + 0x78));
  return;
}
#undef DAT_0164dc58
#undef DAT_016c7aa4
#define DAT_0164dc58 (*(undefined4 *)GIMG(0x164dc58))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f22aa0 @ 0x00f22aa0 (SporeApp(V2).c:1772962) [ci_lift, frame, reloc_const_func, vcall_this, vcall_unknown_this]
#undef DAT_015d9c6c
#undef DAT_0164dc58
#undef DAT_016c7aa4
#define DAT_015d9c6c (*(int *)GIMG(0x15d9c6c))
#define DAT_0164dc58 (*(undefined4 * *)GIMG(0x164dc58))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f22aa0_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  void *pvVar10;
  float10 fVar11;
  float10 fVar12;
  int iVar13;
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  fVar11 = FUN_004e1c70((int *)param_1[6],DAT_016c83c4,0.0);
  fVar12 = FUN_004e1c70((int *)param_1[6],DAT_016c83c0,0.0);
  param_2[0x2c7] = (int)(float)fVar11;
  *(undefined1 *)(param_2 + 0x2c6) = 1;
  FUN_00f203c0(param_2,(float)fVar12,((int)FUN_00f20550));
  piVar4 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  piVar5 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  piVar6 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  uVar7 = FUN_00ac8fa0((int *)param_1[6],DAT_016c83a4,0);
  fVar11 = (float10)(**(code **)(*piVar4 + 0x34))((void *)(piVar4), uVar7);
  uVar7 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), (float)fVar11);
  (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), uVar7);
  FUN_00f21d30();
  uVar7 = FUN_00ac8fa0((int *)param_1[6],DAT_016c83b0,0);
  FUN_00f22630(param_2,uVar7);
  iVar8 = FUN_00b3d300();
  puVar9 = (undefined4 *)FUN_00b1f9c0(iVar8);
  puVar2 = (undefined4 *)puVar9[1];
  for (puVar9 = (undefined4 *)*puVar9; puVar9 != puVar2; puVar9 = puVar9 + 1) {
    piVar4 = (int *)*puVar9;
    if (((int *)param_1[6] == (int *)0x0) ||
       (cVar3 = (**(code **)(*(int *)param_1[6] + 0x24))(DAT_016c83c4,&puStack_c), cVar3 == '\0')) {
      iVar8 = 0;
    }
    else {
      sVar1 = *(short *)((int)puStack_c + 0x12);
      if ((sVar1 == 0xd) || (iVar8 = DAT_015d9c6c, sVar1 == 0x10)) {
        if ((*(byte *)(puStack_c + 4) & 0x30) == 0) {
          iVar8 = *(int *)(-(uint)(sVar1 != 0) & (uint)puStack_c);
        }
        else {
          iVar8 = *(int *)*puStack_c;
        }
      }
    }
    if (((int *)param_1[6] == (int *)0x0) ||
       (cVar3 = (**(code **)(*(int *)param_1[6] + 0x24))(DAT_016c83c0,&puStack_8), cVar3 == '\0')) {
      iVar13 = 0;
    }
    else {
      sVar1 = *(short *)((int)puStack_8 + 0x12);
      if ((sVar1 == 0xd) || (iVar13 = DAT_015d9c6c, sVar1 == 0x10)) {
        if ((*(byte *)(puStack_8 + 4) & 0x30) == 0) {
          iVar13 = *(int *)(-(uint)(sVar1 != 0) & (uint)puStack_8);
        }
        else {
          iVar13 = *(int *)*puStack_8;
        }
      }
    }
    *(undefined1 *)(piVar4 + 0x2c6) = 1;
    piVar4[0x2c7] = iVar8;
    FUN_00f203c0(piVar4,iVar13,((int)FUN_00f20550));
    if (((int *)param_1[6] == (int *)0x0) ||
       (cVar3 = (**(code **)(*(int *)param_1[6] + 0x24))(DAT_016c83b0,&puStack_4), cVar3 == '\0')) {
      uVar7 = 0;
    }
    else {
      sVar1 = *(short *)((int)puStack_4 + 0x12);
      if ((sVar1 == 10) || (uVar7 = DAT_0164dc58, sVar1 == 0x10)) {
        if ((*(byte *)(puStack_4 + 4) & 0x30) == 0) {
          uVar7 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)puStack_4);
        }
        else {
          uVar7 = *(undefined4 *)*puStack_4;
        }
      }
    }
    FUN_00f22630(piVar4,uVar7);
  }
  pvVar10 = *(void **)(DAT_016c7aa4 + 0x78);
  iVar8 = (**(code **)(*param_1 + 4))((void *)(param_1));
  FUN_00f1be10(pvVar10,iVar8,param_2);
  piVar4 = (int *)(**(code **)(*param_1 + 4))((void *)(param_1));
  pvVar10 = (void *)FUN_00b3d300();
  FUN_00b225d0(pvVar10,piVar4);
  FUN_00f1c4b0(*(void **)(DAT_016c7aa4 + 0x78));
  return;
}
#undef puStack_c
#undef puStack_8
#undef puStack_4
#undef DAT_015d9c6c
#undef DAT_0164dc58
#undef DAT_016c7aa4
#define DAT_015d9c6c (*(undefined4 *)GIMG(0x15d9c6c))
#define DAT_0164dc58 (*(undefined4 *)GIMG(0x164dc58))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f22d50 @ 0x00f22d50 (SporeApp(V2).c:1773064) [ci_lift, frame, reloc_const_func, vcall_this, vcall_unknown_this]
#undef DAT_015d9c6c
#undef DAT_0164dc58
#undef DAT_016c7aa4
#define DAT_015d9c6c (*(int *)GIMG(0x15d9c6c))
#define DAT_0164dc58 (*(undefined4 * *)GIMG(0x164dc58))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f22d50_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  void *pvVar10;
  float10 fVar11;
  float10 fVar12;
  int iVar13;
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  fVar11 = FUN_004e1c70((int *)param_1[6],DAT_016c83c4,0.0);
  fVar12 = FUN_004e1c70((int *)param_1[6],DAT_016c83c0,0.0);
  param_2[0x2c5] = (int)(float)fVar11;
  *(undefined1 *)(param_2 + 0x2c4) = 1;
  FUN_00f203c0(param_2,(float)fVar12,((int)FUN_00f20590));
  piVar4 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  piVar5 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  piVar6 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  uVar7 = FUN_00ac8fa0((int *)param_1[6],DAT_016c83a4,0);
  fVar11 = (float10)(**(code **)(*piVar4 + 0x34))((void *)(piVar4), uVar7);
  uVar7 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), (float)fVar11);
  (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), uVar7);
  FUN_00f21d30();
  uVar7 = FUN_00ac8fa0((int *)param_1[6],DAT_016c83b0,0);
  FUN_00f22630(param_2,uVar7);
  iVar8 = FUN_00b3d300();
  puVar9 = (undefined4 *)FUN_00b1f9c0(iVar8);
  puVar2 = (undefined4 *)puVar9[1];
  for (puVar9 = (undefined4 *)*puVar9; puVar9 != puVar2; puVar9 = puVar9 + 1) {
    piVar4 = (int *)*puVar9;
    if (((int *)param_1[6] == (int *)0x0) ||
       (cVar3 = (**(code **)(*(int *)param_1[6] + 0x24))(DAT_016c83c4,&puStack_c), cVar3 == '\0')) {
      iVar8 = 0;
    }
    else {
      sVar1 = *(short *)((int)puStack_c + 0x12);
      if ((sVar1 == 0xd) || (iVar8 = DAT_015d9c6c, sVar1 == 0x10)) {
        if ((*(byte *)(puStack_c + 4) & 0x30) == 0) {
          iVar8 = *(int *)(-(uint)(sVar1 != 0) & (uint)puStack_c);
        }
        else {
          iVar8 = *(int *)*puStack_c;
        }
      }
    }
    if (((int *)param_1[6] == (int *)0x0) ||
       (cVar3 = (**(code **)(*(int *)param_1[6] + 0x24))(DAT_016c83c0,&puStack_8), cVar3 == '\0')) {
      iVar13 = 0;
    }
    else {
      sVar1 = *(short *)((int)puStack_8 + 0x12);
      if ((sVar1 == 0xd) || (iVar13 = DAT_015d9c6c, sVar1 == 0x10)) {
        if ((*(byte *)(puStack_8 + 4) & 0x30) == 0) {
          iVar13 = *(int *)(-(uint)(sVar1 != 0) & (uint)puStack_8);
        }
        else {
          iVar13 = *(int *)*puStack_8;
        }
      }
    }
    *(undefined1 *)(piVar4 + 0x2c4) = 1;
    piVar4[0x2c5] = iVar8;
    FUN_00f203c0(piVar4,iVar13,((int)FUN_00f20590));
    if (((int *)param_1[6] == (int *)0x0) ||
       (cVar3 = (**(code **)(*(int *)param_1[6] + 0x24))(DAT_016c83b0,&puStack_4), cVar3 == '\0')) {
      uVar7 = 0;
    }
    else {
      sVar1 = *(short *)((int)puStack_4 + 0x12);
      if ((sVar1 == 10) || (uVar7 = DAT_0164dc58, sVar1 == 0x10)) {
        if ((*(byte *)(puStack_4 + 4) & 0x30) == 0) {
          uVar7 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)puStack_4);
        }
        else {
          uVar7 = *(undefined4 *)*puStack_4;
        }
      }
    }
    FUN_00f22630(piVar4,uVar7);
  }
  pvVar10 = *(void **)(DAT_016c7aa4 + 0x78);
  iVar8 = (**(code **)(*param_1 + 4))((void *)(param_1));
  FUN_00f1be10(pvVar10,iVar8,param_2);
  piVar4 = (int *)(**(code **)(*param_1 + 4))((void *)(param_1));
  pvVar10 = (void *)FUN_00b3d300();
  FUN_00b225d0(pvVar10,piVar4);
  FUN_00f1c4b0(*(void **)(DAT_016c7aa4 + 0x78));
  return;
}
#undef puStack_c
#undef puStack_8
#undef puStack_4
#undef DAT_015d9c6c
#undef DAT_0164dc58
#undef DAT_016c7aa4
#define DAT_015d9c6c (*(undefined4 *)GIMG(0x15d9c6c))
#define DAT_0164dc58 (*(undefined4 *)GIMG(0x164dc58))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f23000 @ 0x00f23000 (SporeApp(V2).c:1773166) [ci_lift, frame, reloc_const_func, vcall_this, vcall_unknown_this]
#undef DAT_015d9c6c
#undef DAT_0164dc58
#undef DAT_016c7aa4
#define DAT_015d9c6c (*(int *)GIMG(0x15d9c6c))
#define DAT_0164dc58 (*(undefined4 * *)GIMG(0x164dc58))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f23000_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  short sVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  void *pvVar10;
  float10 fVar11;
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  fVar11 = FUN_004e1c70((int *)param_1[6],DAT_016c83c0,0.0);
  FUN_00c0d0c0(param_2,7,'\x01');
  FUN_00f203c0(param_2,(float)fVar11,((int)FUN_00f205d0));
  piVar4 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  piVar5 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  piVar6 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  uVar7 = FUN_00ac8fa0((int *)param_1[6],DAT_016c83a4,0);
  fVar11 = (float10)(**(code **)(*piVar4 + 0x34))((void *)(piVar4), uVar7);
  uVar7 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), (float)fVar11);
  (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), uVar7);
  FUN_00f21d30();
  uVar7 = FUN_00ac8fa0((int *)param_1[6],DAT_016c83b0,0);
  FUN_00f22630(param_2,uVar7);
  iVar8 = FUN_00b3d300();
  puVar9 = (undefined4 *)FUN_00b1f9c0(iVar8);
  puVar2 = (undefined4 *)puVar9[1];
  for (puVar9 = (undefined4 *)*puVar9; puVar9 != puVar2; puVar9 = puVar9 + 1) {
    piVar4 = (int *)*puVar9;
    if (((int *)param_1[6] == (int *)0x0) ||
       (cVar3 = (**(code **)(*(int *)param_1[6] + 0x24))(DAT_016c83c0,&puStack_8), cVar3 == '\0')) {
      uVar7 = 0;
    }
    else {
      sVar1 = *(short *)((int)puStack_8 + 0x12);
      if ((sVar1 == 0xd) || (uVar7 = DAT_015d9c6c, sVar1 == 0x10)) {
        if ((*(byte *)(puStack_8 + 4) & 0x30) == 0) {
          uVar7 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)puStack_8);
        }
        else {
          uVar7 = *(undefined4 *)*puStack_8;
        }
      }
    }
    FUN_00c0d0c0(piVar4,7,'\x01');
    FUN_00f203c0(piVar4,uVar7,((int)FUN_00f205d0));
    if (((int *)param_1[6] == (int *)0x0) ||
       (cVar3 = (**(code **)(*(int *)param_1[6] + 0x24))(DAT_016c83b0,&puStack_4), cVar3 == '\0')) {
      uVar7 = 0;
    }
    else {
      sVar1 = *(short *)((int)puStack_4 + 0x12);
      if ((sVar1 == 10) || (uVar7 = DAT_0164dc58, sVar1 == 0x10)) {
        if ((*(byte *)(puStack_4 + 4) & 0x30) == 0) {
          uVar7 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)puStack_4);
        }
        else {
          uVar7 = *(undefined4 *)*puStack_4;
        }
      }
    }
    FUN_00f22630(piVar4,uVar7);
  }
  pvVar10 = *(void **)(DAT_016c7aa4 + 0x78);
  iVar8 = (**(code **)(*param_1 + 4))((void *)(param_1));
  FUN_00f1be10(pvVar10,iVar8,param_2);
  piVar4 = (int *)(**(code **)(*param_1 + 4))((void *)(param_1));
  pvVar10 = (void *)FUN_00b3d300();
  FUN_00b225d0(pvVar10,piVar4);
  FUN_00f1c4b0(*(void **)(DAT_016c7aa4 + 0x78));
  return;
}
#undef puStack_8
#undef puStack_4
#undef DAT_015d9c6c
#undef DAT_0164dc58
#undef DAT_016c7aa4
#define DAT_015d9c6c (*(undefined4 *)GIMG(0x15d9c6c))
#define DAT_0164dc58 (*(undefined4 *)GIMG(0x164dc58))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f23220 @ 0x00f23220 (SporeApp(V2).c:1773247) [ci_lift, frame, vcall_this]
void FUN_00f23220_ghidra(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined1 *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  local_14 = (int *)0x0;
  local_10 = 0;
  local_c = 0.0;
  uStack_18 = 0xf2323f;
  piVar1 = (int *)FUN_00b3d240();
  uStack_18 = 0;
  uStack_1c = 0;
  uStack_20 = 0;
  local_28 = param_4;
  iStack_2c = param_2;
  puStack_24 = (undefined1 *)&local_14;
  (**(code **)(*piVar1 + 0x48))((void *)(piVar1));
  FUN_00f21080(local_14,&iStack_2c,local_c,fStack_8,fStack_4);
  FUN_00ad92d0(&iStack_2c);
  return;
}
#undef iStack_2c
#undef local_28
#undef puStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef local_14
#undef local_10
#undef local_c
#undef fStack_8
#undef fStack_4

// FUN_00f232a0 @ 0x00f232a0 (SporeApp(V2).c:1773282) [ci_lift, frame, regvars, vcall_this]
void FUN_00f232a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  float10 fVar1;
  undefined4 unaff_retaddr;
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  (**(code **)(*(int *)(param_1 + 0x5a8) + 0x28))((void *)(param_1 + 0x5a8), local_c);
  fVar1 = (float10)(**(code **)(*(int *)(param_1 + 0xc0) + 0x34))((void *)(param_1 + 0xc0), unaff_retaddr);
  (**(code **)(*(int *)(param_1 + 0xc0) + 0x30))((void *)(param_1 + 0xc0), (float)fVar1);
  FUN_00f21d30();
  return;
}
#undef local_c

// FUN_00f23300 @ 0x00f23300 (SporeApp(V2).c:1773298) [ci_lift, frame, vcall_this]
void FUN_00f23300_ghidra(undefined4 param_1, int param_2, float *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_c GHIDRA_FARR(float, [2], 0xc)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00f20a60(local_c,param_3);
  (**(code **)(*(int *)(param_2 + 0xc0) + 0x44))((void *)(param_2 + 0xc0), local_c,param_4);
  *(undefined1 *)(param_2 + 0x137) = 0;
  FUN_00c41d60((int *)(param_2 + 0xc0),&DAT_016c8328);
  (**(code **)(*(int *)(param_2 + 0xc0) + 0xec))((void *)(param_2 + 0xc0));
  iVar1 = (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
  piVar2 = FUN_00b18530(iVar1);
  if (piVar2[0x12] == 0) {
    uVar3 = DAT_016c83b4;
    if ((char)param_3 != '\0') {
      uVar3 = DAT_016c83b0;
    }
    FUN_00ac8fa0((int *)piStack_4[6],uVar3,0);
    FUN_00f232a0(param_2);
  }
  return;
}
#undef local_c
#undef piStack_4

// FUN_00f233b0 @ 0x00f233b0 (SporeApp(V2).c:1773327) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00f233b0_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  void *pvVar11;
  undefined4 *puVar12;
  float10 fVar13;
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  if (((char)param_2[0x398] != '\x01') && (((uint)param_2[0x2d6] >> 8 & 1) == 0)) {
    pvVar11 = *(void **)(DAT_016c7aa4 + 0x78);
    piVar7 = param_2;
    iVar4 = (**(code **)(*param_1 + 4))((void *)(param_1));
    FUN_00f1be10(pvVar11,iVar4,piVar7);
    uVar5 = FUN_00f21310(param_1,&fStack_28,auStack_10);
    if ((char)uVar5 != '\0') {
      pfVar6 = (float *)(**(code **)(param_2[0x30] + 0x2c))((void *)(param_2 + 0x30));
      fVar1 = *pfVar6;
      fVar2 = pfVar6[1];
      fVar3 = pfVar6[2];
      iVar4 = (**(code **)(*param_1 + 4))((void *)(param_1));
      piVar7 = FUN_00b18530(iVar4);
      if (piVar7[9] == 0) {
        piVar7 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
        piVar8 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
        piVar9 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
        uVar10 = FUN_00ac8fa0((int *)param_1[6],DAT_016c83a4,0);
        fVar13 = (float10)(**(code **)(*piVar7 + 0x34))((void *)(piVar7), uVar10);
        uVar10 = (**(code **)(*piVar8 + 0x30))((void *)(piVar8), (float)fVar13);
        (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), uVar10);
        FUN_00f21d30();
      }
      uVar5 = param_2[0x2d6];
      FUN_00f23300(param_1,(int)param_2,&fStack_28,auStack_10);
      if ((uVar5 >> 9 & 1) != 0) {
        piVar7 = (int *)FUN_0067dd10();
        piVar7 = (int *)(**(code **)(*piVar7 + 0x50))((void *)(piVar7));
        piVar7 = (int *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
        if ((piVar7 != (int *)0x0) &&
           (pvVar11 = (void *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x2a7ecd2), pvVar11 != (void *)0x0)) {
          FUN_00d25e00(pvVar11);
        }
      }
      *(undefined1 *)(param_2 + 0x398) = 1;
      FUN_00f20350(param_2,0x40000000,FUN_00f20b60);
      iVar4 = FUN_00b3d300();
      puVar12 = (undefined4 *)FUN_00b1f9c0(iVar4);
      piVar8 = (int *)puVar12[1];
      for (piVar7 = (int *)*puVar12; piVar7 != piVar8; piVar7 = piVar7 + 1) {
        iVar4 = *piVar7;
        pfVar6 = (float *)(**(code **)(*(int *)(iVar4 + 0xc0) + 0x2c))((void *)(iVar4 + 0xc0));
        fStack_1c = *pfVar6 + (fStack_28 - fVar1);
        fStack_18 = pfVar6[1] + (fStack_24 - fVar2);
        fStack_14 = pfVar6[2] + (fStack_20 - fVar3);
        FUN_00f23300(param_1,iVar4,&fStack_1c,auStack_10);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef auStack_10
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f235e0 @ 0x00f235e0 (SporeApp(V2).c:1773405) [ci_lift, frame, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00f235e0_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0xb8);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  float10 fVar12;
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define auStack_8c GHIDRA_FARR(undefined1, [20], 0x8c)
#define aiStack_78 GHIDRA_FARR(int, [30], 0x78)
  
  pvVar5 = *(void **)(DAT_016c7aa4 + 0x78);
  piVar7 = param_2;
  iVar6 = (**(code **)(*param_1 + 4))((void *)(param_1));
  FUN_00f1be10(pvVar5,iVar6,piVar7);
  if (*(char *)((int)param_2 + 0xe61) != '\x01') {
    piVar7 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
    pfVar8 = (float *)(**(code **)(*piVar7 + 0x30))((void *)(piVar7));
    pfVar8 = (float *)FUN_0059aed0(&fStack_a4,(float *)&DAT_015ada7c,pfVar8);
    fVar1 = *pfVar8;
    fVar2 = pfVar8[1];
    if (param_1 + -0xd == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)(**(code **)(param_1[-0xd] + 0xc))(0x1186577);
    }
    piVar10 = param_2 + 0x30;
    pfVar8 = (float *)(**(code **)(param_2[0x30] + 0x6c))((void *)(param_2 + 0x30), auStack_8c);
    fVar3 = *pfVar8;
    fVar4 = pfVar8[3];
    fStack_a4 = (pfVar8[4] + pfVar8[1]) * 0.5;
    fStack_a0 = (pfVar8[5] + pfVar8[2]) * 0.5;
    pfVar8 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
    if (0.0 <= (fStack_a4 - pfVar8[1]) * fVar1 + (fStack_a0 - pfVar8[2]) * fVar2 +
               ((fVar3 + fVar4) * 0.5 - *pfVar8) * fStack_b4) {
      pvVar5 = *(void **)(DAT_016c7aa4 + 0x74);
      iVar6 = (**(code **)(*param_1 + 4))((void *)(param_1));
      iVar6 = FUN_00f3f950(pvVar5,iVar6);
      fVar3 = *(float *)(iVar6 + 0x4a0);
      pfVar8 = (float *)FUN_00d20610((int)piVar10);
      fStack_94 = fVar3 * 2.0 - (pfVar8[1] * fVar1 + pfVar8[2] * fVar2 + *pfVar8 * fStack_b4);
      fStack_9c = fStack_b4 * fStack_94;
      fStack_98 = fVar1 * fStack_94;
      fStack_94 = fVar2 * fStack_94;
      if (((uint)param_2[0x2d6] >> 9 & 1) != 0) {
        iVar6 = *piVar10;
        uVar9 = FUN_00ac9850(aiStack_78);
        (**(code **)(iVar6 + 0xdc))(uVar9);
        if ((aiStack_78[0] != 0) && (*(int *)(aiStack_78[0] + -4) != 0)) {
          FUN_00f47380(aiStack_78[0]);
        }
      }
      FUN_00c446d0(piVar10,&fStack_9c,'\0');
      FUN_00c12310(param_2,(int *)0x7b5063e);
      *(undefined1 *)((int)param_2 + 0x137) = 0;
      param_2[0xac] = 3;
      *(undefined1 *)(param_2 + 0x59) = 1;
      *(undefined1 *)((int)param_2 + 0xe61) = 1;
      FUN_00f20350(param_2,0x3f000000,FUN_00f20b20);
      piVar7 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
      piVar10 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
      piVar11 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
      uVar9 = FUN_00ac8fa0((int *)param_1[6],DAT_016c83a4,0);
      fVar12 = (float10)(**(code **)(*piVar7 + 0x34))((void *)(piVar7), uVar9);
      uVar9 = (**(code **)(*piVar10 + 0x30))((void *)(piVar10), (float)fVar12);
      (**(code **)(*piVar11 + 0x2c))((void *)(piVar11), uVar9);
      FUN_00f21d30();
      uVar9 = FUN_00ac8fa0((int *)param_1[6],DAT_016c83b0,0);
      FUN_00f22630(param_2,uVar9);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_b4
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef auStack_8c
#undef aiStack_78
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f238e0 @ 0x00f238e0 (SporeApp(V2).c:1773495) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
int * FUN_00f238e0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *unaff_EBP;
  int *unaff_EDI;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  uVar1 = EA_Hash_FNV1_String8((byte *)"EP1_powerup_spawnerReincarnate",0x811c9dc5,1);
  piVar2 = (int *)PropertyManager();
  piVar3 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), uVar1,0xd87454e6,&local_4);
  piVar3 = (int *)FUN_00f213f0(unaff_EDI,unaff_EBP,*unaff_EBP);
  if (*(int *)(DAT_016c7aa4 + 0xcc) != 1) {
    if (piVar3 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x175cdc9);
    }
    (**(code **)(*piVar2 + 0x54))((void *)(piVar2), 0);
    piVar2[0xf] = 0;
    piVar2[0x10] = 0;
    *(undefined1 *)((int)piVar2 + 0xe5) = 0;
    piVar2[0x11] = 0;
  }
  if (piVar3 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x1186577);
  }
  (**(code **)(*piVar2 + 0x38))((void *)(piVar2), unaff_EBP + 1);
  (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), unaff_EBP + 4);
  (**(code **)(*piVar2 + 0x40))((void *)(piVar2), unaff_EBP[8]);
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return piVar3;
}
#undef local_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f239f0 @ 0x00f239f0 (SporeApp(V2).c:1773545) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00f239f0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  void *pvVar7;
  int unaff_ESI;
  undefined *puVar8;
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = (**(code **)(*param_1 + 4))((void *)(param_1));
  iVar2 = *(int *)(iVar2 + 0x1c);
  (**(code **)(*param_1 + 4))((void *)(param_1));
  iVar3 = (**(code **)(*param_1 + 4))((void *)(param_1));
  piVar4 = FUN_00b18530(iVar3);
  piVar5 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
  uStack_28 = *puVar6;
  uStack_24 = puVar6[1];
  uStack_20 = puVar6[2];
  piVar5 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  (**(code **)(*piVar5 + 0x34))((void *)(piVar5));
  piVar5 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x30))((void *)(piVar5));
  uStack_10 = *puVar6;
  uStack_c = puVar6[1];
  uStack_8 = puVar6[2];
  uStack_4 = puVar6[3];
  FUN_00f20be0(&iStack_1c,(int *)param_1[6],DAT_016c83d0,0,0,0);
  FUN_00ac8fa0((int *)param_1[6],DAT_016c83a4,0);
  piVar5 = (int *)(**(code **)(*param_1 + 4))((void *)(param_1));
  pvVar7 = (void *)FUN_00b3d300();
  FUN_00b225d0(pvVar7,piVar5);
  FUN_00f21d30();
  if (piVar4[0x12] != 1) {
    puVar8 = &DAT_018c88e4;
    pvVar7 = (void *)FUN_00b3d300();
    piVar5 = FUN_00b20c60(pvVar7,puVar8);
    FUN_00c6f770(piVar5,1,0,0);
    if (piVar4[0x12] == 2) {
      piVar5[0xf] = piVar4[0x14];
      piVar5[0x10] = piVar4[0x15];
      iStack_14 = piVar4[0x16];
    }
    else {
      piVar5[0xf] = iStack_1c;
      piVar5[0x10] = iStack_18;
    }
    pcVar1 = *(code **)(piVar5[0x1c] + 0x38);
    piVar5[0x11] = iStack_14;
    (*pcVar1)(&uStack_28);
    (**(code **)(piVar5[0x1c] + 0x3c))((void *)(piVar5 + 0x1c), &iStack_14);
    (**(code **)(piVar5[0x1c] + 0x40))((void *)(piVar5 + 0x1c), uStack_4);
    piVar5[6] = unaff_ESI;
    piVar5[0xe] = 0xe;
    piVar5[7] = iVar2;
    iVar2 = (**(code **)(*param_1 + 4))((void *)(param_1));
    FUN_00f20cb0(iVar2,piVar5);
  }
  return;
}
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00f23be0 @ 0x00f23be0 (SporeApp(V2).c:1773622) [ci_lift, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f23be0_ghidra(void *param_1, int *param_2, int *param_3)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  char cVar6;
  
  FUN_00f239f0(param_3);
  uVar1 = FUN_00ac8fa0((int *)param_2[6],DAT_016c83b0,0);
  FUN_00f22630(param_1,uVar1);
  pvVar5 = *(void **)(DAT_016c7aa4 + 0x78);
  iVar2 = (**(code **)(*param_2 + 4))((void *)(param_2), param_1);
  iVar3 = (**(code **)(*param_3 + 4))((void *)(param_3));
  FUN_00f1b260(pvVar5,iVar3,iVar2);
  cVar6 = '\x01';
  iVar2 = (**(code **)(*param_2 + 8))((void *)(param_2), 1,0);
  FUN_00c15d50(param_1,iVar2,cVar6);
  piVar4 = (int *)(**(code **)(*param_2 + 4))((void *)(param_2));
  pvVar5 = (void *)FUN_00b3d300();
  FUN_00b225d0(pvVar5,piVar4);
  FUN_00f1c4b0(*(void **)(DAT_016c7aa4 + 0x78));
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f23c80 @ 0x00f23c80 (SporeApp(V2).c:1773651) [frame]
#undef DAT_016c8318
#define DAT_016c8318 (*(undefined * *)GIMG(0x16c8318))
undefined4 FUN_00f23c80(uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = DAT_016c8318;
  local_8 = param_1;
  local_4 = param_2;
  FUN_00d00f80((void *)(DAT_016c8318 + 0x1c),(int *)&param_1,&local_8);
  if (param_1 != iVar1 + 0x20U) {
    return *(undefined4 *)(param_1 + 0x18);
  }
  return 0xffffffff;
}
#undef local_8
#undef local_4
#undef DAT_016c8318
#define DAT_016c8318 (*(int *)GIMG(0x16c8318))

// FUN_00f23cd0 @ 0x00f23cd0 (SporeApp(V2).c:1773670)
uint FUN_00f23cd0(uint param_1, undefined4 param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  piVar1 = FUN_00b18530(param_1);
  if (piVar1[9] == 0) {
    iVar2 = FUN_00f23c80(param_1,param_2);
    iVar3 = FUN_00b3d380();
    uVar4 = FUN_00b316c0(iVar3);
    piVar1 = (int *)uVar4;
    if ((iVar2 == -1) || (piVar1 = piVar1 + -0xfa, iVar2 < (int)piVar1)) {
      return CONCAT31((int3)((uint)piVar1 >> 8),1);
    }
  }
  return (uint)piVar1 & 0xffffff00;
}

// FUN_00f23d20 @ 0x00f23d20 (SporeApp(V2).c:1773693) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f23d20_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0xffffffec;
  char cVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  
  cVar1 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  if ((cVar1 == '\0') &&
     (((param_2 == (int *)0x0 || (cVar1 = (**(code **)(*param_2 + 0x2c))((void *)(param_2)), cVar1 == '\0')) &&
      (*(int *)(DAT_016c7aa4 + 0xcc) == 2)))) {
    piVar9 = param_1;
    piVar8 = param_2;
    if ((param_2 != (int *)0x0) &&
       ((iVar2 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0x175cdc9), iVar2 != 0 ||
        (iVar2 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0x3a25119), iVar2 != 0)))) {
      piVar9 = param_2;
      piVar8 = param_1;
    }
    if (piVar9 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x175cdc9);
      if ((uVar3 != 0) && (*(int *)(uVar3 + 0x38) == 0xb)) {
        pvVar4 = (void *)FUN_00f19200(piVar8);
        FUN_00f217a0((int)(uVar3 + 0x34));
        iVar2 = FUN_00f217c0(piVar8);
        if (iVar2 != 0) {
          FUN_00f23be0(pvVar4,(int *)(iVar2 + 0x130),(int *)(uVar3 + 0x34));
          return;
        }
        uVar5 = FUN_00f23cd0(uVar3,piVar8);
        if (((char)uVar5 != '\0') && (*param_2 == 2)) {
          piVar6 = (int *)FUN_00b18e00(piVar8);
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 0x34))((void *)(piVar6));
          }
          FUN_00f20c90(*(int **)(uVar3 + 0x4c),DAT_016c83d8);
          pfVar11 = (float *)(param_2 + 2);
          pfVar12 = (float *)(param_2 + 5);
          pfVar10 = (float *)&stack0xffffffec;
          pvVar4 = (void *)FUN_00b3d350();
          FUN_00b7f250(pvVar4,pfVar10,pfVar11,pfVar12);
          FUN_00f21d30();
        }
      }
      iVar2 = (**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x3a25119);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x175cdc9);
        if (((iVar2 != 0) && (piVar9 = (int *)(iVar2 + 0x34), piVar9 != (int *)0x0)) &&
           (*(int *)(iVar2 + 0x38) != 0)) {
          iVar7 = FUN_00ae6760(piVar8);
          if (((iVar7 != 0) && (*(char *)(iVar7 + 0xbcd) == '\0')) && (*(int *)(iVar2 + 0x38) == 6))
          {
            FUN_00f20900(piVar9,iVar7 + 0x508);
            return;
          }
          piVar8 = (int *)FUN_00f19200(piVar8);
          if ((piVar8 != (int *)0x0) && (*(char *)((int)piVar8 + 0xb5e) == '\0')) {
            switch(*(undefined4 *)(iVar2 + 0x38)) {
            case 1: ;
              if (((uint)piVar8[0x2d6] >> 9 & 1) != 0) {
                FUN_00f22710(piVar9,(int)piVar8);
                return;
              }
              break;
            case 2: ;
              if (((uint)piVar8[0x2d6] >> 9 & 1) != 0) {
                FUN_00f22930(piVar9,piVar8);
                return;
              }
              break;
            case 3: ;
              if (((uint)piVar8[0x2d6] >> 9 & 1) != 0) {
                FUN_00f23000(piVar9,piVar8);
                return;
              }
              break;
            case 4: ;
              if (((uint)piVar8[0x2d6] >> 9 & 1) != 0) {
                FUN_00f22d50(piVar9,piVar8);
                return;
              }
              break;
            case 5: ;
              if (((uint)piVar8[0x2d6] >> 9 & 1) != 0) {
                FUN_00f22aa0(piVar9,piVar8);
                return;
              }
              break;
            case 6: ;
              FUN_00f20900(piVar9,piVar8 + 0x16a);
              break;
            case 7: ;
              FUN_00f235e0(piVar9,piVar8);
              return;
            case 8: ;
              FUN_00f233b0(piVar9,piVar8);
              return;
            }
          }
        }
      }
      else if (*(int *)(iVar2 + 0x134) == 0xd) {
        FUN_00f20990((int *)(iVar2 + 0x130),piVar8);
        return;
      }
    }
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f24060 @ 0x00f24060 (SporeApp(V2).c:1773814) [frame, vcall_this]
#undef DAT_016c8318
#define DAT_016c8318 (*(undefined * *)GIMG(0x16c8318))
int FUN_00f24060(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = (int *)(**(code **)(*param_1 + 4))((void *)(param_1));
  param_1 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  FUN_00f21cd0(DAT_016c8318,&piStack_8,(uint *)&param_1);
  iVar2 = 0;
  while (piStack_8 != piStack_4) {
    piStack_8 = eastl_RBTreeIncrement(piStack_8);
    iVar2 = iVar2 + 1;
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return iVar2;
}
#undef piStack_8
#undef piStack_4
#undef DAT_016c8318
#define DAT_016c8318 (*(int *)GIMG(0x16c8318))

// FUN_00f240d0 @ 0x00f240d0 (SporeApp(V2).c:1773841) [ci_lift, vcall_unknown_this]
void FUN_00f240d0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00f240d0((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[5] != (int *)0x0) {
      (**(code **)(*(int *)param_1[5] + 4))();
    }
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 4))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00f24120 @ 0x00f24120 (SporeApp(V2).c:1773863)
void FUN_00f24120(void *this, undefined4 *param_1, uint *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = (undefined4 *)((int)this + 4);
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)((int)this + 0xc);
    do {
      puVar3 = puVar1;
      if (*param_2 < (uint)puVar3[4]) {
        puVar1 = (undefined4 *)puVar3[1];
      }
      else {
        puVar1 = (undefined4 *)*puVar3;
      }
    } while (puVar1 != (undefined4 *)0x0);
  }
  if ((puVar3 == (undefined4 *)((int)this + 4)) || (*param_2 < (uint)puVar3[4])) {
    iVar4 = 0;
  }
  else {
    iVar4 = 1;
  }
  piVar2 = (int *)FUN_00cea030((int *)param_2);
  eastl_RBTreeInsert(piVar2,puVar3,(undefined4 *)((int)this + 4),iVar4);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return;
}

// FUN_00f24190 @ 0x00f24190 (SporeApp(V2).c:1773899) [frame, vcall_this]
#undef DAT_016c8318
#define DAT_016c8318 (*(undefined * *)GIMG(0x16c8318))
void FUN_00f24190(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = param_1;
  local_8 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  piVar2 = param_2;
  local_4 = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)*param_2)((void *)(param_2));
  }
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  FUN_00f24120(DAT_016c8318,&param_1,(uint *)&local_8);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00f241f9. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}
#undef local_8
#undef local_4
#undef DAT_016c8318
#define DAT_016c8318 (*(int *)GIMG(0x16c8318))

// FUN_00f24200 @ 0x00f24200 (SporeApp(V2).c:1773933) [ci_lift, code_label, vcall_unknown_this]
#undef DAT_016c7aa4
#undef DAT_016c8318
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c8318 (*(undefined * *)GIMG(0x16c8318))
void FUN_00f24200_ghidra(void)
{
  extern uint LAB_0137e8e0();
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iStack_4;
  
  piVar5 = *(int **)(DAT_016c8318 + 8);
  if (piVar5 != (int *)(DAT_016c8318 + 4)) {
    do {
      iVar6 = 0;
      if ((int *)piVar5[4] == (int *)0x0) {
        iStack_4 = 0;
      }
      else {
        iStack_4 = (**(code **)(*(int *)piVar5[4] + 0xc))(0x175cdc9);
      }
      if ((int *)piVar5[5] == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (**(code **)(*(int *)piVar5[5] + 0xc))(0xce9f6639);
      }
      if ((int *)piVar5[5] == (int *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (**(code **)(*(int *)piVar5[5] + 0xc))(&LAB_0137e8e0);
      }
      if ((int *)piVar5[5] != (int *)0x0) {
        iVar6 = (**(code **)(*(int *)piVar5[5] + 0xc))(0x70704db);
      }
      cVar1 = (**(code **)(*(int *)piVar5[4] + 0x2c))();
      if (((((cVar1 == '\0') && (cVar1 = (**(code **)(*(int *)piVar5[5] + 0x2c))(), cVar1 == '\0'))
           && ((iVar6 == 0 || (iVar6 = FUN_008e7f80(iVar6 + 0x120), iVar6 != 2)))) &&
          ((iVar3 == 0 || (iVar6 = FUN_008e7f80(iVar3 + 0x508), iVar6 != 2)))) &&
         ((iVar2 == 0 ||
          ((iVar6 = FUN_008e7f80(iVar2 + 0x5a8), iVar6 != 2 ||
           (iVar6 = *(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8),
           iVar3 = FUN_00f3e900(*(void **)(DAT_016c7aa4 + 0x74),iStack_4),
           *(char *)(iVar6 * 0x4e0 + 2 + *(int *)(iVar3 + 0x70)) != '\0')))))) {
        piVar4 = eastl_RBTreeIncrement(piVar5);
      }
      else {
        piVar4 = eastl_RBTreeIncrement(piVar5);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0xe78) = 1;
        }
        iVar6 = DAT_016c8318;
        *(int *)(DAT_016c8318 + 0x14) = *(int *)(DAT_016c8318 + 0x14) + -1;
        eastl_RBTreeIncrement(piVar5);
        RBTreeErase(piVar5,(int *)(iVar6 + 4));
        if ((int *)piVar5[5] != (int *)0x0) {
          (**(code **)(*(int *)piVar5[5] + 4))();
        }
        if ((int *)piVar5[4] != (int *)0x0) {
          (**(code **)(*(int *)piVar5[4] + 4))();
        }
        FUN_00f47380((int)piVar5);
      }
      piVar5 = piVar4;
    } while (piVar4 != (int *)(DAT_016c8318 + 4));
  }
  return;
}
#undef DAT_016c7aa4
#undef DAT_016c8318
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c8318 (*(int *)GIMG(0x16c8318))

// FUN_00f24390 @ 0x00f24390 (SporeApp(V2).c:1774005)
#undef DAT_016c8318
#define DAT_016c8318 (*(undefined * *)GIMG(0x16c8318))
void FUN_00f24390(void)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_016c8318;
  puVar1 = (undefined4 *)(DAT_016c8318 + 0xc);
  FUN_00f240d0(*(undefined4 **)(DAT_016c8318 + 0xc));
  iVar2 = iVar3 + 4;
  *(int *)(iVar3 + 8) = iVar2;
  *(int *)iVar2 = iVar2;
  *puVar1 = 0;
  *(undefined1 *)(iVar3 + 0x10) = 0;
  *(undefined4 *)(iVar3 + 0x14) = 0;
  return;
}
#undef DAT_016c8318
#define DAT_016c8318 (*(int *)GIMG(0x16c8318))

// FUN_00f243c0 @ 0x00f243c0 (SporeApp(V2).c:1774026) [ci_lift, frame, vcall_this]
#undef DAT_016c7aa4
#undef DAT_016c8318
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c8318 (*(undefined * *)GIMG(0x16c8318))
void FUN_00f243c0_ghidra(int *param_1, double param_2_)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  void *pvVar8;
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar7 = param_1;
  if (0.0 < (float)param_1[10]) {
    param_1[10] = (int)((float)param_1[10] - param_2);
  }
  local_10 = FUN_00f24060(param_1);
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  uStack_14 = (uint)(uint3)uStack_14;
  piVar2 = (int *)(**(code **)(*piVar7 + 4))((void *)(piVar7));
  piStack_c = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  FUN_00d4b450(DAT_016c8318,&piStack_8,(uint *)&piStack_c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piStack_c = piStack_8;
  if (piStack_8 != piStack_4) {
    do {
      piVar2 = (int *)piStack_c[5];
      if (piVar2 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x70704db);
        if (((iVar3 != 0) && (iVar4 = FUN_008e7f80(iVar3 + 0x120), iVar4 == 2)) &&
           (iVar4 = *(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8), piVar5 = FUN_00b18530(iVar3),
           *(char *)(iVar4 * 0x4e0 + 2 + piVar5[0x1c]) == '\0')) {
          uStack_14 = uStack_14 - 1;
        }
        iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x175cdc9);
        if ((iVar3 != 0) && (*(int *)(iVar3 + 0x38) == 0xe)) {
          local_10 = local_10 + -1;
          uStack_14 = CONCAT13(1,(uint3)uStack_14);
        }
      }
      piStack_c = eastl_RBTreeIncrement(piStack_c);
    } while (piStack_c != piStack_4);
  }
  if (local_10 < 1) {
    iVar3 = (**(code **)(*piVar7 + 4))((void *)(piVar7));
    piVar2 = FUN_00b18530(iVar3);
    fVar1 = (float)piVar7[9];
    iVar3 = *(int *)(*(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8) * 0x4e0 + 0x4a4 + piVar2[0x1c]);
    piVar7[9] = (int)(fVar1 - param_2);
    if ((fVar1 - param_2 <= 0.0) && ((float)piVar7[10] <= 0.0)) {
      uVar6 = FUN_00f22070(piVar7);
      if ((char)uVar6 != '\0') {
        piVar7[9] = 0x3e800000;
        return;
      }
      piVar7[9] = (int)((float)iVar3 + (float)piVar7[9]);
      piVar7[10] = 0x40a00000;
      piVar2 = FUN_00f21e60(piVar7);
      piVar5 = (int *)(**(code **)(*piVar7 + 4))((void *)(piVar7));
      FUN_00f24190(piVar5,piVar2);
      if ((char)param_1 != '\0') {
        piVar2 = (int *)(**(code **)(*piVar7 + 4))((void *)(piVar7));
        param_1 = piVar2;
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        sym_1_find_5c3d00(DAT_016c8318,(int *)&piStack_c,(uint *)&param_1);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        piVar2 = piStack_c;
        if (piStack_c != (int *)((int)DAT_016c8318 + 4)) {
          do {
            piVar5 = (int *)piVar2[5];
            if (((piVar5 != (int *)0x0) &&
                (iVar3 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x70704db), iVar3 != 0)) &&
               (iVar3 = FUN_008e7f80(iVar3 + 0x120), iVar3 == 2)) {
              pvVar8 = (void *)FUN_00b3d300();
              FUN_00b225d0(pvVar8,piVar5);
              break;
            }
            piVar2 = eastl_RBTreeIncrement(piVar2);
          } while (piVar2 != (int *)((int)DAT_016c8318 + 4));
        }
      }
      if (GHIDRA_PART(uchar, uStack_14, 3) != '\0') {
        piVar7 = (int *)(**(code **)(*piVar7 + 4))((void *)(piVar7));
        param_1 = piVar7;
        if (piVar7 != (int *)0x0) {
          (**(code **)*piVar7)((void *)(piVar7));
        }
        sym_1_find_5c3d00(DAT_016c8318,(int *)&piStack_c,(uint *)&param_1);
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
        piVar7 = piStack_c;
        if (piStack_c != (int *)((int)DAT_016c8318 + 4)) {
          while (((piVar2 = (int *)piVar7[5], piVar2 == (int *)0x0 ||
                  (iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x175cdc9), iVar3 == 0)) ||
                 (*(int *)(iVar3 + 0x38) != 0xe))) {
            piVar7 = eastl_RBTreeIncrement(piVar7);
            if (piVar7 == (int *)((int)DAT_016c8318 + 4)) {
              return;
            }
          }
          pvVar8 = (void *)FUN_00b3d300();
          FUN_00b225d0(pvVar8,piVar2);
        }
      }
    }
  }
  return;
}
#undef uStack_14
#undef local_10
#undef piStack_c
#undef piStack_8
#undef piStack_4
#undef DAT_016c7aa4
#undef DAT_016c8318
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c8318 (*(int *)GIMG(0x16c8318))

// FUN_00f24700 @ 0x00f24700 (SporeApp(V2).c:1774152) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00f24700_ghidra(int *param_1, int *param_2, double param_3_, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x30);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  extern uint LAB_00f2483a();
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *unaff_ESI;
  int iVar7;
  int *unaff_EDI;
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_4 == 0.0) {
    if (param_2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*param_2 + 0x5c))((void *)(param_2));
    }
    piStack_2c = (int *)0xf2474b;
    FUN_00f20620(param_1,piVar2,param_3,param_5);
    return;
  }
  piStack_14 = (int *)0x0;
  uStack_10 = 0;
  fStack_c = 0.0;
  piStack_2c = (int *)0xf24771;
  piVar2 = (int *)(**(code **)(*param_2 + 8))((void *)(param_2));
  piStack_2c = (int *)0xf24778;
  piVar3 = (int *)FUN_00b3d240();
  piStack_2c = (int *)0x0;
  piStack_30 = (int *)0x0;
  iVar6 = *piVar3;
  uVar4 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_4,&piStack_14,0);
  (**(code **)(iVar6 + 0x48))(uVar4);
  iVar6 = 0;
  iVar7 = (int)unaff_EDI - (int)piStack_2c >> 2;
  piVar2 = unaff_EDI;
  if (0 < iVar7) {
    do {
      iVar1 = piStack_2c[iVar6];
      iVar5 = (**(code **)(*param_2 + 8))((void *)(param_2));
      if (iVar5 == iVar1) goto LAB_00f2483a;
      iVar6 = iVar6 + 1;
      piVar2 = unaff_EDI;
    } while (iVar6 < iVar7);
  }
  piVar3 = (int *)(**(code **)(*param_2 + 8))((void *)(param_2));
  piStack_30 = piVar3;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
  }
  if (piVar2 < unaff_ESI) {
    unaff_EDI = piVar2 + 1;
    if (piVar2 != (int *)0x0) {
      *piVar2 = (int)piVar3;
      if (piVar3 == (int *)0x0) goto LAB_00f2483a;
      (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
    }
  }
  else {
    FUN_00bab900(&piStack_2c,piVar2,(int *)&piStack_30);
    piVar3 = piStack_30;
    unaff_EDI = piVar2;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
  }
LAB_00f2483a: ;
  FUN_00f21080(piStack_14,(int *)&piStack_2c,fStack_c,fStack_8,fStack_4);
  for (piVar2 = piStack_2c; piVar2 < unaff_EDI; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0xc0))((void *)(*piVar2));
    }
  }
  if ((piStack_2c != (int *)0x0) && (piStack_2c[-1] != 0)) {
    FUN_00f47380((int)piStack_2c);
  }
  return;
}
#undef piStack_30
#undef piStack_2c
#undef piStack_14
#undef uStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00f24752 @ 0x00f24752 (SporeApp(V2).c:1774243) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00f24752_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00f2483a();
  undefined4 stack0x00000004;
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *unaff_ESI;
  int iVar7;
  int *unaff_EDI;
  int *piStack00000004;
  undefined4 uStack00000008;
  float fStack0000000c;
  float in_stack_00000010;
  float in_stack_00000014;
  int *in_stack_00000020;
  undefined4 in_stack_00000028;
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
  
  piStack00000004 = (int *)0x0;
  uStack00000008 = 0;
  fStack0000000c = 0.0;
  piStack_14 = (int *)0xf24771;
  piVar2 = (int *)(**(code **)(*in_stack_00000020 + 8))((void *)(in_stack_00000020));
  piStack_14 = (int *)0xf24778;
  piVar3 = (int *)FUN_00b3d240();
  piStack_14 = (int *)0x0;
  piStack_18 = (int *)0x0;
  iVar6 = *piVar3;
  uVar4 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), in_stack_00000028,&stack0x00000004,0);
  (**(code **)(iVar6 + 0x48))(uVar4);
  iVar6 = 0;
  iVar7 = (int)unaff_EDI - (int)piStack_14 >> 2;
  piVar2 = unaff_EDI;
  if (0 < iVar7) {
    do {
      iVar1 = piStack_14[iVar6];
      iVar5 = (**(code **)(*in_stack_00000020 + 8))((void *)(in_stack_00000020));
      if (iVar5 == iVar1) goto LAB_00f2483a;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar7);
  }
  piVar3 = (int *)(**(code **)(*in_stack_00000020 + 8))((void *)(in_stack_00000020));
  piStack_18 = piVar3;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
  }
  if (unaff_EDI < unaff_ESI) {
    piVar2 = unaff_EDI + 1;
    if (unaff_EDI != (int *)0x0) {
      *unaff_EDI = (int)piVar3;
      if (piVar3 == (int *)0x0) goto LAB_00f2483a;
      (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
    }
  }
  else {
    FUN_00bab900(&piStack_14,unaff_EDI,(int *)&piStack_18);
    piVar3 = piStack_18;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
  }
LAB_00f2483a: ;
  FUN_00f21080(piStack00000004,(int *)&piStack_14,fStack0000000c,in_stack_00000010,in_stack_00000014
              );
  for (piVar3 = piStack_14; piVar3 < piVar2; piVar3 = piVar3 + 1) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 0xc0))((void *)(*piVar3));
    }
  }
  if ((piStack_14 != (int *)0x0) && (piStack_14[-1] != 0)) {
    FUN_00f47380((int)piStack_14);
  }
  return;
}
#undef piStack_18
#undef piStack_14

// FUN_00f248b0 @ 0x00f248b0 (SporeApp(V2).c:1774324) [ci_lift, frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f248b0_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  void *pvVar8;
  float10 fVar9;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar4 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
  uStack_1c = *puVar5;
  uStack_18 = puVar5[1];
  uStack_14 = puVar5[2];
  piVar4 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x30))((void *)(piVar4));
  uStack_10 = *puVar5;
  uStack_c = puVar5[1];
  uStack_8 = puVar5[2];
  uStack_4 = puVar5[3];
  piVar4 = (int *)(**(code **)(*param_1 + 4))((void *)(param_1));
  fVar9 = FUN_004e1c70((int *)param_1[6],DAT_016c83ac,0.0);
  pvVar8 = *(void **)(DAT_016c7aa4 + 0x74);
  iVar6 = (**(code **)(*param_1 + 4))((void *)(param_1));
  iVar6 = FUN_00f3f950(pvVar8,iVar6);
  fVar1 = *(float *)(iVar6 + 0x49c);
  fVar2 = *(float *)(iVar6 + 0x498);
  cVar3 = FUN_0064f350((int *)param_1[6],DAT_016c83dc,0);
  if (cVar3 != '\0') {
    piVar7 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
    (**(code **)(*piVar7 + 0x34))((void *)(piVar7));
  }
  FUN_00ac8fa0((int *)param_1[6],DAT_016c83a4,0);
  FUN_00f21d30();
  piVar7 = (int *)(**(code **)(*param_1 + 4))((void *)(param_1));
  if (((piVar7 != (int *)0x0) && (iVar6 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x3a25119), iVar6 != 0)) &&
     (pvVar8 = *(void **)(iVar6 + 0x108), pvVar8 != (void *)0x0)) {
    cVar3 = '\x01';
    iVar6 = (**(code **)(*param_1 + 8))((void *)(param_1), 1,0);
    FUN_00c15d50(pvVar8,iVar6,cVar3);
    param_2 = (int *)((int)pvVar8 + 0x5a8);
  }
  if (param_2 == (int *)0x0) {
    FUN_00f23220(piVar4,(int)&uStack_1c,fVar1,fVar2);
  }
  else {
    FUN_00f24700(piVar4,param_2,fVar1,fVar2,(float)fVar9);
  }
  piVar4 = (int *)(**(code **)(*param_1 + 4))((void *)(param_1));
  pvVar8 = (void *)FUN_00b3d300();
  FUN_00b225d0(pvVar8,piVar4);
  return;
}
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f24a90 @ 0x00f24a90 (SporeApp(V2).c:1774391) [vcall_this]
void FUN_00f24a90(int param_1)
{
  char cVar1;
  int *piVar2;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x2c))((void *)(*(int *)(param_1 + 4)));
  if (cVar1 == '\0') {
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), 0x8367427);
      FUN_00f248b0(piVar2,(int *)0x0);
      return;
    }
    FUN_00f248b0((int *)0x0,(int *)0x0);
  }
  return;
}

// FUN_00f24ae0 @ 0x00f24ae0 (SporeApp(V2).c:1774411) [vcall_this]
void FUN_00f24ae0(int *param_1, int *param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  if (param_3 != 0.0) {
    pcVar3 = FUN_00f24a90;
    piVar1 = (int *)(**(code **)(*param_1 + 4))((void *)(param_1));
    uVar2 = FUN_00f20350(piVar1,param_3,pcVar3);
    if ((char)uVar2 != '\0') {
      return;
    }
  }
  FUN_00f248b0(param_1,param_2);
  return;
}

// FUN_00f24b30 @ 0x00f24b30 (SporeApp(V2).c:1774432) [ci_lift, regvars, vcall_this]
void FUN_00f24b30_ghidra(int *param_1)
{
  BADSPACEBASE *register0x00000010 = 0;
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  float fVar10;
  int *unaff_retaddr;
  
  if (param_1 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x8367427);
    if ((piVar4 != (int *)0x0) && (piVar4[1] != 0)) {
      piVar5 = (int *)(**(code **)(*piVar4 + 4))((void *)(piVar4));
      cVar3 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
      if (cVar3 == '\0') {
        switch(piVar4[1]) {
        case 6: ;
        case 10: ;
        case 0xd: ;
        case 0xf: ;
          piVar6 = (int *)FUN_00ae6740(param_1);
          piVar5 = piVar6 + 10;
          iVar7 = FUN_00f20240(piVar5);
          piVar8 = piVar5;
          if (param_1 != (int *)&DAT_00000013) {
            unaff_retaddr = (int *)0x0;
            piVar8 = (int *)register0x00000010;
          }
          piVar8 = (int *)*piVar8;
          if ((param_1 != (int *)&DAT_00000013) && (unaff_retaddr != (int *)0x0)) {
            (**(code **)(*unaff_retaddr + 100))((void *)(unaff_retaddr));
          }
          if ((iVar7 == 0) ||
             ((((iVar7 = *(int *)(iVar7 + 4), iVar7 != 0xf && (iVar7 != 6)) && (iVar7 != 10)) &&
              (iVar7 != 0xd)))) {
            fVar1 = 0.0;
          }
          else {
            piVar5 = (int *)(**(code **)(*(int *)*piVar5 + 8))((void *)(*piVar5));
            pfVar9 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
            fVar1 = *pfVar9;
            fVar10 = pfVar9[1];
            fVar2 = pfVar9[2];
            piVar5 = (int *)(**(code **)(*piVar6 + 8))((void *)(piVar6));
            pfVar9 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
            fVar1 = (SQRT((pfVar9[1] - fVar10) * (pfVar9[1] - fVar10) +
                          (*pfVar9 - fVar1) * (*pfVar9 - fVar1) +
                          (pfVar9[2] - fVar2) * (pfVar9[2] - fVar2)) - 1.0) * 0.111110926;
            fVar10 = 0.0;
            if (0.0 <= fVar1) {
              fVar10 = fVar1;
            }
            if (1.0 <= fVar10) {
              fVar10 = 1.0;
            }
            fVar1 = fVar10 * 0.5 + 0.1;
          }
          FUN_00f24ae0(piVar4,piVar8,fVar1);
        }
      }
    }
  }
  return;
}

// FUN_00f24d30 @ 0x00f24d30 (SporeApp(V2).c:1774505)
#undef DAT_016c8318
#define DAT_016c8318 (*(undefined * *)GIMG(0x16c8318))
void FUN_00f24d30(void)
{
  int iVar1;
  
  DAT_016c8318 = DoAllocateBuckets_e68c90(0x38,"Simulator",0);
  if (DAT_016c8318 != 0) {
    iVar1 = DAT_016c8318 + 4;
    *(undefined4 *)(DAT_016c8318 + 8) = 0;
    *(undefined4 *)(DAT_016c8318 + 0xc) = 0;
    *(undefined4 *)(DAT_016c8318 + 0x10) = 0;
    *(int *)iVar1 = iVar1;
    *(int *)(DAT_016c8318 + 8) = iVar1;
    *(undefined4 *)(DAT_016c8318 + 0xc) = 0;
    *(undefined1 *)(DAT_016c8318 + 0x10) = 0;
    *(undefined4 *)(DAT_016c8318 + 0x14) = 0;
    *(undefined4 *)(DAT_016c8318 + 0x24) = 0;
    iVar1 = DAT_016c8318 + 0x20;
    *(undefined4 *)(DAT_016c8318 + 0x28) = 0;
    *(undefined4 *)(DAT_016c8318 + 0x2c) = 0;
    *(undefined4 *)(DAT_016c8318 + 0x28) = 0;
    *(undefined1 *)(DAT_016c8318 + 0x2c) = 0;
    *(undefined4 *)(DAT_016c8318 + 0x30) = 0;
    *(int *)iVar1 = iVar1;
    *(int *)(DAT_016c8318 + 0x24) = iVar1;
    return;
  }
  DAT_016c8318 = 0;
  return;
}
#undef DAT_016c8318
#define DAT_016c8318 (*(int *)GIMG(0x16c8318))

// FUN_00f24d90 @ 0x00f24d90 (SporeApp(V2).c:1774538)
#undef DAT_016c8318
#define DAT_016c8318 (*(undefined * *)GIMG(0x16c8318))
void FUN_00f24d90(void)
{
  int iVar1;
  
  iVar1 = DAT_016c8318;
  if (DAT_016c8318 != 0) {
    sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(DAT_016c8318 + 0x28));
    FUN_00f240d0(*(undefined4 **)(iVar1 + 0xc));
    FUN_00f47380(iVar1);
  }
  return;
}
#undef DAT_016c8318
#define DAT_016c8318 (*(int *)GIMG(0x16c8318))

// FUN_00f24dc0 @ 0x00f24dc0 (SporeApp(V2).c:1774554) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00f24dc0_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
  extern uint LAB_00b1e500();
  extern uint LAB_00c5fc70();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00d3d440();
  int iVar1;
  char cVar2;
  void *pvVar3;
  char *pcVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FARR(int *, [5], 0x14)
  
  FUN_00f24200();
  pvVar3 = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00c5fc70,&LAB_00b1e500,0x18c88e4);
  FUN_00b93c60(local_14,*(int *)(pcVar4 + 8) - *(int *)(pcVar4 + 4) >> 2);
  piVar6 = local_14[0];
  FUN_00829110((int *)&local_1c,*(int **)(pcVar4 + 4),*(int **)(pcVar4 + 8),(int)local_14[0]);
  iVar8 = (int)local_1c - (int)piVar6 >> 2;
  iVar9 = 0;
  if (0 < iVar8) {
    do {
      cVar2 = (**(code **)(*(int *)piVar6[iVar9] + 0x2c))();
      if (cVar2 != '\x01') {
        if (piVar6[iVar9] == 0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)(piVar6[iVar9] + 0x34);
        }
        iVar1 = piVar5[1];
        if (iVar1 == 6) {
          FUN_00f20ef0(piVar5);
        }
        else if (iVar1 == 9) {
          FUN_00f243c0(piVar5,param_1);
        }
        else if ((iVar1 == 0xd) && ((char)piVar5[0xc] != '\0')) {
          piVar5[0xd] = (int)((float)piVar5[0xd] + param_1);
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar8);
  }
  pvVar3 = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00d3d440,&LAB_00b1e500,0x3a2511e);
  iVar8 = *(int *)(pcVar4 + 8) - *(int *)(pcVar4 + 4) >> 2;
  if (iVar8 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)DoAllocateBuckets_e68c90(iVar8 * 4,"Simulator",0);
  }
  FUN_00829110((int *)&local_18,*(int **)(pcVar4 + 4),*(int **)(pcVar4 + 8),(int)piVar6);
  iVar9 = (int)local_18 - (int)piVar6 >> 2;
  iVar8 = 0;
  piVar5 = piVar6;
  if (0 < iVar9) {
    do {
      cVar2 = (**(code **)(*(int *)piVar6[iVar8] + 0x2c))();
      if (cVar2 != '\x01') {
        if (piVar6[iVar8] == 0) {
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = (int *)(piVar6[iVar8] + 0x130);
        }
        iVar1 = piVar7[1];
        if (iVar1 == 6) {
          FUN_00f20ef0(piVar7);
        }
        else if (iVar1 == 9) {
          FUN_00f243c0(piVar7,param_1);
        }
        else if ((iVar1 == 0xd) && ((char)piVar7[0xc] != '\0')) {
          piVar7[0xd] = (int)((float)piVar7[0xd] + param_1);
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar9);
  }
  for (; piVar5 < local_18; piVar5 = piVar5 + 1) {
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
    }
  }
  piVar5 = local_14[0];
  if ((piVar6 != (int *)0x0) && (piVar6[-1] != 0)) {
    FUN_00f47380((int)piVar6);
    piVar5 = local_14[0];
  }
  for (; piVar5 < local_1c; piVar5 = piVar5 + 1) {
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
    }
  }
  if ((local_14[0] != (int *)0x0) && (local_14[0][-1] != 0)) {
    FUN_00f47380((int)local_14[0]);
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14

// FUN_00f25080 @ 0x00f25080 (SporeApp(V2).c:1774662)
undefined4 FUN_00f25080(void *this, int param_1)
{
  if (((((*(int *)((int)this + 0x4a8) == *(int *)(param_1 + 0x4a8)) &&
        (*(int *)((int)this + 0x4ac) == *(int *)(param_1 + 0x4ac))) &&
       (*(int *)((int)this + 0x4b0) == *(int *)(param_1 + 0x4b0))) &&
      ((*(int *)((int)this + 0x4b4) == *(int *)(param_1 + 0x4b4) &&
       (*(int *)((int)this + 0x4b8) == *(int *)(param_1 + 0x4b8))))) &&
     ((*(int *)((int)this + 0x4bc) == *(int *)(param_1 + 0x4bc) &&
      ((*(int *)((int)this + 0x4c0) == *(int *)(param_1 + 0x4c0) &&
       (*(int *)((int)this + 0x4c4) == *(int *)(param_1 + 0x4c4))))))) {
    return 0;
  }
  return 1;
}

// FUN_00f25110 @ 0x00f25110 (SporeApp(V2).c:1774680) [ci_lift, unknown_ret]
undefined4 FUN_00f25110_ghidra(void *this, undefined4 *param_1, undefined4 param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  *(bool *)param_2 = *(int *)((int)this + 0x24) == 1;
  iVar1 = *(int *)((int)this + 0x24);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (iVar1 == 2) {
    *param_1 = *(undefined4 *)((int)this + 0x28);
    uVar2 = *(undefined4 *)((int)this + 0x30);
    param_1[1] = *(undefined4 *)((int)this + 0x2c);
    param_1[2] = uVar2;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = *(undefined4 *)this;
  uVar2 = *(undefined4 *)((int)this + 8);
  param_1[1] = *(undefined4 *)((int)this + 4);
  param_1[2] = uVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f25160 @ 0x00f25160 (SporeApp(V2).c:1774707)
void FUN_00f25160(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined *puVar2;
  
  *param_1 = *(undefined4 *)this;
  uVar1 = *(undefined4 *)((int)this + 8);
  param_1[1] = *(undefined4 *)((int)this + 4);
  param_1[2] = uVar1;
  puVar2 = (undefined *)param_1[1];
  param_1[1] = 0x2f7d0004;
  if (puVar2 == &DAT_00b1b104) {
    param_1[2] = 0x65928944;
  }
  return;
}

// FUN_00f25190 @ 0x00f25190 (SporeApp(V2).c:1774727) [ci_lift, unknown_ret]
undefined4 FUN_00f25190_ghidra(void *this, undefined4 *param_1, undefined4 param_2)
{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *(bool *)param_2 = *(int *)((int)this + 0x24) == 1;
  iVar1 = *(int *)((int)this + 0x24);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (iVar1 == 2) {
    *param_1 = *(undefined4 *)((int)this + 0x28);
    uVar4 = *(undefined4 *)((int)this + 0x2c);
    uVar3 = *(undefined4 *)((int)this + 0x30);
  }
  else {
    *param_1 = *(undefined4 *)this;
    uVar4 = *(undefined4 *)((int)this + 4);
    uVar3 = *(undefined4 *)((int)this + 8);
  }
  param_1[1] = uVar4;
  param_1[2] = uVar3;
  puVar2 = (undefined *)param_1[1];
  param_1[1] = 0x2f7d0004;
  if (puVar2 == &DAT_00b1b104) {
    param_1[2] = 0x65928944;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f251f0 @ 0x00f251f0 (SporeApp(V2).c:1774762) [ci_lift, frame]
undefined4 * FUN_00f251f0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 *puVar4;
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar4 = FUN_00f21bb0(local_c,this);
  uVar1 = puVar4[1];
  uVar2 = puVar4[2];
  *param_1 = *puVar4;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  puVar3 = (undefined *)param_1[1];
  param_1[1] = 0x2f7d0004;
  if (puVar3 == &DAT_00b1b104) {
    param_1[2] = 0x65928944;
  }
  return param_1;
}
#undef local_c

// FUN_00f25240 @ 0x00f25240 (SporeApp(V2).c:1774790) [ci_lift, frame]
undefined4 * FUN_00f25240_ghidra(void *this, undefined4 *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined4 *puVar5;
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  *(bool *)param_2 = *(int *)((int)this + 0x48) == 1;
  iVar1 = *(int *)((int)this + 0x48);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (iVar1 == 2) {
    uVar2 = *(undefined4 *)((int)this + 0x54);
    *param_1 = *(undefined4 *)((int)this + 0x50);
    uVar3 = *(undefined4 *)((int)this + 0x58);
    param_1[1] = uVar2;
    param_1[2] = uVar3;
  }
  else {
    puVar5 = FUN_00f21bb0(local_c,this);
    uVar2 = puVar5[1];
    *param_1 = *puVar5;
    uVar3 = puVar5[2];
    param_1[1] = uVar2;
    param_1[2] = uVar3;
  }
  puVar4 = (undefined *)param_1[1];
  param_1[1] = 0x2f7d0004;
  if (puVar4 == &DAT_00b1b104) {
    param_1[2] = 0x65928944;
  }
  return param_1;
}
#undef local_c

// FUN_00f252c0 @ 0x00f252c0 (SporeApp(V2).c:1774830)
char FUN_00f252c0(int *param_1)
{
  int iVar1;
  
  iVar1 = FUN_00eece20(param_1);
  if (iVar1 == -0x30a9f666) {
    return (*param_1 != 0x3144b430) * '\x02' + '\x01';
  }
  return '\0';
}

// FUN_00f252f0 @ 0x00f252f0 (SporeApp(V2).c:1774844)
undefined4 FUN_00f252f0(int *param_1)
{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == -0x6f3b72f7) {
    return 1;
  }
  if ((((iVar1 != 0x4117bf2c) && (iVar1 != 0x7d14bb49)) && (iVar1 != -0x717c2cfb)) &&
     ((iVar1 != 0x34fb4ab0 && (iVar1 != 0x21329a37)))) {
    return 0;
  }
  return 3;
}

// FUN_00f25330 @ 0x00f25330 (SporeApp(V2).c:1774862)
undefined1 FUN_00f25330(int param_1)
{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 < 0x2b978c47) {
    if (((uVar1 != 0x2b978c46) && (uVar1 != 0x2399be55)) && (uVar1 != 0x24682294)) {
      return 0;
    }
  }
  else if (uVar1 != 0x476a98c7) {
    return 0;
  }
  return 1;
}

// FUN_00f25360 @ 0x00f25360 (SporeApp(V2).c:1774881)
bool FUN_00f25360(int param_1)
{
  return *(int *)(param_1 + 4) == 0x2b978c46;
}

// FUN_00f25370 @ 0x00f25370 (SporeApp(V2).c:1774889)
undefined1 FUN_00f25370(uint *param_1)
{
  uint uVar1;
  bool bVar2;
  
  uVar1 = param_1[1];
  if (uVar1 < 0x2b978c47) {
    if (uVar1 == 0x2b978c46) {
      return 1;
    }
    if (uVar1 == 0x2399be55) {
      return 1;
    }
    bVar2 = uVar1 == 0x24682294;
  }
  else {
    bVar2 = uVar1 == 0x476a98c7;
  }
  if (!bVar2) {
    uVar1 = *param_1;
    if (uVar1 < 0xa0ebd95b) {
      if (((uVar1 != 0xa0ebd95a) && (uVar1 != 0x48b8e425)) &&
         ((uVar1 != 0x812057c5 && (uVar1 != 0x93512140)))) {
        return 0;
      }
    }
    else if (((uVar1 != 0xc7c9cc8d) && (uVar1 != 0xd41f216b)) && (uVar1 != 0xf70ab170)) {
      return 0;
    }
  }
  return 1;
}

// FUN_00f253e0 @ 0x00f253e0 (SporeApp(V2).c:1774925)
bool FUN_00f253e0(int *param_1)
{
  return *param_1 == -0x6f3b72f7;
}

// FUN_00f253f0 @ 0x00f253f0 (SporeApp(V2).c:1774933) [ci_lift, frame]
bool FUN_00f253f0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if ((undefined *)param_1[1] != &DAT_00b1b104) {
    return false;
  }
  FUN_00eeca60(&local_c,param_1);
  return local_8 == -0xfffffff;
}
#undef local_c
#undef local_8

// FUN_00f25420 @ 0x00f25420 (SporeApp(V2).c:1774948)
bool FUN_00f25420(int *param_1)
{
  return *param_1 == 0x3144b430;
}

// FUN_00f25430 @ 0x00f25430 (SporeApp(V2).c:1774956)
int FUN_00f25430(int *param_1)
{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *param_1;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((((iVar1 != -0x38363373) && (iVar1 != 0x48b8e425)) && (iVar1 != -0x2be0de95)) &&
     (((iVar1 != -0x5f1426a6 && (iVar1 != -0x7edfa83b)) && (iVar1 != -0x8f54e90)))) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}

// FUN_00f25470 @ 0x00f25470 (SporeApp(V2).c:1774973)
undefined1 FUN_00f25470(int param_1)
{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = 0;
  if (((iVar1 == 0x24682294) || (iVar1 == 0x2b978c46)) || (iVar1 == 0x476a98c7)) {
    uVar2 = 1;
  }
  return uVar2;
}

// FUN_00f25490 @ 0x00f25490 (SporeApp(V2).c:1774989) [code_label]
int FUN_00f25490(int *param_1)
{
  extern uint LAB_00f254cc();
  int iVar1;
  uint3 uVar2;
  
  iVar1 = FUN_00eece20(param_1);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (iVar1 < -0x1cb1759f) {
    if ((iVar1 == -0x1cb175a0) ||
       (((iVar1 == -0x4ef1ad91 || (iVar1 == -0x30a9f666)) || (iVar1 == -0x2c83efbb)))) {
LAB_00f254cc: ;
      return CONCAT31(uVar2,1);
    }
  }
  else if ((iVar1 == 0x5b3d1d0d) || (iVar1 == 0x6031c03a)) goto LAB_00f254cc;
  return (uint)uVar2 << 8;
}

// FUN_00f254d0 @ 0x00f254d0 (SporeApp(V2).c:1775010) [ci_lift]
uint FUN_00f254d0_ghidra(int *param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00eecf10(param_1);
  if ((((((uVar1 != 0xb7e477a) && (uVar1 = *param_1, uVar1 != 0xc7c9cc8d)) && (uVar1 != 0x48b8e425))
       && ((uVar1 != 0xd41f216b && (uVar1 != 0x812057c5)))) &&
      ((uVar1 != 0xff562b48 && ((uVar1 != 0x35e79d51 && (uVar1 != 0x293fc645)))))) &&
     ((uVar1 != 0x979592bc && (uVar1 != 0xfd7178fb)))) {
    return uVar1 & 0xffffff00;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}

// FUN_00f25530 @ 0x00f25530 (SporeApp(V2).c:1775027)
undefined4 FUN_00f25530(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1[1];
  if (((iVar1 != 0x24682294) && (iVar1 != 0x2b978c46)) && (iVar1 != 0x476a98c7)) {
    uVar2 = FUN_00f254d0(param_1);
    if ((char)uVar2 == '\0') {
      return 0;
    }
  }
  return 1;
}

// FUN_00f25560 @ 0x00f25560 (SporeApp(V2).c:1775045)
undefined4 FUN_00f25560(int *param_1)
{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = FUN_00eece20(param_1);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 != -0x1ec800f8) && (iVar1 != 0x7998ce71)) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

// FUN_00f25580 @ 0x00f25580 (SporeApp(V2).c:1775061) [ci_lift]
bool FUN_00f25580_ghidra(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00eece20(param_1);
  if (iVar1 < 0x6031c03b) {
    if (iVar1 == 0x6031c03a) {
      iVar1 = FUN_00eecf10(param_1);
      if (iVar1 == 0x167b1f54) {
        return true;
      }
    }
    else {
      if (iVar1 == -0x4ef1ad91) {
        return true;
      }
      if (iVar1 == -0x30a9f666) {
        uVar2 = FUN_00f254d0(param_1);
        return (char)uVar2 == '\0';
      }
    }
  }
  else if (iVar1 == 0x7998ce71) {
    return true;
  }
  return false;
}

// FUN_00f255d0 @ 0x00f255d0 (SporeApp(V2).c:1775093) [code_label]
undefined4 FUN_00f255d0(int *param_1)
{
  extern uint LAB_00f255fa();
  int iVar1;
  uint3 uVar2;
  bool bVar3;
  
  iVar1 = FUN_00eece20(param_1);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (iVar1 < -0x1cb1759f) {
    if ((iVar1 == -0x1cb175a0) || (iVar1 == -0x2c83efbb)) goto LAB_00f255fa;
    bVar3 = iVar1 == -0x1ec800f8;
  }
  else {
    bVar3 = iVar1 == 0x5b3d1d0d;
  }
  if (!bVar3) {
    return CONCAT31(uVar2,1);
  }
LAB_00f255fa: ;
  return (uint)uVar2 << 8;
}

// FUN_00f25600 @ 0x00f25600 (SporeApp(V2).c:1775118) [ci_lift, regvars]
int FUN_00f25600_ghidra(int *param_1)
{
  undefined4 in_EAX;
  uint3 uVar2;
  int iVar1;
  
  uVar2 = (uint3)((uint)in_EAX >> 8);
  if (*param_1 == -0x6f3b72f7) {
    return (uint)uVar2 << 8;
  }
  if ((undefined *)param_1[1] == &DAT_00b1b104) {
    iVar1 = FUN_00eecf10(param_1);
    if ((iVar1 != -0x747aa928) && (iVar1 != -0x75200aa8)) {
      return 1;
    }
    return 0;
  }
  return CONCAT31(uVar2,1);
}

// FUN_00f25640 @ 0x00f25640 (SporeApp(V2).c:1775141) [ci_lift, regvars]
undefined4 FUN_00f25640_ghidra(int *param_1)
{
  undefined4 in_EAX;
  int iVar1;
  
  if ((undefined *)param_1[1] != &DAT_00b1b104) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  iVar1 = FUN_00eecf10(param_1);
  if ((iVar1 != -0x747aa928) && (iVar1 != -0x75200aa8)) {
    return 1;
  }
  return 0;
}

// FUN_00f25670 @ 0x00f25670 (SporeApp(V2).c:1775159)
bool FUN_00f25670(int param_1)
{
  return *(int *)(param_1 + 4) == 0x2b978c46;
}

// FUN_00f25680 @ 0x00f25680 (SporeApp(V2).c:1775167)
undefined4 FUN_00f25680(int param_1)
{
  if ((*(int *)(param_1 + 4) != 0x24682294) && (*(int *)(param_1 + 4) != 0x476a98c7)) {
    return 0;
  }
  return 1;
}

// FUN_00f256a0 @ 0x00f256a0 (SporeApp(V2).c:1775178) [code_label]
uint FUN_00f256a0(int param_1)
{
  extern uint LAB_00f256dc();
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 == 0x24682294) || (uVar1 == 0x476a98c7)) {
    uVar1 = *(uint *)(param_1 + 0x18);
    if (uVar1 < 0xbc1041e7) {
      if ((uVar1 == 0xbc1041e6) || ((uVar1 == 0x7d433fad || (uVar1 == 0x9ad7d4aa)))) {
LAB_00f256dc: ;
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
    }
    else if ((uVar1 == 0xc0b74287) || (uVar1 == 0xf670aa43)) goto LAB_00f256dc;
  }
  return uVar1 & 0xffffff00;
}

// FUN_00f256e0 @ 0x00f256e0 (SporeApp(V2).c:1775199) [code_label]
uint FUN_00f256e0(int param_1)
{
  extern uint LAB_00f2571c();
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 == 0x24682294) || (uVar1 == 0x476a98c7)) {
    uVar1 = *(uint *)(param_1 + 0x18);
    if (uVar1 < 0x441cd3e7) {
      if ((uVar1 == 0x441cd3e6) || ((uVar1 == 0x1a4e0708 || (uVar1 == 0x2090a11b)))) {
LAB_00f2571c: ;
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
    }
    else if ((uVar1 == 0x449c040f) || (uVar1 == 0x98e03c0d)) goto LAB_00f2571c;
  }
  return uVar1 & 0xffffff00;
}

// FUN_00f25720 @ 0x00f25720 (SporeApp(V2).c:1775220)
bool FUN_00f25720(int param_1)
{
  return *(int *)(param_1 + 4) == 0x2399be55;
}

// FUN_00f25730 @ 0x00f25730 (SporeApp(V2).c:1775228)
bool FUN_00f25730(int *param_1)
{
  int iVar1;
  
  iVar1 = FUN_00eece20(param_1);
  return iVar1 == -0x30a9f666;
}

// FUN_00f25750 @ 0x00f25750 (SporeApp(V2).c:1775239)
undefined4 FUN_00f25750(int *param_1)
{
  int iVar1;
  
  iVar1 = FUN_00eece20(param_1);
  if (iVar1 < -0x1cb1759f) {
    if (iVar1 == -0x1cb175a0) {
      return 5;
    }
    if (iVar1 == -0x4ef1ad91) {
      return 7;
    }
    if (iVar1 == -0x30a9f666) {
      return 10;
    }
    if (iVar1 != -0x2c83efbb) {
      return 0xffffffff;
    }
  }
  else if (iVar1 != 0x5b3d1d0d) {
    if (iVar1 != 0x6031c03a) {
      return 0xffffffff;
    }
    return 8;
  }
  return 6;
}

// FUN_00f257b0 @ 0x00f257b0 (SporeApp(V2).c:1775270) [ci_lift, unknown_ret]
undefined4 FUN_00f257b0_ghidra(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0xffffffff;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f257f0 @ 0x00f257f0 (SporeApp(V2).c:1775292) [ci_lift, frame, reloc_const, vcall_this]
uint FUN_00f257f0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  uint uVar1;
  uint uVar2;
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x15aed38)),0x1a80d26);
  uVar1 = FUN_00693e10(local_a14,param_1);
  uVar2 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  if (uVar2 < 0xf) {
    *(undefined4 *)this = *(undefined4 *)((int)this + 0x24);
    *(undefined4 *)((int)this + 4) = *(undefined4 *)((int)this + 0x28);
    *(undefined4 *)((int)this + 0x10) = *(undefined4 *)((int)this + 0x30);
    *(undefined4 *)((int)this + 0x24) = 0;
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0x2c);
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)((int)this + 0x34);
    uVar2 = 0xffffffff;
    *(undefined4 *)((int)this + 0x28) = 0;
    *(undefined4 *)((int)this + 0x2c) = 0;
    *(undefined4 *)((int)this + 0x30) = 0xffffffff;
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  return CONCAT31((int3)(uVar2 >> 8),(char)uVar1);
}
#undef local_a14

// FUN_00f25880 @ 0x00f25880 (SporeApp(V2).c:1775320) [ci_lift, frame, reloc_const, ret_tailcall, unknown_ret]
undefined4 FUN_00f25880_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x15af500)),0x1a80d26);
  return (undefined4)FUN_00692900(local_a14,param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_a14

// FUN_00f25900 @ 0x00f25900 (SporeApp(V2).c:1775332)
undefined4 * FUN_00f25900(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_0148c674;
  FUN_00901a50((undefined4 *)((int)this + 4));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f25930 @ 0x00f25930 (SporeApp(V2).c:1775345) [ci_lift, frame, regvars]
undefined4 FUN_00f25930_ghidra(undefined4 param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  void *this;
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined3 extraout_var;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  iVar2 = FUN_0067cb30();
  this = *(void **)(iVar2 + 0x58);
  uVar3 = FUN_0054e460(this,param_1,param_2,&local_c);
  if ((char)uVar3 != '\0') {
    bVar1 = FUN_0054e740((int)this);
    uVar3 = CONCAT31(extraout_var,bVar1);
    if (!bVar1) {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = local_c;
        param_3[1] = local_8;
        param_3[2] = local_4;
      }
      return CONCAT31((int3)((uint)param_3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00f259b0 @ 0x00f259b0 (SporeApp(V2).c:1775380) [frame]
undefined4 FUN_00f259b0(uint *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  void *this;
  undefined4 uVar1;
  undefined3 uVar3;
  int iVar2;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  this = (void *)FUN_005f7930();
  if ((this != (void *)0x0) && (*param_1 != 0)) {
    FUN_00572590(&local_c);
    uVar1 = FUN_005f8a10(this,param_1,&local_c);
    uVar3 = (undefined3)((uint)param_2 >> 8);
    if ((char)uVar1 != '\0') {
      param_1[2] = local_8;
      *param_1 = local_4;
      *param_2 = local_c;
      return CONCAT31(uVar3,1);
    }
    iVar2 = FUN_00552300(param_1);
    if (iVar2 == 0) {
      *param_2 = 0;
      iVar2 = 0;
    }
    else {
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) {
        *param_2 = *(undefined4 *)((int)this + 0x44);
        return CONCAT31(uVar3,1);
      }
    }
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return (uint)this & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00f25a40 @ 0x00f25a40 (SporeApp(V2).c:1775421) [frame]
undefined4 FUN_00f25a40(undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  void *this;
  undefined4 uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = (void *)FUN_005f7930();
  if (this == (void *)0x0) {
    *param_2 = 0;
    return 1;
  }
  if (*param_2 != 0) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    FUN_00572590(&local_c);
    local_c = *param_2;
    local_8 = param_1[2];
    local_4 = *param_1;
    uVar1 = FUN_005f8a70(this,&local_c,&local_18);
    if ((char)uVar1 != '\0') {
      *param_1 = local_18;
      param_1[1] = local_14;
      param_1[2] = local_10;
      uVar1 = local_14;
    }
    *param_2 = 0;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  *param_2 = 0;
  return CONCAT31((int3)((uint)this >> 8),1);
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00f25af0 @ 0x00f25af0 (SporeApp(V2).c:1775462) [ci_lift, frame, regvars, vcall_this]
uint FUN_00f25af0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  uint in_EAX;
  int *piVar2;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(char *)(param_1 + 0x2c2c) == '\0') {
    return in_EAX & 0xffffff00;
  }
  local_c = *(undefined4 *)(param_1 + 8);
  local_4 = *(undefined4 *)(param_1 + 0x10);
  local_8 = 0x106dc9f7;
  piVar2 = (int *)FUN_006b1f90();
  cVar1 = (**(code **)(*piVar2 + 0x34))((void *)(piVar2), &local_c,0,1,6,1,0);
  return (uint)(cVar1 == '\0');
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00f25ba0 @ 0x00f25ba0 (SporeApp(V2).c:1775485) [reloc_const]
bool FUN_00f25ba0(undefined4 param_1, undefined4 param_2, int param_3)
{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  
  bVar2 = true;
  uVar3 = FUN_00692800(((int)GIMG(0x15afd38)));
  if ((char)uVar3 != '\0') {
    piVar5 = &DAT_015afd50;
    do {
      iVar1 = *piVar5;
      if (iVar1 == 0) {
        *piVar5 = param_3;
      }
      if ((bVar2) && (uVar4 = FUN_00692820(piVar5 + -6,param_1,piVar5[-6]), (char)uVar4 != '\0')) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      *piVar5 = iVar1;
      uVar3 = FUN_00692800((int)(piVar5 + 9));
      piVar5 = piVar5 + 0xf;
    } while ((char)uVar3 != '\0');
  }
  return bVar2;
}

// FUN_00f25c00 @ 0x00f25c00 (SporeApp(V2).c:1775519) [reloc_const]
bool FUN_00f25c00(undefined4 param_1, undefined4 param_2, int param_3)
{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  
  bVar2 = true;
  uVar3 = FUN_00692800(((int)GIMG(0x15aeb58)));
  if ((char)uVar3 != '\0') {
    piVar5 = &DAT_015aeb70;
    do {
      iVar1 = *piVar5;
      if (iVar1 == 0) {
        *piVar5 = param_3;
      }
      if ((bVar2) && (uVar4 = FUN_00692820(piVar5 + -6,param_1,piVar5[-6]), (char)uVar4 != '\0')) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      *piVar5 = iVar1;
      uVar3 = FUN_00692800((int)(piVar5 + 9));
      piVar5 = piVar5 + 0xf;
    } while ((char)uVar3 != '\0');
  }
  return bVar2;
}

// FUN_00f25c60 @ 0x00f25c60 (SporeApp(V2).c:1775553) [reloc_const]
bool FUN_00f25c60(undefined4 param_1, undefined4 param_2, int param_3)
{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  
  bVar2 = true;
  uVar3 = FUN_00692800(((int)GIMG(0x15af358)));
  if ((char)uVar3 != '\0') {
    piVar5 = &DAT_015af370;
    do {
      iVar1 = *piVar5;
      if (iVar1 == 0) {
        *piVar5 = param_3;
      }
      if ((bVar2) && (uVar4 = FUN_00692820(piVar5 + -6,param_1,piVar5[-6]), (char)uVar4 != '\0')) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      *piVar5 = iVar1;
      uVar3 = FUN_00692800((int)(piVar5 + 9));
      piVar5 = piVar5 + 0xf;
    } while ((char)uVar3 != '\0');
  }
  return bVar2;
}

// FUN_00f25cc0 @ 0x00f25cc0 (SporeApp(V2).c:1775587) [reloc_const]
bool FUN_00f25cc0(undefined4 param_1, undefined4 param_2, int param_3)
{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  
  bVar2 = true;
  uVar3 = FUN_00692800(((int)GIMG(0x15ae7d0)));
  if ((char)uVar3 != '\0') {
    piVar5 = &DAT_015ae7e8;
    do {
      iVar1 = *piVar5;
      if (iVar1 == 0) {
        *piVar5 = param_3;
      }
      if ((bVar2) && (uVar4 = FUN_00692820(piVar5 + -6,param_1,piVar5[-6]), (char)uVar4 != '\0')) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      *piVar5 = iVar1;
      uVar3 = FUN_00692800((int)(piVar5 + 9));
      piVar5 = piVar5 + 0xf;
    } while ((char)uVar3 != '\0');
  }
  return bVar2;
}

// FUN_00f25d20 @ 0x00f25d20 (SporeApp(V2).c:1775621) [reloc_const]
bool FUN_00f25d20(undefined4 param_1, undefined4 param_2, int param_3)
{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  
  bVar2 = true;
  uVar3 = FUN_00692800(((int)GIMG(0x15ae538)));
  if ((char)uVar3 != '\0') {
    piVar5 = &DAT_015ae550;
    do {
      iVar1 = *piVar5;
      if (iVar1 == 0) {
        *piVar5 = param_3;
      }
      if ((bVar2) && (uVar4 = FUN_00692820(piVar5 + -6,param_1,piVar5[-6]), (char)uVar4 != '\0')) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      *piVar5 = iVar1;
      uVar3 = FUN_00692800((int)(piVar5 + 9));
      piVar5 = piVar5 + 0xf;
    } while ((char)uVar3 != '\0');
  }
  return bVar2;
}

// FUN_00f25d80 @ 0x00f25d80 (SporeApp(V2).c:1775655) [regvars, vcall_this]
undefined4 FUN_00f25d80(int *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined3 extraout_var;
  int iVar4;
  uint *puVar5;
  
  piVar1 = param_1;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  iVar4 = 4;
  param_1 = (int *)&DAT_00000004;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
  puVar5 = param_2;
  do {
    piVar2 = (int *)*puVar5;
    piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    param_1 = piVar2;
    piVar2 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
    FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
    puVar5 = puVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return CONCAT31(extraout_var,1);
}

// FUN_00f25e00 @ 0x00f25e00 (SporeApp(V2).c:1775686) [ci_lift, frame, vcall_this]
int * FUN_00f25e00_ghidra(int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = param_1;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,&uStack_4,1,0);
  puVar2 = param_2;
  uVar4 = 0;
  if (0 < (int)uStack_4) {
    do {
      param_1 = (int *)((uint)param_1 & 0xffffff00);
      piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3), &param_1);
      FUN_0093ac80(piVar3);
      if (uVar4 < 0x20) {
        if ((char)param_1 == '\0') {
          *puVar2 = *puVar2 & ~(1 << ((byte)uVar4 & 0x1f));
        }
        else {
          *puVar2 = *puVar2 | 1 << ((byte)uVar4 & 0x1f);
        }
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < (int)uStack_4);
  }
  return piVar1;
}
#undef uStack_4

// rw_core_arena_ArenaExportedObject @ 0x00f25ea0 (SporeApp(V2).c:1775723) [ci_lift, unknown_ret]
undefined4 rw_core_arena_ArenaExportedObject_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 0xe) {
    if (param_3 != (undefined4 *)0x0) {
      puVar2 = param_1;
      puVar3 = param_3;
      for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_3 = param_3 + 0xe;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f25ed0 @ 0x00f25ed0 (SporeApp(V2).c:1775747)
undefined4 FUN_00f25ed0(int param_1)
{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x70) >> 8),
                  *(int *)(*(int *)(param_1 + 0x70) + 0x4a4) != -1);
}

// FUN_00f25ee0 @ 0x00f25ee0 (SporeApp(V2).c:1775756) [code_label]
uint FUN_00f25ee0(int param_1)
{
  extern uint LAB_00f25f15();
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 == 0x24682294) || (uVar1 == 0x476a98c7)) {
    uVar1 = *(uint *)(param_1 + 0x18);
    if (uVar1 < 0x8f963dcc) {
      if (((uVar1 == 0x8f963dcb) || (uVar1 == 0x1f2a25b6)) || (uVar1 == 0x2a5147a9)) {
LAB_00f25f15: ;
        return uVar1 & 0xffffff00;
      }
    }
    else if (uVar1 == 0xc15695da) goto LAB_00f25f15;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}

// FUN_00f25f20 @ 0x00f25f20 (SporeApp(V2).c:1775777) [code_label]
uint FUN_00f25f20(int param_1)
{
  extern uint LAB_00f25f5c();
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 == 0x24682294) || (uVar1 == 0x476a98c7)) {
    uVar1 = *(uint *)(param_1 + 0x18);
    if (uVar1 < 0xbc1041e7) {
      if ((uVar1 == 0xbc1041e6) || ((uVar1 == 0x7d433fad || (uVar1 == 0x9ad7d4aa)))) {
LAB_00f25f5c: ;
        return uVar1 & 0xffffff00;
      }
    }
    else if ((uVar1 == 0xc0b74287) || (uVar1 == 0xf670aa43)) goto LAB_00f25f5c;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}

// FUN_00f25f60 @ 0x00f25f60 (SporeApp(V2).c:1775798)
int FUN_00f25f60(int param_1)
{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (((iVar1 != 0x24682294) && (iVar1 != 0x476a98c7)) && (iVar1 != 0x2b978c46)) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

// FUN_00f25f80 @ 0x00f25f80 (SporeApp(V2).c:1775814) [code_label, frame, vcall_this]
undefined1 FUN_00f25f80(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00f25fe0();
  extern uint LAB_00f26096();
  extern uint LAB_00f2615e();
  bool bVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *this_00;
  int *this_01;
  int *piVar6;
  undefined4 uVar7;
  undefined1 uVar8;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define auStack_c GHIDRA_FARR(undefined4, [2], 0xc)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar5 = param_1;
  local_14 = (int *)0xb523d4f9;
  local_10 = this;
  cVar3 = FUN_0093aa70(param_1,(uint *)&local_14,1,1);
  if (cVar3 == '\0') {
LAB_00f25fe0: ;
    bVar1 = false;
  }
  else {
    local_14 = (int *)0x11;
    cVar3 = FUN_0093aa70(piVar5,(uint *)&local_14,1,1);
    if (cVar3 == '\0') goto LAB_00f25fe0;
    cVar3 = (**(code **)(*(int *)((int)this + 0x18) + 0x40))((void *)((int)this + 0x18), piVar5);
    if (cVar3 == '\0') goto LAB_00f25fe0;
    bVar1 = true;
  }
  puVar4 = FUN_00926020(0x388,"Simulator",0);
  if (puVar4 == (undefined4 *)0x0) {
    local_14 = (int *)0x0;
    piVar5 = local_14;
  }
  else {
    piVar5 = FUN_008d9f80(puVar4,(short *)0x0,0);
    local_14 = piVar5;
    if (piVar5 != (int *)0x0) {
      (**(code **)piVar5[1])((void *)(piVar5 + 1));
    }
  }
  this_00 = (void *)DoAllocateBuckets_e68c90(0x24,"Simulator",0);
  if (this_00 == (void *)0x0) {
    this_01 = (int *)0x0;
  }
  else {
    this_01 = FUN_0093c270(this_00,0,0);
    if (this_01 != (int *)0x0) {
      (**(code **)(*this_01 + 4))((void *)(this_01));
    }
  }
  FUN_0093bb40(this_01,1,1.0);
  if (bVar1) {
    cVar3 = (**(code **)(*piVar5 + 0x50))((void *)(piVar5), this_01);
    if (cVar3 == '\0') goto LAB_00f26096;
    bVar1 = true;
  }
  else {
LAB_00f26096: ;
    bVar1 = false;
  }
  puVar4 = FUN_00926020(0x24,"Simulator",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_0069fa60(puVar4,(int)piVar5);
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
  }
  if (bVar1) {
    cVar3 = (**(code **)(piVar5[1] + 4))((void *)(piVar5 + 1));
    if (cVar3 == '\0') goto LAB_00f2615e;
    cVar3 = (**(code **)(*piVar5 + 0x3c))((void *)(piVar5), 0,1);
    if (cVar3 == '\0') goto LAB_00f2615e;
    FUN_00693d60(auStack_c,piVar5,&WORD_01897c18,&WORD_01897c18,&WORD_01897c18);
    SP_cPrivateObjectDatabaseOStream_IsOpen((int)auStack_c);
    cVar3 = FUN_00f25880(local_10,piStack_4);
    FUN_00693900(auStack_c);
    if (cVar3 == '\0') goto LAB_00f2615e;
    cVar3 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
    if (cVar3 == '\0') goto LAB_00f2615e;
    cVar3 = (**(code **)(piVar5[1] + 0x24))((void *)(piVar5 + 1));
    if (cVar3 == '\0') goto LAB_00f2615e;
    bVar1 = true;
  }
  else {
LAB_00f2615e: ;
    bVar1 = false;
  }
  piVar6 = (int *)(**(code **)(*this_01 + 0x1c))((void *)(this_01));
  piVar2 = param_1;
  if (bVar1) {
    local_10 = (void *)0x11;
    cVar3 = FUN_0093aa70(param_1,(uint *)&local_10,1,1);
    if (cVar3 != '\0') {
      param_1 = piVar6;
      cVar3 = FUN_0093aa70(piVar2,(uint *)&param_1,1,1);
      if (cVar3 != '\0') {
        param_1 = (int *)*piVar2;
        uVar7 = FUN_0093ba70((int)this_01);
        cVar3 = (*(code *)param_1[0xe])(uVar7,piVar6);
        if (cVar3 != '\0') {
          cVar3 = (**(code **)(piVar5[1] + 0x1c))((void *)(piVar5 + 1));
          if (cVar3 != '\0') {
            cVar3 = (**(code **)(piVar5[1] + 8))((void *)(piVar5 + 1));
            if (cVar3 != '\0') {
              uVar8 = 1;
              goto LAB_00f261ee;
            }
          }
        }
      }
    }
  }
  uVar8 = 0;
LAB_00f261ee: ;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  (**(code **)(*this_01 + 8))((void *)(this_01));
  if (local_14 != (int *)0x0) {
    (**(code **)(local_14[1] + 4))((void *)(local_14 + 1));
  }
  return uVar8;
}
#undef local_14
#undef local_10
#undef auStack_c
#undef piStack_4

// FUN_00f26230 @ 0x00f26230 (SporeApp(V2).c:1775949) [frame]
void FUN_00f26230(int param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
#define local_20 GHIDRA_FARR(undefined4, [7], 0x20)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  iVar3 = *(int *)(param_1 + 0x2bf4);
  if (iVar3 != *(int *)(param_1 + 0x2bf8)) {
    puVar2 = (undefined4 *)(iVar3 + 0x30);
    do {
      if (puVar2[-1] != 2) {
        local_20[0] = 0;
        local_20[1] = 0;
        local_20[2] = 0;
        local_20[3] = 0;
        local_20[4] = 0xffffffff;
        local_20[5] = 0xffffffff;
        local_20[6] = 0xffffffff;
        local_4 = 0;
        puVar4 = local_20;
        puVar5 = puVar2;
        for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
      }
      if (puVar2[8] != 2) {
        local_20[0] = 0;
        local_20[1] = 0;
        local_20[2] = 0;
        local_20[3] = 0;
        local_20[4] = 0xffffffff;
        local_20[5] = 0xffffffff;
        local_20[6] = 0xffffffff;
        local_4 = 0;
        puVar4 = local_20;
        puVar5 = puVar2 + 10;
        for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
      }
      iVar3 = iVar3 + 0x27e8;
      puVar2 = puVar2 + 0x9fa;
    } while (iVar3 != *(int *)(param_1 + 0x2bf8));
  }
  return;
}
#undef local_20
#undef local_4

// FUN_00f262e0 @ 0x00f262e0 (SporeApp(V2).c:1776007)
undefined4 FUN_00f262e0(int param_1)
{
  int *piVar1;
  void *this;
  void *pvVar2;
  int *piVar3;
  
  this = (void *)FUN_0067dea0();
  piVar3 = *(int **)(param_1 + 0x2c54);
  piVar1 = *(int **)(param_1 + 0x2c58);
  pvVar2 = this;
  while( true ) {
    if (piVar3 == piVar1) {
      return CONCAT31((int3)((uint)pvVar2 >> 8),1);
    }
    pvVar2 = (void *)IsAvailable(this,*piVar3);
    if ((char)pvVar2 == '\0') break;
    piVar3 = piVar3 + 1;
  }
  return (uint)pvVar2 & 0xffffff00;
}

// FUN_00f26330 @ 0x00f26330 (SporeApp(V2).c:1776032)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f26330(int param_1)
{
  void *this;
  void *this_00;
  int *piVar1;
  
  this = *(void **)(DAT_016c7aa4 + 0x18);
  if (this != (void *)0x0) {
    piVar1 = (int *)(param_1 + 0x18);
    this_00 = (void *)PropertyManager();
    FUN_006a3dd0(this_00,piVar1);
    FUN_00f37690(this,(int *)(param_1 + 0x18));
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f26360 @ 0x00f26360 (SporeApp(V2).c:1776051)
undefined4 FUN_00f26360(int param_1)
{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 0x28) != 0) && (*(int *)(param_1 + 0x24) != 0)) {
    uVar1 = SP_cString_c_str(param_1);
    return uVar1;
  }
  return *(undefined4 *)(param_1 + 0x14);
}

// FUN_00f26380 @ 0x00f26380 (SporeApp(V2).c:1776065)
int FUN_00f26380(int param_1)
{
  short *psVar1;
  short sVar2;
  short *psVar3;
  
  if ((*(int *)(param_1 + 0x28) != 0) && (*(int *)(param_1 + 0x24) != 0)) {
    psVar3 = (short *)SP_cString_c_str(param_1);
    psVar1 = psVar3 + 1;
    do {
      sVar2 = *psVar3;
      psVar3 = psVar3 + 1;
    } while (sVar2 != 0);
    return (int)psVar3 - (int)psVar1 >> 1;
  }
  return *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 1;
}

// FUN_00f263b0 @ 0x00f263b0 (SporeApp(V2).c:1776086)
undefined4 FUN_00f263b0(void *this, int param_1)
{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  bool bVar5;
  
  if ((*(int *)(param_1 + 0x28) == 0) || (*(int *)(param_1 + 0x24) == 0)) {
    puVar2 = *(ushort **)(param_1 + 0x14);
  }
  else {
    puVar2 = (ushort *)SP_cString_c_str(param_1);
  }
  if ((*(int *)((int)this + 0x28) == 0) || (*(int *)((int)this + 0x24) == 0)) {
    puVar3 = *(ushort **)((int)this + 0x14);
  }
  else {
    puVar3 = (ushort *)SP_cString_c_str((int)this);
  }
  while( true ) {
    uVar1 = *puVar3;
    bVar5 = uVar1 < *puVar2;
    if (uVar1 != *puVar2) break;
    if (uVar1 == 0) {
      return 1;
    }
    uVar1 = puVar3[1];
    bVar5 = uVar1 < puVar2[1];
    if (uVar1 != puVar2[1]) break;
    puVar3 = puVar3 + 2;
    puVar2 = puVar2 + 2;
    if (uVar1 == 0) {
      return 1;
    }
  }
  iVar4 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
  return CONCAT31((int3)((uint)iVar4 >> 8),iVar4 == 0);
}

// FUN_00f26440 @ 0x00f26440 (SporeApp(V2).c:1776129)
undefined4 FUN_00f26440(void *this, ushort *param_1)
{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  bool bVar4;
  
  if ((*(int *)((int)this + 0x28) == 0) || (*(int *)((int)this + 0x24) == 0)) {
    puVar2 = *(ushort **)((int)this + 0x14);
  }
  else {
    puVar2 = (ushort *)SP_cString_c_str((int)this);
  }
  while( true ) {
    uVar1 = *puVar2;
    bVar4 = uVar1 < *param_1;
    if (uVar1 != *param_1) break;
    if (uVar1 == 0) {
      return 1;
    }
    uVar1 = puVar2[1];
    bVar4 = uVar1 < param_1[1];
    if (uVar1 != param_1[1]) break;
    puVar2 = puVar2 + 2;
    param_1 = param_1 + 2;
    if (uVar1 == 0) {
      return 1;
    }
  }
  iVar3 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
  return CONCAT31((int3)((uint)iVar3 >> 8),iVar3 == 0);
}

// FUN_00f264b0 @ 0x00f264b0 (SporeApp(V2).c:1776165)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
float10 FUN_00f264b0(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00f3f950(*(void **)(DAT_016c7aa4 + 0x74),param_1);
  if (iVar1 != 0) {
    return (float10)*(float *)(iVar1 + 0x484);
  }
  return (float10)0;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f264d0 @ 0x00f264d0 (SporeApp(V2).c:1776179)
int * FUN_00f264d0(int param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  if (param_1 != 0) {
    if ((param_2 < (*(int *)(param_1 + 0x240) - *(int *)(param_1 + 0x23c)) / 0x534) &&
       (-1 < param_2)) {
      iVar4 = param_2 * 0x534 + *(int *)(param_1 + 0x23c);
      iVar2 = *(int *)(iVar4 + 0x88) - *(int *)(iVar4 + 0x84);
      uVar5 = 0;
      iVar1 = iVar2 >> 0x1f;
      if (iVar2 / 0x188 + iVar1 != iVar1) {
        piVar3 = *(int **)(iVar4 + 0x84);
        do {
          if ((*piVar3 == 2) && (piVar3[1] == param_3)) {
            return piVar3;
          }
          uVar5 = uVar5 + 1;
          piVar3 = piVar3 + 0x62;
        } while (uVar5 < (uint)((*(int *)(iVar4 + 0x88) - *(int *)(iVar4 + 0x84)) / 0x188));
      }
    }
  }
  return (int *)0x0;
}

// FUN_00f26590 @ 0x00f26590 (SporeApp(V2).c:1776212) [code_label, vcall_this]
char FUN_00f26590(int *param_1, int param_2, int param_3, int param_4)
{
  extern uint LAB_00f265c8();
  extern uint LAB_00f265e8();
  char cVar1;
  bool bVar2;
  
  bVar2 = true;
  if (param_2 != 0) {
    cVar1 = (**(code **)*param_1)((void *)(param_1), param_2);
    bVar2 = cVar1 != '\0';
  }
  if (param_4 == 0) {
    if (!bVar2) goto LAB_00f265c8;
LAB_00f265e8: ;
    bVar2 = FUN_00f25ba0(param_1,param_2,param_3);
    if (!bVar2) goto LAB_00f265c8;
    cVar1 = '\x01';
  }
  else {
    if (bVar2) {
      cVar1 = (**(code **)*param_1)((void *)(param_1), param_4);
      if (cVar1 != '\0') goto LAB_00f265e8;
    }
LAB_00f265c8: ;
    cVar1 = '\0';
  }
  if (param_4 != 0) {
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 4))((void *)(param_1), param_4);
      if (cVar1 != '\0') {
        cVar1 = '\x01';
        goto LAB_00f26602;
      }
    }
    cVar1 = '\0';
  }
LAB_00f26602: ;
  if (param_2 != 0) {
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 4))((void *)(param_1), param_2);
      if (cVar1 != '\0') {
        return '\x01';
      }
    }
    cVar1 = '\0';
  }
  return cVar1;
}

// FUN_00f26630 @ 0x00f26630 (SporeApp(V2).c:1776263) [code_label, vcall_this]
char FUN_00f26630(int *param_1, int param_2, int param_3, int param_4)
{
  extern uint LAB_00f26668();
  extern uint LAB_00f26688();
  char cVar1;
  bool bVar2;
  
  bVar2 = true;
  if (param_2 != 0) {
    cVar1 = (**(code **)*param_1)((void *)(param_1), param_2);
    bVar2 = cVar1 != '\0';
  }
  if (param_4 == 0) {
    if (!bVar2) goto LAB_00f26668;
LAB_00f26688: ;
    bVar2 = FUN_00f25c00(param_1,param_2,param_3);
    if (!bVar2) goto LAB_00f26668;
    cVar1 = '\x01';
  }
  else {
    if (bVar2) {
      cVar1 = (**(code **)*param_1)((void *)(param_1), param_4);
      if (cVar1 != '\0') goto LAB_00f26688;
    }
LAB_00f26668: ;
    cVar1 = '\0';
  }
  if (param_4 != 0) {
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 4))((void *)(param_1), param_4);
      if (cVar1 != '\0') {
        cVar1 = '\x01';
        goto LAB_00f266a2;
      }
    }
    cVar1 = '\0';
  }
LAB_00f266a2: ;
  if (param_2 != 0) {
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 4))((void *)(param_1), param_2);
      if (cVar1 != '\0') {
        return '\x01';
      }
    }
    cVar1 = '\0';
  }
  return cVar1;
}

// FUN_00f266d0 @ 0x00f266d0 (SporeApp(V2).c:1776314) [code_label, vcall_this]
char FUN_00f266d0(int *param_1, int param_2, int param_3, int param_4)
{
  extern uint LAB_00f26708();
  extern uint LAB_00f26728();
  char cVar1;
  bool bVar2;
  
  bVar2 = true;
  if (param_2 != 0) {
    cVar1 = (**(code **)*param_1)((void *)(param_1), param_2);
    bVar2 = cVar1 != '\0';
  }
  if (param_4 == 0) {
    if (!bVar2) goto LAB_00f26708;
LAB_00f26728: ;
    bVar2 = FUN_00f25c60(param_1,param_2,param_3);
    if (!bVar2) goto LAB_00f26708;
    cVar1 = '\x01';
  }
  else {
    if (bVar2) {
      cVar1 = (**(code **)*param_1)((void *)(param_1), param_4);
      if (cVar1 != '\0') goto LAB_00f26728;
    }
LAB_00f26708: ;
    cVar1 = '\0';
  }
  if (param_4 != 0) {
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 4))((void *)(param_1), param_4);
      if (cVar1 != '\0') {
        cVar1 = '\x01';
        goto LAB_00f26742;
      }
    }
    cVar1 = '\0';
  }
LAB_00f26742: ;
  if (param_2 != 0) {
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 4))((void *)(param_1), param_2);
      if (cVar1 != '\0') {
        return '\x01';
      }
    }
    cVar1 = '\0';
  }
  return cVar1;
}

// FUN_00f26770 @ 0x00f26770 (SporeApp(V2).c:1776365) [code_label, vcall_this]
char FUN_00f26770(int *param_1, int param_2, int param_3, int param_4)
{
  extern uint LAB_00f267a8();
  extern uint LAB_00f267c8();
  char cVar1;
  bool bVar2;
  
  bVar2 = true;
  if (param_2 != 0) {
    cVar1 = (**(code **)*param_1)((void *)(param_1), param_2);
    bVar2 = cVar1 != '\0';
  }
  if (param_4 == 0) {
    if (!bVar2) goto LAB_00f267a8;
LAB_00f267c8: ;
    bVar2 = FUN_00f25cc0(param_1,param_2,param_3);
    if (!bVar2) goto LAB_00f267a8;
    cVar1 = '\x01';
  }
  else {
    if (bVar2) {
      cVar1 = (**(code **)*param_1)((void *)(param_1), param_4);
      if (cVar1 != '\0') goto LAB_00f267c8;
    }
LAB_00f267a8: ;
    cVar1 = '\0';
  }
  if (param_4 != 0) {
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 4))((void *)(param_1), param_4);
      if (cVar1 != '\0') {
        cVar1 = '\x01';
        goto LAB_00f267e2;
      }
    }
    cVar1 = '\0';
  }
LAB_00f267e2: ;
  if (param_2 != 0) {
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 4))((void *)(param_1), param_2);
      if (cVar1 != '\0') {
        return '\x01';
      }
    }
    cVar1 = '\0';
  }
  return cVar1;
}

// FUN_00f26810 @ 0x00f26810 (SporeApp(V2).c:1776416) [code_label, vcall_this]
char FUN_00f26810(int *param_1, int param_2, int param_3, int param_4)
{
  extern uint LAB_00f26848();
  extern uint LAB_00f26868();
  char cVar1;
  bool bVar2;
  
  bVar2 = true;
  if (param_2 != 0) {
    cVar1 = (**(code **)*param_1)((void *)(param_1), param_2);
    bVar2 = cVar1 != '\0';
  }
  if (param_4 == 0) {
    if (!bVar2) goto LAB_00f26848;
LAB_00f26868: ;
    bVar2 = FUN_00f25d20(param_1,param_2,param_3);
    if (!bVar2) goto LAB_00f26848;
    cVar1 = '\x01';
  }
  else {
    if (bVar2) {
      cVar1 = (**(code **)*param_1)((void *)(param_1), param_4);
      if (cVar1 != '\0') goto LAB_00f26868;
    }
LAB_00f26848: ;
    cVar1 = '\0';
  }
  if (param_4 != 0) {
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 4))((void *)(param_1), param_4);
      if (cVar1 != '\0') {
        cVar1 = '\x01';
        goto LAB_00f26882;
      }
    }
    cVar1 = '\0';
  }
LAB_00f26882: ;
  if (param_2 != 0) {
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 4))((void *)(param_1), param_2);
      if (cVar1 != '\0') {
        return '\x01';
      }
    }
    cVar1 = '\0';
  }
  return cVar1;
}

// FUN_00f26ca0 @ 0x00f26ca0 (SporeApp(V2).c:1776467) [vcall_this]
void FUN_00f26ca0(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)(iVar1 - iVar2 >> 2);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093aa70(piVar4,(uint *)&param_2,1,0);
  puVar3 = (undefined4 *)piVar5[1];
  for (puVar6 = (undefined4 *)*piVar5; puVar6 != puVar3; puVar6 = puVar6 + 1) {
    piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = (int *)*puVar6;
    piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    FUN_0093aa70(piVar5,(uint *)&param_2,1,0);
  }
                    // WARNING: Could not recover jumptable at 0x00f26d23. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00f27200 @ 0x00f27200 (SporeApp(V2).c:1776499) [vcall_this]
void FUN_00f27200(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)(iVar1 - iVar2 >> 2);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093aa70(piVar4,(uint *)&param_2,1,0);
  puVar3 = (undefined4 *)piVar5[1];
  for (puVar6 = (undefined4 *)*piVar5; puVar6 != puVar3; puVar6 = puVar6 + 1) {
    piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = (int *)*puVar6;
    piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    FUN_0093aa70(piVar5,(uint *)&param_2,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x00f27288. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00f27370 @ 0x00f27370 (SporeApp(V2).c:1776532) [vcall_this]
int * FUN_00f27370(int *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  piVar1 = param_1;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_1 = (int *)0x20;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
  uVar3 = 0;
  uVar4 = 1;
  bVar5 = true;
  do {
    if (bVar5) {
      bVar5 = (*param_2 & uVar4) != 0;
    }
    else {
      bVar5 = false;
    }
    piVar2 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),bVar5);
    FUN_0093a9a0(piVar2,&param_1,1);
    uVar3 = uVar3 + 1;
    uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    bVar5 = uVar3 < 0x20;
  } while ((int)uVar3 < 0x20);
  return piVar1;
}

// FUN_00f27400 @ 0x00f27400 (SporeApp(V2).c:1776569)
void FUN_00f27400(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_1 != param_2) {
    puVar1 = param_1 + 0xe;
    puVar3 = param_3;
    puVar4 = param_1;
    for (iVar2 = 0xe; param_1 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}

// FUN_00f27430 @ 0x00f27430 (SporeApp(V2).c:1776592) [ci_lift, frame, regvars, reloc_const, vcall_this]
uint FUN_00f27430_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa20);
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 unaff_EDI;
  int iVar6;
  float10 fVar7;
#define piStack_a20 GHIDRA_FVAR(int *, 0xa20)
#define iStack_a1c GHIDRA_FVAR(int, 0xa1c)
#define iStack_a18 GHIDRA_FVAR(int, 0xa18)
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x15ae888)),0x1a80d26);
  uVar2 = FUN_00693e10(local_a14,param_1);
  uVar3 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  if (uVar3 < 0xd) {
    uVar3 = *(uint *)((int)this + 4);
    if (uVar3 < 0x2b978c47) {
      if (((uVar3 != 0x2b978c46) && (uVar3 != 0x2399be55)) && (uVar3 != 0x24682294))
      goto LAB_00f275e1;
    }
    else if (uVar3 != 0x476a98c7) goto LAB_00f275e1;
    iVar5 = 0;
    if (0 < (*(int *)((int)this + 0x74) - *(int *)((int)this + 0x70)) / 0x4e0) {
      iVar6 = 0;
      do {
        if (*(char *)(*(int *)((int)this + 0x70) + 1 + iVar6) == '\0') {
          fVar7 = FUN_00eeebd0(*(uint *)this,*(uint *)((int)this + 4),*(undefined4 *)((int)this + 8)
                               ,1.0);
          *(float *)(*(int *)((int)this + 0x70) + iVar6 + 0x48c) =
               (float)((float10)*(float *)(*(int *)((int)this + 0x70) + 0x488 + iVar6) / fVar7);
        }
        else {
          piStack_a20 = (int *)0x0;
          piVar4 = (int *)PropertyManager();
          piVar1 = piStack_a20;
          if (piStack_a20 != (int *)0x0) {
            piStack_a20 = (int *)0x0;
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
          (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x2980610e,DAT_015adad8,&piStack_a20);
          if (piStack_a20 != (int *)0x0) {
            iStack_a18 = 0;
            iStack_a1c = 0;
            FUN_006a08b0(piStack_a20,(int *)0xf69d44ec,(int)&iStack_a18,&iStack_a1c,unaff_EDI);
            if ((iStack_a1c != 0) && (0 < iStack_a18)) {
              *(undefined4 *)(*(int *)((int)this + 0x70) + 0x48c + iVar6) =
                   *(undefined4 *)(iStack_a1c + -4 + iStack_a18 * 4);
            }
            if (piStack_a20 != (int *)0x0) {
              (**(code **)(*piStack_a20 + 4))((void *)(piStack_a20));
            }
          }
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0x4e0;
      } while (iVar5 < (*(int *)((int)this + 0x74) - *(int *)((int)this + 0x70)) / 0x4e0);
    }
  }
LAB_00f275e1: ;
  uVar3 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  if (uVar3 < 0xf) {
    *(undefined4 *)this = *(undefined4 *)((int)this + 0x27c4);
    *(undefined4 *)((int)this + 4) = *(undefined4 *)((int)this + 0x27c8);
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0x27cc);
    *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x27d0);
    *(undefined4 *)((int)this + 0x27c4) = 0;
    *(undefined4 *)((int)this + 0x10) = *(undefined4 *)((int)this + 0x27d8);
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)((int)this + 0x27dc);
    uVar3 = 0xffffffff;
    *(undefined4 *)((int)this + 0x27c8) = 0;
    *(undefined4 *)((int)this + 0x27cc) = 0;
    *(undefined4 *)((int)this + 0x27d8) = 0xffffffff;
    *(undefined4 *)((int)this + 0x27dc) = 0xffffffff;
    *(undefined4 *)((int)this + 0x27d0) = 0xffffffff;
  }
  return CONCAT31((int3)(uVar3 >> 8),(char)uVar2);
}
#undef piStack_a20
#undef iStack_a1c
#undef iStack_a18
#undef local_a14

// FUN_00f27670 @ 0x00f27670 (SporeApp(V2).c:1776677) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr]
bool FUN_00f27670_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff0;
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *unaff_EDI;
  int **ppiVar5;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  iVar2 = FUN_00eece20(param_1);
  if (iVar2 == -0x30a9f666) {
    local_8[0] = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    piVar4 = local_8[0];
    if (local_8[0] != (int *)0x0) {
      local_8[0] = (int *)0x0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    ppiVar5 = local_8;
    cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *param_1,param_1[2]);
    if (cVar1 != '\0') {
      iVar2 = 0;
      if (((ppiVar5 != (int **)0x0) &&
          (cVar1 = (*(code *)(*ppiVar5)[9])((void *)(ppiVar5), 0x1ea08337,&stack0xfffffff0), cVar1 != '\0')) &&
         (*(short *)((int)unaff_EDI + 0x12) == 10)) {
        piVar4 = FUN_0041ea00(unaff_EDI);
        iVar2 = *piVar4;
      }
      if (ppiVar5 != (int **)0x0) {
        (*(code *)(*ppiVar5)[1])((void *)(ppiVar5));
      }
      return iVar2 == 0xb;
    }
    if (ppiVar5 != (int **)0x0) {
      (*(code *)(*ppiVar5)[1])((void *)(ppiVar5));
    }
  }
  return false;
}
#undef local_8

// FUN_00f27730 @ 0x00f27730 (SporeApp(V2).c:1776721) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr]
bool FUN_00f27730_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff0;
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *unaff_EDI;
  int **ppiVar5;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  iVar2 = FUN_00eece20(param_1);
  if (iVar2 == -0x30a9f666) {
    local_8[0] = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    piVar4 = local_8[0];
    if (local_8[0] != (int *)0x0) {
      local_8[0] = (int *)0x0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    ppiVar5 = local_8;
    cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *param_1,param_1[2]);
    if (cVar1 != '\0') {
      iVar2 = 0;
      if (((ppiVar5 != (int **)0x0) &&
          (cVar1 = (*(code *)(*ppiVar5)[9])((void *)(ppiVar5), 0x1ea08337,&stack0xfffffff0), cVar1 != '\0')) &&
         (*(short *)((int)unaff_EDI + 0x12) == 10)) {
        piVar4 = FUN_0041ea00(unaff_EDI);
        iVar2 = *piVar4;
      }
      if (ppiVar5 != (int **)0x0) {
        (*(code *)(*ppiVar5)[1])((void *)(ppiVar5));
      }
      return iVar2 == 0xc;
    }
    if (ppiVar5 != (int **)0x0) {
      (*(code *)(*ppiVar5)[1])((void *)(ppiVar5));
    }
  }
  return false;
}
#undef local_8

// FUN_00f277f0 @ 0x00f277f0
/* GHIDRA-STUB: body failed to compile as C: called object is not a function or function pointer @@ uVar1 = (*pcRam00000024)(0x1ea08337,&stack0xfffffff0); */
undefined4 FUN_00f277f0_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00f277f0_ghidra");
  return (undefined4)0;
}
#if 0
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *unaff_ESI;
  
  uVar1 = FUN_00eece20(param_1);
  if (uVar1 == 0xcf56099a) {
    piVar2 = (int *)PropertyManager();
    uVar1 = (**(code **)(*piVar2 + 0x2c))(*param_1,param_1[2]);
    if ((char)uVar1 != '\0') {
      if (&stack0x00000000 == &DAT_00000008) goto LAB_00f278a8;
      uVar1 = (*pcRam00000024)(0x1ea08337,&stack0xfffffff0);
      if (((char)uVar1 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 10)) {
        puVar3 = FUN_0041ea00(unaff_ESI);
        uVar1 = *puVar3;
        if ((uVar1 != 0) && (uVar1 < 6)) {
          if (&stack0x00000000 != &DAT_00000008) {
            uVar1 = (*_DAT_00000004)();
          }
          return CONCAT31((int3)(uVar1 >> 8),1);
        }
      }
    }
    if (&stack0x00000000 != &DAT_00000008) {
      uVar1 = (*_DAT_00000004)();
    }
  }
LAB_00f278a8:
  return uVar1 & 0xffffff00;
#endif

// FUN_00f278b0 @ 0x00f278b0 (SporeApp(V2).c:1776805) [ci_lift, code_label]
undefined4 FUN_00f278b0_ghidra(int *param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00eece20(param_1);
  if (uVar1 == 0xcf56099a) {
    uVar1 = *param_1;
    if ((uVar1 != 0x90c48d09) && (uVar1 != 0x3144b430)) {
      uVar1 = FUN_00f277f0(param_1);
      if ((char)uVar1 == '\0') return uVar1 & 0xffffff00;
    }
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_00f278f0 @ 0x00f278f0 (SporeApp(V2).c:1776825)
uint FUN_00f278f0(int *param_1)
{
  short *psVar1;
  int iVar2;
  short sVar3;
  short *psVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  iVar5 = *param_1;
  uVar6 = (param_1[1] - iVar5) / 0x44;
  if (uVar6 == 0) {
    return 0;
  }
  iVar7 = 0;
  if (0 < (int)uVar6) {
    iVar8 = 0;
    do {
      iVar2 = iVar5 + 4 + iVar8;
      if ((*(int *)(iVar5 + 0x2c + iVar8) == 0) || (*(int *)(iVar2 + 0x24) == 0)) {
        iVar5 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x14);
      }
      else {
        psVar4 = (short *)SP_cString_c_str(iVar2);
        psVar1 = psVar4 + 1;
        do {
          sVar3 = *psVar4;
          psVar4 = psVar4 + 1;
        } while (sVar3 != 0);
        iVar5 = (int)psVar4 - (int)psVar1;
      }
      if (iVar5 >> 1 != 0) {
        return CONCAT31((int3)(iVar5 >> 9),1);
      }
      iVar5 = *param_1;
      uVar6 = (param_1[1] - iVar5) / 0x44;
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + 0x44;
    } while (iVar7 < (int)uVar6);
  }
  return uVar6 & 0xffffff00;
}

// FUN_00f27990 @ 0x00f27990 (SporeApp(V2).c:1776873) [ci_lift, code_label, frame, vcall_this]
#undef DAT_015dab18
#define DAT_015dab18 (*(uint *)GIMG(0x15dab18))
bool FUN_00f27990_ghidra(uint *param_1, uint param_2)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00f27a24();
  uint uVar1;
  uint *puVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
#define local_35 GHIDRA_FVAR(bool, 0x35)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define auStack_10 GHIDRA_FARR(uint, [4], 0x10)
  
  uVar1 = param_2;
  local_30 = param_1[4];
  local_2c = param_1[5];
  local_28 = *param_1;
  local_24 = param_1[1];
  local_20 = param_1[2];
  param_1 = (uint *)param_1[3];
  uVar9 = param_2 & 0xf;
  if (uVar9 == 0) {
    uVar9 = 0xf;
  }
  if ((local_30 & local_2c) == 0xffffffff) {
    if (param_1 != (uint *)0x0) {
      FUN_00f25a40(&local_28,(int *)&param_1);
    }
    iVar5 = FUN_0067cb30();
    FUN_0054e530(*(void **)(iVar5 + 0x58),&local_28,&local_30,'\x01');
    if ((local_30 & local_2c) != 0xffffffff) goto LAB_00f27a24;
    if (local_28 == 0) {
      return false;
    }
    uVar6 = FUN_004bbe20(local_24,'\x01');
    if ((char)uVar6 == '\0') {
      if ((uVar9 & 8) == 0) {
        return false;
      }
    }
    else {
      iVar5 = FUN_00552300(&local_28);
      if (iVar5 == 0) {
        if ((uVar9 & 1) == 0) {
          return false;
        }
      }
      else if (((iVar5 == 1) || (iVar5 == 2)) && ((uVar9 & 2) == 0)) {
        return false;
      }
    }
  }
  else {
LAB_00f27a24: ;
    if ((uVar9 & 4) == 0) {
      return false;
    }
  }
  if (!(((uVar1 & 0xf00) == 0) || ((uVar1 & 0xf00) == 0xf00))) {
    if ((local_30 & local_2c) == 0xffffffff) {
      piVar7 = (int *)FUN_0067dcd0();
      cVar3 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7), &local_28,0,0,0,0,0);
      if (cVar3 == '\0') {
        if ((uVar1 & 0x800) == 0) {
          return false;
        }
        goto LAB_00f27bca;
      }
    }
    else {
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      uVar6 = FUN_00f25930(local_30,local_2c,&local_1c);
      if ((char)uVar6 == '\0') {
        if ((uVar1 & 0x200) == 0) {
          return false;
        }
        goto LAB_00f27bca;
      }
      piVar7 = (int *)FUN_0067dcd0();
      cVar3 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7), &local_1c,0,0,0,0,0);
      if (cVar3 == '\0') {
        iVar5 = FUN_0067cb30();
        bVar4 = FUN_0054e800(*(int *)(iVar5 + 0x58));
        if (bVar4) {
          if ((uVar1 & 0x800) == 0) {
            return false;
          }
        }
        else if ((uVar1 & 0x400) == 0) {
          return false;
        }
        goto LAB_00f27bca;
      }
    }
    if ((uVar1 & 0x100) == 0) {
      return false;
    }
  }
LAB_00f27bca: ;
  if ((uVar1 & 0x30000) == 0) {
    return true;
  }
  if ((uVar1 & 0x30000) == 0x30000) {
    return true;
  }
  uVar6 = FUN_004bbe20(local_24,'\0');
  if ((char)uVar6 == '\0') {
    if ((uVar1 & 0x20000) != 0) {
      return false;
    }
    return true;
  }
  local_14 = local_20;
  local_18 = local_24;
  local_1c = local_28;
  local_35 = false;
  if ((local_30 & local_2c) != 0xffffffff) {
    FUN_00f25930(local_30,local_2c,&local_1c);
  }
  param_1 = (uint *)0x0;
  piVar7 = (int *)FUN_0067dcd0();
  puVar2 = param_1;
  if (param_1 != (uint *)0x0) {
    param_1 = (uint *)0x0;
    (**(code **)(*puVar2 + 4))((void *)(puVar2));
  }
  cVar3 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7), &local_1c,&param_1,0,0,0,0);
  if (cVar3 != '\0') {
    puVar8 = (undefined4 *)FUN_00421eb0((int *)&param_1);
    FUN_00572660(&piStack_34,puVar8);
    if (piStack_34 != (int *)0x0) {
      FUN_004bac30(piStack_34,auStack_10,DAT_015dab18);
      bVar4 = FUN_004f3d60();
      if (bVar4) {
        uVar1 = uVar1 & 0x10000;
      }
      else {
        uVar1 = uVar1 & 0x20000;
      }
      local_35 = uVar1 != 0;
      (**(code **)(*piStack_34 + 4))((void *)(piStack_34));
    }
  }
  if (param_1 != (uint *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
    return local_35;
  }
  return local_35;
}
#undef local_35
#undef piStack_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef auStack_10
#undef DAT_015dab18
#define DAT_015dab18 (*(undefined4 *)GIMG(0x15dab18))

// FUN_00f27d80 @ 0x00f27d80 (SporeApp(V2).c:1777037) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f27d80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe0;
  undefined4 stack0xffffffe4;
  int *piVar1;
  int iVar2;
#define auStack_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define bStack_10 GHIDRA_FVAR(byte, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined2, 0x8)
#define uStack_6 GHIDRA_FVAR(undefined2, 0x6)
  
  piVar1 = (int *)(param_1 + 0x18);
  FUN_00f33bb0(*(void **)(DAT_016c7aa4 + 0x18),piVar1);
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  iVar2 = FUN_00b3d350();
  (**(code **)(**(int **)(iVar2 + 0x24) + 0x18))((void *)(*(int *)(iVar2 + 0x24)));
  uStack_8 = 0;
  uStack_6 = 0;
  FUN_00427fd0(auStack_18,(undefined4 *)&stack0xffffffe4);
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x2a907b7,auStack_18);
  if ((bStack_10 & 4) != 0) {
    FUN_0093db80(&stack0xffffffe0,'\0');
  }
  return;
}
#undef auStack_18
#undef bStack_10
#undef uStack_8
#undef uStack_6
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f27e00 @ 0x00f27e00 (SporeApp(V2).c:1777064) [ci_lift, frame, vcall_this]
void FUN_00f27e00_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  piVar1 = param_1;
  local_c[0] = *param_1;
  local_c[2] = param_1[2];
  local_c[1] = 0x106dc9f7;
  param_1 = (int *)0x0;
  piVar3 = (int *)FUN_006b1f90();
  piVar4 = param_1;
  if (piVar3 != (int *)0x0) {
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
    cVar2 = (**(code **)(*piVar3 + 0x34))((void *)(piVar3), local_c,&param_1,2,2,1,0);
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 0x24))((void *)(param_1));
      (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
      piVar4 = (int *)FUN_0067cb40();
      (**(code **)(*piVar4 + 0x74))((void *)(piVar4), piVar1,0);
      piVar4 = (int *)FUN_0067cb40();
      (**(code **)(*piVar4 + 0x70))((void *)(piVar4), piVar1);
    }
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))((void *)(param_1));
  }
  return;
}
#undef local_c

// FUN_00f27fc0 @ 0x00f27fc0 (SporeApp(V2).c:1777103)
int FUN_00f27fc0(int param_1, int param_2, uint *param_3)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = (param_2 - param_1) / 0x18;
  if (0 < iVar4) {
    do {
      iVar3 = iVar4 >> 1;
      uVar2 = *(uint *)(param_1 + iVar3 * 0x18);
      iVar1 = param_1 + iVar3 * 0x18;
      bVar5 = uVar2 < *param_3;
      if ((uVar2 == *param_3) &&
         (bVar5 = *(uint *)(iVar1 + 8) < param_3[2], *(uint *)(iVar1 + 8) == param_3[2])) {
        bVar5 = *(uint *)(iVar1 + 4) < param_3[1];
      }
      if (bVar5) {
        param_1 = iVar1 + 0x18;
        iVar3 = iVar4 + (-1 - iVar3);
      }
      iVar4 = iVar3;
    } while (0 < iVar3);
  }
  return param_1;
}

// FUN_00f28040 @ 0x00f28040 (SporeApp(V2).c:1777135)
void FUN_00f28040(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      puVar2 = param_3;
      puVar3 = param_1;
      for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_1 = param_1 + 0xe;
  }
  return;
}

// FUN_00f28070 @ 0x00f28070 (SporeApp(V2).c:1777159)
int FUN_00f28070(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x1c);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x34;
    param_3 = param_3 + 0x34;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00f280b0 @ 0x00f280b0 (SporeApp(V2).c:1777180) [ci_lift, unknown_ret]
undefined4 FUN_00f280b0_ghidra(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f280f0 @ 0x00f280f0 (SporeApp(V2).c:1777199) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00f280f0_ghidra(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0xb];
  if ((2 < (int)(param_1[0xd] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[5];
  if ((2 < (int)(param_1[7] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return (undefined4)SP_cString_cString(param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f28140 @ 0x00f28140 (SporeApp(V2).c:1777218)
void FUN_00f28140(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x18) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x18,"Simulator",0);
    }
    FUN_00720200(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x18) * 6;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 6;
  }
  return;
}

// FUN_00f281f0 @ 0x00f281f0 (SporeApp(V2).c:1777245)
void FUN_00f281f0(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 5) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 5,"Simulator",0);
    }
    FUN_00c033a0(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + (*(int *)((int)this + 4) - iVar1 >> 5) * 8;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 8;
  }
  return;
}

// FUN_00f28280 @ 0x00f28280 (SporeApp(V2).c:1777273)
void FUN_00f28280(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x38) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x38,"Simulator",0);
    }
    rw_core_arena_ArenaExportedObject(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x38) * 0xe;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 0xe;
  }
  return;
}

// FUN_00f28350 @ 0x00f28350 (SporeApp(V2).c:1777301)
void FUN_00f28350(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_2 != param_1) {
    param_2 = param_2 + -0xe;
    param_3 = param_3 + -0xe;
    puVar2 = param_2;
    puVar3 = param_3;
    for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}

// FUN_00f28380 @ 0x00f28380 (SporeApp(V2).c:1777324) [frame, reloc_const]
char FUN_00f28380(int *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  undefined *puVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined **ppuVar4;
  bool bVar5;
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_3 != 0) {
    bVar5 = param_2 == (LPCWSTR)0x0;
    if (bVar5) {
      local_30 = &_Src_01667bac;
      local_2c = &_Src_01667bac;
      local_28 = &DAT_01667bae;
      ppuVar4 = &local_30;
    }
    else {
      ppuVar4 = (undefined **)EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    puVar2 = local_28;
    puVar1 = local_30;
    FUN_0056e2d0(&local_20,ppuVar4);
    if (((bVar5) && (2 < (int)((int)puVar2 - (int)puVar1 & 0xfffffffeU))) &&
       (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
    if (((!bVar5) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    cVar3 = FUN_00f26590(param_1,-(uint)(local_20 != local_1c) & local_20,param_3,((int)GIMG(0x148c688)));
    if ((2 < (int)(local_18 - local_20 & 0xfffffffe)) && (local_20 != 0)) {
      FUN_00f47380(local_20);
    }
    return cVar3;
  }
  return '\x01';
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_8

// FUN_00f28480 @ 0x00f28480 (SporeApp(V2).c:1777373) [frame, reloc_const]
char FUN_00f28480(int *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  undefined *puVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined **ppuVar4;
  bool bVar5;
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_3 != 0) {
    bVar5 = param_2 == (LPCWSTR)0x0;
    if (bVar5) {
      local_30 = &_Src_01667bac;
      local_2c = &_Src_01667bac;
      local_28 = &DAT_01667bae;
      ppuVar4 = &local_30;
    }
    else {
      ppuVar4 = (undefined **)EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    puVar2 = local_28;
    puVar1 = local_30;
    FUN_0056e2d0(&local_20,ppuVar4);
    if (((bVar5) && (2 < (int)((int)puVar2 - (int)puVar1 & 0xfffffffeU))) &&
       (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
    if (((!bVar5) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    cVar3 = FUN_00f26630(param_1,-(uint)(local_20 != local_1c) & local_20,param_3,((int)GIMG(0x148c5a8)));
    if ((2 < (int)(local_18 - local_20 & 0xfffffffe)) && (local_20 != 0)) {
      FUN_00f47380(local_20);
    }
    return cVar3;
  }
  return '\x01';
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_8

// FUN_00f28580 @ 0x00f28580 (SporeApp(V2).c:1777422) [frame, reloc_const]
char FUN_00f28580(int *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  undefined *puVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined **ppuVar4;
  bool bVar5;
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_3 != 0) {
    bVar5 = param_2 == (LPCWSTR)0x0;
    if (bVar5) {
      local_30 = &_Src_01667bac;
      local_2c = &_Src_01667bac;
      local_28 = &DAT_01667bae;
      ppuVar4 = &local_30;
    }
    else {
      ppuVar4 = (undefined **)EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    puVar2 = local_28;
    puVar1 = local_30;
    FUN_0056e2d0(&local_20,ppuVar4);
    if (((bVar5) && (2 < (int)((int)puVar2 - (int)puVar1 & 0xfffffffeU))) &&
       (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
    if (((!bVar5) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    cVar3 = FUN_00f266d0(param_1,-(uint)(local_20 != local_1c) & local_20,param_3,((int)GIMG(0x148c658)));
    if ((2 < (int)(local_18 - local_20 & 0xfffffffe)) && (local_20 != 0)) {
      FUN_00f47380(local_20);
    }
    return cVar3;
  }
  return '\x01';
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_8

// FUN_00f28680 @ 0x00f28680 (SporeApp(V2).c:1777471) [frame, reloc_const]
char FUN_00f28680(int *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  undefined *puVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined **ppuVar4;
  bool bVar5;
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_3 != 0) {
    bVar5 = param_2 == (LPCWSTR)0x0;
    if (bVar5) {
      local_30 = &_Src_01667bac;
      local_2c = &_Src_01667bac;
      local_28 = &DAT_01667bae;
      ppuVar4 = &local_30;
    }
    else {
      ppuVar4 = (undefined **)EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    puVar2 = local_28;
    puVar1 = local_30;
    FUN_0056e2d0(&local_20,ppuVar4);
    if (((bVar5) && (2 < (int)((int)puVar2 - (int)puVar1 & 0xfffffffeU))) &&
       (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
    if (((!bVar5) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    cVar3 = FUN_00f26770(param_1,-(uint)(local_20 != local_1c) & local_20,param_3,((int)GIMG(0x148c63c)));
    if ((2 < (int)(local_18 - local_20 & 0xfffffffe)) && (local_20 != 0)) {
      FUN_00f47380(local_20);
    }
    return cVar3;
  }
  return '\x01';
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_8

// FUN_00f28780 @ 0x00f28780 (SporeApp(V2).c:1777520) [frame, reloc_const]
char FUN_00f28780(int *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  undefined *puVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined **ppuVar4;
  bool bVar5;
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_3 != 0) {
    bVar5 = param_2 == (LPCWSTR)0x0;
    if (bVar5) {
      local_30 = &_Src_01667bac;
      local_2c = &_Src_01667bac;
      local_28 = &DAT_01667bae;
      ppuVar4 = &local_30;
    }
    else {
      ppuVar4 = (undefined **)EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    puVar2 = local_28;
    puVar1 = local_30;
    FUN_0056e2d0(&local_20,ppuVar4);
    if (((bVar5) && (2 < (int)((int)puVar2 - (int)puVar1 & 0xfffffffeU))) &&
       (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
    if (((!bVar5) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    cVar3 = FUN_00f26810(param_1,-(uint)(local_20 != local_1c) & local_20,param_3,((int)GIMG(0x148c584)));
    if ((2 < (int)(local_18 - local_20 & 0xfffffffe)) && (local_20 != 0)) {
      FUN_00f47380(local_20);
    }
    return cVar3;
  }
  return '\x01';
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_8

// FUN_00f28880 @ 0x00f28880 (SporeApp(V2).c:1777569) [frame, regvars, vcall_this]
undefined4 FUN_00f28880(int *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  undefined *puVar1;
  undefined2 *puVar2;
  int iVar3;
  short *in_EAX;
  undefined **ppuVar4;
  undefined4 uVar5;
  bool bVar6;
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_3 != 0) {
    if ((*(int *)(param_3 + 0x28) == 0) || (*(int *)(param_3 + 0x24) == 0)) {
      bVar6 = *(int *)(param_3 + 0x14) == *(int *)(param_3 + 0x18);
    }
    else {
      in_EAX = (short *)SP_cString_c_str(param_3);
      bVar6 = *in_EAX == 0;
    }
    in_EAX = (short *)CONCAT31((int3)((uint)in_EAX >> 8),bVar6);
    if (bVar6 == false) {
      bVar6 = param_2 == (LPCWSTR)0x0;
      if (bVar6) {
        local_30 = &_Src_01667bac;
        local_2c = &_Src_01667bac;
        local_28 = &DAT_01667bae;
        ppuVar4 = &local_30;
      }
      else {
        ppuVar4 = (undefined **)EA_ConvertToString16(local_10,param_2,0xffffffff);
      }
      puVar2 = local_28;
      puVar1 = local_30;
      FUN_0056e2d0(&local_20,ppuVar4);
      if (((bVar6) && (2 < (int)((int)puVar2 - (int)puVar1 & 0xfffffffeU))) &&
         (puVar1 != (undefined *)0x0)) {
        FUN_00f47380((int)puVar1);
      }
      if (((!bVar6) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
        FUN_00f47380(local_10[0]);
      }
      iVar3 = local_1c;
      if (local_20 != local_1c) {
        (**(code **)*param_1)((void *)(param_1), local_20);
      }
      if ((*(int *)(param_3 + 0x28) == 0) || (*(int *)(param_3 + 0x24) == 0)) {
        uVar5 = *(undefined4 *)(param_3 + 0x14);
      }
      else {
        uVar5 = SP_cString_c_str(param_3);
      }
      in_EAX = (short *)(**(code **)(*param_1 + 0xc))((void *)(param_1), uVar5);
      if (local_20 != iVar3) {
        in_EAX = (short *)(**(code **)(*param_1 + 4))((void *)(param_1), local_20);
      }
      if ((2 < (int)(local_1c - local_20 & 0xfffffffeU)) && (local_20 != 0)) {
        in_EAX = (short *)FUN_00f47380(local_20);
      }
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00f289d0 @ 0x00f289d0 (SporeApp(V2).c:1777641) [frame, regvars, vcall_this]
undefined4 FUN_00f289d0(int *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  undefined *puVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined3 uVar6;
  undefined **ppuVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  bool bVar7;
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar6 = 0;
  if (param_3 != 0) {
    iVar1 = param_3 + 4;
    if ((*(int *)(param_3 + 0x2c) == 0) || (*(int *)(param_3 + 0x28) == 0)) {
      bVar7 = *(int *)(param_3 + 0x18) == *(int *)(param_3 + 0x1c);
    }
    else {
      param_3 = SP_cString_c_str(iVar1);
      bVar7 = *(short *)param_3 == 0;
    }
    uVar6 = (undefined3)((uint)param_3 >> 8);
    if (!bVar7) {
      bVar7 = param_2 == (LPCWSTR)0x0;
      if (bVar7) {
        local_30 = &_Src_01667bac;
        local_2c = &_Src_01667bac;
        local_28 = &DAT_01667bae;
        ppuVar5 = &local_30;
      }
      else {
        ppuVar5 = (undefined **)EA_ConvertToString16(local_10,param_2,0xffffffff);
      }
      puVar3 = local_28;
      puVar2 = local_30;
      FUN_0056e2d0(&local_20,ppuVar5);
      if (((bVar7) && (2 < (int)((int)puVar3 - (int)puVar2 & 0xfffffffeU))) &&
         (puVar2 != (undefined *)0x0)) {
        FUN_00f47380((int)puVar2);
      }
      if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
        FUN_00f47380(local_10[0]);
      }
      iVar4 = local_20;
      if (local_20 != local_1c) {
        (**(code **)*param_1)((void *)(param_1), local_20);
      }
      (**(code **)*param_1)((void *)(param_1), L"cScenarioDialog");
      FUN_00f28880(param_1,L"整瑸",iVar1);
      (**(code **)(*param_1 + 4))((void *)(param_1), L"cScenarioDialog");
      uVar6 = extraout_var;
      if (iVar4 != local_1c) {
        (**(code **)(*param_1 + 4))((void *)(param_1), iVar4);
        uVar6 = extraout_var_00;
      }
      if ((2 < (int)(local_20 - iVar4 & 0xfffffffeU)) && (iVar4 != 0)) {
        FUN_00f47380(iVar4);
        uVar6 = extraout_var_01;
      }
    }
  }
  return CONCAT31(uVar6,1);
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00f28b30 @ 0x00f28b30 (SporeApp(V2).c:1777717)
undefined4 * FUN_00f28b30(undefined4 *param_1)
{
  *param_1 = 0;
  FUN_006b5060(param_1 + 1);
  param_1[6] = &_Src_01667bac;
  param_1[7] = &_Src_01667bac;
  param_1[8] = &DAT_01667bae;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = &_Src_01667bac;
  param_1[0xd] = &_Src_01667bac;
  param_1[0xe] = &DAT_01667bae;
  param_1[0x10] = 0;
  return param_1;
}

// FUN_00f28b80 @ 0x00f28b80 (SporeApp(V2).c:1777736) [ci_lift]
undefined1 FUN_00f28b80_ghidra(void *this, void *param_1)
{
  short sVar1;
  undefined1 uVar2;
  short *psVar3;
  short *psVar4;
  bool bVar5;
  
  if ((*(int *)((int)this + 0x27b0) == 0) || (*(int *)((int)this + 0x27ac) == 0)) {
    bVar5 = *(int *)((int)this + 0x279c) == *(int *)((int)this + 0x27a0);
  }
  else {
    psVar3 = (short *)SP_cString_c_str((int)this + 0x2788);
    bVar5 = *psVar3 == 0;
  }
  if (bVar5) {
    uVar2 = FUN_00eeea50(this);
    return uVar2;
  }
  if ((*(int *)((int)this + 0x27b0) == 0) || (*(int *)((int)this + 0x27ac) == 0)) {
    psVar3 = *(short **)((int)this + 0x279c);
  }
  else {
    psVar3 = (short *)SP_cString_c_str((int)this + 0x2788);
  }
  sVar1 = *psVar3;
  psVar4 = psVar3;
  while (sVar1 != 0) {
    psVar4 = psVar4 + 1;
    sVar1 = *psVar4;
  }
  FUN_00423650(param_1,psVar3,psVar3 + ((int)psVar4 - (int)psVar3 >> 1));
  return 1;
}

// FUN_00f28c10 @ 0x00f28c10 (SporeApp(V2).c:1777774)
int FUN_00f28c10(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  *(undefined4 *)((int)this + 0x24) = 0;
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x14),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  return (int)this;
}

// FUN_00f28c50 @ 0x00f28c50 (SporeApp(V2).c:1777793) [ci_lift, frame, reloc_const]
undefined4 FUN_00f28c50_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa28);
  uint uVar1;
  int *piVar2;
#define local_a28 GHIDRA_FARR(int, [5], 0xa28)
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x15aff90)),0x1a80d26);
  uVar1 = FUN_00693e10(local_a14,param_1);
  if ((char)uVar1 != '\0') {
    if ((*(int *)((int)this + 0x28) != 0) && (uVar1 = 0, *(uint *)((int)this + 0x24) != 0)) {
      piVar2 = SP_cString_cString_df0910(local_a28,*(uint *)((int)this + 0x24),*(int *)((int)this + 0x28));
      FUN_006b5430(this,piVar2);
      SP_cString_cString(local_a28);
      uVar1 = FUN_005c3d90((void *)((int)this + 0x14),&DAT_013ec468);
    }
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef local_a28
#undef local_a14

// eastl_sp_vector_allocator_erase_891210 @ 0x00f28dd0 (SporeApp(V2).c:1777817)
undefined4 * eastl_sp_vector_allocator_erase_891210(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = param_2;
  while (puVar3 != puVar1) {
    puVar4 = puVar3 + 0xe;
    puVar6 = puVar2 + 0xe;
    puVar7 = puVar3;
    puVar8 = puVar2;
    for (iVar5 = 0xe; puVar2 = puVar6, puVar3 = puVar4, iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  iVar5 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x6db6db6d) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar5 >> 5) - (iVar5 >> 0x1f)) * 0x38;
  return param_1;
}

// FUN_00f28e40 @ 0x00f28e40 (SporeApp(V2).c:1777851) [frame]
void FUN_00f28e40(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
#define local_38 GHIDRA_FARR(undefined4, [14], 0x38)
  
  uVar2 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x38) < param_2) {
    iVar6 = (*(int *)((int)this + 4) - *(int *)this) / 0x38;
    uVar7 = iVar6 * 2;
    if (iVar6 == 0) {
      uVar7 = 1;
    }
    param_2 = iVar6 + param_2;
    if (param_2 < uVar7) {
      param_2 = uVar7;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x38,"Simulator",0);
    }
    puVar4 = (undefined4 *)rw_core_arena_ArenaExportedObject(*(undefined4 **)this,param_1,puVar3);
    FUN_00f28040(puVar4,uVar2,param_3);
    uVar5 = rw_core_arena_ArenaExportedObject(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 0xe);
    iVar6 = *(int *)this;
    if ((iVar6 != 0) && (*(int *)(iVar6 + -4) != 0)) {
      FUN_00f47380(iVar6);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 0xe;
  }
  else if (param_2 != 0) {
    puVar3 = param_3;
    puVar4 = local_38;
    for (iVar6 = 0xe; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    uVar7 = (*(int *)((int)this + 4) - (int)param_1) / 0x38;
    if (param_2 < uVar7) {
      iVar6 = param_2 * 0x38;
      iVar1 = param_2 * -0xe;
      FUN_00dfa3c0(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
      FUN_00f28350(param_1,puVar3 + iVar1,puVar3);
      FUN_00f27400(puVar4,puVar4 + uVar2 * 0xe,local_38);
      return;
    }
    iVar6 = param_2 - uVar7;
    FUN_00f28040(puVar3,iVar6,local_38);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6 * 0x38;
    FUN_00dfa3c0(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar7 * 0x38;
    FUN_00f27400(puVar4,puVar3,local_38);
    return;
  }
  return;
}
#undef local_38

// FUN_00f29030 @ 0x00f29030 (SporeApp(V2).c:1777925)
void FUN_00f29030(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0xe;
    }
    if (puVar1 != (undefined4 *)0x0) {
      puVar2 = puVar1 + -0xe;
      for (iVar4 = 0xe; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar1 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar1 = puVar1 + 1;
      }
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar1 = puVar2 + -0xe;
    while (puVar1 != param_1) {
      puVar1 = puVar1 + -0xe;
      puVar2 = puVar2 + -0xe;
      puVar5 = puVar1;
      puVar6 = puVar2;
      for (iVar4 = 0xe; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    for (iVar4 = 0xe; iVar4 != 0; iVar4 = iVar4 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x38;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x38;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar1 = (undefined4 *)0x0;
      goto LAB_00f29101;
    }
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x38,"Simulator",0);
LAB_00f29101: ;
  puVar2 = (undefined4 *)rw_core_arena_ArenaExportedObject(*(undefined4 **)this,param_1,puVar1);
  if (puVar2 != (undefined4 *)0x0) {
    puVar5 = puVar2;
    for (iVar4 = 0xe; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  uVar3 = rw_core_arena_ArenaExportedObject(param_1,*(undefined4 **)((int)this + 4),puVar2 + 0xe);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  *(undefined4 *)((int)this + 4) = uVar3;
  *(undefined4 **)this = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1 + local_4 * 0xe;
  return;
}

// FUN_00f29170 @ 0x00f29170 (SporeApp(V2).c:1778005)
void FUN_00f29170(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 6;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-6];
      puVar1[1] = puVar1[-5];
      puVar1[2] = puVar1[-4];
      puVar1[3] = puVar1[-3];
      puVar1[4] = puVar1[-2];
      puVar1[5] = puVar1[-1];
    }
    FUN_00cc8b50((int)param_1,*(int *)((int)this + 4) + -0x18,*(int *)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  iVar4 = ((int)puVar1 - *(int *)this) / 0x18;
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = iVar4 * 2;
    if (iVar4 == 0) {
      puVar1 = (undefined4 *)0x0;
      goto LAB_00f29246;
    }
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(iVar4 * 0x18,"Simulator",0);
LAB_00f29246: ;
  puVar2 = (undefined4 *)FUN_00720200(*(undefined4 **)this,param_1,puVar1);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_2;
    puVar2[1] = param_2[1];
    puVar2[2] = param_2[2];
    puVar2[3] = param_2[3];
    puVar2[4] = param_2[4];
    puVar2[5] = param_2[5];
  }
  uVar3 = FUN_00720200(param_1,*(undefined4 **)((int)this + 4),puVar2 + 6);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)this = puVar1;
  *(undefined4 *)((int)this + 4) = uVar3;
  *(undefined4 **)((int)this + 8) = puVar1 + iVar4 * 6;
  return;
}

// FUN_00f292c0 @ 0x00f292c0 (SporeApp(V2).c:1778070)
void FUN_00f292c0(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0xc);
    do {
      if (puVar1 != (undefined4 *)&DAT_0000000c) {
        puVar1[-3] = *param_3;
        puVar1[-2] = param_3[1];
        puVar1[-1] = param_3[2];
        *puVar1 = param_3[3];
        puVar1[1] = param_3[4];
        puVar1[2] = param_3[5];
        puVar1[3] = param_3[6];
        FUN_00473460(puVar1 + 4,param_3 + 7);
        puVar1[9] = param_3[0xc];
      }
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 0xd;
    } while (param_2 != 0);
  }
  return;
}

// FUN_00f29330 @ 0x00f29330 (SporeApp(V2).c:1778098)
undefined4 * FUN_00f29330(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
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
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
        FUN_00473460(puVar2 + 4,puVar1 + 4);
        puVar2[9] = puVar1[9];
      }
      param_1 = param_1 + 0xd;
      puVar1 = puVar1 + 0xd;
      param_3 = param_3 + 0xd;
      puVar2 = puVar2 + 0xd;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00f293b0 @ 0x00f293b0 (SporeApp(V2).c:1778131)
void FUN_00f293b0(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  *(undefined4 *)((int)this + 0x27ac) = 0;
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x279c),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  return;
}

// FUN_00f29410 @ 0x00f29410 (SporeApp(V2).c:1778150) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00f29410_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00f2950c();
  int iVar1;
  wchar_t *pwVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  wchar_t *pwVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar3 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar4 = &local_30;
    }
    else {
      piVar4 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar4);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar2 = local_20;
    pwVar8 = local_20;
    if (local_20 == local_1c) {
      pwVar8 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 0x44) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00f2950c: ;
        unaff_ESI = 0;
      }
      else {
        uVar5 = FUN_00f289d0(param_1,(LPCWSTR)0x0,iVar6);
        unaff_ESI = 0x1000000;
        if ((char)uVar5 == '\0') goto LAB_00f2950c;
      }
    }
    uVar3 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar8 = pwVar2;
    if (pwVar2 == local_20) {
      pwVar8 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar8);
    if ((2 < (int)((int)local_20 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
      FUN_00f47380((int)pwVar2);
    }
  }
  return uVar3;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00f29650 @ 0x00f29650 (SporeApp(V2).c:1778224) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00f29650_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00f2974c();
  int iVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  wchar_t *pwVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar2 = local_20;
    pwVar8 = local_20;
    if (local_20 == local_1c) {
      pwVar8 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 0x20) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00f2974c: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00ac8050(param_1,(LPCWSTR)0x0);
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00f2974c;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar8 = pwVar2;
    if (pwVar2 == local_20) {
      pwVar8 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar8);
    if ((2 < (int)((int)local_20 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
      FUN_00f47380((int)pwVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00f297a0 @ 0x00f297a0 (SporeApp(V2).c:1778298) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00f297a0_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00f2989c();
  int iVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  wchar_t *pwVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar2 = local_20;
    pwVar8 = local_20;
    if (local_20 == local_1c) {
      pwVar8 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 0x4e0) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00f2989c: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00f28780(param_1,(LPCWSTR)0x0,iVar6);
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00f2989c;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar8 = pwVar2;
    if (pwVar2 == local_20) {
      pwVar8 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar8);
    if ((2 < (int)((int)local_20 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
      FUN_00f47380((int)pwVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00f298f0 @ 0x00f298f0 (SporeApp(V2).c:1778372) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00f298f0_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00f299ec();
  int iVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  wchar_t *pwVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar2 = local_20;
    pwVar8 = local_20;
    if (local_20 == local_1c) {
      pwVar8 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 0x34) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00f299ec: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00ac8050(param_1,(LPCWSTR)0x0);
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00f299ec;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar8 = pwVar2;
    if (pwVar2 == local_20) {
      pwVar8 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar8);
    if ((2 < (int)((int)local_20 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
      FUN_00f47380((int)pwVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00f29a40 @ 0x00f29a40 (SporeApp(V2).c:1778446) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00f29a40_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00f29b3c();
  int iVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  wchar_t *pwVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar2 = local_20;
    pwVar8 = local_20;
    if (local_20 == local_1c) {
      pwVar8 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 0x188) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00f29b3c: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00f28680(param_1,(LPCWSTR)0x0,iVar6);
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00f29b3c;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar8 = pwVar2;
    if (pwVar2 == local_20) {
      pwVar8 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar8);
    if ((2 < (int)((int)local_20 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
      FUN_00f47380((int)pwVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00f29b90 @ 0x00f29b90 (SporeApp(V2).c:1778520) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00f29b90_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00f29c8c();
  int iVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  wchar_t *pwVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar2 = local_20;
    pwVar8 = local_20;
    if (local_20 == local_1c) {
      pwVar8 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 0x38) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00f29c8c: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00ac8050(param_1,(LPCWSTR)0x0);
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00f29c8c;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar8 = pwVar2;
    if (pwVar2 == local_20) {
      pwVar8 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar8);
    if ((2 < (int)((int)local_20 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
      FUN_00f47380((int)pwVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00f29ce0 @ 0x00f29ce0 (SporeApp(V2).c:1778594) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00f29ce0_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00f29ddf();
  int iVar1;
  undefined *puVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  undefined *puVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    puVar2 = local_20;
    puVar8 = local_20;
    if (local_20 == local_1c) {
      puVar8 = &DAT_013f6254;
    }
    (**(code **)*param_1)((void *)(param_1), puVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 0x27e8) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00f29ddf: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00f28480(param_1,(LPCWSTR)0x0,iVar6 + 8);
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00f29ddf;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    puVar8 = puVar2;
    if (puVar2 == local_20) {
      puVar8 = &DAT_013f6254;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), puVar8);
    if ((2 < (int)((int)local_20 - (int)puVar2 & 0xfffffffeU)) && (puVar2 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00f29e30 @ 0x00f29e30 (SporeApp(V2).c:1778668) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00f29e30_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00f29f2c();
  int iVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  wchar_t *pwVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar2 = local_20;
    pwVar8 = local_20;
    if (local_20 == local_1c) {
      pwVar8 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 0x534) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00f29f2c: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00f28580(param_1,(LPCWSTR)0x0,iVar6);
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00f29f2c;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar8 = pwVar2;
    if (pwVar2 == local_20) {
      pwVar8 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar8);
    if ((2 < (int)((int)local_20 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
      FUN_00f47380((int)pwVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8
