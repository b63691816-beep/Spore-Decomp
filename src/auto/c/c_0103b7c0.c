/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0103b7c0 @ 0x0103b7c0 (SporeApp(V2).c:1946420)
void FUN_0103b7c0(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_01499b20;
  param_1[1] = &PTR_LAB_01499b1c;
  param_1[7] = &PTR_LAB_01499b0c;
  iVar1 = param_1[0x39];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar2 = (int *)param_1[0x34];
  if (piVar2 != (int *)0x0) {
    param_1[0x34] = 0;
    FUN_00571db0(piVar2,param_1[0x35],param_1[0x36],param_1[0x37],param_1[0x38]);
  }
  FUN_00733030(param_1[0x2f],param_1[0x30]);
  iVar1 = param_1[0x2f];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x2b]);
  FUN_005c7f10(param_1 + 0x22);
  FUN_005c7f10(param_1 + 0x1d);
  FUN_0103b0c0(param_1 + 0x12);
  iVar1 = param_1[0xd];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[8];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[7] = &PTR_FUN_013eb394;
  FUN_00b5b9a0(param_1);
  return;
}

// FUN_0103b8d0 @ 0x0103b8d0 (SporeApp(V2).c:1946462) [ci_lift, frame, regvars]
undefined4 FUN_0103b8d0_ghidra(int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  undefined4 uVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  FUN_006a1250(param_1,0x34f1a4f,local_c,unaff_EDI,unaff_ESI);
  if ((local_c[0] == 0x4edcc2bf) && (uVar1 = FUN_0103b320(param_1), (char)uVar1 == '\0')) {
    return 0;
  }
  uVar1 = FUN_01039990(param_1);
  if (((char)uVar1 != '\0') && (uVar1 = FUN_01039520(param_1,param_2), (char)uVar1 != '\0')) {
    return 1;
  }
  return 0;
}
#undef local_c

// FUN_0103b950 @ 0x0103b950 (SporeApp(V2).c:1946486) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_0103b950_ghidra(void *this, int *param_1, int param_2, int *param_3, int param_4_)
{
  GHIDRA_FRAME(0x18);
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined **ppuVar8;
  undefined4 uVar9;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar10;
  float fVar11;
#define local_18 GHIDRA_FARR(int, [6], 0x18)
  
  iVar2 = FUN_01002bd0();
  piVar3 = (int *)FUN_00a1ad60(iVar2);
  iVar2 = FUN_01021300();
  piVar1 = param_3;
  if (param_3 == (int *)0x0) {
    return 1;
  }
  if ((char)param_1 == '\0') {
    if ((char)param_2 == '\0') {
      iVar2 = FUN_00c30cb0(iVar2);
      iVar4 = FUN_01039ca0((int)this);
      iVar5 = FUN_006c0200((int)piVar1);
      if (iVar4 + iVar2 < iVar5) {
        return 2;
      }
    }
    if ((param_4 != '\0') && (0 < piVar1[4])) {
      piVar1[4] = piVar1[4] + -1;
    }
  }
  else {
    if ((char)param_2 == '\0') {
      local_18[3] = 0;
      local_18[4] = 0;
      local_18[5] = 0;
      FUN_006a1250((int *)param_3[0xc],0x34f1a4f,local_18 + 3,unaff_EDI,unaff_ESI);
      if (local_18[3] == 0x82af541) {
        iVar2 = *(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4);
        ppuVar8 = FUN_0102f810();
        iVar4 = FUN_0102fde0(ppuVar8,unaff_EDI,unaff_ESI,unaff_EBP);
        if (iVar4 < *(int *)(iVar2 + 0x30) + piVar1[4]) {
          return 1;
        }
      }
      iVar2 = FUN_01039b70(piVar1);
      if (iVar2 <= piVar1[4]) {
        return 1;
      }
    }
    else {
      param_2 = 0;
      FUN_006a12a0((int *)param_3[0xc],0x35d5cb4,&param_2,unaff_EDI,unaff_ESI);
      if (param_2 == 0) {
        iVar4 = FUN_01039d20(this,'\x01',piVar1);
        iVar5 = (**(code **)(*piVar3 + 0x8c))((void *)(piVar3));
        if (iVar5 < iVar4) {
          return 3;
        }
      }
      local_18[0] = 0;
      local_18[1] = 0;
      local_18[2] = 0;
      FUN_006a1250((int *)piVar1[0xc],0x34f1a4f,local_18,unaff_EDI,unaff_ESI);
      if (local_18[0] == -0x46873b86) {
        param_1 = (int *)0x0;
        puVar6 = (undefined4 *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
        local_18[3] = *puVar6;
        local_18[4] = puVar6[1];
        local_18[5] = puVar6[2];
        FUN_01039690((uint *)(local_18 + 3));
        fVar11 = (float)piVar1[6];
        if (piVar1[6] < 0) {
          fVar11 = fVar11 + 4.2949673e+09;
        }
        iVar4 = piVar1[4];
        piVar10 = local_18 + 3;
        piVar7 = FUN_00c463d0((int *)&param_1);
        FUN_0103a480(piVar7,piVar10,iVar4,fVar11);
        iVar4 = FUN_01039b70(param_1);
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 8))((void *)(param_1));
        }
      }
      else {
        iVar4 = FUN_01039b70(piVar1);
      }
      ppuVar8 = FUN_0102f810();
      iVar5 = FUN_0102ff00(ppuVar8,unaff_EDI,unaff_ESI,unaff_EBP);
      if (iVar5 <= piVar1[4] + iVar4) {
        return 3;
      }
      local_18[3] = param_2;
      local_18[4] = 0;
      local_18[5] = 0;
      iVar4 = (**(code **)(*piVar3 + 0x68))((void *)(piVar3), local_18 + 3);
      iVar4 = FUN_00c87070(iVar4);
      if (param_2 != 0) {
        if (iVar4 != 0) {
          ppuVar8 = FUN_0102f810();
          iVar5 = FUN_0102ff00(ppuVar8,unaff_EDI,unaff_ESI,unaff_EBP);
          if (iVar5 <= *(int *)(iVar4 + 0x7c) + piVar1[4]) {
            return 3;
          }
        }
        if ((param_2 != 0) && (uVar9 = FUN_0103b8d0((int *)piVar1[0xc],'\0'), (char)uVar9 == '\0'))
        {
          return 4;
        }
      }
      iVar2 = FUN_00c30cb0(iVar2);
      iVar4 = FUN_01039ca0((int)this);
      iVar5 = FUN_006c0200((int)piVar1);
      if (iVar2 + iVar4 < iVar5) {
        return 2;
      }
      piVar3 = FUN_01039c00(this,piVar1);
      if ((piVar3 != (int *)0x0) && (piVar3[4] <= piVar1[4])) {
        return 1;
      }
    }
    if (param_4 != '\0') {
      piVar1[4] = piVar1[4] + 1;
      return 0;
    }
  }
  return 0;
}
#undef local_18

// FUN_0103bc40 @ 0x0103bc40 (SporeApp(V2).c:1946625)
undefined4 * FUN_0103bc40(void *this, undefined4 *param_1, uint *param_2)
{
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
      if ((*param_2 == piVar2[4]) && (bVar4 = param_2[2] < (uint)piVar2[6], param_2[2] == piVar2[6])
         ) {
        bVar4 = param_2[1] < (uint)piVar2[5];
      }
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
    if (piVar2 == *(int **)((int)this + 8)) {
      FUN_0103b590(this,&param_2,piVar2,param_2,'\0');
      *param_1 = param_2;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  bVar4 = (uint)piVar3[4] < *puVar1;
  if ((piVar3[4] == *puVar1) && (bVar4 = (uint)piVar3[6] < puVar1[2], piVar3[6] == puVar1[2])) {
    bVar4 = (uint)piVar3[5] < puVar1[1];
  }
  if (bVar4) {
    FUN_0103b590(this,&param_2,piVar2,puVar1,'\0');
    *param_1 = param_2;
    *(undefined1 *)(param_1 + 1) = 1;
    return param_1;
  }
  *param_1 = piVar3;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}

// FUN_0103bd10 @ 0x0103bd10 (SporeApp(V2).c:1946680) [vcall_this]
int * FUN_0103bd10(int *param_1, int *param_2, int *param_3, undefined *param_4)
{
  int iVar1;
  
  while( true ) {
    while (iVar1 = (*(code *)param_4)(*param_1,param_3), iVar1 != 0) {
      param_1 = param_1 + 1;
    }
    iVar1 = (*(code *)param_4)(param_3,param_2[-1]);
    while (param_2 = param_2 + -1, iVar1 != 0) {
      iVar1 = (*(code *)param_4)(param_3,param_2[-1]);
    }
    if (param_2 <= param_1) break;
    FUN_0103a330(param_1,param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 8))((void *)(param_3));
  }
  return param_1;
}

// FUN_0103bd90 @ 0x0103bd90 (SporeApp(V2).c:1946705) [vcall_this]
void FUN_0103bd90(int *param_1, int *param_2, int *param_3, undefined *param_4)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined *puVar7;
  
  FUN_0103b640((int)param_1,(int)param_2,param_4);
  for (piVar4 = param_2; piVar4 < param_3; piVar4 = piVar4 + 1) {
    iVar3 = (*(code *)param_4)(*piVar4,*param_1);
    if (iVar3 != 0) {
      piVar1 = (int *)*piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      piVar6 = (int *)*piVar4;
      piVar2 = (int *)*param_1;
      if (piVar2 != piVar6) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        *piVar4 = (int)piVar2;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 8))((void *)(piVar6));
        }
      }
      piVar6 = piVar1;
      puVar7 = param_4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      FUN_0103b1b0((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,piVar6,puVar7);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
  }
  for (uVar5 = (int)param_2 - (int)param_1; 4 < (int)(uVar5 & 0xfffffffc); uVar5 = uVar5 - 4) {
    FUN_0103b290(param_1,(int)param_2,param_4);
    param_2 = param_2 + -1;
  }
  return;
}

// FUN_0103be80 @ 0x0103be80 (SporeApp(V2).c:1946755)
undefined4 * FUN_0103be80(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      FUN_006606a0(param_3 + 4,param_1 + 4);
    }
    param_1 = param_1 + 9;
    param_3 = param_3 + 9;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0103bed0 @ 0x0103bed0 (SporeApp(V2).c:1946777)
undefined4 * FUN_0103bed0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0103b7c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0103bef0 @ 0x0103bef0 (SporeApp(V2).c:1946789) [ci_lift, frame, vcall_this]
uint FUN_0103bef0_ghidra(void *this, undefined4 *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  undefined1 uVar1;
  undefined4 uVar2;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  uVar2 = FUN_010398e0(this,param_1,param_2,param_3,&local_4);
  if ((char)uVar2 != '\0') {
    uVar2 = FUN_0103b8d0(local_4,'\0');
    uVar1 = (undefined1)uVar2;
    if (local_4 != (int *)0x0) {
      uVar2 = (**(code **)(*local_4 + 4))((void *)(local_4));
    }
    return CONCAT31((int3)((uint)uVar2 >> 8),uVar1);
  }
  if (local_4 != (int *)0x0) {
    uVar2 = (**(code **)(*local_4 + 4))((void *)(local_4));
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_4

// FUN_0103bf70 @ 0x0103bf70 (SporeApp(V2).c:1946814) [ci_lift, code_label, frame, regvars, vcall_this]
bool FUN_0103bf70_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0103c06f();
  void *pvVar1;
  ushort *puVar2;
  undefined4 unaff_EBP;
  undefined4 unaff_EDI;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  char cVar10;
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define aiStack_28 GHIDRA_FARR(int, [5], 0x28)
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  cVar10 = '\0';
  iVar6 = 1;
  piVar4 = (int *)&DAT_00000001;
  piVar9 = param_1;
  pvVar1 = (void *)FUN_00b3d3d0();
  iVar6 = FUN_0103b950(pvVar1,piVar4,iVar6,piVar9,cVar10);
  cVar10 = '\0';
  iVar7 = 1;
  piVar4 = (int *)&DAT_00000001;
  piVar9 = param_2;
  pvVar1 = (void *)FUN_00b3d3d0();
  iVar7 = FUN_0103b950(pvVar1,piVar4,iVar7,piVar9,cVar10);
  if (((iVar6 == 4) || (iVar7 == 4)) && (iVar6 != iVar7)) {
    return iVar6 < iVar7;
  }
  if ((param_1[5] != 4) || (param_2[5] != 4)) {
    return param_1[5] < param_2[5];
  }
  piVar9 = (int *)param_1[0xc];
  if (piVar9 != (int *)0x0) {
    (**(code **)*piVar9)((void *)(piVar9));
  }
  piVar4 = (int *)param_2[0xc];
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)((void *)(piVar4));
  }
  uVar8 = 0x34f1a4f;
  uStack_30 = 0;
  uStack_2c = 0;
  piVar5 = piVar9;
  FUN_006a12a0(piVar9,0x34f1a4f,&uStack_30,unaff_EBP,unaff_EDI);
  FUN_006a12a0(piVar4,0x34f1a4f,&uStack_2c,piVar5,uVar8);
  if (uStack_30 < 0xb978c47b) {
    if (uStack_30 == 0xb978c47a) {
      uStack_30 = 1;
    }
    else if (uStack_30 == 0x82af541) {
      uStack_30 = 0;
    }
    else {
      if (uStack_30 == 0x4edcc2bf) goto LAB_0103c06f;
      if (uStack_30 == 0x7ecbe6f5) {
        uStack_30 = 3;
      }
    }
  }
  else if (uStack_30 == 0xc045a9a3) {
LAB_0103c06f: ;
    uStack_30 = 4;
  }
  else if (uStack_30 == 0xeb1a8062) {
    uStack_30 = 2;
  }
  if (uStack_2c < 0xb978c47b) {
    if (uStack_2c == 0xb978c47a) {
      uStack_2c = 1;
      goto LAB_0103c0d0;
    }
    if (uStack_2c == 0x82af541) {
      uStack_2c = 0;
      goto LAB_0103c0d0;
    }
    if (uStack_2c != 0x4edcc2bf) {
      if (uStack_2c == 0x7ecbe6f5) {
        uStack_2c = 3;
      }
      goto LAB_0103c0d0;
    }
  }
  else if (uStack_2c != 0xc045a9a3) {
    if (uStack_2c == 0xeb1a8062) {
      uStack_2c = 2;
    }
    goto LAB_0103c0d0;
  }
  uStack_2c = 4;
LAB_0103c0d0: ;
  bVar3 = uStack_30 < uStack_2c;
  if (uStack_30 == uStack_2c) {
    if (uStack_30 == 4) {
      uVar8 = 0x6009608;
      piVar5 = piVar9;
      FUN_006a12a0(piVar9,0x6009608,&uStack_30,unaff_EBP,unaff_EDI);
      FUN_006a12a0(piVar4,0x6009608,&uStack_2c,piVar5,uVar8);
    }
    bVar3 = uStack_30 < uStack_2c;
    if (uStack_30 == uStack_2c) {
      FUN_006b5060(aiStack_14);
      FUN_006b5060(aiStack_28);
      uVar8 = 0x3068d95d;
      piVar5 = piVar9;
      FUN_006a1360(piVar9,0x3068d95d,aiStack_14,unaff_EBP,unaff_EDI);
      FUN_006a1360(piVar4,0x3068d95d,aiStack_28,piVar5,uVar8);
      puVar2 = (ushort *)SP_cString_c_str((int)aiStack_14);
      uStack_30 = (uint)*puVar2;
      puVar2 = (ushort *)SP_cString_c_str((int)aiStack_28);
      uStack_2c = (uint)*puVar2;
      if (uStack_30 == uStack_2c) {
        uVar8 = 0x34f1a4a;
        piVar5 = piVar9;
        FUN_006a12a0(piVar9,0x34f1a4a,&uStack_30,unaff_EBP,unaff_EDI);
        FUN_006a12a0(piVar4,0x34f1a4a,&uStack_2c,piVar5,uVar8);
      }
      SP_cString_cString(aiStack_28);
      SP_cString_cString(aiStack_14);
      bVar3 = uStack_30 < uStack_2c;
    }
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 4))((void *)(piVar9));
  }
  return bVar3;
}
#undef uStack_30
#undef uStack_2c
#undef aiStack_28
#undef aiStack_14

// FUN_0103c1f0 @ 0x0103c1f0 (SporeApp(V2).c:1946953) [frame, vcall_this]
void FUN_0103c1f0(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  undefined4 *this;
  int *piVar2;
  undefined4 *puVar3;
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  this = param_2;
  FUN_009e0480(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  param_2 = (undefined4 *)0x0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,(uint *)&param_2,1,0);
  FUN_0103b4e0(this,(uint)param_2);
  puVar3 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      uStack_c = 0;
      uStack_8 = 0;
      uStack_4 = 0;
      FUN_00ae2ed0(param_1,&uStack_c);
      puVar1 = (uint *)this[1];
      if (puVar1 < (uint *)this[2]) {
        this[1] = puVar1 + 3;
        if (puVar1 != (uint *)0x0) {
          *puVar1 = uStack_c;
          puVar1[1] = uStack_8;
          puVar1[2] = uStack_4;
        }
      }
      else {
        FUN_00eeee80(this,puVar1,&uStack_c);
      }
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    } while (puVar3 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x0103c2b4. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_0103c2c0 @ 0x0103c2c0 (SporeApp(V2).c:1947001) [vcall_this]
void FUN_0103c2c0(int *param_1, undefined4 *param_2)
{
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *this;
  int *piVar3;
  undefined4 *puVar4;
  
  this = param_2;
  _Src = (void *)param_2[1];
  _Dst = (void *)*param_2;
  memcpy(_Dst,_Src,0);
  piVar2 = param_1;
  this[1] = this[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  param_2 = (undefined4 *)0x0;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,(uint *)&param_2,1,0);
  FUN_00c77b60(this,(uint)param_2);
  puVar4 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      piVar3 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
      FUN_0093a780(piVar3,(uint *)&param_1,1,0);
      puVar1 = (undefined4 *)this[1];
      if (puVar1 < (undefined4 *)this[2]) {
        this[1] = puVar1 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = param_1;
        }
      }
      else {
        FUN_00cc4160(this,puVar1,&param_1);
      }
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    } while (puVar4 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x0103c390. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  return;
}

// FUN_0103c3a0 @ 0x0103c3a0 (SporeApp(V2).c:1947050) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this]
undefined1 FUN_0103c3a0_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0103c4a1();
  int iVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  wchar_t *pwVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar2 = local_20;
    pwVar8 = local_20;
    if (local_20 == local_1c) {
      pwVar8 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 4) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_0103c4a1: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00acabe0(param_1,(LPCWSTR)0x0,iVar6,((int)GIMG(0x13f3ab0)));
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_0103c4a1;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar8 = pwVar2;
    if (pwVar2 == local_20) {
      pwVar8 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar8);
    if ((2 < (int)((int)local_20 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
      FUN_00f47380((int)pwVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_0103c4f0 @ 0x0103c4f0 (SporeApp(V2).c:1947124) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0103c4f0_ghidra(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = do_copy_8f48b0(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if (*piVar2 != 0) {
      (**(code **)(*(int *)(*piVar2 + 8) + 4))((void *)(*piVar2 + 8));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0103c550 @ 0x0103c550 (SporeApp(V2).c:1947143) [vcall_this]
void FUN_0103c550(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      iVar2 = piVar1[-1];
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        (*(code *)**(undefined4 **)(iVar2 + 8))((void *)(iVar2 + 8));
      }
    }
    do_copy_8f49e0((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    iVar2 = *param_2;
    iVar3 = *param_1;
    if (iVar2 != iVar3) {
      if (iVar2 != 0) {
        (*(code *)**(undefined4 **)(iVar2 + 8))((void *)(iVar2 + 8));
      }
      *param_1 = iVar2;
      if (iVar3 != 0) {
        (**(code **)(*(int *)(iVar3 + 8) + 4))((void *)(iVar3 + 8));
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
      goto LAB_0103c624;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Simulator",0);
LAB_0103c624: ;
  sVar5 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(local_8,*(void **)this,sVar5);
  piVar1 = (int *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    iVar2 = *param_2;
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      (*(code *)**(undefined4 **)(iVar2 + 8))((void *)(iVar2 + 8));
    }
  }
  sVar5 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(piVar1 + 1,param_1,sVar5);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return;
}

// FUN_0103c6b0 @ 0x0103c6b0 (SporeApp(V2).c:1947218) [frame]
undefined4 * FUN_0103c6b0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int *piVar2;
  bool bVar3;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar2 = *(int **)((int)this + 4);
  if ((param_2 == piVar2) || (param_2 == (int *)((int)this + 4))) {
    if (*(int *)((int)this + 0x14) != 0) {
      bVar3 = (uint)piVar2[4] < *param_3;
      if ((piVar2[4] == *param_3) && (bVar3 = (uint)piVar2[6] < param_3[2], piVar2[6] == param_3[2])
         ) {
        bVar3 = (uint)piVar2[5] < param_3[1];
      }
      if (bVar3) {
        FUN_0103b590(this,param_1,piVar2,param_3,'\0');
        return param_1;
      }
    }
    FUN_0103bc40(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  piVar2 = eastl_RBTreeIncrement(param_2);
  uVar1 = *param_3;
  bVar3 = (uint)param_2[4] < uVar1;
  if ((param_2[4] == uVar1) && (bVar3 = (uint)param_2[6] < param_3[2], param_2[6] == param_3[2])) {
    bVar3 = (uint)param_2[5] < param_3[1];
  }
  if (bVar3) {
    bVar3 = uVar1 < (uint)piVar2[4];
    if ((uVar1 == piVar2[4]) && (bVar3 = param_3[2] < (uint)piVar2[6], param_3[2] == piVar2[6])) {
      bVar3 = param_3[1] < (uint)piVar2[5];
    }
    if (bVar3) {
      if (*param_2 == 0) {
        FUN_0103b590(this,param_1,param_2,param_3,'\0');
        return param_1;
      }
      FUN_0103b590(this,param_1,piVar2,param_3,'\x01');
      return param_1;
    }
  }
  FUN_0103bc40(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_0103c800 @ 0x0103c800 (SporeApp(V2).c:1947270) [vcall_this]
void FUN_0103c800(int *param_1, int *param_2, int param_3, undefined *param_4)
{
  uint uVar1;
  int *piVar2;
  undefined *puVar3;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    puVar3 = param_4;
    piVar2 = FUN_01021180(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1,param_4);
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2 = FUN_0103bd10(param_1,param_2,piVar2,puVar3);
    param_3 = param_3 + -1;
    FUN_0103c800(piVar2,param_2,param_3,param_4);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    FUN_0103bd90(param_1,param_2,param_2,param_4);
  }
  return;
}

// FUN_0103c8a0 @ 0x0103c8a0 (SporeApp(V2).c:1947301)
undefined4 * FUN_0103c8a0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    FUN_006609a0(param_3 + 4,param_1 + 4);
    param_1 = param_1 + 9;
    param_3 = param_3 + 9;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0103c8f0 @ 0x0103c8f0 (SporeApp(V2).c:1947321)
undefined4 * FUN_0103c8f0(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x24;
    puVar2 = param_3 + -9;
    *puVar2 = *(undefined4 *)(param_2 + -0x24);
    param_3[-8] = *(undefined4 *)(param_2 + -0x20);
    param_3[-7] = *(undefined4 *)(param_2 + -0x1c);
    param_3[-6] = *(undefined4 *)(param_2 + -0x18);
    FUN_006609a0(param_3 + -5,(int *)(param_2 + -0x14));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_0103c940 @ 0x0103c940 (SporeApp(V2).c:1947346) [ci_lift, frame, regvars, vcall_this]
void FUN_0103c940_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar5;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  if (*(int *)(param_1 + 0x20) == *(int *)(param_1 + 0x24)) {
    local_10 = (*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34)) / 0xc;
    iVar5 = 0;
    local_14 = (int *)0x0;
    local_c[0] = 0;
    local_c[1] = 0;
    local_c[2] = 0;
    if (0 < local_10) {
      do {
        piVar3 = (int *)PropertyManager();
        piVar2 = local_14;
        if (local_14 != (int *)0x0) {
          local_14 = (int *)0x0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        (**(code **)(*piVar3 + 0x2c))
                  ((void *)(piVar3), *(undefined4 *)(*(int *)(param_1 + 0x34) + iVar5),0x34d97fa,&local_14);
        FUN_006a1250(local_14,0x34f1a4f,local_c,unaff_ESI,unaff_EDI);
        if (local_c[0] == 0x82af541) {
          puVar1 = *(undefined4 **)(param_1 + 0x24);
          puVar4 = (undefined4 *)(*(int *)(param_1 + 0x34) + iVar5);
          if (puVar1 < *(undefined4 **)(param_1 + 0x28)) {
            *(undefined4 **)(param_1 + 0x24) = puVar1 + 3;
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = *puVar4;
              puVar1[1] = puVar4[1];
              puVar1[2] = puVar4[2];
            }
          }
          else {
            FUN_004e3e10((void *)(param_1 + 0x20),puVar1,puVar4);
          }
        }
        iVar5 = iVar5 + 0xc;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
      if (local_14 != (int *)0x0) {
        (**(code **)(*local_14 + 4))((void *)(local_14));
      }
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_0103ca40 @ 0x0103ca40 (SporeApp(V2).c:1947406) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016df56c
#undef DAT_016df570
#undef DAT_016df574
#define DAT_016df56c (*(undefined4 *)GIMG(0x16df56c))
#define DAT_016df570 (*(undefined4 *)GIMG(0x16df570))
#define DAT_016df574 (*(undefined4 *)GIMG(0x16df574))
void FUN_0103ca40_ghidra(void *this, void *param_1, int param_2_)
{
  GHIDRA_FRAME(0x28);
  char param_2 = (char)param_2_;
  extern uint LAB_00cd3700();
  extern uint LAB_0103cc8e();
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int iVar7;
  bool bVar8;
  float10 fVar9;
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar2 = (int *)FUN_00b8dad0((int)param_1);
  if ((((*piVar2 == DAT_016df56c) && (piVar2[1] == DAT_016df570)) && (piVar2[2] == DAT_016df574)) ||
     (param_2 != '\0')) {
    FUN_0103c940((int)this);
    iVar3 = FUN_00b8de30((int)param_1);
    local_18 = png_get_error_ptr_240dc0(iVar3);
    bVar8 = (*(uint *)((int)param_1 + 0x2c) & 0x3000) == 0;
    iVar3 = (*(int *)((int)this + 0x24) - *(int *)((int)this + 0x20)) / 0xc;
    if (0 < iVar3) {
      fVar9 = FUN_009360d0((int *)&DAT_01601760);
      local_4 = (float)fVar9;
      iVar7 = 0;
      local_1c = 0.0;
      if (0 < iVar3) {
        local_18 = local_18 + -4;
        local_20 = 0;
        do {
          local_28 = (int *)0x0;
          piVar4 = (int *)PropertyManager();
          piVar2 = local_28;
          if (local_28 != (int *)0x0) {
            local_28 = (int *)0x0;
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
          (**(code **)(*piVar4 + 0x2c))
                    ((void *)(piVar4), *(undefined4 *)(local_20 + *(int *)((int)this + 0x20)),0x34d97fa,&local_28);
          switch(local_18) {
          case 0: ;
          case 6: ;
          case 7: ;
            if (bVar8) {
              FUN_0040cf10(local_28,0x68b657d,&fStack_24);
            }
            else {
              FUN_0040cf10(local_28,0x68b657e,&fStack_24);
            }
            break;
          case 1: ;
          case 3: ;
          case 4: ;
          case 5: ;
            if (bVar8) {
              FUN_0040cf10(local_28,0x68b6579,&fStack_24);
            }
            else {
              FUN_0040cf10(local_28,0x68b657a,&fStack_24);
            }
            break;
          default: ;
            if (bVar8) {
              if (local_28 != (int *)0x0) {
                cVar1 = (**(code **)(*local_28 + 0x24))((void *)(local_28), 0x68b657b,&puStack_10);
                puVar6 = puStack_10;
                goto joined_r0x0103cc18;
              }
            }
            else if (local_28 != (int *)0x0) {
              cVar1 = (**(code **)(*local_28 + 0x24))((void *)(local_28), 0x68b657c,&puStack_14);
              puVar6 = puStack_14;
joined_r0x0103cc18: ;
              if ((cVar1 != '\0') && (*(short *)((int)puVar6 + 0x12) == 0xd)) {
                pfVar5 = (float *)FUN_0041ea70(puVar6);
                fStack_24 = *pfVar5;
              }
            }
          }
          local_1c = fStack_24 + local_1c;
          if (param_2 == '\0') {
            if (local_4 <= local_1c) goto LAB_0103cc8e;
          }
          else {
            if (((local_28 != (int *)0x0) &&
                (cVar1 = (**(code **)(*local_28 + 0x24))((void *)(local_28), 0x58cbb75,&puStack_c), cVar1 != '\0')) &&
               (*(short *)((int)puStack_c + 0x12) == 10)) {
              puVar6 = FUN_0041ea00(puStack_c);
              puStack_8 = (undefined1 *)*puVar6;
            }
            if (puStack_8 == &LAB_00cd3700) {
LAB_0103cc8e: ;
              FUN_00b8dae0(param_1,(undefined4 *)(*(int *)((int)this + 0x20) + iVar7 * 0xc));
              if (local_28 == (int *)0x0) {
                return;
              }
              (**(code **)(*local_28 + 4))((void *)(local_28));
              return;
            }
          }
          if (local_28 != (int *)0x0) {
            (**(code **)(*local_28 + 4))((void *)(local_28));
          }
          local_20 = local_20 + 0xc;
          iVar7 = iVar7 + 1;
          if (iVar3 <= iVar7) {
            return;
          }
        } while( true );
      }
    }
  }
  return;
}
#undef local_28
#undef fStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef puStack_14
#undef puStack_10
#undef puStack_c
#undef puStack_8
#undef local_4
#undef DAT_016df56c
#undef DAT_016df570
#undef DAT_016df574
#define DAT_016df56c (*(int *)GIMG(0x16df56c))
#define DAT_016df570 (*(int *)GIMG(0x16df570))
#define DAT_016df574 (*(int *)GIMG(0x16df574))

// FUN_0103cd00 @ 0x0103cd00 (SporeApp(V2).c:1947533) [ci_lift, frame, vcall_this]
void FUN_0103cd00_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x38);
  char cVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  float10 fVar9;
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define pfStack_2c GHIDRA_FVAR(float *, 0x2c)
#define local_28 GHIDRA_FARR(float, [10], 0x28)
  
  local_28[0] = 0.6;
  local_28[1] = 0.75;
  local_28[2] = 0.85;
  local_28[3] = 1.0;
  local_28[4] = 1.2;
  local_28[5] = 1.4;
  local_28[6] = 1.65;
  local_28[7] = 2.0;
  local_28[8] = 2.5;
  local_28[9] = 3.0;
  FUN_0103c940((int)this);
  if (0 < (*(int *)((int)this + 0x24) - *(int *)((int)this + 0x20)) / 0xc) {
    FUN_0103b3e0(*(int *)((int)this + 0x20),*(undefined4 **)((int)this + 0x24),&DAT_01601760);
    iVar8 = 0;
    local_30 = 0;
    iVar6 = 0;
    do {
      piVar7 = (int *)(*(int *)((int)this + 0x20) + iVar8);
      piVar2 = (int *)FUN_00b8dad0(param_1);
      if (((*piVar7 == *piVar2) && (piVar7[1] == piVar2[1])) && (piVar7[2] == piVar2[2])) {
        iVar8 = iVar8 + 0xc;
      }
      local_38 = (int *)0x0;
      piVar7 = (int *)PropertyManager();
      piVar2 = local_38;
      if (local_38 != (int *)0x0) {
        local_38 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar7 + 0x2c))
                ((void *)(piVar7), *(undefined4 *)(iVar8 + *(int *)((int)this + 0x20)),0x34d97fa,&local_38);
      if (((local_38 != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_38 + 0x24))((void *)(local_38), 0x34f1a4a,&pfStack_2c), cVar1 != '\0')) &&
         (*(short *)((int)pfStack_2c + 0x12) == 0xd)) {
        pfVar3 = pfStack_2c;
        if (((uint)pfStack_2c[4] & 0x30) != 0) {
          pfVar3 = (float *)ghidra_f2p(*pfStack_2c);
        }
        fStack_34 = *pfVar3;
      }
      piVar2 = (int *)0x1c2e590d;
      iVar4 = FUN_00b3d300();
      iVar4 = FUN_00f67d90(iVar4);
      fVar9 = FUN_00c75c30(iVar4,piVar2);
      fStack_34 = (float)(fVar9 * (float10)fStack_34);
      iVar4 = *(int *)((int)this + 0x20) + iVar8;
      puVar5 = (undefined4 *)
               (*(int *)(*(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4) +
                        0x60) + iVar6);
      *puVar5 = *(undefined4 *)(*(int *)((int)this + 0x20) + iVar8);
      puVar5[1] = *(undefined4 *)(iVar4 + 4);
      puVar5[2] = *(undefined4 *)(iVar4 + 8);
      iVar4 = FUN_00a68fb0(&DAT_01601760,10);
      *(float *)(local_30 +
                *(int *)(*(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4) +
                        0x9c)) = local_28[iVar4] * fStack_34;
      iVar8 = iVar8 + 0xc;
      if (local_38 != (int *)0x0) {
        (**(code **)(*local_38 + 4))((void *)(local_38));
      }
      local_30 = local_30 + 4;
      iVar6 = iVar6 + 0xc;
    } while (iVar6 < 0x24);
  }
  return;
}
#undef local_38
#undef fStack_34
#undef local_30
#undef pfStack_2c
#undef local_28

// FUN_0103cf20 @ 0x0103cf20 (SporeApp(V2).c:1947620) [frame]
#undef DAT_016df56c
#undef DAT_016df570
#undef DAT_016df574
#define DAT_016df56c (*(undefined4 *)GIMG(0x16df56c))
#define DAT_016df570 (*(undefined4 *)GIMG(0x16df570))
#define DAT_016df574 (*(undefined4 *)GIMG(0x16df574))
undefined4 * FUN_0103cf20(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  int *this;
  int *this_00;
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01444424;
  *param_1 = &PTR_FUN_01499bb4;
  param_1[2] = &PTR_FUN_01499b90;
  local_4 = param_1;
  FUN_00b63890(param_1 + 4);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  this = param_1 + 0x18;
  puVar1 = param_1 + 0x1e;
  param_1[0x1c] = puVar1;
  param_1[0x19] = puVar1;
  *this = (int)puVar1;
  this_00 = param_1 + 0x27;
  param_1[0x1a] = param_1 + 0x27;
  puVar1 = param_1 + 0x2d;
  param_1[0x2b] = puVar1;
  param_1[0x28] = puVar1;
  *this_00 = (int)puVar1;
  param_1[0x29] = param_1 + 0x30;
  param_1[3] = 0xffffffff;
  _Src = (void *)param_1[0x28];
  local_4 = (undefined4 *)*this_00;
  memcpy(local_4,_Src,0);
  param_1[0x28] = param_1[0x28] + ((int)_Src - (int)local_4 >> 2) * -4;
  FUN_009e0480(this,(undefined4 *)*this,(undefined4 *)param_1[0x19]);
  *(undefined1 *)(param_1 + 0x17) = 0;
  iVar2 = 3;
  do {
    puVar1 = (undefined4 *)param_1[0x28];
    local_4 = (undefined4 *)0x0;
    if (puVar1 < (undefined4 *)param_1[0x29]) {
      param_1[0x28] = puVar1 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
    }
    else {
      FUN_00cc4160(this_00,puVar1,&local_4);
    }
    puVar1 = (undefined4 *)param_1[0x19];
    if (puVar1 < (undefined4 *)param_1[0x1a]) {
      param_1[0x19] = puVar1 + 3;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = DAT_016df56c;
        puVar1[1] = DAT_016df570;
        puVar1[2] = DAT_016df574;
      }
    }
    else {
      FUN_00eeee80(this,puVar1,&DAT_016df56c);
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return param_1;
}
#undef local_4
#undef DAT_016df56c
#undef DAT_016df570
#undef DAT_016df574
#define DAT_016df56c (*(int *)GIMG(0x16df56c))
#define DAT_016df570 (*(int *)GIMG(0x16df570))
#define DAT_016df574 (*(int *)GIMG(0x16df574))

// FUN_0103d090 @ 0x0103d090 (SporeApp(V2).c:1947693)
void FUN_0103d090(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x27];
  if ((iVar1 != 0) && (iVar1 != param_1[0x2b])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x18];
  if ((iVar1 != 0) && (iVar1 != param_1[0x1c])) {
    FUN_00f47380(iVar1);
  }
  FUN_00bf1b60(param_1 + 0x12);
  FUN_005c7f10(param_1 + 0xd);
  FUN_00b638b0(param_1 + 4);
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_0103d0f0 @ 0x0103d0f0 (SporeApp(V2).c:1947716)
undefined4 * FUN_0103d0f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0103d090(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0103d110 @ 0x0103d110 (SporeApp(V2).c:1947728) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016df56c
#undef DAT_016df570
#undef DAT_016df574
#define DAT_016df56c (*(undefined4 *)GIMG(0x16df56c))
#define DAT_016df570 (*(undefined4 *)GIMG(0x16df570))
#define DAT_016df574 (*(undefined4 *)GIMG(0x16df574))
void FUN_0103d110_ghidra(void *this, int param_1, void *param_2)
{
  GHIDRA_FRAME(0x38);
  undefined4 *puVar1;
  void *this_00;
  void *pvVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  char cVar7;
  int *piVar8;
  undefined4 uVar9;
#define cStack_35 GHIDRA_FVAR(char, 0x35)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  this_00 = param_2;
  local_28 = (*(int *)((int)this + 0x38) - *(int *)((int)this + 0x34)) / 0xc;
  local_34 = (int *)0x0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  if (0 < local_28) {
    local_30 = 0;
    local_2c = this;
    do {
      pvVar2 = local_2c;
      piVar3 = (int *)PropertyManager();
      piVar8 = local_34;
      if (local_34 != (int *)0x0) {
        local_34 = (int *)0x0;
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
      (**(code **)(*piVar3 + 0x2c))
                ((void *)(piVar3), *(undefined4 *)(local_30 + *(int *)((int)pvVar2 + 0x34)),0x34d97fa,&local_34);
      uVar4 = FUN_006a1250(local_34,0x5107709,&local_18,unaff_ESI,unaff_EBP);
      if ((char)uVar4 != '\0') {
        uVar9 = 0x510770a;
        piVar8 = local_34;
        FUN_006a1250(local_34,0x510770a,&local_c,unaff_ESI,unaff_EBP);
        FUN_006a1250(local_34,0x510770b,&local_24,piVar8,uVar9);
        cVar7 = '\x01';
        GHIDRA_PART(uchar, param_2, 0) = '\x01';
        cStack_35 = '\0';
        if (((local_18 != DAT_016df56c) || (local_14 != DAT_016df570)) || (local_10 != DAT_016df574)
           ) {
          iVar5 = FUN_01002bd0();
          iVar5 = FUN_00bfc5f0(iVar5);
          uVar4 = FUN_00fe4180(iVar5);
          cVar7 = (char)uVar4;
        }
        if (((local_c != DAT_016df56c) || (local_8 != DAT_016df570)) || (local_4 != DAT_016df574)) {
          iVar5 = FUN_01002bd0();
          iVar5 = FUN_00bfc5f0(iVar5);
          uVar4 = FUN_00fe4180(iVar5);
          GHIDRA_PART(uchar, param_2, 0) = (char)uVar4;
        }
        if (((local_24 != DAT_016df56c) || (local_20 != DAT_016df570)) || (local_1c != DAT_016df574)
           ) {
          iVar5 = FUN_01002bd0();
          iVar5 = FUN_00bfc5f0(iVar5);
          uVar4 = FUN_00fe4180(iVar5);
          cStack_35 = (char)uVar4;
        }
        if (((cVar7 == '\0') || ((char)param_2 == '\0')) && (cStack_35 == '\0')) {
          if (cVar7 == '\0') {
            cVar7 = local_18 == param_1;
          }
          if ((char)param_2 == '\0') {
            GHIDRA_PART(uchar, param_2, 0) = local_c == param_1;
          }
          if (((cVar7 != '\0') && ((char)param_2 != '\0')) || (local_24 == param_1)) {
            puVar1 = *(undefined4 **)((int)this_00 + 4);
            puVar6 = (undefined4 *)(*(int *)((int)local_2c + 0x34) + local_30);
            if (puVar1 < *(undefined4 **)((int)this_00 + 8)) {
              *(undefined4 **)((int)this_00 + 4) = puVar1 + 1;
              if (puVar1 != (undefined4 *)0x0) {
                *puVar1 = *puVar6;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(this_00,puVar1,puVar6);
            }
          }
        }
      }
      local_30 = local_30 + 0xc;
      local_28 = local_28 + -1;
    } while (local_28 != 0);
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))((void *)(local_34));
    }
  }
  return;
}
#undef cStack_35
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
#undef DAT_016df56c
#undef DAT_016df570
#undef DAT_016df574
#define DAT_016df56c (*(int *)GIMG(0x16df56c))
#define DAT_016df570 (*(int *)GIMG(0x16df570))
#define DAT_016df574 (*(int *)GIMG(0x16df574))

// FUN_0103d360 @ 0x0103d360 (SporeApp(V2).c:1947846) [ci_lift]
void FUN_0103d360_ghidra(void *this, int param_1)
{
  FUN_0103d110(this,param_1,(void *)((int)this + 0xe4));
  return;
}

// FUN_0103d380 @ 0x0103d380 (SporeApp(V2).c:1947855) [frame, vcall_this]
void FUN_0103d380(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int *piVar2;
  void *this;
  uint uVar3;
  int *piVar4;
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define cStack_20 GHIDRA_FVAR(char, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  this = param_2;
  piVar2 = param_1;
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)param_2 + 0xc));
  iVar1 = (int)this + 4;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 8) = iVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  param_2 = (void *)0x0;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093a780(piVar4,(uint *)&param_2,1,0);
  param_1 = (int *)0x0;
  if (param_2 != (void *)0x0) {
    do {
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      FUN_00ae2ed0(piVar2,&uStack_1c);
      (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
      piVar4 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
      FUN_0093a780(piVar4,&uStack_2c,1,0);
      (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
      uVar3 = uStack_2c;
      uStack_10 = uStack_1c;
      uStack_28 = uStack_28 & 0xffffff00;
      uStack_c = uStack_18;
      uStack_8 = uStack_14;
      uStack_4 = uStack_2c;
      FUN_0103bc40(this,&iStack_24,&uStack_10);
      if (cStack_20 == '\0') {
        *(uint *)(iStack_24 + 0x1c) = uVar3;
      }
      param_1 = (int *)((int)param_1 + 1);
    } while (param_1 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x0103d499. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  return;
}
#undef uStack_2c
#undef uStack_28
#undef iStack_24
#undef cStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_0103d580 @ 0x0103d580 (SporeApp(V2).c:1947929) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0103d580_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffe8;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *this_00;
  uint uVar4;
  int *piVar5;
  int *unaff_EBX;
  undefined4 *unaff_ESI;
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_8[0] = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar5 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,0x34d97fa,local_8);
  piVar5 = local_8[0];
  if (((unaff_EBX != (int *)0x0) &&
      (cVar1 = (**(code **)(*unaff_EBX + 0x24))((void *)(unaff_EBX), 0x3c72dc6,&stack0xffffffe8), piVar5 = local_8[0],
      cVar1 != '\0')) && (*(short *)((int)unaff_ESI + 0x12) == 9)) {
    puVar3 = FUN_0041e990(unaff_ESI);
    piVar5 = (int *)*puVar3;
  }
  this_00 = (void *)FUN_00b3d3d0();
  uVar4 = FUN_0103a760(this_00,(int)piVar5);
  uVar4 = FUN_0103ac70(this,uVar4,'\x01');
  if ((char)uVar4 != '\0') {
    piVar5 = (int *)PropertyManager();
    (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), local_8[0],0x34d97fa,&stack0xffffffe8);
    FUN_0103a480((undefined4 *)&stack0xffffffe4,local_8,0,fStack_10);
    piVar5 = *(int **)((int)this + 0x8c);
    if (piVar5 < *(int **)((int)this + 0x90)) {
      *(int **)((int)this + 0x8c) = piVar5 + 1;
      if (piVar5 != (int *)0x0) {
        *piVar5 = 0;
      }
    }
    else {
      FUN_00f14270((void *)((int)this + 0x88),piVar5,(int *)&stack0xffffffe4);
    }
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
  }
  return;
}
#undef fStack_10
#undef local_8

// FUN_0103d720 @ 0x0103d720 (SporeApp(V2).c:1947987) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0103d720_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xfffffff0;
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int unaff_ESI;
  undefined4 uVar5;
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define ppiStack_18 GHIDRA_FVAR(int **, 0x18)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define auStack_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  local_8 = (int *)0x0;
  ppiStack_18 = (int **)0x103d734;
  piVar2 = (int *)PropertyManager();
  piVar4 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    ppiStack_18 = (int **)0x103d74d;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  ppiStack_18 = &local_8;
  piStack_1c = (int *)0x34d97fa;
  puStack_20 = param_2;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  iVar3 = FUN_01002bd0();
  piVar4 = (int *)FUN_00a1ad60(iVar3);
  iVar3 = (**(code **)(*piVar4 + 100))((void *)(piVar4), 4,auStack_4);
  if ((iVar3 == -1) ||
     (iVar3 = (**(code **)(*piVar4 + 0x60))((void *)(piVar4), iVar3), (float)*(int *)(iVar3 + 0x10) == 0.0))
  goto LAB_0103d941;
  if ((piStack_1c != (int *)0x0) &&
     ((cVar1 = (**(code **)(*piStack_1c + 0x24))((void *)(piStack_1c), 0x34f1a4a,&puStack_20), cVar1 != '\0' &&
      (*(short *)((int)puStack_20 + 0x12) == 0xd)))) {
    piVar4 = FUN_0041ea70(puStack_20);
    ppiStack_18 = (int **)*piVar4;
  }
  puStack_20 = (undefined4 *)0x3f800000;
  switch(*(undefined4 *)(unaff_ESI + 0x58)) {
  case 0: ;
    uVar5 = 0x5b80b32;
    break;
  case 1: ;
    uVar5 = 0x5b80b33;
    break;
  case 2: ;
    uVar5 = 0x5b80b34;
    break;
  case 3: ;
    uVar5 = 0x5b80b35;
    break;
  case 4: ;
    uVar5 = 0x5b80b36;
    break;
  case 5: ;
    uVar5 = 0x5b80b37;
    break;
  case 6: ;
    uVar5 = 0x5b80b38;
    break;
  case 7: ;
    uVar5 = 0x5b80b39;
    break;
  case 8: ;
    uVar5 = 0x5b80b3a;
    break;
  case 9: ;
  case 0xb: ;
    goto LAB_0103d8bd;
  case 10: ;
    uVar5 = 0x5b80b3b;
    break;
  case 0xc: ;
  case 0x10: ;
    uVar5 = 0x5b80b3d;
    break;
  case 0xd: ;
    uVar5 = 0x5b80b3d;
    break;
  case 0xe: ;
  case 0x12: ;
LAB_0103d8bd: ;
    uVar5 = 0x5b80b3c;
    break;
  case 0xf: ;
  case 0x11: ;
    uVar5 = 0x5b80b3b;
    break;
  default: ;
    goto switchD_0103d805_default;
  }
  FUN_0040cf10(piStack_1c,uVar5,&puStack_20);
switchD_0103d805_default: ;
  FUN_0103a480((undefined4 *)&stack0xfffffff0,&uStack_c,0,ghidra_p2f((void *)(puStack_20)) * ghidra_p2f((void *)(ppiStack_18)));
  piVar4 = *(int **)((int)this + 0x8c);
  if (piVar4 < *(int **)((int)this + 0x90)) {
    *(int **)((int)this + 0x8c) = piVar4 + 1;
    if (piVar4 != (int *)0x0) {
      *piVar4 = 0;
    }
  }
  else {
    FUN_00f14270((void *)((int)this + 0x88),piVar4,(int *)&stack0xfffffff0);
  }
LAB_0103d941: ;
  if (piStack_1c != (int *)0x0) {
    (**(code **)(*piStack_1c + 4))((void *)(piStack_1c));
  }
  return;
}
#undef puStack_20
#undef piStack_1c
#undef ppiStack_18
#undef uStack_c
#undef local_8
#undef auStack_4

// FUN_0103d9b0 @ 0x0103d9b0 (SporeApp(V2).c:1948106) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_0103d9b0_ghidra(void *this, int param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0103d9fb();
  extern uint LAB_0103dbb3();
  undefined4 stack0xfffffff0;
  undefined4 stack0xfffffff4;
  bool bVar1;
  int *piVar2;
  undefined **this_00;
  int iVar3;
  float unaff_EBP;
  undefined4 unaff_ESI;
  int *piVar4;
  int *unaff_EDI;
  int iVar5;
  float10 fVar6;
  undefined4 unaff_retaddr;
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
  float fVar7;
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  bVar1 = false;
  piStack_1c = (int *)0x103d9c4;
  piVar2 = (int *)FUN_00b8dad0(param_1);
  if (((param_2 == *piVar2) && (param_3 == piVar2[1])) && (param_4 == piVar2[2])) {
LAB_0103d9fb: ;
    bVar1 = true;
  }
  else {
    iVar5 = *(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4);
    piStack_1c = (int *)0x103d9ef;
    this_00 = FUN_0102f810();
    piStack_1c = (int *)0x103d9f6;
    iVar3 = FUN_0102fde0(this_00,unaff_EDI,unaff_ESI,unaff_EBP);
    if (iVar3 <= *(int *)(iVar5 + 0x30)) goto LAB_0103d9fb;
  }
  iVar5 = 0;
  piStack_1c = (int *)0x103da04;
  iVar3 = FUN_01002bd0();
  piStack_1c = (int *)0x103da0b;
  piVar2 = (int *)FUN_00a1ad60(iVar3);
  piStack_1c = &param_2;
  iVar3 = (**(code **)(*piVar2 + 100))((void *)(piVar2), 4);
  if (iVar3 != -1) {
    iVar5 = (**(code **)(*piVar2 + 0x60))((void *)(piVar2), iVar3);
    iVar5 = *(int *)(iVar5 + 0x10);
  }
  piVar2 = (int *)PropertyManager();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), unaff_retaddr,0x34d97fa,&stack0xfffffff4);
  if (iVar5 != 0) {
    if (bVar1) {
      unaff_EBP = 0.0;
    }
    iVar5 = *(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4);
    piVar2 = *(int **)(iVar5 + 0x60);
    if (((*piVar2 == 0) && (iStack_8 == piVar2[1])) && (iStack_4 == piVar2[2])) {
      fVar7 = **(float **)(iVar5 + 0x9c);
    }
    else if (((piVar2[3] == 0) && (iStack_8 == piVar2[4])) && (iStack_4 == piVar2[5])) {
      fVar7 = *(float *)(*(int *)(iVar5 + 0x9c) + 4);
    }
    else if (((piVar2[6] == 0) && (iStack_8 == piVar2[7])) && (iStack_4 == piVar2[8])) {
      fVar7 = *(float *)(*(int *)(iVar5 + 0x9c) + 8);
    }
    else {
      FUN_0040cf10(unaff_EDI,0x34f1a4a,(undefined4 *)&stack0xfffffff0);
      piVar2 = (int *)0x1c2e590d;
      iVar5 = FUN_00b3d300();
      iVar5 = FUN_00f67d90(iVar5);
      fVar6 = FUN_00c75c30(iVar5,piVar2);
      fVar7 = (float)(fVar6 * (float10)unaff_EBP * (float10)0.05);
    }
    piStack_1c = (int *)0x0;
    FUN_0103a480(&piStack_1c,(undefined4 *)&stack0xfffffff4,0,fVar7);
    piVar4 = piStack_1c;
    piVar2 = *(int **)((int)this + 0x8c);
    if (piVar2 < *(int **)((int)this + 0x90)) {
      *(int **)((int)this + 0x8c) = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = (int)piStack_1c;
        if (piStack_1c == (int *)0x0) goto LAB_0103dbb3;
        (**(code **)(*piStack_1c + 4))((void *)(piStack_1c));
      }
    }
    else {
      FUN_00f14270((void *)((int)this + 0x88),piVar2,(int *)&piStack_1c);
      piVar4 = piStack_1c;
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
LAB_0103dbb3: ;
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return;
}
#undef piStack_1c
#undef iStack_8
#undef iStack_4

// FUN_0103dbd0 @ 0x0103dbd0 (SporeApp(V2).c:1948205) [ci_lift, frame, partial_var, regvars]
void FUN_0103dbd0_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar4;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  FUN_005c2170((void *)((int)this + 0x74),*(int **)((int)this + 0x74),*(int **)((int)this + 0x78));
  FUN_005c2170((void *)((int)this + 0x88),*(int **)((int)this + 0x88),*(int **)((int)this + 0x8c));
  if ((param_1 != '\0') &&
     (param_1 = 0, 0 < (int)(*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) & 0xfffffffcU)
     )) {
    do {
      iVar1 = *(int *)(*(int *)((int)this + 0x48) + param_1 * 4);
      iVar4 = *(int *)(iVar1 + 0x38) - *(int *)(iVar1 + 0x34) >> 2;
      iVar3 = 0;
      if (0 < iVar4) {
        do {
          local_c[0] = 0;
          local_c[1] = 0;
          local_c[2] = 0;
          iVar2 = *(int *)(*(int *)(iVar1 + 0x34) + iVar3 * 4);
          FUN_006a1250(*(int **)(iVar2 + 0x30),0x34f1a4f,local_c,unaff_EDI,unaff_ESI);
          if ((local_c[0] == 0x7ecbe6f5) || (local_c[0] == -0x46873b86)) {
            *(undefined4 *)(iVar2 + 0x10) = 0;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar4);
      }
      param_1 = param_1 + 1;
    } while (param_1 < *(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 2);
  }
  return;
}
#undef local_c

// FUN_0103dcc0 @ 0x0103dcc0 (SporeApp(V2).c:1948246)
void FUN_0103dcc0(int param_1)
{
  FUN_0103c4f0((void *)(param_1 + 0x48),*(int **)(param_1 + 0x48),*(int **)(param_1 + 0x4c));
  return;
}

// FUN_0103dd20 @ 0x0103dd20 (SporeApp(V2).c:1948255)
void FUN_0103dd20(int param_1)
{
  int iVar1;
  
  FUN_0050f740((void *)(param_1 + 0x34),*(undefined4 **)(param_1 + 0x34),
               *(undefined4 **)(param_1 + 0x38));
  FUN_0050f740((void *)(param_1 + 0x20),*(undefined4 **)(param_1 + 0x20),
               *(undefined4 **)(param_1 + 0x24));
  FUN_0103c4f0((void *)(param_1 + 0x48),*(int **)(param_1 + 0x48),*(int **)(param_1 + 0x4c));
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0xac));
  iVar1 = param_1 + 0xa4;
  *(int *)(param_1 + 0xa8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined1 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  return;
}

// FUN_0103dd80 @ 0x0103dd80 (SporeApp(V2).c:1948277)
void FUN_0103dd80(int param_1)
{
  int iVar1;
  int *piVar2;
  
  FUN_0103c4f0((void *)(param_1 + 0x48),*(int **)(param_1 + 0x48),*(int **)(param_1 + 0x4c));
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0xac));
  iVar1 = param_1 + 0xa4;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0xa8) = iVar1;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined1 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  piVar2 = *(int **)(param_1 + 0xd0);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xd0) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)(param_1 + 0xd4),*(int *)(param_1 + 0xd8),
                 *(uint *)(param_1 + 0xdc),*(undefined4 *)(param_1 + 0xe0));
  }
  return;
}

// FUN_0103de00 @ 0x0103de00 (SporeApp(V2).c:1948302) [frame]
void FUN_0103de00(void *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 8;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00b63890(puVar1);
      return;
    }
  }
  else {
    puVar1 = FUN_00b63890(local_20);
    FUN_00bf5420(param_1,*(undefined4 **)((int)param_1 + 4),puVar1);
    FUN_00b638b0(local_20);
  }
  return;
}
#undef local_20

// FUN_0103de50 @ 0x0103de50 (SporeApp(V2).c:1948326) [code_label, frame]
uint * FUN_0103de50(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0103ded1();
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = param_1;
  FUN_00c7f560(this,(int *)&param_1,param_1);
  puVar2 = param_1;
  if (param_1 != (uint *)((int)this + 4)) {
    bVar3 = *puVar1 < param_1[4];
    if ((*puVar1 == param_1[4]) && (bVar3 = puVar1[2] < param_1[6], puVar1[2] == param_1[6])) {
      bVar3 = puVar1[1] < param_1[5];
    }
    if (!bVar3) goto LAB_0103ded1;
  }
  local_10 = *puVar1;
  local_c = puVar1[1];
  local_8 = puVar1[2];
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_4 = 0;
  FUN_0103c6b0(this,&param_1,(int *)puVar2,&local_10);
LAB_0103ded1: ;
  return param_1 + 7;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0103dee0 @ 0x0103dee0 (SporeApp(V2).c:1948361) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_0103dee0_ghidra(void *this, int param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0103e4bd();
  extern uint LAB_0103e5f4();
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int unaff_EBX;
  undefined1 *unaff_EBP;
  int iVar10;
  int *unaff_ESI;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *unaff_EDI;
  float10 fVar14;
  float10 fVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  int unaff_retaddr;
  byte bVar18;
  undefined4 uVar19;
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define aiStack_24 GHIDRA_FARR(int, [6], 0x24)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  local_3c = (int *)0x0;
  local_34 = this;
  iVar3 = FUN_00b8de30(param_2);
  uVar4 = FUN_00b1fdb0(iVar3);
  pvVar5 = (void *)FUN_00b3d2a0();
  iVar3 = FUN_00ba9370(pvVar5,uVar4);
  aiStack_24[2] = iVar3;
  FUN_00c308d0(iVar3);
  local_30 = (int *)FUN_01021300();
  FUN_00c31bc0(local_30,iVar3);
  piVar6 = (int *)PropertyManager();
  piVar11 = local_3c;
  if (local_3c != (int *)0x0) {
    local_3c = (int *)0x0;
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  uVar19 = 0x34d97fa;
  (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), param_3,0x34d97fa,&local_3c);
  aiStack_24[0] = 0;
  aiStack_24[1] = 0;
  aiStack_24[2] = 0;
  FUN_006a1250(unaff_ESI,0x34f1a4f,aiStack_24,param_3,uVar19);
  if (aiStack_24[0] == 0x4edcc2bf) {
    unaff_EBP = &DAT_00000001;
  }
  else {
    cVar1 = (**(code **)(*unaff_ESI + 0x1c))((void *)(unaff_ESI), 0x57f3499);
    if (cVar1 == '\0') {
      unaff_EBP = (undefined1 *)0x3;
    }
    else if (((unaff_ESI != (int *)0x0) &&
             (cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x57f3499,&puStack_38), cVar1 != '\0')) &&
            (*(short *)((int)puStack_38 + 0x12) == 10)) {
      puVar9 = FUN_0041ea00(puStack_38);
      unaff_EBP = (undefined1 *)*puVar9;
    }
  }
  uVar19 = 0x5caa7c3;
  cVar1 = (**(code **)(*unaff_ESI + 0x1c))((void *)(unaff_ESI));
  if ((((char)piStack_c == '\0') && (cVar1 == '\0')) ||
     ((iVar3 == unaff_EBX && (*(int *)(param_2 + 0x28) < 3)))) {
    if (unaff_EDI == (int *)0x0) {
      return 0;
    }
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    return 0;
  }
  if (cVar1 != '\0') {
    iVar3 = *(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4);
    piVar11 = (int *)(iVar3 + 0x34);
    iVar10 = *(int *)(iVar3 + 0x38) - *(int *)(iVar3 + 0x34) >> 2;
    iVar3 = 0;
    local_30 = piVar11;
    if (0 < iVar10) {
      piStack_c = (int *)0x0;
      do {
        local_34 = *(int **)(*piVar11 + iVar3 * 4);
        piVar6 = (int *)(**(code **)(*local_34 + 0x18))((void *)(local_34));
        if (((*piVar6 == iStack_4) && (piVar6[1] == unaff_retaddr)) && (piVar6[2] == param_1)) {
          iVar12 = 0;
          if (((unaff_EDI != (int *)0x0) &&
              (cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x5caa7c3,&local_3c), cVar1 != '\0')) &&
             (*(short *)((int)local_3c + 0x12) == 9)) {
            piVar11 = FUN_0041e990(local_3c);
            iVar12 = *piVar11;
          }
          piVar11 = (int *)0xa5345685;
          iVar7 = FUN_00b3d300();
          iVar7 = FUN_00f67d90(iVar7);
          FUN_00c75c30(iVar7,piVar11);
          puStack_38 = (undefined4 *)(iVar12 * 60000);
          uVar16 = ftol2(extraout_ECX,extraout_EDX);
          if ((((int)uVar16 == 0) ||
              (uVar17 = FUN_00bc3190(*(int *)(*(int *)(*(int *)(unaff_EBP + 0x48) +
                                                      *(int *)(unaff_EBP + 0x9c) * 4) + 0x48) +
                                     (int)piStack_c), uVar17 < (ulonglong)(longlong)(int)uVar16)) ||
             (piVar11 = local_30, this = unaff_EBP, (int *)local_34[4] == unaff_ESI))
          goto LAB_0103e61f;
        }
        piStack_c = piStack_c + 8;
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar10);
    }
  }
  if (((unaff_EDI != (int *)0x0) &&
      (cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x34f1a50,&piStack_c), cVar1 != '\0')) &&
     (*(short *)((int)piStack_c + 0x12) == 1)) {
    piVar11 = piStack_c;
    if ((*(byte *)(piStack_c + 4) & 0x30) != 0) {
      piVar11 = (int *)*piStack_c;
    }
    piStack_c = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_c, 1),(char)*piVar11);
  }
  if (((char)iStack_8 == '\0') && ((char)piStack_c != '\0')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  aiStack_24[2] = 0;
  aiStack_24[3] = 0;
  aiStack_24[4] = 0;
  FUN_006a1250(unaff_EDI,0x35d5cb4,aiStack_24 + 2,uVar19,param_3);
  if (((unaff_EDI != (int *)0x0) &&
      (cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x34f1a49,&piStack_c), cVar1 != '\0')) &&
     (*(short *)((int)piStack_c + 0x12) == 0xd)) {
    if ((*(byte *)(piStack_c + 4) & 0x30) != 0) {
      piStack_c = (int *)*piStack_c;
    }
    piStack_c = (int *)*piStack_c;
  }
  uVar8 = FUN_0103b8d0(unaff_EDI,'\x01');
  if ((!bVar2) || ((char)uVar8 == '\0')) {
LAB_0103e61f: ;
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
    return 0;
  }
  uVar8 = 0x5f89ffc;
  switch(*(undefined4 *)(iStack_2c + 0x58)) {
  case 0: ;
    uVar8 = 0x567ddd0;
    break;
  case 1: ;
    uVar8 = 0x567ddd1;
    break;
  case 2: ;
    uVar8 = 0x567ddd2;
    break;
  case 3: ;
    uVar8 = 0x567ddd3;
    break;
  case 4: ;
    uVar8 = 0x567ddd4;
    break;
  case 5: ;
    uVar8 = 0x567ddd5;
    break;
  case 6: ;
    uVar8 = 0x567ddd6;
    break;
  case 7: ;
    uVar8 = 0x567ddd7;
    break;
  case 8: ;
    uVar8 = 0x567ddd8;
    break;
  case 9: ;
    uVar8 = 0x5f89ff4;
    break;
  case 10: ;
    uVar8 = 0x5f89ff5;
    break;
  case 0xb: ;
    uVar8 = 0x5f89ff6;
    break;
  case 0xc: ;
    uVar8 = 0x5f89ff7;
    break;
  case 0xd: ;
    uVar8 = 0x5f89ff8;
    break;
  case 0xe: ;
    uVar8 = 0x5f89ff9;
    break;
  case 0xf: ;
    uVar8 = 0x5f89ffa;
    break;
  case 0x10: ;
    uVar8 = 0x5f89ffb;
    break;
  case 0x12: ;
    uVar8 = 0x5f89ffd;
  }
  cVar1 = (**(code **)(*unaff_EDI + 0x1c))((void *)(unaff_EDI), uVar8);
  if (cVar1 != '\0') {
    FUN_0040cf10(unaff_EDI,uVar8,&piStack_c);
  }
  fVar14 = FUN_009360d0((int *)&DAT_01601760);
  if ((float10)ghidra_p2f((void *)(piStack_c)) <= fVar14 * (float10)100.0) goto LAB_0103e61f;
  if (((unaff_EDI != (int *)0x0) &&
      (cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x34f1a4a,&piStack_c), cVar1 != '\0')) &&
     (*(short *)((int)piStack_c + 0x12) == 0xd)) {
    puVar9 = FUN_0041ea70(piStack_c);
    unaff_EBP = (undefined1 *)*puVar9;
  }
  piStack_c = (int *)0x3f800000;
  switch(*(undefined4 *)(iStack_2c + 0x58)) {
  case 0: ;
    uVar8 = 0x5b80b32;
    break;
  case 1: ;
    uVar8 = 0x5b80b33;
    break;
  case 2: ;
    uVar8 = 0x5b80b34;
    break;
  case 3: ;
    uVar8 = 0x5b80b35;
    break;
  case 4: ;
    uVar8 = 0x5b80b36;
    break;
  case 5: ;
    uVar8 = 0x5b80b37;
    break;
  case 6: ;
    uVar8 = 0x5b80b38;
    break;
  case 7: ;
    uVar8 = 0x5b80b39;
    break;
  case 8: ;
    uVar8 = 0x5b80b3a;
    break;
  case 9: ;
  case 0xb: ;
    goto LAB_0103e416;
  case 10: ;
    uVar8 = 0x5b80b3b;
    break;
  case 0xc: ;
  case 0x10: ;
    uVar8 = 0x5b80b3d;
    break;
  case 0xd: ;
    uVar8 = 0x5b80b3d;
    break;
  case 0xe: ;
  case 0x12: ;
LAB_0103e416: ;
    uVar8 = 0x5b80b3c;
    break;
  case 0xf: ;
  case 0x11: ;
    uVar8 = 0x5b80b3b;
    break;
  default: ;
    goto switchD_0103e35e_default;
  }
  FUN_0040cf10(unaff_EDI,uVar8,&piStack_c);
switchD_0103e35e_default: ;
  local_3c = (int *)0x3f800000;
  if (iStack_2c == unaff_EBX) {
    FUN_006a12a0(unaff_EDI,0x6009608,&iStack_8,uVar19,param_3);
    if (((iStack_8 == -0x65489d40) && (iVar3 = FUN_01002bd0(), (*(byte *)(iVar3 + 0xc4) & 4) != 0))
       || ((iStack_8 == 0x5ec025c8 && (iVar3 = FUN_01002bd0(), (*(byte *)(iVar3 + 0xc4) & 2) != 0)))
       ) {
LAB_0103e4bd: ;
      FUN_01002bd0();
      fVar14 = FUN_01005c60();
      local_3c = (int *)ghidra_f2p((float)fVar14);
    }
    else {
      if (iStack_8 == -0x5b3d0943) {
        bVar18 = 6;
        pvVar5 = (void *)FUN_01002bd0();
        bVar2 = FUN_00c322c0(pvVar5,bVar18);
        if (bVar2) goto LAB_0103e4bd;
      }
      if (iStack_8 == -0x6fcb73d2) {
        bVar18 = 8;
        pvVar5 = (void *)FUN_01002bd0();
        bVar2 = FUN_00c322c0(pvVar5,bVar18);
        if (bVar2) goto LAB_0103e4bd;
      }
    }
  }
  piVar11 = (int *)0x35edc257;
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00f67d90(iVar3);
  fVar14 = FUN_00c75c30(iVar3,piVar11);
  fVar15 = (float10)ghidra_p2f((void *)(piStack_c));
  piStack_c = (int *)0x0;
  fVar14 = fVar15 * (float10)ghidra_p2f((void *)(unaff_EBP)) * fVar14 * (float10)ghidra_p2f((void *)(local_3c));
  FUN_0103a480(&piStack_c,&iStack_4,(int)unaff_ESI,(float)fVar14);
  piVar6 = piStack_c;
  iVar3 = *(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4);
  piVar11 = *(int **)(iVar3 + 0x38);
  if (piVar11 < *(int **)(iVar3 + 0x3c)) {
    *(int **)(iVar3 + 0x38) = piVar11 + 1;
    if ((piVar11 != (int *)0x0) && (*piVar11 = (int)piStack_c, piStack_c != (int *)0x0)) {
      (**(code **)(*piStack_c + 4))((void *)(piStack_c));
    }
  }
  else {
    FUN_00f14270((void *)(iVar3 + 0x34),piVar11,(int *)&piStack_c);
    piVar6 = piStack_c;
  }
  FUN_0103de00((void *)(*(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4) + 0x48
                       ));
  FUN_00bc3130(*(int *)(*(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4) + 0x4c
                       ) + -0x20);
  piStack_c = (int *)0x0;
  FUN_0103a480(&piStack_c,&iStack_4,0,(float)fVar14);
  piVar13 = piStack_c;
  piVar11 = *(int **)((int)this + 0x78);
  if (piVar11 < *(int **)((int)this + 0x7c)) {
    *(int **)((int)this + 0x78) = piVar11 + 1;
    if (piVar11 != (int *)0x0) {
      *piVar11 = (int)piStack_c;
      if (piStack_c == (int *)0x0) goto LAB_0103e5f4;
      (**(code **)(*piStack_c + 4))((void *)(piStack_c));
    }
  }
  else {
    FUN_00f14270((undefined1 *)((int)this + 0x74),piVar11,(int *)&piStack_c);
    piVar13 = piStack_c;
  }
  if (piVar13 != (int *)0x0) {
    (**(code **)(*piVar13 + 8))((void *)(piVar13));
  }
LAB_0103e5f4: ;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 8))((void *)(piVar6));
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return 1;
}
#undef local_3c
#undef puStack_38
#undef local_34
#undef local_30
#undef iStack_2c
#undef aiStack_24
#undef piStack_c
#undef iStack_8
#undef iStack_4

// FUN_0103e6e0 @ 0x0103e6e0 (SporeApp(V2).c:1948732) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_0103e6e0_ghidra(void *this, int param_1, int param_2, int param_3)
{
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff8;
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float unaff_ESI;
  void *unaff_retaddr;
  
  iVar2 = FUN_01002bd0();
  piVar3 = (int *)FUN_00a1ad60(iVar2);
  cVar1 = (**(code **)(*piVar3 + 0x74))((void *)(piVar3), &DAT_016df57c);
  if (cVar1 == '\0') {
    return 0;
  }
  piVar3 = (int *)FUN_00b8dad0((int)unaff_retaddr);
  if ((((param_1 == *piVar3) && (param_2 == piVar3[1])) && (param_3 == piVar3[2])) &&
     (iVar2 = FUN_00c705c0(unaff_retaddr,0), iVar2 != 0)) {
    iVar4 = FUN_00b8de30((int)unaff_retaddr);
    iVar4 = FUN_00b1fdb0(iVar4);
    iVar5 = FUN_01021090();
    if (iVar4 == iVar5) {
      unaff_ESI = 0.0;
    }
    else {
      piVar3 = (int *)PropertyManager();
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,0x34d97fa,&stack0x00000000);
      FUN_0040cf10((int *)0x0,0x34f1a4a,(undefined4 *)&stack0xfffffff8);
    }
    FUN_0103a480((undefined4 *)&stack0x00000000,&param_1,iVar2,unaff_ESI);
    iVar2 = *(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4);
    piVar3 = *(int **)(iVar2 + 0x38);
    if (piVar3 < *(int **)(iVar2 + 0x3c)) {
      *(int **)(iVar2 + 0x38) = piVar3 + 1;
      if (piVar3 != (int *)0x0) {
        *piVar3 = 0;
      }
    }
    else {
      FUN_00f14270((void *)(iVar2 + 0x34),piVar3,(int *)&stack0x00000000);
    }
    FUN_0103de00((void *)(*(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4) +
                         0x48));
    FUN_00bc3130(*(int *)(*(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4) +
                         0x4c) + -0x20);
    FUN_0103a480((undefined4 *)&stack0x00000000,&param_1,0,unaff_ESI);
    piVar3 = *(int **)((int)this + 0x78);
    if (piVar3 < *(int **)((int)this + 0x7c)) {
      *(int **)((int)this + 0x78) = piVar3 + 1;
      if (piVar3 != (int *)0x0) {
        *piVar3 = 0;
      }
    }
    else {
      FUN_00f14270((void *)((int)this + 0x74),piVar3,(int *)&stack0x00000000);
    }
    return 1;
  }
  return 0;
}

// FUN_0103e8e0 @ 0x0103e8e0 (SporeApp(V2).c:1948797) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_0103e8e0_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0103eafd();
  extern uint LAB_0103ec5f();
  extern uint LAB_0103ed35();
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *this_00;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar9;
  float10 fVar10;
  float fVar11;
  longlong lVar12;
  undefined4 uVar13;
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define auStack_c GHIDRA_FARR(uint, [3], 0xc)
  
  local_18 = (*(int *)((int)this + 0x38) - *(int *)((int)this + 0x34)) / 0xc;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  piVar2 = (int *)XML_GetIdAttributeIndex_08d0e0((int)param_1);
  local_20 = 0;
  local_1c = piVar2;
  if (0 < (int)(*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) & 0xfffffffcU)) {
    do {
      uVar3 = local_20;
      iVar7 = *(int *)(*(int *)((int)this + 0x48) + local_20 * 4);
      iVar6 = local_20 * 4;
      if (*(int **)(iVar7 + 0xc) == piVar2) {
        lVar12 = FUN_00bc3190(iVar7 + 0x10);
        if (((int)((ulonglong)lVar12 >> 0x20) != 0) || (1800000 < (uint)lVar12)) {
          iVar7 = *(int *)((int)this + 0x48);
          iVar9 = *(int *)(iVar7 + iVar6);
          iVar1 = *(int *)(*(int *)((int)this + 0x4c) + -4);
          if (iVar1 != iVar9) {
            if (iVar1 != 0) {
              (*(code *)**(undefined4 **)(iVar1 + 8))((void *)(iVar1 + 8));
            }
            *(int *)(iVar7 + iVar6) = iVar1;
            if (iVar9 != 0) {
              (**(code **)(*(int *)(iVar9 + 8) + 4))((void *)(iVar9 + 8));
            }
          }
          *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + -4;
          if (**(int **)((int)this + 0x4c) != 0) {
            (**(code **)(*(int *)(**(int **)((int)this + 0x4c) + 8) + 4))((void *)(**(int **)((int)this + 0x4c) + 8));
          }
          uVar3 = local_20 + -1;
          piVar2 = local_1c;
        }
      }
      local_20 = uVar3 + 1;
    } while ((int)local_20 < *(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 2);
  }
  iVar6 = 0;
  uVar3 = *(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 2;
  local_20 = CONCAT31(GHIDRA_PART(uint3, local_20, 1),1);
  if (0 < (int)uVar3) {
    piVar5 = *(int **)((int)this + 0x48);
    piVar8 = param_1;
    do {
      if (*(int **)(*piVar5 + 0xc) == piVar2) {
        *(int *)((int)this + 0x9c) = iVar6;
        local_20 = local_20 & 0xffffff00;
        piVar8 = (int *)(*piVar5 + 0x34);
      }
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar6 < (int)uVar3);
    if ((char)local_20 == '\0') goto LAB_0103eafd;
  }
  if (4 < uVar3) {
    piVar2 = *(int **)((int)this + 0x48) + 1;
    if (piVar2 < *(int **)((int)this + 0x4c)) {
      do_copy_8f48b0(piVar2,*(int **)((int)this + 0x4c),*(int **)((int)this + 0x48));
    }
    *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + -4;
    if (**(int **)((int)this + 0x4c) != 0) {
      (**(code **)(*(int *)(**(int **)((int)this + 0x4c) + 8) + 4))((void *)(**(int **)((int)this + 0x4c) + 8));
    }
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xc0,"Simulator/cNPCStore",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_0103cf20(puVar4);
  }
  piStack_24 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)piVar2[2])((void *)(piVar2 + 2));
  }
  piVar8 = *(int **)((int)this + 0x4c);
  if (piVar8 < *(int **)((int)this + 0x50)) {
    *(int **)((int)this + 0x4c) = piVar8 + 1;
    piVar5 = piVar2;
    if (piVar8 == (int *)0x0) goto LAB_0103eab5;
    *piVar8 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)piVar2[2])((void *)(piVar2 + 2));
      goto LAB_0103eab5;
    }
  }
  else {
    FUN_0103c550((int *)((int)this + 0x48),piVar8,(int *)&piStack_24);
    piVar5 = piStack_24;
LAB_0103eab5: ;
    if (piVar5 != (int *)0x0) {
      (**(code **)(piVar5[2] + 4))((void *)(piVar5 + 2));
    }
  }
  *(int *)((int)this + 0x9c) = (*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 2) + -1;
  piVar8 = piVar2 + 0xd;
  piVar2[3] = (int)local_1c;
  FUN_00bc3130((int)(piVar2 + 4));
  piVar2[0xc] = 0;
  *(undefined1 *)(piVar2 + 0x17) = 0;
  FUN_0103cd00(this,(int)param_1);
LAB_0103eafd: ;
  iVar6 = *(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4);
  if (*(char *)(iVar6 + 0x5c) == '\0') {
    if ((char)local_20 == '\0') {
      iVar6 = 0;
      local_1c = (int *)(piVar8[1] - *piVar8 >> 2);
      if (0 < (int)local_1c) {
        do {
          auStack_c[0] = 0;
          auStack_c[1] = 0;
          auStack_c[2] = 0;
          piVar2 = *(int **)(*piVar8 + iVar6 * 4);
          FUN_006a1250((int *)piVar2[0xc],0x34f1a4f,auStack_c,unaff_EDI,unaff_ESI);
          if ((auStack_c[0] == 0x82af541) ||
             ((auStack_c[0] == 0x4edcc2bf &&
              (uVar13 = FUN_0103b320((int *)piVar2[0xc]), (char)uVar13 == '\0')))) {
            piVar2[4] = 0;
          }
          if (0 < piVar2[4]) {
            piStack_24 = (int *)0x0;
            iVar7 = FUN_006c0200((int)piVar2);
            fVar11 = (float)iVar7;
            iVar7 = 0;
            puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
            FUN_0103a480(&piStack_24,puVar4,iVar7,fVar11);
            piVar5 = piStack_24;
            piVar2 = *(int **)((int)this + 0x78);
            if (piVar2 < *(int **)((int)this + 0x7c)) {
              *(int **)((int)this + 0x78) = piVar2 + 1;
              if (piVar2 != (int *)0x0) {
                *piVar2 = (int)piStack_24;
                if (piStack_24 == (int *)0x0) goto LAB_0103ec5f;
                (**(code **)(*piStack_24 + 4))((void *)(piStack_24));
              }
            }
            else {
              FUN_00f14270((void *)((int)this + 0x74),piVar2,(int *)&piStack_24);
              piVar5 = piStack_24;
            }
            if (piVar5 != (int *)0x0) {
              (**(code **)(*piVar5 + 8))((void *)(piVar5));
            }
          }
LAB_0103ec5f: ;
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)local_1c);
      }
    }
  }
  else {
    *(undefined1 *)(iVar6 + 0x5c) = 0;
    piStack_24 = (int *)*piVar8;
    piVar2 = (int *)piVar8[1];
    piVar5 = FUN_0062ffd0(piVar2,piVar2,piStack_24);
    local_1c = (int *)piVar8[1];
    if (piVar5 < local_1c) {
      do {
        if ((int *)*piVar5 != (int *)0x0) {
          (**(code **)(*(int *)*piVar5 + 8))((void *)(*piVar5));
        }
        piVar5 = piVar5 + 1;
      } while (piVar5 < local_1c);
    }
    local_20 = CONCAT31(GHIDRA_PART(uint3, local_20, 1),1);
    piVar8[1] = piVar8[1] + ((int)piVar2 - (int)piStack_24 >> 2) * -4;
  }
  iVar6 = FUN_00b8de30((int)param_1);
  uVar3 = FUN_00b1fdb0(iVar6);
  this_00 = (void *)FUN_00b3d2a0();
  local_1c = (int *)FUN_00ba9370(this_00,uVar3);
  FUN_00c308d0((int)local_1c);
  piVar2 = param_1;
  piStack_24 = (int *)0x0;
  if (0 < local_18) {
    iVar6 = 0;
    do {
      param_1 = (int *)0x0;
      auStack_c[0] = 0;
      auStack_c[1] = 0;
      auStack_c[2] = 0;
      piVar5 = (int *)PropertyManager();
      piVar8 = param_1;
      if (param_1 != (int *)0x0) {
        param_1 = (int *)0x0;
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
      (**(code **)(*piVar5 + 0x2c))
                ((void *)(piVar5), *(undefined4 *)(iVar6 + *(int *)((int)this + 0x34)),0x34d97fa,&param_1);
      FUN_006a1250(param_1,0x34f1a4f,auStack_c,unaff_EDI,unaff_ESI);
      if (auStack_c[0] < 0x7ecbe6f6) {
        if (auStack_c[0] == 0x7ecbe6f5) {
          FUN_0103d720(this,local_1c,*(undefined4 **)(*(int *)((int)this + 0x34) + iVar6));
        }
        else if (auStack_c[0] == 0x82af541) {
          iVar7 = *(int *)((int)this + 0x34) + iVar6;
          FUN_0103d9b0(this,(int)piVar2,*(int *)(*(int *)((int)this + 0x34) + iVar6),
                       *(int *)(iVar7 + 4),*(int *)(iVar7 + 8));
          FUN_0103e6e0(this,(int)piVar2,*(int *)(*(int *)((int)this + 0x34) + iVar6),
                       *(int *)(*(int *)((int)this + 0x34) + iVar6 + 4));
        }
        else if (auStack_c[0] == 0x4edcc2bf) goto LAB_0103ed35;
      }
      else if (auStack_c[0] == 0xc045a9a3) {
LAB_0103ed35: ;
        FUN_0103dee0(this,local_20,(int)piVar2,*(undefined4 *)(*(int *)((int)this + 0x34) + iVar6));
      }
      else if (auStack_c[0] == 0xeb1a8062) {
        FUN_0103d580(this,*(undefined4 *)(*(int *)((int)this + 0x34) + iVar6));
      }
      piVar5 = (int *)(*(int *)((int)this + 0x34) + iVar6);
      piVar8 = (int *)FUN_00b8dad0((int)piVar2);
      if (((*piVar5 == *piVar8) && (piVar5[1] == piVar8[1])) && (piVar5[2] == piVar8[2])) {
        local_10 = piStack_24;
      }
      else {
        piVar8 = *(int **)(*(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x9c) * 4) +
                          0x60);
        iVar7 = *(int *)((int)this + 0x34) + iVar6;
        if (((*(int *)(*(int *)((int)this + 0x34) + iVar6) == *piVar8) &&
            (*(int *)(iVar7 + 4) == piVar8[1])) && (*(int *)(iVar7 + 8) == piVar8[2])) {
          local_14 = piStack_24;
        }
      }
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      piStack_24 = (int *)((int)piStack_24 + 1);
      iVar6 = iVar6 + 0xc;
    } while ((int)piStack_24 < local_18);
  }
  iVar6 = param_2;
  if (param_2 != 0) {
    param_1 = (int *)0x0;
    fVar10 = FUN_009360d0((int *)&DAT_01601760);
    if ((float10)0.5 <= fVar10) {
      piVar8 = (int *)PropertyManager();
      piVar2 = param_1;
      if (param_1 != (int *)0x0) {
        param_1 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar8 + 0x2c))
                ((void *)(piVar8), *(undefined4 *)(*(int *)((int)this + 0x34) + (int)local_10 * 0xc),0x34d97fa,
                 &param_1);
      uVar13 = 0x36801e8;
    }
    else {
      piVar8 = (int *)PropertyManager();
      piVar2 = param_1;
      if (param_1 != (int *)0x0) {
        param_1 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar8 + 0x2c))
                ((void *)(piVar8), *(undefined4 *)(*(int *)((int)this + 0x34) + (int)local_14 * 0xc),0x34d97fa,
                 &param_1);
      uVar13 = 0x36801e9;
    }
    FUN_006a1360(param_1,uVar13,iVar6,unaff_EDI,unaff_ESI);
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
  }
  piVar2 = *(int **)((int)this + 0x78);
  piVar8 = *(int **)((int)this + 0x74);
  if (piVar8 != piVar2) {
    iVar7 = 0;
    iVar9 = (int)piVar2 - (int)piVar8 >> 2;
    for (iVar6 = iVar9; iVar6 != 0; iVar6 = iVar6 >> 1) {
      iVar7 = iVar7 + 1;
    }
    FUN_0103c800(piVar8,piVar2,iVar7 * 2 + -2,FUN_0103bf70);
    if (0x1c < iVar9) {
      FUN_0103a0e0(piVar8,piVar8 + 0x1c,FUN_0103bf70);
      FUN_0103a1b0(piVar8 + 0x1c,piVar2,FUN_0103bf70);
      return;
    }
    FUN_0103a0e0(piVar8,piVar2,FUN_0103bf70);
  }
  return;
}
#undef piStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef auStack_c

// FUN_0103eff0 @ 0x0103eff0 (SporeApp(V2).c:1949111) [ci_lift, code_label, frame, ramvar, regvars, vcall_this, vcall_unknown_this]
void FUN_0103eff0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xf0);
  extern uint LAB_0103f93c();
  extern int iRam0000007c;
  extern undefined4 uRam00000010;
  char cVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  void *pvVar12;
  undefined4 unaff_ESI;
  int *piVar13;
  undefined4 unaff_EDI;
  uint *puVar14;
  float *pfVar15;
  float *pfVar16;
  int **ppiVar17;
  undefined4 uVar18;
  float fVar19;
#define local_f0 GHIDRA_FVAR(int *, 0xf0)
#define local_ec GHIDRA_FVAR(int *, 0xec)
#define local_e8 GHIDRA_FVAR(int *, 0xe8)
#define local_e4 GHIDRA_FVAR(int *, 0xe4)
#define piStack_e0 GHIDRA_FVAR(int *, 0xe0)
#define local_dc GHIDRA_FVAR(int *, 0xdc)
#define local_d8 GHIDRA_FVAR(int *, 0xd8)
#define local_d4 GHIDRA_FVAR(int *, 0xd4)
#define local_d0 GHIDRA_FVAR(int, 0xd0)
#define local_cc GHIDRA_FVAR(int, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c4 GHIDRA_FVAR(int *, 0xc4)
#define local_c0 GHIDRA_FVAR(int *, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define auStack_b0 GHIDRA_FARR(uint, [9], 0xb0)
#define piStack_8c GHIDRA_FVAR(int *, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define ppuStack_84 GHIDRA_FVAR(undefined **, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define ppuStack_78 GHIDRA_FVAR(undefined **, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define aiStack_70 GHIDRA_FARR(int, [2], 0x70)
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_40 GHIDRA_FVAR(uint, 0x40)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define aiStack_2c GHIDRA_FARR(int, [11], 0x2c)
  
  iVar2 = FUN_01002bd0();
  local_d4 = (int *)FUN_00a1ad60(iVar2);
  local_e4 = (int *)0x0;
  local_dc = (int *)0x0;
  local_80 = FUN_01039ca0((int)param_1);
  local_e8 = (int *)0x0;
  local_c4 = (int *)(*(int *)((int)param_1 + 0x78) - *(int *)((int)param_1 + 0x74) >> 2);
  if (0 < (int)local_c4) {
    do {
      piVar11 = *(int **)(*(int *)((int)param_1 + 0x74) + (int)local_e8 * 4);
      local_ec = piVar11 + 4;
      if (piVar11[4] != 0) {
        local_d0 = 0;
        local_cc = 0;
        local_c8 = 0;
        local_d8 = piVar11;
        FUN_006a1250((int *)piVar11[0xc],0x34f1a4f,&local_d0,unaff_EDI,unaff_ESI);
        if (local_d0 == 0x82af541) {
          uVar8 = *(uint *)(*(int *)(*(int *)((int)param_1 + 0x48) +
                                    *(int *)((int)param_1 + 0x9c) * 4) + 0xc);
          pvVar3 = (void *)FUN_00b3d2a0();
          local_f0 = (int *)FUN_00ba6dc0(pvVar3,uVar8);
          piVar10 = (int *)0x0;
          if (local_f0 != (int *)0x0) {
            (**(code **)*local_f0)((void *)(local_f0));
            piVar10 = local_f0;
          }
          piVar4 = (int *)(*(int *)(*(int *)((int)param_1 + 0x48) +
                                   *(int *)((int)param_1 + 0x9c) * 4) + 0x30);
          *piVar4 = *piVar4 + *local_ec;
          piVar4 = (int *)(**(code **)(*piVar11 + 0x18))((void *)(piVar11));
          FUN_00c704a0(piVar10,*piVar4,piVar4[1],piVar4[2],(float)*local_ec);
          piVar4 = aiStack_2c;
          iVar2 = *local_ec;
          puVar7 = auStack_b0;
          aiStack_2c[0] = 0;
          aiStack_2c[1] = 0;
          aiStack_2c[2] = 0;
          auStack_b0[0] = 0;
          auStack_b0[1] = 0;
          auStack_b0[2] = 0;
          uStack_bc = 0;
          uStack_b8 = 0;
          uStack_b4 = 0;
          auStack_b0[3] = 0;
          auStack_b0[4] = 0;
          auStack_b0[5] = 0;
          iVar5 = FUN_010212a0();
          iVar5 = XML_GetIdAttributeIndex_08d0e0(iVar5);
          puVar9 = &uStack_bc;
          puVar14 = auStack_b0 + 3;
          iVar6 = FUN_01021300();
          FUN_00e39ab0(0xd12f991e,iVar6,puVar14,puVar9,iVar5,iVar2,puVar7,piVar4);
          if (piVar10 != (int *)0x0) {
            (**(code **)(*piVar10 + 4))((void *)(piVar10));
          }
        }
        if (local_d0 == -0x46873b86) {
          puVar7 = (uint *)(**(code **)(*piVar11 + 0x18))((void *)(piVar11));
          uStack_38 = *puVar7;
          uStack_34 = puVar7[1];
          uStack_30 = puVar7[2];
          FUN_01039690(&uStack_38);
          if (local_dc != (int *)0x0) {
            iVar2 = *local_dc;
            local_dc = (int *)0x0;
            (**(code **)(iVar2 + 8))();
          }
          fVar19 = (float)piVar11[6];
          if (piVar11[6] < 0) {
            fVar19 = fVar19 + 4.2949673e+09;
          }
          FUN_0103a480(&local_dc,&uStack_38,*local_ec,fVar19);
          piVar11 = local_dc;
        }
        piStack_e0 = (int *)0x0;
        FUN_006a12a0((int *)piVar11[0xc],0x35d5cb4,&piStack_e0,unaff_EDI,unaff_ESI);
        piVar10 = local_e4;
        if (piStack_e0 != (int *)0x0) {
          if (local_e4 != (int *)0x0) {
            local_e4 = (int *)0x0;
            (**(code **)(*piVar10 + 8))((void *)(piVar10));
          }
          ppiVar17 = &piStack_8c;
          piStack_8c = piStack_e0;
          uStack_88 = 0;
          ppuStack_84 = (undefined **)0x0;
          FUN_00b3d390();
          FUN_0104e340(ppiVar17);
          uVar8 = FUN_0104cbc0((int)local_e4);
          if ((char)uVar8 != '\0') {
            local_e4[0x1f] = piVar11[4];
            local_e4[4] = 1;
          }
          cVar1 = (**(code **)(*(int *)piVar11[0xc] + 0x1c))(0x58cd55b);
          if (cVar1 != '\0') {
            puVar9 = (undefined4 *)(**(code **)(*(int *)piVar11[0xc] + 0x28))(0x58cd55b);
            if ((*(ushort *)(puVar9 + 4) & 0x30) == 0) {
              piVar10 = (int *)(uint)(*(short *)((int)puVar9 + 0x12) != 0);
              puVar9 = (undefined4 *)(-(uint)(*(short *)((int)puVar9 + 0x12) != 0) & (uint)puVar9);
            }
            else {
              piVar10 = (int *)puVar9[2];
              puVar9 = (undefined4 *)*puVar9;
            }
            if (0 < (int)piVar10) {
              do {
                local_f0 = piVar10;
                auStack_b0[5] = *puVar9;
                puVar7 = auStack_b0 + 5;
                auStack_b0[6] = 0;
                auStack_b0[7] = 0;
                FUN_00b3d390();
                FUN_0104e340(puVar7);
                uVar8 = FUN_0104cbc0(0);
                if ((char)uVar8 != '\0') {
                  iRam0000007c = piVar11[4];
                  uRam00000010 = 1;
                }
                (**(code **)(*local_d8 + 0x80))((void *)(local_d8), 0,0,1);
                puVar9 = puVar9 + 3;
                local_f0 = (int *)((int)local_f0 + -1);
                piVar10 = local_f0;
              } while (local_f0 != (int *)0x0);
            }
          }
          piVar11 = local_e8;
          puVar9 = (undefined4 *)&DAT_0000000f;
          pvVar3 = (void *)FUN_01002bd0();
          pvVar3 = FUN_01005180(pvVar3,puVar9);
          FUN_007eb820(pvVar3,9);
          puVar9 = (undefined4 *)(**(code **)(*piVar11 + 0x18))((void *)(piVar11));
          *(undefined4 *)(*(int *)((int)pvVar3 + 0xc) + 0x1c) = *puVar9;
          iVar5 = 1;
          uVar18 = 0x1c;
          *(undefined4 *)(*(int *)((int)pvVar3 + 0xc) + 0x20) = 4;
          iVar2 = FUN_01002bd0();
          pvVar3 = (void *)FUN_00bfc5f0(iVar2);
          FUN_00fe5430(pvVar3,uVar18,iVar5);
        }
        (**(code **)(*local_d4 + 0x80))((void *)(local_d4), piVar11,0,1);
        uStack_54 = 0xf46092c1;
        LOCK();
        local_80 = 0;
        UNLOCK();
        piStack_74 = local_dc;
        ppuStack_84 = &PTR_FUN_013eb844;
        uStack_4c = 0;
        iStack_7c = 1;
        puVar9 = (undefined4 *)(**(code **)(*piVar11 + 0x18))((void *)(piVar11));
        aiStack_70[1] = *puVar9;
        iStack_64 = piVar11[4];
        iVar2 = FUN_010212a0();
        uStack_5c = XML_GetIdAttributeIndex_08d0e0(iVar2);
        piVar10 = (int *)SP_MessageServer();
        (**(code **)(*piVar10 + 0x14))((void *)(piVar10), uStack_54,&ppuStack_84,0);
        iVar2 = FUN_006c0200((int)piVar11);
        iVar2 = iVar2 * piVar11[4];
        if ((local_d0 == -0x46873b86) || (local_d0 == 0x7ecbe6f5)) {
          iVar2 = -iVar2;
        }
        uVar18 = 0xd;
        iVar5 = FUN_01002bd0();
        pvVar3 = (void *)FUN_00bfc5f0(iVar5);
        FUN_00fe5430(pvVar3,uVar18,iVar2);
        FUN_00421cf0(&ppuStack_78);
        iVar2 = *(int *)(*(int *)((int)param_1 + 0x48) + *(int *)((int)param_1 + 0x9c) * 4);
        iVar5 = *(int *)(iVar2 + 0x38) - *(int *)(iVar2 + 0x34) >> 2;
        local_ec = (int *)0x0;
        if (0 < iVar5) {
          do {
            piVar11 = *(int **)(*(int *)(iVar2 + 0x34) + (int)local_ec * 4);
            local_f0 = (int *)(**(code **)(*local_d8 + 0x18))((void *)(local_d8));
            piVar10 = (int *)(**(code **)(*piVar11 + 0x18))((void *)(piVar11));
            if (((*piVar10 == *local_f0) && (piVar10[1] == local_f0[1])) &&
               (piVar10[2] == local_f0[2])) {
              if (local_d8[4] < piVar11[4]) {
                piVar11[4] = piVar11[4] - local_d8[4];
              }
              else {
                piVar11[4] = 0;
              }
            }
            local_ec = (int *)((int)local_ec + 1);
          } while ((int)local_ec < iVar5);
        }
      }
      local_e8 = (int *)((int)local_e8 + 1);
    } while ((int)local_e8 < (int)local_c4);
  }
  piVar11 = *(int **)((int)param_1 + 0x88);
  piVar10 = *(int **)((int)param_1 + 0x8c);
  local_d8 = piVar11;
  local_c0 = piVar10;
  if (piVar11 != piVar10) {
    do {
      local_d8 = piVar11;
      if (*piVar11 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(**(code **)(*(int *)(*piVar11 + 0xc) + 0xc))((void *)(*piVar11 + 0xc), 0x707459dd);
      }
      piStack_e0 = (int *)0x0;
      FUN_006a12a0((int *)piVar4[0xc],0x34f1a4f,&local_ec,unaff_EDI,unaff_ESI);
      if (piVar4[4] != 0) {
        if (local_ec == (int *)0xeb1a8062) {
          if ((((int *)piVar4[0xc] != (int *)0x0) &&
              (cVar1 = (**(code **)(*(int *)piVar4[0xc] + 0x24))(0x3c72dc6,&local_c4), cVar1 != '\0'
              )) && (*(short *)((int)local_c4 + 0x12) == 9)) {
            piVar11 = local_c4;
            if ((*(byte *)(local_c4 + 4) & 0x30) != 0) {
              piVar11 = (int *)*local_c4;
            }
            iStack_7c = *piVar11;
          }
          uVar8 = FUN_0103a760(param_1,iStack_7c);
          if (uVar8 < (uint)((*(int *)((int)param_1 + 0xc0) - *(int *)((int)param_1 + 0xbc)) / 0x24)
             ) {
            iVar2 = uVar8 * 0x24;
            piVar11 = (int *)(iVar2 + 0x10 + *(int *)((int)param_1 + 0xbc));
            iVar6 = piVar11[1] - *piVar11;
            iVar5 = iVar6 >> 0x1f;
            uVar8 = 0;
            if (iVar6 / 0xc + iVar5 != iVar5) {
              local_e8 = (int *)0x0;
              do {
                iVar5 = FUN_01002bd0();
                piVar11 = (int *)FUN_00a1ad60(iVar5);
                puVar9 = (undefined4 *)
                         (*(int *)(iVar2 + 0x10 + *(int *)((int)param_1 + 0xbc)) + (int)local_e8);
                auStack_b0[6] = *puVar9;
                auStack_b0[7] = puVar9[1];
                auStack_b0[8] = puVar9[2];
                uVar18 = (**(code **)(*piVar11 + 100))((void *)(piVar11), 4,auStack_b0 + 6);
                (**(code **)(*local_dc + 0x7c))((void *)(local_dc), uVar18,&local_e8,1);
                local_e8 = local_e8 + 3;
                uVar8 = uVar8 + 1;
              } while (uVar8 < (uint)((*(int *)(iVar2 + 0x14 + *(int *)((int)param_1 + 0xbc)) -
                                      *(int *)(iVar2 + 0x10 + *(int *)((int)param_1 + 0xbc))) / 0xc)
                      );
            }
          }
        }
        else {
          iVar2 = FUN_01002bd0();
          piVar11 = (int *)FUN_00a1ad60(iVar2);
          iVar2 = *piVar11;
          uVar18 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4));
          uVar18 = (**(code **)(iVar2 + 100))(piVar4[5],uVar18);
          (**(code **)(*local_dc + 0x7c))((void *)(local_dc), uVar18,&local_e8,piVar4[4]);
          if ((local_ec == (int *)0x7ecbe6f5) || (local_ec == (int *)0x82af541)) {
            piVar11 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
            local_d0 = *piVar11;
            local_cc = piVar11[1];
            local_c8 = piVar11[2];
            if (local_ec == (int *)0x82af541) {
              switch(local_d0) {
              case 0x1ca01560: ;
                local_d0 = -0x701bcb97;
                break;
              case 0x1ca01561: ;
                local_d0 = 0x6872fd1a;
                break;
              case 0x1ca01562: ;
                local_d0 = 0x671e8057;
                break;
              case 0x1ca01565: ;
                local_d0 = 0x34502c4e;
                break;
              case 0x1ca01566: ;
                local_d0 = -0x78b14575;
                break;
              case 0x1ca01567: ;
                local_d0 = -0x29cb9d94;
              }
              (**(code **)(*piVar4 + 0x14))((void *)(piVar4), &local_d0);
            }
            fVar19 = (float)piVar4[6];
            local_f0 = (int *)0x0;
            if (piVar4[6] < 0) {
              fVar19 = fVar19 + 4.2949673e+09;
            }
            iVar2 = piVar4[4];
            puVar9 = (undefined4 *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
            FUN_0103a480(&local_f0,puVar9,iVar2,fVar19);
            piVar11 = local_f0;
            piVar10 = FUN_01039c00(param_1,local_f0);
            if (piVar10 == (int *)0x0) {
              iVar2 = *(int *)(*(int *)((int)param_1 + 0x48) + *(int *)((int)param_1 + 0x9c) * 4);
              piVar10 = *(int **)(iVar2 + 0x38);
              if (piVar10 < *(int **)(iVar2 + 0x3c)) {
                *(int **)(iVar2 + 0x38) = piVar10 + 1;
                if ((piVar10 != (int *)0x0) && (*piVar10 = (int)piVar11, piVar11 != (int *)0x0)) {
                  (**(code **)(*piVar11 + 4))((void *)(piVar11));
                }
              }
              else {
                FUN_00f14270((void *)(iVar2 + 0x34),piVar10,(int *)&local_f0);
                piVar11 = local_f0;
              }
              iVar2 = *(int *)(*(int *)((int)param_1 + 0x48) + *(int *)((int)param_1 + 0x9c) * 4);
              puVar9 = *(undefined4 **)(iVar2 + 0x4c);
              if (puVar9 < *(undefined4 **)(iVar2 + 0x50)) {
                *(undefined4 **)(iVar2 + 0x4c) = puVar9 + 8;
                if (puVar9 != (undefined4 *)0x0) {
                  FUN_00b63890(puVar9);
                }
              }
              else {
                puVar9 = FUN_00b63890(aiStack_2c + 3);
                FUN_00bf5420((void *)(iVar2 + 0x48),*(undefined4 **)(iVar2 + 0x4c),puVar9);
                FUN_00b638b0(aiStack_2c + 3);
              }
              FUN_00bc3130(*(int *)(*(int *)(*(int *)((int)param_1 + 0x48) +
                                            *(int *)((int)param_1 + 0x9c) * 4) + 0x4c) + -0x20);
              fVar19 = (float)piVar4[6];
              local_f0 = (int *)0x0;
              if (piVar4[6] < 0) {
                fVar19 = fVar19 + 4.2949673e+09;
              }
              iVar2 = 0;
              puVar9 = (undefined4 *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
              FUN_0103a480(&local_f0,puVar9,iVar2,fVar19);
              piVar13 = local_f0;
              piVar10 = *(int **)((int)param_1 + 0x78);
              if (piVar10 < *(int **)((int)param_1 + 0x7c)) {
                *(int **)((int)param_1 + 0x78) = piVar10 + 1;
                if (piVar10 != (int *)0x0) {
                  *piVar10 = (int)local_f0;
                  if (local_f0 == (int *)0x0) goto LAB_0103f93c;
                  (**(code **)(*local_f0 + 4))((void *)(local_f0));
                }
              }
              else {
                FUN_00f14270((void *)((int)param_1 + 0x74),piVar10,(int *)&local_f0);
                piVar13 = local_f0;
              }
              if (piVar13 != (int *)0x0) {
                (**(code **)(*piVar13 + 8))((void *)(piVar13));
              }
            }
            else {
              piVar10[4] = piVar10[4] + piVar11[4];
            }
LAB_0103f93c: ;
            if (piVar11 != (int *)0x0) {
              (**(code **)(*piVar11 + 8))((void *)(piVar11));
            }
          }
        }
        uStack_48 = 0xf46092c1;
        LOCK();
        piStack_74 = (int *)0x0;
        UNLOCK();
        piStack_68 = local_ec;
        ppuStack_78 = &PTR_FUN_013eb844;
        uStack_40 = 0;
        aiStack_70[0] = 0;
        puVar9 = (undefined4 *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
        uStack_60 = *puVar9;
        iStack_58 = piVar4[4];
        iVar2 = FUN_010212a0();
        uStack_50 = XML_GetIdAttributeIndex_08d0e0(iVar2);
        piVar11 = (int *)SP_MessageServer();
        (**(code **)(*piVar11 + 0x14))((void *)(piVar11), uStack_48,&ppuStack_78,0);
        if (local_ec == (int *)0x82af541) {
          iVar2 = piVar4[4];
          ppiVar17 = &piStack_8c;
          puVar7 = auStack_b0 + 3;
          piStack_8c = (int *)0x0;
          uStack_88 = 0;
          ppuStack_84 = (undefined **)0x0;
          auStack_b0[3] = 0;
          auStack_b0[4] = 0;
          auStack_b0[5] = 0;
          uStack_bc = 0;
          uStack_b8 = 0;
          uStack_b4 = 0;
          auStack_b0[0] = 0;
          auStack_b0[1] = 0;
          auStack_b0[2] = 0;
          iVar5 = FUN_010212a0();
          iVar5 = XML_GetIdAttributeIndex_08d0e0(iVar5);
          puVar9 = &uStack_bc;
          puVar14 = auStack_b0;
          iVar6 = FUN_01021300();
          FUN_00e39ab0(0xd12f991e,iVar6,puVar14,puVar9,iVar5,iVar2,puVar7,(int *)ppiVar17);
        }
        iVar2 = FUN_006c0200((int)piVar4);
        iVar2 = iVar2 * piVar4[4];
        uVar18 = 0xd;
        iVar5 = FUN_01002bd0();
        pvVar3 = (void *)FUN_00bfc5f0(iVar5);
        FUN_00fe5430(pvVar3,uVar18,iVar2);
        ppuStack_78 = &PTR_FUN_013eb844;
        iVar2 = 0;
        uVar8 = 1;
        do {
          if (((uStack_40 & uVar8) != 0) && ((int *)aiStack_70[iVar2 * 2] != (int *)0x0)) {
            (**(code **)(*(int *)aiStack_70[iVar2 * 2] + 4))();
          }
          iVar2 = iVar2 + 1;
          uVar8 = uVar8 << 1 | (uint)((int)uVar8 < 0);
          piVar10 = local_c0;
          piVar11 = local_d8;
        } while (iVar2 < 0x20);
      }
      if (piStack_e0 != (int *)0x0) {
        (**(code **)(*piStack_e0 + 8))((void *)(piStack_e0));
      }
      piVar11 = piVar11 + 1;
      local_d8 = piVar11;
    } while (piVar11 != piVar10);
  }
  pvVar3 = (void *)FUN_01021300();
  iVar2 = local_80;
  FUN_00c31a00(pvVar3,local_80);
  iVar5 = FUN_01021240();
  uVar8 = FUN_00b1fdb0(iVar5);
  pvVar12 = (void *)FUN_00b3d2a0();
  pvVar12 = (void *)FUN_00ba9370(pvVar12,uVar8);
  if ((pvVar12 != pvVar3) && ((1000 < iVar2 || (iVar2 < -1000)))) {
    pfVar16 = *(float **)((int)pvVar3 + 0x84);
    pfVar15 = *(float **)((int)pvVar12 + 0x84);
    fVar19 = 1.0;
    uVar8 = 0x526e527;
    pvVar3 = (void *)FUN_00b3d2c0();
    FUN_00d06240(pvVar3,pfVar15,pfVar16,uVar8,fVar19);
  }
  iVar2 = FUN_00ffbe50();
  FUN_00ffc6d0(iVar2);
  if (local_dc != (int *)0x0) {
    (**(code **)(*local_dc + 8))((void *)(local_dc));
  }
  if (local_e4 != (int *)0x0) {
    (**(code **)(*local_e4 + 8))((void *)(local_e4));
  }
  return;
}
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef piStack_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef uStack_bc
#undef uStack_b8
#undef uStack_b4
#undef auStack_b0
#undef piStack_8c
#undef uStack_88
#undef ppuStack_84
#undef local_80
#undef iStack_7c
#undef ppuStack_78
#undef piStack_74
#undef aiStack_70
#undef piStack_68
#undef iStack_64
#undef uStack_60
#undef uStack_5c
#undef iStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_40
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef aiStack_2c

// FUN_0103fba0 @ 0x0103fba0 (SporeApp(V2).c:1949618) [vcall_this]
void FUN_0103fba0(void *this, uint *param_1, uint param_2)
{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar1 = param_1;
  piVar3 = (int *)FUN_00a21dc0((void *)((int)this + 0xa0),(int *)&param_1,param_1);
  uVar2 = param_2;
  if (*piVar3 == (int)this + 0xa4) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(uint *)(*piVar3 + 0x1c);
  }
  if (uVar4 != param_2) {
    puVar5 = FUN_0103de50((void *)((int)this + 0xa0),puVar1);
    *puVar5 = uVar2;
    if (uVar2 == 1) {
      param_1 = (uint *)*puVar1;
      piVar3 = (int *)SP_MessageServer();
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x6779f04,&param_1,0);
    }
  }
  return;
}

// FUN_0103fc10 @ 0x0103fc10 (SporeApp(V2).c:1949652) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_0103fc10_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 stack0xffffff80;
  undefined4 stack0xffffff8c;
  code *pcVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *this;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  void *this_00;
  undefined4 *puVar8;
  uint *puVar9;
  void *pvVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
#define local_68 GHIDRA_FARR(uint, [3], 0x68)
#define ppuStack_5c GHIDRA_FVAR(undefined **, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define auStack_14 GHIDRA_FARR(uint, [2], 0x14)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x7c,"Simulator/cSpaceInventoryItem",0);
  if ((puVar3 != (undefined4 *)0x0) && (this = FUN_00c87660(puVar3), this != (int *)0x0)) {
    pcVar1 = *(code **)(*this + 0x14);
    this[5] = 4;
    (*pcVar1)();
    this[4] = (int)param_1;
    piVar4 = (int *)PropertyManager();
    iVar6 = *piVar4;
    iVar13 = 0x34d97fa;
    uVar5 = (**(code **)(*this + 0x1c))((void *)(this));
    (**(code **)(iVar6 + 0x2c))(uVar5);
    FUN_00c877f0(this,piStack_c);
    iVar6 = FUN_01002bd0();
    piVar4 = (int *)FUN_00a1ad60(iVar6);
    (**(code **)(*piVar4 + 0x80))((void *)(piVar4), this,0,1);
    bVar2 = FUN_0103a3c0(param_1);
    if (bVar2) {
      puVar7 = (uint *)(**(code **)(*this + 0x18))((void *)(this));
      pvVar10 = (void *)(iVar13 + 0xa0);
      piVar4 = (int *)FUN_00a21dc0(pvVar10,(int *)auStack_14,puVar7);
      if ((*piVar4 == iVar13 + 0xa4) || (*(int *)(*piVar4 + 0x1c) != 1)) {
        iVar12 = 1;
        uVar5 = 0xb;
        iVar6 = FUN_01002bd0();
        this_00 = (void *)FUN_00bfc5f0(iVar6);
        FUN_00fe5430(this_00,uVar5,iVar12);
        piVar4 = (int *)&stack0xffffff80;
        puVar3 = (undefined4 *)&stack0xffffff8c;
        uVar5 = 0;
        local_68[0] = 0;
        local_68[1] = 0;
        local_68[2] = 0;
        iVar6 = FUN_010212a0();
        iVar6 = XML_GetIdAttributeIndex_08d0e0(iVar6);
        puVar8 = (undefined4 *)(**(code **)(*this + 0x18))((void *)(this));
        FUN_00e39ab0(0xdf8b9fc2,0,local_68,puVar8,iVar6,uVar5,puVar3,piVar4);
      }
      puVar7 = (uint *)(**(code **)(*this + 0x18))((void *)(this));
      piVar4 = (int *)FUN_00a21dc0(pvVar10,(int *)auStack_14,puVar7);
      if ((*piVar4 == iVar13 + 0xa4) || (*(int *)(*piVar4 + 0x1c) != 1)) {
        puVar9 = FUN_0103de50(pvVar10,puVar7);
        *puVar9 = 1;
        auStack_14[0] = *puVar7;
        piVar4 = (int *)SP_MessageServer();
        (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x6779f04,auStack_14,0);
      }
      uStack_2c = 0xf46092d4;
      LOCK();
      uStack_58 = 0;
      UNLOCK();
      ppuStack_5c = &PTR_FUN_013eb844;
      uStack_24 = 0;
      puVar3 = (undefined4 *)(**(code **)(*this + 0x18))((void *)(this));
      uStack_54 = *puVar3;
      piVar4 = (int *)SP_MessageServer();
      (**(code **)(*piVar4 + 0x14))((void *)(piVar4), uStack_2c,&ppuStack_5c,0);
      uVar11 = 0x131a9f54;
      uVar5 = 0x554fe3de;
      *(int **)(DAT_016e0d08 + 0x14) = this;
      pvVar10 = (void *)FUN_00b3d3e0();
      FUN_00dd8640(pvVar10,uVar5,uVar11);
      FUN_00421cf0(&ppuStack_5c);
    }
    (**(code **)(*this + 4))((void *)(this));
    if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 4))((void *)(piStack_18));
    }
  }
  return;
}
#undef local_68
#undef ppuStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_2c
#undef uStack_24
#undef piStack_18
#undef auStack_14
#undef piStack_c
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_0103fe90 @ 0x0103fe90 (SporeApp(V2).c:1949753) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_0103fe90_ghidra(undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  char cVar1;
  int iVar2;
  void *pvVar3;
  char *pcVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int *piVar10;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  float fVar14;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = *(int *)(param_2 + 0x64c);
  local_8 = *(undefined4 *)(param_2 + 0x650);
  local_4 = *(undefined4 *)(param_2 + 0x654);
  FUN_0103fc10(&local_c);
  iVar2 = FUN_01021260();
  pvVar3 = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  pfVar5 = (float *)(**(code **)(*(int *)(param_2 + 0x34) + 0x2c))((void *)(param_2 + 0x34));
  piVar6 = (int *)FUN_00ac9310((int *)(pcVar4 + 4),pfVar5);
  if (piVar6 != (int *)0x0) {
    iVar7 = FUN_00c71e30(iVar2);
    iVar8 = FUN_01021300();
    if (iVar7 != iVar8) {
      iVar7 = FUN_00b3d300();
      iVar7 = FUN_00f67d90(iVar7);
      cVar1 = FUN_00c75650(iVar7);
      if (cVar1 == '\0') {
        fVar14 = 1.0;
        uVar13 = 0x526e5d8;
        pfVar5 = (float *)FUN_01021090();
        pfVar9 = (float *)(**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
        pvVar3 = (void *)FUN_00b3d2c0();
        FUN_00d06240(pvVar3,pfVar9,pfVar5,uVar13,fVar14);
        SP_cCity_CreateSpaceAnger((int)piVar6);
        (**(code **)(piVar6[0x48] + 0x2c))((void *)(piVar6 + 0x48));
        FUN_00ff5270(piVar6);
      }
      uVar12 = 0x131a9f54;
      uVar11 = 0x70983f0e;
      pvVar3 = (void *)FUN_00b3d3e0();
      FUN_00dd8640(pvVar3,uVar11,uVar12);
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      FUN_006a1250(*(int **)(param_2 + 0x63c),0x34f1a4f,&local_c,unaff_EDI,unaff_ESI);
      if (local_c == 0x82af541) {
        iVar7 = 1;
        uVar13 = 0x7c1a0684;
        pvVar3 = (void *)FUN_00675250();
        FUN_00676e90(pvVar3,uVar13,iVar7);
      }
    }
    local_8 = *(int *)(param_2 + 0x650);
    iVar7 = *(int *)(param_2 + 0x64c);
    iVar8 = *(int *)(param_2 + 0x654);
    piVar10 = (int *)FUN_00b8dad0(*(int *)(iVar2 + 0x13c));
    if (((*piVar10 == iVar7) && (piVar10[1] == local_8)) && (piVar10[2] == iVar8)) {
      fVar14 = (float)*(int *)(param_2 + 0x638);
      if (*(int *)(param_2 + 0x638) < 0) {
        fVar14 = fVar14 + 4.2949673e+09;
      }
      fVar14 = -fVar14;
      pvVar3 = (void *)FUN_00bd81f0((int)piVar6);
      FUN_00ff0350(pvVar3,fVar14);
      iVar2 = FUN_00ffbe50();
      FUN_00fffdd0(iVar2);
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_01040090 @ 0x01040090 (SporeApp(V2).c:1949839)
void FUN_01040090(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 9;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-9];
      puVar1[1] = puVar1[-8];
      puVar1[2] = puVar1[-7];
      puVar1[3] = puVar1[-6];
      FUN_006606a0(puVar1 + 4,puVar1 + -5);
    }
    FUN_0103c8f0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -9),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    FUN_006609a0(param_1 + 4,param_2 + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x24;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x24;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_0104017a;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x24,"Simulator",0);
LAB_0104017a: ;
  puVar1 = *(undefined4 **)this;
  puVar3 = FUN_0103be80(puVar1,param_1,local_8);
  FUN_005cf7f0((int)puVar1,(int)param_1,(int)local_8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    FUN_006606a0(puVar3 + 4,param_2 + 4);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar4 = FUN_0103be80(param_1,puVar1,puVar3 + 9);
  FUN_005cf7f0((int)param_1,(int)puVar1,(int)(puVar3 + 9));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 9;
  return;
}

// FUN_01040220 @ 0x01040220 (SporeApp(V2).c:1949912) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_01040220_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_010404c7();
  int *this;
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  void *this_00;
  int iVar7;
  int *piVar8;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  uint uVar9;
  uint uVar10;
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_30 GHIDRA_FARR(int, [7], 0x30)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  puVar5 = *(undefined4 **)(param_1 + 0xbc);
  local_3c = (*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34)) / 0xc;
  puVar4 = *(undefined4 **)(param_1 + 0xc0);
  this = (int *)(param_1 + 0xbc);
  local_4c = (int *)0x0;
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  puVar2 = FUN_0103c8a0(puVar4,puVar4,puVar5);
  FUN_00733030((uint)puVar2,*(uint *)(param_1 + 0xc0));
  iVar7 = (int)((ulonglong)((longlong)((int)puVar4 - (int)puVar5) * -0x38e38e39) >> 0x20);
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + ((iVar7 >> 3) - (iVar7 >> 0x1f)) * 0x24;
  uVar9 = local_3c;
  if (0 < (int)local_3c) {
    local_48 = 0;
    local_40 = local_3c;
    do {
      uVar9 = 0;
      piVar3 = (int *)PropertyManager();
      piVar8 = local_4c;
      if (local_4c != (int *)0x0) {
        local_4c = (int *)0x0;
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
      (**(code **)(*piVar3 + 0x2c))
                ((void *)(piVar3), *(undefined4 *)(local_48 + *(int *)(param_1 + 0x34)),0x34d97fa,&local_4c);
      FUN_006a1250(local_4c,0x34f1a4f,local_30,unaff_EDI,unaff_ESI);
      if (local_30[0] == 0x7ecbe6f5) {
        if (((local_4c != (int *)0x0) &&
            (cVar1 = (**(code **)(*local_4c + 0x24))((void *)(local_4c), 0x3c72dc6,&piStack_38), cVar1 != '\0')) &&
           (*(short *)((int)piStack_38 + 0x12) == 9)) {
          piVar8 = piStack_38;
          if ((*(byte *)(piStack_38 + 4) & 0x30) != 0) {
            piVar8 = (int *)*piStack_38;
          }
          iStack_44 = *piVar8;
        }
        iVar6 = *(int *)(param_1 + 0xc0) - *this;
        iVar7 = iVar6 >> 0x1f;
        if (iVar6 / 0x24 + iVar7 != iVar7) {
          piVar8 = (int *)(*this + 0xc);
          do {
            if (*piVar8 == iStack_44) {
              puVar4 = (undefined4 *)(*(int *)(param_1 + 0x34) + local_48);
              this_00 = (void *)(*this + 0x10 + uVar9 * 0x24);
              puVar5 = *(undefined4 **)((int)this_00 + 4);
              if (*(undefined4 **)((int)this_00 + 8) <= puVar5) goto LAB_010404c7;
              *(undefined4 **)((int)this_00 + 4) = puVar5 + 3;
              if (puVar5 != (undefined4 *)0x0) {
                *puVar5 = *puVar4;
                puVar5[1] = puVar4[1];
                puVar5[2] = puVar4[2];
              }
              goto LAB_010404ce;
            }
            uVar9 = uVar9 + 1;
            piVar8 = piVar8 + 9;
          } while (uVar9 < (uint)((*(int *)(param_1 + 0xc0) - *this) / 0x24));
        }
        puVar5 = *(undefined4 **)(param_1 + 0xc0);
        if (puVar5 < *(undefined4 **)(param_1 + 0xc4)) {
          *(undefined4 **)(param_1 + 0xc0) = puVar5 + 9;
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = 0;
            puVar5[1] = 0;
            puVar5[2] = 0;
            puVar5[4] = 0;
            puVar5[5] = 0;
            puVar5[6] = 0;
          }
        }
        else {
          local_30[3] = 0;
          local_30[4] = 0;
          local_30[5] = 0;
          iStack_14 = 0;
          uStack_10 = 0;
          uStack_c = 0;
          FUN_01040090(this,puVar5,local_30 + 3);
          if ((iStack_14 != 0) && (*(int *)(iStack_14 + -4) != 0)) {
            FUN_00f47380(iStack_14);
          }
        }
        *(int *)(*(int *)(param_1 + 0xc0) + -0x18) = iStack_44;
        iVar7 = *(int *)(param_1 + 0xc0);
        puStack_34 = *(undefined4 **)(iVar7 + -0x14);
        iVar6 = (int)((ulonglong)
                      ((longlong)(*(int *)(iVar7 + -0x10) - (int)puStack_34) * -0x2aaaaaab) >> 0x20)
        ;
        *(int *)(iVar7 + -0x10) = *(int *)(iVar7 + -0x10) + ((iVar6 >> 1) - (iVar6 >> 0x1f)) * 0xc;
        iVar7 = *(int *)(param_1 + 0xc0);
        puVar5 = *(undefined4 **)(iVar7 + -0x10);
        puVar4 = (undefined4 *)(*(int *)(param_1 + 0x34) + local_48);
        this_00 = (void *)(iVar7 + -0x14);
        if (puVar5 < *(undefined4 **)(iVar7 + -0xc)) {
          *(undefined4 **)(iVar7 + -0x10) = puVar5 + 3;
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = *puVar4;
            puVar5[1] = puVar4[1];
            puVar5[2] = puVar4[2];
          }
        }
        else {
LAB_010404c7: ;
          FUN_004e3e10(this_00,puVar5,puVar4);
        }
      }
LAB_010404ce: ;
      local_48 = local_48 + 0xc;
      local_40 = local_40 - 1;
    } while (local_40 != 0);
    local_40 = 0;
    uVar9 = local_3c;
    if (0 < (int)local_3c) {
      local_48 = 0;
      do {
        uVar10 = 0;
        piVar3 = (int *)PropertyManager();
        piVar8 = local_4c;
        if (local_4c != (int *)0x0) {
          local_4c = (int *)0x0;
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
        }
        (**(code **)(*piVar3 + 0x2c))
                  ((void *)(piVar3), *(undefined4 *)(local_48 + *(int *)(param_1 + 0x34)),0x34d97fa,&local_4c);
        uVar9 = FUN_006a1250(local_4c,0x34f1a4f,local_30,unaff_EDI,unaff_ESI);
        if (local_30[0] == -0x14e57f9e) {
          if (((local_4c != (int *)0x0) &&
              (cVar1 = (**(code **)(*local_4c + 0x24))((void *)(local_4c), 0x3c72dc6,&puStack_34), cVar1 != '\0')) &&
             (*(short *)((int)puStack_34 + 0x12) == 9)) {
            puVar5 = puStack_34;
            if ((*(byte *)(puStack_34 + 4) & 0x30) != 0) {
              puVar5 = (undefined4 *)*puStack_34;
            }
            piStack_38 = (int *)*puVar5;
          }
          iVar7 = *(int *)(param_1 + 0xc0) - *this;
          uVar9 = iVar7 * 0x38e38e39;
          if (iVar7 / 0x24 + (iVar7 >> 0x1f) != iVar7 >> 0x1f) {
            iVar7 = 0;
            do {
              puVar5 = (undefined4 *)(iVar7 + *this);
              if (*(int **)(iVar7 + 0xc + *this) == piStack_38) {
                puVar4 = (undefined4 *)(*(int *)(param_1 + 0x34) + local_48);
                *puVar5 = *puVar4;
                puVar5[1] = puVar4[1];
                puVar5[2] = puVar4[2];
              }
              iVar6 = *(int *)(param_1 + 0xc0) - *this;
              uVar9 = iVar6 * 0x38e38e39;
              uVar10 = uVar10 + 1;
              iVar7 = iVar7 + 0x24;
            } while (uVar10 < (uint)(iVar6 / 0x24));
          }
        }
        local_48 = local_48 + 0xc;
        local_3c = local_3c - 1;
      } while (local_3c != 0);
    }
  }
  if (local_4c != (int *)0x0) {
    uVar9 = (**(code **)(*local_4c + 4))((void *)(local_4c));
  }
  return uVar9;
}
#undef local_4c
#undef local_48
#undef iStack_44
#undef local_40
#undef local_3c
#undef piStack_38
#undef puStack_34
#undef local_30
#undef iStack_14
#undef uStack_10
#undef uStack_c

// FUN_01040610 @ 0x01040610 (SporeApp(V2).c:1950109) [ci_lift, frame, regvars, vcall_this]
void FUN_01040610_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  int *this;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int unaff_EBX;
  int unaff_EBP;
  uint uVar5;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  this = (int *)(param_1 + 0x34);
  FUN_0050f740(this,*(undefined4 **)(param_1 + 0x34),*(undefined4 **)(param_1 + 0x38));
  FUN_0050f740((void *)(param_1 + 0x20),*(undefined4 **)(param_1 + 0x20),
               *(undefined4 **)(param_1 + 0x24));
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  piVar1 = (int *)PropertyManager();
  (**(code **)(*piVar1 + 0x48))((void *)(piVar1), 0x34d97fa,&local_14);
  uVar5 = param_1 - unaff_EBX >> 2;
  FUN_004548d0(this,uVar5);
  iVar3 = 0;
  if (0 < (int)uVar5) {
    iVar4 = 0;
    do {
      puVar2 = (undefined4 *)(*this + iVar4);
      *puVar2 = *(undefined4 *)(unaff_EBX + iVar3 * 4);
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xc;
      puVar2[1] = 0;
      puVar2[2] = 0;
      param_1 = unaff_EBP;
    } while (iVar3 < (int)uVar5);
  }
  FUN_01040220(param_1);
  if ((unaff_EBX != 0) && (*(int *)(unaff_EBX + -4) != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_01040730 @ 0x01040730 (SporeApp(V2).c:1950157)
void FUN_01040730(undefined4 *param_1)
{
  param_1[9] = 0x41f00000;
  param_1[0xb] = 0x41200000;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 1;
  param_1[6] = 0x3f800000;
  param_1[7] = 0x3f800000;
  param_1[8] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[0xc] = 0x3f800000;
  param_1[0xd] = 0x3f800000;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  param_1[0x10] = 0x3f800000;
  param_1[0x11] = 0x3f800000;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  *(undefined1 *)((int)param_1 + 0x52) = 0;
  return;
}

// FUN_010407c0 @ 0x010407c0 (SporeApp(V2).c:1950189)
undefined ** FUN_010407c0(void)
{
  return &PTR_PTR_015b8450;
}

// FUN_010407d0 @ 0x010407d0 (SporeApp(V2).c:1950197) [ci_lift]
int FUN_010407d0_ghidra(void *this, uint param_1)
{
  int *piVar1;
  float10 fVar2;
  
  FUN_00b3d2a0();
  piVar1 = (int *)FUN_00baf700(param_1);
  fVar2 = FUN_010307a0(piVar1,(int *)0x68d6965,(int *)0x68d696b);
  return (int)((float)*(int *)((int)this + 0x94) * (float)fVar2 * 0.01) * 100;
}

// FUN_01040820 @ 0x01040820 (SporeApp(V2).c:1950211)
float10 FUN_01040820(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  if (param_2 < *(float *)(param_1 + 0x50)) {
    return (float10)0;
  }
  return (float10)1;
}

// GetStepHeight @ 0x01040840 (SporeApp(V2).c:1950222)
float10 GetStepHeight(int param_1)
{
  return (float10)*(float *)(param_1 + 0x50);
}

// GetDownRatio @ 0x01040850 (SporeApp(V2).c:1950230)
float10 GetDownRatio(int param_1)
{
  return (float10)*(float *)(param_1 + 0x54);
}

// FUN_01040860 @ 0x01040860 (SporeApp(V2).c:1950238)
float10 FUN_01040860(int param_1)
{
  return (float10)*(float *)(param_1 + 0x74);
}

// FUN_01040870 @ 0x01040870 (SporeApp(V2).c:1950246)
undefined4 FUN_01040870(int param_1)
{
  undefined4 local_8;
  
  local_8 = (undefined4)(longlong)ROUND(*(float *)(param_1 + 0x9c) * 1000.0);
  return local_8;
}

// FUN_010408b0 @ 0x010408b0 (SporeApp(V2).c:1950257)
undefined ** FUN_010408b0(void)
{
  return &PTR_PTR_015b84f0;
}

// FUN_010408c0 @ 0x010408c0 (SporeApp(V2).c:1950265) [ci_lift, unknown_ret]
undefined4 FUN_010408c0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x15) {
    if (param_3 != (undefined4 *)0x0) {
      puVar2 = param_1;
      puVar3 = param_3;
      for (iVar1 = 0x15; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_3 = param_3 + 0x15;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010408f0 @ 0x010408f0 (SporeApp(V2).c:1950289) [vcall_this]
void FUN_010408f0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 0xc),
                 *(uint *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  }
  return;
}

// FUN_01040950 @ 0x01040950 (SporeApp(V2).c:1950315) [ci_lift, vcall_unknown_this]
void FUN_01040950_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_01499c9c;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    param_1[1] = 0;
    FUN_00571db0(piVar1,param_1[2],param_1[3],param_1[4],param_1[5]);
  }
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_010409b0 @ 0x010409b0 (SporeApp(V2).c:1950338) [ci_lift, frame, regvars, vcall_this]
void FUN_010409b0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *unaff_EBP;
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  piVar1 = param_1 + 6;
  puStack_4 = param_1;
  if (param_1[6] == 0) {
    piVar4 = (int *)PropertyManager();
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x86017d53,0x2ae0c7e,piVar1);
  }
  piVar2 = param_1 + 7;
  if (param_1[7] == 0) {
    piVar5 = (int *)PropertyManager();
    piVar4 = (int *)*piVar2;
    if (piVar4 != (int *)0x0) {
      *piVar2 = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0x5c770db7,piVar2);
  }
  if ((int *)*piVar2 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar2 + 0x24))((void *)(*piVar2), 0x1d37a06,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[8] = *puVar6;
    }
  }
  if ((int *)*piVar2 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar2 + 0x24))((void *)(*piVar2), 0x1d37a0c,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[9] = *puVar6;
    }
  }
  if ((int *)*piVar2 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar2 + 0x24))((void *)(*piVar2), 0x1d37be0,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[10] = *puVar6;
    }
  }
  if ((int *)*piVar2 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar2 + 0x24))((void *)(*piVar2), 0x1d379fa,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0xb] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x5b7e4f5,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0xc] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x5b7e516,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0xd] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x2fc233b,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0xe] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4233ced,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0xf] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x2fc2520,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x10] = *puVar6;
    }
  }
  param_1[0x14] = param_1[9];
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x41a06f8,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x14] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x41a06fa,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x15] = *puVar6;
    }
  }
  param_1[0x16] = 0x40400000;
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x65266c0,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x16] = *puVar6;
    }
  }
  param_1[0x17] = 0;
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x65266cd,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x17] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x295c001,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x18] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x295c002,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x19] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x295c003,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x1a] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x41a05e5,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x1b] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x41a05e6,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x1c] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x41a05f5,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 9)) {
      puVar6 = FUN_0041e990(puStack_4);
      param_1[0x1e] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x41a05f6,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 9)) {
      puVar6 = FUN_0041e990(puStack_4);
      param_1[0x1f] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x41a05f7,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 9)) {
      puVar6 = FUN_0041e990(puStack_4);
      param_1[0x20] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x594a718,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 9)) {
      puVar6 = FUN_0041e990(puStack_4);
      param_1[0x24] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x594a71c,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 9)) {
      puVar6 = FUN_0041e990(puStack_4);
      param_1[0x25] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x595d661,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x26] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x41a05f8,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x21] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x41a05f9,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x22] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x41a05fa,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x23] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4d80588,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x11] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4d8076d,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x12] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4d805be,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 1)) {
      puVar6 = FUN_0041e920(puStack_4);
      *(undefined1 *)(param_1 + 0x13) = *(undefined1 *)puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4d805bf,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(puStack_4);
      param_1[0x1d] = *puVar6;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x580dfe7,&puStack_4);
    if ((cVar3 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
      puVar6 = FUN_0041ea70(unaff_EBP);
      param_1[0x27] = *puVar6;
    }
  }
  return;
}
#undef puStack_4

// FUN_01041070 @ 0x01041070 (SporeApp(V2).c:1950603)
undefined4 * FUN_01041070(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01040950(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_01041090 @ 0x01041090 (SporeApp(V2).c:1950615) [vcall_this]
void FUN_01041090(undefined4 *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)SP_MessageServer();
  param_1[1] = piVar1;
  param_1[2] = param_1;
  param_1[3] = &DAT_01499c98;
  param_1[4] = 1;
  param_1[5] = 0;
  if ((piVar1 != (int *)0x0) && (param_1 != (undefined4 *)0x0)) {
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1,0xf62def);
  }
  FUN_010409b0(param_1);
  return;
}

// FUN_01041110 @ 0x01041110 (SporeApp(V2).c:1950635)
undefined4 * FUN_01041110(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)((int)this + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar2 = *(int **)((int)this + 4);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 4) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)((int)this + 8),*(int *)((int)this + 0xc),
                 *(uint *)((int)this + 0x10),*(undefined4 *)((int)this + 0x14));
  }
  *(undefined ***)this = &PTR_FUN_013eb394;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_01041170 @ 0x01041170 (SporeApp(V2).c:1950660)
void FUN_01041170(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x54) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x54,"Simulator",0);
    }
    FUN_010408c0(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x54) * 0x15;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 0x15;
  }
  return;
}

// FUN_01041220 @ 0x01041220 (SporeApp(V2).c:1950688)
undefined4 * FUN_01041220(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = param_2;
  while (puVar3 != puVar1) {
    puVar4 = puVar3 + 0x15;
    puVar6 = puVar2 + 0x15;
    puVar7 = puVar3;
    puVar8 = puVar2;
    for (iVar5 = 0x15; puVar2 = puVar6, puVar3 = puVar4, iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  iVar5 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x30c30c31) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar5 >> 4) - (iVar5 >> 0x1f)) * 0x54;
  return param_1;
}

// FUN_01041280 @ 0x01041280 (SporeApp(V2).c:1950721)
void FUN_01041280(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x15;
    }
    if (puVar1 != (undefined4 *)0x0) {
      puVar5 = puVar1 + -0x15;
      for (iVar3 = 0x15; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar1 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar1 = puVar1 + 1;
      }
    }
    puVar5 = *(undefined4 **)((int)this + 4);
    puVar1 = puVar5 + -0x15;
    while (puVar1 != param_1) {
      puVar1 = puVar1 + -0x15;
      puVar5 = puVar5 + -0x15;
      puVar6 = puVar1;
      puVar7 = puVar5;
      for (iVar3 = 0x15; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    for (iVar3 = 0x15; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x54;
    return;
  }
  iVar3 = ((int)puVar1 - *(int *)this) / 0x54;
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  else {
    iVar3 = iVar3 * 2;
    if (iVar3 == 0) {
      local_4 = (undefined4 *)0x0;
      goto LAB_01041348;
    }
  }
  local_4 = (undefined4 *)DoAllocateBuckets_e68c90(iVar3 * 0x54,"Simulator",0);
LAB_01041348: ;
  puVar1 = (undefined4 *)FUN_010408c0(*(undefined4 **)this,param_1,local_4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar5 = puVar1;
    for (iVar4 = 0x15; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  uVar2 = FUN_010408c0(param_1,*(undefined4 **)((int)this + 4),puVar1 + 0x15);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  *(undefined4 *)((int)this + 4) = uVar2;
  *(undefined4 **)this = local_4;
  *(undefined4 **)((int)this + 8) = local_4 + iVar3 * 0x15;
  return;
}

// FUN_010413b0 @ 0x010413b0 (SporeApp(V2).c:1950802) [frame]
void FUN_010413b0(void *param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 *puVar1;
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1, 0x18)
#define local_17 GHIDRA_FVAR(undefined1, 0x17)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
#define local_3 GHIDRA_FVAR(undefined1, 0x3)
#define local_2 GHIDRA_FVAR(undefined1, 0x2)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 0x15;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_01040730(puVar1);
      return;
    }
  }
  else {
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_18 = 0;
    local_17 = 0;
    local_4 = 0;
    local_3 = 0;
    local_2 = 0;
    local_30 = 0x41f00000;
    local_28 = 0x41200000;
    local_40 = 1;
    local_3c = 0x3f800000;
    local_38 = 0x3f800000;
    local_34 = 0x3f800000;
    local_2c = 0x3f800000;
    local_24 = 0x3f800000;
    local_20 = 0x3f800000;
    local_1c = 0;
    local_14 = 0x3f800000;
    local_10 = 0x3f800000;
    local_c = 0;
    local_8 = 0;
    FUN_01041280(param_1,puVar1,&local_54);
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
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_17
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef local_3
#undef local_2

// FUN_01041480 @ 0x01041480 (SporeApp(V2).c:1950871)
void FUN_01041480(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 0xc),
                 *(uint *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  }
  FUN_01041220((void *)(param_1 + 0x18),*(undefined4 **)(param_1 + 0x18),
               *(undefined4 **)(param_1 + 0x1c));
  return;
}

// FUN_010414c0 @ 0x010414c0 (SporeApp(V2).c:1951042) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_010414c0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 stack0xffffff84;
  undefined4 uVar1;
  undefined *puVar2;
  int *piVar3;
  undefined4 *puVar4;
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  puVar2 = (undefined *)FUN_00b5b800();
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  piVar3 = (int *)PropertyManager();
  (**(code **)(*piVar3 + 0x4c))
            ((void *)(piVar3), (-(uint)(puVar2 != &DAT_01654c10) & 0xe984bf2c) + 0x73a7400,&local_14);
  FUN_01041220(param_1 + 6,(undefined4 *)param_1[6],(undefined4 *)param_1[7]);
  FUN_01041170(param_1 + 6,(int)puStack_18 - (int)puStack_1c >> 2);
  for (puVar4 = puStack_1c; puVar4 != puStack_18; puVar4 = puVar4 + 1) {
    uVar1 = *puVar4;
    piVar3 = (int *)PropertyManager();
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar1,uStack_68,&stack0xffffff84);
  }
  if ((puStack_1c != (undefined4 *)0x0) && (puStack_1c[-1] != 0)) {
    FUN_00f47380((int)puStack_1c);
  }
  return;
}
#undef uStack_68
#undef puStack_1c
#undef puStack_18
#undef local_14
#undef local_10
#undef local_c

// FUN_01041bc0 @ 0x01041bc0 (SporeApp(V2).c:1951078) [vcall_this]
void FUN_01041bc0(undefined4 *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    param_1[1] = 0;
    FUN_00571db0(piVar1,param_1[2],param_1[3],param_1[4],param_1[5]);
  }
  piVar1 = (int *)SP_MessageServer();
  param_1[1] = piVar1;
  param_1[2] = param_1;
  param_1[3] = &DAT_01499c98;
  param_1[4] = 1;
  param_1[5] = 0;
  if ((piVar1 != (int *)0x0) && (param_1 != (undefined4 *)0x0)) {
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1,0xf62def);
  }
  FUN_010414c0(param_1);
  return;
}

// FUN_01041c30 @ 0x01041c30 (SporeApp(V2).c:1951103) [ci_lift]
void FUN_01041c30_ghidra(int *param_1, void *param_2)
{
  if ((param_1 != (int *)0x0) && (param_2 != (void *)0x0)) {
    FUN_00e0f9c0(param_2,param_1,1,(int *)0x0);
  }
  return;
}

// FUN_01041c50 @ 0x01041c50 (SporeApp(V2).c:1951114) [ci_lift]
int FUN_01041c50_ghidra(int param_1, uint param_2, int param_3)
{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  char cVar4;
  undefined4 *puVar5;
  
  if (param_3 != 1) {
    iVar2 = FUN_00b3d4d0();
    if ((*(int *)(iVar2 + 0x2c) == 1) || (*(int *)(iVar2 + 0x2c) == 2)) {
      return 0;
    }
  }
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  if (pvVar3 == (void *)0x0) {
    return 0;
  }
  bVar1 = FUN_00c772c0(pvVar3,param_2);
  if (!bVar1) {
    FUN_00c77bf0(pvVar3,param_2);
    puVar5 = (undefined4 *)&DAT_00000001;
    cVar4 = '\x01';
    pvVar3 = (void *)FUN_00b3d4d0();
    iVar2 = FUN_00ae0930(pvVar3,param_1,cVar4,puVar5);
    return iVar2;
  }
  return 0;
}

// SP_ilerp @ 0x01041cd0 (SporeApp(V2).c:1951148)
float10 SP_ilerp(double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  return ((float10)param_3 - (float10)param_1) /
         (((float10)param_2 - (float10)param_1) + (float10)1.5258789e-05);
}

// SP_AngrySpaceMode @ 0x01041cf0 (SporeApp(V2).c:1951157) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_01041cf0_ghidra(void)
{
  return (undefined4)FUN_006a25a0(DAT_015fd918,0x23ba1fb);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// SP_InvincibleSpaceMode @ 0x01041d10 (SporeApp(V2).c:1951166)
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void SP_InvincibleSpaceMode(void)
{
  FUN_006a25a0(DAT_015fd918,0x23ba1fc);
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_01041d30 @ 0x01041d30 (SporeApp(V2).c:1951175)
int FUN_01041d30(int param_1)
{
  return (-(uint)(*(int *)(param_1 + 0x608) != 0) & 0x6103d89b) + 0xef2601ca;
}

// FUN_01041d50 @ 0x01041d50 (SporeApp(V2).c:1951183) [ci_lift, frame, vcall_this]
#undef DAT_01572b54
#define DAT_01572b54 (*(undefined4 *)GIMG(0x1572b54))
void FUN_01041d50_ghidra(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((param_1 != (int *)0x0) && (param_2 != (void *)0x0)) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0xbf800000;
    local_10 = (int *)0x0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_14 = 1;
    puVar1 = (undefined4 *)(**(code **)(param_1[0x48] + 0x2c))((void *)(param_1 + 0x48));
    local_20 = *puVar1;
    local_1c = puVar1[1];
    local_18 = puVar1[2];
    piVar2 = (int *)FUN_00bd9bf0((int)param_1);
    iVar3 = FUN_00b3d2a0();
    iVar3 = FUN_00885c90(iVar3);
    iVar4 = (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
    if (iVar4 == iVar3) {
      uStack_2c = (uint)(longlong)ROUND(DAT_01572b54 * 255.0);
      uVar5 = uStack_2c | 0xffffff00;
      uStack_2c = (uint)(longlong)ROUND(DAT_01572b58 * 255.0);
      uVar6 = uStack_2c & 0xff;
      uStack_2c = (uint)(longlong)ROUND(DAT_01572b5c * 255.0);
      local_24 = (uVar5 << 8 | uVar6) << 8 | uStack_2c & 0xff;
    }
    else {
      iVar3 = FUN_00bd9bf0((int)param_1);
      local_24 = FUN_00b6f310(iVar3 + 0x3c);
    }
    piVar2 = local_10;
    if (param_1 != local_10) {
      (**(code **)*param_1)((void *)(param_1));
      local_10 = param_1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_00e10580(param_2,param_1,&local_24,0);
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  return;
}
#undef uStack_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_01572b54
#define DAT_01572b54 (*(float *)GIMG(0x1572b54))

// FUN_01041f00 @ 0x01041f00 (SporeApp(V2).c:1951251) [ci_lift, frame, vcall_this]
void FUN_01041f00_ghidra(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  undefined4 *puVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((param_1 != (int *)0x0) && (param_2 != (void *)0x0)) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0xbf800000;
    local_10 = (int *)0x0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_14 = 2;
    puVar2 = (undefined4 *)(**(code **)(param_1[0x48] + 0x2c))((void *)(param_1 + 0x48));
    local_20 = *puVar2;
    local_1c = puVar2[1];
    local_18 = puVar2[2];
    pfVar3 = (float *)FUN_00b6f0c0();
    piVar1 = local_10;
    uStack_2c = (uint)(longlong)ROUND(*pfVar3 * 255.0);
    uVar5 = uStack_2c | 0xffffff00;
    uStack_2c = (uint)(longlong)ROUND(pfVar3[1] * 255.0);
    uVar4 = uStack_2c & 0xff;
    uStack_2c = (uint)(longlong)ROUND(pfVar3[2] * 255.0);
    local_24 = (uVar5 << 8 | uVar4) << 8 | uStack_2c & 0xff;
    if (param_1 != local_10) {
      (**(code **)*param_1)((void *)(param_1));
      local_10 = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_00e10580(param_2,param_1,&local_24,0);
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  return;
}
#undef uStack_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01042080 @ 0x01042080 (SporeApp(V2).c:1951309) [ci_lift, frame, vcall_this]
void FUN_01042080_ghidra(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  void *pvVar4;
  float *pfVar5;
#define afStack_40 GHIDRA_FARR(float, [3], 0x40)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((param_1 != (int *)0x0) && (param_2 != (void *)0x0)) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0xbf800000;
    local_10 = (int *)0x0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_14 = 0x10;
    puVar2 = (undefined4 *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
    local_20 = *puVar2;
    local_1c = puVar2[1];
    local_18 = puVar2[2];
    uVar3 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    pvVar4 = (void *)FUN_00b3d2a0();
    pvVar4 = (void *)FUN_00ba9370(pvVar4,uVar3);
    if (pvVar4 == (void *)0x0) {
      local_24 = 0xffcecece;
    }
    else {
      pfVar5 = FUN_00c32cd0(pvVar4,afStack_40);
      fStack_34 = *pfVar5;
      fStack_30 = pfVar5[1];
      fStack_2c = pfVar5[2];
      uStack_28 = 0x3f800000;
      local_24 = FUN_004580c0(&fStack_34);
    }
    piVar1 = local_10;
    if (param_1 != local_10) {
      (**(code **)*param_1)((void *)(param_1));
      local_10 = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_00e0f9c0(param_2,param_1,1,(int *)0x0);
    FUN_00e10580(param_2,param_1,&local_24,0);
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  return;
}
#undef afStack_40
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef uStack_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_010421c0 @ 0x010421c0 (SporeApp(V2).c:1951379) [ci_lift, frame, vcall_this]
void FUN_010421c0_ghidra(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  undefined4 *puVar2;
  void *this;
  float *pfVar3;
#define afStack_40 GHIDRA_FARR(float, [3], 0x40)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((param_1 != (int *)0x0) && (param_2 != (void *)0x0)) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0xbf800000;
    local_10 = (int *)0x0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_14 = 0x40000;
    puVar2 = (undefined4 *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
    local_20 = *puVar2;
    local_1c = puVar2[1];
    local_18 = puVar2[2];
    pfVar3 = afStack_40;
    this = (void *)FUN_01021300();
    pfVar3 = FUN_00c32cd0(this,pfVar3);
    fStack_34 = *pfVar3;
    fStack_30 = pfVar3[1];
    fStack_2c = pfVar3[2];
    uStack_28 = 0x3f800000;
    local_24 = FUN_004580c0(&fStack_34);
    piVar1 = local_10;
    if (param_1 != local_10) {
      (**(code **)*param_1)((void *)(param_1));
      local_10 = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_00e0f9c0(param_2,param_1,1,(int *)0x0);
    FUN_00e10580(param_2,param_1,&local_24,0);
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  return;
}
#undef afStack_40
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef uStack_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_010422e0 @ 0x010422e0 (SporeApp(V2).c:1951442) [code_label, regvars, vcall_this]
undefined4 FUN_010422e0(void)
{
  extern uint LAB_01042330();
  extern uint LAB_0104238c();
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  void *this;
  undefined3 extraout_var;
  
  piVar2 = (int *)FUN_0067dd10();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  if (piVar2 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x303154cc);
  }
  iVar4 = FUN_00ffbe50();
  iVar4 = FUN_00a1ad60(iVar4);
  if (*(char *)(iVar4 + 0x74c) == '\0') {
LAB_01042330: ;
    iVar4 = FUN_01021240();
    iVar4 = png_get_error_ptr_240dc0(iVar4);
    if (iVar4 == 2) {
      iVar4 = FUN_01002bd0();
      piVar2 = (int *)FUN_00a1ad60(iVar4);
      uVar5 = (**(code **)(*piVar2 + 0x74))((void *)(piVar2), &DAT_016dfbc4);
      if ((char)uVar5 != '\0') goto LAB_0104238c;
    }
    iVar4 = FUN_01021240();
    uVar5 = png_get_error_ptr_240dc0(iVar4);
    if (uVar5 == 1) {
      uVar5 = 0x681c28e;
      iVar4 = FUN_00b3d300();
      this = (void *)FUN_00f67d90(iVar4);
      bVar1 = FUN_00c772c0(this,uVar5);
      uVar5 = CONCAT31(extraout_var,bVar1);
      if (!bVar1) goto LAB_0104238c;
    }
    uVar5 = uVar5 & 0xffffff00;
  }
  else {
    uVar5 = FUN_00c38270(iVar4);
    if ((char)uVar5 == '\0') goto LAB_01042330;
LAB_0104238c: ;
    uVar5 = CONCAT31((int3)(uVar5 >> 8),1);
  }
  if ((iVar3 != 0) && ((char)uVar5 != '\0')) {
    iVar3 = FUN_00b3d4a0();
    uVar5 = FUN_00ae9390(iVar3);
    if ((char)uVar5 == '\0') {
      uVar5 = FUN_00b3d380();
      if ((*(byte *)(uVar5 + 0x48) & 1) == 0) {
        iVar3 = FUN_010666a0();
        uVar5 = FUN_01068350(iVar3);
        if ((char)uVar5 == '\0') {
          return CONCAT31((int3)(uVar5 >> 8),1);
        }
      }
    }
  }
  return uVar5 & 0xffffff00;
}

// FUN_010423d0 @ 0x010423d0 (SporeApp(V2).c:1951511) [vcall_this]
undefined4 FUN_010423d0(void)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  uVar3 = 0;
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x303154cc);
    uVar3 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_00b3d4a0();
      uVar3 = FUN_00ae9390(iVar2);
      if ((char)uVar3 == '\0') {
        uVar3 = FUN_00b3d380();
        if ((*(byte *)(uVar3 + 0x48) & 1) == 0) {
          iVar2 = FUN_01002bd0();
          piVar1 = (int *)FUN_00a1ad60(iVar2);
          uVar3 = FUN_00ff3bf0(piVar1);
          if ((char)uVar3 != '\0') {
            iVar2 = FUN_00ffbe50();
            uVar3 = FUN_00a1ad60(iVar2);
            if (*(char *)(uVar3 + 0x74c) != '\0') {
              return CONCAT31((int3)(uVar3 >> 8),1);
            }
          }
        }
      }
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_01042450 @ 0x01042450 (SporeApp(V2).c:1951550)
undefined4 FUN_01042450(void)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00b3d380();
  if ((*(byte *)(uVar1 + 0x48) & 1) == 0) {
    iVar2 = FUN_00ffbe50();
    uVar1 = FUN_00a1ad60(iVar2);
    if (*(char *)(uVar1 + 0x74c) != '\0') {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_01042480 @ 0x01042480 (SporeApp(V2).c:1951569) [ci_lift, unknown_ret]
undefined4 FUN_01042480_ghidra(float *param_1, float *param_2)
{
  float10 fVar1;
  
  *param_1 = SQRT(*param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  fVar1 = (float10)fpatan((float10)param_2[1],(float10)*param_2);
  param_1[1] = (float)fVar1;
  fVar1 = (float10)ghidra_CIacos();
  param_1[2] = (float)fVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010424c0 @ 0x010424c0 (SporeApp(V2).c:1951584)
void FUN_010424c0(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar3 = (float10)*param_2;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar4 = (float10)fsin((float10)fVar2);
  fVar5 = (float10)fcos((float10)fVar1);
  *param_1 = (float)(fVar5 * fVar4 * fVar3);
  fVar5 = (float10)fsin((float10)fVar1);
  param_1[1] = (float)(fVar5 * fVar4 * fVar3);
  fVar4 = (float10)fcos((float10)fVar2);
  param_1[2] = (float)(fVar4 * fVar3);
  return;
}

// FUN_01042500 @ 0x01042500 (SporeApp(V2).c:1951608) [ci_lift, unknown_ret]
undefined4 FUN_01042500_ghidra(float *param_1, double param_2_, double param_3_, double param_4_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float *pfVar1;
  bool bVar2;
  float fVar3;
  
  fVar3 = *param_1;
  if (ABS(fVar3 - param_2) < 1.5258789e-05) {
    *param_1 = param_2;
    return GHIDRA_UNKNOWN_RET;
  }
  if (fVar3 <= param_2) {
    fVar3 = param_3 * param_4 + fVar3;
    *param_1 = fVar3;
    bVar2 = fVar3 < param_2;
  }
  else {
    fVar3 = fVar3 - param_3 * param_4;
    *param_1 = fVar3;
    bVar2 = param_2 < fVar3;
  }
  pfVar1 = &param_2;
  if (bVar2 || param_2 == fVar3) {
    pfVar1 = param_1;
  }
  *param_1 = *pfVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01042570 @ 0x01042570 (SporeApp(V2).c:1951640) [ci_lift, frame]
void FUN_01042570_ghidra(float *param_1, float *param_2, double param_3_, double param_4_, double param_5_, double param_6_)
{
  GHIDRA_FRAME(0x30);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  float *pfVar1;
  float fVar2;
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
  
  if (param_6 != 0.0) {
    local_24 = *param_1;
    fVar2 = ABS(param_3 - local_24);
    if (fVar2 < 1.5258789e-05) {
      *param_1 = param_3;
      *param_2 = 0.0;
      return;
    }
    local_28 = (1.0 / param_6) * fVar2;
    pfVar1 = &local_2c;
    local_2c = SQRT(fVar2 * param_5);
    if (local_28 <= SQRT(fVar2 * param_5)) {
      pfVar1 = &local_28;
    }
    if (param_4 < *pfVar1 || param_4 == *pfVar1) {
      pfVar1 = &param_4;
    }
    fVar2 = *pfVar1;
    if (param_3 <= local_24) {
      fVar2 = -fVar2;
    }
    fVar2 = (fVar2 - *param_2) * (1.0 / param_6);
    if (fVar2 <= -param_5) {
      fVar2 = -param_5;
    }
    if (param_5 <= fVar2) {
      fVar2 = param_5;
    }
    fVar2 = fVar2 * param_6 + *param_2;
    if (fVar2 <= -param_4) {
      fVar2 = -param_4;
    }
    if (param_4 <= fVar2) {
      fVar2 = param_4;
    }
    *param_2 = fVar2;
    *param_1 = fVar2 * param_6 + *param_1;
  }
  return;
}
#undef local_2c
#undef local_28
#undef local_24

// FUN_010426a0 @ 0x010426a0 (SporeApp(V2).c:1951693) [ci_lift, frame]
void FUN_010426a0_ghidra(float *param_1, float *param_2, float *param_3, double param_4_, double param_5_, double param_6_)
{
  GHIDRA_FRAME(0x58);
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  bool bVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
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
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if (param_6 == 0.0) {
    return;
  }
  local_2c = param_3[1] - param_1[1];
  local_28 = param_3[2] - param_1[2];
  local_30 = *param_3 - *param_1;
  local_44 = local_28 * local_28 + local_2c * local_2c + local_30 * local_30;
  local_48 = SQRT(local_44);
  local_3c = *param_2;
  local_4c = param_2[1];
  local_50 = param_2[2];
  local_40 = local_3c * local_3c + local_4c * local_4c + local_50 * local_50;
  local_24 = local_30;
  local_20 = local_2c;
  local_1c = local_28;
  fVar5 = SQRT(local_40);
  if ((local_48 <= 1.5258789e-05) && (fVar5 <= 1.5258789e-05)) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    *param_2 = DAT_016dfaf8;
    param_2[1] = DAT_016dfafc;
    param_2[2] = DAT_016dfb00;
    return;
  }
  local_34 = 1.0 / param_6;
  local_38 = (1.0 / param_6) * local_48;
  pfVar2 = &local_54;
  local_54 = SQRT(local_48 * param_5 + local_48 * param_5);
  if (local_38 <= local_54) {
    pfVar2 = &local_38;
  }
  if (param_4 < *pfVar2 || param_4 == *pfVar2) {
    pfVar2 = &param_4;
  }
  local_54 = *pfVar2;
  if ((local_54 < param_4) && (local_54 < fVar5)) {
    pfVar2 = FUN_00449c20(local_18,param_2);
    pfVar3 = FUN_00449c20(local_c,&local_24);
    if (0.9 < pfVar3[2] * pfVar2[2] + pfVar3[1] * pfVar2[1] + *pfVar3 * *pfVar2) {
      bVar1 = true;
      goto LAB_010428a4;
    }
  }
  bVar1 = false;
LAB_010428a4: ;
  if (local_48 <= 1.5258789e-05) {
    fVar5 = 1.0 / SQRT(local_40 + 1e-08);
    local_24 = local_3c * fVar5;
    local_1c = local_50 * fVar5;
    fVar5 = local_4c * fVar5;
  }
  else {
    fVar5 = 1.0 / SQRT(local_44 + 1e-08);
    local_24 = fVar5 * local_30;
    local_1c = local_28 * fVar5;
    fVar5 = fVar5 * local_2c;
  }
  fVar4 = (local_24 * local_54 - local_3c) * local_34;
  fVar6 = (local_1c * local_54 - local_50) * local_34;
  local_34 = (fVar5 * local_54 - local_4c) * local_34;
  fVar5 = SQRT(local_34 * local_34 + fVar6 * fVar6 + fVar4 * fVar4);
  if ((!bVar1) && (param_5 < fVar5)) {
    fVar5 = param_5 / fVar5;
    fVar4 = fVar4 * fVar5;
    local_34 = local_34 * fVar5;
    fVar6 = fVar6 * fVar5;
  }
  fVar7 = *param_2 + fVar4 * param_6;
  fVar4 = param_2[1] + local_34 * param_6;
  fVar6 = param_2[2] + fVar6 * param_6;
  *param_2 = fVar7;
  param_2[1] = fVar4;
  param_2[2] = fVar6;
  fVar5 = SQRT(fVar7 * fVar7 + fVar4 * fVar4 + fVar6 * fVar6);
  if (param_4 < fVar5) {
    fVar5 = param_4 / fVar5;
    *param_2 = fVar7 * fVar5;
    param_2[1] = fVar4 * fVar5;
    param_2[2] = fVar6 * fVar5;
  }
  fVar5 = param_2[1];
  fVar4 = param_2[2];
  *param_1 = *param_1 + *param_2 * param_6;
  param_1[1] = fVar5 * param_6 + param_1[1];
  param_1[2] = fVar4 * param_6 + param_1[2];
  return;
}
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
#undef local_c

// FUN_01043150 @ 0x01043150 (SporeApp(V2).c:1951960)
float10 FUN_01043150(undefined4 *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int iVar1;
  float *pfVar2;
  int iVar3;
  
  if ((*(ushort *)(param_1 + 4) & 0x30) == 0) {
    if (*(short *)((int)param_1 + 0x12) != 0) {
      iVar3 = 1;
      goto LAB_01043174;
    }
  }
  else {
    iVar3 = param_1[2];
    if (0 < iVar3) {
LAB_01043174: ;
      if ((*(ushort *)(param_1 + 4) & 0x30) == 0) {
        pfVar2 = (float *)(-(uint)(*(short *)((int)param_1 + 0x12) != 0) & (uint)param_1);
      }
      else {
        pfVar2 = (float *)*param_1;
      }
      if (param_2 < *pfVar2) {
        return (float10)pfVar2[1];
      }
      iVar1 = 1;
      if (1 < iVar3) {
        do {
          if (param_2 < pfVar2[iVar1 * 2] || param_2 == pfVar2[iVar1 * 2]) {
            return (float10)pfVar2[iVar1 * 2 + -1] +
                   ((float10)pfVar2[iVar1 * 2 + 1] - (float10)pfVar2[iVar1 * 2 + -1]) *
                   (((float10)param_2 - (float10)pfVar2[iVar1 * 2 + -2]) /
                   (((float10)pfVar2[iVar1 * 2] - (float10)pfVar2[iVar1 * 2 + -2]) +
                   (float10)1.5258789e-05));
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < iVar3);
      }
      return (float10)pfVar2[iVar3 * 2 + -1];
    }
  }
  return (float10)0;
}

// FUN_010431e0 @ 0x010431e0 (SporeApp(V2).c:1952007) [vcall_this]
float10 FUN_010431e0(int *param_1, undefined4 param_2)
{
  int iVar1;
  uint *puVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (param_1 == (int *)0x0) {
    return (float10)0;
  }
  puVar2 = (uint *)(**(code **)(*param_1 + 0x28))((void *)(param_1), param_2);
  uVar4 = (ushort)puVar2[4] & 0x30;
  if (uVar4 == 0) {
    if (*(short *)((int)puVar2 + 0x12) != 0) {
      uVar6 = 1;
      goto LAB_01043222;
    }
  }
  else {
    uVar6 = puVar2[2];
    if (0 < (int)uVar6) {
LAB_01043222: ;
      if (uVar4 == 0) {
        uVar5 = -(uint)(*(short *)((int)puVar2 + 0x12) != 0) & (uint)puVar2;
      }
      else {
        uVar5 = *puVar2;
      }
      fVar9 = 0.0;
      iVar3 = 0;
      fVar11 = 0.0;
      fVar10 = 0.0;
      fVar12 = 0.0;
      fVar13 = 0.0;
      if (1 < (int)uVar6) {
        do {
          fVar9 = *(float *)(uVar5 + iVar3 * 8) + fVar9;
          iVar1 = iVar3 * 8;
          iVar3 = iVar3 + 2;
          fVar11 = *(float *)(uVar5 + 8 + iVar1) + fVar11;
          fVar12 = fVar9;
          fVar13 = fVar11;
        } while (iVar3 < (int)(uVar6 - 1));
      }
      if (iVar3 < (int)uVar6) {
        fVar10 = *(float *)(uVar5 + iVar3 * 8);
      }
      fVar7 = FUN_009360d0((int *)&DAT_01601760);
      fVar8 = (float10)(fVar12 + fVar13 + fVar10);
      fVar7 = fVar7 * fVar8;
      if ((fVar7 < fVar8) && (fVar8 = fVar7, fVar7 < (float10)0)) {
        fVar8 = (float10)0;
      }
      fVar10 = 0.0;
      iVar3 = 0;
      if (0 < (int)uVar6) {
        do {
          fVar10 = *(float *)(uVar5 + iVar3 * 8) + fVar10;
          if ((float)fVar8 < fVar10) {
            return (float10)*(float *)(uVar5 + 4 + iVar3 * 8);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)uVar6);
      }
      return (float10)*(float *)(uVar5 + 4);
    }
  }
  return (float10)0;
}

// FUN_01043310 @ 0x01043310 (SporeApp(V2).c:1952089) [ci_lift, vcall_this]
float10 FUN_01043310_ghidra(int *param_1, double param_2_, int param_3)
{
  float param_2 = (float)param_2_;
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  float10 fVar6;
  float fVar7;
  
  if (param_1 != (int *)0x0) {
    puVar2 = (uint *)(**(code **)(*param_1 + 0x28))((void *)(param_1), param_2);
    if ((puVar2[4] & 0x30) == 0) {
      uVar5 = -(uint)(*(short *)((int)puVar2 + 0x12) != 0) & (uint)puVar2;
      if (*(short *)((int)puVar2 + 0x12) != 0) {
        uVar3 = 1;
        goto LAB_01043351;
      }
    }
    else {
      uVar5 = *puVar2;
      uVar3 = puVar2[2];
      if (0 < (int)uVar3) {
LAB_01043351: ;
        fVar7 = (float)(int)(uVar3 - 1) * param_2;
        if (uVar3 == 1) {
          return (float10)*(float *)(uVar5 + param_3 * 4);
        }
        if (fVar7 < (float)(int)(uVar3 - 1)) {
          iVar4 = (int)ROUND(fVar7);
          if (fVar7 < (float)iVar4) {
            iVar4 = iVar4 + -1;
          }
          iVar1 = param_3 + iVar4 * 4;
          fVar6 = (float10)*(float *)(uVar5 + iVar1 * 4);
          return ((float10)fVar7 - (float10)iVar4) *
                 ((float10)*(float *)(uVar5 + 0x10 + iVar1 * 4) - fVar6) + fVar6;
        }
        return (float10)*(float *)((uVar5 - 0x10) + (param_3 + uVar3 * 4) * 4);
      }
    }
  }
  return (float10)0;
}

// FUN_010433e0 @ 0x010433e0 (SporeApp(V2).c:1952137) [vcall_this]
float10 FUN_010433e0(int *param_1, double param_2_, int param_3)
{
  float param_2 = (float)param_2_;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  
  if (param_1 == (int *)0x0) {
    return (float10)0;
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x28))((void *)(param_1), param_2);
  if ((*(ushort *)(piVar3 + 4) & 0x30) != 0) {
    iVar1 = *piVar3;
    iVar2 = piVar3[2];
    if (1 < iVar2) {
      iVar4 = 0;
      if (0 < iVar2 + -1) {
        pfVar7 = (float *)(iVar1 + param_3 * 4);
        do {
          if ((param_2 <= *pfVar7) || (pfVar7[4] < param_2)) {
            if ((param_2 <= *pfVar7) && (pfVar7[4] < param_2)) {
              iVar5 = iVar4 + 1;
              iVar6 = iVar4;
              goto LAB_0104346a;
            }
          }
          else {
            iVar5 = iVar4;
            iVar6 = iVar4 + 1;
LAB_0104346a: ;
            if (iVar5 != iVar6) {
              fVar8 = (float10)*(float *)(iVar1 + (param_3 + iVar5 * 4) * 4);
              return ((float10)iVar5 -
                     ((float10)param_2 - fVar8) /
                     ((float10)*(float *)(iVar1 + (param_3 + iVar6 * 4) * 4) - fVar8)) /
                     ((float10)iVar2 - (float10)1.0);
            }
          }
          iVar4 = iVar4 + 1;
          pfVar7 = pfVar7 + 4;
        } while (iVar4 < iVar2 + -1);
      }
      return (float10)1;
    }
  }
  return (float10)0;
}

// FUN_010434c0 @ 0x010434c0 (SporeApp(V2).c:1952192)
float10 FUN_010434c0(float *param_1, float *param_2)
{
  return ((float10)param_1[1] - (float10)param_2[1]) * ((float10)param_1[1] - (float10)param_2[1]) +
         ((float10)*param_1 - (float10)*param_2) * ((float10)*param_1 - (float10)*param_2);
}

// FUN_010434e0 @ 0x010434e0 (SporeApp(V2).c:1952201)
float10 FUN_010434e0(float *param_1, float *param_2)
{
  return SQRT(((float10)param_1[1] - (float10)param_2[1]) *
              ((float10)param_1[1] - (float10)param_2[1]) +
              ((float10)*param_1 - (float10)*param_2) * ((float10)*param_1 - (float10)*param_2));
}

// FUN_01043500 @ 0x01043500 (SporeApp(V2).c:1952211) [ci_lift, frame, vcall_this]
undefined4 FUN_01043500_ghidra(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  piVar1 = (int *)FUN_0067ddd0();
  piVar4 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  uVar2 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,param_2,&local_4);
  if ((char)uVar2 != '\0') {
    piVar4 = (int *)0x0;
    uVar3 = (**(code **)(*param_2 + 8))((void *)(param_2));
    if (piVar4 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  if (param_2 != (int *)0x0) {
    uVar2 = (**(code **)(*param_2 + 4))((void *)(param_2));
  }
  return uVar2 & 0xffffff00;
}
#undef local_4

// FUN_01043580 @ 0x01043580 (SporeApp(V2).c:1952244)
void FUN_01043580(float *param_1, float *param_2, float *param_3, float *param_4)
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
  
  fVar3 = *param_2 - *param_1;
  fVar7 = param_2[1] - param_1[1];
  fVar5 = param_2[2] - param_1[2];
  fVar4 = 1.0 / SQRT(fVar7 * fVar7 + fVar3 * fVar3 + fVar5 * fVar5 + 1e-08);
  fVar5 = fVar5 * fVar4;
  fVar3 = fVar4 * fVar3;
  fVar4 = fVar4 * fVar7;
  fVar7 = param_3[2] * fVar4 - param_3[1] * fVar5;
  fVar8 = param_3[1] * fVar3 - *param_3 * fVar4;
  fVar6 = *param_3 * fVar5 - param_3[2] * fVar3;
  fVar9 = 1.0 / SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8 + 1e-08);
  fVar8 = fVar8 * fVar9;
  fVar6 = fVar6 * fVar9;
  fVar9 = fVar9 * fVar7;
  fVar7 = *param_1;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  *param_4 = fVar9;
  param_4[1] = fVar6;
  param_4[2] = fVar8;
  param_4[3] = 0.0;
  param_4[4] = fVar3;
  param_4[5] = fVar4;
  param_4[6] = fVar5;
  param_4[7] = 0.0;
  param_4[8] = fVar6 * fVar5 - fVar8 * fVar4;
  param_4[9] = fVar8 * fVar3 - fVar5 * fVar9;
  param_4[10] = fVar9 * fVar4 - fVar6 * fVar3;
  param_4[0xb] = 0.0;
  param_4[0xc] = fVar7;
  param_4[0xd] = fVar1;
  param_4[0xe] = fVar2;
  param_4[0xf] = 1.0;
  return;
}

// FUN_01043770 @ 0x01043770 (SporeApp(V2).c:1952295) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_01043770_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x60);
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
#define auStack_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  fVar5 = (float10)(**(code **)(*param_1 + 0x34))((void *)(param_1));
  uStack_34 = DAT_016e00c8;
  uStack_30 = DAT_016e00cc;
  sStack_36 = 0;
  uStack_2c = DAT_016e00d0;
  uStack_38 = 0;
  fStack_28 = 1.0;
  FUN_0041cb40(auStack_24,(undefined4 *)&DAT_016e00a4);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  uStack_34 = *puVar1;
  uStack_30 = puVar1[1];
  uStack_2c = puVar1[2];
  uStack_38 = uStack_38 | 4;
  sStack_36 = sStack_36 + 1;
  pfVar2 = (float *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
  puVar1 = FUN_0059c190(auStack_5c,pfVar2);
  puVar4 = auStack_24;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  uStack_38 = uStack_38 | 2;
  sStack_36 = sStack_36 + 2;
  fStack_28 = (float)fVar5;
  (**(code **)(*(int *)*param_2 + 0x18))((void *)(*param_2), &uStack_38);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_5c
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef fStack_28
#undef auStack_24

// FUN_01043860 @ 0x01043860 (SporeApp(V2).c:1952343) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_01043860_ghidra(int *param_1, int *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  extern uint LAB_010439cc();
  extern uint LAB_01043a01();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  undefined **ppuVar11;
  void *pvVar12;
  int *piVar13;
  undefined4 uVar14;
  int iVar15;
  float10 fVar16;
  undefined8 uVar17;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if ((param_3 == '\0') && (cVar7 = (**(code **)(*param_1 + 0x50))((void *)(param_1)), cVar7 != '\0')) {
    cVar7 = (**(code **)(*param_1 + 0x58))((void *)(param_1));
    iVar8 = FUN_00ffbe50();
    iVar8 = FUN_00a1ad60(iVar8);
    pfVar9 = (float *)(**(code **)(*(int *)(iVar8 + 0x34) + 0x2c))((void *)(iVar8 + 0x34));
    pfVar10 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
    fVar1 = *pfVar10;
    fVar2 = *pfVar9;
    fVar3 = pfVar10[1];
    fVar4 = pfVar9[1];
    fVar5 = pfVar10[2];
    fVar6 = pfVar9[2];
    ppuVar11 = FUN_01029940();
    fVar16 = FUN_0102a450((int)ppuVar11);
    iVar8 = FUN_01002bd0();
    iVar8 = FUN_00a1ad60(iVar8);
    pvVar12 = (void *)FUN_00ff3f00(iVar8);
    piVar13 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x17f243b);
    uVar14 = FUN_0102af80(pvVar12,piVar13);
    if ((cVar7 != '\0') ||
       (fVar16 <= (float10)SQRT((fVar5 - fVar6) * (fVar5 - fVar6) +
                                (fVar3 - fVar4) * (fVar3 - fVar4) +
                                (fVar1 - fVar2) * (fVar1 - fVar2)))) goto LAB_01043a13;
    iVar8 = FUN_01015df0();
    cVar7 = FUN_00a98020(iVar8);
    if ((cVar7 != '\0') || (((char)uVar14 == '\0' && (iVar8 = FUN_01021080(), iVar8 != 0))))
    goto LAB_01043a13;
    iVar8 = FUN_00571cf0((byte *)"UI_common_reticle_targetInAir_SPGPlanet");
    iVar15 = FUN_00571cf0((byte *)GIMG(0x1499cdc));
    if ((char)uVar14 != '\0') {
      iVar8 = iVar15;
    }
    if ((int *)*param_2 != (int *)0x0) {
      uVar17 = (**(code **)(*(int *)*param_2 + 0x60))((void *)(*param_2));
      if (((int)uVar17 != iVar8) || ((int)((ulonglong)uVar17 >> 0x20) != 0)) {
        (**(code **)(*(int *)*param_2 + 0xc))((void *)(*param_2), 0);
        piVar13 = (int *)*param_2;
        if (piVar13 == (int *)0x0) goto LAB_010439cc;
        *param_2 = 0;
        (**(code **)(*piVar13 + 4))((void *)(piVar13));
      }
      if (*param_2 != 0) goto LAB_01043a01;
    }
LAB_010439cc: ;
    piVar13 = (int *)FUN_0067ddd0();
    iVar15 = *piVar13;
    piVar13 = FUN_00a16f40(param_2);
    cVar7 = (**(code **)(iVar15 + 0x2c))(iVar8,0,piVar13);
    if (cVar7 != '\0') {
      (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2), 0);
    }
  }
  else {
LAB_01043a13: ;
    if ((int *)*param_2 == (int *)0x0) {
      return;
    }
    cVar7 = (**(code **)(*(int *)*param_2 + 0x10))((void *)(*param_2));
    if (cVar7 != '\0') {
      (**(code **)(*(int *)*param_2 + 0xc))((void *)(*param_2), 0);
      piVar13 = (int *)*param_2;
      if (piVar13 == (int *)0x0) {
        return;
      }
      *param_2 = 0;
      (**(code **)(*piVar13 + 4))((void *)(piVar13));
    }
  }
  if (*param_2 == 0) {
    return;
  }
LAB_01043a01: ;
  FUN_01043770(param_1,param_2);
  return;
}

// FUN_01043a50 @ 0x01043a50 (SporeApp(V2).c:1952445) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_01043a50_ghidra(int *param_1, int *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  extern uint LAB_01043be2();
  extern uint LAB_01043c17();
  extern uint LAB_01043c29();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  undefined **ppuVar12;
  void *pvVar13;
  int *piVar14;
  undefined4 uVar15;
  int iVar16;
  float10 fVar17;
  undefined8 uVar18;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if ((((param_3 == '\0') && (cVar8 = (**(code **)(*param_1 + 0x24))((void *)(param_1)), cVar8 != '\0')) &&
      (cVar8 = (**(code **)(*param_1 + 0x50))((void *)(param_1)), cVar8 == '\0')) &&
     (iVar9 = FUN_01021080(), iVar9 == 0)) {
    iVar9 = FUN_00ad2730(param_1);
    cVar8 = (**(code **)(*param_1 + 0x58))((void *)(param_1));
    if ((cVar8 == '\0') && ((iVar9 == 0 || (*(int *)(iVar9 + 0x714) != 3)))) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    iVar9 = FUN_00ffbe50();
    iVar9 = FUN_00a1ad60(iVar9);
    pfVar10 = (float *)(**(code **)(*(int *)(iVar9 + 0x34) + 0x2c))((void *)(iVar9 + 0x34));
    pfVar11 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
    fVar1 = *pfVar11;
    fVar2 = *pfVar10;
    fVar3 = pfVar11[1];
    fVar4 = pfVar10[1];
    fVar5 = pfVar11[2];
    fVar6 = pfVar10[2];
    ppuVar12 = FUN_01029940();
    fVar17 = FUN_0102a450((int)ppuVar12);
    iVar9 = FUN_01002bd0();
    iVar9 = FUN_00a1ad60(iVar9);
    pvVar13 = (void *)FUN_00ff3f00(iVar9);
    piVar14 = (int *)FUN_00ae66d0(param_1);
    uVar15 = FUN_0102af80(pvVar13,piVar14);
    if ((bVar7) ||
       (fVar17 <= (float10)SQRT((fVar5 - fVar6) * (fVar5 - fVar6) +
                                (fVar3 - fVar4) * (fVar3 - fVar4) +
                                (fVar1 - fVar2) * (fVar1 - fVar2)))) goto LAB_01043c29;
    iVar9 = FUN_01015df0();
    cVar8 = FUN_00a98020(iVar9);
    if (cVar8 != '\0') goto LAB_01043c29;
    iVar9 = FUN_00571cf0((byte *)"UI_common_reticle_preTargetInAir_SPGPlanet");
    iVar16 = FUN_00571cf0((byte *)"UI_common_reticle_preAttackInAir_SPGPlanet");
    if ((char)uVar15 != '\0') {
      iVar9 = iVar16;
    }
    if ((int *)*param_2 != (int *)0x0) {
      uVar18 = (**(code **)(*(int *)*param_2 + 0x60))((void *)(*param_2));
      if (((int)uVar18 != iVar9) || ((int)((ulonglong)uVar18 >> 0x20) != 0)) {
        (**(code **)(*(int *)*param_2 + 0xc))((void *)(*param_2), 0);
        piVar14 = (int *)*param_2;
        if (piVar14 == (int *)0x0) goto LAB_01043be2;
        *param_2 = 0;
        (**(code **)(*piVar14 + 4))((void *)(piVar14));
      }
      if (*param_2 != 0) goto LAB_01043c17;
    }
LAB_01043be2: ;
    piVar14 = (int *)FUN_0067ddd0();
    iVar16 = *piVar14;
    piVar14 = FUN_00a16f40(param_2);
    cVar8 = (**(code **)(iVar16 + 0x2c))(iVar9,0,piVar14);
    if (cVar8 != '\0') {
      (**(code **)(*(int *)*param_2 + 8))((void *)(*param_2), 0);
    }
  }
  else {
LAB_01043c29: ;
    if ((int *)*param_2 == (int *)0x0) {
      return;
    }
    cVar8 = (**(code **)(*(int *)*param_2 + 0x10))((void *)(*param_2));
    if (cVar8 != '\0') {
      (**(code **)(*(int *)*param_2 + 0xc))((void *)(*param_2), 0);
      piVar14 = (int *)*param_2;
      if (piVar14 == (int *)0x0) {
        return;
      }
      *param_2 = 0;
      (**(code **)(*piVar14 + 4))((void *)(piVar14));
    }
  }
  if (*param_2 == 0) {
    return;
  }
LAB_01043c17: ;
  FUN_01043770(param_1,param_2);
  return;
}

// FUN_01043c60 @ 0x01043c60 (SporeApp(V2).c:1952556) [ci_lift, vcall_this]
void FUN_01043c60_ghidra(int param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  void *this;
  int *piVar3;
  void *this_00;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 0x134);
  if (puVar4 != *(undefined4 **)(param_1 + 0x138)) {
    piVar1 = puVar4 + 9;
    do {
      if (((((*(byte *)(piVar1 + 1) & 0x40) != 0) && (piVar1[-2] == *param_2)) &&
          (piVar1[-1] == param_2[1])) && (*piVar1 == param_2[2])) {
        sym_1_erase_a72720((void *)(param_1 + 0x134),puVar4);
        break;
      }
      puVar4 = puVar4 + 0xb;
      piVar1 = piVar1 + 0xb;
    } while (puVar4 != *(undefined4 **)(param_1 + 0x138));
  }
  iVar2 = FUN_010666a0();
  this = (void *)FUN_01067e60(iVar2);
  piVar1 = (int *)*param_2;
  iVar2 = FUN_00e0df30((int)this);
  if (((iVar2 != 0) && (*(int **)(iVar2 + 0x14) != (int *)0x0)) &&
     (piVar3 = (int *)(**(code **)(**(int **)(iVar2 + 0x14) + 0xc))((void *)(*(int *)(iVar2 + 0x14)), 0x1b92b27), piVar3 != (int *)0x0
     )) {
    this_00 = (void *)FUN_00b3d300();
    FUN_00b225d0(this_00,piVar3);
  }
  FUN_00e0f9c0(this,piVar1,1,(int *)0x0);
  return;
}

// FUN_01043d10 @ 0x01043d10 (SporeApp(V2).c:1952595) [frame]
void FUN_01043d10(float *param_1, float *param_2, double param_3_, undefined4 *param_4)
{
  GHIDRA_FRAME(0x20);
  float param_3 = (float)param_3_;
  int iVar1;
  void *_Src;
  void *_Dst;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FARR(float, [2], 0x8)
  
  local_8[0] = param_2[2] - param_1[2];
  local_c = param_2[1] - param_1[1];
  fVar6 = *param_2 - *param_1;
  fVar8 = SQRT(fVar6 * fVar6 + local_c * local_c + local_8[0] * local_8[0]);
  fVar10 = param_3 / fVar8;
  fVar7 = local_c * fVar10;
  fVar9 = local_8[0] * fVar10;
  local_10 = (fVar8 / param_3) * 0.5;
  iVar2 = (int)ROUND(local_10);
  if (local_10 < (float)iVar2) {
    iVar2 = iVar2 + -1;
  }
  _Src = (void *)param_4[1];
  _Dst = (void *)*param_4;
  memcpy(_Dst,_Src,0);
  param_4[1] = param_4[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar1 = iVar2 * 2 + 2;
  FUN_004e0880(param_4,iVar1 * 3);
  iVar5 = 0;
  if (0 < iVar1) {
    param_3 = (float)(iVar2 * 2 + 1);
    do {
      if (iVar2 < iVar5) {
        fVar8 = (float)(int)param_3;
        pfVar3 = (float *)param_4[1];
        local_10 = *param_2 - fVar6 * fVar10 * fVar8;
        local_c = param_2[1] - fVar7 * fVar8;
        local_8[0] = param_2[2] - fVar9 * fVar8;
        if (pfVar3 < (float *)param_4[2]) {
          param_4[1] = pfVar3 + 1;
          if (pfVar3 != (float *)0x0) {
            *pfVar3 = local_10;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_013340(param_4,pfVar3,&local_10);
        }
        pfVar3 = (float *)param_4[1];
        if (pfVar3 < (float *)param_4[2]) {
          param_4[1] = pfVar3 + 1;
          if (pfVar3 != (float *)0x0) {
            *pfVar3 = local_c;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_013340(param_4,pfVar3,&local_c);
        }
        pfVar3 = (float *)param_4[1];
        if ((float *)param_4[2] <= pfVar3) {
          pfVar4 = local_8;
          goto LAB_01043fa3;
        }
        param_4[1] = pfVar3 + 1;
        if (pfVar3 != (float *)0x0) {
          *pfVar3 = local_8[0];
        }
      }
      else {
        fVar8 = (float)iVar5;
        local_18 = fVar7 * fVar8 + param_1[1];
        local_1c = *param_1 + fVar6 * fVar10 * fVar8;
        pfVar3 = (float *)param_4[1];
        local_14 = param_1[2] + fVar9 * fVar8;
        if (pfVar3 < (float *)param_4[2]) {
          param_4[1] = pfVar3 + 1;
          if (pfVar3 != (float *)0x0) {
            *pfVar3 = local_1c;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_013340(param_4,pfVar3,&local_1c);
        }
        pfVar3 = (float *)param_4[1];
        if (pfVar3 < (float *)param_4[2]) {
          param_4[1] = pfVar3 + 1;
          if (pfVar3 != (float *)0x0) {
            *pfVar3 = local_18;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_013340(param_4,pfVar3,&local_18);
        }
        pfVar3 = (float *)param_4[1];
        if (pfVar3 < (float *)param_4[2]) {
          param_4[1] = pfVar3 + 1;
          if (pfVar3 != (float *)0x0) {
            *pfVar3 = local_14;
          }
        }
        else {
          pfVar4 = &local_14;
LAB_01043fa3: ;
          eastl_sp_vector_allocator_DoInsertValue_013340(param_4,pfVar3,pfVar4);
        }
      }
      param_3 = (float)((int)param_3 + -1);
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_01043fd0 @ 0x01043fd0 (SporeApp(V2).c:1952721) [ci_lift, code_label, frame, vcall_this]
void FUN_01043fd0_ghidra(int param_1, uint *param_2, float *param_3, int *param_4)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00accc30();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  void *pvVar5;
  int *piVar6;
  void *this;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  uint *puVar11;
  undefined4 uVar12;
  int iVar13;
  float *pfVar14;
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
  
  puVar11 = *(uint **)(param_1 + 0xd4);
  puVar4 = (uint *)FUN_00ac0d80(*(int **)(param_1 + 0xd0),(int *)puVar11,(int *)param_2);
  if (puVar4 == puVar11) {
    if (puVar11 < *(uint **)(param_1 + 0xd8)) {
      *(uint **)(param_1 + 0xd4) = puVar11 + 3;
      if (puVar11 != (uint *)0x0) {
        *puVar11 = *param_2;
        puVar11[1] = param_2[1];
        puVar11[2] = param_2[2];
      }
    }
    else {
      FUN_004e3e10((void *)(param_1 + 0xd0),puVar11,param_2);
    }
  }
  puVar11 = param_2;
  pvVar5 = (void *)FUN_00401090();
  pvVar5 = FUN_004df550(pvVar5,puVar11);
  if ((param_4 == (int *)0x0) ||
     (piVar6 = (int *)(**(code **)(*param_4 + 0xc))((void *)(param_4), 0xd0036e08), piVar6 == (int *)0x0)) {
    pfVar14 = param_3;
    this = (void *)FUN_00b3d480();
    piVar6 = FUN_00ad0510(this,(int)pvVar5,pfVar14);
  }
  iVar7 = FUN_00c04590((int)piVar6);
  *(undefined1 *)(iVar7 + 0x192) = 0;
  *(undefined4 *)(iVar7 + 0xf4) = 3;
  pvVar5 = (void *)FUN_00b3d300();
  pcVar8 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accc30,&LAB_00b1e500,0x1be418e);
  piVar1 = *(int **)(pcVar8 + 8);
  for (piVar10 = *(int **)(pcVar8 + 4); piVar10 != piVar1; piVar10 = piVar10 + 1) {
    iVar13 = *piVar10;
    if (((*(int *)(iVar13 + 0xa4) == piVar6[0x2c8]) && (*(char *)(iVar13 + 0x192) == '\0')) &&
       (iVar9 = FUN_00c04590((int)piVar6), iVar13 != iVar9)) {
      piVar6 = *(int **)(iVar13 + 0x160);
      *(undefined1 *)(iVar13 + 0x192) = 1;
      if (piVar6 != (int *)0x0) {
        piVar10 = *(int **)(iVar7 + 0x160);
        if (piVar6 != piVar10) {
          (**(code **)*piVar6)((void *)(piVar6));
          *(int **)(iVar7 + 0x160) = piVar6;
          if (piVar10 != (int *)0x0) {
            (**(code **)(*piVar10 + 4))((void *)(piVar10));
          }
        }
        piVar6 = *(int **)(iVar13 + 0x160);
        if (piVar6 != (int *)0x0) {
          *(undefined4 *)(iVar13 + 0x160) = 0;
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
        FUN_00c6aab0(*(void **)(iVar7 + 0x160),param_3);
      }
      break;
    }
  }
  if (*(int *)(iVar7 + 0x160) == 0) {
    pfVar14 = param_3;
    pvVar5 = (void *)FUN_00b3d300();
    piVar10 = FUN_00b20e40(pvVar5,pfVar14);
    piVar6 = *(int **)(iVar7 + 0x160);
    if (piVar10 != piVar6) {
      if (piVar10 != (int *)0x0) {
        (**(code **)*piVar10)((void *)(piVar10));
      }
      *(int **)(iVar7 + 0x160) = piVar10;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
  }
  iVar13 = *(int *)(param_1 + 0x134);
  if (iVar13 != *(int *)(param_1 + 0x138)) {
    puVar11 = (uint *)(iVar13 + 0x24);
    do {
      if ((((puVar11[1] & 0x40) != 0) && (puVar11[-2] == *param_2)) &&
         ((puVar11[-1] == param_2[1] && (*puVar11 == param_2[2])))) {
        *(float *)(iVar13 + 4) = *param_3;
        *(float *)(iVar13 + 8) = param_3[1];
        *(float *)(iVar13 + 0xc) = param_3[2];
        goto LAB_010442b4;
      }
      iVar13 = iVar13 + 0x2c;
      puVar11 = puVar11 + 0xb;
    } while (iVar13 != *(int *)(param_1 + 0x138));
  }
  uStack_8 = param_2[2];
  uStack_10 = *param_2;
  uStack_c = param_2[1];
  fStack_28 = *param_3;
  fStack_24 = param_3[1];
  fStack_20 = param_3[2];
  puVar2 = *(undefined4 **)(param_1 + 0x138);
  uStack_4 = 0x60;
  uStack_14 = 0;
  if (puVar2 < *(undefined4 **)(param_1 + 0x13c)) {
    *(undefined4 **)(param_1 + 0x138) = puVar2 + 0xb;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = uStack_2c;
      puVar2[1] = fStack_28;
      puVar2[2] = fStack_24;
      puVar2[3] = fStack_20;
      puVar2[7] = uStack_10;
      *(undefined2 *)(puVar2 + 4) = (undefined2)uStack_1c;
      puVar2[8] = uStack_c;
      *(undefined1 *)((int)puVar2 + 0x12) = GHIDRA_PART(uchar, uStack_1c, 2);
      puVar2[5] = piStack_18;
      puVar2[6] = 0;
      puVar2[9] = uStack_8;
      *(undefined1 *)(puVar2 + 10) = 0x60;
    }
  }
  else {
    FUN_00acb810((void *)(param_1 + 0x134),puVar2,&uStack_2c);
  }
LAB_010442b4: ;
  iVar13 = FUN_010666a0();
  pvVar5 = (void *)FUN_01067e60(iVar13);
  uVar3 = *param_2;
  uVar12 = FUN_00e0df70(pvVar5,uVar3);
  if ((char)uVar12 == '\0') {
    fStack_28 = *param_3;
    fStack_24 = param_3[1];
    fStack_20 = param_3[2];
    piVar6 = *(int **)(iVar7 + 0x160);
    uStack_2c = 0;
    piStack_18 = (int *)0x0;
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    uStack_1c = 0x20;
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
      piStack_18 = piVar6;
    }
    uStack_2c = 0xff64c864;
    FUN_00e10580(pvVar5,uVar3,&uStack_2c,0);
    if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 4))((void *)(piStack_18));
    }
  }
  return;
}
#undef uStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef uStack_1c
#undef piStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_01044360 @ 0x01044360 (SporeApp(V2).c:1952896) [code_label, frame, vcall_this]
undefined4 FUN_01044360(void)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *pvVar1;
  char *pcVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 *puVar13;
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define afStack_40 GHIDRA_FARR(float, [4], 0x40)
#define auStack_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  pvVar1 = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(pvVar1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  uVar7 = *(uint *)(pcVar2 + 4);
  if (uVar7 != *(uint *)(pcVar2 + 8)) {
    iVar3 = FUN_00ffbe50();
    iVar3 = FUN_00a1ad60(iVar3);
    pfVar4 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
    iVar3 = FUN_00ac9310((int *)(pcVar2 + 4),pfVar4);
    uVar7 = 0;
    if (iVar3 != 0) {
      pfVar4 = (float *)(**(code **)(*(int *)(iVar3 + 0x120) + 0x2c))((void *)(iVar3 + 0x120));
      fStack_58 = *pfVar4;
      fStack_50 = 1.0 / SQRT(fStack_58 * fStack_58 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2] +
                             1e-08);
      fStack_58 = fStack_58 * fStack_50;
      fStack_54 = fStack_50 * pfVar4[1];
      fStack_50 = fStack_50 * pfVar4[2];
      fVar8 = DAT_015b852c;
      fVar10 = DAT_015b8528;
      fVar12 = DAT_015b8530;
      if (ABS((DAT_015b8530 * fStack_50 + DAT_015b852c * fStack_54 + DAT_015b8528 * fStack_58) - 1.0
             ) < 0.01) {
        fVar10 = -DAT_015b8534;
        fVar8 = -DAT_015b8538;
        fVar12 = -DAT_015b853c;
      }
      fVar11 = fVar12 * fStack_54 - fVar8 * fStack_50;
      fVar9 = fVar8 * fStack_58 - fVar10 * fStack_54;
      fVar10 = fVar10 * fStack_50 - fVar12 * fStack_58;
      fVar8 = 1.0 / SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11 + 1e-08);
      fStack_4c = fVar10 * fVar8 * fStack_50 - fVar9 * fVar8 * fStack_54;
      fStack_44 = fVar8 * fVar11 * fStack_54 - fVar10 * fVar8 * fStack_58;
      fStack_48 = fVar9 * fVar8 * fStack_58 - fVar8 * fVar11 * fStack_50;
      fVar8 = 1.0 / SQRT(fStack_48 * fStack_48 + fStack_44 * fStack_44 + fStack_4c * fStack_4c +
                         1e-08);
      fStack_4c = fVar8 * fStack_4c;
      fStack_48 = fStack_48 * fVar8;
      fStack_44 = fStack_44 * fVar8;
      FUN_0069b600(afStack_40,&fStack_4c,&fStack_58);
      pfVar4 = afStack_40;
      puVar5 = (undefined4 *)(**(code **)(*(int *)(iVar3 + 0x120) + 0x2c))((void *)(iVar3 + 0x120));
      FUN_00ad79d0(auStack_30,puVar5,pfVar4);
      iVar3 = 0;
      puVar13 = auStack_30;
      puVar5 = (undefined4 *)0x640b84cf;
      pvVar1 = (void *)FUN_00b3d4d0();
      FUN_00ae09b0(pvVar1,puVar5,puVar13,iVar3);
      uVar6 = FUN_00ad7ad0((int)auStack_30);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  }
  return uVar7 & 0xffffff00;
}
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef afStack_40
#undef auStack_30

// FUN_01044640 @ 0x01044640 (SporeApp(V2).c:1952977) [code_label, frame, vcall_this]
undefined4 FUN_01044640(void)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *pvVar1;
  char *pcVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 *puVar13;
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define afStack_40 GHIDRA_FARR(float, [4], 0x40)
#define auStack_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  pvVar1 = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(pvVar1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  uVar7 = *(uint *)(pcVar2 + 4);
  if (uVar7 != *(uint *)(pcVar2 + 8)) {
    iVar3 = FUN_00ffbe50();
    iVar3 = FUN_00a1ad60(iVar3);
    pfVar4 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
    iVar3 = FUN_00ac9310((int *)(pcVar2 + 4),pfVar4);
    uVar7 = 0;
    if (iVar3 != 0) {
      pfVar4 = (float *)(**(code **)(*(int *)(iVar3 + 0x120) + 0x2c))((void *)(iVar3 + 0x120));
      fStack_58 = *pfVar4;
      fStack_50 = 1.0 / SQRT(fStack_58 * fStack_58 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2] +
                             1e-08);
      fStack_58 = fStack_58 * fStack_50;
      fStack_54 = fStack_50 * pfVar4[1];
      fStack_50 = fStack_50 * pfVar4[2];
      fVar8 = DAT_015b852c;
      fVar10 = DAT_015b8528;
      fVar12 = DAT_015b8530;
      if (ABS((DAT_015b8530 * fStack_50 + DAT_015b852c * fStack_54 + DAT_015b8528 * fStack_58) - 1.0
             ) < 0.01) {
        fVar10 = -DAT_015b8534;
        fVar8 = -DAT_015b8538;
        fVar12 = -DAT_015b853c;
      }
      fVar11 = fVar12 * fStack_54 - fVar8 * fStack_50;
      fVar9 = fVar8 * fStack_58 - fVar10 * fStack_54;
      fVar10 = fVar10 * fStack_50 - fVar12 * fStack_58;
      fVar8 = 1.0 / SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11 + 1e-08);
      fStack_4c = fVar10 * fVar8 * fStack_50 - fVar9 * fVar8 * fStack_54;
      fStack_44 = fVar8 * fVar11 * fStack_54 - fVar10 * fVar8 * fStack_58;
      fStack_48 = fVar9 * fVar8 * fStack_58 - fVar8 * fVar11 * fStack_50;
      fVar8 = 1.0 / SQRT(fStack_48 * fStack_48 + fStack_44 * fStack_44 + fStack_4c * fStack_4c +
                         1e-08);
      fStack_4c = fVar8 * fStack_4c;
      fStack_48 = fStack_48 * fVar8;
      fStack_44 = fStack_44 * fVar8;
      FUN_0069b600(afStack_40,&fStack_4c,&fStack_58);
      pfVar4 = afStack_40;
      puVar5 = (undefined4 *)(**(code **)(*(int *)(iVar3 + 0x120) + 0x2c))((void *)(iVar3 + 0x120));
      FUN_00ad79d0(auStack_30,puVar5,pfVar4);
      iVar3 = 0;
      puVar13 = auStack_30;
      puVar5 = (undefined4 *)0xcb74853c;
      pvVar1 = (void *)FUN_00b3d4d0();
      FUN_00ae09b0(pvVar1,puVar5,puVar13,iVar3);
      uVar6 = FUN_00ad7ad0((int)auStack_30);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  }
  return uVar7 & 0xffffff00;
}
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef afStack_40
#undef auStack_30

// FUN_01044920 @ 0x01044920 (SporeApp(V2).c:1953058) [vcall_this]
undefined4 FUN_01044920(void)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *this;
  char *pcVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  
  piVar2 = (int *)FUN_0067dd10();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  uVar4 = 0;
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x303154cd);
    uVar4 = 0;
    if (iVar3 != 0) {
      iVar3 = FUN_00b3d4a0();
      uVar4 = FUN_00ae9390(iVar3);
      if (((char)uVar4 == '\0') && (uVar4 = FUN_00b3d380(), (*(byte *)(uVar4 + 0x48) & 1) == 0)) {
        iVar3 = FUN_01002bd0();
        piVar2 = (int *)FUN_00a1ad60(iVar3);
        uVar4 = (**(code **)(*piVar2 + 0x74))((void *)(piVar2), &DAT_016dfb34);
        if (((char)uVar4 != '\0') && (uVar4 = FUN_00ffbe50(), *(char *)(uVar4 + 0x20) == '\0')) {
          puVar7 = &DAT_0142db2a;
          this = (void *)FUN_00b3d300();
          pcVar5 = FUN_00ae7200(this,(uint)puVar7);
          puVar6 = *(undefined4 **)pcVar5;
          puVar1 = *(undefined4 **)(pcVar5 + 4);
          while( true ) {
            if (puVar6 == puVar1) {
              return CONCAT31((int3)((uint)pcVar5 >> 8),1);
            }
            pcVar5 = (char *)(**(code **)(*(int *)*puVar6 + 0x24))((void *)(*puVar6));
            if ((char)pcVar5 != '\0') break;
            puVar6 = puVar6 + 1;
          }
          return (uint)pcVar5 & 0xffffff00;
        }
      }
    }
  }
  return uVar4 & 0xffffff00;
}

// IsFilterOn @ 0x010449e0 (SporeApp(V2).c:1953108)
bool IsFilterOn(void *this, uint param_1)
{
  if ((-1 < (int)param_1) && (param_1 < 8)) {
    return *(int *)((int)this + param_1 * 4 + 4) == 1;
  }
  return false;
}

// SP_cStarMap_Notify @ 0x01044a10 (SporeApp(V2).c:1953119) [vcall_this]
void SP_cStarMap_Notify(void *this, undefined4 param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int *piVar2;
  
  if (param_2 != '\0') {
    iVar1 = FUN_01021080();
    if (iVar1 == 2) {
      piVar2 = (int *)SP_Renderer();
      (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), &DAT_016e0688,0x17,0);
      return;
    }
  }
  if ((*(int *)((int)this + 4) != 1) && (*(int *)((int)this + 8) != 1)) {
    piVar2 = (int *)SP_Renderer();
    (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 0x17);
  }
  return;
}

// FUN_01044a70 @ 0x01044a70 (SporeApp(V2).c:1953142) [ci_lift, frame, reloc_const, vcall_this]
void FUN_01044a70_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  iVar3 = 7;
  puVar4 = this;
  do {
    puVar4 = puVar4 + 1;
    uVar1 = *puVar4;
    piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    uStack_a18 = uVar1;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    FUN_0093aa70(piVar2,&uStack_a18,1,0);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x15b85a0)),0x1a80d26);
  FUN_00692900(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_01044b00 @ 0x01044b00 (SporeApp(V2).c:1953170) [ci_lift, regvars, vcall_this]
undefined4 FUN_01044b00_ghidra(undefined4 *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  void *this;
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  undefined4 uVar3;
  uint3 uVar4;
  float10 fVar5;
  longlong lVar6;
  float fVar7;
  
  fVar7 = param_2;
  this = (void *)FUN_00b3d2a0();
  iVar1 = FUN_00ba6d80(this,(uint)fVar7);
  param_2 = -ghidra_nanf;
  iVar2 = FUN_00b3d2a0();
  FUN_00ba6490(iVar2);
  lVar6 = (**(code **)(*(int *)*param_1 + 0x60))((void *)(*param_1));
  uVar3 = (undefined4)lVar6;
  if (lVar6 == -0x7444d5) {
    fVar5 = FUN_00c8c5d0(iVar1,(int *)&param_2);
    param_2 = (float)fVar5;
    uVar3 = extraout_EAX;
  }
  uVar4 = (uint3)((uint)uVar3 >> 8);
  if (0.0 < param_2) {
    return (uint)uVar4 << 8;
  }
  return CONCAT31(uVar4,1);
}

// FUN_01044b70 @ 0x01044b70 (SporeApp(V2).c:1953205) [vcall_this]
void FUN_01044b70(int param_1)
{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  
  iVar1 = FUN_01021080();
  if (iVar1 == 2) {
    piVar2 = (int *)FUN_0067dd10();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
    piVar2 = (int *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    if ((piVar2 != (int *)0x0) &&
       (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x303154cb), piVar2 != (int *)0x0)) {
      if ((*(char *)(param_1 + 1) != '\0') &&
         (fVar3 = (float10)(**(code **)(*piVar2 + 0x5c))((void *)(piVar2)),
         (float10)*(float *)(param_1 + 0x4c) < fVar3)) {
        (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 1,0,0,0);
        return;
      }
      *(undefined1 *)(param_1 + 1) = 0;
    }
  }
  return;
}

// FUN_01044bf0 @ 0x01044bf0 (SporeApp(V2).c:1953233)
undefined4 FUN_01044bf0(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float10 fVar6;
  
  iVar4 = FUN_00ffbe50();
  fVar6 = FUN_00ffbfd0(iVar4);
  iVar4 = FUN_00a1ad60(iVar4);
  pfVar5 = (float *)FUN_005c65e0(param_1);
  fVar1 = *pfVar5 - *(float *)(iVar4 + 0x718);
  fVar2 = pfVar5[1] - *(float *)(iVar4 + 0x71c);
  fVar3 = pfVar5[2] - *(float *)(iVar4 + 0x720);
  if (SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1) < (float)fVar6) {
    return 1;
  }
  return 0;
}

// FUN_01044c60 @ 0x01044c60 (SporeApp(V2).c:1953258) [ci_lift, frame, ramvar, regvars, reloc_const, stackref, vcall_this, vcall_this_arr, vcall_unknown_this]
void FUN_01044c60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern int iRam02ba603e;
  extern int iRamddb63e53;
  undefined4 stack0xfffffff0;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  short unaff_retaddr;
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define ppiStack_14 GHIDRA_FVAR(int **, 0x14)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  *(undefined4 *)(param_1 + 0x74) = 0;
  ppiStack_14 = (int **)0x1044c78;
  FUN_00feb060(((int)GIMG(0x16e0688)));
  local_8[0] = (int *)0x0;
  ppiStack_14 = (int **)0x1044c85;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    ppiStack_14 = (int **)0x1044c9e;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_14 = local_8;
  puStack_18 = (undefined4 *)0x2ae0c7e;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if (ppiStack_14 != (int **)0x0) {
    cVar2 = (*(code *)(*ppiStack_14)[9])((void *)(ppiStack_14));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_18 + 0x12) == 9)) {
      puVar4 = FUN_0041e990(puStack_18);
      *(undefined4 *)(param_1 + 0x50) = *puVar4;
    }
    cVar2 = (**(code **)(iRamddb63e53 + 0x24))(0x54030ee,&puStack_18);
    if ((cVar2 != '\0') && (unaff_retaddr == 0xd)) {
      puVar4 = FUN_0041ea70((undefined4 *)&stack0xfffffff0);
      *(undefined4 *)(param_1 + 0x4c) = *puVar4;
    }
    (**(code **)(iRam02ba603e + 4))();
  }
  return;
}
#undef puStack_18
#undef ppiStack_14
#undef local_8

// FUN_01044d30 @ 0x01044d30 (SporeApp(V2).c:1953303)
int * FUN_01044d30(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x60);
  while( true ) {
    if (piVar1 == (int *)((int)this + 0x5c)) {
      return (int *)0x0;
    }
    if (param_1 == piVar1[6]) break;
    piVar1 = eastl_RBTreeIncrement(piVar1);
  }
  return piVar1 + 5;
}

// FUN_01044d70 @ 0x01044d70 (SporeApp(V2).c:1953321)
void FUN_01044d70(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x60);
  if (piVar1 != (int *)((int)this + 0x5c)) {
    while (param_1 != piVar1[6]) {
      piVar1 = eastl_RBTreeIncrement(piVar1);
      if (piVar1 == (int *)((int)this + 0x5c)) {
        return;
      }
    }
    if (param_2 != '\0') {
      *(byte *)(piVar1 + 9) = *(byte *)(piVar1 + 9) & 0xf7;
      return;
    }
    *(byte *)(piVar1 + 9) = *(byte *)(piVar1 + 9) | 8;
  }
  return;
}

// FUN_01044db0 @ 0x01044db0 (SporeApp(V2).c:1953345)
void FUN_01044db0(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x60);
  if (piVar1 != (int *)((int)this + 0x5c)) {
    while (param_1 != piVar1[6]) {
      piVar1 = eastl_RBTreeIncrement(piVar1);
      if (piVar1 == (int *)((int)this + 0x5c)) {
        return;
      }
    }
    if (param_2 != '\0') {
      *(byte *)(piVar1 + 9) = *(byte *)(piVar1 + 9) & 0xfb;
      return;
    }
    *(byte *)(piVar1 + 9) = *(byte *)(piVar1 + 9) | 4;
  }
  return;
}

// FUN_01044df0 @ 0x01044df0 (SporeApp(V2).c:1953369)
void FUN_01044df0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 0x60);
  do {
    if (piVar3 == (int *)((int)this + 0x5c)) {
      return;
    }
    if (((piVar3[7] == 0x70930c64) || (piVar3[7] == 0x166521a5)) &&
       ((bool)param_1 != ((*(byte *)(piVar3 + 9) & 8) != 8))) {
      iVar1 = piVar3[6];
      for (piVar2 = *(int **)((int)this + 0x60); piVar2 != (int *)((int)this + 0x5c);
          piVar2 = eastl_RBTreeIncrement(piVar2)) {
        if (iVar1 == piVar2[6]) {
          if (param_1 == '\0') {
            *(byte *)(piVar2 + 9) = *(byte *)(piVar2 + 9) | 8;
          }
          else {
            *(byte *)(piVar2 + 9) = *(byte *)(piVar2 + 9) & 0xf7;
          }
          break;
        }
      }
    }
    piVar3 = eastl_RBTreeIncrement(piVar3);
  } while( true );
}

// FUN_01044e70 @ 0x01044e70 (SporeApp(V2).c:1953403) [vcall_this]
void FUN_01044e70(int *param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  
  uVar7 = param_2;
  iVar10 = *(int *)(param_2 + 0x18);
  iVar1 = *(int *)(param_2 + 0x1c);
  iVar2 = *(int *)(param_2 + 0x10);
  iVar3 = *(int *)(param_2 + 8);
  iVar4 = *(int *)(param_2 + 0x24);
  iVar5 = *(int *)(param_2 + 0x14);
  piVar8 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = ((iVar4 - iVar5 >> 2) + -1) * 0x40 + (iVar10 - iVar1 >> 2) + (iVar2 - iVar3 >> 2);
  piVar8 = (int *)(**(code **)(*piVar8 + 0x18))((void *)(piVar8));
  FUN_0093aa70(piVar8,&param_2,1,0);
  piVar11 = *(int **)(uVar7 + 8);
  iVar10 = *(int *)(uVar7 + 0x14);
  piVar8 = *(int **)(uVar7 + 0x10);
  piVar6 = *(int **)(uVar7 + 0x18);
  while (piVar11 != piVar6) {
    uVar9 = 0;
    if ((int *)*piVar11 != (int *)0x0) {
      uVar9 = (**(code **)(*(int *)*piVar11 + 0xc))((void *)(*piVar11), 0x179c807);
    }
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), uVar9);
    piVar11 = piVar11 + 1;
    if (piVar11 == piVar8) {
      piVar11 = *(int **)(iVar10 + 4);
      iVar10 = iVar10 + 4;
      piVar8 = piVar11 + 0x40;
    }
  }
                    // WARNING: Could not recover jumptable at 0x01044f2b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_01044f80 @ 0x01044f80 (SporeApp(V2).c:1953454) [regvars]
void FUN_01044f80(void *this, uint param_1, int param_2)
{
  BADSPACEBASE *register0x00000010 = 0;
  int iVar1;
  int *_Src;
  uint uVar2;
  void *_Src_00;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int *_Dst;
  
  _Src = *(int **)((int)this + 0x14);
  iVar4 = *(int *)((int)this + 0x24) - (int)_Src;
  iVar5 = (iVar4 >> 2) + 1;
  iVar1 = iVar5 + param_1;
  uVar2 = *(uint *)((int)this + 4);
  if ((uint)(iVar1 * 2) < uVar2) {
    _Dst = (int *)(*(int *)this + ((uVar2 - iVar1 >> 1) + (~-(uint)(param_2 != 0) & param_1)) * 4);
    if (_Dst < _Src) {
      memcpy(_Dst,_Src,iVar4 + 4);
    }
    else {
      memmove(_Dst + (iVar5 - ((int)(iVar4 + 4U) >> 2)),_Src,iVar4 + 4U);
    }
  }
  else {
    puVar3 = this;
    if (*(uint *)((int)this + 4) < param_1) {
      puVar3 = (undefined1 *)register0x00000010;
    }
    iVar1 = *(int *)(puVar3 + 4) + 2 + uVar2;
    iVar5 = DoAllocateBuckets_e68c90(iVar1 * 4,"Simulator",0);
    _Src_00 = *(void **)((int)this + 0x14);
    _Dst = (int *)(iVar5 + (((int)_Src_00 - *(int *)this >> 2) + (~-(uint)(param_2 != 0) & param_1))
                           * 4);
    if (*(int *)this != 0) {
      memcpy(_Dst,_Src_00,(*(int *)((int)this + 0x24) - (int)_Src_00) + 4);
    }
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(int *)this = iVar5;
    *(int *)((int)this + 4) = iVar1;
  }
  *(int **)((int)this + 0x14) = _Dst;
  iVar1 = *_Dst;
  *(int *)((int)this + 0xc) = iVar1;
  *(int *)((int)this + 0x10) = iVar1 + 0x100;
  *(int **)((int)this + 0x24) = _Dst + (iVar4 >> 2);
  iVar1 = _Dst[iVar4 >> 2];
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)((int)this + 0x20) = iVar1 + 0x100;
  return;
}

// FUN_010450b0 @ 0x010450b0 (SporeApp(V2).c:1953512) [vcall_this]
int FUN_010450b0(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = DoAllocateBuckets_e68c90(0x28,"Simulator",0);
  if ((undefined4 *)(iVar2 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 0x10) = *param_1;
    puVar1 = (undefined4 *)param_1[1];
    *(undefined4 **)(iVar2 + 0x14) = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
    *(undefined4 *)(iVar2 + 0x18) = param_1[2];
    *(undefined4 *)(iVar2 + 0x1c) = param_1[3];
    *(undefined4 *)(iVar2 + 0x20) = param_1[4];
    *(undefined1 *)(iVar2 + 0x24) = *(undefined1 *)(param_1 + 5);
  }
  return iVar2;
}

// FUN_01045120 @ 0x01045120 (SporeApp(V2).c:1953536) [frame]
int FUN_01045120(void *this, uint param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (param_1 == 0) {
    piVar2 = FUN_01044d30(this,param_2);
    if (piVar2 != (int *)0x0) {
      return *piVar2;
    }
  }
  else {
    FUN_00d4b450((void *)((int)this + 0x58),&local_8,&param_1);
    iVar1 = param_2;
    for (; local_8 != local_4; local_8 = eastl_RBTreeIncrement(local_8)) {
      if (local_8[6] == iVar1) {
        return local_8[5];
      }
    }
  }
  return 0;
}
#undef local_8
#undef local_4

// FUN_01045190 @ 0x01045190 (SporeApp(V2).c:1953564) [ci_lift, frame, vcall_unknown_this]
int FUN_01045190_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  longlong lVar1;
  int *piVar2;
  longlong lVar3;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00d4b450((void *)((int)this + 0x58),&local_8,&param_1);
  lVar1 = CONCAT44(param_3,param_2);
  piVar2 = local_8;
  while( true ) {
    if (piVar2 == local_4) {
      return 0;
    }
    lVar3 = (**(code **)(*(int *)piVar2[5] + 0x60))();
    if (lVar3 == lVar1) break;
    piVar2 = eastl_RBTreeIncrement(piVar2);
  }
  return piVar2[5];
}
#undef local_8
#undef local_4

// FUN_01045200 @ 0x01045200 (SporeApp(V2).c:1953589) [ci_lift, frame, vcall_this]
#undef DAT_016e06b4
#undef DAT_016e06b8
#define DAT_016e06b4 (*(float *)GIMG(0x16e06b4))
#define DAT_016e06b8 (*(int * *)GIMG(0x16e06b8))
void FUN_01045200_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x38);
  bool bVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int **ppiVar9;
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if (param_1[3] == 0) {
    piVar5 = param_2;
    pvVar2 = (void *)FUN_00b3d2a0();
    piVar5 = (int *)FUN_00ba6dc0(pvVar2,(uint)piVar5);
    bVar1 = FUN_00fe3b30((int)piVar5);
    if (bVar1) {
      iVar3 = FUN_01021080();
      if (iVar3 == 1) {
        ppiVar9 = &param_2;
        param_2 = (int *)0x0;
        pvVar2 = (void *)FUN_00b3d2a0();
        FUN_00bb59b0(pvVar2,piVar5,(int *)ppiVar9);
        puVar4 = (undefined4 *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
        uVar6 = *puVar4;
        uVar8 = puVar4[1];
        uVar7 = puVar4[2];
        if (param_2 != (int *)0x0) {
          (**(code **)(*param_2 + 0xc0))((void *)(param_2));
        }
        goto LAB_010452e5;
      }
    }
    iVar3 = FUN_00b8de30((int)piVar5);
    puVar4 = (undefined4 *)FUN_005c65e0(iVar3);
    uVar6 = *puVar4;
    uVar8 = puVar4[1];
    uVar7 = puVar4[2];
  }
  else if (param_1[3] == 1) {
    piVar5 = param_2;
    pvVar2 = (void *)FUN_00b3d2a0();
    iVar3 = FUN_00ba6d80(pvVar2,(uint)piVar5);
    puVar4 = (undefined4 *)FUN_005c65e0(iVar3);
    uVar6 = *puVar4;
    uVar8 = puVar4[1];
    uVar7 = puVar4[2];
  }
  else {
    uVar7 = 0;
    uVar8 = 0;
    uVar6 = 0;
  }
LAB_010452e5: ;
  local_34 = DAT_016e06b4;
  local_30 = DAT_016e06b8;
  local_36 = 0;
  local_2c = DAT_016e06bc;
  local_38 = 0;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,(undefined4 *)&DAT_016e0690);
  local_38 = local_38 | 4;
  local_36 = local_36 + 1;
  if ((int *)*param_1 != (int *)0x0) {
    local_34 = uVar6;
    local_30 = uVar8;
    local_2c = uVar7;
    (**(code **)(*(int *)*param_1 + 0x14))((void *)(*param_1), &local_38);
  }
  return;
}
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016e06b4
#undef DAT_016e06b8
#define DAT_016e06b4 (*(undefined4 *)GIMG(0x16e06b4))
#define DAT_016e06b8 (*(undefined4 *)GIMG(0x16e06b8))

// FUN_01045370 @ 0x01045370 (SporeApp(V2).c:1953672)
void FUN_01045370(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  uVar1 = *param_1;
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    FUN_01044f80(this,1,1);
  }
  uVar3 = DoAllocateBuckets_e68c90(0x100,"Simulator",0);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar3;
  if (*(undefined4 **)((int)this + 0x18) != (undefined4 *)0x0) {
    **(undefined4 **)((int)this + 0x18) = uVar1;
  }
  piVar4 = (int *)(*(int *)((int)this + 0x24) + 4);
  *(int **)((int)this + 0x24) = piVar4;
  iVar2 = *piVar4;
  *(int *)((int)this + 0x1c) = iVar2;
  *(int *)((int)this + 0x20) = iVar2 + 0x100;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  return;
}

// FUN_01045490 @ 0x01045490 (SporeApp(V2).c:1953700)
void FUN_01045490(void *this, undefined4 *param_1, uint *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = (undefined4 *)((int)this + 4);
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)((int)this + 0xc);
    do {
      puVar3 = puVar1;
      if (*param_2 < (uint)puVar3[4]) {
        puVar1 = (undefined4 *)puVar3[1];
      }
      else {
        puVar1 = (undefined4 *)*puVar3;
      }
    } while (puVar1 != (undefined4 *)0x0);
  }
  if ((puVar3 == (undefined4 *)((int)this + 4)) || (*param_2 < (uint)puVar3[4])) {
    iVar4 = 0;
  }
  else {
    iVar4 = 1;
  }
  piVar2 = (int *)FUN_010450b0(param_2);
  eastl_RBTreeInsert(piVar2,puVar3,(undefined4 *)((int)this + 4),iVar4);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return;
}

// FUN_01045500 @ 0x01045500 (SporeApp(V2).c:1953736) [frame]
void FUN_01045500(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  uVar2 = 0;
  puVar4 = param_1;
  do {
    puVar4 = puVar4 + 1;
    if ((uVar2 == 0) || ((4 < (int)uVar2 && ((int)uVar2 < 7)))) {
      *puVar4 = 1;
    }
    else {
      *puVar4 = 0;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 7);
  local_4 = param_1;
  if (param_1[10] == param_1[0xe]) {
    iVar3 = FUN_01021300();
    if (iVar3 != 0) {
      local_4 = (undefined4 *)FUN_00c30c60(iVar3);
      if (local_4 != (undefined4 *)0x0) {
        piVar1 = (int *)param_1[0xe];
        if (piVar1 + 1 == (int *)param_1[0x10]) {
          FUN_01045370(param_1 + 8,&local_4);
        }
        else {
          param_1[0xe] = piVar1 + 1;
          if (piVar1 != (int *)0x0) {
            *piVar1 = (int)local_4;
            FUN_01044c60((int)param_1);
            return;
          }
        }
      }
    }
  }
  FUN_01044c60((int)param_1);
  return;
}
#undef local_4

// FUN_01045590 @ 0x01045590 (SporeApp(V2).c:1953784) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_01045590_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar1 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  if ((int *)param_2[5] != (int *)0x0) {
    (**(code **)(*(int *)param_2[5] + 4))();
  }
  FUN_00f47380((int)param_2);
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010455e0 @ 0x010455e0 (SporeApp(V2).c:1953802) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_010455e0_ghidra(undefined4 *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_010456e0();
  int iVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int iVar6;
  int iVar7;
  bool bVar8;
  int *unaff_retaddr;
  wchar_t *pwVar9;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define pwStack_24 GHIDRA_FVAR(wchar_t *, 0x24)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*(int *)(param_3 + 8) != *(int *)(param_3 + 0x18)) {
    bVar8 = param_2 == (LPCWSTR)0x0;
    if (bVar8) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar8) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar8) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar9 = local_20;
    if (local_20 == local_1c) {
      pwVar9 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar9);
    iVar6 = *(int *)(param_3 + 8);
    iVar1 = *(int *)(param_3 + 0x10);
    iVar7 = *(int *)(param_3 + 0x14);
    iVar2 = *(int *)(param_3 + 0x18);
    while (iVar6 != iVar2) {
      if ((char)((uint)unaff_EBP >> 0x18) == '\0') {
LAB_010456e0: ;
        unaff_EBP = 0;
      }
      else {
        cVar3 = FUN_00ac8050(unaff_retaddr,(LPCWSTR)0x0);
        unaff_EBP = 0x1000000;
        if (cVar3 == '\0') goto LAB_010456e0;
      }
      iVar6 = iVar6 + 4;
      if (iVar6 == iVar1) {
        iVar6 = *(int *)(iVar7 + 4);
        iVar7 = iVar7 + 4;
        iVar1 = iVar6 + 0x100;
      }
    }
    uVar4 = (undefined1)((uint)unaff_ESI >> 0x18);
    pwVar9 = pwStack_24;
    if (pwStack_24 == local_20) {
      pwVar9 = L"list";
    }
    (**(code **)(*unaff_retaddr + 4))((void *)(unaff_retaddr), pwVar9);
    if ((2 < (int)((int)local_20 - (int)pwStack_24 & 0xfffffffeU)) && (pwStack_24 != (wchar_t *)0x0)
       ) {
      FUN_00f47380((int)pwStack_24);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef pwStack_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_01045740 @ 0x01045740 (SporeApp(V2).c:1953888) [ci_lift, frame, regvars, stackref, vcall_this]
int * FUN_01045740_ghidra(void *this, uint param_1, int param_2, int param_3, int param_4, int param_5_, int param_6_)
{
  GHIDRA_FRAME(0x30);
  char param_5 = (char)param_5_;
  char param_6 = (char)param_6_;
  undefined4 stack0xffffffc4;
  uint uVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int *unaff_ESI;
  int *unaff_EDI;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined1, 0x14)
  
  iVar2 = param_3;
  uVar1 = param_1;
  local_28 = *(int **)((int)this + 0x74);
  local_2c = (int *)0x0;
  *(int *)((int)this + 0x74) = (int)local_28 + 1;
  local_24 = (int *)param_3;
  local_1c = local_1c & 0xffffff00;
  if (param_2 == 0) {
    piVar5 = *(int **)(param_1 + 0x70);
    local_20 = 1;
  }
  else {
    local_20 = 0;
    piVar5 = (int *)XML_GetIdAttributeIndex_08d0e0(param_2);
  }
  if ((((uVar1 != 0) && (iVar2 != 0x166521a5)) && (iVar2 != 0x70930c64)) &&
     (((iVar2 != -0x3c0935d8 && (param_4 != 0x7c2917e7)) &&
      ((param_4 != 0x41bc3bc4 && (uVar6 = FUN_01044bf0(uVar1), (char)uVar6 == '\0')))))) {
    if (local_2c == (int *)0x0) {
      return (int *)0x0;
    }
    (**(code **)(*local_2c + 4))((void *)(local_2c));
    return (int *)0x0;
  }
  if (param_5 != '\0') {
    local_1c = local_1c | 1;
  }
  if (param_6 != '\0') {
    local_1c = local_1c | 2;
  }
  piVar7 = (int *)FUN_0067ddd0();
  piVar3 = local_2c;
  if (local_2c != (int *)0x0) {
    local_2c = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  cVar4 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), param_4,0,&local_2c);
  if (cVar4 == '\0') {
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
    return (int *)0x0;
  }
  (**(code **)(*unaff_ESI + 8))((void *)(unaff_ESI), 0);
  FUN_01045200((int *)&stack0xffffffc4,piVar5);
  local_28 = piVar5;
  local_24 = unaff_EDI;
  if (unaff_EDI != (int *)0x0) {
    (**(code **)*unaff_EDI)((void *)(unaff_EDI));
  }
  param_1 = param_1 & 0xffffff00;
  uStack_14 = GHIDRA_PART(uchar, local_2c, 0);
  FUN_01045490((void *)((int)this + 0x58),&param_1,(uint *)&local_28);
  if (local_24 != (int *)0x0) {
    (**(code **)(*local_24 + 4))((void *)(local_24));
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return unaff_ESI;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef uStack_14

// FUN_010458f0 @ 0x010458f0 (SporeApp(V2).c:1953972) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_010458f0_ghidra(void *this, uint param_1, int param_2, int param_3)
{
  return (undefined4)FUN_01045740(this,param_1,0,param_2,param_3,'\0','\x01');
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01045910 @ 0x01045910 (SporeApp(V2).c:1953983) [ci_lift, frame, regvars, stackref, vcall_this]
int * FUN_01045910_ghidra(void *this, int param_1, undefined4 param_2, undefined4 param_3, int param_4_, int param_5_)
{
  GHIDRA_FRAME(0x30);
  char param_4 = (char)param_4_;
  char param_5 = (char)param_5_;
  extern undefined4 _DAT_00000070;
  undefined4 stack0x00000000;
  undefined4 stack0xffffffc4;
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *unaff_EBP;
  int *unaff_EDI;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined1, 0x14)
  
  local_28 = *(int **)((int)this + 0x74);
  *(int *)((int)this + 0x74) = (int)local_28 + 1;
  local_2c = (int *)0x0;
  local_24 = (int *)param_2;
  local_1c = local_1c & 0xffffff00;
  if (param_1 == 0) {
    local_20 = 1;
    piVar3 = _DAT_00000070;
  }
  else {
    local_20 = 0;
    piVar3 = (int *)XML_GetIdAttributeIndex_08d0e0(param_1);
  }
  if (param_4 != '\0') {
    local_1c = local_1c | 1;
  }
  if (param_5 != '\0') {
    local_1c = local_1c | 2;
  }
  piVar4 = (int *)FUN_0067ddd0();
  piVar1 = local_2c;
  if (local_2c != (int *)0x0) {
    local_2c = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), param_3,0,&local_2c);
  if (cVar2 != '\0') {
    (**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI), 0);
    FUN_01045200((int *)&stack0xffffffc4,piVar3);
    local_28 = piVar3;
    local_24 = unaff_EBP;
    if (unaff_EBP != (int *)0x0) {
      (**(code **)*unaff_EBP)((void *)(unaff_EBP));
    }
    uStack_14 = GHIDRA_PART(uchar, local_2c, 0);
    FUN_01045490((void *)((int)this + 0x58),(undefined4 *)&stack0x00000000,(uint *)&local_28);
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 4))((void *)(local_24));
    }
    if (unaff_EBP != (int *)0x0) {
      (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
    }
    return unaff_EDI;
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return (int *)0x0;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef uStack_14

// FUN_01045a60 @ 0x01045a60 (SporeApp(V2).c:1954052) [ci_lift, vcall_unknown_this]
void FUN_01045a60_ghidra(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x60);
  if (piVar2 != (int *)((int)this + 0x5c)) {
    do {
      if (param_1 == piVar2[6]) {
        if ((int *)piVar2[5] != (int *)0x0) {
          (**(code **)(*(int *)piVar2[5] + 0xc))(param_2 != '\0');
        }
        *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + -1;
        piVar1 = eastl_RBTreeIncrement(piVar2);
        RBTreeErase(piVar2,(int *)((int)this + 0x5c));
        if ((int *)piVar2[5] != (int *)0x0) {
          (**(code **)(*(int *)piVar2[5] + 4))();
        }
        FUN_00f47380((int)piVar2);
      }
      else {
        piVar1 = eastl_RBTreeIncrement(piVar2);
      }
      piVar2 = piVar1;
    } while (piVar1 != (int *)((int)this + 0x5c));
  }
  return;
}

// FUN_01045ae0 @ 0x01045ae0 (SporeApp(V2).c:1954084) [ci_lift, frame, unknown_ret, vcall_unknown_this]
undefined4 FUN_01045ae0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4_)
{
  GHIDRA_FRAME(0x8);
  char param_4 = (char)param_4_;
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  longlong lVar4;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00d4b450((void *)((int)this + 0x58),&local_8,&param_1);
  uVar1 = param_2;
  piVar3 = local_8;
  if (local_8 != local_4) {
    do {
      if ((int *)piVar3[5] == (int *)0x0) {
LAB_01045b4a: ;
        *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + -1;
        piVar2 = eastl_RBTreeIncrement(piVar3);
        RBTreeErase(piVar3,(int *)((int)this + 0x5c));
        if ((int *)piVar3[5] != (int *)0x0) {
          (**(code **)(*(int *)piVar3[5] + 4))();
        }
        FUN_00f47380((int)piVar3);
      }
      else {
        lVar4 = (**(code **)(*(int *)piVar3[5] + 0x60))();
        if (lVar4 == CONCAT44(param_3,uVar1)) {
          if ((int *)piVar3[5] != (int *)0x0) {
            (**(code **)(*(int *)piVar3[5] + 0xc))(param_4 != '\0');
          }
          goto LAB_01045b4a;
        }
        piVar2 = eastl_RBTreeIncrement(piVar3);
      }
      piVar3 = piVar2;
    } while (piVar2 != local_4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// FUN_01045b90 @ 0x01045b90 (SporeApp(V2).c:1954128) [ci_lift, vcall_unknown_this]
void FUN_01045b90_ghidra(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x60);
  if (piVar2 != (int *)((int)this + 0x5c)) {
    do {
      if (param_1 == piVar2[7]) {
        if ((int *)piVar2[5] != (int *)0x0) {
          (**(code **)(*(int *)piVar2[5] + 0xc))(param_2 != '\0');
        }
        *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + -1;
        piVar1 = eastl_RBTreeIncrement(piVar2);
        RBTreeErase(piVar2,(int *)((int)this + 0x5c));
        if ((int *)piVar2[5] != (int *)0x0) {
          (**(code **)(*(int *)piVar2[5] + 4))();
        }
        FUN_00f47380((int)piVar2);
      }
      else {
        piVar1 = eastl_RBTreeIncrement(piVar2);
      }
      piVar2 = piVar1;
    } while (piVar1 != (int *)((int)this + 0x5c));
  }
  return;
}

// FUN_01045c10 @ 0x01045c10 (SporeApp(V2).c:1954160)
void FUN_01045c10(void *param_1)
{
  FUN_01045b90(param_1,4,'\0');
  FUN_00996460((int)param_1 + 0x20);
  return;
}

// FUN_01045c30 @ 0x01045c30 (SporeApp(V2).c:1954170) [vcall_this]
void FUN_01045c30(void *this, int param_1)
{
  int *piVar1;
  
  FUN_01045b90(this,param_1,'\0');
  if ((((param_1 != 0) && (param_1 != 1)) && (param_1 == 2)) &&
     (*(int **)((int)this + 0x54) != (int *)0x0)) {
    (**(code **)(**(int **)((int)this + 0x54) + 0xc))((void *)(*(int *)((int)this + 0x54)), 0);
    piVar1 = *(int **)((int)this + 0x54);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x54) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_01045c80 @ 0x01045c80 (SporeApp(V2).c:1954190) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_01045c80_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x50);
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  int *piVar11;
#define local_50 GHIDRA_FVAR(int, 0x50)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(byte, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define bStack_4 GHIDRA_FVAR(byte, 0x4)
  
  if (1 < (uint)(((*(int *)((int)this + 0x44) - *(int *)((int)this + 0x34) >> 2) + -1) * 0x40 +
                 (*(int *)((int)this + 0x38) - *(int *)((int)this + 0x3c) >> 2) +
                (*(int *)((int)this + 0x30) - *(int *)((int)this + 0x28) >> 2))) {
    iVar3 = *(int *)((int)this + 0x38);
    local_38 = *(int *)((int)this + 0x3c);
    local_34 = *(int *)((int)this + 0x40);
    local_30 = *(int *)((int)this + 0x44);
    local_50 = 0;
    if (iVar3 != *(int *)((int)this + 0x28)) {
      do {
        iVar2 = iVar3;
        if (iVar3 == local_38) {
          iVar2 = *(int *)(local_30 + -4) + 0x100;
        }
        iVar2 = *(int *)(iVar2 + -4);
        if (iVar3 == local_38) {
          local_38 = *(int *)(local_30 + -4);
          local_30 = local_30 + -4;
          iVar3 = local_38 + 0x100;
          local_34 = iVar3;
        }
        iVar3 = iVar3 + -4;
        if (iVar3 == *(int *)((int)this + 0x28)) {
          return GHIDRA_UNKNOWN_RET;
        }
        iVar4 = iVar3;
        if (iVar3 == local_38) {
          iVar4 = *(int *)(local_30 + -4) + 0x100;
        }
        local_44 = *(int *)(iVar4 + -4);
        if (iVar2 != local_44) {
          local_28 = *(int *)((int)this + 0x74);
          *(int *)((int)this + 0x74) = local_28 + 1;
          piVar7 = *(int **)(iVar2 + 0x70);
          local_2c = (int *)0x0;
          local_24 = param_1;
          local_1c = 0;
          local_20 = 1;
          local_3c = iVar3;
          if ((((param_1 == 0x166521a5) || (param_1 == 0x70930c64)) || (param_1 == -0x3c0935d8)) ||
             (uVar5 = FUN_01044bf0(iVar2), (char)uVar5 != '\0')) {
            local_1c = local_1c | 2;
            piVar6 = (int *)FUN_0067ddd0();
            piVar11 = local_2c;
            if (local_2c != (int *)0x0) {
              local_2c = (int *)0x0;
              (**(code **)(*piVar11 + 4))((void *)(piVar11));
            }
            cVar1 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), 0x3ab4709,0,&local_2c);
            if (cVar1 == '\0') {
              iVar3 = local_3c;
              if (local_2c != (int *)0x0) {
                (**(code **)(*local_2c + 4))((void *)(local_2c));
                iVar3 = local_3c;
              }
            }
            else {
              (**(code **)(*local_2c + 8))((void *)(local_2c), 0);
              FUN_01045200((int *)&local_2c,piVar7);
              piStack_14 = local_2c;
              piStack_18 = piVar7;
              if (local_2c != (int *)0x0) {
                (**(code **)*local_2c)((void *)(local_2c));
              }
              iStack_10 = local_28;
              iStack_c = local_24;
              uStack_8 = local_20;
              bStack_4 = local_1c;
              FUN_01045490((void *)((int)this + 0x58),&uStack_40,(uint *)&piStack_18);
              if (piStack_14 != (int *)0x0) {
                (**(code **)(*piStack_14 + 4))((void *)(piStack_14));
              }
              iVar4 = local_28;
              if (local_2c != (int *)0x0) {
                (**(code **)(*local_2c + 4))((void *)(local_2c));
              }
              iVar3 = local_3c;
              if ((iVar4 != 0) &&
                 (piVar7 = (int *)FUN_01045120(this,*(uint *)(iVar2 + 0x70),iVar4), iVar3 = local_3c
                 , piVar7 != (int *)0x0)) {
                fStack_48 = ((float)local_50 / (float)*(int *)((int)this + 0x50)) * -0.45 + 0.5;
                (**(code **)(*piVar7 + 0x44))((void *)(piVar7), 4,&fStack_48,1);
                piVar11 = &local_38;
                fVar10 = 0.1;
                local_38 = 0;
                local_34 = 0;
                local_30 = 0;
                pfVar8 = (float *)FUN_005c65e0(local_50);
                pfVar9 = (float *)FUN_005c65e0(iVar2);
                FUN_01043d10(pfVar9,pfVar8,fVar10,piVar11);
                (**(code **)(*piVar7 + 0x44))((void *)(piVar7), 0xd,local_38,local_34 - local_38 >> 2);
                iVar3 = local_3c;
                if ((local_2c != (int *)0x0) && (local_2c[-1] != 0)) {
                  FUN_00f47380((int)local_2c);
                  iVar3 = local_3c;
                }
              }
            }
          }
          else if (local_2c != (int *)0x0) {
            (**(code **)(*local_2c + 4))((void *)(local_2c));
          }
        }
        local_50 = local_50 + 1;
      } while (iVar3 != *(int *)((int)this + 0x28));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_50
#undef fStack_48
#undef local_44
#undef uStack_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef iStack_c
#undef uStack_8
#undef bStack_4

// FUN_01045f90 @ 0x01045f90 (SporeApp(V2).c:1954336) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_01045f90_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x48);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  void *this_00;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int **ppiVar9;
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(byte, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define bStack_4 GHIDRA_FVAR(byte, 0x4)
  
  ppiVar9 = &local_2c;
  local_2c = (int *)0x0;
  local_28 = (int *)0x0;
  local_24 = 0;
  this_00 = (void *)FUN_00b3d2a0();
  iVar6 = FUN_00baf460(this_00,ppiVar9);
  piVar4 = local_28;
  piVar2 = local_2c;
  piVar1 = local_2c;
  piVar3 = local_28;
  if (iVar6 != 0) {
    for (; piVar1 = local_2c, piVar3 = local_28, piVar2 != piVar4; piVar2 = piVar2 + 1) {
      local_3c = *(int *)((int)this + 0x74);
      iVar6 = *piVar2;
      *(int *)((int)this + 0x74) = local_3c + 1;
      piVar1 = *(int **)(iVar6 + 0x70);
      local_40 = (int *)0x0;
      local_38 = param_1;
      local_30 = 0;
      local_34 = 1;
      if ((((param_1 == 0x166521a5) || (param_1 == 0x70930c64)) || (param_1 == -0x3c0935d8)) ||
         (uVar7 = FUN_01044bf0(iVar6), (char)uVar7 != '\0')) {
        local_30 = local_30 | 2;
        piVar8 = (int *)FUN_0067ddd0();
        piVar3 = local_40;
        if (local_40 != (int *)0x0) {
          local_40 = (int *)0x0;
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
        cVar5 = (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), 0xbfdea3f7,0,&local_40);
        if (cVar5 != '\0') {
          (**(code **)(*local_40 + 8))((void *)(local_40), 0);
          FUN_01045200((int *)&local_40,piVar1);
          piStack_14 = local_40;
          piStack_18 = piVar1;
          if (local_40 != (int *)0x0) {
            (**(code **)*local_40)((void *)(local_40));
          }
          iStack_10 = local_3c;
          iStack_c = local_38;
          uStack_8 = local_34;
          bStack_4 = local_30;
          FUN_01045490((void *)((int)this + 0x58),&uStack_44,(uint *)&piStack_18);
          if (piStack_14 != (int *)0x0) {
            (**(code **)(*piStack_14 + 4))((void *)(piStack_14));
          }
        }
      }
      if (local_40 != (int *)0x0) {
        (**(code **)(*local_40 + 4))((void *)(local_40));
      }
    }
  }
  for (; piVar2 = local_28, piVar1 < local_28; piVar1 = piVar1 + 1) {
    local_28 = piVar3;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    piVar3 = local_28;
    local_28 = piVar2;
  }
  if ((local_2c != (int *)0x0) && (local_2c[-1] != 0)) {
    local_28 = piVar3;
    FUN_00f47380((int)local_2c);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef iStack_c
#undef uStack_8
#undef bStack_4

// FUN_01046160 @ 0x01046160 (SporeApp(V2).c:1954435) [ci_lift, frame, regvars, vcall_this]
void FUN_01046160_ghidra(int param_1)
{
  GHIDRA_FRAME(0x68);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  void *this;
  undefined4 uVar8;
  int *piVar9;
  float10 fVar10;
  int unaff_retaddr;
  uint *puVar11;
  int **ppiVar12;
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define piStack_60 GHIDRA_FVAR(int *, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define bStack_50 GHIDRA_FVAR(byte, 0x50)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define bStack_24 GHIDRA_FVAR(byte, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  iVar5 = FUN_01002bd0();
  piVar6 = (int *)FUN_00a1ad60(iVar5);
  if ((piVar6 != (int *)0x0) &&
     (cVar4 = (**(code **)(*piVar6 + 0x74))((void *)(piVar6), &DAT_016e01a8), cVar4 != '\0')) {
    piStack_4c = (int *)0x0;
    piStack_48 = (int *)0x0;
    uStack_44 = 0;
    uStack_1c = 0x3f;
    uStack_18 = 0;
    fStack_10 = -1.0;
    uStack_c = 0xbf800000;
    uStack_8 = 0;
    uStack_20 = 4;
    uStack_14 = 0xbf800000;
    iVar5 = FUN_00ffbe50();
    fVar10 = FUN_00ffbfd0(iVar5);
    fStack_10 = (float)fVar10;
    ppiVar12 = &piStack_4c;
    puVar11 = &uStack_20;
    iVar5 = FUN_01021240();
    pfVar7 = (float *)FUN_005c65e0(iVar5);
    this = (void *)FUN_00b3d2a0();
    FUN_00bb1080(this,pfVar7,puVar11,ppiVar12);
    piVar3 = piStack_48;
    piVar1 = piStack_48;
    for (piVar6 = piStack_4c; piStack_48 = piVar1, piVar2 = piStack_4c, piVar6 != piVar3;
        piVar6 = piVar6 + 1) {
      iStack_5c = *(int *)(param_1 + 0x74);
      iVar5 = *piVar6;
      *(int *)(param_1 + 0x74) = iStack_5c + 1;
      piVar1 = *(int **)(iVar5 + 0x70);
      piStack_60 = (int *)0x0;
      bStack_50 = 0;
      uStack_54 = 1;
      iStack_58 = unaff_retaddr;
      if ((((unaff_retaddr == 0x166521a5) || (unaff_retaddr == 0x70930c64)) ||
          (unaff_retaddr == -0x3c0935d8)) || (uVar8 = FUN_01044bf0(iVar5), (char)uVar8 != '\0')) {
        bStack_50 = bStack_50 | 2;
        piVar9 = (int *)FUN_0067ddd0();
        piVar2 = piStack_60;
        if (piStack_60 != (int *)0x0) {
          piStack_60 = (int *)0x0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        cVar4 = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0x28684c04,0,&piStack_60);
        if (cVar4 != '\0') {
          (**(code **)(*piStack_60 + 8))((void *)(piStack_60), 0);
          FUN_01045200((int *)&piStack_60,piVar1);
          piStack_34 = piStack_60;
          piStack_38 = piVar1;
          if (piStack_60 != (int *)0x0) {
            (**(code **)*piStack_60)((void *)(piStack_60));
          }
          iStack_30 = iStack_5c;
          iStack_2c = iStack_58;
          uStack_28 = uStack_54;
          bStack_24 = bStack_50;
          FUN_01045490((void *)(param_1 + 0x58),&uStack_64,(uint *)&piStack_38);
          if (piStack_34 != (int *)0x0) {
            (**(code **)(*piStack_34 + 4))((void *)(piStack_34));
          }
        }
        if (piStack_60 != (int *)0x0) {
          (**(code **)(*piStack_60 + 4))((void *)(piStack_60));
        }
      }
      else if (piStack_60 != (int *)0x0) {
        (**(code **)(*piStack_60 + 4))((void *)(piStack_60));
      }
      piVar1 = piStack_48;
    }
    for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
      }
    }
    if ((piStack_4c != (int *)0x0) && (piStack_4c[-1] != 0)) {
      FUN_00f47380((int)piStack_4c);
    }
  }
  return;
}
#undef uStack_64
#undef piStack_60
#undef iStack_5c
#undef iStack_58
#undef uStack_54
#undef bStack_50
#undef piStack_4c
#undef piStack_48
#undef uStack_44
#undef piStack_38
#undef piStack_34
#undef iStack_30
#undef iStack_2c
#undef uStack_28
#undef bStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef fStack_10
#undef uStack_c
#undef uStack_8

// FUN_010463b0 @ 0x010463b0 (SporeApp(V2).c:1954581) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_010463b0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x90);
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffff5c;
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  void *pvVar7;
  undefined4 uVar8;
  int *piVar9;
  void *pvVar10;
  float *pfVar11;
  float10 fVar12;
  int unaff_retaddr;
  uint *puVar13;
  int **ppiVar14;
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define pvStack_84 GHIDRA_FVAR(void *, 0x84)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define pfStack_7c GHIDRA_FVAR(float *, 0x7c)
#define piStack_78 GHIDRA_FVAR(int *, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define uStack_5c GHIDRA_FVAR(uint, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined1, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define auStack_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  local_80 = param_1;
  iVar4 = FUN_01002bd0();
  piVar5 = (int *)FUN_00a1ad60(iVar4);
  if ((piVar5 != (int *)0x0) &&
     (cVar2 = (**(code **)(*piVar5 + 0x74))((void *)(piVar5), &DAT_016e01a8), cVar2 != '\0')) {
    piStack_50 = (int *)0x0;
    piStack_4c = (int *)0x0;
    uStack_48 = 0;
    uStack_20 = 0x3f;
    uStack_1c = 0;
    fStack_14 = -1.0;
    uStack_10 = 0xbf800000;
    uStack_c = 0;
    uStack_24 = 4;
    uStack_18 = 0xbf800000;
    iVar4 = FUN_00ffbe50();
    fVar12 = FUN_00ffbfd0(iVar4);
    fStack_14 = (float)fVar12;
    ppiVar14 = &piStack_50;
    puVar13 = &uStack_24;
    iVar4 = FUN_01021240();
    pfVar6 = (float *)FUN_005c65e0(iVar4);
    pvVar7 = (void *)FUN_00b3d2a0();
    FUN_00bb1080(pvVar7,pfVar6,puVar13,ppiVar14);
    piStack_78 = piStack_4c;
    local_80 = piStack_50;
    piVar5 = piStack_50;
    piVar9 = piStack_4c;
    if (piStack_50 != piStack_4c) {
      do {
        pvVar7 = (void *)*local_80;
        bVar3 = FUN_00bb9af0(pvVar7,0x10000);
        if (bVar3) {
          iVar4 = *(int *)((int)param_1 + 0x74);
          *(int *)((int)param_1 + 0x74) = iVar4 + 1;
          piVar5 = *(int **)((int)pvVar7 + 0x70);
          if ((((unaff_retaddr == 0x166521a5) || (unaff_retaddr == 0x70930c64)) ||
              (unaff_retaddr == -0x3c0935d8)) ||
             (uVar8 = FUN_01044bf0((int)pvVar7), (char)uVar8 != '\0')) {
            piVar9 = (int *)FUN_0067ddd0();
            cVar2 = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0x4ac5fb61,0,&stack0xffffff5c);
            if (cVar2 != '\0') {
              (**(code **)(_DAT_00000000 + 8))(0);
              pvVar10 = pvStack_84;
              FUN_01045200((int *)&stack0xffffff5c,piVar5);
              piStack_38 = (int *)0x0;
              uStack_5c = uStack_5c & 0xffffff00;
              uStack_2c = 1;
              piStack_3c = piVar5;
              iStack_34 = iVar4;
              uStack_28 = 2;
              FUN_01045490((void *)((int)pvVar10 + 0x58),auStack_8,(uint *)&piStack_3c);
              if (piStack_38 != (int *)0x0) {
                (**(code **)(*piStack_38 + 4))((void *)(piStack_38));
              }
              if ((iVar4 != 0) &&
                 (piStack_58 = (int *)FUN_01045120(pvVar10,*(uint *)((int)pvVar7 + 0x70),iVar4),
                 piStack_58 != (int *)0x0)) {
                pfVar6 = (float *)FUN_005c65e0((int)pvVar7);
                pvVar10 = (void *)FUN_00b3d2a0();
                iVar4 = FUN_00ba6f20(pvVar10,pvVar7);
                pfVar11 = (float *)FUN_005c65e0(iVar4);
                FUN_004e0880(&stack0xffffff5c,0x1c5);
                fStack_90 = *pfVar6;
                fStack_8c = pfVar6[1];
                fStack_88 = pfVar6[2];
                fStack_74 = *pfVar11 - fStack_90;
                fStack_70 = pfVar11[1] - fStack_8c;
                pfStack_7c = pfVar11 + 2;
                fStack_6c = pfVar11[2] - fStack_88;
                iVar4 = 0x96;
                fStack_54 = 1.0 / SQRT(fStack_70 * fStack_70 +
                                       fStack_6c * fStack_6c + fStack_74 * fStack_74);
                fStack_68 = fStack_54 * fStack_74 * 0.1;
                fStack_64 = fStack_70 * fStack_54 * 0.1;
                fStack_60 = fStack_6c * fStack_54 * 0.1;
                do {
                  eastl_sp_vector_allocator_DoInsertValue_013340(&stack0xffffff5c,(undefined4 *)0x0,&fStack_90);
                  eastl_sp_vector_allocator_DoInsertValue_013340(&stack0xffffff5c,(undefined4 *)0x0,&fStack_8c);
                  eastl_sp_vector_allocator_DoInsertValue_013340(&stack0xffffff5c,(undefined4 *)0x0,&fStack_88);
                  iVar4 = iVar4 + -1;
                  fStack_8c = fStack_64 + fStack_8c;
                  fStack_90 = fStack_68 + fStack_90;
                  fStack_88 = fStack_60 + fStack_88;
                } while (iVar4 != 0);
                eastl_sp_vector_allocator_DoInsertValue_013340(&stack0xffffff5c,(undefined4 *)0x0,pfVar11);
                eastl_sp_vector_allocator_DoInsertValue_013340(&stack0xffffff5c,(undefined4 *)0x0,pfVar11 + 1);
                eastl_sp_vector_allocator_DoInsertValue_013340(&stack0xffffff5c,(undefined4 *)0x0,pfStack_7c);
                (**(code **)(*piStack_58 + 0x44))((void *)(piStack_58), 0xd,0,0);
              }
            }
          }
        }
        local_80 = local_80 + 1;
        param_1 = pvStack_84;
        piVar5 = piStack_50;
        piVar9 = piStack_4c;
      } while (local_80 != piStack_78);
    }
    for (; piVar1 = piStack_4c, piVar5 < piStack_4c; piVar5 = piVar5 + 1) {
      piStack_4c = piVar9;
      if ((int *)*piVar5 != (int *)0x0) {
        (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
      }
      piVar9 = piStack_4c;
      piStack_4c = piVar1;
    }
    if ((piStack_50 != (int *)0x0) && (piStack_50[-1] != 0)) {
      piStack_4c = piVar9;
      FUN_00f47380((int)piStack_50);
    }
  }
  return;
}
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef pvStack_84
#undef local_80
#undef pfStack_7c
#undef piStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef uStack_5c
#undef piStack_58
#undef fStack_54
#undef piStack_50
#undef piStack_4c
#undef uStack_48
#undef piStack_3c
#undef piStack_38
#undef iStack_34
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef fStack_14
#undef uStack_10
#undef uStack_c
#undef auStack_8

// FUN_010468f0 @ 0x010468f0 (SporeApp(V2).c:1954749) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_010468f0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0xa0);
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  int *piVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  int *piVar13;
  int *piVar14;
  float10 fVar15;
  uint *puVar16;
  uint uVar17;
  int **ppiVar18;
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(byte, 0x90)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_7c GHIDRA_FVAR(void *, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define piStack_70 GHIDRA_FVAR(int *, 0x70)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define bStack_60 GHIDRA_FVAR(byte, 0x60)
#define local_5c GHIDRA_FVAR(float *, 0x5c)
#define local_58 GHIDRA_FVAR(void *, 0x58)
#define local_54 GHIDRA_FVAR(void *, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(void *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_7c = this;
  iVar3 = FUN_00feb9f0();
  uVar4 = FUN_00fecbf0(iVar3);
  if ((char)uVar4 != '\0') {
    local_40 = (void *)FUN_00b3d2c0();
    iVar3 = FUN_00b3d300();
    pvVar5 = (void *)FUN_00f67d90(iVar3);
    local_58 = pvVar5;
    uVar6 = FUN_01021090();
    local_50 = uVar6;
    iVar3 = FUN_01021240();
    local_5c = (float *)FUN_005c65e0(iVar3);
    iVar3 = FUN_01002bd0();
    local_84 = *(int **)(*(int *)(iVar3 + 0x30) + 0x98);
    local_80 = (int *)(*(int *)(iVar3 + 0x30) + 0x94);
    if (local_84 != local_80) {
      do {
        uVar17 = local_84[4];
        if (((uVar17 != uVar6) && (uVar7 = FUN_00c7a710(pvVar5,uVar17), (char)uVar7 != '\0')) &&
           (uVar6 = FUN_00d01f20(local_40,uVar17,uVar6), (char)uVar6 == '\0')) {
          pvVar8 = (void *)FUN_00b3d2a0();
          pvVar8 = (void *)FUN_00ba9370(pvVar8,uVar17);
          local_38 = pvVar8;
          if ((pvVar8 != (void *)0x0) &&
             (uVar4 = FUN_00c75d70(pvVar5,(uint)pvVar8,&local_4), (char)uVar4 != '\0')) {
            local_54 = (void *)FUN_00feb9f0();
            local_3c = (int *)FUN_00c308d0((int)pvVar8);
            piVar13 = (int *)*local_3c;
            local_78 = 3.4028235e+38;
            local_88 = 0;
            local_8c = piVar13;
            if (piVar13 != (int *)local_3c[1]) {
              do {
                iVar3 = *piVar13;
                if (*(char *)(iVar3 + 0xac) != '\0') {
                  local_8c = piVar13;
                  piVar9 = FUN_00bba790(iVar3);
                  piVar14 = (int *)*piVar9;
                  this = local_7c;
                  if (piVar14 != (int *)piVar9[1]) {
                    do {
                      iVar1 = *piVar14;
                      iVar10 = FUN_00b8dab0(iVar1);
                      if ((iVar10 == 5) &&
                         (uVar4 = FUN_00fee3d0(local_54,local_38,iVar1), (char)uVar4 != '\0')) {
                        pfVar12 = local_5c;
                        pfVar11 = (float *)FUN_005c65e0(iVar3);
                        fVar15 = FUN_010434c0(pfVar11,pfVar12);
                        local_4c = (float)fVar15;
                        if (fVar15 < (float10)local_78) {
                          local_88 = iVar3;
                          local_78 = local_4c;
                        }
                      }
                      piVar14 = piVar14 + 1;
                      this = local_7c;
                      piVar13 = local_8c;
                    } while (piVar14 != (int *)piVar9[1]);
                  }
                }
                piVar13 = piVar13 + 1;
              } while (piVar13 != (int *)local_3c[1]);
              local_8c = piVar13;
              if (local_88 != 0) {
                local_9c = *(int *)((int)this + 0x74);
                *(int *)((int)this + 0x74) = local_9c + 1;
                piVar13 = *(int **)(local_88 + 0x70);
                local_a0 = (int *)0x0;
                local_98 = param_1;
                local_90 = 0;
                local_94 = 1;
                if ((((param_1 == 0x166521a5) || (param_1 == 0x70930c64)) ||
                    (param_1 == -0x3c0935d8)) ||
                   (uVar4 = FUN_01044bf0(local_88), (char)uVar4 != '\0')) {
                  local_90 = local_90 | 2;
                  piVar9 = (int *)FUN_0067ddd0();
                  piVar14 = local_a0;
                  if (local_a0 != (int *)0x0) {
                    local_a0 = (int *)0x0;
                    (**(code **)(*piVar14 + 4))((void *)(piVar14));
                  }
                  cVar2 = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0x7a10d0cd,0,&local_a0);
                  if (cVar2 != '\0') {
                    (**(code **)(*local_a0 + 8))((void *)(local_a0), 0);
                    FUN_01045200((int *)&local_a0,piVar13);
                    piStack_70 = local_a0;
                    piStack_74 = piVar13;
                    if (local_a0 != (int *)0x0) {
                      (**(code **)*local_a0)((void *)(local_a0));
                    }
                    iStack_6c = local_9c;
                    iStack_68 = local_98;
                    uStack_44 = uStack_44 & 0xffffff00;
                    uStack_64 = local_94;
                    bStack_60 = local_90;
                    FUN_01045490((void *)((int)this + 0x58),&uStack_48,(uint *)&piStack_74);
                    if (piStack_70 != (int *)0x0) {
                      (**(code **)(*piStack_70 + 4))((void *)(piStack_70));
                    }
                  }
                  if (local_a0 != (int *)0x0) {
                    (**(code **)(*local_a0 + 4))((void *)(local_a0));
                  }
                }
                else if (local_a0 != (int *)0x0) {
                  (**(code **)(*local_a0 + 4))((void *)(local_a0));
                }
              }
            }
          }
        }
        local_84 = eastl_RBTreeIncrement(local_84);
        pvVar5 = local_58;
        uVar6 = local_50;
      } while (local_84 != local_80);
    }
  }
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_2c = 0;
  local_1c = 0x3f;
  local_18 = 0;
  local_10 = -1.0;
  local_c = 0xbf800000;
  local_8 = 0;
  local_20 = 0x1ff1;
  local_14 = 0xbf800000;
  iVar3 = FUN_00ffbe50();
  fVar15 = FUN_00ffbfd0(iVar3);
  local_10 = (float)fVar15;
  ppiVar18 = &local_34;
  puVar16 = &local_20;
  iVar3 = FUN_01021240();
  pfVar12 = (float *)FUN_005c65e0(iVar3);
  pvVar5 = (void *)FUN_00b3d2a0();
  FUN_00bb1080(pvVar5,pfVar12,puVar16,ppiVar18);
  local_8c = local_34;
  piVar13 = local_34;
  piVar14 = local_30;
  if (local_34 != local_30) {
    do {
      pvVar5 = (void *)*local_8c;
      uVar4 = FUN_00bba870(pvVar5,'\x01');
      if ((char)uVar4 != '\0') {
        local_9c = *(int *)((int)this + 0x74);
        *(int *)((int)this + 0x74) = local_9c + 1;
        piVar13 = *(int **)((int)pvVar5 + 0x70);
        local_a0 = (int *)0x0;
        local_98 = param_1;
        local_90 = 0;
        local_94 = 1;
        if (((param_1 == 0x166521a5) || (param_1 == 0x70930c64)) ||
           ((param_1 == -0x3c0935d8 || (uVar4 = FUN_01044bf0((int)pvVar5), (char)uVar4 != '\0')))) {
          local_90 = local_90 | 2;
          piVar9 = (int *)FUN_0067ddd0();
          piVar14 = local_a0;
          if (local_a0 != (int *)0x0) {
            local_a0 = (int *)0x0;
            (**(code **)(*piVar14 + 4))((void *)(piVar14));
          }
          cVar2 = (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0x57dfe741,0,&local_a0);
          if (cVar2 != '\0') {
            (**(code **)(*local_a0 + 8))((void *)(local_a0), 0);
            FUN_01045200((int *)&local_a0,piVar13);
            piStack_70 = local_a0;
            piStack_74 = piVar13;
            if (local_a0 != (int *)0x0) {
              (**(code **)*local_a0)((void *)(local_a0));
            }
            iStack_6c = local_9c;
            iStack_68 = local_98;
            local_80 = (int *)((uint)local_80 & 0xffffff00);
            uStack_64 = local_94;
            bStack_60 = local_90;
            FUN_01045490((void *)((int)this + 0x58),&uStack_48,(uint *)&piStack_74);
            if (piStack_70 != (int *)0x0) {
              (**(code **)(*piStack_70 + 4))((void *)(piStack_70));
            }
          }
        }
        if (local_a0 != (int *)0x0) {
          (**(code **)(*local_a0 + 4))((void *)(local_a0));
        }
      }
      local_8c = local_8c + 1;
      piVar13 = local_34;
      piVar14 = local_30;
    } while (local_8c != local_30);
  }
  for (; piVar9 = local_30, piVar13 < local_30; piVar13 = piVar13 + 1) {
    local_30 = piVar14;
    if ((int *)*piVar13 != (int *)0x0) {
      (**(code **)(*(int *)*piVar13 + 4))((void *)(*piVar13));
    }
    piVar14 = local_30;
    local_30 = piVar9;
  }
  if ((local_34 != (int *)0x0) && (local_34[-1] != 0)) {
    local_30 = piVar14;
    FUN_00f47380((int)local_34);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef piStack_74
#undef piStack_70
#undef iStack_6c
#undef iStack_68
#undef uStack_64
#undef bStack_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef uStack_48
#undef uStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01046e40 @ 0x01046e40 (SporeApp(V2).c:1955015)
undefined1 * FUN_01046e40(undefined1 *param_1)
{
  undefined1 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  FUN_00ca09f0(param_1 + 0x20,0);
  *(undefined4 *)(param_1 + 0x4c) = 0x43fa0000;
  *(undefined4 *)(param_1 + 0x50) = 1;
  *(undefined4 *)(param_1 + 0x54) = 0;
  puVar1 = param_1 + 0x5c;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined1 **)(param_1 + 0x60) = puVar1;
  *(undefined1 **)puVar1 = puVar1;
  *(undefined4 *)(param_1 + 100) = 0;
  param_1[0x68] = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return param_1;
}

// FUN_01046eb0 @ 0x01046eb0 (SporeApp(V2).c:1955050) [reloc_const, vcall_this]
void FUN_01046eb0(void *param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)SP_Renderer();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), 0x17);
  FUN_00feb0f0(((int)GIMG(0x16e0688)));
  FUN_01045b90(param_1,2,'\0');
  if (*(int **)((int)param_1 + 0x54) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x54) + 0xc))((void *)(*(int *)((int)param_1 + 0x54)), 0);
    piVar2 = *(int **)((int)param_1 + 0x54);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x54) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  iVar1 = *(int *)((int)param_1 + 0x6c);
  while (iVar1 != 0) {
    FUN_01045a60(param_1,*(int *)(*(int *)((int)param_1 + 0x60) + 0x18),'\x01');
    iVar1 = *(int *)((int)param_1 + 0x6c);
  }
  FUN_00996460((int)param_1 + 0x20);
  return;
}

// FUN_01046f30 @ 0x01046f30 (SporeApp(V2).c:1955079) [ci_lift, frame, reloc_const, vcall_this]
void FUN_01046f30_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
  int iVar2;
  uint *puVar3;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_01045b90(this,4,'\0');
  FUN_00996460((int)this + 0x20);
  iVar2 = 7;
  puVar3 = this;
  do {
    puVar3 = puVar3 + 1;
    piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
    FUN_0093a780(piVar1,&uStack_a18,1,0);
    *puVar3 = uStack_a18;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x15b85a0)),0x1a80d26);
  FUN_00693e10(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_01046fc0 @ 0x01046fc0 (SporeApp(V2).c:1955107) [ci_lift, unknown_ret]
undefined4 FUN_01046fc0_ghidra(void)
{
  undefined1 *puVar1;
  
  if (DAT_016e00d4 == (undefined1 *)0x0) {
    puVar1 = (undefined1 *)DoAllocateBuckets_e68c90(0x78,"Simulator",0);
    if (puVar1 != (undefined1 *)0x0) {
      DAT_016e00d4 = FUN_01046e40(puVar1);
      return GHIDRA_UNKNOWN_RET;
    }
    DAT_016e00d4 = (undefined1 *)0x0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01047000 @ 0x01047000 (SporeApp(V2).c:1955125) [frame, vcall_this]
void FUN_01047000(void *param_1)
{
  GHIDRA_FRAME(0x80);
  int *piVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  void *pvVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined1 *puVar9;
  int *piVar10;
  float10 fVar11;
  uint *puVar12;
  uint uVar13;
  int **ppiVar14;
#define uStack_7c GHIDRA_FVAR(uint, 0x7c)
#define piStack_78 GHIDRA_FVAR(int *, 0x78)
#define uStack_74 GHIDRA_FVAR(uint, 0x74)
#define piStack_70 GHIDRA_FVAR(int *, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define afStack_68 GHIDRA_FARR(float, [3], 0x68)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define bStack_4c GHIDRA_FVAR(byte, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define bStack_20 GHIDRA_FVAR(byte, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar3 = FUN_00ffbe50();
  local_48 = (int *)0x0;
  local_44 = (int *)0x0;
  local_40 = 0;
  local_1c = 0x1fff;
  local_14 = 0;
  local_10 = 0xbf800000;
  local_c = -1.0;
  local_8 = 0xbf800000;
  local_4 = 0;
  local_18 = 0x20;
  fVar11 = FUN_00ffbfd0(iVar3);
  local_c = (float)fVar11;
  iVar3 = FUN_00a1ad60(iVar3);
  ppiVar14 = &local_48;
  puVar12 = &local_1c;
  pfVar4 = (float *)(**(code **)(*(int *)(iVar3 + 0x34) + 0x2c))((void *)(iVar3 + 0x34));
  pvVar5 = (void *)FUN_00b3d2a0();
  FUN_00bb1080(pvVar5,pfVar4,puVar12,ppiVar14);
  iVar3 = FUN_01021300();
  uStack_7c = *(uint *)(iVar3 + 0x84);
  piStack_70 = local_44;
  piStack_78 = local_48;
  piVar10 = local_48;
  piVar1 = local_44;
  if (local_48 != local_44) {
    do {
      iVar3 = *piStack_78;
      uVar6 = FUN_00c8bb00(iVar3);
      if ((((char)uVar6 != '\0') &&
          (fVar11 = FUN_00c8c5d0(iVar3,(int *)&uStack_7c), (float10)0 < fVar11)) &&
         (iVar7 = FUN_01045190(param_1,*(undefined4 *)(iVar3 + 0x70),0xff8bbb2b,0xffffffff),
         iVar7 == 0)) {
        iStack_58 = *(int *)((int)param_1 + 0x74);
        *(int *)((int)param_1 + 0x74) = iStack_58 + 1;
        piVar10 = *(int **)(iVar3 + 0x70);
        piStack_5c = (int *)0x0;
        uStack_54 = 0xafd54838;
        bStack_4c = 0;
        uStack_50 = 1;
        uVar6 = FUN_01044bf0(iVar3);
        if ((char)uVar6 == '\0') {
          if (piStack_5c != (int *)0x0) {
            (**(code **)(*piStack_5c + 4))((void *)(piStack_5c));
          }
          iVar7 = 0;
        }
        else {
          bStack_4c = bStack_4c | 2;
          piVar8 = (int *)FUN_0067ddd0();
          piVar1 = piStack_5c;
          if (piStack_5c != (int *)0x0) {
            piStack_5c = (int *)0x0;
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
          cVar2 = (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), 0xff8bbb2b,0,&piStack_5c);
          if (cVar2 == '\0') {
            if (piStack_5c != (int *)0x0) {
              (**(code **)(*piStack_5c + 4))((void *)(piStack_5c));
            }
            iVar7 = 0;
          }
          else {
            (**(code **)(*piStack_5c + 8))((void *)(piStack_5c), 0);
            FUN_01045200((int *)&piStack_5c,piVar10);
            piStack_30 = piStack_5c;
            piStack_34 = piVar10;
            if (piStack_5c != (int *)0x0) {
              (**(code **)*piStack_5c)((void *)(piStack_5c));
            }
            iStack_2c = iStack_58;
            uStack_28 = uStack_54;
            uStack_74 = uStack_74 & 0xffffff00;
            uStack_24 = uStack_50;
            bStack_20 = bStack_4c;
            FUN_01045490((void *)((int)param_1 + 0x58),&uStack_6c,(uint *)&piStack_34);
            if (piStack_30 != (int *)0x0) {
              (**(code **)(*piStack_30 + 4))((void *)(piStack_30));
            }
            iVar7 = iStack_58;
            if (piStack_5c != (int *)0x0) {
              (**(code **)(*piStack_5c + 4))((void *)(piStack_5c));
            }
          }
        }
        uVar13 = *(uint *)(iVar3 + 0x70);
        if (DAT_016e00d4 == (undefined1 *)0x0) {
          puVar9 = (undefined1 *)DoAllocateBuckets_e68c90(0x78,"Simulator",0);
          if (puVar9 == (undefined1 *)0x0) {
            DAT_016e00d4 = (undefined1 *)0x0;
          }
          else {
            DAT_016e00d4 = FUN_01046e40(puVar9);
          }
        }
        piVar10 = (int *)FUN_01045120(DAT_016e00d4,uVar13,iVar7);
        if (piVar10 != (int *)0x0) {
          uVar13 = uStack_7c;
          pvVar5 = (void *)FUN_00b3d2a0();
          pvVar5 = (void *)FUN_00ba9370(pvVar5,uVar13);
          if (pvVar5 != (void *)0x0) {
            FUN_00c32cd0(pvVar5,afStack_68);
            (**(code **)(*piVar10 + 0x40))((void *)(piVar10), 5,afStack_68,1);
          }
        }
      }
      piStack_78 = piStack_78 + 1;
      piVar10 = local_48;
      piVar1 = local_44;
    } while (piStack_78 != piStack_70);
  }
  for (; piVar8 = local_44, piVar10 < local_44; piVar10 = piVar10 + 1) {
    local_44 = piVar1;
    if ((int *)*piVar10 != (int *)0x0) {
      (**(code **)(*(int *)*piVar10 + 4))((void *)(*piVar10));
    }
    piVar1 = local_44;
    local_44 = piVar8;
  }
  if ((local_48 != (int *)0x0) && (local_48[-1] != 0)) {
    local_44 = piVar1;
    FUN_00f47380((int)local_48);
  }
  return;
}
#undef uStack_7c
#undef piStack_78
#undef uStack_74
#undef piStack_70
#undef uStack_6c
#undef afStack_68
#undef piStack_5c
#undef iStack_58
#undef uStack_54
#undef uStack_50
#undef bStack_4c
#undef local_48
#undef local_44
#undef local_40
#undef piStack_34
#undef piStack_30
#undef iStack_2c
#undef uStack_28
#undef uStack_24
#undef bStack_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01047300 @ 0x01047300 (SporeApp(V2).c:1955298) [ci_lift, frame, vcall_this]
void FUN_01047300_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int *piVar2;
  void *this_00;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
#define local_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  iVar7 = 0;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  this_00 = (void *)FUN_01021300();
  uVar3 = FUN_00c30c60((int)this_00);
  if (this_00 != (void *)0x0) {
    FUN_00c344f0(this_00,(int *)&local_14,0);
  }
  iVar8 = (int)local_10 - (int)local_14 >> 2;
  piVar5 = local_14;
  piVar1 = local_10;
  if (0 < iVar8) {
    do {
      uVar4 = FUN_00b8de30(local_14[iVar7]);
      if ((uVar4 != uVar3) &&
         (piVar5 = FUN_01045740(this,uVar4,0,param_1,0x41bc3bc4,'\0','\x01'), piVar5 != (int *)0x0))
      {
        uVar4 = *(uint *)(uVar4 + 0x70);
        if (DAT_016e00d4 == (undefined1 *)0x0) {
          puVar6 = (undefined1 *)DoAllocateBuckets_e68c90(0x78,"Simulator",0);
          if (puVar6 == (undefined1 *)0x0) {
            DAT_016e00d4 = (undefined1 *)0x0;
          }
          else {
            DAT_016e00d4 = FUN_01046e40(puVar6);
          }
        }
        piVar5 = (int *)FUN_01045120(DAT_016e00d4,uVar4,(int)piVar5);
        if (piVar5 != (int *)0x0) {
          FUN_00c32cd0(this_00,local_20);
          (**(code **)(*piVar5 + 0x40))((void *)(piVar5), 5,local_20,1);
        }
      }
      iVar7 = iVar7 + 1;
      piVar5 = local_14;
      piVar1 = local_10;
    } while (iVar7 < iVar8);
  }
  for (; piVar2 = local_10, piVar5 < local_10; piVar5 = piVar5 + 1) {
    local_10 = piVar1;
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
    }
    piVar1 = local_10;
    local_10 = piVar2;
  }
  if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
    local_10 = piVar1;
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_20
#undef local_14
#undef local_10
#undef local_c

// FUN_01047440 @ 0x01047440 (SporeApp(V2).c:1955371) [ci_lift, code_label, frame, unknown_ret, vcall_this]
#undef DAT_016dc798
#undef DAT_016e06b4
#undef DAT_016e06b8
#define DAT_016dc798 (*(undefined4 * *)GIMG(0x16dc798))
#define DAT_016e06b4 (*(float *)GIMG(0x16e06b4))
#define DAT_016e06b8 (*(int * *)GIMG(0x16e06b8))
undefined4 FUN_01047440_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_010474ff();
  extern uint LAB_0104751e();
  void *this_00;
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  void *pvVar6;
  int iVar7;
  float *pfVar8;
  int *piVar9;
  void *pvVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  undefined1 *puVar15;
  int *piVar16;
  int iVar17;
  undefined4 *puVar18;
  float fVar19;
  void *pvVar20;
  void *pvVar21;
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define auStack_30 GHIDRA_FARR(undefined1, [40], 0x30)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  pvVar6 = (void *)FUN_01021300();
  iVar7 = FUN_00b3d2a0();
  iVar7 = FUN_00ba6430(iVar7);
  bVar4 = false;
  if (((*(int **)(DAT_016dc798 + 0x10) != (int *)0x0) &&
      (cVar5 = (**(code **)(**(int **)(DAT_016dc798 + 0x10) + 0x24))((void *)(*(int *)(DAT_016dc798 + 0x10)), 0x55e7dad,&local_4c),
      cVar5 != '\0')) && (*(short *)((int)local_4c + 0x12) == 0xd)) {
    pfVar8 = (float *)FUN_0041ea70(local_4c);
    fStack_68 = *pfVar8;
  }
  piVar16 = *(int **)(iVar7 + 8);
  local_3c = (int *)(iVar7 + 4);
  if (piVar16 != local_3c) {
    do {
      this_00 = (void *)piVar16[5];
      piVar9 = (int *)FUN_00c308d0((int)this_00);
      iVar7 = piVar9[1] - *piVar9 >> 2;
      uStack_48 = piVar9;
      if (this_00 == pvVar6) {
LAB_010474ff: ;
        bVar3 = false;
      }
      else {
        pvVar20 = this_00;
        pvVar21 = pvVar6;
        pvVar10 = (void *)FUN_00b3d2c0();
        uVar11 = FUN_00d01ff0(pvVar10,(int)pvVar20,(int)pvVar21);
        bVar3 = true;
        if ((char)uVar11 == '\0') goto LAB_010474ff;
      }
      if (this_00 == pvVar6) {
LAB_0104751e: ;
        bVar2 = false;
      }
      else {
        pvVar20 = this_00;
        pvVar21 = pvVar6;
        pvVar10 = (void *)FUN_00b3d2c0();
        uVar11 = FUN_00d01f50(pvVar10,(int)pvVar20,(int)pvVar21);
        if ((char)uVar11 == '\0') goto LAB_0104751e;
        bVar2 = true;
      }
      if (((bVar3) || (bVar2)) && (local_4c = (undefined4 *)0x0, 0 < iVar7)) {
        do {
          uVar11 = *(uint *)(*piVar9 + (int)local_4c * 4);
          if ((this_00 != pvVar6) && (uVar12 = FUN_00c31470(this_00,uVar11), (char)uVar12 != '\0'))
          {
            if (bVar3) {
              fVar19 = 0.8;
              iVar13 = -0x7ce86538;
              iVar17 = -0x6a3fe729;
            }
            else {
              fVar19 = 1.0;
              iVar13 = 0x59084e74;
              iVar17 = -0x4445bbd1;
            }
            piVar9 = FUN_01045740(this,uVar11,0,param_1,iVar13,'\0','\x01');
            piVar14 = FUN_01045740(this,uVar11,0,param_1,iVar17,'\0','\x01');
            if (piVar9 != (int *)0x0) {
              uVar1 = *(uint *)(uVar11 + 0x70);
              if (DAT_016e00d4 == (undefined1 *)0x0) {
                puVar15 = (undefined1 *)DoAllocateBuckets_e68c90(0x78,"Simulator",0);
                if (puVar15 == (undefined1 *)0x0) {
                  DAT_016e00d4 = (undefined1 *)0x0;
                }
                else {
                  DAT_016e00d4 = FUN_01046e40(puVar15);
                }
              }
              piVar9 = (int *)FUN_01045120(DAT_016e00d4,uVar1,(int)piVar9);
              if (piVar9 != (int *)0x0) {
                fStack_44 = fVar19 * fStack_68;
                (**(code **)(*piVar9 + 0x44))((void *)(piVar9), 1,&fStack_44,1);
                fStack_40 = DAT_016e06b4;
                local_3c = DAT_016e06b8;
                uStack_38 = DAT_016e06bc;
                fStack_44 = 0.0;
                uStack_34 = 0x3f800000;
                FUN_0041cb40(auStack_30,(undefined4 *)&DAT_016e0690);
                (**(code **)(*piVar9 + 0x20))((void *)(piVar9), &fStack_44);
                uStack_48 = (int *)CONCAT22(GHIDRA_PART(ushort, uStack_48, 2) + 1,(undefined2)uStack_48);
                (**(code **)(*piVar9 + 0x18))((void *)(piVar9), &uStack_48);
                bVar4 = true;
              }
            }
            if (piVar14 != (int *)0x0) {
              uVar11 = *(uint *)(uVar11 + 0x70);
              if (DAT_016e00d4 == (undefined1 *)0x0) {
                puVar15 = (undefined1 *)DoAllocateBuckets_e68c90(0x78,"Simulator",0);
                if (puVar15 == (undefined1 *)0x0) {
                  DAT_016e00d4 = (undefined1 *)0x0;
                }
                else {
                  DAT_016e00d4 = FUN_01046e40(puVar15);
                }
              }
              piVar9 = (int *)FUN_01045120(DAT_016e00d4,uVar11,(int)piVar14);
              if (piVar9 != (int *)0x0) {
                fStack_40 = fVar19 * fStack_68;
                (**(code **)(*piVar9 + 0x44))((void *)(piVar9), 1,&fStack_40,1);
                fStack_40 = DAT_016e06b4;
                local_3c = DAT_016e06b8;
                uStack_38 = DAT_016e06bc;
                fStack_44 = 0.0;
                uStack_34 = 0x3f800000;
                FUN_0041cb40(auStack_30,(undefined4 *)&DAT_016e0690);
                (**(code **)(*piVar9 + 0x20))((void *)(piVar9), &fStack_44);
                uStack_48 = (int *)CONCAT22(GHIDRA_PART(ushort, uStack_48, 2) + 1,(undefined2)uStack_48);
                (**(code **)(*piVar9 + 0x18))((void *)(piVar9), &uStack_48);
              }
            }
          }
          local_4c = (undefined4 *)((int)local_4c + 1);
          piVar9 = uStack_48;
        } while ((int)local_4c < iVar7);
      }
      piVar16 = eastl_RBTreeIncrement(piVar16);
    } while (piVar16 != local_3c);
    if (bVar4) {
      iVar7 = FUN_00b3d470();
      piVar16 = *(int **)((int)this + 0x54);
      piVar9 = *(int **)(iVar7 + 0xac);
      puVar18 = (undefined4 *)((int)this + 0x54);
      if (piVar16 != (int *)0x0) {
        *puVar18 = 0;
        (**(code **)(*piVar16 + 4))((void *)(piVar16));
      }
      (**(code **)(*piVar9 + 8))((void *)(piVar9), 0xc06a7f22,0,puVar18);
      uStack_8 = 0;
                    // WARNING: Could not recover jumptable at 0x0104783f. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)*puVar18 + 8))((void *)(*puVar18));
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_68
#undef local_4c
#undef uStack_48
#undef fStack_44
#undef fStack_40
#undef local_3c
#undef uStack_38
#undef uStack_34
#undef auStack_30
#undef uStack_8
#undef DAT_016dc798
#undef DAT_016e06b4
#undef DAT_016e06b8
#define DAT_016dc798 (*(undefined * *)GIMG(0x16dc798))
#define DAT_016e06b4 (*(undefined4 *)GIMG(0x16e06b4))
#define DAT_016e06b8 (*(undefined4 *)GIMG(0x16e06b8))

// FUN_01047850 @ 0x01047850 (SporeApp(V2).c:1955548) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_01047850_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0xf0);
  extern uint LAB_01047917();
  extern uint LAB_01047c36();
  extern uint LAB_01047cb1();
  extern uint LAB_01047e71();
  extern uint LAB_010483d4();
  undefined4 stack0xffffff0c;
  undefined1 *puVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  float fVar10;
  int *piVar11;
  void *pvVar12;
  void *pvVar13;
  uint uVar14;
  void *pvVar15;
  undefined4 *puVar16;
  float *pfVar17;
  undefined1 *puVar18;
  float *unaff_EBX;
  int *unaff_ESI;
  float10 fVar19;
  float *pfVar20;
#define pfStack_ec GHIDRA_FVAR(float *, 0xec)
#define local_e8 GHIDRA_FVAR(int *, 0xe8)
#define local_e4 GHIDRA_FVAR(float *, 0xe4)
#define local_e0 GHIDRA_FVAR(int, 0xe0)
#define local_dc GHIDRA_FVAR(uint, 0xdc)
#define local_d8 GHIDRA_FVAR(byte, 0xd8)
#define local_d4 GHIDRA_FVAR(int *, 0xd4)
#define local_d0 GHIDRA_FVAR(int *, 0xd0)
#define local_cc GHIDRA_FVAR(int *, 0xcc)
#define local_c8 GHIDRA_FVAR(float *, 0xc8)
#define local_c4 GHIDRA_FVAR(int, 0xc4)
#define local_c0 GHIDRA_FVAR(uint, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(void *, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define piStack_b0 GHIDRA_FVAR(int *, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define piStack_a8 GHIDRA_FVAR(int *, 0xa8)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_91 GHIDRA_FVAR(char, 0x91)
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define uStack_88 GHIDRA_FVAR(uint, 0x88)
#define uStack_84 GHIDRA_FVAR(uint, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define piStack_7c GHIDRA_FVAR(int *, 0x7c)
#define piStack_78 GHIDRA_FVAR(int *, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define pfStack_70 GHIDRA_FVAR(float *, 0x70)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined1, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(ulonglong, 0x28)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define auStack_c GHIDRA_FARR(undefined4, [2], 0xc)
  
  local_98 = (int *)FUN_01021300();
  iVar6 = FUN_00b3d2a0();
  iVar6 = FUN_00ba6430(iVar6);
  piVar9 = *(int **)(iVar6 + 8);
  local_a0 = piVar9;
  iVar7 = FUN_00b3d2a0();
  local_80 = FUN_00ba6490(iVar7);
  local_d4 = (int *)(iVar6 + 4);
  if (piVar9 != local_d4) {
    do {
      pvVar12 = (void *)local_a0[5];
      local_b8 = pvVar12;
      local_a4 = (int *)FUN_00c308d0((int)pvVar12);
      uVar8 = FUN_00c31bc0(local_98,(int)pvVar12);
      local_91 = (char)uVar8;
      uVar8 = FUN_00feb0b0((int)pvVar12);
      if (((char)uVar8 != '\0') &&
         (piVar9 = (int *)FUN_00c308d0((int)pvVar12), piVar9[1] - *piVar9 >> 2 != 0)) {
        if (param_1 == 0) {
          if (pvVar12 == local_98) {
LAB_01047917: ;
            local_9c = 0;
            local_90 = local_a4[1] - *local_a4 >> 2;
            if (0 < (int)local_90) {
              do {
                fVar2 = *(float *)(*local_a4 + local_9c * 4);
                local_b4 = fVar2;
                if (((*(char *)this != '\0') ||
                    (uVar14 = FUN_00bb9bd0((int)fVar2), (char)uVar14 != '\0')) || (local_91 != '\0')
                   ) {
                  FUN_00c32cd0(local_b8,&local_4c);
                  fVar10 = (float)FUN_00c30c60((int)local_b8);
                  if (fVar10 == fVar2) {
                    if (local_b8 != local_98) {
                      local_e4 = *(float **)((int)this + 0x74);
                      *(int *)((int)this + 0x74) = (int)local_e4 + 1;
                      piVar9 = *(int **)((int)local_b4 + 0x70);
                      local_e8 = (int *)0x0;
                      local_e0 = param_1;
                      local_d8 = 0;
                      local_dc = 1;
                      if ((((param_1 == 0x166521a5) || (param_1 == 0x70930c64)) ||
                          (param_1 == -0x3c0935d8)) ||
                         (local_e0 = param_1, uVar8 = FUN_01044bf0((int)local_b4),
                         (char)uVar8 != '\0')) {
                        local_d8 = local_d8 | 2;
                        local_8c = (int *)FUN_0067ddd0();
                        piVar3 = local_e8;
                        if (local_e8 != (int *)0x0) {
                          local_e8 = (int *)0x0;
                          (**(code **)(*piVar3 + 4))((void *)(piVar3));
                        }
                        cVar5 = (**(code **)(*local_8c + 0x2c))((void *)(local_8c), 0x700d0f8c,0,&local_e8);
                        if (cVar5 != '\0') {
                          (**(code **)(*local_e8 + 8))((void *)(local_e8), 0);
                          FUN_01045200((int *)&local_e8,piVar9);
                          local_cc = local_e8;
                          local_d0 = piVar9;
                          if (local_e8 != (int *)0x0) {
                            (**(code **)*local_e8)((void *)(local_e8));
                          }
                          local_c8 = local_e4;
                          local_c4 = local_e0;
                          uStack_1c = uStack_1c & 0xffffff00;
                          local_c0 = local_dc;
                          fStack_bc = (float)CONCAT31(GHIDRA_PART(uint3, fStack_bc, 1),local_d8);
                          FUN_01045490((void *)((int)this + 0x58),auStack_c,(uint *)&local_d0);
                          if (local_cc != (int *)0x0) {
                            (**(code **)(*local_cc + 4))((void *)(local_cc));
                          }
                          pfVar17 = local_e4;
                          if (local_e8 != (int *)0x0) {
                            (**(code **)(*local_e8 + 4))((void *)(local_e8));
                          }
                          if ((pfVar17 != (float *)0x0) &&
                             (piVar9 = (int *)FUN_01045120(this,*(uint *)((int)local_b4 + 0x70),
                                                           (int)pfVar17), piVar9 != (int *)0x0)) {
                            (**(code **)(*piVar9 + 0x40))((void *)(piVar9), 5,&local_4c,1);
                          }
                          goto LAB_01047aff;
                        }
                      }
                      if (local_e8 != (int *)0x0) {
                        (**(code **)(*local_e8 + 4))((void *)(local_e8));
                      }
                    }
LAB_01047aff: ;
                    local_e4 = *(float **)((int)this + 0x74);
                    *(int *)((int)this + 0x74) = (int)local_e4 + 1;
                    piVar9 = *(int **)((int)local_b4 + 0x70);
                    local_e8 = (int *)0x0;
                    local_e0 = param_1;
                    local_d8 = 0;
                    local_dc = 1;
                    if (((param_1 != 0x166521a5) && (param_1 != 0x70930c64)) &&
                       ((param_1 != -0x3c0935d8 &&
                        (local_e0 = param_1, uVar8 = FUN_01044bf0((int)local_b4),
                        (char)uVar8 == '\0')))) {
LAB_01047c36: ;
                      if (local_e8 != (int *)0x0) {
                        (**(code **)(*local_e8 + 4))((void *)(local_e8));
                      }
                      goto LAB_01047e7f;
                    }
                    local_d8 = local_d8 | 2;
                    local_8c = (int *)FUN_0067ddd0();
                    piVar3 = local_e8;
                    if (local_e8 != (int *)0x0) {
                      local_e8 = (int *)0x0;
                      (**(code **)(*piVar3 + 4))((void *)(piVar3));
                    }
                    cVar5 = (**(code **)(*local_8c + 0x2c))((void *)(local_8c), 0x8e2b9b61,0,&local_e8);
                    if (cVar5 == '\0') goto LAB_01047c36;
                    (**(code **)(*local_e8 + 8))((void *)(local_e8), 0);
                    FUN_01045200((int *)&local_e8,piVar9);
                    local_cc = local_e8;
                    local_d0 = piVar9;
                    if (local_e8 != (int *)0x0) {
                      (**(code **)*local_e8)((void *)(local_e8));
                    }
                    local_c8 = local_e4;
                    local_c4 = local_e0;
                    uStack_28 = uStack_28 & 0xffffffffffffff00;
                    local_c0 = local_dc;
                    fStack_bc = (float)CONCAT31(GHIDRA_PART(uint3, fStack_bc, 1),local_d8);
                    FUN_01045490((void *)((int)this + 0x58),&uStack_10,(uint *)&local_d0);
                    if (local_cc != (int *)0x0) {
                      (**(code **)(*local_cc + 4))((void *)(local_cc));
                    }
                    pfVar17 = local_e4;
                    if (local_e8 != (int *)0x0) {
                      (**(code **)(*local_e8 + 4))((void *)(local_e8));
                    }
                  }
                  else {
                    uVar14 = FUN_00c87040((int)fVar2);
                    local_e4 = *(float **)((int)this + 0x74);
                    local_e8 = (int *)0x0;
                    local_e0 = param_1;
                    local_d8 = 0;
                    local_dc = 1;
                    if ((uVar14 & 0x100) == 0) {
                      *(int *)((int)this + 0x74) = (int)local_e4 + 1;
                      piVar9 = *(int **)((int)local_b4 + 0x70);
                      if (((param_1 != 0x166521a5) && (param_1 != 0x70930c64)) &&
                         ((param_1 != -0x3c0935d8 &&
                          (local_e0 = param_1, uVar8 = FUN_01044bf0((int)local_b4),
                          (char)uVar8 == '\0')))) goto LAB_01047cb1;
                      local_d8 = local_d8 | 2;
                      piVar11 = (int *)FUN_0067ddd0();
                      piVar3 = local_e8;
                      if (local_e8 != (int *)0x0) {
                        local_e8 = (int *)0x0;
                        (**(code **)(*piVar3 + 4))((void *)(piVar3));
                      }
                      cVar5 = (**(code **)(*piVar11 + 0x2c))((void *)(piVar11), 0x76c3a43d,0,&local_e8);
                      if (cVar5 != '\0') {
                        (**(code **)(*local_e8 + 8))((void *)(local_e8), 0);
                        FUN_01045200((int *)&local_e8,piVar9);
                        local_cc = local_e8;
                        local_d0 = piVar9;
                        if (local_e8 != (int *)0x0) {
                          (**(code **)*local_e8)((void *)(local_e8));
                        }
                        fStack_bc = (float)CONCAT31(GHIDRA_PART(uint3, fStack_bc, 1),local_d8);
                        uStack_84 = uStack_84 & 0xffffff00;
                        piVar9 = &iStack_14;
                        goto LAB_01047e31;
                      }
LAB_01047e71: ;
                      if (local_e8 != (int *)0x0) {
                        (**(code **)(*local_e8 + 4))((void *)(local_e8));
                      }
                    }
                    else {
                      *(int *)((int)this + 0x74) = (int)local_e4 + 1;
                      piVar9 = *(int **)((int)local_b4 + 0x70);
                      if (((param_1 == 0x166521a5) || (param_1 == 0x70930c64)) ||
                         ((param_1 == -0x3c0935d8 ||
                          (local_e0 = param_1, uVar8 = FUN_01044bf0((int)local_b4),
                          (char)uVar8 != '\0')))) {
                        local_d8 = local_d8 | 2;
                        piVar11 = (int *)FUN_0067ddd0();
                        piVar3 = local_e8;
                        if (local_e8 != (int *)0x0) {
                          local_e8 = (int *)0x0;
                          (**(code **)(*piVar3 + 4))((void *)(piVar3));
                        }
                        cVar5 = (**(code **)(*piVar11 + 0x2c))((void *)(piVar11), 0x14f60b83,0,&local_e8);
                        if (cVar5 == '\0') goto LAB_01047e71;
                        (**(code **)(*local_e8 + 8))((void *)(local_e8), 0);
                        FUN_01045200((int *)&local_e8,piVar9);
                        local_cc = local_e8;
                        local_d0 = piVar9;
                        if (local_e8 != (int *)0x0) {
                          (**(code **)*local_e8)((void *)(local_e8));
                        }
                        fStack_bc = (float)CONCAT31(GHIDRA_PART(uint3, fStack_bc, 1),local_d8);
                        uStack_88 = uStack_88 & 0xffffff00;
                        piVar9 = &iStack_18;
LAB_01047e31: ;
                        local_c0 = local_dc;
                        local_c8 = local_e4;
                        local_c4 = local_e0;
                        FUN_01045490((void *)((int)this + 0x58),piVar9,(uint *)&local_d0);
                        if (local_cc != (int *)0x0) {
                          (**(code **)(*local_cc + 4))((void *)(local_cc));
                        }
                        pfVar17 = local_e4;
                        if (local_e8 != (int *)0x0) {
                          (**(code **)(*local_e8 + 4))((void *)(local_e8));
                        }
                        goto LAB_01047e81;
                      }
LAB_01047cb1: ;
                      if (local_e8 != (int *)0x0) {
                        (**(code **)(*local_e8 + 4))((void *)(local_e8));
                      }
                    }
LAB_01047e7f: ;
                    pfVar17 = (float *)0x0;
                  }
LAB_01047e81: ;
                  if ((pfVar17 != (float *)0x0) &&
                     (piVar9 = (int *)FUN_01045120(this,*(uint *)((int)local_b4 + 0x70),(int)pfVar17
                                                  ), piVar9 != (int *)0x0)) {
                    (**(code **)(*piVar9 + 0x40))((void *)(piVar9), 5,&local_4c,1);
                  }
                }
                local_9c = local_9c + 1;
              } while (local_9c < (int)local_90);
            }
          }
        }
        else if ((param_1 == 1) && (local_b8 != local_98)) goto LAB_01047917;
      }
      local_a0 = eastl_RBTreeIncrement(local_a0);
    } while (local_a0 != local_d4);
  }
  if ((param_1 == 0) && (piVar9 = *(int **)(local_80 + 0xc), piVar9 != (int *)(local_80 + 8))) {
    do {
      uVar14 = piVar9[9];
      local_98 = piVar9;
      pvVar12 = (void *)FUN_00b3d2a0();
      pvVar13 = (void *)FUN_00ba6d80(pvVar12,uVar14);
      uVar14 = piVar9[10];
      pvVar12 = (void *)FUN_00b3d2a0();
      pvVar12 = (void *)FUN_00ba6d80(pvVar12,uVar14);
      pfVar17 = &local_58;
      local_b8 = pvVar12;
      uVar14 = FUN_00b1fdb0((int)pvVar13);
      pvVar15 = (void *)FUN_00b3d2a0();
      pvVar15 = (void *)FUN_00ba9370(pvVar15,uVar14);
      FUN_00c32cd0(pvVar15,pfVar17);
      pfVar17 = &local_64;
      uVar14 = FUN_00b1fdb0((int)pvVar12);
      pvVar12 = (void *)FUN_00b3d2a0();
      pvVar12 = (void *)FUN_00ba9370(pvVar12,uVar14);
      FUN_00c32cd0(pvVar12,pfVar17);
      iVar6 = FUN_00b1fdb0((int)pvVar13);
      iVar7 = FUN_01021090();
      fVar4 = local_50;
      fVar10 = local_54;
      fVar2 = local_58;
      pvVar12 = pvVar13;
      if (iVar6 == iVar7) {
        local_4c = local_58;
        local_58 = local_64;
        local_48 = local_54;
        local_44 = local_50;
        local_54 = local_60;
        local_50 = local_5c;
        local_64 = fVar2;
        local_60 = fVar10;
        local_5c = fVar4;
        pvVar12 = local_b8;
        local_b8 = pvVar13;
      }
      iVar6 = *(int *)((int)pvVar12 + 0x70);
      iVar7 = FUN_00b1fdb0((int)pvVar12);
      fVar19 = FUN_01037dd0(local_80,iVar6,iVar7);
      local_d4 = (int *)ghidra_f2p((float)fVar19);
      if ((float10)0 < fVar19) {
        if (100.0 <= ghidra_p2f((void *)(local_d4))) {
          local_cc = *(int **)((int)this + 0x74);
          local_d0 = (int *)0x0;
          local_c8 = (float *)0x0;
          local_c0 = local_c0 & 0xffffff00;
          *(int *)((int)this + 0x74) = (int)local_cc + 1;
          piVar9 = *(int **)((int)pvVar12 + 0x70);
          local_c4 = 1;
          uVar8 = FUN_01044bf0((int)pvVar12);
          if ((char)uVar8 == '\0') {
            if (local_d0 != (int *)0x0) {
              (**(code **)(*local_d0 + 4))((void *)(local_d0));
            }
          }
          else {
            local_c0 = local_c0 | 2;
            local_d4 = (int *)FUN_0067ddd0();
            piVar3 = local_d0;
            if (local_d0 != (int *)0x0) {
              local_d0 = (int *)0x0;
              (**(code **)(*piVar3 + 4))((void *)(piVar3));
            }
            cVar5 = (**(code **)(*local_d4 + 0x2c))((void *)(local_d4), 0xce8e2034,0,&local_d0);
            if (cVar5 != '\0') {
              (**(code **)(*local_d0 + 8))((void *)(local_d0), 0);
              FUN_01045200((int *)&local_d0,piVar9);
              piStack_78 = local_d0;
              piStack_7c = piVar9;
              if (local_d0 != (int *)0x0) {
                (**(code **)*local_d0)((void *)(local_d0));
              }
              piStack_74 = local_cc;
              pfStack_70 = local_c8;
              local_90 = local_90 & 0xffffff00;
              iStack_6c = local_c4;
              uStack_68 = (undefined1)local_c0;
              FUN_01045490((void *)((int)this + 0x58),&iStack_14,(uint *)&piStack_7c);
              if (piStack_78 != (int *)0x0) {
                (**(code **)(*piStack_78 + 4))((void *)(piStack_78));
              }
            }
            if (local_d0 != (int *)0x0) {
              (**(code **)(*local_d0 + 4))((void *)(local_d0));
            }
          }
        }
        puVar16 = (undefined4 *)FUN_005c65e0((int)pvVar12);
        piStack_b0 = (int *)*puVar16;
        fStack_ac = (float)puVar16[1];
        piStack_a8 = (int *)puVar16[2];
        pfVar17 = (float *)FUN_005c65e0((int)local_b8);
        fStack_34 = *pfVar17 - ghidra_p2f((void *)(piStack_b0));
        fStack_2c = pfVar17[2] - ghidra_p2f((void *)(piStack_a8));
        fStack_30 = pfVar17[1] - fStack_ac;
        local_d4 = (int *)ghidra_f2p((SQRT(fStack_30 * fStack_30 +
                                fStack_2c * fStack_2c + fStack_34 * fStack_34) * 10.0));
        uStack_28 = (ulonglong)ROUND(ghidra_p2f((void *)(local_d4)));
        local_e8 = (int *)0x0;
        local_e4 = (float *)0x0;
        local_e0 = 0;
        iVar6 = (int)uStack_28 + 1;
        local_9c = (int)uStack_28 + 2;
        FUN_004e0880(&local_e8,local_9c * 0xc);
        fVar2 = (float)iVar6;
        if (iVar6 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        local_cc = *(int **)((int)this + 0x74);
        local_d4 = (int *)ghidra_f2p((1.0 / fVar2));
        local_d0 = (int *)0x0;
        local_c8 = (float *)0x0;
        local_c0 = local_c0 & 0xffffff00;
        *(int *)((int)this + 0x74) = (int)local_cc + 1;
        piVar9 = *(int **)((int)pvVar12 + 0x70);
        local_c4 = 1;
        fStack_40 = fStack_34 * ghidra_p2f((void *)(local_d4));
        fStack_3c = ghidra_p2f((void *)(local_d4)) * fStack_30;
        fStack_38 = ghidra_p2f((void *)(local_d4)) * fStack_2c;
        iStack_18 = iVar6;
        uVar8 = FUN_01044bf0((int)pvVar12);
        if ((char)uVar8 == '\0') {
LAB_010483d4: ;
          if (local_d0 != (int *)0x0) {
            (**(code **)(*local_d0 + 4))((void *)(local_d0));
          }
          piVar9 = (int *)0x0;
        }
        else {
          local_c0 = local_c0 | 2;
          local_d4 = (int *)FUN_0067ddd0();
          piVar3 = local_d0;
          if (local_d0 != (int *)0x0) {
            local_d0 = (int *)0x0;
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
          cVar5 = (**(code **)(*local_d4 + 0x2c))((void *)(local_d4), 0xdcc022f7,0,&local_d0);
          if (cVar5 == '\0') goto LAB_010483d4;
          (**(code **)(*local_d0 + 8))((void *)(local_d0), 0);
          FUN_01045200((int *)&local_d0,piVar9);
          piStack_78 = local_d0;
          piStack_7c = piVar9;
          if (local_d0 != (int *)0x0) {
            (**(code **)*local_d0)((void *)(local_d0));
          }
          piStack_74 = local_cc;
          pfStack_70 = local_c8;
          uStack_84 = uStack_84 & 0xffffff00;
          iStack_6c = local_c4;
          uStack_68 = (undefined1)local_c0;
          FUN_01045490((void *)((int)this + 0x58),&uStack_10,(uint *)&piStack_7c);
          if (piStack_78 != (int *)0x0) {
            (**(code **)(*piStack_78 + 4))((void *)(piStack_78));
          }
          piVar9 = local_cc;
          if (local_d0 != (int *)0x0) {
            (**(code **)(*local_d0 + 4))((void *)(local_d0));
          }
        }
        uVar14 = *(uint *)((int)pvVar12 + 0x70);
        if (DAT_016e00d4 == (undefined1 *)0x0) {
          puVar18 = (undefined1 *)DoAllocateBuckets_e68c90(0x78,"Simulator",0);
          if (puVar18 == (undefined1 *)0x0) {
            DAT_016e00d4 = (undefined1 *)0x0;
          }
          else {
            DAT_016e00d4 = FUN_01046e40(puVar18);
          }
        }
        piVar9 = (int *)FUN_01045120(DAT_016e00d4,uVar14,(int)piVar9);
        pfVar17 = local_e4;
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 0x40))((void *)(piVar9), 5,&local_58,1);
          if (piStack_a8 != (int *)0x0) {
            piStack_b0 = piStack_a8;
            do {
              if (unaff_EBX < pfStack_ec) {
                pfVar17 = unaff_EBX + 1;
                if (unaff_EBX != (float *)0x0) {
                  *unaff_EBX = fStack_bc;
                }
              }
              else {
                eastl_sp_vector_allocator_DoInsertValue_013340(&stack0xffffff0c,unaff_EBX,&fStack_bc);
                pfVar17 = unaff_EBX;
              }
              if (pfVar17 < pfStack_ec) {
                pfVar20 = pfVar17 + 1;
                if (pfVar17 != (float *)0x0) {
                  *pfVar17 = ghidra_p2f((void *)(local_b8));
                }
              }
              else {
                eastl_sp_vector_allocator_DoInsertValue_013340(&stack0xffffff0c,pfVar17,&local_b8);
                pfVar20 = pfVar17;
              }
              if (pfVar20 < pfStack_ec) {
                unaff_EBX = pfVar20 + 1;
                if (pfVar20 != (float *)0x0) {
                  *pfVar20 = local_b4;
                }
              }
              else {
                eastl_sp_vector_allocator_DoInsertValue_013340(&stack0xffffff0c,pfVar20,&local_b4);
                unaff_EBX = pfVar20;
              }
              piStack_b0 = (int *)((int)piStack_b0 + -1);
              fStack_bc = local_4c + fStack_bc;
              local_b8 = (void *)ghidra_f2p((ghidra_p2f((void *)(local_b8)) + local_48));
              local_b4 = local_b4 + local_44;
            } while (piStack_b0 != (int *)0x0);
          }
          (**(code **)(*piVar9 + 0x44))((void *)(piVar9), 0xd,unaff_ESI,(int)piStack_a8 * 3);
          pfVar17 = unaff_EBX;
        }
        local_cc = *(int **)((int)this + 0x74);
        *(int *)((int)this + 0x74) = (int)local_cc + 1;
        piVar9 = *(int **)((int)local_b8 + 0x70);
        local_d0 = (int *)0x0;
        local_c8 = (float *)0x0;
        local_c0 = local_c0 & 0xffffff00;
        local_c4 = 1;
        uVar8 = FUN_01044bf0((int)local_b8);
        if ((char)uVar8 == '\0') {
          if (local_d0 != (int *)0x0) {
            (**(code **)(*local_d0 + 4))((void *)(local_d0));
          }
LAB_01048699: ;
          local_a0 = (int *)0x0;
        }
        else {
          local_c0 = local_c0 | 2;
          local_d4 = (int *)FUN_0067ddd0();
          piVar3 = local_d0;
          if (local_d0 != (int *)0x0) {
            local_d0 = (int *)0x0;
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
          cVar5 = (**(code **)(*local_d4 + 0x2c))((void *)(local_d4), 0xdcc022f7,0,&local_d0);
          if (cVar5 == '\0') {
            if (local_d0 != (int *)0x0) {
              (**(code **)(*local_d0 + 4))((void *)(local_d0));
            }
            goto LAB_01048699;
          }
          (**(code **)(*local_d0 + 8))((void *)(local_d0), 0);
          FUN_01045200((int *)&local_d0,piVar9);
          piStack_78 = local_d0;
          piStack_7c = piVar9;
          if (local_d0 != (int *)0x0) {
            (**(code **)*local_d0)((void *)(local_d0));
          }
          piStack_74 = local_cc;
          pfStack_70 = local_c8;
          uStack_88 = uStack_88 & 0xffffff00;
          iStack_6c = local_c4;
          uStack_68 = (undefined1)local_c0;
          FUN_01045490((void *)((int)this + 0x58),auStack_c,(uint *)&piStack_7c);
          if (piStack_78 != (int *)0x0) {
            (**(code **)(*piStack_78 + 4))((void *)(piStack_78));
          }
          piVar9 = local_cc;
          if (local_d0 != (int *)0x0) {
            (**(code **)(*local_d0 + 4))((void *)(local_d0));
          }
          local_a0 = piVar9;
        }
        local_d4 = *(int **)((int)local_b8 + 0x70);
        if (DAT_016e00d4 == (undefined1 *)0x0) {
          puVar18 = (undefined1 *)DoAllocateBuckets_e68c90(0x78,"Simulator",0);
          if (puVar18 == (undefined1 *)0x0) {
            DAT_016e00d4 = (undefined1 *)0x0;
          }
          else {
            *puVar18 = 0;
            puVar18[1] = 0;
            *(undefined4 *)(puVar18 + 0x20) = 0;
            *(undefined4 *)(puVar18 + 0x24) = 0;
            *(undefined4 *)(puVar18 + 0x28) = 0;
            *(undefined4 *)(puVar18 + 0x2c) = 0;
            *(undefined4 *)(puVar18 + 0x30) = 0;
            *(undefined4 *)(puVar18 + 0x34) = 0;
            *(undefined4 *)(puVar18 + 0x38) = 0;
            *(undefined4 *)(puVar18 + 0x3c) = 0;
            *(undefined4 *)(puVar18 + 0x40) = 0;
            *(undefined4 *)(puVar18 + 0x44) = 0;
            FUN_00ca09f0(puVar18 + 0x20,0);
            *(undefined4 *)(puVar18 + 0x4c) = 0x43fa0000;
            *(undefined4 *)(puVar18 + 0x50) = 1;
            *(undefined4 *)(puVar18 + 0x54) = 0;
            *(undefined4 *)(puVar18 + 0x60) = 0;
            puVar1 = puVar18 + 0x5c;
            *(undefined4 *)(puVar18 + 100) = 0;
            *(undefined4 *)(puVar18 + 0x68) = 0;
            *(undefined4 *)(puVar18 + 100) = 0;
            puVar18[0x68] = 0;
            *(undefined4 *)(puVar18 + 0x6c) = 0;
            *(undefined1 **)puVar1 = puVar1;
            *(undefined1 **)(puVar18 + 0x60) = puVar1;
            DAT_016e00d4 = puVar18;
          }
        }
        local_a4 = (int *)FUN_01045120(DAT_016e00d4,(uint)local_d4,(int)local_a0);
        piVar9 = local_e8;
        if (local_a4 != (int *)0x0) {
          (**(code **)(*local_a4 + 0x40))((void *)(local_a4), 5,&local_64,1);
          memcpy(unaff_ESI,pfVar17,0);
          piVar3 = piStack_a8;
          unaff_EBX = pfVar17 + -((int)pfVar17 - (int)unaff_ESI >> 2);
          for (piVar9 = piStack_a8; piVar9 != (int *)0x0; piVar9 = (int *)((int)piVar9 + -1)) {
            if (unaff_EBX < pfStack_ec) {
              pfVar17 = unaff_EBX + 1;
              if (unaff_EBX != (float *)0x0) {
                *unaff_EBX = fStack_bc;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_013340(&stack0xffffff0c,unaff_EBX,&fStack_bc);
              pfVar17 = unaff_EBX;
            }
            if (pfVar17 < pfStack_ec) {
              pfVar20 = pfVar17 + 1;
              if (pfVar17 != (float *)0x0) {
                *pfVar17 = ghidra_p2f((void *)(local_b8));
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_013340(&stack0xffffff0c,pfVar17,&local_b8);
              pfVar20 = pfVar17;
            }
            if (pfVar20 < pfStack_ec) {
              unaff_EBX = pfVar20 + 1;
              if (pfVar20 != (float *)0x0) {
                *pfVar20 = local_b4;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_013340(&stack0xffffff0c,pfVar20,&local_b4);
              unaff_EBX = pfVar20;
            }
            fStack_bc = fStack_bc - local_4c;
            local_b8 = (void *)ghidra_f2p((ghidra_p2f((void *)(local_b8)) - local_48));
            local_b4 = local_b4 - local_44;
          }
          (**(code **)(*piStack_b0 + 0x44))((void *)(piStack_b0), 0xd,unaff_ESI,(int)piVar3 * 3);
          piVar9 = unaff_ESI;
        }
        if ((piVar9 != (int *)0x0) && (piVar9[-1] != 0)) {
          FUN_00f47380((int)piVar9);
        }
      }
      piVar9 = eastl_RBTreeIncrement(local_98);
    } while (piVar9 != (int *)(local_80 + 8));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef pfStack_ec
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
#undef fStack_bc
#undef local_b8
#undef local_b4
#undef piStack_b0
#undef fStack_ac
#undef piStack_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_91
#undef local_90
#undef local_8c
#undef uStack_88
#undef uStack_84
#undef local_80
#undef piStack_7c
#undef piStack_78
#undef piStack_74
#undef pfStack_70
#undef iStack_6c
#undef uStack_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef uStack_28
#undef uStack_1c
#undef iStack_18
#undef iStack_14
#undef uStack_10
#undef auStack_c

// FUN_010488e0 @ 0x010488e0 (SporeApp(V2).c:1956232) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_010488e0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x30);
  extern undefined4 _DAT_00000070;
  undefined4 stack0xffffffc4;
  int *piVar1;
  char cVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined1 *puVar7;
  uint uVar8;
  int *unaff_EBP;
  int *unaff_EDI;
  float *pfVar9;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined1, 0x14)
#define auStack_c GHIDRA_FARR(uint, [3], 0xc)
  
  pvVar3 = (void *)FUN_01021300();
  iVar4 = FUN_00c31730(pvVar3);
  local_28 = *(int **)((int)this + 0x74);
  *(int *)((int)this + 0x74) = (int)local_28 + 1;
  local_2c = (int *)0x0;
  local_24 = (int *)param_1;
  local_1c = local_1c & 0xffffff00;
  if (iVar4 == 0) {
    local_20 = 1;
    piVar5 = _DAT_00000070;
  }
  else {
    local_20 = 0;
    piVar5 = (int *)XML_GetIdAttributeIndex_08d0e0(iVar4);
  }
  local_1c = local_1c | 3;
  piVar6 = (int *)FUN_0067ddd0();
  piVar1 = local_2c;
  if (local_2c != (int *)0x0) {
    local_2c = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), 0x7c2917e7,0,&local_2c);
  if (cVar2 == '\0') {
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    (**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI), 0);
    FUN_01045200((int *)&stack0xffffffc4,piVar5);
    local_28 = piVar5;
    local_24 = unaff_EBP;
    if (unaff_EBP != (int *)0x0) {
      (**(code **)*unaff_EBP)((void *)(unaff_EBP));
    }
    auStack_c[0] = auStack_c[0] & 0xffffff00;
    uStack_14 = GHIDRA_PART(uchar, local_2c, 0);
    FUN_01045490((void *)((int)this + 0x58),auStack_c,(uint *)&local_28);
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 4))((void *)(local_24));
    }
    if (unaff_EBP != (int *)0x0) {
      (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
    }
    if (unaff_EDI != (int *)0x0) {
      if (DAT_016e00d4 == (undefined1 *)0x0) {
        puVar7 = (undefined1 *)DoAllocateBuckets_e68c90(0x78,"Simulator",0);
        if (puVar7 == (undefined1 *)0x0) {
          DAT_016e00d4 = (undefined1 *)0x0;
        }
        else {
          DAT_016e00d4 = FUN_01046e40(puVar7);
        }
      }
      puVar7 = DAT_016e00d4;
      uVar8 = XML_GetIdAttributeIndex_08d0e0(iVar4);
      piVar5 = (int *)FUN_01045120(puVar7,uVar8,(int)unaff_EDI);
      if (piVar5 != (int *)0x0) {
        pfVar9 = (float *)&stack0xffffffc4;
        pvVar3 = (void *)FUN_01021300();
        FUN_00c32cd0(pvVar3,pfVar9);
        (**(code **)(*piVar5 + 0x40))((void *)(piVar5), 5,&stack0xffffffc4,1);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef uStack_14
#undef auStack_c

// FUN_01048aa0 @ 0x01048aa0 (SporeApp(V2).c:1956326) [ci_lift]
void FUN_01048aa0_ghidra(void *this, undefined4 param_1)
{
  *(undefined1 *)((int)this + 1) = 1;
  switch(param_1) {
  case 0: ;
    FUN_01047850(this,0);
    return;
  case 1: ;
    FUN_01047850(this,1);
    return;
  case 2: ;
    FUN_01047440(this,2);
    return;
  case 3: ;
    FUN_01045f90(this,3);
    FUN_010463b0(this);
    return;
  case 4: ;
    FUN_01045c80(this,4);
    return;
  case 5: ;
    FUN_010468f0(this,5);
    return;
  case 6: ;
    FUN_010488e0(this,6);
    FUN_01047300(this,6);
    FUN_01046160((int)this);
  }
  return;
}
