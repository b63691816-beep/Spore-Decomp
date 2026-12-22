/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// SP_Pollen_cRegistrationDialog_DoMessage @ 0x00620ef0 (SporeApp(V2).c:282376) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00620ef0_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  void *pvVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int unaff_EBX;
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define aiStack_10 GHIDRA_FARR(int, [4], 0x10)
  
  piVar6 = param_2;
  uVar3 = param_2[2];
  if (uVar3 == 0x3326e8a) {
    uVar2 = FUN_00997730(*(void **)((int)this + 0x2c),(int *)*param_2,*(undefined4 *)param_2[6],
                         (ushort *)0x0,0);
    return uVar2;
  }
  if (uVar3 == 0x51a1a2d) {
    uVar3 = FUN_00996d40(*(void **)((int)this + 0x2c),(ushort *)PTR_u_main_01520a0c);
    if ((uVar3 != 0) && ((int *)(uVar3 + 4) != (int *)0x0)) {
      (**(code **)(*(int *)(uVar3 + 4) + 0x7c))((void *)(uVar3 + 4), 1,1);
    }
    pvVar1 = (void *)((int)this + 0x14);
    piVar4 = cSPUILayout_FindWindowByID(pvVar1,0x451d381,'\x01');
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
    }
    iVar5 = FUN_00620690(*(int *)(piVar6[6] + 0x40));
    if (iVar5 == 0) {
      FUN_00620110(this,0);
      piVar6 = cSPUILayout_FindWindowByID(pvVar1,-0xe,'\x01');
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
      }
      piVar6 = cSPUILayout_FindWindowByID(pvVar1,0x519d9b8,'\x01');
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x54))((void *)(piVar6), 1);
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 2,1);
      }
      piVar6 = cSPUILayout_FindWindowByID(pvVar1,0x6555770,'\x01');
      if (piVar6 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
        if ((uVar3 & 4) != 0) {
          piVar6 = (int *)FUN_0067dd30();
          (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), 0x5de7b4a,1);
          piVar6 = (int *)SP_MessageServer();
          (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x5de7b4a,0,0);
        }
      }
      piVar6 = (int *)FUN_00607a60();
      uVar2 = 0;
      if (piVar6 != (int *)0x0) {
        iVar5 = *piVar6;
        param_2 = (int *)((uint)param_2 & 0xffffff00);
        uStack_24 = uStack_24 & 0xffffff00;
        puVar7 = FUN_00472f50(aiStack_10,param_2,"%ls");
        puVar8 = FUN_00472f50(&puStack_20,uStack_24,"%ls");
        (**(code **)(iVar5 + 0x18))(puVar8,puVar7);
        if ((1 < (int)puStack_20 - unaff_EBX) && (unaff_EBX != 0)) {
          FUN_00f47380(unaff_EBX);
        }
        if ((1 < aiStack_10[0] - (int)puStack_18) && (puStack_18 != (undefined2 *)0x0)) {
          FUN_00f47380((int)puStack_18);
        }
        if (*(undefined2 **)((int)this + 0x54) != *(undefined2 **)((int)this + 0x58)) {
          **(undefined2 **)((int)this + 0x54) = 0;
          *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x54);
        }
        (**(code **)(*piVar6 + 0x28))((void *)(piVar6), 1);
        uVar2 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
        *(undefined1 *)((int)this + 0x30) = 0;
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
    else {
      piVar6 = cSPUILayout_FindWindowByID(pvVar1,0x519d9b8,'\x01');
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,1);
        (**(code **)(*piVar6 + 0x54))((void *)(piVar6), 0);
      }
      piVar6 = cSPUILayout_FindWindowByID(pvVar1,0x65d20a8,'\x01');
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
      }
      piVar6 = cSPUILayout_FindWindowByID(pvVar1,-0xe,'\x01');
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x54))((void *)(piVar6), (*(char *)((int)this + 0x65) != '\0') + '\x02');
      }
      FUN_00620110(this,1);
      uVar2 = FUN_006201a0(this,1);
    }
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  if (uVar3 == 0x43b0aee) {
    pvVar1 = (void *)((int)this + 0x14);
    piVar6 = cSPUILayout_FindWindowByID(pvVar1,0x451d381,'\x01');
    if (piVar6 != (int *)0x0) {
      uVar3 = FUN_00996d40(*(void **)((int)this + 0x2c),(ushort *)PTR_u_main_01520a0c);
      if (uVar3 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(uVar3 + 4);
      }
      FUN_00807340(piVar4);
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,1);
      (**(code **)(*(int *)(uVar3 + 4) + 0x7c))((void *)(uVar3 + 4), 1,0);
    }
    FUN_00620110(this,0);
    FUN_006201a0(this,1);
    piVar6 = cSPUILayout_FindWindowByID(pvVar1,0x519d9b8,'\x01');
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
    }
    piVar6 = cSPUILayout_FindWindowByID(pvVar1,0x65d20a8,'\x01');
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,1);
    }
    piVar6 = cSPUILayout_FindWindowByID(pvVar1,-0xe,'\x01');
    uVar2 = 0;
    if (piVar6 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar6 + 0x54))((void *)(piVar6), 2);
    }
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  if (uVar3 == 0x287259f6) {
    uVar3 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
    if (uVar3 == 0xfffffff2) {
      iVar5 = (**(code **)(*(int *)*piVar6 + 0x20))((void *)(*piVar6));
      if (iVar5 == 3) {
        piVar6 = (int *)FUN_009512c0();
        puVar9 = FUN_009512d0(0x24,4,"UI/cCancelConfirmationDialog",piVar6);
        if (puVar9 == (uint *)0x0) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          puVar7 = FUN_006204b0(puVar9);
        }
        FUN_00572660(&param_2,puVar7);
        piVar6 = param_2;
        uVar2 = FUN_00620270((int)param_2);
        if ((char)uVar2 != '\0') {
          if (this == (void *)0x0) {
            iVar5 = 0;
          }
          else {
            iVar5 = (int)this + 8;
          }
          uVar2 = FUN_00620020(piVar6,iVar5);
          *(undefined4 *)((int)this + 0x68) = 1;
          if (piVar6 != (int *)0x0) {
            uVar2 = (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      uVar2 = FUN_006205f0((int)this);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    if (uVar3 == 0x519d9b8) {
      iVar5 = (**(code **)(*(int *)*piVar6 + 0x20))((void *)(*piVar6));
      if (iVar5 == 0) {
        iVar5 = FUN_00620e50(this);
      }
      else {
        iVar5 = iVar5 + -1;
        if (iVar5 == 0) {
          uVar2 = FUN_00620380((int)this);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
      }
      return CONCAT31((int3)((uint)iVar5 >> 8),1);
    }
    if (uVar3 == 0x519e168) {
      *(undefined1 *)((int)this + 0x30) = 1;
      FUN_00620050(this,0);
      piVar6 = (int *)FUN_00607a60();
      uVar2 = (**(code **)(*piVar6 + 0x48))((void *)(piVar6), 0);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    if (uVar3 == 0x65d20a8) {
      puStack_20 = &_Src_01667bac;
      puStack_1c = &_Src_01667bac;
      puStack_18 = &DAT_01667bae;
      FUN_006214c0(0x538766b,&puStack_20);
      uVar2 = FUN_00997730(*(void **)((int)this + 0x2c),(int *)0x0,puStack_20,
                           (ushort *)PTR_u_main_01520a0c,1);
      if ((char)uVar2 != '\0') {
        FUN_006201a0(this,0);
      }
      uVar2 = FUN_00933960((int *)&puStack_20);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  else if (uVar3 == 1) {
    if ((param_2[4] == 0xd) && (*(char *)((int)this + 100) == '\0')) {
      *(undefined1 *)((int)this + 100) = 1;
      uVar2 = FUN_00620e50(this);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    if (param_2[4] == 0x42) {
      return 1;
    }
  }
  else if ((uVar3 == 2) && (param_2[4] == 0xd)) {
    *(undefined1 *)((int)this + 100) = 0;
    return 1;
  }
  return uVar3 & 0xffffff00;
}
#undef uStack_24
#undef puStack_20
#undef puStack_1c
#undef puStack_18
#undef aiStack_10
