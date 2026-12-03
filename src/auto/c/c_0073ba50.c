/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0073ba50 @ 0x0073ba50 (SporeApp(V2).c:491588)
uint FUN_0073ba50(void *this, undefined4 param_1)
{
  uint uVar1;
  int *piVar2;
  void *this_00;
  undefined4 uVar3;
  
  uVar1 = *(uint *)((int)this + 0xf0);
  piVar2 = *(int **)(uVar1 + 0x28);
  if (piVar2 == *(int **)(uVar1 + 0x2c)) {
    return uVar1 & 0xffffff00;
  }
  this_00 = (void *)piVar2[2];
  uVar3 = EA_XML_XmlReader_GetResultCode((int)this_00);
  FUN_00fccdd0(this_00,param_1);
  FUN_0073a900(piVar2,0);
  FUN_00fccdd0(this_00,uVar3);
  uVar3 = FUN_00796650((void *)0x0);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_0073ba63 @ 0x0073ba63 (SporeApp(V2).c:491612)
undefined4 FUN_0073ba63(void *this, undefined4 param_1)
{
  void *this_00;
  undefined4 uVar1;
  
  this_00 = *(void **)((int)this + 8);
  uVar1 = EA_XML_XmlReader_GetResultCode((int)this_00);
  FUN_00fccdd0(this_00,param_1);
  FUN_0073a900(this,0);
  FUN_00fccdd0(this_00,uVar1);
  uVar1 = FUN_00796650((void *)0x0);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_0073bab0 @ 0x0073bab0 (SporeApp(V2).c:491629) [vcall_this]
void FUN_0073bab0(void *this, float *param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)((int)this + 100) != *(int *)((int)this + 0x68)) {
    piVar1 = *(int **)((int)this + 0x40);
    for (piVar2 = *(int **)((int)this + 0x3c); piVar2 != piVar1; piVar2 = piVar2 + 3) {
      if (*piVar2 != 0) {
        (**(code **)(*(int *)(*piVar2 + 4) + 0xc))((void *)(*piVar2 + 4));
        FUN_006c1cd0(piVar2[2],(void *)*piVar2,param_1);
      }
    }
    piVar1 = *(int **)((int)this + 0x54);
    for (piVar2 = *(int **)((int)this + 0x50); piVar2 != piVar1; piVar2 = piVar2 + 3) {
      if (piVar2[2] != 0) {
        if (*piVar2 == 0) {
          FUN_007c5490(piVar2[2]);
        }
        else {
          (**(code **)(*(int *)(*piVar2 + 4) + 0xc))((void *)(*piVar2 + 4));
          *(int *)piVar2[2] = *piVar2;
          Update_62bd50((int *)piVar2[2]);
        }
      }
    }
  }
  return;
}

// FUN_0073bb40 @ 0x0073bb40 (SporeApp(V2).c:491662) [frame]
#undef DAT_016f6ee0
#define DAT_016f6ee0 (*(byte * *)GIMG(0x16f6ee0))
void FUN_0073bb40(void *this, int param_1)
{
  GHIDRA_FRAME(0x40);
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  void **ppvVar9;
  bool bVar10;
  void ***pppvVar11;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(void **, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FARR(undefined4, [5], 0x30)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  iVar5 = *(int *)((int)this + 0x18);
  iVar2 = *(int *)((int)this + 0x14);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)((int)this + 0xc);
  iVar5 = iVar5 - iVar2 >> 3;
  if (*(int *)((int)this + 0xc) == 0) {
    bVar10 = *(int *)((int)this + 100) == *(int *)((int)this + 0x68);
  }
  else {
    bVar10 = *(int *)((int)this + 0x10) == 0;
  }
  *(bool *)(param_1 + 0x48) = bVar10;
  pcVar1 = *(char **)((int)this + 0x14);
  if ((((pcVar1 != *(char **)((int)this + 0x18)) && (*pcVar1 == -1)) && ('\0' < pcVar1[1])) &&
     (*(int *)((int)this + 0x10) == 0)) {
    *(undefined1 *)(param_1 + 0x48) = 1;
  }
  if (*(char *)(param_1 + 0x48) != '\0') {
    return;
  }
  if ((1 < (uint)(*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 3)) &&
     (iVar2 = (int)*(char *)(*(int *)((int)this + 0x18) + -7) +
              (int)*(short *)(*(int *)((int)this + 0x18) + -6), *(int *)(param_1 + 0x4c) < iVar2)) {
    *(int *)(param_1 + 0x4c) = iVar2;
  }
  if (0xff < *(int *)(param_1 + 0x4c)) {
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)((int)this + 0xc);
  }
  if ((*(int *)((int)this + 0xc) != 0) && (*(int *)(param_1 + 0x4c) <= *(int *)((int)this + 0xc))) {
    return;
  }
  bVar10 = false;
  local_3c = 0;
  if (0 < iVar5) {
    do {
      pcVar1 = (char *)(*(int *)((int)this + 0x14) + local_3c * 8);
      if (*pcVar1 == -1) {
        if ('\0' < pcVar1[1]) {
          iVar7 = (int)*(short *)(pcVar1 + 2);
          iVar2 = *(int *)((int)this + 0xc);
          iVar3 = pcVar1[1] + iVar7;
          if (iVar2 < iVar3) {
            if (iVar7 < iVar2) {
              iVar7 = iVar2;
            }
            iVar3 = iVar3 - iVar7;
            memset(local_30,0,0x30);
            local_8 = 0x3f800000;
            local_1c = 0x3f800000;
            local_30[0] = 0x3f800000;
            if (iVar3 != 0) {
              puVar8 = local_30;
              ppvVar9 = &_Dst_0162b870 + iVar7 * 0xc;
              for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
                *ppvVar9 = (void *)*puVar8;
                puVar8 = puVar8 + 1;
                ppvVar9 = ppvVar9 + 1;
              }
              ppvVar9 = &_Dst_0162b870 + iVar7 * 0xc;
              puVar8 = (undefined4 *)(&DAT_0162b8a0 + iVar7 * 0x30);
              for (uVar4 = iVar3 * 0x30 - 0x30U >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar8 = *ppvVar9;
                ppvVar9 = ppvVar9 + 1;
                puVar8 = puVar8 + 1;
              }
            }
          }
        }
      }
      else {
        piVar6 = (int *)(*pcVar1 * 0xc4 + *(int *)((int)this + 0x28));
        if (*(int *)(param_1 + 0x4c) == 0) {
          pppvVar11 = (void ***)0x0;
        }
        else {
          local_34 = (int)pcVar1[1];
          local_38 = &_Dst_0162b870 + *(short *)(pcVar1 + 2) * 0xc;
          pppvVar11 = &local_38;
        }
        FUN_0073a900(piVar6,(int)pppvVar11);
        iVar2 = *piVar6;
        if ((iVar2 != 0) && (3 < (byte)((uint)*(undefined4 *)(iVar2 + 0xc) >> 8))) {
          bVar10 = true;
        }
      }
      local_3c = local_3c + 1;
    } while (local_3c < iVar5);
    if (((bVar10) && (DAT_016f6ee0 != (byte *)0x0)) && ((*DAT_016f6ee0 & 1) != 0)) {
      iVar5 = 8;
      goto LAB_0073bd1c;
    }
  }
  iVar5 = 0;
LAB_0073bd1c: ;
  FUN_00777ae0(0x207,iVar5,'\0');
  if (*(int *)((int)this + 0xc) != 0) {
    memcpy(&_Dst_0162b870,*(void **)((int)this + 0x10),*(int *)((int)this + 0xc) * 0x30);
  }
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_1c
#undef local_8
#undef DAT_016f6ee0
#define DAT_016f6ee0 (*(uint * *)GIMG(0x16f6ee0))

// FUN_0073bd60 @ 0x0073bd60 (SporeApp(V2).c:491785)
void FUN_0073bd60(void *this, void *param_1, undefined *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  piVar1 = *(int **)((int)this + 0x48);
  for (piVar3 = *(int **)((int)this + 0x44); piVar3 != piVar1; piVar3 = piVar3 + 1) {
    if (*piVar3 != 0) {
      FUN_007140e0(*piVar3,param_1,param_2);
    }
  }
  puVar2 = *(undefined4 **)((int)this + 0x34);
  for (puVar4 = *(undefined4 **)((int)this + 0x30); puVar4 != puVar2; puVar4 = puVar4 + 1) {
    FUN_00713e20(*puVar4,param_1,param_2);
  }
  return;
}

// FUN_0073bdc0 @ 0x0073bdc0 (SporeApp(V2).c:491808) [vcall_this]
void FUN_0073bdc0(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  return;
}

// FUN_0073bdf0 @ 0x0073bdf0 (SporeApp(V2).c:491825)
uint FUN_0073bdf0(void *this, undefined4 *param_1, int param_2, uint param_3, int param_4, int param_5)
{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  
  if (((int)param_3 < 0) || (*(int *)((int)this + 0x14) <= (int)param_3)) {
    return param_3 & 0xffffff00;
  }
  uVar3 = param_3 + *(int *)((int)this + 0x10);
  piVar4 = *(int **)this;
  iVar5 = *(int *)((int)this + 8) * 0x8c + piVar4[7];
  iVar6 = 0;
  iVar7 = *(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x14) >> 2;
  if (0 < iVar7) {
    piVar1 = piVar4 + 2;
    psVar8 = *(short **)(iVar5 + 0x14);
    do {
      piVar4 = (int *)(*psVar8 * 0x20 + *piVar1);
      if ((((param_4 == 0) || (*piVar4 == param_4)) && ((param_5 == -1 || (piVar4[1] == param_5))))
         && (piVar4[2] == param_2)) {
        iVar7 = *psVar8 * 0x20 + 0x10 + *piVar1;
        if (*(int *)(iVar5 + 4) != 0) {
          uVar3 = *(uint *)(*(ushort *)(iVar5 + 10) * uVar3 + *(int *)(iVar5 + 4)) &
                  *(uint *)(&DAT_0140d5ac + (uint)*(ushort *)(iVar5 + 8) * 4);
        }
        if (*(int *)(iVar5 + 0x44) != *(int *)(iVar5 + 0x48)) {
          iVar5 = *(short *)(*(int *)(iVar5 + 0x14) + 2 + iVar6 * 4) * 0x10 + *(int *)(iVar5 + 0x44)
          ;
          if (*(int *)(iVar5 + 4) != 0) {
            uVar3 = *(uint *)(*(ushort *)(iVar5 + 10) * uVar3 + *(int *)(iVar5 + 4)) &
                    *(uint *)(&DAT_0140d5ac + (uint)*(ushort *)(iVar5 + 8) * 4);
          }
        }
        uVar2 = *(undefined4 *)(*(ushort *)(iVar7 + 10) * uVar3 + *(int *)(iVar7 + 4));
        *param_1 = uVar2;
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      iVar6 = iVar6 + 1;
      psVar8 = psVar8 + 2;
    } while (iVar6 < iVar7);
  }
  return (uint)piVar4 & 0xffffff00;
}

// FUN_0073bf20 @ 0x0073bf20 (SporeApp(V2).c:491879)
uint FUN_0073bf20(void *this, undefined4 *param_1, int param_2, int param_3, int param_4, int param_5)
{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  
  if ((param_3 < 0) || (*(int *)((int)this + 0x14) <= param_3)) {
    return param_3 & 0xffffff00;
  }
  uVar2 = param_3 + *(int *)((int)this + 0x10);
  piVar3 = *(int **)this;
  iVar4 = *(int *)((int)this + 8) * 0x8c + piVar3[7];
  iVar5 = 0;
  iVar6 = *(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x14) >> 2;
  if (0 < iVar6) {
    piVar1 = piVar3 + 2;
    psVar7 = *(short **)(iVar4 + 0x14);
    do {
      piVar3 = (int *)(*psVar7 * 0x20 + *piVar1);
      if ((((param_4 == 0) || (*piVar3 == param_4)) && ((param_5 == -1 || (piVar3[1] == param_5))))
         && (piVar3[2] == param_2)) {
        iVar6 = *psVar7 * 0x20 + 0x10 + *piVar1;
        if (*(int *)(iVar4 + 4) != 0) {
          uVar2 = *(uint *)(*(ushort *)(iVar4 + 10) * uVar2 + *(int *)(iVar4 + 4)) &
                  *(uint *)(&DAT_0140d5ac + (uint)*(ushort *)(iVar4 + 8) * 4);
        }
        if (*(int *)(iVar4 + 0x44) != *(int *)(iVar4 + 0x48)) {
          iVar4 = *(short *)(*(int *)(iVar4 + 0x14) + 2 + iVar5 * 4) * 0x10 + *(int *)(iVar4 + 0x44)
          ;
          if (*(int *)(iVar4 + 4) != 0) {
            uVar2 = *(uint *)(*(ushort *)(iVar4 + 10) * uVar2 + *(int *)(iVar4 + 4)) &
                    *(uint *)(&DAT_0140d5ac + (uint)*(ushort *)(iVar4 + 8) * 4);
          }
        }
        *param_1 = *(undefined4 *)(*(ushort *)(iVar6 + 10) * uVar2 + *(int *)(iVar6 + 4));
        return CONCAT31((int3)((uint)param_1 >> 8),1);
      }
      iVar5 = iVar5 + 1;
      psVar7 = psVar7 + 2;
    } while (iVar5 < iVar6);
  }
  return (uint)piVar3 & 0xffffff00;
}

// FUN_0073c040 @ 0x0073c040 (SporeApp(V2).c:491931)
uint FUN_0073c040(void *this, undefined4 *param_1, int param_2, uint param_3, int param_4, int param_5)
{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  
  if (((int)param_3 < 0) || (*(int *)((int)this + 0x14) <= (int)param_3)) {
    return param_3 & 0xffffff00;
  }
  uVar3 = param_3 + *(int *)((int)this + 0x10);
  piVar4 = *(int **)this;
  iVar6 = *(int *)((int)this + 8) * 0x8c + piVar4[7];
  iVar7 = 0;
  iVar8 = *(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x14) >> 2;
  if (0 < iVar8) {
    piVar1 = piVar4 + 2;
    psVar9 = *(short **)(iVar6 + 0x14);
    do {
      piVar4 = (int *)(*psVar9 * 0x20 + *piVar1);
      if ((((param_4 == 0) || (*piVar4 == param_4)) && ((param_5 == -1 || (piVar4[1] == param_5))))
         && (piVar4[2] == param_2)) {
        iVar8 = *psVar9 * 0x20 + 0x10 + *piVar1;
        if (*(int *)(iVar6 + 4) != 0) {
          uVar3 = *(uint *)(*(ushort *)(iVar6 + 10) * uVar3 + *(int *)(iVar6 + 4)) &
                  *(uint *)(&DAT_0140d5ac + (uint)*(ushort *)(iVar6 + 8) * 4);
        }
        if (*(int *)(iVar6 + 0x44) != *(int *)(iVar6 + 0x48)) {
          iVar6 = *(short *)(*(int *)(iVar6 + 0x14) + 2 + iVar7 * 4) * 0x10 + *(int *)(iVar6 + 0x44)
          ;
          if (*(int *)(iVar6 + 4) != 0) {
            uVar3 = *(uint *)(*(ushort *)(iVar6 + 10) * uVar3 + *(int *)(iVar6 + 4)) &
                    *(uint *)(&DAT_0140d5ac + (uint)*(ushort *)(iVar6 + 8) * 4);
          }
        }
        puVar5 = (undefined4 *)(*(ushort *)(iVar8 + 10) * uVar3 + *(int *)(iVar8 + 4));
        *param_1 = *puVar5;
        param_1[1] = puVar5[1];
        param_1[2] = puVar5[2];
        uVar2 = puVar5[3];
        param_1[3] = uVar2;
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      iVar7 = iVar7 + 1;
      psVar9 = psVar9 + 2;
    } while (iVar7 < iVar8);
  }
  return (uint)piVar4 & 0xffffff00;
}

// FUN_0073c170 @ 0x0073c170 (SporeApp(V2).c:491990)
uint FUN_0073c170(void *this, undefined4 *param_1, int param_2, uint param_3, int param_4, int param_5)
{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  
  if (((int)param_3 < 0) || (*(int *)((int)this + 0x14) <= (int)param_3)) {
    return param_3 & 0xffffff00;
  }
  uVar2 = param_3 + *(int *)((int)this + 0x10);
  piVar3 = *(int **)this;
  iVar4 = *(int *)((int)this + 8) * 0x8c + piVar3[7];
  iVar5 = 0;
  iVar6 = *(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x14) >> 2;
  if (0 < iVar6) {
    piVar1 = piVar3 + 2;
    psVar7 = *(short **)(iVar4 + 0x14);
    do {
      piVar3 = (int *)(*psVar7 * 0x20 + *piVar1);
      if ((((param_4 == 0) || (*piVar3 == param_4)) && ((param_5 == -1 || (piVar3[1] == param_5))))
         && (piVar3[2] == param_2)) {
        iVar6 = *psVar7 * 0x20 + 0x10 + *piVar1;
        if (*(int *)(iVar4 + 4) != 0) {
          uVar2 = *(uint *)(*(ushort *)(iVar4 + 10) * uVar2 + *(int *)(iVar4 + 4)) &
                  *(uint *)(&DAT_0140d5ac + (uint)*(ushort *)(iVar4 + 8) * 4);
        }
        if (*(int *)(iVar4 + 0x44) != *(int *)(iVar4 + 0x48)) {
          iVar4 = *(short *)(*(int *)(iVar4 + 0x14) + 2 + iVar5 * 4) * 0x10 + *(int *)(iVar4 + 0x44)
          ;
          if (*(int *)(iVar4 + 4) != 0) {
            uVar2 = *(uint *)(*(ushort *)(iVar4 + 10) * uVar2 + *(int *)(iVar4 + 4)) &
                    *(uint *)(&DAT_0140d5ac + (uint)*(ushort *)(iVar4 + 8) * 4);
          }
        }
        iVar4 = *(int *)(iVar6 + 4);
        iVar5 = *(ushort *)(iVar6 + 10) * uVar2;
        *param_1 = *(undefined4 *)(iVar5 + iVar4);
        param_1[1] = *(undefined4 *)(iVar5 + 4 + iVar4);
        return CONCAT31((int3)((uint)iVar5 >> 8),1);
      }
      iVar5 = iVar5 + 1;
      psVar7 = psVar7 + 2;
    } while (iVar5 < iVar6);
  }
  return (uint)piVar3 & 0xffffff00;
}

// FUN_0073c290 @ 0x0073c290 (SporeApp(V2).c:492045)
uint FUN_0073c290(void *this, undefined4 *param_1, int param_2, uint param_3, int param_4, int param_5)
{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  
  if (((int)param_3 < 0) || (*(int *)((int)this + 0x14) <= (int)param_3)) {
    return param_3 & 0xffffff00;
  }
  uVar3 = param_3 + *(int *)((int)this + 0x10);
  piVar4 = *(int **)this;
  iVar6 = *(int *)((int)this + 8) * 0x8c + piVar4[7];
  iVar7 = 0;
  iVar8 = *(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x14) >> 2;
  if (0 < iVar8) {
    piVar1 = piVar4 + 2;
    psVar9 = *(short **)(iVar6 + 0x14);
    do {
      piVar4 = (int *)(*psVar9 * 0x20 + *piVar1);
      if ((((param_4 == 0) || (*piVar4 == param_4)) && ((param_5 == -1 || (piVar4[1] == param_5))))
         && (piVar4[2] == param_2)) {
        iVar8 = *psVar9 * 0x20 + 0x10 + *piVar1;
        if (*(int *)(iVar6 + 4) != 0) {
          uVar3 = *(uint *)(*(ushort *)(iVar6 + 10) * uVar3 + *(int *)(iVar6 + 4)) &
                  *(uint *)(&DAT_0140d5ac + (uint)*(ushort *)(iVar6 + 8) * 4);
        }
        if (*(int *)(iVar6 + 0x44) != *(int *)(iVar6 + 0x48)) {
          iVar6 = *(short *)(*(int *)(iVar6 + 0x14) + 2 + iVar7 * 4) * 0x10 + *(int *)(iVar6 + 0x44)
          ;
          if (*(int *)(iVar6 + 4) != 0) {
            uVar3 = *(uint *)(*(ushort *)(iVar6 + 10) * uVar3 + *(int *)(iVar6 + 4)) &
                    *(uint *)(&DAT_0140d5ac + (uint)*(ushort *)(iVar6 + 8) * 4);
          }
        }
        puVar5 = (undefined4 *)(*(ushort *)(iVar8 + 10) * uVar3 + *(int *)(iVar8 + 4));
        *param_1 = *puVar5;
        param_1[1] = puVar5[1];
        uVar2 = puVar5[2];
        param_1[2] = uVar2;
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      iVar7 = iVar7 + 1;
      psVar9 = psVar9 + 2;
    } while (iVar7 < iVar8);
  }
  return (uint)piVar4 & 0xffffff00;
}

// FUN_0073c3b0 @ 0x0073c3b0 (SporeApp(V2).c:492103) [vcall_this]
int FUN_0073c3b0(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    puVar1 = *(undefined4 **)(param_1 + 0xc);
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
    param_1 = param_1 + 0xc4;
    param_3 = param_3 + 0xc4;
  } while (param_1 != param_2);
  return param_3;
}

// do_move_start_e96430 @ 0x0073c410 (SporeApp(V2).c:492127) [ci_lift, unknown_ret]
undefined4 do_move_start_e96430_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      iVar1 = param_1[1];
      param_3[1] = iVar1;
      if (iVar1 != 0) {
        LOCK();
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        UNLOCK();
      }
    }
    param_3 = param_3 + 2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0073c450 @ 0x0073c450 (SporeApp(V2).c:492150) [vcall_this]
int FUN_0073c450(int param_1, int param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    puVar3 = *(undefined4 **)(param_1 + 4);
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)*puVar3)((void *)(puVar3), 1);
        }
      }
    }
    param_1 = param_1 + 8;
    param_3 = param_3 + 8;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0073c4b0 @ 0x0073c4b0 (SporeApp(V2).c:492185) [frame]
uint FUN_0073c4b0(void *param_1, uint param_2, uint *param_3, float *param_4)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  *param_4 = 0.0;
  param_4[1] = 0.0;
  param_4[2] = 0.0;
  param_4[3] = 0.0;
  local_14 = 1.0;
  uVar1 = FUN_0073bdf0(param_1,&local_18,10,param_2,10,-1);
  if ((char)uVar1 != '\0') {
    local_14 = 0.003921569;
    *param_4 = (float)(local_18 & 0xff);
    param_4[1] = (float)(local_18 >> 8 & 0xff);
    param_4[2] = (float)(local_18 >> 0x10 & 0xff);
    param_4[3] = (float)(local_18 >> 0x18);
    goto LAB_0073c62a;
  }
  uVar2 = FUN_0073bf20(param_1,&local_10,1,param_2,10,-1);
  fVar5 = local_10;
  if ((char)uVar2 == '\0') {
    uVar1 = FUN_0073c170(param_1,&local_10,2,param_2,10,-1);
    if ((char)uVar1 != '\0') {
      *param_4 = local_10;
      param_4[1] = local_c;
      goto LAB_0073c62a;
    }
    uVar1 = FUN_0073c290(param_1,&local_10,3,param_2,10,-1);
    if ((char)uVar1 != '\0') {
      *param_4 = local_10;
      param_4[1] = local_c;
      param_4[2] = local_8;
      goto LAB_0073c62a;
    }
    uVar1 = FUN_0073c040(param_1,&local_10,4,param_2,10,-1);
    if ((char)uVar1 != '\0') {
      *param_4 = local_10;
      param_4[1] = local_c;
      param_4[2] = local_8;
      param_4[3] = local_4;
      goto LAB_0073c62a;
    }
    fVar5 = 1.0;
  }
  *param_4 = fVar5;
LAB_0073c62a: ;
  *param_4 = *param_4 * local_14;
  param_4[1] = param_4[1] * local_14;
  param_4[2] = param_4[2] * local_14;
  param_4[3] = param_4[3] * local_14;
  uVar1 = FUN_0073bdf0(param_1,&local_14,8,param_2,9,-1);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_0073c170(param_1,&local_10,9,param_2,9,-1);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_0073bdf0(param_1,&local_18,7,param_2,9,-1);
      if ((char)uVar1 == '\0') {
        return uVar1 & 0xffffff00;
      }
      *param_3 = local_18 & 0xff;
      uVar1 = local_18 >> 0x18;
      uVar4 = local_18 >> 8 & 0xff;
      uVar3 = local_18 >> 0x10 & 0xff;
    }
    else {
      uVar4 = (uint)GHIDRA_PART(ushort, local_10, 2);
      uVar3 = (uint)(short)local_c;
      *param_3 = (int)(short)local_10;
      uVar1 = (uint)GHIDRA_PART(ushort, local_c, 2);
    }
    param_3[3] = uVar1;
    param_3[2] = uVar3;
  }
  else {
    uVar4 = (uint)GHIDRA_PART(ushort, local_14, 2);
    *param_3 = (int)(short)local_14;
  }
  param_3[1] = uVar4;
  *param_3 = (int)*param_3 / 3;
  param_3[1] = (int)param_3[1] / 3;
  uVar1 = param_3[3];
  param_3[2] = (int)param_3[2] / 3;
  param_3[3] = (int)uVar1 / 3;
  return CONCAT31((int3)((ulonglong)((longlong)(int)uVar1 * 0x55555556) >> 8),1);
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0073c760 @ 0x0073c760 (SporeApp(V2).c:492287)
undefined4 * FUN_0073c760(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0073a9e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0073c780 @ 0x0073c780 (SporeApp(V2).c:492299) [vcall_this]
uint FUN_0073c780(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  uint uVar11;
  
  uVar11 = (**(code **)(*(int *)this + 0xc))((void *)(this), param_1);
  if ((char)uVar11 != '\0') {
    iVar10 = *(int *)((int)this + 0xc);
    if ((*(byte *)(iVar10 + 0x70) & 2) != 0) {
      fVar1 = param_1[1];
      fVar2 = param_1[2];
      fVar3 = *param_1;
      fVar4 = *(float *)(iVar10 + 0x94);
      fVar5 = *(float *)(iVar10 + 0x88);
      fVar6 = *(float *)(iVar10 + 0xa0);
      fVar7 = *(float *)(iVar10 + 0x8c);
      fVar8 = *(float *)(iVar10 + 0x98);
      fVar9 = *(float *)(iVar10 + 0xa4);
      *param_1 = *(float *)(iVar10 + 0x90) * fVar1 + *(float *)(iVar10 + 0x9c) * fVar2 +
                 *(float *)(iVar10 + 0x84) * fVar3;
      param_1[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
      param_1[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
    }
    fVar1 = *(float *)(iVar10 + 0x80);
    fVar2 = param_1[1];
    fVar3 = param_1[2];
    *param_1 = fVar1 * *param_1;
    param_1[1] = fVar2 * fVar1;
    param_1[2] = fVar1 * fVar3;
    fVar4 = *(float *)(iVar10 + 0x78);
    fVar5 = *(float *)(iVar10 + 0x7c);
    *param_1 = *(float *)(iVar10 + 0x74) + *param_1;
    param_1[1] = fVar4 + fVar2 * fVar1;
    param_1[2] = fVar5 + fVar1 * fVar3;
    if ((*(byte *)(iVar10 + 0x70) & 2) != 0) {
      fVar1 = param_1[5];
      fVar2 = param_1[4];
      fVar3 = param_1[3];
      fVar4 = *(float *)(iVar10 + 0xa0);
      fVar5 = *(float *)(iVar10 + 0x94);
      fVar6 = *(float *)(iVar10 + 0x88);
      fVar7 = *(float *)(iVar10 + 0x98);
      fVar8 = *(float *)(iVar10 + 0xa4);
      fVar9 = *(float *)(iVar10 + 0x8c);
      param_1[3] = *(float *)(iVar10 + 0x90) * fVar2 + *(float *)(iVar10 + 0x9c) * fVar1 +
                   *(float *)(iVar10 + 0x84) * fVar3;
      param_1[4] = fVar5 * fVar2 + fVar4 * fVar1 + fVar6 * fVar3;
      param_1[5] = fVar7 * fVar2 + fVar8 * fVar1 + fVar9 * fVar3;
    }
    fVar1 = *(float *)(iVar10 + 0x80);
    fVar2 = param_1[5];
    param_1[3] = param_1[3] * fVar1;
    param_1[4] = fVar1 * param_1[4];
    param_1[5] = fVar1 * fVar2;
    fVar3 = *(float *)(iVar10 + 0x7c);
    fVar4 = *(float *)(iVar10 + 0x78);
    param_1[3] = param_1[3] + *(float *)(iVar10 + 0x74);
    param_1[4] = fVar4 + param_1[4];
    param_1[5] = fVar3 + fVar1 * fVar2;
    if ((*(byte *)(iVar10 + 0x70) & 2) != 0) {
      fVar1 = param_1[8];
      fVar2 = param_1[7];
      fVar3 = param_1[6];
      fVar4 = *(float *)(iVar10 + 0xa0);
      fVar5 = *(float *)(iVar10 + 0x94);
      fVar6 = *(float *)(iVar10 + 0x88);
      fVar7 = *(float *)(iVar10 + 0x98);
      fVar8 = *(float *)(iVar10 + 0xa4);
      fVar9 = *(float *)(iVar10 + 0x8c);
      param_1[6] = *(float *)(iVar10 + 0x90) * fVar2 + *(float *)(iVar10 + 0x9c) * fVar1 +
                   *(float *)(iVar10 + 0x84) * fVar3;
      param_1[7] = fVar5 * fVar2 + fVar4 * fVar1 + fVar6 * fVar3;
      param_1[8] = fVar7 * fVar2 + fVar8 * fVar1 + fVar9 * fVar3;
    }
    fVar1 = *(float *)(iVar10 + 0x80);
    fVar2 = param_1[8];
    param_1[6] = param_1[6] * fVar1;
    param_1[7] = fVar1 * param_1[7];
    param_1[8] = fVar1 * fVar2;
    fVar3 = *(float *)(iVar10 + 0x7c);
    fVar4 = *(float *)(iVar10 + 0x78);
    param_1[6] = param_1[6] + *(float *)(iVar10 + 0x74);
    param_1[7] = fVar4 + param_1[7];
    param_1[8] = fVar3 + fVar1 * fVar2;
    return CONCAT31((int3)((uint)iVar10 >> 8),1);
  }
  return uVar11 & 0xffffff00;
}

// FUN_0073cac0 @ 0x0073cac0 (SporeApp(V2).c:492400) [ci_lift, unknown_ret]
undefined4 FUN_0073cac0_ghidra(void *this, int param_1, undefined4 param_2)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_0140d5d8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140d5d4;
  *(int *)((int)this + 0xc) = param_1;
  if (param_1 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined ***)this = &PTR_FUN_0140d5f0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140d5ec;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0073cb10 @ 0x0073cb10 (SporeApp(V2).c:492419)
undefined4 * FUN_0073cb10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0140d5f0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140d5ec;
  FUN_0073a9e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0073cb40 @ 0x0073cb40 (SporeApp(V2).c:492433) [ci_lift, unknown_ret]
undefined4 FUN_0073cb40_ghidra(void *this, int param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_0140d5d8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140d5d4;
  *(int *)((int)this + 0xc) = param_1;
  if (param_1 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined ***)this = &PTR_FUN_0140d608;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140d604;
  *(undefined4 *)((int)this + 0x98) = param_3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0073cb90 @ 0x0073cb90 (SporeApp(V2).c:492453)
undefined4 * FUN_0073cb90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0140d608;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140d604;
  FUN_0073a9e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0073cdd0 @ 0x0073cdd0 (SporeApp(V2).c:492467)
undefined4 * FUN_0073cdd0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0073aae0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0073d160 @ 0x0073d160 (SporeApp(V2).c:492479) [vcall_this]
int FUN_0073d160(int param_1)
{
  int iVar1;
  
  if ((*(int **)(param_1 + 0xc4) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0xc4) + 0xc))((void *)(*(int *)(param_1 + 0xc4)), 0x2f4e681b), iVar1 != 0)) {
    return iVar1;
  }
  if (((*(int **)(param_1 + 0xc4) != (int *)0x0) &&
      (iVar1 = (**(code **)(**(int **)(param_1 + 0xc4) + 0xc))((void *)(*(int *)(param_1 + 0xc4)), 0xe6bce5), iVar1 != 0)) &&
     ((*(int *)(iVar1 + 0x10c) - *(int *)(iVar1 + 0x108)) / 0x7c == 1)) {
    return *(int *)(*(int *)(iVar1 + 0x108) + 0x74);
  }
  return 0;
}

// FUN_0073d1e0 @ 0x0073d1e0 (SporeApp(V2).c:492498) [code_label, frame, regvars]
int FUN_0073d1e0(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0xe8);
  extern uint LAB_0073d654();
  extern uint LAB_01211868();
  int iVar1;
  float *pfVar2;
  int *piVar3;
  void *this_00;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined **ppuVar7;
  float fVar8;
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined **, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(void *, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FARR(float, [4], 0x74)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211868;
  local_c = ExceptionList;
  if ((*(byte *)(*(int *)((int)this + 0xf0) + 8) & 8) == 0) {
    return 0;
  }
  ExceptionList = &local_c;
  iVar1 = FUN_0073d160((int)this);
  if (iVar1 == 0) {
    ExceptionList = local_c;
    return 0;
  }
  this_00 = *(void **)(iVar1 + 0x18);
  iVar1 = 0;
  local_b0 = this_00;
  local_90 = FUN_011e23a0((int)this_00);
  local_d8 = (undefined **)0x0;
  if (0 < local_90) {
    do {
      ppuVar7 = local_d8;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_50 = 0;
      local_4c = (int *)0x0;
      local_48 = 0;
      _eh_vector_constructor_iterator_(&local_38,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
      local_38 = 0;
      local_34 = 1;
      local_4 = 0;
      FUN_011e28e0(this_00,ppuVar7,&local_50);
      if (local_50 == 0xff0000) {
        iVar4 = 0;
        if (0 < iVar1) {
          piVar3 = (int *)(param_1 + 0x3c);
          do {
            if (*piVar3 == *local_4c) {
              if (iVar4 < iVar1) goto LAB_0073d654;
              break;
            }
            iVar4 = iVar4 + 1;
            piVar3 = piVar3 + 0x17;
          } while (iVar4 < iVar1);
        }
        if (iVar1 < param_2) {
          puVar5 = (undefined4 *)(iVar4 * 0x5c + param_1);
          puVar5[0xf] = *local_4c;
          *puVar5 = 0;
          local_8c = (float)*(double *)(local_4c + 2);
          local_88 = (float)*(double *)(local_4c + 4);
          local_84 = (float)*(double *)(local_4c + 6);
          puVar5[0x10] = local_8c;
          puVar5[0x11] = local_88;
          puVar5[0x12] = local_84;
          local_d4 = (float)*(double *)(local_4c + 8);
          local_d0 = (float)*(double *)(local_4c + 10);
          local_cc = (float)*(double *)(local_4c + 0xc);
          puVar5[0x13] = local_d4;
          puVar5[0x14] = local_d0;
          puVar5[0x15] = local_cc;
          puVar5[0x16] = local_4c[0xe];
          local_9c = puVar5[0x10];
          local_e4 = (float)puVar5[0x14] - (float)puVar5[0x11];
          local_e0 = (float)puVar5[0x15] - (float)puVar5[0x12];
          local_98 = puVar5[0x11];
          local_94 = puVar5[0x12];
          local_e8 = (float)puVar5[0x13] - (float)puVar5[0x10];
          if (local_e8 * local_e8 + local_e4 * local_e4 + local_e0 * local_e0 < 0.001) {
            local_80 = 0x3f800000;
            local_7c = 0;
            local_78 = 0;
            local_e4 = 0.0;
            local_e0 = 0.0;
            local_e8 = 1.0;
          }
          local_dc = SQRT(local_e0 * local_e0 + local_e8 * local_e8 + local_e4 * local_e4);
          fVar8 = 1.0 / local_dc;
          local_e8 = fVar8 * local_e8;
          local_e4 = local_e4 * fVar8;
          local_e0 = local_e0 * fVar8;
          local_c8 = local_e8;
          local_c4 = local_e4;
          local_c0 = local_e0;
          pfVar2 = (float *)FUN_006985b0(local_18,&local_e8);
          local_bc = *pfVar2;
          local_b4 = pfVar2[2];
          local_a0 = local_bc * local_bc + pfVar2[1] * pfVar2[1] + local_b4 * local_b4;
          local_dc = SQRT(local_a0);
          local_74[0] = local_e8;
          local_74[1] = local_e4;
          fVar8 = 1.0 / local_dc;
          local_bc = local_bc * fVar8;
          local_b8 = pfVar2[1] * fVar8;
          local_b4 = local_b4 * fVar8;
          local_ac = local_e4 * local_b4 - local_e0 * local_b8;
          local_a8 = local_e0 * local_bc - local_b4 * local_e8;
          local_a4 = local_b8 * local_e8 - local_e4 * local_bc;
          local_74[2] = local_e0;
          local_74[3] = local_bc;
          *(ushort *)(puVar5 + 1) = *(ushort *)(puVar5 + 1) | 4;
          *(short *)((int)puVar5 + 6) = *(short *)((int)puVar5 + 6) + 1;
          local_64 = local_b8;
          local_60 = local_b4;
          local_5c = local_ac;
          puVar5[2] = local_9c;
          local_58 = local_a8;
          local_54 = local_a4;
          puVar5[3] = local_98;
          puVar5[4] = local_94;
          *(ushort *)(puVar5 + 1) = *(ushort *)(puVar5 + 1) | 2;
          *(short *)((int)puVar5 + 6) = *(short *)((int)puVar5 + 6) + 1;
          pfVar2 = local_74;
          pfVar6 = (float *)(puVar5 + 6);
          for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
            *pfVar6 = *pfVar2;
            pfVar2 = pfVar2 + 1;
            pfVar6 = pfVar6 + 1;
          }
          iVar1 = iVar1 + 1;
          ppuVar7 = local_d8;
        }
      }
LAB_0073d654: ;
      local_4 = 0xffffffff;
      _eh_vector_destructor_iterator_(&local_38,8,4,sys_gui);
      local_d8 = (undefined **)((int)ppuVar7 + 1);
      this_00 = local_b0;
    } while ((int)local_d8 < local_90);
  }
  ExceptionList = local_c;
  return iVar1;
}
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0073d6b0 @ 0x0073d6b0
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar59 = divps(auVar59,auVar37); */
undefined4 FUN_0073d6b0_ghidra(void *this, int param_1, int param_2_)
{
  ghidra_unimplemented("FUN_0073d6b0_ghidra");
  return (undefined4)0;
}
#if 0
  float *pfVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float *pfVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auVar31 [16];
  float fVar35;
  float fVar42;
  float fVar43;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  float fVar44;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  float fVar50;
  float fVar56;
  float fVar57;
  undefined1 auVar51 [16];
  float fVar58;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  float local_300;
  float fStack_2fc;
  float local_220;
  float local_210;
  float local_1d0;
  float local_1c0;
  undefined4 local_1a0;
  undefined4 local_180;
  float local_160;
  float fStack_14c;
  float local_140;
  float local_100;
  float local_e0;
  float local_c0;
  float local_80;
  float local_60;
  float local_50;
  float fStack_4c;
  float fStack_48;
  undefined8 local_40;
  float fStack_38;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float local_20;
  float fStack_1c;
  float fStack_18;
  
  iVar3 = *(int *)((int)this + 0x28);
  if ((((iVar3 != *(int *)((int)this + 0x2c)) && (*(int *)(iVar3 + 8) != 0)) &&
      (piVar21 = *(int **)(*(int *)(iVar3 + 8) + 0x10), piVar21 != (int *)0x0)) && (*piVar21 != 0))
  {
    uVar24 = 0;
    if (piVar21[1] != 0) {
      iVar23 = 0;
      pfVar20 = (float *)(param_1 + 0x20);
      do {
        iVar22 = *piVar21;
        pfVar1 = (float *)(iVar22 + iVar23);
        fVar10 = *pfVar1;
        fVar11 = pfVar1[1];
        fVar12 = pfVar1[2];
        puVar2 = (undefined8 *)(iVar22 + 0x10 + iVar23);
        uVar30 = *puVar2;
        fVar19 = *(float *)(puVar2 + 1);
        pfVar1 = (float *)(iVar22 + 0x20 + iVar23);
        fVar13 = *pfVar1;
        fVar14 = pfVar1[1];
        fVar15 = pfVar1[2];
        pfVar1 = (float *)(iVar22 + 0x30 + iVar23);
        fVar16 = *pfVar1;
        fVar17 = pfVar1[1];
        fVar18 = pfVar1[2];
        local_140 = fVar16;
        local_210 = fVar17;
        local_c0 = fVar18;
        local_e0 = fVar13;
        local_60 = fVar14;
        local_160 = fVar15;
        local_80 = fVar10;
        local_100 = fVar11;
        local_1c0 = fVar12;
        local_220 = fVar19;
        if (param_2 == '\0') {
          fStack_2fc = (float)((ulonglong)uVar30 >> 0x20);
          local_300 = (float)uVar30;
          fVar25 = (fStack_2fc * fVar15 - fVar14 * fVar19) * fVar10 +
                   (fVar13 * fVar19 - fVar15 * local_300) * fVar11 +
                   (fVar14 * local_300 - fStack_2fc * fVar13) * fVar12;
          fVar26 = (fStack_2fc * fVar15 - fVar14 * fVar19) * fVar10 +
                   (fVar13 * fVar19 - fVar15 * local_300) * fVar11 +
                   (fVar14 * local_300 - fStack_2fc * fVar13) * fVar12;
          fVar27 = (fStack_2fc * fVar15 - fVar14 * fVar19) * fVar10 +
                   (fVar13 * fVar19 - fVar15 * local_300) * fVar11 +
                   (fVar14 * local_300 - fStack_2fc * fVar13) * fVar12;
          fVar28 = (fStack_2fc * fVar15 - fVar14 * fVar19) * fVar10 +
                   (fVar13 * fVar19 - fVar15 * local_300) * fVar11 +
                   (fVar14 * local_300 - fStack_2fc * fVar13) * fVar12;
          auVar39._4_4_ = -(uint)(fVar26 == 0.0);
          auVar39._0_4_ = -(uint)(fVar25 == 0.0);
          auVar39._8_4_ = -(uint)(fVar27 == 0.0);
          auVar39._12_4_ = -(uint)(fVar28 == 0.0);
          iVar22 = movmskps(iVar22 + iVar23,auVar39);
          local_140 = local_20;
          local_210 = fStack_1c;
          local_c0 = fStack_18;
          local_e0 = local_30;
          local_60 = fStack_2c;
          local_160 = fStack_28;
          local_80 = local_50;
          local_100 = fStack_4c;
          local_1c0 = fStack_48;
          uVar30 = local_40;
          local_220 = fStack_38;
          if (iVar22 != 0xf) {
            auVar59._0_4_ =
                 (fVar10 * fVar19 - fVar12 * local_300) * fVar17 +
                 (fVar12 * fStack_2fc - fVar11 * fVar19) * fVar16 +
                 (fVar11 * local_300 - fVar10 * fStack_2fc) * fVar18;
            auVar59._4_4_ =
                 (fVar10 * fVar19 - fVar12 * local_300) * fVar17 +
                 (fVar12 * fStack_2fc - fVar11 * fVar19) * fVar16 +
                 (fVar11 * local_300 - fVar10 * fStack_2fc) * fVar18;
            auVar59._8_4_ =
                 (fVar10 * fVar19 - fVar12 * local_300) * fVar17 +
                 (fVar12 * fStack_2fc - fVar11 * fVar19) * fVar16 +
                 (fVar11 * local_300 - fVar10 * fStack_2fc) * fVar18;
            auVar59._12_4_ =
                 (fVar10 * fVar19 - fVar12 * local_300) * fVar17 +
                 (fVar12 * fStack_2fc - fVar11 * fVar19) * fVar16 +
                 (fVar11 * local_300 - fVar10 * fStack_2fc) * fVar18;
            auVar37._4_4_ = fVar26;
            auVar37._0_4_ = fVar25;
            auVar37._8_4_ = fVar27;
            auVar37._12_4_ = fVar28;
            auVar59 = divps(auVar59,auVar37);
            auVar60._0_4_ =
                 (fVar17 * fVar12 - fVar18 * fVar11) * fVar13 +
                 (fVar18 * fVar10 - fVar16 * fVar12) * fVar14 +
                 (fVar16 * fVar11 - fVar17 * fVar10) * fVar15;
            auVar60._4_4_ =
                 (fVar17 * fVar12 - fVar18 * fVar11) * fVar13 +
                 (fVar18 * fVar10 - fVar16 * fVar12) * fVar14 +
                 (fVar16 * fVar11 - fVar17 * fVar10) * fVar15;
            auVar60._8_4_ =
                 (fVar17 * fVar12 - fVar18 * fVar11) * fVar13 +
                 (fVar18 * fVar10 - fVar16 * fVar12) * fVar14 +
                 (fVar16 * fVar11 - fVar17 * fVar10) * fVar15;
            auVar60._12_4_ =
                 (fVar17 * fVar12 - fVar18 * fVar11) * fVar13 +
                 (fVar18 * fVar10 - fVar16 * fVar12) * fVar14 +
                 (fVar16 * fVar11 - fVar17 * fVar10) * fVar15;
            auVar41._4_4_ = fVar26;
            auVar41._0_4_ = fVar25;
            auVar41._8_4_ = fVar27;
            auVar41._12_4_ = fVar28;
            auVar60 = divps(auVar60,auVar41);
            auVar51._0_4_ =
                 (fVar18 * fVar13 - fVar16 * fVar15) * fStack_2fc +
                 (fVar17 * fVar15 - fVar18 * fVar14) * local_300 +
                 (fVar16 * fVar14 - fVar17 * fVar13) * fVar19;
            auVar51._4_4_ =
                 (fVar18 * fVar13 - fVar16 * fVar15) * fStack_2fc +
                 (fVar17 * fVar15 - fVar18 * fVar14) * local_300 +
                 (fVar16 * fVar14 - fVar17 * fVar13) * fVar19;
            auVar51._8_4_ =
                 (fVar18 * fVar13 - fVar16 * fVar15) * fStack_2fc +
                 (fVar17 * fVar15 - fVar18 * fVar14) * local_300 +
                 (fVar16 * fVar14 - fVar17 * fVar13) * fVar19;
            auVar51._12_4_ =
                 (fVar18 * fVar13 - fVar16 * fVar15) * fStack_2fc +
                 (fVar17 * fVar15 - fVar18 * fVar14) * local_300 +
                 (fVar16 * fVar14 - fVar17 * fVar13) * fVar19;
            auVar45._4_4_ = fVar26;
            auVar45._0_4_ = fVar25;
            auVar45._8_4_ = fVar27;
            auVar45._12_4_ = fVar28;
            auVar51 = divps(auVar51,auVar45);
            auVar53._0_4_ =
                 (fVar10 * fStack_2fc - fVar11 * local_300) * 1.0 +
                 (fVar11 * 0.0 - fStack_2fc * 0.0) * fVar16 +
                 (local_300 * 0.0 - fVar10 * 0.0) * fVar17;
            auVar53._4_4_ =
                 (fVar10 * fStack_2fc - fVar11 * local_300) * 1.0 +
                 (fVar11 * 0.0 - fStack_2fc * 0.0) * fVar16 +
                 (local_300 * 0.0 - fVar10 * 0.0) * fVar17;
            auVar53._8_4_ =
                 (fVar10 * fStack_2fc - fVar11 * local_300) * 1.0 +
                 (fVar11 * 0.0 - fStack_2fc * 0.0) * fVar16 +
                 (local_300 * 0.0 - fVar10 * 0.0) * fVar17;
            auVar53._12_4_ =
                 (fVar10 * fStack_2fc - fVar11 * local_300) * 1.0 +
                 (fVar11 * 0.0 - fStack_2fc * 0.0) * fVar16 +
                 (local_300 * 0.0 - fVar10 * 0.0) * fVar17;
            auVar47._4_4_ = fVar26;
            auVar47._0_4_ = fVar25;
            auVar47._8_4_ = fVar27;
            auVar47._12_4_ = fVar28;
            auVar45 = divps(auVar53,auVar47);
            fVar50 = fVar16 * 0.0;
            fVar56 = fVar16 * 0.0;
            fVar57 = fVar16 * 0.0;
            fVar58 = fVar16 * 0.0;
            fVar29 = fVar17 * 0.0;
            fVar32 = fVar17 * 0.0;
            fVar33 = fVar17 * 0.0;
            fVar34 = fVar17 * 0.0;
            auVar52._0_4_ =
                 (fVar11 * 1.0 - fVar29) * fVar13 + (fVar17 * fVar10 - fVar16 * fVar11) * 0.0 +
                 (fVar50 - fVar10 * 1.0) * fVar14;
            auVar52._4_4_ =
                 (fVar11 * 1.0 - fVar32) * fVar13 + (fVar17 * fVar10 - fVar16 * fVar11) * 0.0 +
                 (fVar56 - fVar10 * 1.0) * fVar14;
            auVar52._8_4_ =
                 (fVar11 * 1.0 - fVar33) * fVar13 + (fVar17 * fVar10 - fVar16 * fVar11) * 0.0 +
                 (fVar57 - fVar10 * 1.0) * fVar14;
            auVar52._12_4_ =
                 (fVar11 * 1.0 - fVar34) * fVar13 + (fVar17 * fVar10 - fVar16 * fVar11) * 0.0 +
                 (fVar58 - fVar10 * 1.0) * fVar14;
            auVar49._4_4_ = fVar26;
            auVar49._0_4_ = fVar25;
            auVar49._8_4_ = fVar27;
            auVar49._12_4_ = fVar28;
            auVar53 = divps(auVar52,auVar49);
            auVar54._0_4_ =
                 (fVar17 * fVar13 - fVar16 * fVar14) * 0.0 + (fVar14 * 1.0 - fVar29) * local_300 +
                 (fVar50 - fVar13 * 1.0) * fStack_2fc;
            auVar54._4_4_ =
                 (fVar17 * fVar13 - fVar16 * fVar14) * 0.0 + (fVar14 * 1.0 - fVar32) * local_300 +
                 (fVar56 - fVar13 * 1.0) * fStack_2fc;
            auVar54._8_4_ =
                 (fVar17 * fVar13 - fVar16 * fVar14) * 0.0 + (fVar14 * 1.0 - fVar33) * local_300 +
                 (fVar57 - fVar13 * 1.0) * fStack_2fc;
            auVar54._12_4_ =
                 (fVar17 * fVar13 - fVar16 * fVar14) * 0.0 + (fVar14 * 1.0 - fVar34) * local_300 +
                 (fVar58 - fVar13 * 1.0) * fStack_2fc;
            auVar55._4_4_ = fVar26;
            auVar55._0_4_ = fVar25;
            auVar55._8_4_ = fVar27;
            auVar55._12_4_ = fVar28;
            auVar55 = divps(auVar54,auVar55);
            auVar36._0_4_ =
                 (fVar10 * 0.0 - local_300 * 0.0) * fVar18 +
                 (fVar12 * local_300 - fVar10 * fVar19) * 1.0 +
                 (fVar19 * 0.0 - fVar12 * 0.0) * fVar16;
            auVar36._4_4_ =
                 (fVar10 * 0.0 - local_300 * 0.0) * fVar18 +
                 (fVar12 * local_300 - fVar10 * fVar19) * 1.0 +
                 (fVar19 * 0.0 - fVar12 * 0.0) * fVar16;
            auVar36._8_4_ =
                 (fVar10 * 0.0 - local_300 * 0.0) * fVar18 +
                 (fVar12 * local_300 - fVar10 * fVar19) * 1.0 +
                 (fVar19 * 0.0 - fVar12 * 0.0) * fVar16;
            auVar36._12_4_ =
                 (fVar10 * 0.0 - local_300 * 0.0) * fVar18 +
                 (fVar12 * local_300 - fVar10 * fVar19) * 1.0 +
                 (fVar19 * 0.0 - fVar12 * 0.0) * fVar16;
            auVar4._4_4_ = fVar26;
            auVar4._0_4_ = fVar25;
            auVar4._8_4_ = fVar27;
            auVar4._12_4_ = fVar28;
            auVar37 = divps(auVar36,auVar4);
            fVar35 = fVar18 * 0.0;
            fVar42 = fVar18 * 0.0;
            fVar43 = fVar18 * 0.0;
            fVar44 = fVar18 * 0.0;
            auVar38._0_4_ =
                 (fVar10 * 1.0 - fVar50) * fVar15 + (fVar16 * fVar12 - fVar18 * fVar10) * 0.0 +
                 (fVar35 - fVar12 * 1.0) * fVar13;
            auVar38._4_4_ =
                 (fVar10 * 1.0 - fVar56) * fVar15 + (fVar16 * fVar12 - fVar18 * fVar10) * 0.0 +
                 (fVar42 - fVar12 * 1.0) * fVar13;
            auVar38._8_4_ =
                 (fVar10 * 1.0 - fVar57) * fVar15 + (fVar16 * fVar12 - fVar18 * fVar10) * 0.0 +
                 (fVar43 - fVar12 * 1.0) * fVar13;
            auVar38._12_4_ =
                 (fVar10 * 1.0 - fVar58) * fVar15 + (fVar16 * fVar12 - fVar18 * fVar10) * 0.0 +
                 (fVar44 - fVar12 * 1.0) * fVar13;
            auVar5._4_4_ = fVar26;
            auVar5._0_4_ = fVar25;
            auVar5._8_4_ = fVar27;
            auVar5._12_4_ = fVar28;
            auVar39 = divps(auVar38,auVar5);
            auVar46._0_4_ =
                 (fVar13 * 1.0 - fVar50) * fVar19 + (fVar16 * fVar15 - fVar18 * fVar13) * 0.0 +
                 (fVar35 - fVar15 * 1.0) * local_300;
            auVar46._4_4_ =
                 (fVar13 * 1.0 - fVar56) * fVar19 + (fVar16 * fVar15 - fVar18 * fVar13) * 0.0 +
                 (fVar42 - fVar15 * 1.0) * local_300;
            auVar46._8_4_ =
                 (fVar13 * 1.0 - fVar57) * fVar19 + (fVar16 * fVar15 - fVar18 * fVar13) * 0.0 +
                 (fVar43 - fVar15 * 1.0) * local_300;
            auVar46._12_4_ =
                 (fVar13 * 1.0 - fVar58) * fVar19 + (fVar16 * fVar15 - fVar18 * fVar13) * 0.0 +
                 (fVar44 - fVar15 * 1.0) * local_300;
            auVar6._4_4_ = fVar26;
            auVar6._0_4_ = fVar25;
            auVar6._8_4_ = fVar27;
            auVar6._12_4_ = fVar28;
            auVar47 = divps(auVar46,auVar6);
            auVar40._0_4_ =
                 (fStack_2fc * 0.0 - fVar11 * 0.0) * fVar18 + (fVar12 * 0.0 - fVar19 * 0.0) * fVar17
                 + (fVar11 * fVar19 - fVar12 * fStack_2fc) * 1.0;
            auVar40._4_4_ =
                 (fStack_2fc * 0.0 - fVar11 * 0.0) * fVar18 + (fVar12 * 0.0 - fVar19 * 0.0) * fVar17
                 + (fVar11 * fVar19 - fVar12 * fStack_2fc) * 1.0;
            auVar40._8_4_ =
                 (fStack_2fc * 0.0 - fVar11 * 0.0) * fVar18 + (fVar12 * 0.0 - fVar19 * 0.0) * fVar17
                 + (fVar11 * fVar19 - fVar12 * fStack_2fc) * 1.0;
            auVar40._12_4_ =
                 (fStack_2fc * 0.0 - fVar11 * 0.0) * fVar18 + (fVar12 * 0.0 - fVar19 * 0.0) * fVar17
                 + (fVar11 * fVar19 - fVar12 * fStack_2fc) * 1.0;
            auVar7._4_4_ = fVar26;
            auVar7._0_4_ = fVar25;
            auVar7._8_4_ = fVar27;
            auVar7._12_4_ = fVar28;
            auVar41 = divps(auVar40,auVar7);
            auVar48._0_4_ =
                 (fVar29 - fVar11 * 1.0) * fVar15 + (fVar12 * 1.0 - fVar35) * fVar14 +
                 (fVar18 * fVar11 - fVar17 * fVar12) * 0.0;
            auVar48._4_4_ =
                 (fVar32 - fVar11 * 1.0) * fVar15 + (fVar12 * 1.0 - fVar42) * fVar14 +
                 (fVar18 * fVar11 - fVar17 * fVar12) * 0.0;
            auVar48._8_4_ =
                 (fVar33 - fVar11 * 1.0) * fVar15 + (fVar12 * 1.0 - fVar43) * fVar14 +
                 (fVar18 * fVar11 - fVar17 * fVar12) * 0.0;
            auVar48._12_4_ =
                 (fVar34 - fVar11 * 1.0) * fVar15 + (fVar12 * 1.0 - fVar44) * fVar14 +
                 (fVar18 * fVar11 - fVar17 * fVar12) * 0.0;
            local_180 = auVar39._0_4_;
            auVar31._0_4_ =
                 (fVar29 - fVar14 * 1.0) * fVar19 + (fVar15 * 1.0 - fVar35) * fStack_2fc +
                 (fVar18 * fVar14 - fVar17 * fVar15) * 0.0;
            auVar31._4_4_ =
                 (fVar32 - fVar14 * 1.0) * fVar19 + (fVar15 * 1.0 - fVar42) * fStack_2fc +
                 (fVar18 * fVar14 - fVar17 * fVar15) * 0.0;
            auVar31._8_4_ =
                 (fVar33 - fVar14 * 1.0) * fVar19 + (fVar15 * 1.0 - fVar43) * fStack_2fc +
                 (fVar18 * fVar14 - fVar17 * fVar15) * 0.0;
            auVar31._12_4_ =
                 (fVar34 - fVar14 * 1.0) * fVar19 + (fVar15 * 1.0 - fVar44) * fStack_2fc +
                 (fVar18 * fVar14 - fVar17 * fVar15) * 0.0;
            auVar8._4_4_ = fVar26;
            auVar8._0_4_ = fVar25;
            auVar8._8_4_ = fVar27;
            auVar8._12_4_ = fVar28;
            auVar39 = divps(auVar31,auVar8);
            auVar9._4_4_ = fVar26;
            auVar9._0_4_ = fVar25;
            auVar9._8_4_ = fVar27;
            auVar9._12_4_ = fVar28;
            auVar49 = divps(auVar48,auVar9);
            local_1c0 = auVar41._0_4_;
            local_80 = auVar39._0_4_;
            local_100 = auVar49._0_4_;
            local_60 = auVar53._0_4_;
            local_210 = auVar60._0_4_;
            local_220 = auVar37._0_4_;
            local_1a0 = auVar47._0_4_;
            local_e0 = auVar55._0_4_;
            local_160 = auVar45._0_4_;
            local_140 = auVar51._0_4_;
            local_c0 = auVar59._0_4_;
            uVar30 = CONCAT44(local_180,local_1a0);
          }
        }
        pfVar20[-8] = local_80;
        local_1d0 = (float)uVar30;
        pfVar20[-7] = local_1d0;
        pfVar20[-6] = local_e0;
        pfVar20[-5] = local_140;
        pfVar20[-4] = local_100;
        fStack_14c = (float)((ulonglong)uVar30 >> 0x20);
        pfVar20[-3] = fStack_14c;
        pfVar20[-2] = local_60;
        pfVar20[-1] = local_210;
        *pfVar20 = local_1c0;
        pfVar20[1] = local_220;
        pfVar20[2] = local_160;
        pfVar20[3] = local_c0;
        piVar21 = *(int **)(*(int *)(iVar3 + 8) + 0x10);
        uVar24 = uVar24 + 1;
        iVar23 = iVar23 + 0x40;
        pfVar20 = pfVar20 + 0xc;
      } while (uVar24 < (uint)piVar21[1]);
    }
    return *(undefined4 *)(*(int *)(*(int *)(iVar3 + 8) + 0x10) + 4);
  }
  return 0;
#endif

// FUN_0073e080 @ 0x0073e080 (SporeApp(V2).c:493129) [code_label, frame, regvars, vcall_this]
undefined4 FUN_0073e080(void *this, float *param_1, float *param_2, void *param_3, float *param_4)
{
  GHIDRA_FRAME(0x120);
  extern uint LAB_0121188b();
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  void *pvVar7;
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(undefined1 *, 0x118)
#define local_114 GHIDRA_FVAR(void *, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FARR(undefined4, [4], 0xb0)
#define local_a0 GHIDRA_FARR(int, [8], 0xa0)
#define local_80 GHIDRA_FARR(undefined1, [100], 0x80)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_0121188b;
  local_1c = ExceptionList;
  pfVar6 = (float *)0x0;
  if (*(int *)((int)this + 0xcc) != 0) {
    fStack_c4 = *param_1;
    local_d0 = *param_1;
    fStack_cc = param_1[1];
    fStack_c8 = param_1[2];
    fStack_b8 = param_2[2];
    fStack_bc = param_2[1];
    local_c0 = *param_2;
    fStack_e8 = *(float *)((int)param_3 + 0x10);
    local_114 = this;
    fStack_b4 = local_c0;
    if (fStack_e8 == 1.0) {
      local_e0 = *(undefined4 *)((int)param_3 + 4);
      uStack_dc = *(undefined4 *)((int)param_3 + 8);
      uStack_d8 = *(undefined4 *)((int)param_3 + 0xc);
      local_110 = *(float *)((int)param_3 + 0x14) * fStack_e8;
      fStack_10c = *(float *)((int)param_3 + 0x18) * fStack_e8;
      fStack_108 = *(float *)((int)param_3 + 0x1c) * fStack_e8;
      local_100 = *(float *)((int)param_3 + 0x20) * fStack_e8;
      fStack_fc = *(float *)((int)param_3 + 0x24) * fStack_e8;
      fStack_f8 = *(float *)((int)param_3 + 0x28) * fStack_e8;
      local_f0 = *(float *)((int)param_3 + 0x2c) * fStack_e8;
      fStack_ec = *(float *)((int)param_3 + 0x30) * fStack_e8;
      fStack_e8 = *(float *)((int)param_3 + 0x34) * fStack_e8;
      ExceptionList = &local_1c;
    }
    else {
      ExceptionList = &local_1c;
      FUN_004ff6d0(param_3,&local_d0);
      FUN_004ff6d0(param_3,&local_c0);
      local_e0 = 0;
      uStack_dc = 0;
      uStack_d8 = 0;
      uStack_d4 = 0;
      local_f0 = 0.0;
      fStack_ec = 0.0;
      fStack_e8 = 1.0;
      uStack_e4 = 0;
      local_110 = 1.0;
      fStack_10c = 0.0;
      fStack_108 = 0.0;
      uStack_104 = 0;
      local_100 = 0.0;
      fStack_fc = 1.0;
      fStack_f8 = 0.0;
      uStack_f4 = 0;
    }
    if (DAT_0162eaec == (void *)0x0) {
      puVar1 = (uint *)GetResourceDescriptor_630c00(local_a0,4,4);
      local_14 = 0;
      FUN_006c1c80(local_b0,puVar1);
      local_14 = 0xffffffff;
      _eh_vector_destructor_iterator_(local_a0,8,4,sys_gui);
      DAT_0162eaec = (void *)FUN_012016d0(local_b0,4,4);
    }
    pvVar7 = DAT_0162eaec;
    local_118 = local_80;
    FUN_0073a6e0(DAT_0162eaec,&local_118,0,1,&local_d0,&local_c0);
    *(undefined4 *)((int)pvVar7 + 0x100) = 2;
    local_11c = 3.4028235e+38;
    do {
      iVar5 = 0;
      *(undefined4 *)((int)pvVar7 + 0x14) = 0;
      *(undefined4 *)((int)pvVar7 + 0xe8) = 0;
      iVar2 = FUN_007f54d0(*(int *)((int)this + 0xcc));
      iVar3 = (**(code **)(*(int *)(iVar2 + 0x20) + 0x14))((void *)(iVar2 + 0x20), pvVar7,&local_110);
      iVar2 = *(int *)((int)DAT_0162eaec + 0x14);
      if (3 < iVar2) {
        pfVar6 = (float *)(*(int *)((int)DAT_0162eaec + 0x10) + 0x110);
        iVar4 = (iVar2 - 4U >> 2) + 1;
        iVar5 = iVar4 * 4;
        do {
          if (pfVar6[-0x34] < local_11c) {
            local_11c = pfVar6[-0x34];
          }
          if (*pfVar6 < local_11c) {
            local_11c = *pfVar6;
          }
          if (pfVar6[0x34] < local_11c) {
            local_11c = pfVar6[0x34];
          }
          if (pfVar6[0x68] < local_11c) {
            local_11c = pfVar6[0x68];
          }
          pfVar6 = pfVar6 + 0xd0;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      if (iVar5 < iVar2) {
        pfVar6 = (float *)(*(int *)((int)DAT_0162eaec + 0x10) + 0x40 + iVar5 * 0xd0);
        iVar5 = iVar2 - iVar5;
        do {
          if (*pfVar6 < local_11c) {
            local_11c = *pfVar6;
          }
          pfVar6 = pfVar6 + 0x34;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    } while (((param_4 != (float *)0x0) && (iVar2 != 0)) &&
            (this = local_114, pvVar7 = DAT_0162eaec, iVar3 == 0));
    pfVar6 = param_4;
    if (local_11c < 3.4028235e+38) {
      if (param_4 != (float *)0x0) {
        *param_4 = local_11c;
      }
      ExceptionList = local_1c;
      return CONCAT31((int3)((uint)param_4 >> 8),1);
    }
  }
  ExceptionList = local_1c;
  return (uint)pfVar6 & 0xffffff00;
}
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef fStack_10c
#undef fStack_108
#undef uStack_104
#undef local_100
#undef fStack_fc
#undef fStack_f8
#undef uStack_f4
#undef local_f0
#undef fStack_ec
#undef fStack_e8
#undef uStack_e4
#undef local_e0
#undef uStack_dc
#undef uStack_d8
#undef uStack_d4
#undef local_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef local_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef local_b0
#undef local_a0
#undef local_80
#undef local_1c
#undef puStack_18
#undef local_14

// FUN_0073eb90 @ 0x0073eb90 (SporeApp(V2).c:493595) [ci_lift, regvars, vcall_this]
undefined4 FUN_0073eb90_ghidra(void *this, undefined4 param_1)
{
  int iVar1;
  int iVar2;
  uint in_EAX;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  if (*(int *)((int)this + 0xec) != 0) {
    iVar5 = (*(int *)(*(int *)((int)this + 0xf0) + 0x54) -
            *(int *)(*(int *)((int)this + 0xf0) + 0x50)) / 0xc;
    if (0 < iVar5) {
      iVar4 = 0;
      do {
        iVar1 = *(int *)(*(int *)((int)this + 0xf0) + 0x50);
        iVar2 = *(int *)(iVar1 + 8 + iVar4);
        piVar6 = (int *)(iVar1 + iVar4);
        if (iVar2 != 0) {
          if (*piVar6 == 0) {
            FUN_007c5490(iVar2);
          }
          else {
            (**(code **)(*(int *)(*piVar6 + 4) + 0xc))((void *)(*piVar6 + 4));
            *(int *)piVar6[2] = *piVar6;
            Update_62bd50((int *)piVar6[2]);
          }
        }
        iVar4 = iVar4 + 0xc;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    in_EAX = (**(code **)(**(int **)((int)this + 0xec) + 0x18))((void *)(*(int *)((int)this + 0xec)), param_1);
    if ((char)in_EAX != '\0') {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  if (*(int **)((int)this + 0xc4) != (int *)0x0) {
    iVar5 = (**(code **)(**(int **)((int)this + 0xc4) + 0xc))((void *)(*(int *)((int)this + 0xc4)), 0xe6bce5);
    in_EAX = 0;
    if (iVar5 != 0) {
      uVar3 = FUN_00730210(iVar5);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  if (*(int **)((int)this + 0xc4) != (int *)0x0) {
    piVar6 = (int *)(**(code **)(**(int **)((int)this + 0xc4) + 0xc))((void *)(*(int *)((int)this + 0xc4)), 0x2f4e681b);
    in_EAX = 0;
    if (piVar6 != (int *)0x0) {
      uVar3 = FUN_0072fff0(piVar6);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_0073eca0 @ 0x0073eca0 (SporeApp(V2).c:493657) [ramvar]
#undef DAT_016f96a0
#undef DAT_016fa380
#undef _DAT_016fa4f0
#undef _DAT_016fa500
#undef _DAT_016fa510
#undef _DAT_016fa520
#undef fRam016fa4f4
#undef fRam016fa4f8
#undef fRam016fa4fc
#undef fRam016fa504
#undef fRam016fa508
#undef fRam016fa50c
#undef fRam016fa514
#undef fRam016fa518
#undef fRam016fa51c
#undef fRam016fa524
#undef fRam016fa528
#undef fRam016fa52c
#define DAT_016f96a0 (*(float *)GIMG(0x16f96a0))
#define DAT_016fa380 (*(undefined4 * *)GIMG(0x16fa380))
#define _DAT_016fa4f0 (*(undefined4 *)GIMG(0x16fa4f0))
#define _DAT_016fa500 (*(undefined4 *)GIMG(0x16fa500))
#define _DAT_016fa510 (*(undefined4 *)GIMG(0x16fa510))
#define _DAT_016fa520 (*(undefined4 *)GIMG(0x16fa520))
#define fRam016fa4f4 (*(float *)GIMG(0x16fa4f4))
#define fRam016fa4f8 (*(float *)GIMG(0x16fa4f8))
#define fRam016fa4fc (*(float *)GIMG(0x16fa4fc))
#define fRam016fa504 (*(float *)GIMG(0x16fa504))
#define fRam016fa508 (*(float *)GIMG(0x16fa508))
#define fRam016fa50c (*(float *)GIMG(0x16fa50c))
#define fRam016fa514 (*(float *)GIMG(0x16fa514))
#define fRam016fa518 (*(float *)GIMG(0x16fa518))
#define fRam016fa51c (*(float *)GIMG(0x16fa51c))
#define fRam016fa524 (*(float *)GIMG(0x16fa524))
#define fRam016fa528 (*(float *)GIMG(0x16fa528))
#define fRam016fa52c (*(float *)GIMG(0x16fa52c))
void FUN_0073eca0(void *this, byte *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0x18);
  fVar3 = *(float *)(param_1 + 0x1c);
  *param_2 = *(float *)(param_1 + 0x14) * fVar1;
  param_2[1] = fVar2 * fVar1;
  param_2[2] = fVar3 * fVar1;
  fVar2 = *(float *)(param_1 + 0x24);
  fVar3 = *(float *)(param_1 + 0x28);
  param_2[4] = *(float *)(param_1 + 0x20) * fVar1;
  param_2[5] = fVar2 * fVar1;
  param_2[6] = fVar3 * fVar1;
  fVar2 = *(float *)(param_1 + 0x30);
  fVar3 = *(float *)(param_1 + 0x34);
  param_2[8] = fVar1 * *(float *)(param_1 + 0x2c);
  param_2[9] = fVar2 * fVar1;
  param_2[10] = fVar3 * fVar1;
  param_2[0xc] = *(float *)(param_1 + 4);
  param_2[0xd] = *(float *)(param_1 + 8);
  param_2[0xe] = *(float *)(param_1 + 0xc);
  if ((*(float *)(param_1 + 0x10) == 1.0) && ((*param_1 & 6) == 0)) {
    param_2[0x10] = 5.60519e-45;
  }
  else if (*(float *)(param_1 + 0x10) == 1.0) {
    param_2[0x10] = 4.2039e-45;
  }
  else {
    param_2[0x10] = 2.8026e-45;
  }
  DAT_016f96a0 = param_2[0x10];
  DAT_016f9528 = DAT_016f9528 | 1;
  DAT_016fa380 = &DAT_016fa4f0;
  _DAT_016fa4f0 = *param_2;
  fRam016fa4f4 = param_2[1];
  fRam016fa4f8 = param_2[2];
  fRam016fa4fc = param_2[3];
  _DAT_016fa500 = param_2[4];
  fRam016fa504 = param_2[5];
  fRam016fa508 = param_2[6];
  fRam016fa50c = param_2[7];
  _DAT_016fa510 = param_2[8];
  fRam016fa514 = param_2[9];
  fRam016fa518 = param_2[10];
  fRam016fa51c = param_2[0xb];
  _DAT_016fa520 = param_2[0xc];
  fRam016fa524 = param_2[0xd];
  fRam016fa528 = param_2[0xe];
  fRam016fa52c = param_2[0xf];
  FUN_0073bab0(*(void **)((int)this + 0xf0),param_2);
  return;
}
#undef DAT_016f96a0
#undef DAT_016fa380
#undef _DAT_016fa4f0
#undef _DAT_016fa500
#undef _DAT_016fa510
#undef _DAT_016fa520
#undef fRam016fa4f4
#undef fRam016fa4f8
#undef fRam016fa4fc
#undef fRam016fa504
#undef fRam016fa508
#undef fRam016fa50c
#undef fRam016fa514
#undef fRam016fa518
#undef fRam016fa51c
#undef fRam016fa524
#undef fRam016fa528
#undef fRam016fa52c
#define DAT_016f96a0 (*(undefined4 *)GIMG(0x16f96a0))
#define DAT_016fa380 (*(undefined * *)GIMG(0x16fa380))

// FUN_0073ede0 @ 0x0073ede0 (SporeApp(V2).c:493719) [ci_lift, code_label, reloc_const, vcall_this]
#undef DAT_015fd918
#undef DAT_016f65a0
#undef DAT_016f85a8
#undef DAT_016f9110
#undef _DAT_0162e874
#undef _DAT_0162e880
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016f65a0 (*(undefined * *)GIMG(0x16f65a0))
#define DAT_016f85a8 (*(int *)GIMG(0x16f85a8))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
#define _DAT_0162e874 (*(undefined4 *)GIMG(0x162e874))
#define _DAT_0162e880 (*(undefined4 *)GIMG(0x162e880))
void FUN_0073ede0_ghidra(void *this, void *param_1, undefined4 *param_2, undefined4 param_3, int param_4)
{
  extern uint LAB_0073ef43();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 **ppuVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  void *pvVar9;
  bool bVar10;
  ushort uVar11;
  undefined *puVar12;
  
  *(int *)(param_4 + 0x50) = *(int *)(param_4 + 0x50) + 1;
  FUN_00777bf0();
  puVar3 = param_2;
  if ((param_2 < (undefined4 *)(*(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2)) &&
     (iVar2 = *(int *)(*(int *)((int)this + 0x30) + (int)param_2 * 4), iVar2 != 0)) {
    pvVar9 = *(void **)(iVar2 + 4);
  }
  else {
    pvVar9 = (void *)0x0;
  }
  bVar10 = (undefined4 *)(*(int *)((int)this + 0x48) - *(int *)((int)this + 0x44) >> 2) <= param_2;
  if (bVar10) {
    puVar7 = (undefined4 *)0x0;
    param_2 = (undefined4 *)0x0;
    ppuVar5 = &param_2;
  }
  else {
    ppuVar5 = (undefined4 **)(*(int *)((int)this + 0x44) + (int)param_2 * 4);
    puVar7 = param_2;
  }
  param_2 = *ppuVar5;
  if ((bVar10) && (puVar7 != (undefined4 *)0x0)) {
    piVar1 = puVar7 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      (**(code **)*puVar7)((void *)(puVar7), 1);
    }
  }
  if (pvVar9 != (void *)0x0) {
    FUN_00777b50((int)pvVar9);
    FUN_011ee580(pvVar9);
  }
  iVar4 = param_4;
  iVar2 = **(int **)((int)param_1 + 0x24);
  if ((((*(uint *)(iVar2 + 0x10) >> 0xe & 1) == 0) || (*(char *)(param_4 + 0x48) != '\0')) ||
     (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x58) != 0)) {
    FUN_00777ae0(3,0,'\0');
    puVar12 = (undefined *)0x0;
    uVar11 = 4;
  }
  else {
    if (*(int *)(param_4 + 0x4c) == 0) goto LAB_0073ef43;
    if (*(int *)(*(int *)((int)this + 0xf0) + 0xc) == *(int *)(param_4 + 0x4c)) {
      _DAT_0162e880 = *(void ***)(*(int *)((int)this + 0xf0) + 0x10);
    }
    else {
      _DAT_0162e880 = &_Dst_0162b870;
    }
    if (*(int *)((int)this + 0x1c) == *(int *)((int)this + 0x20)) {
      _DAT_0162e874 = *(undefined4 *)(param_4 + 0x4c);
    }
    else {
      _DAT_0162e880 = _DAT_0162e880 + *(int *)(*(int *)((int)this + 0x1c) + (int)puVar3 * 8) * 0xc;
      _DAT_0162e874 = *(undefined4 *)(*(int *)((int)this + 0x1c) + 4 + (int)puVar3 * 8);
    }
    FUN_00777ae0(4,((int)GIMG(0x162e870)),'\x01');
    puVar12 = &DAT_015377cc;
    uVar11 = 3;
  }
  FUN_00777ae0(uVar11,(int)puVar12,'\0');
LAB_0073ef43: ;
  if ((*(byte *)(iVar2 + 0x10) & 4) != 0) {
    uVar6 = 0;
    if (*(ushort *)(iVar2 + 0xc) != 0) {
      iVar8 = iVar2 + 0x18;
      do {
        if (*(int *)(iVar8 + 8) == 2) {
          if ((*(char *)(iVar8 + 4) == '\x05') && (DAT_015379d8 != '\0')) {
            FUN_00777ae0(0x22c,((int)GIMG(0x15379d8)),'\0');
          }
          break;
        }
        uVar6 = uVar6 + 1;
        iVar8 = iVar8 + 0xc;
      } while (uVar6 < *(ushort *)(iVar2 + 0xc));
    }
  }
  DAT_016f85a8 = *(undefined4 *)(*(int *)((int)param_1 + 8) + 0x14);
  if ((DAT_016f65a0 == 0) || (iVar8 = rw_graphics_VertexDescriptor_AreEqual(DAT_016f65a0,iVar2), iVar8 == 0)) {
    DAT_016f9110 = DAT_016f9110 | 0x100000;
  }
  DAT_016f65a0 = iVar2;
  rw_graphics_VertexDescriptor_D3D9Set(iVar2);
  if (param_2 != (undefined4 *)0x0) {
    FUN_007789d0((int)param_2);
  }
  if (*(int *)(iVar4 + 0x44) != 0) {
    FUN_007789d0(*(int *)(iVar4 + 0x44));
  }
  FUN_011f9710(param_1);
  FUN_00777c10();
  return;
}
#undef DAT_015fd918
#undef DAT_016f65a0
#undef DAT_016f85a8
#undef DAT_016f9110
#undef _DAT_0162e874
#undef _DAT_0162e880
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016f65a0 (*(int *)GIMG(0x16f65a0))
#define DAT_016f85a8 (*(undefined4 *)GIMG(0x16f85a8))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))

// FUN_0073f000 @ 0x0073f000 (SporeApp(V2).c:493838)
undefined4 * FUN_0073f000(void *this, undefined4 param_1, int param_2, undefined2 *param_3, undefined2 *param_4)
{
  undefined2 *this_00;
  
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)this = 0;
  *(undefined1 *)((int)this + 4) = 0;
  *(undefined1 *)((int)this + 5) = 0;
  *(int *)((int)this + 0xc) = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  *(undefined2 *)((int)this + 0x10) = *param_3;
  *(undefined2 *)((int)this + 0x12) = param_3[1];
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_3 + 2);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_3 + 6);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_3 + 8);
  FUN_0041cb40((void *)((int)this + 0x24),(undefined4 *)(param_3 + 10));
  *(undefined2 *)((int)this + 0x48) = *param_4;
  *(undefined2 *)((int)this + 0x4a) = param_4[1];
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(param_4 + 2);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_4 + 4);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_4 + 6);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(param_4 + 8);
  FUN_0041cb40((void *)((int)this + 0x5c),(undefined4 *)(param_4 + 10));
  this_00 = (undefined2 *)((int)this + 0x80);
  *this_00 = *param_4;
  *(undefined2 *)((int)this + 0x82) = param_4[1];
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)(param_4 + 2);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(param_4 + 4);
  *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)(param_4 + 6);
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)(param_4 + 8);
  FUN_0041cb40((void *)((int)this + 0x94),(undefined4 *)(param_4 + 10));
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  FUN_00537dc0(this_00,(ushort *)((int)this + 0x10));
  FUN_0040efa0((int)this_00);
  return this;
}

// Overlaps @ 0x0073f110 (SporeApp(V2).c:493884)
undefined4 Overlaps(void *this, float *param_1)
{
  if (*(float *)this <= param_1[4]) {
    if (*param_1 <= *(float *)((int)this + 0x10)) {
      if (*(float *)((int)this + 4) <= param_1[5]) {
        if (param_1[1] <= *(float *)((int)this + 0x14)) {
          if (*(float *)((int)this + 8) <= param_1[6]) {
            if (param_1[2] <= *(float *)((int)this + 0x18)) {
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}

// FUN_0073f1c0 @ 0x0073f1c0 (SporeApp(V2).c:493905)
undefined4 * FUN_0073f1c0(void *this, undefined4 *param_1)
{
  int iVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  iVar1 = param_1[3];
  *(int *)((int)this + 0xc) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined2 *)((int)this + 0x10) = *(undefined2 *)(param_1 + 4);
  *(undefined2 *)((int)this + 0x12) = *(undefined2 *)((int)param_1 + 0x12);
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  FUN_0041cb40((void *)((int)this + 0x24),param_1 + 9);
  *(undefined2 *)((int)this + 0x48) = *(undefined2 *)(param_1 + 0x12);
  *(undefined2 *)((int)this + 0x4a) = *(undefined2 *)((int)param_1 + 0x4a);
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  FUN_0041cb40((void *)((int)this + 0x5c),param_1 + 0x17);
  *(undefined2 *)((int)this + 0x80) = *(undefined2 *)(param_1 + 0x20);
  *(undefined2 *)((int)this + 0x82) = *(undefined2 *)((int)param_1 + 0x82);
  *(undefined4 *)((int)this + 0x84) = param_1[0x21];
  *(undefined4 *)((int)this + 0x88) = param_1[0x22];
  *(undefined4 *)((int)this + 0x8c) = param_1[0x23];
  *(undefined4 *)((int)this + 0x90) = param_1[0x24];
  FUN_0041cb40((void *)((int)this + 0x94),param_1 + 0x25);
  *(undefined4 *)((int)this + 0xb8) = param_1[0x2e];
  *(undefined4 *)((int)this + 0xbc) = param_1[0x2f];
  *(undefined4 *)((int)this + 0xc0) = param_1[0x30];
  return this;
}

// FUN_0073f2e0 @ 0x0073f2e0 (SporeApp(V2).c:493947) [vcall_this]
void FUN_0073f2e0(uint param_1, uint param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  for (; param_1 < param_2; param_1 = param_1 + 0xc4) {
    puVar1 = *(undefined4 **)(param_1 + 0xc);
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  return;
}

// FUN_0073f320 @ 0x0073f320 (SporeApp(V2).c:493966) [vcall_this]
undefined4 * FUN_0073f320(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  puVar1 = (undefined4 *)param_1[3];
  puVar2 = *(undefined4 **)((int)this + 0xc);
  if (puVar1 != puVar2) {
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
    }
    *(undefined4 **)((int)this + 0xc) = puVar1;
    if ((puVar2 != (undefined4 *)0x0) &&
       (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
      puVar2[1] = 1;
      (**(code **)*puVar2)((void *)(puVar2), 1);
    }
  }
  FUN_00537dc0((void *)((int)this + 0x10),(ushort *)(param_1 + 4));
  FUN_00537dc0((void *)((int)this + 0x48),(ushort *)(param_1 + 0x12));
  FUN_00537dc0((void *)((int)this + 0x80),(ushort *)(param_1 + 0x20));
  *(undefined4 *)((int)this + 0xb8) = param_1[0x2e];
  *(undefined4 *)((int)this + 0xbc) = param_1[0x2f];
  *(undefined4 *)((int)this + 0xc0) = param_1[0x30];
  return this;
}

// FUN_0073f3c0 @ 0x0073f3c0 (SporeApp(V2).c:494000)
void * FUN_0073f3c0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_0073f1c0(param_3,param_1);
    }
    param_1 = param_1 + 0x31;
    param_3 = (void *)((int)param_3 + 0xc4);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0073f400 @ 0x0073f400 (SporeApp(V2).c:494018)
void * FUN_0073f400(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x31;
    param_3 = (void *)((int)param_3 + -0xc4);
    FUN_0073f320(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// do_copy_e97950 @ 0x0073f440 (SporeApp(V2).c:494034) [vcall_this]
undefined4 * do_copy_e97950(int param_1, int param_2, undefined4 *param_3)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar6 = param_2 + -8;
    puVar5 = param_3 + -2;
    *puVar5 = *(undefined4 *)(param_2 + -8);
    puVar3 = *(undefined4 **)(param_2 + -4);
    puVar4 = (undefined4 *)param_3[-1];
    if (puVar3 != puVar4) {
      if (puVar3 != (undefined4 *)0x0) {
        LOCK();
        puVar3[1] = puVar3[1] + 1;
        UNLOCK();
      }
      param_3[-1] = puVar3;
      if (puVar4 != (undefined4 *)0x0) {
        piVar1 = puVar4 + 1;
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 1) {
          LOCK();
          *piVar1 = 1;
          UNLOCK();
          (**(code **)*puVar4)((void *)(puVar4), 1);
        }
      }
    }
    param_3 = puVar5;
    param_2 = iVar6;
  } while (iVar6 != param_1);
  return puVar5;
}

// FUN_0073f4b0 @ 0x0073f4b0 (SporeApp(V2).c:494082) [frame]
void FUN_0073f4b0(void *this, int param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x38);
  char cVar1;
  ushort *puVar2;
  int iVar3;
#define local_38 GHIDRA_FARR(undefined2, [28], 0x38)
  
  if (((-1 < param_1) && (param_1 < *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 3))
     && (cVar1 = *(char *)(*(int *)((int)this + 0x14) + param_1 * 8), -1 < cVar1)) {
    iVar3 = cVar1 * 0xc4 + *(int *)((int)this + 0x28);
    if ((*(float *)(iVar3 + 0x58) != 1.0) || ((*(byte *)(iVar3 + 0x48) & 6) != 0)) {
      puVar2 = FUN_006271a0(local_38,(ushort *)(iVar3 + 0x48),param_2);
      FUN_00537dc0((void *)(iVar3 + 0x80),puVar2);
      return;
    }
    FUN_00537dc0((void *)(iVar3 + 0x80),param_2);
  }
  return;
}
#undef local_38

// FUN_0073f540 @ 0x0073f540 (SporeApp(V2).c:494105) [code_label, frame, regvars, vcall_this]
uint FUN_0073f540(void *this, float *param_1, double param_2_, void *param_3, int param_4_)
{
  GHIDRA_FRAME(0x148);
  float param_2 = (float)param_2_;
  char param_4 = (char)param_4_;
  extern uint LAB_0121188b();
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
#define local_144 GHIDRA_FVAR(float, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(undefined1 *, 0x138)
#define local_134 GHIDRA_FVAR(void *, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define uStack_124 GHIDRA_FVAR(undefined4, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define uStack_114 GHIDRA_FVAR(undefined4, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_100 GHIDRA_FVAR(undefined4, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define local_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FARR(int, [8], 0xa0)
#define local_80 GHIDRA_FARR(undefined1, [100], 0x80)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_0121188b;
  local_1c = ExceptionList;
  uVar4 = 0;
  if (*(int *)((int)this + 0xcc) != 0) {
    local_144 = *param_1;
    local_13c = param_1[2];
    local_140 = param_1[1];
    fStack_108 = *(float *)((int)param_3 + 0x10);
    local_134 = this;
    if (fStack_108 == 1.0) {
      local_100 = *(undefined4 *)((int)param_3 + 4);
      uStack_fc = *(undefined4 *)((int)param_3 + 8);
      uStack_f8 = *(undefined4 *)((int)param_3 + 0xc);
      local_130 = *(float *)((int)param_3 + 0x14) * fStack_108;
      fStack_12c = *(float *)((int)param_3 + 0x18) * fStack_108;
      fStack_128 = *(float *)((int)param_3 + 0x1c) * fStack_108;
      local_120 = *(float *)((int)param_3 + 0x20) * fStack_108;
      fStack_11c = *(float *)((int)param_3 + 0x24) * fStack_108;
      fStack_118 = *(float *)((int)param_3 + 0x28) * fStack_108;
      local_110 = fStack_108 * *(float *)((int)param_3 + 0x2c);
      fStack_10c = *(float *)((int)param_3 + 0x30) * fStack_108;
      fStack_108 = *(float *)((int)param_3 + 0x34) * fStack_108;
      ExceptionList = &local_1c;
    }
    else {
      ExceptionList = &local_1c;
      FUN_004ff6d0(param_3,&local_144);
      param_2 = param_2 / *(float *)((int)param_3 + 0x10);
      local_f0 = 0;
      uStack_ec = 0;
      uStack_e8 = 0;
      uStack_e4 = 0;
      local_110 = 0.0;
      fStack_10c = 0.0;
      fStack_108 = 1.0;
      uStack_104 = 0;
      local_130 = 1.0;
      fStack_12c = 0.0;
      fStack_128 = 0.0;
      uStack_124 = 0;
      local_120 = 0.0;
      fStack_11c = 1.0;
      fStack_118 = 0.0;
      uStack_114 = 0;
      local_100 = 0;
      uStack_fc = 0;
      uStack_f8 = 0;
      uStack_f4 = 0;
    }
    local_e0 = DAT_0153782c * param_2 + local_144;
    fStack_dc = local_140 + DAT_01537830 * param_2;
    fStack_d8 = local_13c + DAT_01537834 * param_2;
    fStack_b8 = local_13c - DAT_01537834 * param_2;
    local_c0 = local_144 - DAT_0153782c * param_2;
    fStack_bc = local_140 - DAT_01537830 * param_2;
    fStack_d4 = local_e0;
    fStack_b4 = local_c0;
    local_b0 = local_e0;
    fStack_ac = fStack_dc;
    fStack_a8 = fStack_d8;
    fStack_a4 = local_e0;
    if (DAT_0162eaf4 == (int *)0x0) {
      puVar2 = (uint *)GetResourceDescriptor_633510(local_a0,8,8);
      local_14 = 0;
      FUN_006c1c80(&local_f0,puVar2);
      local_14 = 0xffffffff;
      _eh_vector_destructor_iterator_(local_a0,8,4,sys_gui);
      DAT_0162eaf4 = (int *)m01204180(&local_f0,8,8);
    }
    piVar1 = DAT_0162eaf4;
    local_138 = local_80;
    *DAT_0162eaf4 = (int)&local_138;
    piVar1[1] = 0;
    piVar1[2] = 1;
    piVar1[3] = 0;
    piVar1[0x30] = 0;
    piVar1[0x33] = 0;
    piVar1[0x10] = 0;
    piVar1[0x38] = 0;
    piVar1[0x3a] = 0;
    piVar1[0x36] = 0;
    piVar1[4] = (int)local_c0;
    piVar1[5] = (int)fStack_bc;
    piVar1[6] = (int)fStack_b8;
    piVar1[7] = (int)fStack_b4;
    piVar1[8] = (int)local_e0;
    piVar1[9] = (int)fStack_dc;
    piVar1[10] = (int)fStack_d8;
    piVar1[0xb] = (int)fStack_d4;
    piVar1[0x3b] = 0;
    *(undefined1 *)(piVar1 + 0x3c) = 0;
    iVar3 = FUN_007f54d0(*(int *)((int)this + 0xcc));
    uVar4 = (**(code **)(*(int *)(iVar3 + 0x20) + 0x18))((void *)(iVar3 + 0x20), piVar1,&local_130);
    while (uVar4 == 0) {
      iVar3 = 0;
      if (param_4 != '\0') {
LAB_0073f8f5: ;
        ExceptionList = local_1c;
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
      uVar4 = 0;
      if (DAT_0162eaf4[0x36] != 0) {
        iVar5 = 0;
        do {
          iVar3 = DAT_0162eaf4[0x35];
          puVar2 = (uint *)(iVar3 + 0x44 + iVar5);
          *puVar2 = *puVar2 & 0xfffffffe;
          iVar3 = FUN_012022b0((void *)(iVar3 + iVar5),(float *)0x0,0,(undefined1 (*) [16])&local_e0
                              );
          if ((iVar3 != 0) && (iVar3 = Overlaps(&local_c0,&local_e0), iVar3 != 0))
          goto LAB_0073f8f5;
          uVar4 = uVar4 + 1;
          iVar5 = iVar5 + 0x60;
        } while (uVar4 < (uint)DAT_0162eaf4[0x36]);
      }
      piVar1 = DAT_0162eaf4;
      iVar3 = FUN_007f54d0(*(int *)((int)local_134 + 0xcc));
      uVar4 = (**(code **)(*(int *)(iVar3 + 0x20) + 0x18))((void *)(iVar3 + 0x20), piVar1,&local_130);
    }
  }
  ExceptionList = local_1c;
  return uVar4 & 0xffffff00;
}
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef fStack_12c
#undef fStack_128
#undef uStack_124
#undef local_120
#undef fStack_11c
#undef fStack_118
#undef uStack_114
#undef local_110
#undef fStack_10c
#undef fStack_108
#undef uStack_104
#undef local_100
#undef uStack_fc
#undef uStack_f8
#undef uStack_f4
#undef local_f0
#undef uStack_ec
#undef uStack_e8
#undef uStack_e4
#undef local_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef local_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef local_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef local_a0
#undef local_80
#undef local_1c
#undef puStack_18
#undef local_14

// FUN_0073f910 @ 0x0073f910 (SporeApp(V2).c:494283) [code_label, frame, regvars, vcall_this]
uint FUN_0073f910(void *this, int *param_1, undefined2 *param_2, int param_3_)
{
  GHIDRA_FRAME(0x170);
  char param_3 = (char)param_3_;
  extern uint LAB_0121188b();
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
#define local_170 GHIDRA_FVAR(int, 0x170)
#define iStack_16c GHIDRA_FVAR(int, 0x16c)
#define iStack_168 GHIDRA_FVAR(int, 0x168)
#define iStack_164 GHIDRA_FVAR(int, 0x164)
#define local_160 GHIDRA_FVAR(int, 0x160)
#define local_15c GHIDRA_FVAR(int, 0x15c)
#define local_148 GHIDRA_FVAR(void *, 0x148)
#define local_144 GHIDRA_FVAR(undefined1 *, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define uStack_134 GHIDRA_FVAR(undefined4, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define uStack_124 GHIDRA_FVAR(undefined4, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define uStack_114 GHIDRA_FVAR(undefined4, 0x114)
#define local_110 GHIDRA_FVAR(undefined4, 0x110)
#define uStack_10c GHIDRA_FVAR(undefined4, 0x10c)
#define uStack_108 GHIDRA_FVAR(undefined4, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_100 GHIDRA_FVAR(int, 0x100)
#define iStack_fc GHIDRA_FVAR(int, 0xfc)
#define iStack_f8 GHIDRA_FVAR(int, 0xf8)
#define iStack_f4 GHIDRA_FVAR(int, 0xf4)
#define local_f0 GHIDRA_FVAR(int, 0xf0)
#define iStack_ec GHIDRA_FVAR(int, 0xec)
#define iStack_e8 GHIDRA_FVAR(int, 0xe8)
#define iStack_e4 GHIDRA_FVAR(int, 0xe4)
#define local_e0 GHIDRA_FARR(float, [16], 0xe0)
#define local_a0 GHIDRA_FARR(int, [8], 0xa0)
#define local_80 GHIDRA_FARR(undefined1, [100], 0x80)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_0121188b;
  local_1c = ExceptionList;
  uVar4 = 0;
  if (*(int *)((int)this + 0xcc) != 0) {
    fStack_118 = *(float *)(param_2 + 8);
    local_148 = this;
    if (fStack_118 == 1.0) {
      iStack_e4 = param_1[3];
      local_f0 = param_1[3];
      iStack_ec = param_1[4];
      iStack_e8 = param_1[5];
      local_110 = *(undefined4 *)(param_2 + 2);
      iVar3 = param_1[1];
      iVar5 = param_1[2];
      local_100 = *param_1;
      iStack_fc = param_1[1];
      iStack_f8 = param_1[2];
      uStack_10c = *(undefined4 *)(param_2 + 4);
      local_140 = fStack_118 * *(float *)(param_2 + 10);
      fStack_13c = *(float *)(param_2 + 0xc) * fStack_118;
      fStack_138 = *(float *)(param_2 + 0xe) * fStack_118;
      local_130 = *(float *)(param_2 + 0x10) * fStack_118;
      fStack_12c = *(float *)(param_2 + 0x12) * fStack_118;
      fStack_128 = *(float *)(param_2 + 0x14) * fStack_118;
      local_120 = fStack_118 * *(float *)(param_2 + 0x16);
      uStack_108 = *(undefined4 *)(param_2 + 6);
      fStack_11c = *(float *)(param_2 + 0x18) * fStack_118;
      fStack_118 = *(float *)(param_2 + 0x1a) * fStack_118;
      ExceptionList = &local_1c;
    }
    else {
      ExceptionList = &local_1c;
      FUN_0040ce80(local_e0,param_2);
      FUN_0040efa0((int)local_e0);
      local_170 = *param_1;
      iStack_16c = param_1[1];
      iStack_168 = param_1[2];
      iStack_164 = param_1[3];
      local_160 = param_1[4];
      local_15c = param_1[5];
      FUN_00409dd0(&local_170,(ushort *)local_e0);
      iVar5 = iStack_168;
      iVar3 = iStack_16c;
      local_100 = local_170;
      local_f0 = iStack_164;
      iStack_ec = local_160;
      iStack_e8 = local_15c;
      iStack_e4 = iStack_164;
      local_170 = 0;
      iStack_16c = 0;
      iStack_168 = 0;
      iStack_164 = 0;
      iStack_fc = iVar3;
      iStack_f8 = iVar5;
      local_120 = 0.0;
      fStack_11c = 0.0;
      fStack_118 = 1.0;
      uStack_114 = 0;
      local_140 = 1.0;
      fStack_13c = 0.0;
      fStack_138 = 0.0;
      uStack_134 = 0;
      local_130 = 0.0;
      fStack_12c = 1.0;
      fStack_128 = 0.0;
      uStack_124 = 0;
      local_110 = 0;
      uStack_10c = 0;
      uStack_108 = 0;
      uStack_104 = 0;
    }
    iStack_f4 = local_100;
    if (DAT_0162eaf8 == (int *)0x0) {
      puVar2 = (uint *)GetResourceDescriptor_633510(local_a0,8,8);
      local_14 = 0;
      FUN_006c1c80(&local_170,puVar2);
      local_14 = 0xffffffff;
      _eh_vector_destructor_iterator_(local_a0,8,4,sys_gui);
      DAT_0162eaf8 = (int *)m01204180(&local_170,8,8);
      iVar3 = iStack_fc;
      iVar5 = iStack_f8;
    }
    piVar1 = DAT_0162eaf8;
    local_144 = local_80;
    *DAT_0162eaf8 = (int)&local_144;
    piVar1[1] = 0;
    piVar1[2] = 1;
    piVar1[3] = 0;
    piVar1[0x30] = 0;
    piVar1[0x33] = 0;
    piVar1[0x10] = 0;
    piVar1[0x38] = 0;
    piVar1[0x3a] = 0;
    piVar1[0x36] = 0;
    piVar1[4] = local_100;
    piVar1[5] = iVar3;
    piVar1[6] = iVar5;
    piVar1[7] = iStack_f4;
    piVar1[8] = local_f0;
    piVar1[9] = iStack_ec;
    piVar1[10] = iStack_e8;
    piVar1[0xb] = iStack_e4;
    piVar1[0x3b] = 0;
    *(undefined1 *)(piVar1 + 0x3c) = 0;
    iVar3 = FUN_007f54d0(*(int *)((int)this + 0xcc));
    uVar4 = (**(code **)(*(int *)(iVar3 + 0x20) + 0x18))((void *)(iVar3 + 0x20), piVar1,&local_140);
    while (uVar4 == 0) {
      iVar3 = 0;
      if (param_3 != '\0') {
LAB_0073fcfb: ;
        ExceptionList = local_1c;
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
      uVar4 = 0;
      if (DAT_0162eaf8[0x36] != 0) {
        iVar5 = 0;
        do {
          iVar3 = DAT_0162eaf8[0x35];
          puVar2 = (uint *)(iVar3 + 0x44 + iVar5);
          *puVar2 = *puVar2 & 0xfffffffe;
          iVar3 = FUN_012022b0((void *)(iVar3 + iVar5),(float *)0x0,0,(undefined1 (*) [16])local_e0)
          ;
          if ((iVar3 != 0) && (iVar3 = Overlaps(&local_100,local_e0), iVar3 != 0))
          goto LAB_0073fcfb;
          uVar4 = uVar4 + 1;
          iVar5 = iVar5 + 0x60;
        } while (uVar4 < (uint)DAT_0162eaf8[0x36]);
      }
      piVar1 = DAT_0162eaf8;
      iVar3 = FUN_007f54d0(*(int *)((int)local_148 + 0xcc));
      uVar4 = (**(code **)(*(int *)(iVar3 + 0x20) + 0x18))((void *)(iVar3 + 0x20), piVar1,&local_140);
    }
  }
  ExceptionList = local_1c;
  return uVar4 & 0xffffff00;
}
#undef local_170
#undef iStack_16c
#undef iStack_168
#undef iStack_164
#undef local_160
#undef local_15c
#undef local_148
#undef local_144
#undef local_140
#undef fStack_13c
#undef fStack_138
#undef uStack_134
#undef local_130
#undef fStack_12c
#undef fStack_128
#undef uStack_124
#undef local_120
#undef fStack_11c
#undef fStack_118
#undef uStack_114
#undef local_110
#undef uStack_10c
#undef uStack_108
#undef uStack_104
#undef local_100
#undef iStack_fc
#undef iStack_f8
#undef iStack_f4
#undef local_f0
#undef iStack_ec
#undef iStack_e8
#undef iStack_e4
#undef local_e0
#undef local_a0
#undef local_80
#undef local_1c
#undef puStack_18
#undef local_14

// FUN_0073fd20 @ 0x0073fd20 (SporeApp(V2).c:494470) [frame, vcall_this]
undefined4 FUN_0073fd20(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x70);
  int iVar1;
  undefined4 *puVar2;
#define local_70 GHIDRA_FARR(float, [17], 0x70)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
  
  puVar2 = (undefined4 *)0x0;
  local_20 = 0;
  local_2c = param_2;
  FUN_0073eca0(this,(byte *)((int)this + 0x70),local_70);
  FUN_0073bb40(*(void **)((int)this + 0xf0),(int)local_70);
  if (((*(byte *)((int)this + 200) & 4) == 0) &&
     (iVar1 = *(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2, 0 < iVar1)) {
    do {
      FUN_0073ede0(this,*(void **)(*(int *)((int)this + 8) + (int)puVar2 * 4),puVar2,param_1,
                   (int)local_70);
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    } while ((int)puVar2 < iVar1);
  }
  if (*(int **)((int)this + 0xec) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xec) + 0xc))((void *)(*(int *)((int)this + 0xec)), this,local_70,param_1);
  }
  return local_20;
}
#undef local_70
#undef local_2c
#undef local_20

// FUN_0073fdc0 @ 0x0073fdc0 (SporeApp(V2).c:494500) [code_label, regvars]
void FUN_0073fdc0(uint *param_1)
{
  extern uint LAB_0120f188();
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0073f2e0(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_0073fe20 @ 0x0073fe20 (SporeApp(V2).c:494523)
void FUN_0073fe20(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  while (param_1 != param_2) {
    puVar3 = param_1 + 0xc;
    puVar1 = param_3 + 0xc;
    puVar4 = param_1;
    puVar5 = param_3;
    for (iVar2 = 0xc; param_1 = puVar3, param_3 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  return;
}

// FUN_0073fe50 @ 0x0073fe50 (SporeApp(V2).c:494548)
void FUN_0073fe50(int param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != param_1; param_2 = param_2 + -8) {
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -2;
  }
  return;
}

// FUN_0073fe80 @ 0x0073fe80 (SporeApp(V2).c:494561) [code_label, frame, regvars, vcall_this]
bool FUN_0073fe80(int param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_012118b8();
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puStack_8 = &LAB_012118b8;
  pvStack_c = ExceptionList;
  bVar3 = false;
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_30 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_0073eb90(*(void **)(param_1 + 0xc),&local_38);
  local_24 = (undefined4 *)0x0;
  local_20 = 0xffffffff;
  local_1c = 0xffffffff;
  local_18 = 0;
  local_14 = 0xffffffff;
  local_10 = 0;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  uVar4 = FUN_00732220(&local_24,(int *)&local_38,*(int *)(param_1 + 0x10));
  if (((char)uVar4 != '\0') && (local_18 == 3)) {
    uVar6 = 0;
    bVar3 = true;
    puVar7 = (undefined4 *)(param_1 + 0x14);
    do {
      if ((bVar3) && (uVar5 = FUN_0073c290(&local_24,puVar7,3,uVar6,1,-1), (char)uVar5 != '\0')) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      uVar6 = uVar6 + 1;
      puVar7 = puVar7 + 3;
    } while ((int)uVar6 < 3);
  }
  local_4 = local_4 & 0xffffff00;
  if (local_24 != (undefined4 *)0x0) {
    piVar1 = local_24 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (local_24 != (undefined4 *)0x0) {
        (**(code **)*local_24)((void *)(local_24), 1);
      }
    }
  }
  local_4 = 2;
  FUN_004243e0(local_38,local_34);
  if ((local_38 != (int *)0x0) && (local_38[-1] != 0)) {
    FUN_00f47380((int)local_38);
  }
  ExceptionList = pvStack_c;
  return bVar3;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_0073ffb0 @ 0x0073ffb0 (SporeApp(V2).c:494643) [code_label, frame, regvars, vcall_this]
bool FUN_0073ffb0(int param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_012118b8();
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  float *pfVar7;
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puStack_8 = &LAB_012118b8;
  pvStack_c = ExceptionList;
  bVar3 = false;
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_30 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_0073eb90(*(void **)(param_1 + 0xc),&local_38);
  local_24 = (undefined4 *)0x0;
  local_20 = 0xffffffff;
  local_1c = 0xffffffff;
  local_18 = 0;
  local_14 = 0xffffffff;
  local_10 = 0;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  uVar4 = FUN_00732220(&local_24,(int *)&local_38,*(int *)(param_1 + 0x10));
  if (((char)uVar4 != '\0') && (local_18 == 3)) {
    uVar6 = 0;
    bVar3 = true;
    pfVar7 = (float *)(param_1 + 0x30);
    do {
      if (((bVar3) &&
          (uVar5 = FUN_0073c290(&local_24,pfVar7 + -7,3,uVar6,1,-1), (char)uVar5 != '\0')) &&
         (uVar5 = FUN_0073c4b0(&local_24,uVar6,(uint *)(pfVar7 + -4),pfVar7), (char)uVar5 != '\0'))
      {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      uVar6 = uVar6 + 1;
      pfVar7 = pfVar7 + 0xb;
    } while ((int)uVar6 < 3);
  }
  local_4 = local_4 & 0xffffff00;
  if (local_24 != (undefined4 *)0x0) {
    piVar1 = local_24 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (local_24 != (undefined4 *)0x0) {
        (**(code **)*local_24)((void *)(local_24), 1);
      }
    }
  }
  local_4 = 2;
  FUN_004243e0(local_38,local_34);
  if ((local_38 != (int *)0x0) && (local_38[-1] != 0)) {
    FUN_00f47380((int)local_38);
  }
  ExceptionList = pvStack_c;
  return bVar3;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007400f0 @ 0x007400f0 (SporeApp(V2).c:494728) [ci_lift, unknown_ret]
undefined4 FUN_007400f0_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_0140d634;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00740160 @ 0x00740160 (SporeApp(V2).c:494762) [ci_lift, code_label, regvars, vcall_unknown_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_00740160_ghidra(undefined4 *param_1)
{
  extern uint LAB_01211930();
  uint uVar1;
  int iVar2;
  int iVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01211930;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140d634;
  iVar3 = 0;
  iVar2 = (int)(param_1[0x1a] - param_1[0x19]) >> 2;
  local_4 = 7;
  if ((*(byte *)(param_1 + 2) & 0x20) == 0) {
    if (0 < iVar2) {
      do {
        FUN_011fb220();
        FUN_009276c0(DAT_016c8b44,*(int *)(param_1[0x19] + iVar3 * 4));
        *(undefined4 *)(param_1[0x19] + iVar3 * 4) = 0;
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar2);
    }
  }
  else if (0 < iVar2) {
    do {
      FUN_0075b410(*(int *)(param_1[0x19] + iVar3 * 4));
      FUN_009276c0(DAT_016c8b44,*(int *)(param_1[0x19] + iVar3 * 4));
      *(undefined4 *)(param_1[0x19] + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),6);
  if ((int *)param_1[0x26] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x26] + 4))();
  }
  iVar2 = param_1[0x1e];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x19];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x14];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0xf];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),8);
  FUN_0073f2e0(param_1[10],param_1[0xb]);
  uVar1 = param_1[10];
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  iVar2 = param_1[5];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_007402e0 @ 0x007402e0 (SporeApp(V2).c:494834) [code_label, regvars]
void FUN_007402e0(int *param_1)
{
  extern uint LAB_01211969();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01211969;
  local_c = ExceptionList;
  local_4 = 3;
  ExceptionList = &local_c;
  FUN_00421190((uint *)(param_1 + 0x14));
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  FUN_0041eb80(param_1 + 0xf);
  iVar1 = param_1[10];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_00740370 @ 0x00740370 (SporeApp(V2).c:494867)
void FUN_00740370(void *this, undefined4 param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)this + 0xd0);
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_00f47380((int)piVar1);
    *(undefined4 *)((int)this + 0xd0) = param_1;
    return;
  }
  *(undefined4 *)((int)this + 0xd0) = param_1;
  return;
}

// FUN_007403c0 @ 0x007403c0 (SporeApp(V2).c:494889) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_007403c0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_012119a2();
  void *this_00;
  int *piVar1;
  int iVar2;
  int iVar3;
  void *this_01;
  int *piVar4;
  undefined **ppuVar5;
#define local_44 GHIDRA_FARR(int, [14], 0x44)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012119a2;
  local_c = ExceptionList;
  this_00 = (void *)param_1[6];
  ExceptionList = &local_c;
  iVar3 = FUN_011e23a0((int)this_00);
  ppuVar5 = (undefined **)0x0;
  if (0 < iVar3) {
    do {
      local_44[0] = 0;
      local_44[1] = 0;
      local_44[3] = 0;
      local_44[4] = 0;
      local_44[5] = 0;
      local_44[2] = 0;
      _eh_vector_constructor_iterator_(local_44 + 6,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
      local_44[6] = 0;
      local_44[7] = 1;
      local_4 = 0;
      FUN_011e28e0(this_00,ppuVar5,local_44);
      if (local_44[0] == 0x80003) {
        this_01 = (void *)DoAllocateBuckets_e68c90(0x4c,"Graphics",0);
        GHIDRA_PART(uchar, local_4, 0) = 1;
        if (this_01 == (void *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = FUN_00762250(this_01,local_44,param_1);
        }
        piVar1 = *(int **)((int)this + 0xcc);
        local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
        if (piVar4 != piVar1) {
          if (piVar4 != (int *)0x0) {
            (**(code **)*piVar4)((void *)(piVar4));
          }
          *(int **)((int)this + 0xcc) = piVar4;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
        piVar4 = *(int **)((int)this + 0xd0);
        if (piVar4 != (int *)0x0) {
          iVar2 = *piVar4;
          if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
            FUN_00f47380(iVar2);
          }
          FUN_00f47380((int)piVar4);
        }
        *(undefined4 *)((int)this + 0xd0) = 0;
      }
      local_4 = 0xffffffff;
      _eh_vector_destructor_iterator_(local_44 + 6,8,4,sys_gui);
      ppuVar5 = (undefined **)((int)ppuVar5 + 1);
    } while ((int)ppuVar5 < iVar3);
  }
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_44
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00740550 @ 0x00740550 (SporeApp(V2).c:494965) [code_label, frame]
int FUN_00740550(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0074066d();
  char *pcVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  undefined4 *puVar15;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FARR(int, [14], 0x38)
  
  if ((*(int *)((int)this + 100) == *(int *)((int)this + 0x68)) ||
     (*(int *)((int)this + 0x14) == *(int *)((int)this + 0x18))) {
    return 0;
  }
  if ((*(int *)((int)this + 0x10) != 0) &&
     (piVar12 = (int *)((int)this + 0xc), *(int *)((int)this + 0xc) != 0)) {
    if (*(int *)((int)this + 0x14) == *(int *)((int)this + 0x18)) {
      local_3c = 0;
    }
    else {
      local_3c = (int)*(char *)(*(int *)((int)this + 0x18) + -7) +
                 (int)*(short *)(*(int *)((int)this + 0x18) + -6);
    }
    if (local_3c <= *piVar12) {
      piVar12 = &local_3c;
    }
    FUN_0073fe20(*(undefined4 **)((int)this + 0x10),
                 *(undefined4 **)((int)this + 0x10) + *piVar12 * 0xc,param_1);
  }
  iVar10 = *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 3;
  local_38[2] = 0x3f800000;
  local_38[3] = 0;
  local_38[4] = 0;
  local_38[5] = 0;
  local_38[6] = 0;
  local_38[7] = 0x3f800000;
  local_38[8] = 0;
  local_38[9] = 0;
  local_38[10] = 0;
  local_38[0xb] = 0;
  local_38[0xc] = 0x3f800000;
  local_38[0xd] = 0;
  local_3c = 0;
  if (0 < iVar10) {
    do {
      iVar13 = 0;
      pcVar1 = (char *)(*(int *)((int)this + 0x14) + local_3c * 8);
      if (*(int *)((int)this + 0x10) == 0) {
LAB_0074066d: ;
        sVar3 = *(short *)(pcVar1 + 2);
        if (*pcVar1 == -1) {
          cVar2 = pcVar1[1];
          piVar12 = param_1 + sVar3 * 0xc + iVar13 * 0xc;
          while (piVar12 != param_1 + sVar3 * 0xc + cVar2 * 0xc) {
            piVar5 = piVar12 + 0xc;
            piVar11 = local_38 + 2;
            piVar14 = piVar12;
            for (iVar13 = 0xc; piVar12 = piVar5, iVar13 != 0; iVar13 = iVar13 + -1) {
              *piVar14 = *piVar11;
              piVar11 = piVar11 + 1;
              piVar14 = piVar14 + 1;
            }
          }
        }
        else {
          piVar12 = (int *)(*pcVar1 * 0xc4 + *(int *)((int)this + 0x28));
          FUN_0073a900(piVar12,0);
          iVar4 = **(int **)(piVar12[2] + 8);
          puVar8 = (undefined4 *)(pcVar1[1] * 0x30 + iVar4);
          puVar6 = (undefined4 *)(iVar13 * 0x30 + iVar4);
          if (puVar6 != puVar8) {
            puVar9 = (undefined4 *)((int)param_1 + (int)puVar6 + (sVar3 * 0x30 - iVar4));
            do {
              puVar7 = puVar6 + 0xc;
              puVar15 = puVar9;
              for (iVar13 = 0xc; iVar13 != 0; iVar13 = iVar13 + -1) {
                *puVar15 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar15 = puVar15 + 1;
              }
              puVar6 = puVar7;
              puVar9 = puVar9 + 0xc;
            } while (puVar7 != puVar8);
          }
        }
      }
      else {
        local_38[0] = *(int *)((int)this + 0xc) - (int)*(short *)(pcVar1 + 2);
        local_38[1] = 0;
        piVar12 = local_38;
        if (local_38[0] < 1) {
          piVar12 = local_38 + 1;
        }
        iVar13 = *piVar12;
        if (iVar13 < pcVar1[1]) goto LAB_0074066d;
      }
      local_3c = local_3c + 1;
    } while (local_3c < iVar10);
  }
  return (int)*(char *)(*(int *)((int)this + 0x18) + -7) +
         (int)*(short *)(*(int *)((int)this + 0x18) + -6);
}
#undef local_3c
#undef local_38

// FUN_00740740 @ 0x00740740 (SporeApp(V2).c:495081) [ci_lift]
int FUN_00740740_ghidra(void *this, void *param_1)
{
  char cVar1;
  char *pcVar2;
  int iVar3;
  void *_Dst;
  void **ppvVar4;
  undefined4 *puVar5;
  void *pvVar6;
  
  _Dst = param_1;
  if ((*(int *)((int)this + 100) != *(int *)((int)this + 0x68)) &&
     (pcVar2 = *(char **)((int)this + 0x14), pcVar2 != *(char **)((int)this + 0x18))) {
    pvVar6 = (void *)0x0;
    if (*pcVar2 != -1) {
      iVar3 = *(int *)(*(int *)(*pcVar2 * 0xc4 + *(int *)((int)this + 0x28) + 8) + 0xc);
      ppvVar4 = (void **)(iVar3 + 0xc);
      param_1 = (void *)(int)pcVar2[1];
      if ((void *)(int)pcVar2[1] <= *ppvVar4) {
        ppvVar4 = &param_1;
      }
      pvVar6 = *ppvVar4;
      memcpy(_Dst,*(void **)(iVar3 + 8),(int)pvVar6 * 4);
    }
    cVar1 = pcVar2[1];
    for (puVar5 = (undefined4 *)((int)_Dst + (int)pvVar6 * 4);
        puVar5 != (undefined4 *)((int)_Dst + cVar1 * 4); puVar5 = puVar5 + 1) {
      *puVar5 = 0;
    }
    return (int)pcVar2[1];
  }
  return 0;
}

// FUN_007407d0 @ 0x007407d0 (SporeApp(V2).c:495118) [code_label, regvars, vcall_this]
undefined4 FUN_007407d0(void *this, undefined4 param_1, undefined4 *param_2)
{
  extern uint LAB_007409b9();
  extern uint LAB_012119c8();
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  void *pvVar6;
  int *piVar7;
  undefined4 uVar8;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint3 uVar9;
  int iVar10;
  int iVar11;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012119c8;
  pvStack_c = ExceptionList;
  iVar1 = *(int *)((int)this + 0xf0);
  iVar10 = *(int *)(iVar1 + 0x28);
  if (*(int *)((int)this + 0xec) != 0) {
    if (iVar10 == *(int *)(iVar1 + 0x2c)) {
      iVar10 = 0;
    }
    iVar11 = *(int *)(iVar1 + 0x50);
    if (iVar11 == *(int *)(iVar1 + 0x54)) {
      iVar11 = 0;
    }
    ExceptionList = &pvStack_c;
    pvVar6 = (void *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
    if (pvVar6 == (void *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)FUN_0073aa70(pvVar6,(int)this,param_1,iVar10,iVar11);
    }
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    piVar2 = *(int **)((int)this + 0xec);
    piVar3 = (int *)piVar7[5];
    local_4 = 0;
    if (piVar3 != (int *)0x0) {
      piVar7[5] = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    cVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2), piVar7[4],piVar7 + 5);
    if (cVar4 != '\0') {
      (**(code **)*piVar7)((void *)(piVar7));
      *param_2 = piVar7;
      goto LAB_0074089f;
    }
LAB_007409b2: ;
    local_4 = 0xffffffff;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
    uVar9 = extraout_var_00;
LAB_007409b9: ;
    ExceptionList = pvStack_c;
    return (uint)uVar9 << 8;
  }
  ExceptionList = &pvStack_c;
  if (iVar10 == *(int *)(iVar1 + 0x2c)) {
LAB_00740957: ;
    pvVar6 = (void *)DoAllocateBuckets_e68c90(0x38,"Graphics",0);
    if (pvVar6 == (void *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)FUN_0073cac0(pvVar6,(int)this,param_1);
    }
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    local_4 = 2;
    bVar5 = FUN_0073fe80((int)piVar7);
    if (!bVar5) {
      uVar9 = extraout_var;
      if (piVar7 == (int *)0x0) goto LAB_007409b9;
      goto LAB_007409b2;
    }
  }
  else {
    ExceptionList = &pvStack_c;
    pvVar6 = (void *)DoAllocateBuckets_e68c90(0x9c,"Graphics",0);
    if (pvVar6 == (void *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)FUN_0073cb40(pvVar6,(int)this,param_1,iVar10);
    }
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    local_4 = 1;
    bVar5 = FUN_0073ffb0((int)piVar7);
    if (!bVar5) {
      local_4 = 0xffffffff;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      goto LAB_00740957;
    }
  }
  (**(code **)*piVar7)((void *)(piVar7));
  *param_2 = piVar7;
LAB_0074089f: ;
  local_4 = 0xffffffff;
  uVar8 = (**(code **)(*piVar7 + 4))((void *)(piVar7));
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}

// FUN_007409d0 @ 0x007409d0 (SporeApp(V2).c:495237)
void FUN_007409d0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 3;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-3];
      puVar2[1] = puVar2[-2];
      puVar2[2] = puVar2[-1];
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar3 = *(undefined4 **)((int)this + 4);
    while (puVar3 + -3 != param_1) {
      puVar2[-3] = puVar3[-6];
      puVar2[-2] = puVar3[-5];
      puVar2[-1] = puVar3[-4];
      puVar2 = puVar2 + -3;
      puVar3 = puVar3 + -3;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0xc;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00740a95;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0xc,"Graphics",0);
LAB_00740a95: ;
  puVar3 = (undefined4 *)FUN_00a11310(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
  }
  uVar4 = FUN_00a11310(param_1,*(undefined4 **)((int)this + 4),puVar3 + 3);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 3;
  return;
}

// FUN_00740b00 @ 0x00740b00 (SporeApp(V2).c:495303) [frame]
void FUN_00740b00(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = param_2;
  puVar2 = param_1;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 3) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 3;
    uVar5 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 8,"Graphics",0);
    }
    puVar3 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar2);
    puVar6 = puVar3;
    for (uVar5 = uVar1; uVar5 != 0; uVar5 = uVar5 - 1) {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *param_3;
        puVar6[1] = param_3[1];
      }
      puVar6 = puVar6 + 2;
    }
    uVar4 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar3 + uVar1 * 2);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar2;
    *(undefined4 *)((int)this + 4) = uVar4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_2 * 2;
  }
  else if (param_2 != 0) {
    local_8 = *param_3;
    local_4 = param_3[1];
    puVar6 = *(undefined4 **)((int)this + 4);
    param_3 = (undefined4 *)(iVar7 - (int)param_1 >> 3);
    if (param_2 < param_3) {
      iVar7 = param_2 * 8;
      param_3 = puVar6 + param_2 * -2;
      FUN_0076ffd0(&param_1,param_3,puVar6,puVar6);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_0073fe50((int)puVar2,(int)param_3,puVar6);
      FUN_00a52da0(puVar2,puVar2 + uVar1 * 2,&local_8);
      return;
    }
    iVar7 = param_2 - (int)param_3;
    FUN_006ac440(puVar6,iVar7,&local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 8;
    FUN_0076ffd0(&param_1,puVar2,puVar6,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_3 * 8;
    FUN_00a52da0(puVar2,puVar6,&local_8);
    return;
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00740cc0 @ 0x00740cc0 (SporeApp(V2).c:495380) [frame]
void FUN_00740cc0(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar4 = param_3;
  puVar3 = param_1;
  if (param_2 != param_3) {
    iVar2 = *(int *)((int)this + 4);
    puVar6 = (undefined4 *)((int)param_3 - (int)param_2 >> 3);
    if (puVar6 <= (undefined4 *)(*(int *)((int)this + 8) - iVar2 >> 3)) {
      puVar1 = *(undefined4 **)((int)this + 4);
      param_1 = (undefined4 *)(iVar2 - (int)param_1 >> 3);
      if (puVar6 < param_1) {
        param_1 = (undefined4 *)((int)puVar6 * 8);
        FUN_0076ffd0(&local_8,puVar1 + (int)puVar6 * -2,puVar1,puVar1);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_1;
        FUN_0073fe50((int)puVar3,(int)(puVar1 + (int)puVar6 * -2),puVar1);
        FUN_00ac4440(param_2,param_3,puVar3);
        return;
      }
      param_3 = (undefined4 *)((int)param_1 * 8);
      local_8 = (undefined4 *)((int)param_3 + (int)param_2);
      FUN_0076ffd0(&local_4,local_8,puVar4,puVar1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar6 - (int)param_1) * 8;
      FUN_0076ffd0(&param_1,puVar3,puVar1,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_3;
      FUN_0073fe50((int)param_2,(int)local_8,(undefined4 *)((int)param_3 + (int)puVar3));
      return;
    }
    iVar2 = iVar2 - *(int *)this >> 3;
    uVar5 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar5 = 1;
    }
    if (uVar5 <= (uint)(iVar2 + (int)puVar6)) {
      uVar5 = iVar2 + (int)puVar6;
    }
    if (uVar5 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(uVar5 * 8,"Graphics",0);
    }
    puVar4 = param_1;
    puVar6 = FUN_004554f0(*(undefined4 **)this,param_1,puVar3);
    FUN_0076ffd0(&param_2,param_2,param_3,puVar6);
    puVar4 = FUN_004554f0(puVar4,*(undefined4 **)((int)this + 4),param_2);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 **)((int)this + 4) = puVar4;
    *(undefined4 **)((int)this + 8) = puVar3 + uVar5 * 2;
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00740e70 @ 0x00740e70 (SporeApp(V2).c:495448)
undefined4 * FUN_00740e70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00740160(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00740e90 @ 0x00740e90 (SporeApp(V2).c:495460) [code_label, regvars]
#undef DAT_0162e88c
#undef DAT_0162e890
#undef DAT_0162e894
#define DAT_0162e88c (*(float *)GIMG(0x162e88c))
#define DAT_0162e890 (*(float *)GIMG(0x162e890))
#define DAT_0162e894 (*(float *)GIMG(0x162e894))
undefined4 * FUN_00740e90(undefined4 *param_1)
{
  extern uint LAB_01211a01();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01211a01;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *param_1 = &PTR_FUN_0140d638;
  *(undefined2 *)((int)param_1 + 0x72) = 0;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  param_1[0x1d] = DAT_0162e88c;
  param_1[0x1e] = DAT_0162e890;
  param_1[0x1f] = DAT_0162e894;
  param_1[0x20] = 0x3f800000;
  FUN_0041cb40(param_1 + 0x21,&DAT_0162e9cc);
  param_1[0x2a] = 0xbf800000;
  param_1[0x2b] = 0xbf800000;
  param_1[0x2c] = 0xbf800000;
  param_1[0x2d] = 0x3f800000;
  param_1[0x2e] = 0x3f800000;
  param_1[0x2f] = 0x3f800000;
  param_1[0x30] = 0x3f800000;
  param_1[0x31] = 0;
  *(undefined2 *)(param_1 + 0x32) = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0x7f7fffff;
  param_1[0x36] = 0x7f7fffff;
  param_1[0x37] = 0x7f7fffff;
  param_1[0x38] = 0xff7fffff;
  param_1[0x39] = 0xff7fffff;
  param_1[0x3a] = 0xff7fffff;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3e] = 0xffffffff;
  param_1[0x3f] = 0xffffffff;
  ExceptionList = local_c;
  return param_1;
}
#undef DAT_0162e88c
#undef DAT_0162e890
#undef DAT_0162e894
#define DAT_0162e88c (*(undefined4 *)GIMG(0x162e88c))
#define DAT_0162e890 (*(undefined4 *)GIMG(0x162e890))
#define DAT_0162e894 (*(undefined4 *)GIMG(0x162e894))

// FUN_00741040 @ 0x00741040 (SporeApp(V2).c:495522) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_00741040_ghidra(undefined4 *param_1)
{
  extern uint LAB_01211a5b();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_01211a5b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140d638;
  piVar1 = (int *)param_1[0x34];
  local_4 = 5;
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_00f47380((int)piVar1);
  }
  param_1[0x34] = 0;
  piVar1 = (int *)param_1[0x33];
  if (piVar1 != (int *)0x0) {
    param_1[0x33] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  puVar3 = (undefined4 *)param_1[0x3c];
  GHIDRA_PART(uchar, local_4, 0) = 4;
  if ((puVar3 != (undefined4 *)0x0) && (iVar2 = puVar3[1], puVar3[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar3[1] = 1;
    (**(code **)*puVar3)((void *)(puVar3), 1);
  }
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if ((int *)param_1[0x3b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3b] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if ((int *)param_1[0x33] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x33] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if ((int *)param_1[0x31] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x31] + 4))();
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  FUN_007402e0(param_1 + 2);
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00741150 @ 0x00741150 (SporeApp(V2).c:495579)
int FUN_00741150(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  
  if ((*(int *)((int)this + 0x44) != *(int *)((int)this + 0x48)) &&
     (*(int *)((int)this + 0x30) != *(int *)((int)this + 0x34))) {
    piVar1 = *(int **)((int)this + 0x5c);
    piVar2 = FUN_0042dd00(*(int **)((int)this + 0x58),(int)piVar1,&param_1);
    if ((piVar2 == piVar1) || ((param_1 < *piVar2 || (piVar2 == piVar2 + 2)))) {
      piVar2 = piVar1;
    }
    if (piVar2 != piVar1) {
      return piVar2[1];
    }
  }
  return 0;
}

// FUN_007411b0 @ 0x007411b0 (SporeApp(V2).c:495601)
void FUN_007411b0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      return;
    }
  }
  else {
    FUN_007409d0(this,puVar1,param_1);
  }
  return;
}

// FUN_007411f0 @ 0x007411f0 (SporeApp(V2).c:495624)
undefined4 * FUN_007411f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00741040(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00741210 @ 0x00741210 (SporeApp(V2).c:495636) [code_label, frame, regvars, vcall_this]
#undef DAT_0162e88c
#undef DAT_0162e890
#undef DAT_0162e894
#define DAT_0162e88c (*(float *)GIMG(0x162e88c))
#define DAT_0162e890 (*(float *)GIMG(0x162e890))
#define DAT_0162e894 (*(float *)GIMG(0x162e894))
void FUN_00741210(void *this, int param_1)
{
  GHIDRA_FRAME(0x100);
  extern uint LAB_01211a86();
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(undefined **, 0xf0)
#define local_ec GHIDRA_FVAR(int *, 0xec)
#define local_e8 GHIDRA_FVAR(int, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(void *, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined *, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined *, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined2 *, 0xc0)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b4 GHIDRA_FVAR(float *, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_01211a86;
  local_1c = ExceptionList;
  local_cc = *(void **)(param_1 + 0x18);
  ExceptionList = &local_1c;
  local_e8 = FUN_011e23a0((int)local_cc);
  *(undefined4 *)((int)this + 0xa8) = 0x7f7fffff;
  *(undefined4 *)((int)this + 0xac) = 0x7f7fffff;
  local_100 = -3.4028235e+38;
  local_fc = -3.4028235e+38;
  *(undefined4 *)((int)this + 0xb0) = 0x7f7fffff;
  local_f8 = -3.4028235e+38;
  *(undefined4 *)((int)this + 0xb4) = 0xff7fffff;
  *(undefined4 *)((int)this + 0xb8) = 0xff7fffff;
  *(undefined4 *)((int)this + 0xbc) = 0xff7fffff;
  piVar1 = (int *)FUN_0067dd70();
  local_ec = piVar1;
  local_f0 = (undefined **)0x0;
  if (0 < local_e8) {
    do {
      local_b8 = 0;
      local_b4 = (float *)0x0;
      local_ac = 0;
      local_a8 = 0;
      local_a4 = 0;
      local_b0 = 0;
      _eh_vector_constructor_iterator_(&local_a0,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
      local_a0 = 0;
      local_9c = 1;
      local_14 = 0;
      FUN_011e28e0(local_cc,local_f0,&local_b8);
      pfVar5 = local_b4;
      if (local_b8 == 0x2000c) {
        local_100 = *(float *)(param_1 + 8);
        local_fc = *(float *)(param_1 + 0xc);
        local_f8 = *(float *)(param_1 + 0x10);
        local_c8 = &_Src_01667bac;
        local_c4 = &_Src_01667bac;
        local_c0 = &DAT_01667bae;
        local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),1);
        piVar3 = (int *)FUN_0067dcd0();
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), &local_100,&local_c8);
        if ((2 < (int)((int)local_c0 - (int)local_c8 & 0xfffffffeU)) &&
           (local_c8 != (undefined *)0x0)) {
          FUN_00f47380((int)local_c8);
        }
      }
      else if (local_b8 == 0x2001a) {
        local_f4 = *local_b4;
        pfVar4 = *(float **)((int)this + 0xc);
        if (pfVar4 < *(float **)((int)this + 0x10)) {
          *(float **)((int)this + 0xc) = pfVar4 + 1;
          piVar1 = local_ec;
          if (pfVar4 != (float *)0x0) {
            *pfVar4 = local_f4;
          }
        }
        else {
          FUN_006ec4a0((void *)((int)this + 8),pfVar4,&local_f4);
        }
        uVar2 = (**(code **)(*piVar1 + 0x40))((void *)(piVar1), pfVar5[2],param_1);
        local_f4 = (float)(**(code **)(*piVar1 + 0x28))((void *)(piVar1), uVar2);
        pfVar5 = *(float **)((int)this + 0x34);
        if (pfVar5 < *(float **)((int)this + 0x38)) {
          *(float **)((int)this + 0x34) = pfVar5 + 1;
          if (pfVar5 != (float *)0x0) {
            *pfVar5 = local_f4;
          }
        }
        else {
          FUN_006ec4a0((void *)((int)this + 0x30),pfVar5,&local_f4);
        }
      }
      else if (local_b8 == 0x80005) {
        local_70 = local_b4[4];
        fStack_6c = local_b4[5];
        local_d0 = local_b4[6];
        fStack_64 = local_b4[7];
        local_40 = local_b4[4];
        local_d4 = local_b4[5];
        fStack_38 = local_b4[6];
        fStack_34 = local_b4[7];
        local_d8 = local_b4[4];
        fStack_5c = local_b4[5];
        fStack_58 = local_b4[6];
        fStack_54 = local_b4[7];
        local_e4 = *local_b4;
        local_e0 = local_b4[1];
        local_dc = local_b4[2];
        fStack_74 = local_b4[3];
        local_80 = local_e4;
        fStack_7c = local_e0;
        fStack_78 = local_dc;
        fStack_68 = local_d0;
        local_60 = local_d8;
        local_50 = local_e4;
        fStack_4c = local_e0;
        fStack_48 = local_dc;
        fStack_44 = fStack_74;
        fStack_3c = local_d4;
        local_30 = local_e4;
        fStack_2c = local_e0;
        fStack_28 = local_dc;
        fStack_24 = fStack_74;
        if (*(float *)((int)this + 0xa8) <= *(float *)((int)this + 0xb4)) {
          if (local_e4 < *(float *)((int)this + 0xa8)) {
            *(float *)((int)this + 0xa8) = local_e4;
          }
          if (*(float *)((int)this + 0xb4) < local_d8) {
            *(float *)((int)this + 0xb4) = local_d8;
          }
          if (local_e0 < *(float *)((int)this + 0xac)) {
            *(float *)((int)this + 0xac) = local_e0;
          }
          if (*(float *)((int)this + 0xb8) <= local_d4 && local_d4 != *(float *)((int)this + 0xb8))
          {
            *(float *)((int)this + 0xb8) = local_d4;
          }
          if (local_dc < *(float *)((int)this + 0xb0)) {
            *(float *)((int)this + 0xb0) = local_dc;
          }
          if (*(float *)((int)this + 0xbc) <= local_d0 && local_d0 != *(float *)((int)this + 0xbc))
          {
            *(float *)((int)this + 0xbc) = local_d0;
          }
        }
        else {
          *(float *)((int)this + 0xa8) = local_e4;
          *(float *)((int)this + 0xac) = local_e0;
          *(float *)((int)this + 0xb0) = local_dc;
          *(float *)((int)this + 0xb4) = local_d8;
          *(float *)((int)this + 0xb8) = local_d4;
          *(float *)((int)this + 0xbc) = local_d0;
        }
      }
      local_14 = 0xffffffff;
      _eh_vector_destructor_iterator_(&local_a0,8,4,sys_gui);
      local_f0 = (undefined **)((int)local_f0 + 1);
    } while ((int)local_f0 < local_e8);
  }
  if (*(float *)((int)this + 0xb4) <= *(float *)((int)this + 0xa8) &&
      *(float *)((int)this + 0xa8) != *(float *)((int)this + 0xb4)) {
    *(float *)((int)this + 0xa8) = DAT_0162e88c - 1.0;
    *(float *)((int)this + 0xac) = DAT_0162e890 - 1.0;
    *(float *)((int)this + 0xb0) = DAT_0162e894 - 1.0;
    *(float *)((int)this + 0xb4) = DAT_0162e88c + 1.0;
    *(float *)((int)this + 0xb8) = DAT_0162e890 + 1.0;
    *(float *)((int)this + 0xbc) = DAT_0162e894 + 1.0;
  }
  pfVar4 = (float *)((int)this + 0xb4);
  pfVar5 = (float *)((int)this + 0xbc);
  local_100 = -*(float *)((int)this + 0xa8);
  local_fc = -*(float *)((int)this + 0xac);
  local_f8 = -*(float *)((int)this + 0xb0);
  if (*(float *)((int)this + 0xbc) <= -*(float *)((int)this + 0xb0)) {
    pfVar5 = &local_f8;
  }
  pfVar6 = (float *)((int)this + 0xb8);
  if (*(float *)((int)this + 0xb8) <= -*(float *)((int)this + 0xac)) {
    pfVar6 = &local_fc;
  }
  if (*pfVar4 <= -*(float *)((int)this + 0xa8)) {
    pfVar4 = &local_100;
  }
  *(float *)((int)this + 0xc0) = SQRT(*pfVar5 * *pfVar5 + *pfVar6 * *pfVar6 + *pfVar4 * *pfVar4);
  ExceptionList = local_1c;
  return;
}
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef local_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef local_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef local_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef local_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef local_1c
#undef puStack_18
#undef local_14
#undef DAT_0162e88c
#undef DAT_0162e890
#undef DAT_0162e894
#define DAT_0162e88c (*(undefined4 *)GIMG(0x162e88c))
#define DAT_0162e890 (*(undefined4 *)GIMG(0x162e890))
#define DAT_0162e894 (*(undefined4 *)GIMG(0x162e894))

// FUN_00741710 @ 0x00741710 (SporeApp(V2).c:495869)
void FUN_00741710(void *this, undefined4 *param_1)
{
  void *pvVar1;
  void *_Dst;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  pvVar1 = (void *)param_1[1];
  _Dst = (void *)*param_1;
  memcpy(_Dst,pvVar1,0);
  param_1[1] = param_1[1] + ((int)pvVar1 - (int)_Dst >> 2) * -4;
  iVar5 = *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2;
  iVar4 = 0;
  if (0 < iVar5) {
    do {
      pvVar1 = *(void **)(*(int *)(*(int *)((int)this + 0x30) + iVar4 * 4) + 4);
      if (((pvVar1 != (void *)0x0) && ((*(byte *)((int)pvVar1 + 8) & 8) != 0)) &&
         (puVar3 = (undefined4 *)D3D9GetShaderData(pvVar1,0x20f), puVar3 != (undefined4 *)0x0)) {
        puVar2 = (undefined4 *)param_1[1];
        if (puVar2 < (undefined4 *)param_1[2]) {
          param_1[1] = puVar2 + 1;
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = *puVar3;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30(param_1,puVar2,puVar3);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  return;
}

// FUN_007417a0 @ 0x007417a0 (SporeApp(V2).c:495909)
void FUN_007417a0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x31;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0073f1c0(puVar1,puVar1 + -0x31);
    }
    FUN_0073f400(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -0xc4),
                 *(void **)((int)this + 4));
    FUN_0073f320(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc4;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0xc4;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00741860;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0xc4,"Graphics",0);
LAB_00741860: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_0073f3c0(puVar1,param_1,local_8);
  FUN_0073c3b0((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_0073f1c0(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = FUN_0073f3c0(param_1,puVar1,(void *)((int)this_00 + 0xc4));
  FUN_0073c3b0((int)param_1,(int)puVar1,(int)this_00 + 0xc4);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0xc4 + (int)local_8);
  return;
}

// FUN_007418f0 @ 0x007418f0 (SporeApp(V2).c:495967)
void FUN_007418f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 2;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-2];
      iVar2 = puVar1[-1];
      puVar1[1] = iVar2;
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        UNLOCK();
      }
    }
    do_copy_e97950((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -2),
                 *(undefined4 **)((int)this + 4));
    FUN_0042f8b0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 3;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_007419ab;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 8,"Graphics",0);
LAB_007419ab: ;
  puVar1 = *(undefined4 **)this;
  puVar3 = (undefined4 *)do_move_start_e96430(puVar1,param_1,local_8);
  FUN_0073c450((int)puVar1,(int)param_1,(int)local_8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    iVar2 = param_2[1];
    puVar3[1] = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      UNLOCK();
    }
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar4 = do_move_start_e96430(param_1,puVar1,puVar3 + 2);
  FUN_0073c450((int)param_1,(int)puVar1,(int)(puVar3 + 2));
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 2;
  return;
}

// FUN_00741a40 @ 0x00741a40 (SporeApp(V2).c:496038) [vcall_this]
uint FUN_00741a40(void *this, int *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)((int)this + 0xc4);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0xc4) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00741210(this,(int)param_1);
  if (*(uint *)((int)this + 8) == *(uint *)((int)this + 0xc)) {
    return *(uint *)((int)this + 8) & 0xffffff00;
  }
  uVar2 = FUN_007403c0(this,param_1);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00741aa0 @ 0x00741aa0 (SporeApp(V2).c:496064)
int FUN_00741aa0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar3 = (int)param_1 - *(int *)this >> 3;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      iVar2 = param_2[1];
      puVar1[1] = iVar2;
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        UNLOCK();
        return *(int *)this + iVar3 * 8;
      }
    }
  }
  else {
    FUN_007418f0(this,param_1,param_2);
  }
  return *(int *)this + iVar3 * 8;
}

// FUN_00741b10 @ 0x00741b10 (SporeApp(V2).c:496101) [code_label, frame, regvars, vcall_this]
#undef DAT_015fd918
#undef DAT_0162e88c
#undef DAT_0162e890
#undef DAT_0162e894
#undef DAT_016c8b44
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0162e88c (*(float *)GIMG(0x162e88c))
#define DAT_0162e890 (*(float *)GIMG(0x162e890))
#define DAT_0162e894 (*(float *)GIMG(0x162e894))
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_00741b10(void *this, int param_1, int param_2, undefined4 *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x250);
  extern uint LAB_00742359();
  extern uint LAB_00742367();
  extern uint LAB_01211afe();
  void *pvVar1;
  void *pvVar2;
  short sVar3;
  undefined4 **ppuVar4;
  bool bVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  undefined **ppuVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  char cVar14;
  int *piVar15;
  undefined **ppuVar16;
  undefined4 *puVar17;
  int iVar18;
  float10 fVar19;
#define local_24c GHIDRA_FVAR(undefined **, 0x24c)
#define cStack_245 GHIDRA_FVAR(char, 0x245)
#define local_244 GHIDRA_FVAR(int *, 0x244)
#define local_240 GHIDRA_FVAR(void *, 0x240)
#define local_23c GHIDRA_FVAR(int *, 0x23c)
#define uStack_238 GHIDRA_FVAR(uint, 0x238)
#define local_234 GHIDRA_FVAR(int *, 0x234)
#define local_230 GHIDRA_FVAR(undefined4, 0x230)
#define local_22c GHIDRA_FVAR(undefined4, 0x22c)
#define ppuStack_228 GHIDRA_FVAR(undefined **, 0x228)
#define iStack_224 GHIDRA_FVAR(int, 0x224)
#define local_220 GHIDRA_FVAR(int *, 0x220)
#define uStack_21c GHIDRA_FVAR(undefined4, 0x21c)
#define local_218 GHIDRA_FVAR(int *, 0x218)
#define local_214 GHIDRA_FVAR(uint *, 0x214)
#define local_210 GHIDRA_FVAR(uint, 0x210)
#define local_20c GHIDRA_FVAR(int *, 0x20c)
#define uStack_208 GHIDRA_FVAR(undefined4, 0x208)
#define local_204 GHIDRA_FVAR(uint *, 0x204)
#define local_200 GHIDRA_FVAR(uint, 0x200)
#define local_1fc GHIDRA_FVAR(int *, 0x1fc)
#define uStack_1f8 GHIDRA_FVAR(undefined4, 0x1f8)
#define local_1f4 GHIDRA_FVAR(int, 0x1f4)
#define local_1f0 GHIDRA_FVAR(undefined4, 0x1f0)
#define local_1ec GHIDRA_FVAR(undefined4, 0x1ec)
#define local_1e8 GHIDRA_FVAR(undefined4, 0x1e8)
#define local_1e4 GHIDRA_FVAR(undefined4, 0x1e4)
#define local_1e0 GHIDRA_FVAR(undefined4, 0x1e0)
#define local_1dc GHIDRA_FARR(undefined1, [36], 0x1dc)
#define local_1b8 GHIDRA_FVAR(uint, 0x1b8)
#define local_1b4 GHIDRA_FVAR(int *, 0x1b4)
#define local_1b0 GHIDRA_FVAR(undefined4, 0x1b0)
#define local_1ac GHIDRA_FVAR(undefined4, 0x1ac)
#define local_1a8 GHIDRA_FVAR(undefined4, 0x1a8)
#define local_1a4 GHIDRA_FVAR(undefined4, 0x1a4)
#define local_1a0 GHIDRA_FVAR(undefined4, 0x1a0)
#define local_19c GHIDRA_FVAR(undefined4, 0x19c)
#define local_180 GHIDRA_FVAR(undefined4 **, 0x180)
#define local_17c GHIDRA_FVAR(undefined4 **, 0x17c)
#define local_178 GHIDRA_FVAR(undefined4 **, 0x178)
#define local_170 GHIDRA_FVAR(undefined4 **, 0x170)
#define local_168 GHIDRA_FARR(undefined4 *, [16], 0x168)
#define local_128 GHIDRA_FVAR(undefined4 *, 0x128)
#define local_124 GHIDRA_FVAR(undefined4 *, 0x124)
#define local_120 GHIDRA_FVAR(undefined4 *, 0x120)
#define local_118 GHIDRA_FVAR(undefined4 *, 0x118)
#define local_110 GHIDRA_FARR(undefined4, [16], 0x110)
#define local_d0 GHIDRA_FARR(undefined4, [3], 0xd0)
#define local_c4 GHIDRA_FVAR(undefined4 *, 0xc4)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01211afe;
  pvStack_c = ExceptionList;
  piVar11 = *(int **)(param_1 + 0x18);
  local_180 = local_168;
  local_178 = &local_128;
  local_128 = local_110;
  iVar18 = 0;
  local_120 = local_d0;
  local_1ec = DAT_0162e88c;
  local_1e8 = DAT_0162e890;
  GHIDRA_PART(ushort, local_1f0, 2) = 0;
  local_1e4 = DAT_0162e894;
  local_4 = 1;
  local_220 = (int *)0x0;
  GHIDRA_PART(ushort, local_1f0, 0) = 0;
  local_1e0 = 0x3f800000;
  ExceptionList = &pvStack_c;
  local_240 = this;
  local_234 = piVar11;
  local_17c = local_180;
  local_170 = local_180;
  local_124 = local_128;
  local_118 = local_128;
  FUN_0041cb40(local_1dc,&DAT_0162e9cc);
  if (param_3 == (undefined4 *)0x0) {
    param_3 = &local_1f0;
  }
  if (param_4 == (undefined4 *)0x0) {
    param_4 = &local_1f0;
  }
  piVar15 = (int *)((int)this + 0x14);
  local_230 = 0xff;
  local_22c = 0;
  if (*(int *)((int)this + 0x14) != *(int *)((int)this + 0x18)) {
    local_230 = CONCAT22((short)*(char *)(*(int *)((int)this + 0x18) + -7) +
                         *(short *)(*(int *)((int)this + 0x18) + -6),0xff);
    local_22c = (*(int *)((int)this + 0x7c) - *(int *)((int)this + 0x78) >> 3) << 0x10;
  }
  local_1f4 = (*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28)) / 0xc4;
  local_218 = piVar15;
  local_23c = (int *)FUN_011e23a0((int)piVar11);
  local_24c = (undefined **)0x0;
  if (0 < (int)local_23c) {
    do {
      local_1b8 = 0;
      local_1b4 = (int *)0x0;
      local_1ac = 0;
      local_1a8 = 0;
      local_1a4 = 0;
      local_1b0 = 0;
      _eh_vector_constructor_iterator_(&local_1a0,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
      local_1a0 = 0;
      local_19c = 1;
      GHIDRA_PART(uchar, local_4, 0) = 2;
      FUN_011e28e0(local_234,local_24c,(int *)&local_1b8);
      piVar11 = local_1b4;
      ppuVar4 = local_17c;
      puVar17 = local_124;
      if (local_1b8 < 0xff0001) {
        if (local_1b8 == 0xff0000) {
          *(uint *)((int)this + 8) = *(uint *)((int)this + 8) | 8;
          local_244 = local_1b4;
          if (local_124 < local_120) {
            puVar17 = local_124 + 1;
            if (local_124 != (undefined4 *)0x0) {
              *local_124 = local_1b4;
            }
          }
          else {
            FUN_006c1570(&local_128,local_124,&local_244);
            ppuVar4 = local_17c;
            puVar17 = local_124;
          }
        }
        else if (local_1b8 == 0x70001) {
          if ((*(byte *)((int)this + 8) & 1) == 0) {
            local_244 = local_1b4;
            if (local_17c < local_178) {
              ppuVar4 = local_17c + 1;
              if (local_17c != (undefined4 **)0x0) {
                *local_17c = local_1b4;
                puVar17 = local_124;
              }
            }
            else {
              FUN_006c1570(&local_180,local_17c,&local_244);
              ppuVar4 = local_17c;
              puVar17 = local_124;
            }
          }
        }
        else if (local_1b8 == 0x7000b) {
          if (*piVar15 == piVar15[1]) {
            local_1fc = local_1b4;
            local_204 = (uint *)0x0;
            local_200 = local_200 & 0xffff0000;
            FUN_007411b0((void *)((int)this + 0x3c),&local_204);
            ppuVar4 = local_17c;
            puVar17 = local_124;
          }
        }
        else if (local_1b8 == 0x7000c) {
          puVar6 = FUN_0073f000(local_d0,local_1b4,param_2,(undefined2 *)param_3,
                                (undefined2 *)param_4);
          puVar17 = *(undefined4 **)((int)this + 0x2c);
          GHIDRA_PART(uchar, local_4, 0) = 3;
          if (puVar17 < *(undefined4 **)((int)this + 0x30)) {
            *(undefined4 **)((int)this + 0x2c) = puVar17 + 0x31;
            piVar15 = local_218;
            if (puVar17 != (undefined4 *)0x0) {
              FUN_0073f1c0(puVar17,puVar6);
              piVar15 = local_218;
            }
          }
          else {
            FUN_007417a0((void *)((int)this + 0x28),puVar17,puVar6);
          }
          GHIDRA_PART(uchar, local_4, 0) = 2;
          if (local_c4 != (undefined4 *)0x0) {
            iVar7 = local_c4[1];
            local_c4[1] = iVar7 + -1;
            if (iVar7 + -1 == 0) {
              local_c4[1] = 1;
              (**(code **)*local_c4)((void *)(local_c4), 1);
            }
          }
          iVar7 = piVar11[4];
          ppuVar4 = local_17c;
          puVar17 = local_124;
          if (((iVar7 != 0) && (*(int *)(iVar7 + 4) != 0)) && ((char)local_230 == -1)) {
            GHIDRA_PART(ushort, local_230, 0) = CONCAT11(*(undefined1 *)(iVar7 + 4),(undefined1)local_1f4);
          }
        }
      }
      else if (local_1b8 == 0xff0001) {
        local_220 = local_1b4;
      }
      else if ((local_1b8 == 0xff0002) && (*piVar15 == piVar15[1])) {
        puVar6 = *(undefined4 **)((int)this + 0x54);
        local_214 = (uint *)0x0;
        local_210 = local_210 & 0xffff0000;
        local_20c = local_1b4;
        if (puVar6 < *(undefined4 **)((int)this + 0x58)) {
          *(undefined4 **)((int)this + 0x54) = puVar6 + 3;
          piVar15 = local_218;
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = 0;
            puVar6[1] = local_210;
            puVar6[2] = local_1b4;
          }
        }
        else {
          FUN_007409d0((void *)((int)this + 0x50),puVar6,&local_214);
          ppuVar4 = local_17c;
          puVar17 = local_124;
        }
      }
      local_124 = puVar17;
      local_17c = ppuVar4;
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
      _eh_vector_destructor_iterator_(&local_1a0,8,4,sys_gui);
      local_24c = (undefined **)((int)local_24c + 1);
    } while ((int)local_24c < (int)local_23c);
  }
  if ((local_180 != local_17c) || (param_2 != 0)) {
    if ((((*(uint *)((int)this + 8) & 10) != 0) || ((local_180 == local_17c && (param_2 != 0)))) &&
       (bVar5 = FUN_006a25a0(DAT_015fd918,0x138fdbe), !bVar5)) {
      *(uint *)((int)this + 8) = *(uint *)((int)this + 8) | 0x20;
    }
    *(uint *)((int)this + 8) = *(uint *)((int)this + 8) | 4;
    iVar7 = (int)local_17c - (int)local_180 >> 2;
    bVar5 = false;
    ppuStack_228 = (undefined **)0x0;
    cStack_245 = '\0';
    iStack_224 = iVar7;
    if (0 < iVar7) {
      do {
        iVar8 = FUN_006c1c30(local_180[iVar18]);
        if (iVar8 == 1) {
          cStack_245 = '\x01';
        }
        else {
          bVar5 = true;
        }
        iVar18 = iVar18 + 1;
      } while (iVar18 < iVar7);
      if ((cStack_245 != '\0') && (bVar5)) {
        *(uint *)((int)local_240 + 8) = *(uint *)((int)local_240 + 8) | 0x20;
      }
    }
    piVar11 = (int *)((*(int *)((int)local_240 + 0x40) - *(int *)((int)local_240 + 0x3c)) / 0xc);
    if (0 < (int)piVar11) {
      local_23c = (int *)0x0;
      local_234 = piVar11;
      do {
        local_244 = (int *)(*(int *)((int)local_240 + 0x3c) + (int)local_23c);
        iVar18 = 0;
        puVar17 = (undefined4 *)0x0;
        if (0 < iStack_224) {
          ppuVar16 = (undefined **)0x0;
          do {
            if (*(int *)(*(int *)(local_244[2] + 0x10) + 0x10) == local_180[iVar18][2]) {
              if (puVar17 == (undefined4 *)0x0) {
                puVar17 = local_180[iVar18];
              }
              ppuVar16 = (undefined **)((int)ppuVar16 + 1);
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 < iStack_224);
          if (0 < (int)ppuVar16) {
            iVar18 = *(int *)(*(int *)(local_244[2] + 0x10) + 0xc);
            uStack_238 = CONCAT13(GHIDRA_PART(uchar, uStack_238, 3),0x301);
            if (cStack_245 != '\0') {
              uStack_238 = CONCAT22(GHIDRA_PART(ushort, uStack_238, 2),0x601);
            }
            uVar13 = uStack_238;
            if ((*(byte *)((int)local_240 + 8) & 0x20) == 0) {
              puVar9 = (uint *)GetResourceDescriptor_628120(&local_1f0,iVar18,uStack_238,0);
              GHIDRA_PART(uchar, local_4, 0) = 5;
              local_214 = FUN_00928a30(DAT_016c8b44,*puVar9,puVar9[1],0,0);
              local_210 = 0;
              local_20c = (int *)0x0;
              uStack_208 = 0;
              local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
              _eh_vector_destructor_iterator_(&local_1f0,8,4,sys_gui);
              ppuVar10 = FUN_011fdd40(&local_214,iVar18,uVar13,0);
              FUN_011fdff0(ppuVar10,*(int *)puVar17[10]);
              FUN_011fdba0(ppuVar10,puVar17,0);
            }
            else {
              puVar9 = (uint *)FUN_0075b190(&local_1f0,iVar18,uStack_238,(int)ppuVar16,0,0);
              GHIDRA_PART(uchar, local_4, 0) = 4;
              local_204 = FUN_00928a30(DAT_016c8b44,*puVar9,puVar9[1],0,0);
              local_200 = 0;
              local_1fc = (int *)0x0;
              uStack_1f8 = 0;
              local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
              _eh_vector_destructor_iterator_(&local_1f0,8,4,sys_gui);
              ppuVar10 = SP_cMultiBlender_RebuildWrapper(&local_204,iVar18,uVar13,(int)ppuVar16,0,(int *)0x0,0);
            }
            local_24c = ppuVar10;
            fVar19 = (float10)(**(code **)(ppuVar10[1] + 0x10))((void *)(ppuVar10 + 1));
            (**(code **)(ppuVar10[1] + 0x14))((void *)(ppuVar10 + 1), (float)fVar19);
            (**(code **)(ppuVar10[1] + 0x18))((void *)(ppuVar10 + 1), uVar13);
            puVar17 = *(undefined4 **)((int)local_240 + 0x68);
            if (puVar17 < *(undefined4 **)((int)local_240 + 0x6c)) {
              *(undefined4 **)((int)local_240 + 0x68) = puVar17 + 1;
              if (puVar17 != (undefined4 *)0x0) {
                *puVar17 = ppuVar10;
              }
            }
            else {
              FUN_006ec4a0((void *)((int)local_240 + 100),puVar17,&local_24c);
              ppuVar10 = local_24c;
            }
            *local_244 = (int)ppuVar10;
            if ((int)ppuStack_228 < (int)ppuVar16) {
              ppuStack_228 = ppuVar16;
            }
          }
        }
        local_23c = local_23c + 3;
        local_234 = (int *)((int)local_234 + -1);
      } while (local_234 != (int *)0x0);
    }
    iVar18 = (*(int *)((int)local_240 + 0x2c) - *(int *)((int)local_240 + 0x28)) / 0xc4;
    if (local_1f4 < iVar18) {
      local_244 = (int *)(local_1f4 * 0xc4);
      local_234 = (int *)(iVar18 - local_1f4);
      do {
        puVar6 = (undefined4 *)(*(int *)((int)local_240 + 0x28) + (int)local_244);
        puVar17 = (undefined4 *)0x0;
        local_24c = (undefined **)0x0;
        FUN_00fccdd0((void *)puVar6[2],FUN_00798d30);
        iVar18 = 0;
        if (iStack_224 < 1) {
LAB_00742359: ;
          if (param_2 != 0) goto LAB_00742367;
        }
        else {
          do {
            if (*(int *)(*(int *)(puVar6[2] + 0xc) + 0x10) == local_180[iVar18][2]) {
              if (puVar17 == (undefined4 *)0x0) {
                puVar17 = local_180[iVar18];
              }
              local_24c = (undefined **)((int)local_24c + 1);
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 < iStack_224);
          if ((int)local_24c < 1) goto LAB_00742359;
LAB_00742367: ;
          ppuVar16 = local_24c;
          iVar18 = *(int *)(*(int *)(puVar6[2] + 0xc) + 0xc);
          uStack_238 = CONCAT13(GHIDRA_PART(uchar, uStack_238, 3),0x301);
          if (cStack_245 != '\0') {
            uStack_238 = CONCAT22(GHIDRA_PART(ushort, uStack_238, 2),0x601);
          }
          uVar13 = uStack_238;
          if ((*(byte *)((int)local_240 + 8) & 0x20) == 0) {
            puVar9 = (uint *)GetResourceDescriptor_628120(&local_1f0,iVar18,uStack_238,0);
            GHIDRA_PART(uchar, local_4, 0) = 7;
            local_214 = FUN_00928a30(DAT_016c8b44,*puVar9,puVar9[1],0,0);
            local_210 = 0;
            local_20c = (int *)0x0;
            uStack_208 = 0;
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
            _eh_vector_destructor_iterator_(&local_1f0,8,4,sys_gui);
            piVar11 = FUN_011fdd40(&local_214,iVar18,uVar13,0);
            FUN_011fdff0(piVar11,*(int *)puVar17[10]);
            FUN_011fdba0(piVar11,puVar17,0);
            ppuVar16 = local_24c;
          }
          else {
            puVar9 = (uint *)FUN_0075b190(&local_1f0,iVar18,uStack_238,(int)local_24c,1,0);
            GHIDRA_PART(uchar, local_4, 0) = 6;
            local_204 = FUN_00928a30(DAT_016c8b44,*puVar9,puVar9[1],0,0);
            local_200 = 0;
            local_1fc = (int *)0x0;
            uStack_1f8 = 0;
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
            _eh_vector_destructor_iterator_(&local_1f0,8,4,sys_gui);
            piVar11 = SP_cMultiBlender_RebuildWrapper(&local_204,iVar18,uVar13,(int)ppuVar16,
                                   **(int **)(puVar6[2] + 0x10),*(int **)(puVar6[2] + 0xc),0);
          }
          local_23c = piVar11;
          fVar19 = (float10)(**(code **)(piVar11[1] + 0x10))((void *)(piVar11 + 1));
          (**(code **)(piVar11[1] + 0x14))((void *)(piVar11 + 1), (float)fVar19);
          (**(code **)(piVar11[1] + 0x18))((void *)(piVar11 + 1), uVar13);
          puVar17 = *(undefined4 **)((int)local_240 + 0x68);
          if (puVar17 < *(undefined4 **)((int)local_240 + 0x6c)) {
            *(undefined4 **)((int)local_240 + 0x68) = puVar17 + 1;
            if (puVar17 != (undefined4 *)0x0) {
              *puVar17 = piVar11;
            }
          }
          else {
            FUN_006ec4a0((void *)((int)local_240 + 100),puVar17,&local_23c);
            piVar11 = local_23c;
          }
          *puVar6 = piVar11;
          if ((int)ppuStack_228 < (int)ppuVar16) {
            ppuStack_228 = ppuVar16;
          }
        }
        local_244 = local_244 + 0x31;
        local_234 = (int *)((int)local_234 + -1);
      } while (local_234 != (int *)0x0);
    }
    iVar18 = (*(int *)((int)local_240 + 0x54) - *(int *)((int)local_240 + 0x50)) / 0xc;
    if (0 < iVar18) {
      local_23c = (int *)0x0;
      uStack_238 = iVar18;
      do {
        local_234 = (int *)(*(int *)((int)local_240 + 0x50) + (int)local_23c);
        iVar18 = 0;
        ppuVar16 = (undefined **)0x0;
        puVar17 = (undefined4 *)0x0;
        if (0 < iStack_224) {
          do {
            if (*(int *)(local_234[2] + 0x18) == local_180[iVar18][2]) {
              if (puVar17 == (undefined4 *)0x0) {
                puVar17 = local_180[iVar18];
              }
              ppuVar16 = (undefined **)((int)ppuVar16 + 1);
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 < iStack_224);
          if (0 < (int)ppuVar16) {
            iVar18 = *(int *)(local_234[2] + 0xc);
            local_24c = (undefined **)CONCAT13(GHIDRA_PART(uchar, local_24c, 3),0x100);
            ppuVar10 = local_24c;
            if ((*(byte *)((int)local_240 + 8) & 0x20) == 0) {
              puVar9 = (uint *)GetResourceDescriptor_628120(&local_1f0,iVar18,(uint)local_24c,0);
              GHIDRA_PART(uchar, local_4, 0) = 9;
              local_214 = FUN_00928a30(DAT_016c8b44,*puVar9,puVar9[1],0,0);
              local_210 = 0;
              local_20c = (int *)0x0;
              uStack_208 = 0;
              local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
              _eh_vector_destructor_iterator_(&local_1f0,8,4,sys_gui);
              piVar11 = FUN_011fdd40(&local_214,iVar18,(uint)ppuVar10,0);
              FUN_011fdff0(piVar11,*(int *)puVar17[10]);
              FUN_011fdba0(piVar11,puVar17,0);
            }
            else {
              puVar9 = (uint *)FUN_0075b190(&local_1f0,iVar18,(uint)local_24c,(int)ppuVar16,0,0);
              GHIDRA_PART(uchar, local_4, 0) = 8;
              local_204 = FUN_00928a30(DAT_016c8b44,*puVar9,puVar9[1],0,0);
              local_200 = 0;
              local_1fc = (int *)0x0;
              uStack_1f8 = 0;
              local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
              _eh_vector_destructor_iterator_(&local_1f0,8,4,sys_gui);
              piVar11 = SP_cMultiBlender_RebuildWrapper(&local_204,iVar18,(uint)ppuVar10,(int)ppuVar16,0,(int *)0x0,0);
            }
            local_244 = piVar11;
            fVar19 = (float10)(**(code **)(piVar11[1] + 0x10))((void *)(piVar11 + 1));
            (**(code **)(piVar11[1] + 0x14))((void *)(piVar11 + 1), (float)fVar19);
            (**(code **)(piVar11[1] + 0x18))((void *)(piVar11 + 1), ppuVar10);
            puVar17 = *(undefined4 **)((int)local_240 + 0x68);
            if (puVar17 < *(undefined4 **)((int)local_240 + 0x6c)) {
              *(undefined4 **)((int)local_240 + 0x68) = puVar17 + 1;
              if (puVar17 != (undefined4 *)0x0) {
                *puVar17 = piVar11;
              }
            }
            else {
              FUN_006ec4a0((void *)((int)local_240 + 100),puVar17,&local_244);
              piVar11 = local_244;
            }
            *local_234 = (int)piVar11;
            if ((int)ppuStack_228 < (int)ppuVar16) {
              ppuStack_228 = ppuVar16;
            }
          }
        }
        local_23c = local_23c + 3;
        uStack_238 = uStack_238 + -1;
      } while (uStack_238 != 0);
      uStack_238 = 0;
    }
    piVar11 = local_220;
    iVar18 = (int)local_124 - (int)local_128 >> 2;
    if (local_220 != (int *)0x0) {
      iVar18 = iVar18 + local_220[1];
    }
    sVar3 = GHIDRA_PART(ushort, local_22c, 2);
    if (iVar18 == 0) {
      cVar14 = (char)((int)local_17c - (int)local_180 >> 2);
      iVar18 = (int)cVar14;
      piVar11 = (int *)((int)local_240 + 0x78);
      uVar13 = sVar3 + iVar18;
      puVar17 = *(undefined4 **)((int)local_240 + 0x7c);
      uVar12 = (int)puVar17 - *(int *)((int)local_240 + 0x78) >> 3;
      local_22c = CONCAT31(GHIDRA_PART(uint3, local_22c, 1),cVar14);
      if (uVar12 < uVar13) {
        local_220 = (int *)0x0;
        uStack_21c = 0;
        FUN_00740b00(piVar11,puVar17,uVar13 - uVar12,&local_220);
      }
      else {
        local_220 = (int *)(*(int *)((int)local_240 + 0x78) + uVar13 * 8);
        *(int *)((int)local_240 + 0x7c) =
             *(int *)((int)local_240 + 0x7c) + ((int)puVar17 - (int)local_220 >> 3) * -8;
      }
      iVar7 = 0;
      if (0 < iVar18) {
        iVar8 = GHIDRA_PART(ushort, local_22c, 2) * 8;
        do {
          *(int *)(iVar8 + *piVar11) = GHIDRA_PART(ushort, local_22c, 2) + iVar7 ^ local_180[iVar7][2];
          *(undefined4 **)(*piVar11 + 4 + iVar8) = local_180[iVar7];
          iVar7 = iVar7 + 1;
          iVar8 = iVar8 + 8;
        } while (iVar7 < iVar18);
      }
      GHIDRA_PART(ushort, local_22c, 0) = CONCAT11(cVar14,(undefined1)local_22c);
    }
    else {
      piVar15 = (int *)((int)local_240 + 0x78);
      uVar13 = (int)(char)iVar18 + (int)sVar3;
      local_22c = CONCAT31(GHIDRA_PART(uint3, local_22c, 1),(char)iVar18);
      puVar17 = *(undefined4 **)((int)local_240 + 0x7c);
      uVar12 = (int)puVar17 - *piVar15 >> 3;
      local_23c = piVar15;
      if (uVar12 < uVar13) {
        local_220 = (int *)0x0;
        uStack_21c = 0;
        FUN_00740b00(piVar15,puVar17,uVar13 - uVar12,&local_220);
      }
      else {
        *(int *)((int)local_240 + 0x7c) =
             *(int *)((int)local_240 + 0x7c) +
             ((int)((int)puVar17 - (*piVar15 + uVar13 * 8)) >> 3) * -8;
      }
      pvVar2 = local_240;
      iVar18 = (int)GHIDRA_PART(ushort, local_22c, 2);
      if ((piVar11 != (int *)0x0) && (iVar7 = 0, 0 < piVar11[1])) {
        do {
          *(undefined4 *)(*piVar15 + 4 + iVar18 * 8) = *(undefined4 *)(*piVar11 + 4 + iVar7 * 8);
          *(undefined4 *)(*piVar15 + iVar18 * 8) = *(undefined4 *)(*piVar11 + iVar7 * 8);
          iVar7 = iVar7 + 1;
          iVar18 = iVar18 + 1;
        } while (iVar7 < piVar11[1]);
      }
      local_24c = (undefined **)((int)local_124 - (int)local_128 >> 2);
      GHIDRA_PART(ushort, local_22c, 0) = CONCAT11((char)iVar18,(undefined1)local_22c);
      local_244 = (int *)0x0;
      if (0 < (int)local_24c) {
        local_234 = (int *)(iVar18 * 8);
        do {
          piVar11 = local_244;
          *(undefined4 *)(*local_23c + 4 + (int)local_234) =
               *(undefined4 *)(local_128[(int)local_244] + 0x3c);
          *(undefined4 *)((int)local_234 + *local_23c) = *(undefined4 *)local_128[(int)local_244];
          local_234 = local_234 + 2;
          if ((*(byte *)((int)pvVar2 + 8) & 0x20) != 0) {
            pvVar1 = *(void **)(local_128[(int)local_244] + 0x3c);
            piVar15 = (int *)((*(int *)((int)pvVar2 + 0x40) - *(int *)((int)pvVar2 + 0x3c)) / 0xc);
            if (0 < (int)piVar15) {
              iVar18 = 0;
              local_220 = piVar15;
              do {
                if (*(int *)(*(int *)(*(int *)(*(int *)((int)pvVar2 + 0x3c) + 8 + iVar18) + 0x10) +
                            0x10) == *(int *)((int)pvVar1 + 8)) {
                  FUN_0075b790(*(void **)(*(int *)((int)pvVar2 + 0x3c) + iVar18),pvVar1,'\0');
                }
                iVar18 = iVar18 + 0xc;
                local_220 = (int *)((int)local_220 + -1);
              } while (local_220 != (int *)0x0);
            }
            iVar18 = (*(int *)((int)pvVar2 + 0x2c) - *(int *)((int)pvVar2 + 0x28)) / 0xc4;
            if (local_1f4 < iVar18) {
              iVar7 = local_1f4 * 0xc4;
              iVar18 = iVar18 - local_1f4;
              do {
                if (*(int *)(*(int *)(*(int *)(*(int *)((int)pvVar2 + 0x28) + 8 + iVar7) + 0xc) +
                            0x10) == *(int *)((int)pvVar1 + 8)) {
                  FUN_0075b790(*(void **)(*(int *)((int)pvVar2 + 0x28) + iVar7),pvVar1,'\0');
                }
                iVar7 = iVar7 + 0xc4;
                iVar18 = iVar18 + -1;
                piVar11 = local_244;
              } while (iVar18 != 0);
            }
            iVar18 = (*(int *)((int)pvVar2 + 0x54) - *(int *)((int)pvVar2 + 0x50)) / 0xc;
            if (0 < iVar18) {
              iVar7 = 0;
              do {
                if (*(int *)(*(int *)(*(int *)((int)pvVar2 + 0x50) + 8 + iVar7) + 0x18) ==
                    *(int *)((int)pvVar1 + 8)) {
                  FUN_0075b790(*(void **)(*(int *)((int)pvVar2 + 0x50) + iVar7),pvVar1,'\0');
                }
                iVar7 = iVar7 + 0xc;
                iVar18 = iVar18 + -1;
                piVar11 = local_244;
              } while (iVar18 != 0);
            }
          }
          local_244 = (int *)((int)piVar11 + 1);
        } while ((int)local_244 < (int)local_24c);
      }
    }
  }
  puVar17 = (undefined4 *)local_218[1];
  if (puVar17 < (undefined4 *)local_218[2]) {
    local_218[1] = (int)(puVar17 + 2);
    if (puVar17 != (undefined4 *)0x0) {
      *puVar17 = local_230;
      puVar17[1] = local_22c;
    }
  }
  else {
    FUN_006ec390(local_218,puVar17,&local_230);
  }
  if ((local_128 != (undefined4 *)0x0) && (local_128 != local_118)) {
    FUN_00f47380((int)local_128);
  }
  if ((local_180 != (undefined4 **)0x0) && (local_180 != local_170)) {
    FUN_00f47380((int)local_180);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_24c
#undef cStack_245
#undef local_244
#undef local_240
#undef local_23c
#undef uStack_238
#undef local_234
#undef local_230
#undef local_22c
#undef ppuStack_228
#undef iStack_224
#undef local_220
#undef uStack_21c
#undef local_218
#undef local_214
#undef local_210
#undef local_20c
#undef uStack_208
#undef local_204
#undef local_200
#undef local_1fc
#undef uStack_1f8
#undef local_1f4
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef local_1e4
#undef local_1e0
#undef local_1dc
#undef local_1b8
#undef local_1b4
#undef local_1b0
#undef local_1ac
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_180
#undef local_17c
#undef local_178
#undef local_170
#undef local_168
#undef local_128
#undef local_124
#undef local_120
#undef local_118
#undef local_110
#undef local_d0
#undef local_c4
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#undef DAT_0162e88c
#undef DAT_0162e890
#undef DAT_0162e894
#undef DAT_016c8b44
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0162e88c (*(undefined4 *)GIMG(0x162e88c))
#define DAT_0162e890 (*(undefined4 *)GIMG(0x162e890))
#define DAT_0162e894 (*(undefined4 *)GIMG(0x162e894))
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00742b30 @ 0x00742b30 (SporeApp(V2).c:496743) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00742b30_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)((int)this + 0xc4);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0xc4) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(int *)((int)this + 0xb4) = param_1[0x4a];
  *(int *)((int)this + 0xb8) = param_1[0x4b];
  *(int *)((int)this + 0xbc) = param_1[0x4c];
  *(int *)((int)this + 0xa8) = param_1[0x47];
  *(int *)((int)this + 0xac) = param_1[0x48];
  *(int *)((int)this + 0xb0) = param_1[0x49];
  *(int *)((int)this + 0xc0) = param_1[0x4d];
  if ((int *)param_1[0x4e] != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*(int *)param_1[0x4e] + 8))();
    piVar1 = *(int **)((int)this + 0xec);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0xec) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    (**(code **)(**(int **)((int)this + 0xec) + 0x10))((void *)(*(int *)((int)this + 0xec)), (int)this + 0x30);
  }
  FUN_0041ebe0((void *)((int)this + 0x44),param_1 + 0x3d);
  if (param_1[6] != param_1[7]) {
    FUN_00715ec0((void *)((int)this + 8),*(void **)((int)this + 8),(void *)param_1[6],
                 (void *)param_1[7]);
    FUN_00715ec0((void *)((int)this + 0x30),*(void **)((int)this + 0x30),(void *)param_1[0x2e],
                 (void *)param_1[0x2f]);
  }
  if (param_1[0x38] != param_1[0x39]) {
    FUN_00740cc0((void *)((int)this + 0x1c),*(undefined4 **)((int)this + 0x1c),
                 (undefined4 *)param_1[0x38],(undefined4 *)param_1[0x39]);
  }
  if ((undefined4 *)param_1[0x4f] != (undefined4 *)0x0) {
    FUN_007403c0(this,(undefined4 *)param_1[0x4f]);
  }
  return;
}

// FUN_00742ca0 @ 0x00742ca0 (SporeApp(V2).c:496799) [ci_lift, unknown_ret]
undefined4 FUN_00742ca0_ghidra(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)((int)this + 4);
  piVar2 = param_1;
  piVar3 = piVar1;
  if ((param_1 != piVar1) && (*param_2 < *param_1)) {
    piVar2 = *(int **)this;
    piVar3 = param_1;
  }
  piVar2 = (int *)FUN_00b41ea0((int)piVar2,(int)piVar3,param_2);
  if ((piVar2 == piVar1) || (*param_2 < *piVar2)) {
    FUN_00741aa0(this,piVar2,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00742cf0 @ 0x00742cf0 (SporeApp(V2).c:496822) [frame, vcall_this]
void FUN_00742cf0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined4 *puVar2;
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = *(int **)((int)this + 0x98);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x98) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((*(byte *)((int)this + 8) & 1) == 0) {
    FUN_00741b10(this,(int)param_1,0,(undefined4 *)0x0,(undefined4 *)0x0);
    return;
  }
  uStack_4 = 0;
  puVar2 = *(undefined4 **)((int)this + 0x18);
  uStack_8 = 0xff;
  if (puVar2 < *(undefined4 **)((int)this + 0x1c)) {
    *(undefined4 **)((int)this + 0x18) = puVar2 + 2;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0xff;
      puVar2[1] = 0;
      return;
    }
  }
  else {
    FUN_006ec390((void *)((int)this + 0x14),puVar2,&uStack_8);
  }
  return;
}
#undef uStack_8
#undef uStack_4

// FUN_00742db0 @ 0x00742db0 (SporeApp(V2).c:496863) [frame, vcall_this]
void FUN_00742db0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  short sVar7;
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar4 = param_1;
  piVar1 = *(int **)((int)this + 0x98);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x98) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((param_1[0x42] == param_1[0x43]) || ((*(uint *)((int)this + 8) & 1) != 0)) {
    uStack_4 = 0;
    puVar5 = *(undefined4 **)((int)this + 0x18);
    uStack_8 = 0xff;
    if (puVar5 < *(undefined4 **)((int)this + 0x1c)) {
      *(undefined4 **)((int)this + 0x18) = puVar5 + 2;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0xff;
        puVar5[1] = 0;
        return;
      }
    }
    else {
      FUN_006ec390((void *)((int)this + 0x14),puVar5,&uStack_8);
    }
  }
  else {
    sVar7 = 0;
    if (1 < (uint)((param_1[0x43] - param_1[0x42]) / 0x7c)) {
      *(uint *)((int)this + 8) = *(uint *)((int)this + 8) | 2;
    }
    param_1 = (int *)((param_1[0x43] - param_1[0x42]) / 0x7c);
    if (0 < (int)param_1) {
      iVar6 = 0;
      do {
        iVar2 = *(int *)(piVar4[0x42] + 0x74 + iVar6);
        puVar5 = (undefined4 *)(piVar4[0x42] + iVar6);
        if (iVar2 == 0) {
          puVar3 = *(undefined4 **)((int)this + 0x18);
          uStack_8 = CONCAT31((uint3)*(byte *)(puVar5 + 0x1c),0xff);
          uStack_4 = 0;
          uStack_8 = CONCAT22(sVar7,(undefined2)uStack_8);
          if (puVar3 < *(undefined4 **)((int)this + 0x1c)) {
            *(undefined4 **)((int)this + 0x18) = puVar3 + 2;
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = uStack_8;
              puVar3[1] = 0;
            }
          }
          else {
            FUN_006ec390((void *)((int)this + 0x14),puVar3,&uStack_8);
          }
        }
        else {
          FUN_00741b10(this,iVar2,puVar5[0x1e],puVar5,puVar5 + 0xe);
        }
        sVar7 = sVar7 + *(char *)(*(int *)((int)this + 0x18) + -7);
        iVar6 = iVar6 + 0x7c;
        param_1 = (int *)((int)param_1 + -1);
      } while (param_1 != (int *)0x0);
      return;
    }
  }
  return;
}
#undef uStack_8
#undef uStack_4

// FUN_00742f60 @ 0x00742f60 (SporeApp(V2).c:496945) [code_label, frame, regvars, vcall_this]
int * FUN_00742f60(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01211b20();
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211b20;
  local_c = ExceptionList;
  piVar2 = *(int **)((int)this + 4);
  ExceptionList = &local_c;
  piVar3 = FUN_0042dd00(*(int **)this,(int)piVar2,param_1);
  if ((piVar3 != piVar2) && (*piVar3 <= *param_1)) {
    ExceptionList = local_c;
    return piVar3 + 1;
  }
  local_14 = *param_1;
  local_10 = (undefined4 *)0x0;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  GHIDRA_PART(uint3, local_4, 1) = 0;
  iVar4 = FUN_00742ca0(this,piVar3,&local_14);
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (local_10 != (undefined4 *)0x0) {
    piVar2 = local_10 + 1;
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      LOCK();
      *piVar2 = 1;
      UNLOCK();
      (**(code **)*local_10)((void *)(local_10), 1);
    }
  }
  ExceptionList = local_c;
  return (int *)(iVar4 + 4);
}
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00743030 @ 0x00743030 (SporeApp(V2).c:496993) [code_label, frame, regvars]
int FUN_00743030(void *this, int param_1)
{
  GHIDRA_FRAME(0x128);
  extern uint LAB_01213b9b();
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
#define local_128 GHIDRA_FVAR(int, 0x128)
#define local_124 GHIDRA_FVAR(int, 0x124)
#define local_120 GHIDRA_FVAR(int *, 0x120)
#define local_11c GHIDRA_FVAR(int *, 0x11c)
#define local_114 GHIDRA_FVAR(int, 0x114)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213b9b;
  local_c = ExceptionList;
  if (((*(int *)((int)this + 0x28) != *(int *)((int)this + 0x2c)) &&
      (iVar4 = *(int *)(*(int *)((int)this + 0x28) + 8), iVar4 != 0)) &&
     (*(int *)(iVar4 + 0xc) != 0)) {
    piVar1 = *(int **)(iVar4 + 0xc);
    ExceptionList = &local_c;
    FUN_00422740(&local_124,1,0xffffffff);
    iVar4 = -1;
    iVar8 = 0;
    local_4 = 0;
    local_128 = -1;
    piVar6 = local_120;
    if (0 < piVar1[5]) {
      do {
        *(int *)(param_1 + iVar8 * 4) = iVar4;
        uVar3 = *(uint *)(*piVar1 + iVar8 * 4) & 3;
        iVar5 = iVar8;
        piVar7 = piVar6;
        iVar2 = iVar8;
        if (uVar3 != 0) {
          if (uVar3 == 1) {
            local_120 = piVar6 + -1;
            iVar5 = piVar6[-1];
            piVar7 = local_120;
            iVar2 = piVar6[-1];
          }
          else {
            iVar5 = iVar4;
            iVar2 = local_128;
            if (uVar3 == 2) {
              if (piVar6 < local_11c) {
                local_120 = piVar6 + 1;
                iVar5 = iVar8;
                piVar7 = local_120;
                iVar2 = iVar8;
                if (piVar6 != (int *)0x0) {
                  *piVar6 = iVar4;
                }
              }
              else {
                FUN_004281d0(&local_124,piVar6,&local_128);
                iVar5 = iVar8;
                piVar7 = local_120;
                iVar2 = iVar8;
              }
            }
          }
        }
        local_128 = iVar2;
        iVar8 = iVar8 + 1;
        iVar4 = iVar5;
        piVar6 = piVar7;
      } while (iVar8 < piVar1[5]);
    }
    iVar4 = piVar1[5];
    if ((local_124 != 0) && (local_124 != local_114)) {
      FUN_00f47380(local_124);
    }
    ExceptionList = local_c;
    return iVar4;
  }
  return 0;
}
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_114
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00743150 @ 0x00743150 (SporeApp(V2).c:497081) [vcall_this]
void FUN_00743150(void *this, int param_1, undefined4 *param_2)
{
  int iVar1;
  void *this_00;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int local_4;
  
  if (*(int *)((int)this + 0x30) != *(int *)((int)this + 0x34)) {
    if (*(int *)((int)this + 0x44) == *(int *)((int)this + 0x48)) {
      FUN_0041ee90((void *)((int)this + 0x44),
                   *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2);
    }
    puVar4 = param_2;
    iVar6 = *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 2;
    local_4 = 0;
    if (0 < iVar6) {
      do {
        iVar1 = local_4 * 4;
        this_00 = *(void **)(*(int *)(iVar1 + *(int *)((int)this + 0x30)) + 4);
        if ((((this_00 != (void *)0x0) && ((*(byte *)((int)this_00 + 8) & 8) != 0)) &&
            (piVar5 = (int *)D3D9GetShaderData(this_00,0x20f), piVar5 != (int *)0x0)) &&
           (*piVar5 == param_1)) {
          iVar2 = *(int *)((int)this + 0x44);
          puVar3 = *(undefined4 **)(iVar2 + iVar1);
          if (puVar4 != puVar3) {
            if (puVar4 != (undefined4 *)0x0) {
              LOCK();
              puVar4[1] = puVar4[1] + 1;
              UNLOCK();
            }
            *(undefined4 **)(iVar2 + iVar1) = puVar4;
            if (puVar3 != (undefined4 *)0x0) {
              piVar5 = puVar3 + 1;
              LOCK();
              iVar1 = *piVar5;
              *piVar5 = *piVar5 + -1;
              UNLOCK();
              if (iVar1 == 1) {
                LOCK();
                *piVar5 = 1;
                UNLOCK();
                (**(code **)*puVar3)((void *)(puVar3), 1);
              }
            }
          }
        }
        local_4 = local_4 + 1;
      } while (local_4 < iVar6);
    }
    piVar5 = FUN_00742f60((void *)((int)this + 0x58),&param_1);
    puVar3 = (undefined4 *)*piVar5;
    if (puVar4 != puVar3) {
      if (puVar4 != (undefined4 *)0x0) {
        LOCK();
        puVar4[1] = puVar4[1] + 1;
        UNLOCK();
      }
      *piVar5 = (int)puVar4;
      if (puVar3 != (undefined4 *)0x0) {
        piVar5 = puVar3 + 1;
        LOCK();
        iVar6 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar6 == 1) {
          LOCK();
          *piVar5 = 1;
          UNLOCK();
          (**(code **)*puVar3)((void *)(puVar3), 1);
        }
      }
    }
  }
  return;
}

// FUN_00743270 @ 0x00743270 (SporeApp(V2).c:497166) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_00743270_ghidra(void *this, byte *param_1, void *param_2)
{
  GHIDRA_FRAME(0x3030);
  extern uint LAB_00743383();
  extern uint LAB_01211b51();
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
#define local_3030 GHIDRA_FVAR(int, 0x3030)
#define local_302c GHIDRA_FVAR(int *, 0x302c)
#define local_3028 GHIDRA_FVAR(int *, 0x3028)
#define local_3024 GHIDRA_FVAR(undefined4, 0x3024)
#define local_3018 GHIDRA_FVAR(undefined4 *, 0x3018)
#define local_3014 GHIDRA_FVAR(int, 0x3014)
#define local_3010 GHIDRA_FVAR(int, 0x3010)
#define local_300c GHIDRA_FARR(undefined4, [3071], 0x300c)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puStack_8 = &LAB_01211b51;
  local_c = ExceptionList;
  uStack_10 = 0x74328f;
  local_302c = (int *)0x0;
  local_3028 = (int *)0x0;
  local_3024 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0073eb90(this,&local_302c);
  if (local_302c == local_3028) {
    local_4 = 0xffffffff;
    uVar5 = FUN_0041eb80((int *)&local_302c);
    uVar5 = uVar5 & 0xffffff00;
  }
  else {
    local_3014 = FUN_00740550(*(void **)((int)this + 0xf0),local_300c);
    iVar6 = (int)local_3028 - (int)local_302c >> 2;
    local_3030 = 0;
    local_3010 = iVar6;
    if (0 < iVar6) {
      do {
        puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Graphics",0);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          *puVar3 = &PTR_FUN_013ef094;
          LOCK();
          puVar3[1] = 0;
          UNLOCK();
          *puVar3 = &PTR_FUN_013eb8d0;
          puVar3[2] = 0;
          puVar3[3] = 0;
          puVar3[4] = 0;
          puVar3[7] = 0;
          puVar3[8] = 0;
          puVar3[9] = 0;
          puVar3[0xc] = 0;
          puVar3[0xd] = 0;
          puVar3[0xe] = 0;
          puVar3[0x11] = 0;
          puVar3[0x12] = 0;
          puVar3[0x13] = 0;
        }
        if (puVar3 != (undefined4 *)0x0) {
          LOCK();
          puVar3[1] = puVar3[1] + 1;
          UNLOCK();
        }
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
        local_3018 = puVar3;
        if (local_3014 == 0) {
LAB_00743383: ;
          iVar6 = local_302c[local_3030];
          FUN_00735dd0(puVar3 + 2,(uint *)(iVar6 + 8));
          FUN_00738d10(puVar3 + 7,(uint *)(iVar6 + 0x1c));
          FUN_00715120(puVar3 + 0xc,(int *)(iVar6 + 0x30));
          FUN_00735260(puVar3 + 0x11,(int *)(iVar6 + 0x44));
          iVar6 = local_3010;
        }
        else {
          uVar4 = FUN_0073a110((int)local_300c,local_302c[local_3030],puVar3);
          if ((char)uVar4 == '\0') goto LAB_00743383;
        }
        FUN_00734d00(param_1,(int)puVar3);
        piVar2 = *(int **)((int)param_2 + 4);
        if (piVar2 < *(int **)((int)param_2 + 8)) {
          *(int **)((int)param_2 + 4) = piVar2 + 1;
          if ((piVar2 != (int *)0x0) && (*piVar2 = (int)puVar3, puVar3 != (undefined4 *)0x0)) {
            LOCK();
            puVar3[1] = puVar3[1] + 1;
            UNLOCK();
          }
        }
        else {
          FUN_00424430(param_2,piVar2,(int *)&local_3018);
          puVar3 = local_3018;
        }
        local_4 = local_4 & 0xffffff00;
        if (puVar3 != (undefined4 *)0x0) {
          piVar2 = puVar3 + 1;
          LOCK();
          iVar1 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar1 == 1) {
            LOCK();
            *piVar2 = 1;
            UNLOCK();
            (**(code **)*puVar3)((void *)(puVar3), 1);
          }
        }
        local_3030 = local_3030 + 1;
      } while (local_3030 < iVar6);
    }
    local_4 = 2;
    FUN_004243e0(local_302c,local_3028);
    if ((local_302c != (int *)0x0) && (local_302c[-1] != 0)) {
      local_302c = (int *)FUN_00f47380((int)local_302c);
    }
    uVar5 = CONCAT31((int3)((uint)local_302c >> 8),1);
  }
  ExceptionList = local_c;
  return uVar5;
}
#undef local_3030
#undef local_302c
#undef local_3028
#undef local_3024
#undef local_3018
#undef local_3014
#undef local_3010
#undef local_300c
#undef uStack_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007434b0 @ 0x007434b0 (SporeApp(V2).c:497296) [code_label, frame, regvars, vcall_this]
#undef DAT_0162e88c
#undef DAT_0162e890
#undef DAT_0162e894
#define DAT_0162e88c (*(float *)GIMG(0x162e88c))
#define DAT_0162e890 (*(float *)GIMG(0x162e890))
#define DAT_0162e894 (*(float *)GIMG(0x162e894))
undefined4 FUN_007434b0(void *this, float *param_1)
{
  GHIDRA_FRAME(0xa8);
  extern uint LAB_01211b90();
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(void *, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_44 GHIDRA_FARR(byte, [4], 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FARR(undefined1, [36], 0x30)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puStack_8 = &LAB_01211b90;
  local_c = ExceptionList;
  iVar8 = *(int *)((int)this + 0xf0);
  if ((*(int *)(iVar8 + 0x90) == *(int *)((int)this + 0xf8)) &&
     (*(int *)(iVar8 + 0x94) == *(int *)((int)this + 0xfc))) {
    if (param_1 != (float *)0x0) {
      param_1[3] = *(float *)((int)this + 0xe0);
      param_1[4] = *(float *)((int)this + 0xe4);
      param_1[5] = *(float *)((int)this + 0xe8);
      *param_1 = *(float *)((int)this + 0xd4);
      param_1[1] = *(float *)((int)this + 0xd8);
      param_1[2] = *(float *)((int)this + 0xdc);
    }
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  iVar7 = 0;
  ExceptionList = &local_c;
  *(int *)((int)this + 0xf8) = *(int *)(iVar8 + 0x90);
  *(undefined4 *)((int)this + 0xfc) = *(undefined4 *)(iVar8 + 0x94);
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  local_40 = DAT_0162e88c;
  local_3c = DAT_0162e890;
  local_44[2] = 0;
  local_44[3] = 0;
  local_38 = DAT_0162e894;
  local_4 = 0;
  local_44[0] = 0;
  local_44[1] = 0;
  local_34 = 0x3f800000;
  FUN_0041cb40(local_30,&DAT_0162e9cc);
  FUN_00743270(this,local_44,&local_90);
  pfVar6 = (float *)((int)this + 0xd4);
  *pfVar6 = 3.4028235e+38;
  *(undefined4 *)((int)this + 0xd8) = 0x7f7fffff;
  local_a4 = -3.4028235e+38;
  local_a0 = -3.4028235e+38;
  *(undefined4 *)((int)this + 0xdc) = 0x7f7fffff;
  local_9c = -3.4028235e+38;
  *(undefined4 *)((int)this + 0xe0) = 0xff7fffff;
  iVar8 = local_8c - local_90 >> 2;
  *(undefined4 *)((int)this + 0xe4) = 0xff7fffff;
  *(undefined4 *)((int)this + 0xe8) = 0xff7fffff;
  if (0 < iVar8) {
    do {
      FUN_00732a30(*(int *)(local_90 + iVar7 * 4),pfVar6);
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar8);
  }
  if (param_1 != (float *)0x0) {
    param_1[3] = *(float *)((int)this + 0xe0);
    param_1[4] = *(float *)((int)this + 0xe4);
    param_1[5] = *(float *)((int)this + 0xe8);
    *param_1 = *pfVar6;
    param_1[1] = *(float *)((int)this + 0xd8);
    param_1[2] = *(float *)((int)this + 0xdc);
  }
  if (local_90 != local_8c) {
    local_98 = (int *)DoAllocateBuckets_e68c90(0x14,"Graphics",0);
    if (local_98 == (int *)0x0) {
      local_98 = (int *)0x0;
    }
    else {
      *local_98 = 0;
      local_98[1] = 0;
      local_98[2] = 0;
    }
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_7c = 0;
    local_78 = 0;
    local_74 = 0;
    _eh_vector_constructor_iterator_(&local_64,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
    piVar2 = local_98;
    local_64 = 0;
    local_60 = 1;
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    iVar8 = FUN_0072c270(&local_7c,&local_90,(float *)((int)this + 0xa8),local_98,0x10,&local_7c);
    pfVar5 = (float *)((int)this + 0xb4);
    local_a4 = -*(float *)((int)this + 0xa8);
    pfVar6 = (float *)((int)this + 0xbc);
    local_a0 = -*(float *)((int)this + 0xac);
    local_9c = -*(float *)((int)this + 0xb0);
    if (*(float *)((int)this + 0xbc) <= -*(float *)((int)this + 0xb0)) {
      pfVar6 = &local_9c;
    }
    pfVar9 = (float *)((int)this + 0xb8);
    if (*(float *)((int)this + 0xb8) <= -*(float *)((int)this + 0xac)) {
      pfVar9 = &local_a0;
    }
    if (*pfVar5 <= local_a4) {
      pfVar5 = &local_a4;
    }
    local_94 = (void *)ghidra_f2p((*pfVar5 * *pfVar5 + *pfVar9 * *pfVar9 + *pfVar6 * *pfVar6));
    *(float *)((int)this + 0xc0) = SQRT(ghidra_p2f((void *)(local_94)));
    if (iVar8 != 0) {
      piVar2 = *(int **)((int)this + 0xcc);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)((int)this + 0xcc) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      local_94 = (void *)DoAllocateBuckets_e68c90(0x4c,"Graphics",0);
      GHIDRA_PART(uchar, local_4, 0) = 2;
      if (local_94 == (void *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = FUN_00762250(local_94,&local_7c,(undefined4 *)0x0);
      }
      piVar1 = *(int **)((int)this + 0xcc);
      GHIDRA_PART(uchar, local_4, 0) = 1;
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)((int)this + 0xcc) = piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      FUN_00740370(this,local_98);
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      _eh_vector_destructor_iterator_(&local_64,8,4,sys_gui);
      local_4 = 0xffffffff;
      uVar3 = FUN_0041eb80(&local_90);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    if (piVar2 != (int *)0x0) {
      iVar8 = *piVar2;
      if ((iVar8 != 0) && (*(int *)(iVar8 + -4) != 0)) {
        FUN_00f47380(iVar8);
      }
      FUN_00f47380((int)piVar2);
    }
    local_4 = local_4 & 0xffffff00;
    _eh_vector_destructor_iterator_(&local_64,8,4,sys_gui);
  }
  local_4 = 0xffffffff;
  uVar4 = FUN_0041eb80(&local_90);
  ExceptionList = local_c;
  return uVar4 & 0xffffff00;
}
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_0162e88c
#undef DAT_0162e890
#undef DAT_0162e894
#define DAT_0162e88c (*(undefined4 *)GIMG(0x162e88c))
#define DAT_0162e890 (*(undefined4 *)GIMG(0x162e890))
#define DAT_0162e894 (*(undefined4 *)GIMG(0x162e894))

// FUN_00743b50 @ 0x00743b50 (SporeApp(V2).c:497482)
void FUN_00743b50(undefined4 *param_1)
{
  *param_1 = 0;
  return;
}

// Elem28_Elem28_743b60 @ 0x00743b60 (SporeApp(V2).c:497491) [vcall_this]
undefined4 * Elem28_Elem28_743b60(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  puVar1 = (undefined4 *)param_1[1];
  *(undefined4 **)((int)this + 4) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  return this;
}

// FUN_00743bb0 @ 0x00743bb0 (SporeApp(V2).c:497512)
void FUN_00743bb0(int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if (*param_1 != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00743be0 @ 0x00743be0 (SporeApp(V2).c:497525)
void FUN_00743be0(undefined4 *param_1, undefined4 *param_2)
{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = param_1;
  if (param_1 != param_2) {
    while (puVar3 = puVar3 + 2, puVar3 != param_2) {
      fVar1 = (float)puVar3[1];
      uVar2 = *puVar3;
      for (puVar4 = puVar3;
          (puVar4 != param_1 && ((float)puVar4[-1] <= fVar1 && fVar1 != (float)puVar4[-1]));
          puVar4 = puVar4 + -2) {
        *puVar4 = puVar4[-2];
        puVar4[1] = puVar4[-1];
      }
      *puVar4 = uVar2;
      puVar4[1] = fVar1;
    }
  }
  return;
}

// FUN_00743c50 @ 0x00743c50 (SporeApp(V2).c:497553)
void FUN_00743c50(undefined4 *param_1, undefined4 *param_2)
{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  float *pfVar4;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    fVar1 = (float)param_1[1];
    uVar2 = *param_1;
    puVar3 = param_1;
    for (pfVar4 = (float *)(param_1 + -1); *pfVar4 <= fVar1 && fVar1 != *pfVar4;
        pfVar4 = pfVar4 + -2) {
      *puVar3 = puVar3[-2];
      puVar3[1] = puVar3[-1];
      puVar3 = puVar3 + -2;
    }
    *puVar3 = uVar2;
    puVar3[1] = fVar1;
  }
  return;
}

// FUN_00743cb0 @ 0x00743cb0 (SporeApp(V2).c:497579)
void FUN_00743cb0(undefined4 *param_1, undefined4 *param_2)
{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = param_1;
  if (param_1 != param_2) {
    while (puVar3 = puVar3 + 2, puVar3 != param_2) {
      fVar1 = (float)puVar3[1];
      uVar2 = *puVar3;
      for (puVar4 = puVar3; (puVar4 != param_1 && (fVar1 < (float)puVar4[-1])); puVar4 = puVar4 + -2
          ) {
        *puVar4 = puVar4[-2];
        puVar4[1] = puVar4[-1];
      }
      *puVar4 = uVar2;
      puVar4[1] = fVar1;
    }
  }
  return;
}

// FUN_00743d20 @ 0x00743d20 (SporeApp(V2).c:497606)
void FUN_00743d20(undefined4 *param_1, undefined4 *param_2)
{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  float *pfVar4;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    fVar1 = (float)param_1[1];
    uVar2 = *param_1;
    puVar3 = param_1;
    for (pfVar4 = (float *)(param_1 + -1); fVar1 < *pfVar4; pfVar4 = pfVar4 + -2) {
      *puVar3 = puVar3[-2];
      puVar3[1] = puVar3[-1];
      puVar3 = puVar3 + -2;
    }
    *puVar3 = uVar2;
    puVar3[1] = fVar1;
  }
  return;
}

// FUN_00743d90 @ 0x00743d90 (SporeApp(V2).c:497631) [code_label, frame, regvars, vcall_this]
undefined4 * FUN_00743d90(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  undefined4 *puVar1;
  void **ppvVar2;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar2 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar2;
    local_4 = 0;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      puVar1 = (undefined4 *)param_1[1];
      param_3[1] = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
      param_3[6] = param_1[6];
    }
    param_1 = param_1 + 7;
    param_3 = param_3 + 7;
    ppvVar2 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00743f00 @ 0x00743f00 (SporeApp(V2).c:497709)
void FUN_00743f00(int param_1, int param_2, int param_3, undefined4 param_4, double param_5_)
{
  float param_5 = (float)param_5_;
  int iVar1;
  
  while ((param_2 < param_3 &&
         (iVar1 = param_3 + -1 >> 1, param_5 < *(float *)(param_1 + 4 + iVar1 * 8)))) {
    *(undefined4 *)(param_1 + param_3 * 8) = *(undefined4 *)(param_1 + iVar1 * 8);
    *(undefined4 *)(param_1 + 4 + param_3 * 8) = *(undefined4 *)(param_1 + 4 + iVar1 * 8);
    param_3 = iVar1;
  }
  *(undefined4 *)(param_1 + param_3 * 8) = param_4;
  *(float *)(param_1 + 4 + param_3 * 8) = param_5;
  return;
}

// FUN_00743f60 @ 0x00743f60 (SporeApp(V2).c:497727)
void FUN_00743f60(int param_1, int param_2, int param_3, undefined4 param_4, double param_5_)
{
  float param_5 = (float)param_5_;
  float *pfVar1;
  int iVar2;
  
  while ((param_2 < param_3 &&
         (iVar2 = param_3 + -1 >> 1, pfVar1 = (float *)(param_1 + 4 + iVar2 * 8),
         *pfVar1 <= param_5 && param_5 != *pfVar1))) {
    *(undefined4 *)(param_1 + param_3 * 8) = *(undefined4 *)(param_1 + iVar2 * 8);
    *(undefined4 *)(param_1 + 4 + param_3 * 8) = *(undefined4 *)(param_1 + 4 + iVar2 * 8);
    param_3 = iVar2;
  }
  *(undefined4 *)(param_1 + param_3 * 8) = param_4;
  *(float *)(param_1 + 4 + param_3 * 8) = param_5;
  return;
}

// FUN_00743fb0 @ 0x00743fb0 (SporeApp(V2).c:497747)
undefined4 FUN_00743fb0(float *param_1, double param_2_, float *param_3)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_1;
  fVar3 = *param_3;
  fVar2 = 0.0;
  if ((fVar1 < fVar3) || (fVar3 = param_3[3], fVar3 < fVar1)) {
    fVar2 = (fVar1 - fVar3) * (fVar1 - fVar3);
  }
  fVar1 = param_1[1];
  fVar3 = param_3[1];
  if ((fVar1 < fVar3) || (fVar3 = param_3[4], fVar3 < fVar1)) {
    fVar2 = (fVar1 - fVar3) * (fVar1 - fVar3) + fVar2;
  }
  fVar1 = param_1[2];
  fVar3 = param_3[2];
  if ((fVar1 < fVar3) || (fVar3 = param_3[5], fVar3 < fVar1)) {
    fVar2 = (fVar1 - fVar3) * (fVar1 - fVar3) + fVar2;
  }
  if (fVar2 <= param_2 * param_2) {
    return 1;
  }
  return 0;
}

// FUN_00744050 @ 0x00744050 (SporeApp(V2).c:497778) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00744050_ghidra(float *param_1, float *param_2, ushort *param_3, int param_4, float *param_5)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar4 = *(float *)(param_3 + 8);
  fVar1 = *param_1 - *(float *)(param_3 + 2);
  fVar3 = param_1[1] - *(float *)(param_3 + 4);
  local_10 = param_1[2] - *(float *)(param_3 + 6);
  if (fVar4 != 1.0) {
    fVar2 = 1.0 / fVar4;
    fVar1 = fVar2 * fVar1;
    fVar3 = fVar2 * fVar3;
    local_10 = fVar2 * local_10;
  }
  local_18 = fVar1;
  local_14 = fVar3;
  if ((*param_3 & 2) != 0) {
    local_18 = *(float *)(param_3 + 0xe) * local_10 + *(float *)(param_3 + 0xc) * fVar3 +
               *(float *)(param_3 + 10) * fVar1;
    local_14 = *(float *)(param_3 + 0x14) * local_10 + *(float *)(param_3 + 0x12) * fVar3 +
               *(float *)(param_3 + 0x10) * fVar1;
    local_10 = *(float *)(param_3 + 0x1a) * local_10 + *(float *)(param_3 + 0x18) * fVar3 +
               *(float *)(param_3 + 0x16) * fVar1;
    local_c = local_18;
    local_8 = local_14;
    local_4 = local_10;
  }
  fVar1 = *param_2 - *(float *)(param_3 + 2);
  fVar3 = param_2[1] - *(float *)(param_3 + 4);
  local_1c = param_2[2] - *(float *)(param_3 + 6);
  if (fVar4 != 1.0) {
    fVar4 = 1.0 / fVar4;
    fVar1 = fVar4 * fVar1;
    fVar3 = fVar4 * fVar3;
    local_1c = local_1c * fVar4;
  }
  local_24 = fVar1;
  local_20 = fVar3;
  if ((*param_3 & 2) != 0) {
    local_24 = *(float *)(param_3 + 0xe) * local_1c + *(float *)(param_3 + 0xc) * fVar3 +
               *(float *)(param_3 + 10) * fVar1;
    local_20 = *(float *)(param_3 + 0x14) * local_1c + *(float *)(param_3 + 0x12) * fVar3 +
               *(float *)(param_3 + 0x10) * fVar1;
    local_1c = *(float *)(param_3 + 0x1a) * local_1c + *(float *)(param_3 + 0x18) * fVar3 +
               *(float *)(param_3 + 0x16) * fVar1;
    local_c = local_24;
    local_8 = local_20;
    local_4 = local_1c;
  }
  return (undefined4)SP_LineIntersectsBox(&local_18,&local_24,param_4,param_5);
  return GHIDRA_UNKNOWN_RET;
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

// FUN_007445a0 @ 0x007445a0 (SporeApp(V2).c:497925) [vcall_this]
void FUN_007445a0(int param_1)
{
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x007445ac. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x18) + 4))((void *)(*(int *)(param_1 + 0x18)));
    return;
  }
  return;
}

// FUN_007445b0 @ 0x007445b0 (SporeApp(V2).c:497939)
undefined4 FUN_007445b0(void *this, int param_1, undefined *param_2, int param_3)
{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  if ((*(uint *)(param_1 + 4) >> 0xe & 1) != 0) {
    uVar1 = (*(code *)param_2)(param_1,param_3);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  piVar3 = (int *)((int)this + 0x318);
  uVar2 = 0;
  piVar4 = piVar3;
  do {
    if (*piVar4 == param_1) {
      uVar2 = 0;
      do {
        if (*piVar3 == param_1) {
          piVar3[6] = param_3;
          piVar3[5] = (int)param_2;
          return CONCAT31((int3)((uint)param_3 >> 8),1);
        }
        uVar2 = uVar2 + 1;
        piVar3 = piVar3 + 0x14;
      } while (uVar2 < 8);
      return uVar2 & 0xffffff00;
    }
    uVar2 = uVar2 + 1;
    piVar4 = piVar4 + 0x14;
  } while (uVar2 < 8);
  piVar4 = *(int **)((int)this + 0x5a0);
  piVar3 = *(int **)((int)this + 0x5a8);
  iVar5 = *(int *)((int)this + 0x5ac);
  while( true ) {
    if (piVar4 == *(int **)((int)this + 0x5b0)) {
      return (uint)piVar4 & 0xffffff00;
    }
    if (*piVar4 == param_1) break;
    piVar4 = piVar4 + 7;
    if (piVar4 == piVar3) {
      piVar4 = *(int **)(iVar5 + 4);
      iVar5 = iVar5 + 4;
      piVar3 = piVar4 + 0x38;
    }
  }
  piVar4[5] = (int)param_2;
  piVar4[6] = param_3;
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}

// FUN_007446a0 @ 0x007446a0 (SporeApp(V2).c:497994) [vcall_this]
float10 FUN_007446a0(int *param_1, int param_2)
{
  if ((*(uint *)(param_2 + 4) >> 0x11 & 1) == 0) {
    (**(code **)(*param_1 + 0x58))((void *)(param_1), param_2);
  }
  return (float10)*(float *)(param_2 + 0x6c);
}

// FUN_007446c0 @ 0x007446c0 (SporeApp(V2).c:498005) [vcall_this]
int FUN_007446c0(void *this, int param_1)
{
  if ((*(byte *)(param_1 + 6) & 1) == 0) {
    (**(code **)(*(int *)this + 0x58))((void *)(this), param_1);
  }
  return param_1 + 0x70;
}

// FUN_00744870 @ 0x00744870 (SporeApp(V2).c:498016)
void FUN_00744870(int param_1, int param_2, int param_3, undefined4 param_4, uint param_5)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  
  iVar1 = param_3;
  iVar2 = 0;
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 + -8;
  }
  piVar3 = (int *)(param_1 + 0xb4);
  if (*piVar3 != 0) {
    bVar4 = param_3 == 2;
    if ((bVar4) || (GHIDRA_PART(uchar, param_3, 0) = '\0', iVar1 == 0)) {
      GHIDRA_PART(uchar, param_3, 0) = '\x01';
    }
    do {
      if ((void *)*piVar3 == (void *)0x0) break;
      FUN_0073ac20((void *)*piVar3,param_2,param_5,(char)param_3,param_4,bVar4);
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < 6);
    *(uint *)(param_1 + 0x138) = *(uint *)(param_1 + 0x138) | 0x40000000;
  }
  return;
}

// FUN_00745140 @ 0x00745140 (SporeApp(V2).c:498051)
void FUN_00745140(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  switch(*param_1) {
  case 0: ;
    param_1[1] = 0x3f800000;
    param_1[2] = 0x3f800000;
    param_1[3] = 0x3f800000;
    param_1[4] = 0x3f800000;
    return;
  case 1: ;
  case 0xc: ;
    local_c = 0;
    local_8 = 0;
    goto LAB_00745297;
  case 2: ;
  case 3: ;
    param_1[1] = *(undefined4 *)((int)this + 0x850);
    param_1[2] = *(undefined4 *)((int)this + 0x854);
    param_1[3] = *(undefined4 *)((int)this + 0x858);
    param_1[4] = *(undefined4 *)((int)this + 0x85c);
    return;
  case 4: ;
    local_10 = 0;
    local_c = 0x3f000000;
    uVar1 = 0x3f800000;
    local_8 = 0x3f800000;
    break;
  case 5: ;
  case 8: ;
    local_10 = 0x3f4ccccd;
    local_c = 0x3f4ccccd;
    local_8 = 0x3f8ccccd;
    uVar1 = 0x3f800000;
    break;
  default: ;
    local_8 = 0x3f800000;
    local_c = 0x3f800000;
LAB_00745297: ;
    uVar1 = 0x3f800000;
    local_10 = 0x3f800000;
    break;
  case 9: ;
    local_10 = 0x3f666666;
    local_c = 0x3f666666;
    uVar1 = 0x3f800000;
    local_8 = 0x3f800000;
    break;
  case 0xb: ;
    local_10 = 0x3f800000;
    local_c = 0x3f000000;
    local_8 = 0;
    uVar1 = 0x3f400000;
  }
  param_1[1] = local_10;
  param_1[2] = local_c;
  param_1[3] = local_8;
  param_1[4] = uVar1;
  return;
}

// SP_cMWModel_dtor_cMWModel @ 0x00745340 (SporeApp(V2).c:498119) [code_label, regvars, vcall_this]
void SP_cMWModel_dtor_cMWModel(int param_1)
{
  extern uint LAB_01211bdb();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01211bdb;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  iVar1 = param_1;
  if (*(int **)(param_1 + 0x90) != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(**(int **)(param_1 + 0x90) + 4))((void *)(*(int *)(param_1 + 0x90)));
  }
  local_4 = 0xffffffff;
  if (*(int **)(param_1 + 100) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 100) + 4))((void *)(*(int *)(param_1 + 100)), iVar1);
  }
  ExceptionList = pvStack_c;
  return;
}

// FUN_007453d0 @ 0x007453d0 (SporeApp(V2).c:498146) [code_label, regvars, vcall_this]
void FUN_007453d0(undefined4 *param_1, int param_2, uint param_3)
{
  extern uint LAB_01211bc2();
  undefined4 *puVar1;
  void *this;
  int *piVar2;
  int *piVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211bc2;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xa0,"Graphics/ModelManager/Animations",0);
  local_4 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    this = (void *)0x0;
  }
  else {
    this = (void *)FUN_007400f0(puVar1);
  }
  if (this != (void *)0x0) {
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  }
  local_4 = 1;
  FUN_0073a800(this,(byte)param_3 & 1,(byte)(param_3 >> 1) & 1);
  piVar2 = (int *)FUN_00bddd00(param_2);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x2f4e681b);
  }
  piVar3 = (int *)FUN_00bddd00(param_2);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xe6bce5);
  }
  if (piVar2 != (int *)0x0) {
    FUN_00742cf0(this,piVar2);
    *param_1 = this;
    ExceptionList = pvStack_c;
    return;
  }
  if (piVar3 != (int *)0x0) {
    FUN_00742db0(this,piVar3);
    *param_1 = this;
    ExceptionList = pvStack_c;
    return;
  }
  *param_1 = this;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007454f0 @ 0x007454f0 (SporeApp(V2).c:498207) [vcall_this]
int * FUN_007454f0(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    *param_1 = 0;
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  return param_1;
}

// FUN_00745520 @ 0x00745520 (SporeApp(V2).c:498228)
int FUN_00745520(void *this, int param_1)
{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = (uint *)(*(int *)this + param_1 * 0x14);
  uVar1 = *puVar2;
  do {
    if ((uVar1 >> 0x1e & 1) != 0) {
      return 0x3fffffff;
    }
    uVar1 = puVar2[5];
    puVar2 = puVar2 + 5;
    param_1 = param_1 + 1;
  } while ((int)uVar1 < 0);
  return param_1;
}

// FUN_007455d0 @ 0x007455d0 (SporeApp(V2).c:498274) [vcall_this]
void FUN_007455d0(int param_1)
{
  if (*(int **)(param_1 + 4) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x007455dc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 4) + 4))((void *)(*(int *)(param_1 + 4)));
    return;
  }
  return;
}

// FUN_007455e0 @ 0x007455e0 (SporeApp(V2).c:498288) [vcall_this]
void FUN_007455e0(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(*(int *)(param_1 + 8) + 4);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00f47380(*(int *)(param_1 + 0xc));
  }
  piVar2 = (int *)(*(int *)(param_1 + 0x14) + 4);
  *(int **)(param_1 + 0x14) = piVar2;
  iVar1 = *piVar2;
  *(int *)(param_1 + 0xc) = iVar1;
  *(int *)(param_1 + 0x10) = iVar1 + 0xe0;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0xc);
  return;
}

// FUN_00745630 @ 0x00745630 (SporeApp(V2).c:498312)
void FUN_00745630(int *param_1)
{
  if (*param_1 != 0) {
    FUN_00743bb0((int *)param_1[5],(int *)(param_1[9] + 4));
    if (*param_1 != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00745660 @ 0x00745660 (SporeApp(V2).c:498326)
int FUN_00745660(uint *param_1, uint *param_2)
{
  int iVar1;
  uint *puVar2;
  
  iVar1 = 0;
  do {
    puVar2 = param_1;
    if (param_2 == param_1) {
      return iVar1;
    }
    do {
      param_1 = puVar2 + 5;
      if ((*puVar2 >> 0x1e & 1) != 0) break;
      puVar2 = param_1;
    } while ((int)*param_1 < 0);
    iVar1 = iVar1 + 1;
  } while( true );
}

// sym_4_slot_vector_entry_58d360 @ 0x007456a0 (SporeApp(V2).c:498349)
void sym_4_slot_vector_entry_58d360(void *this, int *param_1)
{
  if (((-1 < *param_1) || (*(int *)this < 0)) && (-1 < *param_1)) {
    if (*(int *)this < 0) {
      if ((int *)((int)this + 4) != (int *)0x0) {
        *(int *)((int)this + 4) = param_1[1];
        *(int *)((int)this + 8) = param_1[2];
        *(int *)((int)this + 0xc) = param_1[3];
        *(int *)((int)this + 0x10) = param_1[4];
        *(int *)this = *param_1;
        return;
      }
    }
    else {
      *(int *)((int)this + 4) = param_1[1];
      *(int *)((int)this + 8) = param_1[2];
      *(int *)((int)this + 0xc) = param_1[3];
      *(int *)((int)this + 0x10) = param_1[4];
    }
  }
  *(int *)this = *param_1;
  return;
}

// FUN_00745710 @ 0x00745710 (SporeApp(V2).c:498376)
int * FUN_00745710(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (*(int *)this - *(int *)((int)this + 4)) / 0x1c + param_1;
  if (uVar4 < 8) {
    *(int *)this = *(int *)this + param_1 * 0x1c;
    return this;
  }
  iVar3 = ((int)(uVar4 + 0x1000000 + ((int)(uVar4 + 0x1000000) >> 0x1f & 7U)) >> 3) + -0x200000;
  piVar1 = (int *)(*(int *)((int)this + 0xc) + iVar3 * 4);
  *(int **)((int)this + 0xc) = piVar1;
  iVar2 = *piVar1;
  *(int *)((int)this + 4) = iVar2;
  *(int *)((int)this + 8) = iVar2 + 0xe0;
  *(uint *)this = *(int *)((int)this + 4) + (uVar4 + iVar3 * -8) * 0x1c;
  return this;
}

// FUN_007457a0 @ 0x007457a0 (SporeApp(V2).c:498401) [regvars]
void FUN_007457a0(void *this, uint param_1, int param_2)
{
  BADSPACEBASE *register0x00000010 = 0;
  int iVar1;
  int *_Src;
  uint uVar2;
  void *_Src_00;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int *_Dst;
  
  _Src = *(int **)((int)this + 0x14);
  iVar4 = *(int *)((int)this + 0x24) - (int)_Src;
  iVar5 = (iVar4 >> 2) + 1;
  iVar1 = iVar5 + param_1;
  uVar2 = *(uint *)((int)this + 4);
  if ((uint)(iVar1 * 2) < uVar2) {
    _Dst = (int *)(*(int *)this + ((uVar2 - iVar1 >> 1) + (~-(uint)(param_2 != 0) & param_1)) * 4);
    if (_Dst < _Src) {
      memcpy(_Dst,_Src,iVar4 + 4);
    }
    else {
      memmove(_Dst + (iVar5 - ((int)(iVar4 + 4U) >> 2)),_Src,iVar4 + 4U);
    }
  }
  else {
    puVar3 = this;
    if (*(uint *)((int)this + 4) < param_1) {
      puVar3 = (undefined1 *)register0x00000010;
    }
    iVar1 = *(int *)(puVar3 + 4) + 2 + uVar2;
    iVar5 = DoAllocateBuckets_e68c90(iVar1 * 4,"Graphics",0);
    _Src_00 = *(void **)((int)this + 0x14);
    _Dst = (int *)(iVar5 + (((int)_Src_00 - *(int *)this >> 2) + (~-(uint)(param_2 != 0) & param_1))
                           * 4);
    if (*(int *)this != 0) {
      memcpy(_Dst,_Src_00,(*(int *)((int)this + 0x24) - (int)_Src_00) + 4);
    }
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(int *)this = iVar5;
    *(int *)((int)this + 4) = iVar1;
  }
  *(int **)((int)this + 0x14) = _Dst;
  iVar1 = *_Dst;
  *(int *)((int)this + 0xc) = iVar1;
  *(int *)((int)this + 0x10) = iVar1 + 0xe0;
  *(int **)((int)this + 0x24) = _Dst + (iVar4 >> 2);
  iVar1 = _Dst[iVar4 >> 2];
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)((int)this + 0x20) = iVar1 + 0xe0;
  return;
}

// FUN_007458d0 @ 0x007458d0 (SporeApp(V2).c:498459) [frame]
void FUN_007458d0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar6 = (param_1 >> 3) + 1;
  local_8 = (param_1 >> 3) + 3;
  local_4 = 8;
  puVar4 = &local_8;
  if (local_8 < 9) {
    puVar4 = &local_4;
  }
  uVar3 = *puVar4;
  *(uint *)((int)this + 4) = uVar3;
  iVar5 = DoAllocateBuckets_e68c90(uVar3 * 4,"Graphics",0);
  piVar1 = (int *)(iVar5 + ((uint)(*(int *)((int)this + 4) - iVar6) >> 1) * 4);
  piVar2 = piVar1 + iVar6;
  *(int *)this = iVar5;
  for (piVar7 = piVar1; piVar7 < piVar2; piVar7 = piVar7 + 1) {
    iVar6 = DoAllocateBuckets_e68c90(0xe0,"Graphics",0);
    *piVar7 = iVar6;
  }
  *(int **)((int)this + 0x14) = piVar1;
  iVar6 = *piVar1;
  *(int *)((int)this + 0xc) = iVar6;
  *(int *)((int)this + 0x10) = iVar6 + 0xe0;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  *(int **)((int)this + 0x24) = piVar2 + -1;
  iVar6 = piVar2[-1];
  *(int *)((int)this + 0x1c) = iVar6;
  *(int *)((int)this + 0x20) = iVar6 + 0xe0;
  *(uint *)((int)this + 0x18) = *(int *)((int)this + 0x1c) + (param_1 & 7) * 0x1c;
  return;
}
#undef local_8
#undef local_4

// insertion_sort_58d750 @ 0x007459c0 (SporeApp(V2).c:498504) [frame]
void insertion_sort_58d750(undefined4 *param_1, undefined4 *param_2, undefined *param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar3 = param_1;
  if (param_1 != param_2) {
    while (puVar3 = puVar3 + 6, puVar3 != param_2) {
      local_18 = *puVar3;
      local_14 = puVar3[1];
      local_10 = puVar3[2];
      local_c = puVar3[3];
      local_8 = puVar3[4];
      local_4 = puVar3[5];
      puVar2 = puVar3;
      while (puVar2 != param_1) {
        puVar1 = puVar2 + -6;
        cVar4 = (*(code *)param_3)(&local_18,puVar1);
        if (cVar4 == '\0') break;
        *puVar2 = *puVar1;
        puVar2[1] = puVar2[-5];
        puVar2[2] = puVar2[-4];
        puVar2[3] = puVar2[-3];
        puVar2[4] = puVar2[-2];
        puVar2[5] = puVar2[-1];
        puVar2 = puVar1;
      }
      *puVar2 = local_18;
      puVar2[1] = local_14;
      puVar2[2] = local_10;
      puVar2[3] = local_c;
      puVar2[4] = local_8;
      puVar2[5] = local_4;
    }
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00745ac0 @ 0x00745ac0 (SporeApp(V2).c:498553) [frame]
void FUN_00745ac0(undefined4 *param_1, undefined4 *param_2, undefined *param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 != param_2) {
    puVar3 = param_1 + 2;
    do {
      local_18 = puVar3[-2];
      local_14 = puVar3[-1];
      puVar4 = puVar3 + -2;
      local_10 = *puVar3;
      local_c = puVar3[1];
      local_8 = puVar3[2];
      puVar5 = puVar3 + -8;
      local_4 = puVar3[3];
      cVar2 = (*(code *)param_3)(&local_18,puVar5);
      while (cVar2 != '\0') {
        *puVar4 = *puVar5;
        puVar4[1] = puVar5[1];
        puVar4[2] = puVar5[2];
        puVar4[3] = puVar5[3];
        puVar4[4] = puVar5[4];
        puVar1 = puVar5 + 5;
        puVar5 = puVar5 + -6;
        puVar4[5] = *puVar1;
        puVar4 = puVar4 + -6;
        cVar2 = (*(code *)param_3)(&local_18,puVar5);
      }
      *puVar4 = local_18;
      puVar4[1] = local_14;
      puVar4[2] = local_10;
      puVar4[3] = local_c;
      puVar5 = puVar3 + 4;
      puVar4[4] = local_8;
      puVar4[5] = local_4;
      puVar3 = puVar3 + 6;
    } while (puVar5 != param_2);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// do_move_start_58dba0 @ 0x00745bb0 (SporeApp(V2).c:498607)
int * do_move_start_58dba0(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 != param_2) {
    piVar1 = param_3 + 3;
    piVar2 = param_1 + 3;
    do {
      if (((param_3 != (int *)0x0) && (*param_3 = *param_1, -1 < *param_1)) &&
         (piVar1 != (int *)&DAT_00000008)) {
        piVar1[-2] = piVar2[-2];
        piVar1[-1] = piVar2[-1];
        *piVar1 = *piVar2;
        piVar1[1] = piVar2[1];
      }
      param_1 = param_1 + 5;
      piVar2 = piVar2 + 5;
      param_3 = param_3 + 5;
      piVar1 = piVar1 + 5;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00745c20 @ 0x00745c20 (SporeApp(V2).c:498636) [code_label, regvars, vcall_this]
int FUN_00745c20(undefined4 *param_1)
{
  extern uint LAB_0120c9f4();
  undefined4 *puVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c9f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = DoAllocateBuckets_e68c90(0x18,"Graphics",0);
  local_4 = 0;
  if ((undefined4 *)(iVar2 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 0x10) = *param_1;
    puVar1 = (undefined4 *)param_1[1];
    *(undefined4 **)(iVar2 + 0x14) = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  ExceptionList = local_c;
  return iVar2;
}

// FUN_00745ca0 @ 0x00745ca0 (SporeApp(V2).c:498665) [ci_lift, unknown_ret]
undefined4 FUN_00745ca0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
    }
    param_3 = param_3 + 6;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00745e00 @ 0x00745e00 (SporeApp(V2).c:498733) [ci_lift]
void FUN_00745e00_ghidra(int param_1, int param_2, int param_3, int param_4, undefined4 param_5, double param_6_)
{
  float param_6 = (float)param_6_;
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  while( true ) {
    iVar3 = param_4 * 2;
    iVar4 = iVar3 + 2;
    if (param_3 <= iVar4) break;
    fVar2 = *(float *)(param_1 + 4 + iVar4 * 8);
    pfVar1 = (float *)(param_1 + -4 + iVar4 * 8);
    if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
      iVar4 = iVar3 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 8) = *(undefined4 *)(param_1 + iVar4 * 8);
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = *(undefined4 *)(param_1 + 4 + iVar4 * 8);
    param_4 = iVar4;
  }
  if (iVar4 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 8) = *(undefined4 *)(param_1 + -8 + iVar4 * 8);
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = *(undefined4 *)(param_1 + -4 + iVar4 * 8);
    param_4 = iVar3 + 1;
  }
  FUN_00743f00(param_1,param_2,param_4,param_5,param_6);
  return;
}

// FUN_00745e80 @ 0x00745e80 (SporeApp(V2).c:498766) [ci_lift]
void FUN_00745e80_ghidra(int param_1, int param_2, int param_3, int param_4, undefined4 param_5, double param_6_)
{
  float param_6 = (float)param_6_;
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  while( true ) {
    iVar3 = param_4 * 2;
    iVar4 = iVar3 + 2;
    if (param_3 <= iVar4) break;
    fVar2 = *(float *)(param_1 + -4 + iVar4 * 8);
    pfVar1 = (float *)(param_1 + 4 + iVar4 * 8);
    if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
      iVar4 = iVar3 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 8) = *(undefined4 *)(param_1 + iVar4 * 8);
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = *(undefined4 *)(param_1 + 4 + iVar4 * 8);
    param_4 = iVar4;
  }
  if (iVar4 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 8) = *(undefined4 *)(param_1 + -8 + iVar4 * 8);
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = *(undefined4 *)(param_1 + -4 + iVar4 * 8);
    param_4 = iVar3 + 1;
  }
  FUN_00743f60(param_1,param_2,param_4,param_5,param_6);
  return;
}

// FUN_00745f00 @ 0x00745f00 (SporeApp(V2).c:498799) [vcall_this]
int FUN_00745f00(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 4) + 4))((void *)(*(int *)(param_1 + 4)));
    }
    param_1 = param_1 + 0x1c;
    param_3 = param_3 + 0x1c;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00745f40 @ 0x00745f40 (SporeApp(V2).c:498817)
void * FUN_00745f40(int *param_1, int *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -5;
    param_3 = (void *)((int)param_3 + -0x14);
    sym_4_slot_vector_entry_58d360(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00745f90 @ 0x00745f90 (SporeApp(V2).c:498833) [code_label, regvars]
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#define DAT_0162eb0c (*(int *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(int *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 * *)GIMG(0x162eb14))
undefined4 * FUN_00745f90(void *this, undefined4 param_1)
{
  extern uint LAB_01211bdb();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01211bdb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined2 *)((int)this + 8) = 0;
  *(undefined2 *)((int)this + 10) = 0;
  *(undefined4 *)((int)this + 0xc) = DAT_0162eb0c;
  *(undefined4 *)((int)this + 0x10) = DAT_0162eb10;
  *(undefined4 *)((int)this + 0x14) = DAT_0162eb14;
  *(undefined4 *)((int)this + 0x18) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x1c),&DAT_0162ec4c);
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = DAT_01537ab0;
  *(undefined4 *)((int)this + 0x50) = DAT_01537ab4;
  *(undefined4 *)((int)this + 0x54) = DAT_01537ab8;
  *(undefined4 *)((int)this + 0x58) = 0x3f800000;
  *(undefined1 *)((int)this + 0x5c) = 0;
  *(undefined1 *)((int)this + 0x5d) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x70) = 0xbf800000;
  *(undefined4 *)((int)this + 0x74) = 0xbf800000;
  *(undefined4 *)((int)this + 0x78) = 0xbf800000;
  *(undefined4 *)((int)this + 0x7c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x80) = 0x3f800000;
  *(undefined4 *)((int)this + 0x84) = 0x3f800000;
  *(undefined4 *)((int)this + 0x88) = 0x7f7fffff;
  *(undefined4 *)((int)this + 0x8c) = 0x7f7fffff;
  *(undefined4 *)((int)this + 0x90) = 0;
  ExceptionList = local_c;
  return this;
}
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#define DAT_0162eb0c (*(undefined4 *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(undefined4 *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 *)GIMG(0x162eb14))

// FUN_007460b0 @ 0x007460b0 (SporeApp(V2).c:498880) [code_label, frame]
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#define DAT_0162eb0c (*(int *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(int *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 * *)GIMG(0x162eb14))
uint FUN_007460b0(int param_1, void *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00746244();
  char cVar1;
  undefined4 *puVar2;
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define afStack_50 GHIDRA_FARR(float, [3], 0x50)
#define auStack_44 GHIDRA_FARR(undefined4, [3], 0x44)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_34 = DAT_0162eb0c;
  local_30 = DAT_0162eb10;
  local_36 = 0;
  local_2c = DAT_0162eb14;
  local_38 = 0;
  local_28 = 1.0;
  puVar2 = FUN_0041cb40(local_24,&DAT_0162ec4c);
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    if (((*param_3 == 0 && param_3[1] == 0) ||
        (puVar2 = (undefined4 *)0x0,
        (*(uint *)(param_1 + 0x4c) & *param_3) != 0 || (*(uint *)(param_1 + 0x50) & param_3[1]) != 0
        )) && (puVar2 = (undefined4 *)
                        (*(uint *)(param_1 + 0x50) & param_3[3] |
                        *(uint *)(param_1 + 0x4c) & param_3[2]), puVar2 == (undefined4 *)0x0)) {
      if ((code *)param_3[4] != (code *)0x0) {
        puVar2 = (undefined4 *)(*(code *)param_3[4])(param_1 + 8);
        if ((char)puVar2 == '\0') goto LAB_00746244;
      }
      if (((*(byte *)((int)param_3 + 0x15) & 1) == 0) || ((*(uint *)(param_1 + 0xc) >> 8 & 1) == 0))
      {
        cVar1 = (char)param_3[5];
      }
      else {
        cVar1 = *(char *)(param_1 + 0x65);
      }
      FUN_00537dc0(&local_38,(ushort *)(param_1 + 0x10));
      if (((*(uint *)(param_1 + 0xc) >> 7 & 1) != 0) || ((*(byte *)((int)param_3 + 0x15) & 2) != 0))
      {
        local_36 = local_36 + 1;
        local_28 = 1.0;
      }
      fStack_5c = local_34;
      uStack_58 = local_30;
      uStack_54 = local_2c;
      puVar2 = (undefined4 *)FUN_006ffbd0(param_2,&fStack_5c,*(float *)(param_1 + 0x74) * local_28);
      if (((uint)puVar2 & 0x40) == 0) {
        if ((cVar1 != '\0') &&
           (puVar2 = (undefined4 *)(param_1 + 0x78),
           *(float *)(param_1 + 0x78) < *(float *)(param_1 + 0x84) ||
           *(float *)(param_1 + 0x78) == *(float *)(param_1 + 0x84))) {
          FUN_00511140(afStack_50,puVar2);
          FUN_00409dd0(afStack_50,&local_38);
          puVar2 = (undefined4 *)FUN_00700120(param_2,afStack_50,auStack_44,0x200);
          if (((uint)puVar2 & 0x40) != 0) goto LAB_00746244;
        }
        return (uint)puVar2 & 0xffffff00;
      }
    }
  }
LAB_00746244: ;
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}
#undef fStack_5c
#undef uStack_58
#undef uStack_54
#undef afStack_50
#undef auStack_44
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#define DAT_0162eb0c (*(undefined4 *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(undefined4 *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 *)GIMG(0x162eb14))

// FUN_007467f0 @ 0x007467f0 (SporeApp(V2).c:498955) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_007467f0_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01211c18();
  undefined4 stack0x00000000;
  uint uVar1;
  undefined4 *unaff_retaddr;
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define pvStack_20 GHIDRA_FVAR(void *, 0x20)
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  puStack_8 = (undefined4 *)&LAB_01211c18;
  pvStack_c = ExceptionList;
  local_34 = 0;
  local_4 = (undefined4 *)0x0;
  ExceptionList = &pvStack_c;
  uVar1 = (**(code **)(*(int *)this + 0x114))((void *)(this));
  if ((char)uVar1 == '\0') {
    uStack_14 = 0xffffffff;
    if (param_1 != (int *)0x0) {
      uVar1 = (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    ExceptionList = pvStack_1c;
    return uVar1 & 0xffffff00;
  }
  uVar1 = (**(code **)(*param_1 + 8))((void *)(param_1));
  uStack_18 = 0xffffffff;
  if ((char)uVar1 == '\0') {
    if (&stack0x00000000 != (undefined1 *)0x40) {
      uVar1 = (**(code **)(param_2 + 4))();
    }
    ExceptionList = pvStack_20;
    return uVar1 & 0xffffff00;
  }
  *puStack_8 = param_1;
  puStack_8[1] = param_2;
  puStack_8[2] = &local_34;
  *local_4 = 0;
  local_4[1] = local_34;
  local_4[2] = uStack_30;
  *unaff_retaddr = uStack_2c;
  unaff_retaddr[1] = uStack_28;
  unaff_retaddr[2] = uStack_24;
  if (&stack0x00000000 != (undefined1 *)0x40) {
    unaff_retaddr = (undefined4 *)(**(code **)(param_2 + 4))();
  }
  ExceptionList = pvStack_20;
  return CONCAT31((int3)((uint)unaff_retaddr >> 8),1);
}
#undef local_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef pvStack_20
#undef pvStack_1c
#undef uStack_18
#undef uStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00746b90 @ 0x00746b90 (SporeApp(V2).c:499014) [vcall_this]
void FUN_00746b90(void *this, int param_1)
{
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar4 = 0;
  if (-1 < (int)*(uint *)(param_1 + 0x120)) {
    FUN_00702da0((void *)((int)this + 0x118),*(uint *)(param_1 + 0x120));
    *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x134) != 0) {
    (**(code **)(**(int **)((int)this + 0x1cc) + 0x20))((void *)(*(int *)((int)this + 0x1cc)), *(int *)(param_1 + 0x134));
    *(undefined4 *)(param_1 + 0x134) = 0;
  }
  iVar6 = *(int *)(param_1 + 0xdc);
  if (iVar6 != 0) {
    iVar5 = iVar6 + 8;
    piVar1 = *(int **)(iVar6 + 8);
    while (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 1);
      puVar7 = (undefined4 *)(iVar5 + 0x48);
      iVar5 = iVar5 + 0x48;
      piVar1 = (int *)*puVar7;
    }
    pvVar2 = *(void **)(param_1 + 0xdc);
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar2,0x48,*(int *)((int)pvVar2 + -4),FUN_00ae9670);
      FUN_00f47380((int)pvVar2 + -4);
    }
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  if (*(int **)(param_1 + 0xe0) != (int *)0x0) {
    if (0 < **(int **)(param_1 + 0xe0)) {
      iVar6 = 0x14;
      do {
        iVar5 = *(int *)(iVar6 + *(int *)(param_1 + 0xe0));
        if (iVar5 != -1) {
          (**(code **)(**(int **)((int)this + 0x1cc) + 0x14))((void *)(*(int *)((int)this + 0x1cc)), iVar5);
          *(undefined4 *)(iVar6 + *(int *)(param_1 + 0xe0)) = 0xffffffff;
        }
        iVar4 = iVar4 + 1;
        iVar6 = iVar6 + 4;
      } while (iVar4 < **(int **)(param_1 + 0xe0));
    }
    FUN_00f47380(*(int *)(param_1 + 0xe0));
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  puVar7 = *(undefined4 **)(*(int *)((int)this + 0x18) + 0x4c);
  puVar3 = *(undefined4 **)(*(int *)((int)this + 0x18) + 0x50);
  if (puVar7 != puVar3) {
    do {
      (**(code **)(*(int *)*puVar7 + 4))((void *)(*puVar7), param_1 + 8);
      puVar7 = puVar7 + 1;
    } while (puVar7 != puVar3);
  }
  return;
}

// FUN_00746de0 @ 0x00746de0 (SporeApp(V2).c:499080)
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#define DAT_0162eb0c (*(int *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(int *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 * *)GIMG(0x162eb14))
undefined4 * FUN_00746de0(undefined4 *param_1)
{
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[4] = DAT_0162eb0c;
  param_1[5] = DAT_0162eb10;
  param_1[6] = DAT_0162eb14;
  param_1[7] = 0x3f800000;
  FUN_0041cb40(param_1 + 8,&DAT_0162ec4c);
  *(undefined1 *)(param_1 + 0x11) = 1;
  return param_1;
}
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#define DAT_0162eb0c (*(undefined4 *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(undefined4 *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 *)GIMG(0x162eb14))

// FUN_00746e50 @ 0x00746e50 (SporeApp(V2).c:499099) [code_label, regvars]
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#define DAT_0162eb0c (*(int *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(int *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 * *)GIMG(0x162eb14))
undefined4 * FUN_00746e50(void *this, undefined4 param_1)
{
  extern uint LAB_01211c53();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211c53;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)this = 0;
  FUN_00745f90((void *)((int)this + 8),param_1);
  local_4 = 0;
  _eh_vector_constructor_iterator_((void *)((int)this + 0x9c),4,6,FUN_00743b50,FUN_0073a820);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  _eh_vector_constructor_iterator_((void *)((int)this + 0xb4),4,6,FUN_00743b50,FUN_0073a820);
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0;
  *(undefined2 *)((int)this + 0xe6) = 0;
  *(undefined2 *)((int)this + 0xe4) = 0;
  *(undefined4 *)((int)this + 0xe8) = DAT_0162eb0c;
  *(undefined4 *)((int)this + 0xec) = DAT_0162eb10;
  *(undefined4 *)((int)this + 0xf0) = DAT_0162eb14;
  *(undefined4 *)((int)this + 0xf4) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0xf8),&DAT_0162ec4c);
  *(undefined4 *)((int)this + 0x11c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x120) = 0xffffffff;
  *(undefined1 *)((int)this + 0x128) = 0;
  *(undefined1 *)((int)this + 0x129) = 0;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined2 *)((int)this + 0x12a) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  *(undefined4 *)((int)this + 0x130) = 0;
  *(undefined4 *)((int)this + 0x134) = 0;
  *(undefined4 *)((int)this + 0x138) = 0;
  *(undefined2 *)((int)this + 0x70) = 0;
  *(uint *)((int)this + 0xc) = *(uint *)((int)this + 0xc) | 0x80000;
  *(undefined4 *)((int)this + 0xcc) = 0xffffffff;
  *(undefined2 *)((int)this + 0xd0) = 0xffff;
  ExceptionList = local_c;
  return this;
}
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#define DAT_0162eb0c (*(undefined4 *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(undefined4 *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 *)GIMG(0x162eb14))

// FUN_00746fc0 @ 0x00746fc0 (SporeApp(V2).c:499148) [code_label, regvars, vcall_this]
void FUN_00746fc0(int param_1)
{
  extern uint LAB_01211ca9();
  int *piVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_01211ca9;
  pvStack_c = ExceptionList;
  pvVar3 = *(void **)(param_1 + 0xdc);
  local_4 = 3;
  ExceptionList = &pvStack_c;
  if (pvVar3 != (void *)0x0) {
    ExceptionList = &pvStack_c;
    _eh_vector_destructor_iterator_(pvVar3,0x48,*(int *)((int)pvVar3 + -4),FUN_00ae9670);
    FUN_00f47380((int)pvVar3 + -4);
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  if (*(int *)(param_1 + 0xe0) != 0) {
    FUN_00f47380(*(int *)(param_1 + 0xe0));
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  puVar4 = *(undefined4 **)(param_1 + 0xd8);
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar4 != (undefined4 *)0x0) {
        (**(code **)*puVar4)((void *)(puVar4), 1);
      }
    }
  }
  GHIDRA_PART(uchar, local_4, 0) = 1;
  _eh_vector_destructor_iterator_((void *)(param_1 + 0xb4),4,6,FUN_0073a820);
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x9c),4,6,FUN_0073a820);
  local_4 = 0xffffffff;
  SP_cMWModel_dtor_cMWModel(param_1 + 8);
  ExceptionList = pvStack_c;
  return;
}

// FUN_007470c0 @ 0x007470c0 (SporeApp(V2).c:499203) [vcall_this]
void FUN_007470c0(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  *(undefined4 *)(param_1 + 0x138) = 0x8000000;
  piVar4 = *(int **)(param_1 + 0x98);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x98) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4 = *(int **)(param_1 + 0x6c);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4 = (int *)(param_1 + 0xb4);
  iVar3 = 6;
  do {
    puVar1 = (undefined4 *)piVar4[-6];
    if (puVar1 != (undefined4 *)0x0) {
      piVar4[-6] = 0;
      iVar2 = puVar1[1];
      puVar1[1] = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        puVar1[1] = 1;
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
    }
    puVar1 = (undefined4 *)*piVar4;
    if (puVar1 != (undefined4 *)0x0) {
      *piVar4 = 0;
      iVar2 = puVar1[1];
      puVar1[1] = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        puVar1[1] = 1;
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
    }
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = *(undefined4 **)(param_1 + 0xd8);
  if (puVar1 != (undefined4 *)0x0) {
    piVar4 = puVar1 + 1;
    *(undefined4 *)(param_1 + 0xd8) = 0;
    LOCK();
    iVar3 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar3 == 1) {
      LOCK();
      *piVar4 = 1;
      UNLOCK();
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  return;
}

// FUN_00747190 @ 0x00747190 (SporeApp(V2).c:499268) [vcall_this]
undefined4 * FUN_00747190(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)this = *param_1;
  piVar1 = *(int **)((int)this + 4);
  piVar2 = (int *)param_1[1];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 4) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  return this;
}

// FUN_007471f0 @ 0x007471f0 (SporeApp(V2).c:499296) [code_label, regvars]
undefined4 * FUN_007471f0(undefined4 *param_1)
{
  extern uint LAB_01211cf4();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01211cf4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 6;
  param_1[0xc] = 0;
  local_4 = 4;
  _eh_vector_constructor_iterator_(param_1 + 0xd,4,6,FUN_00743b50,FUN_0073a820);
  ExceptionList = local_c;
  return param_1;
}

// FUN_00747270 @ 0x00747270 (SporeApp(V2).c:499327) [code_label, regvars, vcall_this]
void FUN_00747270(int param_1)
{
  extern uint LAB_01211cf4();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_01211cf4;
  local_c = ExceptionList;
  local_4 = 4;
  ExceptionList = &local_c;
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x34),4,6,FUN_0073a820);
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_00690120(*(int *)(param_1 + 0x30));
  }
  puVar1 = *(undefined4 **)(param_1 + 0x28);
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if (puVar1 != (undefined4 *)0x0) {
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_00690120(*(int *)(param_1 + 0x24));
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00690120(*(int *)(param_1 + 0x20));
  }
  local_4 = 0xffffffff;
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 4))((void *)(*(int *)(param_1 + 4)));
  }
  ExceptionList = local_c;
  return;
}

// FUN_00747340 @ 0x00747340 (SporeApp(V2).c:499372) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00747340_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01211d35();
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 unaff_EDI;
  int iVar10;
  uint uVar11;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define acStack_2c GHIDRA_FARR(char, [8], 0x2c)
#define local_24 GHIDRA_FARR(int, [6], 0x24)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar8 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211d35;
  pvStack_c = ExceptionList;
  local_3c = 0;
  local_38 = 0;
  ExceptionList = &pvStack_c;
  uVar2 = FUN_006a07d0(*(int **)(param_1 + 0x98),(int *)0x60cbbef,(int)&local_3c,&local_38,unaff_EDI
                      );
  if ((char)uVar2 == '\0') {
LAB_0074746d: ;
    param_1 = 0;
    iVar7 = 0;
    piVar6 = (int *)(iVar8 + 0x9c);
    piVar3 = (int *)(iVar8 + 0xb4);
    do {
      if (*piVar6 != 0) {
        *(undefined1 *)(iVar7 + 0xcc + iVar8) = (undefined1)param_1;
        puVar4 = (undefined4 *)*piVar3;
        local_34 = (undefined4 *)*piVar6;
        if (puVar4 != (undefined4 *)0x0) {
          *piVar3 = 0;
          iVar10 = puVar4[1];
          puVar4[1] = iVar10 + -1;
          if (iVar10 + -1 == 0) {
            puVar4[1] = 1;
            (**(code **)*puVar4)((void *)(puVar4), 1);
          }
        }
        FUN_007453d0(piVar3,(int)local_34,*(uint *)(iVar8 + 0x138));
        FUN_0073ab40((void *)*piVar6,(undefined4 *)*piVar3);
        param_1 = param_1 + 1;
        piVar3 = piVar3 + 1;
      }
      iVar7 = iVar7 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar7 < 6);
    ExceptionList = pvStack_c;
    return;
  }
  _eh_vector_constructor_iterator_(local_24,4,6,FUN_00743b50,FUN_0073a820);
  local_4 = 0;
  iVar7 = 0;
  piVar6 = (int *)(param_1 + 0x9c);
  do {
    if (((*piVar6 != 0) && (iVar7 < local_3c)) &&
       (uVar1 = *(uint *)(local_38 + iVar7 * 4), uVar1 < 6)) {
      iVar10 = *(int *)(param_1 + 0x9c + uVar1 * 4);
      if (iVar10 == 0) {
        local_4 = 0xffffffff;
        _eh_vector_destructor_iterator_(local_24,4,6,FUN_0073a820);
        goto LAB_0074746d;
      }
      if (local_24[uVar1] == 0) {
        uVar11 = *(uint *)(param_1 + 0x138);
        piVar3 = FUN_007454f0(local_24 + uVar1);
        FUN_007453d0(piVar3,iVar10,uVar11);
      }
    }
    iVar7 = iVar7 + 1;
    piVar6 = piVar6 + 1;
    if (5 < iVar7) {
      cVar5 = '\0';
      iVar8 = 0;
      do {
        puVar4 = (undefined4 *)local_24[iVar8];
        if (puVar4 == (undefined4 *)0x0) {
          acStack_2c[iVar8] = -1;
        }
        else {
          piVar6 = (int *)(param_1 + 0xb4 + cVar5 * 4);
          puVar9 = (undefined4 *)*piVar6;
          if (puVar4 != puVar9) {
            if (puVar4 != (undefined4 *)0x0) {
              puVar4[1] = puVar4[1] + 1;
            }
            *piVar6 = (int)puVar4;
            if ((puVar9 != (undefined4 *)0x0) &&
               (iVar7 = puVar9[1], puVar9[1] = iVar7 + -1, iVar7 + -1 == 0)) {
              puVar9[1] = 1;
              (**(code **)*puVar9)((void *)(puVar9), 1);
            }
          }
          acStack_2c[iVar8] = cVar5;
          cVar5 = cVar5 + '\x01';
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < 6);
      iVar8 = 0;
      piVar6 = (int *)(param_1 + 0x9c);
      do {
        if (*piVar6 != 0) {
          if ((iVar8 < local_3c) &&
             (uVar1 = *(uint *)((int)piVar6 + local_38 + (-0x9c - param_1)), uVar1 < 6)) {
            cVar5 = acStack_2c[uVar1];
            *(char *)(iVar8 + 0xcc + param_1) = cVar5;
            FUN_0073ab40((void *)*piVar6,*(undefined4 **)(param_1 + 0xb4 + cVar5 * 4));
          }
          else {
            local_34 = (undefined4 *)0x0;
            GHIDRA_PART(uchar, local_4, 0) = 1;
            puStack_30 = (undefined4 *)DoAllocateBuckets_e68c90(0xa0,"Graphics/ModelManager/StaticAnimations",0)
            ;
            GHIDRA_PART(uchar, local_4, 0) = 2;
            if (puStack_30 == (undefined4 *)0x0) {
              puVar4 = (undefined4 *)0x0;
            }
            else {
              puVar4 = (undefined4 *)FUN_007400f0(puStack_30);
            }
            GHIDRA_PART(uchar, local_4, 0) = 1;
            puVar9 = (undefined4 *)0x0;
            if (puVar4 != (undefined4 *)0x0) {
              puVar4[1] = puVar4[1] + 1;
              puVar9 = puVar4;
              local_34 = puVar4;
            }
            FUN_0073a800(puVar9,'\x01','\0');
            FUN_00742cf0(puVar9,(int *)0x0);
            FUN_0073ab40((void *)*piVar6,puVar9);
            *(undefined1 *)(iVar8 + 0xcc + param_1) = 0xff;
            local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
            if ((puVar9 != (undefined4 *)0x0) &&
               (iVar7 = puVar9[1], puVar9[1] = iVar7 + -1, iVar7 + -1 == 0)) {
              puVar9[1] = 1;
              (**(code **)*puVar9)((void *)(puVar9), 1);
            }
          }
        }
        iVar8 = iVar8 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar8 < 6);
      local_4 = 0xffffffff;
      _eh_vector_destructor_iterator_(local_24,4,6,FUN_0073a820);
      ExceptionList = pvStack_c;
      return;
    }
  } while( true );
}
#undef local_3c
#undef local_38
#undef local_34
#undef puStack_30
#undef acStack_2c
#undef local_24
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00747640 @ 0x00747640 (SporeApp(V2).c:499539) [ci_lift, frame]
bool FUN_00747640_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  FUN_00745560(local_10,*(int **)(param_1 + 0x28c),*(int **)(param_1 + 0x290),
               *(int **)(param_1 + 0x294),*(undefined4 **)(param_1 + 0x298),
               *(int **)(param_1 + 0x29c));
  return local_10[0] != *(int *)(param_1 + 0x29c);
}
#undef local_10

// FUN_00747720 @ 0x00747720 (SporeApp(V2).c:499552) [code_label, frame, regvars, vcall_this]
void FUN_00747720(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01211d48();
  void **ppvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01211d48;
  pvStack_c = ExceptionList;
  iVar4 = param_1[2];
  iVar3 = param_1[4];
  iVar2 = param_1[5];
  local_4 = 0;
  ExceptionList = &pvStack_c;
  ppvVar1 = &pvStack_c;
  if (iVar4 != param_1[6]) {
    do {
      if (*(int **)(iVar4 + 4) != (int *)0x0) {
        (**(code **)(**(int **)(iVar4 + 4) + 4))((void *)(*(int *)(iVar4 + 4)));
      }
      iVar4 = iVar4 + 0x1c;
      if (iVar4 == iVar3) {
        iVar4 = *(int *)(iVar2 + 4);
        iVar2 = iVar2 + 4;
        iVar3 = iVar4 + 0xe0;
      }
      ppvVar1 = ExceptionList;
    } while (iVar4 != param_1[6]);
  }
  ExceptionList = ppvVar1;
  if (*param_1 != 0) {
    iVar3 = param_1[9];
    for (piVar5 = (int *)param_1[5]; piVar5 < (int *)(iVar3 + 4); piVar5 = piVar5 + 1) {
      if (*piVar5 != 0) {
        FUN_00f47380(*piVar5);
      }
    }
    if (*param_1 != 0) {
      FUN_00f47380(*param_1);
    }
  }
  ExceptionList = pvStack_c;
  return;
}
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007477d0 @ 0x007477d0 (SporeApp(V2).c:499604) [vcall_this]
void FUN_007477d0(int param_1)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(param_1 + 8);
  if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x24)) {
    if (uVar2 < *(uint *)(param_1 + 0x18)) {
      do {
        if (*(int **)(uVar2 + 4) != (int *)0x0) {
          (**(code **)(**(int **)(uVar2 + 4) + 4))((void *)(*(int *)(uVar2 + 4)));
        }
        uVar2 = uVar2 + 0x1c;
      } while (uVar2 < *(uint *)(param_1 + 0x18));
    }
  }
  else {
    if (uVar2 < *(uint *)(param_1 + 0x10)) {
      do {
        if (*(int **)(uVar2 + 4) != (int *)0x0) {
          (**(code **)(**(int **)(uVar2 + 4) + 4))((void *)(*(int *)(uVar2 + 4)));
        }
        uVar2 = uVar2 + 0x1c;
      } while (uVar2 < *(uint *)(param_1 + 0x10));
    }
    uVar2 = *(uint *)(param_1 + 0x1c);
    if (uVar2 < *(uint *)(param_1 + 0x18)) {
      do {
        if (*(int **)(uVar2 + 4) != (int *)0x0) {
          (**(code **)(**(int **)(uVar2 + 4) + 4))((void *)(*(int *)(uVar2 + 4)));
        }
        uVar2 = uVar2 + 0x1c;
      } while (uVar2 < *(uint *)(param_1 + 0x18));
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_00f47380(*(int *)(param_1 + 0x1c));
    }
  }
  puVar1 = (uint *)(*(int *)(param_1 + 0x14) + 4);
  if (puVar1 < *(uint **)(param_1 + 0x24)) {
    do {
      uVar3 = *puVar1;
      uVar2 = uVar3 + 0xe0;
      for (; uVar3 < uVar2; uVar3 = uVar3 + 0x1c) {
        if (*(int **)(uVar3 + 4) != (int *)0x0) {
          (**(code **)(**(int **)(uVar3 + 4) + 4))((void *)(*(int *)(uVar3 + 4)));
        }
      }
      if (*puVar1 != 0) {
        FUN_00f47380(*puVar1);
      }
      puVar1 = puVar1 + 1;
    } while (puVar1 < *(uint **)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x14);
  return;
}

// FUN_007478b0 @ 0x007478b0 (SporeApp(V2).c:499669) [code_label, frame, regvars, vcall_this]
void FUN_007478b0(uint *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01212a18();
  uint uVar1;
  void **ppvVar2;
  uint uVar3;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01212a18;
  uVar1 = param_1[1];
  uVar3 = *param_1;
  local_4 = 0;
  ppvVar2 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar2, uVar3 < uVar1; uVar3 = uVar3 + 0x1c) {
    if (*(int **)(uVar3 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(uVar3 + 4) + 4))((void *)(*(int *)(uVar3 + 4)));
    }
    ppvVar2 = ExceptionList;
  }
  uVar1 = *param_1;
  if ((uVar1 != 0) && (uVar1 != param_1[4])) {
    FUN_00f47380(uVar1);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00747920 @ 0x00747920 (SporeApp(V2).c:499701) [vcall_this]
void FUN_00747920(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x18);
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar1 == iVar2) {
    if (iVar2 != 0) {
      FUN_00f47380(iVar2);
    }
    piVar3 = (int *)(*(int *)(param_1 + 0x24) + -4);
    *(int **)(param_1 + 0x24) = piVar3;
    iVar1 = *piVar3;
    *(int *)(param_1 + 0x1c) = iVar1;
    *(int *)(param_1 + 0x20) = iVar1 + 0xe0;
    *(int *)(param_1 + 0x18) = iVar1 + 0xc4;
    if (*(int **)(iVar1 + 200) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0074797c. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(int **)(iVar1 + 200) + 4))((void *)(*(int *)(iVar1 + 200)));
      return;
    }
  }
  else {
    *(int *)(param_1 + 0x18) = iVar1 + -0x1c;
    if (*(int **)(iVar1 + -0x18) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00747942. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(int **)(iVar1 + -0x18) + 4))((void *)(*(int *)(iVar1 + -0x18)));
      return;
    }
  }
  return;
}

// FUN_00747980 @ 0x00747980 (SporeApp(V2).c:499741) [code_label, regvars, vcall_this]
void FUN_00747980(void *this, undefined4 *param_1)
{
  extern uint LAB_01211d7c();
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211d7c;
  pvStack_c = ExceptionList;
  piVar1 = (int *)param_1[1];
  uVar2 = *param_1;
  ExceptionList = &pvStack_c;
  if (piVar1 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)*piVar1)((void *)(piVar1));
  }
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  uVar5 = param_1[4];
  uVar6 = param_1[5];
  uVar7 = param_1[6];
  local_4 = 0;
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    FUN_007457a0(this,1,1);
  }
  uVar10 = DoAllocateBuckets_e68c90(0xe0,"Graphics",0);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar10;
  puVar8 = *(undefined4 **)((int)this + 0x18);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if (puVar8 != (undefined4 *)0x0) {
    *puVar8 = uVar2;
    puVar8[1] = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    puVar8[2] = uVar3;
    puVar8[3] = uVar4;
    puVar8[4] = uVar5;
    puVar8[5] = uVar6;
    puVar8[6] = uVar7;
  }
  piVar11 = (int *)(*(int *)((int)this + 0x24) + 4);
  *(int **)((int)this + 0x24) = piVar11;
  iVar9 = *piVar11;
  *(int *)((int)this + 0x1c) = iVar9;
  *(int *)((int)this + 0x20) = iVar9 + 0xe0;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  local_4 = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ExceptionList = pvStack_c;
  return;
}

// FUN_00747ac0 @ 0x00747ac0 (SporeApp(V2).c:499810)
undefined4 * FUN_00747ac0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined2 *)((int)this + 4) = *(undefined2 *)(param_1 + 1);
  *(undefined2 *)((int)this + 6) = *(undefined2 *)((int)param_1 + 6);
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  FUN_0041cb40((void *)((int)this + 0x18),param_1 + 6);
  return this;
}

// FUN_00747b10 @ 0x00747b10 (SporeApp(V2).c:499826)
void FUN_00747b10(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)FUN_00745c20(param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_00747b70 @ 0x00747b70 (SporeApp(V2).c:499849)
void FUN_00747b70(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar3 = param_4 + 4;
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        *(undefined2 *)(puVar3 + -3) = *(undefined2 *)(param_2 + 1);
        *(undefined2 *)((int)puVar3 + -10) = *(undefined2 *)((int)param_2 + 6);
        puVar3[-2] = param_2[2];
        puVar3[-1] = param_2[3];
        *puVar3 = param_2[4];
        puVar3[1] = param_2[5];
        uVar1 = param_2[7];
        uVar2 = param_2[8];
        puVar3[2] = param_2[6];
        puVar3[3] = uVar1;
        puVar3[4] = uVar2;
        uVar1 = param_2[10];
        uVar2 = param_2[0xb];
        puVar3[5] = param_2[9];
        puVar3[6] = uVar1;
        puVar3[7] = uVar2;
        uVar1 = param_2[0xd];
        uVar2 = param_2[0xe];
        puVar3[8] = param_2[0xc];
        puVar3[9] = uVar1;
        puVar3[10] = uVar2;
      }
      param_2 = param_2 + 0xf;
      param_4 = param_4 + 0xf;
      puVar3 = puVar3 + 0xf;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00747c90 @ 0x00747c90 (SporeApp(V2).c:499896)
void FUN_00747c90(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (param_2 != 0) {
    puVar3 = (undefined4 *)(param_1 + 0x10);
    do {
      if (puVar3 != (undefined4 *)0x10) {
        puVar3[-4] = *param_3;
        *(undefined2 *)(puVar3 + -3) = *(undefined2 *)(param_3 + 1);
        *(undefined2 *)((int)puVar3 + -10) = *(undefined2 *)((int)param_3 + 6);
        puVar3[-2] = param_3[2];
        puVar3[-1] = param_3[3];
        *puVar3 = param_3[4];
        puVar3[1] = param_3[5];
        uVar1 = param_3[7];
        uVar2 = param_3[8];
        puVar3[2] = param_3[6];
        puVar3[3] = uVar1;
        puVar3[4] = uVar2;
        uVar1 = param_3[10];
        uVar2 = param_3[0xb];
        puVar3[5] = param_3[9];
        puVar3[6] = uVar1;
        puVar3[7] = uVar2;
        uVar1 = param_3[0xd];
        uVar2 = param_3[0xe];
        puVar3[8] = param_3[0xc];
        puVar3[9] = uVar1;
        puVar3[10] = uVar2;
      }
      param_2 = param_2 + -1;
      puVar3 = puVar3 + 0xf;
    } while (param_2 != 0);
  }
  return;
}

// FUN_00747da0 @ 0x00747da0 (SporeApp(V2).c:499939) [ci_lift, unknown_ret]
undefined4 FUN_00747da0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[4];
      if (bVar5) {
        piVar2 = (int *)piVar4[1];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = piVar4;
  if (bVar5) {
    if (piVar4 == *(int **)((int)this + 8)) {
      if ((piVar4 == piVar1) || (local_4 = 1, *param_2 < (uint)piVar4[4])) {
        local_4 = 0;
      }
      piVar2 = (int *)FUN_00745c20(param_2);
      eastl_RBTreeInsert(piVar2,piVar4,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar2;
      *(undefined1 *)(param_1 + 1) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    piVar2 = eastl_RBTreeDecrement(piVar4);
  }
  if ((uint)piVar2[4] < *param_2) {
    if ((piVar4 == piVar1) || (*param_2 < (uint)piVar4[4])) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    piVar2 = (int *)FUN_00745c20(param_2);
    eastl_RBTreeInsert(piVar2,piVar4,piVar1,iVar3);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar2;
    *(undefined1 *)(param_1 + 1) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00747eb0 @ 0x00747eb0 (SporeApp(V2).c:500001)
int FUN_00747eb0(int param_1, int param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar2 = (param_2 - param_1) * 0x2aaaaaab;
  iVar1 = (param_2 - param_1) / 0x18;
  if (1 < iVar1) {
    iVar4 = (iVar1 + -2 >> 1) + 1;
    puVar3 = (undefined4 *)(param_1 + 8 + iVar4 * 0x18);
    do {
      iVar4 = iVar4 + -1;
      iVar2 = FUN_00745cf0(param_1,iVar4,iVar1,iVar4,puVar3[-8],puVar3[-7],puVar3[-6],puVar3[-5],
                           puVar3[-4],puVar3[-3],param_3);
      puVar3 = puVar3 + -6;
    } while (iVar4 != 0);
  }
  return iVar2;
}

// FUN_00747f30 @ 0x00747f30 (SporeApp(V2).c:500026)
int FUN_00747f30(undefined4 *param_1, int param_2, undefined *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  
  iVar8 = (param_2 - (int)param_1) * 0x2aaaaaab;
  iVar7 = (param_2 - (int)param_1) / 0x18;
  if (1 < iVar7) {
    puVar9 = (undefined4 *)(param_2 + -0x10);
    iVar8 = iVar7;
    do {
      uVar1 = puVar9[-2];
      uVar2 = puVar9[-1];
      uVar3 = *puVar9;
      uVar4 = puVar9[1];
      uVar5 = puVar9[2];
      uVar6 = puVar9[3];
      puVar9[-2] = *param_1;
      puVar9[-1] = param_1[1];
      *puVar9 = param_1[2];
      puVar9[1] = param_1[3];
      puVar9[2] = param_1[4];
      puVar9[3] = param_1[5];
      FUN_00745cf0((int)param_1,0,iVar8 + -1,0,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,param_3);
      puVar9 = puVar9 + -6;
      iVar8 = ((0x10 - (int)param_1) + (int)puVar9) / 0x18;
    } while (1 < iVar8);
  }
  return iVar8;
}

// FUN_00748010 @ 0x00748010 (SporeApp(V2).c:500067) [ci_lift]
void FUN_00748010_ghidra(int param_1, int param_2)
{
  float *pfVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = param_2 - param_1 >> 3;
  if (1 < iVar3) {
    iVar4 = (iVar3 + -2 >> 1) + 1;
    iVar5 = param_1 + iVar4 * 8;
    do {
      pfVar1 = (float *)(iVar5 + -4);
      puVar2 = (undefined4 *)(iVar5 + -8);
      iVar5 = iVar5 + -8;
      iVar4 = iVar4 + -1;
      FUN_00745e00(param_1,iVar4,iVar3,iVar4,*puVar2,*pfVar1);
    } while (iVar4 != 0);
  }
  return;
}

// FUN_00748060 @ 0x00748060 (SporeApp(V2).c:500093) [ci_lift]
void FUN_00748060_ghidra(undefined4 *param_1, int param_2)
{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = param_2 - (int)param_1 >> 3;
  if (1 < iVar3) {
    puVar4 = (undefined4 *)(param_2 + -8);
    do {
      uVar1 = *puVar4;
      fVar2 = (float)puVar4[1];
      *puVar4 = *param_1;
      puVar4[1] = param_1[1];
      FUN_00745e00((int)param_1,0,iVar3 + -1,0,uVar1,fVar2);
      puVar4 = puVar4 + -2;
      iVar3 = (8 - (int)param_1) + (int)puVar4 >> 3;
    } while (1 < iVar3);
  }
  return;
}

// FUN_007480c0 @ 0x007480c0 (SporeApp(V2).c:500119) [ci_lift]
void FUN_007480c0_ghidra(int param_1, int param_2)
{
  float *pfVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = param_2 - param_1 >> 3;
  if (1 < iVar3) {
    iVar4 = (iVar3 + -2 >> 1) + 1;
    iVar5 = param_1 + iVar4 * 8;
    do {
      pfVar1 = (float *)(iVar5 + -4);
      puVar2 = (undefined4 *)(iVar5 + -8);
      iVar5 = iVar5 + -8;
      iVar4 = iVar4 + -1;
      FUN_00745e80(param_1,iVar4,iVar3,iVar4,*puVar2,*pfVar1);
    } while (iVar4 != 0);
  }
  return;
}

// FUN_00748110 @ 0x00748110 (SporeApp(V2).c:500145) [ci_lift]
void FUN_00748110_ghidra(undefined4 *param_1, int param_2)
{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = param_2 - (int)param_1 >> 3;
  if (1 < iVar3) {
    puVar4 = (undefined4 *)(param_2 + -8);
    do {
      uVar1 = *puVar4;
      fVar2 = (float)puVar4[1];
      *puVar4 = *param_1;
      puVar4[1] = param_1[1];
      FUN_00745e80((int)param_1,0,iVar3 + -1,0,uVar1,fVar2);
      puVar4 = puVar4 + -2;
      iVar3 = (8 - (int)param_1) + (int)puVar4 >> 3;
    } while (1 < iVar3);
  }
  return;
}

// FUN_00748170 @ 0x00748170 (SporeApp(V2).c:500171) [ci_lift, unknown_ret]
undefined4 FUN_00748170_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 != param_2) {
    puVar4 = param_3 + 4;
    puVar3 = param_1 + 0xb;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        *(undefined2 *)(puVar4 + -3) = *(undefined2 *)(puVar3 + -10);
        *(undefined2 *)((int)puVar4 + -10) = *(undefined2 *)((int)puVar3 + -0x26);
        puVar4[-2] = puVar3[-9];
        puVar4[-1] = puVar3[-8];
        *puVar4 = puVar3[-7];
        puVar4[1] = puVar3[-6];
        uVar1 = puVar3[-4];
        uVar2 = puVar3[-3];
        puVar4[2] = puVar3[-5];
        puVar4[3] = uVar1;
        puVar4[4] = uVar2;
        uVar1 = puVar3[-1];
        uVar2 = *puVar3;
        puVar4[5] = puVar3[-2];
        puVar4[6] = uVar1;
        puVar4[7] = uVar2;
        uVar1 = puVar3[2];
        uVar2 = puVar3[3];
        puVar4[8] = puVar3[1];
        puVar4[9] = uVar1;
        puVar4[10] = uVar2;
      }
      param_1 = param_1 + 0xf;
      puVar3 = puVar3 + 0xf;
      param_3 = param_3 + 0xf;
      puVar4 = puVar4 + 0xf;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00748380 @ 0x00748380 (SporeApp(V2).c:500271) [ci_lift, regvars, vcall_this]
void FUN_00748380_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  int *piVar1;
  int *piVar2;
  undefined4 *in_stack_00000018;
  undefined4 *in_stack_0000001c;
  int *in_stack_00000024;
  undefined4 *in_stack_00000028;
  undefined4 *in_stack_0000002c;
  undefined4 *in_stack_00000030;
  int *in_stack_00000034;
  
  while (in_stack_00000018 != param_2) {
    if (in_stack_00000018 == in_stack_0000001c) {
      in_stack_00000024 = in_stack_00000024 + -1;
      in_stack_0000001c = (undefined4 *)*in_stack_00000024;
      in_stack_00000018 = in_stack_0000001c + 0x38;
    }
    if (in_stack_00000028 == in_stack_0000002c) {
      in_stack_00000034 = in_stack_00000034 + -1;
      in_stack_0000002c = (undefined4 *)*in_stack_00000034;
      in_stack_00000028 = in_stack_0000002c + 0x38;
      in_stack_00000030 = in_stack_00000028;
    }
    in_stack_00000028[-7] = in_stack_00000018[-7];
    piVar1 = (int *)in_stack_00000018[-6];
    piVar2 = (int *)in_stack_00000028[-6];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      in_stack_00000028[-6] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    in_stack_00000028[-5] = in_stack_00000018[-5];
    in_stack_00000028[-4] = in_stack_00000018[-4];
    in_stack_00000028[-3] = in_stack_00000018[-3];
    in_stack_00000028[-2] = in_stack_00000018[-2];
    in_stack_00000028[-1] = in_stack_00000018[-1];
    in_stack_00000018 = in_stack_00000018 + -7;
    in_stack_00000028 = in_stack_00000028 + -7;
  }
  *param_1 = in_stack_00000028;
  param_1[1] = in_stack_0000002c;
  param_1[2] = in_stack_00000030;
  param_1[3] = in_stack_00000034;
  return;
}

// FUN_00748470 @ 0x00748470 (SporeApp(V2).c:500325) [vcall_this]
undefined4 * FUN_00748470(int param_1, int param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar4 = param_2 + -0x1c;
    puVar3 = param_3 + -7;
    *puVar3 = *(undefined4 *)(param_2 + -0x1c);
    piVar1 = *(int **)(param_2 + -0x18);
    piVar2 = (int *)param_3[-6];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[-6] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_3[-5] = *(undefined4 *)(param_2 + -0x14);
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = puVar3;
    param_2 = iVar4;
  } while (iVar4 != param_1);
  return puVar3;
}
