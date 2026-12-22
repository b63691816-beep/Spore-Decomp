/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008957b0 @ 0x008957b0 (SporeApp(V2).c:720683)
int FUN_008957b0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  char *pcVar1;
  uint3 uVar2;
  
  if (*(undefined1 **)((int)this + 0x10) != *(undefined1 **)((int)this + 0x14)) {
    **(undefined1 **)((int)this + 0x10) = 0;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)((int)this + 0x10);
  }
  while( true ) {
    pcVar1 = *(char **)this;
    uVar2 = (uint3)((uint)pcVar1 >> 8);
    if (*(char **)((int)this + 4) <= pcVar1) break;
    if (param_1 == *pcVar1) {
      *(int *)this = *(int *)this + 1;
      return CONCAT31(uVar2,1);
    }
    if (*(char **)((int)this + 4) <= pcVar1) break;
    FUN_005306c0((undefined4 *)((int)this + 0x10),*pcVar1);
    *(int *)this = *(int *)this + 1;
  }
  return (uint)uVar2 << 8;
}

// FUN_00895810 @ 0x00895810 (SporeApp(V2).c:720710) [code_label]
uint FUN_00895810(uint *param_1)
{
  extern uint LAB_008958c4();
  extern uint LAB_00895a5b();
  uint *this;
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  
  if ((DAT_01667a30 & 1) == 0) {
    DAT_01667a30 = DAT_01667a30 | 1;
  }
  if ((DAT_01667a30 & 2) == 0) {
    DAT_01667a30 = DAT_01667a30 | 2;
  }
  if ((DAT_01667a30 & 4) == 0) {
    DAT_01667a30 = DAT_01667a30 | 4;
  }
  if ((DAT_01667a30 & 8) == 0) {
    DAT_01667a30 = DAT_01667a30 | 8;
  }
  if ((DAT_01667a30 & 0x10) == 0) {
    DAT_01667a30 = DAT_01667a30 | 0x10;
  }
  if ((DAT_01667a30 & 0x20) == 0) {
    DAT_01667a30 = DAT_01667a30 | 0x20;
  }
  this = param_1 + 4;
  if ((undefined1 *)param_1[4] != (undefined1 *)param_1[5]) {
    *(undefined1 *)param_1[4] = 0;
    param_1[5] = *this;
  }
  uVar4 = *param_1;
  param_1[0xc] = uVar4;
  param_1[10] = param_1[3];
  param_1[0xb] = param_1[2];
  if (uVar4 < param_1[1]) {
    do {
      cVar1 = EA_Text_Lexer_TokenReader_SkipWS((int *)param_1);
      if (cVar1 == '\0') {
        cVar1 = FUN_00894e30(param_1,"//");
        if (cVar1 == '\0') {
          cVar1 = FUN_00894e30(param_1,"/*");
          if (cVar1 != '\0') goto LAB_008958c4;
          uVar2 = FUN_008955f0((int *)param_1);
          if ((char)uVar2 != '\0') {
            do {
              uVar2 = FUN_00895630((int *)param_1);
            } while ((char)uVar2 != '\0');
            param_1[9] = 3;
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          uVar2 = FUN_00895680((int *)param_1);
          uVar3 = FUN_008956c0((int *)param_1);
          if ((char)uVar3 != '\0') {
            param_1[9] = 4;
            if ((*(char *)*this == '0') &&
               (uVar2 = FUN_008956f0((int *)param_1), (char)uVar2 != '\0')) {
              if ((undefined1 *)*this != (undefined1 *)param_1[5]) {
                *(undefined1 *)*this = 0;
                param_1[5] = *this;
              }
              do {
                uVar2 = FUN_00895730((int *)param_1);
              } while ((char)uVar2 != '\0');
              if (param_1[5] != *this) {
                param_1[9] = 5;
                return 1;
              }
              uVar2 = 0;
              param_1[9] = 1;
              param_1[9] = 1;
            }
            else {
              FUN_00895770(param_1);
              uVar2 = FUN_008955c0(param_1,0x2e);
              if ((char)uVar2 != '\0') {
                uVar2 = FUN_00895770(param_1);
                param_1[9] = 6;
                return CONCAT31((int3)((uint)uVar2 >> 8),1);
              }
            }
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          if ((char)uVar2 != '\0') {
            param_1[9] = 1;
          }
          uVar4 = EA_Text_Lexer_CharStream_char_Skip_037260(param_1,0x22);
          if ((char)uVar4 != '\0') {
            iVar5 = FUN_008957b0(param_1,'\"');
            if ((char)iVar5 != '\0') goto LAB_00895a5b;
            FUN_00894ca0(param_1,0x2600003);
            param_1[9] = 1;
          }
          uVar4 = EA_Text_Lexer_CharStream_char_Skip_037260(param_1,0x27);
          if ((char)uVar4 != '\0') {
            iVar5 = FUN_008957b0(param_1,'\'');
            if ((char)iVar5 != '\0') {
LAB_00895a5b: ;
              param_1[9] = 7;
              return CONCAT31((int3)((uint)iVar5 >> 8),1);
            }
            FUN_00894ca0(param_1,0x2600003);
            param_1[9] = 1;
          }
          uVar4 = EA_Text_Lexer_CharStream_char_Read_037120(param_1);
          uVar6 = (undefined1)uVar4;
          iVar5 = isprint(uVar4 & 0xff);
          if (iVar5 != 0) {
            switch(uVar6) {
            case 0x23: ;
              param_1[9] = 8;
              uVar2 = FUN_005306c0(this,uVar6);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            default: ;
              FUN_00894ca0(param_1,0x2600001);
              uVar2 = FUN_005306c0(this,uVar6);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            case 0x25: ;
              param_1[9] = 0x12;
              uVar2 = FUN_005306c0(this,uVar6);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            case 0x28: ;
              param_1[9] = 0xc;
              uVar2 = FUN_005306c0(this,uVar6);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            case 0x29: ;
              param_1[9] = 0xd;
              uVar2 = FUN_005306c0(this,uVar6);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            case 0x2b: ;
              param_1[9] = 0x11;
              uVar2 = FUN_005306c0(this,uVar6);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            case 0x2c: ;
              param_1[9] = 0x10;
              uVar2 = FUN_005306c0(this,uVar6);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            case 0x3a: ;
              param_1[9] = 10;
              uVar2 = FUN_005306c0(this,uVar6);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            case 0x3b: ;
              param_1[9] = 0xb;
              uVar2 = FUN_005306c0(this,uVar6);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            case 0x40: ;
              param_1[9] = 9;
              uVar2 = FUN_005306c0(this,uVar6);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            case 0x7b: ;
              param_1[9] = 0xe;
              uVar2 = FUN_005306c0(this,uVar6);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            case 0x7d: ;
              param_1[9] = 0xf;
              uVar2 = FUN_005306c0(this,uVar6);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            }
          }
          uVar4 = FUN_00894ca0(param_1,0x2600001);
          param_1[9] = 1;
          return uVar4 & 0xffffff00;
        }
        FUN_008950b0((int *)param_1);
      }
      while( true ) {
        while( true ) {
          do {
            cVar1 = EA_Text_Lexer_TokenReader_SkipWS((int *)param_1);
          } while (cVar1 != '\0');
          cVar1 = FUN_00894e30(param_1,"//");
          if (cVar1 == '\0') break;
          FUN_008950b0((int *)param_1);
        }
        cVar1 = FUN_00894e30(param_1,"/*");
        if (cVar1 == '\0') break;
LAB_008958c4: ;
        FUN_008951c0(param_1,"*/");
      }
      uVar4 = *param_1;
    } while (uVar4 < param_1[1]);
  }
  param_1[9] = 0;
  return uVar4 & 0xffffff00;
}

// FUN_00895d00 @ 0x00895d00 (SporeApp(V2).c:720924)
undefined4 FUN_00895d00(void *this, uint param_1)
{
  undefined4 uVar1;
  
  if (*(uint *)((int)this + 0x24) == param_1) {
    uVar1 = *(undefined4 *)((int)this + 0x34);
    *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
    *(undefined4 *)((int)this + 0x10) = uVar1;
    uVar1 = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
    *(undefined4 *)((int)this + 0x14) = uVar1;
    uVar1 = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
    *(undefined4 *)((int)this + 0x18) = uVar1;
    uVar1 = FUN_00895810(this);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return *(uint *)((int)this + 0x24) & 0xffffff00;
}

// FUN_00895d40 @ 0x00895d40 (SporeApp(V2).c:720947) [code_label, regvars]
undefined4 FUN_00895d40(void *this, byte *param_1)
{
  extern uint LAB_00895d70();
  byte bVar1;
  uint in_EAX;
  undefined4 uVar2;
  byte *pbVar3;
  bool bVar4;
  
  if (*(int *)((int)this + 0x24) == 3) {
    pbVar3 = *(byte **)((int)this + 0x10);
    do {
      bVar1 = *param_1;
      bVar4 = bVar1 < *pbVar3;
      if (bVar1 != *pbVar3) {
LAB_00895d70: ;
        in_EAX = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
        goto LAB_00895d75;
      }
      if (bVar1 == 0) break;
      bVar1 = param_1[1];
      bVar4 = bVar1 < pbVar3[1];
      if (bVar1 != pbVar3[1]) goto LAB_00895d70;
      param_1 = param_1 + 2;
      pbVar3 = pbVar3 + 2;
    } while (bVar1 != 0);
    in_EAX = 0;
LAB_00895d75: ;
    if (in_EAX == 0) {
      uVar2 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00895d90 @ 0x00895d90 (SporeApp(V2).c:720985)
uint FUN_00895d90(void *this, float *param_1)
{
  uint uVar1;
  undefined4 uVar2;
  double dVar3;
  
  uVar1 = *(uint *)((int)this + 0x24);
  if ((uVar1 != 6) && (uVar1 != 4)) {
    return uVar1 & 0xffffff00;
  }
  dVar3 = strtod(*(char **)((int)this + 0x10),(char **)0x0);
  *param_1 = (float)dVar3;
  uVar2 = FUN_00895810(this);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00895dd0 @ 0x00895dd0 (SporeApp(V2).c:721004)
undefined4 FUN_00895dd0(void *this, ulong *param_1)
{
  uint uVar1;
  ulong uVar2;
  undefined4 uVar3;
  
  uVar1 = *(uint *)((int)this + 0x24);
  if (uVar1 == 4) {
    uVar2 = strtoul(*(char **)((int)this + 0x10),(char **)0x0,10);
    *param_1 = uVar2;
    uVar3 = FUN_00895810(this);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  if (uVar1 == 5) {
    uVar2 = strtoul(*(char **)((int)this + 0x10),(char **)0x0,0x10);
    *param_1 = uVar2;
    uVar3 = FUN_00895810(this);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_00895e30 @ 0x00895e30 (SporeApp(V2).c:721029) [frame]
undefined4 FUN_00895e30(void *this, ulong *param_1)
{
  GHIDRA_FRAME(0x10);
  int *this_00;
  char cVar1;
  ulong uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  double dVar9;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  this_00 = (int *)((int)this + 0x10);
  if (*(int *)((int)this + 0x24) != 8) {
    uVar6 = FUN_00895d40(this,&DAT_013f213c);
    if ((char)uVar6 != '\0') {
      uVar3 = FUN_00895d00(this,0xc);
      if ((char)uVar3 != '\0') {
        iVar7 = 0;
        do {
          if ((*(int *)((int)this + 0x24) == 6) || (*(int *)((int)this + 0x24) == 4)) {
            dVar9 = strtod((char *)*this_00,(char **)0x0);
            fVar8 = (float)dVar9;
            FUN_00895810(this);
            if (*(int *)((int)this + 0x24) == 0x12) {
              iVar4 = *(int *)((int)this + 0x34);
              *(int *)((int)this + 0x34) = *this_00;
              *this_00 = iVar4;
              uVar3 = *(undefined4 *)((int)this + 0x38);
              *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
              *(undefined4 *)((int)this + 0x14) = uVar3;
              uVar3 = *(undefined4 *)((int)this + 0x3c);
              *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
              *(undefined4 *)((int)this + 0x18) = uVar3;
              FUN_00895810(this);
              fVar8 = fVar8 * 2.55;
            }
            local_c[iVar7] = fVar8;
            iVar7 = iVar7 + 1;
            if (*(int *)((int)this + 0x24) != 0x10) break;
            iVar4 = *(int *)((int)this + 0x34);
            *(int *)((int)this + 0x34) = *this_00;
            *this_00 = iVar4;
            uVar3 = *(undefined4 *)((int)this + 0x38);
            *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
            *(undefined4 *)((int)this + 0x14) = uVar3;
            uVar3 = *(undefined4 *)((int)this + 0x3c);
            *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
            *(undefined4 *)((int)this + 0x18) = uVar3;
            FUN_00895810(this);
          }
        } while (iVar7 < 3);
        if ((iVar7 == 3) && (uVar3 = FUN_00895d00(this,0xd), (char)uVar3 != '\0')) {
          if (0.0 <= local_c[0]) {
            if (255.0 < local_c[0]) {
              local_c[0] = 255.0;
            }
          }
          else {
            local_c[0] = 0.0;
          }
          if (0.0 <= local_c[1]) {
            if (255.0 < local_c[1]) {
              local_c[1] = 255.0;
            }
          }
          else {
            local_c[1] = 0.0;
          }
          fVar8 = 0.0;
          if ((0.0 <= local_c[2]) && (fVar8 = local_c[2], 255.0 < local_c[2])) {
            fVar8 = 255.0;
          }
          uVar2 = FUN_008f2ce0(0xff,(char)(int)local_c[0],(char)(int)local_c[1],(char)(int)fVar8);
          *param_1 = uVar2;
          return CONCAT31((int3)(uVar2 >> 8),1);
        }
      }
      uVar6 = EA_Text_TextStyleReader_Warn(this,0x2600004);
    }
    return uVar6 & 0xffffff00;
  }
  if ((DAT_01667a3c & 1) == 0) {
    DAT_01667a3c = DAT_01667a3c | 1;
  }
  if ((DAT_01667a3c & 2) == 0) {
    DAT_01667a3c = DAT_01667a3c | 2;
  }
  if ((undefined1 *)*this_00 != *(undefined1 **)((int)this + 0x14)) {
    *(undefined1 *)*this_00 = 0;
    *(int *)((int)this + 0x14) = *this_00;
  }
  iVar7 = 0;
  do {
    if (*(char **)((int)this + 4) <= *(char **)this) break;
    cVar1 = **(char **)this;
    iVar4 = (int)cVar1;
    if (((9 < iVar4 - 0x30U) && (5 < iVar4 - 0x61U)) && (5 < iVar4 - 0x41U)) break;
    FUN_005306c0(this_00,cVar1);
    *(int *)this = *(int *)this + 1;
    iVar7 = iVar7 + 1;
  } while (iVar7 < 8);
  uVar2 = strtoul((char *)*this_00,(char **)0x0,0x10);
  iVar7 = *(int *)((int)this + 0x14) - *this_00;
  if (iVar7 != 8) {
    if (iVar7 == 6) {
      *param_1 = uVar2 | 0xff000000;
      uVar3 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    if (iVar7 == 4) {
      uVar5 = (((uVar2 & 0xf000) << 4 | uVar2 & 0xf00) << 4 | uVar2 & 0xf0) << 4 | uVar2 & 0xf;
      uVar6 = uVar5;
    }
    else {
      if (iVar7 != 3) {
        EA_Text_TextStyleReader_Warn(this,0x2600004);
        uVar6 = FUN_00895810(this);
        return uVar6 & 0xffffff00;
      }
      uVar6 = ((uVar2 & 0xf00) << 4 | uVar2 & 0xf0) << 4 | uVar2 & 0xf;
      uVar5 = uVar6 | 0xfff00000;
    }
    uVar2 = uVar5 << 4 | uVar6;
  }
  *param_1 = uVar2;
  uVar3 = FUN_00895810(this);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef local_c

// FUN_00896120 @ 0x00896120 (SporeApp(V2).c:721164) [code_label]
bool FUN_00896120(void *this, LPWSTR param_1)
{
  extern uint LAB_008961db();
  undefined4 uVar1;
  LPWSTR pWVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  pWVar2 = param_1;
  do {
    if (*(int *)((int)this + 0x24) == 3) {
      uVar1 = *(undefined4 *)((int)this + 0x34);
      *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
      *(undefined4 *)((int)this + 0x10) = uVar1;
      uVar1 = *(undefined4 *)((int)this + 0x38);
      *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
      *(undefined4 *)((int)this + 0x14) = uVar1;
      uVar1 = *(undefined4 *)((int)this + 0x3c);
      *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
    }
    else {
      if (*(int *)((int)this + 0x24) != 7) {
LAB_008961db: ;
        if (uVar4 < 8) {
          iVar3 = 8 - uVar4;
          pWVar2 = param_1 + uVar4 * 0x20;
          uVar4 = uVar4 + iVar3;
          do {
            *pWVar2 = L'\0';
            pWVar2 = pWVar2 + 0x20;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
        return uVar4 != 0;
      }
      uVar1 = *(undefined4 *)((int)this + 0x34);
      *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
      *(undefined4 *)((int)this + 0x10) = uVar1;
      uVar1 = *(undefined4 *)((int)this + 0x38);
      *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
      *(undefined4 *)((int)this + 0x14) = uVar1;
      uVar1 = *(undefined4 *)((int)this + 0x3c);
      *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
    }
    *(undefined4 *)((int)this + 0x18) = uVar1;
    FUN_00895810(this);
    if (uVar4 < 8) {
      StrncpyUTF8ToUTF16(pWVar2,0x20,*(LPCWSTR *)((int)this + 0x34),0xffffffff);
      uVar4 = uVar4 + 1;
      pWVar2 = pWVar2 + 0x20;
    }
    if (*(int *)((int)this + 0x24) != 0x10) goto LAB_008961db;
    uVar1 = *(undefined4 *)((int)this + 0x34);
    *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
    *(undefined4 *)((int)this + 0x10) = uVar1;
    uVar1 = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
    *(undefined4 *)((int)this + 0x14) = uVar1;
    uVar1 = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
    *(undefined4 *)((int)this + 0x18) = uVar1;
    FUN_00895810(this);
  } while( true );
}

// FUN_008962d0 @ 0x008962d0 (SporeApp(V2).c:721264) [frame, regvars]
undefined4 FUN_008962d0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x24) == 3) {
    local_c = *(undefined4 *)((int)this + 0x10);
    FUN_00895250(&local_8,param_1,param_1 + 0xc,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00896330 @ 0x00896330 (SporeApp(V2).c:721288) [frame, regvars]
undefined4 FUN_00896330(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x24) == 3) {
    local_c = *(undefined4 *)((int)this + 0x10);
    FUN_00895250(&local_8,param_1,param_1 + 0xe,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00896390 @ 0x00896390 (SporeApp(V2).c:721312) [frame, regvars]
undefined4 FUN_00896390(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x24) == 3) {
    local_c = *(undefined4 *)((int)this + 0x10);
    FUN_00895250(&local_8,param_1,param_1 + 0x36,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008963f0 @ 0x008963f0 (SporeApp(V2).c:721336) [frame, regvars]
undefined4 FUN_008963f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x24) == 3) {
    local_c = *(undefined4 *)((int)this + 0x10);
    FUN_00895250(&local_8,param_1,param_1 + 8,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00896450 @ 0x00896450 (SporeApp(V2).c:721360) [frame, regvars]
undefined4 FUN_00896450(void *this, undefined4 *param_1, undefined2 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x24) == 3) {
    local_c = *(undefined4 *)((int)this + 0x10);
    FUN_00895250(&local_8,param_1,param_1 + 8,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined2 *)(local_8 + 4);
      uVar1 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008964b0 @ 0x008964b0 (SporeApp(V2).c:721384) [frame, regvars]
undefined4 FUN_008964b0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x24) == 3) {
    local_c = *(undefined4 *)((int)this + 0x10);
    FUN_00895250(&local_8,param_1,param_1 + 6,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00896510 @ 0x00896510 (SporeApp(V2).c:721408) [frame, regvars]
undefined4 FUN_00896510(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x24) == 3) {
    local_c = *(undefined4 *)((int)this + 0x10);
    FUN_00895250(&local_8,param_1,param_1 + 0xc,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00896570 @ 0x00896570 (SporeApp(V2).c:721432) [frame, regvars]
undefined4 FUN_00896570(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x24) == 3) {
    local_c = *(undefined4 *)((int)this + 0x10);
    FUN_00895250(&local_8,param_1,param_1 + 8,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008965d0 @ 0x008965d0 (SporeApp(V2).c:721456) [frame, regvars]
undefined4 FUN_008965d0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x24) == 3) {
    local_c = *(undefined4 *)((int)this + 0x10);
    FUN_00895250(&local_8,param_1,param_1 + 0xe,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00896630 @ 0x00896630 (SporeApp(V2).c:721480) [frame, regvars]
undefined4 FUN_00896630(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x24) == 3) {
    local_c = *(undefined4 *)((int)this + 0x10);
    FUN_00895250(&local_8,param_1,param_1 + 10,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00896690 @ 0x00896690 (SporeApp(V2).c:721504) [frame, regvars]
undefined4 FUN_00896690(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x24) == 3) {
    local_c = *(undefined4 *)((int)this + 0x10);
    FUN_00895250(&local_8,param_1,param_1 + 4,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008966f0 @ 0x008966f0 (SporeApp(V2).c:721528)
undefined4 FUN_008966f0(void *this, float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float *pfVar1;
  undefined4 uVar2;
  uint3 uVar3;
  double dVar4;
  
  if ((*(int *)((int)this + 0x24) != 6) && (*(int *)((int)this + 0x24) != 4)) {
    uVar2 = FUN_00895d40(this,(byte *)"normal");
    uVar3 = (uint3)((uint)uVar2 >> 8);
    if ((char)uVar2 != '\0') {
      *param_1 = param_2;
      return CONCAT31(uVar3,1);
    }
    return (uint)uVar3 << 8;
  }
  dVar4 = strtod(*(char **)((int)this + 0x10),(char **)0x0);
  pfVar1 = param_1;
  *param_1 = (float)dVar4;
  FUN_00895810(this);
  uVar2 = FUN_008962d0(this,&PTR_DAT_01549808,&param_1);
  if ((char)uVar2 != '\0') {
    *pfVar1 = *pfVar1 * ghidra_p2f((void *)(param_1));
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00896770 @ 0x00896770 (SporeApp(V2).c:721558)
undefined4 FUN_00896770(void *this, int param_1)
{
  undefined4 uVar1;
  uint3 uVar2;
  float *pfVar3;
  
  pfVar3 = (float *)(param_1 + 0x200);
  uVar1 = FUN_008966f0(this,pfVar3,12.0);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_00896330(this,&PTR_s_large_015497d0,pfVar3);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_00895d40(this,(byte *)"larger");
      if ((char)uVar1 == '\0') {
        uVar1 = FUN_00895d40(this,(byte *)GIMG(0x142ef1c));
        uVar2 = (uint3)((uint)uVar1 >> 8);
        if ((char)uVar1 != '\0') {
          *pfVar3 = *pfVar3 * 0.86956525;
          return CONCAT31(uVar2,1);
        }
        return (uint)uVar2 << 8;
      }
      *pfVar3 = *pfVar3 * 1.15;
    }
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00896800 @ 0x00896800 (SporeApp(V2).c:721588) [code_label]
undefined4 FUN_00896800(void *this, int param_1)
{
  extern uint LAB_00896831();
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *pbVar6;
  bool bVar7;
  double dVar8;
  
  if (*(int *)((int)this + 0x24) == 3) {
    pbVar6 = *(byte **)((int)this + 0x10);
    pbVar2 = &DAT_01411ba8;
    do {
      bVar1 = *pbVar2;
      bVar7 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_00896831: ;
        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_00896836;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar7 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_00896831;
      pbVar2 = pbVar2 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_00896836: ;
    if (iVar3 == 0) {
      uVar4 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  uVar5 = FUN_00896630(this,&PTR_s_depressed_015496f0,(uint *)(param_1 + 0x218));
  if (((char)uVar5 != '\0') && ((uVar5 = *(uint *)((int)this + 0x24), uVar5 == 6 || (uVar5 == 4))))
  {
    dVar8 = strtod(*(char **)((int)this + 0x10),(char **)0x0);
    *(float *)(param_1 + 0x21c) = (float)dVar8;
    FUN_00895810(this);
    uVar5 = FUN_00895d90(this,(float *)(param_1 + 0x220));
    if ((char)uVar5 != '\0') {
      uVar5 = FUN_00895e30(this,(ulong *)(param_1 + 0x22c));
      if ((char)uVar5 != '\0') {
        uVar5 = FUN_00895e30(this,(ulong *)(param_1 + 0x230));
        if ((char)uVar5 != '\0') {
          uVar5 = *(uint *)(param_1 + 0x218);
          if ((uVar5 == 3) || (uVar5 == 4)) {
            uVar5 = FUN_00895e30(this,(ulong *)(param_1 + 0x234));
            if ((char)uVar5 == '\0') return uVar5 & 0xffffff00;
          }
          return CONCAT31((int3)(uVar5 >> 8),1);
        }
      }
    }
  }
  return uVar5 & 0xffffff00;
}

// FUN_00896900 @ 0x00896900 (SporeApp(V2).c:721653) [frame, regvars]
#undef PTR_s_background_color_01549518
#undef PTR_s_line_through_01549648
#define PTR_s_background_color_01549518 (*(undefined4 *)GIMG(0x1549518))
#define PTR_s_line_through_01549648 (*(undefined4 *)GIMG(0x1549648))
uint FUN_00896900(void *this, LPWSTR param_1)
{
  GHIDRA_FRAME(0x8);
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined3 extraout_var;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  uVar3 = FUN_00896390(this,&PTR_s_background_color_01549518,&local_4);
  if ((char)uVar3 == '\0') {
    uVar4 = EA_Text_TextStyleReader_Warn(this,0x2600008);
    return uVar4 & 0xffffff00;
  }
  if (*(int *)((int)this + 0x24) != 10) {
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  uVar3 = *(undefined4 *)((int)this + 0x34);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
  *(undefined4 *)((int)this + 0x10) = uVar3;
  uVar3 = *(undefined4 *)((int)this + 0x38);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
  *(undefined4 *)((int)this + 0x14) = uVar3;
  uVar3 = *(undefined4 *)((int)this + 0x3c);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
  *(undefined4 *)((int)this + 0x18) = uVar3;
  FUN_00895810(this);
  switch((int)(local_4)) {
  case 0x0: ;
    uVar4 = FUN_00895e30(this,(ulong *)(param_1 + 0x114));
    return uVar4;
  case 0x1: ;
    uVar4 = FUN_00895e30(this,(ulong *)(param_1 + 0x112));
    return uVar4;
  case 0x2: ;
    uVar4 = FUN_00896630(this,&PTR_s_context_01549798,(undefined4 *)(param_1 + 0x130));
    return uVar4;
  case 0x3: ;
    do {
      do {
        uVar3 = FUN_008964b0(this,&PTR_s_italic_015495f0,(undefined4 *)(param_1 + 0x102));
      } while ((char)uVar3 != '\0');
      uVar3 = FUN_00896690(this,&PTR_s_normal_01549628,(undefined4 *)(param_1 + 0x106));
    } while (((char)uVar3 != '\0') ||
            (uVar3 = FUN_008963f0(this,&PTR_DAT_01549608,(undefined4 *)(param_1 + 0x104)),
            (char)uVar3 != '\0'));
    uVar3 = FUN_00896770(this,(int)param_1);
    if (((char)uVar3 != '\0') && (bVar1 = FUN_00896120(this,param_1), bVar1)) {
      return 1;
    }
    break;
  case 0x4: ;
    uVar4 = FUN_00896800(this,(int)param_1);
    return uVar4;
  case 0x5: ;
    uVar4 = FUN_00896690(this,&PTR_s_after_01549788,(undefined4 *)(param_1 + 0x12e));
    return uVar4;
  case 0x6: ;
    uVar4 = FUN_00896630(this,&PTR_s_accent_01549760,(undefined4 *)(param_1 + 300));
    return uVar4;
  case 0x7: ;
    bVar1 = FUN_00896120(this,param_1);
    return CONCAT31(extraout_var,bVar1);
  case 0x8: ;
    uVar4 = FUN_00896690(this,&PTR_s_fixed_01549638,(undefined4 *)(param_1 + 0x108));
    return uVar4;
  case 0x9: ;
    uVar4 = FUN_00896770(this,(int)param_1);
    return uVar4;
  case 0xa: ;
    uVar4 = FUN_008964b0(this,&PTR_DAT_015496d8,(undefined4 *)(param_1 + 0x10a));
    return uVar4;
  case 0xb: ;
    uVar4 = FUN_008966f0(this,(float *)(param_1 + 0x134),1.0);
    return uVar4;
  case 0xc: ;
    uVar4 = FUN_008964b0(this,&PTR_s_italic_015495f0,(undefined4 *)(param_1 + 0x102));
    return uVar4;
  case 0xd: ;
    uVar4 = FUN_00896690(this,&PTR_s_normal_01549628,(undefined4 *)(param_1 + 0x106));
    return uVar4;
  case 0xe: ;
    uVar3 = FUN_00895d90(this,(float *)(param_1 + 0x104));
    if ((char)uVar3 != '\0') {
      return 1;
    }
    uVar3 = FUN_008963f0(this,&PTR_DAT_01549608,(undefined4 *)(param_1 + 0x104));
    if ((char)uVar3 != '\0') {
      return 1;
    }
    break;
  case 0xf: ;
    uVar4 = FUN_008966f0(this,(float *)(param_1 + 0x136),0.0);
    return uVar4;
  case 0x10: ;
    uVar4 = FUN_008966f0(this,(float *)(param_1 + 0x13a),0.0);
    return uVar4;
  case 0x11: ;
    uVar4 = FUN_00896690(this,&PTR_DAT_015497c0,(undefined4 *)(param_1 + 0x132));
    return uVar4;
  case 0x12: ;
    uVar4 = FUN_00896570(this,&PTR_s_center_01549680,(undefined4 *)(param_1 + 0x122));
    return uVar4;
  case 0x13: ;
    uVar3 = FUN_00896450(this,&PTR_s_line_through_01549648,(undefined2 *)&local_4);
    cVar2 = (char)uVar3;
    while (cVar2 != '\0') {
      if ((short)local_4 == 0) {
        param_1[0x11c] = L'\0';
        param_1[0x11d] = L'\0';
      }
      else {
        *(uint *)(param_1 + 0x11c) = *(uint *)(param_1 + 0x11c) | (uint)local_4 & 0xffff;
      }
      uVar3 = FUN_00896450(this,&PTR_s_line_through_01549648,(undefined2 *)&local_4);
      cVar2 = (char)uVar3;
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0x14: ;
    uVar4 = FUN_00896510(this,&PTR_s_distribute_01549718,(undefined4 *)(param_1 + 0x126));
    return uVar4;
  case 0x15: ;
    uVar4 = FUN_008964b0(this,&PTR_DAT_01549748,(undefined4 *)(param_1 + 0x12a));
    return uVar4;
  case 0x16: ;
    uVar4 = FUN_008964b0(this,&PTR_s_bottom_01549668,(undefined4 *)(param_1 + 0x124));
    return uVar4;
  case 0x17: ;
    uVar4 = FUN_008966f0(this,(float *)(param_1 + 0x138),0.0);
    return uVar4;
  case 0x18: ;
    uVar3 = FUN_008965d0(this,&PTR_s_emergency_015496a0,(undefined4 *)(param_1 + 0x128));
    return CONCAT31((int3)((uint)uVar3 >> 8),(char)uVar3 != '\0');
  default: ;
    local_4 = (void *)EA_Text_TextStyleReader_Warn(this,0x2600008);
  case 0x19: ;
    return (uint)local_4 & 0xffffff00;
  }
  return 0;
}
#undef local_4
#undef PTR_s_background_color_01549518
#undef PTR_s_line_through_01549648

// FUN_00896d60 @ 0x00896d60 (SporeApp(V2).c:721800) [ci_lift, code_label, frame, vcall_unknown_this]
#undef _DAT_01667a38
#define _DAT_01667a38 (*(undefined4 *)GIMG(0x1667a38))
uint FUN_00896d60_ghidra(void *this, char *param_1, uint param_2, ulong *param_3, LPWSTR param_4)
{
  GHIDRA_FRAME(0x2c8);
  extern uint LAB_00896fd2();
  extern uint LAB_00897044();
  extern uint LAB_00897103();
  extern uint LAB_0089711b();
  extern uint LAB_00897332();
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  ulong *puVar9;
  undefined1 *puVar10;
  int iVar11;
  WCHAR *pWVar12;
#define apcStack_2c8 GHIDRA_FARR(char *, [2], 0x2c8)
#define iStack_2c0 GHIDRA_FVAR(int, 0x2c0)
#define local_2b8 GHIDRA_FARR(undefined1 *, [5], 0x2b8)
#define auStack_2a4 GHIDRA_FARR(undefined1, [12], 0x2a4)
#define auStack_298 GHIDRA_FARR(undefined1, [32], 0x298)
#define local_278 GHIDRA_FARR(WCHAR, [256], 0x278)
#define local_78 GHIDRA_FARR(WCHAR, [60], 0x78)
  
  while (*(int *)((int)this + 0x24) == 9) {
    uVar5 = *(undefined4 *)((int)this + 0x34);
    *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
    *(undefined4 *)((int)this + 0x10) = uVar5;
    uVar5 = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
    *(undefined4 *)((int)this + 0x14) = uVar5;
    uVar5 = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
    *(undefined4 *)((int)this + 0x18) = uVar5;
    FUN_00895810(this);
    iVar11 = 0;
    pWVar12 = local_278;
    while (iVar2 = *(int *)((int)this + 0x24), iVar2 != 0xb) {
      if (iVar2 == 3) {
        uVar5 = *(undefined4 *)((int)this + 0x34);
        *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
        *(undefined4 *)((int)this + 0x10) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x38);
        *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
        *(undefined4 *)((int)this + 0x14) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x3c);
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
      }
      else {
        if (iVar2 != 7) {
          uVar4 = 0;
          if (*(code **)((int)this + 0x388) != (code *)0x0) {
            uVar4 = (**(code **)((int)this + 0x388))
                              (0x2600007,*(undefined4 *)((int)this + 0x28),
                               *(undefined4 *)((int)this + 0x38c));
          }
          *(undefined4 *)((int)this + 0x390) = 0x2600007;
          return uVar4 & 0xffffff00;
        }
        uVar5 = *(undefined4 *)((int)this + 0x34);
        *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
        *(undefined4 *)((int)this + 0x10) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x38);
        *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
        *(undefined4 *)((int)this + 0x14) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x3c);
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
      }
      *(undefined4 *)((int)this + 0x18) = uVar5;
      FUN_00895810(this);
      iVar2 = *(int *)((int)this + 0x38);
      iVar3 = *(int *)((int)this + 0x34);
      if ((pWVar12 + (iVar2 - iVar3) + 1 < local_78) && (iVar11 < 0x10)) {
        StrncpyUTF8ToUTF16(pWVar12,(int)local_78 - (int)pWVar12 >> 1,*(LPCWSTR *)((int)this + 0x34),
                     0xffffffff);
        local_2b8[iVar11] = (undefined1 *)pWVar12;
        iVar11 = iVar11 + 1;
        pWVar12 = pWVar12 + (iVar2 - iVar3) + 1;
      }
    }
    uVar5 = *(undefined4 *)((int)this + 0x34);
    *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
    *(undefined4 *)((int)this + 0x10) = uVar5;
    uVar5 = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
    *(undefined4 *)((int)this + 0x14) = uVar5;
    uVar5 = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
    *(undefined4 *)((int)this + 0x18) = uVar5;
    FUN_00895810(this);
    if (*(code **)((int)this + 0x380) != (code *)0x0) {
      (**(code **)((int)this + 0x380))(iVar11,local_2b8,*(undefined4 *)((int)this + 900));
    }
  }
  *param_1 = '\0';
  if (*(int *)((int)this + 0x24) == 3) {
    uVar5 = *(undefined4 *)((int)this + 0x34);
    *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
    *(undefined4 *)((int)this + 0x10) = uVar5;
    uVar5 = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
    *(undefined4 *)((int)this + 0x14) = uVar5;
    uVar5 = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
LAB_00896f3f: ;
    *(undefined4 *)((int)this + 0x18) = uVar5;
    FUN_00895810(this);
    Strlcpy8(param_1,*(char **)((int)this + 0x34),param_2);
    if (*(int *)((int)this + 0x24) != 0xc) goto LAB_00896fd2;
    uVar5 = *(undefined4 *)((int)this + 0x34);
    *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
    *(undefined4 *)((int)this + 0x10) = uVar5;
    uVar5 = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
    *(undefined4 *)((int)this + 0x14) = uVar5;
    uVar5 = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
    *(undefined4 *)((int)this + 0x18) = uVar5;
    FUN_00895810(this);
    uVar5 = FUN_00895dd0(this,param_3);
    if ((char)uVar5 == '\0') {
      uVar4 = FUN_00894ca0(this,0x2600005);
      return uVar4 & 0xffffff00;
    }
    uVar5 = FUN_00895d00(this,0xd);
    if ((char)uVar5 != '\0') goto LAB_00896fd2;
    uVar5 = 0x2600005;
  }
  else {
    if (*(int *)((int)this + 0x24) == 7) {
      uVar5 = *(undefined4 *)((int)this + 0x34);
      *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
      *(undefined4 *)((int)this + 0x10) = uVar5;
      uVar5 = *(undefined4 *)((int)this + 0x38);
      *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
      *(undefined4 *)((int)this + 0x14) = uVar5;
      uVar5 = *(undefined4 *)((int)this + 0x3c);
      *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
      goto LAB_00896f3f;
    }
LAB_00896fd2: ;
    if (*(int *)((int)this + 0x24) == 10) {
      uVar5 = *(undefined4 *)((int)this + 0x34);
      *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
      *(undefined4 *)((int)this + 0x10) = uVar5;
      uVar5 = *(undefined4 *)((int)this + 0x38);
      *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
      *(undefined4 *)((int)this + 0x14) = uVar5;
      uVar5 = *(undefined4 *)((int)this + 0x3c);
      *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
      *(undefined4 *)((int)this + 0x18) = uVar5;
      FUN_00895810(this);
      apcStack_2c8[0] = (char *)0x0;
      if (*(int *)((int)this + 0x24) == 3) {
        uVar5 = *(undefined4 *)((int)this + 0x34);
        *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
        *(undefined4 *)((int)this + 0x10) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x38);
        *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
        *(undefined4 *)((int)this + 0x14) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x3c);
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
        *(undefined4 *)((int)this + 0x18) = uVar5;
        FUN_00895810(this);
LAB_00897044: ;
        local_2b8[0] = auStack_2a4;
        local_2b8[2] = auStack_298;
        auStack_2a4[0] = 0;
        local_2b8[1] = local_2b8[0];
        local_2b8[4] = local_2b8[0];
        sym_1_append_0ca1c0(local_2b8,*(undefined1 **)((int)this + 0x34),
                     *(undefined1 **)((int)this + 0x34) +
                     (*(int *)((int)this + 0x38) - *(int *)((int)this + 0x34)));
        piVar6 = (int *)FUN_008953b0((void *)((int)this + 0x44),apcStack_2c8,local_2b8);
        iVar11 = *piVar6;
        if (((1 < (int)local_2b8[2] - (int)local_2b8[0]) && (local_2b8[0] != (undefined1 *)0x0)) &&
           (local_2b8[0] != local_2b8[4])) {
          FUN_00f47380((int)local_2b8[0]);
        }
        if (iVar11 != *(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x4c) * 4)) {
          pcVar8 = *(char **)(iVar11 + 0x20);
          goto LAB_008970e4;
        }
      }
      else {
        uVar5 = FUN_00895d00(this,7);
        if ((char)uVar5 != '\0') goto LAB_00897044;
        uVar5 = FUN_00895dd0(this,(ulong *)apcStack_2c8);
        pcVar8 = apcStack_2c8[0];
        if ((char)uVar5 == '\0') goto LAB_00897103;
LAB_008970e4: ;
        puVar7 = FUN_00894670(*(void **)((int)this + 0x20),pcVar8,(undefined4 *)param_4);
        if (puVar7 != (undefined4 *)0x0) goto LAB_0089711b;
      }
      uVar5 = 0x2600006;
    }
    else {
LAB_00897103: ;
      puVar7 = (undefined4 *)sym_0TextStyle(local_278);
      sym_4TextStyle(param_4,puVar7);
LAB_0089711b: ;
      if (*(int *)((int)this + 0x24) == 0xe) {
        uVar5 = *(undefined4 *)((int)this + 0x34);
        *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
        *(undefined4 *)((int)this + 0x10) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x38);
        *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
        *(undefined4 *)((int)this + 0x14) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x3c);
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
        *(undefined4 *)((int)this + 0x18) = uVar5;
        FUN_00895810(this);
        if (*(uint *)this < *(uint *)((int)this + 4)) {
          do {
            if (*(int *)((int)this + 0x24) == 0xf) {
              uVar5 = *(undefined4 *)((int)this + 0x34);
              *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
              *(undefined4 *)((int)this + 0x10) = uVar5;
              uVar5 = *(undefined4 *)((int)this + 0x38);
              *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
              *(undefined4 *)((int)this + 0x14) = uVar5;
              uVar5 = *(undefined4 *)((int)this + 0x3c);
              *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
              *(undefined4 *)((int)this + 0x18) = uVar5;
              FUN_00895810(this);
              pcVar8 = param_1;
              do {
                cVar1 = *pcVar8;
                pcVar8 = pcVar8 + 1;
              } while (cVar1 != '\0');
              puVar10 = (undefined1 *)0x0;
              if ((int)pcVar8 - (int)(param_1 + 1) != 0) {
                FUN_005e96a0(apcStack_2c8,param_1,(int)pcVar8 - (int)(param_1 + 1));
                pcVar8 = apcStack_2c8[0];
                FUN_00895370(local_2b8,apcStack_2c8[0]);
                puVar9 = (ulong *)FUN_00896210((void *)((int)this + 0x44),local_2b8);
                *puVar9 = *param_3;
                puVar10 = local_2b8[0];
                if (((1 < (int)local_2b8[2] - (int)local_2b8[0]) &&
                    (local_2b8[0] != (undefined1 *)0x0)) && (local_2b8[0] != local_2b8[4])) {
                  puVar10 = (undefined1 *)FUN_00f47380((int)local_2b8[0]);
                }
                if ((1 < iStack_2c0 - (int)pcVar8) && (pcVar8 != (char *)0x0)) {
                  puVar10 = (undefined1 *)FUN_00f47380((int)pcVar8);
                }
              }
              return CONCAT31((int3)((uint)puVar10 >> 8),1);
            }
            uVar4 = FUN_00896900(this,param_4);
            if ((char)uVar4 == '\0') {
              *(int *)((int)this + 0x394) = *(int *)((int)this + 0x394) + 1;
              if (*(code **)((int)this + 0x388) != (code *)0x0) {
                (**(code **)((int)this + 0x388))
                          (0x2600009,*(undefined4 *)((int)this + 0x28),
                           *(undefined4 *)((int)this + 0x38c));
              }
              *(undefined4 *)((int)this + 0x390) = 0x2600009;
              if ((_DAT_01667a38 & 1) == 0) {
                _DAT_01667a38 = _DAT_01667a38 | 1;
              }
              if (*(int *)((int)this + 0x24) != 0xb) {
                FUN_00895040(this);
                pcVar8 = *(char **)this;
                if ((pcVar8 < *(char **)((int)this + 4)) && (*pcVar8 == ';')) {
                  *(char **)this = pcVar8 + 1;
                }
              }
              FUN_00895810(this);
              *(int *)((int)this + 0x394) = *(int *)((int)this + 0x394) + 1;
              if (*(code **)((int)this + 0x388) != (code *)0x0) {
                (**(code **)((int)this + 0x388))
                          (0x2600009,*(undefined4 *)((int)this + 0x28),
                           *(undefined4 *)((int)this + 0x38c));
              }
              *(undefined4 *)((int)this + 0x390) = 0x2600009;
            }
            else if (*(int *)((int)this + 0x24) == 0xb) {
              uVar5 = *(undefined4 *)((int)this + 0x34);
              *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
              *(undefined4 *)((int)this + 0x10) = uVar5;
              uVar5 = *(undefined4 *)((int)this + 0x38);
              *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
              *(undefined4 *)((int)this + 0x14) = uVar5;
              uVar5 = *(undefined4 *)((int)this + 0x3c);
              *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
              *(undefined4 *)((int)this + 0x18) = uVar5;
              FUN_00895810(this);
            }
            else if (*(int *)((int)this + 0x24) != 0xf) {
              EA_Text_TextStyleReader_Warn(this,0x2600009);
              FUN_00895cc0(this);
            }
          } while (*(uint *)this < *(uint *)((int)this + 4));
        }
        uVar5 = 0x2600009;
      }
      else {
        uVar4 = 0;
        if (*(int *)((int)this + 0x24) == 0) goto LAB_00897332;
        uVar5 = 0x2600002;
      }
    }
  }
  uVar4 = FUN_00894ca0(this,uVar5);
LAB_00897332: ;
  return uVar4 & 0xffffff00;
}
#undef apcStack_2c8
#undef iStack_2c0
#undef local_2b8
#undef auStack_2a4
#undef auStack_298
#undef local_278
#undef local_78
#undef _DAT_01667a38

// FUN_00897350 @ 0x00897350 (SporeApp(V2).c:722109) [frame]
undefined4 FUN_00897350(uint *param_1)
{
  GHIDRA_FRAME(0x2c0);
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
#define local_2c0 GHIDRA_FVAR(undefined4 *, 0x2c0)
#define local_2bc GHIDRA_FVAR(undefined1 *, 0x2bc)
#define local_2b8 GHIDRA_FVAR(undefined1 *, 0x2b8)
#define local_2b4 GHIDRA_FVAR(undefined1 *, 0x2b4)
#define local_2ac GHIDRA_FVAR(undefined1 *, 0x2ac)
#define local_2a8 GHIDRA_FARR(undefined1, [12], 0x2a8)
#define local_29c GHIDRA_FARR(undefined1, [4], 0x29c)
#define local_298 GHIDRA_FARR(char, [32], 0x298)
#define local_278 GHIDRA_FARR(WCHAR, [316], 0x278)
  
  sym_0TextStyle(local_278);
  puVar7 = (undefined1 *)*param_1;
  local_2c0 = (undefined4 *)0xfffffffe;
  if (puVar7 < (undefined1 *)param_1[1]) {
    do {
      uVar2 = FUN_00896d60(param_1,local_298,0x20,(ulong *)&local_2c0,local_278);
      if ((char)uVar2 == '\0') {
        return uVar2 & 0xffffff00;
      }
      puVar3 = AddStyle((void *)param_1[8],local_2c0,(undefined4 *)local_278);
      pcVar4 = local_298;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      puVar7 = (undefined1 *)0x0;
      local_2c0 = puVar3;
      if (pcVar4 != local_298 + 1) {
        local_2bc = local_2a8;
        local_2b4 = local_29c;
        local_2a8[0] = 0;
        pcVar4 = local_298;
        do {
          pcVar5 = pcVar4;
          pcVar4 = pcVar5 + 1;
        } while (*pcVar5 != '\0');
        local_2b8 = local_2bc;
        local_2ac = local_2bc;
        sym_1_append_0ca1c0(&local_2bc,local_298,pcVar5);
        puVar6 = (undefined4 *)FUN_00896210(param_1 + 0x11,&local_2bc);
        *puVar6 = puVar3;
        puVar7 = local_2bc;
        if (((1 < (int)local_2b4 - (int)local_2bc) && (local_2bc != (undefined1 *)0x0)) &&
           (local_2bc != local_2ac)) {
          puVar7 = (undefined1 *)FUN_00f47380((int)local_2bc);
        }
      }
    } while (*param_1 < param_1[1]);
  }
  return CONCAT31((int3)((uint)puVar7 >> 8),1);
}
#undef local_2c0
#undef local_2bc
#undef local_2b8
#undef local_2b4
#undef local_2ac
#undef local_2a8
#undef local_29c
#undef local_298
#undef local_278
