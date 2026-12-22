/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0096f3f0 @ 0x0096f3f0 (SporeApp(V2).c:875090) [ci_lift, frame, regvars, vcall_this]
void FUN_0096f3f0_ghidra(void *this, float *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x68);
  int *this_00;
  int *piVar1;
  uint **ppuVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  int *unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float fVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  ulonglong uVar10;
  uint uVar11;
  float fVar12;
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define puStack_38 GHIDRA_FVAR(uint *, 0x38)
#define puStack_34 GHIDRA_FVAR(uint *, 0x34)
#define puStack_30 GHIDRA_FVAR(uint *, 0x30)
#define puStack_2c GHIDRA_FVAR(uint *, 0x2c)
#define puStack_28 GHIDRA_FVAR(uint *, 0x28)
#define puStack_24 GHIDRA_FVAR(uint *, 0x24)
#define puStack_20 GHIDRA_FVAR(uint *, 0x20)
#define puStack_1c GHIDRA_FVAR(uint *, 0x1c)
#define puStack_18 GHIDRA_FVAR(uint *, 0x18)
#define puStack_14 GHIDRA_FVAR(uint *, 0x14)
#define puStack_10 GHIDRA_FVAR(uint *, 0x10)
#define puStack_c GHIDRA_FVAR(uint *, 0xc)
#define puStack_8 GHIDRA_FVAR(uint *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  this_00 = (int *)FUN_0095bc10(param_1,0);
  (**(code **)(*this_00 + 4))((void *)(this_00), 0xffffffff);
  puVar3 = param_2;
  piVar1 = (int *)EA_UTFWinControls_BasicFactory_FrameDrawable_GetClassNameById(this,*param_2);
  puStack_34 = *(uint **)((int)this + 0x4c);
  puStack_2c = *(uint **)((int)this + 0x54);
  puStack_30 = *(uint **)((int)this + 0x50);
  puStack_28 = *(uint **)((int)this + 0x58);
  fStack_58 = param_1[2];
  fVar8 = *param_1;
  fVar7 = fStack_58 - fVar8;
  if (fVar7 < ghidra_p2f((void *)(puStack_2c)) + ghidra_p2f((void *)(puStack_34))) {
    dVar9 = floor((double)(fVar7 * 0.5));
    param_2 = (uint *)ghidra_f2p((float)dVar9);
    ppuVar2 = &param_2;
    if (ghidra_p2f((void *)(puStack_34)) <= ghidra_p2f((void *)(param_2))) {
      ppuVar2 = &puStack_34;
    }
    puStack_34 = *ppuVar2;
    puStack_2c = (uint *)ghidra_f2p((fVar7 - ghidra_p2f((void *)(puStack_34))));
  }
  fVar7 = param_1[3];
  fVar12 = param_1[1];
  fVar6 = fVar7 - fVar12;
  if (fVar6 < ghidra_p2f((void *)(puStack_28)) + ghidra_p2f((void *)(puStack_30))) {
    dVar9 = floor((double)(fVar6 * 0.5));
    param_2 = (uint *)ghidra_f2p((float)dVar9);
    ppuVar2 = &param_2;
    if (ghidra_p2f((void *)(puStack_30)) <= ghidra_p2f((void *)(param_2))) {
      ppuVar2 = &puStack_30;
    }
    puStack_30 = *ppuVar2;
    puStack_28 = (uint *)ghidra_f2p((fVar6 - ghidra_p2f((void *)(puStack_30))));
  }
  fStack_50 = fVar12;
  fStack_54 = fVar8;
  fStack_48 = fVar7;
  fStack_4c = fStack_58;
  if (*piVar1 == 9) {
    fStack_54 = fVar8 - -1.0;
    fStack_50 = fVar12 - -1.0;
    fStack_4c = fStack_58 - 1.0;
    fStack_48 = fVar7 - 1.0;
  }
  fStack_44 = fStack_54 - -ghidra_p2f((void *)(puStack_34));
  fStack_40 = fStack_50 - -ghidra_p2f((void *)(puStack_30));
  fStack_3c = -ghidra_p2f((void *)(puStack_2c)) + fStack_4c;
  puStack_38 = (uint *)ghidra_f2p((-ghidra_p2f((void *)(puStack_28)) + fStack_48));
  puStack_24 = (uint *)ghidra_f2p(fStack_44);
  puStack_20 = (uint *)ghidra_f2p(fStack_40);
  puStack_1c = (uint *)ghidra_f2p(fStack_3c);
  puStack_18 = puStack_38;
  if (*piVar1 == 10) {
    puStack_20 = (uint *)ghidra_f2p((fStack_40 - -1.0));
    puStack_24 = (uint *)ghidra_f2p((fStack_44 - -1.0));
    puStack_1c = (uint *)ghidra_f2p((fStack_3c - 1.0));
    puStack_18 = (uint *)ghidra_f2p((ghidra_p2f((void *)(puStack_38)) - 1.0));
  }
  if (puVar3[2] != 0) {
    (**(code **)(*this_00 + 4))((void *)(this_00));
    (**(code **)(*this_00 + 0x38))((void *)(this_00), puStack_28,puStack_24,puStack_20,puStack_1c);
  }
  uVar11 = piVar1[1];
  uVar10 = CONCAT44(0x3e4ccccd,uVar11) & 0xffffffffff000000;
  puVar3 = (uint *)FUN_007f5eb0(uVar11,(uint)uVar10,(float)(uVar10 >> 0x20));
  uVar10 = CONCAT44(0x3f19999a,uVar11) & 0xffffffffff000000;
  param_2 = (uint *)FUN_007f5eb0(uVar11,(uint)uVar10,(float)(uVar10 >> 0x20));
  uVar4 = FUN_007f5eb0(uVar11,uVar11 | 0xffffff,0.2);
  puVar5 = (uint *)FUN_007f5eb0(uVar11,uVar11 | 0xffffff,0.6);
  puStack_14 = puVar5;
  puStack_10 = puVar5;
  puStack_c = puVar3;
  puStack_8 = puVar3;
  switch(*piVar1) {
  case 0: ;
  case 2: ;
    (**(code **)(*this_00 + 4))((void *)(this_00));
    (**(code **)(*this_00 + 0x38))((void *)(this_00), fStack_58,fStack_54,fStack_50,fStack_44);
    (**(code **)(*this_00 + 0x38))((void *)(this_00), uStack_68,fStack_4c,fVar7,fVar8);
    (**(code **)(*this_00 + 0x38))((void *)(this_00), unaff_EDI,fVar12,uStack_68,fVar8);
    (**(code **)(*this_00 + 0x38))((void *)(this_00), unaff_EBP,unaff_ESI,uVar11,piVar1);
    return;
  case 3: ;
  case 4: ;
    param_2 = (uint *)0x3f800000;
    if (*piVar1 == 4) {
      param_2 = (uint *)0x40400000;
    }
    (**(code **)(*this_00 + 4))((void *)(this_00));
    fVar8 = ghidra_p2f((void *)(param_1)) * ghidra_p2f((void *)(puStack_34));
    if (fStack_58 <= fStack_50) {
      puStack_4 = (undefined4 *)ghidra_f2p((fVar8 * 2.0));
      fVar7 = fStack_58;
      do {
        fVar12 = fVar7 + fVar8;
        if (fStack_50 < fVar7 + fVar8 + fVar8) {
          fVar12 = fStack_50;
        }
        (**(code **)(*this_00 + 0x38))((void *)(this_00), fVar7,fStack_54,fVar12,fStack_44);
        fVar7 = ghidra_p2f((void *)(puStack_4)) + fVar7;
      } while (fVar7 <= fStack_50);
    }
    fVar8 = ghidra_p2f((void *)(param_1)) * ghidra_p2f((void *)(puStack_2c));
    if (fStack_58 <= fStack_50) {
      puStack_4 = (undefined4 *)ghidra_f2p((fVar8 * 2.0));
      fVar7 = fStack_58;
      do {
        fVar12 = fVar7 + fVar8;
        if (fStack_50 < fVar7 + fVar8 + fVar8) {
          fVar12 = fStack_50;
        }
        (**(code **)(*this_00 + 0x38))((void *)(this_00), fVar7,fStack_3c,fVar12,fStack_4c);
        fVar7 = ghidra_p2f((void *)(puStack_4)) + fVar7;
      } while (fVar7 <= fStack_50);
    }
    fVar7 = ghidra_p2f((void *)(param_1)) * ghidra_p2f((void *)(puStack_38));
    fVar8 = fVar7 + fStack_44;
    if (fVar8 <= fStack_3c) {
      puStack_4 = (undefined4 *)ghidra_f2p((fVar7 * 2.0));
      do {
        fVar12 = fVar8 + fVar7;
        if (fStack_3c < fVar8 + fVar7 + fVar7) {
          fVar12 = fStack_3c;
        }
        (**(code **)(*this_00 + 0x38))((void *)(this_00), fStack_58,fVar8,fStack_48,fVar12);
        fVar8 = ghidra_p2f((void *)(puStack_4)) + fVar8;
      } while (fVar8 <= fStack_3c);
    }
    fVar7 = ghidra_p2f((void *)(param_1)) * ghidra_p2f((void *)(puStack_30));
    fVar8 = fVar7 + fStack_44;
    if (fVar8 <= fStack_3c) {
      puStack_4 = (undefined4 *)ghidra_f2p((fVar7 * 2.0));
      do {
        fVar12 = fVar8 + fVar7;
        if (fStack_3c < fVar8 + fVar7 + fVar7) {
          fVar12 = fStack_3c;
        }
        (**(code **)(*this_00 + 0x38))((void *)(this_00), fStack_40,fVar8,fStack_50,fVar12);
        fVar8 = ghidra_p2f((void *)(puStack_4)) + fVar8;
      } while (fVar8 <= fStack_3c);
      return;
    }
    break;
  case 5: ;
    puStack_14 = param_2;
    puStack_10 = param_2;
    puStack_24 = puVar3;
    puStack_20 = puVar3;
    puStack_1c = puVar5;
    puStack_18 = puVar5;
    puStack_c = (uint *)uVar4;
    puStack_8 = (uint *)uVar4;
    (**(code **)(*this_00 + 4))((void *)(this_00));
    FUN_0095d540(this_00,&fStack_58,&fStack_48,&puStack_28,&puStack_18);
    return;
  case 6: ;
    puStack_1c = param_2;
    puStack_18 = param_2;
    puStack_24 = (uint *)uVar4;
    puStack_20 = (uint *)uVar4;
    (**(code **)(*this_00 + 4))((void *)(this_00));
    FUN_0095d540(this_00,&fStack_58,&fStack_48,&puStack_28,&puStack_18);
    return;
  case 7: ;
  case 8: ;
    puStack_14 = (uint *)ghidra_f2p(((fStack_44 + fStack_54) * 0.5));
    puStack_c = (uint *)ghidra_f2p(((fStack_3c + fStack_4c) * 0.5));
    puStack_10 = (uint *)ghidra_f2p(((fStack_50 + fStack_40) * 0.5));
    puStack_8 = (uint *)ghidra_f2p(((ghidra_p2f((void *)(puStack_38)) + fStack_48) * 0.5));
    (**(code **)(*this_00 + 4))((void *)(this_00));
    puStack_38 = puVar5;
    puStack_34 = puVar5;
    puStack_30 = puVar3;
    puStack_2c = puVar3;
    puStack_28 = puVar3;
    puStack_20 = puVar5;
    if (*unaff_EBP == 8) {
      puStack_24 = puVar3;
      puStack_1c = puVar5;
      FUN_0095d540(this_00,&fStack_58,&puStack_18,&puStack_38,&puStack_38);
      FUN_0095d540(this_00,(float *)&puStack_18,&fStack_48,&puStack_28,&puStack_28);
      return;
    }
    puStack_24 = puVar3;
    puStack_1c = puVar5;
    FUN_0095d540(this_00,&fStack_58,&puStack_18,&puStack_28,&puStack_28);
    FUN_0095d540(this_00,(float *)&puStack_18,&fStack_48,&puStack_38,&puStack_38);
    break;
  case 9: ;
    puStack_1c = param_2;
    puStack_18 = param_2;
    puStack_24 = (uint *)uVar4;
    puStack_20 = (uint *)uVar4;
    (**(code **)(*this_00 + 4))((void *)(this_00));
    FUN_0095d540(this_00,&fStack_58,&fStack_48,&puStack_28,&puStack_18);
    (**(code **)(*this_00 + 4))((void *)(this_00), piVar1[0x17]);
    EA_UTFWin_Draw2D_DrawRectangle(this_00,puStack_4,0x3f800000);
    return;
  case 10: ;
    puStack_14 = param_2;
    puStack_10 = param_2;
    puStack_24 = puVar3;
    puStack_20 = puVar3;
    puStack_1c = puVar5;
    puStack_18 = puVar5;
    puStack_c = (uint *)uVar4;
    puStack_8 = (uint *)uVar4;
    (**(code **)(*this_00 + 4))((void *)(this_00));
    FUN_0095d540(this_00,&fStack_58,&fStack_48,&puStack_28,&puStack_18);
    (**(code **)(*this_00 + 4))((void *)(this_00), piVar1[0x17]);
    EA_UTFWin_Draw2D_DrawRectangle(this_00,&fStack_4c,0x3f800000);
    return;
  }
  return;
}
#undef uStack_68
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef puStack_38
#undef puStack_34
#undef puStack_30
#undef puStack_2c
#undef puStack_28
#undef puStack_24
#undef puStack_20
#undef puStack_1c
#undef puStack_18
#undef puStack_14
#undef puStack_10
#undef puStack_c
#undef puStack_8
#undef puStack_4

// FUN_0096fe30 @ 0x0096fe30 (SporeApp(V2).c:875351) [ci_lift, unknown_ret]
undefined4 FUN_0096fe30_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  *param_1 = &PTR_FUN_014424c4;
  param_1[1] = &PTR_LAB_014424ac;
  param_1[2] = 0;
  param_1[0x13] = 0x3f800000;
  param_1[0x14] = 0x3f800000;
  param_1[0x15] = 0x3f800000;
  param_1[0x16] = 0x3f800000;
  param_1[0x17] = 0xff000000;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[4] = 0xffffffff;
  param_1[3] = 2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
