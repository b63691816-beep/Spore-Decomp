/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);
typedef uint (__fastcall *ci_stream_read_t)(void *self, void *unused_edx,
                                             void *dest, unsigned int size);
typedef undefined4 (__fastcall *ci_stream_seek_t)(void *self, void *unused_edx,
                                                   uint offset, int origin);

// EA_ResourceMan_PFIndexModifiable_WriteToMemory @ 0x006beb60 (SporeApp(V2).c:398581) [ci_lift, code_label, regvars, vcall_this]
undefined4 EA_ResourceMan_PFIndexModifiable_WriteToMemory_ghidra(void *this, int param_1_, int *param_2, int param_3)
{
  char param_1 = (char)param_1_;
  extern uint LAB_006bebe7();
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  bool bVar8;
  uint unaff_EBP;
  uint uVar9;
  undefined4 unaff_ESI;
  char cVar10;
  int *uStack_8;
  int local_4;
  
  piVar5 = *(int **)((int)this + 0x2c);
  iVar6 = *piVar5;
  uVar9 = 0;
  bVar8 = true;
  GHIDRA_PART(uint3, uStack_8, 0) = CONCAT12(1,(ushort)uStack_8);
  uStack_8 = (undefined4 *)CONCAT13(1,(uint3)uStack_8);
  local_4 = 0;
  if (iVar6 == 0) {
    piVar5 = piVar5 + 1;
    iVar6 = *piVar5;
    while (iVar6 == 0) {
      piVar5 = piVar5 + 1;
      iVar6 = *piVar5;
    }
    iVar6 = *piVar5;
  }
  if (*(int *)((int)this + 0x34) == 0) {
    bVar8 = false;
    uStack_8 = (undefined4 *)(uint)(ushort)uStack_8;
  }
  else {
    local_4 = *(int *)(iVar6 + 8);
    uVar9 = *(uint *)(iVar6 + 4);
    iVar6 = *(int *)(iVar6 + 0x28);
    while (iVar6 == 0) {
      piVar1 = piVar5 + 1;
      piVar5 = piVar5 + 1;
      iVar6 = *piVar1;
    }
  }
  iVar2 = *(int *)(*(int *)((int)this + 0x2c) + *(int *)((int)this + 0x30) * 4);
  if (iVar6 != iVar2) {
    do {
      if (GHIDRA_PART(uchar, uStack_8, 2) == '\0') {
LAB_006bebe7: ;
        uStack_8 = (undefined4 *)((uint)uStack_8 & 0xffff);
      }
      else {
        GHIDRA_PART(uint3, uStack_8, 0) = CONCAT12(1,(ushort)uStack_8);
        uStack_8 = (undefined4 *)(uint)(uint3)uStack_8;
        if (*(uint *)(iVar6 + 4) != uVar9) goto LAB_006bebe7;
      }
      if ((bVar8) && (*(int *)(iVar6 + 8) == local_4)) {
        bVar8 = true;
      }
      else {
        bVar8 = false;
      }
      iVar6 = *(int *)(iVar6 + 0x28);
      while (iVar6 == 0) {
        piVar1 = piVar5 + 1;
        piVar5 = piVar5 + 1;
        iVar6 = *piVar1;
      }
    } while (iVar6 != iVar2);
    uStack_8 = (undefined4 *)CONCAT13(bVar8,(uint3)uStack_8);
  }
  iVar6 = 0x24;
  *param_2 = 4;
  if (GHIDRA_PART(uchar, uStack_8, 2) != '\0') {
    *param_2 = 8;
    iVar6 = 0x20;
  }
  if (bVar8 != false) {
    *param_2 = *param_2 + 4;
    iVar6 = iVar6 + -4;
  }
  *param_2 = *param_2 + 4;
  iVar6 = *param_2 + (iVar6 + -4) * param_3;
  *param_2 = iVar6;
  puVar4 = (uint *)(**(code **)(**(int **)((int)this + 4) + 8))
                             ((void *)(*(int *)((int)this + 4)), iVar6,"Resource/PFIndexModifiable_image",0);
  *uStack_8 = puVar4;
  if (puVar4 == (uint *)0x0) {
    return 0;
  }
  cVar10 = (char)((uint)unaff_ESI >> 0x10);
  iVar6 = 1;
  *puVar4 = -(uint)bVar8 & 2 | (uint)(cVar10 != '\0') | 4;
  if (cVar10 != '\0') {
    puVar4[1] = uVar9;
    iVar6 = 2;
  }
  if (bVar8 != false) {
    puVar4[iVar6] = unaff_EBP;
    iVar6 = iVar6 + 1;
  }
  puVar4[iVar6] = 0;
  piVar5 = *(int **)((int)this + 0x2c);
  puVar7 = (uint *)*piVar5;
  if (puVar7 == (uint *)0x0) {
    piVar5 = piVar5 + 1;
    iVar2 = *piVar5;
    while (iVar2 == 0) {
      piVar5 = piVar5 + 1;
      iVar2 = *piVar5;
    }
    puVar7 = (uint *)*piVar5;
  }
  puVar3 = *(uint **)(*(int *)((int)this + 0x2c) + *(int *)((int)this + 0x30) * 4);
  if (puVar7 != puVar3) {
    puVar4 = puVar4 + iVar6 + 1;
    do {
      if (cVar10 == '\0') {
        *puVar4 = puVar7[1];
        puVar4 = puVar4 + 1;
      }
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
        *puVar4 = puVar7[2];
        puVar4 = puVar4 + 1;
      }
      *puVar4 = *puVar7;
      uVar9 = puVar7[5];
      puVar4[1] = puVar7[4];
      puVar4[2] = uVar9;
      puVar4[3] = puVar7[6];
      puVar4[4] = puVar7[7];
      if ((*(char *)((int)puVar7 + 0x22) == '\0') && (param_1 == '\0')) {
        uVar9 = 0;
      }
      else {
        uVar9 = 0x10000;
      }
      puVar4[5] = (ushort)puVar7[8] | uVar9;
      puVar4 = puVar4 + 6;
      puVar7 = (uint *)puVar7[10];
      while (puVar7 == (uint *)0x0) {
        piVar1 = piVar5 + 1;
        piVar5 = piVar5 + 1;
        puVar7 = (uint *)*piVar1;
      }
    } while (puVar7 != puVar3);
  }
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}

// FUN_006bf370 @ 0x006bf370 (SporeApp(V2).c:399040) [code_label, regvars]
undefined4 * FUN_006bf370(void *this, undefined4 param_1)
{
  extern uint LAB_0120eb43();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120eb43;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_0140a200;
  *(undefined4 *)((int)this + 4) = param_1;
  FUN_00925f30((void *)((int)this + 8),param_1,0x80,0x30);
  *(undefined4 *)((int)this + 0x38) = 0x3f800000;
  *(undefined4 *)((int)this + 0x3c) = 0x40000000;
  *(void **)((int)this + 0x44) = (void *)((int)this + 8);
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x30) = 1;
  *(undefined4 **)((int)this + 0x2c) = &DAT_0154df28;
  ExceptionList = local_c;
  return this;
}

// FUN_006bfa00 @ 0x006bfa00 (SporeApp(V2).c:399332) [vcall_this]
int FUN_006bfa00(void *this, void *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined4 *puVar6;
  int *piVar7;
  int local_c;
  
  piVar7 = *(int **)((int)this + 0x2c);
  puVar6 = (undefined4 *)*piVar7;
  local_c = 0;
  if (puVar6 == (undefined4 *)0x0) {
    piVar7 = piVar7 + 1;
    iVar2 = *piVar7;
    while (iVar2 == 0) {
      piVar7 = piVar7 + 1;
      iVar2 = *piVar7;
    }
    puVar6 = (undefined4 *)*piVar7;
  }
  puVar3 = *(undefined4 **)(*(int *)((int)this + 0x2c) + *(int *)((int)this + 0x30) * 4);
  while (puVar6 != puVar3) {
    if ((param_2 == (int *)0x0) || (cVar5 = (**(code **)(*param_2 + 4))((void *)(param_2), puVar6), cVar5 != '\0')) {
      if (param_1 != (void *)0x0) {
        puVar4 = *(undefined4 **)((int)param_1 + 4);
        if (puVar4 < *(undefined4 **)((int)param_1 + 8)) {
          *(undefined4 **)((int)param_1 + 4) = puVar4 + 3;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = *puVar6;
            puVar4[1] = puVar6[1];
            puVar4[2] = puVar6[2];
          }
        }
        else {
          FUN_004e3e10(param_1,puVar4,puVar6);
        }
      }
      local_c = local_c + 1;
    }
    puVar6 = (undefined4 *)puVar6[10];
    while (puVar6 == (undefined4 *)0x0) {
      piVar1 = piVar7 + 1;
      piVar7 = piVar7 + 1;
      puVar6 = (undefined4 *)*piVar1;
    }
  }
  return local_c;
}
