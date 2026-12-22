/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00777b50 @ 0x00777b50 (SporeApp(V2).c:536666)
void FUN_00777b50(int param_1)
{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  
  if ((0 < DAT_01632bf0) && (uVar2 = *(uint *)(param_1 + 8), (uVar2 & 8) != 0)) {
    puVar3 = (ushort *)(param_1 + 0x2bU & 0xfffffff0);
    if ((uVar2 & 1) != 0) {
      puVar3 = puVar3 + 0x20;
    }
    if ((uVar2 & 0x100000) != 0) {
      puVar3 = puVar3 + (puVar3[6] + 2) * 6;
    }
    uVar1 = *puVar3;
    while (uVar1 != 0) {
      if (puVar3[2] == 0) {
        puVar4 = puVar3 + 6;
      }
      else {
        puVar4 = (ushort *)((int)puVar3 + (uint)puVar3[1] + puVar3[2] + 8);
      }
      *(ushort *)(&DAT_016312f0 + DAT_01632bf0 * 8) = uVar1;
      *(undefined4 *)(&DAT_016312f4 + DAT_01632bf0 * 8) = (&DAT_016f65a8)[*puVar3];
      DAT_01632bf0 = DAT_01632bf0 + 1;
      puVar3 = puVar4;
      uVar1 = *puVar4;
    }
  }
  return;
}

// FUN_00777c10 @ 0x00777c10 (SporeApp(V2).c:536713)
#undef DAT_016f9110
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
void FUN_00777c10(void)
{
  int iVar1;
  ushort uVar2;
  
  DAT_01632bf0 = DAT_01632bf0 + -1;
  iVar1 = DAT_01632bf0 * 8;
  uVar2 = *(ushort *)(&DAT_016312f0 + iVar1);
  while (uVar2 != 0) {
    (&DAT_016f65a8)[uVar2] = *(undefined4 *)(&DAT_016312f4 + iVar1);
    DAT_01632bf0 = DAT_01632bf0 + -1;
    (&DAT_016f89f8)[uVar2 >> 5] = (&DAT_016f89f8)[uVar2 >> 5] | 1 << ((byte)uVar2 & 0x1f);
    iVar1 = DAT_01632bf0 * 8;
    DAT_016f9110 = DAT_016f9110 | 8;
    uVar2 = *(ushort *)(&DAT_016312f0 + iVar1);
  }
  return;
}
#undef DAT_016f9110
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))
