/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// Read_StreamDecompressionZLib_IO_EA_UAEIPAXI_Z @ 0x00868c60 (SporeApp(V2).c:687894)
undefined4 Read_StreamDecompressionZLib_IO_EA_UAEIPAXI_Z(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if ((param_1 != 0) && (puVar2 = *(undefined4 **)(param_1 + 0x1c), puVar2 != (undefined4 *)0x0)) {
    puVar2[7] = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x30) = 1;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[3] = 0;
    puVar2[8] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar1 = puVar2 + 0x14c;
    puVar2[5] = 0x8000;
    puVar2[0x1b] = puVar1;
    puVar2[0x14] = puVar1;
    puVar2[0x13] = puVar1;
    return 0;
  }
  return 0xfffffffe;
}

// FUN_00868cc0 @ 0x00868cc0 (SporeApp(V2).c:687927) [ci_lift, vcall_unknown_this]
undefined4 FUN_00868cc0_ghidra(int param_1, uint param_2, char *param_3, int param_4)
{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_3 == (char *)0x0) || (*param_3 != '1')) || (param_4 != 0x38)) {
    return 0xfffffffa;
  }
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (*(int *)(param_1 + 0x20) == 0) {
      *(code **)(param_1 + 0x20) = FUN_0087cc60;
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      *(code **)(param_1 + 0x24) = FUN_00862d60;
    }
    iVar1 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,0x2530);
    if (iVar1 == 0) {
      return 0xfffffffc;
    }
    *(int *)(param_1 + 0x1c) = iVar1;
    if ((int)param_2 < 0) {
      *(undefined4 *)(iVar1 + 8) = 0;
      param_2 = -param_2;
    }
    else {
      *(int *)(iVar1 + 8) = ((int)param_2 >> 4) + 1;
      if ((int)param_2 < 0x30) {
        param_2 = param_2 & 0xf;
      }
    }
    if (param_2 - 8 < 8) {
      *(uint *)(iVar1 + 0x24) = param_2;
      *(undefined4 *)(iVar1 + 0x34) = 0;
      uVar2 = Read_StreamDecompressionZLib_IO_EA_UAEIPAXI_Z(param_1);
      return uVar2;
    }
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return 0xfffffffe;
}

// FUN_00868d90 @ 0x00868d90 (SporeApp(V2).c:687974) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00868d90_ghidra(int param_1, char *param_2, int param_3)
{
  return (undefined4)FUN_00868cc0(param_1,0xf,param_2,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00868e90 @ 0x00868e90 (SporeApp(V2).c:688042) [ci_lift, code_label, frame]
int FUN_00868e90_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00869347();
  extern uint LAB_00869401();
  extern uint LAB_008694b6();
  extern uint LAB_0086a025();
  byte *pbVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *_Src;
  undefined1 *puVar12;
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(char, 0x20)
#define local_1f GHIDRA_FVAR(undefined1, 0x1f)
#define local_1e GHIDRA_FVAR(undefined1, 0x1e)
#define local_1d GHIDRA_FVAR(undefined1, 0x1d)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  undefined1 *puVar8;
  
  if ((((param_1 == (int *)0x0) || (puVar2 = (uint *)param_1[7], puVar2 == (uint *)0x0)) ||
      (param_1[3] == 0)) || ((*param_1 == 0 && (param_1[1] != 0)))) {
    return -2;
  }
  if (*puVar2 == 0xb) {
    *puVar2 = 0xc;
  }
  local_24 = param_1[4];
  local_18 = (undefined1 *)param_1[3];
  uVar10 = puVar2[0xe];
  _Src = (uint *)*param_1;
  uVar11 = *puVar2;
  uVar4 = param_1[1];
  puVar12 = (undefined1 *)puVar2[0xf];
  local_c = 0;
  local_2c = uVar4;
  local_14 = local_24;
  local_4 = uVar4;
  if (0x1c < uVar11) {
    return -2;
  }
  do {
    uVar9 = uVar4;
    switch(uVar11) {
    case 0: ;
      uVar11 = uVar4;
      if (puVar2[2] == 0) {
        *puVar2 = 0xc;
      }
      else {
        for (; uVar4 = local_2c, puVar12 < (undefined1 *)0x10; puVar12 = puVar12 + 8) {
          uVar9 = 0;
          if (uVar11 == 0) goto LAB_0086a213;
          uVar4 = *_Src;
          uVar11 = uVar11 - 1;
          _Src = (uint *)((int)_Src + 1);
          uVar10 = uVar10 + ((uint)(byte)uVar4 << ((byte)puVar12 & 0x1f));
          local_2c = uVar11;
        }
        local_2c = uVar4;
        if (((puVar2[2] & 2) == 0) || (uVar10 != 0x8b1f)) {
          puVar2[4] = 0;
          if (puVar2[8] != 0) {
            *(undefined4 *)(puVar2[8] + 0x30) = 0xffffffff;
          }
          if (((puVar2[2] & 1) == 0) || (((uVar10 & 0xff) * 0x100 + (uVar10 >> 8)) % 0x1f != 0)) {
            param_1[6] = (int)"incorrect header check";
          }
          else if (((byte)uVar10 & 0xf) == 8) {
            uVar11 = (uVar10 >> 4 & 0xf) + 8;
            puVar12 = puVar12 + -4;
            if (uVar11 <= puVar2[9]) {
              puVar2[5] = 1 << (sbyte)uVar11;
              uVar11 = FUN_00866910(0,(byte *)0x0,0);
              puVar2[6] = uVar11;
              param_1[0xc] = uVar11;
              *puVar2 = ~(uVar10 >> 0xc) & 2 | 9;
              uVar10 = 0;
              puVar12 = (undefined1 *)0x0;
              break;
            }
            param_1[6] = (int)"invalid window size";
            uVar10 = uVar10 >> 4;
          }
          else {
            param_1[6] = (int)"unknown compression method";
          }
          goto LAB_0086a1b3;
        }
        uVar11 = FUN_00866e60(0,(uint *)0x0,0);
        puVar2[6] = uVar11;
        local_20 = '\x1f';
        local_1f = 0x8b;
        uVar11 = FUN_00866e60(puVar2[6],(uint *)&local_20,2);
        puVar2[6] = uVar11;
        uVar10 = 0;
        puVar12 = (undefined1 *)0x0;
        *puVar2 = 1;
      }
      break;
    case 1: ;
      for (; puVar12 < (undefined1 *)0x10; puVar12 = puVar12 + 8) {
        uVar9 = 0;
        if (uVar4 == 0) goto LAB_0086a213;
        uVar11 = *_Src;
        uVar4 = uVar4 - 1;
        _Src = (uint *)((int)_Src + 1);
        uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
        local_2c = uVar4;
      }
      puVar2[4] = uVar10;
      if ((char)uVar10 == '\b') {
        if ((uVar10 & 0xe000) == 0) {
          if ((uint *)puVar2[8] != (uint *)0x0) {
            *(uint *)puVar2[8] = uVar10 >> 8 & 1;
          }
          if ((puVar2[4] & 0x200) != 0) {
            local_1f = (undefined1)(uVar10 >> 8);
            local_20 = (char)uVar10;
            uVar11 = FUN_00866e60(puVar2[6],(uint *)&local_20,2);
            puVar2[6] = uVar11;
            uVar4 = local_2c;
          }
          uVar10 = 0;
          puVar12 = (undefined1 *)0x0;
          *puVar2 = 2;
          do {
            uVar9 = 0;
            if (uVar4 == 0) goto LAB_0086a213;
            uVar11 = *_Src;
            bVar6 = (byte)puVar12;
            uVar4 = uVar4 - 1;
            puVar12 = puVar12 + 8;
            _Src = (uint *)((int)_Src + 1);
            uVar10 = uVar10 + ((uint)(byte)uVar11 << (bVar6 & 0x1f));
            local_2c = uVar4;
joined_r0x0086911e: ;
          } while (puVar12 < (undefined1 *)0x20);
          if (puVar2[8] != 0) {
            *(uint *)(puVar2[8] + 4) = uVar10;
          }
          if ((puVar2[4] & 0x200) != 0) {
            local_20 = (char)uVar10;
            local_1f = (undefined1)(uVar10 >> 8);
            local_1e = (undefined1)(uVar10 >> 0x10);
            local_1d = (undefined1)(uVar10 >> 0x18);
            uVar11 = FUN_00866e60(puVar2[6],(uint *)&local_20,4);
            puVar2[6] = uVar11;
            uVar4 = local_2c;
          }
          uVar10 = 0;
          puVar12 = (undefined1 *)0x0;
          *puVar2 = 3;
          do {
            uVar9 = 0;
            if (uVar4 == 0) goto LAB_0086a213;
            uVar11 = *_Src;
            bVar6 = (byte)puVar12;
            uVar4 = uVar4 - 1;
            puVar12 = puVar12 + 8;
            _Src = (uint *)((int)_Src + 1);
            uVar10 = uVar10 + ((uint)(byte)uVar11 << (bVar6 & 0x1f));
            local_2c = uVar4;
joined_r0x00869199: ;
          } while (puVar12 < (undefined1 *)0x10);
          if (puVar2[8] != 0) {
            *(uint *)(puVar2[8] + 8) = uVar10 & 0xff;
            *(uint *)(puVar2[8] + 0xc) = uVar10 >> 8;
          }
          if ((puVar2[4] & 0x200) != 0) {
            local_20 = (char)uVar10;
            local_1f = (undefined1)(uVar10 >> 8);
            uVar11 = FUN_00866e60(puVar2[6],(uint *)&local_20,2);
            puVar2[6] = uVar11;
            uVar4 = local_2c;
          }
          uVar10 = 0;
          puVar12 = (undefined1 *)0x0;
          *puVar2 = 4;
          goto switchD_00868f17_caseD_4;
        }
        param_1[6] = (int)"unknown header flags set";
      }
      else {
        param_1[6] = (int)"unknown compression method";
      }
      goto LAB_0086a1b3;
    case 2: ;
      goto joined_r0x0086911e;
    case 3: ;
      goto joined_r0x00869199;
    case 4: ;
switchD_00868f17_caseD_4: ;
      if ((puVar2[4] & 0x400) == 0) {
        if (puVar2[8] != 0) {
          *(undefined4 *)(puVar2[8] + 0x10) = 0;
        }
      }
      else {
        for (; puVar12 < (undefined1 *)0x10; puVar12 = puVar12 + 8) {
          uVar9 = 0;
          if (uVar4 == 0) goto LAB_0086a213;
          uVar11 = *_Src;
          uVar4 = uVar4 - 1;
          _Src = (uint *)((int)_Src + 1);
          uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
          local_2c = uVar4;
        }
        puVar2[0x10] = uVar10;
        if (puVar2[8] != 0) {
          *(uint *)(puVar2[8] + 0x14) = uVar10;
        }
        if ((puVar2[4] & 0x200) != 0) {
          local_20 = (char)uVar10;
          local_1f = (undefined1)(uVar10 >> 8);
          uVar11 = FUN_00866e60(puVar2[6],(uint *)&local_20,2);
          puVar2[6] = uVar11;
          uVar4 = local_2c;
        }
        uVar10 = 0;
        puVar12 = (undefined1 *)0x0;
      }
      *puVar2 = 5;
      uVar9 = uVar4;
    case 5: ;
      if ((puVar2[4] & 0x400) == 0) {
LAB_00869347: ;
        puVar2[0x10] = 0;
        *puVar2 = 6;
switchD_00868f17_caseD_6: ;
        if ((puVar2[4] & 0x800) == 0) {
          if (puVar2[8] != 0) {
            *(undefined4 *)(puVar2[8] + 0x1c) = 0;
          }
LAB_00869401: ;
          puVar2[0x10] = 0;
          *puVar2 = 7;
switchD_00868f17_caseD_7: ;
          if ((puVar2[4] & 0x1000) == 0) {
            if (puVar2[8] != 0) {
              *(undefined4 *)(puVar2[8] + 0x24) = 0;
            }
LAB_008694b6: ;
            *puVar2 = 8;
switchD_00868f17_caseD_8: ;
            uVar4 = uVar9;
            if ((puVar2[4] & 0x200) != 0) {
              for (; puVar12 < (undefined1 *)0x10; puVar12 = puVar12 + 8) {
                uVar9 = 0;
                if (uVar4 == 0) goto LAB_0086a213;
                uVar11 = *_Src;
                local_2c = uVar4 - 1;
                _Src = (uint *)((int)_Src + 1);
                uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
                uVar4 = local_2c;
              }
              if (uVar10 != (ushort)puVar2[6]) {
                param_1[6] = (int)"header crc mismatch";
                goto LAB_0086a1b3;
              }
              uVar10 = 0;
              puVar12 = (undefined1 *)0x0;
            }
            if (puVar2[8] != 0) {
              *(uint *)(puVar2[8] + 0x2c) = (int)puVar2[4] >> 9 & 1;
              *(undefined4 *)(puVar2[8] + 0x30) = 1;
            }
            uVar11 = FUN_00866e60(0,(uint *)0x0,0);
            puVar2[6] = uVar11;
            param_1[0xc] = uVar11;
            *puVar2 = 0xb;
            uVar4 = local_2c;
            break;
          }
          if (uVar9 != 0) {
            uVar11 = 0;
            do {
              pbVar1 = (byte *)(uVar11 + (int)_Src);
              local_1c = (uint)*pbVar1;
              uVar11 = uVar11 + 1;
              uVar4 = puVar2[8];
              if (((uVar4 != 0) && (local_8 = *(uint *)(uVar4 + 0x24), local_8 != 0)) &&
                 (puVar2[0x10] < *(uint *)(uVar4 + 0x28))) {
                *(byte *)(local_8 + puVar2[0x10]) = *pbVar1;
                puVar2[0x10] = puVar2[0x10] + 1;
                uVar9 = local_2c;
              }
            } while ((local_1c != 0) && (uVar11 < uVar9));
            if ((puVar2[4] & 0x200) != 0) {
              uVar4 = FUN_00866e60(puVar2[6],_Src,uVar11);
              puVar2[6] = uVar4;
              uVar9 = local_2c;
            }
            uVar9 = uVar9 - uVar11;
            _Src = (uint *)((int)_Src + uVar11);
            local_2c = uVar9;
            if (local_1c == 0) goto LAB_008694b6;
          }
        }
        else if (uVar9 != 0) {
          uVar11 = 0;
          do {
            pbVar1 = (byte *)(uVar11 + (int)_Src);
            local_1c = (uint)*pbVar1;
            uVar11 = uVar11 + 1;
            uVar4 = puVar2[8];
            if (((uVar4 != 0) && (local_8 = *(uint *)(uVar4 + 0x1c), local_8 != 0)) &&
               (puVar2[0x10] < *(uint *)(uVar4 + 0x20))) {
              *(byte *)(local_8 + puVar2[0x10]) = *pbVar1;
              puVar2[0x10] = puVar2[0x10] + 1;
              uVar9 = local_2c;
            }
          } while ((local_1c != 0) && (uVar11 < uVar9));
          if ((puVar2[4] & 0x200) != 0) {
            uVar4 = FUN_00866e60(puVar2[6],_Src,uVar11);
            puVar2[6] = uVar4;
            uVar9 = local_2c;
          }
          uVar9 = uVar9 - uVar11;
          _Src = (uint *)((int)_Src + uVar11);
          local_2c = uVar9;
          if (local_1c == 0) goto LAB_00869401;
        }
      }
      else {
        uVar11 = puVar2[0x10];
        if (uVar9 < puVar2[0x10]) {
          uVar11 = uVar9;
        }
        if (uVar11 != 0) {
          if ((puVar2[8] != 0) && (local_8 = *(uint *)(puVar2[8] + 0x10), local_8 != 0)) {
            local_1c = *(int *)(puVar2[8] + 0x14) - puVar2[0x10];
            uVar4 = uVar11;
            if (*(uint *)(puVar2[8] + 0x18) < local_1c + uVar11) {
              uVar4 = *(uint *)(puVar2[8] + 0x18) - local_1c;
            }
            memcpy((void *)(local_8 + local_1c),_Src,uVar4);
            uVar9 = local_2c;
          }
          if ((puVar2[4] & 0x200) != 0) {
            uVar4 = FUN_00866e60(puVar2[6],_Src,uVar11);
            puVar2[6] = uVar4;
            uVar9 = local_2c;
          }
          uVar9 = uVar9 - uVar11;
          _Src = (uint *)((int)_Src + uVar11);
          puVar2[0x10] = puVar2[0x10] - uVar11;
          local_2c = uVar9;
        }
        if (puVar2[0x10] == 0) goto LAB_00869347;
      }
LAB_0086a213: ;
      param_1[3] = (int)local_18;
      param_1[4] = local_24;
      *param_1 = (int)_Src;
      param_1[1] = uVar9;
      puVar2[0xe] = uVar10;
      puVar2[0xf] = (uint)puVar12;
      if (((puVar2[10] == 0) && ((0x17 < (int)*puVar2 || (local_14 == param_1[4])))) ||
         (iVar3 = FUN_00868db0(), iVar3 == 0)) {
        iVar3 = local_4 - param_1[1];
        uVar11 = local_14 - param_1[4];
        param_1[2] = param_1[2] + iVar3;
        param_1[5] = param_1[5] + uVar11;
        puVar2[7] = puVar2[7] + uVar11;
        if ((puVar2[2] != 0) && (uVar11 != 0)) {
          if (puVar2[4] == 0) {
            uVar4 = FUN_00866910(puVar2[6],(byte *)(param_1[3] - uVar11),uVar11);
          }
          else {
            uVar4 = FUN_00866e60(puVar2[6],(uint *)(param_1[3] - uVar11),uVar11);
          }
          puVar2[6] = uVar4;
          param_1[0xc] = uVar4;
        }
        param_1[0xb] = (-(uint)(puVar2[1] != 0) & 0x40) + ((*puVar2 != 0xb) - 1 & 0x80) +
                       puVar2[0xf];
        if (((iVar3 != 0) || (uVar11 != 0)) && (param_2 != 4)) {
          return local_c;
        }
        if (local_c != 0) {
          return local_c;
        }
        return -5;
      }
      *puVar2 = 0x1c;
switchD_00868f17_caseD_1c: ;
      return -4;
    case 6: ;
      goto switchD_00868f17_caseD_6;
    case 7: ;
      goto switchD_00868f17_caseD_7;
    case 8: ;
      goto switchD_00868f17_caseD_8;
    case 9: ;
      for (; puVar12 < (undefined1 *)0x20; puVar12 = puVar12 + 8) {
        uVar9 = 0;
        if (uVar4 == 0) goto LAB_0086a213;
        uVar11 = *_Src;
        uVar4 = uVar4 - 1;
        _Src = (uint *)((int)_Src + 1);
        uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
        local_2c = uVar4;
      }
      uVar11 = ((uVar10 & 0xff00) + uVar10 * 0x10000) * 0x100 + (uVar10 >> 8 & 0xff00) +
               (uVar10 >> 0x18);
      puVar2[6] = uVar11;
      param_1[0xc] = uVar11;
      uVar10 = 0;
      puVar12 = (undefined1 *)0x0;
      *puVar2 = 10;
    case 10: ;
      if (puVar2[3] == 0) {
        param_1[3] = (int)local_18;
        *param_1 = (int)_Src;
        param_1[1] = uVar4;
        param_1[4] = local_24;
        puVar2[0xf] = (uint)puVar12;
        puVar2[0xe] = uVar10;
        return 2;
      }
      uVar11 = FUN_00866910(0,(byte *)0x0,0);
      puVar2[6] = uVar11;
      param_1[0xc] = uVar11;
      *puVar2 = 0xb;
      uVar9 = local_2c;
switchD_00868f17_caseD_b: ;
      if (param_2 != 5) {
switchD_00868f17_caseD_c: ;
        uVar4 = uVar9;
        if (puVar2[1] == 0) {
          for (; puVar12 < (undefined1 *)0x3; puVar12 = puVar12 + 8) {
            uVar9 = 0;
            if (uVar4 == 0) goto LAB_0086a213;
            uVar11 = *_Src;
            local_2c = uVar4 - 1;
            _Src = (uint *)((int)_Src + 1);
            uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
            uVar4 = local_2c;
          }
          puVar2[1] = uVar10 & 1;
          switch(uVar10 >> 1 & 3) {
          case 0: ;
            uVar10 = uVar10 >> 3;
            *puVar2 = 0xd;
            puVar12 = puVar12 + -3;
            break;
          case 1: ;
            uVar10 = uVar10 >> 3;
            puVar2[0x13] = (uint)&DAT_01421448;
            puVar2[0x15] = 9;
            puVar2[0x14] = (uint)&DAT_01421c48;
            puVar2[0x16] = 5;
            *puVar2 = 0x12;
            puVar12 = puVar12 + -3;
            break;
          case 2: ;
            uVar10 = uVar10 >> 3;
            *puVar2 = 0xf;
            puVar12 = puVar12 + -3;
            break;
          case 3: ;
            param_1[6] = (int)"invalid block type";
            *puVar2 = 0x1b;
          default: ;
            uVar10 = uVar10 >> 3;
            puVar12 = puVar12 + -3;
          }
        }
        else {
          uVar10 = uVar10 >> (sbyte)((uint)puVar12 & 7);
          puVar12 = puVar12 + -((uint)puVar12 & 7);
          *puVar2 = 0x18;
        }
        break;
      }
      goto LAB_0086a213;
    case 0xb: ;
      goto switchD_00868f17_caseD_b;
    case 0xc: ;
      goto switchD_00868f17_caseD_c;
    case 0xd: ;
      uVar10 = uVar10 >> (sbyte)((uint)puVar12 & 7);
      for (puVar12 = puVar12 + -((uint)puVar12 & 7); puVar12 < (undefined1 *)0x20;
          puVar12 = puVar12 + 8) {
        uVar9 = 0;
        if (uVar4 == 0) goto LAB_0086a213;
        uVar11 = *_Src;
        uVar4 = uVar4 - 1;
        _Src = (uint *)((int)_Src + 1);
        uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
        local_2c = uVar4;
      }
      uVar11 = uVar10 & 0xffff;
      if (uVar11 == ~uVar10 >> 0x10) {
        uVar10 = 0;
        puVar2[0x10] = uVar11;
        puVar12 = (undefined1 *)0x0;
        *puVar2 = 0xe;
        uVar9 = uVar4;
        goto switchD_00868f17_caseD_e;
      }
      param_1[6] = (int)"invalid stored block lengths";
      goto LAB_0086a1b3;
    case 0xe: ;
switchD_00868f17_caseD_e: ;
      local_28 = (undefined1 *)puVar2[0x10];
      if (local_28 == (undefined1 *)0x0) {
LAB_00869d83: ;
        *puVar2 = 0xb;
        uVar4 = uVar9;
      }
      else {
        if (uVar9 < local_28) {
          local_28 = (undefined1 *)uVar9;
        }
        if (local_24 < local_28) {
          local_28 = (undefined1 *)local_24;
        }
        if (local_28 == (undefined1 *)0x0) goto LAB_0086a213;
        memcpy(local_18,_Src,(size_t)local_28);
        local_24 = local_24 - (int)local_28;
        local_18 = local_18 + (int)local_28;
        _Src = (uint *)((int)_Src + (int)local_28);
        puVar2[0x10] = puVar2[0x10] - (int)local_28;
        uVar4 = local_2c - (int)local_28;
        local_2c = local_2c - (int)local_28;
      }
      break;
    case 0xf: ;
      for (; puVar12 < (undefined1 *)0xe; puVar12 = puVar12 + 8) {
        uVar9 = 0;
        if (uVar4 == 0) goto LAB_0086a213;
        uVar11 = *_Src;
        uVar4 = uVar4 - 1;
        _Src = (uint *)((int)_Src + 1);
        uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
        local_2c = uVar4;
      }
      puVar2[0x18] = (uVar10 & 0x1f) + 0x101;
      uVar9 = uVar10 >> 10;
      uVar11 = (uVar10 >> 5 & 0x1f) + 1;
      uVar10 = uVar10 >> 0xe;
      puVar12 = puVar12 + -0xe;
      puVar2[0x19] = uVar11;
      puVar2[0x17] = (uVar9 & 0xf) + 4;
      if ((puVar2[0x18] < 0x11f) && (uVar11 < 0x1f)) {
        puVar2[0x1a] = 0;
        *puVar2 = 0x10;
        goto switchD_00868f17_caseD_10;
      }
      param_1[6] = (int)"too many length or distance symbols";
      goto LAB_0086a1b3;
    case 0x10: ;
switchD_00868f17_caseD_10: ;
      if (puVar2[0x1a] < puVar2[0x17]) {
        do {
          for (; puVar12 < (undefined1 *)0x3; puVar12 = puVar12 + 8) {
            uVar9 = 0;
            if (uVar4 == 0) goto LAB_0086a213;
            uVar11 = *_Src;
            uVar4 = uVar4 - 1;
            _Src = (uint *)((int)_Src + 1);
            uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
            local_2c = uVar4;
          }
          *(ushort *)((int)puVar2 + (uint)*(ushort *)(&DAT_01421cc8 + puVar2[0x1a] * 2) * 2 + 0x70)
               = (ushort)uVar10 & 7;
          puVar2[0x1a] = puVar2[0x1a] + 1;
          uVar10 = uVar10 >> 3;
          puVar12 = puVar12 + -3;
        } while (puVar2[0x1a] < puVar2[0x17]);
      }
      uVar11 = puVar2[0x1a];
      while (uVar11 < 0x13) {
        *(undefined2 *)
         ((int)puVar2 + (uint)*(ushort *)(&DAT_01421cc8 + puVar2[0x1a] * 2) * 2 + 0x70) = 0;
        puVar2[0x1a] = puVar2[0x1a] + 1;
        uVar11 = puVar2[0x1a];
      }
      puVar2[0x1b] = (uint)(puVar2 + 0x14c);
      puVar2[0x13] = (uint)(puVar2 + 0x14c);
      puVar2[0x15] = 7;
      local_c = EA_Text_IsCharAlphabetic(0,(int)(puVar2 + 0x1c),0x13,(int *)(puVar2 + 0x1b),puVar2 + 0x15,
                             (ushort *)(puVar2 + 0xbc));
      uVar4 = local_2c;
      if (local_c == 0) {
        puVar2[0x1a] = 0;
        *puVar2 = 0x11;
        goto switchD_00868f17_caseD_11;
      }
      param_1[6] = (int)"invalid code lengths set";
LAB_0086a1b3: ;
      *puVar2 = 0x1b;
      break;
    case 0x11: ;
switchD_00868f17_caseD_11: ;
      if (puVar2[0x1a] < puVar2[0x19] + puVar2[0x18]) {
        do {
          uVar11 = *(uint *)(puVar2[0x13] + ((1 << ((byte)puVar2[0x15] & 0x1f)) - 1U & uVar10) * 4);
          if (puVar12 < (undefined1 *)(uVar11 >> 8 & 0xff)) {
            do {
              uVar9 = 0;
              if (uVar4 == 0) goto LAB_0086a213;
              bVar6 = (byte)puVar12;
              uVar4 = uVar4 - 1;
              puVar12 = puVar12 + 8;
              uVar10 = uVar10 + ((uint)(byte)*_Src << (bVar6 & 0x1f));
              _Src = (uint *)((int)_Src + 1);
              uVar11 = *(uint *)(puVar2[0x13] +
                                ((1 << ((byte)puVar2[0x15] & 0x1f)) - 1U & uVar10) * 4);
              local_2c = uVar4;
            } while (puVar12 < (undefined1 *)(uVar11 >> 8 & 0xff));
          }
          GHIDRA_PART(ushort, local_28, 2) = (short)(uVar11 >> 0x10);
          bVar6 = (byte)(uVar11 >> 8);
          if (uVar11 >> 0x10 < 0x10) {
            if (puVar12 < (undefined1 *)(uVar11 >> 8 & 0xff)) {
              do {
                uVar9 = 0;
                if (uVar4 == 0) goto LAB_0086a213;
                bVar5 = (byte)puVar12;
                uVar4 = uVar4 - 1;
                puVar12 = puVar12 + 8;
                uVar10 = uVar10 + ((uint)(byte)*_Src << (bVar5 & 0x1f));
                _Src = (uint *)((int)_Src + 1);
                local_2c = uVar4;
              } while (puVar12 < (undefined1 *)(uVar11 >> 8 & 0xff));
            }
            uVar10 = uVar10 >> (bVar6 & 0x1f);
            puVar12 = puVar12 + -(uVar11 >> 8 & 0xff);
            *(short *)((int)puVar2 + puVar2[0x1a] * 2 + 0x70) = GHIDRA_PART(ushort, local_28, 2);
            puVar2[0x1a] = puVar2[0x1a] + 1;
          }
          else {
            local_10 = (undefined1 *)(uVar11 >> 8 & 0xff);
            if (GHIDRA_PART(ushort, local_28, 2) == 0x10) {
              if (puVar12 < local_10 + 2) {
                do {
                  uVar9 = 0;
                  if (uVar4 == 0) goto LAB_0086a213;
                  bVar5 = (byte)puVar12;
                  uVar4 = uVar4 - 1;
                  puVar12 = puVar12 + 8;
                  uVar10 = uVar10 + ((uint)(byte)*_Src << (bVar5 & 0x1f));
                  _Src = (uint *)((int)_Src + 1);
                  local_2c = uVar4;
                } while (puVar12 < local_10 + 2);
              }
              uVar10 = uVar10 >> (bVar6 & 0x1f);
              puVar12 = puVar12 + -(int)local_10;
              if (puVar2[0x1a] == 0) {
                param_1[6] = (int)"invalid bit length repeat";
                goto LAB_0086a1b3;
              }
              local_1c = (uint)*(ushort *)((int)puVar2 + puVar2[0x1a] * 2 + 0x6e);
              local_28 = (undefined1 *)((uVar10 & 3) + 3);
              uVar10 = uVar10 >> 2;
              puVar12 = puVar12 + -2;
            }
            else {
              if (GHIDRA_PART(ushort, local_28, 2) == 0x11) {
                if (puVar12 < local_10 + 3) {
                  do {
                    uVar9 = 0;
                    if (uVar4 == 0) goto LAB_0086a213;
                    bVar5 = (byte)puVar12;
                    uVar4 = uVar4 - 1;
                    puVar12 = puVar12 + 8;
                    uVar10 = uVar10 + ((uint)(byte)*_Src << (bVar5 & 0x1f));
                    _Src = (uint *)((int)_Src + 1);
                    local_2c = uVar4;
                  } while (puVar12 < local_10 + 3);
                }
                uVar10 = uVar10 >> (bVar6 & 0x1f);
                local_28 = (undefined1 *)((uVar10 & 7) + 3);
                uVar10 = uVar10 >> 3;
                iVar3 = -3;
              }
              else {
                if (puVar12 < local_10 + 7) {
                  do {
                    uVar9 = 0;
                    if (uVar4 == 0) goto LAB_0086a213;
                    bVar5 = (byte)puVar12;
                    uVar4 = uVar4 - 1;
                    puVar12 = puVar12 + 8;
                    uVar10 = uVar10 + ((uint)(byte)*_Src << (bVar5 & 0x1f));
                    _Src = (uint *)((int)_Src + 1);
                    local_2c = uVar4;
                  } while (puVar12 < local_10 + 7);
                }
                uVar10 = uVar10 >> (bVar6 & 0x1f);
                local_28 = (undefined1 *)((uVar10 & 0x7f) + 0xb);
                uVar10 = uVar10 >> 7;
                iVar3 = -7;
              }
              puVar12 = puVar12 + (iVar3 - (int)local_10);
              local_1c = 0;
            }
            if (puVar2[0x19] + puVar2[0x18] < puVar2[0x1a] + (int)local_28) {
              param_1[6] = (int)"invalid bit length repeat";
              goto LAB_0086a1b3;
            }
            for (; local_28 != (undefined1 *)0x0; local_28 = (undefined1 *)((int)local_28 + -1)) {
              *(short *)((int)puVar2 + puVar2[0x1a] * 2 + 0x70) = (short)local_1c;
              puVar2[0x1a] = puVar2[0x1a] + 1;
            }
          }
        } while (puVar2[0x1a] < puVar2[0x19] + puVar2[0x18]);
      }
      if (*puVar2 != 0x1b) {
        puVar2[0x1b] = (uint)(puVar2 + 0x14c);
        puVar2[0x13] = (uint)(puVar2 + 0x14c);
        puVar2[0x15] = 9;
        local_c = EA_Text_IsCharAlphabetic(1,(int)(puVar2 + 0x1c),puVar2[0x18],(int *)(puVar2 + 0x1b),
                               puVar2 + 0x15,(ushort *)(puVar2 + 0xbc));
        uVar4 = local_2c;
        if (local_c == 0) {
          puVar2[0x14] = puVar2[0x1b];
          puVar2[0x16] = 6;
          local_c = EA_Text_IsCharAlphabetic(2,(int)puVar2 + puVar2[0x18] * 2 + 0x70,puVar2[0x19],
                                 (int *)(puVar2 + 0x1b),puVar2 + 0x16,(ushort *)(puVar2 + 0xbc));
          if (local_c == 0) {
            *puVar2 = 0x12;
            goto switchD_00868f17_caseD_12;
          }
          param_1[6] = (int)"invalid distances set";
        }
        else {
          param_1[6] = (int)"invalid literal/lengths set";
        }
        goto LAB_0086a1b3;
      }
      break;
    case 0x12: ;
switchD_00868f17_caseD_12: ;
      if ((uVar4 < 6) || (local_24 < 0x102)) {
        puVar8 = *(undefined1 **)
                  (puVar2[0x13] + ((1 << ((byte)puVar2[0x15] & 0x1f)) - 1U & uVar10) * 4);
        if (puVar12 < (undefined1 *)((uint)puVar8 >> 8 & 0xff)) {
          do {
            uVar9 = 0;
            if (uVar4 == 0) goto LAB_0086a213;
            bVar6 = (byte)puVar12;
            uVar4 = uVar4 - 1;
            puVar12 = puVar12 + 8;
            uVar10 = uVar10 + ((uint)(byte)*_Src << (bVar6 & 0x1f));
            _Src = (uint *)((int)_Src + 1);
            puVar8 = *(undefined1 **)
                      (puVar2[0x13] + ((1 << ((byte)puVar2[0x15] & 0x1f)) - 1U & uVar10) * 4);
            local_2c = uVar4;
          } while (puVar12 < (undefined1 *)((uint)puVar8 >> 8 & 0xff));
        }
        cVar7 = (char)puVar8;
        local_28 = puVar8;
        if ((cVar7 != '\0') && (((uint)puVar8 & 0xf0) == 0)) {
          local_8 = (uint)puVar8 >> 8;
          local_1c = local_8 & 0xff;
          bVar6 = (byte)((uint)puVar8 >> 8);
          local_28 = *(undefined1 **)
                      (puVar2[0x13] +
                      ((((1 << (cVar7 + bVar6 & 0x1f)) - 1U & uVar10) >> (bVar6 & 0x1f)) +
                      ((uint)puVar8 >> 0x10)) * 4);
          local_10 = puVar8;
          if (puVar12 < (undefined1 *)(((uint)local_28 >> 8 & 0xff) + (local_8 & 0xff))) {
            do {
              uVar9 = 0;
              if (uVar4 == 0) goto LAB_0086a213;
              bVar5 = (byte)puVar12;
              uVar4 = uVar4 - 1;
              puVar12 = puVar12 + 8;
              uVar10 = uVar10 + ((uint)(byte)*_Src << (bVar5 & 0x1f));
              local_1c = (uint)puVar8 >> 8 & 0xff;
              _Src = (uint *)((int)_Src + 1);
              local_28 = *(undefined1 **)
                          (puVar2[0x13] +
                          ((((1 << (cVar7 + bVar6 & 0x1f)) - 1U & uVar10) >> (bVar6 & 0x1f)) +
                          ((uint)puVar8 >> 0x10)) * 4);
              local_2c = uVar4;
            } while (puVar12 < (undefined1 *)(((uint)local_28 >> 8 & 0xff) + local_1c));
          }
          uVar10 = uVar10 >> (bVar6 & 0x1f);
          puVar12 = puVar12 + -(uint)bVar6;
        }
        local_1c = (uint)local_28 >> 8 & 0xff;
        uVar10 = uVar10 >> ((byte)((uint)local_28 >> 8) & 0x1f);
        puVar12 = puVar12 + -local_1c;
        puVar2[0x10] = (uint)local_28 >> 0x10;
        if ((char)local_28 == '\0') {
          *puVar2 = 0x17;
          break;
        }
        uVar9 = uVar4;
        if (((uint)local_28 & 0x20) == 0) {
          if (((uint)local_28 & 0x40) == 0) {
            puVar2[0x12] = (uint)local_28 & 0xf;
            *puVar2 = 0x13;
            goto switchD_00868f17_caseD_13;
          }
          param_1[6] = (int)"invalid literal/length code";
          goto LAB_0086a1b3;
        }
        goto LAB_00869d83;
      }
      param_1[4] = local_24;
      param_1[3] = (int)local_18;
      *param_1 = (int)_Src;
      param_1[1] = local_2c;
      puVar2[0xe] = uVar10;
      puVar2[0xf] = (uint)puVar12;
      FUN_00868800(param_1,local_14);
      local_18 = (undefined1 *)param_1[3];
      local_24 = param_1[4];
      _Src = (uint *)*param_1;
      uVar10 = puVar2[0xe];
      puVar12 = (undefined1 *)puVar2[0xf];
      uVar4 = param_1[1];
      local_2c = param_1[1];
      break;
    case 0x13: ;
switchD_00868f17_caseD_13: ;
      if ((undefined1 *)puVar2[0x12] != (undefined1 *)0x0) {
        if (puVar12 < (undefined1 *)puVar2[0x12]) {
          do {
            uVar9 = 0;
            if (uVar4 == 0) goto LAB_0086a213;
            uVar11 = *_Src;
            bVar6 = (byte)puVar12;
            uVar4 = uVar4 - 1;
            puVar12 = puVar12 + 8;
            _Src = (uint *)((int)_Src + 1);
            uVar10 = uVar10 + ((uint)(byte)uVar11 << (bVar6 & 0x1f));
            local_2c = uVar4;
          } while (puVar12 < (undefined1 *)puVar2[0x12]);
        }
        bVar6 = (byte)puVar2[0x12];
        puVar2[0x10] = puVar2[0x10] + ((1 << (bVar6 & 0x1f)) - 1U & uVar10);
        uVar10 = uVar10 >> (bVar6 & 0x1f);
        puVar12 = puVar12 + -puVar2[0x12];
      }
      *puVar2 = 0x14;
    case 0x14: ;
      puVar8 = *(undefined1 **)
                (puVar2[0x14] + ((1 << ((byte)puVar2[0x16] & 0x1f)) - 1U & uVar10) * 4);
      if (puVar12 < (undefined1 *)((uint)puVar8 >> 8 & 0xff)) {
        do {
          uVar9 = 0;
          if (uVar4 == 0) goto LAB_0086a213;
          bVar6 = (byte)puVar12;
          uVar4 = uVar4 - 1;
          puVar12 = puVar12 + 8;
          uVar10 = uVar10 + ((uint)(byte)*_Src << (bVar6 & 0x1f));
          _Src = (uint *)((int)_Src + 1);
          puVar8 = *(undefined1 **)
                    (puVar2[0x14] + ((1 << ((byte)puVar2[0x16] & 0x1f)) - 1U & uVar10) * 4);
          local_2c = uVar4;
        } while (puVar12 < (undefined1 *)((uint)puVar8 >> 8 & 0xff));
      }
      local_28 = puVar8;
      if (((uint)puVar8 & 0xf0) == 0) {
        local_8 = (uint)puVar8 >> 8;
        local_1c = local_8 & 0xff;
        bVar6 = (byte)((uint)puVar8 >> 8);
        local_28 = *(undefined1 **)
                    (puVar2[0x14] +
                    ((((1 << ((char)puVar8 + bVar6 & 0x1f)) - 1U & uVar10) >> (bVar6 & 0x1f)) +
                    ((uint)puVar8 >> 0x10)) * 4);
        local_10 = puVar8;
        if (puVar12 < (undefined1 *)(((uint)local_28 >> 8 & 0xff) + (local_8 & 0xff))) {
          do {
            uVar9 = 0;
            if (uVar4 == 0) goto LAB_0086a213;
            bVar5 = (byte)puVar12;
            uVar4 = uVar4 - 1;
            puVar12 = puVar12 + 8;
            uVar10 = uVar10 + ((uint)(byte)*_Src << (bVar5 & 0x1f));
            local_1c = (uint)puVar8 >> 8 & 0xff;
            _Src = (uint *)((int)_Src + 1);
            local_28 = *(undefined1 **)
                        (puVar2[0x14] +
                        ((((1 << ((char)puVar8 + bVar6 & 0x1f)) - 1U & uVar10) >> (bVar6 & 0x1f)) +
                        ((uint)puVar8 >> 0x10)) * 4);
            local_2c = uVar4;
          } while (puVar12 < (undefined1 *)(((uint)local_28 >> 8 & 0xff) + local_1c));
        }
        uVar10 = uVar10 >> (bVar6 & 0x1f);
        puVar12 = puVar12 + -(uint)bVar6;
      }
      local_1c = (uint)local_28 >> 8 & 0xff;
      uVar10 = uVar10 >> ((byte)((uint)local_28 >> 8) & 0x1f);
      puVar12 = puVar12 + -local_1c;
      if (((uint)local_28 & 0x40) != 0) {
        param_1[6] = (int)"invalid distance code";
        goto LAB_0086a1b3;
      }
      puVar2[0x11] = (uint)local_28 >> 0x10;
      puVar2[0x12] = (uint)local_28 & 0xf;
      *puVar2 = 0x15;
switchD_00868f17_caseD_15: ;
      if ((undefined1 *)puVar2[0x12] != (undefined1 *)0x0) {
        if (puVar12 < (undefined1 *)puVar2[0x12]) {
          do {
            uVar9 = 0;
            if (uVar4 == 0) goto LAB_0086a213;
            uVar11 = *_Src;
            bVar6 = (byte)puVar12;
            uVar4 = uVar4 - 1;
            puVar12 = puVar12 + 8;
            _Src = (uint *)((int)_Src + 1);
            uVar10 = uVar10 + ((uint)(byte)uVar11 << (bVar6 & 0x1f));
            local_2c = uVar4;
          } while (puVar12 < (undefined1 *)puVar2[0x12]);
        }
        bVar6 = (byte)puVar2[0x12];
        puVar2[0x11] = puVar2[0x11] + ((1 << (bVar6 & 0x1f)) - 1U & uVar10);
        uVar10 = uVar10 >> (bVar6 & 0x1f);
        puVar12 = puVar12 + -puVar2[0x12];
      }
      if ((puVar2[0xb] - local_24) + local_14 < puVar2[0x11]) {
        param_1[6] = (int)"invalid distance too far back";
        goto LAB_0086a1b3;
      }
      *puVar2 = 0x16;
      uVar9 = uVar4;
switchD_00868f17_caseD_16: ;
      if (local_24 != 0) {
        uVar11 = puVar2[0x11];
        if (local_14 - local_24 < uVar11) {
          local_28 = (undefined1 *)(uVar11 - (local_14 - local_24));
          if (puVar2[0xc] < local_28) {
            local_28 = (undefined1 *)((int)local_28 - puVar2[0xc]);
            local_10 = (undefined1 *)((puVar2[0xd] + puVar2[10]) - (int)local_28);
          }
          else {
            local_10 = (undefined1 *)((puVar2[0xd] - (int)local_28) + puVar2[0xc]);
          }
          local_8 = puVar2[0x10];
          if (local_8 < local_28) goto LAB_0086a025;
        }
        else {
          local_10 = local_18 + -uVar11;
          local_8 = puVar2[0x10];
LAB_0086a025: ;
          local_28 = (undefined1 *)local_8;
        }
        if (local_24 < local_28) {
          local_28 = (undefined1 *)local_24;
        }
        local_24 = local_24 - (int)local_28;
        puVar2[0x10] = local_8 - (int)local_28;
        do {
          *local_18 = *local_10;
          local_10 = local_10 + 1;
          local_18 = local_18 + 1;
          local_28 = (undefined1 *)((int)local_28 - 1);
        } while (local_28 != (undefined1 *)0x0);
        uVar4 = uVar9;
        if (puVar2[0x10] == 0) {
          *puVar2 = 0x12;
        }
        break;
      }
      goto LAB_0086a213;
    case 0x15: ;
      goto switchD_00868f17_caseD_15;
    case 0x16: ;
      goto switchD_00868f17_caseD_16;
    case 0x17: ;
      if (local_24 == 0) goto LAB_0086a213;
      *local_18 = (char)puVar2[0x10];
      local_18 = local_18 + 1;
      local_24 = local_24 - 1;
      *puVar2 = 0x12;
      break;
    case 0x18: ;
      if (puVar2[2] != 0) {
        for (; puVar12 < (undefined1 *)0x20; puVar12 = puVar12 + 8) {
          uVar9 = 0;
          if (uVar4 == 0) goto LAB_0086a213;
          uVar11 = *_Src;
          uVar4 = uVar4 - 1;
          _Src = (uint *)((int)_Src + 1);
          uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
          local_2c = uVar4;
        }
        local_14 = local_14 - local_24;
        param_1[5] = param_1[5] + local_14;
        puVar2[7] = puVar2[7] + local_14;
        if (local_14 != 0) {
          if (puVar2[4] == 0) {
            uVar11 = FUN_00866910(puVar2[6],local_18 + -local_14,local_14);
          }
          else {
            uVar11 = FUN_00866e60(puVar2[6],(uint *)(local_18 + -local_14),local_14);
          }
          puVar2[6] = uVar11;
          param_1[0xc] = uVar11;
          uVar4 = local_2c;
        }
        local_14 = local_24;
        uVar11 = uVar10;
        if (puVar2[4] == 0) {
          uVar11 = ((uVar10 & 0xff00) + uVar10 * 0x10000) * 0x100 + (uVar10 >> 8 & 0xff00) +
                   (uVar10 >> 0x18);
        }
        if (uVar11 != puVar2[6]) {
          param_1[6] = (int)"incorrect data check";
          goto LAB_0086a1b3;
        }
        uVar10 = 0;
        puVar12 = (undefined1 *)0x0;
      }
      *puVar2 = 0x19;
    case 0x19: ;
      if ((puVar2[2] != 0) && (puVar2[4] != 0)) {
        for (; puVar12 < (undefined1 *)0x20; puVar12 = puVar12 + 8) {
          uVar9 = 0;
          if (uVar4 == 0) goto LAB_0086a213;
          uVar11 = *_Src;
          uVar4 = uVar4 - 1;
          _Src = (uint *)((int)_Src + 1);
          uVar10 = uVar10 + ((uint)(byte)uVar11 << ((byte)puVar12 & 0x1f));
          local_2c = uVar4;
        }
        if (uVar10 != puVar2[7]) {
          param_1[6] = (int)"incorrect length check";
          goto LAB_0086a1b3;
        }
        uVar10 = 0;
        puVar12 = (undefined1 *)0x0;
      }
      *puVar2 = 0x1a;
switchD_00868f17_caseD_1a: ;
      local_c = 1;
      uVar9 = uVar4;
      goto LAB_0086a213;
    case 0x1a: ;
      goto switchD_00868f17_caseD_1a;
    case 0x1b: ;
      local_c = -3;
      goto LAB_0086a213;
    case 0x1c: ;
      goto switchD_00868f17_caseD_1c;
    }
    uVar11 = *puVar2;
    if (0x1c < uVar11) {
      return -2;
    }
  } while( true );
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1f
#undef local_1e
#undef local_1d
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
