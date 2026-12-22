/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0084e560 @ 0x0084e560 (SporeApp(V2).c:672319) [code_label]
undefined4 FUN_0084e560(int param_1, int param_2, int *param_3, byte *param_4, int param_5)
{
  extern uint LAB_0084e774();
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  int local_18;
  int local_14;
  byte *local_8;
  
  iVar2 = setjmp3(param_3,0);
  if (iVar2 != 0) {
    return 0;
  }
  puVar3 = (undefined4 *)galloc(*(int *)(param_1 + 0x14) * 4);
  if (puVar3 == (undefined4 *)0x0) {
    return 1;
  }
  pbVar4 = (byte *)(param_2 + 0x19);
  if (*(int *)(param_1 + 0x18) == 0x20) {
    if ((*pbVar4 & 4) == 0) {
      iVar2 = *(int *)(param_1 + 0x10) * 3;
      goto LAB_0084e5c9;
    }
    iVar2 = *(int *)(param_1 + 0x10) * 2;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x10);
    if ((*pbVar4 & 4) == 0) goto LAB_0084e5c9;
  }
  iVar2 = iVar2 * 2;
LAB_0084e5c9: ;
  iVar5 = galloc(*(int *)(param_1 + 0x14) * iVar2);
  if (iVar5 != 0) {
    iVar6 = 0;
    iVar9 = iVar5;
    if (0 < *(int *)(param_1 + 0x14)) {
      do {
        puVar3[iVar6] = iVar9;
        iVar6 = iVar6 + 1;
        iVar9 = iVar9 + iVar2;
      } while (iVar6 < *(int *)(param_1 + 0x14));
    }
    local_18 = 0;
    if (0 < *(int *)(param_1 + 0x14)) {
      do {
        if (*(int *)(param_1 + 0x18) == 0x20) {
          pbVar7 = (byte *)puVar3[local_18];
          if ((*pbVar4 & 4) == 0) {
            iVar2 = 0;
            pbVar8 = param_4;
            if (0 < *(int *)(param_1 + 0x10)) {
              do {
                *pbVar7 = pbVar8[2];
                pbVar7[1] = pbVar8[1];
                pbVar7[2] = *pbVar8;
                iVar2 = iVar2 + 1;
                pbVar7 = pbVar7 + 3;
                pbVar8 = pbVar8 + 4;
              } while (iVar2 < *(int *)(param_1 + 0x10));
            }
          }
          else if (0 < *(int *)(param_1 + 0x10)) {
            iVar2 = 0;
            pbVar8 = param_4;
            do {
              *pbVar7 = pbVar8[2];
              pbVar7[1] = pbVar8[1];
              pbVar7[2] = *pbVar8;
              pbVar7[3] = pbVar8[3];
              iVar2 = iVar2 + 1;
              pbVar7 = pbVar7 + 4;
              pbVar8 = pbVar8 + 4;
            } while (iVar2 < *(int *)(param_1 + 0x10));
          }
        }
        else {
          pbVar7 = (byte *)puVar3[local_18];
          bVar1 = *pbVar4;
          if ((bVar1 == 0) || (bVar1 == 4)) {
            iVar2 = *(int *)(param_1 + 0x1c);
            if (iVar2 < 1) {
LAB_0084e774: ;
              iVar9 = 1;
              iVar2 = 0;
            }
            else {
              if (iVar2 < 9) {
                if (iVar2 == 1) goto LAB_0084e774;
              }
              else {
                iVar2 = 8;
              }
              iVar2 = 1 << ((byte)iVar2 & 0x1f);
              iVar9 = iVar2 + -1;
              iVar2 = iVar2 >> 1;
            }
            local_14 = 0;
            local_8 = param_4;
            if (0 < *(int *)(param_1 + 0x10)) {
              do {
                pbVar8 = pbVar7 + 1;
                *pbVar7 = (byte)((int)((uint)*local_8 * 0xff + iVar2) / iVar9);
                if ((bVar1 & 4) != 0) {
                  *pbVar8 = *(byte *)(param_1 + 0x2b + (uint)*local_8 * 4);
                  pbVar8 = pbVar7 + 2;
                }
                local_8 = local_8 + 1;
                local_14 = local_14 + 1;
                pbVar7 = pbVar8;
              } while (local_14 < *(int *)(param_1 + 0x10));
            }
          }
          else {
            iVar2 = 0;
            if (0 < *(int *)(param_1 + 0x10)) {
              do {
                *pbVar7 = param_4[iVar2];
                iVar2 = iVar2 + 1;
                pbVar7 = pbVar7 + 1;
              } while (iVar2 < *(int *)(param_1 + 0x10));
            }
          }
        }
        param_4 = param_4 + param_5;
        local_18 = local_18 + 1;
      } while (local_18 < *(int *)(param_1 + 0x14));
    }
    FUN_0086d580(param_3,puVar3);
    galloc_4(iVar5);
  }
  galloc_4((int)puVar3);
  return 1;
}

// PNG_wopen_16 @ 0x0084e7e0 (SporeApp(V2).c:672462) [code_label, frame, reloc_const_func, reloc_const_lab]
undefined4 PNG_wopen_16(int param_1, int param_2, byte *param_3, int param_4)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0084de50();
  extern uint LAB_0084e520();
  extern uint LAB_0084e790();
  extern uint LAB_0084e903();
  uint uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined1 *puVar5;
  char *pcVar6;
  void *pvVar7;
  undefined1 *puVar8;
  char *pcVar9;
  char cVar10;
  int iVar11;
  undefined4 uVar12;
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  uVar12 = 0;
  local_14 = 0;
  local_18 = (void *)0x0;
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = png_create_write_struct_2_86d3c0("1.2.25",0,0,sys_gui,0,&LAB_0084e790,&LAB_0084de50);
    if ((local_c != (int *)0x0) && (local_8 = FUN_0086af20((int)local_c), local_8 != (int *)0x0)) {
      png_create_write_struct_2((int)local_c,*(undefined4 *)(param_1 + 0x10),((int)LAB_0084e520),((int)sys_gui));
      iVar4 = setjmp3(local_c,0);
      if (iVar4 == 0) {
        if (*(int *)(param_2 + 0x18) == 0x20) {
          cVar2 = '\b';
          cVar10 = (*(int *)(param_2 + 0x438) != 0) * '\x04' + '\x02';
        }
        else {
          iVar4 = *(int *)(param_2 + 0x1c);
          bVar3 = true;
          if (iVar4 == 1) {
            cVar2 = '\x01';
          }
          else if (iVar4 == 2) {
            cVar2 = '\x02';
          }
          else {
            cVar2 = (4 < iVar4) * '\x04' + '\x04';
          }
          iVar4 = *(int *)(param_2 + 0x24);
          iVar11 = 0;
          if (0 < iVar4) {
            pcVar9 = (char *)(param_2 + 0x2a);
            do {
              if (!bVar3) goto LAB_0084e903;
              if ((*pcVar9 != pcVar9[-1]) || (*pcVar9 != pcVar9[-2])) {
                bVar3 = false;
              }
              iVar11 = iVar11 + 1;
              pcVar9 = pcVar9 + 4;
            } while (iVar11 < iVar4);
          }
          if (bVar3) {
            if (*(int *)(param_2 + 0x438) == 0) {
              cVar10 = '\0';
            }
            else {
              cVar10 = '\x04';
              cVar2 = '\b';
            }
          }
          else {
LAB_0084e903: ;
            cVar10 = '\x03';
            local_14 = galloc(iVar4 * 3);
            iVar4 = 0;
            if (0 < *(int *)(param_2 + 0x24)) {
              puVar8 = (undefined1 *)(local_14 + 2);
              puVar5 = (undefined1 *)(param_2 + 0x29);
              do {
                puVar8[-2] = puVar5[1];
                puVar8[-1] = *puVar5;
                *puVar8 = puVar5[-1];
                iVar4 = iVar4 + 1;
                puVar5 = puVar5 + 4;
                puVar8 = puVar8 + 3;
              } while (iVar4 < *(int *)(param_2 + 0x24));
            }
          }
        }
        *local_8 = *(int *)(param_2 + 0x10);
        local_8[1] = *(int *)(param_2 + 0x14);
        *(char *)(local_8 + 6) = cVar2;
        *(char *)((int)local_8 + 0x19) = cVar10;
        if (cVar10 == '\x03') {
          local_8[2] = local_8[2] | 8;
          local_8[4] = local_14;
          *(undefined2 *)(local_8 + 5) = *(undefined2 *)(param_2 + 0x24);
          if ((0 < *(int *)(param_2 + 0x438)) &&
             (local_18 = (void *)galloc((uint)*(ushort *)(local_8 + 5) * 4),
             local_18 != (void *)0x0)) {
            iVar4 = 0;
            if ((short)local_8[5] != 0) {
              puVar8 = (undefined1 *)(param_2 + 0x2b);
              do {
                *(undefined1 *)(iVar4 + (int)local_18) = *puVar8;
                iVar4 = iVar4 + 1;
                puVar8 = puVar8 + 4;
              } while (iVar4 < (int)(uint)*(ushort *)(local_8 + 5));
            }
            png_set_tRNS_272280(local_c,(int)local_8,local_18,(uint)*(ushort *)(local_8 + 5),
                         (undefined4 *)0x0);
          }
        }
        if (*(float *)(param_2 + 0x2a5c) != 0.0) {
          iVar4 = (int)(*(float *)(param_2 + 0x2a5c) * 25.4);
          FUN_00876640((int)local_c,(int)local_8,iVar4,iVar4,1);
        }
        pcVar9 = (char *)(param_2 + 0x65c);
        pcVar6 = pcVar9;
        do {
          cVar2 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        iVar4 = (int)pcVar6 - (param_2 + 0x65d);
        uVar1 = iVar4 - 1;
        if (uVar1 < 0x3ff) {
          local_8[0xc] = 1;
          local_8[0xd] = 1;
          pvVar7 = png_warning_240e10(local_c,local_8[0xd] << 4);
          local_8[0xe] = (int)pvVar7;
          *(undefined4 *)local_8[0xe] = 0xffffffff;
          *(char **)(local_8[0xe] + 4) = "GIMEX COMMENT";
          *(int *)(local_8[0xe] + 0xc) = iVar4;
          pvVar7 = png_warning_240e10(local_c,*(int *)(local_8[0xe] + 0xc) + 1);
          *(void **)(local_8[0xe] + 8) = pvVar7;
          pcVar6 = *(char **)(local_8[0xe] + 8);
          do {
            cVar2 = *pcVar9;
            *pcVar6 = cVar2;
            pcVar9 = pcVar9 + 1;
            pcVar6 = pcVar6 + 1;
          } while (cVar2 != '\0');
        }
        else {
          png_set_pHYs((int)local_c,"Length of \'ginfo->comment\' 0 or is over limit!");
        }
        png_warning(local_c,local_8);
        if (*(byte *)(local_8 + 6) < 8) {
          png_set_strip_16((int)local_c);
        }
        uVar12 = FUN_0084e560(param_2,(int)local_8,local_c,param_3,param_4);
        png_write_end_5d4490(local_c,(int)local_8);
        if (uVar1 < 0x3ff) {
          png_write_end((int)local_c,*(void **)(local_8[0xe] + 8));
          *(undefined4 *)(local_8[0xe] + 8) = 0;
          png_write_end((int)local_c,(void *)local_8[0xe]);
          local_8[0xe] = 0;
        }
        if (local_14 != 0) {
          galloc_4(local_14);
        }
        if (local_18 != (void *)0x0) {
          galloc_4((int)local_18);
        }
      }
      else {
        uVar12 = 0;
      }
      png_destroy_write_struct_5d51a0((int *)&local_c,&local_8);
    }
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  return uVar12;
}
#undef local_18
#undef local_14
#undef local_c
#undef local_8
