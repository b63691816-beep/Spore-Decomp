/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00870860 @ 0x00870860 (SporeApp(V2).c:693803) [ci_lift]
void FUN_00870860_ghidra(int *param_1)
{
  double dVar1;
  byte bVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  float10 fVar13;
  uint local_38;
  uint local_34;
  undefined1 local_28;
  ushort uStack_24;
  uint local_20;
  
  if (*(byte *)((int)param_1 + 0x127) < 9) {
    pvVar3 = png_warning_240e10(param_1,0x100);
    param_1[0x59] = (int)pvVar3;
    iVar9 = 0;
    do {
      fVar13 = (float10)ghidra_CIpow();
      iVar8 = iVar9 + 1;
      local_28 = (undefined1)(int)ROUND(fVar13 * (float10)255.0 + (float10)0.5);
      *(undefined1 *)(iVar9 + param_1[0x59]) = local_28;
      iVar9 = iVar8;
    } while (iVar8 < 0x100);
    if ((param_1[0x1c] & 0x600080U) != 0) {
      pvVar3 = png_warning_240e10(param_1,0x100);
      param_1[0x5b] = (int)pvVar3;
      iVar9 = 0;
      do {
        fVar13 = (float10)ghidra_CIpow();
        iVar8 = iVar9 + 1;
        local_28 = (undefined1)(int)ROUND(fVar13 * (float10)255.0 + (float10)0.5);
        *(undefined1 *)(iVar9 + param_1[0x5b]) = local_28;
        iVar9 = iVar8;
      } while (iVar8 < 0x100);
      pvVar3 = png_warning_240e10(param_1,0x100);
      param_1[0x5a] = (int)pvVar3;
      iVar9 = 0;
      do {
        fVar13 = (float10)ghidra_CIpow();
        iVar8 = iVar9 + 1;
        local_28 = (undefined1)(int)ROUND(fVar13 * (float10)255.0 + (float10)0.5);
        *(undefined1 *)(iVar9 + param_1[0x5a]) = local_28;
        iVar9 = iVar8;
      } while (iVar8 < 0x100);
      return;
    }
  }
  else {
    if ((*(byte *)((int)param_1 + 0x126) & 2) == 0) {
      local_38 = (uint)*(byte *)((int)param_1 + 0x17f);
    }
    else {
      local_38 = (uint)*(byte *)(param_1 + 0x5f);
      if ((uint)*(byte *)(param_1 + 0x5f) < (uint)*(byte *)((int)param_1 + 0x17d)) {
        local_38 = (uint)*(byte *)((int)param_1 + 0x17d);
      }
      if (local_38 < *(byte *)((int)param_1 + 0x17e)) {
        local_38 = (uint)*(byte *)((int)param_1 + 0x17e);
      }
    }
    iVar9 = 0;
    if (local_38 == 0) {
      local_38 = 0;
    }
    else {
      local_38 = 0x10 - local_38;
    }
    if (((param_1[0x1c] & 0x400U) == 0) || (4 < (int)local_38)) {
      if ((int)local_38 < 9) {
        if ((int)local_38 < 0) {
          local_38 = 0;
        }
      }
      else {
        local_38 = 8;
      }
    }
    else {
      local_38 = 5;
    }
    param_1[0x56] = local_38 & 0xff;
    bVar2 = (byte)local_38;
    bVar6 = 8 - bVar2;
    iVar8 = 1 << (bVar6 & 0x1f);
    pvVar3 = png_warning_240e10(param_1,iVar8 * 4);
    param_1[0x5c] = (int)pvVar3;
    if ((param_1[0x1c] & 0x480U) == 0) {
      local_34 = 0;
      if (0 < iVar8) {
        do {
          pvVar3 = png_warning_240e10(param_1,0x200);
          *(void **)(param_1[0x5c] + local_34 * 4) = pvVar3;
          iVar9 = 0;
          do {
            fVar13 = (float10)ghidra_CIpow();
            iVar11 = iVar9 + 2;
            GHIDRA_PART(ushort, local_20, 0) = (undefined2)(int)ROUND(fVar13 * (float10)65535.0 + (float10)0.5);
            *(undefined2 *)(iVar9 + *(int *)(param_1[0x5c] + local_34 * 4)) = (undefined2)local_20;
            iVar9 = iVar11;
          } while (iVar11 < 0x200);
          local_34 = local_34 + 1;
        } while ((int)local_34 < iVar8);
      }
    }
    else {
      if (0 < iVar8) {
        do {
          pvVar3 = png_warning_240e10(param_1,0x200);
          *(void **)(param_1[0x5c] + iVar9 * 4) = pvVar3;
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar8);
      }
      uVar4 = iVar8 << 8;
      uVar10 = 0;
      local_34 = 0;
      dVar1 = (double)(int)uVar4;
      if ((int)uVar4 < 0) {
        dVar1 = dVar1 + 4294967296.0;
      }
      do {
        fVar13 = (float10)ghidra_CIpow();
        local_20 = (uint)(longlong)ROUND(fVar13 * (float10)dVar1);
        if (uVar10 <= local_20) {
          uStack_24 = (ushort)((local_34 & 0xffff) << 8) | (ushort)local_34;
          do {
            uVar7 = uVar10 >> (bVar6 & 0x1f);
            uVar5 = 0xff >> (bVar2 & 0x1f) & uVar10;
            uVar10 = uVar10 + 1;
            *(ushort *)(*(int *)(param_1[0x5c] + uVar5 * 4) + uVar7 * 2) = uStack_24;
          } while (uVar10 <= local_20);
        }
        local_34 = local_34 + 1;
      } while ((int)local_34 < 0x100);
      if (uVar10 < uVar4) {
        do {
          uVar7 = uVar10 >> (bVar6 & 0x1f);
          uVar5 = 0xff >> (bVar2 & 0x1f) & uVar10;
          uVar10 = uVar10 + 1;
          *(undefined2 *)(*(int *)(param_1[0x5c] + uVar5 * 4) + uVar7 * 2) = 0xffff;
        } while (uVar10 < uVar4);
      }
    }
    if ((param_1[0x1c] & 0x600080U) != 0) {
      pvVar3 = png_warning_240e10(param_1,iVar8 * 4);
      iVar9 = 0;
      param_1[0x5e] = (int)pvVar3;
      if (0 < iVar8) {
        do {
          pvVar3 = png_warning_240e10(param_1,0x200);
          *(void **)(param_1[0x5e] + iVar9 * 4) = pvVar3;
          iVar11 = 0;
          do {
            fVar13 = (float10)ghidra_CIpow();
            iVar12 = iVar11 + 2;
            GHIDRA_PART(ushort, local_20, 0) = (undefined2)(int)ROUND(fVar13 * (float10)65535.0 + (float10)0.5);
            *(undefined2 *)(iVar11 + *(int *)(param_1[0x5e] + iVar9 * 4)) = (undefined2)local_20;
            iVar11 = iVar12;
          } while (iVar12 < 0x200);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar8);
      }
      pvVar3 = png_warning_240e10(param_1,iVar8 * 4);
      iVar9 = 0;
      param_1[0x5d] = (int)pvVar3;
      if (0 < iVar8) {
        do {
          pvVar3 = png_warning_240e10(param_1,0x200);
          *(void **)(param_1[0x5d] + iVar9 * 4) = pvVar3;
          iVar11 = 0;
          do {
            fVar13 = (float10)ghidra_CIpow();
            iVar12 = iVar11 + 2;
            GHIDRA_PART(ushort, local_20, 0) = (undefined2)(int)ROUND(fVar13 * (float10)65535.0 + (float10)0.5);
            *(undefined2 *)(iVar11 + *(int *)(param_1[0x5d] + iVar9 * 4)) = (undefined2)local_20;
            iVar11 = iVar12;
          } while (iVar12 < 0x200);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar8);
      }
    }
  }
  return;
}

// FUN_00871010 @ 0x00871010 (SporeApp(V2).c:694065) [ci_lift, code_label, partial_var]
void FUN_00871010_ghidra(int *param_1)
{
  extern uint LAB_00871075();
  extern uint LAB_008712bc();
  extern uint LAB_008713b0();
  extern uint LAB_00871716();
  ushort *puVar1;
  float fVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  ushort uVar8;
  undefined2 uVar9;
  double dVar10;
  bool bVar11;
  int *piVar12;
  short sVar13;
  uint uVar14;
  byte *pbVar15;
  int iVar16;
  char *pcVar17;
  int iVar18;
  ushort uVar19;
  byte bVar20;
  uint uVar21;
  float10 fVar22;
  undefined2 local_3c;
  byte local_3a;
  byte local_38;
  undefined2 uStack_37;
  int local_30;
  undefined1 local_2c;
  short local_24;
  
  piVar12 = param_1;
  uVar21 = param_1[0x1c];
  bVar3 = *(byte *)((int)param_1 + 0x126);
  uVar14 = uVar21 & 0x100;
  if ((uVar14 == 0) || ((bVar3 & 2) != 0)) {
    if (-1 < (char)uVar21) goto LAB_0087106d;
    if (uVar14 == 0) {
      if ((((uVar21 & 0x4000) != 0) &&
          (sVar13 = *(short *)((int)param_1 + 0x13a), sVar13 == (short)param_1[0x4f])) &&
         (sVar13 == *(short *)((int)param_1 + 0x13e))) {
        *(short *)(param_1 + 0x50) = sVar13;
        goto LAB_00871066;
      }
      goto LAB_0087106d;
    }
LAB_00871075: ;
    if ((uVar21 & 0x1000) != 0) {
      if ((bVar3 & 2) == 0) {
        switch(*(undefined1 *)((int)param_1 + 0x127)) {
        case 1: ;
          sVar13 = (short)param_1[0x50] * 0xff;
          *(short *)(param_1 + 0x50) = sVar13;
          *(short *)((int)param_1 + 0x13e) = sVar13;
          *(short *)(param_1 + 0x4f) = sVar13;
          *(short *)((int)param_1 + 0x13a) = sVar13;
          if ((uVar21 & 0x2000000) == 0) {
            sVar13 = (short)param_1[0x65] * 0xff;
LAB_008710f2: ;
            *(short *)(param_1 + 0x65) = sVar13;
            *(short *)((int)param_1 + 0x192) = sVar13;
            *(short *)(param_1 + 100) = sVar13;
            *(short *)((int)param_1 + 0x18e) = sVar13;
          }
          break;
        case 2: ;
          sVar13 = (short)param_1[0x50] * 0x55;
          *(short *)(param_1 + 0x50) = sVar13;
          *(short *)((int)param_1 + 0x13e) = sVar13;
          *(short *)(param_1 + 0x4f) = sVar13;
          *(short *)((int)param_1 + 0x13a) = sVar13;
          if ((uVar21 & 0x2000000) == 0) {
            sVar13 = (short)param_1[0x65] * 0x55;
            goto LAB_008710f2;
          }
          break;
        case 4: ;
          sVar13 = (short)param_1[0x50] * 0x11;
          *(short *)(param_1 + 0x50) = sVar13;
          *(short *)((int)param_1 + 0x13e) = sVar13;
          *(short *)(param_1 + 0x4f) = sVar13;
          *(short *)((int)param_1 + 0x13a) = sVar13;
          if ((uVar21 & 0x2000000) == 0) {
            sVar13 = (short)param_1[0x65] * 0x11;
            goto LAB_008710f2;
          }
          break;
        case 8: ;
        case 0x10: ;
          uVar9 = (undefined2)param_1[0x50];
          *(undefined2 *)((int)param_1 + 0x13e) = uVar9;
          *(undefined2 *)(param_1 + 0x4f) = uVar9;
          *(undefined2 *)((int)param_1 + 0x13a) = uVar9;
        }
      }
      else if (bVar3 == 3) {
        pbVar15 = (byte *)((uint)*(byte *)(param_1 + 0x4e) * 3 + param_1[0x45]);
        *(ushort *)((int)param_1 + 0x13a) = (ushort)*pbVar15;
        *(ushort *)(param_1 + 0x4f) = (ushort)pbVar15[1];
        *(ushort *)((int)param_1 + 0x13e) = (ushort)pbVar15[2];
        if (((uVar21 & 0x80000) != 0) && ((uVar21 & 0x2000000) == 0)) {
          uVar8 = *(ushort *)((int)param_1 + 0x11a);
          iVar18 = 0;
          if (uVar8 != 0) {
            do {
              pcVar17 = (char *)(param_1[0x62] + iVar18);
              iVar18 = iVar18 + 1;
              *pcVar17 = -1 - *pcVar17;
            } while (iVar18 < (int)(uint)uVar8);
          }
        }
      }
    }
  }
  else {
LAB_00871066: ;
    param_1[0x1a] = param_1[0x1a] | 0x800;
LAB_0087106d: ;
    if (uVar14 != 0) goto LAB_00871075;
  }
  *(int *)((int)param_1 + 0x142) = param_1[0x4e];
  *(int *)((int)param_1 + 0x146) = param_1[0x4f];
  *(short *)((int)param_1 + 0x14a) = (short)param_1[0x50];
  if (((bVar3 == 3) && (*(short *)((int)param_1 + 0x11a) != 0)) &&
     (ABS((float)param_1[0x58] * (float)param_1[0x57] - 1.0) < 0.05)) {
    bVar11 = false;
    iVar18 = 0;
    if (*(short *)((int)param_1 + 0x11a) != 0) {
      do {
        if ((*(char *)(param_1[0x62] + iVar18) != '\0') && (*(char *)(param_1[0x62] + iVar18) != -1)
           ) {
          bVar11 = true;
        }
        iVar18 = iVar18 + 1;
      } while (iVar18 < (int)(uint)*(ushort *)((int)param_1 + 0x11a));
      if (bVar11) goto LAB_008712bc;
    }
    param_1[0x1c] = param_1[0x1c] & 0xffffdfff;
  }
LAB_008712bc: ;
  if (((param_1[0x1c] & 0x602000U) == 0) || ((float)param_1[0x57] == 0.0)) {
    if (((char)param_1[0x1c] < '\0') && (bVar3 == 3)) {
      uVar8 = *(ushort *)((int)param_1 + 0x11a);
      bVar20 = *(byte *)(param_1 + 0x4f);
      bVar5 = *(byte *)((int)param_1 + 0x13a);
      iVar18 = 0;
      bVar6 = *(byte *)((int)param_1 + 0x13e);
      if (uVar8 != 0) {
        pbVar15 = (byte *)(param_1[0x45] + 2);
        do {
          cVar4 = *(char *)(param_1[0x62] + iVar18);
          if (cVar4 == '\0') {
            *(ushort *)(pbVar15 + -2) = CONCAT11(bVar20,bVar5);
            *pbVar15 = bVar6;
          }
          else if (cVar4 != -1) {
            bVar7 = *(byte *)(param_1[0x62] + iVar18);
            uVar19 = (0xff - (ushort)bVar7) * (ushort)bVar5 + (ushort)pbVar15[-2] * (ushort)bVar7 +
                     0x80;
            pbVar15[-2] = (byte)((uint)(uVar19 >> 8) + (uint)uVar19 >> 8);
            uVar19 = (0xff - (ushort)*(byte *)(iVar18 + param_1[0x62])) * (ushort)bVar20 +
                     (ushort)pbVar15[-1] * (ushort)*(byte *)(iVar18 + param_1[0x62]) + 0x80;
            pbVar15[-1] = (byte)((uint)(uVar19 >> 8) + (uint)uVar19 >> 8);
            uVar19 = (0xff - (ushort)*(byte *)(iVar18 + param_1[0x62])) * (ushort)bVar6 +
                     (ushort)*pbVar15 * (ushort)*(byte *)(iVar18 + param_1[0x62]) + 0x80;
            *pbVar15 = (byte)((uint)(uVar19 >> 8) + (uint)uVar19 >> 8);
          }
          iVar18 = iVar18 + 1;
          pbVar15 = pbVar15 + 3;
        } while (iVar18 < (int)(uint)uVar8);
      }
      param_1[0x1c] = param_1[0x1c] & 0xffffff7fU | 0x40000;
    }
    goto LAB_00871c5f;
  }
  FUN_00870860(param_1);
  if ((*(byte *)(param_1 + 0x1c) & 0x80) == 0) {
    if (bVar3 == 3) {
      uVar21 = (uint)*(ushort *)(param_1 + 0x46);
      if (uVar21 != 0) {
        pbVar15 = (byte *)(param_1[0x45] + 2);
        do {
          pbVar15[-2] = *(byte *)((uint)pbVar15[-2] + param_1[0x59]);
          pbVar15[-1] = *(byte *)((uint)pbVar15[-1] + param_1[0x59]);
          *pbVar15 = *(byte *)((uint)*pbVar15 + param_1[0x59]);
          pbVar15 = pbVar15 + 3;
          uVar21 = uVar21 - 1;
        } while (uVar21 != 0);
      }
      param_1[0x1c] = param_1[0x1c] & 0xffffdfff;
    }
    goto LAB_00871c5f;
  }
  if (bVar3 != 3) {
    iVar18 = (1 << (*(byte *)((int)param_1 + 0x127) & 0x1f)) + -1;
    dVar10 = (double)iVar18;
    if (iVar18 < 0) {
      dVar10 = dVar10 + 4294967296.0;
    }
    fVar22 = (float10)ghidra_CIpow();
    local_24 = (short)(int)ROUND(fVar22 * (float10)dVar10 + (float10)0.5);
    *(short *)((int)param_1 + 0x14a) = local_24;
    fVar22 = (float10)ghidra_CIpow();
    local_24 = (short)(int)ROUND(fVar22 * (float10)dVar10 + (float10)0.5);
    sVar13 = *(short *)((int)param_1 + 0x13a);
    *(short *)(param_1 + 0x50) = local_24;
    if (((sVar13 == (short)param_1[0x4f]) && (sVar13 == *(short *)((int)param_1 + 0x13e))) &&
       (sVar13 == local_24)) {
      uVar9 = *(undefined2 *)((int)param_1 + 0x14a);
      *(undefined2 *)(param_1 + 0x52) = uVar9;
      *(undefined2 *)((int)param_1 + 0x146) = uVar9;
      *(undefined2 *)(param_1 + 0x51) = uVar9;
      *(short *)((int)param_1 + 0x13e) = local_24;
      *(short *)(param_1 + 0x4f) = local_24;
      *(short *)((int)param_1 + 0x13a) = local_24;
    }
    else {
      fVar22 = (float10)ghidra_CIpow();
      local_24 = (short)(int)ROUND(fVar22 * (float10)dVar10 + (float10)0.5);
      *(short *)(param_1 + 0x51) = local_24;
      fVar22 = (float10)ghidra_CIpow();
      local_24 = (short)(int)ROUND(fVar22 * (float10)dVar10 + (float10)0.5);
      *(short *)((int)param_1 + 0x146) = local_24;
      fVar22 = (float10)ghidra_CIpow();
      local_24 = (short)(int)ROUND(fVar22 * (float10)dVar10 + (float10)0.5);
      *(short *)(param_1 + 0x52) = local_24;
      fVar22 = (float10)ghidra_CIpow();
      local_24 = (short)(int)ROUND(fVar22 * (float10)dVar10 + (float10)0.5);
      *(short *)((int)param_1 + 0x13a) = local_24;
      fVar22 = (float10)ghidra_CIpow();
      local_24 = (short)(int)ROUND(fVar22 * (float10)dVar10 + (float10)0.5);
      *(short *)(param_1 + 0x4f) = local_24;
      fVar22 = (float10)ghidra_CIpow();
      local_24 = (short)(int)ROUND(fVar22 * (float10)dVar10 + (float10)0.5);
      *(short *)((int)param_1 + 0x13e) = local_24;
    }
    goto LAB_00871c5f;
  }
  uVar8 = *(ushort *)(param_1 + 0x46);
  cVar4 = (char)param_1[0x4c];
  if (cVar4 == '\x02') {
    iVar18 = param_1[0x59];
    local_3c = CONCAT11(*(undefined1 *)((uint)*(ushort *)(param_1 + 0x4f) + iVar18),
                        *(undefined1 *)(iVar18 + (uint)*(ushort *)((int)param_1 + 0x13a)));
    local_3a = *(byte *)((uint)*(ushort *)((int)param_1 + 0x13e) + iVar18);
    iVar18 = param_1[0x5b];
    bVar20 = *(byte *)(iVar18 + (uint)*(ushort *)((int)param_1 + 0x13a));
    uStack_37 = CONCAT11(*(undefined1 *)(iVar18 + (uint)*(ushort *)((int)param_1 + 0x13e)),
                         *(undefined1 *)(iVar18 + (uint)*(ushort *)(param_1 + 0x4f)));
  }
  else {
    dVar10 = 1.0;
    if (cVar4 != '\x01') {
      if (cVar4 == '\x02') {
        fVar2 = (float)param_1[0x57];
      }
      else {
        if (cVar4 != '\x03') goto LAB_008713b0;
        fVar2 = (float)param_1[0x4d];
      }
      dVar10 = 1.0 / ((double)(float)param_1[0x58] * (double)fVar2);
    }
LAB_008713b0: ;
    if (0.05 <= ABS(dVar10 - 1.0)) {
      fVar22 = (float10)ghidra_CIpow();
      local_38 = (byte)(int)ROUND(fVar22 * (float10)255.0 + (float10)0.5);
      bVar20 = local_38;
      fVar22 = (float10)ghidra_CIpow();
      local_38 = (byte)(int)ROUND(fVar22 * (float10)255.0 + (float10)0.5);
      local_3c = CONCAT11(local_38,bVar20);
      fVar22 = (float10)ghidra_CIpow();
      local_38 = (byte)(int)ROUND(fVar22 * (float10)255.0 + (float10)0.5);
      local_3a = local_38;
    }
    else {
      local_3c = CONCAT11((char)param_1[0x4f],*(undefined1 *)((int)param_1 + 0x13a));
      local_3a = *(byte *)((int)param_1 + 0x13e);
    }
    fVar22 = (float10)ghidra_CIpow();
    local_38 = (byte)(int)ROUND(fVar22 * (float10)255.0 + (float10)0.5);
    bVar20 = local_38;
    fVar22 = (float10)ghidra_CIpow();
    local_38 = (byte)(int)ROUND(fVar22 * (float10)255.0 + (float10)0.5);
    fVar22 = (float10)ghidra_CIpow();
    local_2c = (undefined1)(int)ROUND(fVar22 * (float10)255.0 + (float10)0.5);
    local_38 = CONCAT12(local_2c,CONCAT11(local_38,local_38));
  }
  iVar18 = 0;
  if (uVar8 != 0) {
    pbVar15 = (byte *)(param_1[0x45] + 2);
    do {
      if (iVar18 < (int)(uint)*(ushort *)((int)param_1 + 0x11a)) {
        cVar4 = *(char *)(param_1[0x62] + iVar18);
        if (cVar4 == -1) goto LAB_00871716;
        if (cVar4 == '\0') {
          *(undefined2 *)(pbVar15 + -2) = local_3c;
          *pbVar15 = local_3a;
        }
        else {
          bVar5 = *(byte *)(param_1[0x62] + iVar18);
          uVar19 = (ushort)*(byte *)((uint)pbVar15[-2] + param_1[0x5b]) * (ushort)bVar5 +
                   (0xff - (ushort)bVar5) * (ushort)bVar20 + 0x80;
          pbVar15[-2] = *(byte *)(((int)((uint)(uVar19 >> 8) + (uint)uVar19) >> 8 & 0xffU) +
                                 param_1[0x5a]);
          uVar19 = (ushort)*(byte *)((uint)pbVar15[-1] + param_1[0x5b]) *
                   (ushort)*(byte *)(param_1[0x62] + iVar18) +
                   (0xff - (ushort)*(byte *)(param_1[0x62] + iVar18)) * (uStack_37 & 0xff) + 0x80;
          pbVar15[-1] = *(byte *)(((int)((uint)(uVar19 >> 8) + (uint)uVar19) >> 8 & 0xffU) +
                                 param_1[0x5a]);
          uVar19 = (ushort)*(byte *)((uint)*pbVar15 + param_1[0x5b]) *
                   (ushort)*(byte *)(param_1[0x62] + iVar18) +
                   (0xff - (ushort)*(byte *)(param_1[0x62] + iVar18)) * (uStack_37 >> 8) + 0x80;
          *pbVar15 = *(byte *)(((int)((uint)(uVar19 >> 8) + (uint)uVar19) >> 8 & 0xffU) +
                              param_1[0x5a]);
        }
      }
      else {
LAB_00871716: ;
        pbVar15[-2] = *(byte *)((uint)pbVar15[-2] + param_1[0x59]);
        pbVar15[-1] = *(byte *)((uint)pbVar15[-1] + param_1[0x59]);
        *pbVar15 = *(byte *)((uint)*pbVar15 + param_1[0x59]);
      }
      iVar18 = iVar18 + 1;
      pbVar15 = pbVar15 + 3;
    } while (iVar18 < (int)(uint)uVar8);
  }
  param_1[0x1c] = param_1[0x1c] & 0xffffdf7fU | 0x40000;
LAB_00871c5f: ;
  if (((*(byte *)(param_1 + 0x1c) & 8) != 0) && (bVar3 == 3)) {
    pbVar15 = (byte *)((int)param_1 + 0x17e);
    puVar1 = (ushort *)(param_1 + 0x46);
    iVar18 = 8 - (uint)*(byte *)(param_1 + 0x5f);
    param_1 = (int *)(8 - (uint)*(byte *)((int)param_1 + 0x17d));
    local_30 = 8 - (uint)*pbVar15;
    if ((iVar18 < 0) || (8 < iVar18)) {
      iVar18 = 0;
    }
    if (((int)param_1 < 0) || (8 < (int)param_1)) {
      param_1 = (int *)0x0;
    }
    if ((local_30 < 0) || (8 < local_30)) {
      local_30 = 0;
    }
    iVar16 = 0;
    if (*puVar1 != 0) {
      uVar21 = (uint)*puVar1;
      do {
        *(byte *)(iVar16 + piVar12[0x45]) =
             *(byte *)(iVar16 + piVar12[0x45]) >> ((byte)iVar18 & 0x1f);
        pbVar15 = (byte *)(iVar16 + 1 + piVar12[0x45]);
        *pbVar15 = *pbVar15 >> ((byte)param_1 & 0x1f);
        pbVar15 = (byte *)(iVar16 + 2 + piVar12[0x45]);
        *pbVar15 = *pbVar15 >> ((byte)local_30 & 0x1f);
        iVar16 = iVar16 + 3;
        uVar21 = uVar21 - 1;
      } while (uVar21 != 0);
    }
  }
  return;
}

// png_do_read_transformations_247160 @ 0x00871d50 (SporeApp(V2).c:694430) [frame]
void png_do_read_transformations_247160(int *param_1)
{
  GHIDRA_FRAME(0x38);
  byte bVar1;
  int iVar2;
  int *piVar3;
#define local_34 GHIDRA_FARR(char, [52], 0x34)
  
  if (param_1[0x3b] == 0) {
    _snprintf(local_34,0x32,"NULL row buffer for row %ld, pass %d",param_1[0x39],
              (uint)*(byte *)(param_1 + 0x49));
    FUN_0086b250(param_1,local_34);
  }
  if ((*(byte *)(param_1 + 0x1b) & 0x40) == 0) {
    FUN_0086b250(param_1,"Uninitialized row");
  }
  if ((param_1[0x1c] & 0x1000U) != 0) {
    if ((char)param_1[0x42] == '\x03') {
      FUN_008700c0((uint *)(param_1 + 0x40),param_1[0x3b] + 1,param_1[0x45],param_1[0x62],
                   (uint)*(ushort *)((int)param_1 + 0x11a));
    }
    else {
      if ((*(short *)((int)param_1 + 0x11a) == 0) || ((param_1[0x1c] & 0x2000000U) == 0)) {
        iVar2 = param_1[0x3b];
        piVar3 = (int *)0x0;
      }
      else {
        iVar2 = param_1[0x3b];
        piVar3 = param_1 + 99;
      }
      FUN_008702e0(param_1 + 0x40,iVar2 + 1,(int)piVar3);
    }
  }
  if ((param_1[0x1b] & 0x400000U) != 0) {
    FUN_00877000((uint *)(param_1 + 0x40),(undefined1 *)(param_1[0x3b] + 1),
                 param_1[0x1b] & 0x400000U | 0x80);
  }
  if ((param_1[0x1c] & 0x600000U) != 0) {
    iVar2 = FUN_0086e4d0((int)param_1,param_1 + 0x40,(byte *)(param_1[0x3b] + 1));
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0x8a) = 1;
      if ((param_1[0x1c] & 0x600000U) == 0x400000) {
        png_set_pHYs((int)param_1,"png_do_rgb_to_gray found nongray pixel");
      }
      if ((param_1[0x1c] & 0x600000U) == 0x200000) {
        FUN_0086b250(param_1,"png_do_rgb_to_gray found nongray pixel");
      }
    }
  }
  if (((param_1[0x1c] & 0x4000U) != 0) && ((param_1[0x1a] & 0x800U) == 0)) {
    FUN_0086e350(param_1 + 0x40,param_1[0x3b] + 1);
  }
  if (((*(byte *)(param_1 + 0x1c) & 0x80) != 0) &&
     ((*(short *)((int)param_1 + 0x11a) != 0 || ((*(byte *)((int)param_1 + 0x126) & 4) != 0)))) {
    png_do_background(param_1 + 0x40,(byte *)(param_1[0x3b] + 1),(int)(param_1 + 99),
                 (int)(param_1 + 0x4e),(int)param_1 + 0x142,param_1[0x59],param_1[0x5a],
                 param_1[0x5b],param_1[0x5c],param_1[0x5d],param_1[0x5e],(byte)param_1[0x56]);
  }
  if (((param_1[0x1c] & 0x2000U) != 0) &&
     (((-1 < (char)param_1[0x1c] ||
       ((*(short *)((int)param_1 + 0x11a) == 0 && ((*(byte *)((int)param_1 + 0x126) & 4) == 0)))) &&
      (*(char *)((int)param_1 + 0x126) != '\x03')))) {
    FUN_0086fcc0(param_1 + 0x40,(byte *)(param_1[0x3b] + 1),param_1[0x59],param_1[0x5c],
                 (byte)param_1[0x56]);
  }
  if ((param_1[0x1c] & 0x400U) != 0) {
    FUN_0086de70(param_1 + 0x40,(undefined1 *)(param_1[0x3b] + 1));
  }
  if ((*(byte *)(param_1 + 0x1c) & 0x40) != 0) {
    FUN_008706f0(param_1 + 0x40,(byte *)(param_1[0x3b] + 1),param_1[0x7b],param_1[0x7c]);
    if (param_1[0x41] == 0) {
      FUN_0086b250(param_1,"png_do_dither returned rowbytes=0");
    }
  }
  if ((*(byte *)(param_1 + 0x1c) & 0x20) != 0) {
    FUN_00876ee0((int)(param_1 + 0x40),(byte *)(param_1[0x3b] + 1));
  }
  if ((*(byte *)(param_1 + 0x1c) & 8) != 0) {
    FUN_0086dc90(param_1 + 0x40,(byte *)(param_1[0x3b] + 1),(byte *)((int)param_1 + 0x181));
  }
  if ((*(byte *)(param_1 + 0x1c) & 4) != 0) {
    FUN_0086db50(param_1 + 0x40,param_1[0x3b] + 1);
  }
  if ((*(byte *)(param_1 + 0x1c) & 1) != 0) {
    png_do_bgr_2479e0(param_1 + 0x40,(undefined1 *)(param_1[0x3b] + 1));
  }
  if ((param_1[0x1c] & 0x10000U) != 0) {
    png_do_bgr((int)(param_1 + 0x40),(byte *)(param_1[0x3b] + 1));
  }
  if (((param_1[0x1c] & 0x4000U) != 0) && ((param_1[0x1a] & 0x800U) != 0)) {
    FUN_0086e350(param_1 + 0x40,param_1[0x3b] + 1);
  }
  if ((param_1[0x1c] & 0x8000U) != 0) {
    FUN_0086e0b0((uint *)(param_1 + 0x40),param_1[0x3b] + 1,(uint)*(ushort *)((int)param_1 + 0x12e),
                 (byte)param_1[0x1b]);
  }
  if ((param_1[0x1c] & 0x80000U) != 0) {
    FUN_0086dff0(param_1 + 0x40,param_1[0x3b] + 1);
  }
  if ((param_1[0x1c] & 0x20000U) != 0) {
    FUN_0086dec0(param_1 + 0x40,param_1[0x3b] + 1);
  }
  if ((*(byte *)(param_1 + 0x1c) & 0x10) != 0) {
    png_do_swap_247730(param_1 + 0x40,(undefined1 *)(param_1[0x3b] + 1));
  }
  if ((param_1[0x1c] & 0x100000U) != 0) {
    if ((code *)param_1[0x16] != (code *)0x0) {
      (*(code *)param_1[0x16])(param_1,param_1 + 0x40,param_1[0x3b] + 1);
    }
    if ((char)param_1[0x19] != '\0') {
      *(char *)((int)param_1 + 0x109) = (char)param_1[0x19];
    }
    if (*(char *)((int)param_1 + 0x65) != '\0') {
      *(char *)((int)param_1 + 0x10a) = *(char *)((int)param_1 + 0x65);
    }
    bVar1 = *(char *)((int)param_1 + 0x10a) * *(char *)((int)param_1 + 0x109);
    *(byte *)((int)param_1 + 0x10b) = bVar1;
    if (7 < bVar1) {
      param_1[0x41] = (uint)(bVar1 >> 3) * param_1[0x40];
      return;
    }
    param_1[0x41] = (uint)bVar1 * param_1[0x40] + 7 >> 3;
  }
  return;
}
#undef local_34
