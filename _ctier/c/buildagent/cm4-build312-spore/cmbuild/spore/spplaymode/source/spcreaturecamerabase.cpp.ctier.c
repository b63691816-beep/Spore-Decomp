/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00624ec0 @ 0x00624ec0 (SporeApp(V2).c:285064)
void FUN_00624ec0(int param_1)
{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x1ef) != '\0') {
    *(undefined1 *)(param_1 + 0x1ec) = 0;
    *(undefined1 *)(param_1 + 0x1ed) = 0;
    *(undefined1 *)(param_1 + 0x1ee) = 0;
    piVar1 = *(int **)(param_1 + 0x1d0);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1d0) = 0;
      FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x1d4),*(int *)(param_1 + 0x1d8),
                   *(uint *)(param_1 + 0x1dc),*(undefined4 *)(param_1 + 0x1e0));
    }
    *(undefined1 *)(param_1 + 0x1ef) = 0;
  }
  return;
}

// FUN_00625010 @ 0x00625010 (SporeApp(V2).c:285086) [regvars, vcall_this]
uint FUN_00625010(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  uint in_EAX;
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = *(float *)((int)this + 0x1e4);
  fVar3 = *(float *)((int)this + 0x1e8);
  *(float *)((int)this + 0x1e4) = param_1;
  *(float *)((int)this + 0x1e8) = param_2;
  if (((*(char *)((int)this + 0x1ee) != '\0') || (*(char *)((int)this + 0x1ed) != '\0')) &&
     (*(char *)((int)this + 0x1ec) == '\0')) {
    fVar2 = param_1 - fVar2;
    fVar3 = param_2 - fVar3;
    if (fVar2 <= -20.0) {
      fVar2 = -20.0;
    }
    if (20.0 <= fVar2) {
      fVar2 = 20.0;
    }
    fVar4 = -(*(float *)((int)this + 0x154) * fVar2);
    fVar2 = fVar3;
    if (fVar3 <= -20.0) {
      fVar2 = -20.0;
    }
    if (20.0 <= fVar2) {
      fVar2 = 20.0;
    }
    fVar2 = *(float *)((int)this + 0x158) * fVar2;
    if (0.0 <= fVar4) {
      if (fVar4 <= 0.0) {
        if (fVar2 <= 0.0) {
          if (0.0 <= fVar2) {
            *(undefined4 *)((int)this + 0x8c) = 0;
          }
          else {
            *(undefined4 *)((int)this + 0x8c) = 7;
          }
        }
        else {
          *(undefined4 *)((int)this + 0x8c) = 6;
        }
      }
      else {
        *(undefined4 *)((int)this + 0x8c) = 2;
      }
    }
    else {
      *(undefined4 *)((int)this + 0x8c) = 1;
    }
    *(float *)((int)this + 0x124) = *(float *)((int)this + 0x124) + fVar4;
    if (((fVar3 < 0.0) && (*(char *)((int)this + 0x134) != '\0')) &&
       (0.0 < *(float *)((int)this + 0x130))) {
      fVar2 = 0.0;
    }
    fVar2 = *(float *)((int)this + 0x128) + fVar2;
    if (fVar2 <= *(float *)((int)this + 0x160)) {
      fVar2 = *(float *)((int)this + 0x160);
    }
    if (*(float *)((int)this + 0x164) <= fVar2) {
      fVar2 = *(float *)((int)this + 0x164);
    }
    *(float *)((int)this + 0x128) = fVar2;
    piVar1 = (int *)SP_MessageServer();
    in_EAX = (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x52f180,0x1c,0);
  }
  return in_EAX & 0xffffff00;
}

// FUN_006252c0 @ 0x006252c0 (SporeApp(V2).c:285178)
void FUN_006252c0(int param_1)
{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 0x124);
  fVar2 = *(float *)(param_1 + 0xd0);
  if (ABS(fVar1 - fVar2) < 1.5258789e-05) {
    if ((DAT_015f6770 < fVar2) && (DAT_015f6770 < fVar1)) {
      fVar2 = fVar2 - DAT_015f6770;
      *(float *)(param_1 + 0x124) = fVar1 - DAT_015f6770;
      *(float *)(param_1 + 0xd0) = fVar2;
      return;
    }
    if ((fVar2 < -DAT_015f6770) && (fVar1 < -DAT_015f6770)) {
      fVar2 = fVar2 + DAT_015f6770;
      *(float *)(param_1 + 0x124) = fVar1 + DAT_015f6770;
      *(float *)(param_1 + 0xd0) = fVar2;
    }
  }
  return;
}

// SP_cCreatureCameraBase_HandleMessage @ 0x00625380 (SporeApp(V2).c:285215)
uint SP_cCreatureCameraBase_HandleMessage(void *this, undefined4 param_1, int param_2)
{
  uint uVar1;
  
  uVar1 = 0;
  switch(param_1) {
  case 0x3d72520: ;
  case 0x3d7252c: ;
  case 0x3d7253e: ;
  case 0x3d72548: ;
    uVar1 = *(uint *)(param_2 + 8);
  }
  switch(param_1) {
  case 0x3d72502: ;
    *(undefined4 *)((int)this + 0x84) = 3;
    break;
  case 0x3d72520: ;
    *(uint *)((int)this + 0x84) = (uint)(uVar1 != 0);
    *(uint *)((int)this + 0x88) = (uint)(uVar1 != 0);
    return 0;
  case 0x3d7252c: ;
    uVar1 = -(uint)(uVar1 != 0) & 2;
    *(uint *)((int)this + 0x84) = uVar1;
    *(uint *)((int)this + 0x88) = uVar1;
    return 0;
  case 0x3d7253e: ;
    uVar1 = -(uint)(uVar1 != 0) & 4;
    *(uint *)((int)this + 0x84) = uVar1;
    *(uint *)((int)this + 0x88) = uVar1;
    return 0;
  case 0x3d72548: ;
    uVar1 = -(uint)(uVar1 != 0) & 5;
    *(uint *)((int)this + 0x84) = uVar1;
    *(uint *)((int)this + 0x88) = uVar1;
    return 0;
  }
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)((int)this + 0x84);
  return uVar1 & 0xffffff00;
}

// FUN_00625830 @ 0x00625830 (SporeApp(V2).c:285371)
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#undef DAT_015f66f8
#undef DAT_015f66fc
#undef DAT_015f6700
#undef DAT_015f6778
#undef DAT_015f677c
#define DAT_015f65fc (*(float *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(float *)GIMG(0x15f6600))
#define DAT_015f6604 (*(float *)GIMG(0x15f6604))
#define DAT_015f66f8 (*(float *)GIMG(0x15f66f8))
#define DAT_015f66fc (*(undefined4 *)GIMG(0x15f66fc))
#define DAT_015f6700 (*(undefined4 *)GIMG(0x15f6700))
#define DAT_015f6778 (*(float *)GIMG(0x15f6778))
#define DAT_015f677c (*(float *)GIMG(0x15f677c))
void FUN_00625830(int param_1)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  *(undefined4 *)(param_1 + 0xfc) = DAT_015f65fc;
  *(undefined4 *)(param_1 + 0x100) = DAT_015f6600;
  *(undefined4 *)(param_1 + 0x104) = DAT_015f6604;
  *(undefined4 *)(param_1 + 0x108) = DAT_015f65fc;
  *(undefined4 *)(param_1 + 0x10c) = DAT_015f6600;
  *(undefined4 *)(param_1 + 0x110) = DAT_015f6604;
  *(undefined4 *)(param_1 + 0x114) = DAT_01521a70;
  *(undefined4 *)(param_1 + 0x118) = DAT_01521a74;
  *(undefined4 *)(param_1 + 0x11c) = DAT_01521a78;
  *(undefined4 *)(param_1 + 0x120) = DAT_01521a7c;
  *(undefined4 *)(param_1 + 0x138) = DAT_015f65fc;
  *(undefined4 *)(param_1 + 0x13c) = DAT_015f6600;
  *(undefined4 *)(param_1 + 0x140) = DAT_015f6604;
  *(undefined4 *)(param_1 + 0x144) = DAT_015f65fc;
  *(undefined4 *)(param_1 + 0x148) = DAT_015f6600;
  pfVar1 = (float *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x14c) = DAT_015f6604;
  FUN_006256a0(pfVar1);
  if (*(int *)(param_1 + 0x84) == 0) {
    *(undefined4 *)(param_1 + 0x78) = DAT_015f65fc;
    *(undefined4 *)(param_1 + 0x7c) = DAT_015f6600;
    *(undefined4 *)(param_1 + 0x80) = DAT_015f6604;
    *(undefined4 *)(param_1 + 0x6c) = DAT_015f65fc;
    *(undefined4 *)(param_1 + 0x70) = DAT_015f6600;
    *(undefined4 *)(param_1 + 0x74) = DAT_015f6604;
  }
  fVar2 = *pfVar1 - DAT_015f6774;
  fVar3 = *(float *)(param_1 + 0x18) - DAT_015f677c;
  *(float *)(param_1 + 0xa0) = *(float *)(param_1 + 0x14) - DAT_015f6778;
  *(float *)(param_1 + 0xa4) = fVar3;
  *(float *)(param_1 + 0x9c) = fVar2;
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0xa8) = DAT_015f65fc;
  *(undefined4 *)(param_1 + 0xac) = DAT_015f6600;
  *(undefined4 *)(param_1 + 0xb0) = DAT_015f6604;
  fVar2 = *(float *)(param_1 + 0x40);
  fVar4 = fVar2 * DAT_015f66fc;
  fVar3 = fVar2 * DAT_015f6700;
  *(float *)(param_1 + 0xc4) = *pfVar1 + fVar2 * DAT_015f66f8;
  *(float *)(param_1 + 200) = *(float *)(param_1 + 0x14) + fVar4;
  *(float *)(param_1 + 0xcc) = *(float *)(param_1 + 0x18) + fVar3;
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0xcc);
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  fVar2 = *(float *)(param_1 + 200) - DAT_015f6778;
  fVar3 = *(float *)(param_1 + 0xcc) - DAT_015f677c;
  *(float *)(param_1 + 0xdc) = *(float *)(param_1 + 0xc4) - DAT_015f6774;
  *(float *)(param_1 + 0xe0) = fVar2;
  *(float *)(param_1 + 0xe4) = fVar3;
  return;
}
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#undef DAT_015f66f8
#undef DAT_015f66fc
#undef DAT_015f6700
#undef DAT_015f6778
#undef DAT_015f677c
#define DAT_015f65fc (*(undefined4 *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(undefined4 *)GIMG(0x15f6600))
#define DAT_015f6604 (*(undefined4 *)GIMG(0x15f6604))
#define DAT_015f66f8 (*(undefined4 *)GIMG(0x15f66f8))
#define DAT_015f66fc (*(float *)GIMG(0x15f66fc))
#define DAT_015f6700 (*(float *)GIMG(0x15f6700))
#define DAT_015f6778 (*(uint *)GIMG(0x15f6778))
#define DAT_015f677c (*(uint *)GIMG(0x15f677c))

// FUN_00625a90 @ 0x00625a90 (SporeApp(V2).c:285438)
#undef DAT_015f66f8
#undef DAT_015f66fc
#undef DAT_015f6700
#define DAT_015f66f8 (*(float *)GIMG(0x15f66f8))
#define DAT_015f66fc (*(undefined4 *)GIMG(0x15f66fc))
#define DAT_015f6700 (*(undefined4 *)GIMG(0x15f6700))
void FUN_00625a90(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar2 = *(float *)(param_1 + 0x40) * 0.5;
  fVar4 = DAT_015f6700 * fVar2;
  fVar1 = fVar2 * 0.25 + fVar2;
  fVar6 = DAT_015f66f8 * fVar1 + *(float *)(param_1 + 0x10);
  fVar5 = DAT_015f66fc * fVar2;
  fVar3 = *(float *)(param_1 + 0x14) + DAT_015f66fc * fVar1;
  fVar7 = *(float *)(param_1 + 0x18) + DAT_015f6700 * fVar1;
  fVar1 = (*(float *)(param_1 + 0xd8) - *(float *)(param_1 + 0x168)) /
          (*(float *)(param_1 + 0x16c) - *(float *)(param_1 + 0x168));
  if (fVar1 <= 0.0) {
    fVar1 = 0.0;
  }
  if (1.0 <= fVar1) {
    fVar1 = 1.0;
  }
  *(float *)(param_1 + 0xc4) =
       ((*(float *)(param_1 + 0x10) + DAT_015f66f8 * fVar2) - fVar6) * fVar1 + fVar6;
  *(float *)(param_1 + 200) = ((*(float *)(param_1 + 0x14) + fVar5) - fVar3) * fVar1 + fVar3;
  *(float *)(param_1 + 0xcc) = ((*(float *)(param_1 + 0x18) + fVar4) - fVar7) * fVar1 + fVar7;
  return;
}
#undef DAT_015f66f8
#undef DAT_015f66fc
#undef DAT_015f6700
#define DAT_015f66f8 (*(undefined4 *)GIMG(0x15f66f8))
#define DAT_015f66fc (*(float *)GIMG(0x15f66fc))
#define DAT_015f6700 (*(float *)GIMG(0x15f6700))

// FUN_00625bf0 @ 0x00625bf0 (SporeApp(V2).c:285475)
#undef DAT_0152187c
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#undef _DAT_01521880
#undef _DAT_01521884
#define DAT_0152187c (*(undefined4 *)GIMG(0x152187c))
#define DAT_015f65fc (*(float *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(float *)GIMG(0x15f6600))
#define DAT_015f6604 (*(float *)GIMG(0x15f6604))
#define _DAT_01521880 (*(undefined4 *)GIMG(0x1521880))
#define _DAT_01521884 (*(undefined4 *)GIMG(0x1521884))
void FUN_00625bf0(int param_1)
{
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar2 = (float10)1.4426950408889634 *
          ((float10)*(float *)(param_1 + 0x98) / (float10)_DAT_01521884) * (float10)-0.30103;
  fVar1 = ROUND(fVar2);
  fVar2 = (float10)f2xm1(fVar2 - fVar1);
  fVar1 = (float10)fscale((float10)1 + fVar2,fVar1);
  fVar4 = (float)fVar1;
  *(float *)(param_1 + 0x108) = *(float *)(param_1 + 0xa8) * fVar4;
  *(float *)(param_1 + 0x10c) = *(float *)(param_1 + 0xac) * fVar4;
  *(float *)(param_1 + 0x110) = *(float *)(param_1 + 0xb0) * fVar4;
  if (SQRT(*(float *)(param_1 + 0x108) * *(float *)(param_1 + 0x108) +
           *(float *)(param_1 + 0x10c) * *(float *)(param_1 + 0x10c) +
           *(float *)(param_1 + 0x110) * *(float *)(param_1 + 0x110)) < 0.01) {
    *(undefined4 *)(param_1 + 0x108) = DAT_015f65fc;
    *(undefined4 *)(param_1 + 0x10c) = DAT_015f6600;
    *(undefined4 *)(param_1 + 0x110) = DAT_015f6604;
  }
  fVar4 = *(float *)(param_1 + 0xdc) - *(float *)(param_1 + 0x9c);
  fVar5 = *(float *)(param_1 + 0xe0) - *(float *)(param_1 + 0xa0);
  fVar6 = *(float *)(param_1 + 0xe4) - *(float *)(param_1 + 0xa4);
  if (0.01 < SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4)) {
    fVar3 = 1.0 / _DAT_01521880;
    fVar7 = DAT_0152187c * *(float *)(param_1 + 0x98);
    fVar6 = fVar6 * fVar3 - *(float *)(param_1 + 0x110);
    fVar4 = fVar3 * fVar4 - *(float *)(param_1 + 0x108);
    fVar5 = fVar5 * fVar3 - *(float *)(param_1 + 0x10c);
    fVar3 = fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4;
    if (fVar7 * fVar7 < fVar3) {
      fVar7 = fVar7 / SQRT(fVar3);
      fVar4 = fVar4 * fVar7;
      fVar5 = fVar5 * fVar7;
      fVar6 = fVar7 * fVar6;
    }
    *(float *)(param_1 + 0x108) = fVar4 + *(float *)(param_1 + 0x108);
    *(float *)(param_1 + 0x10c) = fVar5 + *(float *)(param_1 + 0x10c);
    *(float *)(param_1 + 0x110) = fVar6 + *(float *)(param_1 + 0x110);
  }
  fVar4 = *(float *)(param_1 + 0x98);
  *(float *)(param_1 + 0xfc) = *(float *)(param_1 + 0x9c) + fVar4 * *(float *)(param_1 + 0x108);
  *(float *)(param_1 + 0x100) = *(float *)(param_1 + 0xa0) + *(float *)(param_1 + 0x10c) * fVar4;
  *(float *)(param_1 + 0x104) = *(float *)(param_1 + 0xa4) + *(float *)(param_1 + 0x110) * fVar4;
  return;
}
#undef DAT_0152187c
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#undef _DAT_01521880
#undef _DAT_01521884
#define DAT_0152187c (*(float *)GIMG(0x152187c))
#define DAT_015f65fc (*(undefined4 *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(undefined4 *)GIMG(0x15f6600))
#define DAT_015f6604 (*(undefined4 *)GIMG(0x15f6604))

// FUN_00625e70 @ 0x00625e70 (SporeApp(V2).c:285531) [frame]
#undef DAT_015f66f8
#undef DAT_015f66fc
#undef DAT_015f6700
#define DAT_015f66f8 (*(float *)GIMG(0x15f66f8))
#define DAT_015f66fc (*(undefined4 *)GIMG(0x15f66fc))
#define DAT_015f6700 (*(undefined4 *)GIMG(0x15f6700))
void FUN_00625e70(int param_1)
{
  GHIDRA_FRAME(0x28);
  float *pfVar1;
  float fVar2;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  local_24 = *(float *)(param_1 + 0xec) - *(float *)(param_1 + 0x100);
  fVar2 = *(float *)(param_1 + 0xf0) - *(float *)(param_1 + 0x104);
  local_28 = *(float *)(param_1 + 0xe8) - *(float *)(param_1 + 0xfc);
  local_1c = DAT_015f66f8;
  local_18 = DAT_015f66fc;
  local_14 = DAT_015f6700;
  local_20 = 1.0 / SQRT(local_28 * local_28 + fVar2 * fVar2 + local_24 * local_24);
  local_28 = local_20 * local_28;
  local_24 = local_20 * local_24;
  local_20 = local_20 * fVar2;
  pfVar1 = FUN_0069b600(local_10,&local_28,&local_1c);
  *(float *)(param_1 + 0x114) = *pfVar1;
  *(float *)(param_1 + 0x118) = pfVar1[1];
  *(float *)(param_1 + 0x11c) = pfVar1[2];
  *(float *)(param_1 + 0x120) = pfVar1[3];
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef DAT_015f66f8
#undef DAT_015f66fc
#undef DAT_015f6700
#define DAT_015f66f8 (*(undefined4 *)GIMG(0x15f66f8))
#define DAT_015f66fc (*(float *)GIMG(0x15f66fc))
#define DAT_015f6700 (*(float *)GIMG(0x15f6700))

// FUN_00625f70 @ 0x00625f70 (SporeApp(V2).c:285564) [frame]
#undef DAT_015f66f8
#undef DAT_015f66fc
#undef DAT_015f6700
#define DAT_015f66f8 (*(float *)GIMG(0x15f66f8))
#define DAT_015f66fc (*(undefined4 *)GIMG(0x15f66fc))
#define DAT_015f6700 (*(undefined4 *)GIMG(0x15f6700))
void FUN_00625f70(int param_1)
{
  GHIDRA_FRAME(0x40);
  float fVar1;
  float fVar2;
  float *pfVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_40 = *(float *)(param_1 + 0x168);
  pfVar3 = (float *)(param_1 + 300);
  if (*(float *)(param_1 + 300) <= *(float *)(param_1 + 0x168)) {
    pfVar3 = &local_40;
  }
  fVar7 = *pfVar3;
  local_3c = *(float *)(param_1 + 0x98);
  *(float *)(param_1 + 300) = fVar7;
  fVar6 = (float10)1.4426950408889634 *
          ((float10)local_3c / (float10)*(float *)(param_1 + 0x188)) * (float10)-0.30103;
  fVar4 = ROUND(fVar6);
  fVar6 = (float10)f2xm1(fVar6 - fVar4);
  fVar4 = (float10)fscale((float10)1 + fVar6,fVar4);
  fVar4 = ((float10)fVar7 - (float10)*(float *)(param_1 + 0xd8)) * ((float10)1 - fVar4) +
          (float10)*(float *)(param_1 + 0xd8);
  *(float *)(param_1 + 0xd8) = (float)fVar4;
  local_8 = DAT_015f6700;
  local_c = DAT_015f66fc;
  local_10 = DAT_015f66f8;
  local_38 = (float)fVar4;
  local_34 = DAT_015f66f8;
  local_30 = DAT_015f66fc;
  local_2c = DAT_015f6700;
  fVar6 = (float10)1.4426950408889634 *
          ((float10)local_3c / (float10)*(float *)(param_1 + 0x180)) * (float10)-0.30103;
  fVar4 = ROUND(fVar6);
  fVar6 = (float10)f2xm1(fVar6 - fVar4);
  fVar4 = (float10)fscale((float10)1 + fVar6,fVar4);
  fVar4 = (float10)*(float *)(param_1 + 0xd0) +
          ((float10)*(float *)(param_1 + 0x124) - (float10)*(float *)(param_1 + 0xd0)) *
          ((float10)1 - fVar4);
  *(float *)(param_1 + 0xd0) = (float)fVar4;
  fVar4 = fVar4 * (float10)0.5;
  local_28 = *(float *)(param_1 + 0xe8) - *(float *)(param_1 + 0xdc);
  local_24 = *(float *)(param_1 + 0xec) - *(float *)(param_1 + 0xe0);
  fVar6 = (float10)fsin(fVar4);
  local_20 = *(float *)(param_1 + 0xf0) - *(float *)(param_1 + 0xe4);
  local_40 = (float)fVar6;
  local_10 = local_40 * local_10;
  fVar4 = (float10)fcos(fVar4);
  local_c = local_c * local_40;
  local_8 = local_8 * local_40;
  local_4 = (float)fVar4;
  pfVar3 = (float *)FUN_0059aed0(local_1c,&local_28,&local_10);
  fVar7 = pfVar3[2] * local_2c + pfVar3[1] * local_30 + *pfVar3 * local_34;
  fVar8 = *pfVar3 - fVar7 * local_34;
  fVar9 = pfVar3[1] - local_30 * fVar7;
  fVar10 = pfVar3[2] - local_2c * fVar7;
  fVar4 = (float10)fVar10;
  fVar6 = (float10)fVar9;
  fVar5 = (float10)fVar8;
  fVar7 = (float)((float10)1 / SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar4 * fVar4));
  fVar6 = (float10)1.4426950408889634 *
          ((float10)local_3c / (float10)*(float *)(param_1 + 0x184)) * (float10)-0.30103;
  fVar4 = ROUND(fVar6);
  fVar6 = (float10)f2xm1(fVar6 - fVar4);
  fVar4 = (float10)fscale((float10)1 + fVar6,fVar4);
  fVar6 = (float10)*(float *)(param_1 + 0xd4) +
          ((float10)*(float *)(param_1 + 0x128) - (float10)*(float *)(param_1 + 0xd4)) *
          ((float10)1 - fVar4);
  *(float *)(param_1 + 0xd4) = (float)fVar6;
  fVar4 = (float10)fsin(fVar6);
  fVar1 = (float)(fVar4 * (float10)local_38);
  fVar4 = (float10)fcos(fVar6);
  fVar2 = (float)(fVar4 * (float10)local_38);
  *(float *)(param_1 + 0xdc) =
       (*(float *)(param_1 + 0xe8) - fVar7 * fVar8 * fVar2) + local_34 * fVar1;
  *(float *)(param_1 + 0xe0) =
       (*(float *)(param_1 + 0xec) - fVar9 * fVar7 * fVar2) + local_30 * fVar1;
  *(float *)(param_1 + 0xe4) =
       (*(float *)(param_1 + 0xf0) - fVar10 * fVar7 * fVar2) + local_2c * fVar1;
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015f66f8
#undef DAT_015f66fc
#undef DAT_015f6700
#define DAT_015f66f8 (*(undefined4 *)GIMG(0x15f66f8))
#define DAT_015f66fc (*(float *)GIMG(0x15f66fc))
#define DAT_015f6700 (*(float *)GIMG(0x15f6700))

// FUN_00626290 @ 0x00626290 (SporeApp(V2).c:285671) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr]
#undef DAT_0152187c
#undef DAT_01521894
#undef DAT_01521898
#undef DAT_0152189c
#undef _DAT_01521880
#undef _DAT_01521884
#undef _DAT_01521888
#undef _DAT_0152188c
#undef _DAT_01521890
#define DAT_0152187c (*(undefined4 *)GIMG(0x152187c))
#define DAT_01521894 (*(float *)GIMG(0x1521894))
#define DAT_01521898 (*(float *)GIMG(0x1521898))
#define DAT_0152189c (*(float *)GIMG(0x152189c))
#define _DAT_01521880 (*(undefined4 *)GIMG(0x1521880))
#define _DAT_01521884 (*(undefined4 *)GIMG(0x1521884))
#define _DAT_01521888 (*(undefined4 *)GIMG(0x1521888))
#define _DAT_0152188c (*(undefined4 *)GIMG(0x152188c))
#define _DAT_01521890 (*(undefined4 *)GIMG(0x1521890))
void FUN_00626290_ghidra(int param_1)
{
  GHIDRA_FRAME(0x98);
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff0;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
#define puStack_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define ppuStack_94 GHIDRA_FVAR(undefined4 **, 0x94)
#define puStack_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define ppuStack_8c GHIDRA_FVAR(undefined4 **, 0x8c)
#define puStack_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define ppuStack_84 GHIDRA_FVAR(undefined4 **, 0x84)
#define puStack_80 GHIDRA_FVAR(undefined4 *, 0x80)
#define ppuStack_7c GHIDRA_FVAR(undefined4 **, 0x7c)
#define puStack_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define ppuStack_74 GHIDRA_FVAR(undefined4 **, 0x74)
#define puStack_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define ppuStack_6c GHIDRA_FVAR(undefined4 **, 0x6c)
#define puStack_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define ppuStack_64 GHIDRA_FVAR(undefined4 **, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define ppuStack_5c GHIDRA_FVAR(undefined4 **, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define ppuStack_54 GHIDRA_FVAR(undefined4 **, 0x54)
#define puStack_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define ppuStack_4c GHIDRA_FVAR(undefined4 **, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define ppuStack_44 GHIDRA_FVAR(undefined4 **, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define ppuStack_3c GHIDRA_FVAR(undefined4 **, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define ppuStack_34 GHIDRA_FVAR(undefined4 **, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define pppiStack_2c GHIDRA_FVAR(int ***, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define ppiStack_18 GHIDRA_FVAR(int **, 0x18)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  ppiStack_18 = (int **)0x62629d;
  piVar3 = (int *)PropertyManager();
  local_8 = (int *)0x0;
  if (*(int **)(param_1 + 0x200) != (int *)0x0) {
    ppiStack_18 = &local_4;
    piStack_1c = (int *)0x1102b20;
    puStack_20 = (undefined4 *)0x6262c7;
    cVar2 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))((void *)(*(int *)(param_1 + 0x200)));
    if ((cVar2 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      ppiStack_18 = (int **)0x6262da;
      puVar4 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x170) = *puVar4;
    }
  }
  if (*(int **)(param_1 + 0x200) != (int *)0x0) {
    ppiStack_18 = &local_4;
    piStack_1c = (int *)0x1102b2f;
    puStack_20 = (undefined4 *)0x6262fd;
    cVar2 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))((void *)(*(int *)(param_1 + 0x200)));
    if ((cVar2 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      ppiStack_18 = (int **)0x626310;
      puVar4 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x174) = *puVar4;
    }
  }
  if (*(int **)(param_1 + 0x200) != (int *)0x0) {
    ppiStack_18 = &local_4;
    piStack_1c = (int *)0xfe243b;
    puStack_20 = (undefined4 *)0x626333;
    cVar2 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))((void *)(*(int *)(param_1 + 0x200)));
    if ((cVar2 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      ppiStack_18 = (int **)0x626346;
      puVar4 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x160) = *puVar4;
    }
  }
  if (*(int **)(param_1 + 0x200) != (int *)0x0) {
    ppiStack_18 = &local_4;
    piStack_1c = (int *)0xfe243f;
    puStack_20 = (undefined4 *)0x626369;
    cVar2 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))((void *)(*(int *)(param_1 + 0x200)));
    if ((cVar2 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      ppiStack_18 = (int **)0x62637c;
      puVar4 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x164) = *puVar4;
    }
  }
  *(float *)(param_1 + 0x160) = *(float *)(param_1 + 0x160) * 0.017453292;
  *(float *)(param_1 + 0x164) = *(float *)(param_1 + 0x164) * 0.017453292;
  if (*(int **)(param_1 + 0x200) != (int *)0x0) {
    ppiStack_18 = &local_4;
    piStack_1c = (int *)0x303eb34d;
    puStack_20 = (undefined4 *)0x6263cf;
    cVar2 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))((void *)(*(int *)(param_1 + 0x200)));
    if ((cVar2 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      ppiStack_18 = (int **)0x6263e2;
      puVar4 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x168) = *puVar4;
    }
  }
  if (*(int **)(param_1 + 0x200) != (int *)0x0) {
    ppiStack_18 = &local_4;
    piStack_1c = (int *)0x703eb357;
    puStack_20 = (undefined4 *)0x626405;
    cVar2 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))((void *)(*(int *)(param_1 + 0x200)));
    if ((cVar2 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      ppiStack_18 = (int **)0x626418;
      puVar4 = FUN_0041ea70(local_4);
      *(undefined4 *)(param_1 + 0x16c) = *puVar4;
    }
  }
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    ppiStack_18 = (int **)0x626437;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_18 = &local_8;
  piStack_1c = DAT_01521b5c;
  puStack_20 = (undefined4 *)0xceadeb40;
  piStack_24 = (int *)0x626451;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if (cVar2 != '\0') {
    if (unaff_EDI == (int *)0x0) {
      return;
    }
    piStack_24 = (int *)&stack0xfffffff0;
    puStack_28 = (undefined4 *)0xb060e649;
    pppiStack_2c = (int ***)0x626476;
    cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI));
    if ((cVar2 != '\0') && (*(short *)((int)ppiStack_18 + 0x12) == 9)) {
      pppiStack_2c = (int ***)0x62648a;
      piVar3 = FUN_0041e990(ppiStack_18);
      if (*piVar3 == 0) {
        *(undefined4 *)(param_1 + 0x90) = 0;
      }
    }
    if (piStack_1c == (int *)0x0) {
      return;
    }
    pppiStack_2c = &ppiStack_18;
    puStack_30 = (undefined4 *)0xf06d1e9b;
    ppuStack_34 = (undefined4 **)0x6264b3;
    cVar2 = (**(code **)(*piStack_1c + 0x24))((void *)(piStack_1c));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_20 + 0x12) == 0xd)) {
      ppuStack_34 = (undefined4 **)0x6264c6;
      pfVar5 = (float *)FUN_0041ea70(puStack_20);
      *(float *)(param_1 + 0x154) = *pfVar5 * 0.017453292;
    }
    if (piStack_24 == (int *)0x0) {
      return;
    }
    ppuStack_34 = &puStack_20;
    puStack_38 = (undefined4 *)0x306d1e9e;
    ppuStack_3c = (undefined4 **)0x6264f7;
    cVar2 = (**(code **)(*piStack_24 + 0x24))((void *)(piStack_24));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_28 + 0x12) == 0xd)) {
      ppuStack_3c = (undefined4 **)0x62650a;
      pfVar5 = (float *)FUN_0041ea70(puStack_28);
      *(float *)(param_1 + 0x158) = *pfVar5 * 0.017453292;
    }
    if (pppiStack_2c == (int ***)0x0) {
      return;
    }
    ppuStack_3c = &puStack_28;
    puStack_40 = (undefined4 *)0x506d1ea0;
    ppuStack_44 = (undefined4 **)0x62653b;
    cVar2 = (*(code *)(*pppiStack_2c)[9])((void *)(pppiStack_2c));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
      ppuStack_44 = (undefined4 **)0x62654e;
      puVar4 = FUN_0041ea70(puStack_30);
      *(undefined4 *)(param_1 + 0x15c) = *puVar4;
    }
    if (ppuStack_34 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_44 = &puStack_30;
    puStack_48 = (undefined4 *)0x126ecc27;
    ppuStack_4c = (undefined4 **)0x626573;
    cVar2 = (*(code *)(*ppuStack_34)[9])((void *)(ppuStack_34));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_38 + 0x12) == 0xd)) {
      ppuStack_4c = (undefined4 **)0x626586;
      puVar4 = FUN_0041ea70(puStack_38);
      _DAT_01521888 = *puVar4;
    }
    if (ppuStack_3c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_4c = &puStack_38;
    puStack_50 = (undefined4 *)0xe815bc27;
    ppuStack_54 = (undefined4 **)0x6265af;
    cVar2 = (*(code *)(*ppuStack_3c)[9])((void *)(ppuStack_3c));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_40 + 0x12) == 0xd)) {
      ppuStack_54 = (undefined4 **)0x6265c2;
      puVar4 = FUN_0041ea70(puStack_40);
      _DAT_0152188c = *puVar4;
    }
    if (ppuStack_44 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_54 = &puStack_40;
    puStack_58 = (undefined4 *)0xb5f3ddd9;
    ppuStack_5c = (undefined4 **)0x6265eb;
    cVar2 = (*(code *)(*ppuStack_44)[9])((void *)(ppuStack_44));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_48 + 0x12) == 0xd)) {
      ppuStack_5c = (undefined4 **)0x6265fe;
      puVar4 = FUN_0041ea70(puStack_48);
      _DAT_01521890 = *puVar4;
    }
    if (ppuStack_4c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_5c = &puStack_48;
    puStack_60 = (undefined4 *)0x1a57b85;
    ppuStack_64 = (undefined4 **)0x626627;
    cVar2 = (*(code *)(*ppuStack_4c)[9])((void *)(ppuStack_4c));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_50 + 0x12) == 0xd)) {
      ppuStack_64 = (undefined4 **)0x62663a;
      puVar4 = FUN_0041ea70(puStack_50);
      DAT_0152187c = *puVar4;
    }
    if (ppuStack_54 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_64 = &puStack_50;
    puStack_68 = (undefined4 *)0x1a57b91;
    ppuStack_6c = (undefined4 **)0x626663;
    cVar2 = (*(code *)(*ppuStack_54)[9])((void *)(ppuStack_54));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_58 + 0x12) == 0xd)) {
      ppuStack_6c = (undefined4 **)0x626676;
      puVar4 = FUN_0041ea70(puStack_58);
      _DAT_01521880 = *puVar4;
    }
    if (ppuStack_5c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_6c = &puStack_58;
    puStack_70 = (undefined4 *)0x1a57b9b;
    ppuStack_74 = (undefined4 **)0x62669f;
    cVar2 = (*(code *)(*ppuStack_5c)[9])((void *)(ppuStack_5c));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_60 + 0x12) == 0xd)) {
      ppuStack_74 = (undefined4 **)0x6266b2;
      puVar4 = FUN_0041ea70(puStack_60);
      _DAT_01521884 = *puVar4;
    }
    if (ppuStack_64 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_74 = &puStack_60;
    puStack_78 = (undefined4 *)0xd03ee49b;
    ppuStack_7c = (undefined4 **)0x6266db;
    cVar2 = (*(code *)(*ppuStack_64)[9])((void *)(ppuStack_64));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_68 + 0x12) == 0xd)) {
      ppuStack_7c = (undefined4 **)0x6266ee;
      puVar4 = FUN_0041ea70(puStack_68);
      *(undefined4 *)(param_1 + 0x178) = *puVar4;
    }
    if (ppuStack_6c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_7c = &puStack_68;
    puStack_80 = (undefined4 *)0x703ee4a1;
    ppuStack_84 = (undefined4 **)0x626713;
    cVar2 = (*(code *)(*ppuStack_6c)[9])((void *)(ppuStack_6c));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_70 + 0x12) == 0xd)) {
      ppuStack_84 = (undefined4 **)0x626726;
      puVar4 = FUN_0041ea70(puStack_70);
      *(undefined4 *)(param_1 + 0x17c) = *puVar4;
    }
    if (ppuStack_74 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_84 = &puStack_70;
    puStack_88 = (undefined4 *)0x503ee4a2;
    ppuStack_8c = (undefined4 **)0x62674b;
    cVar2 = (*(code *)(*ppuStack_74)[9])((void *)(ppuStack_74));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_78 + 0x12) == 0xd)) {
      ppuStack_8c = (undefined4 **)0x62675e;
      puVar4 = FUN_0041ea70(puStack_78);
      *(undefined4 *)(param_1 + 0x180) = *puVar4;
    }
    if (ppuStack_7c == (undefined4 **)0x0) {
      return;
    }
    ppuStack_8c = &puStack_78;
    puStack_90 = (undefined4 *)0x303ee4a4;
    ppuStack_94 = (undefined4 **)0x626783;
    cVar2 = (*(code *)(*ppuStack_7c)[9])((void *)(ppuStack_7c));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_80 + 0x12) == 0xd)) {
      ppuStack_94 = (undefined4 **)0x626796;
      puVar4 = FUN_0041ea70(puStack_80);
      *(undefined4 *)(param_1 + 0x184) = *puVar4;
    }
    if (ppuStack_84 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_94 = &puStack_80;
    puStack_98 = (undefined4 *)0xf03ee4a8;
    cVar2 = (*(code *)(*ppuStack_84)[9])((void *)(ppuStack_84));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_88 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puStack_88);
      *(undefined4 *)(param_1 + 0x188) = *puVar4;
    }
    if (ppuStack_8c == (undefined4 **)0x0) {
      return;
    }
    cVar2 = (*(code *)(*ppuStack_8c)[9])((void *)(ppuStack_8c), 0xaac5a161);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_90 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puStack_90);
      DAT_01521894 = *puVar4;
    }
    if (ppuStack_94 == (undefined4 **)0x0) {
      return;
    }
    cVar2 = (*(code *)(*ppuStack_94)[9])((void *)(ppuStack_94), 0x7932c8c4,&puStack_90);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_98 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puStack_98);
      DAT_01521898 = *puVar4;
    }
    if (&stack0x00000000 == (undefined1 *)0x88) {
      return;
    }
    cVar2 = (*(code *)puStack_88[9])(0xf7e0935e,&puStack_98);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      piStack_24 = (int *)0x626876;
      puVar4 = FUN_0041ea70(unaff_ESI);
      DAT_0152189c = *puVar4;
    }
  }
  if (unaff_EDI != (int *)0x0) {
    piStack_24 = (int *)0x626891;
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return;
}
#undef puStack_98
#undef ppuStack_94
#undef puStack_90
#undef ppuStack_8c
#undef puStack_88
#undef ppuStack_84
#undef puStack_80
#undef ppuStack_7c
#undef puStack_78
#undef ppuStack_74
#undef puStack_70
#undef ppuStack_6c
#undef puStack_68
#undef ppuStack_64
#undef puStack_60
#undef ppuStack_5c
#undef puStack_58
#undef ppuStack_54
#undef puStack_50
#undef ppuStack_4c
#undef puStack_48
#undef ppuStack_44
#undef puStack_40
#undef ppuStack_3c
#undef puStack_38
#undef ppuStack_34
#undef puStack_30
#undef pppiStack_2c
#undef puStack_28
#undef piStack_24
#undef puStack_20
#undef piStack_1c
#undef ppiStack_18
#undef local_8
#undef local_4
#undef DAT_0152187c
#undef DAT_01521894
#undef DAT_01521898
#undef DAT_0152189c
#undef _DAT_01521880
#undef _DAT_01521884
#undef _DAT_01521888
#undef _DAT_0152188c
#undef _DAT_01521890
#define DAT_0152187c (*(float *)GIMG(0x152187c))
#define DAT_01521894 (*(undefined4 *)GIMG(0x1521894))
#define DAT_01521898 (*(undefined4 *)GIMG(0x1521898))
#define DAT_0152189c (*(undefined4 *)GIMG(0x152189c))

// FUN_006268a0 @ 0x006268a0 (SporeApp(V2).c:286015) [ci_lift, frame]
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#define DAT_015f65fc (*(float *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(float *)GIMG(0x15f6600))
#define DAT_015f6604 (*(float *)GIMG(0x15f6604))
void FUN_006268a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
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
  
  local_34 = DAT_015f65fc;
  local_30 = DAT_015f6600;
  local_36 = 0;
  local_2c = DAT_015f6604;
  local_38 = 0;
  local_28 = 1.0;
  FUN_0041cb40(&local_24,&DAT_015f672c);
  FUN_004099b0(&local_38);
  FUN_005a2d90(&local_38,-*(float *)(param_1 + 0xd4));
  if (*(char *)(param_1 + 0x150) == '\0') {
    fVar3 = *(float *)(param_1 + 0xf0) * local_28;
    fVar1 = -*(float *)(param_1 + 0xd8) * local_28;
    fVar2 = local_28 * 0.0;
    fVar4 = local_c * fVar3 + local_18 * fVar1 + local_24 * fVar2;
    fVar5 = local_8 * fVar3 + local_14 * fVar1 + local_20 * fVar2;
    fVar1 = local_4 * fVar3 + local_10 * fVar1 + local_1c * fVar2;
  }
  else {
    *(undefined4 *)(param_1 + 0x144) = 0;
    *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0xd8) ^ 0x80000000;
    *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(param_1 + 0xf0);
    fVar2 = *(float *)(param_1 + 0x13c) * local_28;
    fVar3 = *(float *)(param_1 + 0x140) * local_28;
    fVar1 = *(float *)(param_1 + 0x138) * local_28;
    fVar4 = local_c * fVar3 + local_18 * fVar2 + local_24 * fVar1;
    fVar5 = local_8 * fVar3 + local_14 * fVar2 + local_20 * fVar1;
    fVar1 = local_4 * fVar3 + local_10 * fVar2 + local_1c * fVar1;
  }
  local_34 = *(float *)(param_1 + 0x78) + local_34 + fVar4;
  local_38 = local_38 | 4;
  local_30 = *(float *)(param_1 + 0x7c) + local_30 + fVar5;
  local_36 = local_36 + 2;
  local_2c = *(float *)(param_1 + 0x80) + local_2c + fVar1;
  FUN_00537dc0((void *)(param_1 + 0x194),&local_38);
  *(undefined1 *)(param_1 + 0x1cc) = 0;
  return;
}
#undef local_38
#undef local_36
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
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#define DAT_015f65fc (*(undefined4 *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(undefined4 *)GIMG(0x15f6600))
#define DAT_015f6604 (*(undefined4 *)GIMG(0x15f6604))

// FUN_00626b50 @ 0x00626b50 (SporeApp(V2).c:286079) [ci_lift, frame]
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#define DAT_015f65fc (*(float *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(float *)GIMG(0x15f6600))
#define DAT_015f6604 (*(float *)GIMG(0x15f6604))
void FUN_00626b50_ghidra(void *this, uint param_1, double param_2_, double param_3_, float *param_4)
{
  GHIDRA_FRAME(0x38);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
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
  
  FUN_00625560(this,param_1 ^ 0x80000000,param_2,param_3);
  local_34 = DAT_015f65fc;
  local_30 = DAT_015f6600;
  local_36 = 0;
  local_2c = DAT_015f6604;
  local_38 = 0;
  local_28 = 1.0;
  FUN_0041cb40(&local_24,&DAT_015f672c);
  *(float *)((int)this + 0x78) = DAT_015f65fc;
  *(float *)((int)this + 0x7c) = DAT_015f6600;
  *(float *)((int)this + 0x80) = DAT_015f6604;
  *(float *)((int)this + 0x6c) = DAT_015f65fc;
  *(float *)((int)this + 0x70) = DAT_015f6600;
  *(float *)((int)this + 0x74) = DAT_015f6604;
  *(float *)((int)this + 0x138) = *param_4;
  *(float *)((int)this + 0x13c) = param_4[1];
  fVar1 = param_4[2];
  *(undefined4 *)((int)this + 0x144) = 0;
  *(float *)((int)this + 0x140) = fVar1;
  *(uint *)((int)this + 0x148) = *(uint *)((int)this + 300) ^ 0x80000000;
  *(undefined4 *)((int)this + 0x14c) = *(undefined4 *)((int)this + 0xf0);
  FUN_004099b0(&local_38);
  FUN_005a2d90(&local_38,-*(float *)((int)this + 0xd4));
  fVar1 = *param_4 * local_28;
  fVar2 = param_4[1] * local_28;
  fVar3 = param_4[2] * local_28;
  local_34 = *(float *)((int)this + 0x78) +
             local_34 + local_c * fVar3 + local_24 * fVar1 + local_18 * fVar2;
  local_30 = *(float *)((int)this + 0x7c) +
             local_30 + local_8 * fVar3 + local_20 * fVar1 + local_14 * fVar2;
  local_36 = local_36 + 2;
  local_38 = local_38 | 4;
  local_2c = *(float *)((int)this + 0x80) +
             local_2c + local_4 * fVar3 + local_10 * fVar2 + local_1c * fVar1;
  FUN_00537dc0((void *)((int)this + 0x194),&local_38);
  *(undefined1 *)((int)this + 0x1cc) = 0;
  *(undefined1 *)((int)this + 0x150) = 1;
  return;
}
#undef local_38
#undef local_36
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
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#define DAT_015f65fc (*(undefined4 *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(undefined4 *)GIMG(0x15f6600))
#define DAT_015f6604 (*(undefined4 *)GIMG(0x15f6604))

// FUN_00626db0 @ 0x00626db0 (SporeApp(V2).c:286143)
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#define DAT_015f65fc (*(float *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(float *)GIMG(0x15f6600))
#define DAT_015f6604 (*(float *)GIMG(0x15f6604))
void FUN_00626db0(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  byte bVar8;
  float fVar9;
  float fVar10;
  
  if (*(char *)((int)this + 0x1cc) != '\0') {
    FUN_006268a0((int)this);
  }
  fVar10 = DAT_015f6604;
  fVar9 = DAT_015f6600;
  fVar7 = DAT_015f65fc;
  bVar8 = *(byte *)((int)this + 0x194);
  *param_1 = DAT_015f65fc;
  param_1[1] = fVar9;
  param_1[2] = fVar10;
  if ((bVar8 & 2) != 0) {
    fVar1 = *(float *)((int)this + 0x1b8);
    fVar2 = *(float *)((int)this + 0x1c4);
    fVar3 = *(float *)((int)this + 0x1ac);
    fVar4 = *(float *)((int)this + 0x1c8);
    fVar5 = *(float *)((int)this + 0x1bc);
    fVar6 = *(float *)((int)this + 0x1b0);
    *param_1 = *(float *)((int)this + 0x1c0) * fVar10 + *(float *)((int)this + 0x1b4) * fVar9 +
               *(float *)((int)this + 0x1a8) * fVar7;
    param_1[1] = fVar2 * fVar10 + fVar1 * fVar9 + fVar3 * fVar7;
    param_1[2] = fVar4 * fVar10 + fVar5 * fVar9 + fVar6 * fVar7;
  }
  fVar7 = *(float *)((int)this + 0x1a4);
  *param_1 = fVar7 * *param_1 + *(float *)((int)this + 0x198);
  param_1[1] = fVar7 * param_1[1] + *(float *)((int)this + 0x19c);
  param_1[2] = param_1[2] * fVar7 + *(float *)((int)this + 0x1a0);
  return;
}
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#define DAT_015f65fc (*(undefined4 *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(undefined4 *)GIMG(0x15f6600))
#define DAT_015f6604 (*(undefined4 *)GIMG(0x15f6604))

// FUN_00626ee0 @ 0x00626ee0 (SporeApp(V2).c:286188)
#undef DAT_015f6778
#undef DAT_015f677c
#define DAT_015f6778 (*(float *)GIMG(0x15f6778))
#define DAT_015f677c (*(float *)GIMG(0x15f677c))
void FUN_00626ee0(void *this, undefined4 param_1)
{
  float fVar1;
  float fVar2;
  
  *(undefined4 *)((int)this + 0x98) = param_1;
  FUN_00625a90((int)this);
  *(undefined4 *)((int)this + 0xe8) = *(undefined4 *)((int)this + 0xc4);
  *(undefined4 *)((int)this + 0xec) = *(undefined4 *)((int)this + 200);
  *(undefined4 *)((int)this + 0xf0) = *(undefined4 *)((int)this + 0xcc);
  fVar1 = *(float *)((int)this + 0xec) - DAT_015f6778;
  fVar2 = *(float *)((int)this + 0xf0) - DAT_015f677c;
  *(float *)((int)this + 0xdc) = *(float *)((int)this + 0xe8) - DAT_015f6774;
  *(float *)((int)this + 0xe0) = fVar1;
  *(float *)((int)this + 0xe4) = fVar2;
  FUN_00625f70((int)this);
  FUN_00625bf0((int)this);
  *(undefined4 *)((int)this + 0xfc) = *(undefined4 *)((int)this + 0xdc);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)((int)this + 0xdc);
  *(undefined4 *)((int)this + 0x100) = *(undefined4 *)((int)this + 0xe0);
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)((int)this + 0xe0);
  *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)((int)this + 0x108);
  *(undefined4 *)((int)this + 0x104) = *(undefined4 *)((int)this + 0xe4);
  *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)((int)this + 0xe4);
  *(undefined4 *)((int)this + 0xac) = *(undefined4 *)((int)this + 0x10c);
  *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)((int)this + 0x110);
  FUN_00625e70((int)this);
  *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)((int)this + 0x114);
  *(undefined4 *)((int)this + 0xb8) = *(undefined4 *)((int)this + 0x118);
  *(undefined4 *)((int)this + 0xbc) = *(undefined4 *)((int)this + 0x11c);
  *(undefined4 *)((int)this + 0xc0) = *(undefined4 *)((int)this + 0x120);
  return;
}
#undef DAT_015f6778
#undef DAT_015f677c
#define DAT_015f6778 (*(uint *)GIMG(0x15f6778))
#define DAT_015f677c (*(uint *)GIMG(0x15f677c))

// FUN_00627060 @ 0x00627060 (SporeApp(V2).c:286225) [frame]
#undef DAT_01521894
#undef DAT_01521898
#undef DAT_0152189c
#define DAT_01521894 (*(float *)GIMG(0x1521894))
#define DAT_01521898 (*(float *)GIMG(0x1521898))
#define DAT_0152189c (*(float *)GIMG(0x152189c))
void FUN_00627060(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
  float fVar2;
  float fVar3;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  local_14 = DAT_0152189c;
  fVar3 = DAT_01521894 * 0.017453292;
  local_10 = DAT_01521898 * 0.017453292;
  *(undefined4 *)((int)this + 0xd0) = 0;
  fVar2 = 0.0;
  if (0.0 <= *(float *)((int)this + 0x160)) {
    fVar2 = *(float *)((int)this + 0x160);
  }
  if (*(float *)((int)this + 0x164) <= fVar2) {
    fVar2 = *(float *)((int)this + 0x164);
  }
  *(float *)((int)this + 0xd4) = fVar2;
  *(undefined4 *)((int)this + 0xd8) = 0x40000000;
  *(undefined1 *)((int)this + 0x1cc) = 1;
  *(float *)((int)this + 0x124) = fVar3;
  if (local_10 <= *(float *)((int)this + 0x160)) {
    local_10 = *(float *)((int)this + 0x160);
  }
  if (*(float *)((int)this + 0x164) <= local_10) {
    local_10 = *(float *)((int)this + 0x164);
  }
  *(float *)((int)this + 0x128) = local_10;
  local_18 = 0.1;
  pfVar1 = &local_14;
  if (local_14 <= 0.1) {
    pfVar1 = &local_18;
  }
  *(float *)((int)this + 300) = *pfVar1;
  *(undefined4 *)((int)this + 0x84) = param_1;
  FUN_00628100((int)this + 0x10);
  FUN_00625830((int)this);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef DAT_01521894
#undef DAT_01521898
#undef DAT_0152189c
#define DAT_01521894 (*(undefined4 *)GIMG(0x1521894))
#define DAT_01521898 (*(undefined4 *)GIMG(0x1521898))
#define DAT_0152189c (*(undefined4 *)GIMG(0x152189c))

// FUN_006271a0 @ 0x006271a0 (SporeApp(V2).c:286271)
undefined2 * FUN_006271a0(undefined2 *param_1, ushort *param_2, undefined2 *param_3)
{
  *param_1 = *param_3;
  param_1[1] = param_3[1];
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_3 + 2);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_3 + 6);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_3 + 8);
  FUN_0041cb40(param_1 + 10,(undefined4 *)(param_3 + 10));
  FUN_0040ccb0(param_1,param_2);
  return param_1;
}

// FUN_006271f0 @ 0x006271f0 (SporeApp(V2).c:286287) [vcall_this]
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#define DAT_015f65fc (*(float *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(float *)GIMG(0x15f6600))
#define DAT_015f6604 (*(float *)GIMG(0x15f6604))
undefined4 * FUN_006271f0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *(undefined ***)((int)this + 4) = &PTR_FUN_013eb384;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_013fdf48;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fdf34;
  *(undefined ***)((int)this + 8) = &PTR_LAB_013fdf24;
  FUN_006281c0((int)this + 0x10);
  *(undefined4 *)((int)this + 0x154) = 0x3c8efa35;
  *(undefined4 *)((int)this + 0x158) = 0x3b8efa35;
  *(undefined4 *)((int)this + 0x15c) = 0x3a83126f;
  *(undefined4 *)((int)this + 0x160) = DAT_01521b64;
  *(undefined4 *)((int)this + 0x164) = DAT_01521b68;
  *(undefined4 *)((int)this + 0x168) = 0x40a00000;
  *(undefined4 *)((int)this + 0x174) = 0x461c4000;
  *(undefined4 *)((int)this + 0x16c) = 0x41c80000;
  *(undefined4 *)((int)this + 0x178) = 0x3f000000;
  *(undefined4 *)((int)this + 0x17c) = 0x3f000000;
  *(undefined4 *)((int)this + 0x180) = 0x3f000000;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x170) = 0x3f800000;
  *(undefined4 *)((int)this + 0x184) = 0x3f800000;
  *(undefined4 *)((int)this + 0x188) = 0x3f800000;
  *(undefined4 *)((int)this + 0x18c) = 0x41f00000;
  *(undefined4 *)((int)this + 400) = 0x41f00000;
  *(undefined2 *)((int)this + 0x196) = 0;
  *(undefined2 *)((int)this + 0x194) = 0;
  *(undefined4 *)((int)this + 0x198) = DAT_015f65fc;
  *(undefined4 *)((int)this + 0x19c) = DAT_015f6600;
  *(undefined4 *)((int)this + 0x1a0) = DAT_015f6604;
  *(undefined4 *)((int)this + 0x1a4) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x1a8),&DAT_015f672c);
  *(undefined1 *)((int)this + 0x1cc) = 1;
  *(undefined4 *)((int)this + 0x1d0) = 0;
  *(undefined4 *)((int)this + 0x1d4) = 0;
  *(undefined4 *)((int)this + 0x1d8) = 0;
  *(undefined4 *)((int)this + 0x1dc) = 0;
  *(undefined4 *)((int)this + 0x1e0) = 0;
  *(undefined4 *)((int)this + 0x1e4) = 0;
  *(undefined4 *)((int)this + 0x1e8) = 0;
  *(undefined1 *)((int)this + 0x1ec) = 0;
  *(undefined1 *)((int)this + 0x1ed) = 0;
  *(undefined1 *)((int)this + 0x1ee) = 0;
  *(undefined1 *)((int)this + 0x1ef) = 0;
  *(undefined1 *)((int)this + 0x1f0) = 1;
  *(undefined4 *)((int)this + 500) = 0;
  *(undefined4 *)((int)this + 0x1f8) = 0;
  *(undefined4 *)((int)this + 0x1fc) = 0;
  *(undefined4 **)((int)this + 0x200) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = DAT_015f65fc;
  *(undefined4 *)((int)this + 0xa0) = DAT_015f6600;
  *(undefined4 *)((int)this + 0xa4) = DAT_015f6604;
  *(undefined4 *)((int)this + 0xa8) = DAT_015f65fc;
  *(undefined4 *)((int)this + 0xac) = DAT_015f6600;
  *(undefined4 *)((int)this + 0xb0) = DAT_015f6604;
  *(undefined4 *)((int)this + 0xb4) = DAT_01521a70;
  *(undefined4 *)((int)this + 0xb8) = DAT_01521a74;
  *(undefined4 *)((int)this + 0xbc) = DAT_01521a78;
  *(undefined4 *)((int)this + 0xc0) = DAT_01521a7c;
  *(undefined4 *)((int)this + 0xc4) = DAT_015f65fc;
  *(undefined4 *)((int)this + 200) = DAT_015f6600;
  uVar1 = DAT_015f6604;
  *(undefined4 *)((int)this + 0xd8) = *(undefined4 *)((int)this + 0x168);
  *(undefined4 *)((int)this + 0xcc) = uVar1;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xdc) = DAT_015f65fc;
  *(undefined4 *)((int)this + 0xe0) = DAT_015f6600;
  *(undefined4 *)((int)this + 0xe4) = DAT_015f6604;
  *(undefined4 *)((int)this + 0xe8) = DAT_015f65fc;
  *(undefined4 *)((int)this + 0xec) = DAT_015f6600;
  *(undefined4 *)((int)this + 0xf0) = DAT_015f6604;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined4 *)((int)this + 0xf8) = 0;
  *(undefined4 *)((int)this + 0xfc) = DAT_015f65fc;
  *(undefined4 *)((int)this + 0x100) = DAT_015f6600;
  *(undefined4 *)((int)this + 0x104) = DAT_015f6604;
  *(undefined4 *)((int)this + 0x108) = DAT_015f65fc;
  *(undefined4 *)((int)this + 0x10c) = DAT_015f6600;
  *(undefined4 *)((int)this + 0x110) = DAT_015f6604;
  *(undefined4 *)((int)this + 0x114) = DAT_01521a70;
  *(undefined4 *)((int)this + 0x118) = DAT_01521a74;
  *(undefined4 *)((int)this + 0x11c) = DAT_01521a78;
  uVar1 = DAT_01521a7c;
  *(undefined1 *)((int)this + 0x134) = 0;
  *(undefined4 *)((int)this + 0x120) = uVar1;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  *(undefined4 *)((int)this + 0x130) = 0;
  return this;
}
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#define DAT_015f65fc (*(undefined4 *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(undefined4 *)GIMG(0x15f6600))
#define DAT_015f6604 (*(undefined4 *)GIMG(0x15f6604))

// FUN_00627660 @ 0x00627660 (SporeApp(V2).c:286427) [ci_lift, frame]
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#undef DAT_015f6778
#undef DAT_015f677c
#define DAT_015f65fc (*(float *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(float *)GIMG(0x15f6600))
#define DAT_015f6604 (*(float *)GIMG(0x15f6604))
#define DAT_015f6778 (*(float *)GIMG(0x15f6778))
#define DAT_015f677c (*(float *)GIMG(0x15f677c))
void FUN_00627660_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_48 GHIDRA_FARR(float, [6], 0x48)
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
  
  fVar8 = DAT_015f6600;
  fVar11 = DAT_015f6604;
  fVar6 = DAT_015f65fc;
  if ((*(byte *)(param_1 + 0x194) & 2) != 0) {
    fVar6 = *(float *)(param_1 + 0x1c0) * DAT_015f6604 + *(float *)(param_1 + 0x1b4) * DAT_015f6600
            + *(float *)(param_1 + 0x1a8) * DAT_015f65fc;
    fVar8 = *(float *)(param_1 + 0x1c4) * DAT_015f6604 + *(float *)(param_1 + 0x1b8) * DAT_015f6600
            + *(float *)(param_1 + 0x1ac) * DAT_015f65fc;
    fVar11 = *(float *)(param_1 + 0x1c8) * DAT_015f6604 + *(float *)(param_1 + 0x1bc) * DAT_015f6600
             + *(float *)(param_1 + 0x1b0) * DAT_015f65fc;
  }
  fVar10 = *(float *)(param_1 + 0x1a4);
  local_48[5] = fVar10 * fVar6 + *(float *)(param_1 + 0x198);
  local_30 = *(float *)(param_1 + 0x19c) + fVar8 * fVar10;
  local_2c = *(float *)(param_1 + 0x1a0) + fVar11 * fVar10;
  local_48[4] = *(float *)(param_1 + 400);
  fVar8 = DAT_015f6774;
  fVar11 = DAT_015f6778;
  fVar6 = DAT_015f677c;
  if ((*(byte *)(param_1 + 0x194) & 2) != 0) {
    fVar8 = *(float *)(param_1 + 0x1c0) * DAT_015f677c + *(float *)(param_1 + 0x1b4) * DAT_015f6778
            + *(float *)(param_1 + 0x1a8) * DAT_015f6774;
    fVar11 = *(float *)(param_1 + 0x1c4) * DAT_015f677c + *(float *)(param_1 + 0x1b8) * DAT_015f6778
             + *(float *)(param_1 + 0x1ac) * DAT_015f6774;
    fVar6 = *(float *)(param_1 + 0x1c8) * DAT_015f677c + *(float *)(param_1 + 0x1bc) * DAT_015f6778
            + *(float *)(param_1 + 0x1b0) * DAT_015f6774;
  }
  fVar10 = *(float *)(param_1 + 0x1a4);
  fVar7 = DAT_015f6720;
  fVar9 = DAT_015f6724;
  fVar12 = DAT_015f6728;
  if ((*(byte *)(param_1 + 0x194) & 2) != 0) {
    fVar7 = *(float *)(param_1 + 0x1c0) * DAT_015f6728 + *(float *)(param_1 + 0x1b4) * DAT_015f6724
            + *(float *)(param_1 + 0x1a8) * DAT_015f6720;
    fVar9 = *(float *)(param_1 + 0x1c4) * DAT_015f6728 + *(float *)(param_1 + 0x1b8) * DAT_015f6724
            + *(float *)(param_1 + 0x1ac) * DAT_015f6720;
    fVar12 = *(float *)(param_1 + 0x1c8) * DAT_015f6728 + *(float *)(param_1 + 0x1bc) * DAT_015f6724
             + *(float *)(param_1 + 0x1b0) * DAT_015f6720;
  }
  fVar1 = *(float *)(param_1 + 0x1a4);
  fVar5 = (float10)fptan((float10)*(float *)(param_1 + 0x18c));
  fVar2 = *(float *)(param_1 + 0x170);
  local_24 = fVar11 * fVar10 * fVar2 + local_30;
  local_20 = fVar6 * fVar10 * fVar2 + local_2c;
  local_28 = fVar2 * fVar10 * fVar8 + local_48[5];
  local_48[3] = (float)(fVar5 * (float10)*(float *)(param_1 + 0x170));
  local_c = fVar9 * fVar1 * local_48[3];
  local_8 = fVar12 * fVar1 * local_48[3];
  local_10 = fVar1 * fVar7 * local_48[3];
  local_1c = local_10 + local_28;
  local_18 = local_c + local_24;
  local_c = local_24 - local_c;
  local_14 = local_8 + local_20;
  local_10 = local_28 - local_10;
  local_8 = local_20 - local_8;
  fVar5 = FUN_00625600(param_1,local_48 + 5);
  local_48[3] = (float)fVar5;
  fVar5 = FUN_00625600(param_1,&local_28);
  local_48[2] = (float)fVar5;
  if (fVar5 < (float10)0) {
    local_48[2] = 0.0;
  }
  fVar5 = FUN_00625600(param_1,&local_1c);
  local_48[1] = (float)fVar5;
  if (fVar5 < (float10)0) {
    local_48[1] = 0.0;
  }
  fVar5 = FUN_00625600(param_1,&local_10);
  local_48[0] = (float)fVar5;
  if (fVar5 < (float10)0) {
    local_48[0] = 0.0;
  }
  pfVar4 = local_48;
  if (local_48[0] <= local_48[1]) {
    pfVar4 = local_48 + 1;
  }
  pfVar3 = local_48 + 2;
  if (local_48[2] <= local_48[3]) {
    pfVar3 = local_48 + 3;
  }
  if (*pfVar3 <= *pfVar4 && *pfVar4 != *pfVar3) {
    pfVar3 = pfVar4;
  }
  fVar5 = (float10)fptan((float10)local_48[4]);
  fVar5 = fVar5 * (float10)*(float *)(param_1 + 0x170) + (float10)*pfVar3;
  local_20 = (float)fVar5;
  if ((float10)local_2c < fVar5) {
    *(undefined1 *)(param_1 + 0x134) = 1;
    *(ushort *)(param_1 + 0x194) = *(ushort *)(param_1 + 0x194) | 4;
    *(short *)(param_1 + 0x196) = *(short *)(param_1 + 0x196) + 1;
    *(float *)(param_1 + 0x198) = local_48[5];
    *(float *)(param_1 + 0x19c) = local_30;
    *(float *)(param_1 + 0x1a0) = local_20;
    local_48[2] = *(float *)(param_1 + 0xd4);
    fVar10 = *(float *)(param_1 + 0xf0) - local_2c;
    fVar6 = *(float *)(param_1 + 0xec) - local_30;
    fVar7 = *(float *)(param_1 + 0xe8) - local_48[5];
    local_28 = *(float *)(param_1 + 0xe8) - local_48[5];
    fVar8 = 1.0 / SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar10 * fVar10);
    local_20 = *(float *)(param_1 + 0xf0) - local_20;
    local_24 = *(float *)(param_1 + 0xec) - local_30;
    fVar11 = 1.0 / SQRT(local_28 * local_28 + local_24 * local_24 + local_20 * local_20);
    local_48[3] = -1.0;
    local_10 = local_20 * fVar11 * fVar10 * fVar8 + local_24 * fVar11 * fVar6 * fVar8 +
               fVar11 * local_28 * fVar8 * fVar7;
    local_48[4] = 1.0;
    if (local_10 <= -1.0) {
      local_10 = -1.0;
    }
    if (1.0 <= local_10) {
      local_10 = 1.0;
    }
    fVar5 = (float10)ghidra_CIacos();
    fVar5 = fVar5 + (float10)*(float *)(param_1 + 0xd4);
    *(float *)(param_1 + 0xd4) = (float)fVar5;
    *(float *)(param_1 + 0x130) = (float)fVar5;
    FUN_006268a0(param_1);
    *(float *)(param_1 + 0xd4) = local_48[2];
    return;
  }
  *(undefined1 *)(param_1 + 0x134) = 0;
  return;
}
#undef local_48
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
#undef DAT_015f65fc
#undef DAT_015f6600
#undef DAT_015f6604
#undef DAT_015f6778
#undef DAT_015f677c
#define DAT_015f65fc (*(undefined4 *)GIMG(0x15f65fc))
#define DAT_015f6600 (*(undefined4 *)GIMG(0x15f6600))
#define DAT_015f6604 (*(undefined4 *)GIMG(0x15f6604))
#define DAT_015f6778 (*(uint *)GIMG(0x15f6778))
#define DAT_015f677c (*(uint *)GIMG(0x15f677c))

// FUN_00627ca0 @ 0x00627ca0 (SporeApp(V2).c:286581) [ci_lift, vcall_this]
void FUN_00627ca0_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 0x1ef) == '\0') {
    FUN_00626290(param_1);
    FUN_00625830(param_1);
    piVar2 = (int *)SP_MessageServer();
    uVar3 = 0;
    iVar1 = param_1 + 4;
    *(int **)(param_1 + 0x1d0) = piVar2;
    *(int *)(param_1 + 0x1d4) = iVar1;
    *(undefined4 **)(param_1 + 0x1d8) = &DAT_013fdfa0;
    *(undefined4 *)(param_1 + 0x1dc) = 5;
    *(undefined4 *)(param_1 + 0x1e0) = 0;
    if ((piVar2 != (int *)0x0) && (iVar1 != 0)) {
      do {
        (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar1,*(undefined4 *)((int)&DAT_013fdfa0 + uVar3));
        uVar3 = uVar3 + 4;
      } while (uVar3 < 0x14);
    }
    *(undefined1 *)(param_1 + 0x1ec) = 0;
    *(undefined1 *)(param_1 + 0x1ed) = 0;
    *(undefined1 *)(param_1 + 0x1ee) = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined1 *)(param_1 + 0x1ef) = 1;
  }
  return;
}

// FUN_00627d50 @ 0x00627d50 (SporeApp(V2).c:286618)
#undef _DAT_015f65d0
#define _DAT_015f65d0 (*(undefined4 *)GIMG(0x15f65d0))
void FUN_00627d50(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  
  if ((_DAT_015f65d0 & 1) == 0) {
    _DAT_015f65d0 = _DAT_015f65d0 | 1;
    DAT_015f65cc = DAT_015219dc;
  }
  switch(*(undefined4 *)((int)this + 0x88)) {
  case 1: ;
    *(float *)((int)this + 0x124) = *(float *)((int)this + 0x124) - DAT_015f65cc * param_1;
    break;
  case 2: ;
    *(float *)((int)this + 0x124) = DAT_015f65cc * param_1 + *(float *)((int)this + 0x124);
    break;
  case 4: ;
    *(float *)((int)this + 300) = (1.0 - param_1 * 30.30303 * 0.015) * *(float *)((int)this + 300);
    break;
  case 5: ;
    *(float *)((int)this + 300) = (param_1 * 30.30303 * 0.015 + 1.0) * *(float *)((int)this + 300);
  }
  fVar1 = *(float *)((int)this + 300);
  if (*(float *)((int)this + 300) <= *(float *)((int)this + 0x168)) {
    fVar1 = *(float *)((int)this + 0x168);
  }
  if (*(float *)((int)this + 0x16c) <= fVar1) {
    fVar1 = *(float *)((int)this + 0x16c);
  }
  *(float *)((int)this + 300) = fVar1;
  if (*(int *)((int)this + 0x90) == 0) {
    FUN_00626ee0(this,param_1);
  }
  return;
}
#undef _DAT_015f65d0
