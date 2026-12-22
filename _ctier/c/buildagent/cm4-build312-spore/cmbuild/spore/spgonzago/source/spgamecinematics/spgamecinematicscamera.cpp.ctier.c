/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00eb6a10 @ 0x00eb6a10 (SporeApp(V2).c:1702122) [vcall_this]
#undef DAT_016c7284
#undef DAT_016c7288
#undef DAT_016c728c
#define DAT_016c7284 (*(float *)GIMG(0x16c7284))
#define DAT_016c7288 (*(float *)GIMG(0x16c7288))
#define DAT_016c728c (*(float *)GIMG(0x16c728c))
undefined4 * FUN_00eb6a10(void *this, undefined4 *param_1)
{
  int iVar1;
  
  *(undefined ***)((int)this + 4) = &PTR_FUN_013eb384;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_014886a8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01488698;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01488694;
  *(undefined4 **)((int)this + 0x10) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x100) = 0xbf800000;
  *(undefined4 *)((int)this + 0x104) = 0xbf800000;
  *(undefined4 *)((int)this + 0x10c) = 0;
  *(undefined4 *)((int)this + 0x14) = 4;
  *(undefined1 *)((int)this + 0x108) = 0;
  *(undefined1 *)((int)this + 0x109) = 0;
  *(undefined1 *)((int)this + 0x10a) = 0;
  *(undefined1 *)((int)this + 0x10b) = 1;
  *(undefined4 *)((int)this + 0x110) = 1000;
  *(undefined4 *)((int)this + 0x114) = 0;
  *(undefined2 *)((int)this + 0x176) = 0;
  *(undefined2 *)((int)this + 0x174) = 0;
  *(undefined4 *)((int)this + 0x178) = DAT_016c7284;
  *(undefined4 *)((int)this + 0x17c) = DAT_016c7288;
  *(undefined4 *)((int)this + 0x180) = DAT_016c728c;
  *(undefined4 *)((int)this + 0x184) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x188),&DAT_016c7304);
  *(undefined4 *)((int)this + 0x1ac) = 0;
  *(undefined4 *)((int)this + 0x1b0) = 0;
  *(undefined4 *)((int)this + 0x1b4) = 0;
  *(undefined4 *)((int)this + 0x1b8) = 0;
  *(undefined4 *)((int)this + 0x1c4) = 0;
  *(undefined4 *)((int)this + 0x1c8) = 0;
  *(undefined4 *)((int)this + 0x1cc) = 0;
  *(undefined4 *)((int)this + 0x1d8) = 0;
  *(undefined4 *)((int)this + 0x1dc) = 0;
  *(undefined4 *)((int)this + 0x1e0) = 0;
  *(undefined4 *)((int)this + 0x1ec) = 0;
  *(undefined4 *)((int)this + 0x1f0) = 0;
  *(undefined4 *)((int)this + 500) = 0;
  *(undefined4 *)((int)this + 0x200) = 0;
  *(undefined4 *)((int)this + 0x204) = 0;
  *(undefined4 *)((int)this + 0x208) = 0;
  *(undefined4 *)((int)this + 0x214) = 0;
  *(undefined4 *)((int)this + 0x218) = 0;
  *(undefined4 *)((int)this + 0x21c) = 0;
  *(undefined4 *)((int)this + 0x228) = 0;
  *(undefined4 *)((int)this + 0x22c) = 0;
  *(undefined4 *)((int)this + 0x230) = 0;
  *(undefined4 *)((int)this + 0x23c) = 0;
  *(undefined4 *)((int)this + 0x240) = 0;
  *(undefined4 *)((int)this + 0x244) = 0;
  *(undefined4 *)((int)this + 0x250) = 0;
  *(undefined4 *)((int)this + 0x254) = 0;
  *(undefined4 *)((int)this + 600) = 0;
  *(undefined4 *)((int)this + 0x264) = 0;
  *(undefined4 *)((int)this + 0x268) = 0;
  *(undefined4 *)((int)this + 0x26c) = 0;
  *(undefined4 *)((int)this + 0x278) = 0;
  *(undefined4 *)((int)this + 0x27c) = 0;
  *(undefined4 *)((int)this + 0x280) = 0;
  *(undefined4 *)((int)this + 0x28c) = 0;
  *(undefined4 *)((int)this + 0x290) = 0;
  *(undefined4 *)((int)this + 0x294) = 0;
  *(undefined4 *)((int)this + 0x2a0) = 0;
  *(undefined4 *)((int)this + 0x2a4) = 0;
  *(undefined4 *)((int)this + 0x2a8) = 0;
  *(undefined4 *)((int)this + 0x2b4) = 0;
  *(undefined4 *)((int)this + 0x2b8) = 0;
  *(undefined4 *)((int)this + 700) = 0;
  *(undefined4 *)((int)this + 0x2c8) = 0;
  *(undefined4 *)((int)this + 0x2cc) = 0;
  *(undefined4 *)((int)this + 0x2d0) = 0;
  *(undefined4 *)((int)this + 0x2e8) = 0x442f0000;
  iVar1 = (int)this + 0x2f4;
  *(undefined4 *)((int)this + 0x2ec) = 0x42f00000;
  *(undefined4 *)((int)this + 0x2f8) = 0;
  *(undefined4 *)((int)this + 0x2fc) = 0;
  *(undefined4 *)((int)this + 0x300) = 0;
  *(int *)((int)this + 0x2f8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0x2fc) = 0;
  *(undefined1 *)((int)this + 0x300) = 0;
  *(undefined4 *)((int)this + 0x304) = 0;
  return this;
}
#undef DAT_016c7284
#undef DAT_016c7288
#undef DAT_016c728c
#define DAT_016c7284 (*(undefined4 *)GIMG(0x16c7284))
#define DAT_016c7288 (*(undefined4 *)GIMG(0x16c7288))
#define DAT_016c728c (*(undefined4 *)GIMG(0x16c728c))
