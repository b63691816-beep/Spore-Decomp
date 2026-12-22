/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005c7f50 @ 0x005c7f50 (SporeApp(V2).c:223526) [ci_lift, unknown_ret]
undefined4 FUN_005c7f50_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_013f1ab0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *param_1 = &PTR_FUN_013f829c;
  param_1[2] = &PTR_FUN_013f828c;
  param_1[3] = 0xd8006607;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x49) = 0;
  *(undefined1 *)((int)param_1 + 0x4a) = 0;
  param_1[0x13] = 0x3f800000;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0xffffffff;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c7ff0 @ 0x005c7ff0 (SporeApp(V2).c:223569) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_005c7ff0_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_005c82d8();
  undefined4 stack0xffffff80;
  undefined4 stack0xffffff88;
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined *puVar9;
  undefined2 *puVar10;
  int *unaff_EBP;
  int iVar11;
  int unaff_retaddr;
  undefined4 uVar12;
  int iVar13;
#define iStack_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define pvStack_6c GHIDRA_FVAR(void *, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(void *, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined2 *, 0x44)
#define puStack_3c GHIDRA_FVAR(undefined *, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined2 *, 0x34)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined2 *, 0x24)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined *, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined2 *, 0x14)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_70 = (int *)0x0;
  local_60 = this;
  piVar4 = (int *)PropertyManager();
  piVar6 = local_70;
  if (local_70 != (int *)0x0) {
    local_70 = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  uVar5 = param_2[2];
  uVar12 = *param_2;
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uVar12,uVar5,&local_70);
  if (unaff_EBP != (int *)0x0) {
    uVar5 = FUN_006a12a0(unaff_EBP,0x1f7d3cf3,&iStack_54,uVar12,uVar5);
    if ((char)uVar5 == '\0') {
      puStack_4c = &_Src_01667bac;
      puStack_48 = &_Src_01667bac;
      puStack_44 = &DAT_01667bae;
      piVar6 = (int *)FUN_0067dcd0();
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), param_2,&puStack_4c);
      if ((2 < (int)((int)puStack_44 - (int)puStack_4c & 0xfffffffeU)) &&
         (puStack_4c != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_4c);
      }
    }
    if (iStack_54 == *piStack_8) {
      iStack_74 = 0;
      iStack_58 = 0;
      local_60 = (void *)0x0;
      iStack_5c = 0;
      local_70 = (int *)0x0;
      piVar4 = unaff_EBP;
      FUN_006a0ae0(unaff_EBP,(int *)0xeeead734,(int)&stack0xffffff80,&iStack_58,uVar12);
      piVar6 = unaff_EBP;
      FUN_006a07d0(unaff_EBP,(int *)0xf8e99c4f,(int)&stack0xffffff88,&local_60,piVar4);
      FUN_006a07d0(unaff_EBP,(int *)0x22c47931,(int)&iStack_74,&iStack_5c,piVar6);
      if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
        FUN_00410370(unaff_EBP,0x5383435,&local_70);
      }
      iVar13 = 0;
      if (iStack_74 != 0) {
        puStack_4c = &_Src_01667bac;
        puStack_48 = &_Src_01667bac;
        puStack_44 = &DAT_01667bae;
        piVar6 = (int *)FUN_0067dcd0();
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), param_2,&puStack_4c);
        piVar6 = &iStack_74;
        if (-1 < iStack_74) {
          piVar6 = (int *)&stack0xffffff80;
        }
        iVar13 = *piVar6;
        if ((2 < (int)((int)puStack_44 - (int)puStack_4c & 0xfffffffeU)) &&
           (puStack_4c != (undefined *)0x0)) {
          FUN_00f47380((int)puStack_4c);
        }
      }
      iStack_68 = 0;
      if (0 < iVar13) {
        iStack_64 = 0;
        do {
          iVar11 = iStack_68;
          iVar1 = *(int *)((int)local_60 + iStack_68 * 4);
          iVar2 = *(int *)(iStack_5c + iStack_68 * 4);
          if ((iVar1 < 0) || (*(int *)((int)this + 0x50) <= iVar1)) {
            puStack_3c = &_Src_01667bac;
            puStack_38 = &_Src_01667bac;
            puStack_34 = &DAT_01667bae;
            piVar6 = (int *)FUN_0067dcd0();
            (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), param_2,&puStack_3c);
            puVar9 = puStack_3c;
            puVar10 = puStack_34;
LAB_005c83f9: ;
            if ((2 < (int)((int)puVar10 - (int)puVar9 & 0xfffffffeU)) &&
               (puVar9 != (undefined *)0x0)) {
              FUN_00f47380((int)puVar9);
            }
          }
          else {
            if ((iVar2 < 0) || (*(int *)((int)this + 0x54) <= iVar2)) {
              puStack_4c = &_Src_01667bac;
              puStack_48 = &_Src_01667bac;
              puStack_44 = &DAT_01667bae;
              piVar6 = (int *)FUN_0067dcd0();
              (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), param_2,&puStack_4c);
              puVar9 = puStack_4c;
              puVar10 = puStack_44;
              goto LAB_005c83f9;
            }
            iVar1 = (*(int *)((int)this + 0x50) * iVar2 + iVar1) * 4;
            piVar6 = *(int **)(iVar1 + *(int *)((int)pvStack_6c + 0x70));
            if (piVar6 == (int *)0x0) {
LAB_005c82d8: ;
              puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"Editor",0);
              if (puVar7 == (undefined4 *)0x0) {
                piVar4 = (int *)0x0;
              }
              else {
                piVar4 = (int *)FUN_005c66a0(puVar7);
              }
              piStack_50 = piVar4;
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 4))((void *)(piVar4));
                bVar3 = FUN_005c6810(piVar4,(undefined4 *)(iStack_64 + iStack_58),(int)local_70,
                                     unaff_retaddr);
                if (bVar3) {
                  FUN_005766e0((void *)(*(int *)((int)pvStack_6c + 0x70) + iVar1),(int *)&piStack_50
                              );
                }
                else {
                  puStack_1c = &_Src_01667bac;
                  puStack_18 = &_Src_01667bac;
                  puStack_14 = &DAT_01667bae;
                  piVar8 = (int *)FUN_0067dcd0();
                  (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), piStack_8,&puStack_1c);
                  FUN_00933960((int *)&puStack_1c);
                }
                (**(code **)(*piVar4 + 8))((void *)(piVar4));
              }
              iVar11 = iStack_68;
              param_2 = puStack_4;
              if (piVar6 != (int *)0x0) {
                (**(code **)(*piVar6 + 8))((void *)(piVar6));
                iVar11 = iStack_68;
                param_2 = puStack_4;
              }
            }
            else {
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
              if (piVar6[0x12] < (int)local_70) goto LAB_005c82d8;
              if ((int *)piVar6[0x12] == local_70) {
                puStack_2c = &_Src_01667bac;
                puStack_28 = &_Src_01667bac;
                puStack_24 = &DAT_01667bae;
                piVar4 = (int *)FUN_0067dcd0();
                (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), piStack_8,&puStack_2c);
                FUN_00933960((int *)&puStack_2c);
              }
              (**(code **)(*piVar6 + 8))((void *)(piVar6));
              param_2 = puStack_4;
            }
          }
          iStack_64 = iStack_64 + 0xc;
          iStack_68 = iVar11 + 1;
          this = pvStack_6c;
        } while (iStack_68 < iVar13);
      }
    }
    if (unaff_EBP != (int *)0x0) {
      (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_74
#undef local_70
#undef pvStack_6c
#undef iStack_68
#undef iStack_64
#undef local_60
#undef iStack_5c
#undef iStack_58
#undef iStack_54
#undef piStack_50
#undef puStack_4c
#undef puStack_48
#undef puStack_44
#undef puStack_3c
#undef puStack_38
#undef puStack_34
#undef puStack_2c
#undef puStack_28
#undef puStack_24
#undef puStack_1c
#undef puStack_18
#undef puStack_14
#undef piStack_8
#undef puStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_005c85d0 @ 0x005c85d0 (SporeApp(V2).c:223858) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_005c85d0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 unaff_EBX;
  int iVar6;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  undefined4 uVar7;
  undefined1 *puVar8;
#define ppiStack_24 GHIDRA_FVAR(int **, 0x24)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
#define auStack_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  local_14 = (int *)0x0;
  ppiStack_24 = (int **)0x5c85e3;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_14;
  if (local_14 != (int *)0x0) {
    local_14 = (int *)0x0;
    ppiStack_24 = (int **)0x5c85f8;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_24 = &local_14;
  piVar1 = (int *)param_1[2];
  uVar4 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *param_1);
  if (unaff_EDI != (int *)0x0) {
    puVar8 = auStack_8;
    uVar7 = 0x21953e9;
    cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI));
    if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(piStack_10);
      *(undefined4 *)((int)this + 0x14) = *puVar5;
    }
    if (piVar1 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x21953ea,&piStack_10);
      if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 0xd)) {
        puVar5 = FUN_0041ea70(piStack_10);
        *(undefined4 *)((int)this + 0x18) = *puVar5;
      }
      if (piVar1 != (int *)0x0) {
        cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0xb0a1610a,&piStack_10);
        if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 0xd)) {
          puVar5 = FUN_0041ea70(piStack_10);
          *(undefined4 *)((int)this + 0x28) = *puVar5;
        }
        if (piVar1 != (int *)0x0) {
          cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0xb0a16109,&piStack_10);
          if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 0xd)) {
            puVar5 = FUN_0041ea70(piStack_10);
            *(undefined4 *)((int)this + 0x24) = *puVar5;
          }
          if (piVar1 != (int *)0x0) {
            cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0xb0a1610d,&piStack_10);
            if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 0xd)) {
              puVar5 = FUN_0041ea70(piStack_10);
              *(undefined4 *)((int)this + 0x20) = *puVar5;
            }
            if (((piVar1 != (int *)0x0) &&
                (cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0xb0a1610c,&piStack_10), cVar2 != '\0')) &&
               (*(short *)((int)piStack_10 + 0x12) == 0xd)) {
              puVar5 = FUN_0041ea70(piStack_10);
              *(undefined4 *)((int)this + 0x1c) = *puVar5;
            }
          }
        }
      }
    }
    *(undefined1 *)((int)this + 0x48) = 0;
    if (((piVar1 != (int *)0x0) &&
        (cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x5adc53b,&piStack_10), cVar2 != '\0')) &&
       (*(short *)((int)piStack_10 + 0x12) == 1)) {
      puVar5 = FUN_0041e920(piStack_10);
      *(undefined1 *)((int)this + 0x48) = *(undefined1 *)puVar5;
    }
    uVar4 = FUN_006a1160(piVar1,0x5adc149,&ppiStack_24,uVar7,puVar8);
    if ((char)uVar4 != '\0') {
      *(int ***)((int)this + 0x38) = ppiStack_24;
      *(int **)((int)this + 0x30) = unaff_EDI;
      *(undefined4 *)((int)this + 0x3c) = unaff_ESI;
      *(undefined4 *)((int)this + 0x34) = unaff_EBX;
    }
    if (piVar1 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x5b9a649,&piStack_10);
      if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 0xd)) {
        puVar5 = FUN_0041ea70(piStack_10);
        *(undefined4 *)((int)this + 0x4c) = *puVar5;
      }
      if (((piVar1 != (int *)0x0) &&
          (cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x5adc172,&piStack_10), cVar2 != '\0')) &&
         (*(short *)((int)piStack_10 + 0x12) == 0xd)) {
        puVar5 = FUN_0041ea70(piStack_10);
        *(undefined4 *)((int)this + 0x40) = *puVar5;
      }
    }
    *(undefined4 *)((int)this + 0x44) = 0x3f800000;
    if (piVar1 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x5adc18d,&piStack_10);
      if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 0xd)) {
        puVar5 = FUN_0041ea70(piStack_10);
        *(undefined4 *)((int)this + 0x44) = *puVar5;
      }
      if (piVar1 != (int *)0x0) {
        cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x5b5566e,&piStack_10);
        if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 1)) {
          puVar5 = FUN_0041e920(piStack_10);
          *(undefined1 *)((int)this + 0x49) = *(undefined1 *)puVar5;
        }
        if (piVar1 != (int *)0x0) {
          cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x5b55d89,&piStack_10);
          if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 1)) {
            puVar5 = FUN_0041e920(piStack_10);
            *(undefined1 *)((int)this + 0x4a) = *(undefined1 *)puVar5;
          }
          if (piVar1 != (int *)0x0) {
            cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x30a95517,&piStack_10);
            if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 9)) {
              puVar5 = FUN_0041e990(piStack_10);
              *(undefined4 *)((int)this + 0x50) = *puVar5;
            }
            if (((piVar1 != (int *)0x0) &&
                (cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x33a8ec2,&piStack_10), cVar2 != '\0')) &&
               (*(short *)((int)piStack_10 + 0x12) == 9)) {
              puVar5 = FUN_0041e990(piStack_10);
              *(undefined4 *)((int)this + 0x54) = *puVar5;
            }
          }
        }
      }
    }
    FUN_006a1250(piVar1,0xc84067f7,(int)this + 100,uVar7,puVar8);
    if (piVar1 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x9591f67,&piStack_10);
      if ((cVar2 != '\0') && (*(short *)((int)piStack_10 + 0x12) == 10)) {
        puVar5 = FUN_0041ea00(piStack_10);
        *(undefined4 *)((int)this + 0x58) = *puVar5;
      }
      if (((piVar1 != (int *)0x0) &&
          (cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x1b8716d6,&piStack_10), cVar2 != '\0')) &&
         (*(short *)((int)piStack_10 + 0x12) == 9)) {
        puVar5 = FUN_0041e990(piStack_10);
        *(undefined4 *)((int)this + 0x5c) = *puVar5;
      }
    }
    if (puStack_c == (undefined4 *)0x0) {
      puStack_c = (undefined4 *)FUN_006a12a0(piVar1,0x35b12c24,(int)this + 0xc,uVar7,puVar8);
    }
    else {
      *(undefined4 **)((int)this + 0xc) = puStack_c;
    }
    if (piVar1 != (int *)0x0) {
      puStack_c = (undefined4 *)(**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x52c798e,&piStack_10);
      if (((char)puStack_c != '\0') && (*(short *)((int)piStack_10 + 0x12) == 1)) {
        puStack_c = FUN_0041e920(piStack_10);
        *(undefined1 *)((int)this + 0x2c) = *(undefined1 *)puStack_c;
      }
      if (((piVar1 != (int *)0x0) &&
          (puStack_c = (undefined4 *)(**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x56e8657,&piStack_10),
          (char)puStack_c != '\0')) && (*(short *)((int)piStack_10 + 0x12) == 1)) {
        puVar5 = FUN_0041e920(piStack_10);
        puStack_c = (undefined4 *)CONCAT31((int3)((uint)puVar5 >> 8),*(undefined1 *)puVar5);
        *(undefined1 *)((int)this + 0x2d) = *(undefined1 *)puVar5;
      }
    }
    iVar6 = 0;
    if (0 < *(int *)((int)this + 0x54) * *(int *)((int)this + 0x50)) {
      do {
        piVar3 = *(int **)((int)this + 0x74);
        piStack_10 = (int *)0x0;
        if (piVar3 < *(int **)((int)this + 0x78)) {
          *(int **)((int)this + 0x74) = piVar3 + 1;
          if (piVar3 != (int *)0x0) {
            *piVar3 = 0;
          }
        }
        else {
          FUN_005c8480((void *)((int)this + 0x70),piVar3,(int *)&piStack_10);
          if (piStack_10 != (int *)0x0) {
            (**(code **)(*piStack_10 + 8))((void *)(piStack_10));
          }
        }
        puStack_c = (undefined4 *)(*(int *)((int)this + 0x54) * *(int *)((int)this + 0x50));
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)puStack_c);
    }
    if (piVar1 != (int *)0x0) {
      puStack_c = (undefined4 *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    return CONCAT31((int3)((uint)puStack_c >> 8),1);
  }
  return uVar4 & 0xffffff00;
}
#undef ppiStack_24
#undef local_14
#undef piStack_10
#undef puStack_c
#undef auStack_8

// FUN_005c8ad0 @ 0x005c8ad0 (SporeApp(V2).c:224059) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_005c8ad0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *unaff_EBX;
  undefined4 *unaff_EDI;
  int unaff_retaddr;
  undefined4 in_stack_00000014;
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_14 GHIDRA_FVAR(undefined **, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar2 = FUN_005c85d0(this,param_1);
  if ((char)uVar2 == '\0') {
    return uVar2 & 0xffffff00;
  }
  *(undefined4 *)((int)this + 0x10) = in_stack_00000014;
  piVar3 = (int *)FUN_008de1a0();
  local_28 = 0;
  local_24 = 0;
  local_20 = (undefined **)0x0;
  local_c = param_1[2] & 0xff00ff | 0x40006d00;
  local_14 = &PTR_FUN_013eb898;
  local_10 = 0xffffffff;
  local_8 = &DAT_00b1b104;
  local_4 = -1;
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3), &local_28,&local_14,0);
  puVar1 = unaff_EBX;
  if ((*(char *)((int)this + 0x2c) != '\0') || (unaff_retaddr == 0)) {
    unaff_retaddr = local_4;
  }
  for (; puVar1 != unaff_EDI; puVar1 = puVar1 + 3) {
    unaff_retaddr = FUN_005c7ff0(this,param_1,puVar1);
  }
  local_20 = &PTR_FUN_013eb394;
  if ((unaff_EBX != (undefined4 *)0x0) && (unaff_EBX[-1] != 0)) {
    unaff_retaddr = FUN_00f47380((int)unaff_EBX);
  }
  return CONCAT31((int3)((uint)unaff_retaddr >> 8),1);
}
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
