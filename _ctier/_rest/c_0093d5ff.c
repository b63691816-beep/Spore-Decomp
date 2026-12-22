/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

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
