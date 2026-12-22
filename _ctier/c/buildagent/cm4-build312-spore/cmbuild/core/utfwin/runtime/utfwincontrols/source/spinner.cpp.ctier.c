/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00985c30 @ 0x00985c30 (SporeApp(V2).c:886635) [vcall_this]
void FUN_00985c30(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154fb7c,0);
  return;
}

// FUN_00985cb0 @ 0x00985cb0 (SporeApp(V2).c:886659)
int FUN_00985cb0(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != -0x50f9d1e3) {
    iVar1 = EA_UTFWin_Window_AsInterface(this,param_1);
    return iVar1;
  }
  if (this != (void *)0x0) {
    return (int)this + 0x20c;
  }
  return 0;
}

// FUN_00986000 @ 0x00986000 (SporeApp(V2).c:886711) [vcall_this]
undefined4 FUN_00986000(int *param_1)
{
  uint *puVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  (**(code **)(*param_1 + 0x8c))((void *)(param_1));
  puVar1 = (uint *)(param_1 + 0x8c);
  uVar4 = 0;
  if (param_1[0x8c] != 0 || param_1[0x8d] != 0) {
    uVar5 = FUN_0093a5e0(puVar1);
    uVar4 = (uint)uVar5;
    if (((int)(uVar5 >> 0x20) != 0) || ((uint)param_1[0x88] < uVar4)) {
      cVar2 = *(char *)((int)param_1 + 0x225);
      if (cVar2 == (char)param_1[0x89]) {
        if (cVar2 == '\x01') {
          (**(code **)(param_1[0x83] + 0x14))((void *)(param_1 + 0x83), param_1[0x87] + param_1[0x84],1);
        }
        else if (cVar2 == '\x02') {
          (**(code **)(param_1[0x83] + 0x14))((void *)(param_1 + 0x83), param_1[0x84] - param_1[0x87],1);
          uVar3 = FUN_00571e80(puVar1);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
      }
      uVar4 = FUN_00571e80(puVar1);
    }
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}

// FUN_009862e0 @ 0x009862e0 (SporeApp(V2).c:886791) [vcall_this]
void FUN_009862e0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01444e20;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_009863c0 @ 0x009863c0 (SporeApp(V2).c:886827) [vcall_this]
undefined4 FUN_009863c0(void *this, void *param_1)
{
  undefined4 uVar1;
  
  if (*(int *)((int)this + 0x1e0) != 0) {
    (**(code **)(*(int *)this + 0x90))((void *)(this), param_1,0);
    (**(code **)(*(int *)this + 0x90))((void *)(this), param_1,1);
    uVar1 = (**(code **)(*(int *)this + 0x90))((void *)(this), param_1,2);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  uVar1 = FUN_00960310(this,param_1);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00986420 @ 0x00986420 (SporeApp(V2).c:886844) [ci_lift, regvars, stackref, vcall_this]
void FUN_00986420_ghidra(void *this, int param_1)
{
  undefined4 stack0xffffffec;
  int iVar1;
  undefined4 unaff_retaddr;
  
  if ((*(int **)((int)this + 0x1e0) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)((int)this + 0x1e0) + 0xc))((void *)(*(int *)((int)this + 0x1e0)), 0x6f0631df), iVar1 != 0)) {
    (**(code **)(*(int *)((int)this + 4) + 0x28))((void *)((int)this + 4));
    (**(code **)(**(int **)((int)this + 0x1e0) + 0x10))
              ((void *)(*(int *)((int)this + 0x1e0)), unaff_retaddr,param_1 * 0x10 + 0x24c + (int)this,&stack0xffffffec);
  }
  return;
}

// FUN_009865f0 @ 0x009865f0 (SporeApp(V2).c:886876) [vcall_this]
void FUN_009865f0(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_thunk_FUN_0083f5d0_01445118;
  param_1[1] = &PTR_LAB_01445100;
  param_1[3] = &PTR_FUN_014450e8;
  piVar2 = param_1 + 4;
  iVar1 = 3;
  do {
    if (*piVar2 != 0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[3] = &PTR_purecall_013eb938;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00986680 @ 0x00986680 (SporeApp(V2).c:886902) [ci_lift, frame, vcall_this]
void FUN_00986680_ghidra(void *this, void *param_1, float *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x2f0);
  float fVar1;
  float fVar2;
  int *piVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
#define pfStack_2f0 GHIDRA_FVAR(float *, 0x2f0)
#define pfStack_2ec GHIDRA_FVAR(float *, 0x2ec)
#define pfStack_2e8 GHIDRA_FVAR(float *, 0x2e8)
#define pfStack_2e4 GHIDRA_FVAR(float *, 0x2e4)
#define pfStack_2e0 GHIDRA_FVAR(float *, 0x2e0)
#define pfStack_2dc GHIDRA_FVAR(float *, 0x2dc)
#define pfStack_2d8 GHIDRA_FVAR(float *, 0x2d8)
#define uStack_2d4 GHIDRA_FVAR(undefined4, 0x2d4)
#define pfStack_2d0 GHIDRA_FVAR(float *, 0x2d0)
#define pfStack_2cc GHIDRA_FVAR(float *, 0x2cc)
#define pfStack_2c8 GHIDRA_FVAR(float *, 0x2c8)
#define pfStack_2c4 GHIDRA_FVAR(float *, 0x2c4)
#define pfStack_2c0 GHIDRA_FVAR(float *, 0x2c0)
#define pfStack_2bc GHIDRA_FVAR(float *, 0x2bc)
#define pfStack_2b8 GHIDRA_FVAR(float *, 0x2b8)
#define pfStack_2b4 GHIDRA_FVAR(float *, 0x2b4)
#define pfStack_2b0 GHIDRA_FVAR(float *, 0x2b0)
#define pfStack_2ac GHIDRA_FVAR(float *, 0x2ac)
#define pfStack_2a8 GHIDRA_FVAR(float *, 0x2a8)
#define pfStack_2a4 GHIDRA_FVAR(float *, 0x2a4)
#define pfStack_2a0 GHIDRA_FVAR(float *, 0x2a0)
#define pfStack_29c GHIDRA_FVAR(float *, 0x29c)
#define pfStack_298 GHIDRA_FVAR(float *, 0x298)
#define pfStack_294 GHIDRA_FVAR(float *, 0x294)
#define pfStack_290 GHIDRA_FVAR(float *, 0x290)
#define uStack_28c GHIDRA_FVAR(undefined4, 0x28c)
#define pfStack_288 GHIDRA_FVAR(float *, 0x288)
#define pfStack_284 GHIDRA_FVAR(float *, 0x284)
#define pfStack_280 GHIDRA_FVAR(float *, 0x280)
#define pfStack_27c GHIDRA_FVAR(float *, 0x27c)
#define pfStack_278 GHIDRA_FVAR(float *, 0x278)
#define fStack_258 GHIDRA_FVAR(float, 0x258)
#define fStack_254 GHIDRA_FVAR(float, 0x254)
#define fStack_250 GHIDRA_FVAR(float, 0x250)
#define fStack_24c GHIDRA_FVAR(float, 0x24c)
#define fStack_248 GHIDRA_FVAR(float, 0x248)
#define fStack_244 GHIDRA_FVAR(float, 0x244)
#define fStack_240 GHIDRA_FVAR(float, 0x240)
#define fStack_23c GHIDRA_FVAR(float, 0x23c)
#define fStack_238 GHIDRA_FVAR(float, 0x238)
#define fStack_234 GHIDRA_FVAR(float, 0x234)
#define fStack_230 GHIDRA_FVAR(float, 0x230)
#define fStack_22c GHIDRA_FVAR(float, 0x22c)
#define fStack_228 GHIDRA_FVAR(float, 0x228)
#define fStack_224 GHIDRA_FVAR(float, 0x224)
#define fStack_220 GHIDRA_FVAR(float, 0x220)
#define fStack_21c GHIDRA_FVAR(float, 0x21c)
#define fStack_214 GHIDRA_FVAR(float, 0x214)
#define fStack_210 GHIDRA_FVAR(float, 0x210)
#define fStack_20c GHIDRA_FVAR(float, 0x20c)
#define fStack_204 GHIDRA_FVAR(float, 0x204)
#define fStack_200 GHIDRA_FVAR(float, 0x200)
#define fStack_1f8 GHIDRA_FVAR(float, 0x1f8)
#define fStack_1f4 GHIDRA_FVAR(float, 0x1f4)
#define fStack_1f0 GHIDRA_FVAR(float, 0x1f0)
#define pfStack_1e8 GHIDRA_FVAR(float *, 0x1e8)
#define fStack_1e4 GHIDRA_FVAR(float, 0x1e4)
#define fStack_1e0 GHIDRA_FVAR(float, 0x1e0)
#define fStack_1d8 GHIDRA_FVAR(float, 0x1d8)
#define fStack_1d4 GHIDRA_FVAR(float, 0x1d4)
#define fStack_1d0 GHIDRA_FVAR(float, 0x1d0)
#define fStack_1c4 GHIDRA_FVAR(float, 0x1c4)
#define fStack_1c0 GHIDRA_FVAR(float, 0x1c0)
#define fStack_1b4 GHIDRA_FVAR(float, 0x1b4)
#define fStack_1b0 GHIDRA_FVAR(float, 0x1b0)
#define fStack_1a4 GHIDRA_FVAR(float, 0x1a4)
#define fStack_1a0 GHIDRA_FVAR(float, 0x1a0)
#define fStack_194 GHIDRA_FVAR(float, 0x194)
#define fStack_190 GHIDRA_FVAR(float, 0x190)
#define fStack_184 GHIDRA_FVAR(float, 0x184)
#define fStack_180 GHIDRA_FVAR(float, 0x180)
#define fStack_174 GHIDRA_FVAR(float, 0x174)
#define fStack_170 GHIDRA_FVAR(float, 0x170)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define puStack_148 GHIDRA_FVAR(undefined4 *, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define afStack_1c GHIDRA_FARR(float, [3], 0x1c)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  pfStack_278 = (float *)0x98669b;
  piVar3 = (int *)FUN_0095bc10(param_1,0);
  pfStack_278 = (float *)0x9866a8;
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  pfStack_27c = *(float **)((int)this + param_3[1] * 4 + 0x10);
  if (param_3[1] - 1 < 2) {
    if (pfStack_27c != (float *)0x0) {
      afStack_1c[0] = 0.0;
      switch(*param_3 & 7) {
      case 0: ;
        if ((*param_3 & 8) == 0) {
          afStack_1c[0] = 0.25;
          break;
        }
      case 3: ;
        afStack_1c[0] = 0.75;
        break;
      case 1: ;
        afStack_1c[0] = 0.0;
        break;
      case 2: ;
        afStack_1c[0] = 0.5;
      }
      pfStack_278 = afStack_1c;
      afStack_1c[2] = afStack_1c[0] + 0.25;
      pfStack_280 = param_2;
      afStack_1c[1] = 0.0;
      uStack_10 = 0x3f800000;
      pfStack_284 = (float *)0x98674c;
      (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
      return;
    }
    uVar4 = *param_3 & 7;
    if ((uVar4 == 3) || (uVar4 == 1)) {
      pfStack_278 = (float *)0xffece9d8;
      pfStack_27c = (float *)0x986d05;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      pfStack_27c = &fStack_258;
      pfStack_280 = &fStack_250;
      fStack_254 = param_2[3] - 1.0;
      pfStack_284 = &fStack_240;
      pfStack_288 = &fStack_230;
      fStack_258 = *param_2 + 1.0;
      fStack_250 = param_2[2] - 1.0;
      fStack_23c = param_2[1] + 1.0;
      uStack_28c = 0x986d80;
      fStack_24c = fStack_254;
      fStack_240 = fStack_250;
      fStack_230 = fStack_258;
      fStack_22c = fStack_23c;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      uStack_28c = 0xff716f64;
      pfStack_290 = (float *)0x986d8e;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      fStack_210 = param_2[1];
      fStack_234 = *param_2;
      pfStack_290 = &fStack_234;
      pfStack_294 = &fStack_224;
      pfStack_298 = &fStack_214;
      pfStack_29c = &fStack_204;
      fStack_230 = fStack_210 + 1.0;
      fStack_224 = param_2[2] - 1.0;
      pfStack_2a0 = (float *)0x986e0e;
      fStack_220 = fStack_230;
      fStack_214 = fStack_224;
      fStack_204 = fStack_234;
      fStack_200 = fStack_210;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      fStack_204 = *param_2;
      fStack_200 = param_2[3] - 1.0;
      fStack_1f4 = fStack_204 + 1.0;
      fStack_1e0 = param_2[1] + 1.0;
      pfStack_2a0 = &fStack_204;
      pfStack_2a4 = &fStack_1f4;
      pfStack_2a8 = &fStack_1e4;
      pfStack_2ac = &fStack_1d4;
      pfStack_2b0 = (float *)0x986ea4;
      fStack_1f0 = fStack_200;
      fStack_1e4 = fStack_1f4;
      fStack_1d4 = fStack_204;
      fStack_1d0 = fStack_1e0;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      fStack_1c4 = param_2[2];
      pfStack_2b0 = &fStack_1d4;
      pfStack_2b4 = &fStack_1c4;
      fStack_1d0 = param_2[3] - 1.0;
      pfStack_2b8 = &fStack_1b4;
      pfStack_2bc = &fStack_1a4;
      fStack_1d4 = fStack_1c4 - 1.0;
      fStack_1b0 = param_2[1];
      pfStack_2c0 = (float *)0x986f37;
      fStack_1c0 = fStack_1d0;
      fStack_1b4 = fStack_1c4;
      fStack_1a4 = fStack_1d4;
      fStack_1a0 = fStack_1b0;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      fStack_1a0 = param_2[3];
      fStack_1a4 = *param_2;
      fStack_194 = param_2[2];
      pfStack_2c0 = &fStack_1a4;
      pfStack_2c4 = &fStack_194;
      pfStack_2c8 = &fStack_184;
      pfStack_2cc = &fStack_174;
      fStack_180 = fStack_1a0 - 1.0;
      pfStack_2d0 = (float *)0x986fbe;
      fStack_190 = fStack_1a0;
      fStack_184 = fStack_194;
      fStack_174 = fStack_1a4;
      fStack_170 = fStack_180;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
    }
    else {
      pfStack_278 = (float *)((-(uint)((*param_3 & 2) != 0) & 0xf1221) - 0x131628);
      pfStack_27c = (float *)0x98678b;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      pfStack_27c = &fStack_68;
      fStack_134 = param_2[3] - 2.0;
      pfStack_280 = &fStack_138;
      pfStack_284 = &fStack_248;
      pfStack_288 = &fStack_a8;
      fStack_a8 = *param_2 + 2.0;
      fStack_248 = param_2[2] - 2.0;
      fStack_244 = param_2[1] + 2.0;
      uStack_28c = 0x986821;
      fStack_138 = fStack_248;
      fStack_a4 = fStack_244;
      fStack_68 = fStack_a8;
      fStack_64 = fStack_134;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      uStack_28c = 0xfff1efe2;
      pfStack_290 = (float *)0x98682f;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      fStack_238 = param_2[1];
      fStack_24c = *param_2;
      pfStack_290 = &fStack_24c;
      pfStack_294 = &fStack_13c;
      pfStack_298 = &fStack_23c;
      pfStack_29c = &fStack_3c;
      fStack_248 = fStack_238 + 1.0;
      fStack_23c = param_2[2] - 1.0;
      pfStack_2a0 = (float *)0x9868af;
      fStack_13c = fStack_23c;
      fStack_138 = fStack_248;
      fStack_3c = fStack_24c;
      fStack_38 = fStack_238;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      fStack_23c = *param_2;
      fStack_238 = param_2[3] - 1.0;
      fStack_22c = fStack_23c + 1.0;
      pfStack_2a0 = &fStack_23c;
      pfStack_2a4 = &fStack_13c;
      pfStack_2a8 = &fStack_22c;
      pfStack_2ac = &fStack_bc;
      fStack_228 = param_2[1] + 1.0;
      pfStack_2b0 = (float *)0x986939;
      fStack_13c = fStack_22c;
      fStack_138 = fStack_238;
      fStack_bc = fStack_23c;
      fStack_b8 = fStack_228;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      pfStack_2b0 = (float *)0xffffffff;
      pfStack_2b4 = (float *)0x986944;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      pfStack_2b4 = &fStack_230;
      pfStack_2b8 = &fStack_140;
      pfStack_2bc = &fStack_220;
      pfStack_2c0 = &fStack_90;
      fStack_230 = *param_2 + 1.0;
      fStack_22c = param_2[1] + 2.0;
      fStack_220 = param_2[2] - 2.0;
      fStack_21c = param_2[1] + 1.0;
      pfStack_2c4 = (float *)0x9869e6;
      fStack_140 = fStack_220;
      fStack_13c = fStack_22c;
      fStack_90 = fStack_230;
      fStack_8c = fStack_21c;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      pfStack_2c4 = &fStack_220;
      fStack_220 = *param_2 + 1.0;
      fStack_210 = *param_2 + 2.0;
      pfStack_2c8 = &fStack_140;
      pfStack_2cc = &fStack_210;
      fStack_21c = param_2[3] - 2.0;
      fStack_20c = param_2[1] + 2.0;
      pfStack_2d0 = &fStack_d0;
      uStack_2d4 = 0x986a84;
      fStack_140 = fStack_210;
      fStack_13c = fStack_21c;
      fStack_d0 = fStack_220;
      fStack_cc = fStack_20c;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      uStack_2d4 = 0xff716f64;
      pfStack_2d8 = (float *)0x986a92;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      fStack_204 = param_2[2];
      pfStack_2d8 = &fStack_214;
      pfStack_2dc = &fStack_144;
      pfStack_2e0 = &fStack_204;
      fStack_210 = param_2[3] - 1.0;
      pfStack_2e4 = &fStack_94;
      fStack_214 = fStack_204 - 1.0;
      fStack_200 = param_2[1];
      pfStack_2e8 = (float *)0x986b25;
      fStack_144 = fStack_204;
      fStack_140 = fStack_210;
      fStack_94 = fStack_214;
      fStack_90 = fStack_200;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      fStack_200 = param_2[3];
      fStack_204 = *param_2;
      fStack_1f4 = param_2[2];
      pfStack_2e8 = &fStack_204;
      pfStack_2ec = &fStack_144;
      pfStack_2f0 = &fStack_1f4;
      fStack_1f0 = fStack_200 - 1.0;
      fStack_144 = fStack_1f4;
      fStack_140 = fStack_200;
      fStack_e4 = fStack_204;
      fStack_e0 = fStack_1f0;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), &fStack_e4);
      (**(code **)(*piVar3 + 4))((void *)(piVar3), 0xffaca899);
      fStack_1f8 = param_2[2] - 2.0;
      fStack_1f4 = param_2[3] - 2.0;
      pfStack_1e8 = (float *)ghidra_f2p((param_2[2] - 1.0));
      fStack_1e4 = param_2[1] + 1.0;
      puStack_148 = pfStack_1e8;
      fStack_144 = fStack_1f4;
      fStack_c8 = fStack_1f8;
      fStack_c4 = fStack_1e4;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), &fStack_c8,&pfStack_1e8,&puStack_148,&fStack_1f8);
      pfStack_2ec = (float *)ghidra_f2p((param_2[3] - 2.0));
      pfStack_2f0 = (float *)ghidra_f2p((*param_2 + 1.0));
      fStack_1e4 = param_2[3] - 1.0;
      fStack_1d8 = param_2[2] - 1.0;
      pfStack_1e8 = pfStack_2f0;
      fStack_1d4 = ghidra_p2f((void *)(pfStack_2ec));
      puStack_148 = (undefined4 *)ghidra_f2p(fStack_1d8);
      fStack_144 = fStack_1e4;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), &pfStack_2f0,&fStack_1d8,&puStack_148,&pfStack_1e8);
    }
    if (uVar4 == 1) {
      uVar8 = 0xffc0c0c0;
    }
    else {
      uVar8 = 0xff000000;
    }
    (**(code **)(*piVar3 + 4))((void *)(piVar3), uVar8);
    fStack_124 = *param_2;
    fVar5 = (param_2[2] - fStack_124) * 0.2857143;
    fStack_160 = (param_2[3] - param_2[1]) * 0.2857143;
    fVar6 = 0.0;
    fVar7 = 0.0;
    if ((uVar4 == 3) || (uVar4 == 1)) {
      fVar6 = 1.0;
      fVar7 = 1.0;
    }
    if (param_3[1] == 2) {
      fVar1 = param_2[2];
      if ((*param_3 & 0x80) == 0) {
        fVar2 = param_2[1];
        fStack_184 = fVar7 + fVar5 + fStack_124;
        fStack_180 = (param_2[3] - fVar2) * 0.5 + fVar2 + fVar6;
        fStack_174 = (fVar1 - fVar5) + fVar7;
        fStack_170 = (param_2[3] - fStack_160) + fVar6;
        fStack_160 = fVar2 + fVar6 + fStack_160;
        fStack_164 = fStack_174;
        fStack_154 = fStack_184;
        fStack_150 = fStack_180;
        (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), &fStack_154,&fStack_164,&fStack_174,&fStack_184);
        return;
      }
      fStack_1c4 = fVar7 + fVar5 + fStack_124;
      fStack_1c0 = fVar6 + fStack_160 + param_2[1];
      fStack_1b4 = (fVar1 - fStack_124) * 0.5 + fVar7 + fStack_124;
      fStack_1b0 = (param_2[3] - fStack_160) + fVar6;
      fStack_1a4 = (fVar1 - fVar5) + fVar7;
      fStack_1a0 = fStack_1c0;
      fStack_194 = fStack_1c4;
      fStack_190 = fStack_1c0;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), &fStack_194,&fStack_1a4,&fStack_1b4,&fStack_1c4);
      return;
    }
    fStack_114 = fVar7 + fVar5 + fStack_124;
    if ((*param_3 & 0x80) != 0) {
      fStack_120 = param_2[1] + fVar6 + fStack_160;
      fStack_140 = (param_2[3] - fStack_160) + fVar6;
      fStack_134 = (param_2[2] - fVar5) + fVar7;
      fStack_124 = (param_2[2] - fStack_124) * 0.5 + fVar7 + fStack_124;
      fStack_144 = fStack_114;
      fStack_130 = fStack_140;
      fStack_110 = fStack_140;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), &fStack_114,&fStack_124,&fStack_134,&fStack_144);
      return;
    }
    fStack_100 = param_2[1] + fVar6 + fStack_160;
    fStack_f0 = (param_2[3] - fStack_160) + fVar6;
    fStack_e4 = (param_2[2] - fVar5) + fVar7;
    fStack_e0 = (param_2[3] - param_2[1]) * 0.5 + param_2[1] + fVar6;
    fStack_104 = fStack_114;
    fStack_f4 = fStack_114;
    fStack_d4 = fStack_114;
    fStack_d0 = fStack_100;
    (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), &fStack_d4,&fStack_e4,&fStack_f4,&fStack_104);
  }
  return;
}
#undef pfStack_2f0
#undef pfStack_2ec
#undef pfStack_2e8
#undef pfStack_2e4
#undef pfStack_2e0
#undef pfStack_2dc
#undef pfStack_2d8
#undef uStack_2d4
#undef pfStack_2d0
#undef pfStack_2cc
#undef pfStack_2c8
#undef pfStack_2c4
#undef pfStack_2c0
#undef pfStack_2bc
#undef pfStack_2b8
#undef pfStack_2b4
#undef pfStack_2b0
#undef pfStack_2ac
#undef pfStack_2a8
#undef pfStack_2a4
#undef pfStack_2a0
#undef pfStack_29c
#undef pfStack_298
#undef pfStack_294
#undef pfStack_290
#undef uStack_28c
#undef pfStack_288
#undef pfStack_284
#undef pfStack_280
#undef pfStack_27c
#undef pfStack_278
#undef fStack_258
#undef fStack_254
#undef fStack_250
#undef fStack_24c
#undef fStack_248
#undef fStack_244
#undef fStack_240
#undef fStack_23c
#undef fStack_238
#undef fStack_234
#undef fStack_230
#undef fStack_22c
#undef fStack_228
#undef fStack_224
#undef fStack_220
#undef fStack_21c
#undef fStack_214
#undef fStack_210
#undef fStack_20c
#undef fStack_204
#undef fStack_200
#undef fStack_1f8
#undef fStack_1f4
#undef fStack_1f0
#undef pfStack_1e8
#undef fStack_1e4
#undef fStack_1e0
#undef fStack_1d8
#undef fStack_1d4
#undef fStack_1d0
#undef fStack_1c4
#undef fStack_1c0
#undef fStack_1b4
#undef fStack_1b0
#undef fStack_1a4
#undef fStack_1a0
#undef fStack_194
#undef fStack_190
#undef fStack_184
#undef fStack_180
#undef fStack_174
#undef fStack_170
#undef fStack_164
#undef fStack_160
#undef fStack_154
#undef fStack_150
#undef puStack_148
#undef fStack_144
#undef fStack_140
#undef fStack_13c
#undef fStack_138
#undef fStack_134
#undef fStack_130
#undef fStack_124
#undef fStack_120
#undef fStack_114
#undef fStack_110
#undef fStack_104
#undef fStack_100
#undef fStack_f4
#undef fStack_f0
#undef fStack_e4
#undef fStack_e0
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_bc
#undef fStack_b8
#undef fStack_a8
#undef fStack_a4
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_68
#undef fStack_64
#undef fStack_3c
#undef fStack_38
#undef afStack_1c
#undef uStack_10

// FUN_009873a0 @ 0x009873a0 (SporeApp(V2).c:887335)
undefined4 * FUN_009873a0(undefined4 *param_1)
{
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_purecall_01444e80;
  *param_1 = &PTR_thunk_FUN_0095f990_01445050;
  param_1[1] = &PTR_LAB_01444f30;
  param_1[0x83] = &PTR_LAB_01444ed8;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0x100;
  param_1[0x87] = 1;
  param_1[0x88] = 100;
  *(undefined1 *)(param_1 + 0x89) = 0xff;
  *(undefined1 *)((int)param_1 + 0x225) = 0xff;
  param_1[0x8a] = 2;
  *(undefined1 *)(param_1 + 0x8b) = 1;
  FUN_0093a560(param_1 + 0x8c,0,'\0');
  param_1[0x92] = 0;
  memset(param_1 + 0x93,0,0x30);
  FUN_0093a1a0(param_1 + 0x8c,4);
  FUN_00961760(param_1 + 1,8,'\x01');
  return param_1;
}

// FUN_00987590 @ 0x00987590 (SporeApp(V2).c:887393) [ci_lift, frame, vcall_this]
void FUN_00987590_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  char cVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  if ((*(char *)(param_1 + 0x22c) != '\0') && (*(int *)(param_1 + 0x1e0) != 0)) {
    *(undefined1 *)(param_1 + 0x22c) = 0;
    uVar4 = 0;
    puVar5 = (undefined4 *)(param_1 + 0x250);
    do {
      cVar1 = (**(code **)(**(int **)(param_1 + 0x1e0) + 0x18))
                        ((void *)(*(int *)(param_1 + 0x1e0)), &local_10,(*(int *)(param_1 + 0x228) != 2) - 1U & 0x80,uVar4);
      if (cVar1 == '\0') {
        pfVar2 = (float *)(**(code **)(*(int *)(param_1 + 4) + 0x38))((void *)(param_1 + 4));
        if (*(int *)(param_1 + 0x228) == 1) {
          fStack_20 = (pfVar2[2] - *pfVar2) * 0.5;
          fStack_1c = pfVar2[3] - pfVar2[1];
          pfVar3 = &fStack_20;
          if (pfVar2[3] - pfVar2[1] <= fStack_20) {
            pfVar3 = &fStack_1c;
          }
          local_10 = (undefined *)ghidra_f2p(*pfVar3);
          puStack_c = (undefined *)ghidra_f2p((pfVar2[3] - pfVar2[1]));
        }
        else {
          local_10 = (undefined *)ghidra_f2p((pfVar2[2] - *pfVar2));
          fStack_18 = (pfVar2[3] - pfVar2[1]) * 0.5;
          fStack_14 = pfVar2[2] - *pfVar2;
          pfVar3 = &fStack_18;
          if (pfVar2[2] - *pfVar2 <= fStack_18) {
            pfVar3 = &fStack_14;
          }
          puStack_c = (undefined *)ghidra_f2p(*pfVar3);
        }
      }
      puVar5[-1] = 0;
      *puVar5 = 0;
      puVar5[1] = local_10;
      puVar5[2] = puStack_c;
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 4;
    } while (uVar4 < 3);
    fVar7 = *(float *)(param_1 + 0x264) - *(float *)(param_1 + 0x25c);
    fVar9 = *(float *)(param_1 + 0x268) - *(float *)(param_1 + 0x260);
    fVar10 = *(float *)(param_1 + 0x274) - *(float *)(param_1 + 0x26c);
    fVar8 = *(float *)(param_1 + 0x278) - *(float *)(param_1 + 0x270);
    if (*(int *)(param_1 + 0x228) == 1) {
      *(undefined4 *)(param_1 + 0x26c) = 0;
      *(float *)(param_1 + 0x274) = fVar10;
      fVar10 = ((*(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c)) - fVar8) * 0.5;
      *(float *)(param_1 + 0x270) = fVar10;
      *(float *)(param_1 + 0x278) = fVar10 + fVar8;
      fVar8 = (*(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88)) - fVar7;
      *(float *)(param_1 + 0x25c) = fVar8;
      *(float *)(param_1 + 0x264) = fVar8 + fVar7;
      fVar7 = ((*(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c)) - fVar9) * 0.5;
      *(float *)(param_1 + 0x260) = fVar7;
      *(float *)(param_1 + 0x268) = fVar7 + fVar9;
    }
    else {
      fVar6 = ((*(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88)) - fVar7) * 0.5;
      *(float *)(param_1 + 0x25c) = fVar6;
      *(float *)(param_1 + 0x264) = fVar6 + fVar7;
      *(undefined4 *)(param_1 + 0x260) = 0;
      *(float *)(param_1 + 0x268) = fVar9;
      fVar7 = ((*(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88)) - fVar10) * 0.5;
      *(float *)(param_1 + 0x26c) = fVar7;
      *(float *)(param_1 + 0x274) = fVar7 + fVar10;
      fVar7 = (*(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c)) - fVar8;
      *(float *)(param_1 + 0x270) = fVar7;
      *(float *)(param_1 + 0x278) = fVar7 + fVar8;
    }
    if (*(int *)(param_1 + 0x248) != 0) {
      local_10 = &_Src_01667bac;
      puStack_c = &_Src_01667bac;
      puStack_8 = &DAT_01667bae;
      FUN_0041e050(&local_10,&_Format_013f01bc);
      (**(code **)(**(int **)(param_1 + 0x248) + 0x80))((void *)(*(int *)(param_1 + 0x248)), local_10);
      (**(code **)(**(int **)(param_1 + 0x248) + 0x90))((void *)(*(int *)(param_1 + 0x248)));
      if ((2 < (int)((int)puStack_8 - (int)local_10 & 0xfffffffeU)) &&
         (local_10 != (undefined *)0x0)) {
        FUN_00f47380((int)local_10);
      }
    }
                    // WARNING: Could not recover jumptable at 0x009878d8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(param_1 + 4) + 0x90))((void *)(param_1 + 4));
    return;
  }
  return;
}
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef local_10
#undef puStack_c
#undef puStack_8
