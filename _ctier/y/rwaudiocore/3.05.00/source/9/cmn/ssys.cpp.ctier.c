/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);

// FUN_01133120 @ 0x01133120 (SporeApp(V2).c:2103020) [frame]
#undef DAT_016e61a8
#undef DAT_016e6260
#undef DAT_016e7c1c
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016e6260 (*(undefined4 * *)GIMG(0x16e6260))
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
undefined4 FUN_01133120(int param_1)
{
  GHIDRA_FRAME(0x38);
  uint uVar1;
  void *this;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  void *this_00;
  undefined **ppuVar5;
  int *piVar6;
#define local_38 GHIDRA_FARR(int, [2], 0x38)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(undefined1, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(undefined1, 0x20)
#define local_1c GHIDRA_FARR(undefined4, [7], 0x1c)
  
  this = DAT_016e61a8;
  if (DAT_016e7c1c != '\x01') {
    FUN_0112c600((int)DAT_016e61a8);
    uVar1 = *(uint *)((int)this + 0xe0);
    FUN_0112c620((int)this);
    do {
      FUN_0112c600((int)this);
      bVar2 = FUN_0112c640(this,uVar1);
      FUN_0112c620((int)this);
    } while (!bVar2);
    uVar3 = FUN_0113eda0(local_1c);
    iVar4 = FUN_01133050(uVar3);
    if (iVar4 < 0) {
      uVar3 = FUN_01133050(iVar4);
      return uVar3;
    }
    FUN_0113ee40((int)local_1c);
    SNDSYSI_init();
    FUN_0112c600((int)this);
    this_00 = (void *)FUN_0112ce00((int)this);
    ppuVar5 = FUN_011390a0();
    piVar6 = FUN_0112cd60(this_00,(int *)ppuVar5);
    ppuVar5 = FUN_01138cf0();
    local_30 = FUN_0112cd60(this_00,(int *)ppuVar5);
    if (param_1 == 0) {
      FUN_00ff35d0((int)this);
    }
    local_2c = 6;
    local_20 = 6;
    local_38[1] = 0;
    local_28 = 0;
    local_24 = piVar6;
    DAT_016e6260 = FUN_0112e720(0,2,local_38 + 1,local_38,DAT_016e61a8);
    DAT_016e6260[5] = "Snd9 Service";
    FUN_0112ccc0(*(int **)(local_38[0] + 4));
    FUN_0112c620((int)this);
  }
  return 0;
}
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef DAT_016e61a8
#undef DAT_016e6260
#undef DAT_016e7c1c
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016e6260 (*(int *)GIMG(0x16e6260))
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))
