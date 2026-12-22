/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0095dd00 @ 0x0095dd00 (SporeApp(V2).c:865502) [frame, vcall_this]
int FUN_0095dd00(void *this, int *param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  iVar3 = *(int *)(*(int *)this + 0xc);
  iVar4 = *(int *)(*(int *)this + 0x10);
  do {
    if (iVar4 == 0) {
      return 0;
    }
    if ((*(ushort *)(iVar3 + 0xc) & 0xfff) == 1) {
      cVar1 = (**(code **)(*(int *)(iVar3 + 4) + 8))((void *)(iVar3 + 4), local_c,this,iVar3,param_3);
      if ((cVar1 != '\0') && (iVar2 = FUN_0095dd00(local_c,param_1,param_2,param_3), iVar2 != 0)) {
        return iVar2;
      }
    }
    else if (*(int *)(iVar3 + 8) == param_2) {
      *param_1 = *(int *)this;
      param_1[2] = *(int *)((int)this + 8);
      param_1[1] = *(int *)((int)this + 4);
      return iVar3;
    }
    iVar4 = iVar4 + -1;
    iVar3 = iVar3 + 0x18;
  } while( true );
}
#undef local_c

// FUN_0095dda0 @ 0x0095dda0 (SporeApp(V2).c:865536) [ci_lift, frame]
undefined4 FUN_0095dda0_ghidra(void *this, int param_1, undefined4 *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  undefined4 uVar2;
  uint3 uVar5;
  short *psVar3;
  int *piVar4;
  int *piVar6;
  uint uVar7;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar6 = *(int **)((int)this + 4);
  if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
    uVar2 = (*(code *)*piVar6)(param_1,param_2,this,param_3);
    return uVar2;
  }
  uVar5 = (uint3)((uint)piVar6 >> 8);
  if ((short)*(ushort *)((int)this + 0xc) < 0) {
    return (uint)uVar5 << 8;
  }
  if (param_2[2] != *(uint *)((int)this + 0x14)) {
    return (uint)uVar5 << 8;
  }
  if ((piVar6 == (int *)0x0) || ((code *)piVar6[2] == (code *)0x0)) {
    local_14 = (int *)(*(int *)(param_1 + 4) + *(int *)((int)this + 0x10));
    local_18 = *(int *)(&DAT_0154eea0 + (*(ushort *)((int)this + 0xc) & 0xfff) * 4);
    local_10 = param_2[2];
  }
  else {
    (*(code *)piVar6[2])(&local_18,param_1,this,param_3);
  }
  piVar6 = (int *)param_2[1];
  piStack_c = local_14;
  if (local_14 != piVar6) {
    iVar1 = *(int *)(local_18 + 8);
    piVar4 = local_14;
    switch(*(ushort *)((int)this + 0xc) & 0xfff) {
    case 2: ;
    case 3: ;
    case 4: ;
    case 5: ;
    case 6: ;
    case 7: ;
    case 8: ;
    case 9: ;
    case 10: ;
    case 0xb: ;
    case 0xc: ;
    case 0xd: ;
    case 0xe: ;
    case 0xf: ;
    case 0x10: ;
    case 0x11: ;
    case 0x13: ;
      piStack_c = memcpy(local_14,piVar6,iVar1 * local_10);
      break;
    case 0x12: ;
      uVar7 = 0;
      if (local_10 != 0) {
        do {
          psVar3 = (short *)*piVar6;
          if (psVar3 == (short *)0x0) {
            psVar3 = (short *)FUN_005726c0(piVar4);
          }
          else if (psVar3 != (short *)*piVar4) {
            psVar3 = (short *)FUN_005c3d90(piVar4,psVar3);
          }
          uVar7 = uVar7 + 1;
          piVar6 = piVar6 + 1;
          piVar4 = piVar4 + 4;
        } while (uVar7 < local_10);
        return CONCAT31((int3)((uint)psVar3 >> 8),1);
      }
      break;
    case 0x14: ;
      piStack_c = (int *)*param_2;
      uStack_4 = param_2[2];
      uVar7 = 0;
      piStack_8 = piVar6;
      if (local_10 != 0) {
        while (piVar4 = (int *)FUN_0095db50(&local_18,(int)&piStack_c), (char)piVar4 != '\0') {
          piStack_8 = (int *)((int)piStack_8 + iVar1);
          local_14 = (int *)((int)local_14 + iVar1);
          uVar7 = uVar7 + 1;
          if (local_10 <= uVar7) {
            return CONCAT31((int3)((uint)piVar4 >> 8),1);
          }
        }
        goto switchD_0095de7a_default;
      }
      break;
    default: ;
switchD_0095de7a_default: ;
      return (uint)piVar4 & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)piStack_c >> 8),1);
}
#undef local_18
#undef local_14
#undef local_10
#undef piStack_c
#undef piStack_8
#undef uStack_4

// FUN_0095df60 @ 0x0095df60 (SporeApp(V2).c:865643)
void FUN_0095df60(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar1 = *param_2;
  fVar2 = param_3[1];
  fVar3 = param_3[6];
  fVar4 = param_3[5];
  fVar5 = param_3[2];
  fVar6 = param_2[1];
  fVar7 = param_3[9];
  fVar8 = param_3[10];
  fVar9 = param_2[2];
  *param_1 = fVar9 * param_3[8] + fVar6 * param_3[4] + fVar1 * *param_3;
  param_1[1] = fVar7 * fVar9 + fVar2 * fVar1 + fVar4 * fVar6;
  param_1[2] = fVar8 * fVar9 + fVar5 * fVar1 + fVar3 * fVar6;
  return;
}

// FUN_0095e040 @ 0x0095e040 (SporeApp(V2).c:865673)
float10 FUN_0095e040(float *param_1)
{
  return ((((float10)param_1[2] * (float10)param_1[4] * (float10)param_1[9] +
           (float10)param_1[1] * (float10)param_1[6] * (float10)param_1[8] +
           (float10)*param_1 * (float10)param_1[5] * (float10)param_1[10]) -
          (float10)*param_1 * (float10)param_1[6] * (float10)param_1[9]) -
         (float10)param_1[1] * (float10)param_1[10] * (float10)param_1[4]) -
         (float10)param_1[2] * (float10)param_1[5] * (float10)param_1[8];
}

// FUN_0095e0b0 @ 0x0095e0b0 (SporeApp(V2).c:865686)
uint FUN_0095e0b0(float *param_1, float *param_2)
{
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
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  
  fVar1 = param_1[10];
  fVar2 = param_1[0xb];
  fVar3 = param_1[0xe];
  fVar4 = param_1[9];
  fVar5 = param_1[5];
  fVar6 = param_1[4];
  fVar7 = param_1[6];
  fVar8 = param_1[7];
  fVar9 = param_1[8];
  fVar10 = param_1[0xc];
  fVar29 = param_1[0xd];
  fVar11 = param_1[0xf];
  fVar21 = fVar11 * fVar1 - fVar3 * fVar2;
  fVar17 = fVar29 * fVar2 - fVar11 * fVar4;
  fVar12 = fVar11 * fVar4 - fVar29 * fVar2;
  fVar27 = fVar3 * fVar4 - fVar29 * fVar1;
  fVar28 = fVar27 * fVar8 + fVar17 * fVar7 + fVar21 * fVar5;
  fVar24 = fVar10 * fVar2 - fVar11 * fVar9;
  fVar18 = fVar3 * fVar9 - fVar10 * fVar1;
  fVar19 = -(fVar18 * fVar8 + fVar24 * fVar7 + fVar21 * fVar6);
  fVar13 = fVar10 * fVar1 - fVar3 * fVar9;
  fVar22 = fVar29 * fVar9 - fVar10 * fVar4;
  fVar25 = fVar22 * fVar8 + fVar12 * fVar6 + fVar24 * fVar5;
  fVar14 = -(fVar13 * fVar5 + fVar22 * fVar7 + fVar27 * fVar6);
  fVar15 = fVar14 * param_1[3] + fVar25 * param_1[2] + fVar19 * param_1[1] + fVar28 * *param_1;
  if (ABS(fVar15) < 1e-06) {
    return (uint)param_1 & 0xffffff00;
  }
  fVar15 = 1.0 / fVar15;
  fVar16 = fVar15 * *param_1;
  fVar20 = fVar15 * param_1[1];
  fVar23 = fVar15 * param_1[2];
  fVar26 = fVar15 * param_1[3];
  *param_2 = fVar15 * fVar28;
  param_2[1] = -(fVar27 * fVar26 + fVar17 * fVar23 + fVar21 * fVar20);
  fVar28 = fVar11 * fVar7 - fVar3 * fVar8;
  fVar30 = fVar3 * fVar5 - fVar29 * fVar7;
  param_2[2] = (fVar29 * fVar8 - fVar11 * fVar5) * fVar23 + fVar30 * fVar26 + fVar28 * fVar20;
  fVar31 = fVar2 * fVar7 - fVar1 * fVar8;
  fVar17 = fVar1 * fVar5 - fVar4 * fVar7;
  param_2[3] = -((fVar4 * fVar8 - fVar2 * fVar5) * fVar23 + fVar17 * fVar26 + fVar31 * fVar20);
  param_2[4] = fVar15 * fVar19;
  param_2[5] = fVar18 * fVar26 + fVar24 * fVar23 + fVar21 * fVar16;
  fVar18 = fVar10 * fVar8 - fVar11 * fVar6;
  param_2[6] = -((fVar3 * fVar6 - fVar10 * fVar7) * fVar26 + fVar18 * fVar23 + fVar28 * fVar16);
  fVar19 = fVar9 * fVar8 - fVar2 * fVar6;
  param_2[7] = (fVar1 * fVar6 - fVar9 * fVar7) * fVar26 + fVar19 * fVar23 + fVar31 * fVar16;
  param_2[8] = fVar15 * fVar25;
  param_2[9] = -(fVar22 * fVar26 + fVar12 * fVar16 + fVar24 * fVar20);
  fVar12 = fVar29 * fVar6 - fVar10 * fVar5;
  param_2[10] = (fVar11 * fVar5 - fVar29 * fVar8) * fVar16 + fVar12 * fVar26 + fVar18 * fVar20;
  fVar29 = fVar4 * fVar6 - fVar9 * fVar5;
  param_2[0xb] = -((fVar2 * fVar5 - fVar4 * fVar8) * fVar16 + fVar29 * fVar26 + fVar19 * fVar20);
  param_2[0xc] = fVar15 * fVar14;
  param_2[0xd] = fVar13 * fVar20 + fVar22 * fVar23 + fVar27 * fVar16;
  param_2[0xe] = -((fVar10 * fVar7 - fVar3 * fVar6) * fVar20 + fVar12 * fVar23 + fVar30 * fVar16);
  param_2[0xf] = (fVar9 * fVar7 - fVar1 * fVar6) * fVar20 + fVar29 * fVar23 + fVar17 * fVar16;
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}

// SetIdentity @ 0x0095e7a0 (SporeApp(V2).c:865783)
void SetIdentity(undefined4 *param_1)
{
  param_1[0x10] = 0;
  *param_1 = 0x3f800000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0x3f800000;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x3f800000;
  return;
}

// FUN_0095e810 @ 0x0095e810 (SporeApp(V2).c:865808)
void FUN_0095e810(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *(undefined4 *)((int)this + 0x40) = 1;
  uVar2 = *param_2;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)this = uVar2;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  uVar2 = param_2[1];
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x14) = uVar2;
  uVar2 = param_2[2];
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x28) = uVar2;
  uVar2 = param_1[1];
  uVar1 = param_1[2];
  *(undefined4 *)((int)this + 0x30) = *param_1;
  *(undefined4 *)((int)this + 0x34) = uVar2;
  *(undefined4 *)((int)this + 0x38) = uVar1;
  *(undefined4 *)((int)this + 0x3c) = 0x3f800000;
  return;
}

// FUN_0095e890 @ 0x0095e890 (SporeApp(V2).c:865841)
void FUN_0095e890(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (*(int *)((int)this + 0x40) == 0) {
    *(undefined4 *)((int)this + 0x40) = 1;
  }
  fVar1 = *(float *)((int)this + 0x3c);
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar4 = param_1[2];
  *(float *)((int)this + 0x30) = *(float *)((int)this + 0x30) + fVar1 * fVar2;
  *(float *)((int)this + 0x34) = *(float *)((int)this + 0x34) + fVar1 * fVar3;
  *(float *)((int)this + 0x38) = *(float *)((int)this + 0x38) + fVar1 * fVar4;
  *(float *)((int)this + 0x3c) = *(float *)((int)this + 0x3c) + fVar1 * 0.0;
  if (*(int *)((int)this + 0x40) == 3) {
    fVar1 = *(float *)((int)this + 0x2c);
    *(float *)((int)this + 0x20) = *(float *)((int)this + 0x20) + fVar1 * fVar2;
    *(float *)((int)this + 0x24) = *(float *)((int)this + 0x24) + fVar1 * fVar3;
    *(float *)((int)this + 0x28) = *(float *)((int)this + 0x28) + fVar1 * fVar4;
    *(float *)((int)this + 0x2c) = *(float *)((int)this + 0x2c) + fVar1 * 0.0;
    fVar1 = *(float *)((int)this + 0x1c);
    *(float *)((int)this + 0x10) = *(float *)((int)this + 0x10) + fVar1 * fVar2;
    *(float *)((int)this + 0x14) = *(float *)((int)this + 0x14) + fVar1 * fVar3;
    *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + fVar1 * fVar4;
    *(float *)((int)this + 0x1c) = *(float *)((int)this + 0x1c) + fVar1 * 0.0;
    fVar1 = *(float *)((int)this + 0xc);
    *(float *)((int)this + 4) = fVar1 * fVar3 + *(float *)((int)this + 4);
    *(float *)this = *(float *)this + fVar1 * fVar2;
    *(float *)((int)this + 8) = fVar1 * fVar4 + *(float *)((int)this + 8);
    *(float *)((int)this + 0xc) = *(float *)((int)this + 0xc) + fVar1 * 0.0;
  }
  return;
}

// EA_UTFWin_Transform_Scale @ 0x0095ea30 (SporeApp(V2).c:865882) [ci_lift, unknown_ret]
undefined4 EA_UTFWin_Transform_Scale_ghidra(void *this, float *param_1)
{
  if (*(int *)((int)this + 0x40) == 0) {
    *(undefined4 *)((int)this + 0x40) = 1;
  }
  *(float *)this = *param_1 * *(float *)this;
  *(float *)((int)this + 4) = param_1[1] * *(float *)((int)this + 4);
  *(float *)((int)this + 8) = param_1[2] * *(float *)((int)this + 8);
  *(float *)((int)this + 0x10) = *(float *)((int)this + 0x10) * *param_1;
  *(float *)((int)this + 0x14) = *(float *)((int)this + 0x14) * param_1[1];
  *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) * param_1[2];
  *(float *)((int)this + 0x20) = *(float *)((int)this + 0x20) * *param_1;
  *(float *)((int)this + 0x24) = *(float *)((int)this + 0x24) * param_1[1];
  *(float *)((int)this + 0x28) = *(float *)((int)this + 0x28) * param_1[2];
  *(float *)((int)this + 0x30) = *(float *)((int)this + 0x30) * *param_1;
  *(float *)((int)this + 0x34) = *(float *)((int)this + 0x34) * param_1[1];
  *(float *)((int)this + 0x38) = *(float *)((int)this + 0x38) * param_1[2];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0095eb00 @ 0x0095eb00 (SporeApp(V2).c:865905) [ci_lift, unknown_ret]
undefined4 FUN_0095eb00_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  
  if (*(int *)((int)this + 0x40) < 2) {
    *(undefined4 *)((int)this + 0x40) = 2;
  }
  fVar1 = *(float *)((int)this + 0x18);
  fVar7 = (float10)fsin((float10)param_1);
  fVar2 = *(float *)((int)this + 4);
  fVar3 = *(float *)((int)this + 0x24);
  fVar4 = *(float *)((int)this + 0x34);
  fVar5 = (float)fVar7;
  fVar7 = (float10)fcos((float10)param_1);
  fVar6 = (float)fVar7;
  *(float *)((int)this + 4) = fVar2 * fVar6 - *(float *)((int)this + 8) * fVar5;
  *(float *)((int)this + 8) = *(float *)((int)this + 8) * fVar6 + fVar2 * fVar5;
  *(float *)((int)this + 0x18) = fVar1 * fVar6 + *(float *)((int)this + 0x14) * fVar5;
  *(float *)((int)this + 0x14) = *(float *)((int)this + 0x14) * fVar6 - fVar1 * fVar5;
  *(float *)((int)this + 0x24) = fVar3 * fVar6 - *(float *)((int)this + 0x28) * fVar5;
  *(float *)((int)this + 0x28) = *(float *)((int)this + 0x28) * fVar6 + fVar3 * fVar5;
  *(float *)((int)this + 0x34) = fVar4 * fVar6 - *(float *)((int)this + 0x38) * fVar5;
  *(float *)((int)this + 0x38) = *(float *)((int)this + 0x38) * fVar6 + fVar4 * fVar5;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0095ec30 @ 0x0095ec30 (SporeApp(V2).c:865940) [ci_lift, unknown_ret]
undefined4 FUN_0095ec30_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  
  if (*(int *)((int)this + 0x40) < 2) {
    *(undefined4 *)((int)this + 0x40) = 2;
  }
  fVar1 = *(float *)((int)this + 0x18);
  fVar7 = (float10)fsin((float10)param_1);
  fVar2 = *(float *)this;
  fVar3 = *(float *)((int)this + 0x20);
  fVar4 = *(float *)((int)this + 0x30);
  fVar5 = (float)fVar7;
  fVar7 = (float10)fcos((float10)param_1);
  fVar6 = (float)fVar7;
  *(float *)this = *(float *)((int)this + 8) * fVar5 + fVar2 * fVar6;
  *(float *)((int)this + 8) = *(float *)((int)this + 8) * fVar6 - fVar2 * fVar5;
  *(float *)((int)this + 0x18) = fVar1 * fVar6 - *(float *)((int)this + 0x10) * fVar5;
  *(float *)((int)this + 0x10) = fVar1 * fVar5 + *(float *)((int)this + 0x10) * fVar6;
  *(float *)((int)this + 0x20) = *(float *)((int)this + 0x28) * fVar5 + fVar3 * fVar6;
  *(float *)((int)this + 0x28) = *(float *)((int)this + 0x28) * fVar6 - fVar3 * fVar5;
  *(float *)((int)this + 0x30) = *(float *)((int)this + 0x38) * fVar5 + fVar4 * fVar6;
  *(float *)((int)this + 0x38) = *(float *)((int)this + 0x38) * fVar6 - fVar4 * fVar5;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// EA_UTFWin_Transform_ZRotate @ 0x0095ed60 (SporeApp(V2).c:865975) [ci_lift, unknown_ret]
undefined4 EA_UTFWin_Transform_ZRotate_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  
  if (*(int *)((int)this + 0x40) < 2) {
    *(undefined4 *)((int)this + 0x40) = 2;
  }
  fVar1 = *(float *)((int)this + 0x10);
  fVar6 = (float10)fsin((float10)param_1);
  fVar2 = *(float *)((int)this + 4);
  fVar3 = *(float *)((int)this + 0x24);
  fVar4 = (float)fVar6;
  fVar6 = (float10)fcos((float10)param_1);
  fVar5 = (float)fVar6;
  *(float *)((int)this + 4) = fVar2 * fVar5 + *(float *)this * fVar4;
  *(float *)this = *(float *)this * fVar5 - fVar2 * fVar4;
  *(float *)((int)this + 0x24) = fVar3 * fVar5 + *(float *)((int)this + 0x20) * fVar4;
  *(float *)((int)this + 0x20) = *(float *)((int)this + 0x20) * fVar5 - fVar3 * fVar4;
  *(float *)((int)this + 0x10) = fVar1 * fVar5 - *(float *)((int)this + 0x14) * fVar4;
  *(float *)((int)this + 0x14) = *(float *)((int)this + 0x14) * fVar5 + fVar1 * fVar4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// ProjectiveShear @ 0x0095ee40 (SporeApp(V2).c:866006)
void ProjectiveShear(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  
  if (*(int *)((int)this + 0x40) < 3) {
    *(undefined4 *)((int)this + 0x40) = 3;
  }
  fVar1 = 1.0 / param_1;
  *(float *)((int)this + 0xc) = *(float *)((int)this + 8) * fVar1 + *(float *)((int)this + 0xc);
  *(float *)((int)this + 0x1c) = *(float *)((int)this + 0x18) * fVar1 + *(float *)((int)this + 0x1c)
  ;
  *(float *)((int)this + 0x2c) = *(float *)((int)this + 0x28) * fVar1 + *(float *)((int)this + 0x2c)
  ;
  *(float *)((int)this + 0x3c) = *(float *)((int)this + 0x38) * fVar1 + *(float *)((int)this + 0x3c)
  ;
  return;
}

// FUN_0095eeb0 @ 0x0095eeb0 (SporeApp(V2).c:866027) [ci_lift, unknown_ret]
undefined4 FUN_0095eeb0_ghidra(void *this, float *param_1, float *param_2)
{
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
  
  fVar1 = *param_2;
  fVar2 = *(float *)((int)this + 4);
  fVar3 = *(float *)((int)this + 0x18);
  fVar4 = *(float *)((int)this + 0x14);
  fVar5 = *(float *)((int)this + 8);
  fVar6 = param_2[1];
  fVar7 = *(float *)((int)this + 0x24);
  fVar8 = param_2[2];
  fVar9 = *(float *)((int)this + 0x28);
  fVar10 = *(float *)((int)this + 0x34);
  fVar11 = *(float *)((int)this + 0x38);
  *param_1 = *(float *)((int)this + 0x30) +
             *(float *)((int)this + 0x20) * fVar8 +
             *(float *)((int)this + 0x10) * fVar6 + fVar1 * *(float *)this;
  param_1[1] = fVar10 + fVar7 * fVar8 + fVar2 * fVar1 + fVar4 * fVar6;
  param_1[2] = fVar11 + fVar9 * fVar8 + fVar5 * fVar1 + fVar3 * fVar6;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0095efb0 @ 0x0095efb0 (SporeApp(V2).c:866063)
void FUN_0095efb0(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar1 = *param_2;
  fVar2 = *(float *)((int)this + 4);
  fVar3 = *(float *)((int)this + 0x14);
  fVar4 = *(float *)((int)this + 0x18);
  fVar5 = *(float *)((int)this + 8);
  fVar6 = param_2[1];
  fVar7 = *(float *)((int)this + 0x24);
  fVar8 = *(float *)((int)this + 0x28);
  fVar9 = param_2[2];
  *param_1 = *(float *)((int)this + 0x20) * fVar9 +
             *(float *)((int)this + 0x10) * fVar6 + fVar1 * *(float *)this;
  param_1[1] = fVar7 * fVar9 + fVar2 * fVar1 + fVar3 * fVar6;
  param_1[2] = fVar8 * fVar9 + fVar5 * fVar1 + fVar4 * fVar6;
  return;
}

// sym_0_Matrix33Template_077510 @ 0x0095f090 (SporeApp(V2).c:866094)
void sym_0_Matrix33Template_077510(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = *param_2;
  *(undefined4 *)((int)this + 0x14) = param_2[1];
  *(undefined4 *)((int)this + 0x18) = param_2[2];
  *(undefined4 *)((int)this + 0x1c) = param_2[3];
  *(undefined4 *)((int)this + 0x20) = *param_3;
  *(undefined4 *)((int)this + 0x24) = param_3[1];
  *(undefined4 *)((int)this + 0x28) = param_3[2];
  *(undefined4 *)((int)this + 0x2c) = param_3[3];
  return;
}

// sym_0_Matrix33Template_077660 @ 0x0095f0f0 (SporeApp(V2).c:866114)
void sym_0_Matrix33Template_077660(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_14;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = uVar1;
  *(undefined4 *)((int)this + 8) = uVar2;
  *(undefined4 *)((int)this + 0xc) = local_14;
  uVar1 = param_1[5];
  uVar2 = param_1[6];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = uVar1;
  *(undefined4 *)((int)this + 0x18) = uVar2;
  *(undefined4 *)((int)this + 0x1c) = local_14;
  uVar1 = param_1[9];
  uVar2 = param_1[10];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = uVar1;
  *(undefined4 *)((int)this + 0x28) = uVar2;
  *(undefined4 *)((int)this + 0x2c) = local_14;
  return;
}

// FUN_0095f1c0 @ 0x0095f1c0 (SporeApp(V2).c:866144)
float * FUN_0095f1c0(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar5 = *param_2;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = *(float *)((int)this + 0x30) +
          *(float *)((int)this + 0x20) * fVar2 +
          fVar1 * *(float *)((int)this + 0x10) + fVar5 * *(float *)this;
  fVar6 = *(float *)((int)this + 0x3c) +
          *(float *)((int)this + 0x2c) * fVar2 +
          *(float *)((int)this + 0x1c) * fVar1 + *(float *)((int)this + 0xc) * fVar5;
  fVar4 = *(float *)((int)this + 0x34) +
          *(float *)((int)this + 0x24) * fVar2 +
          *(float *)((int)this + 0x14) * fVar1 + *(float *)((int)this + 4) * fVar5;
  fVar5 = *(float *)((int)this + 0x38) +
          *(float *)((int)this + 0x28) * fVar2 +
          *(float *)((int)this + 0x18) * fVar1 + *(float *)((int)this + 8) * fVar5;
  *param_1 = fVar3;
  param_1[1] = fVar4;
  param_1[2] = fVar5;
  if (fVar6 != 1.0) {
    fVar6 = 1.0 / fVar6;
    *param_1 = fVar6 * fVar3;
    param_1[1] = fVar6 * fVar4;
    param_1[2] = fVar6 * fVar5;
  }
  return param_1;
}

// FUN_0095f320 @ 0x0095f320 (SporeApp(V2).c:866183)
void FUN_0095f320(float *param_1, float *param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar1 = *param_2;
  fVar6 = (float10)fsin((float10)param_3);
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = (float)fVar6;
  fVar6 = (float10)fcos((float10)param_3);
  fVar5 = (float)fVar6;
  fVar7 = 1.0 - fVar5;
  fVar9 = fVar2 * fVar7;
  fVar8 = fVar1 * fVar7;
  fVar7 = fVar3 * fVar7;
  *param_1 = fVar1 * fVar8 + fVar5;
  param_1[1] = fVar2 * fVar8 + fVar3 * fVar4;
  param_1[2] = fVar3 * fVar8 - fVar2 * fVar4;
  param_1[3] = 0.0;
  param_1[5] = fVar2 * fVar9 + fVar5;
  param_1[7] = 0.0;
  param_1[4] = fVar1 * fVar9 - fVar3 * fVar4;
  param_1[6] = fVar3 * fVar9 + fVar1 * fVar4;
  param_1[0xb] = 0.0;
  param_1[8] = fVar1 * fVar7 + fVar2 * fVar4;
  param_1[9] = fVar2 * fVar7 - fVar1 * fVar4;
  param_1[10] = fVar3 * fVar7 + fVar5;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xe] = 0.0;
  param_1[0xf] = 1.0;
  return;
}

// FUN_0095f490 @ 0x0095f490 (SporeApp(V2).c:866228) [frame]
void * FUN_0095f490(void *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float fVar6;
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FARR(float, [4], 0x40)
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
  fVar5 = FUN_0095e040(param_2);
  *param_3 = (float)fVar5;
  if (fVar5 == (float10)0) {
    return param_1;
  }
  fVar6 = 1.0 / *param_3;
  local_48 = 2;
  local_44 = 3;
  pfVar2 = local_30;
  do {
    iVar3 = (local_48 + -1) % 3;
    iVar4 = local_48 % 3;
    pfVar2[-4] = (param_2[iVar3 * 4 + 1] * param_2[iVar4 * 4 + 2] -
                 param_2[iVar3 * 4 + 2] * param_2[iVar4 * 4 + 1]) * fVar6;
    fVar1 = param_2[iVar3 * 4 + 1];
    *pfVar2 = (param_2[iVar3 * 4 + 2] * param_2[iVar4 * 4] -
              param_2[iVar4 * 4 + 2] * param_2[iVar3 * 4]) * fVar6;
    pfVar2[4] = (param_2[iVar4 * 4 + 1] * param_2[iVar3 * 4] - fVar1 * param_2[iVar4 * 4]) * fVar6;
    local_48 = local_48 + 1;
    local_44 = local_44 + -1;
    pfVar2 = pfVar2 + 1;
  } while (local_44 != 0);
  sym_0_Matrix33Template_077660(param_1,local_40);
  return param_1;
}
#undef local_48
#undef local_44
#undef local_40
#undef local_30
#undef local_20

// FUN_0095f5c0 @ 0x0095f5c0 (SporeApp(V2).c:866271) [frame]
void FUN_0095f5c0(void *this, float *param_1, double param_2_)
{
  GHIDRA_FRAME(0x80);
  float param_2 = (float)param_2_;
  int iVar1;
  undefined4 *puVar2;
#define local_80 GHIDRA_FARR(float, [16], 0x80)
#define local_40 GHIDRA_FARR(undefined4, [16], 0x40)
  
  if (*(int *)((int)this + 0x40) < 2) {
    *(undefined4 *)((int)this + 0x40) = 2;
  }
  FUN_0095f320(local_80,param_1,param_2);
  FUN_0045eac0(local_40,this,local_80);
  puVar2 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)this = *puVar2;
    puVar2 = puVar2 + 1;
    this = (undefined4 *)((int)this + 4);
  }
  return;
}
#undef local_80
#undef local_40

// FUN_0095f860 @ 0x0095f860 (SporeApp(V2).c:866382) [frame]
void FUN_0095f860(void *this, float *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_40 GHIDRA_FARR(undefined1, [64], 0x40)
  
  if (*(int *)((int)this + 0x40) == 0) {
    for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(float *)this = *param_1;
      param_1 = param_1 + 1;
      this = (float *)((int)this + 4);
    }
    return;
  }
  if (param_1[0x10] != 0.0) {
    puVar1 = FUN_0045eac0(local_40,this,param_1);
    puVar3 = this;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    if (*(int *)((int)this + 0x40) < (int)param_1[0x10]) {
      *(float *)((int)this + 0x40) = param_1[0x10];
    }
  }
  return;
}
#undef local_40

// FUN_0095fa20 @ 0x0095fa20 (SporeApp(V2).c:866500)
void FUN_0095fa20(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x7c) = param_1;
  return;
}

// SetInputMan @ 0x0095fa40 (SporeApp(V2).c:866509)
void SetInputMan(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xbc) = param_1;
  return;
}

// FUN_0095fa50 @ 0x0095fa50 (SporeApp(V2).c:866518)
undefined4 FUN_0095fa50(int param_1)
{
  return *(undefined4 *)(param_1 + 0xbc);
}

// FUN_0095fa60 @ 0x0095fa60 (SporeApp(V2).c:866526) [frame, vcall_this]
void FUN_0095fa60(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  if (*(int *)((int)this + 0x1d8) != param_1) {
    *(int *)((int)this + 0x1d8) = param_1;
    (**(code **)(*(int *)this + 0x90))((void *)(this));
    if (*(int **)((int)this + 0x30) != (int *)0x0) {
      uStack_14 = 0xe;
      uStack_10 = 4;
      (**(code **)(**(int **)((int)this + 0x30) + 0x10))
                ((void *)(*(int *)((int)this + 0x30)), -(uint)(this != &DAT_00000004) & (uint)this,
                 -(uint)(this != &DAT_00000004) & (uint)this,auStack_1c,0);
    }
  }
  return;
}
#undef auStack_1c
#undef uStack_14
#undef uStack_10

// EA_UTFWin_Window_IsChild @ 0x0095fad0 (SporeApp(V2).c:866549) [regvars, vcall_this]
uint EA_UTFWin_Window_IsChild(void *this, int *param_1)
{
  uint in_EAX;
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    for (piVar1 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1)); in_EAX = 0, piVar1 != (int *)0x0;
        piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1))) {
      if (piVar1 == (int *)(-(uint)(this != &DAT_00000004) & (uint)this)) {
        return CONCAT31((int3)((uint)piVar1 >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_0095fbb0 @ 0x0095fbb0 (SporeApp(V2).c:866579) [vcall_this]
bool FUN_0095fbb0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  byte bVar2;
  
  iVar1 = *(int *)((int)this + 0x38);
  while ((iVar1 != 0 &&
         (bVar2 = (**(code **)(*(int *)(iVar1 + 4) + 0x28))((void *)(iVar1 + 4)),
         (((param_1 != '\0') - 1U & 2 | 1) & bVar2) != 0))) {
    iVar1 = *(int *)(iVar1 + 0x38);
  }
  return iVar1 == 0;
}

// FUN_0095fc00 @ 0x0095fc00 (SporeApp(V2).c:866596) [vcall_this]
int FUN_0095fc00(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  byte bVar2;
  byte bVar3;
  
  iVar1 = *(int *)((int)this + 0x38);
  bVar2 = (param_1 != '\0') - 1U & 2 | 1;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    bVar3 = (**(code **)(*(int *)(iVar1 + 4) + 0x28))((void *)(iVar1 + 4));
    if ((bVar3 & bVar2) == bVar2) break;
    iVar1 = *(int *)(iVar1 + 0x38);
  }
  return iVar1;
}

// FUN_0095fc50 @ 0x0095fc50 (SporeApp(V2).c:866618) [vcall_this]
void FUN_0095fc50(void *param_1)
{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  
  piVar1 = *(int **)((int)param_1 + 0x34);
  if (piVar1 != (int *)0x0) {
    uVar4 = 0;
    do {
      iVar2 = (**(code **)(*piVar1 + 0x48))((void *)(piVar1), uVar4);
      if (iVar2 != 0) {
        for (pvVar3 = (void *)(iVar2 + -4); pvVar3 != (void *)0x0;
            pvVar3 = *(void **)((int)pvVar3 + 0x38)) {
          if (pvVar3 == param_1) {
            if (pvVar3 != (void *)0x0) {
              iVar2 = FUN_0095fc00(param_1,uVar4 == 1);
              if (iVar2 == 0) {
                iVar2 = 0;
              }
              else {
                iVar2 = iVar2 + 4;
              }
              (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), uVar4,iVar2);
            }
            break;
          }
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 10);
  }
  return;
}

// FUN_0095fcc0 @ 0x0095fcc0 (SporeApp(V2).c:866657) [ci_lift, regvars, stackref, vcall_this]
int * FUN_0095fcc0_ghidra(void *this, int *param_1)
{
  undefined4 stack0xfffffff8;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *unaff_EBP;
  int unaff_retaddr;
  
  piVar2 = param_1;
  (**(code **)(*param_1 + 0xcc))((void *)(param_1), &param_1);
  (**(code **)(*piVar2 + 0xd0))((void *)(piVar2), &stack0xfffffff8);
  piVar2 = param_1;
  puVar1 = this;
  while( true ) {
    if (puVar1 == unaff_EBP) {
      return (int *)0x0;
    }
    piVar4 = puVar1 + -1;
    iVar3 = (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
    if (iVar3 == unaff_retaddr) break;
    if (((char)piVar2 != '\0') && (piVar4 = FUN_0095fcc0(this,piVar4), piVar4 != (int *)0x0)) {
      return piVar4;
    }
    puVar1 = (undefined4 *)*puVar1;
  }
  return piVar4;
}

// FUN_0095fd60 @ 0x0095fd60 (SporeApp(V2).c:866689) [frame, vcall_this]
void FUN_0095fd60(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  local_c = *(int *)((int)this + 0xa8);
  if (param_1 != local_c) {
    *(int *)((int)this + 0xa8) = param_1;
    local_10 = param_1;
    local_14 = 0x13;
    (**(code **)(*(int *)this + 0x114))((void *)(this), local_1c);
    if (*(int *)((int)this + 0x1dc) != 0) {
      (**(code **)(*(int *)this + 0x90))((void *)(this));
    }
  }
  return;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c

// FUN_0095fdc0 @ 0x0095fdc0 (SporeApp(V2).c:866712)
void FUN_0095fdc0(void *this, int param_1)
{
  void *this_00;
  
  if (*(int *)((int)this + 0x1d4) != param_1) {
    this_00 = *(void **)((int)this + 0x30);
    *(int *)((int)this + 0x1d4) = param_1;
    if (this_00 != (void *)0x0) {
      FUN_00958860(this_00,(int)this + -4);
      InvalidateWindowCachedRenderState(this_00,(int)this + -4);
    }
  }
  return;
}

// FUN_0095fec0 @ 0x0095fec0 (SporeApp(V2).c:866747) [frame, vcall_this]
void FUN_0095fec0(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_8 = (*(float *)((int)this + 0x9c) - *(float *)((int)this + 0x94)) + param_1;
  local_10 = param_1;
  local_4 = (*(float *)((int)this + 0xa0) - *(float *)((int)this + 0x98)) + param_2;
  local_c = param_2;
  (**(code **)(*(int *)this + 0x60))((void *)(this), &local_10);
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0095ff20 @ 0x0095ff20 (SporeApp(V2).c:866765) [frame, vcall_this]
void FUN_0095ff20(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_10 = *(float *)((int)this + 0x94);
  local_c = *(float *)((int)this + 0x98);
  local_8 = local_10 + param_1;
  local_4 = local_c + param_2;
  (**(code **)(*(int *)this + 0x60))((void *)(this), &local_10);
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0095ff70 @ 0x0095ff70 (SporeApp(V2).c:866783) [frame, vcall_this]
void FUN_0095ff70(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_8 = (*(float *)((int)this + 0x8c) - *(float *)((int)this + 0x84)) + param_1;
  local_10 = param_1;
  local_4 = (*(float *)((int)this + 0x90) - *(float *)((int)this + 0x88)) + param_2;
  local_c = param_2;
  (**(code **)(*(int *)this + 0x6c))((void *)(this), &local_10);
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0095ffd0 @ 0x0095ffd0 (SporeApp(V2).c:866801) [frame, vcall_this]
void FUN_0095ffd0(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_10 = *(float *)((int)this + 0x84);
  local_c = *(float *)((int)this + 0x88);
  local_8 = local_10 + param_1;
  local_4 = local_c + param_2;
  (**(code **)(*(int *)this + 0x6c))((void *)(this), &local_10);
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00960020 @ 0x00960020 (SporeApp(V2).c:866819)
void FUN_00960020(void *this, int param_1)
{
  if (*(int *)((int)this + 0xa4) != param_1) {
    *(int *)((int)this + 0xa4) = param_1;
    if (*(void **)((int)this + 0x30) != (void *)0x0) {
      FUN_009580b0(*(void **)((int)this + 0x30),(int)this + -4);
      return;
    }
  }
  return;
}

// FUN_00960050 @ 0x00960050 (SporeApp(V2).c:866834) [vcall_this]
void FUN_00960050(void *this, int *param_1)
{
  int *piVar1;
  
  if (param_1 != *(int **)((int)this + 0x1e4)) {
    piVar1 = *(int **)((int)this + 0x1e4);
    if (param_1 != piVar1) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      *(int **)((int)this + 0x1e4) = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    (**(code **)(*(int *)this + 0x90))((void *)(this));
  }
  return;
}

// FUN_009600f0 @ 0x009600f0 (SporeApp(V2).c:866857)
undefined4 FUN_009600f0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x1dc);
}

// FUN_00960100 @ 0x00960100 (SporeApp(V2).c:866865) [ci_lift, frame, unknown_ret]
undefined4 FUN_00960100_ghidra(void *this, float *param_1, double param_2_, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  int iVar1;
  int iVar2;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  iVar1 = (int)this + -4;
  if (*(void **)((int)this + 0x30) != (void *)0x0) {
    iVar2 = 0;
    do {
      if ((*(byte *)(iVar1 + 0x30) & 0x20) != 0) {
        iVar2 = iVar1;
      }
      iVar1 = *(int *)(iVar1 + 0x38);
    } while (iVar1 != 0);
    if (iVar2 != 0) {
      FUN_0095af00(*(void **)((int)this + 0x30),iVar2);
    }
  }
  local_18 = param_2;
  local_14 = param_3;
  local_10 = 0;
  FUN_0095f1c0((void *)((int)this + 0x148),&local_c,&local_18);
  *param_1 = local_c;
  param_1[1] = local_8;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// EA_UTFWin_Window_ChildDeleteAll @ 0x00960280 (SporeApp(V2).c:866900) [vcall_this]
void EA_UTFWin_Window_ChildDeleteAll(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[0xf];
  while (piVar1 != param_1 + 0xe) {
    iVar2 = param_1[0xe];
    if ((iVar2 == 0) || (iVar2 == 8)) {
      iVar2 = 0;
    }
    else {
      iVar2 = iVar2 + -4;
    }
    (**(code **)(*param_1 + 0xe0))((void *)(param_1), iVar2);
    piVar1 = (int *)param_1[0xf];
  }
  return;
}

// FUN_00960410 @ 0x00960410 (SporeApp(V2).c:866960) [frame, vcall_this]
undefined4 FUN_00960410(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 uVar1;
  uint uVar2;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  uVar2 = *(uint *)(param_1 + 8);
  if (uVar2 == 0xd) {
                    // WARNING: Could not recover jumptable at 0x00960430. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar1 = (**(code **)(*(int *)this + 0x24))((void *)(this));
    return uVar1;
  }
  if (uVar2 == 0x16) {
    if ((*(int **)((int)this + 0x1e0) != (int *)0x0) && (*(int *)(param_1 + 0xc) == 0)) {
      uVar1 = (**(code **)(**(int **)((int)this + 0x1e0) + 0x18))
                        ((void *)(*(int *)((int)this + 0x1e0)), *(undefined4 *)(param_1 + 0x18),0,0);
      return uVar1;
    }
  }
  else if (((uVar2 == 0x14) && ((*(byte *)((int)this + 0x31) & 8) != 0)) &&
          (uVar2 = 0, *(int **)((int)this + 0x1e0) != (int *)0x0)) {
    local_10 = 0;
    local_c = 0;
    local_8 = *(float *)((int)this + 0x90) - *(float *)((int)this + 0x88);
    local_4 = *(float *)((int)this + 0x94) - *(float *)((int)this + 0x8c);
    local_28 = (int)*(float *)(param_1 + 0xc);
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_24 = (int)*(float *)(param_1 + 0x10);
    local_14 = 0xffffffff;
    uVar1 = (**(code **)(**(int **)((int)this + 0x1e0) + 0x14))((void *)(*(int *)((int)this + 0x1e0)), &local_10,&local_28,&local_20);
    **(undefined1 **)(param_1 + 0x18) = (char)uVar1;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return uVar2 & 0xffffff00;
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

// DoAllocateNode_048b50 @ 0x00960550 (SporeApp(V2).c:867026) [vcall_this]
undefined4 * DoAllocateNode_048b50(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"EASTL",0);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    puVar1 = (undefined4 *)param_1[1];
    puVar2[1] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar2[2] = 0;
  return puVar2;
}

// FUN_009605a0 @ 0x009605a0 (SporeApp(V2).c:867047) [ci_lift, regvars, vcall_this]
void FUN_009605a0_ghidra(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint unaff_EBP;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)(**(code **)(**(int **)((int)this + 0x1c) + 8))
                           ((void *)(*(int *)((int)this + 0x1c)), _Size + 4,0,*(undefined4 *)((int)this + 0x20));
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[4];
        puVar1[4] = *(uint *)((int)_Dst + (uVar2 % unaff_EBP) * 4);
        *(uint **)((int)_Dst + (uVar2 % unaff_EBP) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
      param_1 = unaff_EBP;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    (**(code **)(**(int **)((int)this + 0x1c) + 0xc))
              ((void *)(*(int *)((int)this + 0x1c)), *(undefined4 *)((int)this + 4),*(uint *)((int)this + 8) * 4 + 4);
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00960ae0 @ 0x00960ae0 (SporeApp(V2).c:867305)
void FUN_00960ae0(int param_1)
{
  byte bVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined4 *puVar4;
  
  if (((*(uint *)(param_1 + 0x2c) & 0x400) == 0) && ((*(byte *)(param_1 + 0x30) & 2) == 0)) {
    bVar3 = 0;
  }
  else {
    bVar3 = 1;
  }
  for (puVar2 = *(undefined4 **)(param_1 + 0x3c); puVar2 != (undefined4 *)(param_1 + 0x3c);
      puVar2 = (undefined4 *)*puVar2) {
    if (puVar2 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = puVar2 + -2;
    }
    bVar1 = *(byte *)(puVar4 + 0xc);
    if (bVar3 != (bVar1 >> 1 & 1)) {
      *(byte *)(puVar4 + 0xc) = (bVar3 * '\x02' ^ bVar1) & 2 ^ bVar1;
      FUN_00960ae0((int)puVar4);
    }
  }
  return;
}

// FUN_00960b40 @ 0x00960b40 (SporeApp(V2).c:867338)
void FUN_00960b40(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  
  if (((*(byte *)(param_1 + 0x30) & 4) == 0) &&
     (((*(byte *)(param_1 + 0x30) & 1) != 0 || ((*(byte *)(param_1 + 0x2c) & 1) != 0)))) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  piVar6 = *(int **)(param_1 + 0x3c);
  piVar1 = (int *)(param_1 + 0x3c);
  if (bVar4) {
    if (piVar6 != piVar1) {
      do {
        if (piVar6 == (int *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = piVar6 + -2;
        }
        if ((*(byte *)(piVar5 + 0xc) & 4) == 0) {
          *(byte *)(piVar5 + 0xc) = *(byte *)(piVar5 + 0xc) & 0xef | 4;
          if (piVar5[5] != 0) {
            iVar2 = piVar5[4];
            piVar3 = (int *)piVar5[5];
            *piVar3 = iVar2;
            *(int **)(iVar2 + 4) = piVar3;
            piVar5[4] = 0;
            piVar5[5] = 0;
          }
          FUN_00960b40((int)piVar5);
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != piVar1);
      return;
    }
  }
  else {
    for (; piVar6 != piVar1; piVar6 = (int *)*piVar6) {
      if (piVar6 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = piVar6 + -2;
      }
      if ((*(byte *)(piVar5 + 0xc) & 4) != 0) {
        *(byte *)(piVar5 + 0xc) = *(byte *)(piVar5 + 0xc) & 0xfb;
        FUN_00960b40((int)piVar5);
      }
    }
  }
  return;
}

// FUN_00960be0 @ 0x00960be0 (SporeApp(V2).c:867402) [frame]
bool FUN_00960be0(void *this, float *param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  uVar4 = *(uint *)((int)this + 0x2c) & 0x400;
  if ((uVar4 == 0) && ((*(byte *)((int)this + 0x30) & 2) == 0)) {
    return false;
  }
  bVar6 = uVar4 != 0;
  if (bVar6) {
    fVar7 = *(float *)((int)this + 0x90);
    fVar9 = *(float *)((int)this + 0x94);
    fVar10 = *(float *)((int)this + 0x88);
    fVar8 = *(float *)((int)this + 0x8c);
    *param_1 = 0.0;
    param_1[1] = 0.0;
    param_1[2] = fVar7 - fVar10;
    param_1[3] = fVar9 - fVar8;
  }
  if ((*(byte *)((int)this + 0x30) & 2) != 0) {
    fVar7 = *(float *)((int)this + 0x90);
    fVar9 = *(float *)((int)this + 0x88);
    fVar10 = *(float *)((int)this + 0x94);
    fVar8 = *(float *)((int)this + 0x8c);
    local_18 = -((*(float *)((int)this + 0x90) - *(float *)((int)this + 0x88)) * 0.5);
    local_14 = -((*(float *)((int)this + 0x94) - *(float *)((int)this + 0x8c)) * 0.5);
    local_10 = 0.0;
    pfVar5 = (float *)FUN_0095eeb0((void *)((int)this + 0xc4),local_c,&local_18);
    local_18 = *pfVar5 + (fVar7 + fVar9) * 0.5;
    local_10 = pfVar5[2];
    local_14 = pfVar5[1] + (fVar10 + fVar8) * 0.5;
    for (iVar3 = *(int *)((int)this + 0x38); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x38)) {
      if ((*(uint *)(iVar3 + 0x2c) & 0x400) != 0) {
        fVar9 = -local_18;
        fVar10 = -local_14;
        fVar7 = (*(float *)(iVar3 + 0x90) - *(float *)(iVar3 + 0x88)) + fVar9;
        fVar8 = (*(float *)(iVar3 + 0x94) - *(float *)(iVar3 + 0x8c)) + fVar10;
        if (bVar6 == false) {
          *param_1 = fVar9;
          param_1[1] = fVar10;
          param_1[3] = fVar8;
LAB_00960e14: ;
          param_1[2] = fVar7;
        }
        else {
          if ((((param_1[2] <= fVar9) || (fVar1 = *param_1, fVar7 <= fVar1)) ||
              (param_1[3] <= fVar10)) || (fVar2 = param_1[1], fVar8 <= fVar2)) {
            fVar7 = 0.0;
            param_1[3] = 0.0;
            param_1[1] = 0.0;
            *param_1 = 0.0;
            goto LAB_00960e14;
          }
          if (fVar9 < fVar1) {
            fVar9 = fVar1;
          }
          *param_1 = fVar9;
          if (fVar10 < fVar2) {
            fVar10 = fVar2;
          }
          param_1[1] = fVar10;
          if (param_1[2] < fVar7) {
            fVar7 = param_1[2];
          }
          param_1[2] = fVar7;
          fVar7 = param_1[3];
          if (fVar8 <= param_1[3]) {
            fVar7 = fVar8;
          }
          param_1[3] = fVar7;
        }
        bVar6 = true;
      }
      if ((*(byte *)(iVar3 + 0x30) & 2) == 0) {
        return bVar6;
      }
      fVar7 = *(float *)(iVar3 + 0x90);
      fVar9 = *(float *)(iVar3 + 0x88);
      fVar10 = *(float *)(iVar3 + 0x94);
      fVar8 = *(float *)(iVar3 + 0x8c);
      local_18 = local_18 - (*(float *)(iVar3 + 0x90) - *(float *)(iVar3 + 0x88)) * 0.5;
      local_14 = local_14 - (*(float *)(iVar3 + 0x94) - *(float *)(iVar3 + 0x8c)) * 0.5;
      pfVar5 = (float *)FUN_0095eeb0((void *)(iVar3 + 0xc4),local_c,&local_18);
      local_18 = *pfVar5 + (fVar7 + fVar9) * 0.5;
      local_10 = pfVar5[2];
      local_14 = pfVar5[1] + (fVar10 + fVar8) * 0.5;
    }
  }
  return bVar6;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00960f20 @ 0x00960f20 (SporeApp(V2).c:867509) [frame, vcall_this]
void FUN_00960f20(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int *piVar2;
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  piVar2 = param_1;
  if (param_1 != *(int **)((int)this + 0x1dc)) {
    piVar1 = *(int **)((int)this + 0x1dc);
    if (param_1 != piVar1) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      *(int **)((int)this + 0x1dc) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    param_1 = (int *)0x0;
    if (*(int **)((int)this + 0x1dc) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x1dc) + 0x1c))((void *)(*(int *)((int)this + 0x1dc)), 0x19c46fb,&param_1);
    }
    *(byte *)((int)this + 0x2d) =
         *(byte *)((int)this + 0x2d) ^
         ((param_1 != (int *)0x0) * '\b' ^ *(byte *)((int)this + 0x2d)) & 8;
    if (*(int *)((int)this + 0x30) != 0) {
      uStack_14 = 0xe;
      uStack_10 = 4;
      (**(code **)(**(int **)((int)this + 0x30) + 0x10))
                ((void *)(*(int *)((int)this + 0x30)), -(uint)(this != &DAT_00000004) & (uint)this,
                 -(uint)(this != &DAT_00000004) & (uint)this,auStack_1c,0);
    }
  }
  return;
}
#undef auStack_1c
#undef uStack_14
#undef uStack_10

// FUN_00960fe0 @ 0x00960fe0 (SporeApp(V2).c:867550) [frame, vcall_this]
undefined1 FUN_00960fe0(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x38);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  bool bVar2;
#define local_31 GHIDRA_FVAR(undefined1, 0x31)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [4], 0x1c)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_30 = (*(float *)((int)this + 0x90) - *(float *)((int)this + 0x88)) * 0.5;
  fVar1 = (*(float *)((int)this + 0x8c) - *(float *)((int)this + 0x84)) * 0.5;
  if ((fVar1 < ABS(param_1 - fVar1)) || (local_30 < ABS(param_2 - local_30))) {
    return 0;
  }
  bVar2 = FUN_00960be0((void *)((int)this + -4),&local_2c);
  if (bVar2) {
    local_1c[0] = 0.0;
    local_1c[1] = 0.0;
    local_1c[2] = *(float *)((int)this + 0x8c) - *(float *)((int)this + 0x84);
    local_1c[3] = *(float *)((int)this + 0x90) - *(float *)((int)this + 0x88);
    FUN_00634b60(&local_2c,&local_2c,local_1c);
    if (param_1 < local_2c) {
      return 0;
    }
    if (param_2 < local_28) {
      return 0;
    }
    if (local_24 <= param_1) {
      return 0;
    }
    if (local_20 <= param_2) {
      return 0;
    }
  }
  local_31 = 1;
  if ((*(int **)((int)this + 0x30) != (int *)0x0) &&
     (((*(byte *)((int)this + 0x28) & 0x20) != 0 || ((*(byte *)((int)this + 0x2d) & 0xc) != 0)))) {
    local_4 = &local_31;
    local_1c[2] = 2.8026e-44;
    local_1c[3] = param_1;
    local_c = param_2;
    (**(code **)(**(int **)((int)this + 0x30) + 0x10))
              ((void *)(*(int *)((int)this + 0x30)), -(uint)(this != &DAT_00000004) & (uint)this,
               -(uint)(this != &DAT_00000004) & (uint)this,local_1c,0);
  }
  return local_31;
}
#undef local_31
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_c
#undef local_4

// FUN_009613e0 @ 0x009613e0 (SporeApp(V2).c:867654)
void FUN_009613e0(int param_1)
{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte bVar4;
  
  puVar2 = *(undefined4 **)(param_1 + 100);
  *(byte *)(param_1 + 0x31) = *(byte *)(param_1 + 0x31) & 0xf9;
  bVar4 = 0;
  for (; puVar2 != (undefined4 *)(param_1 + 100); puVar2 = (undefined4 *)*puVar2) {
    uVar3 = puVar2[3];
    if ((uVar3 & 2) != 0) {
      bVar4 = 1;
    }
    if ((uVar3 & 0x100) != 0) {
      *(byte *)(param_1 + 0x31) = *(byte *)(param_1 + 0x31) | 2;
    }
    if ((uVar3 & 0x20) != 0) {
      *(byte *)(param_1 + 0x31) = *(byte *)(param_1 + 0x31) | 4;
    }
  }
  bVar1 = *(byte *)(param_1 + 0x31);
  if ((((bVar1 & 1) != bVar4) &&
      (*(byte *)(param_1 + 0x31) = (bVar1 ^ bVar4) & 1 ^ bVar1, (*(byte *)(param_1 + 0x2c) & 8) == 0
      )) && (*(void **)(param_1 + 0x34) != (void *)0x0)) {
    FUN_009592a0(*(void **)(param_1 + 0x34),param_1);
  }
  return;
}

// FUN_00961450 @ 0x00961450 (SporeApp(V2).c:867688) [vcall_this]
void FUN_00961450(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  (**(code **)(*(int *)(param_1 + 4) + 0x90))((void *)(param_1 + 4));
  for (puVar1 = *(undefined4 **)(param_1 + 0x3c); puVar1 != (undefined4 *)(param_1 + 0x3c);
      puVar1 = (undefined4 *)*puVar1) {
    if (puVar1 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = puVar1 + -2;
    }
    if (((*(byte *)(puVar2 + 0xc) & 1) != 0) || ((*(byte *)(puVar2 + 0xb) & 1) != 0)) {
      FUN_00961450((int)puVar2);
    }
  }
  return;
}

// DoInsertValue_049f00 @ 0x009615c0 (SporeApp(V2).c:867769) [frame]
void DoInsertValue_049f00(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = *param_2;
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar3 = (uint *)*puVar5;
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = DoAllocateNode_048b50(param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        sym_1_DoRehash_0f3470(this,local_4);
      }
      iVar1 = uVar6 * 4;
      puVar5[2] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = (uint *)puVar3[2];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}
#undef local_8
#undef local_4

// FUN_00961680 @ 0x00961680 (SporeApp(V2).c:867815) [ci_lift, vcall_this]
undefined4 * FUN_00961680_ghidra(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x20);
  puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x1c) + 8))((void *)(*(int *)(param_1 + 0x1c)), 0x18,0);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *puVar1;
    puVar3[1] = puVar1[1];
    puVar2 = (undefined4 *)puVar1[2];
    puVar3[2] = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
    puVar1 = (undefined4 *)puVar1[3];
    puVar3[3] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar3[4] = 0;
  return puVar3;
}

// FUN_00961860 @ 0x00961860 (SporeApp(V2).c:867910) [frame, vcall_this]
void FUN_00961860(uint param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
  
  if ((*(byte *)(param_1 + 0x2c) & 1) == 0) {
    if (((*(byte *)(param_1 + 0x28) & 1) == 0) && (*(int *)(param_1 + 0x30) != 0)) {
      InvalidateDisplayListOrdering(*(int *)(param_1 + 0x30));
    }
    *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) | 1;
    FUN_00960b40(param_1 - 4);
    FUN_00961450(param_1 - 4);
    if (*(int **)(param_1 + 0x30) != (int *)0x0) {
      local_10 = *(byte *)(param_1 + 0x2c) & 1;
      local_14 = 0xf;
      (**(code **)(**(int **)(param_1 + 0x30) + 0x10))
                ((void *)(*(int *)(param_1 + 0x30)), -(uint)(param_1 != 4) & param_1,-(uint)(param_1 != 4) & param_1,local_1c,0);
    }
  }
  return;
}
#undef local_1c
#undef local_14
#undef local_10

// FUN_009618e0 @ 0x009618e0 (SporeApp(V2).c:867936) [frame, vcall_this]
void FUN_009618e0(uint param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
  
  if ((*(byte *)(param_1 + 0x2c) & 1) != 0) {
    *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) & 0xfe;
    FUN_00960b40(param_1 - 4);
    if (*(int *)(param_1 + 0x30) != 0) {
      InvalidateDisplayListOrdering(*(int *)(param_1 + 0x30));
    }
    if (*(int **)(param_1 + 0x30) != (int *)0x0) {
      local_10 = *(byte *)(param_1 + 0x2c) & 1;
      local_14 = 0xf;
      (**(code **)(**(int **)(param_1 + 0x30) + 0x10))
                ((void *)(*(int *)(param_1 + 0x30)), -(uint)(param_1 != 4) & param_1,-(uint)(param_1 != 4) & param_1,local_1c,0);
    }
  }
  return;
}
#undef local_1c
#undef local_14
#undef local_10

// FUN_00961950 @ 0x00961950 (SporeApp(V2).c:867961) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00961950_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850((void *)(param_1 + 0x1e8),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 0x1ec) + *(int *)(param_1 + 0x1f0) * 4)) {
    return *(undefined4 *)(local_8[0] + 4);
  }
  return 0;
}
#undef local_8

// FUN_00961990 @ 0x00961990 (SporeApp(V2).c:867975) [frame, vcall_this]
void FUN_00961990(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int *piVar2;
#define local_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  piVar1 = (int *)((int)this + 100);
  piVar2 = (int *)*piVar1;
  if (piVar2 != piVar1) {
    while ((int *)piVar2[2] != param_1) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == piVar1) {
        return;
      }
    }
    local_14 = 0x1001;
    (**(code **)(*param_1 + 0x18))((void *)(param_1), (int)this + 4,local_1c);
    (**(code **)(*param_1 + 4))((void *)(param_1));
    if (*(int *)((int)this + 0x74) == 0) {
      piVar1 = *(int **)(*piVar2 + 4);
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      (**(code **)(**(int **)((int)this + 0x6c) + 0xc))((void *)(*(int *)((int)this + 0x6c)), piVar1,0x10);
      return;
    }
    piVar2[2] = (int)&PTR_PTR_0154ef48;
    piVar2[3] = 0;
  }
  return;
}
#undef local_1c
#undef local_14

// FUN_00961a50 @ 0x00961a50 (SporeApp(V2).c:868010) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00961a50_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
#define local_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  puVar1 = (undefined4 *)(param_1 + 100);
  for (puVar2 = (undefined4 *)*puVar1; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
    ppuVar3 = (undefined **)puVar2[2];
    if (ppuVar3 != &PTR_PTR_0154ef48) {
      local_14 = 0x1001;
      (**(code **)(*ppuVar3 + 0x18))((void *)(ppuVar3), param_1 + 4,local_1c);
      (**(code **)(*ppuVar3 + 4))((void *)(ppuVar3));
      puVar2[2] = &PTR_PTR_0154ef48;
      puVar2[3] = 0;
    }
  }
  if (*(int *)(param_1 + 0x74) == 0) {
    puVar2 = (undefined4 *)*puVar1;
    while (puVar2 != puVar1) {
      puVar4 = (undefined4 *)*puVar2;
      (**(code **)(**(int **)(param_1 + 0x6c) + 0xc))((void *)(*(int *)(param_1 + 0x6c)), puVar2,0x10);
      puVar2 = puVar4;
    }
    *puVar1 = puVar1;
    *(undefined4 **)(param_1 + 0x68) = puVar1;
  }
  FUN_009613e0(param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c
#undef local_14

// FUN_00961ae0 @ 0x00961ae0 (SporeApp(V2).c:868047) [vcall_this]
void FUN_00961ae0(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 100);
  while (piVar1 != (int *)(param_1 + 100)) {
    if ((undefined **)piVar1[2] == &PTR_PTR_0154ef48) {
      piVar1 = (int *)*piVar1;
      piVar2 = (int *)piVar1[1];
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      (**(code **)(**(int **)(param_1 + 0x6c) + 0xc))((void *)(*(int *)(param_1 + 0x6c)), piVar2,0x10);
    }
    else {
      piVar1 = (int *)*piVar1;
    }
  }
  return;
}

// FUN_00961b30 @ 0x00961b30 (SporeApp(V2).c:868071)
undefined1 FUN_00961b30(int param_1)
{
  FUN_009614a0(param_1);
  return 1;
}

// FUN_00961b40 @ 0x00961b40 (SporeApp(V2).c:868080) [ci_lift, regvars, vcall_this]
undefined4 * FUN_00961b40_ghidra(void *this, undefined4 *param_1)
{
  size_t _Size;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *_Dst;
  undefined4 *puVar4;
  undefined4 *unaff_EBX;
  uint uVar5;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  if (*(int *)((int)this + 0xc) != 0) {
    _Size = *(int *)((int)this + 8) * 4;
    _Dst = (void *)(**(code **)(**(int **)((int)this + 0x1c) + 8))
                             ((void *)(*(int *)((int)this + 0x1c)), _Size + 4,0,*(undefined4 *)((int)this + 0x20));
    memset(_Dst,0,_Size);
    *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
    *(void **)((int)this + 4) = _Dst;
    uVar5 = 0;
    if (param_1[2] != 0) {
      do {
        puVar3 = (undefined4 *)(*(int *)((int)this + 4) + uVar5 * 4);
        for (puVar1 = *(undefined4 **)(uVar5 * 4 + param_1[1]); puVar1 != (undefined4 *)0x0;
            puVar1 = (undefined4 *)puVar1[4]) {
          puVar4 = (undefined4 *)
                   (**(code **)(**(int **)((int)this + 0x1c) + 8))
                             ((void *)(*(int *)((int)this + 0x1c)), 0x18,0,*(undefined4 *)((int)this + 0x20));
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = *puVar1;
            puVar4[1] = puVar1[1];
            puVar2 = (undefined4 *)puVar1[2];
            puVar4[2] = puVar2;
            if (puVar2 != (undefined4 *)0x0) {
              (**(code **)*puVar2)((void *)(puVar2));
            }
            puVar2 = (undefined4 *)puVar1[3];
            puVar4[3] = puVar2;
            if (puVar2 != (undefined4 *)0x0) {
              (**(code **)*puVar2)((void *)(puVar2));
            }
          }
          puVar4[4] = 0;
          *puVar3 = puVar4;
          puVar3 = puVar4 + 4;
          param_1 = unaff_EBX;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)param_1[2]);
    }
    return this;
  }
  *(undefined4 *)((int)this + 8) = 1;
  *(undefined4 **)((int)this + 4) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  return this;
}

// FUN_00961c80 @ 0x00961c80 (SporeApp(V2).c:868149) [ci_lift, frame]
void FUN_00961c80_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar1 = *param_2;
  uVar6 = uVar1 % *(uint *)((int)this + 8);
  iVar2 = *(int *)((int)this + 4);
  puVar3 = *(uint **)(iVar2 + uVar6 * 4);
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = FUN_00961680((int)this);
      if (local_8[0] != '\0') {
        uVar6 = uVar1 % local_4;
        FUN_009605a0(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[4] = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if ((*param_2 == *puVar3) && (param_2[1] == puVar3[1])) break;
    puVar3 = (uint *)puVar3[4];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar2 + uVar6 * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_00961d60 @ 0x00961d60 (SporeApp(V2).c:868195) [vcall_this]
void FUN_00961d60(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 8);
        if (*(int **)(iVar2 + 4) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 4) + 4))((void *)(*(int *)(iVar2 + 4)));
        }
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00961db0 @ 0x00961db0 (SporeApp(V2).c:868223) [vcall_this]
void FUN_00961db0(void *this, int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x10);
        if (*(int **)(iVar2 + 0xc) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 0xc) + 4))((void *)(*(int *)(iVar2 + 0xc)));
        }
        if (*(int **)(iVar2 + 8) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 8) + 4))((void *)(*(int *)(iVar2 + 8)));
        }
        (**(code **)(**(int **)((int)this + 0x1c) + 0xc))((void *)(*(int *)((int)this + 0x1c)), iVar2,0x18);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00961f20 @ 0x00961f20 (SporeApp(V2).c:868294) [frame, vcall_this]
void FUN_00961f20(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  short sVar1;
  undefined4 uVar2;
  int *piVar3;
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  uVar2 = IsTracing((undefined4 *)((int)this + 0xac),param_1);
  if ((char)uVar2 == '\0') {
    sVar1 = (short)*param_1;
    piVar3 = param_1;
    while (sVar1 != 0) {
      piVar3 = (int *)((int)piVar3 + 2);
      sVar1 = *(short *)piVar3;
    }
    FUN_00423650((undefined4 *)((int)this + 0xac),param_1,
                 (undefined2 *)((int)param_1 + ((int)piVar3 - (int)param_1 >> 1) * 2));
    (**(code **)(*(int *)this + 0x90))((void *)(this));
    if (*(int **)((int)this + 0x30) != (int *)0x0) {
      uStack_14 = 0xe;
      uStack_10 = 2;
      (**(code **)(**(int **)((int)this + 0x30) + 0x10))
                ((void *)(*(int *)((int)this + 0x30)), -(uint)(this != &DAT_00000004) & (uint)this,
                 -(uint)(this != &DAT_00000004) & (uint)this,auStack_1c,0);
    }
  }
  return;
}
#undef auStack_1c
#undef uStack_14
#undef uStack_10

// FUN_00961fc0 @ 0x00961fc0 (SporeApp(V2).c:868328) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00961fc0_ghidra(void *this, undefined **param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffd0;
  undefined4 stack0xffffffd8;
  undefined **ppuVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
#define local_20 GHIDRA_FVAR(int, 0x20)
  
  piVar8 = *(int **)((int)this + 0x60);
  piVar9 = (int *)((int)this + 0x60);
  local_20 = -0x80000000;
  iVar3 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  if (piVar8 != (int *)((int)this + 0x60)) {
    do {
      ppuVar1 = (undefined **)piVar8[2];
      if (ppuVar1 != &PTR_PTR_0154ef48) {
        if (ppuVar1 == param_1) {
          uVar2 = piVar8[3];
          uVar7 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
          piVar8[3] = uVar7;
          if (((uVar7 ^ uVar2) & 2) == 0) {
            return;
          }
          FUN_009613e0((int)this + -4);
          return;
        }
        iVar4 = (**(code **)(*ppuVar1 + 0x10))((void *)(ppuVar1));
        if ((iVar4 <= iVar3) && (local_20 < iVar4)) {
          piVar9 = piVar8;
          local_20 = iVar4;
        }
      }
      piVar8 = (int *)*piVar8;
    } while (piVar8 != (int *)((int)this + 0x60));
  }
  (**(code **)*param_1)((void *)(param_1));
  uVar5 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  puVar6 = (undefined4 *)
           (**(code **)(**(int **)((int)this + 0x68) + 8))((void *)(*(int *)((int)this + 0x68)), 0x10,0,*(undefined4 *)((int)this + 0x6c))
  ;
  if (puVar6 + 2 != (undefined4 *)0x0) {
    puVar6[2] = param_1;
    puVar6[3] = uVar5;
  }
  *puVar6 = piVar9;
  puVar6[1] = piVar9[1];
  *(undefined4 **)piVar9[1] = puVar6;
  piVar9[1] = (int)puVar6;
  FUN_009613e0((int)this + -4);
  (**(code **)(*param_1 + 0x18))((void *)(param_1), -(uint)(this != &DAT_00000004) & (uint)this,&stack0xffffffd8);
  if (*(int *)((int)this + 0x30) != 0) {
    (**(code **)(*param_1 + 0x18))((void *)(param_1), -(uint)(this != &DAT_00000004) & (uint)this,&stack0xffffffd0);
  }
  return;
}
#undef local_20

// A_hash_map_04abc0 @ 0x00962100 (SporeApp(V2).c:868392) [frame, vcall_this]
int A_hash_map_04abc0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  sym_1_find_082850(this,&local_14,param_1);
  if (local_14 != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_14 + 4;
  }
  local_14 = *param_1;
  local_10 = (int *)0x0;
  DoInsertValue_049f00(this,local_c,&local_14);
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  return local_c[0] + 4;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00962180 @ 0x00962180 (SporeApp(V2).c:868414) [vcall_this]
int * FUN_00962180(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x10);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 == param_2) {
    *param_3 = *(int *)(iVar1 + 0x10);
  }
  else {
    for (iVar2 = *(int *)(iVar1 + 0x10); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0x10)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
  }
  if (*(int **)(param_2 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_2 + 0xc) + 4))((void *)(*(int *)(param_2 + 0xc)));
  }
  if (*(int **)(param_2 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_2 + 8) + 4))((void *)(*(int *)(param_2 + 8)));
  }
  (**(code **)(**(int **)((int)this + 0x1c) + 0xc))((void *)(*(int *)((int)this + 0x1c)), param_2,0x18);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_00962210 @ 0x00962210 (SporeApp(V2).c:868451) [vcall_this]
void FUN_00962210(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  size_t sVar6;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-1];
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    CopyPtrsBackward(param_1,*(int **)((int)this + 4) + -1,*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar3 = (int *)*param_1;
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_009622dc;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"EASTL",0);
LAB_009622dc: ;
  sVar6 = (int)param_1 - (int)*(void **)this;
  pvVar5 = memcpy(local_8,*(void **)this,sVar6);
  piVar1 = (int *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar1 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
  }
  sVar6 = *(int *)((int)this + 4) - (int)param_1;
  pvVar5 = memcpy(piVar1 + 1,param_1,sVar6);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (iVar4 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar4);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return;
}

// FUN_00962360 @ 0x00962360 (SporeApp(V2).c:868527) [ci_lift, frame, vcall_this, vcall_unknown_this]
int * FUN_00962360_ghidra(void *this, int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define aiStack_c GHIDRA_FARR(int, [3], 0xc)
  
  local_24 = param_1;
  local_20 = param_2;
  sym_1_find_456420(this,&local_1c,(uint *)&local_24);
  if (local_1c != *(int **)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_24 = param_1;
    local_20 = param_2;
    do {
      piVar4 = local_1c;
      iVar1 = local_1c[3];
      iVar3 = (**(code **)(*(int *)local_1c[2] + 0x10))();
      if (iVar3 == iVar1) {
        return (int *)piVar4[2];
      }
      piVar2 = (int *)piVar4[2];
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      piVar5 = (int *)piVar4[3];
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      FUN_00962180(this,aiStack_c,(int)piVar4,piStack_18);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      sym_1_find_456420(this,&local_1c,(uint *)&local_24);
    } while (local_1c != *(int **)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4));
  }
  piVar4 = FUN_0095fcc0(this,param_1);
  if (piVar4 != (int *)0x0) {
    local_1c = local_24;
    piStack_18 = (int *)local_20;
    piStack_14 = (int *)0x0;
    piStack_10 = (int *)0x0;
    FUN_00961c80(this,aiStack_c,(uint *)&local_1c);
    if (piStack_10 != (int *)0x0) {
      (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
    }
    if (piStack_14 != (int *)0x0) {
      (**(code **)(*piStack_14 + 4))((void *)(piStack_14));
    }
    piVar2 = *(int **)(aiStack_c[0] + 8);
    if (piVar4 != piVar2) {
      (**(code **)*piVar4)((void *)(piVar4));
      *(int **)(aiStack_c[0] + 8) = piVar4;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar5 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
    piVar2 = *(int **)(aiStack_c[0] + 0xc);
    if (piVar5 != piVar2) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)(aiStack_c[0] + 0xc) = piVar5;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    return piVar4;
  }
  return (int *)0x0;
}
#undef local_24
#undef local_20
#undef local_1c
#undef piStack_18
#undef piStack_14
#undef piStack_10
#undef aiStack_c

// FUN_00962530 @ 0x00962530 (SporeApp(V2).c:868613) [vcall_this]
void FUN_00962530(void *this, undefined4 param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = param_2;
  if (param_2 != (int *)0x0) {
    piVar3 = (int *)A_hash_map_04abc0((void *)((int)this + 0x1e8),&param_1);
    piVar1 = (int *)*piVar3;
    if (piVar2 != piVar1) {
      (**(code **)*piVar2)((void *)(piVar2));
      *piVar3 = (int)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    return;
  }
  FUN_00b6faa0((void *)((int)this + 0x1e8),&param_1);
  return;
}

// Reset_04b930 @ 0x00962950 (SporeApp(V2).c:868798) [ci_lift, frame, vcall_this, vcall_unknown_this]
void Reset_04b930_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 uVar1;
#define local_24 GHIDRA_FARR(undefined1, [4], 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  FUN_00961b40(local_24,param_1);
  FUN_00961db0(param_1,param_1[1],param_1[2]);
  param_1[3] = 0;
  if (1 < (uint)param_1[2]) {
    (**(code **)(*(int *)param_1[7] + 0xc))(param_1[1],param_1[2] * 4 + 4);
  }
  uVar1 = FUN_009512c0();
  param_1[4] = 0x3f800000;
  param_1[5] = 0x40000000;
  param_1[7] = uVar1;
  param_1[8] = 0;
  param_1[2] = 1;
  param_1[1] = &DAT_0154df28;
  param_1[3] = 0;
  param_1[6] = 0;
  FUN_00961db0(local_24,local_20,local_1c);
  if (1 < local_1c) {
    (**(code **)(*piStack_8 + 0xc))((void *)(piStack_8), local_20,local_1c * 4 + 4);
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef piStack_8

// FUN_00962bc0 @ 0x00962bc0 (SporeApp(V2).c:868931)
undefined4 * FUN_00962bc0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00962740(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00962d10 @ 0x00962d10 (SporeApp(V2).c:868952) [global_type_by_use]
#undef DAT_016f4aec
#define DAT_016f4aec (*(code * *)GIMG(0x16f4aec))
void FUN_00962d10(int param_1)
{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_011ed910(*(int *)(param_1 + 4));
    (*DAT_016f4aec)(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    (*DAT_016f4aec)(*(int *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    FUN_011f4e90(*(int **)(param_1 + 0x1c));
    (*DAT_016f4aec)(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_011f3580(*(int *)(param_1 + 0x18));
    (*DAT_016f4aec)(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0) {
    FUN_011f3130(*(undefined4 **)(param_1 + 8));
    (*DAT_016f4aec)(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}
#undef DAT_016f4aec
#define DAT_016f4aec (*(undefined * *)GIMG(0x16f4aec))

// FUN_00962da0 @ 0x00962da0 (SporeApp(V2).c:868984) [code_label, vcall_this_explicit]
#undef DAT_016f65a0
#undef DAT_016f9110
#undef DAT_016f9138
#undef DAT_016f913c
#undef DAT_016f9140
#define DAT_016f65a0 (*(undefined * *)GIMG(0x16f65a0))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
#define DAT_016f9138 (*(int *)GIMG(0x16f9138))
#define DAT_016f913c (*(int *)GIMG(0x16f913c))
#define DAT_016f9140 (*(uint *)GIMG(0x16f9140))
uint FUN_00962da0(int param_1)
{
  extern uint LAB_00962dd2();
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  piVar1 = DAT_016f89d0;
  iVar5 = *(int *)(param_1 + 8);
  if (DAT_016f65a0 != 0) {
    iVar2 = rw_graphics_VertexDescriptor_AreEqual(DAT_016f65a0,iVar5);
    if (iVar2 != 0) goto LAB_00962dd2;
  }
  DAT_016f9110 = DAT_016f9110 | 0x100000;
LAB_00962dd2: ;
  DAT_016f65a0 = iVar5;
  rw_graphics_VertexDescriptor_D3D9Set(iVar5);
  uVar3 = *(uint *)(param_1 + 0x18);
  iVar5 = *(int *)(uVar3 + 4);
  uVar4 = (uint)*(byte *)(*(int *)(param_1 + 8) + 0xf);
  if (((DAT_016f9138 != iVar5) || (DAT_016f913c != 0)) || (DAT_016f9140 != uVar4)) {
    uVar3 = (**(code **)(*piVar1 + 400))(piVar1,0,iVar5,0,uVar4);
    if ((int)uVar3 < 0) {
      return uVar3 & 0xffffff00;
    }
    DAT_016f913c = 0;
    DAT_016f9138 = iVar5;
    DAT_016f9140 = uVar4;
  }
  iVar5 = 1;
  uVar4 = 0xc;
  do {
    if (*(int *)((int)&DAT_016f9138 + uVar4) != 0) {
      uVar3 = (**(code **)(*piVar1 + 400))(piVar1,iVar5,0,0,0);
      if ((int)uVar3 < 0) return uVar3 & 0xffffff00;
      *(undefined4 *)((int)&DAT_016f9138 + uVar4) = 0;
      *(undefined4 *)((int)&DAT_016f913c + uVar4) = 0;
      *(undefined4 *)((int)&DAT_016f9140 + uVar4) = 0;
    }
    uVar4 = uVar4 + 0xc;
    iVar5 = iVar5 + 1;
    if (0x2f < uVar4) {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  } while( true );
}
#undef DAT_016f65a0
#undef DAT_016f9110
#undef DAT_016f9138
#undef DAT_016f913c
#undef DAT_016f9140
#define DAT_016f65a0 (*(int *)GIMG(0x16f65a0))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))
#define DAT_016f9138 (*(undefined4 *)GIMG(0x16f9138))
#define DAT_016f913c (*(undefined4 *)GIMG(0x16f913c))
#define DAT_016f9140 (*(undefined4 *)GIMG(0x16f9140))

// FUN_00962e80 @ 0x00962e80 (SporeApp(V2).c:869036)
undefined4 FUN_00962e80(void *this, undefined4 param_1, uint param_2)
{
  int *this_00;
  undefined4 uVar1;
  
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(uint *)((int)this + 0x14) = param_2;
  if ((0x1000 < *(int *)((int)this + 0x10) + param_2) &&
     (*(undefined4 *)((int)this + 0x10) = 0, 0x1000 < param_2)) {
    return 0;
  }
  this_00 = *(int **)((int)this + 0x18);
  if (param_2 == 0) {
    param_2 = this_00[3];
  }
  uVar1 = FUN_011f3620(this_00,(*(int *)((int)this + 0x10) != 0) * '\x04' + 4U | 2,
                       (this_00[2] + *(int *)((int)this + 0x10)) * (uint)*(byte *)(*this_00 + 0xf),
                       *(byte *)(*this_00 + 0xf) * param_2);
  return uVar1;
}

// FUN_00962ff0 @ 0x00962ff0 (SporeApp(V2).c:869110) [frame, global_type_by_use]
#undef DAT_016f4ae4
#define DAT_016f4ae4 (*(code * *)GIMG(0x16f4ae4))
int * FUN_00962ff0(undefined4 param_1, int param_2, int param_3, uint param_4)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
#define aiStack_30 GHIDRA_FARR(int, [5], 0x30)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
  
  piVar1 = aiStack_30 + 4;
  iVar2 = param_2;
  iVar3 = param_3;
  uVar4 = param_4;
  FUN_011f51d0(piVar1);
  aiStack_30[0] = (*DAT_016f4ae4)(aiStack_30[4],local_1c,piVar1,iVar2,iVar3,uVar4);
  if (aiStack_30[0] != 0) {
    aiStack_30[1] = 0;
    aiStack_30[2] = 0;
    aiStack_30[3] = 0;
    piVar1 = FUN_011f36d0(aiStack_30,param_2,param_3,param_4);
    return piVar1;
  }
  return (int *)0x0;
}
#undef aiStack_30
#undef local_1c
#undef DAT_016f4ae4
#define DAT_016f4ae4 (*(undefined1 * *)GIMG(0x16f4ae4))

// FUN_00963490 @ 0x00963490 (SporeApp(V2).c:869336)
int FUN_00963490(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != -0x70d49cf5) {
    iVar1 = FUN_00950eb0(this,param_1);
    return iVar1;
  }
  if (this != (void *)0x0) {
    return (int)this + 0xc;
  }
  return 0;
}

// FUN_009634f0 @ 0x009634f0 (SporeApp(V2).c:869369)
float10 FUN_009634f0(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  float fVar5;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    if (iVar3 == 1) {
      if ((param_2 != 0.0) && (param_2 != 1.0)) {
        fVar1 = *(float *)(param_1 + 0x38);
        fVar2 = *(float *)(param_1 + 0x3c);
        if (fVar1 + fVar2 != 0.0) {
          fVar5 = 1.0 / ((2.0 - *(float *)(param_1 + 0x38)) - fVar2);
          if (param_2 < *(float *)(param_1 + 0x38)) {
            return (float10)param_2 * ((float10)fVar5 / (float10)fVar1) * (float10)param_2;
          }
          if (param_2 < 1.0 - fVar2) {
            return (((float10)param_2 + (float10)param_2) - (float10)fVar1) * (float10)fVar5;
          }
          fVar4 = (float10)1 - (float10)param_2;
          return (float10)1 - ((float10)fVar5 / (float10)fVar2) * fVar4 * fVar4;
        }
      }
    }
    else if (iVar3 != 2) {
      return (float10)0;
    }
  }
  return (float10)param_2;
}

// FUN_009635e0 @ 0x009635e0 (SporeApp(V2).c:869406) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_009635e0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x58);
  if (piVar1 != (int *)0x0) {
    if (param_1 == '\0') {
      if (*(int *)((int)this + 0x54) != 0) {
        *(undefined4 *)((int)this + 0x54) = 0;
                    // WARNING: Could not recover jumptable at 0x00963624. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 0x104))((void *)(piVar1));
        return GHIDRA_UNKNOWN_RET;
      }
    }
    else if (*(int *)((int)this + 0x54) == 0) {
      *(undefined4 *)((int)this + 0x54) = 2;
                    // WARNING: Could not recover jumptable at 0x00963609. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 0x104))((void *)(piVar1));
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00963630 @ 0x00963630 (SporeApp(V2).c:869435) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00963630_ghidra(void *this, int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x20);
  char param_2 = (char)param_2_;
  float fVar1;
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  if (param_2 == '\0') {
    fVar1 = 0.0;
  }
  else {
    fVar1 = 1.0;
  }
  *(float *)((int)this + 0x44) = fVar1;
  if (fVar1 != *(float *)((int)this + 0x4c)) {
    if ((*(int *)((int)this + 0x30) == 0) || (*(int *)((int)this + 0x30) == 1)) {
      (**(code **)(*param_1 + 0x9c))((void *)(param_1));
    }
    FUN_00571e80((DWORD *)((int)this + 0x18));
    if ((*(int **)((int)this + 0x58) != (int *)0x0) && (*(int *)((int)this + 0x54) == 0)) {
      *(undefined4 *)((int)this + 0x54) = 2;
      (**(code **)(**(int **)((int)this + 0x58) + 0x104))((void *)(*(int *)((int)this + 0x58)), this);
    }
    uStack_14 = 0x7e1a520;
    pvStack_4 = this;
    (**(code **)(*param_1 + 0x114))((void *)(param_1), auStack_1c);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_1c
#undef uStack_14
#undef pvStack_4

// FUN_00963760 @ 0x00963760 (SporeApp(V2).c:869468)
void FUN_00963760(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x34) = param_1;
  return;
}

// FUN_00963d80 @ 0x00963d80 (SporeApp(V2).c:869741) [vcall_this]
void FUN_00963d80(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_01440d00;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00963db0 @ 0x00963db0 (SporeApp(V2).c:869756)
undefined4 * FUN_00963db0(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  param_1[3] = &PTR_purecall_014085f0;
  *param_1 = &PTR_thunk_FUN_0083f5d0_01440d78;
  param_1[1] = &PTR_LAB_01440d5c;
  param_1[3] = &PTR_FUN_01440d20;
  param_1[4] = 0;
  FUN_0093a560(param_1 + 6,0,'\0');
  param_1[0xc] = 1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0x3dcccccd;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x15] = 2;
  param_1[0x16] = 0;
  FUN_0093a1a0(param_1 + 6,5);
  return param_1;
}

// FUN_00963ef0 @ 0x00963ef0 (SporeApp(V2).c:869808) [vcall_this]
void FUN_00963ef0(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f180,0);
  return;
}

// thunk_FUN_0095f990 @ 0x? (SporeApp(V2).c:869820)
int thunk_FUN_0095f990(int param_1)
{
  int iVar1;
  
  iVar1 = EA_UTFWin_Renderable2D_AddRef(param_1);
  return iVar1;
}

// thunk_FUN_0095f9a0 @ 0x? (SporeApp(V2).c:869831)
int thunk_FUN_0095f9a0(int *param_1)
{
  int iVar1;
  
  iVar1 = FUN_0095f9a0(param_1);
  return iVar1;
}

// FUN_00964000 @ 0x00964000 (SporeApp(V2).c:869859) [vcall_this]
int FUN_00964000(int *param_1)
{
  if ((char)param_1[0x84] != '\0') {
    (**(code **)(*param_1 + 0xa0))((void *)(param_1));
  }
  return param_1[0x89];
}

// FUN_009645c0 @ 0x009645c0 (SporeApp(V2).c:870051) [vcall_this]
void FUN_009645c0(void *this, undefined4 param_1)
{
  (**(code **)(*(int *)((int)this + -0x20c) + 0x98))((void *)((int)this + -0x20c));
  (**(code **)(*(int *)((int)this + -0x20c) + 0x88))((void *)((int)this + -0x20c), param_1);
  (**(code **)(*(int *)((int)this + -0x208) + 0x90))((void *)((int)this + -0x208));
  return;
}

// FUN_00964610 @ 0x00964610 (SporeApp(V2).c:870062) [vcall_this_var]
void FUN_00964610(int *param_1)
{
  code *pcVar1;
  
  if ((char)param_1[0x83] == '\0') {
    pcVar1 = *(code **)(*param_1 + 0x7c);
    *(undefined1 *)(param_1 + 0x83) = 1;
    (*pcVar1)((void *)(param_1), 8,1);
  }
  FUN_009609b0((int)param_1);
  return;
}

// FUN_00964640 @ 0x00964640 (SporeApp(V2).c:870078) [ci_lift, vcall_this, vcall_this_var, vcall_unknown_this]
void FUN_00964640_ghidra(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  
  FUN_00961760(this,param_1,param_2);
  if (((param_1 & 2) != 0) &&
     (uVar3 = *(uint *)((int)this + 0x28) >> 1 & 1, (*(uint *)((int)this + 0xa8) & 1) != uVar3)) {
    (**(code **)(*(int *)((int)this + 0x208) + 0x28))((void *)((int)this + 0x208), 1,uVar3 == 1);
    if (*(char *)((int)this + 0x20c) == '\0') {
      pcVar1 = *(code **)(*(int *)this + 0x7c);
      *(undefined1 *)((int)this + 0x20c) = 1;
      (*pcVar1)((void *)(this), 8,1);
    }
    piVar4 = (int *)FUN_00957f30();
    iVar2 = *(int *)((int)this + -4);
    uVar5 = (**(code **)(*piVar4 + 0x48))((void *)(piVar4), 1);
    (**(code **)(iVar2 + 0x4c))(1,uVar5);
  }
  return;
}

// EA_UTFWinControls_ButtonDrawable_SetImage @ 0x00964710 (SporeApp(V2).c:870106) [vcall_this]
void EA_UTFWinControls_ButtonDrawable_SetImage(void *this, int *param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 4);
  if (param_1 == piVar1) {
    *(undefined1 *)((int)this + 8) = param_2;
    return;
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  *(int **)((int)this + 4) = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
    *(undefined1 *)((int)this + 8) = param_2;
    return;
  }
  *(undefined1 *)((int)this + 8) = param_2;
  return;
}

// FUN_00964900 @ 0x00964900 (SporeApp(V2).c:870165) [vcall_this, vcall_this_var]
void FUN_00964900(void *this, int *param_1)
{
  code *pcVar1;
  
  if (*(char *)((int)this + 4) == '\0') {
    pcVar1 = *(code **)(*(int *)((int)this + -0x208) + 0x7c);
    *(undefined1 *)((int)this + 4) = 1;
    (*pcVar1)((void *)((int)this + -0x208), 8,1);
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x10))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x0096494c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)((int)this + -0x208) + 0xb0))((void *)((int)this + -0x208));
  return;
}

// FUN_00964970 @ 0x00964970 (SporeApp(V2).c:870186) [ci_lift, vcall_this, vcall_this_var, vcall_unknown_this]
void FUN_00964970_ghidra(void *this, uint param_1)
{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  
  if (*(uint *)((int)this + -0x160) != param_1) {
    if ((param_1 & 1) == 0) {
      param_1 = param_1 & 0xffffffe5;
    }
    (**(code **)(*(int *)((int)this + -0x208) + 0x58))((void *)((int)this + -0x208), param_1);
    if (*(char *)((int)this + 4) == '\0') {
      pcVar1 = *(code **)(*(int *)((int)this + -0x208) + 0x7c);
      *(undefined1 *)((int)this + 4) = 1;
      (*pcVar1)((void *)((int)this + -0x208), 8,1);
    }
    if ((((*(uint *)((int)this + -0x160) ^ param_1) & 1) != 0) &&
       (uVar3 = *(uint *)((int)this + -0x160) & 1, (*(uint *)((int)this + -0x1e0) >> 1 & 1) != uVar3
       )) {
      (**(code **)(*(int *)((int)this + -0x208) + 0x7c))((void *)((int)this + -0x208), 2,uVar3 == 1);
      piVar4 = (int *)FUN_00957f30();
      iVar2 = *(int *)((int)this + -0x20c);
      uVar5 = (**(code **)(*piVar4 + 0x48))((void *)(piVar4), 1);
      (**(code **)(iVar2 + 0x4c))(1,uVar5);
    }
  }
  return;
}

// FUN_00964a50 @ 0x00964a50 (SporeApp(V2).c:870220) [ci_lift, regvars, vcall_this_var]
void FUN_00964a50_ghidra(void *this, undefined4 param_1)
{
  code *pcVar1;
  undefined4 unaff_ESI;
  
  if (*(char *)((int)this + 4) == '\0') {
    pcVar1 = *(code **)(*(int *)((int)this + -0x208) + 0x7c);
    *(undefined1 *)((int)this + 4) = 1;
    (*pcVar1)((void *)((int)this + -0x208), 8,1);
    *(undefined4 *)((int)this + 0x10) = unaff_ESI;
    return;
  }
  *(undefined4 *)((int)this + 0x10) = param_1;
  return;
}

// FUN_00964b90 @ 0x00964b90 (SporeApp(V2).c:870239) [vcall_this]
void FUN_00964b90(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((int)this + 0x654);
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  if (*(char *)((int)this + 4) == '\0') {
    *(undefined1 *)((int)this + 4) = 1;
    (**(code **)(*(int *)((int)this + -0x208) + 0x7c))((void *)((int)this + -0x208), 8,1);
  }
  return;
}

// FUN_00965640 @ 0x00965640 (SporeApp(V2).c:870518) [vcall_this]
void FUN_00965640(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_01440f98;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// ButtonDrawableRadio_Destroy @ 0x00965670 (SporeApp(V2).c:870533) [ci_lift, vcall_unknown_this]
void FUN_00965670_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_thunk_FUN_0083f5d0_01441078;
  param_1[1] = &PTR_LAB_01441060;
  param_1[3] = &PTR_FUN_01441048;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  param_1[3] = &PTR_purecall_013eb938;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_009656d0 @ 0x009656d0 (SporeApp(V2).c:870550) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_009656d0_ghidra(void *this, void *param_1, float *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x490);
  undefined4 stack0xfffffbe0;
  undefined4 stack0xfffffbf0;
  undefined4 stack0xfffffc00;
  undefined4 stack0xfffffc04;
  char cVar1;
  int *piVar2;
  uint uVar3;
#define ppfStack_490 GHIDRA_FVAR(float **, 0x490)
#define pppfStack_48c GHIDRA_FVAR(float ***, 0x48c)
#define ppuStack_488 GHIDRA_FVAR(undefined4 **, 0x488)
#define ppfStack_484 GHIDRA_FVAR(float **, 0x484)
#define ppfStack_480 GHIDRA_FVAR(float **, 0x480)
#define pppuStack_47c GHIDRA_FVAR(undefined4 ***, 0x47c)
#define ppfStack_478 GHIDRA_FVAR(float **, 0x478)
#define ppfStack_474 GHIDRA_FVAR(float **, 0x474)
#define ppuStack_470 GHIDRA_FVAR(undefined4 **, 0x470)
#define pfStack_46c GHIDRA_FVAR(float *, 0x46c)
#define ppfStack_468 GHIDRA_FVAR(float **, 0x468)
#define ppfStack_464 GHIDRA_FVAR(float **, 0x464)
#define pfStack_460 GHIDRA_FVAR(float *, 0x460)
#define ppfStack_45c GHIDRA_FVAR(float **, 0x45c)
#define ppuStack_458 GHIDRA_FVAR(undefined4 **, 0x458)
#define ppuStack_454 GHIDRA_FVAR(undefined4 **, 0x454)
#define ppuStack_450 GHIDRA_FVAR(undefined4 **, 0x450)
#define pfStack_44c GHIDRA_FVAR(float *, 0x44c)
#define pfStack_448 GHIDRA_FVAR(float *, 0x448)
#define pfStack_444 GHIDRA_FVAR(float *, 0x444)
#define pfStack_440 GHIDRA_FVAR(float *, 0x440)
#define pfStack_43c GHIDRA_FVAR(float *, 0x43c)
#define pfStack_438 GHIDRA_FVAR(float *, 0x438)
#define pfStack_434 GHIDRA_FVAR(float *, 0x434)
#define pfStack_430 GHIDRA_FVAR(float *, 0x430)
#define pfStack_42c GHIDRA_FVAR(float *, 0x42c)
#define pfStack_428 GHIDRA_FVAR(float *, 0x428)
#define pfStack_424 GHIDRA_FVAR(float *, 0x424)
#define fStack_3f4 GHIDRA_FVAR(float, 0x3f4)
#define fStack_3f0 GHIDRA_FVAR(float, 0x3f0)
#define fStack_3ec GHIDRA_FVAR(float, 0x3ec)
#define fStack_3e4 GHIDRA_FVAR(float, 0x3e4)
#define fStack_3e0 GHIDRA_FVAR(float, 0x3e0)
#define fStack_3dc GHIDRA_FVAR(float, 0x3dc)
#define fStack_3d8 GHIDRA_FVAR(float, 0x3d8)
#define fStack_3d4 GHIDRA_FVAR(float, 0x3d4)
#define fStack_3d0 GHIDRA_FVAR(float, 0x3d0)
#define fStack_3cc GHIDRA_FVAR(float, 0x3cc)
#define fStack_3c8 GHIDRA_FVAR(float, 0x3c8)
#define fStack_3c4 GHIDRA_FVAR(float, 0x3c4)
#define fStack_3c0 GHIDRA_FVAR(float, 0x3c0)
#define fStack_3bc GHIDRA_FVAR(float, 0x3bc)
#define fStack_3b8 GHIDRA_FVAR(float, 0x3b8)
#define fStack_3b4 GHIDRA_FVAR(float, 0x3b4)
#define fStack_3b0 GHIDRA_FVAR(float, 0x3b0)
#define fStack_3ac GHIDRA_FVAR(float, 0x3ac)
#define fStack_3a8 GHIDRA_FVAR(float, 0x3a8)
#define fStack_3a4 GHIDRA_FVAR(float, 0x3a4)
#define puStack_3a0 GHIDRA_FVAR(undefined4 *, 0x3a0)
#define puStack_39c GHIDRA_FVAR(undefined4 *, 0x39c)
#define fStack_398 GHIDRA_FVAR(float, 0x398)
#define fStack_394 GHIDRA_FVAR(float, 0x394)
#define pfStack_390 GHIDRA_FVAR(float *, 0x390)
#define fStack_38c GHIDRA_FVAR(float, 0x38c)
#define fStack_384 GHIDRA_FVAR(float, 0x384)
#define pfStack_380 GHIDRA_FVAR(float *, 0x380)
#define fStack_37c GHIDRA_FVAR(float, 0x37c)
#define fStack_374 GHIDRA_FVAR(float, 0x374)
#define pfStack_370 GHIDRA_FVAR(float *, 0x370)
#define fStack_36c GHIDRA_FVAR(float, 0x36c)
#define fStack_364 GHIDRA_FVAR(float, 0x364)
#define pfStack_360 GHIDRA_FVAR(float *, 0x360)
#define fStack_35c GHIDRA_FVAR(float, 0x35c)
#define fStack_354 GHIDRA_FVAR(float, 0x354)
#define pfStack_350 GHIDRA_FVAR(float *, 0x350)
#define fStack_344 GHIDRA_FVAR(float, 0x344)
#define fStack_340 GHIDRA_FVAR(float, 0x340)
#define fStack_334 GHIDRA_FVAR(float, 0x334)
#define fStack_330 GHIDRA_FVAR(float, 0x330)
#define fStack_2c8 GHIDRA_FVAR(float, 0x2c8)
#define fStack_2c4 GHIDRA_FVAR(float, 0x2c4)
#define fStack_2bc GHIDRA_FVAR(float, 0x2bc)
#define puStack_2b8 GHIDRA_FVAR(undefined4 *, 0x2b8)
#define fStack_2b4 GHIDRA_FVAR(float, 0x2b4)
#define fStack_2ac GHIDRA_FVAR(float, 0x2ac)
#define puStack_2a8 GHIDRA_FVAR(undefined4 *, 0x2a8)
#define fStack_2a0 GHIDRA_FVAR(float, 0x2a0)
#define fStack_29c GHIDRA_FVAR(float, 0x29c)
#define fStack_298 GHIDRA_FVAR(float, 0x298)
#define pfStack_290 GHIDRA_FVAR(float *, 0x290)
#define fStack_28c GHIDRA_FVAR(float, 0x28c)
#define fStack_284 GHIDRA_FVAR(float, 0x284)
#define fStack_280 GHIDRA_FVAR(float, 0x280)
#define fStack_27c GHIDRA_FVAR(float, 0x27c)
#define pfStack_274 GHIDRA_FVAR(float *, 0x274)
#define fStack_270 GHIDRA_FVAR(float, 0x270)
#define fStack_250 GHIDRA_FVAR(float, 0x250)
#define fStack_24c GHIDRA_FVAR(float, 0x24c)
#define fStack_240 GHIDRA_FVAR(float, 0x240)
#define fStack_23c GHIDRA_FVAR(float, 0x23c)
#define fStack_230 GHIDRA_FVAR(float, 0x230)
#define fStack_22c GHIDRA_FVAR(float, 0x22c)
#define fStack_224 GHIDRA_FVAR(float, 0x224)
#define pfStack_220 GHIDRA_FVAR(float *, 0x220)
#define fStack_21c GHIDRA_FVAR(float, 0x21c)
#define fStack_214 GHIDRA_FVAR(float, 0x214)
#define pfStack_210 GHIDRA_FVAR(float *, 0x210)
#define fStack_20c GHIDRA_FVAR(float, 0x20c)
#define fStack_208 GHIDRA_FVAR(float, 0x208)
#define fStack_204 GHIDRA_FVAR(float, 0x204)
#define fStack_200 GHIDRA_FVAR(float, 0x200)
#define fStack_1f4 GHIDRA_FVAR(float, 0x1f4)
#define fStack_1f0 GHIDRA_FVAR(float, 0x1f0)
#define fStack_1e4 GHIDRA_FVAR(float, 0x1e4)
#define fStack_1e0 GHIDRA_FVAR(float, 0x1e0)
#define fStack_1d4 GHIDRA_FVAR(float, 0x1d4)
#define fStack_1d0 GHIDRA_FVAR(float, 0x1d0)
#define fStack_1c8 GHIDRA_FVAR(float, 0x1c8)
#define fStack_1c4 GHIDRA_FVAR(float, 0x1c4)
#define fStack_1c0 GHIDRA_FVAR(float, 0x1c0)
#define fStack_1b8 GHIDRA_FVAR(float, 0x1b8)
#define fStack_1b4 GHIDRA_FVAR(float, 0x1b4)
#define fStack_1a8 GHIDRA_FVAR(float, 0x1a8)
#define fStack_1a4 GHIDRA_FVAR(float, 0x1a4)
#define fStack_198 GHIDRA_FVAR(float, 0x198)
#define pfStack_194 GHIDRA_FVAR(float *, 0x194)
#define puStack_188 GHIDRA_FVAR(undefined4 *, 0x188)
#define pfStack_184 GHIDRA_FVAR(float *, 0x184)
#define puStack_180 GHIDRA_FVAR(undefined4 *, 0x180)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define puStack_178 GHIDRA_FVAR(undefined4 *, 0x178)
#define fStack_174 GHIDRA_FVAR(float, 0x174)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_15c GHIDRA_FVAR(float, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define puStack_150 GHIDRA_FVAR(undefined4 *, 0x150)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define ppfStack_110 GHIDRA_FVAR(float **, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define pfStack_100 GHIDRA_FVAR(float *, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define pfStack_f0 GHIDRA_FVAR(float *, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define ppfStack_e0 GHIDRA_FVAR(float **, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define puStack_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define afStack_2c GHIDRA_FARR(float, [5], 0x2c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  if ((*(int *)((int)this + 0x10) != 0) &&
     (cVar1 = (**(code **)(*(int *)this + 0x20))((void *)(this)), cVar1 != '\0')) {
    piVar2 = (int *)FUN_0095bc10(param_1,0);
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    if (*(char *)((int)this + 0x14) != '\0') {
      fStack_3f4 = 0.6666667;
      fStack_3f0 = 0.6666667;
      pfStack_424 = (float *)0x96577f;
      FUN_0095d000(piVar2,param_2,afStack_2c,*(undefined4 ****)((int)this + 0x10),
                   (float *)&stack0xfffffc04,1.0,1.0);
      return;
    }
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    return;
  }
  piVar2 = (int *)FUN_0095bc10(param_1,0);
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  uVar3 = *param_3 & 7;
  if (((*param_3 & 8) != 0) || (uVar3 < 9)) {
    switch(uVar3) {
    case 0: ;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      fStack_24c = param_2[3] - 2.0;
      fStack_250 = *param_2 + 2.0;
      fStack_240 = param_2[2] - 2.0;
      fStack_22c = param_2[1] + 2.0;
      fStack_23c = fStack_24c;
      fStack_230 = fStack_240;
      pfStack_220 = (float *)ghidra_f2p(fStack_250);
      fStack_21c = fStack_22c;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      fStack_200 = param_2[1];
      fStack_224 = *param_2;
      pfStack_424 = &fStack_214;
      pfStack_428 = &fStack_204;
      pfStack_42c = &fStack_1f4;
      pfStack_220 = (float *)ghidra_f2p((fStack_200 + 1.0));
      fStack_214 = param_2[2] - 1.0;
      pfStack_430 = (float *)0x96669d;
      pfStack_210 = pfStack_220;
      fStack_204 = fStack_214;
      fStack_1f4 = fStack_224;
      fStack_1f0 = fStack_200;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      fStack_1f4 = *param_2;
      fStack_1f0 = param_2[3] - 1.0;
      fStack_1e4 = fStack_1f4 + 1.0;
      fStack_1d0 = param_2[1] + 1.0;
      pfStack_430 = &fStack_1f4;
      pfStack_434 = &fStack_1e4;
      pfStack_438 = &fStack_1d4;
      pfStack_43c = &fStack_1c4;
      pfStack_440 = (float *)0x966733;
      fStack_1e0 = fStack_1f0;
      fStack_1d4 = fStack_1e4;
      fStack_1c4 = fStack_1f4;
      fStack_1c0 = fStack_1d0;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      pfStack_440 = (float *)0xfff1efe2;
      pfStack_444 = (float *)0x966741;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      pfStack_444 = &fStack_1c8;
      pfStack_448 = &fStack_1b8;
      pfStack_44c = &fStack_1a8;
      ppuStack_450 = (undefined4 **)&fStack_198;
      fStack_1c8 = *param_2 + 1.0;
      fStack_1c4 = param_2[1] + 2.0;
      fStack_1b8 = param_2[2] - 2.0;
      fStack_1a4 = param_2[1] + 1.0;
      ppuStack_454 = (undefined4 **)0x9667e3;
      fStack_1b4 = fStack_1c4;
      fStack_1a8 = fStack_1b8;
      fStack_198 = fStack_1c8;
      pfStack_194 = (float *)ghidra_f2p(fStack_1a4);
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      ppuStack_454 = (undefined4 **)&fStack_198;
      fStack_198 = *param_2 + 1.0;
      ppuStack_458 = &puStack_188;
      puStack_188 = (undefined4 *)ghidra_f2p((*param_2 + 2.0));
      ppfStack_45c = (float **)&puStack_178;
      pfStack_460 = &fStack_168;
      pfStack_194 = (float *)ghidra_f2p((param_2[3] - 2.0));
      fStack_174 = param_2[1] + 2.0;
      ppfStack_464 = (float **)0x966881;
      pfStack_184 = pfStack_194;
      puStack_178 = puStack_188;
      fStack_168 = fStack_198;
      fStack_164 = fStack_174;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      ppfStack_464 = (float **)0xff716f64;
      ppfStack_468 = (float **)0x96688f;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      fStack_15c = param_2[2];
      ppfStack_468 = (float **)&fStack_16c;
      pfStack_46c = &fStack_15c;
      fStack_168 = param_2[3] - 1.0;
      ppuStack_470 = (undefined4 **)&fStack_14c;
      ppfStack_474 = (float **)&fStack_13c;
      fStack_16c = fStack_15c - 1.0;
      fStack_148 = param_2[1];
      ppfStack_478 = (float **)0x966922;
      fStack_158 = fStack_168;
      fStack_14c = fStack_15c;
      fStack_13c = fStack_16c;
      fStack_138 = fStack_148;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      fStack_138 = param_2[3];
      fStack_13c = *param_2;
      fStack_12c = param_2[2];
      ppfStack_478 = (float **)&fStack_13c;
      pppuStack_47c = (undefined4 ***)&fStack_12c;
      ppfStack_480 = (float **)&fStack_11c;
      ppfStack_484 = (float **)&fStack_10c;
      fStack_118 = fStack_138 - 1.0;
      ppuStack_488 = (undefined4 **)0x9669a9;
      fStack_128 = fStack_138;
      fStack_11c = fStack_12c;
      fStack_10c = fStack_13c;
      fStack_108 = fStack_118;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      ppuStack_488 = (undefined4 **)0xffaca899;
      pppfStack_48c = (float ***)0x9669b7;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      ppfStack_110 = (float **)ghidra_f2p((param_2[2] - 2.0));
      fStack_10c = param_2[3] - 2.0;
      pfStack_100 = (float *)ghidra_f2p((param_2[2] - 1.0));
      pppfStack_48c = &ppfStack_110;
      fStack_ec = param_2[1] + 1.0;
      ppfStack_490 = &pfStack_100;
      fStack_fc = fStack_10c;
      pfStack_f0 = pfStack_100;
      ppfStack_e0 = ppfStack_110;
      fStack_dc = fStack_ec;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &ppfStack_e0,&pfStack_f0);
      pppfStack_48c = (float ***)ghidra_f2p((param_2[3] - 2.0));
      ppfStack_490 = (float **)ghidra_f2p((*param_2 + 1.0));
      fStack_dc = param_2[3] - 1.0;
      fStack_d0 = param_2[2] - 1.0;
      ppfStack_e0 = ppfStack_490;
      fStack_cc = fStack_dc;
      fStack_c0 = fStack_d0;
      fStack_bc = ghidra_p2f((void *)(pppfStack_48c));
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &ppfStack_490,&fStack_c0,&fStack_d0,&ppfStack_e0);
      break;
    default: ;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      fStack_204 = param_2[3] - 2.0;
      fStack_3d8 = *param_2 + 2.0;
      fStack_98 = param_2[2] - 2.0;
      fStack_3d4 = param_2[1] + 2.0;
      fStack_208 = fStack_3d8;
      fStack_94 = fStack_3d4;
      fStack_18 = fStack_98;
      fStack_14 = fStack_204;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      fStack_3cc = param_2[2] - 2.0;
      fStack_3d8 = param_2[3] - 2.0;
      fStack_3dc = param_2[2] - 1.0;
      pfStack_424 = &fStack_3dc;
      pfStack_428 = &fStack_11c;
      pfStack_42c = &fStack_3cc;
      fStack_3c8 = param_2[1] + 1.0;
      pfStack_430 = (float *)0x96592f;
      fStack_20c = fStack_3cc;
      fStack_208 = fStack_3d8;
      fStack_11c = fStack_3dc;
      fStack_118 = fStack_3c8;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      fStack_3bc = *param_2 + 1.0;
      fStack_3c8 = param_2[3] - 1.0;
      fStack_3cc = param_2[2] - 1.0;
      fStack_3b8 = param_2[3] - 2.0;
      pfStack_430 = &fStack_20c;
      pfStack_434 = &fStack_3cc;
      pfStack_438 = &fStack_7c;
      pfStack_43c = &fStack_3bc;
      pfStack_440 = (float *)0x9659c1;
      fStack_20c = fStack_3bc;
      fStack_208 = fStack_3c8;
      fStack_7c = fStack_3cc;
      fStack_78 = fStack_3b8;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      pfStack_440 = &fStack_20c;
      pfStack_444 = &fStack_3bc;
      pfStack_448 = &fStack_12c;
      pfStack_44c = &fStack_3ac;
      fStack_3ac = *param_2 + 1.0;
      fStack_3b8 = param_2[1] + 2.0;
      fStack_3bc = param_2[2] - 2.0;
      fStack_3a8 = param_2[1] + 1.0;
      ppuStack_450 = (undefined4 **)0x965a63;
      fStack_20c = fStack_3ac;
      fStack_208 = fStack_3b8;
      fStack_12c = fStack_3bc;
      fStack_128 = fStack_3a8;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      ppuStack_450 = (undefined4 **)&fStack_20c;
      puStack_39c = (undefined4 *)ghidra_f2p((*param_2 + 1.0));
      ppuStack_454 = (undefined4 **)&fStack_3ac;
      fStack_3ac = *param_2 + 2.0;
      ppuStack_458 = (undefined4 **)&fStack_cc;
      ppfStack_45c = (float **)&puStack_39c;
      fStack_3a8 = param_2[3] - 2.0;
      fStack_398 = param_2[1] + 2.0;
      pfStack_460 = (float *)0x965b01;
      fStack_20c = ghidra_p2f((void *)(puStack_39c));
      fStack_208 = fStack_3a8;
      fStack_cc = fStack_3ac;
      fStack_c8 = fStack_398;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      pfStack_460 = (float *)0xff000000;
      ppfStack_464 = (float **)0x965b0f;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      fStack_38c = param_2[1];
      pfStack_390 = (float *)ghidra_f2p(*param_2);
      ppfStack_464 = &pfStack_210;
      ppfStack_468 = (float **)&puStack_3a0;
      pfStack_46c = &fStack_140;
      ppuStack_470 = &pfStack_390;
      puStack_39c = (undefined4 *)ghidra_f2p((fStack_38c + 1.0));
      puStack_3a0 = (undefined4 *)ghidra_f2p((param_2[2] - 1.0));
      ppfStack_474 = (float **)0x965ba1;
      pfStack_210 = pfStack_390;
      fStack_20c = ghidra_p2f((void *)(puStack_39c));
      fStack_140 = ghidra_p2f((void *)(puStack_3a0));
      fStack_13c = fStack_38c;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      pfStack_380 = (float *)ghidra_f2p(*param_2);
      ppfStack_474 = &pfStack_210;
      ppfStack_478 = &pfStack_390;
      fStack_38c = param_2[3] - 1.0;
      pppuStack_47c = (undefined4 ***)&puStack_a0;
      ppfStack_480 = &pfStack_380;
      pfStack_390 = (float *)ghidra_f2p((ghidra_p2f((void *)(pfStack_380)) + 1.0));
      fStack_37c = param_2[1] + 1.0;
      ppfStack_484 = (float **)0x965c37;
      pfStack_210 = pfStack_380;
      fStack_20c = fStack_38c;
      puStack_a0 = pfStack_390;
      fStack_9c = fStack_37c;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      pfStack_380 = (float *)ghidra_f2p(param_2[2]);
      ppfStack_484 = &pfStack_210;
      ppuStack_488 = &pfStack_380;
      fStack_37c = param_2[3] - 1.0;
      pppfStack_48c = (float ***)&puStack_150;
      pfStack_370 = (float *)ghidra_f2p((ghidra_p2f((void *)(pfStack_380)) - 1.0));
      fStack_36c = param_2[1];
      ppfStack_490 = &pfStack_370;
      pfStack_210 = pfStack_370;
      fStack_20c = fStack_37c;
      puStack_150 = pfStack_380;
      fStack_14c = fStack_36c;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      fStack_36c = param_2[3];
      pfStack_360 = (float *)ghidra_f2p(*param_2);
      pfStack_370 = (float *)ghidra_f2p(param_2[2]);
      fStack_35c = fStack_36c - 1.0;
      pfStack_210 = pfStack_360;
      fStack_20c = fStack_36c;
      pfStack_100 = pfStack_370;
      fStack_fc = fStack_35c;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &pfStack_360,&pfStack_100,&pfStack_370,&pfStack_210);
      return;
    case 2: ;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      fStack_2c4 = param_2[3] - 3.0;
      puStack_2b8 = (undefined4 *)ghidra_f2p((*param_2 + 3.0));
      fStack_2c8 = param_2[2] - 3.0;
      fStack_2b4 = param_2[1] + 3.0;
      puStack_178 = puStack_2b8;
      fStack_174 = fStack_2c4;
      fStack_c8 = fStack_2c8;
      fStack_c4 = fStack_2b4;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      pfStack_424 = &fStack_2bc;
      pfStack_428 = &fStack_5c;
      pfStack_42c = &fStack_2ac;
      fStack_2ac = *param_2 + 1.0;
      puStack_2b8 = (undefined4 *)ghidra_f2p((param_2[1] + 2.0));
      fStack_2bc = param_2[2] - 2.0;
      puStack_2a8 = (undefined4 *)ghidra_f2p((param_2[1] + 1.0));
      pfStack_430 = (float *)0x965eb3;
      fStack_17c = fStack_2ac;
      puStack_178 = puStack_2b8;
      fStack_5c = fStack_2bc;
      fStack_58 = ghidra_p2f((void *)(puStack_2a8));
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      fStack_29c = *param_2 + 1.0;
      puStack_2a8 = (undefined4 *)ghidra_f2p((param_2[3] - 2.0));
      fStack_2ac = *param_2 + 2.0;
      pfStack_430 = &fStack_17c;
      pfStack_434 = &fStack_2ac;
      pfStack_438 = &fStack_dc;
      pfStack_43c = &fStack_29c;
      fStack_298 = param_2[1] + 2.0;
      pfStack_440 = (float *)0x965f51;
      fStack_17c = fStack_29c;
      puStack_178 = puStack_2a8;
      fStack_dc = fStack_2ac;
      fStack_d8 = fStack_298;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      pfStack_440 = (float *)0xfff1efe2;
      pfStack_444 = (float *)0x965f5f;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      pfStack_444 = (float *)&puStack_180;
      pfStack_448 = &fStack_2a0;
      pfStack_44c = (float *)&puStack_a0;
      ppuStack_450 = &pfStack_290;
      pfStack_290 = (float *)ghidra_f2p((*param_2 + 2.0));
      fStack_29c = param_2[1] + 3.0;
      fStack_2a0 = param_2[2] - 3.0;
      fStack_28c = param_2[1] + 2.0;
      ppuStack_454 = (undefined4 **)0x966001;
      puStack_180 = pfStack_290;
      fStack_17c = fStack_29c;
      puStack_a0 = (undefined4 *)ghidra_f2p(fStack_2a0);
      fStack_9c = fStack_28c;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      ppuStack_454 = &puStack_180;
      fStack_280 = *param_2 + 2.0;
      pfStack_290 = (float *)ghidra_f2p((*param_2 + 3.0));
      ppuStack_458 = &pfStack_290;
      ppfStack_45c = &pfStack_f0;
      fStack_28c = param_2[3] - 3.0;
      fStack_27c = param_2[1] + 3.0;
      pfStack_460 = &fStack_280;
      ppfStack_464 = (float **)0x96609f;
      puStack_180 = (undefined4 *)ghidra_f2p(fStack_280);
      fStack_17c = fStack_28c;
      pfStack_f0 = pfStack_290;
      fStack_ec = fStack_27c;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      ppfStack_464 = (float **)0xff716f64;
      ppfStack_468 = (float **)0x9660ad;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      ppfStack_468 = &pfStack_184;
      pfStack_274 = (float *)ghidra_f2p((param_2[2] - 2.0));
      fStack_280 = param_2[3] - 2.0;
      pfStack_46c = &fStack_284;
      fStack_284 = param_2[2] - 1.0;
      ppuStack_470 = (undefined4 **)&fStack_7c;
      ppfStack_474 = &pfStack_274;
      fStack_270 = param_2[1] + 1.0;
      ppfStack_478 = (float **)0x966150;
      pfStack_184 = pfStack_274;
      puStack_180 = (undefined4 *)ghidra_f2p(fStack_280);
      fStack_7c = fStack_284;
      fStack_78 = fStack_270;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      ppfStack_478 = &pfStack_184;
      pppuStack_47c = &ppfStack_45c;
      ppfStack_480 = (float **)&ppuStack_454;
      ppuStack_450 = (undefined4 **)ghidra_f2p((param_2[3] - 2.0));
      ppfStack_484 = &pfStack_44c;
      pfStack_44c = (float *)ghidra_f2p((*param_2 + 1.0));
      ppuStack_458 = (undefined4 **)ghidra_f2p((param_2[3] - 1.0));
      ppfStack_45c = (float **)ghidra_f2p((param_2[2] - 1.0));
      ppuStack_488 = (undefined4 **)0x9661d3;
      ppuStack_454 = ppfStack_45c;
      pfStack_448 = (float *)ppuStack_450;
      pfStack_184 = pfStack_44c;
      puStack_180 = ppuStack_458;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      ppuStack_488 = (undefined4 **)0xffaca899;
      pppfStack_48c = (float ***)0x9661e1;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      ppuStack_450 = (undefined4 **)ghidra_f2p((param_2[2] - 3.0));
      pfStack_44c = (float *)ghidra_f2p((param_2[3] - 3.0));
      pfStack_440 = (float *)ghidra_f2p((param_2[2] - 2.0));
      pppfStack_48c = (float ***)&ppuStack_450;
      ppfStack_490 = &pfStack_440;
      pfStack_42c = (float *)ghidra_f2p((param_2[1] + 2.0));
      pfStack_43c = pfStack_44c;
      pfStack_430 = pfStack_440;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &stack0xfffffbe0,&pfStack_430);
      fStack_3ec = param_2[3] - 3.0;
      fStack_3f0 = *param_2 + 2.0;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &fStack_3f0,&stack0xfffffc00,&stack0xfffffbf0,&stack0xfffffbe0);
      (**(code **)(*piVar2 + 4))((void *)(piVar2), 0xff000000);
      fStack_3d0 = param_2[1];
      fStack_3f4 = *param_2;
      fStack_3f0 = fStack_3d0 + 1.0;
      fStack_3e4 = param_2[2] - 1.0;
      fStack_3e0 = fStack_3f0;
      fStack_3d4 = fStack_3e4;
      fStack_3c4 = fStack_3f4;
      fStack_3c0 = fStack_3d0;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &fStack_3c4,&fStack_3d4,&fStack_3e4,&fStack_3f4);
      fStack_3c4 = *param_2;
      fStack_3c0 = param_2[3] - 1.0;
      fStack_3b4 = fStack_3c4 + 1.0;
      puStack_3a0 = (undefined4 *)ghidra_f2p((param_2[1] + 1.0));
      fStack_3b0 = fStack_3c0;
      fStack_3a4 = fStack_3b4;
      fStack_394 = fStack_3c4;
      pfStack_390 = (float *)puStack_3a0;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &fStack_394,&fStack_3a4,&fStack_3b4,&fStack_3c4);
      fStack_384 = param_2[2];
      pfStack_390 = (float *)ghidra_f2p((param_2[3] - 1.0));
      fStack_394 = fStack_384 - 1.0;
      pfStack_370 = (float *)ghidra_f2p(param_2[1]);
      pfStack_380 = pfStack_390;
      fStack_374 = fStack_384;
      fStack_364 = fStack_394;
      pfStack_360 = pfStack_370;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &fStack_364,&fStack_374,&fStack_384,&fStack_394);
      pfStack_360 = (float *)ghidra_f2p(param_2[3]);
      fStack_364 = *param_2;
      fStack_354 = param_2[2];
      fStack_340 = ghidra_p2f((void *)(pfStack_360)) - 1.0;
      pfStack_350 = pfStack_360;
      fStack_344 = fStack_354;
      fStack_334 = fStack_364;
      fStack_330 = fStack_340;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &fStack_334,&fStack_344,&fStack_354,&fStack_364);
      return;
    case 4: ;
    case 5: ;
    case 6: ;
    case 7: ;
      break;
    }
  }
  return;
}
#undef ppfStack_490
#undef pppfStack_48c
#undef ppuStack_488
#undef ppfStack_484
#undef ppfStack_480
#undef pppuStack_47c
#undef ppfStack_478
#undef ppfStack_474
#undef ppuStack_470
#undef pfStack_46c
#undef ppfStack_468
#undef ppfStack_464
#undef pfStack_460
#undef ppfStack_45c
#undef ppuStack_458
#undef ppuStack_454
#undef ppuStack_450
#undef pfStack_44c
#undef pfStack_448
#undef pfStack_444
#undef pfStack_440
#undef pfStack_43c
#undef pfStack_438
#undef pfStack_434
#undef pfStack_430
#undef pfStack_42c
#undef pfStack_428
#undef pfStack_424
#undef fStack_3f4
#undef fStack_3f0
#undef fStack_3ec
#undef fStack_3e4
#undef fStack_3e0
#undef fStack_3dc
#undef fStack_3d8
#undef fStack_3d4
#undef fStack_3d0
#undef fStack_3cc
#undef fStack_3c8
#undef fStack_3c4
#undef fStack_3c0
#undef fStack_3bc
#undef fStack_3b8
#undef fStack_3b4
#undef fStack_3b0
#undef fStack_3ac
#undef fStack_3a8
#undef fStack_3a4
#undef puStack_3a0
#undef puStack_39c
#undef fStack_398
#undef fStack_394
#undef pfStack_390
#undef fStack_38c
#undef fStack_384
#undef pfStack_380
#undef fStack_37c
#undef fStack_374
#undef pfStack_370
#undef fStack_36c
#undef fStack_364
#undef pfStack_360
#undef fStack_35c
#undef fStack_354
#undef pfStack_350
#undef fStack_344
#undef fStack_340
#undef fStack_334
#undef fStack_330
#undef fStack_2c8
#undef fStack_2c4
#undef fStack_2bc
#undef puStack_2b8
#undef fStack_2b4
#undef fStack_2ac
#undef puStack_2a8
#undef fStack_2a0
#undef fStack_29c
#undef fStack_298
#undef pfStack_290
#undef fStack_28c
#undef fStack_284
#undef fStack_280
#undef fStack_27c
#undef pfStack_274
#undef fStack_270
#undef fStack_250
#undef fStack_24c
#undef fStack_240
#undef fStack_23c
#undef fStack_230
#undef fStack_22c
#undef fStack_224
#undef pfStack_220
#undef fStack_21c
#undef fStack_214
#undef pfStack_210
#undef fStack_20c
#undef fStack_208
#undef fStack_204
#undef fStack_200
#undef fStack_1f4
#undef fStack_1f0
#undef fStack_1e4
#undef fStack_1e0
#undef fStack_1d4
#undef fStack_1d0
#undef fStack_1c8
#undef fStack_1c4
#undef fStack_1c0
#undef fStack_1b8
#undef fStack_1b4
#undef fStack_1a8
#undef fStack_1a4
#undef fStack_198
#undef pfStack_194
#undef puStack_188
#undef pfStack_184
#undef puStack_180
#undef fStack_17c
#undef puStack_178
#undef fStack_174
#undef fStack_16c
#undef fStack_168
#undef fStack_164
#undef fStack_15c
#undef fStack_158
#undef puStack_150
#undef fStack_14c
#undef fStack_148
#undef fStack_140
#undef fStack_13c
#undef fStack_138
#undef fStack_12c
#undef fStack_128
#undef fStack_11c
#undef fStack_118
#undef ppfStack_110
#undef fStack_10c
#undef fStack_108
#undef pfStack_100
#undef fStack_fc
#undef pfStack_f0
#undef fStack_ec
#undef ppfStack_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef puStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_7c
#undef fStack_78
#undef fStack_5c
#undef fStack_58
#undef afStack_2c
#undef fStack_18
#undef fStack_14

// FUN_00966c70 @ 0x00966c70 (SporeApp(V2).c:871153) [ci_lift, regvars, stackref, vcall_this, vcall_this_var, vcall_unknown_this]
void FUN_00966c70_ghidra(int *param_1)
{
  undefined4 stack0xfffffff0;
  undefined4 stack0xfffffff4;
  code *pcVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *unaff_EBX;
  
  if ((char)param_1[0x84] == '\0') {
    return;
  }
  pcVar1 = *(code **)(param_1[1] + 0x7c);
  *(undefined1 *)(param_1 + 0x84) = 0;
  (*pcVar1)((void *)(param_1 + 1), 8,0);
  (**(code **)(*param_1 + 0x9c))((void *)(param_1));
  (**(code **)(*param_1 + 0xa0))((void *)(param_1));
  if ((((param_1[0xe] != 0) && (param_1[0x85] == 3)) && ((*(byte *)(param_1 + 0x2b) & 4) != 0)) &&
     (param_1[0x88] != 0)) {
    (**(code **)(*(int *)(param_1[0xe] + 4) + 0xcc))((void *)(param_1[0xe] + 4), &stack0xfffffff0);
    piVar2 = (int *)(**(code **)(*(int *)(param_1[0xe] + 4) + 0xd0))((void *)(param_1[0xe] + 4), &stack0xfffffff0);
    if (unaff_EBX != (int *)*piVar2) {
      do {
        if (((unaff_EBX + -1 != (int *)0x0) &&
            (piVar2 = (int *)(**(code **)(unaff_EBX[-1] + 0xc))(0x8ed27e7a), piVar2 != (int *)0x0))
           && ((piVar2 != param_1 + 0x83 &&
               ((iVar3 = (**(code **)(*piVar2 + 0x40))((void *)(piVar2)), iVar3 == param_1[0x88] &&
                (uVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2)), (uVar4 & 0x20) == 0)))))) {
          (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,0);
        }
        unaff_EBX = (int *)*unaff_EBX;
        piVar2 = (int *)(**(code **)(*(int *)(param_1[0xe] + 4) + 0xd0))((void *)(param_1[0xe] + 4), &stack0xfffffff4);
      } while (unaff_EBX != (int *)*piVar2);
    }
  }
  (**(code **)(param_1[0x83] + 0x28))((void *)(param_1 + 0x83), 0x20,0);
                    // WARNING: Could not recover jumptable at 0x00966db3. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(param_1[1] + 0x90))((void *)(param_1 + 1));
  return;
}

// FUN_00966df0 @ 0x00966df0 (SporeApp(V2).c:871213) [vcall_this]
undefined4 * FUN_00966df0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_01441078;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01441060;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_01441048;
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)));
  }
  *(undefined ***)((int)this + 0xc) = &PTR_purecall_013eb938;
  *(undefined ***)((int)this + 4) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00967120 @ 0x00967120 (SporeApp(V2).c:871308)
undefined4 * FUN_00967120(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0095f990_01441230;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01441110;
  *(undefined ***)((int)this + 0x20c) = &PTR_LAB_014410a0;
  FUN_008323d0((int)this + 0x7b0);
  FUN_0089c540((int)this + 0x280);
  *(undefined ***)((int)this + 0x20c) = &PTR_purecall_013eb938;
  FUN_00962740(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00967380 @ 0x00967380 (SporeApp(V2).c:871385) [vcall_this]
void FUN_00967380(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_01441428;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}
