/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011ec410 @ 0x011ec410 (SporeApp(V2).c:2229491)
uint FUN_011ec410(void *this, LPCRITICAL_SECTION param_1, uint *param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  LOCK();
  *(int *)this = *(int *)this + 1;
  UNLOCK();
  uVar1 = FUN_011ec230(param_1);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_011ed470((void *)((int)this + 0xc),param_2);
    FUN_011ec170((LPCRITICAL_SECTION)((int)this + 0x2c),(uint *)&DAT_014f70f8);
    iVar2 = *(int *)((int)this + 4);
    if (iVar2 == 0) {
      iVar3 = *(int *)((int)this + 8) + 1;
      *(int *)((int)this + 8) = iVar3;
      if (iVar3 == 0x3fffffff) {
        FUN_011ed470((void *)((int)this + 0x1c),(uint *)&DAT_014f70f8);
        LOCK();
        *(int *)this = *(int *)this - *(int *)((int)this + 8);
        UNLOCK();
        FUN_011ed520((void *)((int)this + 0x1c),1);
        *(undefined4 *)((int)this + 8) = 0;
      }
    }
    else {
      *(int *)((int)this + 4) = iVar2 + -1;
    }
    FUN_011ec230((LPCRITICAL_SECTION)((int)this + 0x2c));
    if (iVar2 == 1) {
      FUN_011ed520((void *)((int)this + 0x1c),1);
    }
    iVar2 = FUN_011ec170(param_1,(uint *)&DAT_014f70f8);
    if (iVar2 == -1) {
      return 0xffffffff;
    }
  }
  return uVar1;
}

// FUN_011ec4e0 @ 0x011ec4e0 (SporeApp(V2).c:2229535) [code_label]
uint FUN_011ec4e0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  extern uint LAB_011ec5b7();
  LPCRITICAL_SECTION this_00;
  uint uVar1;
  int iVar2;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x2c);
  uVar1 = FUN_011ec170(this_00,(uint *)&DAT_014f70f8);
  if ((int)uVar1 < 0) {
    return uVar1 & 0xffffff00;
  }
  if (*(int *)((int)this + 4) == 0) {
    LOCK();
    iVar2 = *(int *)this;
    *(undefined4 *)this = *(undefined4 *)this;
    UNLOCK();
    if (iVar2 <= *(int *)((int)this + 8)) goto LAB_011ec5b7;
    uVar1 = FUN_011ed470((void *)((int)this + 0x1c),(uint *)&DAT_014f70f8);
    if (uVar1 == 0xffffffff) {
      uVar1 = FUN_011ec230(this_00);
      return uVar1 & 0xffffff00;
    }
    if (*(int *)((int)this + 8) != 0) {
      LOCK();
      *(int *)this = *(int *)this - *(int *)((int)this + 8);
      UNLOCK();
      *(undefined4 *)((int)this + 8) = 0;
    }
    if (param_1 != '\0') {
      LOCK();
      iVar2 = *(int *)this;
      *(undefined4 *)this = *(undefined4 *)this;
      UNLOCK();
      *(int *)((int)this + 4) = iVar2;
      LOCK();
      *(undefined4 *)this = 0;
      UNLOCK();
      goto LAB_011ec59f;
    }
    *(undefined4 *)((int)this + 4) = 1;
  }
  else {
    LOCK();
    iVar2 = *(int *)this;
    *(undefined4 *)this = *(undefined4 *)this;
    UNLOCK();
    if (iVar2 == 0) {
LAB_011ec5b7: ;
      iVar2 = FUN_011ec230(this_00);
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
    if (param_1 != '\0') {
      LOCK();
      iVar2 = *(int *)this;
      *(undefined4 *)this = *(undefined4 *)this;
      UNLOCK();
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar2;
      LOCK();
      *(undefined4 *)this = 0;
      UNLOCK();
      goto LAB_011ec59f;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  }
  iVar2 = 1;
  LOCK();
  *(int *)this = *(int *)this + -1;
  UNLOCK();
LAB_011ec59f: ;
  FUN_011ec230(this_00);
  uVar1 = FUN_011ed520((void *)((int)this + 0xc),iVar2);
  return CONCAT31((int3)(uVar1 >> 8),1);
}
