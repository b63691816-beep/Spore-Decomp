/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008634e0 @ 0x008634e0 (SporeApp(V2).c:684469) [ci_lift, regvars]
void FUN_008634e0_ghidra(undefined4 param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *unaff_ESI;
  int iVar5;
  
  iVar3 = unaff_ESI[4];
  iVar1 = unaff_ESI[2];
  iVar4 = unaff_ESI[6] * iVar1;
  iVar5 = 0;
  if (0 < iVar3) {
    do {
      iVar2 = iVar3 - iVar5;
      if (unaff_ESI[5] < iVar3 - iVar5) {
        iVar2 = unaff_ESI[5];
      }
      iVar3 = unaff_ESI[7] - (unaff_ESI[6] + iVar5);
      if (iVar3 <= iVar2) {
        iVar2 = iVar3;
      }
      iVar3 = unaff_ESI[1] - (unaff_ESI[6] + iVar5);
      if (iVar3 <= iVar2) {
        iVar2 = iVar3;
      }
      if (iVar2 < 1) {
        return;
      }
      iVar2 = iVar2 * iVar1;
      if (param_2 == 0) {
        (*(code *)unaff_ESI[0xc])
                  (param_1,unaff_ESI + 0xc,*(undefined4 *)(*unaff_ESI + iVar5 * 4),iVar4,iVar2);
      }
      else {
        (*(code *)unaff_ESI[0xd])(param_1,unaff_ESI + 0xc,*(undefined4 *)(*unaff_ESI + iVar5 * 4));
      }
      iVar5 = iVar5 + unaff_ESI[5];
      iVar3 = unaff_ESI[4];
      iVar4 = iVar4 + iVar2;
    } while (iVar5 < iVar3);
  }
  return;
}

// FUN_00863580 @ 0x00863580 (SporeApp(V2).c:684518) [ci_lift, regvars]
void FUN_00863580_ghidra(undefined4 param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *unaff_ESI;
  int iVar5;
  
  iVar3 = unaff_ESI[4];
  iVar1 = unaff_ESI[2];
  iVar4 = unaff_ESI[6] * iVar1 * 0x80;
  iVar5 = 0;
  if (0 < iVar3) {
    do {
      iVar2 = iVar3 - iVar5;
      if (unaff_ESI[5] < iVar3 - iVar5) {
        iVar2 = unaff_ESI[5];
      }
      iVar3 = unaff_ESI[7] - (unaff_ESI[6] + iVar5);
      if (iVar3 <= iVar2) {
        iVar2 = iVar3;
      }
      iVar3 = unaff_ESI[1] - (unaff_ESI[6] + iVar5);
      if (iVar3 <= iVar2) {
        iVar2 = iVar3;
      }
      if (iVar2 < 1) {
        return;
      }
      iVar2 = iVar2 * iVar1 * 0x80;
      if (param_2 == 0) {
        (*(code *)unaff_ESI[0xc])
                  (param_1,unaff_ESI + 0xc,*(undefined4 *)(*unaff_ESI + iVar5 * 4),iVar4,iVar2);
      }
      else {
        (*(code *)unaff_ESI[0xd])(param_1,unaff_ESI + 0xc,*(undefined4 *)(*unaff_ESI + iVar5 * 4));
      }
      iVar5 = iVar5 + unaff_ESI[5];
      iVar3 = unaff_ESI[4];
      iVar4 = iVar4 + iVar2;
    } while (iVar5 < iVar3);
  }
  return;
}

// FUN_008639f0 @ 0x008639f0 (SporeApp(V2).c:684624) [code_label, frame, vcall_this_explicit]
void FUN_008639f0(int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00863340();
  extern uint LAB_00863620();
  extern uint LAB_00863770();
  extern uint LAB_008639b0();
  int *piVar1;
  undefined4 *puVar2;
  char *_Src;
  int iVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar1 = param_1;
  param_1[1] = 0;
  local_4 = jpeg_mem_init_5ceb40();
  puVar2 = (undefined4 *)FUN_00862d70(piVar1,0x50);
  if (puVar2 == (undefined4 *)0x0) {
    piVar4 = piVar1;
    sys_gui();
    *(undefined4 *)(*piVar1 + 0x14) = 0x35;
    *(undefined4 *)(*piVar1 + 0x18) = 0;
    (**(code **)*piVar1)(piVar1,piVar4);
  }
  *puVar2 = alloc_small;
  puVar2[1] = FUN_00863040;
  puVar2[2] = FUN_00863100;
  puVar2[3] = FUN_008631b0;
  puVar2[4] = FUN_00863260;
  puVar2[5] = FUN_008632d0;
  puVar2[6] = &LAB_00863340;
  puVar2[7] = &LAB_00863620;
  puVar2[8] = &LAB_00863770;
  puVar2[9] = FUN_008638c0;
  puVar2[10] = &LAB_008639b0;
  puVar2[0xb] = local_4;
  puVar2[0xd] = 0;
  puVar2[0xf] = 0;
  puVar2[0xc] = 0;
  puVar2[0xe] = 0;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0x50;
  piVar1[1] = (int)puVar2;
  _Src = getenv("JPEGMEM");
  if (_Src != (char *)0x0) {
    param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),0x78);
    iVar3 = sscanf(_Src,"%ld%c",&local_4,&param_1);
    if (0 < iVar3) {
      if (((char)param_1 == 'm') || ((char)param_1 == 'M')) {
        puVar2[0xb] = local_4 * 1000000;
        return;
      }
      puVar2[0xb] = local_4 * 1000;
    }
  }
  return;
}
#undef local_4
