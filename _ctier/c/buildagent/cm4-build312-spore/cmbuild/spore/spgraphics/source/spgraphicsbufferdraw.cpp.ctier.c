/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006dd390 @ 0x006dd390 (SporeApp(V2).c:419371)
void FUN_006dd390(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  FUN_006de2a0();
  piVar5 = (int *)(param_1 + 0x34);
  piVar1 = FUN_007c3af0((byte *)"V3FC4B");
  *piVar5 = (int)piVar1;
  piVar1 = FUN_007c3af0((byte *)"V3FT2F");
  *(int **)(param_1 + 0x38) = piVar1;
  piVar1 = FUN_007c3af0((byte *)"V3FC4BT2F");
  *(int **)(param_1 + 0x3c) = piVar1;
  piVar1 = FUN_007c3af0((byte *)"V3FC4BT3F");
  *(int **)(param_1 + 0x40) = piVar1;
  piVar1 = FUN_007c3af0((byte *)"V3FN3FC4BT2F");
  *(int **)(param_1 + 0x44) = piVar1;
  piVar1 = FUN_007c3af0((byte *)"V3FC4BP1F");
  *(int **)(param_1 + 0x48) = piVar1;
  piVar1 = FUN_007c3af0((byte *)"V4FN4FC4BT2F");
  *(int **)(param_1 + 0x4c) = piVar1;
  piVar1 = FUN_007c3af0((byte *)"V4FN4FC4BC4B");
  *(int **)(param_1 + 0x50) = piVar1;
  piVar1 = FUN_007c3af0((byte *)"V4FN4FG3FC4BC4B");
  *(int **)(param_1 + 0x54) = piVar1;
  piVar1 = FUN_007c3af0((byte *)"V4FN3FC4BT4FT4FT4FT4FT4F");
  *(int **)(param_1 + 0x58) = piVar1;
  piVar1 = FUN_007c3af0((byte *)"V3FC4BT2FT2FT2F");
  *(int **)(param_1 + 0x5c) = piVar1;
  piVar1 = FUN_007c3af0((byte *)"V4FN4FC4BC4BT4B");
  *(int **)(param_1 + 0x60) = piVar1;
  iVar4 = 0xc;
  do {
    if (*piVar5 == 0) {
      piVar5[-0xd] = 0;
    }
    else {
      piVar1 = FUN_00762b70(*piVar5,0x1ff8,1,(int *)0x0);
      piVar5[-0xd] = (int)piVar1;
    }
    piVar5[0xf] = 0;
    piVar5[0x1b] = 0;
    piVar5[0x27] = 0;
    iVar2 = DoAllocateBuckets_e68c90((uint)*(byte *)(*piVar5 + 0xf),"Graphics",0);
    piVar5[0x33] = iVar2;
    piVar5[0x3f] = 0;
    piVar5[0x4b] = 0;
    piVar5 = piVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar3 = FUN_00762c60(&DAT_015d07b0,0x3ff0,0xbfd0,8,4,(undefined4 *)0x0);
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 **)(param_1 + 0x30) = puVar3;
  return;
}

// FUN_006dd540 @ 0x006dd540 (SporeApp(V2).c:419460) [ci_lift, reloc_const, vcall_this_explicit, vcall_unknown_this]
#undef DAT_016079a0
#undef DAT_016079a4
#undef DAT_016f9110
#undef DAT_016f9138
#undef DAT_016f913c
#undef DAT_016f9140
#define DAT_016079a0 (*(int *)GIMG(0x16079a0))
#define DAT_016079a4 (*(undefined4 * *)GIMG(0x16079a4))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
#define DAT_016f9138 (*(int *)GIMG(0x16f9138))
#define DAT_016f913c (*(int *)GIMG(0x16f913c))
#define DAT_016f9140 (*(uint *)GIMG(0x16f9140))
void FUN_006dd540_ghidra(void *this, undefined4 param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_8;
  int iStack_4;
  
  piVar2 = DAT_016f89d0;
  iVar3 = *(int *)((int)this + 0x1a0);
  if (iVar3 == 0xc) {
    return;
  }
  if (*(int *)((int)this + 0x1a4) == 6) {
    return;
  }
  iVar7 = *(int *)((int)this + iVar3 * 4 + 0x70) - *(int *)((int)this + iVar3 * 4 + 0xa0);
  if (iVar7 == 0) {
    return;
  }
  FUN_006dd2a0(*(int *)((int)this + iVar3 * 4 + 0x34));
  iVar3 = (**(code **)(DAT_016f6568 + 0x14))(DAT_016079a0);
  if (iVar3 == 0) {
    return;
  }
  DAT_016f9110 = 0;
  piVar8 = *(int **)((int)this + *(int *)((int)this + 0x1a0) * 4);
  iVar3 = piVar8[1];
  uVar4 = (uint)*(byte *)(*piVar8 + 0xf);
  if (((DAT_016f9138 != iVar3) || (DAT_016f913c != 0)) || (DAT_016f9140 != uVar4)) {
    (**(code **)(*piVar2 + 400))(piVar2,0,iVar3,0,uVar4);
    DAT_016f913c = 0;
    DAT_016f9138 = iVar3;
    DAT_016f9140 = uVar4;
  }
  local_8 = 1;
  piVar8 = &DAT_016f9144;
  do {
    if (*piVar8 != 0) {
      (**(code **)(*piVar2 + 400))(piVar2,local_8,0,0,0);
      *piVar8 = 0;
      piVar8[1] = 0;
      piVar8[2] = 0;
    }
    piVar1 = DAT_016079a4;
    local_8 = local_8 + 1;
    piVar8 = piVar8 + 3;
  } while ((int)piVar8 < ((int)GIMG(0x16f9168)));
  local_8 = 0;
  if (*(int *)((int)this + 0x1a4) == 3) {
    local_8 = *DAT_016079a4;
  }
  else if (0 < iStack_4) {
    local_8 = **(int **)((int)this + 0x30);
  }
  if (DAT_016f8afc != local_8) {
    (**(code **)(*piVar2 + 0x1a0))(piVar2,local_8);
    DAT_016f8afc = local_8;
  }
  switch(*(undefined4 *)((int)this + 0x1a4)) {
  case 0: ;
    (**(code **)(*piVar2 + 0x144))
              (piVar2,1,*(undefined4 *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0xa0),iVar7);
    goto switchD_006dd6bd_default;
  case 1: ;
    iVar5 = *piVar2;
    iVar3 = iVar7 / 2;
    uVar10 = *(undefined4 *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0xa0);
    uVar9 = 2;
    goto LAB_006dd857;
  case 2: ;
    iVar5 = *piVar2;
    if (local_8 != 0) {
      (**(code **)(iVar5 + 0x148))
                (piVar2,4,*(undefined4 *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0xa0),0,
                 iVar7,*(int *)(*(int *)((int)this + 0x30) + 4) + *(int *)((int)this + 0x198),
                 iStack_4 / 3);
      goto switchD_006dd6bd_default;
    }
    iVar3 = iVar7 / 3;
    uVar10 = *(undefined4 *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0xa0);
    uVar9 = 4;
LAB_006dd857: ;
    pcVar6 = *(code **)(iVar5 + 0x144);
    break;
  case 3: ;
    (**(code **)(*piVar2 + 0x148))
              (piVar2,4,*(undefined4 *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0xa0),0,iVar7,
               piVar1[1],iVar7 / 2);
    *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + (iVar7 * 3) / 2;
    goto switchD_006dd6bd_default;
  case 4: ;
    if (local_8 != 0) {
      (**(code **)(*piVar2 + 0x148))
                (piVar2,5,*(undefined4 *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0xa0),0,
                 iVar7,*(int *)(*(int *)((int)this + 0x30) + 4) + *(int *)((int)this + 0x198),
                 iStack_4 + -2);
      goto switchD_006dd6bd_default;
    }
    iVar3 = iVar7 + -2;
    uVar10 = *(undefined4 *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0xa0);
    pcVar6 = *(code **)(*piVar2 + 0x144);
    uVar9 = 5;
    break;
  case 5: ;
    if (local_8 != 0) {
      (**(code **)(*piVar2 + 0x148))
                (piVar2,6,*(undefined4 *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0xa0),0,
                 iVar7,*(int *)(*(int *)((int)this + 0x30) + 4) + *(int *)((int)this + 0x198),
                 iStack_4 + -2);
      goto switchD_006dd6bd_default;
    }
    iVar3 = iVar7 + -2;
    uVar10 = *(undefined4 *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0xa0);
    pcVar6 = *(code **)(*piVar2 + 0x144);
    uVar9 = 6;
    break;
  default: ;
    goto switchD_006dd6bd_default;
  }
  (*pcVar6)(piVar2,uVar9,uVar10,iVar3);
switchD_006dd6bd_default: ;
  *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + iVar7;
  *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + iStack_4;
  *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
  *(undefined4 *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0xa0) =
       *(undefined4 *)((int)this + *(int *)((int)this + 0x1a0) * 4 + 0x70);
  *(undefined4 *)((int)this + 0x198) = *(undefined4 *)((int)this + 0x194);
  return;
}
#undef DAT_016079a0
#undef DAT_016079a4
#undef DAT_016f9110
#undef DAT_016f9138
#undef DAT_016f913c
#undef DAT_016f9140
#define DAT_016079a0 (*(undefined4 *)GIMG(0x16079a0))
#define DAT_016079a4 (*(int * *)GIMG(0x16079a4))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))
#define DAT_016f9138 (*(undefined4 *)GIMG(0x16f9138))
#define DAT_016f913c (*(undefined4 *)GIMG(0x16f913c))
#define DAT_016f9140 (*(undefined4 *)GIMG(0x16f9140))
