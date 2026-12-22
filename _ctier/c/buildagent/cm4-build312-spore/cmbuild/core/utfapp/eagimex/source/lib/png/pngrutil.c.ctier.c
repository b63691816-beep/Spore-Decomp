/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// png_reset_crc_241040 @ 0x00872210 (SporeApp(V2).c:694566)
void png_reset_crc_241040(int *param_1, uint *param_2, uint param_3)
{
  if (param_1 != (int *)0x0) {
    png_read_data(param_1);
    png_info_init((int)param_1,param_2,param_3);
  }
  return;
}

// FUN_00872240 @ 0x00872240 (SporeApp(V2).c:694578) [code_label]
bool FUN_00872240(int *param_1)
{
  extern uint LAB_00872270();
  bool bVar1;
  
  bVar1 = true;
  if ((*(byte *)(param_1 + 0x47) & 0x20) == 0) {
    if ((param_1[0x1b] & 0x800U) == 0) goto LAB_00872270;
  }
  else if ((param_1[0x1b] & 0x300U) != 0x300) goto LAB_00872270;
  bVar1 = false;
LAB_00872270: ;
  png_read_data(param_1);
  if (!bVar1) {
    return false;
  }
  return ((((uint)param_1 & 0xff) * 0x100 + ((uint)param_1 >> 8 & 0xff)) * 0x100 +
         ((uint)param_1 >> 0x10 & 0xff)) * 0x100 + ((uint)param_1 >> 0x18) != param_1[0x44];
}

// png_check_chunk_name_267e70 @ 0x00872620 (SporeApp(V2).c:694719)
void png_check_chunk_name_267e70(int *param_1, byte *param_2)
{
  byte bVar1;
  
  bVar1 = *param_2;
  if (((((((0x40 < bVar1) && (bVar1 < 0x7b)) && ((bVar1 < 0x5b || (0x60 < bVar1)))) &&
        ((bVar1 = param_2[1], 0x40 < bVar1 && (bVar1 < 0x7b)))) &&
       ((bVar1 < 0x5b || (0x60 < bVar1)))) &&
      ((((bVar1 = param_2[2], 0x40 < bVar1 && (bVar1 < 0x7b)) && ((bVar1 < 0x5b || (0x60 < bVar1))))
       && ((bVar1 = param_2[3], 0x40 < bVar1 && (bVar1 < 0x7b)))))) &&
     ((bVar1 < 0x5b || (0x60 < bVar1)))) {
    return;
  }
  png_chunk_warning(param_1,"invalid chunk type");
  return;
}

// png_read_rows @ 0x00872680 (SporeApp(V2).c:694739) [ci_lift, ret_tailcall, unknown_ret]
undefined4 png_read_rows_ghidra(int param_1, byte *param_2, uint param_3)
{
  size_t _Size;
  uint _Size_00;
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *_Src;
  uint local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if (param_3 == 0xff) {
    bVar2 = *(byte *)(param_1 + 0x10b);
    if (bVar2 < 8) {
      _Size = (uint)bVar2 * *(int *)(param_1 + 200) + 7 >> 3;
    }
    else {
      _Size = (uint)(bVar2 >> 3) * *(int *)(param_1 + 200);
    }
    return (undefined4)memcpy(param_2,(void *)(*(int *)(param_1 + 0xec) + 1),_Size);
  }
  bVar2 = *(byte *)(param_1 + 0x10b);
  _Src = (byte *)(*(int *)(param_1 + 0xec) + 1);
  if (bVar2 == 1) {
    iVar3 = *(int *)(param_1 + 200);
    local_10 = 0x80;
    if ((*(uint *)(param_1 + 0x70) & 0x10000) == 0) {
      iVar1 = 7;
      local_4 = 0;
      local_8 = -1;
      iVar4 = iVar1;
    }
    else {
      iVar1 = 0;
      local_4 = 7;
      local_8 = 1;
      iVar4 = iVar1;
    }
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      if ((local_10 & param_3) != 0) {
        bVar2 = (byte)iVar1;
        *param_2 = (byte)(0x7f7f >> (7 - bVar2 & 0x1f)) & *param_2 |
                   (*_Src >> (bVar2 & 0x1f) & 1) << (bVar2 & 0x1f);
      }
      if (iVar1 == local_4) {
        _Src = _Src + 1;
        param_2 = param_2 + 1;
        iVar1 = iVar4;
      }
      else {
        iVar1 = iVar1 + local_8;
      }
      if (local_10 == 1) {
        local_10 = 0x80;
      }
      else {
        local_10 = (int)local_10 >> 1;
      }
    }
  }
  else if (bVar2 == 2) {
    local_c = *(int *)(param_1 + 200);
    local_10 = 0x80;
    if ((*(uint *)(param_1 + 0x70) & 0x10000) == 0) {
      iVar3 = 6;
      local_4 = 0;
      local_8 = -2;
    }
    else {
      iVar3 = 0;
      local_4 = 6;
      local_8 = 2;
    }
    iVar1 = iVar3;
    if (local_c != 0) {
      do {
        if ((local_10 & param_3) != 0) {
          bVar2 = (byte)iVar1;
          *param_2 = (byte)(0x3f3f >> (6 - bVar2 & 0x1f)) & *param_2 |
                     (*_Src >> (bVar2 & 0x1f) & 3) << (bVar2 & 0x1f);
        }
        if (iVar1 == local_4) {
          _Src = _Src + 1;
          param_2 = param_2 + 1;
          iVar1 = iVar3;
        }
        else {
          iVar1 = iVar1 + local_8;
        }
        if (local_10 == 1) {
          local_10 = 0x80;
        }
        else {
          local_10 = (int)local_10 >> 1;
        }
        local_c = local_c + -1;
      } while (local_c != 0);
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else if (bVar2 == 4) {
    local_4 = *(int *)(param_1 + 200);
    local_10 = 0x80;
    if ((*(uint *)(param_1 + 0x70) & 0x10000) == 0) {
      iVar3 = 4;
      local_c = 0;
      local_8 = -4;
    }
    else {
      iVar3 = 0;
      local_c = 4;
      local_8 = 4;
    }
    iVar1 = iVar3;
    if (local_4 != 0) {
      do {
        if ((local_10 & param_3) != 0) {
          bVar2 = (byte)iVar1;
          *param_2 = (byte)(0xf0f >> (4 - bVar2 & 0x1f)) & *param_2 |
                     (*_Src >> (bVar2 & 0x1f) & 0xf) << (bVar2 & 0x1f);
        }
        if (iVar1 == local_c) {
          _Src = _Src + 1;
          param_2 = param_2 + 1;
          iVar1 = iVar3;
        }
        else {
          iVar1 = iVar1 + local_8;
        }
        if (local_10 == 1) {
          local_10 = 0x80;
        }
        else {
          local_10 = (int)local_10 >> 1;
        }
        local_4 = local_4 + -1;
      } while (local_4 != 0);
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    local_10 = *(int *)(param_1 + 200);
    _Size_00 = (uint)(bVar2 >> 3);
    bVar2 = 0x80;
    if (local_10 != 0) {
      do {
        if (((byte)param_3 & bVar2) != 0) {
          memcpy(param_2,_Src,_Size_00);
        }
        _Src = _Src + _Size_00;
        param_2 = param_2 + _Size_00;
        if (bVar2 == 1) {
          bVar2 = 0x80;
        }
        else {
          bVar2 = bVar2 >> 1;
        }
        local_10 = local_10 + -1;
      } while (local_10 != 0);
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// png_do_read_transformations @ 0x00872970 (SporeApp(V2).c:694911) [frame]
void png_do_read_transformations(uint param_1)
{
  GHIDRA_FRAME(0x40);
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  void *_Src;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  void *_Dst;
  byte *pbVar13;
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_34 GHIDRA_FVAR(byte *, 0x34)
#define local_30 GHIDRA_FVAR(byte *, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FARR(uint, [2], 0x24)
#define local_1c GHIDRA_FARR(uint, [7], 0x1c)
  
  uVar4 = param_1;
  iVar5 = *(int *)(param_1 + 0xec) + 1;
  uVar10 = *(uint *)(param_1 + 0x70);
  puVar1 = (uint *)(param_1 + 0x100);
  local_1c[0] = 8;
  local_1c[1] = 8;
  local_1c[2] = 4;
  local_1c[3] = 4;
  local_1c[4] = 2;
  local_1c[5] = 2;
  local_1c[6] = 1;
  if ((iVar5 != 0) && (puVar1 != (uint *)0x0)) {
    uVar3 = local_1c[*(byte *)(param_1 + 0x124)];
    uVar8 = *puVar1;
    bVar2 = *(byte *)(param_1 + 0x10b);
    uVar7 = uVar8 * uVar3;
    if (bVar2 == 1) {
      local_34 = (byte *)((uVar8 - 1 >> 3) + iVar5);
      pbVar13 = (byte *)((uVar7 - 1 >> 3) + iVar5);
      if ((uVar10 & 0x10000) == 0) {
        pbVar6 = (byte *)(7 - (uVar8 - 1 & 7));
        pbVar11 = (byte *)(7 - (uVar7 - 1 & 7));
        local_30 = (byte *)0x0;
        local_2c = 7;
        local_40 = 1;
      }
      else {
        pbVar6 = (byte *)(uVar8 - 1 & 7);
        pbVar11 = (byte *)(uVar7 - 1 & 7);
        local_30 = (byte *)0x7;
        local_2c = 0;
        local_40 = -1;
      }
      local_28 = 0;
      if (uVar8 != 0) {
        do {
          bVar2 = *local_34;
          local_24[0] = uVar3;
          if (0 < (int)uVar3) {
            do {
              *pbVar13 = (byte)(0x7f7f >> (7 - (byte)pbVar11 & 0x1f)) & *pbVar13 |
                         (bVar2 >> ((byte)pbVar6 & 0x1f) & 1) << ((byte)pbVar11 & 0x1f);
              if (pbVar11 == (byte *)local_2c) {
                pbVar13 = pbVar13 + -1;
                pbVar11 = local_30;
              }
              else {
                pbVar11 = (byte *)((int)pbVar11 + local_40);
              }
              local_24[0] = local_24[0] - 1;
            } while (local_24[0] != 0);
          }
          if (pbVar6 == (byte *)local_2c) {
            local_34 = local_34 + -1;
            pbVar6 = local_30;
          }
          else {
            pbVar6 = (byte *)((int)pbVar6 + local_40);
          }
          local_28 = local_28 + 1;
        } while (local_28 < *puVar1);
      }
    }
    else if (bVar2 == 2) {
      local_30 = (byte *)((uVar8 - 1 >> 2) + iVar5);
      pbVar13 = (byte *)((uVar7 - 1 >> 2) + iVar5);
      if ((uVar10 & 0x10000) == 0) {
        uVar10 = (3 - (uVar8 - 1 & 3)) * 2;
        uVar12 = (3 - (uVar7 - 1 & 3)) * 2;
        local_2c = 0;
        uVar9 = 6;
        local_34 = (byte *)0x2;
      }
      else {
        uVar10 = uVar8 * 2 - 1 & 6;
        uVar12 = uVar7 * 2 - 1 & 6;
        local_2c = 6;
        uVar9 = 0;
        local_34 = (byte *)0xfffffffe;
      }
      local_28 = 0;
      if (uVar8 != 0) {
        do {
          bVar2 = *local_30;
          local_24[0] = uVar3;
          if (0 < (int)uVar3) {
            do {
              *pbVar13 = (byte)(0x3f3f >> (6 - (byte)uVar12 & 0x1f)) & *pbVar13 |
                         (bVar2 >> ((byte)uVar10 & 0x1f) & 3) << ((byte)uVar12 & 0x1f);
              if (uVar12 == uVar9) {
                pbVar13 = pbVar13 + -1;
                uVar12 = local_2c;
              }
              else {
                uVar12 = uVar12 + (int)local_34;
              }
              local_24[0] = local_24[0] - 1;
            } while (local_24[0] != 0);
          }
          if (uVar10 == uVar9) {
            local_30 = local_30 + -1;
            uVar10 = local_2c;
          }
          else {
            uVar10 = uVar10 + (int)local_34;
          }
          local_28 = local_28 + 1;
        } while (local_28 < *puVar1);
      }
    }
    else if (bVar2 == 4) {
      local_30 = (byte *)((uVar8 - 1 >> 1) + iVar5);
      pbVar13 = (byte *)((uVar7 - 1 >> 1) + iVar5);
      if ((uVar10 & 0x10000) == 0) {
        pbVar6 = (byte *)((uVar8 - 1 & 1) * -4 + 4);
        pbVar11 = (byte *)((uVar7 - 1 & 1) * -4 + 4);
        uVar10 = 4;
        local_34 = (byte *)0x0;
        local_2c = 4;
      }
      else {
        pbVar6 = (byte *)(uVar8 * -4 - 1 & 4);
        pbVar11 = (byte *)(uVar7 * -4 - 1 & 4);
        local_34 = (byte *)0x4;
        uVar10 = 0;
        local_2c = -4;
      }
      local_24[0] = 0;
      if (uVar8 != 0) {
        do {
          bVar2 = *local_30;
          local_28 = uVar3;
          if (0 < (int)uVar3) {
            do {
              *pbVar13 = (byte)(0xf0f >> (4 - (byte)pbVar11 & 0x1f)) & *pbVar13 |
                         (bVar2 >> ((byte)pbVar6 & 0x1f) & 0xf) << ((byte)pbVar11 & 0x1f);
              if (pbVar11 == (byte *)uVar10) {
                pbVar13 = pbVar13 + -1;
                pbVar11 = local_34;
              }
              else {
                pbVar11 = (byte *)((int)pbVar11 + local_2c);
              }
              local_28 = local_28 - 1;
            } while (local_28 != 0);
          }
          if (pbVar6 == (byte *)uVar10) {
            local_30 = local_30 + -1;
            pbVar6 = local_34;
          }
          else {
            pbVar6 = (byte *)((int)pbVar6 + local_2c);
          }
          local_24[0] = local_24[0] + 1;
        } while (local_24[0] < *puVar1);
      }
    }
    else {
      uVar10 = (uint)(bVar2 >> 3);
      _Src = (void *)((uVar8 - 1) * uVar10 + iVar5);
      _Dst = (void *)((uVar7 - 1) * uVar10 + iVar5);
      param_1 = 0;
      if (uVar8 != 0) {
        do {
          memcpy(local_24,_Src,uVar10);
          uVar8 = uVar3;
          if (0 < (int)uVar3) {
            do {
              memcpy(_Dst,local_24,uVar10);
              _Dst = (void *)((int)_Dst - uVar10);
              uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
          }
          param_1 = param_1 + 1;
          _Src = (void *)((int)_Src - uVar10);
        } while (param_1 < *puVar1);
      }
    }
    bVar2 = *(byte *)(uVar4 + 0x10b);
    *puVar1 = uVar7;
    if (7 < bVar2) {
      *(uint *)(uVar4 + 0x104) = (bVar2 >> 3) * uVar7;
      return;
    }
    *(uint *)(uVar4 + 0x104) = bVar2 * uVar7 + 7 >> 3;
  }
  return;
}
#undef local_40
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c

// png_read_filter_row_2685d0 @ 0x00872dc0 (SporeApp(V2).c:695128)
void png_read_filter_row_2685d0(int param_1, int param_2, byte *param_3, byte *param_4, byte *param_5)
{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  int local_10;
  int local_c;
  
  switch((int)(param_5)) {
  case 0x0: ;
    break;
  case 0x1: ;
    uVar3 = (int)(*(byte *)(param_2 + 0xb) + 7) >> 3;
    pbVar10 = param_3 + uVar3;
    if (uVar3 < *(uint *)(param_2 + 4)) {
      pbVar8 = pbVar10 + -uVar3;
      iVar4 = *(uint *)(param_2 + 4) - uVar3;
      do {
        *pbVar10 = *pbVar10 + *pbVar8;
        pbVar10 = pbVar10 + 1;
        pbVar8 = pbVar8 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      return;
    }
    break;
  case 0x2: ;
    uVar3 = *(uint *)(param_2 + 4);
    uVar5 = 0;
    if (uVar3 != 0) {
      do {
        *param_3 = *param_3 + param_4[uVar5];
        uVar5 = uVar5 + 1;
        param_3 = param_3 + 1;
      } while (uVar5 < uVar3);
      return;
    }
    break;
  case 0x3: ;
    iVar4 = (int)(*(byte *)(param_2 + 0xb) + 7) >> 3;
    iVar6 = *(int *)(param_2 + 4) - iVar4;
    pbVar10 = param_3;
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pbVar10 = *pbVar10 + (*param_4 >> 1);
      param_4 = param_4 + 1;
      pbVar10 = pbVar10 + 1;
    }
    if (iVar6 != 0) {
      do {
        *pbVar10 = *pbVar10 + (char)(((uint)*param_3 + (uint)*param_4) / 2);
        param_3 = param_3 + 1;
        param_4 = param_4 + 1;
        pbVar10 = pbVar10 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      return;
    }
    break;
  case 0x4: ;
    iVar4 = (int)(*(byte *)(param_2 + 0xb) + 7) >> 3;
    local_c = *(int *)(param_2 + 4) - iVar4;
    param_5 = param_3;
    pbVar10 = param_4;
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      *param_5 = *param_5 + *pbVar10;
      pbVar10 = pbVar10 + 1;
      param_5 = param_5 + 1;
    }
    if (local_c != 0) {
      do {
        bVar7 = *param_3;
        bVar1 = *pbVar10;
        param_3 = param_3 + 1;
        bVar2 = *param_4;
        param_4 = param_4 + 1;
        iVar4 = (uint)bVar1 - (uint)bVar2;
        pbVar10 = pbVar10 + 1;
        iVar6 = (uint)bVar7 - (uint)bVar2;
        local_10 = iVar4;
        if (iVar4 < 0) {
          local_10 = -iVar4;
        }
        iVar9 = iVar6;
        if (iVar6 < 0) {
          iVar9 = -iVar6;
        }
        iVar4 = iVar4 + iVar6;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (((iVar9 < local_10) || (iVar4 < local_10)) && (bVar7 = bVar2, iVar9 <= iVar4)) {
          bVar7 = bVar1;
        }
        *param_5 = *param_5 + bVar7;
        param_5 = param_5 + 1;
        local_c = local_c + -1;
      } while (local_c != 0);
      return;
    }
    break;
  default: ;
    png_set_pHYs(param_1,"Ignoring bad adaptive filter type");
    *param_3 = 0;
  }
  return;
}

// png_read_start_row_268790 @ 0x00872f90 (SporeApp(V2).c:695245) [frame]
void png_read_start_row_268790(int *param_1)
{
  GHIDRA_FRAME(0x38);
  byte bVar1;
  char cVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
#define local_38 GHIDRA_FARR(uint, [14], 0x38)
  
  local_38[7] = 0;
  local_38[8] = 4;
  local_38[9] = 0;
  local_38[10] = 2;
  local_38[0xb] = 0;
  local_38[0xc] = 1;
  local_38[0xd] = 0;
  local_38[0] = 8;
  local_38[1] = 8;
  local_38[2] = 4;
  local_38[3] = 4;
  local_38[4] = 2;
  local_38[5] = 2;
  local_38[6] = 1;
  param_1[0x1e] = 0;
  FUN_00871010(param_1);
  if (*(char *)((int)param_1 + 0x123) == '\0') {
    iVar6 = param_1[0x32];
    param_1[0x34] = param_1[0x33];
    param_1[0x38] = iVar6;
    param_1[0x37] = param_1[0x36] + 1;
  }
  else {
    if ((*(byte *)(param_1 + 0x1c) & 2) == 0) {
      param_1[0x34] = param_1[0x33] + 7U >> 3;
    }
    else {
      param_1[0x34] = param_1[0x33];
    }
    iVar6 = param_1[0x32];
    uVar3 = ((iVar6 - local_38[*(byte *)(param_1 + 0x49) + 7]) + -1 +
            local_38[*(byte *)(param_1 + 0x49)]) / local_38[*(byte *)(param_1 + 0x49)];
    bVar1 = *(byte *)((int)param_1 + 0x129);
    param_1[0x38] = uVar3;
    if (bVar1 < 8) {
      param_1[0x37] = (bVar1 * uVar3 + 7 >> 3) + 1;
    }
    else {
      param_1[0x37] = (bVar1 >> 3) * uVar3 + 1;
    }
  }
  uVar5 = param_1[0x1c];
  uVar3 = (uint)*(byte *)((int)param_1 + 0x129);
  if (((uVar5 & 4) != 0) && (*(byte *)((int)param_1 + 0x127) < 8)) {
    uVar3 = 8;
  }
  if ((uVar5 & 0x1000) != 0) {
    cVar2 = *(char *)((int)param_1 + 0x126);
    if (cVar2 == '\x03') {
      uVar3 = (uint)(*(short *)((int)param_1 + 0x11a) != 0) * 8 + 0x18;
    }
    else if (cVar2 == '\0') {
      if (uVar3 < 8) {
        uVar3 = 8;
      }
      if (*(short *)((int)param_1 + 0x11a) != 0) {
        uVar3 = uVar3 * 2;
      }
    }
    else if ((cVar2 == '\x02') && (*(short *)((int)param_1 + 0x11a) != 0)) {
      uVar3 = (uVar3 * 4) / 3;
    }
  }
  if ((uVar5 & 0x8000) != 0) {
    cVar2 = *(char *)((int)param_1 + 0x126);
    if (cVar2 == '\x03') {
      uVar3 = 0x20;
    }
    else if (cVar2 == '\0') {
      uVar3 = ((8 < uVar3) - 1 & 0xfffffff0) + 0x20;
    }
    else if (cVar2 == '\x02') {
      uVar3 = ((0x20 < uVar3) - 1 & 0xffffffe0) + 0x40;
    }
  }
  if ((uVar5 & 0x4000) != 0) {
    if ((((*(short *)((int)param_1 + 0x11a) == 0) || ((uVar5 & 0x1000) == 0)) &&
        ((uVar5 & 0x8000) == 0)) && (cVar2 = *(char *)((int)param_1 + 0x126), cVar2 != '\x04')) {
      if ((int)uVar3 < 9) {
        uVar3 = (uint)(cVar2 == '\x06') * 8 + 0x18;
      }
      else {
        uVar3 = ((cVar2 != '\x06') - 1 & 0x10) + 0x30;
      }
    }
    else {
      uVar3 = ((0x10 < (int)uVar3) - 1 & 0xffffffe0) + 0x40;
    }
  }
  if (((uVar5 & 0x100000) != 0) &&
     (uVar5 = (uint)*(byte *)((int)param_1 + 0x65) * (uint)*(byte *)(param_1 + 0x19),
     uVar5 - uVar3 != 0 && (int)uVar3 <= (int)uVar5)) {
    uVar3 = uVar5;
  }
  uVar5 = iVar6 + 7U & 0xfffffff8;
  if ((int)uVar3 < 8) {
    uVar5 = uVar3 * uVar5 + 7 >> 3;
  }
  else {
    uVar5 = (uVar3 >> 3) * uVar5;
  }
  pvVar4 = png_warning_240e10(param_1,((int)(uVar3 + 7) >> 3) + 0x41 + uVar5);
  param_1[0x94] = (int)pvVar4;
  param_1[0x3b] = (int)pvVar4 + 0x20;
  if (param_1[0x36] == -1) {
    FUN_0086b250(param_1,"Row has too many bytes to allocate in memory.");
  }
  pvVar4 = png_warning_240e10(param_1,param_1[0x36] + 1);
  param_1[0x3a] = (int)pvVar4;
  png_memset_check_267be0(param_1,pvVar4,0,param_1[0x36] + 1);
  param_1[0x1b] = param_1[0x1b] | 0x40;
  return;
}
#undef local_38

// C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data @ 0x008732d0 (SporeApp(V2).c:695386) [regvars]
undefined4 C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(int *param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  undefined3 extraout_var;
  
  uVar1 = param_1[0x2c];
  for (; uVar1 < param_2; param_2 = param_2 - uVar1) {
    uVar2 = param_1[0x2c];
    puVar3 = (uint *)param_1[0x2b];
    png_read_data(param_1);
    png_info_init((int)param_1,puVar3,uVar2);
  }
  if (param_2 != 0) {
    puVar3 = (uint *)param_1[0x2b];
    png_read_data(param_1);
    png_info_init((int)param_1,puVar3,param_2);
  }
  bVar4 = FUN_00872240(param_1);
  if (CONCAT31(extraout_var,bVar4) != 0) {
    if ((((*(byte *)(param_1 + 0x47) & 0x20) == 0) || ((param_1[0x1b] & 0x200U) != 0)) &&
       (((*(byte *)(param_1 + 0x47) & 0x20) != 0 || ((param_1[0x1b] & 0x400U) == 0)))) {
      png_chunk_warning(param_1,"CRC error");
      return 1;
    }
    png_chunk_warning_240e80((int)param_1,"CRC error");
    return 1;
  }
  return 0;
}

// png_handle_PLTE_268d40 @ 0x00873560 (SporeApp(V2).c:695498) [code_label, frame]
void png_handle_PLTE_268d40(int *param_1, int param_2, uint param_3)
{
  GHIDRA_FRAME(0x308);
  extern uint LAB_008735b6();
  uint uVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  undefined1 *puVar5;
  char *pcVar6;
#define local_304 GHIDRA_FVAR(undefined1, 0x304)
#define local_303 GHIDRA_FVAR(undefined1, 0x303)
#define local_302 GHIDRA_FVAR(undefined1, 0x302)
#define local_300 GHIDRA_FARR(undefined1, [2], 0x300)
#define local_2fe GHIDRA_FARR(undefined1, [766], 0x2fe)
  
  uVar1 = param_1[0x1a];
  if ((uVar1 & 1) == 0) {
    pcVar6 = "Missing IHDR before PLTE";
  }
  else {
    if ((uVar1 & 4) != 0) {
      png_set_pHYs((int)param_1,"Invalid PLTE after IDAT");
      C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
      return;
    }
    if ((uVar1 & 2) == 0) goto LAB_008735b6;
    pcVar6 = "Duplicate PLTE chunk";
  }
  FUN_0086b250(param_1,pcVar6);
LAB_008735b6: ;
  param_1[0x1a] = param_1[0x1a] | 2;
  if ((*(byte *)((int)param_1 + 0x126) & 2) == 0) {
    png_set_pHYs((int)param_1,"Ignoring PLTE chunk in grayscale PNG");
    C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
    return;
  }
  if ((0x300 < param_3) || (param_3 != (param_3 / 3) * 3)) {
    if (*(byte *)((int)param_1 + 0x126) != 3) {
      png_set_pHYs((int)param_1,"Invalid palette chunk");
      C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
      return;
    }
    FUN_0086b250(param_1,"Invalid palette chunk");
  }
  iVar2 = (int)param_3 / 3;
  if (0 < iVar2) {
    puVar5 = local_2fe;
    iVar4 = iVar2;
    do {
      png_read_data(param_1);
      png_info_init((int)param_1,(uint *)&local_304,3);
      puVar5[-2] = local_304;
      puVar5[-1] = local_303;
      *puVar5 = local_302;
      puVar5 = puVar5 + 3;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,0);
  FUN_00876670(param_1,param_2,local_300,iVar2);
  if (((*(char *)((int)param_1 + 0x126) == '\x03') && (param_2 != 0)) &&
     ((*(byte *)(param_2 + 8) & 0x10) != 0)) {
    uVar3 = (ushort)iVar2;
    if (uVar3 < *(ushort *)((int)param_1 + 0x11a)) {
      png_set_pHYs((int)param_1,"Truncating incorrect tRNS chunk length");
      *(ushort *)((int)param_1 + 0x11a) = uVar3;
    }
    if (uVar3 < *(ushort *)(param_2 + 0x16)) {
      png_set_pHYs((int)param_1,"Truncating incorrect info tRNS chunk length");
      *(ushort *)(param_2 + 0x16) = uVar3;
    }
  }
  return;
}
#undef local_304
#undef local_303
#undef local_302
#undef local_300
#undef local_2fe

// png_handle_PLTE @ 0x00873700 (SporeApp(V2).c:695575)
void png_handle_PLTE(int *param_1, undefined4 param_2, uint param_3)
{
  if (((param_1[0x1a] & 1U) == 0) || ((param_1[0x1a] & 4U) == 0)) {
    FUN_0086b250(param_1,"No image in file");
  }
  param_1[0x1a] = param_1[0x1a] | 0x18;
  if (param_3 != 0) {
    png_set_pHYs((int)param_1,"Incorrect IEND chunk length");
  }
  C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
  return;
}

// png_handle_gAMA_268f10 @ 0x00873750 (SporeApp(V2).c:695591)
void png_handle_gAMA_268f10(int *param_1, int param_2, uint param_3)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  FILE *pFVar4;
  uint uVar5;
  uint uVar6;
  char *_Format;
  
  piVar1 = param_1;
  uVar5 = param_1[0x1a];
  if ((uVar5 & 1) == 0) {
    FUN_0086b250(param_1,"Missing IHDR before gAMA");
  }
  else {
    if ((uVar5 & 4) != 0) {
      png_set_pHYs((int)param_1,"Invalid gAMA after IDAT");
      C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(piVar1,param_3);
      return;
    }
    if ((uVar5 & 2) != 0) {
      png_set_pHYs((int)param_1,"Out of place gAMA chunk");
    }
  }
  uVar5 = param_3;
  iVar2 = param_2;
  if (((param_2 != 0) && ((*(uint *)(param_2 + 8) & 1) != 0)) &&
     ((*(uint *)(param_2 + 8) & 0x800) == 0)) {
    png_set_pHYs((int)piVar1,"Duplicate gAMA chunk");
    C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(piVar1,param_3);
    return;
  }
  if (param_3 != 4) {
    png_set_pHYs((int)piVar1,"Incorrect gAMA chunk length");
    C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(piVar1,uVar5);
    return;
  }
  png_read_data(piVar1);
  png_info_init((int)piVar1,(uint *)&param_1,4);
  iVar3 = C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(piVar1,0);
  if (iVar3 == 0) {
    uVar6 = (uint)param_1 >> 0x10 & 0xff;
    uVar5 = (uint)param_1 >> 8 & 0xff;
    iVar3 = ((((uint)param_1 & 0xff) * 0x100 + uVar5) * 0x100 + uVar6) * 0x100 +
            ((uint)param_1 >> 0x18);
    if (iVar3 == 0) {
      png_set_pHYs((int)piVar1,"Ignoring gAMA chunk with gamma=0");
      return;
    }
    if (((iVar2 != 0) && ((*(uint *)(iVar2 + 8) & 0x800) != 0)) &&
       ((iVar3 < 45000 || (46000 < iVar3)))) {
      png_set_pHYs((int)piVar1,"Ignoring incorrect gAMA value when sRGB is also present");
      _Format = "gamma = (%d/100000)\n";
      pFVar4 = __iob_func();
      fprintf(pFVar4 + 2,_Format);
      return;
    }
    piVar1[0x57] = (int)((float)iVar3 * 1e-05);
    FUN_00876040(uVar5,uVar6,(int)piVar1,iVar2,(double)((float)iVar3 * 1e-05));
    FUN_008760c0((int)piVar1,iVar2,iVar3);
  }
  return;
}

// png_handle_pHYs @ 0x008738e0 (SporeApp(V2).c:695659) [frame]
void png_handle_pHYs(int *param_1, int param_2, uint param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  uint uVar3;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar3 = param_1[0x1a];
  local_4 = 0;
  if ((uVar3 & 1) == 0) {
    FUN_0086b250(param_1,"Missing IHDR before sBIT");
  }
  else {
    if ((uVar3 & 4) != 0) {
      png_set_pHYs((int)param_1,"Invalid sBIT after IDAT");
      C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
      return;
    }
    if ((uVar3 & 2) != 0) {
      png_set_pHYs((int)param_1,"Out of place sBIT chunk");
    }
  }
  if ((param_2 != 0) && ((*(byte *)(param_2 + 8) & 2) != 0)) {
    png_set_pHYs((int)param_1,"Duplicate sBIT chunk");
    C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
    return;
  }
  uVar3 = 3;
  if (*(char *)((int)param_1 + 0x126) != '\x03') {
    uVar3 = (uint)*(byte *)((int)param_1 + 0x12a);
  }
  if ((param_3 == uVar3) && (param_3 < 5)) {
    png_read_data(param_1);
    png_info_init((int)param_1,&local_4,uVar3);
    iVar2 = C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,0);
    if (iVar2 == 0) {
      piVar1 = param_1 + 0x5f;
      if ((*(byte *)((int)param_1 + 0x126) & 2) == 0) {
        *(undefined1 *)((int)param_1 + 0x17f) = (undefined1)local_4;
        *(undefined1 *)piVar1 = (undefined1)local_4;
        *(undefined1 *)((int)param_1 + 0x17d) = (undefined1)local_4;
        *(undefined1 *)((int)param_1 + 0x17e) = (undefined1)local_4;
        *(undefined1 *)(param_1 + 0x60) = GHIDRA_PART(uchar, local_4, 1);
        FUN_00876730((int)param_1,param_2,piVar1);
        return;
      }
      *(undefined1 *)((int)param_1 + 0x17d) = GHIDRA_PART(uchar, local_4, 1);
      *(undefined1 *)(param_1 + 0x60) = GHIDRA_PART(uchar, local_4, 3);
      *(undefined1 *)piVar1 = (undefined1)local_4;
      *(undefined1 *)((int)param_1 + 0x17e) = GHIDRA_PART(uchar, local_4, 2);
      FUN_00876730((int)param_1,param_2,piVar1);
      return;
    }
  }
  else {
    png_set_pHYs((int)param_1,"Incorrect sBIT chunk length");
    C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
  }
  return;
}
#undef local_4

// png_handle_bKGD @ 0x00873a60 (SporeApp(V2).c:695723) [frame]
void png_handle_bKGD(int *param_1, int param_2, uint param_3)
{
  GHIDRA_FRAME(0x80);
  int iVar1;
  int iVar2;
  FILE *pFVar3;
  uint uVar4;
  char *pcVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
  
  uVar4 = param_1[0x1a];
  if ((uVar4 & 1) == 0) {
    FUN_0086b250(param_1,"Missing IHDR before cHRM");
  }
  else {
    if ((uVar4 & 4) != 0) {
      png_set_pHYs((int)param_1,"Invalid cHRM after IDAT");
      C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
      return;
    }
    if ((uVar4 & 2) != 0) {
      png_set_pHYs((int)param_1,"Missing PLTE before cHRM");
    }
  }
  if (((param_2 != 0) && ((*(uint *)(param_2 + 8) & 4) != 0)) &&
     ((*(uint *)(param_2 + 8) & 0x800) == 0)) {
    png_set_pHYs((int)param_1,"Duplicate cHRM chunk");
    C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
    return;
  }
  if (param_3 != 0x20) {
    png_set_pHYs((int)param_1,"Incorrect cHRM chunk length");
    C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
    return;
  }
  png_read_data(param_1);
  png_info_init((int)param_1,&local_7c,4);
  uVar4 = (((local_7c & 0xff) * 0x100 + (local_7c >> 8 & 0xff)) * 0x100 + (local_7c >> 0x10 & 0xff))
          * 0x100 + (local_7c >> 0x18);
  png_read_data(param_1);
  png_info_init((int)param_1,&local_7c,4);
  local_48 = (((local_7c & 0xff) * 0x100 + (local_7c >> 8 & 0xff)) * 0x100 +
             (local_7c >> 0x10 & 0xff)) * 0x100 + (local_7c >> 0x18);
  if (((80000 < uVar4) || (80000 < local_48)) || (100000 < local_48 + uVar4)) {
    png_set_pHYs((int)param_1,"Invalid cHRM white point");
    C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,0x18);
    return;
  }
  local_44 = uVar4;
  png_reset_crc_241040(param_1,&local_7c,4);
  iVar1 = FUN_008721e0((undefined1 *)&local_7c);
  png_reset_crc_241040(param_1,&local_7c,4);
  local_70 = FUN_008721e0((undefined1 *)&local_7c);
  if (100000 < (uint)(local_70 + iVar1)) {
    png_set_pHYs((int)param_1,"Invalid cHRM red point");
    C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,0x10);
    return;
  }
  local_6c = iVar1;
  png_reset_crc_241040(param_1,&local_7c,4);
  iVar1 = FUN_008721e0((undefined1 *)&local_7c);
  png_reset_crc_241040(param_1,&local_7c,4);
  local_78 = FUN_008721e0((undefined1 *)&local_7c);
  if (100000 < (uint)(local_78 + iVar1)) {
    png_set_pHYs((int)param_1,"Invalid cHRM green point");
    C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,8);
    return;
  }
  local_74 = iVar1;
  png_reset_crc_241040(param_1,&local_7c,4);
  iVar1 = FUN_008721e0((undefined1 *)&local_7c);
  png_reset_crc_241040(param_1,&local_7c,4);
  iVar2 = FUN_008721e0((undefined1 *)&local_7c);
  if (100000 < (uint)(iVar2 + iVar1)) {
    png_set_pHYs((int)param_1,"Invalid cHRM blue point");
    C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,0);
    return;
  }
  local_4c = (float)(int)local_44 * 1e-05;
  local_50 = (float)(int)local_48 * 1e-05;
  local_54 = (float)local_6c * 1e-05;
  local_58 = (float)local_70 * 1e-05;
  local_5c = (float)local_74 * 1e-05;
  local_60 = (float)local_78 * 1e-05;
  local_64 = (float)iVar1 * 1e-05;
  local_68 = (float)iVar2 * 1e-05;
  if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x800) != 0)) {
    if ((((2000 < local_44 - 0x763e) ||
         ((((2000 < local_48 - 0x7c9c || (2000 < local_6c - 63000U)) || (2000 < local_70 - 32000U))
          || ((2000 < local_74 - 29000U || (2000 < local_78 - 59000U)))))) || (iVar1 < 14000)) ||
       (((16000 < iVar1 || (iVar2 < 5000)) || (7000 < iVar2)))) {
      png_set_pHYs((int)param_1,"Ignoring incorrect cHRM value when sRGB is also present");
      dVar9 = (double)local_58;
      dVar8 = (double)local_54;
      dVar7 = (double)local_50;
      dVar6 = (double)local_4c;
      pcVar5 = "wx=%f, wy=%f, rx=%f, ry=%f\n";
      pFVar3 = __iob_func();
      fprintf(pFVar3 + 2,pcVar5,dVar6,dVar7,dVar8,dVar9);
      dVar9 = (double)local_68;
      dVar8 = (double)local_64;
      dVar7 = (double)local_60;
      dVar6 = (double)local_5c;
      pcVar5 = "gx=%f, gy=%f, bx=%f, by=%f\n";
      pFVar3 = __iob_func();
      fprintf(pFVar3 + 2,pcVar5,dVar6,dVar7,dVar8,dVar9);
    }
    C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,0);
    return;
  }
  FUN_00875b40(local_44,local_48,(int)param_1,param_2,(double)local_4c,(double)local_50,
               (double)local_54,(double)local_58,(double)local_5c,(double)local_60,(double)local_64,
               (double)local_68);
  FUN_00875e50((int)param_1,param_2,local_44,local_48,local_6c,local_70,local_74,local_78,iVar1,
               iVar2);
  C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,0);
  return;
}
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44

// png_handle_sRGB_269800 @ 0x00873f70 (SporeApp(V2).c:695862) [ci_lift, regvars]
void png_handle_sRGB_269800_ghidra(int *param_1, int param_2, uint param_3)
{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  FILE *pFVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar7;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar8;
  char *_Format;
  
  piVar2 = param_1;
  uVar1 = param_1[0x1a];
  if ((uVar1 & 1) == 0) {
    FUN_0086b250(param_1,"Missing IHDR before sRGB");
  }
  else {
    if ((uVar1 & 4) != 0) {
      png_set_pHYs((int)param_1,"Invalid sRGB after IDAT");
      C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(piVar2,param_3);
      return;
    }
    if ((uVar1 & 2) != 0) {
      png_set_pHYs((int)param_1,"Out of place sRGB chunk");
    }
  }
  uVar1 = param_3;
  iVar4 = param_2;
  if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x800) != 0)) {
    png_set_pHYs((int)piVar2,"Duplicate sRGB chunk");
    C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(piVar2,param_3);
    return;
  }
  if (param_3 != 1) {
    png_set_pHYs((int)piVar2,"Incorrect sRGB chunk length");
    C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(piVar2,uVar1);
    return;
  }
  png_read_data(piVar2);
  png_info_init((int)piVar2,(uint *)&param_1,1);
  iVar5 = C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(piVar2,0);
  piVar3 = param_1;
  if (iVar5 == 0) {
    if (3 < ((uint)param_1 & 0xff)) {
      png_set_pHYs((int)piVar2,"Unknown sRGB intent");
      return;
    }
    uVar7 = extraout_ECX;
    uVar8 = extraout_EDX;
    if (iVar4 != 0) {
      if (((*(byte *)(iVar4 + 8) & 1) != 0) &&
         ((*(int *)(iVar4 + 0xfc) < 45000 || (46000 < *(int *)(iVar4 + 0xfc))))) {
        png_set_pHYs((int)piVar2,"Ignoring incorrect gAMA value when sRGB is also present");
        iVar5 = piVar2[0x8d];
        _Format = "incorrect gamma=(%d/100000)\n";
        pFVar6 = __iob_func();
        fprintf(pFVar6 + 2,_Format,iVar5);
        uVar7 = extraout_ECX_00;
        uVar8 = extraout_EDX_00;
      }
      if (((*(byte *)(iVar4 + 8) & 4) != 0) &&
         (((((*(int *)(iVar4 + 0x100) < 0x763e || (0x7e0e < *(int *)(iVar4 + 0x100))) ||
            (*(int *)(iVar4 + 0x104) < 0x7c9c)) ||
           ((((0x846c < *(int *)(iVar4 + 0x104) || (*(int *)(iVar4 + 0x108) < 63000)) ||
             ((65000 < *(int *)(iVar4 + 0x108) ||
              ((*(int *)(iVar4 + 0x10c) < 32000 || (34000 < *(int *)(iVar4 + 0x10c))))))) ||
            (*(int *)(iVar4 + 0x110) < 29000)))) ||
          (((((31000 < *(int *)(iVar4 + 0x110) || (*(int *)(iVar4 + 0x114) < 59000)) ||
             (61000 < *(int *)(iVar4 + 0x114))) ||
            ((*(int *)(iVar4 + 0x118) < 14000 || (16000 < *(int *)(iVar4 + 0x118))))) ||
           ((*(int *)(iVar4 + 0x11c) < 5000 || (7000 < *(int *)(iVar4 + 0x11c))))))))) {
        png_set_pHYs((int)piVar2,"Ignoring incorrect cHRM value when sRGB is also present");
        uVar7 = extraout_ECX_01;
        uVar8 = extraout_EDX_01;
      }
    }
    FUN_00876760(uVar7,uVar8,(int)piVar2,iVar4,(char)piVar3);
  }
  return;
}

// png_handle_tIME @ 0x008745a0 (SporeApp(V2).c:696133) [code_label, frame]
void png_handle_tIME(int *param_1, int param_2, uint param_3)
{
  GHIDRA_FRAME(0x110);
  extern uint LAB_008745f5();
  char cVar1;
  int iVar2;
  ushort uVar3;
#define local_10c GHIDRA_FARR(ushort, [2], 0x10c)
#define local_108 GHIDRA_FVAR(byte, 0x108)
#define local_107 GHIDRA_FVAR(byte, 0x107)
#define local_106 GHIDRA_FVAR(byte, 0x106)
#define local_105 GHIDRA_FVAR(byte, 0x105)
#define local_104 GHIDRA_FVAR(byte, 0x104)
#define local_103 GHIDRA_FVAR(byte, 0x103)
#define local_100 GHIDRA_FARR(uint, [64], 0x100)
  
  uVar3 = (short)(1 << (*(byte *)((int)param_1 + 0x127) & 0x1f)) - 1;
  if ((param_1[0x1a] & 1U) == 0) {
    FUN_0086b250(param_1,"Missing IHDR before tRNS");
  }
  else {
    if ((param_1[0x1a] & 4U) != 0) {
      png_set_pHYs((int)param_1,"Invalid tRNS after IDAT");
      C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
      return;
    }
    if ((param_2 != 0) && ((*(byte *)(param_2 + 8) & 0x10) != 0)) {
      png_set_pHYs((int)param_1,"Duplicate tRNS chunk");
      C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
      return;
    }
  }
  cVar1 = *(char *)((int)param_1 + 0x126);
  if (cVar1 == '\0') {
    if (param_3 != 2) {
LAB_008745f5: ;
      png_set_pHYs((int)param_1,"Incorrect tRNS chunk length");
      C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
      return;
    }
    png_read_data(param_1);
    png_info_init((int)param_1,(uint *)local_10c,2);
    *(undefined2 *)((int)param_1 + 0x11a) = 1;
    *(ushort *)(param_1 + 0x65) = local_10c[0] * 0x100 + (local_10c[0] >> 8) & uVar3;
  }
  else if (cVar1 == '\x02') {
    if (param_3 != 6) goto LAB_008745f5;
    png_reset_crc_241040(param_1,(uint *)&local_108,6);
    *(undefined2 *)((int)param_1 + 0x11a) = 1;
    *(ushort *)((int)param_1 + 0x18e) = (ushort)local_108 * 0x100 + (ushort)local_107 & uVar3;
    *(ushort *)(param_1 + 100) = (ushort)local_106 * 0x100 + (ushort)local_105 & uVar3;
    *(ushort *)((int)param_1 + 0x192) = (ushort)local_104 * 0x100 + (ushort)local_103 & uVar3;
  }
  else {
    if (cVar1 != '\x03') {
      png_set_pHYs((int)param_1,"tRNS chunk not allowed with alpha channel");
      C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
      return;
    }
    if ((*(byte *)(param_1 + 0x1a) & 2) == 0) {
      png_set_pHYs((int)param_1,"Missing PLTE before tRNS");
    }
    if ((*(ushort *)(param_1 + 0x46) < param_3) || (0x100 < param_3)) {
      png_set_pHYs((int)param_1,"Incorrect tRNS chunk length");
      C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
      return;
    }
    if (param_3 == 0) {
      png_set_pHYs((int)param_1,"Zero length tRNS chunk");
      C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,0);
      return;
    }
    png_reset_crc_241040(param_1,local_100,param_3);
    *(short *)((int)param_1 + 0x11a) = (short)param_3;
  }
  iVar2 = C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,0);
  if (iVar2 != 0) {
    *(undefined2 *)((int)param_1 + 0x11a) = 0;
    return;
  }
  png_set_tRNS_272280(param_1,param_2,local_100,(uint)*(ushort *)((int)param_1 + 0x11a),param_1 + 99);
  return;
}
#undef local_10c
#undef local_108
#undef local_107
#undef local_106
#undef local_105
#undef local_104
#undef local_103
#undef local_100

// png_handle_bKGD_269c80 @ 0x00874860 (SporeApp(V2).c:696218) [frame]
void png_handle_bKGD_269c80(int *param_1, int param_2, uint param_3)
{
  GHIDRA_FRAME(0x8);
  short sVar1;
  int iVar2;
  uint uVar3;
#define local_8 GHIDRA_FVAR(byte, 0x8)
#define local_7 GHIDRA_FVAR(byte, 0x7)
#define local_6 GHIDRA_FVAR(byte, 0x6)
#define local_5 GHIDRA_FVAR(byte, 0x5)
#define local_4 GHIDRA_FVAR(byte, 0x4)
#define local_3 GHIDRA_FVAR(byte, 0x3)
  
  uVar3 = param_1[0x1a];
  if ((uVar3 & 1) == 0) {
    FUN_0086b250(param_1,"Missing IHDR before bKGD");
  }
  else {
    if ((uVar3 & 4) != 0) {
      png_set_pHYs((int)param_1,"Invalid bKGD after IDAT");
      C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
      return;
    }
    if ((*(char *)((int)param_1 + 0x126) == '\x03') && ((uVar3 & 2) == 0)) {
      png_set_pHYs((int)param_1,"Missing PLTE before bKGD");
      C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
      return;
    }
    if ((param_2 != 0) && ((*(byte *)(param_2 + 8) & 0x20) != 0)) {
      png_set_pHYs((int)param_1,"Duplicate bKGD chunk");
      C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
      return;
    }
  }
  if (*(byte *)((int)param_1 + 0x126) == 3) {
    uVar3 = 1;
  }
  else {
    uVar3 = (*(byte *)((int)param_1 + 0x126) & 2 | 1) * 2;
  }
  if (param_3 != uVar3) {
    png_set_pHYs((int)param_1,"Incorrect bKGD chunk length");
    C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
    return;
  }
  png_read_data(param_1);
  png_info_init((int)param_1,(uint *)&local_8,uVar3);
  iVar2 = C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,0);
  if (iVar2 == 0) {
    if (*(byte *)((int)param_1 + 0x126) == 3) {
      *(byte *)(param_1 + 0x4e) = local_8;
      if ((param_2 != 0) && (*(ushort *)(param_2 + 0x14) != 0)) {
        if (*(ushort *)(param_2 + 0x14) < (ushort)local_8) {
          png_set_pHYs((int)param_1,"Incorrect bKGD chunk index value");
          return;
        }
        iVar2 = (uint)local_8 * 3 + param_1[0x45];
        *(ushort *)((int)param_1 + 0x13a) = (ushort)*(byte *)((uint)local_8 * 3 + param_1[0x45]);
        *(ushort *)(param_1 + 0x4f) = (ushort)*(byte *)(iVar2 + 1);
        *(ushort *)((int)param_1 + 0x13e) = (ushort)*(byte *)(iVar2 + 2);
      }
    }
    else {
      if ((*(byte *)((int)param_1 + 0x126) & 2) == 0) {
        sVar1 = (ushort)local_8 * 0x100 + (ushort)local_7;
        *(short *)(param_1 + 0x50) = sVar1;
        *(short *)(param_1 + 0x4f) = sVar1;
        *(short *)((int)param_1 + 0x13a) = sVar1;
      }
      else {
        *(ushort *)((int)param_1 + 0x13a) = (ushort)local_8 * 0x100 + (ushort)local_7;
        *(ushort *)(param_1 + 0x4f) = (ushort)local_6 * 0x100 + (ushort)local_5;
        sVar1 = (ushort)local_4 * 0x100 + (ushort)local_3;
      }
      *(short *)((int)param_1 + 0x13e) = sVar1;
    }
    FUN_00875b10((int)param_1,param_2,param_1 + 0x4e);
  }
  return;
}
#undef local_8
#undef local_7
#undef local_6
#undef local_5
#undef local_4
#undef local_3

// png_handle_gAMA @ 0x00874a80 (SporeApp(V2).c:696301) [frame]
void png_handle_gAMA(int *param_1, int param_2, uint param_3)
{
  GHIDRA_FRAME(0x208);
  int iVar1;
  uint uVar2;
  uint uVar3;
#define local_204 GHIDRA_FARR(ushort, [2], 0x204)
#define local_200 GHIDRA_FARR(short, [256], 0x200)
  
  uVar2 = param_1[0x1a];
  if ((uVar2 & 1) == 0) {
    FUN_0086b250(param_1,"Missing IHDR before hIST");
  }
  else {
    if ((uVar2 & 4) != 0) {
      png_set_pHYs((int)param_1,"Invalid hIST after IDAT");
      C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
      return;
    }
    if ((uVar2 & 2) == 0) {
      png_set_pHYs((int)param_1,"Missing PLTE before hIST");
      C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
      return;
    }
    if ((param_2 != 0) && ((*(byte *)(param_2 + 8) & 0x40) != 0)) {
      png_set_pHYs((int)param_1,"Duplicate hIST chunk");
      C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
      return;
    }
  }
  uVar2 = param_3 >> 1;
  if ((uVar2 == *(ushort *)(param_1 + 0x46)) && (uVar2 < 0x101)) {
    uVar3 = 0;
    if (uVar2 != 0) {
      do {
        png_read_data(param_1);
        png_info_init((int)param_1,(uint *)local_204,2);
        local_200[uVar3] = local_204[0] * 0x100 + (local_204[0] >> 8);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar2);
    }
    iVar1 = C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,0);
    if (iVar1 == 0) {
      FUN_00876140(param_1,param_2,(int)local_200);
      return;
    }
  }
  else {
    png_set_pHYs((int)param_1,"Incorrect hIST chunk length");
    C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
  }
  return;
}
#undef local_204
#undef local_200

// FUN_00874c00 @ 0x00874c00 (SporeApp(V2).c:696357) [frame]
void FUN_00874c00(int *param_1, int param_2, uint param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
#define local_c GHIDRA_FVAR(undefined1, 0xc)
#define local_b GHIDRA_FVAR(undefined1, 0xb)
#define local_a GHIDRA_FVAR(undefined1, 0xa)
#define local_9 GHIDRA_FVAR(undefined1, 0x9)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  if ((param_1[0x1a] & 1U) == 0) {
    FUN_0086b250(param_1,"Missing IHDR before pHYs");
  }
  else {
    if ((param_1[0x1a] & 4U) != 0) {
      png_set_pHYs((int)param_1,"Invalid pHYs after IDAT");
      C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
      return;
    }
    if ((param_2 != 0) && ((*(byte *)(param_2 + 8) & 0x80) != 0)) {
      png_set_pHYs((int)param_1,"Duplicate pHYs chunk");
      C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
      return;
    }
  }
  if (param_3 != 9) {
    png_set_pHYs((int)param_1,"Incorrect pHYs chunk length");
    C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
    return;
  }
  png_read_data(param_1);
  png_info_init((int)param_1,(uint *)&local_c,9);
  iVar1 = C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,0);
  if (iVar1 == 0) {
    FUN_00876640((int)param_1,param_2,CONCAT31(CONCAT21(CONCAT11(local_c,local_b),local_a),local_9),
                 CONCAT31(CONCAT21(CONCAT11(local_8,local_7),local_6),local_5),local_4);
  }
  return;
}
#undef local_c
#undef local_b
#undef local_a
#undef local_9
#undef local_8
#undef local_7
#undef local_6
#undef local_5
#undef local_4

// png_handle_oFFs_26a0f0 @ 0x00874d20 (SporeApp(V2).c:696403) [frame]
void png_handle_oFFs_26a0f0(int *param_1, int param_2, uint param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
#define local_c GHIDRA_FVAR(undefined1, 0xc)
#define local_b GHIDRA_FVAR(undefined1, 0xb)
#define local_a GHIDRA_FVAR(undefined1, 0xa)
#define local_9 GHIDRA_FVAR(undefined1, 0x9)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  if ((param_1[0x1a] & 1U) == 0) {
    FUN_0086b250(param_1,"Missing IHDR before oFFs");
  }
  else {
    if ((param_1[0x1a] & 4U) != 0) {
      png_set_pHYs((int)param_1,"Invalid oFFs after IDAT");
      C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
      return;
    }
    if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x100) != 0)) {
      png_set_pHYs((int)param_1,"Duplicate oFFs chunk");
      C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
      return;
    }
  }
  if (param_3 != 9) {
    png_set_pHYs((int)param_1,"Incorrect oFFs chunk length");
    C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
    return;
  }
  png_read_data(param_1);
  png_info_init((int)param_1,(uint *)&local_c,9);
  iVar1 = C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,0);
  if (iVar1 == 0) {
    FUN_00876430((int)param_1,param_2,CONCAT31(CONCAT21(CONCAT11(local_c,local_b),local_a),local_9),
                 CONCAT31(CONCAT21(CONCAT11(local_8,local_7),local_6),local_5),local_4);
  }
  return;
}
#undef local_c
#undef local_b
#undef local_a
#undef local_9
#undef local_8
#undef local_7
#undef local_6
#undef local_5
#undef local_4

// png_handle_oFFs @ 0x00874e40 (SporeApp(V2).c:696449) [code_label]
void png_handle_oFFs(int *param_1, int param_2, uint param_3)
{
  extern uint LAB_00874fcb();
  extern uint LAB_0087507a();
  uint *puVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  uint *puVar15;
  uint uVar16;
  void *pvVar17;
  uint *puVar18;
  
  if ((param_1[0x1a] & 1U) == 0) {
    FUN_0086b250(param_1,"Missing IHDR before pCAL");
  }
  else {
    if ((param_1[0x1a] & 4U) != 0) {
      png_set_pHYs((int)param_1,"Invalid pCAL after IDAT");
      C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
      return;
    }
    if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x400) != 0)) {
      png_set_pHYs((int)param_1,"Duplicate pCAL chunk");
      C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
      return;
    }
  }
  puVar13 = FUN_0086d880(param_1,param_3 + 1);
  if (puVar13 == (uint *)0x0) {
    png_set_pHYs((int)param_1,"No memory for pCAL purpose.");
    return;
  }
  png_read_data(param_1);
  png_info_init((int)param_1,puVar13,param_3);
  iVar14 = C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,0);
  if (iVar14 != 0) {
    png_write_end((int)param_1,puVar13);
    return;
  }
  puVar1 = (uint *)((int)puVar13 + param_3);
  *(char *)puVar1 = '\0';
  cVar2 = (char)*puVar13;
  puVar15 = puVar13;
  while (cVar2 != '\0') {
    puVar15 = (uint *)((int)puVar15 + 1);
    cVar2 = *(char *)puVar15;
  }
  if (puVar1 <= puVar15 + 3) {
    png_set_pHYs((int)param_1,"Invalid pCAL data");
    png_write_end((int)param_1,puVar13);
    return;
  }
  cVar2 = *(char *)((int)puVar15 + 2);
  cVar3 = *(char *)((int)puVar15 + 3);
  cVar4 = *(char *)((int)puVar15 + 5);
  cVar5 = *(char *)((int)puVar15 + 1);
  uVar11 = puVar15[1];
  cVar6 = *(char *)((int)puVar15 + 6);
  uVar12 = puVar15[2];
  cVar7 = *(char *)((int)puVar15 + 7);
  bVar8 = *(byte *)((int)puVar15 + 9);
  bVar9 = *(byte *)((int)puVar15 + 10);
  puVar15 = (uint *)((int)puVar15 + 0xb);
  if (bVar8 == 0) {
    if (bVar9 != 2) {
LAB_00874fcb: ;
      png_set_pHYs((int)param_1,"Invalid pCAL parameters for equation type");
      png_write_end((int)param_1,puVar13);
      return;
    }
  }
  else if ((bVar8 == 1) || (bVar8 == 2)) {
    if (bVar9 != 3) goto LAB_00874fcb;
  }
  else if (bVar8 == 3) {
    if (bVar9 != 4) goto LAB_00874fcb;
  }
  else if (3 < bVar8) {
    png_set_pHYs((int)param_1,"Unrecognized equation type for pCAL chunk");
  }
  cVar10 = *(char *)puVar15;
  puVar18 = puVar15;
  while (cVar10 != '\0') {
    puVar18 = (uint *)((int)puVar18 + 1);
    cVar10 = *(char *)puVar18;
  }
  uVar16 = (uint)bVar9;
  pvVar17 = FUN_0086d880(param_1,uVar16 * 4);
  if (pvVar17 == (void *)0x0) {
    png_write_end((int)param_1,puVar13);
    png_set_pHYs((int)param_1,"No memory for pCAL params.");
    return;
  }
  iVar14 = 0;
  if (uVar16 != 0) {
    do {
      puVar18 = (uint *)((int)puVar18 + 1);
      *(uint **)((int)pvVar17 + iVar14 * 4) = puVar18;
      while( true ) {
        if (puVar1 < puVar18) goto LAB_0087507a;
        if ((char)*puVar18 == '\0') break;
        puVar18 = (uint *)((int)puVar18 + 1);
      }
      if (puVar1 < puVar18) {
LAB_0087507a: ;
        png_set_pHYs((int)param_1,"Invalid pCAL data");
        png_write_end((int)param_1,puVar13);
        png_write_end((int)param_1,pvVar17);
        return;
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < (int)uVar16);
  }
  FUN_00876460(param_1,param_2,(char *)puVar13,
               CONCAT31(CONCAT21(CONCAT11(cVar5,cVar2),cVar3),(char)uVar11),
               CONCAT31(CONCAT21(CONCAT11(cVar4,cVar6),cVar7),(char)uVar12),bVar8,uVar16,
               (char *)puVar15,(int)pvVar17);
  png_write_end((int)param_1,puVar13);
  png_write_end((int)param_1,pvVar17);
  return;
}

// png_handle_tIME_26a460 @ 0x008752b0 (SporeApp(V2).c:696838) [frame]
void png_handle_tIME_26a460(int *param_1, int param_2, uint param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
#define local_10 GHIDRA_FVAR(byte, 0x10)
#define local_f GHIDRA_FVAR(byte, 0xf)
#define local_e GHIDRA_FVAR(undefined1, 0xe)
#define local_d GHIDRA_FVAR(undefined1, 0xd)
#define local_c GHIDRA_FVAR(undefined1, 0xc)
#define local_b GHIDRA_FVAR(undefined1, 0xb)
#define local_a GHIDRA_FVAR(undefined1, 0xa)
#define local_8 GHIDRA_FVAR(short, 0x8)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
#define local_3 GHIDRA_FVAR(undefined1, 0x3)
#define local_2 GHIDRA_FVAR(undefined1, 0x2)
  
  if ((*(byte *)(param_1 + 0x1a) & 1) == 0) {
    FUN_0086b250(param_1,"Out of place tIME chunk");
  }
  else if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x200) != 0)) {
    png_set_pHYs((int)param_1,"Duplicate tIME chunk");
    C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
    return;
  }
  if ((param_1[0x1a] & 4U) != 0) {
    param_1[0x1a] = param_1[0x1a] | 8;
  }
  if (param_3 != 7) {
    png_set_pHYs((int)param_1,"Incorrect tIME chunk length");
    C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
    return;
  }
  png_read_data(param_1);
  png_info_init((int)param_1,(uint *)&local_10,7);
  iVar1 = C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,0);
  if (iVar1 == 0) {
    local_2 = local_a;
    local_4 = local_c;
    local_5 = local_d;
    local_3 = local_b;
    local_6 = local_e;
    local_8 = (ushort)local_10 * 0x100 + (ushort)local_f;
    png_set_tIME((int)param_1,param_2,(undefined4 *)&local_8);
  }
  return;
}
#undef local_10
#undef local_f
#undef local_e
#undef local_d
#undef local_c
#undef local_b
#undef local_a
#undef local_8
#undef local_6
#undef local_5
#undef local_4
#undef local_3
#undef local_2

// FUN_008753c0 @ 0x008753c0 (SporeApp(V2).c:696889)
void FUN_008753c0(int *param_1, int param_2, uint param_3)
{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  
  if ((*(byte *)(param_1 + 0x1a) & 1) == 0) {
    FUN_0086b250(param_1,"Missing IHDR before tEXt");
  }
  if ((param_1[0x1a] & 4U) != 0) {
    param_1[0x1a] = param_1[0x1a] | 8;
  }
  puVar4 = FUN_0086d880(param_1,param_3 + 1);
  if (puVar4 == (uint *)0x0) {
    png_set_pHYs((int)param_1,"No memory to process text chunk.");
    return;
  }
  png_read_data(param_1);
  png_info_init((int)param_1,puVar4,param_3);
  iVar5 = C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,0);
  if (iVar5 != 0) {
    png_write_end((int)param_1,puVar4);
    return;
  }
  *(char *)((int)puVar4 + param_3) = '\0';
  cVar2 = (char)*puVar4;
  puVar7 = puVar4;
  while (cVar2 != '\0') {
    puVar7 = (uint *)((int)puVar7 + 1);
    cVar2 = *(char *)puVar7;
  }
  if (puVar7 != (uint *)((int)puVar4 + param_3)) {
    puVar7 = (uint *)((int)puVar7 + 1);
  }
  puVar6 = FUN_0086d880(param_1,0x10);
  if (puVar6 == (undefined4 *)0x0) {
    png_set_pHYs((int)param_1,"Not enough memory to process text chunk.");
    png_write_end((int)param_1,puVar4);
    return;
  }
  *puVar6 = 0xffffffff;
  puVar6[1] = puVar4;
  puVar6[2] = puVar7;
  pcVar1 = (char *)((int)puVar7 + 1);
  do {
    uVar3 = *puVar7;
    puVar7 = (uint *)((int)puVar7 + 1);
  } while ((char)uVar3 != '\0');
  puVar6[3] = (int)puVar7 - (int)pcVar1;
  iVar5 = FUN_00876930(param_1,param_2,(int)puVar6,1);
  png_write_end((int)param_1,puVar4);
  png_write_end((int)param_1,puVar6);
  if (iVar5 != 0) {
    png_set_pHYs((int)param_1,"Insufficient memory to process text chunk.");
  }
  return;
}

// FUN_008754e0 @ 0x008754e0 (SporeApp(V2).c:696954)
void FUN_008754e0(int *param_1, int param_2, uint param_3)
{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  char *pcVar7;
  
  if ((*(byte *)(param_1 + 0x1a) & 1) == 0) {
    FUN_0086b250(param_1,"Missing IHDR before zTXt");
  }
  uVar2 = param_3;
  if ((param_1[0x1a] & 4U) != 0) {
    param_1[0x1a] = param_1[0x1a] | 8;
  }
  puVar3 = FUN_0086d880(param_1,param_3 + 1);
  if (puVar3 == (uint *)0x0) {
    png_set_pHYs((int)param_1,"Out of memory processing zTXt chunk.");
    return;
  }
  png_read_data(param_1);
  png_info_init((int)param_1,puVar3,uVar2);
  iVar4 = C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,0);
  if (iVar4 != 0) {
    png_write_end((int)param_1,puVar3);
    return;
  }
  *(undefined1 *)((int)puVar3 + uVar2) = 0;
  cVar1 = (char)*puVar3;
  puVar6 = puVar3;
  while (cVar1 != '\0') {
    puVar6 = (uint *)((int)puVar6 + 1);
    cVar1 = *(char *)puVar6;
  }
  if (puVar6 < (uint *)((int)puVar3 + (uVar2 - 2))) {
    if (*(char *)((int)puVar6 + 1) != '\0') {
      png_set_pHYs((int)param_1,"Unknown compression type in zTXt chunk");
    }
    pcVar7 = (char *)((int)puVar6 + (2 - (int)puVar3));
    puVar3 = FUN_008722c0(param_1,0,puVar3,param_3,(size_t)pcVar7,&param_3);
    puVar5 = FUN_0086d880(param_1,0x10);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0;
      puVar5[1] = puVar3;
      puVar5[2] = pcVar7 + (int)puVar3;
      puVar5[3] = param_3;
      iVar4 = FUN_00876930(param_1,param_2,(int)puVar5,1);
      png_write_end((int)param_1,puVar5);
      png_write_end((int)param_1,puVar3);
      if (iVar4 != 0) {
        FUN_0086b250(param_1,"Insufficient memory to store zTXt chunk.");
      }
      return;
    }
    pcVar7 = "Not enough memory to process zTXt chunk.";
  }
  else {
    pcVar7 = "Truncated zTXt chunk";
  }
  png_set_pHYs((int)param_1,pcVar7);
  png_write_end((int)param_1,puVar3);
  return;
}

// FUN_00875640 @ 0x00875640 (SporeApp(V2).c:697023) [code_label, regvars]
void FUN_00875640(int *param_1, int param_2, uint param_3)
{
  extern uint LAB_0087578e();
  byte *pbVar1;
  undefined1 uVar2;
  undefined3 extraout_var;
  uint *puVar3;
  int iVar4;
  undefined3 extraout_var_00;
  
  if (((param_1[0x1a] & 4U) != 0) && (param_1[0x47] != 0x54414449)) {
    param_1[0x1a] = param_1[0x1a] | 8;
  }
  pbVar1 = (byte *)(param_1 + 0x47);
  png_check_chunk_name_267e70(param_1,pbVar1);
  if ((((*pbVar1 & 0x20) == 0) &&
      (uVar2 = FUN_0086aed0((int)param_1,(int *)pbVar1), CONCAT31(extraout_var,uVar2) != 3)) &&
     (param_1[0x87] == 0)) {
    png_chunk_warning(param_1,"unknown critical chunk");
  }
  if (((param_1[0x1b] & 0x8000U) == 0) && (param_1[0x87] == 0)) {
    C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,param_3);
    return;
  }
  param_1[0x9b] = *(int *)pbVar1;
  *(undefined1 *)(param_1 + 0x9c) = 0;
  puVar3 = png_warning_240e10(param_1,param_3);
  param_1[0x9d] = (int)puVar3;
  param_1[0x9e] = param_3;
  png_read_data(param_1);
  png_info_init((int)param_1,puVar3,param_3);
  if ((code *)param_1[0x87] != (code *)0x0) {
    iVar4 = (*(code *)param_1[0x87])(param_1,param_1 + 0x9b);
    if (iVar4 < 0) {
      png_chunk_warning(param_1,"error in user chunk");
    }
    if (iVar4 != 0) goto LAB_0087578e;
    if (((*pbVar1 & 0x20) == 0) &&
       (uVar2 = FUN_0086aed0((int)param_1,(int *)pbVar1), CONCAT31(extraout_var_00,uVar2) != 3)) {
      png_chunk_warning(param_1,"unknown critical chunk");
    }
  }
  FUN_00876d60(param_1,param_2,(int)(param_1 + 0x9b),1);
LAB_0087578e: ;
  png_write_end((int)param_1,(void *)param_1[0x9d]);
  param_1[0x9d] = 0;
  C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,0);
  return;
}

// png_read_finish_row @ 0x008757c0 (SporeApp(V2).c:697075) [ci_lift, code_label, frame, unknown_ret]
undefined4 png_read_finish_row_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_00875944();
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
#define local_79 GHIDRA_FVAR(undefined1, 0x79)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_70 GHIDRA_FARR(uint, [28], 0x70)
  
  param_1[0x39] = param_1[0x39] + 1;
  local_70[8] = 4;
  local_70[2] = 4;
  local_70[3] = 4;
  local_70[0x17] = 4;
  local_70[0x11] = 4;
  local_70[0x12] = 4;
  local_70[7] = 0;
  local_70[9] = 0;
  local_70[10] = 2;
  local_70[0xb] = 0;
  local_70[0xc] = 1;
  local_70[0xd] = 0;
  local_70[0] = 8;
  local_70[1] = 8;
  local_70[4] = 2;
  local_70[5] = 2;
  local_70[6] = 1;
  local_70[0x15] = 0;
  local_70[0x16] = 0;
  local_70[0x18] = 0;
  local_70[0x19] = 2;
  local_70[0x1a] = 0;
  local_70[0x1b] = 1;
  local_70[0xe] = 8;
  local_70[0xf] = 8;
  local_70[0x10] = 8;
  local_70[0x13] = 2;
  local_70[0x14] = 2;
  if ((uint)param_1[0x34] <= (uint)param_1[0x39]) {
    if (*(char *)((int)param_1 + 0x123) != '\0') {
      param_1[0x39] = 0;
      png_memset_check_267be0(param_1,(void *)param_1[0x3a],0,param_1[0x36] + 1);
      do {
        *(char *)(param_1 + 0x49) = (char)param_1[0x49] + '\x01';
        bVar1 = *(byte *)(param_1 + 0x49);
        if (6 < bVar1) goto LAB_00875944;
        uVar4 = ((param_1[0x32] - local_70[bVar1 + 7]) + -1 + local_70[bVar1]) / local_70[bVar1];
        bVar2 = *(byte *)((int)param_1 + 0x129);
        param_1[0x38] = uVar4;
        if (bVar2 < 8) {
          uVar5 = bVar2 * uVar4 + 7 >> 3;
        }
        else {
          uVar5 = (bVar2 >> 3) * uVar4;
        }
        param_1[0x37] = uVar5 + 1;
      } while (((*(byte *)(param_1 + 0x1c) & 2) == 0) &&
              (param_1[0x34] =
                    ((param_1[0x33] - local_70[bVar1 + 0x15]) + -1 + local_70[bVar1 + 0xe]) /
                    local_70[bVar1 + 0xe], uVar4 == 0));
      if (bVar1 < 7) {
        return GHIDRA_UNKNOWN_RET;
      }
    }
LAB_00875944: ;
    if ((*(byte *)(param_1 + 0x1b) & 0x20) == 0) {
      local_78 = 0x54414449;
      param_1[0x20] = (int)&local_79;
      param_1[0x21] = 1;
      do {
        if (param_1[0x1e] == 0) {
          if (param_1[0x43] == 0) {
            do {
              C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(param_1,0);
              png_read_data(param_1);
              uVar4 = (((local_78 & 0xff) * 0x100 + (local_78 >> 8 & 0xff)) * 0x100 +
                      (local_78 >> 0x10 & 0xff)) * 0x100 + (local_78 >> 0x18);
              if (0x7fffffff < uVar4) {
                FUN_0086b250(param_1,"PNG unsigned integer out of range.");
              }
              param_1[0x43] = uVar4;
              C_0CH_NMANOLCN_PNG_5file_5corrupted_5by_5ASCII_5conv((int)param_1);
              png_read_data(param_1);
              png_info_init((int)param_1,(uint *)(param_1 + 0x47),4);
              if (param_1[0x47] != 0x54414449) {
                FUN_0086b250(param_1,"Not enough image data");
              }
            } while (param_1[0x43] == 0);
          }
          puVar3 = (uint *)param_1[0x2b];
          param_1[0x1e] = param_1[0x2c];
          param_1[0x1d] = (int)puVar3;
          if ((uint)param_1[0x43] < (uint)param_1[0x2c]) {
            param_1[0x1e] = param_1[0x43];
          }
          uVar4 = param_1[0x1e];
          png_read_data(param_1);
          png_info_init((int)param_1,puVar3,uVar4);
          param_1[0x43] = param_1[0x43] - param_1[0x1e];
        }
        iVar6 = FUN_00868e90(param_1 + 0x1d,1);
        if (iVar6 == 1) {
          if (((param_1[0x21] != 0) && (param_1[0x1e] == 0)) && (param_1[0x43] == 0))
          goto LAB_00875ab0;
          pcVar7 = "Extra compressed data";
          goto LAB_00875aa7;
        }
        if (iVar6 != 0) {
          pcVar7 = (char *)param_1[0x23];
          if (pcVar7 == (char *)0x0) {
            pcVar7 = "Decompression Error";
          }
          FUN_0086b250(param_1,pcVar7);
        }
      } while (param_1[0x21] != 0);
      pcVar7 = "Extra compressed data.";
LAB_00875aa7: ;
      png_set_pHYs((int)param_1,pcVar7);
LAB_00875ab0: ;
      param_1[0x1a] = param_1[0x1a] | 8;
      param_1[0x1b] = param_1[0x1b] | 0x20;
      param_1[0x21] = 0;
    }
    if ((param_1[0x43] != 0) || (param_1[0x1e] != 0)) {
      png_set_pHYs((int)param_1,"Extra compression data");
    }
    Read_StreamDecompressionZLib_IO_EA_UAEIPAXI_Z((int)(param_1 + 0x1d));
    param_1[0x1a] = param_1[0x1a] | 8;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_79
#undef local_78
#undef local_70
