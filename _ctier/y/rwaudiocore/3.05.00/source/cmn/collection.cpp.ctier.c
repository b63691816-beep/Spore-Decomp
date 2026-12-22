/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);

// FUN_01133ad0 @ 0x01133ad0 (SporeApp(V2).c:2103598)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
uint FUN_01133ad0(void *this, int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0x18) + param_1;
  puVar1 = (undefined4 *)
           FUN_0112c820(DAT_016e61a8,iVar3 * 0xc + 8,"rw::audio::core::Collection: NodeBlock",0x10,
                        (int *)0x0);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  puVar1[1] = iVar3;
  *puVar1 = 0;
  if (*(int *)this == 0) {
    *(undefined4 **)this = puVar1;
  }
  else {
    **(undefined4 **)((int)this + 4) = puVar1;
  }
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  *(undefined4 **)((int)this + 4) = puVar1;
  puVar1 = puVar1 + 2;
  iVar2 = iVar3;
  if (0 < iVar3) {
    do {
      puVar1[2] = 0;
      *puVar1 = *(undefined4 *)((int)this + 0xc);
      puVar1[1] = 0;
      if (*(int *)((int)this + 0xc) != 0) {
        *(undefined4 **)(*(int *)((int)this + 0xc) + 4) = puVar1;
      }
      *(undefined4 **)((int)this + 0xc) = puVar1;
      puVar1 = puVar1 + 3;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + iVar3;
  return (uint)puVar1 & 0xffffff00;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01133bd0 @ 0x01133bd0 (SporeApp(V2).c:2103692) [regvars]
uint FUN_01133bd0(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  uint in_EAX;
  uint uVar3;
  
  uVar3 = in_EAX & 0xffffff00;
  if ((*(int *)((int)this + 0xc) == 0) &&
     (uVar3 = FUN_01133ad0(this,*(int *)((int)this + 0x14) + 1), (char)uVar3 != '\0')) {
    return uVar3;
  }
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    *(int *)((int)this + 0xc) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = 0;
    }
  }
  piVar1[2] = (int)param_1;
  *param_1 = (int)piVar1;
  *piVar1 = *(int *)((int)this + 0x10);
  piVar1[1] = 0;
  if (*(int *)((int)this + 0x10) != 0) {
    *(int **)(*(int *)((int)this + 0x10) + 4) = piVar1;
  }
  *(int **)((int)this + 0x10) = piVar1;
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  return uVar3;
}
