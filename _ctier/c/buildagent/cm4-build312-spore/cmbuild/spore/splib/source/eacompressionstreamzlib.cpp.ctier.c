/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0067d2a0 @ 0x0067d2a0 (SporeApp(V2).c:348012) [regvars]
undefined4 FUN_0067d2a0(void *this, undefined4 param_1)
{
  uint in_EAX;
  undefined4 uVar1;
  
  if (*(char *)((int)this + 0x10) == '\0') {
    *(undefined4 *)((int)this + 0x24) = param_1;
    uVar1 = 0;
    if (*(int *)((int)this + 0x20) != 0) {
      uVar1 = FUN_00f47380(*(int *)((int)this + 0x20));
      *(undefined4 *)((int)this + 0x20) = 0;
    }
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_0067d330 @ 0x0067d330 (SporeApp(V2).c:348032) [code_label]
bool FUN_0067d330(int param_1)
{
  extern uint LAB_0067d230();
  extern uint LAB_0067d260();
  extern uint LAB_0067d3d2();
  int iVar1;
  bool bVar2;
  
  bVar2 = true;
  if ((*(int *)(param_1 + 0x20) == 0) && (*(uint *)(param_1 + 0x24) != 0)) {
    iVar1 = DoAllocateBuckets_e68c90(*(uint *)(param_1 + 0x24),"StreamCompressionZLib/OutputBuffer",0);
    bVar2 = iVar1 != 0;
    *(int *)(param_1 + 0x20) = iVar1;
    if (!bVar2) goto LAB_0067d3d2;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    bVar2 = false;
    if (*(char *)(param_1 + 0x11) == '\0') {
      iVar1 = DoAllocateBuckets_e68c90(0x38,"StreamCompressionZLib/z_stream_s",0);
      *(int *)(param_1 + 0x14) = iVar1;
      bVar2 = false;
      if (iVar1 != 0) {
        *(undefined1 **)(iVar1 + 0x20) = &LAB_0067d230;
        *(undefined1 **)(*(int *)(param_1 + 0x14) + 0x24) = &LAB_0067d260;
        **(undefined4 **)(param_1 + 0x14) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x14) + 4) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc) = *(undefined4 *)(param_1 + 0x20);
        *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x10) = *(undefined4 *)(param_1 + 0x24);
        *(undefined4 *)(*(int *)(param_1 + 0x14) + 8) = 0;
        bVar2 = true;
      }
    }
  }
LAB_0067d3d2: ;
  *(bool *)(param_1 + 0x11) = bVar2;
  return bVar2;
}

// FUN_0067d420 @ 0x0067d420 (SporeApp(V2).c:348070) [regvars]
undefined4 FUN_0067d420(void *this, undefined4 param_1)
{
  uint in_EAX;
  undefined4 uVar1;
  
  if (*(char *)((int)this + 0x14) == '\0') {
    *(undefined4 *)((int)this + 0x20) = param_1;
    uVar1 = 0;
    if (*(int *)((int)this + 0x1c) != 0) {
      uVar1 = FUN_00f47380(*(int *)((int)this + 0x1c));
      *(undefined4 *)((int)this + 0x1c) = 0;
    }
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_0067d490 @ 0x0067d490 (SporeApp(V2).c:348090) [code_label]
bool FUN_0067d490(int param_1)
{
  extern uint LAB_0067d230();
  extern uint LAB_0067d260();
  extern uint LAB_0067d51c();
  int iVar1;
  bool bVar2;
  
  bVar2 = true;
  if ((*(int *)(param_1 + 0x1c) == 0) && (*(uint *)(param_1 + 0x20) != 0)) {
    iVar1 = DoAllocateBuckets_e68c90(*(uint *)(param_1 + 0x20),"StreamCompressionZLib/InputBuffer",0);
    bVar2 = iVar1 != 0;
    *(int *)(param_1 + 0x1c) = iVar1;
    if (!bVar2) goto LAB_0067d51c;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    bVar2 = false;
    if (*(char *)(param_1 + 0x16) == '\0') {
      iVar1 = DoAllocateBuckets_e68c90(0x38,"StreamCompressionZLib/z_stream_s",0);
      *(int *)(param_1 + 0x18) = iVar1;
      bVar2 = false;
      if (iVar1 != 0) {
        *(undefined1 **)(iVar1 + 0x20) = &LAB_0067d230;
        *(undefined1 **)(*(int *)(param_1 + 0x18) + 0x24) = &LAB_0067d260;
        **(undefined4 **)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x1c);
        *(undefined4 *)(*(int *)(param_1 + 0x18) + 4) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xc) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x10) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x14) = 0;
        bVar2 = true;
      }
    }
  }
LAB_0067d51c: ;
  *(bool *)(param_1 + 0x16) = bVar2;
  return bVar2;
}

// FUN_0067d550 @ 0x0067d550 (SporeApp(V2).c:348128) [ci_lift, frame, regvars, vcall_this]
void FUN_0067d550_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_ESI;
#define local_d GHIDRA_FVAR(bool, 0xd)
#define uStack_c GHIDRA_FVAR(undefined1, 0xc)
#define uStack_b GHIDRA_FVAR(undefined1, 0xb)
#define uStack_a GHIDRA_FVAR(undefined1, 0xa)
#define uStack_9 GHIDRA_FVAR(undefined1, 0x9)
#define uStack_8 GHIDRA_FVAR(undefined1, 0x8)
#define uStack_7 GHIDRA_FVAR(undefined1, 0x7)
#define uStack_6 GHIDRA_FVAR(undefined1, 0x6)
#define uStack_5 GHIDRA_FVAR(undefined1, 0x5)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
#define uStack_3 GHIDRA_FVAR(undefined1, 0x3)
  
  local_d = false;
  if (param_1 != (int *)0x0) {
    if (param_2 != -1) {
      *(int *)((int)this + 0x1c) = param_2;
    }
    piVar2 = *(int **)((int)this + 0xc);
    if (param_1 != piVar2) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
      *(int **)((int)this + 0xc) = param_1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    cVar1 = *(char *)((int)this + 0x11);
    bVar3 = FUN_0067d330((int)this);
    if (bVar3) {
      if (cVar1 == '\0') {
        if (*(int *)((int)this + 0x18) == 1) {
          FUN_008685e0(*(int *)((int)this + 0x14),*(uint *)((int)this + 0x1c),8,-0xf,8,1,"1.2.3",
                       0x38);
          uStack_c = 0x1f;
          uStack_b = 0x8b;
          uStack_a = 8;
          uStack_9 = 0;
          uStack_8 = 0;
          uStack_7 = 0;
          uStack_6 = 0;
          uStack_5 = 0;
          uStack_4 = 0;
          uStack_3 = 3;
          (**(code **)(**(int **)((int)this + 0xc) + 0x38))((void *)(*(int *)((int)this + 0xc)), &uStack_c,10);
          *(undefined4 *)((int)this + 0x2c) = 0;
          uVar5 = FUN_00866e60(0,(uint *)0x0,0);
          *(uint *)((int)this + 0x28) = uVar5;
          *(char *)((int)this + 0x10) = (char)((uint)unaff_ESI >> 0x18);
          return;
        }
        iVar4 = FUN_008685e0(*(int *)((int)this + 0x14),*(uint *)((int)this + 0x1c),8,0xf,8,1,
                             "1.2.3",0x38);
      }
      else {
        iVar4 = FUN_00868550(*(int *)((int)this + 0x14));
      }
      local_d = iVar4 == 0;
    }
  }
  *(bool *)((int)this + 0x10) = local_d;
  return;
}
#undef local_d
#undef uStack_c
#undef uStack_b
#undef uStack_a
#undef uStack_9
#undef uStack_8
#undef uStack_7
#undef uStack_6
#undef uStack_5
#undef uStack_4
#undef uStack_3

// FUN_0067d680 @ 0x0067d680 (SporeApp(V2).c:348201) [vcall_this]
char FUN_0067d680(void *this, uint *param_1, uint param_2)
{
  uint uVar1;
  char cVar2;
  
  cVar2 = *(char *)((int)this + 0x10);
  if (cVar2 == '\0') {
    return '\0';
  }
  *(uint *)(*(int *)((int)this + 0x14) + 4) = param_2;
  **(undefined4 **)((int)this + 0x14) = param_1;
  do {
    if ((*(int **)((int)this + 0x14))[1] == 0) break;
    uVar1 = FUN_00866f00(*(int **)((int)this + 0x14),0);
    cVar2 = uVar1 != 0xfffffffe;
    if (*(int *)(*(int *)((int)this + 0x14) + 0x10) == 0) {
      (**(code **)(**(int **)((int)this + 0xc) + 0x38))
                ((void *)(*(int *)((int)this + 0xc)), *(undefined4 *)((int)this + 0x20),*(undefined4 *)((int)this + 0x24));
      *(undefined4 *)(*(int *)((int)this + 0x14) + 0x10) = *(undefined4 *)((int)this + 0x24);
      *(undefined4 *)(*(int *)((int)this + 0x14) + 0xc) = *(undefined4 *)((int)this + 0x20);
    }
  } while ((bool)cVar2);
  if (*(int *)((int)this + 0x18) == 1) {
    *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + param_2;
    uVar1 = FUN_00866e60(*(undefined4 *)((int)this + 0x28),param_1,param_2);
    *(uint *)((int)this + 0x28) = uVar1;
  }
  return cVar2;
}

// FUN_0067d720 @ 0x0067d720 (SporeApp(V2).c:348234) [frame, vcall_this]
char FUN_0067d720(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  char cVar2;
  uint uVar3;
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  cVar2 = '\x01';
  if (*(char *)(param_1 + 0x10) != '\0') {
    uVar3 = FUN_00866f00(*(int **)(param_1 + 0x14),4);
    while (uVar3 == 0) {
      (**(code **)(**(int **)(param_1 + 0xc) + 0x38))
                ((void *)(*(int *)(param_1 + 0xc)), *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x10) = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc) = *(undefined4 *)(param_1 + 0x20);
      uVar3 = FUN_00866f00(*(int **)(param_1 + 0x14),4);
    }
    cVar2 = '\0';
    if ((uVar3 == 1) &&
       (cVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x38))
                          ((void *)(*(int *)(param_1 + 0xc)), *(undefined4 *)(param_1 + 0x20),
                           *(int *)(param_1 + 0x24) - *(int *)(*(int *)(param_1 + 0x14) + 0x10)),
       *(int *)(param_1 + 0x18) == 1)) {
      uStack_8 = *(undefined4 *)(param_1 + 0x28);
      uStack_4 = *(undefined4 *)(param_1 + 0x2c);
      if ((cVar2 == '\0') ||
         (cVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x38))((void *)(*(int *)(param_1 + 0xc)), &uStack_8,8), cVar2 == '\0')) {
        cVar2 = '\0';
      }
      else {
        cVar2 = '\x01';
      }
    }
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  return cVar2;
}
#undef uStack_8
#undef uStack_4

// FUN_0067d890 @ 0x0067d890 (SporeApp(V2).c:348304) [ci_lift, regvars, vcall_this]
bool FUN_0067d890_ghidra(void *this, int *param_1)
{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char unaff_BL;
  bool bVar5;
  
  bVar5 = false;
  if (param_1 != (int *)0x0) {
    piVar1 = *(int **)((int)this + 0xc);
    if (param_1 != piVar1) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
      *(int **)((int)this + 0xc) = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    bVar2 = FUN_0067d490((int)this);
    if (bVar2) {
      iVar3 = (**(code **)(**(int **)((int)this + 0xc) + 0x30))
                        ((void *)(*(int *)((int)this + 0xc)), *(undefined4 *)((int)this + 0x1c),*(undefined4 *)((int)this + 0x20));
      *(int *)(*(int *)((int)this + 0x18) + 4) = iVar3;
      **(undefined4 **)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
      iVar4 = *(int *)((int)this + 0x18);
      *(bool *)((int)this + 0x15) = *(int *)(iVar4 + 4) != *(int *)((int)this + 0x20);
      bVar5 = false;
      if (iVar3 != -1) {
        if (unaff_BL != '\0') {
          iVar4 = Read_StreamDecompressionZLib_IO_EA_UAEIPAXI_Z(iVar4);
          *(bool *)((int)this + 0x14) = iVar4 == 0;
          return iVar4 == 0;
        }
        iVar4 = FUN_00868d90(iVar4,"1.2.3",0x38);
        bVar5 = iVar4 == 0;
      }
    }
  }
  *(bool *)((int)this + 0x14) = bVar5;
  return bVar5;
}

// FUN_0067d960 @ 0x0067d960 (SporeApp(V2).c:348350) [vcall_this]
int FUN_0067d960(void *this, undefined4 param_1, int param_2)
{
  int iVar1;
  char cVar2;
  
  cVar2 = *(char *)((int)this + 0x14);
  if (cVar2 != '\0') {
    *(int *)(*(int *)((int)this + 0x18) + 0x10) = param_2;
    *(undefined4 *)(*(int *)((int)this + 0x18) + 0xc) = param_1;
    do {
      if (*(int *)(*(int *)((int)this + 0x18) + 4) == 0) {
        iVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x30))
                          ((void *)(*(int *)((int)this + 0xc)), *(undefined4 *)((int)this + 0x1c),*(undefined4 *)((int)this + 0x20));
        *(int *)(*(int *)((int)this + 0x18) + 4) = iVar1;
        cVar2 = iVar1 != -1;
        **(undefined4 **)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
      }
      iVar1 = FUN_00868e90(*(int **)((int)this + 0x18),0);
      if ((cVar2 == '\0') || (iVar1 == -2)) {
        cVar2 = '\0';
      }
      else {
        cVar2 = '\x01';
      }
      *(bool *)((int)this + 0x15) = iVar1 == 1;
      if (cVar2 == '\0') {
        return -1;
      }
    } while ((*(int *)(*(int *)((int)this + 0x18) + 0x10) != 0) && (iVar1 != 1));
    if (cVar2 != '\0') {
      return param_2 - *(int *)(*(int *)((int)this + 0x18) + 0x10);
    }
  }
  return -1;
}

// FUN_0067db10 @ 0x0067db10 (SporeApp(V2).c:348450) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_0067db10_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120bf8e();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120bf8e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_01401798;
  param_1[1] = &PTR_LAB_01401790;
  local_4 = 2;
  if (*(char *)((int)param_1 + 0x11) != '\0') {
    if (*(char *)(param_1 + 4) != '\0') {
      FUN_0067d720((int)param_1);
    }
    if (param_1[5] != 0) {
      FUN_008676e0(param_1[5]);
      FUN_00f47380(param_1[5]);
      param_1[5] = 0;
    }
    if (param_1[8] != 0) {
      FUN_00f47380(param_1[8]);
      param_1[8] = 0;
    }
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_FUN_013f3a68;
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}

// FUN_0067dbc0 @ 0x0067dbc0 (SporeApp(V2).c:348489) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_0067dbc0_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120bf8e();
  int *piVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120bf8e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01401748;
  param_1[1] = &PTR_LAB_01401740;
  local_4 = 2;
  if (*(char *)((int)param_1 + 0x16) != '\0') {
    if (*(char *)(param_1 + 5) != '\0') {
      *(undefined1 *)(param_1 + 5) = 0;
      piVar1 = (int *)param_1[3];
      if (piVar1 != (int *)0x0) {
        param_1[3] = 0;
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    if (param_1[6] != 0) {
      FUN_0086a3a0(param_1[6]);
      FUN_00f47380(param_1[6]);
      param_1[6] = 0;
    }
    if (param_1[7] != 0) {
      FUN_00f47380(param_1[7]);
      param_1[7] = 0;
    }
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_FUN_013f3a68;
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}
