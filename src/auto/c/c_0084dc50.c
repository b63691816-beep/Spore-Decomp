/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0084dc50 @ 0x0084dc50 (SporeApp(V2).c:672072)
void FUN_0084dc50(void)
{
  if (DAT_01650390 == '\0') {
    DAT_01650390 = '\x01';
    FUN_0087d5b0((undefined4 *)&DAT_01548b5c);
  }
  return;
}

// FUN_0084dc70 @ 0x0084dc70 (SporeApp(V2).c:672084)
void FUN_0084dc70(void)
{
  if (DAT_01650391 == '\0') {
    DAT_01650391 = '\x01';
    FUN_0087d590((undefined4 *)&DAT_01548b74);
  }
  return;
}

// FUN_0084dcd0 @ 0x0084dcd0 (SporeApp(V2).c:672096)
undefined4 FUN_0084dcd0(int param_1, int param_2, int *param_3, undefined1 *param_4, int param_5)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int local_8;
  
  iVar1 = setjmp3(param_3,0);
  if (iVar1 != 0) {
    return 0;
  }
  puVar2 = (undefined4 *)galloc(*(int *)(param_1 + 0x14) * 4);
  if (puVar2 != (undefined4 *)0x0) {
    if (*(int *)(param_1 + 0x18) == 0x20) {
      iVar1 = galloc(*(int *)(param_2 + 0xc) * *(int *)(param_1 + 0x14));
      if (iVar1 != 0) {
        iVar3 = 0;
        if (0 < *(int *)(param_1 + 0x14)) {
          do {
            puVar2[iVar3] = *(int *)(param_2 + 0xc) * iVar3 + iVar1;
            iVar3 = iVar3 + 1;
          } while (iVar3 < *(int *)(param_1 + 0x14));
        }
        FUN_0086c240(param_3,puVar2);
        local_8 = 0;
        if (0 < *(int *)(param_1 + 0x14)) {
          do {
            puVar4 = (undefined1 *)puVar2[local_8];
            if (*(char *)(param_2 + 0x19) == '\x02') {
              iVar3 = 0;
              puVar5 = param_4;
              if (0 < *(int *)(param_1 + 0x10)) {
                do {
                  puVar5[2] = *puVar4;
                  puVar5[1] = puVar4[1];
                  *puVar5 = puVar4[2];
                  puVar5[3] = 0xff;
                  iVar3 = iVar3 + 1;
                  puVar4 = puVar4 + 3;
                  puVar5 = puVar5 + 4;
                } while (iVar3 < *(int *)(param_1 + 0x10));
              }
            }
            else if ((*(char *)(param_2 + 0x19) == '\x06') &&
                    (iVar3 = 0, puVar5 = param_4, 0 < *(int *)(param_1 + 0x10))) {
              do {
                puVar5[2] = *puVar4;
                puVar5[1] = puVar4[1];
                *puVar5 = puVar4[2];
                puVar5[3] = puVar4[3];
                iVar3 = iVar3 + 1;
                puVar4 = puVar4 + 4;
                puVar5 = puVar5 + 4;
              } while (iVar3 < *(int *)(param_1 + 0x10));
            }
            param_4 = param_4 + param_5;
            local_8 = local_8 + 1;
          } while (local_8 < *(int *)(param_1 + 0x14));
        }
        galloc_4(iVar1);
        galloc_4((int)puVar2);
        return 1;
      }
    }
    else {
      iVar1 = 0;
      if (0 < *(int *)(param_1 + 0x14)) {
        do {
          puVar2[iVar1] = param_4;
          iVar1 = iVar1 + 1;
          param_4 = param_4 + param_5;
        } while (iVar1 < *(int *)(param_1 + 0x14));
      }
      FUN_0086c240(param_3,puVar2);
    }
    galloc_4((int)puVar2);
  }
  return 1;
}

// FUN_0084df40 @ 0x0084df40 (SporeApp(V2).c:672182) [frame, regvars]
undefined4 FUN_0084df40(int *param_1)
{
  GHIDRA_FRAME(0x8);
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 uVar2;
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  gseek(param_1,0);
  gseek_12(param_1,local_8,8);
  bVar1 = FUN_0086a9b0((int)local_8,8);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    bVar1 = FUN_0086a9b0((int)local_8,4);
    uVar2 = 0;
    if (CONCAT31(extraout_var_00,bVar1) != 0) {
      return 0x32;
    }
  }
  else {
    uVar2 = 100;
  }
  return uVar2;
}
#undef local_8

// FUN_0084dfa0 @ 0x0084dfa0 (SporeApp(V2).c:672209) [ci_lift, code_label, reloc_const_lab]
undefined4 FUN_0084dfa0_ghidra(undefined4 *param_1, int *param_2)
{
  extern uint LAB_0084dc90();
  extern uint LAB_0084de50();
  extern uint LAB_0084e790();
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  
  puVar1 = (undefined4 *)galloc(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    piVar2 = (int *)galloc(8);
    puVar1[5] = piVar2;
    if (piVar2 != (int *)0x0) {
      piVar3 = png_create_read_struct_2("1.2.25",0,0,sys_gui,0,&LAB_0084e790,&LAB_0084de50);
      *piVar2 = (int)piVar3;
      if (piVar3 != (int *)0x0) {
        pvVar4 = FUN_0086af20((int)piVar3);
        piVar2[1] = (int)pvVar4;
        if (pvVar4 != (void *)0x0) {
          png_set_read_fn_242360(*piVar2,param_2,((int)LAB_0084dc90));
          iVar5 = setjmp3(*piVar2,0);
          if (iVar5 == 0) {
            gseek(param_2,0);
            png_set_read_fn((int *)*piVar2,(uint *)piVar2[1]);
            puVar1[2] = 1;
            puVar1[3] = 0;
            *puVar1 = 0x504e47;
            puVar1[1] = 0x18;
            puVar1[4] = param_2;
            *param_1 = puVar1;
            return puVar1[2];
          }
          FUN_0086c540(piVar2,piVar2 + 1,(undefined4 *)0x0);
          return 0;
        }
        FUN_0086c540(piVar2,(undefined4 *)0x0,(undefined4 *)0x0);
      }
    }
  }
  return 0;
}

// FUN_0084e3c0 @ 0x0084e3c0 (SporeApp(V2).c:672260) [ci_lift, code_label, frame, reloc_const_lab]
undefined4 FUN_0084e3c0_ghidra(int param_1, int param_2, undefined1 *param_3, int param_4)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0084dc90();
  extern uint LAB_0084de50();
  extern uint LAB_0084e790();
  int iVar1;
  undefined4 uVar2;
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  uVar2 = 0;
  local_8 = png_create_read_struct_2("1.2.25",0,0,sys_gui,0,&LAB_0084e790,&LAB_0084de50);
  if (local_8 != (int *)0x0) {
    local_c = FUN_0086af20((int)local_8);
    if (local_c != (uint *)0x0) {
      png_set_read_fn_242360((int)local_8,*(undefined4 *)(param_1 + 0x10),((int)LAB_0084dc90));
      iVar1 = setjmp3(local_8,0);
      if (iVar1 == 0) {
        gseek(*(int **)(param_1 + 0x10),0);
        png_set_read_fn(local_8,local_c);
        if (((char)local_c[6] == '\x10') && (*(char *)((int)local_c + 0x1e) != '0')) {
          FUN_0086d970((int)local_8);
        }
        png_set_strip_16((int)local_8);
        if (*(char *)((int)local_c + 0x19) == '\x04') {
          FUN_0086d980((int)local_8);
        }
        FUN_0086bd40(local_8,(int *)local_c);
        uVar2 = FUN_0084dcd0(param_2,(int)local_c,local_8,param_3,param_4);
      }
      else {
        uVar2 = 0;
      }
      FUN_0086c540(&local_8,&local_c,(undefined4 *)0x0);
    }
  }
  return uVar2;
}
#undef local_c
#undef local_8

// FUN_0084e4e0 @ 0x0084e4e0 (SporeApp(V2).c:672299)
undefined4 FUN_0084e4e0(int param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_1 != 0) {
    puVar1 = *(undefined4 **)(param_1 + 0x14);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0086c540(puVar1,puVar1 + 1,(undefined4 *)0x0);
      galloc_4(*(int *)(param_1 + 0x14));
    }
    uVar2 = galloc_4(param_1);
  }
  return uVar2;
}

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

// FUN_0084eba0 @ 0x0084eba0 (SporeApp(V2).c:672636)
void FUN_0084eba0(void)
{
  if (DAT_01650392 == '\0') {
    DAT_01650392 = '\x01';
    FUN_0087d5b0((undefined4 *)&DAT_01548b94);
  }
  return;
}

// FUN_0084ebc0 @ 0x0084ebc0 (SporeApp(V2).c:672648)
void FUN_0084ebc0(void)
{
  if (DAT_01650393 == '\0') {
    DAT_01650393 = '\x01';
    FUN_0087d590((undefined4 *)&DAT_01548bac);
  }
  return;
}

// FUN_0084ebe0 @ 0x0084ebe0 (SporeApp(V2).c:672660) [ci_lift, regvars]
byte * FUN_0084ebe0_ghidra(void *this, int *param_1, byte *param_2)
{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int in_EAX;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int local_c;
  
  pbVar4 = param_2;
  iVar2 = *(int *)(in_EAX + 0x438);
  iVar7 = *(int *)(in_EAX + 0x10);
  iVar3 = *(int *)(in_EAX + 0x1c);
  local_c = 0;
  pbVar8 = param_2;
  if (*(int *)(in_EAX + 0x42c) == 0) {
    pbVar5 = (byte *)gseek_12(param_1,param_2,(int)((iVar3 + 7U & 0xfffffff8) * iVar7) >> 3);
    switch(iVar3) {
    case 8: ;
      if (0 < iVar7) {
        do {
          *(byte *)this = *param_2;
          this = (void *)((int)this + 1);
          param_2 = param_2 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        return pbVar5;
      }
      break;
    case 0xf: ;
    case 0x10: ;
      if (0 < iVar7) {
        pbVar8 = param_2 + 1;
        do {
          if (iVar2 == 0) {
            *(undefined1 *)((int)this + 3) = 0xff;
          }
          else {
            *(char *)((int)this + 3) = (char)*pbVar8 >> 7;
          }
          *(char *)((int)this + 2) = (char)(((*pbVar8 >> 2 & 0x1f) * 0xff) / 0x1f);
          *(char *)((int)this + 1) =
               (char)((((*pbVar8 & 3) * 8 | (uint)(pbVar8[-1] >> 5)) * 0xff) / 0x1f);
          *(char *)this = (char)(((pbVar8[-1] & 0x1f) * 0xff) / 0x1f);
          this = (void *)((int)this + 4);
          pbVar8 = pbVar8 + 2;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        return pbVar5;
      }
      break;
    case 0x18: ;
      if (0 < iVar7) {
        pbVar8 = param_2 + 1;
        do {
          *(byte *)((int)this + 3) = 0xff;
          *(byte *)((int)this + 2) = pbVar8[1];
          *(byte *)((int)this + 1) = *pbVar8;
          *(byte *)this = pbVar8[-1];
          this = (void *)((int)this + 4);
          pbVar8 = pbVar8 + 3;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        return pbVar5;
      }
      break;
    case 0x20: ;
      if (0 < iVar7) {
        pbVar8 = param_2 + 2;
        do {
          *(byte *)((int)this + 3) = pbVar8[1];
          *(byte *)((int)this + 2) = *pbVar8;
          *(byte *)((int)this + 1) = pbVar8[-1];
          *(byte *)this = pbVar8[-2];
          this = (void *)((int)this + 4);
          pbVar8 = pbVar8 + 4;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        return pbVar5;
      }
    }
  }
  else {
    do {
      param_2 = (byte *)gseek_12(param_1,pbVar8,1);
      bVar1 = *pbVar8;
      pbVar8 = pbVar4;
      if ((char)bVar1 < '\0') {
        iVar6 = (bVar1 & 0x7f) + 1;
        local_c = local_c + iVar6;
        switch(iVar3) {
        case 8: ;
          param_2 = (byte *)gseek_12(param_1,pbVar4,1);
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            *(byte *)this = *pbVar4;
            this = (void *)((int)this + 1);
          }
          break;
        case 0xf: ;
        case 0x10: ;
          param_2 = (byte *)gseek_12(param_1,pbVar4,2);
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            if (iVar2 == 0) {
              *(byte *)((int)this + 3) = 0xff;
            }
            else {
              *(char *)((int)this + 3) = (char)pbVar4[1] >> 7;
            }
            *(byte *)((int)this + 2) = (byte)(((pbVar4[1] >> 2 & 0x1f) * 0xff) / 0x1f);
            *(byte *)((int)this + 1) =
                 (byte)((((pbVar4[1] & 3) * 8 | (uint)(*pbVar4 >> 5)) * 0xff) / 0x1f);
            *(byte *)this = (byte)(((*pbVar4 & 0x1f) * 0xff) / 0x1f);
            this = (void *)((int)this + 4);
          }
          break;
        case 0x18: ;
          param_2 = (byte *)gseek_12(param_1,pbVar4,3);
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            *(byte *)((int)this + 3) = 0xff;
            *(byte *)((int)this + 2) = pbVar4[2];
            *(byte *)((int)this + 1) = pbVar4[1];
            *(byte *)this = *pbVar4;
            this = (void *)((int)this + 4);
          }
          break;
        case 0x20: ;
          param_2 = (byte *)gseek_12(param_1,pbVar4,4);
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            *(byte *)((int)this + 3) = pbVar4[3];
            *(byte *)((int)this + 2) = pbVar4[2];
            *(byte *)((int)this + 1) = pbVar4[1];
            *(byte *)this = *pbVar4;
            this = (void *)((int)this + 4);
          }
        }
      }
      else {
        iVar6 = (bVar1 & 0x7f) + 1;
        local_c = local_c + iVar6;
        param_2 = (byte *)gseek_12(param_1,pbVar4,(int)((iVar3 + 7U & 0xfffffff8) * iVar6) >> 3)
        ;
        switch(iVar3) {
        case 8: ;
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            *(byte *)this = *pbVar8;
            this = (void *)((int)this + 1);
            pbVar8 = pbVar8 + 1;
          }
          break;
        case 0xf: ;
        case 0x10: ;
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            if (iVar2 == 0) {
              *(byte *)((int)this + 3) = 0xff;
            }
            else {
              *(char *)((int)this + 3) = (char)pbVar8[1] >> 7;
            }
            *(byte *)((int)this + 2) = (byte)(((pbVar8[1] >> 2 & 0x1f) * 0xff) / 0x1f);
            *(byte *)((int)this + 1) =
                 (byte)((((pbVar8[1] & 3) * 8 | (uint)(*pbVar8 >> 5)) * 0xff) / 0x1f);
            *(byte *)this = (byte)(((*pbVar8 & 0x1f) * 0xff) / 0x1f);
            this = (void *)((int)this + 4);
            pbVar8 = pbVar8 + 2;
          }
          break;
        case 0x18: ;
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            *(byte *)((int)this + 3) = 0xff;
            *(byte *)((int)this + 2) = pbVar8[2];
            *(byte *)((int)this + 1) = pbVar8[1];
            *(byte *)this = *pbVar8;
            this = (void *)((int)this + 4);
            pbVar8 = pbVar8 + 3;
          }
          break;
        case 0x20: ;
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            *(byte *)((int)this + 3) = pbVar8[3];
            *(byte *)((int)this + 2) = pbVar8[2];
            *(byte *)((int)this + 1) = pbVar8[1];
            *(byte *)this = *pbVar8;
            this = (void *)((int)this + 4);
            pbVar8 = pbVar8 + 4;
          }
        }
      }
      pbVar5 = param_2;
    } while (local_c < iVar7);
  }
  param_2 = pbVar5;
  return param_2;
}

// FUN_0084f170 @ 0x0084f170 (SporeApp(V2).c:672861) [ci_lift, regvars]
void FUN_0084f170_ghidra(void *this, int param_1)
{
  undefined1 uVar1;
  undefined4 uVar2;
  int in_EAX;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  
  iVar5 = in_EAX >> 1;
  if (param_1 == 0x20) {
    puVar3 = (undefined4 *)((int)this + in_EAX * 4 + -4);
    if (0 < iVar5) {
      do {
        uVar2 = *(undefined4 *)this;
        *(undefined4 *)this = *puVar3;
        *puVar3 = uVar2;
        this = (void *)((int)this + 4);
        puVar3 = puVar3 + -1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      return;
    }
  }
  else {
    puVar4 = (undefined1 *)((int)this + in_EAX + -1);
    if (0 < iVar5) {
      do {
        uVar1 = *(undefined1 *)this;
        *(undefined1 *)this = *puVar4;
        *puVar4 = uVar1;
        this = (void *)((int)this + 1);
        puVar4 = puVar4 + -1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  return;
}

// FUN_0084f300 @ 0x0084f300 (SporeApp(V2).c:672904) [frame]
undefined4 FUN_0084f300(int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_13 GHIDRA_FVAR(byte, 0x13)
#define local_12 GHIDRA_FVAR(byte, 0x12)
#define local_11 GHIDRA_FVAR(ushort, 0x11)
#define local_f GHIDRA_FVAR(ushort, 0xf)
#define local_d GHIDRA_FVAR(byte, 0xd)
#define local_c GHIDRA_FVAR(ushort, 0xc)
#define local_a GHIDRA_FVAR(ushort, 0xa)
#define local_8 GHIDRA_FVAR(ushort, 0x8)
#define local_6 GHIDRA_FVAR(ushort, 0x6)
#define local_4 GHIDRA_FVAR(char, 0x4)
  
  gseek(param_1,0);
  glen(param_1);
  iVar1 = gseek_12(param_1,&local_14,0x12);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar3 = (uint)local_12;
    uVar2 = 0;
    if ((((local_13 < 2) && (((uVar3 != 0 && (uVar3 < 4)) || (uVar3 - 9 < 3)))) &&
        ((((local_4 == '\b' || (local_4 == '\x0f')) || (local_4 == '\x10')) ||
         ((local_4 == '\x18' || (local_4 == ' ')))))) &&
       (((uVar2 = 0x3c, local_8 - 1 < 0x1000 &&
         ((((local_6 - 1 < 0x800 && (local_11 < 0x100)) && (local_f < 0x101)) &&
          ((local_d < 0x21 && (local_c + 0x800 < 0x1801)))))) && (local_a + 0x400 < 0xc01)))) {
      uVar2 = 100;
    }
  }
  return uVar2;
}
#undef local_14
#undef local_13
#undef local_12
#undef local_11
#undef local_f
#undef local_d
#undef local_c
#undef local_a
#undef local_8
#undef local_6
#undef local_4

// FUN_0084f900 @ 0x0084f900 (SporeApp(V2).c:672943) [ci_lift, frame]
uint FUN_0084f900_ghidra(int param_1, uint param_2, void *param_3, int param_4)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
#define local_18 GHIDRA_FVAR(byte, 0x18)
#define local_17 GHIDRA_FVAR(char, 0x17)
#define local_13 GHIDRA_FVAR(ushort, 0x13)
#define local_11 GHIDRA_FVAR(byte, 0x11)
#define local_7 GHIDRA_FVAR(byte, 0x7)
  
  uVar3 = param_2;
  gseek(*(int **)(param_1 + 0x10),0);
  iVar4 = gseek_12(*(int **)(param_1 + 0x10),&local_18,0x12);
  uVar5 = 0;
  if (iVar4 != 0) {
    iVar4 = *(int *)(param_2 + 0x1c);
    iVar1 = *(int *)(param_2 + 0x10);
    iVar2 = *(int *)(param_2 + 0x14);
    iVar7 = local_18 + 0x12;
    if (local_17 != '\0') {
      iVar7 = iVar7 + ((int)(local_11 + 7) >> 3) * (uint)local_13;
    }
    uVar5 = gseek(*(int **)(param_1 + 0x10),iVar7);
    param_2 = uVar5 & 0xff;
    if ((local_7 & 0x20) == 0) {
      param_3 = (void *)((iVar2 + -1) * param_4 + (int)param_3);
      param_4 = -param_4;
    }
    pbVar6 = (byte *)galloc((int)((iVar4 + 7U & 0xfffffff8) * iVar1) >> 3);
    uVar5 = param_2;
    if (pbVar6 != (byte *)0x0) {
      iVar4 = 0;
      if (0 < iVar2) {
        do {
          if (param_2 == 0) break;
          param_2 = FUN_0084ebe0(param_3,*(int **)(param_1 + 0x10),pbVar6);
          if ((local_7 & 0x10) != 0) {
            FUN_0084f170(param_3,*(int *)(uVar3 + 0x18));
          }
          param_3 = (void *)((int)param_3 + param_4);
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar2);
      }
      galloc_4((int)pbVar6);
      uVar5 = param_2;
    }
  }
  return uVar5;
}
#undef local_18
#undef local_17
#undef local_13
#undef local_11
#undef local_7

// FUN_0084fa60 @ 0x0084fa60 (SporeApp(V2).c:673001) [ci_lift, regvars, unknown_ret]
undefined4 FUN_0084fa60_ghidra(int param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *unaff_EBX;
  uint *puVar4;
  int unaff_EDI;
  
  iVar1 = 0;
  puVar4 = unaff_EBX;
  if (param_1 < 0x81) {
    if (param_1 < 1) {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    param_1 = 0x80;
  }
  do {
    if (unaff_EDI == 1) {
      uVar3 = (uint)(byte)*unaff_EBX;
      uVar2 = (uint)(byte)*puVar4;
LAB_0084fad9: ;
      if (uVar3 != uVar2) {
        return GHIDRA_UNKNOWN_RET;
      }
    }
    else {
      if (unaff_EDI == 2) {
        uVar3 = (uint)(ushort)*unaff_EBX;
        uVar2 = (uint)(ushort)*puVar4;
        goto LAB_0084fad9;
      }
      if (unaff_EDI == 4) {
        uVar3 = *unaff_EBX;
        uVar2 = *puVar4;
        goto LAB_0084fad9;
      }
      if (unaff_EDI == 3) {
        uVar3 = (uint)(uint3)*unaff_EBX;
        uVar2 = (uint)(uint3)*puVar4;
        goto LAB_0084fad9;
      }
    }
    iVar1 = iVar1 + 1;
    puVar4 = (uint *)((int)puVar4 + unaff_EDI);
    if (param_1 <= iVar1) {
      return GHIDRA_UNKNOWN_RET;
    }
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0084faf0 @ 0x0084faf0 (SporeApp(V2).c:673057) [ci_lift, regvars]
int FUN_0084faf0_ghidra(ushort *param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
{
  ushort uVar1;
  byte *in_EAX;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  int local_4;
  
  if (param_3 == 0xf) {
    param_3 = 0x10;
  }
  puVar4 = param_1;
  if (param_5 == 0) {
    if (0 < param_2) {
      do {
        if (param_3 == 0x20) {
          *(byte *)puVar4 = *in_EAX;
          *(byte *)((int)puVar4 + 1) = in_EAX[1];
          *(byte *)(puVar4 + 1) = in_EAX[2];
          *(byte *)((int)puVar4 + 3) = in_EAX[3];
          puVar4 = puVar4 + 2;
          in_EAX = in_EAX + 4;
        }
        else if (param_3 == 0x18) {
          *(byte *)puVar4 = *in_EAX;
          *(byte *)((int)puVar4 + 1) = in_EAX[1];
          *(byte *)(puVar4 + 1) = in_EAX[2];
          puVar4 = (ushort *)((int)puVar4 + 3);
          in_EAX = in_EAX + 4;
        }
        else if (param_3 == 0x10) {
          uVar1 = 0xff;
          if (param_6 != 0) {
            uVar1 = (ushort)(in_EAX[3] >> 7);
          }
          *puVar4 = (((ushort)(in_EAX[2] >> 3) | uVar1 << 5) << 5 | (ushort)(in_EAX[1] >> 3)) << 5 |
                    (ushort)(*in_EAX >> 3);
          puVar4 = puVar4 + 1;
          in_EAX = in_EAX + 4;
        }
        else if (param_3 == 8) {
          *(byte *)puVar4 = *(byte *)((uint)*in_EAX + param_4);
          puVar4 = (ushort *)((int)puVar4 + 1);
          in_EAX = in_EAX + 1;
        }
        param_2 = param_2 + -1;
      } while (param_2 != 0);
      return (int)puVar4 - (int)param_1;
    }
  }
  else {
    while (0 < param_2) {
      iVar2 = FUN_0084fa60(param_2);
      if ((iVar2 < 3) &&
         ((iVar2 < 2 || ((iVar3 = FUN_0084fa60(param_2 - iVar2), iVar3 < 2 && (param_3 < 9)))))) {
        param_5 = 1;
        iVar2 = 1;
        local_4 = param_2;
        if (1 < param_2) {
          do {
            local_4 = local_4 + -1;
            iVar2 = param_5;
            if (((0x7f < param_5) || (iVar3 = FUN_0084fa60(local_4), 2 < iVar3)) ||
               ((1 < iVar3 && (8 < param_3)))) break;
            iVar2 = param_5 + 1;
            param_5 = iVar2;
          } while (iVar2 < param_2);
        }
        if (param_2 + -3 <= iVar2) {
          iVar2 = param_2;
        }
        if (0x80 < iVar2) {
          iVar2 = 0x80;
        }
        *(byte *)puVar4 = (char)iVar2 - 1;
        puVar4 = (ushort *)((int)puVar4 + 1);
        if (iVar2 != 0) {
          param_2 = param_2 - iVar2;
          do {
            iVar2 = iVar2 + -1;
            if (param_3 == 0x20) {
              *(byte *)((int)puVar4 + 3) = in_EAX[3];
              *(byte *)(puVar4 + 1) = in_EAX[2];
              *(byte *)((int)puVar4 + 1) = in_EAX[1];
              *(byte *)puVar4 = *in_EAX;
              puVar4 = puVar4 + 2;
              in_EAX = in_EAX + 4;
            }
            else if (param_3 == 0x18) {
              *(byte *)(puVar4 + 1) = in_EAX[2];
              *(byte *)((int)puVar4 + 1) = in_EAX[1];
              *(byte *)puVar4 = *in_EAX;
              puVar4 = (ushort *)((int)puVar4 + 3);
              in_EAX = in_EAX + 4;
            }
            else if (param_3 == 0x10) {
              uVar1 = 0xff;
              if (param_6 != 0) {
                uVar1 = (ushort)(in_EAX[3] >> 7);
              }
              *puVar4 = (((ushort)(in_EAX[2] >> 3) | uVar1 << 5) << 5 | (ushort)(in_EAX[1] >> 3)) <<
                        5 | (ushort)(*in_EAX >> 3);
              puVar4 = puVar4 + 1;
              in_EAX = in_EAX + 4;
            }
            else if (param_3 == 8) {
              *(byte *)puVar4 = *(byte *)((uint)*in_EAX + param_4);
              puVar4 = (ushort *)((int)puVar4 + 1);
              in_EAX = in_EAX + 1;
            }
          } while (iVar2 != 0);
        }
      }
      else {
        *(byte *)puVar4 = (char)iVar2 - 1U | 0x80;
        puVar5 = (ushort *)((int)puVar4 + 1);
        if (param_3 == 0x20) {
          *(byte *)puVar5 = *in_EAX;
          *(byte *)(puVar4 + 1) = in_EAX[1];
          *(byte *)((int)puVar4 + 3) = in_EAX[2];
          *(byte *)(puVar4 + 2) = in_EAX[3];
          puVar5 = (ushort *)((int)puVar4 + 5);
          in_EAX = in_EAX + iVar2 * 4;
        }
        else if (param_3 == 0x18) {
          *(byte *)puVar5 = *in_EAX;
          *(byte *)(puVar4 + 1) = in_EAX[1];
          *(byte *)((int)puVar4 + 3) = in_EAX[2];
          puVar5 = puVar4 + 2;
          in_EAX = in_EAX + iVar2 * 4;
        }
        else if (param_3 == 0x10) {
          uVar1 = 0xff;
          if (param_6 != 0) {
            uVar1 = (ushort)(in_EAX[3] >> 7);
          }
          *puVar5 = (((ushort)(in_EAX[2] >> 3) | uVar1 << 5) << 5 | (ushort)(in_EAX[1] >> 3)) << 5 |
                    (ushort)(*in_EAX >> 3);
          puVar5 = (ushort *)((int)puVar4 + 3);
          in_EAX = in_EAX + iVar2 * 4;
        }
        else if (param_3 == 8) {
          *(byte *)puVar5 = *(byte *)((uint)*in_EAX + param_4);
          puVar5 = puVar4 + 1;
          in_EAX = in_EAX + iVar2;
        }
        param_2 = param_2 - iVar2;
        puVar4 = puVar5;
      }
    }
  }
  return (int)puVar4 - (int)param_1;
}

// FUN_0084feb0 @ 0x0084feb0 (SporeApp(V2).c:673217) [ci_lift, regvars]
int FUN_0084feb0_ghidra(int param_1)
{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar2 = 0;
  iVar3 = 1;
  if (0 < unaff_ESI) {
    pcVar1 = (char *)(param_1 + 2);
    do {
      if (((pcVar1[1] != -1) || (*pcVar1 != pcVar1[-1])) || (*pcVar1 != pcVar1[-2])) {
        iVar3 = 0;
      }
      *(char *)(iVar2 + unaff_EDI) = pcVar1[-1];
      iVar2 = iVar2 + 1;
      pcVar1 = pcVar1 + 4;
    } while (iVar2 < unaff_ESI);
    if (iVar3 == 0) {
      iVar2 = 0;
      do {
        *(char *)(iVar2 + unaff_EDI) = (char)iVar2;
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_ESI);
    }
  }
  return iVar3;
}

// FUN_008502a0 @ 0x008502a0 (SporeApp(V2).c:673251) [vcall_this_explicit]
void FUN_008502a0(int *param_1, int param_2, int param_3)
{
  int iVar1;
  
  param_1[1] = 0;
  if (param_2 != 0x3d) {
    *(undefined4 *)(*param_1 + 0x14) = 10;
    *(undefined4 *)(*param_1 + 0x18) = 0x3d;
    *(int *)(*param_1 + 0x1c) = param_2;
    (**(code **)*param_1)(param_1);
  }
  if (param_3 != 0x170) {
    *(undefined4 *)(*param_1 + 0x14) = 0x13;
    *(undefined4 *)(*param_1 + 0x18) = 0x170;
    *(int *)(*param_1 + 0x1c) = param_3;
    (**(code **)*param_1)(param_1);
  }
  iVar1 = *param_1;
  memset(param_1,0,0x170);
  *param_1 = iVar1;
  param_1[3] = 0;
  FUN_008639f0(param_1);
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x18] = 0;
  param_1[0x15] = 0;
  param_1[0x19] = 0;
  param_1[0x16] = 0;
  param_1[0x1a] = 0;
  param_1[0x17] = 0;
  param_1[0x1b] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0x3ff00000;
  param_1[0x5a] = 1;
  param_1[4] = 100;
  return;
}

// thunk_FUN_00854ea0 @ 0x00850370 (SporeApp(V2).c:673298) [vcall_this]
void thunk_FUN_00854ea0(int param_1)
{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(*(int *)(param_1 + 4) + 0x28))((void *)(param_1 + 4), param_1);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}

// jpeg_write_marker @ 0x00850380 (SporeApp(V2).c:673311)
void jpeg_write_marker(int param_1, undefined4 param_2)
{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x80) = param_2;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x80) = param_2;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x80) = param_2;
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x80) = param_2;
  }
  piVar1 = (int *)(param_1 + 0x60);
  iVar2 = 4;
  do {
    if (piVar1[-4] != 0) {
      *(undefined4 *)(piVar1[-4] + 0x114) = param_2;
    }
    if (*piVar1 != 0) {
      *(undefined4 *)(*piVar1 + 0x114) = param_2;
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

// FUN_008503f0 @ 0x008503f0 (SporeApp(V2).c:673346) [ci_lift, code_label, vcall_this, vcall_this_explicit, vcall_unknown_this]
void FUN_008503f0_ghidra(int *param_1)
{
  extern uint LAB_0085044b();
  undefined4 *puVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  
  iVar2 = param_1[4];
  if ((iVar2 == 0x65) || (iVar2 == 0x66)) {
    if ((uint)param_1[0x36] < (uint)param_1[7]) {
      *(undefined4 *)(*param_1 + 0x14) = 0x42;
      (**(code **)*param_1)(param_1);
    }
    pcVar3 = *(code **)(param_1[0x51] + 8);
  }
  else {
    if (iVar2 == 0x67) goto LAB_0085044b;
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    pcVar3 = *(code **)*param_1;
  }
  (*pcVar3)(param_1);
LAB_0085044b: ;
  puVar1 = (undefined4 *)param_1[0x51];
  iVar2 = puVar1[4];
  while (iVar2 == 0) {
    (*(code *)*puVar1)(param_1);
    uVar4 = 0;
    if (param_1[0x3a] != 0) {
      do {
        if (param_1[2] != 0) {
          *(uint *)(param_1[2] + 4) = uVar4;
          *(int *)(param_1[2] + 8) = param_1[0x3a];
          (**(code **)param_1[2])((void *)(param_1 + 2), param_1);
        }
        iVar2 = (**(code **)(param_1[0x54] + 4))((void *)(param_1 + 0x54), param_1,0);
        if (iVar2 == 0) {
          *(undefined4 *)(*param_1 + 0x14) = 0x16;
          (**(code **)*param_1)(param_1);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)param_1[0x3a]);
    }
    (**(code **)(param_1[0x51] + 8))((void *)(param_1 + 0x51), param_1);
    puVar1 = (undefined4 *)param_1[0x51];
    iVar2 = puVar1[4];
  }
  (**(code **)(param_1[0x55] + 0x10))((void *)(param_1 + 0x55), param_1);
  (**(code **)(param_1[5] + 0x10))((void *)(param_1 + 5), param_1);
  jpeg_abort_5c96c0((int)param_1);
  return;
}

// jpeg_write_marker_5c1210 @ 0x00850510 (SporeApp(V2).c:673402) [vcall_this, vcall_this_explicit]
void jpeg_write_marker_5c1210(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  
  if ((param_1[0x36] != 0) ||
     (((iVar1 = param_1[4], iVar1 != 0x65 && (iVar1 != 0x66)) && (iVar1 != 0x67)))) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  (**(code **)param_1[0x55])((void *)(param_1 + 0x55), param_1,param_2,param_3,param_4);
  return;
}

// FUN_00850570 @ 0x00850570 (SporeApp(V2).c:673419) [vcall_this, vcall_this_explicit]
void FUN_00850570(int *param_1, int param_2)
{
  if (param_1[4] != 100) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  if (param_2 != 0) {
    jpeg_write_marker((int)param_1,0);
  }
  (**(code **)(*param_1 + 0x10))(param_1);
  (**(code **)(param_1[5] + 8))((void *)(param_1 + 5), param_1);
  jinit_compress_master(param_1);
  (**(code **)param_1[0x51])((void *)(param_1 + 0x51), param_1);
  param_1[0x36] = 0;
  param_1[4] = (param_1[0x2a] != 0) + 0x65;
  return;
}

// C_0BB_BCFIKPKE_JPEG_5Line_5Buffer_AA @ 0x008505f0 (SporeApp(V2).c:673441) [vcall_this, vcall_this_explicit]
void C_0BB_BCFIKPKE_JPEG_5Line_5Buffer_AA(int *param_1, undefined4 param_2, uint param_3)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_1;
  if (param_1[4] != 0x65) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  if ((uint)piVar1[7] <= (uint)piVar1[0x36]) {
    *(undefined4 *)(*piVar1 + 0x14) = 0x77;
    (**(code **)(*piVar1 + 4))(piVar1,0xffffffff);
  }
  if (piVar1[2] != 0) {
    *(int *)(piVar1[2] + 4) = piVar1[0x36];
    *(int *)(piVar1[2] + 8) = piVar1[7];
    (**(code **)piVar1[2])((void *)(piVar1 + 2), piVar1);
  }
  if (*(int *)(piVar1[0x51] + 0xc) != 0) {
    (**(code **)(piVar1[0x51] + 4))((void *)(piVar1 + 0x51), piVar1);
  }
  uVar2 = param_3;
  if ((uint)(piVar1[7] - piVar1[0x36]) < param_3) {
    uVar2 = piVar1[7] - piVar1[0x36];
  }
  param_1 = (int *)0x0;
  (**(code **)(piVar1[0x52] + 4))((void *)(piVar1 + 0x52), piVar1,param_2,&param_1,uVar2);
  piVar1[0x36] = piVar1[0x36] + (int)param_1;
  return;
}

// FUN_00850930 @ 0x00850930 (SporeApp(V2).c:673477) [frame, vcall_this]
undefined4 FUN_00850930(int param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define aiStack_10 GHIDRA_FARR(int, [4], 0x10)
  
  iVar1 = *(int *)(param_1 + 0x150);
  iVar10 = 0;
  if (0 < *(int *)(param_1 + 0xec)) {
    local_2c = (int *)(param_1 + 0xf0);
    do {
      iVar3 = *(int *)(*local_2c + 0xc);
      iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                        ((void *)(param_1 + 4), param_1,*(undefined4 *)(iVar1 + 0x40 + *(int *)(*local_2c + 4) * 4),
                         *(int *)(iVar1 + 8) * iVar3,iVar3,0);
      local_2c = local_2c + 1;
      aiStack_10[iVar10] = iVar3;
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)(param_1 + 0xec));
  }
  iVar10 = *(int *)(iVar1 + 0x10);
  if (iVar10 < *(int *)(iVar1 + 0x14)) {
    do {
      local_2c = *(int **)(iVar1 + 0xc);
      if (local_2c < *(uint *)(param_1 + 0x100)) {
        do {
          iVar3 = 0;
          local_20 = 0;
          if (0 < *(int *)(param_1 + 0xec)) {
            local_28 = (int *)(param_1 + 0xf0);
            do {
              iVar2 = *local_28;
              iVar7 = *(int *)(iVar2 + 0x34);
              iVar4 = iVar7 * (int)local_2c;
              iStack_24 = 0;
              if (0 < *(int *)(iVar2 + 0x38)) {
                piVar9 = (int *)(aiStack_10[local_20] + iVar10 * 4);
                do {
                  iVar5 = *piVar9 + iVar4 * 0x80;
                  iVar8 = 0;
                  if (0 < iVar7) {
                    piVar11 = (int *)(iVar1 + 0x18 + iVar3 * 4);
                    do {
                      *piVar11 = iVar5;
                      iVar7 = *(int *)(iVar2 + 0x34);
                      iVar8 = iVar8 + 1;
                      iVar3 = iVar3 + 1;
                      piVar11 = piVar11 + 1;
                      iVar5 = iVar5 + 0x80;
                    } while (iVar8 < iVar7);
                  }
                  iStack_24 = iStack_24 + 1;
                  piVar9 = piVar9 + 1;
                } while (iStack_24 < *(int *)(iVar2 + 0x38));
              }
              local_28 = local_28 + 1;
              local_20 = local_20 + 1;
            } while (local_20 < *(int *)(param_1 + 0xec));
          }
          iVar3 = (**(code **)(*(int *)(param_1 + 0x164) + 4))((void *)(param_1 + 0x164), param_1,iVar1 + 0x18);
          if (iVar3 == 0) {
            *(int *)(iVar1 + 0x10) = iVar10;
            *(int **)(iVar1 + 0xc) = local_2c;
            return 0;
          }
          local_2c = (int *)((int)local_2c + 1);
        } while (local_2c < *(uint *)(param_1 + 0x100));
      }
      iVar10 = iVar10 + 1;
      *(undefined4 *)(iVar1 + 0xc) = 0;
    } while (iVar10 < *(int *)(iVar1 + 0x14));
  }
  uVar6 = 1;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  iVar1 = *(int *)(param_1 + 0x150);
  if (1 < *(int *)(param_1 + 0xec)) {
    *(undefined4 *)(iVar1 + 0x14) = 1;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    return uVar6;
  }
  if (*(int *)(param_1 + 0xe8) - 1U <= *(uint *)(iVar1 + 8)) {
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(*(int *)(param_1 + 0xf0) + 0x48);
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    return uVar6;
  }
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(*(int *)(param_1 + 0xf0) + 0xc);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  return uVar6;
}
#undef local_2c
#undef local_28
#undef iStack_24
#undef local_20
#undef aiStack_10

// FUN_00850b30 @ 0x00850b30 (SporeApp(V2).c:673586) [vcall_this]
void FUN_00850b30(int param_1, undefined4 *param_2)
{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined2 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined2 *puVar14;
  int iVar15;
  uint uStack_2c;
  undefined4 *local_1c;
  undefined4 *local_18;
  int local_c;
  
  iVar15 = *(int *)(param_1 + 0x3c);
  iVar2 = *(int *)(param_1 + 0x150);
  uVar11 = *(int *)(param_1 + 0xe8) - 1;
  local_c = 0;
  if (0 < *(int *)(param_1 + 0x34)) {
    local_1c = (undefined4 *)(iVar2 + 0x40);
    local_18 = param_2;
    do {
      iVar6 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                        ((void *)(param_1 + 4), param_1,*local_1c,*(int *)(iVar2 + 8) * *(int *)(iVar15 + 0xc),
                         *(int *)(iVar15 + 0xc),1);
      if (*(uint *)(iVar2 + 8) < uVar11) {
        uStack_2c = *(uint *)(iVar15 + 0xc);
      }
      else {
        uStack_2c = *(uint *)(iVar15 + 0x20) % *(uint *)(iVar15 + 0xc);
        if (uStack_2c == 0) {
          uStack_2c = *(uint *)(iVar15 + 0xc);
        }
      }
      uVar3 = *(uint *)(iVar15 + 0x1c);
      uVar4 = *(uint *)(iVar15 + 8);
      uVar10 = uVar3 % uVar4;
      if (0 < (int)uVar10) {
        uVar10 = uVar4 - uVar10;
      }
      iVar12 = 0;
      if (0 < (int)uStack_2c) {
        do {
          iVar5 = *(int *)(iVar6 + iVar12 * 4);
          (**(code **)(*(int *)(param_1 + 0x160) + 4))
                    ((void *)(param_1 + 0x160), param_1,iVar15,*local_18,iVar5,iVar12 * 8,0,uVar3);
          if (0 < (int)uVar10) {
            puVar14 = (undefined2 *)(iVar5 + uVar3 * 0x80);
            FUN_008668f0(puVar14,uVar10 << 7);
            uVar1 = puVar14[-0x40];
            uVar7 = uVar10;
            if (0 < (int)uVar10) {
              do {
                *puVar14 = uVar1;
                puVar14 = puVar14 + 0x40;
                uVar7 = uVar7 - 1;
              } while (uVar7 != 0);
            }
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)uStack_2c);
      }
      if (*(uint *)(iVar2 + 8) == uVar11) {
        uVar7 = (uVar3 + uVar10) / uVar4;
        if ((int)uStack_2c < *(int *)(iVar15 + 0xc)) {
          uVar13 = uStack_2c;
          do {
            puVar14 = *(undefined2 **)(iVar6 + uVar13 * 4);
            iVar12 = *(int *)(iVar6 + -4 + uVar13 * 4);
            FUN_008668f0(puVar14,(uVar3 + uVar10) * 0x80);
            if (uVar7 != 0) {
              uStack_2c = uVar7;
              do {
                uVar1 = *(undefined2 *)(uVar4 * 0x80 + -0x80 + iVar12);
                puVar8 = puVar14;
                uVar9 = uVar4;
                if (0 < (int)uVar4) {
                  do {
                    *puVar8 = uVar1;
                    uVar9 = uVar9 - 1;
                    puVar8 = puVar8 + 0x40;
                  } while (uVar9 != 0);
                }
                puVar14 = puVar14 + uVar4 * 0x40;
                iVar12 = iVar12 + uVar4 * 0x80;
                uStack_2c = uStack_2c - 1;
              } while (uStack_2c != 0);
            }
            uVar13 = uVar13 + 1;
          } while ((int)uVar13 < *(int *)(iVar15 + 0xc));
        }
      }
      local_1c = local_1c + 1;
      local_18 = local_18 + 1;
      local_c = local_c + 1;
      iVar15 = iVar15 + 0x54;
    } while (local_c < *(int *)(param_1 + 0x34));
  }
  FUN_00850930(param_1);
  return;
}

// FUN_00850e30 @ 0x00850e30 (SporeApp(V2).c:673699) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_00850e30_ghidra(int param_1, int param_2)
{
  extern uint LAB_00850d40();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  iVar7 = param_1;
  puVar3 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), param_1,1,0x68);
  *(undefined4 **)(param_1 + 0x150) = puVar3;
  *puVar3 = &LAB_00850d40;
  if (param_2 == 0) {
    iVar7 = (**(code **)(*(int *)(param_1 + 4) + 4))((void *)(param_1 + 4), param_1,1,0x500);
    puVar3[7] = iVar7 + 0x80;
    puVar3[8] = iVar7 + 0x100;
    puVar3[9] = iVar7 + 0x180;
    puVar3[10] = iVar7 + 0x200;
    puVar3[0xb] = iVar7 + 0x280;
    puVar3[0xc] = iVar7 + 0x300;
    puVar3[6] = iVar7;
    puVar3[0xd] = iVar7 + 0x380;
    puVar3[0xe] = iVar7 + 0x400;
    puVar3[0xf] = iVar7 + 0x480;
    puVar3[0x10] = 0;
  }
  else {
    piVar8 = (int *)(param_1 + 0x34);
    piVar1 = (int *)(param_1 + 0x3c);
    param_1 = 0;
    if (0 < *piVar8) {
      piVar8 = (int *)(*piVar1 + 0xc);
      puVar3 = puVar3 + 0x10;
      do {
        iVar9 = *piVar8;
        iVar2 = *(int *)(iVar7 + 4);
        iVar4 = FUN_00866860(piVar8[5],iVar9);
        iVar5 = FUN_00866860(piVar8[4],piVar8[-1]);
        uVar6 = (**(code **)(iVar2 + 0x14))(iVar7,1,0,iVar5,iVar4,iVar9);
        *puVar3 = uVar6;
        param_1 = param_1 + 1;
        puVar3 = puVar3 + 1;
        piVar8 = piVar8 + 0x15;
      } while (param_1 < *(int *)(iVar7 + 0x34));
      return;
    }
  }
  return;
}

// FUN_00850f30 @ 0x00850f30 (SporeApp(V2).c:673756) [code_label, vcall_this]
void FUN_00850f30(undefined1 *param_1)
{
  extern uint LAB_00807fff();
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_8;
  int iStack_4;
  
  iVar3 = *(int *)(param_1 + 0x158);
  iVar1 = (*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), param_1,1,0x2000);
  iVar4 = 0;
  *(int *)(iVar3 + 8) = iVar1;
  iVar5 = 0;
  iVar7 = 0;
  iVar6 = 0;
  iStack_4 = 0;
  iStack_8 = 0;
  param_1 = &LAB_00807fff;
  iVar3 = 0x8000;
  piVar2 = (int *)(iVar1 + 0x800);
  do {
    piVar2[0x300] = (int)param_1;
    piVar2[0x400] = iStack_8;
    *piVar2 = iVar3;
    piVar2[-0x200] = iVar4;
    piVar2[-0x100] = iVar6;
    piVar2[0x100] = iVar7;
    piVar2[0x200] = iVar5;
    piVar2[0x500] = iStack_4;
    iVar3 = iVar3 + 0x1d2f;
    iVar4 = iVar4 + 0x4c8b;
    piVar2 = piVar2 + 1;
    iVar6 = iVar6 + 0x9646;
    iVar7 = iVar7 + -0x2b33;
    iVar5 = iVar5 + -0x54cd;
    param_1 = param_1 + 0x8000;
    iStack_8 = iStack_8 + -0x6b2f;
    iStack_4 = iStack_4 + -0x14d1;
  } while (iVar3 < 0x1d91d2);
  return;
}

// FUN_00851010 @ 0x00851010 (SporeApp(V2).c:673805)
void FUN_00851010(int param_1, undefined4 *param_2, int *param_3, int param_4, int param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  
  param_5 = param_5 + -1;
  iVar1 = *(int *)(param_1 + 0x18);
  iVar2 = *(int *)(*(int *)(param_1 + 0x158) + 8);
  if (-1 < param_5) {
    iVar8 = param_4 * 4;
    do {
      pbVar11 = (byte *)*param_2;
      iVar3 = *(int *)(iVar8 + param_3[2]);
      param_2 = param_2 + 1;
      iVar4 = *(int *)(iVar8 + *param_3);
      puVar5 = *(undefined1 **)(iVar8 + param_3[1]);
      iVar8 = iVar8 + 4;
      if (iVar1 != 0) {
        puVar6 = puVar5;
        param_1 = iVar1;
        do {
          uVar9 = (uint)pbVar11[2];
          uVar10 = (uint)pbVar11[1];
          uVar12 = (uint)*pbVar11;
          pbVar11 = pbVar11 + 3;
          puVar7 = puVar6 + 1;
          puVar7[(iVar4 - (int)puVar5) + -1] =
               (char)((uint)(*(int *)(iVar2 + 0x800 + uVar9 * 4) +
                             *(int *)(iVar2 + 0x400 + uVar10 * 4) + *(int *)(iVar2 + uVar12 * 4)) >>
                     0x10);
          *puVar6 = (char)((uint)(*(int *)(iVar2 + 0x1400 + uVar9 * 4) +
                                  *(int *)(iVar2 + 0x1000 + uVar10 * 4) +
                                 *(int *)(iVar2 + 0xc00 + uVar12 * 4)) >> 0x10);
          param_1 = param_1 + -1;
          puVar7[(iVar3 - (int)puVar5) + -1] =
               (char)((uint)(*(int *)(iVar2 + 0x1c00 + uVar9 * 4) +
                             *(int *)(iVar2 + 0x1800 + uVar10 * 4) +
                            *(int *)(iVar2 + 0x1400 + uVar12 * 4)) >> 0x10);
          puVar6 = puVar7;
        } while (param_1 != 0);
      }
      param_5 = param_5 + -1;
    } while (-1 < param_5);
  }
  return;
}

// FUN_008511d0 @ 0x008511d0 (SporeApp(V2).c:673865)
void FUN_008511d0(int param_1, undefined4 *param_2, int *param_3, int param_4, int param_5)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int local_18;
  
  param_5 = param_5 + -1;
  iVar4 = *(int *)(param_1 + 0x18);
  iVar5 = *(int *)(*(int *)(param_1 + 0x158) + 8);
  if (-1 < param_5) {
    iVar6 = param_4 * 4;
    do {
      pbVar10 = (byte *)*param_2;
      piVar1 = (int *)(iVar6 + param_3[2]);
      param_2 = param_2 + 1;
      puVar11 = *(undefined1 **)(iVar6 + *param_3);
      piVar2 = (int *)(iVar6 + param_3[1]);
      piVar3 = (int *)(iVar6 + param_3[3]);
      iVar6 = iVar6 + 4;
      if (iVar4 != 0) {
        iVar7 = *piVar3 - (int)puVar11;
        iVar13 = *piVar2 - (int)puVar11;
        iVar8 = *piVar1 - (int)puVar11;
        local_18 = iVar4;
        do {
          iVar9 = 0xff - (uint)*pbVar10;
          iVar12 = 0xff - (uint)pbVar10[1];
          iVar14 = 0xff - (uint)pbVar10[2];
          puVar11[iVar7] = pbVar10[3];
          pbVar10 = pbVar10 + 4;
          *puVar11 = (char)((uint)(*(int *)(iVar5 + 0x800 + iVar14 * 4) +
                                   *(int *)(iVar5 + 0x400 + iVar12 * 4) +
                                  *(int *)(iVar5 + iVar9 * 4)) >> 0x10);
          puVar11 = puVar11 + 1;
          puVar11[iVar13 + -1] =
               (char)((uint)(*(int *)(iVar5 + 0x1400 + iVar14 * 4) +
                             *(int *)(iVar5 + 0x1000 + iVar12 * 4) +
                            *(int *)(iVar5 + 0xc00 + iVar9 * 4)) >> 0x10);
          local_18 = local_18 + -1;
          puVar11[iVar8 + -1] =
               (char)((uint)(*(int *)(iVar5 + 0x1c00 + iVar14 * 4) +
                             *(int *)(iVar5 + 0x1800 + iVar12 * 4) +
                            *(int *)(iVar5 + 0x1400 + iVar9 * 4)) >> 0x10);
        } while (local_18 != 0);
      }
      param_5 = param_5 + -1;
    } while (-1 < param_5);
  }
  return;
}

// FUN_00851400 @ 0x00851400 (SporeApp(V2).c:673931) [code_label, vcall_this, vcall_this_explicit]
void FUN_00851400(int *param_1)
{
  extern uint LAB_00851120();
  extern uint LAB_00851320();
  extern uint LAB_00851380();
  extern uint LAB_00851455();
  extern uint LAB_008514e7();
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(**(code **)param_1[1])((void *)(param_1 + 1), param_1,1,0xc);
  param_1[0x56] = (int)puVar2;
  *puVar2 = sys_gui;
  switch(param_1[9]) {
  case 1: ;
    if (param_1[8] != 1) {
LAB_00851455: ;
      *(undefined4 *)(*param_1 + 0x14) = 7;
      (**(code **)*param_1)(param_1);
    }
    break;
  case 2: ;
  case 3: ;
    if (param_1[8] != 3) goto LAB_00851455;
    break;
  case 4: ;
  case 5: ;
    if (param_1[8] != 4) goto LAB_00851455;
    break;
  default: ;
    if (param_1[8] < 1) goto LAB_00851455;
  }
  switch(param_1[0xe]) {
  case 1: ;
    if (param_1[0xd] != 1) {
      *(undefined4 *)(*param_1 + 0x14) = 8;
      (**(code **)*param_1)(param_1);
    }
    iVar1 = param_1[9];
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        *puVar2 = FUN_00850f30;
        puVar2[1] = &LAB_00851120;
        return;
      }
      if (iVar1 != 3) goto LAB_008514e7;
    }
    puVar2[1] = &LAB_00851320;
    return;
  case 2: ;
    if (param_1[0xd] != 3) {
      *(undefined4 *)(*param_1 + 0x14) = 8;
      (**(code **)*param_1)(param_1);
    }
    if (param_1[9] != 2) {
LAB_008514e7: ;
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
      return;
    }
    break;
  case 3: ;
    if (param_1[0xd] != 3) {
      *(undefined4 *)(*param_1 + 0x14) = 8;
      (**(code **)*param_1)(param_1);
    }
    if (param_1[9] == 2) {
      *puVar2 = FUN_00850f30;
      puVar2[1] = FUN_00851010;
      return;
    }
    if (param_1[9] != 3) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
      return;
    }
    break;
  case 4: ;
    if (param_1[0xd] != 4) {
      *(undefined4 *)(*param_1 + 0x14) = 8;
      (**(code **)*param_1)(param_1);
    }
    if (param_1[9] != 4) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
      return;
    }
    break;
  case 5: ;
    if (param_1[0xd] != 4) {
      *(undefined4 *)(*param_1 + 0x14) = 8;
      (**(code **)*param_1)(param_1);
    }
    if (param_1[9] == 4) {
      *puVar2 = FUN_00850f30;
      puVar2[1] = FUN_008511d0;
      return;
    }
    if (param_1[9] != 5) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
      return;
    }
    break;
  default: ;
    if ((param_1[0xe] != param_1[9]) || (param_1[0xd] != param_1[8])) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
  }
  puVar2[1] = &LAB_00851380;
  return;
}

// FUN_00851630 @ 0x00851630 (SporeApp(V2).c:674043) [reloc_const, vcall_this, vcall_this_explicit]
void FUN_00851630(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  undefined4 uVar7;
  double *pdVar8;
  double *pdVar9;
  ushort *puVar10;
  int iVar11;
  int *piVar12;
  float *pfVar13;
  short *psVar14;
  int local_c;
  
  puVar6 = param_1;
  uVar1 = param_1[0x58];
  local_c = 0;
  if (0 < (int)param_1[0xd]) {
    param_1 = (uint *)(param_1[0xf] + 0x10);
    do {
      uVar2 = *param_1;
      if ((3 < uVar2) || (puVar6[uVar2 + 0x10] == 0)) {
        *(undefined4 *)(*puVar6 + 0x14) = 0x33;
        *(uint *)(*puVar6 + 0x18) = uVar2;
        (**(code **)*puVar6)(puVar6);
      }
      uVar3 = puVar6[0x2f];
      uVar4 = puVar6[uVar2 + 0x10];
      if (uVar3 == 0) {
        if (*(int *)(uVar1 + 0xc + uVar2 * 4) == 0) {
          uVar7 = (**(code **)puVar6[1])((void *)(puVar6 + 1), puVar6,1,0x100);
          *(undefined4 *)(uVar1 + 0xc + uVar2 * 4) = uVar7;
        }
        iVar5 = *(int *)(uVar1 + 0xc + uVar2 * 4);
        iVar11 = 0;
        do {
          *(uint *)(iVar5 + iVar11 * 4) = (uint)*(ushort *)(uVar4 + iVar11 * 2) * 8;
          iVar11 = iVar11 + 1;
        } while (iVar11 < 0x40);
      }
      else if (uVar3 == 1) {
        if (*(int *)(uVar1 + 0xc + uVar2 * 4) == 0) {
          uVar7 = (**(code **)puVar6[1])((void *)(puVar6 + 1), puVar6,1,0x100);
          *(undefined4 *)(uVar1 + 0xc + uVar2 * 4) = uVar7;
        }
        piVar12 = (int *)(*(int *)(uVar1 + 0xc + uVar2 * 4) + 8);
        psVar14 = &DAT_0141cd12;
        puVar10 = (ushort *)(uVar4 + 4);
        do {
          piVar12[-2] = (int)((uint)puVar10[-2] * (int)psVar14[-1] + 0x400) >> 0xb;
          piVar12[-1] = (int)((uint)puVar10[-1] * (int)*psVar14 + 0x400) >> 0xb;
          *piVar12 = (int)((int)*(short *)((int)&DAT_0141cd10 + -uVar4 + (int)puVar10) *
                           (uint)*puVar10 + 0x400) >> 0xb;
          piVar12[1] = (int)((int)*(short *)((int)&DAT_0141cd12 + -uVar4 + (int)puVar10) *
                             (uint)puVar10[1] + 0x400) >> 0xb;
          psVar14 = psVar14 + 4;
          piVar12 = piVar12 + 4;
          puVar10 = puVar10 + 4;
        } while ((int)psVar14 < ((int)GIMG(0x141cd92)));
      }
      else if (uVar3 == 2) {
        if (*(int *)(uVar1 + 0x20 + uVar2 * 4) == 0) {
          uVar7 = (**(code **)puVar6[1])((void *)(puVar6 + 1), puVar6,1,0x100);
          *(undefined4 *)(uVar1 + 0x20 + uVar2 * 4) = uVar7;
        }
        pdVar8 = (double *)&DAT_0141cd90;
        puVar10 = (ushort *)(uVar4 + 4);
        pfVar13 = (float *)(*(int *)(uVar1 + 0x20 + uVar2 * 4) + 8);
        do {
          pdVar9 = pdVar8 + 1;
          pfVar13[-2] = 1.0 / ((float)puVar10[-2] * (float)*pdVar8 * 8.0);
          pfVar13[-1] = 1.0 / ((float)puVar10[-1] * (float)*pdVar8 * 11.096319);
          *pfVar13 = 1.0 / ((float)*puVar10 * (float)*pdVar8 * 10.452504);
          pfVar13[1] = 1.0 / ((float)puVar10[1] * (float)*pdVar8 * 9.407004);
          pfVar13[2] = 1.0 / ((float)puVar10[2] * (float)*pdVar8 * 8.0);
          pfVar13[3] = 1.0 / ((float)puVar10[3] * (float)*pdVar8 * 6.2855597);
          pfVar13[4] = 1.0 / ((float)puVar10[4] * (float)*pdVar8 * 4.329569);
          pfVar13[5] = 1.0 / ((float)puVar10[5] * (float)*pdVar8 * 2.207195);
          pdVar8 = pdVar9;
          puVar10 = puVar10 + 8;
          pfVar13 = pfVar13 + 8;
        } while ((int)pdVar9 < ((int)GIMG(0x141cdd0)));
      }
      else {
        *(undefined4 *)(*puVar6 + 0x14) = 0x2f;
        (**(code **)*puVar6)(puVar6);
      }
      param_1 = param_1 + 0x15;
      local_c = local_c + 1;
    } while (local_c < (int)puVar6[0xd]);
  }
  return;
}

// FUN_00852260 @ 0x00852260 (SporeApp(V2).c:674144) [code_label, vcall_this, vcall_this_explicit]
void FUN_00852260(int *param_1)
{
  extern uint LAB_00851910();
  extern uint LAB_00851c90();
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(**(code **)param_1[1])((void *)(param_1 + 1), param_1,1,0x30);
  param_1[0x58] = (int)puVar2;
  *puVar2 = FUN_00851630;
  iVar1 = param_1[0x2f];
  if (iVar1 == 0) {
    puVar2[2] = FUN_00861130;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        puVar2[1] = &LAB_00851c90;
        puVar2[7] = FUN_0085f1e0;
      }
      else {
        *(undefined4 *)(*param_1 + 0x14) = 0x2f;
        (**(code **)*param_1)(param_1);
      }
      goto LAB_008522d6;
    }
    puVar2[2] = FUN_00860a60;
  }
  puVar2[1] = &LAB_00851910;
LAB_008522d6: ;
  puVar2[3] = 0;
  puVar2[8] = 0;
  puVar2[4] = 0;
  puVar2[9] = 0;
  puVar2[5] = 0;
  puVar2[10] = 0;
  puVar2[6] = 0;
  puVar2[0xb] = 0;
  return;
}

// FUN_00852300 @ 0x00852300 (SporeApp(V2).c:674186) [frame, vcall_this]
void FUN_00852300(int param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x508);
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint _Size;
#define local_508 GHIDRA_FARR(char, [260], 0x508)
#define aiStack_404 GHIDRA_FARR(int, [257], 0x404)
  
  if (*param_3 == 0) {
    iVar2 = (*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), param_1,1,0x500);
    *param_3 = iVar2;
  }
  iVar2 = *param_3;
  iVar5 = 0;
  iVar6 = 1;
  do {
    _Size = (uint)*(byte *)(iVar6 + param_2);
    if (_Size != 0) {
      memset(local_508 + iVar5,iVar6,_Size);
      iVar5 = iVar5 + _Size;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x11);
  local_508[iVar5] = '\0';
  iVar6 = 0;
  iVar3 = 0;
  iVar7 = (int)local_508[0];
  if (local_508[0] != '\0') {
    pcVar4 = local_508;
    do {
      cVar1 = *pcVar4;
      while (cVar1 == iVar7) {
        cVar1 = local_508[iVar3 + 1];
        aiStack_404[iVar3] = iVar6;
        iVar3 = iVar3 + 1;
        iVar6 = iVar6 + 1;
      }
      pcVar4 = local_508 + iVar3;
      iVar6 = iVar6 * 2;
      iVar7 = iVar7 + 1;
    } while (*pcVar4 != '\0');
  }
  memset((void *)(iVar2 + 0x400),0,0x100);
  iVar6 = 0;
  if (0 < iVar5) {
    do {
      *(int *)(iVar2 + (uint)*(byte *)(iVar6 + 0x11 + param_2) * 4) = aiStack_404[iVar6];
      iVar3 = iVar6 + 0x11;
      pcVar4 = local_508 + iVar6;
      iVar6 = iVar6 + 1;
      *(char *)(*(byte *)(iVar3 + param_2) + 0x400 + iVar2) = *pcVar4;
    } while (iVar6 < iVar5);
  }
  return;
}
#undef local_508
#undef aiStack_404

// FUN_00852400 @ 0x00852400 (SporeApp(V2).c:674250) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_00852400_ghidra(uint param_1)
{
  int *piVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int *unaff_ESI;
  uint uVar4;
  
  iVar3 = unaff_ESI[3];
  if (in_EAX == 0) {
    *(undefined4 *)(*(int *)unaff_ESI[8] + 0x14) = 0x27;
    (*(code *)**(undefined4 **)unaff_ESI[8])((undefined4 *)unaff_ESI[8]);
  }
  iVar3 = iVar3 + in_EAX;
  uVar4 = ((1 << ((byte)in_EAX & 0x1f)) - 1U & param_1) << (0x18U - (char)iVar3 & 0x1f) |
          unaff_ESI[2];
  do {
    if (iVar3 < 8) {
      unaff_ESI[2] = uVar4;
      unaff_ESI[3] = iVar3;
      return 1;
    }
    *(char *)*unaff_ESI = (char)(uVar4 >> 0x10);
    *unaff_ESI = *unaff_ESI + 1;
    piVar1 = unaff_ESI + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      piVar1 = *(int **)(unaff_ESI[8] + 0x14);
      iVar2 = (*(code *)piVar1[3])(unaff_ESI[8]);
      if (iVar2 == 0) {
        return 0;
      }
      *unaff_ESI = *piVar1;
      unaff_ESI[1] = piVar1[1];
    }
    if (((int)uVar4 >> 0x10 & 0xffU) == 0xff) {
      *(undefined1 *)*unaff_ESI = 0;
      *unaff_ESI = *unaff_ESI + 1;
      piVar1 = unaff_ESI + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        piVar1 = *(int **)(unaff_ESI[8] + 0x14);
        iVar2 = (*(code *)piVar1[3])(unaff_ESI[8]);
        if (iVar2 == 0) {
          return 0;
        }
        *unaff_ESI = *piVar1;
        unaff_ESI[1] = piVar1[1];
      }
    }
    iVar3 = iVar3 + -8;
    uVar4 = uVar4 << 8;
  } while( true );
}

// FUN_008524f0 @ 0x008524f0 (SporeApp(V2).c:674309) [ci_lift]
undefined4 FUN_008524f0_ghidra(void *this, short *param_1, uint param_2, uint *param_3)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *local_4;
  
  uVar4 = (int)*param_1 - param_2;
  uVar1 = uVar4;
  if ((int)uVar4 < 0) {
    uVar1 = -uVar4;
    uVar4 = uVar4 - 1;
  }
  iVar3 = 0;
  for (; uVar1 != 0; uVar1 = (int)uVar1 >> 1) {
    iVar3 = iVar3 + 1;
  }
  iVar2 = FUN_00852400(*(uint *)((int)this + iVar3 * 4));
  if ((iVar2 == 0) || ((iVar3 != 0 && (iVar3 = FUN_00852400(uVar4), iVar3 == 0)))) {
    return 0;
  }
  iVar3 = 0;
  local_4 = &DAT_0141e884;
  do {
    param_2 = (uint)param_1[*local_4];
    if (param_2 == 0) {
      iVar3 = iVar3 + 1;
    }
    else {
      for (; 0xf < iVar3; iVar3 = iVar3 + -0x10) {
        iVar2 = FUN_00852400(param_3[0xf0]);
        if (iVar2 == 0) {
          return 0;
        }
      }
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = -param_2;
        param_2 = param_2 - 1;
      }
      iVar2 = 1;
      while (uVar1 = (int)uVar1 >> 1, uVar1 != 0) {
        iVar2 = iVar2 + 1;
      }
      iVar3 = FUN_00852400(param_3[iVar3 * 0x10 + iVar2]);
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = FUN_00852400(param_2);
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = 0;
    }
    local_4 = local_4 + 1;
    if (0x141e97f < (int)local_4) {
      if ((0 < iVar3) && (iVar3 = FUN_00852400(*param_3), iVar3 == 0)) {
        return 0;
      }
      return 1;
    }
  } while( true );
}

// FUN_00852640 @ 0x00852640 (SporeApp(V2).c:674377) [ci_lift, regvars]
undefined4 FUN_00852640_ghidra(int param_1_)
{
  char param_1 = (char)param_1_;
  int *in_EAX;
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00852400(0x7f);
  if (iVar1 == 0) {
    return 0;
  }
  in_EAX[2] = 0;
  in_EAX[3] = 0;
  *(undefined1 *)*in_EAX = 0xff;
  *in_EAX = *in_EAX + 1;
  piVar2 = in_EAX + 1;
  *piVar2 = *piVar2 + -1;
  if (*piVar2 == 0) {
    piVar2 = *(int **)(in_EAX[8] + 0x14);
    iVar1 = (*(code *)piVar2[3])(in_EAX[8]);
    if (iVar1 == 0) {
      return 0;
    }
    *in_EAX = *piVar2;
    in_EAX[1] = piVar2[1];
  }
  *(char *)*in_EAX = param_1 + -0x30;
  *in_EAX = *in_EAX + 1;
  piVar2 = in_EAX + 1;
  *piVar2 = *piVar2 + -1;
  if (*piVar2 == 0) {
    piVar2 = *(int **)(in_EAX[8] + 0x14);
    iVar1 = (*(code *)piVar2[3])(in_EAX[8]);
    if (iVar1 == 0) {
      return 0;
    }
    *in_EAX = *piVar2;
    in_EAX[1] = piVar2[1];
  }
  iVar1 = 0;
  if (0 < *(int *)(in_EAX[8] + 0xec)) {
    piVar2 = in_EAX + 4;
    do {
      *piVar2 = 0;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(in_EAX[8] + 0xec));
  }
  return 1;
}

// FUN_00852700 @ 0x00852700 (SporeApp(V2).c:674430) [frame]
undefined4 FUN_00852700(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
#define local_14 GHIDRA_FARR(uint, [4], 0x14)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar8 = param_1;
  iVar2 = param_1[0x59];
  uVar3 = *(undefined4 *)param_1[5];
  uVar4 = ((undefined4 *)param_1[5])[1];
  uVar5 = *(undefined4 *)(iVar2 + 0xc);
  uVar6 = *(undefined4 *)(iVar2 + 0x10);
  local_14[0] = *(uint *)(iVar2 + 0x14);
  local_14[1] = *(undefined4 *)(iVar2 + 0x18);
  local_14[2] = *(undefined4 *)(iVar2 + 0x1c);
  local_14[3] = *(undefined4 *)(iVar2 + 0x20);
  local_4 = param_1;
  if ((param_1[0x30] != 0) && (*(int *)(iVar2 + 0x24) == 0)) {
    iVar9 = FUN_00852640((char)*(undefined4 *)(iVar2 + 0x28));
    if (iVar9 == 0) {
      return 0;
    }
  }
  iVar9 = 0;
  if (0 < param_1[0x42]) {
    param_1 = param_1 + 0x43;
    do {
      iVar7 = *param_1;
      iVar10 = FUN_008524f0(*(void **)(iVar2 + 0x2c + *(int *)(piVar8[iVar7 + 0x3c] + 0x14) * 4),
                            *(short **)(param_2 + iVar9 * 4),local_14[iVar7],
                            *(uint **)(iVar2 + 0x3c + *(int *)(piVar8[iVar7 + 0x3c] + 0x18) * 4));
      if (iVar10 == 0) {
        return 0;
      }
      iVar10 = iVar9 * 4;
      param_1 = param_1 + 1;
      iVar9 = iVar9 + 1;
      iVar1 = piVar8[0x42];
      local_14[iVar7] = (int)**(short **)(param_2 + iVar10);
    } while (iVar9 < iVar1);
  }
  *(undefined4 *)piVar8[5] = uVar3;
  *(undefined4 *)(piVar8[5] + 4) = uVar4;
  *(undefined4 *)(iVar2 + 0xc) = uVar5;
  *(undefined4 *)(iVar2 + 0x10) = uVar6;
  *(uint *)(iVar2 + 0x14) = local_14[0];
  *(uint *)(iVar2 + 0x18) = local_14[1];
  *(uint *)(iVar2 + 0x1c) = local_14[2];
  *(uint *)(iVar2 + 0x20) = local_14[3];
  if (piVar8[0x30] != 0) {
    if (*(int *)(iVar2 + 0x24) == 0) {
      *(int *)(iVar2 + 0x24) = piVar8[0x30];
      *(uint *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + 1U & 7;
    }
    *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + -1;
  }
  return 1;
}
#undef local_14
#undef local_4

// FUN_00852930 @ 0x00852930 (SporeApp(V2).c:674501) [ci_lift, regvars, reloc_const]
int * FUN_00852930_ghidra(undefined4 param_1, int param_2, int *param_3, int param_4)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *unaff_EDI;
  
  iVar1 = (short)*param_3 - param_4;
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  iVar4 = 0;
  for (; iVar1 != 0; iVar1 = iVar1 >> 1) {
    iVar4 = iVar4 + 1;
  }
  piVar5 = (int *)(param_2 + iVar4 * 4);
  *piVar5 = *piVar5 + 1;
  iVar1 = 0;
  piVar5 = &DAT_0141e884;
  do {
    iVar4 = (int)*(short *)((int)param_3 + *piVar5 * 2);
    if (iVar4 == 0) {
      iVar1 = iVar1 + 1;
      piVar3 = param_3;
    }
    else {
      if (0xf < iVar1) {
        iVar2 = (iVar1 - 0x10U >> 4) + 1;
        iVar1 = iVar1 + iVar2 * -0x10;
        unaff_EDI[0xf0] = iVar2 + unaff_EDI[0xf0];
      }
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      iVar2 = 1;
      while (iVar4 = iVar4 >> 1, iVar4 != 0) {
        iVar2 = iVar2 + 1;
      }
      iVar2 = iVar1 * 0x10 + iVar2;
      unaff_EDI[iVar2] = unaff_EDI[iVar2] + 1;
      piVar3 = unaff_EDI + iVar2;
      iVar1 = 0;
    }
    piVar5 = piVar5 + 1;
  } while ((int)piVar5 < ((int)GIMG(0x141e980)));
  if (0 < iVar1) {
    *unaff_EDI = *unaff_EDI + 1;
  }
  return piVar3;
}

// FUN_008529d0 @ 0x008529d0 (SporeApp(V2).c:674557) [ci_lift]
undefined4 FUN_008529d0_ghidra(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *local_4;
  
  iVar2 = *(int *)(param_1 + 0x164);
  if (*(int *)(param_1 + 0xc0) != 0) {
    if (*(int *)(iVar2 + 0x24) == 0) {
      iVar5 = 0;
      if (0 < *(int *)(param_1 + 0xec)) {
        puVar6 = (undefined4 *)(iVar2 + 0x14);
        do {
          *puVar6 = 0;
          iVar5 = iVar5 + 1;
          puVar6 = puVar6 + 1;
        } while (iVar5 < *(int *)(param_1 + 0xec));
      }
      *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(param_1 + 0xc0);
    }
    *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + -1;
  }
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x108)) {
    local_4 = (int *)(param_1 + 0x10c);
    do {
      iVar3 = *local_4;
      uVar4 = *(undefined4 *)(param_2 + iVar5 * 4);
      FUN_00852930(uVar4,*(int *)(iVar2 + 0x4c +
                                 *(int *)(*(int *)(param_1 + 0xf0 + iVar3 * 4) + 0x14) * 4),
                   (int *)uVar4,*(int *)(iVar2 + 0x14 + iVar3 * 4));
      iVar1 = iVar5 * 4;
      local_4 = local_4 + 1;
      iVar5 = iVar5 + 1;
      *(int *)(iVar2 + 0x14 + iVar3 * 4) = (int)**(short **)(param_2 + iVar1);
    } while (iVar5 < *(int *)(param_1 + 0x108));
  }
  return 1;
}

// FUN_00852aa0 @ 0x00852aa0 (SporeApp(V2).c:674604) [ci_lift, frame, regvars, stackref, vcall_this_explicit]
void FUN_00852aa0_ghidra(int *param_1, undefined4 *param_2, int param_3)
{
  GHIDRA_FRAME(0x830);
  undefined4 stack0xfffff7d3;
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
#define local_82c GHIDRA_FVAR(undefined4, 0x82c)
#define local_828 GHIDRA_FVAR(undefined4, 0x828)
#define local_824 GHIDRA_FVAR(undefined4, 0x824)
#define local_820 GHIDRA_FVAR(undefined4, 0x820)
#define local_81c GHIDRA_FVAR(undefined4, 0x81c)
#define local_818 GHIDRA_FVAR(undefined4, 0x818)
#define local_814 GHIDRA_FVAR(undefined4, 0x814)
#define local_810 GHIDRA_FVAR(undefined4, 0x810)
#define local_80c GHIDRA_FVAR(undefined1, 0x80c)
#define local_808 GHIDRA_FARR(int, [257], 0x808)
#define local_404 GHIDRA_FARR(int, [257], 0x404)
  
  local_82c = 0;
  local_828 = 0;
  local_824 = 0;
  local_820 = 0;
  local_81c = 0;
  local_818 = 0;
  local_814 = 0;
  local_810 = 0;
  local_80c = 0;
  memset(local_808,0,0x404);
  piVar8 = local_404;
  for (iVar4 = 0x101; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar8 = -1;
    piVar8 = piVar8 + 1;
  }
  *(undefined4 *)(param_3 + 0x400) = 1;
  while( true ) {
    iVar4 = -1;
    iVar7 = 1000000000;
    iVar5 = 0;
    do {
      iVar6 = *(int *)(param_3 + iVar5 * 4);
      if ((iVar6 != 0) && (iVar6 <= iVar7)) {
        iVar4 = iVar5;
        iVar7 = iVar6;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x101);
    iVar7 = -1;
    iVar5 = 1000000000;
    iVar6 = 0;
    do {
      iVar3 = *(int *)(param_3 + iVar6 * 4);
      if (((iVar3 != 0) && (iVar3 <= iVar5)) && (iVar6 != iVar4)) {
        iVar7 = iVar6;
        iVar5 = iVar3;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0x101);
    if (iVar7 < 0) break;
    piVar8 = (int *)(param_3 + iVar4 * 4);
    *piVar8 = *piVar8 + *(int *)(param_3 + iVar7 * 4);
    local_808[iVar4] = local_808[iVar4] + 1;
    iVar5 = local_404[iVar4];
    piVar8 = local_404 + iVar4;
    *(undefined4 *)(param_3 + iVar7 * 4) = 0;
    while (-1 < iVar5) {
      iVar4 = *piVar8;
      local_808[iVar4] = local_808[iVar4] + 1;
      piVar8 = local_404 + iVar4;
      iVar5 = local_404[iVar4];
    }
    local_808[iVar7] = local_808[iVar7] + 1;
    local_404[iVar4] = iVar7;
    piVar8 = local_404 + iVar7;
    for (iVar4 = local_404[iVar7]; -1 < iVar4; iVar4 = local_404[iVar4]) {
      iVar4 = *piVar8;
      local_808[iVar4] = local_808[iVar4] + 1;
      piVar8 = local_404 + iVar4;
    }
  }
  iVar4 = 0;
  do {
    iVar7 = local_808[iVar4];
    if (iVar7 != 0) {
      if (0x20 < iVar7) {
        *(undefined4 *)(*param_1 + 0x14) = 0x26;
        (**(code **)*param_1)(param_1);
      }
      *(char *)((int)&local_82c + iVar7) = *(char *)((int)&local_82c + iVar7) + '\x01';
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x101);
  iVar5 = 0x10;
  iVar7 = 0x1e;
  iVar4 = 0x10;
  do {
    cVar2 = *(char *)((int)&local_82c + iVar7 + 2);
    while (cVar2 != '\0') {
      cVar2 = *(char *)((int)&local_82c + iVar7);
      iVar6 = iVar7;
      while (cVar2 == '\0') {
        cVar2 = (&stack0xfffff7d3)[iVar6];
        iVar6 = iVar6 + -1;
      }
      pcVar1 = (char *)((int)&local_82c + iVar7 + 2);
      *pcVar1 = *pcVar1 + -2;
      pcVar1 = (char *)((int)&local_82c + iVar7 + 1);
      *pcVar1 = *pcVar1 + '\x01';
      pcVar1 = (char *)((int)&local_82c + iVar6 + 1);
      *pcVar1 = *pcVar1 + '\x02';
      *(char *)((int)&local_82c + iVar6) = *(char *)((int)&local_82c + iVar6) + -1;
      cVar2 = *(char *)((int)&local_82c + iVar7 + 2);
    }
    iVar7 = iVar7 + -1;
    iVar5 = iVar5 + -1;
    cVar2 = (char)local_81c;
  } while (iVar5 != 0);
  while (cVar2 == '\0') {
    pcVar1 = &stack0xfffff7d3 + iVar4;
    iVar4 = iVar4 + -1;
    cVar2 = *pcVar1;
  }
  *(char *)((int)&local_82c + iVar4) = *(char *)((int)&local_82c + iVar4) + -1;
  *param_2 = local_82c;
  param_2[1] = local_828;
  param_2[2] = local_824;
  param_2[3] = local_820;
  *(char *)(param_2 + 4) = (char)local_81c;
  iVar4 = 0;
  iVar7 = 1;
  do {
    iVar5 = 0;
    do {
      if (local_808[iVar5] == iVar7) {
        *(char *)(iVar4 + 0x11 + (int)param_2) = (char)iVar5;
        iVar4 = iVar4 + 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x100);
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x21);
  param_2[0x45] = 0;
  return;
}
#undef local_82c
#undef local_828
#undef local_824
#undef local_820
#undef local_81c
#undef local_818
#undef local_814
#undef local_810
#undef local_80c
#undef local_808
#undef local_404

// FUN_00852cf0 @ 0x00852cf0 (SporeApp(V2).c:674755) [frame]
void FUN_00852cf0(int *param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  piVar3 = param_1;
  iVar1 = param_1[0x59];
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  local_20[4] = 0;
  local_20[5] = 0;
  local_20[6] = 0;
  local_20[7] = 0;
  local_24 = 0;
  if (0 < param_1[0x3b]) {
    param_1 = param_1 + 0x3c;
    do {
      iVar5 = *(int *)(*param_1 + 0x14);
      iVar2 = *(int *)(*param_1 + 0x18);
      if (local_20[iVar5] == 0) {
        if (piVar3[iVar5 + 0x14] == 0) {
          iVar4 = jpeg_alloc_huff_table_5c9750((int)piVar3);
          piVar3[iVar5 + 0x14] = iVar4;
        }
        FUN_00852aa0(piVar3,(undefined4 *)piVar3[iVar5 + 0x14],*(int *)(iVar1 + 0x4c + iVar5 * 4));
        local_20[iVar5] = 1;
      }
      if (local_20[iVar2 + 4] == 0) {
        if (piVar3[iVar2 + 0x18] == 0) {
          iVar5 = jpeg_alloc_huff_table_5c9750((int)piVar3);
          piVar3[iVar2 + 0x18] = iVar5;
        }
        FUN_00852aa0(piVar3,(undefined4 *)piVar3[iVar2 + 0x18],*(int *)(iVar1 + 0x5c + iVar2 * 4));
        local_20[iVar2 + 4] = 1;
      }
      param_1 = param_1 + 1;
      local_24 = local_24 + 1;
    } while (local_24 < piVar3[0x3b]);
  }
  return;
}
#undef local_24
#undef local_20

// FUN_00852df0 @ 0x00852df0 (SporeApp(V2).c:674807) [code_label, vcall_this, vcall_this_explicit]
void FUN_00852df0(int *param_1, int param_2)
{
  extern uint LAB_00852860();
  extern uint LAB_00852e9a();
  extern uint LAB_00852eb2();
  extern uint LAB_00852eb9();
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int local_8;
  undefined4 *local_4;
  
  piVar4 = param_1;
  iVar1 = param_1[0x59];
  if (param_2 == 0) {
    *(code **)(iVar1 + 4) = FUN_00852700;
    *(undefined1 **)(iVar1 + 8) = &LAB_00852860;
  }
  else {
    *(code **)(iVar1 + 4) = FUN_008529d0;
    *(code **)(iVar1 + 8) = FUN_00852cf0;
  }
  local_8 = 0;
  if (0 < param_1[0x3b]) {
    local_4 = (undefined4 *)(iVar1 + 0x14);
    param_1 = param_1 + 0x3c;
    do {
      uVar2 = *(uint *)(*param_1 + 0x14);
      uVar3 = *(uint *)(*param_1 + 0x18);
      if ((3 < uVar2) || ((piVar4[uVar2 + 0x14] == 0 && (param_2 == 0)))) {
        *(undefined4 *)(*piVar4 + 0x14) = 0x31;
        *(uint *)(*piVar4 + 0x18) = uVar2;
        (**(code **)*piVar4)(piVar4);
      }
      if (uVar3 < 4) {
        if (piVar4[uVar3 + 0x18] != 0) goto LAB_00852eb2;
        if (param_2 == 0) goto LAB_00852e9a;
LAB_00852eb9: ;
        if (*(int *)(iVar1 + 0x4c + uVar2 * 4) == 0) {
          uVar5 = (**(code **)piVar4[1])((void *)(piVar4 + 1), piVar4,1,0x404);
          *(undefined4 *)(iVar1 + 0x4c + uVar2 * 4) = uVar5;
        }
        memset(*(void **)(iVar1 + 0x4c + uVar2 * 4),0,0x404);
        if (*(int *)(iVar1 + 0x5c + uVar3 * 4) == 0) {
          uVar5 = (**(code **)piVar4[1])((void *)(piVar4 + 1), piVar4,1,0x404);
          *(undefined4 *)(iVar1 + 0x5c + uVar3 * 4) = uVar5;
        }
        memset(*(void **)(iVar1 + 0x5c + uVar3 * 4),0,0x404);
      }
      else {
LAB_00852e9a: ;
        *(undefined4 *)(*piVar4 + 0x14) = 0x31;
        *(uint *)(*piVar4 + 0x18) = uVar3;
        (**(code **)*piVar4)(piVar4);
LAB_00852eb2: ;
        if (param_2 != 0) goto LAB_00852eb9;
        FUN_00852300((int)piVar4,piVar4[uVar2 + 0x14],(int *)(iVar1 + 0x2c + uVar2 * 4));
        FUN_00852300((int)piVar4,piVar4[uVar3 + 0x18],(int *)(iVar1 + 0x3c + uVar3 * 4));
      }
      param_1 = param_1 + 1;
      *local_4 = 0;
      local_8 = local_8 + 1;
      local_4 = local_4 + 1;
    } while (local_8 < piVar4[0x3b]);
  }
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(int *)(iVar1 + 0x24) = piVar4[0x30];
  *(undefined4 *)(iVar1 + 0x28) = 0;
  return;
}

// jinit_c_main_controller @ 0x00852f90 (SporeApp(V2).c:674880) [vcall_this]
void jinit_c_main_controller(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), param_1,1,0x6c);
  *(undefined4 **)(param_1 + 0x164) = puVar1;
  *puVar1 = FUN_00852df0;
  puVar1[0xf] = 0;
  puVar1[0xb] = 0;
  puVar1[0x17] = 0;
  puVar1[0x13] = 0;
  puVar1[0x10] = 0;
  puVar1[0xc] = 0;
  puVar1[0x18] = 0;
  puVar1[0x14] = 0;
  puVar1[0x11] = 0;
  puVar1[0xd] = 0;
  puVar1[0x19] = 0;
  puVar1[0x15] = 0;
  puVar1[0x12] = 0;
  puVar1[0xe] = 0;
  puVar1[0x1a] = 0;
  puVar1[0x16] = 0;
  return;
}

// jinit_compress_master @ 0x00852ff0 (SporeApp(V2).c:674909) [vcall_this]
void jinit_compress_master(int *param_1)
{
  int iVar1;
  
  FUN_00854db0((int)param_1,0);
  if (param_1[0x2a] == 0) {
    FUN_00851400(param_1);
    FUN_008575b0(param_1);
    FUN_00856cf0(param_1,0);
  }
  FUN_00852260(param_1);
  if (param_1[0x2b] == 0) {
    if (param_1[0x37] == 0) {
      jinit_c_main_controller((int)param_1);
    }
    else {
      FUN_00856750((int)param_1);
    }
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 1;
    (**(code **)*param_1)((void *)(param_1));
  }
  if ((param_1[0x28] < 2) && (param_1[0x2c] == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  FUN_00850e30((int)param_1,iVar1);
  jinit_c_main_controller_8531b0(param_1,0);
  FUN_00854290((int)param_1);
  (**(code **)(param_1[1] + 0x18))((void *)(param_1 + 1), param_1);
  (**(code **)(param_1[0x55] + 4))((void *)(param_1 + 0x55), param_1);
  return;
}

// jinit_c_main_controller_8531b0 @ 0x008531b0 (SporeApp(V2).c:674949) [code_label, vcall_this, vcall_this_explicit]
void jinit_c_main_controller_8531b0(int *param_1, int param_2)
{
  extern uint LAB_00853160();
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])((void *)(param_1 + 1), param_1,1,0x40);
  param_1[0x52] = (int)puVar1;
  *puVar1 = &LAB_00853160;
  if (param_1[0x2a] == 0) {
    if (param_2 != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 4;
      (**(code **)*param_1)(param_1);
      return;
    }
    iVar3 = 0;
    if (0 < param_1[0xd]) {
      piVar4 = (int *)(param_1[0xf] + 0x1c);
      puVar1 = puVar1 + 6;
      do {
        uVar2 = (**(code **)(param_1[1] + 8))((void *)(param_1 + 1), param_1,1,*piVar4 * 8,piVar4[-4] * 8);
        *puVar1 = uVar2;
        iVar3 = iVar3 + 1;
        puVar1 = puVar1 + 1;
        piVar4 = piVar4 + 0x15;
      } while (iVar3 < param_1[0xd]);
    }
  }
  return;
}

// FUN_00853240 @ 0x00853240 (SporeApp(V2).c:674986) [ci_lift, regvars, vcall_this]
void FUN_00853240_ghidra(uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *unaff_ESI;
  
  piVar2 = (int *)unaff_ESI[5];
  *(undefined1 *)*piVar2 = 0xff;
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*unaff_ESI + 0x14) = 0x16;
      (**(code **)*unaff_ESI)((void *)(unaff_ESI));
    }
  }
  piVar2 = (int *)unaff_ESI[5];
  *(undefined1 *)*piVar2 = param_1;
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*unaff_ESI + 0x14) = 0x16;
                    // WARNING: Could not recover jumptable at 0x008532a1. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)*unaff_ESI)((void *)(unaff_ESI));
      return;
    }
  }
  return;
}

// FUN_008532b0 @ 0x008532b0 (SporeApp(V2).c:675026) [ci_lift, regvars, vcall_this]
void FUN_008532b0_ghidra(void)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EBX;
  int *unaff_ESI;
  
  piVar2 = (int *)unaff_ESI[5];
  *(char *)*piVar2 = (char)((uint)unaff_EBX >> 8);
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*unaff_ESI + 0x14) = 0x16;
      (**(code **)*unaff_ESI)((void *)(unaff_ESI));
    }
  }
  piVar2 = (int *)unaff_ESI[5];
  *(char *)*piVar2 = (char)unaff_EBX;
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*unaff_ESI + 0x14) = 0x16;
      (**(code **)*unaff_ESI)((void *)(unaff_ESI));
    }
  }
  return;
}

// FUN_00853320 @ 0x00853320 (SporeApp(V2).c:675064) [ci_lift, regvars, vcall_this]
void FUN_00853320_ghidra(void)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EBX;
  int *unaff_ESI;
  
  piVar2 = (int *)unaff_ESI[5];
  *(char *)*piVar2 = (char)((uint)unaff_EBX >> 0x18);
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*unaff_ESI + 0x14) = 0x16;
      (**(code **)*unaff_ESI)((void *)(unaff_ESI));
    }
  }
  piVar2 = (int *)unaff_ESI[5];
  *(char *)*piVar2 = (char)((uint)unaff_EBX >> 0x10);
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*unaff_ESI + 0x14) = 0x16;
      (**(code **)*unaff_ESI)((void *)(unaff_ESI));
    }
  }
  piVar2 = (int *)unaff_ESI[5];
  *(char *)*piVar2 = (char)((uint)unaff_EBX >> 8);
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*unaff_ESI + 0x14) = 0x16;
      (**(code **)*unaff_ESI)((void *)(unaff_ESI));
    }
  }
  piVar2 = (int *)unaff_ESI[5];
  *(char *)*piVar2 = (char)unaff_EBX;
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*unaff_ESI + 0x14) = 0x16;
      (**(code **)*unaff_ESI)((void *)(unaff_ESI));
    }
  }
  return;
}

// FUN_008533f0 @ 0x008533f0 (SporeApp(V2).c:675126) [ci_lift, regvars, reloc_const, vcall_this]
char FUN_008533f0_ghidra(int param_1)
{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  int *in_EAX;
  ushort *puVar6;
  int iVar7;
  int *piVar8;
  
  iVar2 = in_EAX[param_1 + 0x10];
  if (iVar2 == 0) {
    *(undefined4 *)(*in_EAX + 0x14) = 0x33;
    *(int *)(*in_EAX + 0x18) = param_1;
    (**(code **)*in_EAX)((void *)(in_EAX));
  }
  bVar5 = false;
  puVar6 = (ushort *)(iVar2 + 4);
  iVar7 = 0x10;
  do {
    if (0xff < puVar6[-2]) {
      bVar5 = true;
    }
    if (0xff < puVar6[-1]) {
      bVar5 = true;
    }
    if (0xff < *puVar6) {
      bVar5 = true;
    }
    if (0xff < puVar6[1]) {
      bVar5 = true;
    }
    puVar6 = puVar6 + 4;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  if (*(int *)(iVar2 + 0x80) == 0) {
    piVar3 = (int *)in_EAX[5];
    *(undefined1 *)*piVar3 = 0xff;
    *piVar3 = *piVar3 + 1;
    piVar8 = piVar3 + 1;
    *piVar8 = *piVar8 + -1;
    if ((*piVar8 == 0) && (iVar7 = (*(code *)piVar3[3])(), iVar7 == 0)) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)((void *)(in_EAX));
    }
    piVar3 = (int *)in_EAX[5];
    *(undefined1 *)*piVar3 = 0xdb;
    *piVar3 = *piVar3 + 1;
    piVar8 = piVar3 + 1;
    *piVar8 = *piVar8 + -1;
    if ((*piVar8 == 0) && (iVar7 = (*(code *)piVar3[3])(), iVar7 == 0)) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)((void *)(in_EAX));
    }
    FUN_008532b0();
    piVar3 = (int *)in_EAX[5];
    *(char *)*piVar3 = bVar5 * '\x10' + (char)param_1;
    *piVar3 = *piVar3 + 1;
    piVar8 = piVar3 + 1;
    *piVar8 = *piVar8 + -1;
    if ((*piVar8 == 0) && (iVar7 = (*(code *)piVar3[3])(), iVar7 == 0)) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)((void *)(in_EAX));
    }
    piVar8 = &DAT_0141e880;
    do {
      uVar1 = *(undefined2 *)(iVar2 + *piVar8 * 2);
      if (bVar5) {
        piVar4 = (int *)in_EAX[5];
        *(char *)*piVar4 = (char)((ushort)uVar1 >> 8);
        *piVar4 = *piVar4 + 1;
        piVar3 = piVar4 + 1;
        *piVar3 = *piVar3 + -1;
        if ((*piVar3 == 0) && (iVar7 = (*(code *)piVar4[3])(), iVar7 == 0)) {
          *(undefined4 *)(*in_EAX + 0x14) = 0x16;
          (**(code **)*in_EAX)((void *)(in_EAX));
        }
      }
      piVar4 = (int *)in_EAX[5];
      *(char *)*piVar4 = (char)uVar1;
      *piVar4 = *piVar4 + 1;
      piVar3 = piVar4 + 1;
      *piVar3 = *piVar3 + -1;
      if ((*piVar3 == 0) && (iVar7 = (*(code *)piVar4[3])(), iVar7 == 0)) {
        *(undefined4 *)(*in_EAX + 0x14) = 0x16;
        (**(code **)*in_EAX)((void *)(in_EAX));
      }
      piVar8 = piVar8 + 1;
    } while ((int)piVar8 < ((int)GIMG(0x141e980)));
    *(undefined4 *)(iVar2 + 0x80) = 1;
  }
  return bVar5;
}

// FUN_008535d0 @ 0x008535d0 (SporeApp(V2).c:675225) [ci_lift, regvars, vcall_this]
void FUN_008535d0_ghidra(int param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  int *in_EAX;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_8;
  
  if (in_EAX[0x5a] != 0) {
    if (param_2 == 0) {
      iVar6 = in_EAX[param_1 + 0x14];
    }
    else {
      iVar6 = in_EAX[param_1 + 0x18];
      param_1 = param_1 + 0x10;
    }
    if (iVar6 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x31;
      *(int *)(*in_EAX + 0x18) = param_1;
      (**(code **)*in_EAX)((void *)(in_EAX));
    }
    if (*(int *)(iVar6 + 0x114) == 0) {
      FUN_00853240(0xc4);
      iVar7 = 0;
      iVar8 = 0;
      iVar5 = 0;
      iVar4 = 0;
      pbVar3 = (byte *)(iVar6 + 2);
      iStack_8 = 4;
      do {
        iVar7 = iVar7 + (uint)pbVar3[-1];
        iVar4 = iVar4 + (uint)*pbVar3;
        iVar5 = iVar5 + (uint)pbVar3[1];
        iVar8 = iVar8 + (uint)pbVar3[2];
        pbVar3 = pbVar3 + 4;
        iStack_8 = iStack_8 + -1;
      } while (iStack_8 != 0);
      iVar7 = iVar7 + iVar8 + iVar5 + iVar4;
      FUN_008532b0();
      piVar2 = (int *)in_EAX[5];
      *(undefined1 *)*piVar2 = (undefined1)param_1;
      *piVar2 = *piVar2 + 1;
      piVar1 = piVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (iVar4 = (*(code *)piVar2[3])(), iVar4 == 0)) {
        *(undefined4 *)(*in_EAX + 0x14) = 0x16;
        (**(code **)*in_EAX)((void *)(in_EAX));
      }
      iVar4 = 1;
      do {
        piVar2 = (int *)in_EAX[5];
        *(undefined1 *)*piVar2 = *(undefined1 *)(iVar4 + iVar6);
        *piVar2 = *piVar2 + 1;
        piVar1 = piVar2 + 1;
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (iVar5 = (*(code *)piVar2[3])(), iVar5 == 0)) {
          *(undefined4 *)(*in_EAX + 0x14) = 0x16;
          (**(code **)*in_EAX)((void *)(in_EAX));
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0x11);
      if (0 < iVar7) {
        iVar4 = 0;
        do {
          piVar2 = (int *)in_EAX[5];
          *(undefined1 *)*piVar2 = *(undefined1 *)(iVar6 + 0x11 + iVar4);
          *piVar2 = *piVar2 + 1;
          piVar1 = piVar2 + 1;
          *piVar1 = *piVar1 + -1;
          if ((*piVar1 == 0) && (iVar5 = (*(code *)piVar2[3])(), iVar5 == 0)) {
            *(undefined4 *)(*in_EAX + 0x14) = 0x16;
            (**(code **)*in_EAX)((void *)(in_EAX));
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar7);
      }
      *(undefined4 *)(iVar6 + 0x114) = 1;
    }
  }
  return;
}

// FUN_00853750 @ 0x00853750 (SporeApp(V2).c:675315) [ci_lift, regvars, vcall_this_explicit]
void FUN_00853750_ghidra(int *param_1)
{
  int *piVar1;
  int *piVar2;
  undefined1 in_AL;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  
  FUN_00853240(in_AL);
  FUN_008532b0();
  if ((0xffff < param_1[7]) || (0xffff < param_1[6])) {
    *(undefined4 *)(*param_1 + 0x14) = 0x28;
    *(undefined4 *)(*param_1 + 0x18) = 0xffff;
    (**(code **)*param_1)(param_1);
  }
  piVar2 = (int *)param_1[5];
  *(char *)*piVar2 = (char)param_1[0xc];
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])(param_1);
    if (iVar3 == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x16;
      (**(code **)*param_1)(param_1);
    }
  }
  FUN_008532b0();
  FUN_008532b0();
  piVar2 = (int *)param_1[5];
  *(char *)*piVar2 = (char)param_1[0xd];
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])(param_1);
    if (iVar3 == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x16;
      (**(code **)*param_1)(param_1);
    }
  }
  puVar5 = (undefined1 *)param_1[0xf];
  iVar3 = 0;
  if (0 < param_1[0xd]) {
    do {
      piVar2 = (int *)param_1[5];
      *(undefined1 *)*piVar2 = *puVar5;
      *piVar2 = *piVar2 + 1;
      piVar1 = piVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        iVar4 = (*(code *)piVar2[3])(param_1);
        if (iVar4 == 0) {
          *(undefined4 *)(*param_1 + 0x14) = 0x16;
          (**(code **)*param_1)(param_1);
        }
      }
      piVar2 = (int *)param_1[5];
      *(char *)*piVar2 = puVar5[8] * '\x10' + puVar5[0xc];
      *piVar2 = *piVar2 + 1;
      piVar1 = piVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        iVar4 = (*(code *)piVar2[3])(param_1);
        if (iVar4 == 0) {
          *(undefined4 *)(*param_1 + 0x14) = 0x16;
          (**(code **)*param_1)(param_1);
        }
      }
      piVar2 = (int *)param_1[5];
      *(undefined1 *)*piVar2 = puVar5[0x10];
      *piVar2 = *piVar2 + 1;
      piVar1 = piVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        iVar4 = (*(code *)piVar2[3])(param_1);
        if (iVar4 == 0) {
          *(undefined4 *)(*param_1 + 0x14) = 0x16;
          (**(code **)*param_1)(param_1);
        }
      }
      iVar3 = iVar3 + 1;
      puVar5 = puVar5 + 0x54;
    } while (iVar3 < param_1[0xd]);
  }
  return;
}

// FUN_008538c0 @ 0x008538c0 (SporeApp(V2).c:675407) [ci_lift, code_label, regvars, vcall_this]
void FUN_008538c0_ghidra(void)
{
  extern uint LAB_00853994();
  int *piVar1;
  undefined1 *puVar2;
  int *piVar3;
  char cVar4;
  int *in_EAX;
  int iVar5;
  int iVar6;
  char cVar7;
  char cVar8;
  int *piVar9;
  
  FUN_00853240(0xda);
  FUN_008532b0();
  piVar1 = (int *)in_EAX[5];
  *(char *)*piVar1 = (char)in_EAX[0x3b];
  *piVar1 = *piVar1 + 1;
  piVar9 = piVar1 + 1;
  *piVar9 = *piVar9 + -1;
  if ((*piVar9 == 0) && (iVar5 = (*(code *)piVar1[3])(), iVar5 == 0)) {
    *(undefined4 *)(*in_EAX + 0x14) = 0x16;
    (**(code **)*in_EAX)((void *)(in_EAX));
  }
  iVar5 = 0;
  if (0 < in_EAX[0x3b]) {
    piVar9 = in_EAX + 0x3c;
    do {
      puVar2 = (undefined1 *)*piVar9;
      piVar3 = (int *)in_EAX[5];
      *(undefined1 *)*piVar3 = *puVar2;
      *piVar3 = *piVar3 + 1;
      piVar1 = piVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (iVar6 = (*(code *)piVar3[3])(), iVar6 == 0)) {
        *(undefined4 *)(*in_EAX + 0x14) = 0x16;
        (**(code **)*in_EAX)((void *)(in_EAX));
      }
      cVar7 = (char)*(undefined4 *)(puVar2 + 0x14);
      cVar8 = (char)*(undefined4 *)(puVar2 + 0x18);
      if (in_EAX[0x37] != 0) {
        cVar4 = cVar8;
        if (in_EAX[0x4d] == 0) {
          cVar8 = '\0';
          if ((in_EAX[0x4f] == 0) || (cVar4 = '\0', in_EAX[0x2b] != 0)) goto LAB_00853994;
        }
        cVar8 = cVar4;
        cVar7 = '\0';
      }
LAB_00853994: ;
      piVar3 = (int *)in_EAX[5];
      *(char *)*piVar3 = cVar7 * '\x10' + cVar8;
      *piVar3 = *piVar3 + 1;
      piVar1 = piVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (iVar6 = (*(code *)piVar3[3])(), iVar6 == 0)) {
        *(undefined4 *)(*in_EAX + 0x14) = 0x16;
        (**(code **)*in_EAX)((void *)(in_EAX));
      }
      iVar5 = iVar5 + 1;
      piVar9 = piVar9 + 1;
    } while (iVar5 < in_EAX[0x3b]);
  }
  piVar1 = (int *)in_EAX[5];
  *(char *)*piVar1 = (char)in_EAX[0x4d];
  *piVar1 = *piVar1 + 1;
  piVar9 = piVar1 + 1;
  *piVar9 = *piVar9 + -1;
  if ((*piVar9 == 0) && (iVar5 = (*(code *)piVar1[3])(), iVar5 == 0)) {
    *(undefined4 *)(*in_EAX + 0x14) = 0x16;
    (**(code **)*in_EAX)((void *)(in_EAX));
  }
  piVar1 = (int *)in_EAX[5];
  *(char *)*piVar1 = (char)in_EAX[0x4e];
  *piVar1 = *piVar1 + 1;
  piVar9 = piVar1 + 1;
  *piVar9 = *piVar9 + -1;
  if ((*piVar9 == 0) && (iVar5 = (*(code *)piVar1[3])(), iVar5 == 0)) {
    *(undefined4 *)(*in_EAX + 0x14) = 0x16;
    (**(code **)*in_EAX)((void *)(in_EAX));
  }
  piVar1 = (int *)in_EAX[5];
  *(char *)*piVar1 = (char)in_EAX[0x4f] * '\x10' + (char)in_EAX[0x50];
  *piVar1 = *piVar1 + 1;
  piVar9 = piVar1 + 1;
  *piVar9 = *piVar9 + -1;
  if ((*piVar9 == 0) && (iVar5 = (*(code *)piVar1[3])(), iVar5 == 0)) {
    *(undefined4 *)(*in_EAX + 0x14) = 0x16;
    (**(code **)*in_EAX)((void *)(in_EAX));
  }
  return;
}

// FUN_00853a80 @ 0x00853a80 (SporeApp(V2).c:675503) [ci_lift, regvars, vcall_this]
void FUN_00853a80_ghidra(void)
{
  int *piVar1;
  int *piVar2;
  int *in_EAX;
  int iVar3;
  
  FUN_00853240(0xe0);
  FUN_008532b0();
  piVar2 = (int *)in_EAX[5];
  *(undefined1 *)*piVar2 = 0x4a;
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)((void *)(in_EAX));
    }
  }
  piVar2 = (int *)in_EAX[5];
  *(undefined1 *)*piVar2 = 0x46;
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)((void *)(in_EAX));
    }
  }
  piVar2 = (int *)in_EAX[5];
  *(undefined1 *)*piVar2 = 0x49;
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)((void *)(in_EAX));
    }
  }
  piVar2 = (int *)in_EAX[5];
  *(undefined1 *)*piVar2 = 0x46;
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)((void *)(in_EAX));
    }
  }
  piVar2 = (int *)in_EAX[5];
  *(undefined1 *)*piVar2 = 0;
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)((void *)(in_EAX));
    }
  }
  piVar2 = (int *)in_EAX[5];
  *(undefined1 *)*piVar2 = 1;
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)((void *)(in_EAX));
    }
  }
  piVar2 = (int *)in_EAX[5];
  *(undefined1 *)*piVar2 = 1;
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)((void *)(in_EAX));
    }
  }
  piVar2 = (int *)in_EAX[5];
  *(char *)*piVar2 = (char)in_EAX[0x33];
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)((void *)(in_EAX));
    }
  }
  FUN_008532b0();
  FUN_008532b0();
  piVar2 = (int *)in_EAX[5];
  *(undefined1 *)*piVar2 = 0;
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)((void *)(in_EAX));
    }
  }
  piVar2 = (int *)in_EAX[5];
  *(undefined1 *)*piVar2 = 0;
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)((void *)(in_EAX));
    }
  }
  return;
}

// FUN_00853c80 @ 0x00853c80 (SporeApp(V2).c:675640) [ci_lift, regvars, vcall_this]
void FUN_00853c80_ghidra(void)
{
  int *piVar1;
  int *piVar2;
  int *in_EAX;
  int iVar3;
  
  FUN_00853240(0xe0);
  FUN_008532b0();
  piVar2 = (int *)in_EAX[5];
  *(undefined1 *)*piVar2 = 0x41;
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)((void *)(in_EAX));
    }
  }
  piVar2 = (int *)in_EAX[5];
  *(undefined1 *)*piVar2 = 0x56;
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)((void *)(in_EAX));
    }
  }
  piVar2 = (int *)in_EAX[5];
  *(undefined1 *)*piVar2 = 0x49;
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)((void *)(in_EAX));
    }
  }
  piVar2 = (int *)in_EAX[5];
  *(undefined1 *)*piVar2 = 0x31;
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)((void *)(in_EAX));
    }
  }
  piVar2 = (int *)in_EAX[5];
  *(undefined1 *)*piVar2 = 0;
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)((void *)(in_EAX));
    }
  }
  piVar2 = (int *)in_EAX[5];
  *(undefined1 *)*piVar2 = 0;
  *piVar2 = *piVar2 + 1;
  piVar1 = piVar2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)piVar2[3])();
    if (iVar3 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)((void *)(in_EAX));
    }
  }
  FUN_00853320();
  FUN_00853320();
  return;
}

// FUN_00853dc0 @ 0x00853dc0 (SporeApp(V2).c:675729) [ci_lift, regvars, vcall_this]
void FUN_00853dc0_ghidra(void)
{
  int *piVar1;
  int *in_EAX;
  int iVar2;
  int *piVar3;
  
  FUN_00853240(0xee);
  FUN_008532b0();
  piVar1 = (int *)in_EAX[5];
  *(undefined1 *)*piVar1 = 0x41;
  *piVar1 = *piVar1 + 1;
  piVar3 = piVar1 + 1;
  *piVar3 = *piVar3 + -1;
  if (*piVar3 == 0) {
    iVar2 = (*(code *)piVar1[3])();
    if (iVar2 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)((void *)(in_EAX));
    }
  }
  piVar1 = (int *)in_EAX[5];
  *(undefined1 *)*piVar1 = 100;
  *piVar1 = *piVar1 + 1;
  piVar3 = piVar1 + 1;
  *piVar3 = *piVar3 + -1;
  if (*piVar3 == 0) {
    iVar2 = (*(code *)piVar1[3])();
    if (iVar2 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)((void *)(in_EAX));
    }
  }
  piVar1 = (int *)in_EAX[5];
  *(undefined1 *)*piVar1 = 0x6f;
  *piVar1 = *piVar1 + 1;
  piVar3 = piVar1 + 1;
  *piVar3 = *piVar3 + -1;
  if (*piVar3 == 0) {
    iVar2 = (*(code *)piVar1[3])();
    if (iVar2 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)((void *)(in_EAX));
    }
  }
  piVar1 = (int *)in_EAX[5];
  *(undefined1 *)*piVar1 = 0x62;
  *piVar1 = *piVar1 + 1;
  piVar3 = piVar1 + 1;
  *piVar3 = *piVar3 + -1;
  if (*piVar3 == 0) {
    iVar2 = (*(code *)piVar1[3])();
    if (iVar2 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)((void *)(in_EAX));
    }
  }
  piVar1 = (int *)in_EAX[5];
  *(undefined1 *)*piVar1 = 0x65;
  *piVar1 = *piVar1 + 1;
  piVar3 = piVar1 + 1;
  *piVar3 = *piVar3 + -1;
  if (*piVar3 == 0) {
    iVar2 = (*(code *)piVar1[3])();
    if (iVar2 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)((void *)(in_EAX));
    }
  }
  FUN_008532b0();
  FUN_008532b0();
  FUN_008532b0();
  if (in_EAX[0xe] == 3) {
    piVar3 = (int *)in_EAX[5];
    *(undefined1 *)*piVar3 = 1;
  }
  else {
    piVar3 = (int *)in_EAX[5];
    if (in_EAX[0xe] == 5) {
      *(undefined1 *)*piVar3 = 2;
    }
    else {
      *(undefined1 *)*piVar3 = 0;
    }
  }
  *piVar3 = *piVar3 + 1;
  piVar1 = piVar3 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar2 = (*(code *)piVar3[3])();
    if (iVar2 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)((void *)(in_EAX));
    }
  }
  return;
}

// FUN_00853f20 @ 0x00853f20 (SporeApp(V2).c:675830) [ci_lift, vcall_this_explicit]
void FUN_00853f20_ghidra(int *param_1, uint param_2_, undefined1 *param_3, uint param_4)
{
  undefined1 param_2 = (undefined1)param_2_;
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_4 < 0xfffe) {
    FUN_00853240(param_2);
    FUN_008532b0();
    while (param_4 != 0) {
      piVar2 = (int *)param_1[5];
      *(undefined1 *)*piVar2 = *param_3;
      *piVar2 = *piVar2 + 1;
      param_4 = param_4 - 1;
      piVar1 = piVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (iVar3 = (*(code *)piVar2[3])(param_1), iVar3 == 0)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x16;
        (**(code **)*param_1)(param_1);
      }
      param_3 = param_3 + 1;
    }
  }
  return;
}

// FUN_00853f90 @ 0x00853f90 (SporeApp(V2).c:675859) [ci_lift]
void FUN_00853f90_ghidra(int param_1)
{
  FUN_00853240(0xd8);
  if (*(int *)(param_1 + 200) != 0) {
    if (*(int *)(param_1 + 0x168) == 0) {
      FUN_00853c80();
    }
    else {
      FUN_00853a80();
    }
  }
  if (*(int *)(param_1 + 0xd4) != 0) {
    FUN_00853dc0();
    return;
  }
  return;
}

// FUN_00854190 @ 0x00854190 (SporeApp(V2).c:675880) [ci_lift]
void FUN_00854190_ghidra(void)
{
  FUN_00853240(0xd9);
  return;
}

// FUN_00854290 @ 0x00854290 (SporeApp(V2).c:675889) [code_label, vcall_this]
void FUN_00854290(int param_1)
{
  extern uint LAB_00853fe0();
  extern uint LAB_008540c0();
  extern uint LAB_008541b0();
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), param_1,1,0x18);
  *(undefined4 **)(param_1 + 0x154) = puVar1;
  *puVar1 = FUN_00853f20;
  *(code **)(*(int *)(param_1 + 0x154) + 4) = FUN_00853f90;
  *(undefined1 **)(*(int *)(param_1 + 0x154) + 8) = &LAB_00853fe0;
  *(undefined1 **)(*(int *)(param_1 + 0x154) + 0xc) = &LAB_008540c0;
  *(code **)(*(int *)(param_1 + 0x154) + 0x10) = FUN_00854190;
  *(undefined1 **)(*(int *)(param_1 + 0x154) + 0x14) = &LAB_008541b0;
  return;
}

// FUN_00854300 @ 0x00854300 (SporeApp(V2).c:675907) [ci_lift, regvars, vcall_this]
void FUN_00854300_ghidra(void)
{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  int *piVar3;
  undefined4 *puVar4;
  
  if ((((unaff_ESI[7] == 0) || (unaff_ESI[6] == 0)) || (unaff_ESI[0xd] < 1)) || (unaff_ESI[8] < 1))
  {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x1f;
    (**(code **)*unaff_ESI)((void *)(unaff_ESI));
  }
  if ((0xffdc < unaff_ESI[7]) || (0xffdc < unaff_ESI[6])) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x28;
    *(undefined4 *)(*unaff_ESI + 0x18) = 0xffdc;
    (**(code **)*unaff_ESI)((void *)(unaff_ESI));
  }
  if (unaff_ESI[0xc] != 8) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0xd;
    *(int *)(*unaff_ESI + 0x18) = unaff_ESI[0xc];
    (**(code **)*unaff_ESI)((void *)(unaff_ESI));
  }
  if (10 < unaff_ESI[0xd]) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x18;
    *(int *)(*unaff_ESI + 0x18) = unaff_ESI[0xd];
    *(undefined4 *)(*unaff_ESI + 0x1c) = 10;
    (**(code **)*unaff_ESI)((void *)(unaff_ESI));
  }
  iVar2 = 0;
  unaff_ESI[0x38] = 1;
  unaff_ESI[0x39] = 1;
  if (0 < unaff_ESI[0xd]) {
    piVar3 = (int *)(unaff_ESI[0xf] + 0xc);
    do {
      if (((piVar3[-1] < 1) || (4 < piVar3[-1])) || ((*piVar3 < 1 || (4 < *piVar3)))) {
        *(undefined4 *)(*unaff_ESI + 0x14) = 0x10;
        (**(code **)*unaff_ESI)((void *)(unaff_ESI));
      }
      iVar1 = unaff_ESI[0x38];
      if (unaff_ESI[0x38] <= piVar3[-1]) {
        iVar1 = piVar3[-1];
      }
      unaff_ESI[0x38] = iVar1;
      iVar1 = unaff_ESI[0x39];
      if (unaff_ESI[0x39] <= *piVar3) {
        iVar1 = *piVar3;
      }
      iVar2 = iVar2 + 1;
      unaff_ESI[0x39] = iVar1;
      piVar3 = piVar3 + 0x15;
    } while (iVar2 < unaff_ESI[0xd]);
  }
  iVar2 = 0;
  if (0 < unaff_ESI[0xd]) {
    puVar4 = (undefined4 *)(unaff_ESI[0xf] + 0x24);
    do {
      puVar4[-8] = iVar2;
      *puVar4 = 8;
      iVar1 = jpeg_alloc_quant_table(puVar4[-7] * unaff_ESI[6],unaff_ESI[0x38] * 8);
      puVar4[-2] = iVar1;
      iVar1 = jpeg_alloc_quant_table(puVar4[-6] * unaff_ESI[7],unaff_ESI[0x39] * 8);
      puVar4[-1] = iVar1;
      iVar1 = jpeg_alloc_quant_table(puVar4[-7] * unaff_ESI[6],unaff_ESI[0x38]);
      puVar4[1] = iVar1;
      iVar1 = jpeg_alloc_quant_table(puVar4[-6] * unaff_ESI[7],unaff_ESI[0x39]);
      puVar4[2] = iVar1;
      puVar4[3] = 1;
      iVar2 = iVar2 + 1;
      puVar4 = puVar4 + 0x15;
    } while (iVar2 < unaff_ESI[0xd]);
  }
  iVar2 = jpeg_alloc_quant_table(unaff_ESI[7],unaff_ESI[0x39] * 8);
  unaff_ESI[0x3a] = iVar2;
  return;
}

// FUN_008544e0 @ 0x008544e0 (SporeApp(V2).c:675987) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_008544e0_ghidra(void)
{
  GHIDRA_FRAME(0xa50);
  extern uint LAB_0085455f();
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  int *unaff_ESI;
#define iStack_a50 GHIDRA_FVAR(int, 0xa50)
#define iStack_a44 GHIDRA_FVAR(int, 0xa44)
#define local_a30 GHIDRA_FARR(uint, [10], 0xa30)
#define auStack_a08 GHIDRA_FARR(uint, [641], 0xa08)
  
  if (unaff_ESI[0x28] < 1) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x11;
    *(undefined4 *)(*unaff_ESI + 0x18) = 0;
    (**(code **)*unaff_ESI)((void *)(unaff_ESI));
  }
  piVar7 = (int *)unaff_ESI[0x29];
  if ((piVar7[5] == 0) && (piVar7[6] == 0x3f)) {
    unaff_ESI[0x37] = 0;
    if (unaff_ESI[0xd] < 1) goto LAB_0085455f;
    iVar6 = unaff_ESI[0xd];
    uVar5 = 0;
    puVar9 = local_a30;
  }
  else {
    unaff_ESI[0x37] = 1;
    if (unaff_ESI[0xd] < 1) goto LAB_0085455f;
    iVar6 = (unaff_ESI[0xd] & 0xffffffU) << 6;
    uVar5 = 0xffffffff;
    puVar9 = auStack_a08;
  }
  for (; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = uVar5;
    puVar9 = puVar9 + 1;
  }
LAB_0085455f: ;
  iStack_a50 = 1;
  if (0 < unaff_ESI[0x28]) {
    do {
      iStack_a44 = *piVar7;
      if ((iStack_a44 < 1) || (4 < iStack_a44)) {
        *(undefined4 *)(*unaff_ESI + 0x14) = 0x18;
        *(int *)(*unaff_ESI + 0x18) = iStack_a44;
        *(undefined4 *)(*unaff_ESI + 0x1c) = 4;
        (**(code **)*unaff_ESI)((void *)(unaff_ESI));
      }
      iVar6 = 0;
      if (0 < iStack_a44) {
        do {
          iVar1 = piVar7[iVar6 + 1];
          if ((iVar1 < 0) || (unaff_ESI[0xd] <= iVar1)) {
            *(undefined4 *)(*unaff_ESI + 0x14) = 0x11;
            *(int *)(*unaff_ESI + 0x18) = iStack_a50;
            (**(code **)*unaff_ESI)((void *)(unaff_ESI));
          }
          if ((0 < iVar6) && (iVar1 <= piVar7[iVar6])) {
            *(undefined4 *)(*unaff_ESI + 0x14) = 0x11;
            *(int *)(*unaff_ESI + 0x18) = iStack_a50;
            (**(code **)*unaff_ESI)((void *)(unaff_ESI));
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iStack_a44);
      }
      uVar5 = piVar7[5];
      iVar6 = piVar7[6];
      uVar2 = piVar7[7];
      uVar3 = piVar7[8];
      if (unaff_ESI[0x37] == 0) {
        if ((((uVar5 != 0) || (iVar6 != 0x3f)) || (uVar2 != 0)) || (uVar3 != 0)) {
          *(undefined4 *)(*unaff_ESI + 0x14) = 0xf;
          *(int *)(*unaff_ESI + 0x18) = iStack_a50;
          (**(code **)*unaff_ESI)((void *)(unaff_ESI));
        }
        piVar8 = piVar7;
        if (0 < iStack_a44) {
          do {
            iVar6 = piVar8[1];
            if (local_a30[iVar6] != 0) {
              *(undefined4 *)(*unaff_ESI + 0x14) = 0x11;
              *(int *)(*unaff_ESI + 0x18) = iStack_a50;
              (**(code **)*unaff_ESI)((void *)(unaff_ESI));
            }
            iStack_a44 = iStack_a44 + -1;
            local_a30[iVar6] = 1;
            piVar8 = piVar8 + 1;
          } while (iStack_a44 != 0);
        }
      }
      else {
        if ((((0x3f < uVar5) || (iVar6 < (int)uVar5)) ||
            ((0x3f < iVar6 || ((0xd < uVar2 || ((int)uVar3 < 0)))))) || (0xd < (int)uVar3)) {
          *(undefined4 *)(*unaff_ESI + 0x14) = 0xf;
          *(int *)(*unaff_ESI + 0x18) = iStack_a50;
          (**(code **)*unaff_ESI)((void *)(unaff_ESI));
        }
        if (uVar5 == 0) {
          if (iVar6 != 0) {
            *(undefined4 *)(*unaff_ESI + 0x14) = 0xf;
            *(int *)(*unaff_ESI + 0x18) = iStack_a50;
            (**(code **)*unaff_ESI)((void *)(unaff_ESI));
          }
        }
        else if (iStack_a44 != 1) {
          *(undefined4 *)(*unaff_ESI + 0x14) = 0xf;
          *(int *)(*unaff_ESI + 0x18) = iStack_a50;
          (**(code **)*unaff_ESI)((void *)(unaff_ESI));
        }
        piVar8 = piVar7;
        if (0 < iStack_a44) {
          do {
            piVar8 = piVar8 + 1;
            puVar9 = auStack_a08 + *piVar8 * 0x40;
            uVar4 = uVar5;
            if ((uVar5 != 0) && ((int)*puVar9 < 0)) {
              *(undefined4 *)(*unaff_ESI + 0x14) = 0xf;
              *(int *)(*unaff_ESI + 0x18) = iStack_a50;
              (**(code **)*unaff_ESI)((void *)(unaff_ESI));
            }
            for (; (int)uVar4 <= iVar6; uVar4 = uVar4 + 1) {
              if ((int)puVar9[uVar4] < 0) {
                if (uVar2 != 0) {
                  *(undefined4 *)(*unaff_ESI + 0x14) = 0xf;
                  *(int *)(*unaff_ESI + 0x18) = iStack_a50;
                  (**(code **)*unaff_ESI)((void *)(unaff_ESI));
                }
              }
              else if ((uVar2 != puVar9[uVar4]) || (uVar3 != uVar2 - 1)) {
                *(undefined4 *)(*unaff_ESI + 0x14) = 0xf;
                *(int *)(*unaff_ESI + 0x18) = iStack_a50;
                (**(code **)*unaff_ESI)((void *)(unaff_ESI));
              }
              puVar9[uVar4] = uVar3;
            }
            iStack_a44 = iStack_a44 + -1;
          } while (iStack_a44 != 0);
        }
      }
      iStack_a50 = iStack_a50 + 1;
      piVar7 = piVar7 + 9;
    } while (iStack_a50 <= unaff_ESI[0x28]);
  }
  iVar6 = 0;
  if (unaff_ESI[0x37] == 0) {
    if (0 < unaff_ESI[0xd]) {
      do {
        if (local_a30[iVar6] == 0) {
          *(undefined4 *)(*unaff_ESI + 0x14) = 0x2c;
          (**(code **)*unaff_ESI)((void *)(unaff_ESI));
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < unaff_ESI[0xd]);
    }
  }
  else if (0 < unaff_ESI[0xd]) {
    puVar9 = auStack_a08;
    do {
      if ((int)*puVar9 < 0) {
        *(undefined4 *)(*unaff_ESI + 0x14) = 0x2c;
        (**(code **)*unaff_ESI)((void *)(unaff_ESI));
      }
      iVar6 = iVar6 + 1;
      puVar9 = puVar9 + 0x40;
    } while (iVar6 < unaff_ESI[0xd]);
    return;
  }
  return;
}
#undef iStack_a50
#undef iStack_a44
#undef local_a30
#undef auStack_a08

// FUN_008548a0 @ 0x008548a0 (SporeApp(V2).c:676164) [ci_lift, regvars, vcall_this]
void FUN_008548a0_ghidra(void)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *unaff_ESI;
  int *piVar5;
  
  if (unaff_ESI[0x29] != 0) {
    piVar1 = (int *)(unaff_ESI[0x29] + *(int *)(unaff_ESI[0x51] + 0x20) * 0x24);
    unaff_ESI[0x3b] = *piVar1;
    iVar2 = 0;
    if (0 < *piVar1) {
      piVar5 = unaff_ESI + 0x3c;
      piVar4 = piVar1;
      do {
        piVar4 = piVar4 + 1;
        iVar2 = iVar2 + 1;
        *piVar5 = *piVar4 * 0x54 + unaff_ESI[0xf];
        piVar5 = piVar5 + 1;
      } while (iVar2 < *piVar1);
    }
    unaff_ESI[0x4d] = piVar1[5];
    unaff_ESI[0x4e] = piVar1[6];
    unaff_ESI[0x4f] = piVar1[7];
    unaff_ESI[0x50] = piVar1[8];
    return;
  }
  if (4 < unaff_ESI[0xd]) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x18;
    *(int *)(*unaff_ESI + 0x18) = unaff_ESI[0xd];
    *(undefined4 *)(*unaff_ESI + 0x1c) = 4;
    (**(code **)*unaff_ESI)((void *)(unaff_ESI));
  }
  iVar2 = 0;
  unaff_ESI[0x3b] = unaff_ESI[0xd];
  if (0 < unaff_ESI[0xd]) {
    iVar3 = 0;
    piVar1 = unaff_ESI + 0x3c;
    do {
      *piVar1 = unaff_ESI[0xf] + iVar3;
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
      iVar3 = iVar3 + 0x54;
    } while (iVar2 < unaff_ESI[0xd]);
  }
  unaff_ESI[0x4d] = 0;
  unaff_ESI[0x4f] = 0;
  unaff_ESI[0x50] = 0;
  unaff_ESI[0x4e] = 0x3f;
  return;
}

// FUN_00854990 @ 0x00854990 (SporeApp(V2).c:676221) [ci_lift, regvars, vcall_this]
uint FUN_00854990_ghidra(void)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *unaff_ESI;
  uint uStack_8;
  int *piStack_4;
  
  iVar3 = unaff_ESI[0x3b];
  if (iVar3 == 1) {
    iVar3 = unaff_ESI[0x3c];
    unaff_ESI[0x40] = *(int *)(iVar3 + 0x1c);
    unaff_ESI[0x41] = *(int *)(iVar3 + 0x20);
    uVar1 = *(uint *)(iVar3 + 0xc);
    uVar2 = *(uint *)(iVar3 + 0x20) / uVar1;
    uVar4 = *(uint *)(iVar3 + 0x20) % uVar1;
    *(undefined4 *)(iVar3 + 0x34) = 1;
    *(undefined4 *)(iVar3 + 0x38) = 1;
    *(undefined4 *)(iVar3 + 0x3c) = 1;
    *(undefined4 *)(iVar3 + 0x40) = 8;
    *(undefined4 *)(iVar3 + 0x44) = 1;
    if (uVar4 == 0) {
      uVar4 = uVar1;
    }
    *(uint *)(iVar3 + 0x48) = uVar4;
    unaff_ESI[0x42] = 1;
    unaff_ESI[0x43] = 0;
  }
  else {
    if ((iVar3 < 1) || (4 < iVar3)) {
      *(undefined4 *)(*unaff_ESI + 0x14) = 0x18;
      *(int *)(*unaff_ESI + 0x18) = unaff_ESI[0x3b];
      *(undefined4 *)(*unaff_ESI + 0x1c) = 4;
      (**(code **)*unaff_ESI)((void *)(unaff_ESI));
    }
    iVar3 = jpeg_alloc_quant_table(unaff_ESI[6],unaff_ESI[0x38] * 8);
    unaff_ESI[0x40] = iVar3;
    uVar2 = jpeg_alloc_quant_table(unaff_ESI[7],unaff_ESI[0x39] * 8);
    unaff_ESI[0x41] = uVar2;
    unaff_ESI[0x42] = 0;
    uStack_8 = 0;
    if (0 < unaff_ESI[0x3b]) {
      piStack_4 = unaff_ESI + 0x3c;
      do {
        iVar3 = *piStack_4;
        uVar2 = *(uint *)(iVar3 + 8);
        *(uint *)(iVar3 + 0x40) = uVar2 * 8;
        uVar4 = *(uint *)(iVar3 + 0x1c) % uVar2;
        uVar1 = *(uint *)(iVar3 + 0xc);
        iVar5 = uVar1 * uVar2;
        *(uint *)(iVar3 + 0x34) = uVar2;
        *(uint *)(iVar3 + 0x38) = uVar1;
        *(int *)(iVar3 + 0x3c) = iVar5;
        if (uVar4 == 0) {
          uVar4 = uVar2;
        }
        *(uint *)(iVar3 + 0x44) = uVar4;
        uVar2 = *(uint *)(iVar3 + 0x20) % uVar1;
        if (uVar2 == 0) {
          uVar2 = uVar1;
        }
        *(uint *)(iVar3 + 0x48) = uVar2;
        if (10 < unaff_ESI[0x42] + iVar5) {
          *(undefined4 *)(*unaff_ESI + 0x14) = 0xb;
          (**(code **)*unaff_ESI)((void *)(unaff_ESI));
        }
        for (; 0 < iVar5; iVar5 = iVar5 + -1) {
          unaff_ESI[unaff_ESI[0x42] + 0x43] = uStack_8;
          unaff_ESI[0x42] = unaff_ESI[0x42] + 1;
        }
        piStack_4 = piStack_4 + 1;
        uVar2 = uStack_8 + 1;
        uStack_8 = uVar2;
      } while ((int)uVar2 < unaff_ESI[0x3b]);
    }
  }
  if (0 < unaff_ESI[0x31]) {
    uVar2 = unaff_ESI[0x40] * unaff_ESI[0x31];
    if (0xfffe < (int)uVar2) {
      uVar2 = 0xffff;
    }
    unaff_ESI[0x30] = uVar2;
  }
  return uVar2;
}

// FUN_00854b60 @ 0x00854b60 (SporeApp(V2).c:676313) [ci_lift, vcall_this, vcall_this_explicit]
void FUN_00854b60_ghidra(int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[0x51];
  iVar2 = *(int *)(iVar1 + 0x14);
  if (iVar2 == 0) {
    FUN_008548a0();
    FUN_00854990();
    if (param_1[0x2a] == 0) {
      (**(code **)param_1[0x56])((void *)(param_1 + 0x56), param_1);
      (**(code **)param_1[0x57])((void *)(param_1 + 0x57), param_1);
      (**(code **)param_1[0x53])((void *)(param_1 + 0x53), param_1,0);
    }
    (**(code **)param_1[0x58])((void *)(param_1 + 0x58), param_1);
    (**(code **)param_1[0x59])((void *)(param_1 + 0x59), param_1,param_1[0x2c]);
    (**(code **)param_1[0x54])((void *)(param_1 + 0x54), param_1,(*(int *)(iVar1 + 0x1c) < 2) - 1U & 3);
    (**(code **)param_1[0x52])((void *)(param_1 + 0x52), param_1,0);
    *(uint *)(iVar1 + 0xc) = (uint)(param_1[0x2c] == 0);
  }
  else {
    if (iVar2 == 1) {
      FUN_008548a0();
      FUN_00854990();
      if (((param_1[0x4d] != 0) || (param_1[0x4f] == 0)) || (param_1[0x2b] != 0)) {
        (**(code **)param_1[0x59])((void *)(param_1 + 0x59), param_1,1);
        (**(code **)param_1[0x54])((void *)(param_1 + 0x54), param_1,2);
        *(undefined4 *)(iVar1 + 0xc) = 0;
        goto LAB_00854cdf;
      }
      *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
      *(undefined4 *)(iVar1 + 0x14) = 2;
    }
    else if (iVar2 != 2) {
      *(undefined4 *)(*param_1 + 0x14) = 0x2f;
      (**(code **)*param_1)(param_1);
      goto LAB_00854cdf;
    }
    if (param_1[0x2c] == 0) {
      FUN_008548a0();
      FUN_00854990();
    }
    (**(code **)param_1[0x59])((void *)(param_1 + 0x59), param_1,0);
    (**(code **)param_1[0x54])((void *)(param_1 + 0x54), param_1,2);
    if (*(int *)(iVar1 + 0x20) == 0) {
      (**(code **)(param_1[0x55] + 8))((void *)(param_1 + 0x55), param_1);
    }
    (**(code **)(param_1[0x55] + 0xc))((void *)(param_1 + 0x55), param_1);
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
LAB_00854cdf: ;
  *(uint *)(iVar1 + 0x10) = (uint)(*(int *)(iVar1 + 0x18) == *(int *)(iVar1 + 0x1c) + -1);
  if (param_1[2] != 0) {
    *(int *)(param_1[2] + 0xc) = *(int *)(iVar1 + 0x18);
    *(undefined4 *)(param_1[2] + 0x10) = *(undefined4 *)(iVar1 + 0x1c);
  }
  return;
}

// FUN_00854d10 @ 0x00854d10 (SporeApp(V2).c:676376) [vcall_this]
void FUN_00854d10(int param_1)
{
  *(undefined4 *)(*(int *)(param_1 + 0x144) + 0xc) = 0;
  (**(code **)(*(int *)(param_1 + 0x154) + 8))((void *)(param_1 + 0x154), param_1);
  (**(code **)(*(int *)(param_1 + 0x154) + 0xc))((void *)(param_1 + 0x154), param_1);
  return;
}

// FUN_00854db0 @ 0x00854db0 (SporeApp(V2).c:676387) [ci_lift, code_label, vcall_this]
void FUN_00854db0_ghidra(int param_1, int param_2)
{
  extern uint LAB_00854d40();
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), param_1,1,0x24);
  *(undefined4 **)(param_1 + 0x144) = puVar1;
  *puVar1 = FUN_00854b60;
  puVar1[1] = FUN_00854d10;
  puVar1[2] = &LAB_00854d40;
  puVar1[4] = 0;
  FUN_00854300();
  if (*(int *)(param_1 + 0xa4) == 0) {
    *(undefined4 *)(param_1 + 0xdc) = 0;
    *(undefined4 *)(param_1 + 0xa0) = 1;
  }
  else {
    FUN_008544e0();
  }
  if (*(int *)(param_1 + 0xdc) != 0) {
    *(undefined4 *)(param_1 + 0xb0) = 1;
  }
  if (param_2 == 0) {
    puVar1[5] = 0;
  }
  else {
    puVar1[5] = 2 - (uint)(*(int *)(param_1 + 0xb0) != 0);
  }
  puVar1[8] = 0;
  puVar1[6] = 0;
  if (*(int *)(param_1 + 0xb0) != 0) {
    puVar1[7] = *(int *)(param_1 + 0xa0) * 2;
    return;
  }
  puVar1[7] = *(undefined4 *)(param_1 + 0xa0);
  return;
}

// jpeg_abort_5c96c0 @ 0x00854e70 (SporeApp(V2).c:676427) [vcall_this]
void jpeg_abort_5c96c0(int param_1)
{
  (**(code **)(*(int *)(param_1 + 4) + 0x24))((void *)(param_1 + 4), param_1,1);
  *(uint *)(param_1 + 0x10) = (-(uint)(*(int *)(param_1 + 0xc) != 0) & 100) + 100;
  return;
}

// FUN_00854ea0 @ 0x00854ea0 (SporeApp(V2).c:676437) [vcall_this]
void FUN_00854ea0(int param_1)
{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(*(int *)(param_1 + 4) + 0x28))((void *)(param_1 + 4), param_1);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}

// jpeg_alloc_quant_table_5c9720 @ 0x00854ed0 (SporeApp(V2).c:676450) [ci_lift, unknown_ret, vcall_this]
undefined4 jpeg_alloc_quant_table_5c9720_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = (*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), param_1,0,0x84);
  *(undefined4 *)(iVar1 + 0x80) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// jpeg_alloc_huff_table_5c9750 @ 0x00854f00 (SporeApp(V2).c:676462) [ci_lift, unknown_ret, vcall_this]
undefined4 jpeg_alloc_huff_table_5c9750_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = (*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), param_1,0,0x118);
  *(undefined4 *)(iVar1 + 0x114) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00854f30 @ 0x00854f30 (SporeApp(V2).c:676474) [ci_lift, unknown_ret, vcall_this_explicit]
undefined4 FUN_00854f30_ghidra(int *param_1, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1[4] != 100) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  if (param_1[param_2 + 0x10] == 0) {
    iVar1 = jpeg_alloc_quant_table_5c9720((int)param_1);
    param_1[param_2 + 0x10] = iVar1;
  }
  iVar1 = 0;
  piVar3 = (int *)(param_3 + 8);
  do {
    iVar2 = (piVar3[-2] * param_4 + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((param_5 != 0) && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(iVar1 + param_1[param_2 + 0x10]) = (short)iVar2;
    iVar2 = (piVar3[-1] * param_4 + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((param_5 != 0) && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(param_1[param_2 + 0x10] + 2 + iVar1) = (short)iVar2;
    iVar2 = (*piVar3 * param_4 + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((param_5 != 0) && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(param_1[param_2 + 0x10] + 4 + iVar1) = (short)iVar2;
    iVar2 = (piVar3[1] * param_4 + 0x32) / 100;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if ((param_5 != 0) && (0xff < iVar2)) {
      iVar2 = 0xff;
    }
    *(short *)(iVar1 + 6 + param_1[param_2 + 0x10]) = (short)iVar2;
    iVar1 = iVar1 + 8;
    piVar3 = piVar3 + 4;
  } while (iVar1 < 0x80);
  *(undefined4 *)(param_1[param_2 + 0x10] + 0x80) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008550e0 @ 0x008550e0 (SporeApp(V2).c:676546) [reloc_const]
void FUN_008550e0(int *param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_2 < 1) {
    iVar1 = 5000;
  }
  else {
    if (param_2 < 0x65) {
      if (param_2 < 0x32) {
        iVar1 = (int)(5000 / (longlong)param_2);
        goto LAB_0085510f;
      }
    }
    else {
      param_2 = 100;
    }
    iVar1 = (100 - param_2) * 2;
  }
LAB_0085510f: ;
  FUN_00854f30(param_1,0,((int)GIMG(0x141ce10)),iVar1,param_3);
  FUN_00854f30(param_1,1,((int)GIMG(0x141cf10)),iVar1,param_3);
  return;
}

// FUN_00855150 @ 0x00855150 (SporeApp(V2).c:676574) [ci_lift, regvars]
void FUN_00855150_ghidra(void)
{
  undefined4 uVar1;
  int iVar2;
  int unaff_EBX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (*(int *)(unaff_EBX + 0x50) == 0) {
    uVar1 = jpeg_alloc_huff_table_5c9750(unaff_EBX);
    *(undefined4 *)(unaff_EBX + 0x50) = uVar1;
  }
  puVar3 = *(undefined4 **)(unaff_EBX + 0x50);
  *puVar3 = 0x5010000;
  puVar3[1] = 0x1010101;
  puVar3[2] = 0x101;
  puVar3[3] = 0;
  *(undefined1 *)(puVar3 + 4) = 0;
  puVar3 = &DAT_0141d024;
  puVar4 = (undefined4 *)(*(int *)(unaff_EBX + 0x50) + 0x11);
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(*(int *)(unaff_EBX + 0x50) + 0x114) = 0;
  if (*(int *)(unaff_EBX + 0x60) == 0) {
    uVar1 = jpeg_alloc_huff_table_5c9750(unaff_EBX);
    *(undefined4 *)(unaff_EBX + 0x60) = uVar1;
  }
  puVar3 = *(undefined4 **)(unaff_EBX + 0x60);
  *puVar3 = 0x1020000;
  puVar3[1] = 0x4020303;
  puVar3[2] = 0x4050503;
  puVar3[3] = 0x1000004;
  *(undefined1 *)(puVar3 + 4) = 0x7d;
  puVar3 = &DAT_0141d068;
  puVar4 = (undefined4 *)(*(int *)(unaff_EBX + 0x60) + 0x11);
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(*(int *)(unaff_EBX + 0x60) + 0x114) = 0;
  if (*(int *)(unaff_EBX + 0x54) == 0) {
    uVar1 = jpeg_alloc_huff_table_5c9750(unaff_EBX);
    *(undefined4 *)(unaff_EBX + 0x54) = uVar1;
  }
  puVar3 = *(undefined4 **)(unaff_EBX + 0x54);
  *puVar3 = FUN_01030000;
  puVar3[1] = 0x1010101;
  puVar3[2] = 0x1010101;
  puVar3[3] = 0;
  *(undefined1 *)(puVar3 + 4) = 0;
  puVar3 = &DAT_0141d044;
  puVar4 = (undefined4 *)(*(int *)(unaff_EBX + 0x54) + 0x11);
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(*(int *)(unaff_EBX + 0x54) + 0x114) = 0;
  if (*(int *)(unaff_EBX + 100) == 0) {
    uVar1 = jpeg_alloc_huff_table_5c9750(unaff_EBX);
    *(undefined4 *)(unaff_EBX + 100) = uVar1;
  }
  puVar3 = *(undefined4 **)(unaff_EBX + 100);
  *puVar3 = 0x1020000;
  puVar3[1] = 0x3040402;
  puVar3[2] = 0x4050704;
  puVar3[3] = 0x2010004;
  *(undefined1 *)(puVar3 + 4) = 0x77;
  puVar3 = &DAT_0141d120;
  puVar4 = (undefined4 *)(*(int *)(unaff_EBX + 100) + 0x11);
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(*(int *)(unaff_EBX + 100) + 0x114) = 0;
  return;
}

// FUN_008552d0 @ 0x008552d0 (SporeApp(V2).c:676660)
void FUN_008552d0(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (*(int *)(param_1 + 0xb4) == 0) {
    uVar1 = jpeg_alloc_huff_table_5c9750(param_1);
    *(undefined4 *)(param_1 + 0xb4) = uVar1;
  }
  puVar3 = *(undefined4 **)(param_1 + 0xb4);
  *puVar3 = 0x5010000;
  puVar3[1] = 0x1010101;
  puVar3[2] = 0x101;
  puVar3[3] = 0;
  *(undefined1 *)(puVar3 + 4) = 0;
  puVar3 = &DAT_0141d024;
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0xb4) + 0x11);
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x114) = 0;
  if (*(int *)(param_1 + 0xc4) == 0) {
    uVar1 = jpeg_alloc_huff_table_5c9750(param_1);
    *(undefined4 *)(param_1 + 0xc4) = uVar1;
  }
  puVar3 = *(undefined4 **)(param_1 + 0xc4);
  *puVar3 = 0x1020000;
  puVar3[1] = 0x4020303;
  puVar3[2] = 0x4050503;
  puVar3[3] = 0x1000004;
  *(undefined1 *)(puVar3 + 4) = 0x7d;
  puVar3 = &DAT_0141d068;
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0xc4) + 0x11);
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x114) = 0;
  if (*(int *)(param_1 + 0xb8) == 0) {
    uVar1 = jpeg_alloc_huff_table_5c9750(param_1);
    *(undefined4 *)(param_1 + 0xb8) = uVar1;
  }
  puVar3 = *(undefined4 **)(param_1 + 0xb8);
  *puVar3 = FUN_01030000;
  puVar3[1] = 0x1010101;
  puVar3[2] = 0x1010101;
  puVar3[3] = 0;
  *(undefined1 *)(puVar3 + 4) = 0;
  puVar3 = &DAT_0141d044;
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0xb8) + 0x11);
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x114) = 0;
  if (*(int *)(param_1 + 200) == 0) {
    uVar1 = jpeg_alloc_huff_table_5c9750(param_1);
    *(undefined4 *)(param_1 + 200) = uVar1;
  }
  puVar3 = *(undefined4 **)(param_1 + 200);
  *puVar3 = 0x1020000;
  puVar3[1] = 0x3040402;
  puVar3[2] = 0x4050704;
  puVar3[3] = 0x2010004;
  *(undefined1 *)(puVar3 + 4) = 0x77;
  puVar3 = &DAT_0141d120;
  puVar4 = (undefined4 *)(*(int *)(param_1 + 200) + 0x11);
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(*(int *)(param_1 + 200) + 0x114) = 0;
  return;
}

// FUN_00855490 @ 0x00855490 (SporeApp(V2).c:676745) [ci_lift, unknown_ret, vcall_this_explicit]
undefined4 FUN_00855490_ghidra(int *param_1, int param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (param_1[4] != 100) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  param_1[0xe] = param_2;
  param_1[0x32] = 0;
  param_1[0x35] = 0;
  switch(param_2) {
  case 0: ;
    iVar3 = param_1[8];
    param_1[0xd] = iVar3;
    if ((iVar3 < 1) || (10 < iVar3)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x18;
      *(int *)(*param_1 + 0x18) = param_1[0xd];
      *(undefined4 *)(*param_1 + 0x1c) = 10;
      (**(code **)*param_1)(param_1);
    }
    iVar3 = 0;
    if (0 < param_1[0xd]) {
      iVar4 = 0;
      do {
        piVar2 = (int *)(param_1[0xf] + iVar4);
        *piVar2 = iVar3;
        iVar3 = iVar3 + 1;
        piVar2[2] = 1;
        piVar2[3] = 1;
        piVar2[4] = 0;
        piVar2[5] = 0;
        piVar2[6] = 0;
        iVar4 = iVar4 + 0x54;
      } while (iVar3 < param_1[0xd]);
      return GHIDRA_UNKNOWN_RET;
    }
    break;
  case 1: ;
    param_1[0x32] = 1;
    param_1[0xd] = 1;
    puVar1 = (undefined4 *)param_1[0xf];
    *puVar1 = 1;
    puVar1[2] = 1;
    puVar1[3] = 1;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    return GHIDRA_UNKNOWN_RET;
  case 2: ;
    puVar1 = (undefined4 *)param_1[0xf];
    param_1[0xd] = 3;
    param_1[0x35] = 1;
    puVar1[2] = 1;
    puVar1[3] = 1;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    *puVar1 = 0x52;
    iVar3 = param_1[0xf];
    *(undefined4 *)(iVar3 + 0x5c) = 1;
    *(undefined4 *)(iVar3 + 0x60) = 1;
    *(undefined4 *)(iVar3 + 100) = 0;
    *(undefined4 *)(iVar3 + 0x68) = 0;
    *(undefined4 *)(iVar3 + 0x6c) = 0;
    *(undefined4 *)(iVar3 + 0x54) = 0x47;
    iVar3 = param_1[0xf];
    *(undefined4 *)(iVar3 + 0xb0) = 1;
    *(undefined4 *)(iVar3 + 0xb4) = 1;
    *(undefined4 *)(iVar3 + 0xb8) = 0;
    *(undefined4 *)(iVar3 + 0xbc) = 0;
    *(undefined4 *)(iVar3 + 0xc0) = 0;
    *(undefined4 *)(iVar3 + 0xa8) = 0x42;
    return GHIDRA_UNKNOWN_RET;
  case 3: ;
    puVar1 = (undefined4 *)param_1[0xf];
    param_1[0xd] = 3;
    param_1[0x32] = 1;
    *puVar1 = 1;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[2] = 2;
    puVar1[3] = 2;
    iVar3 = param_1[0xf];
    *(undefined4 *)(iVar3 + 0x5c) = 1;
    *(undefined4 *)(iVar3 + 0x60) = 1;
    *(undefined4 *)(iVar3 + 100) = 1;
    *(undefined4 *)(iVar3 + 0x68) = 1;
    *(undefined4 *)(iVar3 + 0x6c) = 1;
    *(undefined4 *)(iVar3 + 0x54) = 2;
    iVar3 = param_1[0xf];
    *(undefined4 *)(iVar3 + 0xb0) = 1;
    *(undefined4 *)(iVar3 + 0xb4) = 1;
    *(undefined4 *)(iVar3 + 0xb8) = 1;
    *(undefined4 *)(iVar3 + 0xbc) = 1;
    *(undefined4 *)(iVar3 + 0xc0) = 1;
    *(undefined4 *)(iVar3 + 0xa8) = 3;
    return GHIDRA_UNKNOWN_RET;
  case 4: ;
    puVar1 = (undefined4 *)param_1[0xf];
    param_1[0xd] = 4;
    param_1[0x35] = 1;
    puVar1[2] = 1;
    puVar1[3] = 1;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    *puVar1 = 0x43;
    iVar3 = param_1[0xf];
    *(undefined4 *)(iVar3 + 0x5c) = 1;
    *(undefined4 *)(iVar3 + 0x60) = 1;
    *(undefined4 *)(iVar3 + 100) = 0;
    *(undefined4 *)(iVar3 + 0x68) = 0;
    *(undefined4 *)(iVar3 + 0x6c) = 0;
    *(undefined4 *)(iVar3 + 0x54) = 0x4d;
    iVar3 = param_1[0xf];
    *(undefined4 *)(iVar3 + 0xb0) = 1;
    *(undefined4 *)(iVar3 + 0xb4) = 1;
    *(undefined4 *)(iVar3 + 0xb8) = 0;
    *(undefined4 *)(iVar3 + 0xbc) = 0;
    *(undefined4 *)(iVar3 + 0xc0) = 0;
    *(undefined4 *)(iVar3 + 0xa8) = 0x59;
    iVar3 = param_1[0xf];
    *(undefined4 *)(iVar3 + 0x104) = 1;
    *(undefined4 *)(iVar3 + 0x108) = 1;
    *(undefined4 *)(iVar3 + 0x10c) = 0;
    *(undefined4 *)(iVar3 + 0x110) = 0;
    *(undefined4 *)(iVar3 + 0x114) = 0;
    *(undefined4 *)(iVar3 + 0xfc) = 0x4b;
    return GHIDRA_UNKNOWN_RET;
  case 5: ;
    puVar1 = (undefined4 *)param_1[0xf];
    param_1[0xd] = 4;
    param_1[0x35] = 1;
    *puVar1 = 1;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[2] = 2;
    puVar1[3] = 2;
    iVar3 = param_1[0xf];
    *(undefined4 *)(iVar3 + 0x5c) = 1;
    *(undefined4 *)(iVar3 + 0x60) = 1;
    *(undefined4 *)(iVar3 + 100) = 1;
    *(undefined4 *)(iVar3 + 0x68) = 1;
    *(undefined4 *)(iVar3 + 0x6c) = 1;
    *(undefined4 *)(iVar3 + 0x54) = 2;
    iVar3 = param_1[0xf];
    *(undefined4 *)(iVar3 + 0xb0) = 1;
    *(undefined4 *)(iVar3 + 0xb4) = 1;
    *(undefined4 *)(iVar3 + 0xb8) = 1;
    *(undefined4 *)(iVar3 + 0xbc) = 1;
    *(undefined4 *)(iVar3 + 0xc0) = 1;
    *(undefined4 *)(iVar3 + 0xa8) = 3;
    iVar3 = param_1[0xf];
    *(undefined4 *)(iVar3 + 0x10c) = 0;
    *(undefined4 *)(iVar3 + 0x110) = 0;
    *(undefined4 *)(iVar3 + 0x114) = 0;
    *(undefined4 *)(iVar3 + 0xfc) = 4;
    *(undefined4 *)(iVar3 + 0x104) = 2;
    *(undefined4 *)(iVar3 + 0x108) = 2;
    return GHIDRA_UNKNOWN_RET;
  default: ;
    *(undefined4 *)(*param_1 + 0x14) = 8;
    (**(code **)*param_1)(param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00855770 @ 0x00855770 (SporeApp(V2).c:676922) [vcall_this_explicit]
void FUN_00855770(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  switch(param_1[9]) {
  case 0: ;
    FUN_00855490(param_1,0);
    return;
  case 1: ;
    if (param_1[4] != 100) {
      *(undefined4 *)(*param_1 + 0x14) = 0x12;
      *(int *)(*param_1 + 0x18) = param_1[4];
      (**(code **)*param_1)(param_1);
    }
    param_1[0xe] = 1;
    param_1[0x32] = 1;
    param_1[0xd] = 1;
    param_1[0x35] = 0;
    puVar1 = (undefined4 *)param_1[0xf];
    *puVar1 = 1;
    puVar1[2] = 1;
    puVar1[3] = 1;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    return;
  case 2: ;
    if (param_1[4] != 100) {
      *(undefined4 *)(*param_1 + 0x14) = 0x12;
      *(int *)(*param_1 + 0x18) = param_1[4];
      (**(code **)*param_1)(param_1);
    }
    break;
  case 3: ;
    if (param_1[4] != 100) {
      *(undefined4 *)(*param_1 + 0x14) = 0x12;
      *(int *)(*param_1 + 0x18) = param_1[4];
      (**(code **)*param_1)(param_1);
    }
    break;
  case 4: ;
    if (param_1[4] != 100) {
      *(undefined4 *)(*param_1 + 0x14) = 0x12;
      *(int *)(*param_1 + 0x18) = param_1[4];
      (**(code **)*param_1)(param_1);
    }
    puVar1 = (undefined4 *)param_1[0xf];
    param_1[0x32] = 0;
    param_1[0x35] = 1;
    param_1[0xe] = 4;
    param_1[0xd] = 4;
    *puVar1 = 0x43;
    puVar1[2] = 1;
    puVar1[3] = 1;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    iVar2 = param_1[0xf];
    *(undefined4 *)(iVar2 + 0x54) = 0x4d;
    *(undefined4 *)(iVar2 + 0x5c) = 1;
    *(undefined4 *)(iVar2 + 0x60) = 1;
    *(undefined4 *)(iVar2 + 100) = 0;
    *(undefined4 *)(iVar2 + 0x68) = 0;
    *(undefined4 *)(iVar2 + 0x6c) = 0;
    iVar2 = param_1[0xf];
    *(undefined4 *)(iVar2 + 0xa8) = 0x59;
    *(undefined4 *)(iVar2 + 0xb0) = 1;
    *(undefined4 *)(iVar2 + 0xb4) = 1;
    *(undefined4 *)(iVar2 + 0xb8) = 0;
    *(undefined4 *)(iVar2 + 0xbc) = 0;
    *(undefined4 *)(iVar2 + 0xc0) = 0;
    iVar2 = param_1[0xf];
    *(undefined4 *)(iVar2 + 0xfc) = 0x4b;
    *(undefined4 *)(iVar2 + 0x104) = 1;
    *(undefined4 *)(iVar2 + 0x108) = 1;
    *(undefined4 *)(iVar2 + 0x10c) = 0;
    *(undefined4 *)(iVar2 + 0x110) = 0;
    *(undefined4 *)(iVar2 + 0x114) = 0;
    return;
  case 5: ;
    if (param_1[4] != 100) {
      *(undefined4 *)(*param_1 + 0x14) = 0x12;
      *(int *)(*param_1 + 0x18) = param_1[4];
      (**(code **)*param_1)(param_1);
    }
    puVar1 = (undefined4 *)param_1[0xf];
    param_1[0xe] = 5;
    param_1[0x35] = 1;
    param_1[0x32] = 0;
    param_1[0xd] = 4;
    puVar1[2] = 2;
    puVar1[3] = 2;
    *puVar1 = 1;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    iVar2 = param_1[0xf];
    *(undefined4 *)(iVar2 + 0x54) = 2;
    *(undefined4 *)(iVar2 + 0x5c) = 1;
    *(undefined4 *)(iVar2 + 0x60) = 1;
    *(undefined4 *)(iVar2 + 100) = 1;
    *(undefined4 *)(iVar2 + 0x68) = 1;
    *(undefined4 *)(iVar2 + 0x6c) = 1;
    iVar2 = param_1[0xf];
    *(undefined4 *)(iVar2 + 0xa8) = 3;
    *(undefined4 *)(iVar2 + 0xb0) = 1;
    *(undefined4 *)(iVar2 + 0xb4) = 1;
    *(undefined4 *)(iVar2 + 0xb8) = 1;
    *(undefined4 *)(iVar2 + 0xbc) = 1;
    *(undefined4 *)(iVar2 + 0xc0) = 1;
    iVar2 = param_1[0xf];
    *(undefined4 *)(iVar2 + 0x104) = 2;
    *(undefined4 *)(iVar2 + 0x108) = 2;
    *(undefined4 *)(iVar2 + 0xfc) = 4;
    *(undefined4 *)(iVar2 + 0x10c) = 0;
    *(undefined4 *)(iVar2 + 0x110) = 0;
    *(undefined4 *)(iVar2 + 0x114) = 0;
    return;
  default: ;
    *(undefined4 *)(*param_1 + 0x14) = 7;
    (**(code **)*param_1)(param_1);
    return;
  }
  puVar1 = (undefined4 *)param_1[0xf];
  param_1[0x32] = 1;
  param_1[0x35] = 0;
  param_1[0xe] = 3;
  param_1[0xd] = 3;
  *puVar1 = 1;
  puVar1[2] = 2;
  puVar1[3] = 2;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  iVar2 = param_1[0xf];
  *(undefined4 *)(iVar2 + 0x54) = 2;
  *(undefined4 *)(iVar2 + 0x5c) = 1;
  *(undefined4 *)(iVar2 + 0x60) = 1;
  *(undefined4 *)(iVar2 + 100) = 1;
  *(undefined4 *)(iVar2 + 0x68) = 1;
  *(undefined4 *)(iVar2 + 0x6c) = 1;
  iVar2 = param_1[0xf];
  *(undefined4 *)(iVar2 + 0xa8) = 3;
  *(undefined4 *)(iVar2 + 0xb0) = 1;
  *(undefined4 *)(iVar2 + 0xb4) = 1;
  *(undefined4 *)(iVar2 + 0xb8) = 1;
  *(undefined4 *)(iVar2 + 0xbc) = 1;
  *(undefined4 *)(iVar2 + 0xc0) = 1;
  return;
}

// FUN_00855a30 @ 0x00855a30 (SporeApp(V2).c:677077) [ci_lift, reloc_const, vcall_this, vcall_this_explicit]
void FUN_00855a30_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  if (param_1[4] != 100) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  if (param_1[0xf] == 0) {
    iVar1 = (**(code **)param_1[1])((void *)(param_1 + 1), param_1,0,0x348);
    param_1[0xf] = iVar1;
  }
  param_1[0xc] = 8;
  FUN_00854f30(param_1,0,((int)GIMG(0x141ce10)),0x32,1);
  FUN_00854f30(param_1,1,((int)GIMG(0x141cf10)),0x32,1);
  FUN_00855150();
  piVar2 = param_1 + 0x20;
  iVar1 = 0x10;
  do {
    *(undefined1 *)(piVar2 + -4) = 0;
    *(undefined1 *)piVar2 = 1;
    *(undefined1 *)(piVar2 + 4) = 5;
    piVar2 = (int *)((int)piVar2 + 1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  if (8 < param_1[0xc]) {
    param_1[0x2c] = 1;
  }
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  *(undefined2 *)((int)param_1 + 0xce) = 1;
  *(undefined2 *)(param_1 + 0x34) = 1;
  FUN_00855770(param_1);
  return;
}

// FUN_00855b40 @ 0x00855b40 (SporeApp(V2).c:677127) [ci_lift, regvars, vcall_this]
void FUN_00855b40_ghidra(void)
{
  undefined4 *puVar1;
  int iVar2;
  int unaff_ESI;
  
  puVar1 = *(undefined4 **)(*(int *)(unaff_ESI + 0x20) + 0x14);
  iVar2 = (*(code *)puVar1[3])(*(int *)(unaff_ESI + 0x20));
  if (iVar2 == 0) {
    *(undefined4 *)(**(int **)(unaff_ESI + 0x20) + 0x14) = 0x16;
    (**(code **)**(undefined4 **)(unaff_ESI + 0x20))((void *)(*(int *)(unaff_ESI + 0x20)), *(undefined4 **)(unaff_ESI + 0x20));
  }
  *(undefined4 *)(unaff_ESI + 0x10) = *puVar1;
  *(undefined4 *)(unaff_ESI + 0x14) = puVar1[1];
  return;
}

// FUN_00855b80 @ 0x00855b80 (SporeApp(V2).c:677147) [ci_lift, regvars, vcall_this]
void FUN_00855b80_ghidra(uint param_1, int param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_ESI;
  uint uVar6;
  
  iVar3 = *(int *)(unaff_ESI + 0x1c);
  if (param_2 == 0) {
    *(undefined4 *)(**(int **)(unaff_ESI + 0x20) + 0x14) = 0x27;
    (**(code **)**(undefined4 **)(unaff_ESI + 0x20))((void *)(*(int *)(unaff_ESI + 0x20)), *(undefined4 **)(unaff_ESI + 0x20));
  }
  if (*(int *)(unaff_ESI + 0xc) == 0) {
    uVar4 = iVar3 + param_2;
    uVar6 = ((1 << ((byte)param_2 & 0x1f)) - 1U & param_1) << (0x18U - (char)uVar4 & 0x1f) |
            *(uint *)(unaff_ESI + 0x18);
    if (7 < (int)uVar4) {
      uVar5 = uVar4 >> 3;
      uVar4 = uVar4 + uVar5 * -8;
      do {
        **(undefined1 **)(unaff_ESI + 0x10) = (char)(uVar6 >> 0x10);
        *(int *)(unaff_ESI + 0x10) = *(int *)(unaff_ESI + 0x10) + 1;
        piVar1 = (int *)(unaff_ESI + 0x14);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          puVar2 = *(undefined4 **)(*(int *)(unaff_ESI + 0x20) + 0x14);
          iVar3 = (*(code *)puVar2[3])(*(int *)(unaff_ESI + 0x20));
          if (iVar3 == 0) {
            *(undefined4 *)(**(int **)(unaff_ESI + 0x20) + 0x14) = 0x16;
            (**(code **)**(undefined4 **)(unaff_ESI + 0x20))((void *)(*(int *)(unaff_ESI + 0x20)), *(undefined4 **)(unaff_ESI + 0x20));
          }
          *(undefined4 *)(unaff_ESI + 0x10) = *puVar2;
          *(undefined4 *)(unaff_ESI + 0x14) = puVar2[1];
        }
        if (((int)uVar6 >> 0x10 & 0xffU) == 0xff) {
          **(undefined1 **)(unaff_ESI + 0x10) = 0;
          *(int *)(unaff_ESI + 0x10) = *(int *)(unaff_ESI + 0x10) + 1;
          piVar1 = (int *)(unaff_ESI + 0x14);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            puVar2 = *(undefined4 **)(*(int *)(unaff_ESI + 0x20) + 0x14);
            iVar3 = (*(code *)puVar2[3])(*(int *)(unaff_ESI + 0x20));
            if (iVar3 == 0) {
              *(undefined4 *)(**(int **)(unaff_ESI + 0x20) + 0x14) = 0x16;
              (**(code **)**(undefined4 **)(unaff_ESI + 0x20))((void *)(*(int *)(unaff_ESI + 0x20)), *(undefined4 **)(unaff_ESI + 0x20));
            }
            *(undefined4 *)(unaff_ESI + 0x10) = *puVar2;
            *(undefined4 *)(unaff_ESI + 0x14) = puVar2[1];
          }
        }
        uVar6 = uVar6 << 8;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    *(uint *)(unaff_ESI + 0x18) = uVar6;
    *(uint *)(unaff_ESI + 0x1c) = uVar4;
  }
  return;
}

// FUN_00855cc0 @ 0x00855cc0 (SporeApp(V2).c:677213) [ci_lift, regvars]
void FUN_00855cc0_ghidra(char *param_1, int param_2)
{
  int in_EAX;
  
  if (*(int *)(param_2 + 0xc) == 0) {
    for (; in_EAX != 0; in_EAX = in_EAX + -1) {
      FUN_00855b80((int)*param_1,1);
      param_1 = param_1 + 1;
    }
  }
  return;
}

// FUN_00855cf0 @ 0x00855cf0 (SporeApp(V2).c:677229) [ci_lift, regvars]
void FUN_00855cf0_ghidra(void)
{
  int *piVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  
  iVar2 = *(int *)(in_EAX + 0x38);
  if (iVar2 != 0) {
    iVar3 = 0;
    while (iVar2 = iVar2 >> 1, iVar2 != 0) {
      iVar3 = iVar3 + 1;
    }
    if (*(int *)(in_EAX + 0xc) == 0) {
      iVar2 = *(int *)(in_EAX + 0x4c + *(int *)(in_EAX + 0x34) * 4);
      FUN_00855b80(*(uint *)(iVar2 + iVar3 * 0x40),(int)*(char *)(iVar2 + 0x400 + iVar3 * 0x10));
    }
    else {
      piVar1 = (int *)(*(int *)(in_EAX + 0x5c + *(int *)(in_EAX + 0x34) * 4) + iVar3 * 0x40);
      *piVar1 = *piVar1 + 1;
    }
    if (iVar3 != 0) {
      FUN_00855b80(*(uint *)(in_EAX + 0x38),iVar3);
    }
    *(undefined4 *)(in_EAX + 0x38) = 0;
    FUN_00855cc0(*(char **)(in_EAX + 0x40),in_EAX);
    *(undefined4 *)(in_EAX + 0x3c) = 0;
  }
  return;
}

// FUN_00855d70 @ 0x00855d70 (SporeApp(V2).c:677263) [ci_lift, regvars]
void FUN_00855d70_ghidra(int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int in_EAX;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_00855cf0();
  if (*(int *)(in_EAX + 0xc) == 0) {
    FUN_00855b80(0x7f,7);
    *(undefined4 *)(in_EAX + 0x18) = 0;
    *(undefined4 *)(in_EAX + 0x1c) = 0;
    **(undefined1 **)(in_EAX + 0x10) = 0xff;
    *(int *)(in_EAX + 0x10) = *(int *)(in_EAX + 0x10) + 1;
    piVar1 = (int *)(in_EAX + 0x14);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00855b40();
    }
    **(char **)(in_EAX + 0x10) = param_1 + -0x30;
    *(int *)(in_EAX + 0x10) = *(int *)(in_EAX + 0x10) + 1;
    piVar1 = (int *)(in_EAX + 0x14);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00855b40();
    }
  }
  if (*(int *)(*(int *)(in_EAX + 0x20) + 0x134) == 0) {
    iVar2 = 0;
    if (0 < *(int *)(*(int *)(in_EAX + 0x20) + 0xec)) {
      puVar3 = (undefined4 *)(in_EAX + 0x24);
      do {
        *puVar3 = 0;
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar2 < *(int *)(*(int *)(in_EAX + 0x20) + 0xec));
      return;
    }
  }
  else {
    *(undefined4 *)(in_EAX + 0x38) = 0;
    *(undefined4 *)(in_EAX + 0x3c) = 0;
  }
  return;
}

// FUN_00855f50 @ 0x00855f50 (SporeApp(V2).c:677312) [ci_lift]
undefined4 FUN_00855f50_ghidra(int param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  
  uVar2 = *(undefined4 *)(param_1 + 0x140);
  iVar3 = *(int *)(param_1 + 0x164);
  iVar4 = *(int *)(param_1 + 0x138);
  *(undefined4 *)(iVar3 + 0x10) = **(undefined4 **)(param_1 + 0x14);
  *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
  if ((*(int *)(param_1 + 0xc0) != 0) && (*(int *)(iVar3 + 0x44) == 0)) {
    FUN_00855d70((char)*(undefined4 *)(iVar3 + 0x48));
  }
  iVar5 = *param_2;
  iVar7 = *(int *)(param_1 + 0x134);
  iVar9 = 0;
  if (iVar7 <= iVar4) {
    do {
      iVar10 = (int)*(short *)(iVar5 + (&DAT_0141e880)[iVar7] * 2);
      if (iVar10 == 0) {
        iVar9 = iVar9 + 1;
      }
      else {
        bVar8 = (byte)uVar2;
        if (iVar10 < 0) {
          piVar11 = (int *)(-iVar10 >> (bVar8 & 0x1f));
          param_2 = (int *)~(uint)piVar11;
        }
        else {
          piVar11 = (int *)(iVar10 >> (bVar8 & 0x1f));
          param_2 = piVar11;
        }
        if (piVar11 == (int *)0x0) {
          iVar9 = iVar9 + 1;
        }
        else {
          if (*(int *)(iVar3 + 0x38) != 0) {
            FUN_00855cf0();
          }
          if (0xf < iVar9) {
            iVar10 = (iVar9 - 0x10U >> 4) + 1;
            iVar9 = iVar9 + iVar10 * -0x10;
            do {
              if (*(int *)(iVar3 + 0xc) == 0) {
                iVar6 = *(int *)(iVar3 + 0x4c + *(int *)(iVar3 + 0x34) * 4);
                FUN_00855b80(*(uint *)(iVar6 + 0x3c0),(int)*(char *)(iVar6 + 0x4f0));
              }
              else {
                piVar1 = (int *)(*(int *)(iVar3 + 0x5c + *(int *)(iVar3 + 0x34) * 4) + 0x3c0);
                *piVar1 = *piVar1 + 1;
              }
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
          }
          iVar10 = 1;
          while (piVar11 = (int *)((int)piVar11 >> 1), piVar11 != (int *)0x0) {
            iVar10 = iVar10 + 1;
          }
          iVar9 = iVar9 * 0x10 + iVar10;
          if (*(int *)(iVar3 + 0xc) == 0) {
            iVar6 = *(int *)(iVar3 + 0x4c + *(int *)(iVar3 + 0x34) * 4);
            FUN_00855b80(*(uint *)(iVar6 + iVar9 * 4),(int)*(char *)(iVar6 + 0x400 + iVar9));
          }
          else {
            piVar11 = (int *)(*(int *)(iVar3 + 0x5c + *(int *)(iVar3 + 0x34) * 4) + iVar9 * 4);
            *piVar11 = *piVar11 + 1;
          }
          FUN_00855b80((uint)param_2,iVar10);
          iVar9 = 0;
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 <= iVar4);
    if ((0 < iVar9) &&
       (*(int *)(iVar3 + 0x38) = *(int *)(iVar3 + 0x38) + 1, *(int *)(iVar3 + 0x38) == 0x7fff)) {
      FUN_00855cf0();
    }
  }
  **(undefined4 **)(param_1 + 0x14) = *(undefined4 *)(iVar3 + 0x10);
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 4) = *(undefined4 *)(iVar3 + 0x14);
  if (*(int *)(param_1 + 0xc0) != 0) {
    if (*(int *)(iVar3 + 0x44) == 0) {
      *(int *)(iVar3 + 0x44) = *(int *)(param_1 + 0xc0);
      *(uint *)(iVar3 + 0x48) = *(int *)(iVar3 + 0x48) + 1U & 7;
    }
    *(int *)(iVar3 + 0x44) = *(int *)(iVar3 + 0x44) + -1;
  }
  return 1;
}

// FUN_008564a0 @ 0x008564a0 (SporeApp(V2).c:677414) [frame]
void FUN_008564a0(int *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  piVar3 = param_1;
  iVar1 = param_1[0x59];
  FUN_00855cf0();
  iVar2 = param_1[0x4d];
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  local_10[3] = 0;
  local_1c = 0;
  if (0 < param_1[0x3b]) {
    param_1 = param_1 + 0x3c;
    do {
      if (iVar2 != 0) {
        iVar5 = *(int *)(*param_1 + 0x18);
LAB_00856510: ;
        if (local_10[iVar5] == 0) {
          iVar4 = iVar5 + 0x14;
          if (iVar2 != 0) {
            iVar4 = iVar5 + 0x18;
          }
          piVar6 = piVar3 + iVar4;
          if (*piVar6 == 0) {
            iVar4 = jpeg_alloc_huff_table_5c9750((int)piVar3);
            *piVar6 = iVar4;
          }
          FUN_00852aa0(piVar3,(undefined4 *)*piVar6,*(int *)(iVar1 + 0x5c + iVar5 * 4));
          local_10[iVar5] = 1;
        }
      }
      else if (piVar3[0x4f] == 0) {
        iVar5 = *(int *)(*param_1 + 0x14);
        goto LAB_00856510;
      }
      param_1 = param_1 + 1;
      local_1c = local_1c + 1;
    } while (local_1c < piVar3[0x3b]);
  }
  return;
}
#undef local_1c
#undef local_10

// FUN_00856580 @ 0x00856580 (SporeApp(V2).c:677468) [code_label, vcall_this, vcall_this_explicit]
void FUN_00856580(int *param_1, int param_2)
{
  extern uint LAB_00855e00();
  extern uint LAB_00856120();
  extern uint LAB_008561e0();
  extern uint LAB_00856450();
  extern uint LAB_00856697();
  extern uint LAB_008566b6();
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  int *piVar8;
  int local_4;
  
  piVar2 = param_1;
  iVar1 = param_1[0x59];
  *(int **)(iVar1 + 0x20) = param_1;
  *(int *)(iVar1 + 0xc) = param_2;
  bVar6 = param_1[0x4d] != 0;
  if (param_1[0x4f] == 0) {
    if (bVar6) {
      *(code **)(iVar1 + 4) = FUN_00855f50;
    }
    else {
      *(undefined1 **)(iVar1 + 4) = &LAB_00855e00;
    }
  }
  else if (bVar6) {
    *(undefined1 **)(iVar1 + 4) = &LAB_008561e0;
    if (*(int *)(iVar1 + 0x40) == 0) {
      uVar3 = (**(code **)param_1[1])((void *)(param_1 + 1), param_1,1,1000);
      *(undefined4 *)(iVar1 + 0x40) = uVar3;
    }
  }
  else {
    *(undefined1 **)(iVar1 + 4) = &LAB_00856120;
  }
  if (param_2 == 0) {
    *(undefined1 **)(iVar1 + 8) = &LAB_00856450;
  }
  else {
    *(code **)(iVar1 + 8) = FUN_008564a0;
  }
  local_4 = 0;
  if (0 < param_1[0x3b]) {
    piVar4 = param_1 + 0x3c;
    param_1 = (int *)(iVar1 + 0x24);
    do {
      iVar7 = *piVar4;
      *param_1 = 0;
      if (bVar6) {
        uVar5 = *(uint *)(iVar7 + 0x18);
        *(uint *)(iVar1 + 0x34) = uVar5;
        if (3 < uVar5) {
LAB_00856697: ;
          *(undefined4 *)(*piVar2 + 0x14) = 0x31;
          *(uint *)(*piVar2 + 0x18) = uVar5;
          (**(code **)*piVar2)(piVar2);
          goto LAB_008566af;
        }
        if (piVar2[uVar5 + 0x18] != 0) goto LAB_008566af;
        if (param_2 == 0) goto LAB_00856697;
LAB_008566b6: ;
        if (*(int *)(iVar1 + 0x5c + uVar5 * 4) == 0) {
          uVar3 = (**(code **)piVar2[1])((void *)(piVar2 + 1), piVar2,1,0x404);
          *(undefined4 *)(iVar1 + 0x5c + uVar5 * 4) = uVar3;
        }
        memset(*(void **)(iVar1 + 0x5c + uVar5 * 4),0,0x404);
      }
      else if (piVar2[0x4f] == 0) {
        uVar5 = *(uint *)(iVar7 + 0x14);
        if (uVar5 < 4) {
          if (piVar2[uVar5 + 0x14] != 0) goto LAB_008566af;
          if (param_2 != 0) goto LAB_008566b6;
        }
        *(undefined4 *)(*piVar2 + 0x14) = 0x31;
        *(uint *)(*piVar2 + 0x18) = uVar5;
        (**(code **)*piVar2)(piVar2);
LAB_008566af: ;
        if (param_2 != 0) goto LAB_008566b6;
        if (bVar6) {
          iVar7 = piVar2[uVar5 + 0x18];
          piVar8 = (int *)(iVar1 + 0x4c + uVar5 * 4);
        }
        else {
          iVar7 = piVar2[uVar5 + 0x14];
          piVar8 = (int *)(iVar1 + 0x4c + uVar5 * 4);
        }
        FUN_00852300((int)piVar2,iVar7,piVar8);
      }
      param_1 = param_1 + 1;
      local_4 = local_4 + 1;
      piVar4 = piVar4 + 1;
    } while (local_4 < piVar2[0x3b]);
  }
  *(undefined4 *)(iVar1 + 0x38) = 0;
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  iVar7 = piVar2[0x30];
  *(undefined4 *)(iVar1 + 0x48) = 0;
  *(int *)(iVar1 + 0x44) = iVar7;
  return;
}

// FUN_00856750 @ 0x00856750 (SporeApp(V2).c:677574) [vcall_this]
void FUN_00856750(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), param_1,1,0x6c);
  *(undefined4 **)(param_1 + 0x164) = puVar1;
  *puVar1 = FUN_00856580;
  puVar1[0x13] = 0;
  puVar1[0x17] = 0;
  puVar1[0x14] = 0;
  puVar1[0x18] = 0;
  puVar1[0x15] = 0;
  puVar1[0x19] = 0;
  puVar1[0x16] = 0;
  puVar1[0x1a] = 0;
  puVar1[0x10] = 0;
  return;
}

// FUN_00856bd0 @ 0x00856bd0 (SporeApp(V2).c:677698) [ci_lift, regvars, vcall_this]
void FUN_00856bd0_ghidra(void)
{
  int iVar1;
  undefined4 *_Src;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  void *_Dst;
  int unaff_EDI;
  int iStack_20;
  int iStack_18;
  int iStack_10;
  undefined4 *puStack_c;
  
  iVar4 = *(int *)(unaff_EDI + 0x14c);
  iVar1 = *(int *)(unaff_EDI + 0xe4);
  iStack_20 = (*(code *)**(undefined4 **)(unaff_EDI + 4))((void *)(unaff_EDI + 4));
  iStack_10 = 0;
  if (0 < *(int *)(unaff_EDI + 0x34)) {
    _Dst = (void *)(iStack_20 + iVar1 * 4);
    puStack_c = (undefined4 *)(iVar4 + 8);
    do {
      _Src = (undefined4 *)(**(code **)(*(int *)(unaff_EDI + 4) + 8))((void *)(unaff_EDI + 4));
      memcpy(_Dst,_Src,iVar1 * 0xc);
      if (0 < iVar1) {
        puVar2 = (undefined4 *)(iVar1 * 0x10 + iStack_20);
        puVar3 = _Src + iVar1 * 2;
        iVar4 = iStack_20 - (int)_Src;
        iStack_18 = iVar1;
        do {
          *(undefined4 *)((int)_Src + iVar4) = *puVar3;
          *puVar2 = *_Src;
          puVar3 = puVar3 + 1;
          _Src = _Src + 1;
          puVar2 = puVar2 + 1;
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
      }
      iStack_20 = iStack_20 + iVar1 * 0x14;
      *puStack_c = _Dst;
      _Dst = (void *)((int)_Dst + iVar1 * 0x14);
      iStack_10 = iStack_10 + 1;
      puStack_c = puStack_c + 1;
    } while (iStack_10 < *(int *)(unaff_EDI + 0x34));
  }
  return;
}

// FUN_00856cf0 @ 0x00856cf0 (SporeApp(V2).c:677749) [ci_lift, code_label, vcall_this, vcall_this_explicit]
void FUN_00856cf0_ghidra(int *param_1, int param_2)
{
  extern uint LAB_00856790();
  extern uint LAB_008567e0();
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 4;
    (**(code **)*param_1)(param_1);
  }
  puVar1 = (undefined4 *)(**(code **)param_1[1])((void *)(param_1 + 1), param_1,1,0x40);
  param_1[0x53] = (int)puVar1;
  *puVar1 = &LAB_00856790;
  if (*(int *)(param_1[0x57] + 8) == 0) {
    puVar1[1] = &LAB_008567e0;
    iVar3 = 0;
    if (0 < param_1[0xd]) {
      piVar4 = (int *)(param_1[0xf] + 8);
      puVar1 = puVar1 + 2;
      do {
        uVar2 = (**(code **)(param_1[1] + 8))
                          ((void *)(param_1 + 1), param_1,1,(piVar4[5] * param_1[0x38] * 8) / *piVar4,param_1[0x39]);
        *puVar1 = uVar2;
        iVar3 = iVar3 + 1;
        puVar1 = puVar1 + 1;
        piVar4 = piVar4 + 0x15;
      } while (iVar3 < param_1[0xd]);
    }
    return;
  }
  puVar1[1] = FUN_008569e0;
  FUN_00856bd0();
  return;
}

// FUN_00856da0 @ 0x00856da0 (SporeApp(V2).c:677788) [ci_lift, regvars]
void FUN_00856da0_ghidra(void *this, int param_1, int param_2)
{
  int iVar1;
  int in_EAX;
  int unaff_EBX;
  int iVar2;
  void *local_4;
  
  if ((0 < in_EAX - unaff_EBX) && (iVar2 = 0, local_4 = this, 0 < param_2)) {
    do {
      iVar1 = *(int *)(param_1 + iVar2 * 4);
      local_4 = (void *)CONCAT31(GHIDRA_PART(uint3, local_4, 1),*(undefined1 *)(iVar1 + -1 + unaff_EBX));
      memset((void *)(iVar1 + unaff_EBX),(int)local_4,in_EAX - unaff_EBX);
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2);
  }
  return;
}

// FUN_00856df0 @ 0x00856df0 (SporeApp(V2).c:677810)
void FUN_00856df0(int param_1, int *param_2, int param_3, int param_4, int param_5)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar3 = param_1;
  piVar1 = (int *)(param_1 + 0x34);
  piVar2 = (int *)(param_1 + 0x15c);
  iVar6 = *(int *)(param_1 + 0x3c);
  param_1 = 0;
  if (0 < *piVar1) {
    puVar5 = (undefined4 *)(*piVar2 + 0xc);
    iVar4 = param_4 - (int)param_2;
    do {
      (*(code *)*puVar5)(iVar3,iVar6,*param_2 + param_3 * 4,
                         *(int *)(iVar4 + (int)param_2) + *(int *)(iVar6 + 0xc) * param_5 * 4);
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
      iVar6 = iVar6 + 0x54;
    } while (param_1 < *(int *)(iVar3 + 0x34));
  }
  return;
}

// FUN_00856e80 @ 0x00856e80 (SporeApp(V2).c:677842) [ci_lift]
void FUN_00856e80_ghidra(int *param_1, int param_2, int *param_3, int param_4)
{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_2c;
  int *local_28;
  int local_24;
  int local_20;
  int local_10;
  
  iVar4 = param_1[0x38] / *(int *)(param_2 + 8);
  iVar2 = *(int *)(param_2 + 0x1c);
  iVar5 = param_1[0x39] / *(int *)(param_2 + 0xc);
  FUN_00856da0(param_3,(int)param_3,param_1[0x39]);
  local_10 = 0;
  if (0 < *(int *)(param_2 + 0xc)) {
    local_28 = param_3;
    do {
      local_2c = 0;
      puVar3 = *(undefined1 **)(param_4 + local_10 * 4);
      for (iVar1 = iVar2 * 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        iVar7 = 0;
        local_24 = 0;
        if (0 < iVar5) {
          param_1 = local_28;
          local_20 = iVar5;
          do {
            pbVar6 = (byte *)(*param_1 + local_2c);
            iVar9 = 0;
            iVar10 = 0;
            iVar7 = 0;
            if (1 < iVar4) {
              iVar8 = (iVar4 - 2U >> 1) + 1;
              iVar7 = iVar8 * 2;
              do {
                iVar9 = iVar9 + (uint)*pbVar6;
                iVar10 = iVar10 + (uint)pbVar6[1];
                pbVar6 = pbVar6 + 2;
                iVar8 = iVar8 + -1;
              } while (iVar8 != 0);
            }
            if (iVar7 < iVar4) {
              local_24 = local_24 + (uint)*pbVar6;
            }
            param_1 = param_1 + 1;
            iVar7 = local_24 + iVar10 + iVar9;
            local_20 = local_20 + -1;
            local_24 = iVar7;
          } while (local_20 != 0);
        }
        local_2c = local_2c + iVar4;
        *puVar3 = (char)((iVar7 + (iVar5 * iVar4) / 2) / (iVar5 * iVar4));
        puVar3 = puVar3 + 1;
      }
      local_28 = local_28 + iVar5;
      local_10 = local_10 + 1;
    } while (local_10 < *(int *)(param_2 + 0xc));
  }
  return;
}

// FUN_00857040 @ 0x00857040 (SporeApp(V2).c:677914) [ci_lift]
void FUN_00857040_ghidra(void *param_1, int param_2, undefined4 *param_3, int param_4)
{
  int iVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar1 = *(int *)(param_2 + 0x1c);
  FUN_00856da0(param_1,(int)param_3,*(int *)((int)param_1 + 0xe4));
  param_1 = (void *)0x0;
  if (0 < *(int *)(param_2 + 0xc)) {
    iVar4 = param_4 - (int)param_3;
    do {
      puVar3 = *(undefined1 **)(iVar4 + (int)param_3);
      pbVar2 = (byte *)*param_3;
      uVar5 = 0;
      for (iVar6 = iVar1 * 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar3 = (char)((int)((uint)*pbVar2 + pbVar2[1] + uVar5) >> 1);
        puVar3 = puVar3 + 1;
        uVar5 = uVar5 ^ 1;
        pbVar2 = pbVar2 + 2;
      }
      param_1 = (void *)((int)param_1 + 1);
      param_3 = param_3 + 1;
    } while ((int)param_1 < *(int *)(param_2 + 0xc));
  }
  return;
}

// FUN_008571b0 @ 0x008571b0 (SporeApp(V2).c:677948) [ci_lift]
void FUN_008571b0_ghidra(int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  void *this;
  int iVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  int local_c;
  
  iVar2 = *(int *)(param_2 + 0x1c);
  this = (void *)(*(int *)(param_1 + 0xe4) + 2);
  puVar11 = (undefined4 *)(param_3 + -4);
  FUN_00856da0(this,(int)puVar11,(int)this);
  iVar10 = *(int *)(param_1 + 0xb8) * -0x50 + 0x4000;
  iVar8 = *(int *)(param_1 + 0xb8) * 0x10;
  local_c = 0;
  if (0 < *(int *)(param_2 + 0xc)) {
    do {
      pbVar3 = (byte *)puVar11[2];
      puVar4 = *(undefined1 **)(param_4 + local_c * 4);
      pbVar5 = (byte *)puVar11[1];
      pbVar6 = (byte *)*puVar11;
      pbVar7 = (byte *)puVar11[3];
      pbVar9 = pbVar5 + 2;
      pbVar13 = pbVar7 + 2;
      pbVar12 = pbVar6 + 2;
      *puVar4 = (char)(((uint)*pbVar13 +
                       (uint)*pbVar12 + (uint)*pbVar6 +
                       ((uint)*pbVar9 +
                        (uint)pbVar3[2] + (uint)*pbVar5 + (uint)pbVar7[1] + (uint)pbVar6[1] +
                        (uint)*pbVar3 + (uint)*pbVar6) * 2 + (uint)*pbVar7 * 3) * iVar8 + 0x8000 +
                       ((uint)pbVar5[1] + (uint)pbVar3[1] + (uint)*pbVar5 + (uint)*pbVar3) * iVar10
                      >> 0x10);
      iVar1 = iVar2 * 8 + -2;
      while( true ) {
        puVar4 = puVar4 + 1;
        pbVar3 = pbVar3 + 2;
        if (iVar1 == 0) break;
        *puVar4 = (char)(((uint)pbVar13[-1] +
                          ((uint)pbVar13[1] + (uint)pbVar12[1] + (uint)pbVar3[-1] + (uint)pbVar9[-1]
                           + (uint)*pbVar13 + (uint)pbVar3[2] + (uint)*pbVar12 + (uint)pbVar9[2]) *
                          2 + (uint)pbVar12[-1] + (uint)pbVar12[2] + (uint)pbVar13[2]) * iVar8 +
                         0x8000 + ((uint)pbVar3[1] + (uint)pbVar9[1] + (uint)*pbVar3 + (uint)*pbVar9
                                  ) * iVar10 >> 0x10);
        pbVar9 = pbVar9 + 2;
        pbVar12 = pbVar12 + 2;
        pbVar13 = pbVar13 + 2;
        iVar1 = iVar1 + -1;
      }
      *puVar4 = (char)(((uint)pbVar12[-1] +
                       (uint)pbVar13[-1] + (uint)pbVar12[1] +
                       ((uint)*pbVar12 +
                        (uint)*pbVar13 + (uint)pbVar9[1] + (uint)pbVar3[-1] + (uint)pbVar9[-1] +
                        (uint)pbVar3[1] + (uint)pbVar12[1]) * 2 + (uint)pbVar13[1] * 3) * iVar8 +
                       0x8000 + ((uint)*pbVar9 + (uint)*pbVar3 + (uint)pbVar9[1] + (uint)pbVar3[1])
                                * iVar10 >> 0x10);
      local_c = local_c + 1;
      puVar11 = puVar11 + 2;
    } while (local_c < *(int *)(param_2 + 0xc));
  }
  return;
}

// FUN_00857430 @ 0x00857430 (SporeApp(V2).c:678023) [ci_lift]
void FUN_00857430_ghidra(int param_1, int param_2, undefined4 *param_3, int param_4)
{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  int local_c;
  
  iVar3 = *(int *)(param_2 + 0x1c);
  FUN_00856da0(param_3 + -1,(int)(param_3 + -1),*(int *)(param_1 + 0xe4) + 2);
  iVar11 = (0x80 - *(int *)(param_1 + 0xb8)) * 0x200;
  iVar8 = *(int *)(param_1 + 0xb8) * 0x40;
  local_c = 0;
  if (0 < *(int *)(param_2 + 0xc)) {
    do {
      puVar4 = *(undefined1 **)(param_4 + local_c * 4);
      pbVar5 = (byte *)param_3[-1];
      pbVar6 = (byte *)param_3[1];
      pbVar7 = (byte *)*param_3;
      uVar14 = (uint)*pbVar7;
      iVar13 = (uint)*pbVar5 + *pbVar6 + uVar14;
      pbVar12 = pbVar7 + 1;
      iVar9 = (uint)pbVar6[1] + (uint)pbVar5[1] + (uint)pbVar7[1];
      *puVar4 = (char)(((iVar13 * 2 - uVar14) + iVar9) * iVar8 + 0x8000 + uVar14 * iVar11 >> 0x10);
      for (iVar1 = iVar3 * 8 + -2; puVar4 = puVar4 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
        bVar2 = *pbVar12;
        pbVar12 = pbVar12 + 1;
        iVar10 = (uint)pbVar6[2] + (uint)pbVar5[2] + (uint)*pbVar12;
        *puVar4 = (char)(((iVar13 - (uint)bVar2) + iVar10 + iVar9) * iVar8 + 0x8000 +
                         (uint)bVar2 * iVar11 >> 0x10);
        pbVar5 = pbVar5 + 1;
        pbVar6 = pbVar6 + 1;
        iVar13 = iVar9;
        iVar9 = iVar10;
      }
      *puVar4 = (char)(((iVar9 * 2 - (uint)*pbVar12) + iVar13) * iVar8 + 0x8000 +
                       (uint)*pbVar12 * iVar11 >> 0x10);
      local_c = local_c + 1;
      param_3 = param_3 + 1;
    } while (local_c < *(int *)(param_2 + 0xc));
  }
  return;
}

// FUN_008575b0 @ 0x008575b0 (SporeApp(V2).c:678080) [code_label, vcall_this, vcall_this_explicit]
void FUN_008575b0(int *param_1)
{
  extern uint LAB_00856ff0();
  extern uint LAB_008570e0();
  extern uint LAB_008576b4();
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iStack_4;
  
  bVar3 = true;
  puVar4 = (undefined4 *)(**(code **)param_1[1])((void *)(param_1 + 1), param_1,1,0x34);
  param_1[0x57] = (int)puVar4;
  *puVar4 = sys_gui;
  puVar4[1] = FUN_00856df0;
  puVar4[2] = 0;
  if (param_1[0x2d] != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x17;
    (**(code **)*param_1)(param_1);
  }
  iStack_4 = 0;
  if (0 < param_1[0xd]) {
    piVar5 = (int *)(param_1[0xf] + 0xc);
    puVar6 = puVar4 + 3;
    do {
      iVar1 = piVar5[-1];
      iVar2 = param_1[0x38];
      if ((iVar1 == iVar2) && (*piVar5 == param_1[0x39])) {
        if (param_1[0x2e] == 0) {
          *puVar6 = &LAB_00856ff0;
        }
        else {
          *puVar6 = FUN_00857430;
          puVar4[2] = 1;
        }
      }
      else if (iVar1 * 2 == iVar2) {
        if (*piVar5 == param_1[0x39]) {
          bVar3 = false;
          *puVar6 = FUN_00857040;
        }
        else {
          if ((iVar1 * 2 != iVar2) || (*piVar5 * 2 != param_1[0x39])) goto LAB_008576b4;
          if (param_1[0x2e] == 0) {
            *puVar6 = &LAB_008570e0;
          }
          else {
            *puVar6 = FUN_008571b0;
            puVar4[2] = 1;
          }
        }
      }
      else {
LAB_008576b4: ;
        if ((iVar2 % iVar1 == 0) && (param_1[0x39] % *piVar5 == 0)) {
          *puVar6 = FUN_00856e80;
          bVar3 = false;
        }
        else {
          *(undefined4 *)(*param_1 + 0x14) = 0x25;
          (**(code **)*param_1)(param_1);
        }
      }
      iStack_4 = iStack_4 + 1;
      puVar6 = puVar6 + 1;
      piVar5 = piVar5 + 0x15;
    } while (iStack_4 < param_1[0xd]);
  }
  if ((param_1[0x2e] != 0) && (!bVar3)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x62;
    (**(code **)(*param_1 + 4))(param_1,0);
  }
  return;
}

// FUN_00857730 @ 0x00857730 (SporeApp(V2).c:678158) [vcall_this_explicit]
void FUN_00857730(int *param_1, int param_2, int param_3)
{
  int iVar1;
  
  param_1[1] = 0;
  if (param_2 != 0x3d) {
    *(undefined4 *)(*param_1 + 0x14) = 10;
    *(undefined4 *)(*param_1 + 0x18) = 0x3d;
    *(int *)(*param_1 + 0x1c) = param_2;
    (**(code **)*param_1)(param_1);
  }
  if (param_3 != 0x5d8) {
    *(undefined4 *)(*param_1 + 0x14) = 0x13;
    *(undefined4 *)(*param_1 + 0x18) = 0x5d8;
    *(int *)(*param_1 + 0x1c) = param_3;
    (**(code **)*param_1)(param_1);
  }
  iVar1 = *param_1;
  memset(param_1,0,0x5d8);
  *param_1 = iVar1;
  param_1[3] = 1;
  FUN_008639f0(param_1);
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x31] = 0;
  param_1[0x2e] = 0;
  param_1[0x32] = 0;
  param_1[0x2f] = 0;
  param_1[0x33] = 0;
  param_1[0x30] = 0;
  param_1[0x34] = 0;
  FUN_0085cb40((int)param_1);
  FUN_0085a9a0((int)param_1);
  param_1[0x174] = 0;
  param_1[4] = 200;
  return;
}

// FUN_00857820 @ 0x00857820 (SporeApp(V2).c:678204) [vcall_this_explicit]
void FUN_00857820(int *param_1, int param_2, undefined4 param_3)
{
  if (param_2 == 0xfe) {
    *(undefined4 *)(param_1[0x16e] + 0xc) = param_3;
    return;
  }
  if (param_2 - 0xe0U < 0x10) {
    *(undefined4 *)(param_1[0x16e] + -0x370 + param_2 * 4) = param_3;
    return;
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x43;
  *(int *)(*param_1 + 0x18) = param_2;
  (**(code **)*param_1)(param_1);
  return;
}

// FUN_00857880 @ 0x00857880 (SporeApp(V2).c:678223) [ci_lift, regvars, vcall_this]
void FUN_00857880_ghidra(void)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *unaff_ESI;
  
  iVar1 = unaff_ESI[8];
  if (iVar1 == 1) {
    unaff_ESI[9] = 1;
    unaff_ESI[10] = 1;
  }
  else if (iVar1 == 3) {
    if (unaff_ESI[0x46] == 0) {
      if (unaff_ESI[0x49] == 0) {
        piVar2 = (int *)unaff_ESI[0x36];
        iVar1 = *piVar2;
        iVar3 = piVar2[0x15];
        iVar4 = piVar2[0x2a];
        if (iVar1 == 1) {
          if ((iVar3 == 2) && (iVar4 == 3)) {
            unaff_ESI[9] = 3;
            unaff_ESI[10] = 2;
            goto LAB_00857a07;
          }
        }
        else if (((iVar1 == 0x52) && (iVar3 == 0x47)) && (iVar4 == 0x42)) {
          unaff_ESI[9] = 2;
          unaff_ESI[10] = 2;
          goto LAB_00857a07;
        }
        iVar5 = *unaff_ESI;
        *(int *)(iVar5 + 0x18) = iVar1;
        *(int *)(iVar5 + 0x1c) = iVar3;
        *(int *)(iVar5 + 0x20) = iVar4;
        *(undefined4 *)(*unaff_ESI + 0x14) = 0x6b;
        (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
        unaff_ESI[9] = 3;
        unaff_ESI[10] = 2;
        goto LAB_00857a07;
      }
      if ((char)unaff_ESI[0x4a] == '\0') {
        unaff_ESI[9] = 2;
        unaff_ESI[10] = 2;
        goto LAB_00857a07;
      }
      if ((char)unaff_ESI[0x4a] != '\x01') {
        *(undefined4 *)(*unaff_ESI + 0x14) = 0x6e;
        *(uint *)(*unaff_ESI + 0x18) = (uint)*(byte *)(unaff_ESI + 0x4a);
        (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
        unaff_ESI[9] = 3;
        unaff_ESI[10] = 2;
        goto LAB_00857a07;
      }
    }
    unaff_ESI[9] = 3;
    unaff_ESI[10] = 2;
  }
  else if (iVar1 == 4) {
    if ((unaff_ESI[0x49] == 0) || ((char)unaff_ESI[0x4a] == '\0')) {
      unaff_ESI[9] = 4;
      unaff_ESI[10] = 4;
    }
    else {
      if ((char)unaff_ESI[0x4a] != '\x02') {
        *(undefined4 *)(*unaff_ESI + 0x14) = 0x6e;
        *(uint *)(*unaff_ESI + 0x18) = (uint)*(byte *)(unaff_ESI + 0x4a);
        (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      }
      unaff_ESI[9] = 5;
      unaff_ESI[10] = 4;
    }
  }
  else {
    unaff_ESI[9] = 0;
    unaff_ESI[10] = 0;
  }
LAB_00857a07: ;
  unaff_ESI[0x10] = 0;
  unaff_ESI[0xe] = 0;
  unaff_ESI[0xf] = 0x3ff00000;
  unaff_ESI[0x11] = 0;
  unaff_ESI[0x12] = 0;
  unaff_ESI[0x15] = 0;
  unaff_ESI[0x22] = 0;
  unaff_ESI[0x19] = 0;
  unaff_ESI[0x1a] = 0;
  unaff_ESI[0x1b] = 0;
  unaff_ESI[0xb] = 1;
  unaff_ESI[0xc] = 1;
  unaff_ESI[0x13] = 1;
  unaff_ESI[0x14] = 1;
  unaff_ESI[0x17] = 1;
  unaff_ESI[0x16] = 2;
  unaff_ESI[0x18] = 0x100;
  return;
}

// jpeg_input_complete @ 0x00857a50 (SporeApp(V2).c:678326) [ci_lift, vcall_this, vcall_this_explicit]
int jpeg_input_complete_ghidra(int *param_1)
{
  int iVar1;
  
  iVar1 = 0;
  switch(param_1[4]) {
  case 200: ;
    (**(code **)(param_1[0x16d] + 4))((void *)(param_1 + 0x16d), param_1);
    (**(code **)(param_1[5] + 8))((void *)(param_1 + 5), param_1);
    param_1[4] = 0xc9;
  case 0xc9: ;
    iVar1 = (**(code **)param_1[0x16d])((void *)(param_1 + 0x16d), param_1);
    if (iVar1 == 1) {
      FUN_00857880();
      param_1[4] = 0xca;
      return 1;
    }
    break;
  case 0xca: ;
    return 1;
  case 0xcb: ;
  case 0xcc: ;
  case 0xcd: ;
  case 0xce: ;
  case 0xcf: ;
  case 0xd0: ;
  case 0xd2: ;
    iVar1 = (**(code **)param_1[0x16d])((void *)(param_1 + 0x16d), param_1);
    return iVar1;
  default: ;
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  return iVar1;
}

// FUN_00857b20 @ 0x00857b20 (SporeApp(V2).c:678366) [vcall_this, vcall_this_explicit]
undefined4 FUN_00857b20(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[4];
  if (((iVar1 == 0xcd) || (iVar1 == 0xce)) && (param_1[0x10] == 0)) {
    if ((uint)param_1[0x23] < (uint)param_1[0x1d]) {
      *(undefined4 *)(*param_1 + 0x14) = 0x42;
      (**(code **)*param_1)(param_1);
    }
    (**(code **)(param_1[0x169] + 4))((void *)(param_1 + 0x169), param_1);
    param_1[4] = 0xd2;
  }
  else if (iVar1 == 0xcf) {
    param_1[4] = 0xd2;
  }
  else if (iVar1 != 0xd2) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  iVar1 = *(int *)(param_1[0x16d] + 0x14);
  while( true ) {
    if (iVar1 != 0) {
      (**(code **)(param_1[5] + 0x18))((void *)(param_1 + 5), param_1);
      jpeg_abort_5c96c0((int)param_1);
      return 1;
    }
    iVar1 = (**(code **)param_1[0x16d])((void *)(param_1 + 0x16d), param_1);
    if (iVar1 == 0) break;
    iVar1 = *(int *)(param_1[0x16d] + 0x14);
  }
  return 0;
}

// FUN_00857bf0 @ 0x00857bf0 (SporeApp(V2).c:678404) [vcall_this_explicit]
int FUN_00857bf0(int *param_1, int param_2)
{
  int iVar1;
  
  if ((param_1[4] != 200) && (param_1[4] != 0xc9)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  iVar1 = jpeg_input_complete(param_1);
  if (param_1[0x174] == 0) {
    FUN_008552d0((int)param_1);
  }
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      if (param_2 != 0) {
        *(undefined4 *)(*param_1 + 0x14) = 0x32;
        (**(code **)*param_1)(param_1);
      }
      jpeg_abort_5c96c0((int)param_1);
      return 2;
    }
    return iVar1;
  }
  return 1;
}

// FUN_00857c90 @ 0x00857c90 (SporeApp(V2).c:678434) [ci_lift, regvars, vcall_this]
undefined4 FUN_00857c90_ghidra(void)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x10) != 0xcc) {
    (*(code *)**(undefined4 **)(unaff_ESI + 0x5a4))((void *)(unaff_ESI + 0x5a4));
    *(undefined4 *)(unaff_ESI + 0x8c) = 0;
    *(undefined4 *)(unaff_ESI + 0x10) = 0xcc;
  }
  if (*(int *)(*(int *)(unaff_ESI + 0x5a4) + 8) != 0) {
    puVar1 = (uint *)(unaff_ESI + 0x8c);
    do {
      uVar3 = *puVar1;
      if (uVar3 < *(uint *)(unaff_ESI + 0x74)) {
        do {
          if (*(int *)(unaff_ESI + 8) != 0) {
            *(uint *)(*(int *)(unaff_ESI + 8) + 4) = uVar3;
            *(undefined4 *)(*(int *)(unaff_ESI + 8) + 8) = *(undefined4 *)(unaff_ESI + 0x74);
            (*(code *)**(undefined4 **)(unaff_ESI + 8))((void *)(unaff_ESI + 8));
          }
          uVar2 = *puVar1;
          (**(code **)(*(int *)(unaff_ESI + 0x5a8) + 4))((void *)(unaff_ESI + 0x5a8));
          uVar3 = *puVar1;
          if (uVar3 == uVar2) {
            return 0;
          }
        } while (uVar3 < *(uint *)(unaff_ESI + 0x74));
      }
      (**(code **)(*(int *)(unaff_ESI + 0x5a4) + 4))((void *)(unaff_ESI + 0x5a4));
      (*(code *)**(undefined4 **)(unaff_ESI + 0x5a4))((void *)(unaff_ESI + 0x5a4));
      *puVar1 = 0;
    } while (*(int *)(*(int *)(unaff_ESI + 0x5a4) + 8) != 0);
  }
  *(uint *)(unaff_ESI + 0x10) = (*(int *)(unaff_ESI + 0x44) != 0) + 0xcd;
  return 1;
}

// jpeg_read_scanlines_5d5b80 @ 0x00857d70 (SporeApp(V2).c:678477) [vcall_this, vcall_this_explicit]
int jpeg_read_scanlines_5d5b80(int *param_1, undefined4 param_2, undefined4 param_3)
{
  int *piVar1;
  
  piVar1 = param_1;
  if (param_1[4] != 0xcd) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  if ((uint)piVar1[0x1d] <= (uint)piVar1[0x23]) {
    *(undefined4 *)(*piVar1 + 0x14) = 0x77;
    (**(code **)(*piVar1 + 4))(piVar1,0xffffffff);
    return 0;
  }
  if (piVar1[2] != 0) {
    *(int *)(piVar1[2] + 4) = piVar1[0x23];
    *(int *)(piVar1[2] + 8) = piVar1[0x1d];
    (**(code **)piVar1[2])((void *)(piVar1 + 2), piVar1);
  }
  param_1 = (int *)0x0;
  (**(code **)(piVar1[0x16a] + 4))((void *)(piVar1 + 0x16a), piVar1,param_2,&param_1,param_3);
  piVar1[0x23] = piVar1[0x23] + (int)param_1;
  return (int)param_1;
}

// FUN_00857e10 @ 0x00857e10 (SporeApp(V2).c:678506) [ci_lift, vcall_this, vcall_this_explicit]
undefined4 FUN_00857e10_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1[4] == 0xca) {
    FUN_0085d290((int)param_1);
    if (param_1[0x10] != 0) {
      param_1[4] = 0xcf;
      return 1;
    }
    param_1[4] = 0xcb;
  }
  if (param_1[4] == 0xcb) {
    if (*(int *)(param_1[0x16d] + 0x10) != 0) {
      while( true ) {
        if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
          (**(code **)param_1[2])((void *)(param_1 + 2), param_1);
        }
        iVar2 = (**(code **)param_1[0x16d])((void *)(param_1 + 0x16d), param_1);
        if (iVar2 == 0) {
          return 0;
        }
        if (iVar2 == 2) break;
        if ((param_1[2] != 0) && ((iVar2 == 3 || (iVar2 == 1)))) {
          piVar1 = (int *)(param_1[2] + 4);
          *piVar1 = *piVar1 + 1;
          iVar2 = param_1[2];
          if (*(int *)(iVar2 + 8) <= *(int *)(iVar2 + 4)) {
            *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + param_1[0x150];
          }
        }
      }
    }
    param_1[0x26] = param_1[0x24];
    uVar3 = FUN_00857c90();
    return uVar3;
  }
  if (param_1[4] != 0xcc) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  uVar3 = FUN_00857c90();
  return uVar3;
}

// FUN_00857fb0 @ 0x00857fb0 (SporeApp(V2).c:678557) [code_label, vcall_this]
void FUN_00857fb0(int param_1, undefined4 param_2)
{
  extern uint LAB_00857ef0();
  extern uint LAB_00857f20();
  extern uint LAB_00857f70();
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), param_1,0,0x1c);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  *(undefined1 **)(iVar1 + 8) = &LAB_00857ef0;
  *(undefined1 **)(iVar1 + 0xc) = &LAB_00857f20;
  *(undefined1 **)(iVar1 + 0x10) = &LAB_00857f70;
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  return;
}

// FUN_00858000 @ 0x00858000 (SporeApp(V2).c:678577) [vcall_this_explicit]
undefined4 FUN_00858000(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)param_1[5];
  iVar2 = gseek_12((int *)puVar1[7],puVar1[8],0x1000);
  if (iVar2 == 0) {
    if (puVar1[9] != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x29;
      (**(code **)*param_1)(param_1);
    }
    *(undefined4 *)(*param_1 + 0x14) = 0x74;
    (**(code **)(*param_1 + 4))(param_1,0xffffffff);
    *(undefined1 *)puVar1[8] = 0xff;
    *(undefined1 *)(puVar1[8] + 1) = 0xd9;
    iVar2 = 2;
  }
  puVar1[1] = iVar2;
  *puVar1 = puVar1[8];
  puVar1[9] = 0;
  return 1;
}

// FUN_00858080 @ 0x00858080 (SporeApp(V2).c:678604)
void FUN_00858080(int *param_1, int param_2)
{
  int *piVar1;
  
  piVar1 = (int *)param_1[5];
  if (0 < param_2) {
    if (piVar1[1] < param_2) {
      do {
        param_2 = param_2 - piVar1[1];
        FUN_00858000(param_1);
      } while (piVar1[1] < param_2);
    }
    *piVar1 = *piVar1 + param_2;
    piVar1[1] = piVar1[1] - param_2;
  }
  return;
}

// FUN_008580c0 @ 0x008580c0 (SporeApp(V2).c:678625) [code_label, vcall_this]
void FUN_008580c0(int param_1, undefined4 param_2)
{
  extern uint LAB_00857ff0();
  extern uint LAB_0085c9f0();
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar2 = (*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), param_1,0,0x28);
    *(int *)(param_1 + 0x14) = iVar2;
    uVar3 = (*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), param_1,0,0x1000);
    *(undefined4 *)(iVar2 + 0x20) = uVar3;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x14);
  puVar1[2] = &LAB_00857ff0;
  puVar1[3] = FUN_00858000;
  puVar1[4] = FUN_00858080;
  puVar1[5] = &LAB_0085c9f0;
  puVar1[6] = sys_gui;
  puVar1[7] = param_2;
  puVar1[1] = 0;
  *puVar1 = 0;
  return;
}

// decompress_onepass @ 0x00858190 (SporeApp(V2).c:678652) [vcall_this]
undefined4 decompress_onepass(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iStack_2c;
  int *piStack_28;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  iVar1 = *(int *)(param_1 + 0x540);
  iVar2 = *(int *)(param_1 + 0x5ac);
  iVar8 = *(int *)(iVar2 + 0x18);
  uVar9 = *(int *)(param_1 + 0x55c) - 1;
  if (iVar8 < *(int *)(iVar2 + 0x1c)) {
    do {
      for (uVar14 = *(uint *)(iVar2 + 0x14); uVar14 <= uVar9; uVar14 = uVar14 + 1) {
        FUN_008668f0(*(void **)(iVar2 + 0x20),*(int *)(param_1 + 0x564) << 7);
        iVar6 = (**(code **)(*(int *)(param_1 + 0x5bc) + 4))((void *)(param_1 + 0x5bc), param_1,iVar2 + 0x20);
        if (iVar6 == 0) {
          *(uint *)(iVar2 + 0x14) = uVar14;
          *(int *)(iVar2 + 0x18) = iVar8;
          return 0;
        }
        iVar6 = 0;
        iStack_2c = 0;
        iStack_14 = 0;
        if (0 < *(int *)(param_1 + 0x548)) {
          piStack_28 = (int *)(param_1 + 0x54c);
          do {
            iVar3 = *piStack_28;
            if (*(int *)(iVar3 + 0x30) == 0) {
              iVar6 = iVar6 + *(int *)(iVar3 + 0x3c);
              iStack_2c = iVar6;
            }
            else {
              pcVar4 = *(code **)(*(int *)(param_1 + 0x5c0) + 4 + *(int *)(iVar3 + 4) * 4);
              if (uVar14 < uVar9) {
                iVar7 = *(int *)(iVar3 + 0x34);
              }
              else {
                iVar7 = *(int *)(iVar3 + 0x44);
              }
              iVar12 = *(int *)(param_2 + iStack_14 * 4) + *(int *)(iVar3 + 0x24) * iVar8 * 4;
              iVar5 = *(int *)(iVar3 + 0x40);
              iStack_18 = 0;
              if (0 < *(int *)(iVar3 + 0x38)) {
                do {
                  if (((*(uint *)(param_1 + 0x94) < iVar1 - 1U) ||
                      (iVar8 + iStack_18 < *(int *)(iVar3 + 0x48))) && (0 < iVar7)) {
                    puVar11 = (undefined4 *)(iVar2 + 0x20 + iVar6 * 4);
                    iVar13 = iVar5 * uVar14;
                    iStack_1c = iVar7;
                    do {
                      (*pcVar4)(param_1,iVar3,*puVar11,iVar12,iVar13);
                      iVar13 = iVar13 + *(int *)(iVar3 + 0x24);
                      puVar11 = puVar11 + 1;
                      iStack_1c = iStack_1c + -1;
                      iVar6 = iStack_2c;
                    } while (iStack_1c != 0);
                  }
                  iVar6 = iVar6 + *(int *)(iVar3 + 0x34);
                  iStack_18 = iStack_18 + 1;
                  iVar12 = iVar12 + *(int *)(iVar3 + 0x24) * 4;
                  iStack_2c = iVar6;
                } while (iStack_18 < *(int *)(iVar3 + 0x38));
              }
            }
            piStack_28 = piStack_28 + 1;
            iStack_14 = iStack_14 + 1;
          } while (iStack_14 < *(int *)(param_1 + 0x548));
        }
      }
      iVar8 = iVar8 + 1;
      *(undefined4 *)(iVar2 + 0x14) = 0;
    } while (iVar8 < *(int *)(iVar2 + 0x1c));
  }
  *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
  *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
  if (*(uint *)(param_1 + 0x94) < *(uint *)(param_1 + 0x540)) {
    iVar1 = *(int *)(param_1 + 0x5ac);
    if (1 < *(int *)(param_1 + 0x548)) {
      *(undefined4 *)(iVar1 + 0x1c) = 1;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      return 3;
    }
    if (*(uint *)(param_1 + 0x94) < *(uint *)(param_1 + 0x540) - 1) {
      uVar10 = *(undefined4 *)(*(int *)(param_1 + 0x54c) + 0xc);
    }
    else {
      uVar10 = *(undefined4 *)(*(int *)(param_1 + 0x54c) + 0x48);
    }
    *(undefined4 *)(iVar1 + 0x1c) = uVar10;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    return 3;
  }
  (**(code **)(*(int *)(param_1 + 0x5b4) + 0xc))((void *)(param_1 + 0x5b4), param_1);
  return 4;
}

// FUN_00858410 @ 0x00858410 (SporeApp(V2).c:678769) [frame, vcall_this]
undefined4 FUN_00858410(int param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define aiStack_10 GHIDRA_FARR(int, [4], 0x10)
  
  iVar1 = *(int *)(param_1 + 0x5ac);
  iVar10 = 0;
  if (0 < *(int *)(param_1 + 0x548)) {
    local_2c = (int *)(param_1 + 0x54c);
    do {
      iVar3 = *(int *)(*local_2c + 0xc);
      iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                        ((void *)(param_1 + 4), param_1,*(undefined4 *)(iVar1 + 0x48 + *(int *)(*local_2c + 4) * 4),
                         *(int *)(param_1 + 0x94) * iVar3,iVar3,1);
      local_2c = local_2c + 1;
      aiStack_10[iVar10] = iVar3;
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)(param_1 + 0x548));
  }
  iVar10 = *(int *)(iVar1 + 0x18);
  if (iVar10 < *(int *)(iVar1 + 0x1c)) {
    do {
      local_2c = *(int **)(iVar1 + 0x14);
      if (local_2c < *(uint *)(param_1 + 0x55c)) {
        do {
          iVar3 = 0;
          local_20 = 0;
          if (0 < *(int *)(param_1 + 0x548)) {
            local_28 = (int *)(param_1 + 0x54c);
            do {
              iVar2 = *local_28;
              iVar6 = *(int *)(iVar2 + 0x34);
              iVar4 = iVar6 * (int)local_2c;
              iStack_24 = 0;
              if (0 < *(int *)(iVar2 + 0x38)) {
                piVar9 = (int *)(aiStack_10[local_20] + iVar10 * 4);
                do {
                  iVar5 = *piVar9 + iVar4 * 0x80;
                  iVar8 = 0;
                  if (0 < iVar6) {
                    piVar11 = (int *)(iVar1 + 0x20 + iVar3 * 4);
                    do {
                      *piVar11 = iVar5;
                      iVar6 = *(int *)(iVar2 + 0x34);
                      iVar8 = iVar8 + 1;
                      iVar3 = iVar3 + 1;
                      piVar11 = piVar11 + 1;
                      iVar5 = iVar5 + 0x80;
                    } while (iVar8 < iVar6);
                  }
                  iStack_24 = iStack_24 + 1;
                  piVar9 = piVar9 + 1;
                } while (iStack_24 < *(int *)(iVar2 + 0x38));
              }
              local_28 = local_28 + 1;
              local_20 = local_20 + 1;
            } while (local_20 < *(int *)(param_1 + 0x548));
          }
          iVar3 = (**(code **)(*(int *)(param_1 + 0x5bc) + 4))((void *)(param_1 + 0x5bc), param_1,iVar1 + 0x20);
          if (iVar3 == 0) {
            *(int *)(iVar1 + 0x18) = iVar10;
            *(int **)(iVar1 + 0x14) = local_2c;
            return 0;
          }
          local_2c = (int *)((int)local_2c + 1);
        } while (local_2c < *(uint *)(param_1 + 0x55c));
      }
      iVar10 = iVar10 + 1;
      *(undefined4 *)(iVar1 + 0x14) = 0;
    } while (iVar10 < *(int *)(iVar1 + 0x1c));
  }
  *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
  if (*(uint *)(param_1 + 0x540) <= *(uint *)(param_1 + 0x94)) {
    (**(code **)(*(int *)(param_1 + 0x5b4) + 0xc))((void *)(param_1 + 0x5b4), param_1);
    return 4;
  }
  iVar1 = *(int *)(param_1 + 0x5ac);
  if (*(int *)(param_1 + 0x548) < 2) {
    if (*(uint *)(param_1 + 0x94) < *(uint *)(param_1 + 0x540) - 1) {
      uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x54c) + 0xc);
    }
    else {
      uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x54c) + 0x48);
    }
    *(undefined4 *)(iVar1 + 0x1c) = uVar7;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    return 3;
  }
  *(undefined4 *)(iVar1 + 0x1c) = 1;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  return 3;
}
#undef local_2c
#undef local_28
#undef iStack_24
#undef local_20
#undef aiStack_10

// FUN_00858630 @ 0x00858630 (SporeApp(V2).c:678881) [vcall_this]
int FUN_00858630(int param_1, int param_2)
{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  iVar1 = *(int *)(param_1 + 0x540);
  iVar4 = *(int *)(param_1 + 0x5ac);
  while ((*(int *)(param_1 + 0x90) < *(int *)(param_1 + 0x98) ||
         ((*(int *)(param_1 + 0x90) == *(int *)(param_1 + 0x98) &&
          (*(uint *)(param_1 + 0x94) <= *(uint *)(param_1 + 0x9c)))))) {
    iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x5b4))((void *)(param_1 + 0x5b4), param_1);
    if (iVar3 == 0) {
      return 0;
    }
  }
  iVar3 = *(int *)(param_1 + 0xd8);
  iStack_14 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    puVar7 = (undefined4 *)(iVar4 + 0x48);
    do {
      if (*(int *)(iVar3 + 0x30) != 0) {
        iVar4 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                          ((void *)(param_1 + 4), param_1,*puVar7,*(int *)(param_1 + 0x9c) * *(int *)(iVar3 + 0xc),
                           *(int *)(iVar3 + 0xc),0);
        if (*(uint *)(param_1 + 0x9c) < iVar1 - 1U) {
          uStack_20 = *(uint *)(iVar3 + 0xc);
        }
        else {
          uStack_20 = *(uint *)(iVar3 + 0x20) % *(uint *)(iVar3 + 0xc);
          if (uStack_20 == 0) {
            uStack_20 = *(uint *)(iVar3 + 0xc);
          }
        }
        pcVar2 = *(code **)(*(int *)(param_1 + 0x5c0) + 4 + iStack_14 * 4);
        iStack_1c = *(int *)(param_2 + iStack_14 * 4);
        iStack_18 = 0;
        if (0 < (int)uStack_20) {
          uVar5 = *(uint *)(iVar3 + 0x1c);
          do {
            iVar6 = *(int *)(iVar4 + iStack_18 * 4);
            iVar9 = 0;
            uVar8 = 0;
            if (uVar5 != 0) {
              do {
                (*pcVar2)(param_1,iVar3,iVar6,iStack_1c,iVar9);
                uVar5 = *(uint *)(iVar3 + 0x1c);
                iVar9 = iVar9 + *(int *)(iVar3 + 0x24);
                uVar8 = uVar8 + 1;
                iVar6 = iVar6 + 0x80;
              } while (uVar8 < uVar5);
            }
            iStack_18 = iStack_18 + 1;
            iStack_1c = iStack_1c + *(int *)(iVar3 + 0x24) * 4;
          } while (iStack_18 < (int)uStack_20);
        }
      }
      iStack_14 = iStack_14 + 1;
      puVar7 = puVar7 + 1;
      iVar3 = iVar3 + 0x54;
    } while (iStack_14 < *(int *)(param_1 + 0x20));
  }
  *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
  return 4 - (uint)(*(uint *)(param_1 + 0x9c) < *(uint *)(param_1 + 0x540));
}

// FUN_008587c0 @ 0x008587c0 (SporeApp(V2).c:678960) [ci_lift, regvars, vcall_this]
undefined4 FUN_008587c0_ghidra(void)
{
  short *psVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_EDI;
  undefined4 local_8;
  
  iVar5 = *(int *)(unaff_EDI + 0x5ac);
  local_8 = 0;
  if ((*(int *)(unaff_EDI + 0xdc) == 0) || (*(int *)(unaff_EDI + 0xa0) == 0)) {
    return 0;
  }
  if (*(int *)(iVar5 + 0x70) == 0) {
    uVar2 = (*(code *)**(undefined4 **)(unaff_EDI + 4))((void *)(unaff_EDI + 4));
    *(undefined4 *)(iVar5 + 0x70) = uVar2;
  }
  iVar5 = *(int *)(iVar5 + 0x70);
  iVar7 = 0;
  if (0 < *(int *)(unaff_EDI + 0x20)) {
    iVar6 = 0;
    puVar3 = (undefined4 *)(*(int *)(unaff_EDI + 0xd8) + 0x4c);
    do {
      psVar1 = (short *)*puVar3;
      if (((((psVar1 == (short *)0x0) || (*psVar1 == 0)) || (psVar1[1] == 0)) ||
          ((psVar1[8] == 0 || (psVar1[0x10] == 0)))) ||
         ((psVar1[9] == 0 ||
          ((psVar1[2] == 0 || (piVar4 = (int *)(*(int *)(unaff_EDI + 0xa0) + iVar6), *piVar4 < 0))))
         )) {
        return 0;
      }
      *(int *)(iVar5 + 4) = piVar4[1];
      if (piVar4[1] != 0) {
        local_8 = 1;
      }
      *(int *)(iVar5 + 8) = piVar4[2];
      if (piVar4[2] != 0) {
        local_8 = 1;
      }
      *(int *)(iVar5 + 0xc) = piVar4[3];
      if (piVar4[3] != 0) {
        local_8 = 1;
      }
      *(int *)(iVar5 + 0x10) = piVar4[4];
      if (piVar4[4] != 0) {
        local_8 = 1;
      }
      *(int *)(iVar5 + 0x14) = piVar4[5];
      if (piVar4[5] != 0) {
        local_8 = 1;
      }
      iVar7 = iVar7 + 1;
      puVar3 = puVar3 + 0x15;
      iVar5 = iVar5 + 0x18;
      iVar6 = iVar6 + 0x100;
    } while (iVar7 < *(int *)(unaff_EDI + 0x20));
  }
  return local_8;
}

// FUN_00858f80 @ 0x00858f80 (SporeApp(V2).c:679027) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_00858f80_ghidra(int param_1, undefined4 *param_2)
{
  extern uint LAB_00858130();
  extern uint LAB_00858f30();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  
  iVar7 = param_1;
  puVar3 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), param_1,1,0x74);
  *(undefined4 **)(param_1 + 0x5ac) = puVar3;
  *puVar3 = &LAB_00858130;
  puVar3[2] = &LAB_00858f30;
  puVar3[0x1c] = 0;
  if (param_2 != (undefined4 *)0x0) {
    piVar9 = (int *)(param_1 + 0x20);
    piVar1 = (int *)(param_1 + 0xd8);
    param_1 = 0;
    if (0 < *piVar9) {
      param_2 = puVar3 + 0x12;
      piVar9 = (int *)(*piVar1 + 0xc);
      do {
        iVar4 = *piVar9;
        iVar8 = iVar4;
        if (*(int *)(iVar7 + 0xdc) != 0) {
          iVar8 = iVar4 * 3;
        }
        iVar2 = *(int *)(iVar7 + 4);
        iVar4 = FUN_00866860(piVar9[5],iVar4);
        iVar5 = FUN_00866860(piVar9[4],piVar9[-1]);
        uVar6 = (**(code **)(iVar2 + 0x14))(iVar7,1,1,iVar5,iVar4,iVar8);
        *param_2 = uVar6;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        piVar9 = piVar9 + 0x15;
      } while (param_1 < *(int *)(iVar7 + 0x20));
    }
    puVar3[1] = FUN_00858410;
    puVar3[3] = FUN_00858630;
    puVar3[4] = puVar3 + 0x12;
    return;
  }
  iVar7 = (**(code **)(*(int *)(param_1 + 4) + 4))((void *)(param_1 + 4), param_1,1,0x500);
  puVar3[9] = iVar7 + 0x80;
  puVar3[10] = iVar7 + 0x100;
  puVar3[0xb] = iVar7 + 0x180;
  puVar3[0xc] = iVar7 + 0x200;
  puVar3[0xd] = iVar7 + 0x280;
  puVar3[0xe] = iVar7 + 0x300;
  puVar3[8] = iVar7;
  puVar3[0xf] = iVar7 + 0x380;
  puVar3[0x10] = iVar7 + 0x400;
  puVar3[0x11] = iVar7 + 0x480;
  puVar3[4] = 0;
  puVar3[1] = FUN_00e31100;
  puVar3[3] = decompress_onepass;
  return;
}

// FUN_008590d0 @ 0x008590d0 (SporeApp(V2).c:679093) [ci_lift, code_label, regvars, vcall_this]
void FUN_008590d0_ghidra(void)
{
  extern uint LAB_005b6900();
  int iVar1;
  int in_EAX;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puStack_4;
  
  iVar1 = *(int *)(in_EAX + 0x5c8);
  uVar2 = (*(code *)**(undefined4 **)(in_EAX + 4))((void *)(in_EAX + 4));
  *(undefined4 *)(iVar1 + 8) = uVar2;
  uVar2 = (*(code *)**(undefined4 **)(in_EAX + 4))((void *)(in_EAX + 4));
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  uVar2 = (*(code *)**(undefined4 **)(in_EAX + 4))((void *)(in_EAX + 4));
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  uVar2 = (*(code *)**(undefined4 **)(in_EAX + 4))((void *)(in_EAX + 4));
  *(undefined4 *)(iVar1 + 0x14) = uVar2;
  iVar3 = 0;
  puStack_4 = &LAB_005b6900;
  iVar6 = -0xe25100;
  iVar5 = -0xb2f480;
  iVar4 = 0x2c8d00;
  do {
    *(int *)(iVar3 + *(int *)(iVar1 + 8)) = iVar5 >> 0x10;
    *(int *)(iVar3 + *(int *)(iVar1 + 0xc)) = iVar6 >> 0x10;
    *(undefined1 **)(iVar3 + *(int *)(iVar1 + 0x10)) = puStack_4;
    *(int *)(iVar3 + *(int *)(iVar1 + 0x14)) = iVar4;
    puStack_4 = puStack_4 + -0xb6d2;
    iVar4 = iVar4 + -0x581a;
    iVar5 = iVar5 + 0x166e9;
    iVar6 = iVar6 + 0x1c5a2;
    iVar3 = iVar3 + 4;
  } while (-0x2b34e7 < iVar4);
  return;
}

// FUN_008591a0 @ 0x008591a0 (SporeApp(V2).c:679135)
void FUN_008591a0(int param_1, int *param_2, int param_3, undefined4 *param_4, int param_5)
{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  
  param_5 = param_5 + -1;
  iVar5 = *(int *)(param_1 + 0x5c8);
  iVar6 = *(int *)(param_1 + 0x544);
  iVar7 = *(int *)(param_1 + 0x70);
  iVar8 = *(int *)(iVar5 + 8);
  iVar9 = *(int *)(iVar5 + 0xc);
  iVar10 = *(int *)(iVar5 + 0x10);
  iVar5 = *(int *)(iVar5 + 0x14);
  if (-1 < param_5) {
    iVar16 = param_3 * 4;
    do {
      piVar1 = (int *)(iVar16 + *param_2);
      pbVar11 = *(byte **)(iVar16 + param_2[1]);
      piVar2 = (int *)(iVar16 + param_2[2]);
      puVar12 = (undefined1 *)*param_4;
      iVar16 = iVar16 + 4;
      param_4 = param_4 + 1;
      if (iVar7 != 0) {
        iVar14 = *piVar1 - (int)pbVar11;
        iVar13 = *piVar2 - (int)pbVar11;
        param_1 = iVar7;
        do {
          bVar3 = pbVar11[iVar13];
          uVar15 = (uint)pbVar11[iVar14];
          bVar4 = *pbVar11;
          *puVar12 = *(undefined1 *)(*(int *)(iVar8 + (uint)bVar3 * 4) + uVar15 + iVar6);
          puVar12[1] = *(undefined1 *)
                        ((*(int *)(iVar5 + (uint)bVar4 * 4) + *(int *)(iVar10 + (uint)bVar3 * 4) >>
                         0x10) + uVar15 + iVar6);
          puVar12[2] = *(undefined1 *)(*(int *)(iVar9 + (uint)bVar4 * 4) + uVar15 + iVar6);
          puVar12 = puVar12 + 3;
          pbVar11 = pbVar11 + 1;
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
      param_5 = param_5 + -1;
    } while (-1 < param_5);
  }
  return;
}

// ycck_cmyk_convert @ 0x00859380 (SporeApp(V2).c:679198)
void ycck_cmyk_convert(int param_1, int *param_2, int param_3, undefined4 *param_4, int param_5)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  
  param_5 = param_5 + -1;
  iVar6 = *(int *)(param_1 + 0x70);
  iVar7 = *(int *)(param_1 + 0x5c8);
  iVar8 = *(int *)(param_1 + 0x544);
  iVar9 = *(int *)(iVar7 + 8);
  iVar10 = *(int *)(iVar7 + 0xc);
  iVar11 = *(int *)(iVar7 + 0x10);
  iVar7 = *(int *)(iVar7 + 0x14);
  if (-1 < param_5) {
    iVar15 = param_3 * 4;
    do {
      piVar1 = (int *)(iVar15 + *param_2);
      piVar2 = (int *)(iVar15 + param_2[2]);
      pbVar12 = *(byte **)(iVar15 + param_2[1]);
      piVar3 = (int *)(iVar15 + param_2[3]);
      puVar13 = (undefined1 *)*param_4;
      param_4 = param_4 + 1;
      iVar15 = iVar15 + 4;
      if (iVar6 != 0) {
        iVar16 = *piVar1 - (int)pbVar12;
        iVar14 = *piVar2 - (int)pbVar12;
        iVar18 = *piVar3 - (int)pbVar12;
        param_1 = iVar6;
        do {
          bVar4 = pbVar12[iVar14];
          uVar17 = (uint)pbVar12[iVar16];
          bVar5 = *pbVar12;
          *puVar13 = *(undefined1 *)(((iVar8 - *(int *)(iVar9 + (uint)bVar4 * 4)) - uVar17) + 0xff);
          puVar13[1] = *(undefined1 *)
                        (((iVar8 - (*(int *)(iVar7 + (uint)bVar5 * 4) +
                                    *(int *)(iVar11 + (uint)bVar4 * 4) >> 0x10)) - uVar17) + 0xff);
          puVar13[2] = *(undefined1 *)
                        (((iVar8 - *(int *)(iVar10 + (uint)bVar5 * 4)) - uVar17) + 0xff);
          puVar13[3] = pbVar12[iVar18];
          pbVar12 = pbVar12 + 1;
          param_1 = param_1 + -1;
          puVar13 = puVar13 + 4;
        } while (param_1 != 0);
      }
      param_5 = param_5 + -1;
    } while (-1 < param_5);
  }
  return;
}

// FUN_008594d0 @ 0x008594d0 (SporeApp(V2).c:679267) [code_label, vcall_this, vcall_this_explicit]
void FUN_008594d0(int *param_1)
{
  extern uint LAB_008592c0();
  extern uint LAB_00859350();
  extern uint LAB_00859521();
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])((void *)(param_1 + 1), param_1,1,0x18);
  param_1[0x172] = (int)puVar1;
  *puVar1 = sys_gui;
  switch(param_1[9]) {
  case 1: ;
    if (param_1[8] != 1) {
LAB_00859521: ;
      *(undefined4 *)(*param_1 + 0x14) = 8;
      (**(code **)*param_1)(param_1);
    }
    break;
  case 2: ;
  case 3: ;
    if (param_1[8] != 3) goto LAB_00859521;
    break;
  case 4: ;
  case 5: ;
    if (param_1[8] != 4) goto LAB_00859521;
    break;
  default: ;
    if (param_1[8] < 1) goto LAB_00859521;
  }
  iVar2 = param_1[10];
  if (iVar2 == 1) {
    param_1[0x1e] = 1;
    if ((param_1[9] == 1) || (param_1[9] == 3)) {
      puVar1[1] = &LAB_00859350;
      iVar2 = 1;
      if (1 < param_1[8]) {
        iVar3 = 0x54;
        do {
          *(undefined4 *)(iVar3 + 0x30 + param_1[0x36]) = 0;
          iVar2 = iVar2 + 1;
          iVar3 = iVar3 + 0x54;
        } while (iVar2 < param_1[8]);
      }
      goto LAB_00859628;
    }
  }
  else if (iVar2 == 2) {
    param_1[0x1e] = 3;
    if (param_1[9] == 3) {
      puVar1[1] = FUN_008591a0;
      FUN_008590d0();
      goto LAB_00859628;
    }
    if (param_1[9] == 2) {
      puVar1[1] = &LAB_008592c0;
      goto LAB_00859628;
    }
  }
  else if (iVar2 == 4) {
    param_1[0x1e] = 4;
    if (param_1[9] == 5) {
      puVar1[1] = ycck_cmyk_convert;
      FUN_008590d0();
      goto LAB_00859628;
    }
    if (param_1[9] == 4) {
      puVar1[1] = &LAB_008592c0;
      goto LAB_00859628;
    }
  }
  else if (iVar2 == param_1[9]) {
    param_1[0x1e] = param_1[8];
    puVar1[1] = &LAB_008592c0;
    goto LAB_00859628;
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x19;
  (**(code **)*param_1)(param_1);
LAB_00859628: ;
  if (param_1[0x15] == 0) {
    param_1[0x1f] = param_1[0x1e];
    return;
  }
  param_1[0x1f] = 1;
  return;
}

// FUN_00859660 @ 0x00859660 (SporeApp(V2).c:679355) [code_label, reloc_const, vcall_this_explicit]
void FUN_00859660(int *param_1)
{
  extern uint LAB_00861450();
  extern uint LAB_008618c0();
  extern uint LAB_00861ce0();
  extern uint LAB_00862210();
  extern uint LAB_00862d20();
  int iVar1;
  int iVar2;
  double *pdVar3;
  double *pdVar4;
  ushort *puVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  short *psVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  code *local_14;
  int local_10;
  int local_8;
  
  iVar10 = 0;
  local_10 = 0;
  local_14 = (code *)0x0;
  local_8 = 0;
  if (0 < param_1[8]) {
    piVar11 = (int *)(param_1[0x170] + 0x2c);
    puVar12 = (undefined4 *)(param_1[0x36] + 0x24);
    do {
      switch(*puVar12) {
      case 1: ;
        iVar10 = 0;
        local_14 = (code *)&LAB_00862d20;
        local_10 = 0;
        break;
      case 2: ;
        iVar10 = 0;
        local_14 = FUN_008628a0;
        local_10 = 0;
        break;
      default: ;
        *(undefined4 *)(*param_1 + 0x14) = 6;
        *(undefined4 *)(*param_1 + 0x18) = *puVar12;
        (**(code **)*param_1)(param_1);
        break;
      case 4: ;
        iVar10 = 0;
        local_14 = (code *)&LAB_00862210;
        local_10 = 0;
        break;
      case 8: ;
        iVar1 = param_1[0x12];
        if (iVar1 == 0) {
          iVar10 = 0;
          local_14 = (code *)&LAB_00861ce0;
          local_10 = 0;
        }
        else if (iVar1 == 1) {
          iVar10 = 1;
          local_14 = (code *)&LAB_008618c0;
          local_10 = 1;
        }
        else if (iVar1 == 2) {
          iVar10 = 2;
          local_14 = (code *)&LAB_00861450;
          local_10 = 2;
        }
        else {
          *(undefined4 *)(*param_1 + 0x14) = 0x2f;
          (**(code **)*param_1)(param_1);
        }
      }
      piVar11[-10] = (int)local_14;
      if (((puVar12[3] != 0) && (*piVar11 != iVar10)) && (iVar1 = puVar12[10], iVar1 != 0)) {
        *piVar11 = iVar10;
        if (iVar10 == 0) {
          iVar2 = puVar12[0xb];
          iVar6 = 0;
          do {
            *(uint *)(iVar2 + iVar6 * 4) = (uint)*(ushort *)(iVar1 + iVar6 * 2);
            iVar6 = iVar6 + 1;
          } while (iVar6 < 0x40);
        }
        else if (iVar10 == 1) {
          piVar7 = (int *)(puVar12[0xb] + 8);
          puVar5 = (ushort *)(iVar1 + 4);
          psVar9 = &DAT_0141d1ca;
          do {
            piVar7[-2] = (int)((int)psVar9[-1] * (uint)puVar5[-2] + 0x800) >> 0xc;
            piVar7[-1] = (int)((uint)puVar5[-1] * (int)*psVar9 + 0x800) >> 0xc;
            *piVar7 = (int)((int)*(short *)((int)&DAT_0141d1c8 + -iVar1 + (int)puVar5) *
                            (uint)*puVar5 + 0x800) >> 0xc;
            piVar7[1] = (int)((int)*(short *)((int)&DAT_0141d1ca + -iVar1 + (int)puVar5) *
                              (uint)puVar5[1] + 0x800) >> 0xc;
            psVar9 = psVar9 + 4;
            piVar7 = piVar7 + 4;
            puVar5 = puVar5 + 4;
            iVar10 = local_10;
          } while ((int)psVar9 < ((int)GIMG(0x141d24a)));
        }
        else if (iVar10 == 2) {
          pdVar3 = (double *)&DAT_0141d248;
          puVar5 = (ushort *)(iVar1 + 4);
          pfVar8 = (float *)(puVar12[0xb] + 8);
          do {
            pdVar4 = pdVar3 + 1;
            pfVar8[-2] = (float)puVar5[-2] * (float)*pdVar3;
            pfVar8[-1] = (float)puVar5[-1] * (float)*pdVar3 * 1.3870399;
            *pfVar8 = (float)*puVar5 * (float)*pdVar3 * 1.306563;
            pfVar8[1] = (float)puVar5[1] * (float)*pdVar3 * 1.1758755;
            pfVar8[2] = (float)puVar5[2] * (float)*pdVar3;
            pfVar8[3] = (float)puVar5[3] * (float)*pdVar3 * 0.78569496;
            pfVar8[4] = (float)puVar5[4] * (float)*pdVar3 * 0.5411961;
            pfVar8[5] = (float)puVar5[5] * (float)*pdVar3 * 0.27589938;
            pdVar3 = pdVar4;
            puVar5 = puVar5 + 8;
            pfVar8 = pfVar8 + 8;
          } while ((int)pdVar4 < ((int)GIMG(0x141d288)));
        }
        else {
          *(undefined4 *)(*param_1 + 0x14) = 0x2f;
          (**(code **)*param_1)(param_1);
        }
      }
      local_8 = local_8 + 1;
      piVar11 = piVar11 + 1;
      puVar12 = puVar12 + 0x15;
    } while (local_8 < param_1[8]);
  }
  return;
}

// FUN_00859980 @ 0x00859980 (SporeApp(V2).c:679487) [vcall_this]
void FUN_00859980(int param_1)
{
  undefined4 *puVar1;
  void *_Dst;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), param_1,1,0x54);
  *(undefined4 **)(param_1 + 0x5c0) = puVar1;
  *puVar1 = FUN_00859660;
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0xd8) + 0x50);
    puVar1 = puVar1 + 0xb;
    do {
      _Dst = (void *)(*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), param_1,1,0x100);
      *puVar2 = _Dst;
      memset(_Dst,0,0x100);
      *puVar1 = 0xffffffff;
      iVar3 = iVar3 + 1;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 0x15;
    } while (iVar3 < *(int *)(param_1 + 0x20));
  }
  return;
}

// FUN_008599f0 @ 0x008599f0 (SporeApp(V2).c:679517) [frame, vcall_this]
void FUN_008599f0(int param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x518);
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  uint _Size;
#define iStack_518 GHIDRA_FVAR(int, 0x518)
#define iStack_514 GHIDRA_FVAR(int, 0x514)
#define acStack_508 GHIDRA_FARR(char, [256], 0x508)
#define aiStack_408 GHIDRA_FARR(int, [258], 0x408)
  
  if (*param_3 == 0) {
    iVar2 = (*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), param_1,1,0x5d4);
    *param_3 = iVar2;
  }
  iVar2 = *param_3;
  *(int *)(iVar2 + 0xd0) = param_2;
  iVar6 = 0;
  iVar8 = 1;
  do {
    _Size = (uint)*(byte *)(iVar8 + param_2);
    if (_Size != 0) {
      memset(acStack_508 + iVar6,iVar8,_Size);
      iVar6 = iVar6 + _Size;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 0x11);
  acStack_508[iVar6] = '\0';
  iVar6 = 0;
  iVar8 = 0;
  iVar9 = (int)acStack_508[0];
  if (acStack_508[0] != '\0') {
    pcVar4 = acStack_508;
    do {
      cVar1 = *pcVar4;
      while (cVar1 == iVar9) {
        cVar1 = acStack_508[iVar8 + 1];
        aiStack_408[iVar8 + 1] = iVar6;
        iVar8 = iVar8 + 1;
        iVar6 = iVar6 + 1;
      }
      pcVar4 = acStack_508 + iVar8;
      iVar6 = iVar6 * 2;
      iVar9 = iVar9 + 1;
    } while (*pcVar4 != '\0');
  }
  iVar8 = 0;
  iVar6 = 1;
  piVar3 = (int *)(iVar2 + 0x48);
  do {
    if (*(char *)(iVar6 + param_2) == '\0') {
      *piVar3 = -1;
    }
    else {
      iVar9 = aiStack_408[iVar8 + 1];
      piVar3[0x12] = iVar8;
      piVar3[-0x11] = iVar9;
      iVar8 = iVar8 + (uint)*(byte *)(iVar6 + param_2);
      *piVar3 = aiStack_408[iVar8];
    }
    iVar6 = iVar6 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar6 < 0x11);
  *(undefined4 *)(iVar2 + 0x88) = 0xfffff;
  memset((void *)(iVar2 + 0xd4),0,0x400);
  iVar8 = 0;
  iVar6 = 1;
  iStack_518 = 7;
  do {
    iStack_514 = 1;
    if (*(char *)(iVar6 + param_2) != '\0') {
      iVar9 = 1 << ((byte)iStack_518 & 0x1f);
      puVar7 = (undefined1 *)(iVar8 + 0x11 + param_2);
      do {
        iVar5 = aiStack_408[iVar8 + 1] << ((byte)iStack_518 & 0x1f);
        if (0 < iVar9) {
          puVar10 = (undefined1 *)(iVar5 + 0x4d4 + iVar2);
          piVar3 = (int *)(iVar2 + 0xd4 + iVar5 * 4);
          iVar5 = iVar9;
          do {
            *piVar3 = iVar6;
            *puVar10 = *puVar7;
            iVar5 = iVar5 + -1;
            piVar3 = piVar3 + 1;
            puVar10 = puVar10 + 1;
          } while (0 < iVar5);
        }
        iStack_514 = iStack_514 + 1;
        iVar8 = iVar8 + 1;
        puVar7 = puVar7 + 1;
      } while (iStack_514 <= (int)(uint)*(byte *)(iVar6 + param_2));
    }
    iVar6 = iVar6 + 1;
    iStack_518 = iStack_518 + -1;
  } while (-1 < iStack_518);
  return;
}
#undef iStack_518
#undef iStack_514
#undef acStack_508
#undef aiStack_408

// jpeg_fill_bit_buffer_5df250 @ 0x00859bb0 (SporeApp(V2).c:679625) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 jpeg_fill_bit_buffer_5df250_ghidra(undefined4 *param_1, uint param_2, int param_3, int param_4)
{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  
  iVar1 = param_1[1];
  pbVar3 = (byte *)*param_1;
  for (; param_3 < 0x19; param_3 = param_3 + 8) {
    if (param_1[2] == 0) {
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*(int *)(param_1[5] + 0x14) + 0xc))((void *)(param_1[5] + 0x14), param_1[5]);
        if (iVar1 == 0) {
          return 0;
        }
        pbVar3 = (byte *)**(undefined4 **)(param_1[5] + 0x14);
        iVar1 = (*(undefined4 **)(param_1[5] + 0x14))[1];
      }
      uVar2 = (uint)*pbVar3;
      iVar1 = iVar1 + -1;
      pbVar3 = pbVar3 + 1;
      if (uVar2 == 0xff) {
        do {
          if (iVar1 == 0) {
            iVar1 = (**(code **)(*(int *)(param_1[5] + 0x14) + 0xc))((void *)(param_1[5] + 0x14), param_1[5]);
            if (iVar1 == 0) {
              return 0;
            }
            pbVar3 = (byte *)**(undefined4 **)(param_1[5] + 0x14);
            iVar1 = (*(undefined4 **)(param_1[5] + 0x14))[1];
          }
          uVar2 = (uint)*pbVar3;
          iVar1 = iVar1 + -1;
          pbVar3 = pbVar3 + 1;
        } while (uVar2 == 0xff);
        if (uVar2 != 0) {
          param_1[2] = uVar2;
          goto LAB_00859c48;
        }
        uVar2 = 0xff;
      }
    }
    else {
LAB_00859c48: ;
      if (param_4 <= param_3) break;
      if (*(int *)param_1[6] == 0) {
        *(undefined4 *)(*(int *)param_1[5] + 0x14) = 0x71;
        (**(code **)(*(int *)param_1[5] + 4))((int *)param_1[5],0xffffffff);
        *(undefined4 *)param_1[6] = 1;
      }
      uVar2 = 0;
    }
    param_2 = param_2 << 8 | uVar2;
  }
  *param_1 = pbVar3;
  param_1[1] = iVar1;
  param_1[4] = param_3;
  param_1[3] = param_2;
  return 1;
}

// FUN_00859cc0 @ 0x00859cc0 (SporeApp(V2).c:679689) [ci_lift, vcall_unknown_this]
uint FUN_00859cc0_ghidra(undefined4 *param_1, uint param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if (param_3 < param_5) {
    iVar1 = jpeg_fill_bit_buffer_5df250(param_1,param_2,param_3,param_5);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    param_2 = param_1[3];
    param_3 = param_1[4];
  }
  iVar1 = param_3 - param_5;
  piVar3 = (int *)(param_4 + 0x44 + param_5 * 4);
  uVar2 = (int)param_2 >> ((byte)iVar1 & 0x1f) & (1 << ((byte)param_5 & 0x1f)) - 1U;
  if (*piVar3 < (int)uVar2) {
    do {
      if (iVar1 < 1) {
        iVar1 = jpeg_fill_bit_buffer_5df250(param_1,param_2,iVar1,1);
        if (iVar1 == 0) {
          return 0xffffffff;
        }
        param_2 = param_1[3];
        iVar1 = param_1[4];
      }
      param_5 = param_5 + 1;
      iVar1 = iVar1 + -1;
      piVar3 = piVar3 + 1;
      uVar2 = uVar2 * 2 | (int)param_2 >> ((byte)iVar1 & 0x1f) & 1U;
    } while (*piVar3 < (int)uVar2);
  }
  param_1[4] = iVar1;
  param_1[3] = param_2;
  if (param_5 < 0x11) {
    return (uint)*(byte *)((*(int *)(param_4 + 0x8c + param_5 * 4) - *(int *)(param_4 + param_5 * 4)
                           ) + *(int *)(param_4 + 0xd0) + 0x11 + uVar2);
  }
  *(undefined4 *)(*(int *)param_1[5] + 0x14) = 0x72;
  (**(code **)(*(int *)param_1[5] + 4))((int *)param_1[5],0xffffffff);
  return 0;
}

// FUN_00859db0 @ 0x00859db0 (SporeApp(V2).c:679736) [ci_lift, regvars, vcall_this]
undefined4 FUN_00859db0_ghidra(void)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_ESI;
  
  iVar2 = *(int *)(unaff_ESI + 0x5bc);
  piVar1 = (int *)(*(int *)(unaff_ESI + 0x5b8) + 0x5c);
  *piVar1 = *piVar1 + ((int)(*(int *)(iVar2 + 0xc) + (*(int *)(iVar2 + 0xc) >> 0x1f & 7U)) >> 3);
  *(undefined4 *)(iVar2 + 0xc) = 0;
  iVar3 = (**(code **)(*(int *)(unaff_ESI + 0x5b8) + 8))((void *)(unaff_ESI + 0x5b8));
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = 0;
  if (0 < *(int *)(unaff_ESI + 0x548)) {
    puVar4 = (undefined4 *)(iVar2 + 0x14);
    do {
      *puVar4 = 0;
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar3 < *(int *)(unaff_ESI + 0x548));
  }
  *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(unaff_ESI + 0x114);
  *(undefined4 *)(iVar2 + 0x10) = 0;
  return 1;
}

// FUN_00859e20 @ 0x00859e20 (SporeApp(V2).c:679769) [ci_lift, code_label, frame]
undefined4 FUN_00859e20_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00859f24();
  extern uint LAB_0085a02a();
  extern uint LAB_0085a103();
  extern uint LAB_0085a13e();
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_2c GHIDRA_FARR(int, [4], 0x2c)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = *(int *)(param_1 + 0x5bc);
  if (((*(int *)(param_1 + 0x114) != 0) && (*(int *)(iVar1 + 0x24) == 0)) &&
     (iVar4 = FUN_00859db0(), iVar4 == 0)) {
    return 0;
  }
  local_1c = **(undefined4 **)(param_1 + 0x14);
  local_18 = (*(undefined4 **)(param_1 + 0x14))[1];
  local_4 = iVar1 + 0x10;
  uVar10 = *(uint *)(iVar1 + 8);
  local_2c[0] = *(int *)(iVar1 + 0x14);
  local_2c[1] = *(undefined4 *)(iVar1 + 0x18);
  local_14 = *(undefined4 *)(param_1 + 0x5a0);
  iVar4 = *(int *)(iVar1 + 0xc);
  local_8 = param_1;
  local_2c[2] = *(undefined4 *)(iVar1 + 0x1c);
  local_2c[3] = *(undefined4 *)(iVar1 + 0x20);
  local_3c = 0;
  if (0 < *(int *)(param_1 + 0x564)) {
    local_38 = (int *)(param_1 + 0x568);
    do {
      puVar2 = *(undefined2 **)(param_2 + local_3c * 4);
      iVar11 = *local_38;
      iVar8 = *(int *)(param_1 + 0x54c + iVar11 * 4);
      iVar6 = *(int *)(iVar1 + 0x28 + *(int *)(iVar8 + 0x14) * 4);
      iVar3 = *(int *)(iVar1 + 0x38 + *(int *)(iVar8 + 0x18) * 4);
      if (iVar4 < 8) {
        iVar4 = jpeg_fill_bit_buffer_5df250(&local_1c,uVar10,iVar4,0);
        if (iVar4 == 0) {
          return 0;
        }
        iVar4 = local_c;
        uVar10 = local_10;
        if (7 < local_c) goto LAB_00859f24;
        iVar7 = 1;
LAB_00859f4d: ;
        uVar5 = FUN_00859cc0(&local_1c,uVar10,iVar4,iVar6,iVar7);
        iVar4 = local_c;
        uVar10 = local_10;
        if ((int)uVar5 < 0) {
          return 0;
        }
      }
      else {
LAB_00859f24: ;
        uVar5 = (int)uVar10 >> ((char)iVar4 - 8U & 0x1f) & 0xff;
        iVar7 = *(int *)(iVar6 + 0xd4 + uVar5 * 4);
        if (iVar7 == 0) {
          iVar7 = 9;
          goto LAB_00859f4d;
        }
        uVar5 = (uint)*(byte *)(uVar5 + 0x4d4 + iVar6);
        iVar4 = iVar4 - iVar7;
      }
      uVar9 = 0;
      if (uVar5 != 0) {
        if ((iVar4 < (int)uVar5) &&
           (iVar6 = jpeg_fill_bit_buffer_5df250(&local_1c,uVar10,iVar4,uVar5), iVar4 = local_c, uVar10 = local_10,
           iVar6 == 0)) {
          return 0;
        }
        iVar4 = iVar4 - uVar5;
        uVar9 = (1 << ((byte)uVar5 & 0x1f)) - 1U & (int)uVar10 >> ((byte)iVar4 & 0x1f);
        if ((int)uVar9 < *(int *)(&DAT_0141d288 + uVar5 * 4)) {
          uVar9 = *(int *)(&DAT_0141d2c8 + uVar5 * 4) + uVar9;
        }
      }
      if (*(int *)(iVar8 + 0x30) == 0) {
LAB_0085a103: ;
        iVar11 = 1;
        do {
          if (iVar4 < 8) {
            iVar4 = jpeg_fill_bit_buffer_5df250(&local_1c,uVar10,iVar4,0);
            if (iVar4 == 0) {
              return 0;
            }
            iVar4 = local_c;
            uVar10 = local_10;
            if (7 < local_c) goto LAB_0085a13e;
            iVar8 = 1;
LAB_0085a16b: ;
            uVar5 = FUN_00859cc0(&local_1c,uVar10,iVar4,iVar3,iVar8);
            iVar4 = local_c;
            uVar10 = local_10;
            if ((int)uVar5 < 0) {
              return 0;
            }
          }
          else {
LAB_0085a13e: ;
            uVar5 = (int)uVar10 >> ((char)iVar4 - 8U & 0x1f) & 0xff;
            iVar8 = *(int *)(iVar3 + 0xd4 + uVar5 * 4);
            if (iVar8 == 0) {
              iVar8 = 9;
              goto LAB_0085a16b;
            }
            uVar5 = (uint)*(byte *)(uVar5 + 0x4d4 + iVar3);
            iVar4 = iVar4 - iVar8;
          }
          uVar9 = uVar5 & 0xf;
          if (uVar9 == 0) {
            if ((int)uVar5 >> 4 != 0xf) break;
          }
          else {
            if ((iVar4 < (int)uVar9) &&
               (iVar8 = jpeg_fill_bit_buffer_5df250(&local_1c,uVar10,iVar4,uVar9), iVar4 = local_c,
               uVar10 = local_10, iVar8 == 0)) {
              return 0;
            }
            iVar4 = iVar4 - uVar9;
          }
          iVar11 = iVar11 + ((int)uVar5 >> 4) + 1;
        } while (iVar11 < 0x40);
      }
      else {
        local_2c[iVar11] = local_2c[iVar11] + uVar9;
        *puVar2 = (short)local_2c[iVar11];
        if (*(int *)(iVar8 + 0x24) < 2) goto LAB_0085a103;
        iVar11 = 1;
        do {
          if (iVar4 < 8) {
            iVar4 = jpeg_fill_bit_buffer_5df250(&local_1c,uVar10,iVar4,0);
            if (iVar4 == 0) {
              return 0;
            }
            iVar4 = local_c;
            uVar10 = local_10;
            if (7 < local_c) goto LAB_0085a02a;
            iVar8 = 1;
LAB_0085a057: ;
            uVar5 = FUN_00859cc0(&local_1c,uVar10,iVar4,iVar3,iVar8);
            iVar4 = local_c;
            uVar10 = local_10;
            if ((int)uVar5 < 0) {
              return 0;
            }
          }
          else {
LAB_0085a02a: ;
            uVar5 = (int)uVar10 >> ((char)iVar4 - 8U & 0x1f) & 0xff;
            iVar8 = *(int *)(iVar3 + 0xd4 + uVar5 * 4);
            if (iVar8 == 0) {
              iVar8 = 9;
              goto LAB_0085a057;
            }
            uVar5 = (uint)*(byte *)(uVar5 + 0x4d4 + iVar3);
            iVar4 = iVar4 - iVar8;
          }
          iVar8 = (int)uVar5 >> 4;
          uVar5 = uVar5 & 0xf;
          if (uVar5 == 0) {
            if (iVar8 != 0xf) break;
          }
          else {
            if ((iVar4 < (int)uVar5) &&
               (iVar6 = jpeg_fill_bit_buffer_5df250(&local_1c,uVar10,iVar4,uVar5), iVar4 = local_c,
               uVar10 = local_10, iVar6 == 0)) {
              return 0;
            }
            iVar4 = iVar4 - uVar5;
            uVar9 = (1 << (sbyte)uVar5) - 1U & (int)uVar10 >> ((byte)iVar4 & 0x1f);
            if ((int)uVar9 < *(int *)(&DAT_0141d288 + uVar5 * 4)) {
              uVar9 = *(int *)(&DAT_0141d2c8 + uVar5 * 4) + uVar9;
            }
            puVar2[(&DAT_0141e880)[iVar11 + iVar8]] = (short)uVar9;
          }
          iVar11 = iVar11 + iVar8 + 1;
        } while (iVar11 < 0x40);
      }
      local_38 = local_38 + 1;
      local_3c = local_3c + 1;
    } while (local_3c < *(int *)(param_1 + 0x564));
  }
  **(undefined4 **)(param_1 + 0x14) = local_1c;
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 4) = local_18;
  *(undefined4 *)(param_1 + 0x5a0) = local_14;
  *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + -1;
  *(int *)(iVar1 + 0xc) = iVar4;
  *(int *)(iVar1 + 0x14) = local_2c[0];
  *(uint *)(iVar1 + 8) = uVar10;
  *(int *)(iVar1 + 0x18) = local_2c[1];
  *(int *)(iVar1 + 0x1c) = local_2c[2];
  *(int *)(iVar1 + 0x20) = local_2c[3];
  return 1;
}
#undef local_3c
#undef local_38
#undef local_2c
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0085a250 @ 0x0085a250 (SporeApp(V2).c:679981) [vcall_this_explicit]
void FUN_0085a250(int *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int local_8;
  undefined4 *local_4;
  
  piVar4 = param_1;
  iVar1 = param_1[0x16f];
  if ((((param_1[0x164] != 0) || (param_1[0x165] != 0x3f)) || (param_1[0x166] != 0)) ||
     (param_1[0x167] != 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x76;
    (**(code **)(*param_1 + 4))(param_1,0xffffffff);
  }
  local_8 = 0;
  if (0 < param_1[0x152]) {
    local_4 = (undefined4 *)(iVar1 + 0x14);
    param_1 = param_1 + 0x153;
    do {
      uVar2 = *(uint *)(*param_1 + 0x14);
      uVar3 = *(uint *)(*param_1 + 0x18);
      if ((3 < uVar2) || (piVar4[uVar2 + 0x2d] == 0)) {
        *(undefined4 *)(*piVar4 + 0x14) = 0x31;
        *(uint *)(*piVar4 + 0x18) = uVar2;
        (**(code **)*piVar4)(piVar4);
      }
      if ((3 < uVar3) || (piVar4[uVar3 + 0x31] == 0)) {
        *(undefined4 *)(*piVar4 + 0x14) = 0x31;
        *(uint *)(*piVar4 + 0x18) = uVar3;
        (**(code **)*piVar4)(piVar4);
      }
      FUN_008599f0((int)piVar4,piVar4[uVar2 + 0x2d],(int *)(iVar1 + 0x28 + uVar2 * 4));
      FUN_008599f0((int)piVar4,piVar4[uVar3 + 0x31],(int *)(iVar1 + 0x38 + uVar3 * 4));
      param_1 = param_1 + 1;
      *local_4 = 0;
      local_8 = local_8 + 1;
      local_4 = local_4 + 1;
    } while (local_8 < piVar4[0x152]);
  }
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(int *)(iVar1 + 0x24) = piVar4[0x45];
  return;
}

// jinit_huff_decoder_5dfa40 @ 0x0085a390 (SporeApp(V2).c:680032) [vcall_this]
void jinit_huff_decoder_5dfa40(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), param_1,1,0x48);
  *(undefined4 **)(param_1 + 0x5bc) = puVar1;
  *puVar1 = FUN_0085a250;
  puVar1[1] = FUN_00859e20;
  puVar1[0xe] = 0;
  puVar1[10] = 0;
  puVar1[0xf] = 0;
  puVar1[0xb] = 0;
  puVar1[0x10] = 0;
  puVar1[0xc] = 0;
  puVar1[0x11] = 0;
  puVar1[0xd] = 0;
  return;
}

// FUN_0085a3e0 @ 0x0085a3e0 (SporeApp(V2).c:680054) [ci_lift, regvars, vcall_this]
void FUN_0085a3e0_ghidra(void)
{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  int *piVar3;
  
  if ((0xffdc < unaff_ESI[7]) || (0xffdc < unaff_ESI[6])) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x28;
    *(undefined4 *)(*unaff_ESI + 0x18) = 0xffdc;
    (**(code **)*unaff_ESI)((void *)(unaff_ESI));
  }
  if (unaff_ESI[0x35] != 8) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0xd;
    *(int *)(*unaff_ESI + 0x18) = unaff_ESI[0x35];
    (**(code **)*unaff_ESI)((void *)(unaff_ESI));
  }
  if (10 < unaff_ESI[8]) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x18;
    *(int *)(*unaff_ESI + 0x18) = unaff_ESI[8];
    *(undefined4 *)(*unaff_ESI + 0x1c) = 10;
    (**(code **)*unaff_ESI)((void *)(unaff_ESI));
  }
  iVar2 = 0;
  unaff_ESI[0x14d] = 1;
  unaff_ESI[0x14e] = 1;
  if (0 < unaff_ESI[8]) {
    piVar3 = (int *)(unaff_ESI[0x36] + 0xc);
    do {
      if ((((piVar3[-1] < 1) || (4 < piVar3[-1])) || (*piVar3 < 1)) || (4 < *piVar3)) {
        *(undefined4 *)(*unaff_ESI + 0x14) = 0x10;
        (**(code **)*unaff_ESI)((void *)(unaff_ESI));
      }
      iVar1 = unaff_ESI[0x14d];
      if (unaff_ESI[0x14d] <= piVar3[-1]) {
        iVar1 = piVar3[-1];
      }
      unaff_ESI[0x14d] = iVar1;
      iVar1 = unaff_ESI[0x14e];
      if (unaff_ESI[0x14e] <= *piVar3) {
        iVar1 = *piVar3;
      }
      iVar2 = iVar2 + 1;
      unaff_ESI[0x14e] = iVar1;
      piVar3 = piVar3 + 0x15;
    } while (iVar2 < unaff_ESI[8]);
  }
  iVar2 = 0;
  unaff_ESI[0x14f] = 8;
  if (0 < unaff_ESI[8]) {
    piVar3 = (int *)(unaff_ESI[0x36] + 0x1c);
    do {
      piVar3[2] = 8;
      iVar1 = jpeg_alloc_quant_table(piVar3[-5] * unaff_ESI[6],unaff_ESI[0x14d] * 8);
      *piVar3 = iVar1;
      iVar1 = jpeg_alloc_quant_table(piVar3[-4] * unaff_ESI[7],unaff_ESI[0x14e] * 8);
      piVar3[1] = iVar1;
      iVar1 = jpeg_alloc_quant_table(piVar3[-5] * unaff_ESI[6],unaff_ESI[0x14d]);
      piVar3[3] = iVar1;
      iVar1 = jpeg_alloc_quant_table(piVar3[-4] * unaff_ESI[7],unaff_ESI[0x14e]);
      piVar3[4] = iVar1;
      piVar3[5] = 1;
      piVar3[0xc] = 0;
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 0x15;
    } while (iVar2 < unaff_ESI[8]);
  }
  iVar2 = jpeg_alloc_quant_table(unaff_ESI[7],unaff_ESI[0x14e] * 8);
  unaff_ESI[0x150] = iVar2;
  if ((unaff_ESI[8] <= unaff_ESI[0x152]) && (unaff_ESI[0x37] == 0)) {
    *(undefined4 *)(unaff_ESI[0x16d] + 0x10) = 0;
    return;
  }
  *(undefined4 *)(unaff_ESI[0x16d] + 0x10) = 1;
  return;
}

// FUN_0085a5e0 @ 0x0085a5e0 (SporeApp(V2).c:680134) [ci_lift, regvars, vcall_this]
uint FUN_0085a5e0_ghidra(void)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *unaff_ESI;
  uint uStack_8;
  int *piStack_4;
  
  iVar2 = unaff_ESI[0x152];
  if (iVar2 != 1) {
    if ((iVar2 < 1) || (4 < iVar2)) {
      *(undefined4 *)(*unaff_ESI + 0x14) = 0x18;
      *(int *)(*unaff_ESI + 0x18) = unaff_ESI[0x152];
      *(undefined4 *)(*unaff_ESI + 0x1c) = 4;
      (**(code **)*unaff_ESI)((void *)(unaff_ESI));
    }
    iVar2 = jpeg_alloc_quant_table(unaff_ESI[6],unaff_ESI[0x14d] * 8);
    unaff_ESI[0x157] = iVar2;
    uVar3 = jpeg_alloc_quant_table(unaff_ESI[7],unaff_ESI[0x14e] * 8);
    unaff_ESI[0x158] = uVar3;
    unaff_ESI[0x159] = 0;
    uStack_8 = 0;
    if (0 < unaff_ESI[0x152]) {
      piStack_4 = unaff_ESI + 0x153;
      do {
        iVar2 = *piStack_4;
        uVar3 = *(uint *)(iVar2 + 8);
        *(uint *)(iVar2 + 0x40) = *(int *)(iVar2 + 0x24) * uVar3;
        uVar4 = *(uint *)(iVar2 + 0x1c) % uVar3;
        uVar1 = *(uint *)(iVar2 + 0xc);
        iVar5 = uVar1 * uVar3;
        *(uint *)(iVar2 + 0x34) = uVar3;
        *(uint *)(iVar2 + 0x38) = uVar1;
        *(int *)(iVar2 + 0x3c) = iVar5;
        if (uVar4 == 0) {
          uVar4 = uVar3;
        }
        *(uint *)(iVar2 + 0x44) = uVar4;
        uVar3 = *(uint *)(iVar2 + 0x20) % uVar1;
        if (uVar3 == 0) {
          uVar3 = uVar1;
        }
        *(uint *)(iVar2 + 0x48) = uVar3;
        if (10 < unaff_ESI[0x159] + iVar5) {
          *(undefined4 *)(*unaff_ESI + 0x14) = 0xb;
          (**(code **)*unaff_ESI)((void *)(unaff_ESI));
        }
        for (; 0 < iVar5; iVar5 = iVar5 + -1) {
          unaff_ESI[unaff_ESI[0x159] + 0x15a] = uStack_8;
          unaff_ESI[0x159] = unaff_ESI[0x159] + 1;
        }
        piStack_4 = piStack_4 + 1;
        uVar3 = uStack_8 + 1;
        uStack_8 = uVar3;
      } while ((int)uVar3 < unaff_ESI[0x152]);
    }
    return uVar3;
  }
  iVar2 = unaff_ESI[0x153];
  unaff_ESI[0x157] = *(int *)(iVar2 + 0x1c);
  unaff_ESI[0x158] = *(int *)(iVar2 + 0x20);
  uVar3 = *(uint *)(iVar2 + 0xc);
  *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar2 + 0x24);
  uVar1 = *(uint *)(iVar2 + 0x20);
  uVar4 = uVar1 % uVar3;
  *(undefined4 *)(iVar2 + 0x34) = 1;
  *(undefined4 *)(iVar2 + 0x38) = 1;
  *(undefined4 *)(iVar2 + 0x3c) = 1;
  *(undefined4 *)(iVar2 + 0x44) = 1;
  if (uVar4 == 0) {
    uVar4 = uVar3;
  }
  *(uint *)(iVar2 + 0x48) = uVar4;
  unaff_ESI[0x159] = 1;
  unaff_ESI[0x15a] = 0;
  return uVar1 / uVar3;
}

// FUN_0085a780 @ 0x0085a780 (SporeApp(V2).c:680218) [ci_lift, regvars, vcall_this]
void FUN_0085a780_ghidra(void)
{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *unaff_EBX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *local_8;
  int local_4;
  
  local_4 = 0;
  if (0 < unaff_EBX[0x152]) {
    local_8 = unaff_EBX + 0x153;
    do {
      iVar1 = *local_8;
      if (*(int *)(iVar1 + 0x4c) == 0) {
        uVar2 = *(uint *)(iVar1 + 0x10);
        if ((3 < uVar2) || (unaff_EBX[uVar2 + 0x29] == 0)) {
          *(undefined4 *)(*unaff_EBX + 0x14) = 0x33;
          *(uint *)(*unaff_EBX + 0x18) = uVar2;
          (**(code **)*unaff_EBX)((void *)(unaff_EBX));
        }
        puVar3 = (undefined4 *)(**(code **)unaff_EBX[1])((void *)(unaff_EBX + 1));
        puVar5 = (undefined4 *)unaff_EBX[uVar2 + 0x29];
        puVar6 = puVar3;
        for (iVar4 = 0x21; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        *(undefined4 **)(iVar1 + 0x4c) = puVar3;
      }
      local_8 = local_8 + 1;
      local_4 = local_4 + 1;
    } while (local_4 < unaff_EBX[0x152]);
  }
  return;
}

// FUN_0085a820 @ 0x0085a820 (SporeApp(V2).c:680262) [ci_lift, vcall_this]
void FUN_0085a820_ghidra(int param_1)
{
  FUN_0085a5e0();
  FUN_0085a780();
  (*(code *)**(undefined4 **)(param_1 + 0x5bc))((void *)(param_1 + 0x5bc), param_1);
  (*(code *)**(undefined4 **)(param_1 + 0x5ac))((void *)(param_1 + 0x5ac), param_1);
  **(undefined4 **)(param_1 + 0x5b4) = *(undefined4 *)(*(int *)(param_1 + 0x5ac) + 4);
  return;
}

// FUN_0085a860 @ 0x0085a860 (SporeApp(V2).c:680275) [ci_lift, vcall_this, vcall_this_explicit]
int FUN_0085a860_ghidra(int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[0x16d];
  if (*(int *)(iVar1 + 0x14) != 0) {
    return 2;
  }
  iVar2 = (**(code **)(param_1[0x16e] + 4))((void *)(param_1 + 0x16e), param_1);
  if (iVar2 == 1) {
    if (*(int *)(iVar1 + 0x18) != 0) {
      FUN_0085a3e0();
      *(undefined4 *)(iVar1 + 0x18) = 0;
      return 1;
    }
    if (*(int *)(iVar1 + 0x10) == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x22;
      (**(code **)*param_1)(param_1);
    }
    FUN_0085a820((int)param_1);
  }
  else if (iVar2 == 2) {
    *(undefined4 *)(iVar1 + 0x14) = 1;
    if (*(int *)(iVar1 + 0x18) == 0) {
      if (param_1[0x24] < param_1[0x26]) {
        param_1[0x26] = param_1[0x24];
        return 2;
      }
    }
    else if (*(int *)(param_1[0x16e] + 0x54) != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x3a;
      (**(code **)*param_1)(param_1);
      return 2;
    }
  }
  return iVar2;
}

// FUN_0085a930 @ 0x0085a930 (SporeApp(V2).c:680317) [vcall_this, vcall_this_explicit]
void FUN_0085a930(int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[0x16d];
  *puVar1 = FUN_0085a860;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 1;
  (**(code **)(*param_1 + 0x10))(param_1);
  (**(code **)param_1[0x16e])((void *)(param_1 + 0x16e), param_1);
  param_1[0x28] = 0;
  return;
}

// FUN_0085a9a0 @ 0x0085a9a0 (SporeApp(V2).c:680335) [code_label, vcall_this]
void FUN_0085a9a0(int param_1)
{
  extern uint LAB_0085a980();
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), param_1,0,0x1c);
  *(undefined4 **)(param_1 + 0x5b4) = puVar1;
  *puVar1 = FUN_0085a860;
  puVar1[1] = FUN_0085a930;
  puVar1[2] = FUN_0085a820;
  puVar1[3] = &LAB_0085a980;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 1;
  return;
}

// FUN_0085a9f0 @ 0x0085a9f0 (SporeApp(V2).c:680354) [ci_lift, regvars, vcall_this]
void FUN_0085a9f0_ghidra(void)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int unaff_ESI;
  
  iVar1 = *(int *)(unaff_ESI + 0x53c);
  iVar2 = *(int *)(unaff_ESI + 0x5a8);
  iVar3 = (*(code *)**(undefined4 **)(unaff_ESI + 4))((void *)(unaff_ESI + 4));
  *(int *)(iVar2 + 0x38) = iVar3;
  *(int *)(iVar2 + 0x3c) = iVar3 + *(int *)(unaff_ESI + 0x20) * 4;
  iVar3 = 0;
  if (0 < *(int *)(unaff_ESI + 0x20)) {
    piVar6 = (int *)(*(int *)(unaff_ESI + 0xd8) + 0xc);
    do {
      iVar4 = (piVar6[6] * *piVar6) / *(int *)(unaff_ESI + 0x53c);
      iVar5 = (*(code *)**(undefined4 **)(unaff_ESI + 4))((void *)(unaff_ESI + 4));
      iVar5 = iVar5 + iVar4 * 4;
      *(int *)(*(int *)(iVar2 + 0x38) + iVar3 * 4) = iVar5;
      *(int *)(*(int *)(iVar2 + 0x3c) + iVar3 * 4) = iVar5 + (iVar1 + 4) * iVar4 * 4;
      iVar3 = iVar3 + 1;
      piVar6 = piVar6 + 0x15;
    } while (iVar3 < *(int *)(unaff_ESI + 0x20));
  }
  return;
}

// FUN_0085aaa0 @ 0x0085aaa0 (SporeApp(V2).c:680388)
void FUN_0085aaa0(int param_1)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int local_20;
  int *local_1c;
  int local_14;
  
  iVar1 = *(int *)(param_1 + 0x53c);
  iVar2 = *(int *)(param_1 + 0x5a8);
  local_20 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    piVar10 = (int *)(*(int *)(param_1 + 0xd8) + 0xc);
    local_1c = (int *)(iVar2 + 8);
    do {
      iVar6 = (piVar10[6] * *piVar10) / *(int *)(param_1 + 0x53c);
      puVar3 = *(undefined4 **)(*(int *)(iVar2 + 0x38) + local_20 * 4);
      iVar4 = *local_1c;
      puVar9 = *(undefined4 **)(*(int *)(iVar2 + 0x3c) + local_20 * 4);
      local_14 = (iVar1 + 2) * iVar6;
      if (0 < local_14) {
        puVar7 = puVar9;
        do {
          uVar5 = *(undefined4 *)((int)puVar7 + (iVar4 - (int)puVar9));
          *puVar7 = uVar5;
          *(undefined4 *)(((int)puVar3 - (int)puVar9) + (int)puVar7) = uVar5;
          puVar7 = puVar7 + 1;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      if (0 < iVar6 * 2) {
        puVar7 = puVar9 + iVar6 * iVar1;
        puVar8 = (undefined4 *)(iVar4 + (iVar1 + -2) * iVar6 * 4);
        iVar11 = iVar6 * 2;
        do {
          *(undefined4 *)(((int)puVar9 - iVar4) + (int)puVar8) =
               *(undefined4 *)((int)puVar7 + (iVar4 - (int)puVar9));
          *puVar7 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar7 = puVar7 + 1;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
      if (0 < iVar6) {
        puVar9 = puVar3 + -iVar6;
        do {
          *puVar9 = *puVar3;
          puVar9 = puVar9 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      local_1c = local_1c + 1;
      piVar10 = piVar10 + 0x15;
      local_20 = local_20 + 1;
    } while (local_20 < *(int *)(param_1 + 0x20));
  }
  return;
}

// FUN_0085abe0 @ 0x0085abe0 (SporeApp(V2).c:680459)
void FUN_0085abe0(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int local_10;
  
  iVar1 = *(int *)(param_1 + 0x53c);
  iVar2 = *(int *)(param_1 + 0x5a8);
  local_10 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    piVar7 = (int *)(*(int *)(param_1 + 0xd8) + 0xc);
    do {
      iVar3 = (piVar7[6] * *piVar7) / *(int *)(param_1 + 0x53c);
      puVar9 = *(undefined4 **)(*(int *)(iVar2 + 0x3c) + local_10 * 4);
      if (0 < iVar3) {
        puVar6 = puVar9 + (iVar1 + 2) * iVar3;
        puVar5 = puVar9 + -iVar3;
        puVar8 = puVar9 + (iVar1 + 1) * iVar3;
        iVar4 = *(int *)(*(int *)(iVar2 + 0x38) + local_10 * 4) - (int)puVar9;
        do {
          *(undefined4 *)(iVar4 + (int)puVar5) = *(undefined4 *)(iVar4 + (int)puVar8);
          *puVar5 = *puVar8;
          *(undefined4 *)(iVar4 + (int)puVar6) = *(undefined4 *)(iVar4 + (int)puVar9);
          *puVar6 = *puVar9;
          puVar8 = puVar8 + 1;
          puVar5 = puVar5 + 1;
          puVar9 = puVar9 + 1;
          puVar6 = puVar6 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      local_10 = local_10 + 1;
      piVar7 = piVar7 + 0x15;
    } while (local_10 < *(int *)(param_1 + 0x20));
  }
  return;
}

// FUN_0085acc0 @ 0x0085acc0 (SporeApp(V2).c:680507)
void FUN_0085acc0(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  
  iVar2 = *(int *)(param_1 + 0x5a8);
  iVar7 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    piVar6 = (int *)(*(int *)(param_1 + 0xd8) + 0xc);
    do {
      uVar5 = piVar6[6] * *piVar6;
      iVar3 = (int)uVar5 / *(int *)(param_1 + 0x53c);
      uVar8 = (uint)piVar6[8] % uVar5;
      if ((uint)piVar6[8] % uVar5 == 0) {
        uVar8 = uVar5;
      }
      if (iVar7 == 0) {
        *(int *)(iVar2 + 0x48) = (int)(uVar8 - 1) / iVar3 + 1;
      }
      iVar3 = iVar3 * 2;
      if (0 < iVar3) {
        puVar1 = (undefined4 *)
                 (*(int *)(*(int *)(iVar2 + 0x38 + *(int *)(iVar2 + 0x40) * 4) + iVar7 * 4) +
                 uVar8 * 4);
        puVar4 = puVar1;
        do {
          *puVar4 = puVar1[-1];
          puVar4 = puVar4 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      iVar7 = iVar7 + 1;
      piVar6 = piVar6 + 0x15;
    } while (iVar7 < *(int *)(param_1 + 0x20));
  }
  return;
}

// FUN_0085afd0 @ 0x0085afd0 (SporeApp(V2).c:680554) [ci_lift, code_label, vcall_this, vcall_this_explicit]
void FUN_0085afd0_ghidra(int *param_1, int param_2)
{
  extern uint LAB_0085af50();
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])((void *)(param_1 + 1), param_1,1,0x50);
  param_1[0x16a] = (int)puVar1;
  *puVar1 = &LAB_0085af50;
  if (param_2 != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 4;
    (**(code **)*param_1)(param_1);
  }
  if (*(int *)(param_1[0x171] + 8) == 0) {
    iVar2 = param_1[0x14f];
  }
  else {
    if (param_1[0x14f] < 2) {
      *(undefined4 *)(*param_1 + 0x14) = 0x2e;
      (**(code **)*param_1)(param_1);
    }
    FUN_0085a9f0();
    iVar2 = param_1[0x14f] + 2;
  }
  iVar4 = 0;
  if (0 < param_1[8]) {
    piVar5 = (int *)(param_1[0x36] + 0x24);
    puVar1 = puVar1 + 2;
    do {
      uVar3 = (**(code **)(param_1[1] + 8))
                        ((void *)(param_1 + 1), param_1,1,piVar5[-2] * *piVar5,
                         ((piVar5[-6] * *piVar5) / param_1[0x14f]) * iVar2);
      *puVar1 = uVar3;
      iVar4 = iVar4 + 1;
      puVar1 = puVar1 + 1;
      piVar5 = piVar5 + 0x15;
    } while (iVar4 < param_1[8]);
  }
  return;
}

// FUN_0085b0b0 @ 0x0085b0b0 (SporeApp(V2).c:680600) [ci_lift, regvars, vcall_this]
undefined4 FUN_0085b0b0_ghidra(void)
{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  
  *(undefined4 *)(*unaff_ESI + 0x14) = 0x65;
  (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  if (*(int *)(unaff_ESI[0x16e] + 0x50) != 0) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x3c;
    (**(code **)*unaff_ESI)((void *)(unaff_ESI));
  }
  piVar1 = unaff_ESI + 0x3d;
  iVar2 = 0x10;
  do {
    *(undefined1 *)(piVar1 + -4) = 0;
    *(undefined1 *)piVar1 = 1;
    *(undefined1 *)(piVar1 + 4) = 5;
    piVar1 = (int *)((int)piVar1 + 1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  unaff_ESI[0x45] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[0x4b] = 0;
  unaff_ESI[0x46] = 0;
  *(undefined1 *)(unaff_ESI + 0x47) = 0;
  unaff_ESI[0x49] = 0;
  *(undefined1 *)(unaff_ESI + 0x4a) = 0;
  *(undefined2 *)((int)unaff_ESI + 0x11e) = 1;
  *(undefined2 *)(unaff_ESI + 0x48) = 1;
  *(undefined4 *)(unaff_ESI[0x16e] + 0x50) = 1;
  return 1;
}

// FUN_0085b150 @ 0x0085b150 (SporeApp(V2).c:680637) [ci_lift, regvars, vcall_this]
undefined4 FUN_0085b150_ghidra(int param_1)
{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  int in_EAX;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int *unaff_ESI;
  byte *pbVar7;
  byte *pbVar8;
  uint local_8;
  
  puVar3 = (undefined4 *)unaff_ESI[5];
  iVar4 = puVar3[1];
  pbVar7 = (byte *)*puVar3;
  unaff_ESI[0x37] = in_EAX;
  unaff_ESI[0x38] = param_1;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])();
    if (iVar4 == 0) {
      return 0;
    }
    pbVar7 = (byte *)*puVar3;
    iVar4 = puVar3[1];
  }
  bVar1 = *pbVar7;
  iVar4 = iVar4 + -1;
  pbVar7 = pbVar7 + 1;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])();
    if (iVar4 == 0) {
      return 0;
    }
    pbVar7 = (byte *)*puVar3;
    iVar4 = puVar3[1];
  }
  bVar2 = *pbVar7;
  iVar4 = iVar4 + -1;
  pbVar7 = pbVar7 + 1;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])();
    if (iVar4 == 0) {
      return 0;
    }
    pbVar7 = (byte *)*puVar3;
    iVar4 = puVar3[1];
  }
  iVar4 = iVar4 + -1;
  pbVar8 = pbVar7 + 1;
  unaff_ESI[0x35] = (uint)*pbVar7;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])();
    if (iVar4 == 0) {
      return 0;
    }
    pbVar8 = (byte *)*puVar3;
    iVar4 = puVar3[1];
  }
  iVar4 = iVar4 + -1;
  pbVar7 = pbVar8 + 1;
  unaff_ESI[7] = (uint)*pbVar8 << 8;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])();
    if (iVar4 == 0) {
      return 0;
    }
    pbVar7 = (byte *)*puVar3;
    iVar4 = puVar3[1];
  }
  unaff_ESI[7] = unaff_ESI[7] + (uint)*pbVar7;
  iVar4 = iVar4 + -1;
  pbVar7 = pbVar7 + 1;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])();
    if (iVar4 == 0) {
      return 0;
    }
    pbVar7 = (byte *)*puVar3;
    iVar4 = puVar3[1];
  }
  iVar4 = iVar4 + -1;
  pbVar8 = pbVar7 + 1;
  unaff_ESI[6] = (uint)*pbVar7 << 8;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])();
    if (iVar4 == 0) {
      return 0;
    }
    pbVar8 = (byte *)*puVar3;
    iVar4 = puVar3[1];
  }
  unaff_ESI[6] = unaff_ESI[6] + (uint)*pbVar8;
  iVar4 = iVar4 + -1;
  pbVar8 = pbVar8 + 1;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])();
    if (iVar4 == 0) {
      return 0;
    }
    pbVar8 = (byte *)*puVar3;
    iVar4 = puVar3[1];
  }
  iVar5 = *unaff_ESI;
  unaff_ESI[8] = (uint)*pbVar8;
  *(int *)(iVar5 + 0x18) = unaff_ESI[0x168];
  *(int *)(iVar5 + 0x1c) = unaff_ESI[6];
  *(int *)(iVar5 + 0x20) = unaff_ESI[7];
  *(int *)(iVar5 + 0x24) = unaff_ESI[8];
  *(undefined4 *)(*unaff_ESI + 0x14) = 99;
  iVar4 = iVar4 + -1;
  pbVar8 = pbVar8 + 1;
  (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  if (*(int *)(unaff_ESI[0x16e] + 0x54) != 0) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x39;
    (**(code **)*unaff_ESI)((void *)(unaff_ESI));
  }
  if (((unaff_ESI[7] == 0) || (unaff_ESI[6] == 0)) || (unaff_ESI[8] < 1)) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x1f;
    (**(code **)*unaff_ESI)((void *)(unaff_ESI));
  }
  if ((uint)bVar1 * 0x100 + (uint)bVar2 + -8 != unaff_ESI[8] * 3) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 9;
    (**(code **)*unaff_ESI)((void *)(unaff_ESI));
  }
  if (unaff_ESI[0x36] == 0) {
    iVar5 = (**(code **)unaff_ESI[1])((void *)(unaff_ESI + 1));
    unaff_ESI[0x36] = iVar5;
  }
  puVar6 = (uint *)unaff_ESI[0x36];
  local_8 = 0;
  if (0 < unaff_ESI[8]) {
    do {
      puVar6[1] = local_8;
      if (iVar4 == 0) {
        iVar4 = (*(code *)puVar3[3])();
        if (iVar4 == 0) {
          return 0;
        }
        pbVar8 = (byte *)*puVar3;
        iVar4 = puVar3[1];
      }
      iVar4 = iVar4 + -1;
      pbVar7 = pbVar8 + 1;
      *puVar6 = (uint)*pbVar8;
      if (iVar4 == 0) {
        iVar4 = (*(code *)puVar3[3])();
        if (iVar4 == 0) {
          return 0;
        }
        pbVar7 = (byte *)*puVar3;
        iVar4 = puVar3[1];
      }
      bVar1 = *pbVar7;
      iVar4 = iVar4 + -1;
      pbVar7 = pbVar7 + 1;
      puVar6[2] = (int)(uint)bVar1 >> 4;
      puVar6[3] = bVar1 & 0xf;
      if (iVar4 == 0) {
        iVar4 = (*(code *)puVar3[3])();
        if (iVar4 == 0) {
          return 0;
        }
        pbVar7 = (byte *)*puVar3;
        iVar4 = puVar3[1];
      }
      puVar6[4] = (uint)*pbVar7;
      iVar5 = *unaff_ESI;
      *(uint *)(iVar5 + 0x18) = *puVar6;
      *(uint *)(iVar5 + 0x1c) = puVar6[2];
      *(uint *)(iVar5 + 0x20) = puVar6[3];
      *(uint *)(iVar5 + 0x24) = puVar6[4];
      *(undefined4 *)(*unaff_ESI + 0x14) = 100;
      iVar4 = iVar4 + -1;
      pbVar8 = pbVar7 + 1;
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      local_8 = local_8 + 1;
      puVar6 = puVar6 + 0x15;
    } while ((int)local_8 < unaff_ESI[8]);
  }
  *(undefined4 *)(unaff_ESI[0x16e] + 0x54) = 1;
  *puVar3 = pbVar8;
  puVar3[1] = iVar4;
  return 1;
}

// FUN_0085b460 @ 0x0085b460 (SporeApp(V2).c:680827) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_0085b460_ghidra(void)
{
  extern uint LAB_0085b604();
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  int *unaff_ESI;
  uint *puVar12;
  int *piStack_10;
  int iStack_8;
  
  puVar4 = (undefined4 *)unaff_ESI[5];
  puVar9 = (undefined1 *)*puVar4;
  iVar5 = puVar4[1];
  if (*(int *)(unaff_ESI[0x16e] + 0x54) == 0) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x3d;
    (**(code **)*unaff_ESI)((void *)(unaff_ESI));
  }
  if (iVar5 == 0) {
    iVar5 = (*(code *)puVar4[3])();
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = puVar4[1];
    puVar9 = (undefined1 *)*puVar4;
  }
  uVar1 = *puVar9;
  iVar5 = iVar5 + -1;
  puVar9 = puVar9 + 1;
  if (iVar5 == 0) {
    iVar5 = (*(code *)puVar4[3])();
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = puVar4[1];
    puVar9 = (undefined1 *)*puVar4;
  }
  uVar2 = *puVar9;
  iVar5 = iVar5 + -1;
  pbVar10 = puVar9 + 1;
  if (iVar5 == 0) {
    iVar5 = (*(code *)puVar4[3])();
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = puVar4[1];
    pbVar10 = (byte *)*puVar4;
  }
  uVar7 = (uint)*pbVar10;
  iVar5 = iVar5 + -1;
  pbVar10 = pbVar10 + 1;
  if ((((uint)CONCAT11(uVar1,uVar2) != uVar7 * 2 + 6) || (uVar7 == 0)) || (4 < uVar7)) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 9;
    (**(code **)*unaff_ESI)((void *)(unaff_ESI));
  }
  *(undefined4 *)(*unaff_ESI + 0x14) = 0x66;
  *(uint *)(*unaff_ESI + 0x18) = uVar7;
  (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  unaff_ESI[0x152] = uVar7;
  iStack_8 = 0;
  if (uVar7 != 0) {
    piStack_10 = unaff_ESI + 0x153;
    do {
      if (iVar5 == 0) {
        iVar5 = (*(code *)puVar4[3])();
        if (iVar5 == 0) {
          return 0;
        }
        iVar5 = puVar4[1];
        pbVar10 = (byte *)*puVar4;
      }
      uVar8 = (uint)*pbVar10;
      iVar5 = iVar5 + -1;
      pbVar10 = pbVar10 + 1;
      if (iVar5 == 0) {
        iVar5 = (*(code *)puVar4[3])();
        if (iVar5 == 0) {
          return 0;
        }
        iVar5 = puVar4[1];
        pbVar10 = (byte *)*puVar4;
      }
      bVar3 = *pbVar10;
      iVar5 = iVar5 + -1;
      iVar6 = 0;
      pbVar10 = pbVar10 + 1;
      puVar12 = (uint *)unaff_ESI[0x36];
      if (0 < unaff_ESI[8]) {
        do {
          if (uVar8 == *puVar12) goto LAB_0085b604;
          iVar6 = iVar6 + 1;
          puVar12 = puVar12 + 0x15;
        } while (iVar6 < unaff_ESI[8]);
      }
      *(undefined4 *)(*unaff_ESI + 0x14) = 5;
      *(uint *)(*unaff_ESI + 0x18) = uVar8;
      (**(code **)*unaff_ESI)((void *)(unaff_ESI));
LAB_0085b604: ;
      *piStack_10 = (int)puVar12;
      puVar12[5] = (int)(uint)bVar3 >> 4;
      puVar12[6] = bVar3 & 0xf;
      iVar6 = *unaff_ESI;
      *(uint *)(iVar6 + 0x18) = uVar8;
      *(uint *)(iVar6 + 0x1c) = puVar12[5];
      *(uint *)(iVar6 + 0x20) = puVar12[6];
      *(undefined4 *)(*unaff_ESI + 0x14) = 0x67;
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      piStack_10 = piStack_10 + 1;
      iStack_8 = iStack_8 + 1;
    } while (iStack_8 < (int)uVar7);
  }
  if (iVar5 == 0) {
    iVar5 = (*(code *)puVar4[3])();
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = puVar4[1];
    pbVar10 = (byte *)*puVar4;
  }
  iVar5 = iVar5 + -1;
  pbVar11 = pbVar10 + 1;
  unaff_ESI[0x164] = (uint)*pbVar10;
  if (iVar5 == 0) {
    iVar5 = (*(code *)puVar4[3])();
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = puVar4[1];
    pbVar11 = (byte *)*puVar4;
  }
  iVar5 = iVar5 + -1;
  pbVar10 = pbVar11 + 1;
  unaff_ESI[0x165] = (uint)*pbVar11;
  if (iVar5 == 0) {
    iVar5 = (*(code *)puVar4[3])();
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = puVar4[1];
    pbVar10 = (byte *)*puVar4;
  }
  bVar3 = *pbVar10;
  unaff_ESI[0x167] = bVar3 & 0xf;
  iVar6 = *unaff_ESI;
  unaff_ESI[0x166] = (int)(uint)bVar3 >> 4;
  *(int *)(iVar6 + 0x18) = unaff_ESI[0x164];
  *(int *)(iVar6 + 0x1c) = unaff_ESI[0x165];
  *(int *)(iVar6 + 0x20) = unaff_ESI[0x166];
  *(int *)(iVar6 + 0x24) = unaff_ESI[0x167];
  *(undefined4 *)(*unaff_ESI + 0x14) = 0x68;
  (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  *(undefined4 *)(unaff_ESI[0x16e] + 0x58) = 0;
  unaff_ESI[0x24] = unaff_ESI[0x24] + 1;
  puVar4[1] = iVar5 + -1;
  *puVar4 = pbVar10 + 1;
  return 1;
}

// FUN_0085b9e0 @ 0x0085b9e0 (SporeApp(V2).c:680995) [frame, vcall_this, vcall_this_explicit]
undefined4 FUN_0085b9e0(int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined1 *puVar9;
  char *pcVar10;
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define acStack_c GHIDRA_FARR(char, [4], 0xc)
#define cStack_8 GHIDRA_FVAR(char, 0x8)
#define uStack_7 GHIDRA_FVAR(undefined1, 0x7)
#define uStack_6 GHIDRA_FVAR(undefined1, 0x6)
#define uStack_5 GHIDRA_FVAR(undefined1, 0x5)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
#define uStack_3 GHIDRA_FVAR(undefined1, 0x3)
#define uStack_2 GHIDRA_FVAR(undefined1, 0x2)
#define bStack_1 GHIDRA_FVAR(byte, 0x1)
  
  piVar5 = param_1;
  puVar3 = (undefined4 *)param_1[5];
  puVar9 = (undefined1 *)*puVar3;
  iVar6 = puVar3[1];
  if (iVar6 == 0) {
    iVar6 = (*(code *)puVar3[3])(param_1);
    if (iVar6 == 0) {
      return 0;
    }
    puVar9 = (undefined1 *)*puVar3;
    iVar6 = puVar3[1];
  }
  uVar1 = *puVar9;
  iVar6 = iVar6 + -1;
  puVar9 = puVar9 + 1;
  if (iVar6 == 0) {
    iVar6 = (*(code *)puVar3[3])(param_1);
    if (iVar6 == 0) {
      return 0;
    }
    puVar9 = (undefined1 *)*puVar3;
    iVar6 = puVar3[1];
  }
  uVar2 = *puVar9;
  piVar7 = (int *)(CONCAT11(uVar1,uVar2) - 2);
  iVar6 = iVar6 + -1;
  pcVar10 = puVar9 + 1;
  if ((int)piVar7 < 0xc) {
    *(undefined4 *)(*param_1 + 0x14) = 0x4d;
    *(int **)(*param_1 + 0x18) = piVar7;
    (**(code **)(*param_1 + 4))(param_1,1);
    param_1 = piVar7;
  }
  else {
    iStack_10 = 0;
    do {
      if (iVar6 == 0) {
        iVar6 = (*(code *)puVar3[3])(param_1);
        if (iVar6 == 0) {
          return 0;
        }
        pcVar10 = (char *)*puVar3;
        iVar6 = puVar3[1];
      }
      acStack_c[iStack_10] = *pcVar10;
      iStack_10 = iStack_10 + 1;
      iVar6 = iVar6 + -1;
      pcVar10 = pcVar10 + 1;
    } while (iStack_10 < 0xc);
    piVar8 = (int *)(CONCAT11(uVar1,uVar2) - 0xe);
    if ((((acStack_c[0] == 'A') && (acStack_c[1] == 'd')) && (acStack_c[2] == 'o')) &&
       ((acStack_c[3] == 'b' && (cStack_8 == 'e')))) {
      iVar4 = *param_1;
      *(uint *)(iVar4 + 0x18) = (uint)CONCAT11(uStack_7,uStack_6);
      *(uint *)(iVar4 + 0x1c) = (uint)CONCAT11(uStack_5,uStack_4);
      *(uint *)(iVar4 + 0x20) = (uint)CONCAT11(uStack_3,uStack_2);
      *(uint *)(iVar4 + 0x24) = (uint)bStack_1;
      *(undefined4 *)(*param_1 + 0x14) = 0x4b;
      (**(code **)(*param_1 + 4))(param_1,1);
      param_1[0x49] = 1;
      *(byte *)(param_1 + 0x4a) = bStack_1;
      param_1 = piVar8;
    }
    else {
      *(undefined4 *)(*param_1 + 0x14) = 0x4d;
      *(int **)(*param_1 + 0x18) = piVar7;
      (**(code **)(*param_1 + 4))(param_1,1);
      param_1 = piVar8;
    }
  }
  *puVar3 = pcVar10;
  puVar3[1] = iVar6;
  if (0 < (int)param_1) {
    (**(code **)(piVar5[5] + 0x10))((void *)(piVar5 + 5), piVar5,param_1);
  }
  return 1;
}
#undef iStack_10
#undef acStack_c
#undef cStack_8
#undef uStack_7
#undef uStack_6
#undef uStack_5
#undef uStack_4
#undef uStack_3
#undef uStack_2
#undef bStack_1

// FUN_0085bb90 @ 0x0085bb90 (SporeApp(V2).c:681099) [ci_lift, regvars, vcall_this]
undefined4 FUN_0085bb90_ghidra(void)
{
  undefined1 uVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  int *unaff_ESI;
  uint uVar9;
  uint uVar10;
  
  puVar3 = (undefined4 *)unaff_ESI[5];
  iVar4 = puVar3[1];
  puVar7 = (undefined1 *)*puVar3;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])();
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = puVar3[1];
    puVar7 = (undefined1 *)*puVar3;
  }
  uVar1 = *puVar7;
  iVar4 = iVar4 + -1;
  pbVar8 = puVar7 + 1;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])();
    if (iVar4 == 0) {
      return 0;
    }
    pbVar8 = (byte *)*puVar3;
    iVar4 = puVar3[1];
  }
  uVar9 = (uint)CONCAT11(uVar1,*pbVar8);
  do {
    uVar9 = uVar9 - 2;
    pbVar8 = pbVar8 + 1;
    iVar4 = iVar4 + -1;
    if ((int)uVar9 < 1) {
      *puVar3 = pbVar8;
      puVar3[1] = iVar4;
      return 1;
    }
    if (iVar4 == 0) {
      iVar4 = (*(code *)puVar3[3])();
      if (iVar4 == 0) {
        return 0;
      }
      iVar4 = puVar3[1];
      pbVar8 = (byte *)*puVar3;
    }
    uVar10 = (uint)*pbVar8;
    iVar4 = iVar4 + -1;
    pbVar8 = pbVar8 + 1;
    if (iVar4 == 0) {
      iVar4 = (*(code *)puVar3[3])();
      if (iVar4 == 0) {
        return 0;
      }
      iVar4 = puVar3[1];
      pbVar8 = (byte *)*puVar3;
    }
    bVar2 = *pbVar8;
    uVar6 = (uint)bVar2;
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x4e;
    *(uint *)(*unaff_ESI + 0x18) = uVar10;
    *(uint *)(*unaff_ESI + 0x1c) = uVar6;
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    if (0x1f < uVar10) {
      *(undefined4 *)(*unaff_ESI + 0x14) = 0x1a;
      *(uint *)(*unaff_ESI + 0x18) = uVar10;
      (**(code **)*unaff_ESI)((void *)(unaff_ESI));
    }
    if (uVar10 < 0x10) {
      *(byte *)(uVar10 + 0xe4 + (int)unaff_ESI) = bVar2 & 0xf;
      bVar5 = (byte)((int)uVar6 >> 4);
      *(byte *)(uVar10 + 0xf4 + (int)unaff_ESI) = bVar5;
      if (bVar5 < (bVar2 & 0xf)) {
        *(undefined4 *)(*unaff_ESI + 0x14) = 0x1b;
        *(uint *)(*unaff_ESI + 0x18) = uVar6;
        (**(code **)*unaff_ESI)((void *)(unaff_ESI));
      }
    }
    else {
      *(byte *)(uVar10 + 0xf4 + (int)unaff_ESI) = bVar2;
    }
  } while( true );
}

// FUN_0085bd10 @ 0x0085bd10 (SporeApp(V2).c:681194) [frame, vcall_this_explicit]
undefined4 FUN_0085bd10(int *param_1)
{
  GHIDRA_FRAME(0x128);
  undefined1 uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  int *piVar10;
  byte *pbVar11;
  undefined4 *puVar12;
#define iStack_128 GHIDRA_FVAR(int, 0x128)
#define iStack_120 GHIDRA_FVAR(int, 0x120)
#define uStack_11c GHIDRA_FVAR(undefined4, 0x11c)
#define uStack_118 GHIDRA_FVAR(uint, 0x118)
#define uStack_114 GHIDRA_FVAR(uint, 0x114)
#define uStack_110 GHIDRA_FVAR(uint, 0x110)
#define bStack_10c GHIDRA_FVAR(byte, 0x10c)
#define local_108 GHIDRA_FVAR(undefined4 *, 0x108)
#define uStack_104 GHIDRA_FVAR(uint, 0x104)
#define abStack_100 GHIDRA_FARR(byte, [256], 0x100)
  
  puVar2 = (undefined4 *)param_1[5];
  iStack_128 = puVar2[1];
  puVar8 = (undefined1 *)*puVar2;
  local_108 = puVar2;
  if (iStack_128 == 0) {
    iVar4 = (*(code *)puVar2[3])(param_1);
    if (iVar4 == 0) {
      return 0;
    }
    iStack_128 = puVar2[1];
    puVar8 = (undefined1 *)*puVar2;
  }
  uVar1 = *puVar8;
  iStack_128 = iStack_128 + -1;
  puVar8 = puVar8 + 1;
  if (iStack_128 == 0) {
    iVar4 = (*(code *)puVar2[3])(param_1);
    if (iVar4 == 0) {
      return 0;
    }
    iStack_128 = puVar2[1];
    puVar8 = (undefined1 *)*puVar2;
  }
  iVar4 = CONCAT11(uVar1,*puVar8) - 2;
  iStack_128 = iStack_128 + -1;
  pbVar9 = puVar8 + 1;
  do {
    if (iVar4 < 1) {
      *puVar2 = pbVar9;
      puVar2[1] = iStack_128;
      return 1;
    }
    if (iStack_128 == 0) {
      iVar5 = (*(code *)puVar2[3])(param_1);
      if (iVar5 == 0) {
        return 0;
      }
      iStack_128 = puVar2[1];
      pbVar9 = (byte *)*puVar2;
    }
    uStack_104 = (uint)*pbVar9;
    *(undefined4 *)(*param_1 + 0x14) = 0x4f;
    *(uint *)(*param_1 + 0x18) = uStack_104;
    iStack_128 = iStack_128 + -1;
    pbVar9 = pbVar9 + 1;
    (**(code **)(*param_1 + 4))(param_1,1);
    uStack_11c = uStack_11c & 0xffffff00;
    iStack_120 = 0;
    iVar5 = 1;
    do {
      puVar2 = local_108;
      if (iStack_128 == 0) {
        iVar6 = (*(code *)local_108[3])(param_1);
        if (iVar6 == 0) {
          return 0;
        }
        iStack_128 = puVar2[1];
        pbVar9 = (byte *)*puVar2;
      }
      iStack_120 = iStack_120 + (uint)*pbVar9;
      *(byte *)((int)&uStack_11c + iVar5) = *pbVar9;
      iStack_128 = iStack_128 + -1;
      iVar5 = iVar5 + 1;
      pbVar9 = pbVar9 + 1;
    } while (iVar5 < 0x11);
    iVar5 = *param_1;
    *(uint *)(iVar5 + 0x18) = uStack_11c >> 8 & 0xff;
    *(uint *)(iVar5 + 0x1c) = uStack_11c >> 0x10 & 0xff;
    *(uint *)(iVar5 + 0x20) = uStack_11c >> 0x18;
    *(uint *)(iVar5 + 0x24) = uStack_118 & 0xff;
    *(uint *)(iVar5 + 0x28) = uStack_118 >> 8 & 0xff;
    *(uint *)(iVar5 + 0x2c) = uStack_118 >> 0x10 & 0xff;
    *(uint *)(iVar5 + 0x30) = uStack_118 >> 0x18;
    *(uint *)(iVar5 + 0x34) = uStack_114 & 0xff;
    *(undefined4 *)(*param_1 + 0x14) = 0x55;
    (**(code **)(*param_1 + 4))(param_1,2);
    iVar5 = *param_1;
    *(uint *)(iVar5 + 0x18) = uStack_114 >> 8 & 0xff;
    *(uint *)(iVar5 + 0x1c) = uStack_114 >> 0x10 & 0xff;
    *(uint *)(iVar5 + 0x20) = uStack_114 >> 0x18;
    *(uint *)(iVar5 + 0x24) = uStack_110 & 0xff;
    *(uint *)(iVar5 + 0x28) = uStack_110 >> 8 & 0xff;
    *(uint *)(iVar5 + 0x2c) = uStack_110 >> 0x10 & 0xff;
    *(uint *)(iVar5 + 0x30) = uStack_110 >> 0x18;
    *(uint *)(iVar5 + 0x34) = (uint)bStack_10c;
    *(undefined4 *)(*param_1 + 0x14) = 0x55;
    (**(code **)(*param_1 + 4))(param_1,2);
    if ((0x100 < iStack_120) || (iVar4 + -0x11 < iStack_120)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x1c;
      (**(code **)*param_1)(param_1);
    }
    iVar5 = 0;
    if (0 < iStack_120) {
      do {
        puVar2 = local_108;
        if (iStack_128 == 0) {
          iVar6 = (*(code *)local_108[3])(param_1);
          if (iVar6 == 0) {
            return 0;
          }
          iStack_128 = puVar2[1];
          pbVar9 = (byte *)*puVar2;
        }
        abStack_100[iVar5] = *pbVar9;
        iStack_128 = iStack_128 + -1;
        iVar5 = iVar5 + 1;
        pbVar9 = pbVar9 + 1;
      } while (iVar5 < iStack_120);
    }
    iVar4 = (iVar4 + -0x11) - iStack_120;
    if ((uStack_104 & 0x10) == 0) {
      iVar5 = uStack_104 + 0x2d;
      uVar7 = uStack_104;
    }
    else {
      iVar5 = uStack_104 + 0x21;
      uVar7 = uStack_104 - 0x10;
    }
    piVar10 = param_1 + iVar5;
    if (((int)uVar7 < 0) || (3 < (int)uVar7)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x1d;
      *(uint *)(*param_1 + 0x18) = uVar7;
      (**(code **)*param_1)(param_1);
    }
    if (*piVar10 == 0) {
      iVar5 = jpeg_alloc_huff_table_5c9750((int)param_1);
      *piVar10 = iVar5;
    }
    puVar3 = (uint *)*piVar10;
    *puVar3 = uStack_11c;
    puVar3[1] = uStack_118;
    puVar3[2] = uStack_114;
    puVar3[3] = uStack_110;
    *(byte *)(puVar3 + 4) = bStack_10c;
    pbVar11 = abStack_100;
    puVar12 = (undefined4 *)(*piVar10 + 0x11);
    for (iVar5 = 0x40; puVar2 = local_108, iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar12 = *(undefined4 *)pbVar11;
      pbVar11 = pbVar11 + 4;
      puVar12 = puVar12 + 1;
    }
  } while( true );
}
#undef iStack_128
#undef iStack_120
#undef uStack_11c
#undef uStack_118
#undef uStack_114
#undef uStack_110
#undef bStack_10c
#undef local_108
#undef uStack_104
#undef abStack_100

// FUN_0085bff0 @ 0x0085bff0 (SporeApp(V2).c:681366) [ci_lift, regvars, reloc_const, vcall_this]
undefined4 FUN_0085bff0_ghidra(void)
{
  undefined1 uVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  ushort uVar11;
  uint uVar12;
  ushort *puVar13;
  int *unaff_EDI;
  int *piStack_c;
  int iStack_8;
  
  puVar3 = (undefined4 *)unaff_EDI[5];
  iVar6 = puVar3[1];
  puVar9 = (undefined1 *)*puVar3;
  if (iVar6 == 0) {
    iVar6 = (*(code *)puVar3[3])();
    if (iVar6 == 0) {
      return 0;
    }
    puVar9 = (undefined1 *)*puVar3;
    iVar6 = puVar3[1];
  }
  uVar1 = *puVar9;
  iVar6 = iVar6 + -1;
  puVar9 = puVar9 + 1;
  if (iVar6 == 0) {
    iVar6 = (*(code *)puVar3[3])();
    if (iVar6 == 0) {
      return 0;
    }
    puVar9 = (undefined1 *)*puVar3;
    iVar6 = puVar3[1];
  }
  iVar6 = iVar6 + -1;
  pbVar10 = puVar9 + 1;
  iVar8 = CONCAT11(uVar1,*puVar9) - 2;
  do {
    iVar5 = iVar8;
    if (iVar5 < 1) {
      *puVar3 = pbVar10;
      puVar3[1] = iVar6;
      return 1;
    }
    if (iVar6 == 0) {
      iVar6 = (*(code *)puVar3[3])();
      if (iVar6 == 0) {
        return 0;
      }
      pbVar10 = (byte *)*puVar3;
      iVar6 = puVar3[1];
    }
    bVar2 = *pbVar10;
    *(undefined4 *)(*unaff_EDI + 0x14) = 0x50;
    iVar7 = (int)(uint)bVar2 >> 4;
    uVar12 = bVar2 & 0xf;
    *(uint *)(*unaff_EDI + 0x18) = uVar12;
    *(int *)(*unaff_EDI + 0x1c) = iVar7;
    iVar6 = iVar6 + -1;
    pbVar10 = pbVar10 + 1;
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    if (3 < uVar12) {
      *(undefined4 *)(*unaff_EDI + 0x14) = 0x1e;
      *(uint *)(*unaff_EDI + 0x18) = uVar12;
      (**(code **)*unaff_EDI)((void *)(unaff_EDI));
    }
    if (unaff_EDI[uVar12 + 0x29] == 0) {
      iVar8 = jpeg_alloc_quant_table_5c9720((int)unaff_EDI);
      unaff_EDI[uVar12 + 0x29] = iVar8;
    }
    iVar8 = unaff_EDI[uVar12 + 0x29];
    piStack_c = &DAT_0141e880;
    do {
      if (iVar7 == 0) {
        if (iVar6 == 0) {
          iVar6 = (*(code *)puVar3[3])();
          if (iVar6 == 0) {
            return 0;
          }
          pbVar10 = (byte *)*puVar3;
          iVar6 = puVar3[1];
        }
        uVar11 = (ushort)*pbVar10;
      }
      else {
        if (iVar6 == 0) {
          iVar6 = (*(code *)puVar3[3])();
          if (iVar6 == 0) {
            return 0;
          }
          pbVar10 = (byte *)*puVar3;
          iVar6 = puVar3[1];
        }
        bVar2 = *pbVar10;
        iVar6 = iVar6 + -1;
        pbVar10 = pbVar10 + 1;
        if (iVar6 == 0) {
          iVar6 = (*(code *)puVar3[3])();
          if (iVar6 == 0) {
            return 0;
          }
          pbVar10 = (byte *)*puVar3;
          iVar6 = puVar3[1];
        }
        uVar11 = CONCAT11(bVar2,*pbVar10);
      }
      iVar4 = *piStack_c;
      piStack_c = piStack_c + 1;
      iVar6 = iVar6 + -1;
      pbVar10 = pbVar10 + 1;
      *(ushort *)(iVar8 + iVar4 * 2) = uVar11;
    } while ((int)piStack_c < ((int)GIMG(0x141e980)));
    if (1 < *(int *)(*unaff_EDI + 0x68)) {
      puVar13 = (ushort *)(iVar8 + 4);
      iStack_8 = 8;
      do {
        iVar8 = *unaff_EDI;
        *(uint *)(iVar8 + 0x18) = (uint)puVar13[-2];
        *(uint *)(iVar8 + 0x1c) = (uint)puVar13[-1];
        *(uint *)(iVar8 + 0x20) = (uint)*puVar13;
        *(uint *)(iVar8 + 0x24) = (uint)puVar13[1];
        *(uint *)(iVar8 + 0x28) = (uint)puVar13[2];
        *(uint *)(iVar8 + 0x2c) = (uint)puVar13[3];
        *(uint *)(iVar8 + 0x30) = (uint)puVar13[4];
        *(uint *)(iVar8 + 0x34) = (uint)puVar13[5];
        *(undefined4 *)(*unaff_EDI + 0x14) = 0x5c;
        (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
        puVar13 = puVar13 + 8;
        iStack_8 = iStack_8 + -1;
      } while (iStack_8 != 0);
    }
    iVar8 = iVar5 + -0x41;
    if (iVar7 != 0) {
      iVar8 = iVar5 + -0x81;
    }
  } while( true );
}

// FUN_0085c230 @ 0x0085c230 (SporeApp(V2).c:681514) [vcall_this_explicit]
undefined4 FUN_0085c230(int *param_1)
{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  puVar3 = (undefined4 *)param_1[5];
  puVar5 = (undefined1 *)*puVar3;
  iVar4 = puVar3[1];
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])(param_1);
    if (iVar4 == 0) {
      return 0;
    }
    puVar5 = (undefined1 *)*puVar3;
    iVar4 = puVar3[1];
  }
  uVar1 = *puVar5;
  iVar4 = iVar4 + -1;
  puVar5 = puVar5 + 1;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])(param_1);
    if (iVar4 == 0) {
      return 0;
    }
    puVar5 = (undefined1 *)*puVar3;
    iVar4 = puVar3[1];
  }
  iVar4 = iVar4 + -1;
  puVar6 = puVar5 + 1;
  if (CONCAT11(uVar1,*puVar5) != 4) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)(param_1);
  }
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])(param_1);
    if (iVar4 == 0) {
      return 0;
    }
    puVar6 = (undefined1 *)*puVar3;
    iVar4 = puVar3[1];
  }
  uVar1 = *puVar6;
  iVar4 = iVar4 + -1;
  puVar6 = puVar6 + 1;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])(param_1);
    if (iVar4 == 0) {
      return 0;
    }
    puVar6 = (undefined1 *)*puVar3;
    iVar4 = puVar3[1];
  }
  uVar2 = *puVar6;
  *(undefined4 *)(*param_1 + 0x14) = 0x51;
  *(uint *)(*param_1 + 0x18) = (uint)CONCAT11(uVar1,uVar2);
  (**(code **)(*param_1 + 4))(param_1,1);
  param_1[0x45] = (uint)CONCAT11(uVar1,uVar2);
  puVar3[1] = iVar4 + -1;
  *puVar3 = puVar6 + 1;
  return 1;
}

// FUN_0085c330 @ 0x0085c330 (SporeApp(V2).c:681583) [vcall_this, vcall_this_explicit]
undefined4 FUN_0085c330(int *param_1)
{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  
  puVar3 = (undefined4 *)param_1[5];
  iVar4 = puVar3[1];
  puVar5 = (undefined1 *)*puVar3;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])(param_1);
    if (iVar4 == 0) {
      return 0;
    }
    puVar5 = (undefined1 *)*puVar3;
    iVar4 = puVar3[1];
  }
  uVar1 = *puVar5;
  iVar4 = iVar4 + -1;
  puVar5 = puVar5 + 1;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])(param_1);
    if (iVar4 == 0) {
      return 0;
    }
    puVar5 = (undefined1 *)*puVar3;
    iVar4 = puVar3[1];
  }
  uVar2 = *puVar5;
  *(undefined4 *)(*param_1 + 0x14) = 0x5a;
  *(int *)(*param_1 + 0x18) = param_1[0x168];
  *(uint *)(*param_1 + 0x1c) = (uint)CONCAT11(uVar1,uVar2);
  (**(code **)(*param_1 + 4))(param_1,1);
  *puVar3 = puVar5 + 1;
  puVar3[1] = iVar4 + -1;
  (**(code **)(param_1[5] + 0x10))((void *)(param_1 + 5), param_1,CONCAT11(uVar1,uVar2) - 2);
  return 1;
}

// FUN_0085c3e0 @ 0x0085c3e0 (SporeApp(V2).c:681627) [vcall_this_explicit]
undefined4 FUN_0085c3e0(int *param_1)
{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  
  puVar2 = (undefined4 *)param_1[5];
  pbVar5 = (byte *)*puVar2;
  iVar3 = puVar2[1];
  while( true ) {
    if (iVar3 == 0) {
      iVar3 = (*(code *)puVar2[3])(param_1);
      if (iVar3 == 0) {
        return 0;
      }
      pbVar5 = (byte *)*puVar2;
      iVar3 = puVar2[1];
    }
    bVar1 = *pbVar5;
    while( true ) {
      pbVar5 = pbVar5 + 1;
      iVar3 = iVar3 + -1;
      if (bVar1 == 0xff) break;
      *(int *)(param_1[0x16e] + 0x5c) = *(int *)(param_1[0x16e] + 0x5c) + 1;
      *puVar2 = pbVar5;
      puVar2[1] = iVar3;
      if (iVar3 == 0) {
        iVar3 = (*(code *)puVar2[3])(param_1);
        if (iVar3 == 0) {
          return 0;
        }
        pbVar5 = (byte *)*puVar2;
        iVar3 = puVar2[1];
      }
      bVar1 = *pbVar5;
    }
    do {
      if (iVar3 == 0) {
        iVar3 = (*(code *)puVar2[3])(param_1);
        if (iVar3 == 0) {
          return 0;
        }
        pbVar5 = (byte *)*puVar2;
        iVar3 = puVar2[1];
      }
      uVar4 = (uint)*pbVar5;
      iVar3 = iVar3 + -1;
      pbVar5 = pbVar5 + 1;
    } while (uVar4 == 0xff);
    if (uVar4 != 0) break;
    *(int *)(param_1[0x16e] + 0x5c) = *(int *)(param_1[0x16e] + 0x5c) + 2;
    *puVar2 = pbVar5;
    puVar2[1] = iVar3;
  }
  if (*(int *)(param_1[0x16e] + 0x5c) != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x70;
    *(undefined4 *)(*param_1 + 0x18) = *(undefined4 *)(param_1[0x16e] + 0x5c);
    *(uint *)(*param_1 + 0x1c) = uVar4;
    (**(code **)(*param_1 + 4))(param_1,0xffffffff);
    *(undefined4 *)(param_1[0x16e] + 0x5c) = 0;
  }
  param_1[0x168] = uVar4;
  puVar2[1] = iVar3;
  *puVar2 = pbVar5;
  return 1;
}
