/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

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
