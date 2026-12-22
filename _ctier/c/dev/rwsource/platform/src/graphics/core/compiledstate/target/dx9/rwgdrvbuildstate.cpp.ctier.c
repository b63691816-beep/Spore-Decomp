/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e62a20 @ 0x00e62a20 (SporeApp(V2).c:1652956)
undefined4 * FUN_00e62a20(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)this = *param_1;
  FUN_00406540((int)this + 4,(int)(param_1 + 1),0x48,0x40,FUN_00e617e0);
  puVar2 = param_1 + 0x481;
  puVar3 = (undefined4 *)((int)this + 0x1204);
  for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x1238) = param_1[0x48e];
  *(undefined4 *)((int)this + 0x123c) = param_1[0x48f];
  *(undefined4 *)((int)this + 0x1240) = param_1[0x490];
  *(undefined4 *)((int)this + 0x1244) = param_1[0x491];
  *(undefined1 *)((int)this + 0x1248) = *(undefined1 *)(param_1 + 0x492);
  *(undefined4 *)((int)this + 0x124c) = param_1[0x493];
  *(undefined1 *)((int)this + 0x1250) = *(undefined1 *)(param_1 + 0x494);
  *(undefined1 *)((int)this + 0x1251) = *(undefined1 *)((int)param_1 + 0x1251);
  *(undefined4 *)((int)this + 0x1254) = param_1[0x495];
  *(undefined4 *)((int)this + 0x1258) = param_1[0x496];
  *(undefined4 *)((int)this + 0x125c) = param_1[0x497];
  *(undefined4 *)((int)this + 0x1260) = param_1[0x498];
  *(undefined4 *)((int)this + 0x1264) = param_1[0x499];
  *(undefined4 *)((int)this + 0x1268) = param_1[0x49a];
  *(undefined4 *)((int)this + 0x126c) = param_1[0x49b];
  *(undefined4 *)((int)this + 0x1270) = param_1[0x49c];
  *(undefined4 *)((int)this + 0x1274) = param_1[0x49d];
  *(undefined4 *)((int)this + 0x1278) = param_1[0x49e];
  *(undefined4 *)((int)this + 0x127c) = param_1[0x49f];
  *(undefined4 *)((int)this + 0x1280) = param_1[0x4a0];
  *(undefined4 *)((int)this + 0x1284) = param_1[0x4a1];
  *(undefined4 *)((int)this + 0x1288) = param_1[0x4a2];
  *(undefined4 *)((int)this + 0x128c) = param_1[0x4a3];
  return this;
}

// FUN_011f9e20 @ 0x011f9e20 (SporeApp(V2).c:2242079)
void FUN_011f9e20(void *this, uint param_1, int param_2)
{
  *(uint *)this = *(uint *)this | 0x100000;
  *(uint *)((int)this + 0x1234) = param_1;
  FUN_011f9c50(this,0x100000,param_2);
  return;
}
