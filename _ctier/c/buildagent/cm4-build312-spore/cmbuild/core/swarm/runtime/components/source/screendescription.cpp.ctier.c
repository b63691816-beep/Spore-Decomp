/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a7b370 @ 0x00a7b370 (SporeApp(V2).c:1043320) [code_label, frame, partial_var]
void FUN_00a7b370(void *this, int param_1_)
{
  GHIDRA_FRAME(0x50);
  char param_1 = (char)param_1_;
  extern uint LAB_00a7b58c();
  extern uint LAB_00a7b756();
  void *this_00;
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 != '\0') {
    return;
  }
  fVar2 = (float)((*(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38)) / 0xc);
  iVar9 = (*(int *)((int)this + 100) - *(int *)((int)this + 0x60)) / 0xc;
  iVar8 = *(int *)((int)this + 0x50) - *(int *)((int)this + 0x4c) >> 2;
  fVar3 = (float)(*(int *)((int)this + 0x78) - *(int *)((int)this + 0x74) >> 2);
  param_1 = (float)iVar8;
  local_48 = iVar9;
  if (fVar3 == 0.0) {
    if (iVar8 != 1) {
      puVar5 = *(undefined4 **)((int)this + 0x78);
      local_40 = 0.0;
      if (puVar5 < *(undefined4 **)((int)this + 0x7c)) {
        *(undefined4 **)((int)this + 0x78) = puVar5 + 1;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)((int)this + 0x74),puVar5,&local_40);
      }
      iVar9 = 1;
      local_4c = 0.0;
      fVar3 = fVar2;
      if (1 < (int)fVar2) {
        iVar7 = 0xc;
        do {
          iVar8 = *(int *)((int)this + 0x38);
          local_34 = *(float *)(iVar8 + iVar7) - *(float *)(iVar8 + -0xc + iVar7);
          iVar8 = iVar8 + iVar7;
          local_30 = *(float *)(iVar8 + 4) - *(float *)(iVar8 + -8);
          local_2c = *(float *)(iVar8 + 8) - *(float *)(iVar8 + -4);
          local_40 = (*(float *)(*(int *)((int)this + 0x4c) + -4 + iVar9 * 4) +
                     *(float *)(*(int *)((int)this + 0x4c) + iVar9 * 4)) * 0.5;
          if (0.0 < local_40) {
            local_4c = SQRT(local_30 * local_30 + local_2c * local_2c + local_34 * local_34) /
                       local_40 + local_4c;
          }
          pfVar6 = *(float **)((int)this + 0x78);
          if (pfVar6 < *(float **)((int)this + 0x7c)) {
            *(float **)((int)this + 0x78) = pfVar6 + 1;
            if (pfVar6 != (float *)0x0) {
              *pfVar6 = local_4c;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_013340((void *)((int)this + 0x74),pfVar6,&local_4c);
          }
          iVar9 = iVar9 + 1;
          iVar7 = iVar7 + 0xc;
          iVar8 = (int)param_1;
        } while (iVar9 < (int)fVar2);
      }
      goto LAB_00a7b583;
    }
    local_4c = 0.0;
    if (1 < (int)fVar2) {
      pfVar6 = *(float **)((int)this + 0x38);
      local_4c = 0.0;
      iVar7 = (int)fVar2 + -1;
      pfVar4 = pfVar6 + 2;
      do {
        pfVar6 = pfVar6 + 3;
        iVar7 = iVar7 + -1;
        fVar3 = pfVar4[3] - *pfVar4;
        local_4c = SQRT((pfVar4[2] - pfVar4[-1]) * (pfVar4[2] - pfVar4[-1]) +
                        fVar3 * fVar3 + (*pfVar6 - pfVar4[-2]) * (*pfVar6 - pfVar4[-2])) + local_4c;
        pfVar4 = pfVar4 + 3;
      } while (iVar7 != 0);
    }
    local_40 = local_4c / **(float **)((int)this + 0x4c);
    pfVar6 = *(float **)((int)this + 0x78);
    if (pfVar6 < *(float **)((int)this + 0x7c)) {
      *(float **)((int)this + 0x78) = pfVar6 + 1;
      if (pfVar6 != (float *)0x0) {
        *pfVar6 = local_40;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_013340((void *)((int)this + 0x74),pfVar6,&local_40);
    }
LAB_00a7b58c: ;
    if (1 < (int)fVar2) {
      local_38 = *(float *)(*(int *)((int)this + 0x78) + -4);
      pfVar6 = *(float **)((int)this + 0x38);
      local_4c = 0.0;
      pfVar4 = pfVar6 + 2;
      iVar8 = (int)fVar2 + -1;
      do {
        iVar7 = iVar8;
        pfVar6 = pfVar6 + 3;
        iVar8 = iVar7 + -1;
        fVar3 = pfVar4[3] - *pfVar4;
        local_4c = SQRT((pfVar4[2] - pfVar4[-1]) * (pfVar4[2] - pfVar4[-1]) +
                        fVar3 * fVar3 + (*pfVar6 - pfVar4[-2]) * (*pfVar6 - pfVar4[-2])) + local_4c;
        pfVar4 = pfVar4 + 3;
      } while (iVar8 != 0);
      **(undefined4 **)((int)this + 0x74) = 0;
      local_44 = 0.0;
      iVar8 = (int)param_1;
      iVar9 = local_48;
      if (1 < (int)fVar2) {
        local_44 = 0.0;
        local_3c = 1.0 / local_4c;
        iVar7 = iVar7 + 0xb;
        local_40 = (float)((int)fVar2 + -1);
        do {
          iVar8 = *(int *)((int)this + 0x38) + iVar7;
          fVar3 = *(float *)(*(int *)((int)this + 0x38) + iVar7) - *(float *)(iVar8 + -0xc);
          fVar1 = *(float *)(iVar8 + 4) - *(float *)(iVar8 + -8);
          fVar10 = *(float *)(iVar8 + 8) - *(float *)(iVar8 + -4);
          pfVar6 = *(float **)((int)this + 0x78);
          local_44 = SQRT(fVar1 * fVar1 + fVar10 * fVar10 + fVar3 * fVar3) + local_44;
          local_4c = local_3c * local_44 * local_38;
          if (pfVar6 < *(float **)((int)this + 0x7c)) {
            *(float **)((int)this + 0x78) = pfVar6 + 1;
            if (pfVar6 != (float *)0x0) {
              *pfVar6 = local_4c;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_013340((void *)((int)this + 0x74),pfVar6,&local_4c);
          }
          iVar7 = iVar7 + 0xc;
          local_40 = (float)((int)local_40 + -1);
        } while (local_40 != 0.0);
        local_40 = 0.0;
        iVar8 = (int)param_1;
        iVar9 = local_48;
      }
    }
  }
  else {
LAB_00a7b583: ;
    iVar9 = local_48;
    if (fVar3 == 1.4013e-45) goto LAB_00a7b58c;
  }
  if (!((iVar8 != 0) || (iVar9 != 0))) {
    fVar3 = *(float *)(*(int *)((int)this + 0x78) + -4);
    param_1 = 0.0;
    if (1 < (int)fVar2) {
      pfVar6 = *(float **)((int)this + 0x38);
      param_1 = 0.0;
      iVar8 = (int)fVar2 + -1;
      pfVar4 = pfVar6 + 2;
      do {
        pfVar6 = pfVar6 + 3;
        iVar8 = iVar8 + -1;
        fVar10 = pfVar4[3] - *pfVar4;
        param_1 = SQRT(fVar10 * fVar10 + (pfVar4[2] - pfVar4[-1]) * (pfVar4[2] - pfVar4[-1]) +
                        (*pfVar6 - pfVar4[-2]) * (*pfVar6 - pfVar4[-2])) + param_1;
        pfVar4 = pfVar4 + 3;
      } while (iVar8 != 0);
    }
    pfVar6 = *(float **)((int)this + 0x50);
    if (fVar3 <= 0.0) {
      param_1 = 0.0;
      if (*(float **)((int)this + 0x54) <= pfVar6) goto LAB_00a7b756;
      *(float **)((int)this + 0x50) = pfVar6 + 1;
      if (pfVar6 != (float *)0x0) {
        *pfVar6 = 0.0;
      }
    }
    else {
      param_1 = param_1 / fVar3;
      if (pfVar6 < *(float **)((int)this + 0x54)) {
        *(float **)((int)this + 0x50) = pfVar6 + 1;
        if (pfVar6 != (float *)0x0) {
          *pfVar6 = param_1;
        }
      }
      else {
  LAB_00a7b756: ;
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)((int)this + 0x4c),pfVar6,(undefined4 *)&param_1);
      }
    }
    param_1 = 1.4013e-45;
    iVar8 = 1;
  }
  puVar5 = *(undefined4 **)((int)this + 0x90);
  FUN_00d73090(puVar5,(undefined4 *)*puVar5,(undefined4 *)puVar5[1]);
  if (0 < (int)fVar2) {
    param_1 = 0.0;
    fVar3 = 1.4013e-45;
    local_44 = 0.0;
    local_40 = fVar2;
    do {
      puVar5 = (undefined4 *)(*(int *)((int)this + 0x38) + (int)param_1);
      local_1c = *puVar5;
      local_18 = puVar5[1];
      local_14 = puVar5[2];
      local_4 = *(undefined4 *)((int)local_44 + *(int *)((int)this + 0x74));
      if (iVar8 < 1) {
        if (0 < local_48) {
          pfVar6 = *(float **)((int)this + 0x60);
          if (1 < local_48) {
            pfVar6 = (float *)((int)pfVar6 + (int)param_1);
          }
          local_10 = *pfVar6;
          local_c = pfVar6[1];
          local_8 = pfVar6[2];
        }
      }
      else {
        if (iVar8 < 2) {
          fVar10 = **(float **)((int)this + 0x4c);
        }
        else {
          fVar10 = *(float *)((int)local_44 + *(int *)((int)this + 0x4c));
        }
        local_3c = (float)((int)fVar3 + -2);
        local_38 = 0.0;
        pfVar6 = &local_38;
        if (-1 < (int)fVar3 + -2) {
          pfVar6 = &local_3c;
        }
        local_38 = (float)((int)fVar2 + -1);
        local_3c = fVar3;
        pfVar4 = &local_38;
        if ((int)fVar3 <= (int)fVar2 + -1) {
          pfVar4 = &local_3c;
        }
        iVar7 = *(int *)((int)this + 0x38);
        pfVar6 = (float *)(iVar7 + (int)*pfVar6 * 0xc);
        iVar9 = iVar7 + (int)*pfVar4 * 0xc;
        local_34 = *(float *)(iVar7 + (int)*pfVar4 * 0xc) - *pfVar6;
        local_30 = *(float *)(iVar9 + 4) - pfVar6[1];
        local_2c = *(float *)(iVar9 + 8) - pfVar6[2];
        local_38 = SQRT(local_2c * local_2c + local_30 * local_30 + local_34 * local_34);
        if (local_38 <= 1e-06) {
          local_10 = DAT_016770dc;
          local_c = DAT_016770e0;
          local_8 = DAT_016770e4;
        }
        else {
          fVar10 = fVar10 / local_38;
          local_28 = local_34 * fVar10;
          local_24 = local_30 * fVar10;
          local_20 = local_2c * fVar10;
          local_10 = local_28;
          local_c = local_24;
          local_8 = local_20;
        }
      }
      this_00 = *(void **)((int)this + 0x90);
      puVar5 = *(undefined4 **)((int)this_00 + 4);
      if (puVar5 < *(undefined4 **)((int)this_00 + 8)) {
        *(undefined4 **)((int)this_00 + 4) = puVar5 + 7;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = local_1c;
          puVar5[1] = local_18;
          puVar5[2] = local_14;
          puVar5[3] = local_10;
          puVar5[4] = local_c;
          puVar5[5] = local_8;
          puVar5[6] = local_4;
        }
      }
      else {
        FUN_00a7a9d0(this_00,puVar5,&local_1c);
      }
      local_44 = (float)((int)local_44 + 4);
      param_1 = (float)((int)param_1 + 0xc);
      fVar3 = (float)((int)fVar3 + 1);
      local_40 = (float)((int)local_40 + -1);
    } while (local_40 != 0.0);
  }
  **(undefined1 **)((int)this + 0x88) = 1;
  return;
}
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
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
#undef local_8
#undef local_4
