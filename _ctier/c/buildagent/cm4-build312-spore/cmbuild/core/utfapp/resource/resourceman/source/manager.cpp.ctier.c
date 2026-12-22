/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
typedef int (__fastcall *ci_io_read_thiscall)(void *self, void *unused_edx, void *dest, unsigned int size);
void ghidra_log(const char *fmt, ...);

// FUN_0067dcd0 @ 0x0067dcd0 (SporeApp(V2).c:348566)
undefined4 FUN_0067dcd0(void)
{
  return DAT_015fd894;
}

// EA_ResourceMan_Manager_ChangeNotificationInfoCompare_operator @ 0x008de1e0 (SporeApp(V2).c:772130)
bool EA_ResourceMan_Manager_ChangeNotificationInfoCompare_operator(uint *param_1, uint *param_2)
{
  bool bVar1;
  
  if (param_1[3] != param_2[3]) {
    return (int)param_2[3] < (int)param_1[3];
  }
  bVar1 = *param_1 < *param_2;
  if ((*param_1 == *param_2) && (bVar1 = param_1[1] < param_2[1], param_1[1] == param_2[1])) {
    bVar1 = param_1[2] < param_2[2];
  }
  return bVar1;
}

// Init_083a40 @ 0x008de220 (SporeApp(V2).c:772147)
void Init_083a40(int param_1)
{
  if (*(char *)(param_1 + 4) == '\0') {
    *(undefined1 *)(param_1 + 4) = 1;
  }
  return;
}

// FUN_008de280 @ 0x008de280 (SporeApp(V2).c:772158) [regvars, vcall_this]
uint FUN_008de280(void *this, undefined4 param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  uint in_EAX;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)((int)this + 0x9c);
  puVar1 = *(undefined4 **)((int)this + 0xa0);
  while( true ) {
    if (puVar2 == puVar1) {
      return in_EAX & 0xffffff00;
    }
    in_EAX = (**(code **)(*(int *)*puVar2 + 0x18))((void *)(*puVar2), param_1,param_2);
    if ((char)in_EAX != '\0') break;
    puVar2 = puVar2 + 2;
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_008de8e0 @ 0x008de8e0 (SporeApp(V2).c:772486) [code_label, reloc_const_lab]
undefined4 * FUN_008de8e0(void *this, uint param_1)
{
  extern uint LAB_0089ed40();
  extern uint LAB_008de1c0();
  undefined4 uVar1;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  LOCK();
  *(undefined4 *)this = 0;
  UNLOCK();
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  sym_0Mutex((void *)((int)this + 0x10),(char *)0x0,'\x01');
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = uVar1;
  *(undefined4 *)((int)this + 0x50) = 0;
  FUN_00926720((void *)((int)this + 0x54),0xc,0,200,(int *)0x0,0,((int)LAB_008de1c0),((int)LAB_0089ed40),param_1);
  return this;
}

// FUN_008de940 @ 0x008de940 (SporeApp(V2).c:772512) [code_label, vcall_this]
void FUN_008de940(void *this, int param_1, int param_2)
{
  extern uint LAB_008de99f();
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  (*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4));
  do {
    if (*(int *)((int)this + 100) != 0) {
      puVar5 = *(undefined4 **)((int)this + 100);
      *(undefined4 *)((int)this + 100) = *puVar5;
      LOCK();
      *puVar5 = 0;
      UNLOCK();
      puVar5[1] = 0;
      puVar5[2] = 0;
      goto LAB_008de96e;
    }
    uVar3 = FUN_00926650((void *)((int)this + 0x54),(int *)0x0,0);
  } while ((char)uVar3 != '\0');
  puVar5 = (undefined4 *)0x0;
LAB_008de96e: ;
  puVar5[1] = param_1;
  puVar5[2] = param_2;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x10),(uint *)&DAT_01436ab8);
  puVar2 = *(undefined4 **)this;
  puVar1 = this;
  while (puVar4 = puVar2, puVar4 != (undefined4 *)0x0) {
    if ((int)puVar4[2] < param_2) goto LAB_008de99f;
    puVar1 = puVar4;
    puVar2 = (undefined4 *)*puVar4;
  }
  puVar4 = (undefined4 *)0x0;
LAB_008de99f: ;
  LOCK();
  *puVar5 = puVar4;
  UNLOCK();
  LOCK();
  *puVar1 = puVar5;
  UNLOCK();
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x10));
  return;
}

// FUN_008de9d0 @ 0x008de9d0 (SporeApp(V2).c:772563) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
char FUN_008de9d0_ghidra(void *this, undefined4 param_1, int param_2)
{
  undefined4 stack0xfffffff4;
  int iVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  undefined4 *unaff_EBX;
  int *unaff_EDI;
  char unaff_retaddr;
  
  cVar2 = (**(code **)(*(int *)this + 0x14))((void *)(this), param_1,param_2);
  if ((cVar2 == '\0') && (piVar4 = (int *)FUN_008d5d00(), piVar4 != (int *)0x0)) {
    cVar3 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4), param_1,&stack0xfffffff4);
    if (cVar3 != '\0') {
      cVar2 = '\x01';
      if (this != (void *)0x0) {
        *(int **)this = unaff_EDI;
        return '\x01';
      }
      if (param_2 != 0) {
        if (unaff_retaddr != '\0') {
          FUN_00922270((LPCRITICAL_SECTION)0x148);
        }
        iVar1 = *unaff_EDI;
        piVar4 = FUN_00a16f40((int *)&stack0xfffffff4);
        cVar2 = (**(code **)(iVar1 + 0x14))(piVar4);
        if (cVar2 != '\0') {
          *unaff_EBX = 0;
        }
        if (unaff_retaddr != '\0') {
          FUN_009221b0((void *)0x148,(uint *)&DAT_01436ab8);
        }
      }
    }
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
  }
  return cVar2;
}

// FUN_008debf0 @ 0x008debf0 (SporeApp(V2).c:772607) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_008debf0_ghidra(void *this, int param_1, int *param_2)
{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (((param_2 != (int *)0x0) && (*(int *)((int)this + 0x20) != 0)) &&
     (piVar4 = (int *)**(int **)((int)this + 0x2c), piVar4 != (int *)0x0)) {
    while (piVar4[1] != param_1) {
      piVar4 = (int *)*piVar4;
      if (piVar4 == (int *)0x0) {
        return;
      }
    }
    piVar4 = *(int **)((int)this + 0x14);
    if (piVar4 != (int *)((int)this + 0x10)) {
      do {
        iVar1 = param_2[1];
        for (iVar5 = *param_2; iVar5 != iVar1; iVar5 = iVar5 + 0xc) {
          iVar3 = (**(code **)(*(int *)this + 0x58))((void *)(this), iVar5);
          if (((iVar3 == 0) || (iVar3 == param_1)) &&
             ((piVar4[6] == 0 ||
              (cVar2 = (**(code **)(*(int *)piVar4[6] + 4))(iVar5), cVar2 != '\0')))) {
            (*(code *)piVar4[4])(param_1,iVar5,piVar4[5]);
          }
        }
        piVar4 = eastl_RBTreeIncrement(piVar4);
      } while (piVar4 != (int *)((int)this + 0x10));
    }
  }
  return;
}

// FUN_008df7a0 @ 0x008df7a0 (SporeApp(V2).c:773301) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_008df7a0_ghidra(void *this, int *param_1, int param_2, undefined4 param_3, int *param_4, int *param_5)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_008df91f();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *unaff_ESI;
#define local_12 GHIDRA_FVAR(char, 0x12)
#define local_11 GHIDRA_FVAR(undefined1, 0x11)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  local_11 = 0;
  local_12 = '\0';
  local_10 = (int *)0x0;
  if (param_4 == (int *)0x0) {
    param_4 = (int *)(**(code **)(*(int *)this + 0x58))((void *)(this), param_1);
  }
  FUN_00aea1b0((void *)((int)this + 0x54),&local_c,(uint *)(param_1 + 1));
  if (local_c == *(int *)(*(int *)((int)this + 0x58) + *(int *)((int)this + 0x5c) * 4)) {
    if ((param_5 == (int *)0x0) &&
       (param_5 = (int *)(**(code **)(*(int *)this + 0x48))
                                   ((void *)(this), param_1[1],*(undefined4 *)(param_2 + 0xc)),
       param_5 == (int *)0x0)) goto LAB_008df91f;
    piVar4 = local_10;
    if (local_10 != (int *)0x0) {
      local_10 = (int *)0x0;
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
    local_12 = (**(code **)(*param_4 + 0x34))((void *)(param_4), param_1,&local_10,1,3,1,0);
    piVar3 = param_5;
  }
  else {
    iStack_8 = param_1[1];
    iStack_4 = param_1[2];
    piVar1 = *(int **)(local_c + 8);
    piVar4 = *(int **)(local_c + 4);
    local_c = *param_1;
    for (; piVar3 = param_5, piVar4 != piVar1; piVar4 = piVar4 + 1) {
      iStack_8 = *piVar4;
      if ((param_5 != (int *)0x0) ||
         (piVar3 = (int *)(**(code **)(*(int *)this + 0x48))
                                    ((void *)(this), iStack_8,*(undefined4 *)(param_2 + 0xc)), piVar3 != (int *)0x0)
         ) {
        piVar2 = local_10;
        if (local_10 != (int *)0x0) {
          local_10 = (int *)0x0;
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
        local_12 = (**(code **)(*param_4 + 0x34))((void *)(param_4), &local_c,&local_10,1,3,1,0);
        if (local_12 != '\0') break;
      }
    }
  }
  if ((piVar3 != (int *)0x0) && (local_12 != '\0')) {
    local_11 = (**(code **)(*piVar3 + 0x24))
                         ((void *)(piVar3), local_10,param_2,param_3,*(undefined4 *)(param_2 + 0xc));
    (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI));
  }
LAB_008df91f: ;
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))((void *)(local_10));
  }
  return local_11;
}
#undef local_12
#undef local_11
#undef local_10
#undef local_c
#undef iStack_8
#undef iStack_4

// FUN_008dfb20 @ 0x008dfb20 (SporeApp(V2).c:773390) [frame, vcall_this]
int * FUN_008dfb20(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar4 = (int *)FUN_00aea1b0((void *)((int)this + 0x30),local_8,&param_1);
  iVar1 = *piVar4;
  uVar5 = param_2;
  if (param_1 == param_2) {
    uVar5 = 0xffffffff;
  }
  if (iVar1 != *(int *)(*(int *)((int)this + 0x34) + *(int *)((int)this + 0x38) * 4)) {
    puVar2 = *(undefined4 **)(iVar1 + 8);
    for (puVar6 = *(undefined4 **)(iVar1 + 4); puVar6 != puVar2; puVar6 = puVar6 + 2) {
      piVar4 = (int *)*puVar6;
      if ((uVar5 == 0xffffffff) ||
         (cVar3 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4), param_1,uVar5), cVar3 != '\0')) {
        return piVar4;
      }
    }
  }
  return (int *)0x0;
}
#undef local_8

// FUN_008dfc60 @ 0x008dfc60 (SporeApp(V2).c:773422) [ci_lift, frame, regvars, stackref]
undefined4 FUN_008dfc60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  LPCRITICAL_SECTION this;
  undefined4 uVar1;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  this = (LPCRITICAL_SECTION)(param_1 + 0x118);
  FUN_009221b0(this,(uint *)&DAT_01436ab8);
  FUN_00a3b2c0((void *)(param_1 + 0xb0),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 0xb4) + *(int *)(param_1 + 0xb8) * 4)) {
    uVar1 = *(undefined4 *)(local_8[0] + 4);
    FUN_00922270(this);
    return uVar1;
  }
  FUN_00922270(this);
  return 0;
}
#undef local_8

// FUN_008e01c0 @ 0x008e01c0 (SporeApp(V2).c:773658) [frame]
void FUN_008e01c0(void *this, uint *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  LPCRITICAL_SECTION this_00;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x118);
  FUN_009221b0(this_00,(uint *)&DAT_01436ab8);
  FUN_008db3d0((void *)((int)this + 0xf4),local_8,param_1);
  if (local_8[0] == *(int *)(*(int *)((int)this + 0xf8) + *(int *)((int)this + 0xfc) * 4)) {
    (*(code *)PTR_FUN_0154c468)(param_1,param_2,this,0,0);
    FUN_00922270(this_00);
    return;
  }
  if ((undefined4 *)(local_8[0] + 0xc) != param_2) {
    FUN_00423650(param_2,*(void **)(local_8[0] + 0xc),*(undefined2 **)(local_8[0] + 0x10));
  }
  FUN_00922270(this_00);
  return;
}
#undef local_8

// FUN_008e07b0 @ 0x008e07b0 (SporeApp(V2).c:773952) [frame, vcall_this]
void FUN_008e07b0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  LPCRITICAL_SECTION this_00;
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x10);
  local_4 = this;
  FUN_009221b0(this_00,(uint *)&DAT_01436ab8);
  local_4 = *(int **)this;
  piVar1 = local_4;
  piVar3 = this;
  if (local_4 != (int *)0x0) {
    while (local_4 = piVar1, local_4 != (int *)*param_1) {
      piVar1 = (int *)*local_4;
      piVar3 = local_4;
      if (piVar1 == (int *)0x0) {
        local_4 = piVar1;
        FUN_00922270(this_00);
        return;
      }
    }
    *piVar3 = *local_4;
    puVar2 = *(undefined4 **)((int)this + 0x44);
    if (puVar2 < *(undefined4 **)((int)this + 0x48)) {
      *(undefined4 **)((int)this + 0x44) = puVar2 + 1;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = local_4;
      }
    }
    else {
      FUN_008891f0((void *)((int)this + 0x40),puVar2,&local_4);
    }
    (**(code **)(*(int *)(local_4[1] + 4) + 4))((void *)(local_4[1] + 4));
  }
  FUN_00922270(this_00);
  return;
}
#undef local_4

// FUN_008e0840 @ 0x008e0840 (SporeApp(V2).c:773996) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_008e0840_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_4 = param_1;
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 4),(uint *)&DAT_01436ab8);
  local_4 = (undefined4 *)*param_1;
  if (local_4 != (undefined4 *)0x0) {
    puVar1 = param_1;
    do {
      LOCK();
      *puVar1 = 0;
      UNLOCK();
      puVar1 = (undefined4 *)param_1[0x11];
      if (puVar1 < (undefined4 *)param_1[0x12]) {
        param_1[0x11] = puVar1 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = local_4;
        }
      }
      else {
        FUN_008891f0(param_1 + 0x10,puVar1,&local_4);
      }
      puVar1 = local_4;
      (**(code **)(*(int *)(local_4[1] + 4) + 4))((void *)(local_4[1] + 4));
      local_4 = (undefined4 *)*puVar1;
    } while (local_4 != (undefined4 *)0x0);
  }
  return (undefined4)FUN_00922270((LPCRITICAL_SECTION)(param_1 + 4));
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_008e1420 @ 0x008e1420 (SporeApp(V2).c:774541) [ci_lift, vcall_unknown_this]
void FUN_008e1420_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  FUN_008e0840(param_1);
  if (param_1[0x10] != param_1[0x11]) {
    do {
      param_1[0x11] = param_1[0x11] + -4;
    } while (param_1[0x10] != param_1[0x11]);
  }
  FUN_00926640((int)(param_1 + 0x15));
  iVar1 = param_1[0x10];
  if (iVar1 != 0) {
    (**(code **)(*(int *)param_1[0x13] + 0xc))(iVar1,(param_1[0x12] - iVar1 >> 2) * 4);
  }
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 4));
  return;
}

// FUN_008e1480 @ 0x008e1480 (SporeApp(V2).c:774563)
undefined4 FUN_008e1480(void *this, uint *param_1, short *param_2)
{
  short sVar1;
  undefined1 *this_00;
  LONG LVar2;
  short *psVar3;
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x118),(uint *)&DAT_01436ab8);
  this_00 = FUN_008e0eb0((void *)((int)this + 0xf4),param_1);
  sVar1 = *param_2;
  psVar3 = param_2;
  while (sVar1 != 0) {
    psVar3 = psVar3 + 1;
    sVar1 = *psVar3;
  }
  FUN_00423650(this_00,param_2,param_2 + ((int)psVar3 - (int)param_2 >> 1));
  LVar2 = FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x118));
  return CONCAT31((int3)((uint)LVar2 >> 8),1);
}

// FUN_008e14e0 @ 0x008e14e0 (SporeApp(V2).c:774586) [frame]
undefined4 FUN_008e14e0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  LPCRITICAL_SECTION this_00;
  LONG LVar1;
  uint uVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x118);
  FUN_009221b0(this_00,(uint *)&DAT_01436ab8);
  FUN_008db3d0((void *)((int)this + 0xf4),&local_8,param_1);
  if (local_8 != *(int *)(*(int *)((int)this + 0xf8) + *(int *)((int)this + 0xfc) * 4)) {
    FUN_008e0fe0((void *)((int)this + 0xf4),&local_8,local_8,local_4);
    LVar1 = FUN_00922270(this_00);
    return CONCAT31((int3)((uint)LVar1 >> 8),1);
  }
  uVar2 = FUN_00922270(this_00);
  return uVar2 & 0xffffff00;
}
#undef local_8
#undef local_4

// FUN_008e1560 @ 0x008e1560 (SporeApp(V2).c:774609) [frame]
uint FUN_008e1560(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  LPCRITICAL_SECTION this_00;
  short sVar1;
  undefined1 *this_01;
  LONG LVar2;
  undefined4 uVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x118);
  FUN_009221b0(this_00,(uint *)&DAT_01436ab8);
  FUN_00a3b2c0((void *)((int)this + 0xb0),local_8,&param_1);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0xb4) + *(int *)((int)this + 0xb8) * 4)) {
    uVar3 = IsTracing((undefined4 *)(local_8[0] + 4),param_2);
    LVar2 = FUN_00922270(this_00);
    return CONCAT31((int3)((uint)LVar2 >> 8),(char)uVar3);
  }
  this_01 = FUN_008e0e10((void *)((int)this + 0xb0),&param_1);
  sVar1 = (short)*param_2;
  piVar4 = param_2;
  while (sVar1 != 0) {
    piVar4 = (int *)((int)piVar4 + 2);
    sVar1 = *(short *)piVar4;
  }
  FUN_00423650(this_01,param_2,(undefined2 *)((int)param_2 + ((int)piVar4 - (int)param_2 >> 1) * 2))
  ;
  LVar2 = FUN_00922270(this_00);
  return CONCAT31((int3)((uint)LVar2 >> 8),1);
}
#undef local_8

// FUN_008e1610 @ 0x008e1610 (SporeApp(V2).c:774643) [ci_lift, frame, regvars, stackref]
undefined4 FUN_008e1610_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  LPCRITICAL_SECTION this;
  LONG LVar1;
  uint uVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  this = (LPCRITICAL_SECTION)(param_1 + 0x118);
  FUN_009221b0(this,(uint *)&DAT_01436ab8);
  FUN_00a3b2c0((void *)(param_1 + 0xb0),&local_8,(uint *)&stack0x00000004);
  if (local_8 != *(int *)(*(int *)(param_1 + 0xb4) + *(int *)(param_1 + 0xb8) * 4)) {
    FUN_008e0f50((void *)(param_1 + 0xb0),&local_8,local_8,local_4);
    LVar1 = FUN_00922270(this);
    return CONCAT31((int3)((uint)LVar1 >> 8),1);
  }
  uVar2 = FUN_00922270(this);
  return uVar2 & 0xffffff00;
}
#undef local_8
#undef local_4

// FUN_008e1700 @ 0x008e1700 (SporeApp(V2).c:774697) [ci_lift, frame, regvars, vcall_this, vcall_this_arr, vcall_unknown_this]
undefined4 FUN_008e1700_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  uint *puVar2;
  int ****ppppiVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 in_EAX;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *****pppppiVar9;
  int *piVar10;
  uint *puVar11;
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define auStack_2c GHIDRA_FARR(undefined4, [2], 0x2c)
#define auStack_24 GHIDRA_FARR(undefined1, [4], 0x24)
#define ppppiStack_20 GHIDRA_FVAR(int ****, 0x20)
#define ppppiStack_1c GHIDRA_FVAR(int ****, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  if (*(char *)(param_1 + 4) != '\0') {
    piVar10 = *(int **)(param_1 + 0x9c);
    piVar1 = *(int **)(param_1 + 0xa0);
    *(undefined1 *)(param_1 + 4) = 0;
    local_38 = param_1;
    for (; piVar10 != piVar1; piVar10 = piVar10 + 2) {
      piVar6 = (int *)(*piVar10 + 4);
      LOCK();
      iVar8 = *piVar6;
      *piVar6 = *piVar6;
      UNLOCK();
      if (iVar8 == 1) {
        (**(code **)(*(int *)*piVar10 + 8))((void *)(*piVar10));
      }
    }
    piVar10 = *(int **)(param_1 + 0x9c);
    piVar1 = *(int **)(param_1 + 0xa0);
    piVar6 = int_056460(piVar1,piVar1,piVar10);
    EA_Allocator_EASTLCoreAllocator_DoDestroyValues_055fc0(piVar6,*(int **)(param_1 + 0xa0));
    *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + ((int)piVar1 - (int)piVar10 >> 3) * -8;
    piVar10 = *(int **)(param_1 + 0x34);
    ppppiStack_20 = (int ****)&ppppiStack_20;
    puStack_18 = (undefined4 *)0x0;
    uStack_14 = 0;
    uStack_10 = 0;
    iVar8 = *piVar10;
    if (iVar8 == 0) {
      piVar10 = piVar10 + 1;
      iVar8 = *piVar10;
      while (iVar8 == 0) {
        piVar10 = piVar10 + 1;
        iVar8 = *piVar10;
      }
      iVar8 = *piVar10;
    }
    iVar7 = *(int *)(*(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x38) * 4);
    iStack_34 = iVar7;
    ppppiStack_1c = ppppiStack_20;
    if (iVar8 != iVar7) {
      do {
        puVar2 = *(uint **)(iVar8 + 8);
        param_1 = local_38;
        for (puVar11 = *(uint **)(iVar8 + 4); local_38 = param_1, puVar11 != puVar2;
            puVar11 = puVar11 + 2) {
          uStack_3c = *puVar11;
          FUN_00a17a70(auStack_24,auStack_2c,&uStack_3c);
          iVar7 = iStack_34;
          param_1 = local_38;
        }
        iVar8 = *(int *)(iVar8 + 0x18);
        while (iVar8 == 0) {
          piVar1 = piVar10 + 1;
          piVar10 = piVar10 + 1;
          iVar8 = *piVar1;
        }
      } while (iVar8 != iVar7);
    }
    pppppiVar9 = (int *****)ppppiStack_1c;
    puVar5 = puStack_18;
    if ((int *****)ppppiStack_1c != &ppppiStack_20) {
      do {
        ppppiVar3 = pppppiVar9[4];
        iVar8 = (*(code *)(*ppppiVar3)[3])((void *)(ppppiVar3));
        if (iVar8 != 0) {
          (*(code *)(*ppppiVar3)[5])((void *)(ppppiVar3));
        }
        pppppiVar9 = (int *****)eastl_RBTreeIncrement((int *)pppppiVar9);
        puVar5 = puStack_18;
      } while (pppppiVar9 != &ppppiStack_20);
    }
    while (puVar5 != (undefined4 *)0x0) {
      sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar5);
      puVar4 = (undefined4 *)puVar5[1];
      FUN_00f47380((int)puVar5);
      puVar5 = puVar4;
    }
    ppppiStack_20 = (int ****)&ppppiStack_20;
    puStack_18 = (undefined4 *)0x0;
    uStack_14 = uStack_14 & 0xffffff00;
    uStack_10 = 0;
    ppppiStack_1c = ppppiStack_20;
    FUN_008e1200((void *)(param_1 + 0x30),*(int *)(param_1 + 0x34),*(uint *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x3c) = 0;
    puVar5 = puStack_18;
    while (puVar5 != (undefined4 *)0x0) {
      sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar5);
      puVar4 = (undefined4 *)puVar5[1];
      FUN_00f47380((int)puVar5);
      puVar5 = puVar4;
    }
    for (puVar5 = (undefined4 *)**(undefined4 **)(param_1 + 0x2c); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)*puVar5) {
      iVar8 = (**(code **)(*(int *)puVar5[1] + 0x10))();
      if (iVar8 != 0) {
        (**(code **)(*(int *)puVar5[1] + 8))();
      }
    }
    in_EAX = FUN_008e0840(*(undefined4 **)(param_1 + 0x2c));
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef uStack_3c
#undef local_38
#undef iStack_34
#undef auStack_2c
#undef auStack_24
#undef ppppiStack_20
#undef ppppiStack_1c
#undef puStack_18
#undef uStack_14
#undef uStack_10

// FUN_008e1a50 @ 0x008e1a50 (SporeApp(V2).c:774882) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_008e1a50_ghidra(void *this, int param_1_, int *param_2)
{
  GHIDRA_FRAME(0x60);
  char param_1 = (char)param_1_;
  undefined4 stack0xffffff9c;
  uint *puVar1;
  uint in_EAX;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  int *piVar7;
  void *unaff_ESI;
  void *pvVar8;
  int *piVar9;
#define local_60 GHIDRA_FVAR(void *, 0x60)
#define uStack_5c GHIDRA_FVAR(uint, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(void *, 0x48)
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define puStack_3c GHIDRA_FVAR(uint *, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define aiStack_24 GHIDRA_FARR(int, [6], 0x24)
#define puStack_c GHIDRA_FVAR(uint *, 0xc)
#define puStack_8 GHIDRA_FVAR(uint *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  uVar2 = in_EAX & 0xffffff00;
  if (param_2 != (int *)0x0) {
    local_60 = this;
    if (param_1 == '\0') {
      FUN_00594410((void *)((int)this + 0x30),(int *)&local_40);
      puVar3 = *(uint **)((int)this + 0x34);
      pvVar6 = (void *)puVar3[*(int *)((int)this + 0x38)];
      pvVar8 = local_40;
      local_48 = pvVar6;
      if (local_40 != pvVar6) {
        do {
          piVar9 = *(int **)((int)pvVar8 + 4);
          if (piVar9 != *(int **)((int)pvVar8 + 8)) {
            piVar7 = piVar9 + 2;
            do {
              if ((int *)*piVar9 == param_2) {
                iVar5 = (**(code **)(*param_2 + 0xc))((void *)(param_2));
                if (iVar5 == 1) {
                  (**(code **)(*param_2 + 0x14))((void *)(param_2));
                }
                if (piVar7 < *(int **)((int)pvVar8 + 8)) {
                  FUN_007e1b00(piVar7,*(int **)((int)pvVar8 + 8),piVar9);
                }
                *(int *)((int)pvVar8 + 8U) = *(int *)((int)pvVar8 + 8U) + -8;
                puVar3 = *(uint **)((int)pvVar8 + 8);
                if ((int *)*puVar3 != (int *)0x0) {
                  puVar3 = (uint *)(**(code **)(*(int *)*puVar3 + 8))((void *)(*puVar3));
                }
              }
              else {
                piVar9 = piVar9 + 2;
                piVar7 = piVar7 + 2;
              }
              pvVar6 = local_48;
            } while (piVar9 != *(int **)((int)pvVar8 + 8));
          }
          pvVar8 = *(void **)((int)pvVar8 + 0x18);
          while (pvVar8 == (void *)0x0) {
            puVar3 = puStack_3c + 1;
            pvVar8 = (void *)puStack_3c[1];
            puStack_3c = puVar3;
          }
        } while (pvVar8 != pvVar6);
      }
    }
    else {
      (**(code **)(*param_2 + 0x10))((void *)(param_2));
      uVar2 = (**(code **)(*param_2 + 0x2c))((void *)(param_2), 0,0);
      if (uVar2 == 1) {
        puVar3 = &uStack_5c;
      }
      else {
        puVar3 = (uint *)DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                                      (uint)((ulonglong)uVar2 * 4),"Resource/Temp TypeId Array",0);
      }
      (**(code **)(*param_2 + 0x2c))((void *)(param_2), puVar3,uVar2);
      puVar1 = puVar3;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        puStack_c = puVar3;
        FUN_00aea1b0((void *)((int)this + 0x30),&local_60,puVar3);
        pvVar6 = local_60;
        if (local_60 == *(void **)(*(int *)((int)this + 0x34) + *(int *)((int)this + 0x38) * 4)) {
          uStack_30 = *(undefined4 *)((int)unaff_ESI + 8);
          puStack_3c = (uint *)0x0;
          uStack_38 = 0;
          uStack_34 = 0;
          uStack_2c = 0;
          FUN_008e0250(&uStack_28,puVar3,(int *)&puStack_3c);
          FUN_008decb0((int *)&puStack_3c);
          FUN_008e0550((void *)((int)this + 0x30),&local_48,&uStack_28);
          pvVar6 = local_48;
          local_60 = local_48;
          uStack_5c = uStack_44;
          FUN_008decb0(aiStack_24);
        }
        iVar5 = iStack_4;
        for (piVar9 = *(int **)((int)pvVar6 + 4);
            ((piVar9 != *(int **)((int)pvVar6 + 8) && ((int *)*piVar9 != param_2)) &&
            (iStack_4 <= piVar9[1])); piVar9 = piVar9 + 2) {
        }
        if (piVar9 == *(int **)((int)pvVar6 + 8)) {
          piStack_58 = param_2;
          (**(code **)(*param_2 + 4))((void *)(param_2));
          piVar9 = *(int **)((int)pvVar6 + 8);
          iStack_54 = iVar5;
          if (piVar9 < *(int **)((int)pvVar6 + 0xc)) {
            *(int **)((int)pvVar6 + 8) = piVar9 + 2;
            if (piVar9 != (int *)0x0) {
              *piVar9 = (int)param_2;
              (**(code **)(*param_2 + 4))((void *)(param_2));
              piVar9[1] = iVar5;
            }
          }
          else {
            FUN_008e1070((void *)((int)pvVar6 + 4),piVar9,(int *)&piStack_58);
          }
          if (piStack_58 != (int *)0x0) {
            (**(code **)(*piStack_58 + 8))((void *)(piStack_58));
          }
        }
        else {
          piStack_50 = param_2;
          (**(code **)(*param_2 + 4))((void *)(param_2));
          iStack_4c = iVar5;
          piVar7 = *(int **)((int)pvVar6 + 8);
          if ((piVar9 == piVar7) && (piVar7 != *(int **)((int)pvVar6 + 0xc))) {
            *(int **)((int)pvVar6 + 8) = piVar7 + 2;
            if (piVar7 != (int *)0x0) {
              *piVar7 = (int)param_2;
              (**(code **)(*param_2 + 4))((void *)(param_2));
              piVar7[1] = iStack_4;
            }
          }
          else {
            FUN_008e1070((void *)((int)pvVar6 + 4),piVar9,(int *)&piStack_50);
          }
          if (piStack_50 != (int *)0x0) {
            (**(code **)(*piStack_50 + 8))((void *)(piStack_50));
          }
        }
        puVar3 = puStack_c + 1;
        this = unaff_ESI;
        puVar1 = puStack_8;
        puStack_c = puVar3;
      }
      puVar3 = (uint *)&stack0xffffff9c;
      if (puVar1 != puVar3) {
        uVar4 = FUN_00f47380((int)puVar1);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
    uVar2 = CONCAT31((int3)((uint)puVar3 >> 8),1);
  }
  return uVar2;
}
#undef local_60
#undef uStack_5c
#undef piStack_58
#undef iStack_54
#undef piStack_50
#undef iStack_4c
#undef local_48
#undef uStack_44
#undef local_40
#undef puStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef aiStack_24
#undef puStack_c
#undef puStack_8
#undef iStack_4

// FUN_008e1f10 @ 0x008e1f10 (SporeApp(V2).c:775184) [ci_lift, vcall_unknown_this]
void FUN_008e1f10_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01436ae8;
  FUN_008e1420((undefined4 *)param_1[0xb]);
  (**(code **)(*(int *)param_1[2] + 0xc))(param_1[0xb],0);
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x52));
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x46));
  FUN_008e0740(param_1 + 0x3d,param_1[0x3e],param_1[0x3f]);
  param_1[0x40] = 0;
  if (1 < (uint)param_1[0x3f]) {
    (**(code **)(*(int *)param_1[0x44] + 0xc))(param_1[0x3e],param_1[0x3f] * 4 + 4);
  }
  sym_1TraceHelper(param_1 + 0x35);
  FUN_008e06d0(param_1 + 0x2c,param_1[0x2d],param_1[0x2e]);
  param_1[0x2f] = 0;
  if (1 < (uint)param_1[0x2e]) {
    (**(code **)(*(int *)param_1[0x33] + 0xc))(param_1[0x2d],param_1[0x2e] * 4 + 4);
  }
  EA_Allocator_EASTLCoreAllocator_DoDestroyValues_055fc0((int *)param_1[0x27],(int *)param_1[0x28]);
  iVar1 = param_1[0x27];
  if (iVar1 != 0) {
    (**(code **)(*(int *)param_1[0x2a] + 0xc))(iVar1,(param_1[0x29] - iVar1 >> 3) * 8);
  }
  FUN_008de7f0(param_1 + 0x1e,param_1[0x1f],param_1[0x20]);
  param_1[0x21] = 0;
  if (1 < (uint)param_1[0x20]) {
    (**(code **)(*(int *)param_1[0x25] + 0xc))(param_1[0x1f],param_1[0x20] * 4 + 4);
  }
  FUN_00889380(param_1 + 0x15,param_1[0x16],param_1[0x17]);
  param_1[0x18] = 0;
  if (1 < (uint)param_1[0x17]) {
    (**(code **)(*(int *)param_1[0x1c] + 0xc))(param_1[0x16],param_1[0x17] * 4 + 4);
  }
  FUN_008e1200(param_1 + 0xc,param_1[0xd],param_1[0xe]);
  param_1[0xf] = 0;
  if (1 < (uint)param_1[0xe]) {
    (**(code **)(*(int *)param_1[0x13] + 0xc))(param_1[0xd],param_1[0xe] * 4 + 4);
  }
  sym_1_DoNukeSubtree_054e60(param_1 + 3,(undefined4 *)param_1[6]);
  *param_1 = &PTR_FUN_013effb8;
  return;
}

// FUN_008e20c0 @ 0x008e20c0 (SporeApp(V2).c:775232) [vcall_this]
undefined4 * FUN_008e20c0(void *this, int param_1)
{
  int iVar1;
  void *this_00;
  undefined4 *puVar2;
  
  *(undefined ***)this = &PTR_FUN_01436ae8;
  *(undefined1 *)((int)this + 4) = 0;
  if (param_1 == 0) {
    param_1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  }
  *(int *)((int)this + 8) = param_1;
  *(undefined1 *)((int)this + 0xc) = 0;
  iVar1 = (int)this + 0x10;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(int *)((int)this + 0x24) = param_1;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x14) = iVar1;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined1 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  this_00 = (void *)(**(code **)(**(int **)((int)this + 8) + 8))((void *)(*(int *)((int)this + 8)), 0x78,"Resource/Mgr/DBList",0);
  if (this_00 == (void *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_008de8e0(this_00,*(uint *)((int)this + 8));
  }
  *(undefined4 **)((int)this + 0x2c) = puVar2;
  *(undefined4 *)((int)this + 0x40) = 0x3f800000;
  *(undefined4 *)((int)this + 0x44) = 0x40000000;
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x38) = 1;
  *(undefined4 **)((int)this + 0x34) = &DAT_0154df28;
  *(undefined4 *)((int)this + 100) = 0x3f800000;
  *(undefined4 *)((int)this + 0x68) = 0x40000000;
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x5c) = 1;
  *(undefined4 **)((int)this + 0x58) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x88) = 0x3f800000;
  *(undefined4 *)((int)this + 0x8c) = 0x40000000;
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x80) = 1;
  *(undefined4 **)((int)this + 0x7c) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0x3f800000;
  *(undefined4 *)((int)this + 0xc4) = 0x40000000;
  *(undefined4 *)((int)this + 0xcc) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xb8) = 1;
  *(undefined4 **)((int)this + 0xb4) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 200) = 0;
  FUN_00925f30((void *)((int)this + 0xd4),*(undefined4 *)((int)this + 8),0x400,0x20);
  *(undefined4 *)((int)this + 0x104) = 0x3f800000;
  *(undefined4 *)((int)this + 0x108) = 0x40000000;
  *(void **)((int)this + 0x110) = (void *)((int)this + 0xd4);
  *(undefined4 *)((int)this + 0x114) = 0;
  *(undefined4 *)((int)this + 0xfc) = 1;
  *(undefined4 **)((int)this + 0xf8) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x100) = 0;
  *(undefined4 *)((int)this + 0x10c) = 0;
  sym_0Mutex((void *)((int)this + 0x118),(char *)0x0,'\x01');
  sym_0Mutex((void *)((int)this + 0x148),(char *)0x0,'\x01');
  return this;
}
