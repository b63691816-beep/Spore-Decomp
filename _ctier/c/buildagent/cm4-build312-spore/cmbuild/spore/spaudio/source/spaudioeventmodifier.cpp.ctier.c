/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// ConvertStringToMaskBit @ 0x00a390d0 (SporeApp(V2).c:1001738) [code_label]
int ConvertStringToMaskBit(byte *param_1)
{
  extern uint LAB_00a39100();
  extern uint LAB_00a39140();
  extern uint LAB_00a39180();
  extern uint LAB_00a391c0();
  byte bVar1;
  char *pcVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  
  pcVar2 = "foottype";
  pbVar4 = param_1;
  do {
    bVar1 = *pcVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_00a39100: ;
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_00a39105;
    }
    if (bVar1 == 0) break;
    bVar1 = pcVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_00a39100;
    pcVar2 = pcVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_00a39105: ;
  if (iVar3 == 0) {
    return 2;
  }
  pcVar2 = "epicfoottype";
  pbVar4 = param_1;
  do {
    bVar1 = *pcVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_00a39140: ;
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_00a39145;
    }
    if (bVar1 == 0) break;
    bVar1 = pcVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_00a39140;
    pcVar2 = pcVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_00a39145: ;
  if (iVar3 == 0) {
    return 4;
  }
  pcVar2 = "mouthtype";
  pbVar4 = param_1;
  do {
    bVar1 = *pcVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_00a39180: ;
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_00a39185;
    }
    if (bVar1 == 0) break;
    bVar1 = pcVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_00a39180;
    pcVar2 = pcVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_00a39185: ;
  if (iVar3 == 0) {
    return 8;
  }
  pcVar2 = "surfacetype";
  pbVar4 = param_1;
  do {
    bVar1 = *pcVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_00a391c0: ;
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_00a391c5;
    }
    if (bVar1 == 0) break;
    bVar1 = pcVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_00a391c0;
    pcVar2 = pcVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_00a391c5: ;
  if (iVar3 == 0) {
    return 0x10;
  }
  pcVar2 = "alias";
  while( true ) {
    bVar1 = *pcVar2;
    bVar5 = bVar1 < *param_1;
    if (bVar1 != *param_1) break;
    if (bVar1 == 0) {
      return 0x20;
    }
    bVar1 = pcVar2[1];
    bVar5 = bVar1 < param_1[1];
    if (bVar1 != param_1[1]) break;
    pcVar2 = pcVar2 + 2;
    param_1 = param_1 + 2;
    if (bVar1 == 0) {
      return 0x20;
    }
  }
  return (-(uint)(1 - bVar5 != (uint)(bVar5 != 0)) & 0xffffffe0) + 0x20;
}

// FUN_00a39350 @ 0x00a39350 (SporeApp(V2).c:1001915) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00a39350_ghidra(void *param_1, uint param_2, byte *param_3)
{
  GHIDRA_FRAME(0xf0);
  undefined4 stack0xfffffeeb;
  undefined4 stack0xfffffefc;
  undefined4 stack0xffffff08;
  undefined4 stack0xffffff0c;
  byte bVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  int *piVar9;
  char *pcVar10;
  uint uVar11;
  int unaff_EBP;
  int iVar12;
  int *piVar13;
#define acStack_ec GHIDRA_FARR(char, [4], 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define iStack_e4 GHIDRA_FVAR(int, 0xe4)
#define aiStack_e0 GHIDRA_FARR(int, [5], 0xe0)
#define local_cc GHIDRA_FARR(char, [180], 0xcc)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  uVar11 = param_2 | 0x20;
  if (*param_3 == 0x76) {
    uVar11 = param_2 | 0x28;
  }
  local_4 = 0;
  strncpy(local_cc,(char *)param_3,200);
  iVar12 = 1;
  do {
    if ((*(int *)(*(int *)((int)local_e8 + 8) + iVar12 * 4) != 0) &&
       ((uVar11 >> ((byte)iVar12 & 0x1f) & 1) != 0)) {
      (**(code **)(**(int **)(*(int *)((int)local_e8 + 8) + iVar12 * 4) + 0xc))((void *)(*(int *)(*(int *)((int)local_e8 + 8) + iVar12 * 4)));
    }
    iVar12 = iVar12 + 1;
  } while (iVar12 < 6);
  if ((uVar11 & 8) != 0) {
    piVar5 = (int *)EA_Audio_GetSystemAT();
    uVar6 = EA_Hash_FNV1_String8(param_3,0x811c9dc5,1);
    piVar13 = aiStack_e0;
    cVar3 = (**(code **)(*piVar5 + 0x178))((void *)(piVar5));
    if ((cVar3 == '\0') &&
       (((uVar7 = FUN_00a0fab0(param_1,0x39fb001,aiStack_e0), (char)uVar7 == '\0' ||
         (aiStack_e0[0] == 0)) &&
        (uVar7 = FUN_00a0fab0(param_1,0x39f9e01,&iStack_e4), (char)uVar7 != '\0')))) {
      pbVar8 = param_3;
      do {
        bVar1 = *pbVar8;
        pbVar8 = pbVar8 + 1;
      } while (bVar1 != 0);
      if (('`' < (char)param_3[(int)(pbVar8 + (-3 - (int)(param_3 + 1)))]) &&
         ((char)param_3[(int)(pbVar8 + (-3 - (int)(param_3 + 1)))] < 'e')) {
        param_3[(int)(pbVar8 + (-3 - (int)(param_3 + 1)))] = 0x78;
      }
      if (iStack_e4 != 1) {
        EA_Hash_FNV1_String8(param_3,0x811c9dc5,1);
        cVar3 = (**(code **)(*piVar5 + 0x178))((void *)(piVar5));
        if (cVar3 == '\0') {
          cVar3 = (**(code **)(*piVar5 + 0x100))((void *)(piVar5));
          if ((cVar3 != '\0') && (local_e8 != 0.0)) {
            piVar9 = &iStack_e4;
            iVar12 = (int)param_3 - (int)piVar9;
            do {
              iVar2 = *piVar9;
              *(char *)((int)piVar9 + iVar12) = (char)iVar2;
              piVar9 = (int *)((int)piVar9 + 1);
            } while ((char)iVar2 != '\0');
            FUN_00a0fcf0(param_1,0x39f9e01,1);
            FUN_00a39350(param_1,uVar11,param_3);
            FUN_00a0fcf0(param_1,0x39f9e01,unaff_EBP);
          }
          uVar11 = EA_Hash_FNV1_String8(param_3,0x811c9dc5,1);
          cVar3 = (char)((uint)&stack0xffffff08 >> 0x18);
          cVar4 = (**(code **)(*piVar5 + 0x178))((void *)(piVar5), uVar11);
          if (((cVar4 == '\0') &&
              (uVar7 = FUN_00a0fab0(param_1,0x39f9e08,(int *)&stack0xfffffefc), (char)uVar7 != '\0')
              ) && (4 < uVar6)) {
            pcVar10 = acStack_ec;
            iVar12 = (int)param_3 - (int)pcVar10;
            do {
              cVar4 = *pcVar10;
              pcVar10[iVar12] = cVar4;
              pcVar10 = pcVar10 + 1;
            } while (cVar4 != '\0');
            FUN_00a0fcf0(param_1,0x39f9e08,0);
            FUN_00a39350(param_1,uStack_18,param_3);
            FUN_00a0fcf0(param_1,0x39f9e08,uVar6);
            uVar7 = FUN_00571cf0(param_3);
            cVar4 = (**(code **)(*piVar5 + 0x138))((void *)(piVar5), uVar7,&stack0xffffff0c,0x21407ee);
            if (((cVar4 != '\0') &&
                (cVar4 = (**(code **)(*piVar13 + 0x24))((void *)(piVar13), 0x9ef6a6ff,&stack0xfffffeeb), cVar4 != '\0')
                ) && (cVar3 != '\0')) {
              return;
            }
            pcVar10 = &stack0xffffff08;
            do {
              cVar3 = *pcVar10;
              pcVar10[iVar12] = cVar3;
              pcVar10 = pcVar10 + 1;
            } while (cVar3 != '\0');
          }
        }
      }
    }
  }
  return;
}
#undef acStack_ec
#undef local_e8
#undef iStack_e4
#undef aiStack_e0
#undef local_cc
#undef uStack_18
#undef local_4

// FUN_00a39710 @ 0x00a39710 (SporeApp(V2).c:1002028) [code_label, regvars]
void FUN_00a39710(undefined4 *param_1)
{
  extern uint LAB_01219853();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01219853;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_01453580;
  local_4 = 1;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[10]);
  if (param_1[2] != 0) {
    FUN_00f47380(param_1[2]);
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}

// LoadEventModifiersMap @ 0x00a39ce0 (SporeApp(V2).c:1002353) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_arr]
#undef DAT_015535ac
#define DAT_015535ac (*(int *)GIMG(0x15535ac))
uint LoadEventModifiersMap_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_01219900();
  undefined4 stack0xffffffa8;
  undefined4 ****ppppuVar1;
  undefined4 ****ppppuVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *unaff_ESI;
  byte *pbVar10;
  int *unaff_EDI;
  int **ppiVar11;
  int *piVar12;
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define pbStack_4c GHIDRA_FVAR(byte *, 0x4c)
#define pbStack_48 GHIDRA_FVAR(byte *, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define pppuStack_30 GHIDRA_FVAR(undefined4 ***, 0x30)
#define pppuStack_2c GHIDRA_FVAR(undefined4 ***, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define pvStack_20 GHIDRA_FVAR(void *, 0x20)
#define pvStack_18 GHIDRA_FVAR(void *, 0x18)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01219900;
  pvStack_c = ExceptionList;
  local_50 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  local_40 = param_1;
  piVar3 = (int *)EA_Audio_GetSystemAT();
  piVar12 = local_50;
  if (local_50 != (int *)0x0) {
    local_50 = (int *)0x0;
    (**(code **)(*piVar12 + 4))((void *)(piVar12));
  }
  ppiVar11 = &local_50;
  uVar4 = (**(code **)(*piVar3 + 0x138))((void *)(piVar3), DAT_015535ac,ppiVar11,0x21407ee);
  if ((char)uVar4 != '\0') {
    sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x28));
    iVar8 = param_1 + 0x20;
    *(int *)iVar8 = iVar8;
    *(int *)(param_1 + 0x24) = iVar8;
    pppuStack_30 = &pppuStack_30;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    pvStack_20 = (void *)0x0;
    uStack_10 = CONCAT31(GHIDRA_PART(uint3, uStack_10, 1),1);
    pppuStack_2c = pppuStack_30;
    (**(code **)(*unaff_EDI + 0xc))((void *)(unaff_EDI), &piStack_34,1);
    piVar12 = piStack_34;
    if (piStack_34 != &iStack_38) {
      do {
        uVar4 = 0;
        local_50 = (int *)piVar12[4];
        (*(code *)(*ppiVar11)[7])((void *)(ppiVar11), local_50,&stack0xffffffa8);
        if (*(short *)((int)unaff_ESI + 0x12) == 0x13) {
          if ((*(ushort *)(unaff_ESI + 4) & 0x30) == 0) {
            iVar8 = 1;
            puVar9 = unaff_ESI;
          }
          else {
            iVar8 = unaff_ESI[2];
            puVar9 = (undefined4 *)*unaff_ESI;
          }
          if (0 < iVar8) {
            do {
              ConvertToString8(&pbStack_4c,puVar9);
              puVar9 = puVar9 + 4;
              pbVar10 = pbStack_4c;
              if (pbStack_4c < pbStack_48) {
                do {
                  iVar5 = tolower((uint)*pbVar10);
                  *pbVar10 = (byte)iVar5;
                  pbVar10 = pbVar10 + 1;
                } while (pbVar10 < pbStack_48);
              }
              pbVar10 = pbStack_4c;
              uVar6 = ConvertStringToMaskBit(pbStack_4c);
              uVar4 = uVar4 | uVar6;
              if ((1 < iStack_44 - (int)pbVar10) && (pbVar10 != (byte *)0x0)) {
                FUN_00f47380((int)pbVar10);
              }
              iVar8 = iVar8 + -1;
            } while (iVar8 != 0);
          }
          puVar7 = (uint *)A_map_3ede70((void *)(param_1 + 0x1c),(uint *)&local_50);
          *puVar7 = uVar4;
        }
        piStack_34 = eastl_RBTreeIncrement(piVar12);
        piVar12 = piStack_34;
      } while (piStack_34 != &iStack_38);
    }
    pvStack_18 = (void *)((uint)pvStack_18 & 0xffffff00);
    ppppuVar2 = (undefined4 ****)pppuStack_30;
    while (ppppuVar2 != (undefined4 ****)0x0) {
      sym_1_DoNukeSubtree_12a3b0(*ppppuVar2);
      ppppuVar1 = (undefined4 ****)ppppuVar2[1];
      piStack_34 = (int *)FUN_00f47380((int)ppppuVar2);
      ppppuVar2 = ppppuVar1;
    }
    pvStack_18 = (void *)0xffffffff;
    if (ppiVar11 != (int **)0x0) {
      piStack_34 = (int *)(*(code *)(*ppiVar11)[1])((void *)(ppiVar11));
    }
    ExceptionList = pvStack_20;
    return CONCAT31((int3)((uint)piStack_34 >> 8),1);
  }
  uStack_10 = 0xffffffff;
  if (unaff_EDI != (int *)0x0) {
    uVar4 = (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  ExceptionList = pvStack_18;
  return uVar4 & 0xffffff00;
}
#undef local_50
#undef pbStack_4c
#undef pbStack_48
#undef iStack_44
#undef local_40
#undef iStack_38
#undef piStack_34
#undef pppuStack_30
#undef pppuStack_2c
#undef uStack_28
#undef uStack_24
#undef pvStack_20
#undef pvStack_18
#undef uStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_015535ac
#define DAT_015535ac (*(undefined4 *)GIMG(0x15535ac))

// FUN_00a39f90 @ 0x00a39f90 (SporeApp(V2).c:1002508) [ci_lift, vcall_this]
#undef DAT_015535ac
#define DAT_015535ac (*(int *)GIMG(0x15535ac))
void FUN_00a39f90_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  
  if (((*param_1 == DAT_015535ac) && (param_1[1] == DAT_015535b0)) && (param_1[2] == DAT_015535b4))
  {
    LoadEventModifiersMap((int)this);
  }
  iVar2 = 0;
  do {
    piVar1 = (int *)(*(int *)((int)this + 8) + iVar2);
    if (*piVar1 != 0) {
      (**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1), param_1);
    }
    iVar2 = iVar2 + 4;
  } while (iVar2 < 0x18);
  return;
}
#undef DAT_015535ac
#define DAT_015535ac (*(undefined4 *)GIMG(0x15535ac))

// Init_3ee580 @ 0x00a3a180 (SporeApp(V2).c:1002630) [ci_lift, code_label, regvars, vcall_this]
undefined4 Init_3ee580_ghidra(int param_1)
{
  extern uint LAB_012199da();
  int *this;
  char cVar1;
  int *piVar2;
  void *this_00;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012199da;
  pvStack_c = ExceptionList;
  this = (int *)(param_1 + 8);
  ExceptionList = &pvStack_c;
  resize_3ee190(this,6);
  LoadEventModifiersMap(param_1);
  local_4 = 0;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x2200,"Audio",0);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    sym_0cEventModifierPrimitiveFootTypeBase(piVar2,(byte *)"footsteps");
    *piVar2 = (int)&PTR_FUN_014535ac;
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  piVar5 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    piVar5 = piVar2;
  }
  (**(code **)(*piVar5 + 0x14))((void *)(piVar5));
  if ((*(int *)(*this + 4) == 0) && (cVar1 = (**(code **)(*piVar5 + 4))((void *)(piVar5)), cVar1 != '\0')) {
    *(int **)(*this + 4) = piVar5;
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x2200,"Audio",0);
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    sym_0cEventModifierPrimitiveFootTypeBase(piVar2,(byte *)"epicfootsteps");
    *piVar2 = (int)&PTR_FUN_014535cc;
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  piVar4 = piVar5;
  if (piVar2 != piVar5) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    }
    piVar4 = piVar2;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    }
  }
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
  if ((*(int *)(*this + 8) == 0) && (cVar1 = (**(code **)(*piVar4 + 4))((void *)(piVar4)), cVar1 != '\0')) {
    *(int **)(*this + 8) = piVar4;
  }
  this_00 = (void *)DoAllocateBuckets_e68c90(0x38,"Audio",0);
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if (this_00 == (void *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = sym_0cEventModifierPrimitiveMouthType(this_00,(byte *)"mouthtype");
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  piVar5 = piVar4;
  if (piVar2 != piVar4) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    }
    piVar5 = piVar2;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    }
  }
  (**(code **)(*piVar5 + 0x14))((void *)(piVar5));
  if ((*(int *)(*this + 0xc) == 0) && (cVar1 = (**(code **)(*piVar5 + 4))((void *)(piVar5)), cVar1 != '\0')) {
    *(int **)(*this + 0xc) = piVar5;
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x18,"Audio",0);
  GHIDRA_PART(uchar, local_4, 0) = 4;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    sym_0cEventModifierPrimitive(piVar2,(byte *)"surfacetype");
    *piVar2 = (int)&PTR_FUN_01453564;
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  piVar4 = piVar5;
  if (piVar2 != piVar5) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    }
    piVar4 = piVar2;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    }
  }
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
  if ((*(int *)(*this + 0x10) == 0) && (cVar1 = (**(code **)(*piVar4 + 4))((void *)(piVar4)), cVar1 != '\0')) {
    *(int **)(*this + 0x10) = piVar4;
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x34,"Audio",0);
  GHIDRA_PART(uchar, local_4, 0) = 5;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    sym_0cEventModifierPrimitive(piVar2,(byte *)"alias");
    *piVar2 = (int)&PTR_FUN_014535ec;
    piVar5 = piVar2 + 7;
    piVar2[8] = 0;
    piVar2[9] = 0;
    piVar2[10] = 0;
    *piVar5 = (int)piVar5;
    piVar2[8] = (int)piVar5;
    piVar2[9] = 0;
    *(undefined1 *)(piVar2 + 10) = 0;
    piVar2[0xb] = 0;
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  piVar5 = piVar4;
  if (piVar2 != piVar4) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    }
    piVar5 = piVar2;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    }
  }
  (**(code **)(*piVar5 + 0x14))((void *)(piVar5));
  if ((*(int *)(*this + 0x14) == 0) && (cVar1 = (**(code **)(*piVar5 + 4))((void *)(piVar5)), cVar1 != '\0')) {
    *(int **)(*this + 0x14) = piVar5;
  }
  local_4 = 0xffffffff;
  uVar3 = (**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
