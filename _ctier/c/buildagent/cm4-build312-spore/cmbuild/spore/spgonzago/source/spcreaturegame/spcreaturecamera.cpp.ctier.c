/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d203e0 @ 0x00d203e0 (SporeApp(V2).c:1472934)
void FUN_00d203e0(int param_1)
{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x304) != '\0') {
    piVar1 = *(int **)(param_1 + 0x29c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x29c) = 0;
      FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x2a0),*(int *)(param_1 + 0x2a4),
                   *(uint *)(param_1 + 0x2a8),*(undefined4 *)(param_1 + 0x2ac));
    }
    *(undefined1 *)(param_1 + 0x304) = 0;
  }
  return;
}

// FUN_00d20f00 @ 0x00d20f00 (SporeApp(V2).c:1473313) [vcall_this]
void FUN_00d20f00(int param_1)
{
  char cVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00b1fdb0(iVar2);
  if (iVar2 == 0) {
    fVar6 = (float10)0.0;
  }
  else {
    iVar3 = (**(code **)(*(int *)(iVar2 + 0xc0) + 0x68))((void *)(iVar2 + 0xc0));
    fVar10 = *(float *)(iVar3 + 0x14) * 0.5;
    fVar11 = *(float *)(param_1 + 0xc4);
    fVar15 = *(float *)(param_1 + 200);
    fVar17 = *(float *)(param_1 + 0xcc);
    pfVar4 = (float *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
    fVar6 = (float10)((*pfVar4 + fVar11 * fVar10) - *(float *)(param_1 + 0xa0));
    fVar7 = (float10)((pfVar4[2] + fVar17 * fVar10) - *(float *)(param_1 + 0xa8));
    fVar8 = (float10)((pfVar4[1] + fVar15 * fVar10) - *(float *)(param_1 + 0xa4));
    fVar6 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
  }
  fVar7 = (float10)fptan((float10)*(float *)(param_1 + 600) * (float10)0.5);
  fVar7 = fVar7 * (float10)*(float *)(param_1 + 0x17c);
  fVar11 = (float)fVar7;
  fVar8 = (float10)fptan((float10)*(float *)(param_1 + 0x25c) * (float10)0.5);
  fVar8 = fVar8 * (float10)*(float *)(param_1 + 0x17c);
  fVar15 = (float)-fVar7;
  fVar17 = *(float *)(param_1 + 300);
  if (*(float *)(param_1 + 300) <= fVar15) {
    fVar17 = fVar15;
  }
  if (fVar11 <= fVar17) {
    fVar17 = fVar11;
  }
  *(float *)(param_1 + 300) = fVar17;
  fVar11 = (float)(-fVar8 - fVar6);
  fVar15 = (float)(fVar8 - fVar6);
  fVar17 = *(float *)(param_1 + 0x130);
  if (*(float *)(param_1 + 0x130) <= fVar11) {
    fVar17 = fVar11;
  }
  if (fVar15 <= fVar17) {
    fVar17 = fVar15;
  }
  *(float *)(param_1 + 0x130) = fVar17;
  piVar5 = (int *)FUN_00b3d250();
  cVar1 = (**(code **)(*piVar5 + 0x18))((void *)(piVar5), 0x18);
  fVar11 = DAT_015827e8;
  if (cVar1 != '\0') {
    fVar11 = DAT_015827e4;
  }
  fVar7 = (float10)1.4426950408889634 *
          ((float10)*(float *)(param_1 + 0x1c) / (float10)fVar11) * (float10)-0.30103;
  fVar6 = ROUND(fVar7);
  fVar7 = (float10)f2xm1(fVar7 - fVar6);
  fVar7 = (float10)fscale((float10)1 + fVar7,fVar6);
  fVar6 = (float10)1;
  *(float *)(param_1 + 0x134) =
       (*(float *)(param_1 + 300) - *(float *)(param_1 + 0x134)) * (float)(fVar6 - fVar7) +
       *(float *)(param_1 + 0x134);
  *(float *)(param_1 + 0x138) =
       (*(float *)(param_1 + 0x130) - *(float *)(param_1 + 0x138)) * (float)(fVar6 - fVar7) +
       *(float *)(param_1 + 0x138);
  fVar11 = *(float *)(param_1 + 0x114) - *(float *)(param_1 + 0x108);
  fVar18 = *(float *)(param_1 + 0x11c) - *(float *)(param_1 + 0x110);
  fVar14 = *(float *)(param_1 + 0x118) - *(float *)(param_1 + 0x10c);
  fVar7 = (float10)fVar11;
  fVar8 = (float10)fVar18;
  fVar9 = (float10)fVar14;
  fVar17 = (float)(fVar6 / SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7 + (float10)1e-08));
  fVar7 = (float10)*(float *)(param_1 + 0x108);
  fVar8 = (float10)*(float *)(param_1 + 0x10c);
  fVar14 = fVar14 * fVar17;
  fVar18 = fVar18 * fVar17;
  fVar17 = fVar17 * fVar11;
  fVar9 = (float10)*(float *)(param_1 + 0x110);
  fVar11 = (float)(fVar6 / SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7 + (float10)1e-08));
  fVar10 = fVar11 * *(float *)(param_1 + 0x108);
  fVar15 = fVar11 * *(float *)(param_1 + 0x10c);
  fVar11 = fVar11 * *(float *)(param_1 + 0x110);
  fVar12 = fVar11 * fVar14 - fVar15 * fVar18;
  fVar13 = fVar18 * fVar10 - fVar11 * fVar17;
  fVar16 = fVar15 * fVar17 - fVar14 * fVar10;
  fVar11 = *(float *)(param_1 + 0x134);
  fVar15 = *(float *)(param_1 + 0x138);
  fVar8 = (float10)1.4426950408889634 *
          ((float10)*(float *)(param_1 + 0x1c) / (float10)*(float *)(param_1 + 0x228)) *
          (float10)-0.30103;
  fVar7 = ROUND(fVar8);
  fVar8 = (float10)f2xm1(fVar8 - fVar7);
  fVar7 = (float10)fscale((float10)1 + fVar8,fVar7);
  fVar10 = (float)(fVar6 - fVar7);
  *(float *)(param_1 + 0x120) =
       (((fVar13 * fVar18 - fVar16 * fVar14) * fVar15 + fVar12 * fVar11) -
       *(float *)(param_1 + 0x120)) * fVar10 + *(float *)(param_1 + 0x120);
  *(float *)(param_1 + 0x124) =
       (((fVar16 * fVar17 - fVar18 * fVar12) * fVar15 + fVar13 * fVar11) -
       *(float *)(param_1 + 0x124)) * fVar10 + *(float *)(param_1 + 0x124);
  *(float *)(param_1 + 0x128) =
       (((fVar14 * fVar12 - fVar13 * fVar17) * fVar15 + fVar16 * fVar11) -
       *(float *)(param_1 + 0x128)) * fVar10 + *(float *)(param_1 + 0x128);
  *(float *)(param_1 + 0x114) = *(float *)(param_1 + 0x114) + *(float *)(param_1 + 0x120);
  *(float *)(param_1 + 0x118) = *(float *)(param_1 + 0x124) + *(float *)(param_1 + 0x118);
  *(float *)(param_1 + 0x11c) = *(float *)(param_1 + 0x128) + *(float *)(param_1 + 0x11c);
  return;
}

// FUN_00d213b0 @ 0x00d213b0 (SporeApp(V2).c:1473440) [ci_lift, code_label, regvars, vcall_this]
uint FUN_00d213b0_ghidra(void *this, uint param_1, int *param_2)
{
  extern uint LAB_00d21410();
  bool bVar1;
  int *in_EAX;
  uint3 uVar6;
  int iVar2;
  uint uVar3;
  int *piVar4;
  void *pvVar5;
  int iVar7;
  char cVar8;
  
  iVar7 = 0;
  if (param_1 < 0x51cbb2e) {
    if (param_1 == 0x51cbb2d) goto LAB_00d21410;
    if (param_1 < 0x35f7b84) {
      if (((param_1 == 0x35f7b83) || (param_1 == 0x25db76a)) ||
         (in_EAX = (int *)(param_1 + 0xfda24891), in_EAX == (int *)0x0)) goto LAB_00d21410;
    }
    else if (param_1 == 0x51cbb29) goto LAB_00d21410;
  }
  else if (param_1 < 0x705673e2) {
    if (((param_1 == 0x705673e1) || (param_1 == 0x6493c83)) || (param_1 == 0x507cc87f)) {
LAB_00d21410: ;
      piVar4 = (int *)(**(code **)(*param_2 + 0x10))((void *)(param_2));
      in_EAX = (int *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4), 1);
      if (in_EAX == (int *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *in_EAX;
      }
    }
  }
  else if (param_1 == 0x705673e9) goto LAB_00d21410;
  uVar6 = (uint3)((uint)in_EAX >> 8);
  if (param_1 < 0x51cbb2e) {
    if (param_1 == 0x51cbb2d) {
      *(uint *)((int)this + 0x1e4) = -(uint)(iVar7 != 0) & 7;
      return (uint)uVar6 << 8;
    }
    if (param_1 < 0x27c67eb) {
      if (param_1 == 0x27c67ea) {
        if (*(int *)((int)this + 0x1e8) != 2) {
          if (*(char *)((int)this + 0x311) == '\0') {
            *(undefined4 *)((int)this + 0x1ec) = 1;
          }
          if (*(int *)((int)this + 0x1ec) != 1) {
            *(undefined1 *)((int)this + 0x1f0) = 0;
            return (uint)uVar6 << 8;
          }
        }
      }
      else if (param_1 < 0x25db76b) {
        if (param_1 == 0x25db76a) {
          *(uint *)((int)this + 0x1e4) = -(uint)(iVar7 != 0) & 4;
          return (uint)uVar6 << 8;
        }
        if (param_1 == 0x19edcf3) {
          if (*(int *)((int)this + 0x1e8) != 2) {
            *(undefined4 *)((int)this + 0x1ec) = 0;
            *(undefined1 *)((int)this + 0x311) = 1;
            return (uint)uVar6 << 8;
          }
        }
        else if ((param_1 == 0x1c38e3b) && (*(int *)((int)this + 0x1e8) != 2)) {
          *(undefined4 *)((int)this + 0x1ec) = 0;
          return (uint)in_EAX & 0xffffff00;
        }
      }
      else if (param_1 == 0x25db76f) {
        *(uint *)((int)this + 0x1e4) = -(uint)(iVar7 != 0) & 5;
        return 0;
      }
      goto LAB_00d217d5;
    }
    if (0x4d9686f < param_1) {
      if (param_1 == 0x51cbb29) {
        *(uint *)((int)this + 0x1e4) = -(uint)(iVar7 != 0) & 6;
        return 0;
      }
      goto LAB_00d217d5;
    }
    if (param_1 != 0x4d9686f) {
      if (param_1 == 0x27c7119) {
        if (*(int *)((int)this + 0x1e8) != 2) {
          if (*(char *)((int)this + 0x311) == '\0') {
            *(undefined4 *)((int)this + 0x1ec) = 1;
          }
          *(undefined1 *)((int)this + 0x1f0) = 1;
          return (uint)uVar6 << 8;
        }
      }
      else if (param_1 == 0x35f7b83) {
        iVar2 = FUN_00d38840();
        in_EAX = *(int **)(iVar2 + 100);
        bVar1 = false;
        if (((in_EAX != (int *)0x0) && ((char)in_EAX[0x15] != '\0')) &&
           (in_EAX = (int *)FUN_00d30ee0((uint)in_EAX), (char)in_EAX != '\0')) {
          bVar1 = true;
        }
        if ((iVar7 == 0) || (bVar1)) {
          *(undefined4 *)((int)this + 0x128) = 0;
          *(undefined4 *)((int)this + 300) = 0;
          return (uint)in_EAX & 0xffffff00;
        }
      }
      goto LAB_00d217d5;
    }
LAB_00d2179b: ;
    in_EAX = (int *)FUN_00b5b800();
    if ((in_EAX != (int *)&DAT_01654c01) && (in_EAX != (int *)&DAT_01654c10)) goto LAB_00d217d5;
    cVar8 = '\x01';
    pvVar5 = (void *)FUN_0067cab0();
    FUN_008013d0(pvVar5,cVar8);
    cVar8 = '\0';
    pvVar5 = (void *)FUN_0067cab0();
    in_EAX = (int *)FUN_00801980(pvVar5,cVar8);
    *(undefined1 *)((int)this + 0x310) = 0;
  }
  else {
    if (param_1 < 0x705673e2) {
      if (param_1 == 0x705673e1) {
        *(uint *)((int)this + 0x1e4) = (uint)(iVar7 != 0);
        return 0;
      }
      if (0x50567351 < param_1) {
        if ((param_1 == 0x507cc87f) &&
           (in_EAX = (int *)(uint)(iVar7 != 0), (int *)(uint)*(byte *)((int)this + 0x295) != in_EAX)
           ) {
          *(bool *)((int)this + 0x295) = iVar7 != 0;
          return 0;
        }
        goto LAB_00d217d5;
      }
      if (param_1 == 0x50567351) {
        if (*(int *)((int)this + 0x1e8) != 2) {
          *(undefined4 *)((int)this + 0x1e4) = 3;
          return (uint)uVar6 << 8;
        }
        goto LAB_00d217d5;
      }
      if (param_1 != 0x62663dd) {
        if (param_1 == 0x6493c83) {
          uVar3 = FUN_00d20430((void *)((int)this + -4),iVar7 != 0);
          return uVar3 & 0xffffff00;
        }
        goto LAB_00d217d5;
      }
      goto LAB_00d2179b;
    }
    if (0xd33b6aa2 < param_1) {
      if (param_1 != 0xf3327645) goto LAB_00d217d5;
      goto LAB_00d2179b;
    }
    if (param_1 == 0xd33b6aa2) goto LAB_00d2179b;
    if (param_1 == 0x705673e9) {
      *(uint *)((int)this + 0x1e4) = -(uint)(iVar7 != 0) & 2;
      return 0;
    }
    if ((param_1 != 0xd02dcc68) || (*(int *)((int)this + 0x1e8) == 2)) goto LAB_00d217d5;
    piVar4 = (int *)FUN_00b3d250();
    in_EAX = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 1);
      if (((((char)uVar3 == '\0') && (uVar3 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 2), (char)uVar3 == '\0')
           ) && (uVar3 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 3), (char)uVar3 == '\0')) &&
         (uVar3 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 4), (char)uVar3 == '\0')) {
        *(undefined1 *)((int)this + 0x311) = 0;
        *(undefined4 *)((int)this + 0x1ec) = 0;
        return uVar3;
      }
      *(undefined1 *)((int)this + 0x311) = 0;
      *(undefined4 *)((int)this + 0x1ec) = 1;
      return uVar3 & 0xffffff00;
    }
  }
  *(undefined1 *)((int)this + 0x311) = 0;
LAB_00d217d5: ;
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00d21810 @ 0x00d21810 (SporeApp(V2).c:1473625) [ci_lift, frame, vcall_this]
#undef DAT_0169de80
#undef DAT_0169de81
#define DAT_0169de80 (*(undefined1 *)GIMG(0x169de80))
#define DAT_0169de81 (*(undefined1 *)GIMG(0x169de81))
float10 FUN_00d21810_ghidra(int param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x40);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  void *this;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  if (DAT_0169de80 == '\0') {
    if (DAT_0169de81 == '\0') {
      fVar6 = FUN_00d20700(param_1,param_2,param_3);
    }
    else {
      fVar6 = FUN_00d20620(param_1,param_3);
    }
    param_3 = (float)fVar6;
  }
  else {
    param_3 = param_2;
  }
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00b1fdb0(iVar3);
  if (iVar3 != 0) {
    iVar4 = FUN_00b3d350();
    if (iVar4 != 0) {
      pfVar5 = (float *)(**(code **)(*(int *)(iVar3 + 0xc0) + 0x2c))((void *)(iVar3 + 0xc0));
      fStack_28 = *pfVar5;
      fStack_38 = *(float *)(param_1 + 0x50);
      fStack_24 = pfVar5[1];
      fStack_3c = *(float *)(param_1 + 0x4c);
      fStack_40 = *(float *)(param_1 + 0x48);
      fStack_20 = pfVar5[2];
      pfVar5 = &fStack_40;
      pfVar10 = &fStack_34;
      fVar8 = SQRT(fStack_20 * fStack_20 + fStack_24 * fStack_24 + fStack_28 * fStack_28);
      fVar1 = 1.0 / SQRT(fStack_40 * fStack_40 + fStack_3c * fStack_3c + fStack_38 * fStack_38 +
                         1e-08);
      fStack_1c = fVar1 * fStack_40 * fVar8;
      fStack_18 = fStack_3c * fVar1 * fVar8;
      fStack_14 = fStack_38 * fVar1 * fVar8;
      this = (void *)FUN_00b3d350();
      FUN_00b81630(this,pfVar10,pfVar5);
      fVar7 = fStack_1c - fStack_28;
      fStack_14 = fStack_14 - fStack_20;
      fStack_18 = fStack_18 - fStack_24;
      fVar1 = 1.0 / SQRT(fStack_18 * fStack_18 + fStack_14 * fStack_14 + fVar7 * fVar7 + 1e-08);
      fStack_18 = fStack_18 * fVar1;
      fStack_14 = fStack_14 * fVar1;
      fVar9 = fStack_34 - fStack_28;
      fStack_8 = fStack_2c - fStack_20;
      fStack_c = fStack_30 - fStack_24;
      fVar2 = 1.0 / SQRT(fStack_c * fStack_c + fStack_8 * fStack_8 + fVar9 * fVar9 + 1e-08);
      fStack_10 = fVar2 * fVar9 * fVar1 * fVar7 + fStack_8 * fVar2 * fStack_14 +
                  fStack_c * fVar2 * fStack_18;
      if (fStack_10 <= -1.0) {
        fStack_10 = -1.0;
      }
      if (1.0 <= fStack_10) {
        fStack_10 = 1.0;
      }
      fVar6 = (float10)ghidra_CIacos();
      *(float *)(param_1 + 0x1e4) = (float)fVar6;
      if (fVar8 <= SQRT(fStack_30 * fStack_30 + fStack_2c * fStack_2c + fStack_34 * fStack_34)) {
        fVar8 = 1.0;
      }
      else {
        fVar8 = -1.0;
      }
      *(float *)(param_1 + 0x1e4) = (float)fVar6 * fVar8;
      param_3 = (float)fVar6 * fVar8 + param_3;
    }
  }
  return (float10)param_3;
}
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef DAT_0169de80
#undef DAT_0169de81
#define DAT_0169de80 (*(char *)GIMG(0x169de80))
#define DAT_0169de81 (*(char *)GIMG(0x169de81))

// FUN_00d21c50 @ 0x00d21c50 (SporeApp(V2).c:1473783)
float * FUN_00d21c50(void *this, float *param_1)
{
  void *this_00;
  
  this_00 = (void *)FUN_00b3d350();
  if (this_00 != (void *)0x0) {
    FUN_00b815a0(this_00,param_1,(float *)((int)this + 0x1c8));
    return param_1;
  }
  *param_1 = *(float *)((int)this + 0x1c8);
  param_1[1] = *(float *)((int)this + 0x1cc);
  param_1[2] = *(float *)((int)this + 0x1d0);
  return param_1;
}

// FUN_00d21d90 @ 0x00d21d90 (SporeApp(V2).c:1473857) [ci_lift, frame, vcall_this]
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#define DAT_0169deb0 (*(float *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(float *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(float *)GIMG(0x169deb8))
void FUN_00d21d90_ghidra(int param_1)
{
  GHIDRA_FRAME(0x88);
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  void *this;
  undefined4 *puVar8;
  float *pfVar9;
  float *pfVar10;
  float10 fVar11;
  float fVar12;
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define afStack_50 GHIDRA_FARR(float, [4], 0x50)
#define auStack_40 GHIDRA_FARR(undefined4, [3], 0x40)
#define auStack_34 GHIDRA_FARR(undefined4, [3], 0x34)
#define afStack_28 GHIDRA_FARR(float, [10], 0x28)
  
  iVar6 = FUN_00b3d300();
  iVar6 = FUN_00b1fdb0(iVar6);
  piVar7 = (int *)FUN_0067dd10();
  this = (void *)(**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  if ((iVar6 != 0) && (this != (void *)0x0)) {
    piVar7 = (int *)(iVar6 + 0xc0);
    puVar8 = (undefined4 *)(**(code **)(*(int *)(iVar6 + 0xc0) + 0x5c))((void *)(iVar6 + 0xc0), &fStack_68);
    *(undefined4 *)(param_1 + 0xb8) = *puVar8;
    *(undefined4 *)(param_1 + 0xbc) = puVar8[1];
    *(undefined4 *)(param_1 + 0xc0) = puVar8[2];
    pfVar9 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
    fStack_88 = *pfVar9;
    fStack_80 = 1.0 / SQRT(fStack_88 * fStack_88 + pfVar9[1] * pfVar9[1] + pfVar9[2] * pfVar9[2] +
                           1e-08);
    fStack_88 = fStack_88 * fStack_80;
    fStack_84 = fStack_80 * pfVar9[1];
    fStack_80 = fStack_80 * pfVar9[2];
    *(float *)(param_1 + 0xc4) = fStack_88;
    *(float *)(param_1 + 200) = fStack_84;
    *(float *)(param_1 + 0xcc) = fStack_80;
    iVar6 = (**(code **)(*piVar7 + 0x68))((void *)(piVar7));
    fStack_80 = *(float *)(iVar6 + 0x14);
    fStack_88 = fStack_80 * *(float *)(param_1 + 0xc4);
    fStack_84 = *(float *)(param_1 + 200) * fStack_80;
    fStack_80 = *(float *)(param_1 + 0xcc) * fStack_80;
    pfVar9 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
    fVar12 = pfVar9[1];
    fVar1 = pfVar9[2];
    *(float *)(param_1 + 0xa0) = *pfVar9 + fStack_88;
    *(float *)(param_1 + 0xa4) = fVar12 + fStack_84;
    *(float *)(param_1 + 0xa8) = fVar1 + fStack_80;
    uVar2 = *(undefined4 *)(param_1 + 0xa0);
    uVar3 = *(undefined4 *)(param_1 + 0xa4);
    uVar4 = *(undefined4 *)(param_1 + 0xa8);
    *(undefined4 *)(param_1 + 0x114) = uVar2;
    *(undefined4 *)(param_1 + 0x118) = uVar3;
    *(undefined4 *)(param_1 + 0x1ac) = uVar2;
    *(undefined4 *)(param_1 + 0x1c8) = uVar2;
    *(undefined4 *)(param_1 + 0x1b0) = uVar3;
    *(undefined4 *)(param_1 + 0x1cc) = uVar3;
    *(undefined4 *)(param_1 + 0x11c) = uVar4;
    *(undefined4 *)(param_1 + 0x1b4) = uVar4;
    *(undefined4 *)(param_1 + 0x1d0) = uVar4;
    if (*(char *)(param_1 + 0x11) == '\0') {
      FUN_007c3d30(this,&fStack_5c,&fStack_78,auStack_34,auStack_40);
      SP_cViewer_GetCameraRotationInfo(this,afStack_28);
      pfVar9 = (float *)(param_1 + 0x48);
      *pfVar9 = fStack_5c;
      *(float *)(param_1 + 0x13c) = fStack_5c;
      *(undefined4 *)(param_1 + 0x4c) = uStack_58;
      *(undefined4 *)(param_1 + 0x140) = uStack_58;
      *(undefined4 *)(param_1 + 0x50) = uStack_54;
      *(undefined4 *)(param_1 + 0x144) = uStack_54;
      pfVar10 = Matrix33ToQuaternion(afStack_50,afStack_28);
      *(float *)(param_1 + 0x60) = *pfVar10;
      *(float *)(param_1 + 100) = pfVar10[1];
      *(float *)(param_1 + 0x68) = pfVar10[2];
      *(float *)(param_1 + 0x6c) = pfVar10[3];
      *(float *)(param_1 + 0x154) = *pfVar10;
      *(float *)(param_1 + 0x158) = pfVar10[1];
      *(float *)(param_1 + 0x15c) = pfVar10[2];
      *(float *)(param_1 + 0x160) = pfVar10[3];
      *(float *)(param_1 + 0x1b8) = *pfVar10;
      *(float *)(param_1 + 0x1bc) = pfVar10[1];
      *(float *)(param_1 + 0x1c0) = pfVar10[2];
      *(float *)(param_1 + 0x1c4) = pfVar10[3];
      *(float *)(param_1 + 0x1d4) = *pfVar10;
      *(float *)(param_1 + 0x1d8) = pfVar10[1];
      *(float *)(param_1 + 0x1dc) = pfVar10[2];
      *(float *)(param_1 + 0x1e0) = pfVar10[3];
      fVar12 = *(float *)(param_1 + 0x114) - *pfVar9;
      fStack_7c = *(float *)(param_1 + 0x210);
      fVar1 = *(float *)(param_1 + 0x118) - *(float *)(param_1 + 0x4c);
      fVar5 = *(float *)(param_1 + 0x11c) - *(float *)(param_1 + 0x50);
      afStack_50[0] = SQRT(fVar1 * fVar1 + fVar5 * fVar5 + fVar12 * fVar12);
      if (afStack_50[0] <= fStack_7c) {
        afStack_50[0] = fStack_7c;
      }
      if (*(float *)(param_1 + 0x214) <= afStack_50[0]) {
        afStack_50[0] = *(float *)(param_1 + 0x214);
      }
      pfVar9 = FUN_00449c20(&fStack_6c,pfVar9);
      fVar12 = pfVar9[2] * fStack_70 + pfVar9[1] * fStack_74 + *pfVar9 * fStack_78;
      fStack_6c = fStack_78 - *pfVar9 * fVar12;
      fStack_68 = fStack_74 - pfVar9[1] * fVar12;
      fStack_64 = fStack_70 - pfVar9[2] * fVar12;
      FUN_00449c20(&fStack_88,&fStack_6c);
      fStack_7c = 1.0;
      fStack_6c = fStack_80 * fStack_70 + fStack_84 * fStack_74 + fStack_78 * fStack_88;
      if (fStack_6c <= -1.0) {
        fStack_6c = -1.0;
      }
      if (1.0 <= fStack_6c) {
        fStack_6c = 1.0;
      }
      *(float *)(param_1 + 0x38) = fStack_88;
      *(undefined4 *)(param_1 + 0x174) = 0;
      *(undefined4 *)(param_1 + 0xf8) = 0;
      *(float *)(param_1 + 0x3c) = fStack_84;
      *(float *)(param_1 + 0x40) = fStack_80;
      *(float *)(param_1 + 0x17c) = afStack_50[0];
      *(float *)(param_1 + 0x100) = afStack_50[0];
      *(float *)(param_1 + 0x188) = afStack_50[0];
      *(float *)(param_1 + 0x194) = afStack_50[0];
      fVar12 = afStack_50[0];
      fVar11 = (float10)ghidra_CIacos();
      fVar11 = FUN_00d20700(param_1,(float)fVar11,fVar12);
      *(float *)(param_1 + 0x178) = (float)fVar11;
      *(float *)(param_1 + 0xfc) = (float)fVar11;
    }
    *(undefined1 *)(param_1 + 0x298) = 1;
    *(undefined4 *)(param_1 + 0x14) = DAT_0169dea8;
    *(undefined4 *)(param_1 + 0x18) = DAT_0169deac;
    *(undefined4 *)(param_1 + 0x54) = DAT_0169deb0;
    *(undefined4 *)(param_1 + 0x58) = DAT_0169deb4;
    *(undefined4 *)(param_1 + 0x5c) = DAT_0169deb8;
    *(undefined4 *)(param_1 + 0x148) = DAT_0169deb0;
    *(undefined4 *)(param_1 + 0x14c) = DAT_0169deb4;
    *(undefined4 *)(param_1 + 0x150) = DAT_0169deb8;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = DAT_0169deb0;
    *(undefined4 *)(param_1 + 0x2c) = DAT_0169deb4;
    *(undefined4 *)(param_1 + 0x30) = DAT_0169deb8;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined1 *)(param_1 + 0x104) = 0;
    *(undefined1 *)(param_1 + 0x105) = 0;
    *(undefined4 *)(param_1 + 0x130) = 0;
    *(undefined4 *)(param_1 + 300) = 0;
    *(undefined4 *)(param_1 + 0x138) = 0;
    *(undefined4 *)(param_1 + 0x134) = 0;
    *(float *)(param_1 + 0x108) = *(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0xb8);
    *(float *)(param_1 + 0x10c) = *(float *)(param_1 + 0xa4) - *(float *)(param_1 + 0xbc);
    *(float *)(param_1 + 0x110) = *(float *)(param_1 + 0xa8) - *(float *)(param_1 + 0xc0);
    *(undefined4 *)(param_1 + 0x1e4) = 0;
  }
  *(undefined1 *)(param_1 + 0x11) = 0;
  return;
}
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_5c
#undef uStack_58
#undef uStack_54
#undef afStack_50
#undef auStack_40
#undef auStack_34
#undef afStack_28
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#define DAT_0169deb0 (*(undefined4 *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(undefined4 *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(undefined4 *)GIMG(0x169deb8))

// FUN_00d22300 @ 0x00d22300 (SporeApp(V2).c:1474035) [ci_lift, frame, vcall_this]
#undef DAT_015827a4
#undef DAT_0169de85
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#undef _DAT_015827a8
#undef _DAT_015827b4
#undef _DAT_015827e0
#undef _DAT_0169df04
#undef _DAT_0169df08
#undef _DAT_0169df0c
#define DAT_015827a4 (*(undefined4 *)GIMG(0x15827a4))
#define DAT_0169de85 (*(undefined1 *)GIMG(0x169de85))
#define DAT_0169deb0 (*(float *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(float *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(float *)GIMG(0x169deb8))
#define _DAT_015827a8 (*(undefined4 *)GIMG(0x15827a8))
#define _DAT_015827b4 (*(undefined4 *)GIMG(0x15827b4))
#define _DAT_015827e0 (*(undefined4 *)GIMG(0x15827e0))
#define _DAT_0169df04 (*(undefined4 *)GIMG(0x169df04))
#define _DAT_0169df08 (*(undefined4 *)GIMG(0x169df08))
#define _DAT_0169df0c (*(undefined4 *)GIMG(0x169df0c))
void FUN_00d22300_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x78);
  float param_1 = (float)param_1_;
  char cVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  undefined4 uVar7;
  undefined *puVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define afStack_2c GHIDRA_FARR(float, [3], 0x2c)
#define afStack_20 GHIDRA_FARR(float, [7], 0x20)
  
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00b1fdb0(iVar2);
  cVar1 = FUN_00805180();
  if (cVar1 == '\0') {
    return;
  }
  if (iVar2 == 0) {
    return;
  }
  iVar2 = iVar2 + 0xc0;
  fStack_74 = 0.0;
  fStack_5c = DAT_0169deb0;
  fStack_58 = DAT_0169deb4;
  fStack_54 = DAT_0169deb8;
  fStack_50 = DAT_0169deb0;
  fStack_4c = DAT_0169deb4;
  fStack_48 = DAT_0169deb8;
  pfVar3 = (float *)FUN_00c421f0(iVar2);
  fStack_44 = *pfVar3;
  fStack_40 = pfVar3[1];
  fStack_3c = pfVar3[2];
  if (((fStack_44 != _DAT_0169df04) || (fStack_40 != _DAT_0169df08)) || (fStack_3c != _DAT_0169df0c)
     ) {
    DAT_0169de85 = '\0';
    _DAT_0169df04 = fStack_44;
    _DAT_0169df08 = fStack_40;
    _DAT_0169df0c = fStack_3c;
  }
  if ((1.0 < ABS(*(float *)((int)this + 0x134))) || (*(float *)((int)this + 0x2b8) <= 2.0)) {
    iVar6 = FUN_00c41ec0(iVar2);
    if ((((*(int *)(iVar6 + 0x5c) == 0) ||
         ((*(int *)((int)this + 0x1ec) == 1 || (*(int *)((int)this + 0x1f0) == 1)))) ||
        (iVar6 = FUN_00b3d380(), (*(byte *)(iVar6 + 0x48) & 1) != 0)) ||
       (((DAT_0169de85 != '\0' ||
         (fStack_44 * fStack_44 + fStack_3c * fStack_3c + fStack_40 * fStack_40 <= 0.0)) ||
        (fVar9 = FUN_004885d0((float *)((int)this + 0xac)),
        fVar9 <= (float10)_DAT_015827b4 * (float10)_DAT_015827b4)))) goto LAB_00d22b06;
    fStack_38 = *(float *)((int)this + 0x114) - *(float *)((int)this + 0x48);
    fStack_34 = *(float *)((int)this + 0x118) - *(float *)((int)this + 0x4c);
    fStack_30 = *(float *)((int)this + 0x11c) - *(float *)((int)this + 0x50);
    pfVar3 = (float *)((int)this + 0x114);
    pfVar5 = FUN_00449c20(afStack_20,&fStack_38);
    fStack_5c = *pfVar5;
    fStack_58 = pfVar5[1];
    fStack_54 = pfVar5[2];
    pfVar5 = FUN_00449c20(afStack_20,pfVar3);
    fVar11 = pfVar5[2] * fStack_54 + pfVar5[1] * fStack_58 + *pfVar5 * fStack_5c;
    fStack_38 = fStack_5c - *pfVar5 * fVar11;
    fStack_34 = fStack_58 - pfVar5[1] * fVar11;
    fStack_30 = fStack_54 - pfVar5[2] * fVar11;
    pfVar5 = FUN_00449c20(afStack_2c,&fStack_38);
    fStack_5c = *pfVar5;
    fStack_58 = pfVar5[1];
    fStack_54 = pfVar5[2];
    fStack_38 = fStack_44 - *pfVar3;
    fStack_34 = fStack_40 - *(float *)((int)this + 0x118);
    fStack_30 = fStack_3c - *(float *)((int)this + 0x11c);
    pfVar5 = FUN_00449c20(afStack_20,&fStack_38);
    fStack_50 = *pfVar5;
    fStack_4c = pfVar5[1];
    fStack_48 = pfVar5[2];
    pfVar5 = FUN_00449c20(afStack_20,pfVar3);
    fVar11 = fStack_4c * pfVar5[1] + fStack_48 * pfVar5[2] + fStack_50 * *pfVar5;
    fStack_38 = fStack_50 - fVar11 * *pfVar5;
    fStack_34 = fStack_4c - fVar11 * pfVar5[1];
    fStack_30 = fStack_48 - fVar11 * pfVar5[2];
    pfVar5 = FUN_00449c20(afStack_2c,&fStack_38);
    fStack_50 = *pfVar5;
    fStack_4c = pfVar5[1];
    fVar11 = *(float *)((int)this + 0x118) - fStack_40;
    fStack_48 = pfVar5[2];
    fVar12 = *(float *)((int)this + 0x11c) - fStack_3c;
    fStack_64 = 1.0;
    fStack_68 = -1.0;
    fVar11 = SQRT(fVar11 * fVar11 + fVar12 * fVar12 + (*pfVar3 - fStack_44) * (*pfVar3 - fStack_44))
    ;
    afStack_20[0] = fStack_4c * fStack_58 + fStack_48 * fStack_54 + fStack_50 * fStack_5c;
    if (afStack_20[0] <= -1.0) {
      afStack_20[0] = -1.0;
    }
    if (1.0 <= afStack_20[0]) {
      afStack_20[0] = 1.0;
    }
    fVar9 = (float10)ghidra_CIacos();
    fStack_64 = (float)fVar9;
    if ((((float10)DAT_01582870 < fVar9) || (fStack_64 < DAT_01582874)) ||
       ((uVar7 = FUN_00d21ca0(&fStack_5c,&fStack_50,1.5258789e-05), (char)uVar7 != '\0' ||
        (fVar11 <= 1.5258789e-05)))) goto LAB_00d22b06;
  }
  else {
    piVar4 = (int *)FUN_00b3d240();
    (**(code **)(*piVar4 + 0x38))((void *)(piVar4), &fStack_44,1,DAT_0169deb0,DAT_0169deb4,DAT_0169deb8);
    if (fStack_44 * fStack_44 + fStack_40 * fStack_40 + fStack_3c * fStack_3c <= 0.0)
    goto LAB_00d22b06;
    fStack_38 = *(float *)((int)this + 0x114) - *(float *)((int)this + 0x48);
    fStack_34 = *(float *)((int)this + 0x118) - *(float *)((int)this + 0x4c);
    fStack_30 = *(float *)((int)this + 0x11c) - *(float *)((int)this + 0x50);
    pfVar3 = (float *)((int)this + 0x114);
    pfVar5 = FUN_00449c20(afStack_2c,&fStack_38);
    fStack_5c = *pfVar5;
    fStack_58 = pfVar5[1];
    fStack_54 = pfVar5[2];
    pfVar5 = FUN_00449c20(afStack_2c,(float *)((int)this + 0x48));
    fVar11 = pfVar5[2] * fStack_54 + pfVar5[1] * fStack_58 + *pfVar5 * fStack_5c;
    fStack_38 = fStack_5c - *pfVar5 * fVar11;
    fStack_34 = fStack_58 - pfVar5[1] * fVar11;
    fStack_30 = fStack_54 - pfVar5[2] * fVar11;
    pfVar5 = FUN_00449c20(afStack_20,&fStack_38);
    fStack_5c = *pfVar5;
    fStack_58 = pfVar5[1];
    fStack_54 = pfVar5[2];
    fStack_38 = fStack_44 - *pfVar3;
    fStack_34 = fStack_40 - *(float *)((int)this + 0x118);
    fStack_30 = fStack_3c - *(float *)((int)this + 0x11c);
    pfVar5 = FUN_00449c20(afStack_20,&fStack_38);
    fStack_50 = *pfVar5;
    fStack_4c = pfVar5[1];
    fStack_48 = pfVar5[2];
    pfVar5 = FUN_00449c20(afStack_20,pfVar3);
    fVar11 = pfVar5[1] * fStack_4c + pfVar5[2] * fStack_48 + *pfVar5 * fStack_50;
    fStack_38 = fStack_50 - *pfVar5 * fVar11;
    fStack_34 = fStack_4c - pfVar5[1] * fVar11;
    fStack_30 = fStack_48 - pfVar5[2] * fVar11;
    pfVar5 = FUN_00449c20(afStack_2c,&fStack_38);
    fStack_50 = *pfVar5;
    fStack_4c = pfVar5[1];
    fVar11 = *(float *)((int)this + 0x118) - fStack_40;
    fStack_48 = pfVar5[2];
    fVar12 = *(float *)((int)this + 0x11c) - fStack_3c;
    fStack_68 = 1.0;
    fStack_64 = -1.0;
    fVar11 = SQRT(fVar12 * fVar12 + fVar11 * fVar11 + (*pfVar3 - fStack_44) * (*pfVar3 - fStack_44))
    ;
    afStack_20[0] = fStack_4c * fStack_58 + fStack_48 * fStack_54 + fStack_50 * fStack_5c;
    if (afStack_20[0] <= -1.0) {
      afStack_20[0] = -1.0;
    }
    if (1.0 <= afStack_20[0]) {
      afStack_20[0] = 1.0;
    }
    fVar9 = (float10)ghidra_CIacos();
    fStack_64 = (float)fVar9;
    if (((fVar11 <= 1.5258789e-05) || (DAT_01582870 < fStack_64)) ||
       ((fStack_64 < DAT_01582874 || (iVar6 = FUN_00c41ec0(iVar2), *(int *)(iVar6 + 0x5c) == 0))))
    goto LAB_00d22b06;
  }
  pfVar3 = &fStack_64;
  fStack_68 = fVar11 / _DAT_015827a8;
  fStack_64 = 1.0;
  if (fVar11 / _DAT_015827a8 <= 1.0) {
    pfVar3 = &fStack_68;
  }
  fStack_74 = *pfVar3;
LAB_00d22b06: ;
  if ((ABS(fStack_74) <= 1.5258789e-05) || (*(char *)((int)this + 0x314) != '\0')) {
    DAT_0169de8c = 0.0;
  }
  else {
    fStack_64 = DAT_015827a4 * param_1;
    fStack_68 = 1.0;
    pfVar3 = &fStack_64;
    if (1.0 <= DAT_015827a4 * param_1) {
      pfVar3 = &fStack_68;
    }
    fVar12 = DAT_015827dc + DAT_0169de8c;
    fVar11 = *pfVar3 * fStack_74;
    if (*pfVar3 * fStack_74 <= DAT_0169de8c - _DAT_015827e0) {
      fVar11 = DAT_0169de8c - _DAT_015827e0;
    }
    DAT_0169de8c = fVar11;
    if (fVar12 <= fVar11) {
      DAT_0169de8c = fVar12;
    }
    fStack_60 = 1.0;
    fStack_64 = 0.0;
    afStack_20[0] = DAT_0169de8c;
    if (DAT_0169de8c <= 0.0) {
      afStack_20[0] = 0.0;
    }
    if (1.0 <= afStack_20[0]) {
      afStack_20[0] = 1.0;
    }
    pfVar3 = (float *)FUN_00b0fd00(&fStack_44,&fStack_5c,&fStack_50,afStack_20[0]);
    FUN_00449c20(&fStack_38,pfVar3);
    fStack_60 = 1.0;
    fStack_64 = -1.0;
    afStack_20[0] = fStack_38 * fStack_5c + fStack_34 * fStack_58 + fStack_30 * fStack_54;
    if (afStack_20[0] <= -1.0) {
      afStack_20[0] = -1.0;
    }
    if (1.0 <= afStack_20[0]) {
      afStack_20[0] = 1.0;
    }
    fVar9 = (float10)ghidra_CIacos();
    fStack_60 = (float)fVar9;
    pfVar3 = FUN_00449c20(afStack_20,(float *)((int)this + 0x48));
    fStack_38 = fStack_58 * pfVar3[2] - fStack_54 * pfVar3[1];
    fStack_34 = fStack_54 * *pfVar3 - fStack_5c * pfVar3[2];
    fStack_30 = fStack_5c * pfVar3[1] - fStack_58 * *pfVar3;
    FUN_00449c20(&fStack_44,&fStack_38);
    if (0.0 <= fStack_3c * fStack_48 + fStack_40 * fStack_4c + fStack_44 * fStack_50) {
      fVar11 = -1.0;
    }
    else {
      fVar11 = 1.0;
    }
    fStack_64 = -DAT_015827ac;
    afStack_20[0] = fVar11 * fStack_60;
    if (fVar11 * fStack_60 <= fStack_64) {
      afStack_20[0] = fStack_64;
    }
    if (DAT_015827ac <= afStack_20[0]) {
      afStack_20[0] = DAT_015827ac;
    }
    *(float *)((int)this + 0x174) = afStack_20[0] + *(float *)((int)this + 0x174);
  }
  if ((DAT_0169de85 == '\0') && (iVar6 = FUN_00b3d380(), (*(byte *)(iVar6 + 0x48) & 1) == 0)) {
    if ((((*(char *)((int)this + 0x314) == '\0') && (*(int *)((int)this + 0x1ec) != 2)) &&
        (fVar9 = FUN_004885d0((float *)((int)this + 0xac)),
        (float10)_DAT_015827b4 * (float10)_DAT_015827b4 < fVar9)) &&
       ((2.0 < *(float *)((int)this + 0x2b8) ||
        (iVar2 = FUN_00c41ec0(iVar2), *(int *)(iVar2 + 0x5c) != 0)))) {
      *(undefined1 *)((int)this + 0x23c) = 1;
    }
  }
  else {
    *(undefined1 *)((int)this + 0x23c) = 0;
  }
  if ((*(char *)((int)this + 0x23c) != '\0') &&
     (puVar8 = (undefined *)FUN_00b5b800(), puVar8 != &DAT_01654c10)) {
    fVar11 = (*(float *)((int)this + 0x214) - *(float *)((int)this + 0x100)) /
             *(float *)((int)this + 0x214);
    if (fVar11 <= 0.0) {
      fVar11 = 0.0;
    }
    if (1.0 <= fVar11) {
      fVar11 = 1.0;
    }
    fVar12 = (*(float *)((int)this + 0x24c) - *(float *)((int)this + 0x244)) * fVar11 +
             *(float *)((int)this + 0x244);
    fVar13 = (*(float *)((int)this + 0x248) - *(float *)((int)this + 0x240)) * fVar11 +
             *(float *)((int)this + 0x240);
    fVar11 = *(float *)((int)this + 0x178);
    if (*(float *)((int)this + 0x178) <= fVar13) {
      fVar11 = fVar13;
    }
    if (fVar12 <= fVar11) {
      fVar11 = fVar12;
    }
    fVar10 = (float10)1.4426950408889634 *
             ((float10)param_1 / (float10)*(float *)((int)this + 0x250)) * (float10)-0.30103;
    fVar9 = ROUND(fVar10);
    fVar10 = (float10)f2xm1(fVar10 - fVar9);
    fVar9 = (float10)fscale((float10)1 + fVar10,fVar9);
    *(float *)((int)this + 0x178) =
         (float)(((float10)fVar11 - (float10)*(float *)((int)this + 0x178)) * ((float10)1 - fVar9) +
                (float10)*(float *)((int)this + 0x178));
  }
  return;
}
#undef fStack_74
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef afStack_2c
#undef afStack_20
#undef DAT_015827a4
#undef DAT_0169de85
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#undef _DAT_015827a8
#undef _DAT_015827b4
#undef _DAT_015827e0
#undef _DAT_0169df04
#undef _DAT_0169df08
#undef _DAT_0169df0c
#define DAT_015827a4 (*(float *)GIMG(0x15827a4))
#define DAT_0169de85 (*(char *)GIMG(0x169de85))
#define DAT_0169deb0 (*(undefined4 *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(undefined4 *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(undefined4 *)GIMG(0x169deb8))

// FUN_00d22f30 @ 0x00d22f30 (SporeApp(V2).c:1474333) [frame]
#undef DAT_01582784
#undef DAT_01582785
#undef DAT_01582788
#undef DAT_0158278c
#undef DAT_01582790
#undef DAT_01582794
#undef DAT_01582798
#undef DAT_0158279c
#undef DAT_015827a0
#define DAT_01582784 (*(undefined1 *)GIMG(0x1582784))
#define DAT_01582785 (*(undefined1 *)GIMG(0x1582785))
#define DAT_01582788 (*(undefined4 *)GIMG(0x1582788))
#define DAT_0158278c (*(undefined4 *)GIMG(0x158278c))
#define DAT_01582790 (*(undefined4 *)GIMG(0x1582790))
#define DAT_01582794 (*(undefined4 *)GIMG(0x1582794))
#define DAT_01582798 (*(undefined4 *)GIMG(0x1582798))
#define DAT_0158279c (*(undefined4 *)GIMG(0x158279c))
#define DAT_015827a0 (*(undefined4 *)GIMG(0x15827a0))
void FUN_00d22f30(int param_1)
{
  GHIDRA_FRAME(0x38);
  float *pfVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FARR(float, [11], 0x30)
  
  if (DAT_01582784 == '\0') {
    *(undefined4 *)(param_1 + 0x34) = 0;
    return;
  }
  pfVar1 = &local_34;
  local_34 = SQRT(*(float *)(param_1 + 0x54) * *(float *)(param_1 + 0x54) +
                  *(float *)(param_1 + 0x58) * *(float *)(param_1 + 0x58) +
                  *(float *)(param_1 + 0x5c) * *(float *)(param_1 + 0x5c));
  local_30[0] = SQRT(*(float *)(param_1 + 0xac) * *(float *)(param_1 + 0xac) +
                     *(float *)(param_1 + 0xb0) * *(float *)(param_1 + 0xb0) +
                     *(float *)(param_1 + 0xb4) * *(float *)(param_1 + 0xb4));
  if (local_30[0] <= local_34) {
    pfVar1 = local_30;
  }
  fVar8 = *pfVar1;
  if (*pfVar1 <= DAT_01582788) {
    fVar8 = DAT_01582788;
  }
  if (DAT_0158278c <= fVar8) {
    fVar8 = DAT_0158278c;
  }
  fVar2 = (float10)*(float *)(param_1 + 0x20);
  fVar3 = (float10)*(float *)(param_1 + 0x1c);
  fVar8 = (fVar8 - DAT_01582788) / (DAT_0158278c - DAT_01582788);
  fVar8 = (3.0 - fVar8 * 2.0) * fVar8 * fVar8;
  fVar9 = (DAT_01582794 - DAT_01582790) * fVar8 + DAT_01582790;
  fVar12 = (DAT_0158279c - DAT_01582798) * fVar8 + DAT_01582798;
  fVar4 = (float10)fcos(fVar2 * (float10)(fVar9 * 1.9) + (float10)1.0);
  fVar5 = (float10)fVar12;
  fVar6 = (float10)fVar9;
  fVar7 = (float10)fcos(fVar2 * fVar6);
  fVar8 = (float)(fVar7 * fVar3 * fVar5 * fVar6 +
                 fVar4 * fVar3 * (float10)(fVar9 * 1.9) * fVar5 * (float10)0.5);
  fVar4 = (float10)fcos(fVar2 * (float10)(fVar9 * 1.3) + (float10)0.3);
  fVar2 = (float10)fcos(fVar2 * (float10)(fVar9 * 2.1) + (float10)1.2);
  fVar9 = (float)(fVar2 * fVar3 * (float10)(fVar9 * 2.1) * fVar5 * (float10)0.35 +
                 fVar4 * fVar3 * (float10)(fVar9 * 1.3) * fVar5 * (float10)(float)0x3f333333);
  *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x8c) * fVar8;
  *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x88) * fVar8;
  *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x90) * fVar8;
  fVar13 = *(float *)(param_1 + 0x84) * fVar9 + *(float *)(param_1 + 0x30);
  fVar10 = fVar9 * *(float *)(param_1 + 0x7c) + *(float *)(param_1 + 0x28);
  *(float *)(param_1 + 0x28) = fVar10;
  *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x80) * fVar9 + *(float *)(param_1 + 0x2c);
  *(float *)(param_1 + 0x30) = fVar13;
  fVar8 = *(float *)(param_1 + 0x2c);
  fVar9 = fVar12 * 2.0;
  fVar11 = fVar10 * fVar10 + fVar8 * fVar8 + fVar13 * fVar13;
  if (fVar9 * fVar9 < fVar11) {
    fVar9 = fVar9 / SQRT(fVar11);
    *(float *)(param_1 + 0x28) = fVar10 * fVar9;
    *(float *)(param_1 + 0x2c) = fVar8 * fVar9;
    *(float *)(param_1 + 0x30) = fVar9 * fVar13;
  }
  fVar12 = DAT_015827a0 * fVar12;
  fVar2 = (float10)fcos((float10)*(float *)(param_1 + 0x20) * fVar6 * (float10)1.7 + (float10)0.8);
  fVar2 = fVar2 * fVar6 * (float10)1.7 * (float10)fVar12 * (float10)*(float *)(param_1 + 0x1c) +
          (float10)*(float *)(param_1 + 0x34);
  fVar8 = (float)fVar2;
  *(float *)(param_1 + 0x34) = (float)fVar2;
  if (fVar8 <= -fVar12) {
    fVar8 = -fVar12;
  }
  if (fVar12 <= fVar8) {
    fVar8 = fVar12;
  }
  *(float *)(param_1 + 0x34) = fVar8;
  if (DAT_01582785 != '\0') {
    *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x48);
    *(float *)(param_1 + 0x4c) = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x4c);
    *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x50);
    return;
  }
  *(float *)(param_1 + 0x13c) = *(float *)(param_1 + 0x13c) + *(float *)(param_1 + 0x28);
  *(float *)(param_1 + 0x140) = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x140);
  *(float *)(param_1 + 0x144) = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x144);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x140);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x144);
  return;
}
#undef local_34
#undef local_30
#undef DAT_01582784
#undef DAT_01582785
#undef DAT_01582788
#undef DAT_0158278c
#undef DAT_01582790
#undef DAT_01582794
#undef DAT_01582798
#undef DAT_0158279c
#undef DAT_015827a0
#define DAT_01582784 (*(char *)GIMG(0x1582784))
#define DAT_01582785 (*(char *)GIMG(0x1582785))
#define DAT_01582788 (*(float *)GIMG(0x1582788))
#define DAT_0158278c (*(float *)GIMG(0x158278c))
#define DAT_01582790 (*(float *)GIMG(0x1582790))
#define DAT_01582794 (*(float *)GIMG(0x1582794))
#define DAT_01582798 (*(float *)GIMG(0x1582798))
#define DAT_0158279c (*(float *)GIMG(0x158279c))
#define DAT_015827a0 (*(float *)GIMG(0x15827a0))

// FUN_00d23320 @ 0x00d23320 (SporeApp(V2).c:1474436) [frame]
#undef DAT_015827f0
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#undef DAT_0169df44
#undef DAT_0169df50
#define DAT_015827f0 (*(undefined4 *)GIMG(0x15827f0))
#define DAT_0169deb0 (*(float *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(float *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(float *)GIMG(0x169deb8))
#define DAT_0169df44 (*(undefined4 *)GIMG(0x169df44))
#define DAT_0169df50 (*(undefined4 *)GIMG(0x169df50))
void FUN_00d23320(int param_1)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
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
  
  iVar4 = FUN_00b3d350();
  if ((iVar4 != 0) && (*(int *)(iVar4 + 0x24) != 0)) {
    fVar8 = DAT_0169deb0;
    fVar9 = DAT_0169deb4;
    fVar10 = DAT_0169deb8;
    if ((*(byte *)(param_1 + 0x260) & 2) != 0) {
      fVar8 = *(float *)(param_1 + 0x28c) * DAT_0169deb8 +
              *(float *)(param_1 + 0x280) * DAT_0169deb4 +
              *(float *)(param_1 + 0x274) * DAT_0169deb0;
      fVar9 = *(float *)(param_1 + 0x290) * DAT_0169deb8 +
              *(float *)(param_1 + 0x284) * DAT_0169deb4 +
              *(float *)(param_1 + 0x278) * DAT_0169deb0;
      fVar10 = *(float *)(param_1 + 0x294) * DAT_0169deb8 +
               *(float *)(param_1 + 0x288) * DAT_0169deb4 +
               *(float *)(param_1 + 0x27c) * DAT_0169deb0;
    }
    fVar1 = *(float *)(param_1 + 0x270);
    local_30 = *(float *)(param_1 + 0x264) + fVar1 * fVar8;
    local_2c = *(float *)(param_1 + 0x268) + fVar1 * fVar9;
    local_28 = *(float *)(param_1 + 0x26c) + fVar1 * fVar10;
    local_34 = *(float *)(param_1 + 0x25c);
    fVar8 = DAT_0169df4c;
    fVar9 = DAT_0169df44;
    fVar10 = DAT_0169df48;
    if ((*(byte *)(param_1 + 0x260) & 2) != 0) {
      fVar9 = *(float *)(param_1 + 0x28c) * DAT_0169df4c +
              *(float *)(param_1 + 0x280) * DAT_0169df48 +
              *(float *)(param_1 + 0x274) * DAT_0169df44;
      fVar10 = *(float *)(param_1 + 0x290) * DAT_0169df4c +
               *(float *)(param_1 + 0x284) * DAT_0169df48 +
               *(float *)(param_1 + 0x278) * DAT_0169df44;
      fVar8 = *(float *)(param_1 + 0x294) * DAT_0169df4c +
              *(float *)(param_1 + 0x288) * DAT_0169df48 +
              *(float *)(param_1 + 0x27c) * DAT_0169df44;
    }
    fVar1 = *(float *)(param_1 + 0x270);
    fVar11 = DAT_0169df50;
    fVar12 = DAT_0169df54;
    fVar13 = DAT_0169df58;
    if ((*(byte *)(param_1 + 0x260) & 2) != 0) {
      fVar11 = *(float *)(param_1 + 0x28c) * DAT_0169df58 +
               *(float *)(param_1 + 0x280) * DAT_0169df54 +
               *(float *)(param_1 + 0x274) * DAT_0169df50;
      fVar12 = *(float *)(param_1 + 0x290) * DAT_0169df58 +
               *(float *)(param_1 + 0x284) * DAT_0169df54 +
               *(float *)(param_1 + 0x278) * DAT_0169df50;
      local_44 = *(float *)(param_1 + 0x294) * DAT_0169df58 +
                 *(float *)(param_1 + 0x288) * DAT_0169df54;
      fVar13 = local_44 + *(float *)(param_1 + 0x27c) * DAT_0169df50;
    }
    fVar2 = *(float *)(param_1 + 0x270);
    fVar7 = (float10)fptan((float10)*(float *)(param_1 + 600));
    fVar3 = *(float *)(param_1 + 0x220);
    local_20 = fVar1 * fVar10 * fVar3 + local_2c;
    local_1c = fVar1 * fVar8 * fVar3 + local_28;
    local_24 = fVar1 * fVar9 * fVar3 + local_30;
    local_38 = (float)(fVar7 * (float10)*(float *)(param_1 + 0x220));
    local_8 = fVar12 * fVar2 * local_38;
    local_4 = fVar13 * fVar2 * local_38;
    local_c = fVar11 * fVar2 * local_38;
    local_18 = local_c + local_24;
    local_14 = local_8 + local_20;
    local_8 = local_20 - local_8;
    local_10 = local_4 + local_1c;
    local_c = local_24 - local_c;
    local_4 = local_1c - local_4;
    fVar7 = FUN_00b7ef70(iVar4,&local_30);
    local_38 = (float)fVar7;
    fVar7 = FUN_00b7ef70(iVar4,&local_24);
    local_44 = (float)fVar7;
    fVar7 = FUN_00b7e390(iVar4);
    fVar8 = (float)fVar7;
    if ((float10)local_44 < fVar7) {
      local_44 = fVar8;
    }
    fVar7 = FUN_00b7ef70(iVar4,&local_18);
    local_3c = (float)fVar7;
    if (fVar7 < (float10)fVar8) {
      local_3c = fVar8;
    }
    fVar7 = FUN_00b7ef70(iVar4,&local_c);
    local_40 = (float)fVar7;
    if (fVar7 < (float10)fVar8) {
      local_40 = fVar8;
    }
    pfVar6 = &local_40;
    if (local_40 <= local_3c) {
      pfVar6 = &local_3c;
    }
    pfVar5 = &local_44;
    if (local_44 <= local_38) {
      pfVar5 = &local_38;
    }
    if (*pfVar5 <= *pfVar6 && *pfVar6 != *pfVar5) {
      pfVar5 = pfVar6;
    }
    fVar7 = (float10)fptan((float10)local_34);
    fVar7 = fVar7 * (float10)*(float *)(param_1 + 0x220) + (float10)*pfVar5 + (float10)DAT_015827f0;
    local_34 = (float)fVar7;
    if ((float10)local_28 * (float10)local_28 +
        (float10)local_2c * (float10)local_2c + (float10)local_30 * (float10)local_30 <
        fVar7 * fVar7) {
      pfVar6 = FUN_00449c20(&local_c,&local_30);
      fVar8 = *pfVar6;
      fVar9 = pfVar6[1];
      fVar10 = pfVar6[2];
      *(ushort *)(param_1 + 0x260) = *(ushort *)(param_1 + 0x260) | 4;
      *(float *)(param_1 + 0x264) = fVar8 * local_34;
      *(short *)(param_1 + 0x262) = *(short *)(param_1 + 0x262) + 1;
      *(float *)(param_1 + 0x268) = fVar9 * local_34;
      *(float *)(param_1 + 0x26c) = fVar10 * local_34;
    }
  }
  return;
}
#undef local_44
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
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015827f0
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#undef DAT_0169df44
#undef DAT_0169df50
#define DAT_015827f0 (*(float *)GIMG(0x15827f0))
#define DAT_0169deb0 (*(undefined4 *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(undefined4 *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(undefined4 *)GIMG(0x169deb8))
#define DAT_0169df44 (*(float *)GIMG(0x169df44))
#define DAT_0169df50 (*(float *)GIMG(0x169df50))

// FUN_00d247f0 @ 0x00d247f0 (SporeApp(V2).c:1475085) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0158275d
#undef DAT_0158275e
#undef DAT_0158275f
#undef DAT_0158276c
#undef DAT_01582770
#undef DAT_01582774
#undef DAT_01582778
#undef DAT_0158277c
#undef DAT_01582780
#undef DAT_01582784
#undef DAT_01582785
#undef DAT_01582788
#undef DAT_0158278c
#undef DAT_01582790
#undef DAT_01582794
#undef DAT_01582798
#undef DAT_0158279c
#undef DAT_015827a0
#undef DAT_015827a4
#undef DAT_015827b0
#undef DAT_015827bc
#undef DAT_015827c4
#undef DAT_015827cc
#undef DAT_015827d0
#undef DAT_015827d4
#undef DAT_015827f0
#undef DAT_015827f4
#undef DAT_015827f8
#undef DAT_0169de80
#undef DAT_0169de81
#undef DAT_0169de84
#undef DAT_0169de90
#undef DAT_0169de94
#undef _DAT_01582760
#undef _DAT_01582764
#undef _DAT_01582768
#undef _DAT_015827a8
#undef _DAT_015827b4
#undef _DAT_015827b8
#undef _DAT_015827c0
#undef _DAT_015827c8
#undef _DAT_015827d8
#undef _DAT_015827fc
#define DAT_0158275d (*(char *)GIMG(0x158275d))
#define DAT_0158275e (*(undefined1 *)GIMG(0x158275e))
#define DAT_0158275f (*(undefined1 *)GIMG(0x158275f))
#define DAT_0158276c (*(undefined4 *)GIMG(0x158276c))
#define DAT_01582770 (*(undefined4 *)GIMG(0x1582770))
#define DAT_01582774 (*(undefined4 *)GIMG(0x1582774))
#define DAT_01582778 (*(undefined4 *)GIMG(0x1582778))
#define DAT_0158277c (*(undefined4 *)GIMG(0x158277c))
#define DAT_01582780 (*(undefined4 *)GIMG(0x1582780))
#define DAT_01582784 (*(undefined1 *)GIMG(0x1582784))
#define DAT_01582785 (*(undefined1 *)GIMG(0x1582785))
#define DAT_01582788 (*(undefined4 *)GIMG(0x1582788))
#define DAT_0158278c (*(undefined4 *)GIMG(0x158278c))
#define DAT_01582790 (*(undefined4 *)GIMG(0x1582790))
#define DAT_01582794 (*(undefined4 *)GIMG(0x1582794))
#define DAT_01582798 (*(undefined4 *)GIMG(0x1582798))
#define DAT_0158279c (*(undefined4 *)GIMG(0x158279c))
#define DAT_015827a0 (*(undefined4 *)GIMG(0x15827a0))
#define DAT_015827a4 (*(undefined4 *)GIMG(0x15827a4))
#define DAT_015827b0 (*(float *)GIMG(0x15827b0))
#define DAT_015827bc (*(float *)GIMG(0x15827bc))
#define DAT_015827c4 (*(undefined4 *)GIMG(0x15827c4))
#define DAT_015827cc (*(undefined4 *)GIMG(0x15827cc))
#define DAT_015827d0 (*(undefined4 *)GIMG(0x15827d0))
#define DAT_015827d4 (*(undefined4 *)GIMG(0x15827d4))
#define DAT_015827f0 (*(undefined4 *)GIMG(0x15827f0))
#define DAT_015827f4 (*(undefined4 *)GIMG(0x15827f4))
#define DAT_015827f8 (*(undefined4 *)GIMG(0x15827f8))
#define DAT_0169de80 (*(undefined1 *)GIMG(0x169de80))
#define DAT_0169de81 (*(undefined1 *)GIMG(0x169de81))
#define DAT_0169de84 (*(char *)GIMG(0x169de84))
#define DAT_0169de90 (*(float *)GIMG(0x169de90))
#define DAT_0169de94 (*(float *)GIMG(0x169de94))
#define _DAT_01582760 (*(undefined4 *)GIMG(0x1582760))
#define _DAT_01582764 (*(undefined4 *)GIMG(0x1582764))
#define _DAT_01582768 (*(undefined4 *)GIMG(0x1582768))
#define _DAT_015827a8 (*(undefined4 *)GIMG(0x15827a8))
#define _DAT_015827b4 (*(undefined4 *)GIMG(0x15827b4))
#define _DAT_015827b8 (*(undefined4 *)GIMG(0x15827b8))
#define _DAT_015827c0 (*(undefined4 *)GIMG(0x15827c0))
#define _DAT_015827c8 (*(undefined4 *)GIMG(0x15827c8))
#define _DAT_015827d8 (*(undefined4 *)GIMG(0x15827d8))
#define _DAT_015827fc (*(undefined4 *)GIMG(0x15827fc))
void FUN_00d247f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined *puVar4;
  uint *puVar5;
  float *pfVar6;
  void *this;
  undefined4 *unaff_EBP;
  int *unaff_ESI;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FARR(undefined4 *, [2], 0x10)
#define puStack_8 GHIDRA_FVAR(undefined *, 0x8)
  
  if (((*(int **)(param_1 + 0x308) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)(param_1 + 0x308) + 0x24))((void *)(*(int *)(param_1 + 0x308)), 0x1102b20,local_10), cVar1 != '\0')
      ) && (*(short *)((int)local_10[0] + 0x12) == 0xd)) {
    puVar2 = FUN_0041ea70(local_10[0]);
    *(undefined4 *)(param_1 + 0x220) = *puVar2;
  }
  if (((*(int **)(param_1 + 0x308) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)(param_1 + 0x308) + 0x24))((void *)(*(int *)(param_1 + 0x308)), 0x1102b2f,local_10), cVar1 != '\0')
      ) && (*(short *)((int)local_10[0] + 0x12) == 0xd)) {
    puVar2 = FUN_0041ea70(local_10[0]);
    *(undefined4 *)(param_1 + 0x224) = *puVar2;
  }
  piVar3 = (int *)PropertyManager();
  piStack_14 = (int *)0x0;
  uVar7 = 0xd03a25cf;
  uVar8 = 0xad56080c;
  puVar4 = (undefined *)FUN_00b5b800();
  piVar9 = piStack_14;
  if (puVar4 == &DAT_01654c10) {
    uVar7 = 0x70ec1123;
    uVar8 = 0x408a0100;
    puStack_8 = &DAT_00b1b104;
  }
  if (piStack_14 != (int *)0x0) {
    piStack_14 = (int *)0x0;
    (**(code **)(*piVar9 + 4))((void *)(piVar9));
  }
  cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar7,uVar8,&piStack_14);
  if (cVar1 != '\0') {
    if (unaff_ESI != (int *)0x0) {
      cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xb060e649,&stack0xffffffe4);
      if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 9)) {
        puVar5 = FUN_0041e990(unaff_EBP);
        if (*puVar5 < 3) {
          *(uint *)(param_1 + 0x1ec) = *puVar5;
        }
      }
      if (unaff_ESI != (int *)0x0) {
        cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xb03ee61d,&stack0xffffffe4);
        if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
          puVar2 = FUN_0041ea70(unaff_EBP);
          *(undefined4 *)(param_1 + 0x218) = *puVar2;
        }
        if (unaff_ESI != (int *)0x0) {
          cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x503ee62b,&stack0xffffffe4);
          if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
            pfVar6 = (float *)FUN_0041ea70(unaff_EBP);
            *(float *)(param_1 + 0x21c) = *pfVar6 * 0.017453292;
          }
          if (unaff_ESI != (int *)0x0) {
            cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x303eb34d,&stack0xffffffe4);
            if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
              puVar2 = FUN_0041ea70(unaff_EBP);
              *(undefined4 *)(param_1 + 0x210) = *puVar2;
            }
            if (unaff_ESI != (int *)0x0) {
              cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x703eb357,&stack0xffffffe4);
              if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                puVar2 = FUN_0041ea70(unaff_EBP);
                *(undefined4 *)(param_1 + 0x214) = *puVar2;
              }
              if (unaff_ESI != (int *)0x0) {
                cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xd0723c18,&stack0xffffffe4);
                if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 1)) {
                  puVar2 = FUN_0041e920(unaff_EBP);
                  DAT_0169de80 = *(undefined1 *)puVar2;
                }
                if (unaff_ESI != (int *)0x0) {
                  cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x30723c1d,&stack0xffffffe4);
                  if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 1)) {
                    puVar2 = FUN_0041e920(unaff_EBP);
                    DAT_0169de81 = *(undefined1 *)puVar2;
                  }
                  if (unaff_ESI != (int *)0x0) {
                    cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x50723c22,&stack0xffffffe4);
                    if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                      pfVar6 = (float *)FUN_0041ea70(unaff_EBP);
                      DAT_01582850 = *pfVar6 * 0.017453292;
                    }
                    if (unaff_ESI != (int *)0x0) {
                      cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xf0723c26,&stack0xffffffe4);
                      if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                        pfVar6 = (float *)FUN_0041ea70(unaff_EBP);
                        DAT_01582854 = *pfVar6 * 0.017453292;
                      }
                      if (unaff_ESI != (int *)0x0) {
                        cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x70723c2c,&stack0xffffffe4);
                        if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                          pfVar6 = (float *)FUN_0041ea70(unaff_EBP);
                          DAT_01582858 = *pfVar6 * 0.017453292;
                        }
                        if (unaff_ESI != (int *)0x0) {
                          cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x70723c32,&stack0xffffffe4);
                          if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                            pfVar6 = (float *)FUN_0041ea70(unaff_EBP);
                            DAT_0158285c = *pfVar6 * 0.017453292;
                          }
                          if (unaff_ESI != (int *)0x0) {
                            cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x90723c38,&stack0xffffffe4);
                            if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                              pfVar6 = (float *)FUN_0041ea70(unaff_EBP);
                              DAT_01582860 = *pfVar6 * 0.017453292;
                            }
                            if (unaff_ESI != (int *)0x0) {
                              cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xb0723c3c,&stack0xffffffe4);
                              if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                pfVar6 = (float *)FUN_0041ea70(unaff_EBP);
                                DAT_01582864 = *pfVar6 * 0.017453292;
                              }
                              if (unaff_ESI != (int *)0x0) {
                                cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x7b68967,&stack0xffffffe4)
                                ;
                                if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                  pfVar6 = (float *)FUN_0041ea70(unaff_EBP);
                                  *(float *)(param_1 + 0x208) = *pfVar6 * 0.017453292;
                                }
                                if (unaff_ESI != (int *)0x0) {
                                  cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                    ((void *)(unaff_ESI), 0x7b68979,&stack0xffffffe4);
                                  if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd))
                                  {
                                    pfVar6 = (float *)FUN_0041ea70(unaff_EBP);
                                    *(float *)(param_1 + 0x20c) = *pfVar6 * 0.017453292;
                                  }
                                  if (unaff_ESI != (int *)0x0) {
                                    cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                      ((void *)(unaff_ESI), 0x19bdd9c,&stack0xffffffe4);
                                    if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 1))
                                    {
                                      puVar2 = FUN_0041e920(unaff_EBP);
                                      DAT_0169de82 = *(undefined1 *)puVar2;
                                    }
                                    if (unaff_ESI != (int *)0x0) {
                                      cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                        ((void *)(unaff_ESI), 0x19d778a,&stack0xffffffe4);
                                      if ((cVar1 != '\0') &&
                                         (*(short *)((int)unaff_EBP + 0x12) == 1)) {
                                        puVar2 = FUN_0041e920(unaff_EBP);
                                        DAT_0158275c = *(undefined1 *)puVar2;
                                      }
                                      if (unaff_ESI != (int *)0x0) {
                                        cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                          ((void *)(unaff_ESI), 0xf06d1e9b,&stack0xffffffe4);
                                        if ((cVar1 != '\0') &&
                                           (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                          pfVar6 = (float *)FUN_0041ea70(unaff_EBP);
                                          *(float *)(param_1 + 0x1f8) = *pfVar6 * 0.0034906585;
                                        }
                                        if (unaff_ESI != (int *)0x0) {
                                          cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                            ((void *)(unaff_ESI), 0x306d1e9e,&stack0xffffffe4);
                                          if ((cVar1 != '\0') &&
                                             (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                            pfVar6 = (float *)FUN_0041ea70(unaff_EBP);
                                            *(float *)(param_1 + 0x1fc) = *pfVar6 * 0.0034906585;
                                          }
                                          if (((unaff_ESI != (int *)0x0) &&
                                              (cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                 ((void *)(unaff_ESI), 0x506d1ea0,&stack0xffffffe4),
                                              cVar1 != '\0')) &&
                                             (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                            puVar2 = FUN_0041ea70(unaff_EBP);
                                            *(undefined4 *)(param_1 + 0x200) = *puVar2;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    pfVar6 = (float *)(param_1 + 0x240);
    uVar10 = 0xedb1e6ec;
    piVar9 = unaff_ESI;
    FUN_006a10c0(unaff_ESI,0xedb1e6ec,pfVar6,uVar7,uVar8);
    *pfVar6 = *pfVar6 * 0.017453292;
    pfVar6 = (float *)(param_1 + 0x248);
    *(float *)(param_1 + 0x244) = *(float *)(param_1 + 0x244) * 0.017453292;
    FUN_006a10c0(unaff_ESI,0x50c6e997,pfVar6,piVar9,uVar10);
    *pfVar6 = *pfVar6 * 0.017453292;
    *(float *)(param_1 + 0x24c) = *(float *)(param_1 + 0x24c) * 0.017453292;
    if (unaff_ESI != (int *)0x0) {
      cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x22fb568c,&stack0xffffffe4);
      if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
        puVar2 = FUN_0041ea70(unaff_EBP);
        *(undefined4 *)(param_1 + 0x250) = *puVar2;
      }
      if (unaff_ESI != (int *)0x0) {
        cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x14f8c017,&stack0xffffffe4);
        if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
          puVar2 = FUN_0041ea70(unaff_EBP);
          _DAT_015827b4 = *puVar2;
        }
        if (unaff_ESI != (int *)0x0) {
          cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xeec1bc52,&stack0xffffffe4);
          if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
            puVar2 = FUN_0041ea70(unaff_EBP);
            DAT_015827a4 = *puVar2;
          }
          if (((unaff_ESI != (int *)0x0) &&
              (cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x47a9c597,&stack0xffffffe4), cVar1 != '\0')
              ) && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
            pfVar6 = (float *)FUN_0041ea70(unaff_EBP);
            DAT_01582870 = *pfVar6;
          }
        }
      }
    }
    DAT_01582870 = DAT_01582870 * 0.017453292;
    if (((unaff_ESI != (int *)0x0) &&
        (cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x8c78383d,&stack0xffffffe4), cVar1 != '\0')) &&
       (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
      pfVar6 = (float *)FUN_0041ea70(unaff_EBP);
      DAT_01582874 = *pfVar6;
    }
    DAT_01582874 = DAT_01582874 * 0.017453292;
    if (unaff_ESI != (int *)0x0) {
      cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xc8624936,&stack0xffffffe4);
      if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
        puVar2 = FUN_0041ea70(unaff_EBP);
        _DAT_015827a8 = *puVar2;
      }
      if (unaff_ESI != (int *)0x0) {
        cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x3dbe5f51,&stack0xffffffe4);
        if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
          puVar2 = FUN_0041ea70(unaff_EBP);
          DAT_015827b0 = *puVar2;
        }
        if (unaff_ESI != (int *)0x0) {
          cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x126ecc27,&stack0xffffffe4);
          if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
            puVar2 = FUN_0041ea70(unaff_EBP);
            _DAT_015827b8 = *puVar2;
          }
          if (unaff_ESI != (int *)0x0) {
            cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xe815bc27,&stack0xffffffe4);
            if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
              puVar2 = FUN_0041ea70(unaff_EBP);
              DAT_015827bc = *puVar2;
            }
            if (unaff_ESI != (int *)0x0) {
              cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xb5f3ddd9,&stack0xffffffe4);
              if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                puVar2 = FUN_0041ea70(unaff_EBP);
                _DAT_015827c0 = *puVar2;
              }
              if (unaff_ESI != (int *)0x0) {
                cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x61197290,&stack0xffffffe4);
                if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                  puVar2 = FUN_0041ea70(unaff_EBP);
                  DAT_015827c4 = *puVar2;
                }
                if (unaff_ESI != (int *)0x0) {
                  cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xbc7c9cee,&stack0xffffffe4);
                  if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                    puVar2 = FUN_0041ea70(unaff_EBP);
                    _DAT_015827c8 = *puVar2;
                  }
                  if (unaff_ESI != (int *)0x0) {
                    cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x60ea71bd,&stack0xffffffe4);
                    if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                      puVar2 = FUN_0041ea70(unaff_EBP);
                      DAT_015827cc = *puVar2;
                    }
                    if (unaff_ESI != (int *)0x0) {
                      cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x8a1a6bc7,&stack0xffffffe4);
                      if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                        puVar2 = FUN_0041ea70(unaff_EBP);
                        DAT_015827d0 = *puVar2;
                      }
                      if (unaff_ESI != (int *)0x0) {
                        cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x29ce91,&stack0xffffffe4);
                        if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                          puVar2 = FUN_0041ea70(unaff_EBP);
                          DAT_015827d4 = *puVar2;
                        }
                        if (unaff_ESI != (int *)0x0) {
                          cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x8d98b7f8,&stack0xffffffe4);
                          if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                            puVar2 = FUN_0041ea70(unaff_EBP);
                            _DAT_015827d8 = *puVar2;
                          }
                          if (unaff_ESI != (int *)0x0) {
                            cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xff6e121b,&stack0xffffffe4);
                            if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                              puVar2 = FUN_0041ea70(unaff_EBP);
                              DAT_0169de90 = *puVar2;
                            }
                            if (unaff_ESI != (int *)0x0) {
                              cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xca517888,&stack0xffffffe4);
                              if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                puVar2 = FUN_0041ea70(unaff_EBP);
                                DAT_0169de94 = *puVar2;
                              }
                              if (unaff_ESI != (int *)0x0) {
                                cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                  ((void *)(unaff_ESI), 0x7be527ed,&stack0xffffffe4);
                                if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                  puVar2 = FUN_0041ea70(unaff_EBP);
                                  DAT_0169de98 = *puVar2;
                                }
                                if (unaff_ESI != (int *)0x0) {
                                  cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                    ((void *)(unaff_ESI), 0x1a57b85,&stack0xffffffe4);
                                  if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd))
                                  {
                                    puVar2 = FUN_0041ea70(unaff_EBP);
                                    _DAT_01582760 = *puVar2;
                                  }
                                  if (unaff_ESI != (int *)0x0) {
                                    cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                      ((void *)(unaff_ESI), 0x1a57b91,&stack0xffffffe4);
                                    if ((cVar1 != '\0') &&
                                       (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                      puVar2 = FUN_0041ea70(unaff_EBP);
                                      _DAT_01582764 = *puVar2;
                                    }
                                    if (unaff_ESI != (int *)0x0) {
                                      cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                        ((void *)(unaff_ESI), 0x1a57b9b,&stack0xffffffe4);
                                      if ((cVar1 != '\0') &&
                                         (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                        puVar2 = FUN_0041ea70(unaff_EBP);
                                        _DAT_01582768 = *puVar2;
                                      }
                                      if (unaff_ESI != (int *)0x0) {
                                        cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                          ((void *)(unaff_ESI), 0x2797fff,&stack0xffffffe4);
                                        if ((cVar1 != '\0') &&
                                           (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                          puVar2 = FUN_0041ea70(unaff_EBP);
                                          *(undefined4 *)(param_1 + 0x254) = *puVar2;
                                        }
                                        if (unaff_ESI != (int *)0x0) {
                                          cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                            ((void *)(unaff_ESI), 0xd03ee49b,&stack0xffffffe4);
                                          if ((cVar1 != '\0') &&
                                             (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                            puVar2 = FUN_0041ea70(unaff_EBP);
                                            *(undefined4 *)(param_1 + 0x228) = *puVar2;
                                          }
                                          if (unaff_ESI != (int *)0x0) {
                                            cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                              ((void *)(unaff_ESI), 0x703ee4a1,&stack0xffffffe4);
                                            if ((cVar1 != '\0') &&
                                               (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                              puVar2 = FUN_0041ea70(unaff_EBP);
                                              *(undefined4 *)(param_1 + 0x22c) = *puVar2;
                                            }
                                            if (unaff_ESI != (int *)0x0) {
                                              cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                ((void *)(unaff_ESI), 0x503ee4a2,&stack0xffffffe4);
                                              if ((cVar1 != '\0') &&
                                                 (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                                puVar2 = FUN_0041ea70(unaff_EBP);
                                                *(undefined4 *)(param_1 + 0x230) = *puVar2;
                                              }
                                              if (unaff_ESI != (int *)0x0) {
                                                cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                  ((void *)(unaff_ESI), 0x303ee4a4,&stack0xffffffe4);
                                                if ((cVar1 != '\0') &&
                                                   (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                                  puVar2 = FUN_0041ea70(unaff_EBP);
                                                  *(undefined4 *)(param_1 + 0x234) = *puVar2;
                                                }
                                                if (unaff_ESI != (int *)0x0) {
                                                  cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                    ((void *)(unaff_ESI), 0xf03ee4a8,&stack0xffffffe4);
                                                  if ((cVar1 != '\0') &&
                                                     (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                                    puVar2 = FUN_0041ea70(unaff_EBP);
                                                    *(undefined4 *)(param_1 + 0x238) = *puVar2;
                                                  }
                                                  if (unaff_ESI != (int *)0x0) {
                                                    cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                      ((void *)(unaff_ESI), 0x50652350,&stack0xffffffe4);
                                                    if ((cVar1 != '\0') &&
                                                       (*(short *)((int)unaff_EBP + 0x12) == 1)) {
                                                      puVar2 = FUN_0041e920(unaff_EBP);
                                                      DAT_0158275e = *(undefined1 *)puVar2;
                                                    }
                                                    if (unaff_ESI != (int *)0x0) {
                                                      cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                        ((void *)(unaff_ESI), 0x50692031,&stack0xffffffe4
                                                                        );
                                                      if ((cVar1 != '\0') &&
                                                         (*(short *)((int)unaff_EBP + 0x12) == 1)) {
                                                        puVar2 = FUN_0041e920(unaff_EBP);
                                                        DAT_0158275f = *(undefined1 *)puVar2;
                                                      }
                                                      if (unaff_ESI != (int *)0x0) {
                                                        cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                          ((void *)(unaff_ESI), 0x90652352,
                                                                           &stack0xffffffe4);
                                                        if ((cVar1 != '\0') &&
                                                           (*(short *)((int)unaff_EBP + 0x12) == 0xd
                                                           )) {
                                                          puVar2 = FUN_0041ea70(unaff_EBP);
                                                          DAT_0158276c = *puVar2;
                                                        }
                                                        if (unaff_ESI != (int *)0x0) {
                                                          cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                            ((void *)(unaff_ESI), 0x70652353,
                                                                             &stack0xffffffe4);
                                                          if ((cVar1 != '\0') &&
                                                             (*(short *)((int)unaff_EBP + 0x12) ==
                                                              0xd)) {
                                                            puVar2 = FUN_0041ea70(unaff_EBP);
                                                            DAT_01582770 = *puVar2;
                                                          }
                                                          if (unaff_ESI != (int *)0x0) {
                                                            cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                              ((void *)(unaff_ESI), 0x10652354,
                                                                               &stack0xffffffe4);
                                                            if ((cVar1 != '\0') &&
                                                               (*(short *)((int)unaff_EBP + 0x12) ==
                                                                0xd)) {
                                                              puVar2 = FUN_0041ea70(unaff_EBP);
                                                              DAT_01582774 = *puVar2;
                                                            }
                                                            if (unaff_ESI != (int *)0x0) {
                                                              cVar1 = (**(code **)(*unaff_ESI + 0x24
                                                                                  ))(0xf0652355,
                                                                                     &
                                                  stack0xffffffe4);
                                                  if ((cVar1 != '\0') &&
                                                     (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                                    puVar2 = FUN_0041ea70(unaff_EBP);
                                                    DAT_01582778 = *puVar2;
                                                  }
                                                  if (unaff_ESI != (int *)0x0) {
                                                    cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                      ((void *)(unaff_ESI), 0xf0652356,&stack0xffffffe4);
                                                    if ((cVar1 != '\0') &&
                                                       (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                                      puVar2 = FUN_0041ea70(unaff_EBP);
                                                      DAT_0158277c = *puVar2;
                                                    }
                                                    if (unaff_ESI != (int *)0x0) {
                                                      cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                        ((void *)(unaff_ESI), 0x3065235a,&stack0xffffffe4
                                                                        );
                                                      if ((cVar1 != '\0') &&
                                                         (*(short *)((int)unaff_EBP + 0x12) == 0xd))
                                                      {
                                                        puVar2 = FUN_0041ea70(unaff_EBP);
                                                        DAT_01582780 = *puVar2;
                                                      }
                                                      if (unaff_ESI != (int *)0x0) {
                                                        cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                          ((void *)(unaff_ESI), 0x706913e6,
                                                                           &stack0xffffffe4);
                                                        if ((cVar1 != '\0') &&
                                                           (*(short *)((int)unaff_EBP + 0x12) == 1))
                                                        {
                                                          puVar2 = FUN_0041e920(unaff_EBP);
                                                          DAT_01582784 = *(undefined1 *)puVar2;
                                                        }
                                                        if (unaff_ESI != (int *)0x0) {
                                                          cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                            ((void *)(unaff_ESI), 0x50692288,
                                                                             &stack0xffffffe4);
                                                          if ((cVar1 != '\0') &&
                                                             (*(short *)((int)unaff_EBP + 0x12) == 1
                                                             )) {
                                                            puVar2 = FUN_0041e920(unaff_EBP);
                                                            DAT_01582785 = *(undefined1 *)puVar2;
                                                          }
                                                          if (unaff_ESI != (int *)0x0) {
                                                            cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                              ((void *)(unaff_ESI), 0xf06913e7,
                                                                               &stack0xffffffe4);
                                                            if ((cVar1 != '\0') &&
                                                               (*(short *)((int)unaff_EBP + 0x12) ==
                                                                0xd)) {
                                                              puVar2 = FUN_0041ea70(unaff_EBP);
                                                              DAT_01582788 = *puVar2;
                                                            }
                                                            if (unaff_ESI != (int *)0x0) {
                                                              cVar1 = (**(code **)(*unaff_ESI + 0x24
                                                                                  ))(0x706913e8,
                                                                                     &
                                                  stack0xffffffe4);
                                                  if ((cVar1 != '\0') &&
                                                     (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                                    puVar2 = FUN_0041ea70(unaff_EBP);
                                                    DAT_0158278c = *puVar2;
                                                  }
                                                  if (unaff_ESI != (int *)0x0) {
                                                    cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                      ((void *)(unaff_ESI), 0xd06913ea,&stack0xffffffe4);
                                                    if ((cVar1 != '\0') &&
                                                       (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                                      puVar2 = FUN_0041ea70(unaff_EBP);
                                                      DAT_01582790 = *puVar2;
                                                    }
                                                    if (unaff_ESI != (int *)0x0) {
                                                      cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                        ((void *)(unaff_ESI), 0xd06913ea,&stack0xffffffe4
                                                                        );
                                                      if ((cVar1 != '\0') &&
                                                         (*(short *)((int)unaff_EBP + 0x12) == 0xd))
                                                      {
                                                        puVar2 = FUN_0041ea70(unaff_EBP);
                                                        DAT_01582794 = *puVar2;
                                                      }
                                                      if (unaff_ESI != (int *)0x0) {
                                                        cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                          ((void *)(unaff_ESI), 0x106913eb,
                                                                           &stack0xffffffe4);
                                                        if ((cVar1 != '\0') &&
                                                           (*(short *)((int)unaff_EBP + 0x12) == 0xd
                                                           )) {
                                                          puVar2 = FUN_0041ea70(unaff_EBP);
                                                          DAT_01582798 = *puVar2;
                                                        }
                                                        if (unaff_ESI != (int *)0x0) {
                                                          cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                            ((void *)(unaff_ESI), 0x506913ed,
                                                                             &stack0xffffffe4);
                                                          if ((cVar1 != '\0') &&
                                                             (*(short *)((int)unaff_EBP + 0x12) ==
                                                              0xd)) {
                                                            puVar2 = FUN_0041ea70(unaff_EBP);
                                                            DAT_0158279c = *puVar2;
                                                          }
                                                          if (unaff_ESI != (int *)0x0) {
                                                            cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                              ((void *)(unaff_ESI), 0xf0692887,
                                                                               &stack0xffffffe4);
                                                            if ((cVar1 != '\0') &&
                                                               (*(short *)((int)unaff_EBP + 0x12) ==
                                                                0xd)) {
                                                              puVar2 = FUN_0041ea70(unaff_EBP);
                                                              DAT_015827a0 = *puVar2;
                                                            }
                                                            if (unaff_ESI != (int *)0x0) {
                                                              cVar1 = (**(code **)(*unaff_ESI + 0x24
                                                                                  ))(0x582c3384,
                                                                                     &
                                                  stack0xffffffe4);
                                                  if ((cVar1 != '\0') &&
                                                     (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
                                                    puVar2 = FUN_0041ea70(unaff_EBP);
                                                    DAT_015827f0 = *puVar2;
                                                  }
                                                  if (unaff_ESI != (int *)0x0) {
                                                    cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                      ((void *)(unaff_ESI), 0x1c71aad,&stack0xffffffe4);
                                                    if ((cVar1 != '\0') &&
                                                       (*(short *)((int)unaff_EBP + 0x12) == 1)) {
                                                      puVar2 = FUN_0041e920(unaff_EBP);
                                                      DAT_01582786 = *(undefined1 *)puVar2;
                                                    }
                                                    if (unaff_ESI != (int *)0x0) {
                                                      cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                        ((void *)(unaff_ESI), 0xb057d114,&stack0xffffffe4
                                                                        );
                                                      if ((cVar1 != '\0') &&
                                                         (*(short *)((int)unaff_EBP + 0x12) == 1)) {
                                                        puVar2 = FUN_0041e920(unaff_EBP);
                                                        DAT_0169de83 = *(undefined1 *)puVar2;
                                                      }
                                                      if (((unaff_ESI != (int *)0x0) &&
                                                          (cVar1 = (**(code **)(*unaff_ESI + 0x24))
                                                                             ((void *)(unaff_ESI), 0x306536a3,
                                                                              &stack0xffffffe4),
                                                          cVar1 != '\0')) &&
                                                         (*(short *)((int)unaff_EBP + 0x12) == 1)) {
                                                        puVar2 = FUN_0041e920(unaff_EBP);
                                                        DAT_0169de84 = *(undefined1 *)puVar2;
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  cVar1 = '\x01';
  puVar4 = (undefined *)FUN_00b5b800();
  this = (void *)FUN_00b3d320();
  piVar3 = (int *)FUN_00b1daf0(this,puVar4,cVar1);
  piVar9 = unaff_ESI;
  if (piVar3 != unaff_ESI) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    piVar9 = piVar3;
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
  }
  if (piVar9 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar9 + 0x24))((void *)(piVar9), 0x2648458,&stack0xffffffe4);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(unaff_EBP);
      DAT_015827f4 = *puVar2;
    }
    if (piVar9 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar9 + 0x24))((void *)(piVar9), 0x3d03d69,&stack0xffffffe4);
      if ((cVar1 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
        puVar2 = FUN_0041ea70(unaff_EBP);
        DAT_015827f8 = *puVar2;
      }
      if (((piVar9 != (int *)0x0) &&
          (cVar1 = (**(code **)(*piVar9 + 0x24))((void *)(piVar9), 0x556a736a,&stack0xffffffe4), cVar1 != '\0')) &&
         (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
        puVar2 = FUN_0041ea70(unaff_EBP);
        _DAT_015827fc = *puVar2;
      }
    }
  }
  puVar4 = (undefined *)FUN_00b5b800();
  DAT_0158275d = puVar4 == &DAT_01654c01;
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 4))((void *)(piVar9));
  }
  return;
}
#undef piStack_14
#undef local_10
#undef puStack_8
#undef DAT_0158275d
#undef DAT_0158275e
#undef DAT_0158275f
#undef DAT_0158276c
#undef DAT_01582770
#undef DAT_01582774
#undef DAT_01582778
#undef DAT_0158277c
#undef DAT_01582780
#undef DAT_01582784
#undef DAT_01582785
#undef DAT_01582788
#undef DAT_0158278c
#undef DAT_01582790
#undef DAT_01582794
#undef DAT_01582798
#undef DAT_0158279c
#undef DAT_015827a0
#undef DAT_015827a4
#undef DAT_015827b0
#undef DAT_015827bc
#undef DAT_015827c4
#undef DAT_015827cc
#undef DAT_015827d0
#undef DAT_015827d4
#undef DAT_015827f0
#undef DAT_015827f4
#undef DAT_015827f8
#undef DAT_0169de80
#undef DAT_0169de81
#undef DAT_0169de84
#undef DAT_0169de90
#undef DAT_0169de94
#undef _DAT_01582760
#undef _DAT_01582764
#undef _DAT_01582768
#undef _DAT_015827a8
#undef _DAT_015827b4
#undef _DAT_015827b8
#undef _DAT_015827c0
#undef _DAT_015827c8
#undef _DAT_015827d8
#undef _DAT_015827fc
#define DAT_0158275d (*(undefined1 *)GIMG(0x158275d))
#define DAT_0158275e (*(char *)GIMG(0x158275e))
#define DAT_0158275f (*(char *)GIMG(0x158275f))
#define DAT_0158276c (*(float *)GIMG(0x158276c))
#define DAT_01582770 (*(float *)GIMG(0x1582770))
#define DAT_01582774 (*(float *)GIMG(0x1582774))
#define DAT_01582778 (*(float *)GIMG(0x1582778))
#define DAT_0158277c (*(float *)GIMG(0x158277c))
#define DAT_01582780 (*(float *)GIMG(0x1582780))
#define DAT_01582784 (*(char *)GIMG(0x1582784))
#define DAT_01582785 (*(char *)GIMG(0x1582785))
#define DAT_01582788 (*(float *)GIMG(0x1582788))
#define DAT_0158278c (*(float *)GIMG(0x158278c))
#define DAT_01582790 (*(float *)GIMG(0x1582790))
#define DAT_01582794 (*(float *)GIMG(0x1582794))
#define DAT_01582798 (*(float *)GIMG(0x1582798))
#define DAT_0158279c (*(float *)GIMG(0x158279c))
#define DAT_015827a0 (*(float *)GIMG(0x15827a0))
#define DAT_015827a4 (*(float *)GIMG(0x15827a4))
#define DAT_015827b0 (*(undefined4 *)GIMG(0x15827b0))
#define DAT_015827bc (*(undefined4 *)GIMG(0x15827bc))
#define DAT_015827c4 (*(float *)GIMG(0x15827c4))
#define DAT_015827cc (*(float *)GIMG(0x15827cc))
#define DAT_015827d0 (*(float *)GIMG(0x15827d0))
#define DAT_015827d4 (*(float *)GIMG(0x15827d4))
#define DAT_015827f0 (*(float *)GIMG(0x15827f0))
#define DAT_015827f4 (*(float *)GIMG(0x15827f4))
#define DAT_015827f8 (*(float *)GIMG(0x15827f8))
#define DAT_0169de80 (*(char *)GIMG(0x169de80))
#define DAT_0169de81 (*(char *)GIMG(0x169de81))
#define DAT_0169de84 (*(undefined1 *)GIMG(0x169de84))
#define DAT_0169de90 (*(undefined4 *)GIMG(0x169de90))
#define DAT_0169de94 (*(undefined4 *)GIMG(0x169de94))

// FUN_00d25ac0 @ 0x00d25ac0 (SporeApp(V2).c:1475777) [ci_lift, frame, vcall_this]
uint FUN_00d25ac0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x40);
  uint uVar1;
  int *piVar2;
  float fVar3;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
  
  local_28 = *(float *)((int)this + 0x2e8);
  local_24 = *(float *)((int)this + 0x2ec);
  uVar1 = SP_cLocalInputState_OnMouseMove((void *)((int)this + 700),param_1,param_2);
  if (*(char *)((int)this + 0x314) != '\0') {
    *(float *)((int)this + 0x14) =
         ABS(*(float *)((int)this + 0x2e8) - local_28) + *(float *)((int)this + 0x14);
    *(float *)((int)this + 0x18) =
         ABS(*(float *)((int)this + 0x2ec) - local_24) + *(float *)((int)this + 0x18);
  }
  if ((*(char *)((int)this + 0x10) != '\0') && (*(char *)((int)this + 0x314) != '\0')) {
    FUN_008d2f30(&local_2c,&local_30);
    local_28 = -((float)(local_2c - *(int *)((int)this + 0x30c)) * *(float *)((int)this + 0x1f8));
    local_24 = (float)(local_30 - *(int *)((int)this + 0x310)) * *(float *)((int)this + 0x1fc);
    piVar2 = (int *)FUN_008d3110();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2), 2,0);
    uVar1 = (**(code **)(*piVar2 + 0x18))
                      ((void *)(piVar2), *(undefined4 *)((int)this + 0x30c),*(undefined4 *)((int)this + 0x310),0);
    if (*(int *)((int)this + 0x1ec) == 2) {
      fVar3 = *(float *)((int)this + 0x184) + fStack_38;
      uVar1 = FUN_00d21bc0(this,*(float *)((int)this + 0x180) + fStack_3c,fVar3,
                           *(float *)((int)this + 0x188));
      *(float *)((int)this + 0x184) = fVar3;
      return uVar1 & 0xffffff00;
    }
    *(float *)((int)this + 0x174) = *(float *)((int)this + 0x174) + fStack_3c;
    fVar3 = *(float *)((int)this + 0x178) + fStack_38;
    if (fVar3 <= *(float *)((int)this + 0x208)) {
      fVar3 = *(float *)((int)this + 0x208);
    }
    if (*(float *)((int)this + 0x20c) <= fVar3) {
      fVar3 = *(float *)((int)this + 0x20c);
    }
    *(float *)((int)this + 0x178) = fVar3;
  }
  return uVar1 & 0xffffff00;
}
#undef fStack_3c
#undef fStack_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00d25ca0 @ 0x00d25ca0 (SporeApp(V2).c:1475829)
#undef DAT_0169de94
#define DAT_0169de94 (*(float *)GIMG(0x169de94))
void FUN_00d25ca0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  
  FUN_00d21d90((int)this);
  DAT_01582786 = DAT_0169defc;
  *(undefined4 *)((int)this + 0xf8) = 0;
  *(undefined4 *)((int)this + 0x174) = 0;
  *(undefined4 *)((int)this + 0xec) = 0;
  *(float *)((int)this + 0x48) = *(float *)((int)this + 0xa0) - *(float *)((int)this + 0xb8);
  *(float *)((int)this + 0x4c) = *(float *)((int)this + 0xa4) - *(float *)((int)this + 0xbc);
  *(float *)((int)this + 0x50) = *(float *)((int)this + 0xa8) - *(float *)((int)this + 0xc0);
  *(undefined4 *)((int)this + 0x13c) = *(undefined4 *)((int)this + 0x48);
  *(undefined4 *)((int)this + 0x140) = *(undefined4 *)((int)this + 0x4c);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0xb8);
  *(undefined4 *)((int)this + 0x144) = *(undefined4 *)((int)this + 0x50);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0xbc);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)((int)this + 0x1d4);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0xc0);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x1d8);
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)((int)this + 0x1dc);
  *(undefined4 *)((int)this + 0x154) = *(undefined4 *)((int)this + 0x1d4);
  *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)((int)this + 0x1e0);
  *(undefined4 *)((int)this + 0x158) = *(undefined4 *)((int)this + 0x1d8);
  *(undefined4 *)((int)this + 0x15c) = *(undefined4 *)((int)this + 0x1dc);
  *(float *)((int)this + 0xfc) = param_1 * 0.017453292;
  *(float *)((int)this + 0x178) = param_1 * 0.017453292;
  *(undefined4 *)((int)this + 0x160) = *(undefined4 *)((int)this + 0x1e0);
  fVar1 = DAT_0169de94 * 0.017453292;
  *(float *)((int)this + 0xf8) = fVar1;
  *(float *)((int)this + 0x174) = fVar1;
  *(undefined4 *)((int)this + 0x100) = DAT_0169de98;
  *(undefined4 *)((int)this + 0x17c) = *(undefined4 *)((int)this + 0x100);
  return;
}
#undef DAT_0169de94
#define DAT_0169de94 (*(undefined4 *)GIMG(0x169de94))

// FUN_00d25e10 @ 0x00d25e10 (SporeApp(V2).c:1475877) [vcall_this]
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#define DAT_0169deb0 (*(float *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(float *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(float *)GIMG(0x169deb8))
void FUN_00d25e10(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar8 = DAT_0169deb0;
  fVar9 = DAT_0169deb4;
  fVar10 = DAT_0169deb8;
  if ((*(byte *)(param_1 + 0x260) & 2) != 0) {
    fVar8 = *(float *)(param_1 + 0x28c) * DAT_0169deb8 + *(float *)(param_1 + 0x280) * DAT_0169deb4
            + *(float *)(param_1 + 0x274) * DAT_0169deb0;
    fVar9 = *(float *)(param_1 + 0x290) * DAT_0169deb8 + *(float *)(param_1 + 0x284) * DAT_0169deb4
            + *(float *)(param_1 + 0x278) * DAT_0169deb0;
    fVar10 = *(float *)(param_1 + 0x294) * DAT_0169deb8 + *(float *)(param_1 + 0x288) * DAT_0169deb4
             + *(float *)(param_1 + 0x27c) * DAT_0169deb0;
  }
  fVar1 = *(float *)(param_1 + 0x270);
  fVar2 = *(float *)(param_1 + 0x264);
  fVar3 = *(float *)(param_1 + 0x268);
  fVar4 = *(float *)(param_1 + 0x26c);
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00b1fdb0(iVar5);
  if ((iVar5 != 0) && (*(char *)(iVar5 + 0x135) != '\0')) {
    fVar2 = (fVar2 + fVar1 * fVar8) - *(float *)(param_1 + 0xa0);
    fVar9 = (fVar3 + fVar1 * fVar9) - *(float *)(param_1 + 0xa4);
    fVar10 = (fVar4 + fVar1 * fVar10) - *(float *)(param_1 + 0xa8);
    fVar6 = (float10)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x74))((void *)(iVar5 + 0xc0));
    fVar8 = *(float *)(param_1 + 0x210);
    fVar7 = (float10)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x74))((void *)(iVar5 + 0xc0));
    fVar8 = (float)((float10)(float)((float10)SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar2 * fVar2)
                                    - fVar6) / ((float10)fVar8 - fVar7));
    if (fVar8 <= 0.0) {
      fVar8 = 0.0;
    }
    if (1.0 <= fVar8) {
      fVar8 = 1.0;
    }
    if (0.99607843 < fVar8) {
      fVar8 = 1.0;
    }
    *(float *)(*(int *)(iVar5 + 0xb54) + 0x80) = fVar8;
    if (fVar8 < 1.0) {
      *(uint *)(iVar5 + 0xb58) = *(uint *)(iVar5 + 0xb58) | 0x800;
      return;
    }
    *(uint *)(iVar5 + 0xb58) = *(uint *)(iVar5 + 0xb58) & 0xfffff7ff;
  }
  return;
}
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#define DAT_0169deb0 (*(undefined4 *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(undefined4 *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(undefined4 *)GIMG(0x169deb8))

// FUN_00d26030 @ 0x00d26030 (SporeApp(V2).c:1475938) [frame]
#undef DAT_015827f0
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#undef DAT_0169df44
#undef DAT_0169df50
#define DAT_015827f0 (*(undefined4 *)GIMG(0x15827f0))
#define DAT_0169deb0 (*(float *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(float *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(float *)GIMG(0x169deb8))
#define DAT_0169df44 (*(undefined4 *)GIMG(0x169df44))
#define DAT_0169df50 (*(undefined4 *)GIMG(0x169df50))
void FUN_00d26030(int param_1)
{
  GHIDRA_FRAME(0x60);
  void *this;
  float *pfVar1;
  float *pfVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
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
  
  this = (void *)FUN_00b3d350();
  if ((this != (void *)0x0) && (*(int *)((int)this + 0x24) != 0)) {
    local_4c = *(float *)(param_1 + 0x25c);
    fVar3 = (float10)fptan((float10)*(float *)(param_1 + 600));
    local_2c = *(float *)(param_1 + 0x10c);
    local_30 = *(float *)(param_1 + 0x108);
    local_28 = *(float *)(param_1 + 0x110);
    fVar4 = *(float *)(param_1 + 0x220);
    local_20 = fVar4 * DAT_0169df48 + local_2c;
    local_24 = fVar4 * DAT_0169df44 + local_30;
    local_1c = fVar4 * DAT_0169df4c + local_28;
    local_50 = (float)(fVar3 * (float10)*(float *)(param_1 + 0x220));
    local_14 = DAT_0169df54 * local_50 + local_20;
    local_18 = DAT_0169df50 * local_50 + local_24;
    local_10 = DAT_0169df58 * local_50 + local_1c;
    local_c = local_24 - DAT_0169df50 * local_50;
    local_8 = local_20 - DAT_0169df54 * local_50;
    local_4 = local_1c - DAT_0169df58 * local_50;
    fVar3 = FUN_00b7ef70((int)this,&local_30);
    local_50 = (float)fVar3;
    fVar3 = FUN_00b7ef70((int)this,&local_24);
    local_5c = (float)fVar3;
    fVar3 = FUN_00b7e390((int)this);
    fVar4 = (float)fVar3;
    if ((float10)local_5c < fVar3) {
      local_5c = fVar4;
    }
    fVar3 = FUN_00b7ef70((int)this,&local_18);
    local_54 = (float)fVar3;
    if (fVar3 < (float10)fVar4) {
      local_54 = fVar4;
    }
    fVar3 = FUN_00b7ef70((int)this,&local_c);
    local_58 = (float)fVar3;
    if (fVar3 < (float10)fVar4) {
      local_58 = fVar4;
    }
    pfVar2 = &local_58;
    if (local_58 <= local_54) {
      pfVar2 = &local_54;
    }
    pfVar1 = &local_5c;
    if (local_5c <= local_50) {
      pfVar1 = &local_50;
    }
    if (*pfVar1 <= *pfVar2 && *pfVar2 != *pfVar1) {
      pfVar1 = pfVar2;
    }
    fVar3 = (float10)fptan((float10)local_4c);
    local_44 = local_2c - *(float *)(param_1 + 0x118);
    local_40 = local_28 - *(float *)(param_1 + 0x11c);
    pfVar2 = (float *)(param_1 + 0x114);
    local_48 = local_30 - *pfVar2;
    local_50 = local_2c * local_2c + local_28 * local_28 + local_30 * local_30;
    local_4c = (float)(fVar3 * (float10)*(float *)(param_1 + 0x220) + (float10)*pfVar1 +
                      (float10)DAT_015827f0);
    FUN_00b82060(this,&local_3c,pfVar2,&local_48);
    if ((((local_50 < local_4c * local_4c) || (local_3c != DAT_0169deb0)) ||
        (local_38 != DAT_0169deb4)) || (local_34 != DAT_0169deb8)) {
      fVar5 = local_34 - *(float *)(param_1 + 0x11c);
      fVar4 = local_38 - *(float *)(param_1 + 0x118);
      if (((local_3c - *pfVar2) * (local_3c - *pfVar2) + fVar5 * fVar5 + fVar4 * fVar4 <
           local_48 * local_48 + local_40 * local_40 + local_44 * local_44) &&
         ((fVar3 = FUN_00b82e80((int)this,&local_3c,&local_48), (float10)0.3 < fVar3 ||
          (*(char *)(param_1 + 0x19c) != '\0')))) {
        *(float *)(param_1 + 0x108) = local_3c;
        *(float *)(param_1 + 0x10c) = local_38;
        *(float *)(param_1 + 0x110) = local_34;
        *(undefined1 *)(param_1 + 0x19c) = 1;
        return;
      }
      *(undefined1 *)(param_1 + 0x19c) = 0;
    }
  }
  return;
}
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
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
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015827f0
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#undef DAT_0169df44
#undef DAT_0169df50
#define DAT_015827f0 (*(float *)GIMG(0x15827f0))
#define DAT_0169deb0 (*(undefined4 *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(undefined4 *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(undefined4 *)GIMG(0x169deb8))
#define DAT_0169df44 (*(float *)GIMG(0x169df44))
#define DAT_0169df50 (*(float *)GIMG(0x169df50))

// FUN_00d263d0 @ 0x00d263d0 (SporeApp(V2).c:1476050) [frame]
#undef DAT_0169de90
#undef DAT_0169de94
#define DAT_0169de90 (*(float *)GIMG(0x169de90))
#define DAT_0169de94 (*(float *)GIMG(0x169de94))
void FUN_00d263d0(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  void *pvVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 uVar7;
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  *(int *)((int)this + 0x1ec) = param_1;
  if (param_1 == 2) {
    pfVar6 = (float *)((int)this + 0x1d4);
    pfVar4 = local_10;
    DAT_0169defc = DAT_01582786;
    DAT_01582786 = 0;
    pfVar5 = (float *)((int)this + 0x1c8);
    pvVar1 = (void *)FUN_00b3d350();
    FUN_00b7f1f0(pvVar1,pfVar4,pfVar5,pfVar6);
    FUN_00d20880(this,(float *)((int)this + 0x1c8),local_10);
  }
  else {
    uVar7 = 1;
    pvVar1 = (void *)FUN_0067cab0();
    FUN_00801930(pvVar1,uVar7);
    FUN_00d21d90((int)this);
    DAT_01582786 = DAT_0169defc;
    *(undefined4 *)((int)this + 0xf8) = 0;
    *(undefined4 *)((int)this + 0x174) = 0;
    *(undefined4 *)((int)this + 0xec) = 0;
    *(float *)((int)this + 0x48) = *(float *)((int)this + 0xa0) - *(float *)((int)this + 0xb8);
    *(float *)((int)this + 0x4c) = *(float *)((int)this + 0xa4) - *(float *)((int)this + 0xbc);
    *(float *)((int)this + 0x50) = *(float *)((int)this + 0xa8) - *(float *)((int)this + 0xc0);
    *(undefined4 *)((int)this + 0x13c) = *(undefined4 *)((int)this + 0x48);
    *(undefined4 *)((int)this + 0x140) = *(undefined4 *)((int)this + 0x4c);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0xb8);
    *(undefined4 *)((int)this + 0x144) = *(undefined4 *)((int)this + 0x50);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0xbc);
    *(undefined4 *)((int)this + 0x60) = *(undefined4 *)((int)this + 0x1d4);
    *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0xc0);
    *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x1d8);
    *(undefined4 *)((int)this + 0x68) = *(undefined4 *)((int)this + 0x1dc);
    *(undefined4 *)((int)this + 0x154) = *(undefined4 *)((int)this + 0x1d4);
    *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)((int)this + 0x1e0);
    *(undefined4 *)((int)this + 0x158) = *(undefined4 *)((int)this + 0x1d8);
    *(undefined4 *)((int)this + 0x15c) = *(undefined4 *)((int)this + 0x1dc);
    *(undefined4 *)((int)this + 0x160) = *(undefined4 *)((int)this + 0x1e0);
    fVar3 = DAT_0169de90 * 0.017453292;
    *(float *)((int)this + 0xfc) = fVar3;
    *(float *)((int)this + 0x178) = fVar3;
    fVar3 = DAT_0169de94 * 0.017453292;
    *(float *)((int)this + 0xf8) = fVar3;
    *(float *)((int)this + 0x174) = fVar3;
    *(undefined4 *)((int)this + 0x100) = DAT_0169de98;
    *(undefined4 *)((int)this + 0x17c) = *(undefined4 *)((int)this + 0x100);
  }
  iVar2 = FUN_00d38840();
  iVar2 = *(int *)(iVar2 + 100);
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x54) != '\0')) {
    *(bool *)(iVar2 + 0xc0) = *(int *)((int)this + 0x1ec) != 2;
  }
  return;
}
#undef local_10
#undef DAT_0169de90
#undef DAT_0169de94
#define DAT_0169de90 (*(undefined4 *)GIMG(0x169de90))
#define DAT_0169de94 (*(undefined4 *)GIMG(0x169de94))

// FUN_00d265c0 @ 0x00d265c0 (SporeApp(V2).c:1476118) [ci_lift, frame]
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#define DAT_0169deb0 (*(float *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(float *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(float *)GIMG(0x169deb8))
void FUN_00d265c0_ghidra(ushort *param_1, int param_2, double param_3_)
{
  GHIDRA_FRAME(0x70);
  float param_3 = (float)param_3_;
#define local_70 GHIDRA_FVAR(ushort, 0x70)
#define local_6e GHIDRA_FVAR(undefined2, 0x6e)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FARR(undefined4, [9], 0x5c)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_6c = DAT_0169deb0;
  local_68 = DAT_0169deb4;
  local_6e = 0;
  local_64 = DAT_0169deb8;
  local_70 = 0;
  local_60 = 0x3f800000;
  FUN_0041cb40(local_5c,&DAT_0169df20);
  if (param_2 == 0) {
    FUN_005a2d90(&local_70,-param_3);
  }
  else {
    FUN_004099b0(&local_70);
  }
  local_34 = local_6c;
  local_30 = local_68;
  local_2c = local_64;
  local_38 = local_70;
  local_36 = local_6e;
  local_28 = local_60;
  FUN_0041cb40(local_24,local_5c);
  FUN_0040ccb0(&local_38,param_1);
  FUN_00537dc0(param_1,&local_38);
  return;
}
#undef local_70
#undef local_6e
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#define DAT_0169deb0 (*(undefined4 *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(undefined4 *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(undefined4 *)GIMG(0x169deb8))

// FUN_00d266c0 @ 0x00d266c0 (SporeApp(V2).c:1476163) [frame]
void FUN_00d266c0(ushort *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x60);
#define local_5c GHIDRA_FARR(undefined4, [9], 0x5c)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  FUN_0041cb40(local_5c,&DAT_0169df20);
  local_34 = *param_2;
  local_30 = param_2[1];
  local_2c = param_2[2];
  local_38 = 4;
  local_36 = 1;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,local_5c);
  FUN_0040ccb0(&local_38,param_1);
  FUN_00537dc0(param_1,&local_38);
  return;
}
#undef local_5c
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00d26790 @ 0x00d26790 (SporeApp(V2).c:1476192) [frame, vcall_this]
#undef _DAT_01582810
#define _DAT_01582810 (*(undefined4 *)GIMG(0x1582810))
void FUN_00d26790(int param_1)
{
  GHIDRA_FRAME(0x80);
  float fVar1;
  int *piVar2;
  float *pfVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if ((*(uint *)(param_1 + 700) >> 0x12 & 1) == 0) {
    local_80 = *(float *)(param_1 + 0x210);
  }
  else {
    local_80 = *(float *)(param_1 + 0x220);
  }
  pfVar3 = (float *)(param_1 + 0x17c);
  if (*(float *)(param_1 + 0x17c) <= local_80) {
    pfVar3 = &local_80;
  }
  fVar6 = *pfVar3;
  *(float *)(param_1 + 0x17c) = fVar6;
  local_7c = *(float *)(param_1 + 0x100);
  fVar5 = (float10)1.4426950408889634 *
          ((float10)*(float *)(param_1 + 0x1c) / (float10)*(float *)(param_1 + 0x238)) *
          (float10)-0.30103;
  fVar4 = ROUND(fVar5);
  fVar5 = (float10)f2xm1(fVar5 - fVar4);
  fVar4 = (float10)fscale((float10)1 + fVar5,fVar4);
  fVar5 = (float10)fVar6;
  local_80 = (float)(((float10)1 - fVar4) * (fVar5 - (float10)local_7c) + (float10)local_7c);
  if ((float10)1.5258789e-05 < ABS((float10)local_7c - fVar5)) {
    local_68 = local_7c;
    piVar2 = (int *)SP_MessageServer();
    if (piVar2 != (int *)0x0) {
      local_30 = *(undefined4 *)(param_1 + 0x214);
      local_10 = 0;
      LOCK();
      local_3c = 0;
      UNLOCK();
      local_40 = &PTR_FUN_013eb844;
      local_8 = 0;
      local_38 = local_80;
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x60e4e46e,&local_40,0);
      FUN_00421cf0(&local_40);
    }
  }
  *(float *)(param_1 + 0x100) = local_80;
  local_7c = *(float *)(param_1 + 0x114);
  local_68 = *(float *)(param_1 + 0x118);
  fStack_5c = *(float *)(param_1 + 0x11c);
  fStack_60 = 1.0 / SQRT(fStack_5c * fStack_5c + local_68 * local_68 + local_7c * local_7c + 1e-08);
  fStack_64 = local_7c * fStack_60;
  fStack_5c = fStack_5c * fStack_60;
  fStack_60 = local_68 * fStack_60;
  *(float *)(param_1 + 0xf8) = *(float *)(param_1 + 0x174);
  fVar4 = (float10)(*(float *)(param_1 + 0x174) * 0.5);
  fVar5 = (float10)fsin(fVar4);
  fStack_70 = (float)fVar5;
  fVar4 = (float10)fcos(fVar4);
  local_78 = fStack_70 * fStack_64;
  fStack_74 = fStack_60 * fStack_70;
  fStack_70 = fStack_5c * fStack_70;
  fStack_6c = (float)fVar4;
  fStack_4c = fStack_64;
  fStack_48 = fStack_60;
  fStack_44 = fStack_5c;
  pfVar3 = (float *)FUN_0059aed0(&fStack_58,(float *)(param_1 + 0x38),&local_78);
  fVar6 = *pfVar3 * fStack_64 + pfVar3[2] * fStack_5c + pfVar3[1] * fStack_60;
  fStack_58 = fStack_64 * fVar6;
  fStack_54 = fStack_60 * fVar6;
  local_78 = *pfVar3 - fStack_58;
  fStack_74 = pfVar3[1] - fStack_54;
  fStack_70 = pfVar3[2] - fStack_5c * fVar6;
  fVar6 = 1.0 / SQRT(fStack_74 * fStack_74 + fStack_70 * fStack_70 + local_78 * local_78 + 1e-08);
  local_78 = fVar6 * local_78;
  fStack_70 = fStack_70 * fVar6;
  fStack_74 = fStack_74 * fVar6;
  if (*(char *)(param_1 + 0x104) != '\0') {
    pfVar3 = (float *)FUN_00d21d10(&fStack_58,&local_78,&fStack_4c,_DAT_01582810);
    local_78 = *pfVar3;
    fStack_74 = pfVar3[1];
    fStack_70 = pfVar3[2];
  }
  fVar4 = (float10)*(float *)(param_1 + 0x178);
  *(float *)(param_1 + 0xfc) = *(float *)(param_1 + 0x178);
  fVar5 = (float10)fsin(fVar4);
  fVar6 = (float)(fVar5 * (float10)local_80);
  fVar4 = (float10)fcos(fVar4);
  fVar1 = (float)(fVar4 * (float10)local_80);
  *(float *)(param_1 + 0x108) = (*(float *)(param_1 + 0x114) - local_78 * fVar1) + fStack_64 * fVar6
  ;
  *(float *)(param_1 + 0x10c) =
       (*(float *)(param_1 + 0x118) - fStack_74 * fVar1) + fStack_60 * fVar6;
  *(float *)(param_1 + 0x110) =
       (*(float *)(param_1 + 0x11c) - fStack_70 * fVar1) + fStack_5c * fVar6;
  return;
}
#undef local_80
#undef local_7c
#undef local_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef local_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_10
#undef local_8
#undef _DAT_01582810

// FUN_00d26c90 @ 0x00d26c90 (SporeApp(V2).c:1476314) [ci_lift, frame, unknown_ret]
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#undef DAT_0169df44
#define DAT_0169deb0 (*(float *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(float *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(float *)GIMG(0x169deb8))
#define DAT_0169df44 (*(undefined4 *)GIMG(0x169df44))
undefined4 FUN_00d26c90_ghidra(int param_1)
{
  GHIDRA_FRAME(0xb8);
  int iVar1;
  ushort *puVar2;
  undefined4 *puVar3;
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(ushort, 0xa8)
#define local_a6 GHIDRA_FVAR(short, 0xa6)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FARR(undefined4, [9], 0x94)
#define local_70 GHIDRA_FARR(ushort, [2], 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_6c = DAT_0169deb0;
  local_68 = DAT_0169deb4;
  local_70[1] = 0;
  local_64 = DAT_0169deb8;
  local_70[0] = 0;
  local_60 = 0x3f800000;
  FUN_0041cb40(local_5c,&DAT_0169df20);
  local_ac = -*(float *)(param_1 + 0x194);
  local_b4 = DAT_0169df44 * local_ac;
  local_b0 = DAT_0169df48 * local_ac;
  local_ac = DAT_0169df4c * local_ac;
  FUN_00d266c0(local_70,&local_b4);
  FUN_00d265c0(local_70,0,*(float *)(param_1 + 400));
  FUN_00d265c0(local_70,1,*(float *)(param_1 + 0x18c));
  if (*(float *)(param_1 + 0x1e0) <= 1.0 && *(float *)(param_1 + 0x1e0) != 1.0) {
    local_a4 = DAT_0169deb0;
    local_a6 = 0;
    local_a0 = DAT_0169deb4;
    local_a8 = 0;
    local_9c = DAT_0169deb8;
    local_98 = 0x3f800000;
    FUN_0041cb40(local_94,&DAT_0169df20);
    FUN_0059c190(&local_38,(float *)(param_1 + 0x1d4));
    puVar2 = &local_38;
    puVar3 = local_94;
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *(undefined4 *)puVar2;
      puVar2 = puVar2 + 2;
      puVar3 = puVar3 + 1;
    }
    local_a6 = local_a6 + 1;
    local_34 = local_a4;
    local_30 = local_a0;
    local_a8 = local_a8 | 2;
    local_2c = local_9c;
    local_28 = local_98;
    local_38 = local_a8;
    local_36 = local_a6;
    FUN_0041cb40(local_24,local_94);
    FUN_0040ccb0(&local_38,local_70);
    FUN_00537dc0(local_70,&local_38);
  }
  FUN_00d266c0(local_70,(undefined4 *)(param_1 + 0x1c8));
  FUN_00537dc0((void *)(param_1 + 0x260),local_70);
  *(undefined1 *)(param_1 + 0x298) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a6
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#undef DAT_0169df44
#define DAT_0169deb0 (*(undefined4 *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(undefined4 *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(undefined4 *)GIMG(0x169deb8))
#define DAT_0169df44 (*(float *)GIMG(0x169df44))

// FUN_00d270a0 @ 0x00d270a0 (SporeApp(V2).c:1476454)
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#define DAT_0169deb0 (*(float *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(float *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(float *)GIMG(0x169deb8))
void FUN_00d270a0(void *this, float *param_1)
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
  
  if (*(char *)((int)this + 0x298) != '\0') {
    FUN_00d26c90((int)this);
  }
  fVar10 = DAT_0169deb8;
  fVar9 = DAT_0169deb4;
  fVar7 = DAT_0169deb0;
  bVar8 = *(byte *)((int)this + 0x260);
  *param_1 = DAT_0169deb0;
  param_1[1] = fVar9;
  param_1[2] = fVar10;
  if ((bVar8 & 2) != 0) {
    fVar1 = *(float *)((int)this + 0x284);
    fVar2 = *(float *)((int)this + 0x290);
    fVar3 = *(float *)((int)this + 0x278);
    fVar4 = *(float *)((int)this + 0x294);
    fVar5 = *(float *)((int)this + 0x288);
    fVar6 = *(float *)((int)this + 0x27c);
    *param_1 = *(float *)((int)this + 0x28c) * fVar10 + *(float *)((int)this + 0x280) * fVar9 +
               *(float *)((int)this + 0x274) * fVar7;
    param_1[1] = fVar2 * fVar10 + fVar1 * fVar9 + fVar3 * fVar7;
    param_1[2] = fVar4 * fVar10 + fVar5 * fVar9 + fVar6 * fVar7;
  }
  fVar7 = *(float *)((int)this + 0x270);
  *param_1 = fVar7 * *param_1 + *(float *)((int)this + 0x264);
  param_1[1] = fVar7 * param_1[1] + *(float *)((int)this + 0x268);
  param_1[2] = param_1[2] * fVar7 + *(float *)((int)this + 0x26c);
  return;
}
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#define DAT_0169deb0 (*(undefined4 *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(undefined4 *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(undefined4 *)GIMG(0x169deb8))

// FUN_00d271d0 @ 0x00d271d0 (SporeApp(V2).c:1476499)
#undef DAT_0169df44
#define DAT_0169df44 (*(undefined4 *)GIMG(0x169df44))
void FUN_00d271d0(void *this, float *param_1)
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
  
  if (*(char *)((int)this + 0x298) != '\0') {
    FUN_00d26c90((int)this);
  }
  fVar10 = DAT_0169df4c;
  fVar9 = DAT_0169df48;
  fVar7 = DAT_0169df44;
  bVar8 = *(byte *)((int)this + 0x260);
  *param_1 = DAT_0169df44;
  param_1[1] = fVar9;
  param_1[2] = fVar10;
  if ((bVar8 & 2) != 0) {
    fVar1 = *(float *)((int)this + 0x284);
    fVar2 = *(float *)((int)this + 0x290);
    fVar3 = *(float *)((int)this + 0x278);
    fVar4 = *(float *)((int)this + 0x294);
    fVar5 = *(float *)((int)this + 0x288);
    fVar6 = *(float *)((int)this + 0x27c);
    *param_1 = *(float *)((int)this + 0x28c) * fVar10 + *(float *)((int)this + 0x280) * fVar9 +
               *(float *)((int)this + 0x274) * fVar7;
    param_1[1] = fVar2 * fVar10 + fVar1 * fVar9 + fVar3 * fVar7;
    param_1[2] = fVar4 * fVar10 + fVar5 * fVar9 + fVar6 * fVar7;
  }
  fVar7 = *(float *)((int)this + 0x270);
  *param_1 = fVar7 * *param_1;
  param_1[1] = fVar7 * param_1[1];
  param_1[2] = param_1[2] * fVar7;
  return;
}
#undef DAT_0169df44
#define DAT_0169df44 (*(float *)GIMG(0x169df44))

// FUN_00d272e0 @ 0x00d272e0 (SporeApp(V2).c:1476544)
void FUN_00d272e0(void *param_1)
{
  if (*(int *)((int)param_1 + 0x1ec) == 2) {
    FUN_00d263d0(param_1,0);
    return;
  }
  FUN_00d263d0(param_1,2);
  return;
}

// FUN_00d27300 @ 0x00d27300 (SporeApp(V2).c:1476559) [frame, vcall_this]
#undef DAT_015827bc
#undef DAT_0169df44
#undef DAT_0169df50
#undef _DAT_015827b8
#undef _DAT_015827c0
#undef _DAT_015827fc
#define DAT_015827bc (*(float *)GIMG(0x15827bc))
#define DAT_0169df44 (*(undefined4 *)GIMG(0x169df44))
#define DAT_0169df50 (*(undefined4 *)GIMG(0x169df50))
#define _DAT_015827b8 (*(undefined4 *)GIMG(0x15827b8))
#define _DAT_015827c0 (*(undefined4 *)GIMG(0x15827c0))
#define _DAT_015827fc (*(undefined4 *)GIMG(0x15827fc))
void FUN_00d27300(void *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  float *pfVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define auStack_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  pfVar5 = (float *)((int)param_1 + 0x60);
  puVar3 = (undefined4 *)FUN_0059aed0(&local_18,(float *)&DAT_0169df44,pfVar5);
  *(undefined4 *)((int)param_1 + 0x70) = *puVar3;
  *(undefined4 *)((int)param_1 + 0x74) = puVar3[1];
  *(undefined4 *)((int)param_1 + 0x78) = puVar3[2];
  puVar3 = (undefined4 *)FUN_0059aed0(&local_18,(float *)&DAT_0169df50,pfVar5);
  *(undefined4 *)((int)param_1 + 0x7c) = *puVar3;
  *(undefined4 *)((int)param_1 + 0x80) = puVar3[1];
  *(undefined4 *)((int)param_1 + 0x84) = puVar3[2];
  puVar3 = (undefined4 *)FUN_0059aed0(&local_18,(float *)&DAT_0169df5c,pfVar5);
  *(undefined4 *)((int)param_1 + 0x88) = *puVar3;
  *(undefined4 *)((int)param_1 + 0x8c) = puVar3[1];
  *(undefined4 *)((int)param_1 + 0x90) = puVar3[2];
  fVar10 = *(float *)((int)param_1 + 0x48);
  fVar9 = 1.0 / SQRT(fVar10 * fVar10 +
                     *(float *)((int)param_1 + 0x4c) * *(float *)((int)param_1 + 0x4c) +
                     *(float *)((int)param_1 + 0x50) * *(float *)((int)param_1 + 0x50) + 1e-08);
  *(float *)((int)param_1 + 0x94) = fVar10 * fVar9;
  *(float *)((int)param_1 + 0x98) = fVar9 * *(float *)((int)param_1 + 0x4c);
  *(float *)((int)param_1 + 0x9c) = fVar9 * *(float *)((int)param_1 + 0x50);
  iVar4 = FUN_00b3d300();
  iVar4 = FUN_00b1fdb0(iVar4);
  if (iVar4 != 0) {
    piVar1 = (int *)(iVar4 + 0xc0);
    pfVar5 = (float *)(**(code **)(*(int *)(iVar4 + 0xc0) + 0x2c))((void *)(iVar4 + 0xc0));
    fVar10 = *pfVar5;
    fVar9 = pfVar5[1];
    fVar11 = pfVar5[2];
    fVar8 = 1.0 / SQRT(fVar10 * fVar10 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2] + 1e-08);
    *(float *)((int)param_1 + 0xc4) = fVar10 * fVar8;
    *(float *)((int)param_1 + 200) = fVar9 * fVar8;
    *(float *)((int)param_1 + 0xcc) = fVar11 * fVar8;
    FUN_00d270a0(param_1,&local_18);
    FUN_00d271d0(param_1,&local_18);
    bVar2 = FUN_00c0b770(iVar4);
    fVar10 = DAT_015827bc;
    if (bVar2) {
      fVar10 = 1.0;
    }
    iVar4 = (**(code **)(*piVar1 + 0x68))((void *)(piVar1));
    fVar7 = *(float *)(iVar4 + 0x14) * _DAT_015827fc;
    fVar9 = *(float *)((int)param_1 + 0xc4);
    fVar11 = *(float *)((int)param_1 + 200);
    fVar8 = *(float *)((int)param_1 + 0xcc);
    pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    local_18 = *pfVar5 + fVar9 * fVar7;
    fVar9 = *(float *)((int)param_1 + 0xc4);
    fStack_14 = pfVar5[1] + fVar11 * fVar7;
    fStack_10 = pfVar5[2] + fVar8 * fVar7;
    fVar7 = fVar7 * fVar10 + _DAT_015827b8;
    fVar10 = *(float *)((int)param_1 + 200);
    fVar11 = *(float *)((int)param_1 + 0xcc);
    pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    fVar8 = *(float *)((int)param_1 + 0x100) / *(float *)((int)param_1 + 0x210) - _DAT_015827c0;
    fVar9 = *pfVar5 + fVar9 * fVar7;
    fVar10 = pfVar5[1] + fVar10 * fVar7;
    fVar11 = pfVar5[2] + fVar11 * fVar7;
    if (fVar8 <= 0.0) {
      fVar8 = 0.0;
    }
    if (1.0 <= fVar8) {
      fVar8 = 1.0;
    }
    local_18 = (local_18 - fVar9) * fVar8 + fVar9;
    fStack_14 = (fStack_14 - fVar10) * fVar8 + fVar10;
    fStack_10 = (fStack_10 - fVar11) * fVar8 + fVar11;
    *(float *)((int)param_1 + 0xa0) = local_18;
    *(float *)((int)param_1 + 0xa4) = fStack_14;
    *(float *)((int)param_1 + 0xa8) = fStack_10;
    iVar4 = (**(code **)(*piVar1 + 0x68))((void *)(piVar1));
    fVar10 = *(float *)(iVar4 + 0x14);
    fVar9 = *(float *)(iVar4 + 8);
    iVar4 = FUN_00b3d350();
    fVar6 = FUN_00b7e390(iVar4);
    fVar11 = (float)fVar6;
    pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    fVar8 = *pfVar5 * *pfVar5 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2];
    if (fVar11 * fVar11 <= fVar8) {
      fVar11 = 0.0;
    }
    else {
      fVar11 = fVar11 - SQRT(fVar8);
    }
    *(bool *)((int)param_1 + 0xe8) = fVar10 - fVar9 < fVar11;
    puVar3 = (undefined4 *)FUN_00d20610((int)piVar1);
    *(undefined4 *)((int)param_1 + 0xac) = *puVar3;
    *(undefined4 *)((int)param_1 + 0xb0) = puVar3[1];
    *(undefined4 *)((int)param_1 + 0xb4) = puVar3[2];
    puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1), &local_18);
    *(undefined4 *)((int)param_1 + 0xb8) = *puVar3;
    *(undefined4 *)((int)param_1 + 0xbc) = puVar3[1];
    *(undefined4 *)((int)param_1 + 0xc0) = puVar3[2];
    puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x6c))((void *)(piVar1), auStack_1c);
    *(undefined4 *)((int)param_1 + 0xdc) = puVar3[3];
    *(undefined4 *)((int)param_1 + 0xe0) = puVar3[4];
    *(undefined4 *)((int)param_1 + 0xe4) = puVar3[5];
    *(undefined4 *)((int)param_1 + 0xd0) = *puVar3;
    *(undefined4 *)((int)param_1 + 0xd4) = puVar3[1];
    *(undefined4 *)((int)param_1 + 0xd8) = puVar3[2];
    fVar10 = *(float *)((int)param_1 + 0x44) - *(float *)((int)param_1 + 0x1c);
    *(float *)((int)param_1 + 0x44) = fVar10;
    if (fVar10 < 0.0) {
      *(undefined4 *)((int)param_1 + 0x44) = 0;
    }
    DAT_0169de88 = DAT_0169de88 - *(float *)((int)param_1 + 0x1c);
    if (DAT_0169de88 < 0.0) {
      DAT_0169de88 = 0.0;
    }
  }
  return;
}
#undef auStack_1c
#undef local_18
#undef fStack_14
#undef fStack_10
#undef DAT_015827bc
#undef DAT_0169df44
#undef DAT_0169df50
#undef _DAT_015827b8
#undef _DAT_015827c0
#undef _DAT_015827fc
#define DAT_015827bc (*(undefined4 *)GIMG(0x15827bc))
#define DAT_0169df44 (*(float *)GIMG(0x169df44))
#define DAT_0169df50 (*(float *)GIMG(0x169df50))

// FUN_00d27a70 @ 0x00d27a70 (SporeApp(V2).c:1476762) [frame, vcall_this]
#undef DAT_0158275d
#define DAT_0158275d (*(char *)GIMG(0x158275d))
void FUN_00d27a70(void *this, int param_1_)
{
  GHIDRA_FRAME(0x480);
  char param_1 = (char)param_1_;
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  void *pvVar9;
  undefined4 uVar10;
  float10 fVar11;
  float fVar12;
  float *pfVar13;
  float *pfVar14;
  undefined1 **ppuVar15;
  uint uVar16;
  char cVar17;
#define local_47c GHIDRA_FVAR(float, 0x47c)
#define local_478 GHIDRA_FVAR(float, 0x478)
#define local_474 GHIDRA_FVAR(float, 0x474)
#define local_470 GHIDRA_FVAR(float, 0x470)
#define local_46c GHIDRA_FVAR(float, 0x46c)
#define local_468 GHIDRA_FVAR(float, 0x468)
#define local_464 GHIDRA_FVAR(float, 0x464)
#define local_460 GHIDRA_FVAR(float, 0x460)
#define local_45c GHIDRA_FVAR(float, 0x45c)
#define uStack_458 GHIDRA_FVAR(undefined4, 0x458)
#define uStack_454 GHIDRA_FVAR(undefined1, 0x454)
#define uStack_453 GHIDRA_FVAR(undefined1, 0x453)
#define local_44c GHIDRA_FVAR(float, 0x44c)
#define local_448 GHIDRA_FVAR(float, 0x448)
#define local_444 GHIDRA_FVAR(float, 0x444)
#define local_43c GHIDRA_FVAR(float, 0x43c)
#define fStack_438 GHIDRA_FVAR(float, 0x438)
#define fStack_434 GHIDRA_FVAR(float, 0x434)
#define fStack_430 GHIDRA_FVAR(float, 0x430)
#define fStack_42c GHIDRA_FVAR(float, 0x42c)
#define local_428 GHIDRA_FVAR(undefined1 *, 0x428)
#define local_424 GHIDRA_FVAR(undefined1 *, 0x424)
#define local_420 GHIDRA_FVAR(undefined1 *, 0x420)
#define local_414 GHIDRA_FVAR(undefined4, 0x414)
#define local_410 GHIDRA_FARR(undefined1, [1024], 0x410)
#define local_10 GHIDRA_FARR(undefined1, [12], 0x10)
  
  if (*(char *)((int)this + 0x2b0) == '\0') {
    if (1.5258789e-05 < ABS(*(float *)((int)this + 0xec))) {
      local_464 = *(float *)((int)this + 0x114);
      local_478 = *(float *)((int)this + 0x118);
      local_43c = *(float *)((int)this + 0x11c);
      local_45c = 1.0 / SQRT(local_43c * local_43c + local_478 * local_478 + local_464 * local_464 +
                             1e-08);
      local_464 = local_464 * local_45c;
      local_460 = local_478 * local_45c;
      local_45c = local_43c * local_45c;
      local_468 = *(float *)((int)this + 0x11c) - *(float *)((int)this + 0x144);
      local_46c = *(float *)((int)this + 0x118) - *(float *)((int)this + 0x140);
      local_470 = *(float *)((int)this + 0x114) - *(float *)((int)this + 0x13c);
      FUN_00d21d10(&local_44c,&local_470,&local_464,*(float *)((int)this + 0xec));
      *(float *)((int)this + 0x13c) = *(float *)((int)this + 0x114) - local_44c;
      *(float *)((int)this + 0x140) = *(float *)((int)this + 0x118) - local_448;
      *(float *)((int)this + 0x144) = *(float *)((int)this + 0x11c) - local_444;
    }
    if ((1.5258789e-05 < ABS(*(float *)((int)this + 0xf0))) &&
       (fVar6 = *(float *)((int)this + 0xf0) + *(float *)((int)this + 0xfc),
       fVar12 = *(float *)((int)this + 0x114) - *(float *)((int)this + 0x13c),
       fVar3 = *(float *)((int)this + 0x118) - *(float *)((int)this + 0x140),
       fVar4 = *(float *)((int)this + 0x11c) - *(float *)((int)this + 0x144),
       fVar11 = FUN_00d21810((int)this,fVar6,SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar12 * fVar12)),
       ABS((float10)fVar6 - fVar11) < (float10)1.5258789e-05)) {
      fVar12 = *(float *)((int)this + 0x140);
      fVar3 = *(float *)((int)this + 0x144);
      fVar4 = *(float *)((int)this + 0x13c);
      local_460 = *(float *)((int)this + 0x118) - fVar12;
      local_45c = *(float *)((int)this + 0x11c) - fVar3;
      local_464 = *(float *)((int)this + 0x114) - fVar4;
      local_44c = local_460 * fVar3 - local_45c * fVar12;
      local_448 = local_45c * fVar4 - fVar3 * local_464;
      local_444 = fVar12 * local_464 - local_460 * fVar4;
      FUN_00449c20(&local_470,&local_44c);
      FUN_00d21d10(&local_44c,&local_464,&local_470,-*(float *)((int)this + 0xf0));
      *(float *)((int)this + 0x13c) = *(float *)((int)this + 0x114) - local_44c;
      *(float *)((int)this + 0x140) = *(float *)((int)this + 0x118) - local_448;
      *(float *)((int)this + 0x144) = *(float *)((int)this + 0x11c) - local_444;
    }
    if ((param_1 != '\0') && (1.5258789e-05 < ABS(*(float *)((int)this + 0xf4)))) {
      fVar3 = *(float *)((int)this + 0x114) - *(float *)((int)this + 0x13c);
      fVar6 = *(float *)((int)this + 0x118) - *(float *)((int)this + 0x140);
      fVar4 = *(float *)((int)this + 0x11c) - *(float *)((int)this + 0x144);
      fVar12 = SQRT(fVar6 * fVar6 + fVar4 * fVar4 + fVar3 * fVar3);
      if (1.5258789e-05 < fVar12) {
        fVar12 = (*(float *)((int)this + 0xf4) + fVar12) / fVar12;
        *(float *)((int)this + 0x13c) = *(float *)((int)this + 0x114) - fVar3 * fVar12;
        *(float *)((int)this + 0x140) = *(float *)((int)this + 0x118) - fVar6 * fVar12;
        *(float *)((int)this + 0x144) = *(float *)((int)this + 0x11c) - fVar4 * fVar12;
        return;
      }
    }
  }
  else {
    local_470 = *(float *)((int)this + 0x108) - *(float *)((int)this + 0xa0);
    local_468 = *(float *)((int)this + 0x110) - *(float *)((int)this + 0xa8);
    local_46c = *(float *)((int)this + 0x10c) - *(float *)((int)this + 0xa4);
    pfVar1 = (float *)((int)this + 0x108);
    pfVar2 = (float *)((int)this + 0xa0);
    fVar12 = local_470 * local_470 + local_468 * local_468 + local_46c * local_46c;
    local_414 = 0;
    local_47c = SQRT(fVar12);
    local_474 = 1.0 / SQRT(fVar12 + 1e-08);
    local_470 = local_474 * local_470;
    local_46c = local_46c * local_474;
    local_468 = local_468 * local_474;
    local_428 = local_410;
    local_420 = local_10;
    local_464 = local_470;
    local_460 = local_46c;
    local_45c = local_468;
    local_424 = local_428;
    if (DAT_0158275d == '\0') {
      ppuVar15 = &local_428;
      uVar16 = 0x18;
      fVar12 = 1.0;
      pfVar14 = pfVar1;
      pvVar9 = (void *)FUN_00b3d3c0();
      FUN_00b7a1d0(pvVar9,pfVar14,fVar12,uVar16,ppuVar15);
    }
    else {
      piVar7 = (int *)SP_ModelManager();
      piVar7 = (int *)(**(code **)(*piVar7 + 0x1c))((void *)(piVar7), 0x3fbae24);
      local_468 = 0.0;
      local_464 = 0.0;
      local_460 = 0.0;
      local_45c = 0.0;
      uStack_458 = 0;
      uStack_453 = 0;
      uStack_454 = 4;
      iVar8 = (**(code **)(*piVar7 + 0x28))((void *)(piVar7), pfVar2,pfVar1,&local_478,&local_468);
      if ((iVar8 == 0) || (local_474 <= 1.5258789e-05)) {
        pfVar14 = &local_44c;
        pfVar13 = pfVar1;
        pvVar9 = (void *)FUN_00b3d350();
        FUN_00b815a0(pvVar9,pfVar14,pfVar13);
        cVar17 = '\0';
        ppuVar15 = &local_428;
        pfVar14 = &local_44c;
        fVar12 = 1.0;
        pfVar13 = pfVar2;
        pvVar9 = (void *)FUN_00b3d3c0();
        FUN_00b7a4a0(pvVar9,pfVar13,pfVar14,fVar12,(int *)ppuVar15,cVar17);
      }
      else {
        fVar12 = local_474 * local_47c - 1.0;
        *pfVar1 = *pfVar2 + local_470 * fVar12;
        *(float *)((int)this + 0x10c) = *(float *)((int)this + 0xa4) + local_46c * fVar12;
        *(float *)((int)this + 0x110) = *(float *)((int)this + 0xa8) + local_468 * fVar12;
      }
    }
    iVar8 = (int)local_424 - (int)local_428 >> 2;
    if (iVar8 < 1) {
      DAT_0169de9c = *(undefined4 *)((int)this + 0xf8);
      DAT_0169dea4 = *(undefined4 *)((int)this + 0xfc);
      DAT_0169dea0 = *(undefined4 *)((int)this + 0x100);
    }
    else if (DAT_0158275d == '\0') {
      *pfVar1 = *(float *)((int)this + 0x13c);
      *(undefined4 *)((int)this + 0x10c) = *(undefined4 *)((int)this + 0x140);
      *(undefined4 *)((int)this + 0x110) = *(undefined4 *)((int)this + 0x144);
      *(undefined4 *)((int)this + 0x174) = DAT_0169de9c;
      *(undefined4 *)((int)this + 0xf8) = DAT_0169de9c;
      *(undefined4 *)((int)this + 0x178) = DAT_0169dea4;
      *(undefined4 *)((int)this + 0xfc) = DAT_0169dea4;
      *(undefined4 *)((int)this + 0x17c) = DAT_0169dea0;
      *(undefined4 *)((int)this + 0x100) = DAT_0169dea0;
    }
    else {
      local_474 = 0.0;
      if (0 < iVar8) {
        do {
          iVar5 = *(int *)(local_428 + (int)local_474 * 4);
          if ((1 << ((byte)*(undefined4 *)(iVar5 + 0x88) & 0x1f) & 8U) != 0) {
            fStack_438 = *(float *)(iVar5 + 0x38);
            fStack_434 = *(float *)(iVar5 + 0x3c);
            fStack_430 = *(float *)(iVar5 + 0x40);
            local_43c = 1.0 / SQRT(fStack_430 * fStack_430 +
                                   fStack_434 * fStack_434 + fStack_438 * fStack_438 + 1e-08);
            local_464 = fStack_438 * local_43c;
            local_460 = fStack_434 * local_43c;
            local_45c = fStack_430 * local_43c;
            uVar10 = FUN_00698fa0(pfVar2,&local_470,(float *)(iVar5 + 0x38),&local_464,
                                  *(float *)(iVar5 + 0x44),*(float *)(iVar5 + 0x4c),&local_478,
                                  &fStack_42c);
            if ((((char)uVar10 != '\0') && (0.0 < local_478)) && (local_478 < local_47c)) {
              local_47c = local_478;
            }
          }
          local_474 = (float)((int)local_474 + 1);
        } while ((int)local_474 < iVar8);
      }
      iVar8 = FUN_00b3d300();
      iVar8 = FUN_00b1fdb0(iVar8);
      if (iVar8 != 0) {
        local_44c = local_47c;
        fVar11 = (float10)(**(code **)(*(int *)(iVar8 + 0xc0) + 0x74))((void *)(iVar8 + 0xc0));
        local_478 = (float)fVar11;
        if (local_44c <= local_478) {
          local_44c = local_478;
        }
        if (*(float *)((int)this + 0x17c) <= local_44c) {
          local_44c = *(float *)((int)this + 0x17c);
        }
        *pfVar1 = local_44c * local_470 + *pfVar2;
        *(float *)((int)this + 0x10c) = *(float *)((int)this + 0xa4) + local_46c * local_44c;
        *(float *)((int)this + 0x110) = *(float *)((int)this + 0xa8) + local_468 * local_44c;
      }
    }
    *(float *)((int)this + 0x48) = *pfVar1;
    *(float *)((int)this + 0x13c) = *pfVar1;
    *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x10c);
    *(undefined4 *)((int)this + 0x140) = *(undefined4 *)((int)this + 0x10c);
    *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x110);
    *(undefined4 *)((int)this + 0x144) = *(undefined4 *)((int)this + 0x110);
    if ((local_428 != (undefined1 *)0x0) && (*(int *)(local_428 + -4) != 0)) {
      FUN_00f47380((int)local_428);
      return;
    }
  }
  return;
}
#undef local_47c
#undef local_478
#undef local_474
#undef local_470
#undef local_46c
#undef local_468
#undef local_464
#undef local_460
#undef local_45c
#undef uStack_458
#undef uStack_454
#undef uStack_453
#undef local_44c
#undef local_448
#undef local_444
#undef local_43c
#undef fStack_438
#undef fStack_434
#undef fStack_430
#undef fStack_42c
#undef local_428
#undef local_424
#undef local_420
#undef local_414
#undef local_410
#undef local_10
#undef DAT_0158275d
#define DAT_0158275d (*(undefined1 *)GIMG(0x158275d))

// FUN_00d28900 @ 0x00d28900 (SporeApp(V2).c:1477141) [frame, vcall_this]
#undef _DAT_01582878
#define _DAT_01582878 (*(undefined4 *)GIMG(0x1582878))
void FUN_00d28900(int param_1)
{
  GHIDRA_FRAME(0x138);
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float *pfVar8;
  float fVar9;
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define uStack_124 GHIDRA_FVAR(undefined4, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define uStack_100 GHIDRA_FVAR(undefined4, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define uStack_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define iStack_d4 GHIDRA_FVAR(int, 0xd4)
#define puStack_44 GHIDRA_FVAR(undefined1 *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined1 *, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined1 *, 0x3c)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define auStack_2c GHIDRA_FARR(undefined1, [32], 0x2c)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  piVar4 = (int *)FUN_0067dd10();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
  pvVar5 = (void *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
  FUN_00b16dc0(&fStack_11c,pvVar5);
  fStack_130 = *(float *)(param_1 + 0x114) - *(float *)(param_1 + 0x13c);
  fStack_128 = *(float *)(param_1 + 0x11c) - *(float *)(param_1 + 0x144);
  fStack_12c = *(float *)(param_1 + 0x118) - *(float *)(param_1 + 0x140);
  fStack_11c = *(float *)(param_1 + 0x13c);
  fStack_118 = *(float *)(param_1 + 0x140);
  fStack_114 = *(float *)(param_1 + 0x144);
  cVar3 = *(char *)(param_1 + 0x164);
  *(undefined1 *)(param_1 + 0x164) = 0;
  fStack_134 = 1.0 / SQRT(fStack_12c * fStack_12c +
                          fStack_128 * fStack_128 + fStack_130 * fStack_130 + 1e-08);
  fStack_130 = fStack_134 * fStack_130;
  uStack_104 = *(undefined4 *)(param_1 + 0x88);
  fStack_12c = fStack_12c * fStack_134;
  fStack_128 = fStack_128 * fStack_134;
  uStack_f8 = *(undefined4 *)(param_1 + 0x7c);
  uStack_100 = *(undefined4 *)(param_1 + 0x8c);
  uStack_fc = *(undefined4 *)(param_1 + 0x90);
  uStack_e0 = *(undefined4 *)(param_1 + 0x114);
  uStack_f4 = *(undefined4 *)(param_1 + 0x80);
  uStack_f0 = *(undefined4 *)(param_1 + 0x84);
  uStack_dc = *(undefined4 *)(param_1 + 0x118);
  uStack_d8 = *(undefined4 *)(param_1 + 0x11c);
  fStack_110 = fStack_130;
  fStack_10c = fStack_12c;
  fStack_108 = fStack_128;
  uVar6 = FUN_00b17c10(&fStack_11c,(int *)0x0);
  if ((char)uVar6 != '\0') {
    *(undefined1 *)(param_1 + 0x164) = 1;
  }
  if (*(char *)(param_1 + 0x164) == '\0') {
    uVar6 = FUN_00b17810(&fStack_11c,(float *)0x0);
    if ((char)uVar6 != '\0') {
      *(undefined1 *)(param_1 + 0x164) = 1;
    }
  }
  fStack_120 = SQRT(*(float *)(param_1 + 0x13c) * *(float *)(param_1 + 0x13c) +
                    *(float *)(param_1 + 0x140) * *(float *)(param_1 + 0x140) +
                    *(float *)(param_1 + 0x144) * *(float *)(param_1 + 0x144));
  fStack_134 = SQRT(*(float *)(param_1 + 0x168) * *(float *)(param_1 + 0x168) +
                    *(float *)(param_1 + 0x16c) * *(float *)(param_1 + 0x16c) +
                    *(float *)(param_1 + 0x170) * *(float *)(param_1 + 0x170));
  if (*(char *)(param_1 + 0x164) == '\0') {
    if (1.5258789e-05 < fStack_134 - fStack_120) {
      *(undefined1 *)(param_1 + 0x164) = 1;
      fVar1 = *(float *)(param_1 + 0x13c);
      fStack_134 = fStack_134 - *(float *)(param_1 + 0x1c) * _DAT_01582878;
      pfVar8 = &fStack_134;
      fVar9 = 1.0 / SQRT(fVar1 * fVar1 + *(float *)(param_1 + 0x140) * *(float *)(param_1 + 0x140) +
                         *(float *)(param_1 + 0x144) * *(float *)(param_1 + 0x144) + 1e-08);
      fStack_12c = fVar9 * *(float *)(param_1 + 0x140);
      fStack_128 = fVar9 * *(float *)(param_1 + 0x144);
      if (fStack_134 <= fStack_120) {
        pfVar8 = &fStack_120;
      }
      fVar2 = *pfVar8;
      *(float *)(param_1 + 0x168) = fVar9 * fVar1 * fVar2;
      *(float *)(param_1 + 0x16c) = fStack_12c * fVar2;
      *(float *)(param_1 + 0x170) = fStack_128 * fVar2;
      if (cVar3 != '\0') {
        *(undefined1 *)(param_1 + 0x164) = 1;
      }
    }
  }
  else {
    if (cVar3 != '\0') {
      fVar1 = *(float *)(param_1 + 0x13c);
      pfVar8 = &fStack_134;
      fVar9 = 1.0 / SQRT(fVar1 * fVar1 + *(float *)(param_1 + 0x140) * *(float *)(param_1 + 0x140) +
                         *(float *)(param_1 + 0x144) * *(float *)(param_1 + 0x144) + 1e-08);
      fStack_12c = *(float *)(param_1 + 0x140) * fVar9;
      fStack_128 = fVar9 * *(float *)(param_1 + 0x144);
      if (fStack_134 <= fStack_120) {
        pfVar8 = &fStack_120;
      }
      fStack_114 = *pfVar8;
      fStack_11c = fVar9 * fVar1 * fStack_114;
      fStack_118 = fStack_12c * fStack_114;
      fStack_114 = fStack_128 * fStack_114;
      FUN_00b17790(&fStack_11c,'\x01');
    }
    puStack_44 = auStack_2c;
    puStack_3c = auStack_c;
    uStack_30 = 0;
    puStack_40 = puStack_44;
    uVar6 = FUN_00b17c10(&fStack_11c,(int *)&puStack_44);
    if ((char)uVar6 != '\0') {
      FUN_00b16450(&fStack_11c,(int *)&puStack_44);
      FUN_00b17790(&fStack_11c,'\x01');
    }
    uStack_124 = 0;
    uVar7 = FUN_00b17810(&fStack_11c,&fStack_130);
    if ((char)uVar7 != '\0') {
      FUN_00b16e50(&fStack_11c,&fStack_130);
    }
    if (((char)uVar6 != '\0') || ((char)uVar7 != '\0')) {
      fVar9 = *(float *)(param_1 + 0x1c) * _DAT_01582878;
      fVar1 = 1.0 / SQRT(fStack_118 * fStack_118 + fStack_114 * fStack_114 + fStack_11c * fStack_11c
                         + 1e-08);
      fStack_11c = fVar1 * fStack_11c * fVar9 + fStack_11c;
      fStack_118 = fStack_118 * fVar1 * fVar9 + fStack_118;
      fStack_114 = fStack_114 * fVar1 * fVar9 + fStack_114;
    }
    *(float *)(param_1 + 0x168) = fStack_11c;
    *(float *)(param_1 + 0x16c) = fStack_118;
    *(float *)(param_1 + 0x170) = fStack_114;
    FUN_00ad92d0((int *)&puStack_44);
  }
  if ((iStack_d4 != 0) && (*(int *)(iStack_d4 + -4) != 0)) {
    FUN_00f47380(iStack_d4);
  }
  return;
}
#undef fStack_134
#undef fStack_130
#undef fStack_12c
#undef fStack_128
#undef uStack_124
#undef fStack_120
#undef fStack_11c
#undef fStack_118
#undef fStack_114
#undef fStack_110
#undef fStack_10c
#undef fStack_108
#undef uStack_104
#undef uStack_100
#undef uStack_fc
#undef uStack_f8
#undef uStack_f4
#undef uStack_f0
#undef uStack_e0
#undef uStack_dc
#undef uStack_d8
#undef iStack_d4
#undef puStack_44
#undef puStack_40
#undef puStack_3c
#undef uStack_30
#undef auStack_2c
#undef auStack_c
#undef _DAT_01582878

// FUN_00d28e60 @ 0x00d28e60 (SporeApp(V2).c:1477314) [vcall_this]
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#define DAT_0169deb0 (*(float *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(float *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(float *)GIMG(0x169deb8))
undefined4 * FUN_00d28e60(void *this, undefined4 *param_1)
{
  int iVar1;
  
  *(undefined ***)((int)this + 4) = &PTR_FUN_013eb384;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_0147a3a0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0147a390;
  *(undefined ***)((int)this + 8) = &PTR_LAB_0147a380;
  *(undefined1 *)((int)this + 0x10) = 1;
  *(undefined1 *)((int)this + 0x11) = 0;
  *(undefined4 *)((int)this + 0x14) = DAT_0169dea8;
  *(undefined4 *)((int)this + 0x18) = DAT_0169deac;
  *(undefined4 *)((int)this + 0xd0) = 0x7f7fffff;
  *(undefined4 *)((int)this + 0xd4) = 0x7f7fffff;
  *(undefined4 *)((int)this + 0xd8) = 0x7f7fffff;
  *(undefined4 *)((int)this + 0xdc) = 0xff7fffff;
  *(undefined4 *)((int)this + 0xe0) = 0xff7fffff;
  *(undefined4 *)((int)this + 0xe4) = 0xff7fffff;
  *(undefined4 *)((int)this + 0x1f8) = 0x3c8efa35;
  *(undefined4 *)((int)this + 0x1fc) = 0x3b8efa35;
  *(undefined4 *)((int)this + 0x200) = 0x3a83126f;
  *(undefined4 *)((int)this + 0x208) = DAT_01582868;
  *(undefined4 *)((int)this + 0x20c) = DAT_0158286c;
  *(undefined4 *)((int)this + 0x224) = 0x461c4000;
  *(undefined4 *)((int)this + 0x214) = 0x41c80000;
  *(undefined4 *)((int)this + 0x228) = 0x3f000000;
  *(undefined4 *)((int)this + 0x22c) = 0x3f000000;
  *(undefined4 *)((int)this + 0x230) = 0x3f000000;
  *(undefined4 *)((int)this + 0x21c) = 0x3ec90fdb;
  *(undefined4 *)((int)this + 0x1e8) = 0;
  *(undefined4 *)((int)this + 0x1ec) = 0;
  *(undefined4 *)((int)this + 0x1f0) = 0;
  *(undefined1 *)((int)this + 500) = 0;
  *(undefined4 *)((int)this + 0x204) = 0x41f00000;
  *(undefined4 *)((int)this + 0x210) = 0x40a00000;
  *(undefined4 *)((int)this + 0x218) = 0x41200000;
  *(undefined4 *)((int)this + 0x220) = 0x3f800000;
  *(undefined4 *)((int)this + 0x234) = 0x3f800000;
  *(undefined4 *)((int)this + 0x238) = 0x3f800000;
  *(undefined1 *)((int)this + 0x23c) = 0;
  *(undefined4 *)((int)this + 0x240) = 0xc0a00000;
  *(undefined4 *)((int)this + 0x244) = 0x41200000;
  *(undefined4 *)((int)this + 0x248) = 0;
  *(undefined4 *)((int)this + 0x24c) = 0x40a00000;
  *(undefined4 *)((int)this + 0x250) = 0x3c23d70a;
  *(undefined4 *)((int)this + 0x254) = 0x3dcccccd;
  *(undefined4 *)((int)this + 600) = 0x41f00000;
  *(undefined4 *)((int)this + 0x25c) = 0x41f00000;
  *(undefined2 *)((int)this + 0x262) = 0;
  *(undefined2 *)((int)this + 0x260) = 0;
  *(undefined4 *)((int)this + 0x264) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x268) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x26c) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0x270) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x274),&DAT_0169df20);
  *(undefined1 *)((int)this + 0x298) = 1;
  *(undefined1 *)((int)this + 0x299) = 0;
  *(undefined4 *)((int)this + 0x29c) = 0;
  *(undefined4 *)((int)this + 0x2a0) = 0;
  *(undefined4 *)((int)this + 0x2a4) = 0;
  *(undefined4 *)((int)this + 0x2a8) = 0;
  *(undefined4 *)((int)this + 0x2ac) = 0;
  *(undefined1 *)((int)this + 0x2b0) = 1;
  *(undefined1 *)((int)this + 0x2b1) = 0;
  *(undefined1 *)((int)this + 0x2b2) = 0;
  *(undefined1 *)((int)this + 0x2b3) = 0;
  *(undefined1 *)((int)this + 0x2b4) = 0;
  *(undefined4 *)((int)this + 0x2b8) = 0;
  FUN_00697960((void *)((int)this + 700));
  *(undefined1 *)((int)this + 0x304) = 0;
  *(undefined4 **)((int)this + 0x308) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined1 *)((int)this + 0x314) = 0;
  *(undefined1 *)((int)this + 0x315) = 0;
  *(undefined4 *)((int)this + 800) = 0;
  *(undefined4 *)((int)this + 0x324) = 0;
  *(undefined4 *)((int)this + 0x328) = 0;
  *(undefined4 *)((int)this + 0x324) = 0;
  *(undefined1 *)((int)this + 0x328) = 0;
  *(undefined4 *)((int)this + 0x32c) = 0;
  iVar1 = (int)this + 0x31c;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 800) = iVar1;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x2c) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x30) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x3c) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x40) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x4c) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x50) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0x54) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x58) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x5c) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0x60) = DAT_01582838;
  *(undefined4 *)((int)this + 100) = DAT_0158283c;
  *(undefined4 *)((int)this + 0x68) = DAT_01582840;
  *(undefined4 *)((int)this + 0x6c) = DAT_01582844;
  *(undefined4 *)((int)this + 0x70) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x74) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x78) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0x7c) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x80) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x84) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0x88) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x8c) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x90) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0x94) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x98) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x9c) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0xa0) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0xa4) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0xa8) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0xac) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0xb0) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0xb4) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0xb8) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0xbc) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0xc0) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0xc4) = DAT_0169deb0;
  *(undefined4 *)((int)this + 200) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0xcc) = DAT_0169deb8;
  *(undefined1 *)((int)this + 0xe8) = 0;
  *(undefined1 *)((int)this + 0xe9) = 0;
  *(undefined4 *)((int)this + 0xec) = 0;
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined4 *)((int)this + 0xf8) = 0;
  *(undefined4 *)((int)this + 0xfc) = 0;
  *(undefined4 *)((int)this + 0x100) = *(undefined4 *)((int)this + 0x210);
  *(undefined1 *)((int)this + 0x104) = 0;
  *(undefined1 *)((int)this + 0x105) = 0;
  *(undefined4 *)((int)this + 0x108) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x10c) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x110) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0x114) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x118) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x11c) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0x120) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x124) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x128) = DAT_0169deb8;
  *(undefined4 *)((int)this + 300) = 0;
  *(undefined4 *)((int)this + 0x130) = 0;
  *(undefined4 *)((int)this + 0x134) = 0;
  *(undefined4 *)((int)this + 0x138) = 0;
  *(undefined4 *)((int)this + 0x13c) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x140) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x144) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0x148) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x14c) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x150) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0x154) = DAT_01582838;
  *(undefined4 *)((int)this + 0x158) = DAT_0158283c;
  *(undefined4 *)((int)this + 0x15c) = DAT_01582840;
  *(undefined4 *)((int)this + 0x160) = DAT_01582844;
  *(undefined1 *)((int)this + 0x164) = 0;
  *(undefined4 *)((int)this + 0x168) = DAT_0169deb0;
  *(undefined4 *)((int)this + 0x16c) = DAT_0169deb4;
  *(undefined4 *)((int)this + 0x170) = DAT_0169deb8;
  *(undefined4 *)((int)this + 0x174) = 0;
  *(undefined4 *)((int)this + 0x178) = 0;
  *(undefined4 *)((int)this + 0x17c) = 0;
  *(undefined4 *)((int)this + 0x180) = 0;
  *(undefined1 *)((int)this + 0x19c) = 0;
  *(undefined1 *)((int)this + 0x19d) = 0;
  *(undefined4 *)((int)this + 0x184) = 0;
  *(undefined4 *)((int)this + 0x188) = 0;
  *(undefined4 *)((int)this + 0x18c) = 0;
  *(undefined4 *)((int)this + 400) = 0;
  *(undefined4 *)((int)this + 0x194) = *(undefined4 *)((int)this + 0x210);
  *(undefined4 *)((int)this + 0x198) = 0;
  *(undefined4 *)((int)this + 0x1a0) = 0;
  *(undefined4 *)((int)this + 0x1a4) = 0;
  *(undefined4 *)((int)this + 0x1a8) = 0;
  *(undefined4 *)((int)this + 0x1e4) = 0;
  return this;
}
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#define DAT_0169deb0 (*(undefined4 *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(undefined4 *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(undefined4 *)GIMG(0x169deb8))

// FUN_00d2a520 @ 0x00d2a520 (SporeApp(V2).c:1478085) [ci_lift, frame]
#undef DAT_0169de84
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#define DAT_0169de84 (*(char *)GIMG(0x169de84))
#define DAT_0169deb0 (*(float *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(float *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(float *)GIMG(0x169deb8))
void FUN_00d2a520_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
#define local_48 GHIDRA_FVAR(undefined *, 0x48)
#define local_44 GHIDRA_FVAR(undefined *, 0x44)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if ((DAT_0169de84 != '\0') && (param_1 != (void *)0x0)) {
    local_34 = DAT_0169deb0;
    local_30 = DAT_0169deb4;
    local_38[1] = 0;
    local_2c = DAT_0169deb8;
    local_38[0] = 0;
    local_28 = 0x3f800000;
    FUN_0041cb40(local_24,&DAT_0169df20);
    FUN_007c40f0(param_1,local_38);
    local_48 = &_Src_01667bac;
    local_44 = &_Src_01667bac;
    local_40 = &DAT_01667bad;
    FUN_00472fe0(&local_48,"creatureCamera \n    translation(%+f, %+f, %+f) \n");
    if ((1 < (int)local_40 - (int)local_48) && (local_48 != (undefined *)0x0)) {
      FUN_00f47380((int)local_48);
    }
  }
  return;
}
#undef local_48
#undef local_44
#undef local_40
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_0169de84
#undef DAT_0169deb0
#undef DAT_0169deb4
#undef DAT_0169deb8
#define DAT_0169de84 (*(undefined1 *)GIMG(0x169de84))
#define DAT_0169deb0 (*(undefined4 *)GIMG(0x169deb0))
#define DAT_0169deb4 (*(undefined4 *)GIMG(0x169deb4))
#define DAT_0169deb8 (*(undefined4 *)GIMG(0x169deb8))

// FUN_00d2a630 @ 0x00d2a630 (SporeApp(V2).c:1478120) [ci_lift, frame, regvars]
#undef DAT_015827b0
#define DAT_015827b0 (*(float *)GIMG(0x15827b0))
void FUN_00d2a630_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  undefined *puVar6;
  int extraout_ECX;
  void *this_00;
  float fVar7;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  *(float *)((int)this + 0x1c) = param_1;
  FUN_00d27300(this);
  FUN_00d22300(this,param_1);
  FUN_00d24550((int)this);
  FUN_00d209b0((int)this);
  if (*(int *)((int)this + 0x1ec) == 0) {
    fVar1 = *(float *)((int)this + 0x114);
    fVar2 = *(float *)((int)this + 0x118);
    local_14 = *(float *)((int)this + 0x11c);
    fVar3 = 1.0 / SQRT(local_14 * local_14 + fVar2 * fVar2 + fVar1 * fVar1 + 1e-08);
    fVar7 = local_14 * fVar3 * *(float *)((int)this + 0x40) +
            fVar2 * fVar3 * *(float *)((int)this + 0x3c) +
            fVar1 * fVar3 * *(float *)((int)this + 0x38);
    local_10 = *(float *)((int)this + 0x38) - fVar1 * fVar3 * fVar7;
    local_8 = *(float *)((int)this + 0x40) - local_14 * fVar3 * fVar7;
    local_c = *(float *)((int)this + 0x3c) - fVar2 * fVar3 * fVar7;
    param_1 = 1.0 / SQRT(local_c * local_c + local_8 * local_8 + local_10 * local_10 + 1e-08);
    local_10 = param_1 * local_10;
    local_c = local_c * param_1;
    local_8 = local_8 * param_1;
    *(float *)((int)this + 0x38) = local_10;
    *(float *)((int)this + 0x3c) = local_c;
    *(float *)((int)this + 0x40) = local_8;
  }
  else if (*(int *)((int)this + 0x1ec) == 1) {
    local_14 = 1.0;
    pfVar4 = &param_1;
    if (1.0 <= DAT_015827b0 * param_1) {
      pfVar4 = &local_14;
    }
    local_14 = 0.0;
    param_1 = 1.0;
    local_10 = *pfVar4;
    if (*pfVar4 <= 0.0) {
      local_10 = 0.0;
    }
    if (1.0 <= local_10) {
      local_10 = 1.0;
    }
    FUN_00b0fd00(&local_10,(float *)((int)this + 0x38),(float *)((int)this + 0xb8),local_10);
    param_1 = 1.0 / SQRT(local_c * local_c + local_8 * local_8 + local_10 * local_10 + 1e-08);
    local_10 = param_1 * local_10;
    local_c = local_c * param_1;
    local_8 = local_8 * param_1;
    *(float *)((int)this + 0x38) = local_10;
    *(float *)((int)this + 0x3c) = local_c;
    *(float *)((int)this + 0x40) = local_8;
  }
  FUN_00d26790((int)this);
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00b1fdb0(iVar5);
  if (iVar5 != 0) {
    FUN_00d20f00((int)this);
  }
  FUN_00d26030((int)this);
  FUN_00d27a70(this,'\x01');
  puVar6 = (undefined *)FUN_00b5b800();
  if (puVar6 == &DAT_01654c05) {
    FUN_00d28900((int)this);
  }
  else {
    puVar6 = (undefined *)FUN_00b5b800();
    if (puVar6 == &DAT_01654c10) {
      FUN_00d29ca0((int)this);
    }
    else {
      *(undefined1 *)((int)this + 0x164) = 0;
    }
  }
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)((int)this + 0x13c);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x140);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x144);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x148);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x14c);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x150);
  FUN_00d20c70((int)this);
  FUN_00d22f30(extraout_ECX);
  FUN_00d27810(this_00,'\0');
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)((int)this + 0x154);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x158);
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)((int)this + 0x15c);
  *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)((int)this + 0x160);
  *(float *)((int)this + 0x20) = *(float *)((int)this + 0x20) + *(float *)((int)this + 0x1c);
  FUN_00d23840(this);
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015827b0
#define DAT_015827b0 (*(undefined4 *)GIMG(0x15827b0))

// FUN_00d2aec0 @ 0x00d2aec0 (SporeApp(V2).c:1478406) [ci_lift, code_label, frame, vcall_this]
void FUN_00d2aec0_ghidra(void *this, int param_1, void *param_2)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00d2b360();
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined *puVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float fVar18;
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define afStack_40 GHIDRA_FARR(float, [4], 0x40)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
  
  uVar6 = FUN_00809970();
  if ((char)uVar6 != '\0') {
    puVar7 = (undefined *)FUN_00b5b800();
    if (puVar7 != &DAT_01654c01) {
      return;
    }
    iVar8 = FUN_00d38840();
    bVar5 = FUN_00d38880(iVar8);
    if (!bVar5) {
      return;
    }
  }
  fVar18 = (float)param_1;
  if (param_1 < 0) {
    fVar18 = fVar18 + 4.2949673e+09;
  }
  fVar12 = FUN_007c40a0((int)param_2);
  fVar13 = GetAspectRatio((int)param_2);
  *(float *)((int)this + 600) = (float)(fVar13 * (float10)(float)fVar12 * (float10)0.017453292);
  fVar12 = FUN_007c40a0((int)param_2);
  *(float *)((int)this + 0x25c) = (float)(fVar12 * (float10)0.017453292);
  FUN_00d2a980(this,fVar18 * 0.001);
  iVar8 = FUN_00b3d350();
  fVar13 = (float10)(fVar18 * 0.001);
  pfVar11 = (float *)((int)this + 0x18c);
  pfVar9 = (float *)((int)this + 0x180);
  fVar14 = (float10)-0.30103;
  fVar15 = (float10)1.4426950408889634 * (fVar13 / (float10)*(float *)((int)this + 0x228)) * fVar14;
  fVar12 = ROUND(fVar15);
  fVar15 = (float10)f2xm1(fVar15 - fVar12);
  fVar15 = (float10)fscale((float10)1 + fVar15,fVar12);
  fVar12 = (float10)1;
  fVar18 = (float)(fVar12 - fVar15);
  fVar16 = (float10)1.4426950408889634 * (fVar13 / (float10)*(float *)((int)this + 0x22c)) * fVar14;
  fVar15 = ROUND(fVar16);
  fVar16 = (float10)f2xm1(fVar16 - fVar15);
  fVar15 = (float10)fscale((float10)1 + fVar16,fVar15);
  fVar2 = *pfVar9;
  fVar17 = (float10)1.4426950408889634 * (fVar13 / (float10)*(float *)((int)this + 0x230)) * fVar14;
  fVar16 = ROUND(fVar17);
  fVar17 = (float10)f2xm1(fVar17 - fVar16);
  fVar16 = (float10)fscale((float10)1 + fVar17,fVar16);
  fVar16 = ((float10)fVar2 - (float10)*pfVar11) * (fVar12 - fVar16) + (float10)*pfVar11;
  fVar3 = (float)fVar16;
  *pfVar11 = (float)fVar16;
  fVar17 = (float10)1.4426950408889634 * (fVar13 / (float10)*(float *)((int)this + 0x234)) * fVar14;
  fVar16 = ROUND(fVar17);
  fVar17 = (float10)f2xm1(fVar17 - fVar16);
  fVar16 = (float10)fscale((float10)1 + fVar17,fVar16);
  fVar16 = ((float10)*(float *)((int)this + 0x184) - (float10)*(float *)((int)this + 400)) *
           (fVar12 - fVar16) + (float10)*(float *)((int)this + 400);
  *(float *)((int)this + 400) = (float)fVar16;
  *(float *)((int)this + 0x198) = (float)fVar16;
  fVar14 = (float10)1.4426950408889634 * (fVar13 / (float10)*(float *)((int)this + 0x238)) * fVar14;
  fVar13 = ROUND(fVar14);
  fVar14 = (float10)f2xm1(fVar14 - fVar13);
  fVar13 = (float10)fscale((float10)1 + fVar14,fVar13);
  *(float *)((int)this + 0x194) =
       (float)(((float10)*(float *)((int)this + 0x188) - (float10)*(float *)((int)this + 0x194)) *
               (fVar12 - fVar13) + (float10)*(float *)((int)this + 0x194));
  fVar4 = DAT_0169df68;
  pfVar10 = pfVar9;
  if (*pfVar11 < *pfVar9 || *pfVar11 == *pfVar9) {
    pfVar10 = pfVar11;
  }
  pfVar1 = (float *)((int)this + 0xf8);
  if (*(float *)((int)this + 0xf8) <= *pfVar10 && *pfVar10 != *(float *)((int)this + 0xf8)) {
    pfVar10 = pfVar1;
  }
  if (*pfVar10 <= DAT_0169df68) {
    pfVar10 = pfVar9;
    if (*pfVar9 < *pfVar11 || *pfVar9 == *pfVar11) {
      pfVar10 = pfVar11;
    }
    if (*pfVar10 <= *pfVar1 && *pfVar1 != *pfVar10) {
      pfVar10 = pfVar1;
    }
    if (*pfVar10 <= -DAT_0169df68 && -DAT_0169df68 != *pfVar10) {
      *pfVar11 = fVar3 + DAT_0169df68;
      *pfVar9 = fVar2 + fVar4;
      *pfVar1 = fVar4 + *pfVar1;
    }
  }
  else {
    *pfVar11 = fVar3 - DAT_0169df68;
    *pfVar9 = fVar2 - fVar4;
    *pfVar1 = *pfVar1 - fVar4;
  }
  if (!((iVar8 == 0) || (*(int **)(iVar8 + 0x24) == (int *)0x0))) {
    fVar2 = *(float *)((int)this + 0x26c);
    fVar3 = *(float *)((int)this + 0x268);
    fVar4 = *(float *)((int)this + 0x264);
    iVar8 = (**(code **)(**(int **)(iVar8 + 0x24) + 0xc))((void *)(*(int *)(iVar8 + 0x24)));
    FUN_006f32e0(*(int **)((int)this + 0x308),
                 SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2) -
                 (*(float *)(iVar8 + 0x3c) * *(float *)(iVar8 + 0x38) + *(float *)(iVar8 + 0x34)));
    pfVar11 = (float *)((int)this + 0x1c8);
    if ((*(float *)((int)this + 0x1c8) * *(float *)((int)this + 0x1c8) +
         *(float *)((int)this + 0x1cc) * *(float *)((int)this + 0x1cc) +
         *(float *)((int)this + 0x1d0) * *(float *)((int)this + 0x1d0) <= 1.5258789e-05) ||
       (*(float *)((int)this + 0x1ac) * *(float *)((int)this + 0x1ac) +
        *(float *)((int)this + 0x1b0) * *(float *)((int)this + 0x1b0) +
        *(float *)((int)this + 0x1b4) * *(float *)((int)this + 0x1b4) <= 1.5258789e-05)) {
  LAB_00d2b360: ;
      *pfVar11 = *(float *)((int)this + 0x1ac);
      *(undefined4 *)((int)this + 0x1cc) = *(undefined4 *)((int)this + 0x1b0);
      *(undefined4 *)((int)this + 0x1d0) = *(undefined4 *)((int)this + 0x1b4);
    }
    else {
      FUN_00449c20(&fStack_58,pfVar11);
      FUN_00449c20(afStack_40,(float *)((int)this + 0x1ac));
      uVar6 = FUN_00d21ca0(&fStack_58,afStack_40,1.5258789e-05);
      if ((char)uVar6 != '\0') goto LAB_00d2b360;
      fStack_20 = fVar18;
      if (fVar18 <= 0.0) {
        fStack_20 = 0.0;
      }
      if (1.0 <= fStack_20) {
        fStack_20 = 1.0;
      }
      fStack_4c = fStack_58;
      fStack_48 = fStack_54;
      fStack_44 = fStack_50;
      pfVar9 = (float *)FUN_00b0fd00(&fStack_30,&fStack_4c,afStack_40,fStack_20);
      fStack_58 = *pfVar9;
      fStack_54 = pfVar9[1];
      fStack_50 = pfVar9[2];
      fVar13 = FUN_0040ae50();
      fVar14 = FUN_0040ae50();
      fVar18 = (float)((fVar14 - (float10)(float)fVar13) * (float10)fVar18 + (float10)(float)fVar13);
      *pfVar11 = fStack_58 * fVar18;
      *(float *)((int)this + 0x1cc) = fStack_54 * fVar18;
      *(float *)((int)this + 0x1d0) = fStack_50 * fVar18;
    }
    pfVar9 = (float *)((int)this + 0x1ac);
    fVar18 = *(float *)((int)this + 0x1cc) - *(float *)((int)this + 0x1b0);
    fVar2 = *(float *)((int)this + 0x1d0) - *(float *)((int)this + 0x1b4);
    if (*(float *)((int)this + 0x204) <
        SQRT(fVar2 * fVar2 + fVar18 * fVar18 + (*pfVar11 - *pfVar9) * (*pfVar11 - *pfVar9))) {
      fStack_4c = *pfVar11 - *pfVar9;
      fStack_48 = *(float *)((int)this + 0x1cc) - *(float *)((int)this + 0x1b0);
      fStack_44 = *(float *)((int)this + 0x1d0) - *(float *)((int)this + 0x1b4);
      pfVar10 = FUN_00449c20(&fStack_30,&fStack_4c);
      fVar18 = *(float *)((int)this + 0x204);
      fVar2 = pfVar10[1];
      fVar3 = pfVar10[2];
      *pfVar11 = fVar18 * *pfVar10 + *pfVar9;
      *(float *)((int)this + 0x1cc) = *(float *)((int)this + 0x1b0) + fVar2 * fVar18;
      *(float *)((int)this + 0x1d0) = *(float *)((int)this + 0x1b4) + fVar3 * fVar18;
    }
    fVar18 = *(float *)((int)this + 0x1d4) - *(float *)((int)this + 0x1b8);
    if (fVar18 < 0.0) {
      fVar18 = -fVar18;
    }
    if (fVar18 <= 1.5258789e-05) {
      fVar18 = *(float *)((int)this + 0x1d8) - *(float *)((int)this + 0x1bc);
      if (fVar18 < 0.0) {
        fVar18 = -fVar18;
      }
      if (fVar18 <= 1.5258789e-05) {
        fVar18 = *(float *)((int)this + 0x1dc) - *(float *)((int)this + 0x1c0);
        if (fVar18 < 0.0) {
          fVar18 = -fVar18;
        }
        if (fVar18 <= 1.5258789e-05) {
          fVar18 = *(float *)((int)this + 0x1e0) - *(float *)((int)this + 0x1c4);
          if (fVar18 < 0.0) {
            fVar18 = -fVar18;
          }
          if (fVar18 <= 1.5258789e-05) {
            *(float *)((int)this + 0x1d4) = *(float *)((int)this + 0x1b8);
            *(undefined4 *)((int)this + 0x1d8) = *(undefined4 *)((int)this + 0x1bc);
            *(undefined4 *)((int)this + 0x1dc) = *(undefined4 *)((int)this + 0x1c0);
            *(undefined4 *)((int)this + 0x1e0) = *(undefined4 *)((int)this + 0x1c4);
            goto LAB_00d2b581;
          }
        }
      }
    }
    fStack_20 = (float)(fVar12 - fVar15);
    if ((float)(fVar12 - fVar15) <= 0.0) {
      fStack_20 = 0.0;
    }
    if (1.0 <= fStack_20) {
      fStack_20 = 1.0;
    }
    fStack_30 = *(float *)((int)this + 0x1d4);
    uStack_2c = *(undefined4 *)((int)this + 0x1d8);
    uStack_28 = *(undefined4 *)((int)this + 0x1dc);
    uStack_24 = *(undefined4 *)((int)this + 0x1e0);
    pfVar11 = FUN_005b26f0(afStack_40,&fStack_30,(float *)((int)this + 0x1b8),fStack_20);
    *(float *)((int)this + 0x1d4) = *pfVar11;
    *(float *)((int)this + 0x1d8) = pfVar11[1];
    *(float *)((int)this + 0x1dc) = pfVar11[2];
    *(float *)((int)this + 0x1e0) = pfVar11[3];
  }
LAB_00d2b581: ;
  FUN_00d26c90((int)this);
  FUN_00d23320((int)this);
  puVar7 = (undefined *)FUN_00b5b800();
  if (puVar7 == &DAT_01654c01) {
    FUN_00d25e10((int)this);
  }
  FUN_007c4d00(param_2,(void *)((int)this + 0x260));
  FUN_007c4ba0(param_2,*(undefined4 *)((int)this + 0x220));
  FUN_007c4bc0(param_2,*(undefined4 *)((int)this + 0x224));
  FUN_00d2a520(param_2);
  return;
}
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef afStack_40
#undef fStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef fStack_20

// FUN_00e97bf0 @ 0x00e97bf0 (SporeApp(V2).c:1682668) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00e97bf0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xc8);
  extern uint LAB_00e97f73();
  extern uint LAB_00e981a8();
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float fVar5;
  char cVar6;
  int *piVar7;
  void *pvVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  ushort *puVar13;
  undefined4 uVar14;
  int *piVar15;
  undefined4 *puVar16;
  float *pfVar17;
  int iVar18;
  undefined4 *puVar19;
  float10 fVar20;
#define piStack_c8 GHIDRA_FVAR(int *, 0xc8)
#define iStack_c4 GHIDRA_FVAR(int, 0xc4)
#define piStack_c0 GHIDRA_FVAR(int *, 0xc0)
#define piStack_bc GHIDRA_FVAR(int *, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define piStack_a8 GHIDRA_FVAR(int *, 0xa8)
#define pfStack_a4 GHIDRA_FVAR(float *, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define piStack_90 GHIDRA_FVAR(int *, 0x90)
#define auStack_8c GHIDRA_FARR(undefined1, [36], 0x8c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define afStack_5c GHIDRA_FARR(float, [3], 0x5c)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
  
  piStack_c0 = (int *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  if (param_1[0xd] == 0) {
    iStack_c4 = 0;
  }
  else {
    iStack_c4 = FUN_00c71460(param_1[0xd]);
  }
  piStack_a8 = (int *)FUN_01021080();
  piVar7 = (int *)FUN_0067dd10();
  piVar7 = (int *)(**(code **)(*piVar7 + 0x50))((void *)(piVar7));
  pvVar8 = (void *)(**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
  FUN_007c3d30(pvVar8,&fStack_68,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
  pfVar9 = (float *)(**(code **)(*(int *)param_1[0xd] + 0x2c))();
  fStack_b4 = fStack_68 - *pfVar9;
  fStack_b0 = fStack_64 - pfVar9[1];
  fStack_ac = fStack_60 - pfVar9[2];
  piVar7 = (int *)FUN_01034680(param_1[0xd]);
  piStack_bc = piVar7;
  iVar10 = FUN_01021080();
  fVar20 = FUN_01034630((int)piVar7,
                        SQRT(fStack_b0 * fStack_b0 + fStack_ac * fStack_ac + fStack_b4 * fStack_b4),
                        iVar10 == 0);
  fStack_b8 = (float)fVar20;
  pfVar11 = (float *)(**(code **)(*(int *)param_1[0xd] + 0x2c))();
  pfStack_a4 = pfVar11;
  pfVar9 = (float *)(**(code **)(*(int *)param_1[0xd] + 0x30))();
  FUN_0059c190(&fStack_50,pfVar9);
  iVar10 = param_1[0xd];
  pfVar9 = (float *)(iVar10 + 0x114);
  pfVar17 = &fStack_9c;
  iVar18 = 3;
  do {
    fVar5 = fStack_4c;
    fVar1 = *pfVar9;
    fVar2 = pfVar9[-1];
    fVar3 = pfVar9[-2];
    pfVar17[-1] = fStack_44 * fVar2 + fStack_38 * fVar1 + fStack_50 * fVar3;
    *pfVar17 = fStack_34 * fVar1 + fVar5 * fVar3 + fStack_40 * fVar2;
    *(float *)(((int)&uStack_a0 - (iVar10 + 0x10c)) + (int)pfVar9) =
         fStack_30 * fVar1 + fStack_48 * fVar3 + fStack_3c * fVar2;
    pfVar17 = pfVar17 + 3;
    pfVar9 = pfVar9 + 3;
    iVar18 = iVar18 + -1;
  } while (iVar18 != 0);
  piStack_c8 = (int *)ghidra_f2p((*(float *)(param_1[0xd] + 0x184) * fStack_b8));
  if (piStack_bc == (int *)0x2) {
    piStack_c8 = (int *)ghidra_f2p((DAT_015a8ab4 * ghidra_p2f((void *)(piStack_c8))));
  }
  pvVar8 = *(void **)(param_1[0xd] + 0x188);
  if (pvVar8 != (void *)0x0) {
    if (piStack_bc == (int *)0x2) {
      fStack_b8 = ghidra_p2f((void *)(piStack_c8)) * 1.5;
    }
    else {
      fStack_b8 = ghidra_p2f((void *)(piStack_c8)) * 5.0;
    }
    FUN_00c3f160(pvVar8,pfVar11);
  }
  uVar12 = FUN_00b8d970(*(int *)(param_1[0xd] + 0x13c));
  if ((char)uVar12 == '\0') {
    if ((int *)param_1[0x19] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x19] + 0xc))(0);
      piVar7 = (int *)param_1[0x19];
      if (piVar7 != (int *)0x0) {
        param_1[0x19] = 0;
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
    if ((piStack_c0 == (int *)0x0) || ((*(uint *)((int)piStack_c0 + 4) >> 0xf & 1) == 0)) {
      if (iStack_c4 == 0) {
        return;
      }
      if ((*(uint *)(iStack_c4 + 4) >> 0xf & 1) == 0) {
        return;
      }
    }
    if ((piStack_c0 != (int *)0x0) && ((*(uint *)((int)piStack_c0 + 4) >> 0xf & 1) != 0)) {
      puVar13 = (ushort *)((int)piStack_c0 + 8);
      *(float *)((int)piStack_c0 + 0xc) = *pfVar11;
      *(float *)((int)piStack_c0 + 0x10) = pfVar11[1];
      fVar1 = pfVar11[2];
      *puVar13 = *puVar13 | 4;
      *(float *)((int)piStack_c0 + 0x14) = fVar1;
      *(short *)((int)piStack_c0 + 10) = *(short *)((int)piStack_c0 + 10) + 1;
      *puVar13 = *puVar13 | 2;
      *(short *)((int)piStack_c0 + 10) = *(short *)((int)piStack_c0 + 10) + 1;
      puVar16 = &uStack_a0;
      puVar19 = (undefined4 *)((int)piStack_c0 + 0x1c);
      for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar19 = *puVar16;
        puVar16 = puVar16 + 1;
        puVar19 = puVar19 + 1;
      }
      *(short *)((int)piStack_c0 + 10) = *(short *)((int)piStack_c0 + 10) + 1;
      *(int **)((int)piStack_c0 + 0x18) = piStack_c8;
      pfVar11 = pfStack_a4;
      if (piStack_a8 == (int *)0x0) {
        SP_ConvertToRWMatrix((int)puVar13,&fStack_50);
        pfVar11 = pfStack_a4;
      }
    }
    iVar10 = iStack_c4;
    if ((iStack_c4 != 0) && ((*(uint *)(iStack_c4 + 4) >> 0xf & 1) != 0)) {
      *(float *)(iStack_c4 + 0xc) = *pfVar11;
      *(float *)(iStack_c4 + 0x10) = pfVar11[1];
      fVar1 = pfVar11[2];
      *(ushort *)(iStack_c4 + 8) = *(ushort *)(iStack_c4 + 8) | 4;
      *(short *)(iStack_c4 + 10) = *(short *)(iStack_c4 + 10) + 1;
      *(float *)(iStack_c4 + 0x14) = fVar1;
      *(ushort *)(iStack_c4 + 8) = *(ushort *)(iStack_c4 + 8) | 2;
      *(short *)(iStack_c4 + 10) = *(short *)(iStack_c4 + 10) + 1;
      puVar16 = &uStack_a0;
      puVar19 = (undefined4 *)(iStack_c4 + 0x1c);
      for (iVar18 = 9; iVar18 != 0; iVar18 = iVar18 + -1) {
        *puVar19 = *puVar16;
        puVar16 = puVar16 + 1;
        puVar19 = puVar19 + 1;
      }
      *(short *)(iStack_c4 + 10) = *(short *)(iStack_c4 + 10) + 1;
      *(int **)(iStack_c4 + 0x18) = piStack_c8;
    }
    pvVar8 = *(void **)(param_1[0xd] + 0x13c);
    iVar18 = FUN_01021090();
    uVar14 = FUN_00c8b920(pvVar8,iVar18);
    if (((char)uVar14 == '\0') || (iVar18 = FUN_01021080(), iVar18 != 1)) {
      if ((int *)param_1[0x18] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x18] + 0xc))(0);
        piVar7 = (int *)param_1[0x18];
        if (piVar7 != (int *)0x0) {
          param_1[0x18] = 0;
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
      }
    }
    else {
      piVar7 = param_1 + 0x18;
      if (param_1[0x18] == 0) {
        piStack_a8 = (int *)FUN_0067ddd0();
        piStack_bc = (int *)(*piStack_a8 + 0x2c);
        piVar15 = FUN_00a16f40(piVar7);
        cVar6 = (*(code *)*piStack_bc)(0x69244d69,0,piVar15);
        if (cVar6 != '\0') {
          (**(code **)(*(int *)*piVar7 + 8))((void *)(*piVar7), 0);
        }
        if (*piVar7 == 0) goto LAB_00e981a8;
      }
      FUN_00434040((undefined2 *)&uStack_a0);
      puVar16 = (undefined4 *)(**(code **)(*(int *)param_1[0xd] + 0x2c))();
      FUN_00571d40(&uStack_a0,puVar16);
      (**(code **)(*(int *)*piVar7 + 0x14))((void *)(*piVar7), &uStack_a0);
    }
LAB_00e981a8: ;
    piVar7 = piStack_c0;
    if (piStack_c0 != (int *)0x0) {
      piVar15 = FUN_00b3d520();
      iVar18 = (**(code **)(*piVar15 + 0xa8))((void *)(piVar15), piVar7,0xffffffff);
      if (iVar18 != 0) {
        pfVar9 = *(float **)(**(int **)(iVar18 + 8) + 8);
        pfVar17 = (float *)(**(code **)(*(int *)param_1[0xd] + 0x2c))();
        FUN_00436ce0(afStack_5c,pfVar17);
        FUN_00409930((undefined2 *)&uStack_a0);
        fStack_b4 = 0.0;
        fStack_b0 = 0.0;
        fStack_ac = 1.0;
        FUN_006bac90(&uStack_a0,afStack_5c,&fStack_b4);
        FUN_006b9440(&uStack_a0,pfVar9);
      }
    }
    if (iVar10 != 0) {
      piVar7 = FUN_00b3d520();
      iVar10 = (**(code **)(*piVar7 + 0xa8))((void *)(piVar7), iVar10,0xffffffff);
      if (iVar10 != 0) {
        pfVar9 = *(float **)(**(int **)(iVar10 + 8) + 8);
        pfVar17 = (float *)(**(code **)(*(int *)param_1[0xd] + 0x2c))();
        FUN_00436ce0(afStack_5c,pfVar17);
        FUN_00409930((undefined2 *)&uStack_a0);
        fStack_b4 = 0.0;
        fStack_b0 = 0.0;
        fStack_ac = 1.0;
        FUN_006bac90(&uStack_a0,afStack_5c,&fStack_b4);
        FUN_006b9440(&uStack_a0,pfVar9);
      }
    }
    if (param_1[0xd] == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = param_1[0xd] + 0xd4;
    }
    piVar7 = (int *)FUN_00b3d240();
    iVar18 = (**(code **)(*piVar7 + 0x30))((void *)(piVar7));
    if (iVar18 == iVar10) {
      FUN_00e97310(param_1 + 0xe);
      if ((param_1[0x13] == param_1[0x14]) &&
         ((uVar12 = FUN_00bba100(*(int *)(param_1[0xd] + 0x13c)), (char)uVar12 != '\0' ||
          (iVar10 = FUN_00bb9d90(*(int *)(param_1[0xd] + 0x13c)), (char)iVar10 != '\0')))) {
        piStack_c8 = (int *)0x0;
        iVar10 = FUN_00b3d470();
        iVar10 = **(int **)(iVar10 + 0x94);
        piVar7 = FUN_00a16f40((int *)&piStack_c8);
        cVar6 = (**(code **)(iVar10 + 8))(0xc22c8057,0,piVar7);
        if (cVar6 != '\0') {
          FUN_00a7f430(param_1 + 0x13,(int *)&piStack_c8);
          (**(code **)(*piStack_c8 + 8))((void *)(piStack_c8), 0);
        }
        if (piStack_c8 != (int *)0x0) {
          (**(code **)(*piStack_c8 + 4))((void *)(piStack_c8));
        }
      }
      piVar7 = param_1 + 0x13;
    }
    else {
      FUN_00e97310(param_1 + 0x13);
      piVar7 = param_1 + 0xe;
    }
    if (*piVar7 != piVar7[1]) {
      FUN_00434040((undefined2 *)&uStack_a0);
      pfVar9 = (float *)(**(code **)(*(int *)param_1[0xd] + 0x2c))();
      fStack_9c = *pfVar9;
      piVar15 = (int *)*piVar7;
      fStack_98 = pfVar9[1];
      fStack_94 = pfVar9[2];
      GHIDRA_PART(ushort, uStack_a0, 0) = (ushort)uStack_a0 | 4;
      GHIDRA_PART(ushort, uStack_a0, 2) = GHIDRA_PART(ushort, uStack_a0, 2) + 1;
      if (piVar15 != (int *)piVar7[1]) {
        piStack_c0 = piVar15 + 1;
        do {
          piVar4 = (int *)*piVar15;
          cVar6 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4));
          if (cVar6 == '\0') {
            if (piStack_c0 < (int *)piVar7[1]) {
              FUN_0042f530(piStack_c0,(int *)piVar7[1],piVar15);
            }
            piVar7[1] = piVar7[1] + -4;
            if (*(int **)piVar7[1] != (int *)0x0) {
              (**(code **)(**(int **)piVar7[1] + 4))();
            }
          }
          else {
            (**(code **)(*piVar4 + 0x18))((void *)(piVar4), &uStack_a0);
            piVar15 = piVar15 + 1;
            piStack_c0 = piStack_c0 + 1;
          }
        } while (piVar15 != (int *)piVar7[1]);
      }
    }
    return;
  }
  if ((piStack_c0 != (int *)0x0) && ((*(byte *)((int)piStack_c0 + 4) & 1) != 0)) {
    *(uint *)((int)piStack_c0 + 4) = *(uint *)((int)piStack_c0 + 4) & 0xfffffffe;
  }
  if ((iStack_c4 != 0) && ((*(byte *)(iStack_c4 + 4) & 1) != 0)) {
    *(uint *)(iStack_c4 + 4) = *(uint *)(iStack_c4 + 4) & 0xfffffffe;
  }
  piVar7 = param_1 + 0x19;
  if (param_1[0x19] == 0) {
    iVar10 = FUN_00b3d470();
    piVar15 = (int *)*piVar7;
    piStack_bc = *(int **)(iVar10 + 0x9c);
    if (piVar15 != (int *)0x0) {
      *piVar7 = 0;
      (**(code **)(*piVar15 + 4))((void *)(piVar15));
    }
    cVar6 = (**(code **)(*piStack_bc + 8))((void *)(piStack_bc), 0x77f5813c,0,piVar7);
    if (cVar6 != '\0') {
      (**(code **)(*(int *)*piVar7 + 8))((void *)(*piVar7), 0);
    }
    if (*piVar7 == 0) goto LAB_00e97f73;
  }
  fStack_9c = DAT_016c6344;
  fStack_98 = (float)DAT_016c6348;
  GHIDRA_PART(ushort, uStack_a0, 0) = 0;
  fStack_94 = (float)DAT_016c634c;
  GHIDRA_PART(ushort, uStack_a0, 2) = 0;
  piStack_90 = (int *)0x3f800000;
  FUN_0041cb40(auStack_8c,(undefined4 *)&DAT_016c6320);
  fStack_9c = *pfVar11;
  fStack_98 = pfVar11[1];
  fStack_94 = pfVar11[2];
  GHIDRA_PART(ushort, uStack_a0, 0) = (ushort)uStack_a0 | 4;
  GHIDRA_PART(ushort, uStack_a0, 2) = GHIDRA_PART(ushort, uStack_a0, 2) + 2;
  piStack_90 = piStack_c8;
  (**(code **)(*(int *)*piVar7 + 0x18))((void *)(*piVar7), &uStack_a0);
LAB_00e97f73: ;
  FUN_00e97310((int *)(param_1[0xd] + 0x170));
  FUN_00e97310(param_1 + 0xe);
  FUN_00e97310(param_1 + 0x13);
  return;
}
#undef piStack_c8
#undef iStack_c4
#undef piStack_c0
#undef piStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef piStack_a8
#undef pfStack_a4
#undef uStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef piStack_90
#undef auStack_8c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef afStack_5c
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
