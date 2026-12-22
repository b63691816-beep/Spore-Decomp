/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a34ee0 @ 0x00a34ee0 (SporeApp(V2).c:998734) [vcall_this]
void FUN_00a34ee0(void *this, undefined4 param_1, undefined4 param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  iVar3 = *(int *)((int)this + 0x78) - *(int *)((int)this + 0x74) >> 3;
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 0x74) + 4 + iVar4 * 8);
      iVar2 = *(int *)(*(int *)((int)this + 0x74) + iVar4 * 8);
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), param_1,param_2);
      fVar5 = (float10)(**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
      if (iVar2 == -0x3e5fc7ab) {
        *(bool *)((int)this + 0x89) = (float)fVar5 != 0.0;
      }
      else if (iVar2 == -0x73440b4) {
        if ((float)fVar5 == 0.0) {
          *(undefined1 *)((int)this + 0x88) = 0;
        }
        else {
          *(undefined1 *)((int)this + 0x88) = 1;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  return;
}

// FUN_00a35150 @ 0x00a35150 (SporeApp(V2).c:998862) [code_label, frame, vcall_this]
#undef DAT_0166e110
#undef DAT_0166e114
#undef DAT_0166e118
#define DAT_0166e110 (*(undefined4 *)GIMG(0x166e110))
#define DAT_0166e114 (*(undefined4 *)GIMG(0x166e114))
#define DAT_0166e118 (*(undefined4 *)GIMG(0x166e118))
void FUN_00a35150(int param_1)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_00a352b2();
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define iStack_a0 GHIDRA_FVAR(int, 0xa0)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define auStack_80 GHIDRA_FARR(undefined1, [28], 0x80)
#define afStack_64 GHIDRA_FARR(float, [3], 0x64)
#define auStack_58 GHIDRA_FARR(undefined1, [88], 0x58)
  
  iVar9 = 0;
  iVar6 = FUN_0067dd10();
  if (iVar6 != 0) {
    piVar7 = (int *)FUN_0067dd10();
    iVar6 = (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
    if (iVar6 != 0) {
      Memset32(afStack_64 + 1,0,8);
      piVar7 = (int *)EA_Audio_GetSystemAT();
      pfVar8 = (float *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7), 0);
      iVar6 = *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24) >> 2;
      fVar12 = (float)iVar6;
      if (iVar6 < 0) {
        fVar12 = fVar12 + 4.2949673e+09;
      }
      piVar7 = *(int **)(param_1 + 0x24);
      *(float *)(param_1 + 0x294) = fVar12 / *(float *)(param_1 + 0x290);
      piVar5 = *(int **)(param_1 + 0x28);
      if (piVar7 != piVar5) {
        do {
          iVar6 = *piVar7;
          fVar14 = pfVar8[2] - *(float *)(iVar6 + 0x10);
          fVar12 = *pfVar8 - *(float *)(iVar6 + 8);
          fVar13 = pfVar8[1] - *(float *)(iVar6 + 0xc);
          iVar10 = 0;
          iVar11 = 0;
          fVar12 = 1.0 / (fVar14 * fVar14 + fVar12 * fVar12 + fVar13 * fVar13);
          if (iVar9 < 1) {
LAB_00a352b2: ;
            *(float *)(auStack_80 + iVar10 * 4 + -4) = fVar12;
            afStack_64[iVar10 * 3] = *(float *)(iVar6 + 8);
            afStack_64[iVar10 * 3 + 1] = *(float *)(iVar6 + 0xc);
            *(undefined4 *)(auStack_58 + iVar10 * 0xc + -4) = *(undefined4 *)(iVar6 + 0x10);
            iVar9 = iVar9 + 1;
          }
          else {
            do {
              if (*(float *)(auStack_80 + iVar11 * 4 + -4) <= fVar12 &&
                  fVar12 != *(float *)(auStack_80 + iVar11 * 4 + -4)) {
                iVar1 = (iVar9 - iVar11) + -1;
                memmove(auStack_80 + iVar11 * 4 + -4,auStack_80 + iVar11 * 4,iVar1 * 4);
                memmove(afStack_64 + iVar11 * 3,auStack_58 + iVar11 * 0xc,iVar1 * 0xc);
                iVar9 = iVar9 + -1;
                break;
              }
              iVar11 = iVar11 + 1;
              iVar10 = iVar10 + 1;
            } while (iVar11 < iVar9);
            if (iVar10 < 8) goto LAB_00a352b2;
          }
          piVar7 = piVar7 + 1;
        } while (piVar7 != piVar5);
        if (iVar9 != 0) {
          iVar6 = 0;
          fStack_90 = DAT_0166e110;
          fStack_8c = DAT_0166e114;
          fStack_88 = DAT_0166e118;
          if (3 < iVar9) {
            iVar10 = (iVar9 - 4U >> 2) + 1;
            pfVar8 = afStack_64 + 2;
            iVar6 = iVar10 * 4;
            do {
              fVar12 = *pfVar8;
              pfVar2 = pfVar8 + 3;
              pfVar3 = pfVar8 + 6;
              fStack_90 = pfVar8[7] + pfVar8[4] + pfVar8[1] + pfVar8[-2] + fStack_90;
              fStack_8c = pfVar8[8] + pfVar8[5] + pfVar8[2] + pfVar8[-1] + fStack_8c;
              pfVar4 = pfVar8 + 9;
              pfVar8 = pfVar8 + 0xc;
              iVar10 = iVar10 + -1;
              fStack_88 = *pfVar4 + *pfVar3 + *pfVar2 + fVar12 + fStack_88;
            } while (iVar10 != 0);
          }
          if (iVar6 < iVar9) {
            pfVar8 = (float *)(auStack_58 + iVar6 * 0xc + -4);
            iVar6 = iVar9 - iVar6;
            do {
              fStack_90 = pfVar8[-2] + fStack_90;
              fStack_8c = pfVar8[-1] + fStack_8c;
              fVar12 = *pfVar8;
              pfVar8 = pfVar8 + 3;
              iVar6 = iVar6 + -1;
              fStack_88 = fVar12 + fStack_88;
            } while (iVar6 != 0);
          }
          fVar12 = 1.0 / (float)iVar9;
          fStack_90 = fVar12 * fStack_90;
          fStack_8c = fVar12 * fStack_8c;
          fStack_88 = fStack_88 * fVar12;
          FUN_00a350d0((void *)(iStack_a0 + 0x3c),&fStack_90,*(float *)(iStack_a0 + 0x68));
        }
      }
    }
  }
  return;
}
#undef iStack_a0
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef auStack_80
#undef afStack_64
#undef auStack_58
#undef DAT_0166e110
#undef DAT_0166e114
#undef DAT_0166e118
#define DAT_0166e110 (*(float *)GIMG(0x166e110))
#define DAT_0166e114 (*(float *)GIMG(0x166e114))
#define DAT_0166e118 (*(float *)GIMG(0x166e118))

// FUN_00a355e0 @ 0x00a355e0 (SporeApp(V2).c:999054)
void FUN_00a355e0(void *this, char *param_1)
{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00454cb0((void *)((int)this + 0x10),param_1,pcVar2);
  return;
}

// FUN_00a35d20 @ 0x00a35d20 (SporeApp(V2).c:999432) [ci_lift, vcall_this]
void FUN_00a35d20_ghidra(void *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  undefined4 uVar7;
  
  FUN_00a35150((int)param_1);
  if (((*(int *)((int)param_1 + 0x24) == *(int *)((int)param_1 + 0x28)) ||
      (*(char *)((int)param_1 + 0x88) == '\0')) ||
     (bVar5 = true, *(char *)((int)param_1 + 0x89) != '\0')) {
    bVar5 = false;
  }
  if ((*(int *)((int)param_1 + 0x5c) == 0) || (!bVar5)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if ((*(char *)((int)param_1 + 0x60) != '\0') && (!bVar4)) {
    FUN_00572020();
    uVar7 = *(undefined4 *)((int)param_1 + 100);
    piVar6 = (int *)EA_Audio_GetSystemAT();
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), uVar7);
    }
    *(undefined4 *)((int)param_1 + 100) = 0;
    *(undefined1 *)((int)param_1 + 0x60) = 0;
  }
  if (bVar5) {
    if (*(char *)((int)param_1 + 0x70) != '\0') {
      *(undefined4 *)((int)param_1 + 0x48) = *(undefined4 *)((int)param_1 + 0x3c);
      *(undefined4 *)((int)param_1 + 0x4c) = *(undefined4 *)((int)param_1 + 0x40);
      *(undefined4 *)((int)param_1 + 0x50) = *(undefined4 *)((int)param_1 + 0x44);
    }
    fVar1 = *(float *)((int)param_1 + 0x48);
    fVar2 = *(float *)((int)param_1 + 0x4c);
    fVar3 = *(float *)((int)param_1 + 0x50);
    FUN_00a35840(param_1,*(uint *)((int)param_1 + 0x28c),*(float *)((int)param_1 + 0x294));
    FUN_00a35840(param_1,*(uint *)((int)param_1 + 0x280),fVar1);
    FUN_00a35840(param_1,*(uint *)((int)param_1 + 0x284),fVar2);
    FUN_00a35840(param_1,*(uint *)((int)param_1 + 0x288),fVar3);
    if (*(char *)((int)param_1 + 0x60) != '\0') {
      FUN_009fbc50();
      return;
    }
    if (bVar4) {
      piVar6 = (int *)EA_Audio_GetSystemAT();
      if (piVar6 == (int *)0x0) {
        uVar7 = 0;
      }
      else {
        uVar7 = (**(code **)(*piVar6 + 0x24))((void *)(piVar6));
      }
      *(undefined4 *)((int)param_1 + 100) = uVar7;
      FUN_00571f80();
      *(undefined1 *)((int)param_1 + 0x60) = 1;
      return;
    }
  }
  else {
    FUN_00a35840(param_1,*(uint *)((int)param_1 + 0x28c),0.0);
  }
  return;
}

// FUN_00a35f70 @ 0x00a35f70 (SporeApp(V2).c:999542) [ci_lift, vcall_this]
undefined4 FUN_00a35f70_ghidra(void *param_1)
{
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uStack_4;
  
  piVar2 = (int *)GetServer();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x3a127dc,0xffffd8f1);
  }
  *(undefined1 *)((int)param_1 + 0x27c) = 0;
  if (*(char *)((int)param_1 + 0x60) != '\0') {
    FUN_00a35840(param_1,*(uint *)((int)param_1 + 0x28c),0.0);
    FUN_00a35840(param_1,*(uint *)((int)param_1 + 0x280),0.0);
    FUN_00a35840(param_1,*(uint *)((int)param_1 + 0x284),0.0);
    FUN_00a35840(param_1,*(uint *)((int)param_1 + 0x288),0.0);
    FUN_00572020();
    *(undefined1 *)((int)param_1 + 0x60) = 0;
  }
  piVar2 = (int *)((int)param_1 + 0x74);
  iVar5 = *(int *)((int)param_1 + 0x78) - *(int *)((int)param_1 + 0x74) >> 3;
  uStack_4 = 0;
  if (0 < iVar5) {
    do {
      piVar1 = *(int **)(*piVar2 + 4 + uStack_4 * 8);
      pvVar3 = (void *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
      if (pvVar3 == param_1) {
        (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
      }
      uStack_4 = uStack_4 + 1;
    } while (uStack_4 < iVar5);
  }
  puVar4 = FUN_00621f50(piVar2,(undefined4 *)*piVar2,*(undefined4 **)((int)param_1 + 0x78));
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}

// FUN_00a36070 @ 0x00a36070 (SporeApp(V2).c:999584) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00a36070_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01219647();
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  int *this_00;
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219647;
  pvStack_c = ExceptionList;
  iVar2 = *(int *)((int)this + 0x78) - *(int *)((int)this + 0x74) >> 3;
  iVar5 = 0;
  if (0 < iVar2) {
    piVar6 = *(int **)((int)this + 0x74);
    do {
      if ((undefined4 *)*piVar6 == param_1) {
        piVar1 = (int *)piVar6[1];
        ExceptionList = &pvStack_c;
        if (piVar1 != (int *)0x0) {
          ExceptionList = &pvStack_c;
          piVar3 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4e73a43a);
          if (piVar3 != (int *)0x0) {
            pvVar4 = (void *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
            if (pvVar4 == this) {
              (**(code **)(*piVar3 + 0x10))((void *)(piVar3), param_2);
              ExceptionList = local_10;
              return;
            }
          }
        }
        local_4 = 0;
        local_14 = FUN_00a366e0(0x6c);
        GHIDRA_PART(uchar, local_4, 0) = 1;
        if (local_14 == (undefined4 *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = FUN_00a36d60(local_14,this);
        }
        local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
        this_00 = (int *)0x0;
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
          this_00 = piVar3;
        }
        FUN_00a16a30(this_00,param_1);
        (**(code **)(*this_00 + 0x10))((void *)(this_00));
        (**(code **)(this_00[1] + 0x10))((void *)(this_00 + 1), piVar1);
        (**(code **)(this_00[1] + 0x10))((void *)(this_00 + 1), param_1);
        piVar1 = (int *)piVar6[1];
        if (this_00 != piVar1) {
          (**(code **)*this_00)((void *)(this_00));
          piVar6[1] = (int)this_00;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
        pvStack_c = (void *)0xffffffff;
        (**(code **)(*this_00 + 4))((void *)(this_00));
        ExceptionList = local_14;
        return;
      }
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 2;
    } while (iVar5 < iVar2);
  }
  ExceptionList = &pvStack_c;
  if (param_2 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)*param_2)((void *)(param_2));
  }
  local_4 = 2;
  local_14 = param_1;
  local_10 = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)*param_2)((void *)(param_2));
  }
  GHIDRA_PART(uchar, local_4, 0) = 3;
  FUN_00a35ef0((undefined4 *)((int)this + 0x74),&local_14);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  local_4 = 0xffffffff;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))((void *)(param_2));
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00a36250 @ 0x00a36250 (SporeApp(V2).c:999686) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00a36250_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01219682();
  int *piVar1;
  int *piVar2;
  char cVar3;
  int **ppiVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *this;
  uint unaff_EDI;
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define ppiStack_34 GHIDRA_FVAR(int **, 0x34)
#define pvStack_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define pvStack_18 GHIDRA_FVAR(void *, 0x18)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01219682;
  pvStack_c = ExceptionList;
  ppiStack_34 = &local_28;
  piStack_38 = &local_24;
  ExceptionList = &pvStack_c;
  local_20 = param_1;
  cVar3 = (**(code **)(**(int **)((int)param_1 + 0xc) + 0x48))((void *)(*(int *)((int)param_1 + 0xc)), 0x3da0a727);
  if (cVar3 == '\0') {
    ExceptionList = pvStack_18;
    return 0;
  }
  if (unaff_EDI == 0) {
    ExceptionList = pvStack_18;
    return 1;
  }
  do {
    if (unaff_EDI < 2) {
      ExceptionList = pvStack_18;
      return 0;
    }
    piVar1 = *ppiStack_34;
    piVar2 = ppiStack_34[1];
    piVar7 = (int *)0x0;
    if (piVar1 == (int *)0x0) {
      ExceptionList = pvStack_18;
      return 0;
    }
    if (piVar2 == (int *)0x0) {
      ExceptionList = pvStack_18;
      return 0;
    }
    ppiVar4 = ppiStack_34 + 2;
    uVar6 = 0;
    if (unaff_EDI != 2) {
      piVar7 = ppiStack_34[2];
      ppiVar4 = ppiStack_34 + 3;
      uVar6 = unaff_EDI - 3;
      if ((uVar6 != 0) && (*ppiVar4 == (int *)0x0)) {
        ppiVar4 = ppiStack_34 + 4;
        uVar6 = unaff_EDI - 4;
      }
    }
    unaff_EDI = uVar6;
    ppiStack_34 = ppiVar4;
    this = (int *)0x0;
    local_28 = (int *)0x0;
    uStack_10 = 0;
    if ((piVar7 != (int *)0x0) &&
       (cVar3 = (**(code **)(**(int **)((int)param_1 + 0xc) + 0x44))((void *)(*(int *)((int)param_1 + 0xc)), piVar7,&local_24,&local_20),
       cVar3 != '\0')) {
      puStack_1c = FUN_00a36f00(0x38c);
      GHIDRA_PART(uchar, uStack_10, 0) = 1;
      if (puStack_1c == (undefined4 *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = FUN_00a37160(puStack_1c,pvStack_2c);
      }
      uStack_10 = (uint)GHIDRA_PART(uint3, uStack_10, 1) << 8;
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
        this = piVar7;
        local_28 = piVar7;
      }
      FUN_00a171c0(this,(int)local_20,local_24 >> 1);
    }
    piStack_38 = (int *)0x0;
    uStack_10 = CONCAT31(GHIDRA_PART(uint3, uStack_10, 1),2);
    piVar5 = (int *)EA_Audio_GetSystemAT();
    piVar7 = piStack_38;
    if (piStack_38 != (int *)0x0) {
      piStack_38 = (int *)0x0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    cVar3 = (**(code **)(*piVar5 + 0x34))((void *)(piVar5), piVar2,&piStack_38);
    if (cVar3 != '\0') {
      if (this != (int *)0x0) {
        FUN_00a37080(this,piStack_38);
        (**(code **)(*this + 0x10))((void *)(this));
        piVar2 = piStack_38;
        if ((this != piStack_38) && ((**(code **)*this)((void *)(this)), piStack_38 = this, piVar2 != (int *)0x0))
        {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      FUN_00a36070(pvStack_2c,piVar1,piStack_38);
    }
    uStack_10 = uStack_10 & 0xffffff00;
    if (piStack_38 != (int *)0x0) {
      (**(code **)(*piStack_38 + 4))((void *)(piStack_38));
    }
    uStack_10 = 0xffffffff;
    if (this != (int *)0x0) {
      (**(code **)(*this + 4))((void *)(this));
    }
    param_1 = pvStack_2c;
  } while (unaff_EDI != 0);
  ExceptionList = pvStack_18;
  return 1;
}
#undef piStack_38
#undef ppiStack_34
#undef pvStack_2c
#undef local_28
#undef local_24
#undef local_20
#undef puStack_1c
#undef pvStack_18
#undef uStack_10
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00a36490 @ 0x00a36490 (SporeApp(V2).c:999815) [ci_lift, regvars, vcall_this]
undefined4 FUN_00a36490_ghidra(void *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined3 extraout_var;
  char *pcVar7;
  
  piVar4 = (int *)EA_Audio_GetSystemAT();
  piVar2 = *(int **)((int)param_1 + 0xc);
  puVar1 = (undefined4 *)((int)param_1 + 0xc);
  if (piVar2 != (int *)0x0) {
    *puVar1 = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  uVar5 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4), *(undefined4 *)((int)param_1 + 0x20),puVar1,0x21407ee);
  if ((char)uVar5 != '\0') {
    pcVar6 = (char *)(**(code **)(*(int *)*puVar1 + 0x40))((void *)(*puVar1), 0x2f8b3bf4);
    pcVar3 = pcVar6;
    if (pcVar6 != (char *)0x0) {
      do {
        pcVar7 = pcVar3;
        pcVar3 = pcVar7 + 1;
      } while (*pcVar7 != '\0');
      FUN_00454cb0((void *)((int)param_1 + 0x10),pcVar6,pcVar7);
    }
    (**(code **)(*(int *)*puVar1 + 0x30))((void *)(*puVar1), 0xe0f9a433,(int)param_1 + 0x58);
    (**(code **)(*(int *)*puVar1 + 0x30))((void *)(*puVar1), 0x2bd62d35,(int)param_1 + 0x68);
    (**(code **)(*(int *)*puVar1 + 0x30))((void *)(*puVar1), 0x2e65b70f,(int)param_1 + 0x6c);
    (**(code **)(*(int *)*puVar1 + 0x38))((void *)(*puVar1), 0x701ed91e,(int)param_1 + 0x5c);
    (**(code **)(*(int *)*puVar1 + 0x38))((void *)(*puVar1), 0x1e16cfe8,(int)param_1 + 0x38);
    FUN_00a36250(param_1);
    return CONCAT31(extraout_var,1);
  }
  return uVar5;
}

// FUN_00a36570 @ 0x00a36570 (SporeApp(V2).c:999858) [code_label, frame, regvars, vcall_this]
undefined4 FUN_00a36570(void *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  byte **ppbVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
#define local_1c GHIDRA_FVAR(byte *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = FUN_00a36490(param_1);
  if ((char)uVar2 == '\0') {
    ExceptionList = local_c;
    return uVar2;
  }
  ppbVar1 = (byte **)((int)param_1 + 0x10);
  FUN_0057cb10(&local_1c,ppbVar1);
  local_4 = 0;
  FUN_00455d60(&local_1c,&DAT_014530b8,&DAT_014530ba);
  uVar3 = EA_Hash_FNV1_String8(local_1c,0x811c9dc5,1);
  *(uint *)((int)param_1 + 0x280) = uVar3;
  FUN_0091ba20(&local_1c,(uint *)((local_18 - (int)local_1c) + -1),1,"y");
  uVar3 = EA_Hash_FNV1_String8(local_1c,0x811c9dc5,1);
  *(uint *)((int)param_1 + 0x284) = uVar3;
  FUN_0091ba20(&local_1c,(uint *)((local_18 - (int)local_1c) + -1),1,"z");
  uVar3 = EA_Hash_FNV1_String8(local_1c,0x811c9dc5,1);
  *(uint *)((int)param_1 + 0x288) = uVar3;
  if (ppbVar1 != &local_1c) {
    FUN_00454cb0(&local_1c,*ppbVar1,*(undefined1 **)((int)param_1 + 0x14));
  }
  FUN_00455d60(&local_1c,"_density","");
  uVar3 = EA_Hash_FNV1_String8(local_1c,0x811c9dc5,1);
  *(uint *)((int)param_1 + 0x28c) = uVar3;
  piVar4 = (int *)GetServer();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x20))((void *)(piVar4), param_1,0x3a127dc);
  }
  if ((1 < local_14 - (int)local_1c) && (local_1c != (byte *)0x0)) {
    local_1c = (byte *)FUN_00f47380((int)local_1c);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)local_1c >> 8),1);
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4
