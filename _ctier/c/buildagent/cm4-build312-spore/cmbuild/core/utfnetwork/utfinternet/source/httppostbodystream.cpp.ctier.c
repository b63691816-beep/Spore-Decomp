/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// Finalize_0bb410 @ 0x00946970 (SporeApp(V2).c:850109) [ci_lift, vcall_this, vcall_unknown_this]
undefined1 Finalize_0bb410_ghidra(int *param_1)
{
  undefined1 uVar1;
  int iVar2;
  
  if (((char)param_1[0xe] == '\0') && (param_1[0xd] != -1)) {
    iVar2 = (**(code **)(*(int *)param_1[0x11] + 0x24))(0);
    if (0 < iVar2) {
      uVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1));
      *(undefined1 *)(param_1 + 0xe) = uVar1;
      param_1[0xb] = 0;
      return uVar1;
    }
    *(undefined1 *)(param_1 + 0xe) = 1;
    param_1[0xb] = 0;
  }
  return (char)param_1[0xe];
}

// FUN_00946aa0 @ 0x00946aa0 (SporeApp(V2).c:850171) [ci_lift, regvars, vcall_this, vcall_this_var, vcall_unknown_this]
uint FUN_00946aa0_ghidra(int *param_1)
{
  code *UNRECOVERED_JUMPTABLE;
  uint in_EAX;
  int iVar1;
  uint uVar2;
  
  if ((int *)param_1[0x11] != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)param_1[0x11] + 0x24))(0);
    if (param_1[0xf] == 1) {
      param_1[0x10] = iVar1;
      param_1[0xf] = 0;
    }
    (**(code **)(*param_1 + 0x58))((void *)(param_1), &DAT_013fb644,param_1[0x11]);
    (**(code **)(*(int *)param_1[0x11] + 0x38))(param_1[6],param_1[7] - param_1[6]);
    (**(code **)(*param_1 + 0x58))((void *)(param_1), &DAT_013fb688,param_1[0x11]);
    in_EAX = (**(code **)(*(int *)param_1[0x11] + 0x14))();
    if (in_EAX == 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x60);
      param_1[0xf] = 0;
                    // WARNING: Could not recover jumptable at 0x00946b24. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar2 = (*UNRECOVERED_JUMPTABLE)((void *)(param_1));
      return uVar2;
    }
    param_1[0xd] = -1;
  }
  return in_EAX & 0xffffff00;
}

// FUN_00946dc0 @ 0x00946dc0 (SporeApp(V2).c:850244) [ci_lift, vcall_this]
undefined4 * FUN_00946dc0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  void *_Dst;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  *param_1 = &PTR_LAB_013fb5c8;
  param_1[1] = &PTR_FUN_013ef094;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_0143f3d0;
  param_1[1] = &PTR_LAB_0143f3c8;
  puVar4 = param_1 + 6;
  puVar1 = param_1 + 3;
  *puVar1 = puVar1;
  param_1[4] = puVar1;
  *puVar4 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_00475ab0(puVar4,0x20);
  _Dst = (void *)*puVar4;
  memcpy(_Dst,"EA_HTTP_REQUEST_SIMPLE_BOUNDARY",0x1f);
  puVar3 = (undefined1 *)((int)_Dst + 0x1f);
  param_1[7] = puVar3;
  *puVar3 = 0;
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 1;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[10] = puVar1;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"UTFInternet/MemoryStream",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_0093bd50(puVar4);
  }
  piVar2 = (int *)param_1[0x11];
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    param_1[0x11] = piVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  FUN_0093bb40((void *)param_1[0x11],1,1.0);
  FUN_0093bb40((void *)param_1[0x11],2,0.0);
  FUN_0093bb40((void *)param_1[0x11],3,1024.0);
  return param_1;
}

// FUN_00947030 @ 0x00947030 (SporeApp(V2).c:850341) [ci_lift, code_label, regvars, vcall_this]
uint FUN_00947030_ghidra(void *this, int param_1, int *param_2, int param_3)
{
  extern uint LAB_00947075();
  uint in_EAX;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  
  if (*(char *)((int)this + 0x38) != '\0') {
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  if (((param_1 != 0) && (param_2 != (int *)0x0)) && (param_3 != 0)) {
    in_EAX = (**(code **)(*param_2 + 0x1c))((void *)(param_2));
    if ((in_EAX != 0xffffffff) && (in_EAX != 0xfffffffe)) goto LAB_00947075;
  }
  *(undefined4 *)((int)this + 0x34) = 0xffffffff;
LAB_00947075: ;
  if (*(int *)((int)this + 0x34) == 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x44) + 0x24))((void *)(*(int *)((int)this + 0x44)), 0);
    if (*(int *)((int)this + 0x3c) == 1) {
      *(undefined4 *)((int)this + 0x40) = uVar1;
      *(undefined4 *)((int)this + 0x3c) = 0;
    }
    puVar4 = &DAT_013fb644;
    (**(code **)(*(int *)this + 0x58))((void *)(this), &DAT_013fb644,*(undefined4 *)((int)this + 0x44));
    (**(code **)(**(int **)((int)this + 0x44) + 0x38))
              ((void *)(*(int *)((int)this + 0x44)), *(undefined4 *)((int)this + 0x18),
               *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18));
    (**(code **)(*(int *)this + 0x58))
              ((void *)(this), "\r\nContent-Disposition: form-data; name=\"",*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x58))((void *)(this), param_1,*(undefined4 *)((int)this + 0x44));
    iVar3 = *(int *)((int)this + 0x44);
    (**(code **)(*(int *)this + 0x58))((void *)(this), &DAT_013fb764);
    if (puVar4 != (undefined *)0x0) {
      (**(code **)(*(int *)this + 0x58))((void *)(this), "; filename=\"",*(undefined4 *)((int)this + 0x44));
      (**(code **)(*(int *)this + 0x58))((void *)(this), puVar4,*(undefined4 *)((int)this + 0x44));
      (**(code **)(*(int *)this + 0x58))((void *)(this), &DAT_013fb764,*(undefined4 *)((int)this + 0x44));
    }
    (**(code **)(*(int *)this + 0x58))((void *)(this), &_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x58))((void *)(this), "Content-Type: ",*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x58))((void *)(this), param_3,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x58))((void *)(this), &_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    if (iVar3 != 0) {
      (**(code **)(*(int *)this + 0x58))
                ((void *)(this), "Content-Transfer-Encoding: ",*(undefined4 *)((int)this + 0x44));
      (**(code **)(*(int *)this + 0x58))((void *)(this), iVar3,*(undefined4 *)((int)this + 0x44));
      (**(code **)(*(int *)this + 0x58))((void *)(this), &_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    }
    (**(code **)(*(int *)this + 0x58))((void *)(this), &_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    in_EAX = (**(code **)(**(int **)((int)this + 0x44) + 0x14))((void *)(*(int *)((int)this + 0x44)));
    if (in_EAX == 0) {
      in_EAX = (**(code **)(*(int *)this + 0x60))((void *)(this));
      if ((char)in_EAX != '\0') {
        if (param_2 != (int *)0x0) {
          (**(code **)(*param_2 + 4))((void *)(param_2));
        }
        piVar2 = (int *)DoAllocateBuckets_e68c90(0xc,"EASTL",0);
        if ((piVar2 + 2 != (int *)0x0) && (piVar2[2] = (int)param_2, param_2 != (int *)0x0)) {
          (**(code **)(*param_2 + 4))((void *)(param_2));
        }
        *piVar2 = (int)this + 0xc;
        piVar2[1] = *(int *)((int)this + 0x10);
        **(undefined4 **)((int)this + 0x10) = piVar2;
        *(int **)((int)this + 0x10) = piVar2;
        if (param_2 != (int *)0x0) {
          (**(code **)(*param_2 + 8))((void *)(param_2));
        }
        iVar3 = (**(code **)(*param_2 + 0x2c))((void *)(param_2));
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + iVar3;
        *(undefined4 *)((int)this + 0x3c) = 1;
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
    }
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  return in_EAX & 0xffffff00;
}
