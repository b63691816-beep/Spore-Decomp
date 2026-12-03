/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e36670 @ 0x00e36670 (SporeApp(V2).c:1623427) [ci_lift, code_label, regvars, stackref, vcall_this, vcall_this_var]
float * FUN_00e36670_ghidra(float *param_1, int *param_2)
{
  extern uint LAB_00e367f6();
  extern uint LAB_00e3685a();
  undefined4 stack0xffffffd8;
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  code *pcVar5;
  float *pfVar6;
  int *piVar7;
  uint uVar8;
  float *pfVar9;
  float unaff_ESI;
  float unaff_EDI;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 *unaff_retaddr;
  float fStack_20;
  float fStack_1c;
  undefined4 *puStack_4;
  
  piVar7 = param_2;
  pfVar6 = param_1;
  pcVar5 = *(code **)(*param_2 + 0xcc);
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  (*pcVar5)((void *)(param_2), &param_1);
  (**(code **)(*piVar7 + 0xd0))((void *)(piVar7), &param_1);
  piVar7 = param_2;
  do {
    if (puStack_4 == unaff_retaddr) {
      return pfVar6;
    }
    piVar1 = puStack_4 + -1;
    if (((char)piVar7 == '\0') || (uVar8 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1)), (uVar8 & 1) != 0)) {
      pfVar9 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
      fVar2 = *pfVar9;
      fVar13 = pfVar9[1];
      fVar3 = pfVar9[2];
      fVar4 = pfVar9[3];
      fVar10 = fVar2;
      fVar12 = fVar4;
      fVar11 = fVar13;
      fVar14 = fVar3;
      if ((char)param_1 != '\0') {
        FUN_00e36670((float *)&stack0xffffffd8,piVar1);
        fVar12 = fStack_20 - unaff_EDI;
        unaff_EDI = fVar2 + unaff_EDI;
        fVar10 = fStack_1c - unaff_ESI;
        unaff_ESI = fVar13 + unaff_ESI;
        fStack_20 = unaff_EDI + fVar12;
        fStack_1c = fVar10 + unaff_ESI;
        fVar10 = unaff_EDI;
        fVar12 = fStack_1c;
        fVar11 = unaff_ESI;
        fVar14 = fStack_20;
        if ((fVar2 != fVar3) && (fVar13 != fVar4)) {
          fVar10 = fVar2;
          fVar11 = fVar13;
          fVar14 = fVar3;
          if ((unaff_EDI != fStack_20) && (unaff_ESI != fStack_1c)) {
            fVar10 = unaff_EDI;
            if (fVar2 < unaff_EDI) {
              fVar10 = fVar2;
            }
            fVar11 = unaff_ESI;
            if (fVar13 < unaff_ESI) {
              fVar11 = fVar13;
            }
            fVar14 = fStack_20;
            if (fStack_20 < fVar3) {
              fVar14 = fVar3;
            }
            if (fVar4 <= fStack_1c) goto LAB_00e367f6;
          }
          fVar12 = fVar4;
        }
      }
LAB_00e367f6: ;
      fVar2 = *pfVar6;
      fVar13 = pfVar6[2];
      if (fVar2 != fVar13) {
        fVar3 = pfVar6[1];
        fVar4 = pfVar6[3];
        if (fVar3 != fVar4) {
          if ((fVar10 != fVar14) && (fVar11 != fVar12)) {
            if (fVar2 < fVar10) {
              fVar10 = fVar2;
            }
            if (fVar3 < fVar11) {
              fVar11 = fVar3;
            }
            if (fVar13 <= fVar14) {
              fVar13 = fVar14;
            }
            fVar2 = fVar10;
            fVar3 = fVar11;
            fVar14 = fVar13;
            if (fVar4 <= fVar12) goto LAB_00e3685a;
          }
          fVar11 = fVar3;
          fVar10 = fVar2;
          fVar12 = fVar4;
          fVar14 = fVar13;
        }
      }
LAB_00e3685a: ;
      *pfVar6 = fVar10;
      pfVar6[1] = fVar11;
      pfVar6[2] = fVar14;
      pfVar6[3] = fVar12;
    }
    puStack_4 = (undefined4 *)*puStack_4;
  } while( true );
}

// FUN_00e36890 @ 0x00e36890 (SporeApp(V2).c:1623550) [vcall_this]
undefined4 * FUN_00e36890(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01481c78;
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)));
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 8))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e368e0 @ 0x00e368e0 (SporeApp(V2).c:1623569) [ci_lift, regvars, stackref, vcall_this]
void FUN_00e368e0_ghidra(int param_1, undefined4 param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  undefined4 stack0xffffffe8;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar7;
  float fStack_10;
  float fStack_c;
  
  if (param_3 != '\0') {
    piVar7 = (int *)0x0;
    if (*(void **)(param_1 + 0xc) != (void *)0x0) {
      piVar7 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),*(int *)(param_1 + 8),'\x01');
    }
    piVar5 = *(int **)(param_1 + 0x10);
    if (piVar7 != piVar5) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      *(int **)(param_1 + 0x10) = piVar7;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar7 = *(int **)(param_1 + 0xc);
    if (*(int *)(param_1 + 0x10) == 0) {
      if (piVar7 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
                    // WARNING: Could not recover jumptable at 0x00e36951. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar7 + 8))((void *)(piVar7));
        return;
      }
    }
    else {
      FUN_00810590(piVar7,0);
      (**(code **)(**(int **)(param_1 + 0x10) + 0x7c))((void *)(*(int *)(param_1 + 0x10)), 1,0);
      FUN_008121b0(*(void **)(param_1 + 0xc),(int *)0x0,'\x01',0x5b598f6);
      FUN_00e36670((float *)&stack0xffffffe8,*(int **)(param_1 + 0x10));
      pfVar6 = (float *)(**(code **)(**(int **)(param_1 + 0x10) + 0x38))((void *)(*(int *)(param_1 + 0x10)));
      fVar1 = *pfVar6;
      fVar2 = pfVar6[1];
      fVar3 = pfVar6[2];
      fVar4 = pfVar6[3];
      *(undefined4 *)(param_1 + 0x50) = unaff_EDI;
      *(undefined4 *)(param_1 + 0x54) = unaff_ESI;
      *(float *)(param_1 + 0x58) = (fVar3 - fVar1) - fStack_10;
      *(float *)(param_1 + 0x5c) = (fVar4 - fVar2) - fStack_c;
    }
  }
  return;
}

// FUN_00e369f0 @ 0x00e369f0 (SporeApp(V2).c:1623630) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00e369f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  float *pfVar2;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00e36670(&local_10,*(int **)(param_1 + 0x10));
    local_14 = *(float *)(param_1 + 0x50) - local_10;
    local_18 = *(float *)(param_1 + 0x54) - local_c;
    if ((local_14 != 0.0) || (local_18 != 0.0)) {
      (**(code **)(**(int **)(param_1 + 0x10) + 0xcc))((void *)(*(int *)(param_1 + 0x10)), &local_20);
      (**(code **)(**(int **)(param_1 + 0x10) + 0xd0))((void *)(*(int *)(param_1 + 0x10)), &local_20);
      if (local_20 != piStack_1c) {
        do {
          piVar1 = local_20 + -1;
          pfVar2 = (float *)(**(code **)(local_20[-1] + 0x38))();
          (**(code **)(*piVar1 + 0x70))((void *)(piVar1), *pfVar2 + local_14,pfVar2[1] + local_18);
          local_20 = (int *)*local_20;
        } while (local_20 != piStack_1c);
      }
    }
    (**(code **)(**(int **)(param_1 + 0x10) + 0x74))
              ((void *)(*(int *)(param_1 + 0x10)), *(float *)(param_1 + 0x58) + (local_8 - local_10) + *(float *)(param_1 + 0x50),
               *(float *)(param_1 + 0x5c) + (local_4 - local_c) + *(float *)(param_1 + 0x54));
  }
  return;
}
#undef local_20
#undef piStack_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e36b30 @ 0x00e36b30 (SporeApp(V2).c:1623669) [ci_lift, regvars, stackref, vcall_this]
bool FUN_00e36b30_ghidra(void *this)
{
  undefined4 stack0x00000004;
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  
  *(undefined4 *)((int)this + 0x48) = in_stack_00000014;
  *(undefined4 *)((int)this + 0x4c) = in_stack_00000018;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 0xc) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  uVar4 = cSPUILayout_Init(*(void **)((int)this + 0xc),(int *)&stack0x00000004,'\0',0x5b598f6);
  piVar3 = *(int **)((int)this + 0xc);
  if ((char)uVar4 == '\0') {
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xc) = 0;
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
      return *(int *)((int)this + 0xc) != 0;
    }
  }
  else {
    *(undefined4 *)((int)this + 8) = in_stack_00000010;
    FUN_00810090(piVar3,FUN_00e368e0,this);
    FUN_00e368e0((int)this,*(undefined4 *)((int)this + 0xc),'\x01');
  }
  return *(int *)((int)this + 0xc) != 0;
}

// FUN_00e36c80 @ 0x00e36c80 (SporeApp(V2).c:1623718)
undefined4 FUN_00e36c80(void)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00b5b800();
  switch(uVar1) {
  case 0x1654c00: ;
    return 0xa426730b;
  case 0x1654c01: ;
    return 0xad56080c;
  case 0x1654c02: ;
    return 0xf71fa311;
  default: ;
    return 0;
  case 0x1654c04: ;
    return 0xbeb528cb;
  case 0x1654c05: ;
    return 0x2db6dad3;
  }
}

// FUN_00e36cd0 @ 0x00e36cd0 (SporeApp(V2).c:1623742)
undefined4 FUN_00e36cd0(int param_1)
{
  uint uVar1;
  undefined4 uVar2;
  longlong lVar3;
  
  lVar3 = FUN_0093a3a0((uint *)(param_1 + 0x418));
  uVar1 = (uint)lVar3;
  if (*(float *)(param_1 + 0x430) < (float)lVar3 * *(float *)(param_1 + 0x42c)) {
    uVar1 = FUN_007f6340(*(int *)(param_1 + 0x458));
    if ((char)uVar1 != '\0') {
      uVar2 = FUN_0093a2e0((uint *)(param_1 + 0x418));
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_00e36d30 @ 0x00e36d30 (SporeApp(V2).c:1623763)
undefined4 FUN_00e36d30(int param_1)
{
  undefined4 uVar1;
  longlong lVar2;
  
  lVar2 = FUN_0093a3a0((uint *)(param_1 + 0x3f8));
  if (*(float *)(param_1 + 0x410) < (float)lVar2 * *(float *)(param_1 + 0x40c)) {
    uVar1 = FUN_0093a2e0((uint *)(param_1 + 0x3f8));
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return (uint)(uint3)((ulonglong)lVar2 >> 8) << 8;
}

// FUN_00e36d80 @ 0x00e36d80 (SporeApp(V2).c:1623779)
undefined4 FUN_00e36d80(int param_1)
{
  undefined4 uVar1;
  longlong lVar2;
  
  lVar2 = FUN_0093a3a0((uint *)(param_1 + 0x438));
  if (*(float *)(param_1 + 0x450) < (float)lVar2 * *(float *)(param_1 + 0x44c)) {
    uVar1 = FUN_0093a2e0((uint *)(param_1 + 0x438));
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return (uint)(uint3)((ulonglong)lVar2 >> 8) << 8;
}

// FUN_00e36dd0 @ 0x00e36dd0 (SporeApp(V2).c:1623795)
undefined1 FUN_00e36dd0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x454);
}

// FUN_00e36de0 @ 0x00e36de0 (SporeApp(V2).c:1623803)
void FUN_00e36de0(int param_1)
{
  *(undefined4 *)(param_1 + 0x3f0) = 9;
  *(undefined1 *)(param_1 + 0x454) = 0;
  return;
}

// FUN_00e36e00 @ 0x00e36e00 (SporeApp(V2).c:1623813)
undefined1 FUN_00e36e00(int param_1)
{
  return *(undefined1 *)(param_1 + 0x508);
}

// FUN_00e36e10 @ 0x00e36e10 (SporeApp(V2).c:1623821)
undefined1 FUN_00e36e10(int param_1)
{
  return *(undefined1 *)(param_1 + 0x528);
}

// FUN_00e36e20 @ 0x00e36e20 (SporeApp(V2).c:1623829)
undefined4 FUN_00e36e20(int param_1)
{
  uint uVar1;
  undefined4 uVar2;
  longlong lVar3;
  
  lVar3 = FUN_0093a3a0((uint *)(param_1 + 0x4c8));
  uVar1 = (uint)lVar3;
  if (*(float *)(param_1 + 0x4e0) < (float)lVar3 * *(float *)(param_1 + 0x4dc)) {
    uVar1 = FUN_007f6340(*(int *)(param_1 + 0x458));
    if ((char)uVar1 != '\0') {
      uVar2 = FUN_0093a2e0((uint *)(param_1 + 0x4c8));
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_00e36e80 @ 0x00e36e80 (SporeApp(V2).c:1623850)
undefined4 FUN_00e36e80(int param_1)
{
  undefined4 uVar1;
  longlong lVar2;
  
  lVar2 = FUN_0093a3a0((uint *)(param_1 + 0x4a8));
  if (*(float *)(param_1 + 0x4c0) < (float)lVar2 * *(float *)(param_1 + 0x4bc)) {
    uVar1 = FUN_0093a2e0((uint *)(param_1 + 0x4a8));
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return (uint)(uint3)((ulonglong)lVar2 >> 8) << 8;
}

// FUN_00e36ed0 @ 0x00e36ed0 (SporeApp(V2).c:1623866)
int FUN_00e36ed0(int param_1)
{
  int iVar1;
  
  iVar1 = param_1;
  if (param_1 == -1) {
    iVar1 = FUN_00b5b800();
  }
  switch(iVar1) {
  case 0x1654c00: ;
    return 0;
  case 0x1654c01: ;
    return 1;
  case 0x1654c02: ;
    return 2;
  default: ;
    return param_1;
  case 0x1654c04: ;
    return 3;
  case 0x1654c05: ;
    return 4;
  case 0x1654c10: ;
    return 5;
  }
}

// FUN_00e36f50 @ 0x00e36f50 (SporeApp(V2).c:1623895)
undefined4 FUN_00e36f50(int param_1)
{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 < -0x414ad734) {
    if (param_1 == -0x414ad735) {
      return 3;
    }
    if (param_1 == -0x5bd98cf5) {
      return 0;
    }
    if (param_1 == -0x52a9f7f4) {
      return 1;
    }
  }
  else if (param_1 == -0x8e05cef) {
    uVar1 = 2;
  }
  else if (param_1 == 0x2db6dad3) {
    return 4;
  }
  return uVar1;
}

// FUN_00e36fa0 @ 0x00e36fa0 (SporeApp(V2).c:1623923)
undefined1 FUN_00e36fa0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x370);
}

// FUN_00e36fb0 @ 0x00e36fb0 (SporeApp(V2).c:1623931)
int FUN_00e36fb0(void *this, int param_1)
{
  return (int)this + param_1 * 0xc + 0x580;
}

// FUN_00e36ff0 @ 0x00e36ff0 (SporeApp(V2).c:1623939) [code_label]
longlong FUN_00e36ff0(void *this, int param_1)
{
  extern uint LAB_00e3712d();
  extern uint LAB_00e3717c();
  extern uint LAB_00e371cb();
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined *local_8;
  
  lVar5 = 0;
  lVar6 = 0;
  if (param_1 == 0) {
    return 0;
  }
  iVar2 = GetIdx(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = *(int *)(*(int *)(iVar2 + 0xc) + 8);
  iVar1 = *(int *)(param_1 + 0xe4);
  local_8 = (undefined *)0xffffffff;
  if (iVar1 < -0x414ad734) {
    if (iVar1 == -0x414ad735) {
      local_8 = &DAT_01654c04;
      goto LAB_00e37092;
    }
    if (iVar1 == -0x5bd98cf5) {
      local_8 = &DAT_01654c00;
      lVar6 = 0;
    }
    else {
      lVar6 = 0;
      if (iVar1 == -0x52a9f7f4) {
        local_8 = &DAT_01654c01;
        goto LAB_00e37092;
      }
    }
  }
  else {
    if (iVar1 == -0x8e05cef) {
      local_8 = &DAT_01654c02;
    }
    else {
      if (iVar1 != 0x2db6dad3) goto LAB_00e371cb;
      local_8 = &DAT_01654c05;
    }
LAB_00e37092: ;
    iVar1 = *(int *)((int)this + 0x32c);
    uVar4 = DAT_016acd40;
    uVar3 = DAT_016accf0;
    if (iVar1 < 0x1654c01) {
      if (*(int *)((int)this + 0x310) != 0) {
        uVar4 = DAT_016accf0;
        uVar3 = *(int *)((int)this + 0x30c) - *(int *)((int)this + 0x308);
        goto LAB_00e370ce;
      }
    }
    else {
LAB_00e370ce: ;
      lVar5 = __allmul(uVar3,(int)uVar3 >> 0x1f,uVar4,(int)uVar4 >> 0x1f);
    }
    if (&DAT_01654c01 < local_8) {
      if (iVar1 < 0x1654c02) {
        if (*(int *)((int)this + 0x318) == 0) goto LAB_00e3712d;
        uVar4 = *(int *)((int)this + 0x314) - *(int *)((int)this + 0x310);
      }
      else {
        uVar4 = DAT_016acd50 - DAT_016acd40;
      }
      lVar6 = __allmul(uVar4,(int)uVar4 >> 0x1f,DAT_016acd00,(int)DAT_016acd00 >> 0x1f);
      lVar5 = lVar6 + lVar5;
    }
LAB_00e3712d: ;
    if (&DAT_01654c02 < local_8) {
      if (iVar1 < 0x1654c03) {
        if (*(int *)((int)this + 800) == 0) goto LAB_00e3717c;
        uVar4 = *(int *)((int)this + 0x31c) - *(int *)((int)this + 0x318);
      }
      else {
        uVar4 = DAT_016acd60 - DAT_016acd50;
      }
      lVar6 = __allmul(uVar4,(int)uVar4 >> 0x1f,DAT_016acd10,(int)DAT_016acd10 >> 0x1f);
      lVar5 = lVar6 + lVar5;
    }
LAB_00e3717c: ;
    lVar6 = lVar5;
    if (&DAT_01654c04 < local_8) {
      if (iVar1 < 0x1654c05) {
        if (*(int *)((int)this + 0x328) == 0) goto LAB_00e371cb;
        uVar4 = *(int *)((int)this + 0x324) - *(int *)((int)this + 800);
      }
      else {
        uVar4 = DAT_016acd70 - DAT_016acd60;
      }
      lVar6 = __allmul(uVar4,(int)uVar4 >> 0x1f,DAT_016acd20,(int)DAT_016acd20 >> 0x1f);
      lVar6 = lVar6 + lVar5;
    }
  }
LAB_00e371cb: ;
  switch((int)(local_8)) {
  case 0x1654c00: ;
    lVar5 = __allmul(iVar2 - *(int *)((int)this + 0x308),0,DAT_016accf0,(int)DAT_016accf0 >> 0x1f);
    uVar4 = 100000000;
    break;
  case 0x1654c01: ;
    lVar5 = __allmul(iVar2 - *(int *)((int)this + 0x310),0,DAT_016acd00,(int)DAT_016acd00 >> 0x1f);
    uVar4 = 1000000;
    break;
  case 0x1654c02: ;
    lVar5 = __allmul(iVar2 - *(int *)((int)this + 0x318),0,DAT_016acd10,(int)DAT_016acd10 >> 0x1f);
    uVar4 = 10000;
    break;
  default: ;
    goto switchD_00e371dd_caseD_1654c03;
  case 0x1654c04: ;
    iVar1 = *(int *)((int)this + 800);
    uVar4 = DAT_016acd20;
    goto LAB_00e37253;
  case 0x1654c05: ;
    iVar1 = *(int *)((int)this + 0x328);
    uVar4 = DAT_016acd30;
LAB_00e37253: ;
    lVar5 = __allmul(iVar2 - iVar1,0,uVar4,(int)uVar4 >> 0x1f);
    uVar4 = 100;
  }
  uVar7 = __aulldiv((uint)(lVar5 + lVar6),(uint)((ulonglong)(lVar5 + lVar6) >> 0x20),uVar4,0);
  lVar6 = __allmul((uint)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar4,0);
switchD_00e371dd_caseD_1654c03: ;
  return lVar6;
}

// FUN_00e372b0 @ 0x00e372b0 (SporeApp(V2).c:1624075) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00e372b0_ghidra(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  piVar2 = param_1;
  uVar6 = param_2;
  if ((0xe7 < param_2) && ((0xe8 < param_2 || ((int *)0xd4a50fff < param_1)))) {
    piVar2 = (int *)0xd4a50fff;
    uVar6 = 0xe8;
  }
  if ((piVar2 != *(int **)((int)this + 0x300)) || (uVar6 != *(uint *)((int)this + 0x304))) {
    *(int **)((int)this + 0x300) = piVar2;
    *(uint *)((int)this + 0x304) = uVar6;
    FUN_00939a30((int)this + 0x2e4,0xd,L"%012I64u");
    lVar7 = __aulldiv(*(uint *)((int)this + 0x300),*(uint *)((int)this + 0x304),1000000000,0);
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x55496b13,'\x01');
    if (piVar2 != (int *)0x0) {
      if (*(short *)((int)this + 0x2e4) == 0x30) {
        if (*(short *)((int)this + 0x2e6) == 0x30) {
          FUN_009399c0((int)&param_1);
        }
        else {
          FUN_009399c0((int)&param_1);
        }
      }
      else {
        FUN_009399c0((int)&param_1);
      }
      (**(code **)(*piVar2 + 0x80))((void *)(piVar2), &param_1);
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x6942910,'\x01');
      if (piVar2 != (int *)0x0) {
        iVar3 = 0x694179e;
        if (lVar7 == 0) {
          iVar3 = 0x6941dc0;
        }
        else if (lVar7 == 1) {
          iVar3 = 0x55496321;
        }
        SP_cString_cString_df0910(aiStack_14,0x9a5acf10,iVar3);
        iVar3 = *piVar2;
        uVar4 = SP_cString_c_str((int)aiStack_14);
        (**(code **)(iVar3 + 0x80))(uVar4);
        SP_cString_cString(aiStack_14);
      }
    }
    lVar8 = __allmul((uint)lVar7,(int)((ulonglong)lVar7 >> 0x20),1000,0);
    lVar7 = __aulldiv(*(uint *)((int)this + 0x300),*(uint *)((int)this + 0x304),1000000,0);
    lVar7 = lVar7 - lVar8;
    param_1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x55496b14,'\x01');
    if (param_1 != (int *)0x0) {
      FUN_009399c0((int)&iStack_1c);
      (**(code **)(*param_1 + 0x80))((void *)(param_1), &iStack_1c);
      param_1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x6942911,'\x01');
      if (param_1 != (int *)0x0) {
        iVar3 = 0x694179f;
        if (lVar7 == 0) {
          iVar3 = 0x6941dc1;
        }
        else if (lVar7 == 1) {
          iVar3 = 0x55496322;
        }
        SP_cString_cString_df0910(aiStack_14,0x9a5acf10,iVar3);
        iVar3 = *param_1;
        uVar4 = SP_cString_c_str((int)aiStack_14);
        (**(code **)(iVar3 + 0x80))(uVar4);
        SP_cString_cString(aiStack_14);
      }
    }
    lVar8 = __allmul((uint)(lVar8 + lVar7),(int)((ulonglong)(lVar8 + lVar7) >> 0x20),1000,0);
    lVar7 = __aulldiv(*(uint *)((int)this + 0x300),*(uint *)((int)this + 0x304),1000,0);
    lVar7 = lVar7 - lVar8;
    param_1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x55496b15,'\x01');
    if (param_1 != (int *)0x0) {
      FUN_009399c0((int)&iStack_1c);
      (**(code **)(*param_1 + 0x80))((void *)(param_1), &iStack_1c);
      param_1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x6942912,'\x01');
      if (param_1 != (int *)0x0) {
        iVar3 = 0x69417a0;
        if (lVar7 == 0) {
          iVar3 = 0x6941dc2;
        }
        else if (lVar7 == 1) {
          iVar3 = 0x55496323;
        }
        SP_cString_cString_df0910(aiStack_14,0x9a5acf10,iVar3);
        iVar3 = *param_1;
        uVar4 = SP_cString_c_str((int)aiStack_14);
        (**(code **)(iVar3 + 0x80))(uVar4);
        SP_cString_cString(aiStack_14);
      }
    }
    lVar7 = __allmul((uint)(lVar8 + lVar7),(int)((ulonglong)(lVar8 + lVar7) >> 0x20),1000,0);
    uVar5 = (uint)lVar7;
    uVar6 = *(uint *)((int)this + 0x300);
    uVar1 = *(int *)((int)this + 0x304) - (int)((ulonglong)lVar7 >> 0x20);
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x55496b16,'\x01');
    if (piVar2 != (int *)0x0) {
      FUN_009399c0((int)&param_1);
      (**(code **)(*piVar2 + 0x80))((void *)(piVar2), &param_1);
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x6942913,'\x01');
      if (piVar2 != (int *)0x0) {
        iVar3 = 0x69417a1;
        if (uVar6 == uVar5 && uVar1 == uVar6 < uVar5) {
          iVar3 = 0x6941dc3;
        }
        else if ((uVar6 - uVar5 == 1) && (uVar1 == uVar6 < uVar5)) {
          iVar3 = 0x55496324;
        }
        SP_cString_cString_df0910(auStack_18,0x9a5acf10,iVar3);
        iVar3 = *piVar2;
        uVar4 = SP_cString_c_str((int)auStack_18);
        (**(code **)(iVar3 + 0x80))(uVar4);
        SP_cString_cString(&iStack_1c);
      }
    }
  }
  return;
}
#undef iStack_1c
#undef auStack_18
#undef aiStack_14

// FUN_00e37750 @ 0x00e37750 (SporeApp(V2).c:1624207)
undefined4 FUN_00e37750(int param_1)
{
  if (*(int *)(param_1 + 0x280) < DAT_016acf2c) {
    return CONCAT31((int3)((uint)*(int *)(param_1 + 0x280) >> 8),1);
  }
  if ((*(int *)(param_1 + 0x284) != 0) && (*(int *)(param_1 + 0x284) != 8)) {
    return 1;
  }
  return 0;
}

// FUN_00e37780 @ 0x00e37780 (SporeApp(V2).c:1624221) [code_label]
int FUN_00e37780(void *this, void *param_1)
{
  extern uint LAB_00e37827();
  void *this_00;
  void *pvVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  
  pvVar1 = param_1;
  puVar3 = (undefined1 *)0x0;
  if (param_1 != (void *)0x0) {
    iVar4 = *(int *)((int)param_1 + 0x68);
    if (iVar4 < 0x3e2a3041) {
      if (((iVar4 != 0x3e2a3040) && (iVar4 != -0x52189332)) && (iVar4 != -0x242e4ac9)) {
        return (int)(undefined1 *)0x0;
      }
    }
    else if (iVar4 != 0x6701aff5) {
      return 0;
    }
    iVar5 = *(int *)((int)this + 0x188) - *(int *)((int)this + 0x184) >> 2;
    iVar4 = 0;
    param_1 = &DAT_00000001;
    puVar3 = &DAT_00000001;
    if (0 < iVar5) {
      do {
        this_00 = *(void **)(*(int *)((int)this + 0x184) + iVar4 * 4);
        if (this_00 == pvVar1) {
          return (int)param_1;
        }
        iVar2 = FUN_00e45fe0(this_00,(int)pvVar1);
        if ((char)iVar2 != '\0') {
          return (int)param_1;
        }
        iVar2 = *(int *)(*(int *)((int)this + 0x184) + iVar4 * 4);
        if (iVar2 != 0) {
          iVar2 = *(int *)(iVar2 + 0x68);
          if (iVar2 < 0x3e2a3041) {
            if (((iVar2 == 0x3e2a3040) || (iVar2 == -0x52189332)) || (iVar2 == -0x242e4ac9)) {
LAB_00e37827: ;
              param_1 = (void *)((int)param_1 + 1);
            }
          }
          else if (iVar2 == 0x6701aff5) goto LAB_00e37827;
        }
        iVar4 = iVar4 + 1;
        puVar3 = param_1;
      } while (iVar4 < iVar5);
    }
  }
  return (int)puVar3;
}

// FUN_00e37910 @ 0x00e37910 (SporeApp(V2).c:1624331) [vcall_this]
void FUN_00e37910(int param_1)
{
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x104))((void *)(*(int *)(param_1 + 0x3c)), param_1 + 4);
  }
  if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x4c) + 0x104))((void *)(*(int *)(param_1 + 0x4c)), param_1 + 4);
  }
  if (*(int **)(param_1 + 0x54) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x54) + 0x104))((void *)(*(int *)(param_1 + 0x54)), param_1 + 4);
  }
  if (*(int **)(param_1 + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x38) + 0x104))((void *)(*(int *)(param_1 + 0x38)), param_1 + 4);
  }
  return;
}

// FUN_00e37970 @ 0x00e37970 (SporeApp(V2).c:1624351) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e37970_ghidra(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  }
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3475365);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475381,0x9694e9ca);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,uVar2);
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  }
  *(undefined1 *)(param_1 + 0x371) = 1;
  FUN_0093a480((void *)(param_1 + 0x350),500,'\x01');
  if (*(int **)(param_1 + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x58) + 0x7c))((void *)(*(int *)(param_1 + 0x58)), 1,0);
  }
  if (*(int **)(param_1 + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x60) + 0x7c))((void *)(*(int *)(param_1 + 0x60)), 1,0);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x30),0x4486ae8,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x30),0x4486b30,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x30),0x54e53d9d,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x30),-0xab5a224,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x30),0x61388da,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x30),0x61388db,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x30),0x694d94c,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x30),0x694d94b,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  iVar4 = 0;
  iVar3 = *(int *)(param_1 + 0x188) - *(int *)(param_1 + 0x184) >> 2;
  if (0 < iVar3) {
    do {
      FUN_00e46020(*(void **)(*(int *)(param_1 + 0x184) + iVar4 * 4),0);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e37b40 @ 0x00e37b40 (SporeApp(V2).c:1624426) [vcall_this]
float10 FUN_00e37b40(void *param_1, double param_2_, undefined4 param_3)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  int iVar3;
  
  fVar1 = *(float *)((int)param_1 + 0x74);
  fVar2 = *(float *)((int)param_1 + 0x70);
  if (*(int **)((int)param_1 + 0x1c) != (int *)0x0) {
    iVar3 = (**(code **)(**(int **)((int)param_1 + 0x1c) + 0x38))((void *)(*(int *)((int)param_1 + 0x1c)));
    FUN_00e46d80(param_1,param_2,((*(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4)) - fVar2) * 0.5,
                 param_3,DAT_016acc90,DAT_016acc94,'\0');
  }
  return (float10)fVar1 + (float10)param_2 + (float10)5.0;
}

// FUN_00e37be0 @ 0x00e37be0 (SporeApp(V2).c:1624445) [frame, vcall_this, vcall_this_var]
void FUN_00e37be0(int param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  code *pcVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  float fVar9;
#define auStack_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define local_10 GHIDRA_FARR(float, [2], 0x10)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (*(int **)(param_1 + 0x3c) == (int *)0x0) {
    pfVar5 = local_10;
  }
  else {
    pfVar5 = (float *)(**(code **)(**(int **)(param_1 + 0x3c) + 0x38))((void *)(*(int *)(param_1 + 0x3c)));
  }
  local_10[0] = *pfVar5;
  local_8 = pfVar5[2];
  if (((*(int **)(param_1 + 0x60) != (int *)0x0) && (*(int *)(param_1 + 0x1c8) != 0)) &&
     (*(char *)(param_1 + 0x371) == '\0')) {
    pfVar5 = (float *)(**(code **)(**(int **)(param_1 + 0x60) + 0x38))((void *)(*(int *)(param_1 + 0x60)));
    fVar1 = pfVar5[2];
    fVar2 = *pfVar5;
    iVar8 = 0;
    if ((1 < (uint)(*(int *)(param_1 + 0x188) - *(int *)(param_1 + 0x184) >> 2)) &&
       (iVar6 = (*(int *)(param_1 + 0x188) - *(int *)(param_1 + 0x184) >> 2) + -2, -1 < iVar6)) {
      piVar7 = (int *)(*(int *)(param_1 + 0x184) + iVar6 * 4);
      do {
        if (*(int *)(*piVar7 + 0xf0) != 0) {
          iVar8 = *(int *)(*(int *)(param_1 + 0x184) + iVar6 * 4);
          break;
        }
        iVar6 = iVar6 + -1;
        piVar7 = piVar7 + -1;
      } while (-1 < iVar6);
    }
    fVar9 = 0.0;
    if ((iVar8 != 0) && (*(int **)(iVar8 + 0x1c) != (int *)0x0)) {
      pfVar5 = (float *)(**(code **)(**(int **)(iVar8 + 0x1c) + 0xc0))
                                  ((void *)(*(int *)(iVar8 + 0x1c)), auStack_18,*(float *)(iVar8 + 0xf8) + *(float *)(iVar8 + 0x74),
                                   *(undefined4 *)(iVar8 + 0xfc));
      fVar9 = *pfVar5;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x84);
    *(undefined1 *)(param_1 + 0x248) = 0;
    pcVar4 = *(code **)(**(int **)(param_1 + 0x60) + 0x70);
    if (fVar9 < *(float *)(param_1 + 0x78)) {
      (*pcVar4)((void *)(*(int *)(param_1 + 0x60)), *(undefined4 *)(param_1 + 0x80),uVar3);
      *(undefined1 *)(param_1 + 0x248) = 1;
      return;
    }
    if (local_8 - local_10[0] <= fVar9) {
      (*pcVar4)((void *)(*(int *)(param_1 + 0x60)), *(float *)(param_1 + 0x80) + (fVar1 - fVar2),uVar3);
      return;
    }
    (*pcVar4)((void *)(*(int *)(param_1 + 0x60)), (fVar9 - *(float *)(param_1 + 0x78)) + *(float *)(param_1 + 0x80),uVar3);
  }
  return;
}
#undef auStack_18
#undef local_10
#undef local_8

// FUN_00e37d70 @ 0x00e37d70 (SporeApp(V2).c:1624515) [ci_lift]
#undef _DAT_016ace10
#define _DAT_016ace10 (*(undefined4 *)GIMG(0x16ace10))
float10 FUN_00e37d70_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  float10 fVar1;
  
  if (param_1 <= -1.0) {
    param_1 = -1.0;
  }
  if (1.0 <= param_1) {
    param_1 = 1.0;
  }
  if (0.33333334 < param_1) {
    fVar1 = (float10)ghidra_CIpow();
    return fVar1 * (float10)_DAT_016ace10 * (float10)0.6666666 + (float10)0.33333334;
  }
  if (param_1 < -0.33333334) {
    fVar1 = (float10)ghidra_CIpow();
    return (float10)-0.33333334 - fVar1 * (float10)_DAT_016ace10 * (float10)0.6666666;
  }
  return (float10)param_1;
}
#undef _DAT_016ace10

// FUN_00e37e50 @ 0x00e37e50 (SporeApp(V2).c:1624539)
undefined4 FUN_00e37e50(void *this, int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (*(int *)((int)this + 0x188) - *(int *)((int)this + 0x184) >> 2) + -1;
  if (param_1 < 0) {
    param_1 = 0;
  }
  else if (iVar1 < param_1) {
    param_1 = iVar1;
  }
  iVar1 = param_1;
  do {
    iVar3 = iVar1;
    iVar1 = iVar3 + (uint)(0 < param_2) * 2 + -1;
    iVar2 = (*(int *)((int)this + 0x188) - *(int *)((int)this + 0x184) >> 2) + -1;
    if (iVar1 < 0) {
      iVar2 = 0;
    }
    else if (iVar1 <= iVar2) {
      iVar2 = iVar1;
    }
    iVar2 = GetIdx(*(int *)(*(int *)((int)this + 0x184) + iVar2 * 4));
  } while ((iVar2 != 0) && (iVar3 != param_1 + param_2));
  iVar1 = (*(int *)((int)this + 0x188) - *(int *)((int)this + 0x184) >> 2) + -1;
  if (-1 < iVar3) {
    if (iVar3 <= iVar1) {
      return *(undefined4 *)(*(int *)((int)this + 0x184) + iVar3 * 4);
    }
    return *(undefined4 *)(*(int *)((int)this + 0x184) + iVar1 * 4);
  }
  return **(undefined4 **)((int)this + 0x184);
}

// FUN_00e37f30 @ 0x00e37f30 (SporeApp(V2).c:1624580) [vcall_this]
#undef _DAT_016acc44
#undef _DAT_016acc48
#define _DAT_016acc44 (*(undefined4 *)GIMG(0x16acc44))
#define _DAT_016acc48 (*(undefined4 *)GIMG(0x16acc48))
float10 FUN_00e37f30(int param_1, int param_2)
{
  int *piVar1;
  float *pfVar2;
  
  if ((_DAT_016acc48 & 1) == 0) {
    _DAT_016acc48 = _DAT_016acc48 | 1;
    piVar1 = (int *)WindowManager();
    piVar1 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    _DAT_016acc44 = pfVar2[2] - *pfVar2;
  }
  if (param_2 == *(int *)(param_1 + 100)) {
    return (float10)_DAT_016acc44;
  }
  return (float10)0;
}
#undef _DAT_016acc44
#undef _DAT_016acc48

// FUN_00e37f90 @ 0x00e37f90 (SporeApp(V2).c:1624601) [frame]
undefined4 * FUN_00e37f90(void *this, undefined4 *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  *param_1 = 0;
  param_1[1] = 0;
  pvVar2 = (void *)FUN_00e37e50(this,param_2,param_3);
  if (pvVar2 != (void *)0x0) {
    if (*(int *)((int)pvVar2 + 0xf0) != 0) {
      puVar3 = FUN_00e470a0(pvVar2,local_8);
      puVar4 = local_8;
      *param_1 = *puVar3;
      pvVar2 = (void *)FUN_00e37e50(this,param_2,param_3 + -1);
      puVar4 = FUN_00e470a0(pvVar2,puVar4);
      param_1[1] = puVar4[1];
      return param_1;
    }
    puVar4 = FUN_00e470a0(pvVar2,local_8);
    uVar1 = puVar4[1];
    *param_1 = *puVar4;
    param_1[1] = uVar1;
  }
  return param_1;
}
#undef local_8

// FUN_00e38020 @ 0x00e38020 (SporeApp(V2).c:1624633) [ci_lift, frame, regvars, vcall_this]
undefined1 FUN_00e38020_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  int iVar2;
  undefined1 unaff_BL;
  undefined4 unaff_EDI;
  float fVar3;
  float fVar4;
  float fVar5;
  float *in_stack_00000004;
  float *in_stack_00000008;
  float *in_stack_0000000c;
  float *in_stack_00000010;
  char in_stack_00000014;
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (*(int **)(param_1 + 0x3c) == (int *)0x0) {
    return unaff_BL;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x38))((void *)(*(int *)(param_1 + 0x3c)));
  fStack_14 = *(float *)(iVar2 + 0xc) - *(float *)(iVar2 + 4);
  (**(code **)(**(int **)(param_1 + 0x3c) + 0xc0))((void *)(*(int *)(param_1 + 0x3c)), afStack_10,0,0);
  iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0xc0))((void *)(*(int *)(param_1 + 0x3c)), &fStack_14,0,unaff_EDI);
  fVar1 = *(float *)(iVar2 + 4);
  fVar4 = (fVar1 - afStack_10[0]) * 0.375 + afStack_10[0];
  fVar3 = (fVar1 - afStack_10[0]) * 0.625 + afStack_10[0];
  if ((fVar4 <= in_stack_00000010[1]) || (in_stack_0000000c[1] <= fVar3)) {
    if ((fVar3 < in_stack_00000010[1]) &&
       (in_stack_0000000c[1] <= fVar4 && fVar4 != in_stack_0000000c[1])) {
      fVar5 = *in_stack_0000000c;
      in_stack_00000010[1] = afStack_10[0];
      goto LAB_00e38113;
    }
  }
  else {
    fVar5 = *in_stack_0000000c;
    in_stack_00000010[1] = fVar1;
LAB_00e38113: ;
    *in_stack_00000010 = (*in_stack_00000010 - fVar5) * 0.5 + fVar5;
  }
  if ((fVar4 <= in_stack_0000000c[1]) || (in_stack_00000008[1] <= fVar3)) {
    if ((in_stack_0000000c[1] <= fVar3) ||
       (fVar4 < in_stack_00000008[1] || fVar4 == in_stack_00000008[1])) goto LAB_00e381ca;
    fVar5 = (*in_stack_0000000c - *in_stack_00000008) * 0.5 + *in_stack_00000008;
    if (in_stack_00000014 != '\0') {
      *in_stack_0000000c = fVar5;
      in_stack_0000000c[1] = afStack_10[0];
      *in_stack_00000010 = *in_stack_0000000c;
      in_stack_00000010[1] = in_stack_0000000c[1];
      goto LAB_00e381ca;
    }
    in_stack_00000008[1] = fVar1;
  }
  else {
    fVar5 = (*in_stack_0000000c - *in_stack_00000008) * 0.5 + *in_stack_00000008;
    if (in_stack_00000014 != '\0') {
      *in_stack_0000000c = fVar5;
      in_stack_0000000c[1] = fVar1;
      *in_stack_00000010 = *in_stack_0000000c;
      in_stack_00000010[1] = in_stack_0000000c[1];
      goto LAB_00e381ca;
    }
    in_stack_00000008[1] = afStack_10[0];
  }
  *in_stack_00000008 = fVar5;
  *in_stack_00000004 = *in_stack_00000008;
  in_stack_00000004[1] = in_stack_00000008[1];
LAB_00e381ca: ;
  if ((fVar4 <= in_stack_00000008[1]) || (in_stack_00000004[1] <= fVar3)) {
    if ((fVar3 < in_stack_00000008[1]) &&
       (in_stack_00000004[1] <= fVar4 && fVar4 != in_stack_00000004[1])) {
      *in_stack_00000004 = (*in_stack_00000008 - *in_stack_00000004) * 0.5 + *in_stack_00000004;
      in_stack_00000004[1] = fVar1;
      return unaff_BL;
    }
  }
  else {
    *in_stack_00000004 = (*in_stack_00000008 - *in_stack_00000004) * 0.5 + *in_stack_00000004;
    in_stack_00000004[1] = afStack_10[0];
  }
  return unaff_BL;
}
#undef fStack_14
#undef afStack_10

// FUN_00e38240 @ 0x00e38240 (SporeApp(V2).c:1624722) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
#undef DAT_015fd918
#undef _DAT_016acc4c
#undef _DAT_016acc50
#undef _DAT_016acc54
#undef _DAT_016acc58
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define _DAT_016acc4c (*(undefined4 *)GIMG(0x16acc4c))
#define _DAT_016acc50 (*(undefined4 *)GIMG(0x16acc50))
#define _DAT_016acc54 (*(undefined4 *)GIMG(0x16acc54))
#define _DAT_016acc58 (*(undefined4 *)GIMG(0x16acc58))
undefined4 FUN_00e38240_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffe0;
  bool bVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 unaff_ESI;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  bVar1 = FUN_006a25a0(DAT_015fd918,0x6dd5a65c);
  if (((!bVar1) && (*(uint *)(param_1 + 0x490) < *(uint *)(param_1 + 0x488))) &&
     (*(int *)(param_1 + 0x374 + *(uint *)(param_1 + 0x490) * 4) != 0)) {
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    piVar3 = (int *)FUN_00401010();
    cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), &local_1c);
    if (cVar2 != '\0') {
      if ((_DAT_016acc58 & 1) == 0) {
        _DAT_016acc58 = _DAT_016acc58 | 1;
        _DAT_016acc4c = 0;
        _DAT_016acc50 = 0;
        _DAT_016acc54 = 0;
      }
      uVar4 = FUN_005f78f0((int *)&stack0xffffffe0,(int *)&DAT_016acc4c);
      if (((char)uVar4 != '\0') && (local_1c != 0x476a98c7)) {
        iVar5 = FUN_00401090();
        piVar3 = (int *)FUN_004df400(iVar5);
        uVar4 = FUN_005f78f0((int *)&stack0xffffffe0,piVar3);
        if ((char)uVar4 != '\0') {
          piVar3 = (int *)(param_1 + 0x3c4);
          _DAT_016acc50 = local_1c;
          _DAT_016acc54 = local_18;
          iStack_10 = local_1c;
          uStack_8 = 0;
          uStack_c = local_18;
          _DAT_016acc4c = unaff_ESI;
          if ((int *)*piVar3 != (int *)0x0) {
            (**(code **)(*(int *)*piVar3 + 8))((void *)(*piVar3));
          }
          if (*piVar3 == 0) {
            puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x78,"UI/TimelineSporepediaCardData",0);
            if (puVar6 == (undefined4 *)0x0) {
              iVar5 = 0;
            }
            else {
              iVar5 = FUN_00642100(puVar6);
            }
            SP_cSPAssetData_operator(piVar3,iVar5);
          }
          (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3), &local_14);
          piVar7 = *(int **)(param_1 + 0x3c8 + *(int *)(param_1 + 0x490) * 4);
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
          }
          if (*(int *)(param_1 + 0x3c8 + *(int *)(param_1 + 0x490) * 4) == 0) {
            puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x108,"UI/TimelineSporepediaCardView",0);
            if (puVar6 == (undefined4 *)0x0) {
              piVar7 = (int *)0x0;
            }
            else {
              piVar7 = FUN_00657f70(puVar6);
            }
            FUN_00b5f950((void *)(param_1 + 0x3c8 + *(int *)(param_1 + 0x490) * 4),piVar7);
          }
          (**(code **)(**(int **)(param_1 + 0x3c8 + *(int *)(param_1 + 0x490) * 4) + 0x1c))
                    ((void *)(*(int *)(param_1 + 0x3c8 + *(int *)(param_1 + 0x490) * 4)), *(undefined4 *)(param_1 + 0x374 + *(int *)(param_1 + 0x490) * 4),*piVar3,0,0);
          (**(code **)(**(int **)(param_1 + 0x3c8 + *(int *)(param_1 + 0x490) * 4) + 0x30))((void *)(*(int *)(param_1 + 0x3c8 + *(int *)(param_1 + 0x490) * 4)), 0,0);
          (**(code **)(**(int **)(param_1 + 0x3c8 + *(int *)(param_1 + 0x490) * 4) + 0x28))((void *)(*(int *)(param_1 + 0x3c8 + *(int *)(param_1 + 0x490) * 4)), 1);
        }
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c
#undef local_18
#undef local_14
#undef iStack_10
#undef uStack_c
#undef uStack_8
#undef DAT_015fd918
#undef _DAT_016acc4c
#undef _DAT_016acc50
#undef _DAT_016acc54
#undef _DAT_016acc58
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00e38450 @ 0x00e38450 (SporeApp(V2).c:1624809) [ci_lift, frame, regvars, vcall_this]
void FUN_00e38450_ghidra(int param_1)
{
  GHIDRA_FRAME(0x68);
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  float unaff_ESI;
  uint uVar7;
  float fVar8;
  float fVar9;
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  puVar3 = GetMainWindowArea(&local_10);
  local_54 = (float)puVar3[3] - (float)puVar3[1];
  pfVar4 = (float *)GetMainWindowArea(&local_10);
  fVar9 = pfVar4[2];
  fVar1 = *pfVar4;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x348),0x64d0819,'\x01');
  iVar6 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
  puVar3 = (undefined4 *)(param_1 + 0x374);
  fStack_64 = *(float *)(iVar6 + 0xc) - *(float *)(iVar6 + 4);
  pfVar4 = (float *)(**(code **)(**(int **)(param_1 + 0x374) + 0x34))((void *)(*(int *)(param_1 + 0x374)));
  iVar6 = *(int *)(param_1 + 0x488);
  fVar8 = (pfVar4[2] - *pfVar4) / (pfVar4[3] - pfVar4[1]);
  fStack_5c = fVar8 * fStack_64;
  fVar2 = (float)iVar6;
  if (iVar6 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar2 = (fVar9 - fVar1) / fVar2;
  fVar9 = fVar2 - fStack_5c;
  *(float *)(param_1 + 0x498) = fVar9;
  if (0.0 < fVar9) {
    *(float *)(param_1 + 0x498) = fVar9 * 0.33333334 * 2.0;
  }
  else {
    fStack_64 = fVar2 / fVar8;
    fStack_5c = fVar2;
  }
  uVar7 = 0;
  if (iVar6 != 0) {
    do {
      (**(code **)(*(int *)*puVar3 + 0x68))((void *)(*puVar3), fStack_5c,fStack_64);
      uVar7 = uVar7 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0x488));
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x348),0x64d0818,'\x01');
  iVar6 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
  fStack_c = *(float *)(iVar6 + 4);
  fStack_4 = *(float *)(iVar6 + 0xc);
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x348),0x6456c48,'\x01');
  puVar3 = (undefined4 *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
  uStack_20 = *puVar3;
  fStack_18 = (float)puVar3[2];
  fStack_14 = (float)puVar3[3];
  fStack_1c = (fStack_4 - fStack_c) * 0.8;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x348),0x6456c48,'\x01');
  (**(code **)(*piVar5 + 0x60))((void *)(piVar5), &uStack_20);
  uVar7 = FUN_00685520(2);
  if ((char)uVar7 != '\0') {
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34c),0x762350f,'\x01');
    if ((piVar5 != (int *)0x0) && (DAT_016acc5c == '\0')) {
      DAT_016acc5c = '\x01';
      pfVar4 = (float *)(**(code **)(*piVar5 + 0x34))((void *)(piVar5));
      local_54 = *pfVar4 * fStack_64 * 0.00125;
      fStack_4c = (pfVar4[2] - local_54) * fStack_64 * 0.00125 + local_54;
      fStack_50 = pfVar4[1] * fVar2 * 0.0016666667;
      fStack_48 = fStack_50 + (pfVar4[3] - pfVar4[1]);
      (**(code **)(*piVar5 + 0x60))((void *)(piVar5), &local_54);
      piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34c),0x765e17a,'\x01');
      fStack_64 = 0.0;
      local_60 = 0.0;
      if (piVar5 != (int *)0x0) {
        pfVar4 = (float *)(**(code **)(*piVar5 + 0x34))((void *)(piVar5));
        fStack_38 = *pfVar4;
        fStack_34 = pfVar4[1];
        fStack_64 = (pfVar4[2] - fStack_38) * unaff_ESI;
        local_60 = (pfVar4[3] - fStack_34) * unaff_ESI;
        fStack_2c = fStack_34 + local_60;
        fStack_30 = fStack_38 + fStack_64;
        (**(code **)(*piVar5 + 0x60))((void *)(piVar5), &fStack_38);
        piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34c),0x76236bd,'\x01');
        if (piVar5 != (int *)0x0) {
          pfVar4 = (float *)(**(code **)(*piVar5 + 0x34))((void *)(piVar5));
          fStack_48 = *pfVar4 * unaff_ESI;
          fStack_44 = pfVar4[1] * unaff_ESI;
          fStack_40 = (pfVar4[2] - *pfVar4) * unaff_ESI + fStack_48;
          fStack_3c = (pfVar4[3] - pfVar4[1]) * unaff_ESI + fStack_44;
          (**(code **)(*piVar5 + 0x60))((void *)(piVar5), &fStack_48);
        }
      }
      piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34c),0x765e179,'\x01');
      if (piVar5 != (int *)0x0) {
        iVar6 = (**(code **)(*piVar5 + 0x34))((void *)(piVar5));
        fStack_14 = *(float *)(iVar6 + 4);
        fStack_18 = ((fVar2 * 0.0016666667 - fStack_64) - fStack_38) - fVar2;
        fStack_c = fStack_14 + local_60;
        local_10 = fStack_18 + fStack_64;
        (**(code **)(*piVar5 + 0x60))((void *)(piVar5), &fStack_18);
        piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34c),0x76236be,'\x01');
        if (piVar5 != (int *)0x0) {
          pfVar4 = (float *)(**(code **)(*piVar5 + 0x34))((void *)(piVar5));
          fStack_48 = *pfVar4 * unaff_ESI;
          fStack_44 = pfVar4[1] * unaff_ESI;
          fStack_40 = (pfVar4[2] - *pfVar4) * unaff_ESI + fStack_48;
          fStack_3c = (pfVar4[3] - pfVar4[1]) * unaff_ESI + fStack_44;
          (**(code **)(*piVar5 + 0x60))((void *)(piVar5), &fStack_48);
        }
      }
      piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34c),0x76236bc,'\x01');
      if (piVar5 != (int *)0x0) {
        pfVar4 = (float *)(**(code **)(*piVar5 + 0x34))((void *)(piVar5));
        fStack_44 = pfVar4[1];
        fStack_3c = pfVar4[3];
        fStack_48 = *pfVar4 * unaff_ESI;
        fStack_40 = (pfVar4[2] - *pfVar4) * unaff_ESI + fStack_48;
        (**(code **)(*piVar5 + 0x60))((void *)(piVar5), &fStack_48);
      }
    }
  }
  return;
}
#undef fStack_64
#undef local_60
#undef fStack_5c
#undef local_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef uStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef local_10
#undef fStack_c
#undef fStack_4

// FUN_00e389e0 @ 0x00e389e0 (SporeApp(V2).c:1624958) [ci_lift, frame, regvars, vcall_this]
void FUN_00e389e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0xb0);
  float *pfVar1;
  undefined4 *puVar2;
  int unaff_ESI;
  float10 fVar3;
  float fVar4;
  undefined **ppuVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
#define local_ac GHIDRA_FARR(float, [4], 0xac)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define appuStack_88 GHIDRA_FARR(undefined **, [2], 0x88)
#define ppuStack_80 GHIDRA_FVAR(undefined **, 0x80)
#define piStack_7c GHIDRA_FVAR(int *, 0x7c)
  
  if ((*(int *)(param_1 + 0x458) != 0) &&
     (*(int *)(param_1 + 0x374 + *(int *)(param_1 + 0x490) * 4) != 0)) {
    local_ac[0] = -5.6738456e+35;
    local_ac[1] = 2.3010222e-10;
    local_ac[2] = 3.432971e-37;
    FUN_00807bb0(*(int **)(param_1 + 0x39c + *(int *)(param_1 + 0x490) * 4),local_ac,0xffffffff);
    GetMainWindowArea(local_ac + 3);
    fVar4 = local_98 - local_ac[3];
    pfVar1 = (float *)(**(code **)(**(int **)(param_1 + 0x374 + *(int *)(param_1 + 0x490) * 4) +
                                  0x38))((void *)(*(int *)(param_1 + 0x374 + *(int *)(param_1 + 0x490) * 4)));
    fStack_90 = *pfVar1;
    appuStack_88[0] = (undefined **)ghidra_f2p(pfVar1[2]);
    (**(code **)(**(int **)(param_1 + 0x374 + *(int *)(param_1 + 0x490) * 4) + 100))
              ((void *)(*(int *)(param_1 + 0x374 + *(int *)(param_1 + 0x490) * 4)), fVar4,(local_94 - local_9c) - (pfVar1[3] - pfVar1[1]));
    ppuVar5 = *(undefined ***)(param_1 + 0x410);
    fVar4 = *(float *)(param_1 + 0x494) + *(float *)(param_1 + 0x498);
    *(float *)(param_1 + 0x494) =
         (fStack_90 - local_98) + *(float *)(param_1 + 0x494) + *(float *)(param_1 + 0x498);
    piVar7 = *(int **)(param_1 + 0x374 + *(int *)(param_1 + 0x490) * 4);
    iVar8 = 0;
    iVar6 = 2;
    fVar3 = FUN_00805080();
    puVar2 = FUN_007f80d0(appuStack_88,*(int **)(param_1 + 0x374 + *(int *)(param_1 + 0x490) * 4),
                          (int)fVar4,unaff_ESI,(float)fVar3,ppuVar5,iVar6);
    FUN_007f8d10(*(void **)(param_1 + 0x458),(int)puVar2,piVar7,iVar8);
    appuStack_88[0] = &PTR_FUN_013f6400;
    ppuStack_80 = &PTR_FUN_013f63fc;
    if (piStack_7c != (int *)0x0) {
      (**(code **)(*piStack_7c + 4))((void *)(piStack_7c));
    }
    FUN_00571e80((DWORD *)(param_1 + 0x3f8));
    FUN_00571e80((DWORD *)(param_1 + 0x418));
  }
  return;
}
#undef local_ac
#undef local_9c
#undef local_98
#undef local_94
#undef fStack_90
#undef appuStack_88
#undef ppuStack_80
#undef piStack_7c

// FUN_00e38bb0 @ 0x00e38bb0 (SporeApp(V2).c:1625017) [frame, regvars, vcall_this]
#undef DAT_015a5890
#define DAT_015a5890 (*(uint *)GIMG(0x15a5890))
uint FUN_00e38bb0(int param_1)
{
  GHIDRA_FRAME(0x80);
  int *piVar1;
  uint in_EAX;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  float10 fVar5;
  undefined **ppuVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
#define local_80 GHIDRA_FARR(undefined **, [2], 0x80)
#define local_78 GHIDRA_FVAR(undefined **, 0x78)
#define local_74 GHIDRA_FVAR(int *, 0x74)
  
  uVar4 = *(int *)(param_1 + 0x490) - 1;
  uVar3 = in_EAX & 0xffffff00;
  if (uVar4 < *(uint *)(param_1 + 0x488)) {
    if (uVar4 == *(uint *)(param_1 + 0x488) - 1) {
      *(undefined1 *)(param_1 + 0x49c) = 1;
    }
    piVar1 = *(int **)(param_1 + 0x374 + uVar4 * 4);
    if ((*(int *)(param_1 + 0x458) != 0) && (piVar1 != (int *)0x0)) {
      ppuVar6 = *(undefined ***)(param_1 + 0x450);
      iVar9 = 1;
      iVar7 = 0;
      piVar8 = piVar1;
      fVar5 = FUN_00805080();
      puVar2 = FUN_007f8140(local_80,piVar1,0,0x3f800000,0,DAT_015a5890,(float)fVar5,ppuVar6,iVar7);
      FUN_007f8d10(*(void **)(param_1 + 0x458),(int)puVar2,piVar8,iVar9);
      local_80[0] = &PTR_FUN_013f6400;
      local_78 = &PTR_FUN_013f63fc;
      if (local_74 != (int *)0x0) {
        (**(code **)(*local_74 + 4))((void *)(local_74));
      }
      uVar3 = FUN_00571e80((DWORD *)(param_1 + 0x438));
    }
    uVar3 = CONCAT31((int3)(uVar3 >> 8),1);
  }
  return uVar3;
}
#undef local_80
#undef local_78
#undef local_74
#undef DAT_015a5890
#define DAT_015a5890 (*(int *)GIMG(0x15a5890))

// FUN_00e38c90 @ 0x00e38c90 (SporeApp(V2).c:1625063) [ci_lift, vcall_this]
bool FUN_00e38c90_ghidra(int param_1)
{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *(uint *)(param_1 + 0x490);
  bVar2 = uVar1 < *(uint *)(param_1 + 0x488);
  if (bVar2) {
    *(undefined4 *)(param_1 + 0x410) = 0x3e4ccccd;
    (**(code **)(**(int **)(param_1 + 0x374 + uVar1 * 4) + 0x7c))((void *)(*(int *)(param_1 + 0x374 + uVar1 * 4)), 1,1);
    FUN_00e389e0(param_1);
    *(int *)(param_1 + 0x490) = *(int *)(param_1 + 0x490) + 1;
  }
  return bVar2;
}

// FUN_00e38ce0 @ 0x00e38ce0 (SporeApp(V2).c:1625082) [ci_lift, frame, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00e38ce0_ghidra(int param_1)
{
  GHIDRA_FRAME(0xb0);
  float fVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  undefined4 *puVar8;
  uint uVar9;
  float10 fVar10;
  float fVar11;
  undefined **ppuVar12;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  undefined *puVar16;
#define afStack_b0 GHIDRA_FARR(float, [2], 0xb0)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define auStack_a0 GHIDRA_FARR(undefined1, [4], 0xa0)
#define auStack_9c GHIDRA_FARR(undefined4, [2], 0x9c)
#define appuStack_94 GHIDRA_FARR(undefined **, [2], 0x94)
#define ppuStack_8c GHIDRA_FVAR(undefined **, 0x8c)
#define piStack_88 GHIDRA_FVAR(int *, 0x88)
#define puStack_4 GHIDRA_FVAR(undefined *, 0x4)
  
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x348),0x6456c48,'\x01');
  if (*(void **)(param_1 + 0x34c) == (void *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x34c),0x6456c48,'\x01');
  }
  uVar15 = 1;
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  if (*(void **)(param_1 + 0x458) != (void *)0x0) {
    FUN_007f6210(*(void **)(param_1 + 0x458),(int)piVar3,-1);
    if (piVar4 != (int *)0x0) {
      FUN_007f6210(*(void **)(param_1 + 0x458),(int)piVar4,-1);
    }
    if (puStack_4 == &DAT_01654c02) {
      puVar16 = &DAT_01481cfc;
      uVar9 = 9;
    }
    else if (puStack_4 == &DAT_01654c04) {
      puVar16 = &DAT_01481d20;
      uVar9 = 0xb;
    }
    else {
      uVar9 = 0xc;
      if (puStack_4 == &DAT_01654c05) {
        puVar16 = &DAT_01481d4c;
      }
      else {
        puVar16 = &DAT_01481ccc;
      }
    }
    FUN_006b5060(auStack_9c);
    iVar5 = FUN_00a68fb0(&DAT_01601760,uVar9);
    if (iVar5 == DAT_016acc60) {
      iVar5 = FUN_00a68fb0(&DAT_01601760,uVar9);
    }
    DAT_016acc60 = iVar5;
    FUN_006b54b0(auStack_9c,0x8c509d6c,*(int *)(puVar16 + iVar5 * 4));
    iVar5 = *piVar3;
    uVar6 = SP_cString_c_str((int)auStack_9c);
    (**(code **)(iVar5 + 0x80))(uVar6);
    if (piVar4 != (int *)0x0) {
      iVar5 = *piVar4;
      uVar6 = SP_cString_c_str((int)auStack_a0);
      (**(code **)(iVar5 + 0x80))(uVar6);
    }
    GetMainWindowArea(afStack_b0);
    fVar2 = fStack_a8 - afStack_b0[0];
    pfVar7 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    fVar11 = *pfVar7;
    fVar1 = pfVar7[2];
    (**(code **)(*piVar3 + 100))((void *)(piVar3), fVar2,pfVar7[1]);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 100))((void *)(piVar4), uVar15,puVar16);
    }
    ppuVar12 = *(undefined ***)(param_1 + 0x4c0);
    iVar14 = 0;
    iVar5 = 2;
    fVar11 = ((afStack_b0[0] - fVar1) - (fVar11 - fVar2)) * 0.5;
    piVar13 = piVar3;
    fVar10 = FUN_00805080();
    puVar8 = FUN_007f80d0(appuStack_94,piVar3,(int)fVar11,(int)puVar16,(float)fVar10,ppuVar12,iVar5)
    ;
    FUN_007f8d10(*(void **)(param_1 + 0x458),(int)puVar8,piVar13,iVar14);
    appuStack_94[0] = &PTR_FUN_013f6400;
    ppuStack_8c = &PTR_FUN_013f63fc;
    if (piStack_88 != (int *)0x0) {
      (**(code **)(*piStack_88 + 4))((void *)(piStack_88));
    }
    if (piVar4 != (int *)0x0) {
      ppuVar12 = *(undefined ***)(param_1 + 0x4c0);
      iVar14 = 0;
      iVar5 = 2;
      piVar13 = piVar4;
      fVar10 = FUN_00805080();
      puVar8 = FUN_007f80d0(appuStack_94,piVar4,(int)fVar11,(int)puVar16,(float)fVar10,ppuVar12,
                            iVar5);
      FUN_007f8d10(*(void **)(param_1 + 0x458),(int)puVar8,piVar13,iVar14);
      appuStack_94[0] = &PTR_FUN_013f6400;
      ppuStack_8c = &PTR_FUN_013f63fc;
      if (piStack_88 != (int *)0x0) {
        (**(code **)(*piStack_88 + 4))((void *)(piStack_88));
      }
    }
    FUN_00571e80((DWORD *)(param_1 + 0x4a8));
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,1);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,1);
    }
    *(undefined1 *)(param_1 + 0x4e8) = 1;
    SP_cString_cString((int *)afStack_b0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef afStack_b0
#undef fStack_a8
#undef auStack_a0
#undef auStack_9c
#undef appuStack_94
#undef ppuStack_8c
#undef piStack_88
#undef puStack_4

// FUN_00e38fd0 @ 0x00e38fd0 (SporeApp(V2).c:1625207) [frame, vcall_this]
void FUN_00e38fd0(int param_1)
{
  GHIDRA_FRAME(0x80);
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float10 fVar7;
  undefined **ppuVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
#define appuStack_80 GHIDRA_FARR(undefined **, [2], 0x80)
#define ppuStack_78 GHIDRA_FVAR(undefined **, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
  
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x348),0x6456c48,'\x01');
  if ((*(void **)(param_1 + 0x458) != (void *)0x0) && (piVar4 != (int *)0x0)) {
    FUN_007f6210(*(void **)(param_1 + 0x458),(int)piVar4,-1);
    pfVar5 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    ppuVar8 = *(undefined ***)(param_1 + 0x4c0);
    fVar1 = pfVar5[1];
    fVar2 = *pfVar5;
    iVar11 = 0;
    fVar3 = pfVar5[2];
    iVar9 = 1;
    piVar10 = piVar4;
    fVar7 = FUN_00805080();
    puVar6 = FUN_007f80d0(appuStack_80,piVar4,(int)-(fVar3 - fVar2),(int)fVar1,(float)fVar7,ppuVar8,
                          iVar9);
    FUN_007f8d10(*(void **)(param_1 + 0x458),(int)puVar6,piVar10,iVar11);
    appuStack_80[0] = &PTR_FUN_013f6400;
    ppuStack_78 = &PTR_FUN_013f63fc;
    if (piStack_74 != (int *)0x0) {
      (**(code **)(*piStack_74 + 4))((void *)(piStack_74));
    }
    FUN_00571e80((DWORD *)(param_1 + 0x4a8));
    return;
  }
  return;
}
#undef appuStack_80
#undef ppuStack_78
#undef piStack_74

// FUN_00e390d0 @ 0x00e390d0 (SporeApp(V2).c:1625253) [frame, vcall_this]
void FUN_00e390d0(int param_1)
{
  GHIDRA_FRAME(0x98);
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float10 fVar7;
  undefined **ppuVar8;
  int iVar9;
  int iVar10;
#define auStack_98 GHIDRA_FARR(undefined4, [2], 0x98)
#define appuStack_90 GHIDRA_FARR(undefined **, [2], 0x90)
#define ppuStack_88 GHIDRA_FVAR(undefined **, 0x88)
#define piStack_84 GHIDRA_FVAR(int *, 0x84)
  
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x348),0x64db520,'\x01');
  iVar10 = 1;
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1);
  if (*(void **)(param_1 + 0x458) != (void *)0x0) {
    FUN_007f6210(*(void **)(param_1 + 0x458),(int)piVar2,-1);
    GetMainWindowArea(auStack_98);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x348),0x64d0819,'\x01');
    iVar4 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    uVar1 = *(undefined4 *)(iVar4 + 4);
    pfVar5 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    (**(code **)(*piVar2 + 100))((void *)(piVar2), -(pfVar5[2] - *pfVar5),uVar1);
    iVar9 = 0;
    iVar4 = 2;
    ppuVar8 = (undefined **)0x3f000000;
    piVar3 = piVar2;
    fVar7 = FUN_00805080();
    puVar6 = FUN_007f80d0(appuStack_90,piVar2,0x41200000,iVar10,(float)fVar7,ppuVar8,iVar4);
    FUN_007f8d10(*(void **)(param_1 + 0x458),(int)puVar6,piVar3,iVar9);
    appuStack_90[0] = &PTR_FUN_013f6400;
    ppuStack_88 = &PTR_FUN_013f63fc;
    if (piStack_84 != (int *)0x0) {
      (**(code **)(*piStack_84 + 4))((void *)(piStack_84));
    }
    FUN_00571e80((DWORD *)(param_1 + 0x530));
  }
  return;
}
#undef auStack_98
#undef appuStack_90
#undef ppuStack_88
#undef piStack_84

// FUN_00e39200 @ 0x00e39200 (SporeApp(V2).c:1625301) [frame, vcall_this]
void FUN_00e39200(int param_1)
{
  GHIDRA_FRAME(0xa0);
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined **ppuVar5;
  int *piVar6;
  int iVar7;
#define local_a0 GHIDRA_FARR(float, [2], 0xa0)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define appuStack_80 GHIDRA_FARR(undefined **, [2], 0x80)
#define ppuStack_78 GHIDRA_FVAR(undefined **, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x348),0x64db520,'\x01');
  if ((*(void **)(param_1 + 0x458) != (void *)0x0) && (piVar1 != (int *)0x0)) {
    FUN_007f6210(*(void **)(param_1 + 0x458),(int)piVar1,-1);
    GetMainWindowArea(local_a0);
    iVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    iStack_8c = *(int *)(iVar2 + 4);
    iVar7 = 0;
    iVar2 = 1;
    ppuVar5 = (undefined **)0x3f000000;
    piVar6 = piVar1;
    fVar4 = FUN_00805080();
    puVar3 = FUN_007f80d0(appuStack_80,piVar1,(int)-(fStack_98 - local_a0[0]),iStack_8c,(float)fVar4
                          ,ppuVar5,iVar2);
    FUN_007f8d10(*(void **)(param_1 + 0x458),(int)puVar3,piVar6,iVar7);
    appuStack_80[0] = &PTR_FUN_013f6400;
    ppuStack_78 = &PTR_FUN_013f63fc;
    if (piStack_74 != (int *)0x0) {
      (**(code **)(*piStack_74 + 4))((void *)(piStack_74));
    }
    FUN_00571e80((DWORD *)(param_1 + 0x530));
  }
  return;
}
#undef local_a0
#undef fStack_98
#undef iStack_8c
#undef appuStack_80
#undef ppuStack_78
#undef piStack_74

// FUN_00e39300 @ 0x00e39300 (SporeApp(V2).c:1625344) [reloc_const, vcall_this]
void FUN_00e39300(void *this, undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = &DAT_015a5a54;
  do {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x348),*piVar2,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
    }
    piVar2 = piVar2 + 1;
  } while ((int)piVar2 < ((int)GIMG(0x15a5a68)));
  return;
}

// FUN_00e39350 @ 0x00e39350 (SporeApp(V2).c:1625363) [vcall_this]
void FUN_00e39350(void *this, undefined4 param_1)
{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)((int)this + 0x488) != 0) {
    do {
      piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x348),uVar2 + 0x5db9a70,'\x01');
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)((int)this + 0x488));
  }
  return;
}

// FUN_00e393b0 @ 0x00e393b0 (SporeApp(V2).c:1625384)
undefined4 FUN_00e393b0(int param_1)
{
  uint uVar1;
  
  if (*(char *)(param_1 + 0x370) != '\0') {
    return 1;
  }
  if ((*(int *)(param_1 + 0x30) != 0) &&
     (uVar1 = FUN_00810070(*(int *)(param_1 + 0x30)), (uVar1 & 0xff) != 0)) {
    return 1;
  }
  return 0;
}

// FUN_00e393e0 @ 0x00e393e0 (SporeApp(V2).c:1625401)
void FUN_00e393e0(int param_1, int param_2, undefined4 *param_3)
{
  if (param_1 != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + param_2 * 4) = param_3[1];
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 4 + param_2 * 4) = *param_3;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 8 + param_2 * 4) = param_3[2];
  }
  return;
}

// FUN_00e39420 @ 0x00e39420 (SporeApp(V2).c:1625414)
void FUN_00e39420(int param_1, int param_2, undefined4 *param_3)
{
  if (param_1 != 0) {
    param_3[1] = *(undefined4 *)(*(int *)(param_1 + 0xc) + param_2 * 4);
    *param_3 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 4 + param_2 * 4);
    param_3[2] = *(undefined4 *)(*(int *)(param_1 + 0xc) + 8 + param_2 * 4);
  }
  return;
}

// FUN_00e39450 @ 0x00e39450 (SporeApp(V2).c:1625427) [frame]
void FUN_00e39450(int param_1, uint *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  void *this;
  int iVar1;
  undefined4 uVar2;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar1 = FUN_0067cb30();
  this = *(void **)(iVar1 + 0x58);
  if (this != (void *)0x0) {
    local_8 = 0xffffffff;
    local_4 = 0xffffffff;
    uVar2 = FUN_0054e530(this,param_2,&local_8,'\0');
    if (((char)uVar2 != '\0') && ((local_8 & local_4) != 0xffffffff)) {
      *(uint *)(*(int *)(param_1 + 0xc) + 0xc) = local_4;
      *(uint *)(*(int *)(param_1 + 0xc) + 0x10) = local_8;
    }
    uVar2 = FUN_0054e530(this,param_3,&local_8,'\0');
    if (((char)uVar2 != '\0') && ((local_8 & local_4) != 0xffffffff)) {
      *(uint *)(*(int *)(param_1 + 0xc) + 0x14) = local_4;
      *(uint *)(*(int *)(param_1 + 0xc) + 0x18) = local_8;
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00e394f0 @ 0x00e394f0 (SporeApp(V2).c:1625457)
void * FUN_00e394f0(undefined4 param_1, uint *param_2, uint *param_3, undefined4 *param_4, undefined4 *param_5)
{
  bool bVar1;
  bool bVar2;
  undefined *puVar3;
  void *pvVar4;
  int iVar5;
  void *this;
  float10 fVar6;
  undefined8 uVar7;
  
  this = (void *)0x0;
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 != &DAT_01654c00) {
    puVar3 = (undefined *)FUN_00b5b800();
    if (puVar3 != &DAT_00dbdba1) {
      bVar1 = false;
      bVar2 = false;
      goto LAB_00e39521;
    }
  }
  bVar2 = true;
  bVar1 = true;
LAB_00e39521: ;
  pvVar4 = (void *)FUN_0067de90();
  if (pvVar4 != (void *)0x0) {
    this = (void *)FUN_007ec160(pvVar4,0xc,(undefined4 *)0x0);
    FUN_007eb820(this,0x1b);
    **(undefined4 **)((int)this + 0xc) = param_1;
    if (bVar1) {
      fVar6 = (float10)FUN_00e5c530();
    }
    else {
      fVar6 = (float10)FUN_00572a10(-0.15,0.15);
    }
    *(float *)(*(int *)((int)this + 0xc) + 4) = (float)fVar6;
    if (bVar1) {
      iVar5 = FUN_00e5c520();
      iVar5 = iVar5 / 1000;
    }
    else {
      iVar5 = FUN_00b3d380();
      uVar7 = FUN_00b316c0(iVar5);
      uVar7 = __aulldiv((uint)uVar7,(uint)((ulonglong)uVar7 >> 0x20),1000,0);
      iVar5 = (int)uVar7;
    }
    *(int *)(*(int *)((int)this + 0xc) + 8) = iVar5;
    *(uint *)(*(int *)((int)this + 0xc) + 0xc) = param_2[1];
    *(uint *)(*(int *)((int)this + 0xc) + 0x10) = *param_2;
    *(uint *)(*(int *)((int)this + 0xc) + 0x14) = param_2[2];
    *(uint *)(*(int *)((int)this + 0xc) + 0x18) = param_3[1];
    *(uint *)(*(int *)((int)this + 0xc) + 0x1c) = *param_3;
    *(uint *)(*(int *)((int)this + 0xc) + 0x20) = param_3[2];
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x40) = param_4[1];
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x44) = *param_4;
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x48) = param_4[2];
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x34) = param_5[1];
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x38) = *param_5;
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x3c) = param_5[2];
    pvVar4 = (void *)FUN_007ec160(pvVar4,6,(undefined4 *)0x0);
    FUN_007eb820(pvVar4,0x18);
    **(undefined4 **)((int)pvVar4 + 0xc) = param_1;
    *(float *)(*(int *)((int)pvVar4 + 0xc) + 4) = (float)fVar6;
    if (bVar2) {
      iVar5 = FUN_00e5c520();
      iVar5 = iVar5 / 1000;
    }
    else {
      iVar5 = FUN_00b3d380();
      uVar7 = FUN_00b316c0(iVar5);
      uVar7 = __aulldiv((uint)uVar7,(uint)((ulonglong)uVar7 >> 0x20),1000,0);
      iVar5 = (int)uVar7;
    }
    *(int *)(*(int *)((int)pvVar4 + 0xc) + 8) = iVar5;
    FUN_00e39450((int)pvVar4,param_2,param_3);
    *(undefined4 *)(*(int *)((int)pvVar4 + 0xc) + 0x38) = param_4[1];
    *(undefined4 *)(*(int *)((int)pvVar4 + 0xc) + 0x3c) = *param_4;
    *(undefined4 *)(*(int *)((int)pvVar4 + 0xc) + 0x40) = param_4[2];
    *(undefined4 *)(*(int *)((int)pvVar4 + 0xc) + 0x2c) = param_5[1];
    *(undefined4 *)(*(int *)((int)pvVar4 + 0xc) + 0x30) = *param_5;
    *(undefined4 *)(*(int *)((int)pvVar4 + 0xc) + 0x34) = param_5[2];
  }
  return this;
}

// FUN_00e39710 @ 0x00e39710 (SporeApp(V2).c:1625546)
void * FUN_00e39710(undefined4 param_1, uint *param_2, uint *param_3, undefined4 *param_4, undefined4 *param_5)
{
  bool bVar1;
  undefined *puVar2;
  void *pvVar3;
  int iVar4;
  void *this;
  float10 fVar5;
  undefined8 uVar6;
  
  this = (void *)0x0;
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 != &DAT_01654c01) {
    puVar2 = (undefined *)FUN_00b5b800();
    if (puVar2 != &DAT_00dbdba1) {
      bVar1 = false;
      goto LAB_00e39734;
    }
  }
  bVar1 = true;
LAB_00e39734: ;
  pvVar3 = (void *)FUN_0067de90();
  if (pvVar3 != (void *)0x0) {
    this = (void *)FUN_007ec160(pvVar3,0xc,(undefined4 *)0x0);
    FUN_007eb820(this,0x1b);
    **(undefined4 **)((int)this + 0xc) = param_1;
    if (bVar1) {
      fVar5 = FUN_00d386a0();
    }
    else {
      fVar5 = (float10)FUN_00572a10(-0.15,0.15);
    }
    *(float *)(*(int *)((int)this + 0xc) + 4) = (float)fVar5;
    iVar4 = FUN_00b3d380();
    uVar6 = FUN_00b316c0(iVar4);
    uVar6 = __aulldiv((uint)uVar6,(uint)((ulonglong)uVar6 >> 0x20),1000,0);
    *(int *)(*(int *)((int)this + 0xc) + 8) = (int)uVar6;
    *(uint *)(*(int *)((int)this + 0xc) + 0xc) = param_2[1];
    *(uint *)(*(int *)((int)this + 0xc) + 0x10) = *param_2;
    *(uint *)(*(int *)((int)this + 0xc) + 0x14) = param_2[2];
    *(uint *)(*(int *)((int)this + 0xc) + 0x18) = param_3[1];
    *(uint *)(*(int *)((int)this + 0xc) + 0x1c) = *param_3;
    *(uint *)(*(int *)((int)this + 0xc) + 0x20) = param_3[2];
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x40) = param_4[1];
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x44) = *param_4;
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x48) = param_4[2];
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x34) = param_5[1];
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x38) = *param_5;
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x3c) = param_5[2];
    pvVar3 = (void *)FUN_007ec160(pvVar3,6,(undefined4 *)0x0);
    FUN_007eb820(pvVar3,0x18);
    **(undefined4 **)((int)pvVar3 + 0xc) = param_1;
    *(float *)(*(int *)((int)pvVar3 + 0xc) + 4) = (float)fVar5;
    iVar4 = FUN_00b3d380();
    uVar6 = FUN_00b316c0(iVar4);
    uVar6 = __aulldiv((uint)uVar6,(uint)((ulonglong)uVar6 >> 0x20),1000,0);
    *(int *)(*(int *)((int)pvVar3 + 0xc) + 8) = (int)uVar6;
    FUN_00e39450((int)pvVar3,param_2,param_3);
    *(undefined4 *)(*(int *)((int)pvVar3 + 0xc) + 0x38) = param_4[1];
    *(undefined4 *)(*(int *)((int)pvVar3 + 0xc) + 0x3c) = *param_4;
    *(undefined4 *)(*(int *)((int)pvVar3 + 0xc) + 0x40) = param_4[2];
    *(undefined4 *)(*(int *)((int)pvVar3 + 0xc) + 0x2c) = param_5[1];
    *(undefined4 *)(*(int *)((int)pvVar3 + 0xc) + 0x30) = *param_5;
    *(undefined4 *)(*(int *)((int)pvVar3 + 0xc) + 0x34) = param_5[2];
  }
  return this;
}

// FUN_00e39de0 @ 0x00e39de0 (SporeApp(V2).c:1625827)
void FUN_00e39de0(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (((*(int *)(iVar1 + 0x10) == *(int *)this) &&
      (*(int *)(iVar1 + 0xc) == *(int *)((int)this + 4))) &&
     (*(int *)(iVar1 + 0x14) == *(int *)((int)this + 8))) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc) = *(undefined4 *)((int)this + 0x10);
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10) = *(undefined4 *)((int)this + 0xc);
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14) = *(undefined4 *)((int)this + 0x14);
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (((*(int *)(iVar1 + 0x1c) == *(int *)this) &&
      (*(int *)(iVar1 + 0x18) == *(int *)((int)this + 4))) &&
     (*(int *)(iVar1 + 0x20) == *(int *)((int)this + 8))) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x18) = *(undefined4 *)((int)this + 0x10);
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x1c) = *(undefined4 *)((int)this + 0xc);
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x20) = *(undefined4 *)((int)this + 0x14);
  }
  return;
}

// FUN_00e39e60 @ 0x00e39e60 (SporeApp(V2).c:1625853) [ci_lift, regvars, vcall_this]
#undef DAT_015d9c68
#define DAT_015d9c68 (*(undefined4 * *)GIMG(0x15d9c68))
uint FUN_00e39e60_ghidra(void *this, int *param_1)
{
  short sVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *unaff_ESI;
  
  uVar2 = (**(code **)(*param_1 + 0x24))((void *)(param_1), *(undefined4 *)((int)this + 4),&param_1);
  if ((char)uVar2 != '\0') {
    sVar1 = *(short *)((int)unaff_ESI + 0x12);
    if ((sVar1 == 9) || (sVar1 == 0x10)) {
      if ((*(byte *)(unaff_ESI + 4) & 0x30) == 0) {
        puVar3 = (uint *)(-(uint)(sVar1 != 0) & (uint)unaff_ESI);
      }
      else {
        puVar3 = (uint *)*unaff_ESI;
      }
    }
    else {
      puVar3 = &DAT_015d9c68;
    }
    uVar2 = *puVar3;
    if (*(uint *)((int)this + 0xc) != uVar2) {
      *(uint *)((int)this + 0xc) = uVar2;
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}
#undef DAT_015d9c68
#define DAT_015d9c68 (*(undefined4 *)GIMG(0x15d9c68))

// FUN_00e39fb0 @ 0x00e39fb0 (SporeApp(V2).c:1625886) [ci_lift, unknown_ret]
undefined4 FUN_00e39fb0_ghidra(void *this, int *param_1, int *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)((int)this + 4);
  puVar4 = puVar1;
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)((int)this + 0xc);
    do {
      if ((int)puVar2[4] < *param_2) {
        puVar3 = (undefined4 *)*puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x0);
  }
  if ((puVar4 != puVar1) && ((int)puVar4[4] <= *param_2)) {
    *param_1 = (int)puVar4;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = (int)puVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e3a270 @ 0x00e3a270 (SporeApp(V2).c:1625955) [code_label]
void FUN_00e3a270(void *this, int param_1, int param_2)
{
  extern uint LAB_00e3a3e2();
  extern uint LAB_00e3a546();
  undefined4 uVar1;
  
  if (param_1 < -0xd876cb5) {
    if (param_1 != -0xd876cb6) {
      if (param_1 < -0x55095553) {
        if (param_1 == -0x55095554) {
LAB_00e3a2c0: ;
          *(undefined4 *)((int)this + 0x324) = *(undefined4 *)(*(int *)(param_2 + 0xc) + 8);
          FUN_00e39420(param_2,3,(undefined4 *)((int)this + 0x2c0));
          return;
        }
        if (param_1 < -0x6086d4b3) {
          if (param_1 == -0x6086d4b4) {
            if (*(int *)((int)this + 0x32c) == -1) {
              *(undefined **)((int)this + 0x32c) = &DAT_01654c05;
            }
            uVar1 = *(undefined4 *)(*(int *)(param_2 + 0xc) + 8);
            *(undefined4 *)((int)this + 0x328) = uVar1;
            if (*(int *)((int)this + 0x324) != 0) {
              return;
            }
            *(undefined4 *)((int)this + 0x324) = uVar1;
            return;
          }
          if (param_1 == -0x7ecc04d2) goto LAB_00e3a4e4;
          if (param_1 != -0x67f1bc0e) {
            if (param_1 != -0x660f2e26) {
              return;
            }
            goto LAB_00e3a2c0;
          }
        }
        else if ((param_1 != -0x5f68cc8c) && (param_1 != -0x5934b361)) {
          return;
        }
      }
      else if (param_1 < -0x27cd4fa6) {
        if (param_1 != -0x27cd4fa7) {
          if (param_1 == -0x52189332) {
            if (*(int *)((int)this + 0x32c) == -1) {
              *(undefined **)((int)this + 0x32c) = &DAT_01654c01;
            }
            *(undefined4 *)((int)this + 0x310) = *(undefined4 *)(*(int *)(param_2 + 0xc) + 8);
            return;
          }
          if ((param_1 != -0x324c9691) && (param_1 != -0x2ac936e3)) {
            return;
          }
        }
      }
      else {
        if (param_1 == -0x23568930) goto LAB_00e3a2c0;
        if (param_1 != -0x1f4362bb) {
          return;
        }
      }
LAB_00e3a517: ;
      if (param_2 == 0) {
        return;
      }
      *(undefined4 *)((int)this + 0x2d0) = *(undefined4 *)(*(int *)(param_2 + 0xc) + 0xc);
      *(undefined4 *)((int)this + 0x2cc) = *(undefined4 *)(*(int *)(param_2 + 0xc) + 0x10);
      *(undefined4 *)((int)this + 0x2d4) = *(undefined4 *)(*(int *)(param_2 + 0xc) + 0x14);
      return;
    }
  }
  else {
    if (0x3e2a3040 < param_1) {
      if (param_1 < 0x6cd9ec7c) {
        if (param_1 != 0x6cd9ec7b) {
          if (param_1 == 0x5c51063f) goto LAB_00e3a3e2;
          if (param_1 != 0x5fcf28d0) {
            if (param_1 != 0x6a9f2620) {
              return;
            }
            goto LAB_00e3a4e4;
          }
        }
      }
      else {
        if (param_1 == 0x7115ede5) {
LAB_00e3a546: ;
          *(undefined4 *)((int)this + 0x30c) = *(undefined4 *)(*(int *)(param_2 + 0xc) + 8);
          FUN_00e39420(param_2,3,(undefined4 *)((int)this + 0x29c));
          return;
        }
        if (param_1 != 0x7bceaa86) {
          return;
        }
      }
      goto LAB_00e3a517;
    }
    if (param_1 == 0x3e2a3040) {
      *(undefined **)((int)this + 0x32c) = &DAT_01654c00;
      *(undefined4 *)((int)this + 0x308) = *(undefined4 *)(*(int *)(param_2 + 0xc) + 8);
      return;
    }
    if (0x279c4e55 < param_1) {
      if (param_1 != 0x2cfa39dd) {
        if (param_1 != 0x3b38f92a) {
          return;
        }
        if (*(int *)((int)this + 0x32c) == -1) {
          *(undefined **)((int)this + 0x32c) = &DAT_01654c04;
        }
        uVar1 = *(undefined4 *)(*(int *)(param_2 + 0xc) + 8);
        *(undefined4 *)((int)this + 800) = uVar1;
        if (*(int *)((int)this + 0x31c) != 0) {
          return;
        }
        *(undefined4 *)((int)this + 0x31c) = uVar1;
        return;
      }
LAB_00e3a4e4: ;
      *(undefined4 *)((int)this + 0x31c) = *(undefined4 *)(*(int *)(param_2 + 0xc) + 8);
      FUN_00e39420(param_2,3,(undefined4 *)((int)this + 0x2b4));
      return;
    }
    if (param_1 == 0x279c4e55) {
      if (*(int *)((int)this + 0x32c) == -1) {
        *(undefined **)((int)this + 0x32c) = &DAT_01654c02;
      }
      uVar1 = *(undefined4 *)(*(int *)(param_2 + 0xc) + 8);
      *(undefined4 *)((int)this + 0x318) = uVar1;
      if (*(int *)((int)this + 0x314) != 0) {
        return;
      }
      *(undefined4 *)((int)this + 0x314) = uVar1;
      return;
    }
    if ((param_1 == -0x6987d84) || (param_1 == 0x13df9c1c)) goto LAB_00e3a546;
    if (param_1 != 0x25ca9233) {
      return;
    }
  }
LAB_00e3a3e2: ;
  *(undefined4 *)((int)this + 0x314) = *(undefined4 *)(*(int *)(param_2 + 0xc) + 8);
  *(undefined4 *)((int)this + 0x2ac) = *(undefined4 *)(*(int *)(param_2 + 0xc) + 0xc);
  *(undefined4 *)((int)this + 0x2a8) = *(undefined4 *)(*(int *)(param_2 + 0xc) + 0x10);
  *(undefined4 *)((int)this + 0x2b0) = *(undefined4 *)(*(int *)(param_2 + 0xc) + 0x14);
  return;
}

// FUN_00e3a6b0 @ 0x00e3a6b0 (SporeApp(V2).c:1626150) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_00e3a6b0_ghidra(float *param_1)
{
  undefined4 stack0x00000000;
  uint in_EAX;
  int *piVar1;
  int iVar2;
  
  if (param_1 != (float *)0x0) {
    piVar1 = (int *)(**(code **)((int)*param_1 + 0xa8))();
    in_EAX = 0;
    if (piVar1 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xef3c47cf);
      in_EAX = 0;
      if (iVar2 != 0) {
        FUN_00806230(param_1,(int *)&stack0x00000000,'\0',-ghidra_nanf,-ghidra_nanf);
        in_EAX = 0;
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00e3a730 @ 0x00e3a730 (SporeApp(V2).c:1626174) [ci_lift, frame, vcall_this]
int * FUN_00e3a730_ghidra(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  int iVar1;
  int iVar2;
  void *this_00;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *this_01;
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this_01 = (int *)0x0;
  iVar2 = FUN_00b3d300();
  this_00 = (void *)FUN_00f67d90(iVar2);
  iVar2 = 0;
  if (*(int *)((int)this + 0x1e0) == 0x2b978c46) {
    iVar2 = FUN_00c756e0(this_00,param_1);
  }
  else {
    iVar3 = *(int *)(*(int *)((int)this + 0x188) + -4);
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0xf0);
    }
  }
  if ((param_2 != '\0') && (*(int *)((int)this_00 + 0x1108) != 0)) {
    iVar2 = SP_W1G2_55_KeyCombine(*(int *)((int)this_00 + 0x10fc),*(int *)((int)this_00 + 0x1100),
                         *(int *)((int)this_00 + 0x1104),*(int *)((int)this_00 + 0x1108));
  }
  if (iVar2 != 0) {
    iVar3 = FUN_00e36f50(param_1);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xa0,&DAT_013f6b3c,0);
    if (puVar4 != (undefined4 *)0x0) {
      piVar5 = FUN_006775f0(puVar4);
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
        this_01 = piVar5;
      }
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),iVar3 + 0x6299720,'\x01');
    iVar1 = (int)this + iVar3 * 0xc + 0x29c;
    if (*(int *)((int)this + iVar3 * 0xc + 0x29c) == 0) {
      FUN_00677220(this_01,piVar5,1,'\x01');
      puStack_8 = &DAT_00b1b104;
      uStack_4 = 0xf865c777;
      iStack_c = iVar2;
      FUN_00677700(this_01,'\x01',&iStack_c);
    }
    else if (param_1 == -0x5bd98cf5) {
      FUN_00677df0(this_01,piVar5,iVar1,iVar2);
    }
    else {
      FUN_00677d90(this_01,piVar5,iVar1,param_1,iVar2);
    }
    if (param_2 != '\0') {
      puStack_8 = &DAT_00b1b104;
      uStack_4 = 0xf865c777;
      iStack_c = iVar2;
      FUN_00677700(this_01,'\x01',&iStack_c);
    }
    iVar2 = *(int *)((int)this + 0x198);
    piVar5 = *(int **)(iVar2 + iVar3 * 4);
    if (this_01 != piVar5) {
      if (this_01 != (int *)0x0) {
        (**(code **)*this_01)((void *)(this_01));
      }
      *(int **)(iVar2 + iVar3 * 4) = this_01;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (this_01 != (int *)0x0) {
      (**(code **)(*this_01 + 4))((void *)(this_01));
    }
  }
  return this_01;
}
#undef iStack_c
#undef puStack_8
#undef uStack_4

// FUN_00e3a8f0 @ 0x00e3a8f0 (SporeApp(V2).c:1626256)
void FUN_00e3a8f0(void *param_1)
{
  int iVar1;
  
  if (*(int *)((int)param_1 + 0x1e0) == 0x2b978c46) {
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x188) + -4);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0xf0) == 0)) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0xe4);
    }
    if (iVar1 != -0x5bd98cf5) {
      FUN_00e3a730(param_1,-0x5bd98cf5,'\0');
    }
    if (iVar1 != -0x52a9f7f4) {
      FUN_00e3a730(param_1,-0x52a9f7f4,'\0');
    }
    if (iVar1 != -0x8e05cef) {
      FUN_00e3a730(param_1,-0x8e05cef,'\0');
    }
    if (iVar1 != -0x414ad735) {
      FUN_00e3a730(param_1,-0x414ad735,'\0');
    }
    FUN_00e3a730(param_1,0x2db6dad3,'\0');
  }
  return;
}

// FUN_00e3a990 @ 0x00e3a990 (SporeApp(V2).c:1626288) [frame, vcall_this]
int * FUN_00e3a990(void *this, undefined4 param_1, float *param_2)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  uint uVar2;
  float *pfVar3;
  int *piVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define auStack_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  piVar5 = (int *)0x0;
  local_20 = 3.4028235e+38;
  if (*(int **)((int)this + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x3c) + 0x38))((void *)(*(int *)((int)this + 0x3c)));
    for (piVar4 = *(int **)((int)this + 0xec); piVar4 != (int *)((int)this + 0xe8);
        piVar4 = eastl_RBTreeIncrement(piVar4)) {
      piVar1 = (int *)piVar4[4];
      uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
      if ((uVar2 & 1) != 0) {
        pfVar3 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
        fStack_10 = *pfVar3;
        fStack_8 = pfVar3[2];
        pfVar3 = (float *)(**(code **)(*piVar1 + 0xc4))((void *)(piVar1), auStack_18,param_1,0);
        fVar6 = *pfVar3;
        fVar7 = fStack_8 - fStack_10;
        fVar8 = 0.0;
        if ((fVar7 < fVar6) || (fVar6 < 0.0)) {
          if (local_20 != 0.0) {
            if (0.0 <= fVar6) {
              fVar8 = 1.0;
              fVar6 = fVar6 - fVar7;
            }
            else {
              fVar6 = -fVar6;
            }
            if (fVar6 < local_20) {
              *param_2 = fVar8;
              piVar5 = piVar1;
              local_20 = fVar6;
            }
          }
        }
        else {
          *param_2 = fVar6 / fVar7;
          local_20 = 0.0;
          piVar5 = piVar1;
        }
      }
    }
  }
  return piVar5;
}
#undef local_20
#undef auStack_18
#undef fStack_10
#undef fStack_8

// FUN_00e3aac0 @ 0x00e3aac0 (SporeApp(V2).c:1626349) [ci_lift, frame, vcall_this, vcall_unknown_this]
int * FUN_00e3aac0_ghidra(void *this, undefined4 param_1, float *param_2)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  uint uVar2;
  float *pfVar3;
  int *piVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define auStack_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  piVar5 = (int *)0x0;
  local_20 = 3.4028235e+38;
  if (*(int **)((int)this + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x4c) + 0x38))((void *)(*(int *)((int)this + 0x4c)));
    for (piVar4 = *(int **)((int)this + 0x124); piVar4 != (int *)((int)this + 0x120);
        piVar4 = eastl_RBTreeIncrement(piVar4)) {
      piVar1 = (int *)piVar4[4];
      uVar2 = (**(code **)(*(int *)piVar4[5] + 0x28))();
      if ((uVar2 & 1) != 0) {
        pfVar3 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
        fStack_10 = *pfVar3;
        fStack_8 = pfVar3[2];
        pfVar3 = (float *)(**(code **)(*piVar1 + 0xc4))((void *)(piVar1), auStack_18,param_1,0);
        fVar6 = *pfVar3;
        fVar7 = fStack_8 - fStack_10;
        fVar8 = 0.0;
        if ((fVar7 < fVar6) || (fVar6 < 0.0)) {
          if (local_20 != 0.0) {
            if (0.0 <= fVar6) {
              fVar8 = 1.0;
              fVar6 = fVar6 - fVar7;
            }
            else {
              fVar6 = -fVar6;
            }
            if (fVar6 < local_20) {
              *param_2 = fVar8;
              piVar5 = piVar1;
              local_20 = fVar6;
            }
          }
        }
        else {
          *param_2 = fVar6 / fVar7;
          local_20 = 0.0;
          piVar5 = piVar1;
        }
      }
    }
  }
  return piVar5;
}
#undef local_20
#undef auStack_18
#undef fStack_10
#undef fStack_8

// FUN_00e3abf0 @ 0x00e3abf0 (SporeApp(V2).c:1626413) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00e3abf0_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x40);
  float param_1 = (float)param_1_;
  undefined4 stack0x00000000;
  undefined4 stack0xffffffbc;
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int *unaff_EDI;
  float *pfVar10;
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define afStack_24 GHIDRA_FARR(float, [7], 0x24)
#define aiStack_8 GHIDRA_FARR(int, [2], 0x8)
  
  local_28 = param_1;
  piVar1 = (int *)PropertyManager();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x9362a3de,0x8c509d6c);
  if (unaff_EDI != (int *)0x0) {
    local_40 = (void *)FUN_00e36ed0(aiStack_8[0]);
    pfVar10 = &fStack_30;
    GetMainWindowArea(pfVar10);
    aiStack_8[0] = 0;
    FUN_006a0ae0(unaff_EDI,(int *)0x65b016dc,(int)&stack0xffffffbc,aiStack_8,pfVar10);
    if (aiStack_8[0] != 0) {
      iVar9 = 5;
      uVar2 = FUN_00685520(2);
      if ((char)uVar2 != '\0') {
        iVar9 = 6;
      }
      if ((iVar9 == 0) &&
         (puVar3 = FUN_008060d0(*(int *)(aiStack_8[0] + (int)local_40 * 0xc),
                                *(undefined4 *)(aiStack_8[0] + 8 + (int)local_40 * 0xc)),
         puVar3 != (undefined4 *)0x0)) {
        piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x348),0x660bfb8,'\x01');
        if (piVar1 != (int *)0x0) {
          FUN_008068d0(piVar1,(int)puVar3,0);
        }
        uVar2 = FUN_00685520(2);
        if (((char)uVar2 != '\0') &&
           (piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x34c),0x660bfb8,'\x01'),
           piVar1 != (int *)0x0)) {
          FUN_008068d0(piVar1,(int)puVar3,0);
        }
        piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x348),0x64cf2a8,'\x01');
        FUN_00806d10(piVar1,&fStack_30);
        uVar2 = FUN_00685520(2);
        if ((char)uVar2 != '\0') {
          piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x34c),0x64cf2a8,'\x01');
          FUN_00806d10(piVar1,&fStack_30);
        }
      }
    }
    puVar4 = (uint *)(**(code **)(*unaff_EDI + 0x28))((void *)(unaff_EDI), 0xb3d5d002);
    if ((puVar4[4] & 0x30) == 0) {
      uVar2 = (uint)(*(short *)((int)puVar4 + 0x12) != 0);
    }
    else {
      uVar2 = puVar4[2];
    }
    iVar9 = 5;
    uVar5 = FUN_00685520(2);
    if ((char)uVar5 != '\0') {
      iVar9 = 6;
    }
    if (uVar2 == iVar9 * 4) {
      if ((puVar4[4] & 0x30) == 0) {
        uVar2 = -(uint)(*(short *)((int)puVar4 + 0x12) != 0) & (uint)puVar4;
      }
      else {
        uVar2 = *puVar4;
      }
      local_40 = (void *)FUN_00885bd0('\x01');
      if (local_40 != (void *)0x0) {
        uVar5 = 0;
        do {
          piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x348),uVar5 + 0x5cbe0b0,'\x01');
          if (piVar1 != (int *)0x0) {
            FUN_006b5060(afStack_24);
            FUN_006b56d0((uint *)(uVar5 * 0x208 + uVar2),afStack_24);
            iVar9 = *piVar1;
            SP_cString_c_str((int)afStack_24);
            (**(code **)(iVar9 + 0x80))();
            piVar6 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xf15f4bd);
            if (piVar6 != (int *)0x0) {
              puVar3 = (undefined4 *)0x0;
              uVar7 = (**(code **)(*piVar1 + 0x40))((void *)(piVar1));
              puVar3 = FUN_00894670(local_40,uVar7,puVar3);
              if (puVar3 != (undefined4 *)0x0) {
                iVar9 = *piVar6;
                floor((double)((float)puVar3[0x80] * fStack_3c * 0.0016666667));
                (**(code **)(iVar9 + 0x30))();
              }
            }
            SP_cString_cString((int *)afStack_24);
            param_1 = afStack_24[0] - fStack_2c;
          }
          uVar8 = FUN_00685520(2);
          if (((char)uVar8 != '\0') &&
             (piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x34c),uVar5 + 0x5cbe0b0,'\x01'),
             piVar1 != (int *)0x0)) {
            FUN_006b5060(afStack_24);
            FUN_006b56d0((uint *)(uVar5 * 0x208 + uVar2),afStack_24);
            iVar9 = *piVar1;
            SP_cString_c_str((int)afStack_24);
            (**(code **)(iVar9 + 0x80))();
            piVar6 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xf15f4bd);
            if (piVar6 != (int *)0x0) {
              puVar3 = (undefined4 *)0x0;
              uVar7 = (**(code **)(*piVar1 + 0x40))((void *)(piVar1));
              puVar3 = FUN_00894670(local_40,uVar7,puVar3);
              if (puVar3 != (undefined4 *)0x0) {
                iVar9 = *piVar6;
                floor((double)((float)puVar3[0x80] * fStack_3c * 0.0016666667));
                (**(code **)(iVar9 + 0x30))();
              }
            }
            SP_cString_cString((int *)afStack_24);
            param_1 = afStack_24[0] - fStack_2c;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < 4);
      }
    }
    if (&stack0x00000000 != (undefined1 *)0x40) {
      (**(code **)((int)local_40 + 4))();
    }
  }
  return;
}
#undef local_40
#undef fStack_3c
#undef fStack_30
#undef fStack_2c
#undef local_28
#undef afStack_24
#undef aiStack_8

// EA_Allocator_GeneralAllocator_MMapMalloc @ 0x00e3afb0 (SporeApp(V2).c:1626553) [ci_lift, vcall_this]
void FUN_00e3afb0_ghidra(int param_1)
{
  undefined4 uVar1;
  int *piVar2;
  float10 fVar3;
  
  switch(*(undefined4 *)(param_1 + 0x4a0)) {
  case 1: ;
    FUN_00e38ce0(param_1);
    *(undefined4 *)(param_1 + 0x4a0) = 3;
    return;
  case 2: ;
    uVar1 = FUN_00e36e80(param_1);
    if ((char)uVar1 != '\0') {
      FUN_00e38ce0(param_1);
      *(undefined4 *)(param_1 + 0x4a0) = 3;
      return;
    }
    break;
  case 3: ;
    uVar1 = FUN_00e36e80(param_1);
    if ((char)uVar1 != '\0') {
      FUN_00571e80((DWORD *)(param_1 + 0x4c8));
      *(undefined4 *)(param_1 + 0x4a0) = 4;
      return;
    }
    break;
  case 4: ;
    uVar1 = FUN_00e36e20(param_1);
    if ((char)uVar1 != '\0') {
      FUN_00e38fd0(param_1);
      *(undefined4 *)(param_1 + 0x4a0) = 2;
      return;
    }
    if ((*(char *)(param_1 + 0x4e8) != '\0') &&
       (fVar3 = FUN_005ff1a0((uint *)(param_1 + 0x4c8)),
       (float10)*(float *)(param_1 + 0x4e0) - fVar3 <= (float10)*(float *)(param_1 + 0x4e4))) {
      piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x348),0x6456c48,'\x01');
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,0);
      *(undefined1 *)(param_1 + 0x4e8) = 0;
    }
  }
  return;
}

// FUN_00e3b0b0 @ 0x00e3b0b0 (SporeApp(V2).c:1626601) [ci_lift, vcall_this]
bool FUN_00e3b0b0_ghidra(int param_1)
{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *(uint *)(param_1 + 0x490);
  bVar2 = uVar1 < *(uint *)(param_1 + 0x488);
  if (bVar2) {
    (**(code **)(**(int **)(param_1 + 0x374 + uVar1 * 4) + 0x7c))((void *)(*(int *)(param_1 + 0x374 + uVar1 * 4)), 1,1);
    FUN_00e389e0(param_1);
    *(int *)(param_1 + 0x490) = *(int *)(param_1 + 0x490) + 1;
  }
  return bVar2;
}

// FUN_00e3b0f0 @ 0x00e3b0f0 (SporeApp(V2).c:1626619) [ci_lift, frame]
void FUN_00e3b0f0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined8 uVar1;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  *(undefined4 *)((int)param_1 + 0x490) = 0;
  FUN_00e38450((int)param_1);
  FUN_00e39300(param_1,1);
  FUN_00e39350(param_1,1);
  if (*(undefined **)((int)param_1 + 0x45c) != &DAT_01654c10) {
    *(undefined4 *)((int)param_1 + 0x3f0) = 1;
  }
  *(undefined1 *)((int)param_1 + 0x508) = 0;
  if (*(int *)((int)param_1 + 0x500) == 1) {
    uVar1 = rdtsc();
    local_8.s.HighPart = (LONG)((ulonglong)uVar1 >> 0x20);
    *(int *)((int)param_1 + 0x4f0) = (int)uVar1;
  }
  else {
    QueryPerformanceCounter(&local_8);
    *(DWORD *)((int)param_1 + 0x4f0) = local_8.s.LowPart;
  }
  *(undefined4 *)((int)param_1 + 0x4f8) = 0;
  *(undefined4 *)((int)param_1 + 0x4fc) = 0;
  *(undefined4 *)((int)param_1 + 0x4f4) = local_8.s.HighPart;
  *(undefined4 *)((int)param_1 + 0x4a0) = 1;
  return;
}
#undef local_8

// FUN_00e3b180 @ 0x00e3b180 (SporeApp(V2).c:1626651) [vcall_this]
void FUN_00e3b180(void *param_1)
{
  int *piVar1;
  uint uVar2;
  
  FUN_00e39300(param_1,0);
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x348),0x64d29c0,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  uVar2 = FUN_00685520(2);
  if ((char)uVar2 != '\0') {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x34c),0x64d29c0,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    }
  }
  FUN_007f8f00(*(int *)((int)param_1 + 0x458));
  return;
}

// FUN_00e3b1f0 @ 0x00e3b1f0 (SporeApp(V2).c:1626675) [ci_lift, regvars, stackref, vcall_this]
void FUN_00e3b1f0_ghidra(void *param_1)
{
  undefined4 stack0xfffffff0;
  undefined8 uVar1;
  int *piVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  
  FUN_00e39300(param_1,0);
  FUN_007f8f00(*(int *)((int)param_1 + 0x458));
  *(undefined4 *)((int)param_1 + 0x3f0) = 0xc;
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x348),0x64d29c0,'\x01');
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
  FUN_00e39350(param_1,0);
  *(undefined1 *)((int)param_1 + 0x528) = 0;
  if (*(int *)((int)param_1 + 0x520) == 1) {
    uVar1 = rdtsc();
    *(undefined4 *)((int)param_1 + 0x51c) = 0;
    *(undefined4 *)((int)param_1 + 0x518) = 0;
    *(int *)((int)param_1 + 0x510) = (int)uVar1;
    *(int *)((int)param_1 + 0x514) = (int)((ulonglong)uVar1 >> 0x20);
    return;
  }
  QueryPerformanceCounter((LARGE_INTEGER *)&stack0xfffffff0);
  *(undefined4 *)((int)param_1 + 0x51c) = 0;
  *(undefined4 *)((int)param_1 + 0x518) = 0;
  *(undefined4 *)((int)param_1 + 0x510) = unaff_ESI;
  *(undefined4 *)((int)param_1 + 0x514) = unaff_EBX;
  return;
}

// FUN_00e3b2a0 @ 0x00e3b2a0 (SporeApp(V2).c:1626708) [vcall_this]
undefined1 FUN_00e3b2a0(void *this, int *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int *piVar6;
  float *pfVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  char cVar10;
  
  piVar5 = param_1;
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (*(void **)((int)this + 0x34) == (void *)0x0) {
    param_1 = (int *)0x0;
  }
  else {
    param_1 = (int *)FUN_008061c0(*(void **)((int)this + 0x34),(int)*param_2);
  }
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  cVar10 = param_1 != (int *)0x0;
  if (!(bool)cVar10) {
    pfVar7 = (float *)(**(code **)(*piVar5 + 0x34))((void *)(piVar5));
    piVar6 = param_1;
    fVar1 = pfVar7[3];
    fVar2 = pfVar7[1];
    fVar3 = pfVar7[2];
    fVar4 = *pfVar7;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    cVar10 = FUN_00806230(param_2,(int *)&param_1,'\0',(float)(int)ROUND(fVar3 - fVar4),
                          (float)(int)ROUND(fVar1 - fVar2));
  }
  uVar8 = FUN_008068d0(piVar5,(int)param_1,0xffffffff);
  if (((char)uVar8 == '\0') || (cVar10 == '\0')) {
    uVar9 = 0;
  }
  else {
    uVar9 = 1;
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  return uVar9;
}

// FUN_00e3b390 @ 0x00e3b390 (SporeApp(V2).c:1626765) [ci_lift, frame, regvars, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00e3b390_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  char cVar2;
  int iVar3;
  void *this_00;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *unaff_ESI;
  bool bVar7;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if ((param_2 != 0) && (iVar1 = *(int *)(param_2 + 0x68), iVar1 != 0)) {
    if (((iVar1 == 0x4ba824f0) || (iVar1 == -0x51dcd63a)) &&
       (((*(int *)((int)this + 0x1cc) != 0 && (*(int *)((int)this + 0x1d0) != 0)) &&
        (*(void **)((int)this + 0x1d4) != (void *)0x0)))) {
      if ((char)param_1 == '\0') {
        return (undefined4)FUN_005ed6c0(*(void **)((int)this + 0x1d4));
      }
      iVar3 = GetIdx(param_2);
      if (iVar3 != 0) {
        local_c = 0;
        local_8 = 0;
        local_4 = (void *)0x0;
        FUN_00e39420(iVar3,0xd,&local_c);
        bVar7 = iVar1 == 0x4ba824f0;
        FUN_005c6810(*(void **)((int)this + 0x1cc),&local_c,0,
                     (-(uint)bVar7 & 0xaf8dd7a3) + 0x2231c8b);
        *(uint *)(*(int *)((int)this + 0x1d0) + 0x2c) = (-(uint)bVar7 & 0x410a9c37) + 0x9ea3031a;
        *(uint *)(*(int *)((int)this + 0x1d0) + 0x20) = (-(uint)bVar7 & 0x12001c9e) + 0x2b978c46;
        *(undefined2 *)(*(int *)((int)this + 0x1d0) + 0x18) = 0x268b;
        this_00 = (void *)DoAllocateBuckets_e68c90(100,&DAT_013f6b3c,0);
        if (this_00 == (void *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          iVar1 = *(int *)((int)this + 0x1cc);
          piVar4 = FUN_0059f030(this_00,*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x10),
                                *(undefined4 *)(iVar1 + 0x14),
                                *(int *)(*(int *)((int)this + 0x1d0) + 0x2c),0x14880158,0,1);
        }
        FUN_0061df40(&param_1,piVar4);
        piVar6 = param_1;
        FUN_005ee480(*(void **)((int)this + 0x1d4),*(void **)((int)this + 0x1cc),
                     *(int **)((int)this + 0x1d0),(char)param_1);
        piVar4 = *(int **)(param_2 + 0x20);
        cVar2 = '\x01';
        piVar5 = (int *)FUN_00828100(*(int *)((int)this + 0x1d4));
        FUN_00808b20(piVar4,piVar5,cVar2);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 8))((void *)(piVar6));
          return GHIDRA_UNKNOWN_RET;
        }
      }
    }
    else {
      local_10 = (int *)0x0;
      piVar6 = (int *)PropertyManager();
      piVar4 = local_10;
      if (local_10 != (int *)0x0) {
        local_10 = (int *)0x0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      cVar2 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), iVar1,0xe1d7164f,&local_10);
      if ((cVar2 != '\0') && (*(void **)((int)this + 0x1d8) != (void *)0x0)) {
        FUN_00e47520(*(void **)((int)this + 0x1d8),local_8,local_4);
      }
      if (unaff_ESI != (int *)0x0) {
        (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e3b5d0 @ 0x00e3b5d0 (SporeApp(V2).c:1626848) [ci_lift]
undefined4 FUN_00e3b5d0_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x298) == 0) {
    iVar2 = FUN_0067de90();
    piVar3 = (int *)FUN_007eb100(iVar2);
    if (piVar3 != (int *)0x0) {
      piVar1 = (int *)*piVar3;
      for (; piVar3 != piVar1; piVar3 = (int *)piVar3[1]) {
        iVar2 = **(int **)(piVar3[1] + 0x14);
        if (((iVar2 == -0x585616ae) || (iVar2 == -0x13566b82)) || (iVar2 == 0x2500e82c)) {
          *(int *)(param_1 + 0x298) = iVar2;
        }
      }
    }
  }
  return *(undefined4 *)(param_1 + 0x298);
}

// FUN_00e3b630 @ 0x00e3b630 (SporeApp(V2).c:1626873) [ci_lift]
int FUN_00e3b630_ghidra(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint3 uVar4;
  
  iVar2 = FUN_0067de90();
  puVar3 = (undefined4 *)FUN_007eb100(iVar2);
  uVar4 = (uint3)((uint)puVar3 >> 8);
  if (puVar3 != (undefined4 *)0x0) {
    for (puVar1 = (undefined4 *)*puVar3; puVar1 != puVar3; puVar1 = (undefined4 *)*puVar1) {
      if (param_1 == *(int *)puVar1[5]) {
        return CONCAT31(uVar4,1);
      }
    }
  }
  return (uint)uVar4 << 8;
}

// FUN_00e3b670 @ 0x00e3b670 (SporeApp(V2).c:1626896) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e3b670_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((int)param_2[4] <= *param_3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if (piVar2 + 4 != (int *)0x0) {
    piVar2[4] = *param_3;
    puVar1 = (undefined4 *)param_3[1];
    piVar2[5] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e3b700 @ 0x00e3b700 (SporeApp(V2).c:1626928) [ci_lift, unknown_ret]
undefined4 FUN_00e3b700_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e3b790 @ 0x00e3b790 (SporeApp(V2).c:1626956) [ci_lift, unknown_ret]
undefined4 FUN_00e3b790_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x24,"Simulator",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
    piVar1[7] = param_3[3];
    piVar1[8] = param_3[4];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e3b830 @ 0x00e3b830 (SporeApp(V2).c:1626986) [code_label]
undefined4 * FUN_00e3b830(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_00e3b885();
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar1 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      bVar1 = *param_2 < piVar3[4];
      if (bVar1) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar1) {
    if (piVar3 == *(int **)((int)this + 8)) goto LAB_00e3b885;
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if (*piVar2 <= piVar4[4]) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00e3b885: ;
  FUN_00e3b670(this,&param_2,piVar3,piVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00e3b8c0 @ 0x00e3b8c0 (SporeApp(V2).c:1627029) [code_label]
undefined4 * FUN_00e3b8c0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00e3b915();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00e3b915;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00e3b915: ;
  FUN_00e3b700(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00e3b950 @ 0x00e3b950 (SporeApp(V2).c:1627072) [code_label]
undefined4 * FUN_00e3b950(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00e3b9a5();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00e3b9a5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00e3b9a5: ;
  FUN_00e3b790(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00e3b9e0 @ 0x00e3b9e0 (SporeApp(V2).c:1627117) [ci_lift, frame, vcall_this]
#undef _DAT_016acde0
#define _DAT_016acde0 (*(undefined4 *)GIMG(0x16acde0))
void FUN_00e3b9e0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  float *pfVar4;
  void **ppvVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined **ppuVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int *piVar15;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  *(int *)((int)this + 0x288) = *(int *)((int)this + 0x288) - (int)param_1;
  iVar1 = *(int *)((int)this + 0x288);
  local_4 = this;
  switch(*(undefined4 *)((int)this + 0x284)) {
  case 1: ;
    iVar1 = *(int *)(*(int *)((int)this + 0x188) + -4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xf0) != 0)) {
      if (*(char *)((int)this + 0x27c) != '\0') {
        return;
      }
      uVar2 = FUN_00b5b800();
      switch(uVar2) {
      case 0x1654c00: ;
        uVar2 = DAT_015a5984;
        uVar8 = DAT_015a5988;
        uVar9 = DAT_015a598c;
        break;
      case 0x1654c01: ;
        uVar2 = DAT_015a5990;
        uVar8 = DAT_015a5994;
        uVar9 = DAT_015a5998;
        break;
      case 0x1654c02: ;
        uVar2 = DAT_015a599c;
        uVar8 = DAT_015a59a0;
        uVar9 = DAT_015a59a4;
        break;
      default: ;
        goto switchD_00e3ba4a_caseD_1654c03;
      case 0x1654c04: ;
        uVar2 = DAT_015a59a8;
        uVar8 = DAT_015a59ac;
        uVar9 = DAT_015a59b0;
      }
      piVar15 = (int *)0x0;
      uVar14 = 0;
      uVar13 = 0;
      uVar12 = 0xbf800000;
      uVar11 = 0xbf800000;
      piVar7 = (int *)0x0;
      ppuVar10 = &PTR_PTR_015a59b4;
      pvVar3 = (void *)FUN_0067caf0();
      FUN_0067aaf0(pvVar3,uVar2,uVar8,uVar9,ppuVar10,piVar7,uVar11,uVar12,uVar13,uVar14,piVar15);
      *(undefined1 *)((int)this + 0x27c) = 1;
    }
switchD_00e3ba4a_caseD_1654c03: ;
    if (*(char *)((int)this + 0x27c) == '\0') {
      *(undefined4 *)((int)this + 0x284) = 2;
      return;
    }
    break;
  case 2: ;
    if (*(int **)((int)this + 0x5c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x5c) + 0x7c))((void *)(*(int *)((int)this + 0x5c)), 2,1);
    }
    param_1 = (void *)ghidra_f2p((*(float *)((int)this + 0x28c) - (*(float *)((int)this + 0x98) + 1.0)));
    local_4 = (void *)0x0;
    ppvVar5 = &param_1;
    if (ghidra_p2f((void *)(param_1)) <= 0.0) {
      ppvVar5 = &local_4;
    }
    *(void **)((int)this + 0x28c) = *ppvVar5;
    if (*(int **)((int)this + 0x3c) != (int *)0x0) {
      pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0x3c) + 0x38))((void *)(*(int *)((int)this + 0x3c)));
      local_4 = (void *)0x0;
      ppvVar5 = &param_1;
      if (*(float *)((int)this + 0x28c) - (pfVar4[2] - *pfVar4) * _DAT_016acde0 <= 0.0) {
        ppvVar5 = &local_4;
      }
      pvVar3 = *ppvVar5;
      *(void **)((int)this + 0x270) = pvVar3;
      *(void **)((int)this + 0x290) = pvVar3;
    }
    *(undefined4 *)((int)this + 0x288) = DAT_016acd90;
    *(undefined4 *)((int)this + 0x284) = 3;
    return;
  case 3: ;
    if (iVar1 < 1) {
      *(int *)((int)this + 0x288) = DAT_016acda0;
      *(undefined4 *)((int)this + 0x284) = 4;
      return;
    }
    break;
  case 4: ;
    *(float *)((int)this + 0x270) =
         ((float)(DAT_016acda0 - iVar1) / (float)DAT_016acda0) *
         (*(float *)((int)this + 0x28c) - *(float *)((int)this + 0x290)) +
         *(float *)((int)this + 0x290);
    if (iVar1 < 1) {
      if (*(int **)((int)this + 0x5c) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x5c) + 0x7c))((void *)(*(int *)((int)this + 0x5c)), 2,0);
      }
      *(undefined4 *)((int)this + 0x288) = DAT_016acdb0;
      *(undefined4 *)((int)this + 0x284) = 5;
      return;
    }
    break;
  case 5: ;
    if (0 < iVar1) {
      return;
    }
    iVar1 = *(int *)(*(int *)((int)this + 0x188) + -4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xf0) != 0)) {
      piVar7 = FUN_00e3a730(this,*(int *)(iVar1 + 0xe4),'\0');
      if (piVar7 != (int *)0x0) {
        FUN_00677360(piVar7,1);
      }
      *(undefined4 *)((int)this + 0x288) = DAT_016acdc0;
      *(undefined4 *)((int)this + 0x284) = 6;
      return;
    }
    goto LAB_00e3bddf;
  case 6: ;
    if (0 < iVar1) {
      return;
    }
    iVar1 = *(int *)(*(int *)((int)this + 0x188) + -4);
    if (iVar1 == 0) {
      iVar6 = -0x5bd98cf5;
    }
    else {
      iVar6 = *(int *)(iVar1 + 0xe4);
    }
    iVar6 = FUN_00e36f50(iVar6);
    pvVar3 = *(void **)(*(int *)((int)this + 0x198) + iVar6 * 4);
    if (pvVar3 != (void *)0x0) {
      FUN_00677360(pvVar3,0);
    }
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xe4) == -0x414ad735)) {
      piVar7 = FUN_00e3a730(this,0x2db6dad3,'\x01');
      if (piVar7 != (int *)0x0) {
        FUN_00677360(piVar7,1);
      }
      *(undefined4 *)((int)this + 0x288) = DAT_016acdd0;
      *(undefined4 *)((int)this + 0x284) = 7;
      return;
    }
    goto LAB_00e3bddf;
  case 7: ;
    if (0 < iVar1) {
      return;
    }
    pvVar3 = *(void **)(*(int *)((int)this + 0x198) + 0x10);
    if (pvVar3 != (void *)0x0) {
      FUN_00677360(pvVar3,0);
    }
LAB_00e3bddf: ;
    *(undefined4 *)((int)this + 0x284) = 8;
  }
  return;
}
#undef local_4
#undef _DAT_016acde0

// FUN_00e3c000 @ 0x00e3c000 (SporeApp(V2).c:1627352) [ci_lift, vcall_this]
void FUN_00e3c000_ghidra(int param_1)
{
  void *this;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *local_4;
  
  this = *(void **)(*(int *)(param_1 + 0x188) + -4);
  if (this != (void *)0x0) {
    iVar2 = FUN_00e36f50(*(int *)((int)this + 0xe4));
    if (iVar2 != 4) {
      if (iVar2 == 3) {
        local_4 = (undefined4 *)FUN_00e3b5d0(param_1);
      }
      else {
        local_4 = *(undefined4 **)(&DAT_01481d7c + iVar2 * 4);
      }
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x10c,&DAT_013f6b3c,0);
      if (puVar3 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_00e471e0(puVar3);
      }
      piVar1 = *(int **)(param_1 + 0x1c8);
      if (piVar4 != piVar1) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        *(int **)(param_1 + 0x1c8) = piVar4;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      FUN_00e46600(*(void **)(param_1 + 0x1c8),*(int **)(param_1 + 0x60),local_4,1,0);
      FUN_00e48dc0(*(int **)(param_1 + 0x1c8));
      FUN_00e37b40(*(void **)(param_1 + 0x1c8),0.0,1);
      if (*(int *)((int)this + 0xf0) != 0) {
        FUN_00e46020(this,0);
      }
    }
  }
  return;
}

// FUN_00e3c100 @ 0x00e3c100 (SporeApp(V2).c:1627402)
float10 FUN_00e3c100(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int iVar1;
  undefined4 local_4;
  
  local_4 = param_2;
  iVar1 = FUN_00e3b5d0(param_1);
  if (iVar1 == -0x585616ae) {
    if (0.33333334 < param_2) {
      return (float10)(param_2 - 1.3333334);
    }
    local_4 = param_2 + 0.6666667;
  }
  else if (iVar1 == 0x2500e82c) {
    if (param_2 < -0.33333334) {
      return (float10)(param_2 + 1.3333334);
    }
    return (float10)(param_2 - 0.6666667);
  }
  return (float10)local_4;
}

// FUN_00e3c6f0 @ 0x00e3c6f0 (SporeApp(V2).c:1627580) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00e3c6f0_ghidra(int param_1_, undefined4 param_2)
{
  GHIDRA_FRAME(0x50);
  char param_1 = (char)param_1_;
  int iVar1;
  int *piVar2;
#define pppuStack_4c GHIDRA_FVAR(undefined ***, 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  iStack_48 = 0xe3c6f9;
  iVar1 = FUN_00b3d410();
  if (iVar1 != 0) {
    local_10 = 0;
    LOCK();
    local_3c = 0;
    UNLOCK();
    local_40 = &PTR_FUN_013eb844;
    local_38 = (uint)(param_1 != '\0');
    local_8 = 0;
    local_30 = param_2;
    iStack_48 = 0xe3c73b;
    piVar2 = (int *)SP_MessageServer();
    pppuStack_4c = &local_40;
    iStack_48 = iVar1;
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x6256b62);
    FUN_00421cf0(&pppuStack_4c);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef pppuStack_4c
#undef iStack_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_10
#undef local_8

// FUN_00e3c760 @ 0x00e3c760 (SporeApp(V2).c:1627617)
void FUN_00e3c760(void)
{
  int iVar1;
  void *this;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_0067de90();
  if (iVar1 != 0) {
    uVar3 = 0xc;
    this = (void *)FUN_0067de90();
    FUN_007ebb60(this,uVar3);
  }
  iVar1 = FUN_00b3d410();
  if (iVar1 != 0) {
    iVar2 = FUN_00b3d410();
    sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(iVar2 + 0x25c));
    iVar1 = iVar2 + 0x254;
    *(int *)(iVar2 + 600) = iVar1;
    *(int *)iVar1 = iVar1;
    *(undefined4 *)(iVar2 + 0x25c) = 0;
    *(undefined1 *)(iVar2 + 0x260) = 0;
    *(undefined4 *)(iVar2 + 0x264) = 0;
    *(undefined4 *)(iVar2 + 0x298) = 0;
  }
  return;
}

// FUN_00e3caa0 @ 0x00e3caa0 (SporeApp(V2).c:1627770) [frame]
void FUN_00e3caa0(void *param_1)
{
  GHIDRA_FRAME(0x90);
  wchar_t wVar1;
  int iVar2;
  int iVar3;
  wchar_t *pwVar4;
  longlong lVar5;
#define local_90 GHIDRA_FVAR(longlong, 0x90)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_80 GHIDRA_FVAR(wchar_t, 0x80)
#define local_7e GHIDRA_FARR(wchar_t, [63], 0x7e)
  
  iVar3 = *(int *)((int)param_1 + 0x188) - *(int *)((int)param_1 + 0x184) >> 2;
  local_90 = 0;
  local_88 = 0;
  if (0 < iVar3) {
    do {
      iVar2 = *(int *)(*(int *)((int)param_1 + 0x184) + local_88 * 4);
      if ((iVar2 != 0) &&
         ((*(int *)(iVar2 + 0xe8) == -0x68909bbb || (*(int *)(iVar2 + 0xe8) == -0x4f10ec5a)))) {
        lVar5 = FUN_00e36ff0(param_1,iVar2);
        FUN_00881ae0((int)lVar5,(int)((ulonglong)lVar5 >> 0x20),&local_80,0x40);
        pwVar4 = &local_80;
        wVar1 = local_80;
        while (wVar1 != L'\0') {
          pwVar4 = pwVar4 + 1;
          wVar1 = *pwVar4;
        }
        FUN_00423650((void *)((int)param_1 + 0x6e4),&local_80,
                     local_7e + ((int)pwVar4 - (int)&local_80 >> 1) + -1);
        FUN_00881ae0((int)(lVar5 - local_90),(int)((ulonglong)(lVar5 - local_90) >> 0x20),&local_80,
                     0x40);
        pwVar4 = &local_80;
        wVar1 = local_80;
        while (wVar1 != L'\0') {
          pwVar4 = pwVar4 + 1;
          wVar1 = *pwVar4;
        }
        FUN_00423650((void *)((int)param_1 + 0x6f4),&local_80,
                     local_7e + ((int)pwVar4 - (int)&local_80 >> 1) + -1);
        FUN_00e47460(iVar2);
        local_90 = lVar5;
      }
      local_88 = local_88 + 1;
    } while (local_88 < iVar3);
  }
  return;
}
#undef local_90
#undef local_88
#undef local_80
#undef local_7e

// FUN_00e3ce60 @ 0x00e3ce60 (SporeApp(V2).c:1627822) [ci_lift, frame, regvars, vcall_this]
void FUN_00e3ce60_ghidra(void *this, int *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  short sVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  short *psVar8;
  short *psVar9;
  void *unaff_EBP;
  int *unaff_EDI;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  piVar3 = param_1;
  if (*param_1 != 0) {
    local_c[0] = *param_1;
    local_c[2] = param_1[2];
    piVar1 = (int *)((int)this + param_3 * 0xc + 0x580);
    local_c[1] = 0x30bdee3;
    param_1 = (int *)0x0;
    *piVar1 = 0;
    piVar1[2] = 0;
    piVar1[1] = 0;
    piVar6 = (int *)FUN_0067dcd0();
    piVar4 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    cVar5 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), local_c,&param_1,0,0,0,0);
    if (cVar5 != '\0') {
      if (unaff_EDI == (int *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar7 = (**(code **)(*unaff_EDI + 0xc))((void *)(unaff_EDI), 0x30bdee3);
      }
      psVar8 = (short *)FUN_00414e10(iVar7);
      sVar2 = *psVar8;
      psVar9 = psVar8;
      while (sVar2 != 0) {
        psVar9 = psVar9 + 1;
        sVar2 = *psVar9;
      }
      FUN_00423650(unaff_EBP,psVar8,psVar8 + ((int)psVar9 - (int)psVar8 >> 1));
      *piVar1 = *piVar3;
      piVar1[1] = piVar3[1];
      piVar1[2] = piVar3[2];
      piVar1[1] = 0x2f7d0004;
    }
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
  }
  return;
}
#undef local_c

// FUN_00e3cf60 @ 0x00e3cf60 (SporeApp(V2).c:1627894) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00e3cf60_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x288);
  extern uint LAB_00e3d3f4();
  undefined4 stack0xfffffd6c;
  undefined4 *puVar1;
  char cVar2;
  uint in_EAX;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  short *psVar7;
  void *pvVar8;
  undefined4 *puVar9;
  uint *puVar10;
  undefined4 uVar11;
  int *unaff_EBX;
  undefined4 uVar12;
  uint unaff_EBP;
  undefined4 uVar13;
  undefined4 uVar14;
  wchar_t *pwVar15;
  uint uVar16;
  undefined4 uVar17;
#define uStack_288 GHIDRA_FVAR(uint, 0x288)
#define local_284 GHIDRA_FVAR(undefined4, 0x284)
#define local_280 GHIDRA_FARR(int *, [3], 0x280)
#define uStack_274 GHIDRA_FVAR(uint, 0x274)
#define uStack_270 GHIDRA_FVAR(undefined4, 0x270)
#define piStack_26c GHIDRA_FVAR(int *, 0x26c)
#define uStack_260 GHIDRA_FVAR(uint, 0x260)
#define auStack_25c GHIDRA_FARR(uint, [2], 0x25c)
#define local_254 GHIDRA_FVAR(undefined4, 0x254)
#define iStack_248 GHIDRA_FVAR(int, 0x248)
#define uStack_240 GHIDRA_FVAR(undefined4, 0x240)
#define uStack_23c GHIDRA_FVAR(uint, 0x23c)
#define uStack_238 GHIDRA_FVAR(undefined4, 0x238)
#define uStack_234 GHIDRA_FVAR(undefined4, 0x234)
#define iStack_228 GHIDRA_FVAR(int, 0x228)
#define iStack_224 GHIDRA_FVAR(int, 0x224)
#define uStack_21c GHIDRA_FVAR(undefined4, 0x21c)
#define auStack_218 GHIDRA_FARR(undefined4, [3], 0x218)
#define awStack_20c GHIDRA_FARR(wchar_t, [64], 0x20c)
#define awStack_18c GHIDRA_FARR(wchar_t, [64], 0x18c)
#define awStack_10c GHIDRA_FARR(wchar_t, [64], 0x10c)
#define awStack_8c GHIDRA_FARR(wchar_t, [70], 0x8c)
  
  if (param_1 == (void *)0x0) {
    return in_EAX & 0xffffff00;
  }
  iVar3 = GetIdx((int)param_1);
  in_EAX = 0;
  if (iVar3 == 0) return in_EAX & 0xffffff00;
  iVar3 = GetIdx((int)param_1);
  local_284 = **(undefined4 **)(iVar3 + 0xc);
  local_254 = 0;
  local_280[0] = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  piVar6 = local_280[0];
  if (local_280[0] != (int *)0x0) {
    local_280[0] = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  uVar17 = 0xe1d7164f;
  uVar11 = local_284;
  cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), local_284,0xe1d7164f,local_280);
  if (cVar2 != '\0') {
    FUN_006a12a0(unaff_EBX,0x91ad064,&uStack_260,uVar11,uVar17);
  }
  iVar5 = *(int *)(iVar3 + 0xc);
  uStack_238 = *(undefined4 *)(iVar5 + 0xc);
  uStack_23c = *(uint *)(iVar5 + 0x10);
  uStack_234 = *(undefined4 *)(iVar5 + 0x14);
  uStack_288 = *(uint *)(iVar5 + 0x1c);
  local_284 = *(undefined4 *)(iVar5 + 0x18);
  local_280[0] = *(int **)(iVar5 + 0x20);
  iVar5 = *(int *)(iVar3 + 0xc);
  uStack_240 = *(undefined4 *)(iVar5 + 0x48);
  iStack_248 = *(int *)(iVar5 + 0x44);
  uStack_21c = *(undefined4 *)(iVar5 + 0x3c);
  iStack_224 = *(int *)(iVar5 + 0x38);
  FUN_00881ae0(*(int *)((int)param_1 + 0xd4),*(int *)((int)param_1 + 0xd4) >> 0x1f,awStack_20c,0x40)
  ;
  pwVar15 = awStack_20c;
  while (awStack_20c[0] != L'\0') {
    pwVar15 = pwVar15 + 1;
    awStack_20c[0] = *pwVar15;
  }
  FUN_00423650((void *)((int)this + 0x6c4),awStack_20c,
               awStack_20c + ((int)pwVar15 - (int)awStack_20c >> 1));
  uVar16 = 0x40;
  pwVar15 = awStack_10c;
  iVar5 = FUN_00e37780(this,param_1);
  FUN_00881ae0(iVar5,iVar5 >> 0x1f,pwVar15,uVar16);
  pwVar15 = awStack_10c;
  while (awStack_10c[0] != L'\0') {
    pwVar15 = pwVar15 + 1;
    awStack_10c[0] = *pwVar15;
  }
  FUN_00423650((void *)((int)this + 0x6d4),awStack_10c,
               awStack_10c + ((int)pwVar15 - (int)awStack_10c >> 1));
  FUN_00881ae0(*(int *)((int)param_1 + 0xd8),*(int *)((int)param_1 + 0xd8) >> 0x1f,awStack_18c,0x40)
  ;
  pwVar15 = awStack_18c;
  while (awStack_18c[0] != L'\0') {
    pwVar15 = pwVar15 + 1;
    awStack_18c[0] = *pwVar15;
  }
  FUN_00423650((void *)((int)this + 0x6b4),awStack_18c,
               awStack_18c + ((int)pwVar15 - (int)awStack_18c >> 1));
  puVar9 = (undefined4 *)((int)this + 0x5d4);
  FUN_00e3ce60(this,(int *)&uStack_23c,puVar9,4);
  puVar1 = (undefined4 *)((int)this + 0x614);
  FUN_00e3ce60(this,(int *)&uStack_288,puVar1,5);
  uVar16 = uStack_260;
  if (uStack_260 < 0xbeb528cc) {
    if (uStack_260 == 0xbeb528cb) {
      iVar5 = *(int *)(*(int *)(iVar3 + 0xc) + 0x2c);
      FUN_006b5060(&uStack_274);
      FUN_00b6ec50(puVar9,iVar5,0xd,&uStack_274);
      psVar7 = (short *)SP_cString_c_str((int)&uStack_274);
      FUN_005c3d90((void *)((int)this + 0x5f4),psVar7);
      iVar5 = *(int *)(*(int *)(iVar3 + 0xc) + 0x30);
      FUN_006b5060(&uStack_23c);
      FUN_00b6ec50(puVar1,iVar5,1,&uStack_23c);
      psVar7 = (short *)SP_cString_c_str((int)&uStack_23c);
      FUN_005c3d90((void *)((int)this + 0x634),psVar7);
      uStack_288 = 0;
      local_280[0] = (int *)0x0;
      FUN_00e39420(iVar3,0x13,&uStack_288);
      uVar16 = uStack_288;
      if (uStack_288 != 0) {
        piVar6 = (int *)PropertyManager();
        iVar3 = *piVar6;
        piVar6 = FUN_00a16f40((int *)&stack0xfffffd6c);
        cVar2 = (**(code **)(iVar3 + 0x2c))(uVar16,local_280[0],piVar6);
        if (cVar2 != '\0') {
          FUN_006b5060(auStack_25c);
          FUN_006a1360((int *)0x0,0xd4d959e0,auStack_25c,uVar11,uVar17);
          psVar7 = (short *)SP_cString_c_str((int)auStack_25c);
          FUN_005c3d90((void *)((int)this + 0x674),psVar7);
          FUN_006a1250((int *)0x0,0xd4d959e2,(int)this + 0x598,uVar11,uVar17);
          SP_cString_cString((int *)auStack_25c);
        }
      }
      SP_cString_cString((int *)&uStack_23c);
      puVar10 = &uStack_274;
    }
    else {
      if (uStack_260 != 0x2db6dad3) {
        if ((uStack_260 == 0xad56080c) &&
           ((unaff_EBP == 0x246ba26c || (uVar16 = unaff_EBP, unaff_EBP == 0x278e6ca8)))) {
          piVar6 = (int *)PropertyManager();
          iVar3 = *piVar6;
          piVar6 = FUN_00a16f40((int *)&stack0xfffffd6c);
          uVar16 = (**(code **)(iVar3 + 0x2c))(iStack_248,uStack_240,piVar6);
          if ((char)uVar16 != '\0') {
            FUN_006b5060(&uStack_288);
            FUN_006a1360((int *)0x0,0x1b7c544,&uStack_288,uVar11,uVar17);
            psVar7 = (short *)SP_cString_c_str((int)&uStack_288);
            FUN_005c3d90((void *)((int)this + 0x664),psVar7);
            *(undefined4 *)((int)this + 0x58c) = 0;
            *(undefined4 *)((int)this + 0x590) = 0;
            *(undefined4 *)((int)this + 0x594) = 0;
            iStack_248 = 0;
            uVar16 = SP_cString_cString((int *)&uStack_288);
          }
        }
        goto LAB_00e3d84d;
      }
      uVar16 = *(uint *)(*(int *)(iVar3 + 0xc) + 0x24);
      pvVar8 = (void *)FUN_00b3d2a0();
      iVar5 = FUN_00ba9370(pvVar8,uVar16);
      if (iVar5 != 0) {
        puVar9 = (undefined4 *)FUN_005c65e0(iVar5);
        FUN_0057cb60((void *)((int)this + 0x604),puVar9);
      }
      iVar5 = *(int *)(*(int *)(iVar3 + 0xc) + 0x30);
      FUN_006b5060(auStack_25c);
      FUN_00b6ec50(puVar1,iVar5,2,auStack_25c);
      psVar7 = (short *)SP_cString_c_str((int)auStack_25c);
      FUN_005c3d90((void *)((int)this + 0x644),psVar7);
      uVar16 = *(uint *)(*(int *)(iVar3 + 0xc) + 100);
      if (uVar16 != 0) {
        if (unaff_EBP == 0x1af2f7b7) {
          local_284 = 0x366a930d;
          local_280[0] = DAT_015a5938;
          uStack_288 = uVar16;
          FUN_00e3ce60(this,(int *)&uStack_288,(int)this + 0x684,6);
          piStack_26c = local_280[0];
          uStack_274 = uVar16;
        }
        else {
          pvVar8 = (void *)FUN_00b3d2a0();
          iVar5 = FUN_00ba6dc0(pvVar8,uVar16);
          if (iVar5 == 0) goto LAB_00e3d3f4;
          puVar9 = (undefined4 *)FUN_00ecdba0(iVar5);
          FUN_0057cb60((void *)((int)this + 0x684),puVar9);
          puVar10 = (uint *)FUN_00b8d8e0(iVar5);
          uStack_274 = *puVar10;
          piStack_26c = (int *)(puVar10[2] & 0xffffff01 | 1);
        }
        uStack_270 = 0x2f7d0004;
        piVar6 = (int *)FUN_0067dcd0();
        cVar2 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), &uStack_274,0,0,0,0,0);
        if (cVar2 == '\0') {
          piVar6 = (int *)PropertyManager();
          iVar5 = *piVar6;
          piVar6 = FUN_00a16f40((int *)&stack0xfffffd6c);
          (**(code **)(iVar5 + 0x30))(0x120b89ce,piVar6);
          FUN_006a1250((int *)0x0,0x287652b,&uStack_274,uVar11,uVar17);
        }
        *(uint *)((int)this + 0x5c8) = uStack_274;
        *(undefined4 *)((int)this + 0x5cc) = uStack_270;
        *(int **)((int)this + 0x5d0) = piStack_26c;
      }
LAB_00e3d3f4: ;
      uStack_288 = 0;
      FUN_00e39420(iVar3,0x16,&uStack_288);
      if (uStack_288 != 0) {
        piVar6 = (int *)PropertyManager();
        iVar5 = *piVar6;
        piVar6 = FUN_00a16f40((int *)&stack0xfffffd6c);
        cVar2 = (**(code **)(iVar5 + 0x2c))(uStack_288,0x34d97fa,piVar6);
        if (cVar2 != '\0') {
          FUN_006b5060(&uStack_288);
          FUN_006a1360((int *)0x0,0x3068d95d,&uStack_288,uVar11,uVar17);
          psVar7 = (short *)SP_cString_c_str((int)&uStack_288);
          FUN_005c3d90((void *)((int)this + 0x694),psVar7);
          FUN_006a1250((int *)0x0,0x653a6cf,(int)this + 0x5a4,uVar11,uVar17);
          SP_cString_cString((int *)&uStack_288);
        }
      }
      iVar5 = *(int *)(*(int *)(iVar3 + 0xc) + 0x68);
      if (iVar5 != 0) {
        FUN_00881ae0(iVar5,0,awStack_8c,0x40);
        FUN_005c3d90((void *)((int)this + 0x6a4),awStack_8c);
      }
      if (unaff_EBP == 0x687b36a1) {
        uVar14 = 0xd22db80a;
        uVar12 = 0x2f7d0004;
        uVar13 = 0x542e15d;
        iVar3 = FUN_01002bd0();
        if (iVar3 != 0) {
          puVar9 = auStack_218;
          pvVar8 = (void *)FUN_00bfc5f0(iVar3);
          puVar9 = FUN_00fe5520(pvVar8,puVar9);
          uVar14 = *puVar9;
          uVar12 = puVar9[1];
          uVar13 = puVar9[2];
        }
        *(undefined4 *)((int)this + 0x5bc) = uVar14;
        *(undefined4 *)((int)this + 0x5c0) = uVar12;
        *(undefined4 *)((int)this + 0x5c4) = uVar13;
      }
      else if (unaff_EBP == 0xbbc2a4ef) {
        iVar5 = *(int *)(DAT_016c7aa4 + 0x7c);
        *(uint *)(iVar5 + 0x14) = uStack_23c;
        *(undefined4 *)(iVar5 + 0x18) = uStack_238;
        *(undefined4 *)(iVar5 + 0x1c) = uStack_234;
        *(undefined4 *)(iVar5 + 0x20) = 0xffffffff;
        *(undefined4 *)(*(int *)(DAT_016c7aa4 + 0x7c) + 0x20) =
             *(undefined4 *)(*(int *)(iVar3 + 0xc) + 0x68);
        puVar10 = auStack_25c;
        goto LAB_00e3d848;
      }
      puVar10 = auStack_25c;
    }
  }
  else {
    if (uStack_260 != 0xf71fa311) goto LAB_00e3d84d;
    iVar5 = *(int *)(*(int *)(iVar3 + 0xc) + 0x2c);
    FUN_006b5060(&uStack_23c);
    FUN_00b6ec50(puVar9,iVar5,0xe,&uStack_23c);
    psVar7 = (short *)SP_cString_c_str((int)&uStack_23c);
    FUN_005c3d90((void *)((int)this + 0x5e4),psVar7);
    iVar5 = *(int *)(*(int *)(iVar3 + 0xc) + 0x30);
    FUN_006b5060(&uStack_288);
    FUN_00b6ec50(puVar1,iVar5,0,&uStack_288);
    psVar7 = (short *)SP_cString_c_str((int)&uStack_288);
    FUN_005c3d90((void *)((int)this + 0x624),psVar7);
    iVar3 = *(int *)(*(int *)(iVar3 + 0xc) + 0x68);
    if (iVar3 != 0) {
      FUN_00881ae0(iVar3,0,awStack_8c,0x40);
      FUN_005c3d90((void *)((int)this + 0x6a4),awStack_8c);
    }
    if (unaff_EBP == 0x25c8b21a) {
      piVar6 = (int *)PropertyManager();
      iStack_228 = *piVar6;
      piVar6 = FUN_00a16f40((int *)&stack0xfffffd6c);
      iVar3 = iStack_248;
      cVar2 = (**(code **)(iStack_228 + 0x2c))(iStack_248,uStack_240,piVar6);
      if (cVar2 != '\0') {
        FUN_006b5060(auStack_25c);
        FUN_006a1360((int *)0x0,0x8f6fc401,auStack_25c,uVar11,uVar17);
        psVar7 = (short *)SP_cString_c_str((int)auStack_25c);
        FUN_005c3d90((void *)((int)this + 0x664),psVar7);
        *(int *)((int)this + 0x58c) = iVar3;
        *(undefined4 *)((int)this + 0x590) = 0x2f7d0004;
        *(undefined4 *)((int)this + 0x594) = 0x65928944;
        iStack_248 = 0;
        SP_cString_cString((int *)auStack_25c);
      }
    }
    SP_cString_cString((int *)&uStack_288);
    puVar10 = &uStack_23c;
  }
LAB_00e3d848: ;
  uVar16 = SP_cString_cString((int *)puVar10);
LAB_00e3d84d: ;
  iVar3 = iStack_248;
  if (iStack_248 != 0) {
    piVar6 = (int *)PropertyManager();
    uVar16 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), iVar3,uStack_240,&stack0xfffffd6c);
    if ((char)uVar16 != '\0') {
      FUN_006b5060(auStack_25c);
      FUN_006a1360((int *)0x0,0x1b7c544,auStack_25c,uVar11,uVar17);
      psVar7 = (short *)SP_cString_c_str((int)auStack_25c);
      FUN_005c3d90((void *)((int)this + 0x664),psVar7);
      uVar16 = SP_cString_cString((int *)auStack_25c);
    }
  }
  iVar3 = iStack_224;
  if (iStack_224 != 0) {
    piVar6 = (int *)PropertyManager();
    uVar16 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), iVar3,uStack_21c,&stack0xfffffd6c);
    if ((char)uVar16 != '\0') {
      FUN_006b5060(auStack_25c);
      FUN_006a1360((int *)0x0,0x8f6fc401,auStack_25c,uVar11,uVar17);
      psVar7 = (short *)SP_cString_c_str((int)auStack_25c);
      FUN_005c3d90((void *)((int)this + 0x654),psVar7);
      uVar11 = 0x2231c8b;
      if (uStack_260 == 0xa426730b) {
        uVar11 = 0xb1b0f42e;
      }
      else if (unaff_EBP == 0x88558da4) {
        uVar11 = 0x91b125e5;
      }
      *(int *)((int)this + 0x580) = iVar3;
      *(undefined4 *)((int)this + 0x584) = 0x2f7d0004;
      *(undefined4 *)((int)this + 0x588) = uVar11;
      uVar16 = SP_cString_cString((int *)auStack_25c);
    }
  }
  if (unaff_EBX != (int *)0x0) {
    uVar16 = (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
  }
  return CONCAT31((int3)(uVar16 >> 8),1);
}
#undef uStack_288
#undef local_284
#undef local_280
#undef uStack_274
#undef uStack_270
#undef piStack_26c
#undef uStack_260
#undef auStack_25c
#undef local_254
#undef iStack_248
#undef uStack_240
#undef uStack_23c
#undef uStack_238
#undef uStack_234
#undef iStack_228
#undef iStack_224
#undef uStack_21c
#undef auStack_218
#undef awStack_20c
#undef awStack_18c
#undef awStack_10c
#undef awStack_8c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00e3d9e0 @ 0x00e3d9e0 (SporeApp(V2).c:1628246) [ci_lift, frame, regvars, stackref]
void FUN_00e3d9e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  undefined4 stack0x00000008;
  undefined4 *puVar1;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00db4780((void *)(param_1 + 0xc),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 4)) {
    for (puVar1 = *(undefined4 **)(local_8[0] + 4); puVar1 != (undefined4 *)(local_8[0] + 4);
        puVar1 = (undefined4 *)*puVar1) {
      FUN_00e39de0(&stack0x00000008,(int)(puVar1 + 2));
    }
  }
  return;
}
#undef local_8

// FUN_00e3da30 @ 0x00e3da30 (SporeApp(V2).c:1628264) [frame]
undefined4 * FUN_00e3da30(void *this, undefined4 *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && (piVar1[4] < *param_3)) {
      FUN_00e3b670(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if ((param_2[4] < *param_3) && (*param_3 < piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00e3b670(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00e3b670(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00e3b830(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00e3db00 @ 0x00e3db00 (SporeApp(V2).c:1628295) [frame]
undefined4 * FUN_00e3db00(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00e3b700(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00e3b700(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00e3b700(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00e3b8c0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00e3dbd0 @ 0x00e3dbd0 (SporeApp(V2).c:1628326) [frame]
undefined4 * FUN_00e3dbd0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00e3b790(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00e3b790(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00e3b790(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00e3b950(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00e3dca0 @ 0x00e3dca0 (SporeApp(V2).c:1628357) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e3dca0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_01481eac;
  param_1[1] = &PTR_LAB_01481e90;
  param_1[2] = &PTR_LAB_01481e40;
  param_1[3] = &PTR_LAB_01481e3c;
  param_1[9] = &PTR_LAB_01481e24;
  iVar2 = param_1[0x1bd];
  if ((2 < (int)(param_1[0x1bf] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x1b9];
  if ((2 < (int)(param_1[0x1bb] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x1b5];
  if ((2 < (int)(param_1[0x1b7] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x1b1];
  if ((2 < (int)(param_1[0x1b3] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x1ad];
  if ((2 < (int)(param_1[0x1af] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x1a9];
  if ((2 < (int)(param_1[0x1ab] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x1a5];
  if ((2 < (int)(param_1[0x1a7] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x1a1];
  if ((2 < (int)(param_1[0x1a3] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x19d];
  if ((2 < (int)(param_1[0x19f] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x199];
  if ((2 < (int)(param_1[0x19b] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x195];
  if ((2 < (int)(param_1[0x197] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x191];
  if ((2 < (int)(param_1[0x193] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x18d];
  if ((2 < (int)(param_1[399] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x189];
  if ((2 < (int)(param_1[0x18b] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x185];
  if ((2 < (int)(param_1[0x187] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x181];
  if ((2 < (int)(param_1[0x183] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x17d];
  if ((2 < (int)(param_1[0x17f] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x179];
  if ((2 < (int)(param_1[0x17b] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x175];
  if ((2 < (int)(param_1[0x177] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00693230(param_1[0x159],param_1[0x15a]);
  param_1[0x15b] = 0;
  if (1 < (uint)param_1[0x15a]) {
    FUN_00f47380(param_1[0x159]);
  }
  iVar2 = param_1[0x11d];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x118];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  puVar3 = param_1 + 0xfc;
  iVar2 = 9;
  do {
    piVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  puVar3 = param_1 + 0xf1;
  if (param_1[0xf1] != 0) {
    (**(code **)(*(int *)(param_1[0xf1] + 0x10) + 4))((void *)(param_1[0xf1] + 0x10));
  }
  iVar2 = 9;
  do {
    piVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  puVar3 = param_1 + 0xe7;
  iVar2 = 9;
  do {
    piVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  if ((int *)param_1[0xd3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd3] + 8))();
  }
  if ((int *)param_1[0xd2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd2] + 8))();
  }
  piVar1 = (int *)param_1[0xcd];
  if (piVar1 != (int *)0x0) {
    param_1[0xcd] = 0;
    FUN_00571db0(piVar1,param_1[0xce],param_1[0xcf],param_1[0xd0],param_1[0xd1]);
  }
  if ((int *)param_1[0xcc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xcc] + 4))();
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x97]);
  if ((int *)param_1[0x76] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x76] + 4))();
  }
  if ((int *)param_1[0x75] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x75] + 4))();
  }
  if ((int *)param_1[0x74] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x74] + 8))();
  }
  if ((int *)param_1[0x73] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x73] + 8))();
  }
  if ((int *)param_1[0x72] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x72] + 4))();
  }
  FUN_008e2b20(param_1 + 0x66);
  FUN_00ae6970(param_1 + 0x61);
  FUN_004b5440(param_1 + 0x5c);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x58]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x51]);
  FUN_00f240d0((undefined4 *)param_1[0x4a]);
  FUN_00f240d0((undefined4 *)param_1[0x43]);
  FUN_00f240d0((undefined4 *)param_1[0x3c]);
  FUN_00d0c930((undefined4 *)param_1[0x35]);
  if ((int *)param_1[0x2a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 4))();
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 4))();
  }
  if ((int *)param_1[0x16] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16] + 4))();
  }
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 4))();
  }
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 8))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 8))();
  }
  FUN_005725a0(param_1 + 9);
  FUN_00b5b9a0(param_1 + 2);
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00e3e350 @ 0x00e3e350 (SporeApp(V2).c:1628596) [ci_lift, frame, regvars, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_015accc8
#undef DAT_015accd4
#define DAT_015accc8 (*(undefined4 *)GIMG(0x15accc8))
#define DAT_015accd4 (*(undefined4 *)GIMG(0x15accd4))
undefined4 FUN_00e3e350_ghidra(void *this, int param_1_, undefined *param_2, int param_3_)
{
  GHIDRA_FRAME(0x30);
  char param_1 = (char)param_1_;
  char param_3 = (char)param_3_;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  void *unaff_ESI;
  char unaff_retaddr;
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FARR(int, [3], 0x24)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (((*(char *)((int)this + 0x370) != '\0') || (param_1 != '\0')) || (param_3 == '\0')) {
    uVar1 = FUN_00685520(2);
    if ((char)uVar1 == '\0') {
      local_2c = *(void **)((int)this + 0x348);
    }
    else {
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x34c),0x762350f,'\x01');
      local_28 = piVar2;
      if (param_2 == &DAT_01654c10) {
        local_2c = *(void **)((int)this + 0x34c);
        *(undefined4 *)((int)this + 0x3f0) = 0;
        local_24[0] = DAT_015accd4;
        local_24[2] = DAT_015accdc;
        if (DAT_015accc8 != 0) {
          local_24[0] = DAT_015accc8;
          local_24[2] = DAT_015accd0;
        }
        local_24[1] = 0x30bdee3;
        local_30 = (int *)0x0;
        piVar3 = (int *)FUN_0067dcd0();
        piVar4 = local_30;
        if (local_30 != (int *)0x0) {
          local_30 = (int *)0x0;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        (**(code **)(*piVar3 + 0xc))((void *)(piVar3), local_24,&local_30,0,0,0,0);
        if (local_30 == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)(**(code **)(*local_30 + 0xc))((void *)(local_30), 0x30bdee3);
          if (piVar4 != (int *)0x0) {
            (**(code **)*piVar4)((void *)(piVar4));
            uVar5 = FUN_00414e10((int)piVar4);
            piVar3 = (int *)FUN_0067de40();
            piVar3 = (int *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3));
            (**(code **)(*piVar3 + 0x34))((void *)(piVar3), uVar5,0);
            piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x34c),0x76236bc,'\x01');
            if (piVar3 != (int *)0x0) {
              iVar7 = *piVar3;
              uVar5 = FUN_005508c0((int)piVar4);
              (**(code **)(iVar7 + 0x80))(uVar5);
              piVar2 = local_28;
            }
          }
        }
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
        }
        pfVar6 = (float *)cSPUILayout_FindWindowByID(*(void **)((int)this + 0x34c),0x76236be,'\x01');
        uStack_18 = DAT_015acce0;
        uStack_10 = DAT_015acce8;
        uStack_14 = 0x2f7d0004;
        FUN_00e3a6b0(pfVar6);
        pfVar6 = (float *)cSPUILayout_FindWindowByID(*(void **)((int)this + 0x34c),0x76236bd,'\x01');
        iStack_c = DAT_015accc8;
        uStack_4 = DAT_015accd0;
        uStack_8 = 0x2f7d0004;
        FUN_00e3a6b0(pfVar6);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        if (local_30 != (int *)0x0) {
          (**(code **)(*local_30 + 4))((void *)(local_30));
        }
      }
      else {
        local_2c = *(void **)((int)this + 0x348);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
        }
      }
    }
    *(undefined **)((int)this + 0x45c) = param_2;
    FUN_0050f740((undefined4 *)((int)this + 0x460),*(undefined4 **)((int)this + 0x460),
                 *(undefined4 **)((int)this + 0x464));
    FUN_0050f740((void *)((int)this + 0x474),*(undefined4 **)((int)this + 0x474),
                 *(undefined4 **)((int)this + 0x478));
    piVar2 = (int *)((int)this + 0x3c8);
    iVar7 = 10;
    do {
      if (((int *)*piVar2 != (int *)0x0) && (param_1 == '\0')) {
        (**(code **)(*(int *)*piVar2 + 0x20))((void *)(*piVar2));
        piVar4 = (int *)*piVar2;
        if (piVar4 != (int *)0x0) {
          *piVar2 = 0;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      if ((int *)piVar2[-0x15] != (int *)0x0) {
        (**(code **)(*(int *)piVar2[-0x15] + 0x7c))(1,0);
      }
      piVar2 = piVar2 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x348),0x64db520,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    }
    uVar1 = FUN_00685520(2);
    if (((char)uVar1 != '\0') &&
       (piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x34c),0x64db520,'\x01'), piVar2 != (int *)0x0)
       ) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    }
    *(char *)((int)this + 0x370) = param_1;
    if (param_1 == '\0') {
      uVar1 = FUN_00685520(2);
      if ((char)uVar1 != '\0') {
        FUN_00810590(*(void **)((int)this + 0x34c),0);
      }
      FUN_00810590(*(void **)((int)this + 0x348),0);
      if (*(char *)((int)this + 0x48c) != '\0') {
        FUN_00e3b180(this);
      }
      if (param_3 != '\0') {
        iVar7 = FUN_00b3d380();
        FUN_00b32250(iVar7);
      }
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x47d2b68,&param_2,0);
    }
    else {
      FUN_00810590(local_2c,1);
      FUN_00e3abf0(ghidra_p2f((void *)(this)));
      if (*(char *)((int)this + 0x48c) != '\0') {
        FUN_00e3b0f0(this);
      }
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x490a868,&param_2,0);
      if (unaff_retaddr != '\0') {
        iVar7 = FUN_00b3d380();
        FUN_00b32220(iVar7);
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(unaff_ESI,-1,'\x01');
    if (piVar2 != (int *)0x0) {
      if (param_1 == '\0') {
        FUN_00809c50(piVar2,0);
      }
      else {
        FUN_008099a0(piVar2,0,'\0');
      }
    }
    if (*(int *)((int)this + 0x45c) != -1) {
      iVar7 = FUN_0067cab0();
      if (param_1 == '\0') {
        FUN_00801380(iVar7);
      }
      else {
        FUN_00801360(iVar7);
      }
    }
    if (*(int **)((int)this + 0x3c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x3c) + 0x104))((void *)(*(int *)((int)this + 0x3c)), (int)this + 4);
    }
    if (*(int **)((int)this + 0x4c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x4c) + 0x104))((void *)(*(int *)((int)this + 0x4c)), (int)this + 4);
    }
    if (*(int **)((int)this + 0x54) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x54) + 0x104))((void *)(*(int *)((int)this + 0x54)), (int)this + 4);
    }
    if (*(int **)((int)this + 0x38) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x38) + 0x104))((void *)(*(int *)((int)this + 0x38)), (int)this + 4);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef iStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_015accc8
#undef DAT_015accd4
#define DAT_015accc8 (*(int *)GIMG(0x15accc8))
#define DAT_015accd4 (*(int *)GIMG(0x15accd4))

// FUN_00e3e7f0 @ 0x00e3e7f0 (SporeApp(V2).c:1628790) [code_label, frame, vcall_this]
void FUN_00e3e7f0(int param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00e3e9a7();
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  short *psVar7;
  int *piVar8;
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(undefined *, 0x44)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined2 *, 0x3c)
#define aiStack_34 GHIDRA_FARR(int, [4], 0x34)
#define aiStack_24 GHIDRA_FARR(int, [4], 0x24)
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x30),-0x2ab5568a,'\x01');
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (*(int *)(param_1 + 0x1dc) == 0) {
    return;
  }
  local_44 = &_Src_01667bac;
  local_40 = &_Src_01667bac;
  local_3c = &DAT_01667bae;
  iVar3 = FUN_00e36c80();
  if (iVar3 == 0x2db6dad3) {
    iVar3 = FUN_01021300();
    if (iVar3 != 0) {
      puVar4 = (undefined4 *)FUN_005c65e0(iVar3);
      FUN_005c3d90(&local_44,(short *)*puVar4);
    }
    goto LAB_00e3e9c0;
  }
  local_50 = *(undefined4 *)(param_1 + 0x1dc);
  local_48 = *(int *)(param_1 + 0x1e4);
  local_4c = 0x30bdee3;
  local_54 = (int *)0x0;
  piVar5 = (int *)FUN_0067dcd0();
  piVar8 = local_54;
  if (local_54 != (int *)0x0) {
    local_54 = (int *)0x0;
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  cVar1 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), &local_50,&local_54,0,0,0,0);
  if (cVar1 != '\0') {
    FUN_006b5060(aiStack_14);
    if (local_54 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(*local_54 + 0xc))((void *)(local_54), 0x30bdee3);
    }
    iVar6 = FUN_00e36c80();
    if (iVar6 < -0x414ad734) {
      if (iVar6 == -0x414ad735) {
        psVar7 = (short *)FUN_00414e10(iVar3);
        FUN_0041df50(aiStack_34,psVar7);
        FUN_00b6ec50(aiStack_34,0x53dbcf1,0xd,aiStack_14);
        piVar8 = aiStack_34;
LAB_00e3e98c: ;
        FUN_00933960(piVar8);
        psVar7 = (short *)SP_cString_c_str((int)aiStack_14);
      }
      else {
        if ((iVar6 != -0x5bd98cf5) && (iVar6 != -0x52a9f7f4)) goto LAB_00e3e9a7;
        psVar7 = (short *)FUN_00414e10(iVar3);
      }
      FUN_005c3d90(&local_44,psVar7);
    }
    else if (iVar6 == -0x8e05cef) {
      psVar7 = (short *)FUN_00414e10(iVar3);
      FUN_0041df50(aiStack_24,psVar7);
      FUN_00b6ec50(aiStack_24,0x53dbcf1,0xe,aiStack_14);
      piVar8 = aiStack_24;
      goto LAB_00e3e98c;
    }
LAB_00e3e9a7: ;
    SP_cString_cString(aiStack_14);
  }
  if (local_54 != (int *)0x0) {
    (**(code **)(*local_54 + 4))((void *)(local_54));
  }
LAB_00e3e9c0: ;
  (**(code **)(*piVar2 + 0x80))((void *)(piVar2), local_44);
  if ((2 < (int)((int)local_40 - local_48 & 0xfffffffeU)) && (local_48 != 0)) {
    FUN_00f47380(local_48);
  }
  return;
}
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef aiStack_34
#undef aiStack_24
#undef aiStack_14

// FUN_00e3ea00 @ 0x00e3ea00 (SporeApp(V2).c:1628890) [ci_lift]
void FUN_00e3ea00_ghidra(void)
{
  int iVar1;
  
  iVar1 = FUN_0067de90();
  FUN_00e3d9e0(iVar1);
  return;
}

// FUN_00e3ea50 @ 0x00e3ea50 (SporeApp(V2).c:1628902)
undefined4 * FUN_00e3ea50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e3dca0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e3ea70 @ 0x00e3ea70 (SporeApp(V2).c:1628914)
void FUN_00e3ea70(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  uint local_10;
  
  iVar8 = *(int *)((int)this + 0x464) - *(int *)((int)this + 0x460);
  iVar1 = iVar8 >> 0x1f;
  bVar4 = false;
  local_10 = 0;
  if (iVar8 / 0xc + iVar1 == iVar1) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  do {
    iVar5 = FUN_00a68fb0(&DAT_01601760,
                         (*(int *)((int)this + 0x464) - *(int *)((int)this + 0x460)) / 0xc);
    iVar1 = *(int *)((int)this + 0x460);
    iVar5 = iVar5 * 0xc;
    iVar8 = *(int *)(iVar1 + 4 + iVar5);
    iVar2 = *(int *)(iVar1 + 8 + iVar5);
    iVar1 = *(int *)(iVar1 + iVar5);
    if ((uint)((*(int *)((int)this + 0x464) - *(int *)((int)this + 0x460)) / 0xc) <
        *(uint *)((int)this + 0x488)) {
      *param_1 = iVar1;
      param_1[1] = iVar8;
      param_1[2] = iVar2;
      return;
    }
    piVar6 = *(int **)((int)this + 0x474);
    if (piVar6 != *(int **)((int)this + 0x478)) {
      do {
        if (((*piVar6 == iVar1) && (piVar6[1] == iVar8)) && (piVar6[2] == iVar2)) break;
        piVar6 = piVar6 + 3;
      } while (piVar6 != *(int **)((int)this + 0x478));
    }
    if (piVar6 == *(int **)((int)this + 0x478)) {
      *param_1 = iVar1;
      param_1[1] = iVar8;
      param_1[2] = iVar2;
      puVar3 = *(undefined4 **)((int)this + 0x478);
      puVar7 = (undefined4 *)(*(int *)((int)this + 0x460) + iVar5);
      bVar4 = true;
      if (puVar3 < *(undefined4 **)((int)this + 0x47c)) {
        *(undefined4 **)((int)this + 0x478) = puVar3 + 3;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *puVar7;
          puVar3[1] = puVar7[1];
          puVar3[2] = puVar7[2];
        }
      }
      else {
        FUN_004e3e10((void *)((int)this + 0x474),puVar3,puVar7);
      }
    }
    local_10 = local_10 + 1;
    if (*(uint *)((int)this + 0x488) < local_10) {
      *param_1 = iVar1;
      param_1[1] = iVar8;
      param_1[2] = iVar2;
      return;
    }
    if (bVar4) {
      return;
    }
  } while( true );
}

// FUN_00e3ec20 @ 0x00e3ec20 (SporeApp(V2).c:1628993) [frame]
int * FUN_00e3ec20(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if (piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && (piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_8[0] = *param_1;
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  local_8[1] = 0;
  FUN_00e3da30(this,&param_1,piVar4,local_8);
  return param_1 + 5;
}
#undef local_8

// FUN_00e3eca0 @ 0x00e3eca0 (SporeApp(V2).c:1629029) [frame]
int * FUN_00e3eca0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_c = *param_1;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_8 = local_c;
  local_4 = local_c;
  FUN_00e3db00(this,&param_1,piVar4,&local_c);
  return (int *)(param_1 + 5);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00e3ed30 @ 0x00e3ed30 (SporeApp(V2).c:1629068) [frame]
int * FUN_00e3ed30(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_14 = *param_1;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_10 = local_14;
  local_c = local_14;
  local_8 = local_14;
  local_4 = local_14;
  FUN_00e3dbd0(this,&param_1,piVar4,&local_14);
  return (int *)(param_1 + 5);
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e3ede0 @ 0x00e3ede0 (SporeApp(V2).c:1629111) [ci_lift, unknown_ret]
undefined4 FUN_00e3ede0_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_01021260();
  if (iVar1 != 0) {
    piVar2 = param_1;
    FUN_00b3d480();
    FUN_00acc800(piVar2);
    FUN_004f6b70((uint *)*param_1,(uint *)param_1[1]);
    piVar2 = FUN_004f6830((int *)*param_1,(int *)param_1[1]);
    FUN_0050f740(param_1,piVar2,(undefined4 *)param_1[1]);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e3ee30 @ 0x00e3ee30 (SporeApp(V2).c:1629131) [code_label, frame, vcall_this]
float10 FUN_00e3ee30(int param_1, double param_2_, int param_3, int param_4)
{
  GHIDRA_FRAME(0x20);
  float param_2 = (float)param_2_;
  extern uint LAB_00e3ef7c();
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  puVar2 = (uint *)FUN_00de7630(&DAT_015a59fc,&param_3);
  puVar3 = (uint *)FUN_00de7630(&DAT_015a59fc,&param_4);
  iVar1 = param_4;
  if (*puVar3 < *puVar2) {
    return (float10)param_2;
  }
  if (param_3 != param_4) {
    iVar6 = param_3;
    do {
      piVar4 = FUN_00e3ec20((void *)(param_1 + 200),&param_3);
      piVar4 = (int *)*piVar4;
      pfVar5 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
      fStack_20 = *pfVar5;
      fStack_1c = pfVar5[1];
      fStack_18 = pfVar5[2];
      fStack_14 = pfVar5[3];
      if (iVar6 < -0x414ad734) {
        if (iVar6 == -0x414ad735) {
          fStack_18 = fStack_20 + param_2;
          (**(code **)(*piVar4 + 0x6c))((void *)(piVar4), &fStack_20);
          iVar6 = 0x2db6dad3;
        }
        else if (iVar6 == -0x5bd98cf5) {
          fStack_18 = fStack_20 + param_2;
          (**(code **)(*piVar4 + 0x6c))((void *)(piVar4), &fStack_20);
          iVar6 = -0x52a9f7f4;
        }
        else {
          if (iVar6 != -0x52a9f7f4) goto LAB_00e3ef7c;
          fStack_18 = fStack_20 + param_2;
          (**(code **)(*piVar4 + 0x6c))((void *)(piVar4), &fStack_20);
          iVar6 = -0x8e05cef;
        }
LAB_00e3ef6a: ;
        param_2 = 5.0;
        param_3 = iVar6;
      }
      else if (iVar6 == -0x8e05cef) {
        fStack_18 = fStack_20 + param_2;
        (**(code **)(*piVar4 + 0x6c))((void *)(piVar4), &fStack_20);
        iVar6 = -0x414ad735;
        goto LAB_00e3ef6a;
      }
LAB_00e3ef7c: ;
      piVar4 = FUN_00e3ec20((void *)(param_1 + 200),&param_3);
      piVar4 = (int *)*piVar4;
      pfVar5 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
      fStack_c = pfVar5[1];
      fStack_4 = pfVar5[3];
      fStack_8 = (pfVar5[2] - *pfVar5) + fStack_18;
      fStack_10 = fStack_18;
      (**(code **)(*piVar4 + 0x6c))((void *)(piVar4), &fStack_10);
    } while (iVar6 != iVar1);
  }
  return (float10)param_2;
}
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00e3f010 @ 0x00e3f010 (SporeApp(V2).c:1629211) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00e3f010_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x78);
  float param_1 = (float)param_1_;
  undefined4 stack0xffffff80;
  undefined4 stack0xffffff84;
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  float *pfVar5;
  undefined4 unaff_EDI;
  undefined4 *puVar6;
  int iVar7;
#define iStack_74 GHIDRA_FVAR(int, 0x74)
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define ppuStack_60 GHIDRA_FVAR(undefined **, 0x60)
#define local_54 GHIDRA_FVAR(undefined **, 0x54)
#define local_50 GHIDRA_FVAR(undefined *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_2c = 0;
  local_28 = 0;
  local_24[0] = 0;
  local_54 = &PTR_LAB_013f662c;
  local_50 = &DAT_00b1b104;
  local_4c = 0xe1d7164f;
  local_64 = param_1;
  piVar3 = (int *)FUN_0067dcd0();
  puVar6 = &local_2c;
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3), puVar6,&local_54,0);
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)param_1 + 0x144));
  iVar7 = (int)param_1 + 0x13c;
  *(int *)iVar7 = iVar7;
  *(int *)((int)param_1 + 0x140) = iVar7;
  *(undefined4 *)((int)param_1 + 0x144) = 0;
  *(undefined1 *)((int)param_1 + 0x148) = 0;
  *(undefined4 *)((int)param_1 + 0x14c) = 0;
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)param_1 + 0x160));
  iVar7 = (int)param_1 + 0x158;
  *(int *)iVar7 = iVar7;
  *(int *)((int)param_1 + 0x15c) = iVar7;
  *(undefined4 *)((int)param_1 + 0x160) = 0;
  *(undefined1 *)((int)param_1 + 0x164) = 0;
  *(undefined4 *)((int)param_1 + 0x168) = 0;
  cSPUILayout_cSPUILayout(local_24);
  iStack_74 = (iStack_34 - iStack_38) / 0xc;
  if (0 < iStack_74) {
    iVar7 = 0;
    do {
      puVar1 = (undefined4 *)(iVar7 + iStack_38);
      piVar3 = (int *)PropertyManager();
      cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *puVar1,puVar1[2],&stack0xffffff84);
      if (((cVar2 != '\0') &&
          (uVar4 = FUN_006a12a0((int *)0x0,0x34e3b684,&stack0xffffff80,unaff_EDI,puVar6),
          (char)uVar4 != '\0')) &&
         (piVar3 = (int *)sym_1_find_5c3d00((void *)((int)param_1 + 0x138),&iStack_6c,
                                       (uint *)&stack0xffffff80), *piVar3 == iStack_70 + 0x13c)) {
        local_54 = (undefined **)0x0;
        local_50 = (undefined *)0x510a95b;
        local_4c = DAT_015a5930;
        cSPUILayout_Init(local_24,(int *)&local_54,'\x01',0x5b598fa);
        piVar3 = cSPUILayout_FindWindowByID(local_24,-0x6b1d392e,'\x01');
        if (piVar3 != (int *)0x0) {
          pfVar5 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
          fStack_68 = pfVar5[2] - *pfVar5;
          local_64 = pfVar5[3] - pfVar5[1];
          pfVar5 = (float *)FUN_00e3eca0((void *)((int)param_1 + 0x138),(uint *)&stack0xffffff80);
          *pfVar5 = fStack_68;
          pfVar5[1] = local_64;
          FUN_00808d20(&iStack_48,piVar3,'\x01');
          piVar3 = FUN_00e3ed30((void *)((int)param_1 + 0x154),(uint *)&stack0xffffff80);
          *piVar3 = iStack_48;
          piVar3[1] = iStack_44;
          piVar3[2] = iStack_40;
          piVar3[3] = iStack_3c;
        }
        FUN_00811ad0(local_24,'\x01');
      }
      iVar7 = iVar7 + 0xc;
      iStack_74 = iStack_74 + -1;
    } while (iStack_74 != 0);
  }
  FUN_00811fe0(local_24);
  ppuStack_60 = &PTR_FUN_013eb394;
  if ((iStack_38 != 0) && (*(int *)(iStack_38 + -4) != 0)) {
    FUN_00f47380(iStack_38);
  }
  return;
}
#undef iStack_74
#undef iStack_70
#undef iStack_6c
#undef fStack_68
#undef local_64
#undef ppuStack_60
#undef local_54
#undef local_50
#undef local_4c
#undef iStack_48
#undef iStack_44
#undef iStack_40
#undef iStack_3c
#undef iStack_38
#undef iStack_34
#undef local_2c
#undef local_28
#undef local_24

// FUN_00e3f2a0 @ 0x00e3f2a0 (SporeApp(V2).c:1629313) [ci_lift, code_label, frame, partial_var, regvars, vcall_this]
undefined4 FUN_00e3f2a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_00e3f59a();
  extern uint LAB_00e3f685();
  extern uint LAB_00e3f781();
  void *this;
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int *piVar6;
  byte *pbVar7;
  uint *puVar8;
  int *piVar9;
  int iVar10;
  uint **ppuVar11;
  int iVar12;
  int *unaff_EBX;
  int iVar13;
  int iVar14;
  uint unaff_ESI;
  uint uVar15;
  undefined4 uVar16;
  uint uVar17;
#define uStack_90 GHIDRA_FVAR(uint3, 0x90)
#define uStack_8d GHIDRA_FVAR(undefined1, 0x8d)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define iStack_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define iStack_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(uint, 0x70)
#define uStack_6c GHIDRA_FVAR(uint, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(uint *, 0x48)
#define puStack_44 GHIDRA_FVAR(uint *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined1, 0x2c)
#define puStack_28 GHIDRA_FVAR(uint *, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define puStack_20 GHIDRA_FVAR(uint *, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define apuStack_18 GHIDRA_FARR(uint *, [4], 0x18)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  iVar14 = *(int *)(param_1 + 4) + 8;
  if (iVar14 == 0) {
    return param_1 & 0xffffff00;
  }
  piVar9 = *(int **)(*(int *)(param_1 + 4) + 0x14);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_74 = 0;
  local_58 = 0;
  local_84 = 0;
  local_48 = (uint *)0x0;
  local_60 = 0;
  local_54 = (int *)piVar9[2];
  local_78 = piVar9[0x1a];
  iVar13 = *piVar9;
  uStack_90 = (uint3)(ushort)uStack_90;
  local_64 = (int *)0x0;
  local_70 = 1;
  local_8c = (int *)0x0;
  local_50 = (float)iVar14;
  local_4c = iVar13;
  piVar6 = (int *)PropertyManager();
  piVar9 = local_8c;
  if (local_8c != (int *)0x0) {
    local_8c = (int *)0x0;
    (**(code **)(*piVar9 + 4))((void *)(piVar9));
  }
  (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), iVar13,0xe1d7164f,&local_8c);
  if ((unaff_EBX != (int *)0x0) &&
     ((**(code **)(*unaff_EBX + 0x24))((void *)(unaff_EBX), 0x94f79745,&iStack_68), unaff_EBX != (int *)0x0)) {
    cVar5 = (**(code **)(*unaff_EBX + 0x24))((void *)(unaff_EBX), 0xd53426dd,&local_8c);
    if ((cVar5 != '\0') && (*(short *)((int)local_8c + 0x12) == 1)) {
      pbVar7 = (byte *)FUN_0041e920(local_8c);
      unaff_ESI = (uint)*pbVar7 << 0x10;
    }
    if (((unaff_EBX != (int *)0x0) &&
        (cVar5 = (**(code **)(*unaff_EBX + 0x24))((void *)(unaff_EBX), 0xd52d9182,&local_8c), cVar5 != '\0')) &&
       (*(short *)((int)local_8c + 0x12) == 9)) {
      puVar8 = FUN_0041e990(local_8c);
      local_70 = *puVar8;
    }
  }
  piVar6 = unaff_EBX;
  FUN_006a0ae0(unaff_EBX,(int *)0xd52d9183,(int)&iStack_80,&local_64,iVar13);
  uVar16 = 0x66f843b;
  piVar9 = unaff_EBX;
  FUN_006a0ae0(unaff_EBX,(int *)0x66f843b,(int)&uStack_90,&local_54,piVar6);
  FUN_006a12a0(unaff_EBX,0x34e3b684,&uStack_6c,piVar9,uVar16);
  iVar13 = iStack_88;
  local_8c = (int *)0x0;
  local_50 = 0.0;
  if ((char)(unaff_ESI >> 0x10) != '\0') {
    this = (void *)(iStack_88 + 0x138);
    piVar9 = (int *)sym_1_find_5c3d00(this,&iStack_68,&uStack_6c);
    if (*piVar9 != iVar13 + 0x13c) {
      piVar9 = FUN_00e3eca0(this,&uStack_6c);
      local_50 = (float)piVar9[1];
    }
    if (*(int **)(iVar13 + 0x40) != (int *)0x0) {
      iVar10 = (**(code **)(**(int **)(iVar13 + 0x40) + 0x38))((void *)(*(int *)(iVar13 + 0x40)));
      local_8c = (int *)ghidra_f2p((*(float *)(iVar10 + 0xc) - *(float *)(iVar10 + 4)));
    }
  }
  bVar4 = false;
  if (((0 < iStack_80) || (0 < (int)local_70)) || (0 < uStack_90)) {
    bVar4 = true;
  }
  iVar10 = FUN_0067de90();
  piVar9 = (int *)FUN_007eb100(iVar10);
  iStack_68 = *piVar9;
  local_74 = iStack_8;
  if (iStack_8 != iStack_68) {
    local_78 = 2;
    iVar10 = uStack_90;
    do {
      uVar17 = unaff_ESI;
      puVar8 = local_48;
      if (local_74 != iStack_8) {
        iVar14 = *(int *)(local_74 + 4);
        iVar13 = **(int **)(iVar14 + 0x14);
        iVar1 = (*(int **)(iVar14 + 0x14))[2];
        uVar15 = iVar14 + 8;
        bVar3 = false;
        uVar17 = unaff_ESI & 0xffffff;
        if (bVar4) {
          if ((0 < (int)local_70) && (local_70 < (uint)(local_60 - iVar1))) {
            bVar3 = true;
          }
          iVar12 = 0;
          piVar9 = local_64;
          if (0 < iStack_80) {
            do {
              if (*piVar9 == iVar13) {
                bVar3 = true;
                break;
              }
              iVar12 = iVar12 + 1;
              piVar9 = piVar9 + 3;
            } while (iVar12 < iStack_80);
          }
          iVar12 = 0;
          piVar9 = local_54;
          if (0 < iVar10) {
            do {
              if (*piVar9 == iVar13) {
                uVar17 = CONCAT13(1,(int3)unaff_ESI);
                break;
              }
              iVar12 = iVar12 + 1;
              piVar9 = piVar9 + 3;
            } while (iVar12 < iVar10);
            if ((0 < iVar10) && ((char)(uVar17 >> 0x18) == '\0')) {
              bVar3 = true;
            }
          }
          if (((((char)(uVar17 >> 0x10) != '\0') && (iVar10 == 0)) &&
              (ghidra_p2f((void *)(local_8c)) <= (float)local_78 * local_50)) || (bVar3)) {
LAB_00e3f685: ;
            FUN_00e48f30(pvStack_4,iStack_88 + 200,iStack_5c);
            FUN_00e47700(pvStack_4,&local_4c);
            if (unaff_EBX != (int *)0x0) {
              (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
            }
            if (local_4c == 0) goto LAB_00e3f781;
            iVar14 = *(int *)(local_4c + -4);
            goto LAB_00e3f776;
          }
          if ((iVar13 == local_58) || ((char)(uVar17 >> 0x18) != '\0')) goto LAB_00e3f59a;
        }
        else {
          if (iVar13 != local_58) goto LAB_00e3f685;
LAB_00e3f59a: ;
          local_7c = local_7c + 1;
          local_78 = local_78 + 1;
          local_84 = local_84 + *(int *)(*(int *)(iVar14 + 0x14) + 0x68);
          uVar2 = *(uint *)(iStack_88 + 0x568);
          iVar14 = *(int *)(iStack_88 + 0x564);
          for (puVar8 = *(uint **)(iVar14 + (uVar15 % uVar2) * 4); puVar8 != (uint *)0x0;
              puVar8 = (uint *)puVar8[2]) {
            if (uVar15 == *puVar8) {
              puStack_20 = puVar8;
              iStack_1c = iVar14 + (uVar15 % uVar2) * 4;
              ppuVar11 = &puStack_20;
              goto LAB_00e3f60c;
            }
          }
          iStack_24 = iVar14 + uVar2 * 4;
          puStack_28 = *(uint **)(iVar14 + uVar2 * 4);
          ppuVar11 = &puStack_28;
LAB_00e3f60c: ;
          puVar8 = *ppuVar11;
          local_60 = iVar1;
          if (*ppuVar11 == *(uint **)(iVar14 + uVar2 * 4)) {
            uStack_34 = uStack_34 & 0xffffff00;
            uStack_2c = 0;
            uStack_30 = uVar15;
            FUN_00b41b90((void *)(iStack_88 + 0x560),apuStack_18,&uStack_30);
            puVar8 = apuStack_18[0];
          }
          *(undefined1 *)(puVar8 + 1) = 1;
          local_38 = uVar15;
          if (local_48 < puStack_44) {
            iVar10 = uStack_90;
            puVar8 = local_48 + 1;
            if (local_48 != (uint *)0x0) {
              *local_48 = uVar15;
            }
          }
          else {
            FUN_00b96600(&local_4c,local_48,&local_38);
            iVar10 = uStack_90;
            puVar8 = local_48;
          }
        }
      }
      local_48 = puVar8;
      local_74 = *(int *)(local_74 + 4);
      iVar13 = iStack_88;
      iVar14 = iStack_5c;
      unaff_ESI = uVar17;
    } while (local_74 != iStack_68);
  }
  FUN_00e48f30(pvStack_4,iVar13 + 200,iVar14);
  FUN_00e47700(pvStack_4,&local_4c);
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
  }
  if (local_4c != 0) {
    iVar14 = *(int *)(local_4c + -4);
LAB_00e3f776: ;
    if (iVar14 != 0) {
      local_4c = FUN_00f47380(local_4c);
    }
  }
LAB_00e3f781: ;
  return CONCAT31((int3)((uint)local_4c >> 8),1);
}
#undef uStack_90
#undef uStack_8d
#undef local_8c
#undef iStack_88
#undef local_84
#undef iStack_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef uStack_6c
#undef iStack_68
#undef local_64
#undef local_60
#undef iStack_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef puStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef puStack_28
#undef iStack_24
#undef puStack_20
#undef iStack_1c
#undef apuStack_18
#undef iStack_8
#undef pvStack_4

// FUN_00e3f7a0 @ 0x00e3f7a0 (SporeApp(V2).c:1629572) [ci_lift, frame, regvars, vcall_this]
float10 FUN_00e3f7a0_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  undefined4 uVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  void *this;
  undefined4 unaff_EDI;
  float10 fVar6;
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
  
  if ((param_2 == -0x5bd98cf5) || (param_2 == -0x52a9f7f4)) {
    this = (void *)(param_1 + 0x250);
    local_2c = this;
    local_24 = (int *)param_1;
    piVar2 = (int *)FUN_00e39fb0(this,(int *)&local_28,&param_2);
    if (*piVar2 != param_1 + 0x254) {
      pfVar3 = (float *)FUN_00be0790(this,&param_2);
      return (float10)*pfVar3;
    }
    iVar4 = FUN_0067de90();
    if (iVar4 != 0) {
      iVar4 = FUN_0067de90();
      piVar2 = (int *)FUN_007eb100(iVar4);
      if ((piVar2 != (int *)0x0) &&
         (local_28 = (int *)*piVar2, local_34 = piVar2, piVar2 != local_28)) {
        do {
          iVar4 = local_34[1];
          uVar1 = **(undefined4 **)(iVar4 + 0x14);
          local_38 = (int *)0x0;
          piVar5 = (int *)PropertyManager();
          piVar2 = local_38;
          if (local_38 != (int *)0x0) {
            local_38 = (int *)0x0;
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
          (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), uVar1,0xe1d7164f,&local_38);
          if (local_38 != (int *)0x0) {
            FUN_006a12a0(local_38,0x91ad064,&iStack_30,unaff_EDI,unaff_ESI);
            if (param_2 == iStack_30) {
              fVar6 = FUN_00e37d70(*(float *)(*(int *)(iVar4 + 0x14) + 4));
              local_28 = (int *)ghidra_f2p(-ghidra_p2f((void *)(DAT_016ace30)));
              local_24 = DAT_016ace30;
              piStack_20 = (int *)ghidra_f2p((float)fVar6);
              if ((float)fVar6 <= ghidra_p2f((void *)(local_28))) {
                piStack_20 = local_28;
              }
              if (ghidra_p2f((void *)(DAT_016ace30)) <= ghidra_p2f((void *)(piStack_20))) {
                piStack_20 = DAT_016ace30;
              }
              pfVar3 = (float *)FUN_00be0790(local_2c,&param_2);
              *pfVar3 = ghidra_p2f((void *)(piStack_20));
              if (local_38 != (int *)0x0) {
                (**(code **)(*local_38 + 4))((void *)(local_38));
              }
              return (float10)ghidra_p2f((void *)(piStack_20));
            }
            if (local_38 != (int *)0x0) {
              (**(code **)(*local_38 + 4))((void *)(local_38));
            }
          }
          local_34 = (int *)local_34[1];
          this = local_2c;
        } while (local_34 != local_28);
      }
      piVar2 = FUN_00be0790(this,&param_2);
      *piVar2 = 0;
    }
  }
  return (float10)0;
}
#undef local_38
#undef local_34
#undef iStack_30
#undef local_2c
#undef local_28
#undef local_24
#undef piStack_20

// FUN_00e3f970 @ 0x00e3f970 (SporeApp(V2).c:1629655) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00e3f970_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x58);
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *unaff_EBX;
  float unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float10 fVar13;
  float fVar14;
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FARR(int *, [2], 0x34)
#define local_2c GHIDRA_FARR(float, [2], 0x2c)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  iVar4 = FUN_0067de90();
  piVar5 = (int *)FUN_007eb100(iVar4);
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  local_44 = (int *)0x0;
  FUN_00693230(*(int *)((int)param_1 + 0x564),*(uint *)((int)param_1 + 0x568));
  *(undefined4 *)((int)param_1 + 0x56c) = 0;
  if (piVar5 != (int *)0x0) {
    piVar1 = (int *)*piVar5;
    for (; piVar5 != piVar1; piVar5 = (int *)piVar5[1]) {
      local_38 = (int *)(piVar5[1] + 8);
      iVar4 = *(int *)(*(int *)((int)param_1 + 0x564) + *(int *)((int)param_1 + 0x568) * 4);
      local_34[0] = local_38;
      piVar6 = (int *)sym_1_find_082850((void *)((int)param_1 + 0x560),local_2c,(uint *)local_34);
      if (*piVar6 == iVar4) {
        iVar4 = *(int *)local_38[3];
        piVar7 = (int *)PropertyManager();
        piVar6 = local_44;
        if (local_44 != (int *)0x0) {
          local_44 = (int *)0x0;
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
        (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), iVar4,0xe1d7164f,&local_44);
        if (((local_44 != (int *)0x0) &&
            (cVar3 = (**(code **)(*local_44 + 0x24))((void *)(local_44), 0x94f79745,&local_40), cVar3 != '\0')) &&
           (*(short *)((int)local_40 + 0x12) == 1)) {
          puVar8 = local_40;
          if ((*(byte *)(local_40 + 4) & 0x30) != 0) {
            puVar8 = (undefined4 *)*local_40;
          }
          uStack_54 = (undefined4 *)CONCAT13(*(undefined1 *)puVar8,SUB43(uStack_54,0));
        }
        if (((iVar4 != -0x585616ae) && (iVar4 != -0x13566b82)) && (iVar4 != 0x2500e82c)) {
          puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x10c,&DAT_013f6b3c,0);
          if (puVar8 == (undefined4 *)0x0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)FUN_00e471e0(puVar8);
          }
          piStack_3c = piVar6;
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)((void *)(piVar6));
          }
          if (GHIDRA_PART(uchar, uStack_54, 3) == '\0') {
            FUN_00e48f30(piVar6,(int)param_1 + 200,(int)local_38);
          }
          else {
            FUN_00e3f2a0((int)piVar5);
          }
          FUN_00e1c7f0(&local_14,(int *)&piStack_3c);
          if (piStack_3c != (int *)0x0) {
            (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
          }
        }
      }
    }
  }
  piVar5 = (int *)0x0;
  local_48 = (undefined4 *)0x0;
  local_34[0] = (int *)0x0;
  local_40 = (undefined4 *)0x0;
  FUN_00e25bd0((void *)((int)param_1 + 0x184),*(int **)((int)param_1 + 0x184),
               *(int **)((int)param_1 + 0x188));
  local_38 = (int *)((int)local_10 - (int)local_14 >> 2);
  while (local_38 = (int *)((int)local_38 + -1), -1 < (int)local_38) {
    local_48 = (undefined4 *)local_14[(int)local_38];
    piVar1 = (int *)local_48[0x39];
    local_4c = piVar5;
    if (piVar5 == (int *)0x0) {
      local_4c = piVar1;
    }
    piStack_3c = piVar1;
    piVar5 = FUN_00e3ec20((void *)((int)param_1 + 200),(int *)&piStack_3c);
    piVar5 = (int *)*piVar5;
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
    local_44 = piVar5;
    (**(code **)*piVar5)((void *)(piVar5));
    piVar6 = FUN_00ceb2b0((void *)((int)param_1 + 0xe4),(uint *)&local_44);
    (**(code **)(*(int *)*piVar6 + 0x5c))((void *)(*piVar6), 0xffffffff);
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
    if (local_40 == *(undefined4 **)((int)param_1 + 0x294)) {
      if (local_4c == (int *)0x0) {
        fVar14 = 0.0;
      }
      else {
        pfVar9 = (float *)(**(code **)(*local_4c + 0x38))((void *)(local_4c));
        fVar14 = *pfVar9;
      }
      *(float *)((int)param_1 + 0x28c) = fVar14 + unaff_EBP;
    }
    local_40 = uStack_54;
    fVar13 = FUN_00e3ee30((int)param_1,unaff_EBP,(int)unaff_EBX,(int)piVar1);
    iVar4 = GetIdx((int)local_48);
    FUN_00e3a270(param_1,(int)uStack_54,iVar4);
    local_38 = (int *)local_48[0x1d];
    piStack_3c = (int *)local_48[0x1c];
    if ((int *)local_48[7] != (int *)0x0) {
      iVar4 = (**(code **)(*(int *)local_48[7] + 0x38))();
      FUN_00e46d80(local_48,(float)fVar13,
                   ((*(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4)) - ghidra_p2f((void *)(piStack_3c))) * 0.5,0,
                   DAT_016acc90,DAT_016acc94,'\0');
    }
    unaff_EBP = ghidra_p2f((void *)(local_38)) + (float)fVar13 + 5.0;
    (**(code **)*local_48)((void *)(local_48));
    piVar6 = *(int **)((int)param_1 + 0x188);
    if (piVar6 < *(int **)((int)param_1 + 0x18c)) {
      *(int **)((int)param_1 + 0x188) = piVar6 + 1;
      if (piVar6 != (int *)0x0) {
        *piVar6 = (int)local_48;
        (**(code **)*local_48)((void *)(local_48));
      }
    }
    else {
      FUN_00aea5d0((void *)((int)param_1 + 0x184),piVar6,(int *)&piStack_3c);
    }
    if (piStack_3c != (int *)0x0) {
      (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
    }
    FUN_00e47100(local_48,(int)param_1 + 0x1dc,unaff_EDI,unaff_ESI);
    if (piVar1 == (int *)0x2db6dad3) {
      pfVar9 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
      fStack_24 = *pfVar9;
      fStack_20 = pfVar9[1];
      fStack_1c = fStack_24 + 5.0;
      fStack_18 = pfVar9[3];
      (**(code **)(*piVar5 + 0x6c))((void *)(piVar5), &fStack_24);
    }
    unaff_EBX = piVar1;
    if (local_48 == *(undefined4 **)((int)param_1 + 0x294)) {
      pfVar9 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
      *(float *)((int)param_1 + 0x28c) = *pfVar9 + 5.0;
    }
  }
  local_34[0] = *(int **)((int)param_1 + 0xa8);
  piVar1 = *(int **)(*(int *)((int)param_1 + 0x188) + -4);
  if (piVar1 != local_34[0]) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)param_1 + 0xa8) = piVar1;
    if (local_34[0] != (int *)0x0) {
      (**(code **)(*local_34[0] + 4))();
    }
  }
  if ((*(undefined4 **)((int)param_1 + 0x294) == (undefined4 *)0x0) ||
     (*(undefined4 **)((int)param_1 + 0x294) == local_48)) {
    if (piVar5 == (int *)0x0) {
      fVar14 = 0.0;
    }
    else {
      pfVar9 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
      fVar14 = *pfVar9;
    }
    *(float *)((int)param_1 + 0x28c) = fVar14 + 5.0;
  }
  iVar4 = 0;
  if ((int)piVar5 < -0x414ad734) {
    if (piVar5 != (int *)0xbeb528cb) {
      if (piVar5 == (int *)0xa426730b) {
        iVar4 = -0x52a9f7f4;
      }
      else if (piVar5 == (int *)0xad56080c) {
        iVar4 = -0x8e05cef;
      }
      goto LAB_00e3feb1;
    }
  }
  else {
    if (piVar5 == (int *)0xf71fa311) {
      iVar4 = -0x414ad735;
      goto LAB_00e3feb1;
    }
    if (piVar5 != (int *)0x2db6dad3) goto LAB_00e3feb1;
  }
  iVar4 = 0x2db6dad3;
LAB_00e3feb1: ;
  FUN_00e3ee30((int)param_1,5.0,(int)piVar5,iVar4);
  FUN_00e3a8f0(param_1);
  FUN_00e3c000((int)param_1);
  FUN_00e3caa0(param_1);
  iVar10 = *(int *)((int)param_1 + 0x188) - *(int *)((int)param_1 + 0x184) >> 2;
  iVar11 = *(int *)((int)param_1 + 0x188) - *(int *)((int)param_1 + 0x184) >> 2;
  iVar12 = 0;
  iVar4 = iVar11;
  if (0 < iVar10) {
    piVar5 = *(int **)((int)param_1 + 0x184);
    do {
      if ((*piVar5 != 0) && (iVar4 = iVar12, *(int *)(*piVar5 + 0x68) == -0x242e4ac9)) break;
      iVar12 = iVar12 + 1;
      piVar5 = piVar5 + 1;
      iVar4 = iVar11;
    } while (iVar12 < iVar10);
  }
  iVar10 = 0;
  if (0 < iVar4) {
    do {
      iVar11 = *(int *)(*(int *)((int)param_1 + 0x184) + iVar10 * 4);
      if ((iVar11 != 0) && (*(char *)(iVar11 + 0x109) != '\0')) {
        *(undefined1 *)(iVar11 + 0x108) = 1;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar4);
  }
  iVar4 = *(int *)((int)param_1 + 0xa8);
  if ((iVar4 != 0) && (*(int **)(iVar4 + 0x1c) != (int *)0x0)) {
    local_2c[0] = *(float *)(iVar4 + 0x74);
    pfVar9 = (float *)(**(code **)(**(int **)(iVar4 + 0x1c) + 0x38))((void *)(*(int *)(iVar4 + 0x1c)));
    local_2c[0] = local_2c[0] * 0.5 + *(float *)(iVar4 + 0xf8) + *pfVar9;
    pfVar9 = (float *)((int)param_1 + 0x98);
    if (local_2c[0] < *(float *)((int)param_1 + 0x98)) {
      pfVar9 = local_2c;
    }
    *(float *)((int)param_1 + 0xa0) = *pfVar9;
    *(undefined4 *)((int)param_1 + 0xa4) = *(undefined4 *)((int)param_1 + 0x9c);
  }
  piVar5 = local_14;
  piVar1 = local_14;
  piVar6 = local_10;
  if (local_44 != (int *)0x0) {
    (**(code **)(*local_44 + 4))((void *)(local_44));
    piVar5 = local_14;
    piVar1 = local_14;
    piVar6 = local_10;
  }
  for (; piVar2 = local_10, piVar7 = local_14, piVar5 < local_10; piVar5 = piVar5 + 1) {
    local_14 = piVar1;
    local_10 = piVar6;
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
    }
    piVar1 = local_14;
    piVar6 = local_10;
    local_10 = piVar2;
    local_14 = piVar7;
  }
  if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
    local_14 = piVar1;
    local_10 = piVar6;
    FUN_00f47380((int)piVar7);
  }
  return;
}
#undef uStack_54
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef piStack_3c
#undef local_38
#undef local_34
#undef local_2c
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00e40010 @ 0x00e40010 (SporeApp(V2).c:1629940)
int * FUN_00e40010(void *this, int *param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = param_1;
  *param_1 = 0;
  param_1[1] = 0;
  if (param_2 != 0) {
    param_1 = *(int **)(param_2 + 0x18);
    piVar2 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x138),&param_2,(uint *)&param_1);
    if (*piVar2 != (int)this + 0x13c) {
      piVar2 = FUN_00e3eca0((void *)((int)this + 0x138),(uint *)&param_1);
      *piVar1 = *piVar2;
      piVar1[1] = piVar2[1];
    }
    return piVar1;
  }
  return param_1;
}

// FUN_00e40080 @ 0x00e40080 (SporeApp(V2).c:1629964) [frame]
int * FUN_00e40080(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (param_2 != 0) {
    param_2 = *(uint *)(param_2 + 0x18);
    local_4 = this;
    piVar1 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x138),(int *)&local_4,&param_2);
    if (*piVar1 != (int)this + 0x13c) {
      piVar1 = FUN_00e3ed30((void *)((int)this + 0x154),&param_2);
      *param_1 = *piVar1;
      param_1[1] = piVar1[1];
      param_1[2] = piVar1[2];
      param_1[3] = piVar1[3];
      return param_1;
    }
  }
  return param_1;
}
#undef local_4

// FUN_00e400f0 @ 0x00e400f0 (SporeApp(V2).c:1629988) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00e400f0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  if (((*(int *)((int)this + 0x4c) != 0) && (*(int *)((int)this + 0x3c) != 0)) &&
     (*(int *)((int)this + 0x40) != 0)) {
    local_24 = 0.0;
    piVar2 = FUN_00e3aac0(this,param_1,&local_24);
    if (piVar2 != (int *)0x0) {
      param_1 = piVar2;
      (**(code **)*piVar2)((void *)(piVar2));
      piVar3 = FUN_00ceb2b0((void *)((int)this + 0x11c),(uint *)&param_1);
      piVar3 = (int *)*piVar3;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      if (piVar3 != (int *)0x0) {
        pfVar4 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        fStack_20 = *pfVar4;
        fStack_18 = pfVar4[2];
        pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0x3c) + 0x38))((void *)(*(int *)((int)this + 0x3c)));
        fStack_10 = *pfVar4;
        fStack_8 = pfVar4[2];
        pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0x40) + 0x38))((void *)(*(int *)((int)this + 0x40)));
        fVar6 = *pfVar4;
        fVar1 = pfVar4[2];
        fVar5 = ((fStack_18 - fStack_20) * local_24 + fStack_20) - (fStack_8 + fStack_10) * 0.5;
        *(float *)((int)this + 0x270) = fVar5;
        fVar6 = (fVar1 - fVar6) - (fStack_8 - fStack_10);
        if (fVar5 <= 0.0) {
          fVar5 = 0.0;
        }
        if (fVar6 <= fVar5) {
          fVar5 = fVar6;
        }
        *(float *)((int)this + 0x270) = fVar5;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_24
#undef fStack_20
#undef fStack_18
#undef fStack_10
#undef fStack_8

// FUN_00e40250 @ 0x00e40250 (SporeApp(V2).c:1630041) [frame, vcall_this]
void FUN_00e40250(void *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  if ((*(int *)((int)param_1 + 0x50) != 0) && (*(int **)((int)param_1 + 0x3c) != (int *)0x0)) {
    puVar1 = (undefined4 *)(**(code **)(**(int **)((int)param_1 + 0x3c) + 0x38))((void *)(*(int *)((int)param_1 + 0x3c)));
    fStack_8 = (float)puVar1[2];
    fStack_2c = 0.0;
    fStack_28 = 0.0;
    piVar2 = FUN_00e3a990(param_1,*puVar1,&fStack_2c);
    piVar3 = FUN_00e3a990(param_1,fStack_8,&fStack_28);
    if ((piVar2 != (int *)0x0) && (piVar3 != (int *)0x0)) {
      piStack_24 = piVar2;
      (**(code **)*piVar2)((void *)(piVar2));
      piVar4 = FUN_00ceb2b0((void *)((int)param_1 + 0xe4),(uint *)&piStack_24);
      piVar4 = (int *)*piVar4;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      piStack_24 = piVar3;
      (**(code **)*piVar3)((void *)(piVar3));
      piVar2 = FUN_00ceb2b0((void *)((int)param_1 + 0xe4),(uint *)&piStack_24);
      piVar2 = (int *)*piVar2;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      if ((piVar4 != (int *)0x0) && (piVar2 != (int *)0x0)) {
        pfVar5 = (float *)(**(code **)(**(int **)((int)param_1 + 0x50) + 0x38))((void *)(*(int *)((int)param_1 + 0x50)));
        fStack_20 = *pfVar5;
        fStack_1c = pfVar5[1];
        fStack_18 = pfVar5[2];
        fStack_14 = pfVar5[3];
        pfVar5 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
        fStack_10 = *pfVar5;
        fStack_8 = pfVar5[2];
        pfVar5 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
        fStack_18 = (pfVar5[2] - *pfVar5) * fStack_28 + *pfVar5;
        fStack_20 = (fStack_8 - fStack_10) * fStack_2c + fStack_10;
        if (fStack_18 - fStack_20 < 25.0) {
          fStack_18 = (fStack_18 + fStack_20) * 0.5;
          fStack_20 = fStack_18 - 12.0;
          fStack_18 = fStack_18 + 12.0;
        }
        (**(code **)(**(int **)((int)param_1 + 0x50) + 0x6c))((void *)(*(int *)((int)param_1 + 0x50)), &fStack_20);
      }
    }
  }
  return;
}
#undef fStack_2c
#undef fStack_28
#undef piStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_8

// FUN_00e40420 @ 0x00e40420 (SporeApp(V2).c:1630103) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015a5890
#define DAT_015a5890 (*(uint *)GIMG(0x15a5890))
undefined4 FUN_00e40420_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xc0);
  int *piVar1;
  uint in_EAX;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int unaff_ESI;
  float10 fVar5;
  undefined **ppuVar6;
  int *piVar7;
  int iVar8;
#define afStack_c0 GHIDRA_FARR(float, [2], 0xc0)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FARR(undefined **, [2], 0x9c)
#define local_94 GHIDRA_FVAR(undefined **, 0x94)
#define local_90 GHIDRA_FVAR(int *, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(undefined **, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
  
  local_94 = (undefined **)(*(int *)((int)param_1 + 0x490) - 1);
  if (local_94 < *(uint *)((int)param_1 + 0x488)) {
    piVar1 = *(int **)((int)param_1 + (int)local_94 * 4 + 0x374);
    if ((*(int *)((int)param_1 + 0x458) != 0) && (piVar1 != (int *)0x0)) {
      local_a4 = (int *)0x0;
      local_a0 = 0;
      local_9c[0] = (undefined **)0x0;
      afStack_c0[1] = 2.0940096e-38;
      FUN_00e3ea70(param_1,(int *)&local_a4);
      piVar7 = (int *)((int)param_1 + 0x3c4);
      local_90 = local_a4;
      local_84 = 0;
      local_8c = local_a0;
      local_88 = local_9c[0];
      if ((int *)*piVar7 != (int *)0x0) {
        (**(code **)(*(int *)*piVar7 + 8))((void *)(*piVar7));
      }
      if (*piVar7 == 0) {
        afStack_c0[1] = 0.0;
        afStack_c0[0] = 0.0;
        puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x78,"UI/TimelineSporepediaCardData",0);
        if (puVar2 == (undefined4 *)0x0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_00642100(puVar2);
        }
        afStack_c0[1] = 2.0940227e-38;
        SP_cSPAssetData_operator(piVar7,iVar3);
      }
      if (((local_90 != (int *)0x0) && (local_88 != (undefined **)0x0)) && (local_8c != 0)) {
        afStack_c0[1] = 2.0940271e-38;
        (**(code **)(*(int *)*piVar7 + 4))((void *)(*piVar7));
      }
      piVar4 = *(int **)((int)param_1 + (int)local_94 * 4 + 0x3c8);
      piVar7 = (int *)((int)param_1 + (int)local_94 * 4 + 0x3c8);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      }
      if (*piVar7 == 0) {
        afStack_c0[1] = 0.0;
        afStack_c0[0] = 0.0;
        puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x108,"UI/TimelineSporepediaCardView",0);
        if (puVar2 == (undefined4 *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = FUN_00657f70(puVar2);
        }
        afStack_c0[1] = 2.094038e-38;
        FUN_00b5f950(piVar7,piVar4);
      }
      afStack_c0[0] = *(float *)((int)param_1 + 0x3c4);
      afStack_c0[1] = 1.4013e-45;
      (**(code **)(*(int *)*piVar7 + 0x1c))((void *)(*piVar7), piVar1);
      (**(code **)(*(int *)*piVar7 + 0x30))((void *)(*piVar7), 0,0);
      (**(code **)(*(int *)*piVar7 + 0x28))((void *)(*piVar7), 1);
      afStack_c0[0] = 0.0;
      afStack_c0[1] = 0.0;
      FUN_00807bb0(*(int **)((int)param_1 + unaff_ESI * 4 + 0x39c),afStack_c0,0);
      afStack_c0[0] = 0.0;
      afStack_c0[1] = 1.0;
      FUN_00808230(piVar1,afStack_c0);
      ppuVar6 = *(undefined ***)((int)param_1 + 0x450);
      iVar8 = 1;
      iVar3 = 0;
      piVar7 = piVar1;
      fVar5 = FUN_00805080();
      puVar2 = FUN_007f8140(local_9c,piVar1,0,0x3f800000,0,DAT_015a5890 ^ 0x80000000,(float)fVar5,
                            ppuVar6,iVar3);
      FUN_007f8d10(*(void **)((int)param_1 + 0x458),(int)puVar2,piVar7,iVar8);
      local_9c[0] = &PTR_FUN_013f6400;
      local_94 = &PTR_FUN_013f63fc;
      if (local_90 != (int *)0x0) {
        (**(code **)(*local_90 + 4))((void *)(local_90));
      }
      in_EAX = FUN_00571e80((DWORD *)((int)param_1 + 0x438));
    }
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  return in_EAX & 0xffffff00;
}
#undef afStack_c0
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef DAT_015a5890
#define DAT_015a5890 (*(int *)GIMG(0x15a5890))

// FUN_00e40670 @ 0x00e40670 (SporeApp(V2).c:1630211) [frame, vcall_this]
int FUN_00e40670(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar2 = param_1;
  local_4 = this;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  piVar3 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x100),(int *)&local_4,(uint *)&param_1);
  iVar1 = *piVar3;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (iVar1 != (int)this + 0x104) {
    param_1 = piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    piVar3 = FUN_00ceb2b0((void *)((int)this + 0x100),(uint *)&param_1);
    iVar1 = *piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    return iVar1;
  }
  return 0;
}
#undef local_4

// FUN_00e40700 @ 0x00e40700 (SporeApp(V2).c:1630246) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00e40700_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00e41666();
  undefined4 stack0xffffffc0;
  undefined8 uVar1;
  float fVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  float *pfVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  DWORD *pDVar12;
  void *pvVar13;
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(LARGE_INTEGER, 0x38)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  FUN_00ddddf0(&DAT_015a59f4,0x8c509d6c,0);
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"UI/cUITimeline/Animator",0);
  if (puVar4 == (undefined4 *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_007f83e0(puVar4);
  }
  *(undefined4 *)(param_1 + 0x24) = uVar5;
  if (DAT_015fd918 != (int *)0x0) {
    cVar3 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x64a44a8,&local_38);
    if ((cVar3 != '\0') && (*(short *)(local_38.s.LowPart + 0x12) == 1)) {
      puVar4 = FUN_0041e920((undefined4 *)local_38.s.LowPart);
      *(undefined1 *)(param_1 + 0x484) = *(undefined1 *)puVar4;
    }
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"UI/cUITimeline/Animator",0);
  if (puVar4 == (undefined4 *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_007f83e0(puVar4);
  }
  *(undefined4 *)(param_1 + 0x450) = uVar5;
  FUN_0050f740((undefined4 *)(param_1 + 0x458),*(undefined4 **)(param_1 + 0x458),
               *(undefined4 **)(param_1 + 0x45c));
  FUN_0050f740((void *)(param_1 + 0x46c),*(undefined4 **)(param_1 + 0x46c),
               *(undefined4 **)(param_1 + 0x470));
  if (*(char *)(param_1 + 0x484) == '\0') {
    *(undefined4 *)(param_1 + 0x480) = 1;
  }
  else {
    puVar4 = GetMainWindowArea(&fStack_10);
    local_38.s.LowPart = (DWORD)((float)puVar4[3] - (float)puVar4[1]);
    pfVar6 = (float *)GetMainWindowArea(&uStack_20);
    uVar5 = 10;
    if (pfVar6[2] - *pfVar6 <= (float)local_38.s.LowPart * 1.3333334) {
      uVar5 = 8;
    }
    *(undefined4 *)(param_1 + 0x480) = uVar5;
  }
  FUN_00e3f010((float)(param_1 + -8));
  if (*(int *)(param_1 + 0xb8) == 1) {
    uVar1 = rdtsc();
    *(int *)(param_1 + 0xa8) = (int)uVar1;
    uVar5 = (LONG)((ulonglong)uVar1 >> 0x20);
  }
  else {
    QueryPerformanceCounter(&local_38);
    *(DWORD *)(param_1 + 0xa8) = local_38.s.LowPart;
    uVar5 = local_38.s.HighPart;
  }
  *(undefined4 *)(param_1 + 0xac) = uVar5;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UI/cUITimeline/mTimelineLayout",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)cSPUILayout_cSPUILayout(puVar4);
  }
  piVar8 = *(int **)(param_1 + 0x28);
  if (piVar7 != piVar8) {
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    *(int **)(param_1 + 0x28) = piVar7;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 8))((void *)(piVar8));
    }
  }
  cSPUILayout_Init(*(void **)(param_1 + 0x28),(int *)&DAT_015a59b8,'\x01',0x8c509d6c);
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UI/cUITimeline/mAtlasedIconsLayout",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)cSPUILayout_cSPUILayout(puVar4);
  }
  piVar8 = *(int **)(param_1 + 0x2c);
  if (piVar7 != piVar8) {
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    *(int **)(param_1 + 0x2c) = piVar7;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 8))((void *)(piVar8));
    }
  }
  cSPUILayout_Init(*(void **)(param_1 + 0x2c),(int *)&DAT_015a59c4,'\x01',0x8c509d6c);
  FUN_00810590(*(void **)(param_1 + 0x2c),0);
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),-1,'\x01');
  piVar7 = *(int **)(param_1 + 0x30);
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *(int **)(param_1 + 0x30) = piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x54e504cd,'\x01');
  piVar7 = *(int **)(param_1 + 0x34);
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *(int **)(param_1 + 0x34) = piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x54e53d9d,'\x01');
  piVar7 = *(int **)(param_1 + 0x38);
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *(int **)(param_1 + 0x38) = piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),-0xab5a224,'\x01');
  piVar7 = *(int **)(param_1 + 0x3c);
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *(int **)(param_1 + 0x3c) = piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),-0x2aabcbce,'\x01');
  piVar7 = *(int **)(param_1 + 0x40);
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *(int **)(param_1 + 0x40) = piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x6134392,'\x01');
  piVar7 = *(int **)(param_1 + 0x4c);
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *(int **)(param_1 + 0x4c) = piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x75120794,'\x01');
  piVar7 = *(int **)(param_1 + 0x50);
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *(int **)(param_1 + 0x50) = piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x61f0640,'\x01');
  piVar7 = *(int **)(param_1 + 0x54);
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *(int **)(param_1 + 0x54) = piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x6119986,'\x01');
  piVar7 = *(int **)(param_1 + 0x58);
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *(int **)(param_1 + 0x58) = piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  if (*(int **)(param_1 + 0x58) != (int *)0x0) {
    puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x58) + 0xc0))((void *)(*(int *)(param_1 + 0x58)), &local_38,0,0);
    *(undefined4 *)(param_1 + 0x70) = *puVar4;
    *(undefined4 *)(param_1 + 0x74) = puVar4[1];
    puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x58) + 0x38))((void *)(*(int *)(param_1 + 0x58)));
    uVar5 = puVar4[1];
    *(undefined4 *)(param_1 + 0x78) = *puVar4;
    *(undefined4 *)(param_1 + 0x7c) = uVar5;
  }
  if (*(int **)(param_1 + 0x54) != (int *)0x0) {
    puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x54) + 0xc0))((void *)(*(int *)(param_1 + 0x54)), &local_38,0,0);
    uVar5 = puVar4[1];
    *(undefined4 *)(param_1 + 0x80) = *puVar4;
    *(undefined4 *)(param_1 + 0x84) = uVar5;
  }
  piVar7 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x64178c8,'\x01');
  if (piVar7 != (int *)0x0) {
    iVar9 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7));
    puVar4 = (undefined4 *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
    uVar5 = *(undefined4 *)(iVar9 + 4);
    *(undefined4 *)(param_1 + 0x88) = *puVar4;
    *(undefined4 *)(param_1 + 0x8c) = uVar5;
  }
  piVar7 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x64178d0,'\x01');
  if (piVar7 != (int *)0x0) {
    iVar9 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7));
    puVar4 = (undefined4 *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
    uVar5 = *(undefined4 *)(iVar9 + 4);
    *(undefined4 *)(param_1 + 0x90) = *puVar4;
    *(undefined4 *)(param_1 + 0x94) = uVar5;
  }
  piVar7 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x75581f48,'\x01');
  if (piVar7 != (int *)0x0) {
    piVar8 = (int *)FUN_00e232b0(piVar7);
    piVar7 = *(int **)(param_1 + 0x6c);
    if (piVar8 != piVar7) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      *(int **)(param_1 + 0x6c) = piVar8;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
  }
  piVar7 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x61388da,'\x01');
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x61388db,'\x01');
  if ((piVar7 != (int *)0x0) && (piVar8 != (int *)0x0)) {
    piVar10 = (int *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7));
    iVar9 = (**(code **)(*piVar10 + 0x38))((void *)(piVar10));
    fStack_2c = *(float *)(iVar9 + 4);
    fStack_24 = *(float *)(iVar9 + 0xc);
    puVar4 = (undefined4 *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
    uStack_20 = *puVar4;
    uStack_18 = puVar4[2];
    local_38.s.LowPart = (DWORD)(fStack_24 - fStack_2c);
    fStack_1c = (float)local_38.s.LowPart * 0.33333334 - ((float)puVar4[3] - (float)puVar4[1]) * 0.5
    ;
    fStack_14 = fStack_1c + ((float)puVar4[3] - (float)puVar4[1]);
    (**(code **)(*piVar7 + 0x6c))((void *)(piVar7), &uStack_20);
    pfVar6 = (float *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
    fStack_14 = *pfVar6;
    fStack_c = pfVar6[2];
    fStack_10 = ghidra_p2f((void *)(piStack_3c)) * 0.6666667 - (pfVar6[3] - pfVar6[1]) * 0.5;
    fStack_8 = fStack_10 + (pfVar6[3] - pfVar6[1]);
    (**(code **)(*piVar8 + 0x6c))((void *)(piVar8), &fStack_14);
    piVar7 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),-0xac82770,'\x01');
    piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),-0xac8276f,'\x01');
    piVar10 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),-0xac8276e,'\x01');
    if ((piVar7 != (int *)0x0) && ((piVar8 != (int *)0x0 && (piVar10 != (int *)0x0)))) {
      pfVar6 = (float *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
      fStack_30 = *pfVar6;
      fStack_2c = pfVar6[1];
      fStack_28 = pfVar6[2];
      fStack_24 = (fStack_14 + fStack_1c) * 0.5;
      (**(code **)(*piVar7 + 0x6c))((void *)(piVar7), &fStack_30);
      piStack_3c = (int *)(*piVar7 + 0x5c);
      uVar11 = FUN_004580c0((float *)(param_1 + 0x1e0));
      (*(code *)*piStack_3c)(uVar11);
      pDVar12 = (DWORD *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
      local_38.s.LowPart = *pDVar12;
      fStack_30 = (float)pDVar12[2];
      local_38.s.HighPart = (LONG)((fStack_1c + fStack_24) * 0.5);
      fStack_2c = (fStack_c + fStack_14) * 0.5;
      (**(code **)(*piVar8 + 0x6c))((void *)(piVar8), &local_38);
      iVar9 = *piVar8;
      uVar11 = FUN_004580c0((float *)(param_1 + 0x200));
      (**(code **)(iVar9 + 0x5c))(uVar11);
      iVar9 = (**(code **)(*piVar10 + 0x38))((void *)(piVar10));
      local_38.s.LowPart = (DWORD)*(float *)(iVar9 + 8);
      local_38.s.HighPart = *(LONG *)(iVar9 + 0xc);
      piStack_3c = (int *)ghidra_f2p(((fStack_14 + fStack_1c) * 0.5));
      (**(code **)(*piVar10 + 0x6c))((void *)(piVar10), &stack0xffffffc0);
      iVar9 = *piVar10;
      uVar11 = FUN_004580c0((float *)(param_1 + 0x220));
      (**(code **)(iVar9 + 0x5c))(uVar11);
    }
  }
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x60be297,'\x01');
  piVar7 = *(int **)(param_1 + 0x44);
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *(int **)(param_1 + 0x44) = piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x60be38a,'\x01');
  piVar7 = *(int **)(param_1 + 0x48);
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *(int **)(param_1 + 0x48) = piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  piVar7 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x351d76ca,'\x01');
  if (piVar7 != (int *)0x0) {
    iVar9 = (**(code **)(*piVar7 + 0x10))((void *)(piVar7));
    if (iVar9 != 0) {
      pfVar6 = (float *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
      fStack_c = pfVar6[1];
      fStack_10 = *pfVar6;
      fStack_8 = pfVar6[2];
      piVar8 = (int *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7));
      pfVar6 = (float *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
      (**(code **)(*piVar7 + 0x70))
                ((void *)(piVar7), ((pfVar6[2] - *pfVar6) - (fStack_8 - fStack_10)) * 0.5 + *pfVar6,fStack_c);
    }
  }
  local_38.s.LowPart = 0xa426730b;
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x74ed2970,'\x01');
  pvVar13 = (void *)(param_1 + 0xc0);
  local_38.s.LowPart = (DWORD)FUN_00e3ec20(pvVar13,(int *)&local_38);
  piVar7 = *(int **)local_38.s.LowPart;
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *(int **)local_38.s.LowPart = piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  local_38.s.LowPart = 0xad56080c;
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x74ed2971,'\x01');
  local_38.s.LowPart = (DWORD)FUN_00e3ec20(pvVar13,(int *)&local_38);
  piVar7 = *(int **)local_38.s.LowPart;
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *(int **)local_38.s.LowPart = piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  local_38.s.LowPart = 0xf71fa311;
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x74ed2972,'\x01');
  local_38.s.LowPart = (DWORD)FUN_00e3ec20(pvVar13,(int *)&local_38);
  piVar7 = *(int **)local_38.s.LowPart;
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *(int **)local_38.s.LowPart = piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  local_38.s.LowPart = 0xbeb528cb;
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x74ed2973,'\x01');
  local_38.s.LowPart = (DWORD)FUN_00e3ec20(pvVar13,(int *)&local_38);
  piVar7 = *(int **)local_38.s.LowPart;
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *(int **)local_38.s.LowPart = piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  local_38.s.LowPart = 0x2db6dad3;
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x74ed2974,'\x01');
  local_38.s.LowPart = (DWORD)FUN_00e3ec20(pvVar13,(int *)&local_38);
  piVar7 = *(int **)local_38.s.LowPart;
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *(int **)local_38.s.LowPart = piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  local_38.s.LowPart = 0;
  piVar8 = FUN_00e3ec20(pvVar13,(int *)&local_38);
  piVar7 = (int *)*piVar8;
  if (piVar7 != (int *)0x0) {
    *piVar8 = 0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  piStack_3c = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x74ed2970,'\x01');
  if (piStack_3c != (int *)0x0) {
    (**(code **)*piStack_3c)((void *)(piStack_3c));
  }
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),-0x4ab5a780,'\x01');
  piVar10 = FUN_00ceb2b0((void *)(param_1 + 0xf8),(uint *)&piStack_3c);
  piVar7 = (int *)*piVar10;
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *piVar10 = (int)piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  if (piStack_3c != (int *)0x0) {
    (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
  }
  piStack_3c = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x74ed2971,'\x01');
  if (piStack_3c != (int *)0x0) {
    (**(code **)*piStack_3c)((void *)(piStack_3c));
  }
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),-0x4ab5a77f,'\x01');
  piVar10 = FUN_00ceb2b0((void *)(param_1 + 0xf8),(uint *)&piStack_3c);
  piVar7 = (int *)*piVar10;
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *piVar10 = (int)piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  if (piStack_3c != (int *)0x0) {
    (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
  }
  piStack_3c = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x74ed2972,'\x01');
  if (piStack_3c != (int *)0x0) {
    (**(code **)*piStack_3c)((void *)(piStack_3c));
  }
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),-0x4ab5a77e,'\x01');
  piVar10 = FUN_00ceb2b0((void *)(param_1 + 0xf8),(uint *)&piStack_3c);
  piVar7 = (int *)*piVar10;
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *piVar10 = (int)piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  if (piStack_3c != (int *)0x0) {
    (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
  }
  piStack_3c = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x74ed2973,'\x01');
  if (piStack_3c != (int *)0x0) {
    (**(code **)*piStack_3c)((void *)(piStack_3c));
  }
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),-0x4ab5a77d,'\x01');
  piVar10 = FUN_00ceb2b0((void *)(param_1 + 0xf8),(uint *)&piStack_3c);
  piVar7 = (int *)*piVar10;
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *piVar10 = (int)piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  if (piStack_3c != (int *)0x0) {
    (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
  }
  piStack_3c = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x74ed2974,'\x01');
  if (piStack_3c != (int *)0x0) {
    (**(code **)*piStack_3c)((void *)(piStack_3c));
  }
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),-0x4ab5a77c,'\x01');
  piVar10 = FUN_00ceb2b0((void *)(param_1 + 0xf8),(uint *)&piStack_3c);
  piVar7 = (int *)*piVar10;
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *piVar10 = (int)piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  if (piStack_3c != (int *)0x0) {
    (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
  }
  piVar7 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),-0x4ab5a780,'\x01');
  piStack_3c = piVar7;
  if (piVar7 != (int *)0x0) {
    (**(code **)*piVar7)((void *)(piVar7));
  }
  piVar8 = *(int **)(param_1 + 0x16c);
  pvVar13 = (void *)(param_1 + 0x168);
  if (piVar8 < *(int **)(param_1 + 0x170)) {
    *(int **)(param_1 + 0x16c) = piVar8 + 1;
    if (piVar8 == (int *)0x0) goto LAB_00e414d5;
    *piVar8 = (int)piVar7;
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
      goto LAB_00e414d5;
    }
  }
  else {
    FUN_004b6000(pvVar13,piVar8,(int *)&piStack_3c);
    piVar7 = piStack_3c;
LAB_00e414d5: ;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  piVar7 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),-0x4ab5a77f,'\x01');
  piStack_3c = piVar7;
  if (piVar7 != (int *)0x0) {
    (**(code **)*piVar7)((void *)(piVar7));
  }
  piVar8 = *(int **)(param_1 + 0x16c);
  if (piVar8 < *(int **)(param_1 + 0x170)) {
    *(int **)(param_1 + 0x16c) = piVar8 + 1;
    if (piVar8 == (int *)0x0) goto LAB_00e41536;
    *piVar8 = (int)piVar7;
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
      goto LAB_00e41536;
    }
  }
  else {
    FUN_004b6000(pvVar13,piVar8,(int *)&piStack_3c);
    piVar7 = piStack_3c;
LAB_00e41536: ;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  piVar7 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),-0x4ab5a77e,'\x01');
  piStack_3c = piVar7;
  if (piVar7 != (int *)0x0) {
    (**(code **)*piVar7)((void *)(piVar7));
  }
  piVar8 = *(int **)(param_1 + 0x16c);
  if (piVar8 < *(int **)(param_1 + 0x170)) {
    *(int **)(param_1 + 0x16c) = piVar8 + 1;
    if (piVar8 == (int *)0x0) goto LAB_00e41597;
    *piVar8 = (int)piVar7;
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
      goto LAB_00e41597;
    }
  }
  else {
    FUN_004b6000(pvVar13,piVar8,(int *)&piStack_3c);
    piVar7 = piStack_3c;
LAB_00e41597: ;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  piVar7 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),-0x4ab5a77d,'\x01');
  piStack_3c = piVar7;
  if (piVar7 != (int *)0x0) {
    (**(code **)*piVar7)((void *)(piVar7));
  }
  piVar8 = *(int **)(param_1 + 0x16c);
  if (piVar8 < *(int **)(param_1 + 0x170)) {
    *(int **)(param_1 + 0x16c) = piVar8 + 1;
    if (piVar8 == (int *)0x0) goto LAB_00e415f8;
    *piVar8 = (int)piVar7;
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
      goto LAB_00e415f8;
    }
  }
  else {
    FUN_004b6000(pvVar13,piVar8,(int *)&piStack_3c);
    piVar7 = piStack_3c;
LAB_00e415f8: ;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  piVar7 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),-0x4ab5a77c,'\x01');
  piStack_3c = piVar7;
  if (piVar7 != (int *)0x0) {
    (**(code **)*piVar7)((void *)(piVar7));
  }
  piVar8 = *(int **)(param_1 + 0x16c);
  if (piVar8 < *(int **)(param_1 + 0x170)) {
    *(int **)(param_1 + 0x16c) = piVar8 + 1;
    if (piVar8 != (int *)0x0) {
      *piVar8 = (int)piVar7;
      if (piVar7 == (int *)0x0) goto LAB_00e41666;
      (**(code **)*piVar7)((void *)(piVar7));
    }
  }
  else {
    FUN_004b6000(pvVar13,piVar8,(int *)&piStack_3c);
    piVar7 = piStack_3c;
  }
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
LAB_00e41666: ;
  piStack_3c = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x74ed2970,'\x01');
  if (piStack_3c != (int *)0x0) {
    (**(code **)*piStack_3c)((void *)(piStack_3c));
  }
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x60be2e0,'\x01');
  piVar10 = FUN_00ceb2b0((void *)(param_1 + 0xdc),(uint *)&piStack_3c);
  piVar7 = (int *)*piVar10;
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *piVar10 = (int)piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  if (piStack_3c != (int *)0x0) {
    (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
  }
  piStack_3c = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x74ed2971,'\x01');
  if (piStack_3c != (int *)0x0) {
    (**(code **)*piStack_3c)((void *)(piStack_3c));
  }
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x60be2e1,'\x01');
  piVar10 = FUN_00ceb2b0((void *)(param_1 + 0xdc),(uint *)&piStack_3c);
  piVar7 = (int *)*piVar10;
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *piVar10 = (int)piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  if (piStack_3c != (int *)0x0) {
    (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
  }
  piStack_3c = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x74ed2972,'\x01');
  if (piStack_3c != (int *)0x0) {
    (**(code **)*piStack_3c)((void *)(piStack_3c));
  }
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x60be2e2,'\x01');
  piVar10 = FUN_00ceb2b0((void *)(param_1 + 0xdc),(uint *)&piStack_3c);
  piVar7 = (int *)*piVar10;
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *piVar10 = (int)piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  if (piStack_3c != (int *)0x0) {
    (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
  }
  piStack_3c = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x74ed2973,'\x01');
  if (piStack_3c != (int *)0x0) {
    (**(code **)*piStack_3c)((void *)(piStack_3c));
  }
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x60be2e3,'\x01');
  piVar10 = FUN_00ceb2b0((void *)(param_1 + 0xdc),(uint *)&piStack_3c);
  piVar7 = (int *)*piVar10;
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *piVar10 = (int)piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  if (piStack_3c != (int *)0x0) {
    (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
  }
  piStack_3c = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x74ed2974,'\x01');
  if (piStack_3c != (int *)0x0) {
    (**(code **)*piStack_3c)((void *)(piStack_3c));
  }
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x60be2e4,'\x01');
  piVar10 = FUN_00ceb2b0((void *)(param_1 + 0xdc),(uint *)&piStack_3c);
  piVar7 = (int *)*piVar10;
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *piVar10 = (int)piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  if (piStack_3c != (int *)0x0) {
    (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
  }
  piStack_3c = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x60be2e0,'\x01');
  if (piStack_3c != (int *)0x0) {
    (**(code **)*piStack_3c)((void *)(piStack_3c));
  }
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x74ed2970,'\x01');
  piVar10 = FUN_00ceb2b0((void *)(param_1 + 0x114),(uint *)&piStack_3c);
  piVar7 = (int *)*piVar10;
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *piVar10 = (int)piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  if (piStack_3c != (int *)0x0) {
    (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
  }
  piStack_3c = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x60be2e1,'\x01');
  if (piStack_3c != (int *)0x0) {
    (**(code **)*piStack_3c)((void *)(piStack_3c));
  }
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x74ed2971,'\x01');
  piVar10 = FUN_00ceb2b0((void *)(param_1 + 0x114),(uint *)&piStack_3c);
  piVar7 = (int *)*piVar10;
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *piVar10 = (int)piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  if (piStack_3c != (int *)0x0) {
    (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
  }
  piStack_3c = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x60be2e2,'\x01');
  if (piStack_3c != (int *)0x0) {
    (**(code **)*piStack_3c)((void *)(piStack_3c));
  }
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x74ed2972,'\x01');
  piVar10 = FUN_00ceb2b0((void *)(param_1 + 0x114),(uint *)&piStack_3c);
  piVar7 = (int *)*piVar10;
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *piVar10 = (int)piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  if (piStack_3c != (int *)0x0) {
    (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
  }
  piStack_3c = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x60be2e3,'\x01');
  if (piStack_3c != (int *)0x0) {
    (**(code **)*piStack_3c)((void *)(piStack_3c));
  }
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x74ed2973,'\x01');
  piVar10 = FUN_00ceb2b0((void *)(param_1 + 0x114),(uint *)&piStack_3c);
  piVar7 = (int *)*piVar10;
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *piVar10 = (int)piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  if (piStack_3c != (int *)0x0) {
    (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
  }
  piStack_3c = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x60be2e4,'\x01');
  if (piStack_3c != (int *)0x0) {
    (**(code **)*piStack_3c)((void *)(piStack_3c));
  }
  piVar8 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),0x74ed2974,'\x01');
  piVar10 = FUN_00ceb2b0((void *)(param_1 + 0x114),(uint *)&piStack_3c);
  piVar7 = (int *)*piVar10;
  if (piVar8 != piVar7) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *piVar10 = (int)piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  if (piStack_3c != (int *)0x0) {
    (**(code **)(*piStack_3c + 4))((void *)(piStack_3c));
  }
  uVar11 = 0x60be2e0;
  do {
    piVar7 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x28),uVar11,'\x01');
    if (piVar7 != (int *)0x0) {
      iVar9 = (**(code **)(*piVar7 + 0x10))((void *)(piVar7));
      if (iVar9 != 0) {
        piVar8 = (int *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7));
        pfVar6 = (float *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
        fStack_10 = *pfVar6;
        fStack_8 = pfVar6[2];
        iVar9 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7));
        fStack_2c = *(float *)(iVar9 + 4);
        fStack_24 = *(float *)(iVar9 + 0xc);
        local_38.s.LowPart = (DWORD)(fStack_8 - fStack_10);
        fVar2 = (float)(int)(uVar11 + 0xf9f41d20);
        if ((int)(uVar11 + 0xf9f41d20) < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        fStack_30 = fVar2 * (float)local_38.s.LowPart * 0.2 + 3.0;
        if (uVar11 == 0x60be2e0) {
          fStack_30 = fStack_30 + 3.0;
        }
        piStack_3c = (int *)(uVar11 + 0xf9f41d21);
        fVar2 = (float)(int)piStack_3c;
        if ((int)piStack_3c < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        fStack_28 = fVar2 * (float)local_38.s.LowPart * 0.2 - 3.0;
        if (uVar11 == 0x60be2e4) {
          fStack_28 = fStack_28 - 3.0;
        }
        (**(code **)(*piVar7 + 0x6c))((void *)(piVar7), &fStack_30);
      }
    }
    uVar11 = uVar11 + 1;
  } while (uVar11 < 0x60be2e5);
  local_38.s.LowPart = 0;
  piVar7 = FUN_00de7630(&DAT_015a59fc,(int *)&local_38);
  *piVar7 = 0;
  local_38.s.LowPart = 0xa426730b;
  piVar7 = FUN_00de7630(&DAT_015a59fc,(int *)&local_38);
  *piVar7 = 1;
  local_38.s.LowPart = 0xad56080c;
  piVar7 = FUN_00de7630(&DAT_015a59fc,(int *)&local_38);
  *piVar7 = 2;
  local_38.s.LowPart = 0xf71fa311;
  piVar7 = FUN_00de7630(&DAT_015a59fc,(int *)&local_38);
  *piVar7 = 3;
  local_38.s.LowPart = 0xbeb528cb;
  piVar7 = FUN_00de7630(&DAT_015a59fc,(int *)&local_38);
  *piVar7 = 4;
  local_38.s.LowPart = 0x2db6dad3;
  piVar7 = FUN_00de7630(&DAT_015a59fc,(int *)&local_38);
  *piVar7 = 5;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"UI/cUITimeline/mPaletteItem",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)FUN_005c66a0(puVar4);
  }
  piVar8 = *(int **)(param_1 + 0x1c4);
  if (piVar7 != piVar8) {
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    *(int **)(param_1 + 0x1c4) = piVar7;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 8))((void *)(piVar8));
    }
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"UI/cUITimeline/mPaletteInfo",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)FUN_005c64e0(puVar4);
  }
  piVar8 = *(int **)(param_1 + 0x1c8);
  if (piVar7 != piVar8) {
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    *(int **)(param_1 + 0x1c8) = piVar7;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 8))((void *)(piVar8));
    }
  }
  pvVar13 = (void *)DoAllocateBuckets_e68c90(200,"UI/cUITimeline/mPaletteItemRollover",0);
  if (pvVar13 == (void *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = FUN_005ed360(pvVar13,1);
  }
  piVar8 = *(int **)(param_1 + 0x1cc);
  if (piVar7 != piVar8) {
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    *(int **)(param_1 + 0x1cc) = piVar7;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x1cc) + 0x1c))((void *)(*(int *)(param_1 + 0x1cc)));
  piVar7 = (int *)FUN_00828100(*(int *)(param_1 + 0x1cc));
  if (piVar7 != (int *)0x0) {
    piVar8 = (int *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7));
    if ((piVar8 != (int *)0x0) && (*(int *)(param_1 + 0x30) != 0)) {
      (**(code **)(*piVar8 + 0xdc))((void *)(piVar8), piVar7);
      (**(code **)(**(int **)(param_1 + 0x30) + 0xd8))((void *)(*(int *)(param_1 + 0x30)), piVar7);
    }
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x88,"UI/cUITimeline/mTimelineEventRollover",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = FUN_00e46260(puVar4);
  }
  piVar8 = *(int **)(param_1 + 0x1d0);
  if (piVar7 != piVar8) {
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    *(int **)(param_1 + 0x1d0) = piVar7;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  FUN_00e462c0(*(void **)(param_1 + 0x1d0),*(int **)(param_1 + 0x30));
  FUN_00810590(*(void **)(param_1 + 0x28),0);
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UI/cUITimeline/mTransitionLayout",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)cSPUILayout_cSPUILayout(puVar4);
  }
  piVar8 = *(int **)(param_1 + 0x340);
  if (piVar7 != piVar8) {
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    *(int **)(param_1 + 0x340) = piVar7;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 8))((void *)(piVar8));
    }
  }
  if (*(char *)(param_1 + 0x484) == '\0') {
    piVar7 = (int *)&DAT_015a59d0;
  }
  else {
    piVar7 = (int *)&DAT_015a59dc;
  }
  cSPUILayout_Init(*(void **)(param_1 + 0x340),piVar7,'\x01',0x5b598f7);
  uVar11 = FUN_00685520(2);
  if ((char)uVar11 == '\0') {
    piVar7 = *(int **)(param_1 + 0x344);
    if (piVar7 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x344) = 0;
      (**(code **)(*piVar7 + 8))((void *)(piVar7));
    }
  }
  else {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UI/cUITimeline/mTransitionLayout",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)cSPUILayout_cSPUILayout(puVar4);
    }
    piVar8 = *(int **)(param_1 + 0x344);
    if (piVar7 != piVar8) {
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      *(int **)(param_1 + 0x344) = piVar7;
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 8))((void *)(piVar8));
      }
    }
    cSPUILayout_Init(*(void **)(param_1 + 0x344),(int *)&DAT_015a59e8,'\x01',0x5b598f7);
  }
  FUN_00e3e350((void *)(param_1 + -8),'\0',(undefined *)0xffffffff,'\0');
  if (*(int *)(param_1 + 0x340) != 0) {
    piStack_3c = (int *)0x64dce90;
    piVar7 = (int *)(param_1 + 0x394);
    local_38.s.LowPart = 10;
    do {
      piVar10 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x340),(int)(piStack_3c + -0x1c8d08),'\x01');
      piVar8 = (int *)piVar7[-10];
      if (piVar10 != piVar8) {
        if (piVar10 != (int *)0x0) {
          (**(code **)*piVar10)((void *)(piVar10));
        }
        piVar7[-10] = (int)piVar10;
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
        }
      }
      if (*(char *)(param_1 + 0x484) != '\0') {
        piVar10 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x340),(int)piStack_3c,'\x01');
        piVar8 = (int *)*piVar7;
        if (piVar10 != piVar8) {
          if (piVar10 != (int *)0x0) {
            (**(code **)*piVar10)((void *)(piVar10));
          }
          *piVar7 = (int)piVar10;
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
          }
        }
      }
      piVar8 = (int *)piVar7[0xb];
      if (piVar8 != (int *)0x0) {
        piVar7[0xb] = 0;
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
      piStack_3c = (int *)((int)piStack_3c + 1);
      piVar7 = piVar7 + 1;
      local_38.s.LowPart = local_38.s.LowPart - 1;
    } while (local_38.s.LowPart != 0);
  }
  piVar7 = (int *)SP_MessageServer();
  uVar11 = 0;
  iVar9 = param_1 + -8;
  *(int **)(param_1 + 0x32c) = piVar7;
  *(int *)(param_1 + 0x330) = iVar9;
  *(undefined4 **)(param_1 + 0x334) = &DAT_01481ed4;
  *(undefined4 *)(param_1 + 0x338) = 2;
  *(undefined4 *)(param_1 + 0x33c) = 0;
  if ((piVar7 != (int *)0x0) && (iVar9 != 0)) {
    do {
      (**(code **)(*piVar7 + 0x24))((void *)(piVar7), iVar9,*(undefined4 *)((int)&DAT_01481ed4 + uVar11));
      uVar11 = uVar11 + 4;
    } while (uVar11 < 8);
  }
  if (param_1 == 8) {
    iVar9 = 0;
  }
  else {
    iVar9 = param_1 + 0x1c;
  }
  piVar7 = (int *)FUN_0067de40();
  piVar7 = (int *)(**(code **)(*piVar7 + 0x20))((void *)(piVar7));
  (**(code **)(*piVar7 + 0x1c))((void *)(piVar7), iVar9);
  return;
}
#undef piStack_3c
#undef local_38
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef uStack_20
#undef fStack_1c
#undef uStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00e42100 @ 0x00e42100 (SporeApp(V2).c:1631327) [ci_lift, frame, vcall_this]
void FUN_00e42100_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x38);
  float *pfVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  longlong lVar8;
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((*(int **)((int)param_1 + 0x40) != (int *)0x0) && (*(int *)((int)param_1 + 0x3c) != 0)) {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    (**(code **)(**(int **)((int)param_1 + 0x40) + 0x60))((void *)(*(int *)((int)param_1 + 0x40)), &local_10);
    FUN_00e3f970(param_1);
    fVar7 = 0.0;
    if ((**(int **)((int)param_1 + 0x184) != 0) &&
       (piVar3 = *(int **)(**(int **)((int)param_1 + 0x184) + 0x1c), piVar3 != (int *)0x0)) {
      pfVar1 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      fVar7 = *pfVar1;
      fStack_14 = fVar7;
      if (0.0 <= fVar7) {
        fVar7 = 0.0;
        fStack_14 = 0.0;
      }
    }
    iVar4 = *(int *)(*(int *)((int)param_1 + 0x188) + -4);
    pfVar1 = (float *)(**(code **)(**(int **)((int)param_1 + 0x40) + 0x38))((void *)(*(int *)((int)param_1 + 0x40)));
    fVar6 = pfVar1[2] - *pfVar1;
    fStack_34 = fVar6;
    if ((iVar4 != 0) && (*(int **)(iVar4 + 0x1c) != (int *)0x0)) {
      iVar2 = (**(code **)(**(int **)(iVar4 + 0x1c) + 0x38))((void *)(*(int *)(iVar4 + 0x1c)));
      fStack_34 = *(float *)(iVar2 + 8);
      fStack_14 = fStack_34;
      if (fStack_34 <= fVar6) {
        fStack_34 = fVar6;
        fStack_14 = fVar6;
      }
    }
    fStack_30 = 0.0;
    if ((((iVar4 != 0) && (*(int *)(iVar4 + 0xf0) == 0)) &&
        (*(float *)(iVar4 + 0xe4) != 2.0788182e-11)) && (*(int *)((int)param_1 + 0x60) != 0)) {
      fStack_2c = 0.0;
      fStack_28 = *(float *)(iVar4 + 0xe4);
      piVar3 = FUN_00e3ec20((void *)((int)param_1 + 200),(int *)&fStack_28);
      if ((int *)*piVar3 != (int *)0x0) {
        iVar4 = (**(code **)(*(int *)*piVar3 + 0x38))((void *)(*piVar3));
        fStack_2c = *(float *)(iVar4 + 8);
      }
      pfVar1 = (float *)(**(code **)(**(int **)((int)param_1 + 0x60) + 0x38))((void *)(*(int *)((int)param_1 + 0x60)));
      if (fStack_2c < pfVar1[2]) {
        if (*pfVar1 < fStack_2c) {
          fStack_30 = fStack_2c - *pfVar1;
        }
      }
      else {
        fStack_30 = pfVar1[2] - *pfVar1;
      }
    }
    iVar4 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x38))((void *)(*(int *)((int)param_1 + 0x40)));
    fStack_20 = *(float *)(iVar4 + 4);
    uStack_18 = *(undefined4 *)(iVar4 + 0xc);
    fStack_1c = (fStack_34 - fVar7) + fStack_30;
    fStack_24 = fVar7;
    (**(code **)(**(int **)((int)param_1 + 0x40) + 0x6c))((void *)(*(int *)((int)param_1 + 0x40)), &fStack_24);
    pfVar1 = (float *)(**(code **)(**(int **)((int)param_1 + 0x3c) + 0x38))((void *)(*(int *)((int)param_1 + 0x3c)));
    if (*(int *)((int)param_1 + 0x58) != 0) {
      if (pfVar1[2] - *pfVar1 < fStack_20 - fStack_28) {
        FUN_00b5b800();
      }
      (**(code **)(**(int **)((int)param_1 + 0x58) + 0x7c))((void *)(*(int *)((int)param_1 + 0x58)), 1);
      if (*(int *)((int)param_1 + 0xa8) != 0) {
        lVar8 = FUN_00e36ff0(param_1,*(int *)((int)param_1 + 0xa8));
        FUN_00e372b0(param_1,(int *)lVar8,(uint)((ulonglong)lVar8 >> 0x20));
      }
    }
    pfVar5 = (float *)(**(code **)(**(int **)((int)param_1 + 0x40) + 0x38))((void *)(*(int *)((int)param_1 + 0x40)));
    fVar7 = (pfVar5[2] - *pfVar5) - (pfVar1[2] - *pfVar1);
    *(float *)((int)param_1 + 0x270) = fVar7;
    *(float *)((int)param_1 + 0x278) = fVar7;
  }
  return;
}
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef uStack_18
#undef fStack_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e423a0 @ 0x00e423a0 (SporeApp(V2).c:1631435) [ci_lift, code_label, frame, ret_tailcall, unknown_ret, vcall_this, vcall_unknown_this]
#undef _DAT_016acc8c
#undef _DAT_016ace00
#define _DAT_016acc8c (*(undefined4 *)GIMG(0x16acc8c))
#define _DAT_016ace00 (*(undefined4 *)GIMG(0x16ace00))
undefined4 FUN_00e423a0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x100);
  extern uint LAB_00e42447();
  extern uint LAB_00e42636();
  extern uint LAB_00e42721();
  float *pfVar1;
  void *this_00;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  undefined4 uVar5;
  int *piVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  int **ppiVar10;
  undefined4 *puVar11;
  float *pfVar12;
  int *piVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  longlong lVar17;
  ulonglong uVar18;
  undefined **ppuVar19;
  int iVar21;
  undefined8 uVar20;
#define piStack_100 GHIDRA_FVAR(int *, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define uStack_f8 GHIDRA_FVAR(int *, 0xf8)
#define piStack_f4 GHIDRA_FVAR(int *, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define piStack_e0 GHIDRA_FVAR(int *, 0xe0)
#define cStack_d9 GHIDRA_FVAR(char, 0xd9)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define piStack_cc GHIDRA_FVAR(int *, 0xcc)
  LARGE_INTEGER LStack_c8;
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define piStack_b8 GHIDRA_FVAR(int *, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(int *, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define afStack_a0 GHIDRA_FARR(float, [2], 0xa0)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define appuStack_90 GHIDRA_FARR(undefined **, [2], 0x90)
#define ppuStack_88 GHIDRA_FVAR(undefined **, 0x88)
#define piStack_84 GHIDRA_FVAR(int *, 0x84)
  
  if (*(int *)((int)this + 0x30) == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  uVar5 = FUN_00810070(*(int *)((int)this + 0x30));
  if ((char)uVar5 == '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  if ((_DAT_016acc8c & 1) == 0) {
    _DAT_016acc8c = _DAT_016acc8c | 1;
    piVar6 = (int *)WindowManager();
    piVar6 = (int *)(**(code **)(*piVar6 + 4))((void *)(piVar6));
    pfVar7 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
    DAT_016acc88 = pfVar7[2] - *pfVar7;
  }
  local_b0 = (int *)ghidra_f2p(((float)*(int *)((int)this + 0x280) / (float)DAT_016acf2c));
  FUN_00e3b9e0(this,param_1);
  uStack_f8 = (int *)(uint)(ushort)uStack_f8;
  if (*(int **)((int)this + 0x58) == (int *)0x0) {
LAB_00e42447: ;
    cStack_d9 = '\0';
  }
  else {
    uVar8 = (**(code **)(**(int **)((int)this + 0x58) + 0x28))((void *)(*(int *)((int)this + 0x58)));
    cStack_d9 = '\x01';
    if ((uVar8 & 1) == 0) goto LAB_00e42447;
  }
  piStack_100 = (int *)(*(int *)((int)this + 0x188) - *(int *)((int)this + 0x184) >> 2);
  piStack_e0 = (int *)0x0;
  piStack_f4 = (int *)0x0;
  if (0 < (int)piStack_100) {
    do {
      piVar6 = *(int **)(*(int *)((int)this + 0x184) + (int)piStack_f4 * 4);
      if (((((int *)piVar6[8] != (int *)0x0) &&
           (FUN_00805fe0(afStack_a0,(int *)piVar6[8]), cStack_d9 != '\0')) &&
          (*(int *)((int)this + 0x284) != 3)) &&
         (((afStack_a0[0] <= *(float *)((int)this + 0x88) &&
           (*(float *)((int)this + 0x88) <= fStack_98)) &&
          (iVar9 = GetIdx((int)piVar6), iVar9 != 0)))) {
        lVar17 = FUN_00e36ff0(this,(int)piVar6);
        FUN_00e372b0(this,(int *)lVar17,(uint)((ulonglong)lVar17 >> 0x20));
      }
      if ((int *)piVar6[7] != (int *)0x0) {
        fStack_ac = (float)piVar6[0x1c] + (float)piVar6[0x3f];
        fStack_a8 = (float)piVar6[0x1d] + (float)piVar6[0x3e];
        pfVar7 = (float *)(**(code **)(*(int *)piVar6[7] + 0xc0))(&fStack_d8,piVar6[0x3e]);
        fStack_d4 = *pfVar7;
        pfVar7 = (float *)(**(code **)(*(int *)piVar6[7] + 0xc0))(&fStack_fc,fStack_b4,piStack_b8);
        fVar16 = *pfVar7;
        if (ghidra_p2f((void *)(local_b0)) < 1.0) {
          if ((0.0 <= fVar16) && ((float)LStack_c8.s.LowPart < DAT_016acc88 * ghidra_p2f((void *)(local_b0))))
          goto LAB_00e425ce;
LAB_00e42636: ;
          if (((*(char *)((int)piVar6 + 0x6d) != '\0') &&
              (uVar18 = FUN_0093a5e0((uint *)((int)this + 0xb0)),
              (ulonglong)(longlong)DAT_016acf4c < uVar18)) && (GHIDRA_PART(uchar, uStack_f8, 3) == '\0')) {
            FUN_00e48bb0((int)piVar6);
            uStack_f8 = (int *)CONCAT13(1,(undefined3)uStack_f8);
          }
        }
        else {
          if ((fVar16 < 0.0) || (DAT_016acc88 <= (float)LStack_c8.s.LowPart)) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          if ((fVar16 < -(DAT_016acf3c * DAT_016acc88)) ||
             ((DAT_016acf3c + 1.0) * DAT_016acc88 <= (float)LStack_c8.s.LowPart)) {
            bVar3 = false;
          }
          else {
            bVar3 = true;
          }
          if (bVar2) {
LAB_00e425ce: ;
            if (((*(char *)((int)piVar6 + 0x6d) == '\0') &&
                (uVar18 = FUN_0093a5e0((uint *)((int)this + 0xb0)),
                (ulonglong)(longlong)DAT_016acf4c < uVar18)) && (GHIDRA_PART(uchar, uStack_f8, 2) == '\0')) {
              FUN_00e48dc0(piVar6);
              GHIDRA_PART(uint3, uStack_f8, 0) = CONCAT12(1,(ushort)uStack_f8);
            }
          }
          else {
            if (!bVar3) goto LAB_00e42636;
            if (*(char *)((int)piVar6 + 0x6d) == '\0') {
              piStack_e0 = piVar6;
            }
          }
        }
      }
      FUN_00e46880(piVar6,(int)param_1);
      piVar6 = piStack_e0;
      piStack_f4 = (int *)((int)piStack_f4 + 1);
    } while ((int)piStack_f4 < (int)piStack_100);
    if (GHIDRA_PART(uchar, uStack_f8, 2) == '\0') {
      if ((piStack_e0 == (int *)0x0) ||
         (uVar18 = FUN_0093a5e0((uint *)((int)this + 0xb0)),
         uVar18 <= (ulonglong)(longlong)DAT_016acf4c)) {
        if (GHIDRA_PART(uchar, uStack_f8, 3) == '\0') goto LAB_00e42721;
      }
      else {
        FUN_00e48dc0(piVar6);
        FUN_00e46880(piVar6,(int)param_1);
      }
    }
    if (*(int *)((int)this + 0xc0) == 1) {
      uVar20 = rdtsc();
      LStack_c8.s.LowPart = (DWORD)uVar20;
      *(int *)((int)this + 0xb4) = (int)((ulonglong)uVar20 >> 0x20);
    }
    else {
      QueryPerformanceCounter(&LStack_c8);
      *(LONG *)((int)this + 0xb4) = LStack_c8.s.HighPart;
    }
    *(undefined4 *)((int)this + 0xb0) = LStack_c8.s.LowPart;
    *(undefined4 *)((int)this + 0xb8) = 0;
    *(undefined4 *)((int)this + 0xbc) = 0;
  }
LAB_00e42721: ;
  if (*(int **)((int)this + 0x3c) == (int *)0x0) {
    pfVar7 = afStack_a0;
  }
  else {
    pfVar7 = (float *)(**(code **)(**(int **)((int)this + 0x3c) + 0x38))((void *)(*(int *)((int)this + 0x3c)));
  }
  fStack_f0 = *pfVar7;
  fStack_e8 = pfVar7[2];
  if (*(int **)((int)this + 0x40) == (int *)0x0) {
    pfVar7 = afStack_a0;
  }
  else {
    pfVar7 = (float *)(**(code **)(**(int **)((int)this + 0x40) + 0x38))((void *)(*(int *)((int)this + 0x40)));
  }
  piVar6 = *(int **)((int)this + 0x58);
  fStack_c0 = *pfVar7;
  fStack_bc = pfVar7[1];
  piStack_b8 = (int *)ghidra_f2p(pfVar7[2]);
  fStack_b4 = pfVar7[3];
  if (piVar6 != (int *)0x0) {
    piStack_100 = (int *)ghidra_f2p(((pfVar7[2] - *pfVar7) - (fStack_e8 - fStack_f0)));
    ppiVar10 = (int **)((int)this + 0x98);
    if (ghidra_p2f((void *)(piStack_100)) < *(float *)((int)this + 0x98)) {
      ppiVar10 = &piStack_100;
    }
    fVar16 = *(float *)((int)this + 0x270);
    piVar13 = *ppiVar10;
    if (0.0 < fVar16) {
      if (fVar16 < ghidra_p2f((void *)(piVar13))) {
        fVar15 = *(float *)((int)this + 0x90);
        if (ghidra_p2f((void *)(piVar13)) == fVar15) {
          piStack_e0 = (int *)0x0;
        }
        else {
          piStack_e0 = (int *)ghidra_f2p(((fVar16 - fVar15) / (ghidra_p2f((void *)(piVar13)) - fVar15)));
        }
        piStack_100 = (int *)0x0;
        ppiVar10 = &piStack_e0;
        if (ghidra_p2f((void *)(piStack_e0)) <= 0.0) {
          ppiVar10 = &piStack_100;
        }
        piStack_100 = (int *)ghidra_f2p(((*(float *)((int)this + 0xa0) - fVar15) * ghidra_p2f((void *)(*ppiVar10)) + fVar15));
        fStack_fc = (*(float *)((int)this + 0xa4) - *(float *)((int)this + 0x94)) * ghidra_p2f((void *)(*ppiVar10))
                    + *(float *)((int)this + 0x94);
      }
      else {
        piStack_100 = *(int **)((int)this + 0xa0);
        fStack_fc = *(float *)((int)this + 0xa4);
      }
    }
    else {
      piStack_100 = *(int **)((int)this + 0x90);
      fStack_fc = *(float *)((int)this + 0x94);
    }
    iVar21 = 2;
    iVar9 = 0;
    ppuVar19 = _DAT_016ace00;
    fVar14 = FUN_00805080();
    puVar11 = FUN_007f80d0(appuStack_90,*(int **)((int)this + 0x58),(int)piStack_100,(int)fStack_fc,
                           (float)fVar14,ppuVar19,iVar9);
    FUN_007f8d10(*(void **)((int)this + 0x2c),(int)puVar11,piVar6,iVar21);
    appuStack_90[0] = &PTR_FUN_013f6400;
    ppuStack_88 = &PTR_FUN_013f63fc;
    if (piStack_84 != (int *)0x0) {
      (**(code **)(*piStack_84 + 4))((void *)(piStack_84));
    }
  }
  if (*(int *)((int)this + 0x40) != 0) {
    fVar16 = (float)(int)param_1;
    if ((int)param_1 < 0) {
      fVar16 = fVar16 + 4.2949673e+09;
    }
    fStack_d8 = 0.0;
    if (0.0 <= fVar16 * 0.008) {
      fStack_d8 = fVar16 * 0.008;
    }
    if (1.0 <= fStack_d8) {
      fStack_d8 = 1.0;
    }
    fVar16 = *(float *)((int)this + 0x270);
    if (fVar16 < 0.0) {
      *(float *)((int)this + 0x270) = -fVar16 * fStack_d8 * 3.0 + fVar16;
    }
    fVar15 = (ghidra_p2f((void *)(piStack_b8)) - fStack_c0) - (fStack_e8 - fStack_f0);
    fVar16 = *(float *)((int)this + 0x270);
    if (fVar15 < fVar16) {
      *(float *)((int)this + 0x270) = (fVar15 - fVar16) * fStack_d8 * 3.0 + fVar16;
    }
    piStack_100 = (int *)ghidra_f2p(((*(float *)((int)this + 0x270) - *(float *)((int)this + 0x278)) *
                          fStack_d8 + *(float *)((int)this + 0x278)));
    *(int **)((int)this + 0x278) = piStack_100;
    fVar16 = -fStack_c0;
    fStack_c0 = (fVar16 - (float)(int)ROUND(ghidra_p2f((void *)(piStack_100)))) + fStack_c0;
    piStack_b8 = (int *)ghidra_f2p((ghidra_p2f((void *)(piStack_b8)) + (fVar16 - (float)(int)ROUND(ghidra_p2f((void *)(piStack_100))))));
    (**(code **)(**(int **)((int)this + 0x40) + 0x6c))((void *)(*(int *)((int)this + 0x40)));
  }
  FUN_00e40250(this);
  FUN_00e37be0((int)this);
  if (*(int **)((int)this + 0x54) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x54) + 0x90))((void *)(*(int *)((int)this + 0x54)));
  }
  if (*(int **)((int)this + 0x44) != (int *)0x0) {
    iVar9 = **(int **)((int)this + 0x44);
    (**(code **)(**(int **)((int)this + 0x40) + 0x38))((void *)(*(int *)((int)this + 0x40)));
    (**(code **)(iVar9 + 0x6c))();
    piStack_f4 = *(int **)((int)this + 0x108);
    if (piStack_f4 != (int *)((int)this + 0x104)) {
      do {
        piVar6 = (int *)piStack_f4[4];
        piVar13 = (int *)piStack_f4[5];
        if ((piVar6 != (int *)0x0) && (piVar13 != (int *)0x0)) {
          piStack_100 = (int *)(*piVar13 + 0x6c);
          (**(code **)(*piVar6 + 0x38))((void *)(piVar6));
          (*(code *)*piStack_100)();
          iVar9 = *piVar13;
          bVar4 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6));
          (**(code **)(iVar9 + 0x7c))(1,bVar4 & 1);
        }
        piStack_f4 = eastl_RBTreeIncrement(piStack_f4);
      } while (piStack_f4 != (int *)((int)this + 0x104));
    }
    piVar6 = *(int **)((int)this + 100);
    piVar13 = (int *)0x0;
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)((int)this + 100) = 0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    piVar6 = *(int **)((int)this + 0x68);
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x68) = 0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    piStack_f4 = *(int **)((int)this + 0x170);
    piStack_100 = *(int **)((int)this + 0x174);
    if (piStack_f4 != piStack_100) {
      do {
        piVar6 = (int *)*piStack_f4;
        if (piVar6 != (int *)0x0) {
          uVar8 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6));
          if ((uVar8 & 1) == 0) {
            if ((*(int *)((int)this + 0x68) == 0) &&
               (piVar6 = *(int **)((int)this + 0x68), piVar13 != piVar6)) {
              if (piVar13 != (int *)0x0) {
                (**(code **)*piVar13)((void *)(piVar13));
              }
              *(int **)((int)this + 0x68) = piVar13;
              if (piVar6 != (int *)0x0) {
                iVar9 = *piVar6;
                goto LAB_00e42ba8;
              }
            }
          }
          else {
            piVar13 = piVar6;
            if ((*(int *)((int)this + 100) == 0) &&
               (piStack_e0 = *(int **)((int)this + 100), piVar6 != piStack_e0)) {
              (**(code **)*piVar6)((void *)(piVar6));
              *(int **)((int)this + 100) = piVar6;
              if (piStack_e0 != (int *)0x0) {
                iVar9 = *piStack_e0;
LAB_00e42ba8: ;
                (**(code **)(iVar9 + 4))();
              }
            }
          }
        }
        piStack_f4 = piStack_f4 + 1;
      } while (piStack_f4 != piStack_100);
    }
    if ((*(int *)((int)this + 0x68) == 0) &&
       (piVar6 = *(int **)((int)this + 0x68), piVar13 != piVar6)) {
      if (piVar13 != (int *)0x0) {
        (**(code **)*piVar13)((void *)(piVar13));
      }
      *(int **)((int)this + 0x68) = piVar13;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    if ((*(int **)((int)this + 100) != (int *)0x0) && (*(int *)((int)this + 0x68) != 0)) {
      pfVar7 = (float *)(**(code **)(**(int **)((int)this + 100) + 0x38))((void *)(*(int *)((int)this + 100)));
      fStack_ec = pfVar7[1];
      fStack_f0 = *pfVar7 - DAT_016acc88;
      fStack_e8 = pfVar7[2];
      fStack_e4 = pfVar7[3];
      (**(code **)(**(int **)((int)this + 100) + 0x6c))((void *)(*(int *)((int)this + 100)));
      puVar11 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x68) + 0x38))((void *)(*(int *)((int)this + 0x68)));
      piStack_f4 = (int *)*puVar11;
      fStack_f0 = (float)puVar11[1];
      fStack_e8 = (float)puVar11[3];
      fStack_ec = (float)puVar11[2] + DAT_016acc88;
      (**(code **)(**(int **)((int)this + 0x68) + 0x6c))((void *)(*(int *)((int)this + 0x68)), &piStack_f4);
    }
  }
  piVar6 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),-0xac82770,'\x01');
  piStack_e0 = piVar6;
  piVar13 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),-0xac8276f,'\x01');
  piStack_f4 = piVar13;
  local_b0 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),-0xac8276e,'\x01');
  if ((((piVar6 != (int *)0x0) && (piVar13 != (int *)0x0)) && (local_b0 != (int *)0x0)) &&
     (*(void **)((int)this + 0x1c8) != (void *)0x0)) {
    *(undefined4 *)((int)this + 0x1e8) = *(undefined4 *)((int)this + 0x1f8);
    pfVar7 = (float *)((int)this + 0x1f8);
    *(undefined4 *)((int)this + 0x1ec) = *(undefined4 *)((int)this + 0x1fc);
    *(undefined4 *)((int)this + 0x1f0) = *(undefined4 *)((int)this + 0x200);
    *(undefined4 *)((int)this + 500) = 0;
    pfVar1 = (float *)((int)this + 0x218);
    fStack_f0 = *(float *)((int)this + 0x238);
    *(undefined4 *)((int)this + 0x208) = *(undefined4 *)((int)this + 0x218);
    fStack_ec = *(float *)((int)this + 0x23c);
    *(undefined4 *)((int)this + 0x20c) = *(undefined4 *)((int)this + 0x21c);
    fStack_e8 = *(float *)((int)this + 0x240);
    *(undefined4 *)((int)this + 0x210) = *(undefined4 *)((int)this + 0x220);
    *(undefined4 *)((int)this + 0x214) = 0;
    *(float *)((int)this + 0x228) = fStack_f0;
    *(float *)((int)this + 0x22c) = fStack_ec;
    fStack_e4 = 0.0;
    *(float *)((int)this + 0x230) = fStack_e8;
    *(undefined4 *)((int)this + 0x234) = 0;
    FUN_00e46210(*(void **)((int)this + 0x1c8),0,'\0');
    FUN_00e46210(*(void **)((int)this + 0x1c8),1,'\0');
    FUN_00e46210(*(void **)((int)this + 0x1c8),2,'\0');
    uVar8 = (**(code **)(**(int **)((int)this + 0x58) + 0x28))((void *)(*(int *)((int)this + 0x58)));
    if (((uVar8 & 1) != 0) && (*(char *)((int)this + 0x248) != '\0')) {
      (**(code **)(**(int **)((int)this + 0x5c) + 0xc0))((void *)(*(int *)((int)this + 0x5c)), &LStack_c8,0);
      (**(code **)(**(int **)((int)this + 0x3c) + 0xc4))((void *)(*(int *)((int)this + 0x3c)), &fStack_b4,fStack_d4,fStack_d0);
      iVar9 = (**(code **)(**(int **)((int)this + 0x3c) + 0x38))((void *)(*(int *)((int)this + 0x3c)));
      this_00 = *(void **)((int)this + 0x1c8);
      fStack_a4 = fStack_a4 / (*(float *)(iVar9 + 0xc) - *(float *)(iVar9 + 4));
      if (0.333 <= fStack_a4) {
        piStack_100 = DAT_016acf1c;
        if (0.666 <= fStack_a4) {
          pfVar12 = (float *)FUN_00e461c0(this_00,&fStack_f0,2);
          fStack_d8 = *pfVar12;
          fStack_d4 = pfVar12[1];
          fStack_d0 = pfVar12[2];
          *(float *)((int)this + 0x228) = fStack_d8;
          piStack_cc = piStack_100;
          *(float *)((int)this + 0x22c) = fStack_d4;
          *(float *)((int)this + 0x230) = fStack_d0;
          *(int **)((int)this + 0x234) = piStack_100;
          uVar20 = 0x100000002;
        }
        else {
          pfVar12 = (float *)FUN_00e461c0(this_00,&fStack_f0,1);
          fStack_d8 = *pfVar12;
          fStack_d4 = pfVar12[1];
          fStack_d0 = pfVar12[2];
          *(float *)((int)this + 0x208) = fStack_d8;
          piStack_cc = piStack_100;
          *(float *)((int)this + 0x20c) = fStack_d4;
          *(float *)((int)this + 0x210) = fStack_d0;
          *(int **)((int)this + 0x214) = piStack_100;
          uVar20 = 0x100000001;
        }
      }
      else {
        piStack_100 = DAT_016acf1c;
        pfVar12 = (float *)FUN_00e461c0(this_00,&fStack_f0,0);
        fStack_d8 = *pfVar12;
        fStack_d4 = pfVar12[1];
        fStack_d0 = pfVar12[2];
        *(float *)((int)this + 0x1e8) = fStack_d8;
        piStack_cc = piStack_100;
        *(float *)((int)this + 0x1ec) = fStack_d4;
        *(float *)((int)this + 0x1f0) = fStack_d0;
        *(int **)((int)this + 500) = piStack_100;
        uVar20 = 0x100000000;
      }
      piStack_100 = piStack_cc;
      FUN_00e46210(*(void **)((int)this + 0x1c8),(uint)uVar20,(char)((ulonglong)uVar20 >> 0x20));
    }
    fVar16 = (float)(int)param_1;
    if ((int)param_1 < 0) {
      fVar16 = fVar16 + 4.2949673e+09;
    }
    fStack_f0 = 0.0;
    if (0.0 <= fVar16 * 0.008) {
      fStack_f0 = fVar16 * 0.008;
    }
    if (1.0 <= fStack_f0) {
      fStack_f0 = 1.0;
    }
    iVar9 = *piStack_e0;
    *pfVar7 = (*(float *)((int)this + 0x1e8) - *pfVar7) * fStack_f0 + *pfVar7;
    *(float *)((int)this + 0x1fc) =
         (*(float *)((int)this + 0x1ec) - *(float *)((int)this + 0x1fc)) * fStack_f0 +
         *(float *)((int)this + 0x1fc);
    *(float *)((int)this + 0x200) =
         (*(float *)((int)this + 0x1f0) - *(float *)((int)this + 0x200)) * fStack_f0 +
         *(float *)((int)this + 0x200);
    *(float *)((int)this + 0x204) =
         (*(float *)((int)this + 500) - *(float *)((int)this + 0x204)) * fStack_f0 +
         *(float *)((int)this + 0x204);
    *pfVar1 = (*(float *)((int)this + 0x208) - *pfVar1) * fStack_f0 + *pfVar1;
    *(float *)((int)this + 0x21c) =
         (*(float *)((int)this + 0x20c) - *(float *)((int)this + 0x21c)) * fStack_f0 +
         *(float *)((int)this + 0x21c);
    *(float *)((int)this + 0x220) =
         (*(float *)((int)this + 0x210) - *(float *)((int)this + 0x220)) * fStack_f0 +
         *(float *)((int)this + 0x220);
    *(float *)((int)this + 0x224) =
         (*(float *)((int)this + 0x214) - *(float *)((int)this + 0x224)) * fStack_f0 +
         *(float *)((int)this + 0x224);
    piStack_100 = (int *)(iVar9 + 0x5c);
    *(float *)((int)this + 0x238) =
         (*(float *)((int)this + 0x228) - *(float *)((int)this + 0x238)) * fStack_f0 +
         *(float *)((int)this + 0x238);
    *(float *)((int)this + 0x23c) =
         (*(float *)((int)this + 0x22c) - *(float *)((int)this + 0x23c)) * fStack_f0 +
         *(float *)((int)this + 0x23c);
    *(float *)((int)this + 0x240) =
         (*(float *)((int)this + 0x230) - *(float *)((int)this + 0x240)) * fStack_f0 +
         *(float *)((int)this + 0x240);
    *(float *)((int)this + 0x244) =
         (*(float *)((int)this + 0x234) - *(float *)((int)this + 0x244)) * fStack_f0 +
         *(float *)((int)this + 0x244);
    FUN_004580c0(pfVar7);
    (*(code *)*piStack_100)();
    iVar9 = *uStack_f8;
    uVar8 = FUN_004580c0(pfVar1);
    (**(code **)(iVar9 + 0x5c))(uVar8);
    iVar9 = *piStack_b8;
    uVar8 = FUN_004580c0((float *)((int)this + 0x238));
    (**(code **)(iVar9 + 0x5c))(uVar8);
  }
  iVar9 = *(int *)((int)this + 0x280) + (int)param_1;
  if (iVar9 < 0) {
    iVar9 = 0;
  }
  else if (DAT_016acf2c < iVar9) {
    iVar9 = DAT_016acf2c;
  }
  *(int *)((int)this + 0x280) = iVar9;
  return (undefined4)FUN_007f63b0(*(int *)((int)this + 0x2c));
  return GHIDRA_UNKNOWN_RET;
}
#undef piStack_100
#undef fStack_fc
#undef uStack_f8
#undef piStack_f4
#undef fStack_f0
#undef fStack_ec
#undef fStack_e8
#undef fStack_e4
#undef piStack_e0
#undef cStack_d9
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef piStack_cc
#undef fStack_c0
#undef fStack_bc
#undef piStack_b8
#undef fStack_b4
#undef local_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef afStack_a0
#undef fStack_98
#undef appuStack_90
#undef ppuStack_88
#undef piStack_84
#undef _DAT_016acc8c
#undef _DAT_016ace00

// FUN_00e43280 @ 0x00e43280 (SporeApp(V2).c:1631948) [frame, vcall_this]
void FUN_00e43280(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar7 = 0;
  *(undefined4 *)(param_1 + 0x284) = 0;
  *(undefined4 *)(param_1 + 0x28c) = 0;
  *(undefined4 *)(param_1 + 0x290) = 0;
  *(undefined4 *)(param_1 + 0x294) = 0;
  piVar1 = *(int **)(param_1 + 0xa8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xa8) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int *)(param_1 + 0x1c8) != 0) {
    FUN_00e48f60(*(int *)(param_1 + 0x1c8));
    piVar1 = *(int **)(param_1 + 0x1c8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c8) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)(param_1 + 0x184);
  iVar8 = *(int *)(param_1 + 0x188) - *(int *)(param_1 + 0x184) >> 2;
  if (0 < iVar8) {
    do {
      FUN_00e48f60(*(int *)(*piVar1 + iVar7 * 4));
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar8);
  }
  FUN_00e25bd0(piVar1,(int *)*piVar1,*(int **)(param_1 + 0x188));
  puVar3 = (undefined4 *)(param_1 + 0x29c);
  iVar7 = 6;
  do {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3 = puVar3 + 3;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  piVar1 = (int *)(param_1 + 0x198);
  iVar7 = 0;
  do {
    if (*(int **)(iVar7 + *piVar1) != (int *)0x0) {
      (**(code **)(**(int **)(iVar7 + *piVar1) + 0x24))((void *)(*(int *)(iVar7 + *piVar1)));
    }
    iVar7 = iVar7 + 4;
  } while (iVar7 < 0x18);
  piStack_4 = (int *)*piVar1;
  piVar2 = *(int **)(param_1 + 0x19c);
  piVar4 = FUN_006782c0(piVar2,piVar2,piStack_4);
  piVar6 = *(int **)(param_1 + 0x19c);
  for (; piVar4 < piVar6; piVar4 = piVar4 + 1) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
    }
  }
  iVar7 = (int)piVar2 - (int)piStack_4;
  piStack_4 = (int *)0x0;
  *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + (iVar7 >> 2) * -4;
  piVar2 = *(int **)(param_1 + 0x19c);
  uVar5 = (int)piVar2 - *piVar1 >> 2;
  if (uVar5 < 6) {
    FUN_00cbc200(piVar1,piVar2,(void *)(6 - uVar5),(int *)&piStack_4);
  }
  else {
    piVar1 = (int *)(*piVar1 + 0x18);
    piVar4 = FUN_006782c0(piVar2,piVar2,piVar1);
    piVar6 = *(int **)(param_1 + 0x19c);
    piStack_4 = piVar6;
    if (piVar4 < piVar6) {
      do {
        if ((int *)*piVar4 != (int *)0x0) {
          (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
          piVar6 = piStack_4;
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 < piVar6);
    }
    *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  }
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x7c))((void *)(*(int *)(param_1 + 0x5c)), 2,0);
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    *(undefined4 *)(param_1 + 0x300) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x304) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x308) = 0;
    *(undefined4 *)(param_1 + 0x30c) = 0;
    *(undefined4 *)(param_1 + 0x310) = 0;
    *(undefined4 *)(param_1 + 0x314) = 0;
    *(undefined4 *)(param_1 + 0x318) = 0;
    *(undefined4 *)(param_1 + 0x31c) = 0;
    *(undefined4 *)(param_1 + 800) = 0;
    *(undefined4 *)(param_1 + 0x324) = 0;
    *(undefined4 *)(param_1 + 0x328) = 0;
    *(undefined4 *)(param_1 + 0x32c) = 0xffffffff;
  }
  return;
}
#undef piStack_4

// FUN_00e434a0 @ 0x00e434a0 (SporeApp(V2).c:1632062) [ci_lift, code_label, unknown_ret]
undefined4 FUN_00e434a0_ghidra(int *param_1)
{
  extern uint LAB_00accc30();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  
  pvVar4 = (void *)FUN_00b3d300();
  pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accc30,&LAB_00b1e500,0x1be418e);
  FUN_0041e4d0(param_1,(*(int *)(pcVar5 + 8) - *(int *)(pcVar5 + 4) >> 2) +
                       (param_1[1] - *param_1) / 0xc);
  pvVar4 = (void *)FUN_00401090();
  iVar6 = FUN_004df420(pvVar4);
  piVar1 = *(int **)(pcVar5 + 8);
  for (piVar7 = *(int **)(pcVar5 + 4); piVar7 != piVar1; piVar7 = piVar7 + 1) {
    iVar2 = *(int *)(*piVar7 + 0xa4);
    if ((iVar2 != 0) && (iVar2 != iVar6)) {
      puVar3 = (undefined4 *)param_1[1];
      if (puVar3 < (undefined4 *)param_1[2]) {
        param_1[1] = (int)(puVar3 + 3);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *(undefined4 *)(iVar2 + 0x504);
          puVar3[1] = *(undefined4 *)(iVar2 + 0x508);
          puVar3[2] = *(undefined4 *)(iVar2 + 0x50c);
        }
      }
      else {
        FUN_004e3e10(param_1,puVar3,(undefined4 *)(iVar2 + 0x504));
      }
    }
  }
  FUN_004f6b70((uint *)*param_1,(uint *)param_1[1]);
  piVar7 = FUN_004f6830((int *)*param_1,(int *)param_1[1]);
  iVar6 = (int)((ulonglong)((longlong)(param_1[1] - (int)piVar7) * -0x2aaaaaab) >> 0x20);
  param_1[1] = param_1[1] + ((iVar6 >> 1) - (iVar6 >> 0x1f)) * 0xc;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e435c0 @ 0x00e435c0 (SporeApp(V2).c:1632109) [ci_lift, code_label, unknown_ret]
#undef DAT_0169b054
#define DAT_0169b054 (*(int * *)GIMG(0x169b054))
undefined4 FUN_00e435c0_ghidra(int *param_1)
{
  extern uint LAB_00accc30();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  void *this;
  char *pcVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  
  this = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accc30,&LAB_00b1e500,0x1be418e);
  FUN_0041e4d0(param_1,(*(int *)(pcVar2 + 8) - *(int *)(pcVar2 + 4) >> 2) +
                       (param_1[1] - *param_1) / 0xc);
  piVar1 = *(int **)(pcVar2 + 8);
  for (piVar4 = *(int **)(pcVar2 + 4); piVar4 != piVar1; piVar4 = piVar4 + 1) {
    iVar5 = *(int *)(*piVar4 + 0xa4);
    if (iVar5 != 0) {
      puVar3 = (undefined4 *)param_1[1];
      if (puVar3 < (undefined4 *)param_1[2]) {
        param_1[1] = (int)(puVar3 + 3);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *(undefined4 *)(iVar5 + 0x504);
          puVar3[1] = *(undefined4 *)(iVar5 + 0x508);
          puVar3[2] = *(undefined4 *)(iVar5 + 0x50c);
        }
      }
      else {
        FUN_004e3e10(param_1,puVar3,(undefined4 *)(iVar5 + 0x504));
      }
    }
  }
  if (DAT_0169b054 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x100,"Simulator/SimSingleton",0);
    if (puVar3 == (undefined4 *)0x0) {
      DAT_0169b054 = (undefined4 *)0x0;
    }
    else {
      DAT_0169b054 = FUN_00cc5a70(puVar3);
    }
  }
  FUN_00cc5bc0(DAT_0169b054,param_1);
  FUN_004f6b70((uint *)*param_1,(uint *)param_1[1]);
  piVar4 = FUN_004f6830((int *)*param_1,(int *)param_1[1]);
  iVar5 = (int)((ulonglong)((longlong)(param_1[1] - (int)piVar4) * -0x2aaaaaab) >> 0x20);
  param_1[1] = param_1[1] + ((iVar5 >> 1) - (iVar5 >> 0x1f)) * 0xc;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0169b054
#define DAT_0169b054 (*(undefined * *)GIMG(0x169b054))

// FUN_00e43710 @ 0x00e43710 (SporeApp(V2).c:1632160) [ci_lift, code_label, unknown_ret]
undefined4 FUN_00e43710_ghidra(int *param_1)
{
  extern uint LAB_00b1e500();
  extern uint LAB_00b21080();
  extern uint LAB_00b236c0();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  
  iVar3 = FUN_01021260();
  if (iVar3 != 0) {
    piVar7 = param_1;
    FUN_00b3d480();
    FUN_00acc800(piVar7);
    pvVar4 = (void *)FUN_00b3d300();
    pcVar5 = FUN_00b21340(pvVar4,&LAB_00b21080,&LAB_00d3d420,&LAB_00b236c0,&LAB_00b1e500,0x18c816a);
    if (*(undefined4 **)(pcVar5 + 4) != *(undefined4 **)(pcVar5 + 8)) {
      pvVar4 = (void *)**(undefined4 **)(pcVar5 + 4);
      uVar8 = 0;
      do {
        bVar2 = FUN_00bf2cb0(pvVar4,*(int *)((int)&DAT_015a5a68 + uVar8));
        if (bVar2) {
          puVar6 = (undefined4 *)FUN_00bf9770(pvVar4,*(int *)((int)&DAT_015a5a68 + uVar8));
          puVar1 = (undefined4 *)param_1[1];
          if (puVar1 < (undefined4 *)param_1[2]) {
            param_1[1] = (int)(puVar1 + 3);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = *puVar6;
              puVar1[1] = puVar6[1];
              puVar1[2] = puVar6[2];
            }
          }
          else {
            FUN_004e3e10(param_1,puVar1,puVar6);
          }
        }
        uVar8 = uVar8 + 4;
      } while (uVar8 < 0x1c);
    }
    iVar3 = FUN_00b3d300();
    iVar3 = FUN_00f67d90(iVar3);
    puVar1 = (undefined4 *)param_1[1];
    if (puVar1 < (undefined4 *)param_1[2]) {
      param_1[1] = (int)(puVar1 + 3);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *(undefined4 *)(iVar3 + 0x1168);
        puVar1[1] = *(undefined4 *)(iVar3 + 0x116c);
        puVar1[2] = *(undefined4 *)(iVar3 + 0x1170);
      }
    }
    else {
      FUN_004e3e10(param_1,puVar1,(undefined4 *)(iVar3 + 0x1168));
    }
    FUN_004f6b70((uint *)*param_1,(uint *)param_1[1]);
    piVar7 = FUN_004f6830((int *)*param_1,(int *)param_1[1]);
    FUN_0050f740(param_1,piVar7,(undefined4 *)param_1[1]);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e43830 @ 0x00e43830 (SporeApp(V2).c:1632225) [frame]
undefined4 * FUN_00e43830(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  *param_1 = &PTR_FUN_013eb384;
  param_1[1] = &PTR_purecall_01442690;
  local_4 = param_1;
  FUN_00b5b960(param_1 + 2);
  FUN_006b5870(param_1 + 9);
  param_1[9] = &PTR_LAB_01481e24;
  *param_1 = &PTR_FUN_01481eac;
  param_1[1] = &PTR_LAB_01481e90;
  param_1[2] = &PTR_LAB_01481e40;
  param_1[3] = &PTR_LAB_01481e3c;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x1c] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x1d] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  FUN_0093a560(param_1 + 0x2c,4,'\0');
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x35] = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  param_1[0x37] = 0;
  puVar2 = param_1 + 0x33;
  *puVar2 = puVar2;
  param_1[0x34] = puVar2;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  puVar2 = param_1 + 0x3a;
  *puVar2 = puVar2;
  param_1[0x3b] = puVar2;
  param_1[0x3c] = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  param_1[0x3e] = 0;
  puVar2 = param_1 + 0x41;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  *puVar2 = puVar2;
  param_1[0x42] = puVar2;
  param_1[0x43] = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  param_1[0x45] = 0;
  puVar2 = param_1 + 0x48;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  *puVar2 = puVar2;
  param_1[0x49] = puVar2;
  param_1[0x4a] = 0;
  *(undefined1 *)(param_1 + 0x4b) = 0;
  param_1[0x4c] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x51] = 0;
  *(undefined1 *)(param_1 + 0x52) = 0;
  param_1[0x53] = 0;
  puVar2 = param_1 + 0x4f;
  *puVar2 = puVar2;
  param_1[0x50] = puVar2;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  puVar2 = param_1 + 0x56;
  *puVar2 = puVar2;
  param_1[0x57] = puVar2;
  param_1[0x58] = 0;
  *(undefined1 *)(param_1 + 0x59) = 0;
  param_1[0x5a] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  piVar1 = param_1 + 0x6c;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[0x6a] = piVar1;
  param_1[0x68] = param_1 + 0x72;
  local_4 = (undefined4 *)0x0;
  param_1[0x67] = piVar1;
  param_1[0x66] = piVar1;
  FUN_00cbc200(param_1 + 0x66,piVar1,(void *)0x6,(int *)&local_4);
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = DAT_015a5880;
  param_1[0x7b] = DAT_015a5884;
  param_1[0x7c] = DAT_015a5888;
  param_1[0x7d] = DAT_015a588c;
  param_1[0x7e] = DAT_015a5880;
  param_1[0x7f] = DAT_015a5884;
  param_1[0x80] = DAT_015a5888;
  param_1[0x81] = DAT_015a588c;
  param_1[0x82] = DAT_015a5880;
  param_1[0x83] = DAT_015a5884;
  param_1[0x84] = DAT_015a5888;
  param_1[0x85] = DAT_015a588c;
  param_1[0x86] = DAT_015a5880;
  param_1[0x87] = DAT_015a5884;
  param_1[0x88] = DAT_015a5888;
  param_1[0x89] = DAT_015a588c;
  param_1[0x8a] = DAT_015a5880;
  param_1[0x8b] = DAT_015a5884;
  param_1[0x8c] = DAT_015a5888;
  param_1[0x8d] = DAT_015a588c;
  param_1[0x8e] = DAT_015a5880;
  param_1[0x8f] = DAT_015a5884;
  param_1[0x90] = DAT_015a5888;
  param_1[0x91] = DAT_015a588c;
  *(undefined1 *)(param_1 + 0x92) = 0;
  *(undefined1 *)((int)param_1 + 0x249) = 0;
  param_1[0x93] = 0;
  puVar2 = param_1 + 0x95;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  *puVar2 = puVar2;
  param_1[0x96] = puVar2;
  param_1[0x97] = 0;
  *(undefined1 *)(param_1 + 0x98) = 0;
  param_1[0x99] = 0;
  *(undefined1 *)(param_1 + 0x9b) = 0;
  *(undefined1 *)((int)param_1 + 0x26d) = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  *(undefined1 *)(param_1 + 0x9f) = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = 0;
  param_1[0xb7] = 0;
  param_1[0xb8] = 0;
  param_1[0xc0] = 0xffffffff;
  param_1[0xc1] = 0xffffffff;
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0;
  param_1[0xc5] = 0;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[200] = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0xffffffff;
  param_1[0xcc] = 0;
  param_1[0xcd] = 0;
  param_1[0xce] = 0;
  param_1[0xcf] = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  param_1[0xd2] = 0;
  param_1[0xd3] = 0;
  FUN_0093a560(param_1 + 0xd4,4,'\0');
  FUN_0093a480(param_1 + 0xd4,0,'\0');
  *(undefined1 *)(param_1 + 0xdc) = 0;
  *(undefined1 *)((int)param_1 + 0x371) = 0;
  param_1[0xdd] = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = 0;
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  param_1[0xe2] = 0;
  param_1[0xe3] = 0;
  param_1[0xe4] = 0;
  param_1[0xe5] = 0;
  param_1[0xe6] = 0;
  param_1[0xe7] = 0;
  param_1[0xe8] = 0;
  param_1[0xe9] = 0;
  param_1[0xea] = 0;
  param_1[0xeb] = 0;
  param_1[0xec] = 0;
  param_1[0xed] = 0;
  param_1[0xee] = 0;
  param_1[0xef] = 0;
  param_1[0xf0] = 0;
  param_1[0xf1] = 0;
  param_1[0xf2] = 0;
  param_1[0xf3] = 0;
  param_1[0xf4] = 0;
  param_1[0xf5] = 0;
  param_1[0xf6] = 0;
  param_1[0xf7] = 0;
  param_1[0xf8] = 0;
  param_1[0xf9] = 0;
  param_1[0xfa] = 0;
  param_1[0xfb] = 0;
  param_1[0xfc] = 0;
  FUN_0093a560(param_1 + 0xfe,5,'\0');
  param_1[0x104] = 0x3f000000;
  FUN_0093a560(param_1 + 0x106,5,'\0');
  param_1[0x10c] = 0x41000000;
  FUN_0093a560(param_1 + 0x10e,5,'\0');
  param_1[0x114] = 0x3e800000;
  *(undefined1 *)(param_1 + 0x115) = 0;
  param_1[0x116] = 0;
  param_1[0x117] = 0xffffffff;
  param_1[0x118] = 0;
  param_1[0x119] = 0;
  param_1[0x11a] = 0;
  param_1[0x11d] = 0;
  param_1[0x11e] = 0;
  param_1[0x11f] = 0;
  param_1[0x122] = 0;
  *(undefined1 *)(param_1 + 0x123) = 0;
  param_1[0x124] = 0;
  param_1[0x125] = 0;
  param_1[0x126] = 0;
  *(undefined1 *)(param_1 + 0x127) = 0;
  param_1[0x128] = 0;
  FUN_0093a560(param_1 + 0x12a,5,'\0');
  param_1[0x130] = 0;
  FUN_0093a560(param_1 + 0x132,5,'\0');
  param_1[0x138] = 0x40a00000;
  param_1[0x139] = 0x3e99999a;
  *(undefined1 *)(param_1 + 0x13a) = 0;
  FUN_0093a560(param_1 + 0x13c,5,'\0');
  *(undefined1 *)(param_1 + 0x142) = 0;
  FUN_0093a560(param_1 + 0x144,5,'\0');
  *(undefined1 *)(param_1 + 0x14a) = 0;
  FUN_0093a560(param_1 + 0x14c,5,'\0');
  FUN_0093a560(param_1 + 0x152,5,'\0');
  param_1[0x15c] = 0x3f800000;
  param_1[0x15d] = 0x40000000;
  param_1[0x15a] = 1;
  param_1[0x159] = &DAT_0154df28;
  param_1[0x15b] = 0;
  param_1[0x15e] = 0;
  param_1[0x160] = 0;
  param_1[0x161] = 0;
  param_1[0x162] = 0;
  param_1[0x163] = 0;
  param_1[0x164] = 0;
  param_1[0x165] = 0;
  param_1[0x166] = 0;
  param_1[0x167] = 0;
  param_1[0x168] = 0;
  param_1[0x169] = 0;
  param_1[0x16a] = 0;
  param_1[0x16b] = 0;
  param_1[0x16c] = 0;
  param_1[0x16d] = 0;
  param_1[0x16e] = 0;
  param_1[0x16f] = 0;
  param_1[0x170] = 0;
  param_1[0x171] = 0;
  param_1[0x172] = 0;
  param_1[0x173] = 0;
  param_1[0x174] = 0;
  param_1[0x175] = &_Src_01667bac;
  param_1[0x176] = &_Src_01667bac;
  param_1[0x177] = &DAT_01667bae;
  param_1[0x179] = &_Src_01667bac;
  param_1[0x17a] = &_Src_01667bac;
  param_1[0x17b] = &DAT_01667bae;
  param_1[0x17d] = &_Src_01667bac;
  param_1[0x17e] = &_Src_01667bac;
  param_1[0x17f] = &DAT_01667bae;
  param_1[0x181] = &_Src_01667bac;
  param_1[0x182] = &_Src_01667bac;
  param_1[0x183] = &DAT_01667bae;
  param_1[0x185] = &_Src_01667bac;
  param_1[0x186] = &_Src_01667bac;
  param_1[0x187] = &DAT_01667bae;
  param_1[0x189] = &_Src_01667bac;
  param_1[0x18a] = &_Src_01667bac;
  param_1[0x18b] = &DAT_01667bae;
  param_1[0x18d] = &_Src_01667bac;
  param_1[0x18e] = &_Src_01667bac;
  param_1[399] = &DAT_01667bae;
  param_1[0x191] = &_Src_01667bac;
  param_1[0x192] = &_Src_01667bac;
  param_1[0x193] = &DAT_01667bae;
  param_1[0x195] = &_Src_01667bac;
  param_1[0x196] = &_Src_01667bac;
  param_1[0x197] = &DAT_01667bae;
  param_1[0x199] = &_Src_01667bac;
  param_1[0x19a] = &_Src_01667bac;
  param_1[0x19b] = &DAT_01667bae;
  param_1[0x19d] = &_Src_01667bac;
  param_1[0x19e] = &_Src_01667bac;
  param_1[0x19f] = &DAT_01667bae;
  param_1[0x1a1] = &_Src_01667bac;
  param_1[0x1a2] = &_Src_01667bac;
  param_1[0x1a3] = &DAT_01667bae;
  param_1[0x1a5] = &_Src_01667bac;
  param_1[0x1a6] = &_Src_01667bac;
  param_1[0x1a7] = &DAT_01667bae;
  param_1[0x1a9] = &_Src_01667bac;
  param_1[0x1aa] = &_Src_01667bac;
  param_1[0x1ab] = &DAT_01667bae;
  param_1[0x1ad] = &_Src_01667bac;
  param_1[0x1ae] = &_Src_01667bac;
  param_1[0x1af] = &DAT_01667bae;
  param_1[0x1b1] = &_Src_01667bac;
  param_1[0x1b2] = &_Src_01667bac;
  param_1[0x1b3] = &DAT_01667bae;
  param_1[0x1b5] = &_Src_01667bac;
  param_1[0x1b6] = &_Src_01667bac;
  param_1[0x1b7] = &DAT_01667bae;
  param_1[0x1b9] = &_Src_01667bac;
  param_1[0x1ba] = &_Src_01667bac;
  param_1[0x1bb] = &DAT_01667bae;
  param_1[0x1bd] = &_Src_01667bac;
  param_1[0x1be] = &_Src_01667bac;
  param_1[0x1bf] = &DAT_01667bae;
  return param_1;
}
#undef local_4

// FUN_00e44200 @ 0x00e44200 (SporeApp(V2).c:1632592) [ci_lift, regvars, stackref, vcall_this]
void FUN_00e44200_ghidra(void *this, int param_1)
{
  undefined4 stack0xffffffa8;
  undefined4 stack0xffffffb4;
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  char cVar7;
  char cVar8;
  
  cVar2 = (char)param_1;
  if ((cVar2 != '\0') || (uVar3 = FUN_00810070(*(int *)((int)this + 0x30)), (char)uVar3 != '\0')) {
    uVar3 = FUN_00810070(*(int *)((int)this + 0x30));
    if (cVar2 != (char)uVar3) {
      pvVar4 = (void *)thunk_FUN_0080fee0();
      if (cVar2 == '\0') {
        FUN_00810660(pvVar4,0x8c509d6c,0);
        FUN_00810660(pvVar4,0x5b598f6,0);
        FUN_00810660(pvVar4,0x5b598f7,0);
        FUN_008106a0(pvVar4,1);
      }
      else {
        FUN_008106a0(pvVar4,0);
        FUN_00810660(pvVar4,0x8c509d6c,1);
        FUN_00810660(pvVar4,0x5b598f6,1);
        FUN_00810660(pvVar4,0x5b598f7,1);
      }
    }
    FUN_00810590(*(void **)((int)this + 0x30),param_1);
    if (cVar2 == '\0') {
      FUN_00809c50(*(int **)((int)this + 0x38),0);
      if (*(char *)((int)this + 0x26c) != '\0') {
        piVar5 = (int *)WindowManager();
        (**(code **)(*piVar5 + 0x5c))((void *)(piVar5));
        *(undefined1 *)((int)this + 0x26c) = 0;
      }
      if (*(char *)((int)this + 0x26d) != '\0') {
        piVar5 = (int *)WindowManager();
        (**(code **)(*piVar5 + 0x5c))((void *)(piVar5));
        *(undefined1 *)((int)this + 0x26d) = 0;
      }
    }
    else {
      piVar5 = (int *)EA_Audio_GetSystemAT();
      if (piVar5 == (int *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
      }
      FUN_00435ed0(0x6d093bee,uVar3);
      FUN_008099a0(*(int **)((int)this + 0x38),0,'\0');
      piVar5 = (int *)SP_MessageServer();
      (**(code **)(*piVar5 + 0x14))((void *)(piVar5));
      *(undefined1 *)((int)this + 0x27c) = 0;
      *(undefined4 *)((int)this + 0x280) = 0;
    }
    cVar7 = cVar2 == '\0';
    cVar8 = '\x01';
    pvVar4 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar4,cVar7,cVar8);
    if (*(int **)((int)this + 0x58) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x58) + 0x7c))((void *)(*(int *)((int)this + 0x58)));
    }
    if (*(int **)((int)this + 0x60) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x60) + 0x7c))((void *)(*(int *)((int)this + 0x60)));
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x4486ae8,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x4486b30,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x54e53d9d,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),-0xab5a224,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x61388da,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x61388db,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x694d94c,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x694d94b,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
    }
    if (cVar2 != '\0') {
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x15503770,'\x01');
      if (piVar5 != (int *)0x0) {
        piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x15503770,'\x01');
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      }
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x15503771,'\x01');
      if (piVar5 != (int *)0x0) {
        piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x15503771,'\x01');
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      }
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x15503772,'\x01');
      if (piVar5 != (int *)0x0) {
        piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x15503772,'\x01');
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      }
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x15503773,'\x01');
      if (piVar5 != (int *)0x0) {
        piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x15503773,'\x01');
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      }
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x15503774,'\x01');
      if (piVar5 != (int *)0x0) {
        piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x15503774,'\x01');
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      }
      uVar3 = FUN_00b5b800();
      switch(uVar3) {
      case 0x1654c00: ;
        iVar6 = 0;
        break;
      case 0x1654c01: ;
        iVar6 = 1;
        break;
      case 0x1654c02: ;
        iVar6 = 2;
        break;
      default: ;
        iVar6 = param_1;
        break;
      case 0x1654c04: ;
        iVar6 = 3;
        break;
      case 0x1654c05: ;
        iVar6 = 4;
        break;
      case 0x1654c10: ;
        iVar6 = 5;
      }
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),iVar6 + 0x15503770,'\x01');
      if (piVar5 != (int *)0x0) {
        uVar3 = FUN_00b5b800();
        switch(uVar3) {
        case 0x1654c00: ;
          param_1 = 0;
          break;
        case 0x1654c01: ;
          param_1 = 1;
          break;
        case 0x1654c02: ;
          param_1 = 2;
          break;
        default: ;
          break;
        case 0x1654c04: ;
          param_1 = 3;
          break;
        case 0x1654c05: ;
          param_1 = 4;
          break;
        case 0x1654c10: ;
          param_1 = 5;
        }
        piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),param_1 + 0x15503770,'\x01');
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      }
      piVar5 = (int *)FUN_0067ddd0();
      if (piVar5 != (int *)0x0) {
        piVar1 = *(int **)((int)this + 0x330);
        if (piVar1 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x330) = 0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        cVar2 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
        if (cVar2 != '\0') {
          (**(code **)(**(int **)((int)this + 0x330) + 8))((void *)(*(int *)((int)this + 0x330)));
        }
      }
      piVar5 = (int *)SP_MessageServer();
      (**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x74ed2970,'\x01');
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x74ed2970,'\x01');
      (**(code **)(*piVar5 + 0x60))((void *)(piVar5));
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x74ed2971,'\x01');
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x74ed2971,'\x01');
      (**(code **)(*piVar5 + 0x60))((void *)(piVar5));
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x74ed2972,'\x01');
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x74ed2972,'\x01');
      (**(code **)(*piVar5 + 0x60))((void *)(piVar5));
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x74ed2973,'\x01');
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x74ed2973,'\x01');
      (**(code **)(*piVar5 + 0x60))((void *)(piVar5), &stack0xffffffb4);
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x74ed2974,'\x01');
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x74ed2974,'\x01');
      (**(code **)(*piVar5 + 0x60))((void *)(piVar5), &stack0xffffffa8);
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x60be2e0,'\x01');
      (**(code **)(*piVar5 + 0x5c))((void *)(piVar5), 0xff4b4b4b);
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x60be2e1,'\x01');
      (**(code **)(*piVar5 + 0x5c))((void *)(piVar5), 0xff4b4b4b);
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x60be2e2,'\x01');
      (**(code **)(*piVar5 + 0x5c))((void *)(piVar5), 0xff4b4b4b);
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x60be2e3,'\x01');
      (**(code **)(*piVar5 + 0x5c))((void *)(piVar5), 0xff4b4b4b);
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x60be2e4,'\x01');
      (**(code **)(*piVar5 + 0x5c))((void *)(piVar5), 0xff4b4b4b);
      FUN_00e42100(this);
      FUN_00e3e7f0((int)this);
      FUN_00e37910((int)this);
      return;
    }
    if (*(int **)((int)this + 0x330) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x330) + 0xc))((void *)(*(int *)((int)this + 0x330)));
      piVar5 = *(int **)((int)this + 0x330);
      if (piVar5 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x330) = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar5 = (int *)SP_Renderer();
    (**(code **)(*piVar5 + 0x60))((void *)(piVar5));
    FUN_00e43280((int)this);
    FUN_00e37910((int)this);
  }
  return;
}

// FUN_00e44a30 @ 0x00e44a30 (SporeApp(V2).c:1632836) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e44a30_ghidra(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  FUN_00e44200((void *)(param_1 + -8),0);
  if (param_1 == 8) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_1 + 0x1c;
  }
  piVar2 = (int *)FUN_0067de40();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), iVar3);
  if (*(undefined4 **)(param_1 + 0x24) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x24))((void *)(*(int *)(param_1 + 0x24)), 1);
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  FUN_0050f740((void *)(param_1 + 0x458),*(undefined4 **)(param_1 + 0x458),
               *(undefined4 **)(param_1 + 0x45c));
  FUN_0050f740((void *)(param_1 + 0x46c),*(undefined4 **)(param_1 + 0x46c),
               *(undefined4 **)(param_1 + 0x470));
  if (*(undefined4 **)(param_1 + 0x450) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x450))((void *)(*(int *)(param_1 + 0x450)), 1);
    *(undefined4 *)(param_1 + 0x450) = 0;
  }
  if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
    if (param_1 == 8) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_1 + -4;
    }
    (**(code **)(**(int **)(param_1 + 0x4c) + 0x108))((void *)(*(int *)(param_1 + 0x4c)), iVar3);
  }
  if (*(int **)(param_1 + 0x34) != (int *)0x0) {
    if (param_1 == 8) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_1 + -4;
    }
    (**(code **)(**(int **)(param_1 + 0x34) + 0x108))((void *)(*(int *)(param_1 + 0x34)), iVar3);
  }
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    if (param_1 == 8) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_1 + -4;
    }
    (**(code **)(**(int **)(param_1 + 0x44) + 0x108))((void *)(*(int *)(param_1 + 0x44)), iVar3);
  }
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
    if (param_1 == 8) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_1 + -4;
    }
    (**(code **)(**(int **)(param_1 + 0x30) + 0x108))((void *)(*(int *)(param_1 + 0x30)), iVar3);
  }
  if (*(int *)(param_1 + 0x1c4) != 0) {
    FUN_005c6710(*(int *)(param_1 + 0x1c4));
    piVar2 = *(int **)(param_1 + 0x1c4);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c4) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar2 = *(int **)(param_1 + 0x1c8);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1c8) = 0;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  if (*(int **)(param_1 + 0x1cc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1cc) + 0x24))((void *)(*(int *)(param_1 + 0x1cc)));
    piVar2 = *(int **)(param_1 + 0x1cc);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1cc) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x1d0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1d0) + 0x24))((void *)(*(int *)(param_1 + 0x1d0)));
    piVar2 = *(int **)(param_1 + 0x1d0);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1d0) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x3bc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x3bc) + 8))((void *)(*(int *)(param_1 + 0x3bc)));
    iVar3 = *(int *)(param_1 + 0x3bc);
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x3bc) = 0;
      (**(code **)(*(int *)(iVar3 + 0x10) + 4))((void *)(iVar3 + 0x10));
    }
  }
  piVar2 = (int *)(param_1 + 0x394);
  iVar3 = 10;
  do {
    if ((piVar2[-10] != 0) && (piVar1 = (int *)piVar2[-10], piVar1 != (int *)0x0)) {
      piVar2[-10] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if ((*piVar2 != 0) && (piVar1 = (int *)*piVar2, piVar1 != (int *)0x0)) {
      *piVar2 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if ((int *)piVar2[0xb] != (int *)0x0) {
      (**(code **)(*(int *)piVar2[0xb] + 0x20))();
      piVar1 = (int *)piVar2[0xb];
      if (piVar1 != (int *)0x0) {
        piVar2[0xb] = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (*(void **)(param_1 + 0x2c) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x2c),'\x01');
    piVar2 = *(int **)(param_1 + 0x2c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (*(void **)(param_1 + 0x28) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x28),'\x01');
    piVar2 = *(int **)(param_1 + 0x28);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (*(void **)(param_1 + 0x340) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x340),'\x01');
    piVar2 = *(int **)(param_1 + 0x340);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x340) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (*(void **)(param_1 + 0x344) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x344),'\x01');
    piVar2 = *(int **)(param_1 + 0x344);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x344) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar2 = *(int **)(param_1 + 0x32c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x32c) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)(param_1 + 0x330),*(int *)(param_1 + 0x334),
                 *(uint *)(param_1 + 0x338),*(undefined4 *)(param_1 + 0x33c));
  }
  return;
}

// FUN_00e44d20 @ 0x00e44d20 (SporeApp(V2).c:1633003) [code_label, frame, vcall_this]
void FUN_00e44d20(void *this, undefined *param_1)
{
  GHIDRA_FRAME(0xe8);
  extern uint LAB_00e45124();
  extern uint LAB_00e4536c();
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined1 *puVar6;
  int iVar7;
  int *this_00;
  bool bVar8;
#define local_e8 GHIDRA_FVAR(undefined4 *, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined4 *, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined4 *, 0xe0)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FVAR(int, 0xd0)
#define puStack_cc GHIDRA_FVAR(undefined4 *, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c4 GHIDRA_FVAR(void *, 0xc4)
#define local_c0 GHIDRA_FARR(undefined1, [16], 0xc0)
#define local_b0 GHIDRA_FVAR(void *, 0xb0)
#define local_ac GHIDRA_FVAR(void *, 0xac)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_6c GHIDRA_FARR(undefined1, [16], 0x6c)
#define pvStack_5c GHIDRA_FVAR(void *, 0x5c)
#define pvStack_58 GHIDRA_FVAR(void *, 0x58)
#define local_48 GHIDRA_FARR(undefined1, [36], 0x48)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_e8 = (undefined4 *)0x0;
  local_e4 = (undefined4 *)0x0;
  local_e0 = (undefined4 *)0x0;
  local_c4 = this;
  puVar1 = FUN_004e4fd0((undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
  FUN_004e39a0(puVar1,local_e4);
  switch((int)(param_1)) {
  case 0x1654c00: ;
    FUN_00e434a0((int *)((int)this + 0x460));
    if ((uint)((*(int *)((int)this + 0x464) - *(int *)((int)this + 0x460)) / 0xc) < 0xf) {
      puVar1 = FUN_00558960(local_6c,0x2dc9d1e,0,-0x205260af);
      FUN_004e18e0(&local_e8,puVar1);
      FUN_006066f0((int)local_6c);
    }
    local_d4 = 1;
    break;
  case 0x1654c01: ;
    FUN_00e434a0((int *)((int)this + 0x460));
    if ((uint)((*(int *)((int)this + 0x464) - *(int *)((int)this + 0x460)) / 0xc) < 0xf) {
      puVar1 = FUN_00558960(local_c0,0x2dc9d1e,0,-0x615cfce6);
      FUN_004e18e0(&local_e8,puVar1);
      FUN_006066f0((int)local_c0);
    }
    local_d4 = 1;
    break;
  case 0x1654c02: ;
    FUN_00e435c0((int *)((int)this + 0x460));
    if ((uint)((*(int *)((int)this + 0x464) - *(int *)((int)this + 0x460)) / 0xc) < 0xf) {
      puVar1 = FUN_00558960(&local_90,0x2dc9d1e,0,0x372e2c04);
      FUN_004e18e0(&local_e8,puVar1);
      FUN_006066f0((int)&local_90);
    }
    local_d4 = 2;
    break;
  default: ;
    FUN_004e39a0(local_e8,local_e4);
    goto LAB_00e45413;
  case 0x1654c04: ;
    FUN_00e3ede0((int *)((int)this + 0x460));
    if ((uint)((*(int *)((int)this + 0x464) - *(int *)((int)this + 0x460)) / 0xc) < 0xf) {
      puVar1 = FUN_00558960(local_48,0x2dd90af,0,0x24682294);
      FUN_004e18e0(&local_e8,puVar1);
      puVar6 = local_48;
LAB_00e44f38: ;
      FUN_006066f0((int)puVar6);
    }
    goto LAB_00e44f3d;
  case 0x1654c05: ;
    FUN_00e43710((int *)((int)this + 0x460));
    if ((uint)((*(int *)((int)this + 0x464) - *(int *)((int)this + 0x460)) / 0xc) < 0xf) {
      puVar1 = FUN_00558960(local_24,0x2dd90af,0,0x476a98c7);
      FUN_004e18e0(&local_e8,puVar1);
      puVar6 = local_24;
      goto LAB_00e44f38;
    }
LAB_00e44f3d: ;
    local_d4 = 3;
  }
  this_00 = (int *)((int)this + 0x460);
  local_c8 = 0xf - (*(int *)((int)this + 0x464) - *this_00) / 0xc;
  pvVar5 = this;
  if ((0 < local_c8) && (local_d0 = 0, local_d4 != 0)) {
    do {
      iVar7 = local_c8;
      puVar2 = FUN_00558960(local_c0,0x3cc89b1,0,-0x6ec4dc42);
      puVar1 = local_e4;
      if (local_e4 < local_e0) {
        puVar4 = local_e4 + 9;
        bVar8 = local_e4 != (undefined4 *)0x0;
        local_e4 = puVar4;
        if (bVar8) {
          FUN_00606880(puVar1,puVar2);
        }
      }
      else {
        FUN_004e39d0(&local_e8,local_e4,puVar2);
      }
      FUN_004e39a0(local_b0,local_ac);
      if ((local_b0 != (void *)0x0) && (*(int *)((int)local_b0 + -4) != 0)) {
        FUN_00f47380((int)local_b0);
      }
      local_90 = (undefined4 *)0x0;
      local_8c = (undefined4 *)0x0;
      local_88 = 0;
      piVar3 = (int *)FUN_0067cb40();
      (**(code **)(*piVar3 + 0x24))((void *)(piVar3), &local_90,iVar7,&local_e8);
      puStack_cc = local_8c;
      puVar1 = local_90;
      if (local_90 != local_8c) {
        do {
          puVar2 = *(undefined4 **)((int)this + 0x464);
          uStack_9c = *puVar1;
          uStack_98 = puVar1[1];
          uStack_94 = puVar1[2];
          if (puVar2 < *(undefined4 **)((int)this + 0x468)) {
            *(undefined4 **)((int)this + 0x464) = puVar2 + 3;
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = uStack_9c;
              puVar2[1] = uStack_98;
              puVar2[2] = uStack_94;
            }
          }
          else {
            FUN_004e3e10(this_00,puVar2,&uStack_9c);
          }
          puVar1 = puVar1 + 3;
        } while (puVar1 != puStack_cc);
      }
      puVar2 = local_e4;
      puVar1 = local_e8;
      if (param_1 == &DAT_01654c02) {
        puVar4 = FUN_004e4fd0(local_e4,local_e4,local_e8);
        FUN_004e39a0(puVar4,local_e4);
        iVar7 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x38e38e39) >> 0x20);
        local_e4 = local_e4 + ((iVar7 >> 3) - (iVar7 >> 0x1f)) * 9;
        if (local_d0 == 0) {
          puVar2 = FUN_00558960(local_c0,0x2dc9d1e,0,0x372e2c04);
          if (local_e4 < local_e0) {
            puVar4 = local_e4 + 9;
            if (local_e4 != (undefined4 *)0x0) {
              *local_e4 = *puVar2;
              local_e4[1] = puVar2[1];
              local_e4[2] = puVar2[2];
              local_e4[3] = puVar2[3];
              local_e4[2] = puVar2[2];
              local_e4[3] = puVar2[3];
              puVar1 = local_e4 + 4;
              local_e4 = local_e4 + 9;
              eastl_ConstraintVector_ConstraintVector(puVar1,puVar2 + 4);
              puVar4 = local_e4;
            }
          }
          else {
LAB_00e45124: ;
            FUN_004e39d0(&local_e8,local_e4,puVar2);
            puVar4 = local_e4;
          }
LAB_00e4512f: ;
          local_e4 = puVar4;
          FUN_004e39a0(local_b0,local_ac);
          pvVar5 = local_b0;
LAB_00e4524e: ;
          if ((pvVar5 != (void *)0x0) && (*(int *)((int)pvVar5 + -4) != 0)) {
            FUN_00f47380((int)pvVar5);
          }
        }
      }
      else if (param_1 == &DAT_01654c04) {
        puVar4 = FUN_004e4fd0(local_e4,local_e4,local_e8);
        FUN_004e39a0(puVar4,local_e4);
        iVar7 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x38e38e39) >> 0x20);
        local_e4 = local_e4 + ((iVar7 >> 3) - (iVar7 >> 0x1f)) * 9;
        if (local_d0 == 0) {
          puVar2 = FUN_00558960(local_6c,0x2dc9d1e,0,-0x333ca3ba);
          puVar1 = local_e4;
          if (local_e4 < local_e0) {
            puVar4 = local_e4 + 9;
            bVar8 = local_e4 != (undefined4 *)0x0;
            local_e4 = puVar4;
            if (bVar8) {
              FUN_00606880(puVar1,puVar2);
            }
          }
          else {
            FUN_004e39d0(&local_e8,local_e4,puVar2);
          }
          FUN_004e39a0(pvStack_5c,pvStack_58);
          pvVar5 = pvStack_5c;
          goto LAB_00e4524e;
        }
        if (local_d0 == 1) {
          puVar2 = FUN_00558960(local_c0,0x2dd90af,0,0x2399be55);
          puVar1 = local_e4;
          if (local_e0 <= local_e4) goto LAB_00e45124;
          puVar4 = local_e4 + 9;
          if (local_e4 != (undefined4 *)0x0) {
            local_e4 = local_e4 + 9;
            FUN_00606880(puVar1,puVar2);
            puVar4 = local_e4;
          }
          goto LAB_00e4512f;
        }
      }
      else if (param_1 == &DAT_01654c05) {
        puVar4 = FUN_004e4fd0(local_e4,local_e4,local_e8);
        FUN_004e39a0(puVar4,local_e4);
        iVar7 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x38e38e39) >> 0x20);
        local_e4 = local_e4 + ((iVar7 >> 3) - (iVar7 >> 0x1f)) * 9;
        if (local_d0 == 0) {
          puVar2 = FUN_00558960(local_48,0x2dc9d1e,0,0x65672ade);
          puVar1 = local_e4;
          if (local_e4 < local_e0) {
            puVar4 = local_e4 + 9;
            bVar8 = local_e4 != (undefined4 *)0x0;
            local_e4 = puVar4;
            if (bVar8) {
              FUN_00606880(puVar1,puVar2);
            }
          }
          else {
            FUN_004e39d0(&local_e8,local_e4,puVar2);
          }
          puVar6 = local_48;
        }
        else {
          if (local_d0 != 1) goto LAB_00e4536c;
          puVar2 = FUN_00558960(local_24,0x2dd90af,0,0x2399be55);
          puVar1 = local_e4;
          if (local_e4 < local_e0) {
            puVar4 = local_e4 + 9;
            bVar8 = local_e4 != (undefined4 *)0x0;
            local_e4 = puVar4;
            if (bVar8) {
              FUN_00606880(puVar1,puVar2);
              puVar6 = local_24;
              goto LAB_00e45367;
            }
          }
          else {
            FUN_004e39d0(&local_e8,local_e4,puVar2);
          }
          puVar6 = local_24;
        }
LAB_00e45367: ;
        FUN_006066f0((int)puVar6);
      }
LAB_00e4536c: ;
      if ((local_90 != (undefined4 *)0x0) && (local_90[-1] != 0)) {
        FUN_00f47380((int)local_90);
      }
      local_d0 = local_d0 + 1;
      pvVar5 = local_c4;
    } while (local_d0 < local_d4);
  }
  FUN_004f6b70((uint *)*this_00,*(uint **)((int)pvVar5 + 0x464));
  piVar3 = FUN_004f6830((int *)*this_00,*(int **)((int)pvVar5 + 0x464));
  FUN_0050f740(this_00,piVar3,*(undefined4 **)((int)pvVar5 + 0x464));
  FUN_0050f740((void *)((int)pvVar5 + 0x474),*(undefined4 **)((int)pvVar5 + 0x474),
               *(undefined4 **)((int)pvVar5 + 0x478));
  FUN_004e39a0(local_e8,local_e4);
LAB_00e45413: ;
  if ((local_e8 != (undefined4 *)0x0) && (local_e8[-1] != 0)) {
    FUN_00f47380((int)local_e8);
  }
  return;
}
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_d4
#undef local_d0
#undef puStack_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_b0
#undef local_ac
#undef uStack_9c
#undef uStack_98
#undef uStack_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_6c
#undef pvStack_5c
#undef pvStack_58
#undef local_48
#undef local_24

// FUN_00e45460 @ 0x00e45460 (SporeApp(V2).c:1633287) [ci_lift]
void FUN_00e45460_ghidra(void *param_1)
{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  
  switch(*(undefined4 *)((int)param_1 + 0x3f0)) {
  case 1: ;
    fVar5 = FUN_005ff1a0((uint *)((int)param_1 + 0x4f0));
    if ((float10)0.5 < fVar5) {
      FUN_0093a2e0((uint *)((int)param_1 + 0x4f0));
      FUN_00e390d0((int)param_1);
      *(undefined4 *)((int)param_1 + 0x3f0) = 2;
      return;
    }
    break;
  case 2: ;
    fVar5 = FUN_005ff1a0((uint *)((int)param_1 + 0x530));
    if ((float10)0.5 < fVar5) {
      FUN_0093a2e0((uint *)((int)param_1 + 0x530));
      FUN_00571e80((DWORD *)((int)param_1 + 0x548));
      *(undefined4 *)((int)param_1 + 0x3f0) = 3;
      return;
    }
    break;
  case 3: ;
    fVar5 = FUN_005ff1a0((uint *)((int)param_1 + 0x548));
    if ((float10)0.8 < fVar5) {
      FUN_0093a2e0((uint *)((int)param_1 + 0x548));
      FUN_00e39200((int)param_1);
      *(undefined4 *)((int)param_1 + 0x3f0) = 4;
      return;
    }
    break;
  case 4: ;
    fVar5 = FUN_005ff1a0((uint *)((int)param_1 + 0x530));
    if ((float10)0.5 < fVar5) {
      FUN_0093a2e0((uint *)((int)param_1 + 0x530));
      *(undefined1 *)((int)param_1 + 0x508) = 1;
      *(undefined4 *)((int)param_1 + 0x3f0) = 5;
      return;
    }
    break;
  case 5: ;
    *(float *)((int)param_1 + 0x494) = *(float *)((int)param_1 + 0x498) * 0.5;
    *(undefined1 *)((int)param_1 + 0x454) = 0;
    *(undefined1 *)((int)param_1 + 0x49c) = 0;
    DAT_015a5a84 = '\x01';
    FUN_00e3b0b0((int)param_1);
LAB_00e45599: ;
    *(undefined4 *)((int)param_1 + 0x3f0) = 6;
    return;
  case 6: ;
    uVar3 = FUN_00e36cd0((int)param_1);
    if (((char)uVar3 != '\0') && (uVar3 = FUN_00e38bb0((int)param_1), (char)uVar3 != '\0')) {
      *(undefined4 *)((int)param_1 + 0x3f0) = 8;
      return;
    }
    break;
  case 7: ;
    uVar3 = FUN_00e36d80((int)param_1);
    if ((char)uVar3 != '\0') {
      bVar2 = FUN_00e3b0b0((int)param_1);
      if (!bVar2) goto LAB_00e4562a;
      goto LAB_00e45599;
    }
    break;
  case 8: ;
    if (DAT_015a5a84 != '\0') {
      FUN_00e44d20(param_1,*(undefined **)((int)param_1 + 0x45c));
      DAT_015a5a84 = '\0';
    }
    uVar3 = FUN_00e36d80((int)param_1);
    if ((char)uVar3 != '\0') {
      FUN_00e40420(param_1);
      *(undefined4 *)((int)param_1 + 0x3f0) = 7;
      return;
    }
    break;
  case 9: ;
    if (*(char *)((int)param_1 + 0x49c) != '\0') {
LAB_00e4562a: ;
      *(undefined1 *)((int)param_1 + 0x454) = 1;
      *(undefined4 *)((int)param_1 + 0x3f0) = 0;
      return;
    }
    iVar4 = *(int *)((int)param_1 + 0x464) - *(int *)((int)param_1 + 0x460);
    iVar1 = iVar4 >> 0x1f;
    if (iVar4 / 0xc + iVar1 == iVar1) {
      FUN_00e44d20(param_1,*(undefined **)((int)param_1 + 0x45c));
    }
    uVar3 = FUN_00e36d30((int)param_1);
    if ((char)uVar3 != '\0') {
      *(undefined4 *)((int)param_1 + 0x450) = 0x3e4ccccd;
      uVar3 = FUN_00e38bb0((int)param_1);
      if ((char)uVar3 != '\0') {
        *(undefined4 *)((int)param_1 + 0x3f0) = 0xb;
        return;
      }
    }
    break;
  case 10: ;
    uVar3 = FUN_00e36d80((int)param_1);
    if ((char)uVar3 != '\0') {
      bVar2 = FUN_00e38c90((int)param_1);
      if (bVar2) {
        *(undefined4 *)((int)param_1 + 0x3f0) = 9;
        return;
      }
      goto LAB_00e4562a;
    }
    break;
  case 0xb: ;
    uVar3 = FUN_00e36d80((int)param_1);
    if ((char)uVar3 != '\0') {
      FUN_00e40420(param_1);
      *(undefined4 *)((int)param_1 + 0x3f0) = 10;
      return;
    }
    break;
  case 0xc: ;
    fVar5 = FUN_005ff1a0((uint *)((int)param_1 + 0x510));
    if ((float10)0.5 < fVar5) {
      FUN_0093a2e0((uint *)((int)param_1 + 0x510));
      *(undefined1 *)((int)param_1 + 0x528) = 1;
      *(undefined4 *)((int)param_1 + 0x3f0) = 0;
    }
  }
  return;
}

// FUN_00e45760 @ 0x00e45760 (SporeApp(V2).c:1633423) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00e45760_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x58);
  void *this_00;
  float fVar1;
  float fVar2;
  char cVar3;
  void *this_01;
  char cVar4;
  undefined4 uVar5;
  float *pfVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  float10 fVar15;
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define afStack_30 GHIDRA_FARR(float, [2], 0x30)
#define afStack_28 GHIDRA_FARR(float, [4], 0x28)
#define auStack_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define local_10 GHIDRA_FARR(undefined1, [12], 0x10)
  
  pfVar10 = *(float **)(param_2 + 8);
  pfVar6 = pfVar10;
  if (pfVar10 < (float *)0x7) {
    if (pfVar10 == (float *)0x6) {
      if (*(int *)(param_2 + 0x18) == 1000) {
        pfVar6 = (float *)FUN_00e37750((int)this + -4);
        if ((char)pfVar6 == '\0') {
          if ((float *)param_1 == *(float **)((int)this + 0x38)) {
            *(undefined4 *)((int)this + 0x270) = *(undefined4 *)(param_2 + 0xc);
            piVar7 = (int *)WindowManager();
            pfVar6 = (float *)(**(code **)(*piVar7 + 0x58))((void *)(piVar7), 1,*(undefined4 *)((int)this + 0x38));
            *(undefined1 *)((int)this + 0x268) = 1;
          }
          else {
            pfVar6 = *(float **)((int)this + 0x38);
            if (param_1 == *(int **)((int)this + 0x48)) {
              piVar7 = (int *)WindowManager();
              (**(code **)(*piVar7 + 0x58))((void *)(piVar7), 1,*(undefined4 *)((int)this + 0x48));
              puVar8 = (undefined4 *)
                       (**(code **)(**(int **)((int)this + 0x48) + 0xc4))
                                 ((void *)(*(int *)((int)this + 0x48)), afStack_28,*(undefined4 *)(param_2 + 0xc),0);
              uVar9 = FUN_00e400f0((void *)((int)this + -4),(int *)*puVar8);
              *(undefined1 *)((int)this + 0x269) = 1;
              return uVar9 & 0xffffff00;
            }
          }
        }
      }
      goto switchD_00e45874_caseD_3;
    }
    pfVar6 = (float *)((int)pfVar10 + -1);
    if (((float *)((int)pfVar10 + -1) != (float *)0x0) ||
       (((pfVar10 = *(float **)(param_2 + 0x10), pfVar6 = pfVar10, pfVar10 != (float *)0x1b &&
         (pfVar10 != (float *)0x54)) || (*(int *)(param_2 + 0x14) != 0))))
    goto switchD_00e45874_caseD_3;
    bVar14 = *(char *)((int)this + 0x36d) == '\0';
  }
  else {
    if ((float *)0x287259f6 < pfVar10) goto switchD_00e45874_caseD_3;
    if (pfVar10 != (float *)0x287259f6) {
      pfVar6 = (float *)((int)pfVar10 + -7);
      switch((int)(pfVar6)) {
      case 0x0: ;
        if ((*(int *)(param_2 + 0x18) == 1000) &&
           (pfVar6 = (float *)FUN_00e37750((int)this + -4), (char)pfVar6 == '\0')) {
          if (param_1 == *(int **)((int)this + 0x38)) {
            piVar7 = (int *)WindowManager();
            uVar9 = (**(code **)(*piVar7 + 0x5c))((void *)(piVar7), 1,*(undefined4 *)((int)this + 0x38));
            *(undefined1 *)((int)this + 0x268) = 0;
            return uVar9 & 0xffffff00;
          }
          pfVar6 = (float *)param_1;
          if (param_1 == *(int **)((int)this + 0x48)) {
            piVar7 = (int *)WindowManager();
            uVar9 = (**(code **)(*piVar7 + 0x5c))((void *)(piVar7), 1,*(undefined4 *)((int)this + 0x48));
            *(undefined1 *)((int)this + 0x269) = 0;
            return uVar9 & 0xffffff00;
          }
        }
        break;
      case 0x1: ;
        pfVar6 = (float *)FUN_00e37750((int)this + -4);
        if ((char)pfVar6 == '\0') {
          if ((*(char *)((int)this + 0x268) != '\0') && (param_1 == *(int **)((int)this + 0x38))) {
            *(float *)((int)this + 0x26c) =
                 (*(float *)((int)this + 0x270) - *(float *)(param_2 + 0xc)) +
                 *(float *)((int)this + 0x26c);
            *(undefined4 *)((int)this + 0x270) = *(undefined4 *)(param_2 + 0xc);
          }
          pfVar6 = (float *)param_1;
          if ((*(char *)((int)this + 0x269) != '\0') && (param_1 == *(int **)((int)this + 0x48))) {
            puVar8 = (undefined4 *)
                     (**(code **)(**(int **)((int)this + 0x48) + 0xc4))
                               ((void *)(*(int *)((int)this + 0x48)), local_10,*(undefined4 *)(param_2 + 0xc),0);
            uVar9 = FUN_00e400f0((void *)((int)this + -4),(int *)*puVar8);
            return uVar9 & 0xffffff00;
          }
        }
        break;
      case 0x2: ;
        pfVar6 = (float *)FUN_00e37750((int)this + -4);
        if (((char)pfVar6 == '\0') &&
           ((param_1 == *(int **)((int)this + 0x38) ||
            (pfVar6 = (float *)param_1, param_1 == *(int **)((int)this + 0x48))))) {
          *(float *)((int)this + 0x26c) =
               (float)*(int *)(param_2 + 0x18) + *(float *)((int)this + 0x26c);
          return (uint)param_1 & 0xffffff00;
        }
        break;
      case 0x5: ;
        if (param_1 == *(int **)((int)this + 0x38)) {
          pfVar6 = (float *)FUN_00b5b800();
          if (pfVar6 == (float *)&DAT_01654c00) {
            uVar9 = FUN_00e423a0((void *)((int)this + -4),(void *)0x14);
            return uVar9 & 0xffffff00;
          }
        }
        else {
          if (*(char *)((int)this + 0x36c) != '\0') {
            if (*(char *)((int)this + 0x488) != '\0') {
              FUN_00e45460((void *)((int)this + -4));
              EA_Allocator_GeneralAllocator_MMapMalloc((int)this + -4);
              uVar9 = FUN_007f63b0(*(int *)((int)this + 0x454));
              return uVar9 & 0xffffff00;
            }
            uVar9 = FUN_00e38240((int)this + -4);
            return uVar9 & 0xffffff00;
          }
          pfVar6 = (float *)param_1;
          if ((*(char *)((int)this + 0x36d) != '\0') &&
             (pfVar6 = (float *)FUN_005ff1c0((int)this + 0x34c), (char)pfVar6 != '\0')) {
            *(undefined1 *)((int)this + 0x36d) = 0;
            FUN_00e44200((void *)((int)this + -4),0);
            piVar7 = (int *)SP_MessageServer();
            (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0x4471c60,0,0);
            piVar7 = (int *)SP_MessageServer();
            uVar9 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0x445f729,0,0);
            return uVar9 & 0xffffff00;
          }
        }
        break;
      case 0x6: ;
        pfVar6 = *(float **)((int)this + 0x50);
        if ((((float *)param_1 == pfVar6) && (iVar13 = 0, pfVar6 != (float *)0x0)) &&
           (*(char *)((int)this + 0x36d) == '\0')) {
          piVar7 = (int *)WindowManager();
          piVar7 = (int *)(**(code **)(*piVar7 + 4))((void *)(piVar7));
          pfVar10 = (float *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
          fVar1 = pfVar10[2];
          fVar2 = *pfVar10;
          *(undefined1 *)((int)this + 0x245) = 0;
          iVar12 = *(int *)((int)this + 0x184) - *(int *)((int)this + 0x180) >> 2;
          iStack_58 = *(int *)((int)this + 0x184) - *(int *)((int)this + 0x180) >> 2;
          fStack_54 = 0.0;
          if (0 < iVar12) {
            do {
              iVar11 = GetIdx(*(int *)(*(int *)((int)this + 0x180) + iVar13 * 4));
              if ((iVar11 != 0) &&
                 (FUN_00e37f90((void *)((int)this + -4),&fStack_38,iVar13,0), 0.0 <= fStack_38)) {
                piVar7 = (int *)WindowManager();
                piVar7 = (int *)(**(code **)(*piVar7 + 4))((void *)(piVar7));
                pfVar10 = (float *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
                if (fStack_38 <= pfVar10[2] - *pfVar10) {
                  if (iVar13 < iStack_58) {
                    iStack_58 = iVar13;
                  }
                  if ((int)fStack_54 < iVar13) {
                    fStack_54 = (float)iVar13;
                  }
                }
              }
              iVar13 = iVar13 + 1;
            } while (iVar13 < iVar12);
          }
          if (*(int **)((int)this + 0x58) != (int *)0x0) {
            pfVar10 = (float *)(**(code **)(**(int **)((int)this + 0x58) + 0xc0))((void *)(*(int *)((int)this + 0x58)), auStack_18,0,0);
            fStack_34 = pfVar10[1];
            fStack_38 = *pfVar10;
            FUN_005ca880();
            *(float *)((int)this + 0x84) = fStack_38;
            *(float *)((int)this + 0x88) = fStack_34;
          }
          this_01 = *(void **)(param_2 + 0x18);
          iVar13 = FUN_0095bc10(this_01,0);
          iVar12 = (int)fStack_54 + 1;
          for (iStack_58 = iStack_58 + -1; iStack_58 <= iVar12; iStack_58 = iStack_58 + 1) {
            if ((0 < iStack_58) &&
               (iStack_58 < *(int *)((int)this + 0x184) - *(int *)((int)this + 0x180) >> 2)) {
              iVar11 = GetIdx(*(int *)(*(int *)((int)this + 0x180) + iStack_58 * 4));
              DAT_015a5a85 = iVar11 != 0;
            }
            if (DAT_015a5a85 != '\0') {
              this_00 = (void *)((int)this + -4);
              cVar3 = '\0';
              fStack_54 = 1.0;
              iVar11 = FUN_00e37e50(this_00,iStack_58,0);
              if (((iVar11 != 0) &&
                  (cVar3 = *(char *)(iVar11 + 0xf4), *(int *)(iVar11 + 0xe4) == -0x414ad735)) &&
                 (iVar11 = GetIdx(iVar11), iVar11 != 0)) {
                fVar15 = SP_cSPEditorComplexityMeter_AsInterface(*(float *)(*(int *)(iVar11 + 0xc) + 100));
                fStack_54 = (float)fVar15;
              }
              FUN_00e37f90(this_00,afStack_28,iStack_58,-2);
              FUN_00e37f90(this_00,afStack_30,iStack_58,-1);
              FUN_00e37f90(this_00,&fStack_38,iStack_58,0);
              FUN_00e37f90(this_00,&fStack_40,iStack_58,1);
              if (fStack_38 == fStack_40) {
                fStack_40 = fStack_40 + 300.0;
                fStack_3c = fStack_34;
              }
              cVar4 = SP_cAnimatingCreature_SetIsEpic(this_00,afStack_28,afStack_30,&fStack_38,&fStack_40,iVar13,1,
                                   cVar3,fStack_54);
              if (cVar4 != '\0') {
                SP_cAnimatingCreature_SetIsEpic(this_00,afStack_28,afStack_30,&fStack_38,&fStack_40,iVar13,0,cVar3,
                             fStack_54);
              }
            }
          }
          pfVar6 = (float *)FUN_0095bb20((int)this_01);
          if (((*(int *)((int)this + 0x58) != 0) && (*(int **)((int)this + 0x54) != (int *)0x0)) &&
             ((*(char *)((int)this + 0x245) == '\0' &&
              (pfVar6 = (float *)(**(code **)(**(int **)((int)this + 0x54) + 0x38))((void *)(*(int *)((int)this + 0x54))),
              (fVar1 - fVar2) * 0.5 < *pfVar6)))) {
            iVar13 = **(int **)((int)this + 0x58);
            puVar8 = (undefined4 *)(**(code **)(iVar13 + 0x38))();
            uVar9 = (**(code **)(iVar13 + 0x70))(*puVar8,*(undefined4 *)((int)this + 0x248));
            return uVar9 & 0xffffff00;
          }
        }
      }
      goto switchD_00e45874_caseD_3;
    }
    bVar14 = *(int *)(param_2 + 0xc) == 0x446e560;
  }
  pfVar6 = pfVar10;
  if (bVar14) {
    uVar5 = FUN_00e37970((int)this + -4);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
switchD_00e45874_caseD_3: ;
  return (uint)pfVar6 & 0xffffff00;
}
#undef iStack_58
#undef fStack_54
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef afStack_30
#undef afStack_28
#undef auStack_18
#undef local_10

// FUN_00e45e90 @ 0x00e45e90 (SporeApp(V2).c:1633679) [ci_lift, regvars]
void FUN_00e45e90_ghidra(int param_1, void *param_2, uint param_3, int *param_4)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  
  iVar3 = param_1;
  if ((param_3 == 0x1e4cfa6d) || (param_3 == 0x94995d55)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x2c + (uint)!bVar2 * 4);
  uVar4 = 0;
  param_3 = 0;
  FUN_006a12a0(param_4,0x91ad064,&param_3,unaff_EDI,unaff_ESI);
  if (param_3 < 0xad56080d) {
    param_1 = iVar1;
    if (param_3 != 0xad56080c) {
      if (param_3 == 0x2db6dad3) {
        uVar4 = 5;
      }
      goto LAB_00e45f2b;
    }
  }
  else {
    if (param_3 == 0xbeb528cb) {
      uVar4 = 4;
      goto LAB_00e45f2b;
    }
    if ((param_3 != 0xf71fa311) || (uVar4 = 2, **(int **)(param_1 + 0xc) != 0x7ae0330d))
    goto LAB_00e45f2b;
    param_1 = 2;
  }
  uVar4 = 1;
  iVar1 = param_1;
LAB_00e45f2b: ;
  param_1 = iVar1;
  FUN_007eb820(param_2,0xc);
  **(undefined4 **)((int)param_2 + 0xc) = *(undefined4 *)(*(int *)(iVar3 + 0xc) + 8);
  *(undefined4 *)(*(int *)((int)param_2 + 0xc) + 4) =
       *(undefined4 *)(*(int *)(iVar3 + 0xc) + ((-(uint)bVar2 & 0xfffffffd) + 6) * 4);
  *(undefined4 *)(*(int *)((int)param_2 + 0xc) + 8) =
       *(undefined4 *)(*(int *)(iVar3 + 0xc) + ((-(uint)bVar2 & 0xfffffffd) + 7) * 4);
  *(undefined4 *)(*(int *)((int)param_2 + 0xc) + 0xc) =
       *(undefined4 *)(*(int *)(iVar3 + 0xc) + ((-(uint)bVar2 & 0xfffffffd) + 8) * 4);
  *(undefined4 *)(*(int *)((int)param_2 + 0xc) + 0x10) = 0;
  *(undefined4 *)(*(int *)((int)param_2 + 0xc) + 0x14) =
       *(undefined4 *)(*(int *)(iVar3 + 0xc) + 100);
  *(undefined4 *)(*(int *)((int)param_2 + 0xc) + 0x18) = uVar4;
  *(int *)(*(int *)((int)param_2 + 0xc) + 0x1c) = param_1;
  *(undefined4 *)(*(int *)((int)param_2 + 0xc) + 0x20) = 0xffffffff;
  *(undefined4 *)(*(int *)((int)param_2 + 0xc) + 0x24) =
       *(undefined4 *)(*(int *)(iVar3 + 0xc) + (!bVar2 + 9) * 4);
  return;
}

// FUN_00e45fe0 @ 0x00e45fe0 (SporeApp(V2).c:1633743)
int FUN_00e45fe0(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  uint3 uVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = *(int *)((int)this + 0xc4) - *(int *)((int)this + 0xc0);
  iVar5 = 0;
  iVar2 = iVar1 >> 2;
  uVar3 = (uint3)(iVar1 >> 10);
  if (0 < iVar2) {
    piVar4 = *(int **)((int)this + 0xc0);
    do {
      if (*piVar4 == param_1) {
        return CONCAT31(uVar3,1);
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar5 < iVar2);
  }
  return (uint)uVar3 << 8;
}

// FUN_00e46020 @ 0x00e46020 (SporeApp(V2).c:1633771) [vcall_this]
void FUN_00e46020(void *this, uint param_1)
{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = param_1;
  *(char *)((int)this + 0x6c) = (char)param_1;
  if (*(int *)((int)this + 0xc0) != *(int *)((int)this + 0xc4)) {
    param_1 = param_1 & 0xffffff00;
  }
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20) + 0x7c))((void *)(*(int *)((int)this + 0x20)), 1,param_1);
  }
  if (*(void **)((int)this + 0x10) != (void *)0x0) {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x55541be1,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,param_1);
    }
  }
  if (*(void **)((int)this + 0x14) != (void *)0x0) {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x355430a0,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,param_1);
    }
  }
  iVar3 = 0;
  iVar4 = *(int *)((int)this + 0xc4) - *(int *)((int)this + 0xc0) >> 2;
  if (0 < iVar4) {
    do {
      FUN_00e46020(*(void **)(*(int *)((int)this + 0xc0) + iVar3 * 4),uVar1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  return;
}

// FUN_00e460d0 @ 0x00e460d0 (SporeApp(V2).c:1633812)
float10 FUN_00e460d0(int param_1)
{
  int iVar1;
  float10 fVar2;
  float fVar3;
  
  if (*(char *)(param_1 + 0xe0) != '\0') {
    return (float10)*(float *)(param_1 + 0xdc);
  }
  if (*(int *)(param_1 + 0xa8) == 0) {
    fVar3 = 0.0;
  }
  else {
    fVar3 = *(float *)(*(int *)(*(int *)(param_1 + 0xa8) + 0xc) + 4);
  }
  iVar1 = FUN_00b3d410();
  if ((iVar1 != 0) && (*(int *)(param_1 + 0xe4) != -0x414ad735)) {
    FUN_00b3d410();
    fVar2 = FUN_00e37d70(fVar3);
    return fVar2;
  }
  return (float10)fVar3;
}

// FUN_00e46140 @ 0x00e46140 (SporeApp(V2).c:1633839) [ci_lift, regvars, ret_tailcall, unknown_ret]
undefined4 FUN_00e46140_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  undefined4 unaff_retaddr;
  
  piVar1 = *(int **)((int)this + 100);
  if (piVar1 != (int *)0x0) {
    if (*(char *)((int)this + 0x108) != '\0') {
      return (undefined4)FUN_006a1360(piVar1,0xd5624e29,param_1,unaff_retaddr,param_1);
    }
    FUN_006a1360(piVar1,0x66e8f2d2,param_1,unaff_retaddr,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e46180 @ 0x00e46180 (SporeApp(V2).c:1633858) [ci_lift, regvars, ret_tailcall, unknown_ret]
undefined4 FUN_00e46180_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  undefined4 unaff_retaddr;
  
  piVar1 = *(int **)((int)this + 100);
  if (piVar1 != (int *)0x0) {
    if (*(char *)((int)this + 0x108) != '\0') {
      return (undefined4)FUN_006a1360(piVar1,0xd5624e2a,param_1,unaff_retaddr,param_1);
    }
    FUN_006a1360(piVar1,0x74f7a11b,param_1,unaff_retaddr,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e461c0 @ 0x00e461c0 (SporeApp(V2).c:1633877) [ci_lift, unknown_ret]
undefined4 FUN_00e461c0_ghidra(void *this, undefined4 *param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *param_1 = DAT_015a5a88;
  param_1[1] = DAT_015a5a8c;
  param_1[2] = DAT_015a5a90;
  if (param_2 < 3) {
    puVar1 = (undefined4 *)(*(int *)((int)this + 0x50) + param_2 * 0xc);
    *param_1 = *puVar1;
    uVar2 = puVar1[2];
    param_1[1] = puVar1[1];
    param_1[2] = uVar2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e46210 @ 0x00e46210 (SporeApp(V2).c:1633898) [vcall_this]
void FUN_00e46210(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  
  if ((param_1 < 3) && (*(void **)((int)this + 0xc) != (void *)0x0)) {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),param_1 + 0x6527160,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), (-(uint)(param_2 != '\0') & 0x8c8c8c) - 0x8c8c8d);
    }
  }
  return;
}

// FUN_00e46260 @ 0x00e46260 (SporeApp(V2).c:1633914)
#undef DAT_015a5b30
#define DAT_015a5b30 (*(float *)GIMG(0x15a5b30))
undefined4 * FUN_00e46260(undefined4 *param_1)
{
  FUN_008286d0(param_1);
  *param_1 = &PTR_FUN_01482368;
  param_1[1] = &PTR_LAB_01482358;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  EA_UTFWinTools_SerializationService_SetErrorCallback(param_1,0x5adf0be7,DAT_015a5b30);
  FUN_00c87bc0(param_1,0x94e2c6d2);
  return param_1;
}
#undef DAT_015a5b30
#define DAT_015a5b30 (*(undefined4 *)GIMG(0x15a5b30))

// FUN_00e462c0 @ 0x00e462c0 (SporeApp(V2).c:1633930) [vcall_this]
uint FUN_00e462c0(void *this, int *param_1)
{
  void *this_00;
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  uVar2 = FUN_00828250((int)this);
  if ((char)uVar2 != '\0') {
    FUN_00828020(this,'\0');
    this_00 = (void *)((int)this + 0xc);
    piVar3 = cSPUILayout_FindWindowByID(this_00,-0x6b1d392e,'\x01');
    piVar1 = *(int **)((int)this + 0x78);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)this + 0x78) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if ((*(int **)((int)this + 0x78) != (int *)0x0) && (param_1 != (int *)0x0)) {
      iVar4 = (**(code **)(**(int **)((int)this + 0x78) + 0x10))((void *)(*(int *)((int)this + 0x78)));
      if (iVar4 == 0) {
        (**(code **)(*param_1 + 0xd8))((void *)(param_1), *(undefined4 *)((int)this + 0x78));
      }
    }
    piVar3 = cSPUILayout_FindWindowByID(this_00,0x674b828,'\x01');
    piVar1 = *(int **)((int)this + 0x7c);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)this + 0x7c) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (*(int **)((int)this + 0x7c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x7c) + 0x7c))((void *)(*(int *)((int)this + 0x7c)), 1,0);
    }
    piVar5 = cSPUILayout_FindWindowByID(this_00,0x60c6eb8,'\x01');
    piVar1 = *(int **)((int)this + 0x80);
    piVar3 = piVar5;
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        piVar3 = (int *)(**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x80) = piVar5;
      if (piVar1 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    uVar2 = CONCAT31((int3)((uint)piVar3 >> 8),(char)uVar2);
  }
  return uVar2;
}

// FUN_00e463d0 @ 0x00e463d0 (SporeApp(V2).c:1633994) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_00e463d0_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  undefined4 stack0xffffffc0;
  undefined4 stack0xffffffcc;
  undefined4 stack0xffffffd0;
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  char cVar11;
  
  puVar8 = param_2;
  uVar3 = 0;
  switch(param_2[2]) {
  case 6: ;
  case 7: ;
  case 8: ;
  case 9: ;
    uVar3 = FUN_00b3d410();
    if (*(int *)(uVar3 + 0x3c) != 0) {
      uVar1 = puVar8[3];
      piVar10 = *(int **)((int)this + 0x20);
      uVar2 = puVar8[4];
      iVar4 = FUN_00b3d410();
      piVar5 = *(int **)(iVar4 + 0x3c);
      (**(code **)(*piVar10 + 0xc0))((void *)(piVar10), &stack0xffffffc0,uVar1,uVar2);
      (**(code **)(*piVar5 + 0xc4))((void *)(piVar5), &stack0xffffffd0);
      puVar9 = (undefined4 *)&stack0xffffffcc;
      for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      iVar4 = FUN_00b3d410();
      iVar7 = FUN_00b3d410();
      uVar3 = (**(code **)(*(int *)(iVar4 + 4) + 0x18))
                        ((void *)(iVar4 + 4), *(undefined4 *)(iVar7 + 0x3c),&stack0xffffffcc);
    }
    break;
  case 0x1b: ;
    param_2 = (undefined4 *)((uint)GHIDRA_PART(uint3, param_2, 1) << 8);
    uVar3 = FUN_00407190(*(int **)((int)this + 100),0x95503503,(undefined1 *)&param_2);
    if (((char)uVar3 != '\0') && ((char)param_2 != '\0')) {
      if (*(int *)((int)this + 0xa4) == 0) {
        uVar3 = (**(code **)(*(int *)puVar8[1] + 0x1c))();
        if (uVar3 == 0x94e2c6d2) {
          piVar10 = (int *)&DAT_00000001;
          pvVar6 = (void *)FUN_00b3d410();
          uVar3 = FUN_00e3b390(pvVar6,piVar10,(int)this);
          return uVar3 & 0xffffff00;
        }
      }
      else {
        FUN_005e4560(*(int *)((int)this + 0xa4));
        iVar4 = GetLayerId(*(int *)((int)this + 0xa4));
        uVar3 = 0;
        if (iVar4 != 0) {
          piVar10 = *(int **)((int)this + 0x20);
          cVar11 = '\x01';
          piVar5 = (int *)FUN_00828100(iVar4);
          uVar3 = FUN_00808b20(piVar10,piVar5,cVar11);
          return uVar3 & 0xffffff00;
        }
      }
    }
    break;
  case 0x1c: ;
    param_2 = (undefined4 *)((uint)GHIDRA_PART(uint3, param_2, 1) << 8);
    uVar3 = FUN_00407190(*(int **)((int)this + 100),0x95503503,(undefined1 *)&param_2);
    if (((char)uVar3 != '\0') && ((char)param_2 != '\0')) {
      if (*(int *)((int)this + 0xa4) != 0) {
        uVar3 = FUN_005e2ca0(*(int *)((int)this + 0xa4));
        return uVar3 & 0xffffff00;
      }
      uVar3 = (**(code **)(*(int *)puVar8[1] + 0x1c))();
      if (uVar3 == 0x94e2c6d2) {
        piVar10 = (int *)0x0;
        pvVar6 = (void *)FUN_00b3d410();
        uVar3 = FUN_00e3b390(pvVar6,piVar10,(int)this);
        return uVar3 & 0xffffff00;
      }
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_00e46600 @ 0x00e46600 (SporeApp(V2).c:1634086) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00e46600_ghidra(void *this, int *param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00e467c4();
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 uVar8;
  undefined4 uVar9;
  void *pvVar10;
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define auStack_28 GHIDRA_FARR(undefined1, [4], 0x28)
#define aiStack_24 GHIDRA_FARR(int, [4], 0x24)
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  piVar1 = (int *)((int)this + 100);
  *(undefined4 **)((int)this + 0x68) = param_2;
  piVar6 = (int *)*piVar1;
  if (piVar6 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  *(undefined4 *)((int)this + 0xd4) = param_3;
  *(undefined4 *)((int)this + 0xd8) = param_4;
  piVar6 = *(int **)((int)this + 0x1c);
  if (param_1 != piVar6) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x1c) = param_1;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  if (*piVar1 == 0) {
    piVar3 = (int *)PropertyManager();
    piVar6 = (int *)*piVar1;
    if (piVar6 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_2,0xe1d7164f,piVar1);
  }
  FUN_006a12a0((int *)*piVar1,0x91ad064,(int)this + 0xe4,unaff_EDI,unaff_ESI);
  if ((int *)*piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0xd53426dd,&param_2);
    if ((cVar2 != '\0') && (*(short *)((int)param_2 + 0x12) == 1)) {
      puVar4 = FUN_0041e920(param_2);
      *(undefined1 *)((int)this + 0xed) = *(undefined1 *)puVar4;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x60bc73a,&param_2);
    if ((cVar2 != '\0') && (*(short *)((int)param_2 + 0x12) == 1)) {
      puVar4 = FUN_0041e920(param_2);
      *(undefined1 *)((int)this + 0xec) = *(undefined1 *)puVar4;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x65e6c46,&param_2);
    if ((cVar2 != '\0') && (*(short *)((int)param_2 + 0x12) == 1)) {
      puVar4 = FUN_0041e920(param_2);
      *(undefined1 *)((int)this + 0xf4) = *(undefined1 *)puVar4;
    }
  }
  piVar6 = (int *)*piVar1;
  uVar9 = 0xd553f870;
  FUN_006a12a0(piVar6,0xd553f870,(int)this + 0xe8,unaff_EDI,unaff_ESI);
  piVar3 = (int *)*piVar1;
  uVar8 = 0x34e3b684;
  FUN_006a12a0(piVar3,0x34e3b684,(int)this + 0x18,piVar6,uVar9);
  FUN_006a12a0((int *)*piVar1,0x89abe050,(int)this + 0xf0,piVar3,uVar8);
  FUN_006b5060(aiStack_14);
  uVar8 = FUN_006a1360((int *)*piVar1,0xd5624e29,aiStack_14,unaff_EDI,unaff_ESI);
  if ((char)uVar8 == '\0') {
    uVar8 = FUN_006a1360((int *)*piVar1,0xd5624e2a,aiStack_14,unaff_EDI,unaff_ESI);
    if ((char)uVar8 == '\0') goto LAB_00e467c4;
  }
  *(undefined1 *)((int)this + 0x109) = 1;
LAB_00e467c4: ;
  piVar6 = aiStack_24;
  pvVar10 = this;
  pvVar5 = (void *)FUN_00b3d410();
  piVar3 = FUN_00e40010(pvVar5,piVar6,(int)pvVar10);
  piVar6 = aiStack_24;
  *(int *)((int)this + 0x74) = *piVar3;
  pvVar10 = this;
  pvVar5 = (void *)FUN_00b3d410();
  piVar3 = FUN_00e40010(pvVar5,piVar6,(int)pvVar10);
  piVar6 = aiStack_24;
  *(int *)((int)this + 0x70) = piVar3[1];
  pvVar10 = this;
  pvVar5 = (void *)FUN_00b3d410();
  piVar6 = FUN_00e40080(pvVar5,piVar6,(uint)pvVar10);
  *(int *)((int)this + 0x78) = *piVar6;
  *(int *)((int)this + 0x7c) = piVar6[1];
  *(int *)((int)this + 0x80) = piVar6[2];
  *(int *)((int)this + 0x84) = piVar6[3];
  uVar8 = FUN_006a0ae0((int *)*piVar1,(int *)0x65263b4,(int)&iStack_2c,auStack_28,unaff_EDI);
  if ((((char)uVar8 != '\0') && (*(int **)((int)this + 0x1c) != (int *)0x0)) && (iStack_2c == 3)) {
    iVar7 = (**(code **)(**(int **)((int)this + 0x1c) + 0x38))((void *)(*(int *)((int)this + 0x1c)));
    *(float *)((int)this + 0x70) = *(float *)(iVar7 + 0xc) - *(float *)(iVar7 + 4);
  }
  *(undefined1 *)((int)this + 0x6c) = 1;
  SP_cString_cString(aiStack_14);
  return;
}
#undef iStack_2c
#undef auStack_28
#undef aiStack_24
#undef aiStack_14

// FUN_00e46880 @ 0x00e46880 (SporeApp(V2).c:1634202) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00e46880_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffc0;
  float fVar1;
  float *pfVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  float unaff_EBX;
  undefined4 unaff_ESI;
  float10 fVar8;
  float fVar9;
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  fStack_34 = *(float *)((int)this + 0xf8);
  fVar9 = *(float *)((int)this + 0xfc);
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    pfVar2 = (float *)(**(code **)(**(int **)((int)this + 0x20) + 0x38))((void *)(*(int *)((int)this + 0x20)));
    fStack_34 = *pfVar2;
    fVar9 = pfVar2[1];
  }
  fVar1 = (float)param_1;
  if (param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_10 = 0.0;
  if (0.0 <= fVar1 * 0.008) {
    local_10 = fVar1 * 0.008;
  }
  if (1.0 <= local_10) {
    local_10 = 1.0;
  }
  fStack_34 = (*(float *)((int)this + 0xf8) - fStack_34) * local_10 + fStack_34;
  ceil((double)((*(float *)((int)this + 0xfc) - fVar9) * local_10 + fVar9));
  ceil((double)fStack_34);
  fStack_20 = *(float *)((int)this + 0xf8);
  fStack_1c = *(float *)((int)this + 0xfc);
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20) + 0x70))((void *)(*(int *)((int)this + 0x20)), fStack_20);
  }
  if ((((*(int *)((int)this + 0x10) != 0) && (iVar3 = FUN_00b3d410(), iVar3 != 0)) &&
      (piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x55541be1,'\x01'),
      *(int *)((int)this + 0x20) != 0)) &&
     ((piVar4 != (int *)0x0 && (iVar3 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4)), iVar3 != 0)))) {
    piVar5 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
    (**(code **)(*piVar5 + 0xe8))((void *)(piVar5));
    piVar5 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
    iVar3 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
    fStack_20 = *(float *)(iVar3 + 4);
    fStack_18 = *(float *)(iVar3 + 0xc);
    pfVar2 = (float *)(**(code **)(**(int **)((int)this + 0x20) + 0x38))((void *)(*(int *)((int)this + 0x20)));
    unaff_EBX = *pfVar2;
    fStack_30 = pfVar2[2];
    pfVar2 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    fVar9 = pfVar2[2];
    fVar1 = *pfVar2;
    local_10 = 0.0;
    fStack_8 = fStack_18 - fStack_20;
    fStack_24 = (fStack_30 + unaff_EBX) * 0.5;
    iVar3 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4));
    iVar6 = FUN_00b3d410();
    fVar8 = FUN_00e37f30(iVar6,iVar3);
    fStack_14 = (float)(((float10)fStack_24 - (float10)(fVar9 - fVar1) * (float10)0.5) + fVar8);
    fStack_c = fStack_14 + (fVar9 - fVar1);
    (**(code **)(*piVar4 + 0x6c))((void *)(piVar4), &fStack_14);
  }
  if (*(void **)((int)this + 0x14) != (void *)0x0) {
    piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x355430a0,'\x01');
    if (((*(int **)((int)this + 0x20) != (int *)0x0) &&
        (iVar3 = (**(code **)(**(int **)((int)this + 0x20) + 0x10))((void *)(*(int *)((int)this + 0x20))), iVar3 != 0)) &&
       ((piVar4 != (int *)0x0 &&
        ((iVar3 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4)), iVar3 != 0 &&
         (iVar3 = FUN_00b3d410(), iVar3 != 0)))))) {
      piVar5 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
      iVar3 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
      fStack_1c = *(float *)(iVar3 + 4);
      pfVar2 = (float *)(**(code **)(**(int **)((int)this + 0x20) + 0x38))((void *)(*(int *)((int)this + 0x20)));
      local_10 = *pfVar2;
      fStack_8 = pfVar2[2];
      pfVar2 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
      fVar9 = pfVar2[2];
      fVar1 = *pfVar2;
      iVar3 = (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
      fStack_34 = *(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4);
      piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0x10))((void *)(*(int *)((int)this + 0x20)));
      iVar3 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
      fStack_24 = fStack_1c - *(float *)(iVar3 + 4);
      fStack_20 = (fStack_8 + local_10) * 0.5 - (fVar9 - fVar1) * 0.5;
      fStack_34 = fStack_20 + (fVar9 - fVar1);
      piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0x10))((void *)(*(int *)((int)this + 0x20)));
      puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0xc0))((void *)(piVar5), &local_10,fStack_20);
      uStack_2c = *puVar7;
      uStack_28 = puVar7[1];
      piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0x10))((void *)(*(int *)((int)this + 0x20)));
      fVar9 = fStack_8;
      (**(code **)(*piVar5 + 0xc0))((void *)(piVar5), &fStack_1c,unaff_ESI,fStack_8);
      piVar5 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
      (**(code **)(*piVar5 + 0xc4))((void *)(piVar5), &uStack_28,unaff_EBX,fStack_34);
      piVar5 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
      iVar3 = (**(code **)(*piVar5 + 0xc4))((void *)(piVar5), &fStack_34,unaff_ESI,fVar9);
      fStack_34 = *(float *)(iVar3 + 4);
      (**(code **)(*piVar4 + 0x6c))((void *)(piVar4), &stack0xffffffc0);
    }
  }
  iVar6 = 0;
  iVar3 = *(int *)((int)this + 0xc4) - *(int *)((int)this + 0xc0) >> 2;
  if (0 < iVar3) {
    do {
      FUN_00e46880(*(void **)(*(int *)((int)this + 0xc0) + iVar6 * 4),param_1);
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
  }
  return;
}
#undef fStack_34
#undef fStack_30
#undef uStack_2c
#undef uStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef local_10
#undef fStack_c
#undef fStack_8

// FUN_00e470a0 @ 0x00e470a0 (SporeApp(V2).c:1634423) [frame, vcall_this]
undefined4 * FUN_00e470a0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  uVar1 = *(undefined4 *)((int)this + 0x100);
  piVar3 = *(int **)((int)this + 0x1c);
  param_1[1] = *(undefined4 *)((int)this + 0x104);
  *param_1 = uVar1;
  if (piVar3 != (int *)0x0) {
    uVar2 = param_1[1];
    (**(code **)(*piVar3 + 0xc0))((void *)(piVar3), local_8);
    *param_1 = uVar1;
    param_1[1] = uVar2;
  }
  return param_1;
}
#undef local_8

// FUN_00e47100 @ 0x00e47100 (SporeApp(V2).c:1634448) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00e47100_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char *in_EAX;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if ((*(int **)((int)this + 100) != (int *)0x0) && (*(int *)((int)this + 0xa8) != 0)) {
    local_4 = this;
    in_EAX = (char *)(**(code **)(**(int **)((int)this + 100) + 0x24))((void *)(*(int *)((int)this + 100)), 0xb5147b8c);
    if (((char)in_EAX != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 1)) {
      in_EAX = (char *)FUN_0041e920(&local_4);
      if (*in_EAX != '\0') {
        *local_4 = *(undefined4 *)(*(int *)(*(int *)((int)this + 0xa8) + 0xc) + 0x10);
        local_4[2] = *(undefined4 *)(*(int *)(*(int *)((int)this + 0xa8) + 0xc) + 0x14);
        local_4[1] = *(undefined4 *)(*(int *)(*(int *)((int)this + 0xa8) + 0xc) + 0xc);
        return CONCAT31((int3)((uint)local_4 >> 8),1);
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}
#undef local_4

// FUN_00e47180 @ 0x00e47180 (SporeApp(V2).c:1634473) [vcall_this]
undefined4 * FUN_00e47180(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01482368;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01482358;
  if (*(int **)((int)this + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x80) + 4))((void *)(*(int *)((int)this + 0x80)));
  }
  if (*(int **)((int)this + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x7c) + 4))((void *)(*(int *)((int)this + 0x7c)));
  }
  if (*(int **)((int)this + 0x78) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x78) + 4))((void *)(*(int *)((int)this + 0x78)));
  }
  FUN_00828670(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e471e0 @ 0x00e471e0 (SporeApp(V2).c:1634496) [ci_lift, unknown_ret]
undefined4 FUN_00e471e0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_014823a0;
  param_1[1] = &PTR_LAB_01482390;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 1;
  *(undefined1 *)((int)param_1 + 0x6d) = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x24] = &DAT_01667bae;
  param_1[0x22] = &_Src_01667bac;
  param_1[0x23] = &_Src_01667bac;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  param_1[0x39] = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  *(undefined1 *)((int)param_1 + 0xed) = 0;
  param_1[0x3c] = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  *(undefined1 *)((int)param_1 + 0x109) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e47300 @ 0x00e47300 (SporeApp(V2).c:1634555) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e47300_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_014823a0;
  param_1[1] = &PTR_LAB_01482390;
  FUN_00ae6970(param_1 + 0x30);
  iVar1 = param_1[0x2b];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 4))();
  }
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 4))();
  }
  if (param_1[0x27] != 0) {
    (**(code **)(*(int *)(param_1[0x27] + 0x10) + 4))((void *)(param_1[0x27] + 0x10));
  }
  if ((int *)param_1[0x26] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x26] + 4))();
  }
  iVar1 = param_1[0x22];
  if ((2 < (int)(param_1[0x24] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  iVar1 = param_1[0x14];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00ae6970(param_1 + 0xf);
  FUN_004b5440(param_1 + 10);
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_00e47440 @ 0x00e47440 (SporeApp(V2).c:1634617)
undefined4 * FUN_00e47440(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e47300(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e47460 @ 0x00e47460 (SporeApp(V2).c:1634629) [code_label, frame]
void FUN_00e47460(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00e474a3();
  short sVar1;
  short *psVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_006b5060(local_14);
  if (*(int *)(param_1 + 0xe8) == -0x68909bbb) {
    iVar5 = 0x555450a5;
  }
  else {
    if (*(int *)(param_1 + 0xe8) != -0x4f10ec5a) goto LAB_00e474a3;
    iVar5 = 0x555450a6;
  }
  FUN_006b54b0(local_14,0x8c509d6c,iVar5);
LAB_00e474a3: ;
  psVar2 = (short *)SP_cString_c_str((int)local_14);
  sVar1 = *psVar2;
  psVar3 = psVar2;
  while (sVar1 != 0) {
    psVar3 = psVar3 + 1;
    sVar1 = *psVar3;
  }
  FUN_00423650((void *)(param_1 + 0x88),psVar2,psVar2 + ((int)psVar3 - (int)psVar2 >> 1));
  iVar4 = 0;
  iVar5 = *(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 2;
  if (0 < iVar5) {
    do {
      FUN_00e47460(*(int *)(*(int *)(param_1 + 0xc0) + iVar4 * 4));
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  SP_cString_cString(local_14);
  return;
}
#undef local_14

// FUN_00e47520 @ 0x00e47520 (SporeApp(V2).c:1634671) [ci_lift, frame, vcall_this]
void FUN_00e47520_ghidra(void *this, undefined4 param_1, void *param_2)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  char cVar6;
  void *this_00;
  short *psVar7;
  int iVar8;
  float *pfVar9;
  void *pvVar10;
#define aiStack_38 GHIDRA_FARR(int, [4], 0x38)
#define local_28 GHIDRA_FARR(int, [5], 0x28)
#define auStack_14 GHIDRA_FARR(undefined4, [4], 0x14)
#define bStack_4 GHIDRA_FVAR(byte, 0x4)
  
  if (*(int *)((int)this + 0x78) != 0) {
    FUN_00828020(this,(char)param_1);
    if (*(int **)((int)this + 0x7c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x7c) + 0x7c))((void *)(*(int *)((int)this + 0x7c)), 1,param_1);
    }
    if (((char)param_1 != '\0') && (param_2 != (void *)0x0)) {
      FUN_006b5060(local_28);
      cVar5 = FUN_00e46140(param_2,local_28);
      if (((*(int *)((int)param_2 + 0xd4) < 2) ||
          (cVar6 = FUN_00e46180(param_2,local_28), cVar6 == '\0')) && (cVar5 == '\0')) {
        FUN_00828020(this,'\0');
      }
      else {
        pvVar10 = param_2;
        this_00 = (void *)FUN_00b3d410();
        FUN_00e3cf60(this_00,pvVar10);
        psVar7 = (short *)SP_cString_c_str((int)local_28);
        aiStack_38[0] = 0;
        aiStack_38[1] = 0;
        aiStack_38[2] = 0;
        FUN_00579a90(aiStack_38,psVar7);
        FUN_005a74a0(auStack_14,aiStack_38);
        FUN_00828c30(this,0x60c6eb8,auStack_14,1,(int *)0x0);
        if ((bStack_4 & 4) != 0) {
          FUN_0093db80(auStack_14,'\0');
        }
        if ((2 < (int)(aiStack_38[2] - aiStack_38[0] & 0xfffffffeU)) && (aiStack_38[0] != 0)) {
          FUN_00f47380(aiStack_38[0]);
        }
        FUN_00828740((int)this);
        if (*(int **)((int)this + 0x80) != (int *)0x0) {
          iVar8 = (**(code **)(**(int **)((int)this + 0x80) + 0x38))((void *)(*(int *)((int)this + 0x80)));
          fVar1 = *(float *)(iVar8 + 0xc);
          fVar2 = *(float *)(iVar8 + 4);
          FUN_00806e40(*(int **)((int)this + 0x80),0);
          iVar8 = (**(code **)(**(int **)((int)this + 0x80) + 0x38))((void *)(*(int *)((int)this + 0x80)));
          fVar3 = *(float *)(iVar8 + 0xc);
          fVar4 = *(float *)(iVar8 + 4);
          pfVar9 = (float *)(**(code **)(**(int **)((int)this + 0x78) + 0x38))((void *)(*(int *)((int)this + 0x78)));
          (**(code **)(**(int **)((int)this + 0x78) + 0x74))
                    ((void *)(*(int *)((int)this + 0x78)), pfVar9[2] - *pfVar9,
                     (pfVar9[3] - pfVar9[1]) + ((fVar3 - fVar4) - (fVar1 - fVar2)));
        }
      }
      FUN_00808b20(*(int **)((int)param_2 + 0x20),*(int **)((int)this + 0x78),'\x01');
      SP_cString_cString(local_28);
    }
  }
  return;
}
#undef aiStack_38
#undef local_28
#undef auStack_14
#undef bStack_4

// FUN_00e47700 @ 0x00e47700 (SporeApp(V2).c:1634743) [ci_lift, frame, vcall_this]
void FUN_00e47700_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  int *piVar6;
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00b8ef40((void *)((int)this + 0xac),param_1);
  if (*(char *)((int)this + 0xed) != '\0') {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10c,&DAT_013f6b3c,0);
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00e471e0(puVar1);
    }
    iVar4 = *(int *)((int)this + 0xa8);
    piVar6 = *(int **)((int)this + 0x1c);
    piVar2[0x2a] = iVar4;
    if (iVar4 != 0) {
      puVar1 = (undefined4 *)**(undefined4 **)(iVar4 + 0xc);
      piVar2[0x1a] = (int)puVar1;
      FUN_00e46600(piVar2,piVar6,puVar1,1,0);
    }
    *(undefined1 *)(piVar2 + 0x38) = 1;
    fVar5 = FUN_00e460d0((int)this);
    piVar2[0x37] = (int)(float)fVar5;
    param_1 = piVar2;
    (**(code **)*piVar2)((void *)(piVar2));
    piVar6 = *(int **)((int)this + 0xc4);
    if (piVar6 < *(int **)((int)this + 200)) {
      *(int **)((int)this + 0xc4) = piVar6 + 1;
      if (piVar6 != (int *)0x0) {
        *piVar6 = (int)piVar2;
        (**(code **)*piVar2)((void *)(piVar2));
      }
    }
    else {
      FUN_00aea5d0((void *)((int)this + 0xc0),piVar6,(int *)&param_1);
      piVar2 = param_1;
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    iStack_4 = *(int *)((int)this + 0xb0) - *(int *)((int)this + 0xac) >> 2;
    iVar4 = 0;
    if (0 < iStack_4) {
      do {
        puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10c,&DAT_013f6b3c,0);
        if (puVar1 == (undefined4 *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)FUN_00e471e0(puVar1);
        }
        iVar3 = *(int *)(*(int *)((int)this + 0xac) + iVar4 * 4);
        piVar6 = *(int **)((int)this + 0x1c);
        piVar2[0x2a] = iVar3;
        if (iVar3 != 0) {
          puVar1 = (undefined4 *)**(undefined4 **)(iVar3 + 0xc);
          piVar2[0x1a] = (int)puVar1;
          FUN_00e46600(piVar2,piVar6,puVar1,1,0);
        }
        *(undefined1 *)(piVar2 + 0x38) = 1;
        if (*(char *)((int)this + 0xe0) == '\0') {
          if (*(int *)((int)this + 0xa8) == 0) {
            param_1 = (int *)0x0;
          }
          else {
            param_1 = *(int **)(*(int *)(*(int *)((int)this + 0xa8) + 0xc) + 4);
          }
          iVar3 = FUN_00b3d410();
          piVar6 = param_1;
          if ((iVar3 != 0) && (*(int *)((int)this + 0xe4) != -0x414ad735)) {
            FUN_00b3d410();
            fVar5 = FUN_00e37d70(ghidra_p2f((void *)(piVar6)));
            piVar6 = (int *)ghidra_f2p((float)fVar5);
            param_1 = piVar6;
          }
        }
        else {
          piVar6 = *(int **)((int)this + 0xdc);
        }
        piVar2[0x37] = (int)piVar6;
        piStack_8 = piVar2;
        (**(code **)*piVar2)((void *)(piVar2));
        piVar6 = *(int **)((int)this + 0xc4);
        if (piVar6 < *(int **)((int)this + 200)) {
          *(int **)((int)this + 0xc4) = piVar6 + 1;
          if (piVar6 != (int *)0x0) {
            *piVar6 = (int)piVar2;
            (**(code **)*piVar2)((void *)(piVar2));
          }
        }
        else {
          FUN_00aea5d0((void *)((int)this + 0xc0),piVar6,(int *)&piStack_8);
          piVar2 = piStack_8;
        }
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iStack_4);
    }
  }
  return;
}
#undef piStack_8
#undef iStack_4

// FUN_00e47930 @ 0x00e47930 (SporeApp(V2).c:1634858) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015a5b30
#define DAT_015a5b30 (*(float *)GIMG(0x15a5b30))
void FUN_00e47930_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xd0);
  extern uint LAB_00e47bfb();
  extern uint LAB_00e47c2e();
  extern uint LAB_00e47c38();
  extern uint LAB_00e47fe4();
  extern uint LAB_00e48139();
  extern uint LAB_00e48408();
  int *piVar1;
  float10 fVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  void *pvVar15;
  float *pfVar16;
  float **ppfVar17;
  code *pcVar18;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  float10 fVar19;
  int *piVar20;
  undefined4 uVar21;
  wchar_t *pwVar22;
#define pfStack_d0 GHIDRA_FVAR(float *, 0xd0)
#define piStack_cc GHIDRA_FVAR(int *, 0xcc)
#define piStack_c8 GHIDRA_FVAR(int *, 0xc8)
#define pfStack_c4 GHIDRA_FVAR(float *, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define puStack_bc GHIDRA_FVAR(undefined *, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define pfStack_b4 GHIDRA_FVAR(float *, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define iStack_a4 GHIDRA_FVAR(int, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define piStack_90 GHIDRA_FVAR(int *, 0x90)
#define uStack_8c GHIDRA_FVAR(uint, 0x8c)
#define iStack_88 GHIDRA_FVAR(int, 0x88)
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define awStack_80 GHIDRA_FARR(wchar_t, [64], 0x80)
  
  if ((void *)param_1[3] == (void *)0x0) {
    return;
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[3],-0x6b1d392e,'\x01');
  piVar20 = (int *)param_1[8];
  if (piVar4 != piVar20) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[8] = (int)piVar4;
    if (piVar20 != (int *)0x0) {
      (**(code **)(*piVar20 + 4))((void *)(piVar20));
    }
  }
  if ((int *)param_1[8] != (int *)0x0) {
    piVar4 = param_1;
    (**(code **)(*(int *)param_1[8] + 0x104))(param_1);
    uVar21 = 0;
    piVar20 = (int *)&DAT_00000001;
    (**(code **)(*(int *)param_1[8] + 0x7c))(1,0);
    piVar5 = (int *)FUN_009512c0();
    puVar6 = FUN_009512d0(0xb8,8,"UI/InflateEffect",piVar5);
    if (puVar6 == (uint *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_0097e690(puVar6);
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
        piVar8 = piVar5 + 3;
        (**(code **)(piVar5[3] + 0x18))((void *)(piVar5 + 3), 0x3e4ccccd);
        (**(code **)(*piVar8 + 0x28))((void *)(piVar8), 0x3f000000,0x3f000000);
        (**(code **)(*piVar8 + 0x30))((void *)(piVar8), 2);
        (**(code **)(*piVar8 + 0x38))((void *)(piVar8), 0x41700000);
        (**(code **)(*piVar8 + 0x20))((void *)(piVar8), 1);
        (**(code **)(piVar5[0x18] + 0x18))((void *)(piVar5 + 0x18), 0x3dcccccd);
        piVar20 = (int *)param_1[8];
        iVar10 = *piVar20;
        uVar7 = (**(code **)(*piVar8 + 0x10))((void *)(piVar8));
        (**(code **)(iVar10 + 0x104))(uVar7);
      }
    }
    piVar8 = (int *)FUN_009512c0();
    puVar6 = FUN_009512d0(0x60,8,"UI/FadeEffect",piVar8);
    if (puVar6 == (uint *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = FUN_0096f060(puVar6);
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
        piVar1 = piVar8 + 3;
        (**(code **)(piVar8[3] + 0x18))((void *)(piVar8 + 3), 0x3e4ccccd);
        (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0,0);
        (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0);
        (**(code **)(*piVar1 + 0x20))((void *)(piVar1), 1);
        piVar4 = (int *)param_1[8];
        puVar9 = (undefined4 *)(*piVar4 + 0x104);
        uVar7 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
        (*(code *)*puVar9)(uVar7);
      }
    }
    (**(code **)(*(int *)param_1[8] + 0x7c))(1,1,piVar20,uVar21,piVar4);
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[3],0x60c6ca8,'\x01');
  piVar20 = (int *)param_1[9];
  if (piVar4 != piVar20) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[9] = (int)piVar4;
    if (piVar20 != (int *)0x0) {
      (**(code **)(*piVar20 + 4))((void *)(piVar20));
    }
  }
  iVar10 = param_1[0x1a];
  piStack_cc = (int *)0xffffffff;
  if (((iVar10 == -0x660f2e26) || (iVar10 == -0x55095554)) || (iVar10 == -0x23568930)) {
    iVar10 = FUN_00b3d410();
    iVar10 = FUN_00e3b5d0(iVar10);
    if (iVar10 != -0x13566b82) {
      piVar4 = (int *)PropertyManager();
      piVar20 = (int *)param_1[0x19];
      if (piVar20 != (int *)0x0) {
        param_1[0x19] = 0;
        (**(code **)(*piVar20 + 4))((void *)(piVar20));
      }
      (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), iVar10,0xe1d7164f,param_1 + 0x19);
      if (iVar10 == -0x585616ae) {
        iVar10 = param_1[0x3c];
        if (iVar10 == 0xa35d0f5) {
LAB_00e47c38: ;
          piStack_cc = (int *)0x0;
        }
        else if (iVar10 == 0x3360727f) {
LAB_00e47bfb: ;
          piStack_cc = (int *)0x2;
        }
        else if (iVar10 == 0x6aeb96a1) goto LAB_00e47c2e;
      }
      else if (iVar10 == 0x2500e82c) {
        iVar10 = param_1[0x3c];
        if (iVar10 == 0xa35d0f5) {
LAB_00e47c2e: ;
          piStack_cc = (int *)&DAT_00000001;
        }
        else {
          if (iVar10 == 0x3360727f) goto LAB_00e47c38;
          if (iVar10 == 0x6aeb96a1) goto LAB_00e47bfb;
        }
      }
    }
  }
  iVar10 = 0;
  iStack_88 = 0;
  uVar21 = FUN_006a0ae0((int *)param_1[0x19],(int *)0x65263b4,(int)&iStack_88,&iStack_84,unaff_EDI);
  if ((char)uVar21 == '\0') {
    piVar20 = param_1;
    pvVar15 = (void *)FUN_00b3d410();
    uVar21 = FUN_00e3cf60(pvVar15,piVar20);
    if ((char)uVar21 != '\0') {
      if (param_1[9] != 0) {
        FUN_006b5060(&fStack_b0);
        uVar21 = FUN_006a1360((int *)param_1[0x19],0x60b3e8e,&fStack_b0,unaff_EDI,unaff_ESI);
        if ((char)uVar21 != '\0') {
          iVar10 = *(int *)param_1[9];
          uVar21 = SP_cString_c_str((int)&fStack_b0);
          (**(code **)(iVar10 + 0x80))(uVar21);
        }
        SP_cString_cString((int *)&fStack_b0);
      }
      piVar20 = cSPUILayout_FindWindowByID((void *)param_1[3],0x34f77eef,'\x01');
      if (piVar20 != (int *)0x0) {
        if ((param_1[0x35] < 2) && (param_1[0x36] < 1)) {
LAB_00e47fe4: ;
          pcVar18 = *(code **)(*piVar20 + 0x80);
          pwVar22 = L"";
        }
        else {
          (**(code **)(*piVar20 + 0x7c))((void *)(piVar20), 1,1);
          iVar10 = param_1[0x36];
          if (iVar10 < 1) {
            iVar10 = param_1[0x35];
          }
          if (iVar10 == 0) goto LAB_00e47fe4;
          FUN_00881ae0(iVar10,iVar10 >> 0x1f,awStack_80,0x40);
          pcVar18 = *(code **)(*piVar20 + 0x80);
          pwVar22 = awStack_80;
        }
        (*pcVar18)(pwVar22);
      }
      piVar20 = cSPUILayout_FindWindowByID((void *)param_1[3],0x1562b7e4,'\x01');
      if (piVar20 != (int *)0x0) {
        uVar12 = FUN_00b6f0d0(*(uint *)(*(int *)(param_1[0x2a] + 0xc) + 0x2c));
        (**(code **)(*piVar20 + 0x5c))((void *)(piVar20), uVar12);
      }
      piVar20 = cSPUILayout_FindWindowByID((void *)param_1[3],0x15302964,'\x01');
      if (piVar20 != (int *)0x0) {
        uVar12 = FUN_00b6f0d0(*(uint *)(*(int *)(param_1[0x2a] + 0xc) + 0x30));
        (**(code **)(*piVar20 + 0x5c))((void *)(piVar20), uVar12);
      }
      pfStack_d0 = (float *)0x0;
      uVar21 = FUN_006a12a0((int *)param_1[0x19],0x60b3e90,&pfStack_d0,unaff_EDI,unaff_ESI);
      if ((char)uVar21 != '\0') {
        fStack_b0 = 0.0;
        fStack_ac = 0.0;
        fStack_a8 = 0.0;
        if (pfStack_d0 < (float *)0x78f7bdce) {
          if (pfStack_d0 == (float *)0x78f7bdcd) {
            iVar10 = 0;
            goto LAB_00e48119;
          }
          if (pfStack_d0 == (float *)0x251b2c0) {
            iVar10 = 5;
            goto LAB_00e48119;
          }
          if (pfStack_d0 == (float *)0x25a7ca68) {
            iVar10 = 1;
            goto LAB_00e48119;
          }
          if (pfStack_d0 == (float *)0x2b022d18) {
            iVar10 = 2;
            pvVar15 = (void *)FUN_00b3d410();
            pfVar11 = (float *)FUN_00e36fb0(pvVar15,iVar10);
            fStack_b0 = *pfVar11;
            fStack_ac = pfVar11[1];
            fStack_a8 = pfVar11[2];
          }
        }
        else {
          if (pfStack_d0 == (float *)0x86a510bc) {
            iVar10 = 3;
          }
          else if (pfStack_d0 == (float *)0xe50a3d1a) {
            iVar10 = 6;
          }
          else {
            if (pfStack_d0 != (float *)0xf2451b0b) goto LAB_00e48139;
            iVar10 = 4;
          }
LAB_00e48119: ;
          pvVar15 = (void *)FUN_00b3d410();
          pfVar11 = (float *)FUN_00e36fb0(pvVar15,iVar10);
          fStack_b0 = *pfVar11;
          fStack_ac = pfVar11[1];
          fStack_a8 = pfVar11[2];
        }
LAB_00e48139: ;
        piVar20 = cSPUILayout_FindWindowByID((void *)param_1[3],0x60c6db0,'\x01');
        if (piVar20 != (int *)0x0) {
          (**(code **)(*piVar20 + 0x7c))((void *)(piVar20), 1,fStack_b0 != 0.0);
          FUN_00807bb0(piVar20,&fStack_b0,0xffffffff);
        }
      }
    }
    fStack_c0 = 0.0;
    puStack_bc = (undefined *)0x0;
    fStack_b8 = 0.0;
    uVar12 = FUN_006a1250((int *)param_1[0x19],0x60b3e8d,&fStack_c0,unaff_EDI,unaff_ESI);
    if ((char)uVar12 != '\0') {
      piVar20 = cSPUILayout_FindWindowByID((void *)param_1[3],0x60c6db8,'\x01');
      pfVar11 = &fStack_c0;
      pvVar15 = (void *)FUN_00b3d410();
      FUN_00e3b2a0(pvVar15,piVar20,pfVar11);
    }
  }
  else {
    if ((int *)param_1[8] != (int *)0x0) {
      (**(code **)(*(int *)param_1[8] + 0x74))(param_1[0x1d],param_1[0x1c]);
    }
    if (piStack_cc == (int *)0xffffffff) {
      FUN_00410370((int *)param_1[0x19],0x65263c8,&piStack_cc);
    }
    FUN_009e0480(param_1 + 0x14,(undefined4 *)param_1[0x14],(undefined4 *)param_1[0x15]);
    if (0 < iStack_88) {
      piVar20 = param_1 + 10;
      pfStack_c4 = (float *)0x0;
      piStack_c8 = (int *)0x6527160;
      do {
        piVar4 = piStack_c8 + -0x1949c58;
        if (((piVar4 < (int *)0x3) && ((void *)param_1[3] != (void *)0x0)) &&
           (piVar5 = cSPUILayout_FindWindowByID((void *)param_1[3],(int)piStack_c8,'\x01'), piVar5 != (int *)0x0))
        {
          (**(code **)(*piVar5 + 0x5c))((void *)(piVar5), (-(uint)(piVar4 != piStack_cc) & 0xff737374) - 1);
        }
        pfVar11 = (float *)cSPUILayout_FindWindowByID((void *)param_1[3],(int)piStack_c8,'\x01');
        pfStack_d0 = pfVar11;
        if (pfVar11 != (float *)0x0) {
          (**(code **)ghidra_f2p(*pfVar11))((void *)(pfVar11));
        }
        piVar4 = (int *)param_1[0xb];
        if (piVar4 < (int *)param_1[0xc]) {
          param_1[0xb] = (int)(piVar4 + 1);
          if (piVar4 == (int *)0x0) goto LAB_00e47d63;
          *piVar4 = (int)pfVar11;
          if (pfVar11 != (float *)0x0) {
            (**(code **)ghidra_f2p(*pfVar11))((void *)(pfVar11));
            goto LAB_00e47d63;
          }
        }
        else {
          FUN_004b6000(piVar20,piVar4,(int *)&pfStack_d0);
          pfVar11 = pfStack_d0;
LAB_00e47d63: ;
          if (pfVar11 != (float *)0x0) {
            (**(code **)((int)*pfVar11 + 4))();
          }
        }
        if (*(int *)(*piVar20 + iVar10) != 0) {
          puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0xa0,&DAT_013f6b3c,0);
          if (puVar9 == (undefined4 *)0x0) {
            pfVar11 = (float *)0x0;
          }
          else {
            pfVar11 = (float *)FUN_006775f0(puVar9);
          }
          FUN_00677220(pfVar11,*(int **)(*piVar20 + iVar10),1,'\x01');
          fStack_c0 = *(float *)((int)pfStack_c4 + iStack_84);
          puStack_bc = &DAT_00b1b104;
          fStack_b8 = -1.86419e+34;
          FUN_00677700(pfVar11,'\x01',(int *)&fStack_c0);
          pfStack_d0 = pfVar11;
          if (pfVar11 != (float *)0x0) {
            (**(code **)ghidra_f2p(*pfVar11))((void *)(pfVar11));
          }
          piVar4 = (int *)param_1[0x10];
          if (piVar4 < (int *)param_1[0x11]) {
            param_1[0x10] = (int)(piVar4 + 1);
            if (piVar4 == (int *)0x0) goto LAB_00e47e2b;
            *piVar4 = (int)pfVar11;
            if (pfVar11 != (float *)0x0) {
              (**(code **)ghidra_f2p(*pfVar11))((void *)(pfVar11));
              goto LAB_00e47e2b;
            }
          }
          else {
            FUN_00aea5d0(param_1 + 0xf,piVar4,(int *)&pfStack_d0);
            pfVar11 = pfStack_d0;
LAB_00e47e2b: ;
            if (pfVar11 != (float *)0x0) {
              (**(code **)((int)*pfVar11 + 4))();
            }
          }
          if (piStack_cc != (int *)0xffffffff) {
            (**(code **)(**(int **)(*piVar20 + iVar10) + 0x7c))((void *)(*(int *)(*piVar20 + iVar10)), 2,0);
            (**(code **)(**(int **)(*piVar20 + iVar10) + 0x7c))((void *)(*(int *)(*piVar20 + iVar10)), 0x10,1);
          }
        }
        piStack_90 = (int *)0x0;
        piVar5 = (int *)PropertyManager();
        piVar4 = piStack_90;
        if (piStack_90 != (int *)0x0) {
          piStack_90 = (int *)0x0;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        cVar3 = (**(code **)(*piVar5 + 0x2c))
                          ((void *)(piVar5), *(undefined4 *)((int)pfStack_c4 + iStack_84),0xf865c777,&piStack_90);
        if ((cVar3 != '\0') &&
           (uVar12 = FUN_006a11b0(piStack_90,0xd4f639cd,&fStack_b0,unaff_EDI,unaff_ESI),
           (char)uVar12 != '\0')) {
          pfVar11 = (float *)param_1[0x15];
          if (pfVar11 < (float *)param_1[0x16]) {
            param_1[0x15] = (int)(pfVar11 + 3);
            if (pfVar11 != (float *)0x0) {
              *pfVar11 = fStack_b0;
              pfVar11[1] = fStack_ac;
              pfVar11[2] = fStack_a8;
            }
          }
          else {
            FUN_004b5ad0(param_1 + 0x14,pfVar11,&fStack_b0);
          }
        }
        if (piStack_90 != (int *)0x0) {
          (**(code **)(*piStack_90 + 4))((void *)(piStack_90));
        }
        pfStack_c4 = pfStack_c4 + 3;
        piVar4 = (int *)((int)piStack_c8 + 1);
        iVar13 = (int)piStack_c8 + -0x652715f;
        iVar10 = iVar10 + 4;
        piStack_c8 = piVar4;
      } while (iVar13 < iStack_88);
    }
  }
  if ((((int *)param_1[0x19] != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)param_1[0x19] + 0x24))(0x60def8e,&pfStack_d0), cVar3 != '\0'))
     && (*(short *)((int)pfStack_d0 + 0x12) == 1)) {
    pfVar11 = pfStack_d0;
    if (((uint)pfStack_d0[4] & 0x30) != 0) {
      pfVar11 = (float *)ghidra_f2p(*pfStack_d0);
    }
    pfStack_d0 = (float *)CONCAT31(GHIDRA_PART(uint3, pfStack_d0, 1),*(undefined1 *)pfVar11);
    piVar20 = cSPUILayout_FindWindowByID((void *)param_1[3],0x60df097,'\x01');
    if (piVar20 != (int *)0x0) {
      (**(code **)(*piVar20 + 0x7c))((void *)(piVar20), 1,pfStack_d0);
    }
  }
  if ((((int *)param_1[0x19] != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)param_1[0x19] + 0x24))(0x60def8f,&pfStack_d0), cVar3 != '\0'))
     && (*(short *)((int)pfStack_d0 + 0x12) == 1)) {
    pfVar11 = pfStack_d0;
    if (((uint)pfStack_d0[4] & 0x30) != 0) {
      pfVar11 = (float *)ghidra_f2p(*pfStack_d0);
    }
    pfStack_d0 = (float *)CONCAT31(GHIDRA_PART(uint3, pfStack_d0, 1),*(undefined1 *)pfVar11);
    piVar20 = cSPUILayout_FindWindowByID((void *)param_1[3],0x60df098,'\x01');
    if (piVar20 != (int *)0x0) {
      (**(code **)(*piVar20 + 0x7c))((void *)(piVar20), 1,pfStack_d0);
    }
  }
  iVar10 = FUN_00b3d410();
  if (iVar10 != 0) {
    iVar10 = param_1[0x3a];
    if ((iVar10 == -0x68909bbb) || (iVar10 == -0x4f10ec5a)) {
      puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
      if (puVar9 == (undefined4 *)0x0) {
        piVar20 = (int *)0x0;
      }
      else {
        piVar20 = (int *)cSPUILayout_cSPUILayout(puVar9);
      }
      piVar4 = (int *)param_1[5];
      if (piVar20 != piVar4) {
        if (piVar20 != (int *)0x0) {
          (**(code **)(*piVar20 + 4))((void *)(piVar20));
        }
        param_1[5] = (int)piVar20;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 8))((void *)(piVar4));
        }
      }
      fStack_c0 = (float)((-(uint)(param_1[0x3a] != -0x68909bbb) & 0x878404b0) + 0x429ae500);
      fStack_b8 = DAT_015a5b30;
      puStack_bc = (undefined *)0x510a95b;
      cSPUILayout_Init((void *)param_1[5],(int *)&fStack_c0,'\x01',0x5b598fa);
      iVar10 = FUN_00b3d410();
      FUN_008121b0((void *)param_1[5],*(int **)(iVar10 + 0x48),'\x01',0x5b598fa);
      piVar20 = cSPUILayout_FindWindowByID((void *)param_1[5],0x755431d4,'\x01');
      if (piVar20 != (int *)0x0) {
        (**(code **)(*piVar20 + 0x80))((void *)(piVar20), param_1[0x22]);
      }
    }
    else if (iVar10 != -0x3f89b57d) goto LAB_00e48408;
    piVar20 = (int *)param_1[7];
    pvVar15 = (void *)FUN_00b3d410();
    piVar20 = (int *)FUN_00e40670(pvVar15,piVar20);
    if (piVar20 != (int *)0x0) {
      puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
      if (puVar9 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)cSPUILayout_cSPUILayout(puVar9);
      }
      piVar5 = (int *)param_1[4];
      if (piVar4 != piVar5) {
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        param_1[4] = (int)piVar4;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 8))((void *)(piVar5));
        }
      }
      fStack_b0 = -1.300427e-33;
      fStack_ac = 6.801953e-36;
      fStack_a8 = DAT_015a5b30;
      cSPUILayout_Init((void *)param_1[4],(int *)&fStack_b0,'\x01',0x5b598fa);
      FUN_008121b0((void *)param_1[4],piVar20,'\x01',0x5b598fa);
    }
  }
LAB_00e48408: ;
  uStack_8c = 0;
  uVar21 = FUN_006a12a0((int *)param_1[0x19],0x608db3f,&uStack_8c,unaff_EDI,unaff_ESI);
  if ((char)uVar21 != '\0') {
    FUN_0092e3d0(&fStack_b0,2);
    puVar9 = (undefined4 *)0x0;
    iStack_a4 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    FUN_00e45e90(param_1[0x2a],&fStack_b0,uStack_8c,(int *)param_1[0x19]);
    pfStack_b4 = &fStack_b0;
    fStack_c0 = 0.0;
    puStack_bc = (undefined *)0x0;
    fStack_b8 = 0.0;
    if ((uStack_8c == 0x94995d55) || (uStack_8c == 0x1e73d4fa)) {
      puVar14 = (undefined4 *)DoAllocateBuckets_e68c90(0xb0,"UI/TimelineEventSporepediaData",0);
      if (puVar14 != (undefined4 *)0x0) {
        puVar9 = FUN_00dd0ca0(puVar14);
      }
      puVar14 = (undefined4 *)param_1[0x27];
      if (puVar9 != puVar14) {
        if (puVar9 != (undefined4 *)0x0) {
          (**(code **)puVar9[4])((void *)(puVar9 + 4));
        }
        param_1[0x27] = (int)puVar9;
        if (puVar14 != (undefined4 *)0x0) {
          (**(code **)(puVar14[4] + 4))((void *)(puVar14 + 4));
        }
      }
    }
    else {
      puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,"UI/TimelineEventSporepediaData",0);
      if (puVar9 == (undefined4 *)0x0) {
        SP_cSPAssetData_operator(param_1 + 0x27,0);
      }
      else {
        puVar9 = FUN_00dd0da0(puVar9);
        SP_cSPAssetData_operator(param_1 + 0x27,(int)puVar9);
      }
    }
    piVar20 = param_1 + 0x27;
    (**(code **)(*(int *)*piVar20 + 4))((void *)(*piVar20), &fStack_c0);
    (**(code **)(*(int *)*piVar20 + 0xbc))((void *)(*piVar20), 1);
    iVar10 = (**(code **)(*(int *)*piVar20 + 0x24))((void *)(*piVar20));
    if (iVar10 == 0) {
      iVar10 = param_1[0x39];
      uVar21 = 0;
      if (iVar10 < -0x414ad734) {
        if (iVar10 == -0x414ad735) {
          uVar21 = 0xccc35c46;
        }
        else if (iVar10 == -0x5bd98cf5) {
          uVar21 = 0xdfad9f51;
        }
        else if (iVar10 == -0x52a9f7f4) {
          uVar21 = 0x9ea3031a;
        }
      }
      else if (iVar10 == -0x8e05cef) {
        uVar21 = 0x372e2c04;
      }
      else if (iVar10 == 0x2db6dad3) {
        uVar21 = 0x65672ade;
      }
      (**(code **)(*(int *)*piVar20 + 0xc0))((void *)(*piVar20), uVar21);
    }
    piVar4 = cSPUILayout_FindWindowByID((void *)param_1[3],0x608a509,'\x01');
    if (piVar4 != (int *)0x0) {
      puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0x108,"UI/TimelineEventSporepediaView",0);
      if (puVar9 == (undefined4 *)0x0) {
        pfVar11 = (float *)0x0;
      }
      else {
        pfVar11 = (float *)FUN_00657f70(puVar9);
      }
      pfStack_d0 = (float *)param_1[0x26];
      if (pfVar11 != pfStack_d0) {
        if (pfVar11 != (float *)0x0) {
          (**(code **)ghidra_f2p(*pfVar11))((void *)(pfVar11));
        }
        param_1[0x26] = (int)pfVar11;
        if (pfStack_d0 != (float *)0x0) {
          (**(code **)((int)*pfStack_d0 + 4))();
        }
      }
      (**(code **)(*(int *)param_1[0x26] + 0x1c))(piVar4,*piVar20,0,0);
      (**(code **)(*(int *)param_1[0x26] + 0x30))(0,0);
      piVar20 = *(int **)(param_1[0x26] + 0x28);
      if (piVar20 != (int *)0x0) {
        pfVar11 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
        (**(code **)(*piVar20 + 0x74))((void *)(piVar20), pfVar11[2] - *pfVar11,pfVar11[3] - pfVar11[1]);
      }
    }
    if ((iStack_a4 != 0) && (*(int *)(iStack_a4 + -4) != 0)) {
      FUN_00f47380(iStack_a4);
    }
  }
  if ((param_1[0x1a] == 0x278e6ca8) || (param_1[0x1a] == 0x246ba26c)) {
    fStack_c0 = 0.0;
    puStack_bc = (undefined *)0x0;
    fStack_b8 = 0.0;
    fStack_b0 = 0.0;
    fStack_ac = 0.0;
    fStack_a8 = 0.0;
    FUN_00e47100(param_1,&fStack_c0,unaff_EDI,unaff_ESI);
    FUN_00e39420(param_1[0x2a],0x10,&fStack_b0);
    piStack_cc = (int *)0x0;
    piVar4 = (int *)PropertyManager();
    piVar20 = piStack_cc;
    if (piStack_cc != (int *)0x0) {
      piStack_cc = (int *)0x0;
      (**(code **)(*piVar20 + 4))((void *)(piVar20));
    }
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), fStack_b0,fStack_a8,&piStack_cc);
    pfVar11 = &fStack_c0;
    pvVar15 = (void *)FUN_00401090();
    pfStack_d0 = FUN_004df550(pvVar15,(uint *)pfVar11);
    if (pfStack_d0 != (float *)0x0) {
      iVar13 = 0;
      iVar10 = (int)pfStack_d0[0x1b6] - (int)pfStack_d0[0x1b5] >> 2;
      if (0 < iVar10) {
        piVar20 = (int *)ghidra_f2p(pfStack_d0[0x1b5]);
        do {
          if (*(int **)(*piVar20 + 0x130) == piStack_cc) {
            puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0xd0,"UI/TimelineEventEditorVerbIconData",0);
            if (puVar9 == (undefined4 *)0x0) {
              piVar20 = (int *)0x0;
            }
            else {
              piVar20 = FUN_005e5b60(puVar9);
            }
            piVar4 = (int *)param_1[0x28];
            if (piVar20 != piVar4) {
              if (piVar20 != (int *)0x0) {
                (**(code **)*piVar20)((void *)(piVar20));
              }
              param_1[0x28] = (int)piVar20;
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 4))((void *)(piVar4));
              }
            }
            if ((int *)param_1[0x28] == (int *)0x0) {
              pvVar15 = (void *)0x0;
            }
            else {
              pvVar15 = (void *)(**(code **)(*(int *)param_1[0x28] + 0xc))(0x4ac90b5);
            }
            FUN_005e5950(pvVar15,pfStack_d0,*(undefined4 **)((int)pfStack_d0[0x1b5] + iVar13 * 4));
            break;
          }
          iVar13 = iVar13 + 1;
          piVar20 = piVar20 + 1;
        } while (iVar13 < iVar10);
      }
    }
    if (param_1[0x28] == 0) {
      puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0xd0,"UI/TimelineEventEditorVerbIconData",0);
      if (puVar9 == (undefined4 *)0x0) {
        piVar20 = (int *)0x0;
      }
      else {
        piVar20 = FUN_005e5b60(puVar9);
      }
      piVar4 = (int *)param_1[0x28];
      if (piVar20 != piVar4) {
        if (piVar20 != (int *)0x0) {
          (**(code **)*piVar20)((void *)(piVar20));
        }
        param_1[0x28] = (int)piVar20;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      (**(code **)(*(int *)param_1[0x28] + 0x10))(piStack_cc);
    }
    if ((*(int *)(param_1[0x28] + 0xa8) != 0) &&
       (piVar20 = cSPUILayout_FindWindowByID((void *)param_1[3],0x60c6db0,'\x01'), piVar20 != (int *)0x0)) {
      puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0x184,"UI/TimelineEventEditorVerbIcon",0);
      if (puVar9 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_005e2000(puVar9);
      }
      piVar5 = (int *)param_1[0x29];
      if (piVar4 != piVar5) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        param_1[0x29] = (int)piVar4;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      iVar10 = param_1[0x28];
      (**(code **)(*(int *)param_1[0x29] + 0x1c))
                (piVar20,*(undefined4 *)(iVar10 + 0xa8),*(undefined4 *)(iVar10 + 0xac),
                 *(undefined4 *)(iVar10 + 0xb0),iVar10,0,1,0xe816f049,0,0);
      piVar4 = (int *)FUN_007f54d0(param_1[0x29]);
      if (piVar4 != (int *)0x0) {
        pfVar11 = (float *)(**(code **)(*piVar20 + 0x38))((void *)(piVar20));
        pfVar16 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
        (**(code **)(*piVar4 + 0x70))
                  ((void *)(piVar4), ((pfVar16[2] - *pfVar16) - (pfVar11[2] - *pfVar11)) * -0.5,
                   ((pfVar16[3] - pfVar16[1]) - (pfVar11[3] - pfVar11[1])) * -0.5);
        iVar10 = (**(code **)(*piVar20 + 0x38))((void *)(piVar20));
        pfStack_d0 = (float *)ghidra_f2p((*(float *)(iVar10 + 0xc) - *(float *)(iVar10 + 4)));
        fVar19 = FUN_005e2910(param_1[0x29],'\0');
        fVar2 = (float10)ghidra_p2f((void *)(pfStack_d0));
        pfStack_c4 = (float *)0x3f800000;
        ppfVar17 = &pfStack_d0;
        pfStack_d0 = (float *)ghidra_f2p((float)(fVar2 / fVar19));
        if ((float10)1 <= fVar2 / fVar19) {
          ppfVar17 = &pfStack_c4;
        }
        FUN_00808210(piVar20,(int)*ppfVar17);
      }
      pvVar15 = (void *)GetLayerId(param_1[0x29]);
      if ((pvVar15 != (void *)0x0) && (param_1[0x1a] == 0x246ba26c)) {
        FUN_006052c0(pvVar15,0x4d97708);
      }
      piVar20 = (int *)FUN_007f54d0(param_1[0x29]);
      if ((piVar20 != (int *)0x0) &&
         (piVar20 = (int *)(**(code **)(*piVar20 + 0xf0))((void *)(piVar20), 0x6283c92,1), piVar20 != (int *)0x0)) {
        (**(code **)(*piVar20 + 0x7c))((void *)(piVar20), 0x10,1);
      }
    }
    if (piStack_cc != (int *)0x0) {
      (**(code **)(*piStack_cc + 4))((void *)(piStack_cc));
    }
  }
  piVar20 = cSPUILayout_FindWindowByID((void *)param_1[3],0x7f214c0,'\x01');
  if (((piVar20 != (int *)0x0) && (param_1[0x2a] != 0)) && (param_1[0x1a] == -0x443d5b11)) {
    FUN_00806a60(piVar20,(void *)param_1[3],
                 *(int *)(*(int *)(param_1[0x2a] + 0xc) + 0x68) + 0x7d21870,0xffffffff);
  }
  piVar20 = cSPUILayout_FindWindowByID((void *)param_1[3],0x53d6fe2a,'\x01');
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[3],0x53d6fe30,'\x01');
  if (((piVar4 != (int *)0x0) && (piVar20 != (int *)0x0)) &&
     ((param_1[0x2a] != 0 && (param_1[0x1a] == 0x1af2f7b7)))) {
    fStack_c0 = *(float *)(*(int *)(param_1[0x2a] + 0xc) + 100);
    puStack_bc = (undefined *)0x30bdee3;
    fStack_b8 = (float)DAT_015a5b50;
    piStack_c8 = (int *)0x0;
    piVar8 = (int *)FUN_0067dcd0();
    piVar5 = piStack_c8;
    if (piStack_c8 != (int *)0x0) {
      piStack_c8 = (int *)0x0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    cVar3 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8), &fStack_c0,&piStack_c8,0,0,0,0);
    if (cVar3 != '\0') {
      if (unaff_EDI == (int *)0x0) {
        return;
      }
      iVar10 = (**(code **)(*unaff_EDI + 0xc))((void *)(unaff_EDI), 0x30bdee3);
      if (iVar10 != 0) {
        iVar13 = *piVar20;
        uVar21 = FUN_00550880(iVar10);
        (**(code **)(iVar13 + 0x80))(uVar21);
        iVar13 = *piVar4;
        uVar21 = FUN_00414e10(iVar10);
        (**(code **)(iVar13 + 0x80))(uVar21);
      }
    }
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
  }
  return;
}
#undef pfStack_d0
#undef piStack_cc
#undef piStack_c8
#undef pfStack_c4
#undef fStack_c0
#undef puStack_bc
#undef fStack_b8
#undef pfStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef iStack_a4
#undef uStack_a0
#undef uStack_9c
#undef piStack_90
#undef uStack_8c
#undef iStack_88
#undef iStack_84
#undef awStack_80
#undef DAT_015a5b30
#define DAT_015a5b30 (*(undefined4 *)GIMG(0x15a5b30))

// FUN_00e48bb0 @ 0x00e48bb0 (SporeApp(V2).c:1635619) [vcall_this]
void FUN_00e48bb0(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  *(undefined1 *)(param_1 + 0x6d) = 0;
  if (*(int **)(param_1 + 0x98) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x98) + 0x20))((void *)(*(int *)(param_1 + 0x98)));
    piVar1 = *(int **)(param_1 + 0x98);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x98) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x9c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x9c) + 8))((void *)(*(int *)(param_1 + 0x9c)));
    iVar3 = *(int *)(param_1 + 0x9c);
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x9c) = 0;
      (**(code **)(*(int *)(iVar3 + 0x10) + 4))((void *)(iVar3 + 0x10));
    }
  }
  if (*(int **)(param_1 + 0xa4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xa4) + 0x28))((void *)(*(int *)(param_1 + 0xa4)));
    piVar1 = *(int **)(param_1 + 0xa4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xa4) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0xa0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xa0) + 0x14))((void *)(*(int *)(param_1 + 0xa0)));
    piVar1 = *(int **)(param_1 + 0xa0);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xa0) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x108))((void *)(*(int *)(param_1 + 0x20)), param_1);
    piVar1 = *(int **)(param_1 + 0x20);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x10),'\x01');
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(void **)(param_1 + 0x14) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x14),'\x01');
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0xc),'\x01');
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = (int *)(param_1 + 0x3c);
  iVar3 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2;
  if (0 < iVar3) {
    do {
      (**(code **)(**(int **)(*piVar1 + iVar2 * 4) + 0x24))((void *)(*(int *)(*piVar1 + iVar2 * 4)));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  FUN_00e25bd0(piVar1,(int *)*piVar1,*(int **)(param_1 + 0x40));
  FUN_00e25bd0((void *)(param_1 + 0x28),*(int **)(param_1 + 0x28),*(int **)(param_1 + 0x2c));
  iVar2 = (int)((ulonglong)
                ((longlong)(*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50)) * -0x2aaaaaab) >>
               0x20);
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + ((iVar2 >> 1) - (iVar2 >> 0x1f)) * 0xc;
  iVar2 = 0;
  iVar3 = *(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 2;
  if (0 < iVar3) {
    do {
      FUN_00e48bb0(*(int *)(*(int *)(param_1 + 0xc0) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return;
}

// FUN_00e48dc0 @ 0x00e48dc0 (SporeApp(V2).c:1635719) [ci_lift, code_label, frame]
#undef DAT_015a5b30
#define DAT_015a5b30 (*(float *)GIMG(0x15a5b30))
void FUN_00e48dc0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00e48da0();
  int *this;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  if (*(char *)((int)param_1 + 0x6d) == '\0') {
    if ((param_1[7] != 0) && (param_1[6] != 0)) {
      puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
      if (puVar1 == (undefined4 *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)cSPUILayout_cSPUILayout(puVar1);
      }
      this = param_1 + 3;
      FUN_00572620(this,piVar2);
      local_c[0] = param_1[6];
      local_c[2] = DAT_015a5b30;
      local_c[1] = 0x510a95b;
      cSPUILayout_Init((void *)*this,local_c,'\x01',0x5b598fa);
      FUN_008121b0((void *)*this,(int *)param_1[7],'\x01',0x5b598fa);
      FUN_00810090((void *)*this,&LAB_00e48da0,param_1);
      FUN_00e47930(param_1);
    }
    *(undefined1 *)((int)param_1 + 0x6d) = 1;
  }
  iVar3 = 0;
  iVar4 = param_1[0x31] - param_1[0x30] >> 2;
  if (0 < iVar4) {
    do {
      FUN_00e48dc0(*(int **)(param_1[0x30] + iVar3 * 4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  FUN_00e46020(param_1,(uint)*(byte *)(param_1 + 0x1b));
  return;
}
#undef local_c
#undef DAT_015a5b30
#define DAT_015a5b30 (*(undefined4 *)GIMG(0x15a5b30))

// FUN_00e48eb0 @ 0x00e48eb0 (SporeApp(V2).c:1635764) [ci_lift, regvars, vcall_this]
void FUN_00e48eb0_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  void *unaff_EBP;
  undefined4 unaff_retaddr;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  piVar2 = (int *)PropertyManager();
  piVar3 = *(int **)((int)this + 100);
  puVar1 = (undefined4 *)((int)this + 100);
  if (piVar3 != (int *)0x0) {
    *puVar1 = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uVar5 = 0xe1d7164f;
  puVar4 = param_2;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_2,0xe1d7164f,puVar1);
  FUN_006a12a0((int *)*puVar1,0x91ad064,(int *)((int)this + 0xe4),puVar4,uVar5);
  piVar3 = FUN_00e3ec20(unaff_EBP,(int *)((int)this + 0xe4));
  FUN_00e46600(this,(int *)*piVar3,param_2,unaff_retaddr,param_1);
  return;
}

// FUN_00e48f30 @ 0x00e48f30 (SporeApp(V2).c:1635793) [ci_lift, unknown_ret]
undefined4 FUN_00e48f30_ghidra(void *this, undefined4 param_1, int param_2)
{
  undefined4 *puVar1;
  
  *(int *)((int)this + 0xa8) = param_2;
  if (param_2 != 0) {
    puVar1 = (undefined4 *)**(undefined4 **)(param_2 + 0xc);
    *(undefined4 **)((int)this + 0x68) = puVar1;
    FUN_00e48eb0(this,param_1,puVar1);
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e48f60 @ 0x00e48f60 (SporeApp(V2).c:1635810)
void FUN_00e48f60(int param_1)
{
  int iVar1;
  int iVar2;
  
  FUN_00e48bb0(param_1);
  iVar2 = 0;
  iVar1 = *(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 2;
  if (0 < iVar1) {
    do {
      FUN_00e48f60(*(int *)(*(int *)(param_1 + 0xc0) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

// FUN_00e48fa0 @ 0x00e48fa0 (SporeApp(V2).c:1635830) [frame, vcall_this]
void FUN_00e48fa0(void *this, undefined4 *param_1, undefined4 param_2, undefined4 param_3, double param_4_)
{
  GHIDRA_FRAME(0x50);
  float param_4 = (float)param_4_;
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  void *this_00;
  int iVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define aiStack_28 GHIDRA_FARR(int, [2], 0x28)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  iVar5 = 0;
  uVar6 = *(int *)((int)this + 0xc4) - *(int *)((int)this + 0xc0) >> 2;
  if ((0 < (int)uVar6) && (local_40 = uVar6, iVar2 = FUN_00b3d410(), iVar2 != 0)) {
    local_48 = *(float *)((int)this + 0x70) + param_4;
    local_38 = 0;
    local_3c = 0;
    local_44 = param_4;
    if (*(int **)((int)this + 0x1c) == (int *)0x0) {
      local_30 = 0.0;
    }
    else {
      iVar2 = (**(code **)(**(int **)((int)this + 0x1c) + 0x38))((void *)(*(int *)((int)this + 0x1c)));
      local_30 = *(float *)(iVar2 + 0xc) - *(float *)(iVar2 + 4);
    }
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    FUN_004afc80(local_14,uVar6);
    fVar10 = local_44;
    fVar8 = local_48;
    if (0 < (int)uVar6) {
      do {
        iVar2 = *(int *)(*(int *)((int)this + 0xc0) + iVar5 * 4);
        fVar9 = 0.0;
        if ((*(int *)(iVar2 + 0x68) != 0x6701aff5) && (*(int *)(iVar2 + 0xa8) != 0)) {
          uStack_20 = 0;
          uStack_1c = 0;
          uStack_18 = 0;
          FUN_00e39420(*(int *)(iVar2 + 0xa8),0x10,&uStack_20);
          piStack_4c = (int *)0x0;
          piVar3 = (int *)PropertyManager();
          piVar4 = piStack_4c;
          if (piStack_4c != (int *)0x0) {
            piStack_4c = (int *)0x0;
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
          (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uStack_20,uStack_18,&piStack_4c);
          iVar7 = 0;
          if (((piStack_4c != (int *)0x0) &&
              (cVar1 = (**(code **)(*piStack_4c + 0x24))((void *)(piStack_4c), 0x1ef3be2,&puStack_2c), cVar1 != '\0')) &&
             (*(short *)((int)puStack_2c + 0x12) == 9)) {
            piVar4 = FUN_0041e990(puStack_2c);
            iVar7 = *piVar4;
          }
          piVar4 = aiStack_28;
          this_00 = (void *)FUN_00b3d410();
          piVar4 = FUN_00e40010(this_00,piVar4,iVar2);
          fVar10 = (float)piVar4[1];
          if (iVar7 == 1) {
            fVar8 = (float)local_3c;
            local_3c = local_3c + 1;
            local_48 = (float)local_3c * fVar10 + *(float *)((int)this + 0x70) + param_4;
            fStack_34 = (fVar8 + 0.5) * fVar10 + *(float *)((int)this + 0x70) * 0.5;
          }
          else {
            fStack_34 = (*(float *)((int)this + 0x70) * -0.5 - fVar10 * 0.5) -
                        (float)local_38 * fVar10;
            local_38 = local_38 + 1;
            local_44 = param_4 - (float)local_38 * fVar10;
          }
          uVar6 = local_40;
          fVar9 = fStack_34;
          fVar10 = local_44;
          fVar8 = local_48;
          if (piStack_4c != (int *)0x0) {
            (**(code **)(*piStack_4c + 4))((void *)(piStack_4c));
            uVar6 = local_40;
            fVar9 = fStack_34;
            fVar10 = local_44;
            fVar8 = local_48;
          }
        }
        *(float *)(local_14[0] + iVar5 * 4) = fVar9;
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)uVar6);
    }
    param_4 = 0.0;
    if (0.0 <= fVar10) {
      if (local_30 < fVar8) {
        param_4 = local_30 - fVar8;
      }
    }
    else {
      param_4 = -fVar10;
    }
    iVar5 = 0;
    if (0 < (int)local_40) {
      do {
        FUN_00e46d80(*(void **)(*(int *)((int)this + 0xc0) + iVar5 * 4),*param_1,(float)param_1[1],
                     param_3,0.0,*(float *)(local_14[0] + iVar5 * 4) + param_4,'\x01');
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)local_40);
    }
    if ((local_14[0] != 0) && (*(int *)(local_14[0] + -4) != 0)) {
      FUN_00f47380(local_14[0]);
    }
  }
  return;
}
#undef piStack_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef fStack_34
#undef local_30
#undef puStack_2c
#undef aiStack_28
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef local_14

// FUN_00e492d0 @ 0x00e492d0 (SporeApp(V2).c:1635962) [vcall_this]
void FUN_00e492d0(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,0xf62def,0xffffd8f1);
  if (*(undefined4 **)(param_1 + 0x90) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x90))((void *)(*(int *)(param_1 + 0x90)), 1);
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x14))((void *)(*(int *)(param_1 + 0x14)));
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x10),'\x01');
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
                    // WARNING: Could not recover jumptable at 0x00e4934d. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}
