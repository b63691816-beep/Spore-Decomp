/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0062cc20 @ 0x0062cc20 (SporeApp(V2).c:289905) [frame]
#undef DAT_015f7168
#undef DAT_015f716c
#define DAT_015f7168 (*(undefined4 *)GIMG(0x15f7168))
#define DAT_015f716c (*(undefined4 *)GIMG(0x15f716c))
void FUN_0062cc20(void *this, float *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  float10 fVar2;
  char cVar3;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_0059b0f0(*(void **)((int)this + 0x10),param_1,'\0','\x01');
  iVar1 = *(int *)((int)this + 0x10);
  if (((*param_1 != *(float *)(iVar1 + 0x38)) || (param_1[1] != *(float *)(iVar1 + 0x3c))) ||
     (param_1[2] != *(float *)(iVar1 + 0x40))) {
    cVar3 = '\0';
    local_18 = -DAT_015f7164;
    local_14 = DAT_015f7168 ^ 0x80000000;
    local_10 = DAT_015f716c ^ 0x80000000;
    local_c = *param_1 - *(float *)(iVar1 + 0x38);
    local_8 = param_1[1] - *(float *)(iVar1 + 0x3c);
    local_4 = param_1[2] - *(float *)(iVar1 + 0x40);
    fVar2 = (float10)FUN_0069b760(&local_c,&local_18,(float *)&DAT_015f70e8);
    FUN_0059b2f0(*(void **)((int)this + 0x10),(float)-fVar2,cVar3);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015f7168
#undef DAT_015f716c
#define DAT_015f7168 (*(uint *)GIMG(0x15f7168))
#define DAT_015f716c (*(uint *)GIMG(0x15f716c))

// FUN_0062ce00 @ 0x0062ce00 (SporeApp(V2).c:289995) [vcall_this]
void FUN_0062ce00(void *this, int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  if ((char)param_2 != '\0') {
    FUN_0062cb90((int)this);
  }
  if ((*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) & 0xfffffffcU) == 0) {
    (**(code **)(**(int **)((int)this + 8) + 0x58))((void *)(*(int *)((int)this + 8)), &param_2,0,0,0);
    if ((param_2 == (int *)0x452b634) || (param_2 == (int *)0x452b64a)) {
      FUN_0062cc20(this,(float *)(param_1 + 2));
    }
    else {
      FUN_0062cc20(this,(float *)(param_1 + 2));
      FUN_00628960(*(void **)((int)this + 0x14),*(int **)((int)this + 8));
    }
    iVar1 = *(int *)((int)this + 0x10);
    param_1[2] = *(int *)(iVar1 + 0x2c);
    param_1[3] = *(int *)(iVar1 + 0x30);
    param_1[4] = *(int *)(iVar1 + 0x34);
  }
  param_2 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  piVar2 = *(int **)((int)this + 0x40);
  if (piVar2 < *(int **)((int)this + 0x44)) {
    *(int **)((int)this + 0x40) = piVar2 + 1;
    if (piVar2 != (int *)0x0) {
      *piVar2 = (int)param_1;
      if (param_1 == (int *)0x0) {
        return;
      }
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
  }
  else {
    FUN_005c8480((void *)((int)this + 0x3c),piVar2,(int *)&param_2);
    param_1 = param_2;
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))((void *)(param_1));
  }
  return;
}

// FUN_0062cef0 @ 0x0062cef0 (SporeApp(V2).c:290045) [vcall_this]
void FUN_0062cef0(void *this, int param_1)
{
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  pvVar2 = *(void **)((int)this + 8);
  if (pvVar2 != (void *)0x0) {
    fVar10 = (float)param_1;
    if (param_1 < 0) {
      fVar10 = fVar10 + 4.2949673e+09;
    }
    if ((0.0 < *(float *)((int)this + 0x34)) &&
       (fVar9 = *(float *)((int)this + 0x34) - fVar10 * 0.001, *(float *)((int)this + 0x34) = fVar9,
       fVar9 < 0.0)) {
      *(undefined4 *)((int)this + 0x34) = 0;
    }
    piVar1 = (int *)((int)this + 0x3c);
    if ((*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) & 0xfffffffcU) == 0) {
      iVar4 = *(int *)((int)this + 0x38);
      if ((iVar4 != 0) &&
         (fVar10 = *(float *)((int)this + 0x28) - fVar10 * 0.001,
         *(float *)((int)this + 0x28) = fVar10, fVar10 <= 0.0)) {
        *(float *)(iVar4 + 0x24) =
             (float)*(byte *)(iVar4 + 0x29) * 0.3 + *(float *)(iVar4 + 0x24) + 0.6;
        pvVar2 = *(void **)((int)this + 8);
        iVar4 = *(int *)((int)this + 0x38);
        fVar10 = *(float *)((int)pvVar2 + 4) - *(float *)(iVar4 + 8);
        fVar9 = *(float *)((int)pvVar2 + 8) - *(float *)(iVar4 + 0xc);
        fVar8 = *(float *)((int)pvVar2 + 0xc) - *(float *)(iVar4 + 0x10);
        if (*(float *)(iVar4 + 0x24) < SQRT(fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10)) {
          *(char *)(iVar4 + 0x29) = *(char *)(iVar4 + 0x29) + '\x01';
          FUN_0062ce00(this,*(int **)((int)this + 0x38),(int *)0x0);
          *(undefined4 *)((int)this + 0x28) = 0x3f000000;
        }
        else {
          if (*(char *)(iVar4 + 0x28) == '\x01') {
            *(undefined4 *)((int)this + 0x34) = 0x40000000;
          }
          FUN_0062a1a0(*(void **)((int)this + 0x14),pvVar2,*(int *)((int)this + 0x1c));
          piVar1 = *(int **)((int)this + 0x38);
          if (piVar1 != (int *)0x0) {
            *(undefined4 *)((int)this + 0x38) = 0;
            (**(code **)(*piVar1 + 8))((void *)(piVar1));
            return;
          }
        }
      }
    }
    else {
      piVar3 = (int *)*piVar1;
      iVar4 = *piVar3;
      fVar10 = *(float *)((int)pvVar2 + 4) - *(float *)(iVar4 + 8);
      fVar9 = *(float *)((int)pvVar2 + 8) - *(float *)(iVar4 + 0xc);
      fVar8 = *(float *)((int)pvVar2 + 0xc) - *(float *)(iVar4 + 0x10);
      if (SQRT(fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10) <= *(float *)(iVar4 + 0x24)) {
        if ((uint)(*(int *)((int)this + 0x40) - (int)piVar3 >> 2) < 2) {
          if (*(char *)(iVar4 + 0x28) == '\x01') {
            *(undefined4 *)((int)this + 0x34) = 0x40000000;
          }
          FUN_0062a1a0(*(void **)((int)this + 0x14),pvVar2,*(int *)((int)this + 0x1c));
          piVar3 = *(int **)((int)this + 0x38);
          if (piVar3 != (int *)0x0) {
            *(undefined4 *)((int)this + 0x38) = 0;
            (**(code **)(*piVar3 + 8))((void *)(piVar3));
          }
          FUN_006b5990(piVar1,(int *)*piVar1);
          return;
        }
        FUN_0062cc20(this,(float *)(piVar3[1] + 8));
        iVar4 = *(int *)((int)this + 0x10);
        iVar5 = *(int *)(*piVar1 + 4);
        uVar6 = *(undefined4 *)(iVar4 + 0x30);
        uVar7 = *(undefined4 *)(iVar4 + 0x34);
        *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar4 + 0x2c);
        *(undefined4 *)(iVar5 + 0xc) = uVar6;
        *(undefined4 *)(iVar5 + 0x10) = uVar7;
        FUN_006b5990(piVar1,(int *)*piVar1);
        return;
      }
    }
  }
  return;
}

// FUN_0062d0f0 @ 0x0062d0f0 (SporeApp(V2).c:290140) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_015f7168
#undef DAT_015f716c
#define DAT_015f7168 (*(undefined4 *)GIMG(0x15f7168))
#define DAT_015f716c (*(undefined4 *)GIMG(0x15f716c))
bool FUN_0062d0f0_ghidra(void *this, undefined4 param_1, undefined4 param_2, int param_3_, int param_4_)
{
  GHIDRA_FRAME(0x40);
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  float fVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  void *this_00;
  bool bVar4;
  float *pfVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if (param_3 == '\0') {
    if ((*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) & 0xfffffffcU) != 0) {
      fVar1 = *(float *)(*(int *)((int)this + 0x10) + 0x4c);
      uVar7 = *(undefined4 *)(*(int *)((int)this + 0x10) + 0x50);
      if (fVar1 != 0.0) {
        *(float *)((int)this + 0x2c) = fVar1;
        *(undefined4 *)((int)this + 0x30) = uVar7;
        FUN_0062a1a0(*(void **)((int)this + 0x14),*(void **)((int)this + 8),
                     *(int *)((int)this + 0x1c));
      }
      iVar10 = *(int *)((int)this + 0x10);
      *(undefined4 *)(iVar10 + 0x4c) = 0;
      *(undefined4 *)(iVar10 + 0x50) = uVar7;
      return true;
    }
    return false;
  }
  iVar10 = **(int **)(*(int *)((int)this + 0x14) + 0x7c);
  if ((param_4 == '\0') || ((*(int *)(iVar10 + 0x40) - *(int *)(iVar10 + 0x3c) & 0xfffffffcU) == 0))
  {
    this_00 = *(void **)((int)this + 0x10);
    local_30 = *(float *)((int)this_00 + 0x38);
    local_2c = *(float *)((int)this_00 + 0x3c);
    local_28 = *(float *)((int)this_00 + 0x40);
    if ((*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) & 0xfffffffcU) == 0) {
      FUN_0059b0f0(this_00,&local_30,'\0','\x01');
      return *(int *)((int)this + 0x38) != 0;
    }
    uVar11 = 0;
    if (*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 2 != 1) {
      piVar6 = *(int **)((int)this + 0x3c);
      do {
        if (*(char *)(*piVar6 + 0x2a) == '\x01') break;
        uVar11 = uVar11 + 1;
        piVar6 = piVar6 + 1;
      } while (uVar11 < (*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 2) - 1U);
    }
    iVar10 = *(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4);
    uVar2 = *(undefined1 *)(iVar10 + 0x28);
    uVar3 = *(undefined1 *)(iVar10 + 0x2a);
    iVar10 = *(int *)(iVar10 + 0x20);
    FUN_0062da00(*(void **)((int)this + 0x18),local_30,local_2c);
    FUN_0062ca80((int)this);
    iVar8 = *(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4);
    uVar7 = FUN_0062e010(*(void **)((int)this + 0x18),local_30,local_2c,*(float *)(iVar8 + 8),
                         *(float *)(iVar8 + 0xc));
    if ((char)uVar7 != '\0') {
      iVar8 = *(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 2;
      if (0 < iVar8) {
        do {
          *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + -4;
          if ((int *)**(int **)((int)this + 0x40) != (int *)0x0) {
            (**(code **)(*(int *)**(int **)((int)this + 0x40) + 8))();
          }
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      FUN_0062dbf0(*(int *)((int)this + 0x18));
      local_10 = 0.0;
      do {
        bVar4 = FUN_0062de30(*(void **)((int)this + 0x18),&local_3c);
        local_18 = local_3c;
        local_14 = local_38;
        if (((local_3c != local_30) || (local_38 != local_2c)) || (local_28 != 0.0)) {
          piVar6 = (int *)DoAllocateBuckets_e68c90(0x2c,"Casual",0);
          if (piVar6 == (int *)0x0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6[1] = 0;
            *piVar6 = (int)&PTR_LAB_014774a8;
          }
          piVar6[2] = (int)local_18;
          piVar6[8] = iVar10;
          piVar6[3] = (int)local_14;
          piVar6[4] = 0;
          *(undefined1 *)(piVar6 + 10) = 0;
          piVar6[9] = 0x3e4ccccd;
          *(undefined1 *)((int)piVar6 + 0x2a) = 0;
          *(undefined1 *)((int)piVar6 + 0x29) = 0;
          *(undefined1 *)((int)piVar6 + 0x2b) = 0;
          if (bVar4) {
            *(undefined1 *)(piVar6 + 10) = uVar2;
            *(undefined1 *)((int)piVar6 + 0x2a) = uVar3;
          }
          FUN_0062ce00(this,piVar6,(int *)0x0);
        }
      } while (!bVar4);
      return true;
    }
    FUN_0059b0f0(*(void **)((int)this + 0x10),&local_30,'\0','\x01');
    FUN_0062a1a0(*(void **)((int)this + 0x14),*(void **)((int)this + 8),*(int *)((int)this + 0x1c));
    if (*(char *)(*(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4) + 0x2a) == '\x01') {
      if ((*(int *)((int)this + 0x38) != 0) &&
         (piVar6 = *(int **)((int)this + 0x38), piVar6 != (int *)0x0)) {
        *(undefined4 *)((int)this + 0x38) = 0;
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
      piVar9 = (int *)FUN_0062cb20((undefined4 *)
                                   (*(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4) + 8),
                                   0x3fc00000,0,0x3e4ccccd);
      piVar6 = *(int **)((int)this + 0x38);
      if (piVar9 != piVar6) {
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
        }
        *(int **)((int)this + 0x38) = piVar9;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 8))((void *)(piVar6));
        }
      }
      *(undefined4 *)(*(int *)((int)this + 0x38) + 0x20) =
           *(undefined4 *)(*(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4) + 0x20);
      *(undefined1 *)(*(int *)((int)this + 0x38) + 0x28) =
           *(undefined1 *)(*(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4) + 0x28);
      *(undefined1 *)(*(int *)((int)this + 0x38) + 0x2a) =
           *(undefined1 *)(*(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4) + 0x2a);
      *(undefined4 *)(*(int *)((int)this + 0x38) + 0x24) =
           *(undefined4 *)(*(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4) + 0x24);
      *(undefined1 *)(*(int *)((int)this + 0x38) + 0x2b) =
           *(undefined1 *)(*(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4) + 0x2b);
      iVar10 = *(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4);
      iVar8 = *(int *)((int)this + 0x38);
      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar10 + 0x14);
      *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar10 + 0x18);
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar10 + 0x1c);
      *(undefined1 *)(*(int *)((int)this + 0x38) + 0x29) =
           *(undefined1 *)(*(int *)(*(int *)((int)this + 0x3c) + uVar11 * 4) + 0x29);
      *(undefined4 *)((int)this + 0x28) = 0x3f000000;
    }
    else {
      piVar6 = *(int **)((int)this + 0x38);
      if (piVar6 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x38) = 0;
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
    }
    iVar10 = *(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 2;
    if (0 < iVar10) {
      do {
        *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + -4;
        if ((int *)**(int **)((int)this + 0x40) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0x40) + 8))();
        }
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
  }
  else if (((*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) & 0xfffffffcU) == 0) ||
          (*(char *)(**(int **)((int)this + 0x3c) + 0x28) != '\x01')) {
    iVar8 = *(int *)(iVar10 + 0x10);
    local_18 = *(float *)(iVar8 + 0x38);
    local_14 = *(float *)(iVar8 + 0x3c);
    local_10 = *(float *)(iVar8 + 0x40);
    iVar8 = **(int **)(iVar10 + 0x3c);
    local_24 = *(float *)(iVar8 + 8);
    local_20 = *(float *)(iVar8 + 0xc);
    local_1c = *(float *)(iVar8 + 0x10);
    local_30 = local_24 - local_18;
    local_2c = local_20 - local_14;
    local_28 = 0.0;
    pfVar5 = FUN_00436ce0(&local_24,&local_30);
    local_30 = *pfVar5;
    local_2c = pfVar5[1];
    local_28 = pfVar5[2];
    local_24 = local_2c * DAT_015f70f0 - DAT_015f70ec * local_28;
    local_20 = DAT_015f70e8 * local_28 - local_30 * DAT_015f70f0;
    local_1c = local_30 * DAT_015f70ec - local_2c * DAT_015f70e8;
    pfVar5 = FUN_00436ce0(&local_30,&local_24);
    local_24 = *pfVar5;
    local_20 = pfVar5[1];
    local_1c = pfVar5[2];
    iVar8 = *(int *)((int)this + 0x10);
    local_3c = *(float *)(iVar8 + 0x38);
    local_38 = *(float *)(iVar8 + 0x3c);
    local_34 = *(float *)(iVar8 + 0x40);
    local_18 = local_3c - local_18;
    local_14 = local_38 - local_14;
    local_10 = 0.0;
    pfVar5 = FUN_00436ce0(&local_30,&local_18);
    local_18 = *pfVar5;
    local_14 = pfVar5[1];
    local_10 = pfVar5[2];
    local_30 = DAT_015f7164;
    local_2c = (float)DAT_015f7168;
    local_28 = (float)DAT_015f716c;
    pfVar5 = (float *)FUN_0059aed0(local_c,&local_30,(float *)(*(int *)(iVar10 + 8) + 0x10));
    local_30 = *pfVar5;
    local_2c = pfVar5[1];
    local_28 = pfVar5[2];
    pfVar5 = FUN_00436ce0(local_c,&local_30);
    local_30 = *pfVar5;
    local_2c = pfVar5[1];
    local_28 = pfVar5[2];
    fVar12 = (float10)FUN_0069b760(&local_30,&local_18,&DAT_015f70e8);
    fVar1 = local_38;
    fVar15 = *(float *)(iVar10 + 0x20) + *(float *)((int)this + 0x20);
    fVar13 = local_24 * fVar15;
    fVar14 = local_20 * fVar15;
    fVar15 = local_1c * fVar15;
    if ((float10)DAT_01522600 <= fVar12) {
      local_20 = local_38 - fVar14;
      fVar16 = local_3c - fVar13;
      fVar17 = local_34 - fVar15;
    }
    else {
      local_20 = local_38 + fVar14;
      fVar16 = local_3c + fVar13;
      fVar17 = local_34 + fVar15;
    }
    local_38 = local_20;
    if (5.0 < SQRT(local_20 * local_20 + fVar17 * fVar17 + fVar16 * fVar16)) {
      if (DAT_01522600 <= (float)fVar12) {
        local_38 = fVar14 * 2.0 + fVar1;
        fVar16 = fVar13 * 2.0 + local_3c;
        fVar17 = fVar15 * 2.0 + local_34;
      }
      else {
        local_38 = fVar1 - fVar14 * 2.0;
        fVar16 = local_3c - fVar13 * 2.0;
        fVar17 = local_34 - fVar15 * 2.0;
      }
    }
    local_34 = fVar17;
    local_3c = fVar16;
    piVar6 = (int *)FUN_0062cb20(&local_3c,0x40000000,0,0x3e4ccccd);
    if (piVar6 != (int *)0x0) {
      *(undefined1 *)(piVar6 + 10) = 1;
      *(undefined1 *)((int)piVar6 + 0x2a) = 1;
      FUN_0062ce00(this,piVar6,(int *)&DAT_00000001);
      return true;
    }
  }
  return true;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_015f7168
#undef DAT_015f716c
#define DAT_015f7168 (*(uint *)GIMG(0x15f7168))
#define DAT_015f716c (*(uint *)GIMG(0x15f716c))
