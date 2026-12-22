/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// png_write_end_5d4490 @ 0x0086cad0 (SporeApp(V2).c:690922) [regvars]
void png_write_end_5d4490(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined3 extraout_var;
  int iVar4;
  int iVar5;
  uint *puVar6;
  
  if (param_1 != (int *)0x0) {
    if ((*(byte *)(param_1 + 0x1a) & 4) == 0) {
      FUN_0086b250(param_1,"No IDATs written into file");
    }
    if (param_2 != 0) {
      if (((*(uint *)(param_2 + 8) & 0x200) != 0) && ((param_1[0x1a] & 0x200U) == 0)) {
        png_write_tIME_5d9ac0(param_1,(undefined2 *)(param_2 + 0x3c));
      }
      iVar4 = 0;
      if (0 < *(int *)(param_2 + 0x30)) {
        iVar5 = 0;
        do {
          iVar1 = *(int *)(param_2 + 0x38);
          iVar2 = *(int *)(iVar5 + iVar1);
          if (iVar2 < 1) {
            if (iVar2 < 0) {
              if (iVar2 == -1) {
                png_write_tEXt_5d8170(param_1,*(uint **)(iVar1 + iVar5 + 4),*(uint **)(iVar1 + 8 + iVar5));
                *(undefined4 *)(iVar5 + *(int *)(param_2 + 0x38)) = 0xfffffffd;
              }
            }
            else {
              png_write_tIME(param_1,*(byte **)(iVar1 + iVar5 + 4),*(uint **)(iVar1 + 8 + iVar5),0,
                           *(int *)(iVar1 + iVar5));
              *(undefined4 *)(iVar5 + *(int *)(param_2 + 0x38)) = 0xfffffffe;
            }
          }
          else {
            png_set_pHYs((int)param_1,"Unable to write international text");
            *(undefined4 *)(iVar5 + *(int *)(param_2 + 0x38)) = 0xfffffffd;
          }
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 0x10;
        } while (iVar4 < *(int *)(param_2 + 0x30));
      }
      if ((*(int *)(param_2 + 0xc0) != 0) &&
         (puVar6 = *(uint **)(param_2 + 0xbc), puVar6 < puVar6 + *(int *)(param_2 + 0xc0) * 5)) {
        do {
          uVar3 = FUN_0086aed0((int)param_1,(int *)puVar6);
          if (((CONCAT31(extraout_var,uVar3) != 1) &&
              (((byte)puVar6[4] != 0 && (((byte)puVar6[4] & 8) != 0)))) &&
             (((*puVar6 & 0x20000000) != 0 ||
              ((CONCAT31(extraout_var,uVar3) == 3 || ((param_1[0x1b] & 0x10000U) != 0)))))) {
            png_write_chunk(param_1,puVar6,(uint *)puVar6[2],puVar6[3]);
          }
          puVar6 = puVar6 + 5;
        } while (puVar6 < (uint *)(*(int *)(param_2 + 0xbc) + *(int *)(param_2 + 0xc0) * 0x14));
      }
    }
    param_1[0x1a] = param_1[0x1a] | 8;
    FUN_008793d0(param_1);
  }
  return;
}

// FUN_0086cc40 @ 0x0086cc40 (SporeApp(V2).c:690990) [code_label]
void FUN_0086cc40(int *param_1, void *param_2)
{
  extern uint LAB_0086ccba();
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  size_t sVar4;
  
  if (param_1 != (int *)0x0) {
    if ((param_1[0x39] == 0) && ((char)param_1[0x49] == '\0')) {
      if ((param_1[0x1a] & 0x400U) == 0) {
        FUN_0086b250(param_1,"png_write_info was never called before png_write_row.");
      }
      FUN_008789c0(param_1);
    }
    if ((*(char *)((int)param_1 + 0x123) != '\0') && ((*(byte *)(param_1 + 0x1c) & 2) != 0)) {
      switch((char)param_1[0x49]) {
      case '\0': ;
        if ((*(byte *)(param_1 + 0x39) & 7) != 0) {
LAB_0086ccba: ;
          FUN_0087a380(param_1);
          return;
        }
        break;
      case '\x01': ;
        if (((*(byte *)(param_1 + 0x39) & 7) != 0) || ((uint)param_1[0x32] < 5)) {
          FUN_0087a380(param_1);
          return;
        }
        break;
      case '\x02': ;
        if (((byte)param_1[0x39] & 7) != 4) {
          FUN_0087a380(param_1);
          return;
        }
        break;
      case '\x03': ;
        if (((*(byte *)(param_1 + 0x39) & 3) != 0) || ((uint)param_1[0x32] < 3)) {
          FUN_0087a380(param_1);
          return;
        }
        break;
      case '\x04': ;
        if (((byte)param_1[0x39] & 3) != 2) {
          FUN_0087a380(param_1);
          return;
        }
        break;
      case '\x05': ;
        if (((*(byte *)(param_1 + 0x39) & 1) != 0) || ((uint)param_1[0x32] < 2)) {
          FUN_0087a380(param_1);
          return;
        }
        break;
      case '\x06': ;
        if ((*(byte *)(param_1 + 0x39) & 1) == 0) goto LAB_0086ccba;
      }
    }
    uVar2 = param_1[0x35];
    *(undefined1 *)(param_1 + 0x42) = *(undefined1 *)((int)param_1 + 0x126);
    *(char *)((int)param_1 + 0x109) = (char)param_1[0x4a];
    bVar3 = (char)param_1[0x4a] * *(char *)((int)param_1 + 299);
    puVar1 = (uint *)(param_1 + 0x40);
    *(byte *)((int)param_1 + 0x10b) = bVar3;
    *puVar1 = uVar2;
    *(char *)((int)param_1 + 0x10a) = *(char *)((int)param_1 + 299);
    if (bVar3 < 8) {
      sVar4 = bVar3 * uVar2 + 7 >> 3;
    }
    else {
      sVar4 = (bVar3 >> 3) * uVar2;
    }
    param_1[0x41] = sVar4;
    FUN_0086d760(param_1,(void *)(param_1[0x3b] + 1),param_2,sVar4);
    if ((((*(char *)((int)param_1 + 0x123) != '\0') && (*(byte *)(param_1 + 0x49) < 6)) &&
        ((*(byte *)(param_1 + 0x1c) & 2) != 0)) &&
       (FUN_00878b50(puVar1,(undefined1 *)(param_1[0x3b] + 1),(uint)*(byte *)(param_1 + 0x49)),
       *puVar1 == 0)) {
      FUN_0087a380(param_1);
      return;
    }
    if (param_1[0x1c] != 0) {
      FUN_00877ac0((int)param_1);
    }
    if (((*(byte *)(param_1 + 0x8c) & 4) != 0) && ((char)param_1[0x8e] == '@')) {
      FUN_008779e0((int *)puVar1,param_1[0x3b] + 1);
    }
    FUN_0087a6d0(param_1,(int)puVar1);
    if ((code *)param_1[0x67] != (code *)0x0) {
      (*(code *)param_1[0x67])(param_1,param_1[0x39],(char)param_1[0x49]);
    }
  }
  return;
}

// FUN_0086ce90 @ 0x0086ce90 (SporeApp(V2).c:691087)
void FUN_0086ce90(int *param_1)
{
  uint uVar1;
  char *pcVar2;
  
  if ((param_1 != (int *)0x0) && ((uint)param_1[0x39] < (uint)param_1[0x34])) {
    while( true ) {
      uVar1 = FUN_00866f00(param_1 + 0x1d,2);
      if (uVar1 != 0) {
        pcVar2 = (char *)param_1[0x23];
        if (pcVar2 == (char *)0x0) {
          pcVar2 = "zlib error";
        }
        FUN_0086b250(param_1,pcVar2);
      }
      if (param_1[0x21] != 0) break;
      FUN_008792a0(param_1,(uint *)param_1[0x2b],param_1[0x2c]);
      param_1[0x20] = param_1[0x2b];
      param_1[0x21] = param_1[0x2c];
    }
    if (param_1[0x2c] != param_1[0x21]) {
      FUN_008792a0(param_1,(uint *)param_1[0x2b],param_1[0x2c] - param_1[0x21]);
      param_1[0x20] = param_1[0x2b];
      param_1[0x21] = param_1[0x2c];
    }
    param_1[0x55] = 0;
    FUN_00877390((int)param_1);
  }
  return;
}

// FUN_0086cf70 @ 0x0086cf70 (SporeApp(V2).c:691121) [frame]
void FUN_0086cf70(undefined4 *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
#define local_40 GHIDRA_FARR(undefined4, [16], 0x40)
  
  FUN_008676e0((int)(param_1 + 0x1d));
  png_write_end((int)param_1,(void *)param_1[0x2b]);
  png_write_end((int)param_1,(void *)param_1[0x3b]);
  png_write_end((int)param_1,(void *)param_1[0x3a]);
  png_write_end((int)param_1,(void *)param_1[0x3c]);
  png_write_end((int)param_1,(void *)param_1[0x3d]);
  png_write_end((int)param_1,(void *)param_1[0x3e]);
  png_write_end((int)param_1,(void *)param_1[0x3f]);
  png_write_end((int)param_1,(void *)param_1[0x84]);
  png_write_end((int)param_1,(void *)param_1[0x7f]);
  png_write_end((int)param_1,(void *)param_1[0x80]);
  png_write_end((int)param_1,(void *)param_1[0x81]);
  png_write_end((int)param_1,(void *)param_1[0x82]);
  png_write_end((int)param_1,(void *)param_1[0x83]);
  uVar1 = param_1[0x93];
  uVar2 = param_1[0x12];
  puVar6 = param_1;
  puVar7 = local_40;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  uVar3 = param_1[0x10];
  uVar4 = param_1[0x11];
  memset(param_1,0,0x280);
  param_1[0x10] = uVar3;
  param_1[0x11] = uVar4;
  param_1[0x12] = uVar2;
  param_1[0x93] = uVar1;
  puVar6 = local_40;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *param_1 = *puVar6;
    puVar6 = puVar6 + 1;
    param_1 = param_1 + 1;
  }
  return;
}
#undef local_40

// FUN_0086d090 @ 0x0086d090 (SporeApp(V2).c:691174)
void FUN_0086d090(int *param_1, int param_2, size_t param_3, int param_4, double *param_5)
{
  void *pvVar1;
  int iVar2;
  double *pdVar3;
  undefined2 local_4;
  
  if (param_1 != (int *)0x0) {
    if (2 < param_2) {
      png_set_pHYs((int)param_1,"Unknown filter heuristic method");
      return;
    }
    if (param_2 == 0) {
      param_2 = 1;
    }
    if ((((int)param_3 < 0) || (param_4 == 0)) || (param_2 == 1)) {
      param_3 = 0;
    }
    *(char *)((int)param_1 + 0x1f9) = (char)param_3;
    *(char *)(param_1 + 0x7e) = (char)param_2;
    if (0 < (int)param_3) {
      if (param_1[0x7f] == 0) {
        pvVar1 = png_warning_240e10(param_1,param_3);
        param_1[0x7f] = (int)pvVar1;
        iVar2 = 0;
        if (0 < (int)param_3) {
          do {
            *(undefined1 *)(iVar2 + param_1[0x7f]) = 0xff;
            iVar2 = iVar2 + 1;
          } while (iVar2 < (int)param_3);
        }
      }
      if (param_1[0x80] == 0) {
        pvVar1 = png_warning_240e10(param_1,param_3 * 2);
        param_1[0x80] = (int)pvVar1;
        pvVar1 = png_warning_240e10(param_1,param_3 * 2);
        param_1[0x81] = (int)pvVar1;
        iVar2 = 0;
        if (0 < (int)param_3) {
          do {
            *(undefined2 *)(param_1[0x80] + iVar2 * 2) = 0x100;
            *(undefined2 *)(param_1[0x81] + iVar2 * 2) = 0x100;
            iVar2 = iVar2 + 1;
          } while (iVar2 < (int)param_3);
        }
      }
      iVar2 = 0;
      if (0 < (int)param_3) {
        do {
          if (0.0 <= *(double *)(param_4 + iVar2 * 8)) {
            local_4 = (undefined2)(int)ROUND(*(double *)(param_4 + iVar2 * 8) * 256.0 + 0.5);
            *(undefined2 *)(param_1[0x81] + iVar2 * 2) = local_4;
            local_4 = (undefined2)(int)ROUND(256.0 / *(double *)(param_4 + iVar2 * 8) + 0.5);
            *(undefined2 *)(param_1[0x80] + iVar2 * 2) = local_4;
          }
          else {
            *(undefined2 *)(param_1[0x80] + iVar2 * 2) = 0x100;
            *(undefined2 *)(param_1[0x81] + iVar2 * 2) = 0x100;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)param_3);
      }
    }
    if (param_1[0x82] == 0) {
      pvVar1 = png_warning_240e10(param_1,10);
      param_1[0x82] = (int)pvVar1;
      pvVar1 = png_warning_240e10(param_1,10);
      param_1[0x83] = (int)pvVar1;
      *(undefined2 *)param_1[0x82] = 8;
      *(undefined2 *)param_1[0x83] = 8;
      *(undefined2 *)(param_1[0x82] + 2) = 8;
      *(undefined2 *)(param_1[0x83] + 2) = 8;
      *(undefined2 *)(param_1[0x82] + 4) = 8;
      *(undefined2 *)(param_1[0x83] + 4) = 8;
      *(undefined2 *)(param_1[0x82] + 6) = 8;
      *(undefined2 *)(param_1[0x83] + 6) = 8;
      *(undefined2 *)(param_1[0x82] + 8) = 8;
      *(undefined2 *)(param_1[0x83] + 8) = 8;
    }
    iVar2 = 0;
    pdVar3 = param_5;
    do {
      if ((param_5 == (double *)0x0) || (*pdVar3 < 0.0)) {
        *(undefined2 *)(iVar2 + param_1[0x82]) = 8;
        *(undefined2 *)(iVar2 + param_1[0x83]) = 8;
      }
      else if (1.0 <= *pdVar3) {
        local_4 = (undefined2)(int)ROUND(8.0 / *pdVar3 + 0.5);
        *(undefined2 *)(iVar2 + param_1[0x83]) = local_4;
        local_4 = (undefined2)(int)ROUND(*pdVar3 * 8.0 + 0.5);
        *(undefined2 *)(iVar2 + param_1[0x82]) = local_4;
      }
      iVar2 = iVar2 + 2;
      pdVar3 = pdVar3 + 1;
    } while (iVar2 < 10);
  }
  return;
}

// FUN_0086d580 @ 0x0086d580 (SporeApp(V2).c:691352)
void FUN_0086d580(int *param_1, undefined4 *param_2)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  piVar1 = param_1;
  if ((param_1 != (int *)0x0) && (piVar2 = (int *)FUN_00876eb0((int)param_1), 0 < (int)piVar2)) {
    uVar3 = param_1[0x33];
    param_1 = piVar2;
    do {
      uVar4 = 0;
      puVar5 = param_2;
      if (uVar3 != 0) {
        do {
          FUN_0086cc40(piVar1,(void *)*puVar5);
          uVar3 = piVar1[0x33];
          uVar4 = uVar4 + 1;
          puVar5 = puVar5 + 1;
        } while (uVar4 < uVar3);
      }
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
  }
  return;
}
