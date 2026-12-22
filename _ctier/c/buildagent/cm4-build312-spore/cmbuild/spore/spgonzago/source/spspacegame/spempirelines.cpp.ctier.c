/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00feb510 @ 0x00feb510 (SporeApp(V2).c:1894316) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#define DAT_016f96a8 (*(float *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(int *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(int *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(int *)GIMG(0x16f96b4))
void FUN_00feb510_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  uint uVar5;
  void *this_00;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  undefined4 unaff_EBX;
  int iVar10;
  int iVar11;
  void *unaff_retaddr;
#define cStack_54 GHIDRA_FVAR(char, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar4 = (int *)FUN_00c308d0(param_1);
  FUN_00bef6c0(param_1);
  iVar11 = piVar4[1] - *piVar4 >> 2;
  uVar5 = FUN_00c31c50(param_1);
  if ((char)uVar5 == '\0') {
    local_34 = DAT_016dac14;
    local_30 = DAT_016dac18;
    local_2c = DAT_016dac1c;
    local_40 = DAT_016dac14;
    local_3c = DAT_016dac18;
    local_38 = DAT_016dac1c;
    if (*(void **)((int)this + 4) != (void *)0x0) {
      FUN_007c3d30(*(void **)((int)this + 4),&local_34,&local_40,(undefined4 *)0x0,(undefined4 *)0x0
                  );
    }
    fVar3 = 1.0 / SQRT(local_40 * local_40 + local_38 * local_38 + local_3c * local_3c + 1e-08);
    local_1c = fVar3 * local_40;
    local_18 = fVar3 * local_3c;
    local_14 = fVar3 * local_38;
    iVar8 = param_1;
    this_00 = (void *)FUN_01021300();
    uVar6 = FUN_00c31bc0(this_00,iVar8);
    local_50 = (int *)CONCAT31((int3)((uint)fVar3 >> 8),(char)uVar6);
    piVar7 = (int *)FUN_0067dd70();
    iVar8 = (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 0x71f30f82);
    iVar10 = 0;
    piVar7 = piVar4;
    if (0 < iVar11) {
      do {
        iVar1 = *(int *)(*piVar7 + iVar10 * 4);
        iVar2 = *(int *)(*piVar4 + iVar10 * 4);
        if ((((iVar1 != 0) && (iVar2 != 0)) && (iVar1 != iVar2)) &&
           (((uVar5 = FUN_00bb9c00(iVar1), (char)uVar5 != '\0' ||
             (uVar5 = FUN_00bb9c00(iVar2), (char)uVar5 != '\0')) ||
            ((pcVar9 = (char *)FUN_01046fc0(), *pcVar9 != '\0' || (cStack_54 != '\0')))))) {
          if ((char)((uint)unaff_EBX >> 0x18) == '\0') {
            FUN_00c32cd0(unaff_retaddr,&local_2c);
            DAT_016f9528 = DAT_016f9528 | 0x10;
            local_14 = local_2c;
            uStack_10 = uStack_28;
            DAT_016f96ac = uStack_28;
            uStack_c = uStack_24;
            uStack_8 = 0x3f800000;
            DAT_016f96a8 = local_2c;
            unaff_EBX = 0x1000000;
            DAT_016f96b0 = uStack_24;
            DAT_016f96b4 = 0x3f800000;
            FUN_006dde30(3,10,iVar8);
          }
          FUN_00feb120(param_1,iVar1,iVar2,&fStack_20,(float)iVar10 / (float)iVar11,cStack_54);
        }
        iVar10 = iVar10 + 1;
        piVar7 = local_50;
      } while (iVar10 < iVar11);
      if ((char)((uint)unaff_EBX >> 0x18) != '\0') {
        FUN_006ddef0(param_1);
      }
    }
  }
  return;
}
#undef cStack_54
#undef local_50
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef uStack_28
#undef uStack_24
#undef fStack_20
#undef local_1c
#undef local_18
#undef local_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#define DAT_016f96a8 (*(undefined4 *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(undefined4 *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(undefined4 *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(undefined4 *)GIMG(0x16f96b4))

// FUN_00feb770 @ 0x00feb770 (SporeApp(V2).c:1894417) [ci_lift, code_label, frame, global_type_by_use]
#undef DAT_016dabe4
#undef DAT_016dabfc
#undef _DAT_016dac04
#undef _DAT_016dac10
#define DAT_016dabe4 (*(undefined4 * *)GIMG(0x16dabe4))
#define DAT_016dabfc (*(undefined4 * *)GIMG(0x16dabfc))
#define _DAT_016dac04 (*(undefined4 *)GIMG(0x16dac04))
#define _DAT_016dac10 (*(undefined4 *)GIMG(0x16dac10))
void FUN_00feb770_ghidra(void *this, undefined4 param_1, uint param_2, undefined4 *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00feb911();
  extern uint LAB_00feb989();
  extern uint LAB_013ca240();
  extern uint LAB_013ca260();
  uint *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  void *pvVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  float10 fVar13;
  undefined4 *puVar14;
#define local_1c GHIDRA_FARR(uint, [4], 0x1c)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_2 == 0x17) {
    FUN_007c50b0(*(void **)((int)this + 4),(float *)*param_3,'\0','\0');
    uVar3 = FUN_007c4fd0(*(void **)((int)this + 4));
    if ((char)uVar3 != '\0') {
      if ((_DAT_016dac10 & 1) == 0) {
        _DAT_016dac10 = _DAT_016dac10 | 1;
        DAT_016dabfc = (int *)0x0;
        DAT_016dac00 = (int *)0x0;
        _DAT_016dac04 = 0;
        _atexit((_func_4879 *)&LAB_013ca260);
      }
      local_c = -1.0;
      local_8 = 0xbf800000;
      local_1c[0] = 0x1fff;
      local_1c[2] = 0;
      local_4 = 0;
      local_1c[1] = 0x20;
      local_1c[3] = 0;
      iVar4 = FUN_00ffbe50();
      fVar13 = FUN_00ffbfd0(iVar4);
      local_c = (float)fVar13;
      FUN_00e25bd0(&DAT_016dabfc,DAT_016dabfc,DAT_016dac00);
      puVar11 = local_1c;
      puVar14 = &DAT_016dabfc;
      iVar4 = FUN_01021230();
      pfVar5 = (float *)FUN_00c8b360(iVar4);
      pvVar6 = (void *)FUN_00b3d2a0();
      FUN_00bb1080(pvVar6,pfVar5,puVar11,puVar14);
      if ((_DAT_016dac10 & 2) == 0) {
        _DAT_016dac10 = _DAT_016dac10 | 2;
        DAT_016dabe4 = (uint *)0x0;
        DAT_016dabe8 = (uint *)0x0;
        DAT_016dabec = (uint *)0x0;
        _atexit((_func_4879 *)&LAB_013ca240);
      }
      puVar1 = DAT_016dabe8;
      puVar11 = DAT_016dabe4;
      memcpy(DAT_016dabe4,DAT_016dabe8,0);
      uVar12 = (int)DAT_016dac00 - (int)DAT_016dabfc >> 2;
      puVar11 = DAT_016dabe8 + -((int)puVar1 - (int)puVar11 >> 2);
      uVar10 = 0;
      DAT_016dabe8 = puVar11;
      if (uVar12 != 0) {
        do {
          uVar7 = FUN_00b1fdb0(DAT_016dabfc[uVar10]);
          puVar1 = DAT_016dabe8;
          param_2 = uVar7;
          puVar8 = FUN_00555a20(DAT_016dabe4,(int)DAT_016dabe8,&param_2);
          if (puVar8 == puVar1) {
            if (puVar1 == DAT_016dabec) goto LAB_00feb911;
            DAT_016dabe8 = puVar1 + 1;
            puVar11 = DAT_016dabe8;
            if (puVar1 != (uint *)0x0) {
              *puVar1 = uVar7;
              puVar11 = DAT_016dabe8;
            }
          }
          else {
            puVar11 = puVar1;
            if (uVar7 < *puVar8) {
LAB_00feb911: ;
              FUN_005481d0(&DAT_016dabe4,puVar8,&param_2);
              puVar11 = DAT_016dabe8;
            }
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar12);
      }
      uVar12 = 0;
      uVar10 = (int)puVar11 - (int)DAT_016dabe4 >> 2;
      if (uVar10 != 0) {
        do {
          uVar7 = DAT_016dabe4[uVar12];
          pvVar6 = (void *)FUN_00b3d2a0();
          iVar4 = FUN_00ba9370(pvVar6,uVar7);
          FUN_01021090();
          uVar7 = 1;
          pvVar6 = (void *)FUN_01046fc0();
          bVar2 = IsFilterOn(pvVar6,uVar7);
          if (bVar2) {
LAB_00feb989: ;
            iVar9 = 0;
            pvVar6 = (void *)FUN_00b3d3f0();
            uVar7 = FUN_00e18c70(pvVar6,iVar9);
            if ((char)uVar7 == '\0') {
              FUN_00feb510(this,iVar4);
            }
          }
          else {
            uVar7 = 0;
            pvVar6 = (void *)FUN_01046fc0();
            bVar2 = IsFilterOn(pvVar6,uVar7);
            if ((bVar2) && (iVar9 = FUN_01021300(), iVar4 == iVar9)) goto LAB_00feb989;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar10);
      }
      FUN_007c3c10();
    }
  }
  return;
}
#undef local_1c
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016dabe4
#undef DAT_016dabfc
#undef _DAT_016dac04
#undef _DAT_016dac10
#define DAT_016dabe4 (*(undefined4 *)GIMG(0x16dabe4))
#define DAT_016dabfc (*(undefined4 *)GIMG(0x16dabfc))
