/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// EncodeBase64 @ 0x009415f0 (SporeApp(V2).c:845655)
undefined4 EncodeBase64(int param_1, uint param_2, int param_3, int *param_4)
{
  byte bVar1;
  int iVar2;
  undefined3 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int local_8;
  
  iVar8 = 0;
  local_8 = 0;
  iVar2 = 0;
  for (uVar5 = param_2 / 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    bVar1 = *(byte *)(iVar8 + param_1);
    uVar7 = (uint)*(byte *)(iVar8 + 1 + param_1);
    uVar6 = (uint)*(byte *)(iVar8 + 2 + param_1);
    *(char *)(iVar2 + param_3) =
         "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[(int)(uint)bVar1 >> 2];
    *(char *)(iVar2 + 1 + param_3) =
         "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
         [(int)uVar7 >> 4 | (bVar1 & 3) << 4];
    *(char *)(iVar2 + 2 + param_3) =
         "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
         [(int)uVar6 >> 6 | (uVar7 & 0xf) * 4];
    *(char *)(iVar2 + 3 + param_3) =
         "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[uVar6 & 0x3f];
    local_8 = local_8 + 4;
    iVar8 = iVar8 + 3;
    iVar4 = iVar2 + 4;
    if (0x48 < local_8) {
      *(undefined1 *)(iVar4 + param_3) = 10;
      iVar4 = iVar2 + 5;
      local_8 = 0;
    }
    iVar2 = iVar4;
  }
  uVar3 = (undefined3)((uint)param_4 >> 8);
  if (param_2 % 3 != 1) {
    if (param_2 % 3 == 2) {
      bVar1 = *(byte *)(iVar8 + param_1);
      uVar5 = (uint)*(byte *)(iVar8 + 1 + param_1);
      *(char *)(iVar2 + param_3) =
           "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[(int)(uint)bVar1 >> 2]
      ;
      *(char *)(iVar2 + 1 + param_3) =
           "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
           [(int)uVar5 >> 4 | (bVar1 & 3) << 4];
      *(char *)(iVar2 + 2 + param_3) =
           "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[(uVar5 & 0xf) * 4];
      *(undefined1 *)(iVar2 + 3 + param_3) = 0x3d;
      *param_4 = iVar2 + 4;
      return CONCAT31(uVar3,1);
    }
    *param_4 = iVar2;
    return CONCAT31((int3)((uint)param_3 >> 8),1);
  }
  bVar1 = *(byte *)(iVar8 + param_1);
  *(char *)(iVar2 + param_3) =
       "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[(int)(uint)bVar1 >> 2];
  *(char *)(iVar2 + 1 + param_3) =
       "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[(bVar1 & 3) * 0x10];
  *(undefined1 *)(iVar2 + 2 + param_3) = 0x3d;
  *(undefined1 *)(iVar2 + 3 + param_3) = 0x3d;
  *param_4 = iVar2 + 4;
  return CONCAT31(uVar3,1);
}

// FUN_00941a10 @ 0x00941a10 (SporeApp(V2).c:845821)
undefined4 FUN_00941a10(int *param_1, int *param_2)
{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int *this;
  int *piVar5;
  void *pvVar6;
  uint uVar7;
  
  this = param_2;
  iVar2 = *param_1;
  uVar7 = param_1[1] - iVar2;
  uVar4 = ((uint)((ulonglong)(uVar7 + 2) * 0xaaaaaaab >> 0x20) & 0xfffffffe) * 2;
  pvVar3 = (void *)param_2[1];
  param_1 = (int *)(uVar4 + 0x42 + uVar4 / 0x48);
  piVar5 = (int *)((int)pvVar3 - *param_2);
  if (param_1 < piVar5) {
    pvVar1 = (void *)(*param_2 + (int)param_1);
    if (pvVar1 != pvVar3) {
      memmove(pvVar1,pvVar3,1);
      this[1] = (int)pvVar1 + (this[1] - (int)pvVar3);
    }
  }
  else if (piVar5 < param_1) {
    FUN_0047bf30(param_2,(int)param_1 - (int)piVar5,0);
  }
  EncodeBase64(iVar2,uVar7,*this,(int *)&param_1);
  pvVar3 = (void *)this[1];
  piVar5 = (int *)((int)pvVar3 - *this);
  if (param_1 < piVar5) {
    pvVar1 = (void *)(*this + (int)param_1);
    if (pvVar1 != pvVar3) {
      pvVar6 = memmove(pvVar1,pvVar3,1);
      this[1] = (int)pvVar1 + (this[1] - (int)pvVar3);
      return CONCAT31((int3)((uint)pvVar6 >> 8),1);
    }
  }
  else if (piVar5 < param_1) {
    piVar5 = FUN_0047bf30(this,(int)param_1 - (int)piVar5,0);
  }
  return CONCAT31((int3)((uint)piVar5 >> 8),1);
}
