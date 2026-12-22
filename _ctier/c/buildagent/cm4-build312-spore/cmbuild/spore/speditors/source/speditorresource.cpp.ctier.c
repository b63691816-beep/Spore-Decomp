/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_004ba120 @ 0x004ba120 (SporeApp(V2).c:88007)
void * FUN_004ba120(void *this, int param_1)
{
  if (param_1 != 0x3c609f8) {
    this = (void *)FUN_006abe20(this,param_1);
  }
  return this;
}

// FUN_004bac80 @ 0x004bac80 (SporeApp(V2).c:88344)
void * FUN_004bac80(void *this, int param_1)
{
  undefined4 local_c;
  
  local_c = this;
  if (param_1 != 0x3e1c247) {
    local_c = (void *)FUN_006abe20(this,param_1);
  }
  return local_c;
}

// FUN_004bbd20 @ 0x004bbd20 (SporeApp(V2).c:88996)
undefined4 FUN_004bbd20(int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  undefined4 uVar1;
  
  if ((param_2 == '\0') || (param_1 != 0x8a)) {
    switch(param_1) {
    case 0x61: ;
      uVar1 = 0x3d97a8e4;
      break;
    case 0x62: ;
      uVar1 = 0x2b978c46;
      break;
    case 99: ;
      uVar1 = 0x2399be55;
      break;
    case 100: ;
      uVar1 = 0x24682294;
      break;
    case 0x65: ;
      uVar1 = 0x476a98c7;
      break;
    case 0x66: ;
      uVar1 = 0x438f6347;
      break;
    default: ;
      uVar1 = 0xffffffff;
      break;
    case 0xc0: ;
      uVar1 = 0x4f684a4;
    }
  }
  else {
    uVar1 = 0x366a930d;
  }
  return uVar1;
}

// FUN_004bbf60 @ 0x004bbf60 (SporeApp(V2).c:89115) [vcall_this]
undefined4 FUN_004bbf60(int *param_1)
{
  undefined4 local_14;
  
  if (*param_1 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x3e1c247);
  }
  return local_14;
}

// FUN_00526430 @ 0x00526430 (SporeApp(V2).c:135073)
bool FUN_00526430(int *param_1)
{
  return *param_1 == param_1[1];
}

// FUN_00eeebd0 @ 0x00eeebd0 (SporeApp(V2).c:1737248) [ci_lift, frame, regvars, vcall_this]
float10 FUN_00eeebd0_ghidra(uint param_1, uint param_2, undefined4 param_3, double param_4_)
{
  GHIDRA_FRAME(0x58);
  float param_4 = (float)param_4_;
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  undefined3 extraout_var;
  int iVar7;
  float10 fVar8;
  float fVar9;
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
  uint *puVar10;
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define auStack_2c GHIDRA_FARR(uint, [9], 0x2c)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  if (param_2 < 0x2b978c47) {
    if (param_2 == 0x2b978c46) {
      puVar10 = &param_1;
      pvVar6 = (void *)FUN_00401090();
      pvVar6 = FUN_004df550(pvVar6,puVar10);
      if (pvVar6 != (void *)0x0) {
        cVar3 = FUN_00c028b0((int)pvVar6,'\0');
        piStack_58 = (int *)0xeeedb0;
        fVar8 = FUN_004d12a0(CONCAT31(extraout_var,cVar3));
        fVar9 = (float)((fVar8 + (float10)*(float *)((int)pvVar6 + 0x56c)) * (float10)param_4);
        iVar5 = (int)ROUND(fVar9);
        if ((float)iVar5 < fVar9) {
          iVar5 = iVar5 + 1;
        }
        return (float10)iVar5;
      }
    }
    else {
      if (param_2 == 0x2399be55) {
        fVar8 = FUN_00bcd420();
        iVar5 = (int)ROUND((float)(fVar8 * (float10)param_4));
        if ((float)iVar5 < (float)(fVar8 * (float10)param_4)) {
          iVar5 = iVar5 + 1;
        }
        return (float10)iVar5;
      }
      if (param_2 == 0x24682294) {
        local_40 = (int *)0x0;
        piVar4 = (int *)FUN_0067dcd0();
        piVar2 = local_40;
        if (local_40 != (int *)0x0) {
          local_40 = (int *)0x0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        piStack_58 = (int *)0x0;
        (**(code **)(*piVar4 + 0xc))((void *)(piVar4), &param_1,&local_40);
        if (piStack_58 != (int *)0x0) {
          iVar5 = FUN_00421eb0((int *)&piStack_58);
          if (iVar5 != 0) {
            auStack_2c[0] = 0;
            auStack_2c[1] = 0;
            auStack_2c[2] = 0;
            FUN_00433210(iVar5,(int *)auStack_2c);
            local_40 = (int *)0x0;
            iStack_3c = 0;
            local_38 = 0;
            FUN_004e7610((int *)auStack_2c,&local_40,*(int *)(iVar5 + 0x18));
            iVar5 = iStack_3c - (int)local_40 >> 2;
            iVar7 = 0;
            if (0 < iVar5) {
              do {
                iVar1 = local_40[iVar7];
                if ((iVar1 != 0) && (*(int *)(iVar1 + 0x24) == 0x34d6bd1e)) {
                  fStack_8 = *(float *)(iVar1 + 0x18) * fStack_8;
                  iVar5 = (int)ROUND(fStack_8);
                  if ((float)iVar5 < fStack_8) {
                    iVar5 = iVar5 + 1;
                  }
                  fVar9 = (float)iVar5;
                  dtor((int *)&local_40);
                  FUN_004cddd0(auStack_2c);
                  if (piStack_58 != (int *)0x0) {
                    (**(code **)(*piStack_58 + 4))((void *)(piStack_58));
                  }
                  return (float10)fVar9;
                }
                iVar7 = iVar7 + 1;
              } while (iVar7 < iVar5);
            }
            dtor((int *)&local_40);
            if ((auStack_2c[0] != 0) && (*(int *)(auStack_2c[0] - 4) != 0)) {
              FUN_00f47380(auStack_2c[0]);
            }
          }
          if (piStack_58 != (int *)0x0) {
            (**(code **)(*piStack_58 + 4))((void *)(piStack_58));
            return (float10)10.0;
          }
        }
      }
    }
  }
  else if (param_2 == 0x476a98c7) {
    iVar5 = (int)ROUND(param_4 * 100.0);
    if ((float)iVar5 < param_4 * 100.0) {
      iVar5 = iVar5 + 1;
    }
    return (float10)iVar5;
  }
  return (float10)10.0;
}
#undef piStack_58
#undef local_40
#undef iStack_3c
#undef local_38
#undef auStack_2c
#undef fStack_8
