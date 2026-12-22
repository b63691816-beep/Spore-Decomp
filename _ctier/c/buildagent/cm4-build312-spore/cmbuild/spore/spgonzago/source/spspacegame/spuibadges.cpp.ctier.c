/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e018c0 @ 0x00e018c0 (SporeApp(V2).c:1586155) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e018c0_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  char cVar2;
  undefined *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))((void *)(*(int *)((int)this + 0x1c)), 1,param_1);
  }
  puVar3 = (undefined *)FUN_00b5b800();
  if ((char)param_1 == '\0') {
    if (puVar3 != &DAT_01654c00) {
      FUN_00809c50(*(int **)((int)this + 0x14),0);
    }
    if (*(int **)((int)this + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)), 0);
      piVar4 = *(int **)((int)this + 0x24);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x24) = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
        return GHIDRA_UNKNOWN_RET;
      }
    }
  }
  else {
    if (puVar3 != &DAT_01654c00) {
      FUN_008099a0(*(int **)((int)this + 0x14),0,'\0');
    }
    piVar4 = (int *)FUN_0067ddd0();
    if (piVar4 != (int *)0x0) {
      piVar1 = *(int **)((int)this + 0x24);
      puVar5 = (undefined4 *)((int)this + 0x24);
      if (piVar1 != (int *)0x0) {
        *puVar5 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x4c4ba0a9,0,puVar5);
      if (cVar2 != '\0') {
                    // WARNING: Could not recover jumptable at 0x00e01947. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*(int *)*puVar5 + 8))((void *)(*puVar5), 0);
        return GHIDRA_UNKNOWN_RET;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ebf5b0 @ 0x00ebf5b0 (SporeApp(V2).c:1707349) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016c744c
#undef DAT_016c7aa4
#define DAT_016c744c (*(int * *)GIMG(0x16c744c))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ebf5b0_ghidra(void)
{
  GHIDRA_FRAME(0x140);
  void *_Src;
  void *_Dst;
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  float *pfVar11;
  code *pcVar12;
  undefined4 uVar13;
#define local_13d GHIDRA_FVAR(char, 0x13d)
#define local_13c GHIDRA_FVAR(uint, 0x13c)
#define local_138 GHIDRA_FVAR(uint, 0x138)
#define local_134 GHIDRA_FVAR(uint, 0x134)
#define local_130 GHIDRA_FVAR(uint, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(undefined4, 0x128)
#define local_124 GHIDRA_FVAR(undefined2 *, 0x124)
#define puStack_120 GHIDRA_FVAR(undefined2 *, 0x120)
#define local_11c GHIDRA_FVAR(undefined1 *, 0x11c)
#define puStack_114 GHIDRA_FVAR(undefined2 *, 0x114)
#define auStack_110 GHIDRA_FARR(undefined2, [2], 0x110)
#define iStack_10c GHIDRA_FVAR(int, 0x10c)
#define puStack_104 GHIDRA_FVAR(undefined2 *, 0x104)
#define auStack_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  local_13c = FUN_00e31100();
  iVar4 = FUN_00b72230(DAT_016c744c,&local_13c);
  while (iVar4 != 0) {
    _Src = *(void **)(iVar4 + 0x18);
    _Dst = *(void **)(iVar4 + 0x14);
    memcpy(_Dst,_Src,0);
    *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + ((int)_Src - (int)_Dst >> 2) * -4;
    FUN_00810590(*(void **)(iVar4 + 0x28),0);
    iVar4 = FUN_00b72230(DAT_016c744c,&local_13c);
  }
  local_134 = FUN_00e31100();
  puVar5 = (uint *)FUN_00efc910();
  if (puVar5 != (uint *)0x0) {
    FUN_00ebf290((int *)puVar5,&local_134);
  }
  puVar6 = (uint *)FUN_00ff3f00(*(int *)(DAT_016c7aa4 + 0x74));
  if ((puVar6 != (uint *)0x0) && (puVar6 != puVar5)) {
    FUN_00ebf290((int *)puVar6,&local_134);
  }
  iVar4 = *(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
  if (*(uint *)(iVar4 + 0x2c24) < 0x3fffffff) {
    puVar6 = (uint *)(*(uint *)(iVar4 + 0x2c24) * 0x238 + *(int *)(iVar4 + 0x2c10));
  }
  else {
    puVar6 = *(uint **)(iVar4 + 0x2c14);
  }
  puVar1 = *(uint **)(iVar4 + 0x2c14);
joined_r0x00ebf6a1: ;
  if (puVar1 != puVar6) {
    if (puVar6 + 1 != puVar5) {
      FUN_00ebf290((int *)(puVar6 + 1),&local_134);
    }
    do {
      uVar2 = *puVar6;
      puVar6 = puVar6 + 0x8e;
      if ((uVar2 >> 0x1e & 1) != 0) break;
    } while ((int)*puVar6 < 0);
    goto joined_r0x00ebf6a1;
  }
  do {
    bVar3 = false;
    local_138 = FUN_00e31100();
    iVar4 = FUN_00b72230(DAT_016c744c,&local_138);
    if (iVar4 == 0) break;
    do {
      if ((((*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x14) & 0xfffffffcU) != 0) &&
          (*(char *)(iVar4 + 0x2c) != '\0')) && ((uint *)**(undefined4 **)(iVar4 + 0x14) != puVar5))
      {
        local_130 = local_138;
        iVar7 = FUN_00b72230(DAT_016c744c,&local_130);
        while (iVar7 != 0) {
          if (((((iVar4 != iVar7) &&
                ((*(int *)(iVar7 + 0x18) - *(int *)(iVar7 + 0x14) & 0xfffffffcU) != 0)) &&
               (((uint *)**(undefined4 **)(iVar7 + 0x14) != puVar5 &&
                ((*(float *)(iVar7 + 4) <= *(float *)(iVar4 + 0xc) &&
                  *(float *)(iVar4 + 0xc) != *(float *)(iVar7 + 4) &&
                 (*(float *)(iVar4 + 4) <= *(float *)(iVar7 + 0xc) &&
                  *(float *)(iVar7 + 0xc) != *(float *)(iVar4 + 4))))))) &&
              (*(float *)(iVar7 + 8) <= *(float *)(iVar4 + 0x10) &&
               *(float *)(iVar4 + 0x10) != *(float *)(iVar7 + 8))) &&
             (*(float *)(iVar4 + 8) <= *(float *)(iVar7 + 0x10) &&
              *(float *)(iVar7 + 0x10) != *(float *)(iVar4 + 8))) {
            FUN_00ebf530(iVar4,iVar7);
            bVar3 = true;
            break;
          }
          iVar7 = FUN_00b72230(DAT_016c744c,&local_130);
        }
      }
      iVar4 = FUN_00b72230(DAT_016c744c,&local_138);
    } while (iVar4 != 0);
  } while (bVar3);
  local_13c = FUN_00e31100();
  iVar4 = FUN_00b72230(DAT_016c744c,&local_13c);
  while (iVar4 != 0) {
    if (((*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x14) & 0xfffffffcU) != 0) &&
       (piVar8 = (int *)FUN_00f3d780(*(void **)(DAT_016c7aa4 + 0x74),**(int **)(iVar4 + 0x14)),
       piVar8 != (int *)0x0)) {
      uVar9 = FUN_00eec870(piVar8);
      if (*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x14) >> 2 != 0) {
        local_13d = '\0';
        piVar8 = (int *)**(int **)(iVar4 + 0x14);
        piVar10 = (int *)FUN_00ff3f00(*(int *)(DAT_016c7aa4 + 0x74));
        if (piVar10 == piVar8) {
          pfVar11 = (float *)FUN_00f3bcb0((int)*(void **)(DAT_016c7aa4 + 0x74));
          local_11c = (undefined1 *)ghidra_f2p(pfVar11[1]);
          local_12c = *pfVar11;
          local_124 = (undefined2 *)ghidra_f2p(pfVar11[2]);
          local_128 = 0x2f7d0004;
        }
        else {
          piVar8 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),*piVar8);
          FUN_00f25190(piVar8,&local_12c,&local_13d);
        }
        piVar8 = cSPUILayout_FindWindowByID(*(void **)(iVar4 + 0x28),0x100a0000,'\x01');
        FUN_00807bb0(piVar8,&local_12c,0xffffffff);
        FUN_00810590(*(void **)(iVar4 + 0x28),1);
        if (local_13d == '\0') {
          pcVar12 = *(code **)(*piVar8 + 0x5c);
          uVar13 = 0xffffffff;
        }
        else {
          pcVar12 = *(code **)(*piVar8 + 0x5c);
          uVar13 = DAT_015a9614;
        }
        (*pcVar12)(uVar13);
        piVar8 = cSPUILayout_FindWindowByID(*(void **)(iVar4 + 0x28),0x100a0200,'\x01');
        (**(code **)(*piVar8 + 0x5c))((void *)(piVar8), uVar9);
        piVar8 = cSPUILayout_FindWindowByID(*(void **)(iVar4 + 0x28),0x100a0002,'\x01');
        (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,0);
        piVar8 = cSPUILayout_FindWindowByID(*(void **)(iVar4 + 0x28),0x100a0003,'\x01');
        (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,0);
        piVar8 = cSPUILayout_FindWindowByID(*(void **)(iVar4 + 0x28),0x100a1000,'\x01');
        (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,0);
        piVar8 = cSPUILayout_FindWindowByID(*(void **)(iVar4 + 0x28),-1,'\x01');
        (**(code **)(*piVar8 + 100))
                  ((void *)(piVar8), (*(float *)(iVar4 + 0xc) + *(float *)(iVar4 + 4)) * 0.5,
                   (*(float *)(iVar4 + 0x10) + *(float *)(iVar4 + 8)) * 0.5);
      }
      if (1 < (uint)(*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x14) >> 2)) {
        piVar8 = cSPUILayout_FindWindowByID(*(void **)(iVar4 + 0x28),0x100a0002,'\x01');
        (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,1);
      }
      if (2 < (uint)(*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x14) >> 2)) {
        piVar8 = cSPUILayout_FindWindowByID(*(void **)(iVar4 + 0x28),0x100a0003,'\x01');
        (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,1);
        piVar8 = cSPUILayout_FindWindowByID(*(void **)(iVar4 + 0x28),0x100a1000,'\x01');
        (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,1);
        local_124 = auStack_110;
        local_11c = auStack_10;
        auStack_110[0] = 0;
        puStack_120 = local_124;
        puStack_114 = local_124;
        FUN_004c0530(&local_124,&_Format_013f01bc);
        (**(code **)(*piVar8 + 0x80))((void *)(piVar8), local_124);
        if (((2 < (int)(iStack_10c - (int)puStack_114 & 0xfffffffeU)) &&
            (puStack_114 != (undefined2 *)0x0)) && (puStack_114 != puStack_104)) {
          FUN_00f47380((int)puStack_114);
        }
      }
    }
    iVar4 = FUN_00b72230(DAT_016c744c,&local_13c);
  }
  return;
}
#undef local_13d
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef puStack_120
#undef local_11c
#undef puStack_114
#undef auStack_110
#undef iStack_10c
#undef puStack_104
#undef auStack_10
#undef DAT_016c744c
#undef DAT_016c7aa4
#define DAT_016c744c (*(undefined * *)GIMG(0x16c744c))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_01063740 @ 0x01063740 (SporeApp(V2).c:1969394) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_01063740_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffb0;
  undefined4 stack0xffffffd0;
  undefined4 stack0xffffffd4;
  int *piVar1;
  int iVar2;
  void *this;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  void *this_00;
  undefined4 unaff_EBP;
  uint uVar8;
  float10 fVar9;
  float fVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
#define auStack_24 GHIDRA_FARR(undefined1, [4], 0x24)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x5f00928,'\x01');
  iVar13 = 0;
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x5fc9978,'\x01');
  iVar12 = 1;
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  iVar2 = FUN_01002bd0();
  this = (void *)FUN_00bfc5f0(iVar2);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x5fc9a70,'\x01');
  uVar11 = 0xffffffff;
  pfVar4 = (float *)FUN_00fe5520(this,(undefined4 *)&stack0xffffffd4);
  FUN_00807bb0(piVar3,pfVar4,uVar11);
  puStack_20 = &_Src_01667bac;
  puStack_1c = &_Src_01667bac;
  puStack_18 = &DAT_01667bae;
  FUN_00fe4710(this,(uint)fStack_c,&puStack_20);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x51a37b8,'\x01');
  (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
  FUN_00fe4830(this,(uint)fStack_c,auStack_24);
  piStack_10 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x51a37b9,'\x01');
  (**(code **)(*piStack_10 + 0x80))((void *)(piStack_10));
  piVar3 = (int *)(**(code **)(*piStack_14 + 0xc))((void *)(piStack_14), 0xf15f4bd);
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 1);
  FUN_0082a500(*(void **)(param_1 + 0x18c),'\x01');
  FUN_00fe6800(this,fStack_c,(undefined4 *)&stack0xffffffd0);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x5fca1a8,'\x01');
  (**(code **)(*piVar3 + 0x80))((void *)(piVar3), unaff_EBP);
  piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x5fca190,1);
  piVar3 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  pfVar4 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  fVar10 = pfVar4[2] - *pfVar4;
  fVar9 = FUN_00fe6690(this,fStack_c);
  iVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x74))
            ((void *)(piVar1), (float)fVar9 * fVar10,*(float *)(iVar2 + 0xc) - *(float *)(iVar2 + 4));
  iVar5 = FUN_00fe3e50((int)fStack_c);
  iVar2 = iVar5;
  uVar11 = FUN_00fe3f50(this,iVar5);
  uVar6 = FUN_00e0a780((void *)(param_1 + 0xb4),(undefined4 *)&DAT_015b8f88,uVar11);
  if (((char)uVar6 != '\0') && (uVar8 = 0, uVar11 != 0)) {
    do {
      uVar7 = FUN_00fe3f80(this,iVar5,uVar8);
      this_00 = (void *)FUN_00e09c90((void *)(param_1 + 0xb4),uVar8);
      piVar1 = cSPUILayout_FindWindowByID(this_00,0x5ee04c0,'\x01');
      (**(code **)(*piVar1 + 0x50))((void *)(piVar1), uVar7);
      (**(code **)(*piVar1 + 0x54))((void *)(piVar1), 0x5fce2d8);
      uVar6 = 0;
      pfVar4 = (float *)FUN_00fe5520(this,(undefined4 *)&stack0xffffffb0);
      SetWindowIconFromResource(piVar1,pfVar4,uVar6);
      piVar1 = cSPUILayout_FindWindowByID(this_00,0x5fca1f0,'\x01');
      iVar5 = iVar2;
      FUN_010634b0(piVar1,uVar7);
      uVar8 = uVar8 + 1;
      iVar2 = iVar5;
    } while (uVar8 < uVar11);
  }
  if ((2 < (int)(iVar13 - iVar12 & 0xfffffffeU)) && (iVar12 != 0)) {
    FUN_00f47380(iVar12);
  }
  return;
}
#undef auStack_24
#undef puStack_20
#undef puStack_1c
#undef puStack_18
#undef piStack_14
#undef piStack_10
#undef fStack_c

// FUN_01063a10 @ 0x01063a10 (SporeApp(V2).c:1969485) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_01063a10_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffc4;
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffd4;
  char cVar1;
  bool bVar2;
  int iVar3;
  void *this;
  float fVar4;
  float fVar5;
  int *piVar6;
  float *pfVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 unaff_EBX;
  int *unaff_ESI;
  undefined4 unaff_EDI;
  void *this_00;
  float10 fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  uint3 uVar16;
  undefined *puVar17;
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  iVar3 = FUN_01002bd0();
  this = (void *)FUN_00bfc5f0(iVar3);
  fVar4 = (float)(**(code **)(*param_1 + 0x1c))((void *)(param_1));
  fStack_24 = fVar4;
  iVar3 = FUN_00fe4150((int)this);
  fVar5 = fVar4;
  if (iVar3 == 2) {
    iVar3 = FUN_00fe41c0(this,(uint)fVar4);
    if (iVar3 != 0) {
      fVar5 = (float)FUN_00fe41c0(this,(uint)fVar4);
      fStack_24 = fVar5;
    }
  }
  piVar6 = (int *)EA_Audio_GetSystemAT();
  if (piVar6 == (int *)0x0) {
    uStack_20 = 0;
  }
  else {
    uStack_20 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
  }
  piVar6 = (int *)EA_Audio_GetSystemAT();
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x38))((void *)(piVar6));
    (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 0x3475381,0x8821b509);
    (**(code **)(*piVar6 + 0x40))((void *)(piVar6), 0x3475385,unaff_EBX);
    (**(code **)(*piVar6 + 0x58))((void *)(piVar6));
  }
  puStack_10 = &_Src_01667bac;
  puStack_c = &_Src_01667bac;
  puStack_8 = &DAT_01667bae;
  FUN_00fe47a0(this,(uint)fVar5,&puStack_10);
  this_00 = (void *)(local_1c + 0x128);
  piVar6 = FUN_00e36650(this_00,0x51a37b8,'\x01');
  puVar17 = puStack_10;
  (**(code **)(*piVar6 + 0x80))((void *)(piVar6));
  pfVar7 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
  fStack_18 = pfVar7[2] - *pfVar7;
  iVar3 = 0xf15f4bd;
  piVar8 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6));
  (**(code **)(*piVar8 + 0x14))((void *)(piVar8), 0);
  pfVar7 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
  fStack_24 = pfVar7[2] - *pfVar7;
  pfVar7 = (float *)((int)fStack_28 + 0x188);
  if (*pfVar7 <= fStack_24 && fStack_24 != *pfVar7) {
    pfVar7 = &fStack_24;
  }
  fVar5 = *pfVar7;
  iVar9 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6));
  fVar13 = *(float *)(iVar9 + 0xc) - *(float *)(iVar9 + 4);
  (**(code **)(*piVar6 + 0x74))((void *)(piVar6), fVar5,fVar13);
  piVar6 = FUN_00e36650(this_00,0x5fd4ce0,'\x01');
  pfVar7 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
  (**(code **)(*piVar6 + 0x74))
            ((void *)(piVar6), ((pfVar7[2] - *pfVar7) + ghidra_p2f((void *)(unaff_ESI))) - fStack_28,pfVar7[3] - pfVar7[1]);
  FUN_00fe4830(this,(uint)fVar4,&stack0xffffffd4);
  piVar6 = FUN_00e36650(this_00,0x51a37b9,'\x01');
  (**(code **)(*piVar6 + 0x80))((void *)(piVar6));
  uVar15 = 0xf15f4bd;
  piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6));
  (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 1);
  FUN_00fe49a0(this,fVar4,&stack0xffffffc8);
  piVar6 = FUN_00e36650(this_00,0x657e618,'\x01');
  (**(code **)(*piVar6 + 0x80))((void *)(piVar6), unaff_EDI);
  FUN_00fe6800(this,fVar4,(undefined4 *)&stack0xffffffc4);
  piVar6 = FUN_00e36650(this_00,0x5fca1a8,'\x01');
  (**(code **)(*piVar6 + 0x80))((void *)(piVar6), puVar17);
  piVar6 = FUN_00e36650(this_00,0x5fca190,'\x01');
  piVar8 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
  pfVar7 = (float *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
  fVar14 = pfVar7[2] - *pfVar7;
  fVar12 = FUN_00fe6690(this,fVar4);
  fVar5 = (float)fVar12;
  uVar10 = FUN_00fe4180((int)this);
  cVar1 = (char)uVar10;
  bVar2 = FUN_00fe46a0(this,(uint)fVar4);
  uVar16 = (uint3)((uint)fVar13 >> 8);
  if (((0.0 < fVar5) && (fVar5 < 1.0)) || ((cVar1 != '\0' && (!bVar2)))) {
    iVar9 = CONCAT31(uVar16,1);
  }
  else {
    iVar9 = (uint)uVar16 << 8;
  }
  iVar11 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6));
  (**(code **)(*piVar6 + 0x74))((void *)(piVar6), fVar5 * fVar14,*(float *)(iVar11 + 0xc) - *(float *)(iVar11 + 4));
  piVar6 = FUN_00e36650(this_00,0x5fca1f0,'\x01');
  FUN_010634b0(piVar6,uVar15);
  FUN_00e369f0((int)this_00);
  FUN_00e365a0(this_00,unaff_ESI);
  if ((2 < (int)(iVar3 - iVar9 & 0xfffffffeU)) && (iVar9 != 0)) {
    FUN_00f47380(iVar9);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_28
#undef fStack_24
#undef uStack_20
#undef local_1c
#undef fStack_18
#undef puStack_10
#undef puStack_c
#undef puStack_8
