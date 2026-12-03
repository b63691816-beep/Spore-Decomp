/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0112b6c0 @ 0x0112b6c0 (SporeApp(V2).c:2097974) [global_type_by_use, vcall_this]
undefined4 * FUN_0112b6c0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = &PTR_FUN_014a7124;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0x80000010;
  param_1[5] = param_1 + 8;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  puVar1 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x20,0x12);
  *(undefined2 *)(puVar1 + 1) = 0x20;
  *(undefined2 *)((int)puVar1 + 6) = 1;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0x80000000;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0x80000000;
  *puVar1 = &PTR_FUN_014a70fc;
  param_1[2] = puVar1;
  return param_1;
}

// FUN_0112b740 @ 0x0112b740 (SporeApp(V2).c:2098005) [ci_lift, global_type_by_use, vcall_this, vcall_unknown_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_0112b740_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  puVar1 = (undefined4 *)param_1[2];
  *param_1 = &PTR_FUN_014a7124;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  if ((undefined4 *)param_1[0x1a] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x1a])(1);
  }
  puVar1 = (undefined4 *)param_1[0x19];
  if (puVar1 != (undefined4 *)0x0) {
    if (-1 < (int)puVar1[2]) {
      pvVar2 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar2,(undefined4 *)*puVar1,puVar1[2] << 3,0x14);
    }
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), puVar1,0xc,0x14);
  }
  if (-1 < (int)param_1[7]) {
    pvVar2 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar2,(undefined4 *)param_1[5],param_1[7] << 2,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0112b7f0 @ 0x0112b7f0 (SporeApp(V2).c:2098039) [ci_lift, global_type_by_use, vcall_this, vcall_unknown_this]
int FUN_0112b7f0_ghidra(int *param_1)
{
  void *this;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iStack_14;
  int iStack_10;
  
  if (param_1[0x1a] == 0) {
    uVar6 = 0x38;
    this = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x38,0x12);
    *(undefined2 *)((int)this + 4) = 0x38;
    puVar1 = FUN_0112b460(this,param_1[2]);
    param_1[0x1a] = (int)puVar1;
    iVar7 = 0;
    if (0 < *(int *)(param_1[3] + 0x14)) {
      iVar8 = 0;
      do {
        iVar3 = *(int *)(param_1[5] + iVar7 * 4);
        if (iVar3 != 0) {
          iVar5 = param_1[4] + iVar8;
          iVar2 = *(int *)(param_1[4] + 0x20 + iVar8) - *(int *)(iVar5 + 0x1c);
          iStack_10 = 0;
          iStack_14 = iVar3;
          if (0 < (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) {
            puVar1 = (undefined4 *)(*(int *)(iVar5 + 0x1c) + 8 + iVar3);
            do {
              iVar2 = puVar1[-2];
              if (iVar2 != -1) {
                iVar3 = (**(code **)(*param_1 + 0x30))((void *)(param_1), puVar1[-1],*puVar1);
                (**(code **)(*(int *)param_1[0x1a] + 0x10))(iVar3,iVar2 + iVar7);
                iStack_14 = iVar3;
              }
              iVar2 = *(int *)(iVar5 + 0x20) - *(int *)(iVar5 + 0x1c);
              iStack_10 = iStack_10 + 3;
              puVar1 = puVar1 + 3;
            } while (iStack_10 < (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2);
          }
          iVar2 = *(int *)(iVar5 + 0x28) - *(int *)(iVar5 + 0x20);
          iStack_10 = 0;
          if (0 < (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) {
            iVar3 = *(int *)(iVar5 + 0x20) + 8 + iVar3;
            do {
              if (*(int *)(iVar3 + -8) != -1) {
                uVar4 = *(undefined4 *)(iVar3 + -4);
                iVar7 = (**(code **)(*param_1 + 0x30))((void *)(param_1), iVar7,*(int *)(iVar3 + -8));
                uVar4 = (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar4,iStack_14);
                (**(code **)(*(int *)param_1[0x1a] + 0x18))(uVar6,uVar4);
              }
              iVar2 = *(int *)(iVar5 + 0x28) - *(int *)(iVar5 + 0x20);
              iStack_10 = iStack_10 + 3;
              iVar3 = iVar3 + 0xc;
            } while (iStack_10 < (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2);
          }
        }
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + 0x30;
      } while (iVar7 < *(int *)(param_1[3] + 0x14));
    }
    iVar7 = *(int *)(param_1[3] + 0x18);
    iVar8 = *(int *)(param_1[3] + 0x1c);
    if ((iVar7 < 0) || (iVar8 < 0)) {
      iVar7 = *param_1;
      uVar6 = (**(code **)(iVar7 + 0x2c))("__data__",0);
      uVar6 = (**(code **)(iVar7 + 0x30))(uVar6);
    }
    else {
      uVar6 = (**(code **)(*param_1 + 0x30))((void *)(param_1), iVar7,iVar8);
    }
    *(undefined4 *)(param_1[0x1a] + 0x30) = uVar6;
    iVar7 = *(int *)(param_1[3] + 0x20);
    iVar8 = *(int *)(param_1[3] + 0x24);
    if ((-1 < iVar7) && (-1 < iVar8)) {
      uVar6 = (**(code **)(*param_1 + 0x30))((void *)(param_1), iVar7,iVar8);
      *(undefined4 *)(param_1[0x1a] + 0x34) = uVar6;
      return param_1[0x1a];
    }
    *(undefined4 *)(param_1[0x1a] + 0x34) = 0;
  }
  return param_1[0x1a];
}

// FUN_0112b9f0 @ 0x0112b9f0 (SporeApp(V2).c:2098130) [global_type_by_use, vcall_this]
undefined4 * FUN_0112b9f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0112b740(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),6);
  }
  return this;
}

// FUN_0112ba20 @ 0x0112ba20 (SporeApp(V2).c:2098142) [ci_lift, regvars, vcall_this, vcall_unknown_this]
void FUN_0112ba20_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_EBX;
  
  piVar2 = (int *)(**(code **)(*(int *)this + 0xc))((void *)(this));
  iVar1 = *piVar2;
  uVar3 = StreamF_Get(param_2);
  (**(code **)(iVar1 + 8))(param_2,uVar3);
  piVar2 = (int *)(**(code **)(*(int *)this + 8))((void *)(this));
  (**(code **)(*piVar2 + 8))((void *)(piVar2), unaff_EBX);
  piVar2 = (int *)(**(code **)(*(int *)this + 0x10))((void *)(this));
  (**(code **)(*piVar2 + 8))((void *)(piVar2), *(undefined4 *)(unaff_EBX + 8),param_2);
  return;
}

// registerList_bdea80 @ 0x0112ba70 (SporeApp(V2).c:2098163) [vcall_this]
void registerList_bdea80(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  while (iVar2 != 0) {
    (**(code **)(*(int *)this + 8))((void *)(this), iVar2,0);
    piVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    iVar2 = *piVar1;
  }
  return;
}

// FUN_0112baf0 @ 0x0112baf0 (SporeApp(V2).c:2098181)
void FUN_0112baf0(void *this, undefined4 *param_1)
{
  FUN_01209910((void *)((int)this + 8),(byte *)*param_1,param_1);
  return;
}

// FUN_0112bb40 @ 0x0112bb40 (SporeApp(V2).c:2098190)
void FUN_0112bb40(void *this, int param_1)
{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 *this_00;
  
  this_00 = (undefined4 *)(param_1 + 8);
  iVar1 = getIterator_4a4270(this_00);
  isValid_4a4320(this_00,&param_1,iVar1);
  if ((char)param_1 != '\0') {
    do {
      pbVar2 = (byte *)getKey_4a4290(this_00,iVar1);
      uVar3 = getValue_4a42b0(this_00,iVar1);
      FUN_01209910((void *)((int)this + 8),pbVar2,uVar3);
      iVar1 = getNext_4a42f0(this_00,iVar1);
      isValid_4a4320(this_00,&param_1,iVar1);
    } while ((char)param_1 != '\0');
  }
  return;
}

// FUN_0112bbf0 @ 0x0112bbf0 (SporeApp(V2).c:2098215) [global_type_by_use, vcall_this]
undefined4 * FUN_0112bbf0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  long_4a3540((undefined4 *)((int)this + 8));
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x12);
  }
  return this;
}

// FUN_0112bc30 @ 0x0112bc30 (SporeApp(V2).c:2098228) [global_type_by_use, vcall_this]
undefined4 * FUN_0112bc30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01209ab0((undefined4 *)((int)this + 8));
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x12);
  }
  return this;
}

// FUN_0112bc70 @ 0x0112bc70 (SporeApp(V2).c:2098241) [global_type_by_use, reloc_const, vcall_this]
undefined4 * FUN_0112bc70(undefined4 *param_1)
{
  int *piVar1;
  undefined **ppuVar2;
  undefined4 *this;
  undefined **ppuVar3;
  
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = &PTR_FUN_014a7604;
  piVar1 = (int *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x14,0x12);
  *(undefined2 *)(piVar1 + 1) = 0x14;
  *(undefined2 *)((int)piVar1 + 6) = 1;
  *piVar1 = (int)&PTR_FUN_014a75c8;
  FUN_01209a70(piVar1 + 2);
  param_1[2] = piVar1;
  (**(code **)(*piVar1 + 0x10))((void *)(piVar1), &PTR_DAT_014645e0);
  piVar1 = (int *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x14,0x12);
  *(undefined2 *)(piVar1 + 1) = 0x14;
  *(undefined2 *)((int)piVar1 + 6) = 1;
  *piVar1 = (int)&PTR_FUN_014a75e0;
  FUN_01209a70(piVar1 + 2);
  param_1[3] = piVar1;
  ppuVar2 = &PTR_s_hkReferencedObject_015b9b04;
  ppuVar3 = &PTR_PTR_01464478;
  do {
    (**(code **)(*piVar1 + 8))((void *)(piVar1), ppuVar2);
    ppuVar2 = (undefined **)ppuVar3[1];
    ppuVar3 = ppuVar3 + 1;
  } while (ppuVar2 != (undefined **)0x0);
  this = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x14,0x12);
  *(undefined2 *)(this + 1) = 0x14;
  *(undefined2 *)((int)this + 6) = 1;
  *this = &PTR_FUN_014a75f4;
  long_4a34f0(this + 2);
  param_1[4] = this;
  registerList_be0d40(this,(int *)&PTR_PTR_01464478,((int)GIMG(0x14645e0)));
  return param_1;
}

// FUN_0112bd50 @ 0x0112bd50 (SporeApp(V2).c:2098283) [global_type_by_use, vcall_this]
undefined4 * FUN_0112bd50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0112bd80(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x15);
  }
  return this;
}

// FUN_0112bd80 @ 0x0112bd80 (SporeApp(V2).c:2098295) [vcall_this]
void FUN_0112bd80(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[2];
  *param_1 = &PTR_FUN_014a7604;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  puVar1 = (undefined4 *)param_1[3];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  puVar1 = (undefined4 *)param_1[4];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_0112be10 @ 0x0112be10 (SporeApp(V2).c:2098325) [vcall_this, vcall_this_dataflow]
void FUN_0112be10(void *this, undefined4 param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)this;
  uVar2 = (**(code **)(*DAT_016e60a8 + 8))((void *)(DAT_016e60a8));
  (**(code **)(iVar1 + 0xc))((void *)(this), param_1,uVar2);
  return;
}

// convertClassVersion1Inplace @ 0x0112be40 (SporeApp(V2).c:2098339)
void convertClassVersion1Inplace(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  puVar2 = FUN_010803c0(&DAT_0171e714,(byte *)"hasVtable");
  uVar4 = (uint)*(ushort *)((int)puVar2 + 0x12);
  iVar3 = EA_XML_XmlReader_GetResultCode(param_1);
  while (iVar3 != 0) {
    *(undefined4 *)(param_1 + uVar4) = 0;
    param_1 = EA_XML_XmlReader_GetResultCode(param_1);
    iVar3 = EA_XML_XmlReader_GetResultCode(param_1);
  }
  if (*(char *)(param_1 + uVar4) != '\0') {
    puVar2 = FUN_010803c0(&DAT_0171e714,(byte *)"numImplementedInterfaces");
    piVar1 = (int *)((uint)*(ushort *)((int)puVar2 + 0x12) + param_1);
    *piVar1 = *piVar1 + 1;
  }
  *(undefined4 *)(param_1 + uVar4) = 0;
  return;
}

// FUN_0112bec0 @ 0x0112bec0 (SporeApp(V2).c:2098366) [vcall_this]
#undef DAT_016e4174
#undef DAT_016e4178
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
#define DAT_016e4178 (*(int *)GIMG(0x16e4178))
void FUN_0112bec0(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  LPVOID pvVar3;
  int iVar4;
  int iVar5;
  
  *param_1 = &PTR_FUN_014a70fc;
  piVar1 = DAT_016e4178;
  if (0 < (int)param_1[3]) {
    iVar4 = 0;
    do {
      (**(code **)(*piVar1 + 4))((void *)(piVar1), *(undefined4 *)(param_1[2] + iVar4 * 4));
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)param_1[3]);
  }
  iVar4 = 0;
  if (0 < (int)param_1[6]) {
    iVar5 = 0;
    do {
      puVar2 = (undefined4 *)(param_1[5] + iVar5);
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), *puVar2,puVar2[1],*(undefined4 *)(param_1[5] + 8 + iVar5));
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0xc;
    } while (iVar4 < (int)param_1[6]);
  }
  if ((param_1[7] & 0x80000000) == 0) {
    pvVar3 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar3,(undefined4 *)param_1[5],(param_1[7] & 0x3fffffff) * 0xc,0x14);
  }
  if ((param_1[4] & 0x80000000) == 0) {
    pvVar3 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar3,(undefined4 *)param_1[2],param_1[4] << 2,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#undef DAT_016e4178
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))
#define DAT_016e4178 (*(int * *)GIMG(0x16e4178))

// sym_0hkStructureLayout @ 0x0112bf90 (SporeApp(V2).c:2098408)
void sym_0hkStructureLayout(undefined4 *param_1)
{
  *param_1 = DAT_015ba42c;
  return;
}

// FUN_0112bfa0 @ 0x0112bfa0 (SporeApp(V2).c:2098417) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016e4184
#define DAT_016e4184 (*(int * *)GIMG(0x16e4184))
uint FUN_0112bfa0_ghidra(int param_1, byte *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x210);
  undefined4 stack0xfffffde0;
  uint uVar1;
  int iVar2;
#define local_20c GHIDRA_FARR(undefined1, [524], 0x20c)
  
  iVar2 = 0;
  switch(param_3) {
  case 1: ;
  case 2: ;
  case 3: ;
  case 4: ;
  case 5: ;
  case 6: ;
  case 7: ;
  case 8: ;
  case 9: ;
  case 10: ;
  case 0xb: ;
  case 0xc: ;
  case 0xd: ;
  case 0xe: ;
  case 0xf: ;
  case 0x10: ;
  case 0x11: ;
  case 0x12: ;
  case 0x18: ;
    uVar1 = FUN_01080ce0(param_1);
    return uVar1;
  case 0x13: ;
    uVar1 = FUN_0112bfa0(param_1,param_2,(uint)*(byte *)(param_1 + 0xd));
    return uVar1;
  case 0x14: ;
  case 0x15: ;
    uVar1 = (uint)*param_2;
    break;
  case 0x16: ;
    iVar2 = 4;
  case 0x1a: ;
    return iVar2 + 4 + (uint)*param_2;
  case 0x17: ;
    return 0;
  case 0x19: ;
    iVar2 = EA_XML_XmlReader_GetResultCode(param_1);
    uVar1 = rw_movie_BufferedWriter_GetBuffer(iVar2);
    break;
  case 0x1b: ;
    return (uint)*param_2 * 2 + 4;
  case 0x1c: ;
    return (uint)*param_2 << 1;
  default: ;
    sym_0hkOstream(local_20c,'\0');
    sym_6hkOstream_4a2910(local_20c,"Unknown class member type in structureLayout::getMemberSize().");
    (**(code **)(*DAT_016e4184 + 8))((void *)(DAT_016e4184), 3,0x50a18b58);
    sym_1hkOstream((undefined4 *)&stack0xfffffde0);
    return 0;
  }
  iVar2 = getCstyleArraySize(param_1);
  if (iVar2 != 0) {
    iVar2 = getCstyleArraySize(param_1);
    return iVar2 * uVar1;
  }
  return uVar1;
}
#undef local_20c
#undef DAT_016e4184
#define DAT_016e4184 (*(undefined4 * *)GIMG(0x16e4184))

// FUN_0112c150 @ 0x0112c150 (SporeApp(V2).c:2098485)
uint FUN_0112c150(int param_1, uint param_2, uint param_3)
{
  void *this;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  do {
    switch(param_2) {
    case 0: ;
    case 1: ;
    case 2: ;
    case 3: ;
    case 4: ;
    case 5: ;
    case 6: ;
    case 7: ;
    case 8: ;
    case 9: ;
    case 10: ;
    case 0xb: ;
    case 0xc: ;
    case 0xd: ;
    case 0xe: ;
    case 0xf: ;
    case 0x10: ;
    case 0x11: ;
    case 0x12: ;
    case 0x18: ;
      uVar3 = FUN_01080db0(param_1);
      return uVar3;
    case 0x13: ;
      param_2 = (uint)*(byte *)(param_1 + 0xd);
      break;
    case 0x14: ;
    case 0x15: ;
    case 0x16: ;
    case 0x1a: ;
    case 0x1b: ;
    case 0x1c: ;
      return param_3;
    default: ;
      return 0xffffffff;
    case 0x19: ;
      uVar3 = 1;
      this = (void *)EA_XML_XmlReader_GetResultCode(param_1);
      iVar4 = 0;
      iVar1 = FUN_01080330((int)this);
      if (iVar1 < 1) {
        return 1;
      }
      do {
        iVar1 = FUN_01080350(this,iVar4);
        uVar2 = FUN_0112c150(iVar1,(uint)*(byte *)(iVar1 + 0xc),param_3);
        if ((int)uVar3 < (int)uVar2) {
          uVar3 = uVar2;
        }
        iVar4 = iVar4 + 1;
        iVar1 = FUN_01080330((int)this);
      } while (iVar4 < iVar1);
      return uVar3;
    }
  } while( true );
}

// FUN_0112c220 @ 0x0112c220 (SporeApp(V2).c:2098554) [ci_lift, frame]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_0112c220_ghidra(void *param_1, byte *param_2, void *param_3)
{
  GHIDRA_FRAME(0x20);
  char cVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  LPVOID this;
  int iVar8;
  int iVar9;
  byte *pbVar10;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void **, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pvVar2 = param_3;
  pvVar6 = param_1;
  FUN_0107de70(param_3,(uint)param_1,0);
  param_1 = (void *)FUN_01080330((int)pvVar6);
  iVar8 = 0;
  if (0 < (int)param_1) {
    do {
      iVar3 = thunk_FUN_01080350(pvVar6,iVar8);
      if (*(int *)(iVar3 + 4) != 0) {
        uVar4 = EA_XML_XmlReader_GetResultCode(iVar3);
        uVar4 = long_findKey(pvVar2,uVar4);
        if (*(int *)((int)pvVar2 + 8) < (int)uVar4) {
          pbVar10 = param_2;
          pvVar7 = pvVar2;
          pvVar5 = (void *)EA_XML_XmlReader_GetResultCode(iVar3);
          FUN_0112c220(pvVar5,pbVar10,pvVar7);
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)param_1);
  }
  local_18 = (undefined4 *)0x0;
  local_14 = 0;
  local_10 = -0x80000000;
  if (pvVar6 != (void *)0x0) {
    local_c = &param_1;
    local_8 = 1;
    local_4 = 0x80000001;
    do {
      param_1 = pvVar6;
      FUN_010fbb80(&local_18,0,(int *)&local_c);
      pvVar6 = (void *)EA_XML_XmlReader_GetResultCode((int)pvVar6);
    } while (pvVar6 != (void *)0x0);
  }
  pvVar6 = (void *)(uint)*param_2;
  iVar8 = 0;
  param_1 = &DAT_00000001;
  local_20 = 0;
  if (0 < local_14) {
    do {
      pvVar2 = (void *)local_18[local_20];
      iVar9 = 0;
      iVar3 = Type_0b52a0((int)pvVar2);
      if (0 < iVar3) {
        do {
          if (iVar8 % (int)pvVar6 != 0) {
            iVar8 = (int)pvVar6 + (iVar8 - iVar8 % (int)pvVar6);
          }
          iVar8 = iVar8 + (int)pvVar6;
          if ((int)param_1 < (int)pvVar6) {
            param_1 = pvVar6;
          }
          iVar9 = iVar9 + 1;
          iVar3 = Type_0b52a0((int)pvVar2);
        } while (iVar9 < iVar3);
      }
      iVar9 = 0;
      iVar3 = FUN_00985e40((int)pvVar2);
      if (0 < iVar3) {
        do {
          iVar3 = FUN_010803b0(pvVar2,iVar9);
          if (((iVar8 == 0) && (local_20 != 0)) && (param_2[3] == 0)) {
            iVar8 = 1;
          }
          pvVar7 = (void *)FUN_0112c150(iVar3,(uint)*(byte *)(iVar3 + 0xc),(uint)*param_2);
          uVar4 = (uint)*(byte *)(iVar3 + 0xc);
          if ((((uVar4 == 0x14) || (uVar4 == 0x16)) ||
              ((uVar4 == 0x1a || ((uVar4 == 0x1b || (uVar4 == 0x1c)))))) ||
             ((*(byte *)(iVar3 + 0xc) == 0x13 &&
              ((((cVar1 = *(char *)(iVar3 + 0xd), cVar1 == '\x14' || (cVar1 == '\x16')) ||
                (cVar1 == '\x1a')) || ((cVar1 == '\x1b' || (cVar1 == '\x1c')))))))) {
            pvVar7 = (void *)(uint)*param_2;
          }
          if ((int)param_1 < (int)pvVar7) {
            param_1 = pvVar7;
          }
          if (iVar8 % (int)pvVar7 != 0) {
            iVar8 = (int)pvVar7 + (iVar8 - iVar8 % (int)pvVar7);
          }
          *(short *)(iVar3 + 0x12) = (short)iVar8;
          uVar4 = FUN_0112bfa0(iVar3,param_2,uVar4);
          iVar8 = iVar8 + uVar4;
          iVar9 = iVar9 + 1;
          iVar3 = FUN_00985e40((int)pvVar2);
        } while (iVar9 < iVar3);
      }
      iVar3 = iVar8;
      if (iVar8 % (int)param_1 != 0) {
        iVar3 = (int)param_1 + (iVar8 - iVar8 % (int)param_1);
      }
      iVar9 = iVar3;
      if (iVar3 == 0) {
        iVar9 = 1;
      }
      FUN_00fcc140(pvVar2,iVar9);
      if (param_2[2] == 0) {
        iVar8 = iVar3;
      }
      local_20 = local_20 + 1;
    } while (local_20 < local_14);
  }
  if (-1 < local_10) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,local_18,local_10 << 2,0x14);
  }
  return;
}
#undef local_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0112c4c0 @ 0x0112c4c0 (SporeApp(V2).c:2098686)
void FUN_0112c4c0(void *this, void *param_1, void *param_2)
{
  uint uVar1;
  
  uVar1 = long_findKey(param_2,(uint)param_1);
  if (*(int *)((int)param_2 + 8) < (int)uVar1) {
    FUN_0112c220(param_1,this,param_2);
  }
  return;
}

// registerList_be0d40 @ 0x0112c4f0 (SporeApp(V2).c:2098700) [vcall_this]
void registerList_be0d40(void *this, int *param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*param_1 != 0) {
    iVar3 = param_2 - (int)param_1;
    do {
      iVar2 = *(int *)(iVar3 + (int)param_1);
      if (iVar2 == 0) {
        return;
      }
      (**(code **)(*(int *)this + 8))((void *)(this), *(undefined4 *)(*param_1 + 8),iVar2);
      piVar1 = param_1 + 1;
      param_1 = param_1 + 1;
    } while (*piVar1 != 0);
  }
  return;
}

// FUN_0112c560 @ 0x0112c560 (SporeApp(V2).c:2098815)
void FUN_0112c560(int param_1)
{
  FUN_009221b0(*(void **)(param_1 + 0x48),(uint *)&DAT_014a7c34);
  return;
}

// FUN_0112c570 @ 0x0112c570 (SporeApp(V2).c:2098824)
void FUN_0112c570(int param_1)
{
  FUN_00922270(*(LPCRITICAL_SECTION *)(param_1 + 0x48));
  return;
}

// rw_audio_core_System_AddRef @ 0x0112c580 (SporeApp(V2).c:2098833)
void rw_audio_core_System_AddRef(int param_1)
{
  *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + 1;
  return;
}

// rw_audio_core_System_DecRef @ 0x0112c590 (SporeApp(V2).c:2098842)
void rw_audio_core_System_DecRef(int param_1)
{
  *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + -1;
  return;
}

// rw_audio_core_System_SetRwAudioCoreThreadId @ 0x0112c5f0 (SporeApp(V2).c:2098851)
void rw_audio_core_System_SetRwAudioCoreThreadId(void *this, undefined4 *param_1)
{
  **(undefined4 **)((int)this + 0x54) = *param_1;
  return;
}

// FUN_0112c600 @ 0x0112c600 (SporeApp(V2).c:2098860) [ci_lift, ret_tailcall, unknown_ret, vcall_unknown_this]
undefined4 FUN_0112c600_ghidra(int param_1)
{
  if (*(code **)(param_1 + 0x40) == (code *)0x0) {
    return (undefined4)FUN_009221b0(*(void **)(param_1 + 0x4c),(uint *)&DAT_014a7c34);
  }
                    // WARNING: Could not recover jumptable at 0x0112c615. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(param_1 + 0x40))();
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0112c620 @ 0x0112c620 (SporeApp(V2).c:2098875) [ci_lift, ret_tailcall, unknown_ret, vcall_unknown_this]
undefined4 FUN_0112c620_ghidra(int param_1)
{
  if (*(code **)(param_1 + 0x44) == (code *)0x0) {
    return (undefined4)FUN_00922270(*(LPCRITICAL_SECTION *)(param_1 + 0x4c));
  }
                    // WARNING: Could not recover jumptable at 0x0112c62f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(param_1 + 0x44))();
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0112c640 @ 0x0112c640 (SporeApp(V2).c:2098890) [frame]
bool FUN_0112c640(void *this, uint param_1)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
#define local_30 GHIDRA_FARR(_RTL_CRITICAL_SECTION, [2], 0x30)
  
  sym_0Mutex(local_30,(char *)0x0,'\x01');
  FUN_009221b0(local_30,(uint *)&DAT_014a7c34);
  uVar1 = *(uint *)((int)this + 0xe0);
  FUN_00922270(local_30);
  FUN_00922130(local_30);
  return param_1 < uVar1;
}
#undef local_30

// FUN_0112c690 @ 0x0112c690 (SporeApp(V2).c:2098906)
void FUN_0112c690(int param_1)
{
  float fVar1;
  void *this;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 0xf0) != 0) {
    do {
      this = *(void **)(*(int *)(param_1 + 0x58) + iVar2 * 8);
      if (*(char *)((int)this + 0x47) == '\x01') {
        fVar1 = *(float *)((int)this + 0x28);
        if (*(float *)((int)this + 0x30) <= fVar1 && fVar1 != *(float *)((int)this + 0x30)) {
          *(float *)((int)this + 0x30) = fVar1;
        }
        if (*(float *)((int)this + 0x30) <= *(float *)((int)this + 0x2c)) {
          FUN_0112e690(this,3);
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0xf0));
  }
  return;
}

// FUN_0112c6e0 @ 0x0112c6e0 (SporeApp(V2).c:2098934) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_0112c6e0_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  if (*(code **)(param_1 + 0x40) == (code *)0x0) {
    FUN_009221b0(*(void **)(param_1 + 0x4c),(uint *)&DAT_014a7c34);
  }
  else {
    (**(code **)(param_1 + 0x40))();
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x5c) + -4);
    while (piVar1 != (int *)0x0) {
      if (piVar1[1] == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(piVar1[1] + -4);
      }
      (**(code **)(*piVar1 + 4))((void *)(piVar1), *(undefined4 *)(param_1 + 0xbc));
      piVar1 = piVar4;
    }
  }
  piVar1 = (int *)(param_1 + 0x60);
  FUN_0112d9b0(piVar1,0);
  if (*(code **)(param_1 + 0x44) == (code *)0x0) {
    FUN_00922270(*(LPCRITICAL_SECTION *)(param_1 + 0x4c));
  }
  else {
    (**(code **)(param_1 + 0x44))();
  }
  FUN_0112c690(param_1);
  *(undefined4 *)(param_1 + 0xdc) = 0;
  if (*(code **)(param_1 + 0x40) == (code *)0x0) {
    FUN_009221b0(*(void **)(param_1 + 0x4c),(uint *)&DAT_014a7c34);
  }
  else {
    (**(code **)(param_1 + 0x40))();
  }
  puVar5 = *(undefined4 **)(param_1 + 0x20);
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0xb4) + (int)puVar5);
  for (; puVar5 < puVar3; puVar5 = (undefined4 *)((int)puVar5 + iVar2)) {
    iVar2 = (*(code *)*puVar5)(puVar5);
  }
  if (*(uint *)(param_1 + 0xb8) < *(uint *)(param_1 + 0xb4)) {
    *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb4);
  }
  *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 1;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  if (*(code **)(param_1 + 0x44) == (code *)0x0) {
    FUN_00922270(*(LPCRITICAL_SECTION *)(param_1 + 0x4c));
  }
  else {
    (**(code **)(param_1 + 0x44))();
  }
  if (*(code **)(param_1 + 0x40) == (code *)0x0) {
    FUN_009221b0(*(void **)(param_1 + 0x4c),(uint *)&DAT_014a7c34);
  }
  else {
    (**(code **)(param_1 + 0x40))();
  }
  FUN_0112d9b0(piVar1,1);
  FUN_0112da30(piVar1);
  *(undefined4 *)(param_1 + 0xd4) = 0;
  if (*(code **)(param_1 + 0x44) == (code *)0x0) {
    FUN_00922270(*(LPCRITICAL_SECTION *)(param_1 + 0x4c));
    return;
  }
                    // WARNING: Could not recover jumptable at 0x0112c81b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(param_1 + 0x44))();
  return;
}

// FUN_0112c820 @ 0x0112c820 (SporeApp(V2).c:2099016) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0112c820_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, int *param_4)
{
  if (param_4 == (int *)0x0) {
    param_4 = *(int **)((int)this + 0x14);
  }
  (**(code **)(*param_4 + 4))((void *)(param_4), param_1,param_2,1,param_3,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0112c850 @ 0x0112c850 (SporeApp(V2).c:2099029) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0112c850_ghidra(void *this, undefined4 param_1, int *param_2)
{
  if (param_2 == (int *)0x0) {
    param_2 = *(int **)((int)this + 0x14);
  }
                    // WARNING: Could not recover jumptable at 0x0112c86a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_2 + 0xc))((void *)(param_2));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SetViewer_ec9cb0 @ 0x0112c870 (SporeApp(V2).c:2099043)
void SetViewer_ec9cb0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xa8) = param_1;
  return;
}

// FUN_0112c880 @ 0x0112c880 (SporeApp(V2).c:2099052) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_0112c880_ghidra(DWORD param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0112c5a0();
  undefined4 *puVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(DWORD, 0x4)
  
  local_4 = param_1;
  if (*(code **)(param_1 + 0x40) == (code *)0x0) {
    FUN_009221b0(*(void **)(param_1 + 0x4c),(uint *)&DAT_014a7c34);
  }
  else {
    (**(code **)(param_1 + 0x40))();
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0xb4));
  *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + 8;
  *puVar1 = &LAB_0112c5a0;
  puVar1[1] = param_1;
  if (*(code **)(param_1 + 0x44) == (code *)0x0) {
    FUN_00922270(*(LPCRITICAL_SECTION *)(param_1 + 0x4c));
  }
  else {
    (**(code **)(param_1 + 0x44))();
  }
  FUN_009221b0(*(void **)(param_1 + 0x48),(uint *)&DAT_014a7c34);
  while ((*(int *)(param_1 + 0xb4) != 0 || (0 < *(int *)(param_1 + 0xe4)))) {
    FUN_0112c6e0(param_1);
    local_4 = 1;
    FUN_00921df0(&local_4);
  }
  FUN_00922270(*(LPCRITICAL_SECTION *)(param_1 + 0x48));
  if (*(code **)(param_1 + 0x40) == (code *)0x0) {
    FUN_009221b0(*(void **)(param_1 + 0x4c),(uint *)&DAT_014a7c34);
  }
  else {
    (**(code **)(param_1 + 0x40))();
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_0112cdf0(*(int *)(param_1 + 0x28));
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_01133ea0(*(int *)(param_1 + 0x2c));
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_01133ea0(*(int *)(param_1 + 0x30));
  }
  if (*(undefined4 **)(param_1 + 0x34) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x34))((void *)(*(int *)(param_1 + 0x34)));
  }
  FUN_0112da60((int *)(param_1 + 0x60));
  if (*(code **)(param_1 + 0x44) == (code *)0x0) {
    FUN_00922270(*(LPCRITICAL_SECTION *)(param_1 + 0x4c));
  }
  else {
    (**(code **)(param_1 + 0x44))();
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0xc))((void *)(*(int *)(param_1 + 0x14)), *(int *)(param_1 + 0x20),0);
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0xc))((void *)(*(int *)(param_1 + 0x14)), *(int *)(param_1 + 0x58),0);
  }
  iVar2 = 1;
  do {
    sys_gui();
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  (**(code **)(**(int **)(param_1 + 0x14) + 0xc))((void *)(*(int *)(param_1 + 0x14)), param_1,0);
  DAT_016e61a8 = 0;
  return;
}
#undef local_4
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// rw_audio_core_System_CreateInstance @ 0x0112c9e0 (SporeApp(V2).c:2099126) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 * rw_audio_core_System_CreateInstance_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffb4;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  void *this;
  void *this_00;
  int iVar4;
#define local_38 GHIDRA_FARR(char, [24], 0x38)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
  
  FUN_00921e00(local_38,1,(char *)0x0);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 4))((void *)(param_1), 0x16c,"rw::audio::core::System",1,0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = SndMixer_SndMixer(puVar1);
    this = (void *)((int)puVar1 + 0x107U & 0xfffffff8);
    puVar1[8] = 0;
    puVar1[0x16] = 0;
    puVar1[0x31] = 0x3f800000;
    DAT_016e61a8 = puVar1;
    puVar1[5] = param_1;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[0x13] = this;
    if (this == (void *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = sym_0Mutex(this,(char *)0x0,'\x01');
    }
    this_00 = (void *)((int)this + 0x30);
    puVar1[0x13] = puVar2;
    puVar1[0x12] = this_00;
    if (this_00 == (void *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = sym_0Mutex(this_00,(char *)0x0,'\x01');
    }
    puVar1[0x12] = puVar2;
    puVar1[0x14] = (int)this + 0x60;
    puVar1[0x15] = (int)this + 0x68;
    EA_Thread_Mutex_Init((void *)puVar1[0x13],&stack0xffffffb4);
    EA_Thread_Mutex_Init((void *)puVar1[0x12],&stack0xffffffb4);
    *(undefined4 *)((int)puVar1 + 0xf7) = 0x1010101;
    *(undefined2 *)((int)puVar1 + 0xfb) = 0x101;
    *(undefined8 *)(puVar1 + 2) = 0;
    puVar1[0x30] = 0;
    iVar4 = 1;
    puVar1[0x39] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0x32] = 0x42b40000;
    puVar1[0x33] = 0;
    puVar1[0x34] = 0;
    puVar1[0x35] = 0;
    puVar1[0x36] = 0;
    puVar1[0x37] = 0;
    iVar3 = (**(code **)(*param_1 + 4))((void *)(param_1), 8,"rw::audio::core::System::mpVoiceListNodes",1,0x10,0);
    puVar1[0x16] = iVar3;
    if (iVar3 != 0) {
      *(undefined2 *)(puVar1 + 0x3c) = 0;
      puVar1[0x2c] = uStack_20;
      *(undefined2 *)((int)puVar1 + 0xf2) = 0;
      puVar1[0x38] = 1;
      puVar1[0x2e] = 0;
      puVar1[0x2d] = 0;
      iVar3 = (**(code **)(*param_1 + 4))((void *)(param_1), uStack_20,"rw::audio::core::CommandBuffer",1,4,0);
      puVar1[8] = iVar3;
      if (iVar3 != 0) {
        puVar1[0xb] = 0;
        puVar1[0xc] = 0;
        puVar1[0xd] = 0;
        puVar1[0xe] = 0;
        puVar1[0x10] = 0;
        puVar1[0x11] = 0;
        puVar1[0xf] = 0;
        GetSystemInfo((LPSYSTEM_INFO)&stack0xffffffb4);
        puVar1[0x3b] = 0;
        *(char *)((int)puVar1 + 0xf6) = local_38[0] + -1;
        puVar1[0x3a] = 0xf;
        return puVar1;
      }
    }
    if (puVar1[8] != 0) {
      (**(code **)(*(int *)puVar1[5] + 0xc))(puVar1[8],0);
    }
    if (puVar1[0x16] != 0) {
      (**(code **)(*(int *)puVar1[5] + 0xc))(puVar1[0x16],0);
    }
    do {
      sys_gui();
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
    (**(code **)(*(int *)puVar1[5] + 0xc))(puVar1,0);
  }
  return (undefined4 *)0x0;
}
#undef local_38
#undef uStack_20
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_0112cc10 @ 0x0112cc10 (SporeApp(V2).c:2099228) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
int * FUN_0112cc10_ghidra(int *param_1, int param_2, int param_3, undefined4 *param_4, uint param_5_)
{
  undefined1 param_5 = (undefined1)param_5_;
  char cVar1;
  
  param_1[2] = param_2;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[4] = param_3;
  param_1[1] = DAT_016e61a8;
  *(undefined1 *)(param_1 + 8) = param_5;
  *(undefined1 *)((int)param_1 + 0x21) = *(undefined1 *)(param_4 + 2);
  cVar1 = (**(code **)(param_3 + 8))(param_1,*param_4);
  if (cVar1 == '\0') {
    (**(code **)*param_1)((void *)(param_1));
    (**(code **)(*param_1 + 0xc))((void *)(param_1), 0);
    return (int *)0x0;
  }
  return param_1;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_0112cc80 @ 0x0112cc80 (SporeApp(V2).c:2099253) [ci_lift, unknown_ret]
undefined4 FUN_0112cc80_ghidra(void *this, int param_1, undefined4 *param_2)
{
  *param_2 = *(undefined4 *)(*(int *)((int)this + 0xc) + param_1 * 8);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0112cca0 @ 0x0112cca0 (SporeApp(V2).c:2099262) [ci_lift, unknown_ret]
undefined4 FUN_0112cca0_ghidra(void *this, int param_1, undefined8 *param_2)
{
  *param_2 = *(undefined8 *)(*(int *)((int)this + 0xc) + param_1 * 8);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0112ccc0 @ 0x0112ccc0 (SporeApp(V2).c:2099271) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0112ccc0_ghidra(int *param_1)
{
                    // WARNING: Could not recover jumptable at 0x0112ccc5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 4))((void *)(param_1));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0112ccf0 @ 0x0112ccf0 (SporeApp(V2).c:2099282) [ci_lift, code_label, unknown_ret]
undefined4 FUN_0112ccf0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  extern uint LAB_0112ccd0();
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)((int)this + 4);
  puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x20) + *(int *)(iVar1 + 0xb4));
  *(int *)(iVar1 + 0xb4) = *(int *)(iVar1 + 0xb4) + 0x10;
  puVar2[1] = this;
  *puVar2 = &LAB_0112ccd0;
  puVar2[2] = param_1;
  puVar2[3] = param_2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0112cd30 @ 0x0112cd30 (SporeApp(V2).c:2099300)
undefined4 * FUN_0112cd30(void *this, int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)this;
  do {
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar1 = puVar3 + -9;
    piVar2 = puVar3 + 1;
    puVar3 = (undefined4 *)*puVar3;
  } while (*piVar2 != param_1);
  return puVar1;
}

// FUN_0112cd60 @ 0x0112cd60 (SporeApp(V2).c:2099321)
int * FUN_0112cd60(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    piVar3 = piVar1;
    do {
      piVar2 = (int *)*piVar3;
      if (piVar3[1] == param_1[10]) {
        return piVar3 + -9;
      }
      piVar3 = piVar2;
    } while (piVar2 != (int *)0x0);
  }
  piVar3 = param_1 + 9;
  *piVar3 = (int)piVar1;
  if (*(int *)((int)this + 4) == 0) {
    *(int **)((int)this + 4) = piVar3;
  }
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  *(int **)this = piVar3;
  *(undefined1 *)((int)param_1 + 0x32) = *(undefined1 *)((int)this + 0x14);
  *(char *)((int)this + 0x14) = *(char *)((int)this + 0x14) + '\x01';
  return param_1;
}

// FUN_0112cdb0 @ 0x0112cdb0 (SporeApp(V2).c:2099353)
undefined4 * FUN_0112cdb0(void *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0112c820(param_1,0x18,0,0x10,(int *)0x0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[4] = param_1;
    puVar1[3] = 0;
    *(undefined1 *)(puVar1 + 5) = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_0112cdf0 @ 0x0112cdf0 (SporeApp(V2).c:2099373)
void FUN_0112cdf0(int param_1)
{
  FUN_0112c850(*(void **)(param_1 + 0x10),param_1,(int *)0x0);
  return;
}

// FUN_0112ce00 @ 0x0112ce00 (SporeApp(V2).c:2099382)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 FUN_0112ce00(int param_1)
{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    puVar1 = FUN_0112cdb0(DAT_016e61a8);
    *(undefined4 **)(param_1 + 0x28) = puVar1;
  }
  return *(undefined4 *)(param_1 + 0x28);
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_0112ce20 @ 0x0112ce20 (SporeApp(V2).c:2099396)
void FUN_0112ce20(undefined4 *param_1, undefined4 *param_2, double param_3_, uint param_4)
{
  float param_3 = (float)param_3_;
  FUN_01134260((float *)*param_1,(float *)*param_2,param_3 * 0.707,param_4);
  FUN_01134260((float *)param_1[1],(float *)*param_2,param_3 * 0.707,param_4);
  return;
}

// FUN_0112ce70 @ 0x0112ce70 (SporeApp(V2).c:2099406)
void FUN_0112ce70(undefined4 *param_1, undefined4 *param_2, double param_3_, uint param_4)
{
  float param_3 = (float)param_3_;
  FUN_01134260((float *)*param_1,(float *)*param_2,param_3 * 0.707,param_4);
  FUN_01134260((float *)param_1[1],(float *)*param_2,param_3 * 0.707,param_4);
  memset((void *)param_1[2],0,param_4 * 4);
  memset((void *)param_1[3],0,param_4 * 4);
  return;
}

// FUN_0112cee0 @ 0x0112cee0 (SporeApp(V2).c:2099418)
void FUN_0112cee0(undefined4 *param_1, undefined4 *param_2, double param_3_, uint param_4)
{
  float param_3 = (float)param_3_;
  size_t _Size;
  
  FUN_01134260((float *)param_1[1],(float *)*param_2,param_3,param_4);
  _Size = param_4 * 4;
  memset((void *)*param_1,0,_Size);
  memset((void *)param_1[2],0,_Size);
  memset((void *)param_1[3],0,_Size);
  memset((void *)param_1[4],0,_Size);
  memset((void *)param_1[5],0,_Size);
  return;
}

// FUN_0112cf50 @ 0x0112cf50 (SporeApp(V2).c:2099435)
void FUN_0112cf50(undefined4 *param_1, undefined4 *param_2, double param_3_, uint param_4)
{
  float param_3 = (float)param_3_;
  FUN_01134260((float *)*param_1,(float *)*param_2,param_3,param_4);
  FUN_011342c0((float *)*param_1,(float *)param_2[1],param_3,param_4);
  return;
}

// FUN_0112cfa0 @ 0x0112cfa0 (SporeApp(V2).c:2099445)
void FUN_0112cfa0(undefined4 *param_1, undefined4 *param_2, double param_3_, uint param_4)
{
  float param_3 = (float)param_3_;
  FUN_01134260((float *)*param_1,(float *)*param_2,param_3,param_4);
  FUN_01134260((float *)param_1[1],(float *)param_2[1],param_3,param_4);
  return;
}

// FUN_0112cff0 @ 0x0112cff0 (SporeApp(V2).c:2099455)
void FUN_0112cff0(undefined4 *param_1, undefined4 *param_2, double param_3_, uint param_4)
{
  float param_3 = (float)param_3_;
  FUN_01134260((float *)*param_1,(float *)*param_2,param_3,param_4);
  FUN_01134260((float *)param_1[1],(float *)param_2[1],param_3,param_4);
  memset((void *)param_1[2],0,param_4 * 4);
  memset((void *)param_1[3],0,param_4 * 4);
  return;
}

// FUN_0112d050 @ 0x0112d050 (SporeApp(V2).c:2099467)
void FUN_0112d050(undefined4 *param_1, undefined4 *param_2, double param_3_, uint param_4)
{
  float param_3 = (float)param_3_;
  size_t _Size;
  
  FUN_01134260((float *)*param_1,(float *)*param_2,param_3,param_4);
  FUN_01134260((float *)param_1[2],(float *)param_2[1],param_3,param_4);
  _Size = param_4 * 4;
  memset((void *)param_1[1],0,_Size);
  memset((void *)param_1[3],0,_Size);
  memset((void *)param_1[4],0,_Size);
  memset((void *)param_1[5],0,_Size);
  return;
}

// FUN_0112d0d0 @ 0x0112d0d0 (SporeApp(V2).c:2099484)
void FUN_0112d0d0(undefined4 *param_1, undefined4 *param_2, double param_3_, uint param_4)
{
  float param_3 = (float)param_3_;
  float *pfVar1;
  
  pfVar1 = (float *)*param_1;
  FUN_01134260(pfVar1,(float *)*param_2,param_3,param_4);
  FUN_011342c0(pfVar1,(float *)param_2[1],param_3,param_4);
  FUN_011342c0(pfVar1,(float *)param_2[2],param_3,param_4);
  FUN_011342c0(pfVar1,(float *)param_2[3],param_3,param_4);
  return;
}

// FUN_0112d140 @ 0x0112d140 (SporeApp(V2).c:2099499)
void FUN_0112d140(undefined4 *param_1, undefined4 *param_2, double param_3_, uint param_4)
{
  float param_3 = (float)param_3_;
  float *pfVar1;
  
  pfVar1 = (float *)*param_1;
  FUN_01134260(pfVar1,(float *)*param_2,param_3,param_4);
  FUN_011342c0(pfVar1,(float *)param_2[2],param_3,param_4);
  pfVar1 = (float *)param_1[1];
  FUN_01134260(pfVar1,(float *)param_2[1],param_3,param_4);
  FUN_011342c0(pfVar1,(float *)param_2[3],param_3,param_4);
  return;
}

// rw_audio_core_ReChannelGainWrite4x4 @ 0x0112d1c0 (SporeApp(V2).c:2099515)
void rw_audio_core_ReChannelGainWrite4x4(undefined4 *param_1, undefined4 *param_2, double param_3_, uint param_4)
{
  float param_3 = (float)param_3_;
  FUN_01134260((float *)*param_1,(float *)*param_2,param_3,param_4);
  FUN_01134260((float *)param_1[1],(float *)param_2[1],param_3,param_4);
  FUN_01134260((float *)param_1[2],(float *)param_2[2],param_3,param_4);
  FUN_01134260((float *)param_1[3],(float *)param_2[3],param_3,param_4);
  return;
}

// FUN_0112d240 @ 0x0112d240 (SporeApp(V2).c:2099527)
void FUN_0112d240(undefined4 *param_1, undefined4 *param_2, double param_3_, uint param_4)
{
  float param_3 = (float)param_3_;
  FUN_01134260((float *)*param_1,(float *)*param_2,param_3,param_4);
  FUN_01134260((float *)param_1[2],(float *)param_2[1],param_3,param_4);
  FUN_01134260((float *)param_1[3],(float *)param_2[2],param_3,param_4);
  FUN_01134260((float *)param_1[4],(float *)param_2[3],param_3,param_4);
  memset((void *)param_1[1],0,param_4 * 4);
  memset((void *)param_1[5],0,param_4 * 4);
  return;
}

// FUN_0112d2e0 @ 0x0112d2e0 (SporeApp(V2).c:2099541)
void FUN_0112d2e0(undefined4 *param_1, undefined4 *param_2, double param_3_, uint param_4)
{
  float param_3 = (float)param_3_;
  float *pfVar1;
  
  pfVar1 = (float *)*param_1;
  FUN_01134260(pfVar1,(float *)param_2[1],param_3,param_4);
  FUN_011342c0(pfVar1,(float *)param_2[2],param_3,param_4);
  FUN_011342c0(pfVar1,(float *)param_2[4],param_3,param_4);
  FUN_011342c0(pfVar1,(float *)param_2[3],param_3,param_4);
  FUN_011342c0(pfVar1,(float *)*param_2,param_3,param_4);
  return;
}

// FUN_0112d370 @ 0x0112d370 (SporeApp(V2).c:2099557)
void FUN_0112d370(undefined4 *param_1, undefined4 *param_2, double param_3_, uint param_4)
{
  float param_3 = (float)param_3_;
  float *pfVar1;
  
  pfVar1 = (float *)*param_1;
  FUN_01134260(pfVar1,(float *)param_2[1],param_3 * 0.707,param_4);
  FUN_011342c0(pfVar1,(float *)*param_2,param_3,param_4);
  FUN_011342c0(pfVar1,(float *)param_2[3],param_3,param_4);
  pfVar1 = (float *)param_1[1];
  FUN_01134260(pfVar1,(float *)param_2[1],param_3 * 0.707,param_4);
  FUN_011342c0(pfVar1,(float *)param_2[2],param_3,param_4);
  FUN_011342c0(pfVar1,(float *)param_2[4],param_3,param_4);
  return;
}

// FUN_0112d420 @ 0x0112d420 (SporeApp(V2).c:2099575)
void FUN_0112d420(undefined4 *param_1, undefined4 *param_2, double param_3_, uint param_4)
{
  float param_3 = (float)param_3_;
  FUN_01134260((float *)*param_1,(float *)param_2[1],param_3 * 0.707,param_4);
  FUN_011342c0((float *)*param_1,(float *)*param_2,param_3,param_4);
  FUN_01134260((float *)param_1[1],(float *)param_2[1],param_3 * 0.707,param_4);
  FUN_011342c0((float *)param_1[1],(float *)param_2[2],param_3,param_4);
  FUN_01134260((float *)param_1[2],(float *)param_2[3],param_3,param_4);
  FUN_01134260((float *)param_1[3],(float *)param_2[4],param_3,param_4);
  return;
}

// rw_audio_core_ReChannelGainWrite6x6 @ 0x0112d4e0 (SporeApp(V2).c:2099589)
void rw_audio_core_ReChannelGainWrite6x6(undefined4 *param_1, undefined4 *param_2, double param_3_, uint param_4)
{
  float param_3 = (float)param_3_;
  FUN_01134260((float *)param_1[1],(float *)param_2[1],param_3,param_4);
  FUN_01134260((float *)*param_1,(float *)*param_2,param_3,param_4);
  FUN_01134260((float *)param_1[2],(float *)param_2[2],param_3,param_4);
  FUN_01134260((float *)param_1[3],(float *)param_2[3],param_3,param_4);
  FUN_01134260((float *)param_1[4],(float *)param_2[4],param_3,param_4);
  FUN_01134260((float *)param_1[5],(float *)param_2[5],param_3,param_4);
  return;
}

// FUN_0112d940 @ 0x0112d940 (SporeApp(V2).c:2099745)
void FUN_0112d940(void *this, int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 == *(int **)((int)this + 0x3c)) {
    *(uint *)((int)this + 0x40) = (uint)*(byte *)(param_1 + 5);
    uVar1 = FUN_01133a60(param_1);
    *(undefined4 *)((int)this + 0x44) = uVar1;
    *(undefined1 *)(param_1 + 5) = 3;
    param_1[4] = 0;
    return;
  }
  if (*(byte *)(param_1 + 5) != 3) {
    FUN_01133c30((void *)((int)this + (uint)*(byte *)(param_1 + 5) * 0x1c),param_1);
  }
  *(undefined1 *)(param_1 + 5) = 3;
  param_1[4] = 0;
  return;
}

// FUN_0112d9b0 @ 0x0112d9b0 (SporeApp(V2).c:2099768) [ci_lift, vcall_unknown_this]
void FUN_0112d9b0_ghidra(void *this, int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_01133b60((int)((int)this + param_1 * 0x1c));
  while (puVar1 != (undefined4 *)0x0) {
    if (puVar1[2] == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = puVar1[2];
    }
    *(undefined4 *)((int)this + 0x44) = 0;
    *(int *)((int)this + 0x3c) = iVar2;
    (**(code **)(iVar2 + 4))(*(undefined4 *)(iVar2 + 8),*(undefined4 *)((int)this + 0x38));
    *(undefined4 *)((int)this + 0x3c) = 0;
    puVar1 = (undefined4 *)*puVar1;
    if (*(int **)((int)this + 0x44) == (int *)0x0) {
      *(undefined4 *)(iVar2 + 0x10) = 0;
    }
    else {
      FUN_01133a80((void *)((int)this + *(int *)((int)this + 0x40) * 0x1c),
                   *(int **)((int)this + 0x44));
      *(undefined4 *)((int)this + 0x44) = 0;
    }
  }
  return;
}

// FUN_0112da30 @ 0x0112da30 (SporeApp(V2).c:2099801)
void FUN_0112da30(int *param_1)
{
  int iVar1;
  
  iVar1 = 2;
  do {
    FUN_01133c90(param_1);
    param_1 = param_1 + 7;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

// FUN_0112da60 @ 0x0112da60 (SporeApp(V2).c:2099817)
void FUN_0112da60(int *param_1)
{
  int iVar1;
  
  iVar1 = 2;
  do {
    FUN_01133e30((int)param_1);
    FUN_01133b70(param_1);
    param_1 = param_1 + 7;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

// FUN_0112da90 @ 0x0112da90 (SporeApp(V2).c:2099834)
void FUN_0112da90(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0xbf800000;
  param_1[0x11] = 0;
  return;
}

// FUN_0112dad0 @ 0x0112dad0 (SporeApp(V2).c:2099858)
void FUN_0112dad0(void *this, int *param_1)
{
  FUN_0112d940((void *)((int)this + 0x60),param_1);
  return;
}

// FUN_0112dae0 @ 0x0112dae0 (SporeApp(V2).c:2099867)
void FUN_0112dae0(int param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = param_1;
  iVar6 = 0;
  if (*(char *)(param_1 + 0x2d) != '\0') {
    iVar3 = 0;
    iVar2 = param_2;
    do {
      *(int *)(*(int *)(param_1 + 0x18) + 0x18 + iVar3) = iVar2;
      iVar6 = iVar6 + 1;
      iVar2 = iVar2 + 0x30;
      iVar3 = iVar3 + 0x20;
    } while (iVar6 < (int)(uint)*(byte *)(param_1 + 0x2d));
  }
  iVar2 = 0;
  if (*(char *)(param_1 + 0x2e) != '\0') {
    iVar4 = iVar6 << 5;
    iVar3 = iVar6 * 0x30 + param_2;
    do {
      *(int *)(*(int *)(param_1 + 0x18) + 0x18 + iVar4) = iVar3;
      iVar2 = iVar2 + 1;
      iVar6 = iVar6 + 1;
      iVar3 = iVar3 + 0x30;
      iVar4 = iVar4 + 0x20;
    } while (iVar2 < (int)(uint)*(byte *)(param_1 + 0x2e));
  }
  iVar2 = 0;
  if (*(char *)(param_1 + 0x2f) != '\0') {
    iVar3 = *(int *)(param_1 + 0x1c);
    param_1 = param_3;
    do {
      *(int *)(iVar3 + 4 + iVar2 * 8) = param_1;
      iVar3 = *(int *)(iVar1 + 0x1c);
      iVar4 = 0;
      if (0 < *(int *)(iVar3 + iVar2 * 8)) {
        iVar7 = iVar6 << 5;
        iVar5 = iVar6 * 0x30 + param_2;
        do {
          *(int *)(*(int *)(iVar1 + 0x18) + 0x18 + iVar7) = iVar5;
          iVar3 = *(int *)(iVar1 + 0x1c);
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + 1;
          iVar5 = iVar5 + 0x30;
          iVar7 = iVar7 + 0x20;
        } while (iVar4 < *(int *)(iVar3 + iVar2 * 8));
      }
      param_1 = param_1 + 0x10;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(byte *)(iVar1 + 0x2f));
  }
  return;
}

// FUN_0112dbb0 @ 0x0112dbb0 (SporeApp(V2).c:2099931)
void FUN_0112dbb0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[3] = "Unknown";
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 3;
  return;
}

// FUN_0112dbd0 @ 0x0112dbd0 (SporeApp(V2).c:2099943)
void FUN_0112dbd0(void *param_1)
{
  undefined **ppuVar1;
  
  ppuVar1 = FUN_01136c30();
  FUN_01133f00(param_1,(int *)ppuVar1);
  ppuVar1 = FUN_01136c40();
  FUN_01133f00(param_1,(int *)ppuVar1);
  ppuVar1 = FUN_01136c50();
  FUN_01133f00(param_1,(int *)ppuVar1);
  ppuVar1 = FUN_01136af0();
  FUN_01133f00(param_1,(int *)ppuVar1);
  ppuVar1 = FUN_01134ad0();
  FUN_01133f00(param_1,(int *)ppuVar1);
  ppuVar1 = FUN_01134730();
  FUN_01133f00(param_1,(int *)ppuVar1);
  ppuVar1 = FUN_01134720();
  FUN_01133f00(param_1,(int *)ppuVar1);
  ppuVar1 = FUN_01134710();
  FUN_01133f00(param_1,(int *)ppuVar1);
  ppuVar1 = FUN_011346f0();
  FUN_01133f00(param_1,(int *)ppuVar1);
  ppuVar1 = FUN_011346d0();
  FUN_01133f00(param_1,(int *)ppuVar1);
  ppuVar1 = FUN_011346c0();
  FUN_01133f00(param_1,(int *)ppuVar1);
  ppuVar1 = FUN_011343a0();
  FUN_01133f00(param_1,(int *)ppuVar1);
  ppuVar1 = FUN_01134370();
  FUN_01133f00(param_1,(int *)ppuVar1);
  return;
}

// FUN_0112dc80 @ 0x0112dc80 (SporeApp(V2).c:2099979)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 FUN_0112dc80(int param_1)
{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    puVar1 = FUN_01133f80(DAT_016e61a8);
    *(undefined4 **)(param_1 + 0x2c) = puVar1;
  }
  return *(undefined4 *)(param_1 + 0x2c);
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_0112dca0 @ 0x0112dca0 (SporeApp(V2).c:2099993)
void FUN_0112dca0(void *param_1)
{
  undefined **ppuVar1;
  
  FUN_0113ec60();
  ppuVar1 = FUN_0113e7e0();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113e730();
  ppuVar1 = FUN_0113e660();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113e630();
  ppuVar1 = FUN_0113e5c0();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113e590();
  ppuVar1 = FUN_0113e4d0();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113e4a0();
  ppuVar1 = FUN_0113cdc0();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113ccc0();
  ppuVar1 = FUN_0113cb10();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113cae0();
  ppuVar1 = FUN_0113caa0();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113ca60();
  ppuVar1 = FUN_0113c940();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113c900();
  ppuVar1 = FUN_0113c860();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113c830();
  ppuVar1 = FUN_0113c790();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113c760();
  ppuVar1 = FUN_0113c700();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113c6d0();
  ppuVar1 = FUN_0113c610();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113c5d0();
  ppuVar1 = FUN_0113c540();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113c510();
  ppuVar1 = FUN_0113c450();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113c420();
  ppuVar1 = FUN_0113c350();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113c320();
  ppuVar1 = FUN_0113c280();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113c240();
  ppuVar1 = FUN_0113c1c0();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113c190();
  ppuVar1 = rw_audio_core_MapChannels_CreateInstance();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113c0e0();
  ppuVar1 = FUN_0113c050();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113c010();
  ppuVar1 = FUN_0113b9c0();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113b990();
  ppuVar1 = FUN_0113b740();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113b700();
  ppuVar1 = FUN_0113b320();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113b2e0();
  ppuVar1 = FUN_0113af60();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113af30();
  ppuVar1 = FUN_0113ae20();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113add0();
  ppuVar1 = FUN_0113ad00();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113acc0();
  ppuVar1 = FUN_0113abc0();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113abb0();
  ppuVar1 = FUN_0113aba0();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113ab60();
  ppuVar1 = FUN_0113aad0();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113aaa0();
  ppuVar1 = FUN_0113a760();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_0113a720();
  ppuVar1 = rw_audio_core_ReverbModel1_ReleaseEvent();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_01139860();
  ppuVar1 = FUN_01139720();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_011396e0();
  ppuVar1 = FUN_01139380();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_01139350();
  ppuVar1 = FUN_011390a0();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_01139060();
  ppuVar1 = FUN_01138f80();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_01138f70();
  ppuVar1 = FUN_01138cf0();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_01138cb0();
  ppuVar1 = FUN_011376c0();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_01137660();
  ppuVar1 = FUN_011373b0();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_01137370();
  ppuVar1 = FUN_01137120();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_011370f0();
  ppuVar1 = FUN_011370c0();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  FUN_01137090();
  ppuVar1 = FUN_01136e00();
  FUN_0112cd60(param_1,(int *)ppuVar1);
  return;
}

// FUN_0112df80 @ 0x0112df80 (SporeApp(V2).c:2100123)
#undef DAT_016e61ac
#define DAT_016e61ac (*(int * *)GIMG(0x16e61ac))
undefined4 * FUN_0112df80(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = DAT_016e61ac;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (puVar1[-2] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1 + -0xb;
}
#undef DAT_016e61ac
#define DAT_016e61ac (*(undefined4 * *)GIMG(0x16e61ac))

// FUN_0112dfa0 @ 0x0112dfa0 (SporeApp(V2).c:2100141) [ci_lift, vcall_unknown_this]
double * FUN_0112dfa0_ghidra(void *this, double param_1_, undefined4 param_2, int param_3)
{
  float param_1 = (float)param_1_;
  double dVar1;
  int iVar2;
  double *pdVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  double *pdVar7;
  float fVar8;
  float fVar9;
  
  uVar4 = (uint)*(byte *)((int)this + 0x28);
  iVar2 = 0;
  if (uVar4 != 0) {
    pdVar7 = *(double **)((int)this + 4);
    do {
      if (((*(char *)((int)pdVar7 + 0x1a) != '\0') && (*(int *)(pdVar7 + 2) != 0)) &&
         (*(int *)(pdVar7 + 2) == param_3)) {
        *(short *)(pdVar7 + 3) = *(short *)(pdVar7 + 3) + 1;
        return pdVar7;
      }
      iVar2 = iVar2 + 1;
      pdVar7 = pdVar7 + 4;
    } while (iVar2 < (int)uVar4);
  }
  iVar2 = 0;
  if (uVar4 != 0) {
    pdVar7 = *(double **)((int)this + 4);
    do {
      if (*(char *)((int)pdVar7 + 0x1a) == '\0') {
        *(short *)(pdVar7 + 3) = *(short *)(pdVar7 + 3) + 1;
        *(undefined1 *)((int)pdVar7 + 0x1a) = 1;
        *(float *)(pdVar7 + 1) = param_1;
        *(undefined4 *)((int)pdVar7 + 0xc) = param_2;
        *(int *)(pdVar7 + 2) = param_3;
        *pdVar7 = *(double *)(*(int *)this + 8);
        return pdVar7;
      }
      iVar2 = iVar2 + 1;
      pdVar7 = pdVar7 + 4;
    } while (iVar2 < (int)uVar4);
  }
  dVar1 = 1.7976931348623157e+308;
  pdVar7 = (double *)0x0;
  iVar2 = 0;
  fVar8 = param_1;
  if (3 < uVar4) {
    iVar6 = (uVar4 - 4 >> 2) + 1;
    pdVar3 = (double *)(*(int *)((int)this + 4) + 0x20);
    pfVar5 = (float *)(*(int *)((int)this + 4) + 0x48);
    iVar2 = iVar6 * 4;
    do {
      fVar9 = *(float *)(pdVar3 + -3);
      if (fVar8 <= fVar9) {
        if ((fVar9 == fVar8) && (pdVar3[-4] < dVar1)) {
          dVar1 = pdVar3[-4];
          pdVar7 = pdVar3 + -4;
        }
      }
      else {
        dVar1 = pdVar3[-4];
        pdVar7 = pdVar3 + -4;
        fVar8 = fVar9;
      }
      fVar9 = pfVar5[-8];
      if ((fVar9 < fVar8) || ((fVar9 == fVar8 && (fVar9 = fVar8, *pdVar3 < dVar1)))) {
        dVar1 = *pdVar3;
        pdVar7 = pdVar3;
        fVar8 = fVar9;
      }
      fVar9 = *pfVar5;
      if (fVar8 <= fVar9) {
        if ((fVar9 == fVar8) && (pdVar3[4] < dVar1)) {
          dVar1 = pdVar3[4];
          pdVar7 = pdVar3 + 4;
        }
      }
      else {
        dVar1 = pdVar3[4];
        pdVar7 = pdVar3 + 4;
        fVar8 = fVar9;
      }
      fVar9 = pfVar5[8];
      if (fVar8 <= fVar9) {
        if ((fVar9 == fVar8) && (pdVar3[8] < dVar1)) {
          dVar1 = pdVar3[8];
          pdVar7 = pdVar3 + 8;
        }
      }
      else {
        dVar1 = pdVar3[8];
        pdVar7 = pdVar3 + 8;
        fVar8 = fVar9;
      }
      pdVar3 = pdVar3 + 0x10;
      pfVar5 = pfVar5 + 0x20;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  if (iVar2 < (int)uVar4) {
    pdVar3 = (double *)(iVar2 * 0x20 + *(int *)((int)this + 4));
    iVar2 = uVar4 - iVar2;
    do {
      fVar9 = *(float *)(pdVar3 + 1);
      if ((fVar9 < fVar8) || ((fVar9 == fVar8 && (fVar9 = fVar8, *pdVar3 < dVar1)))) {
        dVar1 = *pdVar3;
        pdVar7 = pdVar3;
        fVar8 = fVar9;
      }
      pdVar3 = pdVar3 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if ((fVar8 < param_1) && (fVar8 < 100.0)) {
    (**(code **)((int)pdVar7 + 0xc))(*(undefined4 *)(pdVar7 + 2));
    *(short *)(pdVar7 + 3) = *(short *)(pdVar7 + 3) + 1;
    *(undefined4 *)((int)pdVar7 + 0xc) = param_2;
    *(undefined1 *)((int)pdVar7 + 0x1a) = 1;
    *(float *)(pdVar7 + 1) = param_1;
    *(int *)(pdVar7 + 2) = param_3;
    *pdVar7 = *(double *)(*(int *)this + 8);
    return pdVar7;
  }
  return (double *)0x0;
}

// FUN_0112e1e0 @ 0x0112e1e0 (SporeApp(V2).c:2100271)
void FUN_0112e1e0(int param_1)
{
  *(short *)(param_1 + 0x18) = *(short *)(param_1 + 0x18) + -1;
  if (*(short *)(param_1 + 0x18) == 0) {
    FUN_011e7b70(*(void **)(param_1 + 0x14));
    *(undefined1 *)(param_1 + 0x1a) = 0;
  }
  return;
}

// FUN_0112e290 @ 0x0112e290 (SporeApp(V2).c:2100284)
#undef DAT_016e61ac
#define DAT_016e61ac (*(int * *)GIMG(0x16e61ac))
undefined4 * FUN_0112e290(undefined4 param_1, int param_2, int param_3, int param_4, void *param_5, int *param_6)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  
  iVar2 = param_2 * param_3 + param_2 * 0x20 + 0x40;
  if (iVar2 == 0) {
    iVar2 = 0x34;
  }
  puVar3 = (undefined4 *)FUN_0112c820(param_5,iVar2,0,0x10,param_6);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0112dbb0(puVar3 + 2);
    uVar4 = (int)puVar3 + 0x3bU & 0xfffffff8;
    puVar3[1] = uVar4;
    puVar6 = (undefined1 *)(uVar4 + 0xf + param_2 * 0x20 & 0xfffffff0);
    puVar3[8] = param_6;
    *puVar3 = param_5;
    *(char *)(puVar3 + 10) = (char)param_2;
    puVar3[9] = param_1;
    if (0 < param_2) {
      iVar2 = param_4 + 3;
      iVar7 = 0;
      param_4 = param_2;
      do {
        *(undefined1 *)(iVar7 + 0x1a + puVar3[1]) = 0;
        *(undefined2 *)(iVar7 + 0x18 + puVar3[1]) = 0;
        uVar5 = FUN_011e7910(iVar2,puVar6,param_3);
        *(undefined4 *)(iVar7 + 0x14 + puVar3[1]) = uVar5;
        puVar6 = puVar6 + param_3;
        iVar7 = iVar7 + 0x20;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
    piVar1 = puVar3 + 0xb;
    *piVar1 = (int)DAT_016e61ac;
    puVar3[0xc] = 0;
    if (DAT_016e61ac != (int *)0x0) {
      *(int **)((int)DAT_016e61ac + 4) = piVar1;
    }
    DAT_016e61ac = piVar1;
    return puVar3;
  }
  return (undefined4 *)0x0;
}
#undef DAT_016e61ac
#define DAT_016e61ac (*(undefined4 * *)GIMG(0x16e61ac))

// FUN_0112e410 @ 0x0112e410 (SporeApp(V2).c:2100338) [code_label]
void FUN_0112e410(int *param_1)
{
  extern uint LAB_0112e380();
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *param_1;
  puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x20) + *(int *)(iVar1 + 0xb4));
  *(int *)(iVar1 + 0xb4) = *(int *)(iVar1 + 0xb4) + 8;
  *puVar2 = &LAB_0112e380;
  puVar2[1] = param_1;
  return;
}

// FUN_0112e440 @ 0x0112e440 (SporeApp(V2).c:2100354)
float10 FUN_0112e440(int param_1)
{
  return (float10)*(float *)(param_1 + 0x28) / (float10)*(float *)(*(int *)(param_1 + 0x10) + 0xc0);
}

// FUN_0112e450 @ 0x0112e450 (SporeApp(V2).c:2100362)
void FUN_0112e450(int param_1)
{
  if (*(char *)(param_1 + 0x47) == '\0') {
    *(undefined1 *)(param_1 + 0x47) = 1;
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x28);
  }
  return;
}

// FUN_0112e5a0 @ 0x0112e5a0 (SporeApp(V2).c:2100374)
uint FUN_0112e5a0(int param_1)
{
  short *psVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  int *piVar5;
  
  uVar4 = (uint)*(ushort *)(*(int *)(param_1 + 0x10) + 0xf0);
  uVar2 = 0;
  if (uVar4 != 0) {
    piVar5 = *(int **)(*(int *)(param_1 + 0x10) + 0x58);
    do {
      if (*piVar5 == param_1) {
        psVar1 = (short *)(*(int *)(param_1 + 0x10) + 0xf0);
        *psVar1 = *psVar1 + -1;
        pvVar3 = (void *)(*(int *)(*(int *)(param_1 + 0x10) + 0x58) + uVar2 * 8);
        pvVar3 = memmove(pvVar3,(void *)((int)pvVar3 + 8),
                         (*(ushort *)(*(int *)(param_1 + 0x10) + 0xf0) - uVar2) * 8);
        return CONCAT31((int3)((uint)pvVar3 >> 8),1);
      }
      uVar2 = uVar2 + 1;
      piVar5 = piVar5 + 2;
    } while ((int)uVar2 < (int)uVar4);
  }
  return uVar2 & 0xffffff00;
}

// FUN_0112e600 @ 0x0112e600 (SporeApp(V2).c:2100405) [vcall_this]
void FUN_0112e600(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  if (*(char *)((int)this + 0x44) != '\0') {
    piVar4 = (int *)((int)this + 0x4c);
    do {
      if (*piVar4 != 0) {
        (*(code *)**(undefined4 **)*piVar4)((void *)(*piVar4));
        (**(code **)(*(int *)*piVar4 + 0xc))((void *)(*piVar4), 0);
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < (int)(uint)*(byte *)((int)this + 0x44));
  }
  if ((param_1 == '\0') && (uVar2 = FUN_0112e5a0((int)this), (char)uVar2 == '\0')) {
    piVar1 = *(int **)(*(int *)((int)this + 0x10) + 0x10);
    piVar4 = (int *)((int)this + 0x1c);
    if (piVar4 == piVar1) {
      *(int *)(*(int *)((int)this + 0x10) + 0x10) = *piVar1;
    }
    if (*(int **)((int)this + 0x20) != (int *)0x0) {
      **(int **)((int)this + 0x20) = *piVar4;
    }
    if (*piVar4 != 0) {
      *(undefined4 *)(*piVar4 + 4) = *(undefined4 *)((int)this + 0x20);
    }
  }
  FUN_0112c850(*(void **)((int)this + 0x10),this,(int *)0x0);
  return;
}

// FUN_0112e690 @ 0x0112e690 (SporeApp(V2).c:2100444)
void FUN_0112e690(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  if (*(char *)((int)this + 0x47) != '\x02') {
    *(undefined1 *)((int)this + 0x47) = 2;
    *(undefined1 *)((int)this + 0x49) = param_1;
    uVar4 = 0;
    *(undefined4 *)this = 0;
    *(undefined4 *)((int)this + 4) = 0;
    *(undefined4 *)((int)this + 8) = 0;
    *(undefined4 *)((int)this + 0x3c) = 0;
    if (*(char *)((int)this + 0x44) != '\0') {
      piVar5 = (int *)((int)this + 0x4c);
      do {
        *(undefined4 *)(*piVar5 + 0x1c) = 0;
        uVar4 = uVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (uVar4 < *(byte *)((int)this + 0x44));
    }
    FUN_0112e5a0((int)this);
    puVar1 = (undefined4 *)((int)this + 0x1c);
    uVar2 = *(undefined4 *)(*(int *)((int)this + 0x10) + 0x10);
    piVar5 = (int *)(*(int *)((int)this + 0x10) + 0x10);
    *(undefined4 *)((int)this + 0x20) = 0;
    *puVar1 = uVar2;
    iVar3 = *piVar5;
    if (iVar3 != 0) {
      *(undefined4 **)(iVar3 + 4) = puVar1;
    }
    *piVar5 = (int)puVar1;
  }
  return;
}

// FUN_0112e720 @ 0x0112e720 (SporeApp(V2).c:2100486) [ci_lift, code_label, vcall_this, vcall_unknown_this]
undefined4 * FUN_0112e720_ghidra(uint param_1_, int param_2, undefined4 *param_3, undefined4 *param_4, void *param_5)
{
  undefined1 param_1 = (undefined1)param_1_;
  extern uint LAB_0112e470();
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iStack_14;
  undefined4 *puStack_10;
  int local_c;
  int iStack_8;
  
  iVar8 = (param_2 * 4 + 0x53U & 0xfffffff8) + param_2 * 0xc;
  if (0 < param_2) {
    local_c = param_2;
    puVar4 = param_3;
    do {
      iVar3 = (**(code **)(puVar4[1] + 4))((void *)(puVar4 + 1), puVar4);
      iVar8 = (iVar8 + 0xfU & 0xfffffff0) + iVar3;
      puVar4 = puVar4 + 3;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  iVar3 = iVar8;
  if (iVar8 == 0) {
    iVar3 = 0x50;
  }
  puVar4 = (undefined4 *)FUN_0112c820(param_5,iVar3,0,0x10,(int *)0x0);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[3] = 0;
    puVar4[0x10] = iVar8;
    if (0 < param_2) {
      puVar7 = puVar4 + 0x13;
      for (iVar8 = param_2; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
    }
    puVar4[9] = 0x3f800000;
    *(undefined1 *)(puVar4 + 0x12) = param_1;
    puVar4[10] = 0;
    puVar4[0xb] = 0;
    puVar4[0xc] = 0;
    puVar4[5] = "Unknown";
    puVar4[4] = param_5;
    *(char *)(puVar4 + 0x11) = (char)param_2;
    *(undefined1 *)((int)puVar4 + 0x47) = 0;
    *(undefined1 *)((int)puVar4 + 0x49) = 0;
    puVar4[0xd] = *(undefined4 *)((int)param_5 + 0xe0);
    puVar4[0xe] = 0x42c80000;
    uVar5 = (int)puVar4 + param_2 * 4 + 0x53 & 0xfffffff8;
    *(undefined1 *)((int)puVar4 + 0x45) = 0;
    *(undefined1 *)((int)puVar4 + 0x4a) = 0;
    puVar4[0xf] = 0;
    *puVar4 = 0x46855556;
    puVar4[1] = 0x46855556;
    puVar4[2] = 0x46855556;
    puVar4[6] = uVar5;
    iStack_8 = uVar5 + param_2 * 0xc;
    uVar1 = 0;
    *(undefined1 *)((int)puVar4 + 0x46) = 0xff;
    iStack_14 = 0;
    if (0 < param_2) {
      puStack_10 = puVar4 + 0x13;
      local_c = 0;
      do {
        iVar8 = param_3[1];
        puVar7 = (undefined4 *)(puVar4[6] + local_c);
        if (*(byte *)(iVar8 + 0x2c) < 4) {
          *(undefined1 *)((int)puVar4 + 0x46) = (undefined1)iStack_14;
        }
        uVar2 = (**(code **)(iVar8 + 4))(param_3);
        *(ushort *)(puVar7 + 2) = uVar2;
        piVar6 = (int *)(iStack_8 + 0xfU & 0xfffffff0);
        iStack_8 = (uint)uVar2 + (int)piVar6;
        piVar6 = FUN_0112cc10(piVar6,(int)puVar4,iVar8,param_3,uVar1);
        *puStack_10 = piVar6;
        if (piVar6 == (int *)0x0) {
          iVar8 = 0;
          if (*(char *)(puVar4 + 0x11) != '\0') {
            piVar6 = puVar4 + 0x13;
            do {
              if (*piVar6 != 0) {
                (*(code *)**(undefined4 **)*piVar6)((void *)(*piVar6));
                (**(code **)(*(int *)*piVar6 + 0xc))((void *)(*piVar6), 0);
              }
              iVar8 = iVar8 + 1;
              piVar6 = piVar6 + 1;
            } while (iVar8 < (int)(uint)*(byte *)(puVar4 + 0x11));
          }
          FUN_0112c850((void *)puVar4[4],puVar4,(int *)0x0);
          return (undefined4 *)0x0;
        }
        puStack_10 = puStack_10 + 1;
        local_c = local_c + 0xc;
        puVar7[1] = *(undefined4 *)(iVar8 + 0x10);
        *puVar7 = *(undefined4 *)(iVar8 + 0xc);
        uVar1 = *(undefined1 *)(param_3 + 2);
        iStack_14 = iStack_14 + 1;
        param_3 = param_3 + 3;
      } while (iStack_14 < param_2);
    }
    *param_4 = puVar4 + 0x13;
    puVar7 = (undefined4 *)(*(int *)((int)param_5 + 0x20) + *(int *)((int)param_5 + 0xb4));
    *(int *)((int)param_5 + 0xb4) = *(int *)((int)param_5 + 0xb4) + 8;
    puVar7[1] = puVar4;
    *puVar7 = &LAB_0112e470;
    return puVar4;
  }
  return (undefined4 *)0x0;
}

// FUN_0112e950 @ 0x0112e950 (SporeApp(V2).c:2100605) [code_label]
void FUN_0112e950(int param_1)
{
  extern uint LAB_0112e700();
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x20) + *(int *)(iVar1 + 0xb4));
  *(int *)(iVar1 + 0xb4) = *(int *)(iVar1 + 0xb4) + 8;
  *puVar2 = &LAB_0112e700;
  puVar2[1] = param_1;
  return;
}

// FUN_0112e980 @ 0x0112e980 (SporeApp(V2).c:2100621)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_0112e980(undefined4 param_1, undefined4 param_2)
{
  FUN_0112c820(DAT_016e61a8,param_2,param_1,0x10,(int *)0x0);
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_0112e9b0 @ 0x0112e9b0 (SporeApp(V2).c:2100630) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
void FUN_0112e9b0_ghidra(int *param_1, undefined4 param_2, uint param_3, undefined4 param_4, uint param_5_)
{
  GHIDRA_FRAME(0x38);
  byte param_5 = (byte)param_5_;
  undefined4 stack0xffffffb8;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
#define auStack_38 GHIDRA_FARR(undefined1, [4], 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define aiStack_24 GHIDRA_FARR(int, [8], 0x24)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  aiStack_24[1] = (uint)param_5 << 0x1f | aiStack_24[1] & 0x7fffffffU;
  uVar3 = param_3 / (uint)((int)*(short *)((int)param_1 + 0xc2) * (int)(short)param_1[0x30]);
  (*(code *)**(undefined4 **)param_1[0x2b])(param_2,param_3,uVar3);
  iVar1 = param_1[0x30];
  iVar4 = 0;
  if (0 < (short)iVar1) {
    iVar5 = *(int *)((int)param_1 * 5 + 200);
    do {
      iVar2 = param_1[0x30];
      *(int *)(&stack0xffffffb8 + iVar4 * 4) = iVar5;
      aiStack_24[iVar4] = iVar5;
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + (int)(0x4000 / (longlong)((short)iVar1 * 4));
    } while (iVar4 < (short)iVar2);
  }
  (**(code **)(*(int *)param_1[0x2b] + 4))(&stack0xffffffb8,uVar3);
  uStack_34 = uStack_34 ^ (uVar3 ^ uStack_34) & 0x7fffffff;
  FUN_01133450();
  FUN_0113f5c0(param_1[0x28],(int)auStack_38);
  FUN_01133460();
  param_1[iStack_4 + 0x3a] = 1;
  param_1[2] = param_1[2] + uVar3;
  param_1[0x31] = param_1[0x31] + 1;
  *param_1 = *param_1 + param_3;
  return;
}
#undef auStack_38
#undef uStack_34
#undef aiStack_24
#undef iStack_4

// FUN_0112eab0 @ 0x0112eab0 (SporeApp(V2).c:2100673)
void FUN_0112eab0(int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1[0x2c] == 0) {
    iVar3 = 0;
    piVar1 = param_1 + 0x36;
    do {
      if (piVar1[4] == 0) {
        piVar2 = FUN_011e6b50(param_1[0x25]);
        if (piVar2 == (int *)0x0) {
          return;
        }
        FUN_0112e9b0(param_1,piVar2[2],piVar2[1],iVar3,1);
        *piVar1 = (int)piVar2;
      }
      iVar3 = iVar3 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar3 < 4);
  }
  else {
    if (param_1[0x2d] == 0) {
      piVar1 = FUN_011e6b50(param_1[0x25]);
      param_1[0x2d] = (int)piVar1;
      FUN_011e7c70((void *)param_1[0x25],(int)piVar1);
    }
    piVar1 = FUN_011e6b50(param_1[0x25]);
    if (piVar1 != (int *)0x0) {
      FUN_0112e9b0(param_1,piVar1[2],piVar1[1],0,0);
      param_1[0x36] = (int)piVar1;
      param_1[0x2d] = 0;
      param_1[0x2c] = 0;
      return;
    }
  }
  return;
}

// FUN_0112eb70 @ 0x0112eb70 (SporeApp(V2).c:2100716)
void FUN_0112eb70(int param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = param_2 + 0x32;
  do {
    if (param_1 == *piVar1) break;
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar2 < 4);
  param_2[0x31] = param_2[0x31] + -1;
  if (param_2[iVar2 + 0x36] != 0) {
    FUN_011e7c70((void *)param_2[0x25],param_2[iVar2 + 0x36]);
    param_2[iVar2 + 0x36] = 0;
  }
  param_2[iVar2 + 0x3a] = 0;
  if ((param_2[0x31] == 0) && (param_2[0x24] == 0)) {
    param_2[3] = 3;
  }
  FUN_0112eab0(param_2);
  return;
}

// FUN_0112ebf0 @ 0x0112ebf0 (SporeApp(V2).c:2100744) [ci_lift, code_label, vcall_unknown_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_0112ebf0_ghidra(int *param_1)
{
  extern uint LAB_0112ee57();
  extern uint LAB_0112ee5f();
  int *piVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  
  iVar4 = FUN_0113f1c0(0xc);
  piVar1 = param_1 + 6;
  FUN_01132fe0((undefined1 *)piVar1);
  FUN_0113fca0((undefined2 *)(param_1 + 10));
  iVar9 = 0;
  iVar5 = FUN_0112c820(DAT_016e61a8,0x4000,"Wave Player decode buffers",0x10,(int *)0x0);
  param_1[0x32] = iVar5;
  param_1[0x33] = iVar5 + 0x1000;
  param_1[0x32] = iVar5;
  param_1[0x3a] = 0;
  param_1[0x36] = 0;
  param_1[0x3b] = 0;
  param_1[0x37] = 0;
  param_1[0x34] = iVar5 + 0x2000;
  param_1[0x3c] = 0;
  param_1[0x38] = 0;
  param_1[0x35] = iVar5 + 0x3000;
  param_1[0x3d] = 0;
  param_1[0x39] = 0;
  iVar4 = FUN_0113f1d0(FUN_0112eb70,0,param_1,param_1 + 0x3e,iVar4);
  param_1[0x28] = iVar4;
  *(undefined1 *)((int)param_1 + 0x8f) = 8;
  *(short *)(param_1 + 0x23) = (short)param_1[0x2f];
  *(undefined1 *)((int)param_1 + 0x2d) = 0x7f;
  *(short *)((int)param_1 + 0xc2) = *(short *)((int)param_1 + 0xc2) / (short)param_1[0x30];
  *(char *)((int)param_1 + 0x8e) = (char)param_1[0x30];
  *(char *)piVar1 = (char)(int)ROUND(*(float *)param_1[5] * 127.0);
  *(short *)(param_1 + 8) = (short)(int)ROUND(*(float *)(param_1[5] + 4) * 4096.0);
  *(char *)((int)param_1 + 0x1b) = (char)(int)ROUND(*(float *)(param_1[5] + 8) * 127.0);
  *(short *)(param_1 + 9) = (short)(int)ROUND(*(float *)(param_1[5] + 0x10));
  *(short *)((int)param_1 + 0x26) = (short)(int)ROUND(*(float *)(param_1[5] + 0x14));
  *(char *)(param_1 + 7) = (char)(int)ROUND(**(float **)(param_1[5] + 0xc) * 127.0);
  bVar2 = *(byte *)((int)param_1 + 0x8e);
  iVar4 = 0;
  if (bVar2 != 0) {
    piVar6 = param_1 + 0xc;
    do {
      *(ushort *)piVar6 = (ushort)(byte)(&DAT_014cafc2)[iVar4 + (uint)bVar2 * 6] << 8;
      iVar4 = iVar4 + 1;
      piVar6 = (int *)((int)piVar6 + 2);
    } while (iVar4 < (int)(uint)*(byte *)((int)param_1 + 0x8e));
  }
  uVar7 = FUN_0113f250(param_1[0x28],(uint *)(param_1 + 0x23),(undefined2 *)(param_1 + 10),
                       (char *)piVar1);
  param_1[0x29] = uVar7;
  if (param_1[3] == 1) {
    FUN_0113fba0(uVar7,0);
  }
  sVar3 = *(short *)((int)param_1 + 0xc2);
  if (sVar3 != 1) {
    if (sVar3 == 2) {
      puVar8 = (undefined4 *)deallocate_105160();
      if (puVar8 == (undefined4 *)0x0) {
  LAB_0112ee57: ;
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_0113fb00(puVar8);
      }
    }
    else {
      if (sVar3 != 3) goto LAB_0112ee5f;
      puVar8 = (undefined4 *)deallocate_105160();
      if (puVar8 == (undefined4 *)0x0) goto LAB_0112ee57;
      iVar4 = FUN_0113fa50(puVar8);
    }
    param_1[0x2b] = iVar4;
  }
LAB_0112ee5f: ;
  (**(code **)(*(int *)param_1[0x2b] + 8))(param_1 + 0x30);
  uVar7 = param_1[0x2a];
  iVar4 = 0;
  do {
    if ((uint)(param_1[0x26] - iVar9) <= uVar7) {
      return;
    }
    FUN_0112eab0(param_1);
    uVar7 = param_1[0x2a];
    param_1[0x27] = param_1[0x27] + uVar7;
    iVar4 = iVar4 + 1;
    iVar9 = iVar9 + uVar7;
  } while (iVar4 < 4);
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_0112f0c0 @ 0x0112f0c0 (SporeApp(V2).c:2100843)
undefined4 FUN_0112f0c0(int param_1)
{
  FUN_0113fba0(*(uint *)(param_1 + 0xa4),0);
  *(undefined4 *)(param_1 + 0xc) = 1;
  return 0;
}

// FUN_0112f550 @ 0x0112f550 (SporeApp(V2).c:2100922) [ci_lift, code_label, frame, regvars, vcall_unknown_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
int * FUN_0112f550_ghidra(int param_1, char *param_2, int param_3)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_0112eeb0();
  extern uint LAB_0112f8e8();
  extern uint LAB_0112f8f0();
  int *piVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  short sVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint unaff_EBP;
#define local_54 GHIDRA_FVAR(undefined1, 0x54)
#define uStack_53 GHIDRA_FVAR(undefined1, 0x53)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define aiStack_28 GHIDRA_FARR(int, [9], 0x28)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar8 = FUN_0113f1c0(0xc);
  piVar9 = (int *)FUN_0112c820(DAT_016e61a8,iVar8 + 0xf8,"WAVE Player Instance",0x10,(int *)0x0);
  piVar9[5] = param_1;
  piVar1 = piVar9 + 0x30;
  *(undefined2 *)piVar1 = 0;
  *piVar9 = 0;
  piVar9[1] = 0;
  piVar9[2] = 0;
  piVar9[0x26] = param_3;
  piVar9[3] = 0;
  piVar9[4] = 0;
  piVar9[0x2e] = 0;
  piVar9[0x2f] = 0;
  *(undefined2 *)((int)piVar9 + 0xc2) = 0;
  piVar9[0x31] = 0;
  piVar9[0x2d] = 0;
  piVar9[0x24] = param_3;
  piVar9[0x2c] = 1;
  piVar9[0x25] = 0;
  iVar8 = FUN_0113f1d0(&LAB_0112eeb0,0,piVar9,piVar9 + 0x3e,iVar8);
  piVar9[0x28] = iVar8;
  FUN_01132fe0((undefined1 *)(piVar9 + 6));
  FUN_0113fca0((undefined2 *)(piVar9 + 10));
  pcVar10 = FUN_01140110(param_2,0x666d7420,param_3);
  uVar3 = *(undefined2 *)(pcVar10 + 10);
  uVar4 = *(undefined2 *)(pcVar10 + 0x14);
  uVar6 = *(undefined4 *)(pcVar10 + 0xc);
  GHIDRA_PART(uchar, local_4c, 0) = (undefined1)uVar3;
  *(undefined1 *)piVar1 = (undefined1)local_4c;
  GHIDRA_PART(uchar, local_4c, 1) = (undefined1)((ushort)uVar3 >> 8);
  *(undefined1 *)((int)piVar9 + 0xc1) = GHIDRA_PART(uchar, local_4c, 1);
  local_54 = (undefined1)uVar4;
  GHIDRA_PART(uchar, local_44, 2) = (undefined1)((uint)uVar6 >> 0x10);
  *(undefined1 *)((int)piVar9 + 0xbe) = GHIDRA_PART(uchar, local_44, 2);
  uStack_53 = (undefined1)((ushort)uVar4 >> 8);
  *(char *)(piVar9 + 0x2f) = (char)uVar6;
  GHIDRA_PART(uchar, local_44, 3) = (undefined1)((uint)uVar6 >> 0x18);
  *(char *)((int)piVar9 + 0xbd) = (char)((uint)uVar6 >> 8);
  *(undefined1 *)((int)piVar9 + 0xbf) = GHIDRA_PART(uchar, local_44, 3);
  *(undefined1 *)((int)piVar9 + 0xc2) = local_54;
  *(undefined1 *)((int)piVar9 + 0xc3) = uStack_53;
  *(undefined1 *)((int)piVar9 + 0x8f) = 8;
  *(short *)(piVar9 + 0x23) = (short)piVar9[0x2f];
  *(undefined1 *)((int)piVar9 + 0x2d) = 0x7f;
  *(short *)((int)piVar9 + 0xc2) = *(short *)((int)piVar9 + 0xc2) / (short)*piVar1;
  *(char *)((int)piVar9 + 0x8e) = (char)*piVar1;
  *(char *)(piVar9 + 6) = (char)(int)ROUND(*(float *)piVar9[5] * 127.0);
  *(short *)(piVar9 + 8) = (short)(int)ROUND(*(float *)(piVar9[5] + 4) * 4096.0);
  *(char *)((int)piVar9 + 0x1b) = (char)(int)ROUND(*(float *)(piVar9[5] + 8) * 127.0);
  *(short *)(piVar9 + 9) = (short)(int)ROUND(*(float *)(piVar9[5] + 0x10));
  *(short *)((int)piVar9 + 0x26) = (short)(int)ROUND(*(float *)(piVar9[5] + 0x14));
  *(char *)(piVar9 + 7) = (char)(int)ROUND(**(float **)(piVar9[5] + 0xc) * 127.0);
  bVar2 = *(byte *)((int)piVar9 + 0x8e);
  iVar8 = 0;
  if (bVar2 != 0) {
    piVar11 = piVar9 + 0xc;
    do {
      *(ushort *)piVar11 = (ushort)(byte)(&DAT_014cafc2)[iVar8 + (uint)bVar2 * 6] << 8;
      iVar8 = iVar8 + 1;
      piVar11 = (int *)((int)piVar11 + 2);
    } while (iVar8 < (int)(uint)*(byte *)((int)piVar9 + 0x8e));
  }
  GHIDRA_PART(ushort, local_4c, 0) = uVar3;
  local_44 = uVar6;
  iVar8 = FUN_0113f250(piVar9[0x28],(uint *)(piVar9 + 0x23),(undefined2 *)(piVar9 + 10),
                       (char *)(piVar9 + 6));
  piVar9[0x29] = iVar8;
  pcVar10 = FUN_01140110(param_2,0x64617461,param_3);
  uVar6 = *(undefined4 *)(pcVar10 + 4);
  *(char *)(piVar9 + 0x2e) = (char)uVar6;
  GHIDRA_PART(uchar, local_44, 2) = (undefined1)((uint)uVar6 >> 0x10);
  GHIDRA_PART(uchar, local_44, 3) = (undefined1)((uint)uVar6 >> 0x18);
  *(undefined1 *)((int)piVar9 + 0xba) = GHIDRA_PART(uchar, local_44, 2);
  *(char *)((int)piVar9 + 0xb9) = (char)((uint)uVar6 >> 8);
  *(undefined1 *)((int)piVar9 + 0xbb) = GHIDRA_PART(uchar, local_44, 3);
  piVar9[0x27] = (int)(pcVar10 + 8);
  piVar9[0x2e] = (uint)piVar9[0x2e] /
                 (uint)((int)(short)*piVar1 * (int)*(short *)((int)piVar9 + 0xc2));
  local_44 = uVar6;
  iVar8 = FUN_0112c820(DAT_016e61a8,0x4000,"Wave Player decode buffers",0x10,(int *)0x0);
  piVar9[0x32] = iVar8;
  iVar8 = 0;
  piVar11 = piVar9 + 0x3a;
  do {
    piVar11[-8] = piVar9[0x32] + iVar8;
    *piVar11 = 0;
    piVar11[-4] = 0;
    iVar8 = iVar8 + 0x1000;
    piVar11 = piVar11 + 1;
  } while (iVar8 < 0x4000);
  sVar5 = *(short *)((int)piVar9 + 0xc2);
  piVar9[0x2a] = (int)sVar5 << 0xb;
  if (sVar5 == 1) {
    puVar12 = (undefined4 *)deallocate_105160();
    if (puVar12 == (undefined4 *)0x0) {
LAB_0112f8e8: ;
      iVar8 = 0;
    }
    else {
      iVar8 = FUN_011402d0(puVar12);
    }
  }
  else if (sVar5 == 2) {
    puVar12 = (undefined4 *)deallocate_105160();
    if (puVar12 == (undefined4 *)0x0) goto LAB_0112f8e8;
    iVar8 = FUN_0113fb00(puVar12);
  }
  else {
    if (sVar5 != 3) goto LAB_0112f8f0;
    puVar12 = (undefined4 *)deallocate_105160();
    if (puVar12 == (undefined4 *)0x0) goto LAB_0112f8e8;
    iVar8 = FUN_0113fa50(puVar12);
  }
  piVar9[0x2b] = iVar8;
LAB_0112f8f0: ;
  (**(code **)(*(int *)piVar9[0x2b] + 8))(piVar1);
  piVar9[0x24] = (int)(short)*piVar1 * (int)*(short *)((int)piVar9 + 0xc2) * piVar9[0x2e];
  iVar8 = 0;
  do {
    if (*piVar9 < piVar9[0x26]) {
      sVar5 = *(short *)((int)piVar9 + 0xc2);
      if (sVar5 < 2) {
        uVar13 = (uint)piVar9[0x2a] / (uint)(int)sVar5;
      }
      else {
        uVar13 = piVar9[0x2a];
      }
      if ((uint)piVar9[0x24] < uVar13) {
        uVar13 = piVar9[0x24];
      }
      uVar14 = uVar13 / (uint)((int)sVar5 * (int)(short)*piVar1);
      (*(code *)**(undefined4 **)piVar9[0x2b])(piVar9[0x27],uVar13,uVar14);
      iVar7 = *piStack_4;
      iVar16 = 0;
      if (0 < (short)*piVar1) {
        do {
          iVar15 = (int)(0x4000 / (longlong)((short)*piVar1 * 4)) * iVar16 + iVar7;
          (&local_4c)[iVar16] = iVar15;
          aiStack_28[iVar16] = iVar15;
          iVar16 = iVar16 + 1;
          uVar14 = unaff_EBP;
        } while (iVar16 < (short)*piVar1);
      }
      (**(code **)(*(int *)piVar9[0x2b] + 4))(&local_4c,uVar14);
      aiStack_28[1] = (uint)(0 < iVar8) << 0x1f | uVar14 & 0x7fffffff;
      FUN_0113f5c0(piVar9[0x28],(int)aiStack_28);
      piVar9[0x31] = piVar9[0x31] + 1;
      piVar9[1] = piVar9[1] + uVar13;
      piVar9[2] = piVar9[2] + uVar14;
      *piVar9 = *piVar9 + uVar13;
      piVar9[0x27] = piVar9[0x27] + uVar13;
      piVar9[0x24] = piVar9[0x24] - uVar13;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 4);
  return piVar9;
}
#undef local_54
#undef uStack_53
#undef local_4c
#undef local_44
#undef aiStack_28
#undef piStack_4
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// SP_cGameViewManager_SetUpdateViews @ 0x0112fa50 (SporeApp(V2).c:2101109) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
void FUN_0112fa50_ghidra(int *param_1, undefined4 param_2, uint param_3, undefined4 param_4, uint param_5_)
{
  GHIDRA_FRAME(0x38);
  byte param_5 = (byte)param_5_;
  undefined4 stack0xffffffb8;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
#define auStack_38 GHIDRA_FARR(undefined1, [4], 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define aiStack_24 GHIDRA_FARR(int, [8], 0x24)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  aiStack_24[1] = (uint)param_5 << 0x1f | aiStack_24[1] & 0x7fffffffU;
  uVar3 = param_3 / (uint)((int)*(short *)((int)param_1 + 0xba) * (int)(short)param_1[0x2e]);
  (*(code *)**(undefined4 **)param_1[0x2b])(param_2,param_3,uVar3);
  iVar1 = param_1[0x2e];
  iVar4 = 0;
  if (0 < (short)iVar1) {
    iVar5 = *(int *)((int)param_1 * 5 + 200);
    do {
      iVar2 = param_1[0x2e];
      *(int *)(&stack0xffffffb8 + iVar4 * 4) = iVar5;
      aiStack_24[iVar4] = iVar5;
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + (int)(0x4000 / (longlong)((short)iVar1 * 4));
    } while (iVar4 < (short)iVar2);
  }
  (**(code **)(*(int *)param_1[0x2b] + 4))(&stack0xffffffb8,uVar3);
  uStack_34 = uStack_34 ^ (uVar3 ^ uStack_34) & 0x7fffffff;
  FUN_01133450();
  FUN_0113f5c0(param_1[0x29],(int)auStack_38);
  FUN_01133460();
  param_1[iStack_4 + 0x3a] = 1;
  param_1[2] = param_1[2] + uVar3;
  param_1[0x2f] = param_1[0x2f] + 1;
  *param_1 = *param_1 + param_3;
  return;
}
#undef auStack_38
#undef uStack_34
#undef aiStack_24
#undef iStack_4

// FUN_0112fb50 @ 0x0112fb50 (SporeApp(V2).c:2101152)
void FUN_0112fb50(int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1[0x26] == 0) {
    iVar3 = 0;
    piVar1 = param_1 + 0x36;
    do {
      if (piVar1[4] == 0) {
        piVar2 = FUN_011e6b50(param_1[0x25]);
        if (piVar2 == (int *)0x0) {
          return;
        }
        SP_cGameViewManager_SetUpdateViews(param_1,piVar2[2],piVar2[1],iVar3,1);
        *piVar1 = (int)piVar2;
      }
      iVar3 = iVar3 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar3 < 4);
  }
  else {
    if (param_1[0x31] == 0) {
      piVar1 = FUN_011e6b50(param_1[0x25]);
      param_1[0x31] = (int)piVar1;
      FUN_011e7c70((void *)param_1[0x25],(int)piVar1);
    }
    piVar1 = FUN_011e6b50(param_1[0x25]);
    if (piVar1 != (int *)0x0) {
      SP_cGameViewManager_SetUpdateViews(param_1,piVar1[2],piVar1[1],0,0);
      param_1[0x36] = (int)piVar1;
      param_1[0x31] = 0;
      param_1[0x26] = 0;
      return;
    }
  }
  return;
}

// FUN_0112fc10 @ 0x0112fc10 (SporeApp(V2).c:2101195)
void FUN_0112fc10(int param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = param_2 + 0x32;
  do {
    if (param_1 == *piVar1) break;
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar2 < 4);
  param_2[0x2f] = param_2[0x2f] + -1;
  if (param_2[iVar2 + 0x36] != 0) {
    FUN_011e7c70((void *)param_2[0x25],param_2[iVar2 + 0x36]);
    param_2[iVar2 + 0x36] = 0;
  }
  param_2[iVar2 + 0x3a] = 0;
  if ((param_2[0x2f] == 0) && (param_2[0x24] == 0)) {
    param_2[3] = 3;
  }
  FUN_0112fb50(param_2);
  return;
}

// FUN_0112fc90 @ 0x0112fc90 (SporeApp(V2).c:2101223) [ci_lift, code_label, vcall_unknown_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_0112fc90_ghidra(int *param_1)
{
  extern uint LAB_0112fed7();
  extern uint LAB_0112fedf();
  int *piVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  
  piVar1 = param_1 + 6;
  FUN_01132fe0((undefined1 *)piVar1);
  FUN_0113fca0((undefined2 *)(param_1 + 10));
  iVar4 = FUN_0112c820(DAT_016e61a8,0x4000,"Aiff Player decode buffers",0x10,(int *)0x0);
  param_1[0x32] = iVar4;
  param_1[0x32] = iVar4;
  param_1[0x3a] = 0;
  param_1[0x36] = 0;
  param_1[0x33] = iVar4 + 0x1000;
  param_1[0x3b] = 0;
  param_1[0x37] = 0;
  param_1[0x34] = iVar4 + 0x2000;
  param_1[0x3c] = 0;
  param_1[0x38] = 0;
  param_1[0x35] = iVar4 + 0x3000;
  param_1[0x3d] = 0;
  param_1[0x39] = 0;
  iVar4 = FUN_0113f1c0(0xc);
  iVar4 = FUN_0113f1d0(FUN_0112fc10,0,param_1,param_1 + 0x3e,iVar4);
  param_1[0x29] = iVar4;
  *(undefined1 *)((int)param_1 + 0x8f) = 8;
  *(short *)(param_1 + 0x23) = (short)(int)(float)param_1[0x2d];
  *(char *)((int)param_1 + 0x8e) = (char)param_1[0x2e];
  *(undefined1 *)((int)param_1 + 0x2d) = 0x7f;
  *(char *)piVar1 = (char)(int)ROUND(*(float *)param_1[5] * 127.0);
  *(short *)(param_1 + 8) = (short)(int)ROUND(*(float *)(param_1[5] + 4) * 4096.0);
  *(char *)((int)param_1 + 0x1b) = (char)(int)ROUND(*(float *)(param_1[5] + 8) * 127.0);
  *(short *)(param_1 + 9) = (short)(int)ROUND(*(float *)(param_1[5] + 0x10));
  *(short *)((int)param_1 + 0x26) = (short)(int)ROUND(*(float *)(param_1[5] + 0x14));
  *(char *)(param_1 + 7) = (char)(int)ROUND(**(float **)(param_1[5] + 0xc) * 127.0);
  bVar2 = *(byte *)((int)param_1 + 0x8e);
  iVar4 = 0;
  if (bVar2 != 0) {
    piVar5 = param_1 + 0xc;
    do {
      *(ushort *)piVar5 = (ushort)(byte)(&DAT_014cafc2)[iVar4 + (uint)bVar2 * 6] << 8;
      iVar4 = iVar4 + 1;
      piVar5 = (int *)((int)piVar5 + 2);
    } while (iVar4 < (int)(uint)*(byte *)((int)param_1 + 0x8e));
  }
  uVar6 = FUN_0113f250(param_1[0x29],(uint *)(param_1 + 0x23),(undefined2 *)(param_1 + 10),
                       (char *)piVar1);
  param_1[0x2a] = uVar6;
  if (param_1[3] == 1) {
    FUN_0113fba0(uVar6,0);
  }
  sVar3 = *(short *)((int)param_1 + 0xba);
  if (sVar3 != 1) {
    if (sVar3 == 2) {
      puVar7 = (undefined4 *)deallocate_105160();
      if (puVar7 == (undefined4 *)0x0) {
  LAB_0112fed7: ;
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_01140440(puVar7);
      }
    }
    else {
      if (sVar3 != 3) goto LAB_0112fedf;
      puVar7 = (undefined4 *)deallocate_105160();
      if (puVar7 == (undefined4 *)0x0) goto LAB_0112fed7;
      iVar4 = FUN_01140390(puVar7);
    }
    param_1[0x2b] = iVar4;
  }
LAB_0112fedf: ;
  (**(code **)(*(int *)param_1[0x2b] + 8))(param_1 + 0x2e);
  uVar6 = param_1[0x30];
  param_1[4] = 1;
  iVar8 = 0;
  iVar4 = 0;
  do {
    if ((uint)(param_1[0x27] - iVar4) <= uVar6) break;
    FUN_0112fb50(param_1);
    uVar6 = param_1[0x30];
    param_1[0x28] = param_1[0x28] + uVar6;
    iVar8 = iVar8 + 1;
    iVar4 = iVar4 + uVar6;
  } while (iVar8 < 4);
  param_1[3] = 0;
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01130270 @ 0x01130270 (SporeApp(V2).c:2101320)
undefined4 FUN_01130270(int param_1)
{
  FUN_0113fba0(*(uint *)(param_1 + 0xa8),0);
  *(undefined4 *)(param_1 + 0xc) = 1;
  return 0;
}

// FUN_01130680 @ 0x01130680 (SporeApp(V2).c:2101422) [ci_lift, code_label, frame, regvars, vcall_unknown_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
int * FUN_01130680_ghidra(int param_1, char *param_2, int param_3)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_01130060();
  extern uint LAB_01130a76();
  extern uint LAB_01130a7e();
  int *piVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  short sVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint unaff_EBP;
  float10 fVar17;
#define local_60 GHIDRA_FVAR(undefined1, 0x60)
#define uStack_5f GHIDRA_FVAR(undefined1, 0x5f)
#define local_58 GHIDRA_FVAR(undefined1, 0x58)
#define uStack_57 GHIDRA_FVAR(undefined1, 0x57)
#define uStack_4e GHIDRA_FVAR(undefined1, 0x4e)
#define uStack_4d GHIDRA_FVAR(undefined1, 0x4d)
#define aiStack_4c GHIDRA_FARR(int, [3], 0x4c)
#define local_40 GHIDRA_FVAR(undefined2, 0x40)
#define aiStack_28 GHIDRA_FARR(int, [7], 0x28)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  iVar7 = FUN_0113f1c0(0xc);
  piVar8 = (int *)FUN_0112c820(DAT_016e61a8,iVar7 + 0xf8,"AIFF Player Instance",0x10,(int *)0x0);
  piVar1 = piVar8 + 0x2e;
  *(undefined2 *)piVar1 = 0;
  piVar8[5] = param_1;
  *piVar8 = 0;
  piVar8[1] = 0;
  piVar8[2] = 0;
  piVar8[0x27] = param_3;
  piVar8[3] = 0;
  piVar8[4] = 0;
  piVar8[0x2c] = 0;
  piVar8[0x2d] = 0;
  *(undefined2 *)((int)piVar8 + 0xba) = 0;
  piVar8[0x2f] = 0;
  piVar8[0x24] = param_3;
  piVar8[0x26] = 1;
  piVar8[0x25] = 0;
  piVar8[0x31] = 0;
  iVar7 = FUN_0113f1d0(&LAB_01130060,0,piVar8,piVar8 + 0x3e,iVar7);
  piVar11 = piVar8 + 6;
  piVar8[0x29] = iVar7;
  FUN_01132fe0((undefined1 *)piVar11);
  FUN_0113fca0((undefined2 *)(piVar8 + 10));
  pcVar9 = FUN_01140110(param_2,0x434f4d4d,param_3);
  uVar3 = *(undefined2 *)(pcVar9 + 8);
  uVar6 = *(undefined4 *)(pcVar9 + 10);
  uVar4 = *(undefined2 *)(pcVar9 + 0xe);
  uStack_57 = (undefined1)((ushort)uVar3 >> 8);
  *(undefined1 *)piVar1 = uStack_57;
  local_58 = (undefined1)uVar3;
  *(undefined1 *)((int)piVar8 + 0xb9) = local_58;
  uStack_4d = (undefined1)((uint)uVar6 >> 0x18);
  *(undefined1 *)(piVar8 + 0x2c) = uStack_4d;
  uStack_4e = (undefined1)((uint)uVar6 >> 0x10);
  *(undefined1 *)((int)piVar8 + 0xb1) = uStack_4e;
  local_60 = (undefined1)uVar4;
  *(char *)((int)piVar8 + 0xb3) = (char)uVar6;
  uStack_5f = (undefined1)((ushort)uVar4 >> 8);
  *(char *)((int)piVar8 + 0xb2) = (char)((uint)uVar6 >> 8);
  *(undefined1 *)((int)piVar8 + 0xba) = uStack_5f;
  *(undefined1 *)((int)piVar8 + 0xbb) = local_60;
  aiStack_4c[1] = *(int *)(pcVar9 + 0x10);
  aiStack_4c[2] = *(int *)(pcVar9 + 0x14);
  local_40 = *(undefined2 *)(pcVar9 + 0x18);
  fVar17 = (float10)FUN_01140290(aiStack_4c + 1);
  piVar8[0x2d] = (int)(float)fVar17;
  if ((0 < *(short *)((int)piVar8 + 0xba)) && (*(short *)((int)piVar8 + 0xba) < 9)) {
    *(undefined2 *)((int)piVar8 + 0xba) = 1;
  }
  if ((8 < *(short *)((int)piVar8 + 0xba)) && (*(short *)((int)piVar8 + 0xba) < 0x11)) {
    *(undefined2 *)((int)piVar8 + 0xba) = 2;
  }
  if ((0x10 < *(short *)((int)piVar8 + 0xba)) && (*(short *)((int)piVar8 + 0xba) < 0x19)) {
    *(undefined2 *)((int)piVar8 + 0xba) = 3;
  }
  if ((0x18 < *(short *)((int)piVar8 + 0xba)) && (*(short *)((int)piVar8 + 0xba) < 0x21)) {
    *(undefined2 *)((int)piVar8 + 0xba) = 4;
  }
  *(short *)(piVar8 + 0x23) = (short)(int)fVar17;
  *(undefined1 *)((int)piVar8 + 0x8f) = 8;
  *(char *)((int)piVar8 + 0x8e) = (char)*piVar1;
  *(undefined1 *)((int)piVar8 + 0x2d) = 0x7f;
  *(char *)piVar11 = (char)(int)ROUND(*(float *)piVar8[5] * 127.0);
  *(short *)(piVar8 + 8) = (short)(int)ROUND(*(float *)(piVar8[5] + 4) * 4096.0);
  *(char *)((int)piVar8 + 0x1b) = (char)(int)ROUND(*(float *)(piVar8[5] + 8) * 127.0);
  *(short *)(piVar8 + 9) = (short)(int)ROUND(*(float *)(piVar8[5] + 0x10));
  *(short *)((int)piVar8 + 0x26) = (short)(int)ROUND(*(float *)(piVar8[5] + 0x14));
  *(char *)(piVar8 + 7) = (char)(int)ROUND(**(float **)(piVar8[5] + 0xc) * 127.0);
  bVar2 = *(byte *)((int)piVar8 + 0x8e);
  iVar7 = 0;
  if (bVar2 != 0) {
    piVar10 = piVar8 + 0xc;
    do {
      *(ushort *)piVar10 = (ushort)(byte)(&DAT_014cafc2)[iVar7 + (uint)bVar2 * 6] << 8;
      iVar7 = iVar7 + 1;
      piVar10 = (int *)((int)piVar10 + 2);
    } while (iVar7 < (int)(uint)*(byte *)((int)piVar8 + 0x8e));
  }
  iVar7 = FUN_0113f250(piVar8[0x29],(uint *)(piVar8 + 0x23),(undefined2 *)(piVar8 + 10),
                       (char *)piVar11);
  piVar8[0x2a] = iVar7;
  pcVar9 = FUN_01140110(param_2,0x53534e44,param_3);
  piVar8[0x28] = (int)(pcVar9 + 0x10);
  iVar7 = FUN_0112c820(DAT_016e61a8,0x4000,"Aiff Player decode buffers",0x10,(int *)0x0);
  piVar8[0x32] = iVar7;
  iVar7 = 0;
  piVar11 = piVar8 + 0x3a;
  do {
    piVar11[-8] = piVar8[0x32] + iVar7;
    *piVar11 = 0;
    piVar11[-4] = 0;
    iVar7 = iVar7 + 0x1000;
    piVar11 = piVar11 + 1;
  } while (iVar7 < 0x4000);
  piVar8[0x30] = (int)*(short *)((int)piVar8 + 0xba) << 0xb;
  if (*(short *)((int)piVar8 + 0xba) == 1) {
    puVar12 = (undefined4 *)deallocate_105160();
    if (puVar12 == (undefined4 *)0x0) {
      iVar7 = 0;
    }
    else {
      iVar7 = FUN_01140510(puVar12);
    }
    piVar8[0x2b] = iVar7;
  }
  if (*(short *)((int)piVar8 + 0xba) == 2) {
    puVar12 = (undefined4 *)deallocate_105160();
    if (puVar12 == (undefined4 *)0x0) {
LAB_01130a76: ;
      iVar7 = 0;
    }
    else {
      iVar7 = FUN_01140440(puVar12);
    }
  }
  else {
    if (*(short *)((int)piVar8 + 0xba) != 3) goto LAB_01130a7e;
    puVar12 = (undefined4 *)deallocate_105160();
    if (puVar12 == (undefined4 *)0x0) goto LAB_01130a76;
    iVar7 = FUN_01140390(puVar12);
  }
  piVar8[0x2b] = iVar7;
LAB_01130a7e: ;
  (**(code **)(*(int *)piVar8[0x2b] + 8))(piVar1);
  piVar8[0x24] = (int)(short)*piVar1 * (int)*(short *)((int)piVar8 + 0xba) * piVar8[0x2c];
  param_2 = (char *)0x0;
  do {
    if (*piVar8 < piVar8[0x27]) {
      sVar5 = *(short *)((int)piVar8 + 0xba);
      if (sVar5 < 2) {
        uVar13 = (uint)piVar8[0x30] / (uint)(int)sVar5;
      }
      else {
        uVar13 = piVar8[0x30];
      }
      if ((uint)piVar8[0x24] < uVar13) {
        uVar13 = piVar8[0x24];
      }
      uVar14 = uVar13 / (uint)((int)sVar5 * (int)(short)*piVar1);
      (*(code *)**(undefined4 **)piVar8[0x2b])(piVar8[0x28],uVar13,uVar14);
      iVar7 = *piStack_c;
      iVar16 = 0;
      if (0 < (short)*piVar1) {
        do {
          iVar15 = (int)(0x4000 / (longlong)((short)*piVar1 * 4)) * iVar16 + iVar7;
          aiStack_4c[iVar16] = iVar15;
          aiStack_28[iVar16] = iVar15;
          iVar16 = iVar16 + 1;
          uVar14 = unaff_EBP;
        } while (iVar16 < (short)*piVar1);
      }
      (**(code **)(*(int *)piVar8[0x2b] + 4))(aiStack_4c,uVar14);
      aiStack_28[1] = (uint)(0 < (int)param_2) << 0x1f | uVar14 & 0x7fffffff;
      FUN_0113f5c0(piVar8[0x29],(int)aiStack_28);
      piVar8[0x2f] = piVar8[0x2f] + 1;
      piVar8[1] = piVar8[1] + uVar13;
      piVar8[2] = piVar8[2] + uVar14;
      *piVar8 = *piVar8 + uVar13;
      piVar8[0x28] = piVar8[0x28] + uVar13;
      piVar8[0x24] = piVar8[0x24] - uVar13;
    }
    param_2 = param_2 + 1;
  } while ((int)param_2 < 4);
  return piVar8;
}
#undef local_60
#undef uStack_5f
#undef local_58
#undef uStack_57
#undef uStack_4e
#undef uStack_4d
#undef aiStack_4c
#undef local_40
#undef aiStack_28
#undef piStack_c
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01130be0 @ 0x01130be0 (SporeApp(V2).c:2101623)
uint FUN_01130be0(uint param_1)
{
  if ((param_1 & 0xffffff00) == 0x54414700) {
    return 0xffffffff;
  }
  if ((param_1 & 0xffffff00) == 0x49443300) {
    return 0xfffffffe;
  }
  if (param_1 == 0x52494646) {
    return 0xfffffffd;
  }
  if ((((param_1 & 0xffe00000) != 0xffe00000) || ((param_1 & 0xf000) == 0xf000)) ||
     ((param_1 & 0xc00) == 0xc00)) {
    param_1 = 0;
  }
  return param_1;
}

// FUN_01130c50 @ 0x01130c50 (SporeApp(V2).c:2101644)
uint FUN_01130c50(undefined1 *param_1, int param_2)
{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar2 = FUN_01130be0(CONCAT31(CONCAT21(CONCAT11(*param_1,param_1[1]),param_1[2]),param_1[3]));
  if ((-4 < (int)uVar2) && ((int)uVar2 < 1)) {
    return uVar2;
  }
  uVar3 = (int)uVar2 >> 9 & 1;
  uVar4 = (int)uVar2 >> 0x13 & 3;
  uVar5 = (int)uVar2 >> 0xc & 0xf;
  uVar6 = (int)uVar2 >> 10 & 3;
  *(uint *)(param_2 + 0x14) = uVar4;
  if ((((((int)uVar2 >> 0x11 & 3U) == 0) || (uVar5 == 0xf)) || (uVar4 == 1)) ||
     ((uVar6 == 3 || (uVar5 == 0)))) {
    return 0;
  }
  *(char *)(param_2 + 0x9a) = (((byte)uVar2 & 0xc0) != 0xc0) + '\x01';
  uVar1 = *(ushort *)(&DAT_015ba5b8 + uVar6 * 2);
  *(ushort *)(param_2 + 0x98) = uVar1;
  if (uVar4 == 0) {
    uVar1 = uVar1 >> 2;
  }
  else {
    if (uVar4 != 2) {
      if (uVar4 == 3) {
        uVar1 = *(ushort *)(&DAT_015ba59a + uVar5 * 2);
        *(uint *)(param_2 + 0x10) = (uint)uVar1;
        *(undefined4 *)(param_2 + 0x1c) = 0x480;
        *(int *)(param_2 + 0x18) =
             (int)((uint)uVar1 * 0x23280) / (int)(uint)*(ushort *)(param_2 + 0x98);
        *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + uVar3;
        return *(uint *)(param_2 + 0x18);
      }
      goto LAB_01130d80;
    }
    uVar1 = uVar1 >> 1;
  }
  *(ushort *)(param_2 + 0x98) = uVar1;
  uVar1 = *(ushort *)(&DAT_015ba57c + uVar5 * 2);
  *(uint *)(param_2 + 0x10) = (uint)uVar1;
  *(undefined4 *)(param_2 + 0x1c) = 0x240;
  *(int *)(param_2 + 0x18) =
       (int)((uint)uVar1 * 0x23280) / (int)(uint)*(ushort *)(param_2 + 0x98) >> 1;
LAB_01130d80: ;
  *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + uVar3;
  return *(uint *)(param_2 + 0x18);
}

// FUN_01130d90 @ 0x01130d90 (SporeApp(V2).c:2101701)
uint FUN_01130d90(byte *param_1, int param_2)
{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  
  pbVar1 = param_1 + param_2 + -4;
  bVar2 = 0;
  if (param_1 < pbVar1) {
    uVar3 = CONCAT31(CONCAT21(CONCAT11(*param_1,param_1[1]),param_1[2]),param_1[3]);
    for (param_1 = param_1 + 4; param_1 < pbVar1; param_1 = param_1 + 1) {
      if (((((uVar3 & 0xffffff00) == 0x54414700) || ((uVar3 & 0xffffff00) == 0x49443300)) ||
          (uVar3 == 0x52494646)) ||
         ((((uVar3 & 0xffe00000) == 0xffe00000 && ((uVar3 & 0xf000) != 0xf000)) &&
          (((uVar3 & 0xc00) != 0xc00 && (uVar3 != 0)))))) {
        param_1 = param_1 + -4;
        bVar2 = 1;
        break;
      }
      uVar3 = uVar3 << 8 | (uint)*param_1;
    }
  }
  return -(uint)bVar2 & (uint)param_1;
}

// FUN_01130e50 @ 0x01130e50 (SporeApp(V2).c:2101729) [code_label, frame]
void FUN_01130e50(undefined1 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01130ece();
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(byte *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_24 = 0;
  local_1c = 0;
  local_18 = (byte *)0x0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_20 = 0;
  FUN_01130c50(param_1,(int)param_2);
  param_2[1] = param_2[1] + param_2[7];
  if (*param_2 < param_2[0x2a]) {
    pbVar3 = (byte *)(param_2[0x2b] + *param_2);
    uVar2 = FUN_01130c50(pbVar3,(int)param_2);
    uVar1 = param_2[7];
    if (0 < (int)uVar2) {
LAB_01130ece: ;
      local_20 = uVar1 & 0x7fffffff | 0x80000000;
      local_18 = pbVar3;
      FUN_0113f5c0(param_2[0x2c],(int)&local_24);
      *param_2 = *param_2 + uVar2;
      return;
    }
    if (uVar2 == 0) {
      local_20 = uVar1 & 0x7fffffff;
      pbVar3 = (byte *)FUN_01130d90(pbVar3,(param_2[0x2b] - (int)pbVar3) + param_2[0x2a]);
      if (pbVar3 != (byte *)0x0) {
        uVar2 = FUN_01130c50(pbVar3,(int)param_2);
        if (0 < (int)uVar2) goto LAB_01130ece;
      }
    }
  }
  param_2[2] = 3;
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01130f40 @ 0x01130f40 (SporeApp(V2).c:2101783) [frame]
void FUN_01130f40(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = *(int *)(param_1 + 4);
  local_18 = *(undefined4 *)(param_1 + 8);
  local_24 = 0;
  local_1c = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_20 = param_2[7] & 0x7fffffffU ^ 0x80000000;
  if (param_2[0x2d] == -1) {
    bVar1 = *(byte *)((int)param_2 + 0x9a);
    iVar3 = 0;
    if (bVar1 != 0) {
      piVar5 = param_2 + 0xf;
      do {
        *(ushort *)piVar5 = (ushort)(byte)(&DAT_014cafc2)[iVar3 + (uint)bVar1 * 6] << 8;
        iVar3 = iVar3 + 1;
        piVar5 = (int *)((int)piVar5 + 2);
      } while (iVar3 < (int)(uint)*(byte *)((int)param_2 + 0x9a));
    }
    uVar4 = FUN_0113f250(param_2[0x2c],(uint *)(param_2 + 0x26),(undefined2 *)(param_2 + 0xd),
                         (char *)(param_2 + 9));
    local_20 = local_20 & 0x7fffffff;
    param_2[0x2d] = uVar4;
    if (param_2[2] == 1) {
      FUN_0113fba0(uVar4,0);
    }
  }
  FUN_0113f5c0(param_2[0x2c],(int)&local_24);
  param_2[0x3a] = param_2[0x3a] + 1;
  param_2[1] = param_2[1] + (local_20 & 0x7fffffff);
  *param_2 = *param_2 + iVar2;
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01131040 @ 0x01131040 (SporeApp(V2).c:2101839)
void FUN_01131040(int *param_1)
{
  undefined1 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = 0;
  piVar5 = param_1 + 0x2e;
  while( true ) {
    iVar2 = FUN_011e6bf0(param_1[0x38]);
    if (iVar2 == 0) {
      return;
    }
    if (9 < param_1[0x3a]) break;
    if (*piVar5 == 0) {
      piVar3 = FUN_011e6b50(param_1[0x38]);
      puVar1 = (undefined1 *)piVar3[2];
      uVar4 = FUN_01130be0(CONCAT31(CONCAT21(CONCAT11(*puVar1,puVar1[1]),puVar1[2]),puVar1[3]));
      if (uVar4 + 3 < 4) {
        FUN_011e7c70((void *)param_1[0x38],(int)piVar3);
      }
      else {
        uVar4 = FUN_01130c50((undefined1 *)piVar3[2],(int)param_1);
        if (uVar4 != piVar3[1]) {
          FUN_011e6c50(param_1[0x38]);
        }
        *piVar5 = (int)piVar3;
        FUN_01133450();
        FUN_01130f40(*piVar5,param_1);
        FUN_01133460();
      }
    }
    iVar6 = iVar6 + 1;
    piVar5 = piVar5 + 1;
    if (9 < iVar6) {
      return;
    }
  }
  return;
}

// FUN_011313f0 @ 0x011313f0 (SporeApp(V2).c:2101886)
undefined4 FUN_011313f0(int param_1)
{
  FUN_0113fba0(*(uint *)(param_1 + 0xb4),0);
  *(undefined4 *)(param_1 + 8) = 1;
  return 0;
}

// FUN_01131460 @ 0x01131460 (SporeApp(V2).c:2101896) [ci_lift, regvars]
#undef DAT_016e61a8
#undef DAT_016e6268
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016e6268 (*(undefined4 * *)GIMG(0x16e6268))
undefined4 FUN_01131460_ghidra(undefined4 param_1, int *param_2, int param_3)
{
  int *extraout_EDX;
  int *extraout_EDX_00;
  int *extraout_EDX_01;
  int iVar1;
  int *piVar2;
  
  if (param_3 != 0) {
    if (*(int *)(param_3 + 8) != 2) {
      FUN_0113f9b0(*(int *)(param_3 + 0xb0));
      FUN_0113f750(*(int *)(param_3 + 0xb0));
      param_2 = extraout_EDX;
      if (*(int *)(param_3 + 0xf0) != 0) {
        FUN_011e7c70(*(void **)(param_3 + 0xe0),*(int *)(param_3 + 0xf0));
        *(undefined4 *)(param_3 + 0xf0) = 0;
        param_2 = extraout_EDX_00;
      }
      piVar2 = (int *)(param_3 + 0xb8);
      iVar1 = 10;
      do {
        if (*piVar2 != 0) {
          FUN_011e7c70(*(void **)(param_3 + 0xe0),*piVar2);
          *piVar2 = 0;
          param_2 = extraout_EDX_01;
        }
        piVar2 = piVar2 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      *(undefined4 *)(param_3 + 8) = 2;
    }
    if (*(int *)(param_3 + 0xfc) != 0) {
      piVar2 = (int *)(param_3 + 0xf4);
      if (piVar2 == DAT_016e6268) {
        param_2 = (int *)*DAT_016e6268;
        DAT_016e6268 = param_2;
      }
      if (*(undefined4 **)(param_3 + 0xf8) != (undefined4 *)0x0) {
        param_2 = (int *)*piVar2;
        **(undefined4 **)(param_3 + 0xf8) = param_2;
      }
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        param_2 = *(int **)(param_3 + 0xf8);
        *(int **)(iVar1 + 4) = param_2;
      }
      FUN_0113ec90(iVar1,param_2,(undefined8 *)piVar2,0x10);
    }
    FUN_0112c850(DAT_016e61a8,param_3,(int *)0x0);
  }
  return 0;
}
#undef DAT_016e61a8
#undef DAT_016e6268
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016e6268 (*(int * *)GIMG(0x16e6268))

// FUN_01131730 @ 0x01131730 (SporeApp(V2).c:2101952) [code_label, frame]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
int * FUN_01131730(int param_1, byte *param_2, int param_3)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01131ad4();
  byte bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  byte *pbVar6;
  int *piVar7;
  int iVar8;
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(byte *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar8 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = (byte *)0x0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  iVar3 = FUN_0113f1c0(0xb);
  piVar4 = (int *)FUN_0112c820(DAT_016e61a8,iVar3 + 0x104,"MP3 Player Instance",0x10,(int *)0x0);
  iVar3 = FUN_0113f1d0(FUN_01130e50,0,piVar4,piVar4 + 0x41,iVar3);
  piVar4[0x2c] = iVar3;
  FUN_01132fe0((undefined1 *)(piVar4 + 9));
  FUN_0113fca0((undefined2 *)(piVar4 + 0xd));
  piVar4[8] = param_1;
  *piVar4 = 0;
  piVar4[1] = 0;
  piVar4[0x2b] = (int)param_2;
  piVar4[0x2a] = param_3;
  piVar4[2] = 0;
  piVar4[3] = 0;
  piVar4[0x3c] = 0;
  piVar4[0x3b] = 0;
  piVar4[0x2e] = 0;
  piVar4[0x2f] = 0;
  piVar4[0x30] = 0;
  piVar4[0x31] = 0;
  piVar4[0x32] = 0;
  piVar4[0x33] = 0;
  piVar4[0x34] = 0;
  piVar4[0x35] = 0;
  piVar4[0x36] = 0;
  piVar4[0x37] = 0;
  piVar4[0x3f] = 0;
  uVar5 = FUN_01130c50(param_2,(int)piVar4);
  bVar2 = false;
  pbVar6 = param_2;
  do {
    switch(uVar5) {
    case 0: ;
      iVar3 = piVar4[0x2b];
      pbVar6 = (byte *)FUN_01130d90(pbVar6,(iVar3 - (int)pbVar6) + piVar4[0x2a]);
      if (pbVar6 == (byte *)0x0) goto LAB_01131ad4;
      *piVar4 = (int)pbVar6 - iVar3;
    default: ;
      bVar2 = true;
      break;
    case 0xfffffffd: ;
      local_40 = CONCAT13(pbVar6[8],CONCAT12(pbVar6[9],CONCAT11(pbVar6[10],pbVar6[0xb])));
      if (local_40 != 0x57415645) {
LAB_01131ad4: ;
        *piVar4 = piVar4[0x2a];
        piVar4[2] = 3;
        return piVar4;
      }
      for (pbVar6 = pbVar6 + 0xc; pbVar6 < param_2 + param_3;
          pbVar6 = pbVar6 + *(uint *)(pbVar6 + 4) + 8) {
        local_34 = CONCAT13(*pbVar6,CONCAT12(pbVar6[1],CONCAT11(pbVar6[2],pbVar6[3])));
        if (local_34 == 0x666d7420) {
          if (*(uint *)(pbVar6 + 4) < 0x10) break;
          if (*(short *)(pbVar6 + 8) != 0x55) {
            *piVar4 = piVar4[0x2a];
            piVar4[2] = 3;
            return piVar4;
          }
        }
        else if (local_34 == 0x64617461) {
          pbVar6 = pbVar6 + 8;
          break;
        }
      }
      *piVar4 = (int)(pbVar6 + (*piVar4 - (int)param_2));
      FUN_01130c50(pbVar6,(int)piVar4);
      break;
    case 0xfffffffe: ;
      iVar3 = ((((pbVar6[6] & 0x7f) << 7 | pbVar6[7] & 0x7f) << 7 | pbVar6[8] & 0x7f) << 7 |
              pbVar6[9] & 0x7f) + 10;
      *piVar4 = *piVar4 + iVar3;
      pbVar6 = pbVar6 + iVar3;
      FUN_01130c50(pbVar6,(int)piVar4);
      break;
    case 0xffffffff: ;
      *piVar4 = piVar4[0x2a];
      piVar4[2] = 3;
      return piVar4;
    }
    uVar5 = FUN_01130c50(pbVar6,(int)piVar4);
    if (bVar2) {
      *(undefined1 *)((int)piVar4 + 0x9b) = 0x10;
      *(undefined1 *)((int)piVar4 + 0x39) = 0x7f;
      *(char *)(piVar4 + 9) = (char)(int)ROUND(*(float *)piVar4[8] * 127.0);
      *(short *)(piVar4 + 0xb) = (short)(int)ROUND(*(float *)(piVar4[8] + 4) * 4096.0);
      *(char *)((int)piVar4 + 0x27) = (char)(int)ROUND(*(float *)(piVar4[8] + 8) * 127.0);
      *(short *)(piVar4 + 0xc) = (short)(int)ROUND(*(float *)(piVar4[8] + 0x10));
      *(short *)((int)piVar4 + 0x32) = (short)(int)ROUND(*(float *)(piVar4[8] + 0x14));
      *(char *)(piVar4 + 10) = (char)(int)ROUND(**(float **)(piVar4[8] + 0xc) * 127.0);
      bVar1 = *(byte *)((int)piVar4 + 0x9a);
      iVar3 = 0;
      if (bVar1 != 0) {
        piVar7 = piVar4 + 0xf;
        do {
          *(ushort *)piVar7 = (ushort)(byte)(&DAT_014cafc2)[iVar3 + (uint)bVar1 * 6] << 8;
          iVar3 = iVar3 + 1;
          piVar7 = (int *)((int)piVar7 + 2);
        } while (iVar3 < (int)(uint)*(byte *)((int)piVar4 + 0x9a));
      }
      iVar3 = FUN_0113f250(piVar4[0x2c],(uint *)(piVar4 + 0x26),(undefined2 *)(piVar4 + 0xd),
                           (char *)(piVar4 + 9));
      piVar4[0x2d] = iVar3;
      do {
        iVar3 = *piVar4;
        uVar5 = FUN_01130c50(param_2 + iVar3,(int)piVar4);
        local_20 = (uint)(0 < iVar8) << 0x1f | piVar4[7] & 0x7fffffffU;
        local_18 = param_2 + iVar3;
        FUN_0113f5c0(piVar4[0x2c],(int)&local_24);
        *piVar4 = *piVar4 + uVar5;
        iVar8 = iVar8 + 1;
      } while (iVar8 < 10);
      return piVar4;
    }
  } while( true );
}
#undef local_40
#undef local_34
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01131b70 @ 0x01131b70 (SporeApp(V2).c:2102102)
undefined4 FUN_01131b70(byte *param_1, uint param_2, undefined4 param_3, int param_4, uint *param_5)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  
  iVar1 = param_4;
  uVar3 = param_2;
  if (param_2 < 4) {
    *param_5 = 0;
    return 0;
  }
  uVar2 = FUN_01130c50(param_1,param_4);
  if ((0 < (int)uVar2) && ((int)uVar2 <= (int)param_2)) {
    *(int *)(param_4 + 0xa0) = *(int *)(param_4 + 0xa0) - uVar2;
    *param_5 = uVar2;
    if (0 < *(int *)(param_4 + 0xa0)) {
      return 1;
    }
    if (*(int *)(param_4 + 0xa0) < 0) {
      *param_5 = 0;
      *(undefined4 *)(param_4 + 0xa0) = 0;
    }
    return 2;
  }
  if (uVar2 == 0xfffffffe) {
    uVar3 = ((((param_1[6] & 0x7f) << 7 | param_1[7] & 0x7f) << 7 | param_1[8] & 0x7f) << 7 |
            param_1[9] & 0x7f) + 10;
    if (uVar3 < param_2) {
      *(int *)(param_4 + 0xa0) = *(int *)(param_4 + 0xa0) - uVar3;
      *param_5 = uVar3;
      return 1;
    }
  }
  else if (uVar2 == 0xfffffffd) {
    if (param_2 < 0x14) {
      return 0;
    }
    param_2 = CONCAT13(param_1[8],CONCAT12(param_1[9],CONCAT11(param_1[10],param_1[0xb])));
    if (param_2 != 0x57415645) {
      *param_5 = 0;
      *(undefined4 *)(param_4 + 0xa0) = 0;
      return 2;
    }
    for (pbVar4 = param_1 + 0xc; pbVar4 < param_1 + uVar3;
        pbVar4 = pbVar4 + *(uint *)(pbVar4 + 4) + 8) {
      param_4 = CONCAT13(*pbVar4,CONCAT12(pbVar4[1],CONCAT11(pbVar4[2],pbVar4[3])));
      if (param_4 == 0x666d7420) {
        if (*(uint *)(pbVar4 + 4) < 0x10) {
LAB_01131d67: ;
          if (pbVar4 < param_1 + uVar3) {
            *param_5 = (int)pbVar4 - (int)param_1;
            return 1;
          }
          break;
        }
        if (*(short *)(pbVar4 + 8) != 0x55) {
          *param_5 = 0;
          *(undefined4 *)(iVar1 + 0xa0) = 0;
          return 2;
        }
      }
      else if (param_4 == 0x64617461) {
        pbVar4 = pbVar4 + 8;
        goto LAB_01131d67;
      }
    }
  }
  else {
    if (uVar2 == 0xffffffff) {
      *(undefined4 *)(param_4 + 0xa0) = 0;
      *param_5 = 0;
      return 2;
    }
    if (uVar2 == 0) {
      uVar3 = FUN_01130d90(param_1,param_2);
      if (uVar3 == 0) {
        *(int *)(param_4 + 0xa0) = *(int *)(param_4 + 0xa0) + 3;
        *param_5 = 0;
        return 0;
      }
      uVar3 = uVar3 - (int)param_1;
      if (uVar3 < param_2) {
        *(int *)(param_4 + 0xa0) = *(int *)(param_4 + 0xa0) - uVar3;
        *(undefined4 *)(param_4 + 0xe4) = 0;
        *param_5 = uVar3;
        return 1;
      }
    }
  }
  *param_5 = 0;
  return 0;
}

// FUN_01131f00 @ 0x01131f00 (SporeApp(V2).c:2102201)
#undef DAT_016e6268
#define DAT_016e6268 (*(undefined4 * *)GIMG(0x16e6268))
void FUN_01131f00(int param_1)
{
  int *piVar1;
  
  if (*(float *)(param_1 + 0x150) != 0.0) {
    piVar1 = (int *)(param_1 + 0x13c);
    if (piVar1 == DAT_016e6268) {
      DAT_016e6268 = (int *)*DAT_016e6268;
    }
    if (*(int **)(param_1 + 0x140) != (int *)0x0) {
      **(int **)(param_1 + 0x140) = *piVar1;
    }
    if (*piVar1 != 0) {
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x140);
    }
  }
  if (*(float *)(param_1 + 0x174) != 0.0) {
    piVar1 = (int *)(param_1 + 0x160);
    if (piVar1 == DAT_016e6268) {
      DAT_016e6268 = (int *)*DAT_016e6268;
    }
    if (*(int **)(param_1 + 0x164) != (int *)0x0) {
      **(int **)(param_1 + 0x164) = *piVar1;
    }
    if (*piVar1 != 0) {
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x164);
    }
  }
  if (*(float *)(param_1 + 0x198) != 0.0) {
    piVar1 = (int *)(param_1 + 0x184);
    if (piVar1 == DAT_016e6268) {
      DAT_016e6268 = (int *)*DAT_016e6268;
    }
    if (*(int **)(param_1 + 0x188) != (int *)0x0) {
      **(int **)(param_1 + 0x188) = *piVar1;
    }
    if (*piVar1 != 0) {
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x188);
    }
  }
  if (*(float *)(param_1 + 0x1bc) != 0.0) {
    piVar1 = (int *)(param_1 + 0x1a8);
    if (piVar1 == DAT_016e6268) {
      DAT_016e6268 = (int *)*DAT_016e6268;
    }
    if (*(int **)(param_1 + 0x1ac) != (int *)0x0) {
      **(int **)(param_1 + 0x1ac) = *piVar1;
    }
    if (*piVar1 != 0) {
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x1ac);
    }
  }
  if (*(float *)(param_1 + 0x1e0) != 0.0) {
    piVar1 = (int *)(param_1 + 0x1cc);
    if (piVar1 == DAT_016e6268) {
      DAT_016e6268 = (int *)*DAT_016e6268;
    }
    if (*(int **)(param_1 + 0x1d0) != (int *)0x0) {
      **(int **)(param_1 + 0x1d0) = *piVar1;
    }
    if (*piVar1 != 0) {
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x1d0);
    }
  }
  if (*(float *)(param_1 + 0x204) != 0.0) {
    piVar1 = (int *)(param_1 + 0x1f0);
    if (piVar1 == DAT_016e6268) {
      DAT_016e6268 = (int *)*DAT_016e6268;
    }
    if (*(int **)(param_1 + 500) != (int *)0x0) {
      **(int **)(param_1 + 500) = *piVar1;
    }
    if (*piVar1 != 0) {
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 500);
    }
  }
  return;
}
#undef DAT_016e6268
#define DAT_016e6268 (*(int * *)GIMG(0x16e6268))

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

// FUN_01132280 @ 0x01132280 (SporeApp(V2).c:2102365)
int FUN_01132280(ushort *param_1)
{
  char cVar1;
  int iVar2;
  
  cVar1 = *(char *)((int)param_1 + 3);
  iVar2 = (uint)*param_1 * (uint)(byte)param_1[1];
  if (cVar1 == '\n') {
    return iVar2 * 0x88 >> 8;
  }
  if (cVar1 == '\x04') {
    return iVar2 * 0x33 >> 8;
  }
  if (cVar1 == '\x16') {
    return iVar2 * 0x66 >> 8;
  }
  if (cVar1 == '\b') {
    return iVar2 * 0x200 >> 8;
  }
  if ((cVar1 != '\x10') && (cVar1 != '\x17')) {
    return 0;
  }
  return (uint)(byte)param_1[1] * 8;
}

// FUN_01132300 @ 0x01132300 (SporeApp(V2).c:2102393)
#undef DAT_016e7bfe
#define DAT_016e7bfe (*(undefined *)GIMG(0x16e7bfe))
undefined4 FUN_01132300(int param_1)
{
  if ((param_1 < (int)(uint)DAT_016e7bfe) && (-1 < param_1)) {
    return (&DAT_016e61e0)[param_1];
  }
  return 0;
}
#undef DAT_016e7bfe
#define DAT_016e7bfe (*(byte *)GIMG(0x16e7bfe))

// FUN_01132320 @ 0x01132320 (SporeApp(V2).c:2102404)
void FUN_01132320(uint param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = (&DAT_016e61e0)[param_1 & 0xff];
  piVar2 = SNDLINKI_remove(param_1);
  FUN_01141230((int *)(iVar1 + 0x114),piVar2);
  FUN_011411a0((int *)(iVar1 + 0x120),piVar2);
  if (*(int **)(iVar1 + 300) == piVar2) {
    *(undefined4 *)(iVar1 + 300) = 0;
  }
  return;
}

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

// FUN_01132a10 @ 0x01132a10 (SporeApp(V2).c:2102665) [code_label, reloc_const_lab]
#undef DAT_016e7bfe
#undef DAT_016e7c1c
#undef DAT_016e7c74
#define DAT_016e7bfe (*(undefined *)GIMG(0x16e7bfe))
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
#define DAT_016e7c74 (*(undefined * *)GIMG(0x16e7c74))
undefined4 FUN_01132a10(int param_1)
{
  extern uint LAB_011328c0();
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_016e7c1c == '\0') {
    return 0xfffffff6;
  }
  FUN_01133450();
  if (((param_1 < (int)(uint)DAT_016e7bfe) && (-1 < param_1)) &&
     (iVar1 = (&DAT_016e61e0)[param_1], iVar1 != 0)) {
    FUN_01132660(param_1);
    FUN_01131f00(iVar1);
    iVar3 = 0;
    iVar2 = 0;
    if (DAT_016e7bfe != 0) {
      do {
        if ((&DAT_016e61e0)[iVar2] != 0) {
          iVar3 = iVar3 + 1;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)(uint)DAT_016e7bfe);
      if (iVar3 == 1) {
        FUN_011416b0(((int)LAB_011328c0));
        DAT_016e7c74 = 0;
      }
    }
    FUN_0113f750(*(int *)(iVar1 + 0xc));
    (&DAT_016e61e0)[param_1] = 0;
    FUN_01133460();
    if (*(char *)(iVar1 + 0x15) == '\0') {
      FUN_011e7cf0(*(void **)(iVar1 + 4));
    }
    return 0;
  }
  FUN_01133460();
  return 0xfffffff8;
}
#undef DAT_016e7bfe
#undef DAT_016e7c1c
#undef DAT_016e7c74
#define DAT_016e7bfe (*(byte *)GIMG(0x16e7bfe))
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))
#define DAT_016e7c74 (*(undefined4 *)GIMG(0x16e7c74))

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

// FUN_01132f90 @ 0x01132f90 (SporeApp(V2).c:2102917)
void FUN_01132f90(uint param_1, undefined4 param_2, uint param_3)
{
  FUN_01132e70(param_1,param_2,(char *)0x0,param_3,2);
  return;
}

// FUN_01132fe0 @ 0x01132fe0 (SporeApp(V2).c:2102937)
undefined4 FUN_01132fe0(undefined1 *param_1)
{
  *(undefined2 *)(param_1 + 8) = 0x1000;
  *(undefined2 *)(param_1 + 0xc) = 0xffff;
  *(undefined2 *)(param_1 + 10) = 0x1000;
  param_1[2] = 0x7f;
  *param_1 = 0x7f;
  param_1[3] = 0x7f;
  param_1[1] = 0x3c;
  *(undefined2 *)(param_1 + 0xe) = 0;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  return 0;
}

// FUN_01133020 @ 0x01133020 (SporeApp(V2).c:2102955)
int FUN_01133020(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_015bfe38 + (param_1 * 5 + 0x41) * 2;
  iVar2 = FUN_0113f1c0(param_2);
  return iVar2 + iVar1 * 4;
}

// FUN_01133050 @ 0x01133050 (SporeApp(V2).c:2102968)
undefined4 FUN_01133050(undefined4 param_1)
{
  switch(param_1) {
  case 0: ;
    return 0;
  case 0xffffffed: ;
    return 0xffffffff;
  case 0xffffffee: ;
    return 0xfffffff9;
  default: ;
    return 0xfffffffa;
  case 0xfffffff1: ;
    return 0xfffffff8;
  case 0xfffffff2: ;
    return 0xfffffffc;
  case 0xfffffff6: ;
    return 0xfffffff7;
  case 0xfffffff7: ;
  case 0xfffffffa: ;
    return 0xfffffffe;
  case 0xfffffff8: ;
    return 0xfffffff6;
  case 0xfffffff9: ;
    return 0xfffffff5;
  }
}

// Snd9_System_IsInited @ 0x011330e0 (SporeApp(V2).c:2102998)
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
bool Snd9_System_IsInited(void)
{
  return DAT_016e7c1c == '\x01';
}
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))

// FUN_011330f0 @ 0x011330f0 (SporeApp(V2).c:2103006)
#undef DAT_016e61a8
#undef DAT_016e6260
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016e6260 (*(undefined4 * *)GIMG(0x16e6260))
undefined4 FUN_011330f0(void)
{
  int iVar1;
  
  iVar1 = DAT_016e61a8;
  FUN_0112c600(DAT_016e61a8);
  FUN_0112e950(DAT_016e6260);
  FUN_0112c620(iVar1);
  return 0;
}
#undef DAT_016e61a8
#undef DAT_016e6260
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016e6260 (*(int *)GIMG(0x16e6260))

// FUN_01133120 @ 0x01133120 (SporeApp(V2).c:2103020) [frame]
#undef DAT_016e61a8
#undef DAT_016e6260
#undef DAT_016e7c1c
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016e6260 (*(undefined4 * *)GIMG(0x16e6260))
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
undefined4 FUN_01133120(int param_1)
{
  GHIDRA_FRAME(0x38);
  uint uVar1;
  void *this;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  void *this_00;
  undefined **ppuVar5;
  int *piVar6;
#define local_38 GHIDRA_FARR(int, [2], 0x38)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(undefined1, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(undefined1, 0x20)
#define local_1c GHIDRA_FARR(undefined4, [7], 0x1c)
  
  this = DAT_016e61a8;
  if (DAT_016e7c1c != '\x01') {
    FUN_0112c600((int)DAT_016e61a8);
    uVar1 = *(uint *)((int)this + 0xe0);
    FUN_0112c620((int)this);
    do {
      FUN_0112c600((int)this);
      bVar2 = FUN_0112c640(this,uVar1);
      FUN_0112c620((int)this);
    } while (!bVar2);
    uVar3 = FUN_0113eda0(local_1c);
    iVar4 = FUN_01133050(uVar3);
    if (iVar4 < 0) {
      uVar3 = FUN_01133050(iVar4);
      return uVar3;
    }
    FUN_0113ee40((int)local_1c);
    SNDSYSI_init();
    FUN_0112c600((int)this);
    this_00 = (void *)FUN_0112ce00((int)this);
    ppuVar5 = FUN_011390a0();
    piVar6 = FUN_0112cd60(this_00,(int *)ppuVar5);
    ppuVar5 = FUN_01138cf0();
    local_30 = FUN_0112cd60(this_00,(int *)ppuVar5);
    if (param_1 == 0) {
      FUN_00ff35d0((int)this);
    }
    local_2c = 6;
    local_20 = 6;
    local_38[1] = 0;
    local_28 = 0;
    local_24 = piVar6;
    DAT_016e6260 = FUN_0112e720(0,2,local_38 + 1,local_38,DAT_016e61a8);
    DAT_016e6260[5] = "Snd9 Service";
    FUN_0112ccc0(*(int **)(local_38[0] + 4));
    FUN_0112c620((int)this);
  }
  return 0;
}
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef DAT_016e61a8
#undef DAT_016e6260
#undef DAT_016e7c1c
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016e6260 (*(int *)GIMG(0x16e6260))
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))

// FUN_01133250 @ 0x01133250 (SporeApp(V2).c:2103083) [code_label]
#undef _DAT_016e80c4
#undef _DAT_016e80c8
#undef _DAT_016e80cc
#undef _DAT_016e810c
#undef _DAT_016e8110
#undef _DAT_016e8114
#define _DAT_016e80c4 (*(undefined4 *)GIMG(0x16e80c4))
#define _DAT_016e80c8 (*(undefined4 *)GIMG(0x16e80c8))
#define _DAT_016e80cc (*(undefined4 *)GIMG(0x16e80cc))
#define _DAT_016e810c (*(undefined4 *)GIMG(0x16e810c))
#define _DAT_016e8110 (*(undefined4 *)GIMG(0x16e8110))
#define _DAT_016e8114 (*(undefined4 *)GIMG(0x16e8114))
void FUN_01133250(void)
{
  extern uint LAB_01141990();
  _DAT_016e80c4 = SFILTER_unpackealayer3init;
  _DAT_016e80c8 = SFILTER_unpackealayer3linit;
  _DAT_016e80cc = &LAB_01141990;
  _DAT_016e810c = 0x20;
  _DAT_016e8110 = 0x34;
  _DAT_016e8114 = 0x38;
  return;
}
#undef _DAT_016e80c4
#undef _DAT_016e80c8
#undef _DAT_016e80cc
#undef _DAT_016e810c
#undef _DAT_016e8110
#undef _DAT_016e8114

// FUN_01133290 @ 0x01133290 (SporeApp(V2).c:2103097)
#undef DAT_016e6268
#define DAT_016e6268 (*(undefined4 * *)GIMG(0x16e6268))
void FUN_01133290(void)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = DAT_016e6268;
  while (puVar3 != (undefined4 *)0x0) {
    puVar1 = puVar3 + 3;
    puVar2 = puVar3 + 2;
    puVar3 = (undefined4 *)*puVar3;
    (*(code *)*puVar2)(*puVar1);
  }
  return;
}
#undef DAT_016e6268
#define DAT_016e6268 (*(int * *)GIMG(0x16e6268))

// FUN_011332c0 @ 0x011332c0 (SporeApp(V2).c:2103116)
#undef DAT_016e7c1d
#undef DAT_016e7c20
#undef DAT_016e7c24
#undef DAT_016e7c78
#define DAT_016e7c1d (*(undefined1 *)GIMG(0x16e7c1d))
#define DAT_016e7c20 (*(ushort *)GIMG(0x16e7c20))
#define DAT_016e7c24 (*(undefined4 *)GIMG(0x16e7c24))
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
void FUN_011332c0(void)
{
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  uint *puVar7;
  bool bVar8;
  float fVar9;
  int local_4;
  
  DAT_016e7c24 = DAT_016e7c24 + 1;
  iVar6 = 0;
  if ('\0' < DAT_016e7c1d) {
    do {
      (*(code *)(&DAT_016e7c28)[iVar6])();
      iVar6 = iVar6 + 1;
    } while (iVar6 < DAT_016e7c1d);
  }
  iVar6 = 0;
  if (0 < DAT_016e7c20) {
    local_4 = 0;
    do {
      puVar7 = (uint *)(local_4 + DAT_016e7c78);
      if (*(char *)((int)puVar7 + 0x69) == '\x01') {
        if ((-1 < (int)*puVar7) && (puVar7[0x1e] != 0)) {
          *(char *)(puVar7 + 0x1a) = (char)puVar7[0x1a] + '\x01';
          if (*(byte *)((int)puVar7 + 0x4f) <= (byte)puVar7[0x1a]) {
            *(undefined1 *)(puVar7 + 0x1a) = 0;
          }
          *(undefined2 *)((int)puVar7 + 0x7e) = 0;
          FUN_011433b0(iVar6);
          FUN_01140890(iVar6);
        }
        bVar5 = false;
        if (puVar7[0x1d] != 0) {
          *(char *)(puVar7 + 0x14) = (char)puVar7[0x14] + '\x01';
          bVar5 = true;
          if (*(byte *)((int)puVar7 + 0x4e) <= (byte)puVar7[0x14]) {
            *(undefined1 *)(puVar7 + 0x14) = 0;
          }
        }
        fVar1 = (float)puVar7[0xc];
        if (fVar1 != 0.0) {
          fVar9 = (float)puVar7[0xe] + fVar1;
          fVar2 = (float)puVar7[0xd];
          bVar5 = true;
          puVar7[0xe] = (uint)fVar9;
          if (0.0 <= fVar1) {
            bVar8 = fVar9 < fVar2;
          }
          else {
            bVar8 = fVar2 < fVar9;
          }
          if (!bVar8) {
            puVar7[0xc] = 0;
            puVar7[0xe] = (uint)fVar2;
          }
          if ((float)puVar7[0xe] <= 0.0 && (float)puVar7[0xe] != 0.0) {
            FUN_011432a0(*puVar7);
            goto LAB_01133428;
          }
        }
        puVar7[0x11] = puVar7[0x11] - 1;
        if (puVar7[0xf] != 0) {
          puVar7[0x10] = puVar7[0x10] + puVar7[0xf];
          bVar5 = true;
        }
        if (puVar7[0x11] == 0) {
          *(char *)((int)puVar7 + 0x61) = *(char *)((int)puVar7 + 0x61) + '\x01';
          cVar3 = *(char *)((int)puVar7 + 0x61);
          if ((char)puVar7[0x18] <= cVar3) {
            FUN_011432a0(*puVar7);
            goto LAB_01133428;
          }
          uVar4 = *(uint *)(puVar7[0x1b] + cVar3 * 8);
          puVar7[0x11] = uVar4;
          if ((int)uVar4 < 0) {
            puVar7[0x11] = 0x7fffffff;
          }
          puVar7[0xf] = (int)(*(int *)(puVar7[0x1b] + cVar3 * 8 + 4) * 0x10000 - puVar7[0x10]) /
                        (int)puVar7[0x11];
        }
        if (bVar5) {
          FUN_01143210(iVar6);
          FUN_0113fec0(iVar6);
        }
      }
LAB_01133428: ;
      iVar6 = iVar6 + 1;
      local_4 = local_4 + 0x84;
    } while (iVar6 < DAT_016e7c20);
  }
  return;
}
#undef DAT_016e7c1d
#undef DAT_016e7c20
#undef DAT_016e7c24
#undef DAT_016e7c78
#define DAT_016e7c1d (*(char *)GIMG(0x16e7c1d))
#define DAT_016e7c20 (*(short *)GIMG(0x16e7c20))
#define DAT_016e7c24 (*(int *)GIMG(0x16e7c24))
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))

// FUN_01133450 @ 0x01133450 (SporeApp(V2).c:2103217)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_01133450(void)
{
  FUN_0112c600(DAT_016e61a8);
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01133460 @ 0x01133460 (SporeApp(V2).c:2103226)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_01133460(void)
{
  FUN_0112c620(DAT_016e61a8);
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01133470 @ 0x01133470 (SporeApp(V2).c:2103235)
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
undefined4 FUN_01133470(uint param_1, undefined4 *param_2)
{
  ushort uVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  puVar4 = param_2;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  if (DAT_016e7c1c == '\0') {
    return 0xfffffff6;
  }
  if ((int)param_1 < 0) {
    return 0xfffffff8;
  }
  iVar5 = FUN_01132300(param_1 & 0xff);
  if (iVar5 == 0) {
    return 0xfffffff8;
  }
  puVar6 = SNDLINKI_remove(param_1);
  if (puVar6 != (undefined4 *)0x0) {
    if (*(char *)(puVar6 + 9) == '\0') {
      *param_2 = 0;
      return 0;
    }
    if (*(undefined4 **)(iVar5 + 0x114) == puVar6) {
      *param_2 = 2;
      uVar1 = *(ushort *)(iVar5 + 0x18);
    }
    else {
      *param_2 = 1;
      uVar1 = *(ushort *)(iVar5 + 0x1c);
    }
    param_2 = (undefined4 *)(uint)uVar1;
    fVar2 = 1000.0 / (float)(int)param_2;
    fVar3 = (float)(int)puVar6[5];
    if ((int)puVar6[5] < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    puVar4[1] = (int)ROUND(fVar3 * fVar2);
    fVar3 = (float)(int)(puVar6[6] - puVar6[5]);
    if ((int)(puVar6[6] - puVar6[5]) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    puVar4[2] = (int)ROUND(fVar3 * fVar2);
    fVar3 = (float)(int)puVar6[7];
    if ((int)puVar6[7] < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    puVar4[3] = (int)ROUND(fVar3 * fVar2);
    return 0;
  }
  *param_2 = 3;
  return 0;
}
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))

// FUN_011335a0 @ 0x011335a0 (SporeApp(V2).c:2103299)
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
undefined4 FUN_011335a0(int param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  param_2[2] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  if (DAT_016e7c1c == '\0') {
    return 0xfffffff6;
  }
  iVar1 = FUN_01132300(param_1);
  if (iVar1 == 0) {
    return 0xfffffff8;
  }
  iVar2 = *(int *)(iVar1 + 0x11c);
  *param_2 = iVar2;
  if ((iVar2 != 0) &&
     (param_2[1] = *(int *)(*(int *)(iVar1 + 0x114) + 0xc), *(short *)(iVar1 + 0x18) != 0)) {
    iVar2 = FUN_0113f720(*(int *)(iVar1 + 0xc));
    uVar3 = (uint)(iVar2 * 1000) / (uint)*(ushort *)(iVar1 + 0x18);
    param_2[2] = uVar3;
    if (uVar3 == 0) {
      puVar4 = SNDLINKI_remove(param_2[1]);
      if (puVar4[4] != 0) {
        uVar3 = FUN_011e6bf0(*(int *)(iVar1 + 4));
        if (4000000 < uVar3) {
          uVar3 = 4000000;
        }
        param_2[2] = (uVar3 * 1000) / (uint)puVar4[4];
      }
    }
  }
  return 0;
}
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))

// FUN_01133660 @ 0x01133660 (SporeApp(V2).c:2103340) [regvars]
#undef DAT_016e6268
#define DAT_016e6268 (*(undefined4 * *)GIMG(0x16e6268))
void FUN_01133660(undefined4 param_1, int param_2)
{
  int *piVar1;
  undefined4 in_XMM0_Da;
  
  *(undefined4 *)(param_2 + 8) = in_XMM0_Da;
  if (*(float *)(param_2 + 0x20) != 0.0) {
    piVar1 = (int *)(param_2 + 0xc);
    if (piVar1 == DAT_016e6268) {
      DAT_016e6268 = (int *)*DAT_016e6268;
    }
    if (*(int **)(param_2 + 0x10) != (int *)0x0) {
      **(int **)(param_2 + 0x10) = *piVar1;
    }
    if (*piVar1 != 0) {
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_2 + 0x10);
    }
    *(undefined4 *)(param_2 + 0x20) = 0;
  }
  return;
}
#undef DAT_016e6268
#define DAT_016e6268 (*(int * *)GIMG(0x16e6268))

// FUN_011336b0 @ 0x011336b0 (SporeApp(V2).c:2103365)
#undef DAT_016e6268
#undef DAT_016e7c1c
#undef DAT_016e7c78
#define DAT_016e6268 (*(undefined4 * *)GIMG(0x16e6268))
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
undefined4 FUN_011336b0(int param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  int *piVar1;
  float fVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  
  if (DAT_016e7c1c == '\0') {
    return 0xfffffff6;
  }
  iVar4 = FUN_01132300(param_1);
  if (iVar4 == 0) {
    return 0xfffffff8;
  }
  if (param_2 == -1) {
    *(float *)(iVar4 + 0x138) = param_3;
    if (*(float *)(iVar4 + 0x150) != 0.0) {
      piVar1 = (int *)(iVar4 + 0x13c);
      if (piVar1 == DAT_016e6268) {
        DAT_016e6268 = (int *)*DAT_016e6268;
      }
      if (*(int **)(iVar4 + 0x140) != (int *)0x0) {
        **(int **)(iVar4 + 0x140) = *piVar1;
      }
      if (*piVar1 != 0) {
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(iVar4 + 0x140);
      }
      *(undefined4 *)(iVar4 + 0x150) = 0;
    }
    *(float *)(iVar4 + 0x15c) = param_3;
    if (*(float *)(iVar4 + 0x174) != 0.0) {
      piVar1 = (int *)(iVar4 + 0x160);
      if (piVar1 == DAT_016e6268) {
        DAT_016e6268 = (int *)*DAT_016e6268;
      }
      if (*(int **)(iVar4 + 0x164) != (int *)0x0) {
        **(int **)(iVar4 + 0x164) = *piVar1;
      }
      if (*piVar1 != 0) {
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(iVar4 + 0x164);
      }
      *(undefined4 *)(iVar4 + 0x174) = 0;
    }
    *(float *)(iVar4 + 0x180) = param_3;
    if (*(float *)(iVar4 + 0x198) != 0.0) {
      piVar1 = (int *)(iVar4 + 0x184);
      if (piVar1 == DAT_016e6268) {
        DAT_016e6268 = (int *)*DAT_016e6268;
      }
      if (*(int **)(iVar4 + 0x188) != (int *)0x0) {
        **(int **)(iVar4 + 0x188) = *piVar1;
      }
      if (*piVar1 != 0) {
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(iVar4 + 0x188);
      }
      *(undefined4 *)(iVar4 + 0x198) = 0;
    }
    *(float *)(iVar4 + 0x1a4) = param_3;
    if (*(float *)(iVar4 + 0x1bc) != 0.0) {
      piVar1 = (int *)(iVar4 + 0x1a8);
      if (piVar1 == DAT_016e6268) {
        DAT_016e6268 = (int *)*DAT_016e6268;
      }
      if (*(int **)(iVar4 + 0x1ac) != (int *)0x0) {
        **(int **)(iVar4 + 0x1ac) = *piVar1;
      }
      if (*piVar1 != 0) {
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(iVar4 + 0x1ac);
      }
      *(undefined4 *)(iVar4 + 0x1bc) = 0;
    }
    *(float *)(iVar4 + 0x1c8) = param_3;
    if (*(float *)(iVar4 + 0x1e0) != 0.0) {
      piVar1 = (int *)(iVar4 + 0x1cc);
      if (piVar1 == DAT_016e6268) {
        DAT_016e6268 = (int *)*DAT_016e6268;
      }
      if (*(int **)(iVar4 + 0x1d0) != (int *)0x0) {
        **(int **)(iVar4 + 0x1d0) = *piVar1;
      }
      if (*piVar1 != 0) {
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(iVar4 + 0x1d0);
      }
      *(undefined4 *)(iVar4 + 0x1e0) = 0;
    }
    *(float *)(iVar4 + 0x1ec) = param_3;
    if (*(float *)(iVar4 + 0x204) != 0.0) {
      piVar1 = (int *)(iVar4 + 0x1f0);
      if (piVar1 == DAT_016e6268) {
        DAT_016e6268 = (int *)*DAT_016e6268;
      }
      if (*(int **)(iVar4 + 500) != (int *)0x0) {
        **(int **)(iVar4 + 500) = *piVar1;
      }
      if (*piVar1 != 0) {
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(iVar4 + 500);
      }
      *(undefined4 *)(iVar4 + 0x204) = 0;
    }
  }
  else {
    FUN_01133660(param_2 * 9,iVar4 + 0x130 + param_2 * 0x24);
  }
  uVar5 = SNDVOICEI_get(*(uint *)(iVar4 + 8));
  if (-1 < (int)uVar5) {
    iVar4 = uVar5 * 0x84;
    if (param_2 == -1) {
      iVar4 = iVar4 + DAT_016e7c78;
      iVar8 = 0;
      if (*(char *)(iVar4 + 0x23) != '\0') {
        psVar7 = (short *)(iVar4 + 4);
        do {
          sVar3 = *psVar7;
          iVar6 = sVar3 * 0x84 + DAT_016e7c78;
          if (*(float *)(iVar6 + 0x38) != param_3) {
            *(float *)(iVar6 + 0x38) = param_3;
            *(float *)(iVar6 + 0x48) = param_3;
            FUN_0113fec0((int)sVar3);
          }
          iVar8 = iVar8 + 1;
          psVar7 = psVar7 + 1;
        } while (iVar8 < (int)(uint)*(byte *)(iVar4 + 0x23));
        return 0;
      }
    }
    else if ((char)(&DAT_014a7dde)[(uint)*(byte *)(iVar4 + 0x23 + DAT_016e7c78) * 6 + param_2] !=
             -0x80) {
      iVar8 = (int)*(short *)(iVar4 + DAT_016e7c78 + 4 +
                             (char)(&DAT_014a7dde)
                                   [(uint)*(byte *)(iVar4 + 0x23 + DAT_016e7c78) * 6 + param_2] * 2)
      ;
      iVar4 = iVar8 * 0x84;
      fVar2 = *(float *)(iVar4 + 0x38 + DAT_016e7c78);
      iVar4 = iVar4 + DAT_016e7c78;
      *(undefined4 *)(iVar4 + 0x30) = 0;
      if (fVar2 != param_3) {
        *(float *)(iVar4 + 0x38) = param_3;
        *(float *)(iVar4 + 0x48) = param_3;
        FUN_0113fec0(iVar8);
      }
    }
  }
  return 0;
}
#undef DAT_016e6268
#undef DAT_016e7c1c
#undef DAT_016e7c78
#define DAT_016e6268 (*(int * *)GIMG(0x16e6268))
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))

// FUN_011339d0 @ 0x011339d0 (SporeApp(V2).c:2103517)
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
undefined4 FUN_011339d0(int param_1, uint param_2)
{
  int iVar1;
  
  if (DAT_016e7c1c == '\0') {
    return 0xfffffff6;
  }
  iVar1 = FUN_01132300(param_1);
  if (iVar1 == 0) {
    return 0xfffffff8;
  }
  if (0x4000 < (int)param_2) {
    param_2 = 0x4000;
  }
  *(short *)(iVar1 + 0xf0) = (short)param_2;
  FUN_0113fba0(*(uint *)(iVar1 + 8),param_2);
  return 0;
}
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))

// FUN_01133a20 @ 0x01133a20 (SporeApp(V2).c:2103539)
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
undefined4 FUN_01133a20(uint param_1, int param_2_)
{
  short param_2 = (short)param_2_;
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = 0xfffffff8;
  if (DAT_016e7c1c == '\0') {
    return 0xfffffff6;
  }
  FUN_01133450();
  puVar1 = SNDLINKI_remove(param_1);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[8] = (int)param_2;
    uVar2 = 0;
  }
  FUN_01133460();
  return uVar2;
}
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))

// FUN_01133a60 @ 0x01133a60 (SporeApp(V2).c:2103561) [ci_lift, unknown_ret]
undefined4 FUN_01133a60_ghidra(int *param_1)
{
  int iVar1;
  
  iVar1 = *param_1;
  *param_1 = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01133a80 @ 0x01133a80 (SporeApp(V2).c:2103574)
void FUN_01133a80(void *this, int *param_1)
{
  if (param_1 == *(int **)((int)this + 0x10)) {
    *(int *)((int)this + 0x10) = **(int **)((int)this + 0x10);
  }
  if ((int *)param_1[1] != (int *)0x0) {
    *(int *)param_1[1] = *param_1;
  }
  if (*param_1 != 0) {
    *(int *)(*param_1 + 4) = param_1[1];
  }
  *param_1 = *(int *)((int)this + 0xc);
  param_1[1] = 0;
  if (*(int *)((int)this + 0xc) != 0) {
    *(int **)(*(int *)((int)this + 0xc) + 4) = param_1;
  }
  *(int **)((int)this + 0xc) = param_1;
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  return;
}

// FUN_01133ad0 @ 0x01133ad0 (SporeApp(V2).c:2103598)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
uint FUN_01133ad0(void *this, int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0x18) + param_1;
  puVar1 = (undefined4 *)
           FUN_0112c820(DAT_016e61a8,iVar3 * 0xc + 8,"rw::audio::core::Collection: NodeBlock",0x10,
                        (int *)0x0);
  if (puVar1 == (undefined4 *)0x0) {
    return 1;
  }
  puVar1[1] = iVar3;
  *puVar1 = 0;
  if (*(int *)this == 0) {
    *(undefined4 **)this = puVar1;
  }
  else {
    **(undefined4 **)((int)this + 4) = puVar1;
  }
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  *(undefined4 **)((int)this + 4) = puVar1;
  puVar1 = puVar1 + 2;
  iVar2 = iVar3;
  if (0 < iVar3) {
    do {
      puVar1[2] = 0;
      *puVar1 = *(undefined4 *)((int)this + 0xc);
      puVar1[1] = 0;
      if (*(int *)((int)this + 0xc) != 0) {
        *(undefined4 **)(*(int *)((int)this + 0xc) + 4) = puVar1;
      }
      *(undefined4 **)((int)this + 0xc) = puVar1;
      puVar1 = puVar1 + 3;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + iVar3;
  return (uint)puVar1 & 0xffffff00;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01133b60 @ 0x01133b60 (SporeApp(V2).c:2103643)
undefined4 FUN_01133b60(int param_1)
{
  if (*(int *)(param_1 + 0x10) != 0) {
    return *(undefined4 *)(param_1 + 0x10);
  }
  return 0;
}

// FUN_01133b70 @ 0x01133b70 (SporeApp(V2).c:2103654)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_01133b70(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    *param_1 = iVar2;
    if (iVar2 == 0) {
      param_1[1] = 0;
    }
    param_1[2] = param_1[2] + -1;
    while (piVar1 != (int *)0x0) {
      FUN_0112c850(DAT_016e61a8,piVar1,(int *)0x0);
      piVar1 = (int *)*param_1;
      if (piVar1 == (int *)0x0) break;
      iVar2 = *piVar1;
      *param_1 = iVar2;
      if (iVar2 == 0) {
        param_1[1] = 0;
      }
      param_1[2] = param_1[2] + -1;
    }
  }
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01133bd0 @ 0x01133bd0 (SporeApp(V2).c:2103692) [regvars]
uint FUN_01133bd0(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  uint in_EAX;
  uint uVar3;
  
  uVar3 = in_EAX & 0xffffff00;
  if ((*(int *)((int)this + 0xc) == 0) &&
     (uVar3 = FUN_01133ad0(this,*(int *)((int)this + 0x14) + 1), (char)uVar3 != '\0')) {
    return uVar3;
  }
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    *(int *)((int)this + 0xc) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = 0;
    }
  }
  piVar1[2] = (int)param_1;
  *param_1 = (int)piVar1;
  *piVar1 = *(int *)((int)this + 0x10);
  piVar1[1] = 0;
  if (*(int *)((int)this + 0x10) != 0) {
    *(int **)(*(int *)((int)this + 0x10) + 4) = piVar1;
  }
  *(int **)((int)this + 0x10) = piVar1;
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  return uVar3;
}

// FUN_01133c30 @ 0x01133c30 (SporeApp(V2).c:2103727)
void FUN_01133c30(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  *param_1 = 0;
  piVar1[2] = 0;
  if (piVar1 == *(int **)((int)this + 0x10)) {
    *(int *)((int)this + 0x10) = **(int **)((int)this + 0x10);
  }
  if ((int *)piVar1[1] != (int *)0x0) {
    *(int *)piVar1[1] = *piVar1;
  }
  if (*piVar1 != 0) {
    *(int *)(*piVar1 + 4) = piVar1[1];
  }
  *piVar1 = *(int *)((int)this + 0xc);
  piVar1[1] = 0;
  if (*(int *)((int)this + 0xc) != 0) {
    *(int **)(*(int *)((int)this + 0xc) + 4) = piVar1;
  }
  *(int **)((int)this + 0xc) = piVar1;
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  return;
}

// FUN_01133c90 @ 0x01133c90 (SporeApp(V2).c:2103756) [regvars]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
uint FUN_01133c90(int *param_1)
{
  int *piVar1;
  int *piVar2;
  uint in_EAX;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int local_4;
  
  piVar1 = (int *)*param_1;
  uVar4 = in_EAX & 0xffffff00;
  if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) && (piVar1[1] <= param_1[6] - param_1[5])) {
    iVar6 = 0;
    piVar7 = piVar1 + 2;
    piVar3 = piVar7;
    if (0 < piVar1[1]) {
      do {
        if (piVar3[2] == 0) {
          if (piVar3 == (int *)param_1[3]) {
            param_1[3] = *(int *)param_1[3];
          }
          if ((int *)piVar3[1] != (int *)0x0) {
            *(int *)piVar3[1] = *piVar3;
          }
          if (*piVar3 != 0) {
            *(int *)(*piVar3 + 4) = piVar3[1];
          }
        }
        iVar6 = iVar6 + 1;
        piVar3 = piVar3 + 3;
      } while (iVar6 < piVar1[1]);
    }
    local_4 = 0;
    if (0 < piVar1[1]) {
      do {
        piVar3 = (int *)piVar7[2];
        if (piVar3 != (int *)0x0) {
          piVar2 = (int *)*piVar3;
          *piVar3 = 0;
          piVar2[2] = 0;
          if (piVar2 == (int *)param_1[4]) {
            param_1[4] = *(int *)param_1[4];
          }
          if ((int *)piVar2[1] != (int *)0x0) {
            *(int *)piVar2[1] = *piVar2;
          }
          if (*piVar2 != 0) {
            *(int *)(*piVar2 + 4) = piVar2[1];
          }
          *piVar2 = param_1[3];
          piVar2[1] = 0;
          if (param_1[3] != 0) {
            *(int **)(param_1[3] + 4) = piVar2;
          }
          param_1[3] = (int)piVar2;
          param_1[5] = param_1[5] + -1;
          if (piVar7 == (int *)param_1[3]) {
            param_1[3] = *(int *)param_1[3];
          }
          if ((int *)piVar7[1] != (int *)0x0) {
            *(int *)piVar7[1] = *piVar7;
          }
          if (*piVar7 != 0) {
            *(int *)(*piVar7 + 4) = piVar7[1];
          }
          if ((param_1[3] != 0) ||
             (uVar4 = FUN_01133ad0(param_1,param_1[5] + 1), (char)uVar4 == '\0')) {
            piVar2 = (int *)param_1[3];
            if (piVar2 != (int *)0x0) {
              iVar6 = *piVar2;
              param_1[3] = iVar6;
              if (iVar6 != 0) {
                *(undefined4 *)(iVar6 + 4) = 0;
              }
            }
            piVar2[2] = (int)piVar3;
            *piVar3 = (int)piVar2;
            *piVar2 = param_1[4];
            piVar2[1] = 0;
            if (param_1[4] != 0) {
              *(int **)(param_1[4] + 4) = piVar2;
            }
            param_1[4] = (int)piVar2;
            param_1[5] = param_1[5] + 1;
          }
        }
        local_4 = local_4 + 1;
        piVar7 = piVar7 + 3;
      } while (local_4 < piVar1[1]);
    }
    if ((int *)*param_1 != (int *)0x0) {
      iVar6 = *(int *)*param_1;
      *param_1 = iVar6;
      if (iVar6 == 0) {
        param_1[1] = 0;
      }
      param_1[2] = param_1[2] + -1;
    }
    param_1[6] = param_1[6] - piVar1[1];
    uVar5 = FUN_0112c850(DAT_016e61a8,piVar1,(int *)0x0);
    uVar4 = CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return uVar4;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01133e30 @ 0x01133e30 (SporeApp(V2).c:2103867)
void FUN_01133e30(int param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  iVar1 = *(int *)(param_1 + 0x10);
  while (iVar1 != 0) {
    piVar3 = *(int **)(param_1 + 0x10);
    piVar2 = (int *)piVar3[2];
    piVar4 = piVar3;
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)*piVar2;
      *piVar2 = 0;
      piVar3[2] = 0;
      piVar4 = *(int **)(param_1 + 0x10);
    }
    if (piVar3 == piVar4) {
      *(int *)(param_1 + 0x10) = *piVar4;
    }
    if ((int *)piVar3[1] != (int *)0x0) {
      *(int *)piVar3[1] = *piVar3;
    }
    if (*piVar3 != 0) {
      *(int *)(*piVar3 + 4) = piVar3[1];
    }
    *piVar3 = *(int *)(param_1 + 0xc);
    piVar3[1] = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      *(int **)(*(int *)(param_1 + 0xc) + 4) = piVar3;
    }
    *(int **)(param_1 + 0xc) = piVar3;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    iVar1 = *(int *)(param_1 + 0x10);
  }
  return;
}

// FUN_01133ea0 @ 0x01133ea0 (SporeApp(V2).c:2103909)
void FUN_01133ea0(int param_1)
{
  FUN_0112c850(*(void **)(param_1 + 0xc),param_1,(int *)0x0);
  return;
}

// FUN_01133ed0 @ 0x01133ed0 (SporeApp(V2).c:2103918)
undefined4 * FUN_01133ed0(void *this, int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)this;
  do {
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar1 = puVar3 + -4;
    piVar2 = puVar3 + 1;
    puVar3 = (undefined4 *)*puVar3;
  } while (*piVar2 != param_1);
  return puVar1;
}

// FUN_01133f00 @ 0x01133f00 (SporeApp(V2).c:2103939)
int * FUN_01133f00(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    piVar3 = piVar1;
    do {
      piVar2 = (int *)*piVar3;
      if (piVar3[1] == param_1[5]) {
        return piVar3 + -4;
      }
      piVar3 = piVar2;
    } while (piVar2 != (int *)0x0);
  }
  piVar3 = param_1 + 4;
  *piVar3 = (int)piVar1;
  if (*(int *)((int)this + 4) == 0) {
    *(int **)((int)this + 4) = piVar3;
  }
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  *(int **)this = piVar3;
  return param_1;
}

// FUN_01133f40 @ 0x01133f40 (SporeApp(V2).c:2103969) [ci_lift, vcall_unknown_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_01133f40_ghidra(int param_1)
{
  if (*(code **)(param_1 + 0xc) != (code *)0x0) {
    (**(code **)(param_1 + 0xc))(param_1);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0112c850(DAT_016e61a8,*(int *)(param_1 + 0x10),(int *)0x0);
  }
  FUN_0112c850(DAT_016e61a8,param_1,(int *)0x0);
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
