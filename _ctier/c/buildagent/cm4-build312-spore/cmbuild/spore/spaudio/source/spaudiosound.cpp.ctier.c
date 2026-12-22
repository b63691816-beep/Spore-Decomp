/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a419c0 @ 0x00a419c0 (SporeApp(V2).c:1007843) [ci_lift, vcall_this]
bool FUN_00a419c0_ghidra(void *this, undefined8 param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00a421f0();
  uVar2 = (**(code **)(*piVar1 + 0x210))((void *)(piVar1));
  *(undefined4 *)((int)this + 0x2ba0) = uVar2;
  uVar2 = FUN_00a1b8a0(this,(float)param_1,(int)((ulonglong)param_1 >> 0x20));
  return (char)uVar2 != '\0';
}

// FUN_00eab900 @ 0x00eab900 (SporeApp(V2).c:1695799) [ci_lift, vcall_this]
void FUN_00eab900_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0x3f800000;
  local_8 = 0x3f800000;
  iVar1 = FUN_006c0200(param_1);
  if (iVar1 != 0) {
    local_4 = *(undefined4 *)(iVar1 + 0x1e4);
    local_8 = *(undefined4 *)(iVar1 + 0x1e0);
  }
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  }
  *(undefined4 *)(param_1 + 0x114) = uVar3;
  FUN_00657240();
  FUN_00435f40(*(undefined4 *)(param_1 + 0x114),0xc57f4567,*(undefined4 *)(param_1 + 0x98),0);
  FUN_00435f40(*(undefined4 *)(param_1 + 0x114),0x25df0108,local_4,0);
  if (*(char *)(param_1 + 0x121) == '\0') {
    uVar3 = *(undefined4 *)(param_1 + 0x114);
    uVar4 = 0x71bc3009;
  }
  else {
    FUN_00435f40(*(undefined4 *)(param_1 + 0x114),0x12d2a4d4,0x3f800000,0);
    FUN_00435f40(*(undefined4 *)(param_1 + 0x114),0x66ef9aba,local_8,0);
    FUN_00435f40(*(undefined4 *)(param_1 + 0x114),0xe4dd1818,*(undefined4 *)(param_1 + 0x13c),0);
    local_8 = *(undefined4 *)(param_1 + 0x140);
    uVar3 = *(undefined4 *)(param_1 + 0x114);
    uVar4 = 0xcd928a9;
  }
  FUN_00435f40(uVar3,uVar4,local_8,0);
  uVar3 = *(undefined4 *)(param_1 + 0x114);
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3475365);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar3);
                    // WARNING: Could not recover jumptable at 0x00eaba80. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    return;
  }
  return;
}
