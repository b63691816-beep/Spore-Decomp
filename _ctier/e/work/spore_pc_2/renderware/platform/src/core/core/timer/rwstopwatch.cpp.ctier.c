/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011e8080 @ 0x011e8080 (SporeApp(V2).c:2225452) [frame]
LARGE_INTEGER FUN_011e8080(void)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  QueryPerformanceCounter(&local_8);
  return local_8;
}
#undef local_8

// FUN_011e82d0 @ 0x011e82d0 (SporeApp(V2).c:2225537) [frame]
#undef DAT_015d0358
#undef DAT_015d035c
#undef DAT_015d0360
#define DAT_015d0358 (*(undefined4 *)GIMG(0x15d0358))
#define DAT_015d035c (*(int *)GIMG(0x15d035c))
#define DAT_015d0360 (*(undefined4 *)GIMG(0x15d0360))
undefined4 * FUN_011e82d0(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0x8);
  char param_2 = (char)param_2_;
  undefined8 uVar1;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  *(undefined ***)this = &PTR_LAB_014f6570;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0x3f800000;
  if ((DAT_015d035c == 0) && (DAT_015d0358 < 2)) {
    FUN_011e7d90((LARGE_INTEGER *)&DAT_015d0358,(LARGE_INTEGER *)&DAT_015d0360);
    FUN_011e80a0();
  }
  FUN_011e7fe0(this,param_1);
  if (param_2 != '\0') {
    if (*(int *)((int)this + 8) == 1) {
      uVar1 = rdtsc();
      *(int *)((int)this + 0x10) = (int)uVar1;
      *(int *)((int)this + 0x14) = (int)((ulonglong)uVar1 >> 0x20);
      return this;
    }
    QueryPerformanceCounter(&local_8);
    *(DWORD *)((int)this + 0x10) = local_8.s.LowPart;
    *(LONG *)((int)this + 0x14) = local_8.s.HighPart;
  }
  return this;
}
#undef local_8
#undef DAT_015d0358
#undef DAT_015d035c
#undef DAT_015d0360
#define DAT_015d0358 (*(uint *)GIMG(0x15d0358))
#define DAT_015d035c (*(uint *)GIMG(0x15d035c))
#define DAT_015d0360 (*(uint *)GIMG(0x15d0360))

// FUN_011e83a0 @ 0x011e83a0 (SporeApp(V2).c:2225571) [frame]
void FUN_011e83a0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  if (*(int *)(param_1 + 0x10) != 0 || *(int *)(param_1 + 0x14) != 0) {
    if (*(int *)(param_1 + 8) == 1) {
      uVar2 = rdtsc();
      local_8.s.HighPart = (LONG)((ulonglong)uVar2 >> 0x20);
      local_8.s.LowPart = (DWORD)uVar2;
    }
    else {
      QueryPerformanceCounter(&local_8);
    }
    uVar3 = local_8.s.LowPart - *(uint *)(param_1 + 0x10);
    uVar4 = (local_8.s.HighPart - *(int *)(param_1 + 0x14)) -
            (uint)(local_8.s.LowPart < *(uint *)(param_1 + 0x10));
    if ((DAT_016f4b6c <= uVar4) && ((uVar4 != DAT_016f4b6c || (DAT_016f4b68 < uVar3)))) {
      bVar5 = uVar3 < DAT_016f4b68;
      uVar3 = uVar3 - DAT_016f4b68;
      iVar1 = uVar4 - DAT_016f4b6c;
      uVar4 = *(uint *)(param_1 + 0x18);
      *(uint *)(param_1 + 0x18) = uVar4 + uVar3;
      *(uint *)(param_1 + 0x1c) =
           *(int *)(param_1 + 0x1c) + (iVar1 - (uint)bVar5) + (uint)CARRY4(uVar4,uVar3);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      return;
    }
    uVar3 = *(uint *)(param_1 + 0x18);
    *(uint *)(param_1 + 0x18) = uVar3 + 1;
    *(uint *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + (uint)(0xfffffffe < uVar3);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}
#undef local_8
