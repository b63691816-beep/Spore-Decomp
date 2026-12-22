/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a5d620 @ 0x00a5d620 (SporeApp(V2).c:1024346) [code_label, frame, reloc_const_lab]
byte FUN_00a5d620(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a59db0();
  extern uint LAB_00a5d5f0();
  byte bVar1;
  uint *puVar2;
  bool bVar3;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar2 = gensym(local_8,"loadbang");
  DAT_016756a8 = EA_Audio_Eapd_class_new_m1(*puVar2,(byte *)puVar2[1],((int)LAB_00a5d5f0),0,0x28,8,0);
  bVar3 = DAT_016756a8 != 0;
  puVar2 = gensym(local_8,"loadbang");
  bVar1 = FUN_00a48a30(DAT_016756a8,((int)LAB_00a59db0),*puVar2,puVar2[1],0);
  return bVar1 & bVar3;
}
#undef local_8

// FUN_00a5d7a0 @ 0x00a5d7a0 (SporeApp(V2).c:1024364) [code_label, frame, reloc_const_lab]
byte FUN_00a5d7a0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5d700();
  extern uint LAB_00a5d770();
  byte bVar1;
  uint *puVar2;
  bool bVar3;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar2 = gensym(local_8,"serial");
  DAT_016756a0 = EA_Audio_Eapd_class_new_m2(*puVar2,(byte *)puVar2[1],((int)LAB_00a5d770),0,0x30,0,5,0);
  bVar3 = DAT_016756a0 != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_016756a0,((int)LAB_00a5d700));
  return bVar1 & bVar3;
}
#undef local_8

// FUN_00a5d7f0 @ 0x00a5d7f0 (SporeApp(V2).c:1024381) [frame]
void FUN_00a5d7f0(int param_1)
{
  GHIDRA_FRAME(0x10);
  HANDLE hProcess;
  BOOL BVar1;
  _FILETIME *lpCreationTime;
  _FILETIME *lpExitTime;
  LPFILETIME lpKernelTime;
  LPFILETIME lpUserTime;
#define local_10 GHIDRA_FVAR(_FILETIME, 0x10)
#define local_8 GHIDRA_FVAR(_FILETIME, 0x8)
  
  lpExitTime = &local_10;
  lpCreationTime = &local_8;
  lpKernelTime = (LPFILETIME)(param_1 + 0x28);
  lpUserTime = (LPFILETIME)(param_1 + 0x30);
  hProcess = GetCurrentProcess();
  BVar1 = GetProcessTimes(hProcess,lpCreationTime,lpExitTime,lpKernelTime,lpUserTime);
  if (BVar1 == 0) {
    *(undefined4 *)(param_1 + 0x38) = 1;
    ((LPFILETIME)(param_1 + 0x28))->dwLowDateTime = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    ((LPFILETIME)(param_1 + 0x30))->dwLowDateTime = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  return;
}
#undef local_10
#undef local_8

// FUN_00a5d840 @ 0x00a5d840 (SporeApp(V2).c:1024411) [frame]
void FUN_00a5d840(double param_1_)
{
  GHIDRA_FRAME(0x28);
  float param_1 = (float)param_1_;
  undefined4 *puVar1;
  float fVar2;
  HANDLE hProcess;
  BOOL BVar3;
  uint uVar4;
  uint uVar5;
  _FILETIME *lpCreationTime;
  _FILETIME *lpExitTime;
  _FILETIME *lpKernelTime;
  _FILETIME *lpUserTime;
#define local_28 GHIDRA_FVAR(_FILETIME, 0x28)
#define local_20 GHIDRA_FVAR(_FILETIME, 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(_FILETIME, 0x10)
#define local_8 GHIDRA_FVAR(_FILETIME, 0x8)
  
  fVar2 = param_1;
  lpKernelTime = &local_28;
  lpUserTime = &local_20;
  lpExitTime = &local_10;
  lpCreationTime = &local_8;
  hProcess = GetCurrentProcess();
  BVar3 = GetProcessTimes(hProcess,lpCreationTime,lpExitTime,lpKernelTime,lpUserTime);
  if (BVar3 == 0) {
    param_1 = 0.0;
  }
  else {
    uVar4 = local_28.dwLowDateTime - *(uint *)((int)param_1 + 0x30);
    uVar5 = uVar4 - *(uint *)((int)param_1 + 0x28);
    local_18 = uVar5 + local_20.dwLowDateTime;
    iStack_14 = ((((local_28.dwHighDateTime - *(int *)((int)param_1 + 0x34)) -
                  (uint)(local_28.dwLowDateTime < *(uint *)((int)param_1 + 0x30))) -
                 *(int *)((int)param_1 + 0x2c)) - (uint)(uVar4 < *(uint *)((int)param_1 + 0x28))) +
                local_20.dwHighDateTime + (uint)CARRY4(uVar5,local_20.dwLowDateTime);
    param_1 = (float)CONCAT44(iStack_14,local_18) * 0.0001;
  }
  if (999 < DAT_0167545c + 1) {
    return;
  }
  DAT_0167545c = DAT_0167545c + 1;
  for (puVar1 = *(undefined4 **)(*(int *)((int)fVar2 + 0xc) + 8); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    EA_Audio_Eapd_pd_float((int *)puVar1[1],param_1);
  }
  DAT_0167545c = DAT_0167545c + -1;
  return;
}
#undef local_28
#undef local_20
#undef local_18
#undef iStack_14
#undef local_10
#undef local_8

// FUN_00a5d990 @ 0x00a5d990 (SporeApp(V2).c:1024465) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5d990(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5d900();
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar3 = gensym(local_8,"cputime");
  DAT_0167569c = EA_Audio_Eapd_class_new_m1(*puVar3,(byte *)puVar3[1],((int)LAB_00a5d900),0,0x40,0,0);
  bVar4 = DAT_0167569c != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_0167569c,((int)FUN_00a5d7f0));
  puVar3 = gensym(local_8,"bang2");
  bVar2 = FUN_00a48a30(DAT_0167569c,((int)FUN_00a5d840),*puVar3,puVar3[1],0);
  return bVar2 & bVar4 & bVar1;
}
#undef local_8

// FUN_00a5da10 @ 0x00a5da10 (SporeApp(V2).c:1024485) [code_label, frame, regvars, reloc_const_lab]
undefined4 FUN_00a5da10(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5d690();
  extern uint LAB_00a5d6e0();
  uint *puVar1;
  undefined3 extraout_var;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  FUN_00a5d620();
  puVar1 = gensym(local_8,"namecanvas");
  DAT_016756a4 = EA_Audio_Eapd_class_new_m2(*puVar1,(byte *)puVar1[1],((int)LAB_00a5d690),((int)LAB_00a5d6e0),0x34,8,6,0);
  FUN_00a5d7a0();
  FUN_00a5d990();
  return CONCAT31(extraout_var,1);
}
#undef local_8
