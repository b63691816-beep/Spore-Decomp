/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a3a4b0 @ 0x00a3a4b0 (SporeApp(V2).c:1002783) [vcall_this]
undefined4 FUN_00a3a4b0(int *param_1)
{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1), param_1 + 2);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// Append_408270 @ 0x00a3a4c0 (SporeApp(V2).c:1002794)
void Append_408270(char *param_1, int param_2, char *param_3, uint param_4_)
{
  byte param_4 = (byte)param_4_;
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = (int)pcVar2 - (int)(param_1 + 1);
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar4 = 1;
  if (pcVar2 + ((uint)param_4 - (int)(param_3 + 1)) == (char *)0x0) {
    iVar4 = iVar3;
  }
  if (iVar4 < param_2) {
    if (param_4 != 0) {
      param_1[iVar3] = '_';
      iVar3 = iVar3 + 1;
    }
    iVar3 = iVar3 - (int)param_3;
    do {
      cVar1 = *param_3;
      param_3[(int)(param_1 + iVar3)] = cVar1;
      param_3 = param_3 + 1;
    } while (cVar1 != '\0');
  }
  return;
}

// sym_0cEventModifierPrimitive @ 0x00a3a530 (SporeApp(V2).c:1002834) [code_label, regvars]
undefined4 * sym_0cEventModifierPrimitive(void *this, byte *param_1)
{
  extern uint LAB_01214818();
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214818;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = 0;
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_01453690;
  uVar1 = EA_Hash_FNV1_String8(param_1,0x811c9dc5,1);
  *(uint *)((int)this + 8) = uVar1;
  *(undefined4 *)((int)this + 0xc) = 0x2b9f662;
  *(undefined4 *)((int)this + 0x10) = 0x21407ee;
  *(undefined4 *)((int)this + 0x14) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_00a3a610 @ 0x00a3a610 (SporeApp(V2).c:1002884) [vcall_this]
uint FUN_00a3a610(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  if (((*param_1 == *(int *)((int)this + 8)) && (param_1[1] == *(int *)((int)this + 0xc))) &&
     (param_1 = (int *)param_1[2], param_1 == *(int **)((int)this + 0x10))) {
    piVar2 = (int *)EA_Audio_GetSystemAT();
    piVar1 = *(int **)((int)this + 0x14);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x14) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    uVar3 = (**(code **)(*piVar2 + 0x138))
                      ((void *)(piVar2), *(undefined4 *)((int)this + 8),(undefined4 *)((int)this + 0x14),0x21407ee);
    return uVar3;
  }
  return (uint)param_1 & 0xffffff00;
}
