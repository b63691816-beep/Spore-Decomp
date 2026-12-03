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

// FUN_00f8fe60 @ 0x00f8fe60 (SporeApp(V2).c:1836924) [frame]
void FUN_00f8fe60(int param_1)
{
  GHIDRA_FRAME(0x150);
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  void *_Dst;
  uint *puVar6;
#define local_150 GHIDRA_FVAR(uint *, 0x150)
#define local_14c GHIDRA_FVAR(uint *, 0x14c)
#define local_148 GHIDRA_FVAR(uint *, 0x148)
#define local_144 GHIDRA_FVAR(uint *, 0x144)
#define local_140 GHIDRA_FVAR(uint *, 0x140)
#define local_13c GHIDRA_FVAR(int, 0x13c)
#define local_138 GHIDRA_FVAR(uint *, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(uint *, 0x124)
#define local_120 GHIDRA_FVAR(int, 0x120)
#define local_11c GHIDRA_FVAR(int, 0x11c)
#define local_118 GHIDRA_FVAR(int, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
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
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  puVar5 = *(uint **)(param_1 + 8);
  local_11c = (int)puVar5 * (int)puVar5;
  puVar6 = (uint *)0x0;
  local_14 = (void *)0x0;
  local_10 = (void *)0x0;
  local_c = 0;
  local_140 = puVar5;
  FUN_004cd3c0(&local_14,local_11c * 6);
  local_120 = ((int)puVar5 - 1U) * (int)puVar5;
  local_124 = (uint *)((int)puVar5 * 4 + (int)local_14);
  local_118 = 0;
  local_13c = 0;
  _Dst = local_14;
  do {
    puVar5 = (uint *)&DAT_00000001;
    if (1 < (int)((int)local_140 - 1U)) {
      local_138 = local_124;
      local_150 = (uint *)((int)_Dst + (local_118 + (int)local_140 * 2) * 4 + -4);
      do {
        iVar2 = *(int *)(param_1 + 8);
        local_14c = (uint *)0x1;
        local_148 = puVar5;
        local_144 = puVar6;
        if ((((uint)puVar5 | 1) & ~(iVar2 - 1U)) != 0) {
          FUN_00684ca0(iVar2,(uint *)&local_144,(uint *)&local_14c,(int *)&local_148,(int *)0x0,
                       (int *)0x0);
        }
        uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                         (int)((int)(iVar2 * (int)local_144 + (int)local_148) * iVar2 +
                              (int)local_14c) * 4);
        iVar2 = *(int *)(param_1 + 8);
        local_d8 = (float)(uVar1 >> 0x18) * 0.003921569;
        local_e4 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
        local_e0 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
        local_dc = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f98;
        local_144 = (uint *)0xfffffffe;
        local_14c = puVar6;
        local_148 = puVar5;
        if ((((uint)puVar5 | 0xfffffffe) & ~(iVar2 - 1U)) != 0) {
          FUN_00684ca0(iVar2,(uint *)&local_14c,(uint *)&local_144,(int *)&local_148,(int *)0x0,
                       (int *)0x0);
        }
        uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                         (int)((int)(iVar2 * (int)local_14c + (int)local_148) * iVar2 +
                              (int)local_144) * 4);
        local_14c = (uint *)(uVar1 >> 0x18);
        local_a8 = (float)(int)local_14c;
        local_b0 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
        local_ac = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f98;
        local_b4 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
        local_134 = (local_e4 * 2.0 + local_b4) * 0.33333334;
        local_130 = (local_e0 * 2.0 + local_b0) * 0.33333334;
        local_12c = (local_dc * 2.0 + local_ac) * 0.33333334;
        local_128 = (local_d8 * 2.0 + local_a8 * 0.003921569) * 0.33333334;
        uVar1 = FUN_00f87c10(&local_134);
        *local_138 = uVar1;
        iVar2 = *(int *)(param_1 + 8);
        local_14c = (uint *)((int)local_140 - 2);
        local_148 = puVar6;
        local_144 = puVar5;
        if ((~(iVar2 - 1U) & ((uint)local_14c | (uint)puVar5)) != 0) {
          FUN_00684ca0(iVar2,(uint *)&local_148,(uint *)&local_14c,(int *)&local_144,(int *)0x0,
                       (int *)0x0);
        }
        uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                         (int)((int)(iVar2 * (int)local_148 + (int)local_144) * iVar2 +
                              (int)local_14c) * 4);
        local_108 = (float)(uVar1 >> 0x18) * 0.003921569;
        iVar2 = *(int *)(param_1 + 8);
        local_14c = (uint *)((int)local_140 + 1);
        local_114 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
        local_110 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
        local_10c = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f98;
        local_148 = puVar6;
        local_144 = puVar5;
        if ((~(iVar2 - 1U) & ((uint)local_14c | (uint)puVar5)) != 0) {
          FUN_00684ca0(iVar2,(uint *)&local_148,(uint *)&local_14c,(int *)&local_144,(int *)0x0,
                       (int *)0x0);
        }
        uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                         (int)((int)(iVar2 * (int)local_148 + (int)local_144) * iVar2 +
                              (int)local_14c) * 4);
        local_14c = (uint *)(uVar1 >> 0x18);
        local_5c = (float)(uVar1 >> 0x10 & 0xff);
        local_58 = (float)(int)local_14c;
        local_64 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
        local_60 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
        local_134 = (local_114 * 2.0 + local_64) * 0.33333334;
        local_130 = (local_110 * 2.0 + local_60) * 0.33333334;
        local_12c = (local_10c * 2.0 + (local_5c * 0.003921569 * 2.0 - DAT_015b0f98)) * 0.33333334;
        local_128 = (local_108 * 2.0 + local_58 * 0.003921569) * 0.33333334;
        uVar1 = FUN_00f87c10(&local_134);
        *local_150 = uVar1;
        local_138 = local_138 + (int)local_140;
        local_150 = local_150 + (int)local_140;
        puVar5 = (uint *)((int)puVar5 + 1);
        _Dst = local_14;
      } while ((int)puVar5 < (int)((int)local_140 - 1U));
    }
    puVar5 = (uint *)0x1;
    if (1 < (int)((int)local_140 - 1U)) {
      local_144 = (uint *)(local_13c + local_120 * 4 + 4 + (int)_Dst);
      local_138 = (uint *)(local_13c + 4 + (int)_Dst);
      do {
        iVar2 = *(int *)(param_1 + 8);
        local_14c = (uint *)0x1;
        local_150 = puVar6;
        local_148 = puVar5;
        if ((((uint)puVar5 | 1) & ~(iVar2 - 1U)) != 0) {
          FUN_00684ca0(iVar2,(uint *)&local_150,(uint *)&local_148,(int *)&local_14c,(int *)0x0,
                       (int *)0x0);
        }
        uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                         (int)((int)(iVar2 * (int)local_150 + (int)local_14c) * iVar2 +
                              (int)local_148) * 4);
        iVar2 = *(int *)(param_1 + 8);
        local_88 = (float)(uVar1 >> 0x18) * 0.003921569;
        local_94 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
        local_90 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
        local_8c = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f98;
        local_14c = (uint *)0xfffffffe;
        local_150 = puVar6;
        local_148 = puVar5;
        if ((((uint)puVar5 | 0xfffffffe) & ~(iVar2 - 1U)) != 0) {
          FUN_00684ca0(iVar2,(uint *)&local_150,(uint *)&local_148,(int *)&local_14c,(int *)0x0,
                       (int *)0x0);
        }
        uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                         (int)((int)(iVar2 * (int)local_150 + (int)local_14c) * iVar2 +
                              (int)local_148) * 4);
        local_150 = (uint *)(uVar1 >> 0x18);
        local_b8 = (float)(int)local_150;
        local_c0 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
        local_bc = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f98;
        local_c4 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
        local_134 = (local_94 * 2.0 + local_c4) * 0.33333334;
        local_130 = (local_90 * 2.0 + local_c0) * 0.33333334;
        local_12c = (local_8c * 2.0 + local_bc) * 0.33333334;
        local_128 = (local_88 * 2.0 + local_b8 * 0.003921569) * 0.33333334;
        uVar1 = FUN_00f87c10(&local_134);
        *local_138 = uVar1;
        iVar2 = *(int *)(param_1 + 8);
        local_150 = (uint *)((int)local_140 - 2);
        local_14c = puVar6;
        local_148 = puVar5;
        if ((~(iVar2 - 1U) & ((uint)local_150 | (uint)puVar5)) != 0) {
          FUN_00684ca0(iVar2,(uint *)&local_14c,(uint *)&local_148,(int *)&local_150,(int *)0x0,
                       (int *)0x0);
        }
        uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                         (int)((int)(iVar2 * (int)local_14c + (int)local_150) * iVar2 +
                              (int)local_148) * 4);
        local_68 = (float)(uVar1 >> 0x18) * 0.003921569;
        iVar2 = *(int *)(param_1 + 8);
        local_150 = (uint *)((int)local_140 + 1);
        local_74 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
        local_70 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
        local_6c = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f98;
        local_14c = puVar6;
        local_148 = puVar5;
        if ((~(iVar2 - 1U) & ((uint)local_150 | (uint)puVar5)) != 0) {
          FUN_00684ca0(iVar2,(uint *)&local_14c,(uint *)&local_148,(int *)&local_150,(int *)0x0,
                       (int *)0x0);
        }
        uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                         (int)((int)(iVar2 * (int)local_14c + (int)local_150) * iVar2 +
                              (int)local_148) * 4);
        local_150 = (uint *)(uVar1 >> 0x18);
        local_3c = (float)(uVar1 >> 0x10 & 0xff);
        local_38 = (float)(int)local_150;
        local_44 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
        local_40 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
        local_134 = (local_74 * 2.0 + local_44) * 0.33333334;
        local_130 = (local_70 * 2.0 + local_40) * 0.33333334;
        local_12c = (local_6c * 2.0 + (local_3c * 0.003921569 * 2.0 - DAT_015b0f98)) * 0.33333334;
        local_128 = (local_68 * 2.0 + local_38 * 0.003921569) * 0.33333334;
        uVar1 = FUN_00f87c10(&local_134);
        local_138 = local_138 + 1;
        *local_144 = uVar1;
        puVar5 = (uint *)((int)puVar5 + 1);
        local_144 = local_144 + 1;
        _Dst = local_14;
      } while ((int)puVar5 < (int)((int)local_140 - 1U));
    }
    iVar2 = *(int *)(param_1 + 8);
    local_148 = (uint *)0x1;
    local_14c = (uint *)0x1;
    local_150 = puVar6;
    if ((~(iVar2 - 1U) & 1) != 0) {
      FUN_00684ca0(iVar2,(uint *)&local_150,(uint *)&local_148,(int *)&local_14c,(int *)0x0,
                   (int *)0x0);
    }
    uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                     (int)((int)(iVar2 * (int)local_150 + (int)local_14c) * iVar2 + (int)local_148)
                     * 4);
    iVar2 = *(int *)(param_1 + 8);
    local_98 = (float)(uVar1 >> 0x18) * 0.003921569;
    local_a4 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
    local_a0 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
    local_9c = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f98;
    local_148 = (uint *)0xfffffffe;
    local_14c = (uint *)0xfffffffe;
    local_150 = puVar6;
    if ((~(iVar2 - 1U) & 0xfffffffe) != 0) {
      FUN_00684ca0(iVar2,(uint *)&local_150,(uint *)&local_148,(int *)&local_14c,(int *)0x0,
                   (int *)0x0);
    }
    uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                     (int)((int)(iVar2 * (int)local_150 + (int)local_14c) * iVar2 + (int)local_148)
                     * 4);
    local_150 = (uint *)(uVar1 >> 0x18);
    local_78 = (float)(int)local_150;
    local_80 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
    local_7c = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f98;
    local_84 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
    local_134 = (local_a4 * 2.0 + local_84) * 0.33333334;
    local_130 = (local_a0 * 2.0 + local_80) * 0.33333334;
    local_12c = (local_9c * 2.0 + local_7c) * 0.33333334;
    local_128 = (local_98 * 2.0 + local_78 * 0.003921569) * 0.33333334;
    uVar1 = FUN_00f87c10(&local_134);
    *(uint *)(local_13c + (int)_Dst) = uVar1;
    iVar2 = *(int *)(param_1 + 8);
    local_150 = (uint *)((int)local_140 - 2);
    local_148 = (uint *)0x1;
    local_14c = puVar6;
    local_144 = local_150;
    if ((((uint)local_150 | 1) & ~(iVar2 - 1U)) != 0) {
      FUN_00684ca0(iVar2,(uint *)&local_14c,(uint *)&local_150,(int *)&local_148,(int *)0x0,
                   (int *)0x0);
    }
    uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                     (int)((int)(iVar2 * (int)local_14c + (int)local_148) * iVar2 + (int)local_150)
                     * 4);
    local_f8 = (float)(uVar1 >> 0x18) * 0.003921569;
    iVar2 = *(int *)(param_1 + 8);
    local_150 = (uint *)((int)local_140 + 1);
    local_104 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
    local_100 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
    local_fc = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f98;
    local_148 = (uint *)0xfffffffe;
    local_14c = puVar6;
    local_138 = local_150;
    if ((((uint)local_150 | 0xfffffffe) & ~(iVar2 - 1U)) != 0) {
      FUN_00684ca0(iVar2,(uint *)&local_14c,(uint *)&local_150,(int *)&local_148,(int *)0x0,
                   (int *)0x0);
    }
    uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                     (int)((int)(iVar2 * (int)local_14c + (int)local_148) * iVar2 + (int)local_150)
                     * 4);
    local_150 = (uint *)(uVar1 >> 0x18);
    local_1c = (float)(uVar1 >> 0x10 & 0xff);
    local_18 = (float)(int)local_150;
    local_24 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
    local_20 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
    iVar2 = local_13c + (int)local_140 * 4;
    local_134 = (local_104 * 2.0 + local_24) * 0.33333334;
    local_130 = (local_100 * 2.0 + local_20) * 0.33333334;
    local_12c = (local_fc * 2.0 + (local_1c * 0.003921569 * 2.0 - DAT_015b0f98)) * 0.33333334;
    local_128 = (local_f8 * 2.0 + local_18 * 0.003921569) * 0.33333334;
    uVar1 = FUN_00f87c10(&local_134);
    *(uint *)(iVar2 + -4 + (int)_Dst) = uVar1;
    iVar2 = *(int *)(param_1 + 8);
    local_148 = (uint *)0x1;
    local_150 = local_144;
    local_14c = puVar6;
    if ((((uint)local_144 | 1) & ~(iVar2 - 1U)) != 0) {
      FUN_00684ca0(iVar2,(uint *)&local_14c,(uint *)&local_148,(int *)&local_150,(int *)0x0,
                   (int *)0x0);
    }
    uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                     (int)((int)(iVar2 * (int)local_14c + (int)local_150) * iVar2 + (int)local_148)
                     * 4);
    local_e8 = (float)(uVar1 >> 0x18) * 0.003921569;
    iVar2 = *(int *)(param_1 + 8);
    local_f4 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
    local_f0 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
    local_ec = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f98;
    local_148 = (uint *)0xfffffffe;
    local_150 = local_138;
    local_14c = puVar6;
    if ((((uint)local_138 | 0xfffffffe) & ~(iVar2 - 1U)) != 0) {
      FUN_00684ca0(iVar2,(uint *)&local_14c,(uint *)&local_148,(int *)&local_150,(int *)0x0,
                   (int *)0x0);
    }
    uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                     (int)((int)(iVar2 * (int)local_14c + (int)local_150) * iVar2 + (int)local_148)
                     * 4);
    local_150 = (uint *)(uVar1 >> 0x18);
    local_4c = (float)(uVar1 >> 0x10 & 0xff);
    local_48 = (float)(int)local_150;
    local_54 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
    local_50 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
    local_134 = (local_f4 * 2.0 + local_54) * 0.33333334;
    local_130 = (local_f0 * 2.0 + local_50) * 0.33333334;
    local_12c = (local_ec * 2.0 + (local_4c * 0.003921569 * 2.0 - DAT_015b0f98)) * 0.33333334;
    local_128 = (local_e8 * 2.0 + local_48 * 0.003921569) * 0.33333334;
    iVar2 = local_13c + local_120 * 4;
    uVar1 = FUN_00f87c10(&local_134);
    *(uint *)(iVar2 + (int)_Dst) = uVar1;
    iVar2 = *(int *)(param_1 + 8);
    local_148 = local_144;
    local_150 = local_144;
    local_14c = puVar6;
    if ((~(iVar2 - 1U) & (uint)local_144) != 0) {
      FUN_00684ca0(iVar2,(uint *)&local_14c,(uint *)&local_148,(int *)&local_150,(int *)0x0,
                   (int *)0x0);
    }
    uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                     (int)((int)(iVar2 * (int)local_14c + (int)local_150) * iVar2 + (int)local_148)
                     * 4);
    local_c8 = (float)(uVar1 >> 0x18) * 0.003921569;
    iVar2 = *(int *)(param_1 + 8);
    local_148 = local_138;
    local_d4 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
    local_d0 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
    local_cc = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f98;
    local_150 = local_138;
    local_14c = puVar6;
    if (((uint)local_138 & ~(iVar2 - 1U)) != 0) {
      FUN_00684ca0(iVar2,(uint *)&local_14c,(uint *)&local_148,(int *)&local_150,(int *)0x0,
                   (int *)0x0);
    }
    iVar3 = local_11c;
    uVar1 = *(uint *)(*(int *)(param_1 + 0x10) +
                     (int)((int)(iVar2 * (int)local_14c + (int)local_150) * iVar2 + (int)local_148)
                     * 4);
    local_150 = (uint *)(uVar1 >> 0x18);
    local_2c = (float)(uVar1 >> 0x10 & 0xff);
    local_28 = (float)(int)local_150;
    local_34 = (float)(uVar1 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f90;
    local_30 = (float)(uVar1 >> 8 & 0xff) * 0.003921569 * 2.0 - DAT_015b0f94;
    local_134 = (local_d4 * 2.0 + local_34) * 0.33333334;
    local_130 = (local_d0 * 2.0 + local_30) * 0.33333334;
    local_12c = (local_cc * 2.0 + (local_2c * 0.003921569 * 2.0 - DAT_015b0f98)) * 0.33333334;
    local_128 = (local_c8 * 2.0 + local_28 * 0.003921569) * 0.33333334;
    iVar2 = local_11c * 4;
    uVar1 = FUN_00f87c10(&local_134);
    local_118 = local_118 + local_11c;
    local_124 = local_124 + iVar3;
    puVar6 = (uint *)((int)puVar6 + 1);
    *(uint *)(local_13c + iVar2 + -4 + (int)_Dst) = uVar1;
    local_13c = local_13c + iVar2;
  } while ((int)puVar6 < 6);
  local_124 = (uint *)0x0;
  local_13c = 0;
  local_14c = (uint *)((int)local_140 * 4);
  local_148 = (uint *)0x6;
  do {
    if (0 < (int)local_140) {
      local_150 = local_140;
      iVar2 = local_13c;
      puVar5 = local_14c;
      do {
        *(undefined4 *)(iVar2 + *(int *)(param_1 + 0x10)) = *(undefined4 *)(iVar2 + (int)_Dst);
        *(undefined4 *)((int)puVar5 + *(int *)(param_1 + 0x10) + -4) =
             *(undefined4 *)((int)(puVar5 + -1) + (int)_Dst);
        iVar2 = iVar2 + (int)local_140 * 4;
        puVar5 = puVar5 + (int)local_140;
        local_150 = (uint *)((int)local_150 - 1);
      } while (local_150 != (uint *)0x0);
    }
    if (1 < (int)((int)local_140 - 1U)) {
      iVar2 = ((int)local_124 + local_120) * 4;
      iVar4 = (int)local_140 - 2;
      iVar3 = local_13c;
      do {
        iVar2 = iVar2 + 4;
        iVar3 = iVar3 + 4;
        *(undefined4 *)(iVar3 + *(int *)(param_1 + 0x10)) = *(undefined4 *)(iVar3 + (int)_Dst);
        *(undefined4 *)(iVar2 + *(int *)(param_1 + 0x10)) = *(undefined4 *)(iVar2 + (int)_Dst);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    local_124 = (uint *)((int)local_124 + local_11c);
    local_13c = local_13c + local_11c * 4;
    local_14c = local_14c + local_11c;
    local_148 = (uint *)((int)local_148 + -1);
  } while (local_148 != (uint *)0x0);
  memcpy(_Dst,local_10,0);
  if ((_Dst != (void *)0x0) && (*(int *)((int)_Dst + -4) != 0)) {
    FUN_00f47380((int)_Dst);
  }
  return;
}
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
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
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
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
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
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
#undef local_14
#undef local_10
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

// FUN_00f927c0 @ 0x00f927c0 (SporeApp(V2).c:1838010) [frame]
float10 FUN_00f927c0(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float10 fVar8;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 == 0) {
    return (float10)*(float *)(param_1 + 0x34);
  }
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar5 = ABS(fVar1);
  fVar7 = ABS(fVar2);
  fVar6 = ABS(fVar3);
  if ((fVar5 <= fVar6) && (fVar7 <= fVar6)) {
    local_c = (fVar1 / fVar3 + 1.0) * 0.5;
    local_8 = (fVar2 / fVar6 + 1.0) * 0.5;
    if (0.0 <= fVar3) {
      local_4 = 0;
      fVar8 = FUN_00f8d620(iVar4,&local_c);
      return fVar8 * (float10)*(float *)(param_1 + 0x38) + (float10)*(float *)(param_1 + 0x34);
    }
    local_4 = 1;
    fVar8 = FUN_00f8d620(iVar4,&local_c);
    return fVar8 * (float10)*(float *)(param_1 + 0x38) + (float10)*(float *)(param_1 + 0x34);
  }
  if (fVar7 < fVar5) {
    local_c = (fVar2 / fVar1 + 1.0) * 0.5;
    local_8 = (fVar3 / fVar5 + 1.0) * 0.5;
    local_4 = 2;
    if (fVar1 < 0.0) {
      local_4 = 3;
    }
    fVar8 = FUN_00f8d620(iVar4,&local_c);
    return fVar8 * (float10)*(float *)(param_1 + 0x38) + (float10)*(float *)(param_1 + 0x34);
  }
  local_c = (fVar3 / fVar2 + 1.0) * 0.5;
  local_8 = (fVar1 / fVar7 + 1.0) * 0.5;
  if (0.0 <= fVar2) {
    local_4 = 4;
    fVar8 = FUN_00f8d620(iVar4,&local_c);
    return fVar8 * (float10)*(float *)(param_1 + 0x38) + (float10)*(float *)(param_1 + 0x34);
  }
  local_4 = 5;
  fVar8 = FUN_00f8d620(iVar4,&local_c);
  return fVar8 * (float10)*(float *)(param_1 + 0x38) + (float10)*(float *)(param_1 + 0x34);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00f92a50 @ 0x00f92a50 (SporeApp(V2).c:1838099)
undefined4 * FUN_00f92a50(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01490090;
  param_1[2] = 0;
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
  param_1[0xd] = 0x43fa0000;
  param_1[0xe] = 0x42c80000;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x11] = 0x3ccccccd;
  param_1[0x14] = 0xbf800000;
  param_1[0x15] = 0x3f800000;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Terrain/TerrainMapSet/cHeightRanges",0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00f92540(puVar1);
    param_1[0x16] = puVar1;
    return param_1;
  }
  param_1[0x16] = 0;
  return param_1;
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

// FUN_00f92c20 @ 0x00f92c20 (SporeApp(V2).c:1838226) [ci_lift, frame, unknown_ret]
#undef _DAT_015b0fa4
#undef _DAT_015b0fa8
#undef _DAT_015b0fac
#define _DAT_015b0fa4 (*(undefined4 *)GIMG(0x15b0fa4))
#define _DAT_015b0fa8 (*(undefined4 *)GIMG(0x15b0fa8))
#define _DAT_015b0fac (*(undefined4 *)GIMG(0x15b0fac))
undefined4 FUN_00f92c20_ghidra(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (*(void **)((int)this + 0xc) != (void *)0x0) {
    fVar5 = *param_2;
    fVar6 = param_2[1];
    fVar1 = param_2[2];
    fVar2 = ABS(fVar5);
    fVar4 = ABS(fVar6);
    fVar3 = ABS(fVar1);
    if ((fVar3 < fVar2) || (fVar3 < fVar4)) {
      if (fVar4 < fVar2) {
        local_1c = (fVar6 / fVar5 + 1.0) * 0.5;
        local_18 = (fVar1 / fVar2 + 1.0) * 0.5;
        local_14 = 2;
        if (fVar5 < 0.0) {
          local_14 = 3;
        }
      }
      else {
        local_1c = (fVar1 / fVar6 + 1.0) * 0.5;
        local_18 = (fVar5 / fVar4 + 1.0) * 0.5;
        if (fVar6 < 0.0) {
          local_14 = 5;
        }
        else {
          local_14 = 4;
        }
      }
    }
    else {
      local_1c = (fVar5 / fVar1 + 1.0) * 0.5;
      local_18 = (fVar6 / fVar3 + 1.0) * 0.5;
      if (fVar1 < 0.0) {
        local_14 = 1;
      }
      else {
        local_14 = 0;
      }
    }
    FUN_00f89e50(*(void **)((int)this + 0xc),&local_10,&local_1c);
    fVar5 = local_c * 2.0 - _DAT_015b0fa8;
    fVar6 = local_8 * 2.0 - _DAT_015b0fac;
    *param_1 = local_10 * 2.0 - _DAT_015b0fa4;
    param_1[1] = fVar5;
    param_1[2] = fVar6;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = DAT_016c9c08;
  param_1[1] = DAT_016c9c0c;
  param_1[2] = DAT_016c9c10;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef _DAT_015b0fa4
#undef _DAT_015b0fa8
#undef _DAT_015b0fac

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

// FUN_00f932f0 @ 0x00f932f0 (SporeApp(V2).c:1838442) [ci_lift, regvars, vcall_this, vcall_unknown_this]
int * FUN_00f932f0_ghidra(int *param_1, int param_2)
{
  code *pcVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  void *this;
  undefined4 *puVar5;
  int iVar6;
  char unaff_retaddr;
  
  piVar2 = param_1;
  puVar5 = (undefined4 *)param_1[4];
  iVar6 = param_1[2];
  cVar3 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0x2a907b7,&param_1);
  if ((cVar3 != '\0') && (*(short *)((int)puVar5 + 0x12) == 10)) {
    piVar4 = FUN_0041ea00(puVar5);
    iVar6 = *piVar4;
  }
  piVar4 = FUN_00fa23a0();
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)((void *)(piVar4));
  }
  this = (void *)DoAllocateBuckets_e68c90(0xc40,"Terrain/ResourceManager/cTerrainStateMgr",0);
  if (this == (void *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = FUN_00fbe130(this,piVar4);
  }
  piVar4[0x83] = (int)puVar5;
  FUN_00fc04b0(puVar5);
  pcVar1 = *(code **)(*piVar4 + 0x114);
  piVar4[0x73] = iVar6;
  (*pcVar1)(piVar2);
  (**(code **)(*piVar4 + 0x128))((void *)(piVar4));
  (**(code **)(*piVar4 + 0xa0))((void *)(piVar4));
  FUN_007dade0(iVar6);
  FUN_00f9b8c0(piVar4,0,0,(undefined4 *)(uint)(unaff_retaddr == '\0'),(char)param_1,param_2);
  (**(code **)(*piVar4 + 4))((void *)(piVar4));
  return piVar4;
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

// FUN_00f93490 @ 0x00f93490 (SporeApp(V2).c:1838517) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00f93490_ghidra(void *this, undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000000;
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00f48a70();
  bVar1 = FUN_00f699a0();
  if (!bVar1) {
    iVar2 = FUN_00f48a70();
    FUN_00f6bc10(iVar2);
  }
  iVar2 = FUN_00f48a70();
  FUN_00f678a0(iVar2);
  local_c = *param_1;
  local_8 = param_1[1];
  local_4 = param_1[2];
  piVar3 = (int *)(**(code **)(*(int *)this + 4))((void *)(this), &local_c);
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)((void *)(piVar3));
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x3ad556a,&stack0x00000000);
  }
  piVar4 = FUN_00f932f0(piVar3,param_2);
  if (piVar4 != (int *)0x0) {
    *param_1 = piVar4;
    uVar5 = (**(code **)*piVar4)((void *)(piVar4));
    if (piVar3 != (int *)0x0) {
      uVar5 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  uVar6 = 0;
  if (piVar3 != (int *)0x0) {
    uVar6 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  return uVar6 & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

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

// FUN_00f93790 @ 0x00f93790 (SporeApp(V2).c:1838655) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00f93790_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int **ppiVar8;
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define ppiStack_20 GHIDRA_FVAR(int **, 0x20)
#define local_18 GHIDRA_FARR(int *, [6], 0x18)
  
  local_18[0] = (int *)0x0;
  ppiStack_20 = (int **)0xf937a1;
  piVar3 = (int *)PropertyManager();
  piVar4 = local_18[0];
  if (local_18[0] != (int *)0x0) {
    local_18[0] = (int *)0x0;
    ppiStack_20 = (int **)0xf937ba;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  ppiStack_20 = local_18;
  piStack_24 = (int *)param_1[2];
  piStack_28 = (int *)*param_1;
  piStack_2c = (int *)0xf937d3;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if (cVar2 != '\0') {
    piStack_2c = (int *)0x3ad5568;
    piStack_30 = (int *)0xf937eb;
    (**(code **)(*piStack_24 + 0x18))((void *)(piStack_24));
    piStack_30 = (int *)0x3ad5569;
    piStack_34 = (int *)0xf937fb;
    (**(code **)(*piStack_28 + 0x18))((void *)(piStack_28));
    piStack_34 = (int *)0x43b29e1;
    uStack_38 = 0xf9380b;
    (**(code **)(*piStack_2c + 0x18))((void *)(piStack_2c));
    uStack_38 = 0x43b29e2;
    (**(code **)(*piStack_30 + 0x18))((void *)(piStack_30));
    local_18[0] = (int *)0x0;
    ppiStack_20 = (int **)0x0;
    FUN_00427fd0(&piStack_30,local_18);
    ppiVar8 = &piStack_30;
    (**(code **)(*piStack_34 + 0x14))((void *)(piStack_34), 0x3ad556a,ppiVar8);
    if (((uint)piStack_28 & 4) != 0) {
      FUN_0093db80(&uStack_38,'\0');
    }
    piVar4 = (int *)FUN_0067dcd0();
    uVar7 = 0;
    iVar1 = *piVar4;
    uVar6 = 0;
    puVar5 = FUN_006b1f90();
    (**(code **)(iVar1 + 0x20))(ppiVar8,0,puVar5,uVar6,uVar7);
  }
  if (piStack_24 != (int *)0x0) {
    piStack_28 = (int *)0xf938a5;
    (**(code **)(*piStack_24 + 4))((void *)(piStack_24));
  }
  return;
}
#undef uStack_38
#undef piStack_34
#undef piStack_30
#undef piStack_2c
#undef piStack_28
#undef piStack_24
#undef ppiStack_20
#undef local_18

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

// FUN_00f939b0 @ 0x00f939b0 (SporeApp(V2).c:1838785)
undefined4 * FUN_00f939b0(void)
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

// FUN_00f93c00 @ 0x00f93c00 (SporeApp(V2).c:1838884) [regvars, vcall_this]
undefined4 FUN_00f93c00(int *param_1)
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

// FUN_00f93c40 @ 0x00f93c40 (SporeApp(V2).c:1838907) [ci_lift, vcall_this]
undefined1 FUN_00f93c40_ghidra(void *this, int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  LPCWSTR pWStack_10;
  undefined *puStack_c;
  undefined2 *puStack_8;
  
  piVar4 = (int *)FUN_0067dcd0();
  if (*(int *)((int)this + 100) != 0) {
    (**(code **)(*piVar4 + 0x50))((void *)(piVar4), 0,*(int *)((int)this + 100),0);
    (**(code **)(**(int **)((int)this + 100) + 0x1c))((void *)(*(int *)((int)this + 100)));
    (**(code **)(**(int **)((int)this + 100) + 8))((void *)(*(int *)((int)this + 100)));
    iVar1 = *(int *)((int)this + 100);
    if (iVar1 != 0) {
      *(undefined4 *)((int)this + 100) = 0;
      (**(code **)(*(int *)(iVar1 + 4) + 4))((void *)(iVar1 + 4));
    }
  }
  (**(code **)(*(int *)this + 0x24))((void *)(this));
  if (param_1 == 0) {
    return 1;
  }
  pWStack_10 = (LPCWSTR)&_Src_01667bac;
  puStack_c = &_Src_01667bac;
  puStack_8 = &DAT_01667bae;
  piVar5 = (int *)FUN_006b1f90();
  (**(code **)(*piVar5 + 0x28))((void *)(piVar5), param_1);
  FUN_0041e050(&pWStack_10,L"%ls%ls.pld");
  GHIDRA_PART(uchar, param_1, 0) = 0;
  uVar6 = FUN_00931fa0(pWStack_10);
  if ((char)uVar6 != '\0') {
    puVar7 = FUN_00926020(0x388,"Terrain/ResourceManager/DatabasePackedFile",0);
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7 = FUN_008d9f80(puVar7,(short *)0x0,0);
    }
    puVar2 = *(undefined4 **)((int)this + 100);
    if (puVar7 != puVar2) {
      if (puVar7 != (undefined4 *)0x0) {
        (**(code **)puVar7[1])((void *)(puVar7 + 1));
      }
      *(undefined4 **)((int)this + 100) = puVar7;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)(puVar2[1] + 4))((void *)(puVar2 + 1));
      }
    }
    (**(code **)(**(int **)((int)this + 100) + 4))((void *)(*(int *)((int)this + 100)));
    (**(code **)(**(int **)((int)this + 100) + 0x2c))((void *)(*(int *)((int)this + 100)), pWStack_10);
    cVar3 = (**(code **)(**(int **)((int)this + 100) + 0x18))((void *)(*(int *)((int)this + 100)), 1,3,0);
    if (cVar3 != '\0') {
      (**(code **)(*piVar4 + 0x50))((void *)(piVar4), 1,*(undefined4 *)((int)this + 100),0xfffffc18);
      GHIDRA_PART(uchar, param_1, 0) = 1;
    }
  }
  if ((2 < (int)((int)puStack_8 - (int)pWStack_10 & 0xfffffffeU)) && (pWStack_10 != (LPCWSTR)0x0)) {
    FUN_00f47380((int)pWStack_10);
  }
  return (undefined1)param_1;
}

// FUN_00f93dd0 @ 0x00f93dd0 (SporeApp(V2).c:1838978) [ci_lift, frame, regvars, vcall_this]
void FUN_00f93dd0_ghidra(int param_1, undefined4 param_2, int *param_3)
{
  GHIDRA_FRAME(0x290);
  undefined4 *puVar1;
  int *piVar2;
  undefined4 **ppuVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 unaff_ESI;
  int *piVar7;
#define uStack_28c GHIDRA_FVAR(uint, 0x28c)
#define puStack_288 GHIDRA_FVAR(undefined4 *, 0x288)
#define uStack_284 GHIDRA_FVAR(undefined4, 0x284)
#define uStack_280 GHIDRA_FVAR(undefined4, 0x280)
#define uStack_27c GHIDRA_FVAR(uint, 0x27c)
#define uStack_274 GHIDRA_FVAR(ushort, 0x274)
#define uStack_272 GHIDRA_FVAR(undefined2, 0x272)
#define iStack_270 GHIDRA_FVAR(int, 0x270)
#define ppuStack_26c GHIDRA_FVAR(undefined4 **, 0x26c)
#define ppuStack_268 GHIDRA_FVAR(undefined4 **, 0x268)
#define ppuStack_264 GHIDRA_FVAR(undefined4 **, 0x264)
#define ppuStack_25c GHIDRA_FVAR(undefined4 **, 0x25c)
#define apuStack_254 GHIDRA_FARR(undefined4 *, [48], 0x254)
#define puStack_194 GHIDRA_FVAR(undefined4 *, 0x194)
#define puStack_190 GHIDRA_FVAR(undefined4 *, 0x190)
#define piStack_18c GHIDRA_FVAR(int *, 0x18c)
#define puStack_184 GHIDRA_FVAR(undefined4 *, 0x184)
#define auStack_17c GHIDRA_FARR(undefined4, [95], 0x17c)
  
  FUN_007dade0(param_1);
  piVar2 = param_3;
  ppuStack_26c = apuStack_254;
  ppuStack_264 = &puStack_194;
  piVar7 = (int *)0x40cf84e;
  ppuStack_268 = ppuStack_26c;
  ppuStack_25c = ppuStack_26c;
  do {
    uVar4 = FUN_006a0ae0(piVar2,piVar7,(int)&uStack_28c,&puStack_288,unaff_ESI);
    if ((char)uVar4 != '\0') {
      iVar5 = FUN_00a68fb0(&DAT_016778dc,uStack_28c);
      puVar1 = puStack_288 + iVar5 * 3;
      if (ppuStack_268 < ppuStack_264) {
        ppuVar3 = ppuStack_268 + 3;
        if (ppuStack_268 != (undefined4 **)0x0) {
          *ppuStack_268 = (undefined4 *)*puVar1;
          ppuStack_268[1] = (undefined4 *)puVar1[1];
          ppuStack_268[2] = (undefined4 *)puVar1[2];
        }
      }
      else {
        FUN_00425d30(&ppuStack_26c,ppuStack_268,puVar1);
        ppuVar3 = ppuStack_268;
      }
      ppuStack_268 = ppuVar3;
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2), piVar7);
    }
    piVar7 = (int *)((int)piVar7 + 1);
  } while (piVar7 < (int *)0x40cf858);
  if (ppuStack_26c != ppuStack_268) {
    puStack_194 = auStack_17c;
    piStack_18c = &param_1;
    puStack_190 = puStack_194;
    puStack_184 = puStack_194;
    uVar4 = FUN_006a0ae0(piVar2,(int *)0x3abb0af,(int)&uStack_28c,&puStack_288,unaff_ESI);
    if ((char)uVar4 != '\0') {
      FUN_00bed3e0(&puStack_194,uStack_28c);
      puVar1 = puStack_288 + uStack_28c * 3;
      puVar6 = puStack_194;
      for (; puStack_288 != puVar1; puStack_288 = puStack_288 + 3) {
        *puVar6 = *puStack_288;
        puVar6[1] = puStack_288[1];
        puVar6[2] = puStack_288[2];
        puVar6 = puVar6 + 3;
      }
    }
    FUN_00f93a20(&puStack_194,puStack_190,ppuStack_26c,ppuStack_268);
    uStack_274 = 0;
    uStack_272 = 0;
    FUN_0093dd80(&uStack_284,0x20,0x98,puStack_194,0xc,((int)puStack_190 - (int)puStack_194) / 0xc);
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x3abb0af,&uStack_284);
    if ((uStack_274 & 4) != 0) {
      FUN_0093db80(&uStack_284,'\0');
    }
    if ((puStack_194 != (undefined4 *)0x0) && (puStack_194 != puStack_184)) {
      FUN_00f47380((int)puStack_194);
    }
  }
  uVar4 = FUN_006a0990(piVar2,(int *)0x40d6a39,(int)&uStack_28c,&iStack_270,unaff_ESI);
  if ((char)uVar4 != '\0') {
    iVar5 = FUN_00a68fb0(&DAT_016778dc,uStack_28c);
    puVar1 = (undefined4 *)(iStack_270 + iVar5 * 0xc);
    uStack_284 = *puVar1;
    uStack_280 = puVar1[1];
    uStack_27c = puVar1[2];
    uStack_272 = 0x31;
    uStack_274 = 2;
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x3a23f99,&uStack_284);
    if ((uStack_27c & 4) != 0) {
      FUN_0093db80(&uStack_28c,'\0');
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x40d6a39);
  }
  if ((ppuStack_26c != (undefined4 **)0x0) && (ppuStack_26c != ppuStack_25c)) {
    FUN_00f47380((int)ppuStack_26c);
  }
  return;
}
#undef uStack_28c
#undef puStack_288
#undef uStack_284
#undef uStack_280
#undef uStack_27c
#undef uStack_274
#undef uStack_272
#undef iStack_270
#undef ppuStack_26c
#undef ppuStack_268
#undef ppuStack_264
#undef ppuStack_25c
#undef apuStack_254
#undef puStack_194
#undef puStack_190
#undef piStack_18c
#undef puStack_184
#undef auStack_17c

// FUN_00f940a0 @ 0x00f940a0 (SporeApp(V2).c:1839089) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00f940a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00f941ac();
  extern uint LAB_00f94324();
  undefined4 stack0xffffff9c;
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  undefined4 in_EAX;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint unaff_EBX;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *unaff_EDI;
  undefined4 *puVar11;
  uint *puVar12;
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define piStack_70 GHIDRA_FVAR(int *, 0x70)
  uint uVar13;
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define auStack_50 GHIDRA_FARR(undefined1, [12], 0x50)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
  
  if ((char)param_1[3] == '\0') {
    piStack_70 = (int *)0x11ac19c;
    *(undefined1 *)(param_1 + 3) = 1;
    *(undefined1 *)(param_1 + 0x18) = 1;
    piStack_74 = (int *)0xf940c9;
    local_54 = param_1;
    local_3c = (int *)FUN_006b1f90();
    piStack_70 = (int *)0x0;
    piStack_74 = (int *)&DAT_00000001;
    puVar12 = &local_5c;
    local_38 = 0x5528db9;
    local_34 = 9.900113e-36;
    local_30 = 5.000244;
    local_5c = 0;
    puVar11 = &local_38;
    bVar2 = true;
    cVar3 = (**(code **)(*local_3c + 0x34))((void *)(local_3c), puVar11,puVar12,1,6);
    if (cVar3 == '\0') {
  LAB_00f941ac: ;
      piVar4 = (int *)PropertyManager();
      piStack_70 = (int *)0x0;
      iStack_2c = 0;
      iStack_28 = 0;
      uStack_24 = 0;
      uVar13 = 0xa3;
      do {
        piVar10 = (int *)((uVar13 & 0xff | 0x418400) << 8);
        (**(code **)(*piVar4 + 0x48))((void *)(piVar4), piVar10,&iStack_2c);
        iVar9 = 0;
        uVar8 = iStack_28 - iStack_2c >> 2;
        local_5c = uVar8;
        if (0 < (int)uVar8) {
          do {
            piVar5 = piStack_70;
            if (piStack_70 != (int *)0x0) {
              piStack_70 = (int *)0x0;
              (**(code **)(*piVar5 + 4))((void *)(piVar5));
            }
            cVar3 = (**(code **)(*piVar4 + 0x2c))
                              ((void *)(piVar4), *(undefined4 *)(iVar9 * 4 + iStack_2c),piVar10,&piStack_70);
            if ((cVar3 != '\0') &&
               (cVar3 = (**(code **)(*piStack_70 + 0x1c))((void *)(piStack_70), 0x6369b24), cVar3 == '\0')) {
              if ((piStack_70 != (int *)0x0) &&
                 ((cVar3 = (**(code **)(*piStack_70 + 0x24))((void *)(piStack_70), 0xd2f669ec,&piStack_58), cVar3 != '\0' &&
                  (*(short *)((int)piStack_58 + 0x12) == 10)))) {
                piVar5 = piStack_58;
                if ((*(byte *)(piStack_58 + 4) & 0x30) != 0) {
                  piVar5 = (int *)*piStack_58;
                }
                if (*piVar5 == 0) goto LAB_00f94324;
              }
              uVar6 = FUN_006a1110(piStack_70,0x3a23f98,&local_38,puVar11,puVar12);
              if ((char)uVar6 != '\0') {
                iVar7 = FUN_00fc2080(local_34,local_30);
                uStack_44 = *(undefined4 *)(iVar9 * 4 + iStack_2c);
                piVar5 = unaff_EDI + iVar7 * 5 + 4;
                puVar1 = (undefined4 *)piVar5[1];
                uStack_40 = 0;
                local_3c = piVar10;
                if (puVar1 < (undefined4 *)piVar5[2]) {
                  piVar5[1] = (int)(puVar1 + 3);
                  uVar8 = local_5c;
                  if (puVar1 != (undefined4 *)0x0) {
                    *puVar1 = uStack_44;
                    puVar1[1] = 0;
                    puVar1[2] = piVar10;
                  }
                }
                else {
                  FUN_004e3e10(piVar5,puVar1,&uStack_44);
                }
              }
            }
  LAB_00f94324: ;
            iVar9 = iVar9 + 1;
          } while (iVar9 < (int)uVar8);
        }
        piVar10 = piStack_74;
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < 0xac);
      if (piStack_74 != (int *)0x0) {
        piStack_74 = (int *)0x0;
        (**(code **)(*piVar10 + 8))((void *)(piVar10));
      }
      cVar3 = (**(code **)(*local_54 + 0x34))((void *)(local_54), auStack_50,&piStack_74,2,6,1,0);
      if (cVar3 != '\0') {
        piVar4 = (int *)(**(code **)(*piStack_74 + 0x18))((void *)(piStack_74));
        local_54 = (int *)0x80000002;
        FUN_0093aa70(piVar4,(uint *)&local_54,1,0);
        piVar10 = unaff_EDI + 4;
        iVar9 = 4;
        do {
          local_54 = (int *)((piVar10[1] - *piVar10) / 0xc);
          FUN_0093aa70(piVar4,(uint *)&local_54,1,0);
          FUN_0093aa70(piVar4,(uint *)*piVar10,(uint)(((piVar10[1] - *piVar10) / 0xc) * 0xc) >> 2,0);
          piVar10 = piVar10 + 5;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        (**(code **)(*piStack_74 + 0x24))((void *)(piStack_74));
      }
      if ((iStack_2c != 0) && (*(int *)(iStack_2c + -4) != 0)) {
        FUN_00f47380(iStack_2c);
      }
      param_1 = unaff_EDI;
      if (piStack_70 != (int *)0x0) {
        (**(code **)(*piStack_70 + 4))((void *)(piStack_70));
      }
    }
    else {
      piVar4 = (int *)(**(code **)(*piStack_74 + 0x18))((void *)(piStack_74));
      FUN_0093a780(piVar4,&local_5c,1,0);
      if (((int)local_5c < 0) && ((local_5c & 0x7fffffff) == 2)) {
        piVar10 = param_1 + 4;
        bVar2 = false;
        iVar9 = 4;
        do {
          FUN_0093a780(piVar4,(uint *)&stack0xffffff9c,1,0);
          FUN_004548d0(piVar10,unaff_EBX);
          FUN_0093a780(piVar4,(uint *)*piVar10,unaff_EBX * 0xc >> 2,0);
          piVar10 = piVar10 + 5;
          iVar9 = iVar9 + -1;
          param_1 = unaff_EDI;
        } while (iVar9 != 0);
      }
      (**(code **)(*piStack_74 + 0x24))((void *)(piStack_74));
      if (bVar2) goto LAB_00f941ac;
    }
    in_EAX = (**(code **)(*param_1 + 0x24))((void *)(param_1));
    if (piStack_74 != (int *)0x0) {
      in_EAX = (**(code **)(*piStack_74 + 8))((void *)(piStack_74));
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef piStack_74
#undef piStack_70
#undef local_5c
#undef piStack_58
#undef local_54
#undef auStack_50
#undef uStack_44
#undef uStack_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef iStack_2c
#undef iStack_28
#undef uStack_24

// FUN_00f94480 @ 0x00f94480 (SporeApp(V2).c:1839261) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
int * FUN_00f94480_ghidra(undefined4 param_1, undefined4 param_2, uint param_3)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00f944b7();
  extern uint LAB_00f94583();
  undefined4 stack0x00000000;
  undefined4 stack0xffffffcc;
  undefined4 stack0xffffffd4;
  void *this;
  char cVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  int *unaff_ESI;
  int *this_00;
  int *unaff_EDI;
  undefined4 *unaff_retaddr;
#define puStack_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_1c GHIDRA_FVAR(undefined2, 0x1c)
#define uStack_1a GHIDRA_FVAR(undefined2, 0x1a)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  puStack_38 = (undefined4 *)0xf9448f;
  piVar3 = (int *)PropertyManager();
  puStack_38 = &local_28;
  this_00 = (int *)0x0;
  local_28 = 0;
  cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_2,param_3);
  if (cVar1 == '\0') {
LAB_00f944b7: ;
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
    return (int *)0x0;
  }
  cVar1 = (**(code **)(*unaff_ESI + 0x1c))((void *)(unaff_ESI), 0x6369b24);
  if (cVar1 != '\0') goto LAB_00f944b7;
  if (unaff_ESI != (int *)0x0) {
    cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xd2f669ec,&stack0x00000000);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_retaddr + 0x12) == 10)) {
      piVar4 = FUN_0041ea00(unaff_retaddr);
      if (*piVar4 == 0) {
        if (unaff_ESI != (int *)0x0) {
          (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
        }
        return (int *)0x0;
      }
    }
  }
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Terrain/ResourceManager/cPropertyList",0);
  if (puVar5 != (undefined4 *)0x0) {
    this_00 = (int *)FUN_006a1b90(puVar5);
  }
  this = DAT_015fd918;
  bVar2 = FUN_006a25a0(DAT_015fd918,0x636d04e);
  if (bVar2) {
LAB_00f94583: ;
    (**(code **)(*this_00 + 0x34))((void *)(this_00), unaff_ESI);
  }
  else {
    if ((param_3 & 0xff00) == 0xa100) {
      bVar2 = FUN_006a25a0(this,0x636d04d);
      if (bVar2) goto LAB_00f94583;
    }
    FUN_006a1710(this_00,unaff_ESI);
  }
  FUN_00f93dd0(*piStack_8,this_00,unaff_EDI);
  piVar4 = (int *)piStack_8[2];
  (**(code **)(*piVar3 + 0x34))((void *)(piVar3), this_00,*piStack_8);
  puStack_38 = puStack_10;
  uStack_1a = 0x20;
  uStack_1c = 2;
  FUN_00422f40(&stack0xffffffd4,&puStack_38);
  (**(code **)(*this_00 + 0x14))((void *)(this_00), 0x3d03f84,&stack0xffffffd4);
  if ((local_24 & 4) != 0) {
    FUN_0093db80(&stack0xffffffcc,'\0');
  }
  puVar5 = (undefined4 *)0x0;
  piVar3 = (int *)0x0;
  puVar6 = FUN_006b1f90();
  FUN_006b4b60(this_00,(int)puVar6,piVar3,puVar5);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  return this_00;
}
#undef puStack_38
#undef local_28
#undef local_24
#undef uStack_1c
#undef uStack_1a
#undef puStack_10
#undef piStack_8
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00f94660 @ 0x00f94660
/* GHIDRA-STUB: body failed to compile as C: called object is not a function or function pointer @@ uVar2 = (*pcRam00000024)(); */
uint FUN_00f94660_ghidra(int param_1, int *param_2)
{
  ghidra_unimplemented("FUN_00f94660_ghidra");
  return (uint)0;
}
#if 0
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  int *unaff_EBX;
  int *unaff_ESI;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int *piStack_8;
  
  uStack_14 = 0;
  uStack_18 = 1;
  piStack_1c = (int *)0x6;
  piStack_8 = (int *)((uint)piStack_8 & 0xffffff);
  uVar2 = (**(code **)(*param_2 + 0x34))();
  if ((char)uVar2 != '\0') {
    piVar3 = (int *)(**(code **)(*piStack_1c + 0x18))();
    uVar2 = 0;
    if (piVar3 != (int *)0x0) {
      if (piStack_8 == (int *)0x0) {
        uVar5 = (**(code **)(*piVar3 + 0x1c))();
        FUN_004c0410((void *)0x0,uVar5);
        if (uVar5 != 0) {
          iVar4 = (**(code **)(*piVar3 + 0x30))(_DAT_00000000,uVar5);
          uVar2 = 0;
          if (iVar4 == 0) goto LAB_00f947ff;
        }
        (**(code **)(*piStack_1c + 0x24))();
        piVar3 = piStack_1c;
        if (piStack_1c != (int *)0x0) {
          piStack_1c = (int *)0x0;
          (**(code **)(*piVar3 + 8))();
        }
        uVar2 = (**(code **)(*unaff_EBX + 0x34))(param_1,&piStack_1c,2,1,1,0);
        if ((char)uVar2 != '\0') {
          piVar3 = (int *)(**(code **)(*piStack_1c + 0x18))();
          uVar2 = 0;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x38))(_DAT_00000000,uVar5);
            uVar2 = (*pcRam00000024)();
          }
        }
      }
      else {
        cVar1 = (**(code **)(*piStack_8 + 0x1c))
                          (piStack_1c,&stack0xfffffff0,0,*(undefined4 *)(param_1 + 4));
        pcVar6 = *(code **)(*unaff_ESI + 0x24);
        if (cVar1 != '\0') {
          (*pcVar6)();
          if (unaff_ESI != (int *)0x0) {
            (**(code **)(*unaff_ESI + 8))();
          }
          uVar2 = (**(code **)(*piStack_1c + 0x34))(param_1,&stack0xffffffd4,2,1,1,0);
          if ((char)uVar2 == '\0') goto LAB_00f947ff;
          iVar4 = (**(code **)(*piStack_1c + 0x18))();
          uVar2 = 0;
          if (iVar4 == 0) goto LAB_00f947ff;
          (**(code **)(*piStack_8 + 0x28))(0,piStack_1c,0,*(undefined4 *)(param_1 + 4));
          pcVar6 = *(code **)(_DAT_00000000 + 0x24);
        }
        uVar2 = (*pcVar6)();
      }
    }
  }
LAB_00f947ff:
  if (piStack_1c != (int *)0x0) {
    uVar2 = (**(code **)(*piStack_1c + 8))();
  }
  return uVar2 & 0xffffff00;
#endif

// FUN_00f94c50 @ 0x00f94c50 (SporeApp(V2).c:1839433) [frame]
void FUN_00f94c50(int *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  FUN_0093a780(param_1,&local_4,1,0);
  *(uint *)(param_3 + 8) = local_4 & 0xf;
  FUN_0093a780(param_1,(uint *)(param_3 + 0x10),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x14),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0xc),1,0);
  return;
}
#undef local_4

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

// FUN_00f94df0 @ 0x00f94df0 (SporeApp(V2).c:1839467) [ci_lift, frame, vcall_this]
void FUN_00f94df0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
#define local_10 GHIDRA_FVAR(wchar_t *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  FUN_00838320(param_1,1);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Swarm",0);
  puVar4 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = 0;
    *puVar2 = &PTR_FUN_01453938;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[1] = puVar2[1] + 1;
    puVar4 = puVar2;
  }
  local_10 = (wchar_t *)&_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  FUN_0041e050(&local_10,&DAT_013f3da0);
  FUN_0068d840(puVar4 + 3,local_10,0,0);
  uVar3 = HasFlag(param_1,"loop");
  if ((char)uVar3 != '\0') {
    puVar4[2] = puVar4[2] | 1;
  }
  uVar3 = HasFlag(param_1,"noOverlap");
  if ((char)uVar3 != '\0') {
    puVar4[2] = puVar4[2] | 4;
  }
  uVar3 = HasFlag(param_1,"hardStop");
  if ((char)uVar3 != '\0') {
    puVar4[2] = puVar4[2] | 4;
  }
  uVar3 = HasFlag(param_1,"hardStart");
  if ((char)uVar3 != '\0') {
    puVar4[2] = puVar4[2] | 2;
  }
  uVar3 = HasFlag(param_1,"noStop");
  if ((char)uVar3 != '\0') {
    puVar4[2] = puVar4[2] | 8;
  }
  uVar3 = HasFlag(param_1,"overlap");
  if ((char)uVar3 != '\0') {
    puVar4[2] = puVar4[2] | 8;
  }
  FUN_00a6fd40(*(void **)((int)this + 0xc),param_1,0x21,puVar4);
  if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (wchar_t *)0x0)) {
    FUN_00f47380((int)local_10);
  }
  if ((puVar4 != (undefined4 *)0x0) && (iVar1 = puVar4[1], puVar4[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar4[1] = 1;
    (**(code **)*puVar4)((void *)(puVar4), 1);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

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
  FUN_004b5440((int *)((int)this + 0xa8));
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

// FUN_00f96110 @ 0x00f96110 (SporeApp(V2).c:1840091) [code_label]
#undef _DAT_016fec48
#undef _DAT_016fec4c
#undef _DAT_016fec64
#undef _DAT_016fec88
#undef _DAT_016fec8c
#undef _DAT_016feca4
#undef _DAT_016fed88
#undef _DAT_016fed8c
#undef _DAT_016feda4
#undef _DAT_016fef68
#undef _DAT_016fef6c
#undef _DAT_016fef84
#undef _DAT_016fef88
#undef _DAT_016fef8c
#undef _DAT_016fefa4
#undef _DAT_016fefe8
#undef _DAT_016fefec
#undef _DAT_016ff004
#undef _DAT_016ff008
#undef _DAT_016ff00c
#undef _DAT_016ff024
#undef _DAT_01700608
#undef _DAT_0170060c
#undef _DAT_01700624
#undef _DAT_01700668
#undef _DAT_0170066c
#undef _DAT_01700684
#undef _DAT_01700688
#undef _DAT_0170068c
#undef _DAT_017006a4
#undef _DAT_017006a8
#undef _DAT_017006ac
#undef _DAT_017006c4
#define _DAT_016fec48 (*(undefined4 *)GIMG(0x16fec48))
#define _DAT_016fec4c (*(undefined4 *)GIMG(0x16fec4c))
#define _DAT_016fec64 (*(undefined4 *)GIMG(0x16fec64))
#define _DAT_016fec88 (*(undefined4 *)GIMG(0x16fec88))
#define _DAT_016fec8c (*(undefined4 *)GIMG(0x16fec8c))
#define _DAT_016feca4 (*(undefined4 *)GIMG(0x16feca4))
#define _DAT_016fed88 (*(undefined4 *)GIMG(0x16fed88))
#define _DAT_016fed8c (*(undefined4 *)GIMG(0x16fed8c))
#define _DAT_016feda4 (*(undefined4 *)GIMG(0x16feda4))
#define _DAT_016fef68 (*(undefined4 *)GIMG(0x16fef68))
#define _DAT_016fef6c (*(undefined4 *)GIMG(0x16fef6c))
#define _DAT_016fef84 (*(undefined4 *)GIMG(0x16fef84))
#define _DAT_016fef88 (*(undefined4 *)GIMG(0x16fef88))
#define _DAT_016fef8c (*(undefined4 *)GIMG(0x16fef8c))
#define _DAT_016fefa4 (*(undefined4 *)GIMG(0x16fefa4))
#define _DAT_016fefe8 (*(undefined4 *)GIMG(0x16fefe8))
#define _DAT_016fefec (*(undefined4 *)GIMG(0x16fefec))
#define _DAT_016ff004 (*(undefined4 *)GIMG(0x16ff004))
#define _DAT_016ff008 (*(undefined4 *)GIMG(0x16ff008))
#define _DAT_016ff00c (*(undefined4 *)GIMG(0x16ff00c))
#define _DAT_016ff024 (*(undefined4 *)GIMG(0x16ff024))
#define _DAT_01700608 (*(undefined4 *)GIMG(0x1700608))
#define _DAT_0170060c (*(undefined4 *)GIMG(0x170060c))
#define _DAT_01700624 (*(undefined4 *)GIMG(0x1700624))
#define _DAT_01700668 (*(undefined4 *)GIMG(0x1700668))
#define _DAT_0170066c (*(undefined4 *)GIMG(0x170066c))
#define _DAT_01700684 (*(undefined4 *)GIMG(0x1700684))
#define _DAT_01700688 (*(undefined4 *)GIMG(0x1700688))
#define _DAT_0170068c (*(undefined4 *)GIMG(0x170068c))
#define _DAT_017006a4 (*(undefined4 *)GIMG(0x17006a4))
#define _DAT_017006a8 (*(undefined4 *)GIMG(0x17006a8))
#define _DAT_017006ac (*(undefined4 *)GIMG(0x17006ac))
#define _DAT_017006c4 (*(undefined4 *)GIMG(0x17006c4))
void FUN_00f96110(void)
{
  extern uint LAB_00f95870();
  extern uint LAB_00f958b0();
  extern uint LAB_00f958f0();
  extern uint LAB_00f95930();
  extern uint LAB_00f95970();
  extern uint LAB_00f959b0();
  extern uint LAB_00f95a00();
  extern uint LAB_00f95a40();
  extern uint LAB_00f95a80();
  _DAT_016fec88 = 0x235;
  _DAT_016fef68 = 0x24c;
  _DAT_016fed88 = 0x23d;
  _DAT_016fef88 = 0x24d;
  _DAT_016fefe8 = 0x250;
  _DAT_016ff008 = 0x251;
  _DAT_016fec48 = 0x233;
  _DAT_01700608 = 0x301;
  _DAT_01700668 = 0x304;
  _DAT_016fec4c = 0;
  DAT_016fec50 = 0;
  DAT_016fec51 = 0;
  _DAT_016fec64 = FUN_00f95dd0;
  _DAT_016fec8c = 0;
  DAT_016fec90 = 0;
  DAT_016fec91 = 0;
  _DAT_016feca4 = FUN_00f95b70;
  _DAT_016fef6c = 0;
  DAT_016fef70 = 0;
  DAT_016fef71 = 0;
  _DAT_016fef84 = &LAB_00f958b0;
  _DAT_016fed8c = 0;
  DAT_016fed90 = 0;
  DAT_016fed91 = 0;
  _DAT_016feda4 = &LAB_00f958f0;
  _DAT_016fef8c = 0;
  DAT_016fef90 = 0;
  DAT_016fef91 = 0;
  _DAT_016fefa4 = &LAB_00f95930;
  _DAT_016fefec = 0;
  DAT_016feff0 = 0;
  DAT_016feff1 = 0;
  _DAT_016ff004 = &LAB_00f95970;
  _DAT_016ff00c = 0;
  DAT_016ff010 = 0;
  DAT_016ff011 = 0;
  _DAT_016ff024 = &LAB_00f959b0;
  _DAT_0170060c = 0;
  DAT_01700610 = 0;
  DAT_01700611 = 0;
  _DAT_01700624 = &LAB_00f95a00;
  _DAT_0170066c = 0;
  DAT_01700670 = 0;
  DAT_01700671 = 0;
  _DAT_01700684 = &LAB_00f95a40;
  _DAT_01700688 = 0x305;
  _DAT_0170068c = 0;
  DAT_01700690 = 0;
  DAT_01700691 = 0;
  _DAT_017006a4 = &LAB_00f95870;
  _DAT_017006a8 = 0x306;
  _DAT_017006ac = 0;
  DAT_017006b0 = 0;
  DAT_017006b1 = 0;
  _DAT_017006c4 = &LAB_00f95a80;
  return;
}
#undef _DAT_016fec48
#undef _DAT_016fec4c
#undef _DAT_016fec64
#undef _DAT_016fec88
#undef _DAT_016fec8c
#undef _DAT_016feca4
#undef _DAT_016fed88
#undef _DAT_016fed8c
#undef _DAT_016feda4
#undef _DAT_016fef68
#undef _DAT_016fef6c
#undef _DAT_016fef84
#undef _DAT_016fef88
#undef _DAT_016fef8c
#undef _DAT_016fefa4
#undef _DAT_016fefe8
#undef _DAT_016fefec
#undef _DAT_016ff004
#undef _DAT_016ff008
#undef _DAT_016ff00c
#undef _DAT_016ff024
#undef _DAT_01700608
#undef _DAT_0170060c
#undef _DAT_01700624
#undef _DAT_01700668
#undef _DAT_0170066c
#undef _DAT_01700684
#undef _DAT_01700688
#undef _DAT_0170068c
#undef _DAT_017006a4
#undef _DAT_017006a8
#undef _DAT_017006ac
#undef _DAT_017006c4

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

// FUN_00f96b40 @ 0x00f96b40 (SporeApp(V2).c:1840374) [ci_lift, frame, vcall_this]
#undef DAT_016c9e68
#define DAT_016c9e68 (*(int *)GIMG(0x16c9e68))
void FUN_00f96b40_ghidra(void)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  undefined4 *puVar2;
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define pcStack_5c GHIDRA_FVAR(char *, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define pcStack_2c GHIDRA_FVAR(char *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined1 *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  uStack_10 = 0xf96b49;
  piVar1 = (int *)FUN_0067dda0();
  uStack_10 = 0;
  uStack_14 = 0x5a6f2fee;
  uStack_18 = 0;
  uStack_1c = 0x15;
  uStack_20 = 0x100;
  uStack_24 = 0x100;
  puStack_28 = local_8;
  pcStack_2c = (char *)0xf96b6e;
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  DAT_015b1200 = *puVar2;
  DAT_015b1204 = puVar2[1];
  uStack_30 = puVar2[1];
  uStack_34 = *puVar2;
  pcStack_2c = "TerrainRefractionBuffers";
  uStack_38 = 0xf96b94;
  (**(code **)(*piVar1 + 0x48))((void *)(piVar1));
  uStack_38 = DAT_015b1204;
  uStack_3c = DAT_015b1200;
  uStack_40 = 0xf96bab;
  DAT_016c9e68 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  uStack_40 = 0;
  uStack_44 = 0x43ec615b;
  uStack_48 = 0;
  uStack_4c = 0x15;
  uStack_50 = 0x100;
  uStack_54 = 0x100;
  puStack_58 = &uStack_38;
  pcStack_5c = (char *)0xf96bd3;
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  DAT_015b1208 = *puVar2;
  DAT_015b120c = puVar2[1];
  uStack_60 = puVar2[1];
  pcStack_5c = "TerrainRefractionBlur1";
  (**(code **)(*piVar1 + 0x48))((void *)(piVar1), *puVar2);
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1), &uStack_60,0x100,0x100,0x15,0,0x43ec6158,0);
  DAT_015b1210 = *puVar2;
  DAT_015b1214 = puVar2[1];
  (**(code **)(*piVar1 + 0x48))((void *)(piVar1), *puVar2,puVar2[1],"TerrainRefractionBlur2");
  SP_cViewer_Init(&DAT_016ca0d8,'\0');
  return;
}
#undef uStack_60
#undef pcStack_5c
#undef puStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef pcStack_2c
#undef puStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef local_8
#undef DAT_016c9e68
#define DAT_016c9e68 (*(undefined4 * *)GIMG(0x16c9e68))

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

// FUN_00f977c0 @ 0x00f977c0 (SporeApp(V2).c:1840934) [ci_lift, vcall_this]
void FUN_00f977c0_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0067ddd0();
  iVar2 = (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  if (iVar2 != 0) {
    FUN_00fb9aa0(*(int *)(param_1 + 0x20c));
    iVar2 = (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
    *(undefined4 *)(iVar2 + 0xc) = 0x2e892928;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0x80000000;
    iVar2 = (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
    *(undefined4 *)(iVar2 + 0xc) = 0x2e892928;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0x2e892928;
    iVar2 = (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x2e89292b,0);
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0x2e892929;
    iVar2 = (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
    *(undefined4 *)(iVar2 + 0xc) = 0;
    iVar2 = (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
    *(undefined4 *)(iVar2 + 0xc) = 0;
    iVar2 = (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x4fe7337,0);
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x360) = 0x3598109;
    *(undefined4 *)(param_1 + 0x364) = 0x2e89292a;
    *(undefined1 *)(param_1 + 0x111) = 0;
  }
  return;
}

// FUN_00f97960 @ 0x00f97960 (SporeApp(V2).c:1840973) [ci_lift, regvars]
#undef DAT_015fd918
#undef _DAT_015b118c
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define _DAT_015b118c (*(undefined4 *)GIMG(0x15b118c))
uint FUN_00f97960_ghidra(void *this, int param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  bool bVar7;
  undefined3 extraout_var;
  uint extraout_EAX;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar8;
  
  bVar7 = FUN_006a25a0(DAT_015fd918,0x2fbb4880);
  iVar8 = CONCAT31(extraout_var,bVar7);
  if (!bVar7) {
    iVar8 = *(int *)((int)this + 0x1d4);
    fVar10 = *(float *)(param_1 + 0x88);
    fVar11 = *(float *)(param_1 + 0x34);
    fVar1 = *(float *)(param_1 + 0x38);
    fVar2 = *(float *)(param_1 + 0x3c);
    fVar3 = *(float *)(param_1 + 0x30);
    iVar6 = *(int *)((int)DAT_015fd918 + 0x3c);
    fVar4 = *(float *)(iVar6 + 0x84);
    fVar16 = *(float *)(iVar6 + 0x88);
    fVar12 = *(float *)(iVar6 + 0x8c);
    fVar5 = *(float *)(param_1 + 0x8c);
    fVar13 = fVar5 + fVar10;
    fVar14 = *param_2 - fVar11 * fVar13 * 0.5;
    fVar15 = param_2[1] - fVar1 * fVar13 * 0.5;
    fVar13 = param_2[2] - fVar2 * fVar13 * 0.5;
    *param_3 = SQRT(fVar14 * fVar14 + fVar15 * fVar15 + fVar13 * fVar13);
    if (1.0 / (float)(int)(0x200 / (longlong)iVar8) + 0.001 <= fVar3) {
      fVar14 = _DAT_015b118c * 1.4142135;
      fVar13 = SQRT(param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2) + 1e-08
      ;
      fVar15 = fVar13;
      if (fVar13 <= fVar10) {
        fVar15 = fVar10;
      }
      if (fVar5 <= fVar15) {
        fVar15 = fVar5;
      }
      fVar10 = (param_2[1] * fVar1 + param_2[2] * fVar2 + *param_2 * fVar11) / fVar13;
      if (fVar10 <= -1.0) {
        fVar10 = -1.0;
      }
      if (1.0 <= fVar10) {
        fVar10 = 1.0;
      }
      fVar9 = FUN_00f63e10(fVar10);
      fVar10 = (float)(fVar9 - (float10)(fVar14 * fVar3));
      fVar11 = 0.0;
      if (0.0 <= fVar10) {
        fVar11 = fVar10;
      }
      fVar12 = (fVar13 - fVar15) * fVar12;
      fVar3 = SQRT(fVar11 * fVar15 * fVar11 * fVar15 + fVar12 * fVar12) / fVar3;
      *(float *)(param_1 + 0x68) = fVar3;
      if (fVar3 < fVar4) {
        return extraout_EAX & 0xffffff00;
      }
    }
    iVar8 = *(int *)(param_1 + 4);
    fVar10 = 1.0;
    if (iVar8 != 0) {
      fVar16 = (fVar4 - *(float *)(iVar8 + 0x68)) / fVar16;
      fVar10 = 0.0;
      if (0.0 <= fVar16) {
        fVar10 = fVar16;
      }
      if (1.0 <= fVar10) {
        fVar10 = 1.0;
      }
    }
    *(float *)(param_1 + 100) = fVar10;
  }
  return CONCAT31((int3)((uint)iVar8 >> 8),1);
}
#undef DAT_015fd918
#undef _DAT_015b118c
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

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

// FUN_00f98020 @ 0x00f98020 (SporeApp(V2).c:1841210) [ci_lift, frame, reloc_const, vcall_this]
#undef DAT_015fd918
#undef _DAT_016ca590
#undef _DAT_016ca594
#undef _DAT_016ca598
#undef _DAT_016ca59c
#undef _DAT_016ca5a0
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define _DAT_016ca590 (*(undefined4 *)GIMG(0x16ca590))
#define _DAT_016ca594 (*(undefined4 *)GIMG(0x16ca594))
#define _DAT_016ca598 (*(undefined4 *)GIMG(0x16ca598))
#define _DAT_016ca59c (*(undefined4 *)GIMG(0x16ca59c))
#define _DAT_016ca5a0 (*(undefined4 *)GIMG(0x16ca5a0))
void FUN_00f98020_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  void *this_00;
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  this_00 = DAT_015fd918;
  if ((_DAT_016ca5a0 & 1) == 0) {
    _DAT_016ca5a0 = _DAT_016ca5a0 | 1;
  }
  puVar2 = (undefined4 *)FUN_00fb9ad0(*(void **)((int)this + 0x20c),local_10);
  _DAT_016ca590 = *puVar2;
  _DAT_016ca594 = puVar2[1];
  _DAT_016ca598 = puVar2[2];
  _DAT_016ca59c = puVar2[3];
  FUN_00777ae0(0x250,((int)GIMG(0x16ca590)),'\0');
  FUN_00777ae0(0x255,1,'\0');
  iVar3 = (**(code **)(*(int *)this + 0x10))((void *)(this));
  fVar5 = FUN_00fb8a00(iVar3);
  uVar4 = FUN_00fc1fd0((float)fVar5);
  if ((uVar4 & 1) == 0) {
    if (uVar4 == 2) {
      iStack_18 = 4;
    }
    else {
      iStack_18 = (uVar4 == 4) + 2;
    }
  }
  else {
    iStack_18 = 2;
  }
  bVar1 = FUN_006a25a0(this_00,0xab73e4f9);
  if ((bVar1) &&
     (iStack_14 = *(int *)((int)this + 0x194) - *(int *)((int)this + 400) >> 4, 0 < iStack_14)) {
    iVar3 = 0;
    do {
      if ((*(byte *)(iVar3 + 0xc + *(int *)((int)this + 400)) & 0x40) == 0) {
        FUN_00fb6850(*(void **)(iVar3 + *(int *)((int)this + 400)),*(int *)((int)this + 0x8e4),
                     param_1,iStack_18);
      }
      iVar3 = iVar3 + 0x10;
      iStack_14 = iStack_14 + -1;
    } while (iStack_14 != 0);
  }
  FUN_00777ae0(0x255,0,'\0');
  FUN_00777ae0(0x250,0,'\0');
  return;
}
#undef iStack_18
#undef iStack_14
#undef local_10
#undef DAT_015fd918
#undef _DAT_016ca590
#undef _DAT_016ca594
#undef _DAT_016ca598
#undef _DAT_016ca59c
#undef _DAT_016ca5a0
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

// FUN_00f981d0 @ 0x00f981d0 (SporeApp(V2).c:1841292) [ci_lift]
#undef DAT_016c9e78
#undef DAT_016f65a0
#undef DAT_016f9110
#define DAT_016c9e78 (*(int * *)GIMG(0x16c9e78))
#define DAT_016f65a0 (*(undefined * *)GIMG(0x16f65a0))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
void FUN_00f981d0_ghidra(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_016c9e78;
  if ((DAT_016f65a0 == 0) || (iVar1 = rw_graphics_VertexDescriptor_AreEqual(DAT_016f65a0,DAT_016c9e78), iVar1 == 0)) {
    DAT_016f9110 = DAT_016f9110 | 0x100000;
  }
  DAT_016f65a0 = iVar2;
  rw_graphics_VertexDescriptor_D3D9Set(iVar2);
  iVar2 = *(int *)((int)this + 0x1bc) - *(int *)((int)this + 0x1b8) >> 4;
  if (0 < iVar2) {
    iVar1 = 0;
    do {
      cTerrainSphereQuad_DispatchC(*(void **)(*(int *)((int)this + 0x1b8) + iVar1),*(int *)((int)this + 0x8e4),
                   param_1);
      iVar1 = iVar1 + 0x10;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}
#undef DAT_016c9e78
#undef DAT_016f65a0
#undef DAT_016f9110
#define DAT_016c9e78 (*(int *)GIMG(0x16c9e78))
#define DAT_016f65a0 (*(int *)GIMG(0x16f65a0))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))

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

// FUN_00f98290 @ 0x00f98290 (SporeApp(V2).c:1841343) [ci_lift, code_label, frame, regvars]
uint FUN_00f98290_ghidra(void *this, int param_1, float *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  void *this_00;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  float fVar9;
  undefined4 *puVar10;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_20 = *param_2;
  fVar9 = param_2[2];
  local_1c = param_2[1];
  local_14 = param_2[3];
  piVar7 = (int *)((int)this + 0x218);
  iVar6 = 4;
  piVar8 = piVar7;
  local_18 = fVar9;
  do {
    uVar5 = 0;
    if (piVar8[1] - *piVar8 >> 2 != 0) {
      do {
        piVar1 = (int *)(*piVar8 + uVar5 * 4);
        if ((*(int *)(*piVar8 + uVar5 * 4) != 0) && ((*(uint *)(*piVar1 + 0xb8) >> 3 & 1) != 0)) {
          uVar4 = FUN_00fad140((void *)*piVar1,param_1,(int *)&local_10);
          fVar9 = local_18;
          if (((char)uVar4 != '\0') && (local_10 < local_18)) {
            if (local_20 < local_8) {
              if (local_c < local_14) {
                if (local_1c < local_4) {
                  if (local_10 < local_20) {
                    local_20 = local_10;
                  }
                  if (local_c < local_1c) {
                    local_1c = local_c;
                  }
                  if (local_18 < local_8) {
                    local_18 = local_8;
                  }
                  fVar9 = local_18;
                  if (local_14 < local_4) {
                    local_14 = local_4;
                  }
                }
              }
            }
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(piVar8[1] - *piVar8 >> 2));
    }
    piVar8 = piVar8 + 5;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if (local_20 != fVar9) {
    if (local_1c != local_14) {
      puVar10 = &DAT_016ca3d4 + param_1 * 2;
      this_00 = (void *)FUN_00f48a70();
      uVar5 = FUN_00f6a960(this_00,this,puVar10);
      if ((char)uVar5 == '\0') {
        return uVar5 & 0xffffff00;
      }
    }
  }
  iVar6 = FUN_00f48a70();
  cVar2 = FUN_00f678a0(iVar6);
  param_2 = (float *)CONCAT31(extraout_var,cVar2);
  if (cVar2 == '\0') {
    param_2 = (float *)0x0;
    do {
      uVar4 = 0;
      if (piVar7[1] - *piVar7 >> 2 != 0) {
        do {
          iVar6 = uVar4 * 4;
          piVar8 = (int *)(iVar6 + *piVar7);
          if ((*(int *)(iVar6 + *piVar7) != 0) && ((*(uint *)(*piVar8 + 0xb8) >> 3 & 1) != 0)) {
            uVar5 = FUN_00fad140((void *)*piVar8,param_1,(int *)&local_10);
            if ((((char)uVar5 != '\0') &&
                (((local_10 < local_18 && (local_20 < local_8)) && (local_c < local_14)))) &&
               (local_1c < local_4)) {
              bVar3 = FUN_00fad550(*(void **)(*piVar7 + iVar6),param_1,param_4);
              uVar5 = CONCAT31(extraout_var_00,bVar3);
              if (!bVar3) return uVar5 & 0xffffff00;
            }
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)(piVar7[1] - *piVar7 >> 2));
      }
      param_2 = (float *)((int)param_2 + 1);
      piVar7 = piVar7 + 5;
    } while ((int)param_2 < 4);
  }
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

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

// FUN_00f98800 @ 0x00f98800 (SporeApp(V2).c:1841606)
void FUN_00f98800(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  
  fVar6 = FUN_00f927c0(*(int *)((int)this + 0x2c),param_2);
  fVar4 = (float)fVar6;
  fVar1 = *param_2;
  fVar2 = param_2[2];
  fVar5 = 1.0 / SQRT(fVar1 * fVar1 + param_2[1] * param_2[1] + param_2[2] * param_2[2] + 1e-08);
  fVar3 = param_2[1];
  *param_1 = fVar1 * fVar5 * fVar4;
  param_1[1] = fVar3 * fVar5 * fVar4;
  param_1[2] = fVar2 * fVar5 * fVar4;
  return;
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

// FUN_00f98970 @ 0x00f98970 (SporeApp(V2).c:1841647) [vcall_this, vcall_this_var]
void FUN_00f98970(int *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  
  iVar7 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  param_1[0x142] = *(int *)(iVar7 + 0x42c);
  param_1[0x143] = *(int *)(iVar7 + 0x430);
  param_1[0x144] = *(int *)(iVar7 + 0x434);
  param_1[0x145] = *(int *)(iVar7 + 0x438);
  param_1[0x146] = *(int *)(iVar7 + 0x43c);
  param_1[0x147] = *(int *)(iVar7 + 0x440);
  param_1[0x148] = *(int *)(iVar7 + 0x444);
  pcVar4 = *(code **)(*param_1 + 0x118);
  param_1[0x149] = *(int *)(iVar7 + 0x448);
  piVar8 = (int *)(*pcVar4)((void *)(param_1));
  param_1[0x14a] = *piVar8;
  param_1[0x14b] = piVar8[1];
  param_1[0x14c] = piVar8[2];
  param_1[0x14d] = piVar8[3];
  param_1[0x14e] = *(int *)(iVar7 + 0x4bc);
  param_1[0x14f] = *(int *)(iVar7 + 0x4c0);
  param_1[0x150] = *(int *)(iVar7 + 0x4c4);
  param_1[0x151] = *(int *)(iVar7 + 0x4c8);
  param_1[0x152] = *(int *)(iVar7 + 0x4cc);
  param_1[0x153] = *(int *)(iVar7 + 0x4d0);
  param_1[0x154] = *(int *)(iVar7 + 0x4d4);
  param_1[0x155] = *(int *)(iVar7 + 0x4d8);
  param_1[0x156] = *(int *)(iVar7 + 0x4dc);
  param_1[0x157] = *(int *)(iVar7 + 0x4e0);
  param_1[0x158] = *(int *)(iVar7 + 0x4e4);
  param_1[0x159] = *(int *)(iVar7 + 0x4e8);
  param_1[0x15a] = *(int *)(iVar7 + 0x4ec);
  param_1[0x15b] = *(int *)(iVar7 + 0x4f0);
  param_1[0x15c] = *(int *)(iVar7 + 0x4f4);
  param_1[0x15d] = *(int *)(iVar7 + 0x4f8);
  param_1[0x15e] = *(int *)(iVar7 + 0x34c);
  param_1[0x15f] = *(int *)(iVar7 + 0x350);
  param_1[0x160] = *(int *)(iVar7 + 0x354);
  param_1[0x161] = *(int *)(iVar7 + 0x358);
  param_1[0x16a] = *(int *)(iVar7 + 0x35c);
  param_1[0x16b] = *(int *)(iVar7 + 0x360);
  param_1[0x16c] = *(int *)(iVar7 + 0x364);
  param_1[0x16d] = *(int *)(iVar7 + 0x368);
  param_1[0x166] = *(int *)(iVar7 + 0x36c);
  param_1[0x167] = *(int *)(iVar7 + 0x370);
  param_1[0x168] = *(int *)(iVar7 + 0x374);
  param_1[0x169] = *(int *)(iVar7 + 0x378);
  param_1[0x162] = *(int *)(iVar7 + 0x37c);
  param_1[0x163] = *(int *)(iVar7 + 0x380);
  param_1[0x164] = *(int *)(iVar7 + 900);
  param_1[0x165] = *(int *)(iVar7 + 0x388);
  param_1[0x176] = *(int *)(iVar7 + 0x38c);
  param_1[0x177] = *(int *)(iVar7 + 0x390);
  param_1[0x178] = *(int *)(iVar7 + 0x394);
  param_1[0x179] = *(int *)(iVar7 + 0x398);
  param_1[0x172] = *(int *)(iVar7 + 0x39c);
  param_1[0x173] = *(int *)(iVar7 + 0x3a0);
  param_1[0x174] = *(int *)(iVar7 + 0x3a4);
  param_1[0x175] = *(int *)(iVar7 + 0x3a8);
  param_1[0x16e] = *(int *)(iVar7 + 0x3ac);
  param_1[0x16f] = *(int *)(iVar7 + 0x3b0);
  param_1[0x170] = *(int *)(iVar7 + 0x3b4);
  param_1[0x171] = *(int *)(iVar7 + 0x3b8);
  fVar11 = (float10)0.017453292;
  fVar12 = (float10)fcos((float10)*(float *)(iVar7 + 0x3c0) * fVar11);
  fVar13 = (float10)fcos((float10)*(float *)(iVar7 + 0x3c4) * fVar11);
  fVar14 = (float10)fcos((float10)*(float *)(iVar7 + 0x3c8) * fVar11);
  fVar16 = 1.0 / ((float)fVar13 - (float)fVar14);
  fVar11 = (float10)fcos((float10)*(float *)(iVar7 + 0x3bc) * fVar11);
  param_1[0x13e] = param_1[0xcb];
  fVar11 = (float10)1 / (fVar11 - fVar12);
  param_1[0x13f] = param_1[0xcc];
  param_1[0x140] = param_1[0xcd];
  param_1[0x141] = (int)(float)fVar13;
  param_1[0x17a] = (int)(float)fVar11;
  param_1[0x17b] = (int)fVar16;
  fVar1 = (float)param_1[0x287];
  param_1[0x17c] = (int)(float)-(fVar11 * fVar12);
  iVar5 = param_1[0x147];
  param_1[0x17d] = (int)-(fVar16 * (float)fVar14);
  iVar6 = param_1[0x148];
  piVar8 = (int *)(iVar7 + 0x47c);
  piVar10 = param_1 + 0x17e;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *piVar10 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar10 = piVar10 + 1;
  }
  param_1[0x1b2] = param_1[0x146];
  param_1[0x1b3] = iVar5;
  param_1[0x1b4] = iVar6;
  param_1[0x1b5] = param_1[0x149];
  param_1[0x14e] = (int)(fVar1 + (float)param_1[0x14e]);
  param_1[0x149] = (int)((float)param_1[0x288] + (float)param_1[0x149]);
  param_1[0x1b5] = (int)((float)param_1[0x1b5] + (float)param_1[0x288]);
  param_1[0x15a] = (int)((float)param_1[0x15a] - (float)param_1[0x289]);
  param_1[0x156] = (int)((float)param_1[0x28a] + (float)param_1[0x156]);
  param_1[0x157] = (int)((float)param_1[0x28b] + (float)param_1[0x157]);
  param_1[0x159] = (int)((float)param_1[0x28c] + (float)param_1[0x159]);
  param_1[0x150] = (int)((float)param_1[0x28d] + (float)param_1[0x150]);
  fVar1 = (float)param_1[0x291];
  if (fVar1 < 1.0) {
    fVar15 = 1.0 - fVar1;
    fVar16 = *(float *)(iVar7 + 0x360);
    fVar2 = *(float *)(iVar7 + 0x364);
    fVar3 = *(float *)(iVar7 + 0x368);
    param_1[0x16a] =
         (int)(*(float *)(iVar7 + 0x35c) +
              ((float)param_1[0x28e] - *(float *)(iVar7 + 0x35c)) * fVar15);
    param_1[0x16b] = (int)(fVar16 + ((float)param_1[0x28f] - fVar16) * fVar15);
    param_1[0x16c] = (int)(fVar2 + ((float)param_1[0x290] - fVar2) * fVar15);
    param_1[0x16d] = (int)(fVar3 + (fVar1 - fVar3) * fVar15);
    fVar1 = *(float *)(iVar7 + 0x370);
    fVar16 = *(float *)(iVar7 + 0x374);
    fVar2 = *(float *)(iVar7 + 0x378);
    param_1[0x166] =
         (int)(*(float *)(iVar7 + 0x36c) +
              ((float)param_1[0x28e] - *(float *)(iVar7 + 0x36c)) * fVar15);
    param_1[0x167] = (int)(fVar1 + ((float)param_1[0x28f] - fVar1) * fVar15);
    param_1[0x168] = (int)(fVar16 + ((float)param_1[0x290] - fVar16) * fVar15);
    param_1[0x169] = (int)(fVar2 + ((float)param_1[0x291] - fVar2) * fVar15);
    fVar1 = *(float *)(iVar7 + 0x380);
    fVar16 = *(float *)(iVar7 + 900);
    fVar2 = *(float *)(iVar7 + 0x388);
    param_1[0x162] =
         (int)(*(float *)(iVar7 + 0x37c) +
              ((float)param_1[0x28e] - *(float *)(iVar7 + 0x37c)) * fVar15);
    param_1[0x163] = (int)(fVar1 + ((float)param_1[0x28f] - fVar1) * fVar15);
    param_1[0x164] = (int)(fVar16 + ((float)param_1[0x290] - fVar16) * fVar15);
    param_1[0x165] = (int)(fVar2 + ((float)param_1[0x291] - fVar2) * fVar15);
    fVar1 = *(float *)(iVar7 + 0x390);
    fVar16 = *(float *)(iVar7 + 0x394);
    fVar2 = *(float *)(iVar7 + 0x398);
    param_1[0x176] =
         (int)(*(float *)(iVar7 + 0x38c) +
              ((float)param_1[0x28e] - *(float *)(iVar7 + 0x38c)) * fVar15);
    param_1[0x177] = (int)(fVar1 + ((float)param_1[0x28f] - fVar1) * fVar15);
    param_1[0x178] = (int)(fVar16 + ((float)param_1[0x290] - fVar16) * fVar15);
    param_1[0x179] = (int)(fVar2 + ((float)param_1[0x291] - fVar2) * fVar15);
    fVar1 = *(float *)(iVar7 + 0x3a0);
    fVar16 = *(float *)(iVar7 + 0x3a4);
    fVar2 = *(float *)(iVar7 + 0x3a8);
    param_1[0x172] =
         (int)(*(float *)(iVar7 + 0x39c) +
              ((float)param_1[0x28e] - *(float *)(iVar7 + 0x39c)) * fVar15);
    param_1[0x173] = (int)(fVar1 + ((float)param_1[0x28f] - fVar1) * fVar15);
    param_1[0x174] = (int)(fVar16 + ((float)param_1[0x290] - fVar16) * fVar15);
    param_1[0x175] = (int)(fVar2 + ((float)param_1[0x291] - fVar2) * fVar15);
    fVar1 = *(float *)(iVar7 + 0x3b0);
    fVar16 = *(float *)(iVar7 + 0x3b4);
    fVar2 = *(float *)(iVar7 + 0x3b8);
    param_1[0x16e] =
         (int)(*(float *)(iVar7 + 0x3ac) +
              ((float)param_1[0x28e] - *(float *)(iVar7 + 0x3ac)) * fVar15);
    param_1[0x16f] = (int)(fVar1 + ((float)param_1[0x28f] - fVar1) * fVar15);
    param_1[0x170] = (int)(fVar16 + ((float)param_1[0x290] - fVar16) * fVar15);
    param_1[0x171] = (int)(fVar2 + ((float)param_1[0x291] - fVar2) * fVar15);
  }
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

// FUN_00f99520 @ 0x00f99520 (SporeApp(V2).c:1841885) [frame, vcall_this]
void FUN_00f99520(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float fVar10;
  undefined4 uVar11;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar7 = *(int *)(param_1 + 0x2c);
  fVar2 = *(float *)(iVar7 + 0x3c);
  fVar3 = *(float *)(iVar7 + 0x38);
  fVar4 = *(float *)(iVar7 + 0x34);
  iVar7 = *(int *)(param_1 + 0x7dc) - *(int *)(param_1 + 0x7d8) >> 2;
  iVar8 = 0;
  if (0 < iVar7) {
    do {
      piVar1 = (int *)(*(int *)(param_1 + 0x7d8) + iVar8 * 4);
      iVar5 = *piVar1;
      if ((iVar5 != 0) && ((*(byte *)(iVar5 + 4) & 1) != 0)) {
        local_c = *(float *)(iVar5 + 0xc);
        local_8 = *(float *)(iVar5 + 0x10);
        local_4 = *(float *)(iVar5 + 0x14);
        fVar10 = SQRT(local_4 * local_4 + local_8 * local_8 + local_c * local_c);
        if (fVar10 <= 1e-06) {
          puVar6 = (undefined4 *)*piVar1;
LAB_00f99659: ;
          uVar11 = 0;
        }
        else {
          fVar9 = FUN_00f927c0(*(int *)(param_1 + 0x2c),&local_c);
          if ((*(char *)(param_1 + 0x8ac) == '\0') && ((float)fVar9 < fVar2 * fVar3 + fVar4)) {
            puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x7d8) + iVar8 * 4);
            goto LAB_00f99659;
          }
          fVar10 = (float)fVar9 / fVar10;
          local_c = local_c * fVar10;
          local_8 = local_8 * fVar10;
          local_4 = local_4 * fVar10;
          iVar5 = *(int *)(*(int *)(param_1 + 0x7d8) + iVar8 * 4);
          *(float *)(iVar5 + 0xc) = local_c;
          *(float *)(iVar5 + 0x10) = local_8;
          *(ushort *)(iVar5 + 8) = *(ushort *)(iVar5 + 8) | 4;
          *(short *)(iVar5 + 10) = *(short *)(iVar5 + 10) + 1;
          *(float *)(iVar5 + 0x14) = local_4;
          puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x7d8) + iVar8 * 4);
          uVar11 = 1;
        }
        (**(code **)(*(int *)*puVar6 + 0x16c))((void *)(*puVar6), puVar6,uVar11);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar7);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00f99680 @ 0x00f99680 (SporeApp(V2).c:1841952) [ci_lift, frame]
#undef DAT_015fd918
#undef DAT_016c9e34
#undef DAT_016c9e3c
#undef DAT_016c9e6c
#undef DAT_016c9e74
#undef DAT_016c9e78
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016c9e34 (*(int *)GIMG(0x16c9e34))
#define DAT_016c9e3c (*(int *)GIMG(0x16c9e3c))
#define DAT_016c9e6c (*(int *)GIMG(0x16c9e6c))
#define DAT_016c9e74 (*(int *)GIMG(0x16c9e74))
#define DAT_016c9e78 (*(int * *)GIMG(0x16c9e78))
void FUN_00f99680_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  byte bVar2;
  int iVar3;
  float *pfVar4;
  short sVar5;
  bool bVar6;
  char *pcVar7;
  int *this;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  short sVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FARR(short *, [3], 0x2c)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  bVar6 = FUN_006a25a0(DAT_015fd918,0x563886e);
  DAT_016c9e70 = FUN_007c3af0((byte *)"STRT2F");
  pcVar7 = "V4BC4B";
  if (!bVar6) {
    pcVar7 = &DAT_014908a8;
  }
  DAT_016c9e74 = FUN_007c3af0((byte *)pcVar7);
  pcVar7 = "V4BC4BSTRT2F";
  if (!bVar6) {
    pcVar7 = "V4BSTRT2F";
  }
  DAT_016c9e78 = FUN_007c3af0((byte *)pcVar7);
  iVar3 = *(int *)(param_1 + 0x1d4);
  pfVar4 = (float *)(iVar3 * iVar3 * 6);
  iVar1 = iVar3 + 3;
  this = FUN_00762b70((int)DAT_016c9e70,iVar1 * iVar1,0,(int *)0x0);
  DAT_016c9e3c = this;
  pfVar8 = (float *)FUN_011f3620(this,2,(uint)*(byte *)(*this + 0xf) * this[2],
                                 (uint)*(byte *)(*this + 0xf) * this[3]);
  DAT_016c9e3c = this;
  if (pfVar8 == (float *)0x0) {
    pfVar8 = pfVar4;
    this = local_30;
    DAT_016c9e3c = (int *)0x0;
  }
  if (DAT_016c9e3c != (int *)0x0) {
    fVar14 = (float)iVar3;
    fVar15 = (1.0 / fVar14) * -0.125;
    bVar2 = *(byte *)(*this + 0xf);
    iVar12 = 0;
    fVar13 = (1.0 / fVar14) * 0.125 + 1.0;
    if (0 < iVar1) {
      do {
        local_20 = (float)(iVar12 + -1) / fVar14;
        if (local_20 <= fVar15) {
          local_20 = fVar15;
        }
        if (fVar13 <= local_20) {
          local_20 = fVar13;
        }
        iVar9 = 0;
        do {
          local_10 = (float)(iVar9 + -1) / fVar14;
          if (local_10 <= fVar15) {
            local_10 = fVar15;
          }
          if (fVar13 <= local_10) {
            local_10 = fVar13;
          }
          *pfVar8 = local_10;
          pfVar8[1] = local_20;
          iVar9 = iVar9 + 1;
          pfVar8 = (float *)((int)pfVar8 + (uint)bVar2);
        } while (iVar9 < iVar1);
        iVar12 = iVar12 + 1;
      } while (iVar12 < iVar1);
    }
    rw_graphics_VertexBuffer_Unlock((int)DAT_016c9e3c);
  }
  DAT_016c9e34 = FUN_00762c60(&DAT_015d07b0,1,(int)pfVar4,8,4,(undefined4 *)0x0);
  uVar10 = FUN_011f4f20(DAT_016c9e34,2,local_2c);
  if (uVar10 != 0) {
    local_40 = 1;
    iVar9 = iVar3;
    iVar12 = local_40;
    if (0 < iVar3) {
      do {
        do {
          sVar5 = (short)(iVar12 + iVar1);
          *local_2c[0] = sVar5 + 1;
          local_2c[0][1] = sVar5 + 1 + (short)iVar1;
          sVar11 = sVar5 + (short)iVar1;
          local_2c[0][2] = sVar11;
          local_2c[0][3] = sVar11;
          local_2c[0][4] = sVar5;
          local_2c[0][5] = sVar5 + 1;
          local_2c[0] = local_2c[0] + 6;
          iVar9 = iVar9 + -1;
          iVar12 = iVar12 + iVar1;
        } while (iVar9 != 0);
        iVar12 = local_40 + 1;
        iVar9 = iVar3;
        local_40 = iVar12;
      } while (iVar12 <= iVar3);
    }
    FUN_011f4fd0(DAT_016c9e34);
  }
  DAT_016c9e6c = FUN_00762b70((int)DAT_016c9e70,3,0,(int *)0x0);
  return;
}
#undef local_40
#undef local_30
#undef local_2c
#undef local_20
#undef local_10
#undef DAT_015fd918
#undef DAT_016c9e34
#undef DAT_016c9e3c
#undef DAT_016c9e6c
#undef DAT_016c9e74
#undef DAT_016c9e78
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016c9e34 (*(undefined4 * *)GIMG(0x16c9e34))
#define DAT_016c9e3c (*(int * *)GIMG(0x16c9e3c))
#define DAT_016c9e6c (*(int * *)GIMG(0x16c9e6c))
#define DAT_016c9e74 (*(int * *)GIMG(0x16c9e74))
#define DAT_016c9e78 (*(int *)GIMG(0x16c9e78))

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

// FUN_00f99ba0 @ 0x00f99ba0 (SporeApp(V2).c:1842248)
void FUN_00f99ba0(void *this, int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 < 0) {
    iVar2 = *(int *)((int)this + 0x36c);
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x3d4) = 0;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x3d8) = 0;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x3dc) = 0x3f800000;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x3e0) = 0x3f800000;
    iVar2 = *(int *)((int)this + 0x36c);
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x3e4) = 0;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 1000) = 0;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x3ec) = 0x3f800000;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x3f0) = 0x3f800000;
    iVar2 = *(int *)((int)this + 0x36c);
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x3f4) = 0;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x3f8) = 0;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x3fc) = 0x3f800000;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x400) = 0x3f800000;
    iVar2 = *(int *)((int)this + 0x36c);
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x404) = 0;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x408) = 0;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x40c) = 0x3f800000;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x410) = 0x3f800000;
    iVar2 = *(int *)((int)this + 0x36c);
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x414) = 0;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x418) = 0;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x41c) = 0x3f800000;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x420) = 0x3f800000;
    iVar2 = *(int *)((int)this + 0x36c);
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x424) = 0;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x428) = 0;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x42c) = 0x3f800000;
    *(undefined4 *)((int)this + iVar2 * -0x60 + 0x430) = 0x3f800000;
    return;
  }
  puVar1 = (undefined4 *)((param_1 + *(int *)((int)this + 0x36c) * -6) * 0x10 + 0x3d4 + (int)this);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0x3f800000;
  puVar1[3] = 0x3f800000;
  return;
}

// FUN_00f99d20 @ 0x00f99d20 (SporeApp(V2).c:1842297) [vcall_this]
#undef DAT_015d1168
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
void FUN_00f99d20(int param_1)
{
  short sVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0x20c) + 0x5b0);
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  cVar3 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0xaf5d98bd);
  if (cVar3 != '\0') {
    puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0xaf5d98bd);
    sVar1 = *(short *)((int)puVar4 + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
        puVar4 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar4);
      }
      else {
        puVar4 = (undefined4 *)*puVar4;
      }
    }
    else {
      puVar4 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x34c) = *puVar4;
  }
  cVar3 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0xbc2b0f4a);
  if (cVar3 != '\0') {
    puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0xbc2b0f4a);
    sVar1 = *(short *)((int)puVar4 + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
        puVar4 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar4);
      }
      else {
        puVar4 = (undefined4 *)*puVar4;
      }
    }
    else {
      puVar4 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x350) = *puVar4;
  }
  cVar3 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x931d52b2);
  if (cVar3 != '\0') {
    puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x931d52b2);
    sVar1 = *(short *)((int)puVar4 + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
        puVar4 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar4);
      }
      else {
        puVar4 = (undefined4 *)*puVar4;
      }
    }
    else {
      puVar4 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x354) = *puVar4;
  }
  cVar3 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x93cab73f);
  if (cVar3 != '\0') {
    puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x93cab73f);
    sVar1 = *(short *)((int)puVar4 + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
        puVar4 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar4);
      }
      else {
        puVar4 = (undefined4 *)*puVar4;
      }
    }
    else {
      puVar4 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x358) = *puVar4;
  }
  cVar3 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x1a2b977);
  if (cVar3 != '\0') {
    puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x1a2b977);
    sVar1 = *(short *)((int)puVar4 + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
        puVar4 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar4);
      }
      else {
        puVar4 = (undefined4 *)*puVar4;
      }
    }
    else {
      puVar4 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x35c) = *puVar4;
  }
                    // WARNING: Could not recover jumptable at 0x00f99ede. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  return;
}
#undef DAT_015d1168
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))

// FUN_00f99f20 @ 0x00f99f20 (SporeApp(V2).c:1842402) [vcall_this]
void FUN_00f99f20(void *this, int *param_1, undefined4 param_2, undefined4 param_3, undefined4 *param_4)
{
  int *piVar1;
  int iVar2;
  void *this_00;
  
  if (*(char *)((int)this + 0x24) == '\0') {
    piVar1 = *(int **)((int)this + 0xc);
    if (param_1 != piVar1) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      *(int **)((int)this + 0xc) = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    *(undefined4 *)((int)this + 0x10) = param_2;
    *(undefined4 *)((int)this + 0x14) = param_3;
    *(undefined4 *)((int)this + 0x18) = *param_4;
    *(undefined4 *)((int)this + 0x1c) = param_4[1];
    iVar2 = DoAllocateBuckets_e68c90(0x174,"Graphics",0);
    if (iVar2 == 0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)FUN_007c3f70(iVar2);
    }
    *(void **)((int)this + 0x20) = this_00;
    SP_cViewer_Init(this_00,'\x01');
    FUN_007c4b00(*(void **)((int)this + 0x20),0.5,0.5);
    FUN_007c4ba0(*(void **)((int)this + 0x20),0x3f800000);
    FUN_007c4bc0(*(void **)((int)this + 0x20),0x40000000);
    *(undefined1 *)((int)this + 0x24) = 1;
  }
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

// FUN_00f9a040 @ 0x00f9a040 (SporeApp(V2).c:1842472) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00f9a040_ghidra(int *param_1, undefined4 param_2, double param_3_)
{
  GHIDRA_FRAME(0x90);
  float param_3 = (float)param_3_;
  undefined4 stack0xffffff64;
  undefined4 stack0xffffff68;
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  int *piVar8;
  float fVar9;
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define iStack_88 GHIDRA_FVAR(int, 0x88)
#define local_70 GHIDRA_FARR(float, [4], 0x70)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define pfStack_28 GHIDRA_FVAR(float *, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  piVar8 = (int *)ghidra_f2p(-param_3);
  local_70[0] = param_3 * 2.0 * 0.0625;
  (**(code **)(*param_1 + 0xc))((void *)(param_1));
  (**(code **)(*param_1 + 0x3c))((void *)(param_1), param_2);
  (**(code **)(*param_1 + 0x4c))((void *)(param_1), 0);
  iStack_8c = 0;
  do {
    iVar3 = 0;
    iVar5 = 1;
    iVar6 = 2;
    if (iStack_8c == 1) {
      piStack_54 = param_1;
      piStack_4c = piVar8;
      iVar3 = 1;
      iVar5 = 2;
      iVar6 = 0;
    }
    else if (iStack_8c == 2) {
      piStack_3c = param_1;
      iVar3 = 0;
      iVar5 = 1;
      iVar6 = 2;
    }
    else if (iStack_8c == 3) {
      iVar3 = 2;
      iVar5 = 1;
      iVar6 = 0;
    }
    else if (iStack_8c == 4) {
      piStack_30 = param_1;
      piStack_2c = piVar8;
      iVar3 = 0;
      iVar5 = 2;
      iVar6 = 1;
    }
    else if (iStack_8c == 5) {
      iVar3 = 0;
      iVar5 = 2;
      iVar6 = 1;
    }
    fStack_24 = *(float *)(&stack0xffffff68 + iVar3 * 4);
    pfVar1 = local_70 + iVar3;
    fStack_48 = *(float *)(&stack0xffffff68 + iVar6 * 4);
    iVar3 = 0;
    pfStack_28 = local_70 + iVar6;
    fStack_38 = *(float *)(&stack0xffffff68 + iVar5 * 4);
    pfVar2 = local_70 + iVar5;
    do {
      fVar9 = (float)iVar3 * ghidra_p2f((void *)(piVar8)) + fStack_24;
      *pfVar1 = fVar9;
      if (iVar3 == 0) {
        fVar9 = fVar9 + 1e-06;
LAB_00f9a2a3: ;
        *pfVar1 = fVar9;
      }
      else if (iVar3 == 0x10) {
        fVar9 = *pfVar1 - 2e-06;
        goto LAB_00f9a2a3;
      }
      *pfStack_28 = fStack_48;
      iVar5 = 0;
      do {
        fVar9 = (float)iVar5 * ghidra_p2f((void *)(piVar8)) + fStack_38;
        *pfVar2 = fVar9;
        if (iVar5 == 0) {
          fVar9 = fVar9 + 1e-06;
LAB_00f9a2fc: ;
          *pfVar2 = fVar9;
        }
        else if (iVar5 == 0x10) {
          fVar9 = *pfVar2 - 2e-06;
          goto LAB_00f9a2fc;
        }
        fStack_5c = 1.0 / SQRT(local_70[0] * local_70[0] +
                               local_70[1] * local_70[1] + local_70[2] * local_70[2]);
        local_70[3] = fStack_5c * local_70[0];
        fStack_60 = local_70[1] * fStack_5c;
        fStack_5c = local_70[2] * fStack_5c;
        if ((char)param_2 == '\0') {
          fStack_14 = local_70[3] * ghidra_p2f((void *)(param_1));
          fStack_10 = fStack_60 * ghidra_p2f((void *)(param_1));
          fStack_c = fStack_5c * ghidra_p2f((void *)(param_1));
          pfVar4 = &fStack_14;
        }
        else {
          iVar6 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8));
          fVar7 = FUN_00f927c0(iVar6,local_70 + 3);
          iVar6 = piVar8[0xb];
          fStack_58 = *(float *)(iVar6 + 0x3c) * *(float *)(iVar6 + 0x38) + *(float *)(iVar6 + 0x34)
          ;
          pfVar4 = &fStack_58;
          if (fStack_58 <= (float)fVar7) {
            pfVar4 = (float *)&stack0xffffff64;
          }
          fStack_18 = *pfVar4 * ghidra_p2f((void *)(param_1)) * 0.002;
          fStack_20 = local_70[3] * fStack_18;
          fStack_1c = fStack_60 * fStack_18;
          fStack_18 = fStack_5c * fStack_18;
          pfVar4 = &fStack_20;
        }
        (**(code **)(*param_1 + 0x18))((void *)(param_1), pfVar4);
        (**(code **)(*param_1 + 0x1c))((void *)(param_1), local_70 + 2);
        iVar5 = iVar5 + 1;
      } while (iVar5 < 0x11);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x11);
    iVar6 = iStack_8c * 0x121 + 1;
    iStack_88 = 0x10;
    fVar9 = 2.24208e-44;
    iVar5 = iVar6;
    while( true ) {
      do {
        (**(code **)(*param_1 + 0x50))((void *)(param_1), 4);
        if ((iStack_8c == 0) || (iStack_8c == 4)) {
          iVar3 = iVar5 + 0x10;
          (**(code **)(*param_1 + 100))((void *)(param_1), 3,iVar3);
          (**(code **)(*param_1 + 100))((void *)(param_1), 3,iVar5 + -1);
          (**(code **)(*param_1 + 100))((void *)(param_1), 3,iVar5);
          (**(code **)(*param_1 + 100))((void *)(param_1), 3,iVar5);
          (**(code **)(*param_1 + 100))((void *)(param_1), 3,iVar5 + 0x11);
        }
        else {
          (**(code **)(*param_1 + 100))((void *)(param_1), 3,iVar5);
          (**(code **)(*param_1 + 100))((void *)(param_1), 3,iVar5 + -1);
          (**(code **)(*param_1 + 100))((void *)(param_1), 3,iVar5 + 0x10);
          (**(code **)(*param_1 + 100))((void *)(param_1), 3,iVar5 + 0x10);
          (**(code **)(*param_1 + 100))((void *)(param_1), 3,iVar5 + 0x11);
          iVar3 = iVar5;
        }
        (**(code **)(*param_1 + 100))((void *)(param_1), 3,iVar3);
        (**(code **)(*param_1 + 0x7c))((void *)(param_1));
        iVar5 = iVar5 + 1;
        fVar9 = (float)((int)fVar9 + -1);
      } while (fVar9 != 0.0);
      iVar6 = iVar6 + 0x11;
      iStack_88 = iStack_88 + -1;
      if (iStack_88 == 0) break;
      fVar9 = 2.24208e-44;
      iVar5 = iVar6;
    }
    iStack_8c = iStack_8c + 1;
    if (5 < iStack_8c) {
      (**(code **)(*param_1 + 0x10))((void *)(param_1));
      return;
    }
  } while( true );
}
#undef iStack_8c
#undef iStack_88
#undef local_70
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef piStack_54
#undef piStack_4c
#undef fStack_48
#undef piStack_3c
#undef fStack_38
#undef piStack_30
#undef piStack_2c
#undef pfStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c

// FUN_00f9a590 @ 0x00f9a590 (SporeApp(V2).c:1842656) [ci_lift, frame, unknown_ret, vcall_unknown_this]
undefined4 FUN_00f9a590_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int *piVar2;
  undefined4 **ppuVar3;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_4 = param_1;
  if ((int *)param_1[10] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[10] + 0x24))(0x3b4de49,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(local_4);
      FUN_00fc2f10((void *)param_1[0x84],*piVar2);
    }
  }
  if ((int *)param_1[10] != (int *)0x0) {
    ppuVar3 = &local_4;
    cVar1 = (**(code **)(*(int *)param_1[10] + 0x24))(0x60a0a5c);
    if ((cVar1 != '\0') && (*(short *)((int)ppuVar3 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(ppuVar3);
      FUN_00fc2f30((void *)param_1[0x84],*piVar2);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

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

// FUN_00f9a7c0 @ 0x00f9a7c0 (SporeApp(V2).c:1842793) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00f9a7c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x70);
  undefined4 stack0xffffff8c;
  float *pfVar1;
  undefined4 *puVar2;
  float fVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  void *unaff_ESI;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  int unaff_retaddr;
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define uStack_60 GHIDRA_FVAR(uint, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  *(undefined1 *)(param_1 + 0x1d4) = 0;
  iVar9 = *(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc) >> 2;
  if (iVar9 == 0) {
    uVar4 = FUN_007c4fd0((void *)(param_1 + 4));
    if ((char)uVar4 != '\0') {
      FUN_007c3c50((void *)(param_1 + 4),7);
      FUN_007c3c10();
      return;
    }
  }
  else {
    uVar4 = FUN_007c4fd0((void *)(param_1 + 4));
    if ((char)uVar4 != '\0') {
      FUN_007c3c50((void *)(param_1 + 4),7);
      piVar5 = (int *)FUN_0067dd70();
      iVar6 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0x44558011);
      uVar4 = FUN_006ddcc0(3,iVar9 * 4,(int *)&stack0xffffff8c,&uStack_60);
      if ((char)uVar4 != '\0') {
        memset(unaff_ESI,0,0x70);
        iVar8 = 0;
        if (0 < iVar9) {
          uStack_48 = 0;
          uStack_44 = 0;
          uStack_40 = 0;
          uStack_3c = 0;
          uStack_38 = 0x3f800000;
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0x3f800000;
          uStack_28 = 0x3f800000;
          uStack_24 = 0;
          uStack_20 = 0;
          uStack_1c = 0x3f800000;
          uStack_18 = 0;
          uStack_8 = 0x3f800000;
          iVar10 = 0;
          iVar9 = param_1;
          do {
            iVar9 = *(int *)(*(int *)(iVar9 + 0x1bc) + iVar8 * 4);
            fStack_5c = *(float *)(iVar9 + 4);
            fStack_58 = *(float *)(iVar9 + 8);
            uStack_54 = *(undefined4 *)(iVar9 + 0xc);
            FUN_004ff6d0((void *)(unaff_retaddr + 0x178),&fStack_5c);
            fStack_50 = fStack_5c * 2.0 - 1.0;
            fStack_4c = fStack_58 * 2.0 - 1.0;
            pfVar1 = (float *)(iVar10 + (int)unaff_ESI);
            *pfVar1 = fStack_50;
            pfVar1[1] = fStack_4c;
            pfVar1[2] = 0.0;
            *(float *)(iVar10 + 0x1c + (int)unaff_ESI) = fStack_50;
            *(float *)(iVar10 + 0x20 + (int)unaff_ESI) = fStack_4c;
            *(undefined4 *)(iVar10 + 0x24 + (int)unaff_ESI) = 0;
            *(float *)(iVar10 + 0x38 + (int)unaff_ESI) = fStack_50;
            *(float *)(iVar10 + 0x3c + (int)unaff_ESI) = fStack_4c;
            *(undefined4 *)(iVar10 + 0x40 + (int)unaff_ESI) = 0;
            *(float *)(iVar10 + 0x54 + (int)unaff_ESI) = fStack_50;
            *(float *)(iVar10 + 0x58 + (int)unaff_ESI) = fStack_4c;
            *(undefined4 *)(iVar10 + 0x5c + (int)unaff_ESI) = 0;
            fVar3 = *(float *)(iVar10 + (int)unaff_ESI);
            fVar11 = (*(float *)(iVar9 + 0x1c) / *(float *)(unaff_retaddr + 0x188)) * 2.0;
            pfVar1 = (float *)(iVar10 + (int)unaff_ESI);
            fVar12 = -fVar11;
            pfVar1[2] = *(float *)(iVar10 + 8 + (int)unaff_ESI);
            *pfVar1 = fVar3 + fVar12;
            pfVar1[1] = pfVar1[1] + fVar11;
            fVar3 = *(float *)(iVar10 + 0x1c + (int)unaff_ESI);
            pfVar1 = (float *)(iVar10 + 0x1c + (int)unaff_ESI);
            pfVar1[2] = *(float *)(iVar10 + 0x24 + (int)unaff_ESI);
            *pfVar1 = fVar3 + fVar11;
            pfVar1[1] = fVar11 + pfVar1[1];
            fVar3 = *(float *)(iVar10 + 0x38 + (int)unaff_ESI);
            pfVar1 = (float *)(iVar10 + 0x38 + (int)unaff_ESI);
            pfVar1[2] = *(float *)(iVar10 + 0x40 + (int)unaff_ESI);
            *pfVar1 = fVar3 + fVar11;
            pfVar1[1] = pfVar1[1] + fVar12;
            *(undefined4 *)(iVar10 + 0x5c + (int)unaff_ESI) =
                 *(undefined4 *)(iVar10 + 0x5c + (int)unaff_ESI);
            pfVar1 = (float *)(iVar10 + 0x54 + (int)unaff_ESI);
            *pfVar1 = fVar12 + *pfVar1;
            pfVar1[1] = pfVar1[1] + fVar12;
            *(undefined4 *)(iVar10 + 0x10 + (int)unaff_ESI) = uStack_44;
            *(undefined4 *)(iVar10 + 0x14 + (int)unaff_ESI) = uStack_40;
            *(undefined4 *)(iVar10 + 0x18 + (int)unaff_ESI) = uStack_3c;
            *(undefined4 *)(iVar10 + 0x2c + (int)unaff_ESI) = uStack_38;
            *(undefined4 *)((int)unaff_ESI + iVar10 + 0x30) = uStack_34;
            *(undefined4 *)((int)unaff_ESI + iVar10 + 0x34) = uStack_30;
            *(undefined4 *)(iVar10 + 0x48 + (int)unaff_ESI) = uStack_2c;
            *(undefined4 *)((int)unaff_ESI + iVar10 + 0x4c) = uStack_28;
            *(undefined4 *)((int)unaff_ESI + iVar10 + 0x50) = uStack_24;
            puVar2 = (undefined4 *)(iVar10 + 100 + (int)unaff_ESI);
            *puVar2 = uStack_20;
            puVar2[1] = uStack_1c;
            puVar2[2] = uStack_18;
            fStack_14 = *(float *)(iVar9 + 0x10);
            uStack_10 = *(undefined4 *)(iVar9 + 0x14);
            uStack_c = *(undefined4 *)(iVar9 + 0x18);
            uVar7 = FUN_004580c0(&fStack_14);
            *(uint *)(iVar10 + 0xc + (int)unaff_ESI) = uVar7;
            *(undefined4 *)(iVar10 + 0x28 + (int)unaff_ESI) =
                 *(undefined4 *)(iVar10 + 0xc + (int)unaff_ESI);
            *(undefined4 *)(iVar10 + 0x44 + (int)unaff_ESI) =
                 *(undefined4 *)(iVar10 + 0xc + (int)unaff_ESI);
            *(undefined4 *)(iVar10 + 0x60 + (int)unaff_ESI) =
                 *(undefined4 *)(iVar10 + 0xc + (int)unaff_ESI);
            iVar8 = iVar8 + 1;
            iVar10 = iVar10 + 0x70;
            iVar9 = unaff_retaddr;
          } while (iVar8 < iStack_70);
        }
        FUN_006ddd80(3,iVar6,*(int **)(param_1 + 0x30c),param_1);
      }
      FUN_007c3c10();
    }
  }
  return;
}
#undef iStack_70
#undef uStack_60
#undef fStack_5c
#undef fStack_58
#undef uStack_54
#undef fStack_50
#undef fStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef fStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8

// FUN_00f9abc0 @ 0x00f9abc0 (SporeApp(V2).c:1842954) [frame]
undefined4 FUN_00f9abc0(void *this, float *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint3 uVar8;
  void *this_00;
  uint uVar9;
  int iVar10;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar4 = param_1[2];
  fVar5 = ABS(fVar2);
  fVar7 = ABS(fVar3);
  fVar6 = ABS(fVar4);
  if ((fVar6 < fVar5) || (fVar6 < fVar7)) {
    if (fVar7 < fVar5) {
      local_1c = (fVar3 / fVar2 + 1.0) * 0.5;
      local_18 = (fVar4 / fVar5 + 1.0) * 0.5;
      iVar10 = 2;
      if (fVar2 < 0.0) {
        iVar10 = 3;
      }
    }
    else {
      local_1c = (fVar4 / fVar3 + 1.0) * 0.5;
      local_18 = (fVar2 / fVar7 + 1.0) * 0.5;
      if (fVar3 < 0.0) {
        iVar10 = 5;
      }
      else {
        iVar10 = 4;
      }
    }
  }
  else {
    local_1c = (fVar2 / fVar4 + 1.0) * 0.5;
    local_18 = (fVar3 / fVar6 + 1.0) * 0.5;
    if (fVar4 < 0.0) {
      iVar10 = 1;
    }
    else {
      iVar10 = 0;
    }
  }
  piVar1 = (int *)(*(int *)((int)this + 0x1d0) + 0x218 + (*(uint *)this >> 0x18) * 0x14);
  uVar9 = *(uint *)this & 0xffffff;
  if (uVar9 < (uint)(piVar1[1] - *piVar1 >> 2)) {
    this_00 = *(void **)(*piVar1 + uVar9 * 4);
  }
  else {
    this_00 = (void *)0x0;
  }
  uVar9 = FUN_00fad140(this_00,iVar10,(int *)&local_10);
  uVar8 = (uint3)(uVar9 >> 8);
  if (((((char)uVar9 != '\0') && (local_10 < local_1c)) && (local_1c < local_8)) &&
     ((local_c < local_18 && (local_18 < local_4)))) {
    return CONCAT31(uVar8,1);
  }
  return (uint)uVar8 << 8;
}
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef local_4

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
