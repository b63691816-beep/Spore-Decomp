/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008eddb0 @ 0x008eddb0 (SporeApp(V2).c:783415) [frame]
void FUN_008eddb0(int param_1)
{
  GHIDRA_FRAME(0x8);
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar3 = *(float *)(param_1 + 0x544);
  *(undefined4 *)(param_1 + 0x558) = *(undefined4 *)(param_1 + 0x54c);
  pfVar1 = (float *)(param_1 + 0x554);
  pfVar2 = (float *)(param_1 + 0x558);
  iVar4 = *(int *)(param_1 + 0xb7c);
  *pfVar1 = fVar3;
  for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x5c)) {
    if (*(int *)(iVar4 + 0x54) == 1) {
      local_8 = *(float *)(iVar4 + 0x6c) + fVar3;
      pfVar5 = &local_8;
      if (local_8 < *pfVar1 || local_8 == *pfVar1) {
        pfVar5 = pfVar1;
      }
      *pfVar1 = *pfVar5;
    }
    else {
      local_4 = *(float *)(iVar4 + 100) + fVar3;
      pfVar5 = &local_4;
      if (local_4 < *pfVar2 || local_4 == *pfVar2) {
        pfVar5 = pfVar2;
      }
      *pfVar2 = *pfVar5;
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_008ede40 @ 0x008ede40 (SporeApp(V2).c:783455)
void FUN_008ede40(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x544) = *param_1;
  *(undefined4 *)((int)this + 0x548) = param_1[1];
  *(undefined4 *)((int)this + 0x54c) = param_1[2];
  *(undefined4 *)((int)this + 0x550) = param_1[3];
  FUN_008eddb0((int)this);
  *(float *)((int)this + 0x538) = *(float *)((int)this + 0x530) - *(float *)((int)this + 0x544);
  *(float *)((int)this + 0x53c) = *(float *)((int)this + 0x534) - *(float *)((int)this + 0x548);
  return;
}

// FUN_008edeb0 @ 0x008edeb0 (SporeApp(V2).c:783470)
void FUN_008edeb0(void *this, double param_1_, double param_2_, double param_3_, double param_4_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)((int)this + 0x544);
  fVar2 = *(float *)((int)this + 0x548);
  *(float *)((int)this + 0x544) = param_1 + fVar1;
  *(float *)((int)this + 0x548) = param_2 + fVar2;
  *(float *)((int)this + 0x54c) = param_3 + fVar1;
  *(float *)((int)this + 0x550) = param_4 + fVar2;
  FUN_008eddb0((int)this);
  *(float *)((int)this + 0x538) = *(float *)((int)this + 0x530) - *(float *)((int)this + 0x544);
  *(float *)((int)this + 0x53c) = *(float *)((int)this + 0x534) - *(float *)((int)this + 0x548);
  return;
}

// FUN_008edf60 @ 0x008edf60 (SporeApp(V2).c:783490)
void FUN_008edf60(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)((int)this + 0xb7c);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  if (*piVar2 == 0) {
    *piVar2 = param_1;
  }
  else {
    *(int *)(*(int *)((int)this + 0xb80) + 0x5c) = param_1;
  }
  *(int *)((int)this + 0xb80) = param_1;
  iVar1 = *piVar2;
  while (iVar1 != 0) {
    iVar1 = *piVar2;
    if (*(float *)((int)this + 0x55c) + *(float *)((int)this + 0x548) < *(float *)(iVar1 + 0x70)) {
      piVar2 = (int *)(iVar1 + 0x5c);
    }
    else {
      *piVar2 = *(int *)(iVar1 + 0x5c);
    }
    iVar1 = *piVar2;
  }
  FUN_008eddb0((int)this);
  return;
}

// FUN_008ee010 @ 0x008ee010 (SporeApp(V2).c:783544) [frame]
uint FUN_008ee010(void *this, void *param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  uint uVar2;
  bool bVar3;
  void *this_00;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  double dVar8;
#define local_4c GHIDRA_FARR(float, [2], 0x4c)
#define local_44 GHIDRA_FARR(int, [16], 0x44)
  
  this_00 = (void *)GetLineLayout((int)this);
  FUN_00897640(this,*(float *)((int)this + 0x558) - *(float *)((int)this + 0x554),
               *(float *)((int)this + 0x554),*(undefined4 *)((int)this + 0x55c));
  uVar4 = FUN_0089cf10(this);
  do {
    if (uVar4 != 1) {
      return uVar4 & 0xffffff00;
    }
    FUN_0089d9a0(this);
    dVar8 = ceil((double)*(float *)((int)this_00 + 0xa0));
    local_4c[0] = (float)dVar8;
    dVar8 = floor((double)*(float *)((int)this_00 + 0xa4));
    local_4c[0] = (local_4c[0] - (float)dVar8) + *(float *)((int)this + 0x55c);
    *(float *)((int)this + 0x55c) = local_4c[0];
    if ((0.0 <= *(float *)((int)this + 0x53c)) && (*(float *)((int)this + 0x53c) < local_4c[0])) {
      iVar6 = FUN_00897e00(this_00,*(float *)((int)this + 0x530),*(undefined4 *)((int)this + 0x53c),
                           '\x01',0,local_44,0);
      uVar4 = 0;
      if ((*(int *)((int)this + 0x568) - *(int *)((int)this + 0x564)) / 0xc != 0) {
        iVar1 = *(int *)((int)this + 0x560);
        uVar2 = *(uint *)((int)this + 0x564);
        local_4c[0] = (float)(iVar1 + 1 + iVar6);
        uVar4 = int_1b4600(uVar2,*(int *)((int)this + 0x568),(uint *)local_4c);
        if (uVar4 != uVar2) {
          local_4c[0] = 0.0;
          local_4c[1] = 0.0;
          uVar7 = FUN_008e69b0(param_1,*(int *)(uVar4 - 0xc),0,
                               (*(int *)(uVar4 - 8) - *(int *)(uVar4 - 4)) + iVar1 + iVar6,
                               (int *)local_4c);
          return CONCAT31((int3)((uint)uVar7 >> 8),1);
        }
      }
      return uVar4 & 0xffffff00;
    }
    bVar3 = false;
    *(int *)((int)this + 0x560) =
         *(int *)((int)this + 0x560) +
         (*(int *)((int)this_00 + 8) - *(int *)((int)this_00 + 4) >> 1);
    piVar5 = (int *)((int)this + 0xb7c);
    if (*(int *)((int)this + 0xb7c) != 0) {
      do {
        iVar6 = *piVar5;
        if (*(float *)((int)this + 0x548) + *(float *)((int)this + 0x55c) < *(float *)(iVar6 + 0x70)
           ) {
          piVar5 = (int *)(iVar6 + 0x5c);
        }
        else {
          *piVar5 = *(int *)(iVar6 + 0x5c);
          bVar3 = true;
        }
      } while (*piVar5 != 0);
      if (bVar3) {
        FUN_008eddb0((int)this);
      }
    }
    FUN_00897640(this,*(float *)((int)this + 0x558) - *(float *)((int)this + 0x554),
                 *(float *)((int)this + 0x554),*(undefined4 *)((int)this + 0x55c));
    FUN_0089c5d0(this,'\0');
    uVar4 = FUN_0089cf10(this);
  } while( true );
}
#undef local_4c
#undef local_44

// FUN_008ee240 @ 0x008ee240 (SporeApp(V2).c:783624)
void * FUN_008ee240(void *this, undefined4 *param_1)
{
  int iVar1;
  
  FUN_0089d820(this,0);
  *(undefined4 *)((int)this + 0x530) = *param_1;
  *(undefined4 *)((int)this + 0x534) = param_1[1];
  *(undefined4 *)((int)this + 0x538) = *param_1;
  iVar1 = (int)this + 0x57c;
  *(undefined4 *)((int)this + 0x53c) = param_1[1];
  *(undefined4 *)((int)this + 0x540) = 0;
  *(undefined4 *)((int)this + 0x544) = 0;
  *(undefined4 *)((int)this + 0x548) = 0;
  *(undefined4 *)((int)this + 0x54c) = 0;
  *(undefined4 *)((int)this + 0x550) = 0;
  *(undefined4 *)((int)this + 0x560) = 0;
  *(undefined4 *)((int)this + 0x554) = 0;
  *(undefined4 *)((int)this + 0x558) = 0;
  *(undefined4 *)((int)this + 0x55c) = 0;
  *(int *)((int)this + 0x574) = iVar1;
  *(int *)((int)this + 0x568) = iVar1;
  *(int *)((int)this + 0x564) = iVar1;
  *(int *)((int)this + 0x56c) = (int)this + 0xb7c;
  *(undefined4 *)((int)this + 0xb7c) = 0;
  *(undefined4 *)((int)this + 0xb80) = 0;
  return this;
}

// FUN_008ee2f0 @ 0x008ee2f0 (SporeApp(V2).c:783655)
void * FUN_008ee2f0(void *this, int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0089d820(this,0);
  uVar2 = *(undefined4 *)(param_1 + 0x540);
  *(undefined4 *)((int)this + 0x530) = *(undefined4 *)(param_1 + 0x530);
  *(undefined4 *)((int)this + 0x534) = *(undefined4 *)(param_1 + 0x534);
  *(undefined4 *)((int)this + 0x538) = *(undefined4 *)(param_1 + 0x530);
  *(undefined4 *)((int)this + 0x53c) = *(undefined4 *)(param_1 + 0x534);
  *(undefined4 *)((int)this + 0x540) = uVar2;
  *(undefined4 *)((int)this + 0x544) = *(undefined4 *)(param_1 + 0x544);
  *(undefined4 *)((int)this + 0x548) = *(undefined4 *)(param_1 + 0x548);
  *(undefined4 *)((int)this + 0x54c) = *(undefined4 *)(param_1 + 0x54c);
  iVar1 = (int)this + 0x57c;
  *(undefined4 *)((int)this + 0x550) = *(undefined4 *)(param_1 + 0x550);
  *(undefined4 *)((int)this + 0x554) = 0;
  *(undefined4 *)((int)this + 0x558) = 0;
  *(undefined4 *)((int)this + 0x55c) = 0;
  *(undefined4 *)((int)this + 0x560) = 0;
  *(int *)((int)this + 0x574) = iVar1;
  *(int *)((int)this + 0x568) = iVar1;
  *(int *)((int)this + 0x564) = iVar1;
  *(int *)((int)this + 0x56c) = (int)this + 0xb7c;
  *(float *)((int)this + 0x538) = *(float *)((int)this + 0x530) - *(float *)((int)this + 0x544);
  *(undefined4 *)((int)this + 0xb7c) = 0;
  *(undefined4 *)((int)this + 0xb80) = 0;
  *(float *)((int)this + 0x53c) = *(float *)((int)this + 0x534) - *(float *)((int)this + 0x548);
  return this;
}

// FUN_008ee400 @ 0x008ee400 (SporeApp(V2).c:783690) [frame]
void FUN_008ee400(void *this, int param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)this + 0x568);
  if (puVar1 < *(undefined4 **)((int)this + 0x56c)) {
    *(undefined4 **)((int)this + 0x568) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
    }
  }
  else {
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_00a27910((void *)((int)this + 0x564),puVar1,&local_c);
  }
  *(undefined4 *)(*(int *)((int)this + 0x568) + -0xc) = *(undefined4 *)((int)this + 0x540);
  *(undefined4 *)(*(int *)((int)this + 0x568) + -8) = *(undefined4 *)(param_1 + 0x14);
  iVar2 = *(int *)((int)this + 0x568);
  uVar3 = GetEndCharIndex((int)this);
  *(undefined4 *)(iVar2 + -4) = uVar3;
  EA_Text_Typesetter_AddStyleChange(this,param_2);
  FUN_0089b1e0(this,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008ee4a0 @ 0x008ee4a0 (SporeApp(V2).c:783727) [frame]
uint FUN_008ee4a0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x50);
  bool bVar1;
  void *this_00;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  double dVar8;
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FARR(float, [17], 0x48)
  
  this_00 = (void *)GetLineLayout((int)this);
  FUN_00897640(this,*(float *)((int)this + 0x558) - *(float *)((int)this + 0x554),
               *(float *)((int)this + 0x554),*(undefined4 *)((int)this + 0x55c));
  iVar2 = GetLineState((int)this);
  do {
    if (iVar2 == 2) {
LAB_008ee618: ;
      FUN_0089cdf0(this,'\x01');
      puVar4 = FUN_009e0480((void *)((int)this + 0x564),*(undefined4 **)((int)this + 0x564),
                            *(undefined4 **)((int)this + 0x568));
      *(undefined4 *)((int)this + 0x560) = 0;
      return (uint)puVar4 & 0xffffff00;
    }
    FUN_0089d9a0(this);
    local_48[0] = *(float *)((int)this + 0x55c);
    dVar8 = ceil((double)*(float *)((int)this_00 + 0xa0));
    local_4c = (float)dVar8;
    dVar8 = floor((double)*(float *)((int)this_00 + 0xa4));
    local_4c = (local_4c - (float)dVar8) + *(float *)((int)this + 0x55c);
    *(float *)((int)this + 0x55c) = local_4c;
    if ((local_48[0] <= *(float *)((int)this + 0x53c)) && (*(float *)((int)this + 0x53c) < local_4c)
       ) {
      uVar5 = FUN_00897e00(this_00,*(float *)((int)this + 0x530),*(undefined4 *)((int)this + 0x53c),
                           '\x01',0,(int *)&local_4c,0);
      if ((uVar5 < *(uint *)((int)this_00 + 0x90)) &&
         (iVar7 = *(int *)((int)this + 0x568) - *(int *)((int)this + 0x564), iVar2 = iVar7 >> 0x1f,
         iVar7 / 0xc + iVar2 != iVar2)) {
        iVar2 = *(int *)((int)this + 0x560);
        local_48[0] = (float)(iVar2 + 1 + uVar5);
        iVar7 = int_1b4600(*(int *)((int)this + 0x564),*(int *)((int)this + 0x568),
                             (uint *)local_48);
        if (iVar7 != *(int *)((int)this + 0x564)) {
          local_48[0] = 0.0;
          local_48[1] = 0.0;
          uVar6 = FUN_008e69b0(param_1,*(int *)(iVar7 + -0xc),0,
                               (*(int *)(iVar7 + -8) - *(int *)(iVar7 + -4)) + iVar2 + uVar5,
                               (int *)local_48);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
      goto LAB_008ee618;
    }
    bVar1 = false;
    *(int *)((int)this + 0x560) =
         *(int *)((int)this + 0x560) +
         (*(int *)((int)this_00 + 8) - *(int *)((int)this_00 + 4) >> 1);
    piVar3 = (int *)((int)this + 0xb7c);
    if (*(int *)((int)this + 0xb7c) != 0) {
      do {
        iVar2 = *piVar3;
        if (*(float *)((int)this + 0x548) + *(float *)((int)this + 0x55c) < *(float *)(iVar2 + 0x70)
           ) {
          piVar3 = (int *)(iVar2 + 0x5c);
        }
        else {
          *piVar3 = *(int *)(iVar2 + 0x5c);
          bVar1 = true;
        }
      } while (*piVar3 != 0);
      if (bVar1) {
        FUN_008eddb0((int)this);
      }
    }
    FUN_00897640(this,*(float *)((int)this + 0x558) - *(float *)((int)this + 0x554),
                 *(float *)((int)this + 0x554),*(undefined4 *)((int)this + 0x55c));
    FUN_0089c5d0(this,'\0');
    iVar2 = GetLineState((int)this);
  } while( true );
}
#undef local_4c
#undef local_48
