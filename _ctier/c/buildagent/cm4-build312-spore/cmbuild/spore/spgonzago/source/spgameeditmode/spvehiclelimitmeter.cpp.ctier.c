/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d07470 @ 0x00d07470 (SporeApp(V2).c:1450934) [ci_lift, frame, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined * *)GIMG(0x16e0d08))
void FUN_00d07470_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  float fVar9;
#define local_40 GHIDRA_FARR(undefined1, [64], 0x40)
  
  iVar3 = FUN_01021260();
  iVar7 = 0;
  piVar4 = (int *)FUN_00c71000(iVar3);
  iVar8 = piVar4[1] - *piVar4 >> 2;
  if (0 < iVar8) {
    do {
      iVar1 = *(int *)(*piVar4 + iVar7 * 4);
      iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x84);
      iVar5 = FUN_00ff0420(iVar1);
      if (iVar5 == iVar2) {
        FUN_005c65e0(iVar1);
        break;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar8);
  }
  fVar9 = *(float *)(iVar3 + 0x13c);
  FUN_00b3d430();
  FUN_00bbe470(fVar9);
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),0x6270a57,'\x01');
  if (piVar4 != (int *)0x0) {
    FUN_009399c0((int)local_40);
    (**(code **)(*piVar4 + 0x80))((void *)(piVar4), local_40);
  }
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),0x6270a58,'\x01');
  if (piVar4 != (int *)0x0) {
    iVar3 = *(int *)(iVar3 + 0x13c);
    FUN_00b3d430();
    iVar3 = FUN_00bbce40(iVar3);
    if (DAT_016e0d08 != (void *)0x0) {
      puVar6 = FUN_01049f50(DAT_016e0d08,iVar3);
      (**(code **)(*piVar4 + 0x80))((void *)(piVar4), puVar6);
    }
  }
  return;
}
#undef local_40
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_00d1e180 @ 0x00d1e180 (SporeApp(V2).c:1471443) [ci_lift, code_label, frame, vcall_this]
undefined4 FUN_00d1e180_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00d1e492();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)((int)this + 4);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 4) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  local_c[2] = 0x40464100;
  local_c[1] = 0x510a95b;
  local_c[0] = -0x66919c68;
  uVar4 = cSPUILayout_Init(*(void **)((int)this + 4),local_c,'\x01',0x5b598fa);
  if ((char)uVar4 == '\0') {
    return uVar4 & 0xffffff00;
  }
  FUN_008121b0(*(void **)((int)this + 4),param_1,'\x01',0x5b598fa);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x53439d0,'\x01');
  if (piVar3 != (int *)0x0) {
    pfVar5 = (float *)(**(code **)(*piVar3 + 0x34))((void *)(piVar3));
    (**(code **)(*piVar3 + 100))((void *)(piVar3), -(pfVar5[2] - *pfVar5),0);
  }
  pfVar5 = (float *)FUN_00b6f0c0();
  uVar4 = FUN_00458a40(pfVar5);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x6256751,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), uVar4);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x6256752,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), uVar4);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x6256755,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), uVar4);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x6256756,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), uVar4);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x6256753,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), uVar4);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x6256754,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), uVar4);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62583c0,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62583c1,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62583c4,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62583c5,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62583c2,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62583c3,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  iVar6 = FUN_00bd81d0(*(int *)((int)this + 8));
  if (iVar6 == 0) {
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62583c0,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
    iVar6 = 0x62583c1;
  }
  else if (iVar6 == 1) {
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62583c4,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
    iVar6 = 0x62583c5;
  }
  else {
    iVar6 = iVar6 + -2;
    if (iVar6 != 0) goto LAB_00d1e492;
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62583c2,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
    iVar6 = 0x62583c3;
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),iVar6,'\x01');
  iVar6 = 0;
  if (piVar3 != (int *)0x0) {
    iVar6 = (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  }
LAB_00d1e492: ;
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}
#undef local_c
