/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00cd5980 @ 0x00cd5980 (SporeApp(V2).c:1418996) [vcall_this]
void FUN_00cd5980(int *param_1, int *param_2)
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
  param_2 = (int *)(iVar1 - iVar2 >> 3);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093aa70(piVar4,(uint *)&param_2,1,0);
  puVar3 = (undefined4 *)piVar5[1];
  for (puVar6 = (undefined4 *)*piVar5; puVar6 != puVar3; puVar6 = puVar6 + 2) {
    piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = (int *)*puVar6;
    piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    FUN_0093aa70(piVar5,(uint *)&param_2,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = (int *)puVar6[1];
    piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    FUN_0093aa70(piVar5,(uint *)&param_2,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x00cd5a3c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00cd5a40 @ 0x00cd5a40 (SporeApp(V2).c:1419034) [vcall_this]
undefined4 * FUN_00cd5a40(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = &PTR_FUN_014774bc;
      param_3[1] = *(undefined4 *)(param_1 + 4);
      puVar1 = *(undefined4 **)(param_1 + 8);
      param_3[2] = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
      *(undefined1 *)(param_3 + 3) = *(undefined1 *)(param_1 + 0xc);
    }
    param_1 = param_1 + 0x10;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00cd5a90 @ 0x00cd5a90 (SporeApp(V2).c:1419061) [vcall_this]
int FUN_00cd5a90(int param_1, int param_2, int param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    piVar1 = *(int **)(param_1 + 8);
    piVar2 = *(int **)(param_3 + 8);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_3 + 8) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    *(undefined1 *)(param_3 + 0xc) = *(undefined1 *)(param_1 + 0xc);
    param_1 = param_1 + 0x10;
    param_3 = param_3 + 0x10;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00cd5af0 @ 0x00cd5af0 (SporeApp(V2).c:1419092) [vcall_this]
int FUN_00cd5af0(int param_1, int param_2, int param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar3 = param_2 + -0x10;
    iVar4 = param_3 + -0x10;
    *(undefined4 *)(param_3 + -0xc) = *(undefined4 *)(param_2 + -0xc);
    piVar1 = *(int **)(param_2 + -8);
    piVar2 = *(int **)(param_3 + -8);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_3 + -8) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    *(undefined1 *)(param_3 + -4) = *(undefined1 *)(param_2 + -4);
    param_2 = iVar3;
    param_3 = iVar4;
  } while (iVar3 != param_1);
  return iVar4;
}

// FUN_00cd5b50 @ 0x00cd5b50 (SporeApp(V2).c:1419127) [vcall_this]
undefined4 * FUN_00cd5b50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014774bc;
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 4))((void *)(*(int *)((int)this + 8)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cd5b80 @ 0x00cd5b80 (SporeApp(V2).c:1419142) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00cd5b80_ghidra(void)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float *pfVar11;
  undefined *puVar12;
  int *piVar13;
  void *this;
  int iVar14;
  float10 fVar15;
  float fVar16;
  int iVar17;
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar10 = FUN_00b3d300();
  iVar10 = FUN_00bfc5f0(iVar10);
  iVar10 = FUN_00c00650(iVar10);
  if (iVar10 != 0) {
    pfVar11 = (float *)(**(code **)(*(int *)(iVar10 + 0xc0) + 0x2c))((void *)(iVar10 + 0xc0));
    fVar1 = *pfVar11;
    fVar2 = pfVar11[1];
    fVar3 = pfVar11[2];
    pfVar11 = (float *)(**(code **)(*(int *)(iVar10 + 0xc0) + 0x30))((void *)(iVar10 + 0xc0));
    fStack_1c = *pfVar11;
    fStack_18 = pfVar11[1];
    fStack_14 = pfVar11[2];
    fStack_10 = pfVar11[3];
    puVar12 = FUN_00d1e660();
    iVar10 = *(int *)(puVar12 + 0x24);
    fVar15 = FUN_004e1c70(*(int **)(iVar10 + 0x130),0xb2aa8e19,10.0);
    fVar8 = (float)fVar15;
    fVar15 = FUN_004e1c70(*(int **)(iVar10 + 0x130),0xed219018,5.0);
    fVar9 = (float)fVar15;
    iStack_38 = (int)(longlong)ROUND(fVar8);
    iVar10 = FUN_00a68fb0(&DAT_01601760,0x400 - iStack_38);
    pfVar11 = (float *)FUN_0059aed0(&fStack_c,(float *)&DAT_0169b360,&fStack_1c);
    fVar4 = *pfVar11;
    fVar5 = pfVar11[1];
    fVar6 = pfVar11[2];
    pfVar11 = (float *)FUN_0059aed0(&fStack_c,(float *)&DAT_0169b36c,&fStack_1c);
    fStack_1c = *pfVar11;
    fStack_18 = pfVar11[1];
    fStack_14 = pfVar11[2];
    iVar14 = 0;
    if (0.0 < fVar8) {
      pfVar11 = (float *)(&DAT_01559bdc + iVar10 * 8);
      do {
        iVar17 = 3;
        iVar10 = FUN_00b3d2b0();
        piVar13 = (int *)FUN_00ac79d0(iVar10);
        fVar16 = DAT_015812dc;
        this = (void *)FUN_00b3d2b0();
        piVar13 = FUN_00ac7ab0(this,fVar16,piVar13,iVar17);
        if (piVar13 != (int *)0x0) {
          fVar16 = pfVar11[-1];
          fVar7 = *pfVar11;
          fStack_4 = fVar7 * fStack_14 * fVar9 + fVar16 * fVar6 * fVar9 + fVar3;
          fStack_c = fVar7 * fStack_1c * fVar9 + fVar16 * fVar4 * fVar9 + fVar1;
          fStack_8 = fVar7 * fStack_18 * fVar9 + fVar16 * fVar5 * fVar9 + fVar2;
          (**(code **)(piVar13[0xd] + 0x38))((void *)(piVar13 + 0xd), &fStack_c);
          (**(code **)(*(int *)piVar13[0x4a] + 0x30))(piVar13);
          piVar13[0x4c] = 1;
          *(undefined1 *)(piVar13 + 0x49) = 1;
        }
        iVar14 = iVar14 + 1;
        pfVar11 = pfVar11 + 2;
      } while ((float)iVar14 < fVar8);
    }
  }
  return;
}
#undef iStack_38
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00cd5e40 @ 0x00cd5e40 (SporeApp(V2).c:1419232) [regvars, vcall_this]
#undef DAT_0169b054
#define DAT_0169b054 (*(int * *)GIMG(0x169b054))
undefined4 FUN_00cd5e40(int param_1)
{
  int *piVar1;
  int iVar2;
  uint3 extraout_var;
  int iVar3;
  undefined4 *puVar4;
  
  piVar1 = *(int **)(param_1 + 0x1cc);
  iVar3 = 0;
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1cc) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x1d0),*(int *)(param_1 + 0x1d4),
                 *(uint *)(param_1 + 0x1d8),*(undefined4 *)(param_1 + 0x1dc));
    iVar3 = (uint)extraout_var << 8;
  }
  if (*(int *)(param_1 + 0x254) != 0) {
    iVar3 = FUN_007b1950(*(int *)(param_1 + 0x254));
    piVar1 = *(int **)(param_1 + 0x254);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x254) = 0;
      iVar3 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(char *)(param_1 + 0x228) != '\0') {
    *(undefined1 *)(param_1 + 0x228) = 0;
    if (DAT_0169b054 == (int *)0x0) {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x100,"Simulator/SimSingleton",0);
      if (puVar4 == (undefined4 *)0x0) {
        DAT_0169b054 = (int *)0x0;
      }
      else {
        DAT_0169b054 = FUN_00cc5a70(puVar4);
      }
    }
    iVar3 = (**(code **)(*DAT_0169b054 + 0x20))((void *)(DAT_0169b054));
    if (*(int **)(param_1 + 0x23c) != (int *)0x0) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x23c) + 8))((void *)(*(int *)(param_1 + 0x23c)));
      if (*(undefined4 **)(param_1 + 0x23c) != (undefined4 *)0x0) {
        iVar3 = (**(code **)**(undefined4 **)(param_1 + 0x23c))((void *)(*(int *)(param_1 + 0x23c)), 1);
      }
      *(undefined4 *)(param_1 + 0x23c) = 0;
    }
    if (*(int *)(param_1 + 0x240) != 0) {
      FUN_00ccd050(*(int *)(param_1 + 0x240));
      iVar2 = *(int *)(param_1 + 0x240);
      iVar3 = 0;
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + 0x240) = 0;
        iVar3 = (**(code **)(*(int *)(iVar2 + 0x3c) + 4))((void *)(iVar2 + 0x3c));
      }
    }
    if (*(int *)(param_1 + 0x1c8) != 0) {
      iVar3 = FUN_00bc21c0(*(int *)(param_1 + 0x1c8));
      piVar1 = *(int **)(param_1 + 0x1c8);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x1c8) = 0;
        iVar3 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}
#undef DAT_0169b054
#define DAT_0169b054 (*(undefined * *)GIMG(0x169b054))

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

// FUN_00cd6040 @ 0x00cd6040 (SporeApp(V2).c:1419357) [ci_lift, frame, vcall_this]
void FUN_00cd6040_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
#define ppiStack_10 GHIDRA_FVAR(int **, 0x10)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00bfc5f0(iVar2);
  local_4 = (int *)0x0;
  bVar1 = FUN_00c8e870(iVar2);
  if (bVar1) {
    bVar1 = FUN_00c8e850(iVar2);
    if (bVar1) {
      piVar3 = (int *)PropertyManager();
      piVar4 = local_4;
      if (local_4 != (int *)0x0) {
        local_4 = (int *)0x0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      uVar5 = 0x96986124;
    }
    else {
      piVar3 = (int *)PropertyManager();
      piVar4 = local_4;
      if (local_4 != (int *)0x0) {
        local_4 = (int *)0x0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      uVar5 = 0xed8aab2c;
    }
  }
  else {
    piVar3 = (int *)PropertyManager();
    piVar4 = local_4;
    if (local_4 != (int *)0x0) {
      local_4 = (int *)0x0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    uVar5 = 0xcb0b8413;
  }
  ppiStack_10 = &local_4;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar5,0xf71fa311);
  if (ppiStack_10 != (int **)0x0) {
    piVar4 = FUN_00b3d520();
    if (piVar4 != (int *)0x0) {
      piVar4 = FUN_00b3d520();
      (**(code **)(*piVar4 + 0x18))((void *)(piVar4), ppiStack_10,3);
    }
    if (ppiStack_10 != (int **)0x0) {
      (*(code *)local_4[1])();
    }
  }
  return;
}
#undef ppiStack_10
#undef local_4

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
            puVar9 = (undefined4 *)FUN_007eb100(iVar4);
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

// FUN_00cd6560 @ 0x00cd6560 (SporeApp(V2).c:1419622) [ci_lift, regvars]
void * FUN_00cd6560_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x60,0xc,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x60;
  *(undefined4 *)((int)this + 0x2c) = 0xc;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = FUN_00b5d1b0(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00cd6610 @ 0x00cd6610 (SporeApp(V2).c:1419657)
void FUN_00cd6610(void *param_1)
{
  FUN_00a1b6c0(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  return;
}

// FUN_00cd6630 @ 0x00cd6630 (SporeApp(V2).c:1419667)
undefined4 FUN_00cd6630(undefined4 param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar2 = *(int **)(param_2 + 4);
  iVar3 = *piVar2;
  piVar4 = piVar2;
  if (iVar3 == 0) {
    piVar4 = piVar2 + 1;
    iVar3 = piVar2[1];
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    iVar3 = *piVar4;
  }
  while (iVar3 != piVar2[*(int *)(param_2 + 8)]) {
    iVar3 = *(int *)(iVar3 + 8);
    while (iVar3 == 0) {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar1;
    }
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}

// FUN_00cd6710 @ 0x00cd6710 (SporeApp(V2).c:1419700)
int FUN_00cd6710(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    if ((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 7;
    param_3 = param_3 + 0x1c;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00cd6760 @ 0x00cd6760 (SporeApp(V2).c:1419721)
undefined4 * FUN_00cd6760(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_1 != param_3) {
      FUN_00423650(param_3,(void *)*param_1,(undefined2 *)param_1[1]);
    }
    puVar1 = param_1 + 7;
    param_3[4] = param_1[4];
    param_3[5] = param_1[5];
    param_3[6] = param_1[6];
    param_3 = param_3 + 7;
    param_1 = puVar1;
  } while (puVar1 != param_2);
  return param_3;
}

// FUN_00cd67b0 @ 0x00cd67b0 (SporeApp(V2).c:1419745)
undefined4 * FUN_00cd67b0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -7;
    this = param_3 + -7;
    if (puVar1 != this) {
      FUN_00423650(this,(void *)*puVar1,(undefined2 *)param_2[-6]);
    }
    param_3[-3] = param_2[-3];
    param_3[-2] = param_2[-2];
    param_3[-1] = param_2[-1];
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}

// FUN_00cd6800 @ 0x00cd6800 (SporeApp(V2).c:1419771) [ci_lift, vcall_this]
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 * *)GIMG(0x169b2c8))
void FUN_00cd6800_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  char cVar4;
  
  iVar1 = FUN_00b3d380();
  FUN_00b32250(iVar1);
  if (*(int *)(param_1 + 4) == 1) {
    piVar2 = (int *)FUN_0067dd30();
    iVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x4ea96cb);
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_0067dd30();
      iVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x5b5bb5e);
      if (iVar1 != 0) {
        FUN_00cd6390(DAT_0169b2c8,'\x01');
        cVar4 = '\x01';
        pvVar3 = (void *)FUN_00b3d4f0();
        FUN_00e2f270(pvVar3,cVar4);
        iVar1 = FUN_00b3d250();
        *(int *)(iVar1 + 0x110) = *(int *)(iVar1 + 0x110) + 1;
        iVar1 = FUN_00b3d280();
        if (iVar1 != 0) {
          iVar1 = FUN_00b3d280();
          *(undefined1 *)(iVar1 + 0x390) = 1;
        }
        FUN_00bc3130((int)DAT_0169b2c8 + 0x1a8);
        return;
      }
    }
  }
  else if (*(int *)(param_1 + 4) == 2) {
    piVar2 = (int *)FUN_0067dd30();
    iVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x5b5bb5e);
    if (iVar1 != 0) {
      iVar1 = 0x508fccb5;
      pvVar3 = (void *)FUN_0067cac0();
      FUN_0067c830(pvVar3,iVar1);
    }
  }
  return;
}
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 *)GIMG(0x169b2c8))

// FUN_00cd68d0 @ 0x00cd68d0 (SporeApp(V2).c:1419818) [vcall_this]
void FUN_00cd68d0(int param_1)
{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_0067caf0();
  FUN_0067a120(iVar2);
  FUN_00bc3170(param_1 + 0x1a8);
  iVar2 = FUN_00b3d280();
  if (iVar2 != 0) {
    iVar2 = FUN_00b3d280();
    *(undefined1 *)(iVar2 + 0x390) = 0;
  }
  if (*(int **)(param_1 + 0x398) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x398) + 0xc))((void *)(*(int *)(param_1 + 0x398)), 1);
    piVar1 = *(int **)(param_1 + 0x398);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x398) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  uVar4 = 0;
  pvVar3 = (void *)FUN_00b3d240();
  FUN_00b33ce0(pvVar3,uVar4);
  uVar4 = 0;
  pvVar3 = (void *)FUN_00b3d240();
  FUN_00b33cf0(pvVar3,uVar4);
  iVar2 = FUN_00b3d280();
  if (iVar2 != 0) {
    FUN_00b3d280();
  }
  *(undefined1 *)(param_1 + 0x24a) = 0;
  piVar1 = *(int **)(param_1 + 0x250);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x250) = 0;
                    // WARNING: Could not recover jumptable at 0x00cd6970. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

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

// FUN_00cd6e40 @ 0x00cd6e40 (SporeApp(V2).c:1420083) [frame]
bool FUN_00cd6e40(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850((void *)((int)this + 0xa8),local_8,&param_1);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0xac) + *(int *)((int)this + 0xb0) * 4)) {
    return *(int *)(local_8[0] + 4) != 0;
  }
  return false;
}
#undef local_8

// FUN_00cd6e90 @ 0x00cd6e90 (SporeApp(V2).c:1420097)
void FUN_00cd6e90(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0xac);
  iVar2 = *piVar3;
  if (iVar2 == 0) {
    piVar3 = piVar3 + 1;
    iVar2 = *piVar3;
    while (iVar2 == 0) {
      piVar3 = piVar3 + 1;
      iVar2 = *piVar3;
    }
    iVar2 = *piVar3;
  }
  if (iVar2 != *(int *)(*(int *)(param_1 + 0xac) + *(int *)(param_1 + 0xb0) * 4)) {
    do {
      *(undefined4 *)(iVar2 + 4) = 0;
      iVar2 = *(int *)(iVar2 + 8);
      while (iVar2 == 0) {
        piVar1 = piVar3 + 1;
        piVar3 = piVar3 + 1;
        iVar2 = *piVar1;
      }
    } while (iVar2 != *(int *)(*(int *)(param_1 + 0xac) + *(int *)(param_1 + 0xb0) * 4));
  }
  return;
}

// FUN_00cd6ef0 @ 0x00cd6ef0 (SporeApp(V2).c:1420131) [frame]
bool FUN_00cd6ef0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  char cVar2;
  int *piVar3;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  if (*(char *)((int)this + 0x198) == '\0') {
    cVar2 = FUN_0064f350(DAT_01581288,0x1ccfdbe6,0);
    if (cVar2 != '\0') {
      iVar1 = *(int *)(*(int *)((int)this + 0xac) + *(int *)((int)this + 0xb0) * 4);
      piVar3 = (int *)sym_1_find_082850((void *)((int)this + 0xa8),local_8,&param_1);
      return *piVar3 != iVar1;
    }
  }
  return true;
}
#undef local_8

// FUN_00cd6fd0 @ 0x00cd6fd0 (SporeApp(V2).c:1420152)
void FUN_00cd6fd0(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 7) {
    iVar1 = *param_1;
    if ((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00cd7010 @ 0x00cd7010 (SporeApp(V2).c:1420168)
undefined4 * FUN_00cd7010(void *this, undefined4 *param_1)
{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  _Src = (void *)*param_1;
  iVar2 = param_1[1] - (int)_Src >> 1;
  FUN_00429760(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  return this;
}

// FUN_00cd7080 @ 0x00cd7080 (SporeApp(V2).c:1420197)
int * FUN_00cd7080(int *param_1, int *param_2, int *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00473460((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x14;
  }
  return param_1;
}

// FUN_00cd70c0 @ 0x00cd70c0 (SporeApp(V2).c:1420212)
void * FUN_00cd70c0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00cd7010(param_3,param_1);
    }
    param_1 = param_1 + 7;
    param_3 = (void *)((int)param_3 + 0x1c);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00cd7100 @ 0x00cd7100 (SporeApp(V2).c:1420230) [ci_lift]
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 * *)GIMG(0x169b2c8))
void FUN_00cd7100_ghidra(uint param_1)
{
  bool bVar1;
  void *this;
  undefined4 uVar2;
  undefined4 uVar3;
  
  switch(param_1) {
  case 1: ;
    uVar2 = 0x1f530f73;
    break;
  case 2: ;
    uVar2 = 0x87257c01;
    break;
  case 3: ;
    uVar2 = 0xcbaf7ee2;
    break;
  case 4: ;
    uVar2 = 0xd3a34498;
    break;
  case 5: ;
    uVar2 = 0xbd7ce41e;
    break;
  case 6: ;
    uVar2 = 0xeb39fbd9;
    break;
  case 7: ;
    uVar2 = 0xa0d49e3a;
    break;
  case 8: ;
    uVar2 = 0x666686ef;
    break;
  case 9: ;
    uVar2 = 0x97ada627;
    break;
  default: ;
    goto switchD_00cd710d_default;
  }
  bVar1 = FUN_00cd6ef0(DAT_0169b2c8,param_1);
  if (!bVar1) {
    uVar3 = 0x182cd6ce;
    this = (void *)FUN_00b3d3e0();
    FUN_00dd8640(this,uVar2,uVar3);
  }
switchD_00cd710d_default: ;
  return;
}
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 *)GIMG(0x169b2c8))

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

// FUN_00cd7320 @ 0x00cd7320 (SporeApp(V2).c:1420373) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0169b2c8
#undef DAT_0169b41c
#define DAT_0169b2c8 (*(undefined4 * *)GIMG(0x169b2c8))
#define DAT_0169b41c (*(int * *)GIMG(0x169b41c))
void FUN_00cd7320_ghidra(double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x28);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  undefined4 stack0x00000000;
  int iVar1;
  int *piVar2;
  void *this;
  float *pfVar3;
  void *pvVar4;
  uint *puVar5;
  uint *puVar6;
  int unaff_EBP;
  float unaff_retaddr;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define afStack_14 GHIDRA_FARR(float, [3], 0x14)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = FUN_00b3d300();
  piVar2 = (int *)FUN_00bfc5f0(iVar1);
  this = (void *)(**(code **)(*piVar2 + 0x98))((void *)(piVar2), 0);
  if (this != (void *)0x0) {
    pfVar3 = (float *)(**(code **)(*piVar2 + 100))((void *)(piVar2));
    fStack_24 = pfVar3[2] - param_2;
    fStack_28 = pfVar3[1] - param_1;
    fStack_20 = *pfVar3 - unaff_retaddr;
    fStack_18 = 1.0 / SQRT(fStack_20 * fStack_20 + fStack_28 * fStack_28 + fStack_24 * fStack_24 +
                           1e-08);
    fStack_20 = fStack_18 * fStack_20;
    fStack_1c = fStack_28 * fStack_18;
    fStack_18 = fStack_24 * fStack_18;
    FUN_0069b600(afStack_14,&fStack_20,(float *)&stack0x00000000);
    FUN_00c12310(this,(int *)0x640358f);
    (**(code **)(*(int *)((int)this + 0xc0) + 0x38))((void *)((int)this + 0xc0), &stack0x00000000);
    (**(code **)(*(int *)((int)this + 0xc0) + 0x3c))((void *)((int)this + 0xc0), &fStack_18);
    FUN_00c0fb80((int)this);
    FUN_00c1d640(this,"vcode_baby_born_cry",2,0);
    pvVar4 = FUN_00cd52e0((undefined4 *)0x3,uStack_8,uStack_4,unaff_retaddr);
    if (pvVar4 != (void *)0x0) {
      FUN_007eb820(pvVar4,8);
      *(undefined4 *)(*(int *)((int)pvVar4 + 0xc) + 0x1c) = 0;
    }
    if (DAT_0169b41c != 0) {
      *(void **)(DAT_0169b41c + 0x14) = this;
      (**(code **)(piVar2[0x48] + 0x2c))((void *)(piVar2 + 0x48), 0,1,0);
      uVar8 = 0x182cd6ce;
      uVar7 = 0x6a602ea9;
      pvVar4 = (void *)FUN_00b3d3e0();
      FUN_00dd8640(pvVar4,uVar7,uVar8);
    }
    FUN_00cd6980(DAT_0169b2c8,0x11ade9ce);
    iVar1 = piVar2[0x8d];
    uVar7 = 0;
    pfVar3 = &fStack_28;
    fStack_28 = 0.0;
    fStack_24 = 0.0;
    fStack_20 = 0.0;
    iVar9 = iVar1;
    puVar5 = (uint *)FUN_00c0bc00((int)this);
    puVar6 = (uint *)FUN_00c0bc00((int)this);
    FUN_00e398e0(0x782e0768,puVar6,puVar5,pfVar3,iVar1,iVar9,uVar7);
    FUN_005ca880();
    *(undefined1 *)(unaff_EBP + 0x3a3) = 1;
  }
  return;
}
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef afStack_14
#undef uStack_8
#undef uStack_4
#undef DAT_0169b2c8
#undef DAT_0169b41c
#define DAT_0169b2c8 (*(undefined4 *)GIMG(0x169b2c8))
#define DAT_0169b41c (*(int *)GIMG(0x169b41c))

// FUN_00cd7770 @ 0x00cd7770 (SporeApp(V2).c:1420450) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_0169b27c
#undef DAT_0169b2c8
#define DAT_0169b27c (*(int * *)GIMG(0x169b27c))
#define DAT_0169b2c8 (*(undefined4 * *)GIMG(0x169b2c8))
void FUN_00cd7770_ghidra(int param_1)
{
  GHIDRA_FRAME(0xb0);
  extern undefined4 _DAT_00000000;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  int *piVar6;
  bool bVar7;
  void *pvVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  uint3 uVar14;
  float *pfVar12;
  float *pfVar13;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define afStack_a0 GHIDRA_FARR(float, [4], 0xa0)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define ppuStack_7c GHIDRA_FVAR(undefined **, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define afStack_3c GHIDRA_FARR(float, [4], 0x3c)
#define afStack_2c GHIDRA_FARR(float, [11], 0x2c)
  
  if (*(int *)(param_1 + 0x23c) == 0) {
    pvVar8 = (void *)DoAllocateBuckets_e68c90(0xd0,"Simulator/cTribeInputStrategy",0);
    if (pvVar8 == (void *)0x0) {
      *(undefined4 *)(param_1 + 0x23c) = 0;
      (**(code **)(_DAT_00000000 + 4))();
    }
    else {
      piVar9 = FUN_00cd1790(pvVar8,param_1);
      *(int **)(param_1 + 0x23c) = piVar9;
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  else {
    FUN_00cce610();
  }
  bVar7 = FUN_00d09660(*(int *)(*(int *)(param_1 + 0x23c) + 0x5c));
  if (!bVar7) {
    piVar9 = (int *)FUN_0067dd30();
    iVar10 = (**(code **)(*piVar9 + 0x30))((void *)(piVar9), 0x679b868);
    FUN_00cd16a0(*(void **)(param_1 + 0x23c),iVar10);
    piVar9 = (int *)FUN_00b3d250();
    (**(code **)(*piVar9 + 0x20))((void *)(piVar9), *(int *)(param_1 + 0x23c) + 4,0,0);
  }
  piVar9 = (int *)FUN_00b30d70();
  (**(code **)(*piVar9 + 0xb8))((void *)(piVar9), 0);
  if (*(int *)(param_1 + 0x240) == 0) {
    pvVar8 = (void *)DoAllocateBuckets_e68c90(0x4f8,"Simulator/cTribeDisplayStrategy",0);
    if (pvVar8 == (void *)0x0) {
      puVar11 = (undefined4 *)0x0;
    }
    else {
      puVar11 = FUN_00cccc50(pvVar8,param_1);
    }
    puVar5 = *(undefined4 **)(param_1 + 0x240);
    if (puVar11 != puVar5) {
      if (puVar11 != (undefined4 *)0x0) {
        (**(code **)puVar11[0xf])((void *)(puVar11 + 0xf));
      }
      *(undefined4 **)(param_1 + 0x240) = puVar11;
      if (puVar5 != (undefined4 *)0x0) {
        (**(code **)(puVar5[0xf] + 4))((void *)(puVar5 + 0xf));
      }
    }
    FUN_00ccdd70(*(int *)(param_1 + 0x240));
  }
  iVar10 = FUN_00b3d300();
  iVar10 = FUN_00f67d90(iVar10);
  pfVar12 = (float *)(iVar10 + 0x10f4);
  pfVar13 = (float *)(iVar10 + 0x10f0);
  if (*pfVar12 <= *(float *)(iVar10 + 0x10f0) && *(float *)(iVar10 + 0x10f0) != *pfVar12) {
    pfVar13 = pfVar12;
  }
  uVar14 = (uint3)((uint)pfVar13 >> 8);
  if (*pfVar13 / *pfVar12 < 1.0) {
    iVar10 = (uint)uVar14 << 8;
  }
  else {
    iVar10 = CONCAT31(uVar14,1);
  }
  FUN_00cc8aa0(*(void **)(param_1 + 0x240),iVar10);
  piVar6 = DAT_0169b27c;
  piVar9 = *(int **)(param_1 + 0x394);
  if (DAT_0169b27c != piVar9) {
    if (DAT_0169b27c != (int *)0x0) {
      (**(code **)(*DAT_0169b27c + 4))((void *)(DAT_0169b27c));
    }
    *(int **)(param_1 + 0x394) = piVar6;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 8))((void *)(piVar9));
    }
  }
  piVar9 = (int *)FUN_0067dd30();
  iVar10 = (**(code **)(*piVar9 + 0x30))((void *)(piVar9), 0x4ea96cb);
  if (iVar10 == 0) {
    uVar16 = 0x56d1871;
    iVar10 = FUN_00b3d300();
    pvVar8 = (void *)FUN_00f67d90(iVar10);
    FUN_00c77bf0(pvVar8,uVar16);
    *(undefined1 *)(param_1 + 0x1a4) = 0;
  }
  (**(code **)(**(int **)(param_1 + 0x394) + 0x20))((void *)(*(int *)(param_1 + 0x394)));
  if (*(char *)(param_1 + 0x3a3) == '\0') {
    iVar10 = FUN_00b3d300();
    piVar9 = (int *)FUN_00bfc5f0(iVar10);
    if (piVar9 != (int *)0x0) {
      iVar10 = (**(code **)(*piVar9 + 0xac))((void *)(piVar9));
      pfVar12 = (float *)(**(code **)(*(int *)(iVar10 + 0x34) + 0x2c))((void *)(iVar10 + 0x34));
      FUN_00cd7320(*pfVar12,pfVar12[1]);
    }
  }
  FUN_00d48a00();
  FUN_00d49450();
  if (DAT_0169b2c8 == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = DAT_0169b2c8 + 4;
  }
  FUN_00d49b60(iVar10);
  iVar10 = FUN_00b3d300();
  iVar10 = FUN_00bfc5f0(iVar10);
  pvVar8 = (void *)FUN_00b3d280();
  pfVar12 = (float *)(**(code **)(*(int *)(iVar10 + 0x120) + 0x30))((void *)(iVar10 + 0x120));
  fVar1 = *pfVar12;
  fVar2 = pfVar12[1];
  fVar3 = pfVar12[2];
  fVar4 = pfVar12[3];
  afStack_a0[0] = 1.0 - (fVar3 * fVar3 + fVar2 * fVar2) * 2.0;
  afStack_a0[1] = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
  afStack_a0[2] = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
  afStack_a0[3] = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
  fStack_90 = 1.0 - (fVar3 * fVar3 + fVar1 * fVar1) * 2.0;
  fStack_8c = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
  fStack_88 = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
  fStack_84 = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
  fStack_80 = 1.0 - (fVar2 * fVar2 + fVar1 * fVar1) * 2.0;
  pfVar12 = afStack_a0;
  pfVar13 = afStack_2c;
  for (iVar15 = 9; iVar15 != 0; iVar15 = iVar15 + -1) {
    *pfVar13 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    pfVar13 = pfVar13 + 1;
  }
  pfVar12 = FUN_00472b80(afStack_3c,afStack_2c,0.0);
  fStack_b0 = *pfVar12;
  fStack_ac = pfVar12[1];
  fStack_a8 = pfVar12[2];
  fStack_a4 = pfVar12[3];
  uVar17 = 1;
  pfVar12 = &fStack_b0;
  pfVar13 = (float *)(**(code **)(*(int *)(iVar10 + 0x120) + 0x2c))((void *)(iVar10 + 0x120));
  FUN_00b12dd0(pvVar8,pfVar13,pfVar12,uVar17);
  FUN_00b13b50((int)pvVar8);
  uStack_4c = 0x1c3d2e0;
  LOCK();
  uStack_78 = 0;
  UNLOCK();
  ppuStack_7c = &PTR_FUN_013eb844;
  uStack_44 = 0;
  piVar9 = (int *)GetServer();
  (**(code **)(*piVar9 + 0x14))((void *)(piVar9), uStack_4c,&ppuStack_7c,0);
  if (*(int *)(param_1 + 0x1c8) == 0) {
    puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/cThemeMusicManager",0);
    if (puVar11 == (undefined4 *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = (int *)FUN_00cd4580(puVar11);
    }
    piVar6 = *(int **)(param_1 + 0x1c8);
    if (piVar9 != piVar6) {
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
      *(int **)(param_1 + 0x1c8) = piVar9;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
    }
  }
  FUN_00421cf0(&fStack_88);
  return;
}
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef afStack_a0
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef ppuStack_7c
#undef uStack_78
#undef uStack_4c
#undef uStack_44
#undef afStack_3c
#undef afStack_2c
#undef DAT_0169b27c
#undef DAT_0169b2c8
#define DAT_0169b27c (*(undefined4 *)GIMG(0x169b27c))
#define DAT_0169b2c8 (*(undefined4 *)GIMG(0x169b2c8))

// FUN_00cd7c70 @ 0x00cd7c70 (SporeApp(V2).c:1420653)
void FUN_00cd7c70(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 4,"Simulator",0);
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    puVar2 = *(undefined4 **)this;
    FUN_00cd5a40((int)puVar2,(int)puVar1,puVar4);
    SP_cUIMissionButton(puVar2,puVar1,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + (*(int *)((int)this + 4) - iVar3 >> 4) * 4;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 4;
  }
  return;
}

// FUN_00cd7d60 @ 0x00cd7d60 (SporeApp(V2).c:1420686)
void FUN_00cd7d60(void *param_1, int param_2, int *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      FUN_00473460(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x14);
  }
  return;
}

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

// FUN_00cd8000 @ 0x00cd8000 (SporeApp(V2).c:1420802)
undefined4 FUN_00cd8000(int param_1)
{
  return *(undefined4 *)(param_1 + 0x23c);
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

// FUN_00cd91e0 @ 0x00cd91e0 (SporeApp(V2).c:1420949) [ci_lift, frame]
void * FUN_00cd91e0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x5c,0x60,0xc,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0xbc;
  local_8 = 0xc;
  local_10 = (int)param_1 + 0x5c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00cd6560(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00b5d220(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00cd92b0 @ 0x00cd92b0 (SporeApp(V2).c:1420983)
void FUN_00cd92b0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      return;
    }
  }
  else {
    FUN_00b535d0(this,puVar1,param_1);
  }
  return;
}

// FUN_00cd92f0 @ 0x00cd92f0 (SporeApp(V2).c:1421006) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this]
undefined1 FUN_00cd92f0_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00cd93f4();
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
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 8) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00cd93f4: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00675990(param_1,(LPCWSTR)0x0,iVar6 + 4,((int)GIMG(0x1401158)));
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00cd93f4;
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

// FUN_00cd9440 @ 0x00cd9440 (SporeApp(V2).c:1421080) [vcall_this]
void FUN_00cd9440(void *this, int param_1, int param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00cd5a90(param_2,*(int *)((int)this + 4),param_1);
  puVar1 = *(undefined4 **)((int)this + 4);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 4) {
    (**(code **)*puVar2)((void *)(puVar2), 0);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - param_1 >> 4) * -0x10;
  return;
}

// FUN_00cd9490 @ 0x00cd9490 (SporeApp(V2).c:1421097) [vcall_this]
void FUN_00cd9490(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 4;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = &PTR_FUN_014774bc;
      puVar1[1] = puVar1[-3];
      puVar5 = (undefined4 *)puVar1[-2];
      puVar1[2] = puVar5;
      if (puVar5 != (undefined4 *)0x0) {
        (**(code **)*puVar5)((void *)(puVar5));
      }
      *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(puVar1 + -1);
    }
    FUN_00cd5af0((int)param_1,*(int *)((int)this + 4) + -0x10,*(int *)((int)this + 4));
    param_1[1] = param_2[1];
    piVar2 = (int *)param_2[2];
    piVar3 = (int *)param_1[2];
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      param_1[2] = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 3);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 4;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00cd958b;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 << 4,"Simulator",0);
LAB_00cd958b: ;
  puVar1 = *(undefined4 **)this;
  puVar5 = FUN_00cd5a40((int)puVar1,(int)param_1,local_8);
  SP_cUIMissionButton(puVar1,param_1,(int)local_8);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = &PTR_FUN_014774bc;
    puVar5[1] = param_2[1];
    puVar1 = (undefined4 *)param_2[2];
    puVar5[2] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
    *(undefined1 *)(puVar5 + 3) = *(undefined1 *)(param_2 + 3);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar6 = FUN_00cd5a40((int)param_1,(int)puVar1,puVar5 + 4);
  SP_cUIMissionButton(param_1,puVar1,(int)(puVar5 + 4));
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 4) = puVar6;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 4;
  return;
}

// FUN_00cd9630 @ 0x00cd9630 (SporeApp(V2).c:1421182)
void FUN_00cd9630(void *param_1, void *param_2, uint *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x14)) {
    FUN_00473500(param_1,param_3);
  }
  return;
}

// FUN_00cd9660 @ 0x00cd9660 (SporeApp(V2).c:1421193) [frame, vcall_this]
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 * *)GIMG(0x169b2c8))
void FUN_00cd9660(int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  void *this;
  undefined4 *puVar8;
  uint uVar9;
  void *this_00;
  uint uVar10;
  uint uVar11;
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define auStack_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  iVar4 = FUN_00b3d300();
  local_10 = FUN_00bfc5f0(iVar4);
  iVar4 = DAT_0169b2c8;
  this_00 = (void *)(DAT_0169b2c8 + 0xa8);
  if ((param_1 != (int *)0x0) && (cVar2 = FUN_0064f350(DAT_01581288,0x1ccfdbe6,0), cVar2 != '\0')) {
    piVar5 = (int *)(**(code **)(*param_1 + 0xbc))((void *)(param_1));
    uVar9 = 0;
    uStack_c = piVar5[1] - *piVar5 >> 2;
    if (uStack_c != 0) {
      do {
        uVar6 = (**(code **)(**(int **)(*piVar5 + uVar9 * 4) + 0x58))((void *)(*(int *)(*piVar5 + uVar9 * 4)));
        iVar1 = *(int *)(*(int *)(iVar4 + 0xac) + *(int *)(iVar4 + 0xb0) * 4);
        uStack_14 = uVar6;
        piVar7 = (int *)sym_1_find_082850(this_00,auStack_8,&uStack_14);
        if ((*piVar7 == iVar1) && ((uVar6 != 7 || (bVar3 = FUN_00c8e850(local_10), bVar3)))) {
          FUN_00cd7100(uVar6);
          uVar10 = 0x6722bd6;
          uVar11 = uVar6;
          this = (void *)FUN_00b3d3f0();
          FUN_00e19350(this,uVar10,uVar11);
          uStack_14 = uVar6;
          puVar8 = (undefined4 *)FUN_00b54750(this_00,&uStack_14);
          *puVar8 = 1;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uStack_c);
    }
  }
  return;
}
#undef uStack_14
#undef local_10
#undef uStack_c
#undef auStack_8
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 *)GIMG(0x169b2c8))

// FUN_00cd9760 @ 0x00cd9760 (SporeApp(V2).c:1421247) [ci_lift, frame, regvars]
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 * *)GIMG(0x169b2c8))
void FUN_00cd9760_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  void *this;
  undefined4 unaff_EDI;
  int iVar9;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00bfc5f0(iVar3);
  piVar7 = (int *)0x860ed457;
  bVar2 = FUN_00c8e850(iVar3);
  if (bVar2) {
    bVar2 = FUN_00c8e870(iVar3);
    if (bVar2) {
      iVar9 = 0x5ece4770;
      iVar3 = -0x4621ea0e;
    }
    else {
      iVar9 = -0x57139067;
      iVar3 = -0x2ea626f;
    }
  }
  else {
    iVar9 = -0x304fe46d;
    iVar3 = 0x17e5ef84;
  }
  iVar4 = FUN_00b3d300();
  iVar4 = FUN_00f67d90(iVar4);
  iVar8 = 0;
  if (*(int *)(iVar4 + 0x1100) != 0) {
    iVar3 = *(int *)(iVar4 + 0x1100);
  }
  if (iVar9 == -0x57139067) {
    if (iVar3 == -0x4621ea0e) {
      piVar7 = (int *)0x3e975c0e;
    }
    else if (iVar3 == -0x2ea626f) {
      piVar7 = (int *)0x4583fe5c;
    }
    else if (iVar3 == 0x17e5ef84) {
      piVar7 = (int *)0xb382eefd;
    }
  }
  else if (iVar9 == -0x304fe46d) {
    if (iVar3 == -0x4621ea0e) {
      piVar7 = (int *)0xfd5b6dd5;
    }
    else if (iVar3 == -0x2ea626f) {
      piVar7 = (int *)0xc7568ce9;
    }
    else if (iVar3 == 0x17e5ef84) {
      piVar7 = (int *)0x848b06d8;
    }
  }
  else if ((iVar9 == 0x5ece4770) && (iVar3 != -0x4621ea0e)) {
    if (iVar3 == -0x2ea626f) {
      piVar7 = (int *)0x786b78cb;
    }
    else if (iVar3 == 0x17e5ef84) {
      piVar7 = (int *)0xf09edb26;
    }
  }
  local_10 = 0;
  uVar5 = FUN_006a0840(DAT_01581288,piVar7,(int)&local_10,&local_c,unaff_EDI);
  iVar3 = DAT_0169b2c8;
  if ((((char)uVar5 != '\0') && (0 < local_10)) &&
     (this = (void *)(DAT_0169b2c8 + 0xa8), 0 < local_10)) {
    do {
      iVar9 = *(int *)(*(int *)(iVar3 + 0xac) + *(int *)(iVar3 + 0xb0) * 4);
      puVar1 = (uint *)(local_c + iVar8 * 4);
      piVar7 = (int *)sym_1_find_082850(this,local_8,puVar1);
      if (*piVar7 == iVar9) {
        puVar6 = (undefined4 *)FUN_00b54750(this,puVar1);
        *puVar6 = 1;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_10);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 *)GIMG(0x169b2c8))

// FUN_00cd98e0 @ 0x00cd98e0 (SporeApp(V2).c:1421341) [ci_lift, frame, regvars]
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 * *)GIMG(0x169b2c8))
void FUN_00cd98e0_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x78);
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  void *this;
  undefined4 unaff_EDI;
  int iVar4;
  uint uVar5;
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_48 GHIDRA_FARR(undefined4, [16], 0x48)
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
  
  local_74 = 0;
  local_70 = 0;
  local_6c = *(int *)(DAT_0169b2c8 + 0x19c);
  if ((((local_6c != 0) &&
       (uVar3 = FUN_006a0840(DAT_01581288,(int *)0x895b917a,(int)&local_74,&local_70,unaff_EDI),
       (char)uVar3 != '\0')) && (0 < (int)local_74)) && (param_1 < local_74)) {
    local_5c = local_48;
    local_58 = local_8;
    local_60 = local_5c;
    local_50 = local_5c;
    for (iVar4 = *(int *)(local_70 + param_1 * 4); iVar4 != 0; iVar4 = iVar4 + -1) {
      FUN_00597910((int *)&local_60,2,-1,1,(int *)0x0);
      SP_SplitItemId(*local_60,local_60[1],&local_64,&local_68);
      uVar5 = 0xfffffff1;
      uVar3 = local_68;
      this = (void *)FUN_00b3d3f0();
      FUN_00e19350(this,uVar5,uVar3);
      puVar2 = local_5c;
      puVar1 = local_60;
      memcpy(local_60,local_5c,0);
      local_5c = local_5c + ((int)puVar2 - (int)puVar1 >> 3) * -2;
    }
    if ((local_60 != (undefined4 *)0x0) && (local_60 != local_50)) {
      FUN_00f47380((int)local_60);
    }
  }
  return;
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
#undef local_48
#undef local_8
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 *)GIMG(0x169b2c8))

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

// FUN_00cd9cc0 @ 0x00cd9cc0 (SporeApp(V2).c:1421508)
undefined4 * FUN_00cd9cc0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00cd7d90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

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

// FUN_00cd9da0 @ 0x00cd9da0 (SporeApp(V2).c:1421593) [ci_lift, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0167ea54
#undef DAT_01687a00
#define DAT_0167ea54 (*(int * *)GIMG(0x167ea54))
#define DAT_01687a00 (*(undefined4 *)GIMG(0x1687a00))
void FUN_00cd9da0_ghidra(void)
{
  undefined4 stack0xffffffb8;
  undefined4 stack0xffffffc4;
  undefined4 stack0xffffffd0;
  void *pvVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  void *this;
  char *pcVar8;
  float10 fVar9;
  undefined4 uVar10;
  float *pfVar11;
  float fVar12;
  wchar_t *pwVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  FUN_00b71480(&DAT_01687a00,-0x8e05cef);
  fVar9 = FUN_00ce68f0(((int)GIMG(0x1581208)),3);
  fVar16 = (float)fVar9;
  fVar9 = FUN_00ce68f0(((int)GIMG(0x1581208)),2);
  fVar15 = (float)fVar9;
  fVar9 = FUN_00ce68f0(((int)GIMG(0x1581208)),1);
  fVar14 = (float)fVar9;
  fVar9 = FUN_00ce68f0(((int)GIMG(0x1581208)),0);
  fVar12 = (float)fVar9;
  pvVar1 = (void *)FUN_00b3d380();
  FUN_00b316d0(pvVar1,fVar12,fVar14,fVar15,fVar16);
  piVar2 = (int *)FUN_00b3d250();
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  pcVar8 = "TriggerConfigWASD";
  piVar2 = (int *)FUN_0067de40();
  pwVar13 = L"fr-fr";
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  uVar4 = IsTracing(puVar3,(int *)pwVar13);
  if ((char)uVar4 != '\0') {
    pcVar8 = "TriggerConfigWASD_fr-fr";
  }
  piVar2 = (int *)FUN_00b3d250();
  (**(code **)(*piVar2 + 0x10))((void *)(piVar2), pcVar8);
  piVar2 = DAT_0167ea54;
  uVar5 = EA_Hash_FNV1_String8((byte *)"Planet_Tribe",0x811c9dc5,1);
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), uVar5);
  piVar2 = (int *)FUN_0067ddc0();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x10))((void *)(piVar2), DAT_0167ea54);
    piVar6 = FUN_00b3d520();
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), piVar6,3);
    piVar6 = (int *)SP_ModelManager();
    iVar7 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6), 0x3fbae24);
    if (iVar7 != 0) {
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2), iVar7,0);
    }
    iVar7 = *piVar2;
    uVar10 = 0x20007;
    uVar4 = FUN_0067de00();
    (**(code **)(iVar7 + 0x1c))(uVar4,uVar10);
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 1);
  }
  uVar4 = 0xe3057616;
  FUN_00b3d230();
  FUN_00b5cde0(uVar4);
  pvVar1 = (void *)FUN_00b3d280();
  pfVar11 = (float *)&stack0xffffffb8;
  *(undefined4 *)((int)pvVar1 + 0x380) = DAT_01581280;
  *(undefined4 *)((int)pvVar1 + 900) = 0x3e9;
  this = (void *)FUN_00b3d350();
  FUN_00b81720(this,pfVar11);
  iVar7 = FUN_00b3d300();
  iVar7 = FUN_00bfc5f0(iVar7);
  if (iVar7 != 0) {
    (**(code **)(*(int *)(iVar7 + 0x120) + 0x2c))((void *)(iVar7 + 0x120));
  }
  FUN_00b146a0(pvVar1,(float *)&stack0xffffffb8,1.4013e-45,1);
  FUN_00b10760(pvVar1,1.5,0.4,16.0);
  FUN_00b11870(pvVar1,-0x30f588e5);
  FUN_00b84a60(&stack0xffffffd0,0xd);
  FUN_00b535d0(&stack0xffffffd0,(undefined4 *)0x0,(undefined4 *)&stack0xffffffc4);
  FUN_00b535d0(&stack0xffffffd0,(undefined4 *)0x0,(undefined4 *)&stack0xffffffc4);
  FUN_00b535d0(&stack0xffffffd0,(undefined4 *)0x0,(undefined4 *)&stack0xffffffc4);
  FUN_00b535d0(&stack0xffffffd0,(undefined4 *)0x0,(undefined4 *)&stack0xffffffc4);
  FUN_00b535d0(&stack0xffffffd0,(undefined4 *)0x0,(undefined4 *)&stack0xffffffc4);
  FUN_00b535d0(&stack0xffffffd0,(undefined4 *)0x0,(undefined4 *)&stack0xffffffc4);
  FUN_00b535d0(&stack0xffffffd0,(undefined4 *)0x0,(undefined4 *)&stack0xffffffc4);
  FUN_00b535d0(&stack0xffffffd0,(undefined4 *)0x0,(undefined4 *)&stack0xffffffc4);
  FUN_00b535d0(&stack0xffffffd0,(undefined4 *)0x0,(undefined4 *)&stack0xffffffc4);
  FUN_00b535d0(&stack0xffffffd0,(undefined4 *)0x0,(undefined4 *)&stack0xffffffc4);
  FUN_00b535d0(&stack0xffffffd0,(undefined4 *)0x0,(undefined4 *)&stack0xffffffc4);
  FUN_00b535d0(&stack0xffffffd0,(undefined4 *)0x0,(undefined4 *)&stack0xffffffc4);
  iVar7 = 0;
  FUN_00b535d0(&stack0xffffffd0,(undefined4 *)0x0,(undefined4 *)&stack0xffffffc4);
  piVar2 = (int *)FUN_00b3d240();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), &stack0xffffffd0,1);
  if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
    FUN_00f47380(iVar7);
  }
  return;
}
#undef DAT_0167ea54
#undef DAT_01687a00
#define DAT_0167ea54 (*(undefined4 *)GIMG(0x167ea54))
#define DAT_01687a00 (*(float *)GIMG(0x1687a00))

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

// FUN_00cdafb0 @ 0x00cdafb0 (SporeApp(V2).c:1422263) [vcall_this]
void FUN_00cdafb0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = &PTR_FUN_014774bc;
      puVar1[1] = param_1[1];
      puVar2 = (undefined4 *)param_1[2];
      puVar1[2] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_1 + 3);
      return;
    }
  }
  else {
    FUN_00cd9490(this,puVar1,param_1);
  }
  return;
}

// FUN_00cdb000 @ 0x00cdb000 (SporeApp(V2).c:1422292) [frame, vcall_this]
void FUN_00cdb000(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int *piVar2;
  int *this;
  int *piVar3;
#define ppuStack_10 GHIDRA_FVAR(undefined **, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
  
  this = param_2;
  piVar2 = param_1;
  FUN_00cd9440(param_2,*param_2,param_2[1]);
  param_2 = (int *)0x0;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,(uint *)&param_2,1,0);
  FUN_00cd7c70(this,(uint)param_2);
  param_1 = (int *)0x0;
  if (param_2 != (int *)0x0) {
    do {
      ppuStack_10 = &PTR_FUN_014774bc;
      piStack_8 = (int *)0x0;
      uStack_c = 0;
      uStack_4 = 0;
      FUN_00cd3ee0(&ppuStack_10,piVar2);
      puVar1 = (undefined4 *)this[1];
      if (puVar1 < (undefined4 *)this[2]) {
        this[1] = (int)(puVar1 + 4);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = &PTR_FUN_014774bc;
          puVar1[1] = uStack_c;
          puVar1[2] = piStack_8;
          if (piStack_8 != (int *)0x0) {
            (**(code **)*piStack_8)((void *)(piStack_8));
          }
          *(undefined1 *)(puVar1 + 3) = uStack_4;
        }
      }
      else {
        FUN_00cd9490(this,puVar1,&ppuStack_10);
      }
      ppuStack_10 = &PTR_FUN_014774bc;
      if (piStack_8 != (int *)0x0) {
        (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
      }
      param_1 = (int *)((int)param_1 + 1);
    } while (param_1 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00cdb103. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  return;
}
#undef ppuStack_10
#undef uStack_c
#undef piStack_8
#undef uStack_4

// FUN_00cdb190 @ 0x00cdb190 (SporeApp(V2).c:1422351)
undefined4 * FUN_00cdb190(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00cd6760(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_00cd6fd0(piVar1,*(int **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x6db6db6d) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x1c;
  return param_1;
}

// FUN_00cdb1f0 @ 0x00cdb1f0 (SporeApp(V2).c:1422367)
void FUN_00cdb1f0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 7;
    }
    if (piVar1 != (int *)0x0) {
      FUN_00cd7010(piVar1,piVar1 + -7);
    }
    FUN_00cd67b0(param_1,*(undefined4 **)((int)this + 4) + -7,*(undefined4 **)((int)this + 4));
    if (param_2 != param_1) {
      FUN_00423650(param_1,(void *)*param_2,(undefined2 *)param_2[1]);
    }
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    param_1[6] = param_2[6];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x1c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00cdb2c8;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x1c,"Simulator",0);
LAB_00cdb2c8: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00cd70c0(piVar1,param_1,local_8);
  FUN_00cd6710(piVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00cd7010(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  pvVar3 = FUN_00cd70c0(param_1,piVar1,(void *)((int)this_00 + 0x1c));
  FUN_00cd6710(param_1,piVar1,(int)this_00 + 0x1c);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 0x1c);
  return;
}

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

// FUN_00cdb3a0 @ 0x00cdb3a0 (SporeApp(V2).c:1422447) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00cdb3a0_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
#define local_10 GHIDRA_FARR(undefined **, [2], 0x10)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  if (*(float *)(iVar1 + 0x10f0) <= *(float *)(iVar1 + 0x10f4) &&
      *(float *)(iVar1 + 0x10f4) != *(float *)(iVar1 + 0x10f0)) {
    puVar2 = FUN_00cd4720(local_10,param_1,param_2);
    FUN_00cdafb0((void *)((int)this + 0x40),puVar2);
    local_10[0] = &PTR_FUN_014774bc;
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
    *(float *)(iVar1 + 0x10f0) = *(float *)(iVar1 + 0x10f0) + 1.0;
    FUN_00bc3130((int)this + 0x58);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_8

// FUN_00cdb430 @ 0x00cdb430 (SporeApp(V2).c:1422473) [frame]
void FUN_00cdb430(void *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined2 *, 0x14)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = *(int **)((int)param_1 + 4);
  if (piVar1 < *(int **)((int)param_1 + 8)) {
    *(int **)((int)param_1 + 4) = piVar1 + 7;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)&_Src_01667bac;
      piVar1[1] = (int)&_Src_01667bac;
      piVar1[2] = (int)&DAT_01667bae;
      piVar1[5] = 0;
      piVar1[6] = 0;
      return;
    }
  }
  else {
    local_1c = &_Src_01667bac;
    local_18 = &_Src_01667bac;
    local_14 = &DAT_01667bae;
    local_8 = 0;
    local_4 = 0;
    FUN_00cdb1f0(param_1,piVar1,(int *)&local_1c);
    if ((2 < (int)((int)local_14 - (int)local_1c & 0xfffffffeU)) && (local_1c != (undefined *)0x0))
    {
      FUN_00f47380((int)local_1c);
    }
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_8
#undef local_4

// FUN_00cdb4c0 @ 0x00cdb4c0 (SporeApp(V2).c:1422512) [code_label, frame, vcall_this]
void FUN_00cdb4c0(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00cdb5bc();
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *this;
  int *piVar5;
  int iVar6;
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  this = param_2;
  FUN_00530c80(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  piVar4 = param_1;
  param_2 = (undefined4 *)0x0;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093a780(piVar5,(uint *)&param_2,1,0);
  puStack_c = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      piVar5 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_0093a780(piVar5,(uint *)&param_1,1,0);
      (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
      piVar5 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_0093a780(piVar5,&uStack_10,1,0);
      (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
      puVar1 = (uint *)this[1];
      uStack_4 = uStack_10;
      puVar2 = (uint *)*this;
      piStack_8 = param_1;
      iVar6 = (int)puVar1 - (int)puVar2 >> 3;
      while (iVar3 = iVar6, 0 < iVar3) {
        iVar6 = iVar3 >> 1;
        if ((int *)puVar2[iVar6 * 2] < param_1) {
          puVar2 = puVar2 + iVar6 * 2 + 2;
          iVar6 = iVar3 + (-1 - iVar6);
        }
      }
      if (puVar2 == puVar1) {
LAB_00cdb5bc: ;
        if (puVar1 == (uint *)this[2]) {
LAB_00cdb5da: ;
          FUN_00567e70(this,puVar2,&piStack_8);
        }
        else {
          this[1] = puVar1 + 2;
          if (puVar1 != (uint *)0x0) {
            *puVar1 = (uint)param_1;
            puVar1[1] = uStack_10;
          }
        }
      }
      else {
        if (param_1 < (int *)*puVar2) {
          if (puVar2 == puVar1) goto LAB_00cdb5bc;
          goto LAB_00cdb5da;
        }
        puVar2[1] = uStack_10;
      }
      puStack_c = (undefined4 *)((int)puStack_c + 1);
    } while (puStack_c < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00cdb611. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
  return;
}
#undef uStack_10
#undef puStack_c
#undef piStack_8
#undef uStack_4

// FUN_00cdb6a0 @ 0x00cdb6a0 (SporeApp(V2).c:1422589) [frame]
void FUN_00cdb6a0(void *this, uint *param_1, void *param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  uint uVar5;
  size_t sVar6;
  uint *puVar7;
  uint *puVar8;
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  pvVar4 = param_2;
  if ((void *)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x14) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x14;
    uVar5 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    uVar2 = iVar1 + (int)param_2;
    if ((uint)(iVar1 + (int)param_2) < uVar5) {
      uVar2 = uVar5;
    }
    if (uVar2 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar2 * 0x14,"Simulator",0);
    }
    puVar8 = param_1;
    sVar6 = (int)param_1 - (int)*(void **)this;
    pvVar3 = memcpy(param_2,*(void **)this,sVar6);
    pvVar3 = (void *)((int)pvVar3 + ((int)sVar6 / 0x14) * 0x14);
    FUN_00cd7d60(pvVar3,(int)pvVar4,param_3);
    sVar6 = *(int *)((int)this + 4) - (int)puVar8;
    pvVar4 = memcpy((void *)((int)pvVar3 + (int)pvVar4 * 0x14),puVar8,sVar6);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar6 / 0x14) * 0x14);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar2 * 0x14);
  }
  else if (param_2 != (void *)0x0) {
    FUN_00473460(local_14,param_3);
    puVar8 = *(uint **)((int)this + 4);
    pvVar3 = (void *)((*(int *)((int)this + 4) - (int)param_1) / 0x14);
    if (pvVar4 < pvVar3) {
      FUN_00cd7080((int *)&param_3,(int *)(puVar8 + (int)pvVar4 * -5),(int *)puVar8,(int)puVar8);
      puVar7 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar4 * 0x14;
      FUN_00b85980(param_1,puVar8 + (int)pvVar4 * -5,puVar8);
      puVar8 = puVar7 + (int)pvVar4 * 5;
    }
    else {
      FUN_00cd7d60(puVar8,(int)pvVar4 - (int)pvVar3,(int *)local_14);
      puVar7 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar4 - (int)pvVar3) * 0x14;
      FUN_00cd7080((int *)&param_1,(int *)param_1,(int *)puVar8,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar3 * 0x14;
    }
    FUN_00cd9630(puVar7,puVar8,local_14);
    if ((local_14[0] != 0) && (*(int *)(local_14[0] - 4) != 0)) {
      FUN_00f47380(local_14[0]);
      return;
    }
  }
  return;
}
#undef local_14

// FUN_00cdb8b0 @ 0x00cdb8b0 (SporeApp(V2).c:1422663) [ci_lift, code_label, frame, vcall_this]
float10 FUN_00cdb8b0_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00accbb0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int *piVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;
  char *pcVar8;
  int *piVar9;
  float *pfVar10;
  int *piVar11;
  float10 fVar12;
  float fVar13;
  int *piVar14;
  int iVar15;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  iVar5 = FUN_00b3d2c0();
  local_18 = *(float *)(iVar5 + 0x10);
  iVar5 = FUN_00b3d2c0();
  fVar13 = *(float *)(iVar5 + 0x1c);
  local_1c = (void *)FUN_01021260();
  local_28 = 0.0;
  if (local_1c != (void *)0x0) {
    local_14 = FUN_00ac8fa0(DAT_01581288,0xc9ce093a,5);
    local_28 = 0.0;
    iVar5 = FUN_00b3d300();
    piVar6 = (int *)FUN_00bfc5f0(iVar5);
    pvVar7 = (void *)FUN_00b3d300();
    pcVar8 = FUN_00b21340(pvVar7,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
    piVar1 = *(int **)(pcVar8 + 8);
    for (piVar11 = *(int **)(pcVar8 + 4); piVar11 != piVar1; piVar11 = piVar11 + 1) {
      piVar2 = (int *)*piVar11;
      if (piVar2 != piVar6) {
        uStack_20 = (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
        cVar4 = FUN_00c744e0(local_1c,&uStack_20);
        if (cVar4 != '\0') {
          piVar14 = (int *)0x0;
          piVar9 = (int *)(**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
          pfVar10 = (float *)(**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
          pvVar7 = (void *)FUN_00b3d2c0();
          fVar12 = FUN_00d05a20(pvVar7,pfVar10,piVar9,piVar14);
          fStack_10 = (float)fVar12;
          if ((float)fVar12 <= local_18) {
            fStack_10 = local_18;
          }
          if (fVar13 <= fStack_10) {
            fStack_10 = fVar13;
          }
          local_28 = fStack_10 + local_28;
        }
      }
    }
    fVar3 = (float)local_14;
    if (local_14 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    local_28 = -local_28 / (fVar3 * fVar13);
  }
  iVar5 = FUN_00b3d410();
  if (iVar5 == 0) {
    fVar12 = (float10)local_28;
  }
  else {
    iVar15 = -0x52a9f7f4;
    iVar5 = FUN_00b3d410();
    fVar12 = FUN_00e3f7a0(iVar5,iVar15);
    fVar12 = fVar12 + (float10)local_28;
  }
  fVar13 = (float)fVar12;
  if ((float)fVar12 <= -1.0) {
    fVar13 = -1.0;
  }
  if (1.0 <= fVar13) {
    fVar13 = 1.0;
  }
  return (float10)fVar13;
}
#undef local_28
#undef uStack_20
#undef local_1c
#undef local_18
#undef local_14
#undef fStack_10

// FUN_00cdba50 @ 0x00cdba50 (SporeApp(V2).c:1422752)
undefined4 FUN_00cdba50(void)
{
  undefined4 uVar1;
  float10 fVar2;
  
  fVar2 = FUN_00cdb8b0();
  if ((float10)0.33333334 <= fVar2) {
    return 0xcac124d;
  }
  uVar1 = 0xc2ca9495;
  if ((float)fVar2 < -0.33333334) {
    uVar1 = 0x60a78928;
  }
  return uVar1;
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

// FUN_00cdc8b0 @ 0x00cdc8b0 (SporeApp(V2).c:1423275) [code_label, frame, vcall_this]
#undef DAT_015d9c6c
#define DAT_015d9c6c (*(undefined4 * *)GIMG(0x15d9c6c))
void FUN_00cdc8b0(void)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00accbb0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  short sVar1;
  int *piVar2;
  char cVar3;
  void *this;
  void *this_00;
  char *pcVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  float10 fVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined *puVar13;
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  if ((DAT_01581288 == (int *)0x0) ||
     (cVar3 = (**(code **)(*DAT_01581288 + 0x24))((void *)(DAT_01581288), 0x80e984f,&local_c), cVar3 == '\0')) {
    puVar9 = (undefined4 *)0x3f800000;
  }
  else {
    sVar1 = *(short *)((int)local_c + 0x12);
    if ((sVar1 == 0xd) || (puVar9 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(local_c + 4) & 0x30) == 0) {
        puVar9 = *(undefined4 **)(-(uint)(sVar1 != 0) & (uint)local_c);
      }
      else {
        puVar9 = *(undefined4 **)*local_c;
      }
    }
  }
  if ((DAT_01581288 == (int *)0x0) ||
     (cVar3 = (**(code **)(*DAT_01581288 + 0x24))((void *)(DAT_01581288), 0x22748972,&local_c), cVar3 == '\0')) {
    puVar10 = (undefined4 *)0x0;
  }
  else {
    sVar1 = *(short *)((int)local_c + 0x12);
    if ((sVar1 == 0xd) || (puVar10 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(local_c + 4) & 0x30) == 0) {
        puVar10 = *(undefined4 **)(-(uint)(sVar1 != 0) & (uint)local_c);
      }
      else {
        puVar10 = *(undefined4 **)*local_c;
      }
    }
  }
  if ((DAT_01581288 == (int *)0x0) ||
     (cVar3 = (**(code **)(*DAT_01581288 + 0x24))((void *)(DAT_01581288), 0xaf5e325,&local_c), cVar3 == '\0')) {
    puVar11 = (undefined4 *)0x41200000;
  }
  else {
    sVar1 = *(short *)((int)local_c + 0x12);
    if ((sVar1 == 0xd) || (puVar11 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(local_c + 4) & 0x30) == 0) {
        puVar11 = *(undefined4 **)(-(uint)(sVar1 != 0) & (uint)local_c);
      }
      else {
        puVar11 = *(undefined4 **)*local_c;
      }
    }
  }
  local_c = puVar11;
  this = (void *)FUN_00b3d350();
  this_00 = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
  piVar7 = *(int **)(pcVar4 + 4);
  piStack_4 = *(int **)(pcVar4 + 8);
  if (piVar7 != piStack_4) {
    do {
      piVar2 = (int *)*piVar7;
      pfVar5 = (float *)(**(code **)(piVar2[0x48] + 0x2c))((void *)(piVar2 + 0x48));
      fVar8 = (float10)(**(code **)(*piVar2 + 0x60))((void *)(piVar2));
      fStack_8 = (float)fVar8;
      FUN_00b83c40(this,pfVar5,(float)(fVar8 * (float10)ghidra_p2f((void *)(puVar9))),0x4000000,(undefined *)0x0);
      FUN_00b81020(this,pfVar5,fStack_8 * ghidra_p2f((void *)(puVar10)),0x4000000);
      if (piVar2[0x98] != 0) {
        uVar12 = 0x4000000;
        fVar8 = (float10)(**(code **)(*(int *)(piVar2[0x98] + 0x34) + 0x74))((void *)(piVar2[0x98] + 0x34));
        FUN_00b81020(this,pfVar5,(float)fVar8,uVar12);
      }
      iVar6 = (**(code **)(*piVar2 + 0xac))((void *)(piVar2));
      puVar13 = (undefined *)0x0;
      uVar12 = 0x10000000;
      puVar11 = local_c;
      pfVar5 = (float *)(**(code **)(*(int *)(iVar6 + 0x34) + 0x2c))((void *)(iVar6 + 0x34));
      FUN_00b83c40(this,pfVar5,ghidra_p2f((void *)(puVar11)),uVar12,puVar13);
      piVar7 = piVar7 + 1;
    } while (piVar7 != piStack_4);
  }
  return;
}
#undef local_c
#undef fStack_8
#undef piStack_4
#undef DAT_015d9c6c
#define DAT_015d9c6c (*(undefined4 *)GIMG(0x15d9c6c))

// FUN_00cdcb10 @ 0x00cdcb10 (SporeApp(V2).c:1423375) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00cdcb10_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00accbb0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int iVar2;
  void *pvVar3;
  char *pcVar4;
  int *piVar5;
  void *pvVar6;
  uint *puVar7;
  void *this;
  uint uVar8;
  undefined4 *puVar9;
  float10 fVar10;
  char cVar11;
  undefined *puVar12;
  char cVar13;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  if (*(char *)((int)param_1 + 0x28) == '\x01') {
    *(undefined1 *)((int)param_1 + 0x28) = 0;
    iVar2 = FUN_00b3d380();
    FUN_00b32250(iVar2);
    if (*(int *)((int)param_1 + 0x2f8) != 0) {
      pvVar3 = (void *)FUN_00b3d300();
      pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19
                           );
      FUN_00ba95a0(&local_14,(int *)(pcVar4 + 4));
      for (piVar5 = local_14; piVar5 != local_10; piVar5 = piVar5 + 1) {
        if (*(int *)(*piVar5 + 0x290) != 0) {
          FUN_00ce0a20(*(int *)(*piVar5 + 0x290));
        }
      }
      FUN_00cd43e0(param_1,(undefined4 *)(*(int *)((int)param_1 + 0x2f8) + 0x18));
      piVar5 = *(int **)((int)param_1 + 0x2f8);
      piVar1 = local_14;
      if (piVar5 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x2f8) = 0;
        (**(code **)(*piVar5 + 8))((void *)(piVar5));
      }
      for (; piVar1 < local_10; piVar1 = piVar1 + 1) {
        if ((int *)*piVar1 != (int *)0x0) {
          (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
        }
      }
      if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
        FUN_00f47380((int)local_14);
      }
    }
  }
  else if (*(char *)((int)param_1 + 0x29) == '\x01') {
    *(undefined1 *)((int)param_1 + 0x29) = 0;
    iVar2 = FUN_00b3d380();
    FUN_00b32250(iVar2);
    if (*(int *)((int)param_1 + 0x2f8) != 0) {
      iVar2 = FUN_00b3d280();
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 0x364) = 1;
      }
      if (*(char *)((int)param_1 + 0x3a1) == '\0') {
        cVar13 = '\x01';
        puVar12 = &DAT_01654c04;
        cVar11 = '\x01';
        pvVar3 = (void *)FUN_00b3d410();
        FUN_00e3e350(pvVar3,cVar11,puVar12,cVar13);
        puVar12 = &DAT_01654c04;
        pvVar3 = (void *)FUN_00b3d320();
        FUN_00b1e410(pvVar3,puVar12);
      }
      piVar5 = *(int **)((int)param_1 + 0x2f8);
      if (piVar5 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x2f8) = 0;
                    // WARNING: Could not recover jumptable at 0x00cdcc86. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar5 + 8))((void *)(piVar5));
        return;
      }
    }
  }
  else {
    FUN_00ccef10(*(void **)((int)param_1 + 0x23c),*(int *)((int)param_1 + 0x38c));
    *(undefined4 *)((int)param_1 + 0x38c) = 0xffffffff;
    if (*(int *)((int)param_1 + 0x2f8) != 0) {
      iVar2 = FUN_00b3d300();
      piVar5 = (int *)FUN_00bfc5f0(iVar2);
      pvVar6 = (void *)FUN_00c8e820(piVar5,0);
      puVar7 = (uint *)(*(int *)((int)param_1 + 0x2f8) + 0x18);
      pvVar3 = pvVar6;
      this = (void *)FUN_00401090();
      FUN_004dfb50(this,pvVar3,puVar7);
      (**(code **)(piVar5[0x48] + 0x2c))((void *)(piVar5 + 0x48));
      FUN_00c99550(piVar5);
      iVar2 = FUN_00b3d300();
      pvVar3 = (void *)FUN_00f67d90(iVar2);
      FUN_00c79f00(pvVar3,0x55d6335,*(undefined4 *)(*(int *)((int)param_1 + 0x2f8) + 0x34));
      piVar5 = (int *)(**(code **)(*piVar5 + 0x90))((void *)(piVar5));
      puVar9 = (undefined4 *)*piVar5;
      if (puVar9 != (undefined4 *)piVar5[1]) {
        do {
          piVar1 = (int *)*puVar9;
          iVar2 = piVar1[0x30];
          piVar1[0x2c9] = *(int *)((int)pvVar6 + 0x53c);
          fVar10 = (float10)(**(code **)(*piVar1 + 0x80))((void *)(piVar1), 1);
          (**(code **)(iVar2 + 0x40))((float)fVar10);
          FUN_00c21bf0(piVar1,'\x01','\x01');
          FUN_00c0bbe0(piVar1);
          pvVar3 = *(void **)((int)param_1 + 0x240);
          iVar2 = FUN_00c22dc0((int)piVar1);
          FUN_00cca880(pvVar3,piVar1,iVar2);
          uVar8 = FUN_00bca0c0((void *)piVar1[0x2d2],5,0,(int)piVar1,0);
          if (uVar8 != 0xffffffff) {
            FUN_00bca040((void *)piVar1[0x2d2],uVar8);
          }
          puVar7 = (uint *)0x0;
          iVar2 = FUN_00c22820((int)piVar1);
          puVar7 = (uint *)FUN_00c0f9b0(piVar1,iVar2,puVar7);
          FUN_00c14070(piVar1,puVar7);
          puVar9 = puVar9 + 1;
        } while (puVar9 != (undefined4 *)piVar5[1]);
      }
      piVar5 = *(int **)((int)param_1 + 0x2f8);
      if (piVar5 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x2f8) = 0;
                    // WARNING: Could not recover jumptable at 0x00cdce3d. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar5 + 8))((void *)(piVar5));
        return;
      }
    }
  }
  return;
}
#undef local_14
#undef local_10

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

// FUN_00cdd960 @ 0x00cdd960 (SporeApp(V2).c:1424007) [code_label]
char * FUN_00cdd960(void)
{
  extern uint LAB_00accc30();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  void *this;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  
  iVar2 = FUN_00b3d300();
  piVar3 = (int *)FUN_00bfc5f0(iVar2);
  this = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accc30,&LAB_00b1e500,0x1be418e);
  puVar1 = *(undefined4 **)(pcVar4 + 8);
  pcVar5 = pcVar4 + 4;
  for (puVar6 = *(undefined4 **)(pcVar4 + 4); puVar6 != puVar1; puVar6 = puVar6 + 1) {
    pcVar5 = (char *)FUN_00cd4770((int *)*puVar6,piVar3);
  }
  return pcVar5;
}

// FUN_00cdd9c0 @ 0x00cdd9c0 (SporeApp(V2).c:1424032) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0169b2c8
#undef DAT_0169b2d0
#undef DAT_0169b2d4
#define DAT_0169b2c8 (*(undefined4 * *)GIMG(0x169b2c8))
#define DAT_0169b2d0 (*(undefined4 *)GIMG(0x169b2d0))
#define DAT_0169b2d4 (*(undefined4 *)GIMG(0x169b2d4))
int FUN_00cdd9c0_ghidra(void)
{
  GHIDRA_FRAME(0x98);
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 stack0xffffff64;
  undefined4 uVar1;
  int *piVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  void *this;
  char *pcVar7;
  int iVar8;
  float *pfVar9;
  int unaff_EBP;
  int *unaff_ESI;
  int iVar10;
  undefined4 *puVar11;
  float10 fVar12;
  undefined4 uVar13;
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(void *, 0x94)
#define piStack_90 GHIDRA_FVAR(int *, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(ushort, 0x74)
#define sStack_72 GHIDRA_FVAR(short, 0x72)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define auStack_60 GHIDRA_FARR(undefined4, [4], 0x60)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define auStack_30 GHIDRA_FARR(undefined1, [40], 0x30)
#define cStack_8 GHIDRA_FVAR(char, 0x8)
  
  local_94 = (void *)0x0;
  local_98 = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  piVar2 = local_98;
  if (local_98 != (int *)0x0) {
    local_98 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x535dc193,0x2be764e2,&local_98);
  iVar5 = FUN_00b3d350();
  piVar2 = *(int **)(iVar5 + 0x24);
  fVar12 = FUN_004e1c70(unaff_ESI,0x49b71de,DAT_01581268);
  puVar6 = &DAT_01581268;
  if ((float10)DAT_01581268 <= fVar12) {
    puVar6 = (undefined4 *)&stack0xffffff64;
  }
  uVar1 = *puVar6;
  local_94 = (void *)FUN_00b3d430();
  this = (void *)FUN_00b3d300();
  pcVar7 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
  piVar4 = *(int **)(pcVar7 + 4);
  piStack_90 = *(int **)(pcVar7 + 8);
  local_98 = piVar4;
  if (piVar4 != piStack_90) {
    do {
      iVar5 = *piVar4;
      if (*(int *)(iVar5 + 0x108) == 0x57f09e5e) {
        unaff_EBP = unaff_EBP + 1;
        uVar13 = uVar1;
        local_98 = piVar4;
        puVar6 = (undefined4 *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x2c))((void *)(iVar5 + 0x34));
        iVar8 = FUN_00bbf730(local_94,puVar6,uVar13);
        *(int *)(iVar5 + 0x11c) = iVar8;
        if (cStack_8 != '\0') {
          uStack_70 = DAT_0169b2cc;
          uStack_6c = DAT_0169b2d0;
          uStack_68 = DAT_0169b2d4;
          uStack_64 = 0x3f800000;
          uStack_80 = DAT_0169b378;
          uStack_7c = DAT_0169b37c;
          uStack_78 = DAT_0169b380;
          uStack_3c = DAT_0169b384;
          uStack_38 = DAT_0169b388;
          uStack_74 = 0;
          sStack_72 = 0;
          uStack_34 = DAT_0169b38c;
          auStack_60[0] = DAT_0169b378;
          uStack_8c = DAT_0169b390;
          auStack_60[1] = DAT_0169b37c;
          auStack_60[2] = DAT_0169b380;
          auStack_60[3] = DAT_0169b384;
          uStack_88 = DAT_0169b394;
          uStack_50 = DAT_0169b388;
          uStack_4c = DAT_0169b38c;
          uStack_84 = DAT_0169b398;
          uStack_48 = DAT_0169b390;
          uStack_44 = DAT_0169b394;
          uStack_40 = DAT_0169b398;
          pfVar9 = (float *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x30))((void *)(iVar5 + 0x34));
          puVar6 = FUN_0059c190(auStack_30,pfVar9);
          pcVar3 = *(code **)(*(int *)(iVar5 + 0x34) + 0x2c);
          puVar11 = auStack_60;
          for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar11 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar11 = puVar11 + 1;
          }
          uStack_74 = uStack_74 | 2;
          sStack_72 = sStack_72 + 1;
          puVar6 = (undefined4 *)(*pcVar3)();
          uStack_70 = *puVar6;
          uStack_6c = puVar6[1];
          uStack_68 = puVar6[2];
          uStack_74 = uStack_74 | 4;
          sStack_72 = sStack_72 + 1;
          (**(code **)(*piVar2 + 0x54))((void *)(piVar2), &uStack_74,unaff_ESI);
          piVar4 = local_98;
        }
      }
      piVar4 = piVar4 + 1;
      local_98 = piVar4;
    } while (piVar4 != piStack_90);
  }
  iVar8 = DAT_0169b2c8;
  iVar5 = (*(int *)(DAT_0169b2c8 + 0x30) - *(int *)(DAT_0169b2c8 + 0x2c)) / 0x14;
  if (iVar5 != 0) {
    iVar10 = 0;
    do {
      FUN_00bbd730((int *)(*(int *)(iVar8 + 0x2c) + iVar10),'\0');
      iVar10 = iVar10 + 0x14;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  FUN_00bbc400();
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return unaff_EBP;
}
#undef local_98
#undef local_94
#undef piStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef sStack_72
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef auStack_60
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef auStack_30
#undef cStack_8
#undef DAT_0169b2c8
#undef DAT_0169b2d0
#undef DAT_0169b2d4
#define DAT_0169b2c8 (*(undefined4 *)GIMG(0x169b2c8))
#define DAT_0169b2d0 (*(float *)GIMG(0x169b2d0))
#define DAT_0169b2d4 (*(float *)GIMG(0x169b2d4))

// FUN_00cddcf0 @ 0x00cddcf0 (SporeApp(V2).c:1424180) [code_label, frame, vcall_this]
char * FUN_00cddcf0(void)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  float fVar2;
  void *pvVar3;
  char *pcVar4;
  char *pcVar5;
  float *pfVar6;
  int *piVar7;
  float fVar8;
  float *pfVar9;
  float fVar10;
  byte bVar11;
  uint uVar12;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  fVar2 = DAT_0158125c;
  pvVar3 = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
  piVar1 = *(int **)(pcVar4 + 8);
  pcVar5 = pcVar4 + 4;
  for (piVar7 = *(int **)(pcVar4 + 4); piVar7 != piVar1; piVar7 = piVar7 + 1) {
    pcVar5 = (char *)*piVar7;
    if (*(int *)(pcVar5 + 0x108) == 0x57f09e5e) {
      uVar12 = 5;
      bVar11 = 1;
      fVar10 = 1.0;
      pfVar9 = local_c;
      fVar8 = fVar2;
      pfVar6 = (float *)(**(code **)(*(int *)(pcVar5 + 0x34) + 0x2c))((void *)(pcVar5 + 0x34));
      pvVar3 = (void *)FUN_00b3d350();
      pcVar5 = (char *)FUN_00b88770(pvVar3,pfVar6,fVar8,pfVar9,fVar10,bVar11,uVar12);
      if ((char)pcVar5 != '\0') {
        pcVar5 = (char *)FUN_00c9afb0(local_c);
      }
    }
  }
  return pcVar5;
}
#undef local_c

// FUN_00cddda0 @ 0x00cddda0 (SporeApp(V2).c:1424223) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00cddda0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00accbb0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00cde054();
  extern uint LAB_00d3d420();
  int *this;
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  void *pvVar8;
  char *pcVar9;
  float *pfVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  bool bVar15;
  bool bVar16;
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define apiStack_14 GHIDRA_FARR(int *, [5], 0x14)
  
  if (*(int *)(param_1 + 0x240) != 0) {
    FUN_00ccd050(*(int *)(param_1 + 0x240));
    iVar4 = *(int *)(param_1 + 0x240);
    if (iVar4 != 0) {
      *(undefined4 *)(param_1 + 0x240) = 0;
      (**(code **)(*(int *)(iVar4 + 0x3c) + 4))((void *)(iVar4 + 0x3c));
    }
  }
  iVar4 = FUN_00b3d300();
  piVar5 = (int *)FUN_00bfc5f0(iVar4);
  piStack_28 = piVar5;
  if (piVar5 != (int *)0x0) {
    piVar6 = (int *)FUN_00b30d70();
    iVar4 = *piVar6;
    uVar7 = (**(code **)(*piVar5 + 0x94))((void *)(piVar5));
    (**(code **)(iVar4 + 0x58))(uVar7);
  }
  puStack_24 = &_Src_01667bac;
  puStack_20 = &_Src_01667bac;
  puStack_1c = &DAT_01667bae;
  pvVar8 = (void *)FUN_00c8e820(piVar5,0);
  FUN_004da330(pvVar8,(int *)&puStack_24);
  fStack_30 = 0.0;
  pvVar8 = (void *)FUN_00b3d300();
  pcVar9 = FUN_00b21340(pvVar8,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
  FUN_00b93c60(apiStack_14,*(int *)(pcVar9 + 8) - *(int *)(pcVar9 + 4) >> 2);
  piStack_38 = apiStack_14[0];
  FUN_00829110((int *)&piStack_34,*(int **)(pcVar9 + 4),*(int **)(pcVar9 + 8),(int)apiStack_14[0]);
  piVar6 = piStack_38;
  piVar14 = piStack_38;
  piVar13 = piStack_34;
  if (piStack_38 != piStack_34) {
    do {
      piVar6 = (int *)*piStack_38;
      piVar5 = piVar6 + 0x48;
      pfVar10 = (float *)(**(code **)(piVar6[0x48] + 0x2c))((void *)(piVar6 + 0x48));
      (**(code **)(*piVar5 + 0x38))((void *)(piVar5), pfVar10);
      fStack_30 = *pfVar10 * *pfVar10 + pfVar10[1] * pfVar10[1] + pfVar10[2] * pfVar10[2];
      cVar3 = (**(code **)(*piVar5 + 0x58))((void *)(piVar5));
      if (cVar3 != '\0') {
        piStack_34 = (int *)ghidra_f2p(SQRT(fStack_30));
      }
      puVar11 = (undefined4 *)(**(code **)(*piVar6 + 0x90))((void *)(piVar6));
      piVar6 = (int *)*puVar11;
      piVar14 = (int *)puVar11[1];
      cVar3 = (**(code **)(*piVar5 + 0x58))((void *)(piVar5));
      for (; piVar6 != piVar14; piVar6 = piVar6 + 1) {
        if (((int *)*piVar6 != (int *)0x0) &&
           (piVar5 = (int *)(**(code **)(*(int *)*piVar6 + 0xc))((void *)(*piVar6), 0x4f176642), piVar5 != (int *)0x0))
        {
          if (cVar3 == '\0') {
            uVar7 = FUN_00b6f0c0();
            (**(code **)(*piVar5 + 0xe4))((void *)(piVar5), uVar7);
          }
          else {
            (**(code **)(*piVar5 + 0xe4))((void *)(piVar5), &DAT_0157ef54);
          }
          FUN_00c0d950(piVar5,cVar3 == '\0');
        }
      }
      piStack_38 = piStack_38 + 1;
      piVar6 = apiStack_14[0];
      piVar14 = apiStack_14[0];
      piVar5 = piStack_28;
      piVar13 = piStack_34;
    } while (piStack_38 != piStack_34);
  }
  do {
    piStack_34 = piVar6;
    if (piStack_34 == piVar13) {
      FUN_00cdd9c0();
      for (piVar5 = piVar14; piVar5 < piVar13; piVar5 = piVar5 + 1) {
        if ((int *)*piVar5 != (int *)0x0) {
          (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
        }
      }
      if ((piVar14 != (int *)0x0) && (piVar14[-1] != 0)) {
        FUN_00f47380((int)piVar14);
      }
      if ((2 < (int)((int)puStack_1c - (int)puStack_24 & 0xfffffffeU)) &&
         (puStack_24 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_24);
      }
      return;
    }
    this = (int *)*piStack_34;
    FUN_00c99550(this);
    FUN_00c951d0((int)this);
    FUN_00c998c0(this,'\x01');
    FUN_00b6f380(this + 0x8c,&puStack_24);
    piVar6 = this + 0x8f;
    piVar2 = (int *)this[0x91];
    piVar12 = piVar6;
    if (this == piVar5) {
      while (piVar1 = piVar2, piVar1 != (int *)0x0) {
        if ((uint)piVar1[4] < 0xe) {
          piVar2 = (int *)*piVar1;
        }
        else {
          piVar2 = (int *)piVar1[1];
          piVar12 = piVar1;
        }
      }
      if (piVar12 == piVar6) goto LAB_00cde054;
      bVar15 = (uint)piVar12[4] < 0xe;
      bVar16 = piVar12[4] == 0xe;
LAB_00cde052: ;
      if (!bVar15 && !bVar16) goto LAB_00cde054;
    }
    else {
      while (piVar1 = piVar2, piVar1 != (int *)0x0) {
        piVar12 = piVar1;
        piVar2 = (int *)piVar1[1];
      }
      if (piVar12 != piVar6) {
        bVar15 = false;
        bVar16 = piVar12[4] == 0;
        goto LAB_00cde052;
      }
LAB_00cde054: ;
      piVar12 = piVar6;
    }
    (**(code **)this[0xd])((void *)(this + 0xd), piVar12[5]);
    piVar6 = piStack_34 + 1;
  } while( true );
}
#undef piStack_38
#undef piStack_34
#undef fStack_30
#undef piStack_28
#undef puStack_24
#undef puStack_20
#undef puStack_1c
#undef apiStack_14

// FUN_00cde0e0 @ 0x00cde0e0 (SporeApp(V2).c:1424381) [frame]
void FUN_00cde0e0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  int iVar2;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  puVar1 = *(uint **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x14) < param_1) {
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    FUN_00cdb6a0(this,puVar1,(void *)(param_1 - ((int)puVar1 - iVar2) / 0x14),local_14);
    return;
  }
  FUN_00b9a5e0(this,(void *)(iVar2 + param_1 * 0x14),puVar1);
  return;
}
#undef local_14

// FUN_00cde2f0 @ 0x00cde2f0 (SporeApp(V2).c:1424403) [ci_lift, code_label, frame, vcall_this]
#undef DAT_0164dc58
#undef DAT_0169b2c8
#define DAT_0164dc58 (*(undefined4 * *)GIMG(0x164dc58))
#define DAT_0169b2c8 (*(undefined4 * *)GIMG(0x169b2c8))
void FUN_00cde2f0_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00accbb0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  short sVar1;
  int *piVar2;
  char cVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  float *pfVar8;
  int iVar9;
  undefined4 *puVar10;
  char *pcVar11;
  undefined4 **ppuVar12;
  int *piVar13;
  undefined4 **ppuVar14;
  undefined4 uVar15;
  undefined4 uVar16;
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00cd56e0((int)DAT_0169b2c8);
  FUN_00ba1c60(&DAT_01654c02);
  FUN_00cdd960();
  pvVar4 = (void *)FUN_01021260();
  iVar5 = FUN_00b3d300();
  piVar6 = (int *)FUN_00bfc5f0(iVar5);
  uStack_24 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
  cVar3 = FUN_00c744e0(pvVar4,&uStack_24);
  if (cVar3 == '\0') {
    iVar5 = FUN_00b3d300();
    iVar5 = FUN_00f67d90(iVar5);
    puStack_20 = (undefined4 *)XML_GetIdAttributeIndex_08d0e0(*(int *)((int)pvVar4 + 0x13c));
    puVar7 = FUN_00ba4e60((void *)(iVar5 + 0x11c0),(uint *)&puStack_20);
    puVar7 = FUN_00c735e0(puVar7 + 0x1a,&uStack_24);
    *(undefined1 *)puVar7 = 1;
    FUN_00ba58e0(piVar6,7);
  }
  pvVar4 = (void *)FUN_00bc30b0();
  pfVar8 = (float *)(**(code **)(piVar6[0x48] + 0x2c))((void *)(piVar6 + 0x48));
  FUN_00bc2f70(pvVar4,1,pfVar8);
  iVar5 = piVar6[0x8d];
  uVar16 = 0;
  uVar15 = 0;
  ppuVar12 = &puStack_18;
  ppuVar14 = &puStack_c;
  puStack_18 = (undefined4 *)0x0;
  uStack_14 = 0;
  uStack_10 = 0;
  puStack_c = (undefined4 *)0x0;
  uStack_8 = 0;
  uStack_4 = 0;
  iVar9 = FUN_00c8e820(piVar6,0);
  FUN_00e398e0(0x279c4e55,(uint *)(iVar9 + 0x504),(uint *)ppuVar14,ppuVar12,iVar5,uVar15,uVar16);
  FUN_00cd9760();
  FUN_00cd3f20(0);
  puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0x6dac,"Simulator/cCollectableItems",0);
  if (puVar10 == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = FUN_00597e00(puVar10);
  }
  piVar2 = (int *)DAT_0169b2c8[0x67];
  piVar13 = DAT_0169b2c8 + 0x67;
  if (piVar6 != piVar2) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *piVar13 = (int)piVar6;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_00599440((void *)DAT_0169b2c8[0x67],(int *)0xf71fa311,0x4a5c4493,DAT_0157f18c);
  FUN_00cd98e0(0);
  (**(code **)(*DAT_0169b2c8 + 0x48))((void *)(DAT_0169b2c8));
  iVar5 = FUN_00cdd9c0();
  iVar9 = FUN_00b3d300();
  iVar9 = FUN_00f67d90(iVar9);
  *(undefined4 *)(iVar9 + 0x10f0) = 0;
  if ((DAT_01581288 == (int *)0x0) ||
     (cVar3 = (**(code **)(*DAT_01581288 + 0x24))((void *)(DAT_01581288), 0xc9ce093a,&puStack_20), cVar3 == '\0')) {
    puVar10 = (undefined4 *)0x5;
  }
  else {
    sVar1 = *(short *)((int)puStack_20 + 0x12);
    if ((sVar1 == 10) || (puVar10 = DAT_0164dc58, sVar1 == 0x10)) {
      if ((*(byte *)(puStack_20 + 4) & 0x30) == 0) {
        puVar10 = *(undefined4 **)(-(uint)(sVar1 != 0) & (uint)puStack_20);
      }
      else {
        puVar10 = *(undefined4 **)*puStack_20;
      }
    }
  }
  puStack_1c = puVar10;
  pvVar4 = (void *)FUN_00b3d300();
  pcVar11 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
  puStack_20 = (undefined4 *)(iVar5 + -1 + (*(int *)(pcVar11 + 8) - *(int *)(pcVar11 + 4) >> 2));
  ppuVar12 = &puStack_20;
  if (puVar10 <= puStack_20) {
    ppuVar12 = &puStack_1c;
  }
  puVar10 = *ppuVar12;
  FUN_00cd7c70(DAT_0169b2c8 + 0x10,(uint)puVar10);
  *(float *)(iVar9 + 0x10f4) = (float)(int)puVar10;
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00bfc5f0(iVar5);
  iVar5 = FUN_00c90460(iVar5);
  if (iVar5 != 0) {
    *(undefined4 **)(iVar5 + 0x144) = puVar10;
  }
  FUN_00cd4e10();
  *(undefined1 *)((int)DAT_0169b2c8 + 0x3a3) = 1;
  return;
}
#undef uStack_24
#undef puStack_20
#undef puStack_1c
#undef puStack_18
#undef uStack_14
#undef uStack_10
#undef puStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_0164dc58
#undef DAT_0169b2c8
#define DAT_0164dc58 (*(undefined4 *)GIMG(0x164dc58))
#define DAT_0169b2c8 (*(undefined4 *)GIMG(0x169b2c8))

// FUN_00cde5b0 @ 0x00cde5b0 (SporeApp(V2).c:1424531)
void FUN_00cde5b0(int param_1)
{
  void *pvVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  
  pvVar1 = *(void **)(param_1 + 0x2c);
  puVar2 = *(uint **)(param_1 + 0x30);
  piVar3 = FUN_00b969a0(puVar2,puVar2,pvVar1);
  FUN_01023030(piVar3,*(int **)(param_1 + 0x30));
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)pvVar1) * -0x66666667) >> 0x20);
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
  FUN_00cde2f0();
  return;
}

// FUN_00cde600 @ 0x00cde600 (SporeApp(V2).c:1424551) [vcall_this]
void FUN_00cde600(int *param_1)
{
  void *pvVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  
  pvVar1 = (void *)param_1[0xb];
  puVar2 = (uint *)param_1[0xc];
  piVar3 = FUN_00b969a0(puVar2,puVar2,pvVar1);
  FUN_01023030(piVar3,(int *)param_1[0xc]);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)pvVar1) * -0x66666667) >> 0x20);
  param_1[0xc] = param_1[0xc] + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
  FUN_00cde2f0();
                    // WARNING: Could not recover jumptable at 0x00cde653. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x44))((void *)(param_1));
  return;
}

// FUN_00cde660 @ 0x00cde660 (SporeApp(V2).c:1424574) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015fd928
#define DAT_015fd928 (*(undefined4 *)GIMG(0x15fd928))
void FUN_00cde660_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  bool bVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;
  int iVar8;
  int *extraout_EDX;
  ulonglong uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined *puVar12;
  char cVar13;
  float fVar14;
  undefined *puVar15;
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined *, 0x4)
  
  puVar12 = *(undefined **)((int)this + 0x230);
  local_4 = puVar12;
  switch(*(undefined4 *)((int)this + 0x22c)) {
  case 0: ;
    iVar8 = FUN_00b3d410();
    cVar2 = FUN_00e36e00(iVar8);
    if (cVar2 != '\0') {
      *(undefined4 *)((int)this + 0x22c) = 1;
    }
    break;
  case 1: ;
    if (((puVar12 == &DAT_00dbdba1) && (*(char *)((int)this + 0x3a2) == '\0')) &&
       ((*(char *)((int)this + 0x28) == '\0' && (*(char *)((int)this + 0x29) == '\0')))) {
      piVar6 = (int *)FUN_0067ddd0();
      puVar3 = (undefined4 *)(**(code **)(*piVar6 + 0x54))((void *)(piVar6), 0x5e5284a);
      FUN_00572660(&piStack_8,puVar3);
      if (piStack_8 != (int *)0x0) {
        iVar8 = *piStack_8;
        piVar6 = FUN_00a16f40((int *)((int)this + 0x39c));
        cVar2 = (**(code **)(iVar8 + 8))(0x14f10872,0,piVar6);
        if (cVar2 != '\0') {
          (**(code **)(**(int **)((int)this + 0x39c) + 8))((void *)(*(int *)((int)this + 0x39c)), 0);
        }
        (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
        puVar12 = local_4;
      }
    }
    *(undefined4 *)((int)this + 0x22c) = 2;
    *(undefined4 *)((int)this + 0x238) = 0;
    if ((puVar12 == (undefined *)0xffffffff) || (puVar12 == (undefined *)0x2ccd1d2)) {
      FUN_00cd5f70();
    }
    FUN_00cd9da0();
    if (((puVar12 == (undefined *)0x2ccd1d2) || (puVar12 == (undefined *)0xffffffff)) ||
       (puVar12 == &DAT_01654c01)) {
      *(undefined1 *)((int)this + 0x1a4) = 1;
    }
    else if (puVar12 == &DAT_00dbdba1) {
      if (*(char *)((int)this + 0x1a4) != '\0') {
        cVar2 = '\x01';
        pvVar7 = (void *)FUN_00b3d4f0();
        FUN_00e2f270(pvVar7,cVar2);
      }
    }
    else {
      FUN_00cd3fb0(0x56d1871);
      *(undefined1 *)((int)this + 0x1a4) = 0;
    }
    break;
  case 2: ;
    iVar8 = 0;
    uVar10 = 0;
    pvVar7 = (void *)FUN_00b3d350();
    FUN_00b8c330(pvVar7,param_1,uVar10,iVar8);
    iVar8 = FUN_00b3d440();
    if ((*(int *)(iVar8 + 0x1e5f0) != *(int *)(iVar8 + 0x1e5f4)) ||
       (1000 < *(uint *)((int)this + 0x238))) {
      *(undefined4 *)((int)this + 0x22c) = 3;
      *(undefined4 *)((int)this + 0x238) = 0;
      if ((int)puVar12 < 0x1654c02) {
        if (puVar12 == &DAT_01654c01) {
          FUN_00cde600(this);
          break;
        }
        if (puVar12 != (undefined *)0xffffffff) {
          if (puVar12 == &DAT_00dbdba1) {
            FUN_00cdcb10(this);
          }
          break;
        }
      }
      else {
        if (puVar12 == &DAT_01654c08) {
          FUN_00cddda0((int)this);
          break;
        }
        if (puVar12 != (undefined *)0x2ccd1d2) break;
      }
      FUN_00cde5b0((int)this);
    }
    break;
  case 3: ;
    *(undefined4 *)((int)this + 0x22c) = 4;
    *(undefined4 *)((int)this + 0x238) = 0;
    FUN_00cd7770((int)this);
    break;
  case 4: ;
    iVar8 = 0;
    uVar10 = 0;
    pvVar7 = (void *)FUN_00b3d350();
    FUN_00b8c330(pvVar7,param_1,uVar10,iVar8);
    if (5 < *(uint *)((int)this + 0x238)) {
      iVar8 = FUN_00b3d350();
      cVar2 = (**(code **)(**(int **)(iVar8 + 0x24) + 0x50))((void *)(*(int *)(iVar8 + 0x24)));
      if (cVar2 != '\0') {
        *(undefined4 *)((int)this + 0x22c) = 5;
        *(undefined4 *)((int)this + 0x238) = 0;
        FUN_00cdc8b0();
        if (puVar12 != &DAT_01654c08) {
          FUN_00cddcf0();
        }
      }
    }
    break;
  case 5: ;
    if (5 < *(uint *)((int)this + 0x238)) {
      *(undefined4 *)((int)this + 0x22c) = 6;
      FUN_00cd6040();
      FUN_00cd53e0((int)this);
    }
    iVar8 = FUN_00b3d300();
    iVar8 = FUN_00bfc5f0(iVar8);
    if (iVar8 != 0) {
      fVar14 = 225.0;
      fVar11 = 150.0;
      puVar3 = (undefined4 *)(**(code **)(*(int *)(iVar8 + 0x120) + 0x2c))((void *)(iVar8 + 0x120));
      pvVar7 = (void *)FUN_00b3d480();
      FUN_00acc700(pvVar7,puVar3,fVar11,fVar14);
    }
    piVar6 = (int *)FUN_00b3d230();
    (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), param_1);
    piVar6 = (int *)FUN_00b3d230();
    (**(code **)(*piVar6 + 0x30))((void *)(piVar6), param_1);
    break;
  case 6: ;
    piVar6 = (int *)SP_Renderer();
    (**(code **)(*piVar6 + 0x5c))((void *)(piVar6), 0x16,2);
    piVar6 = (int *)FUN_00401010();
    iVar8 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6));
    piVar6 = FUN_00b3d520();
    iVar4 = (**(code **)(*piVar6 + 0x10))((void *)(piVar6));
    pvVar7 = (void *)FUN_00401090();
    iVar5 = FUN_004df420(pvVar7);
    piVar6 = (int *)FUN_00401010();
    cVar2 = (**(code **)(*piVar6 + 0x3c))((void *)(piVar6), iVar5 + 0x504);
    if ((((cVar2 == '\0') && (iVar8 < 1)) && (iVar4 < 1)) &&
       (uVar9 = FUN_007b19c0(*(int *)((int)this + 0x254),extraout_EDX), (char)uVar9 != '\0')) {
      piVar6 = (int *)FUN_0067dd00();
      cVar2 = (**(code **)(*piVar6 + 0x44))((void *)(piVar6));
      if (cVar2 == '\x01') {
        piVar6 = (int *)FUN_0067dd00();
        (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 0);
      }
      iVar8 = FUN_00cc8b10();
      FUN_00cc4fa0(iVar8);
      *(undefined4 *)((int)this + 0x22c) = 7;
      piVar6 = (int *)SP_Renderer();
      (**(code **)(*piVar6 + 0x60))((void *)(piVar6), 0x16,2);
    }
    else {
      piVar6 = (int *)FUN_0067dd00();
      cVar2 = (**(code **)(*piVar6 + 0x44))((void *)(piVar6));
      if (cVar2 == '\0') {
        piVar6 = (int *)FUN_0067dd00();
        (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 1);
      }
    }
    break;
  case 7: ;
    if (*(int **)((int)this + 0x39c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x39c) + 0xc))((void *)(*(int *)((int)this + 0x39c)), 0);
      piVar6 = *(int **)((int)this + 0x39c);
      if (piVar6 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x39c) = 0;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      iVar8 = FUN_00b3d320();
      RefHolder_Reset(iVar8);
    }
    iVar8 = FUN_00b3d300();
    piVar6 = (int *)FUN_00bfc5f0(iVar8);
    FUN_00c93a40(piVar6);
    if (((puVar12 == (undefined *)0x2ccd1d2) || (puVar12 == (undefined *)0xffffffff)) ||
       (puVar12 == &DAT_01654c01)) {
      if ((DAT_015fd928 == 0) || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))) {
        pvVar7 = (void *)FUN_00b3d340();
        FUN_00b2a100(pvVar7);
      }
      FUN_00cd4280();
    }
    if ((*(char *)((int)this + 0x3a1) != '\0') && (*(char *)((int)this + 0x3a2) != '\0')) {
      puVar15 = &DAT_01654c04;
      *(undefined1 *)((int)this + 0x3a2) = 0;
      pvVar7 = (void *)FUN_00b3d320();
      FUN_00b1e410(pvVar7,puVar15);
      iVar8 = FUN_00b3d380();
      FUN_00b32250(iVar8);
    }
    if (*(char *)((int)this + 0x3a0) != '\0') {
      FUN_00cdcf70((int)this);
      *(undefined1 *)((int)this + 0x3a0) = 0;
    }
    if ((*(char *)((int)this + 0x3a1) != '\0') && (puVar12 != &DAT_00dbdba1)) {
      iVar8 = FUN_00b3d410();
      cVar2 = FUN_00e36fa0(iVar8);
      if ((cVar2 != '\0') &&
         ((DAT_015fd928 == 0 || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70)))))
      {
        iVar8 = FUN_00b3d410();
        FUN_00e36de0(iVar8);
        *(undefined4 *)((int)this + 0x22c) = 9;
        break;
      }
    }
    goto LAB_00cdec1b;
  case 8: ;
    if ((DAT_015fd928 == 0) || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if ((puVar12 != &DAT_00dbdba1) && (!bVar1)) {
      cVar13 = '\x01';
      puVar12 = &DAT_01654c02;
      cVar2 = '\0';
      pvVar7 = (void *)FUN_00b3d410();
      FUN_00e3e350(pvVar7,cVar2,puVar12,cVar13);
    }
    *(undefined4 *)((int)this + 0x22c) = 0xb;
    iVar8 = FUN_00b3d380();
    FUN_00b32250(iVar8);
    break;
  case 9: ;
    iVar8 = FUN_00b3d410();
    cVar2 = FUN_00e36dd0(iVar8);
    if (cVar2 != '\0') {
      pvVar7 = (void *)FUN_00b3d410();
      FUN_00e3b1f0(pvVar7);
      *(undefined4 *)((int)this + 0x22c) = 10;
    }
    break;
  case 10: ;
    iVar8 = FUN_00b3d410();
    cVar2 = FUN_00e36e10(iVar8);
    if (cVar2 == '\0') break;
LAB_00cdec1b: ;
    *(undefined4 *)((int)this + 0x22c) = 8;
    break;
  default: ;
    *(undefined4 *)((int)this + 0x22c) = 0xb;
  }
  FUN_00b3d230();
  FUN_00b5e9a0();
  return;
}
#undef piStack_8
#undef local_4
#undef DAT_015fd928
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))

// FUN_00cdfe40 @ 0x00cdfe40 (SporeApp(V2).c:1424845) [vcall_this]
undefined4 FUN_00cdfe40(int *param_1)
{
  char cVar1;
  
  if ((((param_1 != (int *)0x0) && (cVar1 = (**(code **)(*param_1 + 0x2c))((void *)(param_1)), cVar1 == '\0')) &&
      (*(char *)((int)param_1 + 0x135) != '\0')) &&
     ((*(char *)((int)param_1 + 0xb5e) == '\0' &&
      ((*(uint *)(param_1[0x2d3] + 0x1cc) & 0x2000000) == 0)))) {
    return 0;
  }
  return 1;
}

// FUN_00cdfea0 @ 0x00cdfea0 (SporeApp(V2).c:1424861) [vcall_this]
undefined4 FUN_00cdfea0(int *param_1)
{
  char cVar1;
  
  if ((((param_1 != (int *)0x0) && (cVar1 = (**(code **)(*param_1 + 0x2c))((void *)(param_1)), cVar1 == '\0')) &&
      (*(char *)((int)param_1 + 0x135) != '\0')) &&
     ((*(char *)((int)param_1 + 0xb5e) == '\0' &&
      ((*(uint *)(param_1[0x2d3] + 0x1cc) & 0x2000000) == 0)))) {
    return 1;
  }
  return 0;
}

// FUN_00cdfef0 @ 0x00cdfef0 (SporeApp(V2).c:1424877) [ci_lift, regvars]
float10 FUN_00cdfef0_ghidra(int param_1)
{
  undefined4 *puVar1;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  int in_stack_00000020;
  
  if (in_stack_00000014 != (undefined4 *)0x0) {
    FUN_00d997e0(in_stack_00000014);
  }
  *in_stack_00000018 = 1;
  puVar1 = (undefined4 *)
           FUN_00d99420(*(int *)(*(int *)(param_1 + 4) + 0x10) + 0x1d0,
                        *(int *)(in_stack_00000020 + 0x2d));
  CopyBlockToDBlock(puVar1,in_stack_00000014);
  return (float10)1;
}

// FUN_00cdff70 @ 0x00cdff70 (SporeApp(V2).c:1424898) [vcall_this]
int * FUN_00cdff70(int *param_1)
{
  int *piVar1;
  char cVar2;
  
  do {
    *param_1 = *param_1 + 4;
    if ((int *)*param_1 == (int *)param_1[1]) {
      return param_1;
    }
    piVar1 = *(int **)*param_1;
  } while ((((piVar1 == (int *)0x0) || (cVar2 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1)), cVar2 != '\0')) ||
           (*(char *)((int)piVar1 + 0x135) == '\0')) ||
          ((*(char *)((int)piVar1 + 0xb5e) != '\0' ||
           ((*(uint *)(piVar1[0x2d3] + 0x1cc) & 0x2000000) != 0))));
  return param_1;
}

// FUN_00cdffc0 @ 0x00cdffc0 (SporeApp(V2).c:1424919) [vcall_this]
undefined4 * FUN_00cdffc0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined1 *)((int)this + 0x3c) = *(undefined1 *)(param_1 + 0xf);
  puVar1 = (undefined4 *)param_1[0x10];
  *(undefined4 **)((int)this + 0x40) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  return this;
}

// FUN_00ce0040 @ 0x00ce0040 (SporeApp(V2).c:1424950)
void FUN_00ce0040(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Simulator",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[0x12];
        puVar1[0x12] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00ce00f0 @ 0x00ce00f0 (SporeApp(V2).c:1424987)
int * FUN_00ce00f0(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x58,"Simulator",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = param_1 * 0x58 + iVar1;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_00ce0150 @ 0x00ce0150 (SporeApp(V2).c:1425007) [ci_lift, frame, regvars, vcall_unknown_this]
#undef DAT_015d9c68
#undef DAT_015d9c6c
#undef DAT_015d9c70
#undef DAT_0164dc58
#define DAT_015d9c68 (*(undefined4 * *)GIMG(0x15d9c68))
#define DAT_015d9c6c (*(undefined4 * *)GIMG(0x15d9c6c))
#define DAT_015d9c70 (*(char *)GIMG(0x15d9c70))
#define DAT_0164dc58 (*(undefined4 * *)GIMG(0x164dc58))
void FUN_00ce0150_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  short sVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_EDI;
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if (((int *)param_1[0x10] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0xb2176a80,&local_4), cVar3 == '\0')) {
    uVar5 = 0;
  }
  else {
    sVar2 = *(short *)((int)local_4 + 0x12);
    if ((sVar2 == 0xd) || (uVar5 = DAT_015d9c6c, sVar2 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)local_4);
      }
      else {
        uVar5 = *(undefined4 *)*local_4;
      }
    }
  }
  *param_1 = uVar5;
  if (((int *)param_1[0x10] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0x920a2318,&local_4), cVar3 == '\0')) {
    uVar5 = 0x41f00000;
  }
  else {
    sVar2 = *(short *)((int)local_4 + 0x12);
    if ((sVar2 == 0xd) || (uVar5 = DAT_015d9c6c, sVar2 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)local_4);
      }
      else {
        uVar5 = *(undefined4 *)*local_4;
      }
    }
  }
  param_1[1] = uVar5;
  if (((int *)param_1[0x10] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0xcd927e7c,&local_4), cVar3 == '\0')) {
    uVar5 = 0;
  }
  else {
    sVar2 = *(short *)((int)local_4 + 0x12);
    if ((sVar2 == 0xd) || (uVar5 = DAT_015d9c6c, sVar2 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)local_4);
      }
      else {
        uVar5 = *(undefined4 *)*local_4;
      }
    }
  }
  param_1[2] = uVar5;
  if (((int *)param_1[0x10] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0x332c289d,&local_4), cVar3 == '\0')) {
    uVar5 = 0xffffffff;
  }
  else {
    sVar2 = *(short *)((int)local_4 + 0x12);
    if ((sVar2 == 10) || (uVar5 = DAT_0164dc58, sVar2 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)local_4);
      }
      else {
        uVar5 = *(undefined4 *)*local_4;
      }
    }
  }
  param_1[3] = uVar5;
  if (((int *)param_1[0x10] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0xf90f8d19,&local_4), cVar3 == '\0')) {
    uVar5 = 0;
  }
  else {
    sVar2 = *(short *)((int)local_4 + 0x12);
    if ((sVar2 == 10) || (uVar5 = DAT_0164dc58, sVar2 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)local_4);
      }
      else {
        uVar5 = *(undefined4 *)*local_4;
      }
    }
  }
  param_1[8] = uVar5;
  if (((int *)param_1[0x10] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0x6cf6d7b7,&local_4), cVar3 == '\0')) {
    uVar5 = 100;
  }
  else {
    sVar2 = *(short *)((int)local_4 + 0x12);
    if ((sVar2 == 10) || (uVar5 = DAT_0164dc58, sVar2 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)local_4);
      }
      else {
        uVar5 = *(undefined4 *)*local_4;
      }
    }
  }
  param_1[9] = uVar5;
  if (((int *)param_1[0x10] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0x2b374411,&local_4), cVar3 == '\0')) {
    uVar5 = 0xffffffff;
  }
  else {
    sVar2 = *(short *)((int)local_4 + 0x12);
    if ((sVar2 == 9) || (uVar5 = DAT_015d9c68, sVar2 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)local_4);
      }
      else {
        uVar5 = *(undefined4 *)*local_4;
      }
    }
  }
  param_1[10] = uVar5;
  if (((int *)param_1[0x10] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0xe32953b7,&local_4), cVar3 == '\0')) {
    uVar5 = 0xffffffff;
  }
  else {
    sVar2 = *(short *)((int)local_4 + 0x12);
    if ((sVar2 == 9) || (uVar5 = DAT_015d9c68, sVar2 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)local_4);
      }
      else {
        uVar5 = *(undefined4 *)*local_4;
      }
    }
  }
  param_1[0xb] = uVar5;
  if (((int *)param_1[0x10] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0x1bbd28cf,&local_4), cVar3 == '\0')) {
    uVar5 = 0x3dcccccd;
  }
  else {
    sVar2 = *(short *)((int)local_4 + 0x12);
    if ((sVar2 == 0xd) || (uVar5 = DAT_015d9c6c, sVar2 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)local_4);
      }
      else {
        uVar5 = *(undefined4 *)*local_4;
      }
    }
  }
  param_1[0xc] = uVar5;
  if (((int *)param_1[0x10] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0x8f1ec03e,&local_4), cVar3 == '\0')) {
    uVar5 = 0;
  }
  else {
    sVar2 = *(short *)((int)local_4 + 0x12);
    if ((sVar2 == 9) || (uVar5 = DAT_015d9c68, sVar2 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)local_4);
      }
      else {
        uVar5 = *(undefined4 *)*local_4;
      }
    }
  }
  param_1[0xd] = uVar5;
  if (((int *)param_1[0x10] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0xdf8295c1,&local_4), cVar3 == '\0')) {
    uVar5 = 0;
  }
  else {
    sVar2 = *(short *)((int)local_4 + 0x12);
    if ((sVar2 == 9) || (uVar5 = DAT_015d9c68, sVar2 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)local_4);
      }
      else {
        uVar5 = *(undefined4 *)*local_4;
      }
    }
  }
  param_1[0xe] = uVar5;
  if (((int *)param_1[0x10] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0x5d153ee8,&local_4), cVar3 == '\0')) {
    uVar4 = 0;
  }
  else {
    sVar2 = *(short *)((int)local_4 + 0x12);
    if ((sVar2 == 1) || (uVar4 = DAT_015d9c70, sVar2 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        uVar4 = *(undefined1 *)(-(uint)(sVar2 != 0) & (uint)local_4);
      }
      else {
        uVar4 = *(undefined1 *)*local_4;
      }
    }
  }
  *(undefined1 *)(param_1 + 0xf) = uVar4;
  param_1[4] = 0;
  uVar5 = FUN_006a0840((int *)param_1[0x10],(int *)0xe81611d7,(int)&puStack_c,&iStack_8,unaff_EDI);
  if ((((char)uVar5 != '\0') && (0 < (int)puStack_c)) && (iVar6 = 0, 0 < (int)puStack_c)) {
    do {
      iVar1 = iVar6 * 4;
      iVar6 = iVar6 + 1;
      param_1[4] = param_1[4] | 1 << ((byte)*(undefined4 *)(iStack_8 + iVar1) & 0x1f);
    } while (iVar6 < (int)puStack_c);
  }
  param_1[5] = 0;
  uVar5 = FUN_006a0840((int *)param_1[0x10],(int *)0xdc57b356,(int)&puStack_c,&iStack_8,unaff_EDI);
  if ((((char)uVar5 != '\0') && (0 < (int)puStack_c)) && (iVar6 = 0, 0 < (int)puStack_c)) {
    do {
      iVar1 = iVar6 * 4;
      iVar6 = iVar6 + 1;
      param_1[5] = param_1[5] | 1 << ((byte)*(undefined4 *)(iStack_8 + iVar1) & 0x1f);
    } while (iVar6 < (int)puStack_c);
  }
  if (((int *)param_1[0x10] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0x21c67d75,&local_4), cVar3 == '\0')) {
    uVar5 = 1;
  }
  else {
    sVar2 = *(short *)((int)local_4 + 0x12);
    if ((sVar2 == 10) || (uVar5 = DAT_0164dc58, sVar2 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)local_4);
      }
      else {
        uVar5 = *(undefined4 *)*local_4;
      }
    }
  }
  param_1[6] = uVar5;
  if (((int *)param_1[0x10] != (int *)0x0) &&
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0xbc88805a,&local_4), cVar3 != '\0')) {
    sVar2 = *(short *)((int)puStack_c + 0x12);
    if ((sVar2 != 10) && (sVar2 != 0x10)) {
      param_1[7] = DAT_0164dc58;
      return;
    }
    if ((*(byte *)(puStack_c + 4) & 0x30) == 0) {
      param_1[7] = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)puStack_c);
      return;
    }
    param_1[7] = *(undefined4 *)*puStack_c;
    return;
  }
  param_1[7] = 1;
  return;
}
#undef puStack_c
#undef iStack_8
#undef local_4
#undef DAT_015d9c68
#undef DAT_015d9c6c
#undef DAT_015d9c70
#undef DAT_0164dc58
#define DAT_015d9c68 (*(undefined4 *)GIMG(0x15d9c68))
#define DAT_015d9c6c (*(undefined4 *)GIMG(0x15d9c6c))
#define DAT_015d9c70 (*(undefined1 *)GIMG(0x15d9c70))
#define DAT_0164dc58 (*(undefined4 *)GIMG(0x164dc58))

// FUN_00ce0a20 @ 0x00ce0a20 (SporeApp(V2).c:1425267) [frame, vcall_this]
void FUN_00ce0a20(int param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    if (**(int **)(param_1 + 0x10) != 0) {
      iVar2 = FUN_00b3d230();
      if (iVar2 != 0) {
        iVar2 = FUN_00b3d380();
        if (iVar2 != 0) {
          local_24 = *(undefined4 *)(param_1 + 0x74);
          local_1c = 0;
          local_18 = 0;
          local_14 = 0;
          local_10 = 0;
          local_4 = (int *)0x0;
          local_20 = param_1;
          iVar2 = FUN_00b3d380();
          uVar3 = FUN_00b316c0(iVar2);
          piVar1 = *(int **)(param_1 + 0x10);
          Grid_ResetEntry((-(double)(longlong)((uVar3 >> 0x20 & 0x80000000) << 0x20) +
                       (double)(uVar3 & 0x7fffffffffffffff)) * 0.0010000000474974513,*piVar1,
                       &local_24,piVar1 + 0x74,(undefined4 *)piVar1[0x17a],piVar1[0x17f]);
          if (local_4 != (int *)0x0) {
            (**(code **)(*local_4 + 4))((void *)(local_4));
          }
        }
      }
    }
    FUN_00bcb3d0(*(undefined4 **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x74);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x74) = 0;
                    // WARNING: Could not recover jumptable at 0x00ce0b0c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_4

// FUN_00ce0b20 @ 0x00ce0b20 (SporeApp(V2).c:1425322)
int * FUN_00ce0b20(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 **)this = puVar1;
  puVar2 = (undefined4 *)param_1[1];
  *(undefined4 **)((int)this + 4) = puVar2;
  if (puVar1 != puVar2) {
    uVar3 = FUN_00cdfea0((int *)*puVar1);
    if ((char)uVar3 == '\0') {
      FUN_00cdff70(this);
    }
  }
  return this;
}

// FUN_00ce0b60 @ 0x00ce0b60 (SporeApp(V2).c:1425344) [frame]
uint FUN_00ce0b60(int param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + 0x1c);
    piVar2 = *(int **)(param_1 + 0x20);
    if (piVar1 != piVar2) {
      local_c = piVar1;
      local_8 = piVar2;
      param_1 = FUN_00cdfea0((int *)*piVar1);
      if ((char)param_1 == '\0') {
        param_1 = (int)FUN_00cdff70((int *)&local_c);
        piVar1 = local_c;
        piVar2 = local_8;
      }
      if (piVar1 != piVar2) {
        do {
          piVar1 = (int *)FUN_00bca2c0(*(int *)(*piVar1 + 0xb4c));
          if ((piVar1 != (int *)0x0) && (*piVar1 == param_2)) {
            return CONCAT31((int3)((uint)piVar1 >> 8),1);
          }
          param_1 = (int)FUN_00cdff70((int *)&local_c);
          piVar1 = local_c;
        } while (local_c != local_8);
      }
    }
  }
  return param_1 & 0xffffff00;
}
#undef local_c
#undef local_8

// FUN_00ce0bf0 @ 0x00ce0bf0 (SporeApp(V2).c:1425381) [code_label]
void FUN_00ce0bf0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00ce0c29();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0;
      local_8 = (uint *)local_8[0x12]) {
    if (*param_2 == *local_8) goto LAB_00ce0c29;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00ce0c29: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_00ce0c50 @ 0x00ce0c50 (SporeApp(V2).c:1425406) [frame]
void FUN_00ce0c50(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)DoAllocateBuckets_e68c90(0x4c,"Simulator",0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        FUN_00cdffc0(puVar5 + 1,param_2 + 1);
      }
      puVar5[0x12] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_00ce0040(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[0x12] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[0x12];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00ce0d40 @ 0x00ce0d40 (SporeApp(V2).c:1425457) [vcall_this]
void FUN_00ce0d40(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x48);
        if (*(int **)(iVar2 + 0x44) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 0x44) + 4))((void *)(*(int *)(iVar2 + 0x44)));
        }
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00ce0d90 @ 0x00ce0d90 (SporeApp(V2).c:1425485) [vcall_this]
int FUN_00ce0d90(int param_1, int param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 != param_2) {
    do {
      piVar1 = *(int **)(param_1 + 0x20);
      for (piVar3 = *(int **)(param_1 + 0x1c); piVar3 < piVar1; piVar3 = piVar3 + 1) {
        if ((int *)*piVar3 != (int *)0x0) {
          (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
        }
      }
      iVar2 = *(int *)(param_1 + 0x1c);
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      param_1 = param_1 + 0x58;
      param_3 = param_3 + 0x58;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00ce0e00 @ 0x00ce0e00 (SporeApp(V2).c:1425514) [vcall_this]
void FUN_00ce0e00(uint param_1, uint param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x58) {
    piVar1 = *(int **)(param_1 + 0x20);
    for (piVar3 = *(int **)(param_1 + 0x1c); piVar3 < piVar1; piVar3 = piVar3 + 1) {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
      }
    }
    iVar2 = *(int *)(param_1 + 0x1c);
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
  }
  return;
}

// FUN_00ce0e60 @ 0x00ce0e60 (SporeApp(V2).c:1425538)
int FUN_00ce0e60(void *this, uint param_1, uint param_2)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 0x18);
  puVar2 = (uint *)FUN_00612db0(*(int *)((int)this + 0x14),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 6)) {
    puVar2 = puVar1;
  }
  if (puVar2 != puVar1) {
    if (param_2 < (uint)((int)(puVar2[2] - puVar2[1]) / 0x58)) {
      return param_2 * 0x58 + puVar2[1];
    }
  }
  return 0;
}

// FUN_00ce0ed0 @ 0x00ce0ed0 (SporeApp(V2).c:1425559) [frame, vcall_this]
int FUN_00ce0ed0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x98);
  int iVar1;
#define local_98 GHIDRA_FARR(uint, [3], 0x98)
#define local_8c GHIDRA_FVAR(uint, 0x8c)
#define local_88 GHIDRA_FARR(undefined1, [64], 0x88)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FARR(undefined4, [16], 0x44)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00ce0bf0(this,local_98,param_1);
  if (local_98[0] != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_98[0] + 4;
  }
  local_8c = *param_1;
  local_4 = 0;
  FUN_00cdffc0(local_88,local_44);
  local_98[0] = local_98[0] & 0xffffff00;
  FUN_00ce0c50(this,local_98,&local_8c);
  iVar1 = local_98[0] + 4;
  if (local_48 != (int *)0x0) {
    (**(code **)(*local_48 + 4))((void *)(local_48));
  }
  return iVar1;
}
#undef local_98
#undef local_8c
#undef local_88
#undef local_48
#undef local_44
#undef local_4

// FUN_00ce0f70 @ 0x00ce0f70 (SporeApp(V2).c:1425588) [frame]
void FUN_00ce0f70(int param_1)
{
  GHIDRA_FRAME(0x10);
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  puVar3 = *(undefined4 **)(param_1 + 0x20);
  puVar4 = *(undefined4 **)(param_1 + 0x1c);
  local_c = puVar4;
  local_8 = puVar3;
  if (puVar4 != puVar3) {
    uVar2 = FUN_00cdfea0((int *)*puVar4);
    if ((char)uVar2 == '\0') {
      FUN_00cdff70((int *)&local_c);
      puVar3 = local_8;
      puVar4 = local_c;
    }
    if (puVar4 != puVar3) {
      do {
        pvVar1 = (void *)*puVar4;
        FUN_00bcaf40(*(int *)((int)pvVar1 + 0xb4c));
        FUN_00c26450(pvVar1);
        FUN_00cdff70((int *)&local_c);
        puVar4 = local_c;
      } while (local_c != local_8);
    }
  }
  FUN_00e25bd0((undefined4 *)(param_1 + 0x1c),*(int **)(param_1 + 0x1c),*(int **)(param_1 + 0x20));
  return;
}
#undef local_c
#undef local_8

// FUN_00ce0ff0 @ 0x00ce0ff0 (SporeApp(V2).c:1425625)
undefined4 * FUN_00ce0ff0(int param_1, uint param_2, uint param_3, undefined4 param_4, int *param_5)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = FUN_00ce0e60(*(void **)(param_1 + 4),param_2,param_3);
  piVar2 = param_5;
  iVar1 = *(int *)(iVar3 + 8);
  if ((iVar1 != -1) && (iVar1 != 0)) {
    *(int *)(iVar3 + 8) = iVar1 + -1;
  }
  puVar4 = FUN_00bcaf70(*(void **)(*(int *)(param_1 + 4) + 0x10),param_2,param_5,'\x01');
  *(bool *)(puVar4 + 0xe) = piVar2 != (int *)0x0;
  FUN_00bc3130((int)(puVar4 + 2));
  FUN_00427fd0((void *)((int)puVar4 + 0x39),&param_3);
  FUN_00427fd0((void *)((int)puVar4 + 0x4d),&param_4);
  return puVar4;
}

// FUN_00ce1190 @ 0x00ce1190 (SporeApp(V2).c:1425650) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00ce1190_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  void *this;
  int *piVar8;
  uint uVar9;
  uint *in_stack_00000018;
  undefined4 uVar10;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  piVar8 = param_1;
  iVar2 = *param_1;
  *in_stack_00000018 = 0xffffffff;
  in_stack_00000018[1] = 0xffffffff;
  puVar4 = (uint *)FUN_00bca2c0(*(int *)(param_1[1] + 0x10));
  if (puVar4 != (uint *)0x0) {
    uVar9 = *puVar4;
    *in_stack_00000018 = uVar9;
    sVar1 = *(short *)((int)puVar4 + 0x4b);
    if ((sVar1 == 10) || (sVar1 == 0x10)) {
      if ((*(byte *)((int)puVar4 + 0x49) & 0x30) == 0) {
        puVar5 = (uint *)(-(uint)(sVar1 != 0) & (uint)((int)puVar4 + 0x39));
      }
      else {
        puVar5 = *(uint **)((int)puVar4 + 0x39);
      }
    }
    else {
      puVar5 = &DAT_015d1164;
    }
    uVar3 = *puVar5;
    in_stack_00000018[1] = uVar3;
    iVar6 = FUN_00ce0e60((void *)piVar8[1],uVar9,uVar3);
    if (iVar6 != 0) {
      if (*(int *)(iVar6 + 4) != 4) {
        piVar8 = *(int **)(iVar6 + 0x1c);
        local_8 = *(int **)(iVar6 + 0x20);
        local_c = piVar8;
        if (piVar8 != local_8) {
          uVar7 = FUN_00cdfea0((int *)*piVar8);
          if ((char)uVar7 == '\0') {
            FUN_00cdff70((int *)&local_c);
            piVar8 = local_c;
          }
          if (piVar8 != local_8) {
            do {
              FUN_00bc97f0((void *)(*(int *)(*piVar8 + 0xb4c) + 8),0,0x1000000,0x43960000,
                           (int *)puVar4[10]);
              FUN_00cdff70((int *)&local_c);
              piVar8 = local_c;
            } while (local_c != local_8);
          }
        }
      }
      *(undefined4 *)(iVar6 + 4) = 4;
      param_1 = (int *)&DAT_00000004;
      FUN_00427fd0((void *)((int)puVar4 + 0x4d),&param_1);
      in_stack_00000018[2] = 0;
      (**(code **)(*(int *)(iVar2 + 0x120) + 0x2c))((void *)(iVar2 + 0x120));
      uVar10 = 0x182cd6ce;
      uVar7 = 0x166b09f6;
      this = (void *)FUN_00b3d3e0();
      FUN_00dd8640(this,uVar7,uVar10);
      piVar8 = (int *)EA_Audio_GetSystemAT();
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 0x20))((void *)(piVar8));
      }
      FUN_00571f80();
      piVar8 = (int *)EA_Audio_GetSystemAT();
      if (piVar8 == (int *)0x0) {
        uVar9 = 0;
      }
      else {
        uVar9 = (**(code **)(*piVar8 + 0x20))((void *)(piVar8));
      }
      in_stack_00000018[3] = uVar9;
      uVar7 = FUN_00571f80();
      return CONCAT31((int3)((uint)uVar7 >> 8),1);
    }
  }
  return 0;
}
#undef local_c
#undef local_8

// FUN_00ce1390 @ 0x00ce1390 (SporeApp(V2).c:1425743) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00ce1390_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0x00000000;
  undefined4 stack0x00000014;
  undefined4 stack0xffffffdc;
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *this;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uStack00000014;
  uint *in_stack_00000018;
#define auStack_18 GHIDRA_FARR(undefined4, [4], 0x18)
#define uStack_8 GHIDRA_FVAR(ushort, 0x8)
#define uStack_6 GHIDRA_FVAR(undefined2, 0x6)
  
  *in_stack_00000018 = 0xffffffff;
  in_stack_00000018[1] = 0xffffffff;
  puVar4 = (uint *)FUN_00bca2c0(*(int *)(*(int *)(param_1 + 4) + 0x10));
  uVar9 = 0;
  if (puVar4 != (uint *)0x0) {
    *in_stack_00000018 = *puVar4;
    sVar1 = *(short *)((int)puVar4 + 0x4b);
    if ((sVar1 == 10) || (sVar1 == 0x10)) {
      if ((*(byte *)((int)puVar4 + 0x49) & 0x30) == 0) {
        puVar5 = (uint *)(-(uint)(sVar1 != 0) & (uint)((int)puVar4 + 0x39));
      }
      else {
        puVar5 = *(uint **)((int)puVar4 + 0x39);
      }
    }
    else {
      puVar5 = &DAT_015d1164;
    }
    uVar9 = *puVar5;
    in_stack_00000018[1] = uVar9;
    uVar6 = FUN_00ce0e60(*(void **)(param_1 + 4),*in_stack_00000018,uVar9);
    uVar9 = uVar6;
    if ((uVar6 != 0) && ((int *)puVar4[10] != (int *)0x0)) {
      piVar7 = (int *)(**(code **)(*(int *)puVar4[10] + 0xc))(0x4f396a66);
      uVar9 = 0;
      if (piVar7 != (int *)0x0) {
        *(undefined4 *)(uVar6 + 4) = 4;
        uStack00000014 = 4;
        FUN_00427fd0((void *)((int)puVar4 + 0x4d),&stack0x00000014);
        in_stack_00000018[3] = 0;
        in_stack_00000018[2] = 0;
        piVar8 = (int *)(**(code **)(*piVar7 + 0x60))((void *)(piVar7));
        puVar2 = *(undefined4 **)(uVar6 + 0x1c);
        puVar3 = *(undefined4 **)(uVar6 + 0x20);
        if (puVar2 != puVar3) {
          piVar8 = (int *)FUN_00cdfea0((int *)*puVar2);
          if ((char)piVar8 == '\0') {
            piVar8 = FUN_00cdff70((int *)&stack0xffffffdc);
          }
          while (puVar2 != puVar3) {
            this = (void *)*puVar2;
            uStack_8 = 0;
            uStack_6 = 0;
            FUN_00428060(auStack_18,(undefined4 *)&stack0x00000000);
            FUN_00c275b0(this,4,piVar7,auStack_18);
            if ((uStack_8 & 4) != 0) {
              FUN_0093db80(auStack_18,'\0');
            }
            piVar8 = FUN_00cdff70((int *)&stack0xffffffdc);
          }
        }
        return CONCAT31((int3)((uint)piVar8 >> 8),1);
      }
    }
  }
  return uVar9 & 0xffffff00;
}
#undef auStack_18
#undef uStack_8
#undef uStack_6

// FUN_00ce1510 @ 0x00ce1510 (SporeApp(V2).c:1425822) [ci_lift, code_label, frame, regvars]
undefined4 FUN_00ce1510_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ce1679();
  float fVar1;
  bool bVar2;
  undefined4 in_EAX;
  int iVar3;
  int *piVar4;
  undefined3 extraout_var;
  int *piVar5;
  int *piVar6;
  uint *in_stack_00000018;
  float in_stack_00000020;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  fVar1 = (float)in_stack_00000018[3];
  in_stack_00000018[3] = (uint)(fVar1 - in_stack_00000020);
  if (0.0 < fVar1 - in_stack_00000020) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  in_stack_00000018[3] = 0x40000000;
  iVar3 = FUN_00bca2c0(*(int *)(*(int *)(param_1 + 4) + 0x10));
  piVar5 = (int *)0x0;
  if (iVar3 != 0) {
    piVar4 = (int *)FUN_00ce0e60(*(void **)(param_1 + 4),*in_stack_00000018,in_stack_00000018[1]);
    if (in_stack_00000018[2] == 0) {
      FUN_00ce0b20(&local_c,piVar4 + 7);
      piVar5 = local_c;
      if (local_c != local_8) {
        do {
          piVar5 = (int *)FUN_00bca2c0(*(int *)(*local_c + 0xb4c));
          if ((piVar5 != (int *)0x0) && (*piVar5 == 4)) goto LAB_00ce1679;
          FUN_00cdff70((int *)&local_c);
          piVar5 = local_c;
        } while (local_c != local_8);
      }
      in_stack_00000018[2] = 1;
      piVar6 = (int *)piVar4[7];
      piVar4 = (int *)piVar4[8];
      if (piVar6 != piVar4) {
        local_c = piVar6;
        local_8 = piVar4;
        piVar5 = (int *)FUN_00cdfea0((int *)*piVar6);
        if ((char)piVar5 == '\0') {
          piVar5 = FUN_00cdff70((int *)&local_c);
          piVar6 = local_c;
          piVar4 = local_8;
        }
        if (piVar6 != piVar4) {
          do {
            FUN_00c12310((void *)*piVar6,(int *)0x5dcc520);
            piVar5 = FUN_00cdff70((int *)&local_c);
            piVar6 = local_c;
          } while (local_c != local_8);
        }
      }
    }
    else {
      piVar5 = piVar4;
      if (in_stack_00000018[2] == 1) {
        FUN_00ce0b20(&local_c,piVar4 + 7);
        if (local_c != local_8) {
          do {
            bVar2 = thunk_FUN_00c0e170((void *)*local_c,0x5dcc520);
            piVar5 = (int *)CONCAT31(extraout_var,bVar2);
            if (!bVar2) goto LAB_00ce1679;
            FUN_00cdff70((int *)&local_c);
          } while (local_c != local_8);
        }
        return (uint)local_c & 0xffffff00;
      }
    }
  }
LAB_00ce1679: ;
  return CONCAT31((int3)((uint)piVar5 >> 8),1);
}
#undef local_c
#undef local_8

// FUN_00ce1690 @ 0x00ce1690 (SporeApp(V2).c:1425902) [ci_lift, code_label, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00ce1690_ghidra(int param_1)
{
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff0;
  short sVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  float *pfVar7;
  void *pvVar8;
  uint uVar9;
  undefined4 *unaff_EBX;
  float10 fVar10;
  int *unaff_retaddr;
  uint *in_stack_00000018;
  undefined4 uVar11;
  undefined4 uVar12;
  int *piVar13;
  float fVar14;
  undefined4 *puStack_c;
  
  *in_stack_00000018 = 0xffffffff;
  in_stack_00000018[1] = 0xffffffff;
  puVar2 = (uint *)FUN_00bca2c0(*(int *)(*(int *)(param_1 + 4) + 0x10));
  uVar9 = 0;
  if (puVar2 != (uint *)0x0) {
    uVar9 = *puVar2;
    *in_stack_00000018 = uVar9;
    sVar1 = *(short *)((int)puVar2 + 0x4b);
    if ((sVar1 == 10) || (sVar1 == 0x10)) {
      if ((*(byte *)((int)puVar2 + 0x49) & 0x30) == 0) {
        puVar3 = (uint *)(-(uint)(sVar1 != 0) & (uint)((int)puVar2 + 0x39));
      }
      else {
        puVar3 = *(uint **)((int)puVar2 + 0x39);
      }
    }
    else {
      puVar3 = &DAT_015d1164;
    }
    uVar4 = *puVar3;
    in_stack_00000018[1] = uVar4;
    uVar4 = FUN_00ce0e60(*(void **)(param_1 + 4),uVar9,uVar4);
    uVar9 = uVar4;
    if ((uVar4 != 0) && ((int *)puVar2[10] != (int *)0x0)) {
      piVar5 = (int *)(**(code **)(*(int *)puVar2[10] + 0xc))(0x4f396a66);
      uVar9 = 0;
      if (piVar5 != (int *)0x0) {
        if (DAT_01581374 != '\0') {
          piVar13 = (int *)&DAT_00000001;
          piVar6 = (int *)(**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
          pfVar7 = (float *)(**(code **)(*unaff_retaddr + 0x4c))((void *)(unaff_retaddr));
          pvVar8 = (void *)FUN_00b3d2c0();
          fVar10 = FUN_00d00a10(pvVar8,pfVar7,piVar6,piVar13);
          fVar14 = (float)fVar10;
          pvVar8 = (void *)FUN_00b3d2c0();
          uVar9 = FUN_00d00780(pvVar8,fVar14);
          if (1 < (int)uVar9) return uVar9 & 0xffffff00;
        }
        *(undefined4 *)(uVar4 + 4) = 4;
        FUN_00427fd0((void *)((int)puVar2 + 0x4d),(undefined4 *)&stack0x00000000);
        in_stack_00000018[2] = 0;
        FUN_00ce0b20(&stack0xfffffff0,(int *)(uVar4 + 0x1c));
        while (unaff_EBX != puStack_c) {
          FUN_00c275b0((void *)*unaff_EBX,8,piVar5,(undefined4 *)0x0);
          FUN_00cdff70((int *)&stack0xfffffff0);
        }
        uVar12 = 0x182cd6ce;
        uVar11 = 0xb87901de;
        pvVar8 = (void *)FUN_00b3d3e0();
        uVar9 = FUN_00dd8640(pvVar8,uVar11,uVar12);
        return CONCAT31((int3)(uVar9 >> 8),1);
      }
    }
  }
  return uVar9 & 0xffffff00;
}

// FUN_00ce1810 @ 0x00ce1810 (SporeApp(V2).c:1425984) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_00ce1810_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  void *pvVar5;
  undefined4 uVar6;
  float10 fVar7;
  uint *in_stack_00000018;
  float in_stack_00000020;
  int *piVar8;
  float fVar9;
  
  piVar1 = (int *)*param_1;
  iVar2 = FUN_00bca2c0(*(int *)(param_1[1] + 0x10));
  piVar3 = (int *)0x0;
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_00ce0e60((void *)param_1[1],*in_stack_00000018,in_stack_00000018[1]);
    if ((piVar3 != (int *)0x0) && (*(int **)(iVar2 + 0x28) != (int *)0x0)) {
      piVar3 = (int *)(**(code **)(**(int **)(iVar2 + 0x28) + 0xc))((void *)(*(int *)(iVar2 + 0x28)), 0x4f396a66);
      if ((piVar3 != (int *)0x0) && (DAT_01581374 != '\0')) {
        piVar8 = (int *)&DAT_00000001;
        piVar3 = (int *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
        pfVar4 = (float *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
        pvVar5 = (void *)FUN_00b3d2c0();
        fVar7 = FUN_00d00a10(pvVar5,pfVar4,piVar3,piVar8);
        fVar9 = (float)fVar7;
        pvVar5 = (void *)FUN_00b3d2c0();
        piVar3 = (int *)FUN_00d00780(pvVar5,fVar9);
        if (1 < (int)piVar3) return (uint)piVar3 & 0xffffff00;
      }
    }
  }
  fVar9 = (float)in_stack_00000018[2];
  in_stack_00000018[2] = (uint)(fVar9 - in_stack_00000020);
  if (0.0 < fVar9 - in_stack_00000020) {
    return CONCAT31((int3)((uint)piVar3 >> 8),1);
  }
  in_stack_00000018[2] = 0x40000000;
  if (iVar2 != 0) {
    uVar6 = FUN_00ce0b60(0,8);
    return uVar6;
  }
  return (uint)piVar3 & 0xffffff00;
}

// FUN_00ce18f0 @ 0x00ce18f0 (SporeApp(V2).c:1426035) [ci_lift, regvars, stackref, vcall_unknown_this]
undefined4 FUN_00ce18f0_ghidra(int param_1)
{
  undefined4 stack0x00000014;
  undefined4 stack0xfffffff0;
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uStack00000014;
  uint *in_stack_00000018;
  
  *in_stack_00000018 = 0xffffffff;
  in_stack_00000018[1] = 0xffffffff;
  puVar4 = (uint *)FUN_00bca2c0(*(int *)(*(int *)(param_1 + 4) + 0x10));
  uVar9 = 0;
  if (puVar4 != (uint *)0x0) {
    *in_stack_00000018 = *puVar4;
    sVar1 = *(short *)((int)puVar4 + 0x4b);
    if ((sVar1 == 10) || (sVar1 == 0x10)) {
      if ((*(byte *)((int)puVar4 + 0x49) & 0x30) == 0) {
        puVar5 = (uint *)(-(uint)(sVar1 != 0) & (uint)((int)puVar4 + 0x39));
      }
      else {
        puVar5 = *(uint **)((int)puVar4 + 0x39);
      }
    }
    else {
      puVar5 = &DAT_015d1164;
    }
    uVar9 = *puVar5;
    in_stack_00000018[1] = uVar9;
    uVar6 = FUN_00ce0e60(*(void **)(param_1 + 4),*in_stack_00000018,uVar9);
    uVar9 = uVar6;
    if ((uVar6 != 0) && ((int *)puVar4[10] != (int *)0x0)) {
      piVar7 = (int *)(**(code **)(*(int *)puVar4[10] + 0xc))(0x4f396a66);
      uVar9 = 0;
      if (piVar7 != (int *)0x0) {
        *(undefined4 *)(uVar6 + 4) = 4;
        uStack00000014 = 4;
        piVar8 = FUN_00427fd0((void *)((int)puVar4 + 0x4d),&stack0x00000014);
        in_stack_00000018[2] = 0;
        puVar2 = *(undefined4 **)(uVar6 + 0x1c);
        puVar3 = *(undefined4 **)(uVar6 + 0x20);
        if (puVar2 != puVar3) {
          piVar8 = (int *)FUN_00cdfea0((int *)*puVar2);
          if ((char)piVar8 == '\0') {
            piVar8 = FUN_00cdff70((int *)&stack0xfffffff0);
          }
          while (puVar2 != puVar3) {
            FUN_00c275b0((void *)*puVar2,9,piVar7,(undefined4 *)0x0);
            piVar8 = FUN_00cdff70((int *)&stack0xfffffff0);
          }
        }
        return CONCAT31((int3)((uint)piVar8 >> 8),1);
      }
    }
  }
  return uVar9 & 0xffffff00;
}

// FUN_00ce1a20 @ 0x00ce1a20 (SporeApp(V2).c:1426101) [ci_lift, regvars]
undefined4 FUN_00ce1a20_ghidra(int param_1)
{
  float fVar1;
  undefined4 in_EAX;
  int iVar2;
  undefined4 uVar3;
  uint *in_stack_00000018;
  float in_stack_00000020;
  
  fVar1 = (float)in_stack_00000018[2];
  in_stack_00000018[2] = (uint)(fVar1 - in_stack_00000020);
  if (0.0 < fVar1 - in_stack_00000020) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  in_stack_00000018[2] = 0x40000000;
  iVar2 = FUN_00bca2c0(*(int *)(*(int *)(param_1 + 4) + 0x10));
  if (iVar2 != 0) {
    iVar2 = FUN_00ce0e60(*(void **)(param_1 + 4),*in_stack_00000018,in_stack_00000018[1]);
    uVar3 = FUN_00ce0b60(iVar2,9);
    return uVar3;
  }
  return 0;
}

// FUN_00ce1a90 @ 0x00ce1a90 (SporeApp(V2).c:1426128) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00ce1a90_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000018;
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  void *pvVar10;
  float *pfVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  float10 fVar15;
  uint *in_stack_00000018;
  undefined4 **ppuVar16;
  float fVar17;
  float fVar18;
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  puVar4 = in_stack_00000018;
  piVar12 = (int *)*param_1;
  *in_stack_00000018 = 0xffffffff;
  in_stack_00000018[1] = 0xffffffff;
  puVar5 = (uint *)FUN_00bca2c0(*(int *)(param_1[1] + 0x10));
  if (puVar5 != (uint *)0x0) {
    uVar2 = *puVar5;
    *in_stack_00000018 = uVar2;
    sVar1 = *(short *)((int)puVar5 + 0x4b);
    if ((sVar1 == 10) || (sVar1 == 0x10)) {
      if ((*(byte *)((int)puVar5 + 0x49) & 0x30) == 0) {
        puVar6 = (uint *)(-(uint)(sVar1 != 0) & (uint)((int)puVar5 + 0x39));
      }
      else {
        puVar6 = *(uint **)((int)puVar5 + 0x39);
      }
    }
    else {
      puVar6 = &DAT_015d1164;
    }
    uVar3 = *puVar6;
    in_stack_00000018[1] = uVar3;
    iVar7 = FUN_00ce0e60((void *)param_1[1],uVar2,uVar3);
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 4) = 4;
      in_stack_00000018 = (uint *)0x4;
      FUN_00427fd0((void *)((int)puVar5 + 0x4d),&stack0x00000018);
      puVar4[5] = 0;
      if (((param_1[6] == 2) && ((int *)param_1[8] != (int *)0x0)) &&
         (iVar8 = (**(code **)(*(int *)param_1[8] + 0xc))(0x4f396a66), iVar8 != 0)) {
        piVar9 = (int *)FUN_00c97020(iVar8);
      }
      else {
        piVar9 = (int *)FUN_00c97020((int)piVar12);
      }
      if (*piVar9 == piVar9[1]) {
        fVar15 = (float10)(**(code **)(*piVar12 + 0x60))((void *)(piVar12));
        fVar18 = (float)((float10)2.5 * fVar15);
        fVar17 = (float)(fVar15 + fVar15);
        pfVar11 = (float *)(**(code **)(piVar12[0x48] + 0x2c))((void *)(piVar12 + 0x48));
        ppuVar16 = &puStack_c;
        pvVar10 = (void *)FUN_00b3d350();
        puVar5 = (uint *)FUN_00b81780(pvVar10,(float *)ppuVar16,pfVar11,fVar17,fVar18);
        puVar4[2] = *puVar5;
        puVar4[3] = puVar5[1];
        puVar4[4] = puVar5[2];
      }
      else {
        iVar8 = FUN_00a68fb0(&DAT_01601760,(piVar9[1] - *piVar9) / 0xc);
        pfVar11 = (float *)(*piVar9 + iVar8 * 0xc);
        ppuVar16 = &puStack_c;
        pvVar10 = (void *)FUN_00b3d350();
        puVar5 = (uint *)FUN_00b815a0(pvVar10,(float *)ppuVar16,pfVar11);
        puVar4[2] = *puVar5;
        puVar4[3] = puVar5[1];
        puVar5 = (uint *)puVar5[2];
        puVar4[4] = (uint)puVar5;
      }
      puVar14 = *(undefined4 **)(iVar7 + 0x1c);
      puVar13 = *(undefined4 **)(iVar7 + 0x20);
      if (puVar14 != puVar13) {
        puStack_c = puVar14;
        puStack_8 = puVar13;
        puVar5 = (uint *)FUN_00cdfea0((int *)*puVar14);
        if ((char)puVar5 == '\0') {
          puVar5 = (uint *)FUN_00cdff70((int *)&puStack_c);
          puVar13 = puStack_8;
          puVar14 = puStack_c;
        }
        if (puVar14 != puVar13) {
          do {
            piVar12 = FUN_00c275b0((void *)*puVar14,0x1c,(int *)0x0,(undefined4 *)0x0);
            FUN_006a3570((void *)((int)piVar12 + 0x39),puVar4 + 2);
            puVar5 = (uint *)FUN_00cdff70((int *)&puStack_c);
            puVar14 = puStack_c;
          } while (puStack_c != puStack_8);
        }
      }
      return CONCAT31((int3)((uint)puVar5 >> 8),1);
    }
  }
  return 0;
}
#undef puStack_c
#undef puStack_8

// FUN_00ce1c90 @ 0x00ce1c90 (SporeApp(V2).c:1426239) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00ce1c90_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  void *this;
  bool bVar2;
  undefined4 in_EAX;
  int iVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 *puVar9;
  float *pfVar10;
  float *pfVar11;
  undefined3 extraout_var;
  float *pfVar12;
  float fVar13;
  uint *in_stack_00000018;
  float in_stack_00000020;
#define local_c GHIDRA_FVAR(float *, 0xc)
#define local_8 GHIDRA_FVAR(float *, 0x8)
  
  fVar13 = (float)in_stack_00000018[5];
  in_stack_00000018[5] = (uint)(fVar13 - in_stack_00000020);
  if (0.0 < fVar13 - in_stack_00000020) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  in_stack_00000018[5] = 0x40000000;
  iVar3 = FUN_00bca2c0(*(int *)(param_1[1] + 0x10));
  if ((iVar3 != 0) &&
     (piVar4 = (int *)FUN_00ce0e60((void *)param_1[1],*in_stack_00000018,in_stack_00000018[1]),
     piVar4 != (int *)0x0)) {
    pfVar6 = (float *)piVar4[7];
    pfVar12 = (float *)piVar4[8];
    piVar1 = piVar4 + 7;
    piVar5 = piVar4;
    if (pfVar6 != pfVar12) {
      local_c = pfVar6;
      local_8 = pfVar12;
      piVar5 = (int *)FUN_00cdfea0((int *)ghidra_f2p(*pfVar6));
      if ((char)piVar5 == '\0') {
        piVar5 = FUN_00cdff70((int *)&local_c);
        pfVar6 = local_c;
        pfVar12 = local_8;
      }
      if (pfVar6 != pfVar12) {
        param_1 = (int *)0x0;
        iVar3 = FUN_00a68fb0(&DAT_01601760,piVar4[8] - *piVar1 >> 2);
        piVar4 = *(int **)(*piVar1 + iVar3 * 4);
        pfVar6 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
        if (((char)pfVar6 == '\0') && (*(char *)((int)piVar4 + 0xb5e) == '\0')) {
          pfVar7 = (float *)(**(code **)(piVar4[0x30] + 0x2c))((void *)(piVar4 + 0x30));
          pfVar8 = (float *)(**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
          in_stack_00000020 = 3.4028235e+38;
          puVar9 = (undefined4 *)FUN_00c420d0((int)(piVar4 + 0x30));
          pfVar12 = (float *)*puVar9;
          pfVar6 = (float *)puVar9[1];
          pfVar10 = pfVar6;
          if (pfVar12 != pfVar6) {
            do {
              if (((int *)ghidra_f2p(*pfVar12) != (int *)0x0) &&
                 (pfVar10 = (float *)(**(code **)(*(int *)ghidra_f2p(*pfVar12) + 0xb8))((void *)ghidra_f2p((*pfVar12)), 0x17f243b),
                 pfVar10 != (float *)0x0)) {
                piVar5 = FUN_00ac80d0((int *)pfVar10,0x18eb45e);
                pfVar11 = (float *)BuildingTarget(piVar5);
                pfVar10 = pfVar11;
                if (pfVar11 != (float *)0x0) {
                  bVar2 = FUN_00c0b770((int)pfVar11);
                  pfVar10 = (float *)CONCAT31(extraout_var,bVar2);
                  if (((bVar2) &&
                      (pfVar10 = (float *)FUN_00c0c0e0((int)pfVar11), (char)pfVar10 == '\0')) &&
                     (pfVar10 = (float *)(**(code **)((int)*pfVar11 + 0x4c))(), pfVar10 != pfVar8))
                  {
                    pfVar10 = (float *)(**(code **)((int)pfVar11[0x30] + 0x2c))();
                    fVar13 = (pfVar7[2] - pfVar10[2]) * (pfVar7[2] - pfVar10[2]) +
                             (pfVar7[1] - pfVar10[1]) * (pfVar7[1] - pfVar10[1]) +
                             (*pfVar7 - *pfVar10) * (*pfVar7 - *pfVar10);
                    if (fVar13 < in_stack_00000020) {
                      pfVar10 = (float *)FUN_00c0d560(piVar4,(int)pfVar11,1.0,SQRT(fVar13));
                      if (((char)pfVar10 != '\0') ||
                         (pfVar10 = (float *)(**(code **)(*piVar4 + 0xc0))
                                                       ((void *)(piVar4), pfVar11,0x3f800000,SQRT(fVar13)),
                         (char)pfVar10 != '\0')) {
                        param_1 = (int *)pfVar11;
                        in_stack_00000020 = fVar13;
                      }
                    }
                  }
                }
              }
              pfVar12 = pfVar12 + 1;
            } while (pfVar12 != pfVar6);
            pfVar6 = pfVar10;
            if ((param_1 != (int *)0x0) &&
               (FUN_00ce0b20(&local_c,piVar1), pfVar6 = local_c, local_c != local_8)) {
              do {
                this = (void *)ghidra_f2p(*local_c);
                piVar4 = (int *)FUN_00bca2c0(*(int *)((int)this + 0xb4c));
                if ((piVar4 == (int *)0x0) || (*piVar4 != 10)) {
                  FUN_00c275b0(this,10,param_1,(undefined4 *)0x0);
                }
                FUN_00cdff70((int *)&local_c);
                pfVar6 = local_c;
              } while (local_c != local_8);
            }
          }
        }
        return CONCAT31((int3)((uint)pfVar6 >> 8),1);
      }
    }
    return (uint)piVar5 & 0xffffff00;
  }
  return 0;
}
#undef local_c
#undef local_8

// FUN_00ce1f60 @ 0x00ce1f60 (SporeApp(V2).c:1426358) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00ce1f60_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *this;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *this_00;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint *in_stack_00000018;
  float *pfVar12;
  float *pfVar13;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar9 = param_1;
  iVar8 = *param_1;
  *in_stack_00000018 = 0xffffffff;
  in_stack_00000018[1] = 0xffffffff;
  puVar4 = (uint *)FUN_00bca2c0(*(int *)(param_1[1] + 0x10));
  uVar10 = 0;
  if (puVar4 != (uint *)0x0) {
    uVar10 = *puVar4;
    *in_stack_00000018 = uVar10;
    sVar1 = *(short *)((int)puVar4 + 0x4b);
    if ((sVar1 == 10) || (sVar1 == 0x10)) {
      if ((*(byte *)((int)puVar4 + 0x49) & 0x30) == 0) {
        puVar5 = (uint *)(-(uint)(sVar1 != 0) & (uint)((int)puVar4 + 0x39));
      }
      else {
        puVar5 = *(uint **)((int)puVar4 + 0x39);
      }
    }
    else {
      puVar5 = &DAT_015d1164;
    }
    uVar2 = *puVar5;
    in_stack_00000018[1] = uVar2;
    iVar6 = FUN_00ce0e60((void *)piVar9[1],uVar10,uVar2);
    uVar10 = 0;
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 4) = 4;
      param_1 = (int *)&DAT_00000004;
      FUN_00427fd0((void *)((int)puVar4 + 0x4d),&param_1);
      in_stack_00000018[2] = 0;
      if (((piVar9[6] != 2) || ((int *)piVar9[8] == (int *)0x0)) ||
         (iVar7 = (**(code **)(*(int *)piVar9[8] + 0xc))(0x4f396a66), iVar7 == 0)) {
        iVar7 = iVar8;
      }
      puVar4 = (uint *)FUN_00c97020(iVar7);
      uVar10 = puVar4[1];
      if (*puVar4 != uVar10) {
        iVar8 = FUN_00a68fb0(&DAT_01601760,(int)(uVar10 - *puVar4) / 0xc);
        pfVar13 = (float *)(*puVar4 + iVar8 * 0xc);
        pfVar12 = &fStack_c;
        this_00 = (void *)FUN_00b3d350();
        piVar9 = (int *)FUN_00b815a0(this_00,pfVar12,pfVar13);
        puVar3 = *(undefined4 **)(iVar6 + 0x20);
        for (puVar11 = *(undefined4 **)(iVar6 + 0x1c); puVar11 != puVar3; puVar11 = puVar11 + 1) {
          this = (int *)*puVar11;
          piVar9 = (int *)(**(code **)(*this + 0x2c))((void *)(this));
          if ((char)piVar9 == '\0') {
            piVar9 = FUN_00c275b0(this,2,(int *)0x0,(undefined4 *)0x0);
            piVar9[0xb] = (int)fStack_c;
            piVar9[0xc] = iStack_8;
            piVar9[0xd] = iStack_4;
          }
        }
        return CONCAT31((int3)((uint)piVar9 >> 8),1);
      }
    }
  }
  return uVar10 & 0xffffff00;
}
#undef fStack_c
#undef iStack_8
#undef iStack_4

// FUN_00ce20d0 @ 0x00ce20d0 (SporeApp(V2).c:1426443) [ci_lift, regvars]
undefined4 FUN_00ce20d0_ghidra(int param_1)
{
  float fVar1;
  undefined4 in_EAX;
  int iVar2;
  undefined4 uVar3;
  uint *in_stack_00000018;
  float in_stack_00000020;
  
  fVar1 = (float)in_stack_00000018[2];
  in_stack_00000018[2] = (uint)(fVar1 - in_stack_00000020);
  if (0.0 < fVar1 - in_stack_00000020) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  in_stack_00000018[2] = 0x40000000;
  iVar2 = FUN_00bca2c0(*(int *)(*(int *)(param_1 + 4) + 0x10));
  if (iVar2 != 0) {
    iVar2 = FUN_00ce0e60(*(void **)(param_1 + 4),*in_stack_00000018,in_stack_00000018[1]);
    uVar3 = FUN_00ce0b60(iVar2,2);
    return uVar3;
  }
  return 0;
}

// FUN_00ce2140 @ 0x00ce2140 (SporeApp(V2).c:1426470) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00ce2140_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  short sVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint *in_stack_00000018;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define auStack_14 GHIDRA_FARR(undefined4, [4], 0x14)
#define uStack_4 GHIDRA_FVAR(ushort, 0x4)
#define uStack_2 GHIDRA_FVAR(undefined2, 0x2)
  
  piVar10 = param_1;
  iVar9 = *param_1;
  *in_stack_00000018 = 0xffffffff;
  in_stack_00000018[1] = 0xffffffff;
  puVar5 = (uint *)FUN_00bca2c0(*(int *)(param_1[1] + 0x10));
  if (puVar5 != (uint *)0x0) {
    uVar2 = *puVar5;
    *in_stack_00000018 = uVar2;
    sVar1 = *(short *)((int)puVar5 + 0x4b);
    if ((sVar1 == 10) || (sVar1 == 0x10)) {
      if ((*(byte *)((int)puVar5 + 0x49) & 0x30) == 0) {
        puVar6 = (uint *)(-(uint)(sVar1 != 0) & (uint)((int)puVar5 + 0x39));
      }
      else {
        puVar6 = *(uint **)((int)puVar5 + 0x39);
      }
    }
    else {
      puVar6 = &DAT_015d1164;
    }
    uVar3 = *puVar6;
    in_stack_00000018[1] = uVar3;
    iVar7 = FUN_00ce0e60((void *)piVar10[1],uVar2,uVar3);
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 4) = 4;
      param_1 = (int *)&DAT_00000004;
      FUN_00427fd0((void *)((int)puVar5 + 0x4d),&param_1);
      in_stack_00000018[2] = 0;
      piVar8 = (int *)FUN_00c8fe20(iVar9);
      local_20 = *piVar8;
      local_1c = piVar8[1];
      local_18 = (int *)piVar8[2];
      if ((piVar10[6] == 2) && ((int *)piVar10[8] != (int *)0x0)) {
        iVar9 = (**(code **)(*(int *)piVar10[8] + 0xc))(0x4f396a66);
        piVar8 = (int *)0x0;
        if (iVar9 != 0) {
          piVar10 = (int *)FUN_00c8fe20(iVar9);
          local_20 = *piVar10;
          local_1c = piVar10[1];
          piVar8 = (int *)piVar10[2];
          local_18 = piVar8;
        }
      }
      puVar4 = *(undefined4 **)(iVar7 + 0x20);
      for (puVar11 = *(undefined4 **)(iVar7 + 0x1c); puVar11 != puVar4; puVar11 = puVar11 + 1) {
        piVar10 = (int *)*puVar11;
        piVar8 = (int *)(**(code **)(*piVar10 + 0x2c))((void *)(piVar10));
        if ((char)piVar8 == '\0') {
          uStack_4 = 0;
          uStack_2 = 0;
          FUN_006a3570(auStack_14,&local_20);
          piVar8 = FUN_00c275b0(piVar10,1,(int *)0x0,auStack_14);
          if ((uStack_4 & 4) != 0) {
            piVar8 = (int *)FUN_0093db80(auStack_14,'\0');
          }
        }
      }
      return CONCAT31((int3)((uint)piVar8 >> 8),1);
    }
  }
  return 0;
}
#undef local_20
#undef local_1c
#undef local_18
#undef auStack_14
#undef uStack_4
#undef uStack_2

// FUN_00ce22c0 @ 0x00ce22c0 (SporeApp(V2).c:1426557) [ci_lift, regvars]
undefined4 FUN_00ce22c0_ghidra(int param_1)
{
  float fVar1;
  undefined4 in_EAX;
  int iVar2;
  undefined4 uVar3;
  uint *in_stack_00000018;
  float in_stack_00000020;
  
  fVar1 = (float)in_stack_00000018[2];
  in_stack_00000018[2] = (uint)(fVar1 - in_stack_00000020);
  if (0.0 < fVar1 - in_stack_00000020) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  in_stack_00000018[2] = 0x40000000;
  iVar2 = FUN_00bca2c0(*(int *)(*(int *)(param_1 + 4) + 0x10));
  if (iVar2 != 0) {
    iVar2 = FUN_00ce0e60(*(void **)(param_1 + 4),*in_stack_00000018,in_stack_00000018[1]);
    uVar3 = FUN_00ce0b60(iVar2,1);
    return uVar3;
  }
  return 0;
}

// FUN_00ce2420 @ 0x00ce2420 (SporeApp(V2).c:1426586) [ci_lift, frame, reloc_const, vcall_this]
undefined1 FUN_00ce2420_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x1440);
  int iVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
#define uStack_1440 GHIDRA_FVAR(uint, 0x1440)
#define piStack_143c GHIDRA_FVAR(int *, 0x143c)
#define puStack_1438 GHIDRA_FVAR(uint *, 0x1438)
#define iStack_1434 GHIDRA_FVAR(int, 0x1434)
#define piStack_1430 GHIDRA_FVAR(int *, 0x1430)
#define puStack_142c GHIDRA_FVAR(uint *, 0x142c)
#define auStack_1428 GHIDRA_FARR(undefined1, [2580], 0x1428)
#define auStack_a14 GHIDRA_FARR(undefined1, [2576], 0xa14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xce242a;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_1440 = 0x9098aeb2;
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,&uStack_1440,1,0);
  FUN_00692f90(auStack_1428,(int)this + -8,((int)GIMG(0x1581000)),0x1a80d26);
  uVar6 = FUN_00692900(auStack_1428,param_1);
  FUN_00bc9a80(*(void **)((int)this + 8),param_1);
  iVar10 = *(int *)((int)this + 0x10);
  iVar1 = *(int *)((int)this + 0xc);
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_1440 = (iVar10 - iVar1) / 0x18;
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,&uStack_1440,1,0);
  puVar9 = *(uint **)((int)this + 0xc);
  puStack_142c = *(uint **)((int)this + 0x10);
  if (puVar9 != puStack_142c) {
    do {
      uVar2 = *puVar9;
      uVar3 = (int)(puVar9[2] - puVar9[1]) / 0x58;
      puStack_1438 = puVar9;
      piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      uStack_1440 = uVar2;
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_0093aa70(piVar5,&uStack_1440,1,0);
      piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      uStack_1440 = uVar3;
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_0093aa70(piVar5,&uStack_1440,1,0);
      if ((uVar2 != 0) && (uVar3 != 0)) {
        iStack_1434 = 0;
        uStack_1440 = uVar3;
        do {
          iVar10 = puVar9[1] + iStack_1434;
          piStack_143c = *(int **)(iVar10 + 0x20);
          piVar5 = *(int **)(iVar10 + 0x1c);
          if (piVar5 != piStack_143c) {
            do {
              piVar8 = (int *)*piVar5;
              if ((((piVar8 == (int *)0x0) ||
                   (cVar4 = (**(code **)(*piVar8 + 0x2c))((void *)(piVar8)), cVar4 != '\0')) ||
                  (*(char *)((int)piVar8 + 0x135) == '\0')) ||
                 ((*(char *)((int)piVar8 + 0xb5e) != '\0' ||
                  ((*(uint *)(piVar8[0x2d3] + 0x1cc) & 0x2000000) != 0)))) {
                if (piVar5 != piStack_143c) {
                  piVar5 = FUN_00c6ae70(piVar5 + 1,piStack_143c,piVar5,FUN_00cdfe40);
                }
                break;
              }
              piVar5 = piVar5 + 1;
            } while (piVar5 != piStack_143c);
          }
          piStack_143c = piVar5;
          piVar5 = *(int **)(iVar10 + 0x20);
          piVar7 = FUN_006782c0(piVar5,piVar5,piStack_143c);
          piVar8 = *(int **)(iVar10 + 0x20);
          piStack_1430 = piVar8;
          if (piVar7 < piVar8) {
            do {
              if ((int *)*piVar7 != (int *)0x0) {
                (**(code **)(*(int *)*piVar7 + 4))((void *)(*piVar7));
                piVar8 = piStack_1430;
              }
              piVar7 = piVar7 + 1;
            } while (piVar7 < piVar8);
          }
          *(int *)(iVar10 + 0x20) =
               *(int *)(iVar10 + 0x20) + ((int)piVar5 - (int)piStack_143c >> 2) * -4;
          FUN_00692f90(auStack_a14,iVar10,((int)GIMG(0x1580de0)),0x1a80d26);
          FUN_00692900(auStack_a14,param_1);
          iStack_1434 = iStack_1434 + 0x58;
          uStack_1440 = uStack_1440 - 1;
          puVar9 = puStack_1438;
        } while (uStack_1440 != 0);
      }
      puVar9 = puVar9 + 6;
    } while (puVar9 != puStack_142c);
  }
  return (char)uVar6;
}
#undef uStack_1440
#undef piStack_143c
#undef puStack_1438
#undef iStack_1434
#undef piStack_1430
#undef puStack_142c
#undef auStack_1428
#undef auStack_a14
#undef uStack_4

// FUN_00ce27a0 @ 0x00ce27a0 (SporeApp(V2).c:1426692) [vcall_this]
void FUN_00ce27a0(int *param_1, undefined4 *param_2)
{
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *this;
  int *piVar3;
  undefined4 *puVar4;
  
  this = param_2;
  _Src = (void *)param_2[1];
  _Dst = (void *)*param_2;
  memcpy(_Dst,_Src,0);
  piVar2 = param_1;
  this[1] = this[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  param_2 = (undefined4 *)0x0;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,(uint *)&param_2,1,0);
  FUN_004e0880(this,(uint)param_2);
  puVar4 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      piVar3 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
      FUN_0093a780(piVar3,(uint *)&param_1,1,0);
      puVar1 = (undefined4 *)this[1];
      if (puVar1 < (undefined4 *)this[2]) {
        this[1] = puVar1 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = param_1;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340(this,puVar1,&param_1);
      }
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    } while (puVar4 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00ce2870. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  return;
}

// FUN_00ce2880 @ 0x00ce2880 (SporeApp(V2).c:1426741)
undefined4 * FUN_00ce2880(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined1 *)((int)this + 0x18) = *(undefined1 *)(param_1 + 6);
  *(int *)((int)this + 0x1c) = (int)this + 0x34;
  *(int *)((int)this + 0x20) = (int)this + 0x34;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(int *)((int)this + 0x24) = (int)this + 0x54;
  FUN_01011cc0((int *)((int)this + 0x1c),param_1 + 7);
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  return this;
}

// FUN_00ce28e0 @ 0x00ce28e0 (SporeApp(V2).c:1426762)
undefined4 * FUN_00ce28e0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined1 *)((int)this + 0x18) = *(undefined1 *)(param_1 + 6);
  FUN_01011cc0((void *)((int)this + 0x1c),param_1 + 7);
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  return this;
}

// FUN_00ce2930 @ 0x00ce2930 (SporeApp(V2).c:1426779)
undefined4 * FUN_00ce2930(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = param_3 + 0xd;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar1[-0xc] = param_1[1];
        puVar1[-0xb] = param_1[2];
        puVar1[-10] = param_1[3];
        puVar1[-9] = param_1[4];
        puVar1[-8] = param_1[5];
        *(undefined1 *)(puVar1 + -7) = *(undefined1 *)(param_1 + 6);
        puVar1[-1] = 0;
        puVar1[-6] = puVar1;
        puVar1[-5] = puVar1;
        puVar1[-4] = puVar1 + 8;
        FUN_01011cc0(puVar1 + -6,param_1 + 7);
        puVar1[8] = param_1[0x15];
      }
      param_1 = param_1 + 0x16;
      param_3 = param_3 + 0x16;
      puVar1 = puVar1 + 0x16;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00ce29c0 @ 0x00ce29c0 (SporeApp(V2).c:1426813)
int * FUN_00ce29c0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x16) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      puVar1[4] = param_2[4];
      puVar1[5] = param_2[5];
      *(undefined1 *)(puVar1 + 6) = *(undefined1 *)(param_2 + 6);
      puVar1[7] = puVar1 + 0xd;
      puVar1[8] = puVar1 + 0xd;
      puVar1[9] = puVar1 + 0x15;
      puVar1[0xc] = 0;
      FUN_01011cc0(puVar1 + 7,param_2 + 7);
      puVar1[0x15] = param_2[0x15];
    }
    *param_1 = *param_1 + 0x58;
  }
  return param_1;
}

// FUN_00ce2a50 @ 0x00ce2a50 (SporeApp(V2).c:1426843)
void FUN_00ce2a50(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1[2] = param_3[2];
      param_1[3] = param_3[3];
      param_1[4] = param_3[4];
      param_1[5] = param_3[5];
      *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_3 + 6);
      FUN_01011cc0(param_1 + 7,param_3 + 7);
      param_1[0x15] = param_3[0x15];
      param_1 = param_1 + 0x16;
    } while (param_1 != param_2);
  }
  return;
}

// FUN_00ce2ab0 @ 0x00ce2ab0 (SporeApp(V2).c:1426865)
void FUN_00ce2ab0(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = param_1 + 0x34;
    do {
      if (iVar1 != 0x34) {
        *(undefined4 *)(iVar1 + -0x34) = *param_3;
        *(undefined4 *)(iVar1 + -0x30) = param_3[1];
        *(undefined4 *)(iVar1 + -0x2c) = param_3[2];
        *(undefined4 *)(iVar1 + -0x28) = param_3[3];
        *(undefined4 *)(iVar1 + -0x24) = param_3[4];
        *(undefined4 *)(iVar1 + -0x20) = param_3[5];
        *(undefined1 *)(iVar1 + -0x1c) = *(undefined1 *)(param_3 + 6);
        *(undefined4 *)(iVar1 + -4) = 0;
        *(int *)(iVar1 + -0x18) = iVar1;
        *(int *)(iVar1 + -0x14) = iVar1;
        *(int *)(iVar1 + -0x10) = iVar1 + 0x20;
        FUN_01011cc0((int *)(iVar1 + -0x18),param_3 + 7);
        *(undefined4 *)(iVar1 + 0x20) = param_3[0x15];
      }
      param_2 = param_2 + -1;
      iVar1 = iVar1 + 0x58;
    } while (param_2 != 0);
  }
  return;
}

// FUN_00ce2b30 @ 0x00ce2b30 (SporeApp(V2).c:1426897)
undefined4 * FUN_00ce2b30(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3[4] = param_1[4];
    param_3[5] = param_1[5];
    *(undefined1 *)(param_3 + 6) = *(undefined1 *)(param_1 + 6);
    FUN_01011cc0(param_3 + 7,param_1 + 7);
    param_3[0x15] = param_1[0x15];
    param_1 = param_1 + 0x16;
    param_3 = param_3 + 0x16;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ce2ba0 @ 0x00ce2ba0 (SporeApp(V2).c:1426921)
undefined4 * FUN_00ce2ba0(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x58;
    puVar2 = param_3 + -0x16;
    *puVar2 = *(undefined4 *)(param_2 + -0x58);
    param_3[-0x15] = *(undefined4 *)(param_2 + -0x54);
    param_3[-0x14] = *(undefined4 *)(param_2 + -0x50);
    param_3[-0x13] = *(undefined4 *)(param_2 + -0x4c);
    param_3[-0x12] = *(undefined4 *)(param_2 + -0x48);
    param_3[-0x11] = *(undefined4 *)(param_2 + -0x44);
    *(undefined1 *)(param_3 + -0x10) = *(undefined1 *)(param_2 + -0x40);
    FUN_01011cc0(param_3 + -0xf,(int *)(param_2 + -0x3c));
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00ce2c10 @ 0x00ce2c10 (SporeApp(V2).c:1426950)
int FUN_00ce2c10(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00ce0e00(*(uint *)(param_1 + 4),*(uint *)(param_1 + 8));
    iVar1 = *(int *)(param_1 + 4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x18;
    param_3 = param_3 + 0x18;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ce2c70 @ 0x00ce2c70 (SporeApp(V2).c:1426972)
void FUN_00ce2c70(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x18) {
    FUN_00ce0e00(*(uint *)(param_1 + 4),*(uint *)(param_1 + 8));
    iVar1 = *(int *)(param_1 + 4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00ce2cc0 @ 0x00ce2cc0 (SporeApp(V2).c:1426989)
int FUN_00ce2cc0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x58,"Simulator",0);
  }
  FUN_00ce29c0(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00ce2d20 @ 0x00ce2d20 (SporeApp(V2).c:1427008) [ci_lift, code_label, frame, vcall_this]
#undef _DAT_0169b3c0
#undef _DAT_0169b3c4
#undef _DAT_0169b3c8
#undef _DAT_0169b3d0
#define _DAT_0169b3c0 (*(undefined4 *)GIMG(0x169b3c0))
#define _DAT_0169b3c4 (*(undefined4 *)GIMG(0x169b3c4))
#define _DAT_0169b3c8 (*(undefined4 *)GIMG(0x169b3c8))
#define _DAT_0169b3d0 (*(undefined4 *)GIMG(0x169b3d0))
uint * FUN_00ce2d20_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00ce2eb9();
  extern uint LAB_013c48b0();
  uint uVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint *puVar7;
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define puStack_24 GHIDRA_FVAR(uint *, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define puStack_1c GHIDRA_FVAR(uint *, 0x1c)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  if ((_DAT_0169b3d0 & 1) == 0) {
    _DAT_0169b3d0 = _DAT_0169b3d0 | 1;
    _DAT_0169b3c0 = 0x3f800000;
    _DAT_0169b3c4 = 0x40000000;
    DAT_0169b3b8 = 1;
    DAT_0169b3b4 = &DAT_0154df28;
    DAT_0169b3bc = 0;
    _DAT_0169b3c8 = 0;
    _atexit((_func_4879 *)&LAB_013c48b0);
  }
  if (DAT_0169b3bc == 0) {
    local_14 = (uint *)0x0;
    local_10 = (uint *)0x0;
    local_c = 0;
    piVar5 = (int *)PropertyManager();
    (**(code **)(*piVar5 + 0x48))((void *)(piVar5), 0x72d02c25,&local_14);
    piStack_28 = (int *)0x0;
    puStack_24 = local_14;
    puStack_1c = local_10;
    puVar7 = local_14;
    if (local_14 != local_10) {
      do {
        piVar2 = piStack_28;
        uVar1 = *puVar7;
        puStack_24 = puVar7;
        uStack_20 = uVar1;
        if (piStack_28 != (int *)0x0) {
          piStack_28 = (int *)0x0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        cVar4 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), uVar1,0x72d02c25,&piStack_28);
        if (cVar4 != '\0') {
          puVar6 = (undefined4 *)FUN_00ce0ed0(&DAT_0169b3b0,&uStack_20);
          piVar3 = piStack_28;
          piVar2 = (int *)puVar6[0x10];
          if (piStack_28 != piVar2) {
            if (piStack_28 != (int *)0x0) {
              (**(code **)*piStack_28)((void *)(piStack_28));
            }
            puVar6[0x10] = piVar3;
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 4))((void *)(piVar2));
            }
          }
          FUN_00ce0150(puVar6);
          puVar7 = puStack_24;
        }
        puVar7 = puVar7 + 1;
      } while (puVar7 != puStack_1c);
      puStack_24 = puVar7;
      if (piStack_28 != (int *)0x0) {
        (**(code **)(*piStack_28 + 4))((void *)(piStack_28));
      }
    }
    if ((local_14 != (uint *)0x0) && (local_14[-1] != 0)) {
      FUN_00f47380((int)local_14);
    }
  }
  for (puStack_1c = (uint *)DAT_0169b3b4[param_1 % DAT_0169b3b8]; puStack_1c != (uint *)0x0;
      puStack_1c = (uint *)puStack_1c[0x12]) {
    if (param_1 == *puStack_1c) goto LAB_00ce2eb9;
  }
  puStack_1c = (uint *)DAT_0169b3b4[DAT_0169b3b8];
LAB_00ce2eb9: ;
  if (puStack_1c != (uint *)DAT_0169b3b4[DAT_0169b3b8]) {
    return puStack_1c + 1;
  }
  return (uint *)0x0;
}
#undef piStack_28
#undef puStack_24
#undef uStack_20
#undef puStack_1c
#undef local_14
#undef local_10
#undef local_c
#undef _DAT_0169b3c0
#undef _DAT_0169b3c4
#undef _DAT_0169b3c8
#undef _DAT_0169b3d0

// FUN_00ce2ee0 @ 0x00ce2ee0 (SporeApp(V2).c:1427098)
uint FUN_00ce2ee0(uint *param_1)
{
  uint *puVar1;
  
  if (param_1[0x15] == 0) {
    puVar1 = FUN_00ce2d20(*param_1);
    param_1[0x15] = (uint)puVar1;
  }
  return param_1[0x15];
}

// FUN_00ce2f00 @ 0x00ce2f00 (SporeApp(V2).c:1427112)
uint FUN_00ce2f00(int param_1, uint param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int local_4;
  
  puVar7 = *(uint **)(*(int *)(param_1 + 4) + 0x18);
  puVar3 = (uint *)FUN_00612db0(*(int *)(*(int *)(param_1 + 4) + 0x14),(int)puVar7,&param_2);
  puVar4 = puVar7;
  if (((puVar3 != puVar7) && (*puVar3 <= param_2)) && (puVar3 != puVar3 + 6)) {
    puVar4 = puVar3;
  }
  if (puVar4 != puVar7) {
    iVar2 = (int)(puVar4[2] - puVar4[1]) >> 0x1f;
    iVar5 = (int)(puVar4[2] - puVar4[1]) / 0x58 + iVar2;
    uVar6 = 0;
    if (iVar5 != iVar2) {
      local_4 = 0;
      do {
        puVar7 = (uint *)(puVar4[1] + local_4);
        if (puVar7[0x15] == 0) {
          puVar3 = FUN_00ce2d20(*puVar7);
          puVar7[0x15] = (uint)puVar3;
        }
        uVar1 = puVar7[0x15];
        if (((((puVar7[2] == 0xffffffff) || (puVar7[2] != 0)) && ((char)puVar7[6] != '\0')) &&
            (((*(int *)(uVar1 + 0x28) == -1 && (*(int *)(uVar1 + 0x2c) == -1)) ||
             ((*(int *)(uVar1 + 0x28) <= *(int *)(param_1 + 0x18) &&
              (*(int *)(param_1 + 0x18) <= *(int *)(uVar1 + 0x2c))))))) &&
           ((((((*(uint *)(uVar1 + 0x18) <= *(uint *)(param_1 + 0xc) ||
                (*(uint *)(param_1 + 0x10) < *(uint *)(uVar1 + 0x18))) &&
               (*(int *)(uVar1 + 0x34) <= *(int *)(param_1 + 0x14))) &&
              (((*(uint *)(param_1 + 8) & *(uint *)(uVar1 + 0x10)) == *(uint *)(uVar1 + 0x10) &&
               (*(uint *)(uVar1 + 0x20) <= *(uint *)(param_1 + 0x1c))))) &&
             (*(uint *)(param_1 + 0x1c) <= *(uint *)(uVar1 + 0x24))) || (param_3 == '\0')))) {
          return uVar6;
        }
        local_4 = local_4 + 0x58;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(iVar5 - iVar2));
    }
  }
  return 0xffffffff;
}

// FUN_00ce3020 @ 0x00ce3020 (SporeApp(V2).c:1427165)
void FUN_00ce3020(int param_1, uint param_2, uint param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = (uint *)FUN_00ce0e60(*(void **)(param_1 + 4),param_2,param_3);
  if (puVar1 != (uint *)0x0) {
    if (param_4 != '\0') {
      FUN_00ce0f70((int)puVar1);
    }
    if ((puVar1[1] == 4) && (param_2 < 0xc)) {
      if (puVar1[0x15] == 0) {
        puVar2 = FUN_00ce2d20(*puVar1);
        puVar1[0x15] = (uint)puVar2;
      }
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x2c) + param_2 * 4) =
           *(undefined4 *)(puVar1[0x15] + 8);
    }
    FUN_00e25bd0(puVar1 + 7,(int *)puVar1[7],(int *)puVar1[8]);
    puVar1[5] = 0;
    puVar1[4] = 0;
    puVar1[1] = 0;
  }
  puVar1 = (uint *)FUN_00bca2c0(*(int *)(*(int *)(param_1 + 4) + 0x10));
  if ((puVar1 != (uint *)0x0) && (*puVar1 == param_2)) {
    FUN_00bcaf40(*(int *)(*(int *)(param_1 + 4) + 0x10));
    return;
  }
  return;
}

// FUN_00ce3560 @ 0x00ce3560 (SporeApp(V2).c:1427244) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
float10 FUN_00ce3560_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 *puVar7;
  float *pfVar8;
  int *piVar9;
  undefined4 unaff_EBP;
  int *piVar10;
  float10 fVar11;
  ulonglong uVar12;
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define aiStack_20 GHIDRA_FARR(int, [4], 0x20)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar9 = (int *)*param_1;
  iVar2 = FUN_00c8f370((int)piVar9);
  if (iVar2 == 0) {
    return (float10)0;
  }
  uVar3 = FUN_00ce2f00((int)param_1,8,'\0');
  if (uVar3 != 0xffffffff) {
    local_34 = 0;
    uVar4 = FUN_00c904b0(piVar9,&local_34);
    if (((char)uVar4 != '\0') && (local_34 != 0)) {
      piVar5 = FUN_00c8f6e0(piVar9,local_34);
      if (piVar5 != (int *)0x0) {
        iVar2 = FUN_008e7f80((int)(piVar5 + 0x48));
        if (iVar2 == 2) {
          puVar6 = (uint *)FUN_00ce0e60((void *)param_1[1],8,uVar3);
          uVar3 = FUN_00ce2ee0(puVar6);
          fVar11 = FUN_004e1c70(*(int **)(uVar3 + 0x40),0xbff61edb,30.0);
          local_30 = (float)fVar11;
          fVar11 = FUN_00c9d1c0((int)piVar5);
          if ((float10)local_30 <= fVar11) {
            puVar7 = (undefined4 *)(**(code **)(piVar5[0xd] + 0x2c))((void *)(piVar5 + 0xd));
            uStack_28 = *puVar7;
            uStack_24 = puVar7[1];
            aiStack_20[0] = puVar7[2];
            puVar7 = (undefined4 *)(**(code **)(piVar5[0xd] + 0x30))((void *)(piVar5 + 0xd));
            uStack_10 = *puVar7;
            uStack_c = puVar7[1];
            uStack_8 = puVar7[2];
            uStack_4 = puVar7[3];
            iVar2 = FUN_00c9cec0(local_34);
            uVar12 = FUN_00c9cfd0((int)piVar5);
            local_30 = (float)(*(int *)(iVar2 + 0x38) - (int)uVar12);
            fStack_2c = 0.0;
            pfVar8 = &local_30;
            if ((int)local_30 < 1) {
              pfVar8 = &fStack_2c;
            }
            FUN_00c8f660(piVar9,(int)*pfVar8);
            (**(code **)(*piVar9 + 0xb8))((void *)(piVar9), piVar5);
            FUN_00c8f660(piVar9,-*(int *)(iVar2 + 0x38));
            piVar5 = (int *)(**(code **)(*piVar9 + 0xb4))((void *)(piVar9), unaff_EBP);
            (**(code **)(*piVar5 + 100))((void *)(piVar5), piVar9);
            piVar10 = piVar5 + 0xd;
            (**(code **)(piVar5[0xd] + 0x38))((void *)(piVar5 + 0xd), &local_34);
            (**(code **)(*piVar10 + 0x3c))((void *)(piVar10), aiStack_20);
            FUN_00c998c0(piVar9,'\0');
            piVar9 = (int *)FUN_00b3d240();
            iVar1 = *piVar9;
            uVar4 = (**(code **)(*piVar10 + 0x5c))((void *)(piVar10), &local_30);
            uVar4 = (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), uVar4);
            (**(code **)(iVar1 + 0x60))(0x14fc194,uVar4);
            *(int *)(aiStack_20[0] + 0x14) = *(int *)(aiStack_20[0] + 0x14) - *(int *)(iVar2 + 0x38)
            ;
          }
        }
      }
      return (float10)0;
    }
  }
  return (float10)0;
}
#undef local_34
#undef local_30
#undef fStack_2c
#undef uStack_28
#undef uStack_24
#undef aiStack_20
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00ce3b60 @ 0x00ce3b60 (SporeApp(V2).c:1427337) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef _DAT_0169b418
#define _DAT_0169b418 (*(undefined4 *)GIMG(0x169b418))
undefined4 FUN_00ce3b60_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x30);
  void *this;
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  void *pvVar7;
  undefined4 uVar8;
  float *pfVar9;
  int *piVar10;
  int *piVar11;
  undefined4 **ppuVar12;
  int *piVar13;
  float10 fVar14;
  uint *in_stack_00000018;
  float in_stack_00000020;
  float fVar15;
  float fVar16;
#define puStack_30 GHIDRA_FVAR(uint *, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define afStack_28 GHIDRA_FARR(float, [3], 0x28)
#define auStack_1c GHIDRA_FARR(undefined1, [12], 0x1c)
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  puVar2 = param_1;
  local_2c = *in_stack_00000018;
  this = (void *)param_1[1];
  piVar11 = (int *)*param_1;
  puVar3 = (uint *)FUN_00ce0e60(this,local_2c,in_stack_00000018[1]);
  puVar5 = (uint *)0x0;
  if (puVar3 == (uint *)0x0) {
LAB_00ce3e08: ;
    return (uint)puVar5 & 0xffffff00;
  }
  fVar15 = (float)in_stack_00000018[2];
  in_stack_00000018[2] = (uint)(fVar15 - in_stack_00000020);
  puVar5 = puVar3;
  if (fVar15 - in_stack_00000020 <= 0.0) {
    in_stack_00000018[2] = 0x40000000;
    iVar4 = (**(code **)(*(int *)*puVar2 + 0xa4))((void *)(*puVar2));
    in_stack_00000018 = (uint *)iVar4;
    if (puVar3[0x15] == 0) {
      puVar5 = FUN_00ce2d20(*puVar3);
      puVar3[0x15] = (uint)puVar5;
    }
    puVar5 = (uint *)puVar3[0x15];
    puStack_30 = puVar5;
    if (iVar4 <= (int)(puVar5[0xe] + puVar3[4])) {
      if (puVar5 == (uint *)0x0) {
        puVar5 = FUN_00ce2d20(*puVar3);
        puVar3[0x15] = (uint)puVar5;
      }
      uVar1 = puVar3[0x15];
      puVar6 = FUN_00c8ea70(piVar11[0x154]);
      fVar14 = FUN_004e1c70((int *)puVar6[0x2d],0x1bbd28cf,0.1);
      param_1 = (undefined4 *)ghidra_f2p((float)fVar14);
      ppuVar12 = (undefined4 **)(uVar1 + 0x30);
      if ((float10)*(float *)(uVar1 + 0x30) <= fVar14) {
        ppuVar12 = &param_1;
      }
      puVar5 = (uint *)puVar2[3];
      fVar15 = (float)(int)puVar2[3];
      if ((int)puVar5 < 0) {
        fVar15 = fVar15 + 4.2949673e+09;
      }
      fVar15 = fVar15 * ghidra_p2f((void *)(*ppuVar12)) * in_stack_00000020 + (float)puVar3[5];
      puVar3[5] = (uint)fVar15;
      if (1.0 < fVar15) {
        iVar4 = FUN_00c8e990((int)piVar11);
        fVar15 = (float)puVar3[5];
        piVar10 = piVar11 + 0x83;
        pvVar7 = (void *)FUN_00b3d2b0();
        puVar5 = (uint *)FUN_00ac7ab0(pvVar7,fVar15,piVar10,iVar4);
        puVar3[5] = 0;
      }
    }
    if ((int)puVar3[4] < (int)in_stack_00000018) {
      param_1 = (undefined4 *)0x0;
      uVar8 = FUN_00c904b0(piVar11,(int *)&param_1);
      if (param_1 != (undefined4 *)0x0) {
        iVar4 = FUN_00c9cec0((int)param_1);
        puVar3[4] = 0;
        if ((char)uVar8 == '\0') {
          puVar5 = *(uint **)(iVar4 + 0x38);
          puVar3[4] = (uint)puVar5;
          goto LAB_00ce3ce4;
        }
        pvVar7 = (void *)FUN_00b3d350();
        puVar5 = (uint *)FUN_00c8f6e0(piVar11,(int)param_1);
        if (puVar5 != (uint *)0x0) goto LAB_00ce3e08;
        fVar14 = (float10)FUN_00572a10(0.0,_DAT_0169b418);
        fVar15 = (float)fVar14;
        fVar14 = (float10)FUN_00572a10(4.0,10.0);
        fVar16 = (float)fVar14;
        pfVar9 = (float *)(**(code **)(piVar11[0x48] + 0x2c))((void *)(piVar11 + 0x48));
        FUN_00b81a40(pvVar7,afStack_28,pfVar9,fVar16,fVar15);
        FUN_00b7f190(pvVar7,auStack_10,afStack_28);
        FUN_00c8f660(piVar11,-*(int *)(iVar4 + 0x38));
        piVar10 = (int *)(**(code **)(*piVar11 + 0xb4))((void *)(piVar11), param_1);
        (**(code **)(*piVar10 + 100))((void *)(piVar10), piVar11);
        piVar13 = piVar10 + 0xd;
        (**(code **)(piVar10[0xd] + 0x38))((void *)(piVar10 + 0xd), &puStack_30);
        (**(code **)(*piVar13 + 0x3c))((void *)(piVar13), auStack_1c);
        FUN_00c998c0(piVar11,'\0');
        piVar11 = (int *)FUN_00b3d240();
        iVar4 = *piVar11;
        uVar8 = (**(code **)(*piVar13 + 0x5c))((void *)(piVar13), &local_2c);
        uVar8 = (**(code **)(*piVar13 + 0x2c))((void *)(piVar13), uVar8);
        (**(code **)(iVar4 + 0x60))(0x14fc194,uVar8);
      }
      *(uint *)(*(int *)((int)this + 0x2c) + local_2c * 4) = puStack_30[2];
      puVar5 = puStack_30;
      goto LAB_00ce3e08;
    }
  }
LAB_00ce3ce4: ;
  return CONCAT31((int3)((uint)puVar5 >> 8),1);
}
#undef puStack_30
#undef local_2c
#undef afStack_28
#undef auStack_1c
#undef auStack_10
#undef _DAT_0169b418

// FUN_00ce3e20 @ 0x00ce3e20 (SporeApp(V2).c:1427462) [ci_lift, regvars, vcall_this]
void FUN_00ce3e20_ghidra(int param_1)
{
  uint uVar1;
  int *piVar2;
  uint *in_stack_00000018;
  
  uVar1 = in_stack_00000018[3];
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x347536b);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar1);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a0,0);
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  }
  FUN_00ce3020(param_1,*in_stack_00000018,in_stack_00000018[1],'\x01');
  return;
}

// FUN_00ce3eb0 @ 0x00ce3eb0 (SporeApp(V2).c:1427483) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00ce3eb0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00ce4107();
  extern uint LAB_00ce4253();
  float fVar1;
  short sVar2;
  float *pfVar3;
  undefined4 *puVar4;
  bool bVar5;
  uint *puVar6;
  uint *puVar7;
  float *pfVar8;
  float *pfVar9;
  undefined3 extraout_var;
  undefined4 *puVar10;
  undefined3 extraout_var_00;
  int *piVar11;
  undefined4 *puVar12;
  float10 fVar13;
  float *in_stack_00000018;
  float in_stack_00000020;
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define auStack_14 GHIDRA_FARR(undefined1, [16], 0x14)
#define bStack_4 GHIDRA_FVAR(byte, 0x4)
  
  piVar11 = (int *)*param_1;
  local_18 = piVar11;
  puVar6 = (uint *)FUN_00bca2c0(*(int *)(param_1[1] + 0x10));
  if ((puVar6 == (uint *)0x0) || (param_1[3] == 0)) {
    return (uint)puVar6 & 0xffffff00;
  }
  sVar2 = *(short *)((int)puVar6 + 0x4b);
  if ((sVar2 == 10) || (sVar2 == 0x10)) {
    if ((*(byte *)((int)puVar6 + 0x49) & 0x30) == 0) {
      puVar7 = (uint *)(-(uint)(sVar2 != 0) & (uint)((int)puVar6 + 0x39));
    }
    else {
      puVar7 = *(uint **)((int)puVar6 + 0x39);
    }
  }
  else {
    puVar7 = &DAT_015d1164;
  }
  puVar6 = (uint *)FUN_00ce0e60((void *)param_1[1],*puVar6,*puVar7);
  if (puVar6[0x15] == 0) {
    puVar7 = FUN_00ce2d20(*puVar6);
    puVar6[0x15] = (uint)puVar7;
  }
  fVar1 = *in_stack_00000018;
  pfVar3 = (float *)puVar6[0x15];
  *in_stack_00000018 = fVar1 - in_stack_00000020;
  if (fVar1 - in_stack_00000020 < 0.0) {
    *in_stack_00000018 = 2.0;
    pfVar8 = pfVar3 + 7;
    if ((uint)param_1[3] < (uint)pfVar3[7]) {
      pfVar8 = (float *)(param_1 + 3);
    }
    param_1 = (undefined4 *)ghidra_f2p(*pfVar8);
    local_1c = FUN_00c8f6e0(piVar11,10);
    pfVar8 = (float *)(**(code **)(piVar11[0x48] + 0x2c))((void *)(piVar11 + 0x48));
    fVar13 = (float10)(**(code **)(*piVar11 + 0x60))((void *)(piVar11));
    fVar1 = (float)(fVar13 * fVar13);
    fStack_20 = (float)(fVar13 * (float10)0.75);
    pfVar9 = (float *)(**(code **)(*piVar11 + 0x90))((void *)(piVar11));
    puVar4 = (undefined4 *)ghidra_f2p(pfVar9[1]);
    in_stack_00000018 = pfVar9;
    for (puVar12 = (undefined4 *)ghidra_f2p(*pfVar9); puVar12 != puVar4; puVar12 = puVar12 + 1) {
      bVar5 = true;
      if (param_1 == (undefined4 *)0x0) goto LAB_00ce4107;
      piVar11 = (int *)*puVar12;
      bVar5 = FUN_00c0b770((int)piVar11);
      in_stack_00000018 = (float *)CONCAT31(extraout_var,bVar5);
      if (((((bVar5) && (piVar11 != (int *)0x0)) &&
           (in_stack_00000018 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11)),
           (char)in_stack_00000018 == '\0')) &&
          (((*(char *)((int)piVar11 + 0x135) != '\0' && (*(char *)((int)piVar11 + 0xb5e) == '\0'))
           && ((in_stack_00000018 = (float *)(*(uint *)(piVar11[0x2d3] + 0x1cc) & 0x2000000),
               in_stack_00000018 == (float *)0x0 &&
               ((bVar5 = FUN_00c232d0((int)piVar11), !bVar5 ||
                (in_stack_00000018 = pfVar3, *(char *)(pfVar3 + 0xf) == '\0')))))))) &&
         (in_stack_00000018 = (float *)(**(code **)(piVar11[0x30] + 0x2c))((void *)(piVar11 + 0x30)),
         (in_stack_00000018[1] - pfVar8[1]) * (in_stack_00000018[1] - pfVar8[1]) +
         (in_stack_00000018[2] - pfVar8[2]) * (in_stack_00000018[2] - pfVar8[2]) +
         (*in_stack_00000018 - *pfVar8) * (*in_stack_00000018 - *pfVar8) < fVar1)) {
        in_stack_00000018 = (float *)FUN_00bca2c0(piVar11[0x2d3]);
        param_1 = (undefined4 *)((int)param_1 + -1);
        if ((in_stack_00000018 != (float *)0x0) && (*in_stack_00000018 != 5.60519e-45)) {
          puVar10 = FUN_007c7e80(auStack_14,&fStack_20);
          in_stack_00000018 = (float *)FUN_00c275b0(piVar11,4,local_1c,puVar10);
          if ((bStack_4 & 4) != 0) {
            in_stack_00000018 = (float *)FUN_0093db80(auStack_14,'\0');
          }
        }
      }
    }
    bVar5 = param_1 == (undefined4 *)0x0;
LAB_00ce4107: ;
    if (bVar5) {
      return (uint)in_stack_00000018 & 0xffffff00;
    }
    puVar4 = (undefined4 *)ghidra_f2p(pfVar9[1]);
    for (puVar12 = (undefined4 *)ghidra_f2p(*pfVar9); puVar12 != puVar4; puVar12 = puVar12 + 1) {
      bVar5 = true;
      if (param_1 == (undefined4 *)0x0) goto LAB_00ce4253;
      piVar11 = (int *)*puVar12;
      bVar5 = FUN_00c0b770((int)piVar11);
      in_stack_00000018 = (float *)CONCAT31(extraout_var_00,bVar5);
      if (((((bVar5) && (piVar11 != (int *)0x0)) &&
           (in_stack_00000018 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11)),
           (char)in_stack_00000018 == '\0')) &&
          ((*(char *)((int)piVar11 + 0x135) != '\0' && (*(char *)((int)piVar11 + 0xb5e) == '\0'))))
         && (((in_stack_00000018 = (float *)(*(uint *)(piVar11[0x2d3] + 0x1cc) & 0x2000000),
              in_stack_00000018 == (float *)0x0 &&
              ((bVar5 = FUN_00c232d0((int)piVar11), !bVar5 ||
               (in_stack_00000018 = pfVar3, *(char *)(pfVar3 + 0xf) == '\0')))) &&
             (in_stack_00000018 = (float *)(**(code **)(piVar11[0x30] + 0x2c))((void *)(piVar11 + 0x30)),
             fVar1 < (in_stack_00000018[2] - pfVar8[2]) * (in_stack_00000018[2] - pfVar8[2]) +
                     (in_stack_00000018[1] - pfVar8[1]) * (in_stack_00000018[1] - pfVar8[1]) +
                     (*in_stack_00000018 - *pfVar8) * (*in_stack_00000018 - *pfVar8))))) {
        in_stack_00000018 = (float *)FUN_00bca2c0(piVar11[0x2d3]);
        param_1 = (undefined4 *)((int)param_1 + -1);
        if ((in_stack_00000018 == (float *)0x0) || (*in_stack_00000018 != 5.60519e-45)) {
          puVar10 = FUN_007c7e80(auStack_14,&fStack_20);
          in_stack_00000018 = (float *)FUN_00c275b0(piVar11,4,local_1c,puVar10);
          if ((bStack_4 & 4) != 0) {
            in_stack_00000018 = (float *)FUN_0093db80(auStack_14,'\0');
          }
        }
      }
    }
    bVar5 = param_1 == (undefined4 *)0x0;
LAB_00ce4253: ;
    if ((!bVar5) && (in_stack_00000018 = pfVar3, *(char *)(pfVar3 + 0xf) != '\0')) {
      piVar11 = (int *)FUN_00c8fd30((int)local_18);
      in_stack_00000018 = (float *)0x0;
      if (((piVar11 != (int *)0x0) &&
          (((in_stack_00000018 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11)),
            (char)in_stack_00000018 == '\0' && (*(char *)((int)piVar11 + 0x135) != '\0')) &&
           (*(char *)((int)piVar11 + 0xb5e) == '\0')))) &&
         (in_stack_00000018 = (float *)(*(uint *)(piVar11[0x2d3] + 0x1cc) & 0x2000000),
         in_stack_00000018 == (float *)0x0)) {
        in_stack_00000018 = (float *)(**(code **)(piVar11[0x30] + 0x2c))((void *)(piVar11 + 0x30));
        if ((in_stack_00000018[2] - pfVar8[2]) * (in_stack_00000018[2] - pfVar8[2]) +
            (in_stack_00000018[1] - pfVar8[1]) * (in_stack_00000018[1] - pfVar8[1]) +
            (*in_stack_00000018 - *pfVar8) * (*in_stack_00000018 - *pfVar8) <= fVar1)
        return (uint)in_stack_00000018 & 0xffffff00;
        in_stack_00000018 = (float *)FUN_00bca2c0(piVar11[0x2d3]);
        if ((in_stack_00000018 == (float *)0x0) || (*in_stack_00000018 != 5.60519e-45)) {
          puVar12 = FUN_007c7e80(auStack_14,&fStack_20);
          in_stack_00000018 = (float *)FUN_00c275b0(piVar11,4,local_1c,puVar12);
          if ((bStack_4 & 4) != 0) {
            in_stack_00000018 = (float *)FUN_0093db80(auStack_14,'\0');
          }
        }
      }
    }
  }
  return CONCAT31((int3)((uint)in_stack_00000018 >> 8),1);
}
#undef fStack_20
#undef local_1c
#undef local_18
#undef auStack_14
#undef bStack_4

// FUN_00ce4380 @ 0x00ce4380 (SporeApp(V2).c:1427647) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00ce4380_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0x00000018;
  short sVar1;
  int *this;
  float fVar2;
  bool bVar3;
  char cVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  undefined4 *puVar10;
  uint uVar11;
  float *pfVar12;
  int *piVar13;
  int *piVar14;
  float *pfVar15;
  int *piVar16;
  int iVar17;
  float10 fVar18;
  int *in_stack_00000018;
  int *piVar19;
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_38 GHIDRA_FARR(int, [14], 0x38)
  
  piVar19 = param_1;
  piVar14 = (int *)*param_1;
  puVar5 = (uint *)FUN_00bca2c0(*(int *)(param_1[1] + 0x10));
  if (puVar5 == (uint *)0x0) {
    return 0;
  }
  sVar1 = *(short *)((int)puVar5 + 0x4b);
  if ((sVar1 == 10) || (sVar1 == 0x10)) {
    if ((*(byte *)((int)puVar5 + 0x49) & 0x30) == 0) {
      puVar6 = (uint *)(-(uint)(sVar1 != 0) & (uint)((int)puVar5 + 0x39));
    }
    else {
      puVar6 = *(uint **)((int)puVar5 + 0x39);
    }
  }
  else {
    puVar6 = &DAT_015d1164;
  }
  puVar5 = (uint *)FUN_00ce0e60((void *)piVar19[1],*puVar5,*puVar6);
  if (puVar5[0x15] == 0) {
    puVar6 = FUN_00ce2d20(*puVar5);
    puVar5[0x15] = (uint)puVar6;
  }
  pfVar15 = (float *)puVar5[0x15];
  puVar6 = puVar5 + 7;
  FUN_00e25bd0(puVar6,(int *)puVar5[7],(int *)puVar5[8]);
  *in_stack_00000018 = 0;
  pfVar9 = (float *)(piVar19 + 3);
  if ((uint)pfVar15[7] <= (uint)piVar19[3]) {
    pfVar9 = pfVar15 + 7;
  }
  local_5c = *pfVar9;
  FUN_00d01790(puVar6,(uint)local_5c);
  piVar19 = local_38;
  memset(piVar19,0,0x38);
  uVar7 = FUN_006a0920((int *)ghidra_f2p(pfVar15[0x10]),(int *)0x602f317,(int)&param_1,&stack0x00000018,piVar19)
  ;
  if ((((char)uVar7 != '\0') && (0 < (int)param_1)) && (iVar17 = 0, 0 < (int)param_1)) {
    do {
      if ((int)(float)in_stack_00000018[iVar17 * 2] - 1U < 9) {
        fVar2 = (float)(int)local_5c;
        if ((int)local_5c < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        iVar8 = (int)ROUND(fVar2 * (float)in_stack_00000018[iVar17 * 2 + 1]);
        if ((float)iVar8 < fVar2 * (float)in_stack_00000018[iVar17 * 2 + 1]) {
          iVar8 = iVar8 + 1;
        }
        local_38[(int)(float)in_stack_00000018[iVar17 * 2]] = iVar8;
      }
      iVar17 = iVar17 + 1;
    } while (iVar17 < (int)param_1);
  }
  pfVar9 = (float *)(**(code **)(piVar14[0x48] + 0x2c))((void *)(piVar14 + 0x48));
  fVar18 = (float10)(**(code **)(*piVar14 + 0x60))((void *)(piVar14));
  puVar10 = (undefined4 *)(**(code **)(*piVar14 + 0x90))((void *)(piVar14));
  param_1 = (int *)*puVar10;
  piVar19 = (int *)puVar10[1];
  do {
    if ((param_1 == piVar19) || (local_5c == 0.0)) {
      if ((*(char *)(pfVar15 + 0xf) != '\0') &&
         ((uint)((int)(puVar5[8] - *puVar6) >> 2) < (uint)pfVar15[6])) {
        piVar14 = (int *)FUN_00c8fd30((int)piVar14);
        pfVar15 = (float *)0x0;
        if (((piVar14 != (int *)0x0) &&
            (((pfVar15 = (float *)(**(code **)(*piVar14 + 0x2c))((void *)(piVar14)), (char)pfVar15 == '\0' &&
              (*(char *)((int)piVar14 + 0x135) != '\0')) &&
             (*(char *)((int)piVar14 + 0xb5e) == '\0')))) &&
           ((pfVar15 = (float *)(*(uint *)(piVar14[0x2d3] + 0x1cc) & 0x2000000),
            pfVar15 == (float *)0x0 &&
            (pfVar15 = (float *)(**(code **)(piVar14[0x30] + 0x2c))((void *)(piVar14 + 0x30)),
            (pfVar15[2] - pfVar9[2]) * (pfVar15[2] - pfVar9[2]) +
            (pfVar15[1] - pfVar9[1]) * (pfVar15[1] - pfVar9[1]) +
            (*pfVar15 - *pfVar9) * (*pfVar15 - *pfVar9) < (float)(fVar18 * fVar18))))) {
          param_1 = piVar14;
          (**(code **)*piVar14)((void *)(piVar14));
          pfVar15 = (float *)FUN_00e1c7f0(puVar6,(int *)&param_1);
          if (param_1 != (int *)0x0) {
            pfVar15 = (float *)(**(code **)(*param_1 + 4))((void *)(param_1));
          }
        }
      }
      return CONCAT31((int3)((uint)pfVar15 >> 8),1);
    }
    this = (int *)*param_1;
    bVar3 = FUN_00c0b770((int)this);
    if (((bVar3) && ((this != (int *)0x0 && (cVar4 = (**(code **)(*this + 0x2c))((void *)(this)), cVar4 == '\0')))
        ) && ((*(char *)((int)this + 0x135) != '\0' &&
              (((((*(char *)((int)this + 0xb5e) == '\0' &&
                  ((*(uint *)(this[0x2d3] + 0x1cc) & 0x2000000) == 0)) &&
                 (uVar11 = FUN_00c0c310((int)this), (char)uVar11 == '\0')) &&
                (pfVar12 = (float *)(**(code **)(this[0x30] + 0x2c))((void *)(this + 0x30)),
                (pfVar12[2] - pfVar9[2]) * (pfVar12[2] - pfVar9[2]) +
                (*pfVar12 - *pfVar9) * (*pfVar12 - *pfVar9) +
                (pfVar12[1] - pfVar9[1]) * (pfVar12[1] - pfVar9[1]) < (float)(fVar18 * fVar18))) &&
               ((bVar3 = FUN_00c232d0((int)this), !bVar3 || (*(char *)(pfVar15 + 0xf) == '\0')))))))
       ) {
      local_5c = (float)((int)local_5c + -1);
      in_stack_00000018 = this;
      (**(code **)*this)((void *)(this));
      FUN_00e1c7f0(puVar6,(int *)&stack0x00000018);
      if (in_stack_00000018 != (int *)0x0) {
        (**(code **)(*in_stack_00000018 + 4))((void *)(in_stack_00000018));
      }
      FUN_00bcaf40(this[0x2d3]);
      FUN_00bc98f0((void *)(this[0x2d3] + 8),0x1d3fbffa,0x8124080);
      FUN_00c26450(this);
      bVar3 = FUN_00c232d0((int)this);
      if (!bVar3) {
        piVar16 = (int *)&DAT_00000001;
        do {
          if ((local_38[(int)piVar16] != 0) &&
             ((piVar13 = FUN_00c8f6e0(piVar14,(int)piVar16), piVar13 != (int *)0x0 ||
              (piVar13 = FUN_00c96150(piVar14,piVar16), piVar13 != (int *)0x0)))) {
            FUN_00c275b0(this,3,piVar13,(undefined4 *)0x0);
            iVar17 = (**(code **)(*piVar13 + 0x58))((void *)(piVar13));
            local_38[iVar17] = local_38[iVar17] + -1;
            break;
          }
          piVar16 = (int *)((int)piVar16 + 1);
        } while (piVar16 < (int *)0x9);
      }
    }
    param_1 = param_1 + 1;
  } while( true );
}
#undef local_5c
#undef local_38

// FUN_00ce4810 @ 0x00ce4810 (SporeApp(V2).c:1427803) [ci_lift, regvars]
uint FUN_00ce4810_ghidra(int param_1)
{
  float fVar1;
  short sVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  float *in_stack_00000018;
  float in_stack_00000020;
  
  puVar4 = (uint *)FUN_00bca2c0(*(int *)(*(int *)(param_1 + 4) + 0x10));
  if ((puVar4 != (uint *)0x0) && (*(int *)(param_1 + 0xc) != 0)) {
    sVar2 = *(short *)((int)puVar4 + 0x4b);
    if ((sVar2 == 10) || (sVar2 == 0x10)) {
      if ((*(byte *)((int)puVar4 + 0x49) & 0x30) == 0) {
        puVar5 = (uint *)(-(uint)(sVar2 != 0) & (uint)((int)puVar4 + 0x39));
      }
      else {
        puVar5 = *(uint **)((int)puVar4 + 0x39);
      }
    }
    else {
      puVar5 = &DAT_015d1164;
    }
    puVar4 = (uint *)FUN_00ce0e60(*(void **)(param_1 + 4),*puVar4,*puVar5);
    if (puVar4[0x15] == 0) {
      puVar5 = FUN_00ce2d20(*puVar4);
      puVar4[0x15] = (uint)puVar5;
    }
    fVar1 = *in_stack_00000018;
    *in_stack_00000018 = fVar1 - in_stack_00000020;
    if (fVar1 - in_stack_00000020 < 0.0) {
      *in_stack_00000018 = 2.0;
      piVar6 = (int *)puVar4[7];
      piVar3 = (int *)puVar4[8];
      while( true ) {
        if (piVar6 == piVar3) {
          return (uint)in_stack_00000018 & 0xffffff00;
        }
        in_stack_00000018 = (float *)FUN_00bca2c0(*(int *)(*piVar6 + 0xb4c));
        if (in_stack_00000018 != (float *)0x0) break;
        piVar6 = piVar6 + 1;
        in_stack_00000018 = (float *)0x0;
      }
    }
    return CONCAT31((int3)((uint)in_stack_00000018 >> 8),1);
  }
  return (uint)puVar4 & 0xffffff00;
}

// FUN_00ce48f0 @ 0x00ce48f0 (SporeApp(V2).c:1427857) [frame, vcall_this]
void FUN_00ce48f0(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  void *this_00;
  uint *puVar11;
  int *piVar12;
  float10 fVar13;
  float fVar14;
  ulonglong uVar15;
  undefined4 uVar16;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if ((*(int *)((int)this + 0x74) != 0) && (*(char *)(*(int *)((int)this + 0x74) + 0x556) == '\0'))
  {
    iVar4 = FUN_00b3d4d0();
    if ((*(int *)(iVar4 + 0x2c) != 1) &&
       ((*(int *)(iVar4 + 0x2c) != 2 && (iVar4 = FUN_00b3d380(), (*(byte *)(iVar4 + 0x48) & 1) == 0)
        ))) {
      iVar4 = FUN_00b3d380();
      uVar15 = FUN_00b316c0(iVar4);
      fVar13 = (-(float10)(longlong)(((ulonglong)param_2 & 0x80000000) << 0x20) +
               (float10)(CONCAT44(param_2,param_1) & 0x7fffffffffffffff)) * (float10)0.001 +
               (float10)*(float *)((int)this + 0x78);
      *(float *)((int)this + 0x78) = (float)fVar13;
      if ((float10)1 <= fVar13) {
        *(float *)((int)this + 0x78) = (float)fVar13 - 1.0;
        param_1 = *(uint *)(*(int *)((int)this + 0x10) + 0x5fc);
        iVar4 = FUN_00bc9980((void *)(*(int *)((int)this + 0x10) + 8),(float)(float10)1);
        iVar5 = FUN_00bca2c0(*(int *)((int)this + 0x10));
        if (iVar5 != 0) {
          param_1 = param_1 | 2;
        }
        piVar8 = *(int **)((int)this + 0x18);
        for (piVar12 = *(int **)((int)this + 0x14); piVar12 != piVar8; piVar12 = piVar12 + 6) {
          iVar5 = 0;
          fVar14 = *(float *)(*(int *)((int)this + 0x2c) + *piVar12 * 4) - 1.0;
          *(float *)(*(int *)((int)this + 0x2c) + *piVar12 * 4) = fVar14;
          if (fVar14 < 0.0) {
            for (iVar1 = (piVar12[2] - piVar12[1]) / 0x58; iVar1 != 0; iVar1 = iVar1 + -1) {
              puVar11 = (uint *)(piVar12[1] + iVar5);
              if (puVar11[1] != 4) {
                fVar14 = (float)puVar11[3] - 1.0;
                puVar11[3] = (uint)fVar14;
                *(bool *)(puVar11 + 6) = fVar14 < 0.0;
                if (fVar14 < 0.0) {
                  param_1 = param_1 | 1;
                  if (puVar11[0x15] == 0) {
                    puVar6 = FUN_00ce2d20(*puVar11);
                    puVar11[0x15] = (uint)puVar6;
                  }
                  puVar11[3] = *(uint *)(puVar11[0x15] + 4);
                }
              }
              iVar5 = iVar5 + 0x58;
            }
          }
        }
        local_24 = *(int **)((int)this + 0x74);
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        local_10 = 0;
        local_4 = (int *)0x0;
        local_20 = this;
        puVar7 = (undefined4 *)(**(code **)(*local_24 + 0xbc))((void *)(local_24));
        piVar12 = (int *)puVar7[1];
        for (piVar8 = (int *)*puVar7; piVar8 != piVar12; piVar8 = piVar8 + 1) {
          piVar2 = (int *)*piVar8;
          iVar5 = FUN_008e7f80((int)(piVar2 + 0x48));
          if (iVar5 != 2) {
            bVar3 = (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
            local_1c = local_1c | 1 << (bVar3 & 0x1f);
          }
        }
        local_14 = FUN_00c8eae0(*(int *)((int)this + 0x74));
        local_18 = FUN_00c8f370(*(int *)((int)this + 0x74));
        local_10 = (**(code **)(**(int **)((int)this + 0x74) + 0xa4))((void *)(*(int *)((int)this + 0x74)));
        uStack_c = 0xffffffff;
        iStack_8 = 0;
        iVar5 = FUN_00b3d300();
        piVar8 = (int *)FUN_00bfc5f0(iVar5);
        if (piVar8 != (int *)0x0) {
          piVar12 = *(int **)((int)this + 0x74);
          uVar16 = 1;
          uVar9 = (**(code **)(*piVar8 + 0x4c))((void *)(piVar8));
          uVar10 = (**(code **)(*piVar12 + 0x4c))((void *)(piVar12));
          this_00 = (void *)FUN_00b3d2c0();
          uStack_c = FUN_00d00a70(this_00,uVar10,uVar9,uVar16);
          iStack_8 = FUN_00c8f370((int)piVar8);
          piVar12 = local_4;
          if ((piVar8 != local_4) &&
             ((**(code **)*piVar8)((void *)(piVar8)), local_4 = piVar8, piVar12 != (int *)0x0)) {
            (**(code **)(*piVar12 + 4))((void *)(piVar12));
          }
        }
        puVar7 = *(undefined4 **)((int)this + 0x10);
        FUN_00bc8ff0(0x3f800000,
                     (double)((-(float10)(longlong)((uVar15 >> 0x20 & 0x80000000) << 0x20) +
                              (float10)(uVar15 & 0x7fffffffffffffff)) * (float10)0.001),
                     (int *)*puVar7,&local_24,puVar7 + 0x74,puVar7[0x17a],param_1,iVar4);
        if (local_4 != (int *)0x0) {
          (**(code **)(*local_4 + 4))((void *)(local_4));
          return;
        }
      }
    }
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef uStack_c
#undef iStack_8
#undef local_4

// FUN_00ce4c40 @ 0x00ce4c40 (SporeApp(V2).c:1427987)
int * FUN_00ce4c40(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_00ce00f0(this,(param_1[1] - *param_1) / 0x58);
  FUN_00ce29c0((int *)&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00ce4ca0 @ 0x00ce4ca0 (SporeApp(V2).c:1428001)
int * FUN_00ce4ca0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  
  piVar3 = param_1;
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      puVar4 = param_2;
      puVar1 = (undefined4 *)*piVar3;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *param_2;
        iVar2 = (int)(param_2[2] - param_2[1]) / 0x58;
        if (iVar2 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = DoAllocateBuckets_e68c90(iVar2 * 0x58,"Simulator",0);
        }
        puVar1[1] = iVar5;
        puVar1[2] = iVar5;
        puVar1[3] = iVar2 * 0x58 + iVar5;
        FUN_00ce29c0((int *)&param_1,(undefined4 *)puVar4[1],(undefined4 *)puVar4[2],iVar5);
        puVar1[2] = param_1;
      }
      *piVar3 = *piVar3 + 0x18;
      param_2 = param_2 + 6;
    } while (param_2 != param_3);
  }
  return piVar3;
}

// FUN_00ce4d60 @ 0x00ce4d60 (SporeApp(V2).c:1428040)
void FUN_00ce4d60(int param_1, int param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar2 = param_3;
  if (param_2 != 0) {
    piVar5 = (int *)(param_1 + 8);
    iVar4 = param_2;
    do {
      if (piVar5 != (int *)&DAT_00000008) {
        piVar5[-2] = *piVar2;
        iVar1 = (piVar2[2] - piVar2[1]) / 0x58;
        if (iVar1 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = DoAllocateBuckets_e68c90(iVar1 * 0x58,"Simulator",0);
        }
        piVar5[1] = iVar1 * 0x58 + iVar3;
        piVar5[-1] = iVar3;
        *piVar5 = iVar3;
        FUN_00ce29c0(&param_2,(undefined4 *)piVar2[1],(undefined4 *)piVar2[2],iVar3);
        *piVar5 = param_2;
      }
      iVar4 = iVar4 + -1;
      piVar5 = piVar5 + 6;
    } while (iVar4 != 0);
  }
  return;
}

// FUN_00ce4e10 @ 0x00ce4e10 (SporeApp(V2).c:1428078)
undefined4 * FUN_00ce4e10(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  if (param_1 != param_2) {
    piVar3 = param_3 + 2;
    puVar4 = param_3;
    do {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *param_1;
        iVar1 = (int)(param_1[2] - param_1[1]) / 0x58;
        if (iVar1 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = DoAllocateBuckets_e68c90(iVar1 * 0x58,"Simulator",0);
        }
        piVar3[1] = iVar1 * 0x58 + iVar2;
        piVar3[-1] = iVar2;
        *piVar3 = iVar2;
        FUN_00ce29c0((int *)&param_3,(undefined4 *)param_1[1],(undefined4 *)param_1[2],iVar2);
        *piVar3 = (int)param_3;
      }
      param_1 = param_1 + 6;
      puVar4 = puVar4 + 6;
      piVar3 = piVar3 + 6;
    } while (param_1 != param_2);
    return puVar4;
  }
  return param_3;
}

// FUN_00ce4ed0 @ 0x00ce4ed0 (SporeApp(V2).c:1428116) [ci_lift, vcall_unknown_this]
void FUN_00ce4ed0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[4];
  *param_1 = &PTR_FUN_01477978;
  param_1[2] = &PTR_FUN_01477954;
  if (iVar1 != 0) {
    FUN_00bcae90(iVar1);
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  iVar1 = param_1[0xb];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00ce2c70(param_1[5],param_1[6]);
  if (param_1[5] != 0) {
    FUN_00f47380(param_1[5]);
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  return;
}

// FUN_00ce4f90 @ 0x00ce4f90 (SporeApp(V2).c:1428146)
void FUN_00ce4f90(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x58) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x58,"Simulator",0);
    }
    puVar1 = *(undefined4 **)this;
    puVar2 = *(undefined4 **)((int)this + 4);
    FUN_00ce2930(puVar1,puVar2,puVar4);
    FUN_00ce0d90((int)puVar1,(int)puVar2,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x58) * 0x16;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 0x16;
  }
  return;
}

// FUN_00ce5050 @ 0x00ce5050 (SporeApp(V2).c:1428179)
uint * FUN_00ce5050(void *this, uint *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  puVar5 = param_1;
  if (param_1 != this) {
    puVar7 = (undefined4 *)*param_1;
    uVar3 = (int)(param_1[1] - (int)puVar7) / 0x58;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x58) < uVar3) {
      iVar6 = FUN_00ce2cc0(uVar3,puVar7,(undefined4 *)param_1[1]);
      FUN_00ce0e00(*(uint *)this,*(uint *)((int)this + 4));
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(uint *)((int)this + 4) = uVar3 * 0x58 + iVar6;
      *(int *)this = iVar6;
      *(uint *)((int)this + 8) = uVar3 * 0x58 + iVar6;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x58;
    if (uVar4 < uVar3) {
      FUN_00ce2b30(puVar7,puVar7 + uVar4 * 0x16,puVar1);
      param_1 = (uint *)puVar5[1];
      FUN_00ce29c0((int *)&param_1,
                   (undefined4 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x58) * 0x58 + *puVar5),param_1,
                   *(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar3 * 0x58 + *(int *)this;
      return this;
    }
    puVar7 = FUN_00ce2b30(puVar7,(undefined4 *)param_1[1],puVar1);
    FUN_00ce0e00((uint)puVar7,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = uVar3 * 0x58 + *(int *)this;
  }
  return this;
}

// FUN_00ce5190 @ 0x00ce5190 (SporeApp(V2).c:1428227) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00ce5190_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00ce53bb();
  extern uint LAB_00ce5418();
  extern uint LAB_00ce5426();
  extern uint LAB_00ce548c();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  int *piVar9;
  void *pvVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  float *pfVar14;
  float *pfVar15;
  undefined3 extraout_var;
  int *unaff_EBX;
  uint uVar16;
  float10 fVar17;
  float fVar18;
  float fStack00000014;
  uint *in_stack_00000018;
  float in_stack_0000001c;
  int *piVar19;
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  iVar6 = FUN_00bca2c0(*(int *)(*(int *)(param_1 + 4) + 0x10));
  pfVar7 = (float *)0x0;
  if ((iVar6 == 0) ||
     (pfVar7 = (float *)FUN_00ce0e60(*(void **)(param_1 + 4),*in_stack_00000018,in_stack_00000018[1]
                                    ), pfVar7 == (float *)0x0)) goto LAB_00ce548c;
  piVar8 = (int *)ghidra_f2p(pfVar7[7]);
  piVar9 = (int *)ghidra_f2p(pfVar7[8]);
  pfVar7 = pfVar7 + 7;
  if (piVar8 == piVar9) goto LAB_00ce548c;
  local_c = piVar8;
  local_8 = piVar9;
  pfVar7 = (float *)FUN_00cdfea0((int *)*piVar8);
  if ((char)pfVar7 == '\0') {
    pfVar7 = (float *)FUN_00cdff70((int *)&local_c);
    piVar8 = local_c;
    piVar9 = local_8;
  }
  if (piVar8 == piVar9) goto LAB_00ce548c;
  (**(code **)(*(int *)(*piVar8 + 0xc0) + 0x2c))((void *)(*piVar8 + 0xc0));
  pfVar7 = (float *)FUN_009fbc50();
  if (*(int **)(iVar6 + 0x28) == (int *)0x0) goto LAB_00ce548c;
  piVar8 = (int *)(**(code **)(**(int **)(iVar6 + 0x28) + 0xc))((void *)(*(int *)(iVar6 + 0x28)), 0x4f396a66);
  pfVar7 = (float *)0x0;
  if (piVar8 == (int *)0x0) goto LAB_00ce548c;
  fVar18 = (float)in_stack_00000018[2];
  in_stack_00000018[2] = (uint)(fVar18 - in_stack_0000001c);
  if (0.0 <= fVar18 - in_stack_0000001c) goto LAB_00ce5418;
  in_stack_00000018[2] = 0x40000000;
  piVar19 = (int *)&DAT_00000001;
  piVar9 = (int *)(**(code **)(*piVar8 + 0x4c))((void *)(piVar8));
  pfVar7 = (float *)(**(code **)(*unaff_EBX + 0x4c))((void *)(unaff_EBX));
  pvVar10 = (void *)FUN_00b3d2c0();
  fVar17 = FUN_00d00a10(pvVar10,pfVar7,piVar9,piVar19);
  fVar18 = (float)fVar17;
  pvVar10 = (void *)FUN_00b3d2c0();
  pfVar7 = (float *)FUN_00d00780(pvVar10,fVar18);
  if (1 < (int)pfVar7) goto LAB_00ce548c;
  iVar6 = (**(code **)(*piVar8 + 0xac))((void *)(piVar8));
  piVar9 = (int *)0x0;
  piStack_1c = (int *)0x0;
  piVar19 = (int *)(**(code **)(*piVar8 + 0xbc))((void *)(piVar8));
  fStack00000014 = 0.0;
  uVar16 = piVar19[1] - *piVar19 >> 2;
  if (uVar16 == 0) {
LAB_00ce5426: ;
    piVar9 = (int *)(iVar6 + 0x120);
    iVar11 = FUN_008e7f80((int)piVar9);
    if ((iVar11 != 2) && (iVar6 != 0)) {
LAB_00ce53ac: ;
      if (piVar9 != (int *)0x0) goto LAB_00ce53bb;
    }
    piVar9 = (int *)0x0;
    pfVar14 = (float *)(**(code **)(piVar8[0x48] + 0x2c))((void *)(piVar8 + 0x48));
    fStack00000014 = 3.4028235e+38;
    pfVar15 = (float *)(**(code **)(*piVar8 + 0x90))((void *)(piVar8));
    uVar16 = 0;
    uVar12 = (int)pfVar15[1] - (int)*pfVar15 >> 2;
    pfVar7 = pfVar15;
    if (uVar12 != 0) {
      do {
        iVar6 = *(int *)((int)*pfVar15 + uVar16 * 4);
        bVar5 = FUN_00c0b770(iVar6);
        pfVar7 = (float *)CONCAT31(extraout_var,bVar5);
        if ((bVar5) && (*(char *)(iVar6 + 0xb5e) == '\0')) {
          pfVar7 = (float *)(**(code **)(*(int *)(iVar6 + 0xc0) + 0x2c))((void *)(iVar6 + 0xc0));
          fVar18 = (pfVar7[2] - pfVar14[2]) * (pfVar7[2] - pfVar14[2]) +
                   (pfVar7[1] - pfVar14[1]) * (pfVar7[1] - pfVar14[1]) +
                   (*pfVar7 - *pfVar14) * (*pfVar7 - *pfVar14);
          if (fVar18 < fStack00000014) {
            piVar9 = (int *)(iVar6 + 0x5a8);
            fStack00000014 = fVar18;
          }
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 < uVar12);
      if (piVar9 != (int *)0x0) {
        FUN_00ce0b20(&piStack_10,piStack_18);
        if (piStack_10 != local_c) {
          do {
            pvVar10 = (void *)*piStack_10;
            puVar13 = (undefined4 *)FUN_00bca2c0(*(int *)((int)pvVar10 + 0xb4c));
            if (puVar13 == (undefined4 *)0x0) {
              piVar8 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9));
              FUN_00c275b0(pvVar10,7,piVar8,puVar13);
            }
            FUN_00cdff70((int *)&piStack_10);
          } while (piStack_10 != local_c);
        }
        return CONCAT31((int3)((uint)piStack_10 >> 8),1);
      }
    }
LAB_00ce548c: ;
    return (uint)pfVar7 & 0xffffff00;
  }
  do {
    piVar2 = *(int **)(*piVar19 + (int)fStack00000014 * 4);
    bVar4 = (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    piVar3 = piStack_1c;
    if ((1 << (bVar4 & 0x1f) & 0x3feU) != 0) {
      piVar1 = piVar2 + 0x48;
      iVar11 = FUN_008e7f80((int)piVar1);
      if (iVar11 != 2) {
        uVar12 = (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
        iVar11 = FUN_00c27db0(unaff_EBX,uVar12);
        uVar12 = FUN_00af9f30(iVar11);
        if ((uVar12 != 0) && (iVar11 = FUN_00c9d110(piVar2), piVar3 = piVar1, iVar11 == 1)) {
          piVar9 = piVar1;
          piVar3 = piStack_1c;
        }
      }
    }
    piStack_1c = piVar3;
    fStack00000014 = (float)((int)fStack00000014 + 1);
  } while ((uint)fStack00000014 < uVar16);
  if (piVar9 == (int *)0x0) {
    piVar9 = piStack_1c;
    if (piStack_1c == (int *)0x0) goto LAB_00ce5426;
    goto LAB_00ce53ac;
  }
LAB_00ce53bb: ;
  FUN_00ce0b20(&piStack_10,piStack_18);
  piVar8 = piStack_10;
  if (piStack_10 != local_c) {
    do {
      pvVar10 = (void *)*piStack_10;
      puVar13 = (undefined4 *)FUN_00bca2c0(*(int *)((int)pvVar10 + 0xb4c));
      if (puVar13 == (undefined4 *)0x0) {
        piVar8 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9));
        FUN_00c275b0(pvVar10,0xf,piVar8,puVar13);
      }
      FUN_00cdff70((int *)&piStack_10);
      piVar8 = piStack_10;
    } while (piStack_10 != local_c);
  }
LAB_00ce5418: ;
  return CONCAT31((int3)((uint)piVar8 >> 8),1);
}
#undef piStack_1c
#undef piStack_18
#undef piStack_10
#undef local_c
#undef local_8

// FUN_00ce55a0 @ 0x00ce55a0 (SporeApp(V2).c:1428400)
undefined4 * FUN_00ce55a0(undefined4 *param_1)
{
  int *this;
  undefined4 *puVar1;
  
  FUN_00b5b6c0(param_1);
  *param_1 = &PTR_FUN_01477978;
  param_1[2] = &PTR_FUN_01477954;
  this = param_1 + 0xb;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *this = (int)(param_1 + 0x11);
  param_1[0xc] = param_1 + 0x11;
  param_1[0x10] = 0;
  param_1[0xd] = param_1 + 0x1d;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x670,"Simulator/cBehaviorTreeData",0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00bcb2a0(puVar1);
    param_1[4] = puVar1;
    FUN_004afc80(this,0xc);
    return param_1;
  }
  param_1[4] = 0;
  FUN_004afc80(this,0xc);
  return param_1;
}

// FUN_00ce5630 @ 0x00ce5630 (SporeApp(V2).c:1428433)
undefined4 * FUN_00ce5630(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ce4ed0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ce5650 @ 0x00ce5650 (SporeApp(V2).c:1428445)
undefined4 * FUN_00ce5650(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_00ce2b30(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_00ce0e00((uint)puVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2e8ba2e9) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x58;
  return param_1;
}

// FUN_00ce56a0 @ 0x00ce56a0 (SporeApp(V2).c:1428460)
void FUN_00ce56a0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *this_00;
  undefined4 *puVar3;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x16;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00ce2880(puVar1,puVar1 + -0x16);
    }
    FUN_00ce2ba0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -0x16),
                 *(undefined4 **)((int)this + 4));
    FUN_00ce28e0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x58;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x58;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00ce5752;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x58,"Simulator",0);
LAB_00ce5752: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00ce2930(puVar1,param_1,local_8);
  FUN_00ce0d90((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (undefined4 *)0x0) {
    FUN_00ce2880(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = FUN_00ce2930(param_1,puVar1,this_00 + 0x16);
  FUN_00ce0d90((int)param_1,(int)puVar1,(int)(this_00 + 0x16));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 0x16;
  return;
}

// FUN_00ce57e0 @ 0x00ce57e0 (SporeApp(V2).c:1428518) [frame]
void FUN_00ce57e0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
#define local_58 GHIDRA_FARR(undefined4, [7], 0x58)
#define local_3c GHIDRA_FARR(int, [15], 0x3c)
  
  uVar3 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x58) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x58;
    uVar5 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar1 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x58,"Simulator",0);
    }
    puVar2 = param_1;
    puVar6 = *(undefined4 **)this;
    param_1 = FUN_00ce2930(puVar6,param_1,puVar4);
    FUN_00ce0d90((int)puVar6,(int)puVar2,(int)puVar4);
    FUN_00ce2ab0((int)param_1,uVar3,param_3);
    puVar6 = param_1 + uVar3 * 0x16;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = FUN_00ce2930(puVar2,param_1,puVar6);
    FUN_00ce0d90((int)puVar2,(int)param_1,(int)puVar6);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)((int)this + 4) = param_3;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2 * 0x16;
  }
  else if (param_2 != 0) {
    FUN_00ce2880(local_58,param_3);
    puVar4 = *(undefined4 **)((int)this + 4);
    uVar5 = (*(int *)((int)this + 4) - (int)param_1) / 0x58;
    if (uVar5 <= uVar3) {
      FUN_00ce2ab0((int)puVar4,uVar3 - uVar5,local_58);
      puVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar3 - uVar5) * 0x58;
      FUN_00ce29c0((int *)&param_1,param_1,puVar4,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x58;
      FUN_00ce2a50(puVar6,puVar4,local_58);
      FUN_00ae6970(local_3c);
      return;
    }
    FUN_00ce29c0((int *)&param_3,puVar4 + uVar3 * -0x16,puVar4,(int)puVar4);
    puVar6 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x58;
    FUN_00ce2ba0((int)param_1,(int)(puVar4 + uVar3 * -0x16),puVar4);
    FUN_00ce2a50(puVar6,puVar6 + uVar3 * 0x16,local_58);
    FUN_00ae6970(local_3c);
    return;
  }
  return;
}
#undef local_58
#undef local_3c

// FUN_00ce5a00 @ 0x00ce5a00 (SporeApp(V2).c:1428591)
undefined4 * FUN_00ce5a00(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    FUN_00ce5050(param_3 + 1,param_1 + 1);
    param_1 = param_1 + 6;
    param_3 = param_3 + 6;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ce5a40 @ 0x00ce5a40 (SporeApp(V2).c:1428608)
undefined4 * FUN_00ce5a40(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x18;
    puVar2 = param_3 + -6;
    *puVar2 = *(undefined4 *)(param_2 + -0x18);
    FUN_00ce5050(param_3 + -5,(uint *)(param_2 + -0x14));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00ce5a80 @ 0x00ce5a80 (SporeApp(V2).c:1428630) [frame]
void FUN_00ce5a80(void *param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 *puVar1;
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined1, 0x40)
#define local_3c GHIDRA_FVAR(undefined1 *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined1 *, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [32], 0x24)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 0x16;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      *(undefined1 *)(puVar1 + 6) = 0;
      puVar1[7] = puVar1 + 0xd;
      puVar1[8] = puVar1 + 0xd;
      puVar1[0xc] = 0;
      puVar1[9] = puVar1 + 0x15;
      puVar1[0x15] = 0;
      return;
    }
  }
  else {
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_28 = 0;
    local_3c = local_24;
    local_4 = 0;
    local_34 = &local_4;
    local_4c = 0;
    local_44 = 0;
    local_38 = local_3c;
    FUN_00ce56a0(param_1,puVar1,&local_58);
    FUN_00ae6970((int *)&local_3c);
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
#undef local_3c
#undef local_38
#undef local_34
#undef local_28
#undef local_24
#undef local_4
