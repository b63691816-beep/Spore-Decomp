/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ae33b0 @ 0x00ae33b0 (SporeApp(V2).c:1100040) [vcall_this]
undefined4 FUN_00ae33b0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xd0036e08);
    return uVar1;
  }
  return 0;
}

// FUN_00c4b8f0 @ 0x00c4b8f0 (SporeApp(V2).c:1335246) [frame]
int FUN_00c4b8f0(int param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int iVar2;
#define local_24 GHIDRA_FARR(uint, [3], 0x24)
#define local_18 GHIDRA_FARR(uint, [3], 0x18)
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  FUN_00b3d430();
  iVar2 = 3;
  while( true ) {
    piVar1 = (int *)FUN_00bbc950(local_24,iVar2,0,param_1);
    if (((*piVar1 != DAT_0168f5f4) || (piVar1[1] != DAT_0168f5f8)) || (piVar1[2] != DAT_0168f5fc)) {
      return iVar2;
    }
    piVar1 = (int *)FUN_00bbc950(local_18,iVar2,1,param_1);
    if (*piVar1 != DAT_0168f5f4) {
      return iVar2;
    }
    if (piVar1[1] != DAT_0168f5f8) {
      return iVar2;
    }
    if (piVar1[2] != DAT_0168f5fc) {
      return iVar2;
    }
    piVar1 = (int *)FUN_00bbca30(local_c,iVar2,param_1);
    if (*piVar1 != DAT_0168f5f4) {
      return iVar2;
    }
    if (piVar1[1] != DAT_0168f5f8) {
      return iVar2;
    }
    if (piVar1[2] != DAT_0168f5fc) break;
    iVar2 = iVar2 + -1;
    if (iVar2 < 1) {
      return 0;
    }
  }
  return iVar2;
}
#undef local_24
#undef local_18
#undef local_c

// FUN_00c4bf80 @ 0x00c4bf80 (SporeApp(V2).c:1335506) [ci_lift, code_label, frame, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
int FUN_00c4bf80_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00c4c071();
  extern int iRam02ae1a8e;
  undefined4 stack0xffffffe8;
  undefined4 stack0xffffffec;
  char cVar1;
  int *piVar2;
  int *piVar3;
  int ***pppiVar4;
  int unaff_EBX;
  int iVar5;
  int iVar6;
  int *unaff_EDI;
  int iVar7;
#define ppiStack_1c GHIDRA_FVAR(int **, 0x1c)
#define local_c GHIDRA_FARR(int *, [3], 0xc)
  
  iVar5 = 1;
  local_c[0] = (int *)0x0;
  ppiStack_1c = (int **)0xc4bf96;
  piVar2 = (int *)PropertyManager();
  piVar3 = local_c[0];
  if (local_c[0] != (int *)0x0) {
    local_c[0] = (int *)0x0;
    ppiStack_1c = (int **)0xc4bfab;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  ppiStack_1c = local_c;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x311cc10f);
  if (unaff_EDI == (int *)0x0) {
    return 1;
  }
  iVar7 = 0x38;
  iVar6 = 10000;
  cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x4935a7f,&stack0xffffffec);
  if ((cVar1 != '\0') && (*(short *)((int)ppiStack_1c + 0x12) == 9)) {
    piVar3 = FUN_0041e990(ppiStack_1c);
    iVar7 = *piVar3;
  }
  cVar1 = (**(code **)(iRam02ae1a8e + 0x24))(0x4935a80,&ppiStack_1c);
  if ((cVar1 != '\0') && (*(short *)((int)ppiStack_1c + 0x12) == 9)) {
    piVar3 = FUN_0041e990(ppiStack_1c);
    iVar6 = *piVar3;
    if (iVar6 < 1) goto LAB_00c4c071;
  }
  if (unaff_EBX != iVar7 && -1 < unaff_EBX - iVar7) {
    ppiStack_1c = (int **)((iVar6 - iVar7) + -1 + unaff_EBX);
    pppiVar4 = &ppiStack_1c;
    if ((int)ppiStack_1c < 1) {
      pppiVar4 = (int ***)&stack0xffffffe8;
    }
    iVar5 = (int)*pppiVar4 / iVar6 + 1;
  }
LAB_00c4c071: ;
  (**(code **)(iRam02ae1a8e + 4))();
  return iVar5;
}
#undef ppiStack_1c
#undef local_c

// FUN_00c4c4b0 @ 0x00c4c4b0 (SporeApp(V2).c:1335722) [ci_lift, frame]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined * *)GIMG(0x16e0d08))
void FUN_00c4c4b0_ghidra(void *this, int param_1, uint param_2)
{
  GHIDRA_FRAME(0x20);
  uint *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  short *psVar9;
  float fVar10;
#define local_20 GHIDRA_FVAR(short *, 0x20)
#define local_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  local_10[0] = 0x6c0fa994;
  local_10[1] = 0x5e40fcb9;
  local_10[2] = 0x889026f0;
  local_10[3] = 0xcc0a183b;
  iVar3 = FUN_00ffbe50();
  uVar4 = FUN_00a1ad60(iVar3);
  *(undefined4 *)(DAT_016e0d08 + 0x30) = uVar4;
  local_20 = (short *)&_Src_01667bac;
  local_1c = (undefined2 *)&_Src_01667bac;
  local_18 = &DAT_01667bae;
  FUN_00c487d0(this);
  if (param_1 == 2) {
    if (&local_20 != (short **)((int)this + 0x238)) {
      FUN_00423650((short **)((int)this + 0x238),local_20,local_1c);
    }
    FUN_00c47d80((int)this);
  }
  else {
    if ((param_1 == 1) || (param_1 == 3)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    uVar4 = local_10[param_1];
    uVar7 = 0x131a9f54;
    pvVar5 = (void *)FUN_00b3d3e0();
    uVar6 = FUN_00dd8640(pvVar5,uVar4,uVar7);
    uVar8 = uVar6;
    psVar9 = local_20;
    pvVar5 = (void *)FUN_00b3d3e0();
    FUN_00dd6df0(pvVar5,uVar8,psVar9);
    uVar8 = uVar6;
    pvVar5 = (void *)FUN_00b3d3e0();
    FUN_00dd67d0(pvVar5,uVar8);
    fVar10 = -1.0;
    uVar8 = uVar6;
    pvVar5 = (void *)FUN_00b3d3e0();
    FUN_00dd6ac0(pvVar5,uVar8,fVar10);
    if (!bVar2) {
      puVar1 = *(uint **)((int)this + 0x138);
      param_2 = uVar6;
      if (puVar1 < *(uint **)((int)this + 0x13c)) {
        *(uint **)((int)this + 0x138) = puVar1 + 1;
        if (puVar1 != (uint *)0x0) {
          *puVar1 = uVar6;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x134),puVar1,&param_2);
      }
    }
  }
  if ((2 < (int)((int)local_18 - (int)local_20 & 0xfffffffeU)) && (local_20 != (short *)0x0)) {
    FUN_00f47380((int)local_20);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_00c4c690 @ 0x00c4c690 (SporeApp(V2).c:1335829) [vcall_this]
void FUN_00c4c690(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  void *this_00;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_00970b30((int)this);
  iVar2 = FUN_01021260();
  if ((iVar2 == iVar1) && (param_1 != (int *)0x0)) {
    this_00 = (void *)(**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xd0036e08);
    if (this_00 != (void *)0x0) {
      iVar1 = FUN_00c0bbd0((int)this_00);
      if (iVar1 == *(int *)((int)this + 0x16c)) {
        if (*(char *)((int)this_00 + 0xb62) == '\0') {
          *(int *)((int)this + 0x210) = *(int *)((int)this + 0x210) + 1;
          if ((*(int *)((int)this + 0x20c) - *(int *)((int)this + 0x210)) - 1U < 3) {
            FUN_00c4c4b0(this,0,0xbf13693a);
            return;
          }
          if (*(int *)((int)this + 0x210) < *(int *)((int)this + 0x20c)) {
            FUN_00c4c4b0(this,0,0xed4727a9);
          }
        }
        else {
          uVar4 = 0;
          uVar3 = FUN_00c4bd60((int)this);
          FUN_00c17350(this_00,uVar3,uVar4);
          if (*(int *)((int)this + 0x210) < *(int *)((int)this + 0x20c)) {
            *(int *)((int)this + 0x208) = *(int *)((int)this + 0x208) + 1;
            if ((*(int *)((int)this + 0x204) <= *(int *)((int)this + 0x208)) &&
               (*(int *)((int)this + 0x1f0) == 0)) {
              FUN_00c5ed90(this,2);
            }
            FUN_00c4c4b0(this,2,0xd19969f6);
            return;
          }
        }
      }
    }
  }
  return;
}

// FUN_00c4ccd0 @ 0x00c4ccd0 (SporeApp(V2).c:1335988) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00c4ccd0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00c4cd15();
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint *puVar11;
  undefined4 unaff_EBP;
  undefined4 unaff_EDI;
  float10 fVar12;
  float10 fVar13;
  int *this;
  float fVar14;
  int *piVar15;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1[0x7c] != 0) {
    return 3;
  }
  if (param_1[0x5b] == 0) {
    return 6;
  }
  iVar5 = FUN_00970b30((int)param_1);
  iVar6 = FUN_01021260();
  if (iVar5 == iVar6) {
    iVar5 = FUN_01021080();
    bVar3 = true;
    if (iVar5 == 0) goto LAB_00c4cd15;
  }
  bVar3 = false;
LAB_00c4cd15: ;
  FUN_00c44f20((int)param_1);
  FUN_00c4c4b0(param_1,0,(-(uint)bVar3 & 0xff79c673) + 0x357ae5b4);
  FUN_00b3d300();
  piVar1 = (int *)param_1[0x93];
  for (piVar15 = (int *)param_1[0x92]; piVar15 != piVar1; piVar15 = piVar15 + 1) {
    iVar5 = *piVar15;
    iVar6 = *(int *)(iVar5 + 0x44) - *(int *)(iVar5 + 0x40) >> 2;
    local_1c = 0;
    if (0 < iVar6) {
      do {
        this = *(int **)(*(int *)(iVar5 + 0x40) + local_1c * 4);
        if ((this != (int *)0x0) &&
           (iVar2 = param_1[9], iVar7 = FUN_00c03180((int)this), iVar7 == iVar2)) {
          if ((int *)param_1[0x60] == (int *)0x0) {
            uVar10 = 0xffffffff;
          }
          else {
            local_c = 0;
            local_8 = 0;
            local_4 = 0;
            FUN_006a1250((int *)param_1[0x60],0x7a2db2dd,&local_c,unaff_EBP,unaff_EDI);
            uVar10 = local_c;
          }
          FUN_00c17350(this,uVar10,1);
          pvVar8 = (void *)FUN_00b3d480();
          FUN_00aca360(pvVar8,this);
        }
        local_1c = local_1c + 1;
      } while (local_1c < iVar6);
    }
  }
  piVar15 = param_1 + 0x92;
  FUN_00e25bd0(piVar15,(int *)param_1[0x92],(int *)param_1[0x93]);
  pvVar8 = (void *)FUN_00970b30((int)param_1);
  puVar11 = (uint *)(param_1[0x5b] + 0x504);
  FUN_00b3d430();
  FUN_00bbcb10(puVar11,pvVar8);
  pvVar8 = (void *)FUN_00970b30((int)param_1);
  FUN_00b3d430();
  FUN_00bbf2b0(pvVar8);
  puVar9 = (undefined4 *)FUN_00970b30((int)param_1);
  FUN_00b3d430();
  FUN_00bbe740(puVar9);
  param_1[0x5b] = 0;
  FUN_00bc3130((int)(param_1 + 0x86));
  iVar5 = FUN_00970b30((int)param_1);
  iVar5 = FUN_00c4b8f0(*(int *)(iVar5 + 0x13c));
  if (param_1[0x80] <= iVar5) {
    cVar4 = (**(code **)(*param_1 + 0x18c))((void *)(param_1));
    if (cVar4 != '\0') {
      param_1[0x84] = 0;
      param_1[0x82] = 0;
      if (bVar3) {
        iVar5 = param_1[9];
        uVar10 = FUN_00c4bd60((int)param_1);
        FUN_00feff80(param_1[0x5b],param_1[0x81],1,2,iVar5,uVar10,piVar15);
      }
      iVar5 = FUN_00970b30((int)param_1);
      iVar6 = FUN_01021260();
      FUN_00c4c4b0(param_1,2,(-(uint)(iVar5 != iVar6) & 0x92568317) + 0xf8142a0e);
      return 3;
    }
    return 6;
  }
  if (param_1[0x7c] != 1) {
    param_1[0x7c] = 1;
    FUN_00c47d80((int)param_1);
  }
  cVar4 = '\x01';
  iVar5 = FUN_00970b30((int)param_1);
  pvVar8 = (void *)EA_ArgScript_cParser_LineLocationInfo(iVar5);
  FUN_00c7e2f0(pvVar8,cVar4);
  iVar5 = FUN_00970b30((int)param_1);
  fVar12 = FUN_00c709d0(iVar5);
  if (ABS(fVar12 - (float10)0.5) < (float10)1.5258789e-05) {
    iVar5 = FUN_00970b30((int)param_1);
    fVar12 = FUN_00c70a20(iVar5);
    if (ABS(fVar12 - (float10)0.5) < (float10)1.5258789e-05) {
      iVar5 = FUN_00970b30((int)param_1);
      fVar12 = FUN_00c709d0(iVar5);
      fVar13 = (float10)FUN_00572a60(0.02);
      fVar14 = (float)(fVar13 + (float10)(float)fVar12);
      pvVar8 = (void *)FUN_00970b30((int)param_1);
      FUN_00c70a00(pvVar8,fVar14);
      iVar5 = FUN_00970b30((int)param_1);
      fVar12 = FUN_00c70a20(iVar5);
      fVar13 = (float10)FUN_00572a60(0.02);
      fVar14 = (float)(fVar13 + (float10)(float)fVar12);
      pvVar8 = (void *)FUN_00970b30((int)param_1);
      FUN_00c70a50(pvVar8,fVar14);
    }
  }
  iVar5 = FUN_00970b30((int)param_1);
  iVar6 = FUN_01021260();
  FUN_00c4c4b0(param_1,2,(-(uint)(iVar5 != iVar6) & 0xd7de1a37) + 0x4fd65556);
  return 3;
}
#undef local_1c
#undef local_c
#undef local_8
#undef local_4

// FUN_00c4d050 @ 0x00c4d050 (SporeApp(V2).c:1336129) [ci_lift, frame, regvars]
void FUN_00c4d050_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *this;
  int *piVar5;
  int iVar6;
  undefined4 unaff_ESI;
  int iVar7;
  int *this_00;
  undefined4 in_stack_ffffffe0;
  undefined4 uVar8;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00b3d300();
  if (*(int **)(param_1 + 0x180) == (int *)0x0) {
    uVar8 = 0xffffffff;
  }
  else {
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_006a1250(*(int **)(param_1 + 0x180),0x7a2db2dd,&local_c,unaff_ESI,in_stack_ffffffe0);
    uVar8 = local_c;
  }
  piVar1 = *(int **)(param_1 + 0x24c);
  for (piVar5 = *(int **)(param_1 + 0x248); piVar5 != piVar1; piVar5 = piVar5 + 1) {
    iVar2 = *piVar5;
    iVar7 = *(int *)(iVar2 + 0x44) - *(int *)(iVar2 + 0x40) >> 2;
    iVar6 = 0;
    if (0 < iVar7) {
      do {
        this_00 = *(int **)(*(int *)(iVar2 + 0x40) + iVar6 * 4);
        if ((this_00 != (int *)0x0) &&
           (iVar3 = *(int *)(param_1 + 0x24), iVar4 = FUN_00c03180((int)this_00), iVar4 == iVar3)) {
          FUN_00c17350(this_00,uVar8,1);
          this = (void *)FUN_00b3d480();
          FUN_00aca360(this,this_00);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
  }
  FUN_00e25bd0((void *)(param_1 + 0x248),*(int **)(param_1 + 0x248),*(int **)(param_1 + 0x24c));
  FUN_00c47d80(param_1);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0133e850 @ 0x0133e850 (SporeApp(V2).c:2458446) [code_label, frame]
void FUN_0133e850(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00ae3310();
  extern uint LAB_00ae3470();
  extern uint LAB_00ae3490();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mBiosphereMissionState";
  local_3c[1] = (char *)0x437456f;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x1f0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575128;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mInitialTerraformScore";
  local_3c[1] = (char *)0x686fae9;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x1f4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575164;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mInitialNumPlants";
  local_3c[1] = (char *)0x686fb14;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x1f8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015751a0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mInitialNumAnimals";
  local_3c[1] = (char *)0x686fb22;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x1fc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015751dc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCurrentBiosphereRow";
  local_3c[1] = (char *)0x686fd4f;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x200;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575218;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMaxNumDiseasedCreatures";
  local_3c[1] = (char *)0x43b48ea;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x204;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575254;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNumDiseasedKills";
  local_3c[1] = (char *)0x43b4913;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x208;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575290;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMaxNumHealthyKills";
  local_3c[1] = (char *)0x43b491e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x20c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015752cc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNumHealthyKills";
  local_3c[1] = (char *)0x43b4928;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x210;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575308;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCollapseTimer";
  local_3c[1] = (char *)0x686fd9a;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ae3470;
  local_14 = &LAB_00ae3490;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x218;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575344;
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
