/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011379f0 @ 0x011379f0 (SporeApp(V2).c:2106738)
undefined4 FUN_011379f0(void *this, uint *param_1)
{
  byte bVar1;
  
  if (*(char *)((uint)*(byte *)((int)this + 0x1cd) * 0x10 + 0x69 + (int)this) == '\0') {
    *param_1 = (uint)*(byte *)((int)this + 0x1cd);
    bVar1 = *(char *)((int)this + 0x1cd) + 1;
    *(byte *)((int)this + 0x1cd) = (bVar1 == 0x14) - 1U & bVar1;
    return 1;
  }
  return 0;
}

// FUN_01137c90 @ 0x01137c90 (SporeApp(V2).c:2106888)
void FUN_01137c90(void *param_1)
{
  FUN_01137c30(param_1);
  if (*(char *)((int)param_1 + 0x1cf) == '\x01') {
    FUN_0112dad0(*(void **)((int)param_1 + 4),(int *)((int)param_1 + 0x40));
  }
  if (*(int *)((int)param_1 + 0x1b0) != 0) {
    FUN_0112c850(*(void **)((int)param_1 + 4),*(int *)((int)param_1 + 0x1b0),(int *)0x0);
  }
  return;
}

// FUN_01137de0 @ 0x01137de0 (SporeApp(V2).c:2106934) [code_label]
uint FUN_01137de0(int param_1)
{
  extern uint LAB_01137f3a();
  char cVar1;
  void *this;
  int iVar2;
  byte bVar3;
  undefined4 *this_00;
  double *pdVar4;
  char *pcVar5;
  void *pvVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  code *pcVar11;
  
  iVar2 = param_1;
  this = *(void **)(param_1 + 4);
  *(undefined4 *)((int)this + 0x1b4) = *(undefined4 *)(param_1 + 0x30);
  pvVar6 = *(void **)((int)this + 4);
  puVar8 = (undefined8 *)
           ((int)this +
           (uint)*(byte *)((int)this + 0x1c7) * 0x30 + (uint)*(ushort *)((int)this + 0x1c4));
  if (*(char *)((int)puVar8 + 0x2a) != '\0') {
    return (uint)*(ushort *)(param_1 + 0x2c);
  }
  puVar9 = (undefined8 *)((uint)*(byte *)((int)this + 0x1c7) * 0x50 + *(int *)((int)this + 0x58));
  *(undefined4 *)((int)puVar8 + 0xc) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(puVar8 + 1) = 0;
  *puVar8 = *(undefined8 *)(param_1 + 8);
  *puVar9 = *(undefined8 *)(param_1 + 0x10);
  *(undefined1 *)((int)puVar9 + 0x4b) = *(undefined1 *)(param_1 + 0x2e);
  *(undefined1 *)((int)puVar8 + 0x2a) = 1;
  *(undefined4 *)((int)puVar9 + 0x14) = 0;
  *(undefined4 *)(puVar9 + 3) = 0;
  *(undefined4 *)((int)puVar9 + 0x24) = 0;
  *(undefined4 *)((int)puVar9 + 0x2c) = 0;
  *(undefined4 *)((int)puVar9 + 0x1c) = 0;
  FUN_011376d0(this,(uint)*(byte *)((int)this + 0x1c7),*(int *)(param_1 + 0x24));
  uVar7 = (uint)ROUND(*(float *)(puVar8 + 2) * (float)*(double *)(param_1 + 0x18));
  uVar7 = ((int)uVar7 < 1) - 1 & uVar7;
  if (uVar7 != 0) {
    if (*(char *)((int)puVar9 + 0x49) == '\x02') {
      uVar7 = 0;
    }
    if (-1 < *(int *)(puVar8 + 3)) {
      uVar7 = 0;
    }
  }
  if ((int)uVar7 < *(int *)((int)puVar8 + 0x14)) {
    FUN_011377f0(this,(uint)*(byte *)((int)this + 0x1c7),*(char **)(param_1 + 0x28),uVar7);
    if ((*(char *)((int)puVar9 + 0x49) == '\x01') || (*(char *)((int)puVar9 + 0x49) == '\x02')) {
      this_00 = FUN_0112df80(*(int *)(param_1 + 0x20));
      *(undefined4 **)(puVar9 + 4) = this_00;
      pdVar4 = FUN_0112dfa0(this_00,*(float *)(*(int *)((int)this + 8) + 0x38),FUN_01137c30,
                            (int)this);
      *(double **)((int)puVar9 + 0x24) = pdVar4;
      if (pdVar4 == (double *)0x0) goto LAB_01137f3a;
      *(undefined4 *)(puVar9 + 5) = *(undefined4 *)((int)pdVar4 + 0x14);
      pcVar5 = (char *)(param_1 + 0x38);
      if (-1 < *(int *)(puVar8 + 3)) {
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        pvVar6 = (void *)FUN_0112c820(pvVar6,pcVar5 + (1 - (param_1 + 0x39)),
                                      "SndPlayer1 StreamLoopFileName",0x10,(int *)0x0);
        *(void **)((int)puVar9 + 0x1c) = pvVar6;
        if (pvVar6 == (void *)0x0) goto LAB_01137f3a;
        memcpy(pvVar6,(void *)(param_1 + 0x38),(size_t)(pcVar5 + (1 - (param_1 + 0x39))));
      }
      if (((*(char *)((int)puVar9 + 0x49) != '\x02') || (*(int *)(puVar8 + 3) < 0)) ||
         (*(int *)(puVar9 + 2) <= *(int *)(puVar8 + 3))) {
        pcVar11 = FUN_01137d60;
        pvVar6 = this;
        uVar10 = FUN_011e0846();
        uVar7 = FUN_011e69d0(*(void **)(puVar9 + 5),(char *)(param_1 + 0x38),(uint)uVar10,
                             (uint)(uVar10 >> 0x20),(uint)pcVar11,(uint)pvVar6);
        *(uint *)((int)puVar9 + 0x2c) = uVar7;
      }
      if ((-1 < *(int *)(puVar8 + 3)) &&
         ((*(char *)((int)puVar9 + 0x49) != '\x02' ||
          (*(int *)(puVar9 + 2) < *(int *)((int)puVar8 + 0x14))))) {
        param_1 = 2;
        do {
          pcVar11 = FUN_01137d60;
          pvVar6 = this;
          uVar10 = FUN_011e0846();
          uVar7 = FUN_011e69d0(*(void **)(puVar9 + 5),(char *)(iVar2 + 0x38),(uint)uVar10,
                               (uint)(uVar10 >> 0x20),(uint)pcVar11,(uint)pvVar6);
          if (*(int *)((int)puVar9 + 0x2c) == 0) {
            *(uint *)((int)puVar9 + 0x2c) = uVar7;
          }
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
    }
    *(undefined1 *)((int)puVar8 + 0x2a) = 1;
    bVar3 = *(char *)((int)this + 0x1c7) + 1;
    *(byte *)((int)this + 0x1c7) = (bVar3 == *(byte *)((int)this + 0x1ca)) - 1U & bVar3;
    *(undefined4 *)((int)this + 0x1b8) = *(undefined4 *)(iVar2 + 0x30);
    return (int)(float)*(ushort *)(iVar2 + 0x2c);
  }
LAB_01137f3a: ;
  *(undefined4 *)((int)puVar8 + 0x14) = 0;
  *(undefined1 *)((int)puVar8 + 0x2a) = 0;
  return (int)(float)*(ushort *)(param_1 + 0x2c);
}

// FUN_01138050 @ 0x01138050 (SporeApp(V2).c:2107046)
undefined1 * FUN_01138050(void *this, undefined1 *param_1, int param_2, int param_3_, int param_4_)
{
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  
  iVar5 = param_2;
  puVar4 = param_1;
  iVar3 = param_2 * 0x30 + (uint)*(ushort *)((int)this + 0x1c4);
  puVar1 = param_1 + 3;
  puVar2 = param_1 + 2;
  param_1 = (undefined1 *)CONCAT13(*puVar4,CONCAT12(puVar4[1],CONCAT11(*puVar2,*puVar1)));
  iVar8 = iVar5 * 0x50 + *(int *)((int)this + 0x58);
  param_2 = CONCAT13(puVar4[4],CONCAT12(puVar4[5],CONCAT11(puVar4[6],puVar4[7])));
  iVar7 = (uint)*(byte *)(iVar8 + 0x4a) * 0x10;
  *(undefined1 *)((int)this + iVar7 + 0x69) = 1;
  *(undefined4 *)((int)this + iVar7 + 100) = 0;
  *(char *)((int)this + iVar7 + 0x6a) = (char)iVar5;
  *(undefined4 *)((int)this + iVar7 + 0x60) = *(undefined4 *)(iVar8 + 0x28);
  if (param_4 == '\0') {
    uVar11 = 0;
    uVar10 = 0;
    uVar9 = 0;
  }
  else {
    *(undefined4 *)((int)this + iVar7 + 100) = *(undefined4 *)((int)this + iVar3 + 0x20);
    uVar11 = (undefined1)*(undefined4 *)(iVar8 + 0x44);
    uVar10 = *(undefined4 *)(iVar8 + 0x38);
    uVar9 = *(undefined4 *)((int)this + iVar3 + 0x20);
  }
  bVar6 = rw_audio_core_Decoder_Feed(*(void **)((int)this + iVar3 + 8),puVar4 + 8,param_2,param_3 == '\0',uVar9,
                       uVar10,uVar11);
  *(byte *)((int)this + iVar7 + 0x68) = bVar6;
  *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + param_2;
  return param_1 + (int)puVar4;
}

// FUN_011384b0 @ 0x011384b0 (SporeApp(V2).c:2107095)
uint FUN_011384b0(void *this, uint param_1, int param_2_, int param_3_)
{
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  
  iVar7 = param_1 * 0x50 + *(int *)((int)this + 0x58);
  iVar2 = param_1 * 0x30 + (uint)*(ushort *)((int)this + 0x1c4);
  if (((*(char *)((int)this + iVar2 + 0x2a) == '\x01') && (*(uint *)(iVar7 + 0x2c) != 0)) &&
     (iVar3 = rw_core_filesys_Stream_GetRequestState(*(void **)(iVar7 + 0x28),*(uint *)(iVar7 + 0x2c)), iVar3 == 0)) {
    *(undefined4 *)((int)this + iVar2 + 0x14) = 0;
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_011e6b50(*(int *)(iVar7 + 0x28));
    if (piVar4 != (int *)0x0) {
      bVar1 = *(byte *)((int)this + 0x1cd);
      bVar8 = *(char *)((uint)bVar1 * 0x10 + 0x69 + (int)this) == '\0';
      uVar6 = param_1;
      if (bVar8) {
        *(byte *)((int)this + 0x1cd) = ((byte)(bVar1 + 1) == 0x14) - 1U & bVar1 + 1;
        uVar6 = (uint)bVar1;
      }
      *(int *)(iVar7 + 0x18) = *(int *)(iVar7 + 0x18) + piVar4[1];
      if (bVar8) {
        *(char *)(iVar7 + 0x4a) = (char)uVar6;
        *(int **)(uVar6 * 0x10 + 0x5c + (int)this) = piVar4;
        puVar5 = FUN_01138050(this,(undefined1 *)piVar4[2],param_1,param_2,param_3);
        return CONCAT31((int3)((uint)puVar5 >> 8),1);
      }
    }
  }
  return (uint)piVar4 & 0xffffff00;
}

// FUN_01138570 @ 0x01138570 (SporeApp(V2).c:2107138)
undefined4 FUN_01138570(void *this, uint param_1)
{
  uint uVar1;
  undefined1 *puVar2;
  void *this_00;
  byte bVar3;
  int iVar4;
  
  uVar1 = param_1;
  iVar4 = param_1 * 0x50 + *(int *)((int)this + 0x58);
  if (*(char *)(iVar4 + 0x49) == '\0') {
    *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar4 + 0x30);
    bVar3 = *(byte *)((int)this + 0x1cd);
    if (*(char *)((uint)bVar3 * 0x10 + 0x69 + (int)this) == '\0') {
      *(byte *)((int)this + 0x1cd) = ((byte)(bVar3 + 1) == 0x14) - 1U & bVar3 + 1;
    }
    else {
      bVar3 = (byte)param_1;
    }
    *(byte *)(iVar4 + 0x4a) = bVar3;
    puVar2 = FUN_01138050(this,*(undefined1 **)(iVar4 + 0x30),param_1,'\x01','\0');
    *(undefined1 **)(iVar4 + 0x30) = puVar2;
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  if ((*(char *)(iVar4 + 0x49) == '\x01') ||
     (*(int *)(iVar4 + 0x10) <=
      *(int *)((int)this + param_1 * 0x30 + (uint)*(ushort *)((int)this + 0x1c4) + 0x18))) {
    puVar2 = (undefined1 *)FUN_011384b0(this,param_1,'\x01','\0');
    if ((char)puVar2 == '\0') {
      return puVar2;
    }
  }
  else {
    *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar4 + 0x30);
    FUN_011379f0(this,&param_1);
    *(byte *)(iVar4 + 0x4a) = (byte)param_1;
    puVar2 = FUN_01138050(this_00,*(undefined1 **)(iVar4 + 0x30),uVar1,'\x01','\0');
    *(undefined1 **)(iVar4 + 0x30) = puVar2;
  }
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}

// FUN_01138640 @ 0x01138640 (SporeApp(V2).c:2107183)
undefined4 FUN_01138640(void *this, uint param_1, undefined1 *param_2)
{
  char cVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  byte bVar4;
  void *this_00;
  int iVar5;
  ulonglong uVar6;
  code *pcVar7;
  void *pvVar8;
  
  puVar2 = (undefined1 *)((uint)*(ushort *)((int)this + 0x1c4) + (int)this);
  iVar5 = param_1 * 0x50 + *(int *)((int)this + 0x58);
  if (*(int *)(puVar2 + param_1 * 0x30 + 0x18) < 0) {
    *param_2 = 1;
    puVar3 = puVar2;
  }
  else {
    *param_2 = 0;
    cVar1 = *(char *)(iVar5 + 0x49);
    puVar3 = (undefined1 *)CONCAT31((int3)((uint)puVar2 >> 8),cVar1);
    if (cVar1 == '\0') {
      if (*(int *)(puVar2 + param_1 * 0x30 + 0x18) == 0) {
        *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(iVar5 + 8);
      }
      bVar4 = *(byte *)((int)this + 0x1cd);
      if (*(char *)((uint)bVar4 * 0x10 + 0x69 + (int)this) == '\0') {
        *(byte *)((int)this + 0x1cd) = ((byte)(bVar4 + 1) == 0x14) - 1U & bVar4 + 1;
      }
      else {
        bVar4 = (byte)param_2;
      }
      *(byte *)(iVar5 + 0x4a) = bVar4;
      *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(puVar2 + param_1 * 0x30 + 0x18);
      puVar2 = FUN_01138050(this,*(undefined1 **)(iVar5 + 0x34),param_1,'\x01','\0');
      *(undefined1 **)(iVar5 + 0x30) = puVar2;
      return CONCAT31((int3)((uint)puVar2 >> 8),1);
    }
    if (cVar1 == '\x01') {
      pcVar7 = FUN_01137d60;
      pvVar8 = this;
      uVar6 = FUN_011e0846();
      FUN_011e69d0(*(void **)(iVar5 + 0x28),*(char **)(iVar5 + 0x1c),(uint)uVar6,
                   (uint)(uVar6 >> 0x20),(uint)pcVar7,(uint)pvVar8);
      *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(puVar2 + param_1 * 0x30 + 0x18);
      puVar3 = (undefined1 *)FUN_011384b0(this,param_1,'\x01','\0');
      if ((char)puVar3 == '\0') {
        return puVar3;
      }
    }
    else {
      *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(puVar2 + param_1 * 0x30 + 0x18);
      if (*(int *)(puVar2 + param_1 * 0x30 + 0x18) < *(int *)(iVar5 + 0x10)) {
        if (*(int *)(puVar2 + param_1 * 0x30 + 0x18) == 0) {
          *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(iVar5 + 8);
        }
        FUN_011379f0(this,(uint *)&param_2);
        *(byte *)(iVar5 + 0x4a) = (byte)param_2;
        puVar3 = FUN_01138050(this_00,*(undefined1 **)(iVar5 + 0x34),param_1,'\x01','\0');
        *(undefined1 **)(iVar5 + 0x30) = puVar3;
      }
      if (*(int *)(iVar5 + 0x10) < *(int *)(puVar2 + param_1 * 0x30 + 0x14)) {
        pcVar7 = FUN_01137d60;
        pvVar8 = this;
        uVar6 = FUN_011e0846();
        FUN_011e69d0(*(void **)(iVar5 + 0x28),*(char **)(iVar5 + 0x1c),(uint)uVar6,
                     (uint)(uVar6 >> 0x20),(uint)pcVar7,(uint)pvVar8);
        puVar3 = *(undefined1 **)(puVar2 + param_1 * 0x30 + 0x18);
        if (*(int *)(iVar5 + 0x10) <= (int)*(undefined1 **)(puVar2 + param_1 * 0x30 + 0x18)) {
          puVar3 = (undefined1 *)FUN_011384b0(this,param_1,'\x01','\0');
          if ((char)puVar3 == '\0') {
            return puVar3;
          }
        }
      }
    }
  }
  return CONCAT31((int3)((uint)puVar3 >> 8),1);
}

// FUN_011387b0 @ 0x011387b0 (SporeApp(V2).c:2107267)
uint FUN_011387b0(void *this, uint param_1)
{
  byte bVar1;
  int iVar2;
  int iVar3;
  void *this_00;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 *puVar7;
  byte bVar8;
  int iVar9;
  
  uVar6 = param_1;
  iVar2 = *(int *)((int)this + 4);
  iVar9 = param_1 * 0x50 + *(int *)((int)this + 0x58);
  iVar3 = param_1 * 0x30 + (uint)*(ushort *)((int)this + 0x1c4);
  FUN_0112c600(iVar2);
  this_00 = (void *)FUN_0112dc80(*(int *)((int)this + 4));
  puVar4 = FUN_01133ed0(this_00,*(int *)(&DAT_014ab6e8 + (uint)*(byte *)(iVar9 + 0x48) * 4));
  puVar4 = FUN_01133fc0(puVar4,(uint)*(byte *)((int)this + iVar3 + 0x2b),0x14,
                        *(void **)((int)this + 4));
  *(undefined4 **)((int)this + iVar3 + 8) = puVar4;
  if (puVar4 == (undefined4 *)0x0) {
LAB_01138874: ;
    uVar6 = FUN_0112c620(iVar2);
    return uVar6 & 0xffffff00;
  }
  *(undefined2 *)((int)this + iVar3 + 0x28) = *(undefined2 *)(puVar4 + 8);
  if (((*(int *)((int)this + iVar3 + 0x24) != 0) || (*(int *)((int)this + iVar3 + 0x20) != 0)) ||
     (GHIDRA_PART(uchar, param_1, 0) = 0, *(int *)(iVar9 + 0x3c) != 0)) {
    GHIDRA_PART(uchar, param_1, 0) = 1;
  }
  if ((*(char *)(iVar9 + 0x49) == '\0') || (*(char *)(iVar9 + 0x49) == '\x02')) {
    bVar1 = *(byte *)((int)this + 0x1cd);
    bVar8 = (byte)param_1;
    if (*(char *)((uint)bVar1 * 0x10 + 0x69 + (int)this) == '\0') {
      *(byte *)((int)this + 0x1cd) = ((byte)(bVar1 + 1) == 0x14) - 1U & bVar1 + 1;
      bVar8 = bVar1;
    }
    *(byte *)(iVar9 + 0x4a) = bVar8;
    puVar7 = FUN_01138050(this,(undefined1 *)(*(int *)(iVar9 + 0x40) + *(int *)(iVar9 + 8)),uVar6,
                          *(char *)(iVar9 + 0x4c),(byte)param_1);
    *(undefined1 **)(iVar9 + 0x30) = puVar7;
  }
  else {
    uVar5 = FUN_011384b0(this,uVar6,*(char *)(iVar9 + 0x4c),(byte)param_1);
    if ((char)uVar5 == '\0') {
      iVar9 = *(int *)((int)this + iVar3 + 8);
      if (iVar9 != 0) {
        FUN_01133f40(iVar9);
        *(undefined4 *)((int)this + iVar3 + 8) = 0;
      }
      goto LAB_01138874;
    }
  }
  uVar5 = FUN_0112c620(iVar2);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_011388f0 @ 0x011388f0 (SporeApp(V2).c:2107330)
void FUN_011388f0(void *param_1)
{
  int iVar1;
  void *this;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  
  this = param_1;
  if (*(char *)(*(int *)((int)param_1 + 8) + 0x47) != '\x02') {
    FUN_01137950((int)param_1);
    FUN_01137bc0(this);
    bVar5 = *(byte *)((int)this + 0x1c9);
    iVar7 = (uint)bVar5 * 0x30 + (uint)*(ushort *)((int)this + 0x1c4);
    cVar2 = *(char *)(iVar7 + 0x2a + (int)this);
    iVar7 = iVar7 + (int)this;
    if ((cVar2 == '\x04') || (cVar2 == '\0')) {
      *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + 0x1a0);
      *(undefined8 *)((int)this + 0x38) = 0;
      *(undefined8 *)((int)this + 0x30) = 0;
      return;
    }
    *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + 0x1a0);
    *(double *)((int)this + 0x38) =
         (double)((float)*(int *)((int)this + 0x1ac) / *(float *)((int)this + 0x1a4));
    *(double *)((int)this + 0x30) =
         (double)((float)*(int *)((int)this + 0x1a8) / *(float *)((int)this + 0x1a4));
    if (*(int *)(iVar7 + 0x14) == 0) {
      do {
        bVar5 = bVar5 + 1 & ((byte)(bVar5 + 1) == *(byte *)((int)this + 0x1ca)) - 1U;
        iVar7 = (uint)bVar5 * 0x30 + (uint)*(ushort *)((int)this + 0x1c4);
        cVar2 = *(char *)(iVar7 + 0x2a + (int)this);
        iVar7 = iVar7 + (int)this;
        if (cVar2 == '\x04') {
          return;
        }
        if (cVar2 == '\0') {
          return;
        }
      } while (*(int *)(iVar7 + 0x14) == 0);
    }
LAB_011389c0: ;
    do {
      while( true ) {
        if (*(char *)(iVar7 + 0x2a) == '\x04') {
          return;
        }
        if (*(char *)(iVar7 + 0x2a) == '\0') {
          return;
        }
        if (*(char *)((uint)*(byte *)((int)this + 0x1cd) * 0x10 + 0x69 + (int)this) != '\0') {
          return;
        }
        iVar6 = (uint)bVar5 * 0x50 + *(int *)((int)this + 0x58);
        iVar1 = *(int *)(iVar6 + 0x24);
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(*(int *)((int)this + 8) + 0x38);
        }
        if (*(char *)(iVar7 + 0x2a) == '\x01') {
          uVar3 = FUN_011387b0(this,(uint)bVar5);
          if ((char)uVar3 == '\0') {
            return;
          }
          *(undefined1 *)(iVar7 + 0x2a) = 2;
        }
        if ((*(char *)(iVar7 + 0x2a) == '\x02') &&
           (*(char *)((uint)*(byte *)((int)this + 0x1cd) * 0x10 + 0x69 + (int)this) == '\0')) break;
        bVar5 = bVar5 + 1 & ((byte)(bVar5 + 1) == *(byte *)((int)this + 0x1ca)) - 1U;
        if (bVar5 == *(byte *)((int)this + 0x1c9)) {
          return;
        }
        iVar7 = (int)this + (uint)*(ushort *)((int)this + 0x1c4) + (uint)bVar5 * 0x30;
      }
      iVar1 = *(int *)(iVar6 + 0x14);
      uVar4 = (uint)bVar5;
      if (iVar1 == *(int *)(iVar7 + 0x18)) {
        uVar3 = FUN_01138570(this,uVar4);
        cVar2 = (char)uVar3;
      }
      else {
        if (iVar1 == *(int *)(iVar7 + 0x14)) {
          uVar3 = FUN_01138640(this,uVar4,(undefined1 *)&param_1);
          if ((char)uVar3 == '\0') {
            return;
          }
          if ((char)param_1 != '\0') {
            *(undefined1 *)(iVar7 + 0x2a) = 3;
            bVar5 = bVar5 + 1 & ((byte)(bVar5 + 1) == *(byte *)((int)this + 0x1ca)) - 1U;
            if (bVar5 == *(byte *)((int)this + 0x1c9)) {
              return;
            }
            iVar7 = (int)this + (uint)*(ushort *)((int)this + 0x1c4) + (uint)bVar5 * 0x30;
          }
          goto LAB_011389c0;
        }
        uVar3 = FUN_011384b0(this,uVar4,'\0','\0');
        cVar2 = (char)uVar3;
      }
    } while (cVar2 != '\0');
  }
  return;
}
