/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a4e6c0 @ 0x00a4e6c0 (SporeApp(V2).c:1016989)
#undef DAT_016754e4
#define DAT_016754e4 (*(undefined4 *)GIMG(0x16754e4))
int FUN_00a4e6c0(undefined4 param_1, uint param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00a671f0(param_2,param_3,DAT_016754e8);
  if (iVar1 == 0) {
    iVar2 = FUN_00a49390(DAT_016754e8);
    iVar1 = DAT_016754e4;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x28) = param_1;
      *(uint *)(iVar2 + 0x2c) = param_2;
      *(undefined4 *)(iVar2 + 0x30) = param_3;
      sym_0_hash_multimap_3f96f0(iVar2,param_2,param_3);
      *(undefined4 *)(iVar2 + 0x38) = 0;
      *(int *)(iVar2 + 0x34) = DAT_016754e4;
      iVar1 = iVar2;
      if (DAT_016754e4 != 0) {
        *(int *)(DAT_016754e4 + 0x38) = iVar2;
      }
    }
    DAT_016754e4 = iVar1;
    return iVar2;
  }
  *(undefined4 *)(iVar1 + 0x28) = param_1;
  return iVar1;
}
#undef DAT_016754e4
#define DAT_016754e4 (*(int *)GIMG(0x16754e4))

// FUN_00a4e780 @ 0x00a4e780 (SporeApp(V2).c:1017020)
#undef DAT_0167589c
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
void FUN_00a4e780(int *param_1)
{
  param_1[10] = 0;
  if (param_1[0xb] == DAT_0167589c) {
    FUN_00a493d0(param_1);
  }
  return;
}
#undef DAT_0167589c
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))

// FUN_00a4e7a0 @ 0x00a4e7a0 (SporeApp(V2).c:1017032)
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
void FUN_00a4e7a0(int *param_1)
{
  if (param_1[10] == 0) {
    FUN_00a671b0((int)param_1,param_1[0xb]);
    param_1[0xb] = DAT_0167589c;
    param_1[0xc] = DAT_016758a0;
    FUN_00a493d0(param_1);
  }
  return;
}
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))

// EA_Audio_Eapd_g_guiconnect_setup @ 0x00a4e810 (SporeApp(V2).c:1017046) [code_label, frame, reloc_const_func, reloc_const_lab]
#undef DAT_016754e4
#define DAT_016754e4 (*(undefined4 *)GIMG(0x16754e4))
byte EA_Audio_Eapd_g_guiconnect_setup(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a4e750();
  extern uint LAB_00a4e7e0();
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar3 = gensym(local_8,"guiconnect");
  DAT_016754e8 = EA_Audio_Eapd_class_new_m1(*puVar3,(byte *)puVar3[1],0,((int)LAB_00a4e750),0x3c,1,0);
  bVar4 = DAT_016754e8 != 0;
  bVar1 = class_addanything(DAT_016754e8,((int)LAB_00a4e7e0));
  puVar3 = gensym(local_8,"signoff");
  bVar2 = FUN_00a48a30(DAT_016754e8,((int)FUN_00a4e7a0),*puVar3,puVar3[1],0);
  DAT_016754e4 = 0;
  return bVar4 & bVar1 & bVar2;
}
#undef local_8
#undef DAT_016754e4
#define DAT_016754e4 (*(int *)GIMG(0x16754e4))
