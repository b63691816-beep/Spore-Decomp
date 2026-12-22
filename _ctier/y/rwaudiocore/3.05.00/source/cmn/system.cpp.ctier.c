/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);

// FUN_0112c820 @ 0x0112c820 (SporeApp(V2).c:2099016) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0112c820_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, int *param_4)
{
  if (param_4 == (int *)0x0) {
    param_4 = *(int **)((int)this + 0x14);
  }
  (**(code **)(*param_4 + 4))((void *)(param_4), param_1,param_2,1,param_3,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0112c850 @ 0x0112c850 (SporeApp(V2).c:2099029) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0112c850_ghidra(void *this, undefined4 param_1, int *param_2)
{
  if (param_2 == (int *)0x0) {
    param_2 = *(int **)((int)this + 0x14);
  }
                    // WARNING: Could not recover jumptable at 0x0112c86a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_2 + 0xc))((void *)(param_2));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0112c880 @ 0x0112c880 (SporeApp(V2).c:2099052) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_0112c880_ghidra(DWORD param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0112c5a0();
  undefined4 *puVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(DWORD, 0x4)
  
  local_4 = param_1;
  if (*(code **)(param_1 + 0x40) == (code *)0x0) {
    FUN_009221b0(*(void **)(param_1 + 0x4c),(uint *)&DAT_014a7c34);
  }
  else {
    (**(code **)(param_1 + 0x40))();
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0xb4));
  *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + 8;
  *puVar1 = &LAB_0112c5a0;
  puVar1[1] = param_1;
  if (*(code **)(param_1 + 0x44) == (code *)0x0) {
    FUN_00922270(*(LPCRITICAL_SECTION *)(param_1 + 0x4c));
  }
  else {
    (**(code **)(param_1 + 0x44))();
  }
  FUN_009221b0(*(void **)(param_1 + 0x48),(uint *)&DAT_014a7c34);
  while ((*(int *)(param_1 + 0xb4) != 0 || (0 < *(int *)(param_1 + 0xe4)))) {
    FUN_0112c6e0(param_1);
    local_4 = 1;
    FUN_00921df0(&local_4);
  }
  FUN_00922270(*(LPCRITICAL_SECTION *)(param_1 + 0x48));
  if (*(code **)(param_1 + 0x40) == (code *)0x0) {
    FUN_009221b0(*(void **)(param_1 + 0x4c),(uint *)&DAT_014a7c34);
  }
  else {
    (**(code **)(param_1 + 0x40))();
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_0112cdf0(*(int *)(param_1 + 0x28));
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_01133ea0(*(int *)(param_1 + 0x2c));
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_01133ea0(*(int *)(param_1 + 0x30));
  }
  if (*(undefined4 **)(param_1 + 0x34) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x34))((void *)(*(int *)(param_1 + 0x34)));
  }
  FUN_0112da60((int *)(param_1 + 0x60));
  if (*(code **)(param_1 + 0x44) == (code *)0x0) {
    FUN_00922270(*(LPCRITICAL_SECTION *)(param_1 + 0x4c));
  }
  else {
    (**(code **)(param_1 + 0x44))();
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0xc))((void *)(*(int *)(param_1 + 0x14)), *(int *)(param_1 + 0x20),0);
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0xc))((void *)(*(int *)(param_1 + 0x14)), *(int *)(param_1 + 0x58),0);
  }
  iVar2 = 1;
  do {
    sys_gui();
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  (**(code **)(**(int **)(param_1 + 0x14) + 0xc))((void *)(*(int *)(param_1 + 0x14)), param_1,0);
  DAT_016e61a8 = 0;
  return;
}
#undef local_4
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// rw_audio_core_System_CreateInstance @ 0x0112c9e0 (SporeApp(V2).c:2099126) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 * rw_audio_core_System_CreateInstance_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffb4;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  void *this;
  void *this_00;
  int iVar4;
#define local_38 GHIDRA_FARR(char, [24], 0x38)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
  
  FUN_00921e00(local_38,1,(char *)0x0);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 4))((void *)(param_1), 0x16c,"rw::audio::core::System",1,0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = SndMixer_SndMixer(puVar1);
    this = (void *)((int)puVar1 + 0x107U & 0xfffffff8);
    puVar1[8] = 0;
    puVar1[0x16] = 0;
    puVar1[0x31] = 0x3f800000;
    DAT_016e61a8 = puVar1;
    puVar1[5] = param_1;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[0x13] = this;
    if (this == (void *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = sym_0Mutex(this,(char *)0x0,'\x01');
    }
    this_00 = (void *)((int)this + 0x30);
    puVar1[0x13] = puVar2;
    puVar1[0x12] = this_00;
    if (this_00 == (void *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = sym_0Mutex(this_00,(char *)0x0,'\x01');
    }
    puVar1[0x12] = puVar2;
    puVar1[0x14] = (int)this + 0x60;
    puVar1[0x15] = (int)this + 0x68;
    EA_Thread_Mutex_Init((void *)puVar1[0x13],&stack0xffffffb4);
    EA_Thread_Mutex_Init((void *)puVar1[0x12],&stack0xffffffb4);
    *(undefined4 *)((int)puVar1 + 0xf7) = 0x1010101;
    *(undefined2 *)((int)puVar1 + 0xfb) = 0x101;
    *(undefined8 *)(puVar1 + 2) = 0;
    puVar1[0x30] = 0;
    iVar4 = 1;
    puVar1[0x39] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0x32] = 0x42b40000;
    puVar1[0x33] = 0;
    puVar1[0x34] = 0;
    puVar1[0x35] = 0;
    puVar1[0x36] = 0;
    puVar1[0x37] = 0;
    iVar3 = (**(code **)(*param_1 + 4))((void *)(param_1), 8,"rw::audio::core::System::mpVoiceListNodes",1,0x10,0);
    puVar1[0x16] = iVar3;
    if (iVar3 != 0) {
      *(undefined2 *)(puVar1 + 0x3c) = 0;
      puVar1[0x2c] = uStack_20;
      *(undefined2 *)((int)puVar1 + 0xf2) = 0;
      puVar1[0x38] = 1;
      puVar1[0x2e] = 0;
      puVar1[0x2d] = 0;
      iVar3 = (**(code **)(*param_1 + 4))((void *)(param_1), uStack_20,"rw::audio::core::CommandBuffer",1,4,0);
      puVar1[8] = iVar3;
      if (iVar3 != 0) {
        puVar1[0xb] = 0;
        puVar1[0xc] = 0;
        puVar1[0xd] = 0;
        puVar1[0xe] = 0;
        puVar1[0x10] = 0;
        puVar1[0x11] = 0;
        puVar1[0xf] = 0;
        GetSystemInfo((LPSYSTEM_INFO)&stack0xffffffb4);
        puVar1[0x3b] = 0;
        *(char *)((int)puVar1 + 0xf6) = local_38[0] + -1;
        puVar1[0x3a] = 0xf;
        return puVar1;
      }
    }
    if (puVar1[8] != 0) {
      (**(code **)(*(int *)puVar1[5] + 0xc))(puVar1[8],0);
    }
    if (puVar1[0x16] != 0) {
      (**(code **)(*(int *)puVar1[5] + 0xc))(puVar1[0x16],0);
    }
    do {
      sys_gui();
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
    (**(code **)(*(int *)puVar1[5] + 0xc))(puVar1,0);
  }
  return (undefined4 *)0x0;
}
#undef local_38
#undef uStack_20
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_0112ccf0 @ 0x0112ccf0 (SporeApp(V2).c:2099282) [ci_lift, code_label, unknown_ret]
undefined4 FUN_0112ccf0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  extern uint LAB_0112ccd0();
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)((int)this + 4);
  puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x20) + *(int *)(iVar1 + 0xb4));
  *(int *)(iVar1 + 0xb4) = *(int *)(iVar1 + 0xb4) + 0x10;
  puVar2[1] = this;
  *puVar2 = &LAB_0112ccd0;
  puVar2[2] = param_1;
  puVar2[3] = param_2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
