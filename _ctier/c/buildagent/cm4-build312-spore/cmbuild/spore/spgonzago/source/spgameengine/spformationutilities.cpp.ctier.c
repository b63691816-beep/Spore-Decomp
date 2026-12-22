/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00afae50 @ 0x00afae50 (SporeApp(V2).c:1115353) [vcall_this]
void FUN_00afae50(void *this, int param_1)
{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (*(int *)((int)this + 0x54) - *(int *)((int)this + 0x50)) / 0x18;
  if (0 < iVar3) {
    iVar4 = 0;
    do {
      puVar2 = (undefined1 *)(*(int *)((int)this + 0x50) + iVar4);
      if (*(int *)(puVar2 + 4) == param_1) {
        *puVar2 = 0;
        *(undefined4 *)(puVar2 + 8) = 0;
        piVar1 = *(int **)(puVar2 + 4);
        *(undefined4 *)(puVar2 + 4) = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      iVar4 = iVar4 + 0x18;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

// FUN_00afafd0 @ 0x00afafd0 (SporeApp(V2).c:1115428) [vcall_this]
void FUN_00afafd0(int param_1)
{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50)) / 0x18;
  if (0 < iVar3) {
    iVar4 = 0;
    do {
      puVar2 = (undefined1 *)(*(int *)(param_1 + 0x50) + iVar4);
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 8) = 0;
      piVar1 = *(int **)(puVar2 + 4);
      *(undefined4 *)(puVar2 + 4) = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      iVar4 = iVar4 + 0x18;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

// FUN_00afba10 @ 0x00afba10 (SporeApp(V2).c:1115970) [ci_lift, unknown_ret]
#undef DAT_0156737c
#undef DAT_01567380
#undef DAT_01567384
#undef DAT_01567388
#undef DAT_0167aec4
#undef DAT_0167aec8
#undef DAT_0167aecc
#define DAT_0156737c (*(int *)GIMG(0x156737c))
#define DAT_01567380 (*(int *)GIMG(0x1567380))
#define DAT_01567384 (*(int *)GIMG(0x1567384))
#define DAT_01567388 (*(int *)GIMG(0x1567388))
#define DAT_0167aec4 (*(int *)GIMG(0x167aec4))
#define DAT_0167aec8 (*(int *)GIMG(0x167aec8))
#define DAT_0167aecc (*(int *)GIMG(0x167aecc))
undefined4 FUN_00afba10_ghidra(undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = DAT_0167aec4;
  param_1[1] = DAT_0167aec8;
  param_1[2] = DAT_0167aecc;
  param_1[3] = 0xbf800000;
  param_1[4] = 0xbf800000;
  param_1[5] = DAT_0167aec4;
  param_1[6] = DAT_0167aec8;
  param_1[7] = DAT_0167aecc;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xb] = DAT_0156737c;
  param_1[0xc] = DAT_01567380;
  param_1[0xd] = DAT_01567384;
  uVar1 = DAT_01567388;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0xe] = uVar1;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0156737c
#undef DAT_01567380
#undef DAT_01567384
#undef DAT_01567388
#undef DAT_0167aec4
#undef DAT_0167aec8
#undef DAT_0167aecc
#define DAT_0156737c (*(undefined4 *)GIMG(0x156737c))
#define DAT_01567380 (*(undefined4 *)GIMG(0x1567380))
#define DAT_01567384 (*(undefined4 *)GIMG(0x1567384))
#define DAT_01567388 (*(undefined4 *)GIMG(0x1567388))
#define DAT_0167aec4 (*(float *)GIMG(0x167aec4))
#define DAT_0167aec8 (*(float *)GIMG(0x167aec8))
#define DAT_0167aecc (*(float *)GIMG(0x167aecc))

// FUN_00afbad0 @ 0x00afbad0 (SporeApp(V2).c:1116001) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00afbad0_ghidra(int param_1)
{
  FUN_00afb090((uint *)(param_1 + 0x50));
  return (undefined4)FUN_00afb7a0((int *)(param_1 + 0x3c));
  return GHIDRA_UNKNOWN_RET;
}
