/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007b2890 @ 0x007b2890 (SporeApp(V2).c:567912) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b2890_ghidra(undefined4 *param_1)
{
  extern uint LAB_01214818();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214818;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140fdac;
  local_4 = 0;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}

// FUN_007b28e0 @ 0x007b28e0 (SporeApp(V2).c:567934)
undefined4 * FUN_007b28e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b2890(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b2900 @ 0x007b2900 (SporeApp(V2).c:567946) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b2900_ghidra(undefined4 *param_1)
{
  extern uint LAB_01214818();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214818;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140fdb8;
  local_4 = 0;
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}

// FUN_007b2950 @ 0x007b2950 (SporeApp(V2).c:567968)
undefined4 * FUN_007b2950(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b2900(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b2970 @ 0x007b2970 (SporeApp(V2).c:567980) [vcall_this]
void FUN_007b2970(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), uVar2,0,0);
  if (*(char *)(iVar1 + 0xc) != '\0') {
    *(undefined1 *)(iVar1 + 0xc) = 0;
  }
  return;
}

// FUN_007b29a0 @ 0x007b29a0 (SporeApp(V2).c:567999) [vcall_this]
void FUN_007b29a0(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int local_8;
  
  piVar3 = (int *)(param_1 + 0x2100);
  puVar4 = (undefined4 *)(param_1 + 0x4c);
  local_8 = 3;
  do {
    (**(code **)(**(int **)(param_1 + 0x10b4) + 0x14))((void *)(*(int *)(param_1 + 0x10b4)), *puVar4,puVar4[1]);
    iVar1 = *piVar3;
    if (*(char *)(iVar1 + 0x40) != '\0') {
      if (*(int *)(iVar1 + 0x34) != 0) {
        FUN_007c3ba0(*(int *)(iVar1 + 0x34));
        iVar2 = *(int *)(iVar1 + 0x34);
        if (iVar2 != 0) {
          FUN_007c4000(iVar2);
          FUN_00f47380(iVar2);
        }
        *(undefined4 *)(iVar1 + 0x34) = 0;
      }
      *(undefined1 *)(iVar1 + 0x40) = 0;
    }
    piVar3 = piVar3 + 1;
    puVar4 = puVar4 + 2;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}

// FUN_007b2a40 @ 0x007b2a40 (SporeApp(V2).c:568035) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b2a40_ghidra(undefined4 *param_1)
{
  extern uint LAB_0121472e();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121472e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140fdd4;
  param_1[1] = &PTR_LAB_0140fdc4;
  local_4 = 2;
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 8))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007b2ab0 @ 0x007b2ab0 (SporeApp(V2).c:568063) [ci_lift, code_label, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_007b2ab0_ghidra(void *this, int *param_1, float *param_2, int *param_3)
{
  extern uint LAB_01212aea();
  undefined4 stack0x00000000;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  void *this_00;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  local_c = ExceptionList;
  if (*(char *)((int)this + 0xc) == '\0') {
    ExceptionList = &local_c;
    iVar3 = DoAllocateBuckets_e68c90(0x174,"Graphics",0);
    local_4 = 0;
    if (iVar3 == 0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)FUN_007c3f70(iVar3);
    }
    local_4 = 0xffffffff;
    *(void **)((int)this + 0x14) = this_00;
    SP_cViewer_Init(this_00,'\0');
    FUN_007c50b0(*(void **)((int)this + 0x14),param_2,'\0','\0');
    piVar2 = param_1;
    piVar4 = *(int **)((int)this + 0x10);
    if (param_1 != piVar4) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      *(int **)((int)this + 0x10) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if ((char)param_3[10] != '\0') {
      piVar4 = (int *)FUN_0067dd40();
      puVar1 = (undefined4 *)((int)this + 0x18);
      (**(code **)(*piVar4 + 0xe8))((void *)(piVar4), puVar1);
      piVar4 = (int *)FUN_0067dda0();
      (**(code **)(*piVar4 + 0x24))
                ((void *)(piVar4), *puVar1,*(undefined4 *)((int)this + 0x1c),&stack0x00000000,&param_1,
                 (int *)((int)this + 0x24),(int *)((int)this + 0x28));
      piVar4 = (int *)FUN_0067dda0();
      iVar3 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), *puVar1,*(undefined4 *)((int)this + 0x1c));
      uVar5 = (uint)(*(byte *)(iVar3 + 0x10) >> 3) * *(int *)((int)this + 0x24) *
              *(int *)((int)this + 0x28);
      *(uint *)((int)this + 0x20) = uVar5;
      uVar6 = DoAllocateBuckets_e68c90(uVar5,"Graphics",0);
      *(undefined4 *)((int)this + 0x2c) = uVar6;
    }
    piVar2 = param_3;
    piVar4 = *(int **)((int)this + 0x30);
    if (param_3 != piVar4) {
      (**(code **)(*param_3 + 4))((void *)(param_3));
      *(int **)((int)this + 0x30) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    *(undefined1 *)((int)this + 0xc) = 1;
  }
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007b2c30 @ 0x007b2c30 (SporeApp(V2).c:568138) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b2c30_ghidra(undefined4 *param_1)
{
  extern uint LAB_0121472e();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121472e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140fdf8;
  param_1[1] = &PTR_LAB_0140fde8;
  local_4 = 2;
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 8))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007b2ca0 @ 0x007b2ca0 (SporeApp(V2).c:568166) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_007b2ca0_ghidra(void *this, int *param_1, float *param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_012139da();
  undefined4 stack0xffffffe8;
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
#define auStack_14 GHIDRA_FARR(undefined1, [8], 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012139da;
  local_c = ExceptionList;
  if (*(char *)((int)this + 0xc) == '\0') {
    piVar3 = *(int **)((int)this + 0x10);
    ExceptionList = &local_c;
    if (param_1 != piVar3) {
      ExceptionList = &local_c;
      if (param_1 != (int *)0x0) {
        ExceptionList = &local_c;
        (**(code **)*param_1)((void *)(param_1));
      }
      *(int **)((int)this + 0x10) = param_1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    iVar2 = DoAllocateBuckets_e68c90(0x174,"Graphics",0);
    uStack_4 = 0;
    if (iVar2 == 0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)FUN_007c3f70(iVar2);
    }
    uStack_4 = 0xffffffff;
    *(void **)((int)this + 0x14) = this_00;
    SP_cViewer_Init(this_00,'\0');
    FUN_007c50b0(*(void **)((int)this + 0x14),param_2,'\0','\0');
    piVar3 = (int *)FUN_0067dd40();
    puVar1 = (undefined4 *)((int)this + 0x18);
    (**(code **)(*piVar3 + 0xe8))((void *)(piVar3), puVar1);
    piVar3 = (int *)FUN_0067dda0();
    (**(code **)(*piVar3 + 0x24))
              ((void *)(piVar3), *puVar1,*(undefined4 *)((int)this + 0x1c),auStack_14,&stack0xffffffe8,
               (int *)((int)this + 0x24),(int *)((int)this + 0x28));
    piVar3 = (int *)FUN_0067dda0();
    iVar2 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3), *puVar1,*(undefined4 *)((int)this + 0x1c));
    uVar4 = (uint)(*(byte *)(iVar2 + 0x10) >> 3) * *(int *)((int)this + 0x24) *
            *(int *)((int)this + 0x28);
    *(uint *)((int)this + 0x20) = uVar4;
    uVar5 = DoAllocateBuckets_e68c90(uVar4,"Graphics",0);
    *(undefined4 *)((int)this + 0x2c) = uVar5;
    *(undefined1 *)((int)this + 0xc) = 1;
    piVar3 = *(int **)((int)this + 0x30);
    if (param_3 != piVar3) {
      if (param_3 != (int *)0x0) {
        (**(code **)(*param_3 + 4))((void *)(param_3));
      }
      *(int **)((int)this + 0x30) = param_3;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
  }
  ExceptionList = local_c;
  return;
}
#undef auStack_14
#undef local_c
#undef puStack_8
#undef uStack_4

// ThumbnailMgr2e10_Submit @ 0x007b2e10 (SporeApp(V2).c:568241) [ci_lift, frame, regvars, vcall_this]
void FUN_007b2e10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  void *this;
  int *piVar2;
  int iVar3;
  undefined4 unaff_ESI;
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FARR(undefined4, [7], 0x1c)
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0x1c);
  if ((*(byte *)(puVar1 + 1) & 1) == 0) {
    puStack_2c = (undefined4 *)0x7b2e25;
    piVar2 = (int *)FUN_0067dd60();
    puStack_2c = puVar1;
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
  }
  this = (void *)*puVar1;
  puStack_2c = local_1c;
  iVar3 = FUN_011ef750(this,2,0);
  if (iVar3 != 0) {
    uStack_24 = 0xffffffff;
    uStack_20 = 0xffffffff;
    puStack_2c = (undefined4 *)0x7b2e55;
    piVar2 = (int *)FUN_0067ddb0();
    puStack_2c = &uStack_24;
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    piVar2 = (int *)FUN_0067dda0();
    (**(code **)(*piVar2 + 0x30))((void *)(piVar2), unaff_ESI,uStack_24,uStack_20);
    rw_graphics_Raster_Unlock(this,(int)&puStack_2c);
  }
  return;
}
#undef puStack_2c
#undef uStack_24
#undef uStack_20
#undef local_1c

// cThumbResA_dtor_cThumbResA @ 0x007b2eb0 (SporeApp(V2).c:568280) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b2eb0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01214769();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214769;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140fe1c;
  param_1[1] = &PTR_LAB_0140fe0c;
  local_4 = 3;
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 8))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007b2f40 @ 0x007b2f40 (SporeApp(V2).c:568312) [code_label, regvars, vcall_this]
void FUN_007b2f40(void *this, int *param_1, int *param_2, int *param_3)
{
  extern uint LAB_012147b4();
  int *piVar1;
  int iVar2;
  void *pvVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012147b4;
  local_c = ExceptionList;
  if (*(char *)((int)this + 0xc) == '\0') {
    ExceptionList = &local_c;
    iVar2 = DoAllocateBuckets_e68c90(0x174,"Graphics",0);
    local_4 = 0;
    if (iVar2 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)FUN_007c3f70(iVar2);
    }
    local_4 = 0xffffffff;
    *(void **)((int)this + 0x18) = pvVar3;
    SP_cViewer_Init(pvVar3,'\0');
    piVar1 = *(int **)((int)this + 0x10);
    if (param_1 != piVar1) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      *(int **)((int)this + 0x10) = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar1 = *(int **)((int)this + 0x14);
    if (param_2 != piVar1) {
      if (param_2 != (int *)0x0) {
        (**(code **)*param_2)((void *)(param_2));
      }
      *(int **)((int)this + 0x14) = param_2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    *(undefined1 *)((int)this + 0xc) = 1;
    piVar1 = *(int **)((int)this + 0x20);
    if (param_3 != piVar1) {
      if (param_3 != (int *)0x0) {
        (**(code **)(*param_3 + 4))((void *)(param_3));
      }
      *(int **)((int)this + 0x20) = param_3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    iVar2 = DoAllocateBuckets_e68c90(0x174,"Graphics",0);
    local_4 = 1;
    if (iVar2 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)FUN_007c3f70(iVar2);
    }
    local_4 = 0xffffffff;
    *(void **)((int)this + 0x1c) = pvVar3;
    SP_cViewer_Init(pvVar3,'\0');
  }
  ExceptionList = local_c;
  return;
}

// FUN_007b3090 @ 0x007b3090 (SporeApp(V2).c:568387) [ci_lift, frame, vcall_this]
void FUN_007b3090_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
  
  uStack_30 = 0x7b309d;
  piVar4 = (int *)SP_Renderer();
  uStack_30 = 0x7b30a6;
  piVar4 = (int *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
  iVar6 = piVar4[1];
  iVar1 = *piVar4;
  fVar3 = (float)*(int *)(*(int *)(param_1 + 0x20) + 0x24);
  if (*(int *)(*(int *)(param_1 + 0x20) + 0x24) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  uStack_30 = 0x7b30d1;
  piVar4 = (int *)FUN_0067dd60();
  iVar2 = *(int *)(param_1 + 0x20);
  uStack_44 = *(undefined4 *)(iVar2 + 0x24);
  uStack_30 = 8;
  uStack_34 = 0x15;
  uStack_38 = 8;
  uStack_3c = 1;
  uStack_48 = *(undefined4 *)(iVar2 + 0x34);
  iStack_40 = (int)ROUND(fVar3 * ((float)iVar6 / (float)iVar1));
  puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x3c))((void *)(piVar4), *(undefined4 *)(iVar2 + 0x38));
  if ((*(byte *)(puVar5 + 1) & 1) == 0) {
    piVar4 = (int *)FUN_0067dd60();
    (**(code **)(*piVar4 + 0x34))((void *)(piVar4), puVar5);
  }
  iVar6 = FUN_011ef750((void *)*puVar5,2,0);
  if (iVar6 != 0) {
    piVar4 = (int *)FUN_0067dda0();
    (**(code **)(*piVar4 + 0x30))
              ((void *)(piVar4), *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x10),
               *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x14),uStack_3c);
    if ((*(byte *)(puVar5 + 1) & 1) == 0) {
      piVar4 = (int *)FUN_0067dd60();
      (**(code **)(*piVar4 + 0x34))((void *)(piVar4), puVar5);
    }
    rw_graphics_Raster_Unlock((void *)*puVar5,(int)&uStack_48);
  }
  return;
}
#undef uStack_48
#undef uStack_44
#undef iStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30

// FUN_007b3180 @ 0x007b3180 (SporeApp(V2).c:568446) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b3180_ghidra(undefined4 *param_1)
{
  extern uint LAB_0121472e();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121472e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140fe40;
  param_1[1] = &PTR_LAB_0140fe30;
  local_4 = 2;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007b31f0 @ 0x007b31f0 (SporeApp(V2).c:568474) [code_label, regvars, vcall_this]
void FUN_007b31f0(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01212aea();
  int *piVar1;
  int iVar2;
  void *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  local_c = ExceptionList;
  if (*(char *)((int)this + 0xc) == '\0') {
    ExceptionList = &local_c;
    iVar2 = DoAllocateBuckets_e68c90(0x174,"Graphics",0);
    local_4 = 0;
    if (iVar2 == 0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)FUN_007c3f70(iVar2);
    }
    local_4 = 0xffffffff;
    *(void **)((int)this + 0x14) = this_00;
    SP_cViewer_Init(this_00,'\0');
    piVar1 = *(int **)((int)this + 0x10);
    if (param_1 != piVar1) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      *(int **)((int)this + 0x10) = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    *(undefined1 *)((int)this + 0xc) = 1;
    piVar1 = *(int **)((int)this + 0x18);
    if (param_2 != piVar1) {
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))((void *)(param_2));
      }
      *(int **)((int)this + 0x18) = param_2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
  }
  ExceptionList = local_c;
  return;
}

// cThumbResB_dtor_cThumbResB @ 0x007b32e0 (SporeApp(V2).c:568528) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b32e0_ghidra(undefined4 *param_1)
{
  extern uint LAB_012147d3();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012147d3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140fe64;
  param_1[1] = &PTR_LAB_0140fe54;
  local_4 = 1;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  ExceptionList = local_c;
  return;
}

// FUN_007b3340 @ 0x007b3340 (SporeApp(V2).c:568552) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007b3340_ghidra(void *this, int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0xffffff9c;
  undefined4 stack0xffffffa8;
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffb0;
  undefined4 stack0xffffffb4;
  undefined4 stack0xffffffb8;
  short sVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 unaff_EBP;
  undefined4 unaff_retaddr;
  undefined1 *puVar6;
#define puStack_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_5c = (undefined4 *)0x7b3359;
  FUN_006a2660(DAT_015fd918,0x5893ee8);
  puStack_5c = (undefined4 *)0x7b336d;
  uVar3 = FUN_006a2660(DAT_015fd918,0x5893ed4);
  puStack_5c = (undefined4 *)0x7b3381;
  puVar4 = (undefined4 *)(**(code **)(*DAT_015fd918 + 0x28))((void *)(DAT_015fd918));
  sVar1 = *(short *)((int)puVar4 + 0x12);
  if ((sVar1 == 0x34) || (sVar1 == 0x10)) {
    if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
      puVar4 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar4);
    }
    else {
      puVar4 = (undefined4 *)*puVar4;
    }
  }
  else {
    puStack_5c = (undefined4 *)0x7b3398;
    puVar4 = (undefined4 *)FUN_006bb610();
  }
  uStack_24 = *puVar4;
  uStack_20 = puVar4[1];
  uStack_1c = puVar4[2];
  uStack_18 = puVar4[3];
  uStack_2c = 0xffffffff;
  uStack_28 = 0xffffffff;
  puStack_5c = (undefined4 *)0x7b33e4;
  piVar5 = (int *)FUN_0067dd40();
  puStack_5c = &uStack_2c;
  (**(code **)(*piVar5 + 0xe4))((void *)(piVar5));
  FUN_007c4be0(*(void **)((int)this + 0x14),&uStack_30);
  SP_cViewer_SetClearColor(*(void **)((int)this + 0x14),&uStack_28);
  FUN_007c3c50(*(void **)((int)this + 0x14),7);
  uStack_18 = *(undefined4 *)((int)this + 0x14);
  uStack_14 = *(undefined4 *)(param_1 + 4);
  uStack_10 = *(undefined4 *)(param_1 + 8);
  uStack_c = *(undefined4 *)(param_1 + 0xc);
  piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x13c))((void *)(*(int *)((int)this + 0x10)));
  (**(code **)(*piVar5 + 0xc))((void *)(piVar5), uStack_4,unaff_retaddr);
  piVar5 = (int *)FUN_0067dd40();
  (**(code **)(*piVar5 + 0xc4))((void *)(piVar5), &stack0xffffffb8);
  FUN_007c4be0(*(void **)((int)this + 0x14),(undefined4 *)&stack0xffffffb4);
  piVar5 = (int *)FUN_0067dda0();
  puVar6 = &stack0xffffffac;
  (**(code **)(*piVar5 + 0x24))
            ((void *)(piVar5), unaff_EBP,0xffffffff,&puStack_5c,&stack0xffffffa8,puVar6,&stack0xffffffb0);
  uVar2 = (ushort)uVar3;
  FUN_007c5310(*(void **)((int)this + 0x14),
               (short)(*(uint *)((int)this + 0x18) % (uint)puVar6) * uVar2,
               (short)(*(uint *)((int)this + 0x18) / (uint)puVar6) * uVar2,uVar2,uVar2);
  piVar5 = (int *)FUN_0067ddb0();
  (**(code **)(*piVar5 + 0x54))
            ((void *)(piVar5), *(undefined4 *)((int)this + 0x14),&puStack_5c,&stack0xffffff9c,param_2,0xffffffff);
  return;
}
#undef puStack_5c
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007b3530 @ 0x007b3530 (SporeApp(V2).c:568633) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b3530_ghidra(undefined4 *param_1)
{
  extern uint LAB_012147fe();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012147fe;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140fe88;
  param_1[1] = &PTR_LAB_0140fe78;
  local_4 = 2;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007b35a0 @ 0x007b35a0 (SporeApp(V2).c:568661) [ci_lift, frame, regvars, vcall_this]
void FUN_007b35a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  void *this;
  int *piVar2;
  int iVar3;
  undefined4 unaff_ESI;
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FARR(undefined4, [7], 0x1c)
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 8);
  if ((*(byte *)(puVar1 + 1) & 1) == 0) {
    puStack_2c = (undefined4 *)0x7b35b5;
    piVar2 = (int *)FUN_0067dd60();
    puStack_2c = puVar1;
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
  }
  this = (void *)*puVar1;
  puStack_2c = local_1c;
  iVar3 = FUN_011ef750(this,2,0);
  if (iVar3 != 0) {
    uStack_24 = 0xffffffff;
    uStack_20 = 0xffffffff;
    puStack_2c = (undefined4 *)0x7b35e5;
    piVar2 = (int *)FUN_0067ddb0();
    puStack_2c = &uStack_24;
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    piVar2 = (int *)FUN_0067dda0();
    (**(code **)(*piVar2 + 0x30))((void *)(piVar2), unaff_ESI,uStack_24,uStack_20);
    rw_graphics_Raster_Unlock(this,(int)&puStack_2c);
  }
  return;
}
#undef puStack_2c
#undef uStack_24
#undef uStack_20
#undef local_1c

// FUN_007b3630 @ 0x007b3630 (SporeApp(V2).c:568700) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015d1168
#undef DAT_015fd918
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007b3630_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *pvVar4;
  uint unaff_ESI;
  int iVar5;
  uint uVar6;
  float fVar7;
  char cVar8;
  char cVar9;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = 0xffffffff;
  local_4 = -1;
  piVar2 = (int *)FUN_0067dd40();
  (**(code **)(*piVar2 + 0xc4))((void *)(piVar2), &local_8);
  puVar3 = (undefined4 *)(**(code **)(*DAT_015fd918 + 0x28))((void *)(DAT_015fd918), 0x69710d4);
  sVar1 = *(short *)((int)puVar3 + 0x12);
  if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
    if ((*(byte *)(puVar3 + 4) & 0x30) == 0) {
      puVar3 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar3);
    }
    else {
      puVar3 = (undefined4 *)*puVar3;
    }
  }
  else {
    puVar3 = &DAT_015d1168;
  }
  cVar9 = (char)*puVar3;
  piVar2 = (int *)FUN_0067dda0();
  uVar6 = *(uint *)(*(int *)(param_1 + 0x14) + 0x18);
  cVar8 = '$';
  fVar7 = 0.0;
  iVar5 = local_4;
  pvVar4 = (void *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_007c3410(pvVar4,unaff_ESI,uStack_c,iVar5,uVar6,fVar7,cVar8,cVar9);
  return;
}
#undef uStack_c
#undef local_8
#undef local_4
#undef DAT_015d1168
#undef DAT_015fd918
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007b36f0 @ 0x007b36f0 (SporeApp(V2).c:568747) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b36f0_ghidra(undefined4 *param_1)
{
  extern uint LAB_012147fe();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012147fe;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140feac;
  param_1[1] = &PTR_LAB_0140fe9c;
  local_4 = 2;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007b3760 @ 0x007b3760 (SporeApp(V2).c:568775) [code_label, regvars, vcall_this]
void FUN_007b3760(void *this, int *param_1)
{
  extern uint LAB_012139da();
  int *piVar1;
  int iVar2;
  void *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012139da;
  local_c = ExceptionList;
  if (*(char *)((int)this + 0xc) == '\0') {
    piVar1 = *(int **)((int)this + 0x14);
    ExceptionList = &local_c;
    if (param_1 != piVar1) {
      ExceptionList = &local_c;
      if (param_1 != (int *)0x0) {
        ExceptionList = &local_c;
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      *(int **)((int)this + 0x14) = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    iVar2 = DoAllocateBuckets_e68c90(0x174,"Graphics",0);
    uStack_4 = 0;
    if (iVar2 == 0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)FUN_007c3f70(iVar2);
    }
    uStack_4 = 0xffffffff;
    *(void **)((int)this + 0x10) = this_00;
    SP_cViewer_Init(this_00,'\0');
    FUN_007c4b50(*(void **)((int)this + 0x10),1.0);
    *(undefined1 *)((int)this + 0xc) = 1;
  }
  ExceptionList = local_c;
  return;
}

// FUN_007b3820 @ 0x007b3820 (SporeApp(V2).c:568824) [ci_lift, ramvar]
#undef DAT_016f923c
#undef DAT_016f96a0
#undef DAT_016fa380
#undef DAT_016fa38c
#undef _DAT_016fa4f0
#undef _DAT_016fa500
#undef _DAT_016fa510
#undef _DAT_016fa520
#undef uRam016fa4f4
#undef uRam016fa4f8
#undef uRam016fa4fc
#undef uRam016fa504
#undef uRam016fa508
#undef uRam016fa50c
#undef uRam016fa514
#undef uRam016fa518
#undef uRam016fa51c
#undef uRam016fa524
#undef uRam016fa528
#undef uRam016fa52c
#define DAT_016f923c (*(undefined4 *)GIMG(0x16f923c))
#define DAT_016f96a0 (*(float *)GIMG(0x16f96a0))
#define DAT_016fa380 (*(undefined4 * *)GIMG(0x16fa380))
#define DAT_016fa38c (*(undefined4 *)GIMG(0x16fa38c))
#define _DAT_016fa4f0 (*(undefined4 *)GIMG(0x16fa4f0))
#define _DAT_016fa500 (*(undefined4 *)GIMG(0x16fa500))
#define _DAT_016fa510 (*(undefined4 *)GIMG(0x16fa510))
#define _DAT_016fa520 (*(undefined4 *)GIMG(0x16fa520))
#define uRam016fa4f4 (*(undefined4 *)GIMG(0x16fa4f4))
#define uRam016fa4f8 (*(undefined4 *)GIMG(0x16fa4f8))
#define uRam016fa4fc (*(undefined4 *)GIMG(0x16fa4fc))
#define uRam016fa504 (*(undefined4 *)GIMG(0x16fa504))
#define uRam016fa508 (*(undefined4 *)GIMG(0x16fa508))
#define uRam016fa50c (*(undefined4 *)GIMG(0x16fa50c))
#define uRam016fa514 (*(undefined4 *)GIMG(0x16fa514))
#define uRam016fa518 (*(undefined4 *)GIMG(0x16fa518))
#define uRam016fa51c (*(undefined4 *)GIMG(0x16fa51c))
#define uRam016fa524 (*(undefined4 *)GIMG(0x16fa524))
#define uRam016fa528 (*(undefined4 *)GIMG(0x16fa528))
#define uRam016fa52c (*(undefined4 *)GIMG(0x16fa52c))
void FUN_007b3820_ghidra(void *this, void *param_1, undefined4 *param_2, int param_3)
{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  
  if (*(int *)((int)this + 0xac) != *(int *)((int)this + 0xb0)) {
    DAT_016f9528 = DAT_016f9528 | 1;
    DAT_016f96a0 = 4;
    DAT_016fa380 = &DAT_016fa4f0;
    _DAT_016fa4f0 = 0x3f800000;
    uRam016fa4f4 = 0;
    uRam016fa4f8 = 0;
    uRam016fa4fc = 0;
    _DAT_016fa520 = 0;
    uRam016fa524 = 0;
    uRam016fa528 = 0;
    uRam016fa52c = 0;
    _DAT_016fa500 = 0;
    uRam016fa504 = 0x3f800000;
    uRam016fa508 = 0;
    uRam016fa50c = 0;
    _DAT_016fa510 = 0;
    uRam016fa514 = 0;
    uRam016fa518 = 0x3f800000;
    uRam016fa51c = 0;
    uVar2 = GetBlendMode();
    FUN_011f1340(0x10002);
    uVar1 = DAT_016f9218;
    bVar5 = DAT_016f923c != 4;
    DAT_016fa38c = DAT_016fa38c | 0x10080;
    uVar4 = 0;
    DAT_016f923c = 8;
    DAT_016f9218 = 0;
    FUN_00777bf0();
    FUN_007c4be0(param_1,param_2);
    uVar3 = FUN_007c4fd0(param_1);
    if ((char)uVar3 != '\0') {
      FUN_007c3c50(param_1,7);
      if (*(int *)((int)this + 0xb0) - *(int *)((int)this + 0xac) >> 2 != 0) {
        do {
          FUN_0072ace0(*(int *)(*(int *)((int)this + 0xac) + uVar4 * 4),param_3,0,(undefined4 *)0x0,
                       0,(void *)0x0);
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)(*(int *)((int)this + 0xb0) - *(int *)((int)this + 0xac) >> 2));
      }
      FUN_007c3c10();
    }
    FUN_00777c10();
    FUN_011f1340(uVar2);
    DAT_016fa38c = DAT_016fa38c | 0x10080;
    DAT_016f923c = (uint)bVar5 * 4 + 4;
    DAT_016f9218 = uVar1;
  }
  return;
}
#undef DAT_016f923c
#undef DAT_016f96a0
#undef DAT_016fa380
#undef DAT_016fa38c
#undef _DAT_016fa4f0
#undef _DAT_016fa500
#undef _DAT_016fa510
#undef _DAT_016fa520
#undef uRam016fa4f4
#undef uRam016fa4f8
#undef uRam016fa4fc
#undef uRam016fa504
#undef uRam016fa508
#undef uRam016fa50c
#undef uRam016fa514
#undef uRam016fa518
#undef uRam016fa51c
#undef uRam016fa524
#undef uRam016fa528
#undef uRam016fa52c
#define DAT_016f923c (*(int *)GIMG(0x16f923c))
#define DAT_016f96a0 (*(undefined4 *)GIMG(0x16f96a0))
#define DAT_016fa380 (*(undefined * *)GIMG(0x16fa380))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))

// FUN_007b39d0 @ 0x007b39d0 (SporeApp(V2).c:568888) [ci_lift, frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007b39d0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(char *)((int)this + 0x78) == '\0') {
    *(undefined1 *)((int)this + 0x78) = 1;
    *(undefined4 *)((int)this + 0x74) = 0x10;
    if (DAT_015fd918 != (int *)0x0) {
      local_4 = this;
      cVar1 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x67c8be6);
      if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
        puVar2 = FUN_0041e990(&local_4);
        *(undefined4 *)((int)this + 0x74) = *puVar2;
      }
    }
    *(undefined4 *)((int)this + 0x70) = 0;
  }
  return;
}
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007b3a30 @ 0x007b3a30 (SporeApp(V2).c:568913)
void FUN_007b3a30(void *this, int param_1, undefined4 *param_2)
{
  *(undefined4 *)((int)this + param_1 * 0x10 + 0x3c) = *param_2;
  *(undefined4 *)((param_1 + 4) * 0x10 + (int)this) = param_2[1];
  *(undefined4 *)((int)this + param_1 * 0x10 + 0x44) = param_2[2];
  *(undefined4 *)((int)this + param_1 * 0x10 + 0x48) = param_2[3];
  return;
}

// FUN_007b49f0 @ 0x007b49f0 (SporeApp(V2).c:568925) [vcall_this]
void FUN_007b49f0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar3 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
  if (uVar3 != 0) {
    do {
      piVar1 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0xc) + uVar2 * 4) + 0x10))((void *)(*(int *)(*(int *)((int)this + 0xc) + uVar2 * 4)));
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1), param_1,param_2,param_3,param_4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar3);
  }
  return;
}

// FUN_007b4a50 @ 0x007b4a50 (SporeApp(V2).c:568947) [ci_lift, frame, vcall_this]
void FUN_007b4a50_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
#define puStack_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
  
  iVar3 = *(int *)(**(int **)(param_1 + 0xc) + 8);
  uVar4 = *(undefined4 *)(param_1 + 0x44);
  if (iVar3 == 1) {
    uVar4 = *(undefined4 *)(param_1 + 0x48);
  }
  else if (iVar3 == 2) {
    uVar4 = *(undefined4 *)(param_1 + 0x4c);
  }
  uStack_28 = 0x7b4a79;
  piVar1 = (int *)FUN_0067dd60();
  uStack_40 = *(undefined4 *)(param_1 + 0x50);
  uStack_28 = 8;
  uStack_2c = 0x15;
  uStack_30 = 0x208;
  uStack_34 = 1;
  uStack_38 = 0x96;
  puStack_3c = (undefined4 *)0xc8;
  puStack_48 = (undefined4 *)0x7b4a9c;
  uStack_44 = uVar4;
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
  if ((*(byte *)(puVar2 + 1) & 1) == 0) {
    puStack_48 = (undefined4 *)0x7b4aa9;
    piVar1 = (int *)FUN_0067dd60();
    puStack_48 = puVar2;
    (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
  }
  puStack_48 = &puStack_3c;
  iVar3 = FUN_011ef750((void *)*puVar2,2,0);
  if (iVar3 != 0) {
    puStack_48 = (undefined4 *)0x7b4acc;
    piVar1 = (int *)FUN_0067dda0();
    puStack_48 = puStack_3c;
    (**(code **)(*piVar1 + 0x30))((void *)(piVar1), *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
    if ((*(byte *)(puVar2 + 1) & 1) == 0) {
      piVar1 = (int *)FUN_0067dd60();
      (**(code **)(*piVar1 + 0x34))((void *)(piVar1), puVar2);
    }
    rw_graphics_Raster_Unlock((void *)*puVar2,(int)&puStack_48);
  }
  return;
}
#undef puStack_48
#undef uStack_44
#undef uStack_40
#undef puStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28

// FUN_007b4c10 @ 0x007b4c10 (SporeApp(V2).c:569061)
void FUN_007b4c10(void *this, float *param_1, int param_2, int param_3)
{
  float fVar1;
  
  while (param_2 = param_2 + -1, -1 < param_2) {
    if (*(float *)this <= *(float *)((int)this + 0xc)) {
      fVar1 = *param_1;
      if (*(float *)this <= fVar1) {
        if (*(float *)((int)this + 0xc) < fVar1) {
          *(float *)((int)this + 0xc) = fVar1;
        }
      }
      else {
        *(float *)this = fVar1;
      }
      fVar1 = param_1[1];
      if (*(float *)((int)this + 4) <= fVar1) {
        if (*(float *)((int)this + 0x10) <= fVar1 && fVar1 != *(float *)((int)this + 0x10)) {
          *(float *)((int)this + 0x10) = fVar1;
        }
      }
      else {
        *(float *)((int)this + 4) = fVar1;
      }
      fVar1 = param_1[2];
      if (*(float *)((int)this + 8) <= fVar1) {
        if (*(float *)((int)this + 0x14) <= fVar1 && fVar1 != *(float *)((int)this + 0x14)) {
          *(float *)((int)this + 0x14) = fVar1;
        }
      }
      else {
        *(float *)((int)this + 8) = fVar1;
      }
    }
    else {
      *(float *)this = *param_1;
      *(float *)((int)this + 4) = param_1[1];
      *(float *)((int)this + 8) = param_1[2];
      *(float *)((int)this + 0xc) = *param_1;
      *(float *)((int)this + 0x10) = param_1[1];
      *(float *)((int)this + 0x14) = param_1[2];
    }
    param_1 = (float *)((int)param_1 + param_3);
  }
  return;
}

// FUN_007b4cd0 @ 0x007b4cd0 (SporeApp(V2).c:569111) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b4cd0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01214818();
  int iVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214818;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140fedc;
  local_4 = 0;
  if (param_1[7] != 0) {
    piVar2 = (int *)(param_1[7] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}

// FUN_007b4d50 @ 0x007b4d50 (SporeApp(V2).c:569155)
undefined4 * FUN_007b4d50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b4cd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b4d70 @ 0x007b4d70 (SporeApp(V2).c:569167) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b4d70_ghidra(undefined4 *param_1)
{
  extern uint LAB_01214b23();
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214b23;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140fee8;
  local_4 = 1;
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  if (param_1[2] != 0) {
    piVar2 = (int *)(param_1[2] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007b4df0 @ 0x007b4df0 (SporeApp(V2).c:569211)
undefined4 * FUN_007b4df0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b4d70(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b4e10 @ 0x007b4e10 (SporeApp(V2).c:569223) [code_label, regvars]
undefined4 * FUN_007b4e10(void *this, int param_1, int param_2, void *param_3, undefined4 param_4, undefined4 param_5)
{
  extern uint LAB_01214838();
  uint _Size;
  void *_Dst;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214838;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_Reference_013ebcdc;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)((int)this + 0x18) = &PTR_purecall_01453e9c;
  *(int *)((int)this + 0x1c) = param_1;
  *(int *)((int)this + 0x20) = param_2;
  *(undefined4 *)((int)this + 0x24) = 0xffffffff;
  *(undefined4 *)((int)this + 0x28) = 0;
  _Size = param_1 * param_2 * 4;
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_0140fef4;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_013ebcb8;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size,"Graphics",0);
  *(void **)((int)this + 0x28) = _Dst;
  memcpy(_Dst,param_3,_Size);
  *(undefined4 *)((int)this + 0x30) = param_5;
  *(undefined4 *)((int)this + 0x2c) = param_4;
  *(undefined1 *)((int)this + 0x34) = 1;
  ExceptionList = local_c;
  return this;
}

// FUN_007b4ee0 @ 0x007b4ee0 (SporeApp(V2).c:569265) [code_label, partial_var, regvars]
undefined4 * FUN_007b4ee0(undefined4 *param_1)
{
  extern uint LAB_01214964();
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_01214964;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_0140ff20;
  param_1[1] = &PTR_LAB_0140ff0c;
  param_1[2] = &PTR_LAB_0140ff08;
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0xffffffff;
  param_1[0xe] = 0xffffffff;
  param_1[0xf] = 0xffffffff;
  param_1[0x10] = 0xffffffff;
  param_1[0x11] = 0xffffffff;
  param_1[0x12] = 0xffffffff;
  param_1[0x13] = 0xffffffff;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = 0xffffffff;
  param_1[0x16] = 0xffffffff;
  param_1[0x17] = 0xffffffff;
  param_1[0x18] = 0xffffffff;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x424] = 0;
  param_1[0x425] = 0xffffffff;
  param_1[0x426] = 0xffffffff;
  param_1[0x429] = 0xffffffff;
  param_1[0x42a] = 0xffffffff;
  param_1[0x42b] = 0xffffffff;
  param_1[0x42c] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x42f) = 0;
  param_1[0x430] = 0;
  param_1[0x431] = 0;
  param_1[0x432] = 0;
  param_1[0x433] = 0;
  *(undefined1 *)(param_1 + 0x434) = 0;
  *(undefined1 *)((int)param_1 + 0x10d1) = 0;
  param_1[0x435] = 0;
  param_1[0x436] = 0;
  param_1[0x437] = 0;
  param_1[0x439] = 0;
  param_1[0x43a] = 0;
  param_1[0x43b] = 0;
  param_1[0x43c] = 0;
  param_1[0x43d] = 0xffffffff;
  param_1[0x43e] = 0xffffffff;
  param_1[0x43f] = 0;
  local_4 = 0x11;
  uStack_3 = 0;
  _eh_vector_constructor_iterator_(param_1 + 0x440,4,0x400,FUN_00743b50,FUN_007a9610);
  local_4 = 0x12;
  _eh_vector_constructor_iterator_(param_1 + 0x840,4,3,FUN_00743b50,FUN_007a9610);
  local_4 = CONCAT31(uStack_3,0x13);
  FUN_0093a560(param_1 + 0x844,5,'\0');
  ExceptionList = local_c;
  return param_1;
}

// FUN_007b5090 @ 0x007b5090 (SporeApp(V2).c:569344) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_007b5090_ghidra(undefined4 *param_1)
{
  extern uint LAB_01214a6c();
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214a6c;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140ff20;
  param_1[1] = &PTR_LAB_0140ff0c;
  param_1[2] = &PTR_LAB_0140ff08;
  local_4 = 0x12;
  _eh_vector_destructor_iterator_(param_1 + 0x840,4,3,FUN_007a9610);
  GHIDRA_PART(uchar, local_4, 0) = 0x11;
  _eh_vector_destructor_iterator_(param_1 + 0x440,4,0x400,FUN_007a9610);
  GHIDRA_PART(uchar, local_4, 0) = 0x10;
  if ((int *)param_1[0x43f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x43f] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 0xf;
  if ((int *)param_1[0x43b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x43b] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 0xe;
  if ((int *)param_1[0x43a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x43a] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 0xd;
  if ((int *)param_1[0x439] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x439] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 0xc;
  if ((int *)param_1[0x437] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x437] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 0xb;
  if ((int *)param_1[0x436] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x436] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 10;
  if ((int *)param_1[0x435] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x435] + 4))();
  }
  puVar2 = (undefined4 *)param_1[0x432];
  GHIDRA_PART(uchar, local_4, 0) = 9;
  if (puVar2 != (undefined4 *)0x0) {
    if ((int)puVar2[0x10] < 2) {
      (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
    }
    else {
      puVar2[0x10] = puVar2[0x10] + -1;
    }
  }
  GHIDRA_PART(uchar, local_4, 0) = 8;
  if ((int *)param_1[0x431] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x431] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),7);
  if ((int *)param_1[0x430] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x430] + 4))();
  }
  if (param_1[0x1d] != 0) {
    piVar3 = (int *)(param_1[0x1d] + 8);
    LOCK();
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar3 = *piVar3;
      UNLOCK();
    }
  }
  if (param_1[0x1c] != 0) {
    piVar3 = (int *)(param_1[0x1c] + 8);
    LOCK();
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar3 = *piVar3;
      UNLOCK();
    }
  }
  if (param_1[0x1b] != 0) {
    piVar3 = (int *)(param_1[0x1b] + 8);
    LOCK();
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar3 = *piVar3;
      UNLOCK();
    }
  }
  if (param_1[0x1a] != 0) {
    piVar3 = (int *)(param_1[0x1a] + 8);
    LOCK();
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar3 = *piVar3;
      UNLOCK();
    }
  }
  if (param_1[0x19] != 0) {
    piVar3 = (int *)(param_1[0x19] + 8);
    LOCK();
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar3 = *piVar3;
      UNLOCK();
    }
  }
  param_1[2] = &PTR_FUN_013ef094;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007b5c80 @ 0x007b5c80 (SporeApp(V2).c:569519) [frame]
void FUN_007b5c80(int *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_18 = 3.4028235e+38;
  local_14 = 3.4028235e+38;
  local_10 = 3.4028235e+38;
  iVar4 = param_1[1] - *param_1 >> 2;
  iVar5 = 0;
  local_c = -3.4028235e+38;
  local_8 = -3.4028235e+38;
  local_4 = -3.4028235e+38;
  if (0 < iVar4) {
    do {
      iVar3 = FUN_0071ddc0(*(int *)(*param_1 + iVar5 * 4),1,-1,3,0xe);
      if (-1 < iVar3) {
        iVar2 = *(int *)(*(int *)(*param_1 + iVar5 * 4) + 8);
        piVar1 = (int *)(iVar2 + 0x10 + iVar3 * 0x20);
        FUN_007b4c10(&local_18,(float *)piVar1[1],*piVar1,
                     (uint)*(ushort *)(iVar2 + 0x1a + iVar3 * 0x20));
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  if (local_18 <= local_c) {
    *param_2 = (local_c + local_18) * 0.5;
    param_2[1] = (local_8 + local_14) * 0.5;
    param_2[2] = (local_4 + local_10) * 0.5;
    *param_3 = SQRT((local_4 - local_10) * (local_4 - local_10) +
                    (local_8 - local_14) * (local_8 - local_14) +
                    (local_c - local_18) * (local_c - local_18)) * 0.5 + 1.0;
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007b5e00 @ 0x007b5e00 (SporeApp(V2).c:569567)
undefined4 * FUN_007b5e00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b2a40(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b5e20 @ 0x007b5e20 (SporeApp(V2).c:569579) [frame, vcall_this]
void FUN_007b5e20(int param_1)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  float fVar9;
  float fVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define auStack_2c GHIDRA_FARR(undefined1, [4], 0x2c)
#define auStack_28 GHIDRA_FARR(undefined1, [4], 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [4], 0x24)
#define auStack_20 GHIDRA_FARR(undefined1, [32], 0x20)
  
  piVar5 = (int *)FUN_0067dda0();
  iVar13 = *(int *)(param_1 + 0x1c);
  iVar12 = *(int *)(param_1 + 0x18);
  (**(code **)(*piVar5 + 0x30))((void *)(piVar5), iVar12,iVar13,*(undefined4 *)(param_1 + 0x2c));
  iVar1 = *(int *)(param_1 + 0x24);
  iVar2 = *(int *)(param_1 + 0x28);
  iVar7 = 0;
  iStack_34 = 0;
  iVar16 = 0;
  if (0 < iVar1) {
    iVar14 = 0;
    iVar15 = iVar1;
    iStack_38 = iVar2;
    do {
      iVar6 = 0;
      if (0 < iVar2) {
        pcVar8 = (char *)(*(int *)(param_1 + 0x2c) + 3 + iVar14);
        do {
          if (*pcVar8 != '\0') {
            if (iVar6 < iVar15) {
              iVar15 = iVar6;
            }
            if (iVar16 < iVar6) {
              iVar16 = iVar6;
            }
            if (iVar7 < iStack_38) {
              iStack_38 = iVar7;
            }
            if (iStack_34 < iVar7) {
              iStack_34 = iVar7;
            }
          }
          iVar6 = iVar6 + 1;
          pcVar8 = pcVar8 + 4;
        } while (iVar6 < iVar2);
      }
      iVar14 = iVar14 + iVar2 * 4;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar1);
  }
  piVar5 = (int *)FUN_0067dda0();
  puVar11 = auStack_2c;
  (**(code **)(*piVar5 + 0x24))
            ((void *)(piVar5), *(undefined4 *)(*(int *)(param_1 + 0x30) + 8),
             *(undefined4 *)(*(int *)(param_1 + 0x30) + 0xc),auStack_20,auStack_24);
  fVar3 = ABS((float)(int)puVar11 - (float)(int)auStack_28);
  fVar4 = ABS((float)iVar12 - (float)iVar13);
  if (fVar3 <= fVar4) {
    fVar10 = (float)*(int *)(param_1 + 0x28) / fVar4;
  }
  else {
    fVar10 = (float)*(int *)(param_1 + 0x24) / fVar3;
  }
  fVar10 = fVar10 * 0.8;
  iVar13 = **(int **)(*(int *)(*(int *)(param_1 + 0x30) + 0x10) + 0xc);
  fVar9 = 1.0 / (float)*(int *)(param_1 + 0x24);
  iVar1 = *(int *)(param_1 + 0x28);
  *(float *)(iVar13 + 0x44) =
       ((float)*(int *)(param_1 + 0x24) - fVar10 * fVar3) * 0.5 * fVar9 * 0.75;
  *(float *)(iVar13 + 0x48) = ((float)iVar1 - fVar10 * fVar4) * 0.5 * fVar9 * 0.75;
  *(float *)(iVar13 + 0x3c) = (float)(int)auStack_28 * fVar9;
  *(float *)(iVar13 + 0x40) = (float)iVar12 * fVar9;
  *(undefined4 *)(iVar13 + 0x50) = 0x3f99999a;
  *(undefined4 *)(iVar13 + 0x54) = 0x3f99999a;
  *(float *)(iVar13 + 0x4c) = fVar10;
  *(undefined4 *)(iVar13 + 0x58) = 0;
  return;
}
#undef iStack_38
#undef iStack_34
#undef auStack_2c
#undef auStack_28
#undef auStack_24
#undef auStack_20

// FUN_007b6010 @ 0x007b6010 (SporeApp(V2).c:569676) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_007b6010_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_01214aa8();
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define pvStack_2c GHIDRA_FVAR(void *, 0x2c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01214aa8;
  pvStack_c = ExceptionList;
  uStack_40 = 0x7b6031;
  ExceptionList = &pvStack_c;
  piVar1 = (int *)FUN_0067dd60();
  iVar3 = *(int *)(param_1 + 0x30);
  uStack_50 = *(undefined4 *)(iVar3 + 0x1c);
  uStack_40 = 8;
  uStack_44 = 0x15;
  uStack_48 = 0x208;
  uStack_4c = 1;
  puVar2 = (undefined4 *)
           (**(code **)(*piVar1 + 0x3c))
                     ((void *)(piVar1), *(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24),
                      *(undefined4 *)(iVar3 + 0x18));
  if (puVar2 != (undefined4 *)0x0) {
    LOCK();
    puVar2[2] = puVar2[2] + 1;
    UNLOCK();
  }
  puVar4 = puVar2;
  if ((*(byte *)(puVar2 + 1) & 1) == 0) {
    piVar1 = (int *)FUN_0067dd60();
    (**(code **)(*piVar1 + 0x34))((void *)(piVar1), puVar2);
  }
  iVar3 = FUN_011ef750((void *)*puVar2,2,0);
  if (iVar3 != 0) {
    uStack_50 = 0xffffffff;
    uStack_4c = 0xffffffff;
    piVar1 = (int *)FUN_0067ddb0();
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), &uStack_50);
    piVar1 = (int *)FUN_0067dda0();
    (**(code **)(*piVar1 + 0x30))((void *)(piVar1), puVar4,uStack_50,uStack_4c);
    if ((*(byte *)(puVar2 + 1) & 1) == 0) {
      piVar1 = (int *)FUN_0067dd60();
      (**(code **)(*piVar1 + 0x34))((void *)(piVar1), puVar2);
    }
    rw_graphics_Raster_Unlock((void *)*puVar2,(int)&uStack_48);
  }
  piVar1 = puVar2 + 2;
  LOCK();
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  LOCK();
  iVar3 = *piVar1;
  *piVar1 = *piVar1;
  UNLOCK();
  if (iVar3 < 1) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    ExceptionList = pvStack_2c;
    return;
  }
  LOCK();
  *piVar1 = *piVar1;
  UNLOCK();
  ExceptionList = pvStack_2c;
  return;
}
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef pvStack_2c
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_007b6140 @ 0x007b6140 (SporeApp(V2).c:569757)
undefined4 * FUN_007b6140(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b2c30(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b6160 @ 0x007b6160 (SporeApp(V2).c:569769) [frame, vcall_this]
void FUN_007b6160(int param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  int iVar18;
  int iVar19;
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define auStack_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define auStack_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define auStack_14 GHIDRA_FARR(undefined1, [4], 0x14)
#define auStack_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  piVar8 = (int *)FUN_0067dda0();
  iVar1 = *(int *)(param_1 + 0x2c);
  iVar2 = *(int *)(param_1 + 0x1c);
  iVar3 = *(int *)(param_1 + 0x18);
  (**(code **)(*piVar8 + 0x30))((void *)(piVar8));
  iVar4 = *(int *)(param_1 + 0x24);
  iVar5 = *(int *)(param_1 + 0x28);
  iVar10 = 0;
  iStack_28 = 0;
  iVar19 = 0;
  if (0 < iVar4) {
    iVar17 = 0;
    iVar18 = iVar4;
    iStack_2c = iVar5;
    do {
      iVar9 = 0;
      if (0 < iVar5) {
        pcVar11 = (char *)(*(int *)(param_1 + 0x2c) + 3 + iVar17);
        do {
          if (*pcVar11 != '\0') {
            if (iVar9 < iVar18) {
              iVar18 = iVar9;
            }
            if (iVar19 < iVar9) {
              iVar19 = iVar9;
            }
            if (iVar10 < iStack_2c) {
              iStack_2c = iVar10;
            }
            if (iStack_28 < iVar10) {
              iStack_28 = iVar10;
            }
          }
          iVar9 = iVar9 + 1;
          pcVar11 = pcVar11 + 4;
        } while (iVar9 < iVar5);
      }
      iVar17 = iVar17 + iVar5 * 4;
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar4);
  }
  piVar8 = (int *)FUN_0067dda0();
  (**(code **)(*piVar8 + 0x24))
            ((void *)(piVar8), *(undefined4 *)(*(int *)(param_1 + 0x30) + 8),
             *(undefined4 *)(*(int *)(param_1 + 0x30) + 0xc),auStack_10,auStack_14,auStack_18);
  iVar4 = *(int *)(param_1 + 0x30);
  fVar6 = ABS((float)iVar3 - (float)(int)auStack_1c);
  fVar7 = ABS((float)iVar2 - (float)iVar1);
  if (fVar6 <= fVar7) {
    iVar1 = *(int *)(param_1 + 0x28);
    fVar12 = fVar7;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x24);
    fVar12 = fVar6;
  }
  fVar16 = (*(float *)(iVar4 + 0x20) / fVar12) * (float)iVar1;
  fVar12 = (float)*(int *)(param_1 + 0x24);
  fVar14 = ((float)*(int *)(param_1 + 0x28) - fVar16 * fVar7) * 0.5;
  fVar13 = 1.0 / fVar12;
  fVar15 = fVar13 * fVar14 * 0.75;
  if (fVar7 < fVar6) {
    fVar15 = *(float *)(iVar4 + 0x24) * fVar13 * fVar14 + fVar15;
  }
  iVar1 = **(int **)(*(int *)(iVar4 + 0x10) + 0xc);
  *(float *)(iVar1 + 0x44) = (fVar12 - fVar16 * fVar6) * 0.5 * fVar13 * 0.75;
  *(float *)(iVar1 + 0x3c) = (float)(int)auStack_1c * fVar13;
  *(float *)(iVar1 + 0x40) = (float)iVar2 * fVar13;
  *(float *)(iVar1 + 0x48) = fVar15;
  *(undefined4 *)(iVar1 + 0x50) = 0x3f99999a;
  *(undefined4 *)(iVar1 + 0x54) = 0x3f99999a;
  *(float *)(iVar1 + 0x4c) = fVar16;
  *(undefined4 *)(iVar1 + 0x58) = 0;
  return;
}
#undef iStack_2c
#undef iStack_28
#undef auStack_1c
#undef auStack_18
#undef auStack_14
#undef auStack_10

// FUN_007b6370 @ 0x007b6370 (SporeApp(V2).c:569876)
undefined4 * FUN_007b6370(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  cThumbResA_dtor_cThumbResA(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b6390 @ 0x007b6390 (SporeApp(V2).c:569888)
undefined4 * FUN_007b6390(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b3180(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b63b0 @ 0x007b63b0 (SporeApp(V2).c:569900) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_007b63b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_01214aa8();
  void *this;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define pvStack_2c GHIDRA_FVAR(void *, 0x2c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01214aa8;
  pvStack_c = ExceptionList;
  uStack_44 = 0x7b63d2;
  ExceptionList = &pvStack_c;
  piVar1 = (int *)FUN_0067dd60();
  iVar3 = *(int *)(param_1 + 0x18);
  uStack_44 = 8;
  uStack_48 = 0x15;
  uStack_4c = 0x208;
  uStack_50 = 1;
  puVar2 = (undefined4 *)
           (**(code **)(*piVar1 + 0x3c))
                     ((void *)(piVar1), *(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0xc),
                      *(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 0x20));
  if (puVar2 != (undefined4 *)0x0) {
    LOCK();
    puVar2[2] = puVar2[2] + 1;
    UNLOCK();
  }
  puVar4 = puVar2;
  if ((*(byte *)(puVar2 + 1) & 1) == 0) {
    piVar1 = (int *)FUN_0067dd60();
    (**(code **)(*piVar1 + 0x34))((void *)(piVar1), puVar2);
  }
  this = (void *)*puVar2;
  iVar3 = FUN_011ef750(this,2,0);
  if (iVar3 != 0) {
    uStack_50 = 0xffffffff;
    uStack_4c = 0xffffffff;
    piVar1 = (int *)FUN_0067ddb0();
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), &uStack_50);
    piVar1 = (int *)FUN_0067dda0();
    (**(code **)(*piVar1 + 0x30))((void *)(piVar1), puVar4,uStack_50,uStack_4c);
    rw_graphics_Raster_Unlock(this,(int)&uStack_48);
  }
  piVar1 = puVar2 + 2;
  LOCK();
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  LOCK();
  iVar3 = *piVar1;
  *piVar1 = *piVar1;
  UNLOCK();
  if (iVar3 < 1) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    ExceptionList = pvStack_2c;
    return;
  }
  LOCK();
  *piVar1 = *piVar1;
  UNLOCK();
  ExceptionList = pvStack_2c;
  return;
}
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef pvStack_2c
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_007b64d0 @ 0x007b64d0 (SporeApp(V2).c:569977)
undefined4 * FUN_007b64d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  cThumbResB_dtor_cThumbResB(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b64f0 @ 0x007b64f0 (SporeApp(V2).c:569989)
void FUN_007b64f0(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 8) != 0)) {
    piVar2 = (int *)(*(int *)(param_1 + 8) + 8);
    *(undefined4 *)(param_1 + 8) = 0;
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  return;
}

// FUN_007b6530 @ 0x007b6530 (SporeApp(V2).c:570020)
undefined4 * FUN_007b6530(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b3530(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b6550 @ 0x007b6550 (SporeApp(V2).c:570032)
undefined4 * FUN_007b6550(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b36f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b6730 @ 0x007b6730 (SporeApp(V2).c:570044) [ci_lift, frame, vcall_this]
#undef DAT_016f8c70
#define DAT_016f8c70 (*(undefined4 *)GIMG(0x16f8c70))
void FUN_007b6730_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = 0x200;
  local_4 = 0x200;
  local_10 = 0;
  local_c = 0;
  FUN_007c4a60(*(void **)((int)this + 0xc),(ushort *)&local_10);
  uVar1 = FUN_007c4fd0(*(void **)((int)this + 0xc));
  if ((char)uVar1 != '\0') {
    puVar5 = &DAT_016f8b10;
    puVar6 = (undefined4 *)((int)this + 0x14);
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar5 = &DAT_016f8c70;
    puVar6 = (undefined4 *)((int)this + 0x54);
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_00777ae0(0x20a,(int)this + 0x14,'\x01');
    FUN_00777ae0(0x20b,(int)this + 0x54,'\x01');
    FUN_007c3c10();
  }
  piVar2 = (int *)FUN_0067ddb0();
  FUN_0067dda0();
  if (*(char *)((int)this + 0xd8) == '\0') {
    FUN_007c4be0(*(void **)((int)this + 0xc),(undefined4 *)((int)this + 0x94));
    FUN_007c3c50(*(void **)((int)this + 0xc),7);
    local_10 = *(undefined4 *)((int)this + 0xc);
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0xa8) + 0x13c))((void *)(*(int *)((int)this + 0xa8)));
    (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 1,param_2,&local_10,param_4);
  }
  else {
    FUN_007b3820(this,*(void **)((int)this + 0xc),(undefined4 *)((int)this + 0x94),param_4);
  }
  if (*(char *)((int)this + 0xd8) == '\0') {
    FUN_007c4be0(*(void **)((int)this + 0x10),(undefined4 *)((int)this + 0x9c));
    FUN_007c3c50(*(void **)((int)this + 0x10),7);
    local_10 = *(undefined4 *)((int)this + 0x10);
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0xa8) + 0x13c))((void *)(*(int *)((int)this + 0xa8)));
    (**(code **)(*piVar3 + 0xc))((void *)(piVar3), param_1,param_2,&local_10,param_4);
  }
  else {
    FUN_007b3820(this,*(void **)((int)this + 0x10),(undefined4 *)((int)this + 0x9c),param_4);
  }
  FUN_00777ae0(0x20a,0,'\0');
  FUN_00777ae0(0x20b,0,'\0');
  (**(code **)(*piVar2 + 100))((void *)(piVar2), *(undefined4 *)((int)this + 0xc0),param_1,param_2,param_3,param_4);
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016f8c70
#define DAT_016f8c70 (*(float *)GIMG(0x16f8c70))

// FUN_007b6980 @ 0x007b6980 (SporeApp(V2).c:570144) [frame, vcall_this]
void FUN_007b6980(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined1, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)((int)this + 0x24) == 0) {
    FUN_007b49f0(this,param_1,param_2,param_3,param_4);
    return;
  }
  iVar4 = *(int *)((int)this + 0x28);
  iVar1 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
  iVar3 = *(int *)((int)this + 0x24) + iVar4;
  if (iVar1 < iVar3) {
    iVar3 = iVar1;
  }
  for (; iVar4 < iVar3; iVar4 = iVar4 + 1) {
    piVar2 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0xc) + iVar4 * 4) + 0x10))((void *)(*(int *)(*(int *)((int)this + 0xc) + iVar4 * 4)));
    (**(code **)(*piVar2 + 0xc))((void *)(piVar2), param_1,param_2,param_3,param_4);
  }
  if (iVar1 <= iVar3) {
    if (*(int *)((int)this + 0x30) != 0) {
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x18))
                ((void *)(piVar2), *(undefined4 *)((int)this + 0x2c),*(undefined4 *)((int)this + 0x30),0,0);
    }
    return;
  }
  *(int *)((int)this + 0x28) = iVar3;
  piVar2 = (int *)SP_Renderer();
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  uStack_4 = 0;
  uStack_2c = 1;
  uStack_24 = 1;
  (**(code **)(*piVar2 + 0x78))((void *)(piVar2), this,0,&uStack_2c);
  return;
}
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_007b6a90 @ 0x007b6a90 (SporeApp(V2).c:570205) [vcall_this]
void FUN_007b6a90(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(int *)((int)this + 0x20) != *(int *)((int)this + 0x24)) {
    uVar3 = *(int *)((int)this + 0x24) - *(int *)((int)this + 0x20) >> 2;
    uVar2 = 0;
    if (uVar3 != 0) {
      do {
        piVar1 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0x20) + uVar2 * 4) + 0x10))((void *)(*(int *)(*(int *)((int)this + 0x20) + uVar2 * 4)));
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1), param_1,param_2,param_3,param_4);
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar3);
    }
  }
  FUN_007b4a50((int)this);
  return;
}

// FUN_007b6af0 @ 0x007b6af0 (SporeApp(V2).c:570230) [code_label, regvars]
undefined4 * FUN_007b6af0(void)
{
  extern uint LAB_01212aea();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x2128,"Graphics",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_007b4ee0(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_007b6b60 @ 0x007b6b60 (SporeApp(V2).c:570255) [code_label, frame, regvars, vcall_this]
void FUN_007b6b60(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f188();
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int *piVar4;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f188;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  ppvVar3 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 1) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 8))((void *)(*piVar4));
    }
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007b6bd0 @ 0x007b6bd0 (SporeApp(V2).c:570288) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b6bd0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01214afe();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_01214afe;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140ffb0;
  local_4 = 2;
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 4))();
  }
  iVar1 = param_1[0x11];
  if ((2 < (int)(param_1[0x13] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  local_4 = local_4 & 0xffffff00;
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007b6c50 @ 0x007b6c50 (SporeApp(V2).c:570319)
undefined4 * FUN_007b6c50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b6bd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b6c70 @ 0x007b6c70 (SporeApp(V2).c:570331) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b6c70_ghidra(undefined4 *param_1)
{
  extern uint LAB_01214b23();
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214b23;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140ffbc;
  iVar1 = param_1[6];
  local_4 = 1;
  if ((1 < param_1[8] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if (param_1[2] != 0) {
    piVar2 = (int *)(param_1[2] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007b6d10 @ 0x007b6d10 (SporeApp(V2).c:570379)
undefined4 * FUN_007b6d10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b6c70(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b6d30 @ 0x007b6d30 (SporeApp(V2).c:570391)
undefined4 * FUN_007b6d30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b5090(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b6d50 @ 0x007b6d50 (SporeApp(V2).c:570403) [frame]
#undef DAT_01635648
#undef DAT_0163564c
#undef DAT_01635650
#define DAT_01635648 (*(undefined4 *)GIMG(0x1635648))
#define DAT_0163564c (*(undefined4 *)GIMG(0x163564c))
#define DAT_01635650 (*(undefined4 *)GIMG(0x1635650))
uint FUN_007b6d50(int *param_1, void *param_2, undefined4 param_3, float *param_4, float *param_5)
{
  GHIDRA_FRAME(0x2b8);
  bool bVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
#define local_2b8 GHIDRA_FVAR(int, 0x2b8)
#define local_2b4 GHIDRA_FVAR(ushort, 0x2b4)
#define local_2b2 GHIDRA_FVAR(short, 0x2b2)
#define local_2b0 GHIDRA_FVAR(float, 0x2b0)
#define local_2ac GHIDRA_FVAR(float, 0x2ac)
#define local_2a8 GHIDRA_FVAR(float, 0x2a8)
#define local_2a4 GHIDRA_FVAR(undefined4, 0x2a4)
#define local_2a0 GHIDRA_FVAR(undefined4, 0x2a0)
#define local_29c GHIDRA_FVAR(undefined4, 0x29c)
#define local_298 GHIDRA_FVAR(undefined4, 0x298)
#define local_294 GHIDRA_FVAR(undefined4, 0x294)
#define local_290 GHIDRA_FVAR(undefined4, 0x290)
#define local_28c GHIDRA_FVAR(undefined4, 0x28c)
#define local_288 GHIDRA_FVAR(undefined4, 0x288)
#define local_284 GHIDRA_FVAR(undefined4, 0x284)
#define local_280 GHIDRA_FVAR(undefined4, 0x280)
#define local_27c GHIDRA_FVAR(float, 0x27c)
#define local_278 GHIDRA_FVAR(float, 0x278)
#define local_274 GHIDRA_FVAR(float, 0x274)
#define local_270 GHIDRA_FVAR(float, 0x270)
#define local_26c GHIDRA_FVAR(float, 0x26c)
#define local_268 GHIDRA_FVAR(float, 0x268)
#define local_264 GHIDRA_FVAR(float, 0x264)
#define local_260 GHIDRA_FARR(undefined4, [16], 0x260)
#define local_220 GHIDRA_FARR(undefined4, [16], 0x220)
#define local_1e0 GHIDRA_FARR(undefined1, [240], 0x1e0)
#define local_f0 GHIDRA_FARR(undefined1, [240], 0xf0)
  
  local_264 = *param_5;
  FUN_007c53d0(param_2,local_264);
  puVar6 = (undefined4 *)((int)param_2 + 0xc0);
  puVar8 = local_220;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_006ffe00(local_1e0,(int)local_220);
  iVar5 = (param_1[1] - *param_1) / 0x18;
  iVar7 = 0;
  if (0 < iVar5) {
    local_2b8 = 0;
    do {
      pfVar2 = (float *)(*param_1 + local_2b8);
      local_27c = *pfVar2;
      local_278 = pfVar2[1];
      local_274 = pfVar2[2];
      local_270 = pfVar2[3];
      local_26c = pfVar2[4];
      local_268 = pfVar2[5];
      uVar3 = FUN_00700120(local_1e0,&local_27c,&local_270,0);
      if (-1 < (char)uVar3) {
        local_2b0 = DAT_01635648;
        local_2ac = DAT_0163564c;
        local_2a8 = DAT_01635650;
        local_2a4 = 0x3f800000;
        local_2b4 = 0;
        local_2b2 = 0;
        local_2a0 = DAT_01635788;
        local_29c = DAT_0163578c;
        local_294 = DAT_01635794;
        local_298 = DAT_01635790;
        local_290 = DAT_01635798;
        local_288 = DAT_016357a0;
        local_28c = DAT_0163579c;
        local_284 = DAT_016357a4;
        local_280 = DAT_016357a8;
        FUN_007c40f0(param_2,&local_2b4);
        local_2b0 = local_2b0 - *param_4;
        local_2ac = local_2ac - param_4[1];
        local_2a8 = local_2a8 - param_4[2];
        local_2b4 = local_2b4 | 4;
        local_2b2 = local_2b2 + 1;
        uVar3 = FUN_007c4d00(param_2,&local_2b4);
        return uVar3 & 0xffffff00;
      }
      local_2b8 = local_2b8 + 0x18;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar5);
  }
  FUN_007c53d0(param_2,local_264 * 0.9);
  puVar6 = (undefined4 *)((int)param_2 + 0xc0);
  puVar8 = local_260;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_006ffe00(local_f0,(int)local_260);
  iVar5 = (param_1[1] - *param_1) / 0x18;
  bVar1 = true;
  if (0 < iVar5) {
    iVar7 = 0;
    do {
      local_27c = *(float *)(*param_1 + iVar7);
      iVar4 = *param_1 + iVar7;
      local_278 = *(float *)(iVar4 + 4);
      local_274 = *(float *)(iVar4 + 8);
      local_270 = *(float *)(iVar4 + 0xc);
      local_26c = *(float *)(iVar4 + 0x10);
      local_268 = *(float *)(iVar4 + 0x14);
      uVar3 = FUN_00700120(local_f0,&local_27c,&local_270,0);
      if (-1 < (char)uVar3) {
        bVar1 = false;
      }
      iVar7 = iVar7 + 0x18;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if (!bVar1) {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  local_2b0 = DAT_01635648;
  local_2ac = DAT_0163564c;
  local_2a8 = DAT_01635650;
  local_2a4 = 0x3f800000;
  local_2b4 = 0;
  local_2b2 = 0;
  local_2a0 = DAT_01635788;
  local_294 = DAT_01635794;
  local_29c = DAT_0163578c;
  local_298 = DAT_01635790;
  local_288 = DAT_016357a0;
  local_290 = DAT_01635798;
  local_28c = DAT_0163579c;
  local_284 = DAT_016357a4;
  local_280 = DAT_016357a8;
  FUN_007c40f0(param_2,&local_2b4);
  local_2b4 = local_2b4 | 4;
  local_2b2 = local_2b2 + 1;
  local_2b0 = local_2b0 + *param_4 * 0.5;
  local_2ac = local_2ac + param_4[1] * 0.5;
  local_2a8 = local_2a8 + param_4[2] * 0.5;
  uVar3 = FUN_007c4d00(param_2,&local_2b4);
  return uVar3 & 0xffffff00;
}
#undef local_2b8
#undef local_2b4
#undef local_2b2
#undef local_2b0
#undef local_2ac
#undef local_2a8
#undef local_2a4
#undef local_2a0
#undef local_29c
#undef local_298
#undef local_294
#undef local_290
#undef local_28c
#undef local_288
#undef local_284
#undef local_280
#undef local_27c
#undef local_278
#undef local_274
#undef local_270
#undef local_26c
#undef local_268
#undef local_264
#undef local_260
#undef local_220
#undef local_1e0
#undef local_f0
#undef DAT_01635648
#undef DAT_0163564c
#undef DAT_01635650
#define DAT_01635648 (*(float *)GIMG(0x1635648))
#define DAT_0163564c (*(float *)GIMG(0x163564c))
#define DAT_01635650 (*(float *)GIMG(0x1635650))

// FUN_007b77a0 @ 0x007b77a0 (SporeApp(V2).c:570553) [vcall_this]
void FUN_007b77a0(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0xc) != '\0') {
    if (*(int *)(iVar1 + 0x10) != 0) {
      FUN_007c3ba0(*(int *)(iVar1 + 0x10));
      iVar2 = *(int *)(iVar1 + 0x10);
      if (iVar2 != 0) {
        FUN_007c4000(iVar2);
        FUN_00f47380(iVar2);
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    if (*(int *)(iVar1 + 0x14) != 0) {
      FUN_007b64f0(*(int *)(iVar1 + 0x14));
    }
    *(undefined1 *)(iVar1 + 0xc) = 0;
  }
  piVar4 = (int *)FUN_0067dda0();
  if (*(int *)((int)this + 0x18) != -1) {
    (**(code **)(*piVar4 + 0x14))
              ((void *)(piVar4), *(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0x18));
  }
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4), uVar3,0,0);
  return;
}

// FUN_007b7830 @ 0x007b7830 (SporeApp(V2).c:570590) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_007b7830_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe0;
  int *piVar1;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_007c4be0(*(void **)((int)this + 0x14),(undefined4 *)(*(int *)((int)this + 0x30) + 8));
  FUN_007c3c50(*(void **)((int)this + 0x14),7);
  if (*(int *)(*(int *)((int)this + 0x30) + 0x2c) == 9) {
    FUN_007c3ce0(*(void **)((int)this + 0x14),0xf,0);
  }
  local_10 = *(undefined4 *)((int)this + 0x14);
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x13c))((void *)(*(int *)((int)this + 0x10)));
  (**(code **)(*piVar1 + 0xc))((void *)(piVar1), param_1,param_2,&local_10,param_4);
  if (*(char *)(*(int *)((int)this + 0x30) + 0x28) != '\0') {
    FUN_007c4be0(*(void **)((int)this + 0x14),(undefined4 *)((int)this + 0x18));
    FUN_007c3c50(*(void **)((int)this + 0x14),7);
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x13c))((void *)(*(int *)((int)this + 0x10)));
    (**(code **)(*piVar1 + 0xc))((void *)(piVar1), param_1,param_2,&stack0xffffffe0,param_4);
    FUN_007b5e20((int)this);
  }
  FUN_007b49f0(*(void **)(*(int *)((int)this + 0x30) + 0x10),param_1,param_2,&stack0xffffffe0,
               param_4);
  FUN_007b6010((int)this);
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007b7920 @ 0x007b7920 (SporeApp(V2).c:570626) [ci_lift, regvars, stackref, vcall_this]
void FUN_007b7920_ghidra(void *this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 stack0xffffffd0;
  undefined4 stack0xffffffe0;
  int *piVar1;
  
  FUN_00777ae0(0x223,0,'\x01');
  FUN_007c4be0(*(void **)((int)this + 0x14),(undefined4 *)(*(int *)((int)this + 0x30) + 8));
  FUN_007c3c50(*(void **)((int)this + 0x14),7);
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x13c))((void *)(*(int *)((int)this + 0x10)));
  (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
  FUN_007c4be0(*(void **)((int)this + 0x14),(undefined4 *)((int)this + 0x18));
  FUN_007c3c50(*(void **)((int)this + 0x14),7);
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x13c))((void *)(*(int *)((int)this + 0x10)));
  (**(code **)(*piVar1 + 0xc))((void *)(piVar1), param_1,param_2,&stack0xffffffe0,param_4);
  FUN_007b6160((int)this);
  FUN_007b49f0(*(void **)(*(int *)((int)this + 0x30) + 0x10),param_1,param_2,&stack0xffffffd0,
               param_4);
  FUN_00777ae0(0x223,param_1,'\x01');
  ThumbnailMgr2e10_Submit((int)this);
  return;
}

// FUN_007b7ac0 @ 0x007b7ac0 (SporeApp(V2).c:570681) [ci_lift, code_label, frame, partial_var, regvars, stackref, vcall_this]
#undef DAT_015fd918
#undef DAT_01635648
#undef DAT_0163564c
#undef DAT_01635650
#undef DAT_016f6e34
#undef _DAT_0153c158
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_01635648 (*(undefined4 *)GIMG(0x1635648))
#define DAT_0163564c (*(undefined4 *)GIMG(0x163564c))
#define DAT_01635650 (*(undefined4 *)GIMG(0x1635650))
#define DAT_016f6e34 (*(int *)GIMG(0x16f6e34))
#define _DAT_0153c158 (*(undefined4 *)GIMG(0x153c158))
void FUN_007b7ac0_ghidra(void *this, undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x180);
  extern uint LAB_01214b68();
  extern uint LAB_012d74a2();
  undefined4 stack0xfffffe4c;
  undefined4 stack0xfffffe60;
  undefined4 stack0xfffffe64;
  undefined4 stack0xfffffe6c;
  short sVar1;
  float fVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  undefined1 *puVar16;
#define auStack_180 GHIDRA_FARR(undefined1, [8], 0x180)
#define local_178 GHIDRA_FVAR(int *, 0x178)
#define fStack_174 GHIDRA_FVAR(float, 0x174)
#define local_170 GHIDRA_FVAR(undefined4, 0x170)
#define local_16c GHIDRA_FVAR(undefined4, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define aiStack_15c GHIDRA_FARR(int, [2], 0x15c)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define uStack_148 GHIDRA_FVAR(undefined4, 0x148)
#define auStack_144 GHIDRA_FARR(undefined1, [8], 0x144)
#define uStack_13c GHIDRA_FVAR(uint, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(int, 0x128)
#define bStack_124 GHIDRA_FVAR(bool, 0x124)
#define uStack_123 GHIDRA_FVAR(undefined3, 0x123)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define iStack_110 GHIDRA_FVAR(int, 0x110)
#define uStack_10c GHIDRA_FVAR(undefined1, 0x10c)
#define uStack_108 GHIDRA_FVAR(undefined1, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define bStack_100 GHIDRA_FVAR(bool, 0x100)
#define uStack_ff GHIDRA_FVAR(undefined3, 0xff)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(int, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define uStack_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined1, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define afStack_d0 GHIDRA_FARR(float, [2], 0xd0)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define uStack_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_74 GHIDRA_FVAR(int *, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define afStack_2c GHIDRA_FARR(float, [4], 0x2c)
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_01214b68;
  pvStack_1c = ExceptionList;
  local_128 = DAT_016f6e34;
  ExceptionList = &pvStack_1c;
  FUN_00777ae0(0x223,0,'\x01');
  local_178 = (int *)DoAllocateBuckets_e68c90(0x18,"Graphics",0);
  if (local_178 == (int *)0x0) {
    local_178 = (int *)0x0;
  }
  else {
    local_178[4] = 0;
    *local_178 = (int)&PTR_FUN_013eb90c;
    LOCK();
    local_178[1] = 0;
    UNLOCK();
    *local_178 = (int)&PTR_LAB_01452a28;
  }
  piVar8 = local_178;
  local_74 = local_178;
  if (local_178 != (int *)0x0) {
    (**(code **)(*local_178 + 4))((void *)(local_178));
  }
  local_14 = 0;
  if (*(int *)(*(int *)((int)this + 0x14) + 0x14) == 0) {
    local_170 = 0xffffffff;
    local_16c = 0xffffffff;
    piVar4 = (int *)FUN_0067dd40();
    (**(code **)(*piVar4 + 0xe4))((void *)(piVar4));
    fStack_160 = -ghidra_nanf;
    aiStack_15c[0] = -1;
    piVar4 = (int *)FUN_0067ddb0();
    (**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_007c4be0(*(void **)((int)this + 0x10),&local_178);
    FUN_007c3c50(*(void **)((int)this + 0x10),7);
    piVar8[2] = *(int *)((int)this + 0x10);
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
    aiStack_15c[0] = *(int *)((int)this + 0x10);
    aiStack_15c[1] = 0;
    fStack_154 = 0.0;
    fStack_150 = 0.0;
    (**(code **)(**(int **)(*(int *)((int)this + 0x14) + 0x10) + 0xc))((void *)(*(int *)(*(int *)((int)this + 0x14) + 0x10)));
    piVar4 = (int *)FUN_0067ddb0();
    (**(code **)(*piVar4 + 0x58))((void *)(piVar4), &stack0xfffffe6c,auStack_180,param_4,0);
    FUN_007b35a0((int)this);
  }
  else if (*(int *)(*(int *)((int)this + 0x14) + 0x14) == 1) {
    iVar5 = FUN_006a2660(DAT_015fd918,0x5893ee8);
    local_f8 = iVar5;
    iVar6 = FUN_006a2660(DAT_015fd918,0x5893ed4);
    fVar10 = (float)(iVar5 * iVar5);
    local_14c = fVar10;
    puVar7 = (undefined4 *)(**(code **)(*DAT_015fd918 + 0x28))((void *)(DAT_015fd918));
    sVar1 = *(short *)((int)puVar7 + 0x12);
    if ((sVar1 == 0x34) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar7 + 4) & 0x30) == 0) {
        puVar7 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar7);
      }
      else {
        puVar7 = (undefined4 *)*puVar7;
      }
    }
    else {
      puVar7 = (undefined4 *)FUN_006bb610();
    }
    uStack_88 = *puVar7;
    uStack_84 = puVar7[1];
    uStack_80 = puVar7[2];
    uStack_7c = 0x3f800000;
    fStack_160 = -ghidra_nanf;
    aiStack_15c[0] = -1;
    piVar8 = (int *)FUN_0067dd40();
    (**(code **)(*piVar8 + 0xe4))((void *)(piVar8));
    local_178 = (int *)0xffffffff;
    fStack_174 = -ghidra_nanf;
    piVar8 = (int *)FUN_0067dd40();
    (**(code **)(*piVar8 + 0xc4))((void *)(piVar8));
    fVar2 = (float)(int)fVar10;
    if ((int)fVar10 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar11 = 0.0;
    fStack_f4 = (360.0 / fVar2) * _DAT_0153c158 * 0.0055555557;
    fStack_154 = fVar10;
    if (local_14c != 0.0) {
      do {
        FUN_007c4be0(*(void **)((int)this + 0x10),aiStack_15c);
        SP_cViewer_SetClearColor(*(void **)((int)this + 0x10),&uStack_84);
        FUN_007c4ba0(*(void **)((int)this + 0x10),0x41200000);
        FUN_007c4bc0(*(void **)((int)this + 0x10),0x461c4000);
        FUN_007c3c50(*(void **)((int)this + 0x10),7);
        bVar3 = FUN_006a25a0(DAT_015fd918,0x4f4edc94);
        bStack_100 = CONCAT31(uStack_ff,bVar3);
        uStack_10c = FUN_006a25a0(DAT_015fd918,0xddca437d);
        uStack_e4 = FUN_006a25a0(DAT_015fd918,0xab73e4f9);
        bVar3 = FUN_006a25a0(DAT_015fd918,0x5016cc22);
        bStack_124 = CONCAT31(uStack_123,bVar3);
        bVar3 = FUN_006a25a0(DAT_015fd918,0x5dee2437);
        iStack_110 = CONCAT31(GHIDRA_PART(uint3, iStack_110, 1),bVar3);
        uStack_108 = FUN_006a25a0(DAT_015fd918,0x5a3dc9e);
        FUN_006a17e0(DAT_015fd918,0x4f4edc94,0);
        local_178[2] = *(int *)((int)this + 0x10);
        piVar4 = (int *)SP_MessageServer();
        puVar16 = &LAB_012d74a2;
        piVar8 = local_178;
        (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
        fStack_154 = *(float *)((int)this + 0x10);
        fStack_150 = *(float *)(param_3 + 4);
        local_14c = *(float *)(param_3 + 8);
        uStack_148 = *(undefined4 *)(param_3 + 0xc);
        FUN_006a17e0(DAT_015fd918,0xddca437d,1);
        FUN_006a17e0(DAT_015fd918,0xab73e4f9,0);
        FUN_006a17e0(DAT_015fd918,0x5016cc22,0);
        FUN_006a17e0(DAT_015fd918,0x5dee2437,0);
        FUN_006a17e0(DAT_015fd918,0x5a3dc9e,0);
        (**(code **)(**(int **)(*(int *)((int)this + 0x14) + 0x10) + 0xc))((void *)(*(int *)(*(int *)((int)this + 0x14) + 0x10)));
        FUN_006a17e0(DAT_015fd918,0xddca437d,(byte)local_128);
        FUN_006a17e0(DAT_015fd918,0xab73e4f9,(byte)bStack_100);
        FUN_006a17e0(DAT_015fd918,0x5016cc22,(byte)GHIDRA_PART(uint, auStack_144, 4));
        FUN_006a17e0(DAT_015fd918,0x5dee2437,SUB41(fStack_12c,0));
        FUN_006a17e0(DAT_015fd918,0x5a3dc9e,(byte)bStack_124);
        (**(code **)(**(int **)(*(int *)((int)this + 0x14) + 0x10) + 0xc))((void *)(*(int *)(*(int *)((int)this + 0x14) + 0x10)), param_1,param_2);
        FUN_006a17e0(DAT_015fd918,0x4f4edc94,SUB41(fStack_12c,0));
        FUN_007c4be0(*(void **)((int)this + 0x10),(undefined4 *)&stack0xfffffe64);
        piVar4 = (int *)FUN_0067dda0();
        (**(code **)(*piVar4 + 0x24))((void *)(piVar4), puVar16,piVar8,&local_f8,&local_14c,auStack_144,&uStack_148);
        fStack_164 = (float)(((uint)fVar11 / uStack_13c) * iVar6);
        iStack_110 = ((uint)fVar11 % uStack_13c) * iVar6;
        fStack_160 = (float)iVar6;
        aiStack_15c[0] = iVar6;
        FUN_007c5310(*(void **)((int)this + 0x10),(ushort)iStack_110,SUB42(fStack_164,0),
                     (ushort)iVar6,(ushort)iVar6);
        SP_cViewer_SetClearColor(*(void **)((int)this + 0x10),&uStack_c8);
        FUN_007c3c50(*(void **)((int)this + 0x10),7);
        piVar8 = (int *)FUN_0067ddb0();
        (**(code **)(*piVar8 + 0x54))
                  ((void *)(piVar8), *(undefined4 *)((int)this + 0x10),&stack0xfffffe60,&stack0xfffffe4c,param_4,
                   uStack_bc);
        fStack_b8 = DAT_01635648;
        fStack_b4 = DAT_0163564c;
        fStack_b0 = DAT_01635650;
        uStack_ac = 0x3f800000;
        uStack_f0 = DAT_01635788;
        uStack_ec = DAT_0163578c;
        uStack_e8 = DAT_01635790;
        uStack_e0 = DAT_01635794;
        uStack_bc = 0;
        uStack_dc = DAT_01635798;
        uStack_a8 = DAT_01635788;
        uStack_a4 = DAT_0163578c;
        uStack_a0 = DAT_01635790;
        uStack_d8 = DAT_0163579c;
        uStack_9c = DAT_01635794;
        uStack_98 = DAT_01635798;
        uStack_94 = DAT_0163579c;
        uStack_c8 = DAT_016357a0;
        uStack_c4 = DAT_016357a4;
        uStack_c0 = DAT_016357a8;
        uStack_90 = DAT_016357a0;
        uStack_88 = DAT_016357a8;
        uStack_8c = DAT_016357a4;
        FUN_007c40f0(*(void **)((int)this + 0x10),(ushort *)&uStack_bc);
        FUN_007b2600(fStack_b8,fStack_b4,fStack_b0,&fStack_114,&fStack_150,afStack_d0);
        fVar12 = (float10)fStack_150 + (float10)fStack_f4;
        uStack_bc = CONCAT22(GHIDRA_PART(ushort, uStack_bc, 2) + 1,(short)uStack_bc) | 4;
        fStack_150 = (float)fVar12;
        fVar13 = (float10)fsin((float10)fStack_114);
        fVar14 = (float10)fcos(fVar12);
        fVar15 = (float10)afStack_d0[0];
        fStack_168 = (float)(fVar14 * fVar13 * fVar15);
        fVar12 = (float10)fsin(fVar12);
        fStack_164 = (float)(fVar12 * fVar13 * fVar15);
        fVar12 = (float10)fcos((float10)fStack_114);
        fStack_160 = (float)(fVar12 * fVar15);
        fStack_b8 = fStack_168;
        fStack_b4 = fStack_164;
        fStack_b0 = fStack_160;
        FUN_007c4d00(*(void **)((int)this + 0x10),&uStack_bc);
        fStack_174 = SQRT(fStack_168 * fStack_168 +
                          fStack_164 * fStack_164 + fStack_160 * fStack_160 + 1e-08);
        fStack_130 = 1.0 / fStack_174;
        fStack_138 = fStack_130 * fStack_168;
        fStack_134 = fStack_164 * fStack_130;
        fStack_130 = fStack_160 * fStack_130;
        pfVar9 = (float *)FUN_006985b0(afStack_2c,&fStack_138);
        fStack_fc = pfVar9[1];
        fStack_d4 = *pfVar9;
        fStack_154 = pfVar9[2];
        fStack_12c = fStack_d4 * fStack_d4 + fStack_fc * fStack_fc + fStack_154 * fStack_154 + 1e-08
        ;
        fVar10 = 1.0 / SQRT(fStack_12c);
        fStack_d4 = fStack_d4 * fVar10;
        fStack_fc = fStack_fc * fVar10;
        fStack_154 = fStack_154 * fVar10;
        fStack_60 = fStack_130 * fStack_fc - fStack_134 * fStack_154;
        fStack_5c = fStack_154 * fStack_138 - fStack_130 * fStack_d4;
        fVar10 = fStack_134 * fStack_d4 - fStack_fc * fStack_138;
        fStack_104 = fStack_60 * fStack_60 + fStack_5c * fStack_5c + fVar10 * fVar10 + 1e-08;
        fStack_174 = SQRT(fStack_104);
        fStack_58 = 1.0 / fStack_174;
        fStack_60 = fStack_58 * fStack_60;
        fStack_5c = fStack_58 * fStack_5c;
        fStack_50 = -fStack_138;
        fStack_4c = -fStack_134;
        fStack_48 = -fStack_130;
        fStack_58 = fStack_58 * fVar10;
        fStack_40 = fStack_168;
        fStack_3c = fStack_164;
        fStack_38 = fStack_160;
        fStack_70 = fStack_d4;
        fStack_6c = fStack_fc;
        fStack_68 = fStack_154;
        FUN_007c4d20(*(void **)((int)this + 0x10),&fStack_70);
        fVar11 = (float)((int)fVar11 + 1);
      } while ((uint)fVar11 < (uint)local_14c);
    }
    FUN_007b3630((int)this);
    piVar8 = local_178;
  }
  FUN_00777ae0(0x223,local_128,'\x01');
  local_14 = 0xffffffff;
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 8))((void *)(piVar8));
  }
  ExceptionList = pvStack_1c;
  return;
}
#undef auStack_180
#undef local_178
#undef fStack_174
#undef local_170
#undef local_16c
#undef fStack_168
#undef fStack_164
#undef fStack_160
#undef aiStack_15c
#undef fStack_154
#undef fStack_150
#undef local_14c
#undef uStack_148
#undef auStack_144
#undef uStack_13c
#undef fStack_138
#undef fStack_134
#undef fStack_130
#undef fStack_12c
#undef local_128
#undef bStack_124
#undef uStack_123
#undef fStack_114
#undef iStack_110
#undef uStack_10c
#undef uStack_108
#undef fStack_104
#undef bStack_100
#undef uStack_ff
#undef fStack_fc
#undef local_f8
#undef fStack_f4
#undef uStack_f0
#undef uStack_ec
#undef uStack_e8
#undef uStack_e4
#undef uStack_e0
#undef uStack_dc
#undef uStack_d8
#undef fStack_d4
#undef afStack_d0
#undef uStack_c8
#undef uStack_c4
#undef uStack_c0
#undef uStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef uStack_ac
#undef uStack_a8
#undef uStack_a4
#undef uStack_a0
#undef uStack_9c
#undef uStack_98
#undef uStack_94
#undef uStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef local_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef afStack_2c
#undef pvStack_1c
#undef puStack_18
#undef local_14
#undef DAT_015fd918
#undef DAT_01635648
#undef DAT_0163564c
#undef DAT_01635650
#undef DAT_016f6e34
#undef _DAT_0153c158
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_01635648 (*(float *)GIMG(0x1635648))
#define DAT_0163564c (*(float *)GIMG(0x163564c))
#define DAT_01635650 (*(float *)GIMG(0x1635650))
#define DAT_016f6e34 (*(undefined4 *)GIMG(0x16f6e34))

// FUN_007b8550 @ 0x007b8550 (SporeApp(V2).c:571011) [ci_lift, unknown_ret]
#undef DAT_01635640
#undef DAT_01635644
#define DAT_01635640 (*(float *)GIMG(0x1635640))
#define DAT_01635644 (*(float *)GIMG(0x1635644))
undefined4 FUN_007b8550_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0140ff9c;
  param_1[1] = &PTR_LAB_0140ff8c;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  param_1[6] = 0;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined1 *)((int)param_1 + 0x81) = 0;
  *(undefined1 *)((int)param_1 + 0x82) = 0;
  *(undefined1 *)((int)param_1 + 0x83) = 0;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  param_1[0x2b] = DAT_01635640;
  param_1[0x2c] = DAT_01635644;
  param_1[0x2d] = DAT_01635640;
  param_1[0x2e] = DAT_01635644;
  param_1[0x2f] = DAT_01635640;
  param_1[0x30] = DAT_01635644;
  param_1[0x31] = DAT_01635640;
  param_1[0x32] = DAT_01635644;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = DAT_01635640;
  param_1[0x36] = DAT_01635644;
  param_1[0x37] = 0x3f800000;
  param_1[0x38] = 0x3f800000;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01635640
#undef DAT_01635644
#define DAT_01635640 (*(undefined4 *)GIMG(0x1635640))
#define DAT_01635644 (*(undefined4 *)GIMG(0x1635644))

// FUN_007b8680 @ 0x007b8680 (SporeApp(V2).c:571052)
undefined4 * FUN_007b8680(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_0140ff9c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140ff8c;
  iVar1 = *(int *)((int)this + 0x24);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b86e0 @ 0x007b86e0 (SporeApp(V2).c:571073) [vcall_this]
int FUN_007b86e0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 8) = 1;
    (*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), 1);
    iVar1 = 0;
  }
  return iVar1;
}

// FUN_007b8700 @ 0x007b8700 (SporeApp(V2).c:571090) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b8700_ghidra(undefined4 *param_1)
{
  extern uint LAB_01214b9e();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214b9e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140ffe0;
  param_1[1] = &PTR_LAB_0140ffd0;
  local_4 = 2;
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 8))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_00a23920(param_1 + 3);
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007b8780 @ 0x007b8780 (SporeApp(V2).c:571116) [code_label, regvars]
void FUN_007b8780(undefined4 *param_1)
{
  extern uint LAB_01214bce();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214bce;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_01410000;
  param_1[1] = &PTR_LAB_0140fff0;
  local_4 = 2;
  FUN_00a23920(param_1 + 8);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_007b6b60(param_1 + 3);
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}

// FUN_007b87f0 @ 0x007b87f0 (SporeApp(V2).c:571140) [ci_lift, code_label, frame, regvars, vcall_unknown_this]
void FUN_007b87f0_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x98);
  extern uint LAB_01211688();
  void *pvVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  float *pfVar7;
  void **ppvVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float *unaff_retaddr;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define ppvStack_6c GHIDRA_FVAR(void **, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(undefined1 *, 0x64)
#define local_60 GHIDRA_FVAR(undefined1 *, 0x60)
#define local_5c GHIDRA_FVAR(void **, 0x5c)
#define local_54 GHIDRA_FVAR(undefined1 *, 0x54)
#define local_4c GHIDRA_FARR(undefined1, [56], 0x4c)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01211688;
  local_c = ExceptionList;
  local_64 = local_4c;
  local_5c = &local_c;
  local_4 = 0;
  local_94 = 0.0;
  local_90 = 0.0;
  local_8c = 0.0;
  local_88 = 0.0;
  local_84 = 0.0;
  local_80 = (float)((uint)local_80 & 0xffff0000);
  ExceptionList = &local_c;
  local_60 = local_64;
  local_54 = local_64;
  cVar6 = (**(code **)((int)*param_1 + 0x2c))(&local_64,&local_94);
  if (cVar6 != '\0') {
    fVar14 = 3.4028235e+38;
    local_80 = -3.4028235e+38;
    local_8c = -3.4028235e+38;
    fVar12 = 3.4028235e+38;
    local_84 = -3.4028235e+38;
    local_94 = 3.4028235e+38;
    fStack_7c = -3.4028235e+38;
    uVar9 = iStack_68 - (int)ppvStack_6c >> 2;
    uVar10 = 0;
    local_90 = -3.4028235e+38;
    fVar11 = -3.4028235e+38;
    local_88 = -3.4028235e+38;
    ppvVar8 = ppvStack_6c;
    fVar13 = fVar12;
    fVar15 = fVar14;
    if (uVar9 != 0) {
      do {
        fVar12 = fVar13;
        fVar14 = fVar15;
        fVar2 = local_94;
        fVar3 = local_90;
        fVar4 = local_8c;
        fVar5 = local_88;
        if (((*(uint *)((int)ppvVar8[uVar10] + 4) >> 0xf & 1) != 0) &&
           ((*(uint *)((int)ppvVar8[uVar10] + 4) & 1) != 0)) {
          pfVar7 = (float *)(**(code **)((int)*param_1 + 0x60))(ppvVar8[uVar10]);
          pvVar1 = ppvStack_6c[uVar10];
          local_84 = *(float *)((int)pvVar1 + 0xc) + *pfVar7;
          fStack_74 = *(float *)((int)pvVar1 + 0x10) + pfVar7[4];
          local_80 = *(float *)((int)pvVar1 + 0x10) + pfVar7[1];
          fStack_70 = *(float *)((int)pvVar1 + 0x14) + pfVar7[5];
          fStack_7c = *(float *)((int)pvVar1 + 0x14) + pfVar7[2];
          fStack_78 = *(float *)((int)pvVar1 + 0xc) + pfVar7[3];
          ppvVar8 = ppvStack_6c;
          fVar11 = fStack_78;
          fVar12 = local_84;
          fVar14 = local_80;
          fVar2 = fStack_7c;
          fVar3 = fStack_78;
          fVar4 = fStack_74;
          fVar5 = fStack_70;
          if (fVar13 <= local_90) {
            if (local_84 < fVar13) {
              fVar13 = local_84;
            }
            if (local_90 < fStack_78) {
              local_90 = fStack_78;
            }
            if (local_80 < fVar15) {
              fVar15 = local_80;
            }
            if (local_8c < fStack_74) {
              local_8c = fStack_74;
            }
            if (fStack_7c < local_94) {
              local_94 = fStack_7c;
            }
            fVar11 = local_90;
            fVar12 = fVar13;
            fVar14 = fVar15;
            fVar2 = local_94;
            fVar3 = local_90;
            fVar4 = local_8c;
            fVar5 = local_88;
            if (local_88 < fStack_70) {
              fVar5 = fStack_70;
            }
          }
        }
        local_88 = fVar5;
        local_8c = fVar4;
        local_90 = fVar3;
        local_94 = fVar2;
        uVar10 = uVar10 + 1;
        fVar13 = fVar12;
        fVar15 = fVar14;
      } while (uVar10 < uVar9);
    }
    ppvStack_6c = ppvVar8;
    if (fVar12 <= fVar11) {
      local_84 = (fVar11 + fVar12) * 0.5;
      *unaff_retaddr = local_84;
      local_80 = (local_8c + fVar14) * 0.5;
      unaff_retaddr[1] = local_80;
      fStack_7c = (local_88 + local_94) * 0.5;
      unaff_retaddr[2] = fStack_7c;
      *param_1 = SQRT((local_88 - local_94) * (local_88 - local_94) +
                      (local_8c - fVar14) * (local_8c - fVar14) +
                      (local_90 - fVar12) * (local_90 - fVar12)) * 0.5 + 1.0;
    }
  }
  if ((ppvStack_6c != (void **)0x0) && (ppvStack_6c != local_5c)) {
    FUN_00f47380((int)ppvStack_6c);
  }
  ExceptionList = pvStack_14;
  return;
}
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef ppvStack_6c
#undef iStack_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_54
#undef local_4c
#undef pvStack_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007b8b30 @ 0x007b8b30 (SporeApp(V2).c:571297)
void FUN_007b8b30(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01410024;
  param_1[1] = &PTR_LAB_01410014;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[0x25] = 0xffffffff;
  param_1[0x26] = 0xffffffff;
  param_1[0x27] = 0xffffffff;
  param_1[0x28] = 0xffffffff;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x30] = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  return;
}

// FUN_007b8be0 @ 0x007b8be0 (SporeApp(V2).c:571323) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007b8be0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01214c3f();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214c3f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01410024;
  param_1[1] = &PTR_LAB_01410014;
  local_4 = 3;
  FUN_0041eb80(param_1 + 0x2b);
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if ((int *)param_1[0x2a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007b8c70 @ 0x007b8c70 (SporeApp(V2).c:571353)
undefined4 * FUN_007b8c70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b8700(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b8c90 @ 0x007b8c90 (SporeApp(V2).c:571365)
undefined4 * FUN_007b8c90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b8780(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b8cb0 @ 0x007b8cb0 (SporeApp(V2).c:571377) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_007b8cb0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_01214c7a();
  void *pvVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  size_t _Size;
  undefined **ppuVar8;
  float unaff_EBP;
  float unaff_ESI;
  uint uVar9;
  void *_Dst;
  int unaff_EDI;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined **ppuVar13;
  undefined **ppuVar14;
  void *pvVar15;
#define local_84 GHIDRA_FVAR(void *, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(int *, 0x74)
#define local_70 GHIDRA_FVAR(undefined *, 0x70)
#define local_6c GHIDRA_FARR(float, [3], 0x6c)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define auStack_5c GHIDRA_FARR(undefined1, [4], 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(void *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined2 *, 0x34)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01214c7a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_007c50b0(*(void **)((int)this + 0x18),(float *)*param_3,'\0','\0');
  local_50 = (void *)0x0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  SP_cViewer_SetClearColor(*(void **)((int)this + 0x18),&local_50);
  pvVar15 = *(void **)(*(int *)((int)this + 0x20) + 0x28);
  local_84 = pvVar15;
  FUN_007c40c0(*(void **)((int)this + 0x18),local_6c,&local_70);
  fVar2 = (float)(int)pvVar15;
  if ((int)pvVar15 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  local_6c[0] = local_6c[0] * (1.0 / fVar2);
  local_70 = (undefined *)ghidra_f2p(((1.0 / fVar2) * ghidra_p2f((void *)(local_70))));
  local_50 = pvVar15;
  FUN_007c4b00(*(void **)((int)this + 0x18),local_6c[0],ghidra_p2f((void *)(local_70)));
  piVar5 = (int *)FUN_0067dda0();
  piVar7 = &local_78;
  ppuVar8 = &local_3c;
  (**(code **)(*piVar5 + 0x24))
            ((void *)(piVar5), *(undefined4 *)(*(int *)((int)this + 0x20) + 8),
             *(undefined4 *)(*(int *)((int)this + 0x20) + 0xc),ppuVar8,&local_40,&local_74);
  piVar5 = (int *)FUN_0067dda0();
  pvVar1 = *(void **)(*(int *)((int)this + 0x20) + 0xc);
  iVar6 = (**(code **)(*piVar5 + 0x18))((void *)(piVar5), *(undefined4 *)(*(int *)((int)this + 0x20) + 8));
  local_70 = (undefined *)(uint)(*(byte *)(iVar6 + 0x10) >> 3);
  uVar9 = (int)local_70 * unaff_EDI * (int)piVar7;
  local_84 = (void *)DoAllocateBuckets_e68c90(uVar9 * (int)pvVar15 * (int)pvVar15,"Graphics",0);
  local_78 = DoAllocateBuckets_e68c90(uVar9,"Graphics",0);
  ppuVar14 = (undefined **)0x0;
  if (pvVar15 == (void *)0x0) {
    ppuVar8 = (undefined **)0x0;
  }
  else {
    fStack_80 = (float)((int)pvVar15 + -1);
    if ((int)pvVar15 + -1 < 0) {
      fStack_80 = fStack_80 + 4.2949673e+09;
    }
    do {
      fVar2 = (float)(int)ppuVar14;
      if ((int)ppuVar14 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      ppuVar13 = (undefined **)0x0;
      local_74 = (int *)ghidra_f2p((fStack_80 - (fVar2 + fVar2)));
      do {
        fVar2 = (float)(int)ppuVar13;
        if ((int)ppuVar13 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        FUN_007c4ad0(*(void **)((int)this + 0x18),ghidra_p2f((void *)(local_74)) * unaff_EBP,
                     -(fStack_80 - (fVar2 + fVar2)) * unaff_ESI);
        FUN_007c4be0(*(void **)((int)this + 0x18),(undefined4 *)(*(int *)((int)this + 0x20) + 8));
        FUN_007c3c50(*(void **)((int)this + 0x18),7);
        local_4c = *(undefined4 *)((int)this + 0x18);
        local_48 = 0;
        local_44 = 0;
        local_40 = 0;
        piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x14) + 0x13c))((void *)(*(int *)((int)this + 0x14)));
        uVar4 = uStack_10;
        uVar3 = uStack_18;
        iVar6 = iStack_1c;
        (**(code **)(*piVar5 + 0xc))((void *)(piVar5), iStack_1c,uStack_18,&local_4c,uStack_10);
        piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x13c))((void *)(*(int *)((int)this + 0x10)));
        iVar12 = iVar6;
        (**(code **)(*piVar5 + 0xc))((void *)(piVar5), iVar6,uVar3,auStack_5c,uVar4);
        if (*(int *)(*(int *)((int)this + 0x20) + 0x54) != 0) {
          (**(code **)(**(int **)(*(int *)((int)this + 0x20) + 0x54) + 0xc))
                    ((void *)(*(int *)(*(int *)((int)this + 0x20) + 0x54)), iVar6,uVar3,local_6c,uVar4);
        }
        piVar5 = (int *)SP_Renderer();
        iVar11 = 0;
        iVar10 = 1;
        (**(code **)(*piVar5 + 0x40))((void *)(piVar5), uVar4,0x12,0x12,local_6c);
        if (((iVar12 == iVar10 + -1) && (iVar11 == iVar10 + -1)) &&
           (iVar12 = *(int *)((int)this + 0x20), *(int *)(iVar12 + 0x40) != 0)) {
          iVar10 = **(int **)(*(int *)(iVar12 + 0x40) + 0xc);
          *(undefined4 *)(iVar10 + 0x1c) = *(undefined4 *)(iVar12 + 8);
          *(undefined4 *)(iVar10 + 0x20) = *(undefined4 *)(iVar12 + 0xc);
          FUN_007b49f0(*(void **)(*(int *)((int)this + 0x20) + 0x40),iVar6,uVar3,&local_84,uVar4);
        }
        piVar5 = (int *)FUN_0067dda0();
        (**(code **)(*piVar5 + 0x30))
                  ((void *)(piVar5), *(undefined4 *)(*(int *)((int)this + 0x20) + 8),
                   *(undefined4 *)(*(int *)((int)this + 0x20) + 0xc),pvVar1);
        _Size = (int)local_70 * unaff_EDI;
        _Dst = (void *)((int)((int)ppuVar13 * (int)piVar7 * (int)ppuVar8 + (int)ppuVar14) *
                        (int)local_70 * unaff_EDI + (int)local_84);
        iVar6 = _Size * (int)ppuVar8;
        iStack_7c = 0;
        pvVar15 = pvVar1;
        if (0 < (int)piVar7) {
          do {
            memcpy(_Dst,pvVar15,_Size);
            pvVar15 = (void *)((int)pvVar15 + _Size);
            iStack_7c = iStack_7c + 1;
            _Dst = (void *)((int)_Dst + iVar6);
          } while (iStack_7c < (int)piVar7);
        }
        ppuVar13 = (undefined **)((int)ppuVar13 + 1);
      } while (ppuVar13 < ppuVar8);
      ppuVar14 = (undefined **)((int)ppuVar14 + 1);
    } while (ppuVar14 < ppuVar8);
  }
  local_70 = (undefined *)DoAllocateBuckets_e68c90(0x38,"Graphics",0);
  uStack_24 = 0;
  if (local_70 == (undefined *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = FUN_007b4e10(local_70,unaff_EDI * (int)ppuVar8,(int)piVar7 * (int)ppuVar8,local_84,
                          *(undefined4 *)(*(int *)((int)this + 0x20) + 0x2c),0x417b3a7);
  }
  uStack_24 = 0xffffffff;
  local_74 = piVar7;
  if (piVar7 != (int *)0x0) {
    (**(code **)*piVar7)((void *)(piVar7));
  }
  iStack_58 = *(int *)(*(int *)((int)this + 0x20) + 0x2c);
  iStack_54 = *(int *)(*(int *)((int)this + 0x20) + 0x30);
  local_50 = (void *)0x41602b00;
  piVar7[2] = iStack_58;
  piVar7[3] = iStack_54;
  uStack_24 = 1;
  local_6c[0] = 0.0;
  piVar7[4] = 0x41602b00;
  local_70 = FUN_006b1f90();
  piVar5 = (int *)FUN_0067dcd0();
  local_3c = &_Src_01667bac;
  puStack_38 = &_Src_01667bac;
  puStack_34 = &DAT_01667bae;
  uStack_24 = CONCAT31(GHIDRA_PART(uint3, uStack_24, 1),2);
  FUN_0041e050(&local_3c,L"CRE_%s-%08x_ful.png");
  (**(code **)(*piVar5 + 0x80))((void *)(piVar5), &iStack_58,local_3c);
  FUN_006b4b60(piVar7,local_78,(int *)0x0,&uStack_60);
  FUN_00f47380((int)unaff_EBP);
  FUN_00f47380((int)fStack_80);
  if ((2 < (int)((int)local_3c - local_44 & 0xfffffffeU)) && (local_44 != 0)) {
    FUN_00f47380(local_44);
  }
  uStack_2c = 0xffffffff;
  (**(code **)(*piVar7 + 4))((void *)(piVar7));
  ExceptionList = puStack_34;
  return;
}
#undef local_84
#undef fStack_80
#undef iStack_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef uStack_60
#undef auStack_5c
#undef iStack_58
#undef iStack_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef puStack_38
#undef puStack_34
#undef uStack_2c
#undef uStack_24
#undef iStack_1c
#undef uStack_18
#undef uStack_10
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_007b91d0 @ 0x007b91d0 (SporeApp(V2).c:571581)
undefined4 * FUN_007b91d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007b8be0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007b91f0 @ 0x007b91f0 (SporeApp(V2).c:571593) [code_label, frame, regvars, vcall_this]
void FUN_007b91f0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_01214cb2();
  float fVar1;
  int iVar2;
  void *this_00;
  uint uVar3;
  int *piVar4;
  float10 fVar5;
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define afStack_44 GHIDRA_FARR(float, [2], 0x44)
#define auStack_3c GHIDRA_FARR(undefined1, [4], 0x3c)
#define aiStack_38 GHIDRA_FARR(int, [5], 0x38)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01214cb2;
  local_c = ExceptionList;
  if (*(char *)((int)this + 0xc) == '\0') {
    piVar4 = *(int **)((int)this + 0x14);
    ExceptionList = &local_c;
    if (param_1 != piVar4) {
      ExceptionList = &local_c;
      if (param_1 != (int *)0x0) {
        ExceptionList = &local_c;
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      *(int **)((int)this + 0x14) = param_1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    iVar2 = DoAllocateBuckets_e68c90(0x174,"Graphics",0);
    uStack_4 = 0;
    if (iVar2 == 0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)FUN_007c3f70(iVar2);
    }
    uStack_4 = 0xffffffff;
    *(void **)((int)this + 0x10) = this_00;
    SP_cViewer_Init(this_00,'\0');
    uStack_50 = 0xff7fffff;
    uStack_4c = 0xff7fffff;
    fStack_48 = -3.4028235e+38;
    *(undefined1 *)((int)this + 0xc) = 1;
    fStack_10 = *(float *)(*(int *)((int)this + 0x14) + 0xc);
    fStack_24 = 3.4028235e+38 - fStack_10;
    fStack_20 = 3.4028235e+38 - fStack_10;
    fStack_1c = 3.4028235e+38 - fStack_10;
    fStack_18 = fStack_10 - 3.4028235e+38;
    fStack_14 = fStack_10 + -3.4028235e+38;
    fStack_10 = fStack_10 + -3.4028235e+38;
    aiStack_38[0] = 0;
    aiStack_38[1] = 0;
    aiStack_38[2] = 0;
    uStack_4 = 1;
    FUN_00424010(aiStack_38,(undefined4 *)0x0,&fStack_24);
    uVar3 = EA_Hash_FNV1_String8((byte *)"PlanetCapture",0x811c9dc5,1);
    piVar4 = (int *)SP_LightingManager();
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4), afStack_44);
    fVar1 = fStack_48;
    piVar4 = (int *)FUN_0067ddb0();
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    fVar5 = (float10)fpatan((float10)afStack_44[0],(float10)fVar1);
    (**(code **)(*piVar4 + 0x50))
              ((void *)(piVar4), auStack_3c,*(undefined4 *)((int)this + 0x10),uVar3,&uStack_54,0x41f00000,(float)fVar5
              );
    if ((aiStack_38[0] != 0) && (*(int *)(aiStack_38[0] + -4) != 0)) {
      FUN_00f47380(aiStack_38[0]);
    }
  }
  ExceptionList = local_c;
  return;
}
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef fStack_48
#undef afStack_44
#undef auStack_3c
#undef aiStack_38
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef local_c
#undef puStack_8
#undef uStack_4

// FUN_007b9420 @ 0x007b9420 (SporeApp(V2).c:571685) [code_label, regvars]
void FUN_007b9420(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  extern uint LAB_01212aea();
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212aea;
  local_c = ExceptionList;
  if (*(char *)((int)this + 0x80) == '\0') {
    ExceptionList = &local_c;
    iVar2 = DoAllocateBuckets_e68c90(0x174,"Graphics",0);
    local_4 = 0;
    if (iVar2 == 0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)FUN_007c3f70(iVar2);
    }
    local_4 = 0xffffffff;
    *(void **)((int)this + 0x38) = this_00;
    SP_cViewer_Init(this_00,'\0');
    SetDepthRaster(*(void **)((int)this + 0x38),0);
    *(undefined1 *)((int)this + 0x81) = param_1;
    puVar1 = *(undefined4 **)((int)this + 0x24);
    if (puVar1 != *(undefined4 **)((int)this + 0x28)) {
      erase_0a5f80((undefined4 *)((int)this + 0x24),puVar1,*(undefined4 **)((int)this + 0x28));
    }
    *(undefined4 *)((int)this + 0x3c) = 0;
    *(undefined4 *)((int)this + 0x40) = 0;
    *(undefined4 *)((int)this + 0x44) = 0;
    *(undefined4 *)((int)this + 0x48) = 0;
    *(undefined4 *)((int)this + 0x4c) = 0;
    *(undefined4 *)((int)this + 0x50) = 0;
    *(undefined4 *)((int)this + 0x54) = 0;
    *(undefined4 *)((int)this + 0x58) = 0;
    *(undefined4 *)((int)this + 0x5c) = 0;
    *(undefined4 *)((int)this + 0x60) = 0;
    *(undefined4 *)((int)this + 100) = 0;
    *(undefined4 *)((int)this + 0x68) = 0;
    *(undefined4 *)((int)this + 0x6c) = 0;
    *(undefined4 *)((int)this + 0x70) = 0;
    *(undefined4 *)((int)this + 0x74) = 0;
    *(undefined4 *)((int)this + 0x78) = 0;
    *(undefined1 *)((int)this + 0x80) = 1;
  }
  ExceptionList = local_c;
  return;
}

// FUN_007b9620 @ 0x007b9620 (SporeApp(V2).c:571804)
void FUN_007b9620(int param_1)
{
  int iVar1;
  
  if (*(char *)(param_1 + 0x80) != '\0') {
    if (*(int *)(param_1 + 0x38) != 0) {
      FUN_007c3ba0(*(int *)(param_1 + 0x38));
      iVar1 = *(int *)(param_1 + 0x38);
      if (iVar1 != 0) {
        FUN_007c4000(iVar1);
        FUN_00f47380(iVar1);
      }
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    if (*(undefined4 **)(param_1 + 0x24) != *(undefined4 **)(param_1 + 0x28)) {
      erase_0a5f80((void *)(param_1 + 0x24),*(undefined4 **)(param_1 + 0x24),
                   *(undefined4 **)(param_1 + 0x28));
    }
    *(undefined1 *)(param_1 + 0x80) = 0;
  }
  return;
}

// FUN_007b9690 @ 0x007b9690 (SporeApp(V2).c:571833)
void FUN_007b9690(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x28);
  if (puVar1 < *(undefined4 **)((int)this + 0x2c)) {
    *(undefined4 **)((int)this + 0x28) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      return;
    }
  }
  else {
    FUN_006ec390((void *)((int)this + 0x24),puVar1,param_1);
  }
  return;
}

// FUN_007b96d0 @ 0x007b96d0 (SporeApp(V2).c:571855) [vcall_this]
void FUN_007b96d0(int param_1)
{
  int *this;
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(char *)(param_1 + 0x20) != '\0') {
    this = (int *)(param_1 + 0xc);
    if (*(int *)(param_1 + 0xc) != *(int *)(param_1 + 0x10)) {
      uVar4 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
      if (uVar4 != 0) {
        uVar3 = 0;
        do {
          iVar1 = uVar3 * 4;
          FUN_007b9620(*(int *)(iVar1 + *this));
          piVar2 = *(int **)(*this + iVar1);
          if (piVar2 != (int *)0x0) {
            *(undefined4 *)(*this + iVar1) = 0;
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar4);
      }
      FUN_00e25bd0(this,(int *)*this,*(int **)(param_1 + 0x10));
    }
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return;
}

// FUN_007b9750 @ 0x007b9750 (SporeApp(V2).c:571890) [code_label, regvars, vcall_this]
int FUN_007b9750(void *this, int *param_1)
{
  extern uint LAB_012142b8();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012142b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (param_1 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)*param_1)((void *)(param_1));
  }
  local_4 = 0;
  FUN_007a6ac0((int *)((int)this + 0xc),(int *)&param_1);
  local_4 = 0xffffffff;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  ExceptionList = pvStack_c;
  return (*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2) + -1;
}

// FUN_007b9b00 @ 0x007b9b00 (SporeApp(V2).c:571917) [code_label, regvars, vcall_this]
void FUN_007b9b00(int param_1)
{
  extern uint LAB_01214cfa();
  int *piVar1;
  int iVar2;
  void *this;
  undefined4 *puVar3;
  int *piVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01214cfa;
  local_c = ExceptionList;
  if (*(char *)(param_1 + 0x10d1) == '\0') {
    ExceptionList = &local_c;
    iVar2 = DoAllocateBuckets_e68c90(0x174,"Graphics",0);
    local_4 = 0;
    if (iVar2 == 0) {
      this = (void *)0x0;
    }
    else {
      this = (void *)FUN_007c3f70(iVar2);
    }
    local_4 = 0xffffffff;
    *(void **)(param_1 + 0x10e0) = this;
    SP_cViewer_Init(this,'\0');
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Graphics",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_007b8550(puVar3);
    }
    piVar1 = *(int **)(param_1 + 0x10d4);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)(param_1 + 0x10d4) = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_007b9420(*(void **)(param_1 + 0x10d4),0);
    *(undefined4 *)(*(int *)(param_1 + 0x10d4) + 0xc) = 0x28;
    iVar2 = *(int *)(param_1 + 0x10d4);
    *(undefined4 *)(iVar2 + 0x3c) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x40) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x44) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x48) = 0x3f800000;
    iVar2 = *(int *)(param_1 + 0x10d4);
    *(undefined4 *)(iVar2 + 0x4c) = 0;
    *(undefined4 *)(iVar2 + 0x50) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x54) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x58) = 0;
    iVar2 = *(int *)(param_1 + 0x10d4);
    *(undefined4 *)(iVar2 + 0x6c) = 0;
    *(undefined4 *)(iVar2 + 0x70) = 0;
    *(undefined4 *)(iVar2 + 0x74) = 0;
    *(undefined4 *)(iVar2 + 0x78) = 0;
    iVar2 = *(int *)(param_1 + 0x10d4);
    *(undefined4 *)(iVar2 + 0x98) = 0;
    *(undefined4 *)(iVar2 + 0x9c) = 0;
    *(undefined4 *)(iVar2 + 0xa0) = 0;
    *(undefined1 *)(iVar2 + 0x82) = 1;
    *(undefined4 *)(iVar2 + 0xa4) = 0;
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Terrain/ThumnailManager/BlurFilter1",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_007b8550(puVar3);
    }
    piVar1 = *(int **)(param_1 + 0x10d8);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)(param_1 + 0x10d8) = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_007b9420(*(void **)(param_1 + 0x10d8),0);
    *(undefined4 *)(*(int *)(param_1 + 0x10d8) + 0xc) = 100;
    iVar2 = *(int *)(param_1 + 0x10d8);
    *(undefined4 *)(iVar2 + 0x98) = 0;
    *(undefined4 *)(iVar2 + 0x9c) = 0;
    *(undefined4 *)(iVar2 + 0xa0) = 0;
    *(undefined1 *)(iVar2 + 0x82) = 1;
    *(undefined4 *)(iVar2 + 0xa4) = 0;
    iVar2 = *(int *)(param_1 + 0x10d8);
    *(undefined4 *)(iVar2 + 0x3c) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x40) = 0x3f000000;
    *(undefined4 *)(iVar2 + 0x44) = 0x3f000000;
    *(undefined4 *)(iVar2 + 0x48) = 0;
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Terrain/ThumnailManager/BlurFilter2",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_007b8550(puVar3);
    }
    piVar1 = *(int **)(param_1 + 0x10dc);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)(param_1 + 0x10dc) = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_007b9420(*(void **)(param_1 + 0x10dc),0);
    *(undefined4 *)(*(int *)(param_1 + 0x10dc) + 0xc) = 100;
    iVar2 = *(int *)(param_1 + 0x10dc);
    *(undefined4 *)(iVar2 + 0x98) = 0;
    *(undefined4 *)(iVar2 + 0x9c) = 0;
    *(undefined1 *)(iVar2 + 0x82) = 1;
    *(undefined4 *)(iVar2 + 0xa0) = 0;
    *(undefined4 *)(iVar2 + 0xa4) = 0;
    iVar2 = *(int *)(param_1 + 0x10dc);
    *(undefined4 *)(iVar2 + 0x3c) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x40) = 0x3f000000;
    *(undefined4 *)(iVar2 + 0x44) = 0x3f000000;
    *(undefined4 *)(iVar2 + 0x48) = 0;
    *(undefined1 *)(param_1 + 0x10d1) = 1;
  }
  ExceptionList = local_c;
  return;
}

// FUN_007b9e80 @ 0x007b9e80 (SporeApp(V2).c:572053) [vcall_this]
void FUN_007b9e80(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0x10d1) != '\0') {
    FUN_007c3ba0(*(int *)(param_1 + 0x10e0));
    iVar1 = *(int *)(param_1 + 0x10e0);
    if (iVar1 != 0) {
      FUN_007c4000(iVar1);
      FUN_00f47380(iVar1);
    }
    *(undefined4 *)(param_1 + 0x10e0) = 0;
    FUN_007b9620(*(int *)(param_1 + 0x10d4));
    piVar2 = *(int **)(param_1 + 0x10d4);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10d4) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    FUN_007b9620(*(int *)(param_1 + 0x10d8));
    piVar2 = *(int **)(param_1 + 0x10d8);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10d8) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    FUN_007b9620(*(int *)(param_1 + 0x10dc));
    piVar2 = *(int **)(param_1 + 0x10dc);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10dc) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(undefined1 *)(param_1 + 0x10d1) = 0;
  }
  return;
}

// FUN_007bb670 @ 0x007bb670 (SporeApp(V2).c:572807) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007bb670_ghidra(void)
{
  GHIDRA_FRAME(0xa8);
  extern uint LAB_01214e3b();
  extern undefined4 _DAT_00000001;
  undefined4 stack0x00000000;
  undefined4 stack0xffffff54;
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *this;
  undefined4 *puVar4;
  int *this_00;
  int *piVar5;
  undefined4 unaff_EBP;
  int *this_01;
  int *unaff_ESI;
  int *unaff_EDI;
  void *this_02;
#define piStack_a4 GHIDRA_FVAR(int *, 0xa4)
#define piStack_a0 GHIDRA_FVAR(int *, 0xa0)
#define iStack_9c GHIDRA_FVAR(int, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define local_90 GHIDRA_FARR(undefined4, [2], 0x90)
#define auStack_88 GHIDRA_FARR(undefined4, [2], 0x88)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01214e3b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_68 = SP_Renderer();
  piVar2 = (int *)FUN_0067dd40();
  local_94 = (undefined4 *)0xffffffff;
  local_90[0] = 0xffffffff;
  local_64 = 0xffffffff;
  local_60 = 0xffffffff;
  (**(code **)(*piVar2 + 0xac))((void *)(piVar2));
  (**(code **)(*piVar2 + 0xbc))((void *)(piVar2), &local_68);
  this_01 = (int *)0x0;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x34,"Graphics",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[1] = (int)&PTR_FUN_013ec458;
    piVar2[2] = 0;
    *piVar2 = (int)&PTR_FUN_0140ffe0;
    piVar2[1] = (int)&PTR_LAB_0140ffd0;
    piVar2[3] = 0;
    piVar2[4] = 0;
    piVar2[5] = 0;
    *(undefined1 *)(piVar2 + 8) = 0;
    piVar2[9] = 0;
    piVar2[10] = 0;
    piVar2[0xb] = 0;
    piVar2[0xc] = 0;
  }
  piStack_30 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  pvStack_c = (void *)0x0;
  if ((char)piVar2[8] == '\0') {
    *(undefined1 *)(piVar2 + 8) = 1;
    piVar2[10] = 0;
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Graphics",0);
  if (puVar3 == (undefined4 *)0x0) {
    this = (int *)0x0;
  }
  else {
    this = (int *)FUN_007b8550(puVar3);
  }
  piStack_1c = this;
  if (this != (int *)0x0) {
    (**(code **)*this)((void *)(this));
  }
  pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),1);
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Graphics",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)FUN_007b8550(puVar3);
  }
  puStack_24 = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)((void *)(puVar3));
  }
  pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),2);
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Graphics",0);
  if (puVar4 == (undefined4 *)0x0) {
    local_94 = (undefined4 *)0x0;
  }
  else {
    local_94 = (undefined4 *)FUN_007b8550(puVar4);
  }
  puStack_34 = local_94;
  if (local_94 != (undefined4 *)0x0) {
    (**(code **)*local_94)((void *)(local_94));
  }
  pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),3);
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Graphics",0);
  if (puVar4 == (undefined4 *)0x0) {
    piStack_a0 = (int *)0x0;
  }
  else {
    piStack_a0 = (int *)FUN_007b8550(puVar4);
  }
  piStack_28 = piStack_a0;
  if (piStack_a0 != (int *)0x0) {
    (**(code **)*piStack_a0)((void *)(piStack_a0));
  }
  pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),4);
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Graphics",0);
  if (puVar4 == (undefined4 *)0x0) {
    piStack_a4 = (int *)0x0;
  }
  else {
    piStack_a4 = (int *)FUN_007b8550(puVar4);
  }
  piStack_20 = piStack_a4;
  if (piStack_a4 != (int *)0x0) {
    (**(code **)*piStack_a4)((void *)(piStack_a4));
  }
  pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),5);
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Graphics",0);
  if (puVar4 == (undefined4 *)0x0) {
    this_00 = (int *)0x0;
  }
  else {
    this_00 = (int *)FUN_007b8550(puVar4);
  }
  piStack_18 = this_00;
  if (this_00 != (int *)0x0) {
    (**(code **)*this_00)((void *)(this_00));
  }
  pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),6);
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Graphics",0);
  if (puVar4 != (undefined4 *)0x0) {
    this_01 = (int *)FUN_007b8550(puVar4);
  }
  piStack_2c = this_01;
  if (this_01 != (int *)0x0) {
    (**(code **)*this_01)((void *)(this_01));
  }
  pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),7);
  piStack_80 = (int *)0xffffffff;
  iStack_7c = -1;
  iStack_78 = -1;
  piStack_74 = (int *)0xffffffff;
  piVar5 = (int *)FUN_0067dd40();
  (**(code **)(*piVar5 + 0xe0))((void *)(piVar5));
  piVar5 = (int *)FUN_0067dd40();
  (**(code **)(*piVar5 + 0xe0))((void *)(piVar5), &piStack_80);
  FUN_007b9510(this,0xe7,(undefined4 *)&stack0xffffff54,local_90,0);
  puVar4 = (undefined4 *)this[10];
  if (puVar4 < (undefined4 *)this[0xb]) {
    this[10] = (int)(puVar4 + 2);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = unaff_EBP;
      puVar4[1] = puVar3;
    }
  }
  else {
    FUN_006ec390(this + 9,puVar4,(undefined4 *)&stack0xffffff54);
  }
  this[0xf] = 0x3f800000;
  this[0x10] = 0x3f800000;
  this[0x11] = 0x3f800000;
  this[0x12] = 0x3f800000;
  this[0x13] = 0x3f800000;
  this[0x14] = 0x3f800000;
  this[0x15] = 0x3f800000;
  this[0x16] = 0;
  FUN_007b9510(&local_94,0xd2,local_90,auStack_88,0);
  FUN_007b9510(piStack_a4,0xd2,auStack_88,local_90,0);
  FUN_007b9510(unaff_ESI,0xd2,(undefined4 *)&stack0xffffff54,auStack_88,0);
  FUN_007b9510(unaff_EDI,0xd2,auStack_88,(undefined4 *)&stack0xffffff54,0);
  FUN_007b9510(this_00,0xcc,local_90,&iStack_7c,0);
  piStack_a0 = (int *)0x0;
  this_00[0x26] = 0;
  iStack_9c = 0;
  this_00[0x27] = 0;
  uStack_98 = 0;
  local_94 = (undefined4 *)0x0;
  this_00[0x28] = 0;
  this_00[0x29] = 0;
  *(undefined1 *)((int)this_00 + 0x82) = 1;
  puVar4 = (undefined4 *)this_00[10];
  if (puVar4 < (undefined4 *)this_00[0xb]) {
    this_00[10] = (int)(puVar4 + 2);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = unaff_EBP;
      puVar4[1] = puVar3;
    }
  }
  else {
    FUN_006ec390(this_00 + 9,puVar4,(undefined4 *)&stack0xffffff54);
  }
  this_02 = DAT_015fd918;
  bVar1 = FUN_006a25a0(DAT_015fd918,0x1a91189c);
  if (bVar1) {
    FUN_007b9420(this_01,0);
    this_01[3] = 0x28;
    this_01[4] = iStack_7c;
    this_01[5] = iStack_78;
    piStack_a0 = (int *)0xffffffff;
    iStack_9c = -1;
    piVar5 = (int *)FUN_0067dd40();
    (**(code **)(*piVar5 + 200))((void *)(piVar5), &piStack_a0);
    this_01[7] = (int)piStack_a0;
    this_01[8] = iStack_9c;
    this_01[0xf] = 0x3f800000;
    this_01[0x10] = 0x3f800000;
    this_01[0x11] = 0x3f800000;
    this_01[0x12] = 0x3f800000;
    this_01[0x13] = 0;
    this_01[0x14] = 0x3f800000;
    this_01[0x15] = 0x3f800000;
    this_01[0x16] = 0;
    this_01[0x1b] = 0;
    this_01[0x1c] = 0;
    this_01[0x1d] = 0;
    this_01[0x1e] = 0;
  }
  FUN_007b9750(piVar2,this);
  FUN_007b9750(piVar2,(int *)&local_94);
  FUN_007b9750(piVar2,piStack_a4);
  FUN_007b9750(piVar2,unaff_ESI);
  FUN_007b9750(piVar2,unaff_EDI);
  FUN_007b9750(piVar2,this_00);
  bVar1 = FUN_006a25a0(this_02,0x1a91189c);
  if (bVar1) {
    FUN_007b9750(piVar2,this_01);
  }
  piVar2[9] = 1;
  piVar5 = (int *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5[6] = 0;
    *piVar5 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar5[1] = 0;
    UNLOCK();
    *piVar5 = (int)&PTR_LAB_01452a28;
  }
  piStack_a0 = piVar5;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piVar5[2] = iStack_14;
  piVar5[4] = (int)piVar2;
  piVar2[0xb] = 0x5221305;
  piStack_74 = (int *)piVar2[0xc];
  piStack_1c = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_1c, 1),8);
  if (piVar5 != piStack_74) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    piVar2[0xc] = (int)piVar5;
    if (piStack_74 != (int *)0x0) {
      (**(code **)(*piStack_74 + 8))((void *)(piStack_74));
    }
  }
  if (piVar2[9] == 0) {
    piVar2[9] = 0x14;
  }
  (**(code **)*piVar2)((void *)(piVar2));
  uStack_70 = 1;
  uStack_6c = 0;
  local_68 = CONCAT31(GHIDRA_PART(uint3, local_68, 1),1);
  local_64 = 0;
  local_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  (**(code **)(*piStack_80 + 0x78))((void *)(piStack_80), piVar2,0,&uStack_70);
  GHIDRA_PART(uchar, piStack_28, 0) = 7;
  (**(code **)(_DAT_00000001 + 8))();
  GHIDRA_PART(uchar, piStack_28, 0) = 6;
  if (this_01 != (int *)0x0) {
    (**(code **)(*this_01 + 4))((void *)(this_01));
  }
  GHIDRA_PART(uchar, piStack_28, 0) = 5;
  (**(code **)(*this_00 + 4))((void *)(this_00));
  GHIDRA_PART(uchar, piStack_28, 0) = 3;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  GHIDRA_PART(uchar, piStack_28, 0) = 2;
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  GHIDRA_PART(uchar, piStack_28, 0) = 1;
  if (&stack0x00000000 != (undefined1 *)0x80) {
    (*(code *)piStack_80[1])();
  }
  piStack_28 = (int *)((uint)GHIDRA_PART(uint3, piStack_28, 1) << 8);
  (**(code **)(*this + 4))((void *)(this));
  piStack_28 = (int *)0xffffffff;
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  ExceptionList = piStack_30;
  return;
}
#undef piStack_a4
#undef piStack_a0
#undef iStack_9c
#undef uStack_98
#undef local_94
#undef local_90
#undef auStack_88
#undef piStack_80
#undef iStack_7c
#undef iStack_78
#undef piStack_74
#undef uStack_70
#undef uStack_6c
#undef local_68
#undef local_64
#undef local_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef puStack_34
#undef piStack_30
#undef piStack_2c
#undef piStack_28
#undef puStack_24
#undef piStack_20
#undef piStack_1c
#undef piStack_18
#undef iStack_14
#undef pvStack_c
#undef puStack_8
#undef uStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007bbde0 @ 0x007bbde0 (SporeApp(V2).c:573144) [code_label, regvars, vcall_this]
void FUN_007bbde0(void *this, int param_1)
{
  extern uint LAB_0120d458();
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d458;
  local_c = ExceptionList;
  iVar1 = *(int *)(param_1 + 0x20);
  iVar2 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)(param_1 + 0x18);
  iVar4 = *(int *)(param_1 + 0x28);
  iVar5 = *(int *)(param_1 + 0x30);
  if (*(int *)(param_1 + 8) == iVar3 + -1) {
    ExceptionList = &local_c;
    if (iVar3 != 0) {
      piVar7 = (int *)((int)this + 0x1100);
      ExceptionList = &local_c;
      param_1 = iVar3;
      do {
        iVar3 = *piVar7;
        if (*(char *)(iVar3 + 0xc4) != '\0') {
          piVar8 = *(int **)(iVar3 + 0xa8);
          if (piVar8 != (int *)0x0) {
            *(undefined4 *)(iVar3 + 0xa8) = 0;
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
          }
          *(undefined4 *)(iVar3 + 0xc) = 0;
          *(undefined4 *)(iVar3 + 0x10) = 0;
          *(undefined1 *)(iVar3 + 0xc4) = 0;
        }
        piVar7 = piVar7 + 1;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    FUN_007b96d0(*(int *)((int)this + 0x10fc));
    puVar6 = *(undefined4 **)((int)this + 0x10c8);
    if (puVar6 != (undefined4 *)0x0) {
      (**(code **)(*(int *)*puVar6 + 0x16c))((void *)(*puVar6), puVar6,0);
      puVar6 = *(undefined4 **)((int)this + 0x10c8);
      if (puVar6 != (undefined4 *)0x0) {
        *(undefined4 *)((int)this + 0x10c8) = 0;
        if ((int)puVar6[0x10] < 2) {
          (**(code **)(*(int *)*puVar6 + 0x170))((void *)(*puVar6), puVar6,(uint)puVar6[1] >> 0x1f);
        }
        else {
          puVar6[0x10] = puVar6[0x10] + -1;
        }
      }
    }
    piVar7 = (int *)DoAllocateBuckets_e68c90(0x30,"Graphics",0);
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7[10] = 0;
      *piVar7 = (int)&PTR_FUN_013eb90c;
      LOCK();
      piVar7[1] = 0;
      UNLOCK();
      *piVar7 = (int)&PTR_LAB_01452a28;
    }
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    piVar7[2] = iVar2;
    piVar7[4] = iVar1;
    piVar7[6] = iVar4;
    uStack_4 = 0;
    piVar7[8] = iVar5;
    piVar8 = (int *)SP_MessageServer();
    (**(code **)(*piVar8 + 0x14))((void *)(piVar8), 0x21d7528,piVar7,0);
    uStack_4 = 0xffffffff;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 8))((void *)(piVar7));
    }
  }
  ExceptionList = local_c;
  return;
}

// FUN_007bbf80 @ 0x007bbf80 (SporeApp(V2).c:573240) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015d1168
#undef DAT_015fd918
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007bbf80_ghidra(int param_1)
{
  GHIDRA_FRAME(0xf8);
  extern uint LAB_007bcc8a();
  extern uint LAB_01214ece();
  undefined4 stack0xfffffefc;
  undefined4 stack0xffffff04;
  short sVar1;
  code *pcVar2;
  char cVar3;
  bool bVar4;
  undefined4 *puVar5;
  int *this;
  int *this_00;
  int *this_01;
  int *piVar6;
  int *piVar7;
  int *piVar8;
#define piStack_f8 GHIDRA_FVAR(int *, 0xf8)
#define piStack_f4 GHIDRA_FVAR(int *, 0xf4)
#define piStack_f0 GHIDRA_FVAR(int *, 0xf0)
#define piStack_ec GHIDRA_FVAR(int *, 0xec)
#define piStack_e8 GHIDRA_FVAR(int *, 0xe8)
#define piStack_e4 GHIDRA_FVAR(int *, 0xe4)
#define piStack_e0 GHIDRA_FVAR(int *, 0xe0)
#define piStack_dc GHIDRA_FVAR(int *, 0xdc)
#define puStack_d8 GHIDRA_FVAR(undefined4 *, 0xd8)
#define piStack_d4 GHIDRA_FVAR(int *, 0xd4)
#define piStack_d0 GHIDRA_FVAR(int *, 0xd0)
#define puStack_cc GHIDRA_FVAR(undefined4 *, 0xcc)
#define piStack_c8 GHIDRA_FVAR(int *, 0xc8)
#define piStack_c4 GHIDRA_FVAR(int *, 0xc4)
#define puStack_c0 GHIDRA_FVAR(undefined4 *, 0xc0)
#define local_b8 GHIDRA_FVAR(int *, 0xb8)
#define puStack_b4 GHIDRA_FVAR(undefined4 *, 0xb4)
#define iStack_b0 GHIDRA_FVAR(int, 0xb0)
#define puStack_ac GHIDRA_FVAR(undefined4 *, 0xac)
#define iStack_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define piStack_a0 GHIDRA_FVAR(int *, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(int *, 0x88)
#define uStack_84 GHIDRA_FVAR(uint, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define puStack_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01214ece;
  pvStack_c = ExceptionList;
  local_90 = *(int *)(param_1 + 0x18);
  local_70 = *(undefined4 *)(param_1 + 8);
  local_8c = *(undefined4 *)(param_1 + 0x10);
  local_b8 = *(int **)(param_1 + 0x20);
  ExceptionList = &pvStack_c;
  local_98 = SP_Renderer();
  local_a4 = (int *)FUN_0067dd40();
  local_7c = 0xffffffff;
  local_78 = 0xffffffff;
  (**(code **)(*local_a4 + 0xb0))((void *)(local_a4), &local_7c);
  uStack_84 = DAT_015fd918;
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Graphics",0);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5[1] = &PTR_FUN_013ec458;
    puVar5[2] = 0;
    *puVar5 = &PTR_FUN_0140ffe0;
    puVar5[1] = &PTR_LAB_0140ffd0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    *(undefined1 *)(puVar5 + 8) = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    puVar5[0xc] = 0;
  }
  puStack_14 = puVar5;
  if (puVar5 != (undefined4 *)0x0) {
    (**(code **)*puVar5)((void *)(puVar5));
  }
  puStack_8 = (undefined1 *)0x0;
  if (*(char *)(puVar5 + 8) == '\0') {
    *(undefined1 *)(puVar5 + 8) = 1;
    puVar5[10] = 0;
  }
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Graphics",0);
  if (puVar5 == (undefined4 *)0x0) {
    puStack_cc = (undefined4 *)0x0;
  }
  else {
    puStack_cc = (undefined4 *)FUN_007b8550(puVar5);
  }
  puStack_3c = puStack_cc;
  if (puStack_cc != (undefined4 *)0x0) {
    (**(code **)*puStack_cc)((void *)(puStack_cc));
  }
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),1);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Graphics",0);
  if (puVar5 == (undefined4 *)0x0) {
    piStack_d0 = (int *)0x0;
  }
  else {
    piStack_d0 = (int *)FUN_007b8550(puVar5);
  }
  piStack_34 = piStack_d0;
  if (piStack_d0 != (int *)0x0) {
    (**(code **)*piStack_d0)((void *)(piStack_d0));
  }
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),2);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Graphics",0);
  if (puVar5 == (undefined4 *)0x0) {
    piStack_c8 = (int *)0x0;
  }
  else {
    piStack_c8 = (int *)FUN_007b8550(puVar5);
  }
  piStack_2c = piStack_c8;
  if (piStack_c8 != (int *)0x0) {
    (**(code **)*piStack_c8)((void *)(piStack_c8));
  }
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),3);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Graphics",0);
  if (puVar5 == (undefined4 *)0x0) {
    puStack_d8 = (undefined4 *)0x0;
  }
  else {
    puStack_d8 = (undefined4 *)FUN_007b8550(puVar5);
  }
  puStack_24 = puStack_d8;
  if (puStack_d8 != (undefined4 *)0x0) {
    (**(code **)*puStack_d8)((void *)(puStack_d8));
  }
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),4);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Graphics",0);
  if (puVar5 == (undefined4 *)0x0) {
    puStack_b4 = (undefined4 *)0x0;
  }
  else {
    puStack_b4 = (undefined4 *)FUN_007b8550(puVar5);
  }
  puStack_1c = puStack_b4;
  if (puStack_b4 != (undefined4 *)0x0) {
    (**(code **)*puStack_b4)((void *)(puStack_b4));
  }
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),5);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Graphics",0);
  if (puVar5 == (undefined4 *)0x0) {
    puStack_ac = (undefined4 *)0x0;
  }
  else {
    puStack_ac = (undefined4 *)FUN_007b8550(puVar5);
  }
  puStack_44 = puStack_ac;
  if (puStack_ac != (undefined4 *)0x0) {
    (**(code **)*puStack_ac)((void *)(puStack_ac));
  }
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),6);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Graphics",0);
  if (puVar5 == (undefined4 *)0x0) {
    piStack_c4 = (int *)0x0;
  }
  else {
    piStack_c4 = (int *)FUN_007b8550(puVar5);
  }
  piStack_28 = piStack_c4;
  if (piStack_c4 != (int *)0x0) {
    (**(code **)*piStack_c4)((void *)(piStack_c4));
  }
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),7);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Graphics",0);
  if (puVar5 == (undefined4 *)0x0) {
    puStack_c0 = (undefined4 *)0x0;
  }
  else {
    puStack_c0 = (undefined4 *)FUN_007b8550(puVar5);
  }
  puStack_38 = puStack_c0;
  if (puStack_c0 != (undefined4 *)0x0) {
    (**(code **)*puStack_c0)((void *)(puStack_c0));
  }
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),8);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Graphics",0);
  if (puVar5 == (undefined4 *)0x0) {
    this = (int *)0x0;
  }
  else {
    this = (int *)FUN_007b8550(puVar5);
  }
  piStack_18 = this;
  if (this != (int *)0x0) {
    (**(code **)*this)((void *)(this));
  }
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),9);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Graphics",0);
  if (puVar5 == (undefined4 *)0x0) {
    this_00 = (int *)0x0;
  }
  else {
    this_00 = (int *)FUN_007b8550(puVar5);
  }
  piStack_30 = this_00;
  if (this_00 != (int *)0x0) {
    (**(code **)*this_00)((void *)(this_00));
  }
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),10);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Graphics",0);
  if (puVar5 == (undefined4 *)0x0) {
    this_01 = (int *)0x0;
  }
  else {
    this_01 = (int *)FUN_007b8550(puVar5);
  }
  piStack_20 = this_01;
  if (this_01 != (int *)0x0) {
    (**(code **)*this_01)((void *)(this_01));
  }
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),0xb);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Graphics",0);
  if (puVar5 == (undefined4 *)0x0) {
    piStack_a0 = (int *)0x0;
  }
  else {
    piStack_a0 = (int *)FUN_007b8550(puVar5);
  }
  piVar8 = piStack_a0;
  piStack_40 = piStack_a0;
  if (piStack_a0 != (int *)0x0) {
    (**(code **)*piStack_a0)((void *)(piStack_a0));
  }
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),0xc);
  piStack_e8 = (int *)0xffffffff;
  piStack_e4 = (int *)0xffffffff;
  piStack_e0 = (int *)0xffffffff;
  piStack_dc = (int *)0xffffffff;
  piVar6 = (int *)FUN_0067dd40();
  (**(code **)(*piVar6 + 0xe0))((void *)(piVar6), &piStack_e8,0);
  piVar6 = (int *)FUN_0067dd40();
  (**(code **)(*piVar6 + 0xe0))((void *)(piVar6), &piStack_e8);
  FUN_007b9510(piStack_dc,0xe7,&piStack_f0,&piStack_f8,0);
  piStack_dc[0x26] = 0;
  piStack_dc[0x27] = 0;
  piStack_dc[0x28] = 0;
  piStack_dc[0x29] = 0;
  *(undefined1 *)((int)piStack_dc + 0x82) = 1;
  puVar5 = (undefined4 *)piStack_dc[10];
  if (puVar5 < (undefined4 *)piStack_dc[0xb]) {
    piStack_dc[10] = (int)(puVar5 + 2);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = piStack_f0;
      puVar5[1] = piStack_ec;
    }
  }
  else {
    FUN_006ec390(piStack_dc + 9,puVar5,&piStack_f0);
  }
  piStack_dc[0xf] = 0x3f800000;
  piStack_dc[0x10] = 0x3f800000;
  piStack_dc[0x11] = 0x3f800000;
  piStack_dc[0x12] = 0x3f800000;
  piStack_dc[0x13] = 0x3f800000;
  piStack_dc[0x14] = 0x3f800000;
  piStack_dc[0x15] = 0x3f800000;
  iStack_a8 = 0x3f800000;
  piStack_dc[0x16] = 0;
  local_98 = 0;
  puStack_c0 = (undefined4 *)0x3f000000;
  piStack_e4 = (int *)0x0;
  piStack_18 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_18, 1),0xd);
  local_88 = (int *)PropertyManager();
  piVar6 = piStack_e4;
  if (piStack_e4 != (int *)0x0) {
    piStack_e4 = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  piVar6 = (int *)0x40200100;
  cVar3 = (**(code **)(*local_88 + 0x2c))((void *)(local_88), puStack_cc,0x40200100,&piStack_e4);
  if (cVar3 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(*piStack_f0 + 0x28))((void *)(piStack_f0), 0x26cabbf);
    sVar1 = *(short *)((int)puVar5 + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    local_b8 = (int *)*puVar5;
    puStack_ac = (undefined4 *)(**(code **)(*piStack_f4 + 0x28))((void *)(piStack_f4), 0x26dc91e);
    sVar1 = *(short *)((int)puStack_ac + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puStack_ac + 4) & 0x30) == 0) {
        puStack_ac = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puStack_ac);
      }
      else {
        puStack_ac = (undefined4 *)*puStack_ac;
      }
    }
    else {
      puStack_ac = &DAT_015d1168;
    }
    puStack_ac = (undefined4 *)*puStack_ac;
    puStack_cc = (undefined4 *)(**(code **)(*piStack_f8 + 0x28))((void *)(piStack_f8), 0x27c7387);
    sVar1 = *(short *)((int)puStack_cc + 0x12);
    if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
      if ((*(byte *)(puStack_cc + 4) & 0x30) == 0) {
        puStack_cc = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puStack_cc);
      }
      else {
        puStack_cc = (undefined4 *)*puStack_cc;
      }
    }
    else {
      puStack_cc = &DAT_015d1168;
    }
    puStack_cc = (undefined4 *)*puStack_cc;
  }
  if (*(char *)(iStack_a8 + 0x10bc) == '\0') {
    FUN_007b9510(piStack_dc,0xdd,(undefined4 *)&stack0xfffffefc,(undefined4 *)&stack0xffffff04,0);
    FUN_007b9510(piStack_e4,0xd2,(undefined4 *)&stack0xffffff04,(undefined4 *)&stack0xfffffefc,0);
    FUN_007b9510(piStack_f4,0xd2,(undefined4 *)&stack0xfffffefc,(undefined4 *)&stack0xffffff04,0);
    FUN_007b9510(this_00,0x65,(undefined4 *)&stack0xffffff04,(undefined4 *)&stack0xfffffefc,0);
    FUN_007b9510(this_01,0x65,(undefined4 *)&stack0xfffffefc,&iStack_b0,0);
    this_00[0x26] = 0;
    this_00[0x27] = 0;
    this_00[0x28] = 0;
    *(undefined1 *)((int)this_00 + 0x82) = 1;
    this_00[0x29] = 0;
    this_00[0xf] = 0x3f800000;
    this_00[0x10] = (int)puStack_cc;
    this_00[0x11] = (int)puStack_cc;
    this_00[0x12] = 0;
  }
  else {
    FUN_007b9510(piStack_dc,0xdd,(undefined4 *)&stack0xfffffefc,(undefined4 *)&stack0xffffff04,0);
    FUN_007b9510(piStack_e4,0xd2,(undefined4 *)&stack0xffffff04,(undefined4 *)&stack0xfffffefc,0);
    FUN_007b9510(piStack_f4,0xd2,(undefined4 *)&stack0xfffffefc,(undefined4 *)&stack0xffffff04,0);
    piStack_f4[0x26] = 0x3f800000;
    piStack_f4[0x27] = 0x3f800000;
    piStack_f4[0x28] = 0x3f800000;
    piStack_f4[0x29] = 0x3f800000;
    *(undefined1 *)((int)piStack_f4 + 0x82) = 1;
    FUN_007b9510(this_00,0x65,(undefined4 *)&stack0xffffff04,(undefined4 *)&stack0xfffffefc,0);
    this_00[0x26] = 0x3f800000;
    this_00[0x27] = 0x3f800000;
    this_00[0x28] = 0x3f800000;
    this_00[0x29] = 0x3f800000;
    *(undefined1 *)((int)this_00 + 0x82) = 1;
    this_00[0xf] = 0x3f800000;
    this_00[0x10] = (int)puStack_cc;
    this_00[0x11] = 0;
    this_00[0x12] = 0;
    FUN_007b9510(this_01,0x65,(undefined4 *)&stack0xfffffefc,&uStack_9c,0);
    *(undefined1 *)((int)this_01 + 0x82) = 1;
    this_01[0x26] = 0x3f800000;
    this_01[0x27] = 0x3f800000;
    this_01[0x28] = 0x3f800000;
    this_01[0x29] = 0x3f800000;
    pcVar2 = *(code **)(*piStack_c4 + 0xac);
    this_01[0xf] = 0x3f800000;
    this_01[0x10] = (int)puStack_cc;
    this_01[0x11] = 0;
    this_01[0x12] = 0;
    puStack_d8 = (undefined4 *)0xffffffff;
    piStack_d4 = (int *)0xffffffff;
    (*pcVar2)(&puStack_d8);
    FUN_007b9510(piStack_ec,0xe7,&puStack_d8,(undefined4 *)&stack0xfffffefc,0);
    puVar5 = (undefined4 *)piStack_ec[10];
    if (puVar5 < (undefined4 *)piStack_ec[0xb]) {
      piStack_ec[10] = (int)(puVar5 + 2);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = puStack_d8;
        puVar5[1] = piStack_d4;
      }
    }
    else {
      FUN_006ec390(piStack_ec + 9,puVar5,&puStack_d8);
    }
    piStack_ec[0xf] = 0x3f800000;
    piStack_ec[0x10] = 0x3f800000;
    piStack_ec[0x11] = 0x3f800000;
    piStack_ec[0x12] = 0x3f800000;
    piStack_ec[0x13] = 0x3f800000;
    piStack_ec[0x14] = 0x3f800000;
    piStack_ec[0x15] = 0x3f800000;
    piStack_ec[0x16] = 0;
    FUN_007b9510(piStack_d0,0xd2,(undefined4 *)&stack0xfffffefc,(undefined4 *)&stack0xffffff04,0);
    FUN_007b9510(piStack_c8,0xd2,(undefined4 *)&stack0xffffff04,(undefined4 *)&stack0xfffffefc,0);
    FUN_007b9510(this,0xcb,&uStack_9c,(undefined4 *)&stack0xffffff04,0);
    *(undefined1 *)((int)this + 0x82) = 1;
    this[0x26] = 0;
    this[0x27] = 0;
    this[0x28] = 0;
    this[0x29] = 0;
    this[0xf] = (int)puStack_b4;
    this[0x10] = 0x3f800000;
    this[0x11] = 0x3f800000;
    this[0x12] = 0x3f800000;
    this[0x1b] = 0;
    this[0x1c] = 0;
    this[0x1d] = (int)local_a4;
    this[0x1e] = 0;
    puVar5 = (undefined4 *)this[10];
    if (puVar5 < (undefined4 *)this[0xb]) {
      this[10] = (int)(puVar5 + 2);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0;
        puVar5[1] = 0;
      }
    }
    else {
      FUN_006ec390(this + 9,puVar5,(undefined4 *)&stack0xfffffefc);
    }
    FUN_007b9510(piStack_e0,0x4f8e3f8e,(undefined4 *)&stack0xffffff04,&iStack_b0,0);
    piStack_e0[0x26] = 0;
    piStack_e0[0x27] = 0;
    piStack_e0[0x28] = 0;
    piStack_e0[0x29] = 0;
    *(undefined1 *)((int)piStack_e0 + 0x82) = 1;
    puVar5 = (undefined4 *)piStack_e0[10];
    if (puVar5 < (undefined4 *)piStack_e0[0xb]) {
      piStack_e0[10] = (int)(puVar5 + 2);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = puStack_d8;
        puVar5[1] = piStack_d4;
      }
    }
    else {
      FUN_006ec390(piStack_e0 + 9,puVar5,&puStack_d8);
    }
    bVar4 = FUN_006a25a0(piStack_a0,0x1a91189c);
    if (bVar4) {
      piStack_c4 = (int *)0xffffffff;
      puStack_c0 = (undefined4 *)0xffffffff;
      piVar7 = (int *)FUN_0067dd40();
      (**(code **)(*piVar7 + 200))((void *)(piVar7), &piStack_c4);
      FUN_007b9420(piVar8,0);
      piVar8[3] = -0x77ab609c;
      piVar8[4] = iStack_b0;
      piVar8[5] = (int)puStack_ac;
      piVar8[7] = (int)piStack_c4;
      piVar8[8] = (int)puStack_c0;
      piVar8[0xf] = 0x3f99999a;
      piVar8[0x10] = 0x3f800000;
      piVar8[0x11] = 0x3f800000;
      piVar8[0x12] = 0x3f800000;
      piVar8[0x13] = 0;
      piVar8[0x14] = 0x3f800000;
      piVar8[0x15] = 0x3f800000;
      piVar8[0x16] = 0;
      piVar8[0x1b] = 0;
      piVar8[0x1c] = 0;
      piVar8[0x1d] = 0;
      piVar8[0x1e] = 0;
    }
  }
  FUN_007b9750(&DAT_00000001,piStack_e8);
  FUN_007b9750(&DAT_00000001,piStack_dc);
  if (*(char *)(iStack_a8 + 0x10bc) == '\0') {
    FUN_007b9750(&DAT_00000001,piStack_e4);
    FUN_007b9750(&DAT_00000001,piStack_f4);
    FUN_007b9750(&DAT_00000001,this_00);
    piVar8 = this_01;
  }
  else {
    FUN_007b9750(&DAT_00000001,piStack_e4);
    FUN_007b9750(&DAT_00000001,piStack_f4);
    FUN_007b9750(&DAT_00000001,this_00);
    FUN_007b9750(&DAT_00000001,this_01);
    FUN_007b9750(&DAT_00000001,piStack_ec);
    FUN_007b9750(&DAT_00000001,piStack_d0);
    FUN_007b9750(&DAT_00000001,piStack_c8);
    FUN_007b9750(&DAT_00000001,this);
    FUN_007b9750(&DAT_00000001,piStack_e0);
    bVar4 = FUN_006a25a0(piStack_a0,0x1a91189c);
    if (!bVar4) goto LAB_007bcc8a;
  }
  FUN_007b9750(&DAT_00000001,piVar8);
LAB_007bcc8a: ;
  piVar8 = (int *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8[6] = 0;
    *piVar8 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar8[1] = 0;
    UNLOCK();
    *piVar8 = (int)&PTR_LAB_01452a28;
  }
  piStack_c4 = piVar8;
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  piVar8[2] = local_90;
  piVar8[4] = 1;
  local_88 = (int *)0x0;
  uStack_80 = 0;
  local_7c = 0;
  local_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_84 = uStack_84 & 0xffffff00;
  local_8c = 1;
  local_78 = 0x21d752f;
  puStack_24 = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, puStack_24, 1),0xe);
  piStack_74 = piVar8;
  (**(code **)(*local_b8 + 0x78))((void *)(local_b8), 1,0,&local_8c);
  GHIDRA_PART(uchar, piStack_30, 0) = 0xd;
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 8))((void *)(piVar8));
  }
  GHIDRA_PART(uchar, piStack_30, 0) = 0xb;
  if (piStack_c8 != (int *)0x0) {
    (**(code **)(*piStack_c8 + 4))((void *)(piStack_c8));
  }
  GHIDRA_PART(uchar, piStack_30, 0) = 10;
  if (this_01 != (int *)0x0) {
    (**(code **)(*this_01 + 4))((void *)(this_01));
  }
  GHIDRA_PART(uchar, piStack_30, 0) = 9;
  (**(code **)(*this_00 + 4))((void *)(this_00));
  GHIDRA_PART(uchar, piStack_30, 0) = 8;
  if (this != (int *)0x0) {
    (**(code **)(*this + 4))((void *)(this));
  }
  GHIDRA_PART(uchar, piStack_30, 0) = 7;
  if (piStack_e8 != (int *)0x0) {
    (**(code **)(*piStack_e8 + 4))((void *)(piStack_e8));
  }
  GHIDRA_PART(uchar, piStack_30, 0) = 6;
  if (piStack_ec != (int *)0x0) {
    (**(code **)(*piStack_ec + 4))((void *)(piStack_ec));
  }
  GHIDRA_PART(uchar, piStack_30, 0) = 5;
  if (piStack_d4 != (int *)0x0) {
    (**(code **)(*piStack_d4 + 4))((void *)(piStack_d4));
  }
  GHIDRA_PART(uchar, piStack_30, 0) = 4;
  if (piStack_dc != (int *)0x0) {
    (**(code **)(*piStack_dc + 4))((void *)(piStack_dc));
  }
  GHIDRA_PART(uchar, piStack_30, 0) = 2;
  if (piStack_f0 != (int *)0x0) {
    (**(code **)(*piStack_f0 + 4))((void *)(piStack_f0));
  }
  GHIDRA_PART(uchar, piStack_30, 0) = 1;
  if (piStack_f8 != (int *)0x0) {
    (**(code **)(*piStack_f8 + 4))((void *)(piStack_f8));
  }
  piStack_30 = (int *)((uint)GHIDRA_PART(uint3, piStack_30, 1) << 8);
  (**(code **)(*piStack_f4 + 4))((void *)(piStack_f4));
  piStack_30 = (int *)0xffffffff;
  (**(code **)(*piVar6 + 4))((void *)(piVar6));
  ExceptionList = puStack_38;
  return;
}
#undef piStack_f8
#undef piStack_f4
#undef piStack_f0
#undef piStack_ec
#undef piStack_e8
#undef piStack_e4
#undef piStack_e0
#undef piStack_dc
#undef puStack_d8
#undef piStack_d4
#undef piStack_d0
#undef puStack_cc
#undef piStack_c8
#undef piStack_c4
#undef puStack_c0
#undef local_b8
#undef puStack_b4
#undef iStack_b0
#undef puStack_ac
#undef iStack_a8
#undef local_a4
#undef piStack_a0
#undef uStack_9c
#undef local_98
#undef local_90
#undef local_8c
#undef local_88
#undef uStack_84
#undef uStack_80
#undef local_7c
#undef local_78
#undef piStack_74
#undef local_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef puStack_44
#undef piStack_40
#undef puStack_3c
#undef puStack_38
#undef piStack_34
#undef piStack_30
#undef piStack_2c
#undef piStack_28
#undef puStack_24
#undef piStack_20
#undef puStack_1c
#undef piStack_18
#undef puStack_14
#undef pvStack_c
#undef puStack_8
#undef uStack_4
#undef DAT_015d1168
#undef DAT_015fd918
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007bced0 @ 0x007bced0 (SporeApp(V2).c:573831) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_007bced0_ghidra(int param_1)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_01214f20();
  undefined4 stack0x00000000;
  undefined4 stack0xffffff5c;
  int *piVar1;
  undefined4 *puVar2;
  int *this;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  int *piVar6;
#define piStack_a0 GHIDRA_FVAR(int *, 0xa0)
#define puStack_9c GHIDRA_FVAR(undefined4 *, 0x9c)
#define puStack_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define piStack_88 GHIDRA_FVAR(int *, 0x88)
#define piStack_84 GHIDRA_FVAR(int *, 0x84)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined1, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01214f20;
  pvStack_c = ExceptionList;
  local_70 = *(undefined4 *)(param_1 + 8);
  local_68 = *(undefined4 *)(param_1 + 0x10);
  local_6c = *(undefined4 *)(param_1 + 0x18);
  ExceptionList = &pvStack_c;
  local_74 = SP_Renderer();
  local_90 = -1;
  local_8c = 0xffffffff;
  piVar1 = (int *)FUN_0067dd40();
  (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x34,"Graphics",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[1] = (int)&PTR_FUN_013ec458;
    piVar1[2] = 0;
    *piVar1 = (int)&PTR_FUN_0140ffe0;
    piVar1[1] = (int)&PTR_LAB_0140ffd0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
    *(undefined1 *)(piVar1 + 8) = 0;
    piVar1[9] = 0;
    piVar1[10] = 0;
    piVar1[0xb] = 0;
    piVar1[0xc] = 0;
  }
  piStack_20 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  puStack_8 = (undefined1 *)0x0;
  if ((char)piVar1[8] == '\0') {
    *(undefined1 *)(piVar1 + 8) = 1;
    piVar1[10] = 0;
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Graphics",0);
  if (puVar2 == (undefined4 *)0x0) {
    this = (int *)0x0;
  }
  else {
    this = (int *)FUN_007b8550(puVar2);
  }
  piStack_18 = this;
  if (this != (int *)0x0) {
    (**(code **)*this)((void *)(this));
  }
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),1);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Graphics",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_007b8550(puVar2);
  }
  puStack_2c = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)((void *)(puVar2));
  }
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),2);
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Graphics",0);
  if (puVar3 == (undefined4 *)0x0) {
    puStack_9c = (undefined4 *)0x0;
  }
  else {
    puStack_9c = (undefined4 *)FUN_007b8550(puVar3);
  }
  puStack_28 = puStack_9c;
  if (puStack_9c != (undefined4 *)0x0) {
    (**(code **)*puStack_9c)((void *)(puStack_9c));
  }
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),3);
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Graphics",0);
  if (puVar3 == (undefined4 *)0x0) {
    piStack_a0 = (int *)0x0;
  }
  else {
    piStack_a0 = (int *)FUN_007b8550(puVar3);
  }
  piStack_24 = piStack_a0;
  if (piStack_a0 != (int *)0x0) {
    (**(code **)*piStack_a0)((void *)(piStack_a0));
  }
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),4);
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Graphics",0);
  if (puVar3 == (undefined4 *)0x0) {
    puStack_98 = (undefined4 *)0x0;
  }
  else {
    puStack_98 = (undefined4 *)FUN_007b8550(puVar3);
  }
  puStack_1c = puStack_98;
  if (puStack_98 != (undefined4 *)0x0) {
    (**(code **)*puStack_98)((void *)(puStack_98));
  }
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),5);
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Graphics",0);
  if (puVar3 == (undefined4 *)0x0) {
    piStack_84 = (int *)0x0;
  }
  else {
    piStack_84 = (int *)FUN_007b8550(puVar3);
  }
  piVar5 = piStack_84;
  piStack_14 = piStack_84;
  if (piStack_84 != (int *)0x0) {
    (**(code **)*piStack_84)((void *)(piStack_84));
  }
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),6);
  local_8c = -1;
  piStack_88 = (int *)0xffffffff;
  piStack_80 = (int *)0xffffffff;
  uStack_7c = 0xffffffff;
  piVar4 = (int *)FUN_0067dd40();
  (**(code **)(*piVar4 + 0xe0))((void *)(piVar4));
  piVar4 = (int *)FUN_0067dd40();
  piVar6 = (int *)&DAT_00000001;
  (**(code **)(*piVar4 + 0xe0))((void *)(piVar4), &piStack_88);
  FUN_007b9510(this,0xe7,(undefined4 *)&stack0xffffff5c,&puStack_9c,0);
  uStack_78 = 0;
  this[0x26] = 0;
  local_74 = 0;
  this[0x27] = 0;
  local_70 = 0;
  this[0x28] = 0;
  local_6c = 0;
  *(undefined1 *)((int)this + 0x82) = 1;
  this[0x29] = 0;
  puVar3 = (undefined4 *)this[10];
  if (puVar3 < (undefined4 *)this[0xb]) {
    this[10] = (int)(puVar3 + 2);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar2;
      puVar3[1] = piStack_a0;
    }
  }
  else {
    FUN_006ec390(this + 9,puVar3,(undefined4 *)&stack0xffffff5c);
  }
  this[0xf] = 0x3f800000;
  this[0x10] = 0x3f800000;
  this[0x11] = 0x3f800000;
  this[0x12] = 0x3f800000;
  this[0x13] = 0x3f800000;
  this[0x14] = 0x3f800000;
  this[0x15] = 0x3f800000;
  this[0x16] = 0;
  FUN_007b9510(unaff_EDI,0xd2,&puStack_9c,&local_90,0);
  FUN_007b9510(unaff_ESI,0xd2,&local_90,&puStack_9c,0);
  FUN_007b9510(&local_90,0xd2,&puStack_9c,&local_90,0);
  FUN_007b9510(unaff_EBP,0xd2,&local_90,&puStack_9c,0);
  FUN_007b9510(piVar5,0xcc,&puStack_9c,&piStack_80,0);
  puVar3 = (undefined4 *)piVar5[10];
  if (puVar3 < (undefined4 *)piVar5[0xb]) {
    piVar5[10] = (int)(puVar3 + 2);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar2;
      puVar3[1] = piStack_a0;
    }
  }
  else {
    FUN_006ec390(piVar5 + 9,puVar3,(undefined4 *)&stack0xffffff5c);
  }
  FUN_007b9750(piVar1,this);
  FUN_007b9750(piVar1,unaff_EDI);
  FUN_007b9750(piVar1,unaff_ESI);
  FUN_007b9750(piVar1,&local_90);
  FUN_007b9750(piVar1,unaff_EBP);
  FUN_007b9750(piVar1,piVar5);
  piVar5 = (int *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5[6] = 0;
    *piVar5 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar5[1] = 0;
    UNLOCK();
    *piVar5 = (int)&PTR_LAB_01452a28;
  }
  piStack_80 = piVar5;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piVar5[2] = (int)piStack_84;
  piVar5[4] = (int)piVar1;
  local_68 = 1;
  uStack_64 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_60 = 0;
  uStack_54 = 0x21d752f;
  piStack_18 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_18, 1),7);
  piStack_50 = piVar5;
  (**(code **)(*piStack_88 + 0x78))((void *)(piStack_88), piVar1,0,&local_68);
  GHIDRA_PART(uchar, piStack_24, 0) = 6;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))((void *)(piVar5));
  }
  GHIDRA_PART(uchar, piStack_24, 0) = 5;
  if (piStack_a0 != (int *)0x0) {
    (**(code **)(*piStack_a0 + 4))((void *)(piStack_a0));
  }
  GHIDRA_PART(uchar, piStack_24, 0) = 4;
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  GHIDRA_PART(uchar, piStack_24, 0) = 3;
  if (&stack0x00000000 != (undefined1 *)0x8c) {
    (**(code **)(local_8c + 4))();
  }
  GHIDRA_PART(uchar, piStack_24, 0) = 1;
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  piStack_24 = (int *)((uint)GHIDRA_PART(uint3, piStack_24, 1) << 8);
  (**(code **)(*this + 4))((void *)(this));
  piStack_24 = (int *)0xffffffff;
  (**(code **)(*piVar1 + 4))((void *)(piVar1));
  ExceptionList = puStack_2c;
  return;
}
#undef piStack_a0
#undef puStack_9c
#undef puStack_98
#undef local_90
#undef local_8c
#undef piStack_88
#undef piStack_84
#undef piStack_80
#undef uStack_7c
#undef uStack_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef piStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef puStack_2c
#undef puStack_28
#undef piStack_24
#undef piStack_20
#undef puStack_1c
#undef piStack_18
#undef piStack_14
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_007bd4c0 @ 0x007bd4c0 (SporeApp(V2).c:574112) [vcall_this]
void FUN_007bd4c0(void *this, int param_1)
{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  FUN_007b96d0(*(int *)(param_1 + 0x10));
  *(undefined1 *)((int)this + 0x10d0) = 0;
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar1,0,0,0);
  return;
}

// FUN_007bd500 @ 0x007bd500 (SporeApp(V2).c:574128) [vcall_this]
void FUN_007bd500(int param_1)
{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x10);
  uVar1 = *(undefined4 *)(param_1 + 8);
  FUN_007b96d0((int)piVar2);
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2), uVar1,0,0,0);
  return;
}

// FUN_007bd540 @ 0x007bd540 (SporeApp(V2).c:574145) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_007bd540_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    if ((*(int *)(param_1 + 0x2c) != 0) && (*(char *)(*(int *)(param_1 + 0x30) + 0x28) != '\0')) {
      FUN_00f47380(*(int *)(param_1 + 0x2c));
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x10) != 0) {
        FUN_007b96d0(*(int *)(iVar1 + 0x10));
        piVar2 = *(int **)(iVar1 + 0x10);
        if (piVar2 != (int *)0x0) {
          *(undefined4 *)(iVar1 + 0x10) = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar2 = *(int **)(param_1 + 0x30);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x30) = 0;
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_007c3ba0(*(int *)(param_1 + 0x14));
      iVar1 = *(int *)(param_1 + 0x14);
      if (iVar1 != 0) {
        FUN_007c4000(iVar1);
        FUN_00f47380(iVar1);
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    *(undefined1 *)(param_1 + 0xc) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007bd5d0 @ 0x007bd5d0 (SporeApp(V2).c:574188) [vcall_this]
void FUN_007bd5d0(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_007b96d0(*(int *)(param_1 + 0x10));
    piVar2 = *(int **)(param_1 + 0x10);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if ((*(int *)(param_1 + 0x1c) != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    piVar2 = (int *)(*(int *)(param_1 + 0x1c) + 8);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  return;
}

// FUN_007bd640 @ 0x007bd640 (SporeApp(V2).c:574227) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_007bd640_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    if (*(int *)(param_1 + 0x2c) != 0) {
      FUN_00f47380(*(int *)(param_1 + 0x2c));
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_007bd5d0(*(int *)(param_1 + 0x30));
      piVar1 = *(int **)(param_1 + 0x30);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x30) = 0;
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_007c3ba0(*(int *)(param_1 + 0x14));
      iVar2 = *(int *)(param_1 + 0x14);
      if (iVar2 != 0) {
        FUN_007c4000(iVar2);
        FUN_00f47380(iVar2);
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    *(undefined1 *)(param_1 + 0xc) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007bd6b0 @ 0x007bd6b0 (SporeApp(V2).c:574262) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_007bd6b0_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    iVar1 = *(int *)(param_1 + 0x20);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x40) != 0) {
        FUN_007b96d0(*(int *)(iVar1 + 0x40));
        piVar2 = *(int **)(iVar1 + 0x40);
        if (piVar2 != (int *)0x0) {
          *(undefined4 *)(iVar1 + 0x40) = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar2 = *(int **)(param_1 + 0x20);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x20) = 0;
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_007c3ba0(*(int *)(param_1 + 0x18));
      iVar1 = *(int *)(param_1 + 0x18);
      if (iVar1 != 0) {
        FUN_007c4000(iVar1);
        FUN_00f47380(iVar1);
      }
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_007c3ba0(*(int *)(param_1 + 0x1c));
      iVar1 = *(int *)(param_1 + 0x1c);
      if (iVar1 != 0) {
        FUN_007c4000(iVar1);
        FUN_00f47380(iVar1);
      }
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    *(undefined1 *)(param_1 + 0xc) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007bd750 @ 0x007bd750 (SporeApp(V2).c:574312) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007bd750_ghidra(void *this, double param_1_, undefined4 param_2, undefined4 *param_3, double param_4_)
{
  GHIDRA_FRAME(0xc0);
  float param_1 = (float)param_1_;
  float param_4 = (float)param_4_;
  extern uint LAB_01214f38();
  undefined4 stack0xffffff6c;
  undefined4 stack0xffffff74;
  uint uVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  short sVar12;
  void *pvVar13;
  ushort uVar14;
  undefined4 uVar15;
  ushort uVar16;
  int in_stack_ffffff34;
  int in_stack_ffffff38;
  int in_stack_ffffff3c;
  int in_stack_ffffff40;
#define puStack_bc GHIDRA_FVAR(undefined4 *, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define pvStack_b4 GHIDRA_FVAR(void *, 0xb4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define puStack_ac GHIDRA_FVAR(undefined4 *, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
  undefined4 *puVar17;
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define pvStack_44 GHIDRA_FVAR(void *, 0x44)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01214f38;
  pvStack_c = ExceptionList;
  fStack_a4 = 1.1373078e-38;
  ExceptionList = &pvStack_c;
  FUN_007c50b0(*(void **)((int)this + 0x18),(float *)*param_3,'\0','\0');
  local_2c = (undefined4 *)0x0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  SP_cViewer_SetClearColor(*(void **)((int)this + 0x18),&local_2c);
  bVar6 = FUN_006a25a0(DAT_015fd918,0x5c8af84);
  if (bVar6) {
    fStack_a4 = 1.1373542e-38;
    FUN_007c50b0(*(void **)((int)this + 0x1c),*(float **)((int)this + 0x18),'\0','\0');
    FUN_007c3c50(*(void **)((int)this + 0x1c),7);
    uVar1 = *(uint *)(*(int *)((int)this + 0x20) + 0x24);
    piVar7 = (int *)SP_Renderer();
    piVar7 = (int *)(**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
    fVar3 = (float)*(int *)(*(int *)((int)this + 0x20) + 0x24);
    if (*(int *)(*(int *)((int)this + 0x20) + 0x24) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    uVar8 = (uint)(int)ROUND(fVar3 * ((float)piVar7[1] / (float)*piVar7)) >> 1;
    fStack_a8 = (float)(uVar1 >> 1);
    FUN_007c40c0(*(void **)((int)this + 0x18),&fStack_b8,&puStack_bc);
    fStack_b8 = fStack_b8 * 0.5;
    puStack_bc = (undefined4 *)ghidra_f2p((ghidra_p2f((void *)(puStack_bc)) * 0.5));
    FUN_007c4b00(*(void **)((int)this + 0x18),fStack_b8,ghidra_p2f((void *)(puStack_bc)));
    uVar5 = local_28;
    puStack_ac = (undefined4 *)0x0;
    uStack_74 = 0;
    uStack_70 = 0x3f800000;
    uStack_6c = 0x3f800000;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    local_5c = 0;
    local_58 = 0;
    do {
      fVar3 = (float)(int)puStack_ac;
      if ((int)puStack_ac < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      iVar9 = (int)puStack_ac * (int)fStack_a8;
      fStack_a4 = 1.0 - (fVar3 + fVar3);
      pvStack_b4 = (void *)0x0;
      puVar17 = puStack_ac;
      do {
        fVar3 = (float)(int)pvStack_b4;
        if ((int)pvStack_b4 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        FUN_007c4ad0(*(void **)((int)this + 0x18),fStack_a4 * fStack_b8,
                     -(1.0 - (fVar3 + fVar3)) * ghidra_p2f((void *)(puStack_bc)));
        FUN_007c4be0(*(void **)((int)this + 0x18),(undefined4 *)(*(int *)((int)this + 0x20) + 0x18))
        ;
        FUN_007c3c50(*(void **)((int)this + 0x18),7);
        uStack_84 = *(undefined4 *)((int)this + 0x18);
        uStack_80 = 0;
        uStack_7c = 0;
        uStack_78 = 0;
        piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x14) + 0x13c))((void *)(*(int *)((int)this + 0x14)));
        uVar4 = uStack_30;
        puVar10 = &uStack_84;
        uVar15 = uStack_30;
        (**(code **)(*piVar7 + 0xc))((void *)(piVar7), uStack_34,uStack_30,puVar10,uVar5);
        uVar14 = (ushort)uVar15;
        uVar16 = (ushort)puVar10;
        piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x13c))((void *)(*(int *)((int)this + 0x10)));
        pvVar13 = pvStack_44;
        (**(code **)(*piVar7 + 0xc))((void *)(piVar7), pvStack_44,uVar4,&stack0xffffff6c);
        sVar12 = (short)pvVar13;
        if (*(int *)(*(int *)((int)this + 0x20) + 0x54) != 0) {
          (**(code **)(**(int **)(*(int *)((int)this + 0x20) + 0x54) + 0xc))
                    ((void *)(*(int *)(*(int *)((int)this + 0x20) + 0x54)), local_54,uVar4,&fStack_a4,uVar5);
        }
        piVar7 = (int *)SP_Renderer();
        (**(code **)(*piVar7 + 0x40))((void *)(piVar7), uVar5,0x12,0x12,&fStack_a4,1,0);
        iVar11 = *(int *)((int)this + 0x20);
        if (*(int *)(iVar11 + 0x40) != 0) {
          iVar2 = **(int **)(*(int *)(iVar11 + 0x40) + 0xc);
          *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar11 + 0x18);
          *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar11 + 0x1c);
          FUN_007b49f0(*(void **)(*(int *)((int)this + 0x20) + 0x40),uStack_6c,uVar4,&puStack_bc,
                       uVar5);
        }
        FUN_007c4be0(*(void **)((int)this + 0x1c),(undefined4 *)(*(int *)((int)this + 0x20) + 0x10))
        ;
        FUN_007c5310(*(void **)((int)this + 0x1c),uVar16,sVar12 * uVar14,(ushort)uVar5,uVar14);
        puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Graphics",0);
        if (puVar10 == (undefined4 *)0x0) {
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = (int *)FUN_007b8550(puVar10);
        }
        if (piVar7 != (int *)0x0) {
          (**(code **)*piVar7)((void *)(piVar7));
        }
        uStack_74 = 0;
        FUN_007b9420(piVar7,0);
        piVar7[3] = -0x77ab609c;
        iVar11 = *(int *)((int)this + 0x20);
        piVar7[4] = *(int *)(iVar11 + 0x18);
        piVar7[5] = *(int *)(iVar11 + 0x1c);
        iVar11 = *(int *)((int)this + 0x20);
        piVar7[7] = *(int *)(iVar11 + 0x10);
        piVar7[8] = *(int *)(iVar11 + 0x14);
        piVar7[0xf] = in_stack_ffffff34;
        piVar7[0x10] = in_stack_ffffff38;
        piVar7[0x11] = in_stack_ffffff3c;
        piVar7[0x12] = in_stack_ffffff40;
        piVar7[0x13] = (int)puStack_ac;
        piVar7[0x14] = (int)fStack_a8;
        piVar7[0x15] = (int)fStack_a4;
        piVar7[0x16] = uVar8;
        piVar7[0x1b] = iVar9;
        piVar7[0x1c] = (int)puVar17;
        piVar7[0x1d] = 0x3f99999a;
        piVar7[0x1e] = 0x3f800000;
        *(undefined1 *)(piVar7 + 0x2a) = 1;
        uStack_84 = 0;
        uStack_80 = 0;
        (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0,0,&stack0xffffff74,uVar5);
        if ((char)piVar7[0x20] != '\0') {
          if (piVar7[0xe] != 0) {
            FUN_007c3ba0(piVar7[0xe]);
            iVar11 = piVar7[0xe];
            if (iVar11 != 0) {
              FUN_007c4000(iVar11);
              FUN_00f47380(iVar11);
            }
            piVar7[0xe] = 0;
          }
          if (piVar7[6] != 0) {
            piVar7[6] = 0;
          }
          if (piVar7[9] != piVar7[10]) {
            piVar7[10] = piVar7[10] + (piVar7[10] - piVar7[9] >> 3) * -8;
          }
          *(undefined1 *)(piVar7 + 0x20) = 0;
        }
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
        pvStack_b4 = (void *)((int)pvStack_b4 + 1);
        uStack_3c = 0xffffffff;
      } while (pvStack_b4 < (void *)0x2);
      puStack_ac = (undefined4 *)((int)puStack_ac + 1);
      param_2 = uStack_30;
    } while (puStack_ac <= &DAT_00000001);
  }
  else {
    FUN_007c4be0(*(float **)((int)this + 0x18),(undefined4 *)(*(int *)((int)this + 0x20) + 0x10));
    FUN_007c3c50(*(void **)((int)this + 0x18),7);
    local_5c = *(undefined4 *)((int)this + 0x18);
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x14) + 0x13c))((void *)(*(int *)((int)this + 0x14)));
    fStack_a4 = param_1;
    fStack_a8 = 1.1373304e-38;
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7));
    fStack_a8 = 1.1373322e-38;
    piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x13c))((void *)(*(int *)((int)this + 0x10)));
    fStack_a8 = param_4;
    puStack_ac = &uStack_6c;
    uStack_b0 = param_2;
    pvStack_b4 = pvStack_c;
    fStack_b8 = 1.1373356e-38;
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7));
    piVar7 = *(int **)(*(int *)((int)this + 0x20) + 0x54);
    if (piVar7 != (int *)0x0) {
      fStack_b8 = param_4;
      puStack_bc = &uStack_7c;
      (**(code **)(*piVar7 + 0xc))((void *)(piVar7), uStack_1c,param_2);
    }
    fStack_b8 = 1.1373408e-38;
    piVar7 = (int *)SP_Renderer();
    fStack_b8 = 0.0;
    puStack_bc = (undefined4 *)0x1;
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), param_4,0x12,0x12,&uStack_7c);
    iVar9 = *(int *)((int)this + 0x20);
    if (*(int *)(iVar9 + 0x40) != 0) {
      iVar11 = **(int **)(*(int *)(iVar9 + 0x40) + 0xc);
      *(undefined4 *)(iVar11 + 0x1c) = *(undefined4 *)(iVar9 + 0x10);
      *(undefined4 *)(iVar11 + 0x20) = *(undefined4 *)(iVar9 + 0x14);
      FUN_007b49f0(*(void **)(*(int *)((int)this + 0x20) + 0x40),uStack_34,param_2,&stack0xffffff6c,
                   param_4);
    }
  }
  FUN_007b3090((int)this);
  FUN_007b8cb0(this,uStack_34,param_2,local_2c);
  ExceptionList = pvStack_44;
  return;
}
#undef puStack_bc
#undef fStack_b8
#undef pvStack_b4
#undef uStack_b0
#undef puStack_ac
#undef fStack_a8
#undef fStack_a4
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef pvStack_44
#undef uStack_3c
#undef uStack_34
#undef uStack_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef uStack_1c
#undef pvStack_c
#undef puStack_8
#undef uStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007bdd70 @ 0x007bdd70 (SporeApp(V2).c:574569) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_007bdd70_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    iVar1 = *(int *)(param_1 + 0x18);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x24) != 0) {
        FUN_007b96d0(*(int *)(iVar1 + 0x24));
        piVar2 = *(int **)(iVar1 + 0x24);
        if (piVar2 != (int *)0x0) {
          *(undefined4 *)(iVar1 + 0x24) = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar2 = *(int **)(param_1 + 0x18);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x18) = 0;
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_007c3ba0(*(int *)(param_1 + 0x14));
      iVar1 = *(int *)(param_1 + 0x14);
      if (iVar1 != 0) {
        FUN_007c4000(iVar1);
        FUN_00f47380(iVar1);
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    *(undefined1 *)(param_1 + 0xc) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007bdde0 @ 0x007bdde0 (SporeApp(V2).c:574608) [vcall_this]
void FUN_007bdde0(int param_1)
{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x78) != '\0') {
    if (*(int *)(param_1 + 0x60) != 0) {
      FUN_007b96d0(*(int *)(param_1 + 0x60));
    }
    piVar1 = *(int **)(param_1 + 0x90);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x90) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
    *(undefined1 *)(param_1 + 0x78) = 0;
  }
  return;
}

// FUN_007be430 @ 0x007be430 (SporeApp(V2).c:574629) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#undef DAT_01635640
#undef DAT_01635644
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_01635640 (*(float *)GIMG(0x1635640))
#define DAT_01635644 (*(float *)GIMG(0x1635644))
void FUN_007be430_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_007be891();
  extern uint LAB_01214f8a();
  float fVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  code *pcVar12;
  undefined4 unaff_EBX;
  int *unaff_ESI;
  float fVar13;
  float fVar14;
  int *unaff_retaddr;
#define uStack_8c GHIDRA_FVAR(int *, 0x8c)
#define local_88 GHIDRA_FVAR(uint, 0x88)
#define pfStack_84 GHIDRA_FVAR(float *, 0x84)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_7c GHIDRA_FVAR(int *, 0x7c)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined1, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01214f8a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  bVar2 = FUN_006a25a0(DAT_015fd918,0x5cb6033);
  uStack_8c = (int *)CONCAT13(bVar2,(undefined3)uStack_8c);
  local_80 = (int *)CONCAT31(GHIDRA_PART(uint3, local_80, 1),!bVar2);
  FUN_007b26a0(this,*(undefined4 *)(param_2 + 8),'\x01');
  local_7c = (int *)DoAllocateBuckets_e68c90(0x34,"Graphics",0);
  if (local_7c == (int *)0x0) {
    local_7c = (int *)0x0;
  }
  else {
    local_7c[1] = (int)&PTR_FUN_013ec458;
    local_7c[2] = 0;
    *local_7c = (int)&PTR_FUN_0140ffe0;
    local_7c[1] = (int)&PTR_LAB_0140ffd0;
    local_7c[3] = 0;
    local_7c[4] = 0;
    local_7c[5] = 0;
    *(undefined1 *)(local_7c + 8) = 0;
    local_7c[9] = 0;
    local_7c[10] = 0;
    local_7c[0xb] = 0;
    local_7c[0xc] = 0;
  }
  if (local_7c != (int *)0x0) {
    (**(code **)*local_7c)((void *)(local_7c));
  }
  local_4 = 0;
  if ((char)local_7c[8] == '\0') {
    *(undefined1 *)(local_7c + 8) = 1;
    local_7c[10] = 0;
  }
  FUN_007ba350(this,*(int *)(param_2 + 0x40),local_7c,(int *)&DAT_00000001,local_80,DAT_01635640,
               DAT_01635644,(int *)0x0);
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Graphics",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = &PTR_FUN_013ec458;
    puVar3[2] = 0;
    *puVar3 = &PTR_FUN_0140fdd4;
    puVar3[1] = &PTR_LAB_0140fdc4;
    *(undefined1 *)(puVar3 + 3) = 0;
    puVar3[4] = 0;
    puVar3[6] = 0xffffffff;
    puVar3[7] = 0xffffffff;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
  }
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)((void *)(puVar3));
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  piVar4 = (int *)DoAllocateBuckets_e68c90(0x30,"Graphics",0);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4[1] = 0;
    *piVar4 = (int)&PTR_FUN_0140fdac;
    piVar4[2] = -1;
    piVar4[3] = -1;
    piVar4[4] = 0;
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  piVar5 = (int *)FUN_0067dd40();
  (**(code **)(*piVar5 + 0xe4))((void *)(piVar5));
  piVar4[2] = (int)piVar4;
  piVar4[3] = -1;
  piVar5 = (int *)piVar4[4];
  if (local_7c != piVar5) {
    (**(code **)*local_7c)((void *)(local_7c));
    piVar4[4] = (int)local_7c;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  piVar4[5] = *(int *)(param_2 + 0xc);
  piVar4[8] = *(int *)(param_2 + 0x18);
  piVar4[9] = *(int *)(param_2 + 0x14);
  piVar4[6] = *(int *)(param_2 + 8);
  piVar4[7] = *(int *)(param_2 + 8);
  *(char *)(piVar4 + 10) = (char)((uint)unaff_EBX >> 0x18);
  piVar4[0xb] = *(int *)(param_2 + 0x40);
  iVar6 = DoAllocateBuckets_e68c90(0x174,"Graphics",0);
  GHIDRA_PART(uchar, puStack_8, 0) = 3;
  if (iVar6 == 0) {
    pfStack_84 = (float *)0x0;
  }
  else {
    pfStack_84 = (float *)FUN_007c3f70(iVar6);
  }
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),2);
  SP_cViewer_Init(pfStack_84,'\0');
  if (*(int *)(param_2 + 0x44) == 1) {
    pcVar12 = *(code **)(*local_7c + 0x50);
    iVar6 = param_2 + 0x1c;
    uVar10 = *(undefined4 *)(param_2 + 0xc);
    pfVar8 = (float *)(param_2 + 0x2c);
  }
  else {
    if (*(int *)(param_2 + 0x44) != 0) goto LAB_007be891;
    fStack_54 = 3.4028235e+38;
    fStack_50 = 3.4028235e+38;
    fStack_44 = -3.4028235e+38;
    iVar11 = *(int *)(param_2 + 0x30) - *(int *)(param_2 + 0x2c);
    fStack_4c = 3.4028235e+38;
    fStack_48 = -3.4028235e+38;
    fStack_40 = -3.4028235e+38;
    iVar6 = iVar11 >> 0x1f;
    local_88 = 0;
    if (iVar11 / 0x18 + iVar6 != iVar6) {
      pfVar7 = *(float **)(param_2 + 0x2c);
      fVar13 = -3.4028235e+38;
      fVar14 = 3.4028235e+38;
      pfVar8 = pfVar7 + 3;
      do {
        if (fVar14 <= fVar13) {
          fVar1 = *pfVar7;
          if (fVar1 < fVar14) {
            fVar14 = fVar1;
            fStack_54 = fVar1;
          }
          fVar1 = *pfVar8;
          if (fVar13 < fVar1) {
            fVar13 = fVar1;
            fStack_48 = fVar1;
          }
          if (pfVar8[-2] < fStack_50) {
            fStack_50 = pfVar8[-2];
          }
          if (fStack_44 < pfVar8[1]) {
            fStack_44 = pfVar8[1];
          }
          if (pfVar8[-1] < fStack_4c) {
            fStack_4c = pfVar8[-1];
          }
          if (fStack_40 < pfVar8[2]) {
            fStack_40 = pfVar8[2];
          }
        }
        else {
          fVar14 = *pfVar7;
          fStack_50 = pfVar7[1];
          fStack_4c = pfVar7[2];
          fVar13 = *pfVar8;
          fStack_44 = pfVar8[1];
          fStack_54 = fVar14;
          fStack_48 = fVar13;
          fStack_40 = pfVar8[2];
        }
        local_88 = local_88 + 1;
        pfVar7 = pfVar7 + 6;
        pfVar8 = pfVar8 + 6;
      } while (local_88 < (uint)((*(int *)(param_2 + 0x30) - *(int *)(param_2 + 0x2c)) / 0x18));
    }
    pcVar12 = *(code **)(*local_7c + 0x14);
    iVar6 = *(int *)(param_2 + 0x48);
    uVar10 = *(undefined4 *)(param_2 + 0xc);
    pfVar8 = &fStack_54;
  }
  (*pcVar12)(pfVar8,pfStack_84,uVar10,iVar6);
LAB_007be891: ;
  FUN_007b2ab0(uStack_8c,unaff_retaddr,pfStack_84,piVar4);
  FUN_007c3ba0((int)pfStack_84);
  if (pfStack_84 != (float *)0x0) {
    FUN_007c4000((int)pfStack_84);
    FUN_00f47380((int)pfStack_84);
  }
  piVar5 = (int *)DoAllocateBuckets_e68c90(0x28,"Graphics",0);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5[8] = 0;
    *piVar5 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar5[1] = 0;
    UNLOCK();
    *piVar5 = (int)&PTR_LAB_01452a28;
  }
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piVar5[2] = *(int *)(param_2 + 0x10);
  piVar5[4] = 0;
  piVar5[6] = (int)uStack_8c;
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),4);
  uStack_3c = 1;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_20 = 0;
  pvStack_1c = (void *)0x0;
  uStack_18 = 0;
  iStack_14 = 0;
  uStack_34 = 0;
  uStack_28 = 0x1c913db;
  uStack_38 = 4;
  piStack_24 = piVar5;
  piVar9 = (int *)SP_Renderer();
  iVar6 = *piVar9;
  uVar10 = (**(code **)(*uStack_8c + 0x10))((void *)(uStack_8c));
  (**(code **)(iVar6 + 0x78))(uVar10);
  GHIDRA_PART(uchar, iStack_14, 0) = 2;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))((void *)(piVar5));
  }
  GHIDRA_PART(uchar, iStack_14, 0) = 1;
  (**(code **)(*piVar4 + 8))((void *)(piVar4));
  iStack_14 = (uint)GHIDRA_PART(uint3, iStack_14, 1) << 8;
  (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  iStack_14 = 0xffffffff;
  (**(code **)(*uStack_8c + 4))((void *)(uStack_8c));
  ExceptionList = pvStack_1c;
  return;
}
#undef uStack_8c
#undef local_88
#undef pfStack_84
#undef local_80
#undef local_7c
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef piStack_24
#undef uStack_20
#undef pvStack_1c
#undef uStack_18
#undef iStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#undef DAT_01635640
#undef DAT_01635644
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_01635640 (*(undefined4 *)GIMG(0x1635640))
#define DAT_01635644 (*(undefined4 *)GIMG(0x1635644))

// FUN_007bea00 @ 0x007bea00 (SporeApp(V2).c:574900) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_007bea00_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_01214fda();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  float *this_00;
  undefined4 uVar5;
  float *pfVar6;
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(void *, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define pvStack_34 GHIDRA_FVAR(void *, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01214fda;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_50 = this;
  FUN_007b26a0(this,*(undefined4 *)(param_2 + 8),'\x01');
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x34,"Graphics",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[1] = (int)&PTR_FUN_013ec458;
    piVar1[2] = 0;
    *piVar1 = (int)&PTR_FUN_0140ffe0;
    piVar1[1] = (int)&PTR_LAB_0140ffd0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
    *(undefined1 *)(piVar1 + 8) = 0;
    piVar1[9] = 0;
    piVar1[10] = 0;
    piVar1[0xb] = 0;
    piVar1[0xc] = 0;
  }
  local_4c = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  local_4 = 0;
  if ((char)piVar1[8] == '\0') {
    *(undefined1 *)(piVar1 + 8) = 1;
    piVar1[10] = 0;
  }
  FUN_007ba350(this,*(int *)(param_2 + 0x3c),piVar1,(int *)&DAT_00000001,(int *)0x0,
               *(float *)(param_2 + 0x40),*(float *)(param_2 + 0x44),*(int **)(param_2 + 0x48));
  local_48 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Graphics",0);
  if (local_48 == (undefined4 *)0x0) {
    local_48 = (undefined4 *)0x0;
  }
  else {
    local_48[1] = &PTR_FUN_013ec458;
    local_48[2] = 0;
    *local_48 = &PTR_FUN_0140fdf8;
    local_48[1] = &PTR_LAB_0140fde8;
    *(undefined1 *)(local_48 + 3) = 0;
    local_48[4] = 0;
    local_48[6] = 0xffffffff;
    local_48[7] = 0xffffffff;
    local_48[0xb] = 0;
    local_48[0xc] = 0;
  }
  if (local_48 != (undefined4 *)0x0) {
    (**(code **)*local_48)((void *)(local_48));
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x34,"Graphics",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[1] = 0;
    *piVar2 = (int)&PTR_FUN_0140fedc;
    piVar2[2] = -1;
    piVar2[3] = -1;
    piVar2[4] = 0;
    piVar2[7] = 0;
  }
  local_44 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  local_40 = -1;
  local_3c = (int *)0xffffffff;
  piVar3 = (int *)FUN_0067dd40();
  (**(code **)(*piVar3 + 0xe4))((void *)(piVar3));
  piVar2[2] = (int)local_44;
  piVar2[3] = local_40;
  piVar3 = (int *)piVar2[4];
  if (piVar1 != piVar3) {
    (**(code **)*piVar1)((void *)(piVar1));
    piVar2[4] = (int)piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar2[5] = *(int *)(param_2 + 8);
  piVar2[6] = *(int *)(param_2 + 8);
  FUN_00576650(piVar2 + 7,*(int *)(param_2 + 0x14));
  piVar2[9] = *(int *)(param_2 + 0x50);
  piVar2[8] = *(int *)(param_2 + 0x4c);
  piVar2[10] = *(int *)(param_2 + 0x18);
  piVar2[0xb] = *(int *)(param_2 + 0x1c);
  piVar2[0xc] = *(int *)(param_2 + 0x20);
  iVar4 = DoAllocateBuckets_e68c90(0x174,"Graphics",0);
  GHIDRA_PART(uchar, puStack_8, 0) = 3;
  if (iVar4 == 0) {
    this_00 = (float *)0x0;
  }
  else {
    this_00 = (float *)FUN_007c3f70(iVar4);
  }
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),2);
  SP_cViewer_Init(this_00,'\0');
  pfVar6 = this_00;
  (**(code **)(*piStack_54 + 0x50))
            ((void *)(piStack_54), param_2 + 0x28,this_00,*(undefined4 *)(param_2 + 0xc),param_2 + 0x18);
  FUN_007b2ca0(piStack_14,piStack_18,this_00,piVar2);
  FUN_007c3ba0((int)this_00);
  if (this_00 != (float *)0x0) {
    FUN_007c4000((int)this_00);
    FUN_00f47380((int)this_00);
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x28,"Graphics",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[8] = 0;
    *piVar1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    *piVar1 = (int)&PTR_LAB_01452a28;
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1[2] = *(int *)(param_2 + 0x10);
  piVar1[4] = 1;
  piVar1[6] = (int)piStack_14;
  piStack_20 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_20, 1),4);
  piStack_54 = (int *)0x1;
  local_48 = (undefined4 *)0x0;
  local_44 = (int *)0x0;
  uStack_38 = 0;
  pvStack_34 = (void *)0x0;
  uStack_30 = 0;
  iStack_2c = 0;
  local_4c = (int *)((uint)local_4c & 0xffffff00);
  local_40 = 0x1c913db;
  local_50 = (void *)0x4;
  local_3c = piVar1;
  piStack_18 = (int *)SP_Renderer();
  iVar4 = *piStack_18;
  uVar5 = (**(code **)(*piStack_14 + 0x10))((void *)(piStack_14), 0,&piStack_54);
  (**(code **)(iVar4 + 0x78))(uVar5);
  GHIDRA_PART(uchar, iStack_2c, 0) = 2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  GHIDRA_PART(uchar, iStack_2c, 0) = 1;
  (**(code **)(*piVar2 + 8))((void *)(piVar2));
  iStack_2c = (uint)GHIDRA_PART(uint3, iStack_2c, 1) << 8;
  (**(code **)(*piStack_20 + 4))((void *)(piStack_20));
  iStack_2c = 0xffffffff;
  (**(code **)((int)*pfVar6 + 4))();
  ExceptionList = pvStack_34;
  return;
}
#undef piStack_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef uStack_38
#undef pvStack_34
#undef uStack_30
#undef iStack_2c
#undef piStack_20
#undef piStack_18
#undef piStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007bedb0 @ 0x007bedb0
/* GHIDRA-STUB: body failed to compile as C: called object is not a function or function pointer @@ (*pcRam53415347)(); */
void FUN_007bedb0_ghidra(void *this)
{
  ghidra_unimplemented("FUN_007bedb0_ghidra");
}
#if 0
  int iVar1;
  float fVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int in_stack_00000010;
  int *piStack_ac;
  int *piStack_a8;
  int *piStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  char *pcStack_8c;
  int **ppiStack_88;
  uint uStack_84;
  uint uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int *piStack_70;
  int *piStack_4c;
  int *local_48;
  int *piStack_44;
  int *piStack_40;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01215010;
  pvStack_c = ExceptionList;
  uVar5 = *(uint *)(in_stack_00000010 + 8);
  if (0x400 < uVar5) {
    fVar2 = (float)(int)uVar5;
    if ((int)uVar5 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    local_48 = (int *)(fVar2 * 0.0009765625);
    uVar4 = (uint)ROUND((float)local_48);
    if ((float)(int)uVar4 < (float)local_48) {
      uVar4 = uVar4 + 1;
    }
    uVar5 = (uVar5 % uVar4 + uVar5) / uVar4;
  }
  piStack_70 = (int *)0x7bee44;
  ExceptionList = &pvStack_c;
  piVar6 = (int *)SP_Renderer();
  piStack_70 = (int *)0x7bee4d;
  piVar6 = (int *)(**(code **)(*piVar6 + 0x1c))();
  fVar2 = (float)(int)uVar5;
  if ((int)uVar5 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  uStack_80 = (uint)ROUND(fVar2 * ((float)piVar6[1] / (float)*piVar6));
  piStack_70 = (int *)0x0;
  uStack_74 = 0xffffffff;
  uStack_78 = 0;
  iStack_7c = 0x15;
  ppiStack_88 = &local_48;
  pcStack_8c = (char *)0x7beeb2;
  uStack_84 = uVar5;
  puVar7 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x10b4) + 0x10))();
  *(undefined4 *)((int)this + 0x34) = *puVar7;
  *(undefined4 *)((int)this + 0x38) = puVar7[1];
  uStack_90 = puVar7[1];
  uStack_94 = *puVar7;
  pcStack_8c = "CSALargeRTT";
  piStack_98 = (int *)0x7beed6;
  (**(code **)(**(int **)((int)this + 0x10b4) + 0x48))();
  iVar1 = iStack_7c;
  piStack_98 = (int *)0x0;
  puVar7 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x10b4) + 0x10))();
  *(undefined4 *)((int)this + 0x3c) = *puVar7;
  *(undefined4 *)((int)this + 0x40) = puVar7[1];
  piVar6 = (int *)puVar7[1];
  (**(code **)(**(int **)((int)this + 0x10b4) + 0x48))();
  bVar3 = FUN_006a25a0(DAT_015fd918,0x5c8af84);
  if (bVar3) {
    puVar7 = (undefined4 *)
             (**(code **)(**(int **)((int)this + 0x10b4) + 0x10))(&piStack_98,800,600,0x15);
    *(undefined4 *)((int)this + 0x44) = *puVar7;
    *(undefined4 *)((int)this + 0x48) = puVar7[1];
    (**(code **)(**(int **)((int)this + 0x10b4) + 0x48))(*puVar7,puVar7[1],"CSAAntiAliasRTT");
  }
  piStack_a8 = (int *)0x0;
  if (iVar1 != 0) {
    piVar8 = (int *)DoAllocateBuckets_e68c90(0x34,"Graphics",0);
    if (piVar8 != (int *)0x0) {
      piVar8[1] = (int)&PTR_FUN_013ec458;
      piVar8[2] = 0;
      *piVar8 = (int)&PTR_FUN_0140ffe0;
      piVar8[1] = (int)&PTR_LAB_0140ffd0;
      piVar8[3] = 0;
      piVar8[4] = 0;
      piVar8[5] = 0;
      *(undefined1 *)(piVar8 + 8) = 0;
      piVar8[9] = 0;
      piVar8[10] = 0;
      piVar8[0xb] = 0;
      piVar8[0xc] = 0;
      (**(code **)*piVar8)();
      piStack_a8 = piVar8;
    }
    if ((char)piStack_a8[8] == '\0') {
      *(undefined1 *)(piStack_a8 + 8) = 1;
      piStack_a8[10] = 0;
    }
    FUN_007ba350(this,iVar1,piStack_a8,(int *)0x0,(int *)0x0,DAT_01635640,DAT_01635644,(int *)0x0);
  }
  piStack_ac = (int *)DoAllocateBuckets_e68c90(0x24,"Graphics",0);
  if (piStack_ac == (int *)0x0) {
    piStack_ac = (int *)0x0;
  }
  else {
    piStack_ac[1] = (int)&PTR_FUN_013ec458;
    piStack_ac[2] = 0;
    *piStack_ac = (int)&PTR_FUN_0140fe1c;
    piStack_ac[1] = (int)&PTR_LAB_0140fe0c;
    *(undefined1 *)(piStack_ac + 3) = 0;
    piStack_ac[4] = 0;
    piStack_ac[5] = 0;
    piStack_ac[8] = 0;
  }
  if (piStack_ac != (int *)0x0) {
    (**(code **)*piStack_ac)();
  }
  piVar8 = (int *)DoAllocateBuckets_e68c90(0x58,"Graphics",0);
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8[1] = 0;
    *piVar8 = (int)&PTR_FUN_0140ffb0;
    piVar8[2] = -1;
    piVar8[3] = -1;
    piVar8[4] = -1;
    piVar8[5] = -1;
    piVar8[6] = -1;
    piVar8[7] = -1;
    piVar8[10] = 2;
    *(undefined1 *)(piVar8 + 0xf) = 0;
    piVar8[0x10] = 0;
    piVar8[0x11] = (int)&_Src_01667bac;
    piVar8[0x12] = (int)&_Src_01667bac;
    piVar8[0x13] = (int)&DAT_01667bae;
    piVar8[0x15] = 0;
  }
  piStack_98 = piVar8;
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 4))();
  }
  piVar8[2] = *(int *)((int)this + 0x34);
  piVar8[3] = *(int *)((int)this + 0x38);
  piVar8[4] = *(int *)((int)this + 0x3c);
  piVar8[5] = *(int *)((int)this + 0x40);
  piVar8[6] = *(int *)((int)this + 0x44);
  piVar8[7] = *(int *)((int)this + 0x48);
  piVar9 = (int *)piVar8[0x10];
  if (piStack_a8 != piVar9) {
    if (piStack_a8 != (int *)0x0) {
      (**(code **)*piStack_a8)();
    }
    piVar8[0x10] = (int)piStack_a8;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))();
    }
  }
  piVar8[8] = uVar5;
  piVar8[9] = 0x15;
  piVar8[10] = 0;
  *(undefined1 *)(piVar8 + 0xf) = 0;
  piVar8[0xb] = *(int *)((int)piStack_40 + 0x18);
  piVar8[0xc] = *(int *)((int)piStack_40 + 0x1c);
  piVar8[0xe] = *(int *)((int)piStack_40 + 0x24);
  piVar8[0xd] = *(int *)((int)piStack_40 + 0x20);
  FUN_0041e050(piVar8 + 0x11,&DAT_013f5c04);
  piVar9 = (int *)piVar8[0x15];
  if (piStack_44 != piVar9) {
    if (piStack_44 != (int *)0x0) {
      (**(code **)*piStack_44)();
    }
    piVar8[0x15] = (int)piStack_44;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))();
    }
  }
  FUN_007b2f40(piStack_ac,piStack_4c,local_48,piVar8);
  piVar9 = (int *)DoAllocateBuckets_e68c90(0x28,"Graphics",0);
  if (piVar9 == (int *)0x0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9[8] = 0;
    *piVar9 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar9[1] = 0;
    UNLOCK();
    *piVar9 = (int)&PTR_LAB_01452a28;
  }
  piStack_44 = piVar9;
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 4))();
  }
  piVar9[2] = *(int *)((int)piStack_40 + 0x10);
  piVar9[4] = 2;
  piVar9[6] = (int)piStack_ac;
  ppiStack_88 = (int **)0x1;
  iStack_7c = 0;
  uStack_78 = 0;
  uStack_80 = uStack_80 & 0xffffff00;
  uStack_74 = 0x1c913db;
  uStack_84 = 6;
  piStack_70 = piVar9;
  piStack_40 = (int *)SP_Renderer();
  iVar1 = *piStack_40;
  (**(code **)(*piStack_ac + 0x10))();
  (**(code **)(iVar1 + 0x78))();
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 8))();
  }
  (**(code **)(*piVar8 + 8))();
  (**(code **)(*piVar6 + 4))();
  (*pcRam53415347)();
  ExceptionList = (void *)0x0;
  return;
#endif

// FUN_007bf610 @ 0x007bf610 (SporeApp(V2).c:575326) [vcall_this]
void FUN_007bf610(void *this, int param_1)
{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 0: ;
    FUN_007bd540(*(int *)(param_1 + 0x18));
    break;
  case 1: ;
    FUN_007bd640(*(int *)(param_1 + 0x18));
    break;
  case 2: ;
    FUN_007bd6b0(*(int *)(param_1 + 0x18));
    break;
  case 3: ;
    FUN_007bdd70(*(int *)(param_1 + 0x18));
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), uVar1,0,0);
  piVar2 = (int *)FUN_0067dda0();
  if (*(int *)((int)this + 0x18) != -1) {
    (**(code **)(*piVar2 + 0x14))
              ((void *)(piVar2), *(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0x18));
  }
  if (*(int *)((int)this + 0x20) != -1) {
    (**(code **)(*piVar2 + 0x14))
              ((void *)(piVar2), *(undefined4 *)((int)this + 0x1c),*(undefined4 *)((int)this + 0x20));
  }
  if (*(int *)((int)this + 0x28) != -1) {
    (**(code **)(*piVar2 + 0x14))
              ((void *)(piVar2), *(undefined4 *)((int)this + 0x24),*(undefined4 *)((int)this + 0x28));
  }
  if (*(int *)((int)this + 0x30) != -1) {
    (**(code **)(*piVar2 + 0x14))
              ((void *)(piVar2), *(undefined4 *)((int)this + 0x2c),*(undefined4 *)((int)this + 0x30));
  }
  if (*(int *)((int)this + 0x38) != -1) {
    (**(code **)(*piVar2 + 0x14))
              ((void *)(piVar2), *(undefined4 *)((int)this + 0x34),*(undefined4 *)((int)this + 0x38));
  }
  if (*(int *)((int)this + 0x40) != -1) {
    (**(code **)(*piVar2 + 0x14))
              ((void *)(piVar2), *(undefined4 *)((int)this + 0x3c),*(undefined4 *)((int)this + 0x40));
  }
  if (*(int *)((int)this + 0x48) != -1) {
    (**(code **)(*piVar2 + 0x14))
              ((void *)(piVar2), *(undefined4 *)((int)this + 0x44),*(undefined4 *)((int)this + 0x48));
  }
  return;
}

// FUN_007bf720 @ 0x007bf720 (SporeApp(V2).c:575382) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_007bf720_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01215058();
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined1, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define pvStack_18 GHIDRA_FVAR(void *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01215058;
  pvStack_c = ExceptionList;
  iVar1 = *(int *)(param_1 + 0x18);
  iVar2 = *(int *)(param_1 + 0x20);
  iVar3 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    iVar8 = *(int *)((int)this + 0x10e4);
LAB_007bf76c: ;
    ExceptionList = &pvStack_c;
    if (*(char *)(iVar8 + 0x78) != '\0') {
      ExceptionList = &pvStack_c;
      if (*(int *)(iVar8 + 0x60) != 0) {
        ExceptionList = &pvStack_c;
        FUN_007b96d0(*(int *)(iVar8 + 0x60));
      }
      piVar4 = *(int **)(iVar8 + 0x90);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)(iVar8 + 0x90) = 0;
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
      *(undefined1 *)(iVar8 + 0x78) = 0;
    }
  }
  else {
    if (iVar2 == 1) {
      iVar8 = *(int *)((int)this + 0x10e8);
      goto LAB_007bf76c;
    }
    ExceptionList = &pvStack_c;
    if (iVar2 == 2) {
      ExceptionList = &pvStack_c;
      FUN_007bdde0(*(int *)((int)this + 0x10ec));
    }
  }
  piVar4 = (int *)DoAllocateBuckets_e68c90(0x30,"Graphics",0);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4[10] = 0;
    *piVar4 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar4[1] = 0;
    UNLOCK();
    *piVar4 = (int)&PTR_LAB_01452a28;
  }
  piStack_3c = piVar4;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4[2] = iVar3;
  piVar4[4] = 0;
  piVar4[6] = iVar1;
  uStack_4 = 0;
  uStack_34 = 0;
  uStack_30 = 1;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  pvStack_18 = (void *)0x0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_38 = 4;
  if (iVar1 == 1) {
    if (iVar2 == 0) {
      piVar4[8] = 1;
      iVar1 = *(int *)((int)this + 0x10e8);
      piVar7 = *(int **)(iVar1 + 0x90);
      if (piVar4 != piVar7) {
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        *(int **)(iVar1 + 0x90) = piVar4;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 8))((void *)(piVar7));
        }
      }
      piVar7 = *(int **)((int)this + 0x10e8);
      piVar5 = (int *)SP_Renderer();
      iVar1 = *piVar5;
      uVar6 = (**(code **)(*piVar7 + 0x10))((void *)(piVar7), 0,&uStack_38);
      (**(code **)(iVar1 + 0x78))(uVar6);
      goto LAB_007bf98d;
    }
  }
  else if (iVar1 == 2) {
    if (iVar2 == 0) {
      piVar4[8] = 1;
      iVar1 = *(int *)((int)this + 0x10e8);
      piVar7 = *(int **)(iVar1 + 0x90);
      if (piVar4 != piVar7) {
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        *(int **)(iVar1 + 0x90) = piVar4;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 8))((void *)(piVar7));
        }
      }
      piVar7 = *(int **)((int)this + 0x10e8);
      piVar5 = (int *)SP_Renderer();
      iVar1 = *piVar5;
      uVar6 = (**(code **)(*piVar7 + 0x10))((void *)(piVar7), 0,&uStack_38);
      (**(code **)(iVar1 + 0x78))(uVar6);
      goto LAB_007bf98d;
    }
    if (iVar2 == 1) {
      piVar4[8] = 2;
      FUN_005766e0((void *)(*(int *)((int)this + 0x10ec) + 0x90),(int *)&piStack_3c);
      piVar7 = *(int **)((int)this + 0x10ec);
      piVar5 = (int *)SP_Renderer();
      iVar1 = *piVar5;
      uVar6 = (**(code **)(*piVar7 + 0x10))((void *)(piVar7), 0,&uStack_38);
      (**(code **)(iVar1 + 0x78))(uVar6);
      goto LAB_007bf98d;
    }
  }
  piVar7 = (int *)SP_MessageServer();
  (**(code **)(*piVar7 + 0x18))((void *)(piVar7), iVar3,0,0,0);
LAB_007bf98d: ;
  uStack_10 = 0xffffffff;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  ExceptionList = pvStack_18;
  return;
}
#undef piStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef pvStack_18
#undef uStack_14
#undef uStack_10
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_007bfaa0 @ 0x007bfaa0 (SporeApp(V2).c:575583) [ci_lift, frame, ramvar, vcall_this]
#undef DAT_016f923c
#undef DAT_016f96a0
#undef DAT_016fa380
#undef DAT_016fa38c
#undef _DAT_016fa4f0
#undef _DAT_016fa500
#undef _DAT_016fa510
#undef _DAT_016fa520
#undef fRam016fa4f4
#undef fRam016fa4f8
#undef fRam016fa504
#undef fRam016fa508
#undef fRam016fa514
#undef fRam016fa518
#undef uRam016fa4fc
#undef uRam016fa50c
#undef uRam016fa51c
#undef uRam016fa524
#undef uRam016fa528
#undef uRam016fa52c
#define DAT_016f923c (*(undefined4 *)GIMG(0x16f923c))
#define DAT_016f96a0 (*(float *)GIMG(0x16f96a0))
#define DAT_016fa380 (*(undefined4 * *)GIMG(0x16fa380))
#define DAT_016fa38c (*(undefined4 *)GIMG(0x16fa38c))
#define _DAT_016fa4f0 (*(undefined4 *)GIMG(0x16fa4f0))
#define _DAT_016fa500 (*(undefined4 *)GIMG(0x16fa500))
#define _DAT_016fa510 (*(undefined4 *)GIMG(0x16fa510))
#define _DAT_016fa520 (*(undefined4 *)GIMG(0x16fa520))
#define fRam016fa4f4 (*(float *)GIMG(0x16fa4f4))
#define fRam016fa4f8 (*(float *)GIMG(0x16fa4f8))
#define fRam016fa504 (*(float *)GIMG(0x16fa504))
#define fRam016fa508 (*(float *)GIMG(0x16fa508))
#define fRam016fa514 (*(float *)GIMG(0x16fa514))
#define fRam016fa518 (*(float *)GIMG(0x16fa518))
#define uRam016fa4fc (*(undefined4 *)GIMG(0x16fa4fc))
#define uRam016fa50c (*(undefined4 *)GIMG(0x16fa50c))
#define uRam016fa51c (*(undefined4 *)GIMG(0x16fa51c))
#define uRam016fa524 (*(undefined4 *)GIMG(0x16fa524))
#define uRam016fa528 (*(undefined4 *)GIMG(0x16fa528))
#define uRam016fa52c (*(undefined4 *)GIMG(0x16fa52c))
void FUN_007bfaa0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0xa0);
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined4 *puVar11;
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(uint, 0x98)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  if (*(int *)((int)this + 0xc) != *(int *)((int)this + 0x10)) {
    DAT_016f9528 = DAT_016f9528 | 1;
    DAT_016f96a0 = 4;
    DAT_016fa380 = &DAT_016fa4f0;
    local_20 = 0x3f800000;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    local_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    local_50 = 0;
    uStack_4c = 0x3f800000;
    uStack_48 = 0;
    uStack_44 = 0;
    local_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0x3f800000;
    uStack_24 = 0;
    _DAT_016fa4f0 = 1.0;
    fRam016fa4f4 = 0.0;
    fRam016fa4f8 = 0.0;
    uRam016fa4fc = 0;
    _DAT_016fa500 = 0.0;
    fRam016fa504 = 1.0;
    fRam016fa508 = 0.0;
    uRam016fa50c = 0;
    _DAT_016fa510 = 0.0;
    fRam016fa514 = 0.0;
    fRam016fa518 = 1.0;
    uRam016fa51c = 0;
    _DAT_016fa520 = 0;
    uRam016fa524 = 0;
    uRam016fa528 = 0;
    uRam016fa52c = 0;
    local_98 = GetBlendMode();
    FUN_011f1340(0x10002);
    local_9c = DAT_016f9218;
    bVar10 = DAT_016f923c == 4;
    DAT_016f923c = 8;
    local_94 = (uint)bVar10;
    DAT_016fa38c = DAT_016fa38c | 0x10080;
    DAT_016f9218 = 0;
    iVar8 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
    iVar9 = *(int *)((int)this + 0x74);
    bVar10 = iVar9 < iVar8 - *(int *)((int)this + 0x70);
    if (bVar10) {
      iVar8 = iVar9 + *(int *)((int)this + 0x70);
    }
    FUN_00777bf0();
    FUN_007c4be0(*(void **)((int)this + 0x6c),(undefined4 *)((int)this + 100));
    uVar6 = FUN_007c4fd0(*(void **)((int)this + 0x6c));
    if ((char)uVar6 != '\0') {
      if (*(int *)((int)this + 0x70) == 0) {
        FUN_007c3c50(*(void **)((int)this + 0x6c),7);
      }
      uVar6 = uRam016fa4fc;
      uVar3 = uRam016fa50c;
      uVar4 = uRam016fa51c;
      uVar5 = uRam016fa52c;
      uRam016fa4fc = uStack_84;
      uRam016fa50c = uStack_74;
      uRam016fa51c = uStack_64;
      uRam016fa52c = uStack_54;
      for (iVar9 = *(int *)((int)this + 0x70); local_a0 = iVar9, iVar9 < iVar8; iVar9 = iVar9 + 1) {
        iVar2 = *(int *)((int)this + 0x7c);
        fRam016fa518 = *(float *)(iVar2 + 0x10 + iVar9 * 0x38);
        iVar1 = iVar2 + iVar9 * 0x38;
        _DAT_016fa4f0 = *(float *)(iVar2 + 0x14 + iVar9 * 0x38) * fRam016fa518;
        fRam016fa4f4 = *(float *)(iVar2 + 0x18 + iVar9 * 0x38) * fRam016fa518;
        fRam016fa4f8 = *(float *)(iVar2 + 0x1c + iVar9 * 0x38) * fRam016fa518;
        fRam016fa504 = *(float *)(iVar1 + 0x24) * fRam016fa518;
        fRam016fa508 = *(float *)(iVar1 + 0x28) * fRam016fa518;
        _DAT_016fa500 = fRam016fa518 * *(float *)(iVar1 + 0x20);
        _DAT_016fa510 = *(float *)(iVar1 + 0x2c) * fRam016fa518;
        fRam016fa514 = *(float *)(iVar1 + 0x30) * fRam016fa518;
        fRam016fa518 = *(float *)(iVar1 + 0x34) * fRam016fa518;
        _DAT_016fa520 = *(undefined4 *)(iVar1 + 4);
        uRam016fa524 = *(undefined4 *)(iVar1 + 8);
        uRam016fa528 = *(undefined4 *)(iVar1 + 0xc);
        DAT_016f9528 = DAT_016f9528 | 1;
        DAT_016f96a0 = 2;
        DAT_016fa380 = &DAT_016fa4f0;
        local_90 = _DAT_016fa4f0;
        fStack_8c = fRam016fa4f4;
        fStack_88 = fRam016fa4f8;
        uStack_84 = uRam016fa4fc;
        local_80 = _DAT_016fa500;
        fStack_7c = fRam016fa504;
        fStack_78 = fRam016fa508;
        uStack_74 = uRam016fa50c;
        local_70 = _DAT_016fa510;
        fStack_6c = fRam016fa514;
        fStack_68 = fRam016fa518;
        uStack_64 = uRam016fa51c;
        local_60 = _DAT_016fa520;
        uStack_5c = uRam016fa524;
        uStack_58 = uRam016fa528;
        uStack_54 = uRam016fa52c;
        FUN_00777bf0();
        piVar7 = FUN_004210f0((void *)((int)this + 0x34),&local_a0);
        iVar1 = *(int *)(*(int *)((int)this + 0x20) + *piVar7 * 4);
        if (iVar1 != 0) {
          FUN_007789d0(iVar1);
        }
        if (*(int *)((int)this + 0x4c) == *(int *)((int)this + 0x50)) {
          puVar11 = (undefined4 *)0x0;
        }
        else {
          puVar11 = (undefined4 *)(*(int *)((int)this + 0x4c) + iVar9 * 0x18);
        }
        FUN_0072ace0(*(int *)(*(int *)((int)this + 0xc) + iVar9 * 4),param_4,0,puVar11,0,(void *)0x0
                    );
        FUN_00777c10();
        uVar6 = uRam016fa4fc;
        uVar3 = uRam016fa50c;
        uVar4 = uRam016fa51c;
        uVar5 = uRam016fa52c;
        uRam016fa4fc = uStack_84;
        uRam016fa50c = uStack_74;
        uRam016fa51c = uStack_64;
        uRam016fa52c = uStack_54;
      }
      uRam016fa4fc = uVar6;
      uRam016fa50c = uVar3;
      uRam016fa51c = uVar4;
      uRam016fa52c = uVar5;
      FUN_007c3c10();
    }
    FUN_00777c10();
    FUN_011f1340(local_98);
    _DAT_016fa4f0 = (float)local_20;
    fRam016fa4f4 = (float)uStack_1c;
    fRam016fa4f8 = (float)uStack_18;
    uRam016fa4fc = uStack_14;
    DAT_016f9528 = DAT_016f9528 | 1;
    DAT_016fa38c = DAT_016fa38c | 0x10080;
    _DAT_016fa500 = (float)local_50;
    fRam016fa504 = (float)uStack_4c;
    fRam016fa508 = (float)uStack_48;
    uRam016fa50c = uStack_44;
    _DAT_016fa510 = (float)local_30;
    fRam016fa514 = (float)uStack_2c;
    fRam016fa518 = (float)uStack_28;
    uRam016fa51c = uStack_24;
    DAT_016f923c = (uint)(local_94 == 0) * 4 + 4;
    DAT_016f9218 = local_9c;
    DAT_016f96a0 = 4;
    DAT_016fa380 = &DAT_016fa4f0;
    _DAT_016fa520 = local_40;
    uRam016fa524 = uStack_3c;
    uRam016fa528 = uStack_38;
    uRam016fa52c = uStack_34;
    *(int *)((int)this + 0x70) = iVar8;
    if (bVar10) {
      piVar7 = (int *)SP_Renderer();
      local_90 = 1.4013e-45;
      fStack_8c = 0.0;
      fStack_88 = (float)CONCAT31(GHIDRA_PART(uint3, fStack_88, 1),1);
      uStack_84 = 0;
      local_80 = 0.0;
      fStack_7c = 0.0;
      fStack_78 = 0.0;
      uStack_74 = 0;
      local_70 = 0.0;
      fStack_6c = 0.0;
      fStack_68 = 0.0;
      (**(code **)(*piVar7 + 0x78))((void *)(piVar7), this,0,&local_90);
      return;
    }
  }
  if (*(void **)((int)this + 0x60) != (void *)0x0) {
    FUN_007b49f0(*(void **)((int)this + 0x60),param_1,param_2,param_3,param_4);
  }
  if (*(int *)((int)this + 0x90) != 0) {
    piVar7 = (int *)SP_MessageServer();
    (**(code **)(*piVar7 + 0x18))((void *)(piVar7), 0x1c91270,*(undefined4 *)((int)this + 0x90),0,0);
  }
  return;
}
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef fStack_8c
#undef fStack_88
#undef uStack_84
#undef local_80
#undef fStack_7c
#undef fStack_78
#undef uStack_74
#undef local_70
#undef fStack_6c
#undef fStack_68
#undef uStack_64
#undef local_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef local_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef local_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef local_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef local_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef DAT_016f923c
#undef DAT_016f96a0
#undef DAT_016fa380
#undef DAT_016fa38c
#undef _DAT_016fa4f0
#undef _DAT_016fa500
#undef _DAT_016fa510
#undef _DAT_016fa520
#undef fRam016fa4f4
#undef fRam016fa4f8
#undef fRam016fa504
#undef fRam016fa508
#undef fRam016fa514
#undef fRam016fa518
#undef uRam016fa4fc
#undef uRam016fa50c
#undef uRam016fa51c
#undef uRam016fa524
#undef uRam016fa528
#undef uRam016fa52c
#define DAT_016f923c (*(int *)GIMG(0x16f923c))
#define DAT_016f96a0 (*(undefined4 *)GIMG(0x16f96a0))
#define DAT_016fa380 (*(undefined * *)GIMG(0x16fa380))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))

// FUN_007c12a0 @ 0x007c12a0 (SporeApp(V2).c:576454)
void FUN_007c12a0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01410194;
  param_1[1] = &PTR_LAB_01410184;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0xffffffff;
  param_1[0x1a] = 0xffffffff;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0x10;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  return;
}

// FUN_007c1330 @ 0x007c1330 (SporeApp(V2).c:576489) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007c1330_ghidra(undefined4 *param_1)
{
  extern uint LAB_01215145();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215145;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01410194;
  param_1[1] = &PTR_LAB_01410184;
  local_4 = 7;
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 8))();
  }
  iVar1 = param_1[0x1f];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  GHIDRA_PART(uchar, local_4, 0) = 5;
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),4);
  FUN_00421230(param_1 + 0x13);
  if (param_1[0xd] != 0) {
    FUN_00f47380(param_1[0xd]);
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  FUN_0041eb80(param_1 + 8);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_0041eb80(param_1 + 3);
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007c1b50 @ 0x007c1b50 (SporeApp(V2).c:576531)
undefined4 * FUN_007c1b50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007c1330(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007c24a0 @ 0x007c24a0 (SporeApp(V2).c:576931)
void FUN_007c24a0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = 1020.0 / param_1;
  *(float *)this = fVar3;
  iVar1 = 0;
  do {
    this = (void *)((int)this + 4);
    fVar4 = (float)iVar1 * 64.0 + fVar3 * fVar3;
    fVar2 = (float)(0x5f400000 - ((int)fVar4 >> 1));
    *(float *)this = (1.5 - fVar2 * fVar2 * fVar4 * 0.5) * fVar2 * 127.5;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x4000);
  return;
}

// FUN_007c2540 @ 0x007c2540 (SporeApp(V2).c:576954)
void FUN_007c2540(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, float *param_7)
{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  local_20 = param_1;
  local_1c = 0;
  if (0 < param_6) {
    iVar4 = param_3 - param_4;
    local_24 = param_3;
    do {
      local_24 = local_24 + param_4;
      iVar5 = iVar4;
      if (local_1c == 0) {
        iVar5 = (param_6 + -1) * param_4 + param_3;
      }
      iVar8 = param_3;
      if (local_1c < param_6 + -1) {
        iVar8 = local_24;
      }
      iVar2 = param_5 + -1;
      iVar11 = 0;
      if (0 < param_5) {
        iVar6 = 1;
        local_18 = iVar2;
        do {
          if (iVar11 < local_18) {
            pbVar12 = (byte *)(iVar11 + iVar6 + iVar5);
            do {
              iVar6 = (uint)*(byte *)(iVar2 + iVar11 + iVar5) - (uint)pbVar12[iVar8 - iVar5];
              iVar9 = (uint)*pbVar12 - (uint)*(byte *)(iVar2 + iVar11 + iVar8);
              iVar2 = iVar6 - iVar9;
              iVar6 = iVar6 + iVar9;
              fVar1 = param_7[(iVar6 * iVar6 + iVar2 * iVar2 >> 6) + 1];
              uVar10 = (int)ROUND((float)iVar2 * fVar1) + 0x80;
              uVar7 = (int)ROUND((float)iVar6 * fVar1) + 0x80;
              uVar3 = (int)ROUND(fVar1 * *param_7) + 0x80;
              if (0xff < uVar10) {
                uVar10 = (int)~uVar10 >> 0x1f & 0xff;
              }
              if (0xff < uVar7) {
                uVar7 = (int)~uVar7 >> 0x1f & 0xff;
              }
              if (0xff < uVar3) {
                uVar3 = (int)~uVar3 >> 0x1f & 0xff;
              }
              *(uint *)(local_20 + iVar11 * 4) = ((uVar10 + 0xff00) * 0x100 + uVar7) * 0x100 + uVar3
              ;
              iVar11 = iVar11 + 1;
              pbVar12 = pbVar12 + 1;
              iVar2 = -1;
            } while (iVar11 < local_18);
          }
          local_18 = param_5;
          iVar6 = 1 - param_5;
        } while (iVar11 < param_5);
      }
      iVar4 = iVar4 + param_4;
      local_20 = local_20 + param_2;
      local_1c = local_1c + 1;
    } while (local_1c < param_6);
  }
  return;
}

// FUN_007c2730 @ 0x007c2730 (SporeApp(V2).c:577037)
void FUN_007c2730(undefined4 *param_1, int param_2, uint param_3, int param_4)
{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 4;
  do {
    uVar3 = param_3 >> 4;
    uVar1 = *(undefined4 *)(param_4 + (param_3 & 0xc));
    *param_1 = *(undefined4 *)(param_4 + (param_3 & 3) * 4);
    param_1[1] = uVar1;
    param_3 = param_3 >> 8;
    uVar1 = *(undefined4 *)(param_4 + (uVar3 & 0xc));
    param_1[2] = *(undefined4 *)(param_4 + (uVar3 & 3) * 4);
    param_1[3] = uVar1;
    param_1 = (undefined4 *)((int)param_1 + param_2);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

// FUN_007c2790 @ 0x007c2790 (SporeApp(V2).c:577064) [ci_lift, frame]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007c2790_ghidra(uint *param_1, byte *param_2, int param_3, uint param_4, uint param_5, int param_6)
{
  GHIDRA_FRAME(0x2a78);
  undefined4 *puVar1;
  void *_Src;
  int iVar2;
  int iVar3;
#define local_2a74 GHIDRA_FVAR(uint, 0x2a74)
#define local_2a70 GHIDRA_FARR(undefined1, [16], 0x2a70)
#define local_2a60 GHIDRA_FVAR(uint, 0x2a60)
#define local_2a5c GHIDRA_FVAR(uint, 0x2a5c)
#define local_2a58 GHIDRA_FVAR(int, 0x2a58)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x7c279a;
  puVar1 = FUN_006e1d10();
  local_2a5c = param_5;
  iVar3 = (int)(param_4 * 0x20 + ((int)(param_4 * 0x20) >> 0x1f & 7U)) >> 3;
  local_2a60 = param_4;
  local_2a58 = 0x20;
  FUN_006e1d50((int)puVar1,(int)local_2a70,(int)param_1,iVar3);
  _Src = FUN_006e1db0((int)puVar1,0xff,(int *)&local_2a74,(int *)0x0);
  memcpy((void *)(param_3 + 0x28),_Src,*(int *)(param_3 + 0x24) * 4);
  galloc_4((int)_Src);
  iVar2 = FUN_006a2660(DAT_015fd918,0x5d2c085);
  FUN_006e25f0(param_2,param_3,param_4 * param_6 >> 3,param_1,iVar3,local_2a58,local_2a74,iVar2,
               param_4,param_5);
  galloc_4(local_2a74);
  return;
}
#undef local_2a74
#undef local_2a70
#undef local_2a60
#undef local_2a5c
#undef local_2a58
#undef uStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007c2ab0 @ 0x007c2ab0 (SporeApp(V2).c:577164) [frame]
void FUN_007c2ab0(int *param_1, int param_2, uint *param_3, int param_4, int *param_5, uint *param_6)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  
  iVar8 = (int)param_5 + 3 >> 2;
  local_28 = (int)param_6 + 3 >> 2;
  if ((iVar8 != 0) && (local_28 != 0)) {
    do {
      piVar10 = (int *)((int)param_1 + param_2 + 8);
      local_30 = (int *)(param_2 * 3 + 8 + (int)param_1);
      param_5 = param_1;
      param_6 = param_3;
      local_2c = iVar8;
      do {
        uVar3 = (uint)(ushort)param_6[2];
        uVar1 = ((uVar3 & 0xf800) * 0x20 + (uVar3 & 0x1f)) * 8;
        local_10[0] = ((uVar3 & 0x7e0) * 0x20 + ((uVar3 & 0x7e0) >> 1) & 0xff00) +
                      ((uVar1 >> 5) + uVar1 & 0xff00ff);
        uVar3 = (uint)*(ushort *)((int)param_6 + 10);
        uVar1 = ((uVar3 & 0xf800) * 0x20 + (uVar3 & 0x1f)) * 8;
        local_10[1] = ((uVar3 & 0x7e0) * 0x20 + ((uVar3 & 0x7e0) >> 1) & 0xff00) +
                      ((uVar1 >> 5) + uVar1 & 0xff00ff);
        uVar3 = local_10[1] >> 8 & 0xff00ff;
        uVar6 = local_10[0] >> 8 & 0xff00ff;
        iVar4 = uVar6 * 0xab + uVar3 * 0x55;
        uVar1 = param_6[3];
        local_10[2] = ((local_10[0] & 0xff00ff) * 0xab + 0x800080 + (local_10[1] & 0xff00ff) * 0x55
                       >> 8 ^ iVar4 - 0x7fff80U) & 0xff00ff ^ iVar4 + 0x800080U;
        iVar4 = uVar3 * 0xab + uVar6 * 0x55;
        uVar9 = *param_6 & 0xf0f0f0f;
        local_10[3] = ((local_10[1] & 0xff00ff) * 0xab + 0x800080 + (local_10[0] & 0xff00ff) * 0x55
                       >> 8 ^ iVar4 - 0x7fff80U) & 0xff00ff ^ iVar4 + 0x800080U;
        uVar7 = param_6[1] & 0xf0f0f0f;
        uVar6 = *param_6 & 0xf0f0f0f0;
        uVar3 = uVar9 * 0x11;
        uVar6 = uVar6 + (uVar6 >> 4);
        uVar2 = uVar7 * 0x11;
        uVar5 = param_6[1] & 0xf0f0f0f0;
        uVar5 = uVar5 + (uVar5 >> 4);
        *param_5 = uVar9 * 0x11000000 + local_10[uVar1 & 3];
        *(uint *)((int)piVar10 + (-4 - param_2)) = uVar6 * 0x1000000 + local_10[uVar1 >> 2 & 3];
        param_5[2] = (uVar3 & 0xffffff00) * 0x10000 + local_10[uVar1 >> 4 & 3];
        *(uint *)((int)piVar10 + (4 - param_2)) =
             (uVar6 & 0xffffff00) * 0x10000 + local_10[uVar1 >> 6 & 3];
        piVar10[-2] = (uVar3 & 0xffff0000) * 0x100 + local_10[uVar1 >> 8 & 3];
        piVar10[-1] = (uVar6 & 0xffff0000) * 0x100 + local_10[uVar1 >> 10 & 3];
        *piVar10 = (uVar3 & 0xff000000) + local_10[uVar1 >> 0xc & 3];
        piVar10[1] = (uVar6 & 0xff000000) + local_10[uVar1 >> 0xe & 3];
        *(uint *)((int)local_30 + (-8 - param_2)) = uVar7 * 0x11000000 + local_10[uVar1 >> 0x10 & 3]
        ;
        *(uint *)((-4 - param_2) + (int)local_30) = uVar5 * 0x1000000 + local_10[uVar1 >> 0x12 & 3];
        *(uint *)((int)piVar10 + param_2) =
             (uVar2 & 0xffffff00) * 0x10000 + local_10[uVar1 >> 0x14 & 3];
        *(uint *)((4 - param_2) + (int)local_30) =
             (uVar5 & 0xffffff00) * 0x10000 + local_10[uVar1 >> 0x16 & 3];
        local_30[-2] = (uVar2 & 0xffff0000) * 0x100 + local_10[uVar1 >> 0x18 & 3];
        uVar3 = local_10[uVar1 >> 0x1c & 3];
        uVar6 = local_10[uVar1 >> 0x1e];
        local_30[-1] = (uVar5 & 0xffff0000) * 0x100 + local_10[uVar1 >> 0x1a & 3];
        param_5 = param_5 + 4;
        *local_30 = (uVar2 & 0xff000000) + uVar3;
        local_30[1] = (uVar5 & 0xff000000) + uVar6;
        piVar10 = piVar10 + 4;
        local_30 = local_30 + 4;
        param_6 = param_6 + 4;
        local_2c = local_2c + -1;
      } while (local_2c != 0);
      param_3 = (uint *)((int)param_6 + param_4 + iVar8 * -0x10);
      param_1 = param_5 + param_2 + iVar8 * -4;
      local_28 = local_28 + -1;
    } while (local_28 != 0);
  }
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_10

// FUN_007c2ee0 @ 0x007c2ee0 (SporeApp(V2).c:577256) [frame]
void FUN_007c2ee0(int *param_1, int param_2, byte *param_3, int param_4, int *param_5, int param_6)
{
  GHIDRA_FRAME(0x58);
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_30 GHIDRA_FARR(uint, [4], 0x30)
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  iVar11 = (int)param_5 + 3 >> 2;
  local_48 = param_6 + 3 >> 2;
  if ((iVar11 != 0) && (local_48 != 0)) {
    do {
      local_54 = (int *)((int)param_1 + param_2 + 8);
      local_50 = (int *)(param_2 * 3 + 8 + (int)param_1);
      param_5 = param_1;
      local_4c = iVar11;
      do {
        uVar5 = (uint)*(ushort *)(param_3 + 8);
        uVar4 = ((uVar5 & 0xf800) * 0x20 + (uVar5 & 0x1f)) * 8;
        local_30[0] = ((uVar5 & 0x7e0) * 0x20 + ((uVar5 & 0x7e0) >> 1) & 0xff00) +
                      ((uVar4 >> 5) + uVar4 & 0xff00ff);
        uVar5 = (uint)*(ushort *)(param_3 + 10);
        uVar4 = ((uVar5 & 0xf800) * 0x20 + (uVar5 & 0x1f)) * 8;
        local_30[1] = ((uVar5 & 0x7e0) * 0x20 + ((uVar5 & 0x7e0) >> 1) & 0xff00) +
                      ((uVar4 >> 5) + uVar4 & 0xff00ff);
        uVar5 = local_30[1] >> 8 & 0xff00ff;
        uVar7 = local_30[0] >> 8 & 0xff00ff;
        iVar6 = uVar7 * 0xab + uVar5 * 0x55;
        uVar4 = *(uint *)(param_3 + 0xc);
        local_30[2] = ((local_30[0] & 0xff00ff) * 0xab + 0x800080 + (local_30[1] & 0xff00ff) * 0x55
                       >> 8 ^ iVar6 - 0x7fff80U) & 0xff00ff ^ iVar6 + 0x800080U;
        iVar6 = uVar5 * 0xab + uVar7 * 0x55;
        uVar1 = (ushort)*(uint *)(param_3 + 2);
        local_30[3] = ((local_30[1] & 0xff00ff) * 0xab + 0x800080 + (local_30[0] & 0xff00ff) * 0x55
                       >> 8 ^ iVar6 - 0x7fff80U) & 0xff00ff ^ iVar6 + 0x800080U;
        uVar2 = *(ushort *)(param_3 + 4);
        uVar5 = *(uint *)(param_3 + 2);
        uVar3 = *(ushort *)(param_3 + 6);
        uVar8 = (uint)*param_3 * 0x1000000 + 0x800000;
        uVar7 = (uint)param_3[1] * 0x1000000 + 0x800000;
        local_20[0] = (uint)*param_3 * 0x1000000;
        local_20[1] = (uint)param_3[1] * 0x1000000;
        if (uVar7 < uVar8) {
          uVar10 = (uVar8 - uVar7) / 7;
          uVar7 = (uVar8 - uVar10) - uVar10;
          uVar9 = uVar7 - uVar10;
          local_20[2] = uVar8 - uVar10 & 0xff000000;
          uVar8 = uVar9 - uVar10;
          local_20[3] = uVar7 & 0xff000000;
          uVar7 = uVar8 - uVar10;
          local_20[4] = uVar9 & 0xff000000;
          local_20[5] = uVar8 & 0xff000000;
          local_20[6] = uVar7 & 0xff000000;
          local_20[7] = uVar7 - uVar10 & 0xff000000;
        }
        else {
          uVar7 = (uVar7 - uVar8) / 5;
          uVar9 = uVar8 + uVar7 + uVar7;
          local_20[2] = uVar8 + uVar7 & 0xff000000;
          uVar8 = uVar9 + uVar7;
          local_20[3] = uVar9 & 0xff000000;
          local_20[4] = uVar8 & 0xff000000;
          local_20[5] = uVar8 + uVar7 & 0xff000000;
          local_20[6] = 0;
          local_20[7] = 0xff000000;
        }
        *param_5 = local_20[uVar1 & 7] + local_30[uVar4 & 3];
        *(uint *)((-4 - param_2) + (int)local_54) =
             local_20[(uVar1 & 0x38) >> 3] + local_30[uVar4 >> 2 & 3];
        param_5[2] = local_20[(uVar1 & 0x1c0) >> 6] + local_30[uVar4 >> 4 & 3];
        *(uint *)((4 - param_2) + (int)local_54) =
             local_20[(uVar1 & 0xe00) >> 9] + local_30[uVar4 >> 6 & 3];
        local_54[-2] = local_20[(uVar1 & 0x7000) >> 0xc] + local_30[uVar4 >> 8 & 3];
        local_54[-1] = local_20[uVar5 >> 0xf & 7] + local_30[uVar4 >> 10 & 3];
        *local_54 = local_20[((uVar2 & 0x1c) << 0x10) >> 0x12] + local_30[uVar4 >> 0xc & 3];
        local_54[1] = local_20[((uVar2 & 0xe0) << 0x10) >> 0x15] + local_30[uVar4 >> 0xe & 3];
        *(uint *)((int)local_50 + (-8 - param_2)) =
             local_20[((uVar2 & 0x700) << 0x10) >> 0x18] + local_30[uVar4 >> 0x10 & 3];
        *(uint *)((int)local_50 + (-4 - param_2)) =
             local_20[((uVar2 & 0x3800) << 0x10) >> 0x1b] + local_30[uVar4 >> 0x12 & 3];
        *(uint *)((int)local_54 + param_2) =
             local_20[(uint)(uVar2 >> 0xe) + (uint)uVar3 * -4 & 7] + local_30[uVar4 >> 0x14 & 3];
        *(uint *)((int)local_50 + (4 - param_2)) =
             local_20[uVar3 >> 1 & 7] + local_30[uVar4 >> 0x16 & 3];
        local_50[-2] = local_20[uVar3 >> 4 & 7] + local_30[uVar4 >> 0x18 & 3];
        local_50[-1] = local_20[uVar3 >> 7 & 7] + local_30[uVar4 >> 0x1a & 3];
        iVar6 = local_20[uVar3 >> 10 & 7];
        uVar5 = local_30[uVar4 >> 0x1c & 3];
        local_50[1] = local_20[uVar3 >> 0xd] + local_30[uVar4 >> 0x1e];
        *local_50 = iVar6 + uVar5;
        param_5 = param_5 + 4;
        local_54 = local_54 + 4;
        local_50 = local_50 + 4;
        param_3 = param_3 + 0x10;
        local_4c = local_4c + -1;
      } while (local_4c != 0);
      param_1 = param_5 + param_2 + iVar11 * -4;
      param_3 = param_3 + param_4 + iVar11 * -0x10;
      local_48 = local_48 + -1;
    } while (local_48 != 0);
  }
  return;
}
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_30
#undef local_20

// FUN_007c3910 @ 0x007c3910 (SporeApp(V2).c:577569)
#undef DAT_0153c760
#undef _DAT_0153c764
#define DAT_0153c760 (*(int *)GIMG(0x153c760))
#define _DAT_0153c764 (*(undefined4 *)GIMG(0x153c764))
void FUN_007c3910(void)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = *(int *)PTR_DAT_0153c75c;
  piVar4 = (int *)PTR_DAT_0153c75c;
  if (iVar3 == 0) {
    piVar4 = (int *)(PTR_DAT_0153c75c + 4);
    iVar3 = *piVar4;
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    iVar3 = *piVar4;
  }
  iVar2 = *(int *)(PTR_DAT_0153c75c + DAT_0153c760 * 4);
  while (iVar3 != iVar2) {
    FUN_00761130(*(undefined4 **)(iVar3 + 4));
    iVar3 = *(int *)(iVar3 + 8);
    while (iVar3 == 0) {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar1;
    }
  }
  FUN_00693230((int)PTR_DAT_0153c75c,DAT_0153c760);
  _DAT_0153c764 = 0;
  return;
}
#undef DAT_0153c760
#undef _DAT_0153c764
#define DAT_0153c760 (*(uint *)GIMG(0x153c760))

// FUN_007c3990 @ 0x007c3990 (SporeApp(V2).c:577605) [frame]
void FUN_007c3990(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)DoAllocateBuckets_e68c90(0xc,&DAT_013ebc58,0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        puVar5[1] = param_2[1];
      }
      puVar5[2] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_00693180(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[2] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[2];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// thunk_FUN_007c3910 @ 0x007c3a80 (SporeApp(V2).c:577658)
#undef DAT_0153c760
#undef _DAT_0153c764
#define DAT_0153c760 (*(int *)GIMG(0x153c760))
#define _DAT_0153c764 (*(undefined4 *)GIMG(0x153c764))
void thunk_FUN_007c3910(void)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = *(int *)PTR_DAT_0153c75c;
  piVar4 = (int *)PTR_DAT_0153c75c;
  if (iVar3 == 0) {
    piVar4 = (int *)(PTR_DAT_0153c75c + 4);
    iVar3 = *piVar4;
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    iVar3 = *piVar4;
  }
  iVar2 = *(int *)(PTR_DAT_0153c75c + DAT_0153c760 * 4);
  while (iVar3 != iVar2) {
    FUN_00761130(*(undefined4 **)(iVar3 + 4));
    iVar3 = *(int *)(iVar3 + 8);
    while (iVar3 == 0) {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar1;
    }
  }
  FUN_00693230((int)PTR_DAT_0153c75c,DAT_0153c760);
  _DAT_0153c764 = 0;
  return;
}
#undef DAT_0153c760
#undef _DAT_0153c764
#define DAT_0153c760 (*(uint *)GIMG(0x153c760))

// FUN_007c3a90 @ 0x007c3a90 (SporeApp(V2).c:577694) [frame]
int FUN_007c3a90(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  sym_1_find_082850(this,local_14,param_1);
  if (local_14[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    FUN_007c3990(this,local_14 + 2,local_14);
    local_14[0] = local_14[2];
  }
  return local_14[0] + 4;
}
#undef local_14

// FUN_007c3af0 @ 0x007c3af0 (SporeApp(V2).c:577711) [frame]
#undef DAT_0153c760
#define DAT_0153c760 (*(int *)GIMG(0x153c760))
int * FUN_007c3af0(byte *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  local_c = EA_Hash_FNV1_String8(param_1,0x811c9dc5,2);
  sym_1_find_082850(&DAT_0153c758,local_8,&local_c);
  if ((local_8[0] == *(int *)(PTR_DAT_0153c75c + DAT_0153c760 * 4)) ||
     (piVar1 = *(int **)(local_8[0] + 4), piVar1 == (int *)0x0)) {
    piVar1 = FUN_007625d0((char *)param_1);
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)FUN_007c3a90(&DAT_0153c758,&local_c);
      *puVar2 = piVar1;
    }
  }
  return piVar1;
}
#undef local_c
#undef local_8
#undef DAT_0153c760
#define DAT_0153c760 (*(uint *)GIMG(0x153c760))

// FUN_007c3b70 @ 0x007c3b70 (SporeApp(V2).c:577734)
void FUN_007c3b70(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = uVar1;
  *(undefined4 *)((int)this + 8) = uVar2;
  *(undefined4 *)((int)this + 0xc) = uVar3;
  uVar1 = param_1[5];
  uVar2 = param_1[6];
  uVar3 = param_1[7];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = uVar1;
  *(undefined4 *)((int)this + 0x18) = uVar2;
  *(undefined4 *)((int)this + 0x1c) = uVar3;
  uVar1 = param_1[9];
  uVar2 = param_1[10];
  uVar3 = param_1[0xb];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = uVar1;
  *(undefined4 *)((int)this + 0x28) = uVar2;
  *(undefined4 *)((int)this + 0x2c) = uVar3;
  uVar1 = param_1[0xd];
  uVar2 = param_1[0xe];
  uVar3 = param_1[0xf];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = uVar1;
  *(undefined4 *)((int)this + 0x38) = uVar2;
  *(undefined4 *)((int)this + 0x3c) = uVar3;
  return;
}

// FUN_007c3ba0 @ 0x007c3ba0 (SporeApp(V2).c:577776)
#undef DAT_016f9110
#undef _DAT_016f8a38
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
#define _DAT_016f8a38 (*(undefined4 *)GIMG(0x16f8a38))
undefined4 FUN_007c3ba0(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x158) != 0) {
    if (DAT_016f6dac == *(int *)(param_1 + 0x158)) {
      _DAT_016f8a38 = _DAT_016f8a38 | 2;
      DAT_016f9110 = DAT_016f9110 | 8;
      DAT_016f6dac = 0;
    }
    FUN_00f47380(*(int *)(param_1 + 0x158));
    *(undefined4 *)(param_1 + 0x158) = 0;
  }
  if (*(int *)(param_1 + 0x170) != 0) {
    uVar1 = FUN_00f47410(*(int *)(param_1 + 0x170));
    *(undefined4 *)(param_1 + 0x170) = 0;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}
#undef DAT_016f9110
#undef _DAT_016f8a38
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))

// FUN_007c3c10 @ 0x007c3c10 (SporeApp(V2).c:577800)
void FUN_007c3c10(void)
{
  FUN_011f38e0();
  return;
}

// SP_cViewer_SetClearColor @ 0x007c3c20 (SporeApp(V2).c:577809)
void SP_cViewer_SetClearColor(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x140) = *param_1;
  *(undefined4 *)((int)this + 0x144) = param_1[1];
  *(undefined4 *)((int)this + 0x148) = param_1[2];
  *(undefined4 *)((int)this + 0x14c) = param_1[3];
  return;
}

// FUN_007c3c50 @ 0x007c3c50 (SporeApp(V2).c:577821) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_007c3c50_ghidra(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  uint uVar1;
  
  uVar1 = (uint)((param_1 & 1) != 0);
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 4;
  }
  return (undefined4)FUN_011f3d40(*(void **)((int)this + 0x170),(int)this + 0x140,uVar1);
  return GHIDRA_UNKNOWN_RET;
}

// GetNearClip @ 0x007c3c90 (SporeApp(V2).c:577839)
float10 GetNearClip(int param_1)
{
  return (float10)*(float *)(*(int *)(param_1 + 0x170) + 0x70);
}

// SP_cViewer_GetFarClip @ 0x007c3ca0 (SporeApp(V2).c:577847)
float10 SP_cViewer_GetFarClip(int param_1)
{
  return (float10)*(float *)(*(int *)(param_1 + 0x170) + 0x74);
}

// SP_cViewer_SetRaster @ 0x007c3cb0 (SporeApp(V2).c:577855)
void SP_cViewer_SetRaster(void *this, undefined4 param_1)
{
  *(undefined4 *)(*(int *)((int)this + 0x170) + 0x40) = param_1;
  return;
}

// SetDepthRaster @ 0x007c3cc0 (SporeApp(V2).c:577864)
void SetDepthRaster(void *this, undefined4 param_1)
{
  *(undefined4 *)(*(int *)((int)this + 0x170) + 0x50) = param_1;
  return;
}

// FUN_007c3cd0 @ 0x007c3cd0 (SporeApp(V2).c:577873)
undefined4 FUN_007c3cd0(int param_1)
{
  return *(undefined4 *)(*(int *)(param_1 + 0x170) + 0x50);
}

// FUN_007c3ce0 @ 0x007c3ce0 (SporeApp(V2).c:577881) [ci_lift, unknown_ret]
undefined4 FUN_007c3ce0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 0x150) = param_1;
  *(undefined4 *)((int)this + 0x154) = param_2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007c3d00 @ 0x007c3d00 (SporeApp(V2).c:577891)
void FUN_007c3d00(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x15c) = *param_1;
  *(undefined4 *)((int)this + 0x160) = param_1[1];
  *(undefined4 *)((int)this + 0x164) = param_1[2];
  *(undefined4 *)((int)this + 0x168) = param_1[3];
  return;
}

// SP_cViewer_GetCameraRotationInfo @ 0x007c3da0 (SporeApp(V2).c:577933)
void SP_cViewer_GetCameraRotationInfo(void *this, undefined4 *param_1)
{
  *param_1 = *(undefined4 *)this;
  param_1[1] = *(undefined4 *)((int)this + 4);
  param_1[2] = *(undefined4 *)((int)this + 8);
  param_1[3] = *(undefined4 *)((int)this + 0x10);
  param_1[4] = *(undefined4 *)((int)this + 0x14);
  param_1[5] = *(undefined4 *)((int)this + 0x18);
  param_1[6] = *(undefined4 *)((int)this + 0x20);
  param_1[7] = *(undefined4 *)((int)this + 0x24);
  param_1[8] = *(undefined4 *)((int)this + 0x28);
  return;
}

// FUN_007c3de0 @ 0x007c3de0 (SporeApp(V2).c:577950)
void FUN_007c3de0(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  *param_1 = *param_2;
  param_1[1] = param_1[1];
  param_1[2] = param_1[2];
  param_1[3] = param_1[3];
  param_1[4] = param_2[1];
  param_1[5] = param_1[5];
  param_1[6] = param_1[6];
  param_1[7] = param_1[7];
  param_1[8] = param_2[2];
  param_1[9] = param_1[9];
  param_1[10] = param_1[10];
  param_1[0xb] = param_1[0xb];
  fVar1 = param_2[4];
  *param_1 = *param_1;
  param_1[1] = fVar1;
  param_1[2] = param_1[2];
  param_1[3] = param_1[3];
  fVar1 = param_2[5];
  param_1[4] = param_1[4];
  param_1[5] = fVar1;
  param_1[6] = param_1[6];
  param_1[7] = param_1[7];
  fVar1 = param_2[6];
  param_1[8] = param_1[8];
  param_1[9] = fVar1;
  param_1[10] = param_1[10];
  param_1[0xb] = param_1[0xb];
  fVar1 = param_2[8];
  *param_1 = *param_1;
  param_1[1] = param_1[1];
  param_1[2] = fVar1;
  param_1[3] = param_1[3];
  fVar1 = param_2[9];
  param_1[4] = param_1[4];
  param_1[5] = param_1[5];
  param_1[6] = fVar1;
  param_1[7] = param_1[7];
  fVar1 = param_2[10];
  param_1[8] = param_1[8];
  param_1[9] = param_1[9];
  param_1[10] = fVar1;
  param_1[0xb] = param_1[0xb];
  param_1[0xc] = 0.0 - (param_2[0xe] * param_2[2] + param_2[0xd] * param_2[1] +
                       param_2[0xc] * *param_2);
  param_1[0xd] = param_1[0xd];
  param_1[0xe] = param_1[0xe];
  param_1[0xf] = param_1[0xf];
  fVar1 = param_2[4];
  fVar2 = param_2[5];
  fVar3 = param_2[6];
  fVar4 = param_2[0xc];
  fVar5 = param_2[0xd];
  fVar6 = param_2[0xe];
  param_1[0xc] = param_1[0xc];
  param_1[0xd] = 0.0 - (fVar6 * fVar3 + fVar5 * fVar2 + fVar4 * fVar1);
  param_1[0xe] = param_1[0xe];
  param_1[0xf] = param_1[0xf];
  fVar1 = param_2[8];
  fVar2 = param_2[9];
  fVar3 = param_2[10];
  fVar4 = param_2[0xc];
  fVar5 = param_2[0xd];
  fVar6 = param_2[0xe];
  param_1[0xc] = param_1[0xc];
  param_1[0xd] = param_1[0xd];
  param_1[0xe] = 0.0 - (fVar6 * fVar3 + fVar5 * fVar2 + fVar4 * fVar1);
  param_1[0xf] = param_1[0xf];
  return;
}

// FUN_007c3f70 @ 0x007c3f70 (SporeApp(V2).c:578032) [ci_lift, unknown_ret]
undefined4 FUN_007c3f70_ghidra(int param_1)
{
  *(undefined4 *)(param_1 + 0x140) = DAT_01635db8;
  *(undefined4 *)(param_1 + 0x144) = DAT_01635dbc;
  *(undefined4 *)(param_1 + 0x148) = DAT_01635dc0;
  *(undefined4 *)(param_1 + 0x14c) = DAT_01635dc4;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0x461c4000;
  *(undefined4 *)(param_1 + 0x160) = 0x461c4000;
  *(undefined4 *)(param_1 + 0x164) = 0x461c4000;
  *(undefined4 *)(param_1 + 0x168) = 0x461c4000;
  *(undefined1 *)(param_1 + 0x16c) = 1;
  *(undefined4 *)(param_1 + 0x170) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007c4000 @ 0x007c4000 (SporeApp(V2).c:578053)
void FUN_007c4000(int param_1)
{
  if (*(int *)(param_1 + 0x170) != 0) {
    FUN_007c3ba0(param_1);
    return;
  }
  return;
}

// FUN_007c4010 @ 0x007c4010 (SporeApp(V2).c:578065) [ci_lift, unknown_ret]
undefined4 FUN_007c4010_ghidra(void *this, uint *param_1)
{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  
  iVar4 = *(int *)((int)this + 0x170);
  uVar1 = *(ushort *)(iVar4 + 0x78);
  uVar2 = *(ushort *)(iVar4 + 0x7c);
  uVar3 = *(ushort *)(iVar4 + 0x84);
  param_1[2] = (uint)*(ushort *)(iVar4 + 0x80) + (uint)uVar1;
  param_1[1] = (uint)uVar2;
  *param_1 = (uint)uVar1;
  param_1[3] = (uint)uVar3 + (uint)uVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007c4050 @ 0x007c4050 (SporeApp(V2).c:578088) [float_local]
#undef _DAT_0153c7a8
#define _DAT_0153c7a8 (*(undefined4 *)GIMG(0x153c7a8))
float10 FUN_007c4050(int param_1)
{
  float10 fVar1;
  float local_4;
  
  local_4 = *(float *)(*(int *)(param_1 + 0x170) + 0x60);
  if (*(float *)(*(int *)(param_1 + 0x170) + 0x5c) != local_4) {
    local_4 = local_4 * 1.3333334;
  }
  fVar1 = (float10)fpatan((float10)local_4,(float10)1);
  return ((float10)360.0 / (float10)_DAT_0153c7a8) * fVar1;
}
#undef _DAT_0153c7a8

// FUN_007c40a0 @ 0x007c40a0 (SporeApp(V2).c:578106)
#undef _DAT_0153c7a8
#define _DAT_0153c7a8 (*(undefined4 *)GIMG(0x153c7a8))
float10 FUN_007c40a0(int param_1)
{
  float10 fVar1;
  
  fVar1 = (float10)fpatan((float10)*(float *)(*(int *)(param_1 + 0x170) + 0x60),(float10)1);
  return ((float10)360.0 / (float10)_DAT_0153c7a8) * fVar1;
}
#undef _DAT_0153c7a8

// FUN_007c40c0 @ 0x007c40c0 (SporeApp(V2).c:578117)
void FUN_007c40c0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x170);
  *param_1 = *(undefined4 *)(iVar1 + 0x5c);
  *param_2 = *(undefined4 *)(iVar1 + 0x60);
  return;
}

// GetAspectRatio @ 0x007c40e0 (SporeApp(V2).c:578130)
float10 GetAspectRatio(int param_1)
{
  return (float10)*(float *)(*(int *)(param_1 + 0x170) + 0x5c) /
         (float10)*(float *)(*(int *)(param_1 + 0x170) + 0x60);
}

// FUN_007c40f0 @ 0x007c40f0 (SporeApp(V2).c:578139) [frame]
void FUN_007c40f0(void *this, ushort *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  ushort *puVar4;
#define local_24 GHIDRA_FARR(undefined4, [4], 0x24)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_24[0] = *(undefined4 *)this;
  local_24[1] = *(undefined4 *)((int)this + 4);
  local_24[2] = *(undefined4 *)((int)this + 8);
  local_24[3] = *(undefined4 *)((int)this + 0x10);
  local_14 = *(undefined4 *)((int)this + 0x14);
  local_10 = *(undefined4 *)((int)this + 0x18);
  local_c = *(undefined4 *)((int)this + 0x20);
  local_4 = *(undefined4 *)((int)this + 0x28);
  local_8 = *(undefined4 *)((int)this + 0x24);
  *param_1 = *param_1 | 2;
  param_1[1] = param_1[1] + 1;
  puVar3 = local_24;
  puVar4 = param_1 + 10;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 2;
  }
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)((int)this + 0x30);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)this + 0x34);
  uVar1 = *(undefined4 *)((int)this + 0x38);
  param_1[1] = param_1[1] + 1;
  *(undefined4 *)(param_1 + 6) = uVar1;
  *param_1 = *param_1 | 4;
  return;
}
#undef local_24
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// ProjectPoint @ 0x007c4180 (SporeApp(V2).c:578182) [ci_lift, unknown_ret]
undefined4 ProjectPoint_ghidra(void *this, float *param_1, float *param_2)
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
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = *param_2;
  fVar4 = *(float *)((int)this + 0xd4);
  fVar5 = *(float *)((int)this + 0xd8);
  fVar6 = *(float *)((int)this + 0xe4);
  fVar7 = *(float *)((int)this + 0xc4);
  fVar8 = *(float *)((int)this + 0xe8);
  fVar9 = *(float *)((int)this + 0xf4);
  fVar10 = *(float *)((int)this + 200);
  fVar11 = *(float *)((int)this + 0xf8);
  fVar12 = 1.0 / (*(float *)((int)this + 0xec) * fVar2 + *(float *)((int)this + 0xdc) * fVar1 +
                  *(float *)((int)this + 0xcc) * fVar3 + *(float *)((int)this + 0xfc));
  *param_1 = fVar12 * (*(float *)((int)this + 0xe0) * fVar2 + *(float *)((int)this + 0xd0) * fVar1 +
                       *(float *)((int)this + 0xc0) * fVar3 + *(float *)((int)this + 0xf0));
  param_1[1] = fVar12 * (fVar6 * fVar2 + fVar4 * fVar1 + fVar7 * fVar3 + fVar9);
  param_1[2] = fVar12 * (fVar8 * fVar2 + fVar5 * fVar1 + fVar10 * fVar3 + fVar11);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007c42a0 @ 0x007c42a0 (SporeApp(V2).c:578220)
void FUN_007c42a0(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  iVar4 = *(int *)((int)this + 0x170);
  Memset32(param_1,0,0x10);
  iVar5 = *(int *)(iVar4 + 0x6c);
  fVar1 = *(float *)(iVar4 + 0x58);
  fVar2 = *(float *)(iVar4 + 0x70);
  fVar8 = *(float *)(iVar4 + 0x74);
  fVar3 = *(float *)(iVar4 + 0x54);
  fVar6 = 1.0 / *(float *)(iVar4 + 0x5c);
  fVar7 = 1.0 / *(float *)(iVar4 + 0x60);
  *param_1 = fVar6;
  param_1[5] = fVar7;
  if (iVar5 == 2) {
    fVar8 = 1.0 / (fVar8 - fVar2);
    param_1[10] = fVar8;
    param_1[8] = 0.0;
    param_1[9] = 0.0;
    param_1[0xb] = 0.0;
    param_1[0xc] = fVar6 * fVar3;
    param_1[0xd] = fVar7 * fVar1;
    param_1[0xe] = -(fVar8 * fVar2);
    param_1[0xf] = 1.0;
    return;
  }
  param_1[0xb] = 1.0;
  if (iVar5 == 3) {
    param_1[8] = 0.0;
    param_1[9] = 0.0;
    param_1[10] = 1.0;
    param_1[0xc] = 0.0;
    param_1[0xd] = 0.0;
    param_1[0xe] = -fVar2;
    param_1[0xf] = 0.0;
    return;
  }
  param_1[8] = fVar6 * fVar3;
  fVar8 = fVar8 / (fVar8 - fVar2);
  param_1[10] = fVar8;
  param_1[9] = fVar7 * fVar1;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xe] = -(fVar8 * fVar2);
  param_1[0xf] = 0.0;
  return;
}

// FUN_007c43e0 @ 0x007c43e0 (SporeApp(V2).c:578281) [frame]
#undef DAT_016f8be0
#undef DAT_016f8c70
#undef _DAT_016f8b1c
#undef _DAT_016f8b2c
#undef _DAT_016f8b3c
#undef _DAT_016f8b4c
#define DAT_016f8be0 (*(undefined4 *)GIMG(0x16f8be0))
#define DAT_016f8c70 (*(undefined4 *)GIMG(0x16f8c70))
#define _DAT_016f8b1c (*(undefined4 *)GIMG(0x16f8b1c))
#define _DAT_016f8b2c (*(undefined4 *)GIMG(0x16f8b2c))
#define _DAT_016f8b3c (*(undefined4 *)GIMG(0x16f8b3c))
#define _DAT_016f8b4c (*(undefined4 *)GIMG(0x16f8b4c))
undefined4 FUN_007c43e0(int param_1)
{
  GHIDRA_FRAME(0x50);
  float *pfVar1;
  undefined4 uVar2;
  void *this;
#define local_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  pfVar1 = *(float **)(param_1 + 0x170);
  local_50 = *pfVar1;
  fStack_4c = pfVar1[1];
  fStack_48 = pfVar1[2];
  fStack_44 = pfVar1[3];
  local_40 = pfVar1[4];
  fStack_3c = pfVar1[5];
  fStack_38 = pfVar1[6];
  fStack_34 = pfVar1[7];
  local_30 = pfVar1[8];
  fStack_2c = pfVar1[9];
  fStack_28 = pfVar1[10];
  fStack_24 = pfVar1[0xb];
  local_20 = pfVar1[0xc];
  fStack_1c = pfVar1[0xd];
  fStack_18 = pfVar1[0xe];
  fStack_14 = pfVar1[0xf];
  FUN_007c3de0((float *)&DAT_016f8b10,&local_50);
  DAT_016f8b10 = DAT_016f8b10 ^ 0x80000000;
  DAT_016f8b20 = DAT_016f8b20 ^ 0x80000000;
  DAT_016f8b30 = DAT_016f8b30 ^ 0x80000000;
  DAT_016f8b40 = DAT_016f8b40 ^ 0x80000000;
  _DAT_016f8b1c = 0;
  _DAT_016f8b2c = 0;
  _DAT_016f8b3c = 0;
  _DAT_016f8b4c = 0x3f800000;
  FUN_007c42a0(this,(float *)&DAT_016f90d0);
  D3DXMatrixMultiply(&DAT_016f8be0,&DAT_016f8b10,&DAT_016f90d0);
  uVar2 = D3DXMatrixTranspose(&DAT_016f8c70,&DAT_016f8be0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef local_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef DAT_016f8be0
#undef DAT_016f8c70
#undef _DAT_016f8b1c
#undef _DAT_016f8b2c
#undef _DAT_016f8b3c
#undef _DAT_016f8b4c
#define DAT_016f8be0 (*(float *)GIMG(0x16f8be0))
#define DAT_016f8c70 (*(float *)GIMG(0x16f8c70))

// FUN_007c44e0 @ 0x007c44e0 (SporeApp(V2).c:578338)
void FUN_007c44e0(void *this, undefined4 *param_1)
{
  *param_1 = *(undefined4 *)((int)this + 0x15c);
  param_1[1] = *(undefined4 *)((int)this + 0x160);
  param_1[2] = *(undefined4 *)((int)this + 0x164);
  param_1[3] = *(undefined4 *)((int)this + 0x168);
  return;
}

// FUN_007c4510 @ 0x007c4510 (SporeApp(V2).c:578350)
undefined4 FUN_007c4510(void *this, double param_1_, double param_2_, float *param_3, float *param_4)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar3 = *(int *)((int)this + 0x170);
  fVar4 = ((param_1 - (float)*(ushort *)(iVar3 + 0x78)) * 2.0) / (float)*(ushort *)(iVar3 + 0x80) -
          1.0;
  fVar6 = 1.0 - ((param_2 - (float)*(ushort *)(iVar3 + 0x7c)) * 2.0) /
                (float)*(ushort *)(iVar3 + 0x84);
  fVar5 = *(float *)((int)this + 0x134) +
          *(float *)((int)this + 0x104) * fVar4 + *(float *)((int)this + 0x114) * fVar6;
  fVar1 = *(float *)((int)this + 0x120);
  fVar9 = *(float *)((int)this + 0x13c) +
          *(float *)((int)this + 0x10c) * fVar4 + *(float *)((int)this + 0x11c) * fVar6;
  fVar8 = *(float *)((int)this + 0x130) +
          fVar4 * *(float *)((int)this + 0x100) + *(float *)((int)this + 0x110) * fVar6;
  fVar2 = *(float *)((int)this + 0x124);
  fVar6 = *(float *)((int)this + 0x138) +
          *(float *)((int)this + 0x108) * fVar4 + *(float *)((int)this + 0x118) * fVar6;
  fVar4 = *(float *)((int)this + 0x128);
  fVar7 = 1.0 / (*(float *)((int)this + 300) + fVar9);
  fVar9 = 1.0 / fVar9;
  *param_3 = fVar9 * fVar8;
  param_3[1] = fVar5 * fVar9;
  param_3[2] = fVar6 * fVar9;
  *param_4 = fVar7 * (fVar1 + fVar8);
  param_4[1] = (fVar2 + fVar5) * fVar7;
  param_4[2] = (fVar4 + fVar6) * fVar7;
  return CONCAT31((int3)((uint)param_4 >> 8),1);
}

// FUN_007c46f0 @ 0x007c46f0 (SporeApp(V2).c:578393) [vcall_this]
void FUN_007c46f0(void *this, float *param_1, float *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)SP_Renderer();
  iVar2 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  FUN_007c4510(this,(float)*(int *)(iVar2 + 8),(float)*(int *)(iVar2 + 0xc),param_1,param_2);
  return;
}

// FUN_007c4730 @ 0x007c4730 (SporeApp(V2).c:578407)
undefined4 FUN_007c4730(void *this, double param_1_, double param_2_, float *param_3, float *param_4)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  iVar5 = *(int *)((int)this + 0x170);
  uVar1 = *(ushort *)(iVar5 + 0x78);
  uVar2 = *(ushort *)(iVar5 + 0x80);
  uVar3 = *(ushort *)(iVar5 + 0x7c);
  uVar4 = *(ushort *)(iVar5 + 0x84);
  *param_3 = *(float *)((int)this + 0x30);
  param_3[1] = *(float *)((int)this + 0x34);
  param_3[2] = *(float *)((int)this + 0x38);
  fVar6 = ((param_1 - (float)uVar1) * 2.0) / (float)uVar2 - 1.0;
  fVar9 = 1.0 - ((param_2 - (float)uVar3) * 2.0) / (float)uVar4;
  fVar10 = 1.0 / (*(float *)((int)this + 0x11c) * fVar9 + *(float *)((int)this + 0x10c) * fVar6 +
                  *(float *)((int)this + 0x13c) + *(float *)((int)this + 300));
  fVar8 = (*(float *)((int)this + 0x118) * fVar9 + *(float *)((int)this + 0x108) * fVar6 +
           *(float *)((int)this + 0x138) + *(float *)((int)this + 0x128)) * fVar10 - param_3[2];
  fVar7 = (*(float *)((int)this + 0x114) * fVar9 + *(float *)((int)this + 0x104) * fVar6 +
           *(float *)((int)this + 0x134) + *(float *)((int)this + 0x124)) * fVar10 - param_3[1];
  fVar9 = (*(float *)((int)this + 0x110) * fVar9 + *(float *)((int)this + 0x100) * fVar6 +
           *(float *)((int)this + 0x130) + *(float *)((int)this + 0x120)) * fVar10 - *param_3;
  fVar6 = 1.0 / SQRT(fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8 + 1e-08);
  *param_4 = fVar6 * fVar9;
  param_4[1] = fVar7 * fVar6;
  param_4[2] = fVar8 * fVar6;
  return CONCAT31((int3)((uint)param_4 >> 8),1);
}

// FUN_007c4900 @ 0x007c4900 (SporeApp(V2).c:578449) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_007c4900_ghidra(void *this, float *param_1, float *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)SP_Renderer();
  iVar2 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  return (undefined4)FUN_007c4730(this,(float)*(int *)(iVar2 + 8),(float)*(int *)(iVar2 + 0xc),param_1,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007c4940 @ 0x007c4940 (SporeApp(V2).c:578463) [ci_lift, frame, unknown_ret]
undefined4 FUN_007c4940_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  float *pfVar2;
  float *pfVar3;
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FARR(float, [16], 0x40)
  
  FUN_0045df90(local_40,param_1,&local_54);
  pfVar2 = local_40;
  pfVar3 = param_1 + 0x10;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
  }
  FUN_007c42a0(param_1,param_1 + 0x20);
  local_50 = param_1[0x24];
  local_4c = param_1[0x25];
  local_48 = param_1[0x26];
  local_44 = param_1[0x27];
  param_1[0x24] = param_1[0x28];
  param_1[0x25] = param_1[0x29];
  param_1[0x26] = param_1[0x2a];
  param_1[0x27] = param_1[0x2b];
  param_1[0x28] = local_50;
  param_1[0x29] = local_4c;
  param_1[0x2a] = local_48;
  param_1[0x2b] = local_44;
  FUN_0045eac0(local_40,param_1 + 0x10,param_1 + 0x20);
  pfVar2 = local_40;
  pfVar3 = param_1 + 0x30;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
  }
  FUN_0045df90(local_40,param_1 + 0x30,&local_54);
  pfVar2 = local_40;
  pfVar3 = param_1 + 0x40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40

// FUN_007c4a60 @ 0x007c4a60 (SporeApp(V2).c:578518)
void FUN_007c4a60(void *this, ushort *param_1)
{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  
  uVar1 = param_1[2];
  uVar2 = param_1[6];
  uVar3 = *param_1;
  uVar4 = param_1[4];
  iVar5 = *(int *)((int)this + 0x170);
  *(uint *)(iVar5 + 0x7c) = (uint)uVar1;
  *(uint *)(iVar5 + 0x80) = (uint)(ushort)(uVar4 - uVar3);
  *(undefined4 *)(iVar5 + 0x88) = 0;
  *(uint *)(iVar5 + 0x78) = (uint)uVar3;
  *(uint *)(iVar5 + 0x84) = (uint)(ushort)(uVar2 - uVar1);
  *(undefined4 *)(iVar5 + 0x8c) = 0x3f800000;
  FUN_007c4940(this);
  return;
}

// FUN_007c4ad0 @ 0x007c4ad0 (SporeApp(V2).c:578544)
void FUN_007c4ad0(void *this, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x170);
  *(undefined4 *)(iVar1 + 0x54) = param_1;
  *(undefined4 *)(iVar1 + 0x58) = param_2;
  FUN_007c4940(this);
  return;
}
