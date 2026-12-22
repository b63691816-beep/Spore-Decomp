/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0047d950 @ 0x0047d950 (SporeApp(V2).c:59839) [frame, vcall_this]
void FUN_0047d950(int *param_1)
{
  GHIDRA_FRAME(0x78);
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_74 GHIDRA_FVAR(int *, 0x74)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FARR(undefined4, [2], 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  (**(code **)(*param_1 + 0x34))((void *)(param_1), local_10);
  piVar2 = (int *)PropertyManager();
  local_18 = param_1 + 3;
  if (*local_18 != 0) {
    local_14 = (int *)*local_18;
    *local_18 = 0;
    (**(code **)(*local_14 + 4))((void *)(local_14));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), local_10[0],local_8,local_18);
  local_1c = param_1[3];
  if (local_1c != 0) {
    local_20 = (int *)param_1[3];
    FUN_0040cf10(local_20,0x50fc37a,param_1 + 10);
    local_30 = (int *)param_1[3];
    FUN_0040cf10(local_30,0x50fc37b,param_1 + 0xb);
    local_40 = (int *)param_1[3];
    FUN_0040cf10(local_40,0x50fc37c,param_1 + 8);
    local_50 = (int *)param_1[3];
    FUN_0040cf10(local_50,0x50fc37d,param_1 + 9);
    local_60 = (int *)param_1[3];
    if (local_60 != (int *)0x0) {
      cVar1 = (**(code **)(*local_60 + 0x24))((void *)(local_60), 0x50fc24d,&local_64);
      if ((cVar1 != '\0') && (*(short *)((int)local_64 + 0x12) == 0xd)) {
        piVar2 = FUN_0041ea70(local_64);
        param_1[0x13] = *piVar2;
      }
    }
    local_6c = (int *)param_1[3];
    FUN_006a1250(local_6c,0x50fc326,param_1 + 0xc,local_10[0],local_8);
    local_70 = (int *)param_1[3];
    FUN_006a1250(local_70,0x50fc327,param_1 + 0xf,local_10[0],local_8);
    local_74 = (int *)param_1[3];
    if (local_74 != (int *)0x0) {
      cVar1 = (**(code **)(*local_74 + 0x24))((void *)(local_74), 0x50fc33e,&local_78);
      if ((cVar1 != '\0') && (*(short *)((int)local_78 + 0x12) == 1)) {
        puVar3 = FUN_0041e920(local_78);
        *(undefined1 *)(param_1 + 0x12) = *(undefined1 *)puVar3;
      }
    }
  }
  return;
}
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_64
#undef local_60
#undef local_50
#undef local_40
#undef local_30
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_8

// FUN_0047db30 @ 0x0047db30 (SporeApp(V2).c:59913) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_0047db30_ghidra(void *this, int param_1, int param_2_, int param_3, int param_4)
{
  GHIDRA_FRAME(0x20);
  char param_2 = (char)param_2_;
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  float10 fVar6;
#define local_20 GHIDRA_FARR(undefined1, [12], 0x20)
#define local_14 GHIDRA_FARR(undefined1, [12], 0x14)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  *(undefined4 *)((int)this + 0x1c) = 1;
  *(int *)((int)this + 0x10) = param_1;
  if (*(int *)((int)this + 0x14) != 0) {
    (**(code **)(*(int *)**(undefined4 **)((int)this + 0x14) + 0x16c))
              (*(undefined4 **)((int)this + 0x14),0);
    piVar2 = (int *)(*(int *)((int)this + 0x14) + 100);
    if (*piVar2 != 0) {
      piVar1 = (int *)*piVar2;
      *piVar2 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  if (*(int *)((int)this + 0x18) != 0) {
    (**(code **)(*(int *)**(undefined4 **)((int)this + 0x18) + 0x16c))
              (*(undefined4 **)((int)this + 0x18),0);
    piVar2 = (int *)(*(int *)((int)this + 0x18) + 100);
    if (*piVar2 != 0) {
      piVar1 = (int *)*piVar2;
      *piVar2 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  piVar2 = (int *)((int)this + 0x14);
  if (*piVar2 != 0) {
    puVar4 = (undefined4 *)*piVar2;
    *piVar2 = 0;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0040f360(puVar4);
    }
  }
  piVar2 = (int *)((int)this + 0x18);
  if (*piVar2 != 0) {
    puVar4 = (undefined4 *)*piVar2;
    *piVar2 = 0;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0040f360(puVar4);
    }
  }
  if (param_2 != '\0') {
    FUN_0047d950(this);
    local_8 = *(int **)(*(int *)((int)this + 0x10) + 0x18);
    if (param_3 == 0) {
      param_3 = *(int *)((int)this + 0x30);
    }
    if (param_3 != 0) {
      iVar3 = (**(code **)(*local_8 + 0xc))((void *)(local_8), param_3,DAT_015d4308,0);
      piVar2 = (int *)((int)this + 0x14);
      if (iVar3 != *piVar2) {
        puVar4 = (undefined4 *)*piVar2;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 0x40) = *(int *)(iVar3 + 0x40) + 1;
        }
        *piVar2 = iVar3;
        if (puVar4 != (undefined4 *)0x0) {
          FUN_0040f360(puVar4);
        }
      }
      (**(code **)(*local_8 + 0x58))((void *)(local_8), *(undefined4 *)((int)this + 0x14));
      piVar2 = (int *)(*(int *)((int)this + 0x14) + 100);
      if (this != (void *)*piVar2) {
        piVar1 = (int *)*piVar2;
        if (this != (void *)0x0) {
          (*(code *)**(undefined4 **)this)((void *)(this));
        }
        *piVar2 = (int)this;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      FUN_00437f70(*(void **)((int)this + 0x14),'\0');
      puVar5 = (uint *)(*(int *)((int)this + 0x14) + 4);
      *puVar5 = *puVar5 | 2;
      iVar3 = *(int *)((int)this + 0x14);
      fVar6 = (float10)(**(code **)(*(int *)this + 0x48))((void *)(this));
      *(float *)(iVar3 + 0x18) = (float)fVar6;
      *(short *)(iVar3 + 10) = *(short *)(iVar3 + 10) + 1;
      iVar3 = *(int *)((int)this + 0x14);
      puVar4 = (undefined4 *)
               (**(code **)(*(int *)this + 0x40))((void *)(this), local_14,*(undefined4 *)((int)this + 0x1c));
      *(undefined4 *)(iVar3 + 0x4c) = *puVar4;
      *(undefined4 *)(iVar3 + 0x50) = puVar4[1];
      *(undefined4 *)(iVar3 + 0x54) = puVar4[2];
      iVar3 = *(int *)((int)this + 0x14);
      fVar6 = (float10)(**(code **)(*(int *)this + 0x38))((void *)(this), *(undefined4 *)((int)this + 0x1c));
      *(float *)(iVar3 + 0x58) = (float)fVar6;
    }
    if ((param_4 == 0) && (*(char *)((int)this + 0x48) != '\0')) {
      param_4 = *(int *)((int)this + 0x3c);
    }
    if ((param_4 != 0) && (*(char *)((int)this + 0x48) != '\0')) {
      iVar3 = (**(code **)(*local_8 + 0xc))((void *)(local_8), param_4,DAT_015d4308,0);
      piVar2 = (int *)((int)this + 0x18);
      if (iVar3 != *piVar2) {
        puVar4 = (undefined4 *)*piVar2;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 0x40) = *(int *)(iVar3 + 0x40) + 1;
        }
        *piVar2 = iVar3;
        if (puVar4 != (undefined4 *)0x0) {
          FUN_0040f360(puVar4);
        }
      }
      (**(code **)(*local_8 + 0x58))((void *)(local_8), *(undefined4 *)((int)this + 0x18));
      piVar2 = (int *)(*(int *)((int)this + 0x18) + 100);
      if (this != (void *)*piVar2) {
        piVar1 = (int *)*piVar2;
        if (this != (void *)0x0) {
          (*(code *)**(undefined4 **)this)((void *)(this));
        }
        *piVar2 = (int)this;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      FUN_00437f70(*(void **)((int)this + 0x18),'\0');
      puVar5 = (uint *)(*(int *)((int)this + 0x18) + 4);
      *puVar5 = *puVar5 | 2;
      iVar3 = *(int *)((int)this + 0x18);
      fVar6 = (float10)(**(code **)(*(int *)this + 0x48))((void *)(this));
      *(float *)(iVar3 + 0x18) = (float)fVar6;
      *(short *)(iVar3 + 10) = *(short *)(iVar3 + 10) + 1;
      iVar3 = *(int *)((int)this + 0x18);
      puVar4 = (undefined4 *)
               (**(code **)(*(int *)this + 0x44))((void *)(this), local_20,*(undefined4 *)((int)this + 0x1c));
      *(undefined4 *)(iVar3 + 0x4c) = *puVar4;
      *(undefined4 *)(iVar3 + 0x50) = puVar4[1];
      *(undefined4 *)(iVar3 + 0x54) = puVar4[2];
      iVar3 = *(int *)((int)this + 0x18);
      fVar6 = (float10)(**(code **)(*(int *)this + 0x3c))((void *)(this), *(undefined4 *)((int)this + 0x1c));
      *(float *)(iVar3 + 0x58) = (float)fVar6;
    }
  }
  return;
}
#undef local_20
#undef local_14
#undef local_8

// FUN_0047e2c0 @ 0x0047e2c0 (SporeApp(V2).c:60073) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_0047e2c0_ghidra(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x14) + 0x16c))
              (*(undefined4 **)(param_1 + 0x14),0);
    piVar3 = (int *)(*(int *)(param_1 + 0x14) + 100);
    if (*piVar3 != 0) {
      piVar1 = (int *)*piVar3;
      *piVar3 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar3 = (int *)(param_1 + 0x14);
    if (*piVar3 != 0) {
      puVar2 = (undefined4 *)*piVar3;
      *piVar3 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0040f360(puVar2);
      }
    }
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x18) + 0x16c))
              (*(undefined4 **)(param_1 + 0x18),0);
    piVar3 = (int *)(*(int *)(param_1 + 0x18) + 100);
    if (*piVar3 != 0) {
      piVar1 = (int *)*piVar3;
      *piVar3 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar3 = (int *)(param_1 + 0x18);
    if (*piVar3 != 0) {
      puVar2 = (undefined4 *)*piVar3;
      *piVar3 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0040f360(puVar2);
      }
    }
  }
  piVar3 = (int *)(param_1 + 0xc);
  if (*piVar3 != 0) {
    piVar1 = (int *)*piVar3;
    *piVar3 = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

// FUN_0047e6e0 @ 0x0047e6e0 (SporeApp(V2).c:60209) [frame, vcall_this]
float10 FUN_0047e6e0(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x30);
  char cVar1;
  float *pfVar2;
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_8 = 1.0;
  local_c = *(int *)(param_1 + 0xc);
  if (local_c != 0) {
    switch(param_2) {
    case 0: ;
      local_28 = *(int **)(param_1 + 0xc);
      if (((local_28 != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_28 + 0x24))((void *)(local_28), 0x50fc1d4,&local_2c), cVar1 != '\0')) &&
         (*(short *)((int)local_2c + 0x12) == 0xd)) {
        pfVar2 = (float *)FUN_0041ea70(local_2c);
        local_8 = *pfVar2;
      }
      break;
    case 1: ;
      local_8 = 0.0;
      break;
    case 2: ;
      local_1c = *(int **)(param_1 + 0xc);
      if (((local_1c != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_1c + 0x24))((void *)(local_1c), 0x50fc1d2,&local_20), cVar1 != '\0')) &&
         (*(short *)((int)local_20 + 0x12) == 0xd)) {
        pfVar2 = (float *)FUN_0041ea70(local_20);
        local_8 = *pfVar2;
      }
      break;
    case 3: ;
      local_10 = *(int **)(param_1 + 0xc);
      if (((local_10 != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_10 + 0x24))((void *)(local_10), 0x50fc1d0,&local_14), cVar1 != '\0')) &&
         (*(short *)((int)local_14 + 0x12) == 0xd)) {
        pfVar2 = (float *)FUN_0041ea70(local_14);
        local_8 = *pfVar2;
      }
    }
  }
  return (float10)local_8;
}
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0047e830 @ 0x0047e830 (SporeApp(V2).c:60263) [frame, vcall_this]
float10 FUN_0047e830(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x30);
  char cVar1;
  float *pfVar2;
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_8 = 1.0;
  local_c = *(int *)(param_1 + 0xc);
  if (local_c != 0) {
    switch(param_2) {
    case 0: ;
      local_28 = *(int **)(param_1 + 0xc);
      if (((local_28 != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_28 + 0x24))((void *)(local_28), 0x50fc1d5,&local_2c), cVar1 != '\0')) &&
         (*(short *)((int)local_2c + 0x12) == 0xd)) {
        pfVar2 = (float *)FUN_0041ea70(local_2c);
        local_8 = *pfVar2;
      }
      break;
    case 1: ;
      local_8 = 0.0;
      break;
    case 2: ;
      local_1c = *(int **)(param_1 + 0xc);
      if (((local_1c != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_1c + 0x24))((void *)(local_1c), 0x50fc1d3,&local_20), cVar1 != '\0')) &&
         (*(short *)((int)local_20 + 0x12) == 0xd)) {
        pfVar2 = (float *)FUN_0041ea70(local_20);
        local_8 = *pfVar2;
      }
      break;
    case 3: ;
      local_10 = *(int **)(param_1 + 0xc);
      if (((local_10 != (int *)0x0) &&
          (cVar1 = (**(code **)(*local_10 + 0x24))((void *)(local_10), 0x50fc1d1,&local_14), cVar1 != '\0')) &&
         (*(short *)((int)local_14 + 0x12) == 0xd)) {
        pfVar2 = (float *)FUN_0041ea70(local_14);
        local_8 = *pfVar2;
      }
    }
  }
  return (float10)local_8;
}
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0047e980 @ 0x0047e980 (SporeApp(V2).c:60317) [frame]
undefined4 * FUN_0047e980(void *this, undefined4 *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_10 = DAT_015d443c;
  local_c = DAT_015d4440;
  local_8 = DAT_015d4444;
  if (*(int *)((int)this + 0xc) != 0) {
    switch(param_2) {
    case 0: ;
      FUN_006a11b0(*(int **)((int)this + 0xc),0x50fc18b,&local_10,param_2,this);
      break;
    case 1: ;
      FUN_006a11b0(*(int **)((int)this + 0xc),0x50fc187,&local_10,param_2,this);
      break;
    case 2: ;
      FUN_006a11b0(*(int **)((int)this + 0xc),0x50fc189,&local_10,param_2,this);
      break;
    case 3: ;
      FUN_006a11b0(*(int **)((int)this + 0xc),0x50fc187,&local_10,param_2,this);
    }
  }
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  return param_1;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_0047eaa0 @ 0x0047eaa0 (SporeApp(V2).c:60350) [frame]
undefined4 * FUN_0047eaa0(void *this, undefined4 *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_10 = DAT_015d443c;
  local_c = DAT_015d4440;
  local_8 = DAT_015d4444;
  if (*(int *)((int)this + 0xc) != 0) {
    switch(param_2) {
    case 0: ;
      FUN_006a11b0(*(int **)((int)this + 0xc),0x50fc18c,&local_10,param_2,this);
      break;
    case 1: ;
      FUN_006a11b0(*(int **)((int)this + 0xc),0x50fc188,&local_10,param_2,this);
      break;
    case 2: ;
      FUN_006a11b0(*(int **)((int)this + 0xc),0x50fc18a,&local_10,param_2,this);
      break;
    case 3: ;
      FUN_006a11b0(*(int **)((int)this + 0xc),0x50fc188,&local_10,param_2,this);
    }
  }
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  return param_1;
}
#undef local_10
#undef local_c
#undef local_8
