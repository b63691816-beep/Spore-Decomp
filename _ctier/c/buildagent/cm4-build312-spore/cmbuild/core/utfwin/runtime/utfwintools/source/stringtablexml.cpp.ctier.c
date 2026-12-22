/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00999b20 @ 0x00999b20 (SporeApp(V2).c:898057)
int FUN_00999b20(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1 == (short *)0x0) {
    return 0;
  }
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  uVar6 = ((int)psVar2 - (int)(param_1 + 1) >> 1) * 2 + 9U & 0xfffffff8;
  if ((int)((*(int *)((int)this + 0x54) - *(int *)((int)this + 0x58)) - uVar6) < 0) {
    uVar3 = AllocateNewBlock((void *)((int)this + 0x4c),uVar6);
    if ((char)uVar3 == '\0') {
      iVar4 = 0;
      goto LAB_00999b75;
    }
  }
  iVar4 = *(int *)((int)this + 0x58);
  *(uint *)((int)this + 0x58) = iVar4 + uVar6;
  *(uint *)((int)this + 0x5c) = iVar4 + uVar6;
LAB_00999b75: ;
  iVar5 = iVar4 - (int)param_1;
  do {
    sVar1 = *param_1;
    *(short *)(iVar5 + (int)param_1) = sVar1;
    param_1 = param_1 + 1;
  } while (sVar1 != 0);
  return iVar4;
}

// FUN_00999c50 @ 0x00999c50 (SporeApp(V2).c:898128)
undefined4 * FUN_00999c50(void *this, undefined4 *param_1, short *param_2)
{
  void *this_00;
  int iVar1;
  
  FUN_009997e0(this);
  *(undefined ***)this = &PTR_Reference_01446b40;
  this_00 = (void *)((int)this + 0x4c);
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  FUN_00928cd0(this_00,0,0xffffffff,(undefined1 *)0x0,(undefined *)0x0,0);
  *(undefined4 *)((int)this + 0x20) = *param_1;
  *(undefined4 *)((int)this + 0x24) = param_1[1];
  *(undefined4 *)((int)this + 0x28) = param_1[2];
  *(undefined4 *)((int)this + 0x24) = 0x4f72d78a;
  FUN_00928b00(this_00,0,0,0,0,0);
  iVar1 = FUN_00999b20(this,param_2);
  *(int *)((int)this + 0x1c) = iVar1;
  FUN_0082b0d0(this_00,0);
  return this;
}

// FUN_00999d30 @ 0x00999d30 (SporeApp(V2).c:898175) [ci_lift, regvars, vcall_this]
uint FUN_00999d30_ghidra(void *this, int *param_1, undefined4 param_2, short *param_3, undefined4 param_4)
{
  int iVar1;
  int iVar2;
  char cVar3;
  void *this_00;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *unaff_EBP;
  short *psVar7;
  
  this_00 = (void *)DoAllocateBuckets_e68c90(0x70,"UTFWin/StringTableXml",0);
  if (this_00 == (void *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    psVar7 = param_3;
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
    piVar5 = FUN_00999c50(this_00,puVar4,psVar7);
  }
  (**(code **)*piVar5)((void *)(piVar5));
  cVar3 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,piVar5,param_3,param_4);
  if (cVar3 != '\0') {
    piVar5[0xb] = piVar5[8];
    piVar5[0xc] = piVar5[9];
    piVar5[0xd] = piVar5[10];
    iVar1 = piVar5[0xf];
    iVar2 = piVar5[0xe];
    piVar5[0xb] = piVar5[0xb] + (iVar1 - iVar2 >> 2);
    *unaff_EBP = piVar5;
    return CONCAT31((int3)(iVar1 - iVar2 >> 10),1);
  }
  uVar6 = (**(code **)(*piVar5 + 4))((void *)(piVar5));
  return uVar6 & 0xffffff00;
}

// FUN_0099a010 @ 0x0099a010 (SporeApp(V2).c:898337)
void FUN_0099a010(void *this, int param_1, short *param_2)
{
  int iVar1;
  int iVar2;
  
  if ((uint)(*(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38) >> 2) < param_1 + 1U) {
    FUN_00999fb0((int *)((int)this + 0x38),param_1 + 1U);
  }
  iVar1 = *(int *)((int)this + 0x38);
  iVar2 = FUN_00999b20(this,param_2);
  *(int *)(iVar1 + param_1 * 4) = iVar2;
  return;
}
