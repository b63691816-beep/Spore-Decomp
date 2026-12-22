/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0071d0d0 @ 0x0071d0d0 (SporeApp(V2).c:469004) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0071d0d0_ghidra(int *param_1, double param_2_)
{
  GHIDRA_FRAME(0x80);
  float param_2 = (float)param_2_;
  undefined4 stack0xffffff90;
  float **ppfVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
#define pfStack_80 GHIDRA_FVAR(float *, 0x80)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define afStack_58 GHIDRA_FARR(float, [22], 0x58)
  
  pfStack_80 = (float *)0x71d0e4;
  (**(code **)(*param_1 + 0xc))((void *)(param_1));
  uStack_5c = 0x3f4ccccd;
  afStack_58[1] = -0.35;
  afStack_58[6] = 0.4;
  iVar2 = 4;
  uStack_60 = 0;
  afStack_58[0] = 0.0;
  afStack_58[2] = -0.4;
  afStack_58[3] = 0.0;
  afStack_58[4] = 0.0;
  afStack_58[5] = 0.0;
  afStack_58[7] = 0.35;
  afStack_58[8] = -0.4;
  afStack_58[9] = 0.0;
  pfVar3 = afStack_58;
  do {
    pfStack_80 = &fStack_6c;
    fStack_6c = pfVar3[-2] * param_2;
    fStack_68 = pfVar3[-1] * param_2;
    fStack_64 = *pfVar3 * param_2;
    (**(code **)(*param_1 + 0x18))((void *)(param_1));
    pfVar3 = pfVar3 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  pfStack_80 = (float *)0x0;
  (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  afStack_58[9] = 0.0;
  afStack_58[0xc] = 0.0;
  afStack_58[0x14] = 0.0;
  afStack_58[10] = 1.4013e-45;
  afStack_58[0xb] = 2.8026e-45;
  afStack_58[0xd] = 2.8026e-45;
  afStack_58[0xe] = 4.2039e-45;
  afStack_58[0xf] = 4.2039e-45;
  afStack_58[0x10] = 2.8026e-45;
  afStack_58[0x11] = 1.4013e-45;
  afStack_58[0x12] = 4.2039e-45;
  afStack_58[0x13] = 1.4013e-45;
  iVar2 = 4;
  ppfVar1 = &pfStack_80;
  do {
    fStack_6c = ghidra_p2f((void *)(ppfVar1[7])) * ghidra_p2f((void *)(ppfVar1[0xc])) - ghidra_p2f((void *)(ppfVar1[10])) * ghidra_p2f((void *)(ppfVar1[9]));
    fStack_68 = ghidra_p2f((void *)(ppfVar1[10])) * ghidra_p2f((void *)(ppfVar1[8])) - ghidra_p2f((void *)(ppfVar1[7])) * ghidra_p2f((void *)(ppfVar1[0xb]));
    (**(code **)(*param_1 + 0x1c))((void *)(param_1), &stack0xffffff90);
    iVar2 = iVar2 + -1;
    ppfVar1 = ppfVar1 + 9;
  } while (iVar2 != 0);
  uVar4 = 0;
  pfVar3 = afStack_58 + 9;
  do {
    (**(code **)(*param_1 + 0x50))((void *)(param_1), 9);
    (**(code **)(*param_1 + 0x58))((void *)(param_1), uVar4 / 3);
    (**(code **)(*param_1 + 0x68))((void *)(param_1), 3,pfVar3,0);
    (**(code **)(*param_1 + 0x7c))((void *)(param_1));
    uVar4 = uVar4 + 3;
    pfVar3 = pfVar3 + 3;
  } while (uVar4 < 0xc);
  (**(code **)(*param_1 + 0x10))((void *)(param_1));
  return;
}
#undef pfStack_80
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef uStack_60
#undef uStack_5c
#undef afStack_58
