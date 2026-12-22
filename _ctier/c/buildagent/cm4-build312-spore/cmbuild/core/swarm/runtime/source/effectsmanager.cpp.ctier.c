/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a6ca10 @ 0x00a6ca10 (SporeApp(V2).c:1034573) [vcall_this]
void FUN_00a6ca10(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)((int)this + 0x44);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x44) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (param_1 == (int *)0x0) {
    piVar1 = *(int **)((int)this + 0x48);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x48) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  else {
    piVar2 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
    piVar1 = *(int **)((int)this + 0x48);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0x48) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
        return;
      }
    }
  }
  return;
}

// FUN_00a6d020 @ 0x00a6d020 (SporeApp(V2).c:1034707) [frame, vcall_this]
void FUN_00a6d020(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  char cVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  longlong lVar14;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(LARGE_INTEGER, 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  if (*(int *)((int)this + 0x20) == 1) {
    uVar5 = rdtsc();
    *(int *)((int)this + 0x10) = (int)uVar5;
    uVar9 = (LONG)((ulonglong)uVar5 >> 0x20);
  }
  else {
    QueryPerformanceCounter(&local_10);
    *(DWORD *)((int)this + 0x10) = local_10.s.LowPart;
    uVar9 = local_10.s.HighPart;
  }
  *(undefined4 *)((int)this + 0x14) = uVar9;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  memset((void *)((int)this + 0x74),0,0x4c);
  *(undefined4 *)((int)this + 0xac) = *(undefined4 *)((int)this + 0x54);
  uVar9 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 2;
  local_18 = 0;
  local_10.s.LowPart = uVar9;
  if (0 < (int)uVar9) {
    do {
      piVar7 = *(int **)(*(int *)((int)this + 0x2c) + local_18 * 4);
      if ((piVar7 != (int *)0x0) && (cVar6 = (**(code **)(*piVar7 + 8))((void *)(piVar7)), cVar6 != '\0')) {
        piVar7 = *(int **)((int)this + 0x228);
        iVar10 = *piVar7;
        if (iVar10 == 0) {
          piVar7 = piVar7 + 1;
          iVar10 = *piVar7;
          while (iVar10 == 0) {
            piVar7 = piVar7 + 1;
            iVar10 = *piVar7;
          }
          iVar10 = *piVar7;
        }
        iStack_8 = *(int *)(*(int *)((int)this + 0x228) + *(int *)((int)this + 0x22c) * 4);
        if (iVar10 != iStack_8) {
          do {
            FUN_00a719c0(*(void **)(iVar10 + 4),local_18);
            iVar10 = *(int *)(iVar10 + 8);
            while (iVar10 == 0) {
              piVar3 = piVar7 + 1;
              piVar7 = piVar7 + 1;
              iVar10 = *piVar3;
            }
          } while (iVar10 != iStack_8);
        }
        (**(code **)(**(int **)(*(int *)((int)this + 0x2c) + local_18 * 4) + 0xc))((void *)(*(int *)(*(int *)((int)this + 0x2c) + local_18 * 4)));
        piVar7 = *(int **)((int)this + 0x228);
        iVar10 = *piVar7;
        if (iVar10 == 0) {
          piVar7 = piVar7 + 1;
          iVar10 = *piVar7;
          while (iVar10 == 0) {
            piVar7 = piVar7 + 1;
            iVar10 = *piVar7;
          }
          iVar10 = *piVar7;
        }
        iVar2 = *(int *)(*(int *)((int)this + 0x228) + *(int *)((int)this + 0x22c) * 4);
        while (iVar10 != iVar2) {
          FUN_00a72010(*(void **)(iVar10 + 4),local_18);
          iVar10 = *(int *)(iVar10 + 8);
          while (iVar10 == 0) {
            piVar3 = piVar7 + 1;
            piVar7 = piVar7 + 1;
            iVar10 = *piVar3;
          }
        }
        uVar9 = local_10.s.LowPart;
      }
      local_18 = local_18 + 1;
    } while (local_18 < (int)uVar9);
  }
  if (*(int **)((int)this + 0x1f0) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1f0) + 0x1c))((void *)(*(int *)((int)this + 0x1f0)));
  }
  piVar7 = (int *)((int)this + 500);
  iVar10 = 0xc;
  do {
    if ((int *)*piVar7 != (int *)0x0) {
      (**(code **)(*(int *)*piVar7 + 0x1c))((void *)(*piVar7));
    }
    piVar7 = piVar7 + 1;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x40) + 8))((void *)(*(int *)((int)this + 0x40)), (int)this + 0xd0);
  }
  fVar1 = *(float *)((int)this + 0x50);
  if (0.0 < fVar1) {
    if (fVar1 < param_1) {
      param_1 = fVar1;
    }
    if (fVar1 < param_2) {
      param_2 = fVar1;
    }
  }
  piStack_14 = *(int **)((int)this + 0x228);
  *(undefined4 *)((int)this + 0x6c) = 0;
  iVar10 = *piStack_14;
  if (iVar10 == 0) {
    piStack_14 = piStack_14 + 1;
    iVar10 = *piStack_14;
    while (iVar10 == 0) {
      piStack_14 = piStack_14 + 1;
      iVar10 = *piStack_14;
    }
    iVar10 = *piStack_14;
  }
  iStack_8 = *(int *)(*(int *)((int)this + 0x228) + *(int *)((int)this + 0x22c) * 4);
  piVar7 = piStack_14;
  if (iVar10 != iStack_8) {
    do {
      piVar3 = *(int **)(iVar10 + 4);
      if (piVar3[8] != 4) {
        local_10.s.LowPart = *(int *)((int)this + 0x84) + *(int *)((int)this + 0x8c);
        (**(code **)(*piVar3 + 0x54))((void *)(piVar3), param_1,param_2,(int)this + 0x74);
        iVar2 = *(int *)((int)this + 0x84);
        iVar4 = *(int *)((int)this + 0x8c);
        uVar8 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
        piVar7 = piStack_14;
        if ((uVar8 & 1) == 0) {
          *(int *)((int)this + 0x6c) =
               *(int *)((int)this + 0x6c) + ((iVar2 + iVar4) - GHIDRA_PART(uint, local_10, 0));
        }
      }
      iVar10 = *(int *)(iVar10 + 8);
      while (iVar10 == 0) {
        piVar3 = piVar7 + 1;
        piVar7 = piVar7 + 1;
        piStack_14 = piVar7;
        iVar10 = *piVar3;
      }
    } while (iVar10 != iStack_8);
  }
  fVar13 = (float)*(int *)((int)this + 0xe0);
  fVar1 = *(float *)((int)this + 0x58);
  fVar11 = *(float *)((int)this + 0x5c);
  if ((fVar13 == 0.0) || ((float)*(int *)((int)this + 0x6c) <= fVar13)) {
    if (*(float *)((int)this + 0xd0) < fVar1) {
      fVar12 = (float)*(int *)((int)this + 0x6c);
      fVar11 = ((1.0 - fVar11) * fVar13 + fVar12 * fVar11) * *(float *)((int)this + 0xd0);
      *(float *)((int)this + 0xd0) = fVar11;
      if (fVar12 * fVar1 <= fVar11) {
        *(float *)((int)this + 0xd0) = fVar1;
      }
      else {
        *(float *)((int)this + 0xd0) = fVar11 / fVar12;
      }
    }
  }
  else {
    *(float *)((int)this + 0xd0) =
         (((1.0 - fVar11) * fVar13) / (float)*(int *)((int)this + 0x6c) + fVar11) *
         *(float *)((int)this + 0xd0);
  }
  lVar14 = FUN_0093a3a0((uint *)((int)this + 0x10));
  *(float *)((int)this + 0x28) =
       ((float)lVar14 * *(float *)((int)this + 0x24) - *(float *)((int)this + 0x28)) * 0.1 +
       *(float *)((int)this + 0x28);
  return;
}
#undef local_18
#undef piStack_14
#undef local_10
#undef iStack_8

// FUN_00a6d560 @ 0x00a6d560 (SporeApp(V2).c:1035022) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00a6d560_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850((void *)(param_1 + 0x224),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 0x228) + *(int *)(param_1 + 0x22c) * 4)) {
    return *(undefined4 *)(local_8[0] + 4);
  }
  return 0;
}
#undef local_8

// FUN_00a6d730 @ 0x00a6d730 (SporeApp(V2).c:1035077) [vcall_this]
uint FUN_00a6d730(void *this, undefined4 param_1, char *param_2)
{
  int *this_00;
  int *piVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  pcVar2 = param_2;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  this_00 = (int *)((int)this + 0x248);
  FUN_00454cb0(this_00,param_2,pcVar3);
  uVar4 = EA_ArgScript_MakeCaseInsensitive(this_00);
  iVar6 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 2;
  iVar5 = 0;
  if (0 < iVar6) {
    do {
      uVar4 = *(uint *)((int)this + 0x2c);
      piVar1 = *(int **)(uVar4 + iVar5 * 4);
      if (piVar1 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), param_1,*this_00);
        if ((char)uVar4 != '\0') {
          return CONCAT31((int3)(uVar4 >> 8),1);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  return uVar4 & 0xffffff00;
}

// FUN_00a6d7b0 @ 0x00a6d7b0 (SporeApp(V2).c:1035116) [frame]
uint FUN_00a6d7b0(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  iVar2 = 0;
  iVar4 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 2;
  if (0 < iVar4) {
    piVar3 = *(int **)((int)this + 0x2c);
    do {
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        local_10 = param_1;
        local_c = param_2;
        sym_1_find_456420((void *)(iVar1 + 0x68),local_8,&local_10);
        if ((local_8[0] != *(int *)(*(int *)(iVar1 + 0x6c) + *(int *)(iVar1 + 0x70) * 4)) &&
           (-1 < (int)*(uint *)(local_8[0] + 8))) {
          return iVar2 << 0x18 | *(uint *)(local_8[0] + 8);
        }
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar4);
  }
  return 0xffffffff;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00a6d840 @ 0x00a6d840 (SporeApp(V2).c:1035151) [frame]
undefined4 FUN_00a6d840(void *this, byte *param_1)
{
  GHIDRA_FRAME(0x8);
  byte *_Str;
  int iVar1;
  int *piVar2;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  _Str = param_1;
  if (param_1 == (byte *)0x0) {
    return *(undefined4 *)((int)this + 0x244);
  }
  iVar1 = isdigit((uint)*param_1);
  if (iVar1 != 0) {
    param_1 = (byte *)strtoul((char *)_Str,(char **)0x0,0);
    piVar2 = (int *)sym_1_find_082850((void *)((int)this + 0x224),local_8,(uint *)&param_1);
    if (*piVar2 != *(int *)(*(int *)((int)this + 0x228) + *(int *)((int)this + 0x22c) * 4)) {
      return *(undefined4 *)(*piVar2 + 4);
    }
  }
  return 0;
}
#undef local_8

// FUN_00a6db40 @ 0x00a6db40 (SporeApp(V2).c:1035214) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00a6db40_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_01455b70;
  param_1[1] = &PTR_LAB_01455b6c;
  iVar2 = param_1[0x92];
  if ((1 < param_1[0x94] - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[0x91] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x91] + 4))();
  }
  puVar3 = param_1 + 0x89;
  FUN_00961d60(param_1[0x8a],param_1[0x8b]);
  param_1[0x8c] = 0;
  if (1 < (uint)param_1[0x8b]) {
    FUN_00f47380(param_1[0x8a]);
  }
  iVar2 = 0xb;
  do {
    piVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  if ((int *)param_1[0x7c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7c] + 0xc))();
  }
  iVar2 = param_1[0x30];
  if ((1 < param_1[0x32] - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  FUN_00ae6970(param_1 + 0xb);
  param_1[1] = &PTR_FUN_013ef094;
  return;
}

// FUN_00a6dc60 @ 0x00a6dc60 (SporeApp(V2).c:1035268) [ci_lift, regvars, reloc_const, stackref, vcall_this]
undefined4 FUN_00a6dc60_ghidra(int *param_1)
{
  undefined4 stack0xffffffa4;
  int *piVar1;
  undefined4 in_EAX;
  undefined4 *puVar2;
  void *this;
  int *piVar3;
  undefined4 *puVar4;
  
  if ((char)param_1[3] != '\0') {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  *(undefined1 *)(param_1 + 3) = 1;
  memset(param_1 + 0x1d,0,0x4c);
  (**(code **)(*param_1 + 0xa8))((void *)(param_1));
  param_1[0x3a] = 1000;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Swarm/Surface",0);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_01455a1c;
    puVar2[1] = &PTR_LAB_01455a50;
  }
  (**(code **)(*param_1 + 0x78))((void *)(param_1));
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Swarm/Surface",0);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_01455a54;
    puVar2[1] = &PTR_LAB_01455a50;
  }
  (**(code **)(*param_1 + 0x78))((void *)(param_1));
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Swarm/Surface",0);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_01455a88;
    puVar2[1] = &PTR_LAB_01455a50;
  }
  (**(code **)(*param_1 + 0x78))((void *)(param_1));
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Swarm/Surface",0);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_01455abc;
    puVar2[1] = &PTR_LAB_01455a50;
  }
  (**(code **)(*param_1 + 0x78))((void *)(param_1), 0xee8a4494,0);
  puVar2 = &DAT_016759f8;
  do {
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(1);
    }
    puVar2 = puVar2 + 9;
  } while ((int)puVar2 < ((int)GIMG(0x1675e78)));
  puVar2 = &DAT_01675eb0;
  do {
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(1);
    }
    puVar2 = puVar2 + 8;
  } while ((int)puVar2 < ((int)GIMG(0x16766b0)));
  this = (void *)DoAllocateBuckets_e68c90(0xa4,"Swarm",0);
  if (this == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00a70780(this,param_1,param_1 + 0x34);
  }
  (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), param_1[0x10]);
  piVar1 = (int *)param_1[0x91];
  if (piVar3 != piVar1) {
    (**(code **)*piVar3)((void *)(piVar3));
    param_1[0x91] = (int)piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  puVar4 = (undefined4 *)A_hash_map_04abc0(param_1 + 0x89,(uint *)&stack0xffffffa4);
  piVar1 = (int *)*puVar4;
  puVar2 = puVar4;
  if (piVar3 != piVar1) {
    puVar2 = (undefined4 *)(**(code **)*piVar3)((void *)(piVar3));
    *puVar4 = piVar3;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}

// FUN_00a6ded0 @ 0x00a6ded0 (SporeApp(V2).c:1035359) [vcall_this]
void FUN_00a6ded0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = param_1;
  piVar1 = *(int **)((int)this + 0x40);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x40) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)((int)this + 0x230) != 0) {
    param_1 = (int *)0x0;
    puVar3 = (undefined4 *)A_hash_map_04abc0((void *)((int)this + 0x224),(uint *)&param_1);
    (**(code **)(*(int *)*puVar3 + 0x1c))((void *)(*puVar3), piVar2);
  }
  return;
}

// FUN_00a6df30 @ 0x00a6df30 (SporeApp(V2).c:1035387) [ci_lift, regvars, stackref, vcall_this]
int * FUN_00a6df30_ghidra(int param_1)
{
  undefined4 stack0x00000000;
  int *piVar1;
  void *this;
  int *piVar2;
  undefined4 *puVar3;
  
  this = (void *)DoAllocateBuckets_e68c90(0xa4,"Swarm",0);
  if (this == (void *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00a70780(this,param_1,(undefined4 *)(param_1 + 0xd0));
  }
  (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), *(undefined4 *)(param_1 + 0x40));
  puVar3 = (undefined4 *)A_hash_map_04abc0((void *)(param_1 + 0x224),(uint *)&stack0x00000000);
  piVar1 = (int *)*puVar3;
  if (piVar2 != piVar1) {
    (**(code **)*piVar2)((void *)(piVar2));
    *puVar3 = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return piVar2;
}

// FUN_00a6e1a0 @ 0x00a6e1a0 (SporeApp(V2).c:1035418)
undefined4 * FUN_00a6e1a0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01455b70;
  param_1[1] = &PTR_LAB_01455b6c;
  *(undefined1 *)(param_1 + 3) = 0;
  FUN_0093a560(param_1 + 4,4,'\0');
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0x3f800000;
  param_1[0x17] = 0x3f666666;
  param_1[0x18] = 0;
  param_1[0x19] = 0x3f800000;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  memset(param_1 + 0x1d,0,0x4c);
  param_1[0x30] = &_Src_01667bac;
  param_1[0x31] = &_Src_01667bac;
  param_1[0x32] = &DAT_01667bad;
  FUN_00a6cdb0(param_1 + 0x34);
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x8d] = 0x3f800000;
  param_1[0x8e] = 0x40000000;
  param_1[0x8c] = 0;
  param_1[0x8f] = 0;
  param_1[0x8b] = 1;
  param_1[0x8a] = &DAT_0154df28;
  param_1[0x91] = 0;
  param_1[0x92] = &_Src_01667bac;
  param_1[0x93] = &_Src_01667bac;
  param_1[0x94] = &DAT_01667bad;
  return param_1;
}
