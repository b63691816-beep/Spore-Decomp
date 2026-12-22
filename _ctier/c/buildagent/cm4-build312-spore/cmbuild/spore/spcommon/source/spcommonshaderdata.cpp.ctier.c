/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00f9bee0 @ 0x00f9bee0 (SporeApp(V2).c:1843744) [vcall_this]
#undef DAT_016c9e68
#define DAT_016c9e68 (*(int *)GIMG(0x16c9e68))
void FUN_00f9bee0(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (this == (void *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)this + 4;
  }
  iVar1 = (**(code **)(*param_1 + 0x58))((void *)(param_1), 8);
  if (iVar1 == iVar3) {
    if (DAT_016c9e68 != 0) {
      FUN_00f96c60();
    }
    if (*(int *)((int)this + 0x8d8) != 0) {
      FUN_00f998f0((int)this);
    }
    piVar2 = (int *)FUN_0067ddd0();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x54))((void *)(piVar2), 0x3fbae24);
    (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 3);
    (**(code **)(*param_1 + 0x50))((void *)(param_1), 10);
    piVar2 = (int *)SP_ModelManager();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x3fbae24);
    (**(code **)(*piVar2 + 0x134))((void *)(piVar2), 0);
    (**(code **)(*param_1 + 0x50))((void *)(param_1), 8);
    (**(code **)(*param_1 + 0x50))((void *)(param_1), 7);
    (**(code **)(*param_1 + 0x50))((void *)(param_1), 0x21);
    FUN_00777ae0(0x301,0,'\0');
    FUN_00777ae0(0x304,0,'\0');
    FUN_00777ae0(0x305,0,'\0');
    FUN_00777ae0(0x306,0,'\0');
    FUN_00777ae0(0x24b,0,'\0');
    FUN_00777ae0(0x23d,0,'\0');
    FUN_00777ae0(0x24c,0,'\0');
    FUN_00777ae0(0x24d,0,'\0');
  }
  return;
}
#undef DAT_016c9e68
#define DAT_016c9e68 (*(undefined4 * *)GIMG(0x16c9e68))
