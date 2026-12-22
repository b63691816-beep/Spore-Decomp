/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00720590 @ 0x00720590 (SporeApp(V2).c:471614) [ci_lift, frame, regvars, stackref]
uint FUN_00720590_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000000;
  uint uVar1;
  byte *pbVar2;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  pbVar2 = (byte *)&local_c;
  local_c = (int)(*param_1 + 192.0) + -0x43400000;
  local_4 = (int)(param_1[2] + 192.0) + -0x43400000;
  local_8 = (int)(param_1[1] + 192.0) + -0x43400000;
  uVar1 = 0x811c9dc5;
  do {
    uVar1 = uVar1 * 0x1000193 ^ (uint)*pbVar2;
    pbVar2 = pbVar2 + 1;
  } while (pbVar2 < &stack0x00000000);
  return uVar1;
}
#undef local_c
#undef local_8
#undef local_4

// SP_cHeap_HeapifyDown @ 0x00720620 (SporeApp(V2).c:471637)
void SP_cHeap_HeapifyDown(void *this, int param_1)
{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = *(int *)this;
  iVar6 = param_1 * 2 + 1;
  iVar5 = *(int *)((int)this + 4) - iVar8 >> 2;
  if (iVar6 < iVar5) {
    do {
      iVar7 = iVar6;
      if ((iVar6 + 1 < iVar5) &&
         (pfVar2 = *(float **)(iVar8 + 4 + iVar6 * 4), fVar1 = **(float **)(iVar8 + iVar6 * 4),
         *pfVar2 <= fVar1 && fVar1 != *pfVar2)) {
        iVar7 = iVar6 + 1;
      }
      pfVar2 = *(float **)(iVar8 + iVar7 * 4);
      iVar6 = param_1 * 4;
      pfVar3 = *(float **)(iVar6 + iVar8);
      if (*pfVar3 < *pfVar2 || *pfVar3 == *pfVar2) {
        return;
      }
      fVar1 = pfVar2[1];
      pfVar2[1] = pfVar3[1];
      pfVar3[1] = fVar1;
      iVar8 = *(int *)this;
      uVar4 = *(undefined4 *)(iVar8 + iVar7 * 4);
      *(undefined4 *)(iVar8 + iVar7 * 4) = *(undefined4 *)(iVar6 + iVar8);
      *(undefined4 *)(iVar6 + iVar8) = uVar4;
      iVar8 = *(int *)this;
      iVar6 = iVar7 * 2 + 1;
      iVar5 = *(int *)((int)this + 4) - iVar8 >> 2;
      param_1 = iVar7;
    } while (iVar6 < iVar5);
  }
  return;
}

// FUN_00720700 @ 0x00720700 (SporeApp(V2).c:471718)
void FUN_00720700(void *this, int param_1, int param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar6 = DAT_01536f00;
  fVar7 = *(float *)(param_1 + 0xc) + *(float *)(param_2 + 0xc);
  fVar8 = *(float *)(param_1 + 0x18) + *(float *)(param_2 + 0x18);
  fVar2 = *(float *)(param_1 + 0x10) + *(float *)(param_2 + 0x10);
  fVar3 = *(float *)(param_1 + 0x14) + *(float *)(param_2 + 0x14);
  fVar1 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar7 * fVar7);
  fVar4 = SQRT(*(float *)(param_1 + 0xc) * *(float *)(param_1 + 0xc) +
               *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x10) +
               *(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x14));
  fVar5 = SQRT(*(float *)(param_2 + 0xc) * *(float *)(param_2 + 0xc) +
               *(float *)(param_2 + 0x10) * *(float *)(param_2 + 0x10) +
               *(float *)(param_2 + 0x14) * *(float *)(param_2 + 0x14));
  if (fVar1 < 1e-08) {
    *param_3 = 1000.0;
    return;
  }
  if ((fVar4 < 1e-08) || (fVar5 < 1e-08)) {
    *param_3 = 0.0;
  }
  else {
    if (*(int *)((int)this + 0x8c) == 1) {
      *param_3 = 1.0 - (*(float *)(param_1 + 0x14) * *(float *)(param_2 + 0x14) +
                        *(float *)(param_1 + 0x10) * *(float *)(param_2 + 0x10) +
                       *(float *)(param_1 + 0xc) * *(float *)(param_2 + 0xc)) / (fVar5 * fVar4);
      return;
    }
    if (*(int *)((int)this + 0x8c) != 2) {
      *param_3 = (((2.0 - (*(float *)(param_1 + 0x14) * fVar3 + *(float *)(param_1 + 0x10) * fVar2 +
                          *(float *)(param_1 + 0xc) * fVar7) / (fVar4 * fVar1)) -
                  (*(float *)(param_2 + 0x14) * fVar3 + *(float *)(param_2 + 0x10) * fVar2 +
                  *(float *)(param_2 + 0xc) * fVar7) / (fVar5 * fVar1)) / fVar1) * fVar8;
      return;
    }
    fVar7 = (*(float *)(param_1 + 0x14) * *(float *)(param_2 + 0x14) +
             *(float *)(param_1 + 0x10) * *(float *)(param_2 + 0x10) +
            *(float *)(param_1 + 0xc) * *(float *)(param_2 + 0xc)) / (fVar5 * fVar4);
    *param_3 = fVar7;
    if (fVar8 < fVar6) {
      *param_3 = (fVar7 / fVar6) * fVar8;
      return;
    }
  }
  return;
}

// FUN_00720f10 @ 0x00720f10 (SporeApp(V2).c:472206)
void FUN_00720f10(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00720f40 @ 0x00720f40 (SporeApp(V2).c:472224)
void FUN_00720f40(void *this, double param_1_, int param_2)
{
  float param_1 = (float)param_1_;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  uint uVar12;
  uint uVar13;
  
  iVar2 = *(int *)((int)this + 0x48) + (int)param_1 * 0x28;
  iVar3 = *(int *)((int)this + 0x48) + param_2 * 0x28;
  uVar13 = *(uint *)(iVar3 + 0x1c);
  while (-1 < (int)uVar13) {
    iVar4 = *(int *)((int)this + 0x5c) +
            (uVar13 % (uint)((*(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c)) / 0x18)) *
            0x18;
    uVar12 = uVar13 / (uint)((*(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c)) / 0x18);
    uVar13 = *(uint *)(iVar4 + 0x10 + uVar12 * 4);
    *(undefined4 *)
     (*(int *)((int)this + 0x48) + 0x24 + *(int *)(iVar4 + 8 + (uVar12 ^ 1) * 4) * 0x28) = 0;
  }
  fVar9 = *(float *)(iVar2 + 0x1c);
  pfVar11 = (float *)(iVar2 + 0x1c);
  while (-1 < (int)fVar9) {
    pfVar5 = (float *)(*(int *)((int)this + 0x5c) +
                      ((uint)fVar9 %
                      (uint)((*(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c)) / 0x18)) *
                      0x18);
    uVar13 = (uint)fVar9 / (uint)((*(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c)) / 0x18);
    fVar9 = pfVar5[uVar13 + 4];
    if ((int)pfVar5[1] < 0) {
      *pfVar11 = fVar9;
    }
    else {
      fVar10 = pfVar5[(uVar13 ^ 1) + 2];
      *(float **)((int)fVar10 * 0x28 + 0x24 + *(int *)((int)this + 0x48)) = pfVar5;
      FUN_00720700(this,iVar2,*(int *)((int)this + 0x48) + (int)fVar10 * 0x28,pfVar5);
      fVar10 = pfVar5[1];
      piVar1 = (int *)((int)this + 0x70);
      pfVar11 = pfVar5 + uVar13 + 4;
      if (((int)fVar10 < 1) ||
         (fVar8 = **(float **)(*piVar1 + ((int)fVar10 + -1 >> 1) * 4),
         fVar8 < *pfVar5 || fVar8 == *pfVar5)) {
        SP_cHeap_HeapifyDown(piVar1,(int)fVar10);
      }
      else {
        FUN_007206b0(piVar1,(int)fVar10);
      }
    }
  }
  fVar9 = *(float *)(iVar3 + 0x1c);
  *pfVar11 = fVar9;
  pfVar5 = pfVar11;
  while (-1 < (int)fVar9) {
    pfVar6 = (float *)(*(int *)((int)this + 0x5c) +
                      ((uint)fVar9 %
                      (uint)((*(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c)) / 0x18)) *
                      0x18);
    uVar13 = (uint)fVar9 / (uint)((*(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c)) / 0x18);
    fVar9 = pfVar6[uVar13 + 4];
    pfVar7 = pfVar6 + uVar13 + 4;
    if ((int)pfVar6[1] < 0) {
      *pfVar11 = fVar9;
    }
    else if (*(int *)((int)pfVar6[(uVar13 ^ 1) + 2] * 0x28 + 0x24 + *(int *)((int)this + 0x48)) == 0
            ) {
      pfVar6[uVar13 + 2] = param_1;
      FUN_00720700(this,iVar2,*(int *)((int)this + 0x48) + (int)pfVar6[(uVar13 ^ 1) + 2] * 0x28,
                   pfVar6);
      fVar10 = pfVar6[1];
      piVar1 = (int *)((int)this + 0x70);
      pfVar11 = pfVar7;
      pfVar5 = pfVar7;
      if (((int)fVar10 < 1) ||
         (fVar8 = **(float **)(*piVar1 + ((int)fVar10 + -1 >> 1) * 4),
         fVar8 < *pfVar6 || fVar8 == *pfVar6)) {
        SP_cHeap_HeapifyDown(piVar1,(int)fVar10);
      }
      else {
        FUN_007206b0(piVar1,(int)fVar10);
      }
    }
    else {
      *(undefined4 *)(*(int *)((int)this + 0x70) + (int)pfVar6[1] * 4) =
           *(undefined4 *)(*(int *)((int)this + 0x74) + -4);
      *(float *)(*(int *)(*(int *)((int)this + 0x70) + (int)pfVar6[1] * 4) + 4) = pfVar6[1];
      *(int *)((int)this + 0x74) = *(int *)((int)this + 0x74) + -4;
      SP_cHeap_HeapifyDown((int *)((int)this + 0x70),(int)pfVar6[1]);
      pfVar6[1] = -ghidra_nanf;
      *pfVar5 = fVar9;
      pfVar11 = pfVar5;
    }
  }
  *pfVar11 = -ghidra_nanf;
  return;
}

// FUN_00722010 @ 0x00722010 (SporeApp(V2).c:472927)
void FUN_00722010(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_0140d0c8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined2 *)(param_1 + 10) = 4;
  *(undefined2 *)((int)param_1 + 0x2a) = 4;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined2 *)(param_1 + 0xf) = 4;
  *(undefined2 *)((int)param_1 + 0x3e) = 4;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x21] = 0xbf800000;
  return;
}

// FUN_007221c0 @ 0x007221c0 (SporeApp(V2).c:473028)
void FUN_007221c0(void *param_1)
{
  int *this;
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  uVar7 = *(int *)((int)param_1 + 0x74) - *(int *)((int)param_1 + 0x70);
  this = (int *)((int)param_1 + 0x70);
  while ((0 < (int)(uVar7 & 0xfffffffc) &&
         ((fVar2 = *(float *)((int)param_1 + 0x84), fVar2 < 0.0 ||
          (**(float **)*this <= fVar2 && fVar2 != **(float **)*this))))) {
    if ((*(int *)((int)param_1 + 0x74) - *this & 0xfffffffcU) == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)*this;
      *(undefined4 *)(iVar8 + 4) = 0xffffffff;
      *(undefined4 *)*this = *(undefined4 *)(*(int *)((int)param_1 + 0x74) + -4);
      *(undefined4 *)(*(int *)*this + 4) = 0;
      *(int *)((int)param_1 + 0x74) = *(int *)((int)param_1 + 0x74) + -4;
      SP_cHeap_HeapifyDown(this,0);
    }
    fVar2 = *(float *)(iVar8 + 8);
    fVar5 = *(float *)(iVar8 + 0xc);
    if (fVar2 != fVar5) {
      iVar6 = *(int *)((int)param_1 + 0x48);
      pfVar1 = (float *)(iVar6 + (int)fVar2 * 0x28);
      fVar3 = *(float *)(iVar6 + 0x10 + (int)fVar5 * 0x28);
      fVar4 = *(float *)(iVar6 + 0x14 + (int)fVar5 * 0x28);
      pfVar1[3] = *(float *)(iVar6 + 0xc + (int)fVar5 * 0x28) + pfVar1[3];
      pfVar1[4] = fVar3 + pfVar1[4];
      pfVar1[5] = fVar4 + pfVar1[5];
      fVar3 = *(float *)(iVar6 + 8 + (int)fVar5 * 0x28);
      fVar4 = *(float *)(iVar6 + (int)fVar5 * 0x28);
      iVar8 = iVar6 + (int)fVar5 * 0x28;
      pfVar1[1] = *(float *)(iVar6 + 4 + (int)fVar5 * 0x28) + pfVar1[1];
      *pfVar1 = fVar4 + *pfVar1;
      pfVar1[2] = fVar3 + pfVar1[2];
      pfVar1[6] = *(float *)(iVar8 + 0x18) + pfVar1[6];
      FUN_00720f40(param_1,fVar2,(int)fVar5);
      *(float *)(iVar8 + 0x20) = fVar2;
      *(int *)((int)param_1 + 0x88) = *(int *)((int)param_1 + 0x88) + -1;
    }
    uVar7 = *(int *)((int)param_1 + 0x74) - *this;
  }
  return;
}

// FUN_00723140 @ 0x00723140 (SporeApp(V2).c:473817) [code_label, frame, regvars, vcall_this]
void FUN_00723140(int param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_0072342a();
  extern uint LAB_00723457();
  extern uint LAB_0072345e();
  extern uint LAB_0072347d();
  extern uint LAB_00723481();
  extern uint LAB_01210ab8();
  size_t _Size;
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *_Dst;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined2, 0x38)
#define uStack_36 GHIDRA_FVAR(ushort, 0x36)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2, 0x28)
#define local_26 GHIDRA_FVAR(ushort, 0x26)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01210ab8;
  local_c = ExceptionList;
  if ((*(int *)(param_1 + 0x30) == 0) &&
     (ExceptionList = &local_c,
     iVar6 = FUN_0071e090(*(int *)(param_1 + 8),*(int *)(param_1 + 0x44),1,0,0), -1 < iVar6)) {
    FUN_007368a0((int *)(*(int *)(param_1 + 0x44) * 0x8c + *(int *)(*(int *)(param_1 + 8) + 0x1c)));
    iVar7 = FUN_0071ddc0(*(int *)(param_1 + 8),0x16,*(int *)(param_1 + 0x44),0xf,0xe);
    iVar9 = *(int *)(*(int *)(param_1 + 8) + 8);
    local_30 = *(undefined4 *)(iVar9 + 0x10 + iVar7 * 0x20);
    iVar9 = iVar9 + 0x10 + iVar7 * 0x20;
    local_2c = *(int *)(iVar9 + 4);
    local_28 = *(undefined2 *)(iVar9 + 8);
    local_26 = *(ushort *)(iVar9 + 10);
    local_24 = *(int **)(iVar9 + 0xc);
    if (local_24 != (int *)0x0) {
      (**(code **)*local_24)((void *)(local_24));
    }
    iVar9 = *(int *)(param_1 + 8);
    iVar7 = *(int *)(param_1 + 0x44) * 0x8c;
    iVar8 = *(int *)(iVar9 + 0x1c) + iVar7;
    iVar9 = *(int *)(*(short *)(*(int *)(*(int *)(iVar9 + 0x1c) + 0x14 + iVar7) + iVar6 * 4) * 0x20
                     + 0x10 + *(int *)(iVar9 + 8));
    piVar12 = (int *)(*(short *)(*(int *)(iVar8 + 0x14) + 2 + iVar6 * 4) * 0x10 +
                     *(int *)(iVar8 + 0x44));
    iStack_40 = *piVar12;
    iStack_3c = 0;
    uStack_38 = 4;
    uStack_36 = 4;
    piStack_34 = (int *)0x0;
    uStack_4 = 1;
    FUN_00720070(&iStack_40);
    if (iVar9 == 0) {
      _Dst = (undefined4 *)0x0;
    }
    else {
      _Dst = (undefined4 *)DoAllocateBuckets_e68c90(iVar9 * 4,"Graphics",0);
    }
    _Size = iVar9 * 4;
    puStack_1c = _Dst + iVar9;
    puVar16 = _Dst;
    if (iVar9 != 0) {
      for (; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar16 = 0;
        puVar16 = puVar16 + 1;
      }
    }
    iStack_6c = (*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48)) / 0x28;
    iVar6 = 0;
    uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),2);
    iStack_70 = 0;
    iStack_58 = 0;
    puStack_20 = _Dst;
    puStack_18 = puStack_1c;
    if (0 < *(int *)(param_1 + 0x88)) {
      iStack_68 = 0;
      do {
        memset(_Dst,0xff,_Size);
        iVar7 = *(int *)(param_1 + 0xc) + iStack_68;
        iVar9 = *(int *)(iVar7 + 0x38);
        *(int *)(iVar7 + 0x40) = iVar6;
        *(int *)(iVar7 + 0x48) = iVar6;
        if (iVar9 < *(int *)(iVar7 + 0x3c)) {
          do {
            iVar6 = piVar12[1];
            uVar10 = (uint)*(ushort *)((int)piVar12 + 10);
            uVar11 = *(uint *)(&DAT_0140d0ac + (uint)*(ushort *)(piVar12 + 2) * 4);
            iVar1 = *(int *)((uint)*(ushort *)(param_1 + 0x3e) * iVar9 + *(int *)(param_1 + 0x38)) *
                    3;
            uVar13 = *(uint *)(iVar6 + uVar10 * iVar1) & uVar11;
            uVar14 = *(uint *)(iVar6 + (iVar1 + 1) * uVar10) & uVar11;
            uVar15 = (uint)local_26;
            iVar8 = *(int *)(uVar15 * iVar1 + 4 + local_2c);
            uVar11 = *(uint *)(iVar6 + (iVar1 + 2) * uVar10) & uVar11;
            if ((iVar8 < 0) ||
               (bVar3 = false,
               *(int *)(*(int *)(param_1 + 0x48) + 0x20 + (iVar8 / 3) * 0x28) != iStack_6c)) {
              bVar3 = true;
            }
            iVar6 = *(int *)(uVar15 * (iVar1 + 1) + 4 + local_2c);
            if ((iVar6 < 0) ||
               (bVar4 = false,
               *(int *)(*(int *)(param_1 + 0x48) + 0x20 + (iVar6 / 3) * 0x28) != iStack_6c)) {
              bVar4 = true;
            }
            iVar6 = *(int *)(local_2c + 4 + uVar15 * (iVar1 + 2));
            if ((iVar6 < 0) ||
               (*(int *)(*(int *)(param_1 + 0x48) + 0x20 + (iVar6 / 3) * 0x28) != iStack_6c)) {
              bVar2 = true;
LAB_0072342a: ;
              if ((int)puStack_20[uVar13] < 0) {
                puStack_20[uVar13] = iStack_70;
                iStack_70 = iStack_70 + 1;
              }
              if (!bVar3) goto LAB_00723457;
LAB_0072345e: ;
              if ((int)puStack_20[uVar14] < 0) {
                puStack_20[uVar14] = iStack_70;
                iStack_70 = iStack_70 + 1;
              }
              if (!bVar4) goto LAB_0072347d;
LAB_00723481: ;
              if ((int)puStack_20[uVar11] < 0) {
                puStack_20[uVar11] = iStack_70;
                iStack_70 = iStack_70 + 1;
              }
            }
            else {
              bVar2 = false;
              if (bVar3) goto LAB_0072342a;
LAB_00723457: ;
              if (bVar4) goto LAB_0072345e;
LAB_0072347d: ;
              if (bVar2) goto LAB_00723481;
            }
            iVar9 = iVar9 + 1;
            _Dst = puStack_20;
            iVar6 = iStack_70;
          } while (iVar9 < *(int *)(iVar7 + 0x3c));
        }
        iVar9 = *(int *)(iVar7 + 0x38);
        *(int *)(iVar7 + 0x4c) = iVar6;
        if (iVar9 < *(int *)(iVar7 + 0x3c)) {
          do {
            uVar13 = (uint)*(ushort *)((int)piVar12 + 10);
            iVar6 = piVar12[1];
            uVar11 = *(uint *)(&DAT_0140d0ac + (uint)*(ushort *)(piVar12 + 2) * 4);
            iVar8 = *(int *)((uint)*(ushort *)(param_1 + 0x3e) * iVar9 + *(int *)(param_1 + 0x38)) *
                    3;
            uVar14 = *(uint *)(iVar6 + (iVar8 + 1) * uVar13) & uVar11;
            uVar10 = *(uint *)(uVar13 * iVar8 + iVar6) & uVar11;
            uVar11 = *(uint *)(iVar6 + (iVar8 + 2) * uVar13) & uVar11;
            if ((int)puStack_20[uVar10] < 0) {
              puStack_20[uVar10] = iStack_70;
              iStack_70 = iStack_70 + 1;
            }
            if ((int)puStack_20[uVar14] < 0) {
              puStack_20[uVar14] = iStack_70;
              iStack_70 = iStack_70 + 1;
            }
            if ((int)puStack_20[uVar11] < 0) {
              puStack_20[uVar11] = iStack_70;
              iStack_70 = iStack_70 + 1;
            }
            *(undefined4 *)((uint)uStack_36 * iVar8 + iStack_3c) = puStack_20[uVar10];
            *(undefined4 *)((uint)uStack_36 * (iVar8 + 1) + iStack_3c) = puStack_20[uVar14];
            *(undefined4 *)((uint)uStack_36 * (iVar8 + 2) + iStack_3c) = puStack_20[uVar11];
            iVar9 = iVar9 + 1;
            _Dst = puStack_20;
            iVar6 = iStack_70;
          } while (iVar9 < *(int *)(iVar7 + 0x3c));
        }
        iStack_68 = iStack_68 + 100;
        iStack_6c = iStack_6c + 1;
        *(int *)(iVar7 + 0x44) = iVar6;
        iStack_58 = iStack_58 + 1;
      } while (iStack_58 < *(int *)(param_1 + 0x88));
    }
    piVar5 = piStack_34;
    *(int *)(param_1 + 0x20) = iStack_40;
    *(undefined2 *)(param_1 + 0x28) = uStack_38;
    *(int *)(param_1 + 0x24) = iStack_3c;
    *(ushort *)(param_1 + 0x2a) = uStack_36;
    piVar12 = *(int **)(param_1 + 0x2c);
    if (piStack_34 != piVar12) {
      if (piStack_34 != (int *)0x0) {
        (**(code **)*piStack_34)((void *)(piStack_34));
      }
      *(int **)(param_1 + 0x2c) = piVar5;
      if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 4))((void *)(piVar12));
      }
    }
    *(int *)(param_1 + 0x30) = iVar6;
    if ((_Dst != (undefined4 *)0x0) && (_Dst[-1] != 0)) {
      FUN_00f47380((int)_Dst);
    }
    uStack_4 = uStack_4 & 0xffffff00;
    if (piStack_34 != (int *)0x0) {
      (**(code **)(*piStack_34 + 4))((void *)(piStack_34));
    }
    uStack_4 = 0xffffffff;
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 4))((void *)(local_24));
    }
  }
  ExceptionList = local_c;
  return;
}
#undef iStack_70
#undef iStack_6c
#undef iStack_68
#undef iStack_58
#undef iStack_40
#undef iStack_3c
#undef uStack_38
#undef uStack_36
#undef piStack_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_26
#undef local_24
#undef puStack_20
#undef puStack_1c
#undef puStack_18
#undef local_c
#undef puStack_8
#undef uStack_4

// FUN_007249f0 @ 0x007249f0 (SporeApp(V2).c:474939) [code_label, frame, regvars, vcall_this]
void FUN_007249f0(uint param_1)
{
  GHIDRA_FRAME(0xb0);
  extern uint LAB_00724c3e();
  extern uint LAB_01210b93();
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  ushort *puVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint *puVar13;
#define piStack_ac GHIDRA_FVAR(int *, 0xac)
#define uStack_a8 GHIDRA_FVAR(uint, 0xa8)
#define uStack_a4 GHIDRA_FVAR(uint, 0xa4)
#define uStack_a0 GHIDRA_FVAR(uint, 0xa0)
#define piStack_9c GHIDRA_FVAR(int *, 0x9c)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define piStack_94 GHIDRA_FVAR(int *, 0x94)
#define uStack_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(short, 0x84)
#define local_82 GHIDRA_FVAR(ushort, 0x82)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(ushort *, 0x74)
#define local_70 GHIDRA_FVAR(short, 0x70)
#define local_6e GHIDRA_FVAR(ushort, 0x6e)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
#define puStack_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define puStack_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define puStack_50 GHIDRA_FVAR(uint *, 0x50)
#define puStack_4c GHIDRA_FVAR(uint *, 0x4c)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
  DWORD DStack_38;
#define local_34 GHIDRA_FVAR(int, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined2, 0x28)
#define uStack_26 GHIDRA_FVAR(undefined2, 0x26)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210b93;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_34 = FUN_0071ddc0(param_1,1,0,3,0xe);
  if ((-1 < local_34) && (*(int *)(local_34 * 0x20 + 0xc + *(int *)(param_1 + 8)) == 0)) {
    local_3c = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
    local_98 = (int *)0x0;
    if (0 < local_3c) {
      do {
        iVar6 = FUN_0071e040(param_1,(int)local_98,local_34);
        if (-1 < iVar6) {
          iVar12 = (int)local_98 * 0x8c;
          puVar7 = (undefined4 *)
                   (*(short *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x14 + iVar12) + 2 + iVar6 * 4) *
                    0x10 + *(int *)(*(int *)(param_1 + 0x1c) + iVar12 + 0x44));
          local_8c = *puVar7;
          local_88 = puVar7[1];
          local_84 = *(short *)(puVar7 + 2);
          local_82 = *(ushort *)((int)puVar7 + 10);
          local_80 = (int *)puVar7[3];
          local_40 = iVar12;
          if (local_80 != (int *)0x0) {
            (**(code **)*local_80)((void *)(local_80));
          }
          iVar6 = *(int *)(param_1 + 0x1c);
          local_74 = *(ushort **)(iVar6 + 4 + iVar12);
          uVar9 = *(uint *)(iVar6 + iVar12);
          local_70 = *(short *)(iVar6 + 8 + iVar12);
          local_6e = *(ushort *)(iVar6 + iVar12 + 10);
          local_6c = *(int **)(iVar6 + iVar12 + 0xc);
          local_4 = 0;
          local_78 = uVar9;
          if (local_6c != (int *)0x0) {
            (**(code **)*local_6c)((void *)(local_6c));
          }
          uVar10 = 0;
          piStack_68 = (int *)0x0;
          puStack_64 = (undefined4 *)0x0;
          uStack_60 = 0;
          local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
          uStack_90 = 0;
          if (local_74 == (ushort *)0x0) {
            uVar9 = *(uint *)(iVar12 + 0x10 + *(int *)(param_1 + 0x1c));
            uStack_90 = uVar9;
            FUN_004cd3c0(&piStack_68,uVar9);
            iVar6 = 0;
            if (0 < (int)uVar9) {
              do {
                piStack_68[iVar6] = iVar6;
                iVar6 = iVar6 + 1;
              } while (iVar6 < (int)uVar9);
            }
LAB_00724c15: ;
            piVar11 = piStack_68;
            uVar10 = uVar9;
            if (uVar9 == 0) goto LAB_00724c3e;
            puStack_54 = (undefined4 *)DoAllocateBuckets_e68c90(uVar9 * 4,"Graphics",0);
          }
          else {
            if (local_70 == 4) {
              uStack_90 = uVar9;
              FUN_004cd3c0(&piStack_68,uVar9);
              iVar6 = 0;
              if (0 < (int)uVar9) {
                puVar8 = local_74;
                do {
                  piStack_68[iVar6] = *(int *)puVar8;
                  iVar6 = iVar6 + 1;
                  puVar8 = (ushort *)((int)puVar8 + (uint)local_6e);
                } while (iVar6 < (int)uVar9);
              }
              goto LAB_00724c15;
            }
            if (local_70 == 2) {
              uStack_90 = uVar9;
              FUN_004cd3c0(&piStack_68,uVar9);
              iVar6 = 0;
              if (0 < (int)uVar9) {
                puVar8 = local_74;
                do {
                  piStack_68[iVar6] = (uint)*puVar8;
                  iVar6 = iVar6 + 1;
                  puVar8 = (ushort *)((int)puVar8 + (uint)local_6e);
                } while (iVar6 < (int)uVar9);
              }
              goto LAB_00724c15;
            }
LAB_00724c3e: ;
            puStack_54 = (undefined4 *)0x0;
            piVar11 = piStack_68;
          }
          puStack_50 = puStack_54 + uVar10;
          uVar9 = uVar10;
          puVar7 = puStack_54;
          if (uVar10 != 0) {
            for (; uVar9 != 0; uVar9 = uVar9 - 1) {
              *puVar7 = 0;
              puVar7 = puVar7 + 1;
            }
          }
          iStack_7c = (int)uVar10 / 3;
          uVar10 = 0;
          local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
          uStack_a8 = 0;
          uVar9 = uStack_a8;
          puStack_4c = puStack_50;
          if (local_84 == 4) {
            uStack_a0 = 0;
            if (0 < iStack_7c) {
              uStack_a4 = (uint)local_82;
              iVar6 = 0;
              uStack_a8 = (int)piVar11 - (int)puStack_54;
              puVar13 = puStack_54 + 2;
              piStack_9c = piVar11;
              do {
                piStack_94 = *(int **)(uStack_a4 * piStack_9c[1] + local_88);
                piStack_ac = *(int **)(uStack_a4 * *piStack_9c + local_88);
                if (((piStack_ac == piStack_94) ||
                    (piVar5 = *(int **)(uStack_a4 * *(int *)(uStack_a8 + (int)puVar13) + local_88),
                    piStack_94 == piVar5)) || (piVar5 == piStack_ac)) {
                  puVar13[-2] = uVar10;
                  puVar13[-1] = uVar10;
                  *puVar13 = uVar10;
                }
                else {
                  puVar13[-2] = uVar10;
                  *(int *)(iVar6 + (int)piVar11) = *piStack_9c;
                  puVar13[-1] = uVar10 + 1;
                  *(int *)(iVar6 + 4 + (int)piVar11) = piStack_9c[1];
                  iVar12 = iVar6 + 8;
                  *puVar13 = uVar10 + 2;
                  uVar10 = uVar10 + 3;
                  iVar6 = iVar6 + 0xc;
                  *(undefined4 *)(iVar12 + (int)piVar11) = *(undefined4 *)(uStack_a8 + (int)puVar13)
                  ;
                }
                if ((uStack_a0 & 0xfff) == 0) {
                  piStack_ac = (int *)0x0;
                  FUN_00921df0((DWORD *)&piStack_ac);
                }
                uStack_a0 = uStack_a0 + 1;
                piStack_9c = piStack_9c + 3;
                puVar13 = puVar13 + 3;
                uVar9 = uVar10;
              } while ((int)uStack_a0 < iStack_7c);
            }
          }
          else if ((local_84 == 2) && (uStack_a0 = 0, 0 < iStack_7c)) {
            uStack_a4 = (uint)local_82;
            iVar6 = 0;
            uStack_a8 = (int)piVar11 - (int)puStack_54;
            puVar13 = puStack_54 + 2;
            piStack_94 = piVar11;
            do {
              uVar2 = *(ushort *)(uStack_a4 * piStack_94[1] + local_88);
              piStack_9c = (int *)(uint)uVar2;
              uVar3 = *(ushort *)(uStack_a4 * *piStack_94 + local_88);
              piStack_ac = (int *)(uint)uVar3;
              if (((uVar3 == uVar2) ||
                  (uVar4 = *(ushort *)(uStack_a4 * *(int *)(uStack_a8 + (int)puVar13) + local_88),
                  uVar2 == uVar4)) || (uVar4 == uVar3)) {
                puVar13[-2] = uVar10;
                puVar13[-1] = uVar10;
                *puVar13 = uVar10;
              }
              else {
                puVar13[-2] = uVar10;
                *(int *)(iVar6 + (int)piVar11) = *piStack_94;
                puVar13[-1] = uVar10 + 1;
                *(int *)(iVar6 + 4 + (int)piVar11) = piStack_94[1];
                iVar12 = iVar6 + 8;
                *puVar13 = uVar10 + 2;
                uVar10 = uVar10 + 3;
                iVar6 = iVar6 + 0xc;
                *(undefined4 *)(iVar12 + (int)piVar11) = *(undefined4 *)(uStack_a8 + (int)puVar13);
              }
              if ((uStack_a0 & 0xfff) == 0) {
                piStack_ac = (int *)0x0;
                FUN_00921df0((DWORD *)&piStack_ac);
              }
              uStack_a0 = uStack_a0 + 1;
              piStack_94 = piStack_94 + 3;
              puVar13 = puVar13 + 3;
              uVar9 = uVar10;
            } while ((int)uStack_a0 < iStack_7c);
          }
          uStack_a8 = uVar9;
          puVar7 = puStack_64;
          uVar9 = uStack_a8;
          if (uStack_a8 == uStack_90) {
            if ((puStack_54 != (undefined4 *)0x0) && (puStack_54[-1] != 0)) {
              FUN_00f47380((int)puStack_54);
            }
            if ((piVar11 != (int *)0x0) && (piVar11[-1] != 0)) {
              FUN_00f47380((int)piVar11);
            }
          }
          else {
            uVar10 = (int)puStack_64 - (int)piVar11 >> 2;
            if (uVar10 < uStack_a8) {
              piStack_ac = (int *)0x0;
              FUN_004cea40(&piStack_68,puStack_64,uStack_a8 - uVar10,&piStack_ac);
              piVar11 = piStack_68;
            }
            else {
              piVar5 = piVar11 + uStack_a8;
              memcpy(piVar5,puStack_64,0);
              puStack_64 = puVar7 + -((int)puVar7 - (int)piVar5 >> 2);
            }
            iStack_30 = (int)puStack_64 - (int)piVar11 >> 2;
            uStack_28 = 4;
            uStack_26 = 4;
            piStack_24 = (int *)0x0;
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),4);
            piStack_2c = piVar11;
            FUN_007201d0(&iStack_30,(int *)(*(int *)(param_1 + 0x1c) + local_40));
            if (puStack_50 < puStack_4c) {
              puVar13 = puStack_50 + 1;
              if (puStack_50 != (uint *)0x0) {
                *puStack_50 = uVar9;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&puStack_54,puStack_50,&uStack_a8);
              puVar13 = puStack_50;
            }
            puStack_50 = puVar13;
            iStack_20 = 0;
            iStack_1c = 0;
            uStack_18 = 0;
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
            FUN_0071ee10(param_1,&iStack_20,local_98,(int *)0x0,(int *)0xffffffff);
            iVar12 = iStack_1c - iStack_20 >> 2;
            iVar6 = 0;
            if (0 < iVar12) {
              do {
                iVar1 = *(int *)(param_1 + 0x30) + *(int *)(iStack_20 + iVar6 * 4) * 0x14;
                *(undefined4 *)(iVar1 + 8) = puStack_54[*(int *)(iVar1 + 8)];
                iVar6 = iVar6 + 1;
                *(undefined4 *)(iVar1 + 0xc) = puStack_54[*(int *)(iVar1 + 0xc)];
              } while (iVar6 < iVar12);
            }
            DStack_38 = 0;
            FUN_00921df0(&DStack_38);
            if ((iStack_20 != 0) && (*(int *)(iStack_20 + -4) != 0)) {
              FUN_00f47380(iStack_20);
            }
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
            if (piStack_24 != (int *)0x0) {
              (**(code **)(*piStack_24 + 4))((void *)(piStack_24));
            }
            if ((puStack_54 != (undefined4 *)0x0) && (puStack_54[-1] != 0)) {
              FUN_00f47380((int)puStack_54);
            }
            if ((piVar11 != (int *)0x0) && (piVar11[-1] != 0)) {
              FUN_00f47380((int)piVar11);
            }
          }
          if (local_6c != (int *)0x0) {
            local_4 = local_4 & 0xffffff00;
            (**(code **)(*local_6c + 4))((void *)(local_6c));
          }
          local_4 = 0xffffffff;
          if (local_80 != (int *)0x0) {
            (**(code **)(*local_80 + 4))((void *)(local_80));
          }
        }
        local_98 = (int *)((int)local_98 + 1);
      } while ((int)local_98 < local_3c);
    }
    FUN_0073a4b0(param_1);
  }
  ExceptionList = local_c;
  return;
}
#undef piStack_ac
#undef uStack_a8
#undef uStack_a4
#undef uStack_a0
#undef piStack_9c
#undef local_98
#undef piStack_94
#undef uStack_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_82
#undef local_80
#undef iStack_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6e
#undef local_6c
#undef piStack_68
#undef puStack_64
#undef uStack_60
#undef puStack_54
#undef puStack_50
#undef puStack_4c
#undef local_40
#undef local_3c
#undef local_34
#undef iStack_30
#undef piStack_2c
#undef uStack_28
#undef uStack_26
#undef piStack_24
#undef iStack_20
#undef iStack_1c
#undef uStack_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00725130 @ 0x00725130 (SporeApp(V2).c:475275) [code_label, frame, regvars, vcall_this]
void FUN_00725130(uint param_1)
{
  GHIDRA_FRAME(0xe0);
  extern uint LAB_00725511();
  extern uint LAB_01210be9();
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  int *piVar18;
  uint uVar19;
#define puStack_e0 GHIDRA_FVAR(uint *, 0xe0)
  DWORD DStack_dc;
#define local_d8 GHIDRA_FVAR(int, 0xd8)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FVAR(ushort, 0xd0)
#define local_ce GHIDRA_FVAR(ushort, 0xce)
#define local_cc GHIDRA_FVAR(int *, 0xcc)
#define iStack_c8 GHIDRA_FVAR(int, 0xc8)
#define puStack_c4 GHIDRA_FVAR(uint *, 0xc4)
#define puStack_c0 GHIDRA_FVAR(uint *, 0xc0)
#define uStack_bc GHIDRA_FVAR(uint, 0xbc)
#define puStack_b8 GHIDRA_FVAR(uint *, 0xb8)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4 *, 0xb0)
#define local_ac GHIDRA_FVAR(ushort, 0xac)
#define local_aa GHIDRA_FVAR(ushort, 0xaa)
#define local_a8 GHIDRA_FVAR(int *, 0xa8)
#define iStack_a4 GHIDRA_FVAR(int, 0xa4)
#define puStack_a0 GHIDRA_FVAR(uint *, 0xa0)
#define local_9c GHIDRA_FVAR(int *, 0x9c)
#define puStack_98 GHIDRA_FVAR(uint *, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define puStack_90 GHIDRA_FVAR(uint *, 0x90)
#define puStack_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_7c GHIDRA_FVAR(int *, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(short, 0x70)
#define local_6e GHIDRA_FVAR(ushort, 0x6e)
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define puStack_68 GHIDRA_FVAR(uint *, 0x68)
#define puStack_64 GHIDRA_FVAR(uint *, 0x64)
#define sStack_60 GHIDRA_FVAR(short, 0x60)
#define uStack_5e GHIDRA_FVAR(ushort, 0x5e)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define puStack_54 GHIDRA_FVAR(uint *, 0x54)
#define puStack_50 GHIDRA_FVAR(uint *, 0x50)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
  DWORD DStack_3c;
#define local_38 GHIDRA_FVAR(int, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define puStack_2c GHIDRA_FVAR(uint *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined2, 0x28)
#define uStack_26 GHIDRA_FVAR(undefined2, 0x26)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210be9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_44 = FUN_0071ddc0(param_1,1,0,3,0xe);
  if (-1 < local_44) {
    local_94 = FUN_0071ddc0(param_1,8,0,0,0xe);
    if ((((local_94 < 0) && (local_94 = FUN_0071ddc0(param_1,0,0,0,2), local_94 < 0)) &&
        (local_94 = FUN_0071ddc0(param_1,2,0,0,0xe), local_94 < 0)) &&
       (local_94 = FUN_0071ddc0(param_1,0,0,0,1), local_94 < 0)) {
      FUN_007249f0(param_1);
      ExceptionList = local_c;
      return;
    }
    local_b4 = *(int *)(local_94 * 0x20 + 0x10 + *(int *)(param_1 + 8));
    local_b0 = (undefined4 *)0x0;
    local_ac = 4;
    local_aa = 4;
    local_a8 = (int *)0x0;
    local_4 = 0;
    FUN_00720070(&local_b4);
    Memset32(local_b0,0xffffffff,
                 (int)((uint)local_ac * local_b4 + ((int)((uint)local_ac * local_b4) >> 0x1f & 3U))
                 >> 2);
    local_40 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
    local_9c = (int *)0x0;
    if (0 < local_40) {
      do {
        iVar6 = FUN_0071e040(param_1,(int)local_9c,local_44);
        piVar5 = local_9c;
        if (-1 < iVar6) {
          local_d8 = 0;
          local_d4 = 0;
          local_d0 = 0;
          local_ce = 0;
          local_cc = (int *)0x0;
          local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
          local_38 = FUN_0071e040(param_1,(int)local_9c,local_94);
          if (-1 < local_38) {
            iVar11 = (int)piVar5 * 0x8c + *(int *)(param_1 + 0x1c);
            piVar7 = (int *)(*(short *)(*(int *)(iVar11 + 0x14) + 2 + local_38 * 4) * 0x10 +
                            *(int *)(iVar11 + 0x44));
            local_d8 = *piVar7;
            local_d4 = piVar7[1];
            local_d0 = *(ushort *)(piVar7 + 2);
            local_ce = *(ushort *)((int)piVar7 + 10);
            piVar7 = (int *)piVar7[3];
            if (piVar7 != local_cc) {
              local_7c = local_cc;
              if (piVar7 != (int *)0x0) {
                (**(code **)*piVar7)((void *)(piVar7));
              }
              local_cc = piVar7;
              if (local_7c != (int *)0x0) {
                (**(code **)(*local_7c + 4))((void *)(local_7c));
              }
            }
          }
          iVar11 = (int)piVar5 * 0x8c;
          puVar8 = (undefined4 *)
                   (*(short *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x14 + iVar11) + 2 + iVar6 * 4) *
                    0x10 + *(int *)(*(int *)(param_1 + 0x1c) + iVar11 + 0x44));
          local_78 = *puVar8;
          local_74 = puVar8[1];
          local_70 = *(short *)(puVar8 + 2);
          local_6e = *(ushort *)((int)puVar8 + 10);
          piStack_6c = (int *)puVar8[3];
          local_7c = (int *)iVar11;
          if (piStack_6c != (int *)0x0) {
            (**(code **)*piStack_6c)((void *)(piStack_6c));
          }
          iVar6 = *(int *)(param_1 + 0x1c);
          puStack_64 = *(uint **)(iVar6 + 4 + iVar11);
          puVar17 = *(uint **)(iVar6 + iVar11);
          sStack_60 = *(short *)(iVar6 + 8 + iVar11);
          piStack_34 = (int *)(iVar6 + iVar11);
          uStack_5e = *(ushort *)((int)piStack_34 + 10);
          piStack_5c = (int *)piStack_34[3];
          GHIDRA_PART(uchar, local_4, 0) = 2;
          puStack_68 = puVar17;
          if (piStack_5c != (int *)0x0) {
            (**(code **)*piStack_5c)((void *)(piStack_5c));
          }
          puVar16 = (uint *)0x0;
          puStack_90 = (uint *)0x0;
          puStack_8c = (undefined4 *)0x0;
          uStack_88 = 0;
          local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),4);
          puStack_98 = (uint *)0x0;
          if (puStack_64 == (uint *)0x0) {
            puVar17 = *(uint **)(iVar11 + 0x10 + *(int *)(param_1 + 0x1c));
            puStack_98 = puVar17;
            FUN_004cd3c0(&puStack_90,(uint)puVar17);
            uVar14 = 0;
            if (0 < (int)puVar17) {
              do {
                puStack_90[uVar14] = uVar14;
                uVar14 = uVar14 + 1;
              } while ((int)uVar14 < (int)puVar17);
            }
LAB_007254ea: ;
            puVar16 = puVar17;
            if (puVar17 == (uint *)0x0) goto LAB_00725511;
            puStack_58 = (undefined4 *)DoAllocateBuckets_e68c90((int)puVar17 * 4,"Graphics",0);
          }
          else {
            if (sStack_60 == 4) {
              puStack_98 = puVar17;
              FUN_004cd3c0(&puStack_90,(uint)puVar17);
              iVar6 = 0;
              if (0 < (int)puVar17) {
                puVar16 = puStack_64;
                do {
                  puStack_90[iVar6] = *puVar16;
                  iVar6 = iVar6 + 1;
                  puVar16 = (uint *)((int)puVar16 + (uint)uStack_5e);
                } while (iVar6 < (int)puVar17);
              }
              goto LAB_007254ea;
            }
            if (sStack_60 == 2) {
              puStack_98 = puVar17;
              FUN_004cd3c0(&puStack_90,(uint)puVar17);
              iVar6 = 0;
              if (0 < (int)puVar17) {
                puVar16 = puStack_64;
                do {
                  puStack_90[iVar6] = (uint)(ushort)*puVar16;
                  iVar6 = iVar6 + 1;
                  puVar16 = (uint *)((int)puVar16 + (uint)uStack_5e);
                } while (iVar6 < (int)puVar17);
              }
              goto LAB_007254ea;
            }
LAB_00725511: ;
            puStack_58 = (undefined4 *)0x0;
          }
          puStack_54 = puStack_58 + (int)puVar16;
          puVar17 = puVar16;
          puVar8 = puStack_58;
          if (puVar16 != (uint *)0x0) {
            for (; puVar17 != (uint *)0x0; puVar17 = (uint *)((int)puVar17 - 1)) {
              *puVar8 = 0;
              puVar8 = puVar8 + 1;
            }
          }
          puVar16 = (uint *)((int)puVar16 / 3);
          puVar17 = (uint *)0x0;
          local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
          puStack_e0 = (uint *)0x0;
          if (local_70 == 4) {
            if (0 < (int)puVar16) {
              uVar14 = (uint)local_6e;
              puStack_b8 = puStack_58 + 2;
              iStack_a4 = (int)puStack_90 - (int)puStack_58;
              iStack_c8 = 0;
              puStack_c0 = (uint *)0x0;
              puStack_e0 = puStack_90;
              puStack_a0 = puVar16;
              do {
                puStack_c4 = *(uint **)(local_74 + uVar14 * puStack_e0[1]);
                puVar16 = *(uint **)(uVar14 * *puStack_e0 + local_74);
                uVar19 = (uint)(puVar16 == puStack_c4);
                puVar13 = *(uint **)(uVar14 * *(int *)((int)puStack_b8 + iStack_a4) + local_74);
                if (puStack_c4 == puVar13) {
                  uVar19 = uVar19 + 2;
                }
                if (puVar13 == puVar16) {
                  uVar19 = uVar19 + 3;
                }
                puStack_b8[-2] = (uint)puVar17;
                if (uVar19 == 0) {
                  *(uint *)((int)puStack_c0 + (int)puStack_90) = *puStack_e0;
                  puStack_b8[-1] = (int)puVar17 + 1;
                  *(uint *)((int)(puStack_c0 + 1) + (int)puStack_90) = puStack_e0[1];
                  puVar16 = puStack_c0 + 2;
                  *puStack_b8 = (int)puVar17 + 2;
                  puVar17 = (uint *)((int)puVar17 + 3);
                  puStack_c0 = puStack_c0 + 3;
                  *(undefined4 *)((int)puVar16 + (int)puStack_90) =
                       *(undefined4 *)(iStack_a4 + (int)puStack_b8);
                }
                else {
                  puStack_b8[-1] = (uint)puVar17;
                  *puStack_b8 = (uint)puVar17;
                  if ((local_d4 != 0) && (uVar19 < 4)) {
                    uVar15 = (uint)local_aa;
                    uVar12 = *(uint *)(puStack_90[iStack_c8 + uVar19 + -1] * (uint)local_ce +
                                      local_d4) & *(uint *)(&DAT_0140d0ac + (uint)local_d0 * 4);
                    uVar9 = *(uint *)(puStack_90[iStack_c8 + (uVar19 / 3) * -3 + uVar19] *
                                      (uint)local_ce + local_d4) &
                            *(uint *)(&DAT_0140d0ac + (uint)local_d0 * 4);
                    uVar19 = *(uint *)(uVar15 * uVar12 + (int)local_b0);
                    puVar16 = (uint *)(uVar15 * uVar12 + (int)local_b0);
                    if ((int)uVar19 < 0) {
                      uVar19 = *(uint *)(uVar15 * uVar9 + (int)local_b0);
                      if ((int)uVar19 < 0) {
                        *puVar16 = uVar9;
                      }
                      else {
                        *puVar16 = uVar19;
                      }
                      *(uint *)(local_aa * uVar9 + (int)local_b0) = uVar12;
                    }
                    else {
                      puStack_c4 = (uint *)(uVar15 * uVar9 + (int)local_b0);
                      uVar4 = *puStack_c4;
                      if ((int)uVar4 < 0) {
                        *puStack_c4 = uVar19;
                        *(uint *)(local_aa * uVar12 + (int)local_b0) = uVar9;
                      }
                      else {
                        for (; uVar4 != uVar12; uVar4 = *(uint *)(uVar15 * uVar4 + (int)local_b0)) {
                          if (uVar4 == uVar9) {
                            if (uVar4 != uVar12) {
                              uVar19 = *puVar16;
                              *puVar16 = *puStack_c4;
                              *puStack_c4 = uVar19;
                            }
                            break;
                          }
                        }
                      }
                    }
                  }
                }
                iStack_c8 = iStack_c8 + 3;
                puStack_b8 = puStack_b8 + 3;
                puStack_e0 = puStack_e0 + 3;
                puStack_a0 = (uint *)((int)puStack_a0 + -1);
              } while (puStack_a0 != (uint *)0x0);
              puStack_a0 = (uint *)0x0;
LAB_0072598b: ;
              uStack_bc = (uint)local_6e;
              puStack_e0 = puVar17;
            }
          }
          else if ((local_70 == 2) && (0 < (int)puVar16)) {
            uVar14 = (uint)local_6e;
            iStack_c8 = 0;
            puStack_a0 = (uint *)0x0;
            puStack_b8 = puStack_90;
            puStack_e0 = puStack_58 + 2;
            iStack_a4 = (int)puStack_90 - (int)puStack_58;
            puStack_c4 = puVar16;
            do {
              uVar1 = *(ushort *)(local_74 + uVar14 * puStack_b8[1]);
              uVar2 = *(ushort *)(local_74 + uVar14 * *puStack_b8);
              puStack_c0 = (uint *)(uint)uVar2;
              uVar19 = (uint)(uVar2 == uVar1);
              uVar3 = *(ushort *)(uVar14 * *(int *)((int)puStack_e0 + iStack_a4) + local_74);
              if (uVar1 == uVar3) {
                uVar19 = uVar19 + 2;
              }
              if (uVar3 == uVar2) {
                uVar19 = uVar19 + 3;
              }
              puStack_e0[-2] = (uint)puVar17;
              if (uVar19 == 0) {
                *(uint *)((int)puStack_a0 + (int)puStack_90) = *puStack_b8;
                puStack_e0[-1] = (int)puVar17 + 1;
                *(uint *)((int)puStack_a0 + 4 + (int)puStack_90) = puStack_b8[1];
                iVar6 = (int)puStack_a0 + 8;
                *puStack_e0 = (int)puVar17 + 2;
                puVar17 = (uint *)((int)puVar17 + 3);
                puStack_a0 = (uint *)((int)puStack_a0 + 0xc);
                *(undefined4 *)(iVar6 + (int)puStack_90) =
                     *(undefined4 *)((int)puStack_e0 + iStack_a4);
              }
              else {
                puStack_e0[-1] = (uint)puVar17;
                *puStack_e0 = (uint)puVar17;
                if ((local_d4 != 0) && (uVar19 < 4)) {
                  uVar12 = (uint)local_aa;
                  uVar9 = *(uint *)(puStack_90[iStack_c8 + uVar19 + -1] * (uint)local_ce + local_d4)
                          & *(uint *)(&DAT_0140d0ac + (uint)local_d0 * 4);
                  puVar16 = (uint *)(uVar12 * uVar9 + (int)local_b0);
                  uVar19 = *(uint *)(puStack_90[iStack_c8 + (uVar19 / 3) * -3 + uVar19] *
                                     (uint)local_ce + local_d4) &
                           *(uint *)(&DAT_0140d0ac + (uint)local_d0 * 4);
                  if ((int)*puVar16 < 0) {
                    uVar12 = *(uint *)(uVar12 * uVar19 + (int)local_b0);
                    if ((int)uVar12 < 0) {
                      *puVar16 = uVar19;
                    }
                    else {
                      *puVar16 = uVar12;
                    }
                    *(uint *)(local_aa * uVar19 + (int)local_b0) = uVar9;
                  }
                  else {
                    puStack_c0 = (uint *)(uVar12 * uVar19 + (int)local_b0);
                    uVar15 = *puStack_c0;
                    if ((int)uVar15 < 0) {
                      *puStack_c0 = *puVar16;
                      *(uint *)(local_aa * uVar9 + (int)local_b0) = uVar19;
                    }
                    else {
                      for (; uVar15 != uVar9; uVar15 = *(uint *)(uVar12 * uVar15 + (int)local_b0)) {
                        if (uVar15 == uVar19) {
                          if (uVar15 != uVar9) {
                            uVar19 = *puVar16;
                            *puVar16 = *puStack_c0;
                            *puStack_c0 = uVar19;
                          }
                          break;
                        }
                      }
                    }
                  }
                }
              }
              iStack_c8 = iStack_c8 + 3;
              puStack_e0 = puStack_e0 + 3;
              puStack_b8 = puStack_b8 + 3;
              puStack_c4 = (uint *)((int)puStack_c4 + -1);
            } while (puStack_c4 != (uint *)0x0);
            goto LAB_0072598b;
          }
          puVar17 = puStack_e0;
          DStack_dc = 0;
          puStack_50 = puStack_54;
          FUN_00921df0(&DStack_dc);
          puVar8 = puStack_8c;
          puVar16 = puStack_90;
          if (puVar17 == puStack_98) {
            if ((puStack_58 != (undefined4 *)0x0) && (puStack_58[-1] != 0)) {
              FUN_00f47380((int)puStack_58);
            }
            if ((puStack_90 != (uint *)0x0) && (puStack_90[-1] != 0)) {
              FUN_00f47380((int)puStack_90);
            }
            GHIDRA_PART(uchar, local_4, 0) = 2;
            if (piStack_5c != (int *)0x0) {
              (**(code **)(*piStack_5c + 4))((void *)(piStack_5c));
            }
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
            if (piStack_6c != (int *)0x0) {
              (**(code **)(*piStack_6c + 4))((void *)(piStack_6c));
            }
          }
          else {
            puVar13 = (uint *)((int)puStack_8c - (int)puStack_90 >> 2);
            if (puVar13 < puVar17) {
              DStack_dc = 0;
              FUN_004cea40(&puStack_90,puStack_8c,(int)puVar17 - (int)puVar13,&DStack_dc);
              puVar16 = puStack_90;
            }
            else {
              puVar13 = puStack_90 + (int)puVar17;
              memcpy(puVar13,puStack_8c,0);
              puStack_8c = puVar8 + -((int)puVar8 - (int)puVar13 >> 2);
            }
            iStack_30 = (int)puStack_8c - (int)puVar16 >> 2;
            uStack_28 = 4;
            uStack_26 = 4;
            piStack_24 = (int *)0x0;
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),6);
            puStack_2c = puVar16;
            FUN_007201d0(&iStack_30,(int *)(*(int *)(param_1 + 0x1c) + (int)local_7c));
            if (puStack_54 < puStack_50) {
              puVar16 = puStack_54 + 1;
              if (puStack_54 != (uint *)0x0) {
                *puStack_54 = (uint)puVar17;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&puStack_58,puStack_54,&puStack_e0);
              puVar16 = puStack_54;
            }
            puStack_54 = puVar16;
            iStack_20 = 0;
            iStack_1c = 0;
            uStack_18 = 0;
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),7);
            FUN_0071ee10(param_1,&iStack_20,local_9c,(int *)0x0,(int *)0xffffffff);
            iVar11 = iStack_1c - iStack_20 >> 2;
            iVar6 = 0;
            if (0 < iVar11) {
              do {
                iVar10 = *(int *)(param_1 + 0x30) + *(int *)(iStack_20 + iVar6 * 4) * 0x14;
                *(undefined4 *)(iVar10 + 8) = puStack_58[*(int *)(iVar10 + 8)];
                iVar6 = iVar6 + 1;
                *(undefined4 *)(iVar10 + 0xc) = puStack_58[*(int *)(iVar10 + 0xc)];
              } while (iVar6 < iVar11);
            }
            if (local_d4 != 0) {
              FUN_007200f0(&local_d8);
              piVar5 = local_cc;
              iVar6 = *piStack_34;
              iVar11 = 0;
              if (0 < iVar6) {
                do {
                  uVar14 = *(uint *)((*(uint *)((uint)*(ushort *)((int)piStack_34 + 10) * iVar11 +
                                               piStack_34[1]) &
                                     *(uint *)(&DAT_0140d0ac + (uint)*(ushort *)(piStack_34 + 2) * 4
                                              )) * (uint)local_ce + local_d4) &
                           *(uint *)(&DAT_0140d0ac + (uint)local_d0 * 4);
                  puVar17 = (uint *)((int)local_b0 + local_aa * uVar14);
                  if (-1 < (int)*puVar17) {
                    uVar19 = *puVar17;
                    *puVar17 = -uVar14 - 2;
                    while ((uVar19 != uVar14 && (-1 < (int)uVar19))) {
                      puVar17 = (uint *)(local_aa * uVar19 + (int)local_b0);
                      uVar19 = *puVar17;
                      *puVar17 = -uVar14 - 2;
                    }
                  }
                  iVar10 = *(int *)(local_aa * uVar14 + (int)local_b0);
                  if (iVar10 < -1) {
                    iVar10 = -2 - iVar10;
                    uVar14 = *(uint *)((uint)*(ushort *)((int)piStack_34 + 10) * iVar11 +
                                      piStack_34[1]) &
                             *(uint *)(&DAT_0140d0ac + (uint)*(ushort *)(piStack_34 + 2) * 4);
                    if (local_d0 == 1) {
                      *(char *)(local_ce * uVar14 + local_d4) = (char)iVar10;
                    }
                    else if (local_d0 == 2) {
                      *(short *)(local_ce * uVar14 + local_d4) = (short)iVar10;
                    }
                    else if (local_d0 == 4) {
                      *(int *)(local_ce * uVar14 + local_d4) = iVar10;
                    }
                  }
                  iVar11 = iVar11 + 1;
                } while (iVar11 < iVar6);
              }
              iVar6 = *(int *)(param_1 + 0x1c) + (int)local_7c;
              piVar18 = (int *)(*(short *)(*(int *)(iVar6 + 0x14) + 2 + local_38 * 4) * 0x10 +
                               *(int *)(iVar6 + 0x44));
              *piVar18 = local_d8;
              piVar18[1] = local_d4;
              *(ushort *)(piVar18 + 2) = local_d0;
              *(ushort *)((int)piVar18 + 10) = local_ce;
              piVar7 = (int *)piVar18[3];
              if (local_cc != piVar7) {
                if (local_cc != (int *)0x0) {
                  (**(code **)*local_cc)((void *)(local_cc));
                }
                piVar18[3] = (int)piVar5;
                if (piVar7 != (int *)0x0) {
                  (**(code **)(*piVar7 + 4))((void *)(piVar7));
                }
              }
            }
            DStack_3c = 0;
            FUN_00921df0(&DStack_3c);
            if ((iStack_20 != 0) && (*(int *)(iStack_20 + -4) != 0)) {
              FUN_00f47380(iStack_20);
            }
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
            if (piStack_24 != (int *)0x0) {
              (**(code **)(*piStack_24 + 4))((void *)(piStack_24));
            }
            if ((puStack_58 != (undefined4 *)0x0) && (puStack_58[-1] != 0)) {
              FUN_00f47380((int)puStack_58);
            }
            if ((puStack_90 != (uint *)0x0) && (puStack_90[-1] != 0)) {
              FUN_00f47380((int)puStack_90);
            }
            GHIDRA_PART(uchar, local_4, 0) = 2;
            if (piStack_5c != (int *)0x0) {
              (**(code **)(*piStack_5c + 4))((void *)(piStack_5c));
            }
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
            if (piStack_6c != (int *)0x0) {
              (**(code **)(*piStack_6c + 4))((void *)(piStack_6c));
            }
          }
          local_4 = local_4 & 0xffffff00;
          if (local_cc != (int *)0x0) {
            (**(code **)(*local_cc + 4))((void *)(local_cc));
          }
        }
        local_9c = (int *)((int)local_9c + 1);
      } while ((int)local_9c < local_40);
    }
    FUN_0073a4b0(param_1);
    local_4 = 0xffffffff;
    if (local_a8 != (int *)0x0) {
      (**(code **)(*local_a8 + 4))((void *)(local_a8));
    }
  }
  ExceptionList = local_c;
  return;
}
#undef puStack_e0
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_ce
#undef local_cc
#undef iStack_c8
#undef puStack_c4
#undef puStack_c0
#undef uStack_bc
#undef puStack_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_aa
#undef local_a8
#undef iStack_a4
#undef puStack_a0
#undef local_9c
#undef puStack_98
#undef local_94
#undef puStack_90
#undef puStack_8c
#undef uStack_88
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6e
#undef piStack_6c
#undef puStack_68
#undef puStack_64
#undef sStack_60
#undef uStack_5e
#undef piStack_5c
#undef puStack_58
#undef puStack_54
#undef puStack_50
#undef local_44
#undef local_40
#undef local_38
#undef piStack_34
#undef iStack_30
#undef puStack_2c
#undef uStack_28
#undef uStack_26
#undef piStack_24
#undef iStack_20
#undef iStack_1c
#undef uStack_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00725e40 @ 0x00725e40 (SporeApp(V2).c:475847) [code_label, frame, regvars, vcall_this]
void FUN_00725e40(void *this, int param_1, int param_2_, int param_3_)
{
  GHIDRA_FRAME(0xe8);
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  extern uint LAB_01210c13();
  int *piVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
#define local_e8 GHIDRA_FVAR(int, 0xe8)
#define local_e4 GHIDRA_FVAR(int, 0xe4)
#define local_e0 GHIDRA_FVAR(int, 0xe0)
#define local_dc GHIDRA_FVAR(int, 0xdc)
#define local_d8 GHIDRA_FVAR(int, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined2, 0xd4)
#define local_d2 GHIDRA_FVAR(ushort, 0xd2)
#define local_d0 GHIDRA_FVAR(int *, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FARR(int, [2], 0x34)
#define local_2c GHIDRA_FARR(float, [2], 0x2c)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210c13;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00723140((int)this);
  iVar3 = FUN_0071e090(*(int *)((int)this + 8),*(int *)((int)this + 0x44),1,0,0);
  iVar10 = *(int *)((int)this + 8);
  iVar7 = *(int *)((int)this + 0x44) * 0x8c;
  local_ac = *(short *)(*(int *)(*(int *)(iVar10 + 0x1c) + 0x14 + iVar7) + iVar3 * 4) * 0x20 + 0x10
             + *(int *)(iVar10 + 8);
  iVar8 = *(int *)((int)this + 0x30);
  iVar7 = *(int *)(iVar10 + 0x1c) + iVar7;
  iVar10 = *(short *)(*(int *)(iVar7 + 0x14) + 2 + iVar3 * 4) * 0x10 + *(int *)(iVar7 + 0x44);
  if (iVar8 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(iVar8 * 4,"Graphics",0);
  }
  local_50 = puVar4 + iVar8;
  puVar11 = puVar4;
  if (iVar8 != 0) {
    for (; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    }
  }
  local_e4 = 0;
  if (0 < *(int *)((int)this + 0x88)) {
    local_e8 = 0;
    do {
      iVar3 = *(int *)((int)this + 0xc) + local_e8;
      iVar8 = *(int *)(iVar3 + 0x38);
      if (iVar8 < *(int *)(iVar3 + 0x3c)) {
        do {
          iVar7 = *(int *)((uint)*(ushort *)((int)this + 0x3e) * iVar8 + *(int *)((int)this + 0x38))
                  * 3;
          puVar4[*(int *)((uint)*(ushort *)((int)this + 0x2a) * iVar7 + *(int *)((int)this + 0x24))]
               = *(uint *)((uint)*(ushort *)(iVar10 + 10) * iVar7 + *(int *)(iVar10 + 4)) &
                 *(uint *)(&DAT_0140d0ac + (uint)*(ushort *)(iVar10 + 8) * 4);
          puVar4[*(int *)((uint)*(ushort *)((int)this + 0x2a) * (iVar7 + 1) +
                         *(int *)((int)this + 0x24))] =
               *(uint *)(&DAT_0140d0ac + (uint)*(ushort *)(iVar10 + 8) * 4) &
               *(uint *)((uint)*(ushort *)(iVar10 + 10) * (iVar7 + 1) + *(int *)(iVar10 + 4));
          puVar4[*(int *)((uint)*(ushort *)((int)this + 0x2a) * (iVar7 + 2) +
                         *(int *)((int)this + 0x24))] =
               *(uint *)(&DAT_0140d0ac + (uint)*(ushort *)(iVar10 + 8) * 4) &
               *(uint *)((uint)*(ushort *)(iVar10 + 10) * (iVar7 + 2) + *(int *)(iVar10 + 4));
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(iVar3 + 0x3c));
      }
      local_e8 = local_e8 + 100;
      local_e4 = local_e4 + 1;
    } while (local_e4 < *(int *)((int)this + 0x88));
  }
  local_dc = *(int *)((int)this + 0x30);
  local_d8 = 0;
  local_d4 = 8;
  local_d2 = 8;
  local_d0 = (int *)0x0;
  local_4 = 1;
  local_54 = puVar4;
  local_4c = local_50;
  FUN_00720070(&local_dc);
  local_e0 = 0;
  if (0 < *(int *)((int)this + 0x88)) {
    local_6c = 0x7f7fffff;
    local_68 = 0x7f7fffff;
    local_80 = 0xff7fffff;
    local_7c = 0xff7fffff;
    local_e4 = 0;
    do {
      iVar10 = *(int *)((int)this + 0xc) + local_e4;
      pfVar5 = (float *)FUN_006985b0(local_2c,(float *)(iVar10 + 4));
      local_c4 = *pfVar5;
      local_78 = local_c4 * local_c4 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2];
      local_b4 = 1.0 / SQRT(local_78);
      local_c4 = local_c4 * local_b4;
      local_cc = local_b4 * pfVar5[2];
      local_b4 = local_b4 * pfVar5[1];
      uVar6 = *(int *)(iVar10 + 0x4c) - *(int *)(iVar10 + 0x48);
      fVar16 = *(float *)(iVar10 + 8) * local_cc - *(float *)(iVar10 + 0xc) * local_b4;
      fVar13 = *(float *)(iVar10 + 4);
      fVar12 = *(float *)(iVar10 + 0xc) * local_c4 - fVar13 * local_cc;
      local_c0 = fVar13 * local_b4 - *(float *)(iVar10 + 8) * local_c4;
      local_c8 = fVar16;
      local_bc = fVar12;
      local_a8 = local_c4;
      local_a4 = local_b4;
      local_a0 = local_cc;
      local_18 = local_c0;
      if ((param_3 != '\0') && (4 < (int)uVar6)) {
        puVar4 = *(undefined4 **)(iVar10 + 0x54);
        piVar1 = (int *)(iVar10 + 0x50);
        uVar9 = (int)puVar4 - *(int *)(iVar10 + 0x50) >> 3;
        if (uVar9 < uVar6) {
          FUN_00479830(piVar1,puVar4,uVar6 - uVar9,local_34);
        }
        else {
          local_b8 = *(int *)(iVar10 + 0x50) + uVar6 * 8;
          *(int *)(iVar10 + 0x54) = *(int *)(iVar10 + 0x54) + ((int)puVar4 - local_b8 >> 3) * -8;
        }
        iVar8 = *(int *)(iVar10 + 0x48);
        if (iVar8 < *(int *)(iVar10 + 0x4c)) {
          do {
            pfVar5 = (float *)((uint)*(ushort *)(local_ac + 10) * local_54[iVar8] +
                              *(int *)(local_ac + 4));
            iVar3 = *piVar1;
            fVar13 = *pfVar5 - *(float *)(iVar10 + 0x10);
            fVar16 = pfVar5[2] - *(float *)(iVar10 + 0x18);
            fVar12 = pfVar5[1] - *(float *)(iVar10 + 0x14);
            iVar7 = iVar8 - *(int *)(iVar10 + 0x48);
            local_60 = fVar13 * local_c4 + fVar16 * local_cc + fVar12 * local_b4;
            *(float *)(iVar3 + iVar7 * 8) = local_60;
            local_5c = fVar13 * local_c8 + fVar12 * local_bc + fVar16 * local_c0;
            iVar8 = iVar8 + 1;
            *(float *)(iVar3 + 4 + iVar7 * 8) = local_5c;
          } while (iVar8 < *(int *)(iVar10 + 0x4c));
        }
        FUN_00721240(piVar1);
        FUN_007247c0((float *)*piVar1,*(int *)(iVar10 + 0x54) - *piVar1 >> 3,piVar1);
        FUN_00720920(piVar1,local_34,local_14);
        FUN_00721340(*piVar1,*(int *)(iVar10 + 0x54) - *piVar1 >> 3,local_34,local_14,&local_3c);
        local_74 = local_bc * local_38;
        local_58 = local_c0 * local_38;
        local_a0 = local_cc * local_3c + local_58;
        fVar13 = -local_38;
        local_a4 = local_b4 * local_3c + local_74;
        local_a8 = local_c4 * local_3c + local_c8 * local_38;
        local_18 = local_cc * fVar13 + local_c0 * local_3c;
        fVar12 = local_b4 * fVar13 + local_bc * local_3c;
        fVar16 = local_c4 * fVar13 + local_c8 * local_3c;
        puVar4 = local_54;
      }
      *(undefined4 *)(iVar10 + 0x30) = local_80;
      iVar8 = *(int *)(iVar10 + 0x40);
      *(undefined4 *)(iVar10 + 0x28) = local_6c;
      *(undefined4 *)(iVar10 + 0x2c) = local_68;
      *(undefined4 *)(iVar10 + 0x34) = local_7c;
      if (iVar8 < *(int *)(iVar10 + 0x44)) {
        do {
          pfVar5 = (float *)((uint)*(ushort *)(local_ac + 10) * puVar4[iVar8] +
                            *(int *)(local_ac + 4));
          fVar13 = *pfVar5 - *(float *)(iVar10 + 0x10);
          fVar15 = pfVar5[2] - *(float *)(iVar10 + 0x18);
          fVar14 = pfVar5[1] - *(float *)(iVar10 + 0x14);
          local_98 = fVar13 * local_a8 + fVar15 * local_a0 + fVar14 * local_a4;
          local_94 = -(fVar13 * fVar16 + fVar15 * local_18 + fVar14 * fVar12);
          *(float *)((uint)local_d2 * iVar8 + local_d8) = local_98;
          *(float *)((uint)local_d2 * iVar8 + 4 + local_d8) = local_94;
          if (local_98 < *(float *)(iVar10 + 0x28)) {
            *(float *)(iVar10 + 0x28) = local_98;
          }
          if (*(float *)(iVar10 + 0x30) <= local_98 && local_98 != *(float *)(iVar10 + 0x30)) {
            *(float *)(iVar10 + 0x30) = local_98;
          }
          if (local_94 < *(float *)(iVar10 + 0x2c)) {
            *(float *)(iVar10 + 0x2c) = local_94;
          }
          if (*(float *)(iVar10 + 0x34) <= local_94 && local_94 != *(float *)(iVar10 + 0x34)) {
            *(float *)(iVar10 + 0x34) = local_94;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(iVar10 + 0x44));
      }
      if (param_2 != '\0') {
        local_8c = *(float *)(iVar10 + 0x30) - *(float *)(iVar10 + 0x28);
        local_88 = *(float *)(iVar10 + 0x34) - *(float *)(iVar10 + 0x2c);
        pfVar5 = &local_88;
        if (local_88 <= local_8c) {
          pfVar5 = &local_8c;
        }
        fVar13 = 1.0;
        if (0.0001 < *pfVar5) {
          fVar13 = 1.0 / *pfVar5;
        }
        iVar8 = *(int *)(iVar10 + 0x40);
        if (iVar8 < *(int *)(iVar10 + 0x44)) {
          do {
            pfVar5 = (float *)((uint)local_d2 * iVar8 + local_d8);
            fVar12 = *(float *)(iVar10 + 0x2c);
            *pfVar5 = *pfVar5 - *(float *)(iVar10 + 0x28);
            pfVar5[1] = pfVar5[1] - fVar12;
            pfVar5 = (float *)((uint)local_d2 * iVar8 + local_d8);
            iVar8 = iVar8 + 1;
            *pfVar5 = *pfVar5 * fVar13;
            pfVar5[1] = pfVar5[1] * fVar13;
          } while (iVar8 < *(int *)(iVar10 + 0x44));
        }
        *(float *)(iVar10 + 0x30) = *(float *)(iVar10 + 0x30) - *(float *)(iVar10 + 0x28);
        *(float *)(iVar10 + 0x34) = *(float *)(iVar10 + 0x34) - *(float *)(iVar10 + 0x2c);
        fVar12 = *(float *)(iVar10 + 0x28) - *(float *)(iVar10 + 0x28);
        *(float *)(iVar10 + 0x28) = fVar12;
        fVar16 = *(float *)(iVar10 + 0x2c) - *(float *)(iVar10 + 0x2c);
        *(float *)(iVar10 + 0x2c) = fVar16;
        *(float *)(iVar10 + 0x28) = fVar12 * fVar13;
        *(float *)(iVar10 + 0x2c) = fVar16 * fVar13;
        *(float *)(iVar10 + 0x30) = *(float *)(iVar10 + 0x30) * fVar13;
        *(float *)(iVar10 + 0x34) = *(float *)(iVar10 + 0x34) * fVar13;
      }
      local_b8 = *(int *)(iVar10 + 0x50);
      piVar1 = (int *)(iVar10 + 0x50);
      *(int *)(iVar10 + 0x54) =
           *(int *)(iVar10 + 0x54) + (*(int *)(iVar10 + 0x54) - local_b8 >> 3) * -8;
      if (uVar6 != 0) {
        FUN_005107d0(piVar1,(undefined4 *)*piVar1,
                     (undefined4 *)(local_d8 + *(int *)(iVar10 + 0x48) * 8),
                     (undefined4 *)(local_d8 + *(int *)(iVar10 + 0x4c) * 8));
        FUN_00721240(piVar1);
        FUN_007247c0((float *)*piVar1,*(int *)(iVar10 + 0x54) - *piVar1 >> 3,piVar1);
      }
      iVar8 = *(int *)(iVar10 + 0x38);
      *(undefined4 *)(iVar10 + 0x24) = 0;
      if (iVar8 < *(int *)(iVar10 + 0x3c)) {
        local_9c = local_24 + local_24;
        local_90 = local_24 + local_24;
        local_64 = local_24 - local_24;
        local_70 = local_24 - local_24;
        local_40 = local_24 + local_24;
        local_84 = local_24 - local_24;
        do {
          uVar6 = (uint)local_d2;
          iVar3 = *(int *)((uint)*(ushort *)((int)this + 0x3e) * iVar8 + *(int *)((int)this + 0x38))
                  * 3;
          pfVar5 = (float *)(*(int *)((uint)*(ushort *)((int)this + 0x2a) * iVar3 +
                                     *(int *)((int)this + 0x24)) * uVar6 + local_d8);
          fVar13 = pfVar5[1];
          fVar12 = *pfVar5;
          iVar7 = *(int *)((uint)*(ushort *)((int)this + 0x2a) * (iVar3 + 1) +
                          *(int *)((int)this + 0x24)) * uVar6;
          fVar16 = *(float *)(iVar7 + local_d8);
          fVar14 = *(float *)(iVar7 + 4 + local_d8);
          iVar3 = *(int *)((iVar3 + 2) * (uint)*(ushort *)((int)this + 0x2a) +
                          *(int *)((int)this + 0x24)) * uVar6;
          fVar15 = *(float *)(iVar3 + 4 + local_d8);
          fVar2 = *(float *)(iVar3 + local_d8);
          fVar13 = ((fVar13 - fVar14) * local_40 + (fVar15 - fVar13) * local_90 +
                   (fVar14 - fVar15) * local_9c) * 0.5;
          fVar12 = ((fVar16 + fVar12) * local_84 + (fVar2 + fVar12) * local_70 +
                   (fVar2 + fVar16) * local_64) * 0.5;
          local_b0 = fVar13 * fVar13 + fVar12 * fVar12;
          iVar8 = iVar8 + 1;
          *(float *)(iVar10 + 0x24) = SQRT(local_b0) + *(float *)(iVar10 + 0x24);
        } while (iVar8 < *(int *)(iVar10 + 0x3c));
      }
      local_e4 = local_e4 + 100;
      local_e0 = local_e0 + 1;
      puVar4 = local_54;
    } while (local_e0 < *(int *)((int)this + 0x88));
  }
  iVar10 = FUN_0071f0f0(*(int *)((int)this + 8),8,param_1,2,2,&local_dc);
  FUN_0071f040(*(int *)((int)this + 8),*(int *)((int)this + 0x44),iVar10,
               (undefined4 *)((int)this + 0x20));
  local_4 = local_4 & 0xffffff00;
  if (local_d0 != (int *)0x0) {
    (**(code **)(*local_d0 + 4))((void *)(local_d0));
  }
  if ((puVar4 != (undefined4 *)0x0) && (puVar4[-1] != 0)) {
    FUN_00f47380((int)puVar4);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d2
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_2c
#undef local_24
#undef local_18
#undef local_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00726c20 @ 0x00726c20 (SporeApp(V2).c:476311) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00726c20_ghidra(int param_1, double param_2_, int param_3, float *param_4)
{
  GHIDRA_FRAME(0xdb0);
  float param_2 = (float)param_2_;
  extern uint LAB_01210d4a();
  short *psVar1;
  float **ppfVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float *pfVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
#define fStack_db0 GHIDRA_FVAR(float, 0xdb0)
#define iStack_dac GHIDRA_FVAR(int, 0xdac)
#define piStack_da8 GHIDRA_FVAR(int *, 0xda8)
#define fStack_da4 GHIDRA_FVAR(float, 0xda4)
#define pfStack_da0 GHIDRA_FVAR(float *, 0xda0)
#define uStack_d9c GHIDRA_FVAR(undefined2, 0xd9c)
#define uStack_d9a GHIDRA_FVAR(ushort, 0xd9a)
#define piStack_d98 GHIDRA_FVAR(int *, 0xd98)
#define pfStack_d94 GHIDRA_FVAR(float *, 0xd94)
#define iStack_d90 GHIDRA_FVAR(int, 0xd90)
#define uStack_d8c GHIDRA_FVAR(uint, 0xd8c)
#define uStack_d88 GHIDRA_FVAR(undefined4, 0xd88)
#define piStack_d84 GHIDRA_FVAR(int *, 0xd84)
#define pvStack_d80 GHIDRA_FVAR(void *, 0xd80)
#define fStack_d7c GHIDRA_FVAR(float, 0xd7c)
#define fStack_d78 GHIDRA_FVAR(float, 0xd78)
#define uStack_d74 GHIDRA_FVAR(undefined4, 0xd74)
#define piStack_d70 GHIDRA_FVAR(int *, 0xd70)
#define uStack_d6c GHIDRA_FVAR(undefined4, 0xd6c)
#define iStack_d68 GHIDRA_FVAR(int, 0xd68)
#define uStack_d64 GHIDRA_FVAR(undefined2, 0xd64)
#define uStack_d62 GHIDRA_FVAR(ushort, 0xd62)
#define piStack_d60 GHIDRA_FVAR(int *, 0xd60)
#define local_d5c GHIDRA_FVAR(int, 0xd5c)
#define fStack_d58 GHIDRA_FVAR(float, 0xd58)
#define fStack_d54 GHIDRA_FVAR(float, 0xd54)
#define uStack_d50 GHIDRA_FVAR(undefined2, 0xd50)
#define uStack_d4e GHIDRA_FVAR(ushort, 0xd4e)
#define piStack_d4c GHIDRA_FVAR(int *, 0xd4c)
#define fStack_d48 GHIDRA_FVAR(float, 0xd48)
#define iStack_d44 GHIDRA_FVAR(int, 0xd44)
#define uStack_d40 GHIDRA_FVAR(undefined2, 0xd40)
#define uStack_d3e GHIDRA_FVAR(ushort, 0xd3e)
#define piStack_d3c GHIDRA_FVAR(int *, 0xd3c)
#define fStack_d38 GHIDRA_FVAR(float, 0xd38)
#define fStack_d34 GHIDRA_FVAR(float, 0xd34)
#define uStack_d30 GHIDRA_FVAR(undefined2, 0xd30)
#define uStack_d2e GHIDRA_FVAR(ushort, 0xd2e)
#define piStack_d2c GHIDRA_FVAR(int *, 0xd2c)
#define fStack_d28 GHIDRA_FVAR(float, 0xd28)
#define fStack_d24 GHIDRA_FVAR(float, 0xd24)
#define uStack_d20 GHIDRA_FVAR(undefined2, 0xd20)
#define uStack_d1e GHIDRA_FVAR(ushort, 0xd1e)
#define piStack_d1c GHIDRA_FVAR(int *, 0xd1c)
#define iStack_d18 GHIDRA_FVAR(int, 0xd18)
#define pfStack_d14 GHIDRA_FVAR(float *, 0xd14)
#define uStack_d10 GHIDRA_FVAR(uint, 0xd10)
#define uStack_d0c GHIDRA_FVAR(uint, 0xd0c)
#define uStack_d08 GHIDRA_FVAR(uint, 0xd08)
#define fStack_d04 GHIDRA_FVAR(float, 0xd04)
#define fStack_d00 GHIDRA_FVAR(float, 0xd00)
#define local_cfc GHIDRA_FVAR(float, 0xcfc)
#define local_cf8 GHIDRA_FVAR(int, 0xcf8)
#define local_cf4 GHIDRA_FVAR(undefined2, 0xcf4)
#define local_cf2 GHIDRA_FVAR(ushort, 0xcf2)
#define local_cf0 GHIDRA_FVAR(int *, 0xcf0)
#define auStack_cec GHIDRA_FARR(undefined1, [4], 0xcec)
#define local_ce8 GHIDRA_FVAR(undefined4 *, 0xce8)
#define local_ce4 GHIDRA_FVAR(uint, 0xce4)
#define local_ce0 GHIDRA_FVAR(undefined4, 0xce0)
#define local_cdc GHIDRA_FVAR(undefined4, 0xcdc)
#define local_cd8 GHIDRA_FVAR(undefined4, 0xcd8)
#define local_cd4 GHIDRA_FVAR(undefined4, 0xcd4)
#define pfStack_ccc GHIDRA_FVAR(float *, 0xccc)
#define pfStack_cc8 GHIDRA_FVAR(float *, 0xcc8)
#define pfStack_cc4 GHIDRA_FVAR(float *, 0xcc4)
#define pfStack_cbc GHIDRA_FVAR(float *, 0xcbc)
#define afStack_cb4 GHIDRA_FARR(float, [8], 0xcb4)
#define fStack_c94 GHIDRA_FVAR(float, 0xc94)
#define fStack_c90 GHIDRA_FVAR(float, 0xc90)
#define local_c8c GHIDRA_FVAR(int, 0xc8c)
#define fStack_c88 GHIDRA_FVAR(float, 0xc88)
#define uStack_c84 GHIDRA_FVAR(uint, 0xc84)
#define uStack_c80 GHIDRA_FVAR(uint, 0xc80)
#define uStack_c7c GHIDRA_FVAR(uint, 0xc7c)
#define uStack_c78 GHIDRA_FVAR(uint, 0xc78)
#define piStack_c74 GHIDRA_FVAR(int *, 0xc74)
#define afStack_c70 GHIDRA_FARR(float, [2], 0xc70)
#define aiStack_c68 GHIDRA_FARR(int, [2], 0xc68)
#define ppfStack_c60 GHIDRA_FVAR(float **, 0xc60)
#define ppfStack_c5c GHIDRA_FVAR(float **, 0xc5c)
#define ppfStack_c58 GHIDRA_FVAR(float **, 0xc58)
#define ppfStack_c50 GHIDRA_FVAR(float **, 0xc50)
#define apfStack_c48 GHIDRA_FARR(float *, [256], 0xc48)
#define pfStack_848 GHIDRA_FVAR(float *, 0x848)
#define pfStack_844 GHIDRA_FVAR(float *, 0x844)
#define pfStack_840 GHIDRA_FVAR(float *, 0x840)
#define pfStack_838 GHIDRA_FVAR(float *, 0x838)
#define afStack_830 GHIDRA_FARR(float, [256], 0x830)
#define local_430 GHIDRA_FARR(float, [4], 0x430)
#define fStack_420 GHIDRA_FVAR(float, 0x420)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_01210d4a;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  FUN_007366e0(param_1);
  local_c8c = FUN_0071ddc0(param_1,1,0,3,0xe);
  if (-1 < local_c8c) {
    local_d5c = local_c8c * 0x20;
    iVar4 = local_d5c + *(int *)(param_1 + 8);
    if (*(int *)(iVar4 + 0xc) == 0) {
      local_cf8 = *(int *)(iVar4 + 0x14);
      fVar14 = *(float *)(iVar4 + 0x10);
      local_cf4 = *(undefined2 *)(iVar4 + 0x18);
      local_cf2 = *(ushort *)(iVar4 + 0x1a);
      local_cf0 = *(int **)(iVar4 + 0x1c);
      local_cfc = fVar14;
      if (local_cf0 != (int *)0x0) {
        (**(code **)*local_cf0)((void *)(local_cf0));
      }
      local_cdc = 0x3f800000;
      local_cd8 = 0x40000000;
      local_ce4 = 1;
      local_ce8 = &DAT_0154df28;
      local_ce0 = 0;
      local_cd4 = 0;
      GHIDRA_PART(uchar, local_c, 0) = 1;
      GHIDRA_PART(uint3, local_c, 1) = 0;
      FUN_00726900(local_430,(uint)fVar14);
      pfStack_848 = afStack_830;
      pfStack_840 = local_430;
      ppfStack_c60 = apfStack_c48;
      ppfStack_c58 = &pfStack_848;
      local_c = CONCAT31(GHIDRA_PART(uint3, local_c, 1),4);
      ppfStack_c5c = ppfStack_c60;
      ppfStack_c50 = ppfStack_c60;
      pfStack_844 = pfStack_848;
      pfStack_838 = pfStack_848;
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Graphics",0);
      if (puVar5 == (undefined4 *)0x0) {
        pvStack_d80 = (void *)0x0;
      }
      else {
        pvStack_d80 = (void *)FUN_006c3510(puVar5);
      }
      piStack_da8 = (int *)0x0;
      iVar4 = FUN_0071ddc0(param_1,9,0,9,0xe);
      uStack_d30 = 8;
      fStack_d38 = 0.0;
      fStack_d34 = 0.0;
      uStack_d2e = 8;
      piStack_d2c = (int *)0x0;
      fStack_d48 = 0.0;
      iStack_d44 = 0;
      uStack_d40 = 4;
      uStack_d3e = 4;
      piStack_d3c = (int *)0x0;
      GHIDRA_PART(uchar, local_c, 0) = 6;
      if (iVar4 < 0) {
        iVar4 = FUN_0071ddc0(param_1,9,0,7,0xe);
        if (-1 < iVar4) {
          iVar11 = *(int *)(param_1 + 8);
          iVar4 = iVar4 * 0x20;
          fStack_d48 = *(float *)(iVar4 + 0x10 + iVar11);
          piVar9 = *(int **)(iVar4 + 0x1c + iVar11);
          iVar11 = iVar4 + 0x10 + iVar11;
          iStack_d44 = *(int *)(iVar11 + 4);
          uStack_d40 = *(undefined2 *)(iVar11 + 8);
          uStack_d3e = *(ushort *)(iVar11 + 10);
          if (piVar9 != (int *)0x0) {
            (**(code **)*piVar9)((void *)(piVar9));
            piStack_d3c = piVar9;
          }
          if (fStack_d48 != local_cfc) {
            uStack_d6c = 0;
            iStack_d68 = 0;
            uStack_d64 = 4;
            uStack_d62 = 4;
            piStack_d60 = (int *)0x0;
            uStack_d40 = 4;
            GHIDRA_PART(uchar, local_c, 0) = 8;
            fStack_d48 = 0.0;
            iStack_d44 = 0;
            uStack_d3e = 4;
            if (piStack_d3c != (int *)0x0) {
              iVar4 = *piStack_d3c;
              piStack_d3c = (int *)0x0;
              (**(code **)(iVar4 + 4))();
            }
          }
        }
      }
      else {
        piVar9 = *(int **)(iVar4 * 0x20 + 0x1c + *(int *)(param_1 + 8));
        pfVar7 = (float *)(iVar4 * 0x20 + 0x10 + *(int *)(param_1 + 8));
        fStack_d38 = *pfVar7;
        fStack_d34 = pfVar7[1];
        uStack_d30 = *(undefined2 *)(pfVar7 + 2);
        uStack_d2e = *(ushort *)((int)pfVar7 + 10);
        if (piVar9 != (int *)0x0) {
          (**(code **)*piVar9)((void *)(piVar9));
          piStack_d2c = piVar9;
        }
        if (fStack_d38 != local_cfc) {
          uStack_d6c = 0;
          iStack_d68 = 0;
          uStack_d64 = 8;
          uStack_d62 = 8;
          piStack_d60 = (int *)0x0;
          GHIDRA_PART(uchar, local_c, 0) = 7;
          fStack_d38 = 0.0;
          fStack_d34 = 0.0;
          uStack_d30 = 8;
          uStack_d2e = 8;
          if (piStack_d2c != (int *)0x0) {
            iVar4 = *piStack_d2c;
            piStack_d2c = (int *)0x0;
            (**(code **)(iVar4 + 4))();
          }
        }
      }
      uStack_d6c = 0;
      iStack_d68 = 0;
      uStack_d64 = 4;
      uStack_d62 = 4;
      piStack_d60 = (int *)0x0;
      GHIDRA_PART(uchar, local_c, 0) = 9;
      fStack_d04 = 1.0;
      fStack_d00 = (float)CONCAT13(GHIDRA_PART(uchar, fStack_d00, 3),1);
      if (param_4 != (float *)0x0) {
        fStack_d04 = *param_4;
        fStack_d00 = param_4[1];
        iVar4 = FUN_0071ddc0(param_1,0x18,0,6,0xe);
        if (-1 < iVar4) {
          iVar11 = *(int *)(param_1 + 8);
          iVar4 = iVar4 * 0x20;
          uStack_d6c = *(undefined4 *)(iVar4 + 0x10 + iVar11);
          piVar9 = *(int **)(iVar4 + 0x1c + iVar11);
          iVar11 = iVar4 + 0x10 + iVar11;
          iStack_d68 = *(int *)(iVar11 + 4);
          uStack_d64 = *(undefined2 *)(iVar11 + 8);
          uStack_d62 = *(ushort *)(iVar11 + 10);
          if (piVar9 != (int *)0x0) {
            (**(code **)*piVar9)((void *)(piVar9));
            piStack_d60 = piVar9;
          }
        }
      }
      iVar4 = FUN_0071ddc0(param_1,2,0,3,0xe);
      uStack_d20 = 0xc;
      fStack_d28 = 0.0;
      fStack_d24 = 0.0;
      uStack_d1e = 0xc;
      piStack_d1c = (int *)0x0;
      GHIDRA_PART(uchar, local_c, 0) = 10;
      uVar3 = (undefined1)local_c;
      GHIDRA_PART(uchar, local_c, 0) = 10;
      if (-1 < iVar4) {
        piVar9 = *(int **)(iVar4 * 0x20 + 0x1c + *(int *)(param_1 + 8));
        pfVar7 = (float *)(iVar4 * 0x20 + 0x10 + *(int *)(param_1 + 8));
        fStack_d28 = *pfVar7;
        fStack_d24 = pfVar7[1];
        uStack_d20 = *(undefined2 *)(pfVar7 + 2);
        uStack_d1e = *(ushort *)((int)pfVar7 + 10);
        if (piVar9 != (int *)0x0) {
          (**(code **)*piVar9)((void *)(piVar9));
          piStack_d1c = piVar9;
        }
        uVar3 = (undefined1)local_c;
        if (fStack_d28 != local_cfc) {
          fStack_d58 = 0.0;
          fStack_d54 = 0.0;
          uStack_d50 = 0xc;
          uStack_d4e = 0xc;
          piStack_d4c = (int *)0x0;
          GHIDRA_PART(uchar, local_c, 0) = 0xb;
          fStack_d28 = 0.0;
          fStack_d24 = 0.0;
          uStack_d20 = 0xc;
          uStack_d1e = 0xc;
          if (piStack_d1c != (int *)0x0) {
            iVar4 = *piStack_d1c;
            piStack_d1c = (int *)0x0;
            (**(code **)(iVar4 + 4))();
          }
          GHIDRA_PART(uchar, local_c, 0) = 10;
          uVar3 = (undefined1)local_c;
        }
      }
      GHIDRA_PART(uchar, local_c, 0) = uVar3;
      iVar4 = FUN_0071ddc0(param_1,2,0,7,0xe);
      uStack_d50 = 4;
      fStack_d58 = 0.0;
      fStack_d54 = 0.0;
      uStack_d4e = 4;
      piStack_d4c = (int *)0x0;
      GHIDRA_PART(uchar, local_c, 0) = 0xc;
      if (-1 < iVar4) {
        piVar9 = *(int **)(iVar4 * 0x20 + 0x1c + *(int *)(param_1 + 8));
        pfVar7 = (float *)(iVar4 * 0x20 + 0x10 + *(int *)(param_1 + 8));
        fStack_d58 = *pfVar7;
        fStack_d54 = pfVar7[1];
        uStack_d50 = *(undefined2 *)(pfVar7 + 2);
        uStack_d4e = *(ushort *)((int)pfVar7 + 10);
        if (piVar9 != (int *)0x0) {
          (**(code **)*piVar9)((void *)(piVar9));
          piStack_d4c = piVar9;
        }
        if (fStack_d58 != local_cfc) {
          fStack_da4 = 0.0;
          pfStack_da0 = (float *)0x0;
          uStack_d9c = 4;
          uStack_d9a = 4;
          piStack_d98 = (int *)0x0;
          GHIDRA_PART(uchar, local_c, 0) = 0xd;
          fStack_d58 = 0.0;
          fStack_d54 = 0.0;
          uStack_d50 = 4;
          uStack_d4e = 4;
          if (piStack_d4c != (int *)0x0) {
            iVar4 = *piStack_d4c;
            piStack_d4c = (int *)0x0;
            (**(code **)(iVar4 + 4))();
          }
        }
      }
      pfStack_ccc = afStack_cb4;
      pfStack_cc4 = &fStack_c94;
      GHIDRA_PART(uchar, local_c, 0) = 0xe;
      pfStack_cc8 = pfStack_ccc;
      pfStack_cbc = pfStack_ccc;
      iVar4 = FUN_0071ddc0(param_1,0x19,0,6,0xe);
      if (iVar4 < 0) {
        fStack_db0 = 0.0;
        if (pfStack_cc8 < pfStack_cc4) {
          pfVar7 = pfStack_cc8 + 1;
          if (pfStack_cc8 != (float *)0x0) {
            *pfStack_cc8 = 0.0;
            pfStack_cc8 = pfVar7;
            pfVar7 = pfStack_cc8;
          }
        }
        else {
          FUN_004281d0(&pfStack_ccc,pfStack_cc8,&fStack_db0);
          pfVar7 = pfStack_cc8;
        }
        pfStack_cc8 = pfVar7;
        pfVar7 = pfStack_cc8;
        fStack_db0 = local_cfc;
        if (pfStack_cc8 < pfStack_cc4) {
          pfStack_cc8 = pfStack_cc8 + 1;
          if (pfVar7 != (float *)0x0) {
            *pfVar7 = local_cfc;
          }
        }
        else {
          FUN_004281d0(&pfStack_ccc,pfStack_cc8,&fStack_db0);
        }
      }
      else {
        FUN_006c2ad0(&fStack_da4,(undefined4 *)(iVar4 * 0x20 + 0x10 + *(int *)(param_1 + 8)));
        GHIDRA_PART(uchar, local_c, 0) = 0xf;
        fVar14 = fStack_da4;
        pfVar7 = pfStack_da0;
        if (0 < (int)fStack_da4) {
          do {
            pfVar6 = pfStack_cc8;
            if (pfStack_cc8 < pfStack_cc4) {
              pfStack_cc8 = pfStack_cc8 + 1;
              if (pfVar6 != (float *)0x0) {
                *pfVar6 = *pfVar7;
              }
            }
            else {
              FUN_004281d0(&pfStack_ccc,pfStack_cc8,pfVar7);
            }
            fVar14 = (float)((int)fVar14 + -1);
            pfVar7 = (float *)((int)pfVar7 + (uint)uStack_d9a);
          } while (fVar14 != 0.0);
        }
        GHIDRA_PART(uchar, local_c, 0) = 0xe;
        if (piStack_d98 != (int *)0x0) {
          (**(code **)(*piStack_d98 + 4))((void *)(piStack_d98));
        }
      }
      pfStack_d94 = (float *)(((int)pfStack_cc8 - (int)pfStack_ccc >> 2) + -1);
      iStack_dac = 0;
      pfVar7 = pfStack_ccc;
      if (0 < (int)pfStack_d94) {
        do {
          fVar14 = pfVar7[iStack_dac];
          fStack_db0 = fVar14;
          if ((int)fVar14 < (int)pfVar7[iStack_dac + 1]) {
            uStack_c84 = iStack_dac << 0x1b;
            do {
              iVar4 = 0;
              pfVar7 = &fStack_d04;
              if (fStack_d34 == 0.0) {
                if (iStack_d44 != 0) {
                  uVar10 = (uint)*(byte *)((uint)uStack_d3e * (int)fVar14 + iStack_d44);
                  goto LAB_0072742b;
                }
              }
              else {
                uVar10 = (uint)*(short *)((uint)uStack_d2e * (int)fVar14 + (int)fStack_d34);
LAB_0072742b: ;
                iVar4 = (int)uVar10 / 3;
                if (iStack_d68 != 0) {
                  pfVar7 = param_4 + *(int *)((uint)uStack_d62 * iVar4 + iStack_d68) * 2;
                }
              }
              fVar15 = *pfVar7 * param_2;
              pfVar6 = (float *)((int)fVar14 * (uint)local_cf2 + local_cf8);
              fStack_d7c = *pfVar6;
              fStack_d78 = pfVar6[1];
              uStack_d74 = pfVar6[2];
              fStack_c90 = fStack_d7c * fVar15;
              fStack_c88 = fStack_d78 * fVar15;
              fStack_c94 = uStack_d74 * fVar15;
              uStack_d08 = (int)ROUND(uStack_d74 * fVar15) ^ uStack_c84;
              uStack_d0c = (int)ROUND(fStack_d78 * fVar15) ^
                           (uint)*(byte *)((int)pfVar7 + 5) << 0x18;
              uStack_d10 = (int)ROUND(fStack_d7c * fVar15) ^
                           -(uint)*(byte *)(pfVar7 + 1) & iVar4 << 0x18;
              if (fStack_d24 != 0.0) {
                iStack_d90 = *(int *)((uint)uStack_d1e * (int)fVar14 + (int)fStack_d24);
                iVar4 = (uint)uStack_d1e * (int)fVar14 + (int)fStack_d24;
                uStack_d8c = *(uint *)(iVar4 + 4);
                uStack_d88 = *(uint *)(iVar4 + 8);
                uStack_d08 = uStack_d08 ^
                             (((uStack_d88 >> 0x1d & 4) + (uStack_d8c >> 0x1e & 2)) -
                              (iStack_d90 >> 0x1f) & (uint)*(byte *)((int)pfVar7 + 6)) << 0x18;
              }
              if (fStack_d54 != 0.0) {
                uVar10 = *(uint *)((uint)uStack_d4e * (int)fVar14 + (int)fStack_d54);
                uStack_d08 = uStack_d08 ^
                             ((uVar10 >> 0x15 & 4) + (uVar10 >> 0xe & 2) + ((uVar10 & 0xff) >> 7) &
                             (uint)*(byte *)((int)pfVar7 + 6)) << 0x18;
              }
              uVar10 = uStack_d08;
              fStack_db0 = fVar14;
              FUN_00721bb0(auStack_cec,aiStack_c68,&uStack_d10);
              piVar9 = piStack_da8;
              if (aiStack_c68[0] == local_ce8[local_ce4]) {
                *(int **)((int)local_430[0] + (int)fVar14 * 4) = piStack_da8;
                FUN_00721bb0(auStack_cec,afStack_c70,&uStack_d10);
                fVar15 = afStack_c70[0];
                if (afStack_c70[0] == (float)local_ce8[local_ce4]) {
                  pfStack_d14 = (float *)((uint)pfStack_d14 & 0xffffff00);
                  uStack_c80 = uStack_d10;
                  uStack_c7c = uStack_d0c;
                  piStack_c74 = (int *)0x0;
                  uStack_c78 = uVar10;
                  FUN_00721c30(auStack_cec,&fStack_da4,&uStack_c80);
                  fVar15 = fStack_da4;
                }
                *(int **)((int)fVar15 + 0xc) = piVar9;
                pfVar7 = *(float **)((int)pvStack_d80 + 0x10);
                piStack_da8 = (int *)((int)piVar9 + 1);
                if (pfVar7 < *(float **)((int)pvStack_d80 + 0x14)) {
                  *(float **)((int)pvStack_d80 + 0x10) = pfVar7 + 3;
                  if (pfVar7 != (float *)0x0) {
                    *pfVar7 = fStack_d7c;
                    pfVar7[1] = fStack_d78;
                    pfVar7[2] = uStack_d74;
                  }
                }
                else {
                  FUN_004b5ad0((void *)((int)pvStack_d80 + 0xc),pfVar7,&fStack_d7c);
                }
                ppfVar2 = ppfStack_c5c;
                iStack_d18 = 0x3f800000;
                if (ppfStack_c5c < ppfStack_c58) {
                  ppfStack_c5c = ppfStack_c5c + 1;
                  if (ppfVar2 != (float **)0x0) {
                    *ppfVar2 = (float *)0x3f800000;
                  }
                }
                else {
                  FUN_004ce310(&ppfStack_c60,ppfStack_c5c,&iStack_d18);
                }
                pfVar7 = pfStack_844;
                if (param_3 != 0) {
                  if (pfStack_844 < pfStack_840) {
                    pfStack_844 = pfStack_844 + 1;
                    if (pfVar7 != (float *)0x0) {
                      *pfVar7 = fVar14;
                    }
                  }
                  else {
                    FUN_006c1570(&pfStack_848,pfStack_844,&fStack_db0);
                    fVar14 = fStack_db0;
                  }
                }
              }
              else {
                *(undefined4 *)((int)local_430[0] + (int)fVar14 * 4) =
                     *(undefined4 *)(aiStack_c68[0] + 0xc);
                iVar4 = *(int *)(aiStack_c68[0] + 0xc);
                iVar11 = *(int *)((int)pvStack_d80 + 0xc);
                fVar15 = *(float *)(iVar11 + 8 + iVar4 * 0xc);
                fVar16 = *(float *)(iVar11 + iVar4 * 0xc);
                pfVar7 = (float *)(iVar11 + iVar4 * 0xc);
                pfVar7[1] = *(float *)(iVar11 + 4 + iVar4 * 0xc) + fStack_d78;
                *pfVar7 = fStack_d7c + fVar16;
                pfVar7[2] = fVar15 + uStack_d74;
                ppfStack_c60[*(int *)(aiStack_c68[0] + 0xc)] =
                     (float *)ghidra_f2p((ghidra_p2f((void *)(ppfStack_c60[*(int *)(aiStack_c68[0] + 0xc)])) + 1.0));
              }
              if (((uint)fVar14 & 0xfff) == 0) {
                fStack_db0 = 0.0;
                FUN_00921df0((DWORD *)&fStack_db0);
              }
              fVar14 = (float)((int)fVar14 + 1);
              pfVar7 = pfStack_ccc;
              fStack_db0 = fVar14;
            } while ((int)fVar14 < (int)pfStack_ccc[iStack_dac + 1]);
          }
          iStack_dac = iStack_dac + 1;
        } while (iStack_dac < (int)pfStack_d94);
      }
      pfStack_d94 = (float *)0x0;
      FUN_00921df0((DWORD *)&pfStack_d94);
      iVar4 = 0;
      if (3 < (int)piStack_da8) {
        pfVar7 = (float *)(*(int *)((int)pvStack_d80 + 0xc) + 8);
        pfVar6 = (float *)(*(int *)((int)pvStack_d80 + 0xc) + 0x14);
        do {
          fVar14 = 1.0 / ghidra_p2f((void *)(ppfStack_c60[iVar4]));
          pfVar7[-2] = fVar14 * pfVar7[-2];
          pfVar7[-1] = fVar14 * pfVar7[-1];
          *pfVar7 = *pfVar7 * fVar14;
          fVar14 = pfVar6[-1];
          fVar15 = *pfVar6;
          fVar16 = 1.0 / ghidra_p2f((void *)(ppfStack_c60[iVar4 + 1]));
          pfVar7[1] = pfVar7[1] * fVar16;
          pfVar6[-1] = fVar14 * fVar16;
          *pfVar6 = fVar15 * fVar16;
          fVar14 = pfVar6[3];
          fVar16 = 1.0 / ghidra_p2f((void *)(ppfStack_c60[iVar4 + 2]));
          fVar15 = pfVar6[2];
          pfVar7[4] = pfVar7[4] * fVar16;
          pfVar6[2] = fVar16 * fVar15;
          pfVar6[3] = fVar14 * fVar16;
          fVar14 = pfVar6[5];
          fVar15 = pfVar6[6];
          fVar16 = 1.0 / ghidra_p2f((void *)(ppfStack_c60[iVar4 + 3]));
          pfVar7[7] = pfVar7[7] * fVar16;
          pfVar6[5] = fVar14 * fVar16;
          pfVar6[6] = fVar15 * fVar16;
          iVar4 = iVar4 + 4;
          pfVar7 = pfVar7 + 0xc;
          pfVar6 = pfVar6 + 0xc;
        } while (iVar4 < (int)piStack_da8 + -3);
      }
      if (iVar4 < (int)piStack_da8) {
        pfVar7 = (float *)(*(int *)((int)pvStack_d80 + 0xc) + iVar4 * 0xc);
        do {
          fVar14 = 1.0 / ghidra_p2f((void *)(ppfStack_c60[iVar4]));
          *pfVar7 = *pfVar7 * fVar14;
          pfVar7[1] = fVar14 * pfVar7[1];
          pfVar7[2] = fVar14 * pfVar7[2];
          iVar4 = iVar4 + 1;
          pfVar7 = pfVar7 + 3;
        } while (iVar4 < (int)piStack_da8);
      }
      piVar8 = FUN_007217c0(pvStack_d80,(int *)&uStack_c80);
      piVar9 = (int *)(local_d5c + 0x10 + *(int *)(param_1 + 8));
      *piVar9 = *piVar8;
      piVar9[1] = piVar8[1];
      *(short *)(piVar9 + 2) = (short)piVar8[2];
      *(undefined2 *)((int)piVar9 + 10) = *(undefined2 *)((int)piVar8 + 10);
      piVar8 = (int *)piVar8[3];
      piStack_da8 = (int *)piVar9[3];
      GHIDRA_PART(uchar, local_c, 0) = 0x10;
      if (piVar8 != piStack_da8) {
        if (piVar8 != (int *)0x0) {
          (**(code **)*piVar8)((void *)(piVar8));
        }
        piVar9[3] = (int)piVar8;
        if (piStack_da8 != (int *)0x0) {
          (**(code **)(*piStack_da8 + 4))((void *)(piStack_da8));
        }
      }
      local_c = CONCAT31(GHIDRA_PART(uint3, local_c, 1),0xe);
      if (piStack_c74 != (int *)0x0) {
        (**(code **)(*piStack_c74 + 4))((void *)(piStack_c74));
      }
      iStack_d18 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
      fStack_db0 = 0.0;
      if (0 < iStack_d18) {
        iStack_dac = 0;
        do {
          local_d5c = FUN_0071e040(param_1,(int)fStack_db0,local_c8c);
          if (-1 < local_d5c) {
            iVar4 = *(int *)(param_1 + 0x1c) + iStack_dac;
            piVar9 = (int *)(*(short *)(*(int *)(iVar4 + 0x14) + 2 + local_d5c * 4) * 0x10 +
                            *(int *)(iVar4 + 0x44));
            iStack_d90 = *piVar9;
            uStack_d8c = piVar9[1];
            uStack_d88 = piVar9[2];
            piStack_d84 = (int *)piVar9[3];
            if (piStack_d84 != (int *)0x0) {
              (**(code **)*piStack_d84)((void *)(piStack_d84));
            }
            fStack_da4 = 0.0;
            pfStack_da0 = (float *)0x0;
            uStack_d9c = 0;
            uStack_d9a = 0;
            piStack_d98 = (int *)0x0;
            GHIDRA_PART(uchar, local_c, 0) = 0x12;
            FUN_007201b0(&iStack_d90,(int *)&fStack_da4);
            fStack_d7c = 0.0;
            fStack_d78 = 0.0;
            uStack_d74 = 0.0;
            piStack_d70 = (int *)0x0;
            GHIDRA_PART(uchar, local_c, 0) = 0x13;
            if (param_3 != 0) {
              FUN_007201b0(&iStack_d90,(int *)&fStack_d7c);
            }
            if ((short)uStack_d88 == 4) {
              iVar4 = 0;
              if (param_3 == 0) {
                if (0 < iStack_d90) {
                  do {
                    iVar11 = (uint)GHIDRA_PART(ushort, uStack_d88, 2) * iVar4;
                    iVar13 = (uint)uStack_d9a * iVar4;
                    iVar4 = iVar4 + 1;
                    *(float *)(iVar13 + (int)pfStack_da0) =
                         *(float *)((int)local_430[0] + *(int *)(iVar11 + uStack_d8c) * 4);
                  } while (iVar4 < iStack_d90);
                }
              }
              else if (0 < iStack_d90) {
                do {
                  *(float *)((uint)uStack_d9a * iVar4 + (int)pfStack_da0) =
                       *(float *)((int)local_430[0] +
                                 *(int *)((uint)GHIDRA_PART(ushort, uStack_d88, 2) * iVar4 + uStack_d8c) * 4);
                  iVar13 = (uint)uStack_d9a * iVar4;
                  iVar11 = (uint)GHIDRA_PART(ushort, uStack_d74, 2) * iVar4;
                  iVar4 = iVar4 + 1;
                  *(float *)(iVar11 + (int)fStack_d78) =
                       pfStack_848[(int)*(float *)(iVar13 + (int)pfStack_da0)];
                } while (iVar4 < iStack_d90);
              }
            }
            else if ((short)uStack_d88 == 2) {
              iVar4 = 0;
              if (param_3 == 0) {
                if (0 < iStack_d90) {
                  do {
                    iVar13 = (uint)GHIDRA_PART(ushort, uStack_d88, 2) * iVar4;
                    iVar11 = (uint)uStack_d9a * iVar4;
                    iVar4 = iVar4 + 1;
                    *(undefined2 *)(iVar11 + (int)pfStack_da0) =
                         *(undefined2 *)
                          ((int)local_430[0] + (uint)*(ushort *)(iVar13 + uStack_d8c) * 4);
                  } while (iVar4 < iStack_d90);
                }
              }
              else if (0 < iStack_d90) {
                do {
                  *(undefined2 *)((uint)uStack_d9a * iVar4 + (int)pfStack_da0) =
                       *(undefined2 *)
                        ((int)local_430[0] +
                        (uint)*(ushort *)((uint)GHIDRA_PART(ushort, uStack_d88, 2) * iVar4 + uStack_d8c) * 4);
                  iVar11 = (uint)uStack_d9a * iVar4;
                  iVar13 = (uint)GHIDRA_PART(ushort, uStack_d74, 2) * iVar4;
                  iVar4 = iVar4 + 1;
                  *(undefined2 *)(iVar13 + (int)fStack_d78) =
                       *(undefined2 *)(pfStack_848 + *(ushort *)(iVar11 + (int)pfStack_da0));
                } while (iVar4 < iStack_d90);
              }
            }
            iVar13 = *(int *)(param_1 + 0x1c) + iStack_dac;
            iVar4 = *(int *)(iVar13 + 0x48);
            iVar11 = *(int *)(iVar13 + 0x44);
            pfVar7 = *(float **)(iVar13 + 0x48);
            piVar9 = (int *)(iVar13 + 0x44);
            if (pfVar7 < *(float **)(iVar13 + 0x4c)) {
              *(float **)(iVar13 + 0x48) = pfVar7 + 4;
              GHIDRA_PART(uchar, local_c, 0) = 0x14;
              pfStack_d94 = pfVar7;
              pfStack_d14 = pfVar7;
              if (pfVar7 != (float *)0x0) {
                *pfVar7 = fStack_da4;
                pfVar7[1] = ghidra_p2f((void *)(pfStack_da0));
                *(undefined2 *)(pfVar7 + 2) = uStack_d9c;
                *(ushort *)((int)pfVar7 + 10) = uStack_d9a;
                pfVar7[3] = ghidra_p2f((void *)(piStack_d98));
                if (piStack_d98 != (int *)0x0) {
                  (**(code **)*piStack_d98)((void *)(piStack_d98));
                }
              }
              GHIDRA_PART(uchar, local_c, 0) = 0x13;
            }
            else {
              FUN_006d9660(piVar9,pfVar7,&fStack_da4);
            }
            iVar12 = (int)*(short *)(*(int *)(iVar13 + 0x14) + 2 + local_d5c * 4);
            *(short *)(*(int *)(iVar13 + 0x14) + 2 + local_d5c * 4) = (short)(iVar4 - iVar11 >> 4);
            local_d5c = iVar12;
            if (param_3 != 0) {
              pfVar7 = *(float **)(iVar13 + 0x48);
              piVar8 = (int *)(*(int *)(iVar13 + 0x48) - *piVar9 >> 4);
              piStack_da8 = piVar8;
              if (pfVar7 < *(float **)(iVar13 + 0x4c)) {
                *(float **)(iVar13 + 0x48) = pfVar7 + 4;
                GHIDRA_PART(uchar, local_c, 0) = 0x15;
                pfStack_d14 = pfVar7;
                if (pfVar7 != (float *)0x0) {
                  *pfVar7 = fStack_d7c;
                  pfVar7[1] = fStack_d78;
                  *(undefined2 *)(pfVar7 + 2) = (undefined2)uStack_d74;
                  *(ushort *)((int)pfVar7 + 10) = GHIDRA_PART(ushort, uStack_d74, 2);
                  pfVar7[3] = ghidra_p2f((void *)(piStack_d70));
                  if (piStack_d70 != (int *)0x0) {
                    pfStack_d94 = pfVar7;
                    (**(code **)*piStack_d70)((void *)(piStack_d70));
                  }
                }
                GHIDRA_PART(uchar, local_c, 0) = 0x13;
              }
              else {
                FUN_006d9660(piVar9,pfVar7,&fStack_d7c);
              }
              iVar11 = 0;
              iVar4 = *(int *)(iVar13 + 0x18) - *(int *)(iVar13 + 0x14) >> 2;
              if (0 < iVar4) {
                do {
                  psVar1 = (short *)(*(int *)(iVar13 + 0x14) + iVar11 * 4);
                  if ((*(short *)(*(int *)(iVar13 + 0x14) + 2 + iVar11 * 4) == local_d5c) &&
                     ((param_3 == 2 ||
                      (piVar8 = piStack_da8,
                      *(int *)(*psVar1 * 0x20 + 0xc + *(int *)(param_1 + 8)) == 0)))) {
                    psVar1[1] = (short)piVar8;
                  }
                  iVar11 = iVar11 + 1;
                } while (iVar11 < iVar4);
              }
            }
            pfStack_d94 = (float *)0x0;
            FUN_00921df0((DWORD *)&pfStack_d94);
            GHIDRA_PART(uchar, local_c, 0) = 0x12;
            if (piStack_d70 != (int *)0x0) {
              (**(code **)(*piStack_d70 + 4))((void *)(piStack_d70));
            }
            GHIDRA_PART(uchar, local_c, 0) = 0x11;
            if (piStack_d98 != (int *)0x0) {
              (**(code **)(*piStack_d98 + 4))((void *)(piStack_d98));
            }
            local_c = CONCAT31(GHIDRA_PART(uint3, local_c, 1),0xe);
            if (piStack_d84 != (int *)0x0) {
              (**(code **)(*piStack_d84 + 4))((void *)(piStack_d84));
            }
          }
          iStack_dac = iStack_dac + 0x8c;
          fStack_db0 = (float)((int)fStack_db0 + 1);
        } while ((int)fStack_db0 < iStack_d18);
      }
      if ((pfStack_ccc != (float *)0x0) && (pfStack_ccc != pfStack_cbc)) {
        FUN_00f47380((int)pfStack_ccc);
      }
      GHIDRA_PART(uchar, local_c, 0) = 10;
      if (piStack_d4c != (int *)0x0) {
        (**(code **)(*piStack_d4c + 4))((void *)(piStack_d4c));
      }
      GHIDRA_PART(uchar, local_c, 0) = 9;
      if (piStack_d1c != (int *)0x0) {
        (**(code **)(*piStack_d1c + 4))((void *)(piStack_d1c));
      }
      GHIDRA_PART(uchar, local_c, 0) = 6;
      if (piStack_d60 != (int *)0x0) {
        (**(code **)(*piStack_d60 + 4))((void *)(piStack_d60));
      }
      GHIDRA_PART(uchar, local_c, 0) = 5;
      if (piStack_d3c != (int *)0x0) {
        (**(code **)(*piStack_d3c + 4))((void *)(piStack_d3c));
      }
      local_c = CONCAT31(GHIDRA_PART(uint3, local_c, 1),4);
      if (piStack_d2c != (int *)0x0) {
        (**(code **)(*piStack_d2c + 4))((void *)(piStack_d2c));
      }
      if ((ppfStack_c60 != (float **)0x0) && (ppfStack_c60 != ppfStack_c50)) {
        FUN_00f47380((int)ppfStack_c60);
      }
      if ((pfStack_848 != (float *)0x0) && (pfStack_848 != pfStack_838)) {
        FUN_00f47380((int)pfStack_848);
      }
      if ((local_430[0] != 0.0) && (local_430[0] != fStack_420)) {
        FUN_00f47380((int)local_430[0]);
      }
      FUN_007611f0((int)local_ce8,local_ce4);
      local_ce0 = 0;
      if (1 < local_ce4) {
        FUN_00f47380((int)local_ce8);
      }
      local_c = 0xffffffff;
      if (local_cf0 != (int *)0x0) {
        (**(code **)(*local_cf0 + 4))((void *)(local_cf0));
      }
    }
  }
  ExceptionList = local_14;
  return;
}
#undef fStack_db0
#undef iStack_dac
#undef piStack_da8
#undef fStack_da4
#undef pfStack_da0
#undef uStack_d9c
#undef uStack_d9a
#undef piStack_d98
#undef pfStack_d94
#undef iStack_d90
#undef uStack_d8c
#undef uStack_d88
#undef piStack_d84
#undef pvStack_d80
#undef fStack_d7c
#undef fStack_d78
#undef uStack_d74
#undef piStack_d70
#undef uStack_d6c
#undef iStack_d68
#undef uStack_d64
#undef uStack_d62
#undef piStack_d60
#undef local_d5c
#undef fStack_d58
#undef fStack_d54
#undef uStack_d50
#undef uStack_d4e
#undef piStack_d4c
#undef fStack_d48
#undef iStack_d44
#undef uStack_d40
#undef uStack_d3e
#undef piStack_d3c
#undef fStack_d38
#undef fStack_d34
#undef uStack_d30
#undef uStack_d2e
#undef piStack_d2c
#undef fStack_d28
#undef fStack_d24
#undef uStack_d20
#undef uStack_d1e
#undef piStack_d1c
#undef iStack_d18
#undef pfStack_d14
#undef uStack_d10
#undef uStack_d0c
#undef uStack_d08
#undef fStack_d04
#undef fStack_d00
#undef local_cfc
#undef local_cf8
#undef local_cf4
#undef local_cf2
#undef local_cf0
#undef auStack_cec
#undef local_ce8
#undef local_ce4
#undef local_ce0
#undef local_cdc
#undef local_cd8
#undef local_cd4
#undef pfStack_ccc
#undef pfStack_cc8
#undef pfStack_cc4
#undef pfStack_cbc
#undef afStack_cb4
#undef fStack_c94
#undef fStack_c90
#undef local_c8c
#undef fStack_c88
#undef uStack_c84
#undef uStack_c80
#undef uStack_c7c
#undef uStack_c78
#undef piStack_c74
#undef afStack_c70
#undef aiStack_c68
#undef ppfStack_c60
#undef ppfStack_c5c
#undef ppfStack_c58
#undef ppfStack_c50
#undef apfStack_c48
#undef pfStack_848
#undef pfStack_844
#undef pfStack_840
#undef pfStack_838
#undef afStack_830
#undef local_430
#undef fStack_420
#undef local_14
#undef puStack_10
#undef local_c

// FUN_00728020 @ 0x00728020 (SporeApp(V2).c:477133) [ci_lift, unknown_ret]
undefined4 FUN_00728020_ghidra(uint param_1, double param_2_, undefined4 param_3, float *param_4)
{
  float param_2 = (float)param_2_;
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_1;
  iVar3 = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c);
  iVar1 = iVar3 >> 0x1f;
  if (iVar3 / 0x8c + iVar1 != iVar1) {
    FUN_00726c20(param_1,param_2,1,param_4);
    param_1 = 0;
    FUN_00921df0(&param_1);
    FUN_00725130(uVar2);
    param_1 = 0;
    FUN_00921df0(&param_1);
    FUN_00735a90(uVar2);
    param_1 = 0;
    FUN_00921df0(&param_1);
    FUN_00737ef0(uVar2);
    param_1 = 0;
    FUN_00921df0(&param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007285a0 @ 0x007285a0 (SporeApp(V2).c:477401) [code_label, frame, regvars]
void FUN_007285a0(int param_1)
{
  GHIDRA_FRAME(0xd0);
  extern uint LAB_01212c8b();
  int *this;
  int *piVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  void **ppvVar6;
  int iVar7;
  void **ppvVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float fVar13;
#define local_d0 GHIDRA_FVAR(int, 0xd0)
#define local_c8 GHIDRA_FVAR(void *, 0xc8)
#define local_c4 GHIDRA_FVAR(int, 0xc4)
#define local_c0 GHIDRA_FVAR(void **, 0xc0)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(void *, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(void **, 0xa4)
#define local_a0 GHIDRA_FVAR(void **, 0xa0)
#define local_9c GHIDRA_FVAR(void **, 0x9c)
#define local_94 GHIDRA_FVAR(void **, 0x94)
#define local_8c GHIDRA_FARR(void *, [32], 0x8c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01212c8b;
  local_c = ExceptionList;
  local_a4 = local_8c;
  local_9c = &local_c;
  this = (int *)(param_1 + 0xc);
  local_4 = 0;
  ExceptionList = &local_c;
  local_a0 = local_a4;
  local_94 = local_a4;
  FUN_00728330(this,*(uint *)(param_1 + 0x88));
  iVar5 = (*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48)) / 0x28;
  local_bc = 0;
  local_b8 = (void *)0x0;
  if (0 < iVar5) {
    local_d0 = 0;
    ppvVar8 = local_a0;
    do {
      iVar9 = *(int *)(local_d0 + 0x20 + *(int *)(param_1 + 0x48));
      local_c8 = local_b8;
      while ((-1 < iVar9 &&
             (*(int *)(*(int *)(param_1 + 0x48) + 0x20 + (int)local_c8 * 0x28) < iVar5))) {
        if (ppvVar8 < local_9c) {
          local_a0 = ppvVar8 + 1;
          if (ppvVar8 != (void **)0x0) {
            *ppvVar8 = local_c8;
          }
        }
        else {
          FUN_006c1570(&local_a4,ppvVar8,&local_c8);
        }
        local_c8 = *(void **)(*(int *)(param_1 + 0x48) + 0x20 + (int)local_c8 * 0x28);
        iVar9 = *(int *)(*(int *)(param_1 + 0x48) + 0x20 + (int)local_c8 * 0x28);
        ppvVar8 = local_a0;
      }
      iVar9 = (int)local_c8 * 0x28;
      local_c4 = *(int *)(*(int *)(param_1 + 0x48) + 0x20 + iVar9);
      if (local_c4 < iVar5) {
        iVar7 = local_bc * 100;
        iVar10 = local_bc + 1;
        *(undefined4 *)(iVar7 + *this) = 0;
        iVar11 = *(int *)(param_1 + 0x48) + iVar9;
        if (*(float *)(*(int *)(param_1 + 0x48) + 0x18 + iVar9) <= 1e-08) {
          iVar11 = *this;
          *(undefined4 *)(iVar7 + 4 + iVar11) = DAT_01536d48;
          *(undefined4 *)(iVar7 + 8 + iVar11) = DAT_01536d4c;
          *(undefined4 *)(iVar7 + iVar11 + 0xc) = DAT_01536d50;
          iVar12 = *(int *)(param_1 + 0x48) + iVar9;
          iVar11 = *this;
          *(undefined4 *)(iVar7 + 0x10 + iVar11) = *(undefined4 *)(*(int *)(param_1 + 0x48) + iVar9)
          ;
          iVar11 = iVar7 + 0x10 + iVar11;
          *(undefined4 *)(iVar11 + 4) = *(undefined4 *)(iVar12 + 4);
          *(undefined4 *)(iVar11 + 8) = *(undefined4 *)(iVar12 + 8);
          *(undefined4 *)(iVar7 + 0x1c + *this) = 0;
        }
        else {
          local_a8 = *(float *)(iVar11 + 0xc);
          local_ac = *(float *)(iVar11 + 0x14);
          pfVar2 = (float *)(iVar7 + 4 + *this);
          local_c0 = (void **)ghidra_f2p((1.0 / SQRT(local_a8 * local_a8 +
                                          *(float *)(iVar11 + 0x10) * *(float *)(iVar11 + 0x10) +
                                          *(float *)(iVar11 + 0x14) * *(float *)(iVar11 + 0x14) +
                                          1e-08)));
          local_b4 = local_a8 * ghidra_p2f((void *)(local_c0));
          local_b0 = *(float *)(iVar11 + 0x10) * ghidra_p2f((void *)(local_c0));
          *pfVar2 = local_b4;
          local_ac = local_ac * ghidra_p2f((void *)(local_c0));
          pfVar2[1] = local_b0;
          pfVar2[2] = local_ac;
          iVar11 = *(int *)(param_1 + 0x48);
          fVar13 = 1.0 / *(float *)(iVar11 + 0x18 + iVar9);
          fVar3 = *(float *)(iVar11 + 4 + iVar9);
          fVar4 = *(float *)(iVar11 + 8 + iVar9);
          pfVar2 = (float *)(iVar7 + 0x10 + *this);
          *pfVar2 = *(float *)(iVar11 + iVar9) * fVar13;
          pfVar2[1] = fVar3 * fVar13;
          pfVar2[2] = fVar4 * fVar13;
          *(undefined4 *)(iVar7 + 0x1c + *this) =
               *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x18 + iVar9);
        }
        local_c4 = local_bc;
        if (local_a0 < local_9c) {
          ppvVar8 = local_a0 + 1;
          ppvVar6 = ppvVar8;
          if (local_a0 != (void **)0x0) {
            *local_a0 = local_c8;
          }
        }
        else {
          local_bc = iVar10;
          FUN_006c1570(&local_a4,local_a0,&local_c8);
          ppvVar8 = local_a0;
          iVar10 = local_bc;
          ppvVar6 = local_a0;
        }
      }
      else {
        local_c4 = local_c4 - iVar5;
        iVar10 = local_bc;
        ppvVar6 = local_a0;
      }
      local_a0 = ppvVar6;
      local_bc = iVar10;
      ppvVar6 = local_a0;
      if (local_a4 != ppvVar8) {
        piVar1 = (int *)(local_c4 * 100 + *this);
        *piVar1 = *piVar1 + ((int)ppvVar8 - (int)local_a4 >> 2);
        iVar9 = (int)local_a0 - (int)local_a4 >> 2;
        iVar10 = 0;
        if (0 < iVar9) {
          do {
            ppvVar8 = local_a4 + iVar10;
            iVar10 = iVar10 + 1;
            *(int *)(*(int *)(param_1 + 0x48) + 0x20 + (int)*ppvVar8 * 0x28) = local_c4 + iVar5;
          } while (iVar10 < iVar9);
        }
        local_c0 = local_a4;
        memcpy(local_a4,local_a0,0);
        ppvVar8 = local_a0 + -((int)ppvVar6 - (int)local_c0 >> 2);
        local_a0 = ppvVar8;
      }
      local_d0 = local_d0 + 0x28;
      local_b8 = (void *)((int)local_b8 + 1);
    } while ((int)local_b8 < iVar5);
  }
  *(undefined4 *)(*this + 0x38) = 0;
  *(undefined4 *)(*this + 0x3c) = 0;
  iVar9 = 1;
  if (1 < *(int *)(param_1 + 0x88)) {
    iVar10 = 100;
    do {
      iVar7 = iVar10 + *this;
      iVar11 = *(int *)(iVar7 + -100) + *(int *)(iVar7 + -0x2c);
      iVar9 = iVar9 + 1;
      *(int *)(iVar7 + 0x38) = iVar11;
      *(int *)(iVar10 + 0x3c + *this) = iVar11;
      iVar10 = iVar10 + 100;
    } while (iVar9 < *(int *)(param_1 + 0x88));
  }
  *(int *)(param_1 + 0x34) = iVar5;
  FUN_00720070((int *)(param_1 + 0x34));
  iVar9 = 0;
  if (0 < iVar5) {
    local_d0 = 0;
    do {
      iVar7 = (*(int *)(local_d0 + 0x20 + *(int *)(param_1 + 0x48)) - iVar5) * 100 + *this;
      local_d0 = local_d0 + 0x28;
      iVar10 = *(int *)(iVar7 + 0x3c);
      *(int *)(iVar7 + 0x3c) = iVar10 + 1;
      *(int *)((uint)*(ushort *)(param_1 + 0x3e) * iVar10 + *(int *)(param_1 + 0x38)) = iVar9;
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar5);
  }
  if ((local_a4 != (void **)0x0) && (local_a4 != local_94)) {
    FUN_00f47380((int)local_a4);
  }
  ExceptionList = local_c;
  return;
}
#undef local_d0
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_94
#undef local_8c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00728af0 @ 0x00728af0 (SporeApp(V2).c:477696) [code_label, frame, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00728af0(void *this, undefined4 *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01210dd0();
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2, 0x28)
#define local_26 GHIDRA_FVAR(undefined2, 0x26)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define aiStack_20 GHIDRA_FARR(int, [5], 0x20)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210dd0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uVar4 = FUN_006a2660(DAT_015fd918,0x5b56990);
  *(undefined4 *)((int)this + 0x8c) = uVar4;
  pvVar2 = *(void **)((int)this + 0xc);
  puVar3 = *(undefined4 **)((int)this + 0x10);
  pvVar5 = FUN_00722a80(puVar3,puVar3,pvVar2);
  FUN_00721810((uint)pvVar5,*(uint *)((int)this + 0x10));
  iVar6 = (int)((ulonglong)((longlong)((int)puVar3 - (int)pvVar2) * -0x51eb851f) >> 0x20);
  *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + ((iVar6 >> 5) - (iVar6 >> 0x1f)) * 100;
  *(undefined4 *)((int)this + 0x30) = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 4;
  local_26 = 4;
  local_24 = 0;
  local_4 = 0;
  FUN_00424f70((void *)((int)this + 0x20),&local_30);
  puVar3 = *(undefined4 **)((int)this + 8);
  local_4 = 0xffffffff;
  if (param_1 != puVar3) {
    if (param_1 != (undefined4 *)0x0) {
      LOCK();
      param_1[1] = param_1[1] + 1;
      UNLOCK();
    }
    *(undefined4 **)((int)this + 8) = param_1;
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      LOCK();
      iVar6 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar6 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  iVar6 = *(int *)((int)this + 8);
  *(undefined4 *)((int)this + 0x84) = param_2;
  if (*(int *)(iVar6 + 0x1c) != *(int *)(iVar6 + 0x20)) {
    FUN_007366e0(iVar6);
    FUN_00735470(*(int *)((int)this + 8),'\x01');
    FUN_00723d60(*(int *)((int)this + 8));
    aiStack_20[0] = 0;
    aiStack_20[1] = 0;
    aiStack_20[2] = 0;
    local_4 = 1;
    FUN_0071ec20(*(int *)((int)this + 8),aiStack_20,0x16,0xf,0xe);
    FUN_00724100(this);
    if ((*(int *)((int)this + 0x74) - *(int *)((int)this + 0x70) & 0xfffffffcU) != 0) {
      FUN_007221c0(this);
      FUN_007285a0((int)this);
    }
    if ((aiStack_20[0] != 0) && (*(int *)(aiStack_20[0] + -4) != 0)) {
      FUN_00f47380(aiStack_20[0]);
    }
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_26
#undef local_24
#undef aiStack_20
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00728c90 @ 0x00728c90 (SporeApp(V2).c:477790) [ci_lift, code_label, frame, regvars, unknown_ret]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_00728c90_ghidra(int *param_1, undefined4 param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x388);
  extern uint LAB_01210e0c();
  DWORD *this;
  float fVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  DWORD DVar7;
  int iVar8;
  int iVar9;
  float fVar10;
#define local_388 GHIDRA_FVAR(DWORD, 0x388)
#define local_384 GHIDRA_FVAR(DWORD, 0x384)
#define local_380 GHIDRA_FVAR(float *, 0x380)
#define local_37c GHIDRA_FVAR(int, 0x37c)
#define local_378 GHIDRA_FVAR(DWORD, 0x378)
#define local_374 GHIDRA_FVAR(int, 0x374)
#define local_370 GHIDRA_FVAR(float, 0x370)
#define local_36c GHIDRA_FVAR(int, 0x36c)
#define local_368 GHIDRA_FVAR(uint, 0x368)
#define local_364 GHIDRA_FVAR(uint, 0x364)
#define local_360 GHIDRA_FVAR(undefined4, 0x360)
#define local_354 GHIDRA_FVAR(int, 0x354)
#define local_350 GHIDRA_FVAR(undefined4 *, 0x350)
#define local_34c GHIDRA_FVAR(undefined4 *, 0x34c)
#define local_340 GHIDRA_FVAR(undefined4, 0x340)
#define local_33c GHIDRA_FVAR(undefined4, 0x33c)
#define local_338 GHIDRA_FVAR(float, 0x338)
#define local_334 GHIDRA_FVAR(int, 0x334)
#define local_330 GHIDRA_FVAR(undefined4, 0x330)
#define local_32c GHIDRA_FVAR(undefined4, 0x32c)
#define local_328 GHIDRA_FVAR(undefined4, 0x328)
#define local_324 GHIDRA_FVAR(undefined4, 0x324)
#define local_320 GHIDRA_FVAR(float, 0x320)
#define local_31c GHIDRA_FVAR(float, 0x31c)
#define local_318 GHIDRA_FVAR(undefined4, 0x318)
#define local_314 GHIDRA_FVAR(undefined4, 0x314)
#define local_310 GHIDRA_FVAR(undefined4, 0x310)
#define local_30c GHIDRA_FARR(undefined4, [3], 0x30c)
#define local_300 GHIDRA_FVAR(int, 0x300)
#define local_2fc GHIDRA_FVAR(int, 0x2fc)
#define local_27c GHIDRA_FARR(undefined1, [624], 0x27c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210e0c;
  local_c = ExceptionList;
  local_368 = 0;
  local_364 = 0;
  local_360 = 0;
  local_354 = 0;
  local_350 = (undefined4 *)0x0;
  local_34c = (undefined4 *)0x0;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_00728270(&local_368,0x20);
  local_374 = FUN_006a2660(DAT_015fd918,0x4474195);
  DVar7 = param_1[1] - *param_1 >> 2;
  local_370 = 0.0;
  local_37c = 0;
  local_384 = DVar7;
  if (0 < (int)DVar7) {
    local_380 = (float *)(param_4 + 0x34);
    do {
      iVar9 = local_37c;
      FUN_00722010(local_30c);
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
      FUN_00728af0(local_30c,*(undefined4 **)(*param_1 + iVar9 * 4),param_2);
      local_388 = 0;
      FUN_00921df0(&local_388);
      FUN_00725e40(local_30c,1,'\x01','\x01');
      local_388 = 0;
      FUN_00921df0(&local_388);
      DVar3 = (local_2fc - local_300) / 100;
      if (0 < (int)DVar3) {
        local_36c = 0;
        local_388 = DVar3;
        do {
          iVar8 = local_36c + local_300;
          if (param_4 != 0) {
            *(float *)(iVar8 + 0x1c) = *(float *)(iVar8 + 0x1c) * local_380[-9] * local_380[-9];
          }
          if (local_374 == 2) {
            local_328 = *(undefined4 *)(iVar8 + 0x30);
            local_324 = *(undefined4 *)(iVar8 + 0x34);
            local_330 = *(undefined4 *)(iVar8 + 0x28);
            local_320 = *(float *)(iVar8 + 0x30) - *(float *)(iVar8 + 0x28);
            local_31c = *(float *)(iVar8 + 0x34) - *(float *)(iVar8 + 0x2c);
            local_32c = *(undefined4 *)(iVar8 + 0x2c);
            local_338 = *(float *)(iVar8 + 0x1c) * *(float *)(iVar8 + 0x24);
            if (param_3 != 0) {
              local_338 = *(float *)(param_3 + iVar9 * 4) * local_338;
            }
            local_340 = *(undefined4 *)(iVar8 + 0x40);
            local_33c = *(undefined4 *)(iVar8 + 0x44);
            local_370 = *(float *)(iVar8 + 0x24) + local_370;
            local_334 = iVar9;
            if (local_350 < local_34c) {
              puVar2 = local_350 + 0xd;
              if (local_350 != (undefined4 *)0x0) {
                local_350[2] = local_338;
                *local_350 = local_340;
                local_350[1] = local_33c;
                local_350[3] = iVar9;
                local_350[4] = local_330;
                local_350[5] = local_32c;
                local_350[6] = local_328;
                local_350[7] = local_324;
                local_350[8] = local_320;
                local_350[9] = local_31c;
                local_350[10] = local_318;
                local_350[0xb] = local_314;
                local_350[0xc] = local_310;
              }
            }
            else {
              FUN_007222f0(&local_354,local_350,&local_340);
              puVar2 = local_350;
            }
          }
          else {
            FUN_007289a0(&local_368);
            uVar4 = local_364;
            *(int *)(local_364 - 0x68) = iVar9;
            *(undefined4 *)(local_364 - 100) = *(undefined4 *)(iVar8 + 0x24);
            this = (DWORD *)(local_364 - 0x54);
            *(undefined4 *)(local_364 - 0x60) = *(undefined4 *)(iVar8 + 0x1c);
            *(undefined4 *)(local_364 - 0x5c) = *(undefined4 *)(iVar8 + 0x40);
            *(undefined4 *)(local_364 - 0x58) = *(undefined4 *)(iVar8 + 0x44);
            FUN_00722ba0(this,(uint *)(iVar8 + 0x50));
            fVar10 = *(float *)(iVar8 + 0x34);
            fVar1 = *(float *)(iVar8 + 0x2c);
            *(float *)(uVar4 - 0x40) = *(float *)(iVar8 + 0x30) - *(float *)(iVar8 + 0x28);
            *(float *)(uVar4 - 0x3c) = fVar10 - fVar1;
            fVar10 = *(float *)(iVar8 + 0xc);
            if ((param_4 != 0) && (((uint)local_380[-0xd] & 2) != 0)) {
              fVar10 = local_380[-3] * *(float *)(iVar8 + 8) + local_380[-6] * *(float *)(iVar8 + 4)
                       + fVar10 * *local_380;
            }
            if ((fVar10 < -0.95) && (30.0 < *(float *)(iVar8 + 0x1c))) {
              *(undefined4 *)(uVar4 - 0x60) = 0x38d1b717;
              local_378 = *this;
              *(int *)(uVar4 - 0x50) =
                   *(int *)(uVar4 - 0x50) + ((int)(*(int *)(uVar4 - 0x50) - local_378) >> 3) * -8;
              puVar2 = *(undefined4 **)(uVar4 - 0x50);
              uVar5 = (int)(*(int *)(iVar8 + 0x54) - *(uint *)(iVar8 + 0x50)) >> 3;
              uVar6 = (int)((int)puVar2 - *this) >> 3;
              if (uVar6 < uVar5) {
                FUN_00479830(this,puVar2,uVar5 - uVar6,(undefined4 *)&DAT_0162ae9c);
              }
              else {
                *(int *)(uVar4 - 0x50) =
                     *(int *)(uVar4 - 0x50) + ((int)((int)puVar2 - (*this + uVar5 * 8)) >> 3) * -8;
              }
              fVar10 = *(float *)(uVar4 - 0x3c);
              *(float *)(uVar4 - 0x40) = *(float *)(uVar4 - 0x40) * 1e-05;
              *(float *)(uVar4 - 0x3c) = fVar10 * 1e-05;
              *(undefined1 *)(uVar4 - 0x38) = 1;
            }
            iVar9 = local_37c;
            puVar2 = local_350;
            if (param_3 != 0) {
              *(float *)(uVar4 - 0x60) =
                   *(float *)(param_3 + local_37c * 4) * *(float *)(uVar4 - 0x60);
            }
          }
          local_350 = puVar2;
          local_36c = local_36c + 100;
          local_388 = local_388 - 1;
        } while (local_388 != 0);
        local_388 = 0;
        DVar7 = local_384;
      }
      local_378 = 0;
      FUN_00921df0(&local_378);
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
      FUN_007220c0(local_30c);
      local_380 = local_380 + 0xe;
      local_37c = iVar9 + 1;
    } while (local_37c < (int)DVar7);
  }
  if (local_374 == 2) {
    FUN_006e09d0(param_1,&local_354,local_370,0x200);
  }
  else {
    FUN_006dffc0(local_27c);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
    FUN_006e0ea0(local_27c,param_1);
    iVar9 = (int)(local_364 - local_368) / 0x68;
    if (0 < iVar9) {
      iVar8 = 0;
      do {
        FUN_006dfc30(local_27c,(int *)(iVar8 + local_368));
        iVar8 = iVar8 + 0x68;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    local_384 = 0;
    FUN_00921df0(&local_384);
    FUN_006e04d0(local_27c,local_374);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    FUN_00724700((int)local_27c);
  }
  iVar9 = 0;
  iVar8 = param_1[1] - *param_1 >> 2;
  if (0 < iVar8) {
    do {
      FUN_00735a90(*(int *)(*param_1 + iVar9 * 4));
      local_384 = 0;
      FUN_00921df0(&local_384);
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar8);
  }
  if ((local_354 != 0) && (*(int *)(local_354 + -4) != 0)) {
    FUN_00f47380(local_354);
  }
  FUN_00721910(local_368,local_364);
  if ((local_368 != 0) && (*(int *)(local_368 - 4) != 0)) {
    FUN_00f47380(local_368);
  }
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_388
#undef local_384
#undef local_380
#undef local_37c
#undef local_378
#undef local_374
#undef local_370
#undef local_36c
#undef local_368
#undef local_364
#undef local_360
#undef local_354
#undef local_350
#undef local_34c
#undef local_340
#undef local_33c
#undef local_338
#undef local_334
#undef local_330
#undef local_32c
#undef local_328
#undef local_324
#undef local_320
#undef local_31c
#undef local_318
#undef local_314
#undef local_310
#undef local_30c
#undef local_300
#undef local_2fc
#undef local_27c
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00735470 @ 0x00735470 (SporeApp(V2).c:486745) [code_label, frame, regvars, vcall_this]
undefined1 FUN_00735470(int param_1, int param_2_)
{
  GHIDRA_FRAME(0x48);
  char param_2 = (char)param_2_;
  extern uint LAB_00735591();
  extern uint LAB_007355a5();
  extern uint LAB_007355ba();
  extern uint LAB_0121152a();
  int *this;
  int *piVar1;
  bool bVar2;
  bool bVar3;
  void *this_00;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *this_01;
  uint uVar11;
  int *piVar12;
#define local_45 GHIDRA_FVAR(undefined1, 0x45)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define aiStack_1c GHIDRA_FARR(int, [3], 0x1c)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121152a;
  local_c = ExceptionList;
  iVar9 = (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
  bVar3 = false;
  local_45 = 0;
  local_38 = 0;
  if (iVar9 < 1) {
    return 0;
  }
  this = (int *)(param_1 + 0x30);
  local_30 = 0;
  ExceptionList = &local_c;
  do {
    piVar12 = (int *)(*(int *)(param_1 + 0x1c) + local_30);
    local_34 = (*(int *)(param_1 + 0x34) - *this) / 0x14;
    iVar10 = 0;
    bVar2 = false;
    local_3c = 0;
    if (local_34 < 1) {
LAB_007355a5: ;
      if ((param_2 != '\0') && (piVar12[1] == 0)) goto LAB_007355ba;
    }
    else {
      local_3c = 0;
      do {
        puVar5 = (undefined4 *)(*this + local_3c);
        if (puVar5[1] != local_38) goto LAB_00735591;
        iVar7 = puVar5[3];
        iVar8 = puVar5[2];
        if (iVar8 < iVar7) {
          switch(*puVar5) {
          case 4: ;
            iVar10 = iVar10 + (iVar7 - iVar8);
            break;
          case 5: ;
            iVar10 = ((iVar7 - iVar8) + -2) * 3 + iVar10;
            bVar2 = true;
            break;
          case 6: ;
            iVar10 = ((iVar7 - iVar8) + -2) * 3 + iVar10;
            bVar2 = true;
            break;
          case 7: ;
            iVar10 = iVar10 + ((iVar7 - iVar8) * 3) / 2;
            bVar2 = true;
            break;
          default: ;
            bVar2 = true;
            goto LAB_0073558b;
          }
        }
        else {
          bVar3 = true;
LAB_0073558b: ;
          *puVar5 = 0;
        }
LAB_00735591: ;
        local_3c = local_3c + 0x14;
        local_34 = local_34 + -1;
      } while (local_34 != 0);
      local_3c = iVar10;
      if (!bVar2) goto LAB_007355a5;
LAB_007355ba: ;
      this_00 = (void *)DoAllocateBuckets_e68c90(0x24,"Graphics",0);
      this_01 = (int *)0x0;
      local_4 = 0;
      if (this_00 != (void *)0x0) {
        this_01 = FUN_00723680(this_00,local_3c);
      }
      local_4 = 0xffffffff;
      if (this_01 != (int *)0x0) {
        (**(code **)*this_01)((void *)(this_01));
      }
      local_28 = (*(int *)(param_1 + 0x34) - *this) / 0x14;
      iVar10 = 0;
      local_4 = 1;
      if (0 < local_28) {
        local_34 = 0;
        do {
          piVar4 = (int *)(*this + local_34);
          if ((piVar4[1] == local_38) && (*piVar4 != 0)) {
            iVar7 = piVar4[2];
            iVar8 = iVar10 - iVar7;
            switch(*piVar4) {
            case 4: ;
              if (iVar7 < piVar4[3]) {
                do {
                  *(int *)(this_01[3] + iVar10 * 4) = iVar7;
                  iVar7 = iVar7 + 1;
                  iVar10 = iVar10 + 1;
                } while (iVar7 < piVar4[3]);
              }
              break;
            case 5: ;
              if (iVar7 < piVar4[3] + -2) {
                iVar6 = iVar7 + 1;
                do {
                  *(int *)(this_01[3] + iVar10 * 4) = iVar7;
                  *(int *)(this_01[3] + 4 + iVar10 * 4) = iVar6;
                  *(int *)(this_01[3] + (iVar10 + 2) * 4) = iVar6 + 1;
                  *(int *)(this_01[3] + 4 + (iVar10 + 2) * 4) = iVar6;
                  *(int *)(this_01[3] + (iVar10 + 4) * 4) = iVar6 + 2;
                  *(int *)(this_01[3] + (iVar10 + 5) * 4) = iVar6 + 1;
                  iVar7 = iVar7 + 2;
                  iVar10 = iVar10 + 6;
                  iVar6 = iVar6 + 2;
                } while (iVar7 < piVar4[3] + -2);
              }
              break;
            case 6: ;
              if (iVar7 < piVar4[3] + -2) {
                do {
                  *(undefined4 *)(this_01[3] + iVar10 * 4) = 0;
                  iVar6 = iVar7 + 1;
                  *(int *)(this_01[3] + (iVar10 + 1) * 4) = iVar6;
                  *(int *)(this_01[3] + (iVar10 + 2) * 4) = iVar7 + 2;
                  iVar10 = iVar10 + 3;
                  iVar7 = iVar6;
                } while (iVar6 < piVar4[3] + -2);
              }
              break;
            case 7: ;
              if (iVar7 < piVar4[3]) {
                iVar6 = iVar7 + 2;
                do {
                  *(int *)(this_01[3] + iVar10 * 4) = iVar7;
                  *(int *)(this_01[3] + (iVar10 + 1) * 4) = iVar6 + -1;
                  *(int *)(this_01[3] + 4 + (iVar10 + 1) * 4) = iVar6;
                  *(int *)(this_01[3] + 4 + (iVar10 + 2) * 4) = iVar7;
                  *(int *)(this_01[3] + 4 + (iVar10 + 3) * 4) = iVar6;
                  *(int *)(this_01[3] + (iVar10 + 5) * 4) = iVar6 + 1;
                  iVar7 = iVar7 + 4;
                  iVar10 = iVar10 + 6;
                  iVar6 = iVar6 + 4;
                } while (iVar7 < piVar4[3]);
              }
              break;
            default: ;
              bVar3 = true;
            }
            piVar4[3] = piVar4[3] + iVar8;
            piVar4[2] = piVar4[2] + iVar8;
            *piVar4 = 4;
          }
          local_34 = local_34 + 0x14;
          local_28 = local_28 + -1;
        } while (local_28 != 0);
      }
      if ((piVar12[1] != 0) && (iVar10 = 0, 0 < local_3c)) {
        do {
          iVar7 = iVar10 * 4;
          iVar8 = iVar10 * 4;
          iVar10 = iVar10 + 1;
          *(uint *)(this_01[3] + iVar8) =
               *(uint *)((uint)*(ushort *)((int)piVar12 + 10) * *(int *)(this_01[3] + iVar7) +
                        piVar12[1]) & *(uint *)(&DAT_0140d4e0 + (uint)*(ushort *)(piVar12 + 2) * 4);
        } while (iVar10 < local_3c);
      }
      piVar4 = FUN_00732ff0(this_01,aiStack_1c);
      *piVar12 = *piVar4;
      piVar12[1] = piVar4[1];
      *(short *)(piVar12 + 2) = (short)piVar4[2];
      *(undefined2 *)((int)piVar12 + 10) = *(undefined2 *)((int)piVar4 + 10);
      piVar4 = (int *)piVar4[3];
      piVar1 = (int *)piVar12[3];
      GHIDRA_PART(uchar, local_4, 0) = 2;
      if (piVar4 != piVar1) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        piVar12[3] = (int)piVar4;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
      if (piStack_10 != (int *)0x0) {
        (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
      }
      local_45 = 1;
      local_4 = 0xffffffff;
      if (this_01 != (int *)0x0) {
        (**(code **)(*this_01 + 4))((void *)(this_01));
      }
    }
    local_30 = local_30 + 0x8c;
    local_38 = local_38 + 1;
    if (iVar9 <= local_38) {
      if (bVar3) {
        iVar9 = (*(int *)(param_1 + 0x34) - *this) / 0x14;
        uVar11 = 0;
        if (0 < iVar9) {
          iVar7 = 0;
          iVar10 = 0;
          do {
            iVar8 = *this;
            if (*(int *)(iVar8 + iVar10) != 0) {
              *(undefined4 *)(iVar8 + iVar7) = *(undefined4 *)(iVar8 + iVar10);
              *(undefined4 *)(iVar8 + 4 + iVar7) = *(undefined4 *)(iVar8 + 4 + iVar10);
              *(undefined4 *)(iVar8 + 8 + iVar7) = *(undefined4 *)(iVar8 + 8 + iVar10);
              *(undefined4 *)(iVar8 + 0xc + iVar7) = *(undefined4 *)(iVar8 + 0xc + iVar10);
              *(undefined4 *)(iVar8 + 0x10 + iVar7) = *(undefined4 *)(iVar8 + 0x10 + iVar10);
              uVar11 = uVar11 + 1;
              iVar7 = iVar7 + 0x14;
            }
            iVar10 = iVar10 + 0x14;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        FUN_0071efa0(this,uVar11);
      }
      ExceptionList = local_c;
      return local_45;
    }
  } while( true );
}
#undef local_45
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef aiStack_1c
#undef piStack_10
#undef local_c
#undef puStack_8
#undef local_4
