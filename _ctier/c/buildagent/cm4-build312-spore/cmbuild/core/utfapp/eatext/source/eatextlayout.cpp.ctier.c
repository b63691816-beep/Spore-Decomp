/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0088f4e0 @ 0x0088f4e0 (SporeApp(V2).c:715924) [frame, vcall_this]
void FUN_0088f4e0(int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x48);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
#define local_44 GHIDRA_FARR(undefined4, [5], 0x44)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_28 GHIDRA_FVAR(float, 0x28)
  
  piVar3 = (int *)0x0;
  piVar1 = param_1 + param_2 * 10;
  local_44[0] = 0;
  *(undefined4 *)(param_3 + 0x10) = 0;
  *(undefined4 *)(param_3 + 0x14) = 0;
  fVar5 = local_30;
  fVar4 = local_28;
  for (; param_1 < piVar1; param_1 = param_1 + 10) {
    piVar2 = (int *)*param_1;
    if (piVar3 != piVar2) {
      (**(code **)(*piVar2 + 0x30))((void *)(piVar2), local_44);
      piVar3 = piVar2;
      fVar4 = local_28;
      fVar5 = local_30;
    }
    if (*(float *)(param_3 + 0x10) <= fVar4 && fVar4 != *(float *)(param_3 + 0x10)) {
      *(float *)(param_3 + 0x10) = fVar4;
    }
    if (fVar5 < *(float *)(param_3 + 0x14)) {
      *(float *)(param_3 + 0x14) = fVar5;
    }
  }
  return;
}
#undef local_44
#undef local_30
#undef local_28

// FUN_0088ffa0 @ 0x0088ffa0 (SporeApp(V2).c:716462) [vcall_this]
void FUN_0088ffa0(void *this, int param_1, int param_2, int *param_3)
{
  int iVar1;
  
  if (param_2 == 0) {
    param_2 = (int)this;
  }
  if (param_1 == 0) {
    param_1 = param_2 + 0xf8;
  }
  if (param_3 == (int *)0x0) {
    param_3 = GetFontServer('\x01');
  }
  FUN_0088fda0((void *)(param_2 + 0x14),*(undefined4 **)(param_2 + 0x20));
  iVar1 = param_2 + 0x18;
  *(int *)iVar1 = iVar1;
  *(int *)(param_2 + 0x1c) = iVar1;
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined1 *)(param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  (**(code **)(*param_3 + 0x18))((void *)(param_3), param_1,(void *)(param_2 + 0x14),0x1e,1,0xffffffff,1);
  return;
}

// FUN_00890500 @ 0x00890500 (SporeApp(V2).c:716738)
undefined4 FUN_00890500(uint param_1, int param_2, int *param_3)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  FUN_00890490(param_3,(param_3[1] - *param_3 >> 4) + 1);
  iVar2 = param_3[1];
  uVar1 = param_1 + param_2 * 8;
  if (param_1 < uVar1) {
    iVar3 = ((uVar1 - param_1) - 1 >> 3) + 1;
    do {
      *(int *)(iVar2 + -0xc) = *(int *)(iVar2 + -0xc) + *(int *)(param_1 + 4);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *(uint *)(iVar2 + -8) = *(uint *)(iVar2 + -8) & 0xffffff80;
  *(undefined4 *)(iVar2 + -0x10) = 0;
  *(uint *)(iVar2 + -4) = *(uint *)(iVar2 + -4) & 0xfffff81e | 0x1e;
  return 1;
}

// FUN_00890560 @ 0x00890560 (SporeApp(V2).c:716763)
void FUN_00890560(int param_1)
{
  FUN_0088fda0((void *)(param_1 + 0x14),*(undefined4 **)(param_1 + 0x20));
  return;
}

// FUN_00890cc0 @ 0x00890cc0 (SporeApp(V2).c:717024)
float10 FUN_00890cc0(void *param_1, int param_2, int param_3, int param_4, int *param_5)
{
  float fVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&lpCriticalSection_016679d0);
  EA_Text_Layout_LayoutTextLine(param_1,param_2,param_3,0.0,0.0,param_4,(undefined4 *)&DAT_0165d9d0,0x400,param_5);
  fVar1 = (float)param_5[1];
  LeaveCriticalSection((LPCRITICAL_SECTION)&lpCriticalSection_016679d0);
  return (float10)fVar1;
}
