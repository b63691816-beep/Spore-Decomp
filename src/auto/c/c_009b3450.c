/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_009b3450 @ 0x009b3450 (SporeApp(V2).c:915635)
undefined4 FUN_009b3450(int param_1)
{
  *(int *)(param_1 + 0x348) = *(int *)(param_1 + 0x348) + 1;
  return *(undefined4 *)(param_1 + 0x348);
}

// FUN_009b3460 @ 0x009b3460 (SporeApp(V2).c:915644)
int FUN_009b3460(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x214) + 0x210);
  if (iVar1 == 0) {
    iVar1 = FUN_009b3460(*(int *)(param_1 + 0x214));
    *(int *)(param_1 + 0x210) = iVar1;
    return iVar1;
  }
  *(int *)(param_1 + 0x210) = iVar1;
  return iVar1;
}

// creature_body_static_view_operator_assign @ 0x009b3490 (SporeApp(V2).c:915661)
void creature_body_static_view_operator_assign(void *this, int param_1)
{
  undefined1 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 0x104;
  puVar1 = this;
  do {
    *puVar1 = puVar1[param_1 - (int)this];
    puVar1 = puVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)((int)this + 0x104) = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)((int)this + 0x108) = *(undefined4 *)(param_1 + 0x108);
  *(undefined4 *)((int)this + 0x10c) = *(undefined4 *)(param_1 + 0x10c);
  *(undefined4 *)((int)this + 0x110) = *(undefined4 *)(param_1 + 0x110);
  *(undefined4 *)((int)this + 0x114) = *(undefined4 *)(param_1 + 0x114);
  *(undefined4 *)((int)this + 0x118) = *(undefined4 *)(param_1 + 0x118);
  *(undefined4 *)((int)this + 0x11c) = *(undefined4 *)(param_1 + 0x11c);
  *(undefined4 *)((int)this + 0x120) = *(undefined4 *)(param_1 + 0x120);
  *(undefined4 *)((int)this + 0x124) = *(undefined4 *)(param_1 + 0x124);
  *(undefined4 *)((int)this + 0x128) = *(undefined4 *)(param_1 + 0x128);
  *(undefined4 *)((int)this + 300) = *(undefined4 *)(param_1 + 300);
  *(undefined4 *)((int)this + 0x130) = *(undefined4 *)(param_1 + 0x130);
  *(undefined4 *)((int)this + 0x134) = *(undefined4 *)(param_1 + 0x134);
  *(undefined4 *)((int)this + 0x138) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)((int)this + 0x13c) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)((int)this + 0x140) = *(undefined4 *)(param_1 + 0x140);
  *(undefined4 *)((int)this + 0x144) = *(undefined4 *)(param_1 + 0x144);
  *(undefined4 *)((int)this + 0x148) = *(undefined4 *)(param_1 + 0x148);
  *(undefined4 *)((int)this + 0x14c) = *(undefined4 *)(param_1 + 0x14c);
  puVar2 = (undefined4 *)(param_1 + 0x150);
  puVar4 = (undefined4 *)((int)this + 0x150);
  for (iVar3 = 0x2a; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)((int)this + 0x1f8) = *(undefined4 *)(param_1 + 0x1f8);
  *(undefined4 *)((int)this + 0x1fc) = *(undefined4 *)(param_1 + 0x1fc);
  *(undefined4 *)((int)this + 0x200) = *(undefined4 *)(param_1 + 0x200);
  *(undefined4 *)((int)this + 0x204) = *(undefined4 *)(param_1 + 0x204);
  *(undefined4 *)((int)this + 0x208) = *(undefined4 *)(param_1 + 0x208);
  *(undefined4 *)((int)this + 0x20c) = *(undefined4 *)(param_1 + 0x20c);
  *(undefined4 *)((int)this + 0x210) = *(undefined4 *)(param_1 + 0x210);
  *(undefined4 *)((int)this + 0x214) = *(undefined4 *)(param_1 + 0x214);
  *(undefined4 *)((int)this + 0x218) = *(undefined4 *)(param_1 + 0x218);
  *(undefined4 *)((int)this + 0x21c) = *(undefined4 *)(param_1 + 0x21c);
  puVar1 = (undefined1 *)((int)this + 0x220);
  iVar3 = 0x104;
  do {
    *puVar1 = puVar1[param_1 - (int)this];
    puVar1 = puVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)((int)this + 0x324) = *(undefined4 *)(param_1 + 0x324);
  *(undefined4 *)((int)this + 0x328) = *(undefined4 *)(param_1 + 0x328);
  *(undefined4 *)((int)this + 0x32c) = *(undefined4 *)(param_1 + 0x32c);
  *(undefined4 *)((int)this + 0x330) = *(undefined4 *)(param_1 + 0x330);
  *(undefined4 *)((int)this + 0x334) = *(undefined4 *)(param_1 + 0x334);
  *(undefined4 *)((int)this + 0x338) = *(undefined4 *)(param_1 + 0x338);
  *(undefined4 *)((int)this + 0x33c) = *(undefined4 *)(param_1 + 0x33c);
  *(undefined1 *)((int)this + 0x340) = *(undefined1 *)(param_1 + 0x340);
  *(undefined4 *)((int)this + 0x344) = *(undefined4 *)(param_1 + 0x344);
  *(undefined4 *)((int)this + 0x348) = *(undefined4 *)(param_1 + 0x348);
  *(undefined4 *)((int)this + 0x34c) = *(undefined4 *)(param_1 + 0x34c);
  *(undefined4 *)((int)this + 0x350) = *(undefined4 *)(param_1 + 0x350);
  *(undefined4 *)((int)this + 0x354) = *(undefined4 *)(param_1 + 0x354);
  *(undefined4 *)((int)this + 0x358) = *(undefined4 *)(param_1 + 0x358);
  *(undefined4 *)((int)this + 0x35c) = *(undefined4 *)(param_1 + 0x35c);
  *(undefined4 *)((int)this + 0x360) = *(undefined4 *)(param_1 + 0x360);
  *(undefined4 *)((int)this + 0x364) = *(undefined4 *)(param_1 + 0x364);
  *(undefined4 *)((int)this + 0x368) = *(undefined4 *)(param_1 + 0x368);
  *(undefined4 *)((int)this + 0x36c) = *(undefined4 *)(param_1 + 0x36c);
  *(undefined1 *)((int)this + 0x370) = *(undefined1 *)(param_1 + 0x370);
  *(undefined1 *)((int)this + 0x371) = *(undefined1 *)(param_1 + 0x371);
  *(undefined4 *)((int)this + 0x374) = *(undefined4 *)(param_1 + 0x374);
  *(undefined4 *)((int)this + 0x378) = *(undefined4 *)(param_1 + 0x378);
  *(undefined4 *)((int)this + 0x37c) = *(undefined4 *)(param_1 + 0x37c);
  puVar2 = (undefined4 *)(param_1 + 0x380);
  puVar4 = (undefined4 *)((int)this + 0x380);
  for (iVar3 = 0x29; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)((int)this + 0x424) = *(undefined4 *)(param_1 + 0x424);
  *(undefined4 *)((int)this + 0x428) = *(undefined4 *)(param_1 + 0x428);
  *(undefined1 *)((int)this + 0x42c) = *(undefined1 *)(param_1 + 0x42c);
  *(undefined4 *)((int)this + 0x430) = *(undefined4 *)(param_1 + 0x430);
  *(undefined4 *)((int)this + 0x434) = *(undefined4 *)(param_1 + 0x434);
  *(undefined4 *)((int)this + 0x438) = *(undefined4 *)(param_1 + 0x438);
  *(undefined4 *)((int)this + 0x43c) = *(undefined4 *)(param_1 + 0x43c);
  *(undefined4 *)((int)this + 0x440) = *(undefined4 *)(param_1 + 0x440);
  *(undefined4 *)((int)this + 0x444) = *(undefined4 *)(param_1 + 0x444);
  *(undefined4 *)((int)this + 0x448) = *(undefined4 *)(param_1 + 0x448);
  *(undefined4 *)((int)this + 0x44c) = *(undefined4 *)(param_1 + 0x44c);
  *(undefined4 *)((int)this + 0x450) = *(undefined4 *)(param_1 + 0x450);
  *(undefined4 *)((int)this + 0x454) = *(undefined4 *)(param_1 + 0x454);
  *(undefined4 *)((int)this + 0x458) = *(undefined4 *)(param_1 + 0x458);
  *(undefined4 *)((int)this + 0x45c) = *(undefined4 *)(param_1 + 0x45c);
  *(undefined4 *)((int)this + 0x460) = *(undefined4 *)(param_1 + 0x460);
  *(undefined1 *)((int)this + 0x464) = *(undefined1 *)(param_1 + 0x464);
  return;
}

// FUN_009b3850 @ 0x009b3850 (SporeApp(V2).c:915772) [ci_lift, frame, regvars]
undefined4 FUN_009b3850_ghidra(int param_1, int param_2, char *param_3)
{
  GHIDRA_FRAME(0x100);
  char cVar1;
  uint in_EAX;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
#define local_100 GHIDRA_FARR(undefined1, [256], 0x100)
  
  uVar2 = in_EAX & 0xffffff00;
  if (param_1 != 0) {
    if (param_2 == 0) {
      uVar3 = FUN_00938470(param_1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    if (param_3 != (char *)0x0) {
      pcVar4 = param_3;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if (pcVar4 == param_3 + 1) {
        param_3 = (char *)0x0;
      }
    }
    FUN_00938470((int)local_100);
    if (param_3 != (char *)0x0) {
      uVar3 = FUN_00938470(param_1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar3 = FUN_00938470(param_1);
    uVar2 = CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar2;
}
#undef local_100

// FUN_009b3920 @ 0x009b3920 (SporeApp(V2).c:915811)
void FUN_009b3920(void *this, undefined4 *param_1, undefined4 *param_2)
{
  *(undefined4 *)((int)this + 0x1644) = *param_1;
  *(undefined4 *)((int)this + 0x1648) = param_1[1];
  *(undefined4 *)((int)this + 0x164c) = param_1[2];
  *(undefined4 *)((int)this + 0x1650) = *param_2;
  *(undefined4 *)((int)this + 0x1654) = param_2[1];
  *(undefined4 *)((int)this + 0x1658) = param_2[2];
  *(undefined4 *)((int)this + 0x165c) = param_2[3];
  return;
}

// FUN_009b3970 @ 0x009b3970 (SporeApp(V2).c:915828) [regvars]
#undef _DAT_01550d50
#undef _DAT_0166c270
#undef _DAT_0166c274
#define _DAT_01550d50 (*(undefined4 *)GIMG(0x1550d50))
#define _DAT_0166c270 (*(undefined4 *)GIMG(0x166c270))
#define _DAT_0166c274 (*(undefined4 *)GIMG(0x166c274))
float10 FUN_009b3970(void)
{
  float10 fVar1;
  float in_XMM0_Da;
  float fVar2;
  
  fVar2 = in_XMM0_Da / _DAT_01550d50;
  if (0.0 < fVar2) {
    if (1.0 < fVar2) {
      fVar2 = 1.0;
    }
  }
  else {
    fVar2 = 0.0;
  }
  if ((_DAT_0166c274 & 1) == 0) {
    _DAT_0166c274 = _DAT_0166c274 | 1;
    _DAT_0166c270 = 0.17453294;
  }
  fVar1 = (float10)_CIpow(fVar2);
  return ((float10)1 - fVar1) * (float10)_DAT_0166c270;
}
#undef _DAT_01550d50
#undef _DAT_0166c270
#undef _DAT_0166c274

// FUN_009b39e0 @ 0x009b39e0 (SporeApp(V2).c:915856)
#undef _DAT_0166c278
#undef _DAT_0166c27c
#define _DAT_0166c278 (*(undefined4 *)GIMG(0x166c278))
#define _DAT_0166c27c (*(undefined4 *)GIMG(0x166c27c))
void FUN_009b39e0(double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  
  if ((DAT_0166c280 & 1) == 0) {
    DAT_0166c280 = DAT_0166c280 | 1;
    _DAT_0166c27c = 3.1415927;
  }
  fVar1 = ABS(param_1) / _DAT_0166c27c;
  fVar2 = 0.0;
  if ((0.0 < fVar1) && (fVar2 = fVar1, 1.0 < fVar1)) {
    fVar2 = 1.0;
  }
  if ((DAT_0166c280 & 2) == 0) {
    DAT_0166c280 = DAT_0166c280 | 2;
    _DAT_0166c278 = 0x3e685697;
  }
  _CIpow(fVar2);
  return;
}
#undef _DAT_0166c278
#undef _DAT_0166c27c

// FUN_009b3aa0 @ 0x009b3aa0 (SporeApp(V2).c:915881)
void FUN_009b3aa0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x260) = param_1;
  return;
}

// sym_4creature_body_wiggle_static_data @ 0x009b3ab0 (SporeApp(V2).c:915890) [ci_lift, unknown_ret]
undefined4 sym_4creature_body_wiggle_static_data_ghidra(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined1 *)((int)this + 0x38) = *(undefined1 *)(param_1 + 0xe);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// anim_transform_view_Shuffle @ 0x009b3b20 (SporeApp(V2).c:915913)
void anim_transform_view_Shuffle(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 != (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x18);
    *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + 0x1c);
    *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)this + 0x20);
    *(undefined4 *)((int)this + 0x30) = *param_1;
    *(undefined4 *)((int)this + 0x34) = param_1[1];
    *(undefined4 *)((int)this + 0x38) = param_1[2];
    *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x30);
    *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)((int)this + 0x34);
    *(undefined4 *)((int)this + 0x20) = *(undefined4 *)((int)this + 0x38);
  }
  if (param_2 != (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x40);
    *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x44);
    *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x48);
    *(undefined4 *)((int)this + 0x5c) = *param_2;
    *(undefined4 *)((int)this + 0x60) = param_2[1];
    *(undefined4 *)((int)this + 100) = param_2[2];
    *(undefined4 *)((int)this + 0x68) = param_2[3];
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x5c);
    *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x60);
    *(undefined4 *)((int)this + 0x44) = *(undefined4 *)((int)this + 100);
    *(undefined4 *)((int)this + 0x48) = *(undefined4 *)((int)this + 0x68);
  }
  if (param_3 != (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0x6c) = *param_3;
  }
  return;
}

// FUN_009b3bc0 @ 0x009b3bc0 (SporeApp(V2).c:915949)
void FUN_009b3bc0(int param_1)
{
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  return;
}

// FUN_009b3c10 @ 0x009b3c10 (SporeApp(V2).c:915966)
float10 FUN_009b3c10(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  
  fVar1 = param_2 * 0.5;
  if (fVar1 < param_1) {
    return (float10)param_1 - (float10)(int)((fVar1 + param_1) / param_2) * (float10)param_2;
  }
  if (param_1 <= -fVar1) {
    return (float10)param_1 - (float10)(int)((param_1 - fVar1) / param_2) * (float10)param_2;
  }
  return (float10)param_1;
}

// FUN_009b3c80 @ 0x009b3c80 (SporeApp(V2).c:915983)
void FUN_009b3c80(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  return;
}

// FUN_009b3cd0 @ 0x009b3cd0 (SporeApp(V2).c:916003)
int FUN_009b3cd0(int param_1)
{
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  memset((void *)(param_1 + 0x150),0,0xa8);
  *(undefined4 *)(param_1 + 0x32c) = 0;
  *(undefined4 *)(param_1 + 0x328) = 0;
  *(undefined4 *)(param_1 + 0x324) = 0;
  *(undefined4 *)(param_1 + 0x338) = 0;
  *(undefined4 *)(param_1 + 0x334) = 0;
  *(undefined4 *)(param_1 + 0x330) = 0;
  *(undefined4 *)(param_1 + 0x34c) = 0;
  *(undefined4 *)(param_1 + 0x348) = 0;
  *(undefined4 *)(param_1 + 0x344) = 0;
  *(undefined4 *)(param_1 + 0x358) = 0;
  *(undefined4 *)(param_1 + 0x354) = 0;
  *(undefined4 *)(param_1 + 0x350) = 0;
  *(undefined4 *)(param_1 + 0x364) = 0;
  *(undefined4 *)(param_1 + 0x360) = 0;
  *(undefined4 *)(param_1 + 0x35c) = 0;
  *(undefined4 *)(param_1 + 0x380) = 0;
  *(undefined4 *)(param_1 + 0x450) = 0;
  *(undefined4 *)(param_1 + 0x44c) = 0;
  *(undefined4 *)(param_1 + 0x448) = 0;
  *(undefined4 *)(param_1 + 0x460) = 0;
  *(undefined4 *)(param_1 + 0x45c) = 0;
  *(undefined4 *)(param_1 + 0x458) = 0;
  return param_1;
}

// FUN_009b3e40 @ 0x009b3e40 (SporeApp(V2).c:916051)
void FUN_009b3e40(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = param_1;
  puVar3 = this;
  for (iVar1 = 0x41; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x104) = param_1[0x41];
  *(undefined4 *)((int)this + 0x108) = param_1[0x42];
  *(undefined4 *)((int)this + 0x10c) = param_1[0x43];
  *(undefined4 *)((int)this + 0x110) = param_1[0x44];
  *(undefined4 *)((int)this + 0x114) = param_1[0x45];
  *(undefined4 *)((int)this + 0x118) = param_1[0x46];
  *(undefined4 *)((int)this + 0x11c) = param_1[0x47];
  *(undefined4 *)((int)this + 0x120) = param_1[0x48];
  *(undefined4 *)((int)this + 0x124) = param_1[0x49];
  *(undefined4 *)((int)this + 0x128) = param_1[0x4a];
  *(undefined4 *)((int)this + 300) = param_1[0x4b];
  *(undefined4 *)((int)this + 0x130) = param_1[0x4c];
  *(undefined4 *)((int)this + 0x134) = param_1[0x4d];
  *(undefined4 *)((int)this + 0x138) = param_1[0x4e];
  *(undefined4 *)((int)this + 0x13c) = param_1[0x4f];
  *(undefined4 *)((int)this + 0x140) = param_1[0x50];
  *(undefined4 *)((int)this + 0x144) = param_1[0x51];
  *(undefined4 *)((int)this + 0x148) = param_1[0x52];
  *(undefined4 *)((int)this + 0x14c) = param_1[0x53];
  puVar2 = param_1 + 0x54;
  puVar3 = (undefined4 *)((int)this + 0x150);
  for (iVar1 = 0x2a; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x1f8) = param_1[0x7e];
  *(undefined4 *)((int)this + 0x1fc) = param_1[0x7f];
  *(undefined4 *)((int)this + 0x200) = param_1[0x80];
  *(undefined4 *)((int)this + 0x204) = param_1[0x81];
  *(undefined4 *)((int)this + 0x208) = param_1[0x82];
  *(undefined4 *)((int)this + 0x20c) = param_1[0x83];
  *(undefined4 *)((int)this + 0x210) = param_1[0x84];
  *(undefined4 *)((int)this + 0x214) = param_1[0x85];
  *(undefined4 *)((int)this + 0x218) = param_1[0x86];
  *(undefined4 *)((int)this + 0x21c) = param_1[0x87];
  puVar2 = param_1 + 0x88;
  puVar3 = (undefined4 *)((int)this + 0x220);
  for (iVar1 = 0x41; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x324) = param_1[0xc9];
  *(undefined4 *)((int)this + 0x328) = param_1[0xca];
  *(undefined4 *)((int)this + 0x32c) = param_1[0xcb];
  *(undefined4 *)((int)this + 0x330) = param_1[0xcc];
  *(undefined4 *)((int)this + 0x334) = param_1[0xcd];
  *(undefined4 *)((int)this + 0x338) = param_1[0xce];
  *(undefined4 *)((int)this + 0x33c) = param_1[0xcf];
  *(undefined1 *)((int)this + 0x340) = *(undefined1 *)(param_1 + 0xd0);
  *(undefined4 *)((int)this + 0x344) = param_1[0xd1];
  *(undefined4 *)((int)this + 0x348) = param_1[0xd2];
  *(undefined4 *)((int)this + 0x34c) = param_1[0xd3];
  *(undefined4 *)((int)this + 0x350) = param_1[0xd4];
  *(undefined4 *)((int)this + 0x354) = param_1[0xd5];
  *(undefined4 *)((int)this + 0x358) = param_1[0xd6];
  *(undefined4 *)((int)this + 0x35c) = param_1[0xd7];
  *(undefined4 *)((int)this + 0x360) = param_1[0xd8];
  *(undefined4 *)((int)this + 0x364) = param_1[0xd9];
  *(undefined4 *)((int)this + 0x368) = param_1[0xda];
  *(undefined4 *)((int)this + 0x36c) = param_1[0xdb];
  *(undefined1 *)((int)this + 0x370) = *(undefined1 *)(param_1 + 0xdc);
  *(undefined1 *)((int)this + 0x371) = *(undefined1 *)((int)param_1 + 0x371);
  *(undefined4 *)((int)this + 0x374) = param_1[0xdd];
  *(undefined4 *)((int)this + 0x378) = param_1[0xde];
  *(undefined4 *)((int)this + 0x37c) = param_1[0xdf];
  puVar2 = param_1 + 0xe0;
  puVar3 = (undefined4 *)((int)this + 0x380);
  for (iVar1 = 0x29; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x424) = param_1[0x109];
  *(undefined4 *)((int)this + 0x428) = param_1[0x10a];
  *(undefined1 *)((int)this + 0x42c) = *(undefined1 *)(param_1 + 0x10b);
  *(undefined4 *)((int)this + 0x430) = param_1[0x10c];
  *(undefined4 *)((int)this + 0x434) = param_1[0x10d];
  *(undefined4 *)((int)this + 0x438) = param_1[0x10e];
  *(undefined4 *)((int)this + 0x43c) = param_1[0x10f];
  *(undefined4 *)((int)this + 0x440) = param_1[0x110];
  *(undefined4 *)((int)this + 0x444) = param_1[0x111];
  *(undefined4 *)((int)this + 0x448) = param_1[0x112];
  *(undefined4 *)((int)this + 0x44c) = param_1[0x113];
  *(undefined4 *)((int)this + 0x450) = param_1[0x114];
  *(undefined4 *)((int)this + 0x454) = param_1[0x115];
  *(undefined4 *)((int)this + 0x458) = param_1[0x116];
  *(undefined4 *)((int)this + 0x45c) = param_1[0x117];
  *(undefined4 *)((int)this + 0x460) = param_1[0x118];
  *(undefined1 *)((int)this + 0x464) = *(undefined1 *)(param_1 + 0x119);
  return;
}

// FUN_009b41e0 @ 0x009b41e0 (SporeApp(V2).c:916161)
void FUN_009b41e0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  return;
}

// FUN_009b4230 @ 0x009b4230 (SporeApp(V2).c:916181)
void FUN_009b4230(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined1 *)((int)this + 4) = *(undefined1 *)(param_1 + 1);
  *(undefined1 *)((int)this + 5) = *(undefined1 *)((int)param_1 + 5);
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  return;
}

// FUN_009b4290 @ 0x009b4290 (SporeApp(V2).c:916201) [ci_lift, unknown_ret]
undefined4 FUN_009b4290_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 4;
    puVar1 = param_1 + 4;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-3] = puVar1[-3];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
        puVar2[4] = puVar1[4];
        puVar2[5] = puVar1[5];
        puVar2[6] = puVar1[6];
        puVar2[7] = puVar1[7];
      }
      param_1 = param_1 + 0xc;
      puVar1 = puVar1 + 0xc;
      param_3 = param_3 + 0xc;
      puVar2 = puVar2 + 0xc;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009b4310 @ 0x009b4310 (SporeApp(V2).c:916236)
void * FUN_009b4310(int param_1, int param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    creature_body_static_view_operator_assign(param_3,param_1);
    param_1 = param_1 + 0x468;
    param_3 = (void *)((int)param_3 + 0x468);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_009b4350 @ 0x009b4350 (SporeApp(V2).c:916252)
undefined4 * FUN_009b4350(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 9;
    puVar1 = param_1 + 9;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-8] = puVar1[-8];
        puVar2[-7] = puVar1[-7];
        puVar2[-6] = puVar1[-6];
        puVar2[-5] = puVar1[-5];
        puVar2[-4] = puVar1[-4];
        puVar2[-3] = puVar1[-3];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
        puVar2[4] = puVar1[4];
        *(undefined1 *)(puVar2 + 5) = *(undefined1 *)(puVar1 + 5);
      }
      param_1 = param_1 + 0xf;
      puVar1 = puVar1 + 0xf;
      param_3 = param_3 + 0xf;
      puVar2 = puVar2 + 0xf;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_009b43f0 @ 0x009b43f0 (SporeApp(V2).c:916291)
undefined4 * FUN_009b43f0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = param_3 + 9;
    puVar2 = param_1 + 9;
    do {
      *param_3 = *param_1;
      puVar1[-8] = puVar2[-8];
      puVar1[-7] = puVar2[-7];
      puVar1[-6] = puVar2[-6];
      puVar1[-5] = puVar2[-5];
      param_1 = param_1 + 0xf;
      param_3 = param_3 + 0xf;
      puVar1[-4] = puVar2[-4];
      puVar1[-3] = puVar2[-3];
      puVar1[-2] = puVar2[-2];
      puVar1[-1] = puVar2[-1];
      *puVar1 = *puVar2;
      puVar1[1] = puVar2[1];
      puVar1[2] = puVar2[2];
      puVar1[3] = puVar2[3];
      puVar1[4] = puVar2[4];
      *(undefined1 *)(puVar1 + 5) = *(undefined1 *)(puVar2 + 5);
      puVar1 = puVar1 + 0xf;
      puVar2 = puVar2 + 0xf;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_009b4490 @ 0x009b4490 (SporeApp(V2).c:916328)
void FUN_009b4490(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 != param_2) {
    puVar1 = param_1 + 0xb;
    do {
      puVar3 = param_3;
      puVar4 = param_1;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar1[-2] = param_3[9];
      puVar1[-1] = param_3[10];
      *puVar1 = param_3[0xb];
      param_1 = param_1 + 0xc;
      puVar1 = puVar1 + 0xc;
    } while (param_1 != param_2);
  }
  return;
}

// FUN_009b44e0 @ 0x009b44e0 (SporeApp(V2).c:916358)
void FUN_009b44e0(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x2c);
    do {
      if (puVar1 != (undefined4 *)0x2c) {
        puVar1[-0xb] = *param_3;
        puVar1[-8] = param_3[3];
        puVar1[-5] = param_3[6];
        puVar1[-10] = param_3[1];
        puVar1[-7] = param_3[4];
        puVar1[-4] = param_3[7];
        puVar1[-9] = param_3[2];
        puVar1[-6] = param_3[5];
        puVar1[-3] = param_3[8];
        puVar1[-2] = param_3[9];
        puVar1[-1] = param_3[10];
        *puVar1 = param_3[0xb];
      }
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 0xc;
    } while (param_2 != 0);
  }
  return;
}

// FUN_009b4550 @ 0x009b4550 (SporeApp(V2).c:916389)
void FUN_009b4550(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 0xb;
    puVar3 = param_1 + 0xb;
    do {
      puVar4 = param_1;
      puVar5 = param_3;
      for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar2[-2] = puVar3[-2];
      puVar2[-1] = puVar3[-1];
      *puVar2 = *puVar3;
      param_1 = param_1 + 0xc;
      param_3 = param_3 + 0xc;
      puVar2 = puVar2 + 0xc;
      puVar3 = puVar3 + 0xc;
    } while (param_1 != param_2);
  }
  return;
}

// FUN_009b45b0 @ 0x009b45b0 (SporeApp(V2).c:916423)
void FUN_009b45b0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  *(undefined4 *)((int)this + 0x6c) = param_1[0x1b];
  *(undefined1 *)((int)this + 0x70) = *(undefined1 *)(param_1 + 0x1c);
  *(undefined1 *)((int)this + 0x71) = *(undefined1 *)((int)param_1 + 0x71);
  *(undefined4 *)((int)this + 0x74) = param_1[0x1d];
  *(undefined4 *)((int)this + 0x78) = param_1[0x1e];
  *(undefined4 *)((int)this + 0x7c) = param_1[0x1f];
  *(undefined4 *)((int)this + 0x80) = param_1[0x20];
  *(undefined4 *)((int)this + 0x84) = param_1[0x21];
  *(undefined4 *)((int)this + 0x88) = param_1[0x22];
  *(undefined4 *)((int)this + 0x8c) = param_1[0x23];
  *(undefined4 *)((int)this + 0x90) = param_1[0x24];
  *(undefined4 *)((int)this + 0x94) = param_1[0x25];
  *(undefined4 *)((int)this + 0x98) = param_1[0x26];
  *(undefined4 *)((int)this + 0x9c) = param_1[0x27];
  *(undefined4 *)((int)this + 0xa0) = param_1[0x28];
  *(undefined4 *)((int)this + 0xa4) = param_1[0x29];
  *(undefined1 *)((int)this + 0xa8) = *(undefined1 *)(param_1 + 0x2a);
  *(undefined1 *)((int)this + 0xa9) = *(undefined1 *)((int)param_1 + 0xa9);
  *(undefined4 *)((int)this + 0xac) = param_1[0x2b];
  *(undefined4 *)((int)this + 0xb0) = param_1[0x2c];
  *(undefined4 *)((int)this + 0xb4) = param_1[0x2d];
  *(undefined4 *)((int)this + 0xb8) = param_1[0x2e];
  *(undefined4 *)((int)this + 0xbc) = param_1[0x2f];
  *(undefined4 *)((int)this + 0xc0) = param_1[0x30];
  *(undefined4 *)((int)this + 0xc4) = param_1[0x31];
  *(undefined4 *)((int)this + 200) = param_1[0x32];
  *(undefined4 *)((int)this + 0xcc) = param_1[0x33];
  *(undefined4 *)((int)this + 0xd0) = param_1[0x34];
  *(undefined4 *)((int)this + 0xd4) = param_1[0x35];
  *(undefined4 *)((int)this + 0xd8) = param_1[0x36];
  *(undefined4 *)((int)this + 0xdc) = param_1[0x37];
  *(undefined4 *)((int)this + 0xe0) = param_1[0x38];
  *(undefined4 *)((int)this + 0xe4) = param_1[0x39];
  *(undefined4 *)((int)this + 0xe8) = param_1[0x3a];
  *(undefined4 *)((int)this + 0xec) = param_1[0x3b];
  *(undefined4 *)((int)this + 0xf0) = param_1[0x3c];
  return;
}

// FUN_009b47f0 @ 0x009b47f0 (SporeApp(V2).c:916494)
void FUN_009b47f0(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_2 != param_1) {
    puVar1 = (undefined4 *)(param_2 + 0x10);
    puVar2 = (undefined4 *)(param_3 + 0x10);
    do {
      *(undefined4 *)(param_3 + -0x30) = *(undefined4 *)(param_2 + -0x30);
      puVar2[-0xf] = puVar1[-0xf];
      puVar2[-0xe] = puVar1[-0xe];
      puVar2[-0xd] = puVar1[-0xd];
      param_2 = param_2 + -0x30;
      param_3 = param_3 + -0x30;
      puVar2[-0xc] = puVar1[-0xc];
      puVar2[-0xb] = puVar1[-0xb];
      puVar2[-10] = puVar1[-10];
      puVar2[-9] = puVar1[-9];
      puVar2[-8] = puVar1[-8];
      puVar2[-7] = puVar1[-7];
      puVar2[-6] = puVar1[-6];
      puVar2[-5] = puVar1[-5];
      puVar1 = puVar1 + -0xc;
      puVar2 = puVar2 + -0xc;
    } while (param_2 != param_1);
  }
  return;
}

// FUN_009b4870 @ 0x009b4870 (SporeApp(V2).c:916527)
int FUN_009b4870(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_2 != param_1) {
    puVar1 = (undefined4 *)(param_2 + 0x24);
    puVar2 = (undefined4 *)(param_3 + 0x24);
    do {
      *(undefined4 *)(param_3 + -0x3c) = *(undefined4 *)(param_2 + -0x3c);
      puVar2[-0x17] = puVar1[-0x17];
      puVar2[-0x16] = puVar1[-0x16];
      puVar2[-0x15] = puVar1[-0x15];
      puVar2[-0x14] = puVar1[-0x14];
      param_2 = param_2 + -0x3c;
      param_3 = param_3 + -0x3c;
      puVar2[-0x13] = puVar1[-0x13];
      puVar2[-0x12] = puVar1[-0x12];
      puVar2[-0x11] = puVar1[-0x11];
      puVar2[-0x10] = puVar1[-0x10];
      puVar2[-0xf] = puVar1[-0xf];
      puVar2[-0xe] = puVar1[-0xe];
      puVar2[-0xd] = puVar1[-0xd];
      puVar2[-0xc] = puVar1[-0xc];
      puVar2[-0xb] = puVar1[-0xb];
      *(undefined1 *)(puVar2 + -10) = *(undefined1 *)(puVar1 + -10);
      puVar1 = puVar1 + -0xf;
      puVar2 = puVar2 + -0xf;
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}

// FUN_009b4910 @ 0x009b4910 (SporeApp(V2).c:916564) [ci_lift, unknown_ret]
undefined4 FUN_009b4910_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 0xb;
    puVar1 = param_1 + 0xb;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-8] = puVar1[-8];
        puVar2[-5] = puVar1[-5];
        puVar2[-10] = puVar1[-10];
        puVar2[-7] = puVar1[-7];
        puVar2[-4] = puVar1[-4];
        puVar2[-9] = puVar1[-9];
        puVar2[-6] = puVar1[-6];
        puVar2[-3] = puVar1[-3];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
      }
      param_1 = param_1 + 0xc;
      puVar1 = puVar1 + 0xc;
      param_3 = param_3 + 0xc;
      puVar2 = puVar2 + 0xc;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// do_move_start_332590 @ 0x009b4990 (SporeApp(V2).c:916599)
undefined4 * do_move_start_332590(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 4;
    puVar1 = param_1 + 4;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        *(undefined1 *)(puVar2 + -3) = *(undefined1 *)(puVar1 + -3);
        *(undefined1 *)((int)puVar2 + -0xb) = *(undefined1 *)((int)puVar1 + -0xb);
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
        puVar2[4] = puVar1[4];
        puVar2[5] = puVar1[5];
        puVar2[6] = puVar1[6];
      }
      param_1 = param_1 + 0xb;
      puVar1 = puVar1 + 0xb;
      param_3 = param_3 + 0xb;
      puVar2 = puVar2 + 0xb;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_009b4a20 @ 0x009b4a20 (SporeApp(V2).c:916635)
undefined4 * FUN_009b4a20(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = param_3 + 4;
    puVar2 = param_1 + 4;
    do {
      *param_3 = *param_1;
      *(undefined1 *)(puVar1 + -3) = *(undefined1 *)(puVar2 + -3);
      *(undefined1 *)((int)puVar1 + -0xb) = *(undefined1 *)((int)puVar2 + -0xb);
      param_1 = param_1 + 0xb;
      param_3 = param_3 + 0xb;
      puVar1[-2] = puVar2[-2];
      puVar1[-1] = puVar2[-1];
      *puVar1 = *puVar2;
      puVar1[1] = puVar2[1];
      puVar1[2] = puVar2[2];
      puVar1[3] = puVar2[3];
      puVar1[4] = puVar2[4];
      puVar1[5] = puVar2[5];
      puVar1[6] = puVar2[6];
      puVar1 = puVar1 + 0xb;
      puVar2 = puVar2 + 0xb;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_009b4ab0 @ 0x009b4ab0 (SporeApp(V2).c:916669)
void FUN_009b4ab0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_2 != param_1) {
    puVar2 = param_2 + 0xb;
    puVar3 = param_3 + 0xb;
    do {
      param_2 = param_2 + -0xc;
      param_3 = param_3 + -0xc;
      puVar4 = param_2;
      puVar5 = param_3;
      for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar3[-0xe] = puVar2[-0xe];
      puVar3[-0xd] = puVar2[-0xd];
      puVar3[-0xc] = puVar2[-0xc];
      puVar2 = puVar2 + -0xc;
      puVar3 = puVar3 + -0xc;
    } while (param_2 != param_1);
  }
  return;
}

// FUN_009b4b10 @ 0x009b4b10 (SporeApp(V2).c:916703)
int FUN_009b4b10(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_2 != param_1) {
    puVar1 = (undefined4 *)(param_2 + 0x10);
    puVar2 = (undefined4 *)(param_3 + 0x10);
    do {
      *(undefined4 *)(param_3 + -0x2c) = *(undefined4 *)(param_2 + -0x2c);
      *(undefined1 *)(puVar2 + -0xe) = *(undefined1 *)(puVar1 + -0xe);
      *(undefined1 *)((int)puVar2 + -0x37) = *(undefined1 *)((int)puVar1 + -0x37);
      param_2 = param_2 + -0x2c;
      param_3 = param_3 + -0x2c;
      puVar2[-0xd] = puVar1[-0xd];
      puVar2[-0xc] = puVar1[-0xc];
      puVar2[-0xb] = puVar1[-0xb];
      puVar2[-10] = puVar1[-10];
      puVar2[-9] = puVar1[-9];
      puVar2[-8] = puVar1[-8];
      puVar2[-7] = puVar1[-7];
      puVar2[-6] = puVar1[-6];
      puVar2[-5] = puVar1[-5];
      puVar1 = puVar1 + -0xb;
      puVar2 = puVar2 + -0xb;
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}

// FUN_009b4ba0 @ 0x009b4ba0 (SporeApp(V2).c:916737) [ci_lift, frame]
void FUN_009b4ba0_ghidra(float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x20);
  float10 fVar1;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  checkerlib_Normalize(&local_18,param_2,&local_1c);
  if (local_1c < 1e-06) {
    local_1c = 0.0;
    if (param_3 == (float *)0x0) {
      local_c[0] = 1.0;
      local_c[1] = 0.0;
      local_c[2] = 0.0;
      param_3 = local_c;
    }
    local_18 = *param_3;
    local_14 = param_3[1];
    local_10 = param_3[2];
  }
  else if (local_1c < 0.01) {
    if (param_2[3] < 0.0) {
      local_1c = local_1c * -2.0;
    }
    else {
      local_1c = local_1c * 2.0;
    }
  }
  else {
    local_1c = param_2[3];
    if (-1.0 < local_1c) {
      if (1.0 < local_1c) {
        local_1c = 1.0;
      }
    }
    else {
      local_1c = -1.0;
    }
    fVar1 = (float10)ghidra_CIacos();
    local_1c = (float)(fVar1 + fVar1);
    if ((float10)3.1415927 < fVar1 + fVar1) {
      local_1c = local_1c - 6.2831855;
    }
  }
  *param_1 = local_18;
  param_1[1] = local_14;
  param_1[2] = local_10;
  param_1[3] = local_1c;
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_009b4ce0 @ 0x009b4ce0 (SporeApp(V2).c:916793)
void FUN_009b4ce0(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_8;
  
  local_8 = (*(int *)(param_1 + 0x388) - *(int *)(param_1 + 900)) / 0x468;
  if (0 < local_8) {
    iVar4 = 0;
    do {
      iVar2 = *(int *)(param_1 + 900);
      iVar1 = iVar4 + iVar2;
      if (iVar1 != 0) {
        if ((*(byte *)(iVar1 + 0x150) & 8) == 0) {
          uVar6 = 0;
          iVar3 = *(int *)(iVar1 + 0x1fc);
          do {
            iVar5 = iVar3;
            uVar6 = uVar6 + 1;
            if ((iVar5 == 0) || ((*(byte *)(iVar5 * 0x468 + 0x150 + iVar2) & 8) != 0)) break;
            iVar3 = *(int *)(iVar5 * 0x468 + 0x1fc + iVar2);
          } while (uVar6 < 0xff);
          *(int *)(iVar1 + 0x430) = iVar5;
        }
        else {
          *(undefined4 *)(iVar1 + 0x430) = *(undefined4 *)(iVar1 + 0x1f8);
        }
      }
      iVar4 = iVar4 + 0x468;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}

// FUN_009b4d90 @ 0x009b4d90 (SporeApp(V2).c:916835) [ci_lift, regvars]
undefined4 FUN_009b4d90_ghidra(void)
{
  int iVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  
  iVar4 = *(int *)(unaff_ESI + 0x440) * 0x468 + *(int *)(in_EAX + 900);
  iVar1 = *(int *)(iVar4 + 0x214);
  iVar2 = 0;
  iVar3 = iVar1;
  if (iVar1 != unaff_ESI) {
    do {
      iVar3 = *(int *)(iVar3 + 0x214);
      iVar2 = iVar2 + 1;
    } while (iVar3 != unaff_ESI);
    if (iVar2 != 0) {
      if (iVar2 == 1) {
        return *(undefined4 *)(iVar4 + 0x1fc);
      }
      iVar3 = iVar2 / 2 + 1;
      while( true ) {
        if (iVar1 == unaff_ESI) {
          return 0;
        }
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) break;
        iVar1 = *(int *)(iVar1 + 0x214);
      }
      return *(undefined4 *)(iVar1 + 0x1f8);
    }
  }
  return *(undefined4 *)(unaff_ESI + 0x1f8);
}

// FUN_009b4e00 @ 0x009b4e00 (SporeApp(V2).c:916875) [ci_lift, frame, regvars]
void FUN_009b4e00_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  int unaff_ESI;
  int unaff_EDI;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  pfVar11 = (float *)FUN_0099c1a0(local_c,(float *)(unaff_ESI + 0x118),(float *)(unaff_ESI + 0x344))
  ;
  fVar1 = *(float *)(unaff_ESI + 0x10c);
  fVar2 = *pfVar11;
  fVar3 = *(float *)(unaff_ESI + 0x110);
  fVar4 = pfVar11[1];
  fVar5 = *(float *)(unaff_ESI + 0x114);
  fVar6 = pfVar11[2];
  pfVar11 = (float *)FUN_0099c1a0(local_c,(float *)(unaff_EDI + 0x118),(float *)(unaff_EDI + 0x344))
  ;
  fVar7 = *(float *)(unaff_EDI + 0x110);
  fVar8 = *(float *)(unaff_EDI + 0x114);
  fVar9 = pfVar11[1];
  fVar10 = pfVar11[2];
  *(float *)(unaff_ESI + 0x448) = (*pfVar11 + *(float *)(unaff_EDI + 0x10c)) - (fVar1 + fVar2);
  *(float *)(unaff_ESI + 0x44c) = (fVar7 + fVar9) - (fVar3 + fVar4);
  *(float *)(unaff_ESI + 0x450) = (fVar8 + fVar10) - (fVar5 + fVar6);
  *(float *)(unaff_ESI + 0x454) =
       SQRT(*(float *)(unaff_ESI + 0x448) * *(float *)(unaff_ESI + 0x448) +
            *(float *)(unaff_ESI + 0x44c) * *(float *)(unaff_ESI + 0x44c) +
            *(float *)(unaff_ESI + 0x450) * *(float *)(unaff_ESI + 0x450));
  return;
}
#undef local_c

// FUN_009b4ef0 @ 0x009b4ef0 (SporeApp(V2).c:916919) [ci_lift, frame, regvars]
void FUN_009b4ef0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int in_EAX;
  int iVar11;
  float *pfVar12;
  int iVar13;
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar11 = FUN_009b4d90();
  *(int *)(param_1 + 0x444) = iVar11;
  iVar11 = iVar11 * 0x468 + *(int *)(in_EAX + 900);
  iVar13 = *(int *)(param_1 + 0x440) * 0x468 + *(int *)(in_EAX + 900);
  FUN_009b4e00();
  FUN_009b4e00();
  fVar1 = *(float *)(param_1 + 0x450);
  fVar2 = *(float *)(param_1 + 0x44c);
  fVar3 = *(float *)(param_1 + 0x448);
  *(float *)(iVar11 + 0x458) =
       fVar1 * *(float *)(iVar11 + 0x44c) - fVar2 * *(float *)(iVar11 + 0x450);
  *(float *)(iVar11 + 0x45c) =
       fVar3 * *(float *)(iVar11 + 0x450) - *(float *)(iVar11 + 0x448) * fVar1;
  *(float *)(iVar11 + 0x460) =
       *(float *)(iVar11 + 0x448) * fVar2 - fVar3 * *(float *)(iVar11 + 0x44c);
  pfVar12 = (float *)FUN_0099c1a0(local_18,(float *)(param_1 + 0x118),(float *)(param_1 + 0x344));
  fVar1 = *pfVar12;
  fVar2 = *(float *)(param_1 + 0x10c);
  fVar3 = *(float *)(param_1 + 0x110);
  fVar4 = pfVar12[1];
  fVar5 = *(float *)(param_1 + 0x114);
  fVar6 = pfVar12[2];
  pfVar12 = (float *)FUN_0099c1a0(local_c,(float *)(iVar13 + 0x118),(float *)(iVar13 + 0x344));
  fVar7 = *(float *)(iVar13 + 0x110);
  fVar8 = *(float *)(iVar13 + 0x114);
  fVar9 = pfVar12[1];
  fVar10 = pfVar12[2];
  *(float *)(param_1 + 0x458) = (*pfVar12 + *(float *)(iVar13 + 0x10c)) - (fVar1 + fVar2);
  *(float *)(param_1 + 0x45c) = (fVar7 + fVar9) - (fVar3 + fVar4);
  *(float *)(param_1 + 0x460) = (fVar8 + fVar10) - (fVar5 + fVar6);
  return;
}
#undef local_18
#undef local_c

// FUN_009b5080 @ 0x009b5080 (SporeApp(V2).c:916974)
int FUN_009b5080(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  return param_3 * 0x468 + 0x10c + *(int *)((int)this + 900);
}

// FUN_009b5100 @ 0x009b5100 (SporeApp(V2).c:916982)
int FUN_009b5100(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  return param_3 * 0x468 + 0x10c + *(int *)((int)this + 900);
}

// FUN_009b5180 @ 0x009b5180 (SporeApp(V2).c:916990)
float10 FUN_009b5180(int param_1, double param_2_, int param_3, int param_4)
{
  float param_2 = (float)param_2_;
  float10 fVar1;
  
  fVar1 = (float10)*(float *)(param_3 * 0x468 + 0x10c + *(int *)(param_1 + 900)) -
          (float10)*(float *)(param_4 * 0x468 + 0x10c + *(int *)(param_1 + 900));
  return (float10)param_2 * fVar1 * fVar1 * (float10)param_2;
}

// FUN_009b51c0 @ 0x009b51c0 (SporeApp(V2).c:917002)
float10 FUN_009b51c0(int param_1, double param_2_, int param_3, int param_4)
{
  float param_2 = (float)param_2_;
  float10 fVar1;
  
  fVar1 = (float10)*(float *)(param_3 * 0x468 + 0x110 + *(int *)(param_1 + 900)) -
          (float10)*(float *)(param_4 * 0x468 + 0x110 + *(int *)(param_1 + 900));
  return (float10)param_2 * fVar1 * fVar1 * (float10)param_2;
}

// FUN_009b5200 @ 0x009b5200 (SporeApp(V2).c:917014) [code_label, frame]
float10 FUN_009b5200(int param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_009b5355();
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  iVar5 = *(int *)(param_2 + 0x1f8);
  local_10[0] = 0.01;
  local_14 = 0.0;
  if (iVar5 != *(int *)(param_2 + 0x430)) {
    iVar1 = *(int *)(param_1 + 900);
    pfVar4 = (float *)(iVar5 * 0x468 + 0x344 + iVar1);
    local_14 = SQRT(*pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2]);
    for (iVar3 = *(int *)(param_2 + 0x1fc); iVar2 = iVar3, iVar2 != *(int *)(param_2 + 0x430);
        iVar3 = *(int *)(iVar3 + 0x1fc + iVar1)) {
      iVar5 = iVar5 * 0x468;
      iVar3 = iVar2 * 0x468;
      fVar6 = *(float *)(iVar3 + 0x344 + iVar1) - *(float *)(iVar5 + 0x350 + iVar1);
      fVar7 = *(float *)(iVar3 + 0x348 + iVar1) - *(float *)(iVar5 + 0x354 + iVar1);
      fVar8 = *(float *)(iVar3 + 0x34c + iVar1) - *(float *)(iVar5 + 0x358 + iVar1);
      local_14 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6) + local_14;
      iVar5 = iVar2;
    }
    iVar5 = iVar5 * 0x468;
    fVar6 = *(float *)(iVar5 + 0x358 + iVar1);
    fVar7 = *(float *)(iVar5 + 0x354 + iVar1);
    fVar8 = *(float *)(iVar5 + 0x350 + iVar1);
    pfVar4 = &local_14;
    local_14 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6) + local_14;
    if (0.01 < local_14) goto LAB_009b5355;
  }
  pfVar4 = local_10;
LAB_009b5355: ;
  return (float10)*pfVar4;
}
#undef local_14
#undef local_10

// FUN_009b5360 @ 0x009b5360 (SporeApp(V2).c:917060) [float_local]
float10 FUN_009b5360(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float local_4;
  
  iVar1 = (*(int *)(param_1 + 0x388) - *(int *)(param_1 + 900)) / 0x468;
  local_4 = 0.0;
  iVar2 = 0;
  fVar4 = (float10)0.0;
  if (iVar1 != 0) {
    iVar3 = *(int *)(param_1 + 900);
    do {
      if ((*(byte *)(iVar3 + 0x154) & 4) != 0) {
        fVar4 = FUN_009b5200(param_1,iVar3);
        fVar4 = fVar4 + (float10)local_4;
        iVar2 = iVar2 + 1;
        local_4 = (float)fVar4;
      }
      iVar3 = iVar3 + 0x468;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    if (iVar2 != 0) {
      fVar5 = (float10)iVar2;
      if (iVar2 < 0) {
        fVar5 = fVar5 + (float10)4.2949673e+09;
      }
      fVar4 = fVar4 / fVar5;
    }
  }
  return fVar4;
}

// FUN_009b53f0 @ 0x009b53f0 (SporeApp(V2).c:917099) [ci_lift, unknown_ret]
undefined4 FUN_009b53f0_ghidra(float *param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = *(float *)(param_2 + 0x344) * param_3;
  if ((*(byte *)(param_2 + 0x150) & 8) != 0) {
    fVar1 = *(float *)(param_2 + 0x148);
    fVar2 = *(float *)(param_2 + 0x14c);
    fVar3 = *(float *)(param_2 + 0x348);
    *param_1 = fVar4 - *(float *)(param_2 + 0x144) * param_3;
    fVar4 = *(float *)(param_2 + 0x34c);
    param_1[1] = fVar3 * param_3 - fVar1 * param_3;
    param_1[2] = fVar4 * param_3 - fVar2 * param_3;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = fVar4;
  param_1[1] = *(float *)(param_2 + 0x348) * param_3;
  param_1[2] = *(float *)(param_2 + 0x34c) * param_3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009b54a0 @ 0x009b54a0 (SporeApp(V2).c:917126)
void FUN_009b54a0(int param_1)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint local_4;
  
  iVar6 = *(int *)(param_1 + 0x3ac) * 0x468 + *(int *)(param_1 + 900);
  iVar4 = 0;
  iVar2 = *(int *)(iVar6 + 0x1f8);
  iVar7 = iVar6;
  while (iVar3 = iVar6, iVar2 != 0) {
    iVar2 = *(int *)(param_1 + 0x3cc);
    *(int *)(iVar2 + iVar4 * 8) = iVar3;
    local_4 = local_4 & 0xffffff00;
    *(uint *)(iVar2 + 4 + iVar4 * 8) = local_4;
    iVar6 = *(int *)(iVar3 + 0x1fc) * 0x468 + *(int *)(param_1 + 900);
    iVar4 = iVar4 + 1;
    iVar2 = *(int *)(iVar6 + 0x1f8);
    iVar7 = iVar3;
  }
  iVar4 = iVar4 * 8;
  do {
    iVar2 = iVar3;
    *(int *)(iVar4 + *(int *)(param_1 + 0x3cc)) = iVar2;
    uVar1 = *(uint *)(iVar2 + 0x208);
    iVar4 = iVar4 + 8;
    iVar3 = 0;
    uVar5 = 0;
    if (uVar1 != 0) {
      iVar6 = *(int *)(iVar2 + 0x204) * 0x468 + *(int *)(param_1 + 900);
      do {
        iVar3 = iVar6;
        if (((*(byte *)(iVar3 + 0x150) & 8) != 0) && (iVar3 != iVar7)) break;
        uVar5 = uVar5 + 1;
        iVar6 = iVar3 + 0x468;
      } while (uVar5 < uVar1);
    }
    if ((uVar5 == uVar1) || (iVar7 = iVar2, iVar3 == 0)) {
      return;
    }
  } while( true );
}

// FUN_009b5580 @ 0x009b5580
/* GHIDRA-STUB: body failed to compile as C: '_DAT_01550d44' undeclared (first use in this function); did you mean 'DAT_01550d44'? @@ _DAT_01550d44; */
void FUN_009b5580_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_009b5580_ghidra");
}
#if 0
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  
  fVar6 = (*(float *)(param_1 + 0x368) / *(float *)(param_1 + 0x36c) - 1.0) * _DAT_01550d48 +
          _DAT_01550d44;
  if (fVar6 <= DAT_01550d40) {
    fVar6 = DAT_01550d40;
  }
  if (DAT_01550d3c < fVar6) {
    fVar6 = DAT_01550d3c;
  }
  uVar4 = *(int *)(param_1 + 0x3d0) - *(int *)(param_1 + 0x3cc) >> 3;
  uVar5 = 0;
  fVar6 = fVar6 * *(float *)(param_1 + 0x36c);
  if (3 < (int)uVar4) {
    do {
      iVar1 = uVar5 * 8;
      iVar3 = *(int *)(*(int *)(param_1 + 0x3cc) + iVar1);
      if (*(float *)(iVar3 + 0x114) - *(float *)(iVar3 + 0x140) < fVar6) {
        *(undefined1 *)(*(int *)(param_1 + 0x3cc) + iVar1 + 4) = 1;
        *(int *)(param_1 + 0x3e0) = *(int *)(param_1 + 0x3e0) + 1;
      }
      piVar2 = (int *)(iVar1 + 8 + *(int *)(param_1 + 0x3cc));
      iVar3 = *piVar2;
      if (*(float *)(iVar3 + 0x114) - *(float *)(iVar3 + 0x140) < fVar6) {
        *(undefined1 *)(piVar2 + 1) = 1;
        *(int *)(param_1 + 0x3e0) = *(int *)(param_1 + 0x3e0) + 1;
      }
      iVar3 = *(int *)(iVar1 + 0x10 + *(int *)(param_1 + 0x3cc));
      if (*(float *)(iVar3 + 0x114) - *(float *)(iVar3 + 0x140) < fVar6) {
        *(undefined1 *)(iVar1 + *(int *)(param_1 + 0x3cc) + 0x14) = 1;
        *(int *)(param_1 + 0x3e0) = *(int *)(param_1 + 0x3e0) + 1;
      }
      iVar3 = *(int *)(*(int *)(param_1 + 0x3cc) + iVar1 + 0x18);
      if (*(float *)(iVar3 + 0x114) - *(float *)(iVar3 + 0x140) < fVar6) {
        *(undefined1 *)(*(int *)(param_1 + 0x3cc) + iVar1 + 0x18 + 4) = 1;
        *(int *)(param_1 + 0x3e0) = *(int *)(param_1 + 0x3e0) + 1;
      }
      uVar5 = uVar5 + 4;
    } while (uVar5 < uVar4 - 3);
  }
  for (; uVar5 < uVar4; uVar5 = uVar5 + 1) {
    piVar2 = (int *)(*(int *)(param_1 + 0x3cc) + uVar5 * 8);
    iVar1 = *piVar2;
    if (*(float *)(iVar1 + 0x114) - *(float *)(iVar1 + 0x140) < fVar6) {
      *(undefined1 *)(piVar2 + 1) = 1;
      *(int *)(param_1 + 0x3e0) = *(int *)(param_1 + 0x3e0) + 1;
    }
  }
  return;
#endif

// FUN_009b5700 @ 0x009b5700
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ param_2 = (int *)ABS(*(float *)(iVar5 + 0x114) - *(float *)(iVar1 + 0x114)); */
int FUN_009b5700_ghidra(void *this, int *param_1, int *param_2)
{
  ghidra_unimplemented("FUN_009b5700_ghidra");
  return (int)0;
}
#if 0
  int iVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int **ppiVar6;
  uint3 uVar7;
  float local_4;
  
  local_4 = *(float *)((int)this + 0x368);
  pfVar4 = (float *)&DAT_014471ec;
  if (1e-06 <= *(float *)((int)this + 0x368)) {
    pfVar4 = &local_4;
  }
  iVar5 = CONCAT31((int3)((uint)pfVar4 >> 8),1);
  if (param_1 != param_2) {
    iVar5 = *param_1;
    iVar1 = *param_2;
    fVar2 = *(float *)(iVar5 + 0x10c) - *(float *)(iVar1 + 0x10c);
    fVar3 = *(float *)(iVar5 + 0x110) - *(float *)(iVar1 + 0x110);
    ppiVar6 = (int **)&DAT_014471ec;
    param_2 = (int *)ABS(*(float *)(iVar5 + 0x114) - *(float *)(iVar1 + 0x114));
    param_1 = (int *)SQRT(fVar3 * fVar3 + fVar2 * fVar2);
    if (1e-06 <= (float)param_1) {
      ppiVar6 = &param_1;
    }
    uVar7 = (uint3)((uint)ppiVar6 >> 8);
    if (*(float *)((int)this + 0x36c) / *pfVar4 < (float)param_2 / (float)*ppiVar6) {
      return CONCAT31(uVar7,1);
    }
    iVar5 = (uint)uVar7 << 8;
  }
  return iVar5;
#endif

// FUN_009b57b0 @ 0x009b57b0 (SporeApp(V2).c:917280)
int FUN_009b57b0(void *this, int *param_1, int param_2)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = *(int *)((int)this + 0x3cc);
  uVar2 = param_2 - iVar1 >> 3;
  uVar5 = ((int)param_1 - iVar1 >> 3) + 1;
  if (uVar5 <= uVar2) {
    if (3 < (int)((uVar2 - uVar5) + 1)) {
      piVar3 = (int *)(iVar1 + 0x10 + uVar5 * 8);
      iVar4 = ((uVar2 - uVar5) - 3 >> 2) + 1;
      uVar5 = uVar5 + iVar4 * 4;
      do {
        if (*(float *)(piVar3[-4] + 0x114) <= *(float *)(*param_1 + 0x114) &&
            *(float *)(*param_1 + 0x114) != *(float *)(piVar3[-4] + 0x114)) {
          param_1 = piVar3 + -4;
        }
        if (*(float *)(piVar3[-2] + 0x114) <= *(float *)(*param_1 + 0x114) &&
            *(float *)(*param_1 + 0x114) != *(float *)(piVar3[-2] + 0x114)) {
          param_1 = piVar3 + -2;
        }
        if (*(float *)(*piVar3 + 0x114) <= *(float *)(*param_1 + 0x114) &&
            *(float *)(*param_1 + 0x114) != *(float *)(*piVar3 + 0x114)) {
          param_1 = piVar3;
        }
        if (*(float *)(piVar3[2] + 0x114) <= *(float *)(*param_1 + 0x114) &&
            *(float *)(*param_1 + 0x114) != *(float *)(piVar3[2] + 0x114)) {
          param_1 = piVar3 + 2;
        }
        piVar3 = piVar3 + 8;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (uVar5 <= uVar2) {
      piVar3 = (int *)(iVar1 + uVar5 * 8);
      iVar4 = (uVar2 - uVar5) + 1;
      do {
        if (*(float *)(*piVar3 + 0x114) <= *(float *)(*param_1 + 0x114) &&
            *(float *)(*param_1 + 0x114) != *(float *)(*piVar3 + 0x114)) {
          param_1 = piVar3;
        }
        piVar3 = piVar3 + 2;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  return (int)param_1 - iVar1 >> 3;
}

// FUN_009b58b0 @ 0x009b58b0 (SporeApp(V2).c:917336)
void FUN_009b58b0(void *this, int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  
  if (3 < ((int)param_2 - (int)param_1 >> 3) + 1) {
    iVar1 = FUN_009b5700(this,param_1,param_2);
    if ((char)iVar1 == '\0') {
      FUN_009b3090((void *)(*param_1 + 0x150),0x74667370,1);
      FUN_009b3090((void *)(*param_2 + 0x150),0x74667370,1);
      return;
    }
  }
  uVar3 = 1;
  iVar2 = 0x74667370;
  iVar1 = FUN_009b57b0(this,param_1,(int)param_2);
  FUN_009b3090((void *)(*(int *)(*(int *)((int)this + 0x3cc) + iVar1 * 8) + 0x150),iVar2,uVar3);
  return;
}

// FUN_009b5930 @ 0x009b5930 (SporeApp(V2).c:917360)
void FUN_009b5930(void *param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  piVar3 = (int *)0x0;
  uVar6 = *(int *)((int)param_1 + 0x3d0) - *(int *)((int)param_1 + 0x3cc) >> 3;
  piVar4 = (int *)0x0;
  if (*(int *)((int)param_1 + 0x3e0) == 0) {
    FUN_009b58b0(param_1,*(int **)((int)param_1 + 0x3cc),
                 *(int **)((int)param_1 + 0x3cc) + uVar6 * 2 + -2);
    return;
  }
  uVar5 = 0;
  if (uVar6 != 0) {
    do {
      cVar2 = *(char *)(*(int *)((int)param_1 + 0x3cc) + 4 + uVar5 * 8);
      piVar1 = (int *)(*(int *)((int)param_1 + 0x3cc) + uVar5 * 8);
      if ((cVar2 != '\0') && (piVar4 = piVar1, piVar3 == (int *)0x0)) {
        piVar3 = piVar1;
      }
      if (((piVar3 != (int *)0x0) && (piVar4 != (int *)0x0)) &&
         ((cVar2 == '\0' || (uVar5 == uVar6 - 1)))) {
        FUN_009b58b0(param_1,piVar3,piVar4);
        piVar4 = (int *)0x0;
        piVar3 = (int *)0x0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar6);
  }
  return;
}

// FUN_009b59c0 @ 0x009b59c0 (SporeApp(V2).c:917400)
void FUN_009b59c0(int param_1)
{
  int iVar1;
  int iVar2;
  
  FUN_009dfc40(param_1 + 0x1220);
  iVar1 = param_1 + 0x1220;
  iVar2 = 0x17;
  do {
    iVar1 = iVar1 + -0xb4;
    FUN_009dfd30(iVar1);
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return;
}

// FUN_009b5a00 @ 0x009b5a00 (SporeApp(V2).c:917419)
void FUN_009b5a00(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + 0x55) = 0;
  *(undefined1 *)(param_1 + 0xa8) = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0x51] = 0;
  return;
}

// FUN_009b5ab0 @ 0x009b5ab0 (SporeApp(V2).c:917458)
void FUN_009b5ab0(void *this, double param_1_, float *param_2, float *param_3)
{
  float param_1 = (float)param_1_;
  byte *pbVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (0.0 < param_1) {
    fVar8 = *param_2;
    fVar7 = param_2[2];
    *(float *)((int)this + 0x80) = param_2[1] * param_1 + *(float *)((int)this + 0x80);
    *(float *)((int)this + 0x84) = *(float *)((int)this + 0x84) + fVar7 * param_1;
    *(float *)((int)this + 0x7c) = *(float *)((int)this + 0x7c) + fVar8 * param_1;
    *(float *)((int)this + 0x88) = param_1 + *(float *)((int)this + 0x88);
    fVar8 = *(float *)((int)this + 0x8c);
    fVar7 = *(float *)((int)this + 0x90);
    fVar6 = *(float *)((int)this + 0x94);
    fVar3 = param_3[1] * param_1;
    fVar10 = param_3[3] * param_1;
    fVar4 = param_3[2] * param_1;
    fVar5 = *(float *)((int)this + 0x98);
    fVar9 = *param_3 * param_1;
    if (0.0 <= fVar5 * fVar10 + fVar8 * fVar9 + fVar7 * fVar3 + fVar6 * fVar4) {
      fVar8 = fVar8 + fVar9;
      fVar7 = fVar7 + fVar3;
      fVar5 = fVar5 + fVar10;
      fVar6 = fVar6 + fVar4;
    }
    else {
      fVar8 = fVar8 - fVar9;
      fVar7 = fVar7 - fVar3;
      fVar5 = fVar5 - fVar10;
      fVar6 = fVar6 - fVar4;
    }
    *(float *)((int)this + 0x8c) = fVar8;
    *(float *)((int)this + 0x90) = fVar7;
    *(float *)((int)this + 0x94) = fVar6;
    *(float *)((int)this + 0x98) = fVar5;
    *(float *)((int)this + 0x9c) = param_1 + *(float *)((int)this + 0x9c);
    uVar2 = *(int *)(*(int *)this + 0x1f8) * 2;
    pbVar1 = (byte *)(*(int *)((int)this + 4) + 0x1b8 + (uVar2 >> 3));
    *pbVar1 = *pbVar1 | '\x02' << ((byte)uVar2 & 7);
  }
  return;
}

// FUN_009b5c50 @ 0x009b5c50 (SporeApp(V2).c:917513)
void FUN_009b5c50(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  
  iVar2 = (*(int *)(param_1 + 0x388) - *(int *)(param_1 + 900)) / 0x468;
  if (0 < iVar2) {
    iVar4 = 0;
    do {
      fVar3 = (float)(*(int *)(param_1 + 900) + iVar4);
      fVar5 = FUN_009f9c60(fVar3);
      *(float *)((int)fVar3 + 0x374) = (float)fVar5;
      if (DAT_01550b04 == 0) {
        uVar1 = FUN_009f9ce0((int)fVar3);
        *(char *)((int)fVar3 + 0x370) = (char)uVar1;
      }
      if (*(float *)((int)fVar3 + 0x368) <= 0.001 && *(float *)((int)fVar3 + 0x368) != 0.001) {
        *(undefined1 *)((int)fVar3 + 0x370) = 0;
      }
      iVar4 = iVar4 + 0x468;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

// FUN_009b5ce0 @ 0x009b5ce0 (SporeApp(V2).c:917545) [ci_lift, regvars]
void FUN_009b5ce0_ghidra(uint param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int extraout_EDX;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint local_c;
  int *local_4;
  
  uVar3 = param_1;
  uVar14 = DAT_01550d58;
  uVar2 = (*(int *)(param_1 + 0x388) - *(int *)(param_1 + 900)) / 0x468;
  uVar10 = 0xffffffff;
  uVar12 = *(int *)(param_1 + 0x3d0) - *(int *)(param_1 + 0x3cc) >> 3;
  uVar13 = 0;
  uVar7 = 0xffffffff;
  param_1 = 0xffffffff;
  local_c = 0xffffffff;
  if (uVar12 != 0) {
    local_4 = *(int **)(uVar3 + 0x3cc);
    do {
      iVar5 = *local_4;
      if (*(int *)(iVar5 + 0x1f8) == 0) {
        uVar10 = uVar13;
        local_c = uVar13;
      }
      iVar11 = *(int *)(iVar5 + 0x208);
      if (iVar11 != 0) {
        puVar4 = (uint *)(*(int *)(iVar5 + 0x218) + 0x150);
        do {
          if ((((*puVar4 & 2) != 0) && ((*puVar4 & 8) == 0)) &&
             (param_1 = uVar13, uVar7 == 0xffffffff)) {
            uVar7 = uVar13;
          }
          puVar4 = puVar4 + 0x11a;
          iVar11 = iVar11 + -1;
          uVar10 = local_c;
        } while (iVar11 != 0);
      }
      local_4 = local_4 + 2;
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar12);
    uVar13 = param_1;
    if ((uVar7 == 0xffffffff) ||
       ((uVar8 = uVar10, uVar7 <= uVar10 && (uVar8 = uVar7, uVar13 = uVar10, param_1 < uVar10)))) {
      param_1 = uVar13;
      uVar8 = uVar7;
    }
    if (uVar8 != param_1) {
      for (; uVar8 <= param_1; uVar8 = uVar8 + 1) {
        *(undefined4 *)(*(int *)(*(int *)(uVar3 + 0x3cc) + uVar8 * 8) + 0x210) = 0x200;
      }
      goto LAB_009b5e48;
    }
  }
  uVar7 = 0;
  *(undefined4 *)(*(int *)(uVar3 + 900) + 0x210) = 0x200;
  if (uVar14 != 0) {
    iVar5 = uVar10 * 8;
    iVar11 = iVar5;
    do {
      if (uVar10 + uVar7 < uVar12) {
        *(undefined4 *)(*(int *)(iVar5 + *(int *)(uVar3 + 0x3cc)) + 0x210) = 0x200;
      }
      if (local_c - uVar7 < uVar12) {
        *(undefined4 *)(*(int *)(iVar11 + *(int *)(uVar3 + 0x3cc)) + 0x210) = 0x200;
      }
      uVar7 = uVar7 + 1;
      iVar5 = iVar5 + 8;
      iVar11 = iVar11 + -8;
      uVar10 = local_c;
    } while (uVar7 < uVar14);
  }
LAB_009b5e48: ;
  if (uVar2 != 0) {
    iVar5 = 0;
    uVar14 = uVar2;
    do {
      iVar11 = *(int *)(uVar3 + 900) + iVar5;
      if ((*(byte *)(iVar11 + 0x150) & 0x20) != 0) {
        do {
          puVar6 = (undefined4 *)(iVar11 + 0x210);
          iVar11 = *(int *)(iVar11 + 0x214);
          *puVar6 = 0x200000;
        } while (*(int *)(iVar11 + 0x210) != 0x200);
      }
      iVar5 = iVar5 + 0x468;
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
  }
  uVar14 = 0;
  if (uVar12 != 0) {
    do {
      iVar5 = *(int *)(*(int *)(uVar3 + 0x3cc) + uVar14 * 8);
      if (*(int *)(iVar5 + 0x210) == 0) {
        *(undefined4 *)(iVar5 + 0x210) = 0x10000;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < uVar12);
  }
  if (uVar2 != 0) {
    iVar5 = 0;
    uVar14 = uVar2;
    do {
      iVar11 = *(int *)(uVar3 + 900) + iVar5;
      if ((*(int *)(iVar11 + 0x210) == 0) && ((*(byte *)(iVar11 + 0x150) & 2) != 0)) {
        *(uint *)(iVar11 + 0x210) = (-(uint)(*(char *)(iVar11 + 0x464) != '\0') & 0x3fff00) + 0x100;
      }
      iVar5 = iVar5 + 0x468;
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
  }
  if (1 < uVar2) {
    iVar5 = 0x468;
    iVar11 = uVar2 - 1;
    do {
      iVar9 = *(int *)(uVar3 + 900) + iVar5;
      if (*(int *)(iVar9 + 0x210) == 0) {
        iVar1 = *(int *)(*(int *)(iVar9 + 0x214) + 0x210);
        if (iVar1 == 0) {
          iVar9 = FUN_009b3460(*(int *)(iVar9 + 0x214));
          *(int *)(extraout_EDX + 0x210) = iVar9;
        }
        else {
          *(int *)(iVar9 + 0x210) = iVar1;
        }
      }
      iVar5 = iVar5 + 0x468;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  return;
}

// FUN_009b5f90 @ 0x009b5f90 (SporeApp(V2).c:917693) [ci_lift, code_label, regvars]
void FUN_009b5f90_ghidra(int param_1)
{
  extern uint LAB_009b60a7();
  extern uint LAB_009b6197();
  int in_EAX;
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  
  do {
    if (in_EAX == 0) {
      return;
    }
    iVar1 = in_EAX * 0x468 + *(int *)(param_1 + 900);
    iVar2 = *(int *)(iVar1 + 0x208);
    uVar6 = 0;
    if (iVar2 != 0) {
      pbVar4 = (byte *)(*(int *)(iVar1 + 0x204) * 0x468 + 0x154 + *(int *)(param_1 + 900));
      do {
        if ((*pbVar4 & 2) != 0) {
          uVar6 = uVar6 + 1;
        }
        pbVar4 = pbVar4 + 0x468;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      if (1 < uVar6) {
        return;
      }
    }
    puVar7 = (uint *)(iVar1 + 0x158);
    uVar6 = 0;
    puVar5 = puVar7;
    do {
      if (*puVar5 == 0x626d696c) {
LAB_009b6024: ;
        *(undefined1 *)(uVar6 + 0x1d8 + iVar1) = 1;
        break;
      }
      if (*puVar5 == 0) {
        *(undefined4 *)(iVar1 + 0x158 + uVar6 * 4) = 0x626d696c;
        goto LAB_009b6024;
      }
      uVar6 = uVar6 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar6 < 0x20);
    *(undefined4 *)(iVar1 + 0x154) = 0;
    *(undefined4 *)(iVar1 + 0x150) = 0;
    uVar6 = 0;
    do {
      uVar3 = *puVar7;
      if (uVar3 == 0) break;
      if (uVar3 < 0x74667371) {
        if (uVar3 == 0x74667370) {
          uVar3 = 0x10;
        }
        else if (uVar3 < 0x70737268) {
          if (uVar3 == 0x70737267) {
            uVar3 = 0x40;
          }
          else if (uVar3 == 0x626d696c) {
            uVar3 = 2;
          }
          else {
            if (uVar3 != 0x6e697073) goto LAB_009b60a7;
            uVar3 = 8;
          }
        }
        else if (uVar3 == 0x7274736e) {
          uVar3 = 0x80;
        }
        else {
LAB_009b60a7: ;
          uVar3 = 0;
        }
      }
      else if (uVar3 == 0x746f6f66) {
        uVar3 = 4;
      }
      else if (uVar3 == 0x746f6f72) {
        uVar3 = 1;
      }
      else {
        if (uVar3 != 0x74756f6d) goto LAB_009b60a7;
        uVar3 = 0x20;
      }
      *(uint *)(iVar1 + 0x150) = *(uint *)(iVar1 + 0x150) | uVar3;
      if (*(char *)(uVar6 + 0x1d8 + iVar1) != '\0') {
        *(uint *)(iVar1 + 0x154) = *(uint *)(iVar1 + 0x154) | uVar3;
      }
      uVar6 = uVar6 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar6 < 0x20);
    puVar7 = (uint *)(iVar1 + 0x158);
    uVar6 = 0;
    puVar5 = puVar7;
    do {
      if (*puVar5 == 0x6e697073) {
LAB_009b6114: ;
        *(undefined1 *)(uVar6 + 0x1d8 + iVar1) = 0;
        break;
      }
      if (*puVar5 == 0) {
        *(undefined4 *)(iVar1 + 0x158 + uVar6 * 4) = 0x6e697073;
        goto LAB_009b6114;
      }
      uVar6 = uVar6 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar6 < 0x20);
    *(undefined4 *)(iVar1 + 0x154) = 0;
    *(undefined4 *)(iVar1 + 0x150) = 0;
    uVar6 = 0;
    do {
      uVar3 = *puVar7;
      if (uVar3 == 0) break;
      if (uVar3 < 0x74667371) {
        if (uVar3 == 0x74667370) {
          uVar3 = 0x10;
        }
        else if (uVar3 < 0x70737268) {
          if (uVar3 == 0x70737267) {
            uVar3 = 0x40;
          }
          else if (uVar3 == 0x626d696c) {
            uVar3 = 2;
          }
          else {
            if (uVar3 != 0x6e697073) goto LAB_009b6197;
            uVar3 = 8;
          }
        }
        else if (uVar3 == 0x7274736e) {
          uVar3 = 0x80;
        }
        else {
LAB_009b6197: ;
          uVar3 = 0;
        }
      }
      else if (uVar3 == 0x746f6f66) {
        uVar3 = 4;
      }
      else if (uVar3 == 0x746f6f72) {
        uVar3 = 1;
      }
      else {
        if (uVar3 != 0x74756f6d) goto LAB_009b6197;
        uVar3 = 0x20;
      }
      *(uint *)(iVar1 + 0x150) = *(uint *)(iVar1 + 0x150) | uVar3;
      if (*(char *)(uVar6 + 0x1d8 + iVar1) != '\0') {
        *(uint *)(iVar1 + 0x154) = *(uint *)(iVar1 + 0x154) | uVar3;
      }
      uVar6 = uVar6 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar6 < 0x20);
    in_EAX = *(int *)(iVar1 + 0x1fc);
  } while( true );
}

// FUN_009b61f0 @ 0x009b61f0 (SporeApp(V2).c:917857) [ci_lift, unknown_ret]
undefined4 FUN_009b61f0_ghidra(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x2e4);
  *param_1 = *(undefined4 *)(iVar1 + 0x10);
  param_1[1] = *(undefined4 *)(iVar1 + 0x14);
  param_1[2] = *(undefined4 *)(iVar1 + 0x18);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009b6220 @ 0x009b6220 (SporeApp(V2).c:917871) [ci_lift, vcall_unknown_this]
float10 FUN_009b6220_ghidra(int param_1, float *param_2, undefined4 *param_3)
{
  char *pcVar1;
  float10 fVar2;
  
  pcVar1 = *(char **)(param_1 + 0x1688);
  if (((pcVar1 != (char *)0x0) && (*(int *)(pcVar1 + 4) != 0)) &&
     ((*pcVar1 == '\0' ||
      (1e-06 < *param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2])))) {
    fVar2 = (float10)(**(code **)(pcVar1 + 4))
                               (*(undefined4 *)(pcVar1 + 8),*(undefined4 *)(param_1 + 4),param_2,
                                param_3,0,0);
    return fVar2;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0x3f800000;
  }
  return (float10)0.0;
}

// FUN_009b62c0 @ 0x009b62c0 (SporeApp(V2).c:917896) [frame]
undefined4 * FUN_009b62c0(void *this, undefined4 *param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0x3f800000;
  if (param_2 == (float *)0x0) {
    param_2 = (float *)((int)this + 0x18);
  }
  if (((*(char **)((int)this + 0x1688) != (char *)0x0) && (**(char **)((int)this + 0x1688) != '\0'))
     && (0.01 < *param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2])) {
    puVar1 = (undefined4 *)checkerlib_Normalize(local_c,param_2,(float *)0x0);
    *param_1 = *puVar1;
    param_1[1] = puVar1[1];
    param_1[2] = puVar1[2];
  }
  return param_1;
}
#undef local_c

// FUN_009b6360 @ 0x009b6360 (SporeApp(V2).c:917920) [frame]
int FUN_009b6360(int param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar4 = *(int *)(param_1 + 0x2e8) - *(int *)(param_1 + 0x2e4);
  iVar2 = iVar4 * 0x5d9f7391;
  uVar1 = iVar4 / 700;
  uVar5 = 0;
  if (uVar1 != 0) {
    local_14 = 0;
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x2e4) + local_14);
      if ((*(byte *)(iVar2 + 0x150) & 4) != 0) {
        local_c = *(float *)(param_1 + 0x70);
        local_8 = *(float *)(iVar2 + 0x110) * local_c;
        local_4 = *(float *)(iVar2 + 0x114) * local_c;
        local_c = *(float *)(iVar2 + 0x10c) * local_c;
        iVar2 = FUN_009d7d10((void *)(param_1 + 0x15b8),param_1,&local_c,
                             (undefined4 *)(iVar2 + 0x118));
        *(int *)(param_1 + 0x1640) = iVar2 + 1;
        piVar3 = (int *)GetFeet(param_1 + 0x15b8);
        iVar2 = iVar2 * 0x108 + *piVar3;
        *(uint *)(iVar2 + 0x58) = uVar5;
        iVar2 = FUN_009cf3c0(iVar2);
      }
      local_14 = local_14 + 700;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
  }
  return iVar2;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_009b6b10 @ 0x009b6b10 (SporeApp(V2).c:918121)
void FUN_009b6b10(float *param_1, float *param_2, int param_3)
{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  *param_1 = 3.4028235e+38;
  param_1[1] = 3.4028235e+38;
  param_1[2] = 3.4028235e+38;
  *param_2 = -3.4028235e+38;
  param_2[1] = -3.4028235e+38;
  param_2[2] = -3.4028235e+38;
  iVar4 = *(int *)(param_3 + 0x388) - *(int *)(param_3 + 900);
  iVar3 = iVar4 >> 0x1f;
  uVar5 = 0;
  if (iVar4 / 0x468 + iVar3 != iVar3) {
    iVar3 = *(int *)(param_3 + 900);
    do {
      iVar4 = uVar5 * 0x468;
      fVar14 = *(float *)(iVar4 + 0x10c + iVar3);
      fVar10 = *(float *)(iVar4 + 0x118 + iVar3);
      fVar17 = *(float *)(iVar4 + 0x124 + iVar3);
      fVar7 = *(float *)(iVar4 + 0x120 + iVar3);
      fVar1 = *(float *)(iVar4 + 0x110 + iVar3);
      iVar4 = iVar4 + iVar3;
      fVar2 = *(float *)(iVar4 + 0x114);
      fVar18 = *(float *)(iVar4 + 0x138);
      fVar13 = *(float *)(iVar4 + 0x13c);
      fVar11 = *(float *)(iVar4 + 0x11c);
      fVar16 = *(float *)(iVar4 + 0x140);
      fVar15 = ((-(fVar7 * fVar7) + -(fVar11 * fVar11)) * fVar18 +
                (fVar11 * fVar10 - fVar7 * fVar17) * fVar13 +
               (fVar7 * fVar10 + fVar11 * fVar17) * fVar16) * 2.0 + fVar18;
      fVar6 = ((-(fVar7 * fVar7) + -(fVar10 * fVar10)) * fVar13 +
               (fVar11 * fVar10 + fVar7 * fVar17) * fVar18 +
              (fVar7 * fVar11 - fVar10 * fVar17) * fVar16) * 2.0 + fVar13;
      fVar19 = fVar1 - fVar6;
      fVar11 = ((fVar7 * fVar10 - fVar11 * fVar17) * fVar18 +
                (-(fVar11 * fVar11) + -(fVar10 * fVar10)) * fVar16 +
               (fVar7 * fVar11 + fVar10 * fVar17) * fVar13) * 2.0 + fVar16;
      fVar7 = fVar2 - fVar11;
      fVar17 = fVar14 - fVar15;
      fVar10 = *param_1;
      if (fVar17 <= *param_1) {
        fVar10 = fVar17;
      }
      fVar12 = param_1[1];
      if (fVar19 <= param_1[1]) {
        fVar12 = fVar19;
      }
      fVar9 = param_1[2];
      if (fVar7 <= param_1[2]) {
        fVar9 = fVar7;
      }
      *param_1 = fVar10;
      param_1[1] = fVar12;
      param_1[2] = fVar9;
      if (fVar17 < *param_2) {
        fVar17 = *param_2;
      }
      if (fVar19 < param_2[1]) {
        fVar19 = param_2[1];
      }
      fVar10 = param_2[2];
      if (param_2[2] <= fVar7) {
        fVar10 = fVar7;
      }
      fVar15 = fVar15 + fVar14;
      param_2[1] = fVar19;
      fVar11 = fVar11 + fVar2;
      param_2[2] = fVar10;
      fVar6 = fVar6 + fVar1;
      *param_2 = fVar17;
      fVar10 = *param_1;
      if (fVar15 <= *param_1) {
        fVar10 = fVar15;
      }
      fVar17 = param_1[1];
      if (fVar6 <= param_1[1]) {
        fVar17 = fVar6;
      }
      fVar7 = param_1[2];
      if (fVar11 <= param_1[2]) {
        fVar7 = fVar11;
      }
      *param_1 = fVar10;
      param_1[2] = fVar7;
      param_1[1] = fVar17;
      if (fVar15 < *param_2) {
        fVar15 = *param_2;
      }
      fVar10 = param_2[1];
      if (param_2[1] <= fVar6) {
        fVar10 = fVar6;
      }
      fVar17 = param_2[2];
      if (param_2[2] <= fVar11) {
        fVar17 = fVar11;
      }
      *param_2 = fVar15;
      param_2[2] = fVar17;
      param_2[1] = fVar10;
      fVar10 = *(float *)(iVar4 + 0x124);
      fVar17 = *(float *)(iVar4 + 0x11c);
      fVar15 = -fVar18;
      fVar7 = *(float *)(iVar4 + 0x118);
      fVar11 = *(float *)(iVar4 + 0x120);
      fVar19 = ((fVar17 * fVar7 - fVar11 * fVar10) * fVar13 +
                (fVar11 * fVar7 + fVar17 * fVar10) * fVar16 +
               (-(fVar11 * fVar11) + -(fVar17 * fVar17)) * fVar15) * 2.0 + fVar15;
      fVar6 = ((-(fVar11 * fVar11) + -(fVar7 * fVar7)) * fVar13 +
               (fVar11 * fVar17 - fVar7 * fVar10) * fVar16 +
              (fVar17 * fVar7 + fVar11 * fVar10) * fVar15) * 2.0 + fVar13;
      fVar11 = ((-(fVar17 * fVar17) + -(fVar7 * fVar7)) * fVar16 +
                (fVar11 * fVar17 + fVar7 * fVar10) * fVar13 +
               (fVar11 * fVar7 - fVar17 * fVar10) * fVar15) * 2.0 + fVar16;
      fVar7 = fVar14 - fVar19;
      fVar17 = fVar1 - fVar6;
      fVar12 = fVar2 - fVar11;
      fVar10 = *param_1;
      if (fVar7 <= *param_1) {
        fVar10 = fVar7;
      }
      fVar9 = param_1[1];
      if (fVar17 <= param_1[1]) {
        fVar9 = fVar17;
      }
      fVar8 = param_1[2];
      if (fVar12 <= param_1[2]) {
        fVar8 = fVar12;
      }
      *param_1 = fVar10;
      param_1[1] = fVar9;
      param_1[2] = fVar8;
      if (fVar7 < *param_2) {
        fVar7 = *param_2;
      }
      if (fVar17 < param_2[1]) {
        fVar17 = param_2[1];
      }
      fVar10 = param_2[2];
      if (param_2[2] <= fVar12) {
        fVar10 = fVar12;
      }
      fVar19 = fVar19 + fVar14;
      param_2[1] = fVar17;
      fVar11 = fVar11 + fVar2;
      param_2[2] = fVar10;
      fVar6 = fVar6 + fVar1;
      *param_2 = fVar7;
      fVar10 = *param_1;
      if (fVar19 <= *param_1) {
        fVar10 = fVar19;
      }
      fVar17 = param_1[1];
      if (fVar6 <= param_1[1]) {
        fVar17 = fVar6;
      }
      fVar7 = param_1[2];
      if (fVar11 <= param_1[2]) {
        fVar7 = fVar11;
      }
      *param_1 = fVar10;
      param_1[2] = fVar7;
      param_1[1] = fVar17;
      if (fVar19 < *param_2) {
        fVar19 = *param_2;
      }
      fVar10 = param_2[1];
      if (param_2[1] <= fVar6) {
        fVar10 = fVar6;
      }
      fVar17 = param_2[2];
      if (param_2[2] <= fVar11) {
        fVar17 = fVar11;
      }
      *param_2 = fVar19;
      param_2[2] = fVar17;
      fVar16 = -fVar16;
      param_2[1] = fVar10;
      fVar10 = *(float *)(iVar4 + 0x124);
      fVar17 = *(float *)(iVar4 + 0x118);
      fVar7 = *(float *)(iVar4 + 0x11c);
      fVar11 = *(float *)(iVar4 + 0x120);
      fVar6 = ((fVar11 * fVar17 + fVar7 * fVar10) * fVar16 +
               (fVar7 * fVar17 - fVar11 * fVar10) * fVar13 +
              (-(fVar11 * fVar11) + -(fVar7 * fVar7)) * fVar15) * 2.0 + fVar15;
      fVar19 = ((-(fVar7 * fVar7) + -(fVar17 * fVar17)) * fVar16 +
                (fVar11 * fVar7 + fVar17 * fVar10) * fVar13 +
               (fVar11 * fVar17 - fVar7 * fVar10) * fVar15) * 2.0 + fVar16;
      fVar17 = ((fVar11 * fVar7 - fVar17 * fVar10) * fVar16 +
                (-(fVar11 * fVar11) + -(fVar17 * fVar17)) * fVar13 +
               (fVar7 * fVar17 + fVar11 * fVar10) * fVar15) * 2.0 + fVar13;
      fVar7 = fVar14 - fVar6;
      fVar11 = fVar1 - fVar17;
      fVar15 = fVar2 - fVar19;
      fVar10 = *param_1;
      if (fVar7 <= *param_1) {
        fVar10 = fVar7;
      }
      fVar12 = param_1[1];
      if (fVar11 <= param_1[1]) {
        fVar12 = fVar11;
      }
      fVar9 = param_1[2];
      if (fVar15 <= param_1[2]) {
        fVar9 = fVar15;
      }
      *param_1 = fVar10;
      param_1[1] = fVar12;
      param_1[2] = fVar9;
      fVar10 = *param_2;
      if (*param_2 <= fVar7) {
        fVar10 = fVar7;
      }
      fVar7 = param_2[1];
      if (param_2[1] <= fVar11) {
        fVar7 = fVar11;
      }
      fVar11 = param_2[2];
      if (param_2[2] <= fVar15) {
        fVar11 = fVar15;
      }
      fVar6 = fVar6 + fVar14;
      fVar17 = fVar17 + fVar1;
      param_2[2] = fVar11;
      fVar19 = fVar19 + fVar2;
      *param_2 = fVar10;
      param_2[1] = fVar7;
      fVar10 = *param_1;
      if (fVar6 <= *param_1) {
        fVar10 = fVar6;
      }
      fVar7 = param_1[1];
      if (fVar17 <= param_1[1]) {
        fVar7 = fVar17;
      }
      fVar11 = param_1[2];
      if (fVar19 <= param_1[2]) {
        fVar11 = fVar19;
      }
      *param_1 = fVar10;
      param_1[1] = fVar7;
      param_1[2] = fVar11;
      fVar10 = *param_2;
      if (*param_2 <= fVar6) {
        fVar10 = fVar6;
      }
      fVar7 = param_2[1];
      if (param_2[1] <= fVar17) {
        fVar7 = fVar17;
      }
      if (fVar19 < param_2[2]) {
        fVar19 = param_2[2];
      }
      param_2[2] = fVar19;
      param_2[1] = fVar7;
      *param_2 = fVar10;
      fVar10 = *(float *)(iVar4 + 0x118);
      fVar17 = *(float *)(iVar4 + 0x124);
      fVar7 = *(float *)(iVar4 + 0x11c);
      fVar11 = *(float *)(iVar4 + 0x120);
      fVar15 = ((-(fVar11 * fVar11) + -(fVar7 * fVar7)) * fVar18 +
                (fVar7 * fVar10 - fVar11 * fVar17) * fVar13 +
               (fVar11 * fVar10 + fVar7 * fVar17) * fVar16) * 2.0 + fVar18;
      fVar19 = ((-(fVar11 * fVar11) + -(fVar10 * fVar10)) * fVar13 +
                (fVar7 * fVar10 + fVar11 * fVar17) * fVar18 +
               (fVar11 * fVar7 - fVar10 * fVar17) * fVar16) * 2.0 + fVar13;
      fVar16 = ((fVar11 * fVar10 - fVar7 * fVar17) * fVar18 +
                (fVar11 * fVar7 + fVar10 * fVar17) * fVar13 +
               (-(fVar7 * fVar7) + -(fVar10 * fVar10)) * fVar16) * 2.0 + fVar16;
      fVar18 = fVar2 - fVar16;
      fVar17 = fVar14 - fVar15;
      fVar7 = fVar1 - fVar19;
      fVar10 = *param_1;
      if (fVar17 <= *param_1) {
        fVar10 = fVar17;
      }
      fVar13 = param_1[1];
      if (fVar7 <= param_1[1]) {
        fVar13 = fVar7;
      }
      fVar11 = param_1[2];
      if (fVar18 <= param_1[2]) {
        fVar11 = fVar18;
      }
      *param_1 = fVar10;
      param_1[1] = fVar13;
      param_1[2] = fVar11;
      fVar10 = *param_2;
      if (*param_2 <= fVar17) {
        fVar10 = fVar17;
      }
      fVar17 = param_2[1];
      if (param_2[1] <= fVar7) {
        fVar17 = fVar7;
      }
      fVar7 = param_2[2];
      if (param_2[2] <= fVar18) {
        fVar7 = fVar18;
      }
      fVar15 = fVar15 + fVar14;
      fVar19 = fVar19 + fVar1;
      param_2[2] = fVar7;
      fVar16 = fVar16 + fVar2;
      param_2[1] = fVar17;
      *param_2 = fVar10;
      fVar14 = fVar15;
      if (*param_1 < fVar15) {
        fVar14 = *param_1;
      }
      fVar10 = param_1[1];
      if (fVar19 <= param_1[1]) {
        fVar10 = fVar19;
      }
      fVar17 = param_1[2];
      if (fVar16 <= param_1[2]) {
        fVar17 = fVar16;
      }
      *param_1 = fVar14;
      param_1[1] = fVar10;
      param_1[2] = fVar17;
      fVar14 = *param_2;
      if (*param_2 <= fVar15) {
        fVar14 = fVar15;
      }
      if (fVar19 < param_2[1]) {
        fVar19 = param_2[1];
      }
      fVar10 = param_2[2];
      if (param_2[2] <= fVar16) {
        fVar10 = fVar16;
      }
      *param_2 = fVar14;
      param_2[1] = fVar19;
      param_2[2] = fVar10;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((*(int *)(param_3 + 0x388) - iVar3) / 0x468));
  }
  return;
}

// FUN_009b77a0 @ 0x009b77a0 (SporeApp(V2).c:918482) [ci_lift, unknown_ret]
undefined4 FUN_009b77a0_ghidra(float *param_1, int param_2, int param_3, float *param_4, undefined1 *param_5)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar4 = *(int *)(param_2 + 0x2e4);
  fVar1 = *(float *)(iVar4 + 0x18);
  fVar2 = *(float *)(iVar4 + 0x10);
  fVar3 = *(float *)(iVar4 + 0x14);
  fVar5 = *(float *)(*(int *)(param_3 * 700 + iVar4) + 0x36c) * *(float *)(param_2 + 0x70);
  fVar7 = param_4[2] - fVar1;
  fVar9 = *param_4 - fVar2;
  fVar6 = param_4[1] - fVar3;
  fVar8 = fVar9 * fVar9 + fVar7 * fVar7 + fVar6 * fVar6;
  if (fVar5 * fVar5 < fVar8) {
    fVar8 = 1.0 / SQRT(fVar8);
    if (param_5 != (undefined1 *)0x0) {
      *param_5 = 1;
    }
    *param_1 = fVar8 * fVar9 * fVar5 + fVar2;
    param_1[1] = fVar6 * fVar8 * fVar5 + fVar3;
    param_1[2] = fVar8 * fVar7 * fVar5 + fVar1;
    return GHIDRA_UNKNOWN_RET;
  }
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = 0;
  }
  *param_1 = *param_4;
  param_1[1] = param_4[1];
  param_1[2] = param_4[2];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009b78c0 @ 0x009b78c0 (SporeApp(V2).c:918525) [ci_lift, code_label, frame]
uint FUN_009b78c0_ghidra(void *this, int param_1, char *param_2, int param_3)
{
  GHIDRA_FRAME(0x1a8);
  extern uint LAB_009b79ca();
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *this_00;
  float10 fVar8;
  float fVar9;
#define local_1a8 GHIDRA_FVAR(undefined *, 0x1a8)
#define local_1a4 GHIDRA_FVAR(undefined4 *, 0x1a4)
#define local_1a0 GHIDRA_FARR(byte, [256], 0x1a0)
#define local_a0 GHIDRA_FARR(undefined1, [160], 0xa0)
  
  piVar2 = (int *)FUN_0097e850((int)this + 0x15b8);
  piVar2 = (int *)(param_1 * 0x104 + *piVar2);
  iVar1 = *piVar2;
  if ((iVar1 < 0) || (7 < iVar1)) {
    local_1a8 = (undefined *)0x0;
  }
  else {
    local_1a8 = (&PTR_DAT_01550c0c)[iVar1];
  }
  if (iVar1 == 7) {
    FUN_00938470((int)local_1a0);
    local_1a4 = FUN_009e5b40(local_1a0,piVar2,param_3);
  }
  else {
    uVar3 = FUN_009b3850((int)local_1a0,(int)local_1a8,param_2);
    if ((char)uVar3 != '\0') {
      FUN_009ce410((int)piVar2);
      local_1a4 = (undefined4 *)FUN_009e18c0(local_1a0);
      if (local_1a4 != (undefined4 *)0x0) goto LAB_009b79ca;
    }
    uVar4 = FUN_009b3850((int)local_1a0,(int)local_1a8,(char *)0x0);
    if ((char)uVar4 == '\0') return uVar4 & 0xffffff00;
    FUN_009ce410((int)piVar2);
    local_1a4 = (undefined4 *)FUN_009e18c0(local_1a0);
  }
  uVar4 = 0;
  if (local_1a4 != (undefined4 *)0x0) {
LAB_009b79ca: ;
    this_00 = (int *)((int)this + 0x2f8);
    iVar1 = *(int *)((int)this + param_1 * 4 + 0x2fc);
    if (param_3 == iVar1) {
      *(int *)((int)this + param_1 * 4 + 0x2fc) = iVar1 + 1;
    }
    if (param_3 == 0) {
      uVar3 = 0x3f800000;
    }
    else {
      uVar3 = 0;
    }
    iVar1 = param_3 + param_1 * 4;
    *(undefined4 *)((int)this + iVar1 * 4 + 0x374) = uVar3;
    iVar6 = param_3;
    iVar5 = FUN_009ce410((int)piVar2);
    iVar6 = FUN_009dbe10(this_00,local_1a4,iVar5,iVar6);
    uVar3 = 0;
    if (iVar6 != 0) {
      *this_00 = param_1 + 1;
      uVar4 = FUN_009d0c80((int)piVar2);
      puVar7 = FUN_009e4350(local_a0,*piVar2,uVar4);
      FUN_009e3790((void *)(iVar1 * 0xb4 + 0x440 + (int)this),puVar7);
      FUN_009dfc40((int)local_a0);
      fVar8 = FUN_009dc7a0((float *)((int)this + 0x264));
      fVar9 = 1.0;
      if (1e-06 < *(float *)((int)this + 0x70)) {
        fVar9 = 1.0 / *(float *)((int)this + 0x70);
      }
      FUN_009e4450(this_00,fVar9 * (float)fVar8,param_3,'\0',0);
      FUN_009d24c0(piVar2,*(int *)((int)this + param_1 * 4 + 0x2fc),
                   (int)this + param_1 * 0x10 + 0x374,(int)this + param_1 * 0x10 + 0x3d4,
                   param_1 * 0x2d0 + 0x438 + (int)this,(int *)((int)this + 0x434));
      uVar3 = FUN_009d1050((int)piVar2);
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef local_a0

// FUN_009b7b10 @ 0x009b7b10 (SporeApp(V2).c:918613)
undefined4 FUN_009b7b10(void *this, char *param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar2 = (int *)FUN_0097e850((int)this + 0x15b8);
  iVar1 = (piVar2[1] - *piVar2) / 0x104;
  iVar4 = 0;
  if (iVar1 < 1) {
    return CONCAT31((int3)((ulonglong)((longlong)(piVar2[1] - *piVar2) * 0x7e07e07f) >> 8),1);
  }
  do {
    uVar3 = FUN_009b78c0(this,iVar4,param_1,param_2);
    iVar4 = iVar4 + 1;
  } while (iVar4 < iVar1);
  return uVar3;
}

// FUN_009b7b70 @ 0x009b7b70 (SporeApp(V2).c:918636)
void FUN_009b7b70(void *this, char *param_1, int param_2, undefined4 param_3)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *local_4;
  
  iVar3 = 0;
  if (0 < *(int *)((int)this + 0x2f8)) {
    local_4 = (undefined4 *)((int)this + 0x3d4);
    piVar5 = (int *)((int)this + 0x2fc);
    puVar4 = (undefined4 *)((int)this + param_2 * 4 + 0x374);
    do {
      if (puVar4[-0x18] == 0) {
        FUN_009b78c0(this,iVar3,param_1,param_2);
      }
      iVar2 = 0;
      puVar1 = local_4;
      if (0 < *piVar5) {
        do {
          iVar2 = iVar2 + 1;
          *puVar1 = puVar1[-0x18];
          puVar1 = puVar1 + 1;
        } while (iVar2 < *piVar5);
      }
      local_4 = local_4 + 4;
      *(undefined4 *)((int)this + 0x434) = 5;
      *puVar4 = param_3;
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 4;
      piVar5 = piVar5 + 1;
    } while (iVar3 < *(int *)((int)this + 0x2f8));
  }
  return;
}

// FUN_009b7c00 @ 0x009b7c00 (SporeApp(V2).c:918677)
void FUN_009b7c00(void *this, double param_1_, float *param_2, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *param_2;
  fVar2 = param_2[2];
  fVar6 = 1.0 / param_1;
  if (DAT_01550d60 * param_1 <= -DAT_0166c1d8) {
    fVar4 = (float10)1.4426950408889634 * -(float10)(DAT_01550d60 * param_1);
    fVar3 = ROUND(fVar4);
    fVar4 = (float10)f2xm1(fVar4 - fVar3);
    fVar3 = (float10)fscale((float10)1 + fVar4,fVar3);
    fVar7 = (float)fVar3;
  }
  else {
    fVar7 = 0.0;
  }
  fVar5 = 1.0 - fVar7;
  *(float *)((int)this + 0x1674) =
       *(float *)((int)this + 0x1674) * fVar7 +
       (*(float *)((int)this + 0x1664) - param_2[1]) * fVar6 * fVar5;
  *(float *)((int)this + 0x1670) =
       *(float *)((int)this + 0x1670) * fVar7 +
       (*(float *)((int)this + 0x1660) - fVar1) * fVar6 * fVar5;
  *(float *)((int)this + 0x1678) =
       *(float *)((int)this + 0x1678) * fVar7 +
       (*(float *)((int)this + 0x1668) - fVar2) * fVar6 * fVar5;
  *(float *)((int)this + 0x167c) =
       fVar5 * (*(float *)((int)this + 0x166c) - param_3) * fVar6 +
       fVar7 * *(float *)((int)this + 0x167c);
  fVar1 = DAT_01550c34;
  if (*(float *)((int)this + 0x1670) * *(float *)((int)this + 0x1670) +
      *(float *)((int)this + 0x1674) * *(float *)((int)this + 0x1674) +
      *(float *)((int)this + 0x1678) * *(float *)((int)this + 0x1678) < DAT_01550c34) {
    *(undefined4 *)((int)this + 0x1670) = 0;
    *(undefined4 *)((int)this + 0x1674) = 0;
    *(undefined4 *)((int)this + 0x1678) = 0;
  }
  if (*(float *)((int)this + 0x167c) * *(float *)((int)this + 0x167c) < fVar1) {
    *(undefined4 *)((int)this + 0x167c) = 0;
  }
  return;
}

// FUN_009b7da0 @ 0x009b7da0 (SporeApp(V2).c:918730) [frame]
void FUN_009b7da0(void *this, double param_1_)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar7 = 1.0 / *(float *)((int)this + 0x70);
  if (*(char *)((int)this + 0x263) == '\0') {
    if (param_1 <= 1e-06) {
      fVar6 = 0.0;
    }
    else {
      fVar6 = 1.0 / param_1;
    }
    pfVar4 = (float *)((int)this + 0x1660);
    *pfVar4 = (*(float *)((int)this + 0x18) - *(float *)((int)this + 0x1644)) * fVar6;
    *(float *)((int)this + 0x1664) =
         (*(float *)((int)this + 0x1c) - *(float *)((int)this + 0x1648)) * fVar6;
    *(float *)((int)this + 0x1668) =
         (*(float *)((int)this + 0x20) - *(float *)((int)this + 0x164c)) * fVar6;
    fVar11 = *(float *)((int)this + 0xd8);
    if (0.0 < fVar11) {
      *pfVar4 = *pfVar4 - fVar11 * *(float *)((int)this + 0xdc) * fVar6;
      *(float *)((int)this + 0x1664) =
           *(float *)((int)this + 0x1664) - *(float *)((int)this + 0xe0) * fVar11 * fVar6;
      *(float *)((int)this + 0x1668) =
           *(float *)((int)this + 0x1668) - *(float *)((int)this + 0xe4) * fVar11 * fVar6;
    }
    pfVar5 = (float *)FUN_0099c310(&local_20,(float *)((int)this + 0x3c),pfVar4);
    *pfVar4 = *pfVar5;
    *(float *)((int)this + 0x1664) = pfVar5[1];
    *(float *)((int)this + 0x1668) = pfVar5[2];
    *(undefined4 *)((int)this + 0x1668) = 0;
    *pfVar4 = *pfVar4 * fVar7;
    *(float *)((int)this + 0x1664) = *(float *)((int)this + 0x1664) * fVar7;
    fVar7 = *(float *)((int)this + 0x3c);
    fVar11 = *(float *)((int)this + 0x40);
    fVar1 = *(float *)((int)this + 0x44);
    fVar8 = -*(float *)((int)this + 0x1650);
    fVar9 = -*(float *)((int)this + 0x1654);
    fVar10 = -*(float *)((int)this + 0x1658);
    fVar2 = *(float *)((int)this + 0x48);
    local_20 = ((fVar7 * *(float *)((int)this + 0x165c) + fVar2 * fVar8) - fVar1 * fVar9) +
               fVar11 * fVar10;
    local_1c = (fVar11 * *(float *)((int)this + 0x165c) + fVar2 * fVar9 + fVar1 * fVar8) -
               fVar7 * fVar10;
    local_18 = (fVar1 * *(float *)((int)this + 0x165c) - fVar11 * fVar8) + fVar7 * fVar9 +
               fVar2 * fVar10;
    local_14 = ((fVar2 * *(float *)((int)this + 0x165c) - fVar7 * fVar8) - fVar11 * fVar9) -
               fVar1 * fVar10;
    local_2c = 0.0;
    local_28 = 0.0;
    local_24 = 0.0;
    FUN_009b4ba0(&local_10,&local_20,&local_2c);
    local_4 = local_4 * fVar6;
    fVar7 = 0.0;
    local_2c = local_10 * local_4;
    local_28 = local_c * local_4;
    local_24 = local_8 * local_4;
    fVar11 = 1.0;
    fVar6 = 0.0;
    local_1c = 0.0;
    if ((*(char **)((int)this + 0x1688) != (char *)0x0) && (**(char **)((int)this + 0x1688) != '\0')
       ) {
      fVar6 = *(float *)((int)this + 0x18);
      if (fVar6 * fVar6 + *(float *)((int)this + 0x1c) * *(float *)((int)this + 0x1c) +
          *(float *)((int)this + 0x20) * *(float *)((int)this + 0x20) <= 0.01) {
        fVar6 = 0.0;
      }
      else {
        pfVar4 = (float *)checkerlib_Normalize(&local_20,(float *)((int)this + 0x18),(float *)0x0);
        fVar7 = *pfVar4;
        fVar6 = pfVar4[1];
        fVar11 = pfVar4[2];
      }
    }
    fVar7 = fVar11 * local_24 + fVar6 * local_28 + fVar7 * local_2c;
  }
  else {
    local_2c = *(float *)((int)this + 0x264) * fVar7;
    local_28 = *(float *)((int)this + 0x268) * fVar7;
    local_24 = 0.0;
    puVar3 = (undefined4 *)FUN_0099c310(&local_20,(float *)((int)this + 0x3c),&local_2c);
    *(undefined4 *)((int)this + 0x1660) = *puVar3;
    fVar11 = 1.0;
    *(undefined4 *)((int)this + 0x1664) = puVar3[1];
    fVar7 = 0.0;
    *(undefined4 *)((int)this + 0x1668) = puVar3[2];
    *(undefined4 *)((int)this + 0x1668) = 0;
    fVar6 = 0.0;
    if (((*(char **)((int)this + 0x1688) != (char *)0x0) &&
        (**(char **)((int)this + 0x1688) != '\0')) &&
       (fVar1 = *(float *)((int)this + 0x18),
       0.01 < fVar1 * fVar1 + *(float *)((int)this + 0x1c) * *(float *)((int)this + 0x1c) +
              *(float *)((int)this + 0x20) * *(float *)((int)this + 0x20))) {
      pfVar4 = (float *)checkerlib_Normalize(&local_20,(float *)((int)this + 0x18),(float *)0x0);
      fVar7 = *pfVar4;
      fVar6 = pfVar4[1];
      fVar11 = pfVar4[2];
    }
    fVar7 = (fVar6 + fVar7) * 0.0 + *(float *)((int)this + 0x26c) * fVar11;
  }
  *(float *)((int)this + 0x166c) = fVar7;
  fVar6 = -6.2831855;
  if ((fVar7 <= -6.2831855) || (fVar6 = 6.2831855, 6.2831855 < fVar7)) {
    fVar7 = fVar6;
  }
  *(float *)((int)this + 0x166c) = fVar7;
  return;
}
#undef local_2c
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

// FUN_009b8250 @ 0x009b8250 (SporeApp(V2).c:918863)
int FUN_009b8250(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  piVar3 = (int *)GetFeet((int)this + 0x15b8);
  iVar4 = (piVar3[1] - *piVar3) * 0x3e0f83e1;
  uVar2 = (piVar3[1] - *piVar3) / 0x108;
  uVar7 = 0;
  if (3 < (int)uVar2) {
    iVar5 = 0;
    iVar6 = (uVar2 - 4 >> 2) + 1;
    uVar7 = iVar6 * 4;
    do {
      iVar4 = *(int *)(*piVar3 + 0x58 + iVar5) * 700 + *(int *)((int)this + 0x2e4);
      fVar1 = *(float *)(iVar4 + 0x48);
      if (fVar1 < param_1) {
        *(float *)(iVar4 + 0x4c) = param_1 - fVar1;
      }
      iVar4 = *(int *)(*piVar3 + 0x160 + iVar5) * 700 + *(int *)((int)this + 0x2e4);
      fVar1 = *(float *)(iVar4 + 0x48);
      if (fVar1 < param_1) {
        *(float *)(iVar4 + 0x4c) = param_1 - fVar1;
      }
      iVar4 = *(int *)(*piVar3 + 0x268 + iVar5) * 700 + *(int *)((int)this + 0x2e4);
      fVar1 = *(float *)(iVar4 + 0x48);
      if (fVar1 < param_1) {
        *(float *)(iVar4 + 0x4c) = param_1 - fVar1;
      }
      iVar4 = *(int *)(*piVar3 + 0x370 + iVar5) * 700 + *(int *)((int)this + 0x2e4);
      if (*(float *)(iVar4 + 0x48) < param_1) {
        *(float *)(iVar4 + 0x4c) = param_1 - *(float *)(iVar4 + 0x48);
      }
      iVar5 = iVar5 + 0x420;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  if (uVar7 < uVar2) {
    iVar5 = uVar7 * 0x108;
    iVar6 = uVar2 - uVar7;
    do {
      iVar4 = *(int *)(*piVar3 + 0x58 + iVar5) * 700 + *(int *)((int)this + 0x2e4);
      if (*(float *)(iVar4 + 0x48) < param_1) {
        *(float *)(iVar4 + 0x4c) = param_1 - *(float *)(iVar4 + 0x48);
      }
      iVar5 = iVar5 + 0x108;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return iVar4;
}

// FUN_009b83b0 @ 0x009b83b0 (SporeApp(V2).c:918923)
void FUN_009b83b0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  iVar1 = (int)this + 0x15b8;
  piVar4 = (int *)GetFeet(iVar1);
  iVar8 = *piVar4;
  fVar10 = 0.0;
  fVar11 = 0.0;
  uVar3 = (piVar4[1] - iVar8) / 0x108;
  uVar6 = 0;
  if (1 < (int)uVar3) {
    iVar7 = (uVar3 - 2 >> 1) + 1;
    uVar6 = iVar7 * 2;
    piVar4 = (int *)(iVar8 + 0x160);
    do {
      iVar2 = *piVar4;
      fVar10 = *(float *)(*(int *)((int)this + 0x2e4) + 0x4c + piVar4[-0x42] * 700) + fVar10;
      piVar4 = piVar4 + 0x84;
      iVar7 = iVar7 + -1;
      fVar11 = *(float *)(*(int *)((int)this + 0x2e4) + 0x4c + iVar2 * 700) + fVar11;
    } while (iVar7 != 0);
  }
  if (uVar6 < uVar3) {
    fVar9 = *(float *)(*(int *)(uVar6 * 0x108 + 0x58 + iVar8) * 700 + 0x4c +
                      *(int *)((int)this + 0x2e4));
  }
  else {
    fVar9 = 0.0;
  }
  fVar9 = fVar10 + fVar11 + fVar9;
  if (uVar3 != 0) {
    fVar10 = (float)(int)uVar3;
    if ((int)uVar3 < 0) {
      fVar10 = fVar10 + 4.2949673e+09;
    }
    fVar9 = fVar9 / fVar10;
  }
  if (1e-06 < fVar9) {
    iVar8 = *(int *)((int)this + 0x2e4);
    if (param_1 <= 1e-06) {
      fVar10 = 0.0;
    }
    else {
      fVar10 = fVar9 / param_1;
    }
    fVar10 = (1.0 - fVar10) * DAT_01550b1c + (1.0 - DAT_01550b1c);
    fVar11 = *(float *)(iVar8 + 0x48) * fVar10;
    *(float *)(iVar8 + 0x48) = fVar11;
    *(float *)(iVar8 + 0x4c) = param_1 - fVar11;
    *(float *)(iVar8 + 0x88) = *(float *)(iVar8 + 0x88) * fVar10;
    *(float *)(iVar8 + 0x9c) = *(float *)(iVar8 + 0x9c) * fVar10;
    piVar4 = (int *)FUN_00ad2800(iVar1);
    piVar5 = (int *)FUN_0097e850(iVar1);
    iVar8 = (piVar5[1] - *piVar5) / 0x104;
    if (iVar8 != 0) {
      iVar7 = 0;
      do {
        piVar5 = (int *)FUN_0097e850(iVar1);
        iVar2 = *piVar5;
        uVar6 = (uint)(*(int *)(iVar2 + 8 + iVar7) + *(int *)(iVar2 + 4 + iVar7)) >> 1;
        if (uVar6 != *(uint *)(iVar2 + iVar7 + 0xc)) {
          iVar2 = *(int *)(uVar6 * 0x30 + 4 + *piVar4);
          if (param_1 <= 1e-06) {
            fVar10 = 0.0;
          }
          else {
            fVar10 = fVar9 / param_1;
          }
          fVar10 = (1.0 - fVar10) * DAT_01550b1c + (1.0 - DAT_01550b1c);
          fVar11 = *(float *)(iVar2 + 0x48) * fVar10;
          *(float *)(iVar2 + 0x48) = fVar11;
          *(float *)(iVar2 + 0x4c) = param_1 - fVar11;
          *(float *)(iVar2 + 0x88) = *(float *)(iVar2 + 0x88) * fVar10;
          *(float *)(iVar2 + 0x9c) = *(float *)(iVar2 + 0x9c) * fVar10;
        }
        iVar7 = iVar7 + 0x104;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
  }
  return;
}

// FUN_009b8650 @ 0x009b8650 (SporeApp(V2).c:919020)
void FUN_009b8650(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  
  fVar6 = param_1 - *(float *)(*(int *)((int)this + 0x2e4) + 0x48);
  if (1e-06 < fVar6) {
    *(float *)(*(int *)((int)this + 0x2e4) + 0x4c) = fVar6;
    piVar2 = (int *)FUN_0097e850((int)this + 0x15b8);
    param_1 = (float)((piVar2[1] - *piVar2) / 0x104);
    if (param_1 != 0.0) {
      iVar4 = 0;
      do {
        piVar2 = (int *)FUN_0097e850((int)this + 0x15b8);
        iVar1 = *piVar2;
        piVar2 = (int *)FUN_00ff3ba0(iVar1 + iVar4);
        iVar3 = (piVar2[1] - *piVar2) / 0x38;
        if (iVar3 != 0) {
          iVar5 = 0;
          do {
            piVar2 = (int *)FUN_00ff3ba0(iVar1 + iVar4);
            piVar2 = (int *)(iVar5 + *piVar2);
            iVar5 = iVar5 + 0x38;
            iVar3 = iVar3 + -1;
            *(float *)(*piVar2 + 0x4c) = fVar6;
          } while (iVar3 != 0);
        }
        iVar4 = iVar4 + 0x104;
        param_1 = (float)((int)param_1 + -1);
      } while (param_1 != 0.0);
    }
  }
  return;
}

// FUN_009b8720 @ 0x009b8720 (SporeApp(V2).c:919062)
void FUN_009b8720(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  FUN_009b8250(this,param_1);
  if (*(char *)(*(int *)this + 0x3f4) != '\0') {
    FUN_009b83b0(this,param_1);
    return;
  }
  FUN_009b8650(this,param_1);
  return;
}

// FUN_009b8760 @ 0x009b8760 (SporeApp(V2).c:919078) [frame]
#undef _DAT_01550b18
#define _DAT_01550b18 (*(undefined4 *)GIMG(0x1550b18))
void FUN_009b8760(void *this, double param_1_)
{
  GHIDRA_FRAME(0x40);
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_38 = *(float *)((int)this + 0x188) + *(float *)((int)this + 0x140);
  fVar1 = *(float *)((int)this + 0x194);
  fVar9 = 1.0 / (param_1 + 1e-08);
  fVar2 = *(float *)((int)this + 0x154);
  fVar3 = *(float *)((int)this + 0x198);
  local_34 = *(float *)((int)this + 0x18c) + *(float *)((int)this + 0x144);
  fVar4 = *(float *)((int)this + 0x158);
  local_20 = ((fVar1 * fVar4 + *(float *)((int)this + 0x14c) * *(float *)((int)this + 0x1a0)) -
             *(float *)((int)this + 0x150) * *(float *)((int)this + 0x19c)) + fVar2 * fVar3;
  local_1c = (fVar3 * fVar4 + *(float *)((int)this + 0x19c) * *(float *)((int)this + 0x14c) +
             *(float *)((int)this + 0x150) * *(float *)((int)this + 0x1a0)) - fVar2 * fVar1;
  local_14 = ((fVar4 * *(float *)((int)this + 0x1a0) - fVar1 * *(float *)((int)this + 0x14c)) -
             fVar3 * *(float *)((int)this + 0x150)) - fVar2 * *(float *)((int)this + 0x19c);
  local_18 = (*(float *)((int)this + 0x19c) * fVar4 - fVar3 * *(float *)((int)this + 0x14c)) +
             *(float *)((int)this + 0x150) * fVar1 + fVar2 * *(float *)((int)this + 0x1a0);
  local_2c = (*(float *)((int)this + 0x184) + *(float *)((int)this + 0x13c)) * fVar9;
  local_28 = local_38 * fVar9;
  local_24 = local_34 * fVar9;
  FUN_009b4ba0(&local_3c,&local_20,(float *)0x0);
  fVar1 = *(float *)((int)this + 0x40);
  fVar2 = *(float *)((int)this + 0x3c);
  fVar3 = *(float *)((int)this + 0x48);
  fVar4 = *(float *)((int)this + 0x44);
  fVar10 = *(float *)((int)this + 0x58);
  fVar13 = local_34 * (1.0 - (fVar2 * fVar2 + fVar1 * fVar1) * 2.0);
  fVar11 = local_38 * (fVar4 * fVar1 - fVar2 * fVar3) * 2.0;
  fVar5 = *(float *)((int)this + 0x54);
  fVar6 = *(float *)((int)this + 0x50);
  fVar7 = *(float *)((int)this + 0x90);
  fVar12 = *(float *)((int)this + 0x4c) * fVar6;
  fVar8 = *(float *)((int)this + 0x4c);
  *(float *)((int)this + 0x264) =
       ((-(fVar6 * fVar10) + *(float *)((int)this + 0x4c) * fVar5) * *(float *)((int)this + 0x94) +
        (-(fVar6 * fVar6) + -(fVar5 * fVar5)) * *(float *)((int)this + 0x8c) +
       (fVar12 - -(fVar5 * fVar10)) * fVar7) * 2.0 + *(float *)((int)this + 0x8c);
  *(float *)((int)this + 0x268) =
       ((fVar6 * fVar5 - -(fVar8 * fVar10)) * *(float *)((int)this + 0x94) +
        (-(fVar8 * fVar8) + -(fVar5 * fVar5)) * fVar7 +
       (fVar12 + -(fVar5 * fVar10)) * *(float *)((int)this + 0x8c)) * 2.0 + fVar7;
  fVar10 = *(float *)((int)this + 0x4c);
  fVar5 = *(float *)((int)this + 0x58);
  fVar6 = *(float *)((int)this + 0x48);
  fVar7 = *(float *)((int)this + 0x54);
  fVar8 = *(float *)((int)this + 0x40);
  local_20 = ((*(float *)((int)this + 0x3c) * fVar5 - fVar10 * fVar6) +
             *(float *)((int)this + 0x50) * *(float *)((int)this + 0x44)) - fVar7 * fVar8;
  fVar12 = *(float *)((int)this + 0x3c);
  local_1c = ((fVar8 * fVar5 - *(float *)((int)this + 0x44) * fVar10) -
             *(float *)((int)this + 0x50) * fVar6) + fVar7 * fVar12;
  local_18 = ((fVar8 * fVar10 + *(float *)((int)this + 0x44) * fVar5) -
             *(float *)((int)this + 0x50) * fVar12) - fVar7 * fVar6;
  local_14 = fVar8 * *(float *)((int)this + 0x50) + fVar7 * *(float *)((int)this + 0x44) +
             fVar10 * fVar12 + fVar6 * fVar5;
  FUN_009b4ba0(&local_10,&local_20,(float *)0x0);
  fVar10 = *(float *)((int)this + 0x40);
  fVar5 = *(float *)((int)this + 0x3c);
  *(float *)((int)this + 0x26c) =
       (local_4 / (param_1 + 1e-08)) *
       (local_c * (*(float *)((int)this + 0x44) * fVar10 - fVar5 * *(float *)((int)this + 0x48)) *
                  2.0 +
       local_8 * (1.0 - (fVar5 * fVar5 + fVar10 * fVar10) * 2.0) +
       (fVar5 * *(float *)((int)this + 0x44) + fVar10 * *(float *)((int)this + 0x48)) * 2.0 *
       local_10);
  fVar10 = *(float *)((int)this + 0x108) * local_24 + *(float *)((int)this + 0x104) * local_28 +
           *(float *)((int)this + 0x100) * local_2c;
  local_24 = local_24 - *(float *)((int)this + 0x108) * fVar10;
  local_2c = local_2c - *(float *)((int)this + 0x100) * fVar10;
  local_28 = local_28 - *(float *)((int)this + 0x104) * fVar10;
  if ((local_2c * local_2c + local_28 * local_28 + local_24 * local_24 <= _DAT_01550b18) &&
     (ABS(((fVar2 * fVar4 + fVar1 * fVar3) * 2.0 * local_3c + fVar13 + fVar11) * local_30 * fVar9)
      <= _DAT_01550b18)) {
    *(undefined1 *)((int)this + 0x261) = 0;
    return;
  }
  *(undefined1 *)((int)this + 0x261) = 1;
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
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
#undef _DAT_01550b18

// FUN_009b8d50 @ 0x009b8d50 (SporeApp(V2).c:919190) [frame]
void FUN_009b8d50(void *this, double param_1_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  void *this_00;
  float fVar1;
  float10 fVar2;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (1e-06 < param_1) {
    local_c = *(float *)((int)this + 0x1660);
    fVar1 = *(float *)((int)this + 0x166c);
    local_8 = *(undefined4 *)((int)this + 0x1664);
    local_4 = *(undefined4 *)((int)this + 0x1668);
    FUN_009b7da0(this,param_1);
    FUN_009d3200((void *)((int)this + 0x15b8),(undefined4 *)((int)this + 0x1660),
                 *(float *)((int)this + 0x166c));
    FUN_009b7c00(this,param_1,&local_c,fVar1);
  }
  this_00 = (void *)((int)this + 0x15b8);
  FUN_009d3f70(this_00,this);
  FUN_009d32d0((int)this_00);
  fVar2 = FUN_009dbd50((int)this + 0x2f8);
  fVar2 = FUN_009d3a20((int)this_00,this,(float)fVar2,(float *)((int)this + 0x1670),
                       *(float *)((int)this + 0x167c));
  FUN_009d3b50(this_00,(float)fVar2);
  FUN_009d6700(this_00,param_1);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_009b8e40 @ 0x009b8e40 (SporeApp(V2).c:919223) [frame]
void FUN_009b8e40(int param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  float *pfVar3;
  void *this;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar1 = (int *)GetFeet(param_1 + 0x15b8);
  local_18 = (piVar1[1] - *piVar1) / 0x108;
  if (local_18 != 0) {
    iVar2 = 0;
    do {
      pfVar3 = (float *)(*piVar1 + iVar2);
      this = (void *)(*(int *)(*piVar1 + 0x58 + iVar2) * 700 + *(int *)(param_1 + 0x2e4));
      if (0.0 < *(float *)((int)this + 0x4c)) {
        local_4 = *(float *)(param_1 + 0x70);
        local_c = *pfVar3 * local_4;
        local_8 = pfVar3[1] * local_4;
        local_4 = pfVar3[2] * local_4;
        FUN_009b5ab0(this,*(float *)((int)this + 0x4c),&local_c,pfVar3 + 9);
        if (DAT_015509e0 != 0) {
          FUN_0099c4a0((void *)((int)this + 0xa0),(uint)pfVar3[0x11],(uint)pfVar3[0x12],pfVar3[0x13]
                       ,pfVar3[0x15]);
        }
      }
      iVar2 = iVar2 + 0x108;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  return;
}
#undef local_18
#undef local_c
#undef local_8
#undef local_4

// FUN_009b8f40 @ 0x009b8f40 (SporeApp(V2).c:919262)
void FUN_009b8f40(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if ((DAT_015509ec != 0) && (*(char *)(*(int *)this + 0x3f5) == '\0')) {
    piVar1 = (int *)FUN_00ad2800((int)this + 0x15b8);
    if ((piVar1 != (int *)0x0) && (2 < (uint)((piVar1[1] - *piVar1) / 0x30))) {
      piVar1 = (int *)FUN_0097e850((int)this + 0x15b8);
      iVar2 = (piVar1[1] - *piVar1) / 0x104;
      if (iVar2 != 0) {
        iVar3 = 0;
        do {
          FUN_009d63e0((void *)(*piVar1 + iVar3),param_1);
          iVar3 = iVar3 + 0x104;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
    }
  }
  return;
}

// FUN_009b8fd0 @ 0x009b8fd0 (SporeApp(V2).c:919291) [ci_lift, frame]
#undef _DAT_01550d64
#define _DAT_01550d64 (*(undefined4 *)GIMG(0x1550d64))
void FUN_009b8fd0_ghidra(void *this, float *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  float **ppfVar1;
  float fVar2;
#define local_4 GHIDRA_FVAR(float *, 0x4)
  
  fVar2 = *(float *)((int)this + 0x20) * *(float *)((int)this + 0x108) +
          *(float *)((int)this + 0x1c) * *(float *)((int)this + 0x104) +
          *(float *)((int)this + 0x18) * *(float *)((int)this + 0x100);
  if (fVar2 <= *(float *)((int)this + 0x10c)) {
    *param_1 = fVar2;
    *param_2 = 0x3f800000;
    return;
  }
  *param_1 = *(float *)((int)this + 0x10c);
  local_4 = (float *)0x0;
  ppfVar1 = &param_1;
  if (1.0 - ((fVar2 - *(float *)((int)this + 0x10c)) /
            (*(float *)(*(int *)this + 0x36c) * *(float *)((int)this + 0x70))) * _DAT_01550d64 <=
      0.0) {
    ppfVar1 = &local_4;
  }
  *param_2 = *ppfVar1;
  return;
}
#undef local_4
#undef _DAT_01550d64

// FUN_009b9090 @ 0x009b9090 (SporeApp(V2).c:919320)
void FUN_009b9090(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  piVar1 = (int *)GetFeet(param_1 + 0x15b8);
  if (piVar1 != (int *)0x0) {
    iVar4 = (piVar1[1] - *piVar1) / 0x108;
    if (0 < iVar4) {
      iVar3 = 0;
      fVar8 = DAT_015509f8;
      do {
        iVar2 = *(int *)(iVar3 + 0x58 + *piVar1);
        if ((iVar2 != -1) &&
           (iVar2 = iVar2 * 700 + *(int *)(param_1 + 0x2e4), *(float *)(iVar2 + 0x48) <= 0.0)) {
          fVar7 = *(float *)(iVar2 + 0x198) - *(float *)(iVar2 + 0x84);
          fVar6 = *(float *)(iVar2 + 400) - *(float *)(iVar2 + 0x7c);
          fVar5 = *(float *)(iVar2 + 0x194) - *(float *)(iVar2 + 0x80);
          fVar5 = fVar5 * fVar5 + fVar7 * fVar7 + fVar6 * fVar6;
          if (fVar5 <= fVar8 * fVar8 * 4.0) {
            if (fVar8 * fVar8 < fVar5) {
              fVar8 = (SQRT(fVar5) - DAT_015509f8) / DAT_015509f8;
              fVar5 = 1.0 - fVar8;
              *(float *)(iVar2 + 400) =
                   *(float *)(iVar2 + 0x7c) * fVar5 + fVar8 * *(float *)(iVar2 + 400);
              *(float *)(iVar2 + 0x194) =
                   *(float *)(iVar2 + 0x80) * fVar5 + *(float *)(iVar2 + 0x194) * fVar8;
              *(float *)(iVar2 + 0x198) =
                   *(float *)(iVar2 + 0x84) * fVar5 + *(float *)(iVar2 + 0x198) * fVar8;
            }
            else {
              *(undefined4 *)(iVar2 + 400) = *(undefined4 *)(iVar2 + 0x7c);
              *(undefined4 *)(iVar2 + 0x194) = *(undefined4 *)(iVar2 + 0x80);
              *(undefined4 *)(iVar2 + 0x198) = *(undefined4 *)(iVar2 + 0x84);
            }
            *(undefined1 *)(iVar2 + 0x38) = 1;
            fVar8 = DAT_015509f8;
          }
        }
        iVar3 = iVar3 + 0x108;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  return;
}

// FUN_009b9250 @ 0x009b9250 (SporeApp(V2).c:919376) [ci_lift, regvars, unknown_ret]
undefined4 FUN_009b9250_ghidra(int param_1)
{
  float fVar1;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar4 = unaff_EDI[1];
  fVar5 = *unaff_EDI;
  unaff_ESI[2] = 0.0;
  unaff_ESI[1] = 0.0;
  *unaff_ESI = 0.0;
  fVar4 = SQRT(fVar5 * fVar5 + fVar4 * fVar4);
  if (fVar4 <= 1e-06) {
    *unaff_ESI = 0.0;
    unaff_ESI[1] = 0.0;
    unaff_ESI[2] = 0.0;
    return GHIDRA_UNKNOWN_RET;
  }
  fVar2 = FUN_009b3970();
  fVar3 = (float10)fsin(fVar2);
  fVar2 = (float10)fcos(fVar2);
  fVar5 = DAT_01550d68;
  if (unaff_EDI[1] < 0.0) {
    fVar5 = 1.0;
  }
  fVar1 = *(float *)(param_1 + 8);
  fVar4 = 1.0 / fVar4;
  fVar6 = fVar4 * fVar1 * *unaff_EDI * DAT_01550d68;
  unaff_ESI[1] = fVar4 * fVar1 * unaff_EDI[1] * fVar5 * (float)fVar3;
  *unaff_ESI = fVar6 * (float)fVar3;
  unaff_ESI[2] = ((float)fVar2 - 1.0) * fVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009b9340 @ 0x009b9340 (SporeApp(V2).c:919420) [ci_lift, frame]
#undef _DAT_01550d6c
#undef _DAT_01550d70
#undef _DAT_01550d74
#undef _DAT_01550d78
#define _DAT_01550d6c (*(undefined4 *)GIMG(0x1550d6c))
#define _DAT_01550d70 (*(undefined4 *)GIMG(0x1550d70))
#define _DAT_01550d74 (*(undefined4 *)GIMG(0x1550d74))
#define _DAT_01550d78 (*(undefined4 *)GIMG(0x1550d78))
float * FUN_009b9340_ghidra(void *this, float *param_1, int *param_2, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x10);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  float **ppfVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float *, 0x4)
  
  fVar10 = param_3;
  pfVar5 = param_1;
  piVar3 = (int *)*param_2;
  param_1[2] = 0.0;
  param_1[1] = 0.0;
  *param_1 = 0.0;
  fVar8 = *(float *)((int)param_3 + 0x1c);
  fVar9 = *(float *)((int)param_3 + 0x28);
  iVar4 = *piVar3;
  fVar11 = *(float *)((int)param_3 + 0x2c);
  fVar1 = *(float *)(piVar3[1] + 0x70);
  local_c = *(float *)(iVar4 + 0x10c) * fVar1;
  local_8 = *(float *)(iVar4 + 0x110) * fVar1;
  local_4 = (float *)ghidra_f2p((*(float *)(iVar4 + 0x114) * fVar1));
  param_1 = (float *)0x3dcccccd;
  ppfVar6 = &local_4;
  if (ghidra_p2f((void *)(local_4)) <= 0.1) {
    ppfVar6 = &param_1;
  }
  pfVar2 = *ppfVar6;
  param_1 = (float *)ghidra_f2p((ghidra_p2f((void *)(pfVar2)) * 0.75));
  param_3 = 0.01;
  ppfVar6 = &param_1;
  if (ghidra_p2f((void *)(pfVar2)) * 0.75 <= 0.01) {
    ppfVar6 = (float **)&param_3;
  }
  param_3 = ghidra_p2f((void *)(*ppfVar6));
  fVar7 = FUN_00c37030((int)fVar10);
  ppfVar6 = &param_1;
  param_1 = (float *)ghidra_f2p((float)(fVar7 * (float10)fVar1));
  if (param_3 <= (float)(fVar7 * (float10)fVar1)) {
    ppfVar6 = (float **)&param_3;
  }
  param_1 = (float *)ghidra_f2p((ghidra_p2f((void *)(*ppfVar6)) / param_3));
  param_3 = 1.0;
  ppfVar6 = &param_1;
  if (1.0 <= ghidra_p2f((void *)(param_1))) {
    ppfVar6 = (float **)&param_3;
  }
  fVar7 = FUN_009d3530((int)this + 0x15b8);
  fVar7 = FUN_009ce700((float)fVar7);
  param_1 = (float *)ghidra_f2p((float)(fVar7 * (float10)ghidra_p2f((void *)(*ppfVar6))));
  FUN_009d00a0(param_2,&local_c,(int)fVar10);
  fVar1 = ghidra_p2f((void *)(param_1)) * param_4;
  fVar9 = local_8 * _DAT_01550d70 * ghidra_p2f((void *)(pfVar2)) * fVar9;
  fVar11 = local_c * _DAT_01550d74 * ghidra_p2f((void *)(pfVar2)) * fVar11;
  fVar16 = DAT_01550d18 * fVar9;
  fVar8 = (*(float *)((int)fVar10 + 0x20) * _DAT_01550d78 + ghidra_p2f((void *)(local_4)) * fVar8) * _DAT_01550d6c
          * ghidra_p2f((void *)(pfVar2));
  fVar14 = DAT_01550d24 * fVar11;
  fVar15 = DAT_01550d28 * fVar11;
  fVar12 = DAT_01550d1c * fVar9;
  fVar13 = DAT_01550d0c * fVar8;
  fVar10 = DAT_01550d10 * fVar8;
  *pfVar5 = (DAT_01550d08 * fVar8 + DAT_01550d14 * fVar9 + DAT_01550d20 * fVar11) * fVar1;
  pfVar5[1] = (fVar13 + fVar16 + fVar14) * fVar1;
  pfVar5[2] = (fVar10 + fVar12 + fVar15) * fVar1;
  return pfVar5;
}
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_01550d6c
#undef _DAT_01550d70
#undef _DAT_01550d74
#undef _DAT_01550d78

// FUN_009b95d0 @ 0x009b95d0 (SporeApp(V2).c:919505) [ci_lift, frame]
void FUN_009b95d0_ghidra(void *this, int *param_1, double param_2_, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  byte *pbVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_18 GHIDRA_FARR(int, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar4 = (int *)*param_1;
  if ((char)param_1[9] == '\0') {
    pfVar7 = (float *)FUN_009b9250((int)(piVar4 + 4));
    pfVar8 = FUN_009b9340(this,local_c,param_1,param_2,param_4);
    fVar11 = *pfVar8 + *pfVar7;
    fVar12 = pfVar8[1] + pfVar7[1];
    fVar13 = pfVar8[2] + pfVar7[2];
  }
  else {
    fVar9 = FUN_009d3530((int)this + 0x15b8);
    pfVar7 = (float *)FUN_009d0460(param_1,local_18,(float)fVar9);
    fVar11 = *pfVar7;
    fVar12 = pfVar7[1];
    fVar13 = pfVar7[2];
  }
  if ((float)piVar4[0x22] <= 1e-06) {
    iVar5 = *piVar4;
    fVar10 = *(float *)(piVar4[1] + 0x70);
    fVar2 = *(float *)(iVar5 + 0x110);
    fVar3 = *(float *)(iVar5 + 0x114);
    piVar4[0x1f] = (int)((*(float *)(iVar5 + 0x10c) * fVar10 + fVar11) * param_3);
    piVar4[0x20] = (int)((fVar2 * fVar10 + fVar12) * param_3);
    piVar4[0x21] = (int)((fVar3 * fVar10 + fVar13) * param_3);
    piVar4[0x22] = (int)param_3;
  }
  else {
    fVar10 = 1.0 / (float)piVar4[0x22];
    piVar4[0x1f] = (int)((float)piVar4[0x1f] + (fVar10 * (float)piVar4[0x1f] + fVar11) * param_3);
    piVar4[0x20] = (int)((float)piVar4[0x20] + ((float)piVar4[0x20] * fVar10 + fVar12) * param_3);
    piVar4[0x21] = (int)((float)piVar4[0x21] + ((float)piVar4[0x21] * fVar10 + fVar13) * param_3);
    piVar4[0x22] = (int)((float)piVar4[0x22] + param_3);
  }
  if (0.0 < param_3) {
    uVar6 = *(int *)(*piVar4 + 0x1f8) * 2;
    pbVar1 = (byte *)(piVar4[1] + 0x1b8 + (uVar6 >> 3));
    *pbVar1 = *pbVar1 | '\x02' << ((byte)uVar6 & 7);
  }
  return;
}
#undef local_18
#undef local_c

// FUN_009b97c0 @ 0x009b97c0 (SporeApp(V2).c:919568) [ci_lift, frame, unknown_ret]
#undef _DAT_01550d7c
#undef _DAT_01550d80
#undef _DAT_01550d84
#define _DAT_01550d7c (*(undefined4 *)GIMG(0x1550d7c))
#define _DAT_01550d80 (*(undefined4 *)GIMG(0x1550d80))
#define _DAT_01550d84 (*(undefined4 *)GIMG(0x1550d84))
undefined4 FUN_009b97c0_ghidra(void *this, float *param_1, int *param_2, double param_3_)
{
  GHIDRA_FRAME(0x18);
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  float fVar8;
  int **ppiVar9;
  int **ppiVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  int *piVar14;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  fVar8 = param_3;
  piVar6 = param_2;
  fVar1 = *(float *)((int)param_3 + 0x3c);
  fVar2 = *(float *)((int)param_3 + 0x40);
  iVar5 = *(int *)*param_2;
  fVar3 = *(float *)((int)param_3 + 0x44);
  fVar4 = *(float *)(((int *)*param_2)[1] + 0x70);
  local_c = fVar4 * *(float *)(iVar5 + 0x10c);
  local_8 = *(float *)(iVar5 + 0x110) * fVar4;
  local_4 = (int *)ghidra_f2p((*(float *)(iVar5 + 0x114) * fVar4));
  param_2 = (int *)0x3dcccccd;
  ppiVar10 = &local_4;
  if (ghidra_p2f((void *)(local_4)) <= 0.1) {
    ppiVar10 = &param_2;
  }
  param_2 = (int *)ghidra_f2p((ghidra_p2f((void *)(*ppiVar10)) * 0.75));
  param_3 = 0.01;
  ppiVar9 = &param_2;
  if (ghidra_p2f((void *)(*ppiVar10)) * 0.75 <= 0.01) {
    ppiVar9 = (int **)&param_3;
  }
  param_3 = ghidra_p2f((void *)(*ppiVar9));
  fVar11 = FUN_00c37030((int)fVar8);
  ppiVar10 = &param_2;
  param_2 = (int *)ghidra_f2p((float)(fVar11 + fVar11));
  if (param_3 <= (float)(fVar11 + fVar11)) {
    ppiVar10 = (int **)&param_3;
  }
  param_2 = (int *)ghidra_f2p((ghidra_p2f((void *)(*ppiVar10)) / param_3));
  param_3 = 1.0;
  ppiVar10 = &param_2;
  if (1.0 <= ghidra_p2f((void *)(param_2))) {
    ppiVar10 = (int **)&param_3;
  }
  fVar11 = FUN_009d3530((int)this + 0x15b8);
  fVar11 = FUN_009ce700((float)fVar11);
  param_2 = (int *)ghidra_f2p((float)(fVar11 * (float10)ghidra_p2f((void *)(*ppiVar10))));
  FUN_009d0a40(piVar6,&local_c);
  local_18 = (int *)ghidra_f2p((local_c * _DAT_01550d80 * ghidra_p2f((void *)(param_2)) * fVar1));
  piVar6 = (int *)ghidra_f2p((local_8 * _DAT_01550d84 * ghidra_p2f((void *)(param_2)) * fVar2));
  piVar14 = (int *)ghidra_f2p(-ghidra_p2f((void *)(DAT_01550d04)));
  piVar7 = (int *)ghidra_f2p((ghidra_p2f((void *)(local_4)) * _DAT_01550d7c * ghidra_p2f((void *)(param_2)) * fVar3));
  if (ghidra_p2f((void *)(local_18)) <= ghidra_p2f((void *)(piVar14))) {
    local_18 = piVar14;
  }
  if (ghidra_p2f((void *)(DAT_01550d04)) < ghidra_p2f((void *)(local_18))) {
    local_18 = DAT_01550d04;
  }
  param_3 = ghidra_p2f((void *)(piVar14));
  if (ghidra_p2f((void *)(piVar14)) < ghidra_p2f((void *)(piVar6))) {
    param_3 = ghidra_p2f((void *)(piVar6));
  }
  if (ghidra_p2f((void *)(DAT_01550d04)) < param_3) {
    param_3 = ghidra_p2f((void *)(DAT_01550d04));
  }
  param_2 = piVar14;
  if (ghidra_p2f((void *)(piVar14)) < ghidra_p2f((void *)(piVar7))) {
    param_2 = piVar7;
  }
  if (ghidra_p2f((void *)(DAT_01550d04)) < ghidra_p2f((void *)(param_2))) {
    param_2 = DAT_01550d04;
  }
  fVar11 = (float10)fcos((float10)ghidra_p2f((void *)(local_18)));
  fVar12 = (float10)fcos((float10)ghidra_p2f((void *)(param_2)));
  fVar13 = (float10)fsin((float10)param_3);
  *param_1 = (float)(fVar13 * fVar12 * fVar11);
  fVar13 = (float10)fsin((float10)ghidra_p2f((void *)(param_2)));
  param_1[1] = (float)(fVar13 * fVar11);
  fVar13 = (float10)fsin((float10)ghidra_p2f((void *)(local_18)));
  param_1[2] = (float)fVar13;
  fVar13 = (float10)fcos((float10)param_3);
  param_1[3] = (float)(fVar11 * fVar13 * fVar12);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_01550d7c
#undef _DAT_01550d80
#undef _DAT_01550d84

// FUN_009b9a00 @ 0x009b9a00 (SporeApp(V2).c:919667) [ci_lift, regvars, unknown_ret]
undefined4 FUN_009b9a00_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float *unaff_ESI;
  float10 fVar2;
  float fVar3;
  float fVar4;
  
  *unaff_ESI = DAT_01550d2c;
  unaff_ESI[1] = DAT_01550d30;
  unaff_ESI[2] = DAT_01550d34;
  fVar3 = DAT_01550d38;
  unaff_ESI[3] = DAT_01550d38;
  if (1e-06 < ABS(param_1)) {
    FUN_009b39e0(param_1);
    fVar2 = (float10)fsin((float10)(fVar3 * 0.5));
    fVar1 = (float)fVar2;
    fVar2 = (float10)fcos((float10)(fVar3 * 0.5));
    fVar3 = DAT_01550d18 * fVar1;
    fVar4 = DAT_01550d1c * fVar1;
    *unaff_ESI = DAT_01550d14 * fVar1;
    unaff_ESI[1] = fVar3;
    unaff_ESI[2] = fVar4;
    unaff_ESI[3] = (float)fVar2;
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009b9ac0 @ 0x009b9ac0 (SporeApp(V2).c:919699) [ci_lift, frame]
void FUN_009b9ac0_ghidra(void *this, int *param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x20);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  byte *pbVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar4 = (int *)*param_1;
  pfVar7 = (float *)FUN_009b97c0(this,&local_10,param_1,param_2);
  pfVar8 = (float *)FUN_009b9a00(*(float *)((int)this + 0x15c4));
  fVar15 = *pfVar8;
  fVar14 = *pfVar7;
  fVar12 = pfVar7[3];
  fVar11 = pfVar8[3];
  fVar2 = pfVar7[2];
  fVar3 = pfVar8[1];
  fVar9 = ((fVar14 * fVar11 + fVar15 * fVar12) - pfVar7[1] * pfVar8[2]) + fVar2 * fVar3;
  fVar10 = (pfVar8[2] * fVar14 + pfVar7[1] * fVar11 + fVar3 * fVar12) - fVar2 * fVar15;
  fVar12 = (pfVar8[2] * fVar12 - fVar3 * fVar14) + fVar2 * fVar11 + pfVar7[1] * fVar15;
  fVar15 = ((fVar11 * pfVar7[3] - fVar14 * fVar15) - fVar3 * pfVar7[1]) - fVar2 * pfVar8[2];
  if ((float)piVar4[0x27] <= 1e-06) {
    iVar5 = *piVar4;
    fVar14 = *(float *)(iVar5 + 0x11c);
    fVar11 = *(float *)(iVar5 + 0x118);
    fVar2 = *(float *)(iVar5 + 0x120);
    fVar3 = *(float *)(iVar5 + 0x124);
    local_10 = ((fVar15 * fVar11 + fVar3 * fVar9) - fVar14 * fVar12) + fVar2 * fVar10;
    local_c = (fVar14 * fVar15 + fVar3 * fVar10 + fVar12 * fVar11) - fVar2 * fVar9;
    local_8 = (fVar3 * fVar12 - fVar10 * fVar11) + fVar2 * fVar15 + fVar14 * fVar9;
    local_4 = ((fVar3 * fVar15 - fVar11 * fVar9) - fVar14 * fVar10) - fVar2 * fVar12;
    FUN_0099cae0(&local_20,&local_10,(float *)0x0);
    piVar4[0x23] = (int)(local_20 * param_3);
    piVar4[0x24] = (int)(local_1c * param_3);
    piVar4[0x25] = (int)(local_18 * param_3);
    piVar4[0x26] = (int)(local_14 * param_3);
    piVar4[0x27] = (int)param_3;
  }
  else {
    fVar14 = (float)piVar4[0x26];
    fVar11 = (float)piVar4[0x25];
    fVar2 = (float)piVar4[0x24];
    fVar3 = (float)piVar4[0x23];
    fVar13 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar11 * fVar11 + fVar14 * fVar14);
    if (fVar13 != 0.0) {
      fVar13 = 1.0 / fVar13;
      piVar4[0x23] = (int)(fVar3 * fVar13);
      piVar4[0x24] = (int)(fVar2 * fVar13);
      piVar4[0x25] = (int)(fVar11 * fVar13);
      piVar4[0x26] = (int)(fVar14 * fVar13);
    }
    fVar14 = (float)piVar4[0x24];
    fVar11 = (float)piVar4[0x23];
    fVar2 = (float)piVar4[0x25];
    fVar3 = (float)piVar4[0x26];
    local_20 = ((fVar15 * fVar11 + fVar3 * fVar9) - fVar14 * fVar12) + fVar2 * fVar10;
    local_1c = (fVar14 * fVar15 + fVar3 * fVar10 + fVar12 * fVar11) - fVar2 * fVar9;
    local_18 = (fVar3 * fVar12 - fVar10 * fVar11) + fVar2 * fVar15 + fVar14 * fVar9;
    local_14 = ((fVar3 * fVar15 - fVar11 * fVar9) - fVar14 * fVar10) - fVar2 * fVar12;
    FUN_0099cae0(&local_10,&local_20,(float *)0x0);
    fVar15 = (float)piVar4[0x23];
    fVar14 = (float)piVar4[0x24];
    fVar12 = (float)piVar4[0x25];
    local_8 = local_8 * param_3;
    local_10 = local_10 * param_3;
    local_c = local_c * param_3;
    local_4 = local_4 * param_3;
    fVar11 = (float)piVar4[0x26];
    if (0.0 <= fVar15 * local_10 + fVar14 * local_c + fVar12 * local_8 + fVar11 * local_4) {
      fVar15 = fVar15 + local_10;
      fVar14 = fVar14 + local_c;
      fVar12 = fVar12 + local_8;
      fVar11 = fVar11 + local_4;
    }
    else {
      fVar15 = fVar15 - local_10;
      fVar14 = fVar14 - local_c;
      fVar12 = fVar12 - local_8;
      fVar11 = fVar11 - local_4;
    }
    piVar4[0x26] = (int)fVar11;
    piVar4[0x23] = (int)fVar15;
    piVar4[0x24] = (int)fVar14;
    piVar4[0x25] = (int)fVar12;
    piVar4[0x27] = (int)((float)piVar4[0x27] + param_3);
  }
  if (0.0 < param_3) {
    uVar6 = *(int *)(*piVar4 + 0x1f8) * 2;
    pbVar1 = (byte *)(piVar4[1] + 0x1b8 + (uVar6 >> 3));
    *pbVar1 = *pbVar1 | '\x02' << ((byte)uVar6 & 7);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009ba040 @ 0x009ba040 (SporeApp(V2).c:919814)
void FUN_009ba040(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int local_4;
  
  if ((1e-06 <= param_1) && (*(char *)((int)this + 0x262) != '\0')) {
    piVar1 = (int *)FUN_0097e850((int)this + 0x15b8);
    local_4 = (piVar1[1] - *piVar1) / 0x104;
    if (0 < local_4) {
      param_1 = 0.0;
      do {
        piVar1 = (int *)FUN_0097e850((int)this + 0x15b8);
        fVar5 = (float)(*piVar1 + (int)param_1);
        piVar1 = (int *)FUN_00ff3ba0((int)fVar5);
        iVar4 = (piVar1[1] - *piVar1) / 0x38;
        if (0 < iVar4) {
          iVar3 = 0;
          do {
            piVar2 = (int *)FUN_00ff3ba0((int)fVar5);
            piVar1 = *(int **)(*piVar2 + iVar3);
            piVar2 = (int *)(*piVar2 + iVar3);
            if ((0.0 < (float)piVar1[0x13]) && ((*(uint *)(*piVar1 + 0x150) >> 4 & 1) == 0)) {
              if (DAT_015509e4 != 0) {
                FUN_009b95d0(this,piVar2,fVar5,param_2,1.0);
              }
              if (DAT_015509e8 != 0) {
                FUN_009b9ac0(this,piVar2,fVar5,param_2);
              }
            }
            iVar3 = iVar3 + 0x38;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        param_1 = (float)((int)param_1 + 0x104);
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
  }
  return;
}

// FUN_009ba590 @ 0x009ba590 (SporeApp(V2).c:920046) [ci_lift, frame, unknown_ret]
undefined4 FUN_009ba590_ghidra(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FARR(float, [3], 0x3c)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*param_2 != -1) && (param_2[1] != -1)) {
    iVar4 = param_2[1] * 0x468;
    iVar1 = *(int *)(param_1 + 900);
    local_24 = *(float *)(iVar4 + 0x124 + iVar1);
    iVar5 = iVar4 + iVar1;
    local_30 = -*(float *)(iVar4 + 0x118 + iVar1);
    iVar2 = *param_2 * 0x468 + iVar1;
    local_48 = *(float *)(iVar2 + 0x10c) - *(float *)(iVar5 + 0x10c);
    local_44 = *(float *)(iVar2 + 0x110) - *(float *)(iVar5 + 0x110);
    local_40 = *(float *)(iVar2 + 0x114) - *(float *)(iVar5 + 0x114);
    local_20 = *(float *)(iVar2 + 0x118);
    local_1c = *(float *)(iVar2 + 0x11c);
    local_18 = *(float *)(iVar2 + 0x120);
    local_14 = *(float *)(iVar2 + 0x124);
    local_2c = -*(float *)(iVar4 + 0x11c + iVar1);
    local_28 = -*(float *)(iVar4 + 0x120 + iVar1);
    local_4 = local_24;
    piVar3 = (int *)FUN_0099c1a0(local_3c,&local_30,&local_48);
    param_2[7] = *piVar3;
    param_2[8] = piVar3[1];
    param_2[9] = piVar3[2];
    param_2[10] = (int)(((local_4 * local_20 + local_14 * local_30) - local_1c * local_28) +
                       local_18 * local_2c);
    param_2[0xb] = (int)((local_14 * local_2c + local_1c * local_4 + local_28 * local_20) -
                        local_18 * local_30);
    param_2[0xc] = (int)((local_14 * local_28 - local_2c * local_20) + local_18 * local_4 +
                        local_1c * local_30);
    param_2[0xd] = (int)(((local_14 * local_4 - local_20 * local_30) - local_1c * local_2c) -
                        local_18 * local_28);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_4

// FUN_009ba7d0 @ 0x009ba7d0 (SporeApp(V2).c:920103) [frame]
void FUN_009ba7d0(int param_1, undefined4 *param_2, int param_3_)
{
  GHIDRA_FRAME(0x18);
  char param_3 = (char)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar6 = (int *)(*(int *)*param_2 * 700 + *(int *)(param_1 + 0x2e4));
  if (param_3 == '\0') {
    pfVar7 = (float *)(piVar6 + 4);
  }
  else {
    iVar5 = *piVar6;
    fVar1 = *(float *)(param_1 + 0x70);
    local_18 = *(float *)(iVar5 + 0x10c) * fVar1;
    local_14 = *(float *)(iVar5 + 0x110) * fVar1;
    local_10 = *(float *)(iVar5 + 0x114) * fVar1;
    pfVar7 = &local_18;
  }
  local_c = *pfVar7;
  local_8 = pfVar7[1];
  local_4 = pfVar7[2];
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  pfVar7 = (float *)FUN_0099c1a0(&local_18,(float *)(param_1 + 0x3c),&local_c);
  fVar1 = pfVar7[1];
  fVar2 = pfVar7[2];
  fVar3 = *(float *)(param_1 + 0x1c);
  fVar4 = *(float *)(param_1 + 0x20);
  param_2[5] = *pfVar7 + *(float *)(param_1 + 0x18);
  param_2[6] = fVar1 + fVar3;
  param_2[7] = fVar2 + fVar4;
  param_2[8] = param_2[5];
  param_2[9] = param_2[6];
  param_2[10] = param_2[7];
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009ba8d0 @ 0x009ba8d0 (SporeApp(V2).c:920154) [code_label]
uint FUN_009ba8d0(int param_1, int *param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  extern uint LAB_009ba980();
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  
  iVar1 = *(int *)*param_2;
  piVar4 = (int *)(iVar1 * 700 + *(int *)(param_1 + 0x2e4));
  if ((*(char *)((int)param_2 + 5) == '\0') &&
     ((piVar3 = (int *)(iVar1 * 700),
      param_3 < (float)piVar4[0x12] || param_3 == (float)piVar4[0x12] ||
      (piVar3 = (int *)(*(uint *)(*piVar4 + 0x154) >> 2), ((uint)piVar3 & 1) != 0)))) {
LAB_009ba980: ;
    return (uint)piVar3 & 0xffffff00;
  }
  iVar2 = ((int *)*param_2)[1];
  if (iVar2 != -1) {
    while ((iVar1 != -1 && (iVar1 != iVar2))) {
      iVar1 = *piVar4;
      if (DAT_01550c2c == '\0') {
        uVar5 = *(uint *)(iVar1 + 0x154);
      }
      else {
        uVar5 = *(uint *)(iVar1 + 0x150);
      }
      if ((uVar5 >> 3 & 1) != 0) break;
      piVar3 = piVar4;
      if ((0.0 < (float)piVar4[0x14]) ||
         ((0.0 < (float)piVar4[0x12] && (*(char *)((int)param_2 + 5) == '\0')))) goto LAB_009ba980;
      iVar1 = *(int *)(iVar1 + 0x1fc);
      piVar4 = (int *)(iVar1 * 700 + *(int *)(param_1 + 0x2e4));
    }
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}

// FUN_009ba990 @ 0x009ba990 (SporeApp(V2).c:920197) [frame]
#undef _DAT_0166c010
#define _DAT_0166c010 (*(undefined4 *)GIMG(0x166c010))
byte * FUN_009ba990(void *this, int *param_1, byte *param_2, double param_3_, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x28);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  uint *puVar1;
  float fVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  byte bVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pbVar4 = (byte *)((*(int *)((int)this + 0x2e8) - *(int *)((int)this + 0x2e4)) / 700);
  puVar1 = (uint *)*param_1;
  if ((byte *)*puVar1 < pbVar4) {
    iVar5 = *(int *)((int)this + 0x2e4);
    piVar9 = (int *)((int)*puVar1 * 700 + iVar5);
    pbVar4 = (byte *)FUN_009ba8d0((int)this,param_1,param_4);
    if ((char)pbVar4 == '\0') {
      *(undefined1 *)(param_1 + 1) = 0;
    }
    else {
      if (((float)piVar9[0x19] <= 0.0) || ((float)piVar9[0x1e] <= 0.0)) {
        if (puVar1[1] == 0xffffffff) {
          iVar5 = *piVar9;
          local_20 = *(float *)((int)this + 0x70);
          local_28 = *(float *)(iVar5 + 0x10c) * local_20;
          local_24 = *(float *)(iVar5 + 0x110) * local_20;
          local_20 = *(float *)(iVar5 + 0x114) * local_20;
          local_10 = *(float *)(iVar5 + 0x118);
          local_c = *(float *)(iVar5 + 0x11c);
          local_8 = *(float *)(iVar5 + 0x120);
          local_4 = *(float *)(iVar5 + 0x124);
        }
        else {
          iVar5 = puVar1[1] * 700 + iVar5;
          pfVar7 = (float *)(iVar5 + 0x1c);
          pfVar6 = (float *)FUN_0099c1a0(&local_28,pfVar7,(float *)(puVar1 + 7));
          fVar10 = *(float *)((int)this + 0x70);
          local_28 = *(float *)(iVar5 + 0x10) + *pfVar6 * fVar10;
          local_24 = *(float *)(iVar5 + 0x14) + pfVar6[1] * fVar10;
          local_20 = *(float *)(iVar5 + 0x18) + pfVar6[2] * fVar10;
          fVar10 = (float)puVar1[10];
          fVar11 = *(float *)(iVar5 + 0x28);
          fVar12 = *(float *)(iVar5 + 0x24);
          fVar13 = *(float *)(iVar5 + 0x20);
          local_10 = ((fVar11 * fVar10 + (float)puVar1[0xd] * *pfVar7) - fVar12 * (float)puVar1[0xb]
                     ) + fVar13 * (float)puVar1[0xc];
          local_c = (fVar11 * (float)puVar1[0xb] + fVar12 * fVar10 + fVar13 * (float)puVar1[0xd]) -
                    (float)puVar1[0xc] * *pfVar7;
          local_8 = (fVar12 * (float)puVar1[0xd] - fVar13 * fVar10) + fVar11 * (float)puVar1[0xc] +
                    (float)puVar1[0xb] * *pfVar7;
          local_4 = ((fVar11 * (float)puVar1[0xd] - fVar10 * *pfVar7) - fVar13 * (float)puVar1[0xb])
                    - fVar12 * (float)puVar1[0xc];
        }
      }
      else {
        local_20 = 1.0 / (float)piVar9[0x19];
        local_28 = (float)piVar9[0x16] * local_20;
        local_24 = (float)piVar9[0x17] * local_20;
        local_20 = (float)piVar9[0x18] * local_20;
        local_4 = 1.0 / (float)piVar9[0x1e];
        local_10 = (float)piVar9[0x1a] * local_4;
        local_c = (float)piVar9[0x1b] * local_4;
        local_8 = (float)piVar9[0x1c] * local_4;
        local_4 = (float)piVar9[0x1d] * local_4;
      }
      pfVar7 = (float *)FUN_0099c1a0(local_1c,(float *)((int)this + 0x3c),&local_28);
      fVar10 = *(float *)((int)this + 0x18) + *pfVar7;
      fVar11 = *(float *)((int)this + 0x1c) + pfVar7[1];
      fVar12 = *(float *)((int)this + 0x20) + pfVar7[2];
      if ((char)param_1[1] == '\0') {
        FUN_009ba7d0((int)this,param_1,'\x01');
        *(undefined1 *)(param_1 + 1) = 1;
      }
      fVar13 = DAT_01550ab8;
      if (*(int *)(*param_1 + 4) != -1) {
        fVar13 = *(float *)(*param_1 + 0x10) * *(float *)((int)this + 0x70) * 0.4;
      }
      local_28 = (float)param_1[5];
      local_24 = (float)param_1[6];
      local_20 = (float)param_1[7];
      pbVar4 = param_2;
      if (0 < (int)param_2) {
        do {
          fVar14 = ((fVar12 - (float)param_1[7]) * DAT_01550abc - (float)param_1[4] * DAT_01550ac0)
                   + _DAT_0166c010;
          fVar18 = (float)param_1[2] +
                   ((fVar10 - (float)param_1[5]) * DAT_01550abc - (float)param_1[2] * DAT_01550ac0)
                   * param_3;
          fVar16 = ((fVar11 - (float)param_1[6]) * DAT_01550abc - (float)param_1[3] * DAT_01550ac0)
                   * param_3 + (float)param_1[3];
          param_1[3] = (int)fVar16;
          param_1[4] = (int)((float)param_1[4] + fVar14 * param_3);
          param_1[2] = (int)fVar18;
          local_28 = fVar18 * param_3 + (float)param_1[5];
          local_24 = (float)param_1[6] + fVar16 * param_3;
          fVar18 = local_28 - fVar10;
          local_20 = (float)param_1[7] + (float)param_1[4] * param_3;
          fVar14 = local_24 - fVar11;
          fVar16 = local_20 - fVar12;
          fVar17 = fVar18 * fVar18 + fVar14 * fVar14 + fVar16 * fVar16;
          if (fVar13 * fVar13 < fVar17) {
            fVar2 = 1.0 / SQRT(fVar17);
            local_20 = fVar16 * fVar2 * fVar13 + fVar12;
            local_28 = fVar2 * fVar18 * fVar13 + fVar10;
            local_24 = fVar14 * fVar2 * fVar13 + fVar11;
            fVar17 = (float)param_1[4];
            fVar15 = (float)param_1[2] * (float)param_1[2] + (float)param_1[3] * (float)param_1[3] +
                     fVar17 * fVar17;
            fVar14 = fVar17 * fVar16 * fVar2 + (float)param_1[3] * fVar14 * fVar2 +
                     (float)param_1[2] * fVar2 * fVar18;
            if ((0.0001 < fVar15) && (0.0 < fVar14)) {
              fVar14 = fVar14 / SQRT(fVar15);
              param_1[3] = (int)((float)param_1[3] - (float)param_1[3] * fVar14);
              param_1[2] = (int)((float)param_1[2] - fVar14 * (float)param_1[2]);
              param_1[4] = (int)((float)param_1[4] - (float)param_1[4] * fVar14);
            }
          }
          param_2 = param_2 + -1;
          param_1[8] = param_1[5];
          param_1[9] = param_1[6];
          param_1[10] = param_1[7];
          param_1[5] = (int)local_28;
          param_1[6] = (int)local_24;
          param_1[7] = (int)local_20;
        } while (param_2 != (byte *)0x0);
        pbVar4 = (byte *)0x0;
      }
      local_28 = local_28 - *(float *)((int)this + 0x18);
      local_24 = local_24 - *(float *)((int)this + 0x1c);
      local_20 = local_20 - *(float *)((int)this + 0x20);
      fVar10 = *(float *)((int)this + 0x3c);
      fVar11 = *(float *)((int)this + 0x40);
      fVar12 = *(float *)((int)this + 0x48);
      fVar13 = *(float *)((int)this + 0x44);
      fVar16 = ((fVar11 * fVar10 - -(fVar13 * fVar12)) * local_24 +
                (fVar13 * fVar10 + -(fVar11 * fVar12)) * local_20 +
               (-(fVar13 * fVar13) + -(fVar11 * fVar11)) * local_28) * 2.0 + local_28;
      fVar14 = ((-(fVar13 * fVar13) + -(fVar10 * fVar10)) * local_24 +
                (fVar13 * fVar11 - -(fVar10 * fVar12)) * local_20 +
               (fVar11 * fVar10 + -(fVar13 * fVar12)) * local_28) * 2.0 + local_24;
      local_20 = ((-(fVar11 * fVar11) + -(fVar10 * fVar10)) * local_20 +
                  (fVar13 * fVar11 + -(fVar10 * fVar12)) * local_24 +
                 (fVar13 * fVar10 - -(fVar11 * fVar12)) * local_28) * 2.0 + local_20;
      if ((DAT_0166c014 != 0) && (local_20 < 0.0)) {
        local_20 = 0.0;
      }
      if (((float)piVar9[0x12] < param_4) || (*(char *)((int)param_1 + 5) != '\0')) {
        if (*(char *)((int)param_1 + 5) == '\0') {
          fVar10 = (param_4 - (float)piVar9[0x12]) * param_5 + (float)piVar9[0x14];
          piVar9[0x14] = (int)fVar10;
          if (0.0 < fVar10) {
            uVar3 = *(int *)(*piVar9 + 0x1f8) * 2;
            pbVar4 = (byte *)(uVar3 >> 3);
            bVar8 = '\x01' << ((byte)uVar3 & 7);
            if ((float)piVar9[0x19] <= param_4 && param_4 != (float)piVar9[0x19]) {
              piVar9[0x16] = (int)(fVar10 * fVar16 + (float)piVar9[0x16]);
              piVar9[0x18] = (int)(fVar10 * local_20 + (float)piVar9[0x18]);
              piVar9[0x17] = (int)((float)piVar9[0x17] + fVar10 * fVar14);
              piVar9[0x19] = (int)((float)piVar9[0x19] + (float)piVar9[0x14]);
              pbVar4[piVar9[1] + 0x1b8] = pbVar4[piVar9[1] + 0x1b8] | bVar8;
            }
            if ((float)piVar9[0x1e] <= param_4 && param_4 != (float)piVar9[0x1e]) {
              fVar10 = (float)piVar9[0x14];
              piVar9[0x1b] = (int)(fVar10 * local_c + (float)piVar9[0x1b]);
              piVar9[0x1c] = (int)(fVar10 * local_8 + (float)piVar9[0x1c]);
              piVar9[0x1d] = (int)(fVar10 * local_4 + (float)piVar9[0x1d]);
              piVar9[0x1a] = (int)((float)piVar9[0x1a] + fVar10 * local_10);
              iVar5 = piVar9[1];
              piVar9[0x1e] = (int)((float)piVar9[0x1e] + (float)piVar9[0x14]);
              pbVar4[iVar5 + 0x1b8] = pbVar4[iVar5 + 0x1b8] | bVar8;
              return pbVar4 + iVar5 + 0x1b8;
            }
          }
        }
        else {
          piVar9[0x14] = (int)(param_4 * param_5);
          piVar9[0x12] = 0;
          fVar10 = (float)piVar9[0x14];
          if (0.0 < fVar10) {
            piVar9[0x16] = (int)(fVar10 * fVar16);
            piVar9[0x17] = (int)(fVar10 * fVar14);
            piVar9[0x18] = (int)(fVar10 * local_20);
            piVar9[0x19] = piVar9[0x14];
            fVar10 = (float)piVar9[0x14];
            piVar9[0x1a] = (int)(fVar10 * local_10);
            piVar9[0x1b] = (int)(fVar10 * local_c);
            piVar9[0x1c] = (int)(fVar10 * local_8);
            piVar9[0x1d] = (int)(fVar10 * local_4);
            piVar9[0x1e] = piVar9[0x14];
            uVar3 = *(int *)(*piVar9 + 0x1f8) * 2;
            pbVar4 = (byte *)(piVar9[1] + 0x1b8 + (uVar3 >> 3));
            *pbVar4 = *pbVar4 | '\x01' << ((byte)uVar3 & 7);
            return pbVar4;
          }
        }
      }
    }
  }
  return pbVar4;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_0166c010

// FUN_009bb360 @ 0x009bb360 (SporeApp(V2).c:920423)
#undef DAT_01550ad0
#undef _DAT_01550ac8
#define DAT_01550ad0 (*(undefined4 *)GIMG(0x1550ad0))
#define _DAT_01550ac8 (*(undefined4 *)GIMG(0x1550ac8))
void FUN_009bb360(void *this, byte *param_1, double param_2_, double param_3_, double param_4_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  
  fVar1 = (float)(int)param_1 * param_2;
  if (*(float *)((int)this + 0x16a8) <= 0.0) {
    *(undefined4 *)((int)this + 0x16a8) = 0;
    *(undefined1 *)((int)this + 0x1704) = 0;
    *(undefined1 *)((int)this + 0x176c) = 0;
  }
  else {
    if ((0.0 < fVar1) &&
       (*(float *)((int)this + 0x16a8) = *(float *)((int)this + 0x16a8) - fVar1,
       *(char *)(*(int *)this + 0x3f4) == '\0')) {
      if (*(float *)((int)this + 0x16ac) <= 0.0) {
        *(undefined4 *)((int)this + 0x16ac) = 0;
        if (*(float *)((int)this + 0x16b0) <= 0.0) {
          *(undefined4 *)((int)this + 0x16b0) = 0;
        }
        else {
          *(float *)((int)this + 0x16b0) = *(float *)((int)this + 0x16b0) - fVar1;
          fVar1 = (*(float *)((int)this + 0x16c0) / DAT_01550ad0) * _DAT_01550ac8 * fVar1;
          *(float *)((int)this + 6000) =
               *(float *)((int)this + 6000) + *(float *)((int)this + 0x16b4) * fVar1;
          *(float *)((int)this + 0x1774) =
               *(float *)((int)this + 0x1774) + *(float *)((int)this + 0x16b8) * fVar1;
          *(float *)((int)this + 0x1778) =
               *(float *)((int)this + 0x1778) + *(float *)((int)this + 0x16bc) * fVar1;
        }
      }
      else {
        *(float *)((int)this + 0x16ac) = *(float *)((int)this + 0x16ac) - fVar1;
      }
    }
    FUN_009ba990(this,(int *)((int)this + 0x1700),param_1,param_2,param_3,param_4);
    if (*(char *)(*(int *)this + 0x3f4) == '\0') {
      FUN_009ba990(this,(int *)((int)this + 0x1768),param_1,param_2,param_3,param_4);
      return;
    }
  }
  return;
}
#undef DAT_01550ad0
#undef _DAT_01550ac8
#define DAT_01550ad0 (*(float *)GIMG(0x1550ad0))

// FUN_009bb4f0 @ 0x009bb4f0 (SporeApp(V2).c:920469) [ci_lift]
void FUN_009bb4f0_ghidra(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float *pfVar1;
  float *pfVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
  float local_4;
  
  if ((*(char *)((int)this + 0x168e) != '\0') && (param_2 != 0.0)) {
    pfVar1 = (float *)((int)this + 0x1690);
    fVar7 = *(float *)((int)this + 0x1690) + param_1;
    *pfVar1 = fVar7;
    pfVar2 = &DAT_01550ab4;
    if (fVar7 <= DAT_01550ab4) {
      pfVar2 = pfVar1;
    }
    fVar7 = *pfVar2;
    *pfVar1 = fVar7;
    if (0.0 < param_1) {
      if (DAT_01550c30 <= fVar7) {
        param_1 = DAT_01550c30;
        pbVar3 = (byte *)(int)(fVar7 / DAT_01550c30);
        fVar6 = (float10)ghidra_CIfmod();
        *pfVar1 = (float)fVar6;
      }
      else {
        pbVar3 = &DAT_00000001;
        *pfVar1 = 0.0;
        param_1 = fVar7;
      }
    }
    else {
      param_1 = 0.0;
      pbVar3 = (byte *)0x0;
    }
    fVar7 = *(float *)((int)this + 0x16a8);
    local_4 = 1.0;
    if ((0.0 < fVar7) && (fVar7 < DAT_0166c018)) {
      local_4 = 1.0 - (DAT_0166c018 - fVar7) / DAT_0166c018;
    }
    FUN_009bb360(this,pbVar3,param_1,param_2,local_4);
    if (((*(char *)(*(int *)this + 0x3f4) == '\0') && (0.0 < *(float *)((int)this + 0x16a8))) &&
       (iVar4 = (*(int *)((int)this + 0x1698) - *(int *)((int)this + 0x1694)) / 0x2c, iVar4 != 0)) {
      iVar5 = 0;
      do {
        FUN_009ba990(this,(int *)(*(int *)((int)this + 0x1694) + iVar5),pbVar3,param_1,param_2,
                     local_4);
        iVar5 = iVar5 + 0x2c;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  return;
}

// FUN_009bb680 @ 0x009bb680 (SporeApp(V2).c:920530) [code_label, frame]
#undef DAT_01550ad0
#define DAT_01550ad0 (*(undefined4 *)GIMG(0x1550ad0))
void FUN_009bb680(void *this, uint param_1, float *param_2, int param_3_, int param_4_, uint param_5)
{
  GHIDRA_FRAME(0x18);
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  extern uint LAB_009bb814();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if ((uint)((*(int *)((int)this + 0x2e8) - *(int *)((int)this + 0x2e4)) / 700) <= param_1) {
    return;
  }
  if (param_4 == '\0') {
LAB_009bb6cd: ;
    if (*(char *)((int)this + 0x1704) != '\0') goto LAB_009bb814;
  }
  else if (*(char *)((int)this + 0x1704) != '\0') {
    if (**(uint **)((int)this + 0x1700) != param_1) {
      return;
    }
    goto LAB_009bb6cd;
  }
  uVar5 = FUN_009ba4c0(*(uint *)this,param_1,(int *)((int)this + 0x16c4),1,param_3,'\0','\x01','\0',
                       '\0');
  if ((char)uVar5 != '\0') {
    FUN_009ba590(*(int *)this,(int *)((int)this + 0x16c4));
    FUN_009ba7d0((int)this,(undefined4 *)((int)this + 0x1700),'\0');
    FUN_009ba7d0((int)this,(undefined4 *)((int)this + 0x1768),'\0');
    iVar9 = (*(int *)((int)this + 0x1698) - *(int *)((int)this + 0x1694)) / 0x2c;
    if (0 < iVar9) {
      iVar8 = 0;
      do {
        iVar7 = **(int **)(*(int *)((int)this + 0x1694) + iVar8) * 700;
        local_18 = *(float *)(iVar7 + 0x10 + *(int *)((int)this + 0x2e4));
        iVar10 = *(int *)((int)this + 0x1694) + iVar8;
        iVar7 = iVar7 + 0x10 + *(int *)((int)this + 0x2e4);
        local_14 = *(undefined4 *)(iVar7 + 4);
        local_10 = *(undefined4 *)(iVar7 + 8);
        *(undefined4 *)(iVar10 + 8) = 0;
        *(undefined4 *)(iVar10 + 0xc) = 0;
        *(undefined4 *)(iVar10 + 0x10) = 0;
        pfVar6 = (float *)FUN_0099c1a0(local_c,(float *)((int)this + 0x3c),&local_18);
        fVar1 = pfVar6[1];
        fVar2 = pfVar6[2];
        fVar3 = *(float *)((int)this + 0x1c);
        fVar4 = *(float *)((int)this + 0x20);
        *(float *)(iVar10 + 0x14) = *(float *)((int)this + 0x18) + *pfVar6;
        *(float *)(iVar10 + 0x18) = fVar1 + fVar3;
        *(float *)(iVar10 + 0x1c) = fVar2 + fVar4;
        *(undefined4 *)(iVar10 + 0x20) = *(undefined4 *)(iVar10 + 0x14);
        iVar8 = iVar8 + 0x2c;
        iVar9 = iVar9 + -1;
        *(undefined4 *)(iVar10 + 0x24) = *(undefined4 *)(iVar10 + 0x18);
        *(undefined4 *)(iVar10 + 0x28) = *(undefined4 *)(iVar10 + 0x1c);
      } while (iVar9 != 0);
    }
  }
LAB_009bb814: ;
  *(float *)((int)this + 0x16c0) =
       SQRT(*param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  fVar1 = *param_2;
  fVar2 = param_2[2];
  fVar4 = 1.0 / (SQRT(fVar1 * fVar1 + param_2[1] * param_2[1] + param_2[2] * param_2[2]) + 1e-08);
  fVar3 = param_2[1];
  *(float *)((int)this + 0x16b4) = fVar1 * fVar4;
  *(float *)((int)this + 0x16b8) = fVar4 * fVar3;
  *(float *)((int)this + 0x16bc) = fVar2 * fVar4;
  *(float *)((int)this + 0x1708) = *param_2 + *(float *)((int)this + 0x1708);
  *(float *)((int)this + 0x170c) = *(float *)((int)this + 0x170c) + param_2[1];
  *(float *)((int)this + 0x1710) = *(float *)((int)this + 0x1710) + param_2[2];
  *(uint *)((int)this + 0x16a8) = param_5;
  *(undefined4 *)((int)this + 0x16b0) = DAT_01550ad0;
  *(undefined4 *)((int)this + 0x16ac) = DAT_01550acc;
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_01550ad0
#define DAT_01550ad0 (*(float *)GIMG(0x1550ad0))

// FUN_009bb910 @ 0x009bb910 (SporeApp(V2).c:920618) [frame]
void FUN_009bb910(int param_1)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar6 = *(float *)(param_1 + 0x16c);
  if (0.0 < fVar6) {
    if (1.0 < fVar6) {
      fVar6 = 1.0 / fVar6;
      *(float *)(param_1 + 0x160) = fVar6 * *(float *)(param_1 + 0x160);
      *(float *)(param_1 + 0x164) = *(float *)(param_1 + 0x164) * fVar6;
      *(float *)(param_1 + 0x168) = fVar6 * *(float *)(param_1 + 0x168);
    }
    *(undefined4 *)(param_1 + 0x16c) = 0x3f800000;
  }
  fVar6 = *(float *)(param_1 + 400);
  if ((0.0 < fVar6) && (1.0 < fVar6)) {
    fVar6 = 1.0 / fVar6;
    *(float *)(param_1 + 0x184) = *(float *)(param_1 + 0x184) * fVar6;
    *(float *)(param_1 + 0x188) = fVar6 * *(float *)(param_1 + 0x188);
    *(float *)(param_1 + 0x18c) = fVar6 * *(float *)(param_1 + 0x18c);
  }
  *(float *)(param_1 + 0x188) =
       (*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x34)) + *(float *)(param_1 + 0x188);
  *(float *)(param_1 + 0x184) =
       *(float *)(param_1 + 0x184) + (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x30));
  *(float *)(param_1 + 0x18c) =
       *(float *)(param_1 + 0x18c) + (*(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x38));
  fVar6 = *(float *)(param_1 + 0x148);
  *(undefined4 *)(param_1 + 400) = 0x3f800000;
  if ((0.0 < fVar6) && (1.0 < fVar6)) {
    fVar6 = 1.0 / fVar6;
    *(float *)(param_1 + 0x13c) = *(float *)(param_1 + 0x13c) * fVar6;
    *(float *)(param_1 + 0x140) = fVar6 * *(float *)(param_1 + 0x140);
    *(float *)(param_1 + 0x144) = fVar6 * *(float *)(param_1 + 0x144);
  }
  *(undefined4 *)(param_1 + 0x148) = 0x3f800000;
  if (*(float *)(param_1 + 0x180) <= 0.0) {
    *(undefined4 *)(param_1 + 0x170) = 0;
    *(undefined4 *)(param_1 + 0x174) = 0;
    *(undefined4 *)(param_1 + 0x178) = 0;
    *(undefined4 *)(param_1 + 0x17c) = 0x3f800000;
  }
  else {
    fVar6 = *(float *)(param_1 + 0x17c);
    fVar3 = *(float *)(param_1 + 0x178);
    fVar8 = *(float *)(param_1 + 0x174);
    fVar4 = *(float *)(param_1 + 0x170);
    fVar7 = SQRT(fVar4 * fVar4 + fVar8 * fVar8 + fVar3 * fVar3 + fVar6 * fVar6);
    if (fVar7 != 0.0) {
      fVar7 = 1.0 / fVar7;
      *(float *)(param_1 + 0x170) = fVar4 * fVar7;
      *(float *)(param_1 + 0x174) = fVar8 * fVar7;
      *(float *)(param_1 + 0x178) = fVar3 * fVar7;
      *(float *)(param_1 + 0x17c) = fVar6 * fVar7;
    }
    if (*(float *)(param_1 + 0x180) < 1.0) {
      local_10 = *(float *)(param_1 + 0x180);
      local_14 = 1.0 - *(float *)(param_1 + 0x180);
      local_20 = local_14 * 0.0;
      local_c = *(float *)(param_1 + 0x174) * local_10;
      local_8 = *(float *)(param_1 + 0x178) * local_10;
      local_4 = *(float *)(param_1 + 0x17c) * local_10;
      local_10 = *(float *)(param_1 + 0x170) * local_10;
      if (0.0 <= local_10 * local_20 + local_4 * local_14 + local_8 * local_20 + local_c * local_20)
      {
        local_10 = local_10 + local_20;
        local_8 = local_8 + local_20;
        local_4 = local_4 + local_14;
        local_c = local_c + local_20;
      }
      else {
        local_10 = local_10 - local_20;
        local_8 = local_8 - local_20;
        local_4 = local_4 - local_14;
        local_c = local_c - local_20;
      }
      local_1c = local_20;
      local_18 = local_20;
      puVar5 = (undefined4 *)FUN_0099cae0(&local_20,&local_10,(float *)0x0);
      *(undefined4 *)(param_1 + 0x170) = *puVar5;
      *(undefined4 *)(param_1 + 0x174) = puVar5[1];
      *(undefined4 *)(param_1 + 0x178) = puVar5[2];
      *(undefined4 *)(param_1 + 0x17c) = puVar5[3];
    }
    *(undefined4 *)(param_1 + 0x180) = 0x3f800000;
  }
  if (*(float *)(param_1 + 0x1a4) <= 0.0) {
    *(undefined4 *)(param_1 + 0x194) = 0;
    *(undefined4 *)(param_1 + 0x198) = 0;
    *(undefined4 *)(param_1 + 0x19c) = 0;
    *(undefined4 *)(param_1 + 0x1a0) = 0x3f800000;
  }
  else {
    fVar6 = *(float *)(param_1 + 0x1a0);
    fVar3 = *(float *)(param_1 + 0x19c);
    fVar8 = *(float *)(param_1 + 0x198);
    fVar4 = *(float *)(param_1 + 0x194);
    fVar7 = SQRT(fVar4 * fVar4 + fVar8 * fVar8 + fVar3 * fVar3 + fVar6 * fVar6);
    if (fVar7 != 0.0) {
      fVar7 = 1.0 / fVar7;
      *(float *)(param_1 + 0x194) = fVar4 * fVar7;
      *(float *)(param_1 + 0x198) = fVar8 * fVar7;
      *(float *)(param_1 + 0x19c) = fVar3 * fVar7;
      *(float *)(param_1 + 0x1a0) = fVar6 * fVar7;
    }
    if (*(float *)(param_1 + 0x1a4) < 1.0) {
      local_10 = *(float *)(param_1 + 0x1a4);
      local_14 = 1.0 - *(float *)(param_1 + 0x1a4);
      local_20 = local_14 * 0.0;
      local_c = *(float *)(param_1 + 0x198) * local_10;
      local_8 = *(float *)(param_1 + 0x19c) * local_10;
      local_4 = *(float *)(param_1 + 0x1a0) * local_10;
      local_10 = *(float *)(param_1 + 0x194) * local_10;
      if (0.0 <= local_10 * local_20 + local_4 * local_14 + local_8 * local_20 + local_c * local_20)
      {
        local_10 = local_10 + local_20;
        local_8 = local_8 + local_20;
        local_4 = local_4 + local_14;
        local_c = local_c + local_20;
      }
      else {
        local_10 = local_10 - local_20;
        local_8 = local_8 - local_20;
        local_4 = local_4 - local_14;
        local_c = local_c - local_20;
      }
      local_1c = local_20;
      local_18 = local_20;
      puVar5 = (undefined4 *)FUN_0099cae0(&local_20,&local_10,(float *)0x0);
      *(undefined4 *)(param_1 + 0x194) = *puVar5;
      *(undefined4 *)(param_1 + 0x198) = puVar5[1];
      *(undefined4 *)(param_1 + 0x19c) = puVar5[2];
      *(undefined4 *)(param_1 + 0x1a0) = puVar5[3];
    }
  }
  fVar6 = *(float *)(param_1 + 0x5c);
  fVar3 = *(float *)(param_1 + 0x68);
  fVar8 = *(float *)(param_1 + 0x48);
  fVar4 = *(float *)(param_1 + 0x40);
  fVar7 = *(float *)(param_1 + 100);
  fVar9 = ((*(float *)(param_1 + 0x3c) * fVar3 - fVar6 * fVar8) +
          *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x60)) - fVar4 * fVar7;
  fVar10 = ((fVar4 * fVar3 - *(float *)(param_1 + 0x44) * fVar6) -
           *(float *)(param_1 + 0x60) * fVar8) + fVar7 * *(float *)(param_1 + 0x3c);
  fVar11 = ((fVar4 * fVar6 + *(float *)(param_1 + 0x44) * fVar3) -
           *(float *)(param_1 + 0x60) * *(float *)(param_1 + 0x3c)) - fVar7 * fVar8;
  fVar3 = *(float *)(param_1 + 0x198);
  fVar1 = *(float *)(param_1 + 0x19c);
  fVar2 = *(float *)(param_1 + 0x194);
  fVar8 = fVar7 * *(float *)(param_1 + 0x44) + fVar4 * *(float *)(param_1 + 0x60) +
          fVar6 * *(float *)(param_1 + 0x3c) + fVar8 * *(float *)(param_1 + 0x68);
  fVar6 = *(float *)(param_1 + 0x1a0);
  *(float *)(param_1 + 0x194) = ((fVar2 * fVar8 + fVar6 * fVar9) - fVar3 * fVar11) + fVar1 * fVar10;
  *(float *)(param_1 + 0x19c) = (fVar6 * fVar11 - fVar2 * fVar10) + fVar1 * fVar8 + fVar3 * fVar9;
  *(float *)(param_1 + 0x198) = (fVar3 * fVar8 + fVar2 * fVar11 + fVar6 * fVar10) - fVar1 * fVar9;
  *(float *)(param_1 + 0x1a0) = ((fVar6 * fVar8 - fVar2 * fVar9) - fVar3 * fVar10) - fVar1 * fVar11;
  *(undefined4 *)(param_1 + 0x1a4) = 0x3f800000;
  if (*(float *)(param_1 + 0x15c) <= 0.0) {
    *(undefined4 *)(param_1 + 0x14c) = 0;
    *(undefined4 *)(param_1 + 0x150) = 0;
    *(undefined4 *)(param_1 + 0x154) = 0;
    *(undefined4 *)(param_1 + 0x158) = 0x3f800000;
  }
  else {
    fVar6 = *(float *)(param_1 + 0x158);
    fVar3 = *(float *)(param_1 + 0x154);
    fVar8 = *(float *)(param_1 + 0x150);
    fVar4 = *(float *)(param_1 + 0x14c);
    fVar7 = SQRT(fVar4 * fVar4 + fVar8 * fVar8 + fVar3 * fVar3 + fVar6 * fVar6);
    if (fVar7 != 0.0) {
      fVar7 = 1.0 / fVar7;
      *(float *)(param_1 + 0x14c) = fVar4 * fVar7;
      *(float *)(param_1 + 0x150) = fVar8 * fVar7;
      *(float *)(param_1 + 0x154) = fVar3 * fVar7;
      *(float *)(param_1 + 0x158) = fVar6 * fVar7;
    }
    local_10 = *(float *)(param_1 + 0x15c);
    if (local_10 < 1.0) {
      local_14 = 1.0 - local_10;
      local_20 = local_14 * 0.0;
      local_c = *(float *)(param_1 + 0x150) * local_10;
      local_8 = *(float *)(param_1 + 0x154) * local_10;
      local_4 = *(float *)(param_1 + 0x158) * local_10;
      local_10 = local_10 * *(float *)(param_1 + 0x14c);
      if (0.0 <= local_4 * local_14 + local_8 * local_20 + local_c * local_20 + local_10 * local_20)
      {
        local_c = local_c + local_20;
        local_8 = local_8 + local_20;
        local_4 = local_4 + local_14;
        local_10 = local_10 + local_20;
      }
      else {
        local_c = local_c - local_20;
        local_8 = local_8 - local_20;
        local_4 = local_4 - local_14;
        local_10 = local_10 - local_20;
      }
      local_1c = local_20;
      local_18 = local_20;
      puVar5 = (undefined4 *)FUN_0099cae0(&local_20,&local_10,(float *)0x0);
      *(undefined4 *)(param_1 + 0x14c) = *puVar5;
      *(undefined4 *)(param_1 + 0x150) = puVar5[1];
      *(undefined4 *)(param_1 + 0x154) = puVar5[2];
      *(undefined4 *)(param_1 + 0x158) = puVar5[3];
    }
  }
  fVar6 = *(float *)(param_1 + 0x124);
  *(undefined4 *)(param_1 + 0x15c) = 0x3f800000;
  if ((0.0 < fVar6) && (1.0 < fVar6)) {
    fVar6 = 1.0 / fVar6;
    *(float *)(param_1 + 0x118) = *(float *)(param_1 + 0x118) * fVar6;
    *(float *)(param_1 + 0x11c) = fVar6 * *(float *)(param_1 + 0x11c);
    *(float *)(param_1 + 0x120) = fVar6 * *(float *)(param_1 + 0x120);
  }
  *(undefined4 *)(param_1 + 0x124) = 0x3f800000;
  if (*(float *)(param_1 + 0x138) <= 0.0) {
    *(undefined4 *)(param_1 + 0x128) = 0;
    *(undefined4 *)(param_1 + 300) = 0;
    *(undefined4 *)(param_1 + 0x130) = 0;
    *(undefined4 *)(param_1 + 0x134) = 0x3f800000;
  }
  else {
    fVar6 = *(float *)(param_1 + 0x134);
    fVar3 = *(float *)(param_1 + 0x130);
    fVar8 = *(float *)(param_1 + 300);
    fVar4 = *(float *)(param_1 + 0x128);
    fVar7 = SQRT(fVar4 * fVar4 + fVar8 * fVar8 + fVar3 * fVar3 + fVar6 * fVar6);
    if (fVar7 != 0.0) {
      fVar7 = 1.0 / fVar7;
      *(float *)(param_1 + 0x128) = fVar4 * fVar7;
      *(float *)(param_1 + 300) = fVar8 * fVar7;
      *(float *)(param_1 + 0x130) = fVar3 * fVar7;
      *(float *)(param_1 + 0x134) = fVar6 * fVar7;
    }
    local_10 = *(float *)(param_1 + 0x138);
    if (local_10 < 1.0) {
      local_14 = 1.0 - local_10;
      local_20 = local_14 * 0.0;
      local_c = *(float *)(param_1 + 300) * local_10;
      local_8 = *(float *)(param_1 + 0x130) * local_10;
      local_4 = *(float *)(param_1 + 0x134) * local_10;
      local_10 = local_10 * *(float *)(param_1 + 0x128);
      if (0.0 <= local_4 * local_14 + local_8 * local_20 + local_c * local_20 + local_10 * local_20)
      {
        local_c = local_c + local_20;
        local_8 = local_8 + local_20;
        local_4 = local_4 + local_14;
        local_10 = local_10 + local_20;
      }
      else {
        local_c = local_c - local_20;
        local_8 = local_8 - local_20;
        local_4 = local_4 - local_14;
        local_10 = local_10 - local_20;
      }
      local_1c = local_20;
      local_18 = local_20;
      puVar5 = (undefined4 *)FUN_0099cae0(&local_20,&local_10,(float *)0x0);
      *(undefined4 *)(param_1 + 0x128) = *puVar5;
      *(undefined4 *)(param_1 + 300) = puVar5[1];
      *(undefined4 *)(param_1 + 0x130) = puVar5[2];
      *(undefined4 *)(param_1 + 0x134) = puVar5[3];
      *(undefined4 *)(param_1 + 0x138) = 0x3f800000;
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x138) = 0x3f800000;
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009bc580 @ 0x009bc580 (SporeApp(V2).c:920909) [ci_lift, frame]
void FUN_009bc580_ghidra(void *param_1, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  void *this;
  void **ppvVar7;
  undefined4 *puVar8;
  float10 fVar9;
  void *pvVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  this = param_1;
  if (*(float *)((int)param_1 + 0x114) <= 0.0) {
    *(undefined4 *)((int)param_1 + 0x110) = 0x3f800000;
  }
  else {
    *(float *)((int)param_1 + 0x110) =
         *(float *)((int)param_1 + 0x110) / *(float *)((int)param_1 + 0x114);
  }
  *(undefined4 *)((int)param_1 + 0x114) = 0x3f800000;
  pvVar10 = (void *)ghidra_f2p((*(float *)((int)param_1 + 0x6c) * *(float *)((int)param_1 + 0x110)));
  local_10 = (void *)0x3a83126f;
  ppvVar7 = &param_1;
  if (ghidra_p2f((void *)(pvVar10)) <= 0.001) {
    ppvVar7 = &local_10;
  }
  puVar8 = (undefined4 *)((int)param_1 + 0xf4);
  *(void **)((int)param_1 + 0x70) = *ppvVar7;
  pfVar1 = (float *)((int)param_1 + 0x18);
  param_1 = pvVar10;
  fVar9 = FUN_009b6220((int)this,pfVar1,puVar8);
  *(float *)((int)this + 0x10c) = (float)fVar9;
  puVar8 = FUN_009b62c0(this,local_c,pfVar1);
  *(undefined4 *)((int)this + 0x100) = *puVar8;
  *(undefined4 *)((int)this + 0x104) = puVar8[1];
  *(undefined4 *)((int)this + 0x108) = puVar8[2];
  fVar11 = -(*(float *)((int)this + 0x20) * *(float *)((int)this + 0x108) +
             *(float *)((int)this + 0x1c) * *(float *)((int)this + 0x104) +
            *pfVar1 * *(float *)((int)this + 0x100));
  fVar12 = *(float *)((int)this + 0x10c);
  *(float *)((int)this + 0xe8) =
       *pfVar1 + *(float *)((int)this + 0x100) * fVar11 + fVar12 * *(float *)((int)this + 0x100);
  *(float *)((int)this + 0xec) =
       *(float *)((int)this + 0x1c) +
       *(float *)((int)this + 0x104) * fVar11 + *(float *)((int)this + 0x104) * fVar12;
  *(float *)((int)this + 0xf0) =
       *(float *)((int)this + 0x20) +
       *(float *)((int)this + 0x108) * fVar11 + *(float *)((int)this + 0x108) * fVar12;
  if (1e-06 < param_2) {
    param_1 = (void *)ghidra_f2p((1.0 / param_2));
    fVar12 = *pfVar1;
    *(float *)((int)this + 0x7c) =
         (*(float *)((int)this + 0x20) - *(float *)((int)this + 0x2c)) * ghidra_p2f((void *)(param_1));
    fVar12 = (fVar12 - *(float *)((int)this + 0x24)) * ghidra_p2f((void *)(param_1));
    fVar11 = (*(float *)((int)this + 0x1c) - *(float *)((int)this + 0x28)) * ghidra_p2f((void *)(param_1));
    *(float *)((int)this + 0x74) = fVar12;
    *(float *)((int)this + 0x78) = fVar11;
    pfVar3 = (float *)((int)this + 0x8c);
    fVar13 = *(float *)((int)this + 0x94) * 0.8 + *(float *)((int)this + 0x7c) * 0.19999999;
    fVar11 = *(float *)((int)this + 0x90) * 0.8 + fVar11 * 0.19999999;
    *pfVar3 = *(float *)((int)this + 0x8c) * 0.8 + fVar12 * 0.19999999;
    *(float *)((int)this + 0x90) = fVar11;
    *(float *)((int)this + 0x94) = fVar13;
    if (*pfVar3 * *pfVar3 + fVar11 * fVar11 + fVar13 * fVar13 < 1e-06) {
      *pfVar3 = 0.0;
      *(undefined4 *)((int)this + 0x90) = 0;
      *(undefined4 *)((int)this + 0x94) = 0;
    }
    pfVar2 = (float *)((int)this + 0x3c);
    puVar8 = (undefined4 *)FUN_0099c310(local_c,pfVar2,pfVar3);
    *(undefined4 *)((int)this + 0xa4) = *puVar8;
    *(undefined4 *)((int)this + 0xa8) = puVar8[1];
    pfVar4 = (float *)((int)this + 0xb0);
    *(undefined4 *)((int)this + 0xac) = puVar8[2];
    fVar11 = *(float *)((int)this + 0xb8) * 0.8 +
             (*(float *)((int)this + 0x94) - *(float *)((int)this + 0xa0)) * ghidra_p2f((void *)(param_1)) *
             0.19999999;
    fVar12 = *(float *)((int)this + 0xb4) * 0.8 +
             (*(float *)((int)this + 0x90) - *(float *)((int)this + 0x9c)) * ghidra_p2f((void *)(param_1)) *
             0.19999999;
    *pfVar4 = *pfVar4 * 0.8 + (*pfVar3 - *(float *)((int)this + 0x98)) * ghidra_p2f((void *)(param_1)) * 0.19999999
    ;
    *(float *)((int)this + 0xb8) = fVar11;
    *(float *)((int)this + 0xb4) = fVar12;
    if (*pfVar4 * *pfVar4 + fVar12 * fVar12 + fVar11 * fVar11 < 1e-06) {
      *pfVar4 = 0.0;
      *(undefined4 *)((int)this + 0xb4) = 0;
      *(undefined4 *)((int)this + 0xb8) = 0;
    }
    puVar8 = (undefined4 *)FUN_0099c310(local_c,pfVar2,pfVar4);
    *(undefined4 *)((int)this + 0xbc) = *puVar8;
    *(undefined4 *)((int)this + 0xc0) = puVar8[1];
    *(undefined4 *)((int)this + 0xc4) = puVar8[2];
    fVar12 = *pfVar2;
    fVar11 = *(float *)((int)this + 0x4c);
    fVar13 = *(float *)((int)this + 0x48);
    fVar5 = *(float *)((int)this + 0x44);
    fVar6 = *(float *)((int)this + 0x50);
    *(float *)((int)this + 200) =
         ((fVar12 * *(float *)((int)this + 0x58) - fVar11 * fVar13) +
         *(float *)((int)this + 0x40) * *(float *)((int)this + 0x54)) - fVar5 * fVar6;
    *(float *)((int)this + 0xcc) =
         ((*(float *)((int)this + 0x40) * *(float *)((int)this + 0x58) - fVar6 * fVar13) -
         *(float *)((int)this + 0x54) * fVar12) + fVar5 * fVar11;
    *(float *)((int)this + 0xd0) =
         ((fVar6 * fVar12 - *(float *)((int)this + 0x54) * fVar13) -
         *(float *)((int)this + 0x40) * fVar11) + fVar5 * *(float *)((int)this + 0x58);
    *(float *)((int)this + 0xd4) =
         fVar6 * *(float *)((int)this + 0x40) + fVar5 * *(float *)((int)this + 0x54) +
         fVar11 * *pfVar2 + fVar13 * *(float *)((int)this + 0x58);
    *(float *)((int)this + 0x24) = *pfVar1;
    *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + 0x1c);
    *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)this + 0x20);
    *(undefined4 *)((int)this + 0x80) = *(undefined4 *)((int)this + 0x74);
    *(undefined4 *)((int)this + 0x84) = *(undefined4 *)((int)this + 0x78);
    *(undefined4 *)((int)this + 0x88) = *(undefined4 *)((int)this + 0x7c);
    *(float *)((int)this + 0x98) = *pfVar3;
    *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)((int)this + 0x90);
    *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)((int)this + 0x94);
    *(float *)((int)this + 0x4c) = *pfVar2;
    *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x40);
    *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x44);
    *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x48);
  }
  return;
}
#undef local_10
#undef local_c

// FUN_009bcab0 @ 0x009bcab0 (SporeApp(V2).c:921047)
float * FUN_009bcab0(int param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  iVar2 = *(int *)(param_1 + 0x2e8) - *(int *)(param_1 + 0x2e4);
  pfVar1 = (float *)(iVar2 * 0x5d9f7391);
  iVar2 = iVar2 / 700;
  if (iVar2 != 0) {
    pfVar1 = (float *)(*(int *)(param_1 + 0x2e4) + 0x18);
    do {
      pfVar1[0x9a] = pfVar1[0x5e] * param_2 + pfVar1[-2] * param_3;
      pfVar1[0x9c] = pfVar1[0x60] * param_2 + *pfVar1 * param_3;
      pfVar1[0x9b] = pfVar1[0x5f] * param_2 + pfVar1[-1] * param_3;
      fVar3 = pfVar1[1] * param_3;
      fVar4 = pfVar1[2] * param_3;
      fVar6 = pfVar1[0x62] * param_2;
      fVar7 = pfVar1[99] * param_2;
      fVar5 = pfVar1[0x61] * param_2;
      fVar10 = pfVar1[4] * param_3;
      fVar8 = pfVar1[100] * param_2;
      fVar9 = pfVar1[3] * param_3;
      if (0.0 <= fVar8 * fVar10 + fVar7 * fVar9 + fVar6 * fVar4 + fVar5 * fVar3) {
        fVar6 = fVar6 + fVar4;
        fVar7 = fVar7 + fVar9;
        fVar8 = fVar8 + fVar10;
        fVar5 = fVar5 + fVar3;
      }
      else {
        fVar6 = fVar6 - fVar4;
        fVar7 = fVar7 - fVar9;
        fVar8 = fVar8 - fVar10;
        fVar5 = fVar5 - fVar3;
      }
      pfVar1[0x9d] = fVar5;
      pfVar1[0x9e] = fVar6;
      pfVar1[0x9f] = fVar7;
      pfVar1[0xa0] = fVar8;
      pfVar1 = pfVar1 + 0xaf;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return pfVar1;
}

// FUN_009bcc70 @ 0x009bcc70 (SporeApp(V2).c:921103) [frame]
void FUN_009bcc70(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x30);
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  iVar13 = (*(int *)(param_1 + 0x2e8) - *(int *)(param_1 + 0x2e4)) / 700;
  if (iVar13 != 0) {
    iVar14 = 0;
    do {
      piVar11 = (int *)(*(int *)(param_1 + 0x2e4) + iVar14);
      if ((char)piVar11[0xe] == '\0') {
        piVar11[0xb] = 0;
        piVar11[0xc] = 0;
        piVar11[0xd] = 0;
        if (piVar11[2] == 0) {
          iVar9 = *piVar11;
          piVar11[7] = *(int *)(iVar9 + 0x118);
          piVar11[8] = *(int *)(iVar9 + 0x11c);
          piVar11[9] = *(int *)(iVar9 + 0x120);
          piVar11[10] = *(int *)(iVar9 + 0x124);
          iVar9 = *piVar11;
          fVar18 = *(float *)(param_1 + 0x70);
          fVar1 = *(float *)(iVar9 + 0x110);
          fVar2 = *(float *)(iVar9 + 0x114);
          piVar11[4] = (int)(*(float *)(iVar9 + 0x10c) * fVar18);
          piVar11[5] = (int)(fVar1 * fVar18);
          piVar11[6] = (int)(fVar2 * fVar18);
        }
        else {
          iVar9 = *piVar11;
          iVar10 = piVar11[2];
          fVar18 = *(float *)(iVar10 + 0x1c);
          fVar1 = *(float *)(iVar9 + 0x134);
          fVar2 = *(float *)(iVar10 + 0x20);
          fVar22 = *(float *)(iVar9 + 0x130);
          fVar19 = ((fVar18 * fVar1 + *(float *)(iVar9 + 0x128) * *(float *)(iVar10 + 0x28)) -
                   *(float *)(iVar10 + 0x24) * *(float *)(iVar9 + 300)) + fVar2 * fVar22;
          fVar20 = (fVar2 * fVar1 + *(float *)(iVar10 + 0x24) * *(float *)(iVar9 + 0x128) +
                   *(float *)(iVar9 + 300) * *(float *)(iVar10 + 0x28)) - fVar22 * fVar18;
          fVar3 = *(float *)(iVar10 + 0x28);
          fVar4 = *(float *)(iVar9 + 0x128);
          fVar5 = *(float *)(iVar9 + 300);
          fVar6 = *(float *)(iVar10 + 0x24);
          piVar11[9] = (int)((*(float *)(iVar10 + 0x24) * fVar1 - fVar2 * *(float *)(iVar9 + 0x128))
                             + *(float *)(iVar9 + 300) * fVar18 + fVar22 * *(float *)(iVar10 + 0x28)
                            );
          piVar11[7] = (int)fVar19;
          piVar11[8] = (int)fVar20;
          piVar11[10] = (int)(((fVar1 * fVar3 - fVar18 * fVar4) - fVar2 * fVar5) - fVar22 * fVar6);
          iVar9 = *piVar11;
          fVar18 = *(float *)(param_1 + 0x70);
          fVar15 = *(float *)(iVar9 + 0x348) * fVar18;
          fVar21 = fVar18 * *(float *)(iVar9 + 0x344);
          fVar1 = (float)piVar11[9];
          fVar18 = *(float *)(iVar9 + 0x34c) * fVar18;
          fVar2 = (float)piVar11[10];
          fVar22 = *(float *)(param_1 + 0x70);
          fVar16 = fVar22 * *(float *)(iVar9 + 0x350);
          fVar17 = *(float *)(iVar9 + 0x354) * fVar22;
          fVar22 = *(float *)(iVar9 + 0x358) * fVar22;
          iVar9 = piVar11[2];
          fVar3 = *(float *)(iVar9 + 0x1c);
          fVar4 = *(float *)(iVar9 + 0x28);
          fVar5 = *(float *)(iVar9 + 0x20);
          fVar6 = *(float *)(iVar9 + 0x24);
          iVar9 = piVar11[2];
          fVar7 = *(float *)(iVar9 + 0x14);
          fVar8 = *(float *)(iVar9 + 0x18);
          piVar11[4] = (int)((*(float *)(iVar9 + 0x10) +
                             ((fVar6 * fVar3 + fVar5 * fVar4) * fVar22 +
                              (fVar5 * fVar3 - fVar6 * fVar4) * fVar17 +
                             (-(fVar6 * fVar6) + -(fVar5 * fVar5)) * fVar16) * 2.0 + fVar16) -
                            (((-(fVar1 * fVar1) + -(fVar20 * fVar20)) * fVar21 +
                              (fVar1 * fVar19 + fVar20 * fVar2) * fVar18 +
                             (fVar20 * fVar19 - fVar1 * fVar2) * fVar15) * 2.0 + fVar21));
          piVar11[5] = (int)((fVar7 + ((-(fVar6 * fVar6) + -(fVar3 * fVar3)) * fVar17 +
                                       (fVar6 * fVar5 - fVar3 * fVar4) * fVar22 +
                                      (fVar5 * fVar3 + fVar6 * fVar4) * fVar16) * 2.0 + fVar17) -
                            (((fVar20 * fVar19 + fVar1 * fVar2) * fVar21 +
                              (-(fVar1 * fVar1) + -(fVar19 * fVar19)) * fVar15 +
                             (fVar1 * fVar20 - fVar19 * fVar2) * fVar18) * 2.0 + fVar15));
          piVar11[6] = (int)((fVar8 + ((-(fVar5 * fVar5) + -(fVar3 * fVar3)) * fVar22 +
                                       (fVar6 * fVar5 + fVar3 * fVar4) * fVar17 +
                                      (fVar6 * fVar3 - fVar5 * fVar4) * fVar16) * 2.0 + fVar22) -
                            (((fVar1 * fVar19 - fVar20 * fVar2) * fVar21 +
                              (-(fVar20 * fVar20) + -(fVar19 * fVar19)) * fVar18 +
                             (fVar1 * fVar20 + fVar19 * fVar2) * fVar15) * 2.0 + fVar18));
        }
      }
      else {
        if (param_2 <= 1e-06) {
          local_24[0] = 0.0;
          local_24[1] = 0.0;
          local_24[2] = 0.0;
          pfVar12 = local_24;
        }
        else {
          fVar18 = 1.0 / param_2;
          local_30 = ((float)piVar11[0xa0] - (float)piVar11[4]) * fVar18;
          local_2c = ((float)piVar11[0xa1] - (float)piVar11[5]) * fVar18;
          local_28 = ((float)piVar11[0xa2] - (float)piVar11[6]) * fVar18;
          pfVar12 = &local_30;
        }
        piVar11[0xb] = (int)*pfVar12;
        piVar11[0xc] = (int)pfVar12[1];
        piVar11[0xd] = (int)pfVar12[2];
        piVar11[4] = piVar11[0xa0];
        piVar11[5] = piVar11[0xa1];
        piVar11[6] = piVar11[0xa2];
        piVar11[7] = piVar11[0xa3];
        piVar11[8] = piVar11[0xa4];
        piVar11[9] = piVar11[0xa5];
        piVar11[10] = piVar11[0xa6];
      }
      iVar14 = iVar14 + 700;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
  }
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_009bd2b0 @ 0x009bd2b0 (SporeApp(V2).c:921251)
void FUN_009bd2b0(void *param_1)
{
  int *this;
  int iVar1;
  
  *(undefined4 *)((int)param_1 + 0x1644) = *(undefined4 *)((int)param_1 + 0x18);
  this = (int *)((int)param_1 + 0x2f8);
  *(undefined4 *)((int)param_1 + 0x1648) = *(undefined4 *)((int)param_1 + 0x1c);
  *(undefined4 *)((int)param_1 + 0x164c) = *(undefined4 *)((int)param_1 + 0x20);
  *(undefined4 *)((int)param_1 + 0x1650) = *(undefined4 *)((int)param_1 + 0x3c);
  *(undefined4 *)((int)param_1 + 0x1654) = *(undefined4 *)((int)param_1 + 0x40);
  *(undefined4 *)((int)param_1 + 0x1658) = *(undefined4 *)((int)param_1 + 0x44);
  *(undefined4 *)((int)param_1 + 0x165c) = *(undefined4 *)((int)param_1 + 0x48);
  if (*this == 0) {
    FUN_009e3f70(this,6,4);
    FUN_009b7b10(param_1,(char *)0x0,0);
  }
  iVar1 = FUN_0097e850((int)param_1 + 0x15b8);
  if (iVar1 != 0) {
    FUN_009d33a0((void *)((int)param_1 + 0x15b8),this);
  }
  return;
}

// FUN_009bd340 @ 0x009bd340 (SporeApp(V2).c:921278)
void FUN_009bd340(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = (*(int *)(param_1 + 0x2e8) - *(int *)(param_1 + 0x2e4)) / 700;
  if (iVar1 != 0) {
    iVar3 = 0;
    iVar4 = iVar1;
    do {
      iVar2 = *(int *)(param_1 + 0x2e4) + iVar3;
      *(undefined4 *)(iVar2 + 0x58) = 0;
      *(undefined4 *)(iVar2 + 0x5c) = 0;
      *(undefined4 *)(iVar2 + 0x60) = 0;
      *(undefined4 *)(iVar2 + 100) = 0;
      *(undefined4 *)(iVar2 + 0x68) = 0;
      *(undefined4 *)(iVar2 + 0x6c) = 0;
      *(undefined4 *)(iVar2 + 0x70) = 0;
      *(undefined4 *)(iVar2 + 0x74) = 0;
      *(undefined4 *)(iVar2 + 0x78) = 0;
      *(undefined4 *)(iVar2 + 0x7c) = 0;
      *(undefined4 *)(iVar2 + 0x80) = 0;
      *(undefined4 *)(iVar2 + 0x84) = 0;
      *(undefined4 *)(iVar2 + 0x88) = 0;
      *(undefined4 *)(iVar2 + 0x8c) = 0;
      *(undefined4 *)(iVar2 + 0x90) = 0;
      *(undefined4 *)(iVar2 + 0x94) = 0;
      *(undefined4 *)(iVar2 + 0x98) = 0;
      *(undefined4 *)(iVar2 + 0x9c) = 0;
      *(undefined4 *)(iVar2 + 0xa0) = 0;
      *(undefined4 *)(iVar2 + 0x48) = 0;
      *(undefined4 *)(iVar2 + 0x4c) = 0;
      *(undefined4 *)(iVar2 + 0x50) = 0;
      iVar3 = iVar3 + 700;
      iVar4 = iVar4 + -1;
      *(undefined1 *)(iVar2 + 0x54) = 0;
      *(undefined1 *)(iVar2 + 0x55) = 0;
      *(undefined1 *)(iVar2 + 0x2a0) = 0;
      *(undefined1 *)(iVar2 + 0x38) = 0;
    } while (iVar4 != 0);
  }
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x174) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined1 *)(param_1 + 0x1a8) = 0;
  *(undefined1 *)(param_1 + 0x1a9) = 0;
  *(undefined1 *)(param_1 + 0x262) = 1;
  memset((void *)(param_1 + 0x1b8),0,iVar1 * 2 + 7U >> 3);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}

// FUN_009bd550 @ 0x009bd550 (SporeApp(V2).c:921361) [frame]
void FUN_009bd550(double param_1_, double param_2_, int param_3, int param_4_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  char param_4 = (char)param_4_;
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar4 = (*(int *)(param_3 + 0x2e8) - *(int *)(param_3 + 0x2e4)) / 700;
  if (iVar4 != 0) {
    fVar6 = 1.0 - param_2;
    iVar3 = 0;
    do {
      iVar1 = *(int *)(param_3 + 0x2e4) + iVar3;
      if (param_4 == '\0') {
        if (param_1 <= 1e-06) {
          local_c[0] = 0.0;
          local_c[1] = 0.0;
          local_c[2] = 0.0;
          pfVar2 = local_c;
        }
        else {
          fVar5 = 1.0 / param_1;
          local_18 = (*(float *)(iVar1 + 400) - *(float *)(iVar1 + 0x10)) * fVar5;
          local_14 = (*(float *)(iVar1 + 0x194) - *(float *)(iVar1 + 0x14)) * fVar5;
          local_10 = (*(float *)(iVar1 + 0x198) - *(float *)(iVar1 + 0x18)) * fVar5;
          pfVar2 = &local_18;
        }
        *(float *)(iVar1 + 0x2c) = *pfVar2;
        *(float *)(iVar1 + 0x30) = pfVar2[1];
        *(float *)(iVar1 + 0x34) = pfVar2[2];
        *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 400);
        *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar1 + 0x194);
        *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar1 + 0x198);
        *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar1 + 0x19c);
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar1 + 0x1a0);
        *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar1 + 0x1a4);
        *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar1 + 0x1a8);
        *(undefined1 *)(iVar1 + 0x38) = 1;
      }
      iVar3 = iVar3 + 700;
      iVar4 = iVar4 + -1;
      *(float *)(iVar1 + 0x3c) =
           param_2 * *(float *)(iVar1 + 0x3c) + *(float *)(iVar1 + 0x10) * fVar6;
      *(float *)(iVar1 + 0x40) =
           *(float *)(iVar1 + 0x40) * param_2 + *(float *)(iVar1 + 0x14) * fVar6;
      *(float *)(iVar1 + 0x44) =
           *(float *)(iVar1 + 0x44) * param_2 + *(float *)(iVar1 + 0x18) * fVar6;
    } while (iVar4 != 0);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_009bd6f0 @ 0x009bd6f0 (SporeApp(V2).c:921424) [frame]
#undef _DAT_01550d88
#define _DAT_01550d88 (*(undefined4 *)GIMG(0x1550d88))
void FUN_009bd6f0(int *param_1)
{
  GHIDRA_FRAME(0x150);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  undefined4 *puVar15;
  int *piVar16;
  float fVar17;
  float fVar18;
  float fVar19;
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(int, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(int, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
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
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_64 GHIDRA_FARR(float, [3], 0x64)
#define local_58 GHIDRA_FARR(float, [3], 0x58)
#define local_4c GHIDRA_FARR(float, [3], 0x4c)
#define local_40 GHIDRA_FARR(float, [4], 0x40)
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define local_20 GHIDRA_FARR(float, [4], 0x20)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (*(char *)((int)param_1 + 0x168d) != '\0') {
    FUN_0099c310(&local_ec,(float *)(param_1 + 0xf),(float *)(param_1 + 0x3d));
    local_10c = (float)param_1[0x3a] - (float)param_1[6];
    local_108 = (float)param_1[0x3b] - (float)param_1[7];
    local_104 = (float)param_1[0x3c] - (float)param_1[8];
    FUN_0099c310(&local_124,(float *)(param_1 + 0xf),&local_10c);
    fVar19 = (float)param_1[0x1c];
    local_100 = (param_1[0xba] - param_1[0xb9]) / 700;
    fVar18 = local_11c * local_e4 + local_e8 * local_120 + local_ec * local_124;
    local_cc = fVar18;
    if (local_100 != 0) {
      local_12c = 0;
      local_128 = fVar19;
      do {
        piVar16 = (int *)(param_1[0xb9] + local_12c);
        iVar9 = *piVar16;
        piVar16[0xa7] = 0;
        if (0.0 < *(float *)(iVar9 + 0x114) || *(float *)(iVar9 + 0x114) == 0.0) {
          uVar10 = *(uint *)(iVar9 + 0x150);
          if ((*(char *)(*param_1 + 0x3f4) == '\0') ||
             (((uVar10 >> 4 & 1) == 0 && ((uVar10 >> 3 & 1) == 0)))) {
            if ((char)piVar16[0xa8] == '\0') {
              local_134 = local_e4;
              local_13c = local_ec;
              local_138 = local_e8;
              fVar17 = fVar18;
              if ((uVar10 >> 2 & 1) != 0) {
                fVar17 = *(float *)(iVar9 + 0x114) * fVar19 + fVar18;
              }
            }
            else {
              local_138 = (float)piVar16[0xad];
              local_134 = (float)piVar16[0xae];
              local_13c = (float)piVar16[0xac];
              fVar17 = (float)piVar16[0xab] * local_134 + (float)piVar16[0xaa] * local_138 +
                       (float)piVar16[0xa9] * local_13c;
            }
            local_d0 = (float)piVar16[6] * local_134 + (float)piVar16[5] * local_138 +
                       (float)piVar16[4] * local_13c;
            if (local_d0 < fVar17) {
              local_dc = (fVar17 - local_d0) * _DAT_01550d88;
              local_c4 = 1.0;
              pfVar12 = &local_c4;
              if (local_dc <= 1.0) {
                pfVar12 = &local_dc;
              }
              iVar11 = piVar16[2];
              local_fc = *pfVar12;
              piVar16[0xa7] = (int)local_fc;
              if ((((iVar11 == 0) || (piVar16[3] != 0)) || ((uVar10 >> 2 & 1) != 0)) ||
                 ((uVar10 >> 5 & 1) != 0)) {
                fVar19 = (float)piVar16[8];
                fVar18 = (float)piVar16[7];
                local_f8 = (fVar18 * (float)piVar16[9] + fVar19 * (float)piVar16[10]) * 2.0;
                local_f4 = ((float)piVar16[9] * fVar19 - fVar18 * (float)piVar16[10]) * 2.0;
                local_f0 = 1.0 - (fVar18 * fVar18 + fVar19 * fVar19) * 2.0;
                if (local_f8 * local_13c + local_f0 * local_134 + local_f4 * local_138 < 0.0) {
                  local_f8 = -local_f8;
                  local_f4 = -local_f4;
                  local_f0 = -local_f0;
                }
                pfVar12 = FUN_009ac7a0(local_30,&local_f8,&local_13c,(float *)0x0);
                local_8c = *pfVar12 * local_fc;
                local_88 = pfVar12[1] * local_fc;
                local_84 = pfVar12[2] * local_fc;
                if (pfVar12[3] * local_fc < 0.0) {
                  local_80 = local_fc - 1.0;
                }
                else {
                  local_80 = 1.0 - local_fc;
                }
                local_80 = local_80 + pfVar12[3] * local_fc;
                pfVar12 = (float *)FUN_0099cae0(local_10,&local_8c,(float *)0x0);
                fVar19 = (float)piVar16[7];
                fVar18 = pfVar12[3];
                fVar8 = (float)piVar16[10];
                fVar1 = *pfVar12;
                fVar2 = pfVar12[2];
                fVar3 = (float)piVar16[9];
                fVar4 = pfVar12[1];
                fVar5 = *pfVar12;
                local_130 = (pfVar12[2] * (float)piVar16[10] - fVar4 * fVar19) + fVar3 * fVar18;
                fVar6 = (float)piVar16[8];
                fVar7 = *pfVar12;
                piVar16[10] = (int)(((fVar18 * (float)piVar16[10] - fVar19 * *pfVar12) -
                                    fVar4 * (float)piVar16[8]) - fVar3 * pfVar12[2]);
                local_d0 = local_d0 - fVar17;
                piVar16[7] = (int)(((fVar19 * fVar18 + fVar1 * fVar8) - (float)piVar16[8] * fVar2) +
                                  fVar3 * fVar4);
                piVar16[8] = (int)((fVar2 * fVar19 + (float)piVar16[8] * fVar18 + fVar4 * fVar8) -
                                  fVar3 * fVar5);
                piVar16[9] = (int)(local_130 + fVar6 * fVar7);
                piVar16[4] = (int)((float)piVar16[4] - local_13c * local_d0);
                piVar16[5] = (int)((float)piVar16[5] - local_138 * local_d0);
                piVar16[6] = (int)((float)piVar16[6] - local_134 * local_d0);
              }
              else {
                local_bc = *(float *)(iVar9 + 0x350) * fVar19;
                local_b8 = *(float *)(iVar9 + 0x354) * fVar19;
                local_b4 = *(float *)(iVar9 + 0x358) * fVar19;
                pfVar12 = (float *)FUN_0099c1a0(local_4c,(float *)(iVar11 + 0x1c),&local_bc);
                local_14c = *pfVar12 + *(float *)(iVar11 + 0x10);
                local_148 = pfVar12[1] + *(float *)(iVar11 + 0x14);
                local_144 = pfVar12[2] + *(float *)(iVar11 + 0x18);
                if (0.0 < *(float *)(iVar11 + 0x29c)) {
                  local_98 = *(float *)(iVar9 + 0x344) * local_128;
                  local_94 = *(float *)(iVar9 + 0x348) * local_128;
                  local_90 = *(float *)(iVar9 + 0x34c) * local_128;
                  pfVar12 = (float *)FUN_0099c1a0(local_64,(float *)(piVar16 + 7),&local_98);
                  fVar19 = 1.0 - local_fc;
                  local_14c = ((float)piVar16[4] + *pfVar12) * fVar19 + local_14c * local_fc;
                  local_148 = ((float)piVar16[5] + pfVar12[1]) * fVar19 + local_148 * local_fc;
                  local_144 = ((float)piVar16[6] + pfVar12[2]) * fVar19 + local_144 * local_fc;
                }
                local_a4 = *(float *)(iVar9 + 0x344) * local_128;
                local_a0 = *(float *)(iVar9 + 0x348) * local_128;
                pfVar12 = (float *)(piVar16 + 7);
                local_9c = *(float *)(iVar9 + 0x34c) * local_128;
                pfVar13 = (float *)FUN_0099c1a0(local_58,pfVar12,&local_a4);
                local_10c = -*pfVar13;
                local_104 = -pfVar13[2];
                local_108 = -pfVar13[1];
                local_c8 = local_108 * local_108 + local_104 * local_104 + local_10c * local_10c;
                if (0.0 < local_c8) {
                  local_11c = (local_104 + local_144) * local_134 +
                              (local_108 + local_148) * local_138 +
                              (local_10c + local_14c) * local_13c;
                  local_124 = local_13c * local_11c;
                  local_120 = local_138 * local_11c;
                  local_11c = local_134 * local_11c;
                  local_78 = local_138 * fVar17;
                  local_118 = (local_13c * fVar17 + local_10c) - local_124;
                  local_6c = local_78 + local_108;
                  local_114 = local_6c - local_120;
                  local_110 = (local_134 * fVar17 + local_104) - local_11c;
                  fVar19 = local_104 * local_134 + local_108 * local_138 + local_10c * local_13c;
                  fVar18 = local_10c - local_13c * fVar19;
                  fVar17 = local_108 - local_138 * fVar19;
                  fVar19 = local_104 - local_134 * fVar19;
                  local_d8 = fVar18 * fVar18 + fVar17 * fVar17 + fVar19 * fVar19;
                  local_d4 = fVar19 * local_110 + fVar17 * local_114 + fVar18 * local_118;
                  local_c0 = local_d4 * local_d4 -
                             ((local_114 * local_114 + local_110 * local_110 + local_118 * local_118
                              ) - local_c8) * local_d8;
                  if (local_c0 <= 0.0) {
                    local_e0 = 0;
                    fVar8 = 0.0;
                  }
                  else {
                    fVar8 = SQRT(local_c0);
                  }
                  local_130 = (fVar8 - local_d4) / (local_d8 + 1e-08);
                  local_ac = fVar17 * local_130 + local_114;
                  local_a8 = fVar19 * local_130 + local_110;
                  local_b0 = fVar18 * local_130 + local_118;
                  piVar16[4] = (int)(local_b0 + local_14c);
                  piVar16[5] = (int)(local_ac + local_148);
                  piVar16[6] = (int)(local_a8 + local_144);
                  pfVar13 = pfVar12;
                  pfVar14 = FUN_009ac7a0(local_40,&local_10c,&local_b0,(float *)0x0);
                  puVar15 = (undefined4 *)FUN_0099c0b0(local_20,pfVar14,pfVar13);
                  FUN_00572600(pfVar12,puVar15);
                }
              }
              *(undefined1 *)(piVar16 + 0xe) = 1;
              fVar18 = local_cc;
              fVar19 = local_128;
            }
          }
        }
        local_12c = local_12c + 700;
        local_100 = local_100 + -1;
      } while (local_100 != 0);
    }
  }
  return;
}
#undef local_14c
#undef local_148
#undef local_144
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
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
#undef local_78
#undef local_6c
#undef local_64
#undef local_58
#undef local_4c
#undef local_40
#undef local_30
#undef local_20
#undef local_10
#undef _DAT_01550d88

// FUN_009be150 @ 0x009be150 (SporeApp(V2).c:921687) [code_label]
void FUN_009be150(int param_1)
{
  extern uint LAB_009be1d3();
  extern uint LAB_009be204();
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_4;
  
  local_4 = (*(int *)(param_1 + 0x2e8) - *(int *)(param_1 + 0x2e4)) / 700;
  if (local_4 != 0) {
    iVar7 = 0;
    do {
      iVar5 = *(int *)(param_1 + 0x2e4) + iVar7;
      if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x2e4) + iVar7) + 0x154) & 0x20) != 0) {
        uVar3 = *(uint *)(iVar5 + 0xa0);
        uVar4 = 0;
        if (uVar3 != 0) {
          piVar6 = (int *)(iVar5 + 0xa4);
          do {
            if (*piVar6 == 0x4d5bf589) goto LAB_009be1d3;
            uVar4 = uVar4 + 1;
            piVar6 = piVar6 + 5;
          } while (uVar4 < uVar3);
        }
        uVar4 = 0xffffffff;
LAB_009be1d3: ;
        if (uVar4 < uVar3) {
          puVar1 = (undefined4 *)(iVar5 + 0xa4 + uVar4 * 0x14);
          uVar4 = 0;
          if (uVar3 != 0) {
            piVar6 = (int *)(iVar5 + 0xa4);
            do {
              if (*piVar6 == -0x761f95cf) goto LAB_009be204;
              uVar4 = uVar4 + 1;
              piVar6 = piVar6 + 5;
            } while (uVar4 < uVar3);
          }
          uVar4 = 0xffffffff;
LAB_009be204: ;
          if (uVar4 < uVar3) {
            iVar2 = iVar5 + 0xa4 + uVar4 * 0x14;
            *(float *)(iVar2 + 8) = (float)puVar1[2] + *(float *)(iVar5 + 0xac + uVar4 * 0x14);
            *(float *)(iVar2 + 0x10) = (float)puVar1[4] + *(float *)(iVar2 + 0x10);
          }
          else {
            puVar1[1] = puVar1[1] & 0xfffffffe;
            *puVar1 = 0x89e06a31;
          }
        }
      }
      iVar7 = iVar7 + 700;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}

// FUN_009be260 @ 0x009be260 (SporeApp(V2).c:921750)
int * FUN_009be260(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x1c);
  uVar10 = 0;
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x68);
  iVar8 = *(int *)(param_1 + 0x2e8) - *(int *)(param_1 + 0x2e4);
  piVar7 = (int *)(iVar8 * 0x5d9f7391);
  uVar6 = iVar8 / 700;
  if (3 < (int)uVar6) {
    iVar9 = 0;
    iVar8 = (uVar6 - 4 >> 2) + 1;
    uVar10 = iVar8 * 4;
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 0x2e4) + iVar9);
      fVar1 = *(float *)(iVar4 + 0x110);
      fVar2 = *(float *)(iVar4 + 0x114);
      fVar3 = *(float *)(param_1 + 0x70);
      piVar7 = (int *)(*(int *)(param_1 + 0x2e4) + iVar9);
      piVar7[4] = (int)(*(float *)(iVar4 + 0x10c) * fVar3);
      piVar7[5] = (int)(fVar1 * fVar3);
      piVar7[6] = (int)(fVar2 * fVar3);
      piVar7[0xf] = piVar7[4];
      iVar4 = iVar9 + 0x834;
      piVar7[0x10] = piVar7[5];
      piVar7[0x11] = piVar7[6];
      iVar5 = *piVar7;
      piVar7[7] = *(int *)(iVar5 + 0x118);
      piVar7[8] = *(int *)(iVar5 + 0x11c);
      piVar7[9] = *(int *)(iVar5 + 0x120);
      piVar7[10] = *(int *)(iVar5 + 0x124);
      piVar7[0xb] = 0;
      piVar7[0xc] = 0;
      piVar7[0xd] = 0;
      *(undefined1 *)(piVar7 + 0xe) = 1;
      fVar1 = *(float *)(param_1 + 0x70);
      piVar7 = (int *)(*(int *)(param_1 + 0x2e4) + 700 + iVar9);
      iVar5 = *piVar7;
      fVar2 = *(float *)(iVar5 + 0x110);
      fVar3 = *(float *)(iVar5 + 0x114);
      piVar7[4] = (int)(*(float *)(iVar5 + 0x10c) * fVar1);
      piVar7[5] = (int)(fVar2 * fVar1);
      piVar7[6] = (int)(fVar3 * fVar1);
      piVar7[0xf] = piVar7[4];
      piVar7[0x10] = piVar7[5];
      piVar7[0x11] = piVar7[6];
      iVar5 = *piVar7;
      piVar7[7] = *(int *)(iVar5 + 0x118);
      piVar7[8] = *(int *)(iVar5 + 0x11c);
      piVar7[9] = *(int *)(iVar5 + 0x120);
      piVar7[10] = *(int *)(iVar5 + 0x124);
      piVar7[0xb] = 0;
      piVar7[0xc] = 0;
      piVar7[0xd] = 0;
      *(undefined1 *)(piVar7 + 0xe) = 1;
      iVar5 = *(int *)(*(int *)(param_1 + 0x2e4) + -700 + iVar4);
      fVar1 = *(float *)(param_1 + 0x70);
      fVar2 = *(float *)(iVar5 + 0x110);
      fVar3 = *(float *)(iVar5 + 0x114);
      piVar7 = (int *)(*(int *)(param_1 + 0x2e4) + -700 + iVar4);
      piVar7[4] = (int)(*(float *)(iVar5 + 0x10c) * fVar1);
      piVar7[5] = (int)(fVar2 * fVar1);
      piVar7[6] = (int)(fVar3 * fVar1);
      piVar7[0xf] = piVar7[4];
      iVar9 = iVar9 + 0xaf0;
      piVar7[0x10] = piVar7[5];
      piVar7[0x11] = piVar7[6];
      iVar5 = *piVar7;
      piVar7[7] = *(int *)(iVar5 + 0x118);
      piVar7[8] = *(int *)(iVar5 + 0x11c);
      piVar7[9] = *(int *)(iVar5 + 0x120);
      piVar7[10] = *(int *)(iVar5 + 0x124);
      piVar7[0xb] = 0;
      piVar7[0xc] = 0;
      piVar7[0xd] = 0;
      *(undefined1 *)(piVar7 + 0xe) = 1;
      iVar5 = *(int *)(*(int *)(param_1 + 0x2e4) + iVar4);
      fVar1 = *(float *)(param_1 + 0x70);
      fVar2 = *(float *)(iVar5 + 0x110);
      fVar3 = *(float *)(iVar5 + 0x114);
      piVar7 = (int *)(*(int *)(param_1 + 0x2e4) + iVar4);
      piVar7[4] = (int)(*(float *)(iVar5 + 0x10c) * fVar1);
      piVar7[5] = (int)(fVar2 * fVar1);
      piVar7[6] = (int)(fVar3 * fVar1);
      piVar7[0xf] = piVar7[4];
      piVar7[0x10] = piVar7[5];
      piVar7[0x11] = piVar7[6];
      iVar4 = *piVar7;
      iVar8 = iVar8 + -1;
      piVar7[7] = *(int *)(iVar4 + 0x118);
      piVar7[8] = *(int *)(iVar4 + 0x11c);
      piVar7[9] = *(int *)(iVar4 + 0x120);
      piVar7[10] = *(int *)(iVar4 + 0x124);
      piVar7[0xb] = 0;
      piVar7[0xc] = 0;
      piVar7[0xd] = 0;
      *(undefined1 *)(piVar7 + 0xe) = 1;
    } while (iVar8 != 0);
  }
  if (uVar10 < uVar6) {
    iVar9 = uVar10 * 700;
    iVar8 = uVar6 - uVar10;
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 0x2e4) + iVar9);
      fVar1 = *(float *)(param_1 + 0x70);
      fVar2 = *(float *)(iVar4 + 0x110);
      fVar3 = *(float *)(iVar4 + 0x114);
      piVar7 = (int *)(*(int *)(param_1 + 0x2e4) + iVar9);
      piVar7[4] = (int)(*(float *)(iVar4 + 0x10c) * fVar1);
      piVar7[5] = (int)(fVar2 * fVar1);
      piVar7[6] = (int)(fVar3 * fVar1);
      piVar7[0xf] = piVar7[4];
      iVar9 = iVar9 + 700;
      piVar7[0x10] = piVar7[5];
      piVar7[0x11] = piVar7[6];
      iVar4 = *piVar7;
      iVar8 = iVar8 + -1;
      piVar7[7] = *(int *)(iVar4 + 0x118);
      piVar7[8] = *(int *)(iVar4 + 0x11c);
      piVar7[9] = *(int *)(iVar4 + 0x120);
      piVar7[10] = *(int *)(iVar4 + 0x124);
      piVar7[0xb] = 0;
      piVar7[0xc] = 0;
      piVar7[0xd] = 0;
      *(undefined1 *)(piVar7 + 0xe) = 1;
    } while (iVar8 != 0);
  }
  return piVar7;
}

// FUN_009be710 @ 0x009be710 (SporeApp(V2).c:921935)
int * FUN_009be710(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x11a) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_009b3e40((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x468;
  }
  return param_1;
}

// FUN_009be750 @ 0x009be750 (SporeApp(V2).c:921950)
void FUN_009be750(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar1 = param_4 + 5;
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        puVar1[-4] = param_2[1];
        puVar1[-3] = param_2[2];
        puVar1[-2] = param_2[3];
        puVar1[-1] = param_2[4];
        *puVar1 = param_2[5];
        puVar1[1] = param_2[6];
        puVar1[2] = param_2[7];
        puVar1[3] = param_2[8];
        puVar1[4] = param_2[9];
      }
      param_2 = param_2 + 10;
      param_4 = param_4 + 10;
      puVar1 = puVar1 + 10;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_009be7d0 @ 0x009be7d0 (SporeApp(V2).c:921983)
void FUN_009be7d0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar1 = param_4 + 0xb;
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        puVar1[-8] = param_2[3];
        puVar1[-5] = param_2[6];
        puVar1[-10] = param_2[1];
        puVar1[-7] = param_2[4];
        puVar1[-4] = param_2[7];
        puVar1[-9] = param_2[2];
        puVar1[-6] = param_2[5];
        puVar1[-3] = param_2[8];
        puVar1[-2] = param_2[9];
        puVar1[-1] = param_2[10];
        *puVar1 = param_2[0xb];
      }
      param_2 = param_2 + 0xc;
      param_4 = param_4 + 0xc;
      puVar1 = puVar1 + 0xc;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_009be850 @ 0x009be850 (SporeApp(V2).c:922018)
void FUN_009be850(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  *(undefined4 *)((int)this + 0x6c) = param_1[0x1b];
  *(undefined4 *)((int)this + 0x70) = param_1[0x1c];
  *(undefined4 *)((int)this + 0x74) = param_1[0x1d];
  *(undefined4 *)((int)this + 0x78) = param_1[0x1e];
  *(undefined4 *)((int)this + 0x7c) = param_1[0x1f];
  *(undefined4 *)((int)this + 0x80) = param_1[0x20];
  *(undefined4 *)((int)this + 0x84) = param_1[0x21];
  *(undefined4 *)((int)this + 0x88) = param_1[0x22];
  *(undefined4 *)((int)this + 0x8c) = param_1[0x23];
  *(undefined4 *)((int)this + 0x90) = param_1[0x24];
  *(undefined4 *)((int)this + 0x94) = param_1[0x25];
  *(undefined4 *)((int)this + 0x98) = param_1[0x26];
  *(undefined4 *)((int)this + 0x9c) = param_1[0x27];
  *(undefined4 *)((int)this + 0xa0) = param_1[0x28];
  *(undefined4 *)((int)this + 0xa4) = param_1[0x29];
  *(undefined4 *)((int)this + 0xa8) = param_1[0x2a];
  *(undefined4 *)((int)this + 0xac) = param_1[0x2b];
  *(undefined4 *)((int)this + 0xb0) = param_1[0x2c];
  *(undefined4 *)((int)this + 0xb4) = param_1[0x2d];
  *(undefined4 *)((int)this + 0xb8) = param_1[0x2e];
  *(undefined4 *)((int)this + 0xbc) = param_1[0x2f];
  *(undefined4 *)((int)this + 0xc0) = param_1[0x30];
  *(undefined4 *)((int)this + 0xc4) = param_1[0x31];
  *(undefined4 *)((int)this + 200) = param_1[0x32];
  *(undefined4 *)((int)this + 0xcc) = param_1[0x33];
  *(undefined4 *)((int)this + 0xd0) = param_1[0x34];
  *(undefined4 *)((int)this + 0xd4) = param_1[0x35];
  puVar2 = param_1 + 0x36;
  puVar3 = (undefined4 *)((int)this + 0xd8);
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x108) = param_1[0x42];
  return;
}

// FUN_009bea50 @ 0x009bea50 (SporeApp(V2).c:922092)
undefined4 * FUN_009bea50(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined1 *)((int)this + 0x38) = *(undefined1 *)(param_1 + 0xe);
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined1 *)((int)this + 0x54) = *(undefined1 *)(param_1 + 0x15);
  *(undefined1 *)((int)this + 0x55) = *(undefined1 *)((int)param_1 + 0x55);
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  *(undefined4 *)((int)this + 0x6c) = param_1[0x1b];
  *(undefined4 *)((int)this + 0x70) = param_1[0x1c];
  *(undefined4 *)((int)this + 0x74) = param_1[0x1d];
  *(undefined4 *)((int)this + 0x78) = param_1[0x1e];
  *(undefined4 *)((int)this + 0x7c) = param_1[0x1f];
  *(undefined4 *)((int)this + 0x80) = param_1[0x20];
  *(undefined4 *)((int)this + 0x84) = param_1[0x21];
  *(undefined4 *)((int)this + 0x88) = param_1[0x22];
  *(undefined4 *)((int)this + 0x8c) = param_1[0x23];
  *(undefined4 *)((int)this + 0x90) = param_1[0x24];
  *(undefined4 *)((int)this + 0x94) = param_1[0x25];
  *(undefined4 *)((int)this + 0x98) = param_1[0x26];
  *(undefined4 *)((int)this + 0x9c) = param_1[0x27];
  puVar2 = param_1 + 0x28;
  puVar3 = (undefined4 *)((int)this + 0xa0);
  for (iVar1 = 0x29; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x144) = param_1[0x51];
  *(undefined4 *)((int)this + 0x148) = param_1[0x52];
  *(undefined4 *)((int)this + 0x14c) = param_1[0x53];
  *(undefined4 *)((int)this + 0x150) = param_1[0x54];
  *(undefined4 *)((int)this + 0x154) = param_1[0x55];
  *(undefined4 *)((int)this + 0x158) = param_1[0x56];
  *(undefined4 *)((int)this + 0x15c) = param_1[0x57];
  *(undefined4 *)((int)this + 0x160) = param_1[0x58];
  *(undefined4 *)((int)this + 0x164) = param_1[0x59];
  *(undefined4 *)((int)this + 0x168) = param_1[0x5a];
  *(undefined4 *)((int)this + 0x16c) = param_1[0x5b];
  *(undefined4 *)((int)this + 0x170) = param_1[0x5c];
  *(undefined4 *)((int)this + 0x174) = param_1[0x5d];
  *(undefined4 *)((int)this + 0x178) = param_1[0x5e];
  *(undefined4 *)((int)this + 0x17c) = param_1[0x5f];
  *(undefined4 *)((int)this + 0x180) = param_1[0x60];
  *(undefined4 *)((int)this + 0x184) = param_1[0x61];
  *(undefined4 *)((int)this + 0x188) = param_1[0x62];
  FUN_009b45b0((void *)((int)this + 0x18c),param_1 + 99);
  *(undefined4 *)((int)this + 0x280) = param_1[0xa0];
  *(undefined4 *)((int)this + 0x284) = param_1[0xa1];
  *(undefined4 *)((int)this + 0x288) = param_1[0xa2];
  *(undefined4 *)((int)this + 0x28c) = param_1[0xa3];
  *(undefined4 *)((int)this + 0x290) = param_1[0xa4];
  *(undefined4 *)((int)this + 0x294) = param_1[0xa5];
  *(undefined4 *)((int)this + 0x298) = param_1[0xa6];
  *(undefined4 *)((int)this + 0x29c) = param_1[0xa7];
  *(undefined1 *)((int)this + 0x2a0) = *(undefined1 *)(param_1 + 0xa8);
  *(undefined4 *)((int)this + 0x2a4) = param_1[0xa9];
  *(undefined4 *)((int)this + 0x2a8) = param_1[0xaa];
  *(undefined4 *)((int)this + 0x2ac) = param_1[0xab];
  *(undefined4 *)((int)this + 0x2b0) = param_1[0xac];
  *(undefined4 *)((int)this + 0x2b4) = param_1[0xad];
  *(undefined4 *)((int)this + 0x2b8) = param_1[0xae];
  return this;
}

// FUN_009bed40 @ 0x009bed40 (SporeApp(V2).c:922186)
void FUN_009bed40(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = param_3 + 5;
    puVar2 = param_1 + 5;
    do {
      *param_3 = *param_1;
      puVar1[-4] = puVar2[-4];
      puVar1[-3] = puVar2[-3];
      param_1 = param_1 + 10;
      param_3 = param_3 + 10;
      puVar1[-2] = puVar2[-2];
      puVar1[-1] = puVar2[-1];
      *puVar1 = *puVar2;
      puVar1[1] = puVar2[1];
      puVar1[2] = puVar2[2];
      puVar1[3] = puVar2[3];
      puVar1[4] = puVar2[4];
      puVar1 = puVar1 + 10;
      puVar2 = puVar2 + 10;
    } while (param_1 != param_2);
  }
  return;
}

// FUN_009bedb0 @ 0x009bedb0 (SporeApp(V2).c:922217)
int * FUN_009bedb0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x43) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_009be850((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x10c;
  }
  return param_1;
}

// FUN_009bedf0 @ 0x009bedf0 (SporeApp(V2).c:922232)
int * FUN_009bedf0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0xaf) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_009bea50((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 700;
  }
  return param_1;
}

// FUN_009bee30 @ 0x009bee30 (SporeApp(V2).c:922247)
undefined4 * FUN_009bee30(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar1 = param_4 + 4;
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        *(undefined1 *)(puVar1 + -3) = *(undefined1 *)(param_2 + 1);
        *(undefined1 *)((int)puVar1 + -0xb) = *(undefined1 *)((int)param_2 + 5);
        puVar1[-2] = param_2[2];
        puVar1[-1] = param_2[3];
        *puVar1 = param_2[4];
        puVar1[1] = param_2[5];
        puVar1[2] = param_2[6];
        puVar1[3] = param_2[7];
        puVar1[4] = param_2[8];
        puVar1[5] = param_2[9];
        puVar1[6] = param_2[10];
      }
      param_2 = param_2 + 0xb;
      param_4 = param_4 + 0xb;
      puVar1 = puVar1 + 0xb;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return param_1;
}

// FUN_009beec0 @ 0x009beec0 (SporeApp(V2).c:922282)
void FUN_009beec0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = param_1 + 4;
    do {
      *param_1 = *param_3;
      *(undefined1 *)(puVar1 + -3) = *(undefined1 *)(param_3 + 1);
      *(undefined1 *)((int)puVar1 + -0xb) = *(undefined1 *)((int)param_3 + 5);
      param_1 = param_1 + 0xb;
      puVar1[-2] = param_3[2];
      puVar1[-1] = param_3[3];
      *puVar1 = param_3[4];
      puVar1[1] = param_3[5];
      puVar1[2] = param_3[6];
      puVar1[3] = param_3[7];
      puVar1[4] = param_3[8];
      puVar1[5] = param_3[9];
      puVar1[6] = param_3[10];
      puVar1 = puVar1 + 0xb;
    } while (param_1 != param_2);
  }
  return;
}

// FUN_009bef30 @ 0x009bef30 (SporeApp(V2).c:922311)
void FUN_009bef30(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x10);
    do {
      if (puVar1 != (undefined4 *)0x10) {
        puVar1[-4] = *param_3;
        *(undefined1 *)(puVar1 + -3) = *(undefined1 *)(param_3 + 1);
        *(undefined1 *)((int)puVar1 + -0xb) = *(undefined1 *)((int)param_3 + 5);
        puVar1[-2] = param_3[2];
        puVar1[-1] = param_3[3];
        *puVar1 = param_3[4];
        puVar1[1] = param_3[5];
        puVar1[2] = param_3[6];
        puVar1[3] = param_3[7];
        puVar1[4] = param_3[8];
        puVar1[5] = param_3[9];
        puVar1[6] = param_3[10];
      }
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 0xb;
    } while (param_2 != 0);
  }
  return;
}

// FUN_009befa0 @ 0x009befa0 (SporeApp(V2).c:922342)
void FUN_009befa0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  *(undefined4 *)((int)this + 0x6c) = param_1[0x1b];
  *(undefined4 *)((int)this + 0x70) = param_1[0x1c];
  *(undefined4 *)((int)this + 0x74) = param_1[0x1d];
  *(undefined4 *)((int)this + 0x78) = param_1[0x1e];
  *(undefined4 *)((int)this + 0x7c) = param_1[0x1f];
  *(undefined4 *)((int)this + 0x80) = param_1[0x20];
  *(undefined4 *)((int)this + 0x84) = param_1[0x21];
  *(undefined4 *)((int)this + 0x88) = param_1[0x22];
  *(undefined4 *)((int)this + 0x8c) = param_1[0x23];
  *(undefined4 *)((int)this + 0x90) = param_1[0x24];
  *(undefined4 *)((int)this + 0x94) = param_1[0x25];
  *(undefined4 *)((int)this + 0x98) = param_1[0x26];
  *(undefined4 *)((int)this + 0x9c) = param_1[0x27];
  *(undefined4 *)((int)this + 0xa0) = param_1[0x28];
  *(undefined4 *)((int)this + 0xa4) = param_1[0x29];
  *(undefined4 *)((int)this + 0xa8) = param_1[0x2a];
  *(undefined4 *)((int)this + 0xac) = param_1[0x2b];
  *(undefined4 *)((int)this + 0xb0) = param_1[0x2c];
  *(undefined4 *)((int)this + 0xb4) = param_1[0x2d];
  *(undefined4 *)((int)this + 0xb8) = param_1[0x2e];
  *(undefined4 *)((int)this + 0xbc) = param_1[0x2f];
  *(undefined4 *)((int)this + 0xc0) = param_1[0x30];
  *(undefined4 *)((int)this + 0xc4) = param_1[0x31];
  *(undefined4 *)((int)this + 200) = param_1[0x32];
  *(undefined4 *)((int)this + 0xcc) = param_1[0x33];
  *(undefined4 *)((int)this + 0xd0) = param_1[0x34];
  *(undefined4 *)((int)this + 0xd4) = param_1[0x35];
  *(undefined4 *)((int)this + 0xd8) = param_1[0x36];
  *(undefined4 *)((int)this + 0xdc) = param_1[0x37];
  *(undefined4 *)((int)this + 0xe0) = param_1[0x38];
  *(undefined4 *)((int)this + 0xe4) = param_1[0x39];
  *(undefined4 *)((int)this + 0xe8) = param_1[0x3a];
  *(undefined4 *)((int)this + 0xec) = param_1[0x3b];
  *(undefined4 *)((int)this + 0xf0) = param_1[0x3c];
  *(undefined4 *)((int)this + 0xf4) = param_1[0x3d];
  *(undefined4 *)((int)this + 0xf8) = param_1[0x3e];
  *(undefined4 *)((int)this + 0xfc) = param_1[0x3f];
  *(undefined4 *)((int)this + 0x100) = param_1[0x40];
  *(undefined4 *)((int)this + 0x104) = param_1[0x41];
  *(undefined4 *)((int)this + 0x108) = param_1[0x42];
  return;
}

// FUN_009bf210 @ 0x009bf210 (SporeApp(V2).c:922417)
undefined4 * FUN_009bf210(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined1 *)((int)this + 0x38) = *(undefined1 *)(param_1 + 0xe);
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined1 *)((int)this + 0x54) = *(undefined1 *)(param_1 + 0x15);
  *(undefined1 *)((int)this + 0x55) = *(undefined1 *)((int)param_1 + 0x55);
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  *(undefined4 *)((int)this + 0x6c) = param_1[0x1b];
  *(undefined4 *)((int)this + 0x70) = param_1[0x1c];
  *(undefined4 *)((int)this + 0x74) = param_1[0x1d];
  *(undefined4 *)((int)this + 0x78) = param_1[0x1e];
  *(undefined4 *)((int)this + 0x7c) = param_1[0x1f];
  *(undefined4 *)((int)this + 0x80) = param_1[0x20];
  *(undefined4 *)((int)this + 0x84) = param_1[0x21];
  *(undefined4 *)((int)this + 0x88) = param_1[0x22];
  *(undefined4 *)((int)this + 0x8c) = param_1[0x23];
  *(undefined4 *)((int)this + 0x90) = param_1[0x24];
  *(undefined4 *)((int)this + 0x94) = param_1[0x25];
  *(undefined4 *)((int)this + 0x98) = param_1[0x26];
  *(undefined4 *)((int)this + 0x9c) = param_1[0x27];
  puVar2 = param_1 + 0x28;
  puVar3 = (undefined4 *)((int)this + 0xa0);
  for (iVar1 = 0x29; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x144) = param_1[0x51];
  *(undefined4 *)((int)this + 0x148) = param_1[0x52];
  *(undefined4 *)((int)this + 0x14c) = param_1[0x53];
  *(undefined4 *)((int)this + 0x150) = param_1[0x54];
  *(undefined4 *)((int)this + 0x154) = param_1[0x55];
  *(undefined4 *)((int)this + 0x158) = param_1[0x56];
  *(undefined4 *)((int)this + 0x15c) = param_1[0x57];
  *(undefined4 *)((int)this + 0x160) = param_1[0x58];
  *(undefined4 *)((int)this + 0x164) = param_1[0x59];
  *(undefined4 *)((int)this + 0x168) = param_1[0x5a];
  *(undefined4 *)((int)this + 0x16c) = param_1[0x5b];
  *(undefined4 *)((int)this + 0x170) = param_1[0x5c];
  *(undefined4 *)((int)this + 0x174) = param_1[0x5d];
  *(undefined4 *)((int)this + 0x178) = param_1[0x5e];
  *(undefined4 *)((int)this + 0x17c) = param_1[0x5f];
  *(undefined4 *)((int)this + 0x180) = param_1[0x60];
  *(undefined4 *)((int)this + 0x184) = param_1[0x61];
  *(undefined4 *)((int)this + 0x188) = param_1[0x62];
  FUN_009b45b0((void *)((int)this + 0x18c),param_1 + 99);
  *(undefined4 *)((int)this + 0x280) = param_1[0xa0];
  *(undefined4 *)((int)this + 0x284) = param_1[0xa1];
  *(undefined4 *)((int)this + 0x288) = param_1[0xa2];
  *(undefined4 *)((int)this + 0x28c) = param_1[0xa3];
  *(undefined4 *)((int)this + 0x290) = param_1[0xa4];
  *(undefined4 *)((int)this + 0x294) = param_1[0xa5];
  *(undefined4 *)((int)this + 0x298) = param_1[0xa6];
  *(undefined4 *)((int)this + 0x29c) = param_1[0xa7];
  *(undefined1 *)((int)this + 0x2a0) = *(undefined1 *)(param_1 + 0xa8);
  *(undefined4 *)((int)this + 0x2a4) = param_1[0xa9];
  *(undefined4 *)((int)this + 0x2a8) = param_1[0xaa];
  *(undefined4 *)((int)this + 0x2ac) = param_1[0xab];
  *(undefined4 *)((int)this + 0x2b0) = param_1[0xac];
  *(undefined4 *)((int)this + 0x2b4) = param_1[0xad];
  *(undefined4 *)((int)this + 0x2b8) = param_1[0xae];
  return this;
}

// FUN_009bf500 @ 0x009bf500 (SporeApp(V2).c:922511)
void * FUN_009bf500(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_009be850(param_3,param_1);
    }
    param_1 = param_1 + 0x43;
    param_3 = (void *)((int)param_3 + 0x10c);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_009bf540 @ 0x009bf540 (SporeApp(V2).c:922529)
void * FUN_009bf540(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_009befa0(param_3,param_1);
    param_1 = param_1 + 0x43;
    param_3 = (void *)((int)param_3 + 0x10c);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_009bf580 @ 0x009bf580 (SporeApp(V2).c:922545)
void * FUN_009bf580(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_009bea50(param_3,param_1);
    }
    param_1 = param_1 + 0xaf;
    param_3 = (void *)((int)param_3 + 700);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_009bf5c0 @ 0x009bf5c0 (SporeApp(V2).c:922563)
void * FUN_009bf5c0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_009bf210(param_3,param_1);
    param_1 = param_1 + 0xaf;
    param_3 = (void *)((int)param_3 + 700);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_009bf600 @ 0x009bf600 (SporeApp(V2).c:922579)
void * FUN_009bf600(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x43;
    param_3 = (void *)((int)param_3 + -0x10c);
    FUN_009befa0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_009bf640 @ 0x009bf640 (SporeApp(V2).c:922595)
void * FUN_009bf640(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0xaf;
    param_3 = (void *)((int)param_3 + -700);
    FUN_009bf210(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_009bf680 @ 0x009bf680 (SporeApp(V2).c:922611)
undefined4 * FUN_009bf680(undefined4 *param_1)
{
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0x3f800000;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x54] = 0;
  param_1[0x53] = 0;
  param_1[0x52] = 0;
  param_1[0x55] = 0x3f800000;
  param_1[0x58] = 0;
  param_1[0x57] = 0;
  param_1[0x56] = 0;
  param_1[0x5b] = 0;
  param_1[0x5a] = 0;
  param_1[0x59] = 0;
  param_1[0x5e] = 0;
  param_1[0x5d] = 0;
  param_1[0x5c] = 0;
  param_1[0x61] = 0;
  param_1[0x60] = 0;
  param_1[0x5f] = 0;
  param_1[0x62] = 0x3f800000;
  FUN_009b2e50((int)(param_1 + 99));
  param_1[0xa2] = 0;
  param_1[0xa1] = 0;
  param_1[0xa0] = 0;
  param_1[0xa5] = 0;
  param_1[0xa4] = 0;
  param_1[0xa3] = 0;
  param_1[0xa6] = 0x3f800000;
  param_1[0xab] = 0;
  param_1[0xaa] = 0;
  param_1[0xa9] = 0;
  param_1[0xae] = 0;
  param_1[0xad] = 0;
  param_1[0xac] = 0;
  FUN_009b5a00(param_1);
  return param_1;
}

// FUN_009bf860 @ 0x009bf860 (SporeApp(V2).c:922685) [frame]
void FUN_009bf860(int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FVAR(float, 0xc)
  
  *(undefined4 *)(param_1 + 0x3e4) = 0;
  *(undefined4 *)(param_1 + 1000) = 0;
  iVar6 = (*(int *)(param_1 + 0x388) - *(int *)(param_1 + 900)) / 0x468;
  if (0 < iVar6) {
    local_18[1] = 0.01;
    iVar7 = 0;
    do {
      iVar2 = *(int *)(param_1 + 900);
      iVar4 = *(int *)(iVar2 + 0x1f8 + iVar7) * 0x468;
      iVar5 = *(int *)(iVar2 + 0x430 + iVar7) * 0x468;
      iVar1 = iVar2 + iVar7;
      local_c = *(float *)(iVar4 + 0x10c + iVar2) - *(float *)(iVar5 + 0x10c + iVar2);
      fVar9 = *(float *)(iVar4 + 0x110 + iVar2) - *(float *)(iVar5 + 0x110 + iVar2);
      fVar10 = *(float *)(iVar4 + 0x114 + iVar2) - *(float *)(iVar5 + 0x114 + iVar2);
      pfVar3 = local_18;
      local_18[0] = SQRT(fVar10 * fVar10 + fVar9 * fVar9 + local_c * local_c);
      if (local_18[0] <= 0.01) {
        pfVar3 = local_18 + 1;
      }
      *(float *)(iVar1 + 0x438) = *pfVar3;
      fVar8 = FUN_009b5200(param_1,iVar1);
      local_18[0] = (float)fVar8;
      *(float *)(iVar1 + 0x434) = (float)fVar8;
      if ((float10)*(float *)(param_1 + 0x3e4) < fVar8) {
        *(float *)(param_1 + 0x3e4) = (float)fVar8;
      }
      if (((*(byte *)(iVar1 + 0x154) & 4) != 0) &&
         (fVar9 = *(float *)(iVar1 + 0x434),
         *(float *)(param_1 + 1000) <= fVar9 && fVar9 != *(float *)(param_1 + 1000))) {
        *(float *)(param_1 + 1000) = fVar9;
      }
      local_18[2] = *(float *)(*(int *)(iVar1 + 0x430) * 0x468 + 0x114 + *(int *)(param_1 + 900)) -
                    *(float *)(iVar1 + 0x114);
      pfVar3 = local_18 + 2;
      if (local_18[2] <= 1e-06) {
        pfVar3 = (float *)&DAT_014471ec;
      }
      iVar7 = iVar7 + 0x468;
      iVar6 = iVar6 + -1;
      *(float *)(iVar1 + 0x43c) = *pfVar3;
    } while (iVar6 != 0);
  }
  return;
}
#undef local_18
#undef local_c

// FUN_009bfa20 @ 0x009bfa20 (SporeApp(V2).c:922748) [frame]
void FUN_009bfa20(int param_1)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_009b4ce0(param_1);
  FUN_009bf860(param_1);
  uVar2 = (*(int *)(param_1 + 0x388) - *(int *)(param_1 + 900)) / 0x468;
  local_4 = uVar2 - 1;
  if (-1 < local_4) {
    iVar3 = local_4 * 0x468;
    do {
      iVar4 = *(int *)(param_1 + 900);
      uVar1 = *(uint *)(iVar4 + 0x150 + iVar3);
      uVar7 = *(uint *)(iVar4 + 0x204 + iVar3);
      iVar8 = iVar4 + iVar3;
      uVar6 = *(int *)(iVar4 + 0x208 + iVar3) + uVar7;
      *(undefined4 *)(iVar8 + 0x440) = 0xffffffff;
      *(undefined4 *)(iVar8 + 0x444) = 0xffffffff;
      local_14 = 0xffffffff;
      local_1c = 0;
      if (uVar7 < uVar6) {
        iVar4 = uVar7 * 0x468;
        do {
          iVar5 = iVar4 + *(int *)(param_1 + 900);
          if ((*(uint *)(iVar5 + 0x150) & 8) == 0) {
            if ((*(uint *)(iVar5 + 0x150) & 4) == 0) {
              if (*(int *)(iVar5 + 0x440) != -1) {
                if (((uVar1 >> 3 & 1) == 0) && (local_1c == 0)) {
                  *(int *)(iVar8 + 0x440) = *(int *)(iVar5 + 0x440);
                  local_14 = 0xffffffff;
                  if (*(int *)(iVar5 + 0x440) != -2) {
                    local_14 = uVar7;
                  }
                  local_1c = 1;
                }
                else {
                  if ((local_14 != 0xffffffff) && (local_1c == 1)) {
                    FUN_009b4ef0(local_14 * 0x468 + *(int *)(param_1 + 900));
                    *(undefined4 *)(iVar8 + 0x440) = 0xfffffffe;
                  }
                  if (*(int *)(iVar5 + 0x440) != -2) {
                    FUN_009b4ef0(iVar5);
                  }
                  local_1c = local_1c + 1;
                }
              }
            }
            else {
              *(uint *)(iVar8 + 0x440) = uVar7;
              *(uint *)(iVar5 + 0x440) = uVar7;
            }
          }
          uVar7 = uVar7 + 1;
          iVar4 = iVar4 + 0x468;
        } while (uVar7 < uVar6);
      }
      if (*(uint *)(iVar8 + 0x440) < uVar2) {
        uVar1 = *(uint *)(iVar8 + 0x204);
        uVar7 = *(int *)(iVar8 + 0x208) + uVar1;
        if (uVar1 < uVar7) {
          iVar4 = uVar1 * 0x468;
          iVar8 = uVar7 - uVar1;
          do {
            iVar5 = *(int *)(param_1 + 900) + iVar4;
            if (*(int *)(iVar5 + 0x440) == -1) {
              *(undefined4 *)(iVar5 + 0x440) = 0xfffffffd;
            }
            iVar4 = iVar4 + 0x468;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
      }
      iVar3 = iVar3 + -0x468;
      local_4 = local_4 + -1;
    } while (-1 < local_4);
  }
  return;
}
#undef local_1c
#undef local_14
#undef local_4

// FUN_009c0680 @ 0x009c0680 (SporeApp(V2).c:923033) [frame]
void FUN_009c0680(void *param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *this;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_009b8fd0(param_1,&local_20,&local_28);
  if ((1e-06 < local_28) &&
     (iVar4 = (*(int *)((int)param_1 + 0x2e8) - *(int *)((int)param_1 + 0x2e4)) / 700, 0 < iVar4)) {
    iVar3 = 0;
    do {
      this = (int *)(*(int *)((int)param_1 + 0x2e4) + iVar3);
      if ((((*(float *)(*(int *)((int)param_1 + 0x2e4) + 0x88 + iVar3) != 0.0) ||
           ((float)this[0x27] != 0.0)) || ((float)this[0x19] != 0.0)) || ((float)this[0x1e] != 0.0))
      {
        uVar2 = *(uint *)(*this + 0x150) >> 2;
        local_24 = CONCAT31(GHIDRA_PART(uint3, local_24, 1),(char)uVar2) & 0xffffff01;
        if ((*(char *)((int)param_1 + 0x260) != '\0') &&
           (((uVar2 & 1) != 0 || ((*(uint *)(*this + 0x150) >> 4 & 1) != 0)))) {
          local_14 = 0.0;
          local_18 = 0.0;
          local_1c = 0.0;
          local_8 = 0.0;
          local_c = 0.0;
          local_10 = 0.0;
          local_4 = 1.0;
          FUN_009bfc20(this,&local_1c,&local_10,param_1,local_20,local_28,(char)local_24);
          fVar1 = (float)this[0x22];
          if (0.0 < fVar1) {
            this[0x1f] = (int)(fVar1 * local_1c);
            this[0x20] = (int)(fVar1 * local_18);
            this[0x21] = (int)(fVar1 * local_14);
          }
          fVar1 = (float)this[0x27];
          if (0.0 < fVar1) {
            this[0x23] = (int)(fVar1 * local_10);
            this[0x24] = (int)(fVar1 * local_c);
            this[0x25] = (int)(fVar1 * local_8);
            this[0x26] = (int)(fVar1 * local_4);
          }
        }
      }
      iVar3 = iVar3 + 700;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}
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

// FUN_009c0860 @ 0x009c0860 (SporeApp(V2).c:923097) [frame]
void FUN_009c0860(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  void *this_00;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_009b8fd0(this,&local_20,&local_24);
  if ((1e-06 < local_24) &&
     (((this_00 = *(void **)(param_1 + 4), *(float *)((int)this_00 + 0x88) != 0.0 ||
       (*(float *)((int)this_00 + 0x9c) != 0.0)) && (*(char *)((int)this + 0x260) != '\0')))) {
    local_14 = 0.0;
    local_18 = 0.0;
    local_1c = 0.0;
    local_8 = 0.0;
    local_c = 0.0;
    local_10 = 0.0;
    local_4 = 1.0;
    FUN_009bfc20(this_00,&local_1c,&local_10,this,local_20,local_24,'\0');
    fVar1 = *(float *)((int)this_00 + 0x88);
    if (0.0 < fVar1) {
      *(float *)((int)this_00 + 0x7c) = fVar1 * local_1c;
      *(float *)((int)this_00 + 0x80) = fVar1 * local_18;
      *(float *)((int)this_00 + 0x84) = fVar1 * local_14;
    }
    fVar1 = *(float *)((int)this_00 + 0x9c);
    if (0.0 < fVar1) {
      *(float *)((int)this_00 + 0x8c) = fVar1 * local_10;
      *(float *)((int)this_00 + 0x90) = fVar1 * local_c;
      *(float *)((int)this_00 + 0x94) = fVar1 * local_8;
      *(float *)((int)this_00 + 0x98) = fVar1 * local_4;
    }
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009c09c0 @ 0x009c09c0 (SporeApp(V2).c:923143) [ci_lift, regvars]
void * FUN_009c09c0_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0xc0,0xc,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0xc0;
  *(undefined4 *)((int)this + 0x2c) = 0xc;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = sym_1_DoAllocateBuckets_082270(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_009c0a70 @ 0x009c0a70 (SporeApp(V2).c:923178)
void FUN_009c0a70(void *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      FUN_009b3e40(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x468);
  }
  return;
}

// FUN_009c0aa0 @ 0x009c0aa0 (SporeApp(V2).c:923192)
void FUN_009c0aa0(void *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      FUN_009be850(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x10c);
  }
  return;
}

// FUN_009c0ad0 @ 0x009c0ad0 (SporeApp(V2).c:923206)
void FUN_009c0ad0(void *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      FUN_009bea50(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 700);
  }
  return;
}

// nSPCreatureAnim_sp_goal_vector_reserve @ 0x009c0b00 (SporeApp(V2).c:923220)
void nSPCreatureAnim_sp_goal_vector_reserve(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x30) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x30,"EASTL",0);
    }
    FUN_009b4290(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x30) * 0xc;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 0xc;
  }
  return;
}

// nSPCreatureAnim_sp_body_static_vector_Ctor @ 0x009c0bb0 (SporeApp(V2).c:923248) [frame]
int * nSPCreatureAnim_sp_body_static_vector_Ctor(void *this, int param_1)
{
  GHIDRA_FRAME(0x468);
  int iVar1;
  undefined4 *puVar2;
  void *this_00;
  int iVar3;
#define local_468 GHIDRA_FARR(undefined1, [1128], 0x468)
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x468,"EASTL",0);
  }
  iVar3 = param_1 * 0x468;
  *(int *)((int)this + 8) = iVar1 + iVar3;
  *(int *)this = iVar1;
  *(int *)((int)this + 4) = iVar1;
  puVar2 = (undefined4 *)FUN_009b3cd0((int)local_468);
  this_00 = *(void **)this;
  for (; param_1 != 0; param_1 = param_1 + -1) {
    if (this_00 != (void *)0x0) {
      FUN_009b3e40(this_00,puVar2);
    }
    this_00 = (void *)((int)this_00 + 0x468);
  }
  *(int *)((int)this + 4) = *(int *)this + iVar3;
  return this;
}
#undef local_468

// nSPCreatureAnim_sp_body_static_vector_CtorCopy @ 0x009c0c50 (SporeApp(V2).c:923281)
int * nSPCreatureAnim_sp_body_static_vector_CtorCopy(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0x468;
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = DoAllocateBuckets_e68c90(iVar1 * 0x468,"EASTL",0);
  }
  *(int *)this = iVar3;
  *(int *)((int)this + 4) = iVar3;
  *(int *)((int)this + 8) = iVar1 * 0x468 + iVar3;
  FUN_009be710((int *)&param_1,(undefined4 *)*piVar2,(undefined4 *)piVar2[1],iVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_009c0ce0 @ 0x009c0ce0 (SporeApp(V2).c:923306)
int FUN_009c0ce0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x468,"EASTL",0);
  }
  FUN_009be710(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_009c0d40 @ 0x009c0d40 (SporeApp(V2).c:923323)
void FUN_009c0d40(void *param_1, void *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x10c)) {
    FUN_009befa0(param_1,param_3);
  }
  return;
}

// FUN_009c0d70 @ 0x009c0d70 (SporeApp(V2).c:923334)
void FUN_009c0d70(void *param_1, void *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 700)) {
    FUN_009bf210(param_1,param_3);
  }
  return;
}

// FUN_009c0da0 @ 0x009c0da0 (SporeApp(V2).c:923345)
int * FUN_009c0da0(void *this, int *param_1)
{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  
  piVar6 = param_1;
  if (param_1 != this) {
    puVar1 = (undefined4 *)*param_1;
    uVar4 = (param_1[1] - (int)puVar1) / 0x468;
    pvVar2 = *(void **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)pvVar2) / 0x468) < uVar4) {
      iVar7 = FUN_009c0ce0(uVar4,puVar1,(undefined4 *)param_1[1]);
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(uint *)((int)this + 4) = uVar4 * 0x468 + iVar7;
      *(int *)this = iVar7;
      *(uint *)((int)this + 8) = uVar4 * 0x468 + iVar7;
      return this;
    }
    uVar5 = (*(int *)((int)this + 4) - (int)pvVar2) / 0x468;
    if (uVar5 < uVar4) {
      FUN_009b4310((int)puVar1,(int)(puVar1 + uVar5 * 0x11a),pvVar2);
      param_1 = (int *)piVar6[1];
      FUN_009be710((int *)&param_1,
                   (undefined4 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x468) * 0x468 + *piVar6),param_1,
                   *(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar4 * 0x468 + *(int *)this;
      return this;
    }
    FUN_009b4310((int)puVar1,param_1[1],pvVar2);
    *(uint *)((int)this + 4) = uVar4 * 0x468 + *(int *)this;
  }
  return this;
}

// FUN_009c0ed0 @ 0x009c0ed0 (SporeApp(V2).c:923391) [frame]
void FUN_009c0ed0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  iVar1 = *(int *)this;
  if (((iVar1 == 0) || (*(int *)(iVar1 + -4) != 0)) &&
     ((iVar2 = *param_1, iVar2 == 0 || (*(int *)(iVar2 + -4) != 0)))) {
    *(int *)this = iVar2;
    *param_1 = iVar1;
    iVar1 = *(int *)((int)this + 4);
    *(int *)((int)this + 4) = param_1[1];
    param_1[1] = iVar1;
    iVar1 = *(int *)((int)this + 8);
    *(int *)((int)this + 8) = param_1[2];
    param_1[2] = iVar1;
  }
  else {
    nSPCreatureAnim_sp_body_static_vector_CtorCopy(local_14,this);
    FUN_009c0da0(this,param_1);
    FUN_009c0da0(param_1,local_14);
    if ((local_14[0] != 0) && (*(int *)(local_14[0] + -4) != 0)) {
      FUN_00f47380(local_14[0]);
      return;
    }
  }
  return;
}
#undef local_14

// FUN_009c0f60 @ 0x009c0f60 (SporeApp(V2).c:923424)
void FUN_009c0f60(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  void *this_00;
  undefined4 uVar3;
  int local_4;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 0xc;
    }
    if (puVar2 != (undefined4 *)0x0) {
      FUN_009b3c80(puVar2,puVar2 + -0xc);
    }
    FUN_009b47f0((int)param_1,*(int *)((int)this + 4) + -0x30,*(int *)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    param_1[6] = param_2[6];
    param_1[7] = param_2[7];
    param_1[8] = param_2[8];
    param_1[9] = param_2[9];
    param_1[10] = param_2[10];
    param_1[0xb] = param_2[0xb];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x30;
    return;
  }
  local_4 = ((int)puVar2 - *(int *)this) / 0x30;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_009c1049;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x30,"EASTL",0);
LAB_009c1049: ;
  this_00 = (void *)FUN_009b4290(*(undefined4 **)this,param_1,puVar2);
  if (this_00 != (void *)0x0) {
    FUN_009b3c80(this_00,param_2);
  }
  uVar3 = FUN_009b4290(param_1,*(undefined4 **)((int)this + 4),(undefined4 *)((int)this_00 + 0x30));
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar3;
  *(undefined4 **)((int)this + 8) = puVar2 + local_4 * 0xc;
  return;
}

// FUN_009c10c0 @ 0x009c10c0 (SporeApp(V2).c:923487) [ci_lift, unknown_ret]
undefined4 FUN_009c10c0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_4;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 0xf;
    }
    if (puVar2 != (undefined4 *)0x0) {
      sym_4creature_body_wiggle_static_data(puVar2,puVar2 + -0xf);
    }
    FUN_009b4870((int)param_1,*(int *)((int)this + 4) + -0x3c,*(int *)((int)this + 4));
    sym_4creature_body_wiggle_static_data(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x3c;
    return GHIDRA_UNKNOWN_RET;
  }
  local_4 = ((int)puVar2 - *(int *)this) / 0x3c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_009c1170;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x3c,"EASTL",0);
LAB_009c1170: ;
  puVar3 = FUN_009b4350(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    sym_4creature_body_wiggle_static_data(puVar3,param_2);
  }
  puVar3 = FUN_009b4350(param_1,*(undefined4 **)((int)this + 4),puVar3 + 0xf);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)this = puVar2;
  *(undefined4 **)((int)this + 8) = puVar2 + local_4 * 0xf;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009c11e0 @ 0x009c11e0 (SporeApp(V2).c:923538) [frame]
void FUN_009c11e0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
#define local_30 GHIDRA_FARR(undefined4, [12], 0x30)
  
  uVar2 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x30) < param_2) {
    iVar4 = (*(int *)((int)this + 4) - *(int *)this) / 0x30;
    uVar6 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar4 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x30,"EASTL",0);
    }
    iVar4 = FUN_009b4910(*(undefined4 **)this,param_1,puVar3);
    FUN_009b44e0(iVar4,uVar2,param_3);
    uVar5 = FUN_009b4910(param_1,*(undefined4 **)((int)this + 4),
                         (undefined4 *)(uVar2 * 0x30 + iVar4));
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
      FUN_00f47380(iVar4);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 0xc;
  }
  else if (param_2 != 0) {
    FUN_009b41e0(local_30,param_3);
    puVar3 = *(undefined4 **)((int)this + 4);
    uVar6 = (*(int *)((int)this + 4) - (int)param_1) / 0x30;
    if (uVar2 < uVar6) {
      FUN_009be7d0(&param_3,puVar3 + uVar2 * -0xc,puVar3,puVar3);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x30;
      FUN_009b4ab0(param_1,puVar3 + uVar2 * -0xc,puVar3);
      FUN_009b4490(puVar1,puVar1 + uVar2 * 0xc,local_30);
      return;
    }
    FUN_009b44e0((int)puVar3,uVar2 - uVar6,local_30);
    puVar1 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar2 - uVar6) * 0x30;
    FUN_009be7d0(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x30;
    FUN_009b4490(puVar1,puVar3,local_30);
    return;
  }
  return;
}
#undef local_30

// FUN_009c13a0 @ 0x009c13a0 (SporeApp(V2).c:923603) [frame]
void FUN_009c13a0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
#define local_2c GHIDRA_FARR(undefined4, [11], 0x2c)
  
  uVar2 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x2c) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x2c;
    uVar5 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar1 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x2c,"EASTL",0);
    }
    puVar4 = do_move_start_332590(*(undefined4 **)this,param_1,puVar3);
    FUN_009bef30((int)puVar4,uVar2,param_3);
    puVar4 = do_move_start_332590(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 0xb);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 **)((int)this + 4) = puVar4;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 0xb;
  }
  else if (param_2 != 0) {
    FUN_009b4230(local_2c,param_3);
    puVar3 = *(undefined4 **)((int)this + 4);
    uVar5 = (*(int *)((int)this + 4) - (int)param_1) / 0x2c;
    if (uVar5 <= uVar2) {
      FUN_009bef30((int)puVar3,uVar2 - uVar5,local_2c);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar2 - uVar5) * 0x2c;
      FUN_009bee30(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x2c;
      FUN_009beec0(puVar4,puVar3,local_2c);
      return;
    }
    FUN_009bee30(&param_3,puVar3 + uVar2 * -0xb,puVar3,puVar3);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x2c;
    FUN_009b4b10((int)param_1,(int)(puVar3 + uVar2 * -0xb),(int)puVar3);
    FUN_009beec0(puVar4,puVar4 + uVar2 * 0xb,local_2c);
    return;
  }
  return;
}
#undef local_2c

// FUN_009c1560 @ 0x009c1560 (SporeApp(V2).c:923666) [ci_lift, unknown_ret]
undefined4 FUN_009c1560_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = *(int **)((int)this + 0x18);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x28),"EASTL",0);
  }
  else {
    *(int *)((int)this + 0x18) = *piVar1;
  }
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009c15f0 @ 0x009c15f0 (SporeApp(V2).c:923698)
void FUN_009c15f0(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x38) {
    iVar1 = *(int *)(param_1 + 4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_009c1630 @ 0x009c1630 (SporeApp(V2).c:923714) [ci_lift, frame]
void * FUN_009c1630_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x7c,0xc0,0xc,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x13c;
  local_8 = 0xc;
  local_10 = (int)param_1 + 0x7c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_009c09c0(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    sym_1_DoRehash_082320(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009c1700 @ 0x009c1700 (SporeApp(V2).c:923748) [code_label]
undefined4 * FUN_009c1700(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_009c1755();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_009c1755;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_009c1755: ;
  FUN_009c1560(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_009c1790 @ 0x009c1790 (SporeApp(V2).c:923791) [frame]
void FUN_009c1790(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x110);
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  uint uVar5;
#define local_110 GHIDRA_FVAR(uint, 0x110)
#define local_10c GHIDRA_FARR(undefined4, [67], 0x10c)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x10c) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0x10c;
    uVar5 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar5 = 1;
    }
    local_110 = iVar2 + param_2;
    if (local_110 < uVar5) {
      local_110 = uVar5;
    }
    if (local_110 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)DoAllocateBuckets_e68c90(local_110 * 0x10c,"EASTL",0);
    }
    pvVar4 = FUN_009bf500(*(undefined4 **)this,param_1,pvVar3);
    FUN_009c0aa0(pvVar4,param_2,param_3);
    pvVar4 = FUN_009bf500(param_1,*(undefined4 **)((int)this + 4),
                          (void *)(param_2 * 0x10c + (int)pvVar4));
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = pvVar3;
    *(void **)((int)this + 4) = pvVar4;
    *(void **)((int)this + 8) = (void *)(local_110 * 0x10c + (int)pvVar3);
  }
  else if (param_2 != 0) {
    FUN_009be850(local_10c,param_3);
    puVar1 = *(undefined4 **)((int)this + 4);
    uVar5 = (*(int *)((int)this + 4) - (int)param_1) / 0x10c;
    if (uVar5 <= param_2) {
      FUN_009c0aa0(puVar1,param_2 - uVar5,local_10c);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar5) * 0x10c;
      FUN_009bedb0((int *)&local_110,param_1,puVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x10c;
      FUN_009c0d40(param_1,puVar1,local_10c);
      return;
    }
    FUN_009bedb0((int *)&local_110,puVar1 + param_2 * -0x43,puVar1,(int)puVar1);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 0x10c;
    FUN_009bf600(param_1,puVar1 + param_2 * -0x43,puVar1);
    FUN_009c0d40(param_1,param_1 + param_2 * 0x43,local_10c);
    return;
  }
  return;
}
#undef local_110
#undef local_10c

// FUN_009c1980 @ 0x009c1980 (SporeApp(V2).c:923853) [frame]
void FUN_009c1980(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x2c0);
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  uint uVar5;
#define local_2c0 GHIDRA_FVAR(uint, 0x2c0)
#define local_2bc GHIDRA_FARR(undefined4, [175], 0x2bc)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 700) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 700;
    uVar5 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar5 = 1;
    }
    local_2c0 = iVar2 + param_2;
    if (local_2c0 < uVar5) {
      local_2c0 = uVar5;
    }
    if (local_2c0 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)DoAllocateBuckets_e68c90(local_2c0 * 700,"EASTL",0);
    }
    pvVar4 = FUN_009bf580(*(undefined4 **)this,param_1,pvVar3);
    FUN_009c0ad0(pvVar4,param_2,param_3);
    pvVar4 = FUN_009bf580(param_1,*(undefined4 **)((int)this + 4),
                          (void *)(param_2 * 700 + (int)pvVar4));
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = pvVar3;
    *(void **)((int)this + 4) = pvVar4;
    *(void **)((int)this + 8) = (void *)(local_2c0 * 700 + (int)pvVar3);
  }
  else if (param_2 != 0) {
    FUN_009bea50(local_2bc,param_3);
    puVar1 = *(undefined4 **)((int)this + 4);
    uVar5 = (*(int *)((int)this + 4) - (int)param_1) / 700;
    if (uVar5 <= param_2) {
      FUN_009c0ad0(puVar1,param_2 - uVar5,local_2bc);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar5) * 700;
      FUN_009bedf0((int *)&local_2c0,param_1,puVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 700;
      FUN_009c0d70(param_1,puVar1,local_2bc);
      return;
    }
    FUN_009bedf0((int *)&local_2c0,puVar1 + param_2 * -0xaf,puVar1,(int)puVar1);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 700;
    FUN_009bf640(param_1,puVar1 + param_2 * -0xaf,puVar1);
    FUN_009c0d70(param_1,param_1 + param_2 * 0xaf,local_2bc);
    return;
  }
  return;
}
#undef local_2c0
#undef local_2bc

// FUN_009c1b70 @ 0x009c1b70 (SporeApp(V2).c:923915)
void FUN_009c1b70(void *this, void *param_1, void *param_2, void *param_3)
{
  void *pvVar1;
  uint uVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  size_t _Size;
  
  if (param_2 != param_3) {
    iVar7 = *(int *)((int)this + 4);
    sVar3 = (int)param_3 - (int)param_2;
    uVar4 = (int)sVar3 >> 2;
    if (uVar4 <= (uint)(*(int *)((int)this + 8) - iVar7 >> 2)) {
      pvVar1 = *(void **)((int)this + 4);
      uVar5 = iVar7 - (int)param_1 >> 2;
      if (uVar5 <= uVar4) {
        pvVar6 = (void *)((int)param_2 + uVar5 * 4);
        memcpy(pvVar1,pvVar6,(int)param_3 - (int)pvVar6);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar4 - uVar5) * 4;
        memcpy(*(void **)((int)this + 4),param_1,(int)pvVar1 - (int)param_1);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 4;
        memmove((void *)((int)param_1 + (uVar5 - ((int)pvVar6 - (int)param_2 >> 2)) * 4),param_2,
                (int)pvVar6 - (int)param_2);
        return;
      }
      pvVar6 = (void *)((int)pvVar1 + uVar4 * -4);
      memcpy(pvVar1,pvVar6,(int)pvVar1 - (int)pvVar6);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 4;
      memmove((void *)((int)pvVar1 + ((int)pvVar6 - (int)param_1 >> 2) * -4),param_1,
              (int)pvVar6 - (int)param_1);
      memcpy(param_1,param_2,sVar3);
      return;
    }
    iVar7 = iVar7 - *(int *)this >> 2;
    uVar5 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    uVar2 = uVar4 + iVar7;
    if (uVar2 < uVar5) {
      uVar2 = uVar5;
    }
    if (uVar2 == 0) {
      param_3 = (void *)0x0;
    }
    else {
      param_3 = (void *)DoAllocateBuckets_e68c90(uVar2 * 4,"EASTL",0);
    }
    _Size = (int)param_1 - (int)*(void **)this;
    pvVar1 = memcpy(param_3,*(void **)this,_Size);
    pvVar1 = memcpy((void *)((int)pvVar1 + ((int)_Size >> 2) * 4),param_2,sVar3);
    sVar3 = *(int *)((int)this + 4) - (int)param_1;
    pvVar1 = memcpy((void *)((int)pvVar1 + uVar4 * 4),param_1,sVar3);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (iVar7 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar7);
    }
    *(void **)((int)this + 4) = (void *)((int)pvVar1 + ((int)sVar3 >> 2) * 4);
    *(void **)this = param_3;
    *(void **)((int)this + 8) = (void *)((int)param_3 + uVar2 * 4);
  }
  return;
}

// FUN_009c1d30 @ 0x009c1d30 (SporeApp(V2).c:923985) [frame]
void FUN_009c1d30(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int iVar3;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar2 = (*(int *)(param_1 + 0x388) - *(int *)(param_1 + 900)) / 0x468;
  if (iVar2 != 0) {
    iVar3 = 0;
    do {
      local_8 = *(int *)(param_1 + 900) + iVar3;
      if ((*(byte *)(local_8 + 0x150) & 8) != 0) {
        piVar1 = *(int **)(param_1 + 0x3d0);
        local_4 = local_4 & 0xffffff00;
        if (piVar1 < *(int **)(param_1 + 0x3d4)) {
          *(int **)(param_1 + 0x3d0) = piVar1 + 2;
          if (piVar1 != (int *)0x0) {
            *piVar1 = local_8;
            piVar1[1] = local_4;
          }
        }
        else {
          FUN_009a0c50((void *)(param_1 + 0x3cc),piVar1,&local_8);
        }
      }
      iVar3 = iVar3 + 0x468;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_009c1dc0 @ 0x009c1dc0 (SporeApp(V2).c:924024)
void FUN_009c1dc0(undefined2 *param_1)
{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = 0;
  *(undefined1 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18a) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x18e) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined1 *)(param_1 + 0x1a6) = 1;
  pvVar1 = *(void **)(param_1 + 0x1c2);
  iVar4 = *(int *)(param_1 + 0x1c4);
  FUN_009b4310(iVar4,iVar4,pvVar1);
  iVar4 = (int)((ulonglong)((longlong)(iVar4 - (int)pvVar1) * -0x3a196b1f) >> 0x20);
  *(int *)(param_1 + 0x1c4) = *(int *)(param_1 + 0x1c4) + ((iVar4 >> 8) - (iVar4 >> 0x1f)) * 0x468;
  *(undefined4 *)(param_1 + 0x1d6) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1d8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1bc) = 0xffffffff;
  puVar2 = *(undefined4 **)(param_1 + 0x1da);
  puVar3 = *(undefined4 **)(param_1 + 0x1dc);
  *(undefined4 *)(param_1 + 0x192) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x198) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x194) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x196) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x19a) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x19c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x19e) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1a0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1a2) = 0x3f800000;
  FUN_009b43f0(puVar3,puVar3,puVar2);
  iVar4 = (int)puVar3 - (int)puVar2;
  iVar4 = (int)((ulonglong)((longlong)iVar4 * 0x77777777) >> 0x20) - iVar4;
  *(int *)(param_1 + 0x1dc) = *(int *)(param_1 + 0x1dc) + ((iVar4 >> 5) - (iVar4 >> 0x1f)) * 0x3c;
  *(undefined4 *)(param_1 + 0x1e4) = 0;
  *(int *)(param_1 + 0x1e8) =
       *(int *)(param_1 + 0x1e8) + (*(int *)(param_1 + 0x1e8) - *(int *)(param_1 + 0x1e6) >> 3) * -8
  ;
  *(undefined4 *)(param_1 + 0x1ba) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1aa) = 0;
  *(undefined4 *)(param_1 + 0x1f8) = 0;
  *(undefined1 *)((int)param_1 + 0x3f5) = 0;
  *(undefined1 *)(param_1 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  *(undefined4 *)(param_1 + 0x1f6) = 0x40800000;
  return;
}
