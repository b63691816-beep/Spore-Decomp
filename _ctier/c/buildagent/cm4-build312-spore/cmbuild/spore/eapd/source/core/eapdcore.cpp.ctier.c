/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a49390 @ 0x00a49390 (SporeApp(V2).c:1012658) [ci_lift, unknown_ret]
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
undefined4 FUN_00a49390_ghidra(int param_1)
{
  int *piVar1;
  
  piVar1 = getbytes(*(size_t *)(param_1 + 0x18),*(undefined4 *)(param_1 + 4));
  *piVar1 = param_1;
  if (*(char *)(param_1 + 0x49) != '\0') {
    piVar1[4] = 0;
    piVar1[3] = 0;
    piVar1[8] = DAT_0167589c;
    piVar1[9] = DAT_016758a0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))

// FUN_00a493d0 @ 0x00a493d0 (SporeApp(V2).c:1012676) [ci_lift, unknown_ret, vcall_this_dataflow, vcall_this_explicit]
undefined4 FUN_00a493d0_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *param_1;
  if (*(code **)(iVar1 + 0x24) != (code *)0x0) {
    (**(code **)(iVar1 + 0x24))(param_1);
  }
  if (*(char *)(iVar1 + 0x49) != '\0') {
    piVar2 = (int *)param_1[3];
    while (piVar2 != (int *)0x0) {
      FUN_00a49f20(piVar2);
      piVar2 = (int *)param_1[3];
    }
    iVar3 = param_1[4];
    while (iVar3 != 0) {
      FUN_00a49990(iVar3);
      iVar3 = param_1[4];
    }
    if (param_1[2] != 0) {
      FUN_00a46c50(param_1[2]);
    }
  }
  if (*(int *)(iVar1 + 0x18) != 0) {
    FUN_00a49650(param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a49490 @ 0x00a49490 (SporeApp(V2).c:1012731) [ci_lift]
#undef DAT_01675444
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758bc
#define DAT_01675444 (*(undefined4 * *)GIMG(0x1675444))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
#define DAT_016758bc (*(undefined4 *)GIMG(0x16758bc))
void FUN_00a49490_ghidra(undefined4 param_1)
{
  undefined4 *puVar1;
  
  if (DAT_01675444 != (int *)0x0) {
    FUN_00a671b0(*DAT_01675444,DAT_016758bc);
  }
  sym_0_hash_multimap_3f96f0(param_1,DAT_016758bc,DAT_016758c0);
  puVar1 = getbytes(0x10,"EAPd/t_gstack");
  *puVar1 = param_1;
  puVar1[3] = DAT_01675444;
  puVar1[1] = DAT_0167589c;
  puVar1[2] = DAT_016758a0;
  DAT_01675444 = puVar1;
  return;
}
#undef DAT_01675444
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758bc
#define DAT_01675444 (*(int *)GIMG(0x1675444))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))
#define DAT_016758bc (*(uint *)GIMG(0x16758bc))

// FUN_00a49500 @ 0x00a49500 (SporeApp(V2).c:1012751)
#undef DAT_01675444
#undef DAT_016758bc
#define DAT_01675444 (*(undefined4 * *)GIMG(0x1675444))
#define DAT_016758bc (*(undefined4 *)GIMG(0x16758bc))
void FUN_00a49500(int param_1)
{
  int iVar1;
  
  iVar1 = (int)DAT_01675444;
  DAT_01675444 = *(undefined4 **)((int)DAT_01675444 + 0xc);
  FUN_00a49650(iVar1);
  FUN_00a671b0(param_1,DAT_016758bc);
  if (DAT_01675444 != (undefined4 *)0x0) {
    sym_0_hash_multimap_3f96f0(*DAT_01675444,DAT_016758bc,DAT_016758c0);
  }
  return;
}
#undef DAT_01675444
#undef DAT_016758bc
#define DAT_01675444 (*(int *)GIMG(0x1675444))
#define DAT_016758bc (*(uint *)GIMG(0x16758bc))

// FUN_00a49590 @ 0x00a49590 (SporeApp(V2).c:1012788) [vcall_this_explicit]
void FUN_00a49590(int *param_1, undefined4 param_2, undefined4 param_3)
{
  (**(code **)(*param_1 + 0x30))(param_1,param_2,param_3);
  return;
}

// FUN_00a495e0 @ 0x00a495e0 (SporeApp(V2).c:1012808)
byte FUN_00a495e0(void)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  
  uVar5 = EA_Audio_Eapd_mess_init();
  bVar1 = FUN_00a49be0();
  bVar2 = FUN_00a51f40();
  bVar3 = FUN_00a51f90();
  bVar4 = FUN_00a52000();
  return bVar4 & (byte)uVar5 & 1 & bVar1 & bVar2 & bVar3;
}
