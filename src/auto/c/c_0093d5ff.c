/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0093d5ff @ 0x0093d5ff (SporeApp(V2).c:844700) [ci_lift, regvars, stackref]
uint FUN_0093d5ff_ghidra(void)
{
  undefined4 stack0x00000004;
  undefined4 stack0x00000024;
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  char *in_stack_000001a8;
  char *in_stack_000001ac;
  
  pcVar2 = in_stack_000001a8;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar2 - (int)(in_stack_000001a8 + 1)) < 0x17f) {
    pcVar8 = (char *)0x0;
    pcVar2 = &stack0x00000024;
  }
  else {
    pcVar2 = (char *)DoAllocateBuckets_e68c90(((int)pcVar2 - (int)(in_stack_000001a8 + 1)) + 1,
                                  "EATextUtil/StringAllocated/char[]",0);
    pcVar8 = pcVar2;
  }
  pcVar3 = in_stack_000001a8;
  do {
    cVar1 = *pcVar3;
    pcVar3[(int)pcVar2 - (int)in_stack_000001a8] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  _strlwr(pcVar2);
  pcVar3 = in_stack_000001ac;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar3 - (int)(in_stack_000001ac + 1)) < 0x1f) {
    pcVar7 = (char *)0x0;
    pcVar3 = &stack0x00000004;
  }
  else {
    pcVar3 = (char *)DoAllocateBuckets_e68c90(((int)pcVar3 - (int)(in_stack_000001ac + 1)) + 1,
                                  "EATextUtil/PatternAllocated/char[]",0);
    pcVar7 = pcVar3;
  }
  pcVar4 = in_stack_000001ac;
  do {
    cVar1 = *pcVar4;
    pcVar4[(int)pcVar3 - (int)in_stack_000001ac] = cVar1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  _strlwr(pcVar3);
  uVar5 = FUN_0093d410(pcVar2,pcVar3);
  FUN_00f47380((int)pcVar8);
  uVar6 = FUN_00f47380((int)pcVar7);
  return CONCAT31((int3)((uint)uVar6 >> 8),(char)uVar5);
}

// FUN_0093d6f0 @ 0x0093d6f0 (SporeApp(V2).c:844764)
undefined4 * FUN_0093d6f0(void *this, void *param_1, int param_2)
{
  undefined2 *puVar1;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar2 = param_2 * 2 >> 1;
  FUN_00429760(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,param_1,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  return this;
}

// FUN_0093d740 @ 0x0093d740 (SporeApp(V2).c:844788) [ci_lift, code_label, frame]
uint FUN_0093d740_ghidra(short *param_1, void *param_2, int param_3_, int *param_4, uint param_5)
{
  GHIDRA_FRAME(0x20);
  short param_3 = (short)param_3_;
  extern uint LAB_0093d87c();
  extern uint LAB_0093d9fc();
  uint uVar1;
  short sVar2;
  size_t _Size;
  short *psVar3;
  void *pvVar4;
  short *psVar5;
  void *pvVar6;
  int iVar7;
  undefined1 **ppuVar8;
  short *psVar9;
  byte bVar10;
  undefined *puVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  psVar9 = param_1;
  param_1 = (short *)0x0;
  pvVar4 = param_2;
  if (param_2 == (void *)0xffffffff) {
    psVar3 = psVar9;
    do {
      sVar2 = *psVar3;
      psVar3 = psVar3 + 1;
    } while (sVar2 != 0);
    pvVar4 = (void *)((int)psVar3 - (int)(psVar9 + 1) >> 1);
  }
  psVar5 = psVar9 + (int)pvVar4;
  for (psVar3 = psVar9; (psVar3 < psVar5 && ((*psVar3 == 0x20 || (*psVar3 == 9))));
      psVar3 = psVar3 + 1) {
  }
  if (psVar3 == psVar5) {
    return 0;
  }
  psVar5 = psVar5 + -1;
  if (psVar9 <= psVar5) {
    do {
      if ((*psVar3 != 0x20) && (*psVar3 != 9)) break;
      psVar5 = psVar5 + -1;
    } while (psVar9 <= psVar5);
  }
  iVar13 = ((int)psVar5 + (2 - (int)psVar3) >> 1) * 2 >> 1;
  uVar1 = iVar13 + 1;
  if (uVar1 < 2) {
    local_10 = &_Src_01667bac;
    local_8 = &DAT_01667bae;
  }
  else {
    uVar1 = uVar1 * 2;
    local_10 = (undefined *)DoAllocateBuckets_e68c90(uVar1,"EASTL",0);
    local_8 = (undefined2 *)(local_10 + uVar1);
  }
  puVar11 = local_10;
  psVar9 = (short *)0x0;
  _Size = iVar13 * 2;
  memcpy(local_10,psVar3,_Size);
  *(undefined2 *)(puVar11 + _Size) = 0;
  bVar10 = 0;
  pvVar6 = (void *)((int)(puVar11 + _Size) - (int)puVar11 >> 1);
  param_2 = (void *)0x0;
  iVar13 = 0;
  pvVar4 = (void *)0x0;
  if (pvVar6 != (void *)0x0) {
    local_20 = 0;
    do {
      piVar14 = param_4;
      pvVar4 = param_2;
      if (param_5 <= psVar9) break;
      sVar2 = *(short *)(puVar11 + (int)param_2 * 2);
      if (param_3 == 0x20) {
        if ((sVar2 != 0x20) && (sVar2 != 9)) goto LAB_0093d87c;
LAB_0093d9fc: ;
        if (!(bool)(bVar10 & 1)) {
          if ((short *)(param_4[1] - *param_4 >> 4) <= param_1) {
            FUN_00553e60(param_4,(int)param_1 + 1);
          }
          piVar14 = (int *)(*piVar14 + local_20);
          FUN_00423650(piVar14,puVar11 + iVar13 * 2,
                       (undefined2 *)(puVar11 + iVar13 * 2 + ((int)pvVar4 - iVar13) * 2));
          if (param_3 != 0x20) {
            iVar13 = *piVar14;
            if (iVar13 != piVar14[1]) {
              iVar12 = (piVar14[1] - iVar13 >> 1) + -1;
              iVar7 = iVar12;
              if (-1 < iVar12) {
                psVar9 = (short *)(iVar13 + iVar12 * 2);
                do {
                  if ((*psVar9 != 0x20) && (*psVar9 != 9)) break;
                  iVar7 = iVar7 + -1;
                  psVar9 = psVar9 + -1;
                } while (-1 < iVar7);
              }
              if (iVar7 < iVar12) {
                FUN_00429520(piVar14,iVar7 + 1);
              }
            }
          }
          psVar3 = (short *)piVar14[1];
          psVar9 = (short *)*piVar14;
          if (((psVar9 != psVar3) && (*psVar9 == 0x22)) &&
             (iVar13 = (int)psVar3 - (int)psVar9 >> 1, psVar9[iVar13 + -1] == 0x22)) {
            local_14 = &DAT_00000001;
            iVar12 = (((int *)(*param_4 + local_20))[1] - *(int *)(*param_4 + local_20) >> 1) + -1;
            local_18 = (undefined1 *)(iVar13 - iVar12);
            ppuVar8 = &local_18;
            if (local_18 != (undefined1 *)0x0) {
              ppuVar8 = &local_14;
            }
            psVar5 = psVar9 + (int)(*ppuVar8 + iVar12);
            psVar9 = psVar9 + iVar12;
            if (psVar9 != psVar5) {
              memmove(psVar9,psVar5,((int)psVar3 - (int)psVar5 >> 1) * 2 + 2);
              piVar14[1] = piVar14[1] + ((int)psVar5 - (int)psVar9 >> 1) * -2;
            }
            if (*piVar14 != piVar14[1]) {
              WString_Erase(piVar14,0,1);
            }
          }
          pvVar4 = (void *)((int)param_2 + 1);
          if (pvVar4 < pvVar6) {
            psVar9 = (short *)(local_10 + (int)param_2 * 2 + 2);
            do {
              if ((*psVar9 != 0x20) && (*psVar9 != 9)) break;
              pvVar4 = (void *)((int)pvVar4 + 1);
              param_2 = (void *)((int)param_2 + 1);
              psVar9 = psVar9 + 1;
            } while (pvVar4 < pvVar6);
          }
          psVar9 = (short *)((int)param_1 + 1);
          local_20 = local_20 + 0x10;
          iVar13 = (int)param_2 + 1;
          bVar10 = 0;
          puVar11 = local_10;
          param_1 = psVar9;
        }
      }
      else {
        if (sVar2 == param_3) goto LAB_0093d9fc;
LAB_0093d87c: ;
        if (sVar2 == 0x22) {
          bVar10 = bVar10 + 1;
        }
      }
      pvVar4 = (void *)((int)param_2 + 1);
      param_2 = pvVar4;
    } while (pvVar4 < pvVar6);
  }
  piVar14 = param_4;
  param_2 = (void *)((int)pvVar4 - iVar13);
  if ((param_2 != (void *)0x0) && (psVar9 < param_5)) {
    if ((short *)(param_4[1] - *param_4 >> 4) <= param_1) {
      FUN_00553e60(param_4,(int)param_1 + 1);
    }
    iVar12 = (int)param_1 * 0x10;
    FUN_00423650((void *)(*piVar14 + iVar12),puVar11 + iVar13 * 2,
                 (undefined2 *)(puVar11 + iVar13 * 2 + (int)param_2 * 2));
    piVar14 = (int *)(*piVar14 + iVar12);
    psVar9 = (short *)*piVar14;
    if ((*psVar9 == 0x22) && (psVar9[(piVar14[1] - (int)psVar9 >> 1) + -1] == 0x22)) {
      iVar13 = (piVar14[1] - *piVar14 >> 1) + -1;
      local_14 = &DAT_00000001;
      ppuVar8 = &param_2;
      if (piVar14[1] - *piVar14 >> 1 != iVar13) {
        ppuVar8 = &local_14;
      }
      pvVar4 = (void *)(*piVar14 + (int)(*ppuVar8 + iVar13) * 2);
      param_2 = (void *)(*piVar14 + iVar13 * 2);
      if (param_2 != pvVar4) {
        memmove(param_2,pvVar4,(piVar14[1] - (int)pvVar4 >> 1) * 2 + 2);
        piVar14[1] = piVar14[1] + ((int)pvVar4 - (int)param_2 >> 1) * -2;
      }
      iVar13 = *param_4;
      pvVar4 = *(void **)(iVar13 + iVar12);
      if (pvVar4 != *(void **)(iVar13 + 4 + iVar12)) {
        iVar7 = *(int *)(iVar13 + iVar12 + 4);
        param_2 = (void *)(iVar7 - (int)pvVar4 >> 1);
        local_14 = &DAT_00000001;
        ppuVar8 = &param_2;
        if (param_2 != (void *)0x0) {
          ppuVar8 = &local_14;
        }
        pvVar6 = (void *)((int)pvVar4 + (int)*ppuVar8 * 2);
        if (pvVar4 != pvVar6) {
          memmove(pvVar4,pvVar6,(iVar7 - (int)pvVar6 >> 1) * 2 + 2);
          piVar14 = (int *)(iVar13 + iVar12 + 4);
          *piVar14 = *piVar14 + ((int)pvVar6 - (int)pvVar4 >> 1) * -2;
        }
      }
    }
    psVar9 = (short *)((int)param_1 + 1);
  }
  if ((2 < (int)((int)local_8 - (int)puVar11 & 0xfffffffeU)) && (puVar11 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar11);
  }
  return (uint)psVar9;
}
#undef local_20
#undef local_18
#undef local_14
#undef local_10
#undef local_8

// FUN_0093db80 @ 0x0093db80 (SporeApp(V2).c:844995) [ci_lift, unknown_ret]
undefined4 FUN_0093db80_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    (*(code *)PTR_FUN_0154eb48)(1,this,0,0,0,0);
  }
  if ((param_1 != '\0') && ((*(byte *)((int)this + 0x10) & 2) == 0)) {
    *(undefined2 *)((int)this + 0x12) = 0;
    *(undefined2 *)((int)this + 0x10) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0093dbc0 @ 0x0093dbc0 (SporeApp(V2).c:845010)
undefined2 * FUN_0093dbc0(void *this, undefined2 *param_1)
{
  undefined2 uVar1;
  ushort uVar2;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    (*(code *)PTR_FUN_0154eb48)(1,this,0,0,0,0);
    if ((*(byte *)((int)this + 0x10) & 2) == 0) {
      *(undefined2 *)((int)this + 0x12) = 0;
      *(undefined2 *)((int)this + 0x10) = 0;
    }
  }
  uVar2 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar2 != 0) && (*(short *)((int)this + 0x12) != 8)) {
    FUN_0093dd80(this,8,0,param_1,2,1);
    return this;
  }
  uVar1 = *param_1;
  *(ushort *)((int)this + 0x10) = uVar2;
  *(undefined2 *)this = uVar1;
  *(undefined2 *)((int)this + 0x12) = 8;
  return this;
}

// FUN_0093dc40 @ 0x0093dc40 (SporeApp(V2).c:845037)
void * FUN_0093dc40(void *this, undefined2 *param_1)
{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  FUN_0093dbc0(this,param_1);
  return this;
}

// FUN_0093dc70 @ 0x0093dc70 (SporeApp(V2).c:845048) [ci_lift, unknown_ret]
undefined4 FUN_0093dc70_ghidra(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0xc);
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0093dcc0 @ 0x0093dcc0 (SporeApp(V2).c:845073)
void FUN_0093dcc0(void *this, uint param_1)
{
  size_t _Size;
  int *piVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"EASTL",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (piVar1 != (int *)0x0) {
        uVar2 = ((uint)*(ushort *)(piVar1 + 1) + *piVar1) % param_1;
        *(int *)(*(int *)((int)this + 4) + uVar3 * 4) = piVar1[3];
        piVar1[3] = *(int *)((int)_Dst + uVar2 * 4);
        *(int **)((int)_Dst + uVar2 * 4) = piVar1;
        piVar1 = *(int **)(*(int *)((int)this + 4) + uVar3 * 4);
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

// FUN_0093dd80 @ 0x0093dd80 (SporeApp(V2).c:845110) [code_label, frame]
undefined1 FUN_0093dd80(void *this, int param_1_, uint param_2, void *param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x48);
  short param_1 = (short)param_1_;
  extern uint LAB_0093de26();
  short sVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
#define local_48 GHIDRA_FVAR(undefined1 *, 0x48)
#define local_44 GHIDRA_FVAR(undefined1 *, 0x44)
#define local_40 GHIDRA_FVAR(undefined1 *, 0x40)
#define local_3c GHIDRA_FARR(undefined1, [16], 0x3c)
#define local_2c GHIDRA_FVAR(ushort, 0x2c)
#define local_2a GHIDRA_FVAR(undefined2, 0x2a)
#define local_28 GHIDRA_FARR(undefined1, [16], 0x28)
#define local_18 GHIDRA_FVAR(ushort, 0x18)
#define local_16 GHIDRA_FVAR(undefined2, 0x16)
#define local_14 GHIDRA_FARR(undefined1, [16], 0x14)
#define local_4 GHIDRA_FVAR(ushort, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  iVar2 = param_5;
  sVar1 = param_1;
  uVar4 = param_2 & 0xffff;
  if ((*(byte *)((int)this + 0x10) & 2) != 0) {
    uVar4 = param_2 & 0xffff | 2;
    param_2 = uVar4;
    if (*(short *)((int)this + 0x12) != param_1) goto LAB_0093de26;
  }
  param_2 = uVar4;
  if ((uVar4 & 8) == 0) {
    if ((uVar4 & 0x20) != 0) {
      *(short *)((int)this + 0x12) = param_1;
      *(int *)((int)this + 4) = param_4;
      *(short *)((int)this + 0x10) = (short)uVar4;
      *(int *)((int)this + 8) = param_5;
      *(void **)this = param_3;
      return 1;
    }
    if ((uVar4 & 0x10) == 0) {
      if ((uint)(param_4 * param_5) < 0x11) {
        memcpy(this,param_3,param_4 * param_5);
        *(short *)((int)this + 0x12) = sVar1;
        *(short *)((int)this + 0x10) = (short)uVar4;
        return 1;
      }
      uVar4 = uVar4 | 0x10;
    }
    param_2 = uVar4 | 8;
  }
LAB_0093de26: ;
  local_4 = 0;
  local_2 = 0;
  FUN_0093dbc0(local_14,&param_1);
  local_18 = 0;
  local_16 = 0;
  FUN_0093dbc0(local_28,(undefined2 *)&param_2);
  local_2c = 0;
  local_2a = 0;
  FUN_0093dd80(local_3c,0x10,0x20,param_3,param_4,iVar2);
  local_48 = local_3c;
  local_44 = local_14;
  local_40 = local_28;
  uVar3 = (*(code *)PTR_FUN_0154eb48)(2,this,&local_48,3,0,0);
  if ((local_2c & 4) != 0) {
    (*(code *)PTR_FUN_0154eb48)(1,local_3c,0,0,0,0);
  }
  if ((local_18 & 4) != 0) {
    (*(code *)PTR_FUN_0154eb48)(1,local_28,0,0,0,0);
  }
  if ((local_4 & 4) != 0) {
    (*(code *)PTR_FUN_0154eb48)(1,local_14,0,0,0,0);
  }
  return uVar3;
}
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_2c
#undef local_2a
#undef local_28
#undef local_18
#undef local_16
#undef local_14
#undef local_4
#undef local_2

// FUN_0093df20 @ 0x0093df20 (SporeApp(V2).c:845188)
undefined1 * FUN_0093df20(void *this, undefined1 *param_1)
{
  undefined1 uVar1;
  ushort uVar2;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    (*(code *)PTR_FUN_0154eb48)(1,this,0,0,0,0);
    if ((*(byte *)((int)this + 0x10) & 2) == 0) {
      *(undefined2 *)((int)this + 0x12) = 0;
      *(undefined2 *)((int)this + 0x10) = 0;
    }
  }
  uVar2 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar2 != 0) && (*(short *)((int)this + 0x12) != 2)) {
    FUN_0093dd80(this,2,0,param_1,1,1);
    return this;
  }
  uVar1 = *param_1;
  *(ushort *)((int)this + 0x10) = uVar2;
  *(undefined2 *)((int)this + 0x12) = 2;
  *(undefined1 *)this = uVar1;
  return this;
}

// FUN_0093dfa0 @ 0x0093dfa0 (SporeApp(V2).c:845215)
undefined2 * FUN_0093dfa0(void *this, undefined2 *param_1)
{
  undefined2 uVar1;
  ushort uVar2;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    (*(code *)PTR_FUN_0154eb48)(1,this,0,0,0,0);
    if ((*(byte *)((int)this + 0x10) & 2) == 0) {
      *(undefined2 *)((int)this + 0x12) = 0;
      *(undefined2 *)((int)this + 0x10) = 0;
    }
  }
  uVar2 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar2 != 0) && (*(short *)((int)this + 0x12) != 3)) {
    FUN_0093dd80(this,3,0,param_1,2,1);
    return this;
  }
  uVar1 = *param_1;
  *(ushort *)((int)this + 0x10) = uVar2;
  *(undefined2 *)this = uVar1;
  *(undefined2 *)((int)this + 0x12) = 3;
  return this;
}

// FUN_0093e020 @ 0x0093e020 (SporeApp(V2).c:845242)
undefined1 * FUN_0093e020(void *this, undefined1 *param_1)
{
  undefined1 uVar1;
  ushort uVar2;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    (*(code *)PTR_FUN_0154eb48)(1,this,0,0,0,0);
    if ((*(byte *)((int)this + 0x10) & 2) == 0) {
      *(undefined2 *)((int)this + 0x12) = 0;
      *(undefined2 *)((int)this + 0x10) = 0;
    }
  }
  uVar2 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar2 != 0) && (*(short *)((int)this + 0x12) != 5)) {
    FUN_0093dd80(this,5,0,param_1,1,1);
    return this;
  }
  uVar1 = *param_1;
  *(ushort *)((int)this + 0x10) = uVar2;
  *(undefined1 *)this = uVar1;
  *(undefined2 *)((int)this + 0x12) = 5;
  return this;
}

// FUN_0093e0a0 @ 0x0093e0a0 (SporeApp(V2).c:845269)
undefined1 * FUN_0093e0a0(void *this, undefined1 *param_1)
{
  undefined1 uVar1;
  ushort uVar2;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    (*(code *)PTR_FUN_0154eb48)(1,this,0,0,0,0);
    if ((*(byte *)((int)this + 0x10) & 2) == 0) {
      *(undefined2 *)((int)this + 0x12) = 0;
      *(undefined2 *)((int)this + 0x10) = 0;
    }
  }
  uVar2 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar2 != 0) && (*(short *)((int)this + 0x12) != 6)) {
    FUN_0093dd80(this,6,0,param_1,1,1);
    return this;
  }
  uVar1 = *param_1;
  *(ushort *)((int)this + 0x10) = uVar2;
  *(undefined1 *)this = uVar1;
  *(undefined2 *)((int)this + 0x12) = 6;
  return this;
}

// FUN_0093e120 @ 0x0093e120 (SporeApp(V2).c:845296)
undefined2 * FUN_0093e120(void *this, undefined2 *param_1)
{
  undefined2 uVar1;
  ushort uVar2;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    (*(code *)PTR_FUN_0154eb48)(1,this,0,0,0,0);
    if ((*(byte *)((int)this + 0x10) & 2) == 0) {
      *(undefined2 *)((int)this + 0x12) = 0;
      *(undefined2 *)((int)this + 0x10) = 0;
    }
  }
  uVar2 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar2 != 0) && (*(short *)((int)this + 0x12) != 7)) {
    FUN_0093dd80(this,7,0,param_1,2,1);
    return this;
  }
  uVar1 = *param_1;
  *(ushort *)((int)this + 0x10) = uVar2;
  *(undefined2 *)this = uVar1;
  *(undefined2 *)((int)this + 0x12) = 7;
  return this;
}

// FUN_0093e1a0 @ 0x0093e1a0 (SporeApp(V2).c:845323)
undefined4 * FUN_0093e1a0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  ushort uVar2;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    (*(code *)PTR_FUN_0154eb48)(1,this,0,0,0,0);
    if ((*(byte *)((int)this + 0x10) & 2) == 0) {
      *(undefined2 *)((int)this + 0x12) = 0;
      *(undefined2 *)((int)this + 0x10) = 0;
    }
  }
  uVar2 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar2 != 0) && (*(short *)((int)this + 0x12) != 0xb)) {
    FUN_0093dd80(this,0xb,0,param_1,8,1);
    return this;
  }
  *(undefined4 *)this = *param_1;
  uVar1 = param_1[1];
  *(ushort *)((int)this + 0x10) = uVar2;
  *(undefined4 *)((int)this + 4) = uVar1;
  *(undefined2 *)((int)this + 0x12) = 0xb;
  return this;
}

// FUN_0093e220 @ 0x0093e220 (SporeApp(V2).c:845351)
undefined8 * FUN_0093e220(void *this, undefined8 *param_1)
{
  undefined8 uVar1;
  ushort uVar2;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    (*(code *)PTR_FUN_0154eb48)(1,this,0,0,0,0);
    if ((*(byte *)((int)this + 0x10) & 2) == 0) {
      *(undefined2 *)((int)this + 0x12) = 0;
      *(undefined2 *)((int)this + 0x10) = 0;
    }
  }
  uVar2 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar2 != 0) && (*(short *)((int)this + 0x12) != 0xe)) {
    FUN_0093dd80(this,0xe,0,param_1,8,1);
    return this;
  }
  uVar1 = *param_1;
  *(ushort *)((int)this + 0x10) = uVar2;
  *(undefined8 *)this = uVar1;
  *(undefined2 *)((int)this + 0x12) = 0xe;
  return this;
}

// FUN_0093e2a0 @ 0x0093e2a0 (SporeApp(V2).c:845378)
void * FUN_0093e2a0(void *this, undefined1 *param_1)
{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  FUN_0093df20(this,param_1);
  return this;
}

// FUN_0093e2d0 @ 0x0093e2d0 (SporeApp(V2).c:845389)
void * FUN_0093e2d0(void *this, undefined2 *param_1)
{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  FUN_0093dfa0(this,param_1);
  return this;
}

// FUN_0093e300 @ 0x0093e300 (SporeApp(V2).c:845400)
void * FUN_0093e300(void *this, undefined1 *param_1)
{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  FUN_0093e020(this,param_1);
  return this;
}

// FUN_0093e330 @ 0x0093e330 (SporeApp(V2).c:845411)
void * FUN_0093e330(void *this, undefined1 *param_1)
{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  FUN_0093e0a0(this,param_1);
  return this;
}

// FUN_0093e360 @ 0x0093e360 (SporeApp(V2).c:845422)
void * FUN_0093e360(void *this, undefined2 *param_1)
{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  FUN_0093e120(this,param_1);
  return this;
}

// FUN_0093e390 @ 0x0093e390 (SporeApp(V2).c:845433)
void * FUN_0093e390(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  FUN_0093e1a0(this,param_1);
  return this;
}

// FUN_0093e3c0 @ 0x0093e3c0 (SporeApp(V2).c:845444)
void * FUN_0093e3c0(void *this, undefined8 *param_1)
{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  FUN_0093e220(this,param_1);
  return this;
}

// find_033ca0 @ 0x0093e3f0 (SporeApp(V2).c:845455)
void find_033ca0(void *this, undefined4 *param_1, int *param_2)
{
  int iVar1;
  uint uVar2;
  int *local_8;
  undefined4 *local_4;
  
  uVar2 = ((uint)*(ushort *)(param_2 + 1) + *param_2) % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(int **)(iVar1 + uVar2 * 4); local_8 != (int *)0x0; local_8 = (int *)local_8[3]) {
    if ((*param_2 == *local_8) && (*(ushort *)(param_2 + 1) == *(ushort *)(local_8 + 1)))
    goto LAB_0093e43e;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (int *)*local_4;
LAB_0093e43e: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_0093e470 @ 0x0093e470 (SporeApp(V2).c:845480) [frame]
void FUN_0093e470(void *this, undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar5 = (uint)*(ushort *)(param_2 + 1) + *param_2;
  uVar4 = uVar5 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  piVar3 = *(int **)(iVar1 + uVar4 * 4);
  while( true ) {
    if (piVar3 == (int *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      piVar3 = (int *)DoAllocateBuckets_e68c90(0x10,"EASTL",0);
      if (piVar3 != (int *)0x0) {
        *piVar3 = *param_2;
        piVar3[1] = param_2[1];
        piVar3[2] = param_2[2];
      }
      piVar3[3] = 0;
      if (local_8[0] != '\0') {
        uVar4 = uVar5 % local_4;
        FUN_0093dcc0(this,local_4);
      }
      iVar1 = uVar4 * 4;
      piVar3[3] = *(int *)(iVar1 + *(int *)((int)this + 4));
      *(int **)(iVar1 + *(int *)((int)this + 4)) = piVar3;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar2 = *(int *)((int)this + 4);
      *param_1 = piVar3;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar2 + iVar1;
      return;
    }
    if ((*param_2 == *piVar3) && (*(ushort *)(param_2 + 1) == *(ushort *)(piVar3 + 1))) break;
    piVar3 = (int *)piVar3[3];
  }
  *param_1 = piVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar1 + uVar4 * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_0093e580 @ 0x0093e580 (SporeApp(V2).c:845531) [frame]
int FUN_0093e580(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  find_033ca0(this,&local_18,param_1);
  if (local_18 == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_18 = *param_1;
    local_14 = param_1[1];
    local_10 = 0;
    FUN_0093e470(this,local_c,&local_18);
    local_18 = local_c[0];
  }
  return local_18 + 8;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_009413d0 @ 0x009413d0 (SporeApp(V2).c:845552) [code_label, frame]
#undef DAT_0154eb54
#define DAT_0154eb54 (*(uint *)GIMG(0x154eb54))
undefined1 * FUN_009413d0(int param_1, uint param_2_)
{
  GHIDRA_FRAME(0x10);
  ushort param_2 = (ushort)param_2_;
  extern uint LAB_0093e5f0();
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(ushort, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  if ((param_1 < 0x20) && (param_2 < 0x20)) {
    return (undefined1 *)(&DAT_016699c0)[param_1 * 0x20 + (uint)param_2];
  }
  local_10 = param_1;
  local_c = param_2;
  find_033ca0(&DAT_0154eb4c,local_8,&local_10);
  if (local_8[0] != *(int *)(PTR_DAT_0154eb50 + DAT_0154eb54 * 4)) {
    return *(undefined1 **)(local_8[0] + 8);
  }
  return &LAB_0093e5f0;
}
#undef local_10
#undef local_c
#undef local_8
#undef DAT_0154eb54
#define DAT_0154eb54 (*(int *)GIMG(0x154eb54))

// FUN_00941440 @ 0x00941440 (SporeApp(V2).c:845573) [frame]
undefined1 * FUN_00941440(int param_1, uint param_2_, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  ushort param_2 = (ushort)param_2_;
  undefined1 *puVar1;
  undefined4 *puVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(ushort, 0x4)
  
  puVar1 = FUN_009413d0(param_1,param_2);
  if ((param_1 < 0x20) && (param_2 < 0x20)) {
    (&DAT_016699c0)[param_1 * 0x20 + (uint)param_2] = param_3;
    return puVar1;
  }
  local_8 = param_1;
  local_4 = param_2;
  puVar2 = (undefined4 *)FUN_0093e580(&DAT_0154eb4c,&local_8);
  *puVar2 = param_3;
  return puVar1;
}
#undef local_8
#undef local_4

// FUN_009414f0 @ 0x009414f0 (SporeApp(V2).c:845611) [code_label, regvars]
#undef DAT_0154eb54
#undef _DAT_0154eb58
#define DAT_0154eb54 (*(uint *)GIMG(0x154eb54))
#define _DAT_0154eb58 (*(undefined4 *)GIMG(0x154eb58))
undefined4 FUN_009414f0(void)
{
  extern uint LAB_0093e5f0();
  undefined4 in_EAX;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (DAT_0166a9c0 == '\0') {
    puVar3 = &DAT_016699c0;
    for (iVar2 = 0x400; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = &LAB_0093e5f0;
      puVar3 = puVar3 + 1;
    }
    uVar1 = FUN_0093dc70((int)PTR_DAT_0154eb50,DAT_0154eb54);
    _DAT_0154eb58 = 0;
    PTR_LAB_0154eb40 = FUN_00941440;
    PTR_LAB_0154eb44 = FUN_009413d0;
    PTR_FUN_0154eb48 = FUN_009414b0;
    DAT_0166a9c0 = 1;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef DAT_0154eb54
#undef _DAT_0154eb58
#define DAT_0154eb54 (*(int *)GIMG(0x154eb54))

// EncodeBase64 @ 0x009415f0 (SporeApp(V2).c:845655)
undefined4 EncodeBase64(int param_1, uint param_2, int param_3, int *param_4)
{
  byte bVar1;
  int iVar2;
  undefined3 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int local_8;
  
  iVar8 = 0;
  local_8 = 0;
  iVar2 = 0;
  for (uVar5 = param_2 / 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    bVar1 = *(byte *)(iVar8 + param_1);
    uVar7 = (uint)*(byte *)(iVar8 + 1 + param_1);
    uVar6 = (uint)*(byte *)(iVar8 + 2 + param_1);
    *(char *)(iVar2 + param_3) =
         "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[(int)(uint)bVar1 >> 2];
    *(char *)(iVar2 + 1 + param_3) =
         "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
         [(int)uVar7 >> 4 | (bVar1 & 3) << 4];
    *(char *)(iVar2 + 2 + param_3) =
         "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
         [(int)uVar6 >> 6 | (uVar7 & 0xf) * 4];
    *(char *)(iVar2 + 3 + param_3) =
         "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[uVar6 & 0x3f];
    local_8 = local_8 + 4;
    iVar8 = iVar8 + 3;
    iVar4 = iVar2 + 4;
    if (0x48 < local_8) {
      *(undefined1 *)(iVar4 + param_3) = 10;
      iVar4 = iVar2 + 5;
      local_8 = 0;
    }
    iVar2 = iVar4;
  }
  uVar3 = (undefined3)((uint)param_4 >> 8);
  if (param_2 % 3 != 1) {
    if (param_2 % 3 == 2) {
      bVar1 = *(byte *)(iVar8 + param_1);
      uVar5 = (uint)*(byte *)(iVar8 + 1 + param_1);
      *(char *)(iVar2 + param_3) =
           "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[(int)(uint)bVar1 >> 2]
      ;
      *(char *)(iVar2 + 1 + param_3) =
           "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
           [(int)uVar5 >> 4 | (bVar1 & 3) << 4];
      *(char *)(iVar2 + 2 + param_3) =
           "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[(uVar5 & 0xf) * 4];
      *(undefined1 *)(iVar2 + 3 + param_3) = 0x3d;
      *param_4 = iVar2 + 4;
      return CONCAT31(uVar3,1);
    }
    *param_4 = iVar2;
    return CONCAT31((int3)((uint)param_3 >> 8),1);
  }
  bVar1 = *(byte *)(iVar8 + param_1);
  *(char *)(iVar2 + param_3) =
       "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[(int)(uint)bVar1 >> 2];
  *(char *)(iVar2 + 1 + param_3) =
       "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[(bVar1 & 3) * 0x10];
  *(undefined1 *)(iVar2 + 2 + param_3) = 0x3d;
  *(undefined1 *)(iVar2 + 3 + param_3) = 0x3d;
  *param_4 = iVar2 + 4;
  return CONCAT31(uVar3,1);
}

// FUN_00941790 @ 0x00941790 (SporeApp(V2).c:845728) [frame]
uint FUN_00941790(int param_1, uint param_2, int param_3, uint *param_4)
{
  GHIDRA_FRAME(0x10);
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  
  uVar9 = (param_2 + 3 >> 2) * 3;
  if (*param_4 < uVar9) {
    return uVar9 & 0xffffff00;
  }
  uVar9 = 0;
  uVar11 = 0;
  bVar6 = false;
  bVar5 = false;
  if (param_2 == 0) {
LAB_009419ed: ;
    *param_4 = uVar11;
    return (uint)!bVar6;
  }
  do {
    local_10[3] = 0;
    local_10[2] = 0;
    local_10[1] = 0;
    local_10[0] = 0;
    puVar8 = local_10;
    iVar10 = 4;
joined_r0x009417f2: ;
    do {
      if (uVar9 < param_2) {
        uVar7 = (uint)*(byte *)(uVar9 + param_1);
        uVar9 = uVar9 + 1;
        *puVar8 = uVar7;
        if ((0x7f < uVar7) || ((&DAT_0143ee60)[uVar7] == -1)) {
          if (uVar7 != 0x3d) {
            if ((((uVar7 != 0xd) && (uVar7 != 10)) && (uVar7 != 0x20)) && (uVar7 != 9)) {
              bVar6 = true;
            }
            goto joined_r0x009417f2;
          }
          bVar5 = true;
        }
      }
      puVar8 = puVar8 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    if (0x7f < local_10[0]) goto LAB_009419ed;
    if (((((&DAT_0143ee60)[local_10[0]] == -1) || (0x7f < local_10[1])) ||
        ((bVar1 = (&DAT_0143ee60)[local_10[1]], bVar1 == 0xff ||
         ((0x7f < local_10[2] || (bVar2 = (&DAT_0143ee60)[local_10[2]], bVar2 == 0xff)))))) ||
       ((0x7f < local_10[3] || (bVar3 = (&DAT_0143ee60)[local_10[3]], bVar3 == 0xff)))) {
      if (0x7f < local_10[0]) goto LAB_009419ed;
      cVar4 = (&DAT_0143ee60)[local_10[0]];
      if (((((cVar4 == -1) || (0x7f < local_10[1])) ||
           (bVar1 = (&DAT_0143ee60)[local_10[1]], bVar1 == 0xff)) ||
          ((0x7f < local_10[2] || (bVar2 = (&DAT_0143ee60)[local_10[2]], bVar2 == 0xff)))) ||
         (local_10[3] != 0x3d)) {
        if (((cVar4 == -1) || (0x7f < local_10[1])) ||
           (((&DAT_0143ee60)[local_10[1]] == 0xff ||
            ((local_10[2] != 0x3d || (local_10[3] != 0x3d)))))) goto LAB_009419ed;
        *(byte *)(uVar11 + param_3) =
             (byte)((int)(uint)(byte)(&DAT_0143ee60)[local_10[1]] >> 4) & 3 | cVar4 * '\x04';
      }
      else {
        *(byte *)(uVar11 + param_3) = cVar4 * '\x04' | (byte)((int)(uint)bVar1 >> 4) & 3;
        uVar11 = uVar11 + 1;
        *(byte *)(uVar11 + param_3) =
             (byte)((bVar1 & 0xf) << 4) | (byte)((int)(uint)bVar2 >> 2) & 0xf;
      }
      uVar11 = uVar11 + 1;
      goto LAB_009419ed;
    }
    *(byte *)(uVar11 + param_3) =
         (&DAT_0143ee60)[local_10[0]] * '\x04' | (byte)((int)(uint)bVar1 >> 4) & 3;
    *(byte *)(uVar11 + 1 + param_3) =
         (byte)((bVar1 & 0xf) << 4) | (byte)((int)(uint)bVar2 >> 2) & 0xf;
    *(byte *)(uVar11 + 2 + param_3) = (byte)((bVar2 & 3) << 6) | bVar3 & 0x3f;
    uVar11 = uVar11 + 3;
    if ((bVar5) || (param_2 <= uVar9)) goto LAB_009419ed;
  } while( true );
}
#undef local_10

// FUN_00941a10 @ 0x00941a10 (SporeApp(V2).c:845821)
undefined4 FUN_00941a10(int *param_1, int *param_2)
{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int *this;
  int *piVar5;
  void *pvVar6;
  uint uVar7;
  
  this = param_2;
  iVar2 = *param_1;
  uVar7 = param_1[1] - iVar2;
  uVar4 = ((uint)((ulonglong)(uVar7 + 2) * 0xaaaaaaab >> 0x20) & 0xfffffffe) * 2;
  pvVar3 = (void *)param_2[1];
  param_1 = (int *)(uVar4 + 0x42 + uVar4 / 0x48);
  piVar5 = (int *)((int)pvVar3 - *param_2);
  if (param_1 < piVar5) {
    pvVar1 = (void *)(*param_2 + (int)param_1);
    if (pvVar1 != pvVar3) {
      memmove(pvVar1,pvVar3,1);
      this[1] = (int)pvVar1 + (this[1] - (int)pvVar3);
    }
  }
  else if (piVar5 < param_1) {
    FUN_0047bf30(param_2,(int)param_1 - (int)piVar5,0);
  }
  EncodeBase64(iVar2,uVar7,*this,(int *)&param_1);
  pvVar3 = (void *)this[1];
  piVar5 = (int *)((int)pvVar3 - *this);
  if (param_1 < piVar5) {
    pvVar1 = (void *)(*this + (int)param_1);
    if (pvVar1 != pvVar3) {
      pvVar6 = memmove(pvVar1,pvVar3,1);
      this[1] = (int)pvVar1 + (this[1] - (int)pvVar3);
      return CONCAT31((int3)((uint)pvVar6 >> 8),1);
    }
  }
  else if (piVar5 < param_1) {
    piVar5 = FUN_0047bf30(this,(int)param_1 - (int)piVar5,0);
  }
  return CONCAT31((int3)((uint)piVar5 >> 8),1);
}

// FUN_00941af0 @ 0x00941af0 (SporeApp(V2).c:845869)
undefined4 FUN_00941af0(int *param_1, int *param_2)
{
  int iVar1;
  void *pvVar2;
  int *this;
  int *piVar3;
  void *pvVar4;
  uint uVar5;
  void *pvVar6;
  
  this = param_2;
  iVar1 = *param_1;
  uVar5 = param_1[1] - iVar1;
  pvVar2 = (void *)param_2[1];
  param_1 = (int *)((uVar5 + 3 >> 2) * 3);
  piVar3 = (int *)((int)pvVar2 - *param_2);
  if (param_1 < piVar3) {
    pvVar6 = (void *)(*param_2 + (int)param_1);
    if (pvVar6 != pvVar2) {
      memmove(pvVar6,pvVar2,1);
      this[1] = (int)pvVar6 + (this[1] - (int)pvVar2);
    }
  }
  else if (piVar3 < param_1) {
    FUN_0047bf30(param_2,(int)param_1 - (int)piVar3,0);
  }
  FUN_00941790(iVar1,uVar5,*this,(uint *)&param_1);
  pvVar2 = (void *)this[1];
  piVar3 = (int *)((int)pvVar2 - *this);
  if (param_1 < piVar3) {
    pvVar6 = (void *)(*this + (int)param_1);
    if (pvVar6 != pvVar2) {
      pvVar4 = memmove(pvVar6,pvVar2,1);
      this[1] = (int)pvVar6 + (this[1] - (int)pvVar2);
      return CONCAT31((int3)((uint)pvVar4 >> 8),1);
    }
  }
  else if (piVar3 < param_1) {
    piVar3 = FUN_0047bf30(this,(int)param_1 - (int)piVar3,0);
  }
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}

// FUN_00941bb0 @ 0x00941bb0 (SporeApp(V2).c:845915)
__time64_t FUN_00941bb0(void)
{
  __time64_t _Var1;
  
  _Var1 = _time64((__time64_t *)0x0);
  return _Var1;
}

// FUN_00941bc0 @ 0x00941bc0 (SporeApp(V2).c:845926)
char * FUN_00941bc0(undefined4 param_1)
{
  switch(param_1) {
  case 2: ;
    return "GET";
  case 3: ;
    return "HEAD";
  case 4: ;
    return "POST";
  case 5: ;
    return "PUT";
  case 6: ;
    return "DELETE";
  case 7: ;
    return "TRACE";
  case 8: ;
    return "PATCH";
  case 9: ;
    return "LINK";
  case 10: ;
    return "UNLINK";
  default: ;
    return "OPTIONS";
  }
}

// FUN_00941c40 @ 0x00941c40 (SporeApp(V2).c:845955)
char * FUN_00941c40(undefined4 param_1)
{
  switch(param_1) {
  case 1: ;
    return "Cache-Control";
  case 2: ;
    return "Connection";
  case 3: ;
    return "Date";
  case 4: ;
    return "Pragma";
  case 5: ;
    return "Transfer-Encoding";
  case 6: ;
    return "Upgrade";
  case 7: ;
    return "Via";
  case 8: ;
    return "Accept";
  case 9: ;
    return "Accept-Charset";
  case 10: ;
    return "Accept-Encoding";
  case 0xb: ;
    return "Accept-Language";
  case 0xc: ;
    return "Authorization";
  case 0xd: ;
    return "From";
  case 0xe: ;
    return "Host";
  case 0xf: ;
    return "If-Modified-Since";
  case 0x10: ;
    return "If-Match";
  case 0x11: ;
    return "If-None-Match";
  case 0x12: ;
    return "If-Range";
  case 0x13: ;
    return "If-Unmodified-Since";
  case 0x14: ;
    return "Max-Forwards";
  case 0x15: ;
    return "Proxy-Authorization";
  case 0x16: ;
    return "Range";
  case 0x17: ;
    return "Referer";
  case 0x18: ;
    return "User-Agent";
  case 0x19: ;
    return "Age";
  case 0x1a: ;
    return "Location";
  case 0x1b: ;
    return "Proxy-Authenticate";
  case 0x1c: ;
    return "Public";
  case 0x1d: ;
    return "Retry-After";
  case 0x1e: ;
    return "Server";
  case 0x1f: ;
    return "Vary";
  case 0x20: ;
    return "Warning";
  case 0x21: ;
    return "WWW-Authenticate";
  case 0x22: ;
    return "Allow";
  case 0x23: ;
    return "Content-Base";
  case 0x24: ;
    return "Content-Encoding";
  case 0x25: ;
    return "Content-Language";
  case 0x26: ;
    return "Content-Length";
  case 0x27: ;
    return "Content-Location";
  case 0x28: ;
    return "Content-MD5";
  case 0x29: ;
    return "Content-Range";
  case 0x2a: ;
    return "Content-Type";
  case 0x2b: ;
    return "ETag";
  case 0x2c: ;
    return "Expires";
  case 0x2d: ;
    return "Last-Modified";
  case 0x2e: ;
    return "Alternates";
  case 0x2f: ;
    return "Content-Version";
  case 0x30: ;
    return "Derived-From";
  case 0x31: ;
    return "Link";
  case 0x32: ;
    return "URI";
  case 0x33: ;
    return "Keep-Alive";
  case 0x34: ;
    return "Set-Cookie";
  case 0x35: ;
    return "Set-Cookie2";
  case 0x36: ;
    return "Cookie";
  default: ;
    return "Unknown";
  }
}

// FUN_00941e80 @ 0x00941e80 (SporeApp(V2).c:846074) [frame]
void FUN_00941e80(byte *param_1, void *param_2)
{
  GHIDRA_FRAME(0x8);
  byte *pbVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
#define local_8 GHIDRA_FARR(char, [8], 0x8)
  
  bVar2 = *param_1;
  while (bVar2 != 0) {
    iVar4 = isspace((uint)bVar2);
    if (iVar4 == 0) {
      iVar4 = isalnum((uint)*param_1);
      if (iVar4 == 0) {
        sprintf(local_8,"%%%2X");
        pcVar3 = local_8;
        do {
          pcVar5 = pcVar3;
          pcVar3 = pcVar5 + 1;
        } while (*pcVar5 != '\0');
        FUN_00455d60(param_2,local_8,pcVar5);
      }
      else {
        FUN_005306c0(param_2,*param_1);
      }
    }
    else {
      FUN_005306c0(param_2,0x2b);
    }
    pbVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    bVar2 = *pbVar1;
  }
  return;
}
#undef local_8

// FUN_00941f20 @ 0x00941f20 (SporeApp(V2).c:846114) [regvars]
undefined4 FUN_00941f20(int param_1)
{
  undefined4 in_EAX;
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    uVar1 = DoAllocateBuckets_e68c90(*(uint *)(param_1 + 0x144),"UTFInternet/char8_t",0);
    *(undefined4 *)(param_1 + 0x140) = uVar1;
    *(undefined1 *)(param_1 + 0xc) = 1;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00941f80 @ 0x00941f80 (SporeApp(V2).c:846131)
void FUN_00941f80(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x128) = param_1;
  return;
}

// FUN_00941f90 @ 0x00941f90 (SporeApp(V2).c:846140) [vcall_this]
bool FUN_00941f90(void *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  *param_2 = 0;
  iVar1 = FUN_0094baa0(param_1);
  if (iVar1 == 3) {
    iVar1 = FUN_0094f0d0();
    if (iVar1 != 0) {
      piVar2 = FUN_0094f030(iVar1);
      if (piVar2 != (int *)0x0) {
        iVar1 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
        *param_2 = iVar1;
        return *param_2 != 0;
      }
    }
  }
  else {
    piVar2 = (int *)FUN_0094cd40();
    if (piVar2 != (int *)0x0) {
      iVar1 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 3);
      if ((iVar1 != 0) && ((int *)(iVar1 + 8) != (int *)0x0)) {
        iVar1 = (**(code **)(*(int *)(iVar1 + 8) + 0xc))((void *)(iVar1 + 8), 0x23e12222);
        if (iVar1 != 0) {
          *param_2 = iVar1;
        }
      }
    }
  }
  return *param_2 != 0;
}

// FUN_00942010 @ 0x00942010 (SporeApp(V2).c:846176) [ci_lift, regvars]
ulonglong FUN_00942010_ghidra(int param_1, int *param_2)
{
  undefined4 in_EAX;
  int iVar1;
  undefined4 in_EDX;
  int iVar2;
  ulonglong uVar3;
  
  uVar3 = CONCAT44(in_EDX,in_EAX);
  if (0 < *(int *)(param_1 + 0xc)) {
    uVar3 = FUN_00941bb0();
    iVar1 = (int)uVar3;
    if (*(int *)(param_1 + 0xc) < iVar1) {
      return CONCAT44((int)(uVar3 >> 0x20),CONCAT31((int3)(uVar3 >> 8),1));
    }
    if (0 < *param_2) {
      iVar2 = *(int *)(param_1 + 8) + iVar1;
      uVar3 = CONCAT44(iVar2,iVar1);
      *(int *)(param_1 + 0xc) = iVar2;
      *param_2 = 0;
    }
  }
  return uVar3 & 0xffffffffffffff00;
}

// GetHeaderEntry_097860 @ 0x00942050 (SporeApp(V2).c:846204)
uint GetHeaderEntry_097860(void *this, char *param_1, undefined4 *param_2, int param_3)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_4;
  
  iVar3 = *(int *)((int)this + 4) - *(int *)this;
  uVar2 = iVar3 * 0x30c30c31;
  iVar1 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 0xa8 + iVar1;
  iVar4 = 0;
  uVar5 = 0;
  local_4 = 0;
  if (iVar3 != iVar1) {
    do {
      uVar2 = _stricmp(param_1,*(char **)(*(int *)this + iVar4));
      if (uVar2 == 0) {
        if (local_4 == param_3) {
          if (param_2 != (undefined4 *)0x0) {
            *param_2 = *(undefined4 *)(uVar5 * 0xa8 + 0x54 + *(int *)this);
          }
          return CONCAT31((int3)((uint)param_2 >> 8),1);
        }
        local_4 = local_4 + 1;
      }
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 0xa8;
    } while (uVar5 < (uint)(iVar3 - iVar1));
  }
  return uVar2 & 0xffffff00;
}

// GetHeaderEntry @ 0x009420e0 (SporeApp(V2).c:846242) [ci_lift, ret_tailcall, unknown_ret]
undefined4 GetHeaderEntry_ghidra(void *this, undefined4 param_1, undefined4 *param_2, int param_3)
{
  char *pcVar1;
  
  pcVar1 = FUN_00941c40(param_1);
  return (undefined4)GetHeaderEntry_097860(this,pcVar1,param_2,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00942110 @ 0x00942110 (SporeApp(V2).c:846254) [vcall_this]
void FUN_00942110(void *this, char *param_1, int param_2)
{
  char cVar1;
  char *pcVar2;
  
  if (param_2 == -1) {
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    param_2 = (int)pcVar2 - (int)(param_1 + 1);
  }
  if (0 < *(int *)((int)this + 0x30)) {
    (**(code **)(**(int **)((int)this + 0x58) + 0x38))((void *)(*(int *)((int)this + 0x58)), param_1,param_2);
  }
  return;
}

// SetNotificationTarget @ 0x00942150 (SporeApp(V2).c:846276)
void SetNotificationTarget(void *this, undefined *param_1, undefined4 param_2)
{
  code *pcVar1;
  
  pcVar1 = *(code **)((int)this + 0x24);
  if (pcVar1 == (code *)param_1) {
    *(undefined4 *)((int)this + 0x28) = param_2;
  }
  else {
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(*(undefined4 *)((int)this + 0x28),this,0x700af201,0,0);
    }
    *(undefined **)((int)this + 0x24) = param_1;
    *(undefined4 *)((int)this + 0x28) = param_2;
    if (param_1 != (undefined *)0x0) {
      (*(code *)param_1)(param_2,this,0x700af200,0,0);
      return;
    }
  }
  return;
}

// FUN_009421b0 @ 0x009421b0 (SporeApp(V2).c:846301) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_009421b0_ghidra(void *this, int *param_1)
{
  uint *puVar1;
  char *pcVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  
  if (param_1 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
    cVar3 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    if (cVar3 != '\0') {
      (**(code **)(*param_1 + 0x18))((void *)(param_1), 1);
      iVar5 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
      while (iVar5 == 2) {
        piVar4 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
        cVar3 = (**(code **)(*piVar4 + 100))((void *)(piVar4), 0);
        if ((cVar3 == '\0') ||
           (uVar6 = (**(code **)(*param_1 + 0x44))
                              ((void *)(param_1), *(undefined4 *)((int)this + 0x140),*(undefined4 *)((int)this + 0x144)
                               ,0), (int)uVar6 < 1)) break;
        pcVar2 = *(char **)((int)this + 0x140);
        uVar8 = uVar6;
        if (uVar6 == 0xffffffff) {
          pcVar7 = pcVar2;
          do {
            cVar3 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar3 != '\0');
          uVar8 = (int)pcVar7 - (int)(pcVar2 + 1);
        }
        if (0 < *(int *)((int)this + 0x30)) {
          (**(code **)(**(int **)((int)this + 0x54) + 0x38))((void *)(*(int *)((int)this + 0x54)), pcVar2,uVar8);
        }
        puVar1 = (uint *)((int)this + 0x138);
        uVar8 = *puVar1;
        *puVar1 = *puVar1 + uVar6;
        *(int *)((int)this + 0x13c) = *(int *)((int)this + 0x13c) + (uint)CARRY4(uVar8,uVar6);
        iVar5 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
      }
      (**(code **)(*param_1 + 0x14))((void *)(param_1));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00942290 @ 0x00942290 (SporeApp(V2).c:846353) [vcall_this]
undefined4 FUN_00942290(void *this, int param_1, char *param_2)
{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  char *pcVar5;
  uint uVar6;
  int *piVar7;
  char *pcVar8;
  uint uVar9;
  __time64_t _Var10;
  int local_4;
  
  pcVar5 = param_2;
  do {
    cVar4 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar4 != '\0');
  uVar6 = (int)pcVar5 - (int)(param_2 + 1);
  local_4 = 0;
  uVar2 = uVar6;
  uVar9 = 0;
  while (((uVar2 != 0 && (*(char *)(param_1 + 6) == '\0')) && (*(char *)(param_1 + 5) == '\0'))) {
    iVar3 = *(int *)(param_1 + 0x2c);
    if (0 < *(int *)(iVar3 + 0xc)) {
      _Var10 = FUN_00941bb0();
      if (*(int *)(iVar3 + 0xc) < (int)_Var10) {
        *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4) = 6;
        return (uint)(uint3)((ulonglong)_Var10 >> 8) << 8;
      }
      if (0 < (int)uVar9) {
        *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 8) + (int)_Var10;
        uVar9 = 0;
      }
    }
    piVar7 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x10))((void *)(*(int *)(param_1 + 0x20)));
    cVar4 = (**(code **)(*piVar7 + 0x68))((void *)(piVar7), 1000);
    if ((cVar4 != '\0') || (uVar6 = (**(code **)(**(int **)(param_1 + 0x20) + 0x2c))((void *)(*(int *)(param_1 + 0x20))), uVar6 != 2))
    {
      pcVar5 = param_2 + local_4;
      uVar6 = (**(code **)(**(int **)(param_1 + 0x20) + 0x48))((void *)(*(int *)(param_1 + 0x20)), pcVar5,uVar2,0);
      if ((int)uVar6 < 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4) = 7;
        return uVar6 & 0xffffff00;
      }
      uVar9 = uVar6;
      if (uVar6 == 0xffffffff) {
        pcVar8 = pcVar5;
        do {
          cVar4 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar4 != '\0');
        uVar9 = (int)pcVar8 - (int)(pcVar5 + 1);
      }
      if (0 < *(int *)((int)this + 0x30)) {
        (**(code **)(**(int **)((int)this + 0x58) + 0x38))((void *)(*(int *)((int)this + 0x58)), pcVar5,uVar9);
      }
      local_4 = local_4 + uVar6;
      uVar2 = uVar2 - uVar6;
      puVar1 = (uint *)((int)this + 0x130);
      uVar9 = *puVar1;
      *puVar1 = *puVar1 + uVar6;
      *(int *)((int)this + 0x134) =
           *(int *)((int)this + 0x134) + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar9,uVar6);
      uVar9 = uVar6;
    }
  }
  return CONCAT31((int3)(uVar6 >> 8),1);
}

// FUN_009423d0 @ 0x009423d0 (SporeApp(V2).c:846427) [code_label, vcall_this]
int FUN_009423d0(void *this, int param_1, char *param_2, int param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  extern uint LAB_00942442();
  uint *puVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  __time64_t _Var8;
  int local_4;
  
  iVar6 = 0;
  if ((param_2 == (char *)0x0) || (param_3 < 1)) {
    *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4) = 3;
    return -1;
  }
  local_4 = 0;
  pcVar7 = param_2;
  do {
    iVar3 = *(int *)(param_1 + 0x2c);
    if (0 < *(int *)(iVar3 + 0xc)) {
      _Var8 = FUN_00941bb0();
      if (*(int *)(iVar3 + 0xc) < (int)_Var8) {
        *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4) = 6;
        return -1;
      }
      if (0 < iVar6) {
        *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 8) + (int)_Var8;
        iVar6 = 0;
      }
    }
    if (*(int *)(param_1 + 0x24) == 2) {
LAB_00942442: ;
      iVar6 = (**(code **)(**(int **)(param_1 + 0x20) + 0x44))((void *)(*(int *)(param_1 + 0x20)), pcVar7,1,0);
      if (iVar6 < 1) {
        *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4) = 7;
        return iVar6;
      }
      if (0 < *(int *)((int)this + 0x30)) {
        (**(code **)(**(int **)((int)this + 0x54) + 0x38))((void *)(*(int *)((int)this + 0x54)), pcVar7,1);
      }
      puVar1 = (uint *)((int)this + 0x138);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + 1;
      *(int *)((int)this + 0x13c) = *(int *)((int)this + 0x13c) + (uint)(0xfffffffe < uVar2);
      if (*pcVar7 == '\n') {
        if (param_4 != '\0') {
          if ((0 < local_4) && (param_2[local_4 + -1] == '\r')) {
            local_4 = local_4 + -1;
          }
          param_2[local_4] = '\0';
          return local_4;
        }
        return local_4 + 1;
      }
      local_4 = local_4 + 1;
      pcVar7 = pcVar7 + 1;
    }
    else {
      piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x10))((void *)(*(int *)(param_1 + 0x20)));
      cVar4 = (**(code **)(*piVar5 + 100))((void *)(piVar5), 1000);
      if (cVar4 != '\0') goto LAB_00942442;
    }
    if (param_3 <= local_4) {
      return local_4;
    }
  } while( true );
}

// FUN_00942630 @ 0x00942630 (SporeApp(V2).c:846552) [vcall_this]
void FUN_00942630(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0x24);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  puVar3 = *(undefined4 **)(param_1 + 0x1c);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  return;
}

// FUN_00942690 @ 0x00942690 (SporeApp(V2).c:846596) [ci_lift, code_label, frame, unknown_ret, vcall_this]
undefined4 FUN_00942690_ghidra(void *this, int param_1, uint param_2, uint param_3, int param_4_)
{
  GHIDRA_FRAME(0x18);
  char param_4 = (char)param_4_;
  extern uint LAB_00942757();
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  __time64_t _Var12;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar10 = 0;
  local_18 = 0;
  local_14 = 0;
  local_8 = 0;
  local_4 = 0;
  uVar2 = param_2;
  uVar3 = param_3;
  do {
    while( true ) {
      if ((((uVar2 == 0) && (uVar3 == 0)) || (*(char *)(param_1 + 6) != '\0')) ||
         (*(char *)(param_1 + 5) != '\0')) goto LAB_00942888;
      iVar7 = *(int *)(param_1 + 0x2c);
      if (0 < *(int *)(iVar7 + 0xc)) {
        _Var12 = FUN_00941bb0();
        if (*(int *)(iVar7 + 0xc) < (int)_Var12) {
          local_18 = 0xffffffff;
          *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4) = 6;
          local_14 = -1;
          goto LAB_00942888;
        }
        if (0 < (int)uVar10) {
          *(int *)(iVar7 + 0xc) = *(int *)(iVar7 + 8) + (int)_Var12;
          uVar10 = 0;
        }
      }
      if (*(int *)(param_1 + 0x24) != 2) break;
LAB_00942757: ;
      uVar10 = *(uint *)((int)this + 0x144);
      if ((0x7fffffff < uVar3) || (((int)uVar3 < 1 && (uVar2 <= uVar10)))) {
        uVar10 = uVar2;
      }
      uVar10 = (**(code **)(**(int **)(param_1 + 0x20) + 0x44))
                         ((void *)(*(int *)(param_1 + 0x20)), *(undefined4 *)((int)this + 0x140),uVar10,0);
      iVar7 = (int)uVar10 >> 0x1f;
      if ((int)uVar10 < 1) {
        if ((param_2 != 0xffffffff) || (param_3 != 0x7fffffff)) {
          *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4) = 2;
          local_18 = uVar10;
          local_14 = iVar7;
        }
        goto LAB_00942888;
      }
      puVar1 = (uint *)((int)this + 0x138);
      uVar9 = *puVar1;
      *puVar1 = *puVar1 + uVar10;
      pcVar4 = *(char **)((int)this + 0x140);
      *(int *)((int)this + 0x13c) = *(int *)((int)this + 0x13c) + (uint)CARRY4(uVar9,uVar10);
      uVar9 = uVar10;
      if (uVar10 == 0xffffffff) {
        pcVar8 = pcVar4;
        do {
          cVar5 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar5 != '\0');
        uVar9 = (int)pcVar8 - (int)(pcVar4 + 1);
      }
      if (0 < *(int *)((int)this + 0x30)) {
        (**(code **)(**(int **)((int)this + 0x54) + 0x38))((void *)(*(int *)((int)this + 0x54)), pcVar4,uVar9);
      }
      cVar5 = (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x2c) + 0x24) + 0xf3c) + 0x38))
                        ((void *)(*(int *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x24) + 0xf3c)), *(undefined4 *)((int)this + 0x140),uVar10);
      if (cVar5 == '\0') {
        *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4) = 0xb;
        local_14 = -1;
        local_18 = 0xffffffff;
        goto LAB_00942888;
      }
      bVar11 = CARRY4(local_18,uVar10);
      local_18 = local_18 + uVar10;
      local_14 = local_14 + iVar7 + (uint)bVar11;
      bVar11 = uVar2 < uVar10;
      uVar2 = uVar2 - uVar10;
      uVar3 = (uVar3 - iVar7) - (uint)bVar11;
      if (param_4 != '\0') {
        FUN_00942530(this,*(undefined4 *)(param_1 + 0x2c),local_18,local_14,param_2,param_3,&local_8
                    );
      }
    }
    piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x10))((void *)(*(int *)(param_1 + 0x20)));
    cVar5 = (**(code **)(*piVar6 + 100))((void *)(piVar6), 1000);
    if (cVar5 != '\0') goto LAB_00942757;
    iVar7 = (**(code **)(**(int **)(param_1 + 0x20) + 0x2c))((void *)(*(int *)(param_1 + 0x20)));
  } while (iVar7 == 2);
  *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4) = 7;
  local_14 = -1;
  local_18 = 0xffffffff;
LAB_00942888: ;
  iVar7 = *(int *)(param_1 + 0x2c);
  *(uint *)(iVar7 + 0x30) = local_18;
  *(int *)(iVar7 + 0x34) = local_14;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef local_8
#undef local_4

// FUN_009428b0 @ 0x009428b0 (SporeApp(V2).c:846713) [code_label]
undefined4 FUN_009428b0(void *this, int param_1)
{
  extern uint LAB_00942ae1();
  extern uint LAB_00942aeb();
  extern uint LAB_00942b10();
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  longlong lVar9;
  longlong lVar10;
  undefined4 local_18;
  uint local_8;
  uint local_4;
  
  lVar1 = 0;
  while( true ) {
    uVar3 = FUN_009423d0(this,param_1,*(char **)((int)this + 0x140),*(int *)((int)this + 0x144),'\0'
                        );
    iVar5 = (int)uVar3 >> 0x1f;
    lVar10 = (longlong)(int)uVar3;
    if (iVar5 < 0) break;
    uVar7 = 0;
    iVar6 = 0;
    if ((iVar5 < 0) || ((-1 < (int)uVar3 && (uVar3 == 0)))) {
LAB_00942af7: ;
      *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4) = 0xd;
LAB_00942b05: ;
      lVar10 = -1;
      break;
    }
    while (iVar4 = isxdigit((int)*(char *)(*(int *)((int)this + 0x140) + uVar7)), iVar4 != 0) {
      bVar8 = 0xfffffffe < uVar7;
      uVar7 = uVar7 + 1;
      iVar6 = iVar6 + (uint)bVar8;
      if ((iVar5 <= iVar6) && ((iVar5 < iVar6 || (uVar3 <= uVar7)))) break;
    }
    if ((iVar6 < 0) || (((iVar6 < 1 && (uVar7 == 0)) || ((uVar7 == uVar3 && (iVar6 == iVar5))))))
    goto LAB_00942af7;
    *(undefined1 *)(uVar7 + *(int *)((int)this + 0x140)) = 0;
    lVar9 = FUN_0092d6b0(*(byte **)((int)this + 0x140),(undefined4 *)0x0,0x10);
    uVar7 = *(uint *)((int)this + 0x144);
    lVar2 = lVar1;
    if ((uVar3 == uVar7) && (iVar5 == (int)uVar7 >> 0x1f)) {
      while (lVar2 = lVar1, (*(char **)((int)this + 0x140))[uVar7 - 1] != '\n') {
        uVar3 = FUN_009423d0(this,param_1,*(char **)((int)this + 0x140),uVar7,'\0');
        lVar2 = (longlong)(int)uVar3;
        if ((int)uVar3 >> 0x1f < 0) break;
        uVar7 = *(uint *)((int)this + 0x144);
        lVar2 = lVar1;
        if ((uVar3 != uVar7) || ((int)uVar3 >> 0x1f != (int)uVar7 >> 0x1f)) break;
      }
    }
    local_4 = (uint)((ulonglong)lVar9 >> 0x20);
    local_8 = (uint)lVar9;
    lVar10 = FUN_00942690(this,param_1,local_8,local_4,'\0');
    if (lVar10 < lVar9) break;
    lVar1 = lVar10 + lVar2;
    if (lVar9 == 0) goto LAB_00942a81;
    uVar3 = FUN_009423d0(this,param_1,*(char **)((int)this + 0x140),*(int *)((int)this + 0x144),'\0'
                        );
    iVar5 = (int)uVar3 >> 0x1f;
    lVar10 = (longlong)(int)uVar3;
    if (iVar5 < 0) break;
    if ((-1 < (int)uVar3) && (uVar3 == 0)) {
LAB_00942ae1: ;
      if (((int)uVar3 < 0 && -1 < iVar5) || (lVar10 = (longlong)(int)uVar3, -1 < iVar5)) {
LAB_00942aeb: ;
        *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4) = 0xd;
        goto LAB_00942b05;
      }
      break;
    }
    if ((int)uVar3 < 0 && -1 < iVar5) goto LAB_00942aeb;
    if ((-1 < iVar5) && (2 < uVar3)) goto LAB_00942ae1;
    lVar10 = lVar1;
    if ((*(char *)(param_1 + 6) != '\0') || (*(char *)(param_1 + 5) != '\0')) break;
  }
LAB_00942b10: ;
  local_18 = (undefined4)lVar10;
  *(longlong *)(*(int *)(param_1 + 0x2c) + 0x30) = lVar10;
  return local_18;
LAB_00942a81: ;
  iVar5 = FUN_009423d0(this,param_1,*(char **)((int)this + 0x140),*(int *)((int)this + 0x144),'\x01'
                      );
  lVar10 = (longlong)iVar5;
  if (iVar5 >> 0x1f < 0) goto LAB_00942b10;
  if ((iVar5 == *(int *)((int)this + 0x144)) &&
     (iVar5 >> 0x1f == *(int *)((int)this + 0x144) >> 0x1f)) {
    bVar8 = true;
  }
  else {
    bVar8 = false;
  }
  lVar10 = lVar1;
  if ((iVar5 == 0) || (bVar8)) goto LAB_00942b10;
  goto LAB_00942a81;
}

// FUN_00942b40 @ 0x00942b40 (SporeApp(V2).c:846816) [ci_lift, code_label, frame, regvars]
undefined4 FUN_00942b40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00942c11();
  void *this;
  byte bVar1;
  int iVar2;
  bool bVar3;
  char *pcVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  undefined4 extraout_EDX;
  bool bVar9;
  longlong lVar10;
#define local_8 GHIDRA_FVAR(byte *, 0x8)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  iVar7 = *(int *)(param_1 + 0x2c);
  if (*(int *)(*(int *)(iVar7 + 0x1c) + 0x2c) == 3) {
    return CONCAT31((int3)((uint)*(int *)(iVar7 + 0x1c) >> 8),1);
  }
  uVar8 = *(uint *)(iVar7 + 0x24);
  if (*(int *)(uVar8 + 0xf3c) == 0) {
    *(undefined4 *)(iVar7 + 4) = 0xb;
    return uVar8 & 0xffffff00;
  }
  lVar10 = 0;
  bVar3 = false;
  this = (void *)(uVar8 + 0x4a4);
  pcVar4 = FUN_00941c40(0x26);
  uVar5 = GetHeaderEntry_097860(this,pcVar4,&local_8,0);
  if (((char)uVar5 == '\0') || (lVar10 = FUN_0092d6b0(local_8,(undefined4 *)0x0,10), lVar10 != 0)) {
    pcVar4 = FUN_00941c40(5);
    uVar5 = GetHeaderEntry_097860(this,pcVar4,&local_8,0);
    if ((char)uVar5 != '\0') {
      pcVar4 = "chunked";
      pbVar6 = local_8;
      do {
        bVar1 = *pbVar6;
        bVar9 = bVar1 < (byte)*pcVar4;
        if (bVar1 != *pcVar4) {
LAB_00942c11: ;
          iVar7 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_00942c16;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar9 = bVar1 < (byte)pcVar4[1];
        if (bVar1 != pcVar4[1]) goto LAB_00942c11;
        pbVar6 = pbVar6 + 2;
        pcVar4 = pcVar4 + 2;
      } while (bVar1 != 0);
      iVar7 = 0;
LAB_00942c16: ;
      if (iVar7 == 0) {
        bVar3 = true;
      }
    }
    if ((lVar10 == 0) && (!bVar3)) {
      iVar7 = *(int *)(*(int *)(param_1 + 0x2c) + 0x1c);
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x24) + 0x43c);
      uVar8 = GetHeaderEntry(this,2,&local_8,0);
      if ((((char)uVar8 != '\0') && (uVar8 = strncmp((char *)local_8,"close",5), uVar8 != 0)) ||
         (((iVar7 = *(int *)(iVar7 + 0x2c), iVar7 != 2 && (iVar7 != 4)) || (99 < iVar2 - 200U))))
      goto LAB_00942cd2;
      lVar10 = 0x7fffffffffffffff;
    }
    iVar7 = *(int *)(param_1 + 0x2c);
    *(undefined4 *)(iVar7 + 0x30) = 0;
    *(undefined4 *)(iVar7 + 0x34) = 0;
    if (bVar3) {
      uVar5 = FUN_009428b0(local_4,param_1);
      lVar10 = CONCAT44(extraout_EDX,uVar5);
    }
    else {
      lVar10 = FUN_00942690(local_4,param_1,(uint)lVar10,(uint)((ulonglong)lVar10 >> 0x20),'\x01');
    }
    uVar8 = (uint)lVar10;
    if (((*(char *)(param_1 + 6) == '\0') && (*(char *)(param_1 + 5) == '\0')) && (lVar10 < 0)) {
      return uVar8 & 0xffffff00;
    }
  }
  else {
    uVar8 = 0;
  }
LAB_00942cd2: ;
  return CONCAT31((int3)(uVar8 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_00942ce0 @ 0x00942ce0 (SporeApp(V2).c:846908)
void FUN_00942ce0(void *this, undefined4 *param_1)
{
  int iVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  iVar1 = param_1[7];
  *(int *)((int)this + 0x1c) = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  *(undefined1 *)((int)this + 0x20) = *(undefined1 *)(param_1 + 8);
  iVar1 = param_1[9];
  *(int *)((int)this + 0x24) = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  return;
}

// FUN_00942d70 @ 0x00942d70 (SporeApp(V2).c:846945) [vcall_this]
undefined4 * FUN_00942d70(void *this, undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  puVar3 = (undefined4 *)param_1[7];
  puVar4 = *(undefined4 **)((int)this + 0x1c);
  if (puVar3 != puVar4) {
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      puVar3[1] = puVar3[1] + 1;
      UNLOCK();
    }
    *(undefined4 **)((int)this + 0x1c) = puVar3;
    if (puVar4 != (undefined4 *)0x0) {
      piVar1 = puVar4 + 1;
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        (**(code **)*puVar4)((void *)(puVar4), 1);
      }
    }
  }
  *(undefined1 *)((int)this + 0x20) = *(undefined1 *)(param_1 + 8);
  puVar3 = (undefined4 *)param_1[9];
  puVar4 = *(undefined4 **)((int)this + 0x24);
  if (puVar3 != puVar4) {
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      puVar3[1] = puVar3[1] + 1;
      UNLOCK();
    }
    *(undefined4 **)((int)this + 0x24) = puVar3;
    if (puVar4 != (undefined4 *)0x0) {
      piVar1 = puVar4 + 1;
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        (**(code **)*puVar4)((void *)(puVar4), 1);
      }
    }
  }
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  return this;
}

// sym_1_append_0ca1c0 @ 0x00942e50 (SporeApp(V2).c:847017) [ci_lift, frame]
int * sym_1_append_0ca1c0_ghidra(void *this, undefined1 *param_1, undefined1 *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 **ppuVar4;
  size_t sVar5;
  undefined1 *_Dst;
#define local_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(size_t, 0x4)
  
  puVar2 = param_2;
  if (param_1 != param_2) {
    sVar5 = (int)param_2 - (int)param_1;
    puVar3 = (undefined1 *)((*(int *)((int)this + 8) - *(int *)this) + -1);
    local_8 = (undefined1 *)((*(int *)((int)this + 4) - *(int *)this) + sVar5);
    local_4 = sVar5;
    if (puVar3 < local_8) {
      if (puVar3 < (undefined1 *)0x9) {
        param_2 = &DAT_00000008;
      }
      else {
        param_2 = (undefined1 *)((int)puVar3 * 2);
      }
      ppuVar4 = &local_8;
      if (local_8 <= param_2) {
        ppuVar4 = &param_2;
      }
      puVar3 = *ppuVar4;
      param_2 = (undefined1 *)DoAllocateBuckets_e68c90((uint)(puVar3 + 1),"EASTL",0);
      sVar5 = *(int *)((int)this + 4) - (int)*(void **)this;
      memcpy(param_2,*(void **)this,sVar5);
      _Dst = param_2 + sVar5;
      memcpy(_Dst,param_1,local_4);
      _Dst[(int)puVar2 - (int)param_1] = 0;
      iVar1 = *(int *)this;
      if (((1 < *(int *)((int)this + 8) - iVar1) && (iVar1 != 0)) &&
         (iVar1 != *(int *)((int)this + 0x10))) {
        FUN_00f47380(iVar1);
      }
      *(undefined1 **)this = param_2;
      *(undefined1 **)((int)this + 4) = _Dst + ((int)puVar2 - (int)param_1);
      *(undefined1 **)((int)this + 8) = param_2 + (int)(puVar3 + 1);
      return this;
    }
    memcpy((void *)(*(int *)((int)this + 4) + 1),param_1 + 1,(int)param_2 - (int)(param_1 + 1));
    *(undefined1 *)(sVar5 + *(int *)((int)this + 4)) = 0;
    **(undefined1 **)((int)this + 4) = *param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + sVar5;
  }
  return this;
}
#undef local_8
#undef local_4

// FUN_00942f70 @ 0x00942f70 (SporeApp(V2).c:847073)
void FUN_00942f70(void *this, char *param_1)
{
  void *this_00;
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  this_00 = (void *)((int)this + 0x30);
  FUN_0094a6a0(this_00,param_1,'\x01');
  iVar2 = FUN_0097e850((int)this_00);
  puVar1 = *(undefined1 **)(iVar2 + 4);
  puVar3 = (undefined4 *)FUN_0097e850((int)this_00);
  eastl_fixed_string_base_assign((void *)((int)this + 0xe0),(void *)*puVar3,puVar1);
  return;
}

// FUN_00942fb0 @ 0x00942fb0 (SporeApp(V2).c:847092)
void FUN_00942fb0(void *this, char *param_1)
{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  if (param_1 == (char *)0x0) {
    if (*(undefined1 **)((int)this + 0x14) != *(undefined1 **)((int)this + 0x18)) {
      **(undefined1 **)((int)this + 0x14) = 0;
      *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x14);
    }
    return;
  }
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00454cb0((void *)((int)this + 0x14),param_1,pcVar2);
  return;
}

// FUN_00942ff0 @ 0x00942ff0 (SporeApp(V2).c:847116) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_00942ff0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_009430de();
  extern uint LAB_00943296();
  extern uint LAB_009432f0();
  undefined4 stack0xffffffc4;
  char cVar1;
  bool bVar2;
  ushort uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint unaff_EBX;
  uint unaff_EBP;
  size_t _Size;
  void *pvVar12;
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(char *, 0x28)
#define local_24 GHIDRA_FVAR(char *, 0x24)
#define local_1c GHIDRA_FVAR(undefined2, 0x1c)
#define local_1a GHIDRA_FVAR(ushort, 0x1a)
#define local_18 GHIDRA_FVAR(uint, 0x18)
  
  local_34 = *(int *)(param_1 + 0x2c);
  local_1c = 2;
  local_18 = 0;
  local_1a = 0;
  puVar4 = FUN_0094baf0((void *)(*(int *)(local_34 + 0x1c) + 0x30),3);
  iVar5 = puVar4[1];
  pvVar12 = (void *)*puVar4;
  _Size = iVar5 - (int)pvVar12;
  uVar11 = _Size + 1;
  if (uVar11 < 2) {
    local_2c = (int *)&_Src_01667bac;
    local_24 = &DAT_01667bad;
  }
  else {
    local_2c = (int *)DoAllocateBuckets_e68c90(uVar11,"EASTL",0);
    local_24 = (char *)(uVar11 + (int)local_2c);
  }
  memcpy(local_2c,pvVar12,_Size);
  iVar6 = local_34;
  local_28 = (char *)((iVar5 - (int)pvVar12) + (int)local_2c);
  *local_28 = '\0';
  uVar3 = FUN_0094a4a0(*(int *)(local_34 + 0x1c) + 0x30);
  pvVar12 = (void *)(*(int *)(iVar6 + 0x1c) + 0x30);
  iVar5 = FUN_0094baa0(pvVar12);
  if (iVar5 == 3) {
    iVar5 = 2;
  }
  else {
    iVar5 = FUN_0094baa0(pvVar12);
    if (iVar5 != 2) {
      iVar6 = FUN_0094a4a0((int)pvVar12);
      iVar5 = 2;
      if (iVar6 == 0x1bb) goto LAB_009430de;
    }
    iVar5 = 1;
  }
LAB_009430de: ;
  iVar6 = param_1;
  if ((*(char *)(param_1 + 0x28) != '\0') && (*(int **)(param_1 + 0x20) != (int *)0x0)) {
    piVar7 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x10))((void *)(*(int *)(param_1 + 0x20)));
    cVar1 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
    if ((cVar1 != '\0') &&
       ((((iVar8 = (**(code **)(**(int **)(iVar6 + 0x20) + 0x2c))((void *)(*(int *)(iVar6 + 0x20))), piVar7 = local_2c, iVar8 == 2
          && (*(int *)(iVar6 + 0x24) == iVar5)) && (uVar3 == *(ushort *)(iVar6 + 0x1c))) &&
        (iVar8 = _stricmp((char *)local_2c,*(char **)(iVar6 + 0xc)), iVar8 == 0))))
    goto LAB_009433a8;
  }
  piVar7 = (int *)(iVar6 + 0x20);
  FUN_009421b0(local_30,*(int **)(iVar6 + 0x20));
  if ((*piVar7 == 0) || (*(int *)(iVar6 + 0x24) != iVar5)) {
    piVar9 = (int *)*piVar7;
    if (piVar9 != (int *)0x0) {
      *piVar7 = 0;
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
    bVar2 = FUN_00941f90((void *)(*(int *)(local_34 + 0x1c) + 0x30),piVar7);
    if (!bVar2) {
      *(undefined4 *)(local_34 + 4) = 2;
      goto LAB_009433f1;
    }
  }
  bVar2 = FUN_0094c190((char *)local_2c);
  if (bVar2) {
    uVar11 = FUN_0094c130((char *)local_2c);
  }
  else {
    uVar11 = FUN_0094d270((void *)((int)local_30 + 0xa0),local_2c);
    if (uVar11 == 0) {
      *(undefined4 *)(local_34 + 4) = 4;
      goto LAB_009433f1;
    }
  }
  local_18 = uVar11;
  if (&local_2c != (int **)(iVar6 + 0xc)) {
    FUN_00454cb0((int **)(iVar6 + 0xc),local_2c,local_28);
  }
  *(ushort *)(iVar6 + 0x1c) = uVar3;
  *(int *)(iVar6 + 0x24) = iVar5;
  if (uVar3 == 0) {
    local_1a = (-(ushort)(iVar5 != 2) & 0x94ff) + 0xbb01;
  }
  else {
    local_1a = uVar3 << 8 | uVar3 >> 8;
  }
  piVar9 = (int *)(**(code **)(*(int *)*piVar7 + 0xc))((void *)(*piVar7), &DAT_0164c507);
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 0xc))((void *)(piVar9));
    (**(code **)(*piVar9 + 0x28))((void *)(piVar9), local_30);
  }
  piVar10 = (int *)(**(code **)(*(int *)*piVar7 + 0x10))((void *)(*piVar7));
  cVar1 = (**(code **)(*piVar10 + 0x24))((void *)(piVar10));
  if (cVar1 != '\0') {
    iStack_38 = 0x4000;
    uVar11 = 0x20000;
    piVar10 = (int *)(**(code **)(*(int *)*piVar7 + 0x10))((void *)(*piVar7));
    cVar1 = (**(code **)(*piVar10 + 0xa0))((void *)(piVar10), &iStack_38);
    if (cVar1 == '\0') {
      unaff_EBX = 0x20000;
LAB_00943296: ;
      do {
        piVar10 = (int *)(**(code **)(*(int *)*piVar7 + 0x10))((void *)(*piVar7));
        cVar1 = (**(code **)(*piVar10 + 0xa4))((void *)(piVar10), uVar11);
        if (cVar1 != '\0') break;
        uVar11 = uVar11 >> 1;
      } while (unaff_EBX <= uVar11);
    }
    else if (unaff_EBX < 0x20001) goto LAB_00943296;
    uVar11 = 0x8000;
    piVar10 = (int *)(**(code **)(*(int *)*piVar7 + 0x10))((void *)(*piVar7));
    cVar1 = (**(code **)(*piVar10 + 0xa8))((void *)(piVar10), &stack0xffffffc4);
    if (cVar1 == '\0') {
      unaff_EBP = 0x8000;
LAB_009432f0: ;
      do {
        piVar10 = (int *)(**(code **)(*(int *)*piVar7 + 0x10))((void *)(*piVar7));
        cVar1 = (**(code **)(*piVar10 + 0xac))((void *)(piVar10), uVar11);
        if (cVar1 != '\0') break;
        uVar11 = uVar11 >> 1;
      } while (unaff_EBP <= uVar11);
    }
    else if (unaff_EBP < 0x8001) goto LAB_009432f0;
    iVar5 = iStack_38;
    if (*(int *)(iStack_38 + 0x128) != -1) {
      piVar10 = (int *)(**(code **)(*(int *)*piVar7 + 0x10))((void *)(*piVar7));
      (**(code **)(*piVar10 + 0xcc))((void *)(piVar10), *(int *)(iVar5 + 0x128) * 1000);
      piVar10 = (int *)(**(code **)(*(int *)*piVar7 + 0x10))((void *)(*piVar7));
      (**(code **)(*piVar10 + 0xc4))((void *)(piVar10), *(int *)(iVar5 + 0x128) * 1000);
    }
    piVar10 = (int *)(**(code **)(*(int *)*piVar7 + 0x10))((void *)(*piVar7));
    cVar1 = (**(code **)(*piVar10 + 0x28))((void *)(piVar10));
    if (cVar1 != '\0') {
      (**(code **)(*(int *)*piVar7 + 0x24))((void *)(*piVar7), &local_1c,&param_1,0);
    }
  }
  if ((char)param_1 != '\0') {
    piVar7 = local_2c;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 0x10))((void *)(piVar9));
      piVar7 = local_2c;
    }
LAB_009433a8: ;
    iVar5 = (int)local_24 - (int)piVar7;
    if ((1 < iVar5) && (piVar7 != (int *)0x0)) {
      iVar5 = FUN_00f47380((int)piVar7);
    }
    return CONCAT31((int3)((uint)iVar5 >> 8),1);
  }
  *(undefined4 *)(local_34 + 4) = 5;
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 0x10))((void *)(piVar9));
  }
LAB_009433f1: ;
  uVar11 = (int)local_24 - (int)local_2c;
  if ((1 < (int)uVar11) && (local_2c != (int *)0x0)) {
    uVar11 = FUN_00f47380((int)local_2c);
  }
  return uVar11 & 0xffffff00;
}
#undef iStack_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_1a
#undef local_18

// FUN_00943420 @ 0x00943420 (SporeApp(V2).c:847305)
void FUN_00943420(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x2a) {
    iVar1 = param_1[0x15];
    if (((1 < param_1[0x17] - iVar1) && (iVar1 != 0)) && (iVar1 != param_1[0x19])) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *param_1;
    if (((1 < param_1[2] - iVar1) && (iVar1 != 0)) && (iVar1 != param_1[4])) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00943480 @ 0x00943480 (SporeApp(V2).c:847325) [vcall_this]
void FUN_00943480(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)*param_1;
  while (puVar5 != param_1) {
    puVar3 = (undefined4 *)puVar5[0xb];
    puVar4 = (undefined4 *)*puVar5;
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)*puVar3)((void *)(puVar3), 1);
        }
      }
    }
    puVar3 = (undefined4 *)puVar5[9];
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)*puVar3)((void *)(puVar3), 1);
        }
      }
    }
    FUN_00f47380((int)puVar5);
    puVar5 = puVar4;
  }
  return;
}

// FUN_00943500 @ 0x00943500 (SporeApp(V2).c:847377)
int FUN_00943500(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_1[0x15];
    if (((1 < param_1[0x17] - iVar1) && (iVar1 != 0)) && (iVar1 != param_1[0x19])) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *param_1;
    if (((1 < param_1[2] - iVar1) && (iVar1 != 0)) && (iVar1 != param_1[4])) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x2a;
    param_3 = param_3 + 0xa8;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00943570 @ 0x00943570 (SporeApp(V2).c:847402)
undefined4 * FUN_00943570(void *this, char *param_1)
{
  char *pcVar1;
  char *pcVar2;
  
  pcVar2 = *(char **)this;
  if (pcVar2 != param_1) {
    pcVar1 = param_1;
    if (pcVar2 != *(char **)((int)this + 4)) {
      *pcVar2 = '\0';
      *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
    }
    do {
      pcVar2 = pcVar1;
      pcVar1 = pcVar2 + 1;
    } while (*pcVar2 != '\0');
    sym_1_append_0ca1c0(this,param_1,pcVar2);
  }
  return this;
}

// FUN_009435b0 @ 0x009435b0 (SporeApp(V2).c:847426)
void FUN_009435b0(void *this, undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)this;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x48,"EASTL",0);
  if (piVar2 + 2 != (int *)0x0) {
    FUN_00942ce0(piVar2 + 2,param_1);
  }
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  return;
}

// FUN_00943600 @ 0x00943600 (SporeApp(V2).c:847446)
void FUN_00943600(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"EASTL",0);
  if (puVar1 + 2 != (undefined4 *)0x0) {
    FUN_00942ce0(puVar1 + 2,param_1);
  }
  *puVar1 = this;
  puVar1[1] = *(undefined4 *)((int)this + 4);
  **(int **)((int)this + 4) = (int)puVar1;
  *(undefined4 **)((int)this + 4) = puVar1;
  return;
}

// FUN_00943650 @ 0x00943650 (SporeApp(V2).c:847464)
undefined4 * FUN_00943650(void *this, undefined4 *param_1)
{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)((int)this + 0x14);
  *(undefined1 **)((int)this + 0x10) = puVar1;
  *(int *)((int)this + 8) = (int)this + 0x54;
  *(undefined1 **)((int)this + 4) = puVar1;
  *(undefined1 **)this = puVar1;
  *puVar1 = 0;
  sym_1_append_0ca1c0(this,(undefined1 *)*param_1,(undefined1 *)param_1[1]);
  puVar1 = (undefined1 *)((int)this + 0x68);
  *(undefined1 **)((int)this + 100) = puVar1;
  *(undefined1 **)((int)this + 0x58) = puVar1;
  *(undefined4 *)((int)this + 0x54) = puVar1;
  *(int *)((int)this + 0x5c) = (int)this + 0xa8;
  *puVar1 = 0;
  sym_1_append_0ca1c0((undefined4 *)((int)this + 0x54),(undefined1 *)param_1[0x15],
               (undefined1 *)param_1[0x16]);
  return this;
}

// FUN_009436b0 @ 0x009436b0 (SporeApp(V2).c:847489)
undefined4 * FUN_009436b0(void *this, undefined4 *param_1)
{
  undefined4 *this_00;
  
  if (this != param_1) {
    if (*(undefined1 **)this != *(undefined1 **)((int)this + 4)) {
      **(undefined1 **)this = 0;
      *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
    }
    sym_1_append_0ca1c0(this,(undefined1 *)*param_1,(undefined1 *)param_1[1]);
  }
  this_00 = (undefined4 *)((int)this + 0x54);
  if (this_00 != param_1 + 0x15) {
    if ((undefined1 *)*this_00 != *(undefined1 **)((int)this + 0x58)) {
      *(undefined1 *)*this_00 = 0;
      *(undefined4 *)((int)this + 0x58) = *this_00;
    }
    sym_1_append_0ca1c0(this_00,(undefined1 *)param_1[0x15],(undefined1 *)param_1[0x16]);
  }
  return this;
}

// FUN_00943710 @ 0x00943710 (SporeApp(V2).c:847514)
undefined4 * FUN_00943710(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *this;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 0x1a;
    do {
      if (param_3 != (undefined4 *)0x0) {
        puVar1 = puVar2 + -0x15;
        puVar2[-0x16] = puVar1;
        puVar2[-0x19] = puVar1;
        *param_3 = puVar1;
        this = puVar2 + -5;
        puVar2[-0x18] = this;
        *(undefined1 *)puVar1 = 0;
        sym_1_append_0ca1c0(param_3,(undefined1 *)*param_1,(undefined1 *)param_1[1]);
        puVar2[-1] = puVar2;
        puVar2[-4] = puVar2;
        *this = puVar2;
        puVar2[-3] = puVar2 + 0x10;
        *(undefined1 *)puVar2 = 0;
        sym_1_append_0ca1c0(this,(undefined1 *)param_1[0x15],(undefined1 *)param_1[0x16]);
      }
      param_1 = param_1 + 0x2a;
      param_3 = param_3 + 0x2a;
      puVar2 = puVar2 + 0x2a;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_009437a0 @ 0x009437a0 (SporeApp(V2).c:847551)
undefined4 * FUN_009437a0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *this;
  
  if (param_1 != param_2) {
    this = param_3 + 0x15;
    puVar1 = param_1 + 0x15;
    do {
      if (param_3 != param_1) {
        if ((undefined1 *)*param_3 != (undefined1 *)this[-0x14]) {
          *(undefined1 *)*param_3 = 0;
          this[-0x14] = *param_3;
        }
        sym_1_append_0ca1c0(param_3,(undefined1 *)*param_1,(undefined1 *)puVar1[-0x14]);
      }
      if (this != puVar1) {
        if ((undefined1 *)*this != (undefined1 *)this[1]) {
          *(undefined1 *)*this = 0;
          this[1] = *this;
        }
        sym_1_append_0ca1c0(this,(undefined1 *)*puVar1,(undefined1 *)puVar1[1]);
      }
      param_1 = param_1 + 0x2a;
      param_3 = param_3 + 0x2a;
      this = this + 0x2a;
      puVar1 = puVar1 + 0x2a;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00943830 @ 0x00943830 (SporeApp(V2).c:847587)
undefined4 * FUN_00943830(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *this;
  
  if (param_2 != param_1) {
    puVar1 = param_2 + 0x15;
    puVar3 = param_3 + 0x15;
    do {
      param_2 = param_2 + -0x2a;
      param_3 = param_3 + -0x2a;
      puVar2 = puVar1 + -0x2a;
      this = puVar3 + -0x2a;
      if (param_3 != param_2) {
        if ((undefined1 *)*param_3 != (undefined1 *)puVar3[-0x3e]) {
          *(undefined1 *)*param_3 = 0;
          puVar3[-0x3e] = *param_3;
        }
        sym_1_append_0ca1c0(param_3,(undefined1 *)*param_2,(undefined1 *)puVar1[-0x3e]);
      }
      if (this != puVar2) {
        if ((undefined1 *)*this != (undefined1 *)puVar3[-0x29]) {
          *(undefined1 *)*this = 0;
          puVar3[-0x29] = *this;
        }
        sym_1_append_0ca1c0(this,(undefined1 *)*puVar2,(undefined1 *)puVar1[-0x29]);
      }
      puVar1 = puVar2;
      puVar3 = this;
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}

// FUN_009438c0 @ 0x009438c0 (SporeApp(V2).c:847627)
void FUN_009438c0(void *this, undefined4 param_1)
{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  *(undefined4 *)((int)this + 0x2c) = param_1;
  pcVar2 = FUN_00941bc0(param_1);
  pcVar3 = *(char **)((int)this + 8);
  if (pcVar3 != pcVar2) {
    pcVar1 = pcVar2;
    if (pcVar3 != *(char **)((int)this + 0xc)) {
      *pcVar3 = '\0';
      *(undefined4 *)((int)this + 0xc) = *(undefined4 *)((int)this + 8);
    }
    do {
      pcVar3 = pcVar1;
      pcVar1 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    sym_1_append_0ca1c0((undefined4 *)((int)this + 8),pcVar2,pcVar3);
  }
  return;
}

// FUN_00943910 @ 0x00943910 (SporeApp(V2).c:847654) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_00943910_ghidra(void *this, int param_1)
{
  LPCRITICAL_SECTION this_00;
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  LONG LVar5;
  uint uVar6;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x60);
  FUN_009221b0(this_00,(uint *)&DAT_0143f204);
  for (piVar2 = *(int **)((int)this + 0x94); piVar2 != (int *)((int)this + 0x94);
      piVar2 = (int *)*piVar2) {
    if (piVar2[2] == param_1) {
      piVar2[3] = 8;
      if (*(code **)((int)this + 0x24) != (code *)0x0) {
        (**(code **)((int)this + 0x24))
                  (*(undefined4 *)((int)this + 0x28),this,0x700af301,piVar2 + 2,0);
      }
      piVar2 = *(int **)(*piVar2 + 4);
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      puVar4 = (undefined4 *)piVar2[0xb];
      if (puVar4 != (undefined4 *)0x0) {
        piVar1 = puVar4 + 1;
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          LOCK();
          *piVar1 = 1;
          UNLOCK();
          if (puVar4 != (undefined4 *)0x0) {
            (**(code **)*puVar4)((void *)(puVar4), 1);
          }
        }
      }
      puVar4 = (undefined4 *)piVar2[9];
      if (puVar4 != (undefined4 *)0x0) {
        piVar1 = puVar4 + 1;
        LOCK();
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          LOCK();
          *piVar1 = 1;
          UNLOCK();
          if (puVar4 != (undefined4 *)0x0) {
            (**(code **)*puVar4)((void *)(puVar4), 1);
          }
        }
      }
      FUN_00f47380((int)piVar2);
      LVar5 = FUN_00922270(this_00);
      return CONCAT31((int3)((uint)LVar5 >> 8),1);
    }
  }
  iVar3 = *(int *)((int)this + 0x90);
  if (((iVar3 != 0) && (*(int **)(iVar3 + 0x2c) != (int *)0x0)) &&
     (**(int **)(iVar3 + 0x2c) == param_1)) {
    *(undefined1 *)(iVar3 + 6) = 1;
    LVar5 = FUN_00922270(this_00);
    return CONCAT31((int3)((uint)LVar5 >> 8),1);
  }
  uVar6 = FUN_00922270(this_00);
  return uVar6 & 0xffffff00;
}

// FUN_00943a30 @ 0x00943a30 (SporeApp(V2).c:847728) [ci_lift, frame, vcall_this, vcall_unknown_this]
bool FUN_00943a30_ghidra(void *this, uint param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  LPCRITICAL_SECTION this_00;
  int *piVar2;
  bool bVar3;
  DWORD DVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint *puVar8;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00743b50(&local_4);
  bVar3 = false;
  FUN_009221b0((void *)((int)this + 0x60),(uint *)&DAT_0143f204);
  if (((char)param_1 != '\0') && (*(int *)((int)this + 0x90) != 0)) {
    sym_4Thread(&local_4,(int *)(*(int *)((int)this + 0x90) + 0x30));
    bVar3 = true;
  }
  piVar7 = *(int **)((int)this + 0x94);
  if (piVar7 != (int *)((int)this + 0x94)) {
    do {
      piVar7[3] = 8;
      if (*(code **)((int)this + 0x24) != (code *)0x0) {
        (**(code **)((int)this + 0x24))
                  (*(undefined4 *)((int)this + 0x28),this,0x700af301,piVar7 + 2,0);
      }
      piVar7 = (int *)*piVar7;
      piVar2 = (int *)piVar7[1];
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      puVar6 = (undefined4 *)piVar2[0xb];
      if (puVar6 != (undefined4 *)0x0) {
        piVar1 = puVar6 + 1;
        LOCK();
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar5 == 1) {
          LOCK();
          *piVar1 = 1;
          UNLOCK();
          if (puVar6 != (undefined4 *)0x0) {
            (**(code **)*puVar6)((void *)(puVar6), 1);
          }
        }
      }
      puVar6 = (undefined4 *)piVar2[9];
      if (puVar6 != (undefined4 *)0x0) {
        piVar1 = puVar6 + 1;
        LOCK();
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar5 == 1) {
          LOCK();
          *piVar1 = 1;
          UNLOCK();
          if (puVar6 != (undefined4 *)0x0) {
            (**(code **)*puVar6)((void *)(puVar6), 1);
          }
        }
      }
      FUN_00f47380((int)piVar2);
    } while (piVar7 != (int *)((int)this + 0x94));
  }
  puVar6 = (undefined4 *)((int)this + 0x94);
  FUN_00943480(puVar6);
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x60);
  *puVar6 = puVar6;
  *(undefined4 **)((int)this + 0x98) = puVar6;
  FUN_009221b0(this_00,(uint *)&DAT_0143f204);
  if (*(int *)((int)this + 0x90) != 0) {
    *(undefined1 *)(*(int *)((int)this + 0x90) + 6) = 1;
  }
  FUN_00922270(this_00);
  FUN_00922270(this_00);
  iVar5 = param_2;
  if (!bVar3) {
    FUN_00922e10(&local_4);
    return true;
  }
  if (param_2 == 0) {
    puVar8 = (uint *)&DAT_0143f204;
  }
  else {
    DVar4 = GetTickCount();
    param_1 = DVar4 + iVar5;
    puVar8 = &param_1;
  }
  iVar5 = FUN_00922940(&local_4,puVar8,(undefined4 *)0x0);
  FUN_00922e10(&local_4);
  return iVar5 == 2;
}
#undef local_4

// FUN_00943bd0 @ 0x00943bd0 (SporeApp(V2).c:847827) [code_label]
uint FUN_00943bd0(void *this, int param_1)
{
  extern uint LAB_00943c17();
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  bool bVar9;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + 0x24);
  *(undefined4 *)(iVar1 + 0x43c) = 0;
  puVar2 = (undefined4 *)
           FUN_009423d0(this,param_1,*(char **)((int)this + 0x140),*(int *)((int)this + 0x144),
                        '\x01');
  if ((int)puVar2 < 0xe) {
    if ((int)puVar2 < 0) goto LAB_00943c17;
  }
  else {
    iVar3 = strncmp(*(char **)((int)this + 0x140),"HTTP/",5);
    if ((iVar3 == 0) && (*(char *)(*(int *)((int)this + 0x140) + 6) == '.')) {
      uVar7 = (int)*(char *)(*(int *)((int)this + 0x140) + 5) - 0x30;
      *(uint *)(iVar1 + 0x434) = uVar7;
      uVar4 = (int)*(char *)(*(int *)((int)this + 0x140) + 7) - 0x30;
      *(uint *)(iVar1 + 0x438) = uVar4;
      if ((9 < uVar7) || (9 < uVar4)) {
        *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4) = 0xd;
        return uVar4 & 0xffffff00;
      }
      uVar4 = *(uint *)((int)this + 0x140);
      if ((*(char *)(uVar4 + 8) != ' ') || (*(char *)(uVar4 + 0xc) != ' ')) {
        *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4) = 0xd;
        return uVar4 & 0xffffff00;
      }
      *(undefined1 *)(uVar4 + 0xc) = 0;
      lVar5 = atol((char *)(*(int *)((int)this + 0x140) + 9));
      *(long *)(iVar1 + 0x43c) = lVar5;
      if ((lVar5 < 100) || (599 < lVar5)) {
        *(undefined4 *)(iVar1 + 0x43c) = 0;
        uVar4 = *(uint *)(param_1 + 0x2c);
        *(undefined4 *)(uVar4 + 4) = 0xd;
        return uVar4 & 0xffffff00;
      }
      if (puVar2 < *(undefined4 **)((int)this + 0x144)) {
        *(undefined1 *)(*(int *)((int)this + 0x140) + (int)puVar2) = 0;
      }
      else {
        *(undefined1 *)(*(int *)((int)this + 0x140) + -1 + (int)*(undefined4 **)((int)this + 0x144))
             = 0;
      }
      puVar6 = FUN_00943570((void *)(iVar1 + 0x440),(char *)(*(int *)((int)this + 0x140) + 0xd));
      puVar8 = *(undefined4 **)((int)this + 0x144);
      bVar9 = puVar8 == puVar2;
      puVar2 = puVar6;
      if (bVar9) {
        do {
          puVar2 = (undefined4 *)
                   FUN_009423d0(this,param_1,*(char **)((int)this + 0x140),(int)puVar8,'\x01');
          if ((int)puVar2 < 0) goto LAB_00943c17;
          puVar8 = *(undefined4 **)((int)this + 0x144);
        } while (puVar8 == puVar2);
      }
      return CONCAT31((int3)((uint)puVar2 >> 8),1);
    }
  }
  puVar2 = *(undefined4 **)(param_1 + 0x2c);
  puVar2[1] = 0xd;
LAB_00943c17: ;
  return (uint)puVar2 & 0xffffff00;
}

// FUN_00943d70 @ 0x00943d70 (SporeApp(V2).c:847903) [code_label, regvars]
uint FUN_00943d70(void *this, int param_1)
{
  int iVar1;
  int *in_EAX;
  int *piVar2;
  
  if (param_1 != 0) {
    piVar2 = *(int **)((int)this + 0x154);
    in_EAX = *(int **)((int)this + 0x150);
    if (piVar2 != in_EAX) {
      do {
        if (*in_EAX == param_1) break;
        in_EAX = in_EAX + 1;
      } while (in_EAX != piVar2);
      if (piVar2 != in_EAX) return (uint)in_EAX & 0xffffff00;
    }
    piVar2 = *(int **)((int)this + 0x154);
    if (piVar2 < *(int **)((int)this + 0x158)) {
      *(int **)((int)this + 0x154) = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = param_1;
      }
    }
    else {
      SP_SimpleVector_DoInsertValue((void *)((int)this + 0x150),piVar2,&param_1);
    }
    piVar2 = (int *)(param_1 + 4);
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + 1;
    UNLOCK();
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00943de0 @ 0x00943de0 (SporeApp(V2).c:847943)
void FUN_00943de0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_LAB_013fb19c;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_0143f228;
  puVar1 = param_1 + 7;
  param_1[6] = puVar1;
  param_1[3] = puVar1;
  param_1[2] = puVar1;
  param_1[4] = param_1 + 0x87;
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x8c;
  param_1[0x8b] = puVar1;
  param_1[0x88] = puVar1;
  param_1[0x87] = puVar1;
  param_1[0x89] = param_1 + 0x10c;
  *(undefined1 *)puVar1 = 0;
  param_1[0x10c] = 0;
  param_1[0x10d] = 0xffffffff;
  param_1[0x10e] = 0xffffffff;
  param_1[0x10f] = 0;
  puVar1 = param_1 + 0x115;
  param_1[0x114] = puVar1;
  param_1[0x111] = puVar1;
  param_1[0x110] = puVar1;
  param_1[0x112] = param_1 + 0x129;
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x12f;
  param_1[0x12d] = puVar1;
  param_1[0x12a] = puVar1;
  param_1[0x129] = puVar1;
  param_1[299] = param_1 + 0x3cf;
  param_1[0x3cf] = 0;
  return;
}

// FUN_00943ea0 @ 0x00943ea0 (SporeApp(V2).c:847986) [ci_lift, vcall_unknown_this]
void FUN_00943ea0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  if ((int *)param_1[0x3cf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3cf] + 8))();
  }
  FUN_00943420((int *)param_1[0x129],(int *)param_1[0x12a]);
  iVar1 = param_1[0x129];
  if ((iVar1 != 0) && (iVar1 != param_1[0x12d])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x110];
  if (((1 < param_1[0x112] - iVar1) && (iVar1 != 0)) && (iVar1 != param_1[0x114])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x87];
  if (((1 < param_1[0x89] - iVar1) && (iVar1 != 0)) && (iVar1 != param_1[0x8b])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[2];
  if (((1 < param_1[4] - iVar1) && (iVar1 != 0)) && (iVar1 != param_1[6])) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_LAB_013fb19c;
  return;
}

// sym_0HTTPClient @ 0x00943f60 (SporeApp(V2).c:848017)
undefined4 * sym_0HTTPClient(undefined4 *param_1)
{
  undefined4 *puVar1;
  char *pcVar2;
  
  *param_1 = &PTR_purecall_0143eefc;
  param_1[1] = &PTR_LAB_013fb19c;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  puVar1 = param_1 + 5;
  *param_1 = &PTR_FUN_0143f230;
  param_1[1] = &PTR_LAB_0143f22c;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  *puVar1 = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_00475ab0(puVar1,0x14);
  builtin_strncpy((char *)*puVar1,"EA/2.0 (compatible)",0x13);
  pcVar2 = (char *)*puVar1 + 0x13;
  param_1[6] = pcVar2;
  *pcVar2 = '\0';
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = &_Src_01667bac;
  param_1[0xe] = &_Src_01667bac;
  param_1[0xf] = &DAT_01667bae;
  param_1[0x11] = &_Src_01667bac;
  param_1[0x12] = &_Src_01667bac;
  param_1[0x13] = &DAT_01667bae;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  sym_0Mutex(param_1 + 0x18,(char *)0x0,'\x01');
  puVar1 = param_1 + 0x25;
  param_1[0x24] = 0;
  *puVar1 = puVar1;
  param_1[0x26] = puVar1;
  sym_0NameLookup(param_1 + 0x28);
  param_1[0x3f] = 0;
  *(undefined2 *)((int)param_1 + 0xfa) = 0;
  *(undefined2 *)(param_1 + 0x3e) = 2;
  param_1[0x45] = &_Src_01667bac;
  param_1[0x46] = &_Src_01667bac;
  param_1[0x47] = &DAT_01667bad;
  *(undefined2 *)(param_1 + 0x49) = 0;
  param_1[0x4a] = 0xf;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0x400;
  param_1[0x52] = 0;
  param_1[0x53] = 0x400;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  return param_1;
}

// FUN_009440e0 @ 0x009440e0 (SporeApp(V2).c:848083) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_009440e0_ghidra(void *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int in_EAX;
  int iVar3;
  
  if (*(char *)((int)param_1 + 0xc) != '\0') {
    FUN_009221b0((LPCRITICAL_SECTION)((int)param_1 + 0x60),(uint *)&DAT_0143f204);
    if (*(code **)((int)param_1 + 0x24) != (code *)0x0) {
      (**(code **)((int)param_1 + 0x24))
                (*(undefined4 *)((int)param_1 + 0x28),param_1,0x700af201,0,0);
      *(undefined4 *)((int)param_1 + 0x24) = 0;
    }
    *(undefined4 *)((int)param_1 + 0x28) = 0;
    if (*(int **)((int)param_1 + 0x54) != (int *)0x0) {
      iVar3 = (**(code **)(**(int **)((int)param_1 + 0x54) + 0x10))((void *)(*(int *)((int)param_1 + 0x54)));
      if (iVar3 != 0) {
        (**(code **)(**(int **)((int)param_1 + 0x54) + 0x34))((void *)(*(int *)((int)param_1 + 0x54)));
        (**(code **)(**(int **)((int)param_1 + 0x54) + 0x18))((void *)(*(int *)((int)param_1 + 0x54)));
      }
      (**(code **)(**(int **)((int)param_1 + 0x54) + 8))((void *)(*(int *)((int)param_1 + 0x54)));
    }
    if (*(int **)((int)param_1 + 0x58) != (int *)0x0) {
      iVar3 = (**(code **)(**(int **)((int)param_1 + 0x58) + 0x10))((void *)(*(int *)((int)param_1 + 0x58)));
      if (iVar3 != 0) {
        (**(code **)(**(int **)((int)param_1 + 0x54) + 0x34))((void *)(*(int *)((int)param_1 + 0x54)));
        (**(code **)(**(int **)((int)param_1 + 0x54) + 0x18))((void *)(*(int *)((int)param_1 + 0x54)));
      }
      (**(code **)(**(int **)((int)param_1 + 0x58) + 8))((void *)(*(int *)((int)param_1 + 0x58)));
    }
    iVar3 = *(int *)((int)param_1 + 0x90);
    if ((iVar3 != 0) && (*(char *)(iVar3 + 4) != '\0')) {
      (**(code **)**(undefined4 **)(iVar3 + 0x20))((void *)(*(int *)(iVar3 + 0x20)));
      FUN_00943a30(param_1,0,0);
      FUN_009421b0(param_1,*(int **)(*(int *)((int)param_1 + 0x90) + 0x20));
      (**(code **)(**(int **)(*(int *)((int)param_1 + 0x90) + 0x20) + 4))((void *)(*(int *)(*(int *)((int)param_1 + 0x90) + 0x20)));
    }
    FUN_00f47380(*(int *)((int)param_1 + 0x140));
    if (*(int *)((int)param_1 + 0x148) != 0) {
      FUN_00f47380(*(int *)((int)param_1 + 0x148));
    }
    *(undefined1 *)((int)param_1 + 0xc) = 0;
    in_EAX = FUN_00922270((LPCRITICAL_SECTION)((int)param_1 + 0x60));
  }
  if (*(int *)((int)param_1 + 0x150) != *(int *)((int)param_1 + 0x154)) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)param_1 + 0x154) + -4);
      *(int *)((int)param_1 + 0x154) = *(int *)((int)param_1 + 0x154) + -4;
      piVar1 = puVar2 + 1;
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)((void *)(puVar2), 1);
        }
      }
      in_EAX = *(int *)((int)param_1 + 0x150);
    } while (in_EAX != *(int *)((int)param_1 + 0x154));
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00944250 @ 0x00944250 (SporeApp(V2).c:848154) [frame]
void FUN_00944250(void *this, uint param_1_)
{
  GHIDRA_FRAME(0x8);
  undefined1 param_1 = (undefined1)param_1_;
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (*(int *)((int)this + 4) + 1 == *(int *)((int)this + 8)) {
    uVar3 = *(int *)((int)this + 4) - *(int *)this;
    uVar4 = *(int *)((int)this + 8) - *(int *)this;
    local_8 = uVar4 - 1;
    local_4 = uVar3 + 1;
    if (local_8 < 9) {
      local_8 = 8;
    }
    else {
      local_8 = local_8 * 2;
    }
    puVar1 = &local_4;
    if (uVar3 + 1 <= local_8) {
      puVar1 = &local_8;
    }
    local_8 = *puVar1;
    local_4 = uVar3;
    puVar2 = &local_4;
    if (uVar3 <= *puVar1) {
      puVar2 = &local_8;
    }
    if (uVar4 < *puVar2 + 1) {
      FUN_0061c280(this,*puVar2 + 1);
    }
  }
  **(undefined1 **)((int)this + 4) = param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  **(undefined1 **)((int)this + 4) = 0;
  return;
}
#undef local_8
#undef local_4

// FUN_009442e0 @ 0x009442e0 (SporeApp(V2).c:848197)
undefined4 * FUN_009442e0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_LAB_013fb19c;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  puVar1 = param_1 + 7;
  *param_1 = &PTR_FUN_0143f248;
  param_1[6] = puVar1;
  param_1[3] = puVar1;
  param_1[2] = puVar1;
  param_1[4] = param_1 + 0xb;
  *(undefined1 *)puVar1 = 0;
  param_1[0xb] = 0;
  FUN_0094a4c0((undefined1 *)(param_1 + 0xc));
  puVar1 = param_1 + 0x3d;
  param_1[0x3c] = puVar1;
  param_1[0x39] = puVar1;
  param_1[0x38] = puVar1;
  param_1[0x3a] = param_1 + 0xbd;
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0xc3;
  param_1[0xc1] = puVar1;
  param_1[0xbe] = puVar1;
  param_1[0xbd] = puVar1;
  param_1[0xbf] = param_1 + 0x363;
  param_1[0x363] = 0;
  param_1[0x364] = 0;
  param_1[0x365] = 0;
  return param_1;
}

// FUN_00944380 @ 0x00944380 (SporeApp(V2).c:848234) [ci_lift, vcall_unknown_this]
void FUN_00944380_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  if ((int *)param_1[0x364] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x364] + 8))();
  }
  if ((int *)param_1[0x363] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x363] + 8))();
  }
  FUN_00943420((int *)param_1[0xbd],(int *)param_1[0xbe]);
  iVar1 = param_1[0xbd];
  if ((iVar1 != 0) && (iVar1 != param_1[0xc1])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x38];
  if (((1 < param_1[0x3a] - iVar1) && (iVar1 != 0)) && (iVar1 != param_1[0x3c])) {
    FUN_00f47380(iVar1);
  }
  SP_Pollen_cURLParts_dtor_cURLParts((int)(param_1 + 0xc));
  iVar1 = param_1[2];
  if (((1 < param_1[4] - iVar1) && (iVar1 != 0)) && (iVar1 != param_1[6])) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_LAB_013fb19c;
  return;
}

// FUN_00944430 @ 0x00944430 (SporeApp(V2).c:848265)
undefined4 * FUN_00944430(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00944380(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00944450 @ 0x00944450 (SporeApp(V2).c:848277) [regvars, vcall_this]
uint FUN_00944450(char *param_1, int *param_2, undefined4 *param_3)
{
  int *piVar1;
  undefined1 *puVar2;
  int *piVar3;
  uint in_EAX;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (param_3 == (undefined4 *)0x0) {
    return in_EAX & 0xffffff00;
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xd98,"UTFInternet/HTTPRequest",0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_009442e0(puVar4);
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      puVar4[1] = puVar4[1] + 1;
      UNLOCK();
    }
  }
  piVar1 = puVar4 + 1;
  LOCK();
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  FUN_009438c0(puVar4,2);
  puVar6 = puVar4 + 0xc;
  FUN_0094a6a0(puVar6,param_1,'\x01');
  iVar5 = FUN_0097e850((int)puVar6);
  puVar2 = *(undefined1 **)(iVar5 + 4);
  puVar6 = (undefined4 *)FUN_0097e850((int)puVar6);
  eastl_fixed_string_base_assign(puVar4 + 0x38,(void *)*puVar6,puVar2);
  piVar3 = (int *)puVar4[0x364];
  if (param_2 != piVar3) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))((void *)(param_2));
    }
    puVar4[0x364] = param_2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  *param_3 = puVar4;
  if (puVar4 != (undefined4 *)0x0) {
    LOCK();
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      param_3 = (undefined4 *)(**(code **)*puVar4)((void *)(puVar4), 1);
    }
  }
  return CONCAT31((int3)((uint)param_3 >> 8),1);
}

// FUN_0094445a @ 0x0094445a (SporeApp(V2).c:848342) [vcall_this]
undefined4 FUN_0094445a(char *param_1, int *param_2, undefined4 *param_3)
{
  int *piVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xd98,"UTFInternet/HTTPRequest",0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_009442e0(puVar4);
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      puVar4[1] = puVar4[1] + 1;
      UNLOCK();
    }
  }
  piVar1 = puVar4 + 1;
  LOCK();
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  FUN_009438c0(puVar4,2);
  puVar6 = puVar4 + 0xc;
  FUN_0094a6a0(puVar6,param_1,'\x01');
  iVar5 = FUN_0097e850((int)puVar6);
  puVar2 = *(undefined1 **)(iVar5 + 4);
  puVar6 = (undefined4 *)FUN_0097e850((int)puVar6);
  eastl_fixed_string_base_assign(puVar4 + 0x38,(void *)*puVar6,puVar2);
  piVar3 = (int *)puVar4[0x364];
  if (param_2 != piVar3) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))((void *)(param_2));
    }
    puVar4[0x364] = param_2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  *param_3 = puVar4;
  if (puVar4 != (undefined4 *)0x0) {
    LOCK();
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      param_3 = (undefined4 *)(**(code **)*puVar4)((void *)(puVar4), 1);
    }
  }
  return CONCAT31((int3)((uint)param_3 >> 8),1);
}

// FUN_00944550 @ 0x00944550 (SporeApp(V2).c:848403)
undefined4 * FUN_00944550(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00943ea0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00944570 @ 0x00944570 (SporeApp(V2).c:848415) [ci_lift, vcall_unknown_this]
void FUN_00944570_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0143f230;
  param_1[1] = &PTR_LAB_0143f22c;
  FUN_009440e0(param_1);
  iVar1 = param_1[0x54];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x45];
  if ((1 < param_1[0x47] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_0094cf40((int)(param_1 + 0x28));
  FUN_00943480(param_1 + 0x25);
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x18));
  if ((int *)param_1[0x16] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16] + 8))();
  }
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 8))();
  }
  iVar1 = param_1[0x11];
  if ((2 < (int)(param_1[0x13] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xd];
  if ((2 < (int)(param_1[0xf] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[5];
  if ((1 < param_1[7] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[1] = &PTR_LAB_013fb19c;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00944660 @ 0x00944660 (SporeApp(V2).c:848459) [ci_lift, frame, regvars, stackref]
uint FUN_00944660_ghidra(void *this, char *param_1, char *param_2)
{
  GHIDRA_FRAME(0x228);
  undefined4 stack0x00000000;
  char cVar1;
  uint *this_00;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  void *pvVar8;
  undefined1 *puVar9;
#define local_224 GHIDRA_FVAR(undefined *, 0x224)
#define local_220 GHIDRA_FVAR(undefined *, 0x220)
#define local_21c GHIDRA_FVAR(undefined *, 0x21c)
#define local_214 GHIDRA_FVAR(char *, 0x214)
#define local_210 GHIDRA_FVAR(char *, 0x210)
#define local_200 GHIDRA_FARR(char, [512], 0x200)
  
  this_00 = (uint *)FUN_0097e850((int)this + 0x30);
  if (((*this_00 == this_00[1]) || (param_1 == (char *)0x0)) || (*param_1 == '\0')) {
    return *this_00 & 0xffffff00;
  }
  local_200[0] = '\0';
  local_214 = local_200;
  local_210 = local_200;
  iVar2 = FUN_00607580(this_00,'#',0);
  if (iVar2 == -1) {
    puVar9 = (undefined1 *)this_00[1];
    pvVar8 = (void *)*this_00;
  }
  else {
    pvVar8 = (void *)*this_00;
    puVar9 = (undefined1 *)((int)pvVar8 + iVar2);
  }
  eastl_fixed_string_base_assign(&local_214,pvVar8,puVar9);
  iVar3 = FUN_00607580(this_00,'?',0);
  FUN_00944250(&local_214,(-(iVar3 != -1) & 0xe7U) + 0x3f);
  pcVar5 = param_1;
  do {
    pcVar4 = pcVar5;
    pcVar5 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  eastl_fixed_string_base_append(&local_214,param_1,pcVar4);
  FUN_00944250(&local_214,0x3d);
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    local_224 = &_Src_01667bac;
    local_220 = &_Src_01667bac;
    local_21c = &DAT_01667bad;
    pcVar5 = param_2;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    FUN_0047c600(&local_224,((int)pcVar5 - (int)(param_2 + 1)) * 3);
    uVar6 = FUN_0094b610(param_2,&local_224,(char *)0x0);
    if ((char)uVar6 == '\0') {
      FUN_00530670((int *)&local_224);
      uVar7 = FUN_00919a40((int *)&local_214);
      return uVar7 & 0xffffff00;
    }
    eastl_fixed_string_base_append(&local_214,local_224,local_220);
    FUN_00530670((int *)&local_224);
  }
  if (iVar2 != -1) {
    eastl_fixed_string_base_append(&local_214,(undefined1 *)(*this_00 + iVar2),(undefined1 *)this_00[1]);
  }
  FUN_00942f70(this,local_214);
  if (((1 < (int)&stack0x00000000 - (int)local_214) && (local_214 != (char *)0x0)) &&
     (local_214 != local_200)) {
    local_214 = (char *)FUN_00f47380((int)local_214);
  }
  return CONCAT31((int3)((uint)local_214 >> 8),1);
}
#undef local_224
#undef local_220
#undef local_21c
#undef local_214
#undef local_210
#undef local_200

// FUN_00944830 @ 0x00944830 (SporeApp(V2).c:848537)
undefined4 * FUN_00944830(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00944570(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00944850 @ 0x00944850 (SporeApp(V2).c:848549)
undefined4 * FUN_00944850(void *this, undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 + 0x2a < *(undefined4 **)((int)this + 4)) {
    FUN_009437a0(param_1 + 0x2a,*(undefined4 **)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0xa8;
  piVar1 = *(int **)((int)this + 4);
  iVar2 = piVar1[0x15];
  if (((1 < piVar1[0x17] - iVar2) && (iVar2 != 0)) && (iVar2 != piVar1[0x19])) {
    FUN_00f47380(iVar2);
  }
  iVar2 = *piVar1;
  if (((1 < piVar1[2] - iVar2) && (iVar2 != 0)) && (iVar2 != piVar1[4])) {
    FUN_00f47380(iVar2);
  }
  return param_1;
}

// FUN_009448c0 @ 0x009448c0 (SporeApp(V2).c:848573)
void FUN_009448c0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 *this_00;
  undefined4 *puVar3;
  undefined4 *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0x2a;
    }
    if (piVar1 != (int *)0x0) {
      FUN_00943650(piVar1,piVar1 + -0x2a);
    }
    FUN_00943830(param_1,*(undefined4 **)((int)this + 4) + -0x2a,*(undefined4 **)((int)this + 4));
    FUN_009436b0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xa8;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0xa8;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00944980;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0xa8,"EASTL",0);
LAB_00944980: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00943710(piVar1,param_1,local_8);
  FUN_00943500(piVar1,param_1,(int)local_8);
  if (this_00 != (undefined4 *)0x0) {
    FUN_00943650(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  puVar3 = FUN_00943710(param_1,piVar1,this_00 + 0x2a);
  FUN_00943500(param_1,piVar1,(int)(this_00 + 0x2a));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 0x2a;
  return;
}

// FUN_00944a10 @ 0x00944a10 (SporeApp(V2).c:848630)
void FUN_00944a10(void *this, undefined4 *param_1, undefined4 *param_2)
{
  FUN_00944660(this,(char *)*param_1,(char *)*param_2);
  return;
}

// FUN_00944a30 @ 0x00944a30 (SporeApp(V2).c:848639) [regvars]
uint FUN_00944a30(void *this, char *param_1, int param_2)
{
  char cVar1;
  uint in_EAX;
  char *pcVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint local_4;
  
  local_4 = 0;
  if (param_1 != (char *)0x0) {
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    uVar3 = (int)pcVar2 - (int)(param_1 + 1);
    in_EAX = 0;
    if (uVar3 != 0) {
      puVar4 = *(undefined4 **)this;
      if (puVar4 != *(undefined4 **)((int)this + 4)) {
        do {
          uVar3 = _stricmp((char *)*puVar4,param_1);
          if (uVar3 == 0) {
            if (local_4 == param_2) {
              puVar4 = FUN_00944850(this,puVar4);
              return CONCAT31((int3)((uint)puVar4 >> 8),1);
            }
            uVar3 = local_4;
            local_4 = local_4 + 1;
          }
          puVar4 = puVar4 + 0x2a;
        } while (puVar4 != *(undefined4 **)((int)this + 4));
      }
      return uVar3 & 0xffffff00;
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00944ac0 @ 0x00944ac0 (SporeApp(V2).c:848682)
void FUN_00944ac0(void *this, undefined4 param_1, int param_2)
{
  char *pcVar1;
  
  pcVar1 = FUN_00941c40(param_1);
  FUN_00944a30(this,pcVar1,param_2);
  return;
}

// FUN_00944af0 @ 0x00944af0 (SporeApp(V2).c:848694) [ci_lift, frame, regvars, stackref]
void FUN_00944af0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xa8);
  undefined4 stack0x00000000;
  int *piVar1;
  int *piVar2;
#define local_a8 GHIDRA_FVAR(undefined1 *, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined1 *, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined1 **, 0xa0)
#define local_98 GHIDRA_FVAR(undefined1 *, 0x98)
#define local_94 GHIDRA_FARR(undefined1, [64], 0x94)
#define local_54 GHIDRA_FVAR(undefined1 *, 0x54)
#define local_50 GHIDRA_FVAR(undefined1 *, 0x50)
#define local_40 GHIDRA_FARR(undefined1, [64], 0x40)
  
  piVar2 = *(int **)((int)param_1 + 4);
  if (piVar2 < *(int **)((int)param_1 + 8)) {
    *(int **)((int)param_1 + 4) = piVar2 + 0x2a;
    if (piVar2 != (int *)0x0) {
      piVar1 = piVar2 + 5;
      piVar2[4] = (int)piVar1;
      piVar2[1] = (int)piVar1;
      *piVar2 = (int)piVar1;
      piVar2[2] = (int)(piVar2 + 0x15);
      *(undefined1 *)piVar1 = 0;
      piVar1 = piVar2 + 0x1a;
      piVar2[0x19] = (int)piVar1;
      piVar2[0x16] = (int)piVar1;
      piVar2[0x15] = (int)piVar1;
      piVar2[0x17] = (int)(piVar2 + 0x2a);
      *(undefined1 *)piVar1 = 0;
      return;
    }
  }
  else {
    local_a8 = local_94;
    local_a0 = &local_54;
    local_94[0] = 0;
    local_40[0] = 0;
    local_a4 = local_a8;
    local_98 = local_a8;
    local_54 = local_40;
    local_50 = local_40;
    FUN_009448c0(param_1,piVar2,(int *)&local_a8);
    if (((1 < (int)&stack0x00000000 - (int)local_54) && (local_54 != (undefined1 *)0x0)) &&
       (local_54 != local_40)) {
      FUN_00f47380((int)local_54);
    }
    if (((1 < (int)local_a0 - (int)local_a8) && (local_a8 != (undefined1 *)0x0)) &&
       (local_a8 != local_98)) {
      FUN_00f47380((int)local_a8);
    }
  }
  return;
}
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_98
#undef local_94
#undef local_54
#undef local_50
#undef local_40

// FUN_00944bd0 @ 0x00944bd0 (SporeApp(V2).c:848751) [vcall_this]
void FUN_00944bd0(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  if (*(undefined1 **)(param_1 + 8) != *(undefined1 **)(param_1 + 0xc)) {
    **(undefined1 **)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 8);
  }
  if (*(undefined1 **)(param_1 + 0x21c) != *(undefined1 **)(param_1 + 0x220)) {
    **(undefined1 **)(param_1 + 0x21c) = 0;
    *(undefined4 *)(param_1 + 0x220) = *(undefined4 *)(param_1 + 0x21c);
  }
  *(undefined4 *)(param_1 + 0x430) = 0;
  *(undefined4 *)(param_1 + 0x434) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x438) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x43c) = 0;
  if (*(undefined1 **)(param_1 + 0x440) != *(undefined1 **)(param_1 + 0x444)) {
    **(undefined1 **)(param_1 + 0x440) = 0;
    *(undefined4 *)(param_1 + 0x444) = *(undefined4 *)(param_1 + 0x440);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x4a4);
  puVar2 = *(undefined4 **)(param_1 + 0x4a8);
  piVar3 = FUN_009437a0(puVar2,puVar2,puVar1);
  FUN_00943420(piVar3,*(int **)(param_1 + 0x4a8));
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x30c30c31) >> 0x20);
  *(int *)(param_1 + 0x4a8) = *(int *)(param_1 + 0x4a8) + ((iVar4 >> 5) - (iVar4 >> 0x1f)) * 0xa8;
  piVar3 = *(int **)(param_1 + 0xf3c);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xf3c) = 0;
                    // WARNING: Could not recover jumptable at 0x00944ca0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
    return;
  }
  return;
}

// FUN_00944cb0 @ 0x00944cb0 (SporeApp(V2).c:848794) [regvars]
undefined4 FUN_00944cb0(void *this, char *param_1, undefined4 *param_2)
{
  uint in_EAX;
  undefined4 *puVar1;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    FUN_00944af0(this);
    FUN_00943570((void *)(*(int *)((int)this + 4) + -0xa8),param_1);
    puVar1 = FUN_00943570((void *)(*(int *)((int)this + 4) + -0x54),(char *)*param_2);
    return CONCAT31((int3)((uint)puVar1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_00944d00 @ 0x00944d00 (SporeApp(V2).c:848811) [regvars]
undefined4 FUN_00944d00(void *this, char *param_1, char *param_2)
{
  uint in_EAX;
  undefined4 *puVar1;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    FUN_00944af0(this);
    FUN_00943570((void *)(*(int *)((int)this + 4) + -0xa8),param_1);
    puVar1 = (undefined4 *)0x0;
    if (param_2 != (char *)0x0) {
      puVar1 = FUN_00943570((void *)(*(int *)((int)this + 4) + -0x54),param_2);
    }
    return CONCAT31((int3)((uint)puVar1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_00944d50 @ 0x00944d50 (SporeApp(V2).c:848831)
undefined4 FUN_00944d50(void *this, undefined4 param_1, undefined4 *param_2)
{
  char *pcVar1;
  undefined4 *puVar2;
  
  pcVar1 = FUN_00941c40(param_1);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    FUN_00944af0(this);
    FUN_00943570((void *)(*(int *)((int)this + 4) + -0xa8),pcVar1);
    puVar2 = FUN_00943570((void *)(*(int *)((int)this + 4) + -0x54),(char *)*param_2);
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return (uint)pcVar1 & 0xffffff00;
}

// FUN_00944db0 @ 0x00944db0 (SporeApp(V2).c:848849)
undefined4 FUN_00944db0(void *this, undefined4 param_1, char *param_2)
{
  char *pcVar1;
  undefined4 *puVar2;
  
  pcVar1 = FUN_00941c40(param_1);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    FUN_00944af0(this);
    FUN_00943570((void *)(*(int *)((int)this + 4) + -0xa8),pcVar1);
    puVar2 = (undefined4 *)0x0;
    if (param_2 != (char *)0x0) {
      puVar2 = FUN_00943570((void *)(*(int *)((int)this + 4) + -0x54),param_2);
    }
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return (uint)pcVar1 & 0xffffff00;
}

// FUN_00944e10 @ 0x00944e10 (SporeApp(V2).c:848870) [code_label, regvars, vcall_this]
undefined4 FUN_00944e10(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  extern uint LAB_00944ebb();
  int *piVar1;
  int iVar2;
  uint in_EAX;
  LONG LVar3;
  
  if ((((param_1 != 0) && (in_EAX = *(uint *)(param_1 + 0x2c), in_EAX != 0)) &&
      (*(uint *)(in_EAX + 0x10) < 3)) &&
     ((*(int *)(in_EAX + 4) == 5 && (*(char *)(param_1 + 0x28) != '\0')))) {
    *(int *)(in_EAX + 0x10) = *(int *)(in_EAX + 0x10) + 1;
    *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x14) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4) = 1;
    piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x2c) + 0x1c) + 0xd8c);
    if (piVar1 != (int *)0x0) {
      in_EAX = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0,0);
      if ((char)in_EAX == '\0') return in_EAX & 0xffffff00;
    }
    piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x2c) + 0x1c) + 0xd90);
    if (piVar1 == (int *)0x0) {
LAB_00944ebb: ;
      iVar2 = *(int *)(*(int *)(param_1 + 0x2c) + 0x24);
      if (iVar2 != 0) {
        FUN_00944bd0(iVar2);
      }
      FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x60),(uint *)&DAT_0143f204);
      FUN_009435b0((void *)((int)this + 0x94),*(undefined4 **)(param_1 + 0x2c));
      LVar3 = FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x60));
      if (param_2 != '\0') {
        FUN_0061e200((void *)(param_1 + 0xc),0,0xffffffff);
        *(undefined2 *)(param_1 + 0x1c) = 0;
        LVar3 = FUN_009421b0(this,*(int **)(param_1 + 0x20));
      }
      return CONCAT31((int3)((uint)LVar3 >> 8),1);
    }
    in_EAX = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0,0);
    if ((char)in_EAX != '\0') {
      in_EAX = (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x2c) + 0x1c) + 0xd90) + 0x20))
                         ((void *)(*(int *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x1c) + 0xd90)), 0);
      if ((char)in_EAX != '\0') goto LAB_00944ebb;
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00944f40 @ 0x00944f40 (SporeApp(V2).c:848919) [ci_lift, code_label, frame, regvars, stackref]
uint FUN_00944f40_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x340);
  extern uint LAB_00945266();
  extern uint LAB_009453ac();
  extern uint LAB_009453be();
  undefined4 stack0x00000000;
  void *pvVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  ulong _Val;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 *puVar10;
  bool bVar11;
#define local_33c GHIDRA_FARR(char, [20], 0x33c)
#define local_328 GHIDRA_FVAR(char *, 0x328)
#define local_324 GHIDRA_FVAR(char *, 0x324)
#define local_320 GHIDRA_FVAR(char **, 0x320)
#define local_318 GHIDRA_FVAR(char *, 0x318)
#define local_314 GHIDRA_FARR(char, [512], 0x314)
#define local_114 GHIDRA_FVAR(char *, 0x114)
#define local_110 GHIDRA_FVAR(char *, 0x110)
#define local_100 GHIDRA_FARR(char, [256], 0x100)
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x2c) + 0x1c);
  pcVar3 = FUN_00941c40(0x18);
  puVar10 = (undefined4 *)(iVar2 + 0x2f4);
  uVar4 = GetHeaderEntry_097860(puVar10,pcVar3,(undefined4 *)0x0,0);
  if (((char)uVar4 == '\0') && (*(int *)((int)this + 0x14) != *(int *)((int)this + 0x18))) {
    FUN_00944d50(puVar10,0x18,(undefined4 *)((int)this + 0x14));
  }
  local_328 = local_314;
  local_320 = &local_114;
  local_314[0] = '\0';
  pcVar3 = *(char **)(iVar2 + 8);
  pcVar8 = pcVar3;
  local_324 = local_328;
  local_318 = local_328;
  if (local_328 != pcVar3) {
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar9 != '\0');
    eastl_fixed_string_base_append(&local_328,pcVar3,pcVar9);
  }
  FUN_00944250(&local_328,0x20);
  if (*(int *)((int)this + 0x118) == *(int *)((int)this + 0x114)) {
    pcVar3 = FUN_00941c40(0xe);
    uVar4 = GetHeaderEntry_097860(puVar10,pcVar3,(undefined4 *)0x0,0);
    if ((char)uVar4 == '\0') {
      pvVar1 = (void *)(iVar2 + 0x30);
      piVar7 = FUN_0094baf0(pvVar1,4);
      if (*piVar7 == piVar7[1]) {
        puVar5 = FUN_0094baf0(pvVar1,3);
        FUN_00944d50(puVar10,0xe,puVar5);
      }
      else {
        local_100[0] = '\0';
        local_114 = local_100;
        local_110 = local_100;
        puVar5 = FUN_0094baf0(pvVar1,3);
        FUN_00943570(&local_114,(char *)*puVar5);
        sym_1_append_0ca1c0(&local_114,(undefined1 *)&_SubStr_013fe618,
                     (undefined1 *)((int)&_SubStr_013fe618 + 1));
        pcVar3 = (char *)*piVar7;
        do {
          pcVar8 = pcVar3;
          pcVar3 = pcVar8 + 1;
        } while (*pcVar8 != '\0');
        sym_1_append_0ca1c0(&local_114,(char *)*piVar7,pcVar8);
        FUN_00944db0(puVar10,0xe,local_114);
        if (((1 < (int)&stack0x00000000 - (int)local_114) && (local_114 != (char *)0x0)) &&
           (local_114 != local_100)) {
          FUN_00f47380((int)local_114);
        }
      }
    }
    if (*(int *)(iVar2 + 0x2c) == 1) {
      FUN_00944250(&local_328,0x2a);
      goto LAB_009451b9;
    }
  }
  else {
    pcVar3 = FUN_00941c40(0xe);
    FUN_00944a30(puVar10,pcVar3,0);
    eastl_fixed_string_base_append(&local_328,&DAT_0143f270,&DAT_0143f277);
    pvVar1 = (void *)(iVar2 + 0x30);
    puVar5 = FUN_0094baf0(pvVar1,3);
    pcVar3 = (char *)*puVar5;
    do {
      pcVar8 = pcVar3;
      pcVar3 = pcVar8 + 1;
    } while (*pcVar8 != '\0');
    eastl_fixed_string_base_append(&local_328,(char *)*puVar5,pcVar8);
    iVar6 = FUN_0094a4a0((int)pvVar1);
    if (iVar6 != 0) {
      iVar6 = 10;
      pcVar3 = local_33c;
      _Val = FUN_0094a4a0((int)pvVar1);
      _ultoa(_Val,pcVar3,iVar6);
      FUN_00944250(&local_328,0x3a);
      pcVar3 = local_33c;
      do {
        pcVar8 = pcVar3;
        pcVar3 = pcVar8 + 1;
      } while (*pcVar8 != '\0');
      eastl_fixed_string_base_append(&local_328,local_33c,pcVar8);
    }
LAB_009451b9: ;
    if (*(int *)(iVar2 + 0x2c) == 1) goto LAB_00945266;
  }
  pvVar1 = (void *)(iVar2 + 0x30);
  puVar5 = FUN_0094baf0(pvVar1,5);
  pcVar3 = (char *)*puVar5;
  do {
    pcVar8 = pcVar3;
    pcVar3 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  eastl_fixed_string_base_append(&local_328,(char *)*puVar5,pcVar8);
  puVar5 = FUN_0094baf0(pvVar1,6);
  pcVar3 = (char *)*puVar5;
  do {
    pcVar8 = pcVar3;
    pcVar3 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  eastl_fixed_string_base_append(&local_328,(char *)*puVar5,pcVar8);
  puVar5 = FUN_0094baf0(pvVar1,7);
  pcVar3 = (char *)*puVar5;
  do {
    pcVar8 = pcVar3;
    pcVar3 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  eastl_fixed_string_base_append(&local_328,(char *)*puVar5,pcVar8);
  puVar5 = FUN_0094baf0(pvVar1,8);
  pcVar3 = (char *)*puVar5;
  do {
    pcVar8 = pcVar3;
    pcVar3 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  eastl_fixed_string_base_append(&local_328,(char *)*puVar5,pcVar8);
LAB_00945266: ;
  eastl_fixed_string_base_append(&local_328,&DAT_0143f264,&DAT_0143f26f);
  uVar4 = FUN_00942290(this,param_1,local_328);
  if ((char)uVar4 == '\0') {
    iVar6 = (int)local_320 - (int)local_328;
    iVar2 = iVar6 + -1;
    bVar11 = iVar6 == 1;
  }
  else {
    puVar5 = *(undefined4 **)(iVar2 + 0x2f8);
    for (puVar10 = (undefined4 *)*puVar10; puVar10 != puVar5; puVar10 = puVar10 + 0x2a) {
      if ((*(char *)(param_1 + 6) != '\0') || (*(char *)(param_1 + 5) != '\0')) goto LAB_009453be;
      pcVar3 = (char *)*puVar10;
      if (local_328 != pcVar3) {
        pcVar8 = pcVar3;
        if (local_328 != local_324) {
          *local_328 = '\0';
          local_324 = local_328;
        }
        do {
          pcVar9 = pcVar8;
          pcVar8 = pcVar9 + 1;
        } while (*pcVar9 != '\0');
        eastl_fixed_string_base_append(&local_328,pcVar3,pcVar9);
      }
      eastl_fixed_string_base_append(&local_328,&DAT_01420a80,&DAT_01420a82);
      pcVar3 = (char *)puVar10[0x15];
      do {
        pcVar8 = pcVar3;
        pcVar3 = pcVar8 + 1;
      } while (*pcVar8 != '\0');
      eastl_fixed_string_base_append(&local_328,(char *)puVar10[0x15],pcVar8);
      eastl_fixed_string_base_append(&local_328,(undefined1 *)&_SubStr_013fb750,
                   (undefined1 *)((int)&_SubStr_013fb750 + 2));
      uVar4 = FUN_00942290(this,param_1,local_328);
      if ((char)uVar4 == '\0') goto LAB_009453ac;
    }
    uVar4 = FUN_00942290(this,param_1,(char *)&_SubStr_013fb750);
    if ((char)uVar4 != '\0') {
LAB_009453be: ;
      if (((1 < (int)local_320 - (int)local_328) && (local_328 != (char *)0x0)) &&
         (local_328 != local_318)) {
        local_328 = (char *)FUN_00f47380((int)local_328);
      }
      return CONCAT31((int3)((uint)local_328 >> 8),1);
    }
LAB_009453ac: ;
    iVar6 = (int)local_320 - (int)local_328;
    iVar2 = iVar6 + -1;
    bVar11 = iVar2 == 0;
  }
  if (((!bVar11 && SBORROW4(iVar6,1) == iVar2 < 0) && (local_328 != (char *)0x0)) &&
     (local_328 != local_318)) {
    local_328 = (char *)FUN_00f47380((int)local_328);
  }
  return (uint)local_328 & 0xffffff00;
}
#undef local_33c
#undef local_328
#undef local_324
#undef local_320
#undef local_318
#undef local_314
#undef local_114
#undef local_110
#undef local_100

// FUN_009453f0 @ 0x009453f0 (SporeApp(V2).c:849120) [ci_lift, code_label, frame, regvars, stackref]
undefined4 FUN_009453f0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_00945687();
  extern uint LAB_00945802();
  undefined4 stack0x00000000;
  char cVar1;
  undefined1 *puVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  int *piVar12;
  char **this_00;
  char *pcVar13;
#define local_c0 GHIDRA_FVAR(int, 0xc0)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(char *, 0xa8)
#define local_a4 GHIDRA_FVAR(char *, 0xa4)
#define local_a0 GHIDRA_FVAR(char **, 0xa0)
#define local_98 GHIDRA_FVAR(char *, 0x98)
#define local_94 GHIDRA_FARR(char, [64], 0x94)
#define local_54 GHIDRA_FVAR(char *, 0x54)
#define local_50 GHIDRA_FVAR(char *, 0x50)
#define local_40 GHIDRA_FARR(char, [64], 0x40)
  
  local_ac = *(int *)(*(int *)(param_1 + 0x2c) + 0x24);
  uVar7 = FUN_00943bd0(this,param_1);
  if ((char)uVar7 == '\0') {
    return uVar7;
  }
  local_a8 = local_94;
  local_a0 = &local_54;
  local_94[0] = '\0';
  local_40[0] = '\0';
  bVar5 = true;
  iVar11 = 0;
  local_a4 = local_a8;
  local_98 = local_a8;
  local_54 = local_40;
  local_50 = local_40;
  bVar3 = true;
  do {
    if (iVar11 != 0) {
      **(undefined1 **)((int)this + 0x140) =
           (*(undefined1 **)((int)this + 0x140))[*(int *)((int)this + 0x144) + -2];
      *(undefined1 *)(*(int *)((int)this + 0x140) + 1) =
           *(undefined1 *)(*(int *)((int)this + 0x140) + -1 + *(int *)((int)this + 0x144));
    }
    iVar8 = FUN_009423d0(this,param_1,(char *)(*(int *)((int)this + 0x140) + iVar11),
                         (*(int *)((int)this + 0x144) - iVar11) + -2,'\0');
    if (iVar8 < 0) {
LAB_00945802: ;
      if (((1 < (int)&stack0x00000000 - (int)local_54) && (local_54 != (char *)0x0)) &&
         (local_54 != local_40)) {
        FUN_00f47380((int)local_54);
      }
      if (((1 < (int)local_a0 - (int)local_a8) && (local_a8 != (char *)0x0)) &&
         (local_a8 != local_98)) {
        local_a8 = (char *)FUN_00f47380((int)local_a8);
      }
      return (uint)local_a8 & 0xffffff00;
    }
    iVar8 = iVar8 + iVar11;
    local_b0 = 0;
    if (((iVar8 == *(int *)((int)this + 0x144) + -2) &&
        (pcVar9 = (char *)(*(int *)((int)this + 0x140) + iVar8), pcVar9[-1] != '\n')) &&
       (local_b0 = FUN_009423d0(this,param_1,pcVar9,2,'\0'), local_b0 < 0)) goto LAB_00945802;
    pcVar9 = local_54;
    pcVar13 = local_a8;
    iVar11 = local_ac;
    local_c0 = iVar8 + -1 + local_b0;
    bVar4 = false;
    if (iVar8 + -1 <= local_c0) {
      do {
        if (*(char *)(*(int *)((int)this + 0x140) + local_c0) == '\n') {
          local_b0 = local_b0 + -1 + (iVar8 - local_c0);
          if ((0 < local_c0) && (*(char *)(*(int *)((int)this + 0x140) + -1 + local_c0) == '\r')) {
            local_c0 = local_c0 + -1;
          }
          bVar4 = true;
          iVar8 = local_c0;
          break;
        }
        local_c0 = local_c0 + -1;
      } while (iVar8 + -1 <= local_c0);
    }
    local_c0 = iVar8;
    if (local_c0 == 0) {
      if (((local_a8 != local_a4) && (local_a8 != (char *)0x0)) && (*local_a8 != '\0')) {
        FUN_00944af0((void *)(local_ac + 0x4a4));
        iVar8 = *(int *)(iVar11 + 0x4a8);
        pcVar10 = *(char **)(iVar8 + -0xa8);
        if (pcVar10 != pcVar13) {
          pcVar6 = pcVar13;
          if (pcVar10 != *(char **)(iVar8 + -0xa4)) {
            *pcVar10 = '\0';
            *(undefined4 *)(iVar8 + -0xa4) = *(undefined4 *)(iVar8 + -0xa8);
          }
          do {
            pcVar10 = pcVar6;
            pcVar6 = pcVar10 + 1;
          } while (*pcVar10 != '\0');
          sym_1_append_0ca1c0((undefined4 *)(iVar8 + -0xa8),pcVar13,pcVar10);
        }
        if (pcVar9 != (char *)0x0) {
          iVar11 = *(int *)(iVar11 + 0x4a8);
          pcVar13 = *(char **)(iVar11 + -0x54);
          this_00 = (char **)(iVar11 + -0x54);
          if (pcVar13 != pcVar9) {
            pcVar10 = pcVar9;
            if (pcVar13 != *(char **)(iVar11 + -0x50)) {
              *pcVar13 = '\0';
              *(char **)(iVar11 + -0x50) = *this_00;
            }
            do {
              pcVar13 = pcVar10;
              pcVar10 = pcVar13 + 1;
            } while (*pcVar13 != '\0');
            goto LAB_009457cd;
          }
        }
      }
    }
    else {
      iVar8 = 0;
      if (((bVar3) && (**(char **)((int)this + 0x140) != ' ')) &&
         (**(char **)((int)this + 0x140) != '\t')) {
        bVar5 = true;
        if (local_a8 != local_a4) {
          if ((local_a8 != (char *)0x0) && (*local_a8 != '\0')) {
            FUN_00944af0((void *)(local_ac + 0x4a4));
            FUN_00943570((void *)(*(int *)(iVar11 + 0x4a8) + -0xa8),pcVar13);
            if (pcVar9 != (char *)0x0) {
              FUN_00943570((void *)(*(int *)(iVar11 + 0x4a8) + -0x54),pcVar9);
            }
          }
          pcVar9 = local_a8;
          local_b8 = (int)local_a4 - (int)local_a8;
          local_b4 = -1;
          piVar12 = &local_b8;
          if ((int)local_a4 - (int)local_a8 == -1) {
            piVar12 = &local_b4;
          }
          pcVar13 = local_a8 + *piVar12;
          if (local_a8 != pcVar13) {
            memmove(local_a8,pcVar13,(size_t)(local_a4 + (1 - (int)pcVar13)));
            local_a4 = local_a4 + ((int)pcVar9 - (int)pcVar13);
          }
          pcVar9 = local_54;
          local_b4 = (int)local_50 - (int)local_54;
          local_b8 = -1;
          piVar12 = &local_b4;
          if ((int)local_50 - (int)local_54 == -1) {
            piVar12 = &local_b8;
          }
          pcVar13 = local_54 + *piVar12;
          if (local_54 != pcVar13) {
            memmove(local_54,pcVar13,(size_t)(local_50 + (1 - (int)pcVar13)));
            local_50 = local_50 + ((int)pcVar9 - (int)pcVar13);
          }
        }
LAB_00945687: ;
        if (0 < local_c0) {
          puVar2 = *(undefined1 **)((int)this + 0x140);
          iVar11 = iVar8;
          do {
            iVar8 = iVar11 + 1;
            if (puVar2[iVar11] == ':') {
              sym_1_append_0ca1c0(&local_a8,puVar2,puVar2 + iVar11);
              bVar5 = false;
              goto LAB_009456d5;
            }
            iVar11 = iVar8;
          } while (iVar8 < local_c0);
        }
        pcVar9 = *(char **)((int)this + 0x140);
        pcVar13 = pcVar9 + iVar8;
        this_00 = &local_a8;
      }
      else {
        if (bVar5) goto LAB_00945687;
LAB_009456d5: ;
        if (((local_54 == local_50) || (bVar3)) && (iVar8 < local_c0)) {
          do {
            cVar1 = *(char *)(*(int *)((int)this + 0x140) + iVar8);
            if ((cVar1 != ' ') && (cVar1 != '\t')) break;
            iVar8 = iVar8 + 1;
          } while (iVar8 < local_c0);
        }
        pcVar9 = (char *)(*(int *)((int)this + 0x140) + iVar8);
        pcVar13 = pcVar9 + (local_c0 - iVar8);
        this_00 = &local_54;
      }
LAB_009457cd: ;
      sym_1_append_0ca1c0(this_00,pcVar9,pcVar13);
    }
    if (((local_c0 == 0) || (*(char *)(param_1 + 6) != '\0')) ||
       (iVar11 = local_b0, bVar3 = bVar4, *(char *)(param_1 + 5) != '\0')) {
      if (((1 < (int)&stack0x00000000 - (int)local_54) && (local_54 != (char *)0x0)) &&
         (local_54 != local_40)) {
        FUN_00f47380((int)local_54);
      }
      iVar11 = (int)local_a0 - (int)local_a8;
      if (((1 < iVar11) && (local_a8 != (char *)0x0)) && (local_a8 != local_98)) {
        iVar11 = FUN_00f47380((int)local_a8);
      }
      return CONCAT31((int3)((uint)iVar11 >> 8),1);
    }
  } while( true );
}
#undef local_c0
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_98
#undef local_94
#undef local_54
#undef local_50
#undef local_40

// FUN_009458c0 @ 0x009458c0 (SporeApp(V2).c:849339) [code_label, frame, regvars, vcall_this]
undefined4 FUN_009458c0(void *this, char *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_009459b8();
  int iVar1;
  char *pcVar2;
  bool bVar3;
  uint in_EAX;
  char *pcVar4;
  undefined4 *puVar5;
  LONG LVar6;
#define local_10 GHIDRA_FARR(char *, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  pcVar2 = param_1;
  iVar1 = *(int *)(param_1 + 0x24);
  if ((iVar1 != 0) && (*(uint *)(param_1 + 0x18) < 5)) {
    pcVar4 = FUN_00941c40(0x1a);
    in_EAX = GetHeaderEntry_097860((void *)(iVar1 + 0x4a4),pcVar4,&param_1,0);
    pcVar4 = param_1;
    if ((char)in_EAX != '\0') {
      *(int *)(pcVar2 + 0x18) = *(int *)(pcVar2 + 0x18) + 1;
      bVar3 = FUN_0094ba30(param_1);
      if (bVar3) {
        puVar5 = (undefined4 *)FUN_0097e850(*(int *)(pcVar2 + 0x1c) + 0x30);
        FUN_0057cb10(local_10,puVar5);
        FUN_0094bb50((void *)(*(int *)(pcVar2 + 0x1c) + 0x30),pcVar4,local_10[0]);
        if ((1 < local_8 - (int)local_10[0]) && (local_10[0] != (char *)0x0)) {
          FUN_00f47380((int)local_10[0]);
        }
      }
      else {
        FUN_0094a6a0((void *)(*(int *)(pcVar2 + 0x1c) + 0x30),pcVar4,'\x01');
      }
      if (*(int **)(*(int *)(pcVar2 + 0x1c) + 0xd8c) != (int *)0x0) {
        in_EAX = (**(code **)(**(int **)(*(int *)(pcVar2 + 0x1c) + 0xd8c) + 0x28))((void *)(*(int *)(*(int *)(pcVar2 + 0x1c) + 0xd8c)), 0,0);
        if ((char)in_EAX == '\0') return in_EAX & 0xffffff00;
      }
      if (*(int **)(*(int *)(pcVar2 + 0x1c) + 0xd90) == (int *)0x0) {
LAB_009459b8: ;
        if (*(int *)(pcVar2 + 0x24) != 0) {
          FUN_00944bd0(*(int *)(pcVar2 + 0x24));
        }
        pcVar2[0x10] = '\x01';
        pcVar2[0x11] = '\0';
        pcVar2[0x12] = '\0';
        pcVar2[0x13] = '\0';
        pcVar2[0x14] = '\0';
        pcVar2[0x15] = '\0';
        pcVar2[0x16] = '\0';
        pcVar2[0x17] = '\0';
        pcVar2[4] = '\x01';
        pcVar2[5] = '\0';
        pcVar2[6] = '\0';
        pcVar2[7] = '\0';
        FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x60),(uint *)&DAT_0143f204);
        FUN_009435b0((void *)((int)this + 0x94),(undefined4 *)pcVar2);
        LVar6 = FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x60));
        return CONCAT31((int3)((uint)LVar6 >> 8),1);
      }
      in_EAX = (**(code **)(**(int **)(*(int *)(pcVar2 + 0x1c) + 0xd90) + 0x28))((void *)(*(int *)(*(int *)(pcVar2 + 0x1c) + 0xd90)), 0,0);
      if ((char)in_EAX != '\0') {
        in_EAX = (**(code **)(**(int **)(*(int *)(pcVar2 + 0x1c) + 0xd90) + 0x20))((void *)(*(int *)(*(int *)(pcVar2 + 0x1c) + 0xd90)), 0);
        if ((char)in_EAX != '\0') goto LAB_009459b8;
      }
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_10
#undef local_8

// FUN_00945a10 @ 0x00945a10 (SporeApp(V2).c:849411) [code_label]
undefined4 FUN_00945a10(void *this, int param_1)
{
  extern uint LAB_00945af6();
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  pcVar1 = *(char **)(param_1 + 0x2c);
  iVar2 = *(int *)(*(int *)(pcVar1 + 0x24) + 0x43c);
  iVar3 = *(int *)(*(int *)(pcVar1 + 0x1c) + 0x2c);
  if (((iVar3 != 1) && (iVar3 != 6)) && (iVar3 != 7)) {
    if ((iVar3 == 2) || (iVar3 == 3)) {
      if (99 < iVar2 - 200U) {
        if (99 < iVar2 - 300U) {
          *(uint *)(pcVar1 + 4) = (iVar2 == 0x191) + 9;
          return 0;
        }
LAB_00945a86: ;
        if (iVar2 < 0x130) {
          uVar4 = FUN_009458c0(this,pcVar1);
          if ((char)uVar4 != '\0') {
            return 1;
          }
        }
        pcVar1[4] = '\t';
        pcVar1[5] = '\0';
        pcVar1[6] = '\0';
        pcVar1[7] = '\0';
        return 0;
      }
    }
    else {
      if ((iVar3 != 4) && (iVar3 != 5)) goto LAB_00945af6;
      if (99 < iVar2 - 200U) {
        if ((99 < iVar2 - 300U) || (iVar3 != 4)) {
          *(uint *)(pcVar1 + 4) = (iVar2 == 0x191) + 9;
          return 0;
        }
        goto LAB_00945a86;
      }
    }
    pcVar1[4] = '\0';
    pcVar1[5] = '\0';
    pcVar1[6] = '\0';
    pcVar1[7] = '\0';
    return 0;
  }
LAB_00945af6: ;
  *(uint *)(pcVar1 + 4) = -(uint)(99 < iVar2 - 200U) & 9;
  return 0;
}

// FUN_00945b20 @ 0x00945b20 (SporeApp(V2).c:849466) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00945b20_ghidra(char *param_1, int *param_2, int *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0xffffffac;
  undefined4 *puVar1;
  char cVar2;
  uint in_EAX;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
#define puStack_50 GHIDRA_FVAR(undefined *, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined *, 0x48)
#define acStack_40 GHIDRA_FARR(char, [64], 0x40)
  
  puVar1 = param_4;
  if ((param_4 != (undefined4 *)0x0) && (param_2 != (int *)0x0)) {
    in_EAX = (**(code **)(*param_2 + 0x44))((void *)(param_2));
    if ((char)in_EAX != '\0') {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xd98,"UTFInternet/HTTPRequest",0);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = FUN_009442e0(puVar3);
      }
      if (puVar3 != (undefined4 *)0x0) {
        LOCK();
        puVar3[1] = puVar3[1] + 1;
        UNLOCK();
      }
      LOCK();
      puVar3[1] = puVar3[1] + 1;
      UNLOCK();
      param_4 = puVar3;
      FUN_009438c0(puVar3,4);
      FUN_00942f70(puVar3,param_1);
      FUN_00615c10(puVar3,param_3);
      FUN_00615bd0(puVar3,param_2);
      iVar4 = (**(code **)(*param_2 + 0x2c))((void *)(param_2));
      if (iVar4 == -1) {
        uVar5 = FUN_0060d210((int *)&param_4);
        return uVar5 & 0xffffff00;
      }
      FUN_00938470((int)acStack_40);
      FUN_00944db0(puVar3 + 0xbd,0x26,acStack_40);
      puStack_50 = &_Src_01667bac;
      puStack_4c = &_Src_01667bac;
      puStack_48 = &DAT_01667bad;
      cVar2 = (**(code **)(*param_2 + 0x40))((void *)(param_2), &puStack_50);
      if (cVar2 != '\0') {
        FUN_00944d50(puVar3 + 0xbd,0x2a,(undefined4 *)&stack0xffffffac);
        *puVar1 = puVar3;
        FUN_00530670((int *)&stack0xffffffac);
        uVar6 = FUN_0060d210((int *)&param_3);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
      FUN_00530670((int *)&stack0xffffffac);
      uVar5 = FUN_0060d210((int *)&param_3);
      return uVar5 & 0xffffff00;
    }
  }
  return in_EAX & 0xffffff00;
}
#undef puStack_50
#undef puStack_4c
#undef puStack_48
#undef acStack_40

// FUN_00945c80 @ 0x00945c80 (SporeApp(V2).c:849533) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00945c80_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00945eba();
  uint *puVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint unaff_EBX;
  uint uVar9;
  bool bVar10;
  ulonglong uVar11;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar3 = *(int *)(param_1 + 0x2c);
  uVar9 = 0;
  if (*(int *)((int)this + 0x148) == 0) {
    uVar5 = DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x14c),"UTFInternet/char8_t",0);
    *(undefined4 *)((int)this + 0x148) = uVar5;
  }
  uVar8 = *(uint *)(*(int *)(iVar3 + 0x1c) + 0x2c);
  if (((((uVar8 == 2) || (uVar8 == 3)) || (uVar8 == 1)) || ((uVar8 == 6 || (uVar8 == 7)))) ||
     ((uVar8 == 9 || (uVar8 == 10)))) {
    *(undefined4 *)(iVar3 + 4) = 3;
LAB_00945eba: ;
    return uVar8 & 0xffffff00;
  }
  *(undefined4 *)(iVar3 + 0x38) = 0;
  *(undefined4 *)(iVar3 + 0x3c) = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  iVar6 = (**(code **)(**(int **)(*(int *)(iVar3 + 0x1c) + 0xd8c) + 0x2c))((void *)(*(int *)(*(int *)(iVar3 + 0x1c) + 0xd8c)));
  while (((iVar6 != 0 && (*(char *)(param_1 + 6) == '\0')) && (*(char *)(param_1 + 5) == '\0'))) {
    uVar11 = FUN_00942010(iVar3,&local_c);
    if ((char)uVar11 != '\0') {
      *(undefined4 *)(iVar3 + 4) = 6;
      return (uint)(uint3)(uVar11 >> 8) << 8;
    }
    piVar7 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x10))((void *)(*(int *)(param_1 + 0x20)));
    cVar4 = (**(code **)(*piVar7 + 100))((void *)(piVar7), 0);
    if (cVar4 != '\0') {
      uVar8 = FUN_009453f0(this,param_1);
      if ((char)uVar8 == '\0') goto LAB_00945eba;
      iVar6 = *(int *)(*(int *)(iVar3 + 0x24) + 0x43c);
      if ((iVar6 < 0x65) || (0xc6 < iVar6)) break;
      FUN_00944bd0(*(int *)(iVar3 + 0x24));
    }
    piVar7 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x10))((void *)(*(int *)(param_1 + 0x20)));
    cVar4 = (**(code **)(*piVar7 + 0x68))((void *)(piVar7), 1000);
    if ((cVar4 != '\0') || (iVar6 = (**(code **)(**(int **)(param_1 + 0x20) + 0x2c))((void *)(*(int *)(param_1 + 0x20))), iVar6 != 2))
    {
      if (uVar9 == 0) {
        unaff_EBX = 0;
        local_c = 0;
        uVar9 = (**(code **)(**(int **)(*(int *)(iVar3 + 0x1c) + 0xd8c) + 0x30))
                          ((void *)(*(int *)(*(int *)(iVar3 + 0x1c) + 0xd8c)), *(undefined4 *)((int)this + 0x148),*(undefined4 *)((int)this + 0x14c));
        if ((int)uVar9 < 1) {
          *(undefined4 *)(iVar3 + 4) = 0xc;
          return uVar9 & 0xffffff00;
        }
      }
      uVar8 = (**(code **)(**(int **)(param_1 + 0x20) + 0x48))
                        ((void *)(*(int *)(param_1 + 0x20)), *(int *)((int)this + 0x148) + unaff_EBX,uVar9,0);
      if ((int)uVar8 < 0) {
        *(undefined4 *)(iVar3 + 4) = 7;
        return uVar8 & 0xffffff00;
      }
      FUN_00942110(this,(char *)(*(int *)((int)this + 0x148) + unaff_EBX),uVar8);
      bVar10 = CARRY4(unaff_EBX,uVar8);
      unaff_EBX = unaff_EBX + uVar8;
      local_c = local_c + (uint)bVar10;
      uVar9 = uVar9 - uVar8;
      puVar1 = (uint *)(iVar3 + 0x38);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + uVar8;
      *(int *)(iVar3 + 0x3c) = *(int *)(iVar3 + 0x3c) + (uint)CARRY4(uVar2,uVar8);
      puVar1 = (uint *)((int)this + 0x130);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + uVar8;
      *(int *)((int)this + 0x134) = *(int *)((int)this + 0x134) + (uint)CARRY4(uVar2,uVar8);
      param_1 = local_4;
    }
    iVar6 = (**(code **)(**(int **)(*(int *)(iVar3 + 0x1c) + 0xd8c) + 0x2c))((void *)(*(int *)(*(int *)(iVar3 + 0x1c) + 0xd8c)));
  }
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00945ed0 @ 0x00945ed0 (SporeApp(V2).c:849628) [ci_lift, code_label, frame, reloc_const, vcall_this, vcall_unknown_this]
undefined4 FUN_00945ed0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_0094617d();
  extern uint LAB_00946369();
  extern uint LAB_00946443();
  LPCRITICAL_SECTION this_00;
  int *piVar1;
  void *pvVar2;
  bool bVar3;
  int *piVar4;
  char *pcVar5;
  char cVar6;
  undefined1 uVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 uVar10;
  char *pcVar11;
  int iVar12;
  int *piVar13;
  int **ppiVar14;
  int *piVar15;
  void *pvVar16;
  bool bVar17;
  __time64_t _Var18;
#define pcStack_48 GHIDRA_FVAR(char *, 0x48)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FARR(undefined1, [4], 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define cStack_20 GHIDRA_FVAR(char, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
  
  piVar4 = param_1;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x60);
  local_24 = 0;
  local_1c = 0;
  *(undefined1 *)(param_1 + 10) = 1;
  FUN_009221b0(this_00,(uint *)&DAT_0143f204);
  cVar6 = *(char *)((int)piVar4 + 5);
  while (cVar6 == '\0') {
    FUN_00922270(this_00);
    if (piVar4[2] < 1) {
      FUN_009221b0(this_00,(uint *)&DAT_0143f204);
      piVar13 = (int *)((int)this + 0x94);
      if ((int *)*piVar13 == piVar13) break;
      param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),1);
      bVar3 = false;
      FUN_00942d70(local_40,(undefined4 *)(*piVar13 + 8));
      piVar13 = (int *)*piVar13;
      *(int *)piVar13[1] = *piVar13;
      *(int *)(*piVar13 + 4) = piVar13[1];
      puVar8 = (undefined4 *)piVar13[0xb];
      if (puVar8 != (undefined4 *)0x0) {
        piVar1 = puVar8 + 1;
        LOCK();
        iVar12 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar12 == 1) {
          LOCK();
          *piVar1 = 1;
          UNLOCK();
          if (puVar8 != (undefined4 *)0x0) {
            (**(code **)*puVar8)((void *)(puVar8), 1);
          }
        }
      }
      puVar8 = (undefined4 *)piVar13[9];
      if (puVar8 != (undefined4 *)0x0) {
        piVar1 = puVar8 + 1;
        LOCK();
        iVar12 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar12 == 1) {
          LOCK();
          *piVar1 = 1;
          UNLOCK();
          if (puVar8 != (undefined4 *)0x0) {
            (**(code **)*puVar8)((void *)(puVar8), 1);
          }
        }
      }
      FUN_00f47380((int)piVar13);
      piVar4[0xb] = (int)local_40;
      if (0 < *(int *)((int)this + 0x30)) {
        FUN_00938470(((int)GIMG(0x166a9d8)));
        pcVar11 = &DAT_0166a9d8;
        do {
          pcVar9 = pcVar11;
          pcVar11 = pcVar9 + 1;
        } while (*pcVar9 != '\0');
        if (0 < *(int *)((int)this + 0x30)) {
          (**(code **)(**(int **)((int)this + 0x58) + 0x38))((void *)(*(int *)((int)this + 0x58)), &DAT_0166a9d8,pcVar9 + -((int)GIMG(0x166a9d8)));
        }
        pcVar11 = &DAT_0166a9d8;
        do {
          pcVar9 = pcVar11;
          pcVar11 = pcVar9 + 1;
        } while (*pcVar9 != '\0');
        if (0 < *(int *)((int)this + 0x30)) {
          (**(code **)(**(int **)((int)this + 0x54) + 0x38))((void *)(*(int *)((int)this + 0x54)), &DAT_0166a9d8,pcVar9 + -((int)GIMG(0x166a9d8)));
        }
      }
      _Var18 = FUN_00941bb0();
      bVar17 = false;
      if (iStack_38 == 0) {
        iStack_38 = *(int *)((int)this + 0x128);
        bVar17 = iStack_38 == 0;
      }
      iStack_34 = iStack_38;
      if (!bVar17 && -1 < iStack_38) {
        iStack_34 = iStack_38 + (int)_Var18;
      }
      FUN_00922270(this_00);
      puVar8 = *(undefined4 **)((int)this + 0x150);
      if (puVar8 != *(undefined4 **)((int)this + 0x154)) {
        do {
          cVar6 = (**(code **)(*(int *)*puVar8 + 0xc))((void *)(*puVar8), local_24);
          if (cVar6 == '\0') {
            param_1 = (int *)((uint)param_1 & 0xffffff00);
            break;
          }
          puVar8 = puVar8 + 1;
        } while (puVar8 != *(undefined4 **)((int)this + 0x154));
      }
      puVar8 = (undefined4 *)FUN_0097e850(local_24 + 0x30);
      pcVar11 = (char *)*puVar8;
      pcVar9 = *(char **)(local_1c + 8);
      if (pcVar9 != pcVar11) {
        pcVar5 = pcVar11;
        if (pcVar9 != *(char **)(local_1c + 0xc)) {
          *pcVar9 = '\0';
          *(undefined4 *)(local_1c + 0xc) = *(undefined4 *)(local_1c + 8);
        }
        do {
          pcVar9 = pcVar5;
          pcVar5 = pcVar9 + 1;
        } while (*pcVar9 != '\0');
        eastl_fixed_string_base_append((undefined4 *)(local_1c + 8),pcVar11,pcVar9);
      }
      puVar8 = (undefined4 *)(local_1c + 0x21c);
      if (puVar8 != (undefined4 *)(local_24 + 0xe0)) {
        if ((undefined1 *)*puVar8 != *(undefined1 **)(local_1c + 0x220)) {
          *(undefined1 *)*puVar8 = 0;
          *(undefined4 *)(local_1c + 0x220) = *puVar8;
        }
        eastl_fixed_string_base_append(puVar8,*(undefined1 **)(local_24 + 0xe0),*(undefined1 **)(local_24 + 0xe4));
      }
      piVar13 = *(int **)(local_24 + 0xd90);
      piVar1 = *(int **)(local_1c + 0xf3c);
      piVar15 = (int *)(local_1c + 0xf3c);
      if (piVar13 != piVar1) {
        if (piVar13 != (int *)0x0) {
          (**(code **)(*piVar13 + 4))((void *)(piVar13));
        }
        *piVar15 = (int)piVar13;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))((void *)(piVar1));
        }
      }
      uVar10 = FUN_00942ff0((int)piVar4);
      if ((char)uVar10 == '\0') goto LAB_009462af;
      if ((char)param_1 == '\0') goto LAB_009462b4;
      uVar10 = FUN_00944f40(this,(int)piVar4);
      if ((char)uVar10 == '\0') {
LAB_0094617d: ;
        uVar10 = FUN_00944e10(this,(int)piVar4,'\x01');
        if ((char)uVar10 != '\0') goto LAB_00946443;
LAB_009462af: ;
        param_1 = (int *)((uint)param_1 & 0xffffff00);
      }
      else {
        if ((*(char *)((int)piVar4 + 6) != '\0') || (*(char *)((int)piVar4 + 5) != '\0'))
        goto LAB_009462af;
        if (*(int *)(local_24 + 0xd8c) != 0) {
          uVar10 = FUN_00945c80(this,(int)piVar4);
          if ((char)uVar10 == '\0') goto LAB_0094617d;
          if ((*(char *)((int)piVar4 + 6) != '\0') || (*(char *)((int)piVar4 + 5) != '\0'))
          goto LAB_009462af;
        }
        if ((*(int *)(local_1c + 0x43c) == 0) &&
           (uVar10 = FUN_009453f0(this,(int)piVar4), (char)uVar10 == '\0')) goto LAB_0094617d;
        iVar12 = local_1c;
        if ((*(char *)((int)piVar4 + 6) != '\0') || (*(char *)((int)piVar4 + 5) != '\0')) {
          param_1 = (int *)((uint)param_1 & 0xffffff00);
        }
        if ((*(uint *)(local_1c + 0x434) < 2) &&
           ((*(uint *)(local_1c + 0x434) == 0 || (*(int *)(local_1c + 0x438) == 0)))) {
          uVar7 = 0;
        }
        else {
          uVar7 = 1;
        }
        *(undefined1 *)(piVar4 + 10) = uVar7;
        pcVar11 = FUN_00941c40(2);
        uVar10 = GetHeaderEntry_097860((void *)(iVar12 + 0x4a4),pcVar11,&pcStack_48,0);
        if (((char)uVar10 != '\0') && (iVar12 = strncmp(pcStack_48,"close",5), iVar12 == 0)) {
          bVar3 = true;
        }
        if ((char)param_1 != '\0') {
          if ((*(int **)(local_24 + 0xd94) == (int *)0x0) ||
             (cVar6 = (**(code **)(**(int **)(local_24 + 0xd94) + 4))((void *)(*(int *)(local_24 + 0xd94)), local_1c), cVar6 != '\0')) {
            uVar10 = FUN_00942b40((int)piVar4);
            if ((char)uVar10 == '\0') goto LAB_0094617d;
            if ((*(char *)((int)piVar4 + 6) == '\0') && (*(char *)((int)piVar4 + 5) == '\0'))
            goto LAB_009462b4;
          }
          else {
            uStack_3c = 0xe;
          }
          goto LAB_009462af;
        }
      }
LAB_009462b4: ;
      puVar8 = *(undefined4 **)((int)this + 0x150);
      if (puVar8 != *(undefined4 **)((int)this + 0x154)) {
        do {
          cVar6 = (**(code **)(*(int *)*puVar8 + 8))((void *)(*puVar8), local_1c);
          if (cVar6 == '\0') {
            param_1 = (int *)((uint)param_1 & 0xffffff00);
            goto LAB_0094634d;
          }
          puVar8 = puVar8 + 1;
        } while (puVar8 != *(undefined4 **)((int)this + 0x154));
      }
      if (((char)param_1 == '\0') || (iVar12 = FUN_00945a10(this,(int)piVar4), iVar12 != 1)) {
LAB_0094634d: ;
        if ((*(char *)((int)piVar4 + 6) == '\0') && (*(char *)((int)piVar4 + 5) == '\0')) {
          if ((char)param_1 == '\0') goto LAB_00946369;
          if (bVar3) {
            piVar13 = (int *)piVar4[8];
            goto LAB_009463b2;
          }
        }
        else {
          *(undefined1 *)((int)piVar4 + 6) = 0;
          uStack_3c = 8;
LAB_00946369: ;
          pvVar2 = (void *)piVar4[3];
          param_1 = (int *)(piVar4[4] - (int)pvVar2);
          piStack_44 = (int *)0xffffffff;
          ppiVar14 = &param_1;
          if (param_1 == (int *)0xffffffff) {
            ppiVar14 = &piStack_44;
          }
          pvVar16 = (void *)((int)*ppiVar14 + (int)pvVar2);
          if (pvVar2 != pvVar16) {
            memmove(pvVar2,pvVar16,(piVar4[4] - (int)pvVar16) + 1);
            piVar4[4] = (int)pvVar2 + (piVar4[4] - (int)pvVar16);
          }
          piVar13 = (int *)piVar4[8];
          *(undefined2 *)(piVar4 + 7) = 0;
LAB_009463b2: ;
          FUN_009421b0(this,piVar13);
        }
        if (*(char *)((int)piVar4 + 5) == '\0') {
          uStack_2c = 100;
          *(undefined4 *)(local_1c + 0x430) = uStack_28;
          if (*(code **)((int)this + 0x24) != (code *)0x0) {
            (**(code **)((int)this + 0x24))
                      (*(undefined4 *)((int)this + 0x28),this,0x700af301,local_40,0);
          }
        }
        if ((*(int **)(local_24 + 0xd8c) != (int *)0x0) && (cStack_20 != '\0')) {
          (**(code **)(**(int **)(local_24 + 0xd8c) + 0x18))((void *)(*(int *)(local_24 + 0xd8c)));
        }
        piVar4[0xb] = 0;
        if ((0 < *(int *)((int)this + 0x30)) &&
           ((**(code **)(**(int **)((int)this + 0x58) + 0x38))
                      ((void *)(*(int *)((int)this + 0x58)), "\r\n--- End Job ------------------------------------------------------\r\n",
                       0x46), 0 < *(int *)((int)this + 0x30))) {
          (**(code **)(**(int **)((int)this + 0x54) + 0x38))
                    ((void *)(*(int *)((int)this + 0x54)), "\r\n--- End Job ------------------------------------------------------\r\n",
                     0x46);
        }
      }
      else {
        pvVar2 = (void *)piVar4[3];
        param_1 = (int *)(piVar4[4] - (int)pvVar2);
        piStack_44 = (int *)0xffffffff;
        ppiVar14 = &param_1;
        if (param_1 == (int *)0xffffffff) {
          ppiVar14 = &piStack_44;
        }
        pvVar16 = (void *)((int)*ppiVar14 + (int)pvVar2);
        if (pvVar2 != pvVar16) {
          memmove(pvVar2,pvVar16,(piVar4[4] - (int)pvVar16) + 1);
          piVar4[4] = (int)pvVar2 + (piVar4[4] - (int)pvVar16);
        }
        *(undefined2 *)(piVar4 + 7) = 0;
        FUN_009421b0(this,(int *)piVar4[8]);
      }
    }
    else {
      FUN_00921df0((DWORD *)&DAT_0143f208);
    }
LAB_00946443: ;
    FUN_009221b0(this_00,(uint *)&DAT_0143f204);
    cVar6 = *(char *)((int)piVar4 + 5);
  }
  *(undefined4 *)((int)this + 0x90) = 0;
  if ((int *)piVar4[8] != (int *)0x0) {
    FUN_009421b0(this,(int *)piVar4[8]);
    piVar13 = (int *)(**(code **)(*(int *)piVar4[8] + 0x10))();
    (**(code **)(*piVar13 + 0x30))((void *)(piVar13), 2);
  }
  FUN_00922e10(piVar4 + 0xc);
  if ((int *)piVar4[8] != (int *)0x0) {
    (**(code **)(*(int *)piVar4[8] + 4))();
  }
  iVar12 = piVar4[3];
  if ((1 < piVar4[5] - iVar12) && (iVar12 != 0)) {
    FUN_00f47380(iVar12);
  }
  if ((int *)*piVar4 != (int *)0x0) {
    (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
  }
  FUN_00f47380((int)piVar4);
  FUN_00922270(this_00);
  FUN_00942630((int)local_40);
  return 0;
}
#undef pcStack_48
#undef piStack_44
#undef local_40
#undef uStack_3c
#undef iStack_38
#undef iStack_34
#undef uStack_2c
#undef uStack_28
#undef local_24
#undef cStack_20
#undef local_1c

// FUN_00946540 @ 0x00946540 (SporeApp(V2).c:849956) [code_label, vcall_this]
void FUN_00946540(int *param_1)
{
  extern uint LAB_00946520();
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x18),(uint *)&DAT_0143f204);
  if (param_1[0x24] == 0) {
    piVar3 = (int *)DoAllocateBuckets_e68c90(0x34,"UTFInternet/WorkerThreadInfo",0);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      *piVar3 = 0;
      piVar3[3] = (int)&_Src_01667bac;
      piVar3[4] = (int)&_Src_01667bac;
      piVar3[5] = (int)&DAT_01667bad;
      piVar3[8] = 0;
      FUN_00743b50(piVar3 + 0xc);
    }
    param_1[0x24] = (int)piVar3;
    piVar1 = (int *)*piVar3;
    if (param_1 != piVar1) {
      (**(code **)*param_1)((void *)(param_1));
      *piVar3 = (int)param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    *(undefined1 *)(param_1[0x24] + 4) = 0;
    *(undefined1 *)(param_1[0x24] + 5) = 0;
    *(undefined1 *)(param_1[0x24] + 6) = 0;
    *(undefined4 *)(param_1[0x24] + 8) = 0;
    piVar3 = *(int **)(param_1[0x24] + 0x20);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1[0x24] + 0x20) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(undefined4 *)(param_1[0x24] + 0x24) = 0;
    *(undefined4 *)(param_1[0x24] + 0x2c) = 0;
    *(undefined1 *)(param_1[0x24] + 0x28) = 1;
    *(undefined2 *)(param_1[0x24] + 0x1c) = 0;
  }
  *(undefined1 *)(param_1[0x24] + 5) = 0;
  if (*(char *)(param_1[0x24] + 4) == '\0') {
    *(undefined1 *)(param_1[0x24] + 4) = 1;
    (**(code **)*param_1)((void *)(param_1));
    iVar2 = param_1[0x24];
    uVar4 = FUN_00922920();
    FUN_00922f30((void *)(iVar2 + 0x30),&LAB_00946520,iVar2,0,uVar4);
  }
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x18));
  return;
}

// FUN_00946920 @ 0x00946920 (SporeApp(V2).c:850082) [vcall_this]
uint FUN_00946920(void *this, void *param_1, uint param_2)
{
  uint _Size;
  uint uVar1;
  
  _Size = 0xffffffff;
  if (param_1 == (void *)0x0) {
    *(undefined4 *)((int)this + 0x10) = 0xffffffff;
  }
  if (*(char *)((int)this + 0x24) == '\0') {
    *(undefined1 *)((int)this + 0x24) = 1;
  }
  if (*(int *)((int)this + 0x10) == 0) {
    uVar1 = (**(code **)(*(int *)this + 0x2c))((void *)(this));
    _Size = param_2;
    if (uVar1 < param_2) {
      _Size = uVar1;
    }
    memcpy(param_1,(void *)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0xc)),_Size);
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + _Size;
  }
  return _Size;
}

// Finalize_0bb410 @ 0x00946970 (SporeApp(V2).c:850109) [ci_lift, vcall_this, vcall_unknown_this]
undefined1 Finalize_0bb410_ghidra(int *param_1)
{
  undefined1 uVar1;
  int iVar2;
  
  if (((char)param_1[0xe] == '\0') && (param_1[0xd] != -1)) {
    iVar2 = (**(code **)(*(int *)param_1[0x11] + 0x24))(0);
    if (0 < iVar2) {
      uVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1));
      *(undefined1 *)(param_1 + 0xe) = uVar1;
      param_1[0xb] = 0;
      return uVar1;
    }
    *(undefined1 *)(param_1 + 0xe) = 1;
    param_1[0xb] = 0;
  }
  return (char)param_1[0xe];
}

// FUN_009469c0 @ 0x009469c0 (SporeApp(V2).c:850131) [ci_lift, regvars, vcall_this]
uint FUN_009469c0_ghidra(void *this, int param_1)
{
  uint in_EAX;
  undefined4 uVar1;
  char *pcVar2;
  
  if (*(char *)((int)this + 0x38) != '\0') {
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  if (*(int *)((int)this + 0x34) == 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x44) + 0x24))((void *)(*(int *)((int)this + 0x44)), 0);
    if (*(int *)((int)this + 0x3c) == 1) {
      *(undefined4 *)((int)this + 0x40) = uVar1;
      *(undefined4 *)((int)this + 0x3c) = 0;
    }
    (**(code **)(*(int *)this + 0x58))((void *)(this), &DAT_013fb644,*(undefined4 *)((int)this + 0x44));
    (**(code **)(**(int **)((int)this + 0x44) + 0x38))
              ((void *)(*(int *)((int)this + 0x44)), *(undefined4 *)((int)this + 0x18),
               *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18));
    pcVar2 = "\r\nContent-Disposition: form-data; name=\"";
    (**(code **)(*(int *)this + 0x58))
              ((void *)(this), "\r\nContent-Disposition: form-data; name=\"",*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x58))((void *)(this), param_1,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x58))((void *)(this), "\"\r\n\r\n",*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x58))((void *)(this), pcVar2,*(undefined4 *)((int)this + 0x44));
    in_EAX = (**(code **)(**(int **)((int)this + 0x44) + 0x14))((void *)(*(int *)((int)this + 0x44)));
    if (in_EAX == 0) {
      return 1;
    }
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  return in_EAX & 0xffffff00;
}

// FUN_00946aa0 @ 0x00946aa0 (SporeApp(V2).c:850171) [ci_lift, regvars, vcall_this, vcall_this_var, vcall_unknown_this]
uint FUN_00946aa0_ghidra(int *param_1)
{
  code *UNRECOVERED_JUMPTABLE;
  uint in_EAX;
  int iVar1;
  uint uVar2;
  
  if ((int *)param_1[0x11] != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)param_1[0x11] + 0x24))(0);
    if (param_1[0xf] == 1) {
      param_1[0x10] = iVar1;
      param_1[0xf] = 0;
    }
    (**(code **)(*param_1 + 0x58))((void *)(param_1), &DAT_013fb644,param_1[0x11]);
    (**(code **)(*(int *)param_1[0x11] + 0x38))(param_1[6],param_1[7] - param_1[6]);
    (**(code **)(*param_1 + 0x58))((void *)(param_1), &DAT_013fb688,param_1[0x11]);
    in_EAX = (**(code **)(*(int *)param_1[0x11] + 0x14))();
    if (in_EAX == 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x60);
      param_1[0xf] = 0;
                    // WARNING: Could not recover jumptable at 0x00946b24. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar2 = (*UNRECOVERED_JUMPTABLE)((void *)(param_1));
      return uVar2;
    }
    param_1[0xd] = -1;
  }
  return in_EAX & 0xffffff00;
}

// FUN_00946c50 @ 0x00946c50 (SporeApp(V2).c:850204) [ci_lift, unknown_ret]
undefined4 FUN_00946c50_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_013fb5c8;
  param_1[1] = &PTR_FUN_013ef094;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_0143f338;
  param_1[1] = &PTR_LAB_0143f334;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = &_Src_01667bac;
  param_1[6] = &_Src_01667bac;
  param_1[7] = &DAT_01667bad;
  *(undefined1 *)(param_1 + 9) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00946ce0 @ 0x00946ce0 (SporeApp(V2).c:850225)
undefined4 * FUN_00946ce0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x14);
  if ((1 < *(int *)((int)this + 0x1c) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_FUN_013f3a68;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00946dc0 @ 0x00946dc0 (SporeApp(V2).c:850244) [ci_lift, vcall_this]
undefined4 * FUN_00946dc0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  void *_Dst;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  *param_1 = &PTR_LAB_013fb5c8;
  param_1[1] = &PTR_FUN_013ef094;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_0143f3d0;
  param_1[1] = &PTR_LAB_0143f3c8;
  puVar4 = param_1 + 6;
  puVar1 = param_1 + 3;
  *puVar1 = puVar1;
  param_1[4] = puVar1;
  *puVar4 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_00475ab0(puVar4,0x20);
  _Dst = (void *)*puVar4;
  memcpy(_Dst,"EA_HTTP_REQUEST_SIMPLE_BOUNDARY",0x1f);
  puVar3 = (undefined1 *)((int)_Dst + 0x1f);
  param_1[7] = puVar3;
  *puVar3 = 0;
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 1;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[10] = puVar1;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"UTFInternet/MemoryStream",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_0093bd50(puVar4);
  }
  piVar2 = (int *)param_1[0x11];
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    param_1[0x11] = piVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  FUN_0093bb40((void *)param_1[0x11],1,1.0);
  FUN_0093bb40((void *)param_1[0x11],2,0.0);
  FUN_0093bb40((void *)param_1[0x11],3,1024.0);
  return param_1;
}

// FUN_00946f70 @ 0x00946f70 (SporeApp(V2).c:850307) [ci_lift, vcall_unknown_this]
void FUN_00946f70_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0143f3d0;
  param_1[1] = &PTR_LAB_0143f3c8;
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 8))();
  }
  iVar1 = param_1[6];
  if ((1 < param_1[8] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_0060c4a0(param_1 + 3);
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_FUN_013f3a68;
  return;
}

// FUN_00946fc0 @ 0x00946fc0 (SporeApp(V2).c:850329)
undefined4 * FUN_00946fc0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00946f70(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00947030 @ 0x00947030 (SporeApp(V2).c:850341) [ci_lift, code_label, regvars, vcall_this]
uint FUN_00947030_ghidra(void *this, int param_1, int *param_2, int param_3)
{
  extern uint LAB_00947075();
  uint in_EAX;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  
  if (*(char *)((int)this + 0x38) != '\0') {
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  if (((param_1 != 0) && (param_2 != (int *)0x0)) && (param_3 != 0)) {
    in_EAX = (**(code **)(*param_2 + 0x1c))((void *)(param_2));
    if ((in_EAX != 0xffffffff) && (in_EAX != 0xfffffffe)) goto LAB_00947075;
  }
  *(undefined4 *)((int)this + 0x34) = 0xffffffff;
LAB_00947075: ;
  if (*(int *)((int)this + 0x34) == 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x44) + 0x24))((void *)(*(int *)((int)this + 0x44)), 0);
    if (*(int *)((int)this + 0x3c) == 1) {
      *(undefined4 *)((int)this + 0x40) = uVar1;
      *(undefined4 *)((int)this + 0x3c) = 0;
    }
    puVar4 = &DAT_013fb644;
    (**(code **)(*(int *)this + 0x58))((void *)(this), &DAT_013fb644,*(undefined4 *)((int)this + 0x44));
    (**(code **)(**(int **)((int)this + 0x44) + 0x38))
              ((void *)(*(int *)((int)this + 0x44)), *(undefined4 *)((int)this + 0x18),
               *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18));
    (**(code **)(*(int *)this + 0x58))
              ((void *)(this), "\r\nContent-Disposition: form-data; name=\"",*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x58))((void *)(this), param_1,*(undefined4 *)((int)this + 0x44));
    iVar3 = *(int *)((int)this + 0x44);
    (**(code **)(*(int *)this + 0x58))((void *)(this), &DAT_013fb764);
    if (puVar4 != (undefined *)0x0) {
      (**(code **)(*(int *)this + 0x58))((void *)(this), "; filename=\"",*(undefined4 *)((int)this + 0x44));
      (**(code **)(*(int *)this + 0x58))((void *)(this), puVar4,*(undefined4 *)((int)this + 0x44));
      (**(code **)(*(int *)this + 0x58))((void *)(this), &DAT_013fb764,*(undefined4 *)((int)this + 0x44));
    }
    (**(code **)(*(int *)this + 0x58))((void *)(this), &_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x58))((void *)(this), "Content-Type: ",*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x58))((void *)(this), param_3,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x58))((void *)(this), &_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    if (iVar3 != 0) {
      (**(code **)(*(int *)this + 0x58))
                ((void *)(this), "Content-Transfer-Encoding: ",*(undefined4 *)((int)this + 0x44));
      (**(code **)(*(int *)this + 0x58))((void *)(this), iVar3,*(undefined4 *)((int)this + 0x44));
      (**(code **)(*(int *)this + 0x58))((void *)(this), &_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    }
    (**(code **)(*(int *)this + 0x58))((void *)(this), &_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    in_EAX = (**(code **)(**(int **)((int)this + 0x44) + 0x14))((void *)(*(int *)((int)this + 0x44)));
    if (in_EAX == 0) {
      in_EAX = (**(code **)(*(int *)this + 0x60))((void *)(this));
      if ((char)in_EAX != '\0') {
        if (param_2 != (int *)0x0) {
          (**(code **)(*param_2 + 4))((void *)(param_2));
        }
        piVar2 = (int *)DoAllocateBuckets_e68c90(0xc,"EASTL",0);
        if ((piVar2 + 2 != (int *)0x0) && (piVar2[2] = (int)param_2, param_2 != (int *)0x0)) {
          (**(code **)(*param_2 + 4))((void *)(param_2));
        }
        *piVar2 = (int)this + 0xc;
        piVar2[1] = *(int *)((int)this + 0x10);
        **(undefined4 **)((int)this + 0x10) = piVar2;
        *(int **)((int)this + 0x10) = piVar2;
        if (param_2 != (int *)0x0) {
          (**(code **)(*param_2 + 8))((void *)(param_2));
        }
        iVar3 = (**(code **)(*param_2 + 0x2c))((void *)(param_2));
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + iVar3;
        *(undefined4 *)((int)this + 0x3c) = 1;
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
    }
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  return in_EAX & 0xffffff00;
}

// FUN_009473a0 @ 0x009473a0 (SporeApp(V2).c:850422) [frame]
void FUN_009473a0(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = &_Src_01667bac;
      puVar1[1] = &_Src_01667bac;
      puVar1[2] = &DAT_01667bad;
      return;
    }
  }
  else {
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bad;
    FUN_00554820(param_1,puVar1,&local_10);
    if ((1 < (int)local_8 - (int)local_10) && (local_10 != (undefined *)0x0)) {
      FUN_00f47380((int)local_10);
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00947480 @ 0x00947480 (SporeApp(V2).c:850477)
int FUN_00947480(char *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  if (param_2 == '\0') {
    uVar3 = 0;
    pcVar4 = "Mon";
    do {
      iVar2 = _stricmp(param_1,pcVar4);
      if (iVar2 == 0) {
        return uVar3 + 1;
      }
      uVar3 = uVar3 + 1;
      pcVar4 = pcVar4 + 4;
    } while (uVar3 < 7);
    return 0;
  }
  iVar2 = 0;
  pcVar4 = "Monday";
  uVar3 = 0;
  do {
    iVar1 = _stricmp(param_1,pcVar4);
    if (iVar1 == 0) {
      return iVar2 + 1;
    }
    uVar3 = uVar3 + 10;
    iVar2 = iVar2 + 1;
    pcVar4 = pcVar4 + 10;
  } while (uVar3 < 0x46);
  return 0;
}

// FUN_00947500 @ 0x00947500 (SporeApp(V2).c:850515)
int FUN_00947500(char *param_1)
{
  int iVar1;
  uint uVar2;
  char *_Str2;
  
  uVar2 = 0;
  _Str2 = "Jan";
  do {
    iVar1 = _stricmp(param_1,_Str2);
    if (iVar1 == 0) {
      return uVar2 + 1;
    }
    uVar2 = uVar2 + 1;
    _Str2 = _Str2 + 4;
  } while (uVar2 < 0xc);
  return 0;
}

// FUN_00947540 @ 0x00947540 (SporeApp(V2).c:850537) [frame]
undefined4 FUN_00947540(undefined4 *param_1)
{
  GHIDRA_FRAME(0x1f0);
  char *_Src;
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
#define local_1f0 GHIDRA_FARR(char *, [4], 0x1f0)
#define local_1e0 GHIDRA_FARR(undefined1, [48], 0x1e0)
#define local_1b0 GHIDRA_FARR(undefined1, [9], 0x1b0)
#define local_1a7 GHIDRA_FVAR(char, 0x1a7)
#define local_1a5 GHIDRA_FVAR(char, 0x1a5)
#define local_180 GHIDRA_FARR(undefined1, [48], 0x180)
#define local_150 GHIDRA_FARR(undefined1, [48], 0x150)
#define local_120 GHIDRA_FARR(undefined1, [48], 0x120)
#define local_f0 GHIDRA_FARR(undefined1, [240], 0xf0)
  
  _Src = (char *)*param_1;
  uVar5 = param_1[1] - (int)_Src;
  if ((uVar5 != 0) && (pcVar1 = (char *)param_1[1], pcVar2 = _Src, _Src != pcVar1)) {
    do {
      if (*pcVar2 == ',') break;
      pcVar2 = pcVar2 + 1;
    } while (pcVar2 != pcVar1);
    if (pcVar2 != pcVar1) {
      uVar3 = (int)pcVar2 - (int)_Src;
      goto LAB_00947576;
    }
  }
  uVar3 = 0xffffffff;
LAB_00947576: ;
  if (uVar5 < 0x30) {
    if (uVar3 < uVar5) {
      if (uVar3 == 3) {
        if (uVar5 == 0x1d) {
          iVar4 = sscanf(_Src,"%s%s%s%s%s%s",local_1e0,local_1b0,local_180,local_150,local_120,
                         local_f0);
          if (iVar4 != 6) {
            FUN_0057cb10(local_1f0,param_1);
            local_1f0[0][0xb] = ' ';
            local_1f0[0][7] = ' ';
            iVar4 = sscanf(local_1f0[0],"%s%s%s%s%s%s",local_1e0,local_1b0,local_180,local_150,
                           local_120,local_f0);
            if (iVar4 != 6) {
              FUN_00530670((int *)local_1f0);
              return 0;
            }
            FUN_00530670((int *)local_1f0);
          }
          return 1;
        }
      }
      else if ((uVar5 - 0x1e < 6) &&
              (iVar4 = sscanf(_Src,"%s%s%s%s",local_1e0,local_1b0,local_180,local_150), iVar4 == 4))
      {
        if (local_1a7 == '\0') {
          return 2;
        }
        if (local_1a5 == '\0') {
          return 3;
        }
      }
    }
    else if ((uVar5 == 0x18) &&
            (iVar4 = sscanf(_Src,"%s%s%s%s%s",local_1e0,local_1b0,local_180,local_150,local_120),
            iVar4 == 5)) {
      return 4;
    }
  }
  return 0;
}
#undef local_1f0
#undef local_1e0
#undef local_1b0
#undef local_1a7
#undef local_1a5
#undef local_180
#undef local_150
#undef local_120
#undef local_f0

// TimeStringToSeconds @ 0x00947cd0 (SporeApp(V2).c:850830) [ci_lift, frame, regvars]
__time64_t TimeStringToSeconds_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 uVar1;
  uint extraout_EDX;
  __time64_t _Var2;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar1 = FUN_00947700(param_1,&local_4,&local_8,&local_c,&local_10,&local_14,&local_18,&local_1c,
                       &local_20);
  if ((char)uVar1 != '\0') {
    _Var2 = TimeToSeconds(local_4,local_8,local_c,local_10,local_14,local_18,local_1c,local_20);
    return _Var2;
  }
  return (ulonglong)extraout_EDX << 0x20;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00947d50 @ 0x00947d50 (SporeApp(V2).c:850856) [ci_lift, regvars, vcall_this]
undefined4 FUN_00947d50_ghidra(void)
{
  undefined4 *puVar1;
  int *this;
  undefined4 uVar2;
  undefined4 *unaff_ESI;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"UTFInternet/INetFileCache/MemoryStream",0);
  if (puVar1 != (undefined4 *)0x0) {
    this = (int *)FUN_0093bd50(puVar1);
    if (this != (int *)0x0) {
      (**(code **)(*this + 4))((void *)(this));
      FUN_0093bb40(this,1,1.0);
      FUN_0093bb40(this,2,2.0);
      (**(code **)(*this + 0x28))((void *)(this), 0,0);
      *unaff_ESI = this;
      (**(code **)(*this + 4))((void *)(this));
      uVar2 = (**(code **)(*this + 8))((void *)(this));
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return 0;
}

// FUN_00947de0 @ 0x00947de0 (SporeApp(V2).c:850883) [frame]
bool FUN_00947de0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x208);
  bool bVar1;
#define local_208 GHIDRA_FARR(WCHAR, [260], 0x208)
  
  if ((param_1[1] - (int)*param_1 & 0xfffffffeU) != 0) {
    EA_IO_ConcatenatePathComponents(local_208,*(short **)((int)this + 8),(short *)*param_1);
    bVar1 = FUN_00931fd0(local_208);
    return bVar1;
  }
  return false;
}
#undef local_208

// FUN_00947e30 @ 0x00947e30 (SporeApp(V2).c:850899) [frame]
undefined1 FUN_00947e30(void *this, short *param_1, LPCVOID param_2, DWORD param_3)
{
  GHIDRA_FRAME(0x438);
  bool bVar1;
  undefined4 uVar2;
  undefined1 uVar3;
#define local_434 GHIDRA_FARR(undefined4, [139], 0x434)
#define local_208 GHIDRA_FARR(wchar_t, [260], 0x208)
  
  uVar3 = 0;
  EA_IO_ConcatenatePathComponents(local_208,*(short **)((int)this + 8),param_1);
  sym_0FileStream(local_434,local_208);
  EA_IO_FileStream_AddRef((int)local_434);
  bVar1 = EA_IO_FileStream_Open(local_434,2,4,1,0);
  if (bVar1) {
    uVar2 = FUN_00931d30(local_434,param_2,param_3);
    uVar3 = (undefined1)uVar2;
    FUN_00931a70((int)local_434);
  }
  EA_IO_FileStream_FileStream(local_434);
  return uVar3;
}
#undef local_434
#undef local_208

// FUN_00947ec0 @ 0x00947ec0 (SporeApp(V2).c:850924) [frame]
bool FUN_00947ec0(void *this, short *param_1, LPVOID param_2, DWORD param_3)
{
  GHIDRA_FRAME(0x438);
  bool bVar1;
  DWORD DVar2;
  bool bVar3;
#define local_434 GHIDRA_FARR(undefined4, [139], 0x434)
#define local_208 GHIDRA_FARR(wchar_t, [260], 0x208)
  
  bVar3 = false;
  EA_IO_ConcatenatePathComponents(local_208,*(short **)((int)this + 8),param_1);
  sym_0FileStream(local_434,local_208);
  EA_IO_FileStream_AddRef((int)local_434);
  bVar1 = EA_IO_FileStream_Open(local_434,1,6,1,0);
  if (bVar1) {
    DVar2 = Read_03fa70(local_434,param_2,param_3);
    bVar3 = DVar2 == param_3;
    FUN_00931a70((int)local_434);
  }
  EA_IO_FileStream_FileStream(local_434);
  return bVar3;
}
#undef local_434
#undef local_208

// FUN_00947f50 @ 0x00947f50 (SporeApp(V2).c:850949)
void FUN_00947f50(void *this, uint param_1)
{
  byte bVar1;
  undefined4 *puVar2;
  size_t _Size;
  void *_Dst;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"EASTL",0);
  memset(_Dst,0,_Size);
  uVar4 = 0;
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        pbVar5 = (byte *)*puVar2;
        uVar3 = 0x811c9dc5;
        bVar1 = *pbVar5;
        while (bVar1 != 0) {
          pbVar5 = pbVar5 + 1;
          uVar3 = uVar3 * 0x1000193 ^ (uint)bVar1;
          bVar1 = *pbVar5;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar4 * 4) = puVar2[0x13];
        puVar2[0x13] = *(undefined4 *)((int)_Dst + (uVar3 % param_1) * 4);
        *(undefined4 **)((int)_Dst + (uVar3 % param_1) * 4) = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  if (*(uint *)((int)this + 8) < 2) {
    *(void **)((int)this + 4) = _Dst;
    *(uint *)((int)this + 8) = param_1;
    return;
  }
  FUN_00f47380(*(int *)((int)this + 4));
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00948020 @ 0x00948020 (SporeApp(V2).c:850998)
void FUN_00948020(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[8];
  if ((2 < (int)(param_1[10] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[4];
  if ((1 < param_1[6] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00948080 @ 0x00948080 (SporeApp(V2).c:851022) [ci_lift, frame]
undefined4 FUN_00948080_ghidra(int param_1)
{
  GHIDRA_FRAME(0x1708);
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
#define local_1704 GHIDRA_FARR(short, [64], 0x1704)
#define local_1684 GHIDRA_FARR(WCHAR, [260], 0x1684)
#define local_147c GHIDRA_FARR(undefined4, [287], 0x147c)
#define local_1000 GHIDRA_FARR(undefined1, [4092], 0x1000)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = 0x1704;
  uStack_4 = 0x94808a;
  if ((*(byte *)(param_1 + 0x58) & 2) != 0) {
    EA_IO_ConcatenatePathComponents(local_1684,*(short **)(param_1 + 8),*(short **)(param_1 + 0x18));
    FUN_00931fd0(local_1684);
    FUN_00935450(local_147c,local_1684,1);
    piVar4 = *(int **)(param_1 + 0x38);
    iVar3 = *piVar4;
    if (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
      while (iVar3 == 0) {
        piVar4 = piVar4 + 1;
        iVar3 = *piVar4;
      }
      iVar3 = *piVar4;
    }
    if (iVar3 != *(int *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * 4)) {
      do {
        if ((*(byte *)(iVar3 + 0x38) & 2) != 0) {
          FUN_009399c0((int)local_1704);
          FUN_009399c0((int)local_1000);
          FUN_009344b0(local_147c,L"Cache Entries",local_1704);
        }
        iVar3 = *(int *)(iVar3 + 0x4c);
        while (iVar3 == 0) {
          piVar1 = piVar4 + 1;
          piVar4 = piVar4 + 1;
          iVar3 = *piVar1;
        }
      } while (iVar3 != *(int *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * 4));
    }
    uVar2 = FUN_00935040(local_147c);
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_1704
#undef local_1684
#undef local_147c
#undef local_1000
#undef uStack_4

// FUN_009481b0 @ 0x009481b0 (SporeApp(V2).c:851074) [ci_lift, unknown_ret]
undefined4 FUN_009481b0_ghidra(void *this, int *param_1, uint param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  
  piVar7 = *(int **)((int)this + 0x38);
  iVar6 = *piVar7;
  if (iVar6 == 0) {
    piVar7 = piVar7 + 1;
    iVar6 = *piVar7;
    while (iVar6 == 0) {
      piVar7 = piVar7 + 1;
      iVar6 = *piVar7;
    }
    iVar6 = *piVar7;
  }
  iVar2 = *(int *)((int)this + 0x3c);
  iVar3 = *(int *)((int)this + 0x38);
  iVar4 = *(int *)(iVar3 + iVar2 * 4);
  *param_1 = iVar4;
  param_1[1] = iVar3 + iVar2 * 4;
  if (iVar6 != iVar4) {
    uVar8 = 0xffffffff;
    do {
      if (((*(uint *)(iVar6 + 0x38) & param_2) != 0) &&
         (uVar5 = *(uint *)(iVar6 + 0x44), uVar5 < uVar8)) {
        *param_1 = iVar6;
        param_1[1] = (int)piVar7;
        uVar8 = uVar5;
      }
      iVar6 = *(int *)(iVar6 + 0x4c);
      while (iVar6 == 0) {
        piVar1 = piVar7 + 1;
        piVar7 = piVar7 + 1;
        iVar6 = *piVar1;
      }
    } while (iVar6 != iVar4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00948230 @ 0x00948230 (SporeApp(V2).c:851124)
undefined4 * FUN_00948230(void *this, undefined4 *param_1)
{
  undefined4 *this_00;
  undefined2 *puVar1;
  void *pvVar2;
  void *pvVar3;
  size_t sVar4;
  int iVar5;
  undefined1 *puVar6;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar5 = param_1[1];
  pvVar2 = (void *)*param_1;
  sVar4 = iVar5 - (int)pvVar2;
  FUN_00475ab0(this,sVar4 + 1);
  pvVar3 = *(void **)this;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar6 = (undefined1 *)((int)pvVar3 + (iVar5 - (int)pvVar2));
  *(undefined1 **)((int)this + 4) = puVar6;
  *puVar6 = 0;
  this_00 = (undefined4 *)((int)this + 0x10);
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  pvVar2 = (void *)param_1[4];
  iVar5 = param_1[5] - (int)pvVar2 >> 1;
  FUN_00429760(this_00,iVar5 + 1);
  pvVar3 = (void *)*this_00;
  sVar4 = iVar5 * 2;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar1 = (undefined2 *)(sVar4 + (int)pvVar3);
  *(undefined2 **)((int)this + 0x14) = puVar1;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  return this;
}

// FUN_00948300 @ 0x00948300 (SporeApp(V2).c:851172) [code_label]
void FUN_00948300(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_0094836b();
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  byte *pbVar6;
  int *local_8;
  int local_4;
  
  pbVar2 = (byte *)*param_2;
  uVar5 = 0x811c9dc5;
  bVar1 = *pbVar2;
  pbVar6 = pbVar2;
  while (bVar1 != 0) {
    pbVar6 = pbVar6 + 1;
    uVar5 = uVar5 * 0x1000193 ^ (uint)bVar1;
    bVar1 = *pbVar6;
  }
  uVar3 = *(uint *)((int)this + 8);
  uVar5 = uVar5 % uVar3;
  local_4 = *(int *)((int)this + 4);
  local_8 = *(int **)(local_4 + uVar5 * 4);
  do {
    if (local_8 == (int *)0x0) {
LAB_0094835d: ;
      local_8 = *(int **)(local_4 + uVar3 * 4);
      uVar5 = uVar3;
LAB_0094836b: ;
      local_4 = local_4 + uVar5 * 4;
      *param_1 = local_8;
      param_1[1] = local_4;
      return;
    }
    cVar4 = FUN_00555020(local_8,(char *)pbVar2);
    if (cVar4 != '\0') {
      if (local_8 != (int *)0x0) goto LAB_0094836b;
      goto LAB_0094835d;
    }
    local_8 = (int *)local_8[0x13];
  } while( true );
}

// FUN_009483a0 @ 0x009483a0 (SporeApp(V2).c:851219)
undefined4 * FUN_009483a0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  FUN_00948230((void *)((int)this + 0x10),param_2);
  return this;
}

// FUN_00948400 @ 0x00948400 (SporeApp(V2).c:851246)
char FUN_00948400(void *this, short *param_1)
{
  int *this_00;
  char cVar1;
  short *psVar2;
  uint uVar3;
  
  cVar1 = '\0';
  psVar2 = param_1;
  if (*param_1 != 0) {
    do {
      psVar2 = psVar2 + 1;
    } while (*psVar2 != 0);
    this_00 = (int *)((int)this + 8);
    FUN_00423650(this_00,param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
    FUN_00931770(this_00);
    uVar3 = FUN_009322b0((LPCWSTR)*this_00);
    if ((char)uVar3 != '\0') {
      return '\x01';
    }
    cVar1 = Create_02aa20((short *)*this_00);
  }
  return cVar1;
}

// FUN_00948460 @ 0x00948460 (SporeApp(V2).c:851274) [frame]
undefined4 FUN_00948460(void *this, short *param_1)
{
  GHIDRA_FRAME(0x208);
  short sVar1;
  uint uVar2;
  short *psVar3;
  int *piVar4;
#define local_208 GHIDRA_FARR(WCHAR, [260], 0x208)
  
  EA_IO_ConcatenatePathComponents(local_208,*(short **)((int)this + 8),*(short **)((int)this + 0x18));
  uVar2 = FUN_00931fa0(local_208);
  if ((char)uVar2 != '\0') {
    FUN_00931fd0(local_208);
  }
  sVar1 = *param_1;
  psVar3 = param_1;
  while (sVar1 != 0) {
    psVar3 = psVar3 + 1;
    sVar1 = *psVar3;
  }
  piVar4 = FUN_00423650((void *)((int)this + 0x18),param_1,
                        param_1 + ((int)psVar3 - (int)param_1 >> 1));
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}
#undef local_208

// FUN_009484e0 @ 0x009484e0 (SporeApp(V2).c:851301) [ci_lift, frame, vcall_this]
char FUN_009484e0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x208);
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  void *this_00;
  int *piVar4;
#define local_208 GHIDRA_FARR(wchar_t, [254], 0x208)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  if ((*(uint *)((int)this + 0x58) & 1) == 0) {
    if ((*(uint *)((int)this + 0x58) & 2) == 0) {
      return '\0';
    }
    uVar3 = FUN_00932580(local_208,*(int *)((int)this + 8));
    if ((char)uVar3 == '\0') {
      return '\0';
    }
    this_00 = (void *)DoAllocateBuckets_e68c90(0x22c,"UTFInternet/INetFileCache/FileStream",0);
    if (this_00 == (void *)0x0) {
      return '\0';
    }
    piVar4 = sym_0FileStream(this_00,local_208);
    if (piVar4 == (int *)0x0) {
      return '\0';
    }
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
    cVar2 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4), 2,2,1,0);
    cVar2 = cVar2 != '\0';
    if ((bool)cVar2) {
      *piStack_c = (int)piVar4;
    }
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
    param_1 = piStack_c;
  }
  else {
    uVar3 = FUN_00947d50();
    cVar2 = (char)uVar3;
  }
  if (cVar2 != '\0') {
    (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    iVar1 = *(int *)((int)this + 0x28);
    piVar4 = (int *)DoAllocateBuckets_e68c90(0xc,"EASTL",0);
    if (piVar4 + 2 != (int *)0x0) {
      piVar4[2] = *param_1;
    }
    *piVar4 = iVar1;
    piVar4[1] = *(int *)(iVar1 + 4);
    **(undefined4 **)(iVar1 + 4) = piVar4;
    *(int **)(iVar1 + 4) = piVar4;
  }
  return cVar2;
}
#undef local_208
#undef piStack_c

// FUN_009485f0 @ 0x009485f0 (SporeApp(V2).c:851358) [ci_lift, frame, regvars, reloc_const_scaled, stackref]
uint FUN_009485f0_ghidra(void *this, undefined4 param_1, int param_2, void *param_3)
{
  GHIDRA_FRAME(0x410);
  undefined4 stack0xfffffbee;
  short *psVar1;
  wchar_t wVar2;
  char cVar3;
  int *piVar4;
  wchar_t *pwVar5;
  uint uVar6;
  int iVar7;
  wchar_t *pwVar8;
  undefined4 *puVar9;
#define local_410 GHIDRA_FVAR(wchar_t, 0x410)
#define local_40e GHIDRA_FARR(undefined1, [518], 0x40e)
#define local_208 GHIDRA_FARR(wchar_t, [260], 0x208)
  
  local_410 = L'\0';
  memset(local_40e,0,0x206);
  FUN_0094a1b0(param_1,param_2,&local_410,0x104);
  pwVar8 = ((wchar_t *)GIMG(0x143f628));
  do {
    pwVar5 = pwVar8;
    pwVar8 = pwVar5 + 1;
  } while (*pwVar5 != L'\0');
  puVar9 = (undefined4 *)&stack0xfffffbee;
  do {
    psVar1 = (short *)((int)puVar9 + 2);
    puVar9 = (undefined4 *)((int)puVar9 + 2);
  } while (*psVar1 != 0);
  pwVar8 = ((wchar_t *)GIMG(0x143f628));
  for (uVar6 = (uint)(pwVar5 + -(int)(((uint)GIMG(0x143f628) - 0x2u) / 2u)) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar9 = *(undefined4 *)pwVar8;
    pwVar8 = pwVar8 + 2;
    puVar9 = puVar9 + 1;
  }
  iVar7 = *(int *)((int)this + 8);
  for (uVar6 = (uint)(pwVar5 + -(int)(((uint)GIMG(0x143f628) - 0x2u) / 2u)) & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(char *)puVar9 = (char)*pwVar8;
    pwVar8 = (wchar_t *)((int)pwVar8 + 1);
    puVar9 = (undefined4 *)((int)puVar9 + 1);
  }
  piVar4 = (int *)FUN_00932580(local_208,iVar7);
  cVar3 = (char)piVar4;
  if (cVar3 != '\0') {
    iVar7 = *(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 1;
    pwVar8 = local_208 + iVar7;
    wVar2 = local_208[iVar7];
    pwVar5 = pwVar8;
    while (wVar2 != L'\0') {
      pwVar5 = pwVar5 + 1;
      wVar2 = *pwVar5;
    }
    piVar4 = FUN_00423650(param_3,pwVar8,pwVar8 + ((int)pwVar5 - (int)pwVar8 >> 1));
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),cVar3);
}
#undef local_410
#undef local_40e
#undef local_208

// FUN_009486e0 @ 0x009486e0 (SporeApp(V2).c:851417) [code_label]
void FUN_009486e0(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_0094874b();
  byte bVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  int *local_8;
  int local_4;
  
  pbVar5 = (byte *)*param_2;
  uVar4 = 0x811c9dc5;
  bVar1 = *pbVar5;
  while (bVar1 != 0) {
    pbVar5 = pbVar5 + 1;
    uVar4 = uVar4 * 0x1000193 ^ (uint)bVar1;
    bVar1 = *pbVar5;
  }
  uVar2 = *(uint *)((int)this + 8);
  uVar4 = uVar4 % uVar2;
  local_4 = *(int *)((int)this + 4);
  local_8 = *(int **)(local_4 + uVar4 * 4);
  do {
    if (local_8 == (int *)0x0) {
LAB_0094873d: ;
      local_8 = *(int **)(local_4 + uVar2 * 4);
      uVar4 = uVar2;
LAB_0094874b: ;
      local_4 = local_4 + uVar4 * 4;
      *param_1 = local_8;
      param_1[1] = local_4;
      return;
    }
    cVar3 = FUN_00554fb0(param_2,local_8);
    if (cVar3 != '\0') {
      if (local_8 != (int *)0x0) goto LAB_0094874b;
      goto LAB_0094873d;
    }
    local_8 = (int *)local_8[0x13];
  } while( true );
}

// FUN_00948800 @ 0x00948800 (SporeApp(V2).c:851483)
undefined4 * FUN_00948800(void *this, undefined4 *param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  FUN_00948230((void *)((int)this + 0x10),param_1 + 4);
  return this;
}

// FUN_00948860 @ 0x00948860 (SporeApp(V2).c:851510) [frame]
ulonglong FUN_00948860(char *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  ulonglong *puVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined *_Dst;
  undefined *puVar6;
  __time64_t _Var7;
#define local_18 GHIDRA_FARR(int, [2], 0x18)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  pcVar4 = param_1;
  do {
    pcVar5 = pcVar4;
    pcVar4 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  uVar1 = ((int)pcVar5 - (int)param_1) + 1;
  if (uVar1 < 2) {
    _Dst = &_Src_01667bac;
    puVar6 = &DAT_01667bad;
  }
  else {
    _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,"EASTL",0);
    puVar6 = _Dst + uVar1;
  }
  local_10 = _Dst;
  local_8 = puVar6;
  memcpy(_Dst,param_1,(int)pcVar5 - (int)param_1);
  iVar3 = local_18[0];
  local_c = _Dst + ((int)pcVar5 - (int)param_1);
  *local_c = 0;
  FUN_009486e0((void *)(local_18[0] + 0x34),local_18,(int *)&local_10);
  if ((1 < (int)puVar6 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  puVar2 = (ulonglong *)(iVar3 + 0x38);
  if (local_18[0] != *(int *)(*(int *)puVar2 + *(int *)(iVar3 + 0x3c) * 4)) {
    _Var7 = FUN_00941bb0();
    return CONCAT44((int)((ulonglong)_Var7 >> 0x20),
                    (uint)((uint)_Var7 < *(uint *)(local_18[0] + 0x48)));
  }
  return *puVar2 & 0xffffffffffffff00;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00948940 @ 0x00948940 (SporeApp(V2).c:851561) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
char FUN_00948940_ghidra(void *this, undefined4 *param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_009489c7();
  int *piVar1;
  int *piVar2;
  short *psVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  bool bVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  LPVOID pvVar10;
  LPCVOID pvVar11;
  uint uVar12;
  DWORD DVar13;
#define local_5 GHIDRA_FVAR(bool, 0x5)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar5 = param_1;
  if ((param_1[10] & 3) == 0) {
    return '\0';
  }
  uVar7 = ~param_1[10] & param_2;
  puVar8 = (undefined4 *)(uVar7 & 3);
  local_5 = puVar8 == (undefined4 *)0x0;
  if ((uVar7 & 1) != 0) {
    piVar1 = param_1 + 8;
    piVar2 = param_1 + 8;
    param_1 = puVar8;
    if (*piVar1 == 0) {
      uVar9 = FUN_00947d50();
      local_5 = SUB41(uVar9,0);
      if (local_5 == false) {
        return '\0';
      }
    }
    (**(code **)(*(int *)*piVar2 + 0x20))((void *)(*piVar2), puVar5[9]);
    if (local_5 != false) {
      DVar13 = puVar5[9];
      psVar3 = (short *)puVar5[4];
      pvVar10 = (LPVOID)FUN_0093ba70(*piVar2);
      bVar6 = FUN_00947ec0(this,psVar3,pvVar10,DVar13);
      local_5 = true;
      puVar8 = param_1;
      if (bVar6) goto LAB_009489c7;
    }
    local_5 = false;
    puVar8 = param_1;
  }
LAB_009489c7: ;
  param_1 = puVar8;
  if (((uint)param_1 & 2) != 0) {
    piVar1 = puVar5 + 4;
    if (puVar5[4] == puVar5[5]) {
      pbVar4 = (byte *)*puVar5;
      if ((pbVar4 != (byte *)puVar5[1]) &&
         (uVar9 = FUN_0094a3f0(pbVar4,&local_4,(int *)&param_1,(int)puVar5[1] - (int)pbVar4),
         (char)uVar9 != '\0')) {
        FUN_009485f0(this,local_4,(int)param_1,piVar1);
      }
    }
    if (*piVar1 == puVar5[5]) {
      FUN_009485f0(this,0,0,piVar1);
    }
    DVar13 = puVar5[9];
    psVar3 = (short *)*piVar1;
    pvVar11 = (LPCVOID)FUN_0093ba70(puVar5[8]);
    local_5 = (bool)FUN_00947e30(this,psVar3,pvVar11,DVar13);
  }
  if (local_5 != false) {
    uVar12 = ~param_2;
    uVar7 = puVar5[10];
    if ((uVar12 & uVar7 & 1) != 0) {
      (**(code **)(*(int *)puVar5[8] + 8))();
      puVar5[8] = 0;
    }
    if (((uVar12 & uVar7 & 2) != 0) && ((undefined2 *)puVar5[4] != (undefined2 *)puVar5[5])) {
      *(undefined2 *)puVar5[4] = 0;
      puVar5[5] = puVar5[4];
    }
    puVar5[10] = param_2;
  }
  return local_5;
}
#undef local_5
#undef local_4

// FUN_00948aa0 @ 0x00948aa0 (SporeApp(V2).c:851649) [regvars]
undefined4 FUN_00948aa0(void *this, uint param_1)
{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  undefined3 extraout_var;
  int iVar6;
  int *piVar7;
  int iVar5;
  
  piVar7 = *(int **)((int)this + 0x38);
  iVar6 = *piVar7;
  bVar3 = true;
  if (iVar6 == 0) {
    piVar7 = piVar7 + 1;
    iVar6 = *piVar7;
    while (iVar6 == 0) {
      piVar7 = piVar7 + 1;
      iVar6 = *piVar7;
    }
    iVar6 = *piVar7;
  }
  iVar2 = *(int *)(*(int *)((int)this + 0x38) + *(int *)((int)this + 0x3c) * 4);
  iVar5 = iVar2;
  while (iVar6 != iVar2) {
    cVar4 = FUN_00948940(this,(undefined4 *)(iVar6 + 0x10),param_1);
    iVar5 = CONCAT31(extraout_var,cVar4);
    if ((cVar4 == '\0') || (!bVar3)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    iVar6 = *(int *)(iVar6 + 0x4c);
    while (iVar6 == 0) {
      piVar1 = piVar7 + 1;
      piVar7 = piVar7 + 1;
      iVar6 = *piVar1;
    }
  }
  return CONCAT31((int3)((uint)iVar5 >> 8),bVar3);
}

// FUN_00948b30 @ 0x00948b30 (SporeApp(V2).c:851696) [frame]
undefined4 FUN_00948b30(int param_1)
{
  GHIDRA_FRAME(0x258);
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
#define local_258 GHIDRA_FARR(int, [5], 0x258)
#define local_244 GHIDRA_FVAR(int *, 0x244)
#define local_240 GHIDRA_FVAR(int, 0x240)
#define local_23c GHIDRA_FVAR(undefined4, 0x23c)
#define local_238 GHIDRA_FVAR(undefined4, 0x238)
#define local_234 GHIDRA_FVAR(undefined4, 0x234)
#define local_230 GHIDRA_FVAR(undefined4, 0x230)
#define local_22c GHIDRA_FVAR(undefined4, 0x22c)
#define local_220 GHIDRA_FVAR(int, 0x220)
#define local_21c GHIDRA_FVAR(int *, 0x21c)
#define local_218 GHIDRA_FVAR(undefined4, 0x218)
#define local_214 GHIDRA_FVAR(undefined4, 0x214)
#define local_210 GHIDRA_FVAR(undefined4, 0x210)
#define local_20c GHIDRA_FVAR(undefined4, 0x20c)
#define local_208 GHIDRA_FARR(WCHAR, [260], 0x208)
  
  local_218 = 0;
  local_214 = 0;
  local_210 = 0;
  local_20c = 0;
  local_230 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  local_258[0] = 0;
  local_258[1] = 0;
  local_258[2] = 0;
  local_258[3] = 0;
  local_258[4] = 0;
  local_244 = (int *)0x0;
  local_240 = 0;
  local_23c = 0;
  local_238 = 0;
  local_234 = 0;
  local_22c = 0;
  FUN_005f8840(local_258,0);
  uVar2 = FUN_0092ef40(*(short **)(param_1 + 8),local_258,L"*.cache",2,0x100000,'\0');
  if (uVar2 != 0) {
    local_220 = local_258[4];
    local_21c = local_244;
    iVar5 = local_258[2];
    if (local_258[2] != local_240) {
      do {
        piVar7 = *(int **)(param_1 + 0x38);
        iVar6 = *piVar7;
        if (iVar6 == 0) {
          piVar7 = piVar7 + 1;
          iVar6 = *piVar7;
          while (iVar6 == 0) {
            piVar7 = piVar7 + 1;
            iVar6 = *piVar7;
          }
          iVar6 = *piVar7;
        }
        if (iVar6 != *(int *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * 4)) {
          do {
            iVar3 = _wcsicmp(*(wchar_t **)(iVar6 + 0x20),*(wchar_t **)(iVar5 + 4));
            if (iVar3 == 0) break;
            iVar6 = *(int *)(iVar6 + 0x4c);
            while (iVar6 == 0) {
              piVar1 = piVar7 + 1;
              piVar7 = piVar7 + 1;
              iVar6 = *piVar1;
            }
          } while (iVar6 != *(int *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * 4));
        }
        if ((iVar6 == *(int *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * 4)) &&
           ((*(int *)(iVar5 + 8) - (int)*(short **)(iVar5 + 4) & 0xfffffffeU) != 0)) {
          EA_IO_ConcatenatePathComponents(local_208,*(short **)(param_1 + 8),*(short **)(iVar5 + 4));
          FUN_00931fd0(local_208);
        }
        iVar5 = iVar5 + 0x30;
        if (iVar5 == local_220) {
          local_21c = local_21c + 1;
          iVar5 = *local_21c;
          local_220 = iVar5 + 0xc0;
        }
      } while (iVar5 != local_240);
    }
  }
  uVar4 = FUN_005f96c0(local_258);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef local_258
#undef local_244
#undef local_240
#undef local_23c
#undef local_238
#undef local_234
#undef local_230
#undef local_22c
#undef local_220
#undef local_21c
#undef local_218
#undef local_214
#undef local_210
#undef local_20c
#undef local_208

// FUN_00948cb0 @ 0x00948cb0 (SporeApp(V2).c:851789) [frame]
void FUN_00948cb0(void *this, undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  void *this_00;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  pbVar6 = (byte *)*param_2;
  uVar8 = 0x811c9dc5;
  bVar2 = *pbVar6;
  while (bVar2 != 0) {
    pbVar6 = pbVar6 + 1;
    uVar8 = uVar8 * 0x1000193 ^ (uint)bVar2;
    bVar2 = *pbVar6;
  }
  uVar7 = uVar8 % *(uint *)((int)this + 8);
  piVar3 = *(int **)(*(int *)((int)this + 4) + uVar7 * 4);
  local_8 = *(int *)((int)this + 4) + uVar7 * 4;
  do {
    if (piVar3 == (int *)0x0) {
LAB_00948d23: ;
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      this_00 = (void *)DoAllocateBuckets_e68c90(0x50,"EASTL",0);
      if (this_00 != (void *)0x0) {
        FUN_00948800(this_00,param_2);
      }
      *(undefined4 *)((int)this_00 + 0x4c) = 0;
      if ((char)local_8 != '\0') {
        uVar7 = uVar8 % local_4;
        FUN_00947f50(this,local_4);
      }
      iVar1 = uVar7 * 4;
      *(undefined4 *)((int)this_00 + 0x4c) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(void **)(iVar1 + *(int *)((int)this + 4)) = this_00;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = this_00;
      param_1[1] = iVar4 + iVar1;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    cVar5 = FUN_00554fb0(param_2,piVar3);
    if (cVar5 != '\0') {
      if (piVar3 != (int *)0x0) {
        *param_1 = piVar3;
        param_1[1] = local_8;
        *(undefined1 *)(param_1 + 2) = 0;
        return;
      }
      goto LAB_00948d23;
    }
    piVar3 = (int *)piVar3[0x13];
  } while( true );
}
#undef local_8
#undef local_4

// FUN_00948de0 @ 0x00948de0 (SporeApp(V2).c:851855)
void FUN_00948de0(int param_1, uint param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      piVar3 = *(int **)(param_1 + uVar4 * 4);
      while (piVar3 != (int *)0x0) {
        iVar1 = piVar3[8];
        piVar2 = (int *)piVar3[0x13];
        if ((2 < (int)(piVar3[10] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        iVar1 = piVar3[4];
        if ((1 < piVar3[6] - iVar1) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        iVar1 = *piVar3;
        if ((1 < piVar3[2] - iVar1) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        FUN_00f47380((int)piVar3);
        piVar3 = piVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// FUN_00948e80 @ 0x00948e80 (SporeApp(V2).c:851893)
int * FUN_00948e80(void *this, int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = param_2[0x13];
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  piVar2 = (int *)*param_3;
  if (piVar2 == param_2) {
    *param_3 = piVar2[0x13];
  }
  else {
    for (piVar3 = (int *)piVar2[0x13]; piVar3 != param_2; piVar3 = (int *)piVar3[0x13]) {
      piVar2 = piVar3;
    }
    piVar2[0x13] = piVar3[0x13];
  }
  FUN_00948020(param_2);
  FUN_00f47380((int)param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_00948f00 @ 0x00948f00 (SporeApp(V2).c:851926) [vcall_this]
void FUN_00948f00(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x38);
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
  if (iVar2 != *(int *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * 4)) {
    do {
      if (*(int *)(iVar2 + 0x30) != 0) {
        (**(code **)(**(int **)(iVar2 + 0x30) + 8))((void *)(*(int *)(iVar2 + 0x30)));
      }
      iVar2 = *(int *)(iVar2 + 0x4c);
      while (iVar2 == 0) {
        piVar1 = piVar3 + 1;
        piVar3 = piVar3 + 1;
        iVar2 = *piVar1;
      }
    } while (iVar2 != *(int *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * 4));
  }
  FUN_00948de0(*(int *)(param_1 + 0x38),*(uint *)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}

// FUN_009492e0 @ 0x009492e0 (SporeApp(V2).c:851964) [ci_lift, frame, vcall_unknown_this]
void FUN_009492e0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x228);
  int iVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  __time64_t _Var5;
#define local_228 GHIDRA_FVAR(uint, 0x228)
#define local_224 GHIDRA_FVAR(uint, 0x224)
#define local_220 GHIDRA_FVAR(int *, 0x220)
#define piStack_21c GHIDRA_FVAR(int *, 0x21c)
#define aiStack_218 GHIDRA_FARR(int, [2], 0x218)
  WCHAR aWStack_210 [262];
  
  local_224 = 0;
  local_228 = 0;
  bVar2 = false;
  *(undefined4 *)((int)param_1 + 0x6c) = 0;
  if (*(char *)((int)param_1 + 0x54) == '\0') {
    _Var5 = FUN_00941bb0();
    local_220 = (int *)_Var5;
    piVar3 = *(int **)((int)param_1 + 0x38);
    piVar4 = (int *)*piVar3;
    if (piVar4 == (int *)0x0) {
      piVar3 = piVar3 + 1;
      iVar1 = *piVar3;
      while (iVar1 == 0) {
        piVar3 = piVar3 + 1;
        iVar1 = *piVar3;
      }
      piVar4 = (int *)*piVar3;
    }
    if (piVar4 != *(int **)(*(int *)((int)param_1 + 0x38) + *(int *)((int)param_1 + 0x3c) * 4)) {
      do {
        if (local_220 < (int *)piVar4[0x12]) {
          if ((piVar4[0xe] & 1U) != 0) {
            local_224 = local_224 + piVar4[0xd];
          }
          if ((piVar4[0xe] & 2U) != 0) {
            local_228 = local_228 + piVar4[0xd];
          }
          for (piVar4 = (int *)piVar4[0x13]; piVar4 == (int *)0x0; piVar4 = (int *)*piVar4) {
            piVar4 = piVar3 + 1;
            piVar3 = piVar3 + 1;
          }
        }
        else {
          if (((*(byte *)(piVar4 + 0xe) & 1) != 0) && (piVar4[0xc] != 0)) {
            (**(code **)(*(int *)piVar4[0xc] + 8))();
          }
          if ((*(byte *)(piVar4 + 0xe) & 2) != 0) {
            if ((piVar4[9] - piVar4[8] & 0xfffffffeU) != 0) {
              EA_IO_ConcatenatePathComponents(aWStack_210,*(short **)((int)param_1 + 8),(short *)piVar4[8]);
              FUN_00931fd0(aWStack_210);
            }
            bVar2 = true;
          }
          piVar3 = FUN_00948e80((void *)((int)param_1 + 0x34),aiStack_218,piVar4,piVar3);
          piVar4 = (int *)*piVar3;
          piVar3 = (int *)piVar3[1];
        }
      } while (piVar4 != *(int **)(*(int *)((int)param_1 + 0x38) + *(int *)((int)param_1 + 0x3c) * 4
                                  ));
    }
  }
  if (((*(byte *)((int)param_1 + 0x58) & 1) != 0) && (*(uint *)((int)param_1 + 0x5c) < local_224)) {
    do {
      FUN_009481b0(param_1,(int *)&local_220,1);
      piVar4 = local_220;
      if (local_220 == *(int **)(*(int *)((int)param_1 + 0x38) + *(int *)((int)param_1 + 0x3c) * 4))
      break;
      FUN_00948940(param_1,local_220 + 4,*(uint *)((int)param_1 + 0x58) & 2);
      bVar2 = true;
      if ((*(byte *)(piVar4 + 0xe) & 2) == 0) {
        FUN_00948e80((void *)((int)param_1 + 0x34),aiStack_218,piVar4,piStack_21c);
      }
      else {
        local_228 = local_228 + piVar4[0xd];
      }
      local_224 = local_224 - piVar4[0xd];
    } while (*(uint *)((int)param_1 + 0x5c) < local_224);
  }
  if (((*(byte *)((int)param_1 + 0x58) & 2) != 0) && (*(uint *)((int)param_1 + 0x60) < local_228)) {
    while (FUN_009481b0(param_1,(int *)&local_220,2), piVar4 = local_220,
          local_220 != *(int **)(*(int *)((int)param_1 + 0x38) + *(int *)((int)param_1 + 0x3c) * 4))
    {
      if ((local_220[9] - local_220[8] & 0xfffffffeU) != 0) {
        EA_IO_ConcatenatePathComponents(aWStack_210,*(short **)((int)param_1 + 8),(short *)local_220[8]);
        FUN_00931fd0(aWStack_210);
      }
      local_228 = local_228 - piVar4[0xd];
      bVar2 = true;
      FUN_00948e80((void *)((int)param_1 + 0x34),aiStack_218,piVar4,piStack_21c);
      if (local_228 <= *(uint *)((int)param_1 + 0x60)) {
        FUN_00948080((int)param_1);
        return;
      }
    }
  }
  if (bVar2) {
    FUN_00948080((int)param_1);
  }
  return;
}
#undef local_228
#undef local_224
#undef local_220
#undef piStack_21c
#undef aiStack_218

// FUN_00949530 @ 0x00949530 (SporeApp(V2).c:852072) [ci_lift, frame, vcall_unknown_this]
undefined4 FUN_00949530_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  *(int *)((int)this + 0x68) = *(int *)((int)this + 0x68) + 1;
  *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + 1;
  if (0x28 < *(uint *)((int)this + 0x6c)) {
    FUN_009492e0(this);
  }
  local_1c = param_1;
  FUN_00948300((void *)((int)this + 0x34),&local_18,&local_1c);
  if (local_18 != *(int **)(*(uint *)((int)this + 0x38) + *(int *)((int)this + 0x3c) * 4)) {
    if ((int *)local_18[0xc] != (int *)0x0) {
      (**(code **)(*(int *)local_18[0xc] + 8))();
      local_18[0xc] = 0;
    }
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0;
    FUN_00579a90(local_10,(short *)local_18[8]);
    FUN_00947de0(this,local_10);
    if ((2 < (int)(local_10[2] - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    piVar1 = FUN_00948e80((void *)((int)this + 0x34),(int *)&local_18,local_18,piStack_14);
    return CONCAT31((int3)((uint)piVar1 >> 8),1);
  }
  return *(uint *)((int)this + 0x38) & 0xffffff00;
}
#undef local_1c
#undef local_18
#undef piStack_14
#undef local_10
