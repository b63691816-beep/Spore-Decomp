/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a37240 @ 0x00a37240 (SporeApp(V2).c:1000515) [ci_lift, regvars, vcall_this]
void FUN_00a37240_ghidra(void)
{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x347536f);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,unaff_retaddr);
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x34753a4,unaff_ESI);
                    // WARNING: Could not recover jumptable at 0x00a3728b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00a3ac40 @ 0x00a3ac40 (SporeApp(V2).c:1003207) [frame, vcall_this]
void FUN_00a3ac40(void *this, char *param_1, void *param_2, undefined4 param_3, char *param_4, double param_5_)
{
  GHIDRA_FRAME(0x30);
  float param_5 = (float)param_5_;
  float fVar1;
  void *this_00;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  float10 fVar6;
  float10 fVar7;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define abStack_20 GHIDRA_FARR(byte, [4], 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  this_00 = param_2;
  local_2c = 0;
  uVar3 = FUN_00a0fab0(param_2,0x48def6d,&local_2c);
  if (((char)uVar3 == '\0') || (local_2c == 0)) {
    FUN_00a0fab0(this_00,0x39fa0ab,(int *)&local_24);
    piVar4 = (int *)EA_Audio_GetSystemAT();
    (**(code **)(*piVar4 + 0xec))((void *)(piVar4), local_24);
  }
  fVar1 = param_5;
  pcVar2 = param_4;
  if (param_1 == (char *)0x0) {
    param_1 = PTR_DAT_0155362c;
  }
  Append_408270(param_4,(int)param_5,param_1,1);
  FUN_00a0fab0(this_00,0x39fa0b1,(int *)abStack_20);
  pcVar5 = "l";
  if ((abStack_20[0] & 1) == 0) {
    pcVar5 = "r";
  }
  Append_408270(pcVar2,(int)fVar1,pcVar5,1);
  EA_Audio_GetSystemAT();
  FUN_00a0fab0(this_00,0x39fa0b8,&iStack_1c);
  FUN_00a0fa70(this_00,0x39fa0be,(int *)&param_2);
  FUN_00a0fa70(this_00,0x39fa0c4,(int *)&fStack_30);
  FUN_00a0fa70(this_00,0x39fa0ca,(int *)&fStack_28);
  FUN_00a0fa70(this_00,0x39fa0cf,(int *)&fStack_18);
  fVar1 = (float)iStack_1c;
  if (iStack_1c < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar6 = FUN_00a1a110((int *)((int)this + 0x18),fVar1);
  fStack_10 = (float)fVar6;
  fVar6 = FUN_00a1a110((int *)((int)this + 0x6e0),ghidra_p2f((void *)(param_2)));
  fStack_14 = (float)fVar6;
  fVar6 = FUN_00a1a110((int *)((int)this + 0xa44),fStack_30);
  local_24 = (float)fVar6;
  fVar6 = FUN_00a1a110((int *)((int)this + 0x37c),fStack_18);
  fVar7 = FUN_00a1a110((int *)((int)this + 0xda8),fStack_28);
  param_4 = (char *)ghidra_f2p((float)fVar7);
  fVar7 = FUN_00a1a110((int *)((int)this + 0x17d4),fStack_28);
  fStack_4 = (float)fVar7;
  fVar7 = FUN_00a1a110((int *)((int)this + 0x1b38),ghidra_p2f((void *)(param_2)));
  fStack_8 = (float)fVar7;
  fVar7 = FUN_00a1a110((int *)((int)this + 0x1e9c),fStack_30);
  fStack_c = (float)fVar7;
  fVar7 = FUN_00a1a110((int *)((int)this + 0x110c),ghidra_p2f((void *)(param_2)));
  param_5 = (float)fVar7;
  fVar7 = FUN_00a1a110((int *)((int)this + 0x1470),fStack_30);
  param_5 = (float)(fVar7 * (float10)param_5);
  FUN_00a0fd30(this_00,0x25df0108,
               (int)(ghidra_p2f((void *)(param_4)) * (float)fVar6 * local_24 * fStack_14 * fStack_10));
  FUN_00a0fd30(this_00,0x71bc3009,(int)param_5);
  FUN_00a0fd30(this_00,-0x5d9589a1,(int)(fStack_c * fStack_8 * fStack_4));
  return;
}
#undef fStack_30
#undef local_2c
#undef fStack_28
#undef local_24
#undef abStack_20
#undef iStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
