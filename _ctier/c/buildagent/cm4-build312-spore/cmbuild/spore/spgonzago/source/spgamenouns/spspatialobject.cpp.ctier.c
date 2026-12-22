/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c884f0 @ 0x00c884f0 (SporeApp(V2).c:1374723)
uint FUN_00c884f0(void *this, undefined *param_1)
{
  if (param_1 != (undefined *)((int)&UNK_01186573 + 4)) {
    this = (void *)((uint)this & (param_1 != (undefined *)0x7bbc4ff) - 1);
  }
  return (uint)this;
}

// FUN_00c88a90 @ 0x00c88a90 (SporeApp(V2).c:1375100) [ci_lift, frame, reloc_const, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00c88a90_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x1186577;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_a18,1,0);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x157a1f8)),0x1a80d26);
  return (undefined4)FUN_00692900(auStack_a14,param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00c89160 @ 0x00c89160 (SporeApp(V2).c:1375400) [ci_lift, frame, regvars, vcall_this]
void FUN_00c89160_ghidra(void *this, undefined4 *param_1, double param_2_)
{
  GHIDRA_FRAME(0x30);
  float param_2 = (float)param_2_;
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 **ppuVar4;
  undefined4 *puVar5;
  float10 fVar6;
  undefined4 *unaff_retaddr;
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  *(undefined4 *)((int)this + 0x2c) = param_1[3];
  *(undefined4 *)((int)this + 0x30) = param_1[4];
  *(undefined4 *)((int)this + 0x34) = param_1[5];
  *(undefined4 *)((int)this + 0x20) = *param_1;
  *(undefined4 *)((int)this + 0x24) = param_1[1];
  *(undefined4 *)((int)this + 0x28) = param_1[2];
  *(undefined4 *)((int)this + 0x44) = param_1[3];
  *(undefined4 *)((int)this + 0x48) = param_1[4];
  *(undefined4 *)((int)this + 0x4c) = param_1[5];
  *(undefined4 *)((int)this + 0x38) = *param_1;
  *(undefined4 *)((int)this + 0x3c) = param_1[1];
  *(undefined4 *)((int)this + 0x40) = param_1[2];
  *(float *)((int)this + 0x38) = *(float *)((int)this + 0x38) * param_2;
  *(float *)((int)this + 0x3c) = *(float *)((int)this + 0x3c) * param_2;
  *(float *)((int)this + 0x40) = *(float *)((int)this + 0x40) * param_2;
  *(float *)((int)this + 0x44) = *(float *)((int)this + 0x44) * param_2;
  *(float *)((int)this + 0x48) = *(float *)((int)this + 0x48) * param_2;
  *(float *)((int)this + 0x4c) = *(float *)((int)this + 0x4c) * param_2;
  *(float *)((int)this + 100) = param_2;
  *(float *)((int)this + 0x7c) = param_2;
  local_1c = (*(float *)((int)this + 0x48) + *(float *)((int)this + 0x3c)) * 0.5;
  local_4 = (*(float *)((int)this + 0x4c) + *(float *)((int)this + 0x40)) * 0.5;
  local_20 = (*(float *)((int)this + 0x44) + *(float *)((int)this + 0x38)) * 0.5;
  local_10 = *(float *)((int)this + 0x4c) - local_4;
  local_28 = *(float *)((int)this + 0x44) - local_20;
  local_24 = *(float *)((int)this + 0x48) - local_1c;
  local_20 = *(float *)((int)this + 0x38) - local_20;
  local_1c = *(float *)((int)this + 0x3c) - local_1c;
  local_4 = *(float *)((int)this + 0x40) - local_4;
  local_24 = local_24 * local_24;
  local_28 = local_28 * local_28;
  local_1c = local_1c * local_1c;
  local_2c = (undefined4 *)ghidra_f2p(SQRT(local_10 * local_10 + local_28 + local_24));
  local_20 = local_20 * local_20;
  iVar1 = *(int *)((int)this + 0x9c);
  param_1 = (undefined4 *)ghidra_f2p(SQRT(local_4 * local_4 + local_20 + local_1c));
  if ((iVar1 == 0) || (*(int **)((int)this + 0xa0) == (int *)0x0)) {
    if ((*(byte *)((int)this + 0x50) & 0x40) != 0) {
      *(float *)((int)this + 0x5c) = *(float *)(iVar1 + 0x6c) * param_2;
      goto LAB_00c89336;
    }
    ppuVar4 = &param_1;
    if (ghidra_p2f((void *)(param_1)) <= ghidra_p2f((void *)(local_2c))) {
      ppuVar4 = &local_2c;
    }
    fVar6 = (float10)ghidra_p2f((void *)(*ppuVar4));
  }
  else {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 0xa0) + 0x5c))((void *)(*(int *)((int)this + 0xa0)), iVar1);
    fVar6 = fVar6 * (float10)param_2;
  }
  *(float *)((int)this + 0x5c) = (float)fVar6;
LAB_00c89336: ;
  ppuVar4 = &param_1;
  local_2c = (undefined4 *)ghidra_f2p(SQRT(local_28 + local_24));
  param_1 = (undefined4 *)ghidra_f2p(SQRT(local_20 + local_1c));
  if (ghidra_p2f((void *)(param_1)) <= SQRT(local_28 + local_24)) {
    ppuVar4 = &local_2c;
  }
  *(undefined4 **)((int)this + 0x60) = *ppuVar4;
  if ((*(int *)((int)this + 0x9c) != 0) &&
     (piVar2 = *(int **)(*(int *)((int)this + 0x9c) + 0x90), piVar2 != (int *)0x0)) {
    cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x579ef6c,&param_2);
    if ((cVar3 != '\0') && (*(short *)((int)unaff_retaddr + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(unaff_retaddr);
      *(undefined4 *)((int)this + 0x60) = *puVar5;
    }
  }
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_4

// FUN_00c89630 @ 0x00c89630 (SporeApp(V2).c:1375607)
#undef DAT_01695248
#undef DAT_0169524c
#undef DAT_01695250
#define DAT_01695248 (*(int *)GIMG(0x1695248))
#define DAT_0169524c (*(int *)GIMG(0x169524c))
#define DAT_01695250 (*(int *)GIMG(0x1695250))
void FUN_00c89630(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_01473750;
  param_1[1] = DAT_01695248;
  param_1[2] = DAT_0169524c;
  param_1[3] = DAT_01695250;
  param_1[4] = DAT_0157a1c8;
  param_1[5] = DAT_0157a1cc;
  param_1[6] = DAT_0157a1d0;
  param_1[7] = DAT_0157a1d4;
  param_1[8] = 0xbf000000;
  param_1[9] = 0xbf000000;
  param_1[10] = 0;
  param_1[0xd] = 0x3f800000;
  param_1[0xb] = 0x3f000000;
  param_1[0xc] = 0x3f000000;
  param_1[0xe] = 0xbf000000;
  param_1[0xf] = 0xbf000000;
  param_1[0x10] = 0;
  param_1[0x11] = 0x3f000000;
  param_1[0x12] = 0x3f000000;
  param_1[0x13] = 0x3f800000;
  param_1[0x20] = 0x41400000;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0x3f800000;
  param_1[0x18] = 0x3f800000;
  param_1[0x19] = 0x3f800000;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)((int)param_1 + 0x6d) = 0;
  *(undefined1 *)((int)param_1 + 0x6e) = 0;
  *(undefined1 *)((int)param_1 + 0x72) = 0;
  *(undefined1 *)((int)param_1 + 0x73) = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  param_1[0x1f] = 0x3f800000;
  param_1[0x21] = 0x40a00000;
  param_1[0x22] = 0;
  param_1[0x23] = 0x3f800000;
  *(undefined1 *)((int)param_1 + 0x6f) = 1;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  *(undefined1 *)((int)param_1 + 0x71) = 1;
  *(undefined1 *)(param_1 + 0x1d) = 1;
  *(undefined1 *)((int)param_1 + 0x75) = 1;
  *(undefined1 *)((int)param_1 + 0x76) = 1;
  *(undefined1 *)((int)param_1 + 0x77) = 1;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  *(undefined1 *)((int)param_1 + 0xa5) = 1;
  *(undefined1 *)((int)param_1 + 0xa6) = 1;
  *(undefined1 *)((int)param_1 + 0xa7) = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 1;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2a] = param_1[0x2a] | 2;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  return;
}
#undef DAT_01695248
#undef DAT_0169524c
#undef DAT_01695250
#define DAT_01695248 (*(float *)GIMG(0x1695248))
#define DAT_0169524c (*(float *)GIMG(0x169524c))
#define DAT_01695250 (*(float *)GIMG(0x1695250))

// FUN_00c897e0 @ 0x00c897e0 (SporeApp(V2).c:1375679) [frame, vcall_this]
#undef DAT_01695248
#undef DAT_0169524c
#undef DAT_01695250
#define DAT_01695248 (*(int *)GIMG(0x1695248))
#define DAT_0169524c (*(int *)GIMG(0x169524c))
#define DAT_01695250 (*(int *)GIMG(0x1695250))
void FUN_00c897e0(void *this, ushort *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 uVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int iVar4;
  ushort *puVar5;
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  puVar2 = &DAT_016952ac;
  puVar5 = param_1 + 10;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 2;
  }
  param_1[8] = 0;
  param_1[9] = 0x3f80;
  *(undefined4 *)(param_1 + 2) = DAT_01695248;
  *(undefined4 *)(param_1 + 4) = DAT_0169524c;
  uVar1 = DAT_01695250;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 6) = uVar1;
  puVar2 = (undefined4 *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
  *(undefined4 *)(param_1 + 2) = *puVar2;
  *(undefined4 *)(param_1 + 4) = puVar2[1];
  uVar1 = puVar2[2];
  *param_1 = *param_1 | 4;
  param_1[1] = param_1[1] + 1;
  *(undefined4 *)(param_1 + 6) = uVar1;
  pfVar3 = (float *)(**(code **)(*(int *)this + 0x30))((void *)(this));
  FUN_0059c190(auStack_24,pfVar3);
  *param_1 = *param_1 | 2;
  param_1[1] = param_1[1] + 1;
  puVar2 = auStack_24;
  puVar5 = param_1 + 10;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 2;
  }
  return;
}
#undef auStack_24
#undef DAT_01695248
#undef DAT_0169524c
#undef DAT_01695250
#define DAT_01695248 (*(float *)GIMG(0x1695248))
#define DAT_0169524c (*(float *)GIMG(0x169524c))
#define DAT_01695250 (*(float *)GIMG(0x1695250))

// FUN_00c899a0 @ 0x00c899a0 (SporeApp(V2).c:1375788) [frame, vcall_this]
#undef DAT_01695248
#undef DAT_0169524c
#undef DAT_01695250
#undef DAT_01695294
#undef DAT_01695298
#undef DAT_0169529c
#define DAT_01695248 (*(int *)GIMG(0x1695248))
#define DAT_0169524c (*(int *)GIMG(0x169524c))
#define DAT_01695250 (*(int *)GIMG(0x1695250))
#define DAT_01695294 (*(float *)GIMG(0x1695294))
#define DAT_01695298 (*(float *)GIMG(0x1695298))
#define DAT_0169529c (*(float *)GIMG(0x169529c))
uint FUN_00c899a0(void *this, int param_1_, float *param_2)
{
  GHIDRA_FRAME(0x80);
  char param_1 = (char)param_1_;
  bool bVar1;
  float *pfVar2;
  int *piVar3;
  void *this_00;
  uint uVar4;
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define auStack_48 GHIDRA_FARR(undefined4, [2], 0x48)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define auStack_38 GHIDRA_FARR(ushort, [2], 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_74 = -0.5;
  local_70 = -0.5;
  local_6c = 0.0;
  local_68 = 0.5;
  local_64 = 0.5;
  local_60 = 1.0;
  if (((*(uint *)((int)this + 0x50) & 0x10) == 0) || ((*(uint *)((int)this + 0x50) & 0x20) != 0)) {
    bVar1 = true;
    pfVar2 = (float *)(**(code **)(*(int *)this + 0x68))((void *)(this));
  }
  else {
    bVar1 = false;
    pfVar2 = &local_74;
  }
  local_58 = pfVar2[5] * 0.9;
  pfVar2 = (float *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
  fStack_80 = *pfVar2;
  fStack_7c = pfVar2[1];
  fStack_78 = pfVar2[2];
  if (param_1 == '\0') {
    if (bVar1) {
      pfVar2 = (float *)(**(code **)(*(int *)this + 0x6c))((void *)(this), &local_74);
      fStack_80 = (*pfVar2 + pfVar2[3]) * 0.5;
      fStack_7c = (pfVar2[4] + pfVar2[1]) * 0.5;
      fStack_78 = (pfVar2[5] + pfVar2[2]) * 0.5;
    }
    else {
      uStack_34 = DAT_01695248;
      uStack_30 = DAT_0169524c;
      auStack_38[1] = 0;
      uStack_2c = DAT_01695250;
      auStack_38[0] = 0;
      uStack_28 = 0x3f800000;
      FUN_0041cb40(auStack_24,&DAT_016952ac);
      FUN_00c897e0(this,auStack_38);
      FUN_00409dd0(&local_74,auStack_38);
      fStack_80 = (local_68 + local_74) * 0.5;
      fStack_7c = (local_64 + local_70) * 0.5;
      fStack_78 = (local_60 + local_6c) * 0.5;
    }
  }
  else {
    fStack_5c = 1.0 / SQRT(fStack_80 * fStack_80 + fStack_7c * fStack_7c + fStack_78 * fStack_78);
    fStack_80 = fStack_5c * fStack_80 * local_58 + fStack_80;
    fStack_7c = fStack_7c * fStack_5c * local_58 + fStack_7c;
    fStack_78 = fStack_78 * fStack_5c * local_58 + fStack_78;
  }
  piVar3 = (int *)FUN_0067dd10();
  this_00 = (void *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
  uVar4 = ProjectPoint(this_00,&fStack_54,&fStack_80);
  if (0.0 <= (*(float *)((int)this_00 + 0x68) * fStack_78 +
              *(float *)((int)this_00 + 0x58) * fStack_7c +
              *(float *)((int)this_00 + 0x48) * fStack_80 + *(float *)((int)this_00 + 0x78)) *
             DAT_0169529c +
             (*(float *)((int)this_00 + 100) * fStack_78 +
              *(float *)((int)this_00 + 0x54) * fStack_7c +
              *(float *)((int)this_00 + 0x44) * fStack_80 + *(float *)((int)this_00 + 0x74)) *
             DAT_01695298 +
             (*(float *)((int)this_00 + 0x60) * fStack_78 +
              *(float *)((int)this_00 + 0x50) * fStack_7c +
              fStack_80 * *(float *)((int)this_00 + 0x40) + *(float *)((int)this_00 + 0x70)) *
             DAT_01695294) {
    uVar4 = FUN_00c88e30(this);
    if ((char)uVar4 == '\0') {
      GetMainWindowArea(auStack_48);
      *param_2 = (fStack_54 + 1.0) * fStack_40 * 0.5;
      param_2[1] = (1.0 - fStack_50) * fStack_3c * 0.5;
      return CONCAT31((int3)((uint)param_2 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef fStack_5c
#undef local_58
#undef fStack_54
#undef fStack_50
#undef auStack_48
#undef fStack_40
#undef fStack_3c
#undef auStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef auStack_24
#undef DAT_01695248
#undef DAT_0169524c
#undef DAT_01695250
#undef DAT_01695294
#undef DAT_01695298
#undef DAT_0169529c
#define DAT_01695248 (*(float *)GIMG(0x1695248))
#define DAT_0169524c (*(float *)GIMG(0x169524c))
#define DAT_01695250 (*(float *)GIMG(0x1695250))
#define DAT_01695294 (*(undefined4 *)GIMG(0x1695294))
#define DAT_01695298 (*(uint *)GIMG(0x1695298))
#define DAT_0169529c (*(uint *)GIMG(0x169529c))

// FUN_00c8a420 @ 0x00c8a420 (SporeApp(V2).c:1376129) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c8a420_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_LAB_01473750;
  FUN_00c898f0((int)param_1);
  FUN_00c895f0(param_1 + 0x30);
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 4))();
  }
  puVar1 = (undefined4 *)param_1[0x27];
  if (puVar1 != (undefined4 *)0x0) {
    if (1 < (int)puVar1[0x10]) {
      puVar1[0x10] = puVar1[0x10] + -1;
      return;
    }
    (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
  }
  return;
}

// FUN_00c8a4a0 @ 0x00c8a4a0 (SporeApp(V2).c:1376153) [frame, vcall_this]
#undef DAT_01695248
#undef DAT_0169524c
#undef DAT_01695250
#define DAT_01695248 (*(int *)GIMG(0x1695248))
#define DAT_0169524c (*(int *)GIMG(0x169524c))
#define DAT_01695250 (*(int *)GIMG(0x1695250))
undefined4 * FUN_00c8a4a0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 *puVar1;
#define auStack_38 GHIDRA_FARR(ushort, [2], 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)this + 0x68))((void *)(this));
  *param_1 = *puVar1;
  auStack_38[1] = 0;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  param_1[3] = puVar1[3];
  param_1[4] = puVar1[4];
  param_1[5] = puVar1[5];
  uStack_34 = DAT_01695248;
  uStack_30 = DAT_0169524c;
  uStack_2c = DAT_01695250;
  auStack_38[0] = 0;
  uStack_28 = 0x3f800000;
  FUN_0041cb40(auStack_24,&DAT_016952ac);
  FUN_00c897e0(this,auStack_38);
  FUN_00409dd0(param_1,auStack_38);
  return param_1;
}
#undef auStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef auStack_24
#undef DAT_01695248
#undef DAT_0169524c
#undef DAT_01695250
#define DAT_01695248 (*(float *)GIMG(0x1695248))
#define DAT_0169524c (*(float *)GIMG(0x169524c))
#define DAT_01695250 (*(float *)GIMG(0x1695250))

// FUN_00c8a550 @ 0x00c8a550 (SporeApp(V2).c:1376185) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_00c8a550_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00c8a7e0();
  undefined4 stack0xffffffc4;
  float fVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  void *this_00;
  int *piVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined4 uVar8;
  undefined4 unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 *puVar9;
  float10 fVar10;
#define puStack_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(ushort, 0x28)
#define uStack_26 GHIDRA_FVAR(undefined2, 0x26)
#define auStack_24 GHIDRA_FARR(undefined1, [28], 0x24)
#define cStack_8 GHIDRA_FVAR(char, 0x8)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  if ((param_1 == (int *)0x0) || (cVar3 = (**(code **)(*(int *)this + 0x90))((void *)(this)), cVar3 == '\0'))
  goto LAB_00c8a849;
  iVar4 = *(int *)((int)this + 0x94);
  puStack_30 = (undefined4 *)0x0;
  if ((iVar4 == 0x24682294) || ((iVar4 == 0x2399be55 || (iVar4 == 0x476a98c7)))) {
    uStack_28 = 0;
    uStack_26 = 4;
    uStack_2c = 0x2ea8fb98;
    cVar3 = (**(code **)(*(int *)this + 0x58))((void *)(this));
    if (cVar3 != '\0') {
      uStack_26 = 2;
    }
    iVar4 = FUN_00b3d240();
    if (*(char *)(iVar4 + 0x10c) != '\0') {
      iVar4 = *(int *)((int)this + 0x94);
      this_00 = (void *)FUN_00b3d240();
      cVar3 = FUN_00b33e10(this_00,iVar4);
      if (cVar3 != '\0') {
        uStack_28 = uStack_28 | 0x100;
      }
    }
    piVar5 = (int *)FUN_00401010();
    (**(code **)(*piVar5 + 0x4c))((void *)(piVar5), (undefined4 *)((int)this + 0x90),&uStack_2c);
    uVar8 = 0;
    if (cStack_4 != '\0') {
      uVar8 = 0x20;
    }
    iVar4 = (**(code **)(*param_1 + 0xc))
                      ((void *)(param_1), *(undefined4 *)((int)this + 0x90),*(undefined4 *)((int)this + 0x98),uVar8);
    FUN_00478db0(&stack0xffffffc4,iVar4);
    if (unaff_ESI != (undefined4 *)0x0) {
      if ((cStack_8 != '\0') && (iVar4 = FUN_00b3d240(), *(char *)(iVar4 + 0x10d) != '\0')) {
        unaff_ESI[1] = unaff_ESI[1] | 0x2000;
      }
      goto LAB_00c8a6a4;
    }
LAB_00c8a7e0: ;
    iVar4 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xcf571b4e,0xd94352ed,0);
    FUN_00478db0(&puStack_30,iVar4);
    unaff_ESI = puStack_30;
    FUN_00478db0((void *)((int)this + 0x9c),(int)puStack_30);
    FUN_00b5f950((void *)((int)this + 0xa0),param_1);
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0xc))
                      ((void *)(param_1), *(undefined4 *)((int)this + 0x90),*(undefined4 *)((int)this + 0x98),0);
    FUN_00478db0(&stack0xffffffc4,iVar4);
LAB_00c8a6a4: ;
    if (unaff_ESI == (undefined4 *)0x0) goto LAB_00c8a7e0;
    (**(code **)(*(int *)this + 0xa4))((void *)(this));
    FUN_00b5f950((void *)((int)this + 0xa0),param_1);
    FUN_00478db0((void *)((int)this + 0x9c),(int)unaff_ESI);
    uVar2 = *(uint *)((int)this + 0x50);
    if ((uVar2 & 8) == 0) {
      if (((uint)unaff_ESI[1] >> 0xe & 1) != 0) {
        iVar4 = *(int *)this;
        fVar10 = (float10)(**(code **)(iVar4 + 0x34))();
        goto LAB_00c8a775;
      }
      *(uint *)((int)this + 0x50) = uVar2 | 0x10;
      if (((uint)unaff_ESI[1] >> 0x11 & 1) != 0) {
        *(uint *)((int)this + 0x50) = uVar2 | 0x50;
        fVar10 = (float10)(**(code **)(*(int *)this + 0x34))((void *)(this));
        fVar1 = (float)unaff_ESI[0x1b];
        *(float *)((int)this + 0x5c) = (float)(fVar10 * (float10)fVar1);
        *(float *)((int)this + 0x60) = (float)(fVar10 * (float10)fVar1);
      }
      if ((*(byte *)((int)unaff_ESI + 6) & 1) != 0) {
        iVar4 = *(int *)this;
        fVar10 = (float10)(**(code **)(iVar4 + 0x34))();
        (**(code **)(iVar4 + 100))(unaff_ESI + 0x1c,(float)fVar10);
        *(uint *)((int)this + 0x50) = *(uint *)((int)this + 0x50) & 0xffffffef | 0x20;
      }
    }
    else {
      (**(code **)(*param_1 + 0x58))((void *)(param_1), unaff_ESI);
      iVar4 = *(int *)this;
      fVar10 = (float10)(**(code **)(iVar4 + 0x34))();
LAB_00c8a775: ;
      (**(code **)(iVar4 + 100))(unaff_ESI + 0x1c,(float)fVar10);
    }
    puVar6 = (undefined4 *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
    unaff_ESI[3] = *puVar6;
    unaff_ESI[4] = puVar6[1];
    uVar8 = puVar6[2];
    *(ushort *)(unaff_ESI + 2) = *(ushort *)(unaff_ESI + 2) | 4;
    *(short *)((int)unaff_ESI + 10) = *(short *)((int)unaff_ESI + 10) + 1;
    unaff_ESI[5] = uVar8;
    pfVar7 = (float *)(**(code **)(*(int *)this + 0x30))((void *)(this));
    puVar6 = FUN_0059c190(auStack_24,pfVar7);
    puVar9 = unaff_ESI + 7;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar9 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    }
    *(ushort *)(unaff_ESI + 2) = *(ushort *)(unaff_ESI + 2) | 2;
    *(short *)((int)unaff_ESI + 10) = *(short *)((int)unaff_ESI + 10) + 1;
    uVar8 = *(undefined4 *)((int)this + 100);
    *(short *)((int)unaff_ESI + 10) = *(short *)((int)unaff_ESI + 10) + 1;
    unaff_ESI[6] = uVar8;
  }
  if (unaff_ESI != (undefined4 *)0x0) {
    if ((int)unaff_ESI[0x10] < 2) {
      (**(code **)(*(int *)*unaff_ESI + 0x170))((void *)(*unaff_ESI), unaff_ESI,(uint)unaff_ESI[1] >> 0x1f);
    }
    else {
      unaff_ESI[0x10] = unaff_ESI[0x10] + -1;
    }
  }
LAB_00c8a849: ;
  uVar8 = (**(code **)(*(int *)this + 0x8c))((void *)(this), 0);
  return CONCAT31((int3)((uint)uVar8 >> 8),(char)((uint)unaff_EBX >> 0x18));
}
#undef puStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_26
#undef auStack_24
#undef cStack_8
#undef cStack_4

// FUN_01353d90 @ 0x01353d90 (SporeApp(V2).c:2462179) [code_label, frame]
void FUN_01353d90(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057ce00();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00693090();
  extern uint LAB_006930b0();
  extern uint LAB_006930f0();
  extern uint LAB_00693120();
  extern uint LAB_00693150();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00ac88c0();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  extern uint LAB_00acbba0();
  extern uint LAB_00ae33d0();
  extern uint LAB_00ae3400();
  extern uint LAB_00ae3430();
  extern uint LAB_00ae3450();
  extern uint LAB_00ae5700();
  extern uint LAB_00ae5720();
  extern uint LAB_00b6e3a0();
  extern uint LAB_00c88b60();
  extern uint LAB_00c88b80();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mPosition";
  local_3c[1] = (char *)0x2416c5e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = &LAB_00ac88c0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a1f8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mOrientation";
  local_3c[1] = (char *)0x2416c60;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ae33d0;
  local_14 = &LAB_00ae3400;
  local_10 = (code *)&LAB_00693120;
  local_c = FUN_00695040;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5700;
  local_3c[2] = (char *)0x10;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a234;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mScale";
  local_3c[1] = (char *)0x316f520;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x64;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a270;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mIsInvalid";
  local_3c[1] = (char *)0xd24b464b;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x6e;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a2ac;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mIsRolledOver";
  local_3c[1] = (char *)0xb1a64f7b;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x6d;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a2e8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mIsSelected";
  local_3c[1] = (char *)0x2416c61;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x6c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a324;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbPickable";
  local_3c[1] = (char *)0x2416c62;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x6f;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a360;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbIsTangible";
  local_3c[1] = (char *)0x2416c63;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x70;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a39c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mBoundingRadius";
  local_3c[1] = (char *)0x2416c64;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x5c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a3d8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mFootprintRadius";
  local_3c[1] = (char *)0x49100ec;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x60;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a414;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbIsBeingEdited";
  local_3c[1] = (char *)0x2416c65;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x72;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a450;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mModelChanged";
  local_3c[1] = (char *)0x2416c66;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x73;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a48c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbTransformDirty";
  local_3c[1] = (char *)0x2416c67;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x74;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a4c8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbFixed";
  local_3c[1] = (char *)0x2416c68;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x71;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a504;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbEnabled";
  local_3c[1] = (char *)0x2416c69;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x75;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a540;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbInView";
  local_3c[1] = (char *)0x2416c6a;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x76;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a57c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mDistanceFromCamera";
  local_3c[1] = (char *)0x2416c6b;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x68;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a5b8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbSupported";
  local_3c[1] = (char *)0x2416c6c;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x77;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a5f4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mFlags";
  local_3c[1] = (char *)0x2416c6d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x50;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a630;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMaterialType";
  local_3c[1] = (char *)0x2416c6e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x54;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a66c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbKeepPinnedToPlanet";
  local_3c[1] = (char *)0x445dc86;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0xa6;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a6a8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mModelKey";
  local_3c[1] = (char *)0x47df70d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ae3430;
  local_14 = &LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0x90;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a6e4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mLocalExtents";
  local_3c[1] = (char *)0x47df723;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00c88b60;
  local_14 = &LAB_00c88b80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x38;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a720;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mOriginalLocalExtents";
  local_3c[1] = (char *)0x5e8faa8;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00c88b60;
  local_14 = &LAB_00c88b80;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x20;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a75c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbIsGhost";
  local_3c[1] = (char *)0x771d7b4;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x78;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157a798;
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
