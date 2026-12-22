/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_009182d0 @ 0x009182d0 (SporeApp(V2).c:813248) [regvars, vcall_this]
uint FUN_009182d0(void *this, int param_1)
{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined3 extraout_var;
  
  *(int *)((int)this + 0x24) = param_1;
  iVar1 = *(int *)(param_1 + 0x284);
  uVar3 = *(int *)(param_1 + 0x288) - iVar1;
  *(uint *)((int)this + 0x2c) = uVar3;
  uVar4 = SP_cRegistry_GetCacheType(uVar3);
  *(undefined4 *)((int)this + 0x28) = uVar4;
  uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x28))((void *)(param_1 + 4), iVar1,0);
  if ((char)uVar3 != '\0') {
    sVar2 = *(size_t *)((int)this + 0x2c);
    uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x30))((void *)(param_1 + 4), *(undefined4 *)((int)this + 0x28),sVar2);
    if (uVar3 == sVar2) {
      FUN_0093be30(this,*(void **)((int)this + 0x28),sVar2,'\x01',1,(int *)0x0);
      return CONCAT31(extraout_var,1);
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_00918350 @ 0x00918350
/* GHIDRA-STUB: body failed to compile as C: cast specifies array type @@ auStack_30 = (undefined1  [4])0x0; */
undefined1 FUN_00918350_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00918350_ghidra");
  return (undefined1)0;
}
#if 0
  uint uVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  short unaff_BP;
  uint unaff_ESI;
  int unaff_EDI;
  undefined4 *puVar7;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  undefined4 uStack_28;
  int iStack_24;
  undefined1 auStack_1c [20];
  int iStack_8;
  undefined4 *puStack_4;
  
  auStack_30 = (undefined1  [4])0x0;
  uStack_34 = 0;
  cVar3 = (**(code **)(*param_1 + 0x28))();
  puVar2 = puStack_4;
  if (cVar3 == '\0') {
    return 0;
  }
  auStack_30[2] = 0;
  iStack_24 = 0;
  do {
    uStack_44 = 0;
    puStack_48 = (undefined4 *)0x91838b;
    iVar4 = (**(code **)(*param_1 + 0x24))();
    puStack_48 = (undefined4 *)0x918396;
    iVar5 = (**(code **)(*param_1 + 0x1c))();
    if (iVar5 <= iVar4) {
      if (auStack_30[2] == '\0') goto LAB_00918603;
      break;
    }
    uStack_44 = 4;
    puStack_48 = &uStack_28;
    iStack_4c = 0x9183ae;
    iVar4 = (**(code **)(*param_1 + 0x30))();
    if (iVar4 != 4) {
      return 0;
    }
    iStack_4c = 2;
    uStack_50 = &uStack_34;
    uStack_54 = 0x9183c7;
    iVar4 = (**(code **)(*param_1 + 0x30))();
    if (iVar4 != 2) {
      return 0;
    }
    if (unaff_BP != 2) {
      return 0;
    }
    uStack_54 = 4;
    puVar6 = &uStack_34;
    iVar4 = (**(code **)(*param_1 + 0x30))();
    if (iVar4 != 4) {
      return 0;
    }
    iVar4 = (**(code **)(*param_1 + 0x30))(auStack_1c,1);
    if (iVar4 != 1) {
      return 0;
    }
    iVar4 = (**(code **)(*param_1 + 0x30))((int)&uStack_50 + 3,1);
    if (iVar4 != 1) {
      return 0;
    }
    uVar1 = (unaff_ESI & 0xff) * 2;
    iVar4 = uVar1 - (int)(0xc % (ulonglong)uVar1);
    cVar3 = (**(code **)(*param_1 + 0x28))(iVar4,1);
    if (cVar3 == '\0') {
      return 0;
    }
    puVar7 = (undefined4 *)(iVar4 + 0xc);
    if (puVar7 < puVar6 + 1) {
      do {
        if ((char)uStack_34 == '\x04') {
          iVar4 = (**(code **)(*param_1 + 0x30))(&uStack_50,4);
          if (iVar4 != 4) {
            return 0;
          }
          iVar4 = (**(code **)(*param_1 + 0x30))(&uStack_54,4);
          if (iVar4 != 4) {
            return 0;
          }
          puStack_48 = uStack_50;
          uStack_44 = 0;
          unaff_BP = 0;
          unaff_EDI = iStack_4c;
        }
        else {
          if ((char)uStack_34 != '\b') {
            return 0;
          }
          iVar4 = (**(code **)(*param_1 + 0x30))(&puStack_48,8);
          if (iVar4 != 8) {
            return 0;
          }
          iVar4 = (**(code **)(*param_1 + 0x30))(&puStack_48,8);
          if (iVar4 != 8) {
            return 0;
          }
        }
      } while (((puVar2 < puStack_48) || ((undefined4 *)(unaff_EDI + (int)puStack_48) <= puVar2)) &&
              (puVar7 = (undefined4 *)((int)puVar7 + uVar1), puVar7 < puVar6 + 1));
    }
    cVar3 = (**(code **)(*param_1 + 0x28))((int)puVar6 + (4 - (int)puVar7),1);
    if (cVar3 == '\0') {
      return 0;
    }
  } while (auStack_30[2] == '\0');
  puStack_48 = (undefined4 *)(*(int *)(param_1[9] + 0x28c) + iStack_24);
  uStack_44 = 0;
  iStack_4c = 0x91856a;
  cVar3 = (**(code **)(*(int *)(param_1[9] + 4) + 0x28))();
  if (cVar3 != '\0') {
    iStack_4c = 4;
    uStack_50 = (undefined4 *)iStack_8;
    uStack_54 = 0x918582;
    iVar4 = (**(code **)(*(int *)(param_1[9] + 4) + 0x30))();
    if (iVar4 == 4) {
      uStack_54 = 2;
      iVar4 = (**(code **)(*(int *)(param_1[9] + 4) + 0x30))((short *)(iStack_8 + 4));
      if (((iVar4 == 2) && (*(short *)(iStack_8 + 4) == 2)) &&
         ((iVar4 = (**(code **)(*(int *)(param_1[9] + 4) + 0x30))(auStack_1c,4), iVar4 == 4 &&
          (iVar4 = (**(code **)(*(int *)(param_1[9] + 4) + 0x30))(iStack_8 + 6,1), iVar4 == 1)))) {
        *(int *)(iStack_8 + 8) = *(int *)(param_1[9] + 0x28c) + iStack_24;
        *(int *)(iStack_8 + 0xc) = *(int *)(param_1[9] + 0x290) + (int)puStack_4;
LAB_00918603:
        return auStack_30[2];
      }
    }
  }
  return 0;
#endif
