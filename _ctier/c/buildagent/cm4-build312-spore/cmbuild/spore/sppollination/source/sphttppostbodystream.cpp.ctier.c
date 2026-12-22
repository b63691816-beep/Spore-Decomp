/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// Finalize @ 0x0060c160 (SporeApp(V2).c:267140) [ci_lift, vcall_this, vcall_unknown_this]
undefined1 Finalize_ghidra(int *param_1)
{
  undefined1 uVar1;
  int iVar2;
  
  if (((char)param_1[0xe] == '\0') && (param_1[0xd] != -1)) {
    iVar2 = (**(code **)(*(int *)param_1[0x11] + 0x24))(0);
    if (0 < iVar2) {
      uVar1 = (**(code **)(*param_1 + 100))((void *)(param_1));
      *(undefined1 *)(param_1 + 0xe) = uVar1;
      param_1[0xb] = 0;
      return uVar1;
    }
    *(undefined1 *)(param_1 + 0xe) = 1;
    param_1[0xb] = 0;
  }
  return (char)param_1[0xe];
}

// FUN_0060c1b0 @ 0x0060c1b0 (SporeApp(V2).c:267162) [ci_lift, regvars, vcall_this]
uint FUN_0060c1b0_ghidra(void *this, int param_1)
{
  uint in_EAX;
  undefined4 uVar1;
  char *pcVar2;
  
  if (*(char *)((int)this + 0x38) != '\0') {
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  if (*(int *)((int)this + 0x34) == 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x44) + 0x24))((void *)(*(int *)((int)this + 0x44)), 0);
    if (*(int *)((int)this + 0x3c) == 1) {
      *(undefined4 *)((int)this + 0x40) = uVar1;
      *(undefined4 *)((int)this + 0x3c) = 0;
    }
    (**(code **)(*(int *)this + 0x60))((void *)(this), &DAT_013fb644,*(undefined4 *)((int)this + 0x44));
    (**(code **)(**(int **)((int)this + 0x44) + 0x38))
              ((void *)(*(int *)((int)this + 0x44)), *(undefined4 *)((int)this + 0x18),
               *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18));
    pcVar2 = "\r\nContent-Disposition: form-data; name=\"";
    (**(code **)(*(int *)this + 0x60))
              ((void *)(this), "\r\nContent-Disposition: form-data; name=\"",*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), param_1,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), "\"\r\n\r\n",*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), pcVar2,*(undefined4 *)((int)this + 0x44));
    in_EAX = (**(code **)(**(int **)((int)this + 0x44) + 0x14))((void *)(*(int *)((int)this + 0x44)));
    if (in_EAX == 0) {
      return 1;
    }
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  return in_EAX & 0xffffff00;
}

// AddFormDataXML @ 0x0060c290 (SporeApp(V2).c:267202) [regvars, vcall_this]
uint AddFormDataXML(void *this, int param_1)
{
  uint in_EAX;
  undefined4 uVar1;
  
  if (*(char *)((int)this + 0x38) != '\0') {
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  if (*(int *)((int)this + 0x34) == 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x44) + 0x24))((void *)(*(int *)((int)this + 0x44)), 0);
    if (*(int *)((int)this + 0x3c) == 1) {
      *(undefined4 *)((int)this + 0x40) = uVar1;
      *(undefined4 *)((int)this + 0x3c) = 0;
    }
    (**(code **)(*(int *)this + 0x60))((void *)(this), &DAT_013fb644,*(undefined4 *)((int)this + 0x44));
    (**(code **)(**(int **)((int)this + 0x44) + 0x38))
              ((void *)(*(int *)((int)this + 0x44)), *(undefined4 *)((int)this + 0x18),
               *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18));
    (**(code **)(*(int *)this + 0x60))
              ((void *)(this), "\r\nContent-Type: application/atom+xml; charset=UTF-8",
               *(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), &DAT_013fb64c,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), param_1,*(undefined4 *)((int)this + 0x44));
    in_EAX = (**(code **)(**(int **)((int)this + 0x44) + 0x14))((void *)(*(int *)((int)this + 0x44)));
    if (in_EAX == 0) {
      return 1;
    }
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  return in_EAX & 0xffffff00;
}

// FUN_0060c360 @ 0x0060c360 (SporeApp(V2).c:267240) [ci_lift, regvars, vcall_this, vcall_this_var, vcall_unknown_this]
uint FUN_0060c360_ghidra(int *param_1)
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
    (**(code **)(*param_1 + 0x60))((void *)(param_1), &DAT_013fb644,param_1[0x11]);
    (**(code **)(*(int *)param_1[0x11] + 0x38))(param_1[6],param_1[7] - param_1[6]);
    (**(code **)(*param_1 + 0x60))((void *)(param_1), &DAT_013fb688,param_1[0x11]);
    in_EAX = (**(code **)(*(int *)param_1[0x11] + 0x14))();
    if (in_EAX == 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x68);
      param_1[0xf] = 0;
                    // WARNING: Could not recover jumptable at 0x0060c3e4. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar2 = (*UNRECOVERED_JUMPTABLE)((void *)(param_1));
      return uVar2;
    }
    param_1[0xd] = -1;
  }
  return in_EAX & 0xffffff00;
}

// FUN_0060c3f0 @ 0x0060c3f0 (SporeApp(V2).c:267273) [vcall_this]
uint FUN_0060c3f0(void *this, int param_1, uint param_2)
{
  int iVar1;
  uint uVar2;
  
  if ((*(char *)((int)this + 0x38) == '\0') || (*(int *)((int)this + 0x34) != 0)) {
    return 0xffffffff;
  }
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
    return 0xffffffff;
  }
  if ((*(int *)((int)this + 0x2c) == 0) &&
     ((undefined4 *)((int)this + 0xc) == *(undefined4 **)((int)this + 0x28))) {
    *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + 0xc);
  }
  uVar2 = 0;
  if (param_2 != 0) {
    while (*(int *)((int)this + 0x28) != (int)this + 0xc) {
      iVar1 = (**(code **)(**(int **)(*(int *)((int)this + 0x28) + 8) + 0x30))
                        ((void *)(*(int *)(*(int *)((int)this + 0x28) + 8)), param_1 + uVar2,param_2 - uVar2);
      if (iVar1 == -1) {
        return 0xffffffff;
      }
      *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + iVar1;
      uVar2 = uVar2 + iVar1;
      iVar1 = (**(code **)(**(int **)(*(int *)((int)this + 0x28) + 8) + 0x2c))((void *)(*(int *)(*(int *)((int)this + 0x28) + 8)));
      if ((iVar1 == 0) &&
         (iVar1 = **(int **)((int)this + 0x28), *(int *)((int)this + 0x28) = iVar1,
         iVar1 == (int)this + 0xc)) {
        return uVar2;
      }
      if (param_2 <= uVar2) {
        return uVar2;
      }
    }
  }
  return uVar2;
}

// FUN_0060c510 @ 0x0060c510 (SporeApp(V2).c:267353) [vcall_this]
undefined4 * FUN_0060c510(undefined4 *param_1)
{
  undefined4 *this;
  undefined4 *puVar1;
  int *piVar2;
  undefined1 *puVar3;
  void *pvVar4;
  int *piVar5;
  
  *param_1 = &PTR_LAB_013fb5c8;
  param_1[1] = &PTR_FUN_013ef094;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_013fb698;
  param_1[1] = &PTR_LAB_013fb690;
  this = param_1 + 6;
  puVar1 = param_1 + 3;
  *puVar1 = puVar1;
  param_1[4] = puVar1;
  *this = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_00475ab0(this,0x20);
  pvVar4 = (void *)*this;
  memcpy(pvVar4,"EA_HTTP_REQUEST_SIMPLE_BOUNDARY",0x1f);
  puVar3 = (undefined1 *)((int)pvVar4 + 0x1f);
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
  pvVar4 = (void *)DoAllocateBuckets_e68c90(0x24,"Pollinator",0);
  if (pvVar4 == (void *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_0093c270(pvVar4,0,0);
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

// FUN_0060c780 @ 0x0060c780 (SporeApp(V2).c:267450) [ci_lift, code_label, regvars, vcall_this]
uint FUN_0060c780_ghidra(void *this, int param_1, int *param_2, int param_3)
{
  extern uint LAB_0060c7c5();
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
    if ((in_EAX != 0xffffffff) && (in_EAX != 0xfffffffe)) goto LAB_0060c7c5;
  }
  *(undefined4 *)((int)this + 0x34) = 0xffffffff;
LAB_0060c7c5: ;
  if (*(int *)((int)this + 0x34) == 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x44) + 0x24))((void *)(*(int *)((int)this + 0x44)), 0);
    if (*(int *)((int)this + 0x3c) == 1) {
      *(undefined4 *)((int)this + 0x40) = uVar1;
      *(undefined4 *)((int)this + 0x3c) = 0;
    }
    puVar4 = &DAT_013fb644;
    (**(code **)(*(int *)this + 0x60))((void *)(this), &DAT_013fb644,*(undefined4 *)((int)this + 0x44));
    (**(code **)(**(int **)((int)this + 0x44) + 0x38))
              ((void *)(*(int *)((int)this + 0x44)), *(undefined4 *)((int)this + 0x18),
               *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18));
    (**(code **)(*(int *)this + 0x60))
              ((void *)(this), "\r\nContent-Disposition: form-data; name=\"",*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), param_1,*(undefined4 *)((int)this + 0x44));
    iVar3 = *(int *)((int)this + 0x44);
    (**(code **)(*(int *)this + 0x60))((void *)(this), &DAT_013fb764);
    if (puVar4 != (undefined *)0x0) {
      (**(code **)(*(int *)this + 0x60))((void *)(this), "; filename=\"",*(undefined4 *)((int)this + 0x44));
      (**(code **)(*(int *)this + 0x60))((void *)(this), puVar4,*(undefined4 *)((int)this + 0x44));
      (**(code **)(*(int *)this + 0x60))((void *)(this), &DAT_013fb764,*(undefined4 *)((int)this + 0x44));
    }
    (**(code **)(*(int *)this + 0x60))((void *)(this), &_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), "Content-Type: ",*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), param_3,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), &_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    if (iVar3 != 0) {
      (**(code **)(*(int *)this + 0x60))
                ((void *)(this), "Content-Transfer-Encoding: ",*(undefined4 *)((int)this + 0x44));
      (**(code **)(*(int *)this + 0x60))((void *)(this), iVar3,*(undefined4 *)((int)this + 0x44));
      (**(code **)(*(int *)this + 0x60))((void *)(this), &_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    }
    (**(code **)(*(int *)this + 0x60))((void *)(this), &_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    in_EAX = (**(code **)(**(int **)((int)this + 0x44) + 0x14))((void *)(*(int *)((int)this + 0x44)));
    if (in_EAX == 0) {
      in_EAX = (**(code **)(*(int *)this + 0x68))((void *)(this));
      if ((char)in_EAX != '\0') {
        if (param_2 != (int *)0x0) {
          (**(code **)(*param_2 + 4))((void *)(param_2));
        }
        piVar2 = (int *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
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

// FUN_0060c9c0 @ 0x0060c9c0 (SporeApp(V2).c:267531) [code_label, regvars, vcall_this]
uint FUN_0060c9c0(void *this, int param_1, int param_2, int *param_3)
{
  extern uint LAB_0060ca05();
  uint in_EAX;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  if (*(char *)((int)this + 0x38) != '\0') {
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != (int *)0x0)) {
    in_EAX = (**(code **)(*param_3 + 0x1c))((void *)(param_3));
    if ((in_EAX != 0xffffffff) && (in_EAX != 0xfffffffe)) goto LAB_0060ca05;
  }
  *(undefined4 *)((int)this + 0x34) = 0xffffffff;
LAB_0060ca05: ;
  if (*(int *)((int)this + 0x34) == 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x44) + 0x24))((void *)(*(int *)((int)this + 0x44)), 0);
    if (*(int *)((int)this + 0x3c) == 1) {
      *(undefined4 *)((int)this + 0x40) = uVar1;
      *(undefined4 *)((int)this + 0x3c) = 0;
    }
    (**(code **)(*(int *)this + 0x60))((void *)(this), &DAT_013fb644,*(undefined4 *)((int)this + 0x44));
    (**(code **)(**(int **)((int)this + 0x44) + 0x38))
              ((void *)(*(int *)((int)this + 0x44)), *(undefined4 *)((int)this + 0x18),
               *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18));
    (**(code **)(*(int *)this + 0x60))((void *)(this), &_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), "Content-Type: ",*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), param_1,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), &_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))
              ((void *)(this), "Content-Transfer-Encoding: ",*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), param_2,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), &_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x60))((void *)(this), &_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    in_EAX = (**(code **)(**(int **)((int)this + 0x44) + 0x14))((void *)(*(int *)((int)this + 0x44)));
    if (in_EAX == 0) {
      in_EAX = (**(code **)(*(int *)this + 0x68))((void *)(this));
      if ((char)in_EAX != '\0') {
        if (param_3 != (int *)0x0) {
          (**(code **)(*param_3 + 4))((void *)(param_3));
        }
        piVar2 = (int *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
        if ((piVar2 + 2 != (int *)0x0) && (piVar2[2] = (int)param_3, param_3 != (int *)0x0)) {
          (**(code **)(*param_3 + 4))((void *)(param_3));
        }
        *piVar2 = (int)this + 0xc;
        piVar2[1] = *(int *)((int)this + 0x10);
        **(undefined4 **)((int)this + 0x10) = piVar2;
        *(int **)((int)this + 0x10) = piVar2;
        if (param_3 != (int *)0x0) {
          (**(code **)(*param_3 + 8))((void *)(param_3));
        }
        iVar3 = (**(code **)(*param_3 + 0x2c))((void *)(param_3));
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + iVar3;
        *(undefined4 *)((int)this + 0x3c) = 1;
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
    }
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  return in_EAX & 0xffffff00;
}
