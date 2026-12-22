/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_009b3180 @ 0x009b3180 (SporeApp(V2).c:915513) [frame]
void FUN_009b3180(undefined1 *param_1)
{
  GHIDRA_FRAME(0xa8);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_a8 GHIDRA_FARR(undefined4, [42], 0xa8)
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 300);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x130);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x134);
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  memset(local_a8,0,0xa8);
  *(undefined4 *)(param_1 + 0x20c) = 0;
  *(undefined4 *)(param_1 + 0x208) = 0;
  *(undefined4 *)(param_1 + 0x210) = 0;
  *(undefined4 *)(param_1 + 0x218) = 0;
  *(undefined4 *)(param_1 + 0x214) = 0;
  param_1[0x220] = 0;
  *(undefined4 *)(param_1 + 0x204) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x200) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1fc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1f8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x21c) = 0xffffffff;
  puVar2 = local_a8;
  puVar3 = (undefined4 *)(param_1 + 0x150);
  for (iVar1 = 0x2a; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_1 + 0x324) = 0;
  *(undefined4 *)(param_1 + 0x328) = 0;
  *(undefined4 *)(param_1 + 0x32c) = 0;
  *(undefined4 *)(param_1 + 0x330) = 0;
  *(undefined4 *)(param_1 + 0x334) = 0;
  *(undefined4 *)(param_1 + 0x338) = 0;
  *(undefined4 *)(param_1 + 0x33c) = 0xffffffff;
  param_1[0x340] = 0;
  *(undefined4 *)(param_1 + 0x344) = 0;
  *(undefined4 *)(param_1 + 0x348) = 0;
  *(undefined4 *)(param_1 + 0x34c) = 0;
  *(undefined4 *)(param_1 + 0x350) = 0;
  *(undefined4 *)(param_1 + 0x354) = 0;
  *(undefined4 *)(param_1 + 0x358) = 0;
  *(undefined4 *)(param_1 + 0x35c) = 0;
  *(undefined4 *)(param_1 + 0x360) = 0;
  *(undefined4 *)(param_1 + 0x364) = 0;
  *(undefined4 *)(param_1 + 0x368) = 0;
  *(undefined4 *)(param_1 + 0x36c) = 0;
  param_1[0x370] = 0;
  param_1[0x371] = 0;
  *(undefined4 *)(param_1 + 0x374) = 0;
  *(undefined4 *)(param_1 + 0x378) = 0;
  *(undefined4 *)(param_1 + 0x37c) = 0;
  *(undefined4 *)(param_1 + 0x380) = 0;
  *(undefined4 *)(param_1 + 0x428) = 0xffffffff;
  param_1[0x42c] = 0;
  *(undefined4 *)(param_1 + 0x424) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x430) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x434) = 0;
  *(undefined4 *)(param_1 + 0x438) = 0;
  *(undefined4 *)(param_1 + 0x43c) = 0;
  *(undefined4 *)(param_1 + 0x444) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x440) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x448) = 0;
  *(undefined4 *)(param_1 + 0x44c) = 0;
  *(undefined4 *)(param_1 + 0x450) = 0;
  *(undefined4 *)(param_1 + 0x454) = 0;
  *(undefined4 *)(param_1 + 0x458) = 0;
  *(undefined4 *)(param_1 + 0x45c) = 0;
  *(undefined4 *)(param_1 + 0x460) = 0;
  return;
}
#undef local_a8

// FUN_009b33f0 @ 0x009b33f0 (SporeApp(V2).c:915606)
float10 FUN_009b33f0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x434) * (float10)0.625 +
         (float10)*(float *)(param_1 + 0x438) * (float10)0.375;
}

// FUN_009b3450 @ 0x009b3450 (SporeApp(V2).c:915635)
undefined4 FUN_009b3450(int param_1)
{
  *(int *)(param_1 + 0x348) = *(int *)(param_1 + 0x348) + 1;
  return *(undefined4 *)(param_1 + 0x348);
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
  fVar7 = ComputeBendRatio((float)fVar7);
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
  fVar11 = ComputeBendRatio((float)fVar11);
  param_2 = (int *)ghidra_f2p((float)(fVar11 * (float10)ghidra_p2f((void *)(*ppiVar10))));
  HostF_ComputeRootDeltaRot(piVar6,&local_c);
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

// FUN_009c1f60 @ 0x009c1f60 (SporeApp(V2).c:924080)
undefined2 * FUN_009c1f60(undefined2 *param_1)
{
  *(undefined4 *)(param_1 + 0x1c2) = 0;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(undefined4 *)(param_1 + 0x1c6) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1ce) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x196) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x192) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x19a) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x1a2) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x19e) = 0;
  *(undefined4 *)(param_1 + 0x1da) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  *(undefined4 *)(param_1 + 0x1de) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1ae) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1e6) = 0;
  *(undefined4 *)(param_1 + 0x1e8) = 0;
  *(undefined4 *)(param_1 + 0x1ea) = 0;
  *(undefined4 *)(param_1 + 0x1b6) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x1b2) = 0;
  *(undefined4 *)(param_1 + 0x1fc) = 0;
  *(undefined4 *)(param_1 + 0x1fe) = 0;
  *(undefined4 *)(param_1 + 0x200) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  FUN_009c1dc0(param_1);
  return param_1;
}

// FUN_009c2050 @ 0x009c2050 (SporeApp(V2).c:924120)
void FUN_009c2050(undefined2 *param_1)
{
  int iVar1;
  
  FUN_009c1dc0(param_1);
  iVar1 = *(int *)(param_1 + 0x1fc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x1e6);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x1da);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x1cc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x1c2);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_009c2300 @ 0x009c2300 (SporeApp(V2).c:924255) [regvars]
undefined4 FUN_009c2300(void *this, int *param_1, int param_2_, int param_3_)
{
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  int *this_00;
  int iVar1;
  int iVar2;
  undefined4 *this_01;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  float10 fVar7;
  float10 extraout_ST0;
  float fVar8;
  float fVar9;
  float fVar10;
  uint local_14;
  int local_10;
  uint local_4;
  
  this_00 = (int *)((int)this + 0x3b4);
  uVar3 = (*(int *)((int)this + 0x3b8) - *(int *)((int)this + 0x3b4)) / 0x3c;
  local_4 = 0xffffffff;
  local_14 = 0;
  uVar4 = 0xffffffff;
  if (uVar3 != 0) {
    fVar7 = (float10)0.01;
    fVar10 = 0.0;
    local_10 = 0;
    do {
      piVar6 = (int *)(*this_00 + local_10);
      if ((param_1[1] == piVar6[1]) && (param_1[2] == piVar6[2])) {
        iVar2 = *(int *)(*(int *)((int)this + 900) + 0x1fc + *param_1 * 0x468);
        iVar1 = *(int *)(*piVar6 * 0x468 + 0x1fc + *(int *)((int)this + 900));
        if (DAT_0166c130 == 0) {
          fVar9 = (float)piVar6[4];
        }
        else if (DAT_0166c130 == 1) {
          fVar9 = (float)piVar6[5];
        }
        else {
          fVar9 = fVar10;
          if (DAT_0166c130 == 2) {
            fVar9 = (float)piVar6[6];
          }
        }
        if (DAT_0166c130 == 0) {
          fVar8 = (float)param_1[4];
        }
        else if (DAT_0166c130 == 1) {
          fVar8 = (float)param_1[5];
        }
        else {
          fVar8 = fVar10;
          if (DAT_0166c130 == 2) {
            fVar8 = (float)param_1[6];
          }
        }
        if ((((param_2 != '\0') && (piVar6[3] == param_1[3])) &&
            (ABS((float10)fVar9 - (float10)fVar8) < fVar7)) &&
           (uVar4 = FUN_009b3150(*(int *)((int)this + 900) + 0x150 + *piVar6 * 0x468,
                                 *(int *)((int)this + 900) + 0x150 + *param_1 * 0x468),
           fVar7 = extraout_ST0, (char)uVar4 != '\0')) {
          *(undefined1 *)(param_1 + 0xe) = 1;
          *(undefined1 *)(piVar6 + 0xe) = 1;
        }
        if (((param_3 == '\0') || (iVar2 != iVar1)) &&
           ((param_2 == '\0' || ((char)param_1[0xe] == '\0')))) {
          if (((uint)param_1[3] <= (uint)piVar6[3]) && (fVar8 <= fVar9)) {
            return piVar6[3] & 0xffffff00;
          }
          local_4 = local_14;
        }
      }
      local_10 = local_10 + 0x3c;
      local_14 = local_14 + 1;
      uVar4 = local_4;
    } while (local_14 < uVar3);
  }
  uVar5 = FUN_009ba590((int)this,param_1);
  if (uVar4 != 0xffffffff) {
    uVar5 = sym_4creature_body_wiggle_static_data((void *)(*this_00 + uVar4 * 0x3c),param_1);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  this_01 = *(undefined4 **)((int)this + 0x3b8);
  if (this_01 < *(undefined4 **)((int)this + 0x3bc)) {
    *(undefined4 **)((int)this + 0x3b8) = this_01 + 0xf;
    if (this_01 != (undefined4 *)0x0) {
      uVar5 = sym_4creature_body_wiggle_static_data(this_01,param_1);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  }
  else {
    uVar5 = FUN_009c10c0(this_00,this_01,param_1);
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_009c26a0 @ 0x009c26a0 (SporeApp(V2).c:924444) [frame]
int FUN_009c26a0(undefined2 *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = local_8;
  local_8[0] = *(int *)(param_1 + 0x1a4) + -1;
  local_8[1] = 0;
  if (*(int *)(param_1 + 0x1a4) + -1 < 1) {
    piVar1 = local_8 + 1;
  }
  iVar2 = *piVar1;
  *(int *)(param_1 + 0x1a4) = iVar2;
  if (iVar2 < 1) {
    *(undefined4 *)(param_1 + 0x1a4) = 1;
    FUN_009c2050(param_1);
    FUN_00f47380((int)param_1);
    iVar2 = 0;
  }
  return iVar2;
}
#undef local_8

// FUN_009c26f0 @ 0x009c26f0 (SporeApp(V2).c:924472) [ci_lift, code_label, frame]
void FUN_009c26f0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18b8);
  extern uint LAB_009c2a9d();
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int ****ppppiVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  float fVar12;
  float fVar13;
#define local_18b8 GHIDRA_FVAR(uint, 0x18b8)
#define local_18b4 GHIDRA_FVAR(int *, 0x18b4)
#define local_18b0 GHIDRA_FVAR(uint, 0x18b0)
#define local_18ac GHIDRA_FVAR(undefined4, 0x18ac)
#define local_18a8 GHIDRA_FVAR(undefined4, 0x18a8)
#define local_18a4 GHIDRA_FVAR(uint, 0x18a4)
#define local_18a0 GHIDRA_FVAR(int, 0x18a0)
#define local_189c GHIDRA_FVAR(uint, 0x189c)
#define local_1898 GHIDRA_FARR(int, [2], 0x1898)
#define local_1890 GHIDRA_FVAR(undefined1 *, 0x1890)
#define local_188c GHIDRA_FVAR(undefined1 *, 0x188c)
#define local_1888 GHIDRA_FVAR(undefined4, 0x1888)
#define local_1884 GHIDRA_FARR(int, [7], 0x1884)
#define local_1868 GHIDRA_FVAR(undefined4, 0x1868)
#define local_1864 GHIDRA_FVAR(undefined4, 0x1864)
#define local_1860 GHIDRA_FVAR(undefined4, 0x1860)
#define local_185c GHIDRA_FVAR(undefined4, 0x185c)
#define local_1858 GHIDRA_FVAR(undefined4, 0x1858)
#define local_1854 GHIDRA_FVAR(undefined4, 0x1854)
#define local_1850 GHIDRA_FVAR(undefined4, 0x1850)
#define local_1848 GHIDRA_FARR(undefined4, [2], 0x1848)
#define local_1840 GHIDRA_FVAR(uint *, 0x1840)
#define local_183c GHIDRA_FVAR(uint *, 0x183c)
#define local_1838 GHIDRA_FVAR(uint *, 0x1838)
#define local_1830 GHIDRA_FVAR(uint *, 0x1830)
#define local_1828 GHIDRA_FARR(uint, [255], 0x1828)
#define local_142c GHIDRA_FVAR(uint, 0x142c)
#define local_1428 GHIDRA_FVAR(int ***, 0x1428)
#define local_1424 GHIDRA_FVAR(int ***, 0x1424)
#define local_1420 GHIDRA_FVAR(undefined4 *, 0x1420)
#define local_141c GHIDRA_FVAR(uint, 0x141c)
#define local_1418 GHIDRA_FVAR(undefined4, 0x1418)
#define local_1414 GHIDRA_FARR(undefined4, [2], 0x1414)
#define local_140c GHIDRA_FVAR(int, 0x140c)
#define local_1408 GHIDRA_FVAR(int, 0x1408)
#define local_1404 GHIDRA_FVAR(undefined4, 0x1404)
#define local_1400 GHIDRA_FARR(undefined1, [5100], 0x1400)
#define local_14 GHIDRA_FARR(undefined1, [16], 0x14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x9c26fa;
  puVar1 = *(undefined4 **)((int)param_1 + 0x3b4);
  puVar2 = *(undefined4 **)((int)param_1 + 0x3b8);
  local_18ac = CONCAT31(GHIDRA_PART(uint3, local_18ac, 1),*(char *)((int)param_1 + 0x3f4) == '\0');
  local_18a8 = CONCAT31(GHIDRA_PART(uint3, local_18a8, 1),*(char *)((int)param_1 + 0x3f4));
  FUN_009b43f0(puVar2,puVar2,puVar1);
  uVar4 = local_18ac;
  iVar10 = (int)puVar2 - (int)puVar1;
  iVar10 = (int)((ulonglong)((longlong)iVar10 * 0x77777777) >> 0x20) - iVar10;
  *(int *)((int)param_1 + 0x3b8) =
       *(int *)((int)param_1 + 0x3b8) + ((iVar10 >> 5) - (iVar10 >> 0x1f)) * 0x3c;
  iVar6 = *(int *)((int)param_1 + 0x388) - *(int *)((int)param_1 + 900);
  iVar10 = iVar6 >> 0x1f;
  iVar6 = iVar6 / 0x468 + iVar10;
  uVar9 = 0;
  if (iVar6 != iVar10) {
    do {
      local_1860 = 0;
      local_1864 = 0;
      local_1868 = 0;
      local_1854 = 0;
      local_1858 = 0;
      local_185c = 0;
      local_1850 = 0x3f800000;
      uVar3 = FUN_009ba4c0((uint)param_1,uVar9,local_1884,0,'\x01','\x01',(char)local_18a8,'\0','\0'
                          );
      if ((char)uVar3 != '\0') {
        FUN_009c2300(param_1,local_1884,(char)uVar4,'\x01');
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)(iVar6 - iVar10));
  }
  local_1898[0] = 0;
  eastl_fixed_pool_base_init(local_1898,(int)local_1400,0x13ec,0x14,4);
  iVar10 = local_1898[0];
  local_1890 = local_1400;
  local_188c = local_14;
  local_1888 = 0x14;
  local_1428 = (int ***)0x0;
  local_1424 = (int ***)0x0;
  local_1420 = (undefined4 *)0x0;
  local_141c = 0;
  local_1418 = 0;
  local_1414[0] = 0;
  eastl_fixed_pool_base_init(local_1414,local_1898[0],0x13ec,0x14,4);
  local_140c = iVar10;
  local_1840 = local_1828;
  local_1408 = iVar10 + 0x13ec;
  local_1428 = (int ***)&local_1428;
  local_1424 = (int ***)&local_1428;
  local_1420 = (undefined4 *)0x0;
  local_1418 = 0;
  local_1838 = &local_142c;
  local_18b0 = (*(int *)((int)param_1 + 0x3b8) - *(int *)((int)param_1 + 0x3b4)) / 0x3c;
  local_1404 = 0x14;
  local_141c = local_141c & 0xffffff00;
  local_18b8 = 0;
  local_183c = local_1840;
  local_1830 = local_1840;
  if (local_18b0 != 0) {
    do {
      uVar9 = local_18b8;
      piVar7 = *(int **)((int)param_1 + 0x3b4);
      iVar10 = *(int *)((int)param_1 + 900);
      local_18b4 = piVar7 + local_18b8 * 0xf;
      local_189c = *(uint *)(*local_18b4 * 0x468 + 0x1fc + iVar10);
      local_18a0 = *local_18b4 * 0x468 + iVar10;
      if (DAT_0166c130 == 0) {
        fVar13 = (float)local_18b4[4];
      }
      else if (DAT_0166c130 == 1) {
        fVar13 = (float)local_18b4[5];
      }
      else {
        fVar13 = 0.0;
        if (DAT_0166c130 == 2) {
          fVar13 = (float)local_18b4[6];
        }
      }
      uVar8 = 0;
      do {
        if ((local_18b8 != uVar8) && (local_189c == *(uint *)(*piVar7 * 0x468 + 0x1fc + iVar10))) {
          if (DAT_0166c130 == 0) {
            fVar12 = (float)piVar7[4];
          }
          else if (DAT_0166c130 == 1) {
            fVar12 = (float)piVar7[5];
          }
          else {
            fVar12 = 0.0;
            if (DAT_0166c130 == 2) {
              fVar12 = (float)piVar7[6];
            }
          }
          if (((char)local_18ac == '\0') || ((char)local_18b4[0xe] == '\0')) {
            if (((char)piVar7[0xe] == '\0') &&
               (((uint)local_18b4[3] < (uint)piVar7[3] || (fVar13 < fVar12)))) {
              if (local_1838 <= local_183c) goto LAB_009c2a9d;
              puVar11 = local_183c + 1;
              if (local_183c != (uint *)0x0) {
                *local_183c = local_18b8;
              }
              break;
            }
          }
          else if ((*(uint *)(local_18a0 + 0x154) >> 2 & 1) == 0) {
            local_18a4 = local_18a4 & 0xffffff00;
            FUN_009c1700(&local_142c,local_1848,&local_189c);
            if (local_183c < local_1838) {
              puVar11 = local_183c + 1;
              if (local_183c != (uint *)0x0) {
                *local_183c = uVar9;
              }
            }
            else {
LAB_009c2a9d: ;
              FUN_00899480(&local_1840,local_183c,&local_18b8);
              uVar9 = local_18b8;
              puVar11 = local_183c;
            }
            break;
          }
        }
        uVar8 = uVar8 + 1;
        piVar7 = piVar7 + 0xf;
        puVar11 = local_183c;
      } while (uVar8 < local_18b0);
      local_183c = puVar11;
      local_18b8 = uVar9 + 1;
    } while (local_18b8 < local_18b0);
  }
  iVar10 = (int)local_183c - (int)local_1840 >> 2;
  puVar11 = local_1840;
  ppppiVar5 = (int ****)local_1424;
  while (iVar10 = iVar10 + -1, local_1424 = (int ***)ppppiVar5, -1 < iVar10) {
    puVar2 = (undefined4 *)(*(int *)((int)param_1 + 0x3b4) + puVar11[iVar10] * 0x3c);
    puVar1 = puVar2 + 0xf;
    if (puVar1 < *(undefined4 **)((int)param_1 + 0x3b8)) {
      FUN_009b43f0(puVar1,*(undefined4 **)((int)param_1 + 0x3b8),puVar2);
      puVar11 = local_1840;
    }
    *(int *)((int)param_1 + 0x3b8) = *(int *)((int)param_1 + 0x3b8) + -0x3c;
    ppppiVar5 = (int ****)local_1424;
  }
  if ((DAT_01550c2d != '\0') && (ppppiVar5 != &local_1428)) {
    do {
      local_1860 = 0;
      local_1864 = 0;
      local_1868 = 0;
      local_1854 = 0;
      local_1858 = 0;
      local_185c = 0;
      local_1850 = 0x3f800000;
      uVar4 = FUN_009ba4c0((uint)param_1,(uint)ppppiVar5[4],local_1884,0,'\0','\x01',
                           (char)local_18a8,'\0','\0');
      if ((char)uVar4 != '\0') {
        FUN_009c2300(param_1,local_1884,'\0','\0');
      }
      ppppiVar5 = (int ****)eastl_RBTreeIncrement((int *)ppppiVar5);
      puVar11 = local_1840;
    } while (ppppiVar5 != &local_1428);
  }
  if ((puVar11 != (uint *)0x0) && (puVar11 != local_1830)) {
    FUN_00f47380((int)puVar11);
  }
  FUN_00d3b370(&local_142c,local_1420);
  return;
}
#undef local_18b8
#undef local_18b4
#undef local_18b0
#undef local_18ac
#undef local_18a8
#undef local_18a4
#undef local_18a0
#undef local_189c
#undef local_1898
#undef local_1890
#undef local_188c
#undef local_1888
#undef local_1884
#undef local_1868
#undef local_1864
#undef local_1860
#undef local_185c
#undef local_1858
#undef local_1854
#undef local_1850
#undef local_1848
#undef local_1840
#undef local_183c
#undef local_1838
#undef local_1830
#undef local_1828
#undef local_142c
#undef local_1428
#undef local_1424
#undef local_1420
#undef local_141c
#undef local_1418
#undef local_1414
#undef local_140c
#undef local_1408
#undef local_1404
#undef local_1400
#undef local_14
#undef uStack_4

// FUN_009c2c20 @ 0x009c2c20 (SporeApp(V2).c:924699)
void FUN_009c2c20(uint *param_1)
{
  uint *this;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int local_14;
  
  this = param_1 + 0x5a5;
  FUN_009c25f0(this,(*(int *)(*param_1 + 0x3b8) - *(int *)(*param_1 + 0x3b4)) / 0x3c);
  local_14 = (int)(param_1[0x5a6] - *this) / 0x2c;
  if (local_14 != 0) {
    iVar12 = 0;
    iVar11 = 0;
    do {
      iVar7 = *(int *)(*param_1 + 0x3b4);
      uVar8 = *this;
      *(undefined1 *)(uVar8 + 4 + iVar11) = 0;
      *(undefined1 *)(uVar8 + 5 + iVar11) = 0;
      puVar9 = (undefined4 *)(uVar8 + iVar11);
      piVar10 = (int *)(iVar7 + iVar12);
      *puVar9 = piVar10;
      fVar14 = (float)param_1[0x1c];
      iVar7 = *(int *)(*piVar10 * 700 + param_1[0xb9]);
      fVar13 = *(float *)(iVar7 + 0x110) * fVar14;
      fVar15 = fVar14 * *(float *)(iVar7 + 0x10c);
      fVar14 = *(float *)(iVar7 + 0x114) * fVar14;
      puVar9[2] = 0;
      puVar9[3] = 0;
      puVar9[4] = 0;
      fVar1 = (float)param_1[0x12];
      fVar2 = (float)param_1[0x10];
      fVar3 = (float)param_1[0x11];
      fVar4 = (float)param_1[0xf];
      fVar5 = (float)param_1[6];
      fVar6 = (float)param_1[8];
      puVar9[6] = (float)param_1[7] +
                  ((fVar2 * fVar4 + fVar3 * fVar1) * fVar15 +
                   (-(fVar3 * fVar3) + -(fVar4 * fVar4)) * fVar13 +
                  (fVar3 * fVar2 - fVar4 * fVar1) * fVar14) * 2.0 + fVar13;
      puVar9[7] = fVar6 + ((fVar3 * fVar4 - fVar2 * fVar1) * fVar15 +
                           (-(fVar2 * fVar2) + -(fVar4 * fVar4)) * fVar14 +
                          (fVar3 * fVar2 + fVar4 * fVar1) * fVar13) * 2.0 + fVar14;
      puVar9[5] = fVar5 + ((-(fVar3 * fVar3) + -(fVar2 * fVar2)) * fVar15 +
                           (fVar3 * fVar4 + fVar2 * fVar1) * fVar14 +
                          (fVar2 * fVar4 - fVar3 * fVar1) * fVar13) * 2.0 + fVar15;
      puVar9[8] = puVar9[5];
      iVar11 = iVar11 + 0x2c;
      iVar12 = iVar12 + 0x3c;
      puVar9[9] = puVar9[6];
      local_14 = local_14 + -1;
      puVar9[10] = puVar9[7];
    } while (local_14 != 0);
  }
  param_1[0x5aa] = 0;
  *(undefined1 *)(param_1 + 0x5c1) = 0;
  *(undefined1 *)((int)param_1 + 0x1705) = 1;
  param_1[0x5c0] = (uint)(param_1 + 0x5b1);
  FUN_009ba4c0(*param_1,0,param_1 + 0x5cb,1,'\0','\0','\0','\0','\0');
  param_1[0x5da] = (uint)(param_1 + 0x5cb);
  *(undefined1 *)(param_1 + 0x5db) = 0;
  *(undefined1 *)((int)param_1 + 0x176d) = 1;
  *(undefined1 *)((int)param_1 + 0x168e) = 1;
  param_1[0x5a4] = 0;
  return;
}

// FUN_009c32c0 @ 0x009c32c0 (SporeApp(V2).c:924985) [ci_lift, code_label, frame]
#undef _DAT_01550a78
#define _DAT_01550a78 (*(undefined4 *)GIMG(0x1550a78))
uint FUN_009c32c0_ghidra(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x1530);
  float param_2 = (float)param_2_;
  extern uint LAB_009c34a4();
  extern uint LAB_009c3996();
  extern uint LAB_009c3bcb();
  extern uint LAB_009c3f97();
  extern uint LAB_009c449a();
  extern uint LAB_009c44a2();
  void *_Dst;
  undefined4 uVar1;
  undefined4 uVar2;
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
  undefined4 uVar13;
  float fVar14;
  int iVar15;
  float *pfVar16;
  uint uVar17;
  float *pfVar18;
  int iVar19;
  undefined4 *puVar20;
  uint *puVar21;
  int iVar22;
  int *piVar23;
  uint uVar24;
  int iVar25;
  float fVar26;
  uint *puVar27;
  undefined4 *puVar28;
  int *piVar29;
  undefined4 uVar30;
  float *pfVar31;
  int iVar32;
  float fVar33;
  float fVar34;
#define local_152c GHIDRA_FVAR(float, 0x152c)
#define local_1528 GHIDRA_FVAR(float, 0x1528)
#define local_1521 GHIDRA_FVAR(char, 0x1521)
#define local_1520 GHIDRA_FVAR(float, 0x1520)
#define local_151c GHIDRA_FVAR(float, 0x151c)
#define local_1515 GHIDRA_FVAR(char, 0x1515)
#define local_1514 GHIDRA_FVAR(float, 0x1514)
#define local_1510 GHIDRA_FVAR(float, 0x1510)
#define local_150c GHIDRA_FVAR(int, 0x150c)
#define local_1508 GHIDRA_FVAR(float, 0x1508)
#define local_1504 GHIDRA_FVAR(float, 0x1504)
#define local_1500 GHIDRA_FVAR(float, 0x1500)
#define local_14fc GHIDRA_FVAR(float, 0x14fc)
#define local_14f8 GHIDRA_FVAR(float, 0x14f8)
#define local_14f4 GHIDRA_FVAR(float, 0x14f4)
#define local_14f0 GHIDRA_FVAR(float, 0x14f0)
#define local_14ec GHIDRA_FVAR(float, 0x14ec)
#define local_14e8 GHIDRA_FVAR(float, 0x14e8)
#define local_14e4 GHIDRA_FVAR(float, 0x14e4)
#define local_14e0 GHIDRA_FVAR(float, 0x14e0)
#define local_14dc GHIDRA_FVAR(float, 0x14dc)
#define local_14d8 GHIDRA_FVAR(float, 0x14d8)
#define local_14d4 GHIDRA_FVAR(float, 0x14d4)
#define local_14d0 GHIDRA_FVAR(float, 0x14d0)
#define local_14cc GHIDRA_FARR(int, [3], 0x14cc)
#define local_14c0 GHIDRA_FVAR(float, 0x14c0)
#define local_14b8 GHIDRA_FARR(float, [21], 0x14b8)
#define local_1464 GHIDRA_FVAR(float *, 0x1464)
#define local_1460 GHIDRA_FVAR(float *, 0x1460)
#define local_145c GHIDRA_FVAR(undefined1 **, 0x145c)
#define local_1454 GHIDRA_FVAR(float *, 0x1454)
#define local_144c GHIDRA_FARR(float, [255], 0x144c)
#define local_1050 GHIDRA_FVAR(undefined1 *, 0x1050)
#define local_104c GHIDRA_FVAR(undefined1 *, 0x104c)
#define local_1048 GHIDRA_FVAR(undefined4 **, 0x1048)
#define local_1040 GHIDRA_FVAR(undefined1 *, 0x1040)
#define local_1038 GHIDRA_FARR(undefined1, [1020], 0x1038)
#define local_c3c GHIDRA_FVAR(undefined4 *, 0xc3c)
#define local_c38 GHIDRA_FVAR(undefined4 *, 0xc38)
#define local_c34 GHIDRA_FVAR(float **, 0xc34)
#define local_c2c GHIDRA_FVAR(undefined4 *, 0xc2c)
#define local_c24 GHIDRA_FARR(undefined4, [255], 0xc24)
#define local_828 GHIDRA_FVAR(float *, 0x828)
#define local_824 GHIDRA_FVAR(float *, 0x824)
#define local_820 GHIDRA_FVAR(float *, 0x820)
#define local_818 GHIDRA_FVAR(float *, 0x818)
#define local_810 GHIDRA_FARR(float, [255], 0x810)
#define local_414 GHIDRA_FVAR(float, 0x414)
#define local_410 GHIDRA_FVAR(undefined4 *, 0x410)
#define local_404 GHIDRA_FVAR(float, 0x404)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x9c32ca;
  fVar34 = *(float *)(param_1 + 900);
  fVar14 = fVar34;
  if ((fVar34 == *(float *)(param_1 + 0x388)) ||
     (fVar14 = param_2, (uint)((*(int *)(param_1 + 0x388) - (int)fVar34) / 0x468) <= (uint)param_2))
  goto LAB_009c3ecf;
  iVar25 = *(int *)(param_1 + 900);
  fVar14 = (float)((int)param_2 * 0x468);
  if (((*(byte *)((int)fVar14 + 0x154U + iVar25) & 8) == 0) ||
     (*(int *)((int)fVar14 + 0x1fcU + iVar25) != -1)) goto LAB_009c3ecf;
  iVar15 = (*(int *)(param_1 + 0x388) - iVar25) / 0x468;
  *(int *)(param_1 + 0x37c) = iVar15;
  uVar17 = 0;
  while ((iVar15 != 0 && (*(int *)(*(int *)(param_1 + 0x37c) * 0x468 + -0x24c + iVar25) == -1))) {
    iVar15 = *(int *)(param_1 + 0x37c) + -1;
    *(int *)(param_1 + 0x37c) = iVar15;
  }
  local_1050 = local_1038;
  local_1048 = &local_c3c;
  local_1520 = 0.0;
  local_151c = fVar14;
  local_104c = local_1050;
  local_1040 = local_1050;
  FUN_009c3210(&local_414,(*(int *)(param_1 + 0x388) - iVar25) / 0x468,&local_1520);
  iVar15 = *(int *)(param_1 + 0x388) - *(int *)(param_1 + 900);
  iVar25 = iVar15 >> 0x1f;
  iVar15 = iVar15 / 0x468 + iVar25;
  local_1514 = -ghidra_nanf;
  local_152c = 0.0;
  if (iVar15 != iVar25) {
    iVar32 = 0;
    do {
      iVar19 = *(int *)(param_1 + 900);
      if ((*(byte *)(iVar32 + 0x150 + iVar19) & 1) != 0) {
        local_1514 = local_152c;
        break;
      }
      if ((*(byte *)(iVar32 + 0x154 + iVar19) & 4) != 0) {
        local_1528 = *(float *)(iVar32 + 0x1fc + iVar19);
        while ((local_1528 != -ghidra_nanf &&
               (iVar22 = (int)local_1528 * 0x468 + iVar19, (*(byte *)(iVar22 + 0x154) & 8) == 0))) {
          local_1528 = *(float *)(iVar22 + 0x1fc);
        }
        piVar29 = (int *)((int)local_414 + (int)local_1528 * 4);
        *piVar29 = *piVar29 + 1;
        uVar24 = *(uint *)((int)local_414 + (int)local_1528 * 4);
        if (uVar17 < uVar24) {
          FUN_0089cb60(&local_1050,0);
          uVar17 = uVar24;
        }
        else if (uVar24 != uVar17) goto LAB_009c34a4;
        FUN_00886db0(&local_1050,&local_1528);
      }
LAB_009c34a4: ;
      local_152c = (float)((int)local_152c + 1);
      iVar32 = iVar32 + 0x468;
    } while ((uint)local_152c < (uint)(iVar15 - iVar25));
  }
  *(undefined4 *)(param_1 + 0x3b0) = 0;
  *(undefined4 *)(param_1 + 0x3ac) = 0;
  FUN_009c2520((void *)(param_1 + 0x3f8),*(uint *)(param_1 + 0x37c));
  local_1528 = (float)((*(int *)(param_1 + 0x388) - *(int *)(param_1 + 900)) / 0x468);
  local_152c = 0.0;
  if (local_1528 != 0.0) {
    do {
      iVar25 = (int)local_152c * 0x468 + *(int *)(param_1 + 900);
      uVar17 = *(uint *)(iVar25 + 0x21c);
      if (uVar17 < *(uint *)(param_1 + 0x37c)) {
        fVar34 = *(float *)(iVar25 + 0x118);
        fVar14 = *(float *)(iVar25 + 0x124);
        fVar26 = *(float *)(iVar25 + 0x11c);
        local_14ec = -(fVar34 * fVar14);
        local_14e0 = -(*(float *)(iVar25 + 0x120) * fVar14);
        fVar33 = *(float *)(iVar25 + 0x120) * fVar34;
        local_14e8 = -(fVar34 * fVar34);
        local_14f0 = *(float *)(iVar25 + 0x120) * fVar26;
        local_14d8 = -(*(float *)(iVar25 + 0x120) * *(float *)(iVar25 + 0x120));
        local_14d0 = -(fVar26 * fVar14);
        fVar14 = *(float *)(iVar25 + 0x110);
        local_1508 = -(((local_14d8 + -(fVar26 * fVar26)) * *(float *)(iVar25 + 0x10c) +
                        (fVar33 + local_14d0) * *(float *)(iVar25 + 0x114) +
                       (fVar26 * fVar34 - local_14e0) * *(float *)(iVar25 + 0x110)) * 2.0 +
                      *(float *)(iVar25 + 0x10c));
        local_1504 = -(((fVar26 * fVar34 + local_14e0) * *(float *)(iVar25 + 0x10c) +
                        (local_14f0 - local_14ec) * *(float *)(iVar25 + 0x114) +
                       (local_14d8 + local_14e8) * fVar14) * 2.0 + fVar14);
        local_1500 = -(((fVar33 - local_14d0) * *(float *)(iVar25 + 0x10c) +
                        (-(fVar26 * fVar26) + local_14e8) * *(float *)(iVar25 + 0x114) +
                       (local_14f0 + local_14ec) * fVar14) * 2.0 + *(float *)(iVar25 + 0x114));
        local_14c0 = *(float *)(iVar25 + 0x124);
        fVar34 = -*(float *)(iVar25 + 0x11c);
        local_1510 = -*(float *)(iVar25 + 0x118);
        local_1520 = local_1510 * local_1510;
        fVar14 = -*(float *)(iVar25 + 0x120);
        local_14e4 = local_1510 * fVar34;
        local_14d4 = local_1510 * fVar14;
        local_14dc = fVar34 * fVar14;
        local_1510 = local_1510 * local_14c0;
        local_14b8[1] = (local_14e4 - local_14c0 * fVar14) * 2.0;
        local_14b8[0] = 1.0 - (fVar14 * fVar14 + fVar34 * fVar34) * 2.0;
        local_14b8[2] = (local_14c0 * fVar34 + local_14d4) * 2.0;
        local_14b8[3] = (local_14c0 * fVar14 + local_14e4) * 2.0;
        local_14b8[4] = 1.0 - (fVar14 * fVar14 + local_1520) * 2.0;
        local_14b8[5] = (local_14dc - local_1510) * 2.0;
        local_14b8[6] = (local_14d4 - local_14c0 * fVar34) * 2.0;
        local_14b8[7] = (local_1510 + local_14dc) * 2.0;
        local_14b8[8] = 1.0 - (fVar34 * fVar34 + local_1520) * 2.0;
        iVar15 = 0;
        do {
          iVar32 = iVar15 + 4;
          *(undefined4 *)((int)local_14b8 + iVar15 + 0x24) =
               *(undefined4 *)((int)local_14b8 + iVar15);
          *(undefined4 *)((int)local_14b8 + iVar15 + 0x30) =
               *(undefined4 *)((int)local_14b8 + iVar15 + 0xc);
          *(undefined4 *)((int)local_14b8 + iVar15 + 0x3c) =
               *(undefined4 *)((int)local_14b8 + iVar15 + 0x18);
          iVar15 = iVar32;
        } while (iVar32 < 0xc);
        pfVar16 = (float *)(uVar17 * 0x30 + *(int *)(param_1 + 0x3f8));
        pfVar31 = local_14b8 + 9;
        pfVar18 = pfVar16;
        for (iVar15 = 9; iVar15 != 0; iVar15 = iVar15 + -1) {
          *pfVar18 = *pfVar31;
          pfVar31 = pfVar31 + 1;
          pfVar18 = pfVar18 + 1;
        }
        pfVar16[9] = local_1508;
        pfVar16[10] = local_1504;
        pfVar16[0xb] = local_1500;
      }
      if ((*(byte *)(iVar25 + 0x154) & 8) != 0) {
        pfVar31 = (float *)(param_1 + 0x3b0);
        pfVar18 = pfVar31;
        if ((uint)*pfVar31 <= (uint)local_152c) {
          pfVar18 = &local_152c;
        }
        *pfVar31 = *pfVar18;
      }
      if (*(int *)(iVar25 + 0x200) == -2) {
        local_14f8 = *(float *)(iVar25 + 0x110);
        local_14f4 = *(float *)(iVar25 + 0x114);
        local_14fc = -*(float *)(iVar25 + 0x10c);
        fVar34 = 0.0;
        local_150c = 0;
        do {
          if ((local_152c != fVar34) &&
             (iVar15 = *(int *)(param_1 + 900) + local_150c,
             fVar26 = *(float *)(iVar15 + 0x10c) - -*(float *)(iVar25 + 0x10c),
             fVar33 = *(float *)(iVar15 + 0x110) - *(float *)(iVar25 + 0x110),
             fVar14 = *(float *)(iVar15 + 0x114) - *(float *)(iVar25 + 0x114),
             fVar14 * fVar14 + fVar33 * fVar33 + fVar26 * fVar26 < 1e-05)) {
            uVar17 = 0;
            piVar29 = (int *)(iVar25 + 0x158);
            piVar23 = (int *)(iVar15 + 0x158);
LAB_009c397c: ;
            if (*piVar29 == 0) goto LAB_009c3996;
            if (*piVar29 == *piVar23) goto code_r0x009c398a;
          }
          local_150c = local_150c + 0x468;
          fVar34 = (float)((int)fVar34 + 1);
        } while ((uint)fVar34 < (uint)local_1528);
LAB_009c39a4: ;
        if (fVar34 == local_1528) {
          *(undefined4 *)(iVar25 + 0x200) = 0xffffffff;
        }
      }
      local_152c = (float)((int)local_152c + 1);
    } while ((uint)local_152c < (uint)local_1528);
  }
  if (DAT_0166c004 == 0) {
LAB_009c3bcb: ;
    local_152c = local_1514;
  }
  else {
    fVar34 = 3.4028235e+38;
    iVar25 = (*(int *)(param_1 + 0x388) - *(int *)(param_1 + 900)) / 0x468;
    local_152c = -ghidra_nanf;
    fVar14 = 0.0;
    if (3 < iVar25) {
      pfVar31 = (float *)(*(int *)(param_1 + 900) + 0x10c);
      fVar26 = 2.8026e-45;
      pfVar18 = (float *)(*(int *)(param_1 + 900) + 0x578);
      do {
        if ((((uint)pfVar31[0x11] & 8) != 0) &&
           (fVar33 = *pfVar31 * *pfVar31 + pfVar18[-0x11a] * pfVar18[-0x11a] +
                     pfVar18[-0x119] * pfVar18[-0x119], fVar33 < fVar34)) {
          local_152c = fVar14;
          fVar34 = fVar33;
        }
        if ((((uint)pfVar18[0x10] & 8) != 0) &&
           (fVar33 = pfVar18[-1] * pfVar18[-1] + pfVar18[1] * pfVar18[1] + *pfVar18 * *pfVar18,
           fVar33 < fVar34)) {
          local_152c = (float)((int)fVar26 - 1);
          fVar34 = fVar33;
        }
        if ((((uint)pfVar18[0x12a] & 8) != 0) &&
           (fVar33 = pfVar18[0x119] * pfVar18[0x119] + pfVar18[0x11a] * pfVar18[0x11a] +
                     pfVar18[0x11b] * pfVar18[0x11b], fVar33 < fVar34)) {
          local_152c = fVar26;
          fVar34 = fVar33;
        }
        if ((((uint)pfVar18[0x244] & 8) != 0) &&
           (fVar33 = pfVar18[0x233] * pfVar18[0x233] + pfVar18[0x234] * pfVar18[0x234] +
                     pfVar18[0x235] * pfVar18[0x235], fVar33 < fVar34)) {
          local_152c = (float)((int)fVar26 + 1);
          fVar34 = fVar33;
        }
        fVar14 = (float)((int)fVar14 + 4);
        pfVar31 = pfVar31 + 0x468;
        pfVar18 = pfVar18 + 0x468;
        fVar26 = (float)((int)fVar26 + 4);
      } while ((int)fVar14 < iVar25 + -3);
    }
    if ((int)fVar14 < iVar25) {
      pfVar31 = (float *)((int)fVar14 * 0x468 + 0x110 + *(int *)(param_1 + 900));
      do {
        if ((((uint)pfVar31[0x10] & 8) != 0) &&
           (fVar26 = pfVar31[-1] * pfVar31[-1] + pfVar31[1] * pfVar31[1] + *pfVar31 * *pfVar31,
           fVar26 < fVar34)) {
          local_152c = fVar14;
          fVar34 = fVar26;
        }
        fVar14 = (float)((int)fVar14 + 1);
        pfVar31 = pfVar31 + 0x11a;
      } while ((int)fVar14 < iVar25);
    }
    if (local_152c == -ghidra_nanf) goto LAB_009c3bcb;
  }
  *(bool *)(param_1 + 0x3f4) = local_1050 == local_104c;
  if (local_152c == -ghidra_nanf) {
    if (local_1050 == local_104c) {
      local_152c = 0.0;
      if (DAT_01550a84 != 0) {
        fVar34 = (float)((*(int *)(param_1 + 0x388) - *(int *)(param_1 + 900)) / 0x468);
        pfVar31 = local_810;
        local_820 = &local_414;
        local_1514 = 0.0;
        pfVar18 = pfVar31;
        local_828 = pfVar31;
        local_824 = pfVar31;
        local_818 = pfVar31;
        if (fVar34 != 0.0) {
          do {
            pfVar31 = pfVar18;
            if ((*(byte *)((int)local_1514 * 0x468 + 0x154 + *(int *)(param_1 + 900)) & 8) != 0) {
              if (pfVar18 < local_820) {
                local_824 = pfVar18 + 1;
                pfVar31 = local_824;
                if (pfVar18 != (float *)0x0) {
                  *pfVar18 = local_1514;
                }
              }
              else {
                FUN_00899480(&local_828,pfVar18,&local_1514);
                pfVar31 = local_824;
              }
            }
            local_1514 = (float)((int)local_1514 + 1);
            pfVar18 = pfVar31;
          } while ((uint)local_1514 < (uint)fVar34);
        }
        uVar17 = (int)pfVar31 - (int)local_828 >> 2;
        if (2 < uVar17) {
          local_c3c = local_c24;
          local_c34 = &local_828;
          local_1510 = 0.0;
          local_c38 = local_c3c;
          local_c2c = local_c3c;
          if (fVar34 == 0.0) {
            memcpy(local_c24,local_c24,0);
            local_c38 = local_c38 + -((int)local_c24 - (int)local_c24 >> 2);
          }
          else {
            FUN_0089a8e0(&local_c3c,local_c3c,(uint)fVar34,&local_1510);
            iVar25 = 0;
            do {
              iVar15 = *(int *)(*(int *)(param_1 + 900) + 0x1fc + iVar25);
              if ((iVar15 != -1) && ((*(byte *)(*(int *)(param_1 + 900) + iVar25 + 0x154) & 8) != 0)
                 ) {
                local_c3c[iVar15] = local_c3c[iVar15] + 1;
              }
              iVar25 = iVar25 + 0x468;
              fVar34 = (float)((int)fVar34 - 1);
            } while (fVar34 != 0.0);
          }
          uVar24 = 0;
          if (uVar17 != 0) {
            do {
              fVar34 = local_828[uVar24];
              if (local_c3c[(int)fVar34] == 0) {
                if (fVar34 != -ghidra_nanf) {
                  uVar24 = 0;
                  goto LAB_009c3dd1;
                }
                break;
              }
              uVar24 = uVar24 + 1;
            } while (uVar24 < uVar17);
          }
          goto LAB_009c3df9;
        }
        goto LAB_009c3e1d;
      }
    }
    else {
      fVar34 = -3.4028235e+38;
      uVar17 = (int)local_104c - (int)local_1050 >> 2;
      uVar24 = 0;
      if (uVar17 != 0) {
        do {
          fVar14 = *(float *)((int)*(float *)(local_1050 + uVar24 * 4) * 0x468 + 0x110 +
                             *(int *)(param_1 + 900));
          if (fVar34 < fVar14) {
            fVar34 = fVar14;
            local_152c = *(float *)(local_1050 + uVar24 * 4);
          }
          uVar24 = uVar24 + 1;
        } while (uVar24 < uVar17);
      }
    }
  }
  goto LAB_009c3e7a;
code_r0x009c398a: ;
  uVar17 = uVar17 + 1;
  piVar23 = piVar23 + 1;
  piVar29 = piVar29 + 1;
  if (0x1f < uVar17) {
LAB_009c3996: ;
    *(float *)(iVar25 + 0x200) = fVar34;
    goto LAB_009c39a4;
  }
  goto LAB_009c397c;
  while( true ) {
    fVar34 = *(float *)((int)fVar34 * 0x468 + 0x1fc + *(int *)(param_1 + 900));
    uVar24 = uVar24 + 1;
    if (fVar34 == -ghidra_nanf) break;
LAB_009c3dd1: ;
    if (uVar17 >> 1 <= uVar24) {
      if (fVar34 != -ghidra_nanf) {
        local_152c = fVar34;
      }
      break;
    }
  }
LAB_009c3df9: ;
  if ((local_c3c != (undefined4 *)0x0) && (local_c3c != local_c2c)) {
    FUN_00f47380((int)local_c3c);
  }
LAB_009c3e1d: ;
  if ((local_828 != (float *)0x0) && (local_828 != local_818)) {
    FUN_00f47380((int)local_828);
  }
LAB_009c3e7a: ;
  iVar25 = *(int *)(param_1 + 900) + (int)local_152c * 0x468;
  if ((*(byte *)(iVar25 + 0x154) & 8) != 0) {
    puVar21 = (uint *)(iVar25 + 0x158);
    uVar17 = 0;
    puVar27 = puVar21;
    do {
      if (*puVar27 == 0x746f6f72) {
LAB_009c3f14: ;
        *(undefined1 *)(uVar17 + 0x1d8 + iVar25) = 1;
        break;
      }
      if (*puVar27 == 0) {
        *(undefined4 *)(iVar25 + 0x158 + uVar17 * 4) = 0x746f6f72;
        goto LAB_009c3f14;
      }
      uVar17 = uVar17 + 1;
      puVar27 = puVar27 + 1;
    } while (uVar17 < 0x20);
    *(undefined4 *)(iVar25 + 0x154) = 0;
    *(undefined4 *)(iVar25 + 0x150) = 0;
    uVar17 = 0;
    do {
      uVar24 = *puVar21;
      if (uVar24 == 0) break;
      if (uVar24 < 0x74667371) {
        if (uVar24 == 0x74667370) {
          uVar24 = 0x10;
        }
        else if (uVar24 < 0x70737268) {
          if (uVar24 == 0x70737267) {
            uVar24 = 0x40;
          }
          else if (uVar24 == 0x626d696c) {
            uVar24 = 2;
          }
          else {
            if (uVar24 != 0x6e697073) goto LAB_009c3f97;
            uVar24 = 8;
          }
        }
        else if (uVar24 == 0x7274736e) {
          uVar24 = 0x80;
        }
        else {
LAB_009c3f97: ;
          uVar24 = 0;
        }
      }
      else if (uVar24 == 0x746f6f66) {
        uVar24 = 4;
      }
      else if (uVar24 == 0x746f6f72) {
        uVar24 = 1;
      }
      else {
        if (uVar24 != 0x74756f6d) goto LAB_009c3f97;
        uVar24 = 0x20;
      }
      *(uint *)(iVar25 + 0x150) = *(uint *)(iVar25 + 0x150) | uVar24;
      if (*(char *)(uVar17 + 0x1d8 + iVar25) != '\0') {
        *(uint *)(iVar25 + 0x154) = *(uint *)(iVar25 + 0x154) | uVar24;
      }
      uVar17 = uVar17 + 1;
      puVar21 = puVar21 + 1;
    } while (uVar17 < 0x20);
    if (local_152c != param_2) {
      fVar34 = *(float *)(iVar25 + 0x350);
      fVar14 = *(float *)(iVar25 + 0x354);
      uVar30 = *(undefined4 *)(iVar25 + 0x358);
      uVar13 = *(undefined4 *)(iVar25 + 0x344);
      fVar26 = *(float *)(iVar25 + 0x348);
      fVar33 = *(float *)(iVar25 + 0x34c);
      fVar3 = -ghidra_nanf;
      fVar4 = local_152c;
      while (fVar4 != -ghidra_nanf) {
        iVar15 = (int)fVar4 * 0x468 + *(int *)(param_1 + 900);
        fVar12 = *(float *)(iVar15 + 0x1fc);
        *(float *)(iVar15 + 0x1fc) = fVar3;
        local_1504 = *(float *)(iVar15 + 0x348);
        uVar1 = *(undefined4 *)(iVar15 + 0x344);
        local_1500 = *(float *)(iVar15 + 0x34c);
        local_14fc = *(float *)(iVar15 + 0x350);
        local_14f8 = *(float *)(iVar15 + 0x354);
        uVar2 = *(undefined4 *)(iVar15 + 0x358);
        *(float *)(iVar15 + 0x344) = fVar34;
        *(float *)(iVar15 + 0x348) = fVar14;
        *(undefined4 *)(iVar15 + 0x34c) = uVar30;
        *(undefined4 *)(iVar15 + 0x350) = uVar13;
        *(float *)(iVar15 + 0x354) = fVar26;
        *(float *)(iVar15 + 0x358) = fVar33;
        fVar34 = *(float *)(iVar15 + 0x348);
        if ((*(byte *)(iVar15 + 0x150) & 8) == 0) {
          fVar14 = *(float *)(iVar15 + 0x344);
          fVar26 = *(float *)(iVar15 + 0x34c);
        }
        else {
          fVar14 = *(float *)(iVar15 + 0x344) - *(float *)(iVar15 + 0x144);
          fVar34 = fVar34 - *(float *)(iVar15 + 0x148);
          fVar26 = *(float *)(iVar15 + 0x34c) - *(float *)(iVar15 + 0x14c);
        }
        *(float *)(iVar15 + 0x35c) = fVar14;
        *(float *)(iVar15 + 0x360) = fVar34;
        *(float *)(iVar15 + 0x364) = fVar26;
        *(float *)(iVar15 + 0x368) =
             SQRT(*(float *)(iVar15 + 0x35c) * *(float *)(iVar15 + 0x35c) +
                  *(float *)(iVar15 + 0x360) * *(float *)(iVar15 + 0x360) +
                  *(float *)(iVar15 + 0x364) * *(float *)(iVar15 + 0x364));
        fVar34 = local_14fc;
        fVar14 = local_14f8;
        uVar30 = uVar2;
        uVar13 = uVar1;
        fVar26 = local_1504;
        fVar33 = local_1500;
        fVar3 = fVar4;
        fVar4 = fVar12;
      }
      piVar29 = (int *)((int)local_151c + 0x208U + *(int *)(param_1 + 900));
      *piVar29 = *piVar29 + -1;
      *(int *)(iVar25 + 0x208) = *(int *)(iVar25 + 0x208) + 1;
      param_2 = local_152c;
    }
    *(undefined4 *)(iVar25 + 0x350) = 0;
    *(undefined4 *)(iVar25 + 0x354) = 0;
    *(undefined4 *)(iVar25 + 0x358) = 0;
    *(undefined4 *)(iVar25 + 0x344) = 0;
    *(undefined4 *)(iVar25 + 0x348) = 0;
    *(undefined4 *)(iVar25 + 0x34c) = 0;
    *(undefined4 *)(iVar25 + 0x35c) = 0;
    *(undefined4 *)(iVar25 + 0x360) = 0;
    *(undefined4 *)(iVar25 + 0x364) = 0;
    *(undefined4 *)(iVar25 + 0x368) = 0;
    piVar29 = (int *)(param_1 + 900);
    uVar17 = (*(int *)(param_1 + 0x388) - *(int *)(param_1 + 900)) / 0x468;
    local_1464 = local_144c;
    local_145c = &local_1050;
    local_1460 = local_1464;
    local_1454 = local_1464;
    if (uVar17 == 0) {
      memcpy(local_144c,local_144c,0);
      local_1460 = local_1460 + -((int)local_144c - (int)local_144c >> 2);
    }
    else {
      local_151c = 0.0;
      FUN_0089a8e0(&local_1464,local_144c,uVar17,&local_151c);
    }
    pfVar31 = local_1460;
    if ((int)local_1460 - (int)local_1464 >> 2 == 0) {
      local_151c = 0.0;
      FUN_0089a8e0(&local_1464,local_1460,1,&local_151c);
    }
    else {
      pfVar18 = local_1464 + 1;
      memcpy(pfVar18,local_1460,0);
      local_1460 = local_1460 + -((int)pfVar31 - (int)pfVar18 >> 2);
    }
    puVar28 = local_410;
    *local_1464 = param_2;
    uVar17 = (*(int *)(param_1 + 0x388) - *piVar29) / 0x468;
    uVar24 = (int)local_410 - (int)local_414 >> 2;
    if (uVar24 < uVar17) {
      local_151c = 0.0;
      FUN_0089a8e0(&local_414,local_410,uVar17 - uVar24,&local_151c);
    }
    else {
      _Dst = (void *)((int)local_414 + uVar17 * 4);
      memcpy(_Dst,local_410,0);
      local_410 = local_410 + -((int)puVar28 - (int)_Dst >> 2);
    }
    iVar25 = (*(int *)(param_1 + 0x388) - *piVar29) / 0x468;
    iVar15 = 1;
    if (iVar25 != 0) {
      iVar32 = 0;
      do {
        iVar19 = *piVar29 + iVar32;
        *(int *)(iVar19 + 0x204) = iVar15;
        iVar15 = iVar15 + *(int *)(iVar19 + 0x208);
        iVar32 = iVar32 + 0x468;
        iVar25 = iVar25 + -1;
        *(undefined4 *)(iVar19 + 0x208) = 0;
      } while (iVar25 != 0);
    }
    local_1528 = (float)((*(int *)(param_1 + 0x388) - *piVar29) / 0x468);
    local_152c = 0.0;
    if (local_1528 != 0.0) {
      local_1520 = 0.0;
      do {
        iVar25 = *piVar29;
        iVar15 = *(int *)((int)local_1520 + 0x1fc + iVar25);
        if (iVar15 != -1) {
          iVar15 = iVar15 * 0x468 + iVar25;
          iVar32 = *(int *)(iVar15 + 0x208) + *(int *)(iVar15 + 0x204);
          *(float *)((int)local_414 + iVar32 * 4) = local_152c;
          local_151c = *(float *)(iVar15 + 0x208);
          if ((local_151c != 0.0) && ((*(byte *)((int)local_1520 + 0x150 + iVar25) & 8) != 0)) {
            if (*(int *)(iVar15 + 0x1fc) == -1) {
              puVar28 = (undefined4 *)((int)local_414 + *(int *)(iVar15 + 0x204) * 4);
              if ((*(byte *)(*(int *)((int)local_414 + *(int *)(iVar15 + 0x204) * 4) * 0x468 + 0x150
                            + *piVar29) & 8) == 0) goto LAB_009c449a;
              if ((uint)local_151c < 2) goto LAB_009c44a2;
              puVar20 = (undefined4 *)((int)local_414 + iVar32 * 4);
              uVar30 = puVar28[1];
              puVar28[1] = *(undefined4 *)((int)local_414 + iVar32 * 4);
            }
            else {
              puVar28 = (undefined4 *)((int)local_414 + *(int *)(iVar15 + 0x204) * 4);
LAB_009c449a: ;
              puVar20 = (undefined4 *)((int)local_414 + iVar32 * 4);
              uVar30 = *puVar28;
              *puVar28 = *puVar20;
            }
            *puVar20 = uVar30;
          }
LAB_009c44a2: ;
          *(int *)(iVar15 + 0x208) = *(int *)(iVar15 + 0x208) + 1;
        }
        local_152c = (float)((int)local_152c + 1);
        local_1520 = (float)((int)local_1520 + 0x468);
      } while ((uint)local_152c < (uint)local_1528);
    }
    FUN_009c3150(param_1,(int *)&local_1464,(int *)&local_414,(int)param_2);
    nSPCreatureAnim_sp_body_static_vector_Ctor(local_14cc,(*(int *)(param_1 + 0x388) - *(int *)(param_1 + 900)) / 0x468);
    iVar15 = *(int *)(param_1 + 0x388) - *(int *)(param_1 + 900);
    iVar25 = iVar15 >> 0x1f;
    iVar15 = iVar15 / 0x468 + iVar25;
    fVar34 = 0.0;
    local_1515 = '\0';
    local_1521 = '\0';
    if (iVar15 != iVar25) {
      pfVar31 = (float *)(local_14cc[0] + 0x120);
      do {
        local_1520 = local_1464[(int)fVar34];
        iVar32 = (int)local_1520 * 0x468 + *(int *)(param_1 + 900);
        creature_body_static_view_operator_assign(pfVar31 + -0x48,iVar32);
        pfVar31[0x36] = fVar34;
        *(float *)(iVar32 + 0x1fc) = fVar34;
        if (pfVar31[0x37] != -ghidra_nanf) {
          fVar14 = *(float *)((int)pfVar31[0x37] * 0x468 + 0x1fc + *(int *)(param_1 + 900));
          pfVar31[0x37] = fVar14;
          iVar32 = (int)fVar14 * 0x468;
          fVar14 = pfVar31[-2];
          fVar26 = pfVar31[1];
          fVar33 = pfVar31[-1];
          fVar3 = *(float *)(iVar32 + 0x124 + local_14cc[0]);
          fVar4 = *pfVar31;
          pfVar18 = (float *)(iVar32 + 0x118 + local_14cc[0]);
          fVar12 = pfVar18[1];
          fVar5 = pfVar18[2];
          fVar6 = *pfVar18;
          local_1528 = (fVar14 * pfVar18[1] - fVar26 * pfVar18[2]) - fVar33 * *pfVar18;
          fVar7 = pfVar18[3];
          fVar8 = pfVar18[1];
          fVar9 = *pfVar18;
          fVar10 = pfVar18[3];
          fVar11 = pfVar18[2];
          pfVar31[2] = ((fVar14 * fVar3 - fVar26 * *(float *)(iVar32 + 0x118 + local_14cc[0])) +
                       fVar33 * pfVar18[2]) - fVar4 * fVar12;
          pfVar31[3] = ((fVar33 * fVar3 - fVar26 * fVar12) - fVar14 * fVar5) + fVar4 * fVar6;
          pfVar31[4] = local_1528 + fVar4 * fVar7;
          pfVar31[5] = fVar33 * fVar8 + fVar14 * fVar9 + fVar26 * fVar10 + fVar4 * fVar11;
        }
        if ((local_1515 == '\0') && (*(float *)(param_1 + 0x3ac) == local_1520)) {
          *(float *)(param_1 + 0x3ac) = fVar34;
          local_1515 = '\x01';
        }
        if ((local_1521 == '\0') && (*(float *)(param_1 + 0x3b0) == local_1520)) {
          *(float *)(param_1 + 0x3b0) = fVar34;
          local_1521 = '\x01';
        }
        fVar34 = (float)((int)fVar34 + 1);
        pfVar31 = pfVar31 + 0x11a;
      } while ((uint)fVar34 < (uint)(iVar15 - iVar25));
    }
    uVar17 = (*(int *)(param_1 + 0x388) - *(int *)(param_1 + 900)) / 0x468;
    if (uVar17 != 0) {
      puVar21 = (uint *)(local_14cc[0] + 0x200);
      uVar24 = uVar17;
      do {
        if (*puVar21 < uVar17) {
          *puVar21 = *(uint *)(*puVar21 * 0x468 + 0x1fc + *(int *)(param_1 + 900));
        }
        puVar21 = puVar21 + 0x11a;
        uVar24 = uVar24 - 1;
      } while (uVar24 != 0);
    }
    piVar29 = (int *)(param_1 + 900);
    FUN_009c0ed0(piVar29,local_14cc);
    if (*(char *)(param_1 + 0x3f4) == '\0') {
      FUN_009b5f90(param_1);
      FUN_009b5f90(param_1);
    }
    iVar15 = *(int *)(param_1 + 0x388) - *piVar29;
    iVar25 = iVar15 >> 0x1f;
    iVar15 = iVar15 / 0x468 + iVar25;
    uVar17 = 0;
    if (iVar15 != iVar25) {
      do {
        iVar32 = uVar17 * 0x468 + *piVar29;
        if (uVar17 == 0) {
          iVar19 = 0;
        }
        else {
          iVar19 = *(int *)(iVar32 + 0x1fc) * 0x468 + *piVar29;
        }
        *(int *)(iVar32 + 0x214) = iVar19;
        if (*(int *)(iVar32 + 0x208) == 0) {
          iVar19 = 0;
        }
        else {
          iVar19 = *(int *)(iVar32 + 0x204) * 0x468 + *piVar29;
        }
        uVar17 = uVar17 + 1;
        *(int *)(iVar32 + 0x218) = iVar19;
        *(undefined1 *)(iVar32 + 0x464) = 0;
      } while (uVar17 < (uint)(iVar15 - iVar25));
    }
    iVar15 = *(int *)(param_1 + 0x388) - *piVar29;
    iVar25 = iVar15 >> 0x1f;
    iVar15 = iVar15 / 0x468 + iVar25;
    uVar17 = 0;
    if (iVar15 != iVar25) {
      do {
        iVar32 = uVar17 * 0x468 + *piVar29;
        if (uVar17 == 0) {
          *(undefined4 *)(iVar32 + 0x36c) = 0x40400000;
        }
        else {
          if (*(int *)(iVar32 + 0x1fc) == 0) {
            local_1520 = 0.0;
          }
          else {
            local_1520 = *(float *)(*(int *)(iVar32 + 0x214) + 0x36c);
          }
          iVar19 = *(int *)(iVar32 + 0x214);
          fVar34 = *(float *)(iVar19 + 0x10c) - *(float *)(iVar32 + 0x10c);
          local_151c = *(float *)(iVar19 + 0x110) - *(float *)(iVar32 + 0x110);
          local_1510 = *(float *)(iVar19 + 0x114) - *(float *)(iVar32 + 0x114);
          *(float *)(iVar32 + 0x36c) =
               (DAT_01550a10 + 1.0) *
               SQRT(local_1510 * local_1510 + local_151c * local_151c + fVar34 * fVar34) *
               _DAT_01550a78 + local_1520;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < (uint)(iVar15 - iVar25));
    }
    iVar25 = (*(int *)(param_1 + 0x388) - *piVar29) / 0x468 + -1;
    if (-1 < iVar25) {
      iVar15 = iVar25 * 0x468;
      do {
        iVar32 = *piVar29 + iVar15;
        if ((*(char *)(iVar32 + 0x464) == '\0') && ((*(byte *)(iVar32 + 0x150) & 4) == 0)) {
          *(undefined1 *)(iVar32 + 0x464) = 0;
        }
        else {
          *(undefined1 *)(iVar32 + 0x464) = 1;
          if (*(int *)(iVar32 + 0x214) != 0) {
            *(undefined1 *)(*(int *)(iVar32 + 0x214) + 0x464) = 1;
          }
        }
        iVar25 = iVar25 + -1;
        iVar15 = iVar15 + -0x468;
      } while (-1 < iVar25);
    }
    FUN_009b5c50(param_1);
    if ((local_14cc[0] != 0) && (*(int *)(local_14cc[0] + -4) != 0)) {
      FUN_00f47380(local_14cc[0]);
    }
    if ((local_1464 != (float *)0x0) && (local_1464 != local_1454)) {
      FUN_00f47380((int)local_1464);
    }
    if ((local_414 != 0.0) && (local_414 != local_404)) {
      FUN_00f47380((int)local_414);
    }
    if ((local_1050 != (undefined1 *)0x0) && (local_1050 != local_1040)) {
      local_1050 = (undefined1 *)FUN_00f47380((int)local_1050);
    }
    return CONCAT31((int3)((uint)local_1050 >> 8),1);
  }
  fVar14 = local_414;
  if ((local_414 != 0.0) && (local_414 != local_404)) {
    fVar14 = (float)FUN_00f47380((int)local_414);
  }
  if ((local_1050 != (undefined1 *)0x0) && (local_1050 != local_1040)) {
    fVar14 = (float)FUN_00f47380((int)local_1050);
  }
LAB_009c3ecf: ;
  return (uint)fVar14 & 0xffffff00;
}
#undef local_152c
#undef local_1528
#undef local_1521
#undef local_1520
#undef local_151c
#undef local_1515
#undef local_1514
#undef local_1510
#undef local_150c
#undef local_1508
#undef local_1504
#undef local_1500
#undef local_14fc
#undef local_14f8
#undef local_14f4
#undef local_14f0
#undef local_14ec
#undef local_14e8
#undef local_14e4
#undef local_14e0
#undef local_14dc
#undef local_14d8
#undef local_14d4
#undef local_14d0
#undef local_14cc
#undef local_14c0
#undef local_14b8
#undef local_1464
#undef local_1460
#undef local_145c
#undef local_1454
#undef local_144c
#undef local_1050
#undef local_104c
#undef local_1048
#undef local_1040
#undef local_1038
#undef local_c3c
#undef local_c38
#undef local_c34
#undef local_c2c
#undef local_c24
#undef local_828
#undef local_824
#undef local_820
#undef local_818
#undef local_810
#undef local_414
#undef local_410
#undef local_404
#undef uStack_4
#undef _DAT_01550a78

// FUN_009c4bf0 @ 0x009c4bf0 (SporeApp(V2).c:925894)
void FUN_009c4bf0(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00a1b6c0(param_1 + 0x5e8,param_1[0x5e9],param_1[0x5ea]);
  puVar1 = (undefined4 *)param_1[0x5e9];
  param_1[0x5eb] = 0;
  if ((1 < (uint)param_1[0x5ea]) && (puVar1 != (undefined4 *)param_1[0x5f4])) {
    if ((puVar1 < (undefined4 *)param_1[0x5f1]) || ((undefined4 *)param_1[0x5f2] <= puVar1)) {
      FUN_00f47380((int)puVar1);
    }
    else {
      *puVar1 = param_1[0x5ef];
      param_1[0x5ef] = puVar1;
    }
  }
  iVar2 = param_1[0x5a5];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_009c4b90((int)(param_1 + 0x56e));
  FUN_009b59c0((int)(param_1 + 0xbe));
  iVar2 = param_1[0xb9];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((undefined4 *)param_1[0xa5] != (undefined4 *)0x0) {
    FUN_009c4cc0((undefined4 *)param_1[0xa5]);
  }
  iVar2 = param_1[0x93];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((undefined2 *)*param_1 != (undefined2 *)0x0) {
    FUN_009c26a0((undefined2 *)*param_1);
    return;
  }
  return;
}

// FUN_009c4cc0 @ 0x009c4cc0 (SporeApp(V2).c:925938) [frame]
int FUN_009c4cc0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = local_8;
  local_8[0] = param_1[5] + -1;
  local_8[1] = 0;
  if (param_1[5] + -1 < 1) {
    piVar1 = local_8 + 1;
  }
  iVar2 = *piVar1;
  param_1[5] = iVar2;
  if (iVar2 < 1) {
    param_1[5] = 1;
    FUN_009c4bf0(param_1);
    FUN_00f47380((int)param_1);
    iVar2 = 0;
  }
  return iVar2;
}
#undef local_8

// FUN_009c4d40 @ 0x009c4d40 (SporeApp(V2).c:925981)
void FUN_009c4d40(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined2 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if (param_1 != '\0') {
    puVar1 = *(undefined2 **)this;
    *(undefined4 *)((int)this + 0x2c0) = 0;
    if (puVar1 != (undefined2 *)0x0) {
      *(undefined4 *)this = 0;
      FUN_009c26a0(puVar1);
    }
    *(undefined1 *)((int)this + 0xc) = 0;
  }
  puVar1 = *(undefined2 **)this;
  *(undefined4 *)((int)this + 0x2c0) = 0;
  if (puVar1 != (undefined2 *)0x0) {
    *(undefined4 *)this = 0;
    FUN_009c26a0(puVar1);
  }
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  pvVar2 = *(void **)((int)this + 0x2e4);
  puVar3 = *(undefined4 **)((int)this + 0x2e8);
  FUN_009bf5c0(puVar3,puVar3,pvVar2);
  iVar5 = (int)((ulonglong)((longlong)((int)puVar3 - (int)pvVar2) * -0x5d9f7391) >> 0x20);
  *(int *)((int)this + 0x2e8) = *(int *)((int)this + 0x2e8) + ((iVar5 >> 8) - (iVar5 >> 0x1f)) * 700
  ;
  *(uint *)((int)this + 0x10) = (uint)this >> 4;
  *(undefined1 *)((int)this + 0xc) = 0;
  FUN_009cb4f0((int)this);
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)((int)this + 0x34);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)((int)this + 0x38);
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + 0x1c);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)this + 0x20);
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0x3f800000;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x60);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)((int)this + 100);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)((int)this + 0x68);
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x40);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x44);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x48);
  *(undefined4 *)((int)this + 0x6c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x70) = 0x3f800000;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)((int)this + 0xb4);
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)((int)this + 0xb8);
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)((int)this + 0x9c);
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)((int)this + 0xa0);
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)((int)this + 0x90);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)((int)this + 0x94);
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)((int)this + 0x84);
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)((int)this + 0x88);
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0x3f800000;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0;
  *(undefined4 *)((int)this + 0xe4) = 0;
  *(undefined4 *)((int)this + 0x110) = 0;
  *(undefined4 *)((int)this + 0x114) = 0;
  *(float *)((int)this + 0x118) = 0.0;
  *(undefined4 *)((int)this + 0x11c) = 0;
  *(undefined4 *)((int)this + 0x120) = 0;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  *(undefined4 *)((int)this + 0x130) = 0;
  *(undefined4 *)((int)this + 0x134) = 0;
  *(undefined4 *)((int)this + 0x138) = 0;
  FUN_0099ce40((float *)((int)this + 0x118));
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined4 *)((int)this + 0x140) = 0;
  *(undefined4 *)((int)this + 0x144) = 0;
  *(undefined4 *)((int)this + 0x148) = 0;
  *(undefined4 *)((int)this + 0x14c) = 0;
  *(undefined4 *)((int)this + 0x150) = 0;
  *(undefined4 *)((int)this + 0x154) = 0;
  *(undefined4 *)((int)this + 0x158) = 0;
  *(undefined4 *)((int)this + 0x15c) = 0;
  *(undefined4 *)((int)this + 0x160) = 0;
  *(undefined4 *)((int)this + 0x164) = 0;
  *(undefined4 *)((int)this + 0x168) = 0;
  *(undefined4 *)((int)this + 0x16c) = 0;
  *(undefined4 *)((int)this + 0x170) = 0;
  *(undefined4 *)((int)this + 0x174) = 0;
  *(undefined4 *)((int)this + 0x178) = 0;
  *(undefined4 *)((int)this + 0x17c) = 0;
  *(undefined4 *)((int)this + 0x180) = 0;
  *(undefined4 *)((int)this + 0x184) = 0;
  *(undefined4 *)((int)this + 0x188) = 0;
  *(undefined4 *)((int)this + 0x18c) = 0;
  *(undefined4 *)((int)this + 400) = 0;
  *(undefined4 *)((int)this + 0x194) = 0;
  *(undefined4 *)((int)this + 0x198) = 0;
  *(undefined4 *)((int)this + 0x19c) = 0;
  *(undefined4 *)((int)this + 0x1a0) = 0;
  *(undefined4 *)((int)this + 0x1a4) = 0;
  *(undefined4 *)((int)this + 0x274) = 0;
  *(undefined4 *)((int)this + 0x27c) = 0xc1200000;
  *(undefined4 *)((int)this + 0x280) = 0x40000000;
  *(undefined4 *)((int)this + 0x278) = 0;
  *(undefined4 *)((int)this + 0x284) = 0;
  *(undefined4 *)((int)this + 0x288) = 0;
  *(undefined4 *)((int)this + 0x28c) = 0;
  *(undefined4 *)((int)this + 0x290) = 0x3f800000;
  puVar3 = *(undefined4 **)((int)this + 0x294);
  if (puVar3 != (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0x294) = 0;
    FUN_009c4cc0(puVar3);
  }
  *(undefined4 *)((int)this + 0x2b0) = 0;
  *(undefined4 *)((int)this + 0x2b8) = 0;
  *(undefined4 *)((int)this + 700) = 0;
  *(undefined4 *)((int)this + 0x2b4) = 0xc;
  *(undefined4 *)((int)this + 0x2a8) = 0;
  *(undefined4 *)((int)this + 0x2ac) = 0xffffffff;
  *(undefined1 *)((int)this + 0x260) = 1;
  *(undefined1 *)((int)this + 0x261) = 0;
  *(undefined1 *)((int)this + 0x262) = 1;
  *(undefined1 *)((int)this + 0x263) = 0;
  *(undefined4 *)((int)this + 0x26c) = 0;
  *(undefined4 *)((int)this + 0x264) = 0;
  *(undefined4 *)((int)this + 0x268) = 0;
  FUN_009e3f70((void *)((int)this + 0x2f8),6,4);
  *(undefined4 *)((int)this + 0x1640) = 0;
  *(undefined4 *)((int)this + 0x1650) = 0;
  *(undefined4 *)((int)this + 0x1654) = 0;
  *(undefined4 *)((int)this + 0x1658) = 0;
  *(undefined4 *)((int)this + 0x165c) = 0x3f800000;
  *(undefined1 *)((int)this + 0x168c) = 1;
  *(undefined1 *)((int)this + 0x168d) = 1;
  *(undefined1 *)((int)this + 0x168e) = 1;
  *(undefined4 *)((int)this + 0x1690) = 0;
  puVar3 = *(undefined4 **)((int)this + 0x1694);
  puVar4 = *(undefined4 **)((int)this + 0x1698);
  FUN_009b4a20(puVar4,puVar4,puVar3);
  iVar5 = (int)((ulonglong)((longlong)((int)puVar4 - (int)puVar3) * -0x2e8ba2e9) >> 0x20);
  *(int *)((int)this + 0x1698) =
       *(int *)((int)this + 0x1698) + ((iVar5 >> 3) - (iVar5 >> 0x1f)) * 0x2c;
  *(undefined1 *)((int)this + 0x1704) = 0;
  *(undefined1 *)((int)this + 0x176c) = 0;
  *(undefined1 *)((int)this + 0x1794) = 1;
  *(undefined4 *)((int)this + 0x1798) = 0;
  *(undefined1 *)((int)this + 0x179c) = 0;
  *(undefined1 *)((int)this + 0x1680) = 1;
  *(undefined4 *)((int)this + 0x1684) = 0;
  *(undefined4 *)((int)this + 0x2d0) = 0xffffffff;
  *(undefined1 *)((int)this + 0x2d4) = 1;
  *(undefined1 *)((int)this + 0x2d5) = 0;
  *(undefined4 *)((int)this + 0x2dc) = 0;
  *(undefined4 *)((int)this + 0x2d8) = 0;
  *(undefined1 *)((int)this + 0x2e0) = 1;
  *(undefined4 *)((int)this + 0x1ac) = 0;
  FUN_009c2ef0((void *)((int)this + 0x24c),0);
  *(undefined4 *)((int)this + 0x238) = 0;
  *(undefined4 *)((int)this + 0x23c) = 0;
  *(undefined4 *)((int)this + 0x240) = 0;
  *(undefined4 *)((int)this + 0x244) = 0x3f800000;
  *(undefined4 *)((int)this + 0x248) = 0x3f800000;
  memset((void *)((int)this + 0x1f8),0xaa,0x40);
  memset((void *)((int)this + 0x1b8),0,0x40);
  return;
}

// FUN_009c56c0 @ 0x009c56c0 (SporeApp(V2).c:926359) [ci_lift]
undefined4 * FUN_009c56c0_ghidra(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0x3f800000;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0x3f800000;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0x3f800000;
  param_1[0x1b] = 0x3f800000;
  param_1[0x1c] = 0x3f800000;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x35] = 0x3f800000;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x37] = 0;
  param_1[0x3c] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x3f] = 0;
  param_1[0x3e] = 0;
  param_1[0x3d] = 0;
  param_1[0x42] = 0;
  param_1[0x41] = 0;
  param_1[0x40] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x90] = 0;
  param_1[0x8f] = 0;
  param_1[0x8e] = 0;
  param_1[0x91] = 0x3f800000;
  param_1[0x9a] = 0;
  param_1[0x99] = 0;
  param_1[0xa0] = 0;
  param_1[0x9f] = 0;
  param_1[0x9e] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0xa3] = 0;
  param_1[0xa2] = 0;
  param_1[0xa1] = 0;
  param_1[0xa4] = 0x3f800000;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xb3] = 0;
  param_1[0xb2] = 0;
  param_1[0xb1] = 0;
  param_1[0xb9] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  FUN_009e3ec0(param_1 + 0xbe);
  param_1[0x583] = 0;
  param_1[0x582] = 0;
  param_1[0x581] = 0;
  param_1[0x586] = 0;
  param_1[0x585] = 0;
  param_1[0x584] = 0;
  param_1[0x593] = 0;
  param_1[0x592] = 0;
  param_1[0x591] = 0;
  param_1[0x572] = 0;
  param_1[0x573] = 0;
  param_1[0x574] = 0;
  param_1[0x596] = 0;
  param_1[0x595] = 0;
  param_1[0x594] = 0;
  param_1[0x597] = 0x3f800000;
  param_1[0x577] = 0;
  param_1[0x578] = 0;
  param_1[0x579] = 0;
  param_1[0x59a] = 0;
  param_1[0x599] = 0;
  param_1[0x598] = 0;
  param_1[0x57c] = 0;
  param_1[0x57d] = 0;
  param_1[0x57e] = 0;
  param_1[0x59e] = 0;
  param_1[0x59d] = 0;
  param_1[0x59c] = 0;
  param_1[0x5af] = 0;
  param_1[0x5ae] = 0;
  param_1[0x5ad] = 0;
  param_1[0x5ba] = 0;
  param_1[0x5b9] = 0;
  param_1[0x5b8] = 0;
  param_1[0x5bd] = 0;
  param_1[0x5bc] = 0;
  param_1[0x5bb] = 0;
  param_1[0x5be] = 0x3f800000;
  param_1[0x5c4] = 0;
  param_1[0x5c3] = 0;
  param_1[0x5c2] = 0;
  param_1[0x5c7] = 0;
  param_1[0x5c6] = 0;
  param_1[0x5c5] = 0;
  param_1[0x5ca] = 0;
  param_1[0x5c9] = 0;
  param_1[0x5c8] = 0;
  param_1[0x5d4] = 0;
  param_1[0x5d3] = 0;
  param_1[0x5d2] = 0;
  param_1[0x5d7] = 0;
  param_1[0x5d6] = 0;
  param_1[0x5d5] = 0;
  param_1[0x5d8] = 0x3f800000;
  param_1[0x5de] = 0;
  param_1[0x5dd] = 0;
  param_1[0x5dc] = 0;
  param_1[0x5e1] = 0;
  param_1[0x5e0] = 0;
  param_1[0x5df] = 0;
  param_1[0x5a5] = 0;
  param_1[0x5a6] = 0;
  param_1[0x5a7] = 0;
  param_1[0x5e4] = 0;
  param_1[0x5e3] = 0;
  param_1[0x5e2] = 0;
  FUN_009c1630(param_1 + 0x5e8);
  param_1[5] = 0;
  FUN_009c4d40(param_1,'\x01');
  return param_1;
}
