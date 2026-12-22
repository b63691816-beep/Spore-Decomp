/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a3b3a0 @ 0x00a3b3a0 (SporeApp(V2).c:1003376) [code_label, frame, vcall_this]
void FUN_00a3b3a0(void *this, void *param_1, undefined4 param_2, char *param_3, int param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00a3b4a7();
  void *this_00;
  char *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  char *pcVar5;
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar3 = (int *)EA_Audio_GetSystemAT();
  this_00 = param_1;
  uVar4 = FUN_00a0fab0(param_1,0x39fb001,(int *)&local_1c);
  if (((char)uVar4 != '\0') && (local_1c != 0)) {
    FUN_00a3b2c0((void *)((int)this + 0x18),&local_10,&local_1c);
    if (*(uint *)(*(int *)((int)this + 0x1c) + *(int *)((int)this + 0x20) * 4) == local_10) {
      return;
    }
    Append_408270(param_3,param_4,*(char **)(local_10 + 4),1);
    return;
  }
  FUN_00a0fab0(this_00,0x39f9e01,(int *)&param_1);
  if (param_1 == (void *)0x0) {
    return;
  }
  local_20 = 0;
  FUN_00a0fab0(this_00,0x39f9e08,(int *)&local_20);
  if (param_1 == &DAT_00000001) {
    local_10 = 0x156573c3;
    if (4 < local_20) goto LAB_00a3b4a7;
  }
  else {
    if (local_20 < 6) {
      if (local_20 < 5) {
        pcVar5 = (char *)(**(code **)(*piVar3 + 0xec))((void *)(piVar3), param_1);
      }
      else {
        FUN_00a3b2c0((void *)((int)this + 0x18),&local_10,(uint *)&param_1);
        if (*(uint *)(*(int *)((int)this + 0x1c) + *(int *)((int)this + 0x20) * 4) == local_10) {
          return;
        }
        pcVar5 = *(char **)(local_10 + 4);
      }
      goto LAB_00a3b4de;
    }
LAB_00a3b4a7: ;
    local_10 = 0xb65639d;
  }
  piVar3 = (int *)FUN_00a3b2c0((void *)((int)this + 0x18),local_8,&local_10);
  local_c = piVar3[1];
  if (*(int *)(*(int *)((int)this + 0x1c) + *(int *)((int)this + 0x20) * 4) == *piVar3) {
    return;
  }
  pcVar5 = *(char **)(*piVar3 + 4);
LAB_00a3b4de: ;
  iVar2 = param_4;
  pcVar1 = param_3;
  if (pcVar5 != (char *)0x0) {
    Append_408270(param_3,param_4,pcVar5,0);
    if (local_20 < 5) {
      pcVar5 = "Cr";
    }
    else {
      pcVar5 = "In";
    }
    Append_408270(pcVar1,iVar2,pcVar5,0);
    iStack_18 = 1;
    uVar4 = FUN_00a0fab0(this_00,0x44d63a2,&iStack_18);
    if (((char)uVar4 != '\0') && (iStack_18 == 0)) {
      *pcVar1 = 'b';
    }
    iStack_14 = 0;
    uVar4 = FUN_00a0fab0(this_00,0x48def6d,&iStack_14);
    if (((char)uVar4 != '\0') && (iStack_14 != 0)) {
      *pcVar1 = 'e';
    }
  }
  return;
}
#undef local_20
#undef local_1c
#undef iStack_18
#undef iStack_14
#undef local_10
#undef local_c
#undef local_8
