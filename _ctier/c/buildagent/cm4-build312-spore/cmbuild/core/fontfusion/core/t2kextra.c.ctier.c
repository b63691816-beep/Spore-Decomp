/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008c21c0 @ 0x008c21c0 (SporeApp(V2).c:750989) [ci_lift, code_label, regvars]
void FUN_008c21c0_ghidra(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  extern uint LAB_008c24ae();
  uint *puVar1;
  bool bVar2;
  bool bVar3;
  int in_EAX;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  int local_4c;
  uint local_48;
  uint local_44;
  int local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int local_c;
  int local_8;
  
  uVar4 = (*(int *)(in_EAX + 0x18) << 8 | *(uint *)(in_EAX + 0x1c)) << 8 | *(uint *)(in_EAX + 0x20);
  uVar6 = (*(int *)(in_EAX + 0x24) << 8 | *(uint *)(in_EAX + 0x28)) << 8 | *(uint *)(in_EAX + 0x2c);
  local_24 = 0;
  local_20 = 0;
  local_44 = 0;
  local_48 = 0;
  local_1c = 0;
  if (*(char *)(in_EAX + 1) == '\x01') {
    local_20 = 0;
    local_24 = 1;
    local_48 = uVar4;
    local_44 = uVar6;
  }
  else if (*(char *)(in_EAX + 1) == '\x02') {
    local_20 = 1;
    local_24 = 0;
    local_48 = uVar6;
    local_44 = uVar4;
  }
  iVar7 = 0;
  if (0 < param_5) {
    do {
      iVar9 = *(int *)(param_1 + iVar7 * 4);
      if (iVar9 != 0) {
        uVar4 = iVar9 * 0x1000000;
        if (uVar4 < 0x7f000000) {
          uVar4 = uVar4 + 0x80000000;
        }
        *(uint *)(param_1 + iVar7 * 4) = uVar4;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_5);
  }
  local_28 = param_3;
  if (param_3 < param_2) {
    local_28 = param_2;
  }
  local_8 = 0;
  do {
    local_c = param_3;
    iVar7 = local_8;
    if (local_8 != 0) {
      local_c = param_2;
    }
    for (; iVar7 < local_c; iVar7 = iVar7 + 1) {
      iVar9 = 0;
      if (local_8 == 0) {
        local_40 = 0;
        local_38 = iVar7;
      }
      else {
        local_38 = 0;
        local_40 = iVar7;
      }
      iVar10 = 0;
      bVar2 = false;
      iVar8 = 0;
      local_34 = 0;
      bVar3 = false;
      local_4c = 0;
      if (0 < local_28) {
        iVar5 = local_38;
        do {
          if ((param_2 <= (local_40 - local_38) + iVar5) || (param_3 <= iVar5)) break;
          local_4c = local_4c + 1;
          iVar9 = iVar9 + 1;
          iVar5 = iVar5 + 1;
        } while (iVar9 < local_28);
      }
      iVar9 = 0;
      if (0 < local_4c) {
        local_18 = 0;
        local_2c = 0;
        local_14 = local_38 * param_4;
        do {
          uVar4 = *(uint *)(param_1 + (local_14 + iVar9 + local_40) * 4);
          if (bVar2) {
            if (uVar4 < 0x80000000) {
              bVar12 = uVar4 != 0;
            }
            else {
              iVar10 = iVar9;
              local_34 = iVar9;
              if (iVar9 < local_4c + -1) goto LAB_008c24ae;
              bVar12 = false;
            }
LAB_008c2397: ;
            iVar5 = iVar10;
            if (bVar3 < bVar12) {
              local_3c = local_44;
            }
            else if (bVar12 < bVar3) {
              local_3c = local_48;
            }
            else if ((bVar3) || (bVar12)) {
              local_3c = local_48;
              local_1c = local_44;
              iVar5 = (iVar10 + iVar8) / 2 - local_20;
            }
            else {
              local_3c = local_44;
              local_1c = local_48;
              iVar5 = (iVar10 + iVar8) / 2 - local_24;
            }
            if (iVar8 <= iVar5) {
              iVar11 = iVar8 + local_40;
              local_18 = local_38 * param_4 + local_18;
              iVar8 = (iVar5 - iVar8) + 1;
              do {
                iVar10 = local_18 + iVar11;
                local_18 = local_18 + param_4;
                puVar1 = (uint *)(param_1 + iVar10 * 4);
                iVar11 = iVar11 + 1;
                iVar8 = iVar8 + -1;
                *puVar1 = *puVar1 + 0x80000000 | local_3c;
                iVar10 = local_34;
              } while (iVar8 != 0);
            }
            iVar5 = iVar5 + 1;
            if (iVar5 <= iVar10) {
              iVar8 = iVar5 + local_40;
              iVar11 = (local_38 + iVar5) * param_4;
              iVar5 = (iVar10 - iVar5) + 1;
              do {
                iVar10 = iVar11 + iVar8;
                iVar11 = iVar11 + param_4;
                puVar1 = (uint *)(param_1 + iVar10 * 4);
                iVar8 = iVar8 + 1;
                iVar5 = iVar5 + -1;
                *puVar1 = *puVar1 + 0x80000000 | local_1c;
                iVar10 = local_34;
              } while (iVar5 != 0);
            }
            bVar2 = false;
            local_18 = local_2c;
            iVar8 = iVar9;
            bVar3 = bVar12;
          }
          else if (uVar4 < 0x80000000) {
            bVar3 = uVar4 != 0;
          }
          else {
            bVar2 = true;
            local_18 = local_2c;
            iVar8 = iVar9;
            iVar10 = iVar9;
            local_34 = iVar9;
            if (local_4c + -1 <= iVar9) {
              bVar12 = false;
              goto LAB_008c2397;
            }
          }
LAB_008c24ae: ;
          local_2c = local_2c + param_4;
          local_14 = local_14 + param_4;
          iVar9 = iVar9 + 1;
        } while (iVar9 < local_4c);
      }
    }
    local_8 = local_8 + 1;
    if (1 < local_8) {
      iVar7 = 0;
      if (0 < param_5) {
        do {
          uVar4 = *(uint *)(param_1 + iVar7 * 4);
          if (uVar4 != 0) {
            uVar6 = uVar4 >> 0x18;
            if (0x7e < uVar6) {
              uVar6 = 0x7e;
            }
            *(uint *)(param_1 + iVar7 * 4) =
                 (uVar6 * 0x40 + (uVar6 & 0xffffffe0)) * 0x80000 | uVar4 & 0xffffff;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < param_5);
      }
      return;
    }
  } while( true );
}

// FUN_008c2540 @ 0x008c2540 (SporeApp(V2).c:751205) [ci_lift, code_label, vcall_unknown_this]
void FUN_008c2540_ghidra(int param_1, char *param_2)
{
  extern uint LAB_008c2a30();
  extern uint LAB_008c2a62();
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  char *pcVar17;
  uint *puVar18;
  int iVar19;
  int iVar20;
  bool bVar21;
  int local_50;
  int local_48;
  int local_30;
  int local_24;
  int local_20;
  
  cVar1 = param_2[1];
  iVar11 = *(int *)(param_2 + 4);
  uVar14 = *(uint *)(param_2 + 0x14);
  iVar9 = *(int *)(param_2 + 8);
  uVar2 = *(uint *)(param_2 + 0x10);
  uVar15 = *(uint *)(param_2 + 0x1c);
  iVar20 = *(int *)(param_2 + 0x18);
  iVar3 = *(int *)(param_2 + 0xc);
  uVar4 = *(uint *)(param_2 + 0x20);
  iVar13 = *(int *)(param_1 + 0x118);
  iVar5 = *(int *)(param_1 + 0x114);
  puVar16 = (uint *)0x0;
  bVar21 = *param_2 == '\0';
  local_24 = *(int *)(param_1 + 0x110);
  iVar6 = *(int *)(param_1 + 0x10c);
  local_50 = iVar6;
  local_30 = local_24;
  if (cVar1 != '\0') {
    if ((cVar1 == '\x04') || (cVar1 == '\x05')) {
      local_50 = iVar11 + iVar6;
      local_30 = iVar9 + local_24;
    }
    else {
      *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + iVar9 * 0x40;
      *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + iVar9 * 0x40;
      local_50 = iVar11 * 2 + iVar6;
      local_30 = iVar9 * 2 + local_24;
    }
  }
  if (local_24 == 0) {
    local_30 = 0;
  }
  *(int *)(param_1 + 0x114) = local_50;
  *(int *)(param_1 + 0x110) = local_30;
  *(int *)(param_1 + 0x10c) = local_50;
  if (iVar13 == 0) {
    local_48 = 0;
  }
  else {
    local_48 = local_50 * local_30;
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  if ((*(code **)(param_1 + 0x24) == (code *)0x0) ||
     (puVar8 = (uint *)(**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x20),local_48 * 4),
     puVar8 == (uint *)0x0)) {
    puVar8 = tsi_AllocMem_1c6320(*(int *)(param_1 + 4),local_48 * 4);
    *(undefined4 *)(param_1 + 0x34) = 1;
  }
  *(uint **)(param_1 + 0x11c) = puVar8;
  if (local_48 != 0) {
    iVar19 = local_48;
    puVar18 = puVar8;
    if (0 < local_48) {
      for (; iVar19 != 0; iVar19 = iVar19 + -1) {
        *puVar18 = 0;
        puVar18 = puVar18 + 1;
      }
    }
    if (cVar1 == '\0') {
      uVar14 = (iVar3 << 8 | uVar2) << 8 | uVar14;
      if (bVar21) {
        iVar11 = 0;
        if (0 < local_24) {
          param_2 = (char *)0x0;
          do {
            iVar9 = 0;
            pcVar17 = param_2;
            if (0 < iVar6) {
              do {
                puVar8[iVar11] =
                     (uint)(((byte)(0x80 >> ((byte)iVar9 & 7)) &
                            *(byte *)(((int)pcVar17 >> 3) + iVar13)) != 0) * -0x1000000 | uVar14;
                iVar9 = iVar9 + 1;
                iVar11 = iVar11 + 1;
                pcVar17 = pcVar17 + 1;
              } while (iVar9 < iVar6);
            }
            param_2 = param_2 + iVar5 * 8;
            local_24 = local_24 + -1;
          } while (local_24 != 0);
        }
      }
      else if (0 < local_48) {
        iVar11 = 0;
        do {
          puVar8[iVar11] =
               ((uint)*(byte *)(iVar11 + iVar13) * 0x40 + (*(byte *)(iVar11 + iVar13) & 0xffffffe0)) *
               0x80000 | uVar14;
          iVar11 = iVar11 + 1;
        } while (iVar11 < local_48);
      }
      goto LAB_008c2c20;
    }
    local_20 = local_24;
    if ((cVar1 == '\x04') || (cVar1 == '\x05')) {
      puVar16 = puVar8 + local_50 * iVar9;
      if (cVar1 == '\x05') {
        puVar16 = puVar16 + iVar11;
      }
      if (0 < local_24) {
        do {
          iVar19 = 0;
          if (0 < iVar6) {
            do {
              if (bVar21) {
                uVar10 = -(uint)(((byte)(0x80 >> ((byte)iVar19 & 7)) &
                                 *(byte *)((iVar19 >> 3) + iVar13)) != 0) & 0x7e;
              }
              else {
                uVar10 = (uint)*(byte *)(iVar19 + iVar13);
              }
              *puVar16 = uVar10;
              iVar19 = iVar19 + 1;
              puVar16 = puVar16 + 1;
            } while (iVar19 < iVar6);
          }
          iVar13 = iVar13 + iVar5;
          puVar16 = puVar16 + (local_50 - iVar6);
          local_20 = local_20 + -1;
        } while (local_20 != 0);
      }
  LAB_008c2a28: ;
      if (cVar1 != '\x03') goto LAB_008c2a30;
  LAB_008c2a62: ;
      iVar13 = 0;
      if (0 < local_48) {
        do {
          uVar10 = puVar8[iVar13];
          if (uVar10 != 0) {
            puVar8[iVar13] =
                 (uVar10 * 0x40 + (uVar10 & 0xffffffe0)) * 0x80000 |
                 (iVar20 << 8 | uVar15) << 8 | uVar4;
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < local_48);
      }
    }
    else {
      if (((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 == '\x03')) {
        puVar16 = puVar8 + local_50 * iVar9 * 2;
        if (0 < local_24) {
          do {
            iVar19 = 0;
            if (0 < iVar6) {
              do {
                if (bVar21) {
                  uVar10 = -(uint)(((byte)(0x80 >> ((byte)iVar19 & 7)) &
                                   *(byte *)((iVar19 >> 3) + iVar13)) != 0) & 0x7e;
                }
                else {
                  uVar10 = (uint)*(byte *)(iVar19 + iVar13);
                }
                if (uVar10 != 0) {
                  for (iVar12 = iVar9 * 2; 0 < iVar12; iVar12 = iVar12 + -1) {
                    if (*puVar16 < uVar10) {
                      *puVar16 = uVar10;
                    }
                    puVar16 = puVar16 + -local_50;
                  }
                  for (iVar12 = iVar11 * 2; 0 < iVar12; iVar12 = iVar12 + -1) {
                    if (*puVar16 < uVar10) {
                      *puVar16 = uVar10;
                    }
                    puVar16 = puVar16 + 1;
                  }
                  for (iVar12 = iVar9 * 2; 0 < iVar12; iVar12 = iVar12 + -1) {
                    if (*puVar16 < uVar10) {
                      *puVar16 = uVar10;
                    }
                    puVar16 = puVar16 + local_50;
                  }
                  for (iVar12 = iVar11 * 2; 0 < iVar12; iVar12 = iVar12 + -1) {
                    if (*puVar16 < uVar10) {
                      *puVar16 = uVar10;
                    }
                    puVar16 = puVar16 + -1;
                  }
                }
                iVar19 = iVar19 + 1;
                puVar16 = puVar16 + 1;
              } while (iVar19 < iVar6);
            }
            iVar13 = iVar13 + iVar5;
            puVar16 = puVar16 + (local_50 - iVar6);
            local_20 = local_20 + -1;
          } while (local_20 != 0);
        }
        if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
          puVar16 = puVar8 + local_50 * iVar9 + iVar11;
          iVar13 = *(int *)(param_1 + 0x118);
          if (0 < local_24) {
            local_20 = local_24;
            do {
              iVar19 = 0;
              if (0 < iVar6) {
                do {
                  if (bVar21) {
                    bVar7 = -(((byte)(0x80 >> ((byte)iVar19 & 7)) & *(byte *)((iVar19 >> 3) + iVar13))
                             != 0) & 0x7e;
                  }
                  else {
                    bVar7 = *(byte *)(iVar19 + iVar13);
                  }
                  if (bVar7 == 0x7e) {
                    *puVar16 = 0x7f;
                  }
                  iVar19 = iVar19 + 1;
                  puVar16 = puVar16 + 1;
                } while (iVar19 < iVar6);
              }
              iVar13 = iVar13 + iVar5;
              puVar16 = puVar16 + (local_50 - iVar6);
              local_20 = local_20 + -1;
            } while (local_20 != 0);
          }
        }
        goto LAB_008c2a28;
      }
  LAB_008c2a30: ;
      if ((cVar1 == '\x04') || (cVar1 == '\x05')) goto LAB_008c2a62;
      if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
        FUN_008c21c0((int)puVar8,local_50,local_30,local_50,local_48);
      }
    }
    if ((((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 == '\x03')) ||
       ((cVar1 == '\x04' || (cVar1 == '\x05')))) {
      iVar20 = *(int *)(param_1 + 0x118);
      if ((cVar1 == '\x01') || ((cVar1 == '\x02' || (cVar1 == '\x03')))) {
        puVar16 = puVar8 + local_50 * iVar9 + iVar11;
      }
      else if (cVar1 == '\x04') {
        puVar16 = puVar8 + iVar11;
      }
      else if (cVar1 == '\x05') {
        puVar16 = puVar8;
      }
      if (0 < local_24) {
        local_20 = local_24;
        do {
          param_2 = (char *)0x0;
          if (0 < iVar6) {
            do {
              if (bVar21) {
                uVar15 = -(uint)(((byte)(0x80 >> ((byte)param_2 & 7)) &
                                 *(byte *)(((int)param_2 >> 3) + iVar20)) != 0) & 0x7e;
              }
              else {
                uVar15 = (uint)(byte)param_2[iVar20];
              }
              if (uVar15 != 0) {
                uVar4 = *puVar16;
                uVar10 = uVar4 >> 0x10 & 0xff;
                iVar11 = (uVar15 >> 5) + 1 + uVar15 * 2;
                iVar9 = (uVar4 >> 0x18) - ((int)uVar4 >> 0x1f);
                uVar15 = uVar4 >> 8 & 0xff;
                *puVar16 = (((iVar3 - uVar10) * iVar11 & 0xffffff00) + uVar10 * 0x100) * 0x100 |
                           ((uVar2 - uVar15) * iVar11 & 0xffffff00) + uVar15 * 0x100 |
                           ((((uint)((0x100 - iVar9) * iVar11) >> 8) - 1) + iVar9) * 0x1000000 |
                           ((uVar14 - (uVar4 & 0xff)) * iVar11 >> 8) + (uVar4 & 0xff);
              }
              param_2 = param_2 + 1;
              puVar16 = puVar16 + 1;
            } while ((int)param_2 < iVar6);
          }
          iVar20 = iVar20 + iVar5;
          puVar16 = puVar16 + (local_50 - iVar6);
          local_20 = local_20 + -1;
        } while (local_20 != 0);
      }
    }
  }
LAB_008c2c20: ;
  iVar11 = *(int *)(param_1 + 0x118);
  if ((iVar11 != 0) && (*(int *)(param_1 + 0x30) != 0)) {
    iVar9 = *(int *)(param_1 + 4);
    if (iVar11 == *(int *)(iVar9 + 100)) {
      *(undefined4 *)(iVar9 + 0x9c) = 1;
    }
    else {
      FUN_008d1440(iVar9,iVar11);
    }
    *(undefined4 *)(param_1 + 0x118) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (*(int *)(param_1 + 0x11c) != 0) {
    *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x10c) * 4;
  }
  return;
}

// FUN_008c2c80 @ 0x008c2c80 (SporeApp(V2).c:751526) [ci_lift, vcall_unknown_this]
void FUN_008c2c80_ghidra(int param_1, char *param_2)
{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined4 *puVar20;
  int local_3c;
  int iStack_30;
  int local_2c;
  
  iVar2 = *(int *)(param_2 + 0x10);
  iVar3 = *(int *)(param_2 + 0xc);
  iVar4 = *(int *)(param_2 + 0x18);
  uVar5 = *(uint *)(param_2 + 0x20);
  cVar1 = *param_2;
  iVar6 = *(int *)(param_2 + 0x14);
  iVar7 = *(int *)(param_1 + 0x10c);
  iVar19 = *(int *)(param_2 + 8);
  uVar8 = *(uint *)(param_2 + 0x1c);
  iVar9 = *(int *)(param_2 + 4);
  iVar10 = *(int *)(param_1 + 0x114);
  param_2 = *(char **)(param_1 + 0x118);
  iVar17 = iVar9 * 2;
  local_2c = *(int *)(param_1 + 0x110);
  iVar16 = iVar19 * 2;
  iVar18 = iVar7 + iVar17;
  local_3c = iVar16 + local_2c;
  if (local_2c == 0) {
    local_3c = 0;
  }
  if (*(int *)(param_1 + 0xd0) != 0) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      if (iVar17 < iVar16) {
        iVar17 = iVar16;
      }
      uVar14 = FUN_008d17d0(*(uint *)(param_1 + 0xd8),*(uint *)(param_1 + 0xdc));
      uVar14 = util_FixDiv_204930(iVar17 * 0x10000 + uVar14,uVar14);
      iVar17 = util_FixDiv(uVar14,*(uint *)(param_1 + 0xd0));
      *(int *)(param_1 + 0xd0) = iVar17;
      iVar17 = util_FixDiv(uVar14,*(uint *)(param_1 + 0xd4));
      *(int *)(param_1 + 0xd4) = iVar17;
      iVar17 = util_FixDiv(uVar14,*(uint *)(param_1 + 0xd8));
      *(int *)(param_1 + 0xd8) = iVar17;
      iVar17 = util_FixDiv(uVar14,*(uint *)(param_1 + 0xdc));
      *(int *)(param_1 + 0xdc) = iVar17;
    }
    else {
      *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + iVar9 * 0x20000;
      *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + iVar9 * 0x20000;
    }
  }
  *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + iVar19 * 0x40;
  *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + iVar19 * 0x40;
  *(int *)(param_1 + 0x114) = iVar18 * 4;
  *(int *)(param_1 + 0x110) = local_3c;
  *(int *)(param_1 + 0x10c) = iVar18;
  if (param_2 == (char *)0x0) {
    local_3c = 0;
  }
  else {
    local_3c = iVar18 * local_3c;
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  if ((*(code **)(param_1 + 0x24) == (code *)0x0) ||
     (puVar12 = (undefined4 *)
                (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x20),local_3c * 4),
     puVar12 == (undefined4 *)0x0)) {
    puVar12 = tsi_AllocMem_1c6320(*(int *)(param_1 + 4),local_3c * 4);
    *(undefined4 *)(param_1 + 0x34) = 1;
  }
  *(undefined4 **)(param_1 + 0x11c) = puVar12;
  if (local_3c != 0) {
    iVar17 = local_3c;
    puVar20 = puVar12;
    if (0 < local_3c) {
      for (; iVar17 != 0; iVar17 = iVar17 + -1) {
        *puVar20 = 0;
        puVar20 = puVar20 + 1;
      }
    }
    puVar13 = puVar12 + iVar18 * iVar19 * 2;
    if (0 < local_2c) {
      iStack_30 = local_2c;
      do {
        iVar17 = 0;
        if (0 < iVar7) {
          do {
            if (cVar1 == '\0') {
              uVar14 = -(uint)((byte)((byte)(0x80 >> ((byte)iVar17 & 7)) & param_2[iVar17 >> 3]) !=
                              0) & 0x7e;
            }
            else {
              uVar14 = (uint)(byte)param_2[iVar17];
            }
            if (uVar14 != 0) {
              uVar14 = (uVar14 >> 5) + uVar14 * 2;
              for (iVar15 = iVar16; 0 < iVar15; iVar15 = iVar15 + -1) {
                if (*puVar13 < uVar14) {
                  *puVar13 = uVar14;
                }
                puVar13 = puVar13 + -iVar18;
              }
              for (iVar15 = iVar9 * 2; iVar11 = iVar16, 0 < iVar15; iVar15 = iVar15 + -1) {
                if (*puVar13 < uVar14) {
                  *puVar13 = uVar14;
                }
                puVar13 = puVar13 + 1;
              }
              for (; 0 < iVar11; iVar11 = iVar11 + -1) {
                if (*puVar13 < uVar14) {
                  *puVar13 = uVar14;
                }
                puVar13 = puVar13 + iVar18;
              }
              for (iVar15 = iVar9 * 2; 0 < iVar15; iVar15 = iVar15 + -1) {
                if (*puVar13 < uVar14) {
                  *puVar13 = uVar14;
                }
                puVar13 = puVar13 + -1;
              }
            }
            iVar17 = iVar17 + 1;
            puVar13 = puVar13 + 1;
          } while (iVar17 < iVar7);
        }
        param_2 = param_2 + iVar10;
        puVar13 = puVar13 + (iVar18 - iVar7);
        iStack_30 = iStack_30 + -1;
      } while (iStack_30 != 0);
    }
    iVar17 = 0;
    if (0 < local_3c) {
      do {
        puVar12[iVar17] = puVar12[iVar17] << 0x18 | (iVar4 << 8 | uVar8) << 8 | uVar5;
        iVar17 = iVar17 + 1;
      } while (iVar17 < local_3c);
    }
    iVar17 = *(int *)(param_1 + 0x118);
    puVar13 = puVar12 + iVar18 * iVar19 + iVar9;
    if (0 < local_2c) {
      do {
        iVar19 = 0;
        if (0 < iVar7) {
          do {
            if (cVar1 == '\0') {
              uVar14 = -(uint)(((byte)(0x80 >> ((byte)iVar19 & 7)) &
                               *(byte *)((iVar19 >> 3) + iVar17)) != 0) & 0x7e;
            }
            else {
              uVar14 = (uint)*(byte *)(iVar19 + iVar17);
            }
            if (uVar14 != 0) {
              iVar9 = (uVar14 >> 5) + 1 + uVar14 * 2;
              iVar16 = (uint)*(byte *)((int)puVar13 + 3) + (uint)(*(byte *)((int)puVar13 + 3) >> 7);
              *puVar13 = (((iVar3 - iVar4) * iVar9 & 0xffffff00U) + iVar4 * 0x100) * 0x100 |
                         ((iVar2 - uVar8) * iVar9 & 0xffffff00) + uVar8 * 0x100 |
                         ((((uint)((0x100 - iVar16) * iVar9) >> 8) - 1) + iVar16) * 0x1000000 |
                         ((iVar6 - uVar5) * iVar9 >> 8) + uVar5;
            }
            iVar19 = iVar19 + 1;
            puVar13 = puVar13 + 1;
          } while (iVar19 < iVar7);
        }
        iVar17 = iVar17 + iVar10;
        puVar13 = puVar13 + (iVar18 - iVar7);
        local_2c = local_2c + -1;
      } while (local_2c != 0);
    }
  }
  iVar2 = *(int *)(param_1 + 0x118);
  if ((iVar2 != 0) && (*(int *)(param_1 + 0x30) != 0)) {
    iVar3 = *(int *)(param_1 + 4);
    if (iVar2 == *(int *)(iVar3 + 100)) {
      *(undefined4 *)(iVar3 + 0x9c) = 1;
      *(undefined4 *)(param_1 + 0x118) = 0;
      return;
    }
    FUN_008d1440(iVar3,iVar2);
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  return;
}

// FUN_008c3120 @ 0x008c3120 (SporeApp(V2).c:751728) [ci_lift, frame, regvars, vcall_unknown_this]
void FUN_008c3120_ghidra(void)
{
  GHIDRA_FRAME(0xb0);
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  undefined *puVar14;
  int unaff_ESI;
  undefined4 *puVar15;
#define uStack_ac GHIDRA_FVAR(uint, 0xac)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define puStack_9c GHIDRA_FVAR(undefined4 *, 0x9c)
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define auStack_80 GHIDRA_FARR(undefined4, [32], 0x80)
  
  iStack_8c = *(int *)(unaff_ESI + 0x110);
  iVar2 = *(int *)(unaff_ESI + 0x114);
  *(int *)(unaff_ESI + 0xe4) = *(int *)(unaff_ESI + 0xe4) + -0x80;
  iVar3 = *(int *)(unaff_ESI + 0x10c);
  iVar13 = (iVar3 + 6) / 3;
  iVar4 = iVar13 * 3;
  iVar8 = ((iVar4 - iVar3) + -4) * 0x20;
  iVar6 = (*(int *)(unaff_ESI + 0xe4) + 1 + iVar8) / 3;
  *(int *)(unaff_ESI + 0x100) = (iVar8 + -0x7f + *(int *)(unaff_ESI + 0x100)) / 3;
  *(int *)(unaff_ESI + 0xd8) = (*(int *)(unaff_ESI + 0xd8) + 1) / 3;
  *(int *)(unaff_ESI + 0xec) = (*(int *)(unaff_ESI + 0xec) + 1) / 3;
  *(int *)(unaff_ESI + 0xf4) = (*(int *)(unaff_ESI + 0xf4) + 1) / 3;
  uVar9 = (*(int *)(unaff_ESI + 0xd0) + 1) / 3 + 0x8000;
  puVar15 = (undefined4 *)0x0;
  *(int *)(unaff_ESI + 0xe4) = iVar6;
  *(uint *)(unaff_ESI + 0xd0) = uVar9 & 0xffff0000;
  if ((-1 < iVar6 >> 6) && ((int)uVar9 >> 0x10 <= (iVar6 >> 6) + iVar13)) {
    *(int *)(unaff_ESI + 0xe4) = iVar6 + -0x40;
  }
  *(int *)(unaff_ESI + 0x114) = iVar13;
  *(int *)(unaff_ESI + 0x10c) = iVar13;
  if (*(int *)(unaff_ESI + 0x118) == 0) {
    iVar13 = 0;
  }
  else {
    iVar13 = iVar13 * iStack_8c;
  }
  local_a4 = 0;
  if ((*(code **)(unaff_ESI + 0x24) == (code *)0x0) ||
     (puVar5 = (undefined4 *)
               (**(code **)(unaff_ESI + 0x24))(*(undefined4 *)(unaff_ESI + 0x20),iVar13),
     puVar5 == (undefined4 *)0x0)) {
    puVar5 = tsi_AllocMem_1c6320(*(int *)(unaff_ESI + 4),iVar13);
    local_a4 = 1;
  }
  if (iVar13 != 0) {
    if (iVar4 < 0x81) {
      puVar15 = auStack_80;
    }
    else {
      puVar15 = tsi_AllocMem_1c6320(*(int *)(unaff_ESI + 4),iVar4);
    }
    iVar13 = *(int *)(unaff_ESI + 0x118);
    FUN_008c20c0();
    if (0 < iStack_8c) {
      local_a8 = iVar13 - (int)puVar15;
      iVar13 = iVar13 + 1;
      puStack_9c = puVar5;
      do {
        iVar8 = 0;
        iVar6 = 1;
        *(undefined1 *)puVar15 = 0;
        *(undefined1 *)((int)puVar15 + 1) = 0;
        *(undefined1 *)((int)puVar15 + 2) = 0;
        if (1 < iVar3 + -2) {
          do {
            uVar9 = (uint)*(byte *)(iVar6 + -1 + iVar13);
            if (*(byte *)(iVar6 + iVar13) < uVar9) {
              uVar9 = (uint)*(byte *)(iVar6 + iVar13);
            }
            uVar12 = (uint)*(byte *)(iVar6 + 1 + iVar13);
            if (uVar12 < uVar9) {
              uVar9 = uVar12;
            }
            if (uVar9 < 0xb) {
              *(undefined1 *)((int)puVar15 + iVar6 + 2) = 0;
              *(undefined1 *)((int)puVar15 + iVar6 + 3) = 0;
              *(undefined1 *)((int)puVar15 + iVar6 + 4) = 0;
            }
            else {
              iVar10 = uVar9 * 0x186 + 0xc;
              cVar7 = (char)(iVar10 >> 0xc);
              *(char *)((int)puVar15 + iVar6 + 2) = cVar7;
              *(char *)((int)puVar15 + iVar6 + 3) = cVar7;
              *(char *)((int)puVar15 + iVar6 + 4) = cVar7;
              cVar7 = (char)(iVar10 >> 0xd) + cVar7 * '\n';
              pcVar1 = (char *)(iVar6 + -1 + iVar13);
              *pcVar1 = *pcVar1 - cVar7;
              *(char *)(iVar6 + iVar13) = *(char *)(iVar6 + iVar13) - cVar7;
              pcVar1 = (char *)(iVar6 + 1 + iVar13);
              *pcVar1 = *pcVar1 - cVar7;
            }
            iVar6 = iVar6 + 3;
          } while (iVar6 < iVar3 + -2);
        }
        iVar6 = iVar6 + 2;
        if (iVar6 < iVar4) {
          memset((undefined1 *)(iVar6 + (int)puVar15),0,iVar4 - iVar6);
        }
        iVar6 = 0;
        uStack_ac = 2;
        if (0 < iVar3) {
          do {
            if (2 < (int)uStack_ac) {
              uStack_ac = 0;
            }
            iVar8 = iVar8 + (uint)*(byte *)((int)puVar15 + local_a8 + iVar6);
            if (iVar8 != 0) {
              puVar14 = &DAT_01435764;
              if (uStack_ac == 2) {
                puVar14 = &DAT_0143579c;
              }
              if (iVar8 < 0x7f) {
                iVar10 = iVar8;
                if (iVar8 < 0) {
                  iVar10 = 0;
                }
              }
              else {
                iVar10 = 0x7e;
              }
              iVar10 = iVar10 + 0x11 >> 5;
              iVar8 = iVar8 - (iVar10 * 0x3f >> 1);
              iVar10 = iVar10 * 5;
              *(char *)(iVar6 + (int)puVar15) = *(char *)(iVar6 + (int)puVar15) + puVar14[iVar10];
              pcVar1 = (char *)((int)puVar15 + iVar6 + 1);
              *pcVar1 = *pcVar1 + puVar14[iVar10 + 1];
              pcVar1 = (char *)((int)puVar15 + iVar6 + 2);
              *pcVar1 = *pcVar1 + puVar14[iVar10 + 2];
              pcVar1 = (char *)(iVar6 + 3 + (int)puVar15);
              *pcVar1 = *pcVar1 + puVar14[iVar10 + 3];
              pcVar1 = (char *)(iVar6 + 4 + (int)puVar15);
              *pcVar1 = *pcVar1 + puVar14[iVar10 + 4];
            }
            uStack_ac = uStack_ac + 1;
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar3);
        }
        if (0 < iVar4) {
          pbVar11 = (byte *)((int)puVar15 + 1);
          iVar6 = (iVar4 - 1U) / 3 + 1;
          do {
            uVar9 = (uint)pbVar11[-1];
            if (0xc < uVar9) {
              uVar9 = 0xc;
            }
            uStack_ac = (uint)*pbVar11;
            if (0xc < uStack_ac) {
              uStack_ac = 0xc;
            }
            uVar12 = (uint)pbVar11[1];
            if (0xc < uVar12) {
              uVar12 = 0xc;
            }
            pbVar11 = pbVar11 + 3;
            *(undefined1 *)puStack_9c =
                 *(undefined1 *)
                  (((uVar9 * 0xd + uStack_ac) * 0xd + uVar12 & 0xffff) + 0x198 + unaff_ESI);
            puStack_9c = (undefined4 *)((int)puStack_9c + 1);
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        local_a8 = local_a8 + iVar2;
        iVar13 = iVar13 + iVar2;
        iStack_8c = iStack_8c + -1;
      } while (iStack_8c != 0);
    }
  }
  if (puVar15 != auStack_80) {
    FUN_008d1440(*(int *)(unaff_ESI + 4),(int)puVar15);
  }
  iVar2 = *(int *)(unaff_ESI + 0x118);
  if (iVar2 == 0) {
    *(undefined4 **)(unaff_ESI + 0x118) = puVar5;
    *(undefined4 *)(unaff_ESI + 0x30) = local_a4;
    return;
  }
  if (*(int *)(unaff_ESI + 0x30) != 0) {
    iVar3 = *(int *)(unaff_ESI + 4);
    if (iVar2 != *(int *)(iVar3 + 100)) {
      FUN_008d1440(iVar3,iVar2);
      *(undefined4 **)(unaff_ESI + 0x118) = puVar5;
      *(undefined4 *)(unaff_ESI + 0x30) = local_a4;
      return;
    }
    *(undefined4 *)(iVar3 + 0x9c) = 1;
  }
  *(undefined4 **)(unaff_ESI + 0x118) = puVar5;
  *(undefined4 *)(unaff_ESI + 0x30) = local_a4;
  return;
}
#undef uStack_ac
#undef local_a8
#undef local_a4
#undef puStack_9c
#undef iStack_8c
#undef auStack_80

// FUN_008c3570 @ 0x008c3570 (SporeApp(V2).c:751938) [ci_lift]
void FUN_008c3570_ghidra(void)
{
  FUN_008c3120();
  return;
}

// FUN_008c3580 @ 0x008c3580 (SporeApp(V2).c:751947) [ci_lift, frame, vcall_unknown_this]
void FUN_008c3580_ghidra(int param_1, uint param_2_)
{
  GHIDRA_FRAME(0xb0);
  ushort param_2 = (ushort)param_2_;
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined *puVar14;
  uint uVar15;
  bool bVar16;
#define iStack_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define puStack_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define iStack_94 GHIDRA_FVAR(int, 0x94)
#define auStack_80 GHIDRA_FARR(undefined4, [32], 0x80)
  
  iVar2 = *(int *)(param_1 + 0x10c);
  iVar3 = *(int *)(param_1 + 0x114);
  iVar11 = (iVar2 + 6) / 3;
  iVar4 = iVar11 * 3;
  local_98 = *(int *)(param_1 + 0x110);
  *(int *)(param_1 + 0xe4) = (*(int *)(param_1 + 0xe4) + -0x7f) / 3;
  puVar13 = (undefined4 *)0x0;
  *(int *)(param_1 + 0x100) = (*(int *)(param_1 + 0x100) + -0x7f) / 3;
  *(int *)(param_1 + 0x114) = iVar11;
  *(int *)(param_1 + 0x10c) = iVar11;
  if (*(int *)(param_1 + 0x118) == 0) {
    iVar11 = 0;
  }
  else {
    iVar11 = iVar11 * local_98;
  }
  local_a8 = 0;
  if ((*(code **)(param_1 + 0x24) == (code *)0x0) ||
     (puVar5 = (undefined4 *)(**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x20),iVar11),
     puVar5 == (undefined4 *)0x0)) {
    puVar5 = tsi_AllocMem_1c6320(*(int *)(param_1 + 4),iVar11);
    local_a8 = 1;
  }
  if (iVar11 != 0) {
    if (iVar4 < 0x81) {
      puVar13 = auStack_80;
    }
    else {
      puVar13 = tsi_AllocMem_1c6320(*(int *)(param_1 + 4),iVar4);
    }
    iVar11 = *(int *)(param_1 + 0x118);
    FUN_008c20c0();
    if (0 < local_98) {
      iStack_94 = iVar11 - (int)puVar13;
      iVar11 = iVar11 + 1;
      puStack_a0 = puVar5;
      do {
        iVar12 = 0;
        iVar6 = 1;
        *(undefined1 *)puVar13 = 0;
        *(undefined1 *)((int)puVar13 + 1) = 0;
        *(undefined1 *)((int)puVar13 + 2) = 0;
        if (1 < iVar2 + -2) {
          do {
            uVar8 = (uint)*(byte *)(iVar6 + -1 + iVar11);
            if (*(byte *)(iVar6 + iVar11) < uVar8) {
              uVar8 = (uint)*(byte *)(iVar6 + iVar11);
            }
            uVar10 = (uint)*(byte *)(iVar6 + 1 + iVar11);
            if (uVar10 < uVar8) {
              uVar8 = uVar10;
            }
            if (uVar8 < 0xb) {
              *(undefined1 *)((int)puVar13 + iVar6 + 2) = 0;
              *(undefined1 *)((int)puVar13 + iVar6 + 3) = 0;
              *(undefined1 *)((int)puVar13 + iVar6 + 4) = 0;
            }
            else {
              iVar9 = uVar8 * 0x186 + 0xc;
              cVar7 = (char)(iVar9 >> 0xc);
              *(char *)((int)puVar13 + iVar6 + 2) = cVar7;
              *(char *)((int)puVar13 + iVar6 + 3) = cVar7;
              *(char *)((int)puVar13 + iVar6 + 4) = cVar7;
              cVar7 = (char)(iVar9 >> 0xd) + cVar7 * '\n';
              pcVar1 = (char *)(iVar6 + -1 + iVar11);
              *pcVar1 = *pcVar1 - cVar7;
              *(char *)(iVar6 + iVar11) = *(char *)(iVar6 + iVar11) - cVar7;
              pcVar1 = (char *)(iVar6 + 1 + iVar11);
              *pcVar1 = *pcVar1 - cVar7;
            }
            iVar6 = iVar6 + 3;
          } while (iVar6 < iVar2 + -2);
        }
        iVar6 = iVar6 + 2;
        if (iVar6 < iVar4) {
          memset((undefined1 *)(iVar6 + (int)puVar13),0,iVar4 - iVar6);
        }
        iVar6 = 0;
        iStack_ac = 2;
        if (0 < iVar2) {
          do {
            if (2 < iStack_ac) {
              iStack_ac = 0;
            }
            iVar12 = iVar12 + (uint)*(byte *)((int)puVar13 + iStack_94 + iVar6);
            if (iVar12 != 0) {
              puVar14 = &DAT_01435764;
              if ((param_2 & 0x1000) == 0) {
                if ((param_2 & 0x2000) != 0) {
                  bVar16 = iStack_ac == 0;
                  goto LAB_008c37b1;
                }
              }
              else {
                bVar16 = iStack_ac == 2;
LAB_008c37b1: ;
                if (bVar16) {
                  puVar14 = &DAT_0143579c;
                }
              }
              if (iVar12 < 0x7f) {
                iVar9 = iVar12;
                if (iVar12 < 0) {
                  iVar9 = 0;
                }
              }
              else {
                iVar9 = 0x7e;
              }
              iVar9 = iVar9 + 0x11 >> 5;
              iVar12 = iVar12 - (iVar9 * 0x3f >> 1);
              iVar9 = iVar9 * 5;
              *(char *)(iVar6 + (int)puVar13) = *(char *)(iVar6 + (int)puVar13) + puVar14[iVar9];
              pcVar1 = (char *)((int)puVar13 + iVar6 + 1);
              *pcVar1 = *pcVar1 + puVar14[iVar9 + 1];
              pcVar1 = (char *)((int)puVar13 + iVar6 + 2);
              *pcVar1 = *pcVar1 + puVar14[iVar9 + 2];
              pcVar1 = (char *)(iVar6 + 3 + (int)puVar13);
              *pcVar1 = *pcVar1 + puVar14[iVar9 + 3];
              pcVar1 = (char *)(iVar6 + 4 + (int)puVar13);
              *pcVar1 = *pcVar1 + puVar14[iVar9 + 4];
            }
            iStack_ac = iStack_ac + 1;
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar2);
        }
        if (0 < iVar4) {
          iVar6 = 0;
          do {
            uVar10 = 0;
            uVar15 = 0;
            uVar8 = 0;
            if ((param_2 & 0x1000) == 0x1000) {
              uVar8 = (uint)*(byte *)(iVar6 + (int)puVar13);
              if (0xc < uVar8) {
                uVar8 = 0xc;
              }
              uVar10 = (uint)*(byte *)((int)puVar13 + iVar6 + 1);
              if (0xc < uVar10) {
                uVar10 = 0xc;
              }
              uVar15 = (uint)*(byte *)((int)puVar13 + iVar6 + 2);
              if (0xc < uVar15) {
                uVar15 = 0xc;
              }
            }
            else if ((param_2 & 0x2000) != 0) {
              uVar15 = (uint)*(byte *)(iVar6 + (int)puVar13);
              if (0xc < uVar15) {
                uVar15 = 0xc;
              }
              uVar10 = (uint)*(byte *)((int)puVar13 + iVar6 + 1);
              if (0xc < uVar10) {
                uVar10 = 0xc;
              }
              uVar8 = (uint)*(byte *)((int)puVar13 + iVar6 + 2);
              if (0xc < uVar8) {
                uVar8 = 0xc;
              }
            }
            *(undefined1 *)puStack_a0 =
                 *(undefined1 *)(((uVar8 * 0xd + uVar10) * 0xd + uVar15 & 0xffff) + 0x198 + param_1)
            ;
            puStack_a0 = (undefined4 *)((int)puStack_a0 + 1);
            iVar6 = iVar6 + 3;
          } while (iVar6 < iVar4);
        }
        iStack_94 = iStack_94 + iVar3;
        iVar11 = iVar11 + iVar3;
        local_98 = local_98 + -1;
      } while (local_98 != 0);
    }
  }
  if (puVar13 != auStack_80) {
    FUN_008d1440(*(int *)(param_1 + 4),(int)puVar13);
  }
  iVar2 = *(int *)(param_1 + 0x118);
  if (iVar2 == 0) {
    *(undefined4 **)(param_1 + 0x118) = puVar5;
    *(undefined4 *)(param_1 + 0x30) = local_a8;
    return;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar3 = *(int *)(param_1 + 4);
    if (iVar2 != *(int *)(iVar3 + 100)) {
      FUN_008d1440(iVar3,iVar2);
      *(undefined4 **)(param_1 + 0x118) = puVar5;
      *(undefined4 *)(param_1 + 0x30) = local_a8;
      return;
    }
    *(undefined4 *)(iVar3 + 0x9c) = 1;
  }
  *(undefined4 **)(param_1 + 0x118) = puVar5;
  *(undefined4 *)(param_1 + 0x30) = local_a8;
  return;
}
#undef iStack_ac
#undef local_a8
#undef puStack_a0
#undef local_98
#undef iStack_94
#undef auStack_80

// FUN_008c39a0 @ 0x008c39a0 (SporeApp(V2).c:752172) [ci_lift, frame, vcall_unknown_this]
void FUN_008c39a0_ghidra(int param_1, uint param_2_)
{
  GHIDRA_FRAME(0xc8);
  ushort param_2 = (ushort)param_2_;
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  size_t _Size;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  undefined *puVar18;
  uint uVar19;
  char *pcVar20;
  bool bVar21;
#define local_c4 GHIDRA_FVAR(undefined4 *, 0xc4)
#define puStack_c0 GHIDRA_FVAR(undefined4 *, 0xc0)
#define iStack_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define iStack_b4 GHIDRA_FVAR(int, 0xb4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define auStack_80 GHIDRA_FARR(undefined4, [32], 0x80)
  
  iVar2 = *(int *)(param_1 + 0x10c);
  iVar3 = *(int *)(param_1 + 0x110);
  iVar4 = *(int *)(param_1 + 0x114);
  iVar11 = (iVar3 + 6) / 3;
  iVar5 = iVar11 * 3;
  *(uint *)(param_1 + 0xe0) =
       (*(int *)(param_1 + 0xe0) + iVar3 * -0x40 + -0x7f) / 3 + -0x20 + iVar11 * 0x40 & 0xffffffc0;
  local_c4 = (undefined4 *)0x0;
  *(uint *)(param_1 + 0xfc) =
       (*(int *)(param_1 + 0xfc) + iVar3 * -0x40 + -0x7f) / 3 + -0x20 + iVar11 * 0x40 & 0xffffffc0;
  local_a0 = iVar2;
  if ((iVar3 == 0) && (iVar11 = 0, iVar2 == 0)) {
    local_a0 = 1;
  }
  *(int *)(param_1 + 0x114) = local_a0;
  *(int *)(param_1 + 0x110) = iVar11;
  *(int *)(param_1 + 0x10c) = local_a0;
  if (*(int *)(param_1 + 0x118) == 0) {
    iVar11 = 0;
  }
  else {
    iVar11 = local_a0 * iVar11;
  }
  local_b8 = 0;
  if ((*(code **)(param_1 + 0x24) == (code *)0x0) ||
     (puStack_c0 = (undefined4 *)
                   (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x20),iVar11),
     puStack_c0 == (undefined4 *)0x0)) {
    puStack_c0 = tsi_AllocMem_1c6320(*(int *)(param_1 + 4),iVar11);
    local_b8 = 1;
  }
  if (iVar11 != 0) {
    if (iVar5 < 0x81) {
      local_c4 = auStack_80;
    }
    else {
      local_c4 = tsi_AllocMem_1c6320(*(int *)(param_1 + 4),iVar5);
    }
    iVar11 = *(int *)(param_1 + 0x118);
    FUN_008c20c0();
    iStack_bc = 0;
    if (0 < iVar2) {
      pcVar1 = (char *)(iVar5 + -2 + (int)local_c4);
      do {
        *(undefined1 *)(iVar5 + -1 + (int)local_c4) = 0;
        *pcVar1 = '\0';
        iVar7 = 0;
        *(undefined1 *)(iVar5 + -3 + (int)local_c4) = 0;
        if (0 < iVar3 + -3) {
          pbVar12 = (byte *)((iVar3 + -3) * iVar4 + iStack_bc + iVar11);
          pbVar17 = (byte *)((iVar3 + -4) * iVar4 + iStack_bc + iVar11);
          iVar7 = (iVar3 - 4U) / 3 + 1;
          pcVar9 = pcVar1;
          iStack_b4 = iVar7;
          do {
            pcVar20 = pcVar9 + -3;
            uVar15 = (uint)pbVar12[iVar4];
            if ((uint)*pbVar12 < (uint)pbVar12[iVar4]) {
              uVar15 = (uint)*pbVar12;
            }
            if (*pbVar17 < uVar15) {
              uVar15 = (uint)*pbVar17;
            }
            if (uVar15 < 0xb) {
              pcVar9[-2] = '\0';
              *pcVar20 = '\0';
              pcVar9[-4] = '\0';
            }
            else {
              iVar8 = uVar15 * 0x186 + 0xc;
              cVar6 = (char)(iVar8 >> 0xc);
              pcVar9[-2] = cVar6;
              *pcVar20 = cVar6;
              pcVar9[-4] = cVar6;
              cVar6 = (char)(iVar8 >> 0xd) + cVar6 * '\n';
              pbVar12[iVar4] = pbVar12[iVar4] - cVar6;
              *pbVar12 = *pbVar12 - cVar6;
              *pbVar17 = *pbVar17 - cVar6;
            }
            pbVar12 = pbVar12 + iVar4 * -3;
            pbVar17 = pbVar17 + iVar4 * -3;
            iStack_b4 = iStack_b4 + -1;
            pcVar9 = pcVar20;
          } while (iStack_b4 != 0);
        }
        iVar8 = 0;
        _Size = iVar5 - (iVar7 * 3 + 3);
        if (0 < (int)_Size) {
          memset(local_c4,0,_Size);
        }
        iVar7 = 2;
        if (-1 < iVar3 + -1) {
          pbVar12 = (byte *)((iVar3 + -1) * iVar4 + iStack_bc + iVar11);
          pcVar9 = pcVar1;
          iStack_b4 = iVar3;
          do {
            pcVar20 = pcVar9 + -1;
            if (2 < iVar7) {
              iVar7 = 0;
            }
            iVar8 = iVar8 + (uint)*pbVar12;
            if (iVar8 != 0) {
              puVar18 = &DAT_01435764;
              if ((param_2 & 0x4000) == 0) {
                if ((param_2 & 0x8000) != 0) {
                  bVar21 = iVar7 == 2;
                  goto LAB_008c3cb6;
                }
              }
              else {
                bVar21 = iVar7 == 0;
LAB_008c3cb6: ;
                if (bVar21) {
                  puVar18 = &DAT_0143579c;
                }
              }
              if (iVar8 < 0x7f) {
                iVar13 = iVar8;
                if (iVar8 < 0) {
                  iVar13 = 0;
                }
              }
              else {
                iVar13 = 0x7e;
              }
              iVar14 = iVar13 + 0x11 >> 5;
              iVar13 = iVar14 * 5;
              iVar8 = iVar8 - (iVar14 * 0x3f >> 1);
              pcVar9[1] = pcVar9[1] + puVar18[iVar13];
              *pcVar9 = *pcVar9 + puVar18[iVar13 + 1];
              *pcVar20 = *pcVar20 + puVar18[iVar13 + 2];
              pcVar9[-2] = pcVar9[-2] + puVar18[iVar13 + 3];
              pcVar9[-3] = pcVar9[-3] + puVar18[iVar13 + 4];
            }
            pbVar12 = pbVar12 + -iVar4;
            iVar7 = iVar7 + 1;
            iStack_b4 = iStack_b4 + -1;
            pcVar9 = pcVar20;
          } while (iStack_b4 != 0);
        }
        uVar15 = iVar5 - 1;
        if (-1 < (int)uVar15) {
          do {
            uVar19 = 0;
            uVar16 = 0;
            uVar10 = 0;
            if ((param_2 & 0x4000) == 0x4000) {
              uVar16 = (uint)*(byte *)(uVar15 + (int)local_c4);
              if (0xc < uVar16) {
                uVar16 = 0xc;
              }
              uVar19 = (uint)*(byte *)((uVar15 - 1) + (int)local_c4);
              if (0xc < uVar19) {
                uVar19 = 0xc;
              }
              uVar10 = (uint)*(byte *)((uVar15 - 2) + (int)local_c4);
              if (0xc < uVar10) {
                uVar10 = 0xc;
              }
            }
            else if ((param_2 & 0x8000) != 0) {
              uVar10 = (uint)*(byte *)(uVar15 + (int)local_c4);
              if (0xc < uVar10) {
                uVar10 = 0xc;
              }
              uVar19 = (uint)*(byte *)((uVar15 - 1) + (int)local_c4);
              if (0xc < uVar19) {
                uVar19 = 0xc;
              }
              uVar16 = (uint)*(byte *)((uVar15 - 2) + (int)local_c4);
              if (0xc < uVar16) {
                uVar16 = 0xc;
              }
            }
            iVar7 = (int)uVar15 / 3;
            uVar15 = uVar15 - 3;
            *(undefined1 *)(iVar7 * local_a0 + iStack_bc + (int)puStack_c0) =
                 *(undefined1 *)
                  (((uVar10 * 0xd + uVar19) * 0xd + uVar16 & 0xffff) + 0x198 + param_1);
          } while (uVar15 < 0x80000000);
        }
        iStack_bc = iStack_bc + 1;
      } while (iStack_bc < iVar2);
    }
  }
  if (local_c4 != auStack_80) {
    FUN_008d1440(*(int *)(param_1 + 4),(int)local_c4);
  }
  iVar2 = *(int *)(param_1 + 0x118);
  if (iVar2 == 0) {
    *(undefined4 **)(param_1 + 0x118) = puStack_c0;
    *(undefined4 *)(param_1 + 0x30) = local_b8;
    return;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar3 = *(int *)(param_1 + 4);
    if (iVar2 != *(int *)(iVar3 + 100)) {
      FUN_008d1440(iVar3,iVar2);
      *(undefined4 **)(param_1 + 0x118) = puStack_c0;
      *(undefined4 *)(param_1 + 0x30) = local_b8;
      return;
    }
    *(undefined4 *)(iVar3 + 0x9c) = 1;
  }
  *(undefined4 *)(param_1 + 0x30) = local_b8;
  *(undefined4 **)(param_1 + 0x118) = puStack_c0;
  return;
}
#undef local_c4
#undef puStack_c0
#undef iStack_bc
#undef local_b8
#undef iStack_b4
#undef local_a0
#undef auStack_80
