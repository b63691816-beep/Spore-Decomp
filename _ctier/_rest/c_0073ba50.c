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
