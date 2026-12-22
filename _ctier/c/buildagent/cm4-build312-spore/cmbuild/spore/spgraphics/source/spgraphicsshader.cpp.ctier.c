/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006b8ca0 @ 0x006b8ca0 (SporeApp(V2).c:394379) [code_label, frame, regvars]
uint FUN_006b8ca0(int param_1_)
{
  GHIDRA_FRAME(0xc0);
  char param_1 = (char)param_1_;
  extern uint LAB_0120e82b();
  char cVar1;
#define local_c0 GHIDRA_FVAR(uint, 0xc0)
#define local_bc GHIDRA_FARR(int, [44], 0xbc)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e82b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_01605ab4 == '\0') {
    ExceptionList = &local_c;
    FUN_006b8460(local_bc);
    local_4 = 0;
    FUN_006b8680(local_bc);
    local_4 = 0xffffffff;
    FUN_005f8910(local_bc);
  }
  if (DAT_01605d34 != '\0') {
    ExceptionList = local_c;
    return 0x64e4c607;
  }
  local_c0 = 0x811c9dc5;
  cVar1 = FUN_006b82a0(param_1,&local_c0);
  ExceptionList = local_c;
  return -(uint)(cVar1 != '\0') & local_c0;
}
#undef local_c0
#undef local_bc
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007776c0 @ 0x007776c0 (SporeApp(V2).c:536364)
undefined * FUN_007776c0(uint param_1)
{
  DAT_01539ebd = (char)param_1;
  DAT_01539ebb = (char)(param_1 >> 8) + '0';
  if ((param_1 & 0xff) < 10) {
    DAT_01539ebd = DAT_01539ebd + '0';
  }
  return &DAT_01539eb8;
}

// FUN_007776f0 @ 0x007776f0 (SporeApp(V2).c:536377)
undefined * FUN_007776f0(uint param_1)
{
  DAT_01539ec5 = (char)param_1;
  DAT_01539ec3 = (char)(param_1 >> 8) + '0';
  if ((param_1 & 0xff) < 10) {
    DAT_01539ec5 = DAT_01539ec5 + '0';
  }
  return &DAT_01539ec0;
}

// FUN_00777760 @ 0x00777760 (SporeApp(V2).c:536411) [frame, regvars]
undefined4 FUN_00777760(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  undefined3 extraout_var;
  int *piVar3;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = param_1;
  local_8 = *(int **)this;
  local_4 = *(int **)((int)this + 8);
  local_c = *(uint *)((int)this + 4);
  if (*(ushort *)((int)this + 0xe) == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(*(ushort *)((int)this + 0xe) | 0xfffe0000);
  }
  if (*(ushort *)((int)this + 0x12) == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(*(ushort *)((int)this + 0x12) | 0xffff0000);
  }
  FUN_0093aa70(param_1,&local_c,1,0);
  param_1 = local_8;
  FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  param_1 = local_4;
  FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  param_1 = piVar2;
  FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  param_1 = piVar3;
  FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  param_1 = *(int **)((int)this + 0x44);
  FUN_0093aa70(piVar1,(uint *)&param_1,1,0);
  return CONCAT31(extraout_var,1);
}
#undef local_c
#undef local_8
#undef local_4
