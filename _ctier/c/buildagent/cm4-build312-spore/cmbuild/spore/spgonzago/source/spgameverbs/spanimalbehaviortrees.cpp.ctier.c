/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
// FUN_00d85f20 @ 0x00d85f20
/* GHIDRA-STUB: body failed to compile as C: subscripted value is neither array nor pointer nor vector @@ cStack00000018[8] = 0; */
undefined4 FUN_00d85f20_ghidra(undefined4 *param_1)
{
  ghidra_unimplemented("FUN_00d85f20_ghidra");
  return (undefined4)0;
}
#if 0
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  undefined4 *this;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  float *pfVar9;
  void *this_00;
  undefined4 uVar10;
  float10 fVar11;
  char cStack00000018;
  undefined3 uStack00000019;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float afStack_c [3];
  puVar8 = _cStack00000018;
  this = param_1;
  if (_cStack00000018 != (undefined4 *)0x0) {
    _cStack00000018[8] = 0;
  }
  _cStack00000018 =
       (undefined4 *)(CONCAT31(uStack00000019,*(undefined1 *)((int)param_1 + 0xb5a)) & 0xffffff01);
  puVar8[2] = 0x37048f6;
  iVar5 = FUN_00d38840();
  if ((*(int **)(iVar5 + 0xb4) == (int *)0x0) ||
     (cVar4 = (**(code **)(**(int **)(iVar5 + 0xb4) + 0x24))(0xc4f054b6,&param_1), cVar4 == '\0')) {
    uVar10 = 0x42700000;
  else {
    sVar2 = *(short *)((int)param_1 + 0x12);
    if ((sVar2 == 0xd) || (uVar10 = DAT_015d9c6c, sVar2 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        uVar10 = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)param_1);
      }
      else {
        uVar10 = *(undefined4 *)*param_1;
    }
  puVar8[3] = uVar10;
  puVar8[4] = 0;
  puVar6 = (undefined4 *)(**(code **)(this[0x30] + 0x2c))();
  puVar1 = puVar8 + 5;
  *puVar1 = *puVar6;
  puVar8[6] = puVar6[1];
  puVar8[7] = puVar6[2];
  puVar8[1] = 0;
  if (cStack00000018 == '\0') {
    _cStack00000018 = (undefined4 *)0x40a00000;
    *puVar8 = 0;
    param_1 = (undefined4 *)0x41200000;
    iVar5 = FUN_00c04590((int)this);
    if (*(int *)(iVar5 + 0x160) == 0) {
      fVar11 = (float10)(float)param_1;
    else {
      fVar11 = (float10)(**(code **)(*(int *)(*(int *)(iVar5 + 0x160) + 0x34) + 0x74))();
      _cStack00000018 = (undefined4 *)(float)fVar11;
      iVar3 = *(int *)(iVar5 + 0x160);
      fVar11 = (float10)(**(code **)(this[0x30] + 0x74))();
      param_1 = (undefined4 *)(float)(fVar11 + fVar11);
      fVar11 = (float10)(**(code **)(*(int *)(iVar3 + 0x34) + 0x74))();
      fVar11 = fVar11 + (float10)(float)param_1;
    fVar14 = (float)fVar11;
    fVar13 = (float)_cStack00000018;
    pfVar9 = (float *)FUN_00c6acc0(iVar5);
    pfVar12 = afStack_c;
    this_00 = (void *)FUN_00b3d350();
    puVar6 = (undefined4 *)FUN_00b81780(this_00,pfVar12,pfVar9,fVar13,fVar14);
    *puVar1 = *puVar6;
    puVar8[6] = puVar6[1];
    puVar8[7] = puVar6[2];
    FUN_00c1c1d0(this,2,puVar1,0x3f800000,0x40000000);
    *puVar8 = 2;
    *(undefined1 *)((int)this + 0x131) = 1;
    *(undefined1 *)((int)this + 0x12f) = 0;
    iVar5 = FUN_00b3d300();
    piVar7 = (int *)FUN_00b1fdb0(iVar5);
    if ((piVar7 != (int *)0x0) && (puVar8 = (undefined4 *)FUN_00c0ee70((int)piVar7), puVar8 == this)
       ) {
      (**(code **)(*piVar7 + 0x84))(0,0,0);
  uVar10 = FUN_00c14750(this,'\0');
  this[0x2d6] = this[0x2d6] | 4;
  return CONCAT31((int3)((uint)uVar10 >> 8),1);
#endif

// FUN_00b82310 @ 0x00b82310 (SporeApp(V2).c:1200149) [frame, vcall_this]
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
float10 FUN_00b82310(void *param_1, float *param_2)
{
  GHIDRA_FRAME(0x70);
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  float fVar5;
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_40 GHIDRA_FARR(int, [4], 0x40)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  iVar3 = FUN_00b3d310();
  if (*(int *)(iVar3 + 0x20) != 0) {
    fVar4 = FUN_00b7ef70((int)param_1,param_2);
    return fVar4;
  }
  FUN_00b815a0(param_1,&local_6c,param_2);
  fVar1 = local_64 * local_64 + local_6c * local_6c + local_68 * local_68;
  fVar2 = SQRT(fVar1);
  if (*(int *)((int)param_1 + 0x24) != 0) {
    iVar3 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0xc))((void *)(*(int *)((int)param_1 + 0x24)));
    if (iVar3 != 0) {
      iVar3 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0xc))((void *)(*(int *)((int)param_1 + 0x24)));
      fVar5 = *(float *)(iVar3 + 0x34);
      goto LAB_00b82389;
    }
  }
  fVar5 = 500.0;
LAB_00b82389: ;
  fStack_50 = fVar5 * 2.0 - fVar2;
  local_60 = local_6c;
  local_5c = local_68;
  local_58 = local_64;
  uStack_54 = 0;
  uStack_4c = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  FUN_00b65b10(&local_60,DAT_0167ecd0,0,'\x01',6,local_40);
  if (local_40[0] != 0) {
    fVar5 = fStack_2c * fStack_2c + fStack_28 * fStack_28 + fStack_30 * fStack_30;
    if (fVar1 < fVar5) {
      return SQRT((float10)fVar5);
    }
  }
  return (float10)fVar2;
}
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef uStack_54
#undef fStack_50
#undef uStack_4c
#undef local_40
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))

// FUN_00ba2af0 @ 0x00ba2af0 (SporeApp(V2).c:1221876) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr]
#undef DAT_0156c194
#undef DAT_0156c198
#undef _DAT_0156c18c
#undef _DAT_0156c190
#define DAT_0156c194 (*(undefined4 *)GIMG(0x156c194))
#define DAT_0156c198 (*(undefined4 *)GIMG(0x156c198))
#define _DAT_0156c18c (*(undefined4 *)GIMG(0x156c18c))
#define _DAT_0156c190 (*(undefined4 *)GIMG(0x156c190))
void FUN_00ba2af0_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0x00000000;
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define ppuStack_24 GHIDRA_FVAR(undefined4 **, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define pppiStack_1c GHIDRA_FVAR(int ***, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define ppiStack_10 GHIDRA_FVAR(int **, 0x10)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_8[0] = (int *)0x0;
  ppiStack_10 = (int **)0xba2b01;
  piVar2 = (int *)PropertyManager();
  piVar3 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    ppiStack_10 = (int **)0xba2b1a;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  ppiStack_10 = local_8;
  piStack_14 = (int *)0xad56080c;
  puStack_18 = (undefined4 *)0x48f5d7cd;
  pppiStack_1c = (int ***)0xba2b32;
  cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  if (cVar1 != '\0') {
    if (piStack_14 != (int *)0x0) {
      pppiStack_1c = &ppiStack_10;
      puStack_20 = (undefined4 *)0xcc78a1b9;
      ppuStack_24 = (undefined4 **)0xba2b53;
      cVar1 = (**(code **)(*piStack_14 + 0x24))((void *)(piStack_14));
      if ((cVar1 != '\0') && (*(short *)((int)ppiStack_10 + 0x12) == 10)) {
        pppiStack_1c = (int ***)0xba2b67;
        piVar3 = FUN_0041ea00(ppiStack_10);
        DAT_0156c188 = *piVar3;
      }
    }
    DAT_0156c188 = DAT_0156c188 * 1000;
    if (piStack_14 == (int *)0x0) {
      return;
    }
    pppiStack_1c = &ppiStack_10;
    puStack_20 = (undefined4 *)0x979544c5;
    ppuStack_24 = (undefined4 **)0xba2b9f;
    cVar1 = (**(code **)(*piStack_14 + 0x24))((void *)(piStack_14));
    if ((cVar1 != '\0') && (*(short *)((int)puStack_18 + 0x12) == 9)) {
      ppuStack_24 = (undefined4 **)0xba2bb7;
      puVar4 = FUN_0041e990(puStack_18);
      _DAT_0156c18c = *puVar4;
    }
    if (pppiStack_1c == (int ***)0x0) {
      return;
    }
    ppuStack_24 = &puStack_18;
    puStack_28 = (undefined4 *)0x2e42a492;
    cVar1 = (*(code *)(*pppiStack_1c)[9])((void *)(pppiStack_1c));
    if ((cVar1 != '\0') && (*(short *)((int)puStack_20 + 0x12) == 9)) {
      puVar4 = FUN_0041e990(puStack_20);
      _DAT_0156c190 = *puVar4;
    }
    if (ppuStack_24 == (undefined4 **)0x0) {
      return;
    }
    cVar1 = (*(code *)(*ppuStack_24)[9])((void *)(ppuStack_24), 0xa0163f98);
    if ((cVar1 != '\0') && (*(short *)((int)puStack_28 + 0x12) == 9)) {
      puVar4 = FUN_0041e990(puStack_28);
      DAT_0156c194 = *puVar4;
    }
    if (&stack0x00000000 == (undefined1 *)0x20) {
      return;
    }
    cVar1 = (*(code *)puStack_20[9])(0xfd73046b,&puStack_28);
    if ((cVar1 != '\0') && (*(short *)((int)ppiStack_10 + 0x12) == 9)) {
      pppiStack_1c = (int ***)0xba2c54;
      puVar4 = FUN_0041e990(ppiStack_10);
      DAT_0156c198 = *puVar4;
    }
  }
  if (piStack_14 != (int *)0x0) {
    pppiStack_1c = (int ***)0xba2c6a;
    (**(code **)(*piStack_14 + 4))((void *)(piStack_14));
  }
  return;
}
#undef puStack_28
#undef ppuStack_24
#undef puStack_20
#undef pppiStack_1c
#undef puStack_18
#undef piStack_14
#undef ppiStack_10
#undef local_8
#undef DAT_0156c194
#undef DAT_0156c198
#undef _DAT_0156c18c
#undef _DAT_0156c190
#define DAT_0156c194 (*(int *)GIMG(0x156c194))
#define DAT_0156c198 (*(int *)GIMG(0x156c198))

// FUN_00bad440 @ 0x00bad440 (SporeApp(V2).c:1230526) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00bad440_ghidra(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  byte bVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  int *piVar8;
  undefined3 extraout_var_02;
  int *piVar9;
  int iVar10;
  int iVar11;
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_3c GHIDRA_FARR(int, [2], 0x3c)
#define local_34 GHIDRA_FARR(int, [8], 0x34)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  piVar9 = param_2;
  iVar10 = *(int *)(param_1 + 0x28);
  if (iVar10 == 3) {
    local_44 = (int *)&DAT_00000001;
  }
  else if (iVar10 == 4) {
    local_44 = (int *)0x2;
  }
  else {
    if (iVar10 != 5) {
      return GHIDRA_UNKNOWN_RET;
    }
    local_44 = (int *)0x3;
  }
  if (param_2 != (int *)0x0) {
    if (local_44 < (int *)0x3) {
      param_2[4] = param_2[4] & 0xfffffff7;
    }
    if (local_44 < (int *)0x2) {
      param_2[4] = param_2[4] & 0xfffffffb;
    }
    if (local_44 == (int *)0x0) {
      param_2[4] = param_2[4] & 0xfffffffd;
    }
    if (&DAT_00000001 < local_44) {
      param_2[4] = param_2[4] & 0xfffffffe;
    }
    if ((int *)0x2 < local_44) {
      param_2[4] = param_2[4] & 0xfffffffd;
    }
    if (param_2[4] == 0) {
      if (local_44 == (int *)&DAT_00000001) {
        param_2[4] = param_2[4] | 1;
      }
      else if (local_44 == (int *)0x2) {
        param_2[4] = param_2[4] | 2;
      }
      else if (local_44 == (int *)0x3) {
        param_2[4] = param_2[4] | 4;
      }
    }
  }
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  if ((param_2 == (int *)0x0) || (param_2[8] == param_2[9])) {
    puVar6 = (undefined4 *)FUN_00b8d8e0(param_1);
    uVar1 = *puVar6;
    local_34[4] = puVar6[1];
    uVar2 = puVar6[2];
    local_34[3] = uVar1;
    local_34[5] = uVar2;
    piVar7 = (int *)PropertyManager();
    param_2 = (int *)0x0;
    cVar4 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), uVar1,uVar2,&param_2);
    piVar8 = param_2;
    if (cVar4 == '\0') {
      local_34[5] = 0x4184a100;
      if (param_2 != (int *)0x0) {
        param_2 = (int *)0x0;
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
      cVar4 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), uVar1,0x4184a100,&param_2);
      if (cVar4 == '\0') {
        local_34[5] = 0x4184ac00;
      }
    }
    FUN_00bad080(local_34 + 3);
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))((void *)(param_2));
    }
  }
  else {
    FUN_00baa080(local_14,param_2 + 8);
  }
  iVar10 = 0;
  if (piVar9 == (int *)0x0) {
    cVar4 = '\0';
    if (local_44 == (int *)0x0) {
      param_2 = (int *)0x0;
    }
    else {
      param_2 = (int *)((int)local_44 + -1);
    }
  }
  else {
    cVar4 = (char)piVar9[3];
    if (cVar4 != '\0') {
      local_3c[0] = 6;
      iVar11 = 3;
      param_2 = local_44;
      goto LAB_00bad639;
    }
    bVar5 = FUN_00ba6ab0((uint *)(piVar9 + 4));
    param_2 = (int *)CONCAT31(extraout_var_00,bVar5);
  }
  iVar11 = FUN_00a68fb0(&DAT_01601760,6);
  local_3c[0] = iVar11 + 1;
  if (piVar9 == (int *)0x0) {
    local_34[0] = 3;
    piVar8 = local_3c;
    if (2 < iVar11 + 1) {
      piVar8 = local_34;
    }
    iVar11 = *piVar8;
  }
  else {
    bVar5 = FUN_00ba6ab0((uint *)(piVar9 + 5));
    iVar11 = CONCAT31(extraout_var,bVar5);
  }
LAB_00bad639: ;
  FUN_00bac830(local_14,(int)local_44,(int)param_2,iVar11,cVar4,(undefined4 *)(param_1 + 0xbc));
  local_34[3] = 0;
  local_34[4] = 0;
  local_34[5] = 0;
  if ((piVar9 != (int *)0x0) && (piVar9[0xd] != piVar9[0xe])) {
    FUN_00baa080(local_34 + 3,piVar9 + 0xd);
  }
  iVar3 = local_34[3];
  if (2 < iVar11) {
    if (cVar4 == '\0') {
      if (piVar9 == (int *)0x0) {
        local_34[0] = local_3c[0] + -3;
        local_34[1] = 2;
        local_34[2] = 0;
        piVar8 = local_34;
        if (1 < local_3c[0] + -3) {
          piVar8 = local_34 + 1;
        }
        if (*piVar8 < 1) {
          piVar8 = local_34 + 2;
        }
        iVar10 = *piVar8;
      }
      else {
        bVar5 = FUN_00ba6ab0((uint *)(piVar9 + 6));
        iVar10 = CONCAT31(extraout_var_01,bVar5);
      }
    }
    else {
      iVar10 = 2;
    }
  }
  if (iVar11 < 3) {
    iVar11 = 0;
  }
  else if (cVar4 == '\0') {
    if (piVar9 == (int *)0x0) {
      local_34[2] = local_3c[0] + -5;
      local_34[1] = 1;
      local_34[0] = 0;
      piVar9 = local_34 + 2;
      if (0 < local_3c[0] + -5) {
        piVar9 = local_34 + 1;
      }
      if (*piVar9 < 1) {
        piVar9 = local_34;
      }
      iVar11 = *piVar9;
    }
    else {
      bVar5 = FUN_00ba6ab0((uint *)(piVar9 + 7));
      iVar11 = CONCAT31(extraout_var_02,bVar5);
    }
  }
  else {
    iVar11 = 1;
  }
  FUN_00baccd0(local_34 + 3,(int)local_44,(int)param_2,iVar10,iVar11,(int *)(param_1 + 0xd0));
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  if ((local_14[0] != 0) && (*(int *)(local_14[0] + -4) != 0)) {
    FUN_00f47380(local_14[0]);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_44
#undef local_3c
#undef local_34
#undef local_14

// FUN_00badd10 @ 0x00badd10 (SporeApp(V2).c:1230978) [frame]
void FUN_00badd10(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x48);
  bool bVar1;
  int iVar2;
  uint uVar3;
  void *this_00;
#define local_48 GHIDRA_FARR(int, [3], 0x48)
#define local_3c GHIDRA_FVAR(undefined1, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
  
  iVar2 = FUN_00b3d420();
  if (iVar2 != 0) {
    iVar2 = FUN_00b3d420();
    iVar2 = SP_cAsyncStream_AsInterface(iVar2);
    if ((*(int *)(iVar2 + 0x14) != 0) && ((*(uint *)(param_1 + 0x2c) & 8) == 0)) {
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 8;
      uVar3 = FUN_00b8d8f0(param_1);
      this_00 = (void *)FUN_00ba6d80(this,uVar3);
      uVar3 = FUN_00c87040((int)this_00);
      if ((uVar3 & 1) == 0) {
        iVar2 = FUN_00b8dab0(param_1);
        if (iVar2 < 2) {
          FUN_00bad440(param_1,param_2);
          return;
        }
        FUN_00ba7bd0(local_48);
        if (param_2 != (int *)0x0) {
          FUN_00bab010(local_48,param_2);
        }
        iVar2 = FUN_00b8dab0(param_1);
        if (4 < iVar2) {
          local_38 = local_38 & 0xfffffffe;
          if (local_38 == 0) {
            local_38 = 2;
          }
          bVar1 = FUN_00bb9af0(this_00,0x100);
          if (bVar1) goto LAB_00bade61;
        }
        local_3c = 1;
      }
      else {
        FUN_00ba7bd0(local_48);
        if (param_2 != (int *)0x0) {
          FUN_00bab010(local_48,param_2);
        }
        iVar2 = *(int *)(param_1 + 0x28);
        if (iVar2 == 3) {
          local_38 = 1;
          local_34 = 4;
          local_30 = 1;
        }
        else {
          if (iVar2 != 4) {
            if (iVar2 == 5) {
              local_3c = 1;
              local_38 = 8;
              local_34 = 8;
              local_30 = 4;
              local_2c = 2;
            }
            goto LAB_00bade61;
          }
          local_38 = 2;
          local_34 = 8;
          local_30 = 4;
        }
        local_3c = 0;
        local_2c = local_38;
      }
LAB_00bade61: ;
      FUN_00bad440(param_1,local_48);
      FUN_00ba8220((int)local_48);
      return;
    }
  }
  return;
}
#undef local_48
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c

// FUN_00c03d60 @ 0x00c03d60 (SporeApp(V2).c:1290950) [code_label, vcall_this]
void FUN_00c03d60(int *param_1)
{
  extern uint LAB_00c03dc5();
  char cVar1;
  int *piVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  
  piVar2 = (int *)FUN_00c0ee60((int)param_1);
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (((uint)param_1[0x2d6] >> 9 & 1) != 0) {
    puVar3 = (undefined *)FUN_00b5b800();
    if (puVar3 == &DAT_01654c10) {
      iVar4 = FUN_008e7f80((int)piVar2);
      if (iVar4 != 2) {
        piVar5 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
        cVar1 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
        if (cVar1 == '\0') goto LAB_00c03dc5;
      }
      (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
    }
    else {
      piVar5 = FUN_00c0ee90((int)param_1);
      if ((piVar5 != (int *)0x0) &&
         ((*(char *)((int)piVar5 + 0xb5e) != '\0' || (*(char *)((int)piVar5 + 0x135) == '\0')))) {
        iVar4 = FUN_00d38840();
        if ((*(int *)(iVar4 + 0x68) != 0) ||
           (puVar3 = (undefined *)FUN_00b5b800(), puVar3 == &DAT_01654c10)) {
          FUN_00bfcae0((int)piVar2);
        }
        if (*(char *)((int)piVar5 + 0x135) == '\0') {
          (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
          return;
        }
      }
    }
  }
LAB_00c03dc5: ;
  iVar4 = (**(code **)(*piVar2 + 8))((void *)(piVar2));
  if (*(char *)(iVar4 + 0x75) == '\0') {
    (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
    if (((uint)param_1[0x2d6] >> 9 & 1) != 0) {
      FUN_00c0bf10(param_1,0x100000,0,0x2788b9,0x40049000,0x7f7fffff,0x100000,0,0,0,(int *)0x0,'\0')
      ;
      return;
    }
  }
  else {
    cVar1 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
    if (cVar1 != '\0') {
      FUN_00bfd2b0(piVar2);
    }
  }
  return;
}

// FUN_00c09410 @ 0x00c09410 (SporeApp(V2).c:1294379) [code_label, frame, vcall_this]
void FUN_00c09410(void *this, double param_1_)
{
  GHIDRA_FRAME(0x40);
  float param_1 = (float)param_1_;
  extern uint LAB_00c02790();
  extern uint LAB_00c098a5();
  int *piVar1;
  void *pvVar2;
  float fVar3;
  undefined4 *puVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  int *piVar11;
  float *pfVar12;
  float *pfVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int *piVar21;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  float10 fVar25;
  float10 fVar26;
  ulonglong uVar27;
  undefined4 *puVar28;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  if (**(int **)((int)this + 0xb4c) == 0) {
    return;
  }
  iVar10 = FUN_00b3d300();
  piVar11 = (int *)FUN_00b1fdb0(iVar10);
  bVar7 = false;
  bVar8 = false;
  piVar21 = (int *)0x0;
  if (*(char *)((int)this + 0xb5e) == '\0') {
    if (piVar11 == (int *)0x0) goto LAB_00c098a5;
    fVar22 = FUN_00d38a30(1,(int)this);
    fVar23 = FUN_00d38a30(2,(int)this);
    local_30 = (undefined4 *)ghidra_f2p((float)fVar23);
    fVar24 = FUN_00c0e4f0(this);
    fVar23 = (float10)ghidra_p2f((void *)(local_30));
    fVar25 = FUN_00c0c010((int)this);
    piVar1 = (int *)((int)this + 0xc0);
    fVar25 = (float10)fcos(fVar25 * (float10)0.008726646);
    local_30 = (undefined4 *)ghidra_f2p((float)fVar25);
    (**(code **)(*(int *)((int)this + 0xc0) + 0x5c))((void *)((int)this + 0xc0), &local_1c);
    pfVar12 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    fVar25 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
    piVar21 = (int *)ghidra_f2p((float)fVar25);
    pfVar13 = (float *)(**(code **)(piVar11[0x30] + 0x2c))((void *)(piVar11 + 0x30));
    fStack_2c = *pfVar13 - *pfVar12;
    fStack_28 = pfVar13[1] - pfVar12[1];
    fStack_24 = pfVar13[2] - pfVar12[2];
    fVar25 = (float10)FUN_00c02690(&fStack_2c);
    fVar26 = (float10)(**(code **)(piVar11[0x30] + 0x74))((void *)(piVar11 + 0x30));
    fVar3 = (float)((float10)fStack_3c - (fVar26 + (float10)(float)fVar25));
    fStack_10 = 0.0;
    if (0.0 <= fVar3) {
      fStack_10 = fVar3;
    }
    cVar9 = FUN_00c0c130((int)piVar11);
    if (((cVar9 != '\0') || ((float)(fVar24 * fVar23) < fStack_10)) ||
       (fStack_18 * fStack_24 + fStack_14 * fStack_20 + local_1c * fStack_28 < ghidra_p2f((void *)(local_30)))) {
      cVar9 = '\0';
    }
    else {
      cVar9 = '\x01';
    }
    uVar14 = FUN_00c0d560(this,(int)piVar11,(float)fVar22,fStack_10);
    if ((cVar9 == '\0') && ((char)uVar14 == '\0')) {
      cVar9 = (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
      if (((cVar9 == '\0') && (cVar9 = (**(code **)(*(int *)this + 0xd0))((void *)(this)), cVar9 == '\0')) &&
         (cVar9 = FUN_00c0c130((int)piVar11), cVar9 != '\0')) {
        fVar3 = (float)piVar11[0x400];
        fVar25 = FUN_00c0c040((int)this);
        if ((fVar3 <= 1.5258789e-05) ||
           (bVar6 = true, (float)(fVar25 * (float10)(float)fVar22 + (float10)fVar3) <= fStack_10)) {
          bVar6 = false;
        }
        if (((float)(fVar24 * fVar23) < fStack_10) ||
           (fStack_18 * fStack_24 + fStack_14 * fStack_20 + local_1c * fStack_28 < ghidra_p2f((void *)(local_30))))
        {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (((((bVar6) || (bVar5)) && (iVar10 = FUN_00c0c140(piVar11), iVar10 != -1)) &&
            (iVar10 = (**(code **)(*piVar11 + 0xb4))((void *)(piVar11), iVar10), iVar10 != 0)) &&
           ((bVar6 || ((bVar5 && (fStack_10 < *(float *)(iVar10 + 0xa8))))))) {
          bVar8 = true;
          if (bVar5) {
            local_30 = (undefined4 *)
                       (CONCAT31(GHIDRA_PART(uint3, local_30, 1),(char)((uint)piVar11[0x2d6] >> 9)) & 0xffffff01);
            fVar23 = FUN_004d3d70(iVar10,(char)local_30);
            if ((float10)fStack_10 < fVar23) {
              bVar7 = true;
              piVar21 = piVar11;
              goto LAB_00c097f2;
            }
          }
          bVar7 = false;
          piVar21 = piVar11;
        }
      }
    }
    else {
      pvVar2 = (void *)((int)this + 0x1034);
      if ((*(int *)((int)this + 0x103c) != *(int *)((int)this + 0x104c)) &&
         (iVar10 = FUN_00c05e80((int)pvVar2), *(int **)(iVar10 + 0x10) == piVar11)) {
        FUN_00c05ea0((int)pvVar2);
      }
      puVar28 = *(undefined4 **)((int)this + 0x1128);
      puVar4 = (undefined4 *)((int)this + 0x1124);
      puVar15 = FUN_00c04820(*(undefined4 **)((int)this + 0x1124),puVar28,&LAB_00c02790);
      FUN_00c06bf0(puVar4,puVar15,puVar28);
      local_30 = FUN_00c06750(pvVar2,piVar11,fStack_10,cVar9,(char)uVar14);
      FUN_00c072f0(puVar4,&local_30);
      FUN_00c07320((undefined4 *)*puVar4,*(undefined4 **)((int)this + 0x1128),param_1);
      bVar7 = true;
      FUN_00bc97f0((void *)(*(int *)((int)this + 0xb4c) + 8),0x4000000,0,0x40a00000,piVar11);
      piVar21 = piVar11;
    }
  }
LAB_00c097f2: ;
  if (piVar11 != (int *)0x0) {
    puVar16 = FUN_00bc96a0((void *)(*(int *)((int)this + 0xb4c) + 8),0x4000000,0);
    if (puVar16 == (uint *)0x0) {
      *(undefined1 *)((int)this + 0xfb9) = 1;
    }
    if (bVar7) {
      if ((piVar21 != (int *)0x0) && (cVar9 = FUN_00c0c130((int)piVar21), cVar9 != '\0')) {
        FUN_00bc97f0((void *)(*(int *)((int)this + 0xb4c) + 8),0,8,0x41200000,piVar21);
      }
      *(undefined4 *)((int)this + 0x101c) = 1;
    }
    else if (bVar8) {
      if ((piVar21 != (int *)0x0) && (cVar9 = FUN_00c0c130((int)piVar21), cVar9 != '\0')) {
        FUN_00bc97f0((void *)(*(int *)((int)this + 0xb4c) + 8),0x100,0,0x41200000,piVar21);
      }
      *(undefined4 *)((int)this + 0x101c) = 2;
    }
    else {
      *(undefined4 *)((int)this + 0x101c) = 0;
    }
  }
LAB_00c098a5: ;
  iVar10 = *(int *)((int)this + 0xeac);
  uVar14 = *(uint *)((int)this + 0xb58) >> 8 & 1 |
           (-(uint)((*(uint *)((int)this + 0x110) & 0x100) != 0x100) & 0xffffe000) + 0x2000 |
           *(uint *)(*(int *)((int)this + 0xb4c) + 0x5fc);
  if (iVar10 == 0) {
    uVar14 = uVar14 | 0x40000;
  }
  else if (iVar10 == 1) {
    uVar14 = uVar14 | 0x80000;
  }
  else if (iVar10 == 2) {
    uVar14 = uVar14 | 0x100000;
  }
  uVar17 = FUN_00bca0c0(*(void **)((int)this + 0xb48),1,1,0,0);
  uVar18 = FUN_00bca0c0(*(void **)((int)this + 0xb48),2,1,0,0);
  iVar10 = FUN_00bc9980((void *)(*(int *)((int)this + 0xb4c) + 8),param_1);
  iVar19 = FUN_00b3d380();
  uVar27 = FUN_00b316c0(iVar19);
  uVar20 = (uint)(uVar27 >> 0x20);
  fStack_2c = (float)(uVar20 & 0x80000000);
  puVar4 = *(undefined4 **)((int)this + 0xb4c);
  local_30 = (undefined4 *)0x0;
  ForwardWalkTree(param_1,(-(double)(longlong)(((ulonglong)uVar20 & 0x80000000) << 0x20) +
                       (double)(uVar27 & 0x7fffffffffffffff)) * 0.0010000000474974513,(int *)*puVar4
               ,this,puVar4 + 0x74,puVar4[0x17a],
               uVar14 | -(uint)(uVar17 != 0xffffffff) & 0x2000000 |
               -(uint)(uVar18 != 0xffffffff) & 0x4000000,iVar10);
  return;
}
#undef fStack_3c
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef local_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10

// FUN_00d2ffd0 @ 0x00d2ffd0 (SporeApp(V2).c:1481861) [ci_lift, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
byte FUN_00d2ffd0_ghidra(int *param_1, undefined1 *param_2)
{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int *this;
  undefined *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint *puVar12;
  void *pvVar13;
  undefined4 uVar14;
  uint uVar15;
  float10 fVar16;
  
  *param_2 = 1;
  iVar4 = FUN_00b3d300();
  this = (int *)FUN_00b1fdb0(iVar4);
  piVar9 = param_1;
  puVar5 = (undefined *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  if ((int)puVar5 < 0x2a8fb40) {
    if (puVar5 == (undefined *)0x2a8fb3f) {
LAB_00d30581: ;
      piVar7 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x1186577);
      if ((piVar7[0x14] & 0x100U) != 0) {
        uVar15 = FUN_00c0f8f0(this,(int)piVar7);
        return -(uVar15 != 0xffffffff) & 0x18;
      }
      puVar5 = (undefined *)FUN_00b5b800();
      if ((puVar5 == &DAT_01654c10) && (bVar1 = FUN_00f0a690((char *)piVar9), bVar1)) {
        return 0x12;
      }
      if ((char)piVar7[0x1c] != '\0') {
        puVar5 = (undefined *)FUN_00b5b800();
        cVar3 = FUN_00c13c60(this,piVar7,'\0',puVar5 != &DAT_01654c10);
        if (cVar3 != '\0') {
          uVar15 = FUN_00c0f620((int)this);
          if ((uVar15 == 0xffffffff) && (uVar15 = FUN_00c0f780((int)this), uVar15 != 0xffffffff)) {
            piVar9 = (int *)FUN_00c0f8a0(this,uVar15);
            iVar4 = FUN_00d2ec30(piVar9);
            if (iVar4 == 0) {
              return 0x16;
            }
          }
          return 0x19;
        }
        iVar4 = FUN_00c0c3c0(piVar7);
        if ((iVar4 != 0) && (*(int *)(iVar4 + 0x110) == 2)) {
          return 0x1a;
        }
      }
      goto LAB_00d3005a;
    }
    if (0x18eb45e < (int)puVar5) {
      if (puVar5 == (undefined *)0x18ebadc) {
        return 0x1b;
      }
      if (puVar5 == (undefined *)0x2a034cd) {
        piVar9 = FUN_00ac80d0(piVar9,0x2a034cd);
        if (((((piVar9[0x7d] != 0) && (iVar4 = *(int *)(piVar9[0x7d] + 0xa4), iVar4 != 0)) &&
             (iVar4 != this[0x2c8])) &&
            ((iVar4 = FUN_00d2e490(), iVar4 == 1 && (iVar4 = piVar9[0x7a], iVar4 != 4)))) &&
           ((iVar4 != 5 && (iVar4 != 3)))) {
          piVar7 = (int *)0x0;
          puVar12 = (uint *)(*(int *)(piVar9[0x7d] + 0xa4) + 0x504);
          piVar9 = (int *)0x0;
          pvVar13 = (void *)FUN_00b3d4c0();
          iVar4 = FUN_00ba3f90(pvVar13,puVar12,piVar9,piVar7);
          if (iVar4 != 6) {
            return 0x15;
          }
        }
        uVar15 = FUN_00c0f780((int)this);
        if (uVar15 != 0xffffffff) {
          piVar9 = (int *)FUN_00c0f8a0(this,uVar15);
          iVar4 = FUN_00d2ec30(piVar9);
          if (iVar4 == 0) {
            return 0x16;
          }
        }
      }
      goto LAB_00d3005a;
    }
    if (puVar5 == (undefined *)0x18eb45e) {
      piVar7 = FUN_00ac80d0(piVar9,0x18eb45e);
      piVar8 = (int *)FUN_00c0ee70((int)this);
      iVar6 = piVar7[0x2c8];
      iVar4 = this[0x2c8];
      if (this == piVar7) {
        puVar5 = (undefined *)FUN_00b5b800();
        if (puVar5 == &DAT_01654c10) {
          return 0x1c;
        }
        uVar15 = FUN_00c0f780((int)this);
        if (uVar15 == 0xffffffff) {
          return 0;
        }
        piVar9 = (int *)FUN_00c0f8a0(this,uVar15);
        piVar9 = (int *)FUN_00ae66d0(piVar9);
        if (piVar9 == (int *)0x0) {
          return 0;
        }
        iVar4 = (**(code **)(*piVar9 + 0x20))((void *)(piVar9));
        if ((iVar4 != 0x2a8fb3f) && (iVar4 != 0x3a2511e)) {
          return 0;
        }
        return 6;
      }
      bVar1 = false;
      iVar10 = FUN_00c04750((int)piVar7);
      if ((iVar10 != 0) && (iVar10 = FUN_00c04750((int)piVar7), *(char *)(iVar10 + 2) != '\0')) {
        bVar1 = true;
      }
      puVar5 = (undefined *)FUN_00b5b800();
      cVar3 = puVar5 == &DAT_01654c10;
      param_2 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),cVar3);
      if (((bool)cVar3) && ((*(char *)((int)piVar7 + 0xb5e) == '\0' || (bVar1)))) {
        bVar1 = FUN_00f0a690((char *)piVar9);
        if (bVar1) {
          return 0x12;
        }
        cVar3 = (char)param_2;
      }
      if (*(char *)((int)piVar7 + 0xb5e) != '\0') {
        if ((DAT_01582df6 != '\0') && (uVar15 = FUN_00c0f780((int)this), uVar15 != 0xffffffff)) {
          piVar9 = (int *)FUN_00c0f8a0(this,uVar15);
          iVar10 = FUN_00d2ec30(piVar9);
          if (iVar10 == 0) {
            return 0x16;
          }
        }
        if (iVar6 == iVar4) {
          return 0;
        }
        fVar16 = FUN_00c0bb10((int)piVar7);
        if (fVar16 <= (float10)0) {
          return 0;
        }
        puVar5 = (undefined *)FUN_00b5b800();
        if (puVar5 == &DAT_01654c10) {
          return 0;
        }
        return 8;
      }
      param_1 = (int *)((uint)param_1 & 0xffffff00);
      if (cVar3 == '\0') {
        uVar15 = FUN_00c0f780((int)this);
      }
      else {
        uVar15 = FUN_00f1a320(*(void **)(DAT_016c7aa4 + 0x78),this,(int)piVar9,
                              (undefined1 *)&param_1);
      }
      if (uVar15 != 0xffffffff) {
        iVar10 = FUN_00d2e490();
        if ((iVar10 == 0) || ((char)param_1 != '\0')) {
          bVar1 = FUN_00c0b770((int)piVar7);
          if ((bVar1) && (*(int *)(this[0x2d3] + 0x1d8) != 0x39f6486)) {
            piVar11 = (int *)FUN_00c0f8a0(this,uVar15);
            cVar3 = FUN_00c13c60(piVar7,piVar11,'\x01',(char)param_2 == '\0');
            if (cVar3 != '\0') {
              if ((char)param_2 == '\0') {
                return 0xc;
              }
              cVar3 = FUN_00f1a440(*(void **)(DAT_016c7aa4 + 0x78),uVar15,piVar9);
              if (cVar3 != '\0') {
                return 0xc;
              }
            }
          }
        }
        else if ((((char)param_2 == '\0') ||
                 (cVar3 = FUN_00f1a640(*(void **)(DAT_016c7aa4 + 0x78),uVar15), cVar3 != '\0')) &&
                ((piVar9 = (int *)FUN_00c0f8a0(this,uVar15), ((uint)piVar7[0x2d6] >> 8 & 1) == 0 ||
                 (uVar15 = FUN_00d2ede0(piVar9), (char)uVar15 == '\0')))) {
          return 0xd;
        }
      }
      if (((uint)piVar7[0x2d6] >> 4 & 1) != 0) {
        return 9;
      }
      if (piVar7 != piVar8) {
        return 7;
      }
      if (((uint)piVar7[0x2d6] >> 8 & 1) != 0) {
        return 10;
      }
      iVar10 = FUN_00d2e490();
      if (iVar10 != 0) {
        iVar10 = FUN_00d38840();
        cVar3 = FUN_0064f350(*(int **)(iVar10 + 0xb4),0x39b674a2,0);
        if ((cVar3 != '\0') && (cVar3 = FUN_00c13c60(this,piVar7 + 0x30,'\0','\x01'), cVar3 != '\0')
           ) {
          return 0x19;
        }
        return (iVar6 == iVar4) - 1U & 0x11;
      }
      if (*(int *)(piVar7[0x2d3] + 0x1d8) == 0x39f6486) {
        return 0xb;
      }
      piVar9 = piVar7;
      puVar12 = (uint *)FUN_00c0bc00((int)piVar7);
      pvVar13 = (void *)FUN_00b3d4c0();
      iVar4 = FUN_00ba3f90(pvVar13,puVar12,piVar9,this);
      if (((iVar4 != 5) ||
          (uVar15 = FUN_00bca0c0((void *)piVar7[0x2d2],2,1,0,0), uVar15 != 0xffffffff)) &&
         ((puVar5 = (undefined *)FUN_00b5b800(), puVar5 != &DAT_01654c10 ||
          (uVar14 = FUN_00c0c0e0((int)piVar7), (char)uVar14 == '\0')))) {
        iVar4 = FUN_00c0e6a0(piVar7);
        if ((iVar4 == 0) && (cVar3 = (**(code **)(*piVar7 + 0xd4))((void *)(piVar7)), cVar3 != '\0')) {
          return 0x10;
        }
        return 0xf;
      }
      return 0xe;
    }
    if (puVar5 != &DAT_018c6de8) {
      if (puVar5 != &DAT_018c88e4) goto LAB_00d3005a;
      iVar4 = FUN_00bd8460(piVar9);
      puVar5 = (undefined *)FUN_00b5b800();
      if ((puVar5 == &DAT_01654c10) && (bVar1 = FUN_00f0a690((char *)piVar9), bVar1)) {
        return 0x12;
      }
      if (*(int *)(iVar4 + 0x38) != 0xf) goto LAB_00d3005a;
      goto LAB_00d306c2;
    }
    puVar5 = (undefined *)FUN_00b5b800();
    bVar1 = puVar5 == &DAT_01654c10;
    if ((bVar1) && (bVar2 = FUN_00f0a690((char *)piVar9), bVar2)) {
      return 0x12;
    }
    param_1 = (int *)((uint)param_1 & 0xffffff00);
    if (bVar1) {
      uVar15 = FUN_00f1a320(*(void **)(DAT_016c7aa4 + 0x78),this,(int)piVar9,(undefined1 *)&param_1)
      ;
    }
    else {
      uVar15 = FUN_00c0f780((int)this);
    }
  }
  else {
    if (0x70703b3 < (int)puVar5) {
      if (puVar5 == (undefined *)0x52aa6122) {
        iVar4 = (**(code **)(*piVar9 + 0x20))((void *)(piVar9));
        uVar15 = ~-(uint)(iVar4 != 0x52aa6122) & (uint)piVar9;
        iVar4 = FUN_00c6aa30(uVar15);
        if (iVar4 == this[0x2c8]) {
          cVar3 = (**(code **)(*(int *)(uVar15 + 0x34) + 0x58))((void *)(uVar15 + 0x34));
          if (cVar3 == '\0') {
            iVar4 = FUN_00b3d300();
            iVar4 = FUN_00f67d90(iVar4);
            uVar14 = FUN_00c773d0(iVar4);
            if ((char)uVar14 == '\0') {
              return 0x14;
            }
          }
          uVar15 = FUN_00c0f780((int)this);
          if (uVar15 != 0xffffffff) {
            piVar9 = (int *)FUN_00c0f8a0(this,uVar15);
            iVar4 = FUN_00d2ec30(piVar9);
            if (iVar4 == 0) {
              return 0x13;
            }
          }
        }
      }
      goto LAB_00d3005a;
    }
    if (puVar5 != (undefined *)0x70703b3) {
      if (puVar5 == (undefined *)0x2c9cc91) {
        piVar9 = FUN_00ac80d0(piVar9,0x2c9cc91);
        if (((char)piVar9[0x29] != '\0') && (piVar9[0x5b] != 4)) {
          if ((piVar9[0x5b] == 0) && (uVar15 = FUN_00c0f780((int)this), uVar15 != 0xffffffff)) {
            piVar9 = (int *)FUN_00c0f8a0(this,uVar15);
            iVar4 = FUN_00d2ec30(piVar9);
            if (iVar4 == 0) {
              return 0x16;
            }
          }
          return 0x17;
        }
        goto LAB_00d3005a;
      }
      if (puVar5 != (undefined *)0x3a2511e) goto LAB_00d3005a;
      goto LAB_00d30581;
    }
LAB_00d306c2: ;
    puVar5 = (undefined *)FUN_00b5b800();
    bVar1 = puVar5 == &DAT_01654c10;
    if ((bVar1) && (bVar2 = FUN_00f0a690((char *)piVar9), bVar2)) {
      return 0x12;
    }
    param_1 = (int *)((uint)param_1 & 0xffffff00);
    if (bVar1) {
      uVar15 = FUN_00f1a320(*(void **)(DAT_016c7aa4 + 0x78),this,(int)piVar9,(undefined1 *)&param_1)
      ;
    }
    else {
      uVar15 = FUN_00c0f780((int)this);
    }
  }
  if (uVar15 == 0xffffffff) {
    iVar4 = FUN_00ae6740(piVar9);
    cVar3 = FUN_00bfc480(iVar4);
    if (cVar3 == '\0') {
      iVar6 = FUN_00c0ee60((int)this);
      if (iVar6 != iVar4) {
        return 7;
      }
      iVar4 = FUN_00d2e490();
      return (-(iVar4 != 0) & 3U) + 0xe;
    }
  }
  else {
    iVar4 = FUN_00d2e490();
    if ((iVar4 == 0) || ((char)param_1 != '\0')) {
      if ((*(int *)(this[0x2d3] + 0x1d8) != 0x39f6486) &&
         ((!bVar1 ||
          (cVar3 = FUN_00f1a440(*(void **)(DAT_016c7aa4 + 0x78),uVar15,piVar9), cVar3 != '\0')))) {
        return 0xc;
      }
    }
    else if ((!bVar1) ||
            (cVar3 = FUN_00f1a640(*(void **)(DAT_016c7aa4 + 0x78),uVar15), cVar3 != '\0')) {
      return 0xd;
    }
  }
LAB_00d3005a: ;
  *param_2 = 0;
  return 0;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00d4c5e0 @ 0x00d4c5e0 (SporeApp(V2).c:1497874) [frame, vcall_this]
void FUN_00d4c5e0(void)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  void *this;
  uint uVar2;
  int *piVar3;
#define aiStack_18 GHIDRA_FARR(int, [6], 0x18)
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00b1fdb0(iVar1);
  (**(code **)(*(int *)(iVar1 + 0xc0) + 0xec))((void *)(iVar1 + 0xc0));
  piVar3 = aiStack_18;
  uVar2 = 0xd3353639;
  aiStack_18[1] = 0;
  aiStack_18[2] = 9;
  aiStack_18[0] = iVar1;
  this = (void *)FUN_00d38840();
  FUN_00d39360(this,uVar2,piVar3);
  uVar2 = 0xd3353639;
  FUN_00d38840();
  FUN_00d3cdc0(uVar2);
  return;
}
#undef aiStack_18

// FUN_00d65fe0 @ 0x00d65fe0 (SporeApp(V2).c:1512488) [ci_lift, regvars, vcall_this]
undefined4 FUN_00d65fe0_ghidra(int param_1, void *param_2, int *param_3, double param_4_, double param_5_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint extraout_EAX;
  undefined3 extraout_var;
  uint *puVar4;
  float10 fVar5;
  
  piVar2 = (int *)(**(code **)(*param_3 + 8))((void *)(param_3));
  uVar3 = FUN_00c0c0e0((int)param_2);
  if (((char)uVar3 != '\0') && (piVar2 != (int *)0x0)) {
    fVar5 = FUN_009360d0((int *)&DAT_01601760);
    uVar3 = extraout_EAX;
    if (fVar5 <= (float10)0.12) {
      cVar1 = FUN_00c13c60(param_2,piVar2,'\0','\x01');
      uVar3 = CONCAT31(extraout_var,cVar1);
      if (cVar1 != '\0') {
        uVar3 = FUN_00c0f8f0(param_2,(int)piVar2);
        if ((int)uVar3 < 0) {
          uVar3 = param_1;
          if ((*(float *)(param_1 + 0x1c) <= param_5) && (param_4 <= *(float *)(param_1 + 0x1c))) {
            piVar2 = (int *)(**(code **)(*param_3 + 0xc))((void *)(param_3));
            puVar4 = FUN_00bc97f0((void *)(*(int *)((int)param_2 + 0xb4c) + 8),0,0x40000,0x40a00000,
                                  piVar2);
            uVar3 = 0;
            if (puVar4 != (uint *)0x0) {
              puVar4[3] = 4;
              return CONCAT31((int3)((uint)puVar4 >> 8),1);
            }
          }
        }
      }
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_00d6aa80 @ 0x00d6aa80 (SporeApp(V2).c:1514424) [ci_lift, vcall_this]
void FUN_00d6aa80_ghidra(int *param_1)
{
  (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
  FUN_00c13a30(param_1,'\0');
  if (*(char *)((int)param_1 + 0xb5e) == '\0') {
    FUN_00c12310(param_1,(int *)0x2481de5);
  }
  return;
}

// FUN_00d7a060 @ 0x00d7a060 (SporeApp(V2).c:1519934)
undefined4 FUN_00d7a060(void)
{
  return 0xb27c9fde;
}

// FUN_00d7b060 @ 0x00d7b060 (SporeApp(V2).c:1520040) [ci_lift, regvars]
float10 FUN_00d7b060_ghidra(void *param_1)
{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  
  puVar1 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x800,0);
  if (puVar1 != (uint *)0x0) {
    piVar2 = FUN_00d99980((int)puVar1);
    if (piVar2 != (int *)0x0) {
      iVar3 = FUN_00c0bbd0((int)piVar2);
      iVar4 = FUN_00c0bbd0((int)param_1);
      if (iVar3 != iVar4) {
        uVar5 = FUN_00c0d560(param_1,(int)piVar2,1.0,0.0);
        if ((char)uVar5 != '\0') {
          uVar6 = FUN_00c0b860(param_1,piVar2);
          if ((char)uVar6 != '\0') {
            if (in_stack_00000014 != (undefined4 *)0x0) {
              FUN_00d997e0(in_stack_00000014);
            }
            *in_stack_00000018 = 1;
            in_stack_00000014[1] = piVar2 + 0x16a;
            FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x800,0);
            return (float10)1;
          }
        }
      }
    }
  }
  return (float10)0;
}

// FUN_00d7b110 @ 0x00d7b110 (SporeApp(V2).c:1520080) [ci_lift, regvars]
float10 FUN_00d7b110_ghidra(void *param_1)
{
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  
  puVar2 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x800,0);
  if (puVar2 != (uint *)0x0) {
    piVar3 = FUN_00d99980((int)puVar2);
    if (piVar3 != (int *)0x0) {
      iVar4 = FUN_00c0bbd0((int)piVar3);
      iVar5 = FUN_00c0bbd0((int)param_1);
      if (iVar4 != iVar5) {
        bVar1 = FUN_00c0b8a0(param_1,piVar3);
        if (bVar1) {
          if (in_stack_00000014 != (undefined4 *)0x0) {
            FUN_00d997e0(in_stack_00000014);
          }
          *in_stack_00000018 = 1;
          in_stack_00000014[1] = piVar3 + 0x16a;
          FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x800,0);
          return (float10)1;
        }
      }
    }
  }
  return (float10)0;
}

// FUN_00d7b7a0 @ 0x00d7b7a0 (SporeApp(V2).c:1520209) [frame, vcall_this]
uint FUN_00d7b7a0(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  void *this;
  uint uVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float *pfVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  puVar2 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x20000,0);
  if (puVar2 != (uint *)0x0) {
    iVar3 = GetInterfaceFromStimulus((int)puVar2,0x1b92b27);
    if (iVar3 != 0) {
      if ((*(uint *)((int)param_1 + 0xb58) >> 9 & 1) == 0) {
        iVar5 = FUN_00b3d300();
        iVar5 = FUN_00b1fdb0(iVar5);
        piVar1 = (int *)((int)param_1 + 0xc0);
        if ((*(uint *)((int)param_1 + 0xb58) >> 8 & 1) == 0) {
          fVar9 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
        }
        else {
          fVar8 = (float10)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x74))((void *)(iVar5 + 0xc0));
          fVar9 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
          fVar9 = fVar9 + (float10)(float)fVar8;
        }
        fVar8 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
        fVar10 = (float10)(**(code **)(*(int *)(iVar3 + 0x34) + 0x74))((void *)(iVar3 + 0x34));
        fVar15 = (float)(fVar10 + (float10)(float)(fVar8 + fVar8));
        fVar8 = (float10)(**(code **)(*(int *)(iVar3 + 0x34) + 0x74))((void *)(iVar3 + 0x34));
        fVar13 = (float)fVar8;
        pfVar6 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
        pfVar11 = afStack_c;
        this = (void *)FUN_00b3d350();
        FUN_00b81780(this,pfVar11,pfVar6,fVar13,fVar15);
        FUN_00c1c1d0(param_1,2,afStack_c,(float)fVar9 * 1.5,(float)fVar9 * 3.0);
      }
      else {
        uVar14 = 0x40000000;
        uVar12 = 0x3f800000;
        puVar4 = (undefined4 *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
        FUN_00c1c1d0(param_1,2,puVar4,uVar12,uVar14);
      }
      goto LAB_00d7b938;
    }
  }
  fVar9 = (float10)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x74))((void *)((int)param_1 + 0xc0));
  fVar15 = (float)(fVar9 + fVar9);
  fVar9 = (float10)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x74))((void *)((int)param_1 + 0xc0));
  fVar13 = (float)fVar9;
  iVar3 = FUN_00c04590((int)param_1);
  puVar4 = (undefined4 *)FUN_00c6acc0(iVar3);
  FUN_00c1c1d0(param_1,2,puVar4,fVar13,fVar15);
LAB_00d7b938: ;
  uVar7 = FUN_00c42e20((int *)((int)param_1 + 0xc0));
  if ((char)uVar7 != '\0') {
    return uVar7 & 0xffffff00;
  }
  uVar12 = FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x400,0);
  return CONCAT31((int3)((uint)uVar12 >> 8),1);
}
#undef afStack_c

// FUN_00d7c3e0 @ 0x00d7c3e0 (SporeApp(V2).c:1520388) [ci_lift, code_label, regvars, vcall_this]
#undef _DAT_01590bdc
#undef _DAT_01590c1c
#undef _DAT_01590c20
#define _DAT_01590bdc (*(undefined4 *)GIMG(0x1590bdc))
#define _DAT_01590c1c (*(undefined4 *)GIMG(0x1590c1c))
#define _DAT_01590c20 (*(undefined4 *)GIMG(0x1590c20))
undefined4 FUN_00d7c3e0_ghidra(void *param_1)
{
  extern uint LAB_00d7c5d2();
  float *pfVar1;
  float *pfVar2;
  void *this;
  float *pfVar3;
  float fVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float *in_stack_00000018;
  float in_stack_00000020;
  
  pfVar3 = in_stack_00000018;
  this = param_1;
  if (in_stack_00000018[4] == 0.0) {
    fVar4 = (float)FUN_00c12310(param_1,(int *)0x5405ea0);
    in_stack_00000018[4] = fVar4;
  }
  else {
    uVar6 = thunk_FUN_00c0e2c0(param_1,(uint)in_stack_00000018[4]);
    if ((char)uVar6 != '\0') {
      piVar7 = (int *)SP_MessageServer();
      uVar5 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0x445f729,0,0);
      return uVar5 & 0xffffff00;
    }
  }
  if (*(char *)(in_stack_00000018 + 5) == '\0') {
    uVar5 = FUN_00c14ef0(this,0x280852e4,&param_1,-1,0);
    if ((char)uVar5 == '\0') {
      in_stack_00000018[3] = in_stack_00000018[3] - in_stack_00000020;
    }
    else {
      *(undefined1 *)(in_stack_00000018 + 5) = 1;
    }
    if (*(char *)(in_stack_00000018 + 5) == '\0') goto LAB_00d7c5d2;
  }
  fVar4 = in_stack_00000018[2];
  fVar9 = in_stack_00000018[3];
  in_stack_00000018[2] = in_stack_00000020 + fVar4;
  fVar4 = fVar9 - (in_stack_00000020 + fVar4) * _DAT_01590c20;
  if (fVar4 <= 0.0) {
    fVar4 = 0.0;
  }
  if (fVar9 <= fVar4) {
    fVar4 = fVar9;
  }
  fVar4 = fVar4 / in_stack_00000018[3];
  fVar9 = DAT_01590c18 - _DAT_01590c1c * in_stack_00000018[2];
  if (fVar9 <= 0.0) {
    fVar9 = 0.0;
  }
  if (DAT_01590c18 <= fVar9) {
    fVar9 = DAT_01590c18;
  }
  pfVar1 = in_stack_00000018 + 2;
  pfVar2 = in_stack_00000018 + 3;
  fVar10 = 1.0 / *pfVar2;
  fVar8 = (float10)fsin((float10)*pfVar1 * (float10)fVar10 * (float10)_DAT_01590bdc * (float10)fVar9
                       );
  param_1 = (void *)ghidra_f2p((float)-(fVar8 * (float10)fVar4));
  fVar9 = DAT_01590c10;
  in_stack_00000018 = (float *)ghidra_f2p(fVar4);
  if (-(fVar8 * (float10)fVar4) < (float10)0) {
    fVar9 = (*pfVar2 - *pfVar1) * fVar10 * DAT_01590c14;
    in_stack_00000018 = (float *)0x3dcccccd;
    if (fVar9 <= 0.1) {
      fVar9 = 0.1;
    }
    if (DAT_01590c14 <= fVar9) {
      fVar9 = DAT_01590c14;
    }
  }
  fVar9 = fVar9 * ghidra_p2f((void *)(param_1));
  if (fVar4 <= 0.0) {
    fVar9 = 0.0;
  }
  fVar4 = *pfVar3;
  uVar5 = (**(code **)(*(int *)((int)this + 0xc0) + 0x40))((void *)((int)this + 0xc0), (fVar4 - pfVar3[1]) * fVar9 + fVar4);
LAB_00d7c5d2: ;
  return CONCAT31((int3)(uVar5 >> 8),1);
}
#undef _DAT_01590bdc
#undef _DAT_01590c1c
#undef _DAT_01590c20

// FUN_00d7cfb0 @ 0x00d7cfb0 (SporeApp(V2).c:1520614) [frame]
uint FUN_00d7cfb0(int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  int iVar2;
  void *this;
  undefined4 *puVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar2 = FUN_00c04590(param_1);
  uVar4 = 0;
  if (iVar2 != 0) {
    uVar4 = (*(int *)(iVar2 + 0x6c) - *(int *)(iVar2 + 0x68)) / 0xc;
    if (*(uint *)(iVar2 + 0x80) < uVar4) {
      pfVar6 = (float *)(*(int *)(iVar2 + 0x68) + *(uint *)(iVar2 + 0x80) * 0xc);
      pfVar5 = local_c;
      this = (void *)FUN_00b3d350();
      puVar3 = (undefined4 *)FUN_00b81630(this,pfVar5,pfVar6);
      *param_2 = *puVar3;
      param_2[1] = puVar3[1];
      uVar1 = puVar3[2];
      param_2[2] = uVar1;
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}
#undef local_c

// FUN_00d7d4a0 @ 0x00d7d4a0 (SporeApp(V2).c:1520880)
void FUN_00d7d4a0(int param_1, int param_2)
{
  int iVar1;
  
  if (((param_1 != 0) && (param_2 != 0)) && (iVar1 = *(int *)(param_2 + 0xb54), iVar1 != 0)) {
    switch(*(undefined4 *)(param_1 + 0x110)) {
    case 1: ;
      *(undefined4 *)(iVar1 + 0x170) = 0x72776c66;
      return;
    case 2: ;
      *(undefined4 *)(iVar1 + 0x170) = 0x656e6f62;
      return;
    case 3: ;
      *(undefined4 *)(iVar1 + 0x170) = 0x6b697473;
      return;
    case 4: ;
      *(undefined4 *)(iVar1 + 0x170) = 0x69757266;
      return;
    case 5: ;
      *(undefined4 *)(iVar1 + 0x170) = 0x6b636f72;
      return;
    case 6: ;
      *(undefined4 *)(iVar1 + 0x170) = 0x6c6c6873;
      return;
    default: ;
      *(undefined4 *)(iVar1 + 0x170) = 0x746c6664;
    }
  }
  return;
}

// FUN_00d7d540 @ 0x00d7d540 (SporeApp(V2).c:1520914) [ci_lift, frame, vcall_this]
void FUN_00d7d540_ghidra(void *param_1, double param_2_, int *param_3, int *param_4)
{
  GHIDRA_FRAME(0x40);
  float param_2 = (float)param_2_;
  void *this;
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  void **ppvVar5;
  void *this_00;
  float10 fVar6;
#define pvStack_40 GHIDRA_FVAR(void *, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar2 = param_4;
  piVar1 = param_3;
  this = param_1;
  if (((param_1 != (void *)0x0) && (param_3 != (int *)0x0)) && (param_4 != (int *)0x0)) {
    pfVar3 = (float *)(**(code **)(*param_3 + 0x2c))((void *)(param_3));
    pfVar4 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    fStack_38 = pfVar4[1] - pfVar3[1];
    fStack_34 = pfVar4[2] - pfVar3[2];
    fStack_3c = *pfVar4 - *pfVar3;
    param_1 = (void *)ghidra_f2p(SQRT(fStack_3c * fStack_3c + fStack_34 * fStack_34 + fStack_38 * fStack_38));
    fStack_30 = fStack_3c;
    fStack_2c = fStack_38;
    fStack_28 = fStack_34;
    fVar6 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
    ppvVar5 = &param_1;
    pvStack_40 = (void *)ghidra_f2p((float)(fVar6 + (float10)param_2));
    if (fVar6 + (float10)param_2 <= (float10)ghidra_p2f((void *)(param_1))) {
      ppvVar5 = &pvStack_40;
    }
    param_1 = *ppvVar5;
    if (ghidra_p2f((void *)(param_1)) <= 0.0) {
      pfVar3 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      fStack_30 = *pfVar3;
      fStack_2c = pfVar3[1];
      fStack_28 = pfVar3[2];
    }
    else {
      pfVar3 = FUN_00436ce0(afStack_c,&fStack_30);
      fStack_3c = *pfVar3 * ghidra_p2f((void *)(param_1));
      fStack_38 = pfVar3[1] * ghidra_p2f((void *)(param_1));
      fStack_34 = pfVar3[2] * ghidra_p2f((void *)(param_1));
      pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      fStack_30 = *pfVar3 + fStack_3c;
      fStack_2c = pfVar3[1] + fStack_38;
      fStack_28 = pfVar3[2] + fStack_34;
    }
    fStack_24 = fStack_30;
    pfVar3 = &fStack_24;
    pfVar4 = afStack_18;
    fStack_20 = fStack_2c;
    fStack_1c = fStack_28;
    this_00 = (void *)FUN_00b3d350();
    FUN_00b815a0(this_00,pfVar4,pfVar3);
    FUN_00c1c1d0(this,2,afStack_18,0x3f800000,0x40000000);
  }
  return;
}
#undef pvStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef afStack_18
#undef afStack_c

// FUN_00d7e090 @ 0x00d7e090 (SporeApp(V2).c:1521079) [vcall_this]
#undef DAT_01582e0c
#define DAT_01582e0c (*(undefined4 *)GIMG(0x1582e0c))
undefined4 FUN_00d7e090(float *param_1)
{
  int iVar1;
  float *pfVar2;
  uint3 uVar3;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00b1fdb0(iVar1);
  pfVar2 = (float *)(**(code **)(*(int *)(iVar1 + 0xc0) + 0x2c))((void *)(iVar1 + 0xc0));
  uVar3 = (uint3)((uint)pfVar2 >> 8);
  if ((*pfVar2 - *param_1) * (*pfVar2 - *param_1) +
      (pfVar2[1] - param_1[1]) * (pfVar2[1] - param_1[1]) +
      (pfVar2[2] - param_1[2]) * (pfVar2[2] - param_1[2]) < DAT_01582e0c * DAT_01582e0c) {
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}
#undef DAT_01582e0c
#define DAT_01582e0c (*(float *)GIMG(0x1582e0c))

// FUN_00d7eab0 @ 0x00d7eab0 (SporeApp(V2).c:1521361) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00d7eab0_ghidra(int *param_1)
{
  uint *this;
  float fVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  void *this_00;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  float10 fVar9;
  uint *in_stack_00000018;
  float in_stack_0000001c;
  undefined4 uVar10;
  uint *puVar11;
  
  this = in_stack_00000018 + 8;
  if ((((int *)in_stack_00000018[8] != (int *)0x0) &&
      (piVar3 = (int *)(**(code **)(*(int *)in_stack_00000018[8] + 0xc))(0x1186577),
      piVar3 != (int *)0x0)) && (iVar4 = (**(code **)(*piVar3 + 0xac))((void *)(piVar3)), iVar4 != 0)) {
    *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xfffffffe;
  }
  piVar3 = (int *)*in_stack_00000018;
  switch((int)(piVar3)) {
  case 0x0: ;
    piVar3 = (int *)FUN_00c42e20(param_1 + 0x30);
    if ((char)piVar3 == '\0') {
      if (param_1[0x407] != 0) {
        return (uint)piVar3 & 0xffffff00;
      }
    }
    else {
      *in_stack_00000018 = 1;
      uVar8 = FUN_00c12190(param_1,(int *)0x374361a);
      in_stack_00000018[1] = uVar8;
      *(undefined1 *)((int)param_1 + 0x131) = 1;
      *(undefined1 *)((int)param_1 + 0x12f) = 0;
      iVar4 = FUN_00b3d300();
      piVar5 = (int *)FUN_00b1fdb0(iVar4);
      piVar3 = (int *)0x0;
      if ((piVar5 != (int *)0x0) && (piVar3 = (int *)FUN_00c0ee70((int)piVar5), piVar3 == param_1))
      {
        uVar10 = (**(code **)(*piVar5 + 0x84))((void *)(piVar5), 0,0,0);
        return CONCAT31((int3)((uint)uVar10 >> 8),1);
      }
    }
    break;
  case 0x1: ;
    piVar3 = (int *)thunk_FUN_00c0e2c0(param_1,in_stack_00000018[1]);
    if ((char)piVar3 != '\0') {
      *in_stack_00000018 = 2;
      return CONCAT31((int3)((uint)piVar3 >> 8),1);
    }
    break;
  case 0x2: ;
    uVar8 = param_1[0x2d6];
    param_1[0x2d6] = uVar8 | 0x10000;
    if ((uVar8 & 0x10000) == 0) {
      puVar11 = (uint *)(param_1 + 0x401);
      pvVar7 = (void *)FUN_00401090();
      pvVar7 = FUN_004df550(pvVar7,puVar11);
      if (pvVar7 != (void *)0x0) {
        FUN_00c222f0(param_1,(int)pvVar7);
        FUN_00c21090(param_1);
        param_1[0x2d6] = param_1[0x2d6] & 0xffffff7f;
        pvVar7 = (void *)FUN_00c04590((int)param_1);
        iVar4 = *(int *)((int)pvVar7 + 0xf0);
        uVar10 = *(undefined4 *)((int)pvVar7 + 0x88);
        this_00 = (void *)FUN_00401090();
        iVar4 = FUN_004e0050(this_00,uVar10,iVar4);
        if (iVar4 != 0) {
          param_1[0x2e2] = *(int *)(iVar4 + 0x330);
          FUN_00c0c180(param_1,iVar4);
          FUN_00c6e200(pvVar7,iVar4,'\x01');
        }
      }
    }
    fVar9 = (float10)(**(code **)(*param_1 + 0x80))((void *)(param_1), 0);
    in_stack_00000018[4] = (uint)(float)fVar9;
    (**(code **)(param_1[0x16a] + 0x2c))((void *)(param_1 + 0x16a), 0);
    *in_stack_00000018 = 3;
    uVar8 = FUN_00c12310(param_1,(int *)0x374361b);
    piVar5 = param_1 + 0x30;
    in_stack_00000018[1] = uVar8;
    piVar3 = piVar5;
    pvVar7 = (void *)FUN_00b3d310();
    FUN_00b45410(pvVar7,piVar3);
    iVar4 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
    (**(code **)(*piVar5 + 0x30))((void *)(piVar5));
    iVar6 = 0;
    uVar8 = 0x69793182;
    uVar10 = 0x2a8fb3f;
    pvVar7 = (void *)FUN_00b3d300();
    piVar3 = FUN_00b23650(pvVar7,uVar10,uVar8,iVar6,iVar4);
    piVar3 = FUN_00b5f950(this,piVar3);
    if (*this != 0) {
      iVar4 = FUN_00ad7360((int *)this);
      piVar3 = (int *)0x0;
      if (iVar4 != 0) {
        *(uint *)(iVar4 + 0x50) = *(uint *)(iVar4 + 0x50) & 0xfffffdff;
        *(undefined1 *)(iVar4 + 0x71) = 1;
        *(undefined1 *)(iVar4 + 0x6f) = 0;
        return CONCAT31((int3)((uint)iVar4 >> 8),1);
      }
    }
    break;
  case 0x3: ;
    piVar3 = (int *)FUN_00401010();
    iVar4 = *piVar3;
    iVar6 = FUN_00c0bc00((int)param_1);
    piVar3 = (int *)(**(code **)(iVar4 + 0x3c))(iVar6);
    fVar1 = (float)in_stack_00000018[3];
    in_stack_00000018[3] = (uint)(fVar1 - in_stack_0000001c);
    if ((fVar1 - in_stack_0000001c < 0.0) && ((char)piVar3 == '\0')) {
      (**(code **)(param_1[0x30] + 0x40))((void *)(param_1 + 0x30), in_stack_00000018[4]);
      FUN_00c0bbe0(param_1);
      in_stack_00000018[4] = 0;
      param_1[0x2d6] = param_1[0x2d6] & 0xfffeffff;
      *in_stack_00000018 = 4;
      piVar3 = (int *)FUN_00c12310(param_1,(int *)0x374361c);
      in_stack_00000018[1] = (uint)piVar3;
    }
    break;
  case 0x4: ;
    piVar3 = (int *)thunk_FUN_00c0e2c0(param_1,in_stack_00000018[1]);
    if ((char)piVar3 != '\0') {
      uVar8 = FUN_00c12190(param_1,(int *)0x37048ee);
      in_stack_00000018[1] = uVar8;
      *in_stack_00000018 = 5;
      return CONCAT31((int3)(uVar8 >> 8),1);
    }
    break;
  case 0x5: ;
    piVar3 = (int *)thunk_FUN_00c0e2c0(param_1,in_stack_00000018[1]);
    if ((char)piVar3 != '\0') {
      if (param_1 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = param_1 + 0x30;
      }
      pvVar7 = (void *)FUN_00b3d310();
      FUN_00b453a0(pvVar7,piVar3);
      if (((int *)*this != (int *)0x0) &&
         (cVar2 = (**(code **)(*(int *)*this + 0x2c))((void *)(*this)), cVar2 == '\0')) {
        piVar3 = (int *)*this;
        pvVar7 = (void *)FUN_00b3d300();
        FUN_00b225d0(pvVar7,piVar3);
        piVar3 = (int *)*this;
        if (piVar3 != (int *)0x0) {
          *this = 0;
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      *in_stack_00000018 = 6;
      iVar4 = FUN_00a68fb0(&DAT_01601760,3);
      in_stack_00000018[2] = (uint)(iVar4 + 0x37048f6);
      uVar8 = FUN_00c12190(param_1,(int *)(iVar4 + 0x37048f6));
      in_stack_00000018[1] = uVar8;
      return CONCAT31((int3)(uVar8 >> 8),1);
    }
    break;
  case 0x6: ;
    piVar3 = (int *)thunk_FUN_00c0e2c0(param_1,in_stack_00000018[1]);
    if ((char)piVar3 != '\0') {
      return (uint)piVar3 & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}

// FUN_00d7f790 @ 0x00d7f790 (SporeApp(V2).c:1521893) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float * *)GIMG(0x169f03c))
#define DAT_0169f040 (*(undefined4 *)GIMG(0x169f040))
#define DAT_0169f044 (*(undefined4 *)GIMG(0x169f044))
uint FUN_00d7f790_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xa0);
  bool bVar1;
  uint *puVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  void *pvVar8;
  undefined3 extraout_var;
  int *piVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  int *in_stack_00000018;
  int *piVar13;
  float *pfVar14;
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define auStack_4c GHIDRA_FARR(undefined1, [4], 0x4c)
#define auStack_48 GHIDRA_FARR(undefined1, [8], 0x48)
#define local_40 GHIDRA_FARR(undefined1, [20], 0x40)
#define auStack_2c GHIDRA_FARR(undefined1, [40], 0x2c)
  
  puVar2 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x40000);
  pfVar14 = (float *)(in_stack_00000018 + 2);
  if (in_stack_00000018[2] == 0) return (uint)puVar2 & 0xffffff00;
  piVar9 = (int *)0x0;
  if (puVar2 != (uint *)0x0) {
    piVar9 = (int *)GetInterfaceFromStimulus((int)puVar2,0x1186577);
  }
  local_88 = ghidra_p2f((void *)(DAT_0169f03c));
  local_84 = (float)DAT_0169f040;
  local_80 = DAT_0169f044;
  if ((piVar9 == (int *)0x0) || (piVar9 == (int *)ghidra_f2p(*pfVar14))) {
    uVar6 = FUN_00c0c0e0((int)param_1);
    if (((char)uVar6 != '\0') &&
       (((puVar2 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x400,0),
         puVar2 != (uint *)0x0 && (piVar9 = FUN_00d99a10((int)puVar2), piVar9 != (int *)0x0)) &&
        (0.0 < (float)piVar9[0xe])))) {
      local_a0 = *pfVar14;
      fVar11 = (float)(**(code **)(*piVar9 + 8))((void *)(piVar9));
      if (local_a0 != fVar11) {
        piVar9 = (int *)(**(code **)(*piVar9 + 8))((void *)(piVar9));
        pfVar3 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
        fStack_8c = *pfVar3;
        local_88 = pfVar3[1];
        local_84 = pfVar3[2];
        goto LAB_00d7f9e7;
      }
    }
    fVar10 = (float10)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x74))((void *)((int)param_1 + 0xc0));
    fStack_8c = (float)(fVar10 + (float10)50.0);
    pfVar3 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x5c))((void *)((int)param_1 + 0xc0), auStack_4c);
    fVar11 = *pfVar3;
    local_80 = pfVar3[1];
    fStack_94 = pfVar3[2];
    fVar12 = 1.0 / SQRT(fStack_94 * fStack_94 + local_80 * local_80 + fVar11 * fVar11 + 1e-08);
    local_a0 = fVar12 * fVar11 * fStack_90;
    fStack_9c = fVar12 * local_80 * fStack_90;
    fStack_98 = fVar12 * fStack_94 * fStack_90;
    pfVar3 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
    fStack_8c = *pfVar3 + local_a0;
    local_88 = pfVar3[1] + fStack_9c;
    local_84 = pfVar3[2] + fStack_98;
  }
  else {
    pfVar3 = (float *)(**(code **)(*piVar9 + 0x6c))((void *)(piVar9), local_40);
    local_a0 = (*pfVar3 + pfVar3[3]) * 0.5;
    fStack_9c = (pfVar3[4] + pfVar3[1]) * 0.5;
    fStack_98 = (pfVar3[5] + pfVar3[2]) * 0.5;
    fStack_8c = local_a0;
    local_88 = fStack_9c;
    local_84 = fStack_98;
  }
LAB_00d7f9e7: ;
  iVar5 = *in_stack_00000018;
  if (iVar5 == 0) {
    puVar2 = (uint *)0x0;
    if (*(char *)((int)param_1 + 0x137) != '\0') {
      pfVar7 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
      local_a0 = *pfVar7;
      fStack_9c = pfVar7[1];
      pfVar14 = &fStack_8c;
      pfVar3 = &fStack_70;
      fStack_98 = pfVar7[2];
      pvVar8 = (void *)FUN_00b3d350();
      FUN_00b815a0(pvVar8,pfVar3,pfVar14);
      fStack_64 = fStack_70 - local_a0;
      fStack_60 = fStack_6c - fStack_9c;
      fStack_5c = fStack_68 - fStack_98;
      FUN_00449c20(&fStack_7c,&fStack_64);
      local_a0 = fStack_7c + local_a0;
      fStack_9c = fStack_78 + fStack_9c;
      fStack_98 = fStack_74 + fStack_98;
      puVar2 = (uint *)FUN_00c1c5c0(param_1,2,&local_a0,&fStack_7c,0x3f800000,0x40000000);
      *in_stack_00000018 = 1;
    }
  }
  else if (iVar5 == 1) {
    puVar2 = (uint *)FUN_00c42e20((int *)((int)param_1 + 0xc0));
    if ((char)puVar2 != '\0') {
      iVar5 = FUN_00c14910(param_1,(int *)((-(uint)((char)in_stack_00000018[3] != '\0') & 0x1485642)
                                          + 0x3ab8894),&fStack_8c);
      *in_stack_00000018 = 2;
      return CONCAT31((int3)((uint)iVar5 >> 8),1);
    }
  }
  else {
    puVar2 = (uint *)(iVar5 + -2);
    if (puVar2 == (uint *)0x0) {
      uVar4 = FUN_00c14ef0(param_1,DAT_01590c2c,&local_80,
                           (-(uint)((char)in_stack_00000018[3] != '\0') & 0x1485642) + 0x3ab8894,0);
      if (((char)in_stack_00000018[1] == '\0') && ((char)uVar4 != '\0')) {
        piVar9 = (int *)FUN_00ad2670((int *)pfVar14);
        FUN_00f20ba0(piVar9);
        FUN_00c15d50(param_1,(int)*pfVar14,'\0');
        iVar5 = FUN_00d7cf90((int *)pfVar14);
        if (iVar5 != 0) {
          FUN_00ae6690((void *)(iVar5 + 0x10c),(int *)((int)param_1 + 0x5a8));
        }
        FUN_00b3d350();
        fVar10 = FUN_00b7e490();
        fStack_54 = (float)fVar10;
        fVar10 = (float10)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0xd8))((void *)((int)param_1 + 0xc0));
        fStack_90 = 10.0;
        fStack_94 = (float)(fVar10 * (float10)0.05);
        pfVar3 = &fStack_90;
        if ((float10)10.0 <= fVar10 * (float10)0.05) {
          pfVar3 = &fStack_94;
        }
        fStack_94 = *pfVar3;
        uVar6 = FUN_00c0c0e0((int)param_1);
        if ((char)uVar6 == '\0') {
          iVar5 = FUN_00b3d310();
          if (*(int *)(iVar5 + 0x20) == 0) {
            fStack_90 = 30.0;
            if (fStack_94 <= 10.0) {
              fStack_94 = 10.0;
            }
            fStack_64 = fStack_94;
            if (30.0 <= fStack_94) {
              fStack_94 = 30.0;
              fStack_64 = 30.0;
            }
          }
        }
        else {
          fStack_90 = 20.0;
          pfVar3 = &fStack_90;
          if (fStack_94 <= 20.0) {
            pfVar3 = &fStack_94;
          }
          fStack_94 = *pfVar3;
        }
        pfVar3 = (float *)(**(code **)(*(int *)ghidra_f2p(*pfVar14) + 0x6c))((void *)ghidra_f2p((*pfVar14)), auStack_2c);
        fVar12 = fStack_90 - (*pfVar3 + pfVar3[3]) * 0.5;
        local_a0 = fStack_8c - (pfVar3[4] + pfVar3[1]) * 0.5;
        fStack_9c = local_88 - (pfVar3[5] + pfVar3[2]) * 0.5;
        fVar11 = 1.0 / (SQRT(fVar12 * fVar12 + local_a0 * local_a0 + fStack_9c * fStack_9c) +
                       1.5258789e-05);
        fVar12 = fVar11 * fVar12;
        local_a0 = local_a0 * fVar11;
        fStack_9c = fStack_9c * fVar11;
        FUN_00d20610((int)param_1 + 0xc0);
        fVar10 = FUN_0040ae50();
        fStack_94 = (float)(fVar10 + (float10)fStack_98);
        pfVar3 = (float *)(**(code **)(*(int *)ghidra_f2p(*pfVar14) + 0x6c))((void *)ghidra_f2p((*pfVar14)), auStack_48);
        fStack_70 = (*pfVar3 + pfVar3[3]) * 0.5;
        fStack_6c = (pfVar3[4] + pfVar3[1]) * 0.5;
        fStack_68 = (pfVar3[5] + pfVar3[2]) * 0.5;
        pfVar7 = FUN_00449c20(&fStack_50,&fStack_70);
        piVar9 = (int *)ghidra_f2p(*pfVar14);
        uVar6 = 1;
        pfVar3 = &fStack_7c;
        fStack_7c = local_a0 * fStack_90 + *pfVar7 * fVar12;
        fStack_78 = fStack_9c * fStack_90 + pfVar7[1] * fVar12;
        fStack_74 = fStack_98 * fStack_90 + pfVar7[2] * fVar12;
        pvVar8 = (void *)FUN_00b3d310();
        FUN_00b452f0(pvVar8,piVar9,pfVar3,uVar6);
        piVar13 = (int *)ghidra_f2p(*pfVar14);
        iVar5 = 0x3f000000;
        piVar9 = (int *)((int)param_1 + 0xc0);
        pvVar8 = (void *)FUN_00b3d310();
        FUN_00b4c600(pvVar8,piVar9,piVar13,iVar5);
        *(undefined1 *)(in_stack_00000018 + 1) = 1;
      }
      else if (((int *)ghidra_f2p(*pfVar14) != (int *)0x0) &&
              (iVar5 = (**(code **)(*(int *)ghidra_f2p(*pfVar14) + 0xb8))((void *)ghidra_f2p((*pfVar14)), 0x398420d), iVar5 != 0)) {
        FUN_00d7d4a0(iVar5,(int)param_1);
      }
      bVar1 = thunk_FUN_00c0e170(param_1,(-(uint)((char)in_stack_00000018[3] != '\0') & 0x1485642) +
                                         0x3ab8894);
      puVar2 = (uint *)CONCAT31(extraout_var,bVar1);
      if (bVar1) {
        return (uint)puVar2 & 0xffffff00;
      }
    }
  }
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}
#undef local_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef local_88
#undef local_84
#undef local_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_54
#undef fStack_50
#undef auStack_4c
#undef auStack_48
#undef local_40
#undef auStack_2c
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float *)GIMG(0x169f03c))
#define DAT_0169f040 (*(float *)GIMG(0x169f040))
#define DAT_0169f044 (*(float *)GIMG(0x169f044))

// FUN_00d7ff20 @ 0x00d7ff20
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary != (have 'float' and 'float *') @@ if (((*pfVar7 != DAT_0169f03c) || (pfVar7[1] != DAT_0169f040)) || (pfVar7[2] != DAT_0169f044)) */
undefined4 FUN_00d7ff20_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00d7ff20_ghidra");
  return (undefined4)0;
}
#if 0
  bool bVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  float *pfVar5;
  int *piVar6;
  float *pfVar7;
  void *this;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  float *pfVar12;
  uint *extraout_EAX;
  uint *puVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  ulonglong uVar19;
  uint *in_stack_00000018;
  float in_stack_00000020;
  float fStack_64;
  float fStack_60;
  int local_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  uint *local_44;
  float *pfStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  piVar2 = (int *)FUN_00c0ee60((int)param_1);
  if ((piVar2 == (int *)0x0) ||
     ((puVar3 = (uint *)FUN_00c0ee70((int)param_1), puVar3 != (uint *)0x0 &&
      (piVar4 = FUN_00d99470((int *)puVar3), piVar4 == (int *)0x0)))) {
    return 0;
  }
  local_44 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x10,0);
  if (local_44 != (uint *)0x0) {
    *in_stack_00000018 = local_44[3];
  }
  uVar10 = *in_stack_00000018;
  if ((uVar10 == 0xffffffff) && (uVar10 = param_1[0x3a3], uVar10 == 0xffffffff)) {
    local_5c = 0;
  }
  else {
    local_5c = (**(code **)(*param_1 + 0xb4))(uVar10);
  }
  piVar4 = (int *)(**(code **)(*piVar2 + 8))();
  pfStack_40 = (float *)(**(code **)(*piVar4 + 0x2c))();
  piVar4 = param_1 + 0x30;
  pfVar5 = (float *)(**(code **)(param_1[0x30] + 0x2c))();
  piVar6 = (int *)(**(code **)(*piVar2 + 8))();
  fVar14 = (float10)(**(code **)(*piVar6 + 0x74))();
  fStack_58 = (float)fVar14;
  fVar14 = (float10)(**(code **)(*piVar4 + 0x74))();
  fStack_60 = (float)fVar14;
  fStack_3c = (float)(fVar14 + (float10)fStack_58);
  fVar14 = FUN_00d38a30(0,(int)param_1);
  fStack_64 = (float)fVar14;
  if (local_5c == 0) {
    fStack_54 = 0.0;
    fStack_64 = 0.0;
    fStack_50 = 0.0;
  }
  else {
    fStack_48._1_3_ = (undefined3)((uint)fStack_64 >> 8);
    fStack_48 = (float)(CONCAT31(fStack_48._1_3_,(char)((uint)param_1[0x2d6] >> 9)) & 0xffffff01);
    fStack_54 = (*(float *)(local_5c + 0xf4) + *(float *)(local_5c + 0xa8)) * fStack_64;
    fStack_64 = *(float *)(local_5c + 0xa8) * fStack_64;
    fVar14 = FUN_004d3d70(local_5c,SUB41(fStack_48,0));
    fStack_50 = (float)fVar14;
  }
  pfVar12 = pfStack_40;
  fStack_48 = fStack_64 + fStack_3c;
  fStack_4c = fStack_48 + fStack_60;
  if (*in_stack_00000018 == 0xffffffff) {
    if (param_1[0x3a3] != -1) {
      piVar2 = (int *)(**(code **)(*piVar2 + 8))();
      pfVar5 = (float *)(**(code **)(*piVar2 + 0x2c))();
      pfVar12 = (float *)(**(code **)(*piVar4 + 0x2c))();
      fStack_c = *pfVar5 - *pfVar12;
      fStack_8 = pfVar5[1] - pfVar12[1];
      fStack_4 = pfVar5[2] - pfVar12[2];
      fVar15 = fStack_48;
      fVar16 = fStack_4c;
      pfVar12 = FUN_00436ce0(&fStack_18,&fStack_c);
      FUN_00c1c5c0(param_1,2,pfVar5,pfVar12,fVar15,fVar16);
      puVar13 = (uint *)0x0;
      if (puVar3 != (uint *)0x0) {
        pfVar12 = &DAT_0169f03c;
        pfVar5 = (float *)FUN_00d20610((int)(puVar3 + 0x30));
        puVar13 = (uint *)FUN_0041dd30(pfVar5,pfVar12);
        if ((char)puVar13 != '\0') {
          pfVar5 = (float *)FUN_00d20610((int)(puVar3 + 0x30));
          pfVar12 = FUN_00449c20(&fStack_c,pfVar5);
          pfVar5 = &fStack_18;
          pfVar12 = (float *)(**(code **)(*piVar4 + 0x5c))(pfVar5,pfVar12);
          fVar14 = FUN_00455cc0(pfVar12,pfVar5);
          puVar13 = extraout_EAX;
          if ((float10)0 < fVar14) {
            iVar9 = FUN_00c41ec0((int)piVar4);
            *(undefined4 *)(iVar9 + 0x5c) = 2;
            return CONCAT31((int3)((uint)iVar9 >> 8),1);
          }
        }
      }
      goto LAB_00d80a3a;
    }
    puVar13 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),2,0);
    if ((((local_44 != (uint *)0x0) &&
         (puVar13 = (uint *)FUN_00d999d0((int)puVar13), puVar13 != (uint *)0x0)) &&
        (puVar13 == puVar3)) ||
       (fVar15 = (float)in_stack_00000018[1],
       in_stack_00000018[1] = (uint)(fVar15 - in_stack_00000020), puVar13 = in_stack_00000018,
       fVar15 - in_stack_00000020 < 0.0)) goto LAB_00d806a4;
    bVar1 = thunk_FUN_00c0e170(param_1,0);
    if ((bVar1) && (param_1[0x3a3] == -1)) {
      uVar11 = FUN_00c42e20(piVar4);
      if ((char)uVar11 == '\0') {
        piVar2 = (int *)0x39e477b;
      }
      else {
        piVar2 = (int *)0x26ede51;
      }
      FUN_00c12190(param_1,piVar2);
    }
    pfVar12 = pfStack_40;
    fStack_18 = *pfStack_40 - *pfVar5;
    fVar15 = (float)in_stack_00000018[3] + fStack_3c;
    fStack_14 = pfStack_40[1] - pfVar5[1];
    fStack_10 = pfStack_40[2] - pfVar5[2];
    puVar3 = (uint *)SQRT(fStack_10 * fStack_10 + fStack_14 * fStack_14 + fStack_18 * fStack_18);
    puVar13 = in_stack_00000018;
    in_stack_00000018 = puVar3;
    if ((((float)puVar3 <= fVar15) ||
        (puVar13 = (uint *)FUN_00c41ec0((int)piVar4), puVar13[0x17] == 0)) &&
       (((float)in_stack_00000018 <= fVar15 + 1.0 ||
        (puVar13 = (uint *)FUN_00c41ec0((int)piVar4), puVar13[0x17] != 0)))) goto LAB_00d80a3a;
    fVar16 = 1.0 / (float)in_stack_00000018;
    fStack_c = fVar16 * fStack_18 + 1.5258789e-05;
    fStack_8 = fStack_14 * fVar16 + 1.5258789e-05;
    fStack_4 = fStack_10 * fVar16 + 1.5258789e-05;
    FUN_00c1c5c0(param_1,2,pfVar12,&fStack_c,fVar15,fVar15);
  }
  else {
    fVar14 = FUN_00d99a60(pfStack_40,fStack_58,pfVar5,fStack_60,'\x01');
    fStack_60 = (float)fVar14;
    fStack_30 = *pfVar12;
    fStack_2c = pfVar12[1];
    fStack_28 = pfVar12[2];
    if (puVar3 != (uint *)0x0) {
      fVar14 = FUN_00c0cfa0(param_1,2.8026e-45,'\0');
      fStack_3c = (float)fVar14;
      if (((float10)1.5258789e-05 < fVar14) &&
         (fVar14 = FUN_00d38a30(5,(int)param_1), (float10)fStack_60 <= fVar14)) {
        fStack_18 = *pfVar12 - *pfVar5;
        fStack_14 = pfVar12[1] - pfVar5[1];
        fStack_10 = pfVar12[2] - pfVar5[2];
        FUN_00449c20(&fStack_c,&fStack_18);
        fStack_38 = fStack_8 * fStack_3c;
        fStack_34 = fStack_4 * fStack_3c;
        fStack_3c = fStack_c * fStack_3c;
        pfVar7 = (float *)FUN_00d20610((int)(puVar3 + 0x30));
        fStack_18 = *pfVar7 - fStack_3c;
        fStack_14 = pfVar7[1] - fStack_38;
        fStack_10 = pfVar7[2] - fStack_34;
        fStack_3c = SQRT(fStack_14 * fStack_14 + fStack_18 * fStack_18 + fStack_10 * fStack_10);
        if (0.0 < fStack_3c) {
          fStack_3c = fStack_60 / fStack_3c;
          pfVar7 = (float *)FUN_00d20610((int)(puVar3 + 0x30));
          fStack_30 = *pfVar7 * fStack_3c + fStack_30;
          fStack_2c = pfVar7[1] * fStack_3c + fStack_2c;
          fStack_28 = pfVar7[2] * fStack_3c + fStack_28;
        }
      }
    }
    pfVar7 = &fStack_30;
    pfVar8 = &fStack_c;
    this = (void *)FUN_00b3d350();
    pfVar7 = (float *)FUN_00b81630(this,pfVar8,pfVar7);
    fStack_30 = *pfVar7;
    fStack_2c = pfVar7[1];
    fStack_18 = fStack_30 - *pfVar5;
    fStack_28 = pfVar7[2];
    fStack_14 = fStack_2c - pfVar5[1];
    fStack_10 = fStack_28 - pfVar5[2];
    fStack_3c = 1.0 / SQRT(fStack_14 * fStack_14 + fStack_10 * fStack_10 + fStack_18 * fStack_18 +
                           1e-08);
    fStack_24 = fStack_3c * fStack_18;
    fStack_20 = fStack_14 * fStack_3c;
    fStack_1c = fStack_10 * fStack_3c;
    FUN_00c1c5c0(param_1,2,&fStack_30,&fStack_24,fStack_48,fStack_4c);
    if (puVar3 != (uint *)0x0) {
      pfVar7 = (float *)FUN_00d20610((int)(puVar3 + 0x30));
      if (((*pfVar7 != DAT_0169f03c) || (pfVar7[1] != DAT_0169f040)) || (pfVar7[2] != DAT_0169f044))
      {
        pfVar7 = (float *)FUN_00d20610((int)(puVar3 + 0x30));
        pfVar7 = FUN_00449c20(&fStack_c,pfVar7);
        pfVar8 = (float *)(**(code **)(*piVar4 + 0x5c))(&fStack_18);
        if (0.0 < pfVar8[2] * pfVar7[2] + pfVar8[1] * pfVar7[1] + *pfVar8 * *pfVar7) {
          iVar9 = FUN_00c41ec0((int)piVar4);
          *(undefined4 *)(iVar9 + 0x5c) = 2;
        }
      }
    }
    fStack_3c = *pfVar5;
    fStack_18 = *pfVar12 - fStack_3c;
    fStack_10 = pfVar12[2] - pfVar5[2];
    fStack_14 = pfVar12[1] - pfVar5[1];
    fVar15 = 1.0 / SQRT(fStack_14 * fStack_14 + fStack_10 * fStack_10 + fStack_18 * fStack_18);
    fStack_14 = fStack_14 * fVar15;
    fStack_18 = fVar15 * fStack_18;
    fStack_10 = fStack_10 * fVar15;
    fStack_24 = fStack_18;
    fStack_20 = fStack_14;
    fStack_1c = fStack_10;
    fVar15 = 1.0 / SQRT(fStack_3c * fStack_3c + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2]);
    fVar17 = pfVar5[1] * fVar15;
    fVar18 = pfVar5[2] * fVar15;
    fVar16 = fStack_3c * fVar15 * fStack_18 + fVar18 * fStack_10 + fVar17 * fStack_14;
    fStack_c = fStack_18 - fStack_3c * fVar15 * fVar16;
    fStack_8 = fStack_14 - fVar17 * fVar16;
    fStack_4 = fStack_10 - fVar18 * fVar16;
    if (((fStack_c != DAT_0169f03c) || (fStack_8 != DAT_0169f040)) || (fStack_4 != DAT_0169f044)) {
      pfVar5 = FUN_00436ce0(&fStack_18,&fStack_c);
      fStack_24 = *pfVar5;
      fStack_20 = pfVar5[1];
      fStack_1c = pfVar5[2];
    }
    puVar3 = in_stack_00000018;
    pfVar5 = &fStack_64;
    if (fStack_64 < (float)in_stack_00000018[3] || fStack_64 == (float)in_stack_00000018[3]) {
      pfVar5 = (float *)(in_stack_00000018 + 3);
    }
    in_stack_00000018[3] = (uint)*pfVar5;
    if (*(char *)((int)in_stack_00000018 + 9) != '\0') {
      uVar10 = FUN_00c14ef0(param_1,DAT_01590c30,&stack0x00000018,-1,0);
      if (((char)uVar10 != '\0') || (bVar1 = thunk_FUN_00c0e170(param_1,0x3a74a0b), bVar1)) {
        FUN_00c19940(param_1,'\x01');
      }
      bVar1 = thunk_FUN_00c0e170(param_1,0x3a74a0b);
      if (!bVar1) {
        uVar11 = FUN_00c12190(param_1,(int *)0x3a74a0b);
        return CONCAT31((int3)((uint)uVar11 >> 8),1);
      }
      *(undefined1 *)((int)in_stack_00000018 + 9) = 0;
      uVar11 = FUN_00c14750(param_1,'\0');
      return CONCAT31((int3)((uint)uVar11 >> 8),1);
    }
    if (((fStack_60 <= fStack_54) && (fStack_50 <= fStack_60)) &&
       (pfVar5 = (float *)(**(code **)(*piVar4 + 0x5c))(&fStack_c),
       0.85 < pfVar5[2] * fStack_1c + pfVar5[1] * fStack_20 + *pfVar5 * fStack_24)) {
      SP_cSPCreatureBase_UpdateAttack(param_1,(int *)*puVar3);
      *puVar3 = 0xffffffff;
      if (local_44 != (uint *)0x0) {
        local_44[3] = 0xffffffff;
      }
      puVar13 = local_44;
      if (*(int *)(local_5c + 8) == 0x1d) {
LAB_00d806a4:
        return (uint)puVar13 & 0xffffff00;
      }
      goto LAB_00d80a3a;
    }
    if (((char)puVar3[2] != '\0') && ((float)param_1[0x2de] <= 0.0)) {
      uVar19 = FUN_00bc3190((int)(param_1 + 0x3f0));
      uVar10 = (uint)(uVar19 >> 0x20);
      fStack_38 = (float)(uVar10 & 0x80000000);
      fStack_3c = 0.0;
      if ((float10)_DAT_01687a34 <
          (-(float10)(longlong)(((ulonglong)uVar10 & 0x80000000) << 0x20) +
          (float10)(uVar19 & 0x7fffffffffffffff)) * (float10)0.001) {
        bVar1 = thunk_FUN_00c0e170(param_1,0x2481df9);
        if (!bVar1) {
          uVar11 = FUN_00c12190(param_1,(int *)0x2481df9);
          return CONCAT31((int3)((uint)uVar11 >> 8),1);
        }
        *(undefined1 *)(puVar3 + 2) = 0;
        uVar11 = FUN_00c14750(param_1,'\0');
        return CONCAT31((int3)((uint)uVar11 >> 8),1);
      }
    }
    uVar11 = FUN_00c42e20(piVar4);
    if ((char)uVar11 != '\0') {
      uVar11 = FUN_00c12190(param_1,(int *)0x26ede51);
      return CONCAT31((int3)((uint)uVar11 >> 8),1);
    }
  }
  puVar13 = (uint *)FUN_00c12190(param_1,(int *)0x39e477b);
LAB_00d80a3a:
  return CONCAT31((int3)((uint)puVar13 >> 8),1);
#endif

// FUN_00d80a50 @ 0x00d80a50
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'float *' @@ fStack_40 = DAT_0169f03c; */
uint FUN_00d80a50_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00d80a50_ghidra");
  return (uint)0;
}
#if 0
  uint *this;
  uint *this_00;
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  void *pvVar9;
  int *piVar10;
  int *unaff_EBP;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  longlong lVar16;
  int *unaff_retaddr;
  uint *in_stack_00000014;
  uint *in_stack_00000018;
  float *pfVar17;
  char cVar18;
  float local_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float afStack_1c [7];
  
  piVar3 = (int *)FUN_00c0ee60((int)param_1);
  if (piVar3 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (**(code **)(*piVar3 + 0x5c))(0x1186577);
  }
  this = in_stack_00000018 + 1;
  if (((in_stack_00000018[1] == 0) && (in_stack_00000018[3] == 0)) &&
     ((uVar4 == 0 || (*(char *)(uVar4 + 0x75) == '\0')))) {
    return uVar4 & 0xffffff00;
  }
  piVar3 = (int *)in_stack_00000018[3];
  this_00 = in_stack_00000018 + 3;
  if ((piVar3 != (int *)0x0) &&
     ((piVar3[0x5b] == 6 || (uVar4 = (**(code **)(*piVar3 + 0x2c))(), (char)uVar4 != '\0'))))
  goto LAB_00d81207;
  uVar1 = *this;
  if (uVar1 != 0) {
    lVar16 = __allshl((byte)in_stack_00000018[2],0);
    uVar4 = 0;
    if (((uint)lVar16 & *(uint *)(uVar1 + 0x48)) == 0 &&
        ((uint)((ulonglong)lVar16 >> 0x20) & *(uint *)(uVar1 + 0x4c)) == 0) goto LAB_00d81207;
  }
  puVar5 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x20,0);
  if (puVar5 != (uint *)0x0) {
    if (((int *)puVar5[0xb] == (int *)0x0) ||
       (piVar3 = (int *)(**(code **)(*(int *)puVar5[0xb] + 0xc))(0x2c9cc8e), piVar3 == (int *)0x0))
    {
      if (((int *)puVar5[0xb] == (int *)0x0) ||
         (piVar3 = (int *)(**(code **)(*(int *)puVar5[0xb] + 0xc))(0x581147f), piVar3 == (int *)0x0)
         ) goto LAB_00d80b7f;
      if (((int *)*this != piVar3) || (in_stack_00000018[2] != puVar5[4])) {
        FUN_00b5f950(this,piVar3);
        in_stack_00000018[2] = puVar5[4];
      }
    }
    else if ((int *)*this_00 != piVar3) {
      FUN_00b5f950(this_00,piVar3);
    }
    (**(code **)(*param_1 + 0x84))(0,0,0);
  }
LAB_00d80b7f:
  iVar6 = (**(code **)(*param_1 + 0xb4))(*in_stack_00000018);
  fStack_48 = 0.01;
  fStack_40 = DAT_0169f03c;
  uVar4 = *this_00;
  fStack_3c = DAT_0169f040;
  fStack_50 = 0.0;
  fStack_44 = 0.0;
  fStack_38 = DAT_0169f044;
  local_54 = 0.0;
  if (uVar4 == 0) {
    if ((void *)*unaff_retaddr == (void *)0x0) {
      fVar11 = FUN_00d38a30(0,(int)param_1);
      fVar12 = FUN_00d99ac0(param_1 + 0x30,unaff_EBP,*(int *)(iVar6 + 0xc) != 1);
      fStack_50 = (*(float *)(iVar6 + 0xf4) + *(float *)(iVar6 + 0xa8)) * (float)fVar11;
      fVar11 = FUN_004d3d70(iVar6,(byte)((uint)param_1[0x2d6] >> 9) & 1);
      fStack_44 = (float)fVar11;
      pfVar7 = (float *)(**(code **)(*unaff_EBP + 0x2c))();
      fStack_40 = *pfVar7;
      fStack_3c = pfVar7[1];
      fStack_38 = pfVar7[2];
      fVar11 = (float10)(**(code **)(*unaff_EBP + 0x74))();
      local_54 = (float)fVar11;
      pfVar7 = (float *)(**(code **)(param_1[0x30] + 0x2c))();
      fStack_28 = *pfVar7 - fStack_40;
      fStack_24 = pfVar7[1] - fStack_3c;
      fStack_20 = pfVar7[2] - fStack_38;
      pfVar7 = FUN_00449c20(afStack_1c,&fStack_28);
      fStack_34 = *pfVar7;
      fStack_30 = pfVar7[1];
      fStack_2c = pfVar7[2];
      goto LAB_00d80fb2;
    }
    FUN_00b02b90((void *)*unaff_retaddr,&fStack_40,in_stack_00000018[2]);
    pfVar7 = &fStack_40;
    pfVar17 = &fStack_28;
    pvVar9 = (void *)FUN_00b3d350();
    pfVar7 = (float *)FUN_00b815a0(pvVar9,pfVar17,pfVar7);
    fStack_40 = *pfVar7;
    fStack_3c = pfVar7[1];
    fStack_38 = pfVar7[2];
    cVar18 = '\x01';
    local_54 = 0.45;
    fVar11 = (float10)(**(code **)(param_1[0x30] + 0x74))();
    fVar13 = (float)fVar11;
    pfVar7 = (float *)(**(code **)(param_1[0x30] + 0x2c))();
    fVar11 = FUN_00d99a60(&fStack_40,0.45,pfVar7,fVar13,cVar18);
    fStack_4c = (float)fVar11;
    iVar2 = *unaff_retaddr;
    fStack_28 = fStack_40 - *(float *)(iVar2 + 0x10);
    fStack_24 = fStack_3c - *(float *)(iVar2 + 0x14);
    fStack_20 = fStack_38 - *(float *)(iVar2 + 0x18);
    pfVar7 = FUN_00449c20(afStack_1c,&fStack_28);
    fStack_34 = *pfVar7;
    fStack_30 = pfVar7[1];
    fStack_2c = pfVar7[2];
    fVar11 = (float10)(**(code **)(param_1[0x30] + 0x74))();
    fVar15 = fStack_3c - *(float *)(iVar2 + 0x14);
    fStack_48 = (float)(fVar11 * (float10)0.25);
    fVar13 = fStack_38 - *(float *)(iVar2 + 0x18);
    fVar14 = fStack_40 - *(float *)(iVar2 + 0x10);
    fStack_50 = *(float *)(in_stack_00000014[1] + 0x6c);
    fVar13 = fVar13 * fVar13 + fVar15 * fVar15 + fVar14 * fVar14;
    in_stack_00000018 = in_stack_00000014;
    if (fStack_50 * fStack_50 <= fVar13) {
      fStack_50 = 0.0;
    }
    else {
      fStack_50 = fStack_50 - SQRT(fVar13);
    }
  }
  else {
    if (*(int *)(uVar4 + 0x16c) != 0) {
      pfVar7 = (float *)(**(code **)(*(int *)(uVar4 + 0x34) + 0x6c))(afStack_1c);
      fStack_3c = (pfVar7[5] + pfVar7[2]) * 0.5;
      fStack_44 = (*pfVar7 + pfVar7[3]) * 0.5;
      fStack_40 = (pfVar7[4] + pfVar7[1]) * 0.5;
      fStack_38 = fStack_44;
      fStack_34 = fStack_40;
      fStack_30 = fStack_3c;
      fVar11 = (float10)(**(code **)(*(int *)(*this_00 + 0x34) + 0x74))();
      local_54 = (float)fVar11;
    }
    cVar18 = '\x01';
    fVar11 = (float10)(**(code **)(param_1[0x30] + 0x74))();
    fVar13 = (float)fVar11;
    pfVar7 = (float *)(**(code **)(param_1[0x30] + 0x2c))();
    fVar12 = FUN_00d99a60(&fStack_40,local_54,pfVar7,fVar13,cVar18);
    pfVar7 = (float *)(**(code **)(param_1[0x30] + 0x2c))();
    fStack_2c = pfVar7[2] - fStack_38;
    fStack_30 = pfVar7[1] - fStack_3c;
    fStack_34 = *pfVar7 - fStack_40;
    fVar13 = 1.0 / SQRT(fStack_34 * fStack_34 + fStack_30 * fStack_30 + fStack_2c * fStack_2c +
                        1e-08);
    fStack_34 = fVar13 * fStack_34;
    fStack_30 = fStack_30 * fVar13;
    fStack_2c = fStack_2c * fVar13;
    fStack_28 = fStack_34;
    fStack_24 = fStack_30;
    fStack_20 = fStack_2c;
LAB_00d80fb2:
    fStack_4c = (float)fVar12;
  }
  piVar3 = param_1 + 0x30;
  if (in_stack_00000018[1] == 0) {
    if ((fStack_50 + 0.01 < fStack_4c) || (fStack_4c < fStack_44 - 0.01)) goto LAB_00d80fe4;
  }
  else if (((char)in_stack_00000018[4] == '\0') ||
          (uVar8 = FUN_00c42e20(piVar3), (char)uVar8 == '\0')) {
LAB_00d80fe4:
    fVar11 = (float10)(**(code **)(*piVar3 + 0x74))();
    fVar13 = (float)(fVar11 + (float10)local_54 + (float10)fStack_50);
    iVar6 = FUN_00b3d350();
    if (iVar6 != 0) {
      pfVar7 = &fStack_40;
      pfVar17 = afStack_1c;
      fStack_40 = fStack_34 * fVar13 + fStack_40;
      fStack_3c = fStack_30 * fVar13 + fStack_3c;
      fStack_38 = fStack_2c * fVar13 + fStack_38;
      pvVar9 = (void *)FUN_00b3d350();
      pfVar7 = (float *)FUN_00b81630(pvVar9,pfVar17,pfVar7);
      fStack_40 = *pfVar7;
      fStack_3c = pfVar7[1];
      fStack_38 = pfVar7[2];
    }
    fStack_28 = -fStack_34;
    fStack_24 = -fStack_30;
    fStack_20 = -fStack_2c;
    FUN_00c1c5c0(param_1,2,&fStack_40,&fStack_28,fStack_48,fStack_48 + 0.1);
    *(undefined1 *)(in_stack_00000018 + 4) = 1;
    if (in_stack_00000018[1] != 0) {
      iVar6 = FUN_00c41ec0((int)piVar3);
      *(undefined4 *)(iVar6 + 100) = 0x3f63d70a;
    }
    piVar10 = (int *)FUN_00c0ee60((int)param_1);
    pfVar7 = (float *)0x0;
    if (piVar10 != (int *)0x0) {
      iVar6 = (**(code **)(*piVar10 + 0x5c))(0x116dd1b);
      pfVar7 = (float *)0x0;
      if ((iVar6 != 0) &&
         (pfVar7 = (float *)FUN_00d20610(iVar6),
         0.01 < *pfVar7 * *pfVar7 + pfVar7[1] * pfVar7[1] + pfVar7[2] * pfVar7[2])) {
        pfVar7 = (float *)FUN_00c41ec0((int)piVar3);
        pfVar7[0x1c] = (float)((uint)pfVar7[0x1c] | 1);
      }
    }
    return CONCAT31((int3)((uint)pfVar7 >> 8),1);
  }
  (**(code **)(*piVar3 + 0xec))();
  piVar3 = (int *)in_stack_00000018[3];
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)in_stack_00000018[1];
    if (piVar3 != (int *)0x0) {
      uVar4 = in_stack_00000018[2];
      goto LAB_00d811cb;
    }
    if (*(int *)(iVar6 + 0xc) == 1) {
      FUN_00c03c20(param_1,*in_stack_00000018);
    }
  }
  else {
    uVar4 = 0;
LAB_00d811cb:
    FUN_00c03190(param_1,1,0,0x7f7fffff,uVar4,0,piVar3,'\0');
  }
  uVar4 = FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0x100000,0);
LAB_00d81207:
  return uVar4 & 0xffffff00;
#endif

// FUN_00d81340 @ 0x00d81340 (SporeApp(V2).c:1522752) [ci_lift, regvars, vcall_this]
undefined4 FUN_00d81340_ghidra(void *param_1)
{
  float fVar1;
  bool bVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint3 extraout_var;
  undefined4 *in_stack_00000018;
  float in_stack_00000020;
  
  puVar4 = (uint *)*in_stack_00000018;
  switch((int)(puVar4)) {
  case 0x0: ;
    if ((*(uint *)((int)param_1 + 0xb58) >> 9 & 1) == 0) {
      (**(code **)(*(int *)((int)param_1 + 0xc0) + 0xec))((void *)((int)param_1 + 0xc0));
    }
    FUN_00c12310(param_1,(int *)0x265d18b);
    puVar4 = (uint *)FUN_00c12190(param_1,(int *)0x265d18c);
    if (*(char *)(in_stack_00000018 + 7) != '\0') {
      piVar3 = FUN_00c14f70(param_1,(int *)in_stack_00000018[1],in_stack_00000018[3]);
      puVar4 = (uint *)FUN_00b5f950(in_stack_00000018 + 4,piVar3);
    }
    *in_stack_00000018 = 1;
    break;
  case 0x1: ;
    puVar4 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x800,0);
    if ((puVar4 == (uint *)0x0) &&
       (fVar1 = (float)in_stack_00000018[8], in_stack_00000018[8] = fVar1 - in_stack_00000020,
       fVar1 - in_stack_00000020 < 0.0)) {
      *in_stack_00000018 = 2;
      return 1;
    }
    break;
  case 0x2: ;
    if (in_stack_00000018[4] != 0) {
      FUN_00c15150(param_1,in_stack_00000018[3],'\0');
      piVar3 = (int *)in_stack_00000018[4];
      if (piVar3 != (int *)0x0) {
        in_stack_00000018[4] = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    uVar5 = FUN_00c12190(param_1,(int *)0x265d18d);
    *in_stack_00000018 = 3;
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  case 0x3: ;
    bVar2 = thunk_FUN_00c0e170(param_1,0);
    puVar4 = (uint *)CONCAT31(extraout_var,bVar2);
    if (bVar2) {
      return (uint)extraout_var << 8;
    }
  }
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}

// FUN_00d81940 @ 0x00d81940 (SporeApp(V2).c:1522811) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d81940_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x40);
  char cVar1;
  int iVar2;
  void *this;
  float *pfVar3;
  undefined4 uVar4;
  float *pfVar5;
  float10 fVar6;
  undefined4 *in_stack_00000018;
  float fVar7;
  float fVar8;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar2 = FUN_00c04590((int)param_1);
  *in_stack_00000018 = 0;
  in_stack_00000018[1] = 0;
  this = (void *)FUN_00b3d350();
  fVar8 = 10.0;
  fVar7 = 3.0;
  pfVar3 = (float *)FUN_00c6bdc0(iVar2);
  FUN_00b81780(this,&local_24,pfVar3,fVar7,fVar8);
  local_3c = local_24;
  local_38 = local_20;
  local_34 = local_1c;
  FUN_00b8bb70(this,&local_24,20.0,&local_3c);
  pfVar3 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  fStack_28 = local_34 - pfVar3[2];
  fStack_2c = local_38 - pfVar3[1];
  fStack_30 = local_3c - *pfVar3;
  fVar7 = 1.0 / SQRT(fStack_30 * fStack_30 + fStack_2c * fStack_2c + fStack_28 * fStack_28 + 1e-08);
  fStack_30 = fVar7 * fStack_30;
  fStack_2c = fStack_2c * fVar7;
  fStack_28 = fStack_28 * fVar7;
  fVar6 = (float10)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x74))((void *)((int)param_1 + 0xc0));
  fVar7 = (float)fVar6;
  fStack_18 = fStack_30 * fVar7 + local_3c;
  fStack_14 = fStack_2c * fVar7 + local_38;
  fStack_10 = fStack_28 * fVar7 + local_34;
  pfVar3 = (float *)FUN_00b81630(this,afStack_c,&fStack_18);
  in_stack_00000018[2] = *pfVar3;
  in_stack_00000018[3] = pfVar3[1];
  in_stack_00000018[4] = pfVar3[2];
  pfVar5 = (float *)(in_stack_00000018 + 5);
  *pfVar5 = *pfVar3;
  in_stack_00000018[6] = pfVar3[1];
  in_stack_00000018[7] = pfVar3[2];
  FUN_00b88770(this,(float *)(in_stack_00000018 + 2),10.0,pfVar5,1.0,0,5);
  FUN_00c1c1d0(param_1,2,pfVar5,0x3f800000,0x40000000);
  cVar1 = (**(code **)(*(int *)((int)param_1 + 0xc0) + 0xf8))((void *)((int)param_1 + 0xc0));
  uVar4 = FUN_00c14750(param_1,cVar1 == '\0');
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef local_3c
#undef local_38
#undef local_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef local_24
#undef local_20
#undef local_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00d82040 @ 0x00d82040 (SporeApp(V2).c:1523030) [ci_lift, code_label, frame]
int * FUN_00d82040_ghidra(uint param_1, int param_2_)
{
  GHIDRA_FRAME(0x8);
  char param_2 = (char)param_2_;
  extern uint LAB_00d7b290();
  float fVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int *piVar5;
  uint *puVar6;
  float10 fVar7;
  uint uVar8;
  int iVar9;
  undefined *puVar10;
  undefined4 uVar11;
  float fVar12;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar8 = param_1;
  if (param_1 == 0) {
    return (int *)0x0;
  }
  iVar2 = FUN_00c04590(param_1);
  uVar3 = FUN_00c6ac40(iVar2);
  if ((char)uVar3 != '\0') {
    uVar8 = *(uint *)(iVar2 + 0x110);
    iVar9 = 0x18eb45e;
    iVar2 = 0x4472a59;
    pvVar4 = (void *)FUN_00bc9b00();
    piVar5 = FUN_00bcb0b0(pvVar4,iVar2,uVar8,iVar9);
    return piVar5;
  }
  if (0 < *(int *)(iVar2 + 0x10c)) {
    puVar10 = &LAB_00d7b290;
    iVar2 = 0x4472a59;
    uVar3 = uVar8;
    pvVar4 = (void *)FUN_00bc9b00();
    piVar5 = FUN_00bca620(pvVar4,iVar2,puVar10,uVar3);
    if (piVar5 != (int *)0x0) {
      return piVar5;
    }
  }
  if (param_2 == '\0') {
    puVar10 = &LAB_00d7b290;
    iVar2 = 0x439e33e;
    uVar3 = uVar8;
    pvVar4 = (void *)FUN_00bc9b00();
    piVar5 = FUN_00bca620(pvVar4,iVar2,puVar10,uVar3);
    if (piVar5 == (int *)0x0) {
      iVar2 = FUN_00c04590(uVar8);
      iVar2 = *(int *)(iVar2 + 0xf0);
      iVar9 = FUN_00c04590(uVar8);
      uVar11 = *(undefined4 *)(iVar9 + 0x88);
      pvVar4 = (void *)FUN_00401090();
      iVar2 = FUN_004e0050(pvVar4,uVar11,iVar2);
      if ((iVar2 == 0) && (iVar2 = FUN_00c0c1a0(uVar8), iVar2 == 0)) {
        fVar12 = 10.0;
        fVar1 = 5.0;
      }
      else {
        fVar12 = *(float *)(iVar2 + 0x398);
        fVar1 = *(float *)(iVar2 + 0x394);
      }
      fVar7 = (float10)FUN_00572a10(fVar1,fVar12);
      param_1 = (uint)ROUND((float)fVar7);
      local_4 = 1;
      puVar6 = &param_1;
      if (param_1 < 2) {
        puVar6 = &local_4;
      }
      uVar8 = *puVar6;
      iVar9 = 0x18eb45e;
      iVar2 = 0x439e33e;
      pvVar4 = (void *)FUN_00bc9b00();
      piVar5 = FUN_00bcb0b0(pvVar4,iVar2,uVar8,iVar9);
      return piVar5;
    }
    return piVar5;
  }
  return (int *)0x0;
}
#undef local_4

// FUN_00d821a0 @ 0x00d821a0 (SporeApp(V2).c:1523113) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float * *)GIMG(0x169f03c))
#define DAT_0169f040 (*(undefined4 *)GIMG(0x169f040))
#define DAT_0169f044 (*(undefined4 *)GIMG(0x169f044))
void FUN_00d821a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float10 fVar8;
  int *in_stack_0000001c;
  float *pfVar9;
  uint uVar10;
  float fVar11;
  int iVar12;
  char cVar13;
  float fVar14;
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define afStack_1c GHIDRA_FARR(float, [3], 0x1c)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  (**(code **)(param_1[0x30] + 0xec))((void *)(param_1 + 0x30));
  piVar4 = (int *)*in_stack_0000001c;
  if (piVar4 == (int *)0x0) {
    iVar2 = FUN_00c04590((int)param_1);
    uVar10 = in_stack_0000001c[7];
    cVar13 = '\0';
    pvVar3 = (void *)FUN_00b3d4e0();
    piVar4 = FUN_00bc7610(pvVar3,uVar10,cVar13);
    puVar7 = (undefined4 *)(in_stack_0000001c[6] * 0x7b4 + *piVar4);
    pfVar5 = (float *)FUN_00c6acc0(iVar2);
    fStack_34 = *pfVar5;
    fStack_30 = pfVar5[1];
    fStack_2c = pfVar5[2];
    uStack_28 = DAT_0169f03c;
    uStack_24 = DAT_0169f040;
    uStack_20 = DAT_0169f044;
    if (*(int *)(iVar2 + 0x160) == 0) {
      pfVar5 = &fStack_34;
      pfVar9 = afStack_10;
      pvVar3 = (void *)FUN_00b3d350();
      FUN_00b7f190(pvVar3,pfVar9,pfVar5);
      puVar6 = (undefined4 *)FUN_0059aed0(afStack_1c,(float *)&DAT_0169f0e0,afStack_10);
      uStack_28 = *puVar6;
      iVar2 = param_1[0x30];
      uStack_24 = puVar6[1];
      uStack_20 = puVar6[2];
    }
    else {
      puVar6 = (undefined4 *)
               (**(code **)(*(int *)(*(int *)(iVar2 + 0x160) + 0x34) + 0x5c))((void *)(*(int *)(iVar2 + 0x160) + 0x34), afStack_1c);
      uStack_28 = *puVar6;
      uStack_24 = puVar6[1];
      uStack_20 = puVar6[2];
      iVar2 = *(int *)(*(int *)(iVar2 + 0x160) + 0x34);
    }
    fVar8 = (float10)(**(code **)(iVar2 + 0x74))();
    fVar11 = (float)fVar8;
    fVar8 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
    pfVar5 = &fStack_34;
    pfVar9 = afStack_1c;
    fVar14 = (float)(fVar8 * (float10)(int)puVar7[1] + (float10)fVar11);
    pvVar3 = (void *)FUN_00b3d350();
    pfVar5 = (float *)FUN_00b81780(pvVar3,pfVar9,pfVar5,fVar11,fVar14);
    fStack_34 = *pfVar5;
    fStack_30 = pfVar5[1];
    fStack_2c = pfVar5[2];
    uVar10 = puVar7[1];
    iVar12 = 0x18eb45e;
    iVar2 = 0x564c368;
    pvVar3 = (void *)FUN_00bc9b00();
    piVar4 = FUN_00bcb0b0(pvVar3,iVar2,uVar10,iVar12);
    piVar1 = piVar4 + 0x69;
    if (piVar1 != (int *)0x0) {
      *piVar1 = -1;
    }
    puVar6 = &uStack_28;
    pfVar5 = &fStack_34;
    pvVar3 = (void *)FUN_00b3d4e0();
    iVar2 = FUN_00bc65f0(pvVar3,puVar7,pfVar5,puVar6);
    *piVar1 = iVar2;
    piVar4[0x6a] = 0x41a00000;
  }
  FUN_00bcb480((void *)param_1[0x2d3],piVar4,(int)param_1,0,0);
  piVar4 = (int *)piVar4[0x69];
  cVar13 = '\0';
  pvVar3 = (void *)FUN_00b3d4e0();
  FUN_00bc4900(pvVar3,piVar4,param_1,cVar13);
  return;
}
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef afStack_1c
#undef afStack_10
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float *)GIMG(0x169f03c))
#define DAT_0169f040 (*(float *)GIMG(0x169f040))
#define DAT_0169f044 (*(float *)GIMG(0x169f044))

// FUN_00d824a0 @ 0x00d824a0
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary * (have 'undefined *' {aka 'unsigned char *'} and 'double') @@ fStack_44 = DAT_01582e04 * 2.0; */
undefined4 FUN_00d824a0_ghidra(float *param_1)
{
  ghidra_unimplemented("FUN_00d824a0_ghidra");
  return (undefined4)0;
}
#if 0
  bool bVar1;
  char *pcVar2;
  char cVar3;
  undefined *puVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float *pfVar9;
  int *piVar10;
  int iVar11;
  void *pvVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  float *pfVar15;
  int *piVar16;
  bool bVar17;
  float10 fVar18;
  float fVar19;
  char *in_stack_00000018;
  float in_stack_00000020;
  float local_4c;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  pcVar2 = in_stack_00000018;
  puVar4 = (undefined *)FUN_00b5b800();
  bVar17 = puVar4 == &DAT_01654c10;
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00b1fdb0(iVar5);
  if (param_1 == (float *)0x0) {
    pfVar7 = (float *)0x0;
  }
  else {
    pfVar7 = param_1 + 0x30;
  }
  if (iVar5 == 0) {
    piVar16 = (int *)0x0;
  }
  else {
    piVar16 = (int *)(iVar5 + 0xc0);
  }
  fVar18 = FUN_00d99ac0(piVar16,(int *)pfVar7,'\x01');
  fVar19 = (float)fVar18;
  piVar16 = (int *)(iVar5 + 0xc0);
  pfVar6 = (float *)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x2c))();
  fStack_44 = DAT_01582e04 * 2.0;
  pfVar7 = &DAT_01582e0c;
  if (DAT_01582e04 * 2.0 <= DAT_01582e0c) {
    pfVar7 = &fStack_44;
  }
  fStack_44 = *pfVar7 + 1.0;
  pfVar7 = (float *)FUN_00d20610((int)piVar16);
  if ((*pfVar7 * *pfVar7 + pfVar7[1] * pfVar7[1] + pfVar7[2] * pfVar7[2] <= 0.1) ||
     (((*in_stack_00000018 == '\0' &&
       (pfVar7 = (float *)(**(code **)(*piVar16 + 0x2c))(),
       (pfVar7[2] - *(float *)(in_stack_00000018 + 0x14)) *
       (pfVar7[2] - *(float *)(in_stack_00000018 + 0x14)) +
       (*pfVar7 - *(float *)(in_stack_00000018 + 0xc)) *
       (*pfVar7 - *(float *)(in_stack_00000018 + 0xc)) +
       (pfVar7[1] - *(float *)(in_stack_00000018 + 0x10)) *
       (pfVar7[1] - *(float *)(in_stack_00000018 + 0x10)) <= 3.0)) && (fVar19 < DAT_01582e04)))) {
    if (((*in_stack_00000018 != '\0') || (fStack_44 < fVar19)) ||
       ((*(int **)(in_stack_00000018 + 8) != (int *)0x0 &&
        ((float *)**(int **)(in_stack_00000018 + 8) != param_1)))) {
      *in_stack_00000018 = '\0';
      puVar14 = (undefined4 *)(**(code **)(*piVar16 + 0x2c))();
      *(undefined4 *)(in_stack_00000018 + 0xc) = *puVar14;
      *(undefined4 *)(in_stack_00000018 + 0x10) = puVar14[1];
      *(undefined4 *)(in_stack_00000018 + 0x14) = puVar14[2];
      cVar3 = (**(code **)((int)param_1[0x30] + 0xf8))();
      FUN_00c14750(param_1,cVar3 == '\0');
      in_stack_00000018[4] = '\0';
      in_stack_00000018[5] = '\0';
      in_stack_00000018[6] = '\0';
      in_stack_00000018[7] = '\0';
      in_stack_00000018[0x18] = '\0';
      in_stack_00000018[0x19] = '\0';
      in_stack_00000018[0x1a] = '\0';
      in_stack_00000018[0x1b] = '\0';
      in_stack_00000018 = (char *)0x2;
      if (DAT_01582e04 <= fVar19) {
        in_stack_00000018 = (char *)0x3;
      }
      pfVar7 = param_1;
      piVar10 = FUN_00d539d0();
      piVar10 = FUN_00d53b50(piVar10,pfVar7);
      *(int **)(pcVar2 + 8) = piVar10;
      if (piVar10 == (int *)0x0) {
        fVar18 = (float10)(**(code **)((int)param_1[0x30] + 0x74))();
        fStack_44 = (float)fVar18;
        fVar18 = (float10)(**(code **)(*piVar16 + 0x74))();
        fVar8 = (float)(fVar18 + (float10)fStack_44 + fVar18 + (float10)fStack_44);
        pfVar15 = (float *)(**(code **)(*piVar16 + 0x5c))(&fStack_1c);
        fVar19 = *pfVar15;
        cVar3 = '\0';
        pfVar7 = &fStack_28;
        fStack_44 = 1.0 / SQRT(fVar19 * fVar19 + pfVar15[1] * pfVar15[1] + pfVar15[2] * pfVar15[2] +
                               1e-08);
        fStack_10 = *pfVar6 + fVar8 * fVar19 * fStack_44;
        fStack_c = pfVar6[1] + pfVar15[1] * fStack_44 * fVar8;
        pfVar9 = &fStack_10;
        fStack_8 = pfVar6[2] + pfVar15[2] * fStack_44 * fVar8;
        pvVar12 = (void *)FUN_00b3d350();
        pfVar7 = FUN_00b82b40(pvVar12,pfVar7,pfVar9,cVar3);
        fStack_40 = *pfVar7;
        fStack_3c = pfVar7[1];
        fStack_38 = pfVar7[2];
      }
      if ((bVar17) && ((*(uint *)(iVar5 + 0x110) & 0x1000) == 0)) {
        fStack_44 = SQRT(*pfVar6 * *pfVar6 + pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2]);
        pfVar7 = pfVar6;
        iVar11 = FUN_00b3d350();
        fVar18 = FUN_00b7ef70(iVar11,pfVar7);
        if (fVar18 < (float10)fStack_44) {
          fStack_8 = fStack_38 - pfVar6[2];
          fStack_c = fStack_3c - pfVar6[1];
          fStack_10 = fStack_40 - *pfVar6;
          fStack_44 = 1.0 / SQRT(fStack_10 * fStack_10 + fStack_c * fStack_c + fStack_8 * fStack_8 +
                                 1e-08);
          fStack_10 = fStack_44 * fStack_10;
          fStack_c = fStack_c * fStack_44;
          fStack_8 = fStack_8 * fStack_44;
          fVar18 = (float10)(**(code **)((int)param_1[0x30] + 0x74))();
          fStack_44 = (float)fVar18;
          fVar18 = (float10)(**(code **)(*piVar16 + 0x74))();
          fStack_44 = (float)(fVar18 + (float10)fStack_44);
          fStack_40 = *pfVar6 + fStack_44 * fStack_10;
          fStack_3c = pfVar6[1] + fStack_44 * fStack_c;
          fStack_38 = pfVar6[2] + fStack_44 * fStack_8;
        }
      }
      if (((*(char *)(iVar5 + 0x137) == '\0') && ((*(uint *)(iVar5 + 0x110) & 0x1000) == 0)) &&
         (iVar5 = FUN_00c41ec0((int)piVar16), *(int *)(iVar5 + 0x5c) != 0)) {
        uVar13 = FUN_00c190e0(param_1,(float *)0x0,&fStack_40,&DAT_0169f03c,0.0,'\0');
        return CONCAT31((int3)((uint)uVar13 >> 8),1);
      }
      fVar8 = (float)FUN_00c1c1d0(param_1,in_stack_00000018,&fStack_40,0x3f800000,0x40000000);
    }
    else {
      fVar8 = (float)FUN_00c42e20((int *)(param_1 + 0x30));
      if ((SUB41(fVar8,0) != '\0') && (*(char *)((int)param_1 + 0x137) != '\0')) {
        fVar18 = FUN_00bfc490((int *)(param_1 + 0x16a));
        if ((fVar18 * (float10)100.0 < (float10)DAT_01687a14) &&
           (bVar17 = thunk_FUN_00c0e170(param_1,-0x2e231e6b), bVar17)) {
          uVar13 = FUN_00c12310(param_1,(int *)0xd1dce195);
          return CONCAT31((int3)((uint)uVar13 >> 8),1);
        }
        fVar8 = (float)thunk_FUN_00c0e2c0(param_1,*(uint *)(in_stack_00000018 + 0x18));
        if (SUB41(fVar8,0) != '\0') {
          iVar5 = FUN_00c029b0((int)param_1);
          if (iVar5 == 1) {
            uVar13 = FUN_00c12190(param_1,(int *)0x2481e15);
            *(undefined4 *)(in_stack_00000018 + 0x18) = uVar13;
            return CONCAT31((int3)((uint)uVar13 >> 8),1);
          }
          if (iVar5 == 2) {
            uVar13 = FUN_00c12190(param_1,(int *)0x2481e16);
            *(undefined4 *)(in_stack_00000018 + 0x18) = uVar13;
            return CONCAT31((int3)((uint)uVar13 >> 8),1);
          }
          fVar8 = (float)(iVar5 + -3);
          if (fVar8 == 0.0) {
            uVar13 = FUN_00c12190(param_1,(int *)0x2481e17);
            *(undefined4 *)(in_stack_00000018 + 0x18) = uVar13;
            return CONCAT31((int3)((uint)uVar13 >> 8),1);
          }
        }
      }
    }
LAB_00d8321d:
    return CONCAT31((int3)((uint)fVar8 >> 8),1);
  }
  pfVar7 = param_1 + 0x30;
  *in_stack_00000018 = '\x01';
  cVar3 = (**(code **)((int)*pfVar7 + 0xf8))();
  FUN_00c14750(param_1,cVar3 == '\0');
  fVar8 = *(float *)(in_stack_00000018 + 4);
  in_stack_00000018[0x18] = '\0';
  in_stack_00000018[0x19] = '\0';
  in_stack_00000018[0x1a] = '\0';
  in_stack_00000018[0x1b] = '\0';
  *(float *)(in_stack_00000018 + 4) = fVar8 - in_stack_00000020;
  fVar8 = (float)FUN_00c41ec0((int)pfVar7);
  if ((*(int *)((int)fVar8 + 0x5c) != 0) &&
     (0.0 < *(float *)(in_stack_00000018 + 4) || *(float *)(in_stack_00000018 + 4) == 0.0))
  goto LAB_00d8321d;
  in_stack_00000018[4] = '\0';
  in_stack_00000018[5] = '\0';
  in_stack_00000018[6] = '\0';
  in_stack_00000018[7] = '?';
  in_stack_00000018 = (char *)FUN_00c0b750(iVar5);
  if (fVar19 < DAT_01582e04) {
    if (in_stack_00000018 == (char *)0x0) {
      in_stack_00000018 = (char *)0x2;
    }
  }
  else {
    in_stack_00000018 = (char *)0x3;
  }
  pfVar9 = (float *)FUN_00d20610((int)piVar16);
  fStack_40 = *pfVar9;
  fStack_3c = 1.0 / SQRT(fStack_40 * fStack_40 + pfVar9[1] * pfVar9[1] + pfVar9[2] * pfVar9[2] +
                         1e-08);
  fStack_40 = fStack_40 * fStack_3c;
  fStack_38 = fStack_3c * pfVar9[2];
  fStack_28 = *pfVar6;
  fStack_3c = fStack_3c * pfVar9[1];
  fStack_44 = 1.0 / SQRT(fStack_28 * fStack_28 + pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2] +
                         1e-08);
  fStack_24 = fStack_44 * pfVar6[1];
  fStack_28 = fStack_28 * fStack_44;
  fStack_20 = fStack_44 * pfVar6[2];
  fVar8 = (float)FUN_00c41ec0((int)piVar16);
  if (*(int *)((int)fVar8 + 0x5c) != 0) {
    piVar10 = (int *)FUN_00c41ec0((int)piVar16);
    pfVar9 = (float *)FUN_00c423c0(piVar10);
    fStack_40 = *pfVar9 - *pfVar6;
    fVar19 = pfVar9[2] - pfVar6[2];
    fVar8 = pfVar9[1] - pfVar6[1];
    fStack_38 = 1.0 / SQRT(fVar8 * fVar8 + fVar19 * fVar19 + fStack_40 * fStack_40 + 1e-08);
    fStack_40 = fStack_38 * fStack_40;
    fVar8 = fStack_38 * fVar8;
    fStack_38 = fStack_38 * fVar19;
    fStack_3c = fVar8;
    fStack_1c = fStack_40;
    fStack_18 = fVar8;
    fStack_14 = fStack_38;
  }
  fVar19 = fStack_20 * fStack_38 + fStack_24 * fStack_3c + fStack_28 * fStack_40;
  fStack_40 = fStack_40 - fVar19 * fStack_28;
  fStack_38 = fStack_38 - fVar19 * fStack_20;
  fStack_3c = fStack_3c - fVar19 * fStack_24;
  fVar19 = fStack_38 * fStack_38 + fStack_3c * fStack_3c + fStack_40 * fStack_40;
  if (fVar19 < 1.5258789e-05) goto LAB_00d8321d;
  fStack_44 = 1.0 / SQRT(fVar19 + 1e-08);
  fStack_10 = fStack_44 * fStack_40;
  fStack_c = fStack_44 * fStack_3c;
  fStack_8 = fStack_44 * fStack_38;
  fStack_40 = fStack_8 * fStack_24 - fStack_c * fStack_20;
  fStack_3c = fStack_10 * fStack_20 - fStack_28 * fStack_8;
  fStack_38 = fStack_28 * fStack_c - fStack_10 * fStack_24;
  pfVar9 = (float *)(**(code **)((int)*pfVar7 + 0x2c))();
  fStack_14 = pfVar6[2] - pfVar9[2];
  fStack_18 = pfVar6[1] - pfVar9[1];
  fVar19 = *pfVar6;
  fStack_1c = fVar19 - *pfVar9;
  fStack_44 = 1.0 / SQRT(fStack_1c * fStack_1c + fStack_18 * fStack_18 + fStack_14 * fStack_14 +
                         1e-08);
  if (0.0 < fStack_44 * fStack_14 * fStack_38 + fStack_44 * fStack_18 * fStack_3c +
            fStack_44 * fStack_1c * fStack_40) {
    fStack_40 = fStack_40 * -1.0;
    fStack_3c = fStack_3c * -1.0;
    fStack_38 = fStack_38 * -1.0;
  }
  if ((bVar17) && ((*(uint *)(iVar5 + 0x110) & 0x1000) == 0)) {
    fStack_44 = SQRT(fVar19 * fVar19 + pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2]);
    pfVar9 = pfVar6;
    iVar11 = FUN_00b3d350();
    fVar18 = FUN_00b7ef70(iVar11,pfVar9);
    if (fVar18 < (float10)fStack_44) {
      fVar18 = (float10)(**(code **)(*piVar16 + 0x74))();
      local_4c = (float)-fVar18;
      fVar18 = (float10)(**(code **)((int)*pfVar7 + 0x74))();
      goto LAB_00d82a87;
    }
  }
  local_4c = 20.0;
  fVar18 = (float10)(**(code **)((int)*pfVar7 + 0x74))();
  fStack_44 = (float)fVar18;
  fVar18 = (float10)(**(code **)(*piVar16 + 0x74))();
  fVar18 = fVar18 + (float10)fStack_44 + (float10)1.0;
LAB_00d82a87:
  fVar19 = (float)fVar18;
  if (((*(char *)(iVar5 + 0x137) == '\0') && ((*(uint *)(iVar5 + 0x110) & 0x1000) == 0)) &&
     (*(char *)((int)param_1 + 0x137) != '\0')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((bVar17) && (bVar1)) {
    fVar19 = *(float *)(*(int *)(iVar5 + 0xb20) + 0x54c);
    pfVar7 = (float *)FUN_00d20610((int)piVar16);
    fVar8 = pfVar7[2] * fStack_20 + *pfVar7 * fStack_28 + pfVar7[1] * fStack_24;
    fStack_28 = *pfVar7 - fVar8 * fStack_28;
    fStack_24 = pfVar7[1] - fVar8 * fStack_24;
    fStack_20 = pfVar7[2] - fVar8 * fStack_20;
    fVar8 = fVar19;
    pfVar7 = (float *)FUN_00d20610((int)piVar16);
    fVar18 = FUN_00c29530(pfVar6,pfVar7,fVar8);
    fVar8 = DAT_01582fc0;
    if (fVar19 <= 0.0) {
      fVar8 = SQRT(fStack_28 * fStack_28 + fStack_24 * fStack_24 + fStack_20 * fStack_20);
    }
    fStack_44 = 10.0;
    fVar19 = fVar8 * (float)fVar18;
    if (fVar8 * (float)fVar18 <= 2.0) {
      fVar19 = 2.0;
    }
    if (10.0 <= fVar19) {
      fVar19 = 10.0;
    }
    fStack_c = pfVar6[1] + fVar19 * fStack_24;
    fStack_10 = fStack_28 * fVar19 + *pfVar6;
    fStack_8 = pfVar6[2] + fVar19 * fStack_20;
  }
  else {
    fStack_10 = fStack_10 * local_4c + *pfVar6 + fStack_40 * fVar19;
    fStack_c = pfVar6[1] + fStack_c * local_4c + fStack_3c * fVar19;
    fStack_8 = pfVar6[2] + fStack_8 * local_4c + fStack_38 * fVar19;
  }
  pfVar6 = &fStack_10;
  pfVar7 = &fStack_1c;
  cVar3 = '\0';
  pvVar12 = (void *)FUN_00b3d350();
  pfVar7 = FUN_00b82b40(pvVar12,pfVar7,pfVar6,cVar3);
  fStack_34 = *pfVar7;
  fStack_30 = pfVar7[1];
  fStack_2c = pfVar7[2];
  if (!bVar1) {
    FUN_00c13a30(param_1,'\0');
    uVar13 = FUN_00c1c1d0(param_1,in_stack_00000018,&fStack_34,0x3f800000,0x40000000);
    return CONCAT31((int3)((uint)uVar13 >> 8),1);
  }
  if ((*(int *)(*(int *)(iVar5 + 0xb20) + 0x61c) != 0) &&
     (*(int *)((int)param_1[0x2c8] + 0x61c) != 0)) {
    FUN_00c1c1d0(param_1,in_stack_00000018,&fStack_34,0x3f800000,0x40000000);
    uVar13 = FUN_00c13a30(param_1,'\x01');
    return CONCAT31((int3)((uint)uVar13 >> 8),1);
  }
  uVar13 = FUN_00c190e0(param_1,(float *)0x0,&fStack_34,&DAT_0169f03c,0.0,'\0');
  return CONCAT31((int3)((uint)uVar13 >> 8),1);
#endif

// FUN_00d83230 @ 0x00d83230 (SporeApp(V2).c:1523566) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_0169e381
#define DAT_0169e381 (*(undefined1 *)GIMG(0x169e381))
undefined4 FUN_00d83230_ghidra(void *param_1)
{
  undefined4 stack0x00000018;
  undefined4 stack0x00000020;
  float *pfVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined3 extraout_var;
  float *in_stack_00000018;
  float in_stack_00000020;
  
  pfVar1 = in_stack_00000018;
  *in_stack_00000018 = *in_stack_00000018 + in_stack_00000020;
  if (*(char *)((int)param_1 + 0x137) == '\0') {
    uVar4 = FUN_00c14750(param_1,'\0');
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  bVar3 = false;
  if (*(int **)((int)param_1 + 0xb54) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xb54) + 0x58))((void *)(*(int *)((int)param_1 + 0xb54)), &stack0x00000018,0,&stack0x00000020,0);
    if (in_stack_00000018 == (float *)0x27844ad) {
      bVar3 = 0 < (int)in_stack_00000020;
    }
  }
  iVar5 = FUN_00c41ec0((int)param_1 + 0xc0);
  if (*(int *)(iVar5 + 0x5c) == 0) {
    cVar2 = FUN_00c0c130((int)param_1);
    if (((cVar2 == '\0') && (DAT_0169e381 == '\0')) && (!bVar3)) {
      puVar6 = FUN_00c0e040((int)param_1);
      if (puVar6 == (undefined4 *)0x27844ad) {
        *pfVar1 = 0.0;
        return 0x2784401;
      }
      if ((pfVar1[1] <= *pfVar1 && *pfVar1 != pfVar1[1]) && (*(int *)((int)param_1 + 0xe3c) == -1))
      {
        uVar4 = FUN_00c0e420((int)param_1);
        if ((char)uVar4 == '\0') {
          bVar3 = thunk_FUN_00c0e170(param_1,0);
          puVar6 = (undefined4 *)CONCAT31(extraout_var,bVar3);
          if (!bVar3) goto LAB_00d83362;
        }
        *pfVar1 = 0.0;
        iVar5 = FUN_00a68fb0(&DAT_01601760,10);
        pfVar1[1] = (float)(iVar5 + 5);
        uVar4 = FUN_00c12190(param_1,(int *)0x27844ad);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      goto LAB_00d83362;
    }
  }
  *pfVar1 = 0.0;
  puVar6 = FUN_00c0e040((int)param_1);
  if (puVar6 == (undefined4 *)0x27844ad) {
    puVar6 = (undefined4 *)FUN_00c14750(param_1,DAT_0169e381);
  }
LAB_00d83362: ;
  return CONCAT31((int3)((uint)puVar6 >> 8),1);
}
#undef DAT_0169e381
#define DAT_0169e381 (*(char *)GIMG(0x169e381))

// FUN_00d83a60 @ 0x00d83a60 (SporeApp(V2).c:1523855) [ci_lift, regvars]
uint FUN_00d83a60_ghidra(void *param_1)
{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined3 extraout_var;
  undefined4 *in_stack_00000018;
  
  puVar2 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x40000);
  if (((puVar2 != (uint *)0x0) && (in_stack_00000018[1] != 0)) && (puVar2[3] == 1)) {
    puVar2 = (uint *)*in_stack_00000018;
    switch((int)(puVar2)) {
    case 0x0: ;
      iVar4 = FUN_00c0f570((int)param_1);
      if (iVar4 != 0) {
        FUN_00c0f8f0(param_1,in_stack_00000018[1]);
        uVar3 = FUN_00c12190(param_1,(int *)0x3a8a036);
        *in_stack_00000018 = 1;
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      *in_stack_00000018 = 3;
      puVar2 = (uint *)0x0;
      break;
    case 0x1: ;
      iVar4 = FUN_00c0f570((int)param_1);
      if ((iVar4 == 0) || (uVar5 = FUN_00c0e0c0((int)param_1), (char)uVar5 == '\0')) {
        *in_stack_00000018 = 3;
      }
      bVar1 = thunk_FUN_00c0e170(param_1,0x3a8a036);
      if (bVar1) {
        *in_stack_00000018 = 2;
      }
      return CONCAT31(extraout_var,1);
    }
  }
  return (uint)puVar2 & 0xffffff00;
}

// FUN_00d83c30 @ 0x00d83c30 (SporeApp(V2).c:1523898) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00d83c30_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffc0;
  int *piVar1;
  uint *puVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  byte bVar7;
  float fVar8;
  uint *in_stack_00000018;
  float in_stack_00000020;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define auStack_30 GHIDRA_FARR(undefined1, [24], 0x30)
#define local_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  puVar2 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x40000);
  if ((((puVar2 == (uint *)0x0) || (in_stack_00000018[6] == 0)) || (in_stack_00000018[7] == 0)) ||
     (puVar2[3] != 6)) {
    return (uint)puVar2 & 0xffffff00;
  }
  bVar7 = (byte)(*(uint *)(in_stack_00000018[6] + 0xb58) >> 9) & 1;
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c10) {
    fVar8 = 5.0;
    bVar7 = 0;
  }
  else {
    fVar8 = 20.0;
  }
  if (((fVar8 < (float)in_stack_00000018[1]) && (*in_stack_00000018 != 2)) &&
     ((bVar7 != 0 ||
      ((*(int *)(in_stack_00000018[6] + 0xb4c) != 0 &&
       (*(int *)(*(int *)(in_stack_00000018[6] + 0xb4c) + 0x1d8) != 0x39f8e85)))))) {
    *in_stack_00000018 = 3;
  }
  uVar5 = *in_stack_00000018;
  in_stack_00000018[1] = (uint)((float)in_stack_00000018[1] + in_stack_00000020);
  switch(uVar5) {
  case 0: ;
    uVar5 = FUN_00c0f8f0(param_1,in_stack_00000018[7]);
    if (uVar5 != 0xffffffff) {
      piVar1 = (int *)((int)param_1 + 0xc0);
      uVar5 = FUN_00c42e20(piVar1);
      if ((char)uVar5 != '\0') {
        (**(code **)(*piVar1 + 0xec))((void *)(piVar1));
        uVar5 = in_stack_00000018[6];
        (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
        (**(code **)(*(int *)(uVar5 + 0xc0) + 0x2c))((void *)(uVar5 + 0xc0));
        (**(code **)(*piVar1 + 0x68))((void *)(piVar1));
        iVar4 = (**(code **)(*(int *)(in_stack_00000018[6] + 0xc0) + 0x6c))((void *)(in_stack_00000018[6] + 0xc0), auStack_30);
        fStack_3c = (*(float *)(iVar4 + 0x10) + *(float *)(iVar4 + 4)) * 0.5;
        fStack_38 = (*(float *)(iVar4 + 0x14) + *(float *)(iVar4 + 8)) * 0.5;
        uVar5 = FUN_00c14910(param_1,(int *)((-(uint)((char)in_stack_00000018[8] != '\0') &
                                             0x1597e44) + 0x39e4c65),(undefined4 *)&stack0xffffffc0)
        ;
        in_stack_00000018[10] = uVar5;
        *in_stack_00000018 = 1;
        return CONCAT31((int3)(uVar5 >> 8),1);
      }
      goto LAB_00d83eee;
    }
    *in_stack_00000018 = 3;
    uVar5 = 0xffffffff;
    break;
  case 1: ;
    uVar5 = FUN_00c0f8f0(param_1,in_stack_00000018[7]);
    if (uVar5 == 0xffffffff) {
      *in_stack_00000018 = 2;
    }
    else if (15.0 < (float)in_stack_00000018[2]) {
      *in_stack_00000018 = 3;
    }
    uVar5 = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[10]);
    if (((char)uVar5 != '\0') && (uVar5 = FUN_00c0e0c0((int)param_1), (char)uVar5 == '\0')) {
      pfVar6 = (float *)(**(code **)(*(int *)(in_stack_00000018[6] + 0xc0) + 0x6c))((void *)(in_stack_00000018[6] + 0xc0), local_18);
      fStack_3c = (pfVar6[3] + *pfVar6) * 0.5;
      fStack_38 = (pfVar6[4] + pfVar6[1]) * 0.5;
      fStack_34 = (pfVar6[5] + pfVar6[2]) * 0.5;
      uVar5 = FUN_00c14910(param_1,(int *)((-(uint)((char)in_stack_00000018[8] != '\0') & 0x1597e42)
                                          + 0x39e4c68),&fStack_3c);
      in_stack_00000018[10] = uVar5;
    }
    in_stack_00000018[2] = (uint)((float)in_stack_00000018[2] + in_stack_00000020);
LAB_00d83eee: ;
    return CONCAT31((int3)(uVar5 >> 8),1);
  }
  return uVar5 & 0xffffff00;
}
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef auStack_30
#undef local_18

// FUN_00d841a0 @ 0x00d841a0 (SporeApp(V2).c:1523993) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_00d841a0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00d844ea();
  void *this;
  char cVar1;
  bool bVar2;
  uint *puVar3;
  undefined4 uVar4;
  float *pfVar5;
  void *pvVar6;
  uint uVar7;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int *piVar8;
  int *piVar9;
  int iVar10;
  float10 fVar11;
  int *in_stack_00000018;
  float in_stack_00000020;
  float *pfVar12;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  this = param_1;
  puVar3 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x40000);
  if ((((puVar3 != (uint *)0x0) && (in_stack_00000018[6] != 0)) &&
      (piVar8 = in_stack_00000018 + 7, in_stack_00000018[7] != 0)) && (puVar3[3] == 7)) {
    if (((0.0 < (float)in_stack_00000018[4]) && (*in_stack_00000018 != 2)) &&
       ((iVar10 = *(int *)(in_stack_00000018[6] + 0xb4c), iVar10 != 0 &&
        (*(int *)(iVar10 + 0x1d8) != 0x39f6486)))) {
      *in_stack_00000018 = 3;
    }
    puVar3 = (uint *)*in_stack_00000018;
    in_stack_00000018[4] = (int)((float)in_stack_00000018[4] + in_stack_00000020);
    switch((int)(puVar3)) {
    case 0x0: ;
      piVar9 = (int *)((int)this + 0xc0);
      uVar4 = FUN_00c42e20(piVar9);
      if ((char)uVar4 == '\0') {
        pfVar5 = (float *)(**(code **)(*(int *)*piVar8 + 0x2c))((void *)(*piVar8));
        pfVar12 = afStack_18;
        pvVar6 = (void *)FUN_00b3d350();
        pfVar5 = (float *)FUN_00b815a0(pvVar6,pfVar12,pfVar5);
        pfVar12 = (float *)(in_stack_00000018 + 1);
        iVar10 = in_stack_00000018[6];
        *pfVar12 = *pfVar5;
        in_stack_00000018[2] = (int)pfVar5[1];
        in_stack_00000018[3] = (int)pfVar5[2];
        fVar11 = (float10)(**(code **)(*piVar9 + 0x74))((void *)(piVar9));
        param_1 = (void *)ghidra_f2p((float)(fVar11 * (float10)0.3));
        fVar11 = (float10)(**(code **)(*piVar9 + 0x74))((void *)(piVar9));
        param_1 = (void *)ghidra_f2p((float)(fVar11 + (float10)ghidra_p2f((void *)(param_1))));
        fVar11 = (float10)(**(code **)(*(int *)(iVar10 + 0xc0) + 0x74))((void *)(iVar10 + 0xc0));
        param_1 = (void *)ghidra_f2p((float)(fVar11 + (float10)ghidra_p2f((void *)(param_1))));
        pfVar5 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
        fStack_24 = *pfVar12 - *pfVar5;
        fStack_20 = (float)in_stack_00000018[2] - pfVar5[1];
        fStack_1c = (float)in_stack_00000018[3] - pfVar5[2];
        uVar4 = 0x40000000;
        pvVar6 = param_1;
        pfVar5 = FUN_00449c20(afStack_c,&fStack_24);
        uVar4 = FUN_00c1c5c0(this,2,pfVar12,pfVar5,pvVar6,uVar4);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      puVar3 = (uint *)FUN_00c14940(this,(int *)((-(uint)((char)in_stack_00000018[8] != '\0') &
                                                 0x1597e79) + 0x39e4c77),(int *)*piVar8);
      in_stack_00000018[9] = (int)puVar3;
      *in_stack_00000018 = 1;
LAB_00d84276: ;
      return CONCAT31((int3)((uint)puVar3 >> 8),1);
    case 0x1: ;
      uVar7 = FUN_00c14ef0(this,DAT_01590c38,&param_1,
                           (-(uint)((char)in_stack_00000018[8] != '\0') & 0x1597e79) + 0x39e4c77,0);
      if ((char)in_stack_00000018[5] == '\0') {
        if (((char)uVar7 != '\0') ||
           (uVar7 = thunk_FUN_00c0e2c0(this,in_stack_00000018[9]), (char)uVar7 != '\0')) {
          bVar2 = FUN_00c15d50((void *)in_stack_00000018[6],*piVar8,'\0');
          uVar7 = CONCAT31(extraout_var,bVar2);
          if (bVar2) {
            cVar1 = FUN_00c159c0(this,(int *)*piVar8,(int *)0x0,'\x01');
            uVar7 = CONCAT31(extraout_var_00,cVar1);
            if (cVar1 != '\0') {
              *(undefined1 *)(in_stack_00000018 + 5) = 1;
            }
          }
        }
        if ((char)in_stack_00000018[5] == '\0') {
          puVar3 = (uint *)thunk_FUN_00c0e2c0(this,in_stack_00000018[9]);
          if ((char)puVar3 != '\0') {
            *in_stack_00000018 = 3;
            return CONCAT31((int3)((uint)puVar3 >> 8),1);
          }
          goto LAB_00d84276;
        }
      }
      *in_stack_00000018 = 2;
      return CONCAT31((int3)(uVar7 >> 8),1);
    case 0x2: ;
      puVar3 = (uint *)thunk_FUN_00c0e2c0(this,in_stack_00000018[9]);
      if ((char)puVar3 == '\0') goto LAB_00d84276;
      if ((*(uint *)((int)this + 0xb58) >> 9 & 1) == 0) {
        piVar8 = (int *)FUN_00ad2670(piVar8);
        piVar9 = FUN_00ac80d0(piVar8,0x2c9cc91);
        if (piVar9 == (int *)0x0) {
          iVar10 = (**(code **)(*piVar8 + 0x20))((void *)(piVar8));
          if (iVar10 != 0x2a8fb3f) {
            puVar3 = (uint *)(**(code **)(*piVar8 + 0x20))((void *)(piVar8));
            if (puVar3 == (uint *)0x3a2511e) {
              piVar8 = FUN_00ac80d0(piVar8,0x3a2511e);
              puVar3 = (uint *)0x0;
              if (piVar8 != (int *)0x0) {
                if (piVar8[0x44] != 3) goto LAB_00d844ea;
                puVar3 = FUN_00bc97f0((void *)(*(int *)((int)this + 0xb4c) + 8),0,0x40000,0x42700000
                                      ,(int *)0x0);
                if (puVar3 != (uint *)0x0) {
                  puVar3[3] = 1;
                }
              }
            }
            break;
          }
        }
        else {
          bVar2 = FUN_00c0b7a0((int)this);
          if (bVar2) {
            puVar3 = FUN_00bc97f0((void *)(*(int *)((int)this + 0xb4c) + 8),1,0,0x42700000,piVar9);
            return (uint)puVar3 & 0xffffff00;
          }
        }
LAB_00d844ea: ;
        puVar3 = FUN_00bc97f0((void *)(*(int *)((int)this + 0xb4c) + 8),0,0x8000,0x42700000,
                              (int *)0x0);
        return (uint)puVar3 & 0xffffff00;
      }
    }
  }
  return (uint)puVar3 & 0xffffff00;
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef afStack_18
#undef afStack_c

// FUN_00d84d70 @ 0x00d84d70 (SporeApp(V2).c:1524137) [ci_lift, regvars]
undefined4 FUN_00d84d70_ghidra(void *param_1)
{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_stack_00000018;
  
  uVar1 = FUN_00c0f780((int)param_1);
  in_stack_00000018[2] = uVar1;
  uVar2 = FUN_00c12190(param_1,(int *)0x4bc0476);
  *in_stack_00000018 = uVar2;
  *(undefined1 *)(in_stack_00000018 + 1) = 0;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00d850a0 @ 0x00d850a0 (SporeApp(V2).c:1524273) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00d850a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffd8;
  int iVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  int *piVar5;
  float10 fVar6;
  undefined1 *puVar7;
#define auStack_18 GHIDRA_FARR(undefined1, [12], 0x18)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00b1fdb0(iVar1);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = iVar1 + 0x5a8;
  }
  (**(code **)(*param_1 + 0x84))((void *)(param_1), iVar2,1,0);
  piVar5 = (int *)(iVar1 + 0xc0);
  fVar6 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
  fStack_8 = (float)fVar6;
  fVar6 = (float10)(**(code **)(*piVar5 + 0x74))((void *)(piVar5));
  puVar7 = auStack_18;
  fStack_8 = (float)(fVar6 + (float10)fStack_8 + (float10)3.0);
  pfVar3 = (float *)(**(code **)(*piVar5 + 0x5c))((void *)(piVar5), puVar7);
  (**(code **)(*piVar5 + 0x2c))
            ((void *)(piVar5), puVar7,iVar2,fStack_c * *pfVar3,pfVar3[1] * fStack_c,pfVar3[2] * fStack_c);
  FUN_00c1c1d0(param_1,2,(undefined4 *)&stack0xffffffd8,0x3f800000,0x40000000);
  uVar4 = FUN_00c0b370(param_1,0x337d8b6b);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef auStack_18
#undef fStack_c
#undef fStack_8

// FUN_00d85370 @ 0x00d85370 (SporeApp(V2).c:1524419) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_00d85370_ghidra(float *param_1)
{
  uint in_EAX;
  int iVar1;
  
  if ((int *)ghidra_f2p(param_1[0xf]) != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)ghidra_f2p(param_1[0xf]) + 0xc))(0xd0036e08);
    in_EAX = 0;
    if (iVar1 != 0) {
      *(float *)(iVar1 + 0x1000) = *(float *)(iVar1 + 0x1000) + *param_1;
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00d853b0 @ 0x00d853b0 (SporeApp(V2).c:1524438) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_00d853b0_ghidra(float *param_1)
{
  uint in_EAX;
  int iVar1;
  
  if ((int *)ghidra_f2p(param_1[0xf]) != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)ghidra_f2p(param_1[0xf]) + 0xc))(0xd0036e08);
    in_EAX = 0;
    if (iVar1 != 0) {
      *(float *)(iVar1 + 0x1000) = *(float *)(iVar1 + 0x1000) - (param_1[3] + *param_1);
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00d854f0 @ 0x00d854f0 (SporeApp(V2).c:1524457) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_00d854f0_ghidra(float *param_1)
{
  float fVar1;
  uint in_EAX;
  uint uVar2;
  
  if ((int *)ghidra_f2p(param_1[0x10]) != (int *)0x0) {
    uVar2 = (**(code **)(*(int *)ghidra_f2p(param_1[0x10]) + 0xc))(0xd0036e08);
    in_EAX = 0;
    if ((uVar2 != 0) &&
       ((fVar1 = *param_1, *param_1 = fVar1 - ghidra_p2f((void *)(param_1)), in_EAX = uVar2,
        0.0 <= fVar1 - ghidra_p2f((void *)(param_1)) ||
        (in_EAX = *(uint *)(uVar2 + 0xb4c), *(int *)(in_EAX + 0x1d8) == 0x341bd4be)))) {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00d85ad0 @ 0x00d85ad0 (SporeApp(V2).c:1524664)
void FUN_00d85ad0(void *param_1, double param_2_, int param_3, int param_4_)
{
  float param_2 = (float)param_2_;
  char param_4 = (char)param_4_;
  int *piVar1;
  void *pvVar2;
  char cVar3;
  char cVar4;
  undefined *puVar5;
  int *piVar6;
  float10 fVar7;
  uint uVar8;
  
  if (param_1 != (void *)0x0) {
    fVar7 = FUN_00c0b9c0((int)param_1);
    FUN_00c0b9d0(param_1,(float)(fVar7 + (float10)param_2));
    if ((*(uint *)((int)param_1 + 0xb58) >> 9 & 1) != 0) {
      puVar5 = (undefined *)FUN_00b5b800();
      if (puVar5 != &DAT_01654c10) {
        uVar8 = 0xd35dd8c3;
        FUN_00d38840();
        FUN_00d3cdc0(uVar8);
      }
      if (param_4 != '\0') {
        piVar6 = *(int **)(*(int *)((int)param_1 + 0xb20) + 0x73c);
        piVar1 = *(int **)(*(int *)((int)param_1 + 0xb20) + 0x740);
        param_1 = (void *)0x0;
        if (piVar6 != piVar1) {
          do {
            pvVar2 = (void *)*piVar6;
            if (*(int *)((int)pvVar2 + 8) == 0x1b) {
              cVar3 = FUN_0064f350(*(int **)((int)pvVar2 + 0x130),0x23705bcc,0);
              cVar4 = FUN_0064f350(*(int **)((int)pvVar2 + 0x130),0x3d9ae5b3,0);
              if ((((param_3 != 0x333b8596) && (cVar3 = cVar4, param_3 != -0x2cc47a6d)) ||
                  (cVar3 != '\0')) &&
                 ((param_1 == (void *)0x0 ||
                  (*(float *)((int)param_1 + 0x10c) <= *(float *)((int)pvVar2 + 0x10c) &&
                   *(float *)((int)pvVar2 + 0x10c) != *(float *)((int)param_1 + 0x10c))))) {
                param_1 = pvVar2;
              }
            }
            piVar6 = piVar6 + 1;
          } while (piVar6 != piVar1);
          if (param_1 != (void *)0x0) {
            FUN_00d2e8a0(*(float *)((int)param_1 + 0x10c));
          }
        }
      }
    }
  }
  return;
}

// FUN_00d85c00 @ 0x00d85c00 (SporeApp(V2).c:1524718) [ci_lift, regvars, vcall_this]
undefined4 FUN_00d85c00_ghidra(int *param_1)
{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  uint *puVar5;
  float fVar6;
  uint uVar7;
  float10 fVar8;
  float fVar9;
  float *in_stack_00000018;
  
  *(undefined1 *)((int)in_stack_00000018 + 0x16) = *(undefined1 *)((int)param_1 + 0xb5e);
  *(undefined1 *)((int)in_stack_00000018 + 0x17) = 0;
  (**(code **)(*param_1 + 0x8c))((void *)(param_1));
  param_1[0x2df] = 0x3f800000;
  *(undefined4 *)(param_1[0x2d5] + 0x80) = 0x3f800000;
  puVar2 = (undefined *)FUN_00b5b800();
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c02) {
    iVar4 = FUN_00b3d300();
    iVar4 = FUN_00bfc5f0(iVar4);
    if (iVar4 != 0) {
      bVar1 = FUN_00c8e870(iVar4);
      if (bVar1) {
        iVar4 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
        if (iVar4 == -1) {
          fVar8 = FUN_004e1c70(DAT_01581288,0x7c399e92,60.0);
          *in_stack_00000018 = (float)fVar8;
          goto LAB_00d85d0e;
        }
      }
      fVar8 = FUN_004e1c70(DAT_01581288,0xdef7dd75,30.0);
      *in_stack_00000018 = (float)fVar8;
      goto LAB_00d85d0e;
    }
LAB_00d85d02: ;
    fVar6 = 15.0;
  }
  else {
    if (puVar2 != &DAT_01654c01) {
      if (puVar2 == &DAT_01654c10) {
        iVar4 = FUN_00c04750((int)param_1);
        if ((iVar4 != 0) && (*(char *)(iVar4 + 2) != '\0')) {
          fVar6 = 3.4028235e+38;
          *(undefined1 *)((int)in_stack_00000018 + 0x17) = 1;
          goto LAB_00d85d0a;
        }
      }
      goto LAB_00d85d02;
    }
    fVar6 = 60.0;
  }
LAB_00d85d0a: ;
  *in_stack_00000018 = fVar6;
LAB_00d85d0e: ;
  in_stack_00000018[1] = 3.0;
  in_stack_00000018[2] = 3.0;
  in_stack_00000018[3] = 1.0;
  *(undefined1 *)(in_stack_00000018 + 5) = 0;
  *(undefined1 *)((int)in_stack_00000018 + 0x15) = 0;
  uVar7 = 2;
  puVar5 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x400,0);
  if (puVar5 != (uint *)0x0) {
    uVar7 = puVar5[3];
  }
  if (uVar7 == 5) {
    in_stack_00000018[4] = 9.53353e-36;
  }
  else if (uVar7 == 0x11) {
    in_stack_00000018[4] = 2.665544e-35;
  }
  else if (uVar7 == 0x12) {
    in_stack_00000018[4] = 1.879895e-34;
  }
  else {
    in_stack_00000018[4] = -1.0283079e+30;
  }
  if ((*(char *)((int)in_stack_00000018 + 0x16) == '\0') &&
     (*(char *)((int)in_stack_00000018 + 0x17) == '\0')) {
    if (((uint)param_1[0x2d6] >> 9 & 1) != 0) {
      FUN_00c0b9c0((int)param_1);
    }
    fVar8 = FUN_00c887c0((int)(param_1 + 0x30));
    if ((float10)50.0 < fVar8) {
      in_stack_00000018[4] = -1.0750647e-27;
    }
    fVar6 = (float)FUN_00c0c0e0((int)param_1);
    if (SUB41(fVar6,0) != '\0') {
      iVar4 = FUN_00c04590((int)param_1);
      fVar9 = (float)(*(int *)(iVar4 + 0xf4) + -1);
      fVar6 = 0.0;
      if (0.0 <= fVar9) {
        fVar6 = fVar9;
      }
      *(int *)(iVar4 + 0xf4) = (int)fVar6;
      return CONCAT31((int3)((uint)iVar4 >> 8),1);
    }
  }
  else {
    uVar7 = FUN_00c0c0e0((int)param_1);
    fVar6 = (float)(0x5807346 - (uint)((uVar7 & 0xff) != 0));
    in_stack_00000018[4] = fVar6;
  }
  return CONCAT31((int3)((uint)fVar6 >> 8),1);
}

// FUN_00d86410 @ 0x00d86410 (SporeApp(V2).c:1525064) [ci_lift, code_label, regvars, vcall_this]
uint FUN_00d86410_ghidra(int *param_1)
{
  extern uint LAB_00d86475();
  extern uint LAB_00d86582();
  int *this;
  char cVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined3 extraout_var;
  undefined4 *in_stack_00000018;
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[3] = 0;
    in_stack_00000018[4] = 0;
  }
  *in_stack_00000018 = 0;
  in_stack_00000018[1] = 0xffffffff;
  in_stack_00000018[2] = 0xffffffff;
  *(undefined1 *)(in_stack_00000018 + 5) = 0;
  puVar2 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0,0x40000);
  if ((puVar2 != (uint *)0x0) && (puVar2[3] == 4)) {
    iVar3 = FUN_00c0f4f0((int)param_1);
    if (iVar3 == 0) {
      puVar2 = (uint *)FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0,0x40000);
    }
    else {
      this = in_stack_00000018 + 3;
      piVar4 = (int *)GetInterfaceFromStimulus((int)puVar2,0x1186577);
      FUN_00c70110(this,piVar4);
      piVar4 = (int *)GetInterfaceFromStimulus((int)puVar2,0x2c9cc8e);
      FUN_00b5f950(in_stack_00000018 + 4,piVar4);
      if (*this != 0) {
        puVar2 = (uint *)FUN_00c0f8f0(param_1,*this);
        if (puVar2 != (uint *)0xffffffff) goto LAB_00d86475;
      }
      uVar5 = FUN_00c0f5f0((int)param_1);
      if ((char)uVar5 != '\0') {
        FUN_00c15bd0(param_1,(int *)0x0,'\0');
        puVar2 = (uint *)FUN_00c0f5f0((int)param_1);
        if ((char)puVar2 != '\0') goto LAB_00d86475;
      }
      if (*(float *)(param_1[0x2c8] + 0x590) == 0.0) {
        *(undefined1 *)(in_stack_00000018 + 5) = 1;
      }
      if ((int *)*this == (int *)0x0) {
        iVar3 = in_stack_00000018[4];
        if ((iVar3 == 0) || (puVar2 = (uint *)0x0, *(int *)(iVar3 + 0x16c) == 0)) goto LAB_00d86582;
      }
      else {
        cVar1 = FUN_00c13c60(param_1,(int *)*this,'\0','\0');
        puVar2 = (uint *)CONCAT31(extraout_var,cVar1);
        if (cVar1 != '\0') {
          puVar2 = (uint *)FUN_00d7cf70(this);
          if ((puVar2 == (uint *)0x0) || (puVar2[0x5b] == 2)) {
            iVar3 = FUN_00d7cf90(this);
            if (iVar3 != 0) {
              puVar2 = *(uint **)(iVar3 + 0x108);
              if (((puVar2 != (uint *)0x0) && (puVar2 != (uint *)param_1)) &&
                 (((uint)param_1[0x2d6] >> 9 & 1) == 0)) goto LAB_00d86475;
              FUN_00b5f950((int *)(iVar3 + 0x108),param_1);
            }
LAB_00d86582: ;
            cVar1 = (**(code **)(param_1[0x30] + 0xf8))((void *)(param_1 + 0x30));
            if (cVar1 == '\0') {
              FUN_00c14750(param_1,'\x01');
            }
            uVar5 = (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
            return CONCAT31((int3)((uint)uVar5 >> 8),1);
          }
        }
      }
    }
  }
LAB_00d86475: ;
  return (uint)puVar2 & 0xffffff00;
}

// FUN_00d865c0 @ 0x00d865c0 (SporeApp(V2).c:1525144) [ci_lift, regvars, vcall_this, vcall_unknown_this]
void FUN_00d865c0_ghidra(void *param_1)
{
  int *piVar1;
  int iVar2;
  int *in_stack_00000018;
  
  FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x40000);
  if ((in_stack_00000018[3] != 0) &&
     (((*in_stack_00000018 == 2 || (*in_stack_00000018 == 0)) &&
      ((int *)in_stack_00000018[3] != (int *)0x0)))) {
    iVar2 = (**(code **)(*(int *)in_stack_00000018[3] + 0xb8))(0x398420d);
    if (((iVar2 != 0) && (*(void **)(iVar2 + 0x108) == param_1)) &&
       (piVar1 = *(int **)(iVar2 + 0x108), piVar1 != (int *)0x0)) {
      *(undefined4 *)(iVar2 + 0x108) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)in_stack_00000018[3];
  if (piVar1 != (int *)0x0) {
    in_stack_00000018[3] = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  piVar1 = (int *)in_stack_00000018[4];
  if (piVar1 != (int *)0x0) {
    in_stack_00000018[4] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c14750(param_1,'\0');
  if ((int *)in_stack_00000018[4] != (int *)0x0) {
    (**(code **)(*(int *)in_stack_00000018[4] + 4))();
  }
  if ((int *)in_stack_00000018[3] != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00d86682. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)in_stack_00000018[3] + 0xc0))();
    return;
  }
  return;
}

// FUN_00d86690 @ 0x00d86690 (SporeApp(V2).c:1525187) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d86690_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 uVar5;
  float10 fVar6;
  int *in_stack_00000018;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (in_stack_00000018 != (int *)0x0) {
    *in_stack_00000018 = 0;
  }
  puVar2 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x40000);
  piVar3 = (int *)GetInterfaceFromStimulus((int)puVar2,0x1186577);
  piVar1 = (int *)*in_stack_00000018;
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
    }
    *in_stack_00000018 = (int)piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  in_stack_00000018[1] = puVar2[4];
  pfVar4 = (float *)(**(code **)(*(int *)*in_stack_00000018 + 0x2c))((void *)(*in_stack_00000018));
  fStack_24 = *pfVar4;
  fStack_20 = pfVar4[1];
  fStack_1c = pfVar4[2];
  fVar6 = (float10)(**(code **)(*(int *)*in_stack_00000018 + 0x74))((void *)(*in_stack_00000018));
  pfVar4 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  fStack_14 = fStack_20 - pfVar4[1];
  fStack_10 = fStack_1c - pfVar4[2];
  fStack_18 = fStack_24 - *pfVar4;
  fStack_8 = 1.0 / SQRT(fStack_18 * fStack_18 + fStack_10 * fStack_10 + fStack_14 * fStack_14);
  fStack_c = fStack_8 * fStack_18;
  fStack_4 = fStack_8 * fStack_10;
  fStack_8 = fStack_8 * fStack_14;
  uVar5 = FUN_00c1c5c0(param_1,2,&fStack_24,&fStack_c,(float)fVar6,(float)fVar6 + 5.0);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d86a30 @ 0x00d86a30 (SporeApp(V2).c:1525242) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float * *)GIMG(0x169f03c))
#define DAT_0169f040 (*(undefined4 *)GIMG(0x169f040))
#define DAT_0169f044 (*(undefined4 *)GIMG(0x169f044))
uint FUN_00d86a30_ghidra(void)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00d86d15();
  undefined4 stack0xffffffb0;
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  void *this;
  undefined4 uVar9;
  float10 fVar10;
  int *unaff_retaddr;
  int *in_stack_00000010;
  int *in_stack_00000014;
  int *in_stack_00000018;
  float fVar11;
  float fVar12;
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define afStack_2c GHIDRA_FARR(float, [3], 0x2c)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar5 = in_stack_00000018 + 2;
  if (in_stack_00000018[2] == 0) {
    return (uint)piVar5 & 0xffffff00;
  }
  if ((int *)*piVar5 != (int *)0x0) {
    iVar4 = (**(code **)(*(int *)*piVar5 + 0xb8))((void *)(*piVar5), 0x3a25119);
    piVar5 = (int *)0x0;
    if (iVar4 != 0) {
      piVar5 = *(int **)(iVar4 + 0x108);
      if (((piVar5 == (int *)0x0) || (piVar5 == unaff_retaddr)) ||
         (piVar5 = (int *)((uint)unaff_retaddr[0x2d6] >> 9), ((uint)piVar5 & 1) != 0)) {
        piVar1 = *(int **)(iVar4 + 0x108);
        if (unaff_retaddr != piVar1) {
          if (unaff_retaddr != (int *)0x0) {
            piVar5 = (int *)(**(code **)*unaff_retaddr)((void *)(unaff_retaddr));
          }
          *(int **)(iVar4 + 0x108) = unaff_retaddr;
          if (piVar1 != (int *)0x0) {
            piVar5 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
        piVar1 = (int *)*in_stack_00000014;
        fStack_44 = DAT_0169f044;
        fStack_40 = ghidra_p2f((void *)(DAT_0169f03c));
        fStack_3c = (float)DAT_0169f040;
        fStack_38 = DAT_0169f044;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x74))((void *)(piVar1));
          pfVar6 = (float *)(**(code **)(*piVar1 + 0x6c))((void *)(piVar1), &uStack_1c);
          fStack_44 = (*pfVar6 + pfVar6[3]) * 0.5;
          fStack_40 = (pfVar6[4] + pfVar6[1]) * 0.5;
          fStack_3c = (pfVar6[5] + pfVar6[2]) * 0.5;
          fStack_38 = fStack_44;
          fStack_34 = fStack_40;
          fStack_30 = fStack_3c;
          pfVar6 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
          fVar11 = *pfVar6;
          fVar2 = pfVar6[1];
          fVar3 = pfVar6[2];
          iVar7 = *in_stack_00000018;
          if (iVar7 == 0) {
            fVar10 = (float10)(**(code **)(unaff_retaddr[0x30] + 0x74))((void *)(unaff_retaddr + 0x30));
            fStack_4 = (float)(fVar10 + (float10)fStack_4 + (float10)0.1);
            pfVar6 = (float *)(**(code **)(unaff_retaddr[0x30] + 0x2c))((void *)(unaff_retaddr + 0x30));
            fVar12 = fStack_4 + 1.0;
            fStack_38 = fVar11 - *pfVar6;
            fStack_34 = fVar2 - pfVar6[1];
            fStack_30 = fVar3 - pfVar6[2];
            fVar11 = fStack_4;
            pfVar6 = FUN_00436ce0(afStack_2c,&fStack_38);
            FUN_00c1c5c0(unaff_retaddr,2,(float *)&stack0xffffffb0,pfVar6,fVar11,fVar12);
            iVar7 = FUN_00c42e20(unaff_retaddr + 0x30);
            if ((char)iVar7 != '\0') {
              if (*in_stack_00000010 != 0) {
                *(undefined1 *)(*in_stack_00000010 + 0x71) = 1;
              }
              in_stack_00000018[1] = 0x3df6dff;
              iVar4 = FUN_00c14990(unaff_retaddr,(int *)0x3df6dff,&fStack_44);
              in_stack_00000018[3] = iVar4;
              iVar7 = FUN_00d85540(unaff_retaddr);
              *in_stack_00000018 = 1;
            }
          }
          else {
            if (iVar7 == 1) {
              uVar8 = FUN_00c14ef0(unaff_retaddr,DAT_01590c40,&fStack_4,in_stack_00000018[1],0);
              if ((char)uVar8 == '\0') {
                iVar7 = thunk_FUN_00c0e2c0(unaff_retaddr,in_stack_00000018[3]);
                if ((char)iVar7 == '\0') goto LAB_00d86d15;
              }
              FUN_00c40200(iVar4);
              *(undefined1 *)(iVar4 + 0xa3) = 0;
              *in_stack_00000018 = 2;
              uStack_1c = FUN_00ad2670(in_stack_00000010);
              piVar5 = &iStack_20;
              uVar8 = 0xd3353638;
              uStack_18 = 0;
              this = (void *)FUN_00d38840();
              uVar9 = FUN_00d39360(this,uVar8,piVar5);
              return CONCAT31((int3)((uint)uVar9 >> 8),1);
            }
            iVar7 = iVar7 + -2;
            piVar5 = (int *)0x0;
            if (iVar7 == 0) return (uint)piVar5 & 0xffffff00;
          }
LAB_00d86d15: ;
          return CONCAT31((int3)((uint)iVar7 >> 8),1);
        }
        return (uint)piVar5 & 0xffffff00;
      }
    }
  }
  return (uint)piVar5 & 0xffffff00;
}
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef afStack_2c
#undef iStack_20
#undef uStack_1c
#undef uStack_18
#undef fStack_4
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float *)GIMG(0x169f03c))
#define DAT_0169f040 (*(float *)GIMG(0x169f040))
#define DAT_0169f044 (*(float *)GIMG(0x169f044))

// FUN_00d870b0 @ 0x00d870b0 (SporeApp(V2).c:1525582) [ci_lift, regvars, vcall_this]
uint FUN_00d870b0_ghidra(int param_1)
{
  int *this;
  undefined4 uVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *in_stack_00000018;
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[1] = 0;
    in_stack_00000018[4] = 0;
    in_stack_00000018[5] = 0;
    in_stack_00000018[6] = 0;
  }
  this = in_stack_00000018 + 1;
  *in_stack_00000018 = 0;
  piVar4 = (int *)*this;
  if (piVar4 != (int *)0x0) {
    *this = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  in_stack_00000018[2] = 0;
  in_stack_00000018[3] = 0x53ecd29;
  *(undefined1 *)(in_stack_00000018 + 7) = 0;
  puVar2 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x200000,0);
  piVar4 = (int *)0x0;
  if (puVar2 != (uint *)0x0) {
    piVar3 = (int *)GetInterfaceFromStimulus((int)puVar2,0x1b92b27);
    piVar4 = piVar3;
    if ((piVar3 != (int *)0x0) && (*(char *)((int)piVar3 + 0xa9) != '\0')) {
      piVar4 = (int *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      if ((char)piVar4 == '\0') {
        iVar5 = FUN_00c04590(param_1);
        piVar4 = (int *)0x0;
        if (iVar5 != 0) {
          iVar5 = FUN_00c04590(param_1);
          piVar4 = (int *)(iVar5 + 0x160);
          if (*piVar4 != 0) {
            FUN_00b5f950(this,piVar3);
            iVar5 = FUN_00c04590(param_1);
            puVar6 = (undefined4 *)(**(code **)(*(int *)(*(int *)(iVar5 + 0x160) + 0x34) + 0x98))((void *)(*(int *)(iVar5 + 0x160) + 0x34));
            in_stack_00000018[4] = *puVar6;
            in_stack_00000018[5] = puVar6[1];
            uVar1 = puVar6[2];
            in_stack_00000018[6] = uVar1;
            return CONCAT31((int3)((uint)uVar1 >> 8),1);
          }
        }
      }
    }
  }
  return (uint)piVar4 & 0xffffff00;
}

// FUN_00d871a0 @ 0x00d871a0 (SporeApp(V2).c:1525642) [ci_lift, regvars, vcall_this]
void FUN_00d871a0_ghidra(int param_1)
{
  int *piVar1;
  int in_stack_00000018;
  
  piVar1 = *(int **)(in_stack_00000018 + 4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(in_stack_00000018 + 4) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00bc98f0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x200000,0);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x445f729,0,0);
  if ((in_stack_00000018 != 0) && (*(int **)(in_stack_00000018 + 4) != (int *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00d871fb. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(in_stack_00000018 + 4) + 4))((void *)(*(int *)(in_stack_00000018 + 4)));
    return;
  }
  return;
}

// FUN_00d87320 @ 0x00d87320 (SporeApp(V2).c:1525667) [ci_lift, code_label, regvars, vcall_this]
uint FUN_00d87320_ghidra(int *param_1)
{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *in_stack_00000018;
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[2] = 0;
    in_stack_00000018[7] = 0;
    in_stack_00000018[10] = 0;
  }
  in_stack_00000018[1] = 0x10;
  piVar5 = (int *)in_stack_00000018[2];
  if (piVar5 != (int *)0x0) {
    in_stack_00000018[2] = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  in_stack_00000018[4] = 0xffffffff;
  *(undefined1 *)(in_stack_00000018 + 6) = 0;
  *(undefined1 *)((int)in_stack_00000018 + 0x19) = 0;
  in_stack_00000018[5] = 0;
  in_stack_00000018[8] = 0xffffffff;
  *(undefined1 *)(in_stack_00000018 + 0xb) = 0;
  in_stack_00000018[0xc] = 0xffffffff;
  puVar1 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),1,0);
  if (puVar1 != (uint *)0x0) {
    piVar2 = (int *)GetInterfaceFromStimulus((int)puVar1,0x2c9cc8e);
    piVar5 = (int *)in_stack_00000018[2];
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      in_stack_00000018[2] = piVar2;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (in_stack_00000018[2] == 0) {
      piVar2 = (int *)GetInterfaceFromStimulus((int)puVar1,0x581147f);
      piVar5 = (int *)in_stack_00000018[7];
      if (piVar2 != piVar5) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        in_stack_00000018[7] = piVar2;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      in_stack_00000018[8] = puVar1[3];
    }
  }
  if (in_stack_00000018[2] == 0) {
    piVar5 = (int *)0x0;
    if (in_stack_00000018[7] == 0) return (uint)piVar5 & 0xffffff00;
    puVar1 = (uint *)(in_stack_00000018[7] + 0x68);
  }
  else {
    puVar1 = (uint *)(in_stack_00000018[2] + 0x108);
  }
  if (((((uint)param_1[0x2d6] >> 9 & 1) != 0) || (piVar5 = (int *)*puVar1, piVar5 == (int *)0x0)) ||
     (piVar5 == param_1)) {
    piVar5 = (int *)*puVar1;
    if (param_1 != piVar5) {
      (**(code **)*param_1)((void *)(param_1));
      *puVar1 = (uint)param_1;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    *in_stack_00000018 = 0;
    *(undefined1 *)(param_1 + 0x2d7) = 0;
    iVar3 = FUN_00c0f4f0((int)param_1);
    piVar5 = (int *)0x0;
    if (iVar3 != 0) {
      iVar3 = FUN_00c0f4f0((int)param_1);
      if ((0 < iVar3) && (uVar4 = FUN_00c0f5f0((int)param_1), (char)uVar4 != '\0')) {
        FUN_00c15bd0(param_1,(int *)0x0,'\0');
        piVar5 = (int *)FUN_00c0f5f0((int)param_1);
        if ((char)piVar5 != '\0') return (uint)piVar5 & 0xffffff00;
      }
      if ((in_stack_00000018[2] != 0) && (((uint)param_1[0x2d6] >> 9 & 1) != 0)) {
        *(undefined1 *)(in_stack_00000018 + 9) = 0;
        return 1;
      }
      *(undefined1 *)(in_stack_00000018 + 9) = 1;
      return 1;
    }
  }
  return (uint)piVar5 & 0xffffff00;
}

// FUN_00d89030 @ 0x00d89030 (SporeApp(V2).c:1526385) [code_label, frame, vcall_this]
#undef _DAT_01590bd8
#define _DAT_01590bd8 (*(undefined4 *)GIMG(0x1590bd8))
undefined4 FUN_00d89030(void *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00d89416();
  int *piVar1;
  float fVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  void *pvVar8;
  uint uVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define afStack_1c GHIDRA_FARR(float, [6], 0x1c)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  puVar3 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x20000000,0);
  if (puVar3 == (uint *)0x0) {
    return 0;
  }
  uVar4 = FUN_00c42e20((int *)((int)param_1 + 0xc0));
  if ((char)uVar4 != '\0') {
    uVar9 = 0;
    do {
      if (7 < uVar9) goto LAB_00d89416;
      uVar9 = uVar9 + 1;
      iVar5 = FUN_00b3d300();
      iVar5 = FUN_00b1fdb0(iVar5);
      piVar1 = (int *)(iVar5 + 0xc0);
      pfVar6 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      pfVar7 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
      fVar13 = pfVar7[1] - pfVar6[1];
      fVar15 = pfVar7[2] - pfVar6[2];
      fVar17 = *pfVar7 - *pfVar6;
      fVar18 = 1.0 / SQRT(fVar17 * fVar17 + fVar15 * fVar15 + fVar13 * fVar13 + 1e-08);
      fVar17 = fVar18 * fVar17;
      fVar13 = fVar13 * fVar18;
      fVar15 = fVar15 * fVar18;
      pfVar6 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      fVar18 = *pfVar6;
      fVar19 = 1.0 / SQRT(fVar18 * fVar18 + pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2] + 1e-08);
      fVar10 = (float10)fsin((float10)_DAT_01590bd8 * (float10)0.5);
      fVar16 = (float)fVar10;
      fVar14 = fVar19 * pfVar6[1] * fVar16;
      fVar18 = fVar16 * fVar18 * fVar19;
      fVar10 = (float10)fcos((float10)_DAT_01590bd8 * (float10)0.5);
      fVar16 = fVar19 * pfVar6[2] * fVar16;
      fStack_4 = (float)fVar10;
      fVar20 = fStack_4 * fVar18;
      fVar19 = fStack_4 * fVar14;
      fVar21 = fStack_4 * fVar16;
      fVar10 = FUN_009360d0((int *)&DAT_01601760);
      fVar11 = (float10)10.0;
      fVar12 = (fVar10 + (float10)1.0) * fVar11;
      fVar10 = (float10)20.0;
      if (((float10)20.0 <= fVar12) || (fVar10 = fVar12, fVar11 <= fVar12)) {
        fVar11 = fVar10;
      }
      fVar2 = (float)fVar11;
      pfVar6 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      fStack_28 = (((fVar14 * fVar18 - fVar21) * fVar13 + (fVar19 + fVar16 * fVar18) * fVar15) * 2.0
                  + (1.0 - (fVar14 * fVar14 + fVar16 * fVar16) * 2.0) * fVar17) * fVar2 + *pfVar6;
      fStack_20 = pfVar6[2] +
                  (((fVar16 * fVar18 - fVar19) * fVar17 + (fVar20 + fVar16 * fVar14) * fVar13) * 2.0
                  + (1.0 - (fVar14 * fVar14 + fVar18 * fVar18) * 2.0) * fVar15) * fVar2;
      fStack_24 = pfVar6[1] +
                  (((fVar21 + fVar14 * fVar18) * fVar17 + (fVar16 * fVar14 - fVar20) * fVar15) * 2.0
                  + (1.0 - (fVar16 * fVar16 + fVar18 * fVar18) * 2.0) * fVar13) * fVar2;
      pfVar6 = &fStack_28;
      pfVar7 = afStack_1c;
      pvVar8 = (void *)FUN_00b3d350();
      pfVar6 = (float *)FUN_00b815a0(pvVar8,pfVar7,pfVar6);
      fStack_34 = *pfVar6;
      fStack_30 = pfVar6[1];
      fStack_2c = pfVar6[2];
      pfVar6 = &fStack_34;
      pvVar8 = (void *)FUN_00b3d350();
      uVar4 = FUN_00b7e3e0(pvVar8,pfVar6);
    } while ((char)uVar4 != '\0');
    uVar4 = FUN_00c1c1d0(param_1,2,&fStack_34,0x3f800000,0x41a00000);
  }
LAB_00d89416: ;
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef afStack_1c
#undef fStack_4
#undef _DAT_01590bd8

// FUN_00d896f0 @ 0x00d896f0 (SporeApp(V2).c:1526489) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float * *)GIMG(0x169f03c))
#define DAT_0169f040 (*(undefined4 *)GIMG(0x169f040))
#define DAT_0169f044 (*(undefined4 *)GIMG(0x169f044))
void FUN_00d896f0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x78);
  int unaff_EBX;
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_28 GHIDRA_FVAR(undefined1, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00c1aed0(param_1,'\0','\0');
  local_60 = DAT_0169f03c;
  local_5c = DAT_0169f040;
  local_58 = DAT_0169f044;
  local_14 = 0x40000000;
  local_54 = 0x3f800000;
  local_10 = 0x3f666666;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_50 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_c = 0x7f7fffff;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(*(int *)((int)param_1 + 0xc0) + 0xdc))((void *)((int)param_1 + 0xc0), &local_74);
  if ((unaff_EBX != 0) && (*(int *)(unaff_EBX + -4) != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  FUN_00bcb430(*(int *)((int)param_1 + 0xb4c));
  FUN_00c13a30(param_1,'\0');
  return;
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float *)GIMG(0x169f03c))
#define DAT_0169f040 (*(float *)GIMG(0x169f040))
#define DAT_0169f044 (*(float *)GIMG(0x169f044))

// FUN_00d897f0 @ 0x00d897f0 (SporeApp(V2).c:1526542) [ci_lift, frame, regvars, vcall_this, vcall_this_var]
undefined4 FUN_00d897f0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  int iVar3;
  code *pcVar4;
  float fVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  float10 fVar13;
  float10 fVar14;
  undefined4 *in_stack_00000018;
  undefined4 uVar15;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[5] = 0;
  }
  puVar6 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x8000);
  uVar7 = FUN_00c04590((int)param_1);
  uVar8 = uVar7;
  if (((puVar6 != (uint *)0x0) && (*(int *)(uVar7 + 0x160) != 0)) &&
     (uVar8 = FUN_00c0f570((int)param_1), 0 < (int)uVar8)) {
    uVar8 = FUN_00c0f780((int)param_1);
    piVar9 = (int *)FUN_00c0f8a0(param_1,uVar8);
    uVar8 = 0;
    if (piVar9 != (int *)0x0) {
      *(bool *)(in_stack_00000018 + 6) = *(float *)(*(int *)((int)param_1 + 0xb20) + 0x590) == 0.0;
      FUN_00c70110(in_stack_00000018 + 5,piVar9);
      pfVar10 = (float *)FUN_00c6acc0(uVar7);
      pfVar11 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
      fStack_18 = *pfVar11 - *pfVar10;
      fStack_14 = pfVar11[1] - pfVar10[1];
      fStack_10 = pfVar11[2] - pfVar10[2];
      fStack_c = fStack_18;
      fStack_8 = fStack_14;
      fStack_4 = fStack_10;
      FUN_00449c20(&fStack_24,&fStack_c);
      iVar3 = *(int *)(uVar7 + 0x160);
      fVar1 = fStack_10 * fStack_10;
      fVar5 = fStack_14 * fStack_14;
      fVar2 = fStack_18 * fStack_18;
      fVar13 = (float10)(**(code **)(*(int *)(iVar3 + 0x34) + 0x74))((void *)(iVar3 + 0x34));
      fVar14 = (float10)(**(code **)(*(int *)(iVar3 + 0x34) + 0x74))((void *)(iVar3 + 0x34));
      if ((float10)(fVar2 + fVar5 + fVar1) < fVar14 * (float10)(float)fVar13) {
        fStack_24 = -fStack_24;
        fStack_20 = -fStack_20;
        fStack_1c = -fStack_1c;
      }
      iVar3 = *(int *)(uVar7 + 0x160);
      iVar12 = (**(code **)(*(int *)((int)param_1 + 0xc0) + 0x68))((void *)((int)param_1 + 0xc0));
      fVar13 = (float10)(**(code **)(*(int *)(iVar3 + 0x34) + 0x74))((void *)(iVar3 + 0x34));
      fStack_10 = (float)(fVar13 + (float10)*(float *)(iVar12 + 0x10));
      fStack_18 = fStack_24 * fStack_10;
      fStack_14 = fStack_20 * fStack_10;
      fStack_10 = fStack_1c * fStack_10;
      pfVar10 = (float *)FUN_00c6acc0(uVar7);
      fVar1 = pfVar10[1];
      fVar2 = pfVar10[2];
      pcVar4 = *(code **)(*(int *)((int)param_1 + 0xc0) + 0x74);
      uVar15 = 0x40000000;
      in_stack_00000018[2] = *pfVar10 + fStack_18;
      in_stack_00000018[3] = fVar1 + fStack_14;
      in_stack_00000018[4] = fVar2 + fStack_10;
      fVar13 = (float10)(*pcVar4)((void *)((int)param_1 + 0xc0));
      FUN_00c1c1d0(param_1,2,in_stack_00000018 + 2,(float)fVar13,uVar15);
      if (*(int *)(uVar7 + 0x15c) == 3) {
        FUN_00c12190(param_1,(int *)0x32859f13);
      }
      *(undefined1 *)(in_stack_00000018 + 1) = 0;
      *in_stack_00000018 = 0;
      return CONCAT31((int3)((uint)in_stack_00000018 >> 8),1);
    }
  }
  return uVar8 & 0xffffff00;
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d89c50 @ 0x00d89c50 (SporeApp(V2).c:1526635) [ci_lift, frame, regvars, vcall_this]
uint FUN_00d89c50_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 *in_stack_00000018;
  undefined4 uVar15;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[6] = 0;
    in_stack_00000018[7] = 0;
  }
  puVar3 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x40000);
  if ((puVar3 == (uint *)0x0) || (puVar3[3] != 6)) {
    return (uint)puVar3 & 0xffffff00;
  }
  uVar1 = puVar3[4];
  piVar4 = (int *)GetInterfaceFromStimulus((int)puVar3,0xd0036e08);
  piVar5 = (int *)in_stack_00000018[6];
  if (piVar4 != piVar5) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    in_stack_00000018[6] = piVar4;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  piVar5 = (int *)FUN_00c0f8a0(param_1,uVar1);
  FUN_00c70110(in_stack_00000018 + 7,piVar5);
  uVar2 = in_stack_00000018[6];
  in_stack_00000018[9] = 0xffffffff;
  if (((uVar2 != 0) && (in_stack_00000018[7] != 0)) && (uVar1 != 0xffffffff)) {
    in_stack_00000018[9] = *(undefined4 *)(*(int *)((int)param_1 + 0xe40) + uVar1 * 0x24);
    piVar5 = (int *)((int)param_1 + 0xc0);
    pfVar6 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
    pfVar7 = (float *)(**(code **)(*(int *)(uVar2 + 0xc0) + 0x2c))((void *)(uVar2 + 0xc0));
    fVar12 = *pfVar7 - *pfVar6;
    fVar13 = pfVar7[1] - pfVar6[1];
    fVar14 = pfVar7[2] - pfVar6[2];
    fStack_c = fVar12;
    fStack_8 = fVar13;
    fStack_4 = fVar14;
    FUN_00449c20(&fStack_18,&fStack_c);
    fVar9 = (float10)(**(code **)(*piVar5 + 0x74))((void *)(piVar5));
    fVar10 = (float10)(**(code **)(*piVar5 + 0x74))((void *)(piVar5));
    fVar11 = (float10)(fVar14 * fVar14 + fVar13 * fVar13 + fVar12 * fVar12);
    if (fVar11 <= fVar10 * (float10)(float)fVar9 * (float10)4.0) {
      puVar8 = (undefined4 *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
      in_stack_00000018[3] = *puVar8;
      in_stack_00000018[4] = puVar8[1];
      in_stack_00000018[5] = puVar8[2];
    }
    else {
      fVar14 = (float)SQRT(fVar11);
      pfVar6 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
      fVar12 = pfVar6[2];
      fVar13 = pfVar6[1];
      in_stack_00000018[3] = fStack_18 * fVar14 * 0.3 + *pfVar6;
      in_stack_00000018[4] = fVar13 + fStack_14 * fVar14 * 0.3;
      in_stack_00000018[5] = fVar12 + fStack_10 * fVar14 * 0.3;
    }
    uVar15 = 0x40000000;
    fVar9 = (float10)(**(code **)(*piVar5 + 0x74))((void *)(piVar5));
    FUN_00c1c5c0(param_1,2,(float *)(in_stack_00000018 + 3),&fStack_18,(float)fVar9,uVar15);
    in_stack_00000018[1] = 0;
    in_stack_00000018[2] = 0;
    *in_stack_00000018 = 0;
    if (*(float *)(*(int *)((int)param_1 + 0xb20) + 0x590) == 0.0) {
      *(undefined1 *)(in_stack_00000018 + 8) = 1;
      in_stack_00000018[10] = 0;
      return 1;
    }
    *(undefined1 *)(in_stack_00000018 + 8) = 0;
    in_stack_00000018[10] = 0;
    return 1;
  }
  return uVar2 & 0xffffff00;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d89f30 @ 0x00d89f30 (SporeApp(V2).c:1526735) [ci_lift, regvars, vcall_this]
void FUN_00d89f30_ghidra(void *param_1)
{
  bool bVar1;
  undefined4 uVar2;
  int in_stack_00000018;
  
  bVar1 = FUN_00c0e070(param_1,*(uint *)(in_stack_00000018 + 0x28));
  if (bVar1) {
    uVar2 = FUN_00c12190(param_1,(int *)((-(uint)(*(char *)(in_stack_00000018 + 0x20) != '\0') &
                                         0x156e127) + 0x3a0e984));
    *(undefined4 *)(in_stack_00000018 + 0x28) = uVar2;
  }
  FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x40000);
  if (*(int **)(in_stack_00000018 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(in_stack_00000018 + 0x1c) + 0xc0))((void *)(*(int *)(in_stack_00000018 + 0x1c)));
  }
  if (*(int **)(in_stack_00000018 + 0x18) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00d89fa0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(in_stack_00000018 + 0x18) + 4))((void *)(*(int *)(in_stack_00000018 + 0x18)));
    return;
  }
  return;
}

// FUN_00d8a2a0 @ 0x00d8a2a0 (SporeApp(V2).c:1526875) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_00d8a2a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  uint *puVar5;
  int *piVar6;
  undefined3 extraout_var;
  undefined4 uVar7;
  float *pfVar8;
  void *this;
  undefined4 *puVar9;
  float *pfVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  undefined4 *in_stack_00000018;
  float fVar14;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    in_stack_00000018[6] = 0;
    in_stack_00000018[7] = 0;
  }
  puVar5 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0,0x40000);
  if ((puVar5 == (uint *)0x0) || (puVar5[3] != 7)) {
    return (uint)puVar5 & 0xffffff00;
  }
  uVar1 = puVar5[4];
  piVar6 = (int *)GetInterfaceFromStimulus((int)puVar5,0xd0036e08);
  piVar2 = (int *)in_stack_00000018[6];
  if (piVar6 != piVar2) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    in_stack_00000018[6] = piVar6;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = in_stack_00000018 + 7;
  piVar6 = (int *)FUN_00c0f8a0((void *)in_stack_00000018[6],uVar1);
  piVar6 = FUN_00c70110(piVar2,piVar6);
  if (in_stack_00000018[6] != 0) {
    piVar6 = (int *)0x0;
    if ((int *)*piVar2 != (int *)0x0) {
      cVar4 = FUN_00c13c60(param_1,(int *)*piVar2,'\x01','\0');
      piVar6 = (int *)CONCAT31(extraout_var,cVar4);
      if (cVar4 != '\0') {
        uVar7 = FUN_00c0f5f0((int)param_1);
        if ((char)uVar7 != '\0') {
          FUN_00c15bd0(param_1,(int *)0x0,'\0');
          piVar6 = (int *)FUN_00c0f5f0((int)param_1);
          if ((char)piVar6 != '\0') return (uint)piVar6 & 0xffffff00;
        }
        piVar6 = (int *)FUN_00c0f8f0((void *)in_stack_00000018[6],*piVar2);
        if (piVar6 != (int *)0xffffffff) {
          pfVar8 = (float *)(**(code **)(*(int *)*piVar2 + 0x2c))((void *)(*piVar2));
          pfVar10 = &fStack_18;
          this = (void *)FUN_00b3d350();
          puVar9 = (undefined4 *)FUN_00b815a0(this,pfVar10,pfVar8);
          in_stack_00000018[1] = *puVar9;
          in_stack_00000018[2] = puVar9[1];
          in_stack_00000018[3] = puVar9[2];
          iVar3 = in_stack_00000018[6];
          fVar11 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
          fVar12 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
          fVar13 = (float10)(**(code **)(*(int *)(iVar3 + 0xc0) + 0x74))((void *)(iVar3 + 0xc0));
          fVar14 = (float)(fVar13 + (float10)(float)(fVar12 + (float10)(float)(fVar11 * (float10)0.3
                                                                              )));
          pfVar10 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
          fStack_18 = (float)in_stack_00000018[1] - *pfVar10;
          fStack_14 = (float)in_stack_00000018[2] - pfVar10[1];
          fStack_10 = (float)in_stack_00000018[3] - pfVar10[2];
          uVar7 = 0x40000000;
          pfVar10 = FUN_00449c20(afStack_c,&fStack_18);
          FUN_00c1c5c0(param_1,2,(float *)(in_stack_00000018 + 1),pfVar10,fVar14,uVar7);
          FUN_00c14750(param_1,'\x01');
          (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
          in_stack_00000018[4] = 0;
          *(undefined1 *)(in_stack_00000018 + 5) = 0;
          *(bool *)(in_stack_00000018 + 8) = *(float *)(param_1[0x2c8] + 0x590) == 0.0;
          in_stack_00000018[9] = 0;
          *in_stack_00000018 = 0;
          return 1;
        }
      }
    }
  }
  return (uint)piVar6 & 0xffffff00;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00d8a550 @ 0x00d8a550 (SporeApp(V2).c:1526975) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float * *)GIMG(0x169f03c))
#define DAT_0169f040 (*(undefined4 *)GIMG(0x169f040))
#define DAT_0169f044 (*(undefined4 *)GIMG(0x169f044))
void FUN_00d8a550_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x78);
  int unaff_EBX;
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_28 GHIDRA_FVAR(undefined1, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x2000000);
  if (*(char *)((int)param_1 + 0xb5e) == '\0') {
    local_60 = DAT_0169f03c;
    local_5c = DAT_0169f040;
    local_58 = DAT_0169f044;
    local_14 = 0x40000000;
    local_54 = 0x3f800000;
    local_10 = 0x3f666666;
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    local_50 = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_c = 0x7f7fffff;
    local_8 = 0;
    local_4 = 0;
    (**(code **)(*(int *)((int)param_1 + 0xc0) + 0xdc))((void *)((int)param_1 + 0xc0), &local_74);
    if ((unaff_EBX != 0) && (*(int *)(unaff_EBX + -4) != 0)) {
      FUN_00f47380(unaff_EBX);
    }
    FUN_00c0cff0(param_1,0.0);
    FUN_00c14750(param_1,'\0');
  }
  return;
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float *)GIMG(0x169f03c))
#define DAT_0169f040 (*(float *)GIMG(0x169f040))
#define DAT_0169f044 (*(float *)GIMG(0x169f044))

// FUN_00d8a660 @ 0x00d8a660 (SporeApp(V2).c:1527030) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float * *)GIMG(0x169f03c))
#define DAT_0169f040 (*(undefined4 *)GIMG(0x169f040))
#define DAT_0169f044 (*(undefined4 *)GIMG(0x169f044))
undefined4 FUN_00d8a660_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x78);
  int unaff_EBX;
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_28 GHIDRA_FVAR(undefined1, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00c12310(param_1,(int *)0x48601c0);
  local_60 = DAT_0169f03c;
  local_5c = DAT_0169f040;
  local_58 = DAT_0169f044;
  local_14 = 0x40000000;
  local_54 = 0x3f800000;
  local_10 = 0x3f666666;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_50 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_c = 0x7f7fffff;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(*(int *)((int)param_1 + 0xc0) + 0xdc))((void *)((int)param_1 + 0xc0), &local_74);
  if ((unaff_EBX != 0) && (*(int *)(unaff_EBX + -4) != 0)) {
    unaff_EBX = FUN_00f47380(unaff_EBX);
  }
  return CONCAT31((int3)((uint)unaff_EBX >> 8),1);
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float *)GIMG(0x169f03c))
#define DAT_0169f040 (*(float *)GIMG(0x169f040))
#define DAT_0169f044 (*(float *)GIMG(0x169f044))

// FUN_00d8a8c0 @ 0x00d8a8c0 (SporeApp(V2).c:1527115) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00d8a8c0_ghidra(int *param_1, undefined4 param_2, float *param_3)
{
  undefined4 stack0xffffff80;
  float10 fVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  float10 fVar5;
  int in_stack_0000001c;
  
  if (*(int *)(in_stack_0000001c + 4) != 0) {
    (**(code **)(*param_1 + 0x84))((void *)(param_1), *(int *)(in_stack_0000001c + 4),1);
    if ((*(int **)(in_stack_0000001c + 4) != (int *)0x0) &&
       (iVar2 = (**(code **)(**(int **)(in_stack_0000001c + 4) + 0x5c))((void *)(*(int *)(in_stack_0000001c + 4)), 0x1186577), iVar2 != 0)) {
      FUN_00c12310(param_1,(int *)0x2481de5);
    }
    fVar4 = FUN_009360d0((int *)&DAT_01601760);
    fVar5 = (float10)1;
    fVar4 = fVar4 + fVar5;
    fVar1 = (float10)2.0;
    if (((float10)2.0 <= fVar4) || (fVar1 = fVar4, fVar5 <= fVar4)) {
      fVar5 = fVar1;
    }
    *param_3 = (float)fVar5;
    param_3[1] = 0.0;
    (**(code **)(param_1[0x30] + 0xdc))((void *)(param_1 + 0x30), &stack0xffffff80);
    uVar3 = FUN_00c13a30(param_1,'\x01');
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return 0;
}

// FUN_00d8b220 @ 0x00d8b220 (SporeApp(V2).c:1527149) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float * *)GIMG(0x169f03c))
#define DAT_0169f040 (*(undefined4 *)GIMG(0x169f040))
#define DAT_0169f044 (*(undefined4 *)GIMG(0x169f044))
undefined4 FUN_00d8b220_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x78);
  undefined4 uVar1;
  int unaff_EBX;
  undefined4 *in_stack_00000014;
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_28 GHIDRA_FVAR(undefined1, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_60 = DAT_0169f03c;
  local_5c = DAT_0169f040;
  local_58 = DAT_0169f044;
  local_14 = 0x40000000;
  local_54 = 0x3f800000;
  local_10 = 0x3f666666;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_50 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_c = 0x7f7fffff;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(*(int *)((int)param_1 + 0xc0) + 0xdc))((void *)((int)param_1 + 0xc0), &local_74);
  if ((unaff_EBX != 0) && (*(int *)(unaff_EBX + -4) != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  uVar1 = FUN_00c12190(param_1,(int *)0xb27c9fde);
  *in_stack_00000014 = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float *)GIMG(0x169f03c))
#define DAT_0169f040 (*(float *)GIMG(0x169f040))
#define DAT_0169f044 (*(float *)GIMG(0x169f044))

// FUN_00d8b320 @ 0x00d8b320 (SporeApp(V2).c:1527205) [frame, vcall_this]
#undef DAT_015d9c6c
#undef DAT_0169e294
#undef _DAT_0169f0f0
#undef _DAT_0169f0f4
#undef _DAT_0169f0f8
#undef _DAT_0169f0fc
#define DAT_015d9c6c (*(int *)GIMG(0x15d9c6c))
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define _DAT_0169f0f0 (*(undefined4 *)GIMG(0x169f0f0))
#define _DAT_0169f0f4 (*(undefined4 *)GIMG(0x169f0f4))
#define _DAT_0169f0f8 (*(undefined4 *)GIMG(0x169f0f8))
#define _DAT_0169f0fc (*(undefined4 *)GIMG(0x169f0fc))
void FUN_00d8b320(void)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  int *piVar2;
  char cVar3;
  int **ppiVar4;
  int *piVar5;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  ppiVar4 = &local_c;
  local_4 = (undefined4 *)0x0;
  if (DAT_0169e294 == 0) {
    local_c = (int *)0x0;
  }
  else {
    ppiVar4 = (int **)(DAT_0169e294 + 0xb4);
  }
  piVar2 = *ppiVar4;
  if ((DAT_0169e294 == 0) && (local_c != (int *)0x0)) {
    (**(code **)(*local_c + 4))((void *)(local_c));
  }
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x4247bf2b,&local_8), cVar3 == '\0')) {
    local_c = (int *)0x40a00000;
  }
  else {
    sVar1 = *(short *)((int)local_8 + 0x12);
    if ((sVar1 == 0xd) || (local_c = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(local_8 + 4) & 0x30) == 0) {
        local_c = *(int **)(-(uint)(sVar1 != 0) & (uint)local_8);
      }
      else {
        local_c = *(int **)*local_8;
      }
    }
  }
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x703b9a9d,&local_8), cVar3 == '\0')) {
    piVar5 = (int *)0x43c80000;
  }
  else {
    sVar1 = *(short *)((int)local_8 + 0x12);
    if ((sVar1 == 0xd) || (piVar5 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(local_8 + 4) & 0x30) == 0) {
        piVar5 = *(int **)(-(uint)(sVar1 != 0) & (uint)local_8);
      }
      else {
        piVar5 = *(int **)*local_8;
      }
    }
  }
  local_8 = piVar5;
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x7d10c1b8,&local_4), cVar3 == '\0')) {
    _DAT_0169f0f0 = (int *)0x40a00000;
  }
  else {
    sVar1 = *(short *)((int)local_4 + 0x12);
    if ((sVar1 == 0xd) || (_DAT_0169f0f0 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        _DAT_0169f0f0 = *(int **)(-(uint)(sVar1 != 0) & (uint)local_4);
      }
      else {
        _DAT_0169f0f0 = *(int **)*local_4;
      }
    }
  }
  _DAT_0169f0f4 = local_c;
  _DAT_0169f0f8 = local_8;
  _DAT_0169f0fc = 0;
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015d9c6c
#undef DAT_0169e294
#undef _DAT_0169f0f0
#undef _DAT_0169f0f4
#undef _DAT_0169f0f8
#undef _DAT_0169f0fc
#define DAT_015d9c6c (*(undefined4 *)GIMG(0x15d9c6c))
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d8cab0 @ 0x00d8cab0 (SporeApp(V2).c:1527681) [ci_lift, code_label, frame, regvars]
float10 FUN_00d8cab0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  bool bVar2;
  undefined4 uVar3;
  int *piVar4;
  float10 fVar5;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_c = *(int **)((int)param_1 + 0x1124);
  local_8 = *(int **)((int)param_1 + 0x1128);
  if (local_c != local_8) {
    uVar3 = FUN_00c02600(*local_c);
    if ((char)uVar3 == '\0') {
      FUN_00b3d850((int *)&local_c);
    }
    if (local_c != local_8) {
      do {
        pfVar1 = (float *)*local_c;
        piVar4 = FUN_00d99470((int *)ghidra_f2p(pfVar1[2]));
        if ((((piVar4 != (int *)0x0) &&
             (uVar3 = FUN_00c0e8d0(param_1,piVar4,4), (char)uVar3 == '\0')) &&
            (*(char *)(pfVar1 + 1) != '\0')) &&
           (((fVar5 = FUN_00d38a30(3,(int)param_1), (float10)*pfVar1 < fVar5 &&
             (bVar2 = FUN_00c0b780((int)piVar4), bVar2)) &&
            (uVar3 = FUN_00c0b860(param_1,piVar4), (char)uVar3 != '\0')))) {
          if (in_stack_00000014 != (undefined4 *)0x0) {
            FUN_00d997e0(in_stack_00000014);
          }
          *in_stack_00000018 = 1;
          in_stack_00000014[1] = piVar4 + 0x16a;
          return (float10)1;
        }
        do {
          local_c = local_c + 1;
          if (local_c == local_8) return (float10)0;
          uVar3 = FUN_00c02600(*local_c);
        } while ((char)uVar3 == '\0');
      } while (local_c != local_8);
    }
  }
  return (float10)0;
}
#undef local_c
#undef local_8

// FUN_00d8cde0 @ 0x00d8cde0 (SporeApp(V2).c:1527732) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
float10 FUN_00d8cde0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  int in_stack_00000020;
#define auStack_c GHIDRA_FARR(uint, [3], 0xc)
  
  iVar3 = FUN_00c04590((int)param_1);
  if ((param_1 == *(int **)(iVar3 + 0x164)) &&
     (iVar3 = FUN_00c04590((int)param_1), *(int **)(iVar3 + 0x168) != (int *)(iVar3 + 0x168))) {
    return (float10)0;
  }
  if (in_stack_00000014 != (undefined4 *)0x0) {
    FUN_00d997e0(in_stack_00000014);
  }
  *in_stack_00000018 = 1;
  puVar4 = (undefined4 *)FUN_00d99420(param_1[0x2d3] + 0x1d0,*(int *)(in_stack_00000020 + 0x2d));
  CopyBlockToDBlock(puVar4,in_stack_00000014);
  if ((int *)in_stack_00000014[1] == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(**(code **)(*(int *)in_stack_00000014[1] + 0x5c))(0xce9f6639);
  }
  piVar5 = FUN_00d99470(piVar5);
  if (piVar5 != (int *)0x0) {
    fVar8 = FUN_00d38a30(2,(int)param_1);
    fVar9 = FUN_00d38a30(1,(int)param_1);
    fVar10 = FUN_00d99ac0(param_1 + 0x30,piVar5 + 0x30,'\x01');
    fVar1 = (float)fVar10;
    uVar6 = 0;
    auStack_c[0] = 0;
    auStack_c[1] = 0;
    auStack_c[2] = 0;
    do {
      auStack_c[uVar6] = ~auStack_c[uVar6];
      uVar6 = uVar6 + 1;
    } while (uVar6 < 3);
    auStack_c[2] = auStack_c[2] & 0xffffff;
    uVar7 = FUN_00c0c0e0((int)param_1);
    if ((char)uVar7 != '\0') {
      auStack_c[0] = auStack_c[0] & 0x7fffffff;
    }
    uVar7 = FUN_00c0b860(param_1,piVar5);
    if (((char)uVar7 != '\0') &&
       ((((uVar6 = FUN_00c12410(param_1,(int)auStack_c,fVar1,'\0','\0','\0','\0','\0'),
          uVar6 != 0xffffffff || (fVar10 = FUN_00d38a30(5,(int)param_1), (float10)fVar1 <= fVar10))
         || (uVar6 = FUN_00c0d560(param_1,(int)piVar5,(float)fVar9,fVar1), (char)uVar6 != '\0')) ||
        (cVar2 = (**(code **)(*param_1 + 0xc0))((void *)(param_1), piVar5,(float)fVar8,fVar1), cVar2 != '\0')))) {
      return (float10)1;
    }
  }
  return (float10)0;
}
#undef auStack_c

// FUN_00d8cf80 @ 0x00d8cf80 (SporeApp(V2).c:1527800) [code_label, frame, vcall_this]
float10 FUN_00d8cf80(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  puVar3 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x80,0);
  iVar4 = GetInterfaceFromStimulus((int)puVar3,0x2a0349a);
  if (((iVar4 != 0) && (*(int *)(iVar4 + 0x1e8) != 4)) && (*(int *)(iVar4 + 0x218) == 0)) {
    return (float10)1;
  }
  local_c = *(int **)(param_1 + 0x13d4);
  local_8 = *(int **)(param_1 + 0x13d8);
  if (local_c != local_8) {
    uVar5 = FUN_00c02650(*local_c);
    if ((char)uVar5 == '\0') {
      FUN_00d7cf50((int *)&local_c);
    }
    if (local_c != local_8) {
      do {
        iVar4 = *local_c;
        piVar1 = *(int **)(iVar4 + 8);
        iVar2 = piVar1[0x7d];
        if (((iVar2 != 0) && (iVar6 = FUN_00c0bbd0(param_1), *(int *)(iVar2 + 0xa4) != iVar6)) &&
           ((*(char *)(iVar4 + 4) != '\0' && (piVar1[0x7a] != 4)))) {
          pfVar7 = (float *)FUN_00c6acc0(piVar1[0x7d]);
          pfVar8 = (float *)(**(code **)(piVar1[0xd] + 0x2c))((void *)(piVar1 + 0xd));
          if ((100.0 < (pfVar8[2] - pfVar7[2]) * (pfVar8[2] - pfVar7[2]) +
                       (pfVar8[1] - pfVar7[1]) * (pfVar8[1] - pfVar7[1]) +
                       (*pfVar8 - *pfVar7) * (*pfVar8 - *pfVar7)) && (piVar1[0x86] == 0)) {
            FUN_00bc97f0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x80,0,0x41700000,piVar1);
            return (float10)1;
          }
        }
        do {
          local_c = local_c + 1;
          if (local_c == local_8) return (float10)0;
          uVar5 = FUN_00c02650(*local_c);
        } while ((char)uVar5 == '\0');
      } while (local_c != local_8);
    }
  }
  return (float10)0;
}
#undef local_c
#undef local_8

// FUN_00d8d300 @ 0x00d8d300 (SporeApp(V2).c:1527856) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00d8d300_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 stack0x00000018;
  uint *puVar1;
  void *pvVar2;
  int *piVar3;
  char cVar4;
  uint in_EAX;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  float *pfVar11;
  int **ppiVar12;
  int *in_stack_00000018;
#define apiStack_68 GHIDRA_FARR(int *, [9], 0x68)
#define uStack_44 GHIDRA_FVAR(ushort, 0x44)
#define sStack_42 GHIDRA_FVAR(short, 0x42)
#define auStack_30 GHIDRA_FARR(undefined4, [9], 0x30)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  piVar3 = in_stack_00000018;
  piVar9 = (int *)in_stack_00000018[1];
  if ((piVar9 != (int *)0x0) && (*(char *)((int)piVar9 + 0xa9) != '\0')) {
    in_EAX = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
    pvVar2 = param_1;
    if ((char)in_EAX == '\0') {
      iVar6 = *in_stack_00000018;
      if (iVar6 == 0) {
        puVar10 = (undefined4 *)(**(code **)(*(int *)(in_stack_00000018[1] + 0x34) + 0x2c))((void *)(in_stack_00000018[1] + 0x34));
        pvVar2 = param_1;
        FUN_00c1c1d0(param_1,2,puVar10,0x3f800000,0x40000000);
        uVar5 = FUN_00c42e20((int *)((int)pvVar2 + 0xc0));
        if ((char)uVar5 != '\0') {
          *in_stack_00000018 = 1;
        }
      }
      else if (iVar6 == 1) {
        if (in_stack_00000018[2] == 0) {
          iVar6 = FUN_00c12310(param_1,(int *)in_stack_00000018[3]);
          in_stack_00000018[2] = iVar6;
          return CONCAT31((int3)((uint)iVar6 >> 8),1);
        }
        uVar7 = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[2]);
        if (((char)uVar7 != '\0') && ((char)in_stack_00000018[7] == '\x01')) {
          *in_stack_00000018 = 3;
          return CONCAT31((int3)((uint)uVar7 >> 8),1);
        }
        puVar1 = (uint *)(in_stack_00000018 + 2);
        piVar9 = in_stack_00000018 + 3;
        in_stack_00000018 = (int *)0xffffffff;
        uVar5 = FUN_00c14ef0(pvVar2,-0x12be4ddb,&stack0x00000018,*piVar9,*puVar1);
        if (((char)piVar3[7] == '\0') && ((char)uVar5 != '\0')) {
          *(undefined1 *)(piVar3 + 7) = 1;
          iVar6 = FUN_00c04590((int)pvVar2);
          FUN_00c69bb0(*(int *)(iVar6 + 0x160));
          FUN_00d40cc0((int *)piVar3[1]);
          iVar6 = piVar3[1];
          iVar8 = FUN_00d51660();
          EA_XML_XmlReader_SourcePath(iVar8);
          FUN_00c69bb0(iVar6);
          FUN_00b41a40(apiStack_68,(int *)((int)pvVar2 + 0x1124));
          if (apiStack_68[0] != apiStack_68[1]) {
            do {
              piVar9 = FUN_00ac80d0(*(int **)(*apiStack_68[0] + 8),0x18eb45e);
              if ((piVar9 != (int *)0x0) && (((uint)piVar9[0x2d6] >> 9 & 1) == 0)) {
                cVar4 = (**(code **)(*piVar9 + 0xd0))((void *)(piVar9));
                if (cVar4 != '\0') {
                  FUN_00bc97f0((void *)(piVar9[0x2d3] + 8),0x200000,0,0x40a00000,(int *)piVar3[1]);
                }
              }
              FUN_00b3d850((int *)apiStack_68);
            } while (apiStack_68[0] != apiStack_68[1]);
          }
          param_1 = (void *)0x0;
          piVar9 = (int *)FUN_0067ddd0();
          iVar6 = *piVar9;
          piVar9 = FUN_00a16f40((int *)&param_1);
          uVar5 = (**(code **)(iVar6 + 0x2c))(0x7a33577b,0,piVar9);
          if ((char)uVar5 != '\0') {
            FUN_00434040(&uStack_44);
            puVar10 = (undefined4 *)(**(code **)(*(int *)(piVar3[1] + 0x34) + 0x2c))((void *)(piVar3[1] + 0x34));
            FUN_00571d40(&uStack_44,puVar10);
            pfVar11 = (float *)(**(code **)(*(int *)(piVar3[1] + 0x34) + 0x30))((void *)(piVar3[1] + 0x34));
            FUN_0059c190(apiStack_68,pfVar11);
            ppiVar12 = apiStack_68;
            puVar10 = auStack_30;
            for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar10 = *ppiVar12;
              ppiVar12 = ppiVar12 + 1;
              puVar10 = puVar10 + 1;
            }
            uStack_44 = uStack_44 | 2;
            sStack_42 = sStack_42 + 1;
            (**(code **)(*piStack_8 + 0x18))((void *)(piStack_8), &uStack_44);
            uVar5 = (**(code **)(*piStack_c + 8))((void *)(piStack_c), 0);
          }
          if (piStack_8 != (int *)0x0) {
            uVar7 = (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
            return CONCAT31((int3)((uint)uVar7 >> 8),1);
          }
        }
      }
      else {
        uVar5 = iVar6 - 3;
        if (uVar5 == 0) {
          return 0;
        }
      }
      return CONCAT31((int3)(uVar5 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef apiStack_68
#undef uStack_44
#undef sStack_42
#undef auStack_30
#undef piStack_c
#undef piStack_8

// FUN_00d8d820 @ 0x00d8d820 (SporeApp(V2).c:1527976) [code_label, frame, vcall_this]
undefined4 FUN_00d8d820(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00d88c10();
  int *piVar1;
  int *this_00;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  float *pfVar6;
  int *piVar7;
  float *pfVar8;
  undefined4 *puVar9;
  uint *puVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this_00 = param_2;
  FUN_00bcb480(*(void **)(param_1 + 0xb4c),param_2,param_1,(int)this,0);
  uVar2 = FUN_00bca280(*(int *)(param_1 + 0xb4c));
  if ((char)uVar2 != '\0') {
    iVar3 = FUN_00c04590(param_1);
    iVar3 = *(int *)(iVar3 + 0xf0);
    iVar4 = FUN_00c04590(param_1);
    uVar2 = *(undefined4 *)(iVar4 + 0x88);
    pvVar5 = (void *)FUN_00401090();
    iVar3 = FUN_004e0050(pvVar5,uVar2,iVar3);
    if ((iVar3 == 0) && (iVar3 = FUN_00c0c1a0(param_1), iVar3 == 0)) {
      fVar14 = 1.25;
    }
    else {
      fVar14 = *(float *)(iVar3 + 900);
    }
    piVar1 = (int *)(param_1 + 0xc0);
    local_24 = 0.0;
    fVar11 = (float10)(**(code **)(*(int *)(param_1 + 0xc0) + 0x74))((void *)(param_1 + 0xc0));
    piVar7 = (int *)ghidra_f2p((float)SQRT((float10)param_2[6] * fVar11 * (float10)fVar14 *
                                fVar11 * (float10)fVar14));
    pfVar6 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    fStack_18 = *pfVar6;
    fStack_14 = pfVar6[1];
    fStack_10 = pfVar6[2];
    pvVar5 = (void *)FUN_00c04590(param_1);
    if (param_2[2] == 0x4472a59) {
      pfVar6 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      fStack_18 = *pfVar6;
      fStack_14 = pfVar6[1];
      fStack_10 = pfVar6[2];
      iStack_20 = FUN_00c6b8e0(pvVar5,piVar7,&fStack_18);
      if (iStack_20 == -1) {
        return 0xffffff00;
      }
    }
    else {
      pfVar6 = (float *)FUN_00c6acc0((int)pvVar5);
      fStack_18 = *pfVar6;
      fStack_14 = pfVar6[1];
      fStack_10 = pfVar6[2];
      iVar3 = *(int *)((int)pvVar5 + 0x160);
      iStack_20 = -1;
      if (iVar3 != 0) {
        fVar11 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
        fVar12 = (float10)(**(code **)(*(int *)(iVar3 + 0x34) + 0x74))((void *)(iVar3 + 0x34));
        local_24 = (float)(fVar12 + (float10)(float)fVar11);
        fVar11 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
        piVar7 = (int *)ghidra_f2p((float)SQRT((float10)local_24 * (float10)local_24 +
                                    (float10)param_2[6] * fVar11 * (float10)fVar14 *
                                    fVar11 * (float10)fVar14));
      }
    }
    param_2 = piVar7;
    FUN_00bc9bf0(this_00,3,iStack_20);
    FUN_00bc9b80(this_00,0,&fStack_18);
    FUN_00bc9bc0(this_00,4,param_2);
    FUN_00bc9bc0(this_00,5,local_24);
    this_00[0x89] = (int)&LAB_00d88c10;
    piVar7 = (int *)FUN_00c04590(param_1);
    piVar1 = (int *)this_00[0x68];
    if (piVar7 != piVar1) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      this_00[0x68] = (int)piVar7;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  fVar11 = FUN_00bc9bb0((int)this_00,4);
  fVar12 = FUN_00bc9bb0((int)this_00,5);
  fVar14 = (float)fVar12;
  pfVar8 = (float *)FUN_00bc9b70(this_00,0);
  fVar15 = (float)fVar11 + fVar14;
  pfVar6 = &fStack_c;
  pvVar5 = (void *)FUN_00b3d350();
  FUN_00b81780(pvVar5,pfVar6,pfVar8,fVar14,fVar15);
  iVar3 = FUN_00c04590(param_1);
  if (*(int *)(iVar3 + 0x15c) == 8) {
    pfVar6 = &fStack_c;
    pfVar8 = &fStack_18;
    pvVar5 = (void *)FUN_00b3d350();
    puVar9 = (undefined4 *)FUN_00b81630(pvVar5,pfVar8,pfVar6);
    *(undefined4 *)((int)this + 4) = *puVar9;
    *(undefined4 *)((int)this + 8) = puVar9[1];
    uStack_4 = puVar9[2];
  }
  else {
    *(float *)((int)this + 4) = fStack_c;
    *(undefined4 *)((int)this + 8) = uStack_8;
  }
  *(undefined4 *)((int)this + 0xc) = uStack_4;
  *(undefined4 *)this = 0;
  iVar3 = FUN_00c0c1a0(param_1);
  if (iVar3 == 0) {
    fVar11 = FUN_009360d0((int *)&DAT_01601760);
    fVar12 = (float10)60.0;
    fVar13 = (fVar11 + (float10)1.0) * fVar12;
    fVar11 = (float10)120.0;
    if (((float10)120.0 <= fVar13) || (fVar11 = fVar13, fVar12 <= fVar13)) {
      fVar12 = fVar11;
    }
  }
  else {
    fVar12 = (float10)FUN_00572a10(*(float *)(iVar3 + 0x37c),*(float *)(iVar3 + 0x380));
  }
  puVar10 = FUN_00bc97f0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x40000000,0,(uint)(float)fVar12,
                         (int *)0x0);
  return CONCAT31((int3)((uint)puVar10 >> 8),1);
}
#undef local_24
#undef iStack_20
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef uStack_8
#undef uStack_4

// FUN_00d8f7a0 @ 0x00d8f7a0 (SporeApp(V2).c:1528718) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float * *)GIMG(0x169f03c))
#define DAT_0169f040 (*(undefined4 *)GIMG(0x169f040))
#define DAT_0169f044 (*(undefined4 *)GIMG(0x169f044))
void FUN_00d8f7a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x78);
  void *_Src;
  void *_Dst;
  int iVar1;
  int unaff_EBX;
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_28 GHIDRA_FVAR(undefined1, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_60 = DAT_0169f03c;
  local_5c = DAT_0169f040;
  local_58 = DAT_0169f044;
  local_14 = 0x40000000;
  local_54 = 0x3f800000;
  local_10 = 0x3f666666;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_50 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_c = 0x7f7fffff;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(param_1[0x30] + 0xdc))((void *)(param_1 + 0x30), &local_74);
  if ((unaff_EBX != 0) && (*(int *)(unaff_EBX + -4) != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  FUN_00c0cff0(param_1,0.0);
  FUN_00c14750(param_1,'\0');
  FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0x10,0);
  FUN_00bc98f0((void *)(param_1[0x2d3] + 8),2,0);
  param_1[0x2d6] = param_1[0x2d6] & 0xffffdfff;
  FUN_00bfc430(param_1 + 0x16a,'\0');
  param_1[0x3a3] = -1;
  param_1[0x3a4] = -1;
  param_1[0x3a5] = 0;
  _Src = (void *)param_1[0x3a7];
  _Dst = (void *)param_1[0x3a6];
  memcpy(_Dst,_Src,0);
  param_1[0x3a7] = param_1[0x3a7] + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar1 = FUN_00c0ee70((int)param_1);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0xb5e) != '\0')) {
    (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
  }
  return;
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169f03c
#undef DAT_0169f040
#undef DAT_0169f044
#define DAT_0169f03c (*(float *)GIMG(0x169f03c))
#define DAT_0169f040 (*(float *)GIMG(0x169f040))
#define DAT_0169f044 (*(float *)GIMG(0x169f044))

// FUN_00d8fb20 @ 0x00d8fb20 (SporeApp(V2).c:1528788) [ci_lift, regvars]
void FUN_00d8fb20_ghidra(void *param_1)
{
  int *in_stack_00000018;
  
  if (*in_stack_00000018 != 3) {
    FUN_00c12190(param_1,(int *)0x265d18d);
  }
  FUN_00bca040(*(void **)((int)param_1 + 0xb48),in_stack_00000018[6]);
  FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x800,0);
  FUN_00e25bd0(in_stack_00000018 + 9,(int *)in_stack_00000018[9],(int *)in_stack_00000018[10]);
  FUN_00e25bd0(in_stack_00000018 + 0x11,(int *)in_stack_00000018[0x11],
               (int *)in_stack_00000018[0x12]);
  FUN_00e25bd0(in_stack_00000018 + 0x17,(int *)in_stack_00000018[0x17],
               (int *)in_stack_00000018[0x18]);
  SP_KillNestLocatorEffect('\0');
  FUN_00d3bdb0('\0');
  if (in_stack_00000018[5] != 0) {
    FUN_00c15150(param_1,in_stack_00000018[5],'\0');
    in_stack_00000018[5] = 0;
  }
  FUN_00ae6970(in_stack_00000018 + 0x17);
  FUN_00ae6970(in_stack_00000018 + 0x11);
  FUN_00ae6970(in_stack_00000018 + 9);
  return;
}

// FUN_00d9b3a0 @ 0x00d9b3a0 (SporeApp(V2).c:1532499) [ci_lift, frame]
uint FUN_00d9b3a0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  void **ppvVar10;
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar1 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0x8000000,0);
  if (puVar1 == (uint *)0x0) {
    uVar2 = FUN_00da6270(param_1,0x14);
    return uVar2 & 0xffffff00;
  }
  piVar3 = FUN_00d999d0((int)puVar1);
  piVar3 = BuildingTarget(piVar3);
  if (piVar3 == (int *)0x0) {
    uVar2 = FUN_00da6270(param_1,0x14);
    return uVar2 & 0xffffff00;
  }
  ppvVar10 = &local_8;
  pcVar8 = FUN_00d9b2d0;
  iVar7 = 0x668e405;
  local_8 = param_1;
  local_4 = piVar3;
  pvVar4 = (void *)FUN_00bc9b00();
  piVar5 = FUN_00bca620(pvVar4,iVar7,pcVar8,ppvVar10);
  if (piVar5 == (int *)0x0) {
    iVar9 = 0x18eb4b7;
    uVar2 = 0x20;
    iVar7 = 0x668e405;
    pvVar4 = (void *)FUN_00bc9b00();
    piVar5 = FUN_00bcb0b0(pvVar4,iVar7,uVar2,iVar9);
    piVar5[0x89] = (int)FUN_00db4a20;
    piVar5[0x69] = 0;
    piVar5[0x6b] = 0;
    piVar5[0x6a] = (int)piVar3;
  }
  uVar6 = FUN_00bcb480(*(void **)((int)param_1 + 0xb4c),piVar5,(int)param_1,0,0);
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_00d9c9c0 @ 0x00d9c9c0 (SporeApp(V2).c:1533449) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d9c9c0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  void *this;
  uint uVar3;
  uint *in_stack_00000018;
  int *piVar4;
  uint *puVar5;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar3 = *in_stack_00000018;
  switch(uVar3) {
  case 0: ;
    uVar3 = FUN_00c42e20(param_1 + 0x30);
    if ((char)uVar3 != '\0') {
      if (in_stack_00000018[2] == 0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)(in_stack_00000018[2] + 0x34);
      }
      uVar3 = FUN_00c14940(param_1,(int *)0x7204469e,piVar1);
      in_stack_00000018[1] = uVar3;
      *in_stack_00000018 = 1;
    }
    break;
  case 1: ;
    uVar3 = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[1]);
    if ((char)uVar3 != '\0') {
      if (in_stack_00000018[2] == 0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)(in_stack_00000018[2] + 0x34);
      }
      uVar3 = FUN_00c14940(param_1,(int *)0x720446a7,piVar1);
      in_stack_00000018[1] = uVar3;
      *in_stack_00000018 = 2;
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
    break;
  case 2: ;
    uVar3 = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[1]);
    if ((char)uVar3 != '\0') {
      puVar2 = (undefined4 *)(**(code **)(*(int *)(in_stack_00000018[2] + 0x34) + 0x2c))((void *)(in_stack_00000018[2] + 0x34));
      uStack_c = *puVar2;
      uStack_8 = puVar2[1];
      uStack_4 = puVar2[2];
      piVar1 = (int *)in_stack_00000018[2];
      FUN_00b3d2b0();
      FUN_00ac79e0(piVar1);
      piVar1 = (int *)in_stack_00000018[2];
      if (piVar1 != (int *)0x0) {
        in_stack_00000018[2] = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      puVar5 = (uint *)(param_1 + 0x2ca);
      piVar4 = (int *)0x3;
      piVar1 = param_1;
      this = (void *)FUN_00b3d4c0();
      FUN_00ba48b0(this,piVar4,puVar5,piVar1);
      uVar3 = FUN_00c14910(param_1,(int *)0xd20446b0,&uStack_c);
      in_stack_00000018[1] = uVar3;
      *in_stack_00000018 = 3;
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
    break;
  case 3: ;
    uVar3 = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[1]);
    if ((char)uVar3 != '\0') {
      *in_stack_00000018 = 4;
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
    break;
  case 4: ;
    return uVar3 & 0xffffff00;
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00f22070 @ 0x00f22070 (SporeApp(V2).c:1772623) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
uint FUN_00f22070_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xe0);
  extern uint LAB_00f22615();
  extern uint LAB_0137e8e0();
  undefined4 stack0xfffffef8;
  undefined4 stack0xffffff10;
  float fVar1;
  float fVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined4 uVar9;
  int iVar10;
  float unaff_EDI;
  float *pfVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define afStack_dc GHIDRA_FARR(float, [9], 0xdc)
#define piStack_b8 GHIDRA_FVAR(int *, 0xb8)
#define auStack_b4 GHIDRA_FARR(ushort, [12], 0xb4)
#define uStack_9c GHIDRA_FVAR(ushort, 0x9c)
#define sStack_9a GHIDRA_FVAR(short, 0x9a)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define afStack_88 GHIDRA_FARR(float, [3], 0x88)
#define piStack_7c GHIDRA_FVAR(int *, 0x7c)
#define piStack_78 GHIDRA_FVAR(int *, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define auStack_38 GHIDRA_FARR(undefined1, [8], 0x38)
#define auStack_30 GHIDRA_FARR(undefined4, [12], 0x30)
  
  piVar4 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),param_1[0xb]);
  iVar5 = (**(code **)(*param_1 + 4))((void *)(param_1));
  iVar5 = FUN_006c0200(iVar5);
  uVar6 = FUN_00f25110(piVar4,auStack_30,(int)&uStack_e0 + 3);
  if (GHIDRA_PART(uchar, uStack_e0, 3) == '\0') {
    piVar4 = FUN_00b3d520();
    fVar16 = 2.24208e-44;
    puVar7 = (undefined4 *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4));
    uVar6 = 0;
    if (puVar7 != (undefined4 *)0x0) {
      fVar1 = (float)puVar7[0x1c];
      fVar2 = (float)puVar7[0x1d];
      uStack_e0 = (float)puVar7[0x1e];
      afStack_dc[0] = (float)puVar7[0x1f];
      afStack_dc[1] = (float)puVar7[0x20];
      afStack_dc[2] = (float)puVar7[0x21];
      (**(code **)(*(int *)*puVar7 + 0x16c))((void *)(*puVar7));
      fStack_98 = (float)DAT_016c8328;
      fStack_94 = (float)DAT_016c832c;
      uStack_9c = 0;
      fStack_90 = (float)DAT_016c8330;
      sStack_9a = 0;
      fStack_8c = 1.0;
      FUN_0041cb40(afStack_88,&DAT_016c83e0);
      fStack_98 = *(float *)(iVar5 + 4);
      fStack_94 = *(float *)(iVar5 + 8);
      fStack_90 = *(float *)(iVar5 + 0xc);
      uStack_9c = uStack_9c | 4;
      sStack_9a = sStack_9a + 1;
      pfVar8 = FUN_0059c190(auStack_38,(float *)(iVar5 + 0x10));
      pfVar11 = afStack_88;
      for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
        *pfVar11 = *pfVar8;
        pfVar8 = pfVar8 + 1;
        pfVar11 = pfVar11 + 1;
      }
      uStack_9c = uStack_9c | 2;
      fStack_8c = *(float *)(iVar5 + 0x20);
      sStack_9a = sStack_9a + 2;
      fVar14 = (uStack_e0 + unaff_EDI) * 0.5;
      fVar15 = (afStack_dc[0] + fVar1) * 0.5;
      fVar13 = (fVar2 + fVar16) * 0.5;
      fStack_50 = fStack_98 +
                  fStack_8c *
                  (afStack_88[0] * fVar13 + fStack_70 * fVar15 + ghidra_p2f((void *)(piStack_7c)) * fVar14);
      fStack_4c = fStack_94 +
                  (afStack_88[1] * fVar13 + fStack_6c * fVar15 + ghidra_p2f((void *)(piStack_78)) * fVar14) *
                  fStack_8c;
      fStack_48 = fStack_90 +
                  (afStack_88[2] * fVar13 + fStack_68 * fVar15 + fStack_74 * fVar14) * fStack_8c;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0;
      piVar4 = (int *)FUN_00b3d240();
      fVar2 = fVar2 - fVar16;
      fVar1 = afStack_dc[0] - fVar1;
      (**(code **)(*piVar4 + 0x48))
                ((void *)(piVar4), &fStack_50,
                 SQRT((uStack_e0 - unaff_EDI) * (uStack_e0 - unaff_EDI) +
                      fVar1 * fVar1 + fVar2 * fVar2),&uStack_64,0,0);
      piStack_b8 = piStack_7c;
      if (piStack_7c != piStack_78) {
        do {
          piVar4 = (int *)*piStack_b8;
          if (piVar4 != (int *)0x0) {
            iVar5 = (**(code **)(*piVar4 + 0xb8))((void *)(piVar4), 0xd0036e08);
            if ((iVar5 != 0) && (*(char *)(iVar5 + 0xb5e) == '\0')) {
              uStack_e0 = 1.0;
              FUN_0041cb40(afStack_dc,&DAT_016c83e0);
              (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
              pfVar8 = (float *)(**(code **)(*piVar4 + 0x30))((void *)(piVar4));
              pfVar8 = FUN_0059c190(&fStack_50,pfVar8);
              pcVar3 = *(code **)(*piVar4 + 0x34);
              pfVar11 = afStack_dc;
              for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
                *pfVar11 = *pfVar8;
                pfVar8 = pfVar8 + 1;
                pfVar11 = pfVar11 + 1;
              }
              fVar12 = (float10)(*pcVar3)();
              uStack_e0 = (float)fVar12;
              pfVar8 = (float *)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x68))((void *)(iVar5 + 0xc0));
              iVar5 = FUN_0069b910((float *)&stack0xfffffef8,auStack_b4,pfVar8,
                                   (ushort *)&stack0xffffff10);
              if ((char)iVar5 != '\0') goto LAB_00f22615;
            }
            iVar5 = (**(code **)(*piVar4 + 0xb8))((void *)(piVar4), &LAB_0137e8e0);
            if ((iVar5 != 0) && (*(char *)(iVar5 + 0xbcd) == '\0')) {
              uStack_e0 = 1.0;
              FUN_0041cb40(afStack_dc,&DAT_016c83e0);
              (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
              pfVar8 = (float *)(**(code **)(*piVar4 + 0x30))((void *)(piVar4));
              pfVar8 = FUN_0059c190(&fStack_50,pfVar8);
              pcVar3 = *(code **)(*piVar4 + 0x34);
              pfVar11 = afStack_dc;
              for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
                *pfVar11 = *pfVar8;
                pfVar8 = pfVar8 + 1;
                pfVar11 = pfVar11 + 1;
              }
              fVar12 = (float10)(*pcVar3)();
              uStack_e0 = (float)fVar12;
              pfVar8 = (float *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x68))((void *)(iVar5 + 0x34));
              iVar5 = FUN_0069b910((float *)&stack0xfffffef8,auStack_b4,pfVar8,
                                   (ushort *)&stack0xffffff10);
              if ((char)iVar5 != '\0') {
LAB_00f22615: ;
                uVar9 = FUN_00ad92d0((int *)&piStack_7c);
                return CONCAT31((int3)((uint)uVar9 >> 8),1);
              }
            }
          }
          piStack_b8 = piStack_b8 + 1;
        } while (piStack_b8 != piStack_78);
      }
      uVar6 = FUN_00ad92d0((int *)&piStack_7c);
      return uVar6 & 0xffffff00;
    }
  }
  return uVar6 & 0xffffff00;
}
#undef uStack_e0
#undef afStack_dc
#undef piStack_b8
#undef auStack_b4
#undef uStack_9c
#undef sStack_9a
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef afStack_88
#undef piStack_7c
#undef piStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef auStack_38
#undef auStack_30
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
