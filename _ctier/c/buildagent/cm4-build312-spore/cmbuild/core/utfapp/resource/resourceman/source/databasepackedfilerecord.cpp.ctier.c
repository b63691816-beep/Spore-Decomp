/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);
typedef uint (__fastcall *ci_stream_read_t)(void *self, void *unused_edx,
                                             void *dest, unsigned int size);
typedef undefined4 (__fastcall *ci_stream_seek_t)(void *self, void *unused_edx,
                                                   uint offset, int origin);
typedef int (__fastcall *ci_io_read_thiscall)(void *self, void *unused_edx, void *dest, unsigned int size);

// FUN_006c03c0 @ 0x006c03c0 (SporeApp(V2).c:399848) [ci_lift, vcall_this]
void FUN_006c03c0_ghidra(int param_1)
{
  char cVar1;
  bool bVar2;
  void *pvVar3;
  int *piVar4;
  
  if (*(char *)(param_1 + 0x70) == '\0') {
    return;
  }
  if (*(char *)(param_1 + 0x70) == '\x03') {
    return;
  }
  if (*(short *)(param_1 + 0x60) == 0) {
    pvVar3 = (void *)(**(code **)(**(int **)(*(int *)(param_1 + 0x18) + 0x10) + 8))
                               ((void *)(*(int *)(*(int *)(param_1 + 0x18) + 0x10)), *(undefined4 *)(param_1 + 0x6c),"Resource/RecordData",0);
    if ((pvVar3 == (void *)0x0) ||
       (bVar2 = FUN_006bca90(*(void **)(param_1 + 0x18),(int)pvVar3,*(uint *)(param_1 + 0x50),
                             *(int *)(param_1 + 0x54),*(uint *)(param_1 + 0x6c)), !bVar2)) {
      *(undefined1 *)(param_1 + 0x70) = 0;
      return;
    }
    piVar4 = *(int **)(*(int *)(param_1 + 0x18) + 0x10);
  }
  else {
    pvVar3 = (void *)(**(code **)(**(int **)(*(int *)(param_1 + 0x18) + 0x10) + 8))
                               ((void *)(*(int *)(*(int *)(param_1 + 0x18) + 0x10)), *(undefined4 *)(param_1 + 0x6c));
    if (pvVar3 == (void *)0x0) goto LAB_006c047c;
    cVar1 = FUN_006bccb0(*(void **)(param_1 + 0x18),(uint)*(ushort *)(param_1 + 0x60),
                         *(uint *)(param_1 + 0x50),*(byte **)(param_1 + 0x54),
                         *(uint *)(param_1 + 0x58));
    piVar4 = *(int **)(*(int *)(param_1 + 0x18) + 0x10);
    if (cVar1 == '\0') {
      (**(code **)(*piVar4 + 0xc))((void *)(piVar4), pvVar3,0);
      goto LAB_006c047c;
    }
  }
  FUN_0093be30((void *)(param_1 + 0x2c),pvVar3,*(size_t *)(param_1 + 0x6c),'\x01',1,piVar4);
LAB_006c047c: ;
  *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) | 2;
  return;
}

// EA_ResourceMan_PFRecordWrite_Flush @ 0x006c0520 (SporeApp(V2).c:399930) [vcall_this]
void EA_ResourceMan_PFRecordWrite_Flush(int param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 0x28) + 0x10))((void *)(param_1 + 0x28));
  if (iVar1 != 0) {
                    // WARNING: Could not recover jumptable at 0x006c053e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(param_1 + 0x28) + 0x34))((void *)(param_1 + 0x28));
    return;
  }
                    // WARNING: Could not recover jumptable at 0x006c054b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + 4) + 0x34))((void *)(param_1 + 4));
  return;
}

// FUN_008dcc80 @ 0x008dcc80 (SporeApp(V2).c:770917) [ci_lift, vcall_this]
undefined4 * FUN_008dcc80_ghidra(void *this, int param_1, undefined4 *param_2, undefined4 param_3)
{
  int *this_00;
  int iVar1;
  undefined4 uVar2;
  
  *(undefined ***)this = &PTR_FUN_013effa8;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_LAB_0140a2e0;
  *(undefined4 *)((int)this + 8) = 0x12e4a891;
  *(undefined4 *)((int)this + 0xc) = *param_2;
  *(undefined4 *)((int)this + 0x10) = param_2[1];
  *(undefined4 *)((int)this + 0x14) = param_2[2];
  *(undefined4 *)((int)this + 0x18) = param_3;
  *(undefined4 *)((int)this + 0x1c) = 1;
  *(undefined ***)((int)this + 0x20) = &PTR_FUN_013f3a68;
  this_00 = (int *)((int)this + 0x2c);
  *(undefined ***)this = &PTR_FUN_01436900;
  *(undefined ***)((int)this + 0x20) = &PTR_LAB_014368c4;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0xffffffff;
  FUN_0093bd50(this_00);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = *(undefined4 *)(param_1 + 100);
  *(undefined1 *)((int)this + 0x68) = *(undefined1 *)(param_1 + 0x68);
  LOCK();
  *(undefined4 *)((int)this + 0x6c) = 1;
  UNLOCK();
  (**(code **)(*this_00 + 4))((void *)(this_00));
  if ((*(byte *)((int)this + 0x68) & 2) != 0) {
    iVar1 = *(int *)(param_1 + 0x30);
    uVar2 = (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))((void *)(param_1 + 0x2c));
    FUN_0093bf70(this_00,iVar1,uVar2);
    (**(code **)(*this_00 + 0x28))((void *)(this_00), 0,0);
  }
  return this;
}

// FUN_008dcdc0 @ 0x008dcdc0 (SporeApp(V2).c:770983) [ci_lift, vcall_this]
undefined4 * FUN_008dcdc0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 param_3)
{
  *(undefined ***)this = &PTR_FUN_013effa8;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_LAB_0140a2e0;
  *(undefined4 *)((int)this + 8) = 0x12e4a891;
  *(undefined4 *)((int)this + 0xc) = *param_2;
  *(undefined4 *)((int)this + 0x10) = param_2[1];
  *(undefined4 *)((int)this + 0x14) = param_2[2];
  *(undefined4 *)((int)this + 0x18) = param_3;
  *(undefined4 *)((int)this + 0x1c) = 1;
  *(undefined ***)((int)this + 0x20) = &PTR_FUN_013f3a68;
  *(undefined ***)this = &PTR_FUN_01436900;
  *(undefined ***)((int)this + 0x20) = &PTR_LAB_014368c4;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0xffffffff;
  FUN_0093bd50((int *)((int)this + 0x2c));
  *(undefined4 *)((int)this + 0x50) = *param_1;
  *(undefined4 *)((int)this + 0x54) = param_1[1];
  *(undefined4 *)((int)this + 0x58) = param_1[2];
  *(undefined4 *)((int)this + 0x5c) = param_1[3];
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined1 *)((int)this + 0x68) = 0;
  LOCK();
  *(undefined4 *)((int)this + 0x6c) = 1;
  UNLOCK();
  (**(code **)(*(int *)((int)this + 0x2c) + 4))((void *)((int)this + 0x2c));
  if (*(short *)((int)this + 0x5c) != 0) {
    *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x58);
    *(undefined1 *)((int)this + 0x68) = 1;
    return this;
  }
  *(uint *)((int)this + 100) = *(uint *)((int)this + 0x54);
  if (*(uint *)((int)this + 0x54) < 0x201) {
    *(undefined1 *)((int)this + 0x68) = 1;
  }
  return this;
}

// FUN_008dcea0 @ 0x008dcea0 (SporeApp(V2).c:771029) [ci_lift, code_label, vcall_this]
undefined4 * FUN_008dcea0_ghidra(void *this, uint param_1, uint param_2, undefined4 *param_3, void *param_4)
{
  extern uint LAB_008dd048();
  extern uint LAB_008dd057();
  int *this_00;
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
  size_t sVar5;
  bool bVar6;
  
  *(undefined ***)this = &PTR_FUN_013effa8;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_LAB_0140a2e0;
  *(undefined4 *)((int)this + 8) = 0x12e4a892;
  *(undefined4 *)((int)this + 0xc) = *param_3;
  *(undefined4 *)((int)this + 0x10) = param_3[1];
  *(undefined4 *)((int)this + 0x14) = param_3[2];
  *(void **)((int)this + 0x18) = param_4;
  *(undefined4 *)((int)this + 0x1c) = 3;
  *(undefined ***)((int)this + 0x20) = &PTR_FUN_013f3a68;
  this_00 = (int *)((int)this + 0x24);
  *(undefined ***)this = &PTR_FUN_01436968;
  *(undefined ***)((int)this + 0x20) = &PTR_LAB_0143692c;
  FUN_0093bd50(this_00);
  FUN_00931da0((int *)((int)this + 0x48),(LPCSTR)0x0);
  *(undefined1 *)((int)this + 0x274) = 0;
  LOCK();
  *(undefined4 *)((int)this + 0x278) = 1;
  UNLOCK();
  (**(code **)(*this_00 + 4))((void *)(this_00));
  (**(code **)(*(int *)((int)this + 0x48) + 4))((void *)((int)this + 0x48));
  FUN_0093bb40(this_00,1,1.0);
  FUN_0093bb40(this_00,2,1.5);
  FUN_0093bb40(this_00,3,1024.0);
  if (param_2 == 0) {
    return this;
  }
  if (!((param_2 < 0x1e8481) || (*(char *)((int)this + 0x274) != '\0'))) {
    *(undefined1 *)((int)this + 0x274) = 1;
    uVar2 = FUN_008dc600((int)this);
    if ((char)uVar2 != '\0') {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 0x48))((void *)(*(int *)((int)this + 0x18)));
      pvVar4 = (void *)(**(code **)(*piVar3 + 8))((void *)(piVar3), 0x4000,"Resource/Raw",0);
      if (pvVar4 != (void *)0x0) {
        param_3 = (undefined4 *)param_1;
        cVar1 = '\x01';
        if (param_1 < param_2) {
          do {
            bVar6 = cVar1 == '\0';
            cVar1 = '\0';
            if (bVar6) goto LAB_008dd057;
            if (param_2 < param_3 + 0x1000) {
              sVar5 = param_2 - (int)param_3;
            }
            else {
              sVar5 = 0x4000;
            }
            bVar6 = FUN_008d9050(param_4,pvVar4,(int)param_3,sVar5);
            cVar1 = '\0';
            if (bVar6) {
              cVar1 = (**(code **)(*(int *)((int)this + 0x48) + 0x38))((void *)((int)this + 0x48), pvVar4,sVar5);
              param_3 = (undefined4 *)((int)param_3 + sVar5);
            }
          } while (param_3 < param_2);
          if (cVar1 != '\0') goto LAB_008dd048;
        }
        else {
    LAB_008dd048: ;
          (**(code **)(*(int *)((int)this + 0x48) + 0x28))((void *)((int)this + 0x48), 0,0);
        }
    LAB_008dd057: ;
        (**(code **)(*piVar3 + 0xc))((void *)(piVar3), pvVar4,0);
        if (cVar1 != '\0') {
          return this;
        }
      }
      FUN_008dc740((int)this);
    }
  }
  piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 0x48))((void *)(*(int *)((int)this + 0x18)));
  cVar1 = FUN_0093be30(this_00,(void *)0x0,param_2,'\0',1,piVar3);
  if (cVar1 != '\0') {
    pvVar4 = (void *)FUN_0093ba70((int)this_00);
    FUN_008d9050(param_4,pvVar4,param_1,param_2);
  }
  return this;
}
