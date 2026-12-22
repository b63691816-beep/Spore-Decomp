/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00acc390 @ 0x00acc390 (SporeApp(V2).c:1088249) [frame, vcall_this]
void FUN_00acc390(int param_1)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
  int *this;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined2, 0x1c)
#define uStack_1a GHIDRA_FVAR(undefined1, 0x1a)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
  
  iVar4 = FUN_01021260();
  iVar4 = *(int *)(iVar4 + 0x13c);
  iVar8 = *(int *)(iVar4 + 0x138) - *(int *)(iVar4 + 0x134);
  this = (int *)(iVar4 + 0x134);
  iVar9 = iVar8 >> 0x1f;
  local_48 = 0;
  if (iVar8 / 0x2c + iVar9 != iVar9) {
    local_4c = 0;
    do {
      if ((*(byte *)(local_4c + 0x28 + *this) & 4) == 0) {
        local_48 = local_48 + 1;
        local_4c = local_4c + 0x2c;
      }
      else {
        puVar6 = (undefined4 *)(*(int *)(iVar4 + 0x138) + -0x2c);
        puVar7 = (undefined4 *)(local_4c + *this);
        for (iVar9 = 0xb; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        *(int *)(iVar4 + 0x138) = *(int *)(iVar4 + 0x138) + -0x2c;
      }
    } while (local_48 < (uint)((*(int *)(iVar4 + 0x138) - *this) / 0x2c));
  }
  local_38 = *(int **)(param_1 + 0xc4);
  local_3c = *local_38;
  if (local_3c == 0) {
    local_38 = local_38 + 1;
    iVar9 = *local_38;
    while (iVar9 == 0) {
      local_38 = local_38 + 1;
      iVar9 = *local_38;
    }
    local_3c = *local_38;
  }
  iVar9 = *(int *)(*(int *)(param_1 + 0xc4) + *(int *)(param_1 + 200) * 4);
  piVar1 = local_38;
  while (local_3c != iVar9) {
    iVar8 = *(int *)(local_3c + 0x58) - *(int *)(local_3c + 0x54) >> 2;
    local_4c = 0;
    if (0 < iVar8) {
      do {
        iVar2 = *(int *)(*(int *)(local_3c + 0x54) + local_4c * 4);
        piVar3 = *(int **)(iVar2 + 0x44);
        for (piVar10 = *(int **)(iVar2 + 0x40); piVar10 != piVar3; piVar10 = piVar10 + 1) {
          iVar2 = *piVar10;
          if ((iVar2 != 0) && (uVar5 = FUN_00c0c0e0(iVar2), (char)uVar5 != '\0')) {
            puVar6 = (undefined4 *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
            puVar7 = (undefined4 *)FUN_00c0bc00(iVar2);
            uStack_10 = *puVar7;
            uStack_c = puVar7[1];
            uStack_8 = puVar7[2];
            uStack_28 = *puVar6;
            uStack_24 = puVar6[1];
            uStack_20 = puVar6[2];
            puVar6 = *(undefined4 **)(iVar4 + 0x138);
            uStack_4 = 0x24;
            uStack_14 = 0;
            if (puVar6 < *(undefined4 **)(iVar4 + 0x13c)) {
              *(undefined4 **)(iVar4 + 0x138) = puVar6 + 0xb;
              if (puVar6 != (undefined4 *)0x0) {
                *puVar6 = uStack_2c;
                puVar6[1] = uStack_28;
                puVar6[2] = uStack_24;
                puVar6[3] = uStack_20;
                puVar6[7] = uStack_10;
                *(undefined1 *)((int)puVar6 + 0x12) = uStack_1a;
                puVar6[8] = uStack_c;
                *(undefined2 *)(puVar6 + 4) = uStack_1c;
                puVar6[5] = uStack_18;
                puVar6[6] = 0;
                puVar6[9] = uStack_8;
                *(undefined1 *)(puVar6 + 10) = 0x24;
              }
            }
            else {
              FUN_00acb810(this,puVar6,&uStack_2c);
            }
          }
          local_38 = piVar1;
        }
        local_4c = local_4c + 1;
      } while (local_4c < iVar8);
    }
    local_3c = *(int *)(local_3c + 0x68);
    while (local_3c == 0) {
      piVar1 = local_38 + 1;
      local_38 = local_38 + 1;
      local_3c = *piVar1;
      piVar1 = local_38;
    }
  }
  return;
}
#undef local_4c
#undef local_48
#undef local_3c
#undef local_38
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_1a
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00b677e0 @ 0x00b677e0 (SporeApp(V2).c:1180765) [ci_lift, code_label, vcall_this]
#undef DAT_0156b008
#undef DAT_0156b00c
#undef DAT_0156b010
#undef _DAT_01687958
#define DAT_0156b008 (*(undefined4 *)GIMG(0x156b008))
#define DAT_0156b00c (*(undefined4 *)GIMG(0x156b00c))
#define DAT_0156b010 (*(undefined4 *)GIMG(0x156b010))
#define _DAT_01687958 (*(undefined4 *)GIMG(0x1687958))
float * FUN_00b677e0_ghidra(float *param_1, int *param_2)
{
  extern uint LAB_0137e8e0();
  undefined *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  void *pvVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c10) {
    uVar2 = FUN_00eec990((int)param_2);
    switch(uVar2) {
    case 2: ;
      *param_1 = DAT_01687910;
      param_1[1] = DAT_01687914;
      param_1[2] = DAT_01687918;
      return param_1;
    case 3: ;
      *param_1 = DAT_0168791c;
      param_1[1] = DAT_01687920;
      param_1[2] = DAT_01687924;
      return param_1;
    case 4: ;
      *param_1 = DAT_01687928;
      param_1[1] = DAT_0168792c;
      param_1[2] = DAT_01687930;
      return param_1;
    case 5: ;
      *param_1 = DAT_01687934;
      param_1[1] = DAT_01687938;
      param_1[2] = DAT_0168793c;
      return param_1;
    default: ;
      *param_1 = DAT_0156b008;
      param_1[1] = DAT_0156b00c;
      param_1[2] = DAT_0156b010;
      return param_1;
    }
  }
  puVar3 = (undefined1 *)(**(code **)(*param_2 + 0x38))((void *)(param_2));
  if ((int)puVar3 < 0x436f316) {
    if (puVar3 != (undefined1 *)0x436f315) {
      if ((int)puVar3 < 0x116d859) {
        if (puVar3 == (undefined1 *)0x116d858) {
          iVar7 = FUN_00b18700(param_2);
          iVar7 = FUN_00c9d9e0(iVar7);
          if (iVar7 != 0) {
            pfVar6 = (float *)FUN_00b6f0c0();
            goto LAB_00b67b20;
          }
          goto LAB_00b67a72;
        }
        if (-0x1164ddce < (int)puVar3) {
          if ((puVar3 != (undefined1 *)0xee02c7) ||
             (piVar8 = (int *)FUN_00b676e0(param_2), piVar8 == (int *)0x0)) goto LAB_00b67a72;
          piVar8 = (int *)(**(code **)(*piVar8 + 0x5c))((void *)(piVar8));
          goto LAB_00b67a09;
        }
        if (puVar3 != (undefined1 *)0xee9b2232) {
          if (puVar3 == (undefined1 *)0xb033b403) {
            uVar4 = (**(code **)(*param_2 + 0x4c))((void *)(param_2));
            pvVar5 = (void *)FUN_00b3d2a0();
            pvVar5 = (void *)FUN_00ba9370(pvVar5,uVar4);
            if (pvVar5 != (void *)0x0) {
              FUN_00c32cd0(pvVar5,param_1);
              return param_1;
            }
          }
          else if ((puVar3 == (undefined1 *)0xd0036e08) &&
                  (uVar4 = FUN_00b18760(param_2), (char)uVar4 != '\0')) {
            if ((_DAT_01687958 & 1) == 0) {
              _DAT_01687958 = _DAT_01687958 | 1;
              DAT_0168794c = 1.0;
              DAT_01687950 = 0.94;
              DAT_01687954 = 0.27;
            }
            *param_1 = DAT_0168794c;
            param_1[1] = DAT_01687950;
            param_1[2] = DAT_01687954;
            return param_1;
          }
          goto LAB_00b67a72;
        }
      }
      else if (puVar3 != &LAB_0137e8e0) {
        bVar9 = puVar3 == (undefined1 *)0x1a55e4d;
LAB_00b67a6c: ;
        if (!bVar9) goto LAB_00b67a72;
      }
    }
  }
  else if ((int)puVar3 < 0xff10522) {
    if (puVar3 != (undefined1 *)0xff10521) {
      if (puVar3 == (undefined1 *)0x629baec) {
        iVar7 = FUN_00b676c0(param_2);
        if (*(int *)(iVar7 + 0x10c) == 0) goto LAB_00b67a72;
        goto LAB_00b67a14;
      }
      if (puVar3 != (undefined1 *)0x70704db) {
        bVar9 = puVar3 == (undefined1 *)0xecade42;
        goto LAB_00b67a6c;
      }
    }
  }
  else if (puVar3 != (undefined1 *)0x1007ae63) {
    if (puVar3 == (undefined1 *)0x4f176642) {
      piVar8 = (int *)FUN_00c0c380(param_2);
      pfVar6 = (float *)(**(code **)(*piVar8 + 0xe0))((void *)(piVar8));
LAB_00b67b20: ;
      *param_1 = *pfVar6;
      param_1[1] = pfVar6[1];
      param_1[2] = pfVar6[2];
      return param_1;
    }
    if (puVar3 != (undefined1 *)0x4f396a66) goto LAB_00b67a72;
    piVar8 = FUN_00ac80d0(param_2,0x18c6d19);
LAB_00b67a09: ;
    if (piVar8 != (int *)0x0) {
LAB_00b67a14: ;
      pfVar6 = (float *)FUN_00b6f0c0();
      *param_1 = *pfVar6;
      param_1[1] = pfVar6[1];
      param_1[2] = pfVar6[2];
      return param_1;
    }
    goto LAB_00b67a72;
  }
  iVar7 = (**(code **)(*param_2 + 0x4c))((void *)(param_2));
  pvVar5 = (void *)FUN_00b3d300();
  piVar8 = FUN_00b25f40(pvVar5,iVar7);
  if (piVar8 != (int *)0x0) {
    *param_1 = (float)piVar8[0x31];
    param_1[1] = (float)piVar8[0x32];
    param_1[2] = (float)piVar8[0x33];
    return param_1;
  }
LAB_00b67a72: ;
  *param_1 = DAT_0156b008;
  param_1[1] = DAT_0156b00c;
  param_1[2] = DAT_0156b010;
  return param_1;
}
#undef DAT_0156b008
#undef DAT_0156b00c
#undef DAT_0156b010
#undef _DAT_01687958
#define DAT_0156b008 (*(float *)GIMG(0x156b008))
#define DAT_0156b00c (*(float *)GIMG(0x156b00c))
#define DAT_0156b010 (*(float *)GIMG(0x156b010))

// FUN_00e98ae0 @ 0x00e98ae0 (SporeApp(V2).c:1683300) [vcall_this]
bool FUN_00e98ae0(float *param_1, undefined4 *param_2)
{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  void *this;
  int iVar8;
  void *local_c;
  void *local_8;
  
  iVar4 = FUN_01021260();
  iVar7 = 0;
  if (iVar4 == 0) {
    return false;
  }
  local_c = (void *)0x0;
  local_8 = (void *)0x0;
  FUN_00feb9f0();
  piVar5 = (int *)FUN_00fedd50();
  iVar8 = piVar5[1] - *piVar5 >> 2;
  this = (void *)0x0;
  if (0 < iVar8) {
    do {
      piVar1 = *(int **)(*piVar5 + iVar7 * 4);
      bVar2 = FUN_00c44c80((int)piVar1);
      if (((bVar2) && (cVar3 = (**(code **)(*piVar1 + 0xf8))((void *)(piVar1)), cVar3 == '\0')) &&
         (iVar6 = FUN_00970b30((int)piVar1), iVar6 == iVar4)) {
        if (local_c == (void *)0x0) {
          local_c = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2f9998c);
        }
        if (local_8 == (void *)0x0) {
          local_8 = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x437443d);
        }
      }
      iVar7 = iVar7 + 1;
      this = local_c;
    } while (iVar7 < iVar8);
  }
  bVar2 = false;
  if (this == (void *)0x0) {
    if (local_8 != (void *)0x0) {
      bVar2 = FUN_00c4cb90(local_8,param_1,param_2);
    }
    return bVar2;
  }
  bVar2 = FUN_00c50300(this,param_1,param_2);
  return bVar2;
}

// FUN_00e98db0 @ 0x00e98db0 (SporeApp(V2).c:1683483) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e98db0_ghidra(void *this, undefined4 param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  code *pcVar5;
  char cVar6;
  
  if (*(int **)((int)this + 0xc) == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0xb8))((void *)(*(int *)((int)this + 0xc)), 0xb033b403);
  }
  cVar6 = (char)param_1;
  FUN_00e889f0(this,cVar6);
  pcVar5 = *(code **)(*(int *)this + 0x2c);
  *(char *)((int)this + 0x78) = cVar6;
  iVar2 = (*pcVar5)();
  if (cVar6 == '\0') {
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffffe;
  }
  else {
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 1;
  }
  piVar3 = FUN_00b3d520();
  (**(code **)(*piVar3 + 0xc4))((void *)(piVar3), iVar2,param_1,param_1,0);
  if (cVar6 == '\0') {
    if (*(int *)((int)this + 0x7c) != 0) {
      FUN_00572020();
      *(undefined4 *)((int)this + 0x7c) = 0;
    }
    if (*(int **)((int)this + 0x80) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x80) + 0xc))((void *)(*(int *)((int)this + 0x80)), 1);
    }
    if (*(int **)((int)this + 0x84) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x84) + 0xc))((void *)(*(int *)((int)this + 0x84)), 1);
    }
    piVar3 = *(int **)((int)this + 0x88);
    goto LAB_00e98f3f;
  }
  if (((iVar1 != 0) && (*(int *)((int)this + 0x7c) == 0)) &&
     ((iVar2 = FUN_01021080(), iVar2 == 0 || (*(int *)(iVar1 + 0x714) != 3)))) {
    (**(code **)(*(int *)(iVar1 + 0x34) + 0x2c))((void *)(iVar1 + 0x34));
    piVar3 = (int *)EA_Audio_GetSystemAT();
    if (piVar3 == (int *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    }
    *(undefined4 *)((int)this + 0x7c) = uVar4;
    FUN_00571f80();
  }
  if ((*(int *)(iVar1 + 0x714) == 0) && (*(int **)((int)this + 0x80) != (int *)0x0)) {
    (**(code **)(**(int **)((int)this + 0x80) + 8))((void *)(*(int *)((int)this + 0x80)), 0);
  }
  iVar1 = FUN_01021080();
  piVar3 = *(int **)((int)this + 0x84);
  if (iVar1 == 0) {
    if (piVar3 != (int *)0x0) {
      pcVar5 = *(code **)(*piVar3 + 8);
      uVar4 = 0;
LAB_00e98ed2: ;
      (*pcVar5)(uVar4);
    }
  }
  else if (piVar3 != (int *)0x0) {
    pcVar5 = *(code **)(*piVar3 + 0xc);
    uVar4 = 1;
    goto LAB_00e98ed2;
  }
  iVar1 = FUN_01021080();
  piVar3 = *(int **)((int)this + 0x88);
  if (iVar1 == 2) {
    if (piVar3 == (int *)0x0) {
      return;
    }
    (**(code **)(*piVar3 + 8))((void *)(piVar3), 0);
    return;
  }
LAB_00e98f3f: ;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 1);
  }
  return;
}

// FUN_00e993c0 @ 0x00e993c0 (SporeApp(V2).c:1683819)
undefined4 * FUN_00e993c0(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  param_1[0xd] = &PTR_FUN_013ec458;
  param_1[0xe] = 0;
  param_1[0xf] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_01487000;
  param_1[0xd] = &PTR_LAB_01486ff0;
  param_1[0xf] = &PTR_LAB_01486fe0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  FUN_00b63890(param_1 + 0x16);
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[9] = 0x9d5db21a;
  param_1[10] = 0;
  param_1[6] = 0x3f800000;
  param_1[0xb] = 0;
  param_1[7] = 0x3f800000;
  param_1[0x35] = 0xffffffff;
  param_1[8] = 0x3f800000;
  return param_1;
}

// FUN_00e99550 @ 0x00e99550 (SporeApp(V2).c:1683867) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00e99550_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00e995af();
  undefined4 stack0xffffff9c;
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  float *pfVar7;
  undefined *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int unaff_EDI;
  undefined4 *puVar11;
  bool bVar12;
  float10 fVar13;
  float10 fVar14;
  undefined8 uVar15;
  float fVar16;
#define local_58 GHIDRA_FVAR(int, 0x58)
#define uStack_48 GHIDRA_FVAR(ushort, 0x48)
#define sStack_46 GHIDRA_FVAR(short, 0x46)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define auStack_34 GHIDRA_FARR(undefined4, [13], 0x34)
  
  if ((int *)param_1[3] == (int *)0x0) {
    local_58 = 0;
  }
  else {
    local_58 = (**(code **)(*(int *)param_1[3] + 0xb8))(0xb033b403);
  }
  bVar12 = *(int *)(local_58 + 0x714) != 0;
  FUN_00b3d460();
  iVar4 = FUN_01021080();
  iVar9 = 0;
  if (bVar12) {
    puVar8 = &DAT_01486fc0;
    if (iVar4 != 2) goto LAB_00e995af;
  }
  else {
    puVar8 = &DAT_01486fb0;
LAB_00e995af: ;
    iVar9 = FUN_00e98a40(local_58);
    iVar9 = *(int *)(puVar8 + iVar9 * 4);
    if ((!bVar12) && (iVar4 == 2)) {
      switch(*(undefined4 *)(local_58 + 0x76c)) {
      case 0: ;
      case 1: ;
      case 4: ;
        iVar9 = FUN_00e98a40(local_58);
        iVar9 = *(int *)(puVar8 + iVar9 * 4);
        break;
      case 2: ;
        iVar9 = 0x5c95b24;
        break;
      case 3: ;
        iVar9 = 0x5c95b28;
      }
    }
  }
  piVar1 = param_1 + 0x20;
  if ((int *)param_1[0x20] == (int *)0x0) {
    uVar15 = 0;
  }
  else {
    uVar15 = (**(code **)(*(int *)param_1[0x20] + 0x60))();
  }
  if ((iVar9 == (int)uVar15) && ((int)((ulonglong)uVar15 >> 0x20) == 0)) {
LAB_00e99692: ;
    if ((char)param_1[0x1e] == '\0') {
      return;
    }
  }
  else {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 0);
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (iVar9 != 0) {
      piVar5 = (int *)FUN_0067ddd0();
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), iVar9,0,piVar1);
    }
    if ((char)param_1[0x1e] == '\0') {
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 1);
      }
      goto LAB_00e99692;
    }
  }
  if (*piVar1 == 0) {
    return;
  }
  iVar9 = FUN_00c37360();
  cVar3 = FUN_00c37500(iVar9);
  if ((cVar3 == '\0') && (*(char *)(local_58 + 0x74c) != '\0')) {
    (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 0);
    return;
  }
  (**(code **)(*(int *)*piVar1 + 0x44))((void *)(*piVar1), 5,param_1 + 6,3);
  (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
  fVar16 = 1.0;
  uVar6 = FUN_01021080();
  switch(uVar6) {
  case 1: ;
    iVar9 = FUN_00c37360();
    fVar13 = FUN_00c37520(iVar9);
    break;
  case 2: ;
    iVar9 = FUN_00c37360();
    fVar13 = FUN_00c37530(iVar9);
    break;
  case 0xffffffff: ;
  case 0: ;
    iVar9 = FUN_00c37360();
    fVar13 = FUN_00c37510(iVar9);
    break;
  default: ;
    goto switchD_00e9970b_default;
  }
  fVar16 = (float)fVar13;
  if (fVar16 <= 1.5258789e-05) {
    fVar16 = 1.0;
  }
switchD_00e9970b_default: ;
  fVar13 = (float10)(**(code **)(*(int *)(unaff_EDI + 0x34) + 0x34))((void *)(unaff_EDI + 0x34));
  pfVar7 = (float *)FUN_00d20610(unaff_EDI + 0x34);
  fVar16 = SQRT(*pfVar7 * *pfVar7 + pfVar7[1] * pfVar7[1] + pfVar7[2] * pfVar7[2]) / fVar16;
  iVar9 = FUN_00c37360();
  fVar14 = FUN_00c37540(iVar9);
  if (fVar16 <= (float)fVar14) {
    fVar16 = (float)fVar14;
  }
  if (1.0 <= fVar16) {
    fVar16 = 1.0;
  }
  iVar9 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  uStack_44 = DAT_016c6934;
  uStack_40 = DAT_016c6938;
  sStack_46 = 0;
  uStack_3c = DAT_016c693c;
  uStack_48 = 0;
  fStack_38 = 1.0;
  FUN_0041cb40(auStack_34,&DAT_016c6910);
  uStack_44 = *(undefined4 *)(iVar9 + 0xc);
  fStack_38 = fVar16 * (float)fVar13;
  uStack_40 = *(undefined4 *)(iVar9 + 0x10);
  uStack_3c = *(undefined4 *)(iVar9 + 0x14);
  puVar10 = (undefined4 *)(iVar9 + 0x1c);
  puVar11 = auStack_34;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar11 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar11 = puVar11 + 1;
  }
  uStack_48 = uStack_48 | 6;
  sStack_46 = sStack_46 + 3;
  (**(code **)(*(int *)*piVar1 + 0x18))((void *)(*piVar1), &uStack_48);
  (**(code **)(*(int *)*piVar1 + 0x44))((void *)(*piVar1), 0,&stack0xffffff9c,1);
  return;
}
#undef local_58
#undef uStack_48
#undef sStack_46
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef fStack_38
#undef auStack_34

// FUN_00e998d0 @ 0x00e998d0 (SporeApp(V2).c:1684045) [ci_lift, frame, regvars, stackref, vcall_this]
#undef _DAT_015a8b4c
#define _DAT_015a8b4c (*(undefined4 *)GIMG(0x15a8b4c))
void FUN_00e998d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0xc8);
  undefined4 stack0xffffff34;
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  float unaff_EBX;
  undefined4 *puVar10;
  float10 fVar11;
  float *pfVar12;
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define auStack_64 GHIDRA_FARR(undefined4, [9], 0x64)
#define afStack_40 GHIDRA_FARR(float, [3], 0x40)
#define afStack_34 GHIDRA_FARR(float, [3], 0x34)
#define afStack_28 GHIDRA_FARR(float, [10], 0x28)
  
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0xb8))((void *)(*(int *)(param_1 + 0xc)), 0xb033b403);
  }
  iVar3 = FUN_01021080();
  if (iVar3 == 0) {
    piVar4 = (int *)FUN_0067dd10();
    piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
    pvVar5 = (void *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
    fStack_a4 = DAT_016c6350;
    fStack_a0 = DAT_016c6354;
    fStack_9c = DAT_016c6358;
    fStack_80 = DAT_016c6350;
    fStack_7c = DAT_016c6354;
    uStack_78 = DAT_016c6358;
    if (pvVar5 != (void *)0x0) {
      FUN_007c3d30(pvVar5,&fStack_a4,&fStack_80,(undefined4 *)0x0,(undefined4 *)0x0);
    }
    piVar4 = (int *)(iVar2 + 0x34);
    pfVar6 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
    if ((0.0 <= pfVar6[2] * fStack_9c + pfVar6[1] * fStack_a0 + *pfVar6 * fStack_a4) &&
       (*(char *)(param_1 + 0x78) != '\0')) {
      pfVar7 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
      pfVar6 = &fStack_8c;
      pfVar12 = pfVar7;
      pvVar5 = (void *)FUN_00b3d350();
      FUN_00b81630(pvVar5,pfVar6,pfVar12);
      iVar2 = FUN_01021080();
      if (iVar2 == 0) {
        pvVar5 = (void *)FUN_00b3d350();
        uVar8 = FUN_00b7e3e0(pvVar5,pfVar7);
        if ((char)uVar8 != '\0') {
          fVar11 = FUN_0040ae50();
          if (fVar11 - SQRT((float10)fStack_8c * (float10)fStack_8c +
                            (float10)fStack_84 * (float10)fStack_84 +
                            (float10)fStack_88 * (float10)fStack_88) < (float10)_DAT_015a8b4c) {
            cVar1 = (**(code **)(**(int **)(param_1 + 0x84) + 0x10))((void *)(*(int *)(param_1 + 0x84)));
            if (cVar1 == '\0') {
              (**(code **)(**(int **)(param_1 + 0x84) + 8))((void *)(*(int *)(param_1 + 0x84)), 0);
            }
            (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), &fStack_b0);
            pfVar6 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
            FUN_00436ce0((float *)&stack0xffffff34,pfVar6);
            pfVar6 = (float *)&stack0xffffff34;
            pfVar12 = &fStack_9c;
            pvVar5 = (void *)FUN_00b3d350();
            FUN_00b81630(pvVar5,pfVar12,pfVar6);
            fStack_c0 = fStack_b0 * fStack_c4 - fStack_ac * fStack_c8;
            fStack_bc = fStack_ac * unaff_EBX - fStack_c4 * fStack_b4;
            fStack_b8 = fStack_c8 * fStack_b4 - fStack_b0 * unaff_EBX;
            pfVar6 = FUN_00449c20(afStack_40,&fStack_c0);
            fStack_c0 = pfVar6[2] * fStack_c8 - pfVar6[1] * fStack_c4;
            fStack_bc = *pfVar6 * fStack_c4 - pfVar6[2] * unaff_EBX;
            fStack_b8 = pfVar6[1] * unaff_EBX - *pfVar6 * fStack_c8;
            pfVar6 = FUN_00449c20(afStack_34,&fStack_c0);
            fStack_b4 = *pfVar6;
            fStack_b0 = pfVar6[1];
            fStack_ac = pfVar6[2];
            FUN_00434040((undefined2 *)&uStack_78);
            GHIDRA_PART(ushort, uStack_78, 0) = SUB42(uStack_78,0) | 4;
            GHIDRA_PART(ushort, uStack_78, 2) = GHIDRA_PART(ushort, uStack_78, 2) + 1;
            fStack_74 = fStack_9c;
            uStack_70 = uStack_98;
            uStack_6c = uStack_94;
            puVar9 = (undefined4 *)FUN_0069b440(afStack_28,&fStack_b4,(float *)&stack0xffffff34);
            puVar10 = auStack_64;
            for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar10 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
            uStack_78 = (float)(CONCAT22(GHIDRA_PART(ushort, uStack_78, 2) + 1,(ushort)uStack_78) | 2);
            (**(code **)(**(int **)(param_1 + 0x84) + 0x18))((void *)(*(int *)(param_1 + 0x84)), &uStack_78);
            return;
          }
        }
      }
      cVar1 = (**(code **)(**(int **)(param_1 + 0x84) + 0x10))((void *)(*(int *)(param_1 + 0x84)));
      if (cVar1 != '\0') {
        (**(code **)(**(int **)(param_1 + 0x84) + 0xc))((void *)(*(int *)(param_1 + 0x84)), 0);
      }
      return;
    }
  }
  (**(code **)(**(int **)(param_1 + 0x84) + 0xc))((void *)(*(int *)(param_1 + 0x84)), 1);
  return;
}
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef uStack_98
#undef uStack_94
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef uStack_78
#undef fStack_74
#undef uStack_70
#undef uStack_6c
#undef auStack_64
#undef afStack_40
#undef afStack_34
#undef afStack_28
#undef _DAT_015a8b4c

// FUN_00e99c50 @ 0x00e99c50 (SporeApp(V2).c:1684180) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00e99c50_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_00e99f5e();
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float10 fVar8;
  float fVar9;
  uint uVar10;
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define afStack_5c GHIDRA_FARR(float, [8], 0x5c)
#define auStack_3c GHIDRA_FARR(undefined1, [2], 0x3c)
#define sStack_3a GHIDRA_FVAR(short, 0x3a)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if ((int *)param_1[3] == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(*(int *)param_1[3] + 0xb8))(0xb033b403);
  }
  if (*(int *)(iVar3 + 0x714) == 0) {
    iVar4 = FUN_01021080();
    if (iVar4 == 2) {
      uVar10 = 5;
      pvVar5 = (void *)FUN_01046fc0();
      bVar1 = IsFilterOn(pvVar5,uVar10);
      if (!bVar1) {
        uVar10 = 0;
        pvVar5 = (void *)FUN_01046fc0();
        bVar1 = IsFilterOn(pvVar5,uVar10);
        if (!bVar1) {
          uVar10 = 1;
          pvVar5 = (void *)FUN_01046fc0();
          bVar1 = IsFilterOn(pvVar5,uVar10);
          if (!bVar1) {
            uVar10 = 4;
            pvVar5 = (void *)FUN_01046fc0();
            bVar1 = IsFilterOn(pvVar5,uVar10);
            if (!bVar1) {
              uVar10 = 2;
              pvVar5 = (void *)FUN_01046fc0();
              bVar1 = IsFilterOn(pvVar5,uVar10);
              if (!bVar1) {
                uVar10 = 3;
                pvVar5 = (void *)FUN_01046fc0();
                bVar1 = IsFilterOn(pvVar5,uVar10);
                if (!bVar1) goto LAB_00e99f5e;
              }
            }
          }
        }
      }
      cVar2 = (**(code **)(*(int *)param_1[0x22] + 0x10))();
      if ((cVar2 == '\0') && ((char)param_1[0x1e] != '\0')) {
        (**(code **)(*(int *)param_1[0x22] + 8))(0);
      }
      (**(code **)(*param_1 + 0x2c))((void *)(param_1));
      uStack_34 = DAT_016c6934;
      uStack_30 = DAT_016c6938;
      sStack_36 = 0;
      fStack_2c = (float)DAT_016c693c;
      uStack_38 = 0;
      fStack_28 = 1.0;
      FUN_0041cb40(auStack_24,&DAT_016c6910);
      if (*(char *)(iVar3 + 0x74c) == '\0') {
        uStack_34 = *(undefined4 *)(iVar3 + 0x718);
        uStack_30 = *(undefined4 *)(iVar3 + 0x71c);
        fStack_2c = *(float *)(iVar3 + 0x720);
      }
      else {
        iVar4 = FUN_01021240();
        puVar6 = (undefined4 *)FUN_005c65e0(iVar4);
        uStack_34 = *puVar6;
        uStack_30 = puVar6[1];
        fStack_2c = (float)puVar6[2];
      }
      uStack_38 = uStack_38 | 4;
      sStack_36 = sStack_36 + 1;
      fVar9 = -*(float *)(iVar3 + 0x71c) * DAT_015a8b0c + -*(float *)(iVar3 + 0x720) * DAT_015a8b10
              + -*(float *)(iVar3 + 0x718) * DAT_015a8b08;
      fStack_60 = -*(float *)(iVar3 + 0x720) - fVar9 * DAT_015a8b10;
      fStack_64 = -*(float *)(iVar3 + 0x71c) - fVar9 * DAT_015a8b0c;
      fStack_68 = -*(float *)(iVar3 + 0x718) - fVar9 * DAT_015a8b08;
      fVar9 = 1.0 / SQRT(fStack_68 * fStack_68 + fStack_64 * fStack_64 + fStack_60 * fStack_60 +
                         1e-08);
      fStack_68 = fVar9 * fStack_68;
      fStack_64 = fStack_64 * fVar9;
      fStack_60 = fStack_60 * fVar9;
      puVar6 = (undefined4 *)FUN_0069b440(afStack_5c,&fStack_68,&DAT_015a8b08);
      puVar7 = auStack_24;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      uStack_38 = uStack_38 | 2;
      sStack_36 = sStack_36 + 1;
      iVar3 = FUN_00ffbe50();
      fVar8 = FUN_00ffbfc0(iVar3);
      fStack_28 = (float)fVar8;
      sStack_36 = sStack_36 + 1;
      (**(code **)(*(int *)param_1[0x22] + 0x18))(&uStack_38);
      cVar2 = (**(code **)(*(int *)param_1[0x23] + 0x10))();
      if ((cVar2 == '\0') && ((char)param_1[0x1e] != '\0')) {
        (**(code **)(*(int *)param_1[0x23] + 8))(0);
      }
      iVar3 = FUN_00ffbe50();
      fVar8 = FUN_00ffbfd0(iVar3);
      fStack_2c = (float)fVar8;
      sStack_3a = sStack_3a + 1;
      (**(code **)(*(int *)param_1[0x23] + 0x18))(auStack_3c);
      return;
    }
  }
LAB_00e99f5e: ;
  (**(code **)(*(int *)param_1[0x22] + 0xc))(1);
  (**(code **)(*(int *)param_1[0x23] + 0xc))(1);
  return;
}
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef afStack_5c
#undef auStack_3c
#undef sStack_3a
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef fStack_2c
#undef fStack_28
#undef auStack_24

// FUN_00e99f90 @ 0x00e99f90 (SporeApp(V2).c:1684315) [frame, vcall_this]
void FUN_00e99f90(void *this, void *param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  char cVar5;
  int *piVar6;
  undefined4 *puVar7;
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
  
  if (param_1 != (void *)0x0) {
    bVar4 = FUN_00c38990(param_1,2);
    if (bVar4) {
      FUN_00c389c0(param_1,2,'\0');
      iVar2 = *(int *)((int)param_1 + 0x714);
      piVar3 = *(int **)((int)this + 0x9c);
      piVar1 = (int *)((int)this + 0x9c);
      if (piVar3 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      piVar6 = (int *)FUN_0067ddd0();
      piVar3 = (int *)*piVar1;
      if (piVar3 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), (-(uint)(iVar2 != 0) & 0xb8438bce) + 0xa0018993,0,piVar1);
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
      }
    }
    if (*(int **)((int)this + 0x9c) != (int *)0x0) {
      cVar5 = (**(code **)(**(int **)((int)this + 0x9c) + 0x10))((void *)(*(int *)((int)this + 0x9c)));
      if (cVar5 != '\0') {
        FUN_00434040(&uStack_38);
        puVar7 = (undefined4 *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
        uStack_34 = *puVar7;
        uStack_30 = puVar7[1];
        uStack_2c = puVar7[2];
        uStack_38 = uStack_38 | 4;
        sStack_36 = sStack_36 + 1;
        (**(code **)(**(int **)((int)this + 0x9c) + 0x18))((void *)(*(int *)((int)this + 0x9c)), &uStack_38);
        return;
      }
      piVar1 = *(int **)((int)this + 0x9c);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x9c) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  return;
}
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c

// FUN_00e9a0c0 @ 0x00e9a0c0 (SporeApp(V2).c:1684378) [frame, vcall_this]
void FUN_00e9a0c0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  char cVar5;
  int *piVar6;
  undefined4 *puVar7;
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
  
  if (param_1 != (void *)0x0) {
    bVar4 = FUN_00c38990(param_1,3);
    if (bVar4) {
      FUN_00c389c0(param_1,3,'\0');
      iVar2 = *(int *)((int)param_1 + 0x714);
      piVar3 = *(int **)((int)this + 0xa0);
      piVar1 = (int *)((int)this + 0xa0);
      if (piVar3 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      piVar6 = (int *)FUN_0067ddd0();
      piVar3 = (int *)*piVar1;
      if (piVar3 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), (-(uint)(iVar2 != 0) & 0xf3ab5d75) + 0x2c860712,0,piVar1);
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
      }
    }
    if (*(int **)((int)this + 0xa0) != (int *)0x0) {
      cVar5 = (**(code **)(**(int **)((int)this + 0xa0) + 0x10))((void *)(*(int *)((int)this + 0xa0)));
      if (cVar5 != '\0') {
        FUN_00434040(&uStack_38);
        puVar7 = (undefined4 *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
        uStack_34 = *puVar7;
        uStack_30 = puVar7[1];
        uStack_2c = puVar7[2];
        uStack_38 = uStack_38 | 4;
        sStack_36 = sStack_36 + 1;
        (**(code **)(**(int **)((int)this + 0xa0) + 0x18))((void *)(*(int *)((int)this + 0xa0)), &uStack_38);
        return;
      }
      piVar1 = *(int **)((int)this + 0xa0);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)((int)this + 0xa0) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  return;
}
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c

// FUN_00e9a360 @ 0x00e9a360 (SporeApp(V2).c:1684510) [frame, vcall_this]
void FUN_00e9a360(void *this, int param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
  
  if (param_1 != 0) {
    cVar2 = FUN_00bfc480(param_1 + 0x508);
    if ((cVar2 == '\0') || (*(int *)(param_1 + 0x714) == 1)) {
      if (*(int **)((int)this + 0xa4) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xa4) + 0xc))((void *)(*(int *)((int)this + 0xa4)), 0);
        piVar5 = *(int **)((int)this + 0xa4);
        if (piVar5 != (int *)0x0) {
          *(int *)((int)this + 0xa4) = 0;
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
    }
    else {
      piVar5 = (int *)((int)this + 0xa4);
      if (*piVar5 == 0) {
        piVar1 = (int *)*piVar5;
        if (piVar1 != (int *)0x0) {
          *piVar5 = 0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        piVar3 = (int *)FUN_0067ddd0();
        piVar1 = (int *)*piVar5;
        if (piVar1 != (int *)0x0) {
          *piVar5 = 0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0xdc08f952,0,piVar5);
        if ((int *)*piVar5 != (int *)0x0) {
          (**(code **)(*(int *)*piVar5 + 8))((void *)(*piVar5), 0);
        }
      }
    }
    piVar5 = *(int **)((int)this + 0xa4);
    if (piVar5 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5));
      if (cVar2 != '\0') {
        FUN_00434040(&uStack_38);
        puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
        uStack_34 = *puVar4;
        uStack_30 = puVar4[1];
        uStack_2c = puVar4[2];
        uStack_38 = uStack_38 | 4;
        sStack_36 = sStack_36 + 1;
        (**(code **)(**(int **)((int)this + 0xa4) + 0x18))((void *)(*(int *)((int)this + 0xa4)), &uStack_38);
      }
    }
  }
  return;
}
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c

// FUN_00e9a590 @ 0x00e9a590 (SporeApp(V2).c:1684648) [frame, vcall_this]
void FUN_00e9a590(void *this, void *param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
  
  if (param_1 != (void *)0x0) {
    bVar2 = FUN_00c38990(param_1,1);
    if ((bVar2) || (*(int *)((int)param_1 + 0x714) == 5)) {
      piVar6 = (int *)((int)this + 0xa8);
      if (*piVar6 == 0) {
        piVar1 = (int *)*piVar6;
        if (piVar1 != (int *)0x0) {
          *piVar6 = 0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        piVar4 = (int *)FUN_0067ddd0();
        piVar1 = (int *)*piVar6;
        if (piVar1 != (int *)0x0) {
          *piVar6 = 0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0xaa0ddbdf,0,piVar6);
        if ((int *)*piVar6 != (int *)0x0) {
          (**(code **)(*(int *)*piVar6 + 8))((void *)(*piVar6), 0);
        }
      }
    }
    else if (*(int **)((int)this + 0xa8) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xa8) + 0xc))((void *)(*(int *)((int)this + 0xa8)), 0);
      piVar6 = *(int **)((int)this + 0xa8);
      if (piVar6 != (int *)0x0) {
        *(int *)((int)this + 0xa8) = 0;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    piVar6 = *(int **)((int)this + 0xa8);
    if (piVar6 != (int *)0x0) {
      cVar3 = (**(code **)(*piVar6 + 0x10))((void *)(piVar6));
      if (cVar3 != '\0') {
        FUN_00434040(&uStack_38);
        puVar5 = (undefined4 *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
        uStack_34 = *puVar5;
        uStack_30 = puVar5[1];
        uStack_2c = puVar5[2];
        uStack_38 = uStack_38 | 4;
        sStack_36 = sStack_36 + 1;
        (**(code **)(**(int **)((int)this + 0xa8) + 0x18))((void *)(*(int *)((int)this + 0xa8)), &uStack_38);
      }
    }
  }
  return;
}
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c

// FUN_00e9a940 @ 0x00e9a940 (SporeApp(V2).c:1684781) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00e9a940_ghidra(void *this, undefined4 *param_1, int param_2_)
{
  GHIDRA_FRAME(0x80);
  char param_2 = (char)param_2_;
  undefined4 stack0xffffff94;
  undefined4 stack0xffffffb8;
  undefined4 stack0xffffffbc;
  undefined4 stack0xffffffc0;
  uint *puVar1;
  char cVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined *puVar8;
  int *piVar9;
  uint uVar10;
  void *pvVar11;
  undefined4 *unaff_EBX;
  int *unaff_ESI;
  int *piVar12;
  undefined4 in_stack_ffffff6c;
  undefined4 uVar13;
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
  undefined4 uVar14;
  int *in_stack_ffffff9c;
  undefined2 *puVar15;
  float *pfVar16;
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define auStack_28 GHIDRA_FARR(undefined1, [4], 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define uStack_10 GHIDRA_FVAR(undefined2, 0x10)
#define uStack_e GHIDRA_FVAR(undefined2, 0xe)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  local_24 = *param_1;
  local_1c = param_1[2];
  local_20 = param_1[1];
  local_3c = FUN_00b3d520();
  piVar4 = (int *)(**(code **)(*(int *)this + 0xc))((void *)(this));
  if (piVar4 == (int *)0x0) {
    iStack_38 = 0;
  }
  else {
    iStack_38 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4));
  }
  iVar5 = *(int *)(iStack_38 + 0x714);
  if (param_2 != '\0') {
    piVar4 = (int *)FUN_00401010();
    (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
  }
  if ((iVar5 == 0) || (iVar5 = FUN_01021080(), iVar5 == 2)) {
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Simulator",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_006a1c40(puVar6);
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
    }
    piVar7 = (int *)PropertyManager();
    cVar2 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
    if (cVar2 != '\0') {
      FUN_006a1710(piVar4,piStack_4);
    }
    uStack_10 = 0;
    unaff_EBX = (undefined4 *)0x461c4000;
    local_3c = (int *)0x461c4000;
    iStack_38 = 0x461c4000;
    uStack_e = 0;
    uStack_70 = 0xe9aabd;
    FUN_0093dd80(&local_20,0x33,0,&stack0xffffffc0,0x10,1);
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
    if (((uint)piStack_18 & 4) != 0) {
      FUN_0093db80(auStack_28,'\0');
    }
    if ((char)uStack_10 != '\0') {
      unaff_ESI = (int *)0x0;
      piStack_18 = (int *)0x0;
      FUN_00422eb0(auStack_28,(undefined4 *)&stack0xffffffb8);
      (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
      if (((uint)piStack_18 & 4) != 0) {
        FUN_0093db80(auStack_28,'\0');
      }
    }
    param_1[2] = param_1[2] & 0xffff72ff | 0x7200;
    piVar7 = (int *)PropertyManager();
    in_stack_ffffff9c = (int *)param_1[2];
    uStack_70 = 0xe9ab58;
    (**(code **)(*piVar7 + 0x34))((void *)(piVar7));
    if (piStack_18 != (int *)0x0) {
      uStack_70 = 0xe9ab67;
      (**(code **)(*piStack_18 + 4))((void *)(piStack_18));
    }
    uStack_70 = 0xe9ab70;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4 = (int *)param_1[2];
  piVar7 = (int *)(**(code **)(*local_3c + 0xc))((void *)(local_3c));
  if (piVar7 != (int *)0x0) {
    piVar7[0x10] = piVar7[0x10] + 1;
    piStack_4 = piVar7;
    (**(code **)(*(int *)this + 0x30))((void *)(this));
    puVar8 = (undefined *)FUN_00b5b800();
    if (puVar8 != &DAT_01654c10) {
      piVar7[1] = piVar7[1] | 0x20;
    }
    piVar7[1] = piVar7[1] | 0x10;
    piVar12 = (int *)0x0;
    piVar7[0x11] = 0;
    piVar7[0x12] = 0;
    piVar9 = (int *)SP_ModelManager();
    in_stack_ffffff9c = (int *)0x0;
    uVar10 = (**(code **)(*piVar9 + 0x28))((void *)(piVar9));
    if (uVar10 < 0x40) {
      piVar7[(uVar10 >> 5) + 0x11] = piVar7[(uVar10 >> 5) + 0x11] & ~(1 << ((byte)uVar10 & 0x1f));
    }
    if (*(int **)((int)this + 0xc) != (int *)0x0) {
      uStack_70 = 0xe9ac13;
      piVar12 = (int *)(**(code **)(**(int **)((int)this + 0xc) + 0xb8))((void *)(*(int *)((int)this + 0xc)));
    }
    piVar9 = (int *)piVar7[0x19];
    if (piVar12 != piVar9) {
      if (piVar12 != (int *)0x0) {
        (**(code **)*piVar12)((void *)(piVar12));
      }
      piVar7[0x19] = (int)piVar12;
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
    }
    uVar10 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
    pvVar11 = (void *)FUN_00b3d2a0();
    iVar5 = FUN_00ba9370(pvVar11,uVar10);
    if (((iVar5 != 0) && (piVar4[0x1c5] != 0)) && (piVar4[0x1c5] != 5)) {
      pfVar16 = (float *)&stack0xffffffc0;
      uVar10 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
      pvVar11 = (void *)FUN_00b3d2a0();
      in_stack_ffffff9c = (int *)0xe9ac80;
      pvVar11 = (void *)FUN_00ba9370(pvVar11,uVar10);
      FUN_00c32cd0(pvVar11,pfVar16);
      *(undefined4 **)((int)this + 0x18) = unaff_EBX;
      *(int **)((int)this + 0x1c) = local_3c;
      *(int *)((int)this + 0x20) = iStack_38;
      piVar7[1] = piVar7[1] | 4;
      piVar7[0x13] = *(int *)((int)this + 0x18);
      piVar7[0x14] = *(int *)((int)this + 0x1c);
      piVar7[0x15] = *(int *)((int)this + 0x20);
    }
    if ((char)iStack_8 != '\0') {
      in_stack_ffffff9c = &iStack_8;
      iStack_8 = 0;
      uStack_70 = 0xe9acdc;
      (**(code **)(*unaff_ESI + 200))((void *)(unaff_ESI));
    }
    FUN_00c3b4d0((int)piVar4);
    bVar3 = ~(byte)((uint)piVar7[1] >> 0xe) & 1;
    *(byte *)((int)this + 0x30) = bVar3;
    if (bVar3 == 0) {
      puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x50);
      *puVar1 = *puVar1 & 0xffffffef;
    }
    else {
      puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x50);
      *puVar1 = *puVar1 | 0x10;
    }
    if (*(char *)((int)this + 0x30) == '\0') {
      in_stack_ffffff9c = (int *)0xe9ad20;
      (**(code **)(**(int **)((int)this + 0xc) + 100))((void *)(*(int *)((int)this + 0xc)));
    }
  }
  if (*(int **)((int)this + 0x80) == (int *)0x0) {
    piVar7 = (int *)FUN_0067ddd0();
    piVar4 = *(int **)((int)this + 0x80);
    if (piVar4 != (int *)0x0) {
      *(int *)((int)this + 0x80) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    in_stack_ffffff9c = (int *)0x3d6f0bf;
    (**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
  }
  else {
    (**(code **)(**(int **)((int)this + 0x80) + 0xc))((void *)(*(int *)((int)this + 0x80)));
  }
  if (*(int **)((int)this + 0xb8) == (int *)0x0) {
    piVar7 = (int *)FUN_0067ddd0();
    piVar4 = *(int **)((int)this + 0xb8);
    if (piVar4 != (int *)0x0) {
      *(int *)((int)this + 0xb8) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    uVar14 = 0;
    uStack_70 = 0x628a6b8e;
    piStack_74 = (int *)0xe9ada1;
    (**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
  }
  else {
    uVar14 = 0xe9adac;
    (**(code **)(**(int **)((int)this + 0xb8) + 0xc))((void *)(*(int *)((int)this + 0xb8)));
  }
  piVar4 = (int *)((int)this + 0x84);
  if (*(int **)((int)this + 0x84) == (int *)0x0) {
    piStack_74 = (int *)0xe9adc1;
    piVar9 = (int *)FUN_0067ddd0();
    piVar7 = (int *)*piVar4;
    if (piVar7 != (int *)0x0) {
      *piVar4 = 0;
      piStack_74 = (int *)0xe9add6;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    uStack_78 = 0;
    uStack_7c = 0x3d6f0d2;
    piStack_74 = piVar4;
    (**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
  }
  else {
    piStack_74 = (int *)&DAT_00000001;
    uStack_78 = 0xe9adf2;
    (**(code **)(**(int **)((int)this + 0x84) + 0xc))((void *)(*(int *)((int)this + 0x84)));
  }
  piStack_80 = (int *)((int)this + 0x88);
  if (*(int **)((int)this + 0x88) == (int *)0x0) {
    piVar7 = (int *)FUN_0067ddd0();
    piVar4 = (int *)*piStack_80;
    if (piVar4 != (int *)0x0) {
      *piStack_80 = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), 0x829c3007,0);
  }
  else {
    piStack_80 = (int *)&DAT_00000001;
    (**(code **)(**(int **)((int)this + 0x88) + 0xc))((void *)(*(int *)((int)this + 0x88)));
  }
  piVar4 = (int *)((int)this + 0x8c);
  if (*(int **)((int)this + 0x8c) == (int *)0x0) {
    piVar9 = (int *)FUN_0067ddd0();
    piVar7 = (int *)*piVar4;
    if (piVar7 != (int *)0x0) {
      *piVar4 = 0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    uVar13 = 0;
    in_stack_ffffff6c = 0xdec8dff8;
    (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0xdec8dff8,0,piVar4);
  }
  else {
    uVar13 = 0xe9ae7e;
    (**(code **)(**(int **)((int)this + 0x8c) + 0xc))((void *)(*(int *)((int)this + 0x8c)), 1);
  }
  bVar3 = FUN_00c37170((int)piStack_80);
  FUN_00e98db0(this,(uint)bVar3);
  if (unaff_EBX != (undefined4 *)0x0) {
    if (unaff_EBX[0x24] != 0) {
      piVar4 = (int *)FUN_0067dcd0();
      piStack_74 = in_stack_ffffff9c;
      uStack_7c = uVar14;
      uStack_78 = 0x30bdee3;
      cVar2 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), &uStack_7c,&stack0xffffffc0,0,0,0,0);
      if (cVar2 != '\0') {
        FUN_00b5f950(&stack0xffffffbc,(int *)0x0);
      }
      puVar8 = &_Src_01667bac;
      puVar15 = &DAT_01667bae;
      FUN_006a1400((int *)unaff_EBX[0x24],0x43afa7e,&stack0xffffff94,in_stack_ffffff6c,uVar13);
      FUN_00c3dac0(piStack_80,(undefined4 *)&stack0xffffff94);
      if ((2 < (int)((int)puVar15 - (int)puVar8 & 0xfffffffeU)) && (puVar8 != (undefined *)0x0)) {
        FUN_00f47380((int)puVar8);
      }
    }
    if (1 < (int)unaff_EBX[0x10]) {
      unaff_EBX[0x10] = unaff_EBX[0x10] + -1;
      return;
    }
    (**(code **)(*(int *)*unaff_EBX + 0x170))((void *)(*unaff_EBX), unaff_EBX,(uint)unaff_EBX[1] >> 0x1f);
  }
  return;
}
#undef piStack_80
#undef uStack_7c
#undef uStack_78
#undef piStack_74
#undef uStack_70
#undef local_3c
#undef iStack_38
#undef auStack_28
#undef local_24
#undef local_20
#undef local_1c
#undef piStack_18
#undef uStack_10
#undef uStack_e
#undef iStack_8
#undef piStack_4

// FUN_00e9b1a0 @ 0x00e9b1a0 (SporeApp(V2).c:1685141) [ci_lift, frame, vcall_this]
void FUN_00e9b1a0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  byte bVar1;
  void *this_00;
  int *piVar2;
  int iVar3;
  uint uVar4;
#define local_10 GHIDRA_FARR(char, [4], 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_10[0] = '\x01';
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  if (param_1 == (int *)0x0) {
    this_00 = (void *)0x0;
  }
  else {
    this_00 = (void *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xb033b403);
    if (this_00 != (void *)0x0) {
      FUN_00c37230(this_00,&local_c,local_10);
      if (((local_c == 0) && (local_8 == 0)) && (local_4 == 0)) {
        local_8 = 0x476a98c7;
        local_4 = DAT_015a8b3c;
        local_c = -0x62a24de6;
        local_10[0] = '\x01';
      }
    }
  }
  FUN_00e92910(this,param_1);
  FUN_00e9a940(this,&local_c,local_10[0]);
  bVar1 = FUN_00c37170((int)this_00);
  FUN_00e98db0(this,(uint)bVar1);
  if (this == (void *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)this + 0x3c;
  }
  piVar2 = (int *)SP_MessageServer();
  *(int **)((int)this + 0x40) = piVar2;
  *(int *)((int)this + 0x44) = iVar3;
  *(undefined4 **)((int)this + 0x48) = &DAT_01486fa8;
  *(undefined4 *)((int)this + 0x4c) = 2;
  *(undefined4 *)((int)this + 0x50) = 0;
  if ((piVar2 != (int *)0x0) && (iVar3 != 0)) {
    uVar4 = 0;
    do {
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar3,*(undefined4 *)((int)&DAT_01486fa8 + uVar4));
      uVar4 = uVar4 + 4;
    } while (uVar4 < 8);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e9b2b0 @ 0x00e9b2b0 (SporeApp(V2).c:1685203) [frame, vcall_this]
#undef _DAT_015a8afc
#undef _DAT_015a8b04
#define _DAT_015a8afc (*(undefined4 *)GIMG(0x15a8afc))
#define _DAT_015a8b04 (*(undefined4 *)GIMG(0x15a8b04))
void FUN_00e9b2b0(int param_1)
{
  GHIDRA_FRAME(0x100);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  char cVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float *pfVar9;
  undefined4 *puVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
#define local_fc GHIDRA_FVAR(uint, 0xfc)
#define local_e0 GHIDRA_FVAR(int, 0xe0)
#define uStack_9c GHIDRA_FVAR(ushort, 0x9c)
#define sStack_9a GHIDRA_FVAR(short, 0x9a)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define auStack_88 GHIDRA_FARR(undefined4, [4], 0x88)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define afStack_34 GHIDRA_FARR(float, [4], 0x34)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  iVar13 = 0;
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    local_e0 = 0;
  }
  else {
    local_e0 = (**(code **)(**(int **)(param_1 + 0xc) + 0xb8))((void *)(*(int *)(param_1 + 0xc)), 0xb033b403);
  }
  local_fc = 0;
  if (*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 4 != 0) {
    do {
      cVar6 = (**(code **)(**(int **)(*(int *)(param_1 + 0xc0) + 0xc + iVar13) + 0x10))((void *)(*(int *)(*(int *)(param_1 + 0xc0) + 0xc + iVar13)));
      if (cVar6 == '\0') {
        puVar7 = (undefined4 *)(*(int *)(param_1 + 0xc0) + iVar13);
        puVar10 = puVar7 + 4;
        if (puVar10 < *(undefined4 **)(param_1 + 0xc4)) {
          FUN_00e99140(puVar10,*(undefined4 **)(param_1 + 0xc4),puVar7);
        }
        *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + -0x10;
        piVar5 = *(int **)(*(int *)(param_1 + 0xc4) + 0xc);
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      else {
        fStack_98 = (float)DAT_016c6934;
        fStack_94 = (float)DAT_016c6938;
        fStack_90 = (float)DAT_016c693c;
        uStack_8c = 0x3f800000;
        uStack_64 = DAT_016c6910;
        uStack_60 = DAT_016c6914;
        uStack_5c = DAT_016c6918;
        uStack_9c = 0;
        sStack_9a = 0;
        auStack_88[0] = DAT_016c6910;
        auStack_88[1] = DAT_016c6914;
        auStack_88[2] = DAT_016c6918;
        auStack_88[3] = DAT_016c691c;
        uStack_78 = DAT_016c6920;
        uStack_74 = DAT_016c6924;
        uStack_70 = DAT_016c6928;
        uStack_6c = DAT_016c692c;
        uStack_68 = DAT_016c6930;
        pfVar8 = (float *)(**(code **)(*(int *)(local_e0 + 0x34) + 0x2c))((void *)(local_e0 + 0x34));
        pfVar9 = (float *)(**(code **)(*(int *)(local_e0 + 0x34) + 0x30))((void *)(local_e0 + 0x34));
        fVar1 = *pfVar9;
        fVar2 = pfVar9[1];
        fVar3 = pfVar9[2];
        fVar4 = pfVar9[3];
        pfVar11 = (float *)(*(int *)(param_1 + 0xc0) + iVar13);
        fStack_40 = ((fVar4 * fVar2 + fVar3 * fVar1) * pfVar11[2] +
                    (fVar2 * fVar1 - fVar4 * fVar3) * pfVar11[1]) * 2.0 +
                    (1.0 - (fVar3 * fVar3 + fVar2 * fVar2) * 2.0) * *pfVar11;
        fStack_98 = *pfVar8 + fStack_40;
        fStack_94 = pfVar8[1] +
                    ((fVar4 * fVar3 + fVar2 * fVar1) * *pfVar11 +
                    (fVar3 * fVar2 - fVar4 * fVar1) * pfVar11[2]) * 2.0 +
                    (1.0 - (fVar3 * fVar3 + fVar1 * fVar1) * 2.0) * pfVar11[1];
        uStack_9c = uStack_9c | 4;
        sStack_9a = sStack_9a + 1;
        fStack_90 = pfVar8[2] +
                    ((fVar3 * fVar1 - fVar4 * fVar2) * *pfVar11 +
                    (fVar4 * fVar1 + fVar3 * fVar2) * pfVar11[1]) * 2.0 +
                    (1.0 - (fVar2 * fVar2 + fVar1 * fVar1) * 2.0) * pfVar11[2];
        fVar1 = *pfVar9;
        fVar2 = pfVar9[1];
        fVar3 = pfVar9[2];
        fVar4 = pfVar9[3];
        fStack_58 = ((fVar2 * fVar1 - fVar4 * fVar3) * DAT_015a8b00 +
                    (fVar4 * fVar2 + fVar3 * fVar1) * _DAT_015a8b04) * 2.0 +
                    (1.0 - (fVar3 * fVar3 + fVar2 * fVar2) * 2.0) * _DAT_015a8afc;
        fStack_50 = ((fVar4 * fVar1 + fVar3 * fVar2) * DAT_015a8b00 +
                    (fVar3 * fVar1 - fVar4 * fVar2) * _DAT_015a8afc) * 2.0 +
                    (1.0 - (fVar2 * fVar2 + fVar1 * fVar1) * 2.0) * _DAT_015a8b04;
        fStack_54 = ((fVar3 * fVar2 - fVar4 * fVar1) * _DAT_015a8b04 +
                    (fVar4 * fVar3 + fVar2 * fVar1) * _DAT_015a8afc) * 2.0 +
                    (1.0 - (fVar3 * fVar3 + fVar1 * fVar1) * 2.0) * DAT_015a8b00;
        fStack_4c = fStack_98 - *pfVar8;
        fStack_48 = fStack_94 - pfVar8[1];
        fStack_44 = fStack_90 - pfVar8[2];
        FUN_0069b600(afStack_34,&fStack_4c,&fStack_58);
        puVar10 = FUN_0059c190(auStack_24,afStack_34);
        puVar7 = auStack_88;
        for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar7 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar7 = puVar7 + 1;
        }
        uStack_9c = uStack_9c | 2;
        sStack_9a = sStack_9a + 1;
        (**(code **)(**(int **)(*(int *)(param_1 + 0xc0) + 0xc + iVar13) + 0x18))((void *)(*(int *)(*(int *)(param_1 + 0xc0) + 0xc + iVar13)), &uStack_9c);
        local_fc = local_fc + 1;
        iVar13 = iVar13 + 0x10;
      }
    } while (local_fc < (uint)(*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 4));
  }
  return;
}
#undef local_fc
#undef local_e0
#undef uStack_9c
#undef sStack_9a
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef uStack_8c
#undef auStack_88
#undef uStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef afStack_34
#undef auStack_24
#undef _DAT_015a8afc
#undef _DAT_015a8b04

// FUN_00e9b8e0 @ 0x00e9b8e0 (SporeApp(V2).c:1685346) [vcall_this]
void FUN_00e9b8e0(void *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_4;
  
  FUN_00e98db0(param_1,0);
  piVar1 = (int *)((int)param_1 + 0xc0);
  local_4 = *(int *)((int)param_1 + 0xc4) - *(int *)((int)param_1 + 0xc0) >> 4;
  if (0 < local_4) {
    iVar4 = 0;
    do {
      (**(code **)(**(int **)(iVar4 + 0xc + *piVar1) + 0xc))((void *)(*(int *)(iVar4 + 0xc + *piVar1)), 1);
      piVar2 = (int *)(iVar4 + 0xc + *piVar1);
      piVar3 = (int *)*piVar2;
      if (piVar3 != (int *)0x0) {
        *piVar2 = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      iVar4 = iVar4 + 0x10;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  FUN_0065ded0(piVar1,(undefined4 *)*piVar1,*(undefined4 **)((int)param_1 + 0xc4));
  if (*(int **)((int)param_1 + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xa8) + 0xc))((void *)(*(int *)((int)param_1 + 0xa8)), 0);
    piVar1 = *(int **)((int)param_1 + 0xa8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xa8) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)param_1 + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x80) + 0xc))((void *)(*(int *)((int)param_1 + 0x80)), 0);
    piVar1 = *(int **)((int)param_1 + 0x80);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x80) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)param_1 + 0xb8) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xb8) + 0xc))((void *)(*(int *)((int)param_1 + 0xb8)), 0);
    piVar1 = *(int **)((int)param_1 + 0xb8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xb8) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)param_1 + 0x84) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x84) + 0xc))((void *)(*(int *)((int)param_1 + 0x84)), 0);
    piVar1 = *(int **)((int)param_1 + 0x84);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x84) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)param_1 + 0x88) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x88) + 0xc))((void *)(*(int *)((int)param_1 + 0x88)), 0);
    piVar1 = *(int **)((int)param_1 + 0x88);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x88) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)param_1 + 0x8c) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x8c) + 0xc))((void *)(*(int *)((int)param_1 + 0x8c)), 0);
    piVar1 = *(int **)((int)param_1 + 0x8c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x8c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)param_1 + 0x90) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x90) + 0xc))((void *)(*(int *)((int)param_1 + 0x90)), 0);
    piVar1 = *(int **)((int)param_1 + 0x90);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x90) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)param_1 + 0x94) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x94) + 0xc))((void *)(*(int *)((int)param_1 + 0x94)), 0);
    piVar1 = *(int **)((int)param_1 + 0x94);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x94) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)param_1 + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xb0) + 0xc))((void *)(*(int *)((int)param_1 + 0xb0)), 0);
    piVar1 = *(int **)((int)param_1 + 0xb0);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xb0) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)param_1 + 0xac) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xac) + 0xc))((void *)(*(int *)((int)param_1 + 0xac)), 0);
    piVar1 = *(int **)((int)param_1 + 0xac);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xac) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)param_1 + 0xbc) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xbc) + 0xc))((void *)(*(int *)((int)param_1 + 0xbc)), 0);
    piVar1 = *(int **)((int)param_1 + 0xbc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xbc) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)((int)param_1 + 0x40);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x40) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)((int)param_1 + 0x44),*(int *)((int)param_1 + 0x48),
                 *(uint *)((int)param_1 + 0x4c),*(undefined4 *)((int)param_1 + 0x50));
  }
  return;
}

// FUN_00e9bb40 @ 0x00e9bb40 (SporeApp(V2).c:1685474) [code_label, frame, vcall_this]
#undef _DAT_015a8afc
#undef _DAT_015a8b04
#define _DAT_015a8afc (*(undefined4 *)GIMG(0x15a8afc))
#define _DAT_015a8b04 (*(undefined4 *)GIMG(0x15a8b04))
void FUN_00e9bb40(int param_1)
{
  GHIDRA_FRAME(0x1f0);
  extern uint LAB_00e9c515();
  float fVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  float *pfVar6;
  void *this;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_1ec GHIDRA_FVAR(int *, 0x1ec)
#define piStack_1e8 GHIDRA_FVAR(int *, 0x1e8)
#define fStack_1e4 GHIDRA_FVAR(float, 0x1e4)
#define fStack_1e0 GHIDRA_FVAR(float, 0x1e0)
#define fStack_1dc GHIDRA_FVAR(float, 0x1dc)
#define fStack_1d8 GHIDRA_FVAR(float, 0x1d8)
#define fStack_1d4 GHIDRA_FVAR(float, 0x1d4)
#define piStack_1d0 GHIDRA_FVAR(int *, 0x1d0)
#define piStack_1cc GHIDRA_FVAR(int *, 0x1cc)
#define fStack_1c8 GHIDRA_FVAR(float, 0x1c8)
#define fStack_1c4 GHIDRA_FVAR(float, 0x1c4)
#define uStack_1c0 GHIDRA_FVAR(undefined4, 0x1c0)
#define afStack_1bc GHIDRA_FARR(float, [22], 0x1bc)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define fStack_15c GHIDRA_FVAR(float, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define piStack_140 GHIDRA_FVAR(int *, 0x140)
#define uStack_13c GHIDRA_FVAR(undefined4, 0x13c)
#define uStack_138 GHIDRA_FVAR(undefined4, 0x138)
#define uStack_134 GHIDRA_FVAR(undefined4, 0x134)
#define uStack_130 GHIDRA_FVAR(undefined4, 0x130)
#define uStack_12c GHIDRA_FVAR(undefined4, 0x12c)
#define uStack_128 GHIDRA_FVAR(undefined4, 0x128)
#define uStack_124 GHIDRA_FVAR(undefined4, 0x124)
#define uStack_120 GHIDRA_FVAR(undefined4, 0x120)
#define uStack_11c GHIDRA_FVAR(undefined4, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define uStack_114 GHIDRA_FVAR(undefined4, 0x114)
#define uStack_110 GHIDRA_FVAR(undefined4, 0x110)
#define uStack_10c GHIDRA_FVAR(undefined4, 0x10c)
#define uStack_108 GHIDRA_FVAR(undefined4, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define uStack_100 GHIDRA_FVAR(undefined4, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define local_f0 GHIDRA_FVAR(int, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define afStack_d0 GHIDRA_FARR(float, [27], 0xd0)
#define afStack_64 GHIDRA_FARR(float, [4], 0x64)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define afStack_40 GHIDRA_FARR(float, [4], 0x40)
#define afStack_30 GHIDRA_FARR(float, [9], 0x30)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  local_f0 = param_1;
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    local_1ec = (int *)0x0;
  }
  else {
    local_1ec = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xb8))((void *)(*(int *)(param_1 + 0xc)), 0xb033b403);
  }
  uVar4 = FUN_00c38260((int)local_1ec);
  cVar3 = (char)uVar4;
  do {
    if (cVar3 == '\0') {
      return;
    }
    iVar5 = FUN_00c3c4d0(local_1ec,&fStack_1e4);
    pfVar6 = (float *)(**(code **)(local_1ec[0xd] + 0x30))((void *)(local_1ec + 0xd));
    fVar10 = *pfVar6;
    fVar11 = pfVar6[2];
    fStack_164 = fVar10 * fVar10;
    fVar12 = pfVar6[1];
    fStack_118 = fVar12 * fVar10;
    afStack_1bc[0x15] = fVar11 * fVar12;
    fVar1 = pfVar6[3];
    fStack_ec = fVar12 * fVar1;
    fStack_e8 = ((fStack_118 - fVar11 * fVar1) * DAT_015a8b00 +
                (fStack_ec + fVar11 * fVar10) * _DAT_015a8b04) * 2.0 +
                (1.0 - (fVar11 * fVar11 + fVar12 * fVar12) * 2.0) * _DAT_015a8afc;
    fStack_e4 = ((afStack_1bc[0x15] - fVar10 * fVar1) * _DAT_015a8b04 +
                (fVar11 * fVar1 + fStack_118) * _DAT_015a8afc) * 2.0 +
                (1.0 - (fVar11 * fVar11 + fStack_164) * 2.0) * DAT_015a8b00;
    fStack_e0 = ((fVar10 * fVar1 + afStack_1bc[0x15]) * DAT_015a8b00 +
                (fVar11 * fVar10 - fStack_ec) * _DAT_015a8afc) * 2.0 +
                (1.0 - (fVar12 * fVar12 + fStack_164) * 2.0) * _DAT_015a8b04;
    uStack_1c0 = 0;
    afStack_1bc[0] = 0.0;
    afStack_1bc[1] = 1.2633633e-36;
    afStack_1bc[2] = 0.0;
    afStack_1bc[3] = 6.91715e-36;
    afStack_1bc[4] = 0.0;
    afStack_1bc[5] = 6.917152e-36;
    afStack_1bc[6] = 0.0;
    afStack_1bc[7] = 6.917155e-36;
    afStack_1bc[8] = 0.0;
    afStack_1bc[9] = 6.917156e-36;
    afStack_1bc[10] = 0.0;
    afStack_1bc[0xb] = 6.917157e-36;
    afStack_1bc[0xc] = 0.0;
    afStack_1bc[0xd] = 6.9171586e-36;
    afStack_1bc[0xe] = 0.0;
    afStack_1bc[0xf] = 6.91716e-36;
    afStack_1bc[0x10] = 0.0;
    afStack_1bc[0x11] = 6.9171615e-36;
    afStack_1bc[0x12] = 0.0;
    afStack_1bc[0x13] = 6.917162e-36;
    afStack_1bc[0x14] = 0.0;
    afStack_d0[0] = 0.0;
    afStack_d0[1] = 0.0;
    afStack_d0[2] = 5.536879e-35;
    afStack_d0[3] = 0.0;
    afStack_d0[4] = 5.53688e-35;
    afStack_d0[5] = 0.0;
    afStack_d0[6] = 5.5368803e-35;
    afStack_d0[7] = 0.0;
    afStack_d0[8] = 5.536881e-35;
    afStack_d0[9] = 0.0;
    afStack_d0[10] = 5.5368814e-35;
    afStack_d0[0xb] = 0.0;
    afStack_d0[0xc] = 5.536882e-35;
    afStack_d0[0xd] = 0.0;
    afStack_d0[0xe] = 5.5368826e-35;
    afStack_d0[0xf] = 0.0;
    afStack_d0[0x10] = 5.536883e-35;
    afStack_d0[0x11] = 0.0;
    afStack_d0[0x12] = 5.536884e-35;
    afStack_d0[0x13] = 0.0;
    afStack_d0[0x14] = 5.5368843e-35;
    afStack_d0[0x15] = 0.0;
    if (local_1ec[0x1c5] == 0) {
      fStack_1c8 = (float)(&uStack_1c0)[iVar5 * 2];
      fStack_1c4 = afStack_1bc[iVar5 * 2];
    }
    else {
      fStack_1c8 = afStack_d0[iVar5 * 2];
      fStack_1c4 = afStack_d0[iVar5 * 2 + 1];
    }
    if (iVar5 == 1) {
      pfVar6 = &fStack_1e4;
      pfVar9 = &fStack_154;
      this = (void *)FUN_00b3d350();
      FUN_00b7e3b0(this,pfVar9,pfVar6);
      piStack_1e8 = (int *)0x0;
      piVar7 = (int *)FUN_0067ddd0();
      piVar2 = piStack_1e8;
      if (piStack_1e8 != (int *)0x0) {
        piStack_1e8 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      cVar3 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), 0x3d6f334,0,&piStack_1e8);
      if (cVar3 != '\0') {
        fStack_160 = fStack_1e4;
        fStack_15c = fStack_1e0;
        fStack_158 = fStack_1dc;
        if (ABS(fStack_150 * fStack_1e0 + fStack_14c * fStack_1dc + fStack_1e4 * fStack_154) <
            1.5258789e-05) {
          pfVar6 = (float *)FUN_006985b0(afStack_c,&fStack_154);
          fStack_160 = *pfVar6;
          fStack_15c = pfVar6[1];
          fStack_158 = pfVar6[2];
        }
        afStack_1bc[3] = 1.0;
        uStack_fc = DAT_016c6910;
        uStack_f8 = DAT_016c6914;
        uStack_f4 = DAT_016c6918;
        uStack_130 = DAT_016c691c;
        uStack_12c = DAT_016c6920;
        uStack_128 = DAT_016c6924;
        afStack_1bc[4] = (float)DAT_016c6910;
        afStack_1bc[5] = (float)DAT_016c6914;
        afStack_1bc[6] = (float)DAT_016c6918;
        uStack_108 = DAT_016c6928;
        afStack_1bc[7] = (float)DAT_016c691c;
        uStack_104 = DAT_016c692c;
        afStack_1bc[8] = (float)DAT_016c6920;
        afStack_1bc[9] = (float)DAT_016c6924;
        uStack_100 = DAT_016c6930;
        afStack_1bc[10] = (float)DAT_016c6928;
        afStack_1bc[0xb] = (float)DAT_016c692c;
        afStack_1bc[0xc] = (float)DAT_016c6930;
        afStack_1bc[0] = fStack_1e4;
        afStack_1bc[1] = fStack_1e0;
        afStack_1bc[2] = fStack_1dc;
        GHIDRA_PART(ushort, uStack_1c0, 0) = 4;
        GHIDRA_PART(ushort, uStack_1c0, 2) = 1;
        pfVar6 = (float *)FUN_0069b440(afStack_30,&fStack_154,&fStack_160);
        pfVar9 = afStack_1bc + 4;
        for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
          *pfVar9 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          pfVar9 = pfVar9 + 1;
        }
        uStack_1c0 = CONCAT22(GHIDRA_PART(ushort, uStack_1c0, 2) + 1,(undefined2)uStack_1c0) | 2;
        (**(code **)(*piStack_1e8 + 0x18))((void *)(piStack_1e8), &uStack_1c0);
        (**(code **)(*local_1ec + 8))((void *)(local_1ec), 0);
      }
      if (piStack_1e8 != (int *)0x0) {
        (**(code **)(*piStack_1e8 + 4))((void *)(piStack_1e8));
      }
    }
    fVar10 = fStack_1c8;
    if (fStack_1c8 != 0.0 || fStack_1c4 != 0.0) {
      piStack_1cc = (int *)0x0;
      piVar7 = (int *)FUN_0067ddd0();
      piVar2 = piStack_1cc;
      if (piStack_1cc != (int *)0x0) {
        piStack_1cc = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      cVar3 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), fVar10,fStack_1c4,&piStack_1cc);
      if (cVar3 != '\0') {
        pfVar8 = (float *)(**(code **)(local_1ec[0xd] + 0x2c))((void *)(local_1ec + 0xd));
        pfVar6 = (float *)(**(code **)(local_1ec[0xd] + 0x30))((void *)(local_1ec + 0xd));
        pfVar6 = FUN_0059c190(afStack_30,pfVar6);
        pfVar9 = afStack_64;
        for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
          *pfVar9 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          pfVar9 = pfVar9 + 1;
        }
        fVar11 = fStack_1e0 - pfVar8[1];
        fVar12 = fStack_1dc - pfVar8[2];
        fVar10 = fStack_1e4 - *pfVar8;
        fStack_1d8 = afStack_64[2] * fVar12 + afStack_64[1] * fVar11 + afStack_64[0] * fVar10;
        fStack_1d4 = fStack_50 * fVar12 + fStack_54 * fVar11 + afStack_64[3] * fVar10;
        afStack_1bc[3] = 1.0;
        piStack_1d0 = (int *)ghidra_f2p((fStack_44 * fVar12 + fStack_48 * fVar11 + fStack_4c * fVar10));
        uStack_13c = DAT_016c6910;
        uStack_138 = DAT_016c6914;
        uStack_134 = DAT_016c6918;
        afStack_1bc[4] = (float)DAT_016c6910;
        uStack_124 = DAT_016c691c;
        afStack_1bc[5] = (float)DAT_016c6914;
        uStack_120 = DAT_016c6920;
        afStack_1bc[6] = (float)DAT_016c6918;
        uStack_11c = DAT_016c6924;
        afStack_1bc[7] = (float)DAT_016c691c;
        afStack_1bc[8] = (float)DAT_016c6920;
        afStack_1bc[9] = (float)DAT_016c6924;
        uStack_114 = DAT_016c6928;
        afStack_1bc[10] = (float)DAT_016c6928;
        uStack_110 = DAT_016c692c;
        afStack_1bc[0xb] = (float)DAT_016c692c;
        uStack_10c = DAT_016c6930;
        afStack_1bc[0xc] = (float)DAT_016c6930;
        afStack_1bc[0] = *pfVar8;
        afStack_1bc[1] = pfVar8[1];
        afStack_1bc[2] = pfVar8[2];
        GHIDRA_PART(ushort, uStack_1c0, 0) = 4;
        GHIDRA_PART(ushort, uStack_1c0, 2) = 1;
        fStack_dc = fStack_1e4 - *pfVar8;
        fStack_d8 = fStack_1e0 - pfVar8[1];
        fStack_d4 = fStack_1dc - pfVar8[2];
        fStack_148 = fStack_1d8;
        fStack_144 = fStack_1d4;
        piStack_140 = piStack_1d0;
        FUN_0069b600(afStack_40,&fStack_dc,&fStack_e8);
        pfVar6 = FUN_0059c190(afStack_30,afStack_40);
        pfVar9 = afStack_1bc + 4;
        for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
          *pfVar9 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          pfVar9 = pfVar9 + 1;
        }
        uStack_1c0 = CONCAT22(GHIDRA_PART(ushort, uStack_1c0, 2) + 1,(undefined2)uStack_1c0) | 2;
        (**(code **)(*piStack_1cc + 0x18))((void *)(piStack_1cc), &uStack_1c0);
        (**(code **)(*piStack_1d0 + 8))((void *)(piStack_1d0), 0);
        pfVar6 = *(float **)(local_f0 + 0xc4);
        if (pfVar6 < *(float **)(local_f0 + 200)) {
          *(float **)(local_f0 + 0xc4) = pfVar6 + 4;
          if (pfVar6 != (float *)0x0) {
            *pfVar6 = fStack_1d8;
            pfVar6[1] = fStack_1d4;
            pfVar6[2] = ghidra_p2f((void *)(piStack_1d0));
            pfVar6[3] = ghidra_p2f((void *)(piStack_1cc));
            if (piStack_1cc == (int *)0x0) goto LAB_00e9c515;
            (**(code **)*piStack_1cc)((void *)(piStack_1cc));
          }
        }
        else {
          FUN_00e9b030((void *)(local_f0 + 0xc0),pfVar6,&fStack_1d8);
        }
      }
      if (piStack_1cc != (int *)0x0) {
        (**(code **)(*piStack_1cc + 4))((void *)(piStack_1cc));
      }
    }
LAB_00e9c515: ;
    uVar4 = FUN_00c38260((int)local_1ec);
    cVar3 = (char)uVar4;
  } while( true );
}
#undef local_1ec
#undef piStack_1e8
#undef fStack_1e4
#undef fStack_1e0
#undef fStack_1dc
#undef fStack_1d8
#undef fStack_1d4
#undef piStack_1d0
#undef piStack_1cc
#undef fStack_1c8
#undef fStack_1c4
#undef uStack_1c0
#undef afStack_1bc
#undef fStack_164
#undef fStack_160
#undef fStack_15c
#undef fStack_158
#undef fStack_154
#undef fStack_150
#undef fStack_14c
#undef fStack_148
#undef fStack_144
#undef piStack_140
#undef uStack_13c
#undef uStack_138
#undef uStack_134
#undef uStack_130
#undef uStack_12c
#undef uStack_128
#undef uStack_124
#undef uStack_120
#undef uStack_11c
#undef fStack_118
#undef uStack_114
#undef uStack_110
#undef uStack_10c
#undef uStack_108
#undef uStack_104
#undef uStack_100
#undef uStack_fc
#undef uStack_f8
#undef uStack_f4
#undef local_f0
#undef fStack_ec
#undef fStack_e8
#undef fStack_e4
#undef fStack_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef afStack_d0
#undef afStack_64
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef afStack_40
#undef afStack_30
#undef afStack_c
#undef _DAT_015a8afc
#undef _DAT_015a8b04

// FUN_00e9c530 @ 0x00e9c530 (SporeApp(V2).c:1685793) [ci_lift, vcall_unknown_this]
void FUN_00e9c530_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_01487000;
  param_1[0xd] = &PTR_LAB_01486ff0;
  param_1[0xf] = &PTR_LAB_01486fe0;
  FUN_00e9b8e0(param_1);
  FUN_0065cd30(param_1 + 0x30);
  if ((int *)param_1[0x2f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2f] + 4))();
  }
  if ((int *)param_1[0x2e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2e] + 4))();
  }
  if ((int *)param_1[0x2d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d] + 4))();
  }
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 4))();
  }
  if ((int *)param_1[0x2b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2b] + 4))();
  }
  if ((int *)param_1[0x2a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 4))();
  }
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 4))();
  }
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 4))();
  }
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 4))();
  }
  if ((int *)param_1[0x26] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x26] + 4))();
  }
  if ((int *)param_1[0x25] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x25] + 4))();
  }
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 4))();
  }
  if ((int *)param_1[0x23] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x23] + 4))();
  }
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 4))();
  }
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 4))();
  }
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 4))();
  }
  FUN_00b638b0(param_1 + 0x16);
  piVar1 = (int *)param_1[0x10];
  if (piVar1 != (int *)0x0) {
    param_1[0x10] = 0;
    FUN_00571db0(piVar1,param_1[0x11],param_1[0x12],param_1[0x13],param_1[0x14]);
  }
  param_1[0xf] = &PTR_FUN_013eb394;
  param_1[0xd] = &PTR_FUN_013ec458;
  FUN_00e92660(param_1);
  return;
}

// FUN_00e9cb50 @ 0x00e9cb50 (SporeApp(V2).c:1686124) [ci_lift, frame, regvars, stackref]
undefined1 FUN_00e9cb50_ghidra(float *param_1, float *param_2, double param_3_)
{
  GHIDRA_FRAME(0x88);
  float param_3 = (float)param_3_;
  undefined4 stack0x00000000;
  float *pfVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  float *pfVar6;
  undefined1 uVar7;
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float *, 0x54)
#define local_50 GHIDRA_FVAR(float *, 0x50)
#define local_3c GHIDRA_FARR(float, [15], 0x3c)
  
  local_84 = DAT_016c6350;
  local_80 = DAT_016c6354;
  local_7c = DAT_016c6358;
  local_54 = local_3c;
  local_50 = local_3c;
  uVar4 = FUN_00e9c6d0(param_1,&local_84);
  pfVar1 = local_50;
  pfVar6 = local_50;
  if ((char)uVar4 != '\0') {
    if (local_50 < &stack0x00000000) {
      pfVar6 = local_50 + 3;
      if (local_50 != (float *)0x0) {
        *local_50 = local_84;
        local_50 = pfVar6;
        pfVar1[1] = local_80;
        pfVar1[2] = local_7c;
        pfVar6 = local_50;
      }
    }
    else {
      FUN_00ac4720(&local_54,local_50,&local_84);
      pfVar6 = local_50;
    }
  }
  local_50 = pfVar6;
  local_84 = DAT_016c6350;
  local_80 = DAT_016c6354;
  local_7c = DAT_016c6358;
  uVar4 = FUN_00e9c7f0(param_1);
  pfVar1 = local_50;
  if ((char)uVar4 != '\0') {
    if (local_50 < &stack0x00000000) {
      pfVar1 = local_50 + 3;
      if (local_50 != (float *)0x0) {
        *local_50 = local_84;
        local_50[1] = local_80;
        local_50[2] = local_7c;
      }
    }
    else {
      FUN_00ac4720(&local_54,local_50,&local_84);
      pfVar1 = local_50;
    }
  }
  local_50 = pfVar1;
  local_60 = DAT_016c6350;
  local_5c = DAT_016c6354;
  local_58 = DAT_016c6358;
  bVar2 = FUN_00e98ae0(param_1,&local_60);
  pfVar1 = local_50;
  if (bVar2) {
    if (local_50 < &stack0x00000000) {
      pfVar1 = local_50 + 3;
      if (local_50 != (float *)0x0) {
        *local_50 = local_60;
        local_50[1] = local_5c;
        local_50[2] = local_58;
      }
    }
    else {
      FUN_00ac4720(&local_54,local_50,&local_60);
      pfVar1 = local_50;
    }
  }
  local_50 = pfVar1;
  local_78 = DAT_016c6350;
  local_74 = DAT_016c6354;
  local_70 = DAT_016c6358;
  uVar5 = FUN_00e98c80(param_1,&local_78);
  pfVar1 = local_50;
  if ((char)uVar5 != '\0') {
    if (local_50 < &stack0x00000000) {
      pfVar1 = local_50 + 3;
      if (local_50 != (float *)0x0) {
        *local_50 = local_78;
        local_50[1] = local_74;
        local_50[2] = local_70;
      }
    }
    else {
      FUN_00ac4720(&local_54,local_50,&local_78);
      pfVar1 = local_50;
    }
  }
  local_50 = pfVar1;
  local_84 = DAT_016c6350;
  local_80 = DAT_016c6354;
  local_7c = DAT_016c6358;
  cVar3 = FUN_00e9c9a0(param_1,&local_84,param_3);
  pfVar1 = local_50;
  if (cVar3 != '\0') {
    if (local_50 < &stack0x00000000) {
      pfVar1 = local_50 + 3;
      if (local_50 != (float *)0x0) {
        *local_50 = local_84;
        local_50[1] = local_80;
        local_50[2] = local_7c;
      }
    }
    else {
      FUN_00ac4720(&local_54,local_50,&local_84);
      pfVar1 = local_50;
    }
  }
  local_50 = pfVar1;
  local_6c = DAT_016c6350;
  local_68 = DAT_016c6354;
  local_64 = DAT_016c6358;
  bVar2 = FUN_00e98bd0(param_1);
  pfVar1 = local_50;
  if (bVar2) {
    if (local_50 < &stack0x00000000) {
      pfVar1 = local_50 + 3;
      if (local_50 != (float *)0x0) {
        *local_50 = local_6c;
        local_50[1] = local_68;
        local_50[2] = local_64;
      }
    }
    else {
      FUN_00ac4720(&local_54,local_50,&local_6c);
      pfVar1 = local_50;
    }
  }
  local_50 = pfVar1;
  pfVar1 = local_54;
  uVar7 = 0;
  if (local_54 != local_50) {
    pfVar6 = (float *)FUN_00e99010(&local_84,&local_54,param_1);
    *param_2 = *pfVar6;
    param_2[1] = pfVar6[1];
    param_2[2] = pfVar6[2];
    if (((*param_2 != DAT_016c6350) || (param_2[1] != DAT_016c6354)) || (param_2[2] != DAT_016c6358)
       ) {
      uVar7 = 1;
    }
  }
  if ((pfVar1 != (float *)0x0) && (pfVar1 != local_3c)) {
    FUN_00f47380((int)pfVar1);
  }
  return uVar7;
}
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_3c

// FUN_00e9cf30 @ 0x00e9cf30 (SporeApp(V2).c:1686295) [ci_lift, dup_call_resolved, frame, vcall_this, vcall_unknown_this]
void FUN_00e9cf30_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0xd8);
  char cVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  float10 fVar10;
  ulonglong uVar11;
  int *piVar12;
  undefined *puVar13;
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define uStack_c4 GHIDRA_FVAR(uint, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define uStack_a4 GHIDRA_FVAR(ushort, 0xa4)
#define sStack_a2 GHIDRA_FVAR(short, 0xa2)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define auStack_90 GHIDRA_FARR(undefined4, [9], 0x90)
#define afStack_6c GHIDRA_FARR(float, [9], 0x6c)
#define auStack_48 GHIDRA_FARR(undefined1, [36], 0x48)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x714) == 0)) {
    piVar12 = (int *)&DAT_016c6858;
    iVar2 = FUN_01002bd0();
    pvVar3 = (void *)FUN_00a1ad60(iVar2);
    iVar2 = FUN_00ff3d40(pvVar3,piVar12);
    iVar4 = FUN_01021080();
    if ((iVar4 != 0) && (*(int **)((int)this + 0x98) != (int *)0x0)) {
      (**(code **)(**(int **)((int)this + 0x98) + 0xc))((void *)(*(int *)((int)this + 0x98)), 1);
      piVar12 = *(int **)((int)this + 0x98);
      if (piVar12 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x98) = 0;
        (**(code **)(*piVar12 + 4))((void *)(piVar12));
      }
    }
    puVar13 = &DAT_016c6858;
    iVar4 = FUN_01002bd0();
    pvVar3 = (void *)FUN_00a1ad60(iVar4);
    uVar5 = SP_cSPPlayerInventory_GetClassId(pvVar3,puVar13);
    if (((char)uVar5 != '\0') && (iVar4 = FUN_01021080(), iVar4 == 0)) {
      fVar10 = FUN_0104be20(iVar2);
      fStack_b0 = (float)fVar10;
      fVar10 = FUN_0104be30(iVar2);
      fStack_c8 = (float)fVar10;
      fVar10 = FUN_00ce6940(iVar2);
      fStack_a8 = (float)fVar10;
      fVar10 = FUN_0104bdc0(iVar2);
      fStack_ac = (float)fVar10;
      iVar2 = FUN_00ffbe50();
      iVar2 = FUN_00a1ad60(iVar2);
      fStack_c0 = *(float *)(iVar2 + 0x718);
      fStack_bc = *(float *)(iVar2 + 0x71c);
      fStack_b8 = *(float *)(iVar2 + 0x720);
      fStack_d4 = DAT_016c6350;
      fStack_d0 = DAT_016c6354;
      fStack_cc = DAT_016c6358;
      cVar1 = FUN_00e9cb50(&fStack_c0,&fStack_d4,fStack_c8);
      if (cVar1 != '\0') {
        iVar2 = (int)this + 0x58;
        cVar1 = FUN_00feba90(iVar2);
        if (cVar1 == '\0') {
          FUN_00bc3130(iVar2);
        }
        fStack_b4 = SQRT((fStack_b8 - fStack_cc) * (fStack_b8 - fStack_cc) +
                         (fStack_bc - fStack_d0) * (fStack_bc - fStack_d0) +
                         (fStack_c0 - fStack_d4) * (fStack_c0 - fStack_d4));
        if (fStack_b4 < fStack_c8) {
          if (fStack_b4 < fStack_b0) {
            fStack_b4 = fStack_b0;
          }
          fStack_b0 = (fStack_b4 - fStack_b0) / (fStack_c8 - fStack_b0);
          fStack_b4 = 1.0 - fStack_b0;
          piVar12 = (int *)SP_MessageServer();
          (**(code **)(*piVar12 + 0x14))((void *)(piVar12), 0x5cbe8ff,&fStack_b4,0);
          uVar11 = FUN_00bc3190(iVar2);
          uVar8 = (uint)(uVar11 >> 0x20);
          uStack_c4 = uVar8 & 0x80000000;
          fStack_c8 = 0.0;
          if (((float10)fStack_ac - (float10)fStack_a8) * (float10)fStack_b0 + (float10)fStack_a8 <
              -(float10)(longlong)(((ulonglong)uVar8 & 0x80000000) << 0x20) +
              (float10)(uVar11 & 0x7fffffffffffffff)) {
            FUN_00bc3130(iVar2);
            piVar12 = (int *)((int)this + 0x98);
            if (*(int **)((int)this + 0x98) != (int *)0x0) {
              (**(code **)(**(int **)((int)this + 0x98) + 0xc))((void *)(*(int *)((int)this + 0x98)), 1);
              piVar6 = (int *)*piVar12;
              if (piVar6 != (int *)0x0) {
                *piVar12 = 0;
                (**(code **)(*piVar6 + 4))((void *)(piVar6));
              }
            }
            piVar6 = (int *)FUN_0067ddd0();
            iVar2 = *piVar6;
            piVar6 = FUN_00a16f40(piVar12);
            (**(code **)(iVar2 + 0x2c))(0x687d824e,0,piVar6);
            if ((int *)*piVar12 != (int *)0x0) {
              (**(code **)(*(int *)*piVar12 + 8))((void *)(*piVar12), 0);
            }
          }
        }
        if (*(int *)((int)this + 0x98) != 0) {
          FUN_00434040(&uStack_a4);
          fStack_d4 = fStack_d4 - fStack_c0;
          fStack_d0 = fStack_d0 - fStack_bc;
          fStack_cc = fStack_cc - fStack_b8;
          uStack_a4 = uStack_a4 | 4;
          fStack_a0 = fStack_c0;
          fStack_9c = fStack_bc;
          fStack_98 = fStack_b8;
          sStack_a2 = sStack_a2 + 1;
          FUN_0069b440(afStack_6c,&fStack_d4,&fStack_c0);
          fStack_d4 = 1.0;
          fStack_d0 = 0.0;
          fStack_cc = 0.0;
          FUN_00576b00(auStack_48,&fStack_d4);
          puVar7 = _Unchecked_idl0_T_dup2(auStack_24,(int)auStack_48,afStack_6c);
          puVar9 = auStack_90;
          for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar9 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar9 = puVar9 + 1;
          }
          uStack_a4 = uStack_a4 | 2;
          sStack_a2 = sStack_a2 + 1;
          (**(code **)(**(int **)((int)this + 0x98) + 0x14))((void *)(*(int *)((int)this + 0x98)), &uStack_a4);
        }
      }
    }
  }
  return;
}
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef uStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef uStack_a4
#undef sStack_a2
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef auStack_90
#undef afStack_6c
#undef auStack_48
#undef auStack_24
