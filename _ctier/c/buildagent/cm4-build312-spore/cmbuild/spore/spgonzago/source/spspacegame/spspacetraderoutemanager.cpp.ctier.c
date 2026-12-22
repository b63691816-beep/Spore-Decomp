/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01037c30 @ 0x01037c30 (SporeApp(V2).c:1943337) [code_label]
#undef _DAT_015b7d08
#define _DAT_015b7d08 (*(undefined4 *)GIMG(0x15b7d08))
undefined4 FUN_01037c30(int param_1, double param_2_, double param_3_, double param_4_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  extern uint LAB_01037c80();
  void *pvVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0xc);
  pvVar1 = (void *)FUN_00b3d2a0();
  iVar2 = FUN_00ba6d80(pvVar1,uVar4);
  if (iVar2 != 0) {
    pfVar3 = (float *)FUN_005c65e0(iVar2);
    if (SQRT((pfVar3[2] - param_4) * (pfVar3[2] - param_4) +
             (pfVar3[1] - param_3) * (pfVar3[1] - param_3) +
             (*pfVar3 - param_2) * (*pfVar3 - param_2)) <= _DAT_015b7d08) goto LAB_01037c80;
  }
  uVar4 = *(uint *)(param_1 + 0x10);
  pvVar1 = (void *)FUN_00b3d2a0();
  iVar2 = FUN_00ba6d80(pvVar1,uVar4);
  pfVar3 = (float *)0x0;
  if (iVar2 != 0) {
    pfVar3 = (float *)FUN_005c65e0(iVar2);
    if (SQRT((pfVar3[2] - param_4) * (pfVar3[2] - param_4) +
             (pfVar3[1] - param_3) * (pfVar3[1] - param_3) +
             (*pfVar3 - param_2) * (*pfVar3 - param_2)) <= _DAT_015b7d08) {
LAB_01037c80: ;
      *(undefined1 *)(param_1 + 0x18) = 1;
      return CONCAT31((int3)((uint)pfVar3 >> 8),1);
    }
  }
  *(undefined1 *)(param_1 + 0x18) = 0;
  return (uint)pfVar3 & 0xffffff00;
}
#undef _DAT_015b7d08

// FUN_01037dd0 @ 0x01037dd0 (SporeApp(V2).c:1943414)
float10 FUN_01037dd0(int param_1, int param_2, int param_3)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_01021090();
  piVar2 = *(int **)(param_1 + 0xc);
  while( true ) {
    if (piVar2 == (int *)(param_1 + 8)) {
      return (float10)-1.0;
    }
    if (((piVar2[9] == param_2) || (piVar2[10] == param_2)) &&
       (((piVar2[7] == param_3 && (piVar2[8] == iVar1)) ||
        ((piVar2[8] == param_3 && (piVar2[7] == iVar1)))))) break;
    piVar2 = eastl_RBTreeIncrement(piVar2);
  }
  return (float10)(float)piVar2[0xb];
}

// FUN_01037e40 @ 0x01037e40 (SporeApp(V2).c:1943436)
void FUN_01037e40(void *this, int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_01021090();
  piVar2 = *(int **)((int)this + 0xc);
  if (piVar2 != (int *)((int)this + 8)) {
    while (((piVar2[9] != param_1 && (piVar2[10] != param_1)) ||
           (((piVar2[7] != param_2 || (piVar2[8] != iVar1)) &&
            ((piVar2[8] != param_2 || (piVar2[7] != iVar1))))))) {
      piVar2 = eastl_RBTreeIncrement(piVar2);
      if (piVar2 == (int *)((int)this + 8)) {
        return;
      }
    }
    piVar2[0xb] = 0;
  }
  return;
}

// FUN_01037eb0 @ 0x01037eb0 (SporeApp(V2).c:1943460)
void FUN_01037eb0(void *this, int param_1, int param_2, int param_3)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_01021090();
  piVar2 = *(int **)((int)this + 0xc);
  if (piVar2 != (int *)((int)this + 8)) {
    while (((piVar2[9] != param_1 && (piVar2[10] != param_1)) ||
           (((piVar2[7] != param_2 || (piVar2[8] != iVar1)) &&
            ((piVar2[8] != param_2 || (piVar2[7] != iVar1))))))) {
      piVar2 = eastl_RBTreeIncrement(piVar2);
      if (piVar2 == (int *)((int)this + 8)) {
        return;
      }
    }
    piVar2[0xb] = param_3;
  }
  return;
}

// FUN_01037f20 @ 0x01037f20 (SporeApp(V2).c:1943484)
int FUN_01037f20(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_01021090();
  iVar3 = 0;
  for (piVar2 = *(int **)(param_1 + 0xc); piVar2 != (int *)(param_1 + 8);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    if ((piVar2[7] == iVar1) || (piVar2[8] == iVar1)) {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}

// FUN_01038300 @ 0x01038300 (SporeApp(V2).c:1943683)
int FUN_01038300(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = FUN_01021090();
  iVar1 = *(int *)(param_1 + 0x70);
  iVar4 = 0;
  piVar5 = *(int **)((int)this + 0xc);
  if (*(int **)((int)this + 0xc) != (int *)((int)this + 8)) {
    do {
      if (((piVar5[9] == iVar1) && (piVar5[8] == iVar2)) ||
         ((piVar5[10] == iVar1 && (piVar5[7] == iVar2)))) {
        *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -1;
        piVar3 = eastl_RBTreeIncrement(piVar5);
        RBTreeErase(piVar5,(int *)((int)this + 8));
        piVar5[6] = (int)&PTR_LAB_01499a20;
        FUN_00f47380((int)piVar5);
        iVar4 = iVar4 + 1;
      }
      else {
        piVar3 = eastl_RBTreeIncrement(piVar5);
      }
      piVar5 = piVar3;
    } while (piVar3 != (int *)((int)this + 8));
  }
  return iVar4;
}

// FUN_010383a0 @ 0x010383a0 (SporeApp(V2).c:1943718)
undefined4 FUN_010383a0(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  undefined1 uVar3;
  int *piVar5;
  undefined1 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x70);
  piVar5 = *(int **)((int)this + 0xc);
  uVar4 = 0;
  uVar3 = 0;
  if (piVar5 != (int *)((int)this + 8)) {
    do {
      if ((piVar5[9] == iVar1) || (piVar5[10] == iVar1)) {
        *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -1;
        piVar2 = eastl_RBTreeIncrement(piVar5);
        RBTreeErase(piVar5,(int *)((int)this + 8));
        piVar5[6] = (int)&PTR_LAB_01499a20;
        FUN_00f47380((int)piVar5);
        uVar3 = 1;
      }
      else {
        piVar2 = eastl_RBTreeIncrement(piVar5);
        uVar3 = uVar4;
      }
      piVar5 = piVar2;
      uVar4 = uVar3;
    } while (piVar2 != (int *)((int)this + 8));
  }
  return CONCAT31((int3)((uint)((int)this + 8) >> 8),uVar3);
}

// FUN_01038410 @ 0x01038410 (SporeApp(V2).c:1943754) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_01038410_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0xf8);
  extern uint LAB_0103863e();
  extern uint LAB_010386c8();
  extern uint LAB_010386d1();
  extern uint LAB_010386e5();
  extern uint LAB_01038c61();
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  undefined **ppuVar6;
  uint uVar7;
  uint uVar8;
  void *pvVar9;
  void *pvVar10;
  void *pvVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  float *pfVar15;
  float *pfVar16;
  int iVar17;
  uint uVar18;
  bool bVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  uint uVar25;
  float fVar26;
#define piStack_f4 GHIDRA_FVAR(int *, 0xf4)
#define local_dc GHIDRA_FVAR(int *, 0xdc)
#define piStack_d8 GHIDRA_FVAR(int *, 0xd8)
#define piStack_d4 GHIDRA_FVAR(int *, 0xd4)
#define local_ce GHIDRA_FVAR(char, 0xce)
#define local_cd GHIDRA_FVAR(char, 0xcd)
#define local_cc GHIDRA_FVAR(void *, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(void *, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(uint, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined *, 0xb4)
#define local_b0 GHIDRA_FVAR(uint, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(uint, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float *, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(uint, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  local_c0 = this;
  iVar4 = FUN_01021240();
  iVar4 = *(int *)(iVar4 + 0x70);
  bVar19 = *(int *)((int)this + 0x20) != iVar4;
  if (bVar19) {
    *(int *)((int)this + 0x20) = iVar4;
  }
  pvVar5 = (void *)FUN_00b3d2a0();
  local_cc = pvVar5;
  local_b8 = FUN_01021240();
  local_98 = (float *)FUN_005c65e0(local_b8);
  iVar4 = FUN_01021080();
  local_cd = iVar4 == 2;
  iVar4 = FUN_01021080();
  local_ce = iVar4 == 1;
  local_c8 = FUN_01021090();
  ppuVar6 = FUN_0102f810();
  fVar20 = FUN_010302f0((int)ppuVar6);
  local_88 = (uint)ROUND((float)(fVar20 * (float10)1000.0));
  ppuVar6 = FUN_0102f810();
  fVar20 = FUN_010302a0((int)ppuVar6);
  local_a8 = (uint)ROUND((float)(fVar20 * (float10)1000.0));
  ppuVar6 = FUN_0102f810();
  fVar20 = FUN_01030340((int)ppuVar6);
  local_b0 = (uint)ROUND((float)(fVar20 * (float10)1000.0));
  local_dc = *(int **)((int)this + 0xc);
  if (local_dc != (int *)((int)this + 8)) {
    do {
      local_dc[0xe] = local_dc[0xe] + param_1;
      local_dc[0xd] = local_dc[0xd] + param_1;
      uVar7 = FUN_00ba6d80(pvVar5,local_dc[9]);
      uVar8 = FUN_00ba6d80(pvVar5,local_dc[10]);
      iVar4 = FUN_00b1fdb0(uVar7);
      if ((iVar4 != local_dc[7]) || (iVar4 = FUN_00b1fdb0(uVar8), iVar4 != local_dc[8])) {
LAB_010386e5: ;
        pvVar9 = local_c0;
        *(int *)((int)local_c0 + 0x18) = *(int *)((int)local_c0 + 0x18) + -1;
        piVar12 = eastl_RBTreeIncrement(local_dc);
        RBTreeErase(local_dc,(int *)((int)pvVar9 + 8));
        local_dc[6] = (int)&PTR_LAB_01499a20;
        FUN_00f47380((int)local_dc);
        local_dc = piVar12;
        continue;
      }
      pvVar9 = (void *)FUN_00ba9370(pvVar5,local_dc[7]);
      pvVar10 = (void *)FUN_00ba9370(pvVar5,local_dc[8]);
      pvVar11 = (void *)FUN_01021300();
      if ((pvVar9 == pvVar11) || (pvVar11 = (void *)FUN_01021300(), pvVar10 == pvVar11)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if ((((*(uint *)((int)pvVar9 + 0x50) >> 6 & 1) == 0) ||
          ((*(uint *)((int)pvVar10 + 0x50) >> 6 & 1) == 0)) && (bVar2)) {
        ppuVar6 = FUN_010407c0();
        local_b4 = ppuVar6[0x16];
        ppuVar6 = FUN_010407c0();
        puVar1 = ppuVar6[0x17];
        if ((*(uint *)((int)pvVar9 + 0x50) >> 6 & 1) == 0) {
          piVar12 = (int *)local_dc[8];
          pfVar15 = (float *)local_dc[7];
          piVar13 = (int *)0x0;
          pvVar11 = (void *)FUN_00b3d2c0();
          fVar20 = FUN_00d00a10(pvVar11,pfVar15,piVar12,piVar13);
          local_c4 = (float)fVar20;
        }
        else {
          local_c4 = 10.0;
        }
        if ((*(uint *)((int)pvVar10 + 0x50) >> 6 & 1) == 0) {
          piVar12 = (int *)local_dc[7];
          pfVar15 = (float *)local_dc[8];
          piVar13 = (int *)0x0;
          pvVar11 = (void *)FUN_00b3d2c0();
          fVar20 = FUN_00d00a10(pvVar11,pfVar15,piVar12,piVar13);
          local_bc = (float)fVar20;
        }
        else {
          local_bc = 10.0;
        }
        if (local_dc[7] == local_c8) {
LAB_0103863e: ;
          pvVar9 = pvVar10;
LAB_01038640: ;
          if ((local_c4 < ghidra_p2f((void *)(puVar1))) || (local_bc < ghidra_p2f((void *)(puVar1)))) {
            uVar24 = 0x131a9f54;
            uVar23 = 0xbcbbca05;
            *(void **)(DAT_016e0d08 + 0x1c) = pvVar9;
            pvVar10 = (void *)FUN_00b3d3e0();
            FUN_00dd8640(pvVar10,uVar23,uVar24);
LAB_010386c8: ;
            cVar3 = '\0';
          }
          else {
            if ((ghidra_p2f((void *)(local_b4)) <= local_c4) && (ghidra_p2f((void *)(local_b4)) <= local_bc)) goto LAB_010386c8;
            cVar3 = FUN_00c30890((int)pvVar9);
            if (cVar3 != '\0') goto LAB_010386d1;
            uVar24 = 0x131a9f54;
            uVar23 = 0x2c4840c4;
            *(void **)(DAT_016e0d08 + 0x1c) = pvVar9;
            pvVar10 = (void *)FUN_00b3d3e0();
            FUN_00dd8640(pvVar10,uVar23,uVar24);
            cVar3 = '\x01';
          }
          FUN_00c30860(pvVar9,cVar3);
        }
        else if (local_dc[8] == local_c8) {
          if (local_dc[7] == local_c8) goto LAB_0103863e;
          goto LAB_01038640;
        }
LAB_010386d1: ;
        if ((local_c4 < ghidra_p2f((void *)(puVar1))) || (local_bc < ghidra_p2f((void *)(puVar1)))) goto LAB_010386e5;
      }
      if (bVar19) {
        FUN_01037c30((int)(local_dc + 6),*local_98,local_98[1],local_98[2]);
      }
      if (((local_cd == '\0') || ((char)local_dc[0xc] == '\0')) || ((uint)local_dc[0xd] <= local_a8)
         ) goto switchD_01038793_default;
      local_dc[0x10] = local_dc[0x10] + 1;
      local_dc[0xd] = 0;
      if (local_dc[0x10] == 10) {
        local_dc[0x10] = 0;
      }
      uVar25 = uVar7;
      uVar18 = uVar8;
      switch(*(undefined4 *)(&DAT_014999d0 + local_dc[0x10] * 4)) {
      case 1: ;
        iVar4 = FUN_00ba9370(pvVar5,local_dc[7]);
        break;
      case 2: ;
        uVar25 = local_dc[7];
        goto LAB_010387ce;
      case 3: ;
        iVar4 = FUN_00ba9370(pvVar5,local_dc[8]);
        break;
      case 4: ;
        uVar25 = local_dc[8];
LAB_010387ce: ;
        iVar4 = FUN_00ba9370(pvVar5,uVar25);
        uVar25 = uVar8;
        uVar18 = uVar7;
        break;
      default: ;
        goto switchD_01038793_default;
      }
      if (iVar4 != 0) {
        piVar12 = FUN_0102ac50(9,iVar4);
        FUN_00c3c360(piVar12,uVar25);
        FUN_00c37e60((int)piVar12);
        (**(code **)(piVar12[0xd] + 0x40))((void *)(piVar12 + 0xd), 0x37800000);
        FUN_00c3c360(piVar12,uVar18);
        fStack_9c = (float)piVar12[0x1d6] - (float)piVar12[0x1c8];
        fStack_a0 = (float)piVar12[0x1d5] - (float)piVar12[0x1c7];
        fStack_a4 = (float)piVar12[0x1d4] - (float)piVar12[0x1c6];
        fStack_70 = 1.0 / SQRT(fStack_a4 * fStack_a4 + fStack_a0 * fStack_a0 + fStack_9c * fStack_9c
                              );
        fStack_78 = fStack_70 * fStack_a4;
        fStack_74 = fStack_a0 * fStack_70;
        fStack_70 = fStack_9c * fStack_70;
        FUN_0069b600(&fStack_48,&fStack_78,(float *)&DAT_015b7d0c);
        piVar12[0x1cc] = (int)fStack_48;
        piVar12[0x1cd] = iStack_44;
        piVar12[0x1ce] = iStack_40;
        piVar12[0x1cf] = iStack_3c;
        pvVar5 = (void *)FUN_01002bd0();
        FUN_01009a40(pvVar5,piVar12);
        pvVar5 = local_cc;
      }
switchD_01038793_default: ;
      if (((local_ce == '\0') || ((local_b8 != uVar7 && (local_b8 != uVar8)))) ||
         ((uint)local_dc[0xd] <= local_88)) goto LAB_01038c61;
      local_dc[0xd] = 0;
      piVar12 = (int *)FUN_00c8c420(local_b8);
      if (piVar12 == (int *)0x0) goto LAB_01038c61;
      piStack_d8 = (int *)0x0;
      FUN_00bb59b0(pvVar5,piVar12,(int *)&piStack_d8);
      local_dc[0x10] = local_dc[0x10] + 1;
      if (local_dc[0x10] == 10) {
        local_dc[0x10] = 0;
      }
      piStack_d4 = (int *)0x0;
      piStack_f4 = (int *)0x0;
      switch(*(undefined4 *)(&DAT_014999d0 + local_dc[0x10] * 4)) {
      case 1: ;
        iVar4 = FUN_00ba9370(pvVar5,local_dc[7]);
        piStack_d4 = piStack_d8;
        break;
      case 2: ;
        uVar25 = local_dc[7];
        goto LAB_010389cc;
      case 3: ;
        iVar4 = FUN_00ba9370(pvVar5,local_dc[8]);
        piStack_d4 = piStack_d8;
        break;
      case 4: ;
        uVar25 = local_dc[8];
LAB_010389cc: ;
        iVar4 = FUN_00ba9370(pvVar5,uVar25);
        piStack_f4 = piStack_d8;
        break;
      default: ;
        goto switchD_01038991_default;
      }
      if (iVar4 != 0) {
        if (local_b8 == uVar7) {
          pfVar15 = (float *)FUN_005c65e0(uVar7);
          pfVar16 = (float *)FUN_005c65e0(uVar8);
          fStack_60 = *pfVar16 - *pfVar15;
          fStack_5c = pfVar16[1] - pfVar15[1];
          fStack_58 = pfVar16[2] - pfVar15[2];
          pfVar15 = &fStack_60;
          pfVar16 = afStack_18;
        }
        else {
          pfVar15 = (float *)FUN_005c65e0(uVar8);
          pfVar16 = (float *)FUN_005c65e0(uVar7);
          fStack_54 = *pfVar16 - *pfVar15;
          fStack_50 = pfVar16[1] - pfVar15[1];
          fStack_4c = pfVar16[2] - pfVar15[2];
          pfVar15 = &fStack_54;
          pfVar16 = afStack_c;
        }
        pfVar15 = FUN_00436ce0(pfVar16,pfVar15);
        fStack_84 = *pfVar15 * DAT_015b8058;
        fStack_80 = pfVar15[1] * DAT_015b8058;
        fStack_7c = pfVar15[2] * DAT_015b8058;
        piVar12 = FUN_0102ac50(9,iVar4);
        if (piStack_d4 == (int *)0x0) {
          FUN_00c3bfe0(piVar12,&fStack_84);
        }
        else {
          FUN_00c3c190(piVar12,piStack_d4);
        }
        FUN_00c37e60((int)piVar12);
        (**(code **)(piVar12[0xd] + 0x40))((void *)(piVar12 + 0xd), 0x37800000);
        if (piStack_f4 == (int *)0x0) {
          FUN_00c3bfe0(piVar12,&fStack_84);
        }
        else {
          FUN_00c3c190(piVar12,piStack_f4);
        }
        fStack_8c = (float)piVar12[0x1d6] - (float)piVar12[0x1c8];
        fStack_90 = (float)piVar12[0x1d5] - (float)piVar12[0x1c7];
        fStack_94 = (float)piVar12[0x1d4] - (float)piVar12[0x1c6];
        fStack_64 = 1.0 / SQRT(fStack_94 * fStack_94 + fStack_90 * fStack_90 + fStack_8c * fStack_8c
                              );
        fStack_6c = fStack_64 * fStack_94;
        fStack_68 = fStack_90 * fStack_64;
        fStack_64 = fStack_8c * fStack_64;
        FUN_0069b600(&fStack_28,&fStack_6c,(float *)&DAT_015b7d0c);
        piVar12[0x1cc] = (int)fStack_28;
        piVar12[0x1cd] = iStack_24;
        piVar12[0x1ce] = iStack_20;
        piVar12[0x1cf] = iStack_1c;
        pvVar5 = (void *)FUN_01002bd0();
        FUN_01009a40(pvVar5,piVar12);
        pvVar5 = local_cc;
      }
switchD_01038991_default: ;
      if (piStack_d8 != (int *)0x0) {
        (**(code **)(*piStack_d8 + 0xc0))((void *)(piStack_d8));
      }
LAB_01038c61: ;
      if (local_b0 < (uint)local_dc[0xe]) {
        local_dc[0xe] = 0;
        if (bVar2) {
          piVar12 = (int *)FUN_00c8c420(uVar7);
          piVar13 = (int *)FUN_00c8c420(uVar8);
          if ((piVar12 != (int *)0x0) && (piVar13 != (int *)0x0)) {
            FUN_00b3d3d0();
            FUN_0103af90(piVar12,piVar13);
          }
          iVar14 = FUN_00b1fdb0(uVar7);
          iVar4 = local_c8;
          if (iVar14 == local_c8) {
            fVar26 = 1.0;
            uVar25 = 0x667af08;
            pfVar15 = (float *)FUN_00b1fdb0(uVar7);
            pfVar16 = (float *)FUN_00b1fdb0(uVar8);
            pvVar9 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar9,pfVar16,pfVar15,uVar25,fVar26);
          }
          else {
            iVar14 = FUN_00b1fdb0(uVar8);
            if (iVar14 == iVar4) {
              fVar26 = 1.0;
              uVar25 = 0x667af08;
              pfVar15 = (float *)FUN_00b1fdb0(uVar8);
              pfVar16 = (float *)FUN_00b1fdb0(uVar7);
              pvVar9 = (void *)FUN_00b3d2c0();
              FUN_00d06240(pvVar9,pfVar16,pfVar15,uVar25,fVar26);
            }
          }
          goto LAB_01038d29;
        }
      }
      else {
LAB_01038d29: ;
        if (bVar2) {
          ppuVar6 = FUN_0102f810();
          fVar20 = FUN_010301b0((int)ppuVar6);
          fVar26 = (float)local_dc[0xf];
          ppuVar6 = FUN_0102f810();
          fVar21 = FUN_01030160((int)ppuVar6);
          ppuVar6 = FUN_0102f810();
          fVar22 = FUN_01030110((int)ppuVar6);
          piStack_38 = (int *)ghidra_f2p((float)(fVar22 / (float10)(float)(fVar21 * (float10)(float)((float10)
                                                  fVar26 / fVar20) + (float10)1.0)));
          ppuVar6 = FUN_0102f810();
          fVar20 = FUN_01030200((int)ppuVar6);
          piStack_d4 = (int *)ghidra_f2p((float)fVar20);
          ppuVar6 = FUN_0102f810();
          fVar20 = FUN_01030250((int)ppuVar6);
          if (ghidra_p2f((void *)(piStack_38)) <= ghidra_p2f((void *)(piStack_d4))) {
            piStack_38 = piStack_d4;
          }
          if ((float)fVar20 <= ghidra_p2f((void *)(piStack_38))) {
            piStack_38 = (int *)ghidra_f2p((float)fVar20);
          }
          fStack_ac = (float)local_dc[0xb];
          fVar26 = (float)param_1;
          if (param_1 < 0) {
            fVar26 = fVar26 + 4.2949673e+09;
          }
          fVar26 = fVar26 * ghidra_p2f((void *)(piStack_38)) + fStack_ac;
          local_dc[0xb] = (int)fVar26;
          if (100.0 < fVar26) {
            local_dc[0xb] = 0x42c80000;
          }
          if ((100.0 <= (float)local_dc[0xb]) && (fStack_ac < 100.0)) {
            uVar25 = 1;
            pvVar9 = (void *)FUN_01046fc0();
            FUN_01048c10(pvVar9,uVar25);
            iVar4 = FUN_01021090();
            iVar14 = FUN_00b1fdb0(uVar7);
            uVar25 = 0;
            if (iVar14 == iVar4) {
              uVar25 = uVar8;
            }
            iVar14 = FUN_00b1fdb0(uVar8);
            if (iVar14 == iVar4) {
              uVar25 = uVar7;
            }
            if (uVar25 != 0) {
              *(uint *)(DAT_016e0d08 + 0x10) = uVar25;
              uVar7 = FUN_00b1fdb0(uVar25);
              piStack_d4 = (int *)FUN_00ba9370(local_cc,uVar7);
              *(int **)(DAT_016e0d08 + 0x1c) = piStack_d4;
              piStack_f4 = (int *)0xffffffff;
              piVar12 = FUN_00bba790(uVar25);
              iVar4 = 0;
              iVar14 = piVar12[1] - *piVar12 >> 2;
              if (0 < iVar14) {
                do {
                  iVar17 = FUN_00b8dab0(*(int *)(*piVar12 + iVar4 * 4));
                  if (iVar17 == 5) {
                    piStack_f4 = (int *)XML_GetIdAttributeIndex_08d0e0(*(int *)(*piVar12 + iVar4 * 4));
                  }
                  iVar4 = iVar4 + 1;
                } while (iVar4 < iVar14);
              }
              piVar12 = (int *)piStack_d4[0x21];
              cVar3 = '\0';
              piVar13 = (int *)0x0;
              iVar17 = 1;
              iVar14 = -0x22ccce64;
              iVar4 = -0x6a444404;
              pvVar5 = (void *)FUN_00b3d4a0();
              SP_cSPCommManager_QueueGalaxyCommunication(pvVar5,piVar12,uVar25,(uint)piStack_f4,iVar4,iVar14,iVar17,piVar13,cVar3)
              ;
              pvVar5 = local_cc;
            }
          }
        }
      }
      local_dc = eastl_RBTreeIncrement(local_dc);
      pvVar9 = local_c0;
    } while (local_dc != (int *)((int)pvVar9 + 8));
  }
  return;
}
#undef piStack_f4
#undef local_dc
#undef piStack_d8
#undef piStack_d4
#undef local_ce
#undef local_cd
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef fStack_ac
#undef local_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef local_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef local_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef iStack_44
#undef iStack_40
#undef iStack_3c
#undef piStack_38
#undef fStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef afStack_18
#undef afStack_c
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_010393a0 @ 0x010393a0 (SporeApp(V2).c:1944447) [frame, vcall_this]
void FUN_010393a0(void *this, int param_1, uint param_2, int param_3, uint param_4)
{
  GHIDRA_FRAME(0x50);
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  uVar2 = param_4;
  uVar1 = *(uint *)(param_1 + 0x70);
  uVar9 = *(uint *)(param_3 + 0x70);
  local_44 = uVar9;
  local_48 = uVar1;
  if (uVar9 < uVar1) {
    local_44 = uVar1;
    local_48 = uVar9;
  }
  local_4c = this;
  FUN_00d00f80((void *)((int)this + 4),&local_50,&local_48);
  if (local_50 == (int)this + 8) {
    uVar8 = uVar1;
    if (uVar9 < uVar1) {
      param_4 = param_2;
      param_2 = uVar2;
      uVar8 = uVar9;
      uVar9 = uVar1;
    }
    local_48 = uVar8;
    local_44 = uVar9;
    puVar3 = FUN_010392f0((void *)((int)this + 4),&local_48);
    puVar3[1] = param_2;
    puVar3[3] = uVar8;
    puVar3[4] = uVar9;
    puVar3[2] = param_4;
    puVar3[5] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    pfVar4 = (float *)FUN_005c65e0(param_3);
    pfVar5 = (float *)FUN_005c65e0(param_1);
    puVar3[9] = (uint)SQRT((pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]) +
                           (pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
                           (*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4));
    iVar6 = FUN_01021230();
    pfVar4 = (float *)FUN_00c8b360(iVar6);
    FUN_01037c30((int)puVar3,*pfVar4,pfVar4[1],pfVar4[2]);
    local_10 = 0xf46092d1;
    LOCK();
    local_3c = 0;
    UNLOCK();
    local_40 = &PTR_FUN_013eb844;
    local_8 = 0;
    local_28 = param_2;
    local_20 = param_4;
    local_38 = uVar8;
    local_30 = uVar9;
    piVar7 = (int *)SP_MessageServer();
    (**(code **)(*piVar7 + 0x14))((void *)(piVar7), local_10,&local_40,0);
    FUN_00421cf0(&local_4c);
  }
  return;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_28
#undef local_20
#undef local_10
#undef local_8

// FUN_013a5c20 @ 0x013a5c20 (SporeApp(V2).c:2475957) [code_label, frame]
void FUN_013a5c20(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00693090();
  extern uint LAB_006930b0();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_3c[0] = "mPoliticalID1";
  local_3c[1] = (char *)0x55271b4;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[2] = (char *)0x4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b7dc0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPoliticalID2";
  local_3c[1] = (char *)0x55271ba;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[2] = (char *)0x8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b7dfc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mStarID1";
  local_3c[1] = (char *)0x55271c0;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[2] = (char *)0xc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b7e38;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mStarID2";
  local_3c[1] = (char *)0x55271c4;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[2] = (char *)0x10;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b7e74;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTimeSinceLastUFOMS";
  local_3c[1] = (char *)0x5540e28;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[2] = (char *)0x1c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b7eb0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[0] = "mTimeSinceLastSimMS";
  local_3c[1] = (char *)0x5540e44;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = FUN_00694f00;
  local_3c[2] = (char *)0x20;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b7eec;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbb80;
  local_3c[0] = "mTradeRouteProgress";
  local_3c[1] = (char *)0x55271c7;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = &LAB_006930b0;
  local_c = FUN_00694fc0;
  local_3c[2] = (char *)0x14;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b7f28;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00acbb80;
  local_3c[0] = "mRouteLength";
  local_3c[1] = (char *)0x55555c7;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = &LAB_006930b0;
  local_c = FUN_00694fc0;
  local_3c[2] = (char *)0x24;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b7f64;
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
