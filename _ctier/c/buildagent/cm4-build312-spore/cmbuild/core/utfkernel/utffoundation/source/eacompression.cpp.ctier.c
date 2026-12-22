/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0092c510 @ 0x0092c510 (SporeApp(V2).c:830337) [frame]
int FUN_0092c510(char *param_1, undefined1 *param_2, int param_3, uint param_4, void *param_5, int param_6)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  char cVar14;
  uint uVar15;
  char *pcVar16;
  uint uVar17;
  undefined1 *_Src;
  char *pcVar18;
  undefined1 *puVar19;
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
  
  uVar15 = 0;
  local_28 = 0;
  memset(param_5,-1,0x40000);
  uVar5 = param_3 - 4;
  pcVar18 = param_1;
  puVar19 = param_2;
  _Src = param_2;
joined_r0x0092c54a: ;
  do {
    if ((int)uVar5 < 0) {
      uVar5 = uVar15 + 4 + uVar5;
      while (3 < uVar5) {
        uVar15 = uVar5 & 0xfffffffc;
        if (0x70 < (int)uVar15) {
          uVar15 = 0x70;
        }
        uVar5 = uVar5 - uVar15;
        if (param_1 != (char *)0x0) {
          *pcVar18 = (char)(uVar15 >> 2) + -0x21;
          memcpy(pcVar18 + 1,_Src,uVar15);
        }
        _Src = _Src + uVar15;
        pcVar18 = pcVar18 + uVar15 + 1;
      }
      if (param_1 != (char *)0x0) {
        *pcVar18 = (char)uVar5 + -4;
      }
      pcVar18 = pcVar18 + 1;
      if (uVar5 != 0) {
        if (param_1 != (char *)0x0) {
          memcpy(pcVar18,_Src,uVar5);
        }
        pcVar18 = pcVar18 + uVar5;
      }
      return (int)pcVar18 - (int)param_1;
    }
    local_14 = 0;
    local_2c = 2;
    local_1c = 2;
    local_18 = uVar5;
    if (0x403 < (int)uVar5) {
      local_18 = 0x404;
    }
    uVar6 = (uint)CONCAT11(*puVar19,puVar19[2]) ^ (uint)(byte)puVar19[1] << 4;
    uVar17 = *(uint *)((int)param_5 + uVar6 * 4);
    uVar7 = (int)puVar19 - (int)param_2;
    uVar8 = uVar7 - param_4 & ((int)(uVar7 - param_4) < 1) - 1;
    uVar11 = uVar17;
    if ((int)uVar8 <= (int)uVar17) {
      do {
        pcVar16 = param_2 + uVar11;
        if ((puVar19[local_2c] == pcVar16[local_2c]) && (uVar9 = 0, local_18 != 0)) {
          iVar12 = (int)puVar19 - (int)pcVar16;
          do {
            pcVar2 = pcVar16 + iVar12;
            cVar3 = *pcVar16;
            pcVar16 = pcVar16 + 1;
            if (*pcVar2 != cVar3) break;
            uVar9 = uVar9 + 1;
          } while (uVar9 < local_18);
          uVar15 = local_28;
          if (local_2c < uVar9) {
            uVar1 = iVar12 - 1;
            if ((uVar1 < 0x400) && (uVar9 < 0xb)) {
              uVar13 = 2;
            }
            else if ((0x3fff < uVar1) || (uVar13 = 3, 0x43 < uVar9)) {
              uVar13 = 4;
            }
            if (((local_2c - local_1c) + 4 < (uVar9 - uVar13) + 4) &&
               (local_2c = uVar9, local_1c = uVar13, local_14 = uVar1, 0x403 < uVar9)) break;
          }
        }
        uVar11 = *(uint *)(param_6 + (uVar11 & param_4) * 4);
      } while ((int)uVar8 <= (int)uVar11);
      if ((local_1c < local_2c) && (3 < (int)uVar5)) {
        while (3 < uVar15) {
          uVar17 = uVar15 & 0xfffffffc;
          if (0x70 < (int)uVar17) {
            uVar17 = 0x70;
          }
          uVar15 = uVar15 - uVar17;
          if (param_1 != (char *)0x0) {
            *pcVar18 = (char)(uVar17 >> 2) + -0x21;
            memcpy(pcVar18 + 1,_Src,uVar17);
          }
          _Src = _Src + uVar17;
          pcVar18 = pcVar18 + uVar17 + 1;
          local_28 = uVar15;
        }
        cVar3 = (char)local_2c;
        cVar14 = (char)uVar15;
        cVar10 = (char)local_14;
        if (local_1c == 2) {
          if (param_1 == (char *)0x0) {
            pcVar18 = pcVar18 + 2;
          }
          else {
            *pcVar18 = ((byte)(local_14 >> 3) & 0xe0) + (cVar3 + -3) * '\x04' + cVar14;
            pcVar18[1] = cVar10;
            pcVar18 = pcVar18 + 2;
          }
        }
        else {
          cVar4 = (char)(local_14 >> 8);
          if (local_1c == 3) {
            if (param_1 == (char *)0x0) {
              pcVar18 = pcVar18 + 3;
            }
            else {
              *pcVar18 = cVar3 + '|';
              pcVar18[1] = cVar4 + cVar14 * '@';
              pcVar18[2] = cVar10;
              pcVar18 = pcVar18 + 3;
            }
          }
          else if (param_1 == (char *)0x0) {
            pcVar18 = pcVar18 + 4;
          }
          else {
            *pcVar18 = ((byte)(local_2c - 5 >> 6) & 0xfc) + ((byte)(local_14 >> 0xc) & 0xf0) +
                       cVar14 + -0x40;
            pcVar18[1] = cVar4;
            pcVar18[2] = cVar10;
            pcVar18[3] = cVar3 + -5;
            pcVar18 = pcVar18 + 4;
          }
        }
        if (uVar15 != 0) {
          if (param_1 != (char *)0x0) {
            memcpy(pcVar18,_Src,uVar15);
          }
          pcVar18 = pcVar18 + uVar15;
          local_28 = 0;
        }
        uVar15 = 0;
        if (0 < (int)local_2c) {
          local_14 = local_2c;
          do {
            uVar15 = (uint)CONCAT11(*puVar19,puVar19[2]) ^ (uint)(byte)puVar19[1] << 4;
            puVar19 = puVar19 + 1;
            *(undefined4 *)(param_6 + (uVar7 & param_4) * 4) =
                 *(undefined4 *)((int)param_5 + uVar15 * 4);
            *(uint *)((int)param_5 + uVar15 * 4) = uVar7;
            uVar7 = uVar7 + 1;
            local_14 = local_14 - 1;
            uVar15 = local_28;
          } while (local_14 != 0);
        }
        uVar5 = uVar5 - local_2c;
        _Src = puVar19;
        goto joined_r0x0092c54a;
      }
    }
    uVar15 = uVar15 + 1;
    *(uint *)(param_6 + (uVar7 & param_4) * 4) = uVar17;
    puVar19 = puVar19 + 1;
    uVar5 = uVar5 - 1;
    *(uint *)((int)param_5 + uVar6 * 4) = uVar7;
    local_28 = uVar15;
  } while( true );
}
#undef local_2c
#undef local_28
#undef local_1c
#undef local_18
#undef local_14

// FUN_0092c8e0 @ 0x0092c8e0 (SporeApp(V2).c:830532)
int FUN_0092c8e0(undefined2 *param_1, undefined4 param_2, undefined1 *param_3, uint param_4, uint param_5_)
{
  byte param_5 = (byte)param_5_;
  ushort uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int local_4;
  
  uVar1 = 0x10fb;
  local_4 = 3;
  uVar5 = 0x1ffff;
  if (0xffffff < (int)param_4) {
    uVar1 = 0x90fb;
    local_4 = 4;
  }
  if ((param_5 & 1) == 0) {
    uVar1 = uVar1 | 0x4000;
    uVar5 = 0x3fff;
  }
  pvVar2 = (void *)DoAllocateBuckets_e68c90(0x40000,"EACompression/HashTable/uint[]",0);
  iVar3 = DoAllocateBuckets_e68c90((uVar5 + 1) * 4,"EACompression/Link/uint[]",0);
  if (param_1 == (undefined2 *)0x0) {
    iVar4 = FUN_0092c510((char *)0x0,param_3,param_4,uVar5,pvVar2,iVar3);
  }
  else {
    *param_1 = CONCAT11((char)uVar1,(char)(uVar1 >> 8));
    EA_Util_WriteToBigEndian((uint *)(param_1 + 1),param_4,local_4);
    iVar4 = FUN_0092c510((char *)(local_4 + 2 + (int)param_1),param_3,param_4,uVar5,pvVar2,iVar3);
  }
  FUN_00f47380((int)pvVar2);
  FUN_00f47380(iVar3);
  return iVar4 + 2 + local_4;
}

// FUN_0092ca60 @ 0x0092ca60 (SporeApp(V2).c:830590)
uint FUN_0092ca60(ushort *param_1, undefined4 param_2, byte *param_3, uint param_4)
{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  if ((CONCAT11((char)uVar1,(char)(uVar1 >> 8)) & 0x1fff) == 0x10fb) {
    uVar2 = EA_Util_ReadFromBigEndian((uint *)(param_1 + 1),4 - (uint)((uVar1 & 0x80) != 0x80));
    if (param_3 == (byte *)0x0) {
      return uVar2;
    }
    if (uVar2 <= param_4) {
      uVar2 = FUN_0092c340(param_3,param_4,(byte *)param_1);
      return uVar2;
    }
  }
  return 0xffffffff;
}

// FUN_0092cad0 @ 0x0092cad0 (SporeApp(V2).c:830612)
bool FUN_0092cad0(undefined2 *param_1)
{
  return (CONCAT11((char)*param_1,(char)((ushort)*param_1 >> 8)) & 0x1fff) == 0x10fb;
}
