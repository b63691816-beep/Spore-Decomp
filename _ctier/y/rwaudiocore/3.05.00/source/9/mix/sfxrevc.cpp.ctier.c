/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// MIX_createFxglobals @ 0x011566f0 (SporeApp(V2).c:2126847) [ci_lift]
#undef DAT_016e61a8
#undef DAT_016f16fc
#undef DAT_016f1704
#undef DAT_016f1710
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016f16fc (*(undefined4 *)GIMG(0x16f16fc))
#define DAT_016f1704 (*(int *)GIMG(0x16f1704))
#define DAT_016f1710 (*(int *)GIMG(0x16f1710))
undefined8 MIX_createFxglobals_ghidra(void)
{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = DAT_015bfe38 * 0xc;
  DAT_016f16fc = (undefined8 *)FUN_0112c820(DAT_016e61a8,uVar1,"Global FX mems",0x10,(int *)0x0);
  DAT_016e8084 = (int)DAT_016f16fc + DAT_015bfe38 * 4;
  DAT_016e8170 = DAT_016e8084 + DAT_015bfe38 * 4;
  FUN_0113ec90(DAT_016e8170,DAT_016e8084,DAT_016f16fc,uVar1);
  DAT_016f1704 = (undefined8 *)
                 FUN_0112c820(DAT_016e61a8,DAT_015bfe38 * 4,"Global FX mems",0x10,(int *)0x0);
  uVar2 = FUN_0113ec90(DAT_015bfe38 * 4,DAT_015bfe38,DAT_016f1704,DAT_015bfe38 * 4);
  DAT_016f1710 = 1;
  return uVar2;
}
#undef DAT_016e61a8
#undef DAT_016f16fc
#undef DAT_016f1704
#undef DAT_016f1710
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016f16fc (*(int *)GIMG(0x16f16fc))
#define DAT_016f1704 (*(undefined8 * *)GIMG(0x16f1704))
#define DAT_016f1710 (*(undefined4 *)GIMG(0x16f1710))
