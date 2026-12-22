/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00866f00 @ 0x00866f00 (SporeApp(V2).c:686724) [ci_lift, code_label]
uint FUN_00866f00_ghidra(int *param_1, uint param_2)
{
  extern uint LAB_008672f8();
  extern uint LAB_008673ad();
  extern uint LAB_0086745a();
  extern uint LAB_008674bb();
  extern uint LAB_008674ce();
  extern uint LAB_00867507();
  extern uint LAB_00867530();
  extern uint LAB_00867549();
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  bool bVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  if (((param_1 == (int *)0x0) || (puVar2 = (undefined4 *)param_1[7], puVar2 == (undefined4 *)0x0))
     || (4 < param_2)) {
    return 0xfffffffe;
  }
  if (((param_1[3] == 0) || ((*param_1 == 0 && (param_1[1] != 0)))) ||
     ((puVar2[1] == 0x29a && (param_2 != 4)))) {
    param_1[6] = (int)"stream error";
    return 0xfffffffe;
  }
  if (param_1[4] == 0) {
    param_1[6] = (int)"buffer error";
    return 0xfffffffb;
  }
  iVar9 = puVar2[10];
  *puVar2 = param_1;
  puVar2[10] = param_2;
  if (puVar2[1] == 0x2a) {
    if (puVar2[6] == 2) {
      uVar6 = FUN_00866e60(0,(uint *)0x0,0);
      param_1[0xc] = uVar6;
      *(undefined1 *)(puVar2[2] + puVar2[5]) = 0x1f;
      puVar2[5] = puVar2[5] + 1;
      *(undefined1 *)(puVar2[5] + puVar2[2]) = 0x8b;
      puVar2[5] = puVar2[5] + 1;
      *(undefined1 *)(puVar2[5] + puVar2[2]) = 8;
      puVar2[5] = puVar2[5] + 1;
      piVar3 = (int *)puVar2[7];
      if (piVar3 == (int *)0x0) {
        *(undefined1 *)(puVar2[2] + puVar2[5]) = 0;
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = 0;
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = 0;
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = 0;
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = 0;
        puVar2[5] = puVar2[5] + 1;
        if (puVar2[0x21] == 9) {
          uVar5 = 2;
        }
        else if (((int)puVar2[0x22] < 2) && (1 < (int)puVar2[0x21])) {
          uVar5 = 0;
        }
        else {
          uVar5 = 4;
        }
        *(undefined1 *)(puVar2[5] + puVar2[2]) = uVar5;
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = 0xb;
        puVar2[5] = puVar2[5] + 1;
        puVar2[1] = 0x71;
      }
      else {
        *(byte *)(puVar2[2] + puVar2[5]) =
             (-(piVar3[9] != 0) & 0x10U) + (-(piVar3[0xb] != 0) & 2U) + (-(piVar3[7] != 0) & 8U) +
             (-(piVar3[4] != 0) & 4U) + (*piVar3 != 0);
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = *(undefined1 *)(puVar2[7] + 4);
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = *(undefined1 *)(puVar2[7] + 5);
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = *(undefined1 *)(puVar2[7] + 6);
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = *(undefined1 *)(puVar2[7] + 7);
        puVar2[5] = puVar2[5] + 1;
        if (puVar2[0x21] == 9) {
          uVar5 = 2;
        }
        else if (((int)puVar2[0x22] < 2) && (1 < (int)puVar2[0x21])) {
          uVar5 = 0;
        }
        else {
          uVar5 = 4;
        }
        *(undefined1 *)(puVar2[5] + puVar2[2]) = uVar5;
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = *(undefined1 *)(puVar2[7] + 0xc);
        puVar2[5] = puVar2[5] + 1;
        uVar6 = puVar2[5];
        if (*(int *)(puVar2[7] + 0x10) != 0) {
          *(undefined1 *)(uVar6 + puVar2[2]) = *(undefined1 *)(puVar2[7] + 0x14);
          puVar2[5] = puVar2[5] + 1;
          *(undefined1 *)(puVar2[5] + puVar2[2]) = *(undefined1 *)(puVar2[7] + 0x15);
          puVar2[5] = puVar2[5] + 1;
          uVar6 = puVar2[5];
        }
        if (*(int *)(puVar2[7] + 0x2c) != 0) {
          uVar6 = FUN_00866e60(param_1[0xc],(uint *)puVar2[2],uVar6);
          param_1[0xc] = uVar6;
        }
        puVar2[8] = 0;
        puVar2[1] = 0x45;
      }
    }
    else {
      if (((int)puVar2[0x22] < 2) && (iVar7 = puVar2[0x21], 1 < iVar7)) {
        if (iVar7 < 6) {
          iVar7 = 1;
        }
        else {
          iVar7 = (iVar7 != 6) + 2;
        }
      }
      else {
        iVar7 = 0;
      }
      uVar6 = (puVar2[0xc] + -8) * 0x1000 + 0x800U | iVar7 << 6;
      if (puVar2[0x1b] != 0) {
        uVar6 = uVar6 | 0x20;
      }
      puVar2[1] = 0x71;
      FUN_00866e80((uVar6 / 0x1f + 1) * 0x1f);
      if (puVar2[0x1b] != 0) {
        FUN_00866e80((uint)*(ushort *)((int)param_1 + 0x32));
        FUN_00866e80((uint)*(ushort *)(param_1 + 0xc));
      }
      uVar6 = FUN_00866910(0,(byte *)0x0,0);
      param_1[0xc] = uVar6;
    }
  }
  if (puVar2[1] == 0x45) {
    if (*(int *)(puVar2[7] + 0x10) != 0) {
      uVar6 = puVar2[5];
      if ((uint)puVar2[8] < (uint)*(ushort *)(puVar2[7] + 0x14)) {
        do {
          uVar8 = puVar2[5];
          if (uVar8 == puVar2[3]) {
            if ((*(int *)(puVar2[7] + 0x2c) != 0) && (uVar6 < uVar8)) {
              uVar6 = FUN_00866e60(param_1[0xc],(uint *)(puVar2[2] + uVar6),uVar8 - uVar6);
              param_1[0xc] = uVar6;
            }
            FUN_00866eb0();
            uVar8 = puVar2[5];
            uVar6 = uVar8;
            if (uVar8 == puVar2[3]) break;
          }
          *(undefined1 *)(uVar8 + puVar2[2]) =
               *(undefined1 *)(*(int *)(puVar2[7] + 0x10) + puVar2[8]);
          puVar2[5] = puVar2[5] + 1;
          puVar2[8] = puVar2[8] + 1;
        } while ((uint)puVar2[8] < (uint)*(ushort *)(puVar2[7] + 0x14));
      }
      if ((*(int *)(puVar2[7] + 0x2c) != 0) && (uVar6 < (uint)puVar2[5])) {
        uVar6 = FUN_00866e60(param_1[0xc],(uint *)(puVar2[2] + uVar6),puVar2[5] - uVar6);
        param_1[0xc] = uVar6;
      }
      if (puVar2[8] != *(int *)(puVar2[7] + 0x14)) goto LAB_008672f8;
      puVar2[8] = 0;
    }
    puVar2[1] = 0x49;
  }
LAB_008672f8: ;
  if (puVar2[1] == 0x49) {
    if (*(int *)(puVar2[7] + 0x1c) != 0) {
      uVar6 = puVar2[5];
      do {
        uVar8 = puVar2[5];
        if (uVar8 == puVar2[3]) {
          if ((*(int *)(puVar2[7] + 0x2c) != 0) && (uVar6 < uVar8)) {
            uVar6 = FUN_00866e60(param_1[0xc],(uint *)(puVar2[2] + uVar6),uVar8 - uVar6);
            param_1[0xc] = uVar6;
          }
          FUN_00866eb0();
          uVar8 = puVar2[5];
          uVar6 = uVar8;
          if (uVar8 == puVar2[3]) {
            bVar4 = true;
            goto LAB_00867377;
          }
        }
        cVar1 = *(char *)(*(int *)(puVar2[7] + 0x1c) + puVar2[8]);
        puVar2[8] = puVar2[8] + 1;
        *(char *)(uVar8 + puVar2[2]) = cVar1;
        puVar2[5] = puVar2[5] + 1;
      } while (cVar1 != '\0');
      bVar4 = false;
      uVar8 = uVar6;
LAB_00867377: ;
      if ((*(int *)(puVar2[7] + 0x2c) != 0) && (uVar8 < (uint)puVar2[5])) {
        uVar6 = FUN_00866e60(param_1[0xc],(uint *)(puVar2[2] + uVar8),puVar2[5] - uVar8);
        param_1[0xc] = uVar6;
      }
      if (bVar4) goto LAB_008673ad;
      puVar2[8] = 0;
    }
    puVar2[1] = 0x5b;
  }
LAB_008673ad: ;
  if (puVar2[1] == 0x5b) {
    if (*(int *)(puVar2[7] + 0x24) != 0) {
      uVar6 = puVar2[5];
      do {
        uVar8 = puVar2[5];
        if (uVar8 == puVar2[3]) {
          if ((*(int *)(puVar2[7] + 0x2c) != 0) && (uVar6 < uVar8)) {
            uVar6 = FUN_00866e60(param_1[0xc],(uint *)(puVar2[2] + uVar6),uVar8 - uVar6);
            param_1[0xc] = uVar6;
          }
          FUN_00866eb0();
          uVar8 = puVar2[5];
          uVar6 = uVar8;
          if (uVar8 == puVar2[3]) {
            bVar4 = true;
            goto LAB_00867427;
          }
        }
        cVar1 = *(char *)(*(int *)(puVar2[7] + 0x24) + puVar2[8]);
        puVar2[8] = puVar2[8] + 1;
        *(char *)(uVar8 + puVar2[2]) = cVar1;
        puVar2[5] = puVar2[5] + 1;
      } while (cVar1 != '\0');
      bVar4 = false;
      uVar8 = uVar6;
LAB_00867427: ;
      if ((*(int *)(puVar2[7] + 0x2c) != 0) && (uVar8 < (uint)puVar2[5])) {
        uVar6 = FUN_00866e60(param_1[0xc],(uint *)(puVar2[2] + uVar8),puVar2[5] - uVar8);
        param_1[0xc] = uVar6;
      }
      if (bVar4) goto LAB_0086745a;
    }
    puVar2[1] = 0x67;
  }
LAB_0086745a: ;
  if (puVar2[1] == 0x67) {
    if (*(int *)(puVar2[7] + 0x2c) != 0) {
      if ((uint)puVar2[3] < puVar2[5] + 2) {
        FUN_00866eb0();
      }
      if ((uint)puVar2[3] < puVar2[5] + 2) goto LAB_008674bb;
      *(char *)(puVar2[5] + puVar2[2]) = (char)param_1[0xc];
      puVar2[5] = puVar2[5] + 1;
      *(undefined1 *)(puVar2[5] + puVar2[2]) = *(undefined1 *)((int)param_1 + 0x31);
      puVar2[5] = puVar2[5] + 1;
      uVar6 = FUN_00866e60(0,(uint *)0x0,0);
      param_1[0xc] = uVar6;
    }
    puVar2[1] = 0x71;
  }
LAB_008674bb: ;
  if (puVar2[5] == 0) {
    if (((param_1[1] == 0) && ((int)param_2 <= iVar9)) && (param_2 != 4)) {
      param_1[6] = (int)"buffer error";
      return 0xfffffffb;
    }
LAB_00867507: ;
    if (puVar2[1] == 0x29a) {
      if (param_1[1] != 0) {
        param_1[6] = (int)"buffer error";
        return 0xfffffffb;
      }
LAB_00867530: ;
      if ((puVar2[0x1d] != 0) || ((param_2 != 0 && (puVar2[1] != 0x29a)))) goto LAB_00867549;
    }
    else {
      if (param_1[1] == 0) goto LAB_00867530;
LAB_00867549: ;
      iVar9 = (*(code *)(&PTR_LAB_01420a00)[puVar2[0x21] * 3])(puVar2,param_2);
      if ((iVar9 == 2) || (iVar9 == 3)) {
        puVar2[1] = 0x29a;
      }
      if ((iVar9 == 0) || (iVar9 == 2)) {
        if (param_1[4] != 0) {
          return 0;
        }
        puVar2[10] = 0xffffffff;
        return 0;
      }
      if (iVar9 == 1) {
        if (param_2 == 1) {
          FUN_0087c860((int)puVar2);
        }
        else {
          FUN_0087c7c0((int)puVar2,(undefined1 *)0x0,0,0);
          if (param_2 == 3) {
            *(undefined2 *)(puVar2[0x11] + -2 + puVar2[0x13] * 2) = 0;
            memset((void *)puVar2[0x11],0,puVar2[0x13] * 2 - 2);
          }
        }
        FUN_00866eb0();
        if (param_1[4] == 0) goto LAB_008674ce;
      }
    }
    if (param_2 == 4) {
      if ((int)puVar2[6] < 1) {
        return 1;
      }
      if (puVar2[6] == 2) {
        *(char *)(puVar2[2] + puVar2[5]) = (char)param_1[0xc];
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = *(undefined1 *)((int)param_1 + 0x31);
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = *(undefined1 *)((int)param_1 + 0x32);
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = *(undefined1 *)((int)param_1 + 0x33);
        puVar2[5] = puVar2[5] + 1;
        *(char *)(puVar2[5] + puVar2[2]) = (char)param_1[2];
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = *(undefined1 *)((int)param_1 + 9);
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = *(undefined1 *)((int)param_1 + 10);
        puVar2[5] = puVar2[5] + 1;
        *(undefined1 *)(puVar2[5] + puVar2[2]) = *(undefined1 *)((int)param_1 + 0xb);
        puVar2[5] = puVar2[5] + 1;
      }
      else {
        FUN_00866e80((uint)*(ushort *)((int)param_1 + 0x32));
        FUN_00866e80((uint)*(ushort *)(param_1 + 0xc));
      }
      FUN_00866eb0();
      if (0 < (int)puVar2[6]) {
        puVar2[6] = -puVar2[6];
      }
      return (uint)(puVar2[5] == 0);
    }
  }
  else {
    FUN_00866eb0();
    if (param_1[4] != 0) goto LAB_00867507;
LAB_008674ce: ;
    puVar2[10] = 0xffffffff;
  }
  return 0;
}

// FUN_008676e0 @ 0x008676e0 (SporeApp(V2).c:687064) [ci_lift, vcall_unknown_this]
uint FUN_008676e0_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  
  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x1c), iVar1 == 0)) {
    return 0xfffffffe;
  }
  iVar2 = *(int *)(iVar1 + 4);
  if ((((iVar2 != 0x2a) && (iVar2 != 0x45)) && (iVar2 != 0x49)) &&
     (((iVar2 != 0x5b && (iVar2 != 0x67)) && ((iVar2 != 0x71 && (iVar2 != 0x29a)))))) {
    return 0xfffffffe;
  }
  if (*(int *)(iVar1 + 8) != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(int *)(iVar1 + 8));
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x44);
  if (iVar1 != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1);
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x40);
  if (iVar1 != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1);
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x38);
  if (iVar1 != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1);
  }
  (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return (iVar2 != 0x71) - 1 & 0xfffffffd;
}

// FUN_00868550 @ 0x00868550 (SporeApp(V2).c:687504) [ci_lift]
undefined4 FUN_00868550_ghidra(int param_1)
{
  int iVar1;
  uint uVar2;
  
  if ((((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0x1c), iVar1 != 0)) &&
      (*(int *)(param_1 + 0x20) != 0)) && (*(int *)(param_1 + 0x24) != 0)) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 2;
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(iVar1 + 0x14) = 0;
    if (*(int *)(iVar1 + 0x18) < 0) {
      *(int *)(iVar1 + 0x18) = -*(int *)(iVar1 + 0x18);
    }
    *(uint *)(iVar1 + 4) = (-(uint)(*(int *)(iVar1 + 0x18) != 0) & 0xffffffb9) + 0x71;
    if (*(int *)(iVar1 + 0x18) == 2) {
      uVar2 = FUN_00866e60(0,(uint *)0x0,0);
    }
    else {
      uVar2 = FUN_00866910(0,(byte *)0x0,0);
    }
    *(uint *)(param_1 + 0x30) = uVar2;
    *(undefined4 *)(iVar1 + 0x28) = 0;
    FUN_0087c400(iVar1);
    FUN_008677b0();
    return 0;
  }
  return 0xfffffffe;
}
