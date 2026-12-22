/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008a2d60 @ 0x008a2d60 (SporeApp(V2).c:731171) [ci_lift, frame, vcall_this]
void FUN_008a2d60_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x20);
  uint *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  float fVar8;
  float fVar9;
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FARR(float, [2], 0x1c)
#define local_14 GHIDRA_FARR(float, [4], 0x14)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar5 = *(int *)(*(int *)((int)this + 0x430) + param_1 * 0xc);
  if (iVar5 == 0) {
    fVar8 = 0.0;
  }
  else {
    fVar8 = *(float *)(iVar5 + 0x26c);
  }
  FUN_00897ae0((void *)((int)this + 0x418),param_1,param_1 + param_2,(int *)&param_2,
               (int *)&local_20);
  if (param_2 < local_20) {
    iVar5 = param_2 << 5;
    uVar6 = param_2;
    uVar3 = 0;
    do {
      uVar2 = *(undefined2 *)(*(int *)((int)this + 0x444) + uVar6 * 2);
      puVar1 = (uint *)(*(int *)((int)this + 0x458) + uVar6 * 8);
      puVar7 = (undefined4 *)(*(int *)((int)this + 0x46c) + iVar5);
      if (((uVar6 != param_2) && ((*puVar1 & 0x10) == 0)) &&
         (cVar4 = (**(code **)(*(int *)*puVar7 + 0x40))((void *)(*puVar7), uVar3,uVar2,local_1c,*puVar1 >> 0xe & 1,1),
         cVar4 != '\0')) {
        *(float *)((int)this + 0x528) = *(float *)((int)this + 0x528) + local_1c[0];
      }
      if ((*puVar1 & 0x10) == 0) {
        (**(code **)(*(int *)*puVar7 + 0x34))((void *)(*puVar7), uVar2);
      }
      else {
        FUN_00898300(this,uVar6,local_14);
      }
      FUN_00897830(this,(int)puVar7,*(float *)((int)this + 0x528),local_14);
      fVar9 = fStack_4;
      if ((*puVar1 & 0xe0) == 0) {
        fVar9 = fStack_4 + fVar8;
      }
      fVar9 = *(float *)((int)this + 0x528) + fVar9;
      *(float *)((int)this + 0x528) = fVar9;
      if (*(float *)((int)this + 0x52c) <= fVar9 && fVar9 != *(float *)((int)this + 0x52c)) {
        *(float *)((int)this + 0x52c) = fVar9;
      }
      iVar5 = iVar5 + 0x20;
      *(undefined4 *)((int)this + 0x528) = *(undefined4 *)((int)this + 0x52c);
      uVar6 = uVar6 + 1;
      uVar3 = uVar2;
    } while (uVar6 < local_20);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_14
#undef fStack_4

// FUN_008a2ee0 @ 0x008a2ee0 (SporeApp(V2).c:731237)
undefined4 FUN_008a2ee0(void *this, int param_1, undefined4 param_2, ushort *param_3, undefined4 *param_4)
{
  bool bVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar2 = *(ushort *)(*(int *)((int)this + 0x41c) + param_1 * 2);
  uVar3 = IsCharZeroWidth(uVar2);
  if (*(int *)((int)this + 0x360) == 1) {
    uVar2 = *(ushort *)((int)this + 0x3ce);
  }
  else if (uVar2 == 0xa0) {
    uVar2 = 0x20;
  }
  else if (((char)uVar3 == '\0') || (*(char *)((int)this + 0x37e) == '\0')) {
    if (((uVar2 == 10) || (((uVar2 == 0xd || (uVar2 == 0x2029)) || (uVar2 == 0x85)))) ||
       (uVar2 == 0x2028)) {
      uVar2 = 0x200b;
    }
    else {
      if (*(char *)((int)this + 0x37d) != '\0') {
        bVar1 = FUN_00888090(uVar2,2);
        if (bVar1) {
          uVar2 = 0xfeff;
          goto LAB_008a2fb5;
        }
      }
      uVar4 = (*(int *)(*(int *)((int)this + 0x430) + 8 + param_1 * 0xc) << 0x10) >> 0x1c &
              0x80000001;
      bVar1 = uVar4 == 0;
      if ((int)uVar4 < 0) {
        bVar1 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (!bVar1) {
        uVar2 = EA_Text_GetMirrorChar(uVar2);
      }
    }
  }
  else {
    uVar2 = 0x5f;
  }
LAB_008a2fb5: ;
  *param_4 = 1;
  *param_3 = uVar2;
  return 1;
}

// FUN_008a3370 @ 0x008a3370 (SporeApp(V2).c:731508) [frame]
void FUN_008a3370(void *this, uint param_1, uint param_2, int param_3, uint param_4)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  uint uVar2;
  uint uVar3;
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FARR(undefined2, [32], 0x40)
  
  local_44 = *(int *)((int)this + 0x430) + param_1 * 0xc;
  uVar3 = 0;
  local_48 = 0;
  if (param_4 != 0) {
    do {
      iVar1 = local_48;
      uVar2 = Typesetter_GetGlyphsForChar((short *)(param_3 + uVar3 * 2),param_4 - uVar3,local_44,
                           local_40 + local_48,&local_48,0,0);
      FUN_008a3110(this,param_1,param_2,(short *)(param_3 + uVar3 * 2),uVar2,(int)(local_40 + iVar1)
                   ,local_48 - iVar1,(*(int *)(local_44 + 8) << 0x10) >> 0x1c);
      FUN_008a2d60(this,uVar3 + param_1,uVar2);
      uVar3 = uVar3 + uVar2;
    } while (uVar3 < param_4);
  }
  return;
}
#undef local_48
#undef local_44
#undef local_40

// FUN_008a3430 @ 0x008a3430 (SporeApp(V2).c:731537) [ci_lift, frame, unknown_ret]
undefined4 FUN_008a3430_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x40);
  uint uVar1;
  uint uVar2;
  uint uVar3;
#define local_40 GHIDRA_FARR(ushort, [32], 0x40)
  
  uVar1 = param_2;
  for (uVar3 = param_1; uVar3 < uVar1; uVar3 = uVar3 + uVar2) {
    uVar2 = FUN_008a2ee0(this,uVar3,uVar1,local_40,&param_1);
    FUN_008a3370(this,uVar3,uVar2,(int)local_40,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_40
