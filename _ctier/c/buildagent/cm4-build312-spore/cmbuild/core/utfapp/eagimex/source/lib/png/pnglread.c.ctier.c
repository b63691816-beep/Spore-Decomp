/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// png_set_read_fn @ 0x0086b750 (SporeApp(V2).c:690223) [frame, regvars]
void png_set_read_fn(int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined3 extraout_var;
  uint uVar5;
  char *pcVar6;
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  if ((param_1 != (int *)0x0) && (param_2 != (uint *)0x0)) {
    if (*(byte *)(param_1 + 0x4b) < 8) {
      uVar5 = (uint)*(byte *)(param_1 + 0x4b);
      png_read_data(param_1);
      *(undefined1 *)(param_1 + 0x4b) = 8;
      uVar4 = FUN_0086a8c0((int)(param_2 + 8),uVar5,-uVar5 + 8);
      if (uVar4 != 0) {
        if ((uVar5 < 4) && (uVar4 = FUN_0086a8c0((int)(param_2 + 8),uVar5,-uVar5 + 4), uVar4 != 0))
        {
          pcVar6 = "Not a PNG file";
        }
        else {
          pcVar6 = "PNG file corrupted by ASCII conversion";
        }
        FUN_0086b250(param_1,pcVar6);
      }
      if (uVar5 < 3) {
        param_1[0x1a] = param_1[0x1a] | 0x1000;
      }
    }
LAB_0086b7f0: ;
    do {
      while( true ) {
        while( true ) {
          while( true ) {
            png_read_data(param_1);
            uVar4 = FUN_00873280(param_1,local_4);
            C_0CH_NMANOLCN_PNG_5file_5corrupted_5by_5ASCII_5conv((int)param_1);
            png_reset_crc_241040(param_1,(uint *)(param_1 + 0x47),4);
            piVar1 = param_1 + 0x47;
            if ((*piVar1 == 0x54414449) && ((param_1[0x1a] & 8U) != 0)) {
              param_1[0x1a] = param_1[0x1a] | 0x2000;
            }
            if (*piVar1 != 0x52444849) break;
            FUN_008733a0(param_1,param_2,uVar4);
          }
          if (*piVar1 != 0x444e4549) break;
          png_handle_PLTE(param_1,param_2,uVar4);
        }
        uVar3 = FUN_0086aed0((int)param_1,piVar1);
        if (CONCAT31(extraout_var,uVar3) != 0) break;
        iVar2 = param_1[0x47];
        if (iVar2 == 0x45544c50) {
          png_handle_PLTE_268d40(param_1,(int)param_2,uVar4);
        }
        else {
          if (iVar2 == 0x54414449) {
            if ((param_1[0x1a] & 1U) == 0) {
              pcVar6 = "Missing IHDR before IDAT";
            }
            else {
              if ((*(char *)((int)param_1 + 0x126) != '\x03') || ((param_1[0x1a] & 2U) != 0))
              goto LAB_0086bd25;
              pcVar6 = "Missing PLTE before IDAT";
            }
            FUN_0086b250(param_1,pcVar6);
LAB_0086bd25: ;
            param_1[0x1a] = param_1[0x1a] | 4;
            param_1[0x43] = uVar4;
            return;
          }
          if (iVar2 == 0x44474b62) {
            png_handle_bKGD_269c80(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x4d524863) {
            png_handle_bKGD(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x414d4167) {
            png_handle_gAMA_268f10(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x54534968) {
            png_handle_gAMA(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x7346466f) {
            png_handle_oFFs_26a0f0(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x4c414370) {
            png_handle_oFFs(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x4c414373) {
            FUN_00875100(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x73594870) {
            FUN_00874c00(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x54494273) {
            png_handle_pHYs(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x42475273) {
            png_handle_sRGB_269800(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x50434369) {
            FUN_00874180(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x544c5073) {
            FUN_00874340(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x74584574) {
            FUN_008753c0(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x454d4974) {
            png_handle_tIME_26a460(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x534e5274) {
            png_handle_tIME(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x7458547a) {
            FUN_008754e0(param_1,(int)param_2,uVar4);
          }
          else {
            FUN_00875640(param_1,(int)param_2,uVar4);
          }
        }
      }
      if (param_1[0x47] == 0x54414449) {
        param_1[0x1a] = param_1[0x1a] | 4;
      }
      FUN_00875640(param_1,(int)param_2,uVar4);
      if (param_1[0x47] == 0x45544c50) {
        param_1[0x1a] = param_1[0x1a] | 2;
        goto LAB_0086b7f0;
      }
    } while (param_1[0x47] != 0x54414449);
    if ((param_1[0x1a] & 1U) == 0) {
      FUN_0086b250(param_1,"Missing IHDR before IDAT");
      return;
    }
    if ((*(char *)((int)param_1 + 0x126) == '\x03') && ((param_1[0x1a] & 2U) == 0)) {
      FUN_0086b250(param_1,"Missing PLTE before IDAT");
      return;
    }
  }
  return;
}
#undef local_4

// FUN_0086bd40 @ 0x0086bd40 (SporeApp(V2).c:690372)
void FUN_0086bd40(int *param_1, int *param_2)
{
  if (param_1 != (int *)0x0) {
    if ((*(byte *)(param_1 + 0x1b) & 0x40) == 0) {
      png_read_start_row_268790(param_1);
      FUN_0086d990((int)param_1,param_2);
      return;
    }
    png_set_pHYs((int)param_1,
                 "Ignoring extra png_read_update_info() call; row buffer not reallocated");
    FUN_0086d990((int)param_1,param_2);
  }
  return;
}

// png_read_row @ 0x0086bd90 (SporeApp(V2).c:690390) [code_label, frame]
void png_read_row(int *param_1, byte *param_2, byte *param_3)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_0086be71();
  extern uint LAB_0086c1f2();
  int *piVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  byte *pbVar7;
#define local_38 GHIDRA_FARR(uint, [14], 0x38)
  
  piVar3 = param_1;
  local_38[0] = 0xff;
  local_38[1] = 0xf;
  local_38[2] = 0xff;
  local_38[3] = 0x33;
  local_38[4] = 0xff;
  local_38[5] = 0x55;
  local_38[6] = 0xff;
  local_38[7] = 0x80;
  local_38[8] = 8;
  local_38[9] = 0x88;
  local_38[10] = 0x22;
  local_38[0xb] = 0xaa;
  local_38[0xc] = 0x55;
  local_38[0xd] = 0xff;
  if (param_1 == (int *)0x0) {
    return;
  }
  if ((*(byte *)(param_1 + 0x1b) & 0x40) == 0) {
    png_read_start_row_268790(param_1);
  }
  if ((*(char *)((int)piVar3 + 0x123) != '\0') && ((*(byte *)(piVar3 + 0x1c) & 2) != 0)) {
    switch((char)piVar3[0x49]) {
    case '\0': ;
      if ((*(byte *)(piVar3 + 0x39) & 7) != 0) {
        if (param_3 == (byte *)0x0) goto LAB_0086be71;
        uVar4 = 0xff;
LAB_0086be68: ;
        png_read_rows((int)piVar3,param_3,uVar4);
LAB_0086be71: ;
        png_read_finish_row(piVar3);
        return;
      }
      break;
    case '\x01': ;
      if (((*(byte *)(piVar3 + 0x39) & 7) != 0) || ((uint)piVar3[0x32] < 5)) {
        if (param_3 == (byte *)0x0) goto LAB_0086be71;
        uVar4 = 0xf;
        goto LAB_0086be68;
      }
      break;
    case '\x02': ;
      if (((byte)piVar3[0x39] & 7) != 4) {
        if ((param_3 == (byte *)0x0) || ((piVar3[0x39] & 4U) == 0)) goto LAB_0086be71;
        uVar4 = 0xff;
        goto LAB_0086be68;
      }
      break;
    case '\x03': ;
      if (((*(byte *)(piVar3 + 0x39) & 3) != 0) || ((uint)piVar3[0x32] < 3)) {
        if (param_3 == (byte *)0x0) goto LAB_0086be71;
        uVar4 = 0x33;
        goto LAB_0086be68;
      }
      break;
    case '\x04': ;
      if (((byte)piVar3[0x39] & 3) != 2) {
        if ((param_3 == (byte *)0x0) || ((piVar3[0x39] & 2U) == 0)) goto LAB_0086be71;
        uVar4 = 0xff;
        goto LAB_0086be68;
      }
      break;
    case '\x05': ;
      if (((*(byte *)(piVar3 + 0x39) & 1) != 0) || ((uint)piVar3[0x32] < 2)) {
        if (param_3 == (byte *)0x0) goto LAB_0086be71;
        uVar4 = 0x55;
        goto LAB_0086be68;
      }
      break;
    case '\x06': ;
      if ((*(byte *)(piVar3 + 0x39) & 1) == 0) goto LAB_0086be71;
    }
  }
  if ((*(byte *)(piVar3 + 0x1a) & 4) == 0) {
    FUN_0086b250(piVar3,"Invalid attempt to read row data");
  }
  piVar3[0x20] = piVar3[0x3b];
  piVar3[0x21] = piVar3[0x37];
  do {
    if (piVar3[0x1e] == 0) {
      if (piVar3[0x43] == 0) {
        do {
          C_0CB_KCPNIGFM_Invalid_5attempt_5to_5read_5row_5data(piVar3,0);
          png_read_data(piVar3);
          uVar4 = FUN_00873280(piVar3,(undefined1 *)&param_1);
          piVar3[0x43] = uVar4;
          C_0CH_NMANOLCN_PNG_5file_5corrupted_5by_5ASCII_5conv((int)piVar3);
          png_reset_crc_241040(piVar3,(uint *)(piVar3 + 0x47),4);
          if (piVar3[0x47] != 0x54414449) {
            FUN_0086b250(piVar3,"Not enough image data");
          }
        } while (piVar3[0x43] == 0);
      }
      piVar3[0x1e] = piVar3[0x2c];
      piVar3[0x1d] = piVar3[0x2b];
      if ((uint)piVar3[0x43] < (uint)piVar3[0x2c]) {
        piVar3[0x1e] = piVar3[0x43];
      }
      png_reset_crc_241040(piVar3,(uint *)piVar3[0x2b],piVar3[0x1e]);
      piVar3[0x43] = piVar3[0x43] - piVar3[0x1e];
    }
    iVar5 = FUN_00868e90(piVar3 + 0x1d,1);
    if (iVar5 == 1) {
      if (((piVar3[0x21] != 0) || (piVar3[0x1e] != 0)) || (piVar3[0x43] != 0)) {
        FUN_0086b250(piVar3,"Extra compressed data");
      }
      piVar3[0x1a] = piVar3[0x1a] | 8;
      piVar3[0x1b] = piVar3[0x1b] | 0x20;
      break;
    }
    if (iVar5 != 0) {
      pcVar6 = (char *)piVar3[0x23];
      if (pcVar6 == (char *)0x0) {
        pcVar6 = "Decompression error";
      }
      FUN_0086b250(piVar3,pcVar6);
    }
  } while (piVar3[0x21] != 0);
  iVar5 = piVar3[0x38];
  *(undefined1 *)(piVar3 + 0x42) = *(undefined1 *)((int)piVar3 + 0x126);
  *(undefined1 *)((int)piVar3 + 0x109) = *(undefined1 *)((int)piVar3 + 0x127);
  bVar2 = *(byte *)((int)piVar3 + 0x129);
  piVar1 = piVar3 + 0x40;
  *(byte *)((int)piVar3 + 0x10b) = bVar2;
  *piVar1 = iVar5;
  *(undefined1 *)((int)piVar3 + 0x10a) = *(undefined1 *)((int)piVar3 + 0x12a);
  if (bVar2 < 8) {
    uVar4 = (uint)bVar2 * iVar5 + 7 >> 3;
  }
  else {
    uVar4 = (uint)(bVar2 >> 3) * iVar5;
  }
  piVar3[0x41] = uVar4;
  bVar2 = *(byte *)piVar3[0x3b];
  if (bVar2 != 0) {
    png_read_filter_row_2685d0((int)piVar3,(int)piVar1,(byte *)piVar3[0x3b] + 1,(byte *)(piVar3[0x3a] + 1),
                 (byte *)(uint)bVar2);
  }
  FUN_0086d760(piVar3,(void *)piVar3[0x3a],(void *)piVar3[0x3b],piVar3[0x36] + 1);
  if (((*(byte *)(piVar3 + 0x8c) & 4) != 0) && ((char)piVar3[0x8e] == '@')) {
    FUN_00870f30(piVar1,piVar3[0x3b] + 1);
  }
  if ((piVar3[0x1c] != 0) || ((piVar3[0x1b] & 0x400000U) != 0)) {
    png_do_read_transformations_247160(piVar3);
  }
  if ((*(char *)((int)piVar3 + 0x123) == '\0') || ((*(byte *)(piVar3 + 0x1c) & 2) == 0)) {
    if (param_2 != (byte *)0x0) {
      png_read_rows((int)piVar3,param_2,0xff);
    }
    if (param_3 == (byte *)0x0) goto LAB_0086c1f2;
    uVar4 = 0xff;
    pbVar7 = param_3;
  }
  else {
    if (*(byte *)(piVar3 + 0x49) < 6) {
      png_do_read_transformations((uint)piVar3);
    }
    if (param_3 != (byte *)0x0) {
      png_read_rows((int)piVar3,param_3,local_38[*(byte *)(piVar3 + 0x49)]);
    }
    if (param_2 == (byte *)0x0) goto LAB_0086c1f2;
    uVar4 = local_38[*(byte *)(piVar3 + 0x49) + 7];
    pbVar7 = param_2;
  }
  png_read_rows((int)piVar3,pbVar7,uVar4);
LAB_0086c1f2: ;
  png_read_finish_row(piVar3);
  if ((code *)piVar3[0x66] != (code *)0x0) {
    (*(code *)piVar3[0x66])(piVar3,piVar3[0x39],(char)piVar3[0x49]);
  }
  return;
}
#undef local_38

// FUN_0086c240 @ 0x0086c240 (SporeApp(V2).c:690577)
void FUN_0086c240(int *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = param_1;
  if (param_1 != (int *)0x0) {
    piVar5 = (int *)FUN_00876eb0((int)param_1);
    iVar1 = param_1[0x33];
    param_1[0x34] = iVar1;
    iVar2 = iVar1;
    puVar3 = param_2;
    param_1 = piVar5;
    if (0 < (int)piVar5) {
      do {
        for (; iVar2 != 0; iVar2 = iVar2 + -1) {
          png_read_row(piVar4,(byte *)*puVar3,(byte *)0x0);
          puVar3 = puVar3 + 1;
        }
        param_1 = (int *)((int)param_1 + -1);
        iVar2 = iVar1;
        puVar3 = param_2;
      } while (param_1 != (int *)0x0);
    }
  }
  return;
}
