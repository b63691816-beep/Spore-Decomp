/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007d76d0 @ 0x007d76d0 (SporeApp(V2).c:590937) [ci_lift, code_label, frame, global_type_by_use, regvars, stackref, vcall_this]
#undef DAT_01675ef8
#define DAT_01675ef8 (*(code * *)GIMG(0x1675ef8))
undefined4 FUN_007d76d0_ghidra(void *this, undefined4 param_1, int *param_2, int param_3, int *param_4, int *param_5)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_01215f96();
  undefined4 stack0xffffff54;
  undefined4 stack0xffffffa8;
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  undefined2 *this_00;
  ushort *puVar5;
  undefined4 uVar6;
  byte *pbVar7;
  undefined4 in_stack_ffffff54;
  undefined4 in_stack_ffffff58;
  undefined4 in_stack_ffffff5c;
  undefined4 in_stack_ffffff60;
  undefined4 in_stack_ffffff64;
#define local_54 GHIDRA_FARR(undefined2 *, [14], 0x54)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define uStack_10 GHIDRA_FVAR(undefined1, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215f96;
  local_c = ExceptionList;
  pbVar7 = (byte *)((int)param_4 * 0x68 + *(int *)(*(int *)((int)this + 0xc) + 0x58));
  uVar1 = (uint)*pbVar7;
  if (uVar1 == 0) {
    if ((int)param_5 < (int)*(uint *)(pbVar7 + 4)) {
      return *(uint *)(pbVar7 + 4) & 0xffffff00;
    }
    ExceptionList = &local_c;
    param_4 = (int *)DoAllocateBuckets_e68c90(0x28,&DAT_013ebc58,0);
    local_4 = 0;
    if (param_4 == (int *)0x0) {
      param_4 = (int *)0x0;
    }
    else {
      param_4 = FUN_007d6380(param_4,(int)(pbVar7 + 0x4c));
    }
    if (param_4 != (int *)0x0) {
      param_4[1] = param_4[1] + 1;
    }
    local_4 = 1;
    piVar2 = (int *)FUN_004e0e80((void *)(*(int *)((int)this + 0xa4) + 0xc),(int *)&param_4);
    local_4 = 0xffffffff;
    if (param_4 != (int *)0x0) {
      piVar2 = (int *)(param_4[1] + -1);
      param_4[1] = (int)piVar2;
      if (piVar2 == (int *)0x0) {
        param_4[1] = 1;
        piVar2 = (int *)(**(code **)*param_4)((void *)(param_4));
      }
    }
  }
  else if (uVar1 == 1) {
    ExceptionList = &local_c;
    if (*(int *)((int)this + 0xa8) == 0) {
      ExceptionList = &local_c;
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,&DAT_013ebc58,0);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = FUN_007d5d50(puVar3);
      }
      FUN_00572680((int *)((int)this + 0xa8),puVar3);
    }
    param_4 = (int *)DoAllocateBuckets_e68c90(0x38,&DAT_013ebc58,0);
    local_4 = 2;
    if (param_4 == (int *)0x0) {
      param_4 = (int *)0x0;
    }
    else {
      param_4 = FUN_007d6440(param_4,(int)(pbVar7 + 0x4c),(undefined4 *)(pbVar7 + 0x40),
                             *(int *)((int)this + 0xa8));
    }
    piVar2 = param_4;
    local_4 = 0xffffffff;
    param_5 = param_4;
    if (param_4 != (int *)0x0) {
      (**(code **)*param_4)((void *)(param_4));
    }
    local_4 = 3;
    local_54[0] = (undefined2 *)DoAllocateBuckets_e68c90(0xd8,&DAT_013ebc58,0);
    GHIDRA_PART(uchar, local_4, 0) = 4;
    if (local_54[0] == (undefined2 *)0x0) {
      this_00 = (undefined2 *)0x0;
    }
    else {
      this_00 = FUN_007d55e0(local_54[0]);
    }
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
    if (param_3 != 0) {
      FUN_007d6b00(this_00,param_3);
    }
    cEffectParams_UnknownStore(this_00,5,piVar2);
    (**(code **)(*param_2 + 0x70))((void *)(param_2));
    (*DAT_01675ef8)();
    FUN_00538000(&stack0xffffff54,(undefined2 *)(pbVar7 + 8));
    puVar5 = FUN_007d5240(&stack0xffffffa8,this_00,in_stack_ffffff54,in_stack_ffffff58,
                          in_stack_ffffff5c,in_stack_ffffff60,in_stack_ffffff64);
    uStack_10 = 5;
    FUN_007d7000((void *)((int)this + 0xac),puVar5);
    uStack_10 = 3;
    if (piStack_1c != (int *)0x0) {
      (**(code **)(*piStack_1c + 0x38))((void *)(piStack_1c));
    }
    (**(code **)**(undefined4 **)(*(int *)((int)this + 0xb0) + -4))((void *)(*(int *)(*(int *)((int)this + 0xb0) + -4)));
    piVar2 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0xb0) + -4) + 0x28))((void *)(*(int *)(*(int *)((int)this + 0xb0) + -4)));
    local_4 = 0xffffffff;
    if (param_4 != (int *)0x0) {
      uVar6 = (**(code **)(*param_4 + 4))((void *)(param_4));
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  }
  else {
    piVar2 = (int *)(uVar1 - 2);
    if (piVar2 == (int *)0x0) {
      ExceptionList = &local_c;
      if (*(int *)((int)this + 0xa8) == 0) {
        ExceptionList = &local_c;
        puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,&DAT_013ebc58,0);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = FUN_007d5d50(puVar3);
        }
        piVar2 = FUN_00572680((undefined4 *)((int)this + 0xa8),puVar3);
      }
      pbVar4 = *(byte **)(pbVar7 + 0x54);
      if (pbVar4 != pbVar7 + 0x50) {
        do {
          FUN_007d7640(*(void **)((int)this + 0xa8),(int *)local_54,*(int *)(pbVar4 + 0x10),
                       (undefined2 *)(pbVar7 + 8),2);
          pbVar4 = (byte *)eastl_RBTreeIncrement((int *)pbVar4);
        } while (pbVar4 != pbVar7 + 0x50);
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)pbVar4 >> 8),1);
      }
    }
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}
#undef local_54
#undef piStack_1c
#undef uStack_10
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_01675ef8
#define DAT_01675ef8 (*(undefined * *)GIMG(0x1675ef8))

// FUN_00aebe90 @ 0x00aebe90 (SporeApp(V2).c:1106996) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0169d3c8
#undef DAT_016e0d08
#define DAT_0169d3c8 (*(int *)GIMG(0x169d3c8))
#define DAT_016e0d08 (*(undefined * *)GIMG(0x16e0d08))
void FUN_00aebe90_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x1c8);
  undefined4 stack0xfffffe28;
  undefined4 stack0xfffffe74;
  undefined4 stack0xfffffe78;
  undefined4 stack0xfffffe80;
  short sVar1;
  size_t _Size;
  bool bVar2;
  int *piVar3;
  bool bVar4;
  char cVar5;
  undefined *puVar6;
  void *pvVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  float *pfVar14;
  float fVar15;
  uint *puVar16;
  void *this_00;
  float fVar17;
  undefined4 uVar18;
  short *psVar19;
  short *psVar20;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  undefined2 *puVar24;
  undefined2 *puVar25;
  int *unaff_ESI;
  undefined4 uVar26;
  int iVar27;
  float *pfVar28;
  undefined4 uVar29;
  float fVar30;
  int iVar31;
#define piStack_1c4 GHIDRA_FVAR(int *, 0x1c4)
#define uStack_1c0 GHIDRA_FVAR(uint, 0x1c0)
#define uStack_1bc GHIDRA_FVAR(undefined4, 0x1bc)
#define puStack_1b8 GHIDRA_FVAR(undefined4 *, 0x1b8)
#define uStack_1b4 GHIDRA_FVAR(undefined4, 0x1b4)
#define piStack_1b0 GHIDRA_FVAR(int *, 0x1b0)
#define piStack_1ac GHIDRA_FVAR(int *, 0x1ac)
#define puStack_1a8 GHIDRA_FVAR(undefined1 *, 0x1a8)
#define piStack_1a4 GHIDRA_FVAR(int *, 0x1a4)
#define apiStack_1a0 GHIDRA_FARR(int *, [3], 0x1a0)
#define iStack_194 GHIDRA_FVAR(int, 0x194)
#define puStack_190 GHIDRA_FVAR(undefined2 *, 0x190)
#define uStack_174 GHIDRA_FVAR(undefined4, 0x174)
#define piStack_170 GHIDRA_FVAR(int *, 0x170)
#define piStack_16c GHIDRA_FVAR(int *, 0x16c)
#define local_168 GHIDRA_FVAR(undefined4, 0x168)
#define apiStack_164 GHIDRA_FARR(int *, [5], 0x164)
#define local_150 GHIDRA_FVAR(int, 0x150)
#define piStack_148 GHIDRA_FVAR(int *, 0x148)
#define puStack_144 GHIDRA_FVAR(undefined2 *, 0x144)
#define piStack_140 GHIDRA_FVAR(int *, 0x140)
#define piStack_13c GHIDRA_FVAR(int *, 0x13c)
#define puStack_138 GHIDRA_FVAR(undefined2 *, 0x138)
#define piStack_134 GHIDRA_FVAR(int *, 0x134)
#define piStack_130 GHIDRA_FVAR(int *, 0x130)
#define local_12c GHIDRA_FARR(undefined1, [4], 0x12c)
#define iStack_128 GHIDRA_FVAR(int, 0x128)
#define iStack_124 GHIDRA_FVAR(int, 0x124)
#define iStack_11c GHIDRA_FVAR(int, 0x11c)
#define pvStack_114 GHIDRA_FVAR(void *, 0x114)
#define uStack_110 GHIDRA_FVAR(undefined4, 0x110)
#define iStack_10c GHIDRA_FVAR(int, 0x10c)
#define uStack_108 GHIDRA_FVAR(undefined4, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define uStack_100 GHIDRA_FVAR(undefined4, 0x100)
#define local_fc GHIDRA_FVAR(undefined4, 0xfc)
#define local_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define auStack_f4 GHIDRA_FARR(undefined1, [12], 0xf4)
#define iStack_e8 GHIDRA_FVAR(int, 0xe8)
#define iStack_e4 GHIDRA_FVAR(int, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define local_dc GHIDRA_FVAR(undefined4, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define ppuStack_c0 GHIDRA_FVAR(undefined **, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FARR(int, [2], 0xb8)
#define pvStack_b0 GHIDRA_FVAR(void *, 0xb0)
#define aiStack_a8 GHIDRA_FARR(int, [2], 0xa8)
#define iStack_a0 GHIDRA_FVAR(int, 0xa0)
#define local_94 GHIDRA_FVAR(undefined **, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define ppuStack_88 GHIDRA_FVAR(undefined **, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define uStack_5c GHIDRA_FVAR(uint, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
  
  FUN_00ae9590((int)param_1);
  local_168 = FUN_00b3d490();
  apiStack_164[1] = (int *)FUN_00dd1ca0();
  puVar6 = (undefined *)FUN_00b5b800();
  uStack_174 = CONCAT13(puVar6 == &DAT_01654c04,
                        CONCAT12(puVar6 == &DAT_01654c05,(undefined2)uStack_174));
  puStack_190 = (undefined2 *)0xaebedb;
  FUN_00b7c810('\x01');
  local_fc = 0;
  local_f8 = 0;
  FUN_006b5060(&local_94);
  uVar21 = param_1[0xd];
  local_e0 = 0;
  local_dc = 0;
  local_d8 = 0;
  pvVar7 = (void *)FUN_00b3d2a0();
  local_150 = FUN_00ba6dc0(pvVar7,uVar21);
  if (GHIDRA_PART(uchar, uStack_174, 2) == '\0') {
    apiStack_164[2] = (int *)0x0;
    piVar10 = (int *)FUN_00aed4d0();
    local_150 = param_1[8];
    iVar12 = FUN_00b3d300();
    FUN_00b20750(iVar12);
    puVar25 = (undefined2 *)param_1[10];
    if (puVar25 == (undefined2 *)0x0) {
      puVar25 = (undefined2 *)FUN_00bd9bf0(param_1[8]);
    }
    iStack_194 = (int)local_12c;
    apiStack_1a0[2] = (int *)0xaebfd4;
    puStack_190 = puVar25;
    puVar11 = (undefined4 *)(**(code **)(*piVar10 + 0x20))((void *)(piVar10));
  }
  else {
    uVar21 = param_1[6];
    pvVar7 = (void *)FUN_00b3d2a0();
    puVar8 = (undefined1 *)FUN_00ba9370(pvVar7,uVar21);
    apiStack_164[2] = (int *)puVar8;
    if ((puVar8 != (undefined1 *)0x0) && (puVar9 = (undefined1 *)FUN_01021300(), puVar8 != puVar9))
    {
      FUN_01021300();
      pfnAPC_010829f0();
    }
    piVar10 = (int *)FUN_00aed4d0();
    iVar12 = *piVar10;
    puStack_190 = (undefined2 *)0xaebf75;
    puStack_190 = (undefined2 *)FUN_01021300();
    iStack_194 = (int)apiStack_164[2];
    apiStack_1a0[2] = local_b8;
    apiStack_1a0[1] = (int *)0xaebf89;
    puVar11 = (undefined4 *)(**(code **)(iVar12 + 0x24))();
  }
  uStack_108 = *puVar11;
  uStack_104 = puVar11[1];
  uStack_100 = puVar11[2];
  local_fc = puVar11[3];
  local_f8 = puVar11[4];
  apiStack_1a0[1] = (int *)0xaec00a;
  piVar10 = (int *)FUN_00aed4d0();
  apiStack_1a0[1] = piStack_170;
  apiStack_1a0[0] = param_1 + 0x23;
  piStack_1a4 = param_1 + 0x19;
  puStack_1a8 = auStack_f4;
  piStack_1ac = aiStack_a8;
  piStack_1b0 = &iStack_10c;
  uStack_1b4 = &uStack_110;
  puStack_1b8 = &uStack_108;
  uStack_1bc = param_1[0xf];
  uStack_1c0 = param_1[0xe];
  piStack_1c4 = local_b8;
  apiStack_164[0] = apiStack_1a0[0];
  (**(code **)(*piVar10 + 8))((void *)(piVar10));
  piVar10 = *(int **)((int)this + 0x20);
  piStack_1ac = piVar10;
  if (param_1 != piVar10) {
    (**(code **)*param_1)((void *)(param_1));
    *(int **)((int)this + 0x20) = param_1;
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 4))((void *)(piVar10));
    }
  }
  if (iStack_e4 != -1) {
    if (param_1[3] == 0) {
      FUN_00aeb7b0(this,&iStack_e4,(float *)param_1[6],param_1[0xd],(int *)param_1[0x10]);
    }
    else if (param_1[3] == 1) {
      piVar10 = (int *)param_1[9];
      piVar23 = (int *)param_1[8];
      iVar12 = FUN_00b3d300();
      FUN_00b20750(iVar12);
      piVar13 = (int *)param_1[10];
      if (piVar13 == (int *)0x0) {
        piVar13 = (int *)FUN_00bd9bf0(param_1[8]);
      }
      FUN_00aeb890(this,&iStack_e4,piVar13,piVar23,piVar10);
      piVar10 = piStack_1ac;
    }
  }
  if ((piVar10 == (int *)0x0) || (bVar4 = FUN_00ae9d40(piVar10,(int)param_1), bVar4)) {
    puVar6 = FUN_00dd1ca0();
    FUN_00dd2e80((int)puVar6);
    cVar5 = GHIDRA_PART(uchar, uStack_1b4, 2);
    pvVar7 = (void *)0x0;
    if (GHIDRA_PART(uchar, uStack_1b4, 2) != '\0') {
      uVar21 = param_1[6];
      pvVar7 = (void *)FUN_00b3d2a0();
      pvVar7 = (void *)FUN_00ba9370(pvVar7,uVar21);
    }
    if (piVar10 == (int *)0x0) {
      iVar12 = FUN_00b3d380();
      FUN_00b32220(iVar12);
    }
    uStack_90 = 0x3ac86ad;
    LOCK();
    uStack_bc = 0;
    UNLOCK();
    local_b8[0] = param_1[3];
    ppuStack_c0 = &PTR_FUN_013eb844;
    ppuStack_88 = (undefined **)0x0;
    pvStack_b0 = pvVar7;
    if (local_b8[0] != 0) {
      iVar12 = FUN_00b3d300();
      FUN_00b20750(iVar12);
      pvStack_b0 = (void *)param_1[10];
      if ((void *)param_1[10] == (void *)0x0) {
        pvStack_b0 = (void *)FUN_00bd9bf0(param_1[8]);
      }
    }
    if (cVar5 == '\0') {
      aiStack_a8[0] = param_1[8];
      iStack_a0 = param_1[9];
    }
    else {
      aiStack_a8[0] = 0;
      iStack_a0 = 0;
    }
    piVar10 = (int *)SP_MessageServer();
    (**(code **)(*piVar10 + 0x14))((void *)(piVar10));
    FUN_00401090();
    if ((cVar5 == '\0') || (param_1[3] != 0)) {
      if (GHIDRA_PART(uchar, uStack_1b4, 3) != '\0') {
        pvVar7 = (void *)FUN_00401090();
        piStack_1b0 = (int *)FUN_004df420(pvVar7);
        if (piStack_1b0 != (int *)0x0) {
          piStack_1ac = (int *)piStack_1b0[0x147];
          iVar12 = FUN_00b3d300();
          FUN_00b20750(iVar12);
          if (param_1[10] == 0) {
            FUN_00bd9bf0(param_1[8]);
          }
          fVar17 = (float)FUN_00b6f0c0();
          iVar12 = FUN_00b3d300();
          FUN_00b20750(iVar12);
          iVar12 = param_1[10];
          if (iVar12 == 0) {
            iVar12 = FUN_00bd9bf0(param_1[8]);
          }
          piVar23 = piStack_1b0 + 0x141;
          apiStack_1a0[2] = piVar23;
          FUN_00dd2cf0((int)apiStack_1a0[0]);
          puVar8 = puStack_1a8;
          piVar13 = (int *)0x0;
          piVar10 = piStack_1ac;
          uVar29 = FUN_00ae7ce0(0,iVar12,0);
          FUN_00ae8d00(puVar8,piVar23,uVar29,fVar17,ghidra_p2f((void *)(piVar10)),piVar13);
          iVar12 = FUN_00b3d300();
          FUN_00b20750(iVar12);
          iVar12 = param_1[10];
          if (iVar12 == 0) {
            iVar12 = FUN_00bd9bf0(param_1[8]);
          }
          iVar27 = FUN_00b3d300();
          FUN_00b20750(iVar27);
          if (param_1[10] == 0) {
            FUN_00bd9bf0(param_1[8]);
          }
          pfVar14 = (float *)FUN_00b6f0c0();
          FUN_00dd1e30(0,iVar12);
          fVar17 = *pfVar14;
          iVar27 = 0;
          fVar15 = pfVar14[1];
          fVar30 = pfVar14[2];
          iVar12 = FUN_00b3d300();
          FUN_00b20750(iVar12);
          iVar12 = param_1[10];
          if (iVar12 == 0) {
            iVar12 = FUN_00bd9bf0(param_1[8]);
          }
          puVar11 = (undefined4 *)FUN_00dd1f70((undefined4 *)&stack0xfffffe74,0,iVar12);
          FUN_00ae8820(puStack_1a8,puVar11,fVar17,fVar15,fVar30,iVar27);
          piVar10 = FUN_00dd22f0();
          if (piVar10 != (int *)0x0) {
            fVar17 = (float)piStack_1b0[0x147];
            if (param_1[9] != 0) {
              FUN_00bd9bf0(param_1[9]);
            }
            fVar15 = (float)FUN_00b6f0c0();
            iVar12 = 0;
            if (param_1[9] != 0) {
              iVar12 = FUN_00bd9bf0(param_1[9]);
            }
            FUN_00dd22f0();
            puVar8 = puStack_1a8;
            piVar10 = (int *)&DAT_00000001;
            uVar29 = FUN_00ae7ce0(0,iVar12,0);
            FUN_00ae8d00(puVar8,apiStack_1a0[2],uVar29,fVar15,fVar17,piVar10);
          }
        }
      }
    }
    else {
      if (pvVar7 == (void *)0x0) {
        pvVar7 = (void *)FUN_01021300();
      }
      iVar12 = FUN_00c30c80((int)pvVar7);
      if (iVar12 != 0) {
        fVar17 = *(float *)(iVar12 + 0x51c);
        FUN_00dd2cf0((int)apiStack_1a0[0]);
        piVar10 = (int *)0x0;
        pfVar14 = FUN_00c32cd0(pvVar7,(float *)&stack0xfffffe74);
        puVar8 = puStack_1a8;
        fVar15 = (float)FUN_00ae7ce0((int)pvVar7,0,param_1[0xd]);
        FUN_00ae8d00(puVar8,iVar12 + 0x504,fVar15,ghidra_p2f((void *)(pfVar14)),fVar17,piVar10);
        uVar29 = 0xaec275;
        FUN_00dd1e30((int)pvVar7,0);
        iVar12 = 0;
        FUN_00c32cd0(pvVar7,(float *)&stack0xfffffe28);
        puVar11 = (undefined4 *)FUN_00dd1f70((undefined4 *)&stack0xfffffe74,(int)pvVar7,0);
        FUN_00ae8820(puVar8,puVar11,fVar15,pfVar14,uVar29,iVar12);
      }
      iVar12 = FUN_01021300();
      puVar16 = (uint *)FUN_00c30f90(iVar12);
      pvVar7 = (void *)FUN_00401090();
      pvVar7 = FUN_004df550(pvVar7,puVar16);
      if ((pvVar7 != (void *)0x0) && (piVar10 = FUN_00dd22f0(), piVar10 != (int *)0x0)) {
        fVar17 = *(float *)((int)pvVar7 + 0x51c);
        FUN_00dd1ca0();
        FUN_00dd22f0();
        piVar10 = (int *)&DAT_00000001;
        pfVar14 = (float *)&stack0xfffffe74;
        this_00 = (void *)FUN_01021300();
        pfVar14 = FUN_00c32cd0(this_00,pfVar14);
        iVar12 = FUN_01021370();
        fVar15 = (float)XML_GetIdAttributeIndex_08d0e0(iVar12);
        iVar27 = 0;
        iVar12 = FUN_01021300();
        puVar8 = puStack_1a8;
        fVar15 = (float)FUN_00ae7ce0(iVar12,iVar27,(uint)fVar15);
        FUN_00ae8d00(puVar8,(int)pvVar7 + 0x504,fVar15,ghidra_p2f((void *)(pfVar14)),fVar17,piVar10);
        iVar27 = 0;
        iVar12 = FUN_01021300();
        uVar29 = 0xaec338;
        FUN_00dd1e30(iVar12,iVar27);
        iVar31 = 1;
        pfVar28 = (float *)&stack0xfffffe28;
        pvVar7 = (void *)FUN_01021300();
        FUN_00c32cd0(pvVar7,pfVar28);
        iVar27 = 0;
        iVar12 = FUN_01021300();
        puVar11 = (undefined4 *)FUN_00dd1f70((undefined4 *)&stack0xfffffe74,iVar12,iVar27);
        FUN_00ae8820(puVar8,puVar11,fVar15,pfVar14,uVar29,iVar31);
        puVar8[0x91] = 1;
      }
    }
    FUN_00421cf0(&ppuStack_c0);
  }
  uVar26 = 0;
  uVar29 = 0;
  iStack_194 = 0;
  piStack_1b0 = (int *)0x0;
  if (GHIDRA_PART(uchar, uStack_1b4, 3) != '\0') {
    iVar12 = FUN_00b3d300();
    FUN_00b20750(iVar12);
    piVar10 = (int *)param_1[10];
    if (piVar10 == (int *)0x0) {
      piVar10 = (int *)FUN_00bd9bf0(param_1[8]);
    }
    piVar23 = (int *)0x0;
    if (param_1[9] != 0) {
      piVar23 = (int *)FUN_00bd9bf0(param_1[9]);
    }
    iStack_194 = param_1[8];
    if ((int *)param_1[8] == (int *)0x0) {
      iStack_194 = (int)piVar10;
    }
    FUN_00dd3a00(apiStack_1a0[0],(int *)iStack_194,(int *)param_1[9]);
    piVar13 = (int *)FUN_00b3d300();
    piVar13 = FUN_00b25fb0(piVar13);
    if (piVar13 == (int *)0x0) {
      piStack_1b0 = (int *)0x0;
    }
    else {
      piStack_1b0 = (int *)(**(code **)(*piVar13 + 0xc))((void *)(piVar13));
    }
    if (piVar10 == (int *)0x0) {
      uVar29 = 0;
    }
    else {
      uVar29 = (**(code **)(*piVar10 + 0xc))((void *)(piVar10));
    }
    if (piVar23 == (int *)0x0) {
      uVar26 = 0;
    }
    else {
      uVar26 = (**(code **)(*piVar23 + 0xc))((void *)(piVar23));
    }
  }
  puVar8 = puStack_1a8;
  sys_gui();
  piVar10 = (int *)FUN_00aed4d0();
  iVar12 = param_1[0xf];
  cVar5 = (**(code **)(*piVar10 + 0x14))((void *)(piVar10));
  if (cVar5 == '\0') {
    FUN_00ae7e10(puVar8,(int)puStack_144,(int)piStack_140,0,'\0');
  }
  else {
    FUN_00ae7e10(puVar8,0,0,0,'\0');
    puVar8[0x90] = 1;
  }
  FUN_00ae7e10(puVar8,0,0,1,'\0');
  if (GHIDRA_PART(uchar, uStack_1bc, 2) == '\0') {
    piStack_1b0 = (int *)0x0;
    piStack_1a4 = (int *)0x0;
    piVar10 = (int *)0x0;
    piVar23 = (int *)0x0;
  }
  else {
    piStack_1b0 = *(int **)(DAT_016e0d08 + 0x18);
    *(int *)(DAT_016e0d08 + 0x18) = param_1[0x10];
    piVar23 = *(int **)(DAT_016e0d08 + 0x1c);
    *(int **)(DAT_016e0d08 + 0x1c) = piStack_1a4;
    piVar10 = *(int **)(DAT_016e0d08 + 0x48);
    *(int *)(DAT_016e0d08 + 0x48) = param_1[0xe];
    piStack_1a4 = piVar23;
    iVar27 = FUN_00ffbe50();
    uVar18 = FUN_00a1ad60(iVar27);
    piVar23 = *(int **)(DAT_016e0d08 + 0x30);
    *(undefined4 *)(DAT_016e0d08 + 0x30) = uVar18;
  }
  pvVar7 = DAT_0169d3c8;
  pvStack_114 = DAT_0169d3c8;
  if (GHIDRA_PART(uchar, uStack_1bc, 3) == '\0') {
    uStack_1b4 = (void *)0x0;
    apiStack_1a0[0] = (int *)0x0;
  }
  else {
    apiStack_1a0[0] = (int *)FUN_00cfe780(DAT_0169d3c8,apiStack_1a0[1]);
    uStack_1b4 = (undefined4 *)FUN_00cfe790(pvVar7,param_1[9]);
  }
  apiStack_164[1] = (int *)FUN_00b6e270(puStack_1b8);
  apiStack_164[2] = (int *)FUN_00b6e290(uVar29);
  piStack_1ac = (int *)FUN_00b6e2b0(uVar26);
  psVar19 = (short *)SP_cString_c_str((int)&local_dc);
  uStack_110 = 0;
  iStack_10c = 0;
  uStack_108 = 0;
  FUN_00579a90(&uStack_110,psVar19);
  puVar25 = (undefined2 *)((iStack_124 - iStack_128) / 0x14);
  uStack_174 = 0;
  piStack_170 = (int *)0x0;
  piStack_16c = (int *)0x0;
  if (0 < (int)puVar25) {
    puStack_1b8 = (undefined4 *)0x0;
    apiStack_1a0[1] = (int *)puVar25;
    do {
      psVar20 = (short *)SP_cString_c_str(iStack_128 + (int)puStack_1b8);
      sVar1 = *psVar20;
      psVar19 = psVar20;
      while (sVar1 != 0) {
        psVar19 = psVar19 + 1;
        sVar1 = *psVar19;
      }
      unaff_ESI = (int *)(((int)psVar19 - (int)psVar20 >> 1) * 2 >> 1);
      if ((int)unaff_ESI + 1U < 2) {
        piVar13 = (int *)&_Src_01667bac;
        puVar25 = &DAT_01667bae;
      }
      else {
        uVar21 = ((int)unaff_ESI + 1U) * 2;
        piVar13 = (int *)DoAllocateBuckets_e68c90(uVar21,"Simulator",0);
        puVar25 = (undefined2 *)(uVar21 + (int)piVar13);
      }
      iStack_194 = (int)piVar13;
      memcpy(piVar13,psVar20,(int)unaff_ESI * 2);
      piVar3 = piStack_170;
      puStack_190 = (undefined2 *)((int)unaff_ESI * 2 + (int)piVar13);
      *puStack_190 = 0;
      if (piStack_170 < piStack_16c) {
        piVar22 = piStack_170 + 4;
        if (piStack_170 != (int *)0x0) {
          iVar27 = (int)puStack_190 - (int)piVar13 >> 1;
          *piStack_170 = 0;
          piStack_170[1] = 0;
          piStack_170[2] = 0;
          uVar21 = iVar27 + 1;
          if (uVar21 < 2) {
            *piStack_170 = (int)&_Src_01667bac;
            piStack_170[1] = (int)&_Src_01667bac;
            piStack_170[2] = (int)&DAT_01667bae;
            piStack_170 = piVar22;
          }
          else {
            uVar21 = uVar21 * 2;
            piStack_170 = piVar22;
            iVar31 = DoAllocateBuckets_e68c90(uVar21,"Simulator",0);
            *piVar3 = iVar31;
            piVar3[1] = iVar31;
            piVar3[2] = iVar31 + uVar21;
          }
          pvVar7 = (void *)*piVar3;
          unaff_ESI = (int *)(iVar27 * 2);
          memcpy(pvVar7,piVar13,(size_t)unaff_ESI);
          puVar24 = (undefined2 *)((int)pvVar7 + (int)unaff_ESI);
          piVar3[1] = (int)puVar24;
          *puVar24 = 0;
          piVar22 = piStack_170;
        }
      }
      else {
        FUN_00554c30(&uStack_174,piStack_170,&iStack_194);
        piVar13 = (int *)iStack_194;
        piVar22 = piStack_170;
      }
      piStack_170 = piVar22;
      if ((2 < (int)((int)puVar25 - (int)piVar13 & 0xfffffffeU)) && (piVar13 != (int *)0x0)) {
        FUN_00f47380((int)piVar13);
      }
      puStack_1b8 = puStack_1b8 + 5;
      apiStack_1a0[1] = (int *)((int)apiStack_1a0[1] + -1);
    } while (apiStack_1a0[1] != (int *)0x0);
  }
  pvVar7 = pvStack_114;
  if (GHIDRA_PART(uchar, uStack_1bc, 2) == '\0') {
    if (GHIDRA_PART(uchar, uStack_1bc, 3) != '\0') {
      FUN_00cfe780(pvStack_114,apiStack_1a0[0]);
      FUN_00cfe790(pvVar7,uStack_1b4);
    }
  }
  else {
    *(int **)(DAT_016e0d08 + 0x18) = piStack_1b0;
    *(int **)(DAT_016e0d08 + 0x1c) = piStack_1a4;
    *(int **)(DAT_016e0d08 + 0x48) = piVar10;
    *(int **)(DAT_016e0d08 + 0x30) = piVar23;
  }
  FUN_00b6e270(apiStack_164[1]);
  FUN_00b6e290(apiStack_164[2]);
  FUN_00b6e290(piStack_1ac);
  uStack_58 = 0;
  LOCK();
  uStack_84 = 0;
  UNLOCK();
  ppuStack_88 = &PTR_FUN_013eb844;
  uStack_50 = 0;
  piStack_80 = param_1;
  piVar13 = (int *)GetServer();
  (**(code **)(*piVar13 + 0x14))((void *)(piVar13));
  cVar5 = (char)((uint)iVar12 >> 0x10);
  uVar21 = (param_1[0x15] - param_1[0x14]) / 0xc;
  if (0 < (int)uVar21) {
    piStack_1c4 = (int *)0x0;
    uStack_1c0 = uVar21;
    do {
      puVar11 = (undefined4 *)(param_1[0x14] + (int)piStack_1c4);
      FUN_006b5060(&iStack_10c);
      piVar13 = (int *)FUN_00aed4d0();
      (**(code **)(*piVar13 + 0x1c))((void *)(piVar13), apiStack_164,*puVar11,puVar11[1],&piStack_148,0,&iStack_10c);
      local_168 = *(undefined4 *)(DAT_016e0d08 + 0x18);
      *(undefined4 *)(DAT_016e0d08 + 0x18) = puVar11[2];
      piStack_16c = *(int **)(DAT_016e0d08 + 0x48);
      *(undefined4 *)(DAT_016e0d08 + 0x48) = *puVar11;
      psVar20 = (short *)SP_cString_c_str((int)&iStack_10c);
      sVar1 = *psVar20;
      psVar19 = psVar20;
      while (sVar1 != 0) {
        psVar19 = psVar19 + 1;
        sVar1 = *psVar19;
      }
      puStack_1b8 = (undefined4 *)(((int)psVar19 - (int)psVar20 >> 1) * 2 >> 1);
      if ((int)puStack_1b8 + 1U < 2) {
        piVar13 = (int *)&_Src_01667bac;
        apiStack_1a0[2] = (int *)&DAT_01667bae;
      }
      else {
        uVar21 = ((int)puStack_1b8 + 1U) * 2;
        piVar13 = (int *)DoAllocateBuckets_e68c90(uVar21,"Simulator",0);
        apiStack_1a0[2] = (int *)(uVar21 + (int)piVar13);
      }
      _Size = (int)puStack_1b8 * 2;
      apiStack_1a0[0] = piVar13;
      memcpy(piVar13,psVar20,_Size);
      apiStack_1a0[1] = (int *)(_Size + (int)piVar13);
      *(undefined2 *)apiStack_1a0[1] = 0;
      if (piVar23 < piVar10) {
        piVar3 = piVar23 + 4;
        if (piVar23 != (int *)0x0) {
          puStack_1b8 = (undefined4 *)((int)apiStack_1a0[1] - (int)piVar13 >> 1);
          *piVar23 = 0;
          piVar23[1] = 0;
          piVar23[2] = 0;
          if ((int)puStack_1b8 + 1U < 2) {
            *piVar23 = (int)&_Src_01667bac;
            piVar23[1] = (int)&_Src_01667bac;
            piVar23[2] = (int)&DAT_01667bae;
          }
          else {
            uVar21 = ((int)puStack_1b8 + 1U) * 2;
            iVar27 = DoAllocateBuckets_e68c90(uVar21,"Simulator",0);
            *piVar23 = iVar27;
            piVar23[1] = iVar27;
            piVar23[2] = iVar27 + uVar21;
          }
          pvVar7 = (void *)*piVar23;
          puStack_1b8 = (undefined4 *)((int)puStack_1b8 * 2);
          memcpy(pvVar7,piVar13,(size_t)puStack_1b8);
          puVar25 = (undefined2 *)((int)pvVar7 + (int)puStack_1b8);
          piVar23[1] = (int)puVar25;
          *puVar25 = 0;
        }
      }
      else {
        FUN_00554c30(&stack0xfffffe80,piVar23,(int *)apiStack_1a0);
        piVar13 = apiStack_1a0[0];
        piVar3 = piVar23;
      }
      piVar23 = piVar3;
      if ((2 < (int)((int)apiStack_1a0[2] - (int)piVar13 & 0xfffffffeU)) && (piVar13 != (int *)0x0))
      {
        FUN_00f47380((int)piVar13);
      }
      puVar11 = (undefined4 *)param_1[0x1f];
      if (puVar11 < (undefined4 *)param_1[0x20]) {
        param_1[0x1f] = (int)(puVar11 + 4);
        if (puVar11 != (undefined4 *)0x0) {
          *puVar11 = apiStack_164[0];
          puVar11[1] = apiStack_164[1];
          puVar11[2] = apiStack_164[2];
          puVar11[3] = apiStack_164[3];
        }
      }
      else {
        FUN_00c19d10(param_1 + 0x1e,puVar11,apiStack_164);
      }
      *(undefined4 *)(DAT_016e0d08 + 0x18) = local_168;
      *(int **)(DAT_016e0d08 + 0x48) = piStack_16c;
      SP_cString_cString(&iStack_10c);
      cVar5 = (char)((uint)iVar12 >> 0x10);
      piStack_1c4 = piStack_1c4 + 3;
      uStack_1c0 = uStack_1c0 - 1;
    } while (uStack_1c0 != 0);
    uStack_1c0 = 0;
  }
  pvVar7 = uStack_1b4;
  if (cVar5 != '\0') {
    if ((param_1[0xe] == -0x37040829) && (param_1[0xf] == 0x2ea8fb98)) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    apiStack_1a0[1] = (int *)0x0;
    apiStack_1a0[2] = (int *)0x0;
    iStack_194 = 0;
    puStack_190 = (undefined2 *)0x0;
    apiStack_1a0[0] = (int *)0x2;
    apiStack_164[0] = piStack_148;
    apiStack_164[1] = (int *)puStack_144;
    apiStack_164[2] = piStack_140;
    apiStack_164[3] = piStack_13c;
    apiStack_164[4] = (int *)puStack_138;
    uVar21 = 0;
    do {
      *(uint *)((int)apiStack_164 + uVar21) =
           *(uint *)((int)apiStack_164 + uVar21) & *(uint *)((int)apiStack_1a0 + uVar21);
      uVar21 = uVar21 + 4;
    } while (uVar21 < 0x14);
    apiStack_1a0[1] = apiStack_164[1];
    apiStack_1a0[0] = apiStack_164[0];
    puStack_190 = (undefined2 *)apiStack_164[4];
    apiStack_1a0[2] = apiStack_164[2];
    iStack_194 = (int)apiStack_164[3];
    uVar21 = 0;
    do {
      if (apiStack_1a0[uVar21] != (int *)0x0) {
        bVar2 = true;
        goto LAB_00aecd47;
      }
      uVar21 = uVar21 + 1;
    } while (uVar21 < 5);
    bVar2 = false;
LAB_00aecd47: ;
    puStack_1b8 = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, puStack_1b8, 1),!bVar2);
    piStack_1c4 = (int *)((uint)piStack_1c4 & 0xffffff00);
    piStack_1ac = (int *)((uint)piStack_1ac & 0xffffff00);
    uStack_1c0 = uStack_1c0 & 0xffffff00;
    piVar10 = (int *)FUN_00aed4d0();
    (**(code **)(*piVar10 + 0x10))
              ((void *)(piVar10), param_1[0xe],param_1[0xf],&piStack_1c4,&stack0xfffffe78,&piStack_1ac,&uStack_1c0);
    pvVar7 = uStack_1b4;
    if ((unaff_ESI == piVar23) && (!bVar4)) {
      piStack_1c4 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_1c4, 1),1);
    }
    FUN_00dd4b20(uStack_1b4,param_1[6],param_1[0xd]);
  }
  puStack_1b8 = (undefined4 *)(piStack_1a4[1] - *piStack_1a4);
  iVar12 = (int)piVar23 - (int)unaff_ESI >> 4;
  FUN_00dd2ad0(pvVar7,iStack_11c);
  FUN_00dd3ed0(pvVar7,iVar12);
  iVar27 = 0;
  if (0 < iVar12) {
    do {
      if (((int)puStack_1b8 <= iVar27) ||
         (uStack_1c0 = uStack_1c0 & 0xffffff00, *(char *)(iVar27 + *piStack_1a4) != '\0')) {
        uStack_1c0 = CONCAT31(GHIDRA_PART(uint3, uStack_1c0, 1),1);
      }
      FUN_00dd2c60((int)pvVar7);
      iVar27 = iVar27 + 1;
    } while (iVar27 < iVar12);
  }
  FUN_00dd32a0((int)pvVar7);
  FUN_00dd2d00((int)pvVar7);
  uVar21 = 0x56d1872;
  iVar12 = FUN_00b3d300();
  pvVar7 = (void *)FUN_00f67d90(iVar12);
  FUN_00c77bf0(pvVar7,uVar21);
  uVar29 = 0;
  pvVar7 = (void *)FUN_00b3d400();
  FUN_00e14c10(pvVar7,uVar29);
  local_94 = &PTR_FUN_013eb844;
  iVar12 = 0;
  do {
    if (((uStack_5c & 1 << ((byte)iVar12 & 0x1f)) != 0) &&
       ((int *)(&iStack_8c)[iVar12 * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&iStack_8c)[iVar12 * 2] + 4))();
    }
    iVar12 = iVar12 + 1;
  } while (iVar12 < 0x20);
  local_94 = &PTR_FUN_013eb918;
  for (piVar10 = unaff_ESI; piVar10 < piVar23; piVar10 = piVar10 + 4) {
    iVar12 = *piVar10;
    if ((2 < (int)(piVar10[2] - iVar12 & 0xfffffffeU)) && (iVar12 != 0)) {
      FUN_00f47380(iVar12);
    }
  }
  if ((unaff_ESI != (int *)0x0) && (unaff_ESI[-1] != 0)) {
    FUN_00f47380((int)unaff_ESI);
  }
  piVar10 = piStack_134;
  if ((2 < (int)((int)pvStack_114 - iStack_11c & 0xfffffffeU)) && (iStack_11c != 0)) {
    FUN_00f47380(iStack_11c);
    piVar10 = piStack_134;
  }
  for (; piVar10 < piStack_130; piVar10 = piVar10 + 5) {
    SP_cString_cString(piVar10);
  }
  if ((piStack_134 != (int *)0x0) && (piStack_134[-1] != 0)) {
    FUN_00f47380((int)piStack_134);
  }
  SP_cString_cString(&iStack_e8);
  return;
}
#undef piStack_1c4
#undef uStack_1c0
#undef uStack_1bc
#undef puStack_1b8
#undef uStack_1b4
#undef piStack_1b0
#undef piStack_1ac
#undef puStack_1a8
#undef piStack_1a4
#undef apiStack_1a0
#undef iStack_194
#undef puStack_190
#undef uStack_174
#undef piStack_170
#undef piStack_16c
#undef local_168
#undef apiStack_164
#undef local_150
#undef piStack_148
#undef puStack_144
#undef piStack_140
#undef piStack_13c
#undef puStack_138
#undef piStack_134
#undef piStack_130
#undef local_12c
#undef iStack_128
#undef iStack_124
#undef iStack_11c
#undef pvStack_114
#undef uStack_110
#undef iStack_10c
#undef uStack_108
#undef uStack_104
#undef uStack_100
#undef local_fc
#undef local_f8
#undef auStack_f4
#undef iStack_e8
#undef iStack_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef ppuStack_c0
#undef uStack_bc
#undef local_b8
#undef pvStack_b0
#undef aiStack_a8
#undef iStack_a0
#undef local_94
#undef uStack_90
#undef iStack_8c
#undef ppuStack_88
#undef uStack_84
#undef piStack_80
#undef uStack_5c
#undef uStack_58
#undef uStack_50
#undef DAT_0169d3c8
#undef DAT_016e0d08
#define DAT_0169d3c8 (*(undefined * *)GIMG(0x169d3c8))
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))
