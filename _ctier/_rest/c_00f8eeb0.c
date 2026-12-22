/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00f8eeb0 @ 0x00f8eeb0 (SporeApp(V2).c:1836071)
void FUN_00f8eeb0(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_01490020;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}

// FUN_00f8eed0 @ 0x00f8eed0 (SporeApp(V2).c:1836086)
void FUN_00f8eed0(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_01490028;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}

// FUN_00f8eef0 @ 0x00f8eef0 (SporeApp(V2).c:1836101)
void * FUN_00f8eef0(int param_1, void *param_2, int param_3)
{
  void *_Dst;
  
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)FUN_00f473d0(param_1 * 4,0x80,0,"Simulator",0);
  }
  memcpy(_Dst,param_2,param_3 - (int)param_2);
  return _Dst;
}

// FUN_00f8ef50 @ 0x00f8ef50 (SporeApp(V2).c:1836118)
void FUN_00f8ef50(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  size_t sVar8;
  undefined4 *puVar9;
  void *local_8;
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 2) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 2;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar5 = iVar4 + param_2;
    if (uVar5 < uVar3) {
      uVar5 = uVar3;
    }
    if (uVar5 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (void *)FUN_00f473d0(uVar5 * 4,0x80,0,"Simulator",0);
    }
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar6 = memcpy(local_8,*(void **)this,sVar8);
    puVar2 = (undefined4 *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    uVar1 = *param_3;
    uVar3 = param_2;
    puVar9 = puVar2;
    if (param_2 != 0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar9 = uVar1;
        puVar9 = puVar9 + 1;
      }
    }
    sVar8 = *(int *)((int)this + 4) - (int)param_1;
    pvVar6 = memcpy(puVar2 + param_2,param_1,sVar8);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(void **)this = local_8;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_8 + uVar5 * 4);
  }
  else if (param_2 != 0) {
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 2;
    if (param_2 < uVar3) {
      puVar9 = puVar2 + -param_2;
      memcpy(puVar2,puVar9,(int)puVar2 - (int)puVar9);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      memmove(puVar2 + -((int)puVar9 - (int)param_1 >> 2),param_1,(int)puVar9 - (int)param_1);
      puVar2 = param_1 + param_2;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
    else {
      iVar7 = param_2 - uVar3;
      iVar4 = iVar7;
      puVar9 = puVar2;
      if (iVar7 != 0) {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = uVar1;
          puVar9 = puVar9 + 1;
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 4;
      memcpy(*(void **)((int)this + 4),param_1,(int)puVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 4;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
  }
  return;
}

// FUN_00f8f130 @ 0x00f8f130 (SporeApp(V2).c:1836215)
void FUN_00f8f130(void *this, undefined4 *param_1, uint param_2, undefined2 *param_3)
{
  undefined2 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  size_t sVar7;
  undefined2 *_Src;
  uint uVar8;
  undefined4 *puVar9;
  void *local_8;
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 1) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 1;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar8 = iVar4 + param_2;
    if (uVar8 < uVar3) {
      uVar8 = uVar3;
    }
    if (uVar8 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (void *)FUN_00f473d0(uVar8 * 2,0x80,0,"Simulator",0);
    }
    sVar7 = (int)param_1 - (int)*(void **)this;
    pvVar5 = memcpy(local_8,*(void **)this,sVar7);
    puVar2 = (undefined4 *)((int)pvVar5 + ((int)sVar7 >> 1) * 2);
    uVar1 = *param_3;
    if (param_2 != 0) {
      puVar9 = puVar2;
      for (uVar3 = param_2 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar9 = CONCAT22(uVar1,uVar1);
        puVar9 = puVar9 + 1;
      }
      for (uVar3 = (uint)((param_2 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined2 *)puVar9 = uVar1;
        puVar9 = (undefined4 *)((int)puVar9 + 2);
      }
    }
    sVar7 = *(int *)((int)this + 4) - (int)param_1;
    pvVar5 = memcpy((undefined2 *)((int)puVar2 + param_2 * 2),param_1,sVar7);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(void **)this = local_8;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar7 >> 1) * 2);
    *(void **)((int)this + 8) = (void *)((int)local_8 + uVar8 * 2);
  }
  else if (param_2 != 0) {
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 1;
    if (param_2 < uVar3) {
      _Src = (undefined2 *)((int)puVar2 + param_2 * -2);
      memcpy(puVar2,_Src,(int)puVar2 - (int)_Src);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 2;
      memmove((undefined2 *)((int)puVar2 + ((int)_Src - (int)param_1 >> 1) * -2),param_1,
              (int)_Src - (int)param_1);
      puVar2 = (undefined4 *)(param_2 * 2 + (int)param_1);
      if (param_1 != puVar2) {
        do {
          *(undefined2 *)param_1 = uVar1;
          param_1 = (undefined4 *)((int)param_1 + 2);
        } while (param_1 != puVar2);
        return;
      }
    }
    else {
      uVar8 = param_2 - uVar3;
      if (uVar8 != 0) {
        puVar9 = puVar2;
        for (uVar6 = uVar8 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar9 = CONCAT22(uVar1,uVar1);
          puVar9 = puVar9 + 1;
        }
        for (uVar6 = (uint)((uVar8 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined2 *)puVar9 = uVar1;
          puVar9 = (undefined4 *)((int)puVar9 + 2);
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar8 * 2;
      memcpy(*(void **)((int)this + 4),param_1,(int)puVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 2;
      if (param_1 != puVar2) {
        do {
          *(undefined2 *)param_1 = uVar1;
          param_1 = (undefined4 *)((int)param_1 + 2);
        } while (param_1 != puVar2);
        return;
      }
    }
  }
  return;
}

// FUN_00f8f330 @ 0x00f8f330 (SporeApp(V2).c:1836320)
void FUN_00f8f330(void *this, void *param_1, void *param_2, byte *param_3)
{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  size_t sVar7;
  
  pvVar5 = param_2;
  iVar3 = *(int *)((int)this + 4);
  if ((void *)(*(int *)((int)this + 8) - iVar3) < param_2) {
    iVar3 = iVar3 - *(int *)this;
    uVar6 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar6 = 1;
    }
    uVar4 = iVar3 + (int)param_2;
    if (uVar4 < uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)FUN_00f473d0(uVar4,0x80,0,"Simulator",0);
    }
    sVar7 = (int)param_1 - (int)*(void **)this;
    pvVar2 = memcpy(param_2,*(void **)this,sVar7);
    pvVar2 = (void *)((int)pvVar2 + sVar7);
    param_3 = (byte *)CONCAT31(GHIDRA_PART(uint3, param_3, 1),*param_3);
    if (pvVar5 != (void *)0x0) {
      memset(pvVar2,(int)param_3,(size_t)pvVar5);
    }
    sVar7 = *(int *)((int)this + 4) - (int)param_1;
    pvVar5 = memcpy((void *)((int)pvVar2 + (int)pvVar5),param_1,sVar7);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(void **)this = param_2;
    *(size_t *)((int)this + 4) = (int)pvVar5 + sVar7;
    *(uint *)((int)this + 8) = (int)param_2 + uVar4;
  }
  else if (param_2 != (void *)0x0) {
    bVar1 = *param_3;
    pvVar5 = *(void **)((int)this + 4);
    pvVar2 = (void *)(iVar3 - (int)param_1);
    param_3 = (byte *)CONCAT31(GHIDRA_PART(uint3, param_3, 1),bVar1);
    if (pvVar2 <= param_2) {
      if ((int)param_2 - (int)pvVar2 != 0) {
        memset(pvVar5,(int)param_3,(int)param_2 - (int)pvVar2);
      }
      *(int *)((int)this + 4) = (int)param_2 + (*(int *)((int)this + 4) - (int)pvVar2);
      memcpy(*(void **)((int)this + 4),param_1,(int)pvVar5 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar2;
      memset(param_1,(uint)bVar1,(int)pvVar5 - (int)param_1);
      return;
    }
    pvVar2 = (void *)((int)pvVar5 - (int)param_2);
    memcpy(pvVar5,pvVar2,(int)pvVar5 - (int)pvVar2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_2;
    memmove((void *)(((int)pvVar5 - (int)pvVar2) + (int)param_1),param_1,(int)pvVar2 - (int)param_1)
    ;
    memset(param_1,(uint)bVar1,(size_t)param_2);
    return;
  }
  return;
}

// FUN_00f8f4d0 @ 0x00f8f4d0 (SporeApp(V2).c:1836393)
void FUN_00f8f4d0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  size_t sVar8;
  undefined4 *puVar9;
  void *local_8;
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 2) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 2;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar5 = iVar4 + param_2;
    if (uVar5 < uVar3) {
      uVar5 = uVar3;
    }
    if (uVar5 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (void *)FUN_00f473d0(uVar5 * 4,0x80,0,"Simulator",0);
    }
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar6 = memcpy(local_8,*(void **)this,sVar8);
    puVar2 = (undefined4 *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    uVar1 = *param_3;
    uVar3 = param_2;
    puVar9 = puVar2;
    if (param_2 != 0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar9 = uVar1;
        puVar9 = puVar9 + 1;
      }
    }
    sVar8 = *(int *)((int)this + 4) - (int)param_1;
    pvVar6 = memcpy(puVar2 + param_2,param_1,sVar8);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(void **)this = local_8;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_8 + uVar5 * 4);
  }
  else if (param_2 != 0) {
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 2;
    if (param_2 < uVar3) {
      puVar9 = puVar2 + -param_2;
      memcpy(puVar2,puVar9,(int)puVar2 - (int)puVar9);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      memmove(puVar2 + -((int)puVar9 - (int)param_1 >> 2),param_1,(int)puVar9 - (int)param_1);
      puVar2 = param_1 + param_2;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
    else {
      iVar7 = param_2 - uVar3;
      iVar4 = iVar7;
      puVar9 = puVar2;
      if (iVar7 != 0) {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = uVar1;
          puVar9 = puVar9 + 1;
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 4;
      memcpy(*(void **)((int)this + 4),param_1,(int)puVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 4;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
  }
  return;
}

// FUN_00f8f6d0 @ 0x00f8f6d0 (SporeApp(V2).c:1836490) [frame]
void FUN_00f8f6d0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0xc) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0xc;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)FUN_00f473d0(param_2 * 0xc,0x80,0,"Simulator",0);
    }
    puVar4 = (undefined4 *)FUN_007ec550(*(undefined4 **)this,param_1,puVar3);
    FUN_006a4100(puVar4,uVar2,param_3);
    uVar5 = FUN_007ec550(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 3);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 3;
  }
  else if (param_2 != 0) {
    local_c = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[1];
    local_4 = param_3[2];
    uVar6 = (iVar7 - (int)param_1) / 0xc;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0xc;
      iVar1 = param_2 * -3;
      FUN_004797a0(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_00abced0((int)param_1,(int)(puVar3 + iVar1),puVar3);
      FUN_00a177f0(puVar4,puVar4 + uVar2 * 3,&local_c);
      return;
    }
    iVar7 = param_2 - uVar6;
    FUN_006a4100(puVar3,iVar7,&local_c);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0xc;
    FUN_004797a0(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0xc;
    FUN_00a177f0(puVar4,puVar3,&local_c);
    return;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00f8f8a0 @ 0x00f8f8a0 (SporeApp(V2).c:1836562)
int * FUN_00f8f8a0(void *this, int *param_1)
{
  void *_Dst;
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != this) {
    pvVar2 = (void *)*param_1;
    _Dst = *(void **)this;
    iVar1 = param_1[1];
    uVar4 = iVar1 - (int)pvVar2 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)_Dst >> 2) < uVar4) {
      pvVar2 = FUN_00f8eef0(uVar4,pvVar2,iVar1);
      if (*(int *)this != 0) {
        FUN_00f47380(*(int *)this);
      }
      *(void **)this = pvVar2;
      *(void **)((int)this + 8) = (void *)((int)pvVar2 + uVar4 * 4);
      *(void **)((int)this + 4) = (void *)((int)pvVar2 + uVar4 * 4);
      return this;
    }
    uVar3 = *(int *)((int)this + 4) - (int)_Dst >> 2;
    if (uVar3 < uVar4) {
      memcpy(_Dst,pvVar2,uVar3 * 4);
      pvVar2 = (void *)(*param_1 + ((int)*(void **)((int)this + 4) - *(int *)this >> 2) * 4);
      memcpy(*(void **)((int)this + 4),pvVar2,param_1[1] - (int)pvVar2);
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
      return this;
    }
    memcpy(_Dst,pvVar2,iVar1 - (int)pvVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
  }
  return this;
}

// FUN_00f8f970 @ 0x00f8f970 (SporeApp(V2).c:1836602)
void FUN_00f8f970(undefined4 *param_1)
{
  void *_Src;
  void *_Dst;
  
  *param_1 = &PTR_FUN_01490010;
  _Src = (void *)param_1[5];
  _Dst = (void *)param_1[4];
  memcpy(_Dst,_Src,0);
  param_1[5] = param_1[5] + ((int)_Src - (int)_Dst >> 2) * -4;
  if (param_1[4] != 0) {
    FUN_00f47380(param_1[4]);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00f8f9c0 @ 0x00f8f9c0 (SporeApp(V2).c:1836622)
void FUN_00f8f9c0(undefined4 *param_1)
{
  void *_Src;
  void *_Dst;
  
  *param_1 = &PTR_FUN_01490018;
  _Src = (void *)param_1[5];
  _Dst = (void *)param_1[4];
  memcpy(_Dst,_Src,0);
  param_1[5] = param_1[5] + ((int)_Src - (int)_Dst >> 1) * -2;
  if (param_1[4] != 0) {
    FUN_00f47380(param_1[4]);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00f8fa10 @ 0x00f8fa10 (SporeApp(V2).c:1836642)
undefined4 * FUN_00f8fa10(void *this, int param_1, int param_2)
{
  uint _Size;
  void *_Dst;
  
  *(int *)((int)this + 8) = param_1;
  _Size = param_1 * param_1 * 6;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_01490020;
  if (_Size == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)FUN_00f473d0(_Size,0x80,0,"Simulator",0);
  }
  *(void **)((int)this + 0x10) = _Dst;
  *(void **)((int)this + 0x14) = _Dst;
  *(void **)((int)this + 0x18) = (void *)((int)_Dst + _Size);
  if (_Size != 0) {
    memset(_Dst,param_2,_Size);
  }
  *(uint *)((int)this + 0x14) = *(int *)((int)this + 0x10) + _Size;
  return this;
}

// FUN_00f8fa90 @ 0x00f8fa90 (SporeApp(V2).c:1836670)
void FUN_00f8fa90(undefined4 *param_1)
{
  void *_Src;
  void *_Dst;
  
  *param_1 = &PTR_FUN_01490020;
  _Src = (void *)param_1[5];
  _Dst = (void *)param_1[4];
  memcpy(_Dst,_Src,0);
  param_1[5] = (int)_Dst + (param_1[5] - (int)_Src);
  if (param_1[4] != 0) {
    FUN_00f47380(param_1[4]);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00f8fad0 @ 0x00f8fad0 (SporeApp(V2).c:1836690)
void FUN_00f8fad0(undefined4 *param_1)
{
  int *this;
  
  this = param_1 + 4;
  *param_1 = &PTR_FUN_01490028;
  FUN_009e0480(this,(undefined4 *)*this,(undefined4 *)param_1[5]);
  if (*this != 0) {
    FUN_00f47380(*this);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00f8fb10 @ 0x00f8fb10 (SporeApp(V2).c:1836707)
undefined4 * FUN_00f8fb10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  void *_Src;
  void *_Dst;
  
  *(undefined ***)this = &PTR_FUN_01490010;
  _Src = *(void **)((int)this + 0x14);
  _Dst = *(void **)((int)this + 0x10);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + ((int)_Src - (int)_Dst >> 2) * -4;
  if (*(int *)((int)this + 0x10) != 0) {
    FUN_00f47380(*(int *)((int)this + 0x10));
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f8fb70 @ 0x00f8fb70 (SporeApp(V2).c:1836730)
undefined4 * FUN_00f8fb70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  void *_Src;
  void *_Dst;
  
  *(undefined ***)this = &PTR_FUN_01490018;
  _Src = *(void **)((int)this + 0x14);
  _Dst = *(void **)((int)this + 0x10);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + ((int)_Src - (int)_Dst >> 1) * -2;
  if (*(int *)((int)this + 0x10) != 0) {
    FUN_00f47380(*(int *)((int)this + 0x10));
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f8fbd0 @ 0x00f8fbd0 (SporeApp(V2).c:1836753)
undefined4 * FUN_00f8fbd0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  void *_Src;
  void *_Dst;
  
  *(undefined ***)this = &PTR_FUN_01490020;
  _Src = *(void **)((int)this + 0x14);
  _Dst = *(void **)((int)this + 0x10);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 0x14) = (int)_Dst + (*(int *)((int)this + 0x14) - (int)_Src);
  if (*(int *)((int)this + 0x10) != 0) {
    FUN_00f47380(*(int *)((int)this + 0x10));
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f8fc30 @ 0x00f8fc30 (SporeApp(V2).c:1836776)
undefined4 * FUN_00f8fc30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int *this_00;
  
  this_00 = (int *)((int)this + 0x10);
  *(undefined ***)this = &PTR_FUN_01490028;
  FUN_009e0480(this_00,(undefined4 *)*this_00,*(undefined4 **)((int)this + 0x14));
  if (*this_00 != 0) {
    FUN_00f47380(*this_00);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f8fc80 @ 0x00f8fc80 (SporeApp(V2).c:1836796)
void FUN_00f8fc80(void *this, uint param_1)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 2;
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    param_1 = 0;
    FUN_00f8ef50(this,_Src,uVar1,&param_1);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00f8fce0 @ 0x00f8fce0 (SporeApp(V2).c:1836819)
void FUN_00f8fce0(void *this, uint param_1)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 1;
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    param_1 = 0;
    FUN_00f8f130(this,_Src,uVar1,(undefined2 *)&param_1);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 2);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 1) * -2;
  return;
}

// FUN_00f8fd40 @ 0x00f8fd40 (SporeApp(V2).c:1836842)
void FUN_00f8fd40(void *this, uint param_1)
{
  void *_Src;
  int iVar1;
  void *pvVar2;
  
  _Src = *(void **)((int)this + 4);
  iVar1 = *(int *)this;
  if ((uint)((int)_Src - iVar1) < param_1) {
    pvVar2 = (void *)((iVar1 - (int)_Src) + param_1);
    param_1 = param_1 & 0xffffff00;
    FUN_00f8f330(this,_Src,pvVar2,(byte *)&param_1);
    return;
  }
  pvVar2 = (void *)(iVar1 + param_1);
  memcpy(pvVar2,_Src,0);
  *(int *)((int)this + 4) = (int)pvVar2 + (*(int *)((int)this + 4) - (int)_Src);
  return;
}

// FUN_00f8fd90 @ 0x00f8fd90 (SporeApp(V2).c:1836865)
void FUN_00f8fd90(void *this, uint param_1)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 2;
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    param_1 = 0;
    FUN_00f8f4d0(this,_Src,uVar1,&param_1);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00f8fdf0 @ 0x00f8fdf0 (SporeApp(V2).c:1836888) [frame]
void FUN_00f8fdf0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0xc) < param_1) {
    FUN_00f8f6d0(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0xc,local_c);
    return;
  }
  FUN_009e0480(this,(undefined4 *)(iVar2 + param_1 * 0xc),puVar1);
  return;
}
#undef local_c

// FUN_00f918d0 @ 0x00f918d0 (SporeApp(V2).c:1837404) [frame]
void FUN_00f918d0(int param_1)
{
  GHIDRA_FRAME(0x50);
  undefined1 *puVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
#define local_49 GHIDRA_FVAR(byte, 0x49)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(undefined1 *, 0x40)
#define local_3c GHIDRA_FVAR(undefined1 *, 0x3c)
#define local_38 GHIDRA_FVAR(void *, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  uVar4 = *(uint *)(param_1 + 8);
  iVar6 = uVar4 * uVar4;
  local_14 = (void *)0x0;
  local_10 = (void *)0x0;
  local_c = 0;
  local_48 = uVar4;
  local_28 = iVar6;
  if (iVar6 * 6 == 0) {
    memcpy((void *)0x0,(void *)0x0,0);
    local_10 = (void *)0x0;
  }
  else {
    local_49 = 0;
    FUN_004c10e0(&local_14,(void *)0x0,iVar6 * 6,&local_49);
  }
  local_18 = (uVar4 - 1) * uVar4;
  uVar5 = 0;
  local_38 = (void *)(local_18 + (int)local_14);
  local_3c = (undefined1 *)((int)local_14 + uVar4);
  local_1c = iVar6 + -1 + (int)local_14;
  local_44 = 0;
  local_20 = local_3c;
  do {
    if (1 < (int)(uVar4 - 1)) {
      local_40 = local_3c;
      uVar7 = 1;
      do {
        iVar6 = *(int *)(param_1 + 8);
        local_2c = 1;
        local_34 = uVar5;
        local_30 = uVar7;
        if (((uVar7 | 1) & ~(iVar6 - 1U)) != 0) {
          FUN_00684ca0(iVar6,&local_34,&local_2c,(int *)&local_30,(int *)0x0,(int *)0x0);
        }
        iVar3 = *(int *)(param_1 + 8);
        local_49 = *(byte *)((iVar6 * local_34 + local_30) * iVar6 + *(int *)(param_1 + 0x10) +
                            local_2c);
        local_34 = 0xfffffffe;
        local_30 = uVar7;
        local_2c = uVar5;
        if (((uVar7 | 0xfffffffe) & ~(iVar3 - 1U)) != 0) {
          FUN_00684ca0(iVar3,&local_2c,&local_34,(int *)&local_30,(int *)0x0,(int *)0x0);
        }
        *local_40 = (char)((ulonglong)
                           ((longlong)
                            (int)((uint)*(byte *)((iVar3 * local_2c + local_30) * iVar3 +
                                                  *(int *)(param_1 + 0x10) + local_34) +
                                 (uint)local_49 * 2) * 0x55555556) >> 0x20);
        iVar6 = *(int *)(param_1 + 8);
        local_2c = local_48 - 2;
        local_34 = uVar7;
        local_30 = uVar5;
        if ((~(iVar6 - 1U) & (local_2c | uVar7)) != 0) {
          FUN_00684ca0(iVar6,&local_30,&local_2c,(int *)&local_34,(int *)0x0,(int *)0x0);
        }
        iVar3 = *(int *)(param_1 + 8);
        local_49 = *(byte *)((iVar6 * local_30 + local_34) * iVar6 + *(int *)(param_1 + 0x10) +
                            local_2c);
        local_2c = local_48 + 1;
        local_34 = uVar7;
        local_30 = uVar5;
        if ((~(iVar3 - 1U) & (local_2c | uVar7)) != 0) {
          FUN_00684ca0(iVar3,&local_30,&local_2c,(int *)&local_34,(int *)0x0,(int *)0x0);
        }
        uVar7 = uVar7 + 1;
        local_40[local_48 - 1] =
             (char)((ulonglong)
                    ((longlong)
                     (int)((uint)*(byte *)((iVar3 * local_30 + local_34) * iVar3 +
                                           *(int *)(param_1 + 0x10) + local_2c) + (uint)local_49 * 2
                          ) * 0x55555556) >> 0x20);
        local_40 = local_40 + local_48;
        uVar4 = local_48;
      } while ((int)uVar7 < (int)(local_48 - 1));
    }
    uVar7 = 1;
    if (1 < (int)(uVar4 - 1)) {
      local_40 = (undefined1 *)(local_44 + (int)local_14);
      local_24 = (int)local_38 + local_44;
      do {
        iVar6 = *(int *)(param_1 + 8);
        local_30 = 1;
        local_34 = uVar7;
        local_2c = uVar5;
        if (((uVar7 | 1) & ~(iVar6 - 1U)) != 0) {
          FUN_00684ca0(iVar6,&local_2c,&local_34,(int *)&local_30,(int *)0x0,(int *)0x0);
        }
        iVar3 = *(int *)(param_1 + 8);
        local_49 = *(byte *)((iVar6 * local_2c + local_30) * iVar6 + *(int *)(param_1 + 0x10) +
                            local_34);
        local_30 = 0xfffffffe;
        local_34 = uVar7;
        local_2c = uVar5;
        if (((uVar7 | 0xfffffffe) & ~(iVar3 - 1U)) != 0) {
          FUN_00684ca0(iVar3,&local_2c,&local_34,(int *)&local_30,(int *)0x0,(int *)0x0);
        }
        local_40[uVar7] =
             (char)((ulonglong)
                    ((longlong)
                     (int)((uint)*(byte *)((iVar3 * local_2c + local_30) * iVar3 +
                                           *(int *)(param_1 + 0x10) + local_34) + (uint)local_49 * 2
                          ) * 0x55555556) >> 0x20);
        iVar6 = *(int *)(param_1 + 8);
        local_2c = local_48 - 2;
        local_34 = uVar7;
        local_30 = uVar5;
        if (((local_2c | uVar7) & ~(iVar6 - 1U)) != 0) {
          FUN_00684ca0(iVar6,&local_30,&local_34,(int *)&local_2c,(int *)0x0,(int *)0x0);
        }
        iVar3 = *(int *)(param_1 + 8);
        local_49 = *(byte *)((iVar6 * local_30 + local_2c) * iVar6 + *(int *)(param_1 + 0x10) +
                            local_34);
        local_2c = local_48 + 1;
        local_34 = uVar7;
        local_30 = uVar5;
        if ((~(iVar3 - 1U) & (local_2c | uVar7)) != 0) {
          FUN_00684ca0(iVar3,&local_30,&local_34,(int *)&local_2c,(int *)0x0,(int *)0x0);
        }
        uVar7 = uVar7 + 1;
        *(char *)(local_24 + -1 + uVar7) =
             (char)((ulonglong)
                    ((longlong)
                     (int)((uint)*(byte *)((iVar3 * local_30 + local_2c) * iVar3 +
                                           *(int *)(param_1 + 0x10) + local_34) + (uint)local_49 * 2
                          ) * 0x55555556) >> 0x20);
        uVar4 = local_48;
      } while ((int)uVar7 < (int)(local_48 - 1));
    }
    iVar6 = *(int *)(param_1 + 8);
    local_34 = 1;
    local_30 = 1;
    local_2c = uVar5;
    if ((~((char)iVar6 - 1U) & 1) != 0) {
      FUN_00684ca0(iVar6,&local_2c,&local_34,(int *)&local_30,(int *)0x0,(int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    local_49 = *(byte *)((iVar6 * local_2c + local_30) * iVar6 + *(int *)(param_1 + 0x10) + local_34
                        );
    local_34 = 0xfffffffe;
    local_30 = 0xfffffffe;
    local_2c = uVar5;
    if ((~(iVar3 - 1U) & 0xfffffffe) != 0) {
      FUN_00684ca0(iVar3,&local_2c,&local_34,(int *)&local_30,(int *)0x0,(int *)0x0);
    }
    uVar4 = uVar4 - 2;
    *(char *)(local_44 + (int)local_14) =
         (char)((ulonglong)
                ((longlong)
                 (int)((uint)*(byte *)((iVar3 * local_2c + local_30) * iVar3 +
                                       *(int *)(param_1 + 0x10) + local_34) + (uint)local_49 * 2) *
                0x55555556) >> 0x20);
    iVar6 = *(int *)(param_1 + 8);
    local_34 = 1;
    local_2c = uVar4;
    local_30 = uVar5;
    if (((uVar4 | 1) & ~(iVar6 - 1U)) != 0) {
      FUN_00684ca0(iVar6,&local_30,&local_2c,(int *)&local_34,(int *)0x0,(int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    local_49 = *(byte *)((iVar6 * local_30 + local_34) * iVar6 + *(int *)(param_1 + 0x10) + local_2c
                        );
    local_2c = local_48 + 1;
    local_34 = 0xfffffffe;
    local_30 = uVar5;
    if (((local_2c | 0xfffffffe) & ~(iVar3 - 1U)) != 0) {
      FUN_00684ca0(iVar3,&local_30,&local_2c,(int *)&local_34,(int *)0x0,(int *)0x0);
    }
    local_20[local_44 + -1] =
         (char)((ulonglong)
                ((longlong)
                 (int)((uint)*(byte *)((iVar3 * local_30 + local_34) * iVar3 +
                                       *(int *)(param_1 + 0x10) + local_2c) + (uint)local_49 * 2) *
                0x55555556) >> 0x20);
    iVar6 = *(int *)(param_1 + 8);
    local_34 = 1;
    local_2c = uVar4;
    local_30 = uVar5;
    if (((uVar4 | 1) & ~(iVar6 - 1U)) != 0) {
      FUN_00684ca0(iVar6,&local_30,&local_34,(int *)&local_2c,(int *)0x0,(int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    local_49 = *(byte *)((iVar6 * local_30 + local_2c) * iVar6 + *(int *)(param_1 + 0x10) + local_34
                        );
    local_2c = local_48 + 1;
    local_34 = 0xfffffffe;
    local_30 = uVar5;
    if (((local_2c | 0xfffffffe) & ~(iVar3 - 1U)) != 0) {
      FUN_00684ca0(iVar3,&local_30,&local_34,(int *)&local_2c,(int *)0x0,(int *)0x0);
    }
    *(char *)((int)local_38 + local_44) =
         (char)((ulonglong)
                ((longlong)
                 (int)((uint)*(byte *)((iVar3 * local_30 + local_2c) * iVar3 +
                                       *(int *)(param_1 + 0x10) + local_34) + (uint)local_49 * 2) *
                0x55555556) >> 0x20);
    iVar6 = *(int *)(param_1 + 8);
    local_30 = uVar4;
    local_2c = uVar4;
    local_34 = uVar5;
    if ((uVar4 & ~(iVar6 - 1U)) != 0) {
      FUN_00684ca0(iVar6,&local_34,&local_30,(int *)&local_2c,(int *)0x0,(int *)0x0);
    }
    iVar3 = *(int *)(param_1 + 8);
    local_49 = *(byte *)((iVar6 * local_34 + local_2c) * iVar6 + *(int *)(param_1 + 0x10) + local_30
                        );
    local_30 = local_48 + 1;
    local_34 = uVar5;
    local_2c = local_30;
    if ((local_30 & ~(iVar3 - 1U)) != 0) {
      FUN_00684ca0(iVar3,&local_34,&local_30,(int *)&local_2c,(int *)0x0,(int *)0x0);
    }
    pvVar2 = local_14;
    *(char *)(local_44 + local_1c) =
         (char)((ulonglong)
                ((longlong)
                 (int)((uint)*(byte *)((iVar3 * local_34 + local_2c) * iVar3 + local_30 +
                                      *(int *)(param_1 + 0x10)) + (uint)local_49 * 2) * 0x55555556)
               >> 0x20);
    local_3c = local_3c + local_28;
    uVar5 = uVar5 + 1;
    local_44 = local_44 + local_28;
    uVar4 = local_48;
  } while ((int)uVar5 < 6);
  iVar6 = 0;
  local_30 = 6;
  do {
    if (0 < (int)local_48) {
      iVar3 = 0;
      puVar8 = (undefined1 *)(iVar6 + (int)local_14);
      local_2c = local_48;
      do {
        *(undefined1 *)(*(int *)(param_1 + 0x10) + iVar6 + iVar3) = *puVar8;
        puVar1 = puVar8 + (local_48 - 1);
        iVar3 = iVar3 + local_48;
        puVar8 = puVar8 + local_48;
        local_2c = local_2c - 1;
        *(undefined1 *)(*(int *)(param_1 + 0x10) + iVar6 + -1 + iVar3) = *puVar1;
      } while (local_2c != 0);
    }
    iVar3 = 1;
    if (1 < (int)(local_48 - 1)) {
      local_1c = (int)local_38 + iVar6;
      do {
        *(undefined1 *)(*(int *)(param_1 + 0x10) + iVar6 + iVar3) =
             *(undefined1 *)((int)local_14 + iVar3 + iVar6);
        *(undefined1 *)(*(int *)(param_1 + 0x10) + local_18 + iVar6 + iVar3) =
             *(undefined1 *)(local_1c + iVar3);
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(local_48 - 1));
    }
    iVar6 = iVar6 + local_28;
    local_30 = local_30 - 1;
  } while (local_30 != 0);
  memcpy(local_14,local_10,0);
  if ((pvVar2 != (void *)0x0) && (*(int *)((int)pvVar2 + -4) != 0)) {
    FUN_00f47380((int)pvVar2);
  }
  return;
}
#undef local_49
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

// FUN_00f92140 @ 0x00f92140 (SporeApp(V2).c:1837695)
void FUN_00f92140(void *this, int param_1)
{
  if (*(int *)((int)this + 8) != param_1) {
    *(int *)((int)this + 8) = param_1;
    FUN_00f8fc80((void *)((int)this + 0x10),param_1 * param_1 * 6);
    return;
  }
  return;
}

// FUN_00f92170 @ 0x00f92170 (SporeApp(V2).c:1837708)
void FUN_00f92170(void *this, int param_1)
{
  if (*(int *)((int)this + 8) != param_1) {
    *(int *)((int)this + 8) = param_1;
    FUN_00f8fce0((void *)((int)this + 0x10),param_1 * param_1 * 6);
    return;
  }
  return;
}

// FUN_00f921a0 @ 0x00f921a0 (SporeApp(V2).c:1837721)
void FUN_00f921a0(void *this, int param_1)
{
  if (*(int *)((int)this + 8) != param_1) {
    *(int *)((int)this + 8) = param_1;
    FUN_00f8fd40((void *)((int)this + 0x10),param_1 * param_1 * 6);
    return;
  }
  return;
}

// FUN_00f921d0 @ 0x00f921d0 (SporeApp(V2).c:1837734) [ci_lift, regvars, stackref]
void FUN_00f921d0_ghidra(void *this, int param_1)
{
  undefined4 stack0x00000008;
  int *this_00;
  void *pvVar1;
  void *_Dst;
  int iVar2;
  uint uVar3;
  
  this_00 = (int *)((int)this + 0x10);
  *(int *)((int)this + 8) = param_1;
  pvVar1 = *(void **)((int)this + 0x14);
  _Dst = (void *)*this_00;
  memcpy(_Dst,pvVar1,0);
  *(int *)((int)this + 0x14) = (int)_Dst + (*(int *)((int)this + 0x14) - (int)pvVar1);
  pvVar1 = *(void **)((int)this + 0x14);
  iVar2 = *this_00;
  uVar3 = param_1 * param_1 * 6;
  if ((uint)((int)pvVar1 - iVar2) < uVar3) {
    FUN_00f8f330(this_00,pvVar1,(void *)((iVar2 - (int)pvVar1) + uVar3),&stack0x00000008);
    return;
  }
  memcpy((void *)(iVar2 + uVar3),pvVar1,0);
  *(int *)((int)this + 0x14) = (int)(iVar2 + uVar3) + (*(int *)((int)this + 0x14) - (int)pvVar1);
  return;
}

// FUN_00f92250 @ 0x00f92250 (SporeApp(V2).c:1837763)
void FUN_00f92250(void *this, int param_1)
{
  if (*(int *)((int)this + 8) != param_1) {
    *(int *)((int)this + 8) = param_1;
    FUN_00f8fd90((void *)((int)this + 0x10),param_1 * param_1 * 6);
    return;
  }
  return;
}

// FUN_00f92280 @ 0x00f92280 (SporeApp(V2).c:1837776)
void FUN_00f92280(void *this, int param_1)
{
  if (*(int *)((int)this + 8) != param_1) {
    *(int *)((int)this + 8) = param_1;
    FUN_00f8fdf0((void *)((int)this + 0x10),param_1 * param_1 * 6);
    return;
  }
  return;
}

// FUN_00f922b0 @ 0x00f922b0 (SporeApp(V2).c:1837789) [reloc_const]
undefined4 FUN_00f922b0(int param_1, int param_2, int param_3)
{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  int local_20;
  int *local_1c;
  int local_18;
  int local_14;
  
  iVar4 = (int)(param_3 + (param_3 >> 0x1f & 3U)) >> 2;
  if (*(int *)(param_1 + 8) != iVar4) {
    *(int *)(param_1 + 8) = iVar4;
    FUN_00f8fdf0((void *)(param_1 + 0x10),iVar4 * iVar4 * 6);
  }
  iVar4 = *(int *)(param_1 + 8);
  local_18 = 0;
  local_14 = 0;
  local_1c = &DAT_015b0efc;
  do {
    iVar3 = *(int *)(param_1 + 0x10);
    local_20 = 1;
    if (0 < iVar4) {
      fVar9 = 2.0 / (float)(iVar4 + -1);
      iVar7 = 1;
      while( true ) {
        do {
          iVar6 = local_1c[-1] * iVar7 + *local_1c * local_20;
          iVar5 = local_1c[2] * local_20 + local_1c[1] * iVar7;
          if (iVar6 < 0) {
            iVar6 = iVar6 + 1 + iVar4;
          }
          if (iVar5 < 0) {
            iVar5 = iVar5 + 1 + iVar4;
          }
          iVar1 = local_1c[-2] * iVar4 + -1 + local_20;
          pfVar2 = (float *)(iVar3 + local_14 + -0xc + ((iVar5 + -1) * iVar4 + iVar6) * 0xc);
          iVar5 = local_1c[-3] * iVar4 + -1 + iVar7;
          iVar6 = param_2 + (iVar1 * param_3 + iVar5) * 4;
          FUN_00f88090(pfVar2,local_18,(float)*(byte *)(iVar6 + 2) * 0.007843138 - 1.0,
                       (float)*(byte *)(iVar6 + 1) * 0.007843138 - 1.0,
                       (float)(iVar5 % iVar4) * fVar9 - 1.0,(float)(iVar1 % iVar4) * fVar9 - 1.0);
          fVar8 = (float)*(byte *)(iVar6 + 3) * 0.007843138;
          *pfVar2 = *pfVar2 * fVar8;
          pfVar2[1] = pfVar2[1] * fVar8;
          iVar7 = iVar7 + 1;
          pfVar2[2] = pfVar2[2] * fVar8;
        } while (iVar7 <= iVar4);
        local_20 = local_20 + 1;
        if (iVar4 < local_20) break;
        iVar7 = 1;
      }
    }
    local_18 = local_18 + 1;
    local_14 = local_14 + iVar4 * iVar4 * 0xc;
    local_1c = local_1c + 6;
  } while ((int)local_1c < ((int)GIMG(0x15b0f8c)));
  return CONCAT31((int3)((uint)local_1c >> 8),1);
}

// FUN_00f924e0 @ 0x00f924e0 (SporeApp(V2).c:1837858) [ci_lift, unknown_ret]
undefined4 FUN_00f924e0_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x38) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f924f0 @ 0x00f924f0 (SporeApp(V2).c:1837867)
void FUN_00f924f0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x40) = param_1;
  return;
}

// FUN_00f92500 @ 0x00f92500 (SporeApp(V2).c:1837876)
void FUN_00f92500(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 0x48) = param_1;
  *(undefined4 *)((int)this + 0x4c) = param_2;
  return;
}

// SetHeightRange @ 0x00f92520 (SporeApp(V2).c:1837886)
void SetHeightRange(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x50) = *param_1;
  *(undefined4 *)((int)this + 0x54) = param_1[1];
  return;
}

// FUN_00f92540 @ 0x00f92540 (SporeApp(V2).c:1837896)
undefined4 * FUN_00f92540(undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = 0x555;
  param_1[6] = 0;
  uVar1 = DoAllocateBuckets_e68c90(0x7ff8,"Terrain/HeightRanges/cCell",0);
  param_1[6] = uVar1;
  param_1[1] = 1;
  param_1[2] = 5;
  param_1[3] = 0x15;
  param_1[4] = 0x55;
  param_1[5] = 0x155;
  return param_1;
}

// FUN_00f925b0 @ 0x00f925b0 (SporeApp(V2).c:1837915)
void FUN_00f925b0(void *this, int param_1, int param_2, uint param_3, uint param_4, int param_5, uint param_6)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  ushort *puVar9;
  uint uVar10;
  ushort uVar11;
  ushort uVar12;
  int local_1c;
  
  param_3 = (int)param_3 / 2;
  uVar10 = param_5 / 2;
  if (param_3 != uVar10) {
    piVar7 = (int *)((int)this + param_1 * 4 + 8);
    while( true ) {
      param_6 = (int)param_6 / 2;
      param_4 = (int)param_4 / 2;
      if (param_4 == param_6) break;
      iVar2 = *(int *)this;
      iVar3 = *(int *)((int)this + 0x18);
      iVar4 = *piVar7;
      iVar1 = iVar3 + (piVar7[-1] + iVar2 * param_2) * 4;
      local_1c = 0;
      uVar6 = param_4;
      if ((int)param_6 <= (int)param_4) {
        return;
      }
      do {
        if ((int)param_3 < (int)uVar10) {
          uVar8 = param_3;
          do {
            uVar5 = (((uint)(byte)(&DAT_01491454)[(uVar8 & 0xff) >> 4] |
                     (uint)(byte)(&DAT_01491454)[(uVar6 & 0xff) >> 4] * 2) << 7 |
                    (uint)(byte)(&DAT_01491454)[uVar6 & 0xf]) * 2 |
                    (uint)(byte)(&DAT_01491454)[uVar8 & 0xf];
            puVar9 = (ushort *)(uVar5 * 0x10 + iVar3 + (iVar4 + iVar2 * param_2) * 4);
            uVar11 = *puVar9;
            if (puVar9[2] < *puVar9) {
              uVar11 = puVar9[2];
            }
            uVar12 = puVar9[1];
            if (puVar9[1] < puVar9[3]) {
              uVar12 = puVar9[3];
            }
            if (puVar9[4] < uVar11) {
              uVar11 = puVar9[4];
            }
            if (uVar12 < puVar9[5]) {
              uVar12 = puVar9[5];
            }
            if (puVar9[6] < uVar11) {
              uVar11 = puVar9[6];
            }
            if (uVar12 < puVar9[7]) {
              uVar12 = puVar9[7];
            }
            if ((*(ushort *)(iVar1 + uVar5 * 4) != uVar11) ||
               (*(ushort *)(iVar1 + 2 + uVar5 * 4) != uVar12)) {
              local_1c = local_1c + 1;
              *(ushort *)(iVar1 + uVar5 * 4) = uVar11;
              *(ushort *)(iVar1 + 2 + uVar5 * 4) = uVar12;
            }
            uVar8 = uVar8 + 1;
          } while ((int)uVar8 < (int)uVar10);
        }
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 < (int)param_6);
      if (local_1c == 0) {
        return;
      }
      if (param_1 < 1) {
        return;
      }
      param_3 = (int)param_3 / 2;
      param_1 = param_1 + -1;
      piVar7 = piVar7 + -1;
      uVar10 = (int)uVar10 / 2;
      if (param_3 == uVar10) {
        return;
      }
    }
  }
  return;
}

// FUN_00f92b10 @ 0x00f92b10 (SporeApp(V2).c:1838138) [vcall_this]
void FUN_00f92b10(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = param_1[0x16];
  *param_1 = &PTR_FUN_01490090;
  if (iVar3 != 0) {
    FUN_00f47380(*(int *)(iVar3 + 0x18));
    *(undefined4 *)(iVar3 + 0x18) = 0;
    FUN_00f47380(iVar3);
  }
  param_1[0x16] = 0;
  puVar4 = param_1 + 0xd;
  iVar3 = 10;
  do {
    puVar1 = (undefined4 *)puVar4[-1];
    puVar4 = puVar4 + -1;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// Shutdown_275170 @ 0x00f92b90 (SporeApp(V2).c:1838172) [vcall_this]
void Shutdown_275170(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)(param_1 + 8);
  iVar4 = 0xb;
  do {
    puVar1 = (undefined4 *)*piVar3;
    if (puVar1 != (undefined4 *)0x0) {
      *piVar3 = 0;
      iVar2 = puVar1[1];
      puVar1[1] = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        puVar1[1] = 1;
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}

// RegisterMap_2751b0 @ 0x00f92be0 (SporeApp(V2).c:1838201) [vcall_this]
void RegisterMap_2751b0(void *this, int param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + param_1 * 4 + 8);
  if (param_2 != puVar1) {
    if (param_2 != (undefined4 *)0x0) {
      param_2[1] = param_2[1] + 1;
    }
    *(undefined4 **)((int)this + param_1 * 4 + 8) = param_2;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  return;
}

// FUN_00f92e30 @ 0x00f92e30 (SporeApp(V2).c:1838295)
void FUN_00f92e30(void *this, int param_1, int param_2, uint param_3, uint param_4, int param_5, uint param_6)
{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  ushort *puVar12;
  int iVar13;
  int iVar14;
  
  iVar3 = *(int *)(param_1 + 8);
  iVar4 = *(int *)this;
  iVar5 = *(int *)((int)this + 0x14);
  iVar6 = *(int *)((int)this + 0x18);
  iVar7 = (int)(iVar3 + (iVar3 >> 0x1f & 0xfU)) >> 4;
  if ((int)param_4 < (int)param_6) {
    iVar13 = *(int *)(param_1 + 0x10) + iVar3 * iVar3 * param_2 * 2 + iVar7 * iVar3 * param_4 * 2;
    uVar11 = param_4;
    do {
      if ((int)param_3 < param_5) {
        puVar12 = (ushort *)(iVar13 + iVar7 * param_3 * 2);
        uVar9 = param_3;
        do {
          puVar1 = (ushort *)
                   (iVar6 + (iVar4 * param_2 + iVar5) * 4 +
                   ((((uint)(byte)(&DAT_01491454)[(uVar9 & 0xff) >> 4] |
                     (uint)(byte)(&DAT_01491454)[(uVar11 & 0xff) >> 4] * 2) << 7 |
                    (uint)(byte)(&DAT_01491454)[uVar11 & 0xf]) * 2 |
                   (uint)(byte)(&DAT_01491454)[uVar9 & 0xf]) * 4);
          *puVar1 = *puVar12;
          puVar1[1] = *puVar12;
          iVar8 = iVar7;
          puVar10 = puVar12;
          if (0 < iVar7) {
            do {
              iVar14 = 0;
              do {
                uVar2 = puVar10[iVar14];
                if (uVar2 < *puVar1) {
                  *puVar1 = uVar2;
                }
                else if (puVar1[1] < uVar2) {
                  puVar1[1] = uVar2;
                }
                iVar14 = iVar14 + 1;
              } while (iVar14 < iVar7);
              iVar8 = iVar8 + -1;
              puVar10 = puVar10 + iVar3;
            } while (iVar8 != 0);
          }
          uVar9 = uVar9 + 1;
          puVar12 = puVar12 + iVar7;
        } while ((int)uVar9 < param_5);
      }
      iVar13 = iVar13 + iVar7 * iVar3 * 2;
      uVar11 = uVar11 + 1;
    } while ((int)uVar11 < (int)param_6);
  }
  FUN_00f925b0(this,3,param_2,param_3,param_4,param_5,param_6);
  return;
}

// FUN_00f92fd0 @ 0x00f92fd0 (SporeApp(V2).c:1838368)
undefined4 * FUN_00f92fd0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f92b10(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f92ff0 @ 0x00f92ff0 (SporeApp(V2).c:1838380)
void FUN_00f92ff0(void *this, int param_1, int param_2, float *param_3)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar5 = 0.0;
  if (0.0 <= param_3[1]) {
    fVar5 = param_3[1];
  }
  if (1.0 <= fVar5) {
    fVar5 = 1.0;
  }
  fVar6 = 0.0;
  if (0.0 <= *param_3) {
    fVar6 = *param_3;
  }
  if (1.0 <= fVar6) {
    fVar6 = 1.0;
  }
  fVar7 = 0.0;
  if (0.0 <= param_3[3]) {
    fVar7 = param_3[3];
  }
  if (1.0 <= fVar7) {
    fVar7 = 1.0;
  }
  fVar8 = 0.0;
  if (0.0 <= param_3[2]) {
    fVar8 = param_3[2];
  }
  if (1.0 <= fVar8) {
    fVar8 = 1.0;
  }
  uVar1 = (uint)ROUND(fVar6 * 16.0);
  if (fVar6 * 16.0 < (float)(int)uVar1) {
    uVar1 = uVar1 - 1;
  }
  uVar2 = (uint)ROUND(fVar5 * 16.0);
  if (fVar5 * 16.0 < (float)(int)uVar2) {
    uVar2 = uVar2 - 1;
  }
  iVar3 = (int)ROUND(fVar8 * 16.0);
  if ((float)iVar3 < fVar8 * 16.0) {
    iVar3 = iVar3 + 1;
  }
  uVar4 = (uint)ROUND(fVar7 * 16.0);
  if ((float)(int)uVar4 < fVar7 * 16.0) {
    uVar4 = uVar4 + 1;
  }
  FUN_00f92e30(this,param_1,param_2,uVar1,uVar2,iVar3,uVar4);
  return;
}

// FUN_00f93420 @ 0x00f93420 (SporeApp(V2).c:1838488) [vcall_this]
void FUN_00f93420(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_0149014c;
  param_1[1] = &PTR_LAB_01490148;
  if (param_1[0x19] != 0) {
    (**(code **)(*(int *)(param_1[0x19] + 4) + 4))((void *)(param_1[0x19] + 4));
  }
  puVar3 = param_1 + 0x18;
  iVar2 = 3;
  do {
    iVar1 = puVar3[-5];
    puVar3 = puVar3 + -5;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_LAB_014900e8;
  return;
}

// FUN_00f93560 @ 0x00f93560 (SporeApp(V2).c:1838571) [ci_lift, frame, regvars, stackref, vcall_this]
int * FUN_00f93560_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffd8;
  undefined4 stack0xffffffe0;
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *unaff_ESI;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  piVar3 = (int *)PropertyManager();
  iVar7 = 0;
  local_1c = 0;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *param_1,param_1[2],&local_1c);
  if (cVar2 == '\0') {
    uVar6 = param_1[2];
    if ((uVar6 & 0xff0000) != 0x840000) {
      if (unaff_ESI != (int *)0x0) {
        (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      }
      return (int *)0x0;
    }
    uVar5 = uVar6 >> 8 & 0xff;
    if ((uVar5 < 0xb0) || (0xb3 < uVar5)) {
      uVar6 = uVar6 & 0xffffff | 0x41000000;
      local_1c = 0;
      uStack_18 = 0;
      (**(code **)(*piVar3 + 0x48))((void *)(piVar3), uVar6,&stack0xffffffe0);
      if (local_1c == 0) {
        if (unaff_ESI == (int *)0x0) {
          return (int *)0x0;
        }
        (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
        return (int *)0x0;
      }
      iStack_8 = 0;
      while (unaff_ESI == (int *)0x0) {
        piVar3 = (int *)(**(code **)(*(int *)this + 0x10))
                                  ((void *)(this), param_1,*(undefined4 *)
                                            (((uint)(*param_1 + iStack_8) % (uint)(local_1c >> 2)) *
                                            4),uVar6);
        if ((piVar3 != (int *)0x0) && (unaff_ESI = piVar3, piVar3 != (int *)0x0)) {
          (**(code **)*piVar3)((void *)(piVar3));
        }
        iStack_8 = iStack_8 + 1;
      }
    }
    else {
      iVar1 = uVar5 * 5 + -0x370;
      piVar3 = (int *)((int)this + iVar1 * 4 + 0x10);
      if (*(int *)((int)this + iVar1 * 4 + 0x10) == piVar3[1]) {
        if (unaff_ESI != (int *)0x0) {
          (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
        }
        return (int *)0x0;
      }
      if (unaff_ESI == (int *)0x0) {
        do {
          uVar6 = (uint)(*param_1 + iVar7) % (uint)((piVar3[1] - *piVar3) / 0xc);
          iVar1 = *piVar3 + uVar6 * 0xc;
          local_1c = *(int *)(iVar1 + 4);
          puVar4 = (undefined4 *)
                   (**(code **)(*(int *)this + 0x10))
                             ((void *)(this), param_1,*(undefined4 *)(*piVar3 + uVar6 * 0xc),
                              *(undefined4 *)(iVar1 + 8));
          FUN_004535d0(&stack0xffffffd8,puVar4);
          iVar7 = iVar7 + 1;
        } while( true );
      }
    }
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return unaff_ESI;
}
#undef local_1c
#undef uStack_18
#undef iStack_8

// FUN_00f938b0 @ 0x00f938b0 (SporeApp(V2).c:1838725) [ci_lift, frame, regvars, vcall_this]
void FUN_00f938b0_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_ESI;
  int iVar4;
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define pppuStack_20 GHIDRA_FVAR(undefined ***, 0x20)
#define local_18 GHIDRA_FVAR(undefined **, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  pppuStack_20 = (undefined ***)0xf938b9;
  piVar2 = (int *)FUN_0067dcd0();
  pppuStack_20 = &local_18;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_18 = &PTR_LAB_01490114;
  puStack_24 = &local_14;
  uStack_28 = 0xf938ec;
  (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
  uStack_28 = 0xf938f1;
  piVar2 = (int *)PropertyManager();
  iVar1 = ((int)local_18 - unaff_ESI) / 0xc;
  (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
  piVar2 = (int *)FUN_006b1f90();
  iVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), &puStack_24,&uStack_28);
  if (0 < iVar3) {
    iVar4 = 0;
    do {
      (**(code **)(*piVar2 + 0x40))((void *)(piVar2), iVar4 + iVar1);
      iVar4 = iVar4 + 0xc;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}
#undef uStack_28
#undef puStack_24
#undef pppuStack_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00f93990 @ 0x00f93990 (SporeApp(V2).c:1838773)
undefined4 * FUN_00f93990(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f93420(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// cTerrainResourceManager_ctor @ 0x00f939b0 (SporeApp(V2).c:1838785)
undefined4 * cTerrainResourceManager_ctor(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x68,"Terrain/ResourceManager/cTerrainResourceManager",0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 0;
    puVar1[1] = &PTR_FUN_013ef094;
    *(undefined1 *)(puVar1 + 3) = 0;
    *puVar1 = &PTR_FUN_0149014c;
    puVar1[1] = &PTR_LAB_01490148;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    puVar1[0x13] = 0;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
    *(undefined1 *)(puVar1 + 0x18) = 0;
    puVar1[0x19] = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_00f93a20 @ 0x00f93a20 (SporeApp(V2).c:1838818) [frame]
void FUN_00f93a20(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if (param_2 != param_3) {
    iVar1 = *(int *)((int)this + 4);
    uVar2 = ((int)param_3 - (int)param_2) / 0xc;
    if (uVar2 <= (uint)((*(int *)((int)this + 8) - iVar1) / 0xc)) {
      puVar4 = *(undefined4 **)((int)this + 4);
      uVar7 = (iVar1 - (int)param_1) / 0xc;
      if (uVar2 < uVar7) {
        FUN_00512050(&local_4,puVar4 + uVar2 * -3,puVar4,puVar4);
        puVar3 = param_1;
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0xc;
        FUN_00abced0((int)param_1,(int)(puVar4 + uVar2 * -3),puVar4);
        FUN_00b84c80(param_2,param_3,puVar3);
        return;
      }
      local_4 = param_2 + uVar7 * 3;
      FUN_00512050(&param_3,local_4,param_3,puVar4);
      puVar3 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar2 - uVar7) * 0xc;
      FUN_00512050(&param_1,param_1,puVar4,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar7 * 0xc;
      FUN_00abced0((int)param_2,(int)local_4,puVar3 + uVar7 * 3);
      return;
    }
    iVar1 = (iVar1 - *(int *)this) / 0xc;
    uVar7 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar7 = 1;
    }
    if (uVar7 <= uVar2 + iVar1) {
      uVar7 = uVar2 + iVar1;
    }
    if (uVar7 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(uVar7 * 0xc,"Simulator",0);
    }
    puVar3 = param_1;
    puVar5 = (undefined4 *)FUN_00a11310(*(undefined4 **)this,param_1,puVar4);
    FUN_00512050(&param_2,param_2,param_3,puVar5);
    uVar6 = FUN_00a11310(puVar3,*(undefined4 **)((int)this + 4),param_2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 *)((int)this + 4) = uVar6;
    *(undefined4 **)((int)this + 8) = puVar4 + uVar7 * 3;
  }
  return;
}
#undef local_4

// cTerrainResourceManager_ClearVectors @ 0x00f93c00 (SporeApp(V2).c:1838884) [regvars, vcall_this]
undefined4 cTerrainResourceManager_ClearVectors(int *param_1)
{
  undefined4 in_EAX;
  int *this;
  int iVar1;
  
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    this = param_1 + 4;
    iVar1 = 4;
    do {
      FUN_0050f740(this,(undefined4 *)*this,(undefined4 *)this[1]);
      this = this + 5;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    in_EAX = (**(code **)(*param_1 + 0x24))((void *)(param_1));
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00f94d60 @ 0x00f94d60 (SporeApp(V2).c:1839448)
void FUN_00f94d60(int *param_1, uint param_2)
{
  uint uVar1;
  
  uVar1 = param_2;
  param_2 = *(uint *)(param_2 + 8);
  FUN_0093aa70(param_1,&param_2,1,0);
  param_2 = *(uint *)(uVar1 + 0x10);
  FUN_0093aa70(param_1,&param_2,1,0);
  param_2 = *(uint *)(uVar1 + 0x14);
  FUN_0093aa70(param_1,&param_2,1,0);
  param_2 = *(uint *)(uVar1 + 0xc);
  FUN_0093aa70(param_1,&param_2,1,0);
  return;
}

// FUN_00f94fa0 @ 0x00f94fa0 (SporeApp(V2).c:1839534) [ci_lift, frame, regvars, vcall_this]
void FUN_00f94fa0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_EDI;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar3 = (int *)param_1[0x2f];
  piVar1 = param_1 + 0x31;
  param_1[0x32] = 0;
  *piVar1 = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  local_4 = param_1;
  if (piVar3[0xc] == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_006237a0(piVar3[0xc]);
  }
  param_1[0x30] = piVar3[0xd] + iVar2;
  iVar2 = param_1[0x38] * 0x18;
  FUN_006a0ae0(piVar3,*(int **)(&DAT_015b1028 + param_1[0x38] * 0x18),(int)piVar1,param_1 + 0x32,
               unaff_EDI);
  local_4 = (int *)0x0;
  FUN_006a0c30((int *)param_1[0x2f],*(int **)(&DAT_015b102c + iVar2),(int)&local_4,param_1 + 0x33,
               piVar3);
  if (local_4 != (int *)*piVar1) {
    param_1[0x33] = 0;
  }
  FUN_006a08b0((int *)param_1[0x2f],*(int **)(&DAT_015b1030 + iVar2),(int)&local_4,param_1 + 0x34,
               unaff_EDI);
  if (local_4 != (int *)*piVar1) {
    param_1[0x34] = 0;
  }
  FUN_006a0840((int *)param_1[0x2f],*(int **)(&DAT_015b1034 + iVar2),(int)&local_4,param_1 + 0x35,
               unaff_EDI);
  if (local_4 != (int *)*piVar1) {
    param_1[0x35] = 0;
  }
  FUN_006a08b0((int *)param_1[0x2f],*(int **)(&DAT_015b1038 + iVar2),(int)&local_4,param_1 + 0x36,
               unaff_EDI);
  piVar3 = (int *)*piVar1;
  if (local_4 != piVar3) {
    param_1[0x36] = 0;
  }
  if (param_1[0x38] == 0) {
    FUN_006a08b0((int *)param_1[0x2f],*(int **)(&DAT_015b103c + iVar2),(int)&local_4,param_1 + 0x37,
                 unaff_EDI);
    piVar3 = (int *)*piVar1;
    if (local_4 != piVar3) {
      param_1[0x37] = 0;
    }
  }
  if ((param_1[8] != 0) && ((int)piVar3 <= param_1[8])) {
    (**(code **)(*param_1 + 0xc))((void *)(param_1), 1);
  }
  return;
}
#undef local_4

// FUN_00f95150 @ 0x00f95150 (SporeApp(V2).c:1839601) [ci_lift, vcall_this]
void FUN_00f95150_ghidra(void *this, int param_1, undefined4 param_2, int param_3)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  
  if ((*(uint *)(*(int *)((int)this + 0xc) + 8) >> 1 & 1) != 0) {
    *(undefined4 *)((int)this + 0x9c) = 1;
  }
  if ((*(uint *)(*(int *)((int)this + 0xc) + 8) >> 2 & 1) != 0) {
    *(undefined4 *)((int)this + 0xa0) = 1;
  }
  *(int *)((int)this + 0x10) = param_1;
  *(int *)((int)this + 0x14) = param_3;
  piVar3 = (int *)PropertyManager();
  piVar1 = *(int **)((int)this + 0xbc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xbc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x2c))
                    ((void *)(piVar3), *(undefined4 *)(*(int *)((int)this + 0xc) + 0xc),
                     *(undefined4 *)(*(int *)((int)this + 0xc) + 0x14),
                     (undefined4 *)((int)this + 0xbc));
  if (cVar2 != '\0') {
    FUN_00f94fa0(this);
  }
  return;
}

// FUN_00f952b0 @ 0x00f952b0 (SporeApp(V2).c:1839634)
undefined4 * FUN_00f952b0(void *this, undefined4 param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined ***)this = &PTR_FUN_014902f8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014902f4;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined1 *)((int)this + 0x19) = 1;
  *(undefined1 *)((int)this + 0x28) = 1;
  *(undefined2 *)((int)this + 0x2c) = 0;
  *(undefined2 *)((int)this + 0x2e) = 0;
  *(undefined4 *)((int)this + 0x30) = DAT_016c9da4;
  *(undefined4 *)((int)this + 0x34) = DAT_016c9da8;
  *(undefined4 *)((int)this + 0x38) = DAT_016c9dac;
  *(undefined4 *)((int)this + 0x3c) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x40),(undefined4 *)&DAT_016c9db0);
  *(undefined2 *)((int)this + 0x66) = 0;
  *(undefined2 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = DAT_016c9da4;
  *(undefined4 *)((int)this + 0x6c) = DAT_016c9da8;
  *(undefined4 *)((int)this + 0x70) = DAT_016c9dac;
  *(undefined4 *)((int)this + 0x74) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x78),(undefined4 *)&DAT_016c9db0);
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0;
  return this;
}

// FUN_00f95430 @ 0x00f95430 (SporeApp(V2).c:1839684) [vcall_this]
undefined4 * FUN_00f95430(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014902f8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014902f4;
  if (*(int **)((int)this + 0xbc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xbc) + 4))((void *)(*(int *)((int)this + 0xbc)));
  }
  dtor((int *)((int)this + 0xa8));
  if (*(int **)((int)this + 0xa4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xa4) + 4))((void *)(*(int *)((int)this + 0xa4)));
  }
  *(undefined ***)this = &PTR_FUN_013f21d4;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f95490 @ 0x00f95490 (SporeApp(V2).c:1839706) [vcall_this]
void FUN_00f95490(void *this, int param_1)
{
  int *piVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int **)((int)this + 0xa4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xa4) + 0xc))((void *)(*(int *)((int)this + 0xa4)), param_1);
    piVar1 = *(int **)((int)this + 0xa4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xa4) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (param_1 != 0) {
    piVar1 = (int *)((int)this + 0xa8);
    if (*(int *)((int)this + 0xa8) != *(int *)((int)this + 0xac)) {
      if (*(int *)((int)this + 0xac) - *(int *)((int)this + 0xa8) >> 2 != 0) {
        do {
          cVar2 = (**(code **)(**(int **)(*piVar1 + uVar3 * 4) + 0x10))((void *)(*(int *)(*piVar1 + uVar3 * 4)));
          if (cVar2 != '\0') {
            (**(code **)(**(int **)(*piVar1 + uVar3 * 4) + 0xc))((void *)(*(int *)(*piVar1 + uVar3 * 4)), param_1);
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < (uint)(*(int *)((int)this + 0xac) - *piVar1 >> 2));
      }
      FUN_00533500(piVar1,(int *)*piVar1,*(int **)((int)this + 0xac));
    }
  }
  *(undefined1 *)((int)this + 0x18) = 0;
  return;
}

// FUN_00f95540 @ 0x00f95540 (SporeApp(V2).c:1839743) [vcall_this]
void FUN_00f95540(int param_1)
{
  int *this;
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  this = (int *)(param_1 + 0xa8);
  uVar5 = 0;
  local_c = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8) >> 2 != 0) {
    do {
      cVar4 = (**(code **)(**(int **)(*this + local_8 * 4) + 0x10))((void *)(*(int *)(*this + local_8 * 4)));
      if (cVar4 != '\0') {
        if (uVar5 < local_8) {
          iVar1 = *this;
          piVar2 = *(int **)(iVar1 + local_8 * 4);
          piVar3 = *(int **)(iVar1 + uVar5 * 4);
          uVar5 = local_c;
          if (piVar2 != piVar3) {
            if (piVar2 != (int *)0x0) {
              (**(code **)*piVar2)((void *)(piVar2));
            }
            *(int **)(iVar1 + local_c * 4) = piVar2;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))((void *)(piVar3));
            }
          }
        }
        uVar5 = uVar5 + 1;
        local_c = uVar5;
      }
      local_8 = local_8 + 1;
    } while (local_8 < (uint)(*(int *)(param_1 + 0xac) - *this >> 2));
  }
  FUN_00533500(this,(int *)(*this + uVar5 * 4),*(int **)(param_1 + 0xac));
  return;
}

// SetTerrainToggle @ 0x00f959f0 (SporeApp(V2).c:1839790)
#undef DAT_016c9dd4
#define DAT_016c9dd4 (*(char *)GIMG(0x16c9dd4))
void SetTerrainToggle(uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  DAT_016c9dd4 = param_1;
  return;
}
#undef DAT_016c9dd4
#define DAT_016c9dd4 (*(undefined1 *)GIMG(0x16c9dd4))

// ToVector4 @ 0x00f95ac0 (SporeApp(V2).c:1839801) [ci_lift, unknown_ret]
undefined4 ToVector4_ghidra(float *param_1, uint param_2)
{
  *param_1 = (float)(param_2 & 0xff) * 0.003921569;
  param_1[1] = (float)(param_2 >> 8 & 0xff) * 0.003921569;
  param_1[2] = (float)(param_2 >> 0x10 & 0xff) * 0.003921569;
  param_1[3] = (float)(param_2 >> 0x18) * 0.003921569;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f95b70 @ 0x00f95b70 (SporeApp(V2).c:1839813) [frame, vcall_this, vcall_this_explicit]
#undef DAT_015fd918
#undef DAT_016c9dd4
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016c9dd4 (*(char *)GIMG(0x16c9dd4))
void FUN_00f95b70(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  short sVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  puVar2 = DAT_016f6e7c;
  if (DAT_016f6e7c != (undefined4 *)0x0) {
    if (DAT_016c9dd4 == '\0') {
      local_20 = 1.0;
      local_1c = 1.0;
      local_18 = 1.0;
      local_14 = 0x3f800000;
      piVar4 = (int *)FUN_00f48aa0();
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x10))((void *)(piVar4));
        piVar4 = (int *)FUN_00f48aa0();
        iVar5 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4));
        local_20 = *(float *)(iVar5 + 0x59c);
        local_1c = *(float *)(iVar5 + 0x5a0);
        local_18 = *(float *)(iVar5 + 0x5a4);
      }
      local_18 = local_18 * 2.0;
      local_14 = *puVar2;
      local_20 = local_20 * 2.0;
      local_1c = local_1c * 2.0;
      pfVar3 = &local_20;
    }
    else {
      puVar2 = (undefined4 *)(**(code **)(*DAT_015fd918 + 0x28))((void *)(DAT_015fd918), 0xb8eccb3e);
      sVar1 = *(short *)((int)puVar2 + 0x12);
      if ((sVar1 == 0x33) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar2 + 4) & 0x30) == 0) {
          pfVar3 = (float *)(-(uint)(sVar1 != 0) & (uint)puVar2);
        }
        else {
          pfVar3 = (float *)*puVar2;
        }
      }
      else {
        pfVar3 = (float *)FUN_006bb5f0();
      }
      fStack_10 = *pfVar3;
      fStack_c = pfVar3[1];
      fStack_8 = pfVar3[2];
      fStack_4 = pfVar3[3];
      pfVar3 = &fStack_10;
    }
    if (param_3 != 0) {
      (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
      return;
    }
    (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,pfVar3,1);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_015fd918
#undef DAT_016c9dd4
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016c9dd4 (*(undefined1 *)GIMG(0x16c9dd4))

// cTerrainOverlay_cTerrainOverlay @ 0x00f95cf0 (SporeApp(V2).c:1839883) [ci_lift, unknown_ret]
undefined4 FUN_00f95cf0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01490390;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  param_1[2] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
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
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// cTerrainOverlay_Reset @ 0x00f95d90 (SporeApp(V2).c:1839931)
#undef DAT_016c9dd4
#define DAT_016c9dd4 (*(char *)GIMG(0x16c9dd4))
undefined1 cTerrainOverlay_Reset(int param_1)
{
  DAT_016c9dd4 = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  return 1;
}
#undef DAT_016c9dd4
#define DAT_016c9dd4 (*(undefined1 *)GIMG(0x16c9dd4))

// FUN_00f95da0 @ 0x00f95da0 (SporeApp(V2).c:1839941)
undefined4 FUN_00f95da0(void)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,"Terrain/ShaderManager/cTerrainShaderMgr",0);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = cTerrainOverlay_cTerrainOverlay(puVar1);
    return uVar2;
  }
  return 0;
}

// FUN_00f95dd0 @ 0x00f95dd0 (SporeApp(V2).c:1839957) [frame, vcall_this, vcall_this_explicit]
#undef DAT_015fd918
#undef DAT_016c9dd4
#undef DAT_016f85ac
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016c9dd4 (*(char *)GIMG(0x16c9dd4))
#define DAT_016f85ac (*(float * *)GIMG(0x16f85ac))
void FUN_00f95dd0(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  short sVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float fVar13;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar6 = DAT_016f6e74;
  if (DAT_016f6e74 != (undefined4 *)0x0) {
    if (DAT_016c9dd4 == '\0') {
      local_10 = 1.0;
      local_c = 1.0;
      local_8 = 1.0;
      local_4 = 0x3f800000;
      piVar8 = (int *)FUN_00f48aa0();
      if (piVar8 != (int *)0x0) {
        if (DAT_016f6e40 == (float *)0x0) {
          local_20 = *(float *)(DAT_016f85ac + 0x30);
          local_1c = *(float *)(DAT_016f85ac + 0x34);
          local_18 = *(float *)(DAT_016f85ac + 0x38);
        }
        else {
          local_20 = *DAT_016f6e40;
          local_1c = DAT_016f6e40[1];
          local_18 = DAT_016f6e40[2];
        }
        iVar9 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8));
        iVar9 = *(int *)(iVar9 + 0x14);
        fVar3 = ABS(local_20);
        iVar2 = *(int *)(iVar9 + 8);
        fVar13 = (float)iVar2 * 0.5;
        fVar5 = ABS(local_1c);
        fVar4 = ABS(local_18);
        if ((fVar4 < fVar3) || (fVar4 < fVar5)) {
          if (fVar5 < fVar3) {
            iVar10 = (int)((local_1c / local_20 + 1.0) * fVar13);
            iVar11 = (int)((local_18 / fVar3 + 1.0) * fVar13);
            iVar12 = 2;
            if (local_20 < 0.0) {
              iVar12 = 3;
            }
          }
          else {
            iVar10 = (int)((local_18 / local_1c + 1.0) * fVar13);
            iVar11 = (int)((local_20 / fVar5 + 1.0) * fVar13);
            if (local_1c < 0.0) {
              iVar12 = 5;
            }
            else {
              iVar12 = 4;
            }
          }
        }
        else {
          iVar10 = (int)((local_20 / local_18 + 1.0) * fVar13);
          iVar11 = (int)((local_1c / fVar4 + 1.0) * fVar13);
          if (local_18 < 0.0) {
            iVar12 = 1;
          }
          else {
            iVar12 = 0;
          }
        }
        if (iVar10 == iVar2) {
          iVar10 = iVar10 + -1;
        }
        if (iVar11 == iVar2) {
          iVar11 = iVar11 + -1;
        }
        pfVar7 = (float *)ToVector4(&local_20,
                                       *(uint *)(*(int *)(iVar9 + 0x10) +
                                                ((*(int *)(iVar9 + 8) * iVar12 + iVar11) *
                                                 *(int *)(iVar9 + 8) + iVar10) * 4));
        local_10 = *pfVar7;
        local_c = pfVar7[1];
        local_8 = pfVar7[2];
      }
      local_8 = local_8 * 2.0;
      local_4 = *puVar6;
      local_10 = local_10 * 2.0;
      local_c = local_c * 2.0;
      pfVar7 = &local_10;
    }
    else {
      puVar6 = (undefined4 *)(**(code **)(*DAT_015fd918 + 0x28))((void *)(DAT_015fd918), 0xc4a4780);
      sVar1 = *(short *)((int)puVar6 + 0x12);
      if ((sVar1 == 0x33) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar6 + 4) & 0x30) == 0) {
          pfVar7 = (float *)(-(uint)(sVar1 != 0) & (uint)puVar6);
        }
        else {
          pfVar7 = (float *)*puVar6;
        }
      }
      else {
        pfVar7 = (float *)FUN_006bb5f0();
      }
      local_20 = *pfVar7;
      local_1c = pfVar7[1];
      local_18 = pfVar7[2];
      fStack_14 = pfVar7[3];
      pfVar7 = &local_20;
    }
    if (param_3 != 0) {
      (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
      return;
    }
    (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,pfVar7,1);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef fStack_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015fd918
#undef DAT_016c9dd4
#undef DAT_016f85ac
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016c9dd4 (*(undefined1 *)GIMG(0x16c9dd4))
#define DAT_016f85ac (*(int *)GIMG(0x16f85ac))

// FUN_00f962b0 @ 0x00f962b0 (SporeApp(V2).c:1840154)
undefined4 * FUN_00f962b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int *piVar1;
  
  *(undefined ***)this = &PTR_FUN_01490390;
  piVar1 = *(int **)((int)this + 0x88);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x88) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)((int)this + 0x8c),*(int *)((int)this + 0x90),
                 *(uint *)((int)this + 0x94),*(undefined4 *)((int)this + 0x98));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f96310 @ 0x00f96310 (SporeApp(V2).c:1840174) [regvars, vcall_this]
#undef DAT_016c9dd4
#define DAT_016c9dd4 (*(char *)GIMG(0x16c9dd4))
undefined4 FUN_00f96310(int param_1)
{
  undefined4 in_EAX;
  int *piVar1;
  undefined4 uVar2;
  
  DAT_016c9dd4 = 0;
  if (*(char *)(param_1 + 4) != '\0') {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  FUN_00f96110();
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  piVar1 = (int *)FUN_0067dd70();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x14,&DAT_015b1070,param_1 + 0xc);
  uVar2 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0xb,&DAT_015b10c0,param_1 + 0x5c);
  *(undefined1 *)(param_1 + 4) = 1;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef DAT_016c9dd4
#define DAT_016c9dd4 (*(undefined1 *)GIMG(0x16c9dd4))

// FUN_00f96370 @ 0x00f96370 (SporeApp(V2).c:1840197)
void FUN_00f96370(int param_1)
{
  *(undefined1 *)(param_1 + 0x368 + *(int *)(param_1 + 0x36c)) = 0;
  *(int *)(param_1 + 0x36c) = 1 - *(int *)(param_1 + 0x36c);
  return;
}

// FUN_00f96390 @ 0x00f96390 (SporeApp(V2).c:1840207) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00f96390_ghidra(byte *param_1, byte *param_2)
{
  GHIDRA_FRAME(0x38);
  uint uVar1;
  int iVar2;
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FARR(int, [9], 0x24)
  
  if ((*param_1 >> 2 & 1) == 0) {
    local_2c = 0;
    local_30 = 0;
    local_34 = 0;
  }
  else {
    local_34 = (int)*(float *)(param_1 + 4);
    local_30 = (int)*(float *)(param_1 + 8);
    local_2c = (int)*(float *)(param_1 + 0xc);
  }
  if (*(float *)(param_1 + 0x10) == 1.0) {
    local_28 = 0;
  }
  else {
    local_28 = (int)(*(float *)(param_1 + 0x10) * 100.0);
  }
  if ((*param_1 >> 1 & 1) == 0) {
    local_24[0] = 0;
    local_24[1] = 0;
    local_24[2] = 0;
    local_24[3] = 0;
    local_24[4] = 0;
    local_24[5] = 0;
    local_24[6] = 0;
    local_24[7] = 0;
    local_24[8] = 0;
  }
  else {
    iVar2 = 0;
    do {
      local_24[iVar2] = (int)(*(float *)(param_1 + iVar2 * 4 + 0x14) * 100.0);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 9);
  }
  uVar1 = FUN_00932e50((byte *)&local_34,0x34,0x811c9dc5);
  return (undefined4)FUN_00932e50(param_2,0xc,uVar1);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00f967d0 @ 0x00f967d0 (SporeApp(V2).c:1840259)
void FUN_00f967d0(void *this, int *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  fVar3 = FUN_0097ef00(*(int *)((int)this + 0x20c));
  iVar1 = (int)ROUND((float)(fVar3 * (float10)64.0));
  if ((float)(fVar3 * (float10)64.0) < (float)iVar1) {
    iVar1 = iVar1 + -1;
  }
  *param_1 = iVar1;
  uVar2 = FUN_00fb7bb0(*(int *)((int)this + 0x20c));
  *param_2 = uVar2;
  uVar2 = FUN_00fb7bc0(*(int *)((int)this + 0x20c));
  *param_3 = uVar2;
  return;
}

// FUN_00f96840 @ 0x00f96840 (SporeApp(V2).c:1840281) [vcall_this, vcall_this_var]
void FUN_00f96840(int *param_1)
{
  code *UNRECOVERED_JUMPTABLE;
  
  (**(code **)(*param_1 + 0x70))((void *)(param_1));
  (**(code **)(*param_1 + 0x60))((void *)(param_1));
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x84);
  param_1[0x205] = 0;
                    // WARNING: Could not recover jumptable at 0x00f96868. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)((void *)(param_1));
  return;
}

// FUN_00f968b0 @ 0x00f968b0 (SporeApp(V2).c:1840298) [vcall_this]
undefined4 FUN_00f968b0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  if (this == (void *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)this + 4;
  }
  iVar1 = (**(code **)(*param_1 + 0x58))((void *)(param_1), 8);
  if (iVar1 == iVar2) {
    if (this == (void *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int)this + 4;
    }
    iVar1 = (**(code **)(*param_1 + 0x58))((void *)(param_1), 7);
    if (iVar1 == iVar2) {
      return 1;
    }
  }
  return 0;
}

// FUN_00f96910 @ 0x00f96910 (SporeApp(V2).c:1840328)
undefined4 FUN_00f96910(int param_1)
{
  return *(undefined4 *)(&DAT_016c9e44)[param_1];
}

// FUN_00f96a00 @ 0x00f96a00 (SporeApp(V2).c:1840363)
undefined4 FUN_00f96a00(void)
{
  if (DAT_016c9e68 != (undefined4 *)0x0) {
    return *DAT_016c9e68;
  }
  return 0;
}

// FUN_00f96c60 @ 0x00f96c60 (SporeApp(V2).c:1840448) [reloc_const, vcall_this]
#undef DAT_016c9e68
#define DAT_016c9e68 (*(int *)GIMG(0x16c9e68))
void FUN_00f96c60(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067dda0();
  FUN_007c3ba0(((int)GIMG(0x16ca0d8)));
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), DAT_015b1200,DAT_015b1204);
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), DAT_015b1208,DAT_015b120c);
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), DAT_015b1210,DAT_015b1214);
  DAT_016c9e68 = 0;
  return;
}
#undef DAT_016c9e68
#define DAT_016c9e68 (*(undefined4 * *)GIMG(0x16c9e68))

// FUN_00f96d20 @ 0x00f96d20 (SporeApp(V2).c:1840464) [regvars, vcall_this]
undefined4 FUN_00f96d20(undefined4 param_1, int param_2)
{
  undefined4 in_EAX;
  int *piVar1;
  
  if (param_2 != 0) {
    piVar1 = (int *)SP_MessageServer();
    in_EAX = (**(code **)(*piVar1 + 0x14))((void *)(piVar1), param_2,0,0);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00f96d40 @ 0x00f96d40 (SporeApp(V2).c:1840479) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_00f96d40_ghidra(int param_1)
{
  *(undefined4 *)(param_1 + 0xfc) = 0;
  if (*(code **)(param_1 + 0x100) != (code *)0x0) {
    (**(code **)(param_1 + 0x100))(param_1,*(undefined4 *)(param_1 + 0x104));
    *(undefined4 *)(param_1 + 0x100) = 0;
    *(undefined4 *)(param_1 + 0x104) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f96d80 @ 0x00f96d80 (SporeApp(V2).c:1840493)
void FUN_00f96d80(undefined4 *param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar5 = param_1;
  if (param_1 != param_2) {
    while (puVar5 = puVar5 + 4, puVar5 != param_2) {
      uVar1 = *puVar5;
      uVar2 = puVar5[1];
      uVar3 = puVar5[2];
      uVar4 = puVar5[3];
      for (puVar6 = puVar5; (puVar6 != param_1 && (uVar3 < (uint)puVar6[-2])); puVar6 = puVar6 + -4)
      {
        *puVar6 = puVar6[-4];
        puVar6[1] = puVar6[-3];
        puVar6[2] = puVar6[-2];
        puVar6[3] = puVar6[-1];
      }
      *puVar6 = uVar1;
      puVar6[1] = uVar2;
      puVar6[2] = uVar3;
      puVar6[3] = uVar4;
    }
  }
  return;
}

// FUN_00f96df0 @ 0x00f96df0 (SporeApp(V2).c:1840528)
void FUN_00f96df0(undefined4 *param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint *puVar7;
  
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    uVar1 = param_1[1];
    uVar2 = param_1[2];
    uVar3 = *param_1;
    uVar4 = param_1[3];
    puVar7 = param_1 + -2;
    puVar5 = param_1;
    if (uVar2 < *puVar7) {
      iVar6 = (int)puVar7 - (int)param_1;
      do {
        *puVar5 = *(undefined4 *)(iVar6 + -8 + (int)puVar5);
        puVar5[1] = *(undefined4 *)(iVar6 + -4 + (int)puVar5);
        puVar5[2] = *(undefined4 *)(iVar6 + (int)puVar5);
        puVar5[3] = *(undefined4 *)(iVar6 + 4 + (int)puVar5);
        puVar7 = puVar7 + -4;
        puVar5 = puVar5 + -4;
      } while (uVar2 < *puVar7);
    }
    *puVar5 = uVar3;
    puVar5[1] = uVar1;
    puVar5[2] = uVar2;
    puVar5[3] = uVar4;
  }
  return;
}

// FUN_00f96e70 @ 0x00f96e70 (SporeApp(V2).c:1840567)
void FUN_00f96e70(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
    param_1[4] = param_3[4];
  }
  return;
}

// FUN_00f96f40 @ 0x00f96f40 (SporeApp(V2).c:1840612) [vcall_this]
undefined4 * FUN_00f96f40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014906fc;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014906ec;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f96f90 @ 0x00f96f90 (SporeApp(V2).c:1840630)
void FUN_00f96f90(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x36c) * 0x60;
  *(undefined4 *)(iVar2 + 0x374 + param_1) = 0;
  *(undefined4 *)(iVar2 + 0x378 + param_1) = 0;
  *(undefined4 *)(iVar2 + 0x37c + param_1) = 0;
  *(undefined4 *)(iVar2 + 0x380 + param_1) = 0;
  iVar2 = *(int *)(param_1 + 0x36c) * 0x60;
  *(undefined4 *)(iVar2 + 900 + param_1) = 0;
  *(undefined4 *)(iVar2 + 0x388 + param_1) = 0;
  *(undefined4 *)(iVar2 + 0x38c + param_1) = 0;
  *(undefined4 *)(iVar2 + 0x390 + param_1) = 0;
  iVar2 = *(int *)(param_1 + 0x36c) * 0x60;
  *(undefined4 *)(iVar2 + 0x394 + param_1) = 0;
  *(undefined4 *)(iVar2 + 0x398 + param_1) = 0;
  *(undefined4 *)(iVar2 + 0x39c + param_1) = 0;
  *(undefined4 *)(iVar2 + 0x3a0 + param_1) = 0;
  iVar2 = *(int *)(param_1 + 0x36c) * 0x60;
  *(undefined4 *)(iVar2 + 0x3a4 + param_1) = 0;
  *(undefined4 *)(iVar2 + 0x3a8 + param_1) = 0;
  *(undefined4 *)(iVar2 + 0x3ac + param_1) = 0;
  *(undefined4 *)(iVar2 + 0x3b0 + param_1) = 0;
  iVar2 = *(int *)(param_1 + 0x36c) * 0x60;
  *(undefined4 *)(iVar2 + 0x3b4 + param_1) = 0;
  iVar2 = iVar2 + 0x3b4 + param_1;
  *(undefined4 *)(iVar2 + 4) = 0;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x36c) * 0x60 + 0x3c4 + param_1);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  return;
}

// FUN_00f970d0 @ 0x00f970d0 (SporeApp(V2).c:1840672)
undefined4 * FUN_00f970d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f8f970(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f970f0 @ 0x00f970f0 (SporeApp(V2).c:1840684)
undefined4 * FUN_00f970f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f8f9c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f97110 @ 0x00f97110 (SporeApp(V2).c:1840696)
undefined4 * FUN_00f97110(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f8fad0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f97130 @ 0x00f97130 (SporeApp(V2).c:1840708) [vcall_this]
void FUN_00f97130(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *this;
  undefined4 *puVar4;
  undefined4 *this_00;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  undefined4 *local_4;
  
  local_20 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Terrain/Sphere/HeightMap",0);
  if (local_20 == (undefined4 *)0x0) {
    local_20 = (undefined4 *)0x0;
  }
  else {
    FUN_00f8ee90(local_20);
    *local_20 = &PTR_FUN_014904c8;
  }
  FUN_00f92170(local_20,0x200);
  local_1c = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Terrain/Sphere/NormalMap",0);
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    FUN_00f8ee70(local_1c);
    *local_1c = &PTR_FUN_014904d0;
  }
  FUN_00f92140(local_1c,0x200);
  local_14 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Terrain/Sphere/ColorMap",0);
  if (local_14 == (undefined4 *)0x0) {
    local_14 = (undefined4 *)0x0;
  }
  else {
    FUN_00f8ee70(local_14);
    *local_14 = &PTR_FUN_014904d0;
  }
  FUN_00f92140(local_14,0x100);
  local_18 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Terrain/Sphere/ControlMap",0);
  if (local_18 == (undefined4 *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    FUN_00f8eeb0(local_18);
    *local_18 = &PTR_FUN_0145fd58;
  }
  FUN_00f921a0(local_18,0x100);
  local_10 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Terrain/Sphere/JetStreamMap",0);
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    FUN_00f8eed0(local_10);
    *local_10 = &PTR_FUN_014904d8;
  }
  FUN_00f92280(local_10,0x40);
  local_c = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Terrain/Sphere/PressureMap",0);
  if (local_c == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  else {
    FUN_00f8ee70(local_c);
    *local_c = &PTR_FUN_014904d0;
  }
  FUN_00f92250(local_c,0x40);
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Terrain/Sphere/CloudEmitMap",0);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    FUN_00f8ee70(local_8);
    *local_8 = &PTR_FUN_014904d0;
  }
  FUN_00f92250(local_8,0x40);
  local_4 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Terrain/Sphere/HeightAboveMap",0);
  if (local_4 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    FUN_00f8ee70(local_4);
    *local_4 = &PTR_FUN_014904d0;
  }
  FUN_00f92250(local_4,0x100);
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Terrain/Sphere/WindTempMap",0);
  this_00 = (undefined4 *)0x0;
  if (puVar3 != (undefined4 *)0x0) {
    FUN_00f8ee70(puVar3);
    *puVar3 = &PTR_FUN_014904d0;
    this_00 = puVar3;
  }
  FUN_00f92250(this_00,0x100);
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Terrain/Sphere/FloatTempMap",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00f8ee70(puVar3);
    *puVar3 = &PTR_FUN_014904d0;
  }
  FUN_00f92250(puVar3,0x100);
  this = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Terrain/Sphere/FilteredMap",0);
  if (this == (undefined4 *)0x0) {
    this = (undefined4 *)0x0;
  }
  else {
    FUN_00f8ee70(this);
    *this = &PTR_FUN_014904d0;
  }
  FUN_00f92250(this,0x100);
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x5c,"Terrain/Sphere/cTerrainMapSet",0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_00f92a50(puVar4);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x2c);
  if (puVar4 != puVar1) {
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    *(undefined4 **)(param_1 + 0x2c) = puVar4;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  sys_gui();
  RegisterMap_2751b0(*(void **)(param_1 + 0x2c),0,local_20);
  RegisterMap_2751b0(*(void **)(param_1 + 0x2c),1,local_1c);
  RegisterMap_2751b0(*(void **)(param_1 + 0x2c),2,local_18);
  RegisterMap_2751b0(*(void **)(param_1 + 0x2c),3,local_14);
  RegisterMap_2751b0(*(void **)(param_1 + 0x2c),4,local_10);
  RegisterMap_2751b0(*(void **)(param_1 + 0x2c),5,local_c);
  RegisterMap_2751b0(*(void **)(param_1 + 0x2c),6,local_8);
  RegisterMap_2751b0(*(void **)(param_1 + 0x2c),7,local_4);
  RegisterMap_2751b0(*(void **)(param_1 + 0x2c),8,this_00);
  RegisterMap_2751b0(*(void **)(param_1 + 0x2c),9,puVar3);
  RegisterMap_2751b0(*(void **)(param_1 + 0x2c),10,this);
  return;
}

// FUN_00f97530 @ 0x00f97530 (SporeApp(V2).c:1840860)
void FUN_00f97530(void *this, int param_1, float *param_2)
{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = (*(int *)((int)this + 0x788) - *(int *)((int)this + 0x784)) / 0xac;
  if (0 < iVar5) {
    iVar6 = 0;
    do {
      uVar3 = *(uint *)(*(int *)((int)this + 0x784) + 0xa4 + iVar6);
      iVar4 = *(int *)((int)this + 0x784) + iVar6;
      if (((((uVar3 >> 0x1b & 1) == 0) &&
           (fVar2 = *(float *)(param_1 * 0x10 + 0x40 + iVar4),
           pfVar1 = (float *)(param_1 * 0x10 + 0x38 + iVar4), *param_2 <= fVar2 && fVar2 != *param_2
           )) && (*pfVar1 <= param_2[2] && param_2[2] != *pfVar1)) &&
         ((param_2[1] <= pfVar1[3] && pfVar1[3] != param_2[1] &&
          (pfVar1[1] <= param_2[3] && param_2[3] != pfVar1[1])))) {
        *(uint *)(iVar4 + 0xa4) = uVar3 | 0x8000000;
      }
      iVar6 = iVar6 + 0xac;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}

// FUN_00f97660 @ 0x00f97660 (SporeApp(V2).c:1840893) [vcall_this]
void FUN_00f97660(int *param_1)
{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)(param_1[0x84] + 0xac);
  *(undefined1 *)(param_1[0x84] + 0xac) = 0;
  (**(code **)(*param_1 + 0xac))((void *)(param_1));
  *(undefined1 *)(param_1[0x84] + 0xac) = uVar1;
  return;
}

// FUN_00f97750 @ 0x00f97750 (SporeApp(V2).c:1840907) [vcall_this]
void FUN_00f97750(int param_1)
{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_0067dd00();
  (**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
  piVar2 = (int *)SP_Renderer();
  cVar1 = (**(code **)(*piVar2 + 0x88))((void *)(piVar2));
  if (cVar1 != '\0') {
    do {
      if (*(int *)(param_1 + 0xfc) == 0) break;
      cVar1 = (**(code **)(**(int **)(param_1 + 0xfc) + 4))((void *)(*(int *)(param_1 + 0xfc)), param_1,0);
    } while (cVar1 == '\0');
    piVar2 = (int *)SP_Renderer();
    (**(code **)(*piVar2 + 0x8c))((void *)(piVar2));
  }
  piVar2 = (int *)FUN_0067dd00();
                    // WARNING: Could not recover jumptable at 0x00f977b1. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x70))((void *)(piVar2));
  return;
}

// FUN_00f97d00 @ 0x00f97d00 (SporeApp(V2).c:1841064) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00f97d00_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  if (*(int *)(iVar1 + 0x2f4) != 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), *(int *)(iVar1 + 0x2f4));
  }
  if (*(int *)(iVar1 + 0x2f8) != 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), *(undefined4 *)(iVar1 + 0x2f8));
  }
  if (*(int *)(iVar1 + 0x2fc) != 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), *(undefined4 *)(iVar1 + 0x2fc));
  }
  if (*(int *)(iVar1 + 0x300) != 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), *(undefined4 *)(iVar1 + 0x300));
  }
  if (*(int *)(iVar1 + 0x304) != 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), *(undefined4 *)(iVar1 + 0x304));
  }
  if (*(int *)(iVar1 + 0x308) != 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), *(undefined4 *)(iVar1 + 0x308));
  }
  if (*(int *)(iVar1 + 0x30c) != 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), *(undefined4 *)(iVar1 + 0x30c));
  }
  if (*(int *)(iVar1 + 0x310) != 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), *(undefined4 *)(iVar1 + 0x310));
  }
  if (*(int *)(iVar1 + 0x314) != 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), *(undefined4 *)(iVar1 + 0x314));
  }
  if (*(int *)(iVar1 + 0x318) != 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), *(undefined4 *)(iVar1 + 0x318));
  }
  if (*(int *)(iVar1 + 0x31c) != 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), *(undefined4 *)(iVar1 + 0x31c));
  }
  if (*(int *)(iVar1 + 800) != 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), *(undefined4 *)(iVar1 + 800));
  }
  if (*(int *)(iVar1 + 0x324) != 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), *(undefined4 *)(iVar1 + 0x324));
  }
  if (*(int *)(iVar1 + 0x328) != 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), *(undefined4 *)(iVar1 + 0x328));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f97e60 @ 0x00f97e60
/* GHIDRA-STUB: body failed to compile as C: cast to union type from type not present in union @@ local_30 = (LARGE_INTEGER)(longlong)ROUND(*(float *)((int)this + 0x10c)); */
undefined1 FUN_00f97e60_ghidra(void *this, undefined4 param_1)
{
  ghidra_unimplemented("FUN_00f97e60_ghidra");
  return (undefined1)0;
}
#if 0
  undefined4 uVar1;
  char cVar2;
  LARGE_INTEGER local_30;
  undefined1 local_28 [24];
  uint local_10;
  int local_c;
  
  if (*(char *)((int)this + 0x108) == '\0') {
    if (*(int *)((int)this + 0xfc) != 0) {
      local_30 = (LARGE_INTEGER)(longlong)ROUND(*(float *)((int)this + 0x10c));
      uVar1 = local_30.s.LowPart;
      FUN_0093a560(local_28,4,'\0');
      FUN_0093a480(local_28,uVar1,'\x01');
      while( true ) {
        QueryPerformanceCounter(&local_30);
        if (((int)((local_c - local_30._4_4_) - (uint)(local_10 < local_30.s.LowPart)) < 0) ||
           (*(int *)((int)this + 0xfc) == 0)) break;
        cVar2 = (**(code **)(**(int **)((int)this + 0xfc) + 4))(this,param_1);
        if (cVar2 == '\0') {
          return 0;
        }
      }
    }
  }
  else if ((*(int *)((int)this + 0xfc) != 0) &&
          (cVar2 = (**(code **)(**(int **)((int)this + 0xfc) + 4))(this,param_1), cVar2 == '\0')) {
    return 0;
  }
  return 1;
#endif

// FUN_00f97f50 @ 0x00f97f50 (SporeApp(V2).c:1841168)
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00f97f50(void *this, int param_1, uint param_2)
{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_4;
  
  local_4 = *(int *)((int)this + 0x194) - *(int *)((int)this + 400) >> 4;
  if (0 < local_4) {
    iVar4 = 0;
    do {
      bVar2 = FUN_006a25a0(DAT_015fd918,0x63ae57a);
      if (bVar2) {
        iVar1 = *(int *)(iVar4 + *(int *)((int)this + 400));
        uVar3 = 0;
        if ((param_2 & 0x6000000) != 0) {
          uVar3 = FUN_00700120((void *)((int)this + 0x92c),(float *)(iVar1 + 0x70),
                               (undefined4 *)(iVar1 + 0x7c),0);
        }
        *(uint *)(iVar4 + 0xc + *(int *)((int)this + 400)) = uVar3;
      }
      else {
        *(undefined4 *)(iVar4 + 0xc + *(int *)((int)this + 400)) = 0;
      }
      iVar1 = *(int *)((int)this + 400);
      if ((*(byte *)(iVar4 + 0xc + iVar1) & 0x40) == 0) {
        *(undefined4 *)(*(int *)(iVar4 + iVar1) + 100) = *(undefined4 *)(iVar4 + 4 + iVar1);
        cTerrainSphereQuad_DispatchA(*(void **)(iVar4 + iVar1),*(int *)((int)this + 0x8e4),param_1);
      }
      iVar4 = iVar4 + 0x10;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00f98170 @ 0x00f98170 (SporeApp(V2).c:1841268) [ci_lift]
void FUN_00f98170_ghidra(void *this, int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = *(int *)((int)this + 0x194) - *(int *)((int)this + 400) >> 4;
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      puVar2 = (undefined4 *)(*(int *)((int)this + 400) + iVar3);
      if ((*(byte *)(puVar2 + 3) & 0x40) == 0) {
        FUN_00fb3040((void *)*puVar2,*(void **)((int)this + 0x8e4),param_1);
      }
      iVar3 = iVar3 + 0x10;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

// FUN_00f98260 @ 0x00f98260 (SporeApp(V2).c:1841319)
undefined4 FUN_00f98260(void *this, int param_1)
{
  return **(undefined4 **)((int)this + param_1 * 4 + 0x160);
}

// FUN_00f98270 @ 0x00f98270 (SporeApp(V2).c:1841327)
undefined4 FUN_00f98270(void *this, int param_1)
{
  return **(undefined4 **)((int)this + param_1 * 4 + 0x148);
}

// FUN_00f98280 @ 0x00f98280 (SporeApp(V2).c:1841335)
undefined4 FUN_00f98280(void *this, int param_1)
{
  return **(undefined4 **)((int)this + param_1 * 4 + 0x178);
}

// FUN_00f98530 @ 0x00f98530 (SporeApp(V2).c:1841457)
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00f98530(void *this, void *param_1, int param_2)
{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  bVar2 = FUN_006a25a0(DAT_015fd918,0x4badc321);
  if (bVar2) {
    uVar3 = FUN_007c4fd0(param_1);
    if ((char)uVar3 == '\0') {
      return;
    }
    iVar4 = *(int *)((int)this + 0x194) - *(int *)((int)this + 400) >> 4;
    if (0 < iVar4) {
      iVar5 = 0;
      do {
        iVar1 = *(int *)((int)this + 400);
        *(undefined4 *)(*(int *)(iVar1 + iVar5) + 100) = *(undefined4 *)(iVar1 + 4 + iVar5);
        cTerrainSphereQuad_DispatchD(*(void **)(iVar1 + iVar5),(int)param_1,param_2);
        iVar5 = iVar5 + 0x10;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      FUN_007c3c10();
      return;
    }
  }
  else {
    uVar3 = FUN_007c4fd0(param_1);
    if ((char)uVar3 == '\0') {
      return;
    }
    iVar4 = *(int *)((int)this + 0x1a8) - *(int *)((int)this + 0x1a4) >> 4;
    if (0 < iVar4) {
      iVar5 = 0;
      do {
        iVar1 = *(int *)((int)this + 0x1a4);
        *(undefined4 *)(*(int *)(iVar1 + iVar5) + 100) = *(undefined4 *)(iVar1 + 4 + iVar5);
        cTerrainSphereQuad_DispatchD(*(void **)(iVar1 + iVar5),(int)param_1,param_2);
        iVar5 = iVar5 + 0x10;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  FUN_007c3c10();
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00f98620 @ 0x00f98620 (SporeApp(V2).c:1841509)
void FUN_00f98620(void *this, int param_1, double param_2_, double param_3_, double param_4_, double param_5_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float *pfVar1;
  int iVar2;
  float fVar3;
  
  iVar2 = param_1 * 0x10;
  pfVar1 = (float *)(iVar2 + 0x434 + (int)this);
  if ((*(float *)(iVar2 + 0x434 + (int)this) != *(float *)(iVar2 + 0x43c + (int)this)) &&
     (pfVar1[1] != pfVar1[3])) {
    fVar3 = *pfVar1;
    if (param_2 <= *pfVar1) {
      fVar3 = param_2;
    }
    *pfVar1 = fVar3;
    fVar3 = pfVar1[1];
    if (param_3 <= pfVar1[1]) {
      fVar3 = param_3;
    }
    pfVar1[1] = fVar3;
    fVar3 = pfVar1[2];
    if (pfVar1[2] <= param_4) {
      fVar3 = param_4;
    }
    pfVar1[2] = fVar3;
    fVar3 = pfVar1[3];
    if (pfVar1[3] <= param_5) {
      fVar3 = param_5;
    }
    pfVar1[3] = fVar3;
    return;
  }
  *pfVar1 = param_2;
  pfVar1[1] = param_3;
  pfVar1[2] = param_4;
  pfVar1[3] = param_5;
  return;
}

// FUN_00f986f0 @ 0x00f986f0 (SporeApp(V2).c:1841552)
void FUN_00f986f0(void *this, int param_1)
{
  undefined4 *puVar1;
  
  if (param_1 < 0) {
    *(undefined4 *)((int)this + 0x434) = 0;
    *(undefined4 *)((int)this + 0x438) = 0;
    *(undefined4 *)((int)this + 0x43c) = 0;
    *(undefined4 *)((int)this + 0x440) = 0;
    *(undefined4 *)((int)this + 0x444) = 0;
    *(undefined4 *)((int)this + 0x448) = 0;
    *(undefined4 *)((int)this + 0x44c) = 0;
    *(undefined4 *)((int)this + 0x450) = 0;
    *(undefined4 *)((int)this + 0x454) = 0;
    *(undefined4 *)((int)this + 0x458) = 0;
    *(undefined4 *)((int)this + 0x45c) = 0;
    *(undefined4 *)((int)this + 0x460) = 0;
    *(undefined4 *)((int)this + 0x464) = 0;
    *(undefined4 *)((int)this + 0x468) = 0;
    *(undefined4 *)((int)this + 0x46c) = 0;
    *(undefined4 *)((int)this + 0x470) = 0;
    *(undefined4 *)((int)this + 0x474) = 0;
    *(undefined4 *)((int)this + 0x478) = 0;
    *(undefined4 *)((int)this + 0x47c) = 0;
    *(undefined4 *)((int)this + 0x480) = 0;
    *(undefined4 *)((int)this + 0x484) = 0;
    *(undefined4 *)((int)this + 0x488) = 0;
    *(undefined4 *)((int)this + 0x48c) = 0;
    *(undefined4 *)((int)this + 0x490) = 0;
    return;
  }
  puVar1 = (undefined4 *)(param_1 * 0x10 + 0x434 + (int)this);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  return;
}

// FUN_00f987f0 @ 0x00f987f0 (SporeApp(V2).c:1841594)
float10 FUN_00f987f0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  return (float10)*(float *)(iVar1 + 0x3c) * (float10)*(float *)(iVar1 + 0x38) +
         (float10)*(float *)(iVar1 + 0x34);
}

// FUN_00f98890 @ 0x00f98890 (SporeApp(V2).c:1841630)
void FUN_00f98890(void *this, undefined4 param_1, undefined4 *param_2, undefined4 param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *(undefined4 *)((int)this + 0xa2c) = *param_2;
  *(undefined4 *)((int)this + 0xa30) = uVar1;
  *(undefined4 *)((int)this + 0xa34) = uVar2;
  *(undefined4 *)((int)this + 0xa38) = param_3;
  return;
}

// SP_cTerrainStateMgr_cTerrainStateMgr @ 0x00f992e0 (SporeApp(V2).c:1841826) [vcall_this]
void SP_cTerrainStateMgr_cTerrainStateMgr(int *param_1)
{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  
  iVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  fVar2 = (float10)0.017453292;
  fVar3 = (float10)fcos((float10)*(float *)(iVar1 + 0x3c0) * fVar2);
  fVar4 = (float10)fcos((float10)*(float *)(iVar1 + 0x3c4) * fVar2);
  fVar5 = (float10)fcos((float10)*(float *)(iVar1 + 0x3c8) * fVar2);
  fVar6 = 1.0 / ((float)fVar4 - (float)fVar5);
  fVar2 = (float10)fcos((float10)*(float *)(iVar1 + 0x3bc) * fVar2);
  param_1[0x18e] = param_1[0xcb];
  param_1[399] = param_1[0xcc];
  param_1[400] = param_1[0xcd];
  fVar2 = (float10)1 / (fVar2 - fVar3);
  param_1[0x191] = (int)(float)fVar4;
  param_1[0x1ae] = (int)(float)fVar2;
  param_1[0x1af] = (int)fVar6;
  param_1[0x1b0] = (int)(float)-(fVar2 * fVar3);
  param_1[0x1b1] = (int)-(fVar6 * (float)fVar5);
  param_1[0x192] = *(int *)(iVar1 + 0x34c);
  param_1[0x193] = *(int *)(iVar1 + 0x350);
  param_1[0x194] = *(int *)(iVar1 + 0x354);
  param_1[0x195] = *(int *)(iVar1 + 0x358);
  param_1[0x19e] = *(int *)(iVar1 + 0x35c);
  param_1[0x19f] = *(int *)(iVar1 + 0x360);
  param_1[0x1a0] = *(int *)(iVar1 + 0x364);
  param_1[0x1a1] = *(int *)(iVar1 + 0x368);
  param_1[0x19a] = *(int *)(iVar1 + 0x36c);
  param_1[0x19b] = *(int *)(iVar1 + 0x370);
  param_1[0x19c] = *(int *)(iVar1 + 0x374);
  param_1[0x19d] = *(int *)(iVar1 + 0x378);
  param_1[0x196] = *(int *)(iVar1 + 0x37c);
  param_1[0x197] = *(int *)(iVar1 + 0x380);
  param_1[0x198] = *(int *)(iVar1 + 900);
  param_1[0x199] = *(int *)(iVar1 + 0x388);
  param_1[0x1aa] = *(int *)(iVar1 + 0x38c);
  param_1[0x1ab] = *(int *)(iVar1 + 0x390);
  param_1[0x1ac] = *(int *)(iVar1 + 0x394);
  param_1[0x1ad] = *(int *)(iVar1 + 0x398);
  param_1[0x1a6] = *(int *)(iVar1 + 0x39c);
  param_1[0x1a7] = *(int *)(iVar1 + 0x3a0);
  param_1[0x1a8] = *(int *)(iVar1 + 0x3a4);
  param_1[0x1a9] = *(int *)(iVar1 + 0x3a8);
  param_1[0x1a2] = *(int *)(iVar1 + 0x3ac);
  param_1[0x1a3] = *(int *)(iVar1 + 0x3b0);
  param_1[0x1a4] = *(int *)(iVar1 + 0x3b4);
  param_1[0x1a5] = *(int *)(iVar1 + 0x3b8);
  return;
}

// FUN_00f998f0 @ 0x00f998f0 (SporeApp(V2).c:1842070) [vcall_this]
void FUN_00f998f0(int param_1)
{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x8e0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x8e0) + 0xc))((void *)(*(int *)(param_1 + 0x8e0)), 0);
  }
  (**(code **)(**(int **)(param_1 + 0x8d8) + 0xc))((void *)(*(int *)(param_1 + 0x8d8)), 2);
  piVar1 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar1 + 0x50))((void *)(piVar1), 0xd0a45522);
  piVar1 = *(int **)(param_1 + 0x8d8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x8d8) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int **)(param_1 + 0x8dc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x8dc) + 0x7c))((void *)(*(int *)(param_1 + 0x8dc)));
  }
  piVar1 = *(int **)(param_1 + 0x8dc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x8dc) = 0;
                    // WARNING: Could not recover jumptable at 0x00f9996e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00f99980 @ 0x00f99980 (SporeApp(V2).c:1842102) [vcall_this]
void FUN_00f99980(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x8a4) != -1) {
    piVar2 = (int *)SP_Renderer();
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), *(undefined4 *)(param_1 + 0x8a4));
  }
  *(undefined4 *)(param_1 + 0x8a4) = 0xffffffff;
  if (*(void **)(param_1 + 0x894) != (void *)0x0) {
    FUN_00692400(*(void **)(param_1 + 0x894),'\x01');
    iVar1 = *(int *)(param_1 + 0x894);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x894) = 0;
      FUN_00690120(iVar1);
      return;
    }
  }
  return;
}

// FUN_00f999e0 @ 0x00f999e0 (SporeApp(V2).c:1842127) [regvars, vcall_this]
uint FUN_00f999e0(int *param_1)
{
  float *pfVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined3 extraout_var;
  uint uVar5;
  ushort uVar6;
  undefined2 uVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  
  iVar4 = FUN_00f48a70();
  cVar3 = FUN_00f699b0(iVar4);
  uVar5 = CONCAT31(extraout_var,cVar3);
  if ((((cVar3 != '\0') && (uVar5 = (**(code **)(*param_1 + 0x4c))((void *)(param_1), 7), (char)uVar5 == '\0')) &&
      ((char)param_1[0xdc] == '\0')) &&
     ((uVar5 = (**(code **)(*param_1 + 0x30))((void *)(param_1)), (char)uVar5 != '\0' &&
      ((char)param_1[0x13d] != '\0')))) {
    iVar4 = 0;
    pfVar10 = (float *)(param_1 + 0x10e);
    do {
      iVar9 = 0;
      pfVar8 = pfVar10 + -0x30;
      do {
        uVar6 = (ushort)(uVar5 >> 0x10);
        uVar5 = (uint)uVar6 << 0x10;
        if (pfVar8[-1] != pfVar8[1]) {
          fVar2 = *pfVar8;
          pfVar1 = pfVar8 + 2;
          uVar5 = (uint)CONCAT21(uVar6,(fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 |
                                       2U | fVar2 < *pfVar1) << 8;
          if (fVar2 != *pfVar1) {
            return uVar5;
          }
        }
        iVar9 = iVar9 + 1;
        pfVar8 = pfVar8 + 0x18;
      } while (iVar9 < 2);
      uVar6 = (ushort)(uVar5 >> 0x10);
      uVar5 = (uint)uVar6 << 0x10;
      if (pfVar10[-1] != pfVar10[1]) {
        fVar2 = *pfVar10;
        pfVar8 = pfVar10 + 2;
        uVar5 = (uint)CONCAT21(uVar6,(fVar2 == *pfVar8) << 6 | (NAN(fVar2) || NAN(*pfVar8)) << 2 |
                                     2U | fVar2 < *pfVar8) << 8;
        if (fVar2 != *pfVar8) {
          return uVar5;
        }
      }
      fVar2 = pfVar10[0x17];
      pfVar8 = pfVar10 + 0x19;
      uVar7 = (undefined2)(uVar5 >> 0x10);
      uVar5 = (uint)CONCAT21(uVar7,(fVar2 == *pfVar8) << 6 | (NAN(fVar2) || NAN(*pfVar8)) << 2 | 2U
                                   | fVar2 < *pfVar8) << 8;
      if (fVar2 != *pfVar8) {
        fVar2 = pfVar10[0x18];
        pfVar8 = pfVar10 + 0x1a;
        uVar5 = (uint)CONCAT21(uVar7,(fVar2 == *pfVar8) << 6 | (NAN(fVar2) || NAN(*pfVar8)) << 2 |
                                     2U | fVar2 < *pfVar8) << 8;
        if (fVar2 != *pfVar8) {
          return uVar5;
        }
      }
      iVar4 = iVar4 + 1;
      pfVar10 = pfVar10 + 4;
    } while (iVar4 < 6);
    return CONCAT31((int3)(uVar5 >> 8),1);
  }
  return uVar5 & 0xffffff00;
}

// FUN_00f99ac0 @ 0x00f99ac0 (SporeApp(V2).c:1842204)
void FUN_00f99ac0(void *this, int param_1, float *param_2)
{
  float *pfVar1;
  int iVar2;
  float fVar3;
  
  iVar2 = (param_1 + *(int *)((int)this + 0x36c) * -6) * 0x10;
  pfVar1 = (float *)(iVar2 + 0x3d4 + (int)this);
  if ((*(float *)(iVar2 + 0x3d4 + (int)this) != *(float *)(iVar2 + 0x3dc + (int)this)) &&
     (pfVar1[1] != pfVar1[3])) {
    iVar2 = (param_1 + *(int *)((int)this + 0x36c) * -6) * 0x10;
    fVar3 = *(float *)(iVar2 + 0x3d4 + (int)this);
    pfVar1 = (float *)(iVar2 + 0x3d4 + (int)this);
    if (*param_2 <= fVar3) {
      fVar3 = *param_2;
    }
    *pfVar1 = fVar3;
    fVar3 = pfVar1[1];
    if (param_2[1] <= pfVar1[1]) {
      fVar3 = param_2[1];
    }
    pfVar1[1] = fVar3;
    fVar3 = pfVar1[2];
    if (pfVar1[2] <= param_2[2]) {
      fVar3 = param_2[2];
    }
    pfVar1[2] = fVar3;
    fVar3 = pfVar1[3];
    if (pfVar1[3] <= param_2[3]) {
      fVar3 = param_2[3];
    }
    pfVar1[3] = fVar3;
    return;
  }
  *pfVar1 = *param_2;
  pfVar1[1] = param_2[1];
  pfVar1[2] = param_2[2];
  pfVar1[3] = param_2[3];
  return;
}

// FUN_00f99ff0 @ 0x00f99ff0 (SporeApp(V2).c:1842444) [vcall_this]
void FUN_00f99ff0(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0x24) != '\0') {
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_007c3ba0(*(int *)(param_1 + 0x20));
      iVar1 = *(int *)(param_1 + 0x20);
      if (iVar1 != 0) {
        FUN_007c4000(iVar1);
        FUN_00f47380(iVar1);
      }
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    piVar2 = *(int **)(param_1 + 0xc);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(undefined1 *)(param_1 + 0x24) = 0;
  }
  return;
}

// FUN_00f9a610 @ 0x00f9a610 (SporeApp(V2).c:1842685)
void FUN_00f9a610(int param_1)
{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x2c) + 8);
  iVar4 = 0;
  do {
    iVar3 = (iVar4 + *(int *)(param_1 + 0x36c) * -6) * 0x10;
    pfVar1 = (float *)(iVar3 + 0x3d4 + param_1);
    if ((*(float *)(iVar3 + 0x3d4 + param_1) != *(float *)(iVar3 + 0x3dc + param_1)) &&
       (pfVar1[1] != pfVar1[3])) {
      FUN_00f92ff0(*(void **)(*(int *)(param_1 + 0x2c) + 0x58),iVar2,iVar4,pfVar1);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 6);
  return;
}

// FUN_00f9a680 @ 0x00f9a680 (SporeApp(V2).c:1842709)
void FUN_00f9a680(void *this, int param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  iVar1 = *(int *)((int)this + 0x2f8) - *(int *)((int)this + 0x2f4) >> 2;
  if (0 < iVar1) {
    puVar3 = *(undefined4 **)((int)this + 0x2f4);
    while (*(int *)*puVar3 != param_1) {
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
      if (iVar1 <= iVar2) {
        return;
      }
    }
    iVar1 = (*(undefined4 **)((int)this + 0x2f4))[iVar2];
    *(undefined4 *)(iVar1 + 4) = *param_2;
    *(undefined4 *)(iVar1 + 8) = param_2[1];
    *(undefined4 *)(iVar1 + 0xc) = param_2[2];
    *(undefined1 *)(*(int *)(*(int *)((int)this + 0x2f4) + iVar2 * 4) + 0x20) = 1;
  }
  return;
}

// FUN_00f9a6f0 @ 0x00f9a6f0 (SporeApp(V2).c:1842738)
void FUN_00f9a6f0(void *this, int param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  iVar1 = *(int *)((int)this + 0x2f8) - *(int *)((int)this + 0x2f4) >> 2;
  if (0 < iVar1) {
    puVar3 = *(undefined4 **)((int)this + 0x2f4);
    while (*(int *)*puVar3 != param_1) {
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
      if (iVar1 <= iVar2) {
        return;
      }
    }
    iVar1 = (*(undefined4 **)((int)this + 0x2f4))[iVar2];
    *(undefined4 *)(iVar1 + 0x10) = *param_2;
    *(undefined4 *)(iVar1 + 0x14) = param_2[1];
    *(undefined4 *)(iVar1 + 0x18) = param_2[2];
    *(undefined1 *)(*(int *)(*(int *)((int)this + 0x2f4) + iVar2 * 4) + 0x20) = 1;
  }
  return;
}

// FUN_00f9a760 @ 0x00f9a760 (SporeApp(V2).c:1842767)
void FUN_00f9a760(void *this, int param_1, undefined4 param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  iVar1 = *(int *)((int)this + 0x2f8) - *(int *)((int)this + 0x2f4) >> 2;
  if (0 < iVar1) {
    puVar3 = *(undefined4 **)((int)this + 0x2f4);
    while (*(int *)*puVar3 != param_1) {
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
      if (iVar1 <= iVar2) {
        return;
      }
    }
    *(undefined4 *)(*(int *)(*(int *)((int)this + 0x2f4) + iVar2 * 4) + 0x1c) = param_2;
    *(undefined1 *)(*(int *)(*(int *)((int)this + 0x2f4) + iVar2 * 4) + 0x20) = 1;
  }
  return;
}

// FUN_00f9ada0 @ 0x00f9ada0 (SporeApp(V2).c:1843030) [ci_lift, unknown_ret]
undefined4 FUN_00f9ada0_ghidra(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2;
  fVar3 = 1.0 / SQRT(fVar1 * fVar1 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  fVar2 = param_2[1];
  *param_1 = fVar1 * fVar3;
  param_1[1] = fVar3 * fVar2;
  param_1[2] = fVar3 * param_2[2];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f9adf0 @ 0x00f9adf0 (SporeApp(V2).c:1843048) [vcall_this]
int * FUN_00f9adf0(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_1;
      *param_3 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
      param_3[1] = param_1[1];
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00f9ae40 @ 0x00f9ae40 (SporeApp(V2).c:1843073) [vcall_this]
int FUN_00f9ae40(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 8;
  } while (param_1 != param_2);
  return param_3;
}

// do_copy_e79fe0 @ 0x00f9ae80 (SporeApp(V2).c:1843091) [vcall_this]
int * do_copy_e79fe0(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_1;
    piVar2 = (int *)*param_3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_3[1] = param_1[1];
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00f9aee0 @ 0x00f9aee0 (SporeApp(V2).c:1843121)
void FUN_00f9aee0(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined4 *)(param_1 + 4);
    do {
      if (puVar1 != (undefined4 *)&DAT_00000004) {
        puVar1[-1] = *param_3;
        *puVar1 = param_3[1];
        puVar1[1] = param_3[2];
        puVar1[2] = param_3[3];
        puVar1[3] = param_3[4];
      }
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 5;
    } while (param_2 != 0);
  }
  return;
}

// FUN_00f9aff0 @ 0x00f9aff0 (SporeApp(V2).c:1843184) [vcall_this]
int * FUN_00f9aff0(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -8);
    piVar2 = (int *)param_3[-2];
    iVar3 = param_2 + -8;
    piVar4 = param_3 + -2;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar4 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_3[-1] = *(int *)(param_2 + -4);
    param_2 = iVar3;
    param_3 = piVar4;
  } while (iVar3 != param_1);
  return piVar4;
}

// FUN_00f9b050 @ 0x00f9b050 (SporeApp(V2).c:1843218) [ci_lift, unknown_ret]
undefined4 FUN_00f9b050_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
    }
    param_3 = param_3 + 5;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f9b0a0 @ 0x00f9b0a0 (SporeApp(V2).c:1843236) [vcall_this]
int FUN_00f9b0a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 0x18);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return (int)this;
}
