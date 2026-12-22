/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a655f0 @ 0x00a655f0 (SporeApp(V2).c:1028491) [ci_lift, frame, regvars, vcall_this]
#undef DAT_01675864
#undef DAT_01675868
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_01675864 (*(undefined4 *)GIMG(0x1675864))
#define DAT_01675868 (*(undefined4 *)GIMG(0x1675868))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
int * FUN_00a655f0_ghidra(void *this, char *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar2;
  undefined1 *puVar3;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar2 = (int *)0x0;
  FUN_00a635d0(&local_8);
  puVar3 = local_c;
  cVar1 = (**(code **)(**(int **)((int)this + 0x38) + 0xc))
                    ((void *)(*(int *)((int)this + 0x38)), local_8,local_4,param_1,param_2,DAT_01675864,DAT_01675868,&local_10);
  if (cVar1 != '\0') {
    canvas_setnewfile(puVar3,unaff_EDI);
    canvas_setnewfile2(unaff_ESI,local_10);
    piVar2 = FUN_00a47c00(param_1,param_2);
    canvas_setnewfile(DAT_0167589c,DAT_016758a0);
    canvas_setnewfile2(0,0);
    (**(code **)(**(int **)((int)this + 0x38) + 0x10))((void *)(*(int *)((int)this + 0x38)), param_1);
  }
  return piVar2;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_01675864
#undef DAT_01675868
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_01675864 (*(int * *)GIMG(0x1675864))
#define DAT_01675868 (*(uint *)GIMG(0x1675868))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))
