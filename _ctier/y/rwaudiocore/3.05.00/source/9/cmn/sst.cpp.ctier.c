/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);

// FUN_01132090 @ 0x01132090 (SporeApp(V2).c:2102283)
#undef DAT_016e7c78
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
void FUN_01132090(int param_1)
{
  undefined4 uVar1;
  float fVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  uint uVar11;
  uint uVar12;
  
  iVar5 = param_1;
  iVar6 = FUN_0113f250(*(int *)(param_1 + 0xc),(uint *)(param_1 + 0x18),
                       (undefined2 *)(param_1 + 0x20),(char *)(param_1 + 0xe8));
  *(int *)(param_1 + 8) = iVar6;
  uVar7 = SNDVOICEI_get(*(uint *)(param_1 + 8));
  uVar11 = 0;
  if (*(char *)(param_1 + 0x1a) != '\0') {
    iVar6 = uVar7 * 0x84 + 4;
    do {
      sVar4 = *(short *)(iVar6 + DAT_016e7c78);
      iVar8 = sVar4 * 0x84 + DAT_016e7c78;
      cVar3 = (&DAT_015ba5fe)[(uint)*(byte *)(param_1 + 0x1a) * 6 + uVar11];
      iVar9 = 0;
      if (0 < DAT_015bfe38) {
        do {
          *(undefined4 *)(*(int *)(iVar8 + 100) + iVar9 * 4) =
               *(undefined4 *)(*(int *)(param_1 + 0xf8) + iVar9 * 4);
          iVar9 = iVar9 + 1;
        } while (iVar9 < DAT_015bfe38);
      }
      uVar1 = *(undefined4 *)(param_1 + cVar3 * 0x24 + 0x138);
      *(undefined4 *)(iVar8 + 0x38) = uVar1;
      *(undefined4 *)(iVar8 + 0x48) = uVar1;
      FUN_0113fec0((int)sVar4);
      uVar11 = uVar11 + 1;
      iVar6 = iVar6 + 2;
    } while (uVar11 < *(byte *)(param_1 + 0x1a));
  }
  if (*(char *)(param_1 + 0x16) == '\0') {
    uVar11 = (uint)*(byte *)(param_1 + 0x1a);
    uVar12 = 0;
    if (uVar11 != 0) {
      param_1 = uVar7 * 0x84 + 4;
      do {
        sVar4 = *(short *)(param_1 + DAT_016e7c78);
        iVar6 = sVar4 * 0x84 + DAT_016e7c78;
        cVar3 = (&DAT_015ba5fe)[(uint)*(byte *)(iVar5 + 0x1a) * 6 + uVar12];
        fVar2 = *(float *)(iVar5 + 0x130 + cVar3 * 0x24);
        if (fVar2 == -1e+06) {
          sVar10 = (ushort)(byte)(&DAT_014cafc2)[uVar12 + uVar11 * 6] << 8;
LAB_01132234: ;
          *(short *)(iVar6 + 0x1c) = sVar10;
        }
        else {
          sVar10 = (short)(int)ROUND(fVar2 * 182.04445);
          *(short *)(iVar6 + 0x1c) = sVar10;
          if (*(char *)(iVar5 + cVar3 * 0x24 + 0x134) == '\0') {
            sVar10 = (ushort)(byte)(&DAT_014cafc2)[uVar12 + uVar11 * 6] * 0x100 + sVar10;
            goto LAB_01132234;
          }
        }
        FUN_011406e0((int)sVar4);
        param_1 = param_1 + 2;
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(byte *)(iVar5 + 0x1a));
    }
  }
  if (*(int *)(iVar5 + 0x10c) != 0) {
    FUN_011405e0(*(uint *)(iVar5 + 8),(undefined4 *)(iVar5 + 0xfc));
  }
  *(undefined1 *)(iVar5 + 0x14) = 1;
  return;
}
#undef DAT_016e7c78
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))

// FUN_01132450 @ 0x01132450 (SporeApp(V2).c:2102422) [code_label, frame]
#undef DAT_016e7c22
#define DAT_016e7c22 (*(undefined1 *)GIMG(0x16e7c22))
undefined4 FUN_01132450(int param_1, int param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01132573();
  extern uint LAB_011325a7();
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FARR(undefined4, [7], 0x1c)
  
  iVar1 = (&DAT_016e61e0)[param_1];
  if (*(undefined4 **)(iVar1 + 300) == (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 300) = *(undefined4 *)(iVar1 + 0x114);
  }
  else {
    *(undefined4 *)(iVar1 + 300) = **(undefined4 **)(iVar1 + 300);
  }
  iVar6 = *(int *)(iVar1 + 300);
  iVar4 = *(int *)(param_2 + 8) + 8;
  FUN_011412b0(iVar4,local_1c,0,(char *)iVar4,(undefined8 *)(iVar1 + 0x1c),
               (undefined8 *)(iVar1 + 0x84),(undefined8 *)local_1c,(undefined1 *)(iVar6 + 0x25));
  piVar3 = (int *)(iVar1 + 200);
  *(undefined4 *)(iVar6 + 0x18) = local_1c[0];
  *(undefined1 *)(iVar6 + 0x24) = 0;
  iVar4 = *piVar3;
  while (iVar4 != 0) {
    local_30 = 3;
    local_2c = *piVar3;
    local_28 = piVar3[4];
    local_20 = *(undefined4 *)(iVar6 + 0xc);
    iVar4 = 0;
    *piVar3 = 0;
    piVar3[4] = 0;
    piVar3 = piVar3 + 1;
    if ('\0' < DAT_016e7c22) {
      do {
        (*(code *)(&DAT_016e7c58)[iVar4])(&local_30);
        iVar4 = iVar4 + 1;
      } while (iVar4 < DAT_016e7c22);
    }
    iVar4 = *piVar3;
  }
  FUN_011e7c70(*(void **)(iVar1 + 4),param_2);
  iVar4 = FUN_01132280((ushort *)(iVar1 + 0x1c));
  *(int *)(iVar6 + 0x10) = iVar4;
  if (*(int *)(iVar1 + 0x18) == *(int *)(iVar1 + 0x1c)) {
    piVar3 = (int *)(iVar1 + 0x84);
    iVar6 = iVar1 - (int)piVar3;
    uVar5 = 100;
    do {
      if (*(int *)(iVar6 + 0x20 + (int)piVar3) != *piVar3) goto LAB_01132573;
      uVar5 = uVar5 - 4;
      piVar3 = piVar3 + 1;
    } while (3 < uVar5);
    if (*(int *)(iVar1 + 0x98) == 0) goto LAB_011325a7;
  }
LAB_01132573: ;
  if (*(short *)(iVar1 + 0x18) != 0) {
    *(undefined1 *)(iVar1 + 0x14) = 2;
    return 0;
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x1c);
  puVar7 = (undefined4 *)(iVar1 + 0x84);
  puVar8 = (undefined4 *)(iVar1 + 0x20);
  for (iVar6 = 0x19; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  *(undefined4 *)(iVar1 + 0x98) = 0;
LAB_011325a7: ;
  if (*(char *)(iVar1 + 0x14) != '\x01') {
    FUN_01132090(iVar1);
    *(undefined1 *)(iVar1 + 0x14) = 1;
  }
  return 0;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef DAT_016e7c22
#define DAT_016e7c22 (*(char *)GIMG(0x16e7c22))

// FUN_011325d0 @ 0x011325d0 (SporeApp(V2).c:2102510)
undefined4 FUN_011325d0(int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 300);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x10) != 0)) {
    if (*(int *)(iVar1 + 0x20) < 0) {
      return 1;
    }
    if (*(int *)(iVar1 + 0x20) != 0) {
      uVar2 = FUN_011e6bf0(*(int *)(param_1 + 4));
      if (4000000 < uVar2) {
        uVar2 = 4000000;
      }
      if (((uVar2 * 1000) / *(uint *)(iVar1 + 0x10) < *(uint *)(iVar1 + 0x20)) &&
         (iVar3 = rw_core_filesys_Stream_GetState(*(int *)(param_1 + 4)), iVar3 != 2)) {
        if (0 < *(int *)(param_1 + 0x128)) {
          return 1;
        }
        iVar3 = rw_core_filesys_Stream_GetState(*(int *)(param_1 + 4));
        if (iVar3 != 0) {
          return 1;
        }
        *(undefined4 *)(iVar1 + 0x20) = 0;
        return 0;
      }
      *(undefined4 *)(iVar1 + 0x20) = 0;
    }
  }
  return 0;
}

// FUN_01132660 @ 0x01132660 (SporeApp(V2).c:2102547) [ci_lift, regvars]
#undef DAT_016e61a8
#undef DAT_016e7bfe
#undef DAT_016e7c1c
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016e7bfe (*(undefined *)GIMG(0x16e7bfe))
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
undefined4 FUN_01132660_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (DAT_016e7c1c == '\0') {
    return 0xfffffff6;
  }
  FUN_01133450();
  if (((param_1 < (int)(uint)DAT_016e7bfe) && (-1 < param_1)) &&
     (iVar1 = (&DAT_016e61e0)[param_1], iVar1 != 0)) {
    if (-1 < *(int *)(iVar1 + 8)) {
      FUN_0113f9b0(*(int *)(iVar1 + 0xc));
    }
    *(undefined4 *)(iVar1 + 8) = 0xffffffff;
    if (*(char *)(iVar1 + 0x15) == '\0') {
      FUN_011e7b70(*(void **)(iVar1 + 4));
    }
    puVar3 = (undefined4 *)(iVar1 + 0x98);
    if ((*(int *)(iVar1 + 0x98) != 0) && (iVar4 = 0, *(char *)(iVar1 + 0x1e) != '\0')) {
      do {
        FUN_0112c850(DAT_016e61a8,*puVar3,(int *)0x0);
        iVar4 = iVar4 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar4 < (int)(uint)*(byte *)(iVar1 + 0x1e));
    }
    while( true ) {
      piVar2 = (int *)FUN_01141200((int *)(iVar1 + 0x114));
      if (piVar2 == (int *)0x0) break;
      FUN_011411a0((int *)(iVar1 + 0x120),piVar2);
    }
    *(undefined4 *)(iVar1 + 300) = 0;
    *(undefined1 *)(iVar1 + 0x14) = 0;
    uVar5 = FUN_0113ec90(extraout_ECX,iVar1 + 0x18,(undefined8 *)(iVar1 + 0x18),4);
    uVar5 = FUN_0113ec90(extraout_ECX_00,(int)((ulonglong)uVar5 >> 0x20),
                         (undefined8 *)(iVar1 + 0x1c),4);
    uVar5 = FUN_0113ec90(iVar1 + 0x20,(int)((ulonglong)uVar5 >> 0x20),(undefined8 *)(iVar1 + 0x20),
                         100);
    FUN_0113ec90(extraout_ECX_01,(int)((ulonglong)uVar5 >> 0x20),(undefined8 *)(iVar1 + 0x84),100);
    FUN_01133460();
    return 0;
  }
  FUN_01133460();
  return 0xfffffff8;
}
#undef DAT_016e61a8
#undef DAT_016e7bfe
#undef DAT_016e7c1c
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016e7bfe (*(byte *)GIMG(0x16e7bfe))
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))

// FUN_01132770 @ 0x01132770 (SporeApp(V2).c:2102602) [frame]
void FUN_01132770(uint param_1, int param_2)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
#define local_24 GHIDRA_FARR(undefined1, [4], 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_18 GHIDRA_FARR(int, [6], 0x18)
  
  uVar6 = param_1;
  iVar4 = *(int *)(param_1 + 300);
  if (*(char *)(iVar4 + 0x25) == '\0') {
    iVar7 = *(int *)(param_2 + 8);
    param_1 = *(uint *)(iVar7 + 8);
  }
  else {
    iVar7 = *(int *)(param_2 + 8);
    uVar5 = *(undefined4 *)(iVar7 + 8);
    GHIDRA_PART(ushort, param_1, 0) = CONCAT11((char)((uint)uVar5 >> 0x10),(char)((uint)uVar5 >> 0x18));
    GHIDRA_PART(uint3, param_1, 0) = CONCAT12((char)((uint)uVar5 >> 8),(undefined2)param_1);
    param_1 = CONCAT13((char)uVar5,(undefined3)param_1);
  }
  local_20 = local_20 ^ (local_20 ^ param_1) & 0x7fffffff;
  bVar2 = *(byte *)(uVar6 + 0x1a);
  iVar8 = 0;
  if (bVar2 != 0) {
    do {
      iVar1 = ((iVar7 + 0xc) - (int)local_18) + iVar8 * 4;
      if (*(char *)(iVar4 + 0x25) == '\0') {
        param_1 = *(uint *)((int)local_18 + iVar1);
      }
      else {
        uVar5 = *(undefined4 *)((int)local_18 + iVar1);
        GHIDRA_PART(ushort, param_1, 0) = CONCAT11((char)((uint)uVar5 >> 0x10),(char)((uint)uVar5 >> 0x18));
        GHIDRA_PART(uint3, param_1, 0) = CONCAT12((char)((uint)uVar5 >> 8),(undefined2)param_1);
        param_1 = CONCAT13((char)uVar5,(undefined3)param_1);
      }
      bVar3 = *(byte *)(uVar6 + 0x1a);
      local_18[iVar8] = iVar7 + 0xc + (uint)bVar2 * 4 + param_1;
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)bVar3);
  }
  if ((local_20 & 0x7fffffff) != 0) {
    *(int *)(local_18[0] + -8) = param_2;
    *(undefined4 *)(local_18[0] + -4) = *(undefined4 *)(iVar4 + 0xc);
    *(uint *)(iVar4 + 0x1c) = (local_20 & 0x7fffffff) + *(int *)(iVar4 + 0x1c);
    local_20 = (uint)*(byte *)(iVar4 + 0x24) << 0x1f | local_20 & 0x7fffffff;
    FUN_0113f5c0(*(int *)(uVar6 + 0xc),(int)local_24);
    *(undefined1 *)(iVar4 + 0x24) = 1;
    return;
  }
  FUN_011e7c70(*(void **)(uVar6 + 4),param_2);
  return;
}
#undef local_24
#undef local_20
#undef local_18

// FUN_01132e70 @ 0x01132e70 (SporeApp(V2).c:2102858) [ci_lift, code_label, regvars, reloc_const_lab]
#undef DAT_016e7bfe
#undef DAT_016e7c1c
#define DAT_016e7bfe (*(undefined *)GIMG(0x16e7bfe))
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
undefined4 FUN_01132e70_ghidra(uint param_1, undefined4 param_2, char *param_3, uint param_4, int param_5)
{
  extern uint LAB_01132ad0();
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined4 extraout_ECX;
  undefined8 uVar6;
  
  if (DAT_016e7c1c == '\0') {
    return 0xfffffff6;
  }
  FUN_01133450();
  if ((((int)(uint)DAT_016e7bfe <= (int)param_1) || ((int)param_1 < 0)) ||
     (puVar2 = (uint *)(&DAT_016e61e0)[param_1], puVar2 == (uint *)0x0)) {
    FUN_01133460();
    return 0xfffffff8;
  }
  if (puVar2[0x4a] == 0) {
    FUN_01133460();
    return 0xfffffff3;
  }
  if (param_5 == 0) {
    uVar4 = FUN_011e69d0((void *)puVar2[1],param_3,param_4,(int)param_4 >> 0x1f,((int)LAB_01132ad0),0);
    *puVar2 = uVar4;
  }
  else if (param_5 == 1) {
    uVar4 = FUN_011e6aa0((void *)puVar2[1],(uint)param_3,param_4,((int)LAB_01132ad0),0);
    *puVar2 = uVar4;
  }
  else {
    *puVar2 = param_4;
  }
  if (*puVar2 == 0) {
    FUN_01133460();
    return 0xffffffff;
  }
  uVar6 = FUN_01141200((int *)(puVar2 + 0x48));
  puVar5 = (undefined8 *)uVar6;
  FUN_0113ec90(extraout_ECX,(int)((ulonglong)uVar6 >> 0x20),puVar5,0x28);
  FUN_011411d0(puVar2 + 0x45,(undefined4 *)puVar5);
  *(uint *)(puVar5 + 1) = *puVar2;
  puVar1 = puVar2 + 4;
  *puVar1 = *puVar1 + 0x100;
  if ((int)*puVar1 < 0) {
    puVar2[4] = 0;
  }
  *(uint *)((int)puVar5 + 0xc) = puVar2[4] | param_1;
  *(undefined4 *)(puVar5 + 4) = param_2;
  uVar3 = *(undefined4 *)((int)puVar5 + 0xc);
  FUN_01133460();
  return uVar3;
}
#undef DAT_016e7bfe
#undef DAT_016e7c1c
#define DAT_016e7bfe (*(byte *)GIMG(0x16e7bfe))
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))
