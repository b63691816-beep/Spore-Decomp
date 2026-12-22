/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b2b430 @ 0x00b2b430 (SporeApp(V2).c:1145221) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void * FUN_00b2b430_ghidra(undefined4 param_1, undefined4 param_2, int param_3, uint *param_4, int param_5)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0x00000000;
  undefined4 stack0xffffffc8;
  void *pvVar1;
  int *piVar2;
  float *pfVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  undefined1 *puVar8;
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define afStack_18 GHIDRA_FARR(float, [5], 0x18)
#define auStack_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  pvVar1 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(pvVar1,&DAT_018c84a9);
  if (piVar2 != (int *)0x0) {
    pvVar1 = (void *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    if (pvVar1 != (void *)0x0) {
      piVar2 = (int *)((int)pvVar1 + 0x34);
      (**(code **)(*(int *)((int)pvVar1 + 0x34) + 0x38))((void *)((int)pvVar1 + 0x34), &stack0x00000000);
      if (param_5 != 0) {
        FUN_00c3e210(pvVar1,*(undefined4 *)(param_5 + 0x10));
        (**(code **)(*piVar2 + 0x40))((void *)(piVar2), *(undefined4 *)(param_5 + 0x10));
      }
      FUN_00c3e8e0(pvVar1,(uint *)(param_3 + 0x504));
      FUN_00c3e1b0(pvVar1,param_4);
      if (param_5 == 0) {
        iVar6 = *piVar2;
        puVar8 = auStack_4;
        pfVar3 = afStack_18;
        pvVar4 = (void *)FUN_00b3d350();
        pfVar3 = (float *)FUN_00b7f190(pvVar4,pfVar3,puVar8);
        pcVar7 = *(code **)(iVar6 + 0x3c);
      }
      else {
        pfVar3 = FUN_00472b80(afStack_18,(float *)(param_5 + 0x14),0.0);
        fStack_28 = *pfVar3;
        pcVar7 = *(code **)(*piVar2 + 0x3c);
        fStack_24 = pfVar3[1];
        fStack_20 = pfVar3[2];
        fStack_1c = pfVar3[3];
        pfVar3 = &fStack_28;
      }
      (*pcVar7)(pfVar3);
      pvVar4 = (void *)FUN_00b3d420();
      piVar5 = (int *)FUN_00b90410(pvVar4,param_4);
      (**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      (**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      (**(code **)(*piVar2 + 0x94))((void *)(piVar2), &stack0xffffffc8);
      iVar6 = FUN_00b3d300();
      FUN_00b22960(iVar6);
    }
    return pvVar1;
  }
  return (void *)0x0;
}
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef afStack_18
#undef auStack_4

// FUN_01030dd0 @ 0x01030dd0 (SporeApp(V2).c:1939831)
void FUN_01030dd0(void *this, int param_1)
{
  *(int *)((int)this + 0x7c) = param_1;
  if (param_1 == 0) {
    *(undefined1 *)((int)this + 0x74) = 1;
  }
  else if (param_1 == 1) {
    *(undefined1 *)((int)this + 0x74) = 0;
    return;
  }
  return;
}

// FUN_01030e80 @ 0x01030e80 (SporeApp(V2).c:1939897) [vcall_this]
undefined4 * FUN_01030e80(void *this, undefined4 *param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_01499704;
  *(undefined ***)((int)this + 8) = &PTR_LAB_0147b9a4;
  *(undefined4 **)((int)this + 0x10) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x14) = 0xbf800000;
  *(undefined1 *)((int)this + 0x18) = param_2;
  *(undefined4 *)((int)this + 0x1c) = 0x3f800000;
  *(undefined1 *)((int)this + 0x20) = 1;
  return this;
}

// FUN_01030ef0 @ 0x01030ef0 (SporeApp(V2).c:1939917) [ci_lift, vcall_this]
void FUN_01030ef0_ghidra(int param_1)
{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  void *pvVar7;
  float10 fVar8;
  undefined4 uVar9;
  uint uVar10;
  float fVar11;
  undefined4 uVar12;
  
  piVar2 = (int *)FUN_00abf0b0(param_1);
  if (piVar2 != (int *)0x0) {
    uVar12 = 0x4f176642;
    iVar3 = (**(code **)(*piVar2 + 8))((void *)(piVar2), 0x4f176642);
    if (iVar3 != 0) {
      iVar4 = FUN_00b3d300();
      iVar4 = FUN_00f67d90(iVar4);
      cVar1 = FUN_00c75650(iVar4);
      if ((cVar1 == '\0') && (piVar2 = (int *)FUN_00c23e40(iVar3), piVar2 != (int *)0x0)) {
        iVar3 = (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
        iVar4 = FUN_01021090();
        if (iVar3 != iVar4) {
          fVar11 = 1.0;
          uVar10 = 0x526e5d4;
          pfVar5 = (float *)FUN_01021090();
          pfVar6 = (float *)(**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
          pvVar7 = (void *)FUN_00b3d2c0();
          fVar8 = (float10)FUN_00d06240(pvVar7,pfVar6,pfVar5,uVar10,fVar11);
          (**(code **)(piVar2[0x48] + 0x2c))((void *)(piVar2 + 0x48), uVar12,(float)fVar8);
          FUN_00ff5270(piVar2);
          uVar9 = 0x131a9f54;
          uVar12 = 0x9ad9306e;
          pvVar7 = (void *)FUN_00b3d3e0();
          FUN_00dd8640(pvVar7,uVar12,uVar9);
        }
      }
    }
  }
  return;
}

// FUN_01030fd0 @ 0x01030fd0 (SporeApp(V2).c:1939966) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_016ded38
#define DAT_016ded38 (*(float *)GIMG(0x16ded38))
bool FUN_01030fd0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_0103110e();
  extern uint LAB_0103114c();
  extern uint LAB_010312bb();
  extern uint LAB_01031571();
  undefined4 stack0xffffffab;
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  void *this;
  float *pfVar8;
  void *pvVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  undefined *puVar16;
  int unaff_EBX;
  int unaff_ESI;
  int *unaff_EDI;
  int iVar17;
  bool bVar18;
  char cVar19;
  bool bVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  undefined4 uVar24;
  float fVar25;
  uint uVar26;
  float fVar27;
  float fVar28;
  undefined1 *puVar29;
  char cVar31;
  undefined2 uVar32;
  uint3 uVar30;
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define cStack_c GHIDRA_FVAR(char, 0xc)
  
  if (param_1 == (int *)0x0) {
    return true;
  }
  fStack_2c = (float)(**(code **)(*param_1 + 8))((void *)(param_1));
  if (fStack_2c == 0.0) {
    return true;
  }
  piVar3 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1), 0xce9f6639);
  piVar4 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1), 0xd0036e08);
  piVar5 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1), 0x4f176642);
  pvVar6 = (void *)(**(code **)(*param_1 + 8))((void *)(param_1), 0xaeb336b4);
  if ((pvVar6 == (void *)0x0) && (piVar3 == (int *)0x0)) {
    return true;
  }
  iVar7 = FUN_01021260();
  this = (void *)EA_ArgScript_cParser_LineLocationInfo(iVar7);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x54))((void *)(piVar4));
  }
  pfVar8 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
  pfVar11 = &fStack_2c;
  pvVar9 = (void *)FUN_00b3d350();
  FUN_00b81630(pvVar9,pfVar11,pfVar8);
  (**(code **)(*piVar5 + 0x38))((void *)(piVar5), &fStack_2c);
  iVar7 = 0;
  FUN_00b3d430();
  iVar7 = FUN_00bbc670(iVar7);
  bVar18 = iVar7 == 0;
  uVar14 = (uint)CONCAT11(bVar18,bVar18) << 0x10;
  pfVar11 = &fStack_30;
  cVar19 = '\x01';
  fStack_14 = (float)CONCAT31(GHIDRA_PART(uint3, fStack_14, 1),!bVar18);
  iVar10 = FUN_00b3d350();
  fVar21 = FUN_00b7e430(iVar10,pfVar11,cVar19);
  uVar32 = (undefined2)(uVar14 >> 0x10);
  if (fVar21 <= (float10)0) {
LAB_0103110e: ;
    uVar14 = uVar14 & 0xffff0000;
  }
  else {
    fVar22 = FUN_00c70a20(unaff_ESI);
    piVar5 = FUN_01049a10();
    fVar23 = FUN_01049bf0(piVar5);
    uVar14 = CONCAT22(uVar32,0x100);
    if ((float10)(float)fVar22 <= fVar23) goto LAB_0103110e;
  }
  if ((float)fVar21 <= 0.0) {
LAB_0103114c: ;
    bVar18 = false;
  }
  else {
    fVar22 = FUN_00c70a20(unaff_ESI);
    piVar5 = FUN_01049a10();
    fVar23 = FUN_01049c40(piVar5);
    bVar18 = true;
    if (fVar23 <= (float10)(float)fVar22) goto LAB_0103114c;
  }
  uVar30 = (uint3)(uVar14 >> 8);
  iVar10 = CONCAT31(uVar30,1);
  if ((float)fVar21 != 0.0) {
    iVar10 = (uint)uVar30 << 8;
  }
  pfVar11 = &fStack_30;
  pvVar9 = (void *)FUN_00b3d350();
  piVar5 = (int *)FUN_00b894a0(pvVar9,pfVar11);
  if (piVar5 == (int *)0x0) {
LAB_010311e8: ;
    bVar1 = false;
  }
  else {
    pfVar11 = (float *)(**(code **)(piVar5[0x48] + 0x2c))((void *)(piVar5 + 0x48));
    fStack_24 = fStack_30 - *pfVar11;
    fStack_20 = fStack_2c - pfVar11[1];
    local_1c = fStack_28 - pfVar11[2];
    iVar12 = (**(code **)(*piVar5 + 0x6c))((void *)(piVar5));
    bVar1 = true;
    if (*(float *)(iVar12 + 0x25c) <=
        SQRT(fStack_20 * fStack_20 + local_1c * local_1c + fStack_24 * fStack_24))
    goto LAB_010311e8;
  }
  if ((char)((uint)iVar10 >> 0x10) == '\0') {
    if (piVar4 != (int *)0x0) {
      puVar13 = (uint *)FUN_00c0bc00((int)piVar4);
      puVar15 = puVar13;
      pvVar9 = (void *)FUN_00401090();
      pvVar9 = FUN_004df550(pvVar9,puVar15);
      if (pvVar9 != (void *)0x0) {
        if ((char)iVar10 != '\0') {
          cVar19 = *(int *)((int)pvVar9 + 0x608) != 0;
          puVar29 = &stack0xffffffab;
          uVar26 = 0;
          uVar14 = (uint)(*(int *)((int)pvVar9 + 0x60c) != 0);
          FUN_00b3d430();
          uVar14 = FUN_00bbee30(puVar13,uVar14,cVar19,uVar26,puVar29);
          if ((char)uVar14 != '\0') {
            fStack_14 = (float)CONCAT31(GHIDRA_PART(uint3, fStack_14, 1),1);
            goto LAB_0103125a;
          }
        }
        fStack_14 = (float)((uint)fStack_14 & 0xffffff00);
      }
      goto LAB_0103125a;
    }
    if (pvVar6 != (void *)0x0) {
      puVar15 = (uint *)FUN_00c3e1e0(pvVar6,&fStack_24);
      pvVar9 = (void *)FUN_00b3d420();
      piVar5 = (int *)FUN_00b90410(pvVar9,puVar15);
      puVar29 = &stack0xffffffab;
      iVar17 = 0;
      iVar12 = FUN_00b8f860((int)piVar5);
      puVar15 = (uint *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_00b3d430();
      uVar14 = FUN_00bbecc0(puVar15,iVar12,iVar17,(uint)puVar29);
      fStack_14 = (float)CONCAT31(GHIDRA_PART(uint3, fStack_14, 1),(char)uVar14);
      goto LAB_01031276;
    }
LAB_01031316: ;
    bVar2 = false;
  }
  else {
LAB_0103125a: ;
    if (piVar4 == (int *)0x0) {
LAB_01031276: ;
      if (pvVar6 != (void *)0x0) {
        fVar25 = fStack_30;
        fVar27 = fStack_2c;
        fVar28 = fStack_28;
        piVar5 = (int *)FUN_00c3e1e0(pvVar6,&fStack_24);
        uVar14 = FUN_00c7f300(this,piVar5,fVar25,fVar27,fVar28);
        if ((char)uVar14 != '\0') goto LAB_010312bb;
      }
      goto LAB_01031316;
    }
    pfVar11 = &fStack_30;
    piVar5 = (int *)FUN_00c0bc00((int)piVar4);
    uVar14 = FUN_00c7f430(this,piVar5,pfVar11);
    if ((char)uVar14 == '\0') goto LAB_01031276;
LAB_010312bb: ;
    bVar2 = true;
  }
  if ((piVar4 != (int *)0x0) && (iVar12 = FUN_00c04590((int)piVar4), iVar12 != 0)) {
    bVar20 = GHIDRA_PART(uchar, fStack_14, 0) == '\0';
    iVar12 = FUN_00c04590((int)piVar4);
    *(bool *)(iVar12 + 0x192) = bVar20;
  }
  cVar19 = (char)((uint)iVar10 >> 8);
  cVar31 = (char)((uint)iVar10 >> 0x10);
  if ((((!bVar2) && (cVar31 == '\0')) && (GHIDRA_PART(uchar, fStack_14, 0) != '\0')) &&
     ((cVar19 == '\0' && ((char)iVar10 != '\0')))) {
    if (cStack_c == '\0') {
      return true;
    }
    if (unaff_EDI == (int *)0x0) {
      return true;
    }
  }
  iVar17 = 0;
  iVar12 = 0;
  if (cVar19 == '\0') {
    if (((char)iVar10 != '\0') || (bVar18)) {
      if ((cStack_c == '\0') || (unaff_EDI == (int *)0x0)) {
        if (GHIDRA_PART(uchar, fStack_14, 0) == '\0') {
          if ((pvVar6 != (void *)0x0) && (iVar17 = 0x33ce359, cVar31 != '\0')) {
            fVar21 = FUN_00c70a20(unaff_ESI);
            fVar22 = FUN_00c709d0(unaff_ESI);
            if ((float10)(float)ABS(fVar21 - (float10)0.5) < ABS(fVar22 - (float10)0.5)) {
              fVar21 = FUN_00c709d0(unaff_ESI);
              iVar17 = -0x8ed6aa9;
              if ((float10)0.5 <= fVar21) {
                iVar17 = -0x1273edf0;
              }
            }
            else {
              fVar21 = FUN_00c70a20(unaff_ESI);
              if ((float10)0.5 <= fVar21) {
                iVar17 = -0x2cadfe79;
              }
              else {
                iVar17 = 0x4fd21bbc;
              }
            }
          }
          if (unaff_EBX == 0) {
            if ((char)((uint)iVar10 >> 0x18) == '\0') {
              if (unaff_EDI == (int *)0x0) {
                if (pvVar6 != (void *)0x0) {
                  iVar12 = 0x7e1fde15;
                }
              }
              else {
                iVar7 = FUN_010212a0();
                if ((*(uint *)(iVar7 + 0x2c) & 0x800) == 0) {
                  bVar20 = FUN_00c0b780((int)unaff_EDI);
                  iVar12 = (-(uint)bVar20 & 0x9d6d92a3) + 0xca1ad72a;
                }
                else {
                  iVar12 = 0xcd46959;
                }
              }
            }
            else {
              iVar12 = ((2 < iVar7) - 1 & 0x45acd817) + 0x99f93d3d;
            }
          }
          if (iVar17 != 0) goto LAB_010314b9;
          goto LAB_0103152d;
        }
        if (!bVar2) goto LAB_01031571;
        iVar12 = 0x27d13994;
      }
      else {
        iVar12 = -0x7fb1f74;
      }
    }
    else {
      if (unaff_EDI == (int *)0x0) {
        if (pvVar6 == (void *)0x0) {
          return bVar2;
        }
        iVar17 = 0x534a52c0;
        iVar12 = 0x6843ead6;
        goto LAB_010314b9;
      }
      iVar12 = -0x2bb6a3c9;
    }
LAB_01031531: ;
    puVar16 = (undefined *)FUN_00b5b800();
    if (puVar16 == &DAT_01654c05) {
      iVar7 = *(int *)(iStack_34 + 0x9c);
      iVar17 = FUN_00ffbe50();
      iVar17 = FUN_00a1ad60(iVar17);
      if (iVar7 == iVar17) {
        uVar24 = 0x131a9f54;
        pvVar6 = (void *)FUN_00b3d3e0();
        FUN_00dd8640(pvVar6,iVar12,uVar24);
      }
    }
  }
  else {
    if (unaff_EDI != (int *)0x0) {
      iVar12 = 0x6addd9bc;
      goto LAB_01031531;
    }
    if (pvVar6 == (void *)0x0) {
      return bVar2;
    }
    iVar17 = -0x1bebe66c;
    iVar12 = -0x74834f9;
LAB_010314b9: ;
    piVar4 = (int *)FUN_00b3d240();
    local_1c = 1.0 / SQRT(fStack_2c * fStack_2c + fStack_28 * fStack_28 + fStack_30 * fStack_30 +
                          1e-08);
    fStack_24 = local_1c * fStack_30;
    fStack_20 = fStack_2c * local_1c;
    local_1c = fStack_28 * local_1c;
    (**(code **)(*piVar4 + 0x60))((void *)(piVar4), iVar17,&fStack_30,&fStack_24);
LAB_0103152d: ;
    if (iVar12 != 0) goto LAB_01031531;
  }
LAB_01031571: ;
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 0x9c))((void *)(unaff_EDI), 0);
    if (unaff_EBX == 0) {
      cVar19 = (char)iVar10;
    }
    else {
      bVar20 = FUN_00c232c0(unaff_EBX);
      if (bVar20) {
        FUN_00c0d3a0((int)unaff_EDI);
        if ((undefined4 *)unaff_EDI[0x2d3] != (undefined4 *)0x0) {
          FUN_00bcb3d0((undefined4 *)unaff_EDI[0x2d3]);
        }
      }
      cVar19 = (char)iVar10;
      if (((cVar19 != '\0') && (bVar1)) && (cStack_c == '\0')) {
        return true;
      }
    }
    iVar7 = 0;
    if ((char)((uint)iVar10 >> 8) == '\0') {
      if ((cVar19 == '\0') && (!bVar18)) {
        iVar7 = 7;
        goto LAB_01031767;
      }
      if (cStack_c == '\0') {
        if ((char)((uint)iVar10 >> 0x10) == '\0') {
          if (((unaff_EBX == 0) && (GHIDRA_PART(uchar, fStack_14, 0) == '\0')) ||
             ((char)((uint)iVar10 >> 0x18) != '\0')) {
            iVar7 = 6;
          }
        }
        else {
          fVar21 = FUN_00c70a20(unaff_ESI);
          fStack_14 = (float)ABS(fVar21 - (float10)0.5);
          fVar21 = FUN_00c709d0(unaff_ESI);
          if ((float10)fStack_14 < ABS(fVar21 - (float10)0.5)) {
            fVar21 = FUN_00c709d0(unaff_ESI);
            if ((float10)0.5 <= fVar21) {
              iVar7 = 5;
            }
            else {
              iVar7 = 4;
            }
          }
          else {
            fVar21 = FUN_00c70a20(unaff_ESI);
            if ((float10)0.5 <= fVar21) {
              iVar7 = 3;
            }
            else {
              iVar7 = 2;
            }
          }
        }
      }
      else {
        iVar7 = 1;
      }
    }
    else {
      iVar7 = 8;
    }
    if (((cVar19 != '\0') && (bVar1)) && (cStack_c == '\0')) {
      FUN_00c14750(unaff_EDI,'\x01');
      (**(code **)(*piVar3 + 0x38))((void *)(piVar3), &fStack_30);
      piVar3 = (int *)FUN_00b3d240();
      (**(code **)(*piVar3 + 0x60))((void *)(piVar3), 0x2818ee0,&iStack_34,&DAT_016ded38);
      pvVar6 = (void *)FUN_00b3d480();
      FUN_00aca360(pvVar6,unaff_EDI);
      return true;
    }
    if (iVar7 != 0) {
LAB_01031767: ;
      (**(code **)(unaff_EDI[0x16] + 0xc))((void *)(unaff_EDI + 0x16), DAT_016df328,0,0);
      piVar3 = (int *)(**(code **)(unaff_EDI[0x16] + 0x20))((void *)(unaff_EDI + 0x16));
      if ((piVar3 != (int *)0x0) &&
         (pvVar6 = (void *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x3cdbbe9), pvVar6 != (void *)0x0)) {
        FUN_01034260(pvVar6,iVar7);
      }
      return false;
    }
    if (unaff_EBX != 0) {
      return true;
    }
  }
  return bVar2;
}
#undef iStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef local_1c
#undef fStack_14
#undef cStack_c
#undef DAT_016ded38
#define DAT_016ded38 (*(undefined4 *)GIMG(0x16ded38))

// FUN_010317d0 @ 0x010317d0 (SporeApp(V2).c:1940365) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_016ded38
#undef DAT_016ded3c
#undef DAT_016ded40
#define DAT_016ded38 (*(float *)GIMG(0x16ded38))
#define DAT_016ded3c (*(undefined4 *)GIMG(0x16ded3c))
#define DAT_016ded40 (*(undefined4 *)GIMG(0x16ded40))
void FUN_010317d0_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0xb8);
  extern uint LAB_01031a5d();
  char cVar1;
  int iVar2;
  uint *puVar3;
  void *this_00;
  float *pfVar4;
  undefined *puVar5;
  float *pfVar6;
  undefined4 uVar7;
  void **ppvVar8;
  int *piVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define pvStack_b0 GHIDRA_FVAR(void *, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define pvStack_94 GHIDRA_FVAR(void *, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define pvStack_88 GHIDRA_FVAR(void *, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define pvStack_6c GHIDRA_FVAR(void *, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define afStack_48 GHIDRA_FARR(float, [4], 0x48)
#define afStack_38 GHIDRA_FARR(float, [13], 0x38)
  
  if (*(char *)((int)this + 0x20) != '\0') {
    fVar10 = (float10)(**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0x34))();
    *(float *)((int)this + 0x1c) = (float)fVar10;
    if (((*(char *)((int)this + 0x18) == '\0') && ((int *)ghidra_f2p(param_1[5]) != (int *)0x0)) &&
       (iVar2 = (**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0xb8))(0xaeb336b4), iVar2 != 0)) {
      puVar3 = (uint *)FUN_00c3e290(iVar2);
      this_00 = (void *)FUN_00b3d420();
      iVar2 = FUN_00b90410(this_00,puVar3);
      iVar2 = FUN_00b8f860(iVar2);
      fVar10 = FUN_01030d50(iVar2);
      *(float *)((int)this + 0x1c) = (float)fVar10;
    }
    *(undefined1 *)((int)this + 0x20) = 0;
  }
  if ((*(int **)((int)this + 0x10) == (int *)0x0) ||
     (cVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x2c))((void *)(*(int *)((int)this + 0x10))), cVar1 != '\0')) {
    piVar9 = (int *)DoAllocateBuckets_e68c90(0x14,"Simulator/cDropToGroundLocomotion",0);
    if (piVar9 == (int *)0x0) {
      FUN_00c421b0((void *)ghidra_f2p(param_1[5]),(int *)0x0);
      return;
    }
    piVar9[2] = (int)&PTR_FUN_013ec458;
    piVar9[3] = 0;
    *piVar9 = (int)&PTR_FUN_01499580;
    piVar9[2] = (int)&PTR_LAB_01499570;
    piVar9[4] = 0;
    FUN_00c421b0((void *)ghidra_f2p(param_1[5]),piVar9);
    return;
  }
  *(undefined4 *)((int)param_1[5] + 0x1f0) = 4;
  *(undefined1 *)((int)param_1[5] + 0x77) = 0;
  FUN_00cb8ba0(*(void **)((int)this + 0x10),&fStack_ac,&fStack_78);
  pfVar4 = (float *)(**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0x2c))();
  if (*(float *)((int)this + 0x14) <= 0.0 && *(float *)((int)this + 0x14) != 0.0) {
    if (*(char *)((int)this + 0x18) == '\0') {
      *(undefined4 *)((int)this + 0x14) = 0;
    }
    else {
      *(float *)((int)this + 0x14) =
           SQRT((fStack_a8 - pfVar4[1]) * (fStack_a8 - pfVar4[1]) +
                (fStack_a4 - pfVar4[2]) * (fStack_a4 - pfVar4[2]) +
                (fStack_ac - *pfVar4) * (fStack_ac - *pfVar4));
    }
  }
  fVar11 = pfVar4[2];
  fVar12 = pfVar4[1];
  fVar13 = *pfVar4;
  pvStack_b0 = (void *)0x0;
  pvStack_88 = (void *)0x43fa0000;
  pfVar6 = pfVar4;
  iVar2 = FUN_00b3d350();
  fVar10 = FUN_00b7ef70(iVar2,pfVar6);
  pvStack_6c = (void *)ghidra_f2p((float)((float10)SQRT(fVar11 * fVar11 + fVar12 * fVar12 + fVar13 * fVar13) -
                              fVar10));
  if (ghidra_p2f((void *)(pvStack_6c)) <= ghidra_p2f((void *)(pvStack_b0))) {
    pvStack_6c = pvStack_b0;
  }
  if (ghidra_p2f((void *)(pvStack_88)) <= ghidra_p2f((void *)(pvStack_6c))) {
    pvStack_6c = pvStack_88;
  }
  fVar11 = ghidra_p2f((void *)(pvStack_6c)) * 0.002;
  fVar11 = (3.0 - fVar11 * 2.0) * fVar11 * fVar11;
  iVar2 = FUN_00c37360();
  if (*(char *)((int)this + 0x18) == '\0') {
    fVar11 = ((*(float *)(iVar2 + 0x1a4) - *(float *)(iVar2 + 0x1a0)) * fVar11 +
             *(float *)(iVar2 + 0x1a0)) * param_1[4] + *(float *)((int)this + 0x14);
  }
  else {
    fVar11 = (*(float *)(iVar2 + 0x19c) - *(float *)(iVar2 + 0x198)) * fVar11 +
             *(float *)(iVar2 + 0x198);
    puVar5 = (undefined *)FUN_00b5b800();
    if (puVar5 != &DAT_01654c05) {
      fVar11 = fVar11 * 0.5;
    }
    iVar2 = *(int *)(*(int *)((int)this + 0x10) + 0x134);
    if (((iVar2 != 0) && (*(int *)(iVar2 + 0x114) != 0)) &&
       ((iVar2 = FUN_00c9f040((int *)(iVar2 + 0x114)), iVar2 != 0 && (*(int *)(iVar2 + 0x714) == 5))
       )) {
      fVar11 = DAT_015b7668 * fVar11;
    }
    fVar12 = *(float *)((int)this + 0x14) - fVar11 * param_1[4];
    fVar11 = 0.0;
    *(float *)((int)this + 0x14) = fVar12;
    if (0.0 <= fVar12) goto LAB_01031a5d;
  }
  *(float *)((int)this + 0x14) = fVar11;
LAB_01031a5d: ;
  if (1.5258789e-05 < *(float *)((int)this + 0x14) || *(float *)((int)this + 0x14) == 1.5258789e-05)
  {
    pvStack_94 = (void *)ghidra_f2p((fStack_78 - fStack_ac));
    fStack_90 = fStack_74 - fStack_a8;
    fStack_8c = fStack_70 - fStack_a4;
    FUN_00449c20(&fStack_84,(float *)&pvStack_94);
    fVar11 = *(float *)((int)this + 0x14);
    fStack_a0 = fVar11 * fStack_84 + fStack_ac;
    fStack_9c = fStack_80 * fVar11 + fStack_a8;
    fStack_98 = fStack_7c * fVar11 + fStack_a4;
    pvStack_b0 = (void *)FUN_00b3d350();
    if ((pvStack_b0 != (void *)0x0) &&
       (FUN_00b81630(pvStack_b0,(float *)&pvStack_94,&fStack_a0),
       SQRT(fStack_a0 * fStack_a0 + fStack_9c * fStack_9c + fStack_98 * fStack_98) <
       SQRT(ghidra_p2f((void *)(pvStack_94)) * ghidra_p2f((void *)(pvStack_94)) + fStack_8c * fStack_8c + fStack_90 * fStack_90)))
    {
      pfVar6 = (float *)FUN_00b82110(pvStack_b0,(float *)&pvStack_6c,&fStack_ac,&fStack_84);
      fStack_a0 = *pfVar6;
      fStack_9c = pfVar6[1];
      fStack_98 = pfVar6[2];
      *(float *)((int)this + 0x14) =
           SQRT((fStack_a4 - fStack_98) * (fStack_a4 - fStack_98) +
                (fStack_a8 - fStack_9c) * (fStack_a8 - fStack_9c) +
                (fStack_ac - fStack_a0) * (fStack_ac - fStack_a0));
    }
    fVar13 = 1.0 / param_1[4];
    fVar11 = *pfVar4;
    fVar12 = pfVar4[2];
    param_1[1] = (fStack_9c - pfVar4[1]) * fVar13;
    param_1[2] = (fStack_98 - fVar12) * fVar13;
    *param_1 = fVar13 * (fStack_a0 - fVar11);
    pvStack_94 = (void *)ghidra_f2p(-fStack_84);
    fStack_90 = -fStack_80;
    fStack_8c = -fStack_7c;
    pvStack_6c = pvStack_94;
    fStack_68 = fStack_90;
    fStack_64 = fStack_8c;
    if (((ghidra_p2f((void *)(pvStack_94)) != DAT_016ded38) || (fStack_90 != DAT_016ded3c)) ||
       (fStack_8c != DAT_016ded40)) {
      (**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0x5c))(&fStack_5c);
      fStack_54 = fStack_5c * fStack_90 - fStack_58 * ghidra_p2f((void *)(pvStack_94));
      fStack_50 = fStack_58 * fStack_98 - fStack_90 * fStack_60;
      fStack_4c = ghidra_p2f((void *)(pvStack_94)) * fStack_60 - fStack_5c * fStack_98;
      fVar11 = fStack_4c * fStack_98;
      fVar12 = fStack_50 * fStack_98;
      fVar13 = ghidra_p2f((void *)(pvStack_94)) * fStack_54;
      fStack_98 = fStack_4c * ghidra_p2f((void *)(pvStack_94)) - fStack_50 * fStack_90;
      pvStack_94 = (void *)ghidra_f2p((fStack_90 * fStack_54 - fVar11));
      fStack_90 = fVar12 - fVar13;
      FUN_00afa0c0(afStack_38,&fStack_98,&fStack_70,&fStack_54);
      iVar2 = *(int *)ghidra_f2p(param_1[5]);
      pfVar4 = Matrix33ToQuaternion(&fStack_70,afStack_38);
      uVar7 = FUN_00c64ad0(afStack_48,pfVar4);
      (**(code **)(iVar2 + 0x3c))(uVar7);
    }
    fStack_b4 = 0.0;
    pvStack_b0 = (void *)ghidra_f2p(SQRT((fStack_a4 - fStack_70) * (fStack_a4 - fStack_70) +
                              (fStack_a8 - fStack_74) * (fStack_a8 - fStack_74) +
                              (fStack_ac - fStack_78) * (fStack_ac - fStack_78)));
    if (1.5258789e-05 < ghidra_p2f((void *)(pvStack_b0))) {
      fStack_b4 = *(float *)((int)this + 0x14) / ghidra_p2f((void *)(pvStack_b0));
    }
    if (((int *)ghidra_f2p(param_1[5]) != (int *)0x0) &&
       (iVar2 = (**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0xb8))(0xaeb336b4), iVar2 != 0)) {
      pvStack_b0 = (void *)ghidra_f2p((*(float *)((int)this + 0x1c) * fStack_b4));
      pvStack_88 = (void *)0x3e4ccccd;
      ppvVar8 = &pvStack_b0;
      if (ghidra_p2f((void *)(pvStack_b0)) <= 0.2) {
        ppvVar8 = &pvStack_88;
      }
      (**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0x40))(*ppvVar8);
      return;
    }
    iVar2 = FUN_01030e20((int *)ghidra_f2p(param_1[5]));
    if (iVar2 != 0) {
      *(float *)(iVar2 + 0x660) = fStack_b4;
      return;
    }
  }
  return;
}
#undef fStack_b4
#undef pvStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef pvStack_94
#undef fStack_90
#undef fStack_8c
#undef pvStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef pvStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef afStack_48
#undef afStack_38
#undef DAT_016ded38
#undef DAT_016ded3c
#undef DAT_016ded40
#define DAT_016ded38 (*(undefined4 *)GIMG(0x16ded38))
#define DAT_016ded3c (*(float *)GIMG(0x16ded3c))
#define DAT_016ded40 (*(float *)GIMG(0x16ded40))

// FUN_010323d0 @ 0x010323d0 (SporeApp(V2).c:1940637) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016ded38
#undef DAT_016ded3c
#undef DAT_016ded40
#define DAT_016ded38 (*(float *)GIMG(0x16ded38))
#define DAT_016ded3c (*(undefined4 *)GIMG(0x16ded3c))
#define DAT_016ded40 (*(undefined4 *)GIMG(0x16ded40))
uint FUN_010323d0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_0103265a();
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int unaff_ESI;
  int *piVar9;
  undefined1 uVar10;
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define puStack_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_30 GHIDRA_FVAR(undefined1, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  uVar1 = FUN_00abf640(this,param_1);
  uStack_7c = CONCAT13((char)uVar1,(undefined3)uStack_7c);
  if (*(int *)((int)this + 0x24) == 0x3fffffff) {
    return uVar1;
  }
  piVar3 = *(int **)(*(int *)(*(int *)((int)this + 0xc) + (*(uint *)((int)this + 0x24) >> 7) * 4) +
                     4 + (*(uint *)((int)this + 0x24) & 0x7f) * 8);
  if (piVar3 == (int *)0x0) {
    return uVar1 & 0xff;
  }
  puVar2 = (undefined4 *)(**(code **)(*piVar3 + 4))((void *)(piVar3), 0x24630ce);
  uVar10 = (undefined1)((uint)unaff_ESI >> 0x18);
  puVar6 = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    uStack_7c = CONCAT31(GHIDRA_PART(uint3, uStack_7c, 1),*(int *)((int)this + 0x7c) != 1);
    if (param_1 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1), 0xce9f6639);
      if (piVar3 != (int *)0x0) {
        FUN_00c12310(piVar3,(int *)0x3cc7eab);
        FUN_00c12190(piVar3,(int *)0x3cc7eb4);
        piVar9 = piVar3 + 0x30;
        FUN_00c44040((int)piVar9);
        pvVar4 = (void *)DoAllocateBuckets_e68c90(0x24,"Simulator/cAbductionBeamLocomotion",0);
        if (pvVar4 == (void *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = FUN_01030e80(pvVar4,puVar2,(char)unaff_ESI);
        }
        FUN_00c421b0(piVar9,piVar5);
        uStack_68 = DAT_016ded38;
        uStack_64 = DAT_016ded3c;
        uStack_60 = DAT_016ded40;
        uStack_1c = 0x40000000;
        uStack_5c = 0x3f800000;
        uStack_18 = 0x3f666666;
        uStack_7c = 0;
        puStack_78 = (undefined4 *)0x0;
        uStack_74 = 0;
        uStack_58 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_14 = 0x7f7fffff;
        uStack_10 = 0;
        uStack_c = 0;
        (**(code **)(*piVar9 + 0xdc))((void *)(piVar9), &uStack_7c);
        if ((unaff_ESI != 0) && (*(int *)(unaff_ESI + -4) != 0)) {
          FUN_00f47380(unaff_ESI);
        }
        puVar6 = (undefined4 *)(**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 1);
        goto LAB_0103258c;
      }
      iVar7 = (**(code **)(*param_1 + 8))((void *)(param_1), 0xaeb336b4);
      if (iVar7 == 0) {
        iVar7 = (**(code **)(*param_1 + 8))((void *)(param_1), 0x283d961);
        puVar6 = (undefined4 *)0x0;
        if (iVar7 == 0) goto LAB_0103265a;
        pvVar4 = (void *)DoAllocateBuckets_e68c90(0x24,"Simulator/cAbductionBeamLocomotion",0);
        if (pvVar4 == (void *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = FUN_01030e80(pvVar4,puVar2,(char)uStack_7c);
        }
        piVar9 = (int *)(iVar7 + 0x34);
      }
      else {
        piVar9 = (int *)(iVar7 + 0x34);
        *(undefined1 *)(iVar7 + 0x528) = 1;
        FUN_00c44040((int)piVar9);
        pvVar4 = (void *)DoAllocateBuckets_e68c90(0x24,"Simulator/cAbductionBeamLocomotion",0);
        if (pvVar4 == (void *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = FUN_01030e80(pvVar4,puVar2,(char)uStack_7c);
        }
      }
      FUN_00c421b0(piVar9,piVar3);
      iVar7 = *piVar9;
      uVar8 = FUN_00ac9850(&puStack_78);
      (**(code **)(iVar7 + 0xdc))(uVar8);
      puVar6 = puStack_78;
      if ((puStack_78 != (undefined4 *)0x0) && (puStack_78[-1] != 0)) {
        puVar6 = (undefined4 *)FUN_00f47380((int)puStack_78);
      }
    }
  LAB_0103265a: ;
    if ((char)uStack_7c != '\0') {
      piVar3 = (int *)EA_Audio_GetSystemAT();
      if (piVar3 != (int *)0x0) {
        uVar8 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
        uVar8 = FUN_00435ed0(0x66f9a5ae,uVar8);
        return CONCAT31((int3)((uint)uVar8 >> 8),uVar10);
      }
      uVar8 = FUN_00435ed0(0x66f9a5ae,0);
      return CONCAT31((int3)((uint)uVar8 >> 8),uVar10);
    }
  }
LAB_0103258c: ;
  return CONCAT31((int3)((uint)puVar6 >> 8),uVar10);
}
#undef uStack_7c
#undef puStack_78
#undef uStack_74
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef uStack_58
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
#undef DAT_016ded38
#undef DAT_016ded3c
#undef DAT_016ded40
#define DAT_016ded38 (*(undefined4 *)GIMG(0x16ded38))
#define DAT_016ded3c (*(float *)GIMG(0x16ded3c))
#define DAT_016ded40 (*(float *)GIMG(0x16ded40))

// FUN_010326d0 @ 0x010326d0 (SporeApp(V2).c:1940777)
undefined4 * FUN_010326d0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00abf320(param_1);
  *param_1 = &PTR_FUN_01499728;
  param_1[1] = &PTR_LAB_01499714;
  *(undefined1 *)(param_1 + 0x1d) = 1;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  puVar1 = param_1 + 0x21;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x22] = puVar1;
  *puVar1 = puVar1;
  param_1[0x23] = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  return param_1;
}
