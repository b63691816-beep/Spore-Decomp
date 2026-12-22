/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bfbbf0 @ 0x00bfbbf0 (SporeApp(V2).c:1285849) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00bfbbf0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00bfc02c();
  extern uint LAB_00bfc044();
  extern uint LAB_00bfc187();
  extern uint LAB_00bfc2f9();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int *this;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  uint *puVar10;
  undefined4 uVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  float10 fVar16;
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  undefined4 uVar20;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c05) {
    FUN_00bfb930(param_1);
  }
  FUN_00bf1070(param_1);
  FUN_00bf71d0(param_1);
  FUN_00bf8440(param_1);
  piVar3 = (int *)FUN_00b3d300();
  piVar3 = FUN_00b25fb0(piVar3);
  if (param_1 == piVar3) {
    puVar2 = (undefined *)FUN_00b5b800();
    if ((puVar2 != &DAT_01654c05) && (iVar4 = FUN_00a68fb0(&DAT_01601760,10), iVar4 == 0)) {
      iVar4 = FUN_00b3d300();
      iVar4 = FUN_00f67d90(iVar4);
      iVar4 = FUN_00c75420(iVar4);
      if ((iVar4 < 1) &&
         (((((param_1[0x2d] - param_1[0x2c] & 0xfffffffcU) == 0 &&
            (fVar16 = FUN_00bef6d0((int)param_1), fVar16 < (float10)1000.0)) &&
           (fVar16 = FUN_00bf6fa0(param_1,'\0'), fVar16 == (float10)0)) &&
          (pvVar6 = *(void **)param_1[0x27], pvVar6 != (void *)0x0)))) {
        iVar19 = 0;
        iVar4 = FUN_00bd81d0((int)pvVar6);
        iVar4 = GetVehicleResourceTag(iVar4,iVar19);
        piVar3 = FUN_00bf9700(param_1 + 0x1b,iVar4);
        FUN_00b5b800();
        iVar4 = *piVar3;
        iVar19 = piVar3[1];
        iVar9 = piVar3[2];
        iVar17 = 0;
        iVar5 = FUN_00bd81d0((int)pvVar6);
        FUN_00bddda0(pvVar6,iVar5,iVar17,iVar4,iVar19,iVar9);
      }
    }
  }
  else {
    pvVar6 = (void *)FUN_00b3d300();
    piVar3 = (int *)FUN_00b25ca0(pvVar6);
    pvVar6 = (void *)FUN_00b3d300();
    pcVar7 = FUN_00b21340(pvVar6,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
    iVar4 = *(int *)(pcVar7 + 8) - *(int *)(pcVar7 + 4) >> 2;
    iVar19 = piVar3[1] - *piVar3 >> 2;
    local_30 = 0;
    if (0 < iVar19) {
      do {
        piVar1 = *(int **)(*piVar3 + local_30 * 4);
        if (piVar1 != param_1) {
          uVar11 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
          uVar8 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
          pvVar6 = (void *)FUN_00b3d2c0();
          iVar9 = FUN_00d00a70(pvVar6,uVar8,uVar11,1);
          if ((iVar9 < 2) && (iVar9 = 0, 0 < iVar4)) {
            do {
              this = *(int **)(*(int *)(pcVar7 + 4) + iVar9 * 4);
              iVar5 = (**(code **)(*this + 0x4c))((void *)(this));
              iVar17 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
              if (iVar5 == iVar17) {
                iVar5 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
                FUN_00bdf9e0(this,iVar5);
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 < iVar4);
          }
        }
        local_30 = local_30 + 1;
      } while (local_30 < iVar19);
    }
    FUN_00bf7230(param_1);
    iVar4 = 0;
    iVar19 = param_1[0x28] - param_1[0x27] >> 2;
    if (0 < iVar19) {
      do {
        FUN_00be5740(*(ushort **)(param_1[0x27] + iVar4 * 4));
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar19);
    }
    iVar4 = 0;
    iVar19 = param_1[0x28] - param_1[0x27] >> 2;
    if (0 < iVar19) {
      do {
        FUN_00bde4a0(*(int **)(param_1[0x27] + iVar4 * 4));
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar19);
    }
    FUN_00bf9820(param_1);
    FUN_00bf9e70(param_1);
    FUN_00bfa660(param_1,(int *)0x0);
    FUN_00bfa660(param_1,(int *)&DAT_00000001);
    FUN_00bf8710(param_1);
    FUN_00bfb020(param_1);
    SP_cCivilization_UpdateNonTradeVehicles(param_1);
    FUN_00bf7390(param_1);
    FUN_00bf1170(param_1);
    puVar2 = (undefined *)FUN_00b5b800();
    if (puVar2 == &DAT_01654c04) {
      FUN_00bf08b0((int)param_1);
      if (*(char *)((int)param_1 + 0x8a) == '\0') {
        FUN_00b3d300();
        uVar11 = FUN_00b1f9d0();
        uVar8 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
        pvVar6 = (void *)FUN_00b3d2c0();
        iVar4 = FUN_00d00a70(pvVar6,uVar8,uVar11,1);
        if (iVar4 < 2) {
          if (((char)param_1[0x23] == '\0') && (param_1[0xa8] == -1)) {
            *(undefined1 *)(param_1 + 0x23) = 1;
            FUN_00bf0710(param_1,1,param_1,(int *)0x0);
          }
        }
        else {
          if (param_1[0xa8] == 1) {
            FUN_00bf07c0((int)param_1);
          }
          if ((char)param_1[0x23] != '\0') {
            *(undefined1 *)(param_1 + 0x23) = 0;
          }
        }
      }
      iVar4 = FUN_00a68fb0(&DAT_01601760,1000);
      if ((iVar4 == 0) && (piVar3 = (int *)param_1[0x118], piVar3 != (int *)0x0)) {
        param_1[0x118] = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      SP_cCivilization_UpdateDemand(param_1);
      FUN_00bf1270(param_1);
      FUN_00bf14b0(param_1);
      uVar20 = 1;
      FUN_00b3d300();
      uVar11 = FUN_00b1f9d0();
      uVar8 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
      pvVar6 = (void *)FUN_00b3d2c0();
      iVar4 = FUN_00d00a70(pvVar6,uVar8,uVar11,uVar20);
      if ((((*(char *)((int)param_1 + 0x8a) == '\0') && (*(char *)((int)param_1 + 0x8d) != '\0')) &&
          (iVar19 = param_1[0x114], iVar19 != iVar4)) && (iVar19 != -1)) {
        iVar9 = -1;
        if (iVar4 == 4) {
          if (iVar19 < 4) {
            iVar9 = 4;
          }
LAB_00bfc02c: ;
          if (iVar19 < 2) {
            iVar9 = 2;
          }
          else {
LAB_00bfc044: ;
            if (iVar9 == -1) goto LAB_00bfc187;
          }
        }
        else {
          if ((iVar4 < 4) && (iVar19 == 4)) {
            iVar9 = 3;
          }
          if (1 < iVar4) goto LAB_00bfc02c;
          if (iVar19 < 2) goto LAB_00bfc044;
          iVar9 = 1;
        }
        iVar19 = *(int *)param_1[0x27];
        iStack_10 = param_1[0x31];
        iStack_c = param_1[0x32];
        iStack_8 = param_1[0x33];
        uStack_4 = 0x3f800000;
        uVar11 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
        (**(code **)(*(int *)(iVar19 + 0x120) + 0x2c))((void *)(iVar19 + 0x120), &iStack_10,0,uVar11);
        uVar11 = (&DAT_0146927c)[iVar9];
        uVar8 = 0xaa9a8ed7;
        piVar3 = param_1;
        FUN_00cf74c0();
        FUN_00cf90a0(piVar3,uVar11,uVar8);
        if (iVar9 == 1) {
          iVar19 = param_1[0x10];
          piVar3 = (int *)FUN_00b3d300();
          piVar3 = FUN_00b25fb0(piVar3);
          uVar11 = 0;
          iVar9 = piVar3[0x10];
          puVar18 = &uStack_1c;
          uStack_1c = 0;
          uStack_18 = 0;
          uStack_14 = 0;
          iVar5 = FUN_00bef950((int)param_1);
          puVar10 = (uint *)(iVar5 + 0x504);
          piVar3 = (int *)FUN_00b3d300();
          piVar3 = FUN_00b25fb0(piVar3);
          iVar5 = FUN_00bef950((int)piVar3);
          iVar17 = -0xf69c98b;
        }
        else {
          if (iVar9 != 2) goto LAB_00bfc187;
          iVar19 = param_1[0x10];
          piVar3 = (int *)FUN_00b3d300();
          piVar3 = FUN_00b25fb0(piVar3);
          uVar11 = 0;
          iVar9 = piVar3[0x10];
          puVar18 = &uStack_1c;
          uStack_1c = 0;
          uStack_18 = 0;
          uStack_14 = 0;
          iVar5 = FUN_00bef950((int)param_1);
          puVar10 = (uint *)(iVar5 + 0x504);
          piVar3 = (int *)FUN_00b3d300();
          piVar3 = FUN_00b25fb0(piVar3);
          iVar5 = FUN_00bef950((int)piVar3);
          iVar17 = 0x27d48cfb;
        }
        FUN_00e3c7c0(iVar17,(uint *)(iVar5 + 0x504),puVar10,puVar18,iVar9,iVar19,uVar11);
      }
LAB_00bfc187: ;
      param_1[0x114] = iVar4;
      SP_cCivilization_UpdateSurrender(param_1);
      FUN_00ba5d30(param_1);
    }
  }
  if (*(char *)((int)param_1 + 0x8d) == '\0') {
    iVar4 = FUN_00b3d300();
    iVar4 = FUN_00f67d90(iVar4);
    iVar4 = FUN_00c75420(iVar4);
    if (iVar4 == 0) {
      if ((((int)(param_1[0x28] - param_1[0x27] & 0xfffffffcU) < 9) &&
          ((int)(param_1[0x2d] - param_1[0x2c] & 0xfffffffcU) < 0x19)) &&
         ((iVar4 = FUN_00bf0f10((int)param_1), iVar4 < 0x3d &&
          (fVar16 = FUN_00bf2ae0(param_1), fVar16 <= (float10)40000.0)))) {
        iVar4 = FUN_00bf7150(param_1);
        bVar15 = SBORROW4(iVar4,4);
        bVar14 = iVar4 + -4 < 0;
        bVar13 = iVar4 == 4;
  LAB_00bfc2f0: ;
        if (bVar13 || bVar15 != bVar14) goto LAB_00bfc2f9;
      }
    }
    else if (iVar4 == 1) {
      if ((((int)(param_1[0x28] - param_1[0x27] & 0xfffffffcU) < 5) &&
          ((int)(param_1[0x2d] - param_1[0x2c] & 0xfffffffcU) < 0xd)) &&
         ((iVar4 = FUN_00bf0f10((int)param_1), iVar4 < 0x1f &&
          (fVar16 = FUN_00bf2ae0(param_1), fVar16 <= (float10)20000.0)))) {
        iVar4 = FUN_00bf7150(param_1);
        bVar15 = SBORROW4(iVar4,2);
        bVar14 = iVar4 + -2 < 0;
        bVar13 = iVar4 == 2;
        goto LAB_00bfc2f0;
      }
    }
    else {
      if (iVar4 != 2) goto LAB_00bfc2f9;
      if (((((int)(param_1[0x28] - param_1[0x27] & 0xfffffffcU) < 5) &&
           ((int)(param_1[0x2d] - param_1[0x2c] & 0xfffffffcU) < 9)) &&
          (iVar4 = FUN_00bf0f10((int)param_1), iVar4 < 0x15)) &&
         (fVar16 = FUN_00bf2ae0(param_1), fVar16 <= (float10)10000.0)) {
        iVar4 = FUN_00bf7150(param_1);
        bVar15 = SBORROW4(iVar4,1);
        bVar14 = iVar4 + -1 < 0;
        bVar13 = iVar4 == 1;
        goto LAB_00bfc2f0;
      }
    }
    *(undefined1 *)((int)param_1 + 0x8d) = 1;
  }
LAB_00bfc2f9: ;
  if ((((int *)param_1[0x9d] != (int *)0x0) && (param_1[0x115] != 0)) &&
     ((param_1[0x28] - param_1[0x27] & 0xfffffffcU) != 0)) {
    iVar4 = (**(code **)(*(int *)param_1[0x9d] + 0x34))();
    if (iVar4 == 0) {
      iVar4 = *(int *)param_1[0x9d];
      uVar11 = (**(code **)(*(int *)(param_1[0x115] + 0x120) + 0x2c))((void *)(param_1[0x115] + 0x120));
      (**(code **)(iVar4 + 0x24))(uVar11);
    }
    iVar4 = *(int *)param_1[0x9d];
    uVar12 = FUN_00bd9fa0((void *)param_1[0x115]);
    (**(code **)(iVar4 + 0x2c))(uVar12 & 0xff);
  }
  return;
}
#undef local_30
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef uStack_4

// FUN_010229d0 @ 0x010229d0 (SporeApp(V2).c:1931219) [ci_lift]
void FUN_010229d0_ghidra(int *param_1)
{
  int iVar1;
  void *pvVar2;
  ulonglong uVar3;
  int *piVar4;
  
  if (param_1 != (int *)0x0) {
    iVar1 = FUN_01021080();
    if (iVar1 == 2) {
      piVar4 = param_1;
      iVar1 = FUN_01021240();
      FUN_00ffbe50();
      uVar3 = FUN_00ffc4e0(iVar1,(int)piVar4);
      iVar1 = FUN_01021300();
      iVar1 = FUN_00c30cb0(iVar1);
      iVar1 = iVar1 + (int)uVar3;
      pvVar2 = (void *)FUN_01021300();
      FUN_00c31a60(pvVar2,iVar1);
      pvVar2 = (void *)FUN_00ffbe50();
      FUN_010021a0(pvVar2,param_1);
      iVar1 = FUN_00ffbe50();
      iVar1 = FUN_00a1ad60(iVar1);
      FUN_00c37e60(iVar1);
      return;
    }
  }
  return;
}

// FUN_01022fd0 @ 0x01022fd0 (SporeApp(V2).c:1931501) [vcall_this]
undefined4 FUN_01022fd0(int *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar1 = FUN_00b3d300();
  piVar2 = (int *)FUN_00b1f9b0(iVar1);
  if (*piVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(*piVar2 + -0xc);
  }
  while( true ) {
    if (piVar4 == piVar2 + -3) {
      return 0;
    }
    if ((piVar4 == param_1) && (param_1 != (int *)0x0)) break;
    if (piVar4[3] == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(piVar4[3] + -0xc);
    }
  }
                    // WARNING: Could not recover jumptable at 0x01023020. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
  return uVar3;
}

// FUN_010234a0 @ 0x010234a0 (SporeApp(V2).c:1931807) [ci_lift, frame, ramvar, regvars, vcall_this, vcall_unknown_this]
void FUN_010234a0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x38);
  extern undefined4 uRam0000007c;
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  byte *pbVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  void *pvVar11;
  int iVar12;
  short *psVar13;
  char *pcVar14;
  undefined *puVar15;
  int *unaff_EDI;
  undefined4 *puVar16;
  char **ppcVar17;
  undefined1 uVar18;
#define local_38 GHIDRA_FVAR(char *, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(char *, 0x1c)
#define local_18 GHIDRA_FVAR(char *, 0x18)
#define local_10 GHIDRA_FVAR(byte *, 0x10)
#define local_c GHIDRA_FVAR(byte *, 0xc)
#define local_8 GHIDRA_FVAR(byte *, 0x8)
  
  piVar10 = param_1;
  iVar3 = EA_ArgScript_cArguments_NumArguments((int)param_1);
  if (iVar3 == 4) {
    pcVar4 = (char *)EA_ArgScript_cArguments_operator(piVar10,1);
    pcVar5 = pcVar4;
    do {
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    pcVar14 = pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1))) + 1;
    if (pcVar14 < (char *)0x2) {
      local_20 = &_Src_01667bac;
      local_18 = &DAT_01667bad;
    }
    else {
      local_20 = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar14,"Simulator",0);
      local_18 = pcVar14 + (int)local_20;
    }
    puVar15 = local_20;
    memcpy(local_20,pcVar4,(size_t)(pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1)))));
    (pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1))))[(int)puVar15] = '\0';
    pcVar4 = (char *)EA_ArgScript_cArguments_operator(param_1,2);
    pcVar5 = pcVar4;
    do {
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    local_38 = pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1)));
    pcVar14 = local_38 + 1;
    if (pcVar14 < (char *)0x2) {
      pbVar6 = &_Src_01667bac;
      local_8 = &DAT_01667bad;
    }
    else {
      pbVar6 = (byte *)DoAllocateBuckets_e68c90((uint)pcVar14,"Simulator",0);
      local_8 = pbVar6 + (int)pcVar14;
    }
    memcpy(pbVar6,pcVar4,(size_t)local_38);
    pbVar6[(int)(pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1))))] = 0;
    iVar3 = **(int **)((int)this + 4);
    uVar7 = EA_ArgScript_cArguments_operator(param_1,3);
    uVar7 = (**(code **)(iVar3 + 0x9c))(uVar7);
    local_38 = (char *)EA_Hash_FNV1_String8(pbVar6,0x811c9dc5,1);
    ppcVar17 = &local_38;
    local_34 = (undefined4 *)0x0;
    local_30 = (undefined4 *)0x0;
    FUN_00b3d390();
    uVar8 = FUN_0104e340(ppcVar17);
    if ((char)uVar8 == '\0') {
      piVar10 = *(int **)((int)this + 4);
      pcVar5 = "  FAILED: could not find a tool by that name\n";
    }
    else {
      uVar9 = FUN_0104cbc0(0);
      if ((char)uVar9 != '\0') {
        uRam0000007c = uVar7;
      }
      iVar3 = FUN_01002bd0();
      piVar10 = (int *)FUN_00a1ad60(iVar3);
      (**(code **)(*piVar10 + 0x80))((void *)(piVar10), 0,0,1);
      puVar16 = (undefined4 *)&DAT_0000000f;
      pvVar11 = (void *)FUN_01002bd0();
      pvVar11 = FUN_01005180(pvVar11,puVar16);
      FUN_007eb820(pvVar11,9);
      puVar16 = (undefined4 *)(**(code **)(*unaff_EDI + 0x18))((void *)(unaff_EDI));
      *(undefined4 *)(*(int *)((int)pvVar11 + 0xc) + 0x1c) = *puVar16;
      *(undefined4 *)(*(int *)((int)pvVar11 + 0xc) + 0x20) = 2;
      piVar10 = *(int **)((int)this + 4);
      pcVar5 = "  tool added\n";
    }
    FUN_00841000(piVar10,pcVar5);
    if ((1 < (int)local_c - (int)pbVar6) && (pbVar6 != (byte *)0x0)) {
      FUN_00f47380((int)pbVar6);
    }
    if ((int)local_1c - iStack_24 < 2) {
      return;
    }
    if (iStack_24 == 0) {
      return;
    }
    FUN_00f47380(iStack_24);
    return;
  }
  if (iVar3 != 3) {
    if (iVar3 != 2) {
      return;
    }
    pcVar4 = (char *)EA_ArgScript_cArguments_operator(piVar10,1);
    pcVar5 = pcVar4;
    do {
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    pcVar14 = pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1))) + 1;
    if (pcVar14 < (char *)0x2) {
      local_20 = &_Src_01667bac;
      local_18 = &DAT_01667bad;
    }
    else {
      local_20 = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar14,"Simulator",0);
      local_18 = pcVar14 + (int)local_20;
    }
    puVar15 = local_20;
    memcpy(local_20,pcVar4,(size_t)(pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1)))));
    local_1c = pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1))) + (int)puVar15;
    *local_1c = '\0';
    cVar2 = FUN_00555020((int *)&local_20,"list");
    if (cVar2 != '\0') {
      iVar3 = FUN_01002bd0();
      iVar3 = FUN_00a1ad60(iVar3);
      if (iVar3 != 0) {
        param_1 = (int *)FUN_00ff5b80(iVar3);
        piVar10 = (int *)*param_1;
        if (piVar10 != (int *)param_1[1]) {
          do {
            if (((int *)*piVar10)[5] == 2) {
              psVar13 = (short *)(**(code **)(*(int *)*piVar10 + 0x28))((void *)(*piVar10));
              local_10 = (byte *)0x0;
              local_c = (byte *)0x0;
              local_8 = (byte *)0x0;
              FUN_00579a90(&local_10,psVar13);
              pbVar6 = local_10;
              FUN_00841000(*(int **)((int)this + 4),"  %S\n");
              if ((2 < (int)((int)local_8 - (int)pbVar6 & 0xfffffffeU)) && (pbVar6 != (byte *)0x0))
              {
                FUN_00f47380((int)pbVar6);
              }
            }
            piVar10 = piVar10 + 1;
            puVar15 = local_20;
          } while (piVar10 != (int *)param_1[1]);
        }
      }
    }
    if ((int)local_18 - (int)puVar15 < 2) {
      return;
    }
    if (puVar15 == (undefined *)0x0) {
      return;
    }
    FUN_00f47380((int)puVar15);
    return;
  }
  pcVar4 = (char *)EA_ArgScript_cArguments_operator(piVar10,1);
  pcVar5 = pcVar4;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  pcVar14 = pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1))) + 1;
  if (pcVar14 < (char *)0x2) {
    local_20 = &_Src_01667bac;
    local_18 = &DAT_01667bad;
  }
  else {
    local_20 = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar14,"Simulator",0);
    local_18 = pcVar14 + (int)local_20;
  }
  puVar15 = local_20;
  memcpy(local_20,pcVar4,(size_t)(pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1)))));
  local_1c = pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1))) + (int)puVar15;
  *local_1c = '\0';
  pcVar4 = (char *)EA_ArgScript_cArguments_operator(param_1,2);
  pcVar5 = pcVar4;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  param_1 = (int *)(pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1))));
  pcVar14 = (char *)((int)param_1 + 1);
  if (pcVar14 < (char *)0x2) {
    pbVar6 = &_Src_01667bac;
    local_8 = &DAT_01667bad;
  }
  else {
    pbVar6 = (byte *)DoAllocateBuckets_e68c90((uint)pcVar14,"Simulator",0);
    local_8 = pbVar6 + (int)pcVar14;
  }
  local_10 = pbVar6;
  memcpy(pbVar6,pcVar4,(size_t)param_1);
  local_c = pbVar6 + (int)(pcVar4 + (int)(pcVar5 + (-(int)pcVar4 - (int)(pcVar4 + 1))));
  *local_c = 0;
  cVar2 = FUN_00555020((int *)&local_20,"set");
  if (cVar2 != '\0') {
    iVar3 = FUN_01002bd0();
    if ((iVar3 != 0) && (piVar10 = (int *)FUN_00a1ad60(iVar3), piVar10 != (int *)0x0)) {
      FUN_01003480(iVar3);
      EA_Hash_FNV1_String8(pbVar6,0x811c9dc5,1);
      FUN_00ff4b90(piVar10);
    }
    goto LAB_01023a3f;
  }
  cVar2 = FUN_00555020((int *)&local_20,"enable");
  if (cVar2 == '\0') {
    cVar2 = FUN_00555020((int *)&local_20,"disable");
    if (cVar2 == '\0') goto LAB_01023a3f;
    iVar3 = FUN_01002bd0();
    if ((iVar3 != 0) && (pvVar11 = (void *)FUN_00a1ad60(iVar3), pvVar11 != (void *)0x0)) {
      local_34 = (undefined4 *)FUN_00571cf0(pbVar6);
      local_30 = (undefined4 *)0x0;
      local_2c = 0;
      piVar10 = (int *)FUN_00a1ad60(iVar3);
      iVar12 = (**(code **)(*piVar10 + 100))((void *)(piVar10), 2,&local_34);
      if (iVar12 == -1) {
        piVar10 = *(int **)((int)this + 4);
        pcVar5 = "  FAILED: could not find a tool by that name in the inventory\n";
        goto LAB_01023a2b;
      }
      param_1 = (int *)0x0;
      piVar10 = (int *)FUN_00a1ad60(iVar3);
      cVar2 = (**(code **)(*piVar10 + 0x7c))((void *)(piVar10), iVar12,&param_1,0xffffffff);
      if (cVar2 != '\0') {
        FUN_00ff4b10(pvVar11,param_1);
        iVar3 = FUN_00a1ad60(iVar3);
        FUN_00ff3e80(iVar3);
        FUN_00841000(*(int **)((int)this + 4),"  tool removed\n");
      }
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 8))((void *)(param_1));
      }
    }
  }
  else {
    param_1 = (int *)FUN_01002bd0();
    if ((param_1 != (int *)0x0) &&
       (pvVar11 = (void *)FUN_00a1ad60((int)param_1), pvVar11 != (void *)0x0)) {
      cVar2 = FUN_00555020((int *)&local_10,"all");
      if (cVar2 == '\0') {
        local_34 = (undefined4 *)FUN_00571cf0(pbVar6);
        local_30 = (undefined4 *)0x0;
        local_2c = 0;
        uVar7 = FUN_00ff4840(pvVar11,(int *)&local_34);
        if ((char)uVar7 == '\0') {
          piVar10 = *(int **)((int)this + 4);
          pcVar5 = "  FAILED: could not find a tool by that name\n";
        }
        else {
          piVar10 = *(int **)((int)this + 4);
          pcVar5 = "  tool added\n";
        }
LAB_01023a2b: ;
        FUN_00841000(piVar10,pcVar5);
      }
      else {
        FUN_01066170((void *)param_1[5],0);
        piVar10 = (int *)FUN_00ff3ba0((int)pvVar11);
        FUN_01023100(&local_34,piVar10);
        puVar1 = local_30;
        for (puVar16 = local_34; puVar16 != puVar1; puVar16 = puVar16 + 1) {
          piVar10 = (int *)(**(code **)(*(int *)*puVar16 + 0x18))((void *)(*puVar16));
          FUN_00ff4840(pvVar11,piVar10);
        }
        FUN_01066170((void *)param_1[5],1);
        uVar18 = 1;
        pvVar11 = (void *)FUN_00feb9f0();
        FUN_00feba80(pvVar11,uVar18);
        FUN_005c7f10((int *)&local_34);
      }
    }
  }
  iVar3 = FUN_00ffbe50();
  FUN_00ffc6d0(iVar3);
LAB_01023a3f: ;
  if ((1 < (int)local_8 - (int)pbVar6) && (pbVar6 != (byte *)0x0)) {
    FUN_00f47380((int)pbVar6);
  }
  if ((1 < (int)local_18 - (int)local_20) && (local_20 != (undefined *)0x0)) {
    FUN_00f47380((int)local_20);
    return;
  }
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef iStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_01023be0 @ 0x01023be0 (SporeApp(V2).c:1932116) [ci_lift, frame, regvars, reloc_const_scaled, stackref, vcall_this]
void FUN_01023be0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb4;
  undefined4 stack0xffffffb8;
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
  wchar_t *pwVar5;
  uint uVar7;
  int *piVar8;
  float *pfVar9;
  int unaff_EBX;
  int unaff_ESI;
  void *unaff_EDI;
  float *pfVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  float fVar14;
  int iVar15;
  int iVar16;
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define local_3c GHIDRA_FARR(int, [3], 0x3c)
#define local_30 GHIDRA_FARR(undefined4, [3], 0x30)
#define auStack_24 GHIDRA_FARR(undefined4, [3], 0x24)
#define local_18 GHIDRA_FARR(undefined1, [24], 0x18)
  wchar_t *pwVar6;
  
  uVar2 = HasFlag(param_1,"preroll");
  if ((char)uVar2 != '\0') {
    piVar3 = (int *)FUN_01021230();
    pvVar4 = (void *)FUN_00b3d470();
    FUN_01034b90(pvVar4,piVar3);
    return;
  }
  uVar2 = HasFlag(param_1,"demo");
  if ((char)uVar2 == '\0') {
    uVar2 = HasFlag(param_1,"monolith");
    if ((char)uVar2 == '\0') {
      uVar2 = HasFlag(param_1,"ctmg");
      if ((char)uVar2 == '\0') {
        uVar2 = HasFlag(param_1,"war");
        if ((char)uVar2 != '\0') {
          piVar3 = (int *)FUN_01021300();
          iVar15 = FUN_01002bd0();
          iVar15 = *(int *)(iVar15 + 0x30);
          iVar16 = *(int *)(iVar15 + 0x6c) - *(int *)(iVar15 + 0x68) >> 2;
          iVar11 = 0;
          if (0 < iVar16) {
            do {
              uVar7 = FUN_00b1fdb0(*(int *)(*(int *)(iVar15 + 0x68) + iVar11 * 4));
              pvVar4 = (void *)FUN_00b3d2a0();
              piVar8 = (int *)FUN_00ba9370(pvVar4,uVar7);
              if ((piVar8 != (int *)0x0) && (piVar8 != piVar3)) {
                piVar12 = piVar3;
                piVar13 = piVar8;
                pvVar4 = (void *)FUN_00b3d2c0();
                uVar7 = FUN_00d01f50(pvVar4,(int)piVar12,(int)piVar13);
                if ((char)uVar7 == '\0') {
                  piVar12 = piVar8;
                  pvVar4 = (void *)FUN_00b3d2c0();
                  FUN_00d065a0(pvVar4,piVar12,piVar3);
                  pfVar10 = (float *)piVar8[0x21];
                  fVar14 = 10.0;
                  uVar7 = 0x526e5f3;
                  pfVar9 = (float *)FUN_01021090();
                  pvVar4 = (void *)FUN_00b3d2c0();
                  FUN_00d06240(pvVar4,pfVar10,pfVar9,uVar7,fVar14);
                  return;
                }
              }
              iVar11 = iVar11 + 1;
            } while (iVar11 < iVar16);
            return;
          }
        }
      }
      else {
        piVar3 = (int *)SP_MessageServer();
        local_40 = (void *)0x0;
        local_3c[0] = 0;
        local_3c[1] = 0;
        FUN_00579a90(&local_40,L"tool enable all");
        FUN_006bb6c0(local_30,local_40,local_3c[0] - (int)local_40 >> 1);
        iVar16 = 0;
        iVar11 = -0x70d780c7;
        (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x8f287f39,local_30);
        FUN_005c3d90(&stack0xffffffb4,L"mission create civtransition");
        FUN_006bb6c0(auStack_24,unaff_EDI,unaff_ESI - (int)unaff_EDI >> 1);
        (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x8f287f39,auStack_24,0);
        iVar15 = FUN_00feb9f0();
        cVar1 = FUN_00feba50(iVar15);
        if (cVar1 == '\0') {
          iVar15 = FUN_00feb9f0();
          FUN_00feba50(iVar15);
        }
        iVar15 = 1000000;
        pvVar4 = (void *)FUN_01021300();
        FUN_00c31a60(pvVar4,iVar15);
        FUN_00841000(*(int **)((int)this + 4),"HAVE FUN!\n");
        FUN_006bb690(local_30);
        FUN_006bb690((undefined4 *)&stack0xffffffb8);
        if ((2 < (int)(iVar16 - iVar11 & 0xfffffffeU)) && (iVar11 != 0)) {
          FUN_00f47380(iVar11);
          return;
        }
      }
    }
    else {
      piVar3 = (int *)SP_MessageServer();
      local_40 = (void *)0x0;
      local_3c[0] = 0;
      local_3c[1] = 0;
      FUN_00579a90(&local_40,L"tool enable all");
      pvVar4 = local_40;
      FUN_006bb6c0(local_18,local_40,local_3c[0] - (int)local_40 >> 1);
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x8f287f39,local_18,0);
      DAT_015b7433 = DAT_015b7433 == '\0';
      FUN_006bb690(auStack_24);
      if ((2 < (int)(unaff_EBX - (int)pvVar4 & 0xfffffffeU)) && (pvVar4 != (void *)0x0)) {
        FUN_00f47380((int)pvVar4);
        return;
      }
    }
  }
  else {
    piVar3 = (int *)SP_MessageServer();
    local_40 = (void *)0x0;
    local_3c[0] = 0;
    local_3c[1] = 0;
    FUN_00579a90(&local_40,L"tool enable all");
    FUN_006bb6c0(local_18,local_40,local_3c[0] - (int)local_40 >> 1);
    iVar15 = 0;
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x8f287f39,local_18);
    pwVar5 = ((wchar_t *)GIMG(0x14983d4));
    do {
      pwVar6 = pwVar5;
      pwVar5 = pwVar6 + 1;
    } while (*pwVar5 != L'\0');
    FUN_00423650(&stack0xffffffb4,((wchar_t *)GIMG(0x14983d4)),
                 ((wchar_t *)GIMG(0x14983d4)) + ((int)(pwVar6 + -(int)(((uint)GIMG(0x14983d4) - 0x2u) / 2u)) >> 1));
    FUN_006bb6c0(local_3c,unaff_EDI,unaff_ESI - (int)unaff_EDI >> 1);
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x8f287f39,local_3c,0);
    DAT_015b7431 = DAT_015b7431 == '\0';
    FUN_006bb690((undefined4 *)&stack0xffffffb8);
    FUN_006bb690(local_30);
    if ((2 < (int)(iVar15 - (int)unaff_EDI & 0xfffffffeU)) && (unaff_EDI != (void *)0x0)) {
      FUN_00f47380((int)unaff_EDI);
      return;
    }
  }
  return;
}
#undef local_40
#undef local_3c
#undef local_30
#undef auStack_24
#undef local_18

// FUN_01023fc0 @ 0x01023fc0 (SporeApp(V2).c:1932272) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_01023fc0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_010241fd();
  char cVar1;
  int iVar2;
  char *_Src;
  char *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  void *pvVar6;
  char *_Size;
  undefined *puVar7;
  uint uVar8;
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FVAR(char *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_24 GHIDRA_FVAR(byte *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  iVar2 = EA_ArgScript_cArguments_NumArguments((int)param_1);
  if (iVar2 < 2) {
    return;
  }
  _Src = (char *)EA_ArgScript_cArguments_operator(param_1,1);
  pcVar3 = _Src;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  _Size = _Src + (int)(pcVar3 + (-(int)_Src - (int)(_Src + 1)));
  if (_Size + 1 < (char *)0x2) {
    local_34 = &_Src_01667bac;
    local_2c = &DAT_01667bad;
  }
  else {
    local_34 = (undefined *)DoAllocateBuckets_e68c90((uint)(_Size + 1),"Simulator",0);
    local_2c = local_34 + (int)(_Size + 1);
  }
  memcpy(local_34,_Src,(size_t)_Size);
  puVar7 = local_34;
  local_30 = _Src + (int)(pcVar3 + (-(int)_Src - (int)(_Src + 1))) + (int)local_34;
  *local_30 = '\0';
  cVar1 = FUN_00555020((int *)&local_34,"create");
  if (cVar1 == '\0') {
    cVar1 = FUN_00555020((int *)&local_34,"complete");
    if (cVar1 == '\0') {
      cVar1 = FUN_00555020((int *)&local_34,"fulfill");
      if (cVar1 == '\0') {
        cVar1 = FUN_00555020((int *)&local_34,"abort");
        if (cVar1 == '\0') {
          cVar1 = FUN_00555020((int *)&local_34,"fail");
          if (cVar1 == '\0') {
            cVar1 = FUN_00555020((int *)&local_34,"list");
            if (cVar1 != '\0') {
              FUN_00feb9f0();
              piVar4 = (int *)FUN_00fedd50();
              FUN_00ba95a0(&local_14,piVar4);
              if (local_14 != local_10) {
                do {
                  local_24 = &_Src_01667bac;
                  local_20 = &_Src_01667bac;
                  local_1c = &DAT_01667bae;
                  (**(code **)(*(int *)*local_14 + 0xa0))((void *)(*local_14), &local_24);
                  FUN_00841000(*(int **)((int)this + 4),"\t- ID:0x%X, %ls %s\n");
                  FUN_00933960((int *)&local_24);
                  local_14 = local_14 + 1;
                  puVar7 = local_34;
                } while (local_14 != local_10);
              }
              FUN_00841000(*(int **)((int)this + 4),"Total %d missions. ");
              FUN_00feb9f0();
              FUN_00feddf0();
              cVar1 = '\0';
              FUN_00feb9f0();
              FUN_00fedd80(cVar1);
              FUN_00841000(*(int **)((int)this + 4),"(Regular: %d, Event: %d)\n");
              FUN_00ae6970((int *)&local_14);
              goto LAB_0102460b;
            }
            cVar1 = FUN_00555020((int *)&local_34,"debugdraw");
            if ((cVar1 == '\0') && (cVar1 = FUN_00555020((int *)&local_34,"dd"), cVar1 == '\0')) {
              cVar1 = FUN_00555020((int *)&local_34,"next");
              if (cVar1 != '\0') {
                pcVar3 = (char *)EA_ArgScript_cArguments_operator(param_1,2);
                FUN_0057ed80(&local_24,pcVar3);
                uVar5 = FUN_00571cf0(local_24);
                pvVar6 = (void *)FUN_00feb9f0();
                FUN_007cd950(pvVar6,uVar5);
                FUN_00530670((int *)&local_24);
                goto LAB_0102460b;
              }
              cVar1 = FUN_00555020((int *)&local_34,"ui");
              if (cVar1 != '\0') {
                uVar8 = 0;
                pvVar6 = (void *)FUN_00b3d3f0();
                FUN_00e190c0(pvVar6,uVar8);
                goto LAB_0102460b;
              }
              piVar4 = *(int **)((int)this + 4);
              pcVar3 = "Command \'mission\' did not understand argument";
            }
            else {
              iVar2 = FUN_00feb9f0();
              cVar1 = FUN_00feba50(iVar2);
              if (cVar1 == '\0') {
                pcVar3 = "Disabled debug draw mission lines.\n";
                goto LAB_010245ff;
              }
              piVar4 = *(int **)((int)this + 4);
              pcVar3 = "Enabled debug draw mission lines.\n";
            }
          }
          else {
            if (iVar2 < 3) {
              pcVar3 = "Usage: mission fail <id>\n";
              goto LAB_010245ff;
            }
            iVar2 = **(int **)((int)this + 4);
            uVar5 = EA_ArgScript_cArguments_operator(param_1,2);
            piVar4 = (int *)(**(code **)(iVar2 + 0x9c))(uVar5);
            if (piVar4 == (int *)0x0) {
              FUN_00841000(*(int **)((int)this + 4),"Invalid ID:0x%X\n");
              goto LAB_0102460b;
            }
            iVar2 = FUN_00b3d300();
            if (iVar2 != 0) {
              pvVar6 = (void *)FUN_01022fd0(piVar4);
              if (pvVar6 == (void *)0x0) {
                FUN_00841000(*(int **)((int)this + 4),"No mission with ID:0x%X\n");
              }
              else {
                FUN_00c485f0(pvVar6);
              }
              goto LAB_0102460b;
            }
            piVar4 = *(int **)((int)this + 4);
            pcVar3 = "Noun Manager Error\n";
          }
        }
        else {
          piVar4 = *(int **)((int)this + 4);
          if (2 < iVar2) {
            iVar2 = *piVar4;
            uVar5 = EA_ArgScript_cArguments_operator(param_1,2);
            piVar4 = (int *)(**(code **)(iVar2 + 0x9c))(uVar5);
            if (piVar4 != (int *)0x0) {
              iVar2 = FUN_00b3d300();
              if (iVar2 == 0) goto LAB_010241fd;
              pvVar6 = (void *)FUN_01022fd0(piVar4);
              if (pvVar6 != (void *)0x0) {
                FUN_00c485d0(pvVar6);
                FUN_00841000(*(int **)((int)this + 4),"Mission 0x%X is aborted.\n");
                goto LAB_0102460b;
              }
              goto LAB_010241e6;
            }
            goto LAB_01024207;
          }
          pcVar3 = "Usage: mission abort <id>\n";
        }
      }
      else {
        if (iVar2 < 3) goto LAB_0102460b;
        iVar2 = **(int **)((int)this + 4);
        uVar5 = EA_ArgScript_cArguments_operator(param_1,2);
        piVar4 = (int *)(**(code **)(iVar2 + 0x9c))(uVar5);
        if (piVar4 == (int *)0x0) {
          FUN_00841000(*(int **)((int)this + 4),"Invalid ID:0x%X\n");
          goto LAB_0102460b;
        }
        iVar2 = FUN_00b3d300();
        if (iVar2 != 0) {
          piVar4 = (int *)FUN_01022fd0(piVar4);
          if (piVar4 == (int *)0x0) {
            FUN_00841000(*(int **)((int)this + 4),"No mission with ID:0x%X\n");
          }
          else {
            (**(code **)(*piVar4 + 0x15c))((void *)(piVar4));
            FUN_00841000(*(int **)((int)this + 4),"Mission 0x%X is fulfilled. \n");
          }
          goto LAB_0102460b;
        }
        piVar4 = *(int **)((int)this + 4);
        pcVar3 = "Noun Manager Error\n";
      }
    }
    else {
      piVar4 = *(int **)((int)this + 4);
      if (2 < iVar2) {
        iVar2 = *piVar4;
        uVar5 = EA_ArgScript_cArguments_operator(param_1,2);
        piVar4 = (int *)(**(code **)(iVar2 + 0x9c))(uVar5);
        if (piVar4 == (int *)0x0) {
LAB_01024207: ;
          FUN_00841000(*(int **)((int)this + 4),"Invalid ID:0x%X\n");
          goto LAB_0102460b;
        }
        iVar2 = FUN_00b3d300();
        if (iVar2 != 0) {
          pvVar6 = (void *)FUN_01022fd0(piVar4);
          if (pvVar6 != (void *)0x0) {
            FUN_00c485e0(pvVar6);
            FUN_00841000(*(int **)((int)this + 4),"Mission 0x%X is completed. \n");
            goto LAB_0102460b;
          }
LAB_010241e6: ;
          FUN_00841000(*(int **)((int)this + 4),"No mission with ID:0x%X\n");
          goto LAB_0102460b;
        }
LAB_010241fd: ;
        pcVar3 = "Noun Manager Error\n";
        goto LAB_010245ff;
      }
      pcVar3 = "Usage: mission complete <id>\n";
    }
  }
  else if (iVar2 < 3) {
    pcVar3 = "Usage: mission create <typename>\n";
LAB_010245ff: ;
    piVar4 = *(int **)((int)this + 4);
  }
  else {
    iVar2 = FUN_01002bd0();
    if (iVar2 != 0) {
      iVar2 = FUN_01021260();
      if (iVar2 == 0) {
        FUN_00841000(*(int **)((int)this + 4),"You need to be planet-side to create a mission\n");
        FUN_00530670((int *)&local_34);
        return;
      }
      pcVar3 = (char *)EA_ArgScript_cArguments_operator(param_1,2);
      FUN_0057ed80(&local_24,pcVar3);
      FUN_00c71e30(iVar2);
      piVar4 = (int *)FUN_00571cf0(local_24);
      FUN_00feb9f0();
      piVar4 = FUN_00fec590(piVar4);
      if (piVar4 == (int *)0x0) {
        FUN_00841000(*(int **)((int)this + 4),
                     "Mission creation failed, perhaps it was unable to find a suitable planet.\n");
        FUN_00530670((int *)&local_24);
      }
      else {
        FUN_00c485b0(piVar4);
        FUN_00841000(*(int **)((int)this + 4),"Mission 0x%X is created.\n");
        FUN_00530670((int *)&local_24);
      }
      goto LAB_0102460b;
    }
    piVar4 = *(int **)((int)this + 4);
    pcVar3 = "Can only create a mission while on the planet\n";
  }
  FUN_00841000(piVar4,pcVar3);
LAB_0102460b: ;
  if ((1 < (int)local_2c - (int)puVar7) && (puVar7 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar7);
  }
  return;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10

// FUN_010249f0 @ 0x010249f0 (SporeApp(V2).c:1932728) [ci_lift, frame, vcall_unknown_this]
void FUN_010249f0_ghidra(void *this, undefined1 *param_1)
{
  GHIDRA_FRAME(0x20);
  char *pcVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  void *this_00;
  char *_Src;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  char **ppcVar8;
  undefined1 *puVar9;
#define ppcStack_20 GHIDRA_FVAR(char **, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(char *, 0x18)
#define local_14 GHIDRA_FVAR(char **, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
  
  iVar4 = FUN_01002bd0();
  this_00 = (void *)FUN_00bfc5f0(iVar4);
  _Src = (char *)EA_ArgScript_cArguments_operator(param_1,1);
  pcVar5 = _Src;
  do {
    cVar3 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar3 != '\0');
  pcVar1 = _Src + (int)(pcVar5 + (-(int)_Src - (int)(_Src + 1))) + 1;
  if (pcVar1 < (char *)0x2) {
    local_1c = &_Src_01667bac;
    ppcVar8 = (char **)&DAT_01667bad;
  }
  else {
    local_1c = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar1,"Simulator",0);
    ppcVar8 = (char **)(pcVar1 + (int)local_1c);
  }
  local_14 = ppcVar8;
  memcpy(local_1c,_Src,(size_t)(_Src + (int)(pcVar5 + (-(int)_Src - (int)(_Src + 1)))));
  puVar2 = local_1c;
  local_18 = _Src + (int)(pcVar5 + (-(int)_Src - (int)(_Src + 1))) + (int)local_1c;
  *local_18 = '\0';
  cVar3 = FUN_00555020((int *)&local_1c,"colonize");
  if (cVar3 == '\0') {
    cVar3 = FUN_00555020((int *)&local_1c,"rare");
    if (cVar3 == '\0') {
      cVar3 = FUN_00555020((int *)&local_1c,"eco");
      if (cVar3 == '\0') {
        cVar3 = FUN_00555020((int *)&local_1c,"alliance");
        if (cVar3 == '\0') {
          cVar3 = FUN_00555020((int *)&local_1c,"terraform");
          if (cVar3 == '\0') {
            cVar3 = FUN_00555020((int *)&local_1c,"explore");
            if (cVar3 == '\0') {
              cVar3 = FUN_00555020((int *)&local_1c,"empire");
              if (cVar3 == '\0') {
                cVar3 = FUN_00555020((int *)&local_1c,"war");
                if (cVar3 == '\0') {
                  cVar3 = FUN_00555020((int *)&local_1c,"fetch");
                  if (cVar3 == '\0') {
                    cVar3 = FUN_00555020((int *)&local_1c,"eradicate");
                    if (cVar3 == '\0') {
                      cVar3 = FUN_00555020((int *)&local_1c,"foodweb");
                      if (cVar3 == '\0') {
                        cVar3 = FUN_00555020((int *)&local_1c,"mission");
                        if (cVar3 == '\0') {
                          cVar3 = FUN_00555020((int *)&local_1c,"trade");
                          if (cVar3 == '\0') {
                            cVar3 = FUN_00555020((int *)&local_1c,"defeatgrob");
                            if (cVar3 == '\0') {
                              cVar3 = FUN_00555020((int *)&local_1c,"allygrob");
                              if (cVar3 == '\0') {
                                cVar3 = FUN_00555020((int *)&local_1c,"flight101");
                                if (cVar3 == '\0') {
                                  cVar3 = FUN_00555020((int *)&local_1c,"archetype");
                                  if (cVar3 == '\0') {
                                    cVar3 = FUN_00555020((int *)&local_1c,"defend");
                                    if (cVar3 == '\0') {
                                      cVar3 = FUN_00555020((int *)&local_1c,"level");
                                      puVar9 = param_1;
                                      if ((cVar3 != '\0') &&
                                         (iVar4 = EA_ArgScript_cArguments_operator(param_1,2), iVar4 != 0)) {
                                        iVar4 = **(int **)((int)this + 4);
                                        uVar7 = EA_ArgScript_cArguments_operator(param_1,2);
                                        iVar4 = (**(code **)(iVar4 + 0x9c))(uVar7);
                                        iVar6 = FUN_00b7e380((int)this_00);
                                        FUN_00d01a40(&local_1c,iVar6);
                                        ppcStack_20 = local_14;
                                        if (local_14 != &local_18) {
                                          do {
                                            pcVar5 = ppcStack_20[4];
                                            iVar6 = FUN_00fe45f0(this_00,(uint)pcVar5,1);
                                            if (iVar6 == iVar4) {
                                              FUN_00fe5a20(this_00,(uint)pcVar5);
                                            }
                                            FUN_01022b90(&ppcStack_20);
                                          } while (ppcStack_20 != &local_18);
                                        }
                                        sym_1_DoNukeSubtree_12a3b0(puStack_10);
                                      }
                                    }
                                    else {
                                      puVar9 = (undefined1 *)0x12;
                                    }
                                  }
                                  else {
                                    puVar9 = (undefined1 *)0x1e;
                                  }
                                }
                                else {
                                  puVar9 = (undefined1 *)0x11;
                                }
                              }
                              else {
                                puVar9 = (undefined1 *)0x10;
                              }
                            }
                            else {
                              puVar9 = &DAT_0000000f;
                            }
                          }
                          else {
                            puVar9 = (undefined1 *)0xd;
                          }
                        }
                        else {
                          puVar9 = (undefined1 *)0xe;
                        }
                      }
                      else {
                        puVar9 = &DAT_0000000a;
                      }
                    }
                    else {
                      puVar9 = &DAT_00000008;
                    }
                  }
                  else {
                    puVar9 = &DAT_00000007;
                  }
                }
                else {
                  puVar9 = (undefined1 *)0x5;
                }
              }
              else {
                puVar9 = &DAT_00000004;
              }
            }
            else {
              puVar9 = (undefined1 *)0x2;
            }
          }
          else {
            puVar9 = (undefined1 *)0x3;
          }
        }
        else {
          puVar9 = &DAT_00000001;
        }
      }
      else {
        puVar9 = (undefined1 *)0x9;
      }
    }
    else {
      puVar9 = &DAT_0000000b;
    }
  }
  else {
    puVar9 = (undefined1 *)0x0;
  }
  iVar4 = EA_ArgScript_cArguments_operator(param_1,2);
  if (iVar4 != 0) {
    iVar4 = **(int **)((int)this + 4);
    uVar7 = EA_ArgScript_cArguments_operator(param_1,2);
    for (iVar4 = (**(code **)(iVar4 + 0x9c))(uVar7); iVar4 != 0; iVar4 = iVar4 + -1) {
      FUN_00fe5430(this_00,puVar9,1);
    }
  }
  if ((1 < (int)ppcVar8 - (int)puVar2) && (puVar2 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar2);
  }
  return;
}
#undef ppcStack_20
#undef local_1c
#undef local_18
#undef local_14
#undef puStack_10

// FUN_010251e0 @ 0x010251e0 (SporeApp(V2).c:1933076) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
void FUN_010251e0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  int *piVar6;
  int *piVar7;
  void *pvVar8;
  float *pfVar9;
  void *this_00;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  float10 fVar14;
  float fVar15;
  uint *puVar16;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  iVar1 = FUN_01021260();
  if (iVar1 != 0) {
    local_38 = 0;
    puVar2 = (undefined4 *)OptionArguments(param_1,"start",&local_38,0,1);
    if ((puVar2 != (undefined4 *)0x0) && (DAT_016dc798 != 0)) {
      iVar3 = EA_ArgScript_cArguments_NumArguments((int)param_1);
      if (iVar3 == 3) {
        (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), *puVar2);
      }
      FUN_0100e780(0,*(int **)(iVar1 + 0x13c));
    }
    uVar4 = HasFlag(param_1,"test");
    if (((char)uVar4 != '\0') && (fVar5 = (float)FUN_01021080(), fVar5 == 0.0)) {
      fStack_34 = fVar5;
      fStack_30 = fVar5;
      fStack_2c = fVar5;
      iVar3 = FUN_00fd9c60();
      FUN_0102f660(*(void **)(iVar3 + 0x160),&fStack_34);
      piVar6 = FUN_0102acb0(10,(uint *)&DAT_01495c5c,&fStack_34);
      iVar3 = FUN_00ffbe50();
      piVar7 = (int *)FUN_00a1ad60(iVar3);
      FUN_00b5f950(piVar6 + 0x1a3,piVar7);
      pvVar8 = (void *)FUN_00b3d350();
      fVar15 = 100.0;
      fVar5 = 25.0;
      pfVar9 = (float *)(**(code **)(*(int *)(piVar6[0x1a3] + 0x34) + 0x2c))((void *)(piVar6[0x1a3] + 0x34));
      FUN_00b81780(pvVar8,&fStack_28,pfVar9,fVar5,fVar15);
      fStack_1c = fStack_28 * 1.1;
      fStack_18 = fStack_24 * 1.1;
      fStack_14 = fStack_20 * 1.1;
      pfVar9 = (float *)FUN_00b7f190(pvVar8,auStack_10,&fStack_28);
      FUN_00c3aa40(piVar6,&fStack_1c,pfVar9);
      iVar3 = FUN_00ffbe50();
      iVar3 = FUN_00a1ad60(iVar3);
      fVar14 = FUN_00c37120(iVar3);
      FUN_00c3daa0(piVar6,(float)fVar14);
    }
    uVar4 = HasFlag(param_1,"brad");
    if ((char)uVar4 != '\0') {
      puVar16 = (uint *)0x0;
      pvVar8 = (void *)FUN_01021240();
      this_00 = (void *)FUN_00b3d2a0();
      FUN_00bb57b0(this_00,pvVar8,puVar16);
      iVar3 = FUN_01021240();
      piVar7 = FUN_00bba790(iVar3);
      uVar13 = 0;
      uVar12 = piVar7[1] - *piVar7 >> 2;
      piVar6 = param_1;
      if (uVar12 != 0) {
        do {
          piVar6 = *(int **)(*piVar7 + uVar13 * 4);
          iVar3 = FUN_00b8dab0((int)piVar6);
          if (iVar3 == 5) break;
          uVar13 = uVar13 + 1;
          piVar6 = param_1;
        } while (uVar13 < uVar12);
      }
      if (piVar6 != (int *)0x0) {
        iVar3 = FUN_00b8de30((int)piVar6);
        uVar12 = FUN_00b1fdb0(iVar3);
        pvVar8 = (void *)FUN_00b3d2a0();
        FUN_00ba9370(pvVar8,uVar12);
        piVar7 = (int *)0xbbae6b99;
        FUN_00feb9f0();
        piVar7 = FUN_00fec590(piVar7);
        if ((piVar7 != (int *)0x0) &&
           (pvVar8 = (void *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x3960c0a), pvVar8 != (void *)0x0)) {
          iVar3 = FUN_01021300();
          FUN_00c5b370(pvVar8,iVar3);
          FUN_00c47180(pvVar8,piVar6);
          uVar4 = FUN_00c5b530((int)pvVar8);
          FUN_00c5b390(pvVar8,uVar4);
          iVar3 = FUN_01021240();
          iVar3 = FUN_00b1fdb0(iVar3);
          iVar10 = FUN_01021090();
          if (iVar3 != iVar10) {
            *(undefined1 *)((int)pvVar8 + 0x21e) = 0;
          }
          FUN_00c485b0(pvVar8);
        }
      }
    }
    uVar4 = HasFlag(param_1,"plunder");
    if (((char)uVar4 != '\0') && (DAT_016dc798 != 0)) {
      iVar3 = FUN_01021240();
      uVar12 = FUN_00b1fdb0(iVar3);
      pvVar8 = (void *)FUN_00b3d2a0();
      uVar4 = FUN_00ba9370(pvVar8,uVar12);
      FUN_01012aa0(uVar4,*(int **)(iVar1 + 0x13c));
    }
  }
  uVar4 = HasFlag(param_1,"repair");
  if (((char)uVar4 != '\0') && (iVar1 = FUN_01021080(), iVar1 == 0)) {
    pvVar8 = (void *)FUN_00b3d300();
    pcVar11 = FUN_00b21340(pvVar8,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8)
    ;
    local_38 = *(int *)(pcVar11 + 8) - *(int *)(pcVar11 + 4) >> 2;
    local_3c = 0;
    if (0 < local_38) {
      do {
        piVar6 = (int *)FUN_00c8e810(*(int *)(*(int *)(pcVar11 + 4) + local_3c * 4));
        iVar3 = 0;
        iVar1 = piVar6[1] - *piVar6 >> 2;
        if (0 < iVar1) {
          do {
            (**(code **)(*(int *)(*(int *)(*piVar6 + iVar3 * 4) + 0x120) + 0x2c))((void *)(*(int *)(*piVar6 + iVar3 * 4) + 0x120), 0);
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar1);
        }
        local_3c = local_3c + 1;
      } while (local_3c < local_38);
    }
  }
  uVar4 = HasFlag(param_1,"turrets");
  if (((char)uVar4 != '\0') && (iVar1 = FUN_01021080(), iVar1 == 0)) {
    pvVar8 = (void *)FUN_00b3d300();
    pcVar11 = FUN_00b21340(pvVar8,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8)
    ;
    iVar3 = *(int *)(pcVar11 + 8) - *(int *)(pcVar11 + 4) >> 2;
    iVar1 = 0;
    if (0 < iVar3) {
      do {
        FUN_00be3850(*(ushort **)(*(int *)(pcVar11 + 4) + iVar1 * 4));
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar3);
    }
  }
  return;
}
#undef local_3c
#undef local_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef auStack_10
#undef DAT_016dc798
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))

// FUN_01025800 @ 0x01025800 (SporeApp(V2).c:1933328)
void FUN_01025800(void *this, uint *param_1)
{
  uint *this_00;
  
  this_00 = *(uint **)((int)this + 4);
  if (this_00 < *(uint **)((int)this + 8)) {
    *(uint **)((int)this + 4) = this_00 + 5;
    if (this_00 != (uint *)0x0) {
      FUN_0050d440(this_00,(int *)param_1);
      return;
    }
  }
  else {
    FUN_010255f0(this,this_00,param_1);
  }
  return;
}
