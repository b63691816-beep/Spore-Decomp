/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d49270 @ 0x00d49270 (SporeApp(V2).c:1495839) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
uint FUN_00d49270(int param_1)
{
  void *this;
  char cVar1;
  int *piVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  
  piVar2 = (int *)FUN_00d1e610();
  if (piVar2 != (int *)0x0) {
    puVar3 = (undefined *)FUN_00b5b800();
    if (puVar3 == &DAT_01654c10) {
      this = *(void **)(DAT_016c7aa4 + 0x78);
      iVar4 = FUN_00b3d300();
      iVar4 = FUN_00b1fdb0(iVar4);
      piVar5 = FUN_00c0ee90(iVar4);
      cVar1 = FUN_00f1b360(this,(char *)piVar5);
      if (cVar1 != '\0') {
        return 1;
      }
    }
    iVar4 = (**(code **)(*piVar2 + 0xb0))((void *)(piVar2));
    if (param_1 < iVar4) {
      uVar6 = FUN_00d1f650(piVar2,param_1);
      return uVar6;
    }
    puVar3 = (undefined *)FUN_00b5b800();
    if ((puVar3 == &DAT_01654c02) && (param_1 - iVar4 < 6)) {
      uVar6 = FUN_00d1fb30(param_1 - iVar4);
      return uVar6;
    }
  }
  return 1;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00d49450 @ 0x00d49450 (SporeApp(V2).c:1495962) [ci_lift, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int * *)GIMG(0x169e3ec))
void FUN_00d49450_ghidra(void)
{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined *puVar7;
  int iVar8;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  
  iVar4 = DAT_0169e3ec;
  iVar2 = 0;
  do {
    *(undefined4 *)(iVar4 + iVar2 * 8) = 0xffffffff;
    *(undefined1 *)(iVar4 + 4 + iVar2 * 8) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x19);
  piVar3 = (int *)FUN_00d1e610();
  if (piVar3 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar3 + 0xb0))((void *)(piVar3));
    iVar2 = 0;
    if (0 < iVar4) {
      do {
        uVar5 = (**(code **)(*piVar3 + 0xb4))((void *)(piVar3), iVar2);
        bVar1 = FUN_00d48f20(uVar5);
        if (((bVar1) && (bVar1 = FUN_00d1fa20(uVar5), bVar1)) &&
           (iVar6 = EA_Audio_Eapd_trigger_new(uVar5), -1 < iVar6)) {
          *(int *)(DAT_0169e3ec + iVar6 * 8 + *(int *)(uVar5 + 0xc) * 0x28) = iVar2;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar4);
    }
    puVar7 = (undefined *)FUN_00b5b800();
    if (puVar7 == &DAT_01654c02) {
      iVar6 = 0;
      iVar2 = 0x34;
      do {
        puVar7 = FUN_00d1e660();
        uVar5 = *(uint *)(puVar7 + iVar2);
        bVar1 = FUN_00d48f20(uVar5);
        if (((bVar1) && (bVar1 = FUN_00d1fa20(uVar5), bVar1)) &&
           (iVar8 = EA_Audio_Eapd_trigger_new(uVar5), -1 < iVar8)) {
          *(int *)(DAT_0169e3ec + iVar8 * 8 + *(int *)(uVar5 + 0xc) * 0x28) = iVar4 + iVar6;
        }
        iVar2 = iVar2 + 4;
        iVar6 = iVar6 + 1;
      } while (iVar2 < 0x4c);
    }
    FUN_00b5b800();
    iVar4 = 0;
    if (0 < *(int *)(DAT_0169e3ec + 200)) {
      do {
        switch(iVar4) {
        case 0: ;
        case 1: ;
        case 2: ;
        case 4: ;
          FUN_00b5b800();
                    // WARNING: Could not recover jumptable at 0x00d48d6d. Too many branches
                    // WARNING: Treating indirect jump as call
          (**(code **)(&DAT_00d48f0c + iVar4 * 4))(unaff_ESI,unaff_EBX,unaff_EBP);
          return;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(DAT_0169e3ec + 200));
    }
    return;
  }
  return;
}
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int *)GIMG(0x169e3ec))

// FUN_00d49560 @ 0x00d49560 (SporeApp(V2).c:1496040)
float10 FUN_00d49560(int param_1)
{
  int iVar1;
  undefined *puVar2;
  float10 fVar3;
  
  iVar1 = FUN_00d1e610();
  if (iVar1 != 0) {
    if ((-1 < param_1) && (param_1 < *(int *)(iVar1 + 0xc2c) - *(int *)(iVar1 + 0xc28) >> 4)) {
      return (float10)*(float *)(param_1 * 0x10 + 4 + *(int *)(iVar1 + 0xc28));
    }
    puVar2 = (undefined *)FUN_00b5b800();
    if (puVar2 == &DAT_01654c02) {
      fVar3 = FUN_00d200a0(param_1);
      return fVar3;
    }
  }
  return (float10)0;
}

// FUN_00d49920 @ 0x00d49920 (SporeApp(V2).c:1496250)
undefined4 FUN_00d49920(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00b1fdb0(iVar1);
  if (iVar1 != 0) {
    uVar2 = FUN_00d495b0(param_1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return 0;
}

// FUN_00d49950 @ 0x00d49950 (SporeApp(V2).c:1496267) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00d49950_ghidra(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffd8;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  void *this;
  undefined4 uVar4;
  float *pfVar5;
  int **ppiVar6;
  int iVar7;
  uint uVar8;
  float10 fVar9;
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
  float fVar10;
  float fVar11;
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define apiStack_10 GHIDRA_FARR(int *, [4], 0x10)
  
  local_14 = cSPUILayout_FindWindowByID(param_1,0x6283c92,'\x01');
  piVar2 = (int *)(**(code **)(*local_14 + 0xa8))((void *)(local_14));
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
  }
  piVar3 = (int *)(**(code **)(*param_2 + 0xa8))((void *)(param_2));
  if (piVar3 == (int *)0x0) {
    iStack_18 = 0;
  }
  else {
    iStack_18 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  }
  if ((piVar2 != (int *)0x0) && (iStack_18 != 0)) {
    iVar7 = *(int *)(iStack_18 + 0xc);
    piVar3 = (int *)(iStack_18 + 0xc);
    piVar1 = piVar2 + 3;
    piStack_2c = (int *)0xd499e7;
    piStack_2c = (int *)(**(code **)(piVar2[3] + 0x18))((void *)(piVar2 + 3));
    (**(code **)(iVar7 + 0x1c))();
    iVar7 = *piVar3;
    this = (void *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    (**(code **)(iVar7 + 0x24))();
    iVar7 = *piVar3;
    uVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2), &iStack_18);
    (**(code **)(iVar7 + 0x2c))(uVar4);
    iVar7 = *piVar3;
    uVar4 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1));
    (**(code **)(iVar7 + 0x34))(uVar4);
    iVar7 = *piVar3;
    fVar9 = (float10)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    (**(code **)(iVar7 + 0x3c))((float)fVar9);
    pfVar5 = (float *)(**(code **)(*apiStack_10[0] + 0x38))();
    fVar10 = *pfVar5;
    fVar11 = pfVar5[2];
    pfVar5 = (float *)(**(code **)(*piStack_2c + 0x38))((void *)(piStack_2c));
    apiStack_10[0] = (int *)ghidra_f2p((pfVar5[2] - *pfVar5));
    piStack_2c = (int *)0x3f800000;
    ppiVar6 = apiStack_10;
    if (pfVar5[2] - *pfVar5 <= 1.0) {
      ppiVar6 = &piStack_2c;
    }
    piStack_2c = (int *)ghidra_f2p(((fVar11 - fVar10) / ghidra_p2f((void *)(*ppiVar6))));
    uVar8 = 0;
    do {
      apiStack_10[0] = (int *)(*piVar3 + 0x14);
      uVar4 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), uVar8);
      (*(code *)*local_14)(uVar8,uVar4);
      iVar7 = FUN_00830c80(piVar2,uVar8);
      FUN_00831170(this,uVar8,iVar7);
      FUN_00830d30(piVar2,(int *)&stack0xffffffd8,uVar8);
      FUN_008312f0(this,uVar8,(int *)&stack0xffffffd8);
      iVar7 = FUN_00830d10(piVar2,uVar8);
      FUN_008311f0(this,uVar8,iVar7);
      uVar8 = uVar8 + 1;
    } while (uVar8 < 8);
  }
  return;
}
#undef piStack_2c
#undef iStack_18
#undef local_14
#undef apiStack_10

// FUN_00d49ee0 @ 0x00d49ee0 (SporeApp(V2).c:1496483) [vcall_this]
undefined4 FUN_00d49ee0(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  wchar_t *pwVar4;
  
  piVar1 = (int *)FUN_0067de40();
  pwVar4 = L"fr-fr";
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1));
  uVar3 = IsTracing(puVar2,(int *)pwVar4);
  if (((char)uVar3 != '\0') && (*(int *)(param_1 + 0x38) == 0x5a)) {
    return 0x57;
  }
  return *(undefined4 *)(param_1 + 0x38);
}

// FUN_00d49f20 @ 0x00d49f20 (SporeApp(V2).c:1496503) [vcall_this]
int FUN_00d49f20(int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  wchar_t *pwVar5;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (1 < iVar1) {
    if (iVar1 < 4) {
      piVar2 = (int *)FUN_0067de40();
      pwVar5 = L"fr-fr";
      puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2));
      uVar4 = IsTracing(puVar3,(int *)pwVar5);
      if (((char)uVar4 != '\0') && (*(int *)(param_1 + 0x38) == 0x5a)) {
        return 0x57;
      }
      return *(int *)(param_1 + 0x38);
    }
    if (iVar1 == 4) {
      return param_2 + 0x70;
    }
  }
  return param_2 + 0x31;
}

// FUN_00d49f80 @ 0x00d49f80 (SporeApp(V2).c:1496533) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00d49f80_ghidra(void *param_1, undefined4 param_2, int *param_3)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffa8;
  undefined4 stack0xffffffb0;
  undefined4 stack0xffffffb4;
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  float *pfVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  float fVar13;
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define afStack_20 GHIDRA_FARR(float, [3], 0x20)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_3 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*param_3 + 0xc))((void *)(param_3), 0x8ed27e7a);
  }
  uVar7 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
  piVar6 = (int *)(**(code **)(*param_3 + 0xa8))((void *)(param_3));
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x53eb526);
  }
  pfVar8 = (float *)(**(code **)(*param_3 + 0x38))((void *)(param_3));
  afStack_20[2] = pfVar8[2] - *pfVar8;
  fStack_14 = pfVar8[3] - pfVar8[1];
  afStack_20[0] = 0.0;
  afStack_20[1] = 0.0;
  fVar9 = (float)(**(code **)(*param_3 + 0x30))((void *)(param_3));
  fStack_8 = (float)(**(code **)(*param_3 + 0xa4))((void *)(param_3));
  uStack_10 = 1;
  uStack_c = 0;
  fStack_4 = fVar9;
  (**(code **)(*piVar6 + 0x10))((void *)(piVar6), param_1,afStack_20,&uStack_10);
  fVar9 = DAT_015835d0;
  if ((uVar7 >> 2 & 1) == 0) {
    fVar9 = DAT_015835d0 - DAT_0169e434 * fStack_4;
  }
  fStack_34 = (fStack_24 - fStack_2c) * 0.5;
  fStack_30 = (afStack_20[0] - fStack_28) * 0.5;
  fStack_4 = fVar9;
  iVar10 = (**(code **)(piVar6[3] + 0x10))((void *)(piVar6 + 3), 7);
  if ((iVar10 != 0) || (iVar10 = (**(code **)(piVar6[3] + 0x10))((void *)(piVar6 + 3), 0), iVar10 != 0)) {
    iVar4 = *(int *)(iVar10 + 0x1c);
    iVar5 = *(int *)(iVar10 + 0x20);
    pfVar8 = (float *)FUN_00830c90(piVar6,(int *)&fStack_40,7);
    fVar9 = *pfVar8;
    fVar1 = pfVar8[1];
    pfVar8 = (float *)FUN_00830cc0(piVar6,(int *)&stack0xffffffa8,7);
    fStack_40 = *pfVar8;
    fStack_3c = pfVar8[1];
    iVar11 = FUN_00830c80(piVar6,7);
    pfVar8 = (float *)&stack0xffffffb0;
    if ((float)iVar4 <= 1.0) {
      pfVar8 = (float *)&stack0xffffffa8;
    }
    fVar13 = fStack_28 - fStack_30;
    fVar2 = *pfVar8;
    pfVar8 = (float *)&stack0xffffffb4;
    if ((float)iVar5 <= 1.0) {
      pfVar8 = (float *)&stack0xffffffa8;
    }
    fVar3 = *pfVar8;
    piVar12 = (int *)FUN_0095bc10(param_1,0);
    FUN_00805bb0(piVar12,fStack_40 + fStack_38,fStack_3c + fStack_34,
                 (float)iVar4 * (fVar13 / fVar2) * fVar9,
                 (float)iVar5 * ((fStack_24 - fStack_2c) / fVar3) * fVar1,iVar11,iVar11,fStack_4,
                 fStack_8,iVar10,0.05);
    FUN_0095bb20((int)param_1);
  }
  iVar10 = FUN_00830cf0(piVar6,0);
  if (iVar10 != 0) {
    iVar4 = *(int *)(iVar10 + 0x1c);
    iVar5 = *(int *)(iVar10 + 0x20);
    pfVar8 = (float *)FUN_00830d30(piVar6,(int *)&stack0xffffffa8,7);
    fVar9 = *pfVar8;
    fVar1 = pfVar8[1];
    pfVar8 = (float *)FUN_00830d60(piVar6,(int *)&stack0xffffffa8,7);
    fStack_40 = *pfVar8;
    fStack_3c = pfVar8[1];
    iVar11 = FUN_00830d10(piVar6,7);
    piVar6 = (int *)FUN_0095bc10(param_1,0);
    FUN_00805bb0(piVar6,fStack_40 + fStack_38,fStack_3c + fStack_34,(float)iVar4 * fVar9,
                 (float)iVar5 * fVar1,iVar11,iVar11,fStack_4,fStack_8,iVar10,0.05);
    FUN_0095bb20((int)param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef afStack_20
#undef fStack_14
#undef uStack_10
#undef uStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d4a370 @ 0x00d4a370 (SporeApp(V2).c:1496646) [vcall_this]
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int * *)GIMG(0x169e3ec))
int FUN_00d4a370(int param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  wchar_t *pwVar11;
  uint local_c;
  int local_8;
  
  if (DAT_0169e3ec == 0) {
    return -1;
  }
  local_c = 0;
  if (0 < *(int *)(DAT_0169e3ec + 200)) {
    local_8 = 0;
    iVar8 = DAT_0169e3ec;
    do {
      if (((param_1 != 1) != local_c) && (0 < *(int *)(iVar8 + 0xcc))) {
        iVar9 = local_8;
        iVar10 = 0x31;
        do {
          iVar1 = *(int *)(iVar9 + iVar8);
          if ((iVar1 != -1) && (iVar2 = FUN_00d1e830(iVar1), iVar8 = DAT_0169e3ec, iVar2 != 0)) {
            iVar8 = *(int *)(iVar2 + 0xc);
            iVar6 = iVar10;
            if (1 < iVar8) {
              if (iVar8 < 4) {
                piVar3 = (int *)FUN_0067de40();
                pwVar11 = L"fr-fr";
                puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x14))((void *)(piVar3));
                uVar5 = IsTracing(puVar4,(int *)pwVar11);
                if (((char)uVar5 == '\0') || (iVar6 = 0x57, *(int *)(iVar2 + 0x38) != 0x5a)) {
                  iVar6 = *(int *)(iVar2 + 0x38);
                }
              }
              else if (iVar8 == 4) {
                iVar6 = iVar10 + 0x3f;
              }
            }
            iVar8 = DAT_0169e3ec;
            if ((param_2 == iVar6) &&
               ((param_3 == '\0' || (uVar7 = FUN_00d49270(iVar1), iVar8 = DAT_0169e3ec, uVar7 == 0))
               )) {
              return iVar1;
            }
          }
          iVar1 = iVar10 + -0x30;
          iVar9 = iVar9 + 8;
          iVar10 = iVar10 + 1;
        } while (iVar1 < *(int *)(iVar8 + 0xcc));
      }
      local_c = local_c + 1;
      local_8 = local_8 + 0x28;
    } while ((int)local_c < *(int *)(iVar8 + 200));
  }
  return -1;
}
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int *)GIMG(0x169e3ec))

// WithinTimeOfDayRange @ 0x00d4ac40 (SporeApp(V2).c:1496982)
undefined4 WithinTimeOfDayRange(double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  
  fVar1 = param_2 * 3600.0;
  fVar2 = param_3 * 3600.0;
  if (fVar2 < fVar1) {
    if (param_1 < fVar1) {
      param_1 = param_1 + fVar1;
    }
    fVar2 = fVar1 + fVar2;
  }
  if ((fVar1 <= param_1) && (param_1 <= fVar2)) {
    return 1;
  }
  return 0;
}

// FUN_00d4ac90 @ 0x00d4ac90 (SporeApp(V2).c:1497004) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00d4ac90_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&uStack_a18,1,0);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x15836c8)),0x1a80d26);
  FUN_00693e10(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00d4af70 @ 0x00d4af70 (SporeApp(V2).c:1497021)
void FUN_00d4af70(void *this, uint param_1)
{
  if (param_1 < 4) {
    *(uint *)((int)this + 0x44) = param_1;
  }
  return;
}

// FUN_00d4b2f0 @ 0x00d4b2f0 (SporeApp(V2).c:1497198) [vcall_this]
undefined4 FUN_00d4b2f0(void *this, int *param_1)
{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
    if (((cVar1 == '\0') && (*(char *)((int)param_1 + 0x135) != '\0')) &&
       (*(char *)((int)param_1 + 0xb5e) == '\0')) {
      bVar2 = FUN_00c0b770((int)param_1);
      if (bVar2) {
        iVar3 = FUN_00b3d300();
        iVar3 = FUN_00b1fdb0(iVar3);
        iVar3 = FUN_00c0bbd0(iVar3);
        iVar4 = FUN_00c0bbd0((int)param_1);
        if (iVar4 == iVar3) {
          cVar1 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
          if ((cVar1 == '\0') && (param_1 != *(int **)((int)this + 0x14))) {
            uVar5 = FUN_00bca0c0((void *)param_1[0x2d2],3,1,0,0);
            if (uVar5 == 0xffffffff) {
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}

// FUN_00d4b3c0 @ 0x00d4b3c0 (SporeApp(V2).c:1497234) [vcall_this]
void FUN_00d4b3c0(int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)PropertyManager();
  piVar1 = (int *)param_1[0x10];
  if (piVar1 != (int *)0x0) {
    param_1[0x10] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1[0xd],param_1[0xf],param_1 + 0x10);
  (**(code **)(*param_1 + 0x28))((void *)(param_1), 1);
  return;
}

// FUN_00d4b450 @ 0x00d4b450 (SporeApp(V2).c:1497253)
void FUN_00d4b450(void *this, undefined4 *param_1, uint *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar2 = *(undefined4 **)((int)this + 0xc);
  puVar4 = (undefined4 *)((int)this + 4);
  puVar5 = puVar4;
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = puVar2;
    do {
      if (*param_2 < (uint)puVar3[4]) {
        puVar1 = (undefined4 *)puVar3[1];
        puVar5 = puVar3;
      }
      else {
        puVar1 = (undefined4 *)*puVar3;
      }
      puVar3 = puVar1;
    } while (puVar1 != (undefined4 *)0x0);
  }
  if (puVar2 != (undefined4 *)0x0) {
    do {
      if ((uint)puVar2[4] < *param_2) {
        puVar3 = (undefined4 *)*puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x0);
  }
  *param_1 = puVar4;
  param_1[1] = puVar5;
  return;
}

// FUN_00d4b4f0 @ 0x00d4b4f0 (SporeApp(V2).c:1497317) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00d4b4f0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if ((uint *)(piVar2 + 4) != (uint *)0x0) {
    piVar2[4] = *param_3;
    puVar1 = (undefined4 *)param_3[1];
    piVar2[5] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d4bbd0 @ 0x00d4bbd0 (SporeApp(V2).c:1497578) [vcall_this]
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(float *)GIMG(0x169e440))
#define DAT_0169e444 (*(float *)GIMG(0x169e444))
#define DAT_0169e448 (*(float *)GIMG(0x169e448))
undefined4 * FUN_00d4bbd0(undefined4 *param_1)
{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c01) {
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00b1fdb0(iVar2);
    piVar4 = (int *)(iVar2 + 0xc0);
  }
  else {
    if (puVar1 != &DAT_01654c02) {
      *param_1 = DAT_0169e440;
      param_1[1] = DAT_0169e444;
      param_1[2] = DAT_0169e448;
      return param_1;
    }
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00bfc5f0(iVar2);
    piVar4 = (int *)(iVar2 + 0x120);
  }
  puVar3 = (undefined4 *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
  *param_1 = *puVar3;
  param_1[1] = puVar3[1];
  param_1[2] = puVar3[2];
  return param_1;
}
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(undefined4 *)GIMG(0x169e440))
#define DAT_0169e444 (*(undefined4 *)GIMG(0x169e444))
#define DAT_0169e448 (*(undefined4 *)GIMG(0x169e448))

// FUN_00d4bdc0 @ 0x00d4bdc0 (SporeApp(V2).c:1497673)
void FUN_00d4bdc0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *param_1 = &PTR_FUN_0147b190;
  param_1[1] = &PTR_LAB_0147b270;
  return;
}

// FUN_00d4bf00 @ 0x00d4bf00 (SporeApp(V2).c:1497702)
void FUN_00d4bf00(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *param_1 = &PTR_FUN_0147b200;
  param_1[1] = &PTR_LAB_0147b270;
  return;
}

// FUN_00d4c060 @ 0x00d4c060 (SporeApp(V2).c:1497731)
void FUN_00d4c060(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *param_1 = &PTR_FUN_0147b280;
  param_1[1] = &PTR_LAB_0147b270;
  return;
}

// FUN_00d4c320 @ 0x00d4c320 (SporeApp(V2).c:1497816)
void FUN_00d4c320(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *param_1 = &PTR_FUN_0147b2f0;
  param_1[1] = &PTR_LAB_0147b270;
  return;
}

// FUN_00d4c490 @ 0x00d4c490 (SporeApp(V2).c:1497845)
void FUN_00d4c490(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *param_1 = &PTR_FUN_0147b358;
  param_1[1] = &PTR_LAB_0147b270;
  return;
}

// FUN_00d4c7d0 @ 0x00d4c7d0 (SporeApp(V2).c:1497968)
void FUN_00d4c7d0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *param_1 = &PTR_FUN_0147b3c8;
  param_1[1] = &PTR_LAB_0147b270;
  return;
}

// FUN_00d4c920 @ 0x00d4c920 (SporeApp(V2).c:1497997)
void FUN_00d4c920(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *param_1 = &PTR_FUN_0147b440;
  param_1[1] = &PTR_LAB_0147b270;
  return;
}

// FUN_00d4ca70 @ 0x00d4ca70 (SporeApp(V2).c:1498026) [vcall_this]
undefined4 * FUN_00d4ca70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0147b088;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0147b270;
  FUN_00d4b4b0((uint *)((int)this + 0x5c));
  if (*(int *)((int)this + 0x44) != 0) {
    FUN_00f47380(*(int *)((int)this + 0x44));
  }
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x40) + 4))((void *)(*(int *)((int)this + 0x40)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d4cce0 @ 0x00d4cce0 (SporeApp(V2).c:1498151) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d4cce0_ghidra(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  piVar5 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)(iVar1 - iVar2 >> 3);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093aa70(piVar4,(uint *)&param_2,1,0);
  puVar3 = (undefined4 *)piVar5[1];
  for (puVar7 = (undefined4 *)*piVar5; puVar7 != puVar3; puVar7 = puVar7 + 2) {
    piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = (int *)*puVar7;
    piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    FUN_0093aa70(piVar5,(uint *)&param_2,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    uVar6 = 0;
    if ((int *)puVar7[1] != (int *)0x0) {
      uVar6 = (**(code **)(*(int *)puVar7[1] + 0xc))(0x179c807);
    }
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), uVar6);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x00d4cd90. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00d4cda0 @ 0x00d4cda0 (SporeApp(V2).c:1498191) [vcall_this]
void FUN_00d4cda0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 2;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-2];
      puVar4 = (undefined4 *)puVar1[-1];
      puVar1[1] = puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        (**(code **)*puVar4)((void *)(puVar4));
      }
    }
    FUN_00621d50((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -2),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    piVar2 = (int *)param_2[1];
    piVar3 = (int *)param_1[1];
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      param_1[1] = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 3;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00d4ce79;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 8,"Simulator",0);
LAB_00d4ce79: ;
  puVar1 = *(undefined4 **)this;
  puVar4 = FUN_00621cc0(puVar1,param_1,local_8);
  FUN_00621d10((int)puVar1,(int)param_1,(int)local_8);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar1 = (undefined4 *)param_2[1];
    puVar4[1] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar5 = FUN_00621cc0(param_1,puVar1,puVar4 + 2);
  FUN_00621d10((int)param_1,(int)puVar1,(int)(puVar4 + 2));
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 4) = puVar5;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 2;
  return;
}

// FUN_00d4d5c0 @ 0x00d4d5c0 (SporeApp(V2).c:1498399) [ci_lift, code_label, frame, vcall_unknown_this]
void FUN_00d4d5c0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00d4d678();
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00d4b450((void *)((int)this + 0x50),&local_8,(uint *)&param_1);
  param_1 = local_8;
  if (local_8 != local_4) {
    do {
      piVar1 = (int *)param_1[5];
      if ((char)piVar1[3] != '\0') {
        pcVar2 = *(code **)(*piVar1 + 0x34);
        *(undefined1 *)(piVar1 + 3) = 0;
        (*pcVar2)();
        uVar3 = piVar1[5];
        piVar6 = *(int **)((int)this + 0x5c);
        piVar1 = (int *)((int)this + 0x54);
        while (piVar4 = piVar6, piVar5 = *(int **)((int)this + 0x5c),
              piVar6 = (int *)((int)this + 0x54), piVar4 != (int *)0x0) {
          if (uVar3 < (uint)piVar4[4]) {
            piVar6 = (int *)piVar4[1];
            piVar1 = piVar4;
          }
          else {
            piVar6 = (int *)*piVar4;
          }
        }
        while (piVar4 = piVar5, piVar4 != (int *)0x0) {
          if ((uint)piVar4[4] < uVar3) {
            piVar5 = (int *)*piVar4;
          }
          else {
            piVar5 = (int *)piVar4[1];
            piVar6 = piVar4;
          }
        }
        for (; piVar6 != piVar1; piVar6 = eastl_RBTreeIncrement(piVar6)) {
          iVar7 = piVar6[5];
          if (*(char *)(iVar7 + 0xc) != '\0') goto LAB_00d4d678;
        }
        iVar7 = 0;
LAB_00d4d678: ;
        if (iVar7 == 0) {
          *(uint *)((int)this + 0x6c) =
               *(uint *)((int)this + 0x6c) & ~*(uint *)(&DAT_0147aeec + uVar3 * 4);
        }
        else {
          *(uint *)((int)this + 0x6c) =
               *(uint *)((int)this + 0x6c) | *(uint *)(&DAT_0147aeec + uVar3 * 4);
        }
      }
      param_1 = eastl_RBTreeIncrement(param_1);
    } while (param_1 != local_4);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00d4d7f0 @ 0x00d4d7f0 (SporeApp(V2).c:1498549) [frame, vcall_this]
void FUN_00d4d7f0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar2 = param_2;
  piVar1 = param_1;
  FUN_00d0c930((undefined4 *)param_2[3]);
  piVar4 = piVar2 + 1;
  *piVar4 = (int)piVar4;
  piVar2[2] = (int)piVar4;
  piVar2[3] = 0;
  *(undefined1 *)(piVar2 + 4) = 0;
  piVar2[5] = 0;
  local_14 = 0;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093a780(piVar4,&local_14,1,0);
  uStack_10 = 0;
  if (local_14 != 0) {
    do {
      param_2 = (int *)0x0;
      piVar4 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
      FUN_0093a780(piVar4,&uStack_c,1,0);
      (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
      piVar4 = param_2;
      if (param_2 != (int *)0x0) {
        param_2 = (int *)0x0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0x558fe09,&param_2,0);
      (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
      uVar3 = uStack_c;
      uStack_8 = uStack_c;
      piStack_4 = param_2;
      if (param_2 != (int *)0x0) {
        (**(code **)*param_2)((void *)(param_2));
      }
      piVar4 = piVar2 + 1;
      piVar5 = (int *)piVar2[3];
      if ((int *)piVar2[3] == (int *)0x0) {
LAB_00d4d906: ;
        param_1 = (int *)0x0;
      }
      else {
        do {
          piVar4 = piVar5;
          if (uVar3 < (uint)piVar4[4]) {
            piVar5 = (int *)piVar4[1];
          }
          else {
            piVar5 = (int *)*piVar4;
          }
        } while (piVar5 != (int *)0x0);
        if ((piVar4 == piVar2 + 1) || (param_1 = (int *)&DAT_00000001, uVar3 < (uint)piVar4[4]))
        goto LAB_00d4d906;
      }
      piVar5 = (int *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
      if ((uint *)(piVar5 + 4) != (uint *)0x0) {
        piVar5[4] = uStack_8;
        piVar5[5] = (int)piStack_4;
        if (piStack_4 != (int *)0x0) {
          (**(code **)*piStack_4)((void *)(piStack_4));
        }
      }
      eastl_RBTreeInsert(piVar5,piVar4,piVar2 + 1,(int)param_1);
      piVar2[5] = piVar2[5] + 1;
      if (piStack_4 != (int *)0x0) {
        (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
      }
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))((void *)(param_2));
      }
      uStack_10 = uStack_10 + 1;
    } while (uStack_10 < local_14);
  }
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  return;
}
#undef local_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef piStack_4

// FUN_00d4d9b0 @ 0x00d4d9b0 (SporeApp(V2).c:1498641) [vcall_this]
int FUN_00d4d9b0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar3 = (int)param_1 - *(int *)this >> 3;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar2 = (undefined4 *)param_2[1];
      puVar1[1] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
        return *(int *)this + iVar3 * 8;
      }
    }
  }
  else {
    FUN_00d4cda0(this,param_1,param_2);
  }
  return *(int *)this + iVar3 * 8;
}

// FUN_00d4dae0 @ 0x00d4dae0 (SporeApp(V2).c:1498709) [vcall_this]
void FUN_00d4dae0(int param_1)
{
  int *piVar1;
  int iVar2;
  void *this;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0x40);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00530c80((void *)(param_1 + 0x44),*(undefined4 **)(param_1 + 0x44),
               *(undefined4 **)(param_1 + 0x48));
  this = (void *)FUN_00b3d300();
  iVar2 = *(int *)(param_1 + 0x60);
  for (iVar3 = *(int *)(param_1 + 0x5c); iVar3 != iVar2; iVar3 = iVar3 + 8) {
    FUN_00b225d0(this,*(int **)(iVar3 + 4));
  }
  FUN_00621f50((undefined4 *)(param_1 + 0x5c),*(undefined4 **)(param_1 + 0x5c),
               *(undefined4 **)(param_1 + 0x60));
  return;
}

// FUN_00d4e8e0 @ 0x00d4e8e0 (SporeApp(V2).c:1499127) [vcall_this]
undefined4 FUN_00d4e8e0(void *this, uint *param_1)
{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar3 = (uint *)FUN_00d01260(*(int *)this,(int)puVar1,param_1);
  if (((puVar3 == puVar1) || (*param_1 < *puVar3)) || (puVar3 == puVar3 + 2)) {
    puVar3 = puVar1;
  }
  if (puVar3 != puVar1) {
    if (puVar3 + 2 < puVar1) {
      CopyAmbRefPairs(puVar3 + 2,puVar1,puVar3);
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + -8;
    piVar2 = *(int **)(*(int *)((int)this + 4) + 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    return 1;
  }
  return 0;
}

// FUN_00d4eb10 @ 0x00d4eb10 (SporeApp(V2).c:1499260)
undefined4 * FUN_00d4eb10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d4dfd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d4eb30 @ 0x00d4eb30 (SporeApp(V2).c:1499272) [frame, vcall_this]
uint * FUN_00d4eb30(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar3 = *(uint **)this;
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00d01260((int)puVar3,(int)puVar1,param_1);
  if ((puVar2 != puVar1) && (*puVar2 <= *param_1)) {
    return puVar2 + 1;
  }
  local_8 = *param_1;
  local_4 = (int *)0x0;
  puVar4 = puVar2;
  puVar5 = puVar1;
  if ((puVar2 != puVar1) && (local_8 < *puVar2)) {
    puVar4 = puVar3;
    puVar5 = puVar2;
  }
  puVar3 = (uint *)FUN_00d01260((int)puVar4,(int)puVar5,&local_8);
  if ((puVar3 == puVar1) || (local_8 < *puVar3)) {
    puVar3 = (uint *)FUN_00d4d9b0(this,puVar3,&local_8);
  }
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))((void *)(local_4));
  }
  return puVar3 + 1;
}
#undef local_8
#undef local_4

// FUN_00d4ebe0 @ 0x00d4ebe0 (SporeApp(V2).c:1499309) [frame, vcall_this]
void FUN_00d4ebe0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define puStack_14 GHIDRA_FVAR(uint *, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  piVar8 = param_2;
  FUN_00621f50(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  piVar3 = param_1;
  local_20 = 0;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093a780(piVar5,&local_20,1,0);
  uStack_1c = 0;
  if (local_20 != 0) {
    do {
      param_1 = (int *)0x0;
      piVar5 = (int *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3));
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_0093a780(piVar5,&uStack_18,1,0);
      (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
      piVar5 = param_1;
      if (param_1 != (int *)0x0) {
        param_1 = (int *)0x0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x17f243b,&param_1,0);
      (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
      uVar4 = uStack_18;
      uStack_10 = uStack_18;
      piStack_c = param_1;
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      puStack_14 = (uint *)*piVar8;
      puVar1 = (uint *)piVar8[1];
      puVar7 = puStack_14;
      iVar6 = (int)puVar1 - (int)puStack_14 >> 3;
      while (iVar2 = iVar6, 0 < iVar2) {
        iVar6 = iVar2 >> 1;
        if (puVar7[iVar6 * 2] < uVar4) {
          puVar7 = puVar7 + iVar6 * 2 + 2;
          iVar6 = iVar2 + (-1 - iVar6);
        }
      }
      if ((puVar7 == puVar1) || (uVar4 < *puVar7)) {
        iVar6 = (int)puVar7 - (int)puStack_14;
        if ((puVar7 == puVar1) && (puVar1 != (uint *)param_2[2])) {
          param_2[1] = (int)(puVar1 + 2);
          if (puVar1 != (uint *)0x0) {
            *puVar1 = uStack_10;
            puVar1[1] = (uint)piStack_c;
            if (piStack_c != (int *)0x0) {
              (**(code **)*piStack_c)((void *)(piStack_c));
            }
          }
        }
        else {
          FUN_00d4cda0(param_2,puVar7,&uStack_10);
        }
        puVar7 = (uint *)(*param_2 + (iVar6 >> 3) * 8);
        cStack_4 = '\x01';
      }
      else {
        cStack_4 = '\0';
      }
      if (piStack_c != (int *)0x0) {
        (**(code **)(*piStack_c + 4))((void *)(piStack_c));
      }
      piVar8 = param_1;
      if ((cStack_4 == '\0') && (piVar5 = (int *)puVar7[1], param_1 != piVar5)) {
        if (param_1 != (int *)0x0) {
          (**(code **)*param_1)((void *)(param_1));
        }
        puVar7[1] = (uint)piVar8;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      uStack_1c = uStack_1c + 1;
      piVar8 = param_2;
    } while (uStack_1c < local_20);
  }
  (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
  return;
}
#undef local_20
#undef uStack_1c
#undef uStack_18
#undef puStack_14
#undef uStack_10
#undef piStack_c
#undef cStack_4

// FUN_00d50040 @ 0x00d50040 (SporeApp(V2).c:1499786) [ci_lift, frame, regvars, stackref, vcall_this]
int * FUN_00d50040_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x80);
  undefined4 stack0xffffff7c;
  ushort uVar1;
  short sVar2;
  char cVar3;
  int *piVar4;
  void *pvVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float fVar10;
  float fVar11;
  float unaff_retaddr;
  float *pfVar12;
  float fVar13;
  undefined1 *puVar14;
  int *piVar15;
  int *piVar16;
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define afStack_78 GHIDRA_FARR(float, [4], 0x78)
#define auStack_68 GHIDRA_FARR(undefined4, [9], 0x68)
#define uStack_44 GHIDRA_FVAR(ushort, 0x44)
#define sStack_42 GHIDRA_FVAR(short, 0x42)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define auStack_30 GHIDRA_FARR(undefined4, [11], 0x30)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  local_80 = (int *)0x0;
  piVar4 = (int *)FUN_0067ddd0();
  piVar15 = local_80;
  if (local_80 != (int *)0x0) {
    local_80 = (int *)0x0;
    (**(code **)(*piVar15 + 4))((void *)(piVar15));
  }
  piVar16 = (int *)0x0;
  piVar15 = param_1;
  cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), param_1,0,&local_80);
  if (cVar3 != '\0') {
    local_80 = *(int **)(iStack_4 + 4);
    pfVar6 = (float *)&stack0xffffff7c;
    fVar13 = 0.0;
    pfVar12 = afStack_78;
    fStack_7c = *(float *)(iStack_4 + 8);
    pvVar5 = (void *)FUN_00b3d350();
    pfVar6 = (float *)FUN_00b81780(pvVar5,pfVar12,pfVar6,fVar13,ghidra_p2f((void *)(param_1)));
    fVar13 = *pfVar6;
    local_80 = (int *)ghidra_f2p(pfVar6[1]);
    fStack_7c = pfVar6[2];
    puVar14 = &stack0xffffff7c;
    pfVar6 = afStack_78;
    pvVar5 = (void *)FUN_00b3d350();
    pfVar6 = (float *)FUN_00b7f190(pvVar5,pfVar6,puVar14);
    FUN_0059c190(auStack_68,pfVar6);
    uStack_44 = 0;
    sStack_42 = 0;
    uStack_34 = 0x3f800000;
    fVar11 = SQRT(ghidra_p2f((void *)(local_80)) * ghidra_p2f((void *)(local_80)) + fVar13 * fVar13 + fStack_7c * fStack_7c);
    fVar10 = 1.0 / fVar11;
    fVar11 = fVar11 + unaff_retaddr;
    fStack_40 = (float)DAT_0169e494;
    piStack_3c = (int *)DAT_0169e498;
    local_80 = (int *)ghidra_f2p((fVar10 * ghidra_p2f((void *)(local_80)) * fVar11));
    fStack_7c = fStack_7c * fVar10 * fVar11;
    fStack_38 = (float)DAT_0169e49c;
    FUN_0041cb40(auStack_30,(undefined4 *)&DAT_0169e4d4);
    sVar2 = sStack_42;
    uVar1 = uStack_44;
    fStack_40 = fVar13 * fVar10 * fVar11;
    uStack_44 = uStack_44 | 4;
    piStack_3c = local_80;
    sStack_42 = sStack_42 + 1;
    fStack_38 = fStack_7c;
    puVar8 = auStack_68;
    puVar9 = auStack_30;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    sStack_42 = sVar2 + 2;
    uStack_44 = uVar1 | 6;
    (**(code **)(*piVar16 + 0x18))((void *)(piVar16), &uStack_44);
    (**(code **)(*piVar15 + 8))((void *)(piVar15), 0);
  }
  if (piVar16 != (int *)0x0) {
    (**(code **)(*piVar16 + 4))((void *)(piVar16));
  }
  return piVar16;
}
#undef local_80
#undef fStack_7c
#undef afStack_78
#undef auStack_68
#undef uStack_44
#undef sStack_42
#undef fStack_40
#undef piStack_3c
#undef fStack_38
#undef uStack_34
#undef auStack_30
#undef iStack_4

// FUN_00d502f0 @ 0x00d502f0 (SporeApp(V2).c:1499884) [ci_lift, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00d502f0_ghidra(int param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int local_4;
  
  piVar4 = (int *)(param_1 + 0xcc);
  local_4 = 2;
  do {
    piVar5 = (int *)piVar4[-1];
    if (piVar5 != (int *)*piVar4) {
      piVar3 = piVar5 + 1;
      do {
        piVar1 = (int *)*piVar5;
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        cVar2 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
        if (cVar2 == '\0') {
          if (piVar3 < (int *)*piVar4) {
            FUN_0042f530(piVar3,(int *)*piVar4,piVar5);
          }
          *piVar4 = *piVar4 + -4;
          if (*(int **)*piVar4 != (int *)0x0) {
            (**(code **)(**(int **)*piVar4 + 4))();
          }
        }
        else {
          piVar5 = piVar5 + 1;
          piVar3 = piVar3 + 1;
        }
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      } while (piVar5 != (int *)*piVar4);
    }
    piVar4 = piVar4 + 0x86;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d509f0 @ 0x00d509f0 (SporeApp(V2).c:1500159) [ci_lift]
void FUN_00d509f0_ghidra(void *this, uint param_1)
{
  float fVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  
  uVar2 = param_1;
  FUN_00d4af80(this);
  if ((*(int *)((int)this + 0x40) != 0) && ((char)uVar2 == '\0')) {
    fVar1 = *(float *)((int)this + 0x20);
    param_1 = 0x5f10ce1;
    iVar3 = FUN_00a68fb0(&DAT_01601760,0);
    puVar4 = FUN_00564a10((void *)((int)this + 0x44),&param_1);
    *puVar4 = iVar3 + (int)fVar1;
  }
  return;
}

// FUN_00d50a40 @ 0x00d50a40 (SporeApp(V2).c:1500181) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
void FUN_00d50a40_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xfffffff0;
  undefined4 *puVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  void *pvVar5;
  uint *puVar6;
  undefined4 *puVar7;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar6 = *(uint **)((int)param_1 + 0x60);
  local_4 = (int *)((int)param_1 + 0x5c);
  local_c = 0x5f115ab;
  local_8 = param_1;
  puVar3 = (uint *)FUN_00d01260(*local_4,(int)puVar6,&local_c);
  if (((puVar3 == puVar6) || (0x5f115ab < *puVar3)) || (puVar3 == puVar3 + 2)) {
    puVar3 = puVar6;
  }
  if (((puVar3 != *(uint **)((int)param_1 + 0x60)) && ((int *)puVar3[1] != (int *)0x0)) &&
     (piVar4 = (int *)(**(code **)(*(int *)puVar3[1] + 0xc))(0x52aa6117), piVar4 != (int *)0x0)) {
    pvVar5 = (void *)FUN_00b3d480();
    puVar1 = (undefined4 *)piVar4[0x11];
    for (puVar7 = (undefined4 *)piVar4[0x10]; puVar7 != puVar1; puVar7 = puVar7 + 1) {
      piVar2 = (int *)*puVar7;
      if (piVar2[0x2d3] != 0) {
        FUN_00bc98f0((void *)(piVar2[0x2d3] + 8),0,0x4000);
        puVar6 = FUN_00bc97f0((void *)(piVar2[0x2d3] + 8),0x20000,0,0x41f00000,(int *)0x0);
        if (puVar6 != (uint *)0x0) {
          puVar6[3] = 1;
        }
      }
      FUN_00aca360(pvVar5,piVar2);
    }
    puVar6 = FUN_00564a10((void *)(local_c + 0x44),(uint *)&stack0xfffffff0);
    if (*puVar6 != 0) {
      pvVar5 = (void *)FUN_00b3d300();
      FUN_00b225d0(pvVar5,piVar4);
    }
    local_c = 0x5f115ab;
    FUN_00d4e8e0(local_8,&local_c);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00d50b80 @ 0x00d50b80 (SporeApp(V2).c:1500231) [frame, vcall_this]
#undef DAT_015d9c6c
#define DAT_015d9c6c (*(int *)GIMG(0x15d9c6c))
undefined4 FUN_00d50b80(int param_1)
{
  GHIDRA_FRAME(0x8);
  short sVar1;
  char cVar2;
  float *pfVar3;
  uint3 uVar4;
  undefined4 *puVar5;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if ((*(int **)(param_1 + 0x40) == (int *)0x0) ||
     (cVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0x24))((void *)(*(int *)(param_1 + 0x40)), 0x81a3ccd6,&local_8), cVar2 == '\0'))
  {
    puVar5 = (undefined4 *)0x42700000;
  }
  else {
    sVar1 = *(short *)((int)local_8 + 0x12);
    if ((sVar1 == 0xd) || (puVar5 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(local_8 + 4) & 0x30) == 0) {
        puVar5 = *(undefined4 **)(-(uint)(sVar1 != 0) & (uint)local_8);
      }
      else {
        puVar5 = *(undefined4 **)*local_8;
      }
    }
  }
  local_4 = 0x5f11011;
  local_8 = puVar5;
  pfVar3 = (float *)FUN_00564a10((void *)(param_1 + 0x44),&local_4);
  uVar4 = (uint3)((uint)pfVar3 >> 8);
  if (*pfVar3 <= ghidra_p2f((void *)(local_8))) {
    return (uint)uVar4 << 8;
  }
  return CONCAT31(uVar4,1);
}
#undef local_8
#undef local_4
#undef DAT_015d9c6c
#define DAT_015d9c6c (*(undefined4 *)GIMG(0x15d9c6c))

// FUN_00d50c30 @ 0x00d50c30 (SporeApp(V2).c:1500270) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
bool FUN_00d50c30_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00d50dee();
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  void *this;
  int iVar7;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar2 = *(uint **)((int)param_1 + 0x60);
  local_10 = 0x5f115ab;
  local_c = param_1;
  puVar1 = (uint *)FUN_00d01260(*(int *)((int)param_1 + 0x5c),(int)puVar2,&local_10);
  if (((puVar1 == puVar2) || (0x5f115ab < *puVar1)) || (puVar1 == puVar1 + 2)) {
    puVar1 = puVar2;
  }
  if ((puVar1 == puVar2) || ((int *)puVar1[1] == (int *)0x0)) {
    local_14 = 0;
  }
  else {
    local_14 = (**(code **)(*(int *)puVar1[1] + 0xc))(0x52aa6117);
  }
  if (((*(float *)((int)param_1 + 0x2c) <= 0.0 && *(float *)((int)param_1 + 0x2c) != 0.0) ||
      (local_14 == 0)) || (*(int *)(local_14 + 0x40) == *(int *)(local_14 + 0x44))) {
    return true;
  }
  local_4 = FUN_004e1c30(*(int **)((int)param_1 + 0x40),0xf51fc002,3);
  this = (void *)((int)param_1 + 0x44);
  local_10 = 0x5f0f28d;
  puVar2 = FUN_00564a10(this,&local_10);
  local_18 = *puVar2;
  iVar7 = *(int *)(local_14 + 0x44) - *(int *)(local_14 + 0x40) >> 2;
  local_10 = 0;
  if (0 < iVar7) {
    do {
      iVar5 = *(int *)(*(int *)(local_14 + 0x40) + local_10 * 4);
      puVar2 = FUN_00bc96a0((void *)(*(int *)(iVar5 + 0xb4c) + 8),0,0x4000);
      if (puVar2 == (uint *)0x0) {
        return true;
      }
      puVar2 = FUN_00bc96a0((void *)(*(int *)(iVar5 + 0xb4c) + 8),0x2000,0);
      if ((puVar2 != (uint *)0x0) &&
         (piVar3 = (int *)GetInterfaceFromStimulus((int)puVar2,0x17f243b), piVar3 != (int *)0x0)) {
        piVar4 = (int *)FUN_00d4cf10(local_c,0x5f11333,0x4f396a66);
        if (piVar4 != (int *)0x0) {
          iVar5 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
          iVar6 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
          if (iVar5 != iVar6) goto LAB_00d50dee;
        }
        local_8 = piVar3[9];
        puVar2 = FUN_00564a10(this,&local_8);
        if (*puVar2 == 0) {
          local_18 = local_18 + 1;
          local_8 = 0x5f0f28d;
          puVar2 = FUN_00564a10(this,&local_8);
          *puVar2 = local_18;
          local_8 = piVar3[9];
          puVar2 = FUN_00564a10(this,&local_8);
          *puVar2 = 1;
        }
      }
LAB_00d50dee: ;
      local_10 = local_10 + 1;
    } while ((int)local_10 < iVar7);
  }
  local_8 = 0x5f0f28d;
  puVar2 = FUN_00564a10(this,&local_8);
  return local_4 <= (int)*puVar2;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d50ef0 @ 0x00d50ef0 (SporeApp(V2).c:1500351) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(float *)GIMG(0x169e440))
#define DAT_0169e444 (*(float *)GIMG(0x169e444))
#define DAT_0169e448 (*(float *)GIMG(0x169e448))
void FUN_00d50ef0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x60);
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  void *pvVar4;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float fVar8;
  float *pfVar9;
  float fVar10;
  char cVar11;
  char cVar12;
  uint uVar13;
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define pvStack_58 GHIDRA_FVAR(void *, 0x58)
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  local_40 = DAT_0169e440;
  local_3c = DAT_0169e444;
  local_38 = DAT_0169e448;
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00b1fdb0(iVar1);
  if ((iVar1 != 0) && (uVar2 = FUN_00d9a360(local_1c,&local_4c), (char)uVar2 != '\0')) {
    local_5c = SQRT(local_4c * local_4c + local_44 * local_44 + local_48 * local_48);
    if (1.5258789e-05 < local_5c) {
      fVar8 = 1.0 / local_5c;
      local_4c = fVar8 * local_4c;
      local_48 = local_48 * fVar8;
      local_44 = local_44 * fVar8;
    }
    local_34 = local_4c * 70.0;
    local_30 = local_48 * 70.0;
    local_2c = local_44 * 70.0;
    pfVar3 = (float *)(**(code **)(*(int *)(iVar1 + 0xc0) + 0x2c))((void *)(iVar1 + 0xc0));
    fStack_28 = *pfVar3 + local_34;
    fStack_24 = pfVar3[1] + local_30;
    fStack_20 = pfVar3[2] + local_2c;
    cVar12 = '\0';
    pfVar3 = &fStack_28;
    pfVar9 = afStack_10;
    pvVar4 = (void *)FUN_00b3d350();
    pfVar3 = FUN_00b82970(pvVar4,pfVar9,pfVar3,cVar12);
    local_40 = *pfVar3;
    local_3c = pfVar3[1];
    local_38 = pfVar3[2];
  }
  if (((local_40 != DAT_0169e440) || (local_3c != DAT_0169e444)) || (local_38 != DAT_0169e448)) {
    local_60 = 0.0;
    FUN_006a12a0(*(int **)((int)param_1 + 0x40),0x1b806155,&local_60,unaff_EDI,unaff_ESI);
    pfVar3 = &local_40;
    pfVar9 = afStack_10;
    pvVar4 = (void *)FUN_00b3d350();
    FUN_00b7f190(pvVar4,pfVar9,pfVar3);
    pfVar3 = &local_40;
    iVar1 = 0;
    uVar2 = 0x1be418e;
    fVar8 = local_60;
    pvVar4 = (void *)FUN_00b3d300();
    piVar5 = FUN_00b23650(pvVar4,uVar2,(uint)fVar8,iVar1,(int)pfVar3);
    if ((piVar5 != (int *)0x0) && (iVar1 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5)), iVar1 == 0x1be418e)) {
      local_5c = 2.795907e-35;
      puVar6 = FUN_00564a10((void *)((int)param_1 + 0x44),(uint *)&local_5c);
      *puVar6 = 0;
      FUN_00d4edd0(param_1,0x609f2f8,piVar5);
      piVar5[0x49] = -1;
      *(undefined1 *)(piVar5 + 0x4a) = 0;
      *(undefined1 *)((int)piVar5 + 0x192) = 1;
      piVar7 = (int *)FUN_00401010();
      local_48 = 3.67342e-40;
      local_4c = 2.5901567e-35;
      (**(code **)(*piVar7 + 0x4c))((void *)(piVar7), piVar5[0x29] + 0x504,&local_4c);
      cVar11 = '\0';
      puVar6 = (uint *)(piVar5 + 0x26);
      cVar12 = '\x01';
      pvVar4 = (void *)FUN_01021260();
      FUN_00c74690(pvVar4,puVar6,cVar12,cVar11);
      pvStack_58 = (void *)FUN_00b3d480();
      piStack_54 = FUN_00d539d0();
      local_5c = (float)piVar5[0x29];
      uVar13 = 0;
      if (piVar5[0x3d] != 0) {
        do {
          fVar10 = 20.0;
          pfVar3 = &local_48;
          pfVar9 = &local_3c;
          fVar8 = 3.0;
          pvVar4 = (void *)FUN_00b3d350();
          FUN_00b81780(pvVar4,pfVar9,pfVar3,fVar8,fVar10);
          local_60 = 1.0 / SQRT(local_3c * local_3c + local_38 * local_38 + local_34 * local_34 +
                                1e-08);
          local_3c = local_60 * local_3c * 10.0 + local_3c;
          local_38 = local_38 * local_60 * 10.0 + local_38;
          local_34 = local_34 * local_60 * 10.0 + local_34;
          piVar7 = FUN_00c099e0((int)&local_3c,(int)local_5c,1,piVar5);
          FUN_00acd2d0(pvStack_58,piVar7);
          iVar1 = piVar7[0x30];
          uVar2 = (**(code **)(iVar1 + 0x30))();
          (**(code **)(iVar1 + 0x44))(&local_3c,uVar2);
          FUN_00c13a30(piVar7,'\x01');
          if (piStack_54 != (int *)0x0) {
            FUN_00d54330(piStack_54,piVar7);
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < (uint)piVar5[0x3d]);
      }
    }
  }
  return;
}
#undef local_60
#undef local_5c
#undef pvStack_58
#undef piStack_54
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef local_1c
#undef afStack_10
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(undefined4 *)GIMG(0x169e440))
#define DAT_0169e444 (*(undefined4 *)GIMG(0x169e444))
#define DAT_0169e448 (*(undefined4 *)GIMG(0x169e448))

// FUN_00d51540 @ 0x00d51540 (SporeApp(V2).c:1500588) [ci_lift, frame, vcall_unknown_this]
void FUN_00d51540_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int *piVar4;
  void *pvVar5;
  int *this;
  undefined4 *puVar6;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define pvStack_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar1 = *(uint **)(param_1 + 0x60);
  local_4 = (int *)(param_1 + 0x5c);
  local_c = (int *)0x609f2f8;
  puVar3 = (uint *)FUN_00d01260(*local_4,(int)puVar1,(uint *)&local_c);
  if (((puVar3 == puVar1) || (0x609f2f8 < *puVar3)) || (puVar3 == puVar3 + 2)) {
    puVar3 = puVar1;
  }
  if (((puVar3 != *(uint **)(param_1 + 0x60)) && ((int *)puVar3[1] != (int *)0x0)) &&
     (piVar4 = (int *)(**(code **)(*(int *)puVar3[1] + 0xc))(0x52aa6117), piVar4 != (int *)0x0)) {
    local_c = piVar4;
    pvVar5 = (void *)FUN_00b3d480();
    this = FUN_00d539d0();
    puVar2 = (undefined4 *)piVar4[0x11];
    puVar6 = (undefined4 *)piVar4[0x10];
    for (; puVar6 != puVar2; puVar6 = puVar6 + 1) {
      piVar4 = (int *)*puVar6;
      FUN_00aca360(pvVar5,piVar4);
      if (this != (int *)0x0) {
        FUN_00d53490(this,piVar4,'\0','\0');
      }
      piVar4 = local_c;
    }
    pvVar5 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar5,piVar4);
    local_c = (int *)0x609f2f8;
    FUN_00d4e8e0(pvStack_8,(uint *)&local_c);
  }
  return;
}
#undef local_c
#undef pvStack_8
#undef local_4

// FUN_00d51700 @ 0x00d51700 (SporeApp(V2).c:1500690) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00d51700_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xfffffff0;
  void *this_00;
  uint uVar1;
  undefined *puVar2;
  void *this_01;
  uint *puVar3;
  int *unaff_retaddr;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if ((param_1 != 0) && (puVar2 = (undefined *)FUN_00b5b800(), puVar2 == &DAT_01654c02)) {
    local_c = 7;
    FUN_00f21cd0((void *)((int)this + 0x50),&local_8,&local_c);
    if ((local_8 != local_4) &&
       ((*(int **)(local_8 + 0x14) != (int *)0x0 &&
        (this_01 = (void *)(**(code **)(**(int **)(local_8 + 0x14) + 0xc))((void *)(*(int *)(local_8 + 0x14)), 0x5ed29d3),
        this_01 != (void *)0x0)))) {
      this_00 = (void *)((int)this_01 + 0x44);
      puVar3 = FUN_00564a10(this_00,(uint *)&stack0xfffffff0);
      uVar1 = *puVar3;
      puVar3 = FUN_00564a10(this_00,(uint *)&stack0xfffffff0);
      *puVar3 = uVar1 + 1;
      puVar3 = FUN_00564a10(this_00,(uint *)&stack0xfffffff0);
      if (uVar1 + 1 == *puVar3) {
        FUN_00d4edd0(this_01,0x5f11333,unaff_retaddr);
      }
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00d51930 @ 0x00d51930 (SporeApp(V2).c:1500805)
undefined4 * FUN_00d51930(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d517d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d51c30 @ 0x00d51c30 (SporeApp(V2).c:1500817) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
char * FUN_00d51c30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00accbb0();
  extern uint LAB_00accc30();
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00d51f44();
  int *piVar1;
  int iVar2;
  char cVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
  void *pvVar7;
  char *pcVar8;
  uint uVar9;
  float *pfVar10;
  int *piVar11;
  int iVar12;
  float *pfVar13;
  int *piVar14;
  int iVar15;
  undefined4 *puVar16;
  float *pfVar17;
  int unaff_EBX;
  int *piVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined2, 0x10)
#define uStack_e GHIDRA_FVAR(undefined2, 0xe)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  puVar6 = *(uint **)(param_1 + 0x60);
  local_18 = (int *)0x5f11333;
  puVar4 = (uint *)FUN_00d01260(*(int *)(param_1 + 0x5c),(int)puVar6,(uint *)&local_18);
  if (((puVar4 == puVar6) || (0x5f11333 < *puVar4)) || (puVar4 == puVar4 + 2)) {
    puVar4 = puVar6;
  }
  if (((puVar4 == puVar6) || ((int *)puVar4[1] == (int *)0x0)) ||
     (piVar5 = (int *)(**(code **)(*(int *)puVar4[1] + 0xc))(0x4f396a66), piVar5 == (int *)0x0)) {
    local_18 = (int *)0x5f10ce1;
    puVar6 = FUN_00564a10((void *)(param_1 + 0x44),(uint *)&local_18);
    uVar9 = *puVar6;
    pvVar7 = (void *)FUN_00b3d300();
    pcVar8 = FUN_00b21340(pvVar7,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
    if (*(int *)(pcVar8 + 8) - *(int *)(pcVar8 + 4) >> 2 <= (int)uVar9) {
      return pcVar8 + 4;
    }
    piVar5 = *(int **)(*(int *)(pcVar8 + 4) + uVar9 * 4);
    if (piVar5 == (int *)0x0) {
      return pcVar8 + 4;
    }
  }
  uVar9 = FUN_00ac8fa0(*(int **)(param_1 + 0x40),0x64aaf64e,0xd00f20e4);
  pfVar10 = (float *)(**(code **)(piVar5[0x48] + 0x2c))((void *)(piVar5 + 0x48));
  piVar18 = (int *)0x0;
  pvStack_1c = (void *)0x47afc800;
  FUN_00b3d300();
  local_18 = (int *)FUN_00b1f9d0();
  pvVar7 = (void *)FUN_00b3d300();
  pcVar8 = FUN_00b21340(pvVar7,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accc30,&LAB_00b1e500,0x1be418e);
  piVar14 = *(int **)(pcVar8 + 4);
  piStack_14 = *(int **)(pcVar8 + 8);
  if (piVar14 != piStack_14) {
    do {
      piVar1 = (int *)*piVar14;
      cVar3 = FUN_00c6a020((int)piVar1);
      if (((cVar3 != '\0') && (piVar1[0x10] != piVar1[0x11])) &&
         ((piVar11 = (int *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1)), piVar11 != local_18 &&
          ((iVar12 = FUN_00c0c1a0(*(int *)piVar1[0x10]), iVar12 != 0 &&
           (*(uint *)(iVar12 + 0x10) == uVar9)))))) {
        pfVar13 = (float *)FUN_00c6acc0((int)piVar1);
        pvVar7 = (void *)ghidra_f2p(((pfVar10[2] - pfVar13[2]) * (pfVar10[2] - pfVar13[2]) +
                          (*pfVar10 - *pfVar13) * (*pfVar10 - *pfVar13) +
                         (pfVar10[1] - pfVar13[1]) * (pfVar10[1] - pfVar13[1])));
        if (ghidra_p2f((void *)(pvVar7)) <= ghidra_p2f((void *)(pvStack_1c))) {
          piVar18 = piVar1;
          pvStack_1c = pvVar7;
        }
      }
      piVar14 = piVar14 + 1;
    } while (piVar14 != piStack_14);
  }
  local_18 = (int *)0x0;
  if (piVar18 == (int *)0x0) {
    pvStack_1c = (void *)0x47afc800;
    pvVar7 = (void *)FUN_00b3d300();
    pcVar8 = FUN_00b21340(pvVar7,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
    piVar14 = *(int **)(pcVar8 + 4);
    piStack_14 = *(int **)(pcVar8 + 8);
    if (piVar14 == piStack_14) {
  LAB_00d51f44: ;
      iVar12 = 0;
      uVar19 = 0x1be418e;
      pfVar13 = pfVar10;
      pvVar7 = (void *)FUN_00b3d300();
      piVar18 = FUN_00b23650(pvVar7,uVar19,uVar9,iVar12,(int)pfVar13);
      if (piVar18 == (int *)0x0) {
        return (char *)0x0;
      }
      iVar12 = (**(code **)(*piVar18 + 0x20))((void *)(piVar18));
      piVar18 = (int *)(~-(uint)(iVar12 != 0x1be418e) & (uint)piVar18);
      piStack_14 = (int *)0x613614c;
      puVar6 = FUN_00564a10((void *)(param_1 + 0x44),(uint *)&piStack_14);
      *puVar6 = 1;
      fStack_c = *pfVar10;
      fStack_8 = pfVar10[1];
      fStack_4 = pfVar10[2];
      puVar16 = (undefined4 *)FUN_00c97020((int)piVar5);
      pfVar13 = (float *)*puVar16;
      if (pfVar13 != (float *)puVar16[1]) {
        fStack_c = *pfVar13;
        fStack_8 = pfVar13[1];
        fStack_4 = pfVar13[2];
      }
      pfVar13 = (float *)*puVar16;
      iVar12 = (puVar16[1] - (int)pfVar13) / 0xc;
      iVar15 = 0;
      if (0 < iVar12) {
        pfVar17 = pfVar13;
        do {
          if (5625.0 < (pfVar10[2] - pfVar17[2]) * (pfVar10[2] - pfVar17[2]) +
                       (pfVar10[1] - pfVar17[1]) * (pfVar10[1] - pfVar17[1]) +
                       (*pfVar10 - *pfVar17) * (*pfVar10 - *pfVar17)) {
            fStack_c = pfVar13[iVar15 * 3];
            fStack_8 = pfVar13[iVar15 * 3 + 1];
            fStack_4 = pfVar13[iVar15 * 3 + 2];
            break;
          }
          iVar15 = iVar15 + 1;
          pfVar17 = pfVar17 + 3;
        } while (iVar15 < iVar12);
      }
      pcVar8 = (char *)FUN_00c6ba20(piVar18,&fStack_c);
    }
    else {
      do {
        piVar18 = (int *)*piVar14;
        cVar3 = (**(code **)(*piVar18 + 0x2c))((void *)(piVar18));
        if (((cVar3 == '\0') && (piVar18[0x43] == 0x1be418e)) && (piVar18[0x44] == uVar9)) {
          pfVar13 = (float *)(**(code **)(piVar18[0xd] + 0x2c))((void *)(piVar18 + 0xd));
          pvVar7 = (void *)ghidra_f2p(((*pfVar10 - *pfVar13) * (*pfVar10 - *pfVar13) +
                            (pfVar10[2] - pfVar13[2]) * (pfVar10[2] - pfVar13[2]) +
                           (pfVar10[1] - pfVar13[1]) * (pfVar10[1] - pfVar13[1])));
          if (ghidra_p2f((void *)(pvVar7)) < ghidra_p2f((void *)(pvStack_1c))) {
            pvStack_1c = pvVar7;
            local_18 = piVar18;
          }
        }
        piVar18 = local_18;
        piVar14 = piVar14 + 1;
      } while (piVar14 != piStack_14);
      if (local_18 == (int *)0x0) goto LAB_00d51f44;
      pcVar8 = (char *)FUN_00b931c0(local_18,-1,0xffffffff);
      if ((char)pcVar8 == '\0') {
        return pcVar8;
      }
      piVar18 = (int *)piVar18[0x69];
      if (piVar18 == (int *)0x0) {
        return pcVar8;
      }
      pcVar8 = (char *)(**(code **)(*piVar18 + 0x20))((void *)(piVar18));
      if (pcVar8 != (char *)0x1be418e) {
        return pcVar8;
      }
    }
    if (piVar18 == (int *)0x0) {
      return pcVar8;
    }
  }
  local_18 = (int *)0x5f115ab;
  if (piVar18 == (int *)0x0) {
    FUN_00d4e8e0((void *)(param_1 + 0x5c),(uint *)&local_18);
  }
  else {
    puVar6 = FUN_00d4eb30((void *)(param_1 + 0x5c),(uint *)&local_18);
    piVar14 = (int *)*puVar6;
    if (piVar18 != piVar14) {
      (**(code **)*piVar18)((void *)(piVar18));
      *puVar6 = (uint)piVar18;
      if (piVar14 != (int *)0x0) {
        (**(code **)(*piVar14 + 4))((void *)(piVar14));
      }
    }
  }
  if (piVar18[0x10] == piVar18[0x11]) {
    FUN_00b3d480();
    iVar12 = piVar18[0x29];
    uVar9 = 0;
    if (piVar18[0x3d] != 0) {
      do {
        fVar21 = 6.0;
        fVar20 = 3.0;
        pfVar13 = (float *)FUN_00c6acc0((int)piVar18);
        pfVar10 = &fStack_c;
        pvVar7 = (void *)FUN_00b3d350();
        FUN_00b81780(pvVar7,pfVar10,pfVar13,fVar20,fVar21);
        FUN_00c099e0((int)&fStack_c,iVar12,1,piVar18);
        uVar9 = uVar9 + 1;
      } while (uVar9 < (uint)piVar18[0x3d]);
    }
  }
  piVar18[0x49] = -1;
  piVar14 = (int *)FUN_00401010();
  uStack_10 = 0;
  uStack_e = 4;
  piStack_14 = (int *)0x609b763;
  (**(code **)(*piVar14 + 0x4c))((void *)(piVar14), piVar18[0x29] + 0x504,&piStack_14);
  iVar15 = (**(code **)(*piVar5 + 0xac))((void *)(piVar5));
  iVar12 = 0;
  piVar14 = (int *)(**(code **)(*piVar5 + 0xbc))((void *)(piVar5));
  if (1 < (uint)(piVar14[1] - *piVar14 >> 2)) {
    piVar5 = (int *)(**(code **)(*piVar5 + 0xbc))((void *)(piVar5));
    iVar12 = *(int *)(*piVar5 + 4);
  }
  pvStack_1c = (void *)FUN_00b3d480();
  uVar9 = 0;
  if (piVar18[0x11] - piVar18[0x10] >> 2 != 0) {
    do {
      piVar5 = *(int **)(piVar18[0x10] + uVar9 * 4);
      FUN_00acd2d0(pvStack_1c,piVar5);
      iVar2 = iVar15;
      if (iVar12 != 0) {
        iVar2 = iVar12;
      }
      piVar14 = (int *)(**(code **)(*(int *)(iVar2 + 0x120) + 0xc))((void *)(iVar2 + 0x120));
      FUN_00bc97f0((void *)(piVar5[0x2d3] + 8),0,0x4000,*(uint *)(unaff_EBX + 0x2c),piVar14);
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)(piVar18[0x11] - piVar18[0x10] >> 2));
  }
  pvStack_1c = (void *)0x5f11011;
  puVar6 = FUN_00564a10((void *)(unaff_EBX + 0x44),(uint *)&pvStack_1c);
  *puVar6 = 0;
  pvStack_1c = (void *)0x5f0f28d;
  puVar6 = FUN_00564a10((void *)(unaff_EBX + 0x44),(uint *)&pvStack_1c);
  fVar21 = 37.5;
  *puVar6 = 0;
  fVar20 = 25.0;
  puVar16 = (undefined4 *)FUN_00c6acc0((int)piVar18);
  pvVar7 = (void *)FUN_00b3d480();
  pcVar8 = (char *)FUN_00acc700(pvVar7,puVar16,fVar20,fVar21);
  return pcVar8;
}
#undef pvStack_1c
#undef local_18
#undef piStack_14
#undef uStack_10
#undef uStack_e
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d522c0 @ 0x00d522c0
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary * (have 'undefined *' {aka 'unsigned char *'} and 'undefined *' {aka 'unsigned char *'}) @@ DAT_01582f8c * DAT_01582f8c) { */
void FUN_00d522c0_ghidra(void *this, undefined4 *param_1, uint param_2)
{
  ghidra_unimplemented("FUN_00d522c0_ghidra");
}
#if 0
  float fVar1;
  undefined4 *puVar2;
  bool bVar3;
  char cVar4;
  undefined *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  void *pvVar9;
  char *pcVar10;
  float *pfVar11;
  float *pfVar12;
  undefined4 uVar13;
  int *piVar14;
  float *pfVar15;
  int *piVar16;
  int iVar17;
  undefined4 *puVar18;
  float10 fVar19;
  float fVar20;
  uint *puVar21;
  int *piVar22;
  float fStack_4c;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  int *local_30;
  int *piStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float afStack_18 [3];
  float afStack_c [3];
  
  fVar19 = (-(float10)(longlong)(((ulonglong)param_2 & 0x80000000) << 0x20) +
           (float10)(CONCAT44(param_2,param_1) & 0x7fffffffffffffff)) * (float10)0.001;
  fVar1 = (float)fVar19;
  puVar5 = (undefined *)FUN_00b5b800();
  if (puVar5 != &DAT_01654c01) {
    if (puVar5 != &DAT_01654c02) {
      return;
    }
    FUN_00d4e4a0(this,fVar1);
    return;
  }
  iVar6 = FUN_00b3d300();
  piVar7 = (int *)FUN_00b1fdb0(iVar6);
  if (piVar7 == (int *)0x0) {
    return;
  }
  piVar8 = FUN_00d539d0();
  iVar6 = FUN_00d52df0((int)piVar8);
  if (0 < iVar6) {
    FUN_00d4b860(this,fVar1);
  }
  if ((*(char *)((int)this + 0x10) != '\0') &&
     (piVar8 = BuildingTarget(*(int **)((int)this + 0x4c)), piVar8 == (int *)0x0)) {
    piVar8 = *(int **)((int)this + 0x4c);
    if (piVar8 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x4c) = 0;
      (**(code **)(*piVar8 + 4))();
    }
    FUN_00b41a40(&local_30,piVar7 + 0x449);
    if (local_30 != piStack_2c) {
      do {
        piVar8 = BuildingTarget(*(int **)(*local_30 + 8));
        if (((piVar8 != (int *)0x0) && (piVar8[0x2c8] != piVar7[0x2c8])) &&
           (bVar3 = FUN_00c0b770((int)piVar8), bVar3)) {
          puVar21 = (uint *)(piVar8 + 0x2ca);
          piVar16 = piVar7;
          piVar14 = piVar8;
          pvVar9 = (void *)FUN_00b3d4c0();
          iVar6 = FUN_00ba3f90(pvVar9,puVar21,piVar16,piVar14);
          if (iVar6 == 3) {
            FUN_00b5f950((int *)((int)this + 0x4c),piVar8);
            FUN_00bc97f0((void *)(*(int *)(*(int *)((int)this + 0x4c) + 0xb4c) + 8),0,0x80000000,
                         0x7f7fffff,(int *)0x0);
            break;
          }
        }
        FUN_00b3d850((int *)&local_30);
      } while (local_30 != piStack_2c);
    }
    if (*(int *)((int)this + 0x4c) == 0) {
      param_1 = (undefined4 *)0x0;
      fStack_4c = 3.4028235e+38;
      pvVar9 = (void *)FUN_00b3d300();
      pcVar10 = FUN_00b21340(pvVar9,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accc30,&LAB_00b1e500,
                             0x1be418e);
      piVar8 = *(int **)(pcVar10 + 4);
      piVar16 = *(int **)(pcVar10 + 8);
      if (piVar8 != piVar16) {
        do {
          puVar18 = (undefined4 *)*piVar8;
          cVar4 = FUN_00c6a020((int)puVar18);
          if (((cVar4 != '\0') && (puVar18[0x10] != puVar18[0x11])) &&
             ((puVar21 = puVar18 + 0x26, puVar18[0x26] != piVar7[0x2ca] ||
              ((puVar18[0x27] != piVar7[0x2cb] || (puVar18[0x28] != piVar7[0x2cc])))))) {
            piVar14 = *(int **)(puVar18[0x11] + -4);
            piVar22 = piVar7;
            pvVar9 = (void *)FUN_00b3d4c0();
            iVar6 = FUN_00ba3f90(pvVar9,puVar21,piVar22,piVar14);
            if (iVar6 == 3) {
              pfVar11 = (float *)FUN_00c6acc0((int)puVar18);
              pfVar12 = (float *)(**(code **)(piVar7[0x30] + 0x2c))();
              fVar20 = (*pfVar12 - *pfVar11) * (*pfVar12 - *pfVar11) +
                       (pfVar12[2] - pfVar11[2]) * (pfVar12[2] - pfVar11[2]) +
                       (pfVar12[1] - pfVar11[1]) * (pfVar12[1] - pfVar11[1]);
              if ((param_1 == (undefined4 *)0x0) || (fVar20 < fStack_4c)) {
                param_1 = puVar18;
                fStack_4c = fVar20;
              }
            }
          }
          piVar8 = piVar8 + 1;
        } while (piVar8 != piVar16);
        if (param_1 != (undefined4 *)0x0) {
          piVar8 = param_1 + 0x10;
          puVar18 = (undefined4 *)param_1[0x11];
          piVar16 = (int *)0x0;
          fStack_4c = 3.4028235e+38;
          param_1 = (undefined4 *)*piVar8;
          if ((undefined4 *)*piVar8 != puVar18) {
            do {
              piVar8 = BuildingTarget((int *)*param_1);
              if ((piVar8 != (int *)0x0) && (bVar3 = FUN_00c0b770((int)piVar8), bVar3)) {
                pfVar11 = (float *)(**(code **)(piVar8[0x30] + 0x2c))();
                pfVar12 = (float *)(**(code **)(piVar7[0x30] + 0x2c))();
                fVar20 = (*pfVar12 - *pfVar11) * (*pfVar12 - *pfVar11) +
                         (pfVar12[2] - pfVar11[2]) * (pfVar12[2] - pfVar11[2]) +
                         (pfVar12[1] - pfVar11[1]) * (pfVar12[1] - pfVar11[1]);
                if ((piVar16 == (int *)0x0) || (fVar20 < fStack_4c)) {
                  piVar16 = piVar8;
                  fStack_4c = fVar20;
                }
              }
              param_1 = param_1 + 1;
            } while (param_1 != puVar18);
            if (piVar16 != (int *)0x0) {
              piVar8 = *(int **)((int)this + 0x4c);
              if (piVar16 != piVar8) {
                (**(code **)*piVar16)();
                *(int *)((int)this + 0x4c) = (int)piVar16;
                if (piVar8 != (int *)0x0) {
                  (**(code **)(*piVar8 + 4))();
                }
              }
              FUN_00bc97f0((void *)(*(int *)(*(int *)((int)this + 0x4c) + 0xb4c) + 8),0,0x80000000,
                           0x7f7fffff,(int *)0x0);
            }
          }
        }
      }
    }
  }
  FUN_00d4e4a0(this,fVar1);
  iVar6 = FUN_00c04590((int)piVar7);
  bVar3 = FUN_00c0b770((int)piVar7);
  if (((bVar3) && (*(char *)((int)piVar7 + 0xb5e) == '\0')) && (*(int *)(iVar6 + 0x160) != 0)) {
    iVar6 = FUN_00b3d4d0();
    if (((*(int *)(iVar6 + 0x2c) != 1) && (*(int *)(iVar6 + 0x2c) != 2)) &&
       (iVar6 = FUN_00d4cad0(this,3,'\x01'), iVar6 == 0)) {
      FUN_00d2e360();
      iVar17 = 2;
      iVar6 = FUN_00c02c70((int)piVar7);
      if (0 < iVar6) {
        iVar17 = 0;
      }
      piVar8 = (int *)((int)this + 0x38);
      if ((*(int **)((int)this + 0x38) != (int *)0x0) &&
         ((uVar13 = FUN_00d4b2f0(this,*(int **)((int)this + 0x38)), (char)uVar13 == '\0' ||
          ((*(uint *)(*piVar8 + 0xb58) >> 4 & 1) == 0)))) {
        FUN_00d4b1d0(this,*piVar8);
      }
      if (iVar17 == 1) {
        if (*piVar8 != 0) {
          puVar21 = (uint *)(*piVar8 + 0xb58);
          *puVar21 = *puVar21 | 0x10;
          return;
        }
        FUN_00b41a40(&local_30,piVar7 + 0x449);
        if (local_30 != piStack_2c) {
          do {
            piVar16 = (int *)FUN_00ac8960(*(int **)(*local_30 + 8));
            uVar13 = FUN_00d4b2f0(this,piVar16);
            if ((char)uVar13 != '\0') {
              FUN_00b5f950(piVar8,piVar16);
              *(uint *)(*piVar8 + 0xb58) = *(uint *)(*piVar8 + 0xb58) | 0x10;
              break;
            }
            FUN_00b3d850((int *)&local_30);
          } while (local_30 != piStack_2c);
        }
        if (*piVar8 != 0) {
          return;
        }
        piVar16 = (int *)FUN_0067dd10();
        piVar16 = (int *)(**(code **)(*piVar16 + 0x50))();
        piVar16 = (int *)(**(code **)(*piVar16 + 0x38))();
        iVar6 = FUN_00b60a50(piVar16);
        if (iVar6 == 0) {
          return;
        }
        pfVar11 = (float *)FUN_0108db30(iVar6);
        pfVar11 = FUN_00449c20(afStack_c,pfVar11);
        fStack_3c = *pfVar11 * 2.0;
        fStack_38 = pfVar11[1] * 2.0;
        fStack_34 = pfVar11[2] * 2.0;
        pfVar11 = (float *)FUN_00d20600(iVar6);
        fStack_24 = *pfVar11 - fStack_3c;
        fStack_20 = pfVar11[1] - fStack_38;
        fStack_1c = pfVar11[2] - fStack_34;
        piVar16 = (int *)FUN_00c04590((int)piVar7);
        piVar7 = FUN_00c099e0((int)&fStack_24,piVar7[0x2c8],1,piVar16);
        FUN_00b5f950(piVar8,piVar7);
        *(uint *)(*piVar8 + 0xb58) = *(uint *)(*piVar8 + 0xb58) | 0x10;
        return;
      }
      if (iVar17 != 2) {
        return;
      }
      if (*(float *)((int)this + 0x3c) <= 0.0) {
        *(undefined4 *)((int)this + 0x3c) = DAT_01582f88;
        piVar16 = (int *)FUN_00d40b40('\x01');
        iVar6 = *piVar8;
        pfVar11 = (float *)FUN_00c6acc0((int)piVar16);
        if ((*piVar8 == 0) || (piVar14 = (int *)FUN_00c04590(*piVar8), piVar14 == piVar16)) {
          if (iVar6 != 0) goto LAB_00d52a6f;
        }
        else {
          FUN_00d4b1d0(this,*piVar8);
        }
        if ((*pfVar11 - DAT_0167ea30) * (*pfVar11 - DAT_0167ea30) +
            (pfVar11[2] - DAT_0167ea38) * (pfVar11[2] - DAT_0167ea38) +
            (pfVar11[1] - DAT_0167ea34) * (pfVar11[1] - DAT_0167ea34) < 10000.0) {
          puVar2 = (undefined4 *)piVar16[0x11];
          for (puVar18 = (undefined4 *)piVar16[0x10]; puVar18 != puVar2; puVar18 = puVar18 + 1) {
            piVar14 = (int *)*puVar18;
            uVar13 = FUN_00d4b2f0(this,piVar14);
            if ((char)uVar13 != '\0') {
              pfVar12 = (float *)FUN_00c6acc0((int)piVar16);
              pfVar15 = (float *)(**(code **)(piVar14[0x30] + 0x2c))();
              if ((*pfVar15 - *pfVar12) * (*pfVar15 - *pfVar12) +
                  (pfVar15[2] - pfVar12[2]) * (pfVar15[2] - pfVar12[2]) +
                  (pfVar15[1] - pfVar12[1]) * (pfVar15[1] - pfVar12[1]) <
                  DAT_01582f8c * DAT_01582f8c) {
                FUN_00b5f950(piVar8,piVar14);
                break;
              }
            }
          }
          if (*piVar8 == 0) {
            local_30 = (int *)*pfVar11;
            piStack_2c = (int *)pfVar11[1];
            fStack_28 = pfVar11[2];
            piVar14 = (int *)FUN_0067dd10();
            piVar14 = (int *)(**(code **)(*piVar14 + 0x50))();
            piVar14 = (int *)(**(code **)(*piVar14 + 0x38))();
            iVar6 = FUN_00b60a50(piVar14);
            if (iVar6 != 0) {
              cVar4 = '\0';
              pfVar15 = (float *)FUN_00d20600(iVar6);
              pfVar12 = &fStack_3c;
              pvVar9 = (void *)FUN_00b3d350();
              FUN_00b82970(pvVar9,pfVar12,pfVar15,cVar4);
              if ((fStack_3c - *pfVar11) * (fStack_3c - *pfVar11) +
                  (fStack_34 - pfVar11[2]) * (fStack_34 - pfVar11[2]) +
                  (fStack_38 - pfVar11[1]) * (fStack_38 - pfVar11[1]) < 625.0) {
                pfVar11 = (float *)FUN_0108db30(iVar6);
                pfVar11 = FUN_00449c20(afStack_18,pfVar11);
                local_30 = (int *)(fStack_3c - *pfVar11 * 2.0);
                piStack_2c = (int *)(fStack_38 - pfVar11[1] * 2.0);
                fStack_28 = fStack_34 - pfVar11[2] * 2.0;
              }
            }
            piVar7 = FUN_00c099e0((int)&local_30,piVar7[0x2c8],1,piVar16);
            FUN_00b5f950(piVar8,piVar7);
          }
          puVar21 = (uint *)(*(int *)(*piVar8 + 0xb4c) + 0x5fc);
          *puVar21 = *puVar21 | 0x4000;
          *(uint *)(*piVar8 + 0xb58) = *(uint *)(*piVar8 + 0xb58) | 0x10;
        }
      }
      else {
        *(float *)((int)this + 0x3c) = *(float *)((int)this + 0x3c) - (float)fVar19;
      }
LAB_00d52a6f:
      if (*piVar8 == 0) {
        return;
      }
      puVar21 = (uint *)(*(int *)(*piVar8 + 0xb4c) + 0x5fc);
      *puVar21 = *puVar21 | 0x4000;
      *(uint *)(*piVar8 + 0xb58) = *(uint *)(*piVar8 + 0xb58) | 0x10;
      return;
    }
  }
  iVar6 = *(int *)((int)this + 0x38);
  if (iVar6 != 0) {
    *(uint *)(iVar6 + 0xb58) = *(uint *)(iVar6 + 0xb58) & 0xffffffef;
    puVar21 = (uint *)(*(int *)(iVar6 + 0xb4c) + 0x5fc);
    *puVar21 = *puVar21 & 0xffffbfff;
    if (iVar6 == *(int *)((int)this + 0x38)) {
      piVar7 = *(int **)((int)this + 0x38);
      if (piVar7 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x38) = 0;
        (**(code **)(*piVar7 + 4))();
      }
      *(undefined4 *)((int)this + 0x3c) = DAT_01582f88;
    }
  }
  return;
#endif

// FUN_00d52cb0 @ 0x00d52cb0 (SporeApp(V2).c:1501384)
void FUN_00d52cb0(int param_1, int param_2, int param_3, undefined4 param_4, undefined *param_5)
{
  char cVar1;
  int iVar2;
  
  if (param_3 <= param_2) {
    *(undefined4 *)(param_1 + param_3 * 4) = param_4;
    return;
  }
  do {
    iVar2 = param_3 + -1 >> 1;
    cVar1 = (*(code *)param_5)(*(undefined4 *)(param_1 + iVar2 * 4),param_4);
    if (cVar1 == '\0') break;
    *(undefined4 *)(param_1 + param_3 * 4) = *(undefined4 *)(param_1 + iVar2 * 4);
    param_3 = iVar2;
  } while (param_2 < iVar2);
  *(undefined4 *)(param_1 + param_3 * 4) = param_4;
  return;
}

// FUN_00d53330 @ 0x00d53330 (SporeApp(V2).c:1501585) [vcall_this]
void FUN_00d53330(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = *(int *)((int)this + 0x24) - *(int *)((int)this + 0x20) >> 2;
  uVar4 = 0;
  if (uVar3 != 0) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 0x20) + uVar4 * 4);
      if ((*piVar1 == param_1) && (piVar2 = (int *)*piVar1, piVar2 != (int *)0x0)) {
        *piVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  return;
}

// FUN_00d533c0 @ 0x00d533c0
/* GHIDRA-STUB: body failed to compile as C: called object is not a function or function pointer @@ (cVar1 = (*pcRam00000024)(0xab7b367e,&stack0xfffffff0), cVar1 != '\0')) && */
void FUN_00d533c0_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00d533c0_ghidra");
}
#if 0
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *unaff_EDI;
  
  piVar2 = (int *)PropertyManager();
  cVar1 = (**(code **)(*piVar2 + 0x2c))(0x48f5d7cd,0xad56080c);
  if (cVar1 != '\0') {
    if (((&stack0x00000000 != &DAT_00000008) &&
        (cVar1 = (*pcRam00000024)(0xab7b367e,&stack0xfffffff0), cVar1 != '\0')) &&
       (*(short *)((int)unaff_EDI + 0x12) == 10)) {
      puVar3 = FUN_0041ea00(unaff_EDI);
      *(undefined4 *)(param_1 + 0x10) = *puVar3;
    }
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) * 1000;
    if (&stack0x00000000 == &DAT_00000008) {
      return;
    }
    cVar1 = (*pcRam00000024)(0xc5c4b2df,&stack0xfffffff0);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(unaff_EDI);
      *(undefined4 *)(param_1 + 0x14) = *puVar3;
    }
  }
  if (&stack0x00000000 != &DAT_00000008) {
    (*_DAT_00000004)();
  }
  return;
#endif

// FUN_00d53670 @ 0x00d53670 (SporeApp(V2).c:1501747)
int FUN_00d53670(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)((int)this + 4) = 0;
  iVar1 = (int)this + 4;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  iVar2 = *param_1;
  *(undefined4 *)((int)this + 0x18) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x18),iVar2,0x50,0x14,4);
  *(int *)((int)this + 0x20) = iVar2;
  *(undefined4 *)((int)this + 0x28) = 0x14;
  *(int *)((int)this + 0x24) = iVar2 + 0x50;
  *(int *)((int)this + 8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  return (int)this;
}

// FUN_00d536d0 @ 0x00d536d0 (SporeApp(V2).c:1501775)
#undef DAT_0169e5b8
#define DAT_0169e5b8 (*(int * *)GIMG(0x169e5b8))
undefined4 * FUN_00d536d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_0147b808;
  *(undefined ***)((int)this + 8) = &PTR_FUN_0147b7e4;
  DAT_0169e5b8 = 0;
  iVar1 = *(int *)((int)this + 0x20);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)((int)this + 8) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
#undef DAT_0169e5b8
#define DAT_0169e5b8 (*(undefined4 *)GIMG(0x169e5b8))

// FUN_00d53890 @ 0x00d53890 (SporeApp(V2).c:1501797)
undefined4 * FUN_00d53890(undefined4 *param_1, undefined4 *param_2, undefined4 param_3, undefined *param_4)
{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  
  while( true ) {
    while (cVar2 = (*(code *)param_4)(*param_1,param_3), cVar2 != '\0') {
      param_1 = param_1 + 1;
    }
    cVar2 = (*(code *)param_4)(param_3,param_2[-1]);
    puVar3 = param_2;
    while (param_2 = puVar3 + -1, cVar2 != '\0') {
      cVar2 = (*(code *)param_4)(param_3,puVar3[-2]);
      puVar3 = param_2;
    }
    if (param_2 <= param_1) break;
    uVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar1;
    param_1 = param_1 + 1;
  }
  return param_1;
}

// FUN_00d53940 @ 0x00d53940 (SporeApp(V2).c:1501846)
void FUN_00d53940(undefined4 *param_1, undefined4 *param_2, int param_3, undefined *param_4)
{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    puVar2 = FUN_00b90bd0(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1,param_4);
    puVar2 = FUN_00d53890(param_1,param_2,*puVar2,param_4);
    param_3 = param_3 + -1;
    FUN_00d53940(puVar2,param_2,param_3,param_4);
    uVar1 = (int)puVar2 - (int)param_1;
    param_2 = puVar2;
  }
  if (param_3 == 0) {
    FUN_00bbf130(param_1,param_2,param_2,param_4);
  }
  return;
}

// FUN_00d539d0 @ 0x00d539d0
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'undefined4' {aka 'unsigned int'}) @@ (**(code **)(*DAT_0169e5b8 + 0x1c))((void *)(DAT_0169e5b8)); */
int * FUN_00d539d0_ghidra(void)
{
  ghidra_unimplemented("FUN_00d539d0_ghidra");
  return (int *)0;
}
#if 0
  undefined4 *puVar1;
  
  if (DAT_0169e5b8 == (int *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/cPosseSimulator",0);
    if (puVar1 != (undefined4 *)0x0) {
      DAT_0169e5b8 = FUN_00d538f0(puVar1);
      (**(code **)(*DAT_0169e5b8 + 0x1c))();
      return DAT_0169e5b8;
    }
    DAT_0169e5b8 = (int *)0x0;
    (**(code **)(_DAT_00000000 + 0x1c))();
  }
  return DAT_0169e5b8;
#endif

// FUN_00d53a30 @ 0x00d53a30 (SporeApp(V2).c:1501893) [frame]
void * FUN_00d53a30(void *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)param_1 + 0x2c,0x50,0x14,4);
  local_8 = (int)param_1 + 0x7c;
  local_4 = 0x14;
  local_c = (int)param_1 + 0x2c;
  FUN_00d53670(param_1,local_14);
  return param_1;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_00d54300 @ 0x00d54300 (SporeApp(V2).c:1502163)
undefined4 * FUN_00d54300(void *this, undefined4 *param_1, uint *param_2)
{
  FUN_00b971b0(this,param_1,param_2);
  return param_1;
}

// FUN_00d546f0 @ 0x00d546f0 (SporeApp(V2).c:1502331) [vcall_this]
undefined4 FUN_00d546f0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 8))((void *)(param_1), 0x436f315);
    return uVar1;
  }
  return 0;
}

// FUN_00d54710 @ 0x00d54710 (SporeApp(V2).c:1502345) [vcall_this]
undefined4 FUN_00d54710(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1), 0x436f315);
    return uVar1;
  }
  return 0;
}

// FUN_00d54780 @ 0x00d54780 (SporeApp(V2).c:1502371) [vcall_this]
undefined4 * FUN_00d54780(void *this, undefined4 *param_1)
{
  int *piVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[2];
  piVar1 = (int *)param_1[3];
  *(int **)((int)this + 0xc) = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  }
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  return this;
}

// FUN_00d548e0 @ 0x00d548e0 (SporeApp(V2).c:1502439) [vcall_this]
undefined4 * FUN_00d548e0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int *piVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 8) = *param_2;
  piVar1 = (int *)param_2[1];
  *(int **)((int)this + 0xc) = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  }
  *(undefined4 *)((int)this + 0x10) = param_2[2];
  *(undefined4 *)((int)this + 0x14) = param_2[3];
  *(undefined4 *)((int)this + 0x18) = param_2[4];
  *(undefined4 *)((int)this + 0x1c) = param_2[5];
  *(undefined4 *)((int)this + 0x20) = param_2[6];
  *(undefined4 *)((int)this + 0x24) = param_2[7];
  *(undefined4 *)((int)this + 0x28) = param_2[8];
  return this;
}

// FUN_00d54ac0 @ 0x00d54ac0 (SporeApp(V2).c:1502513) [ci_lift, vcall_unknown_this]
void FUN_00d54ac0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00d54ac0((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[7] != (int *)0x0) {
      (**(code **)(*(int *)param_1[7] + 0x14))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00d54b00 @ 0x00d54b00 (SporeApp(V2).c:1502532) [ci_lift, unknown_ret]
undefined4 FUN_00d54b00_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (piVar1 + 4 != (int *)0x0) {
    FUN_00d54780(piVar1 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d54b80 @ 0x00d54b80 (SporeApp(V2).c:1502558) [code_label]
undefined4 * FUN_00d54b80(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00d54bd5();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00d54bd5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00d54bd5: ;
  FUN_00d54b00(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00d54d90 @ 0x00d54d90 (SporeApp(V2).c:1502674) [frame, vcall_this]
int FUN_00d54d90(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_8 = (int *)(param_1 + 0x2c);
  local_4 = *(uint *)(param_1 + 0x44);
  if (0x3ffffffe < local_4) {
    local_4 = (*(int *)(param_1 + 0x30) - *local_8 >> 2) * 0x80 + -0x7f + *(int *)(param_1 + 0x40);
  }
  iVar1 = (*(int *)(param_1 + 0x30) - *local_8 >> 2) * 0x80 + -0x7f + *(int *)(param_1 + 0x40) +
          (int)local_8;
  iVar6 = 0;
  iVar3 = (int)local_8 + local_4;
  while (iVar1 != iVar3) {
    piVar2 = *(int **)(*(int *)(*local_8 + (local_4 >> 7) * 4) + 4 + (local_4 & 0x7f) * 8);
    if (piVar2 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(*piVar2 + 8))((void *)(piVar2), &PTR_LAB_013f94d4);
    }
    iVar4 = FUN_008e7f80(iVar3);
    if ((iVar4 != 2) && (uVar5 = FUN_00bfc600(iVar3), (char)uVar5 != '\0')) {
      iVar6 = iVar6 + 1;
    }
    FUN_00abe9b0(&local_8);
    iVar3 = local_4 + (int)local_8;
  }
  return iVar6;
}
#undef local_8
#undef local_4

// FUN_00d54ed0 @ 0x00d54ed0 (SporeApp(V2).c:1502735) [frame]
undefined4 * FUN_00d54ed0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00d54b00(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00d54b00(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00d54b00(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00d54b80(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00d55010 @ 0x00d55010 (SporeApp(V2).c:1502793)
undefined4 * FUN_00d55010(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d54e50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d56510 @ 0x00d56510 (SporeApp(V2).c:1503397) [frame, vcall_this]
int * FUN_00d56510(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x58);
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_30 GHIDRA_FARR(undefined1, [12], 0x30)
#define local_24 GHIDRA_FVAR(int *, 0x24)
  
  puVar3 = (uint *)((int)this + 4);
  puVar4 = puVar3;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar1 = *(uint **)((int)this + 0xc);
    do {
      if (puVar1[4] < *param_1) {
        puVar2 = (uint *)*puVar1;
      }
      else {
        puVar2 = (uint *)puVar1[1];
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (puVar2 != (uint *)0x0);
  }
  if ((puVar4 == puVar3) || (*param_1 < puVar4[4])) {
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    puVar3 = FUN_00d548e0(local_30,param_1,&local_58);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    FUN_00d54ed0(this,&param_1,(int *)puVar4,puVar3);
    puVar4 = param_1;
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 0x14))((void *)(local_24));
    }
  }
  return (int *)(puVar4 + 6);
}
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

// FUN_00d576b0 @ 0x00d576b0 (SporeApp(V2).c:1504139)
int FUN_00d576b0(void *this, int param_1)
{
  return param_1 * 0x198 + 0x390 + (int)this;
}

// FUN_00d576d0 @ 0x00d576d0 (SporeApp(V2).c:1504147) [reloc_const]
void FUN_00d576d0(void *param_1)
{
  int iVar1;
  
  if (DAT_0169ec24 == '\0') {
    FUN_00bc8fa0(((int)GIMG(0x1593270)));
    DAT_0169ec24 = '\x01';
  }
  FUN_00c0d3a0((int)param_1);
  FUN_00bcb660(*(void **)((int)param_1 + 0xb4c),((int)GIMG(0x1593270)));
  FUN_00bc97f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x1000,0,0x7f7fffff,(int *)0x0);
  iVar1 = FUN_00a68fb0(&DAT_01601760,3);
  FUN_00c279a0(param_1,iVar1 + 1);
  return;
}

// FUN_00d57750 @ 0x00d57750 (SporeApp(V2).c:1504166) [vcall_this]
undefined4 FUN_00d57750(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0xd0036e08);
    return uVar1;
  }
  return 0;
}

// FUN_00d57770 @ 0x00d57770 (SporeApp(V2).c:1504180)
int FUN_00d57770(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00afbad0(param_1);
    param_1 = param_1 + 100;
    param_3 = param_3 + 100;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00d577b0 @ 0x00d577b0 (SporeApp(V2).c:1504196) [ci_lift, unknown_ret]
undefined4 FUN_00d577b0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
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
      }
      param_1 = param_1 + 4;
      puVar1 = puVar1 + 4;
      param_3 = param_3 + 4;
      puVar2 = puVar2 + 4;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
