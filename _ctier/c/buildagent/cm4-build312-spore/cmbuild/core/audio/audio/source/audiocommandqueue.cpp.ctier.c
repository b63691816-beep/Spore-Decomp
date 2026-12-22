/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a0f880 @ 0x00a0f880 (SporeApp(V2).c:968593)
int FUN_00a0f880(void *this, uint *param_1, undefined4 *param_2, undefined4 *param_3, int *param_4)
{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = *param_1;
  if (*(uint *)((int)this + 0x10) <= uVar1) {
    return 0;
  }
  iVar4 = *(int *)((int)this + 8) + uVar1;
  iVar2 = *(int *)(iVar4 + 4);
  uVar3 = *(undefined4 *)(iVar4 + 8);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(*(int *)((int)this + 8) + uVar1);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar3;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = iVar2;
  }
  *param_1 = *param_1 + (iVar2 + 3U & 0xfffffffc) + 0xc;
  return iVar4 + 0xc;
}

// FUN_00a0f8e0 @ 0x00a0f8e0 (SporeApp(V2).c:968624)
int * FUN_00a0f8e0(void *this, int param_1, int *param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  piVar3 = *(int **)((int)this + 8);
  uVar4 = 0;
  if (*(uint *)((int)this + 0x14) != 0) {
    do {
      iVar1 = piVar3[1];
      piVar2 = piVar3 + 3;
      if (param_1 == *piVar3) {
        if (param_2 != (int *)0x0) {
          *param_2 = piVar3[2];
        }
        if (param_3 == (int *)0x0) {
          return piVar2;
        }
        *param_3 = iVar1;
        return piVar2;
      }
      uVar4 = uVar4 + 1;
      piVar3 = (int *)((int)piVar2 + (iVar1 + 3U & 0xfffffffc));
    } while (uVar4 < *(uint *)((int)this + 0x14));
  }
  return (int *)0x0;
}

// FUN_00a0fa50 @ 0x00a0fa50 (SporeApp(V2).c:968751)
bool FUN_00a0fa50(void *this, int param_1, int *param_2, int *param_3)
{
  int *piVar1;
  
  piVar1 = FUN_00a0f8e0(this,param_1,param_2,param_3);
  return piVar1 != (int *)0x0;
}

// FUN_00a0fa70 @ 0x00a0fa70 (SporeApp(V2).c:968762) [frame]
int FUN_00a0fa70(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint3 uVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  piVar1 = FUN_00a0f8e0(this,param_1,&param_1,(int *)&local_4);
  uVar2 = (uint3)((uint)piVar1 >> 8);
  if ((piVar1 != (int *)0x0) && (param_1 == 0)) {
    *param_2 = *piVar1;
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}
#undef local_4

// FUN_00a0fab0 @ 0x00a0fab0 (SporeApp(V2).c:968781) [frame]
int FUN_00a0fab0(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint3 uVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  piVar1 = FUN_00a0f8e0(this,param_1,&param_1,(int *)&local_4);
  uVar2 = (uint3)((uint)piVar1 >> 8);
  if ((piVar1 != (int *)0x0) && (param_1 == 1)) {
    *param_2 = *piVar1;
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}
#undef local_4

// FUN_00a0faf0 @ 0x00a0faf0 (SporeApp(V2).c:968800) [frame]
int FUN_00a0faf0(void *this, int param_1, void *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  void *pvVar1;
  void *pvVar2;
  int *_Src;
  uint3 uVar4;
  void *pvVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  _Src = FUN_00a0f8e0(this,param_1,&param_1,(int *)&local_4);
  pvVar2 = local_4;
  pvVar1 = param_2;
  uVar4 = (uint3)((uint)_Src >> 8);
  if ((_Src == (int *)0x0) || (param_1 != 3)) {
    return (uint)uVar4 << 8;
  }
  if ((param_3 != (uint *)0x0) && ((param_2 == (void *)0x0 || (*param_3 < (int)local_4 + 1U)))) {
    *param_3 = (int)local_4 + 1;
    return (uint)uVar4 << 8;
  }
  pvVar3 = memcpy(param_2,_Src,(size_t)local_4);
  *(undefined1 *)((int)pvVar2 + (int)pvVar1) = 0;
  return CONCAT31((int3)((uint)pvVar3 >> 8),1);
}
#undef local_4

// FUN_00a0fb60 @ 0x00a0fb60 (SporeApp(V2).c:968829) [frame]
uint FUN_00a0fb60(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  piVar1 = FUN_00a0f8e0(this,param_1,&param_1,(int *)&local_4);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  return (uint)piVar1 & (param_1 != 3) - 1;
}
#undef local_4

// FUN_00a0fb90 @ 0x00a0fb90 (SporeApp(V2).c:968845) [frame]
int FUN_00a0fb90(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint3 uVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  piVar1 = FUN_00a0f8e0(this,param_1,&param_1,(int *)&local_4);
  uVar2 = (uint3)((uint)piVar1 >> 8);
  if ((piVar1 != (int *)0x0) && (param_1 == 4)) {
    *param_2 = *piVar1;
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}
#undef local_4

// FUN_00a0fbd0 @ 0x00a0fbd0 (SporeApp(V2).c:968864) [frame]
int * FUN_00a0fbd0(void *this, int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  piVar1 = FUN_00a0f8e0(this,param_1,&param_1,(int *)&local_4);
  if ((piVar1 != (int *)0x0) && (param_1 == 5)) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = local_4;
    }
    return piVar1;
  }
  return (int *)0x0;
}
#undef local_4

// FUN_00a0fc10 @ 0x00a0fc10 (SporeApp(V2).c:968883) [frame]
uint FUN_00a0fc10(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  piVar3 = FUN_00a0f8e0(this,param_1,&param_1,(int *)&local_4);
  if ((piVar3 != (int *)0x0) && (param_1 == 6)) {
    iVar1 = piVar3[1];
    iVar2 = piVar3[2];
    *param_2 = *piVar3;
    param_2[1] = iVar1;
    param_2[2] = iVar2;
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  return (uint)piVar3 & 0xffffff00;
}
#undef local_4

// FUN_00a0fc60 @ 0x00a0fc60 (SporeApp(V2).c:968906) [frame]
uint FUN_00a0fc60(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  piVar9 = FUN_00a0f8e0(this,param_1,&param_1,(int *)&local_4);
  if ((piVar9 != (int *)0x0) && (param_1 == 7)) {
    iVar1 = piVar9[1];
    iVar2 = piVar9[2];
    iVar3 = piVar9[3];
    iVar4 = piVar9[4];
    iVar5 = piVar9[5];
    iVar6 = piVar9[6];
    iVar7 = piVar9[7];
    iVar8 = piVar9[8];
    *param_2 = *piVar9;
    param_2[1] = iVar1;
    param_2[2] = iVar2;
    param_2[3] = iVar3;
    param_2[4] = iVar4;
    param_2[5] = iVar5;
    param_2[6] = iVar6;
    param_2[7] = iVar7;
    param_2[8] = iVar8;
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  return (uint)piVar9 & 0xffffff00;
}
#undef local_4

// FUN_00a0fcf0 @ 0x00a0fcf0 (SporeApp(V2).c:968947) [frame]
int FUN_00a0fcf0(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint3 uVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  piVar1 = FUN_00a0f8e0(this,param_1,&param_1,(int *)&local_4);
  uVar2 = (uint3)((uint)piVar1 >> 8);
  if ((piVar1 != (int *)0x0) && (param_1 == 1)) {
    *piVar1 = param_2;
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}
#undef local_4

// FUN_00a0fd30 @ 0x00a0fd30 (SporeApp(V2).c:968966) [frame]
int FUN_00a0fd30(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint3 uVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  piVar1 = FUN_00a0f8e0(this,param_1,&param_1,(int *)&local_4);
  uVar2 = (uint3)((uint)piVar1 >> 8);
  if ((piVar1 != (int *)0x0) && (param_1 == 0)) {
    *piVar1 = param_2;
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}
#undef local_4

// FUN_00a0fd70 @ 0x00a0fd70 (SporeApp(V2).c:968985)
void FUN_00a0fd70(void *this, int param_1)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = *(int **)((int)this + 8);
  uVar2 = 0;
  if (*(uint *)((int)this + 0x14) != 0) {
    while( true ) {
      if (param_1 == *piVar1) break;
      uVar2 = uVar2 + 1;
      piVar1 = (int *)((int)(piVar1 + 3) + (piVar1[1] + 3U & 0xfffffffc));
      if (*(uint *)((int)this + 0x14) <= uVar2) {
        return;
      }
    }
    if (piVar1 + 3 != (int *)0x0) {
      *piVar1 = -1;
    }
  }
  return;
}
