/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00cce940 @ 0x00cce940 (SporeApp(V2).c:1415074) [vcall_this]
#undef _DAT_0169b1c4
#define _DAT_0169b1c4 (*(undefined4 *)GIMG(0x169b1c4))
void FUN_00cce940(int param_1)
{
  int *piVar1;
  
  if (*(void **)(param_1 + 0x5c) != (void *)0x0) {
    FUN_00d12fc0(*(void **)(param_1 + 0x5c));
    piVar1 = *(int **)(param_1 + 0x5c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x5c) = 0;
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x48),*(int *)(param_1 + 0x4c),
                 *(uint *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54));
  }
  _DAT_0169b1c4 = 0;
  piVar1 = (int *)GetServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x706bf688,0,0);
  return;
}
#undef _DAT_0169b1c4

// FUN_00cce9b0 @ 0x00cce9b0 (SporeApp(V2).c:1415101) [vcall_this]
undefined4 FUN_00cce9b0(int *param_1, undefined4 param_2, int *param_3, undefined4 *param_4)
{
  int *piVar1;
  void *this;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  piVar1 = (int *)param_1[1];
  if (piVar2 != piVar1) {
    do {
      if ((int *)*piVar2 == (int *)0x0) {
        this = (void *)0x0;
      }
      else {
        this = (void *)(**(code **)(*(int *)*piVar2 + 0xb8))((void *)(*piVar2), 0x4f176642);
      }
      FUN_00c275b0(this,param_2,param_3,param_4);
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar1);
    return 0;
  }
  return 1;
}

// FUN_00ccfc20 @ 0x00ccfc20 (SporeApp(V2).c:1415938) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00ccfc20_ghidra(void)
{
  GHIDRA_FRAME(0x58);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *unaff_ESI;
  undefined4 unaff_retaddr;
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_40 GHIDRA_FARR(int, [16], 0x40)
  
  local_58 = local_40;
  local_54 = local_58;
  piVar3 = (int *)FUN_00b30d70();
  (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), &local_58);
  piVar2 = local_58;
  piVar4 = local_58;
  for (piVar3 = unaff_ESI; piVar1 = unaff_ESI, local_58 = piVar4, piVar3 != piVar2;
      piVar3 = piVar3 + 1) {
    if (((int *)*piVar3 != (int *)0x0) &&
       (piVar4 = (int *)(**(code **)(*(int *)*piVar3 + 0xb8))((void *)(*piVar3), 0x4f176642), piVar4 != (int *)0x0)) {
      (**(code **)(*piVar4 + 0xf0))((void *)(piVar4), unaff_retaddr);
    }
    piVar4 = local_58;
  }
  for (; piVar1 < piVar4; piVar1 = piVar1 + 1) {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0xc0))((void *)(*piVar1));
    }
  }
  if ((unaff_ESI != (int *)0x0) && (unaff_ESI[-1] != 0)) {
    FUN_00f47380((int)unaff_ESI);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_58
#undef local_54
#undef local_40

// FUN_00cd02d0 @ 0x00cd02d0 (SporeApp(V2).c:1416295) [ci_lift, code_label, frame, regvars, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00cd02d0_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00cd04df();
  short sVar1;
  bool bVar2;
  ushort uVar3;
  ushort uVar4;
  int *piVar5;
  undefined4 uVar6;
  void *this;
  int iVar7;
  undefined2 extraout_var;
  int iVar8;
  float *pfVar9;
  undefined2 extraout_var_00;
  uint uVar10;
  int *piVar11;
  undefined2 extraout_var_01;
  int *piVar12;
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar5 = (int *)EA_Audio_GetSystemAT();
  if (piVar5 == (int *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
  }
  piVar5 = (int *)EA_Audio_GetSystemAT();
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x38))((void *)(piVar5), 0x3475365);
    (**(code **)(*piVar5 + 0x40))((void *)(piVar5), 0x3475381,0xc45c1574);
    (**(code **)(*piVar5 + 0x40))((void *)(piVar5), 0x3475385,uVar6);
    (**(code **)(*piVar5 + 0x58))((void *)(piVar5));
  }
  this = (void *)FUN_00b3d350();
  iVar7 = FUN_00b82fc0(this,param_1);
  uVar3 = FUN_00b88590(this,param_1);
  iVar8 = FUN_00b3d300();
  iVar8 = FUN_00bfc5f0(iVar8);
  pfVar9 = (float *)(**(code **)(*(int *)(iVar8 + 0x120) + 0x2c))((void *)(iVar8 + 0x120));
  uVar4 = FUN_00b88590(this,pfVar9);
  piStack_18 = (int *)CONCAT22(extraout_var_00,uVar4);
  if (iVar7 == 0) {
    uVar10 = FUN_00ccefb0((int *)0x0,param_1);
    if (uVar10 != 7) {
      piStack_14 = (int *)0x0;
      uStack_10 = 0;
      uStack_c = 0;
      piVar5 = (int *)FUN_00b30d70();
      (**(code **)(*piVar5 + 0x5c))((void *)(piVar5), &piStack_14);
      bVar2 = true;
      piVar5 = piStack_18;
      if (piStack_18 != piStack_14) {
        do {
          if ((int *)*piVar5 == (int *)0x0) {
            piVar11 = (int *)0x0;
          }
          else {
            piVar11 = (int *)(**(code **)(*(int *)*piVar5 + 0xb8))((void *)(*piVar5), 0x4f176642);
          }
          pfVar9 = (float *)(**(code **)(piVar11[0x30] + 0x2c))((void *)(piVar11 + 0x30));
          uVar4 = FUN_00b88590(this,pfVar9);
          if (((iStack_20 == CONCAT22(extraout_var_01,uVar4)) ||
              (*(char *)(CONCAT22(extraout_var_01,uVar4) + *(int *)((int)this + 100)) == '\0')) ||
             (iStack_20 == CONCAT22(extraout_var,uVar3))) {
            if (bVar2) {
              bVar2 = false;
              piVar12 = (int *)FUN_00b3d240();
              (**(code **)(*piVar12 + 0x6c))((void *)(piVar12), 0x1d110a0,param_1);
            }
            piVar12 = (int *)FUN_00bca2c0(piVar11[0x2d3]);
            if (((piVar12 == (int *)0x0) || (*piVar12 != 4)) ||
               (*(short *)((int)piVar12 + 0x4b) != 0x31)) {
LAB_00cd04df: ;
              piVar12 = FUN_00c275b0(piVar11,4,(int *)0x0,(undefined4 *)0x0);
              FUN_006a3570((void *)((int)piVar12 + 0x39),param_1);
            }
            else {
              sVar1 = *(short *)((int)piVar12 + 0x4b);
              if ((sVar1 == 0x31) || (sVar1 == 0x10)) {
                if ((*(byte *)((int)piVar12 + 0x49) & 0x30) == 0) {
                  pfVar9 = (float *)(-(uint)(sVar1 != 0) & (int)piVar12 + 0x39U);
                }
                else {
                  pfVar9 = *(float **)((int)piVar12 + 0x39U);
                }
              }
              else {
                pfVar9 = (float *)FUN_006bb5e0();
              }
              if (1.0 < (pfVar9[2] - param_1[2]) * (pfVar9[2] - param_1[2]) +
                        (pfVar9[1] - param_1[1]) * (pfVar9[1] - param_1[1]) +
                        (*pfVar9 - *param_1) * (*pfVar9 - *param_1)) goto LAB_00cd04df;
            }
            (**(code **)(*piVar11 + 0xf0))((void *)(piVar11), 4);
          }
          else {
            piVar11 = (int *)FUN_00b3d240();
            (**(code **)(*piVar11 + 0x6c))((void *)(piVar11), 0xb062b167,param_1);
          }
          piVar5 = piVar5 + 1;
        } while (piVar5 != piStack_14);
      }
      return (undefined4)FUN_00ad92d0((int *)&piStack_18);
    }
  }
  piVar5 = (int *)FUN_00b3d240();
  (**(code **)(*piVar5 + 0x6c))((void *)(piVar5), 0xb062b167,param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_20
#undef piStack_18
#undef piStack_14
#undef uStack_10
#undef uStack_c

// FUN_00cd0aa0 @ 0x00cd0aa0 (SporeApp(V2).c:1416669) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0169b41c
#define DAT_0169b41c (*(int * *)GIMG(0x169b41c))
void FUN_00cd0aa0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xa8);
  undefined4 stack0xffffff54;
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined *puVar5;
  int *piVar6;
  int **ppiVar7;
  undefined4 *puVar8;
  float *pfVar9;
  undefined4 uVar10;
  float fVar11;
  void *pvVar12;
  int iVar13;
  float10 fVar14;
  uint *puVar15;
  uint uVar16;
  int *piVar17;
#define uStack_a8 GHIDRA_FVAR(int *, 0xa8)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define piStack_a0 GHIDRA_FVAR(int *, 0xa0)
#define piStack_9c GHIDRA_FVAR(int *, 0x9c)
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define iStack_88 GHIDRA_FVAR(int, 0x88)
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define auStack_6c GHIDRA_FARR(undefined1, [16], 0x6c)
#define bStack_5c GHIDRA_FVAR(byte, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define aiStack_40 GHIDRA_FARR(int, [16], 0x40)
  
  local_a4 = (int *)FUN_00ccefb0(param_1,(float *)0x0);
  if (local_a4 == (int *)0x0) {
    return;
  }
  iVar2 = FUN_00b3d300();
  FUN_00bfc5f0(iVar2);
  if (param_1 == (int *)0x0) {
    piVar3 = (int *)0x0;
    piVar4 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x17f243b);
    piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
  }
  switch((int)(local_a4)) {
  case 0x1: ;
    piVar3 = (int *)FUN_00b3d240();
    (**(code **)(*piVar3 + 0x38))((void *)(piVar3), &piStack_98,0,DAT_0169b1c8,DAT_0169b1cc,DAT_0169b1d0);
    pfVar9 = (float *)&stack0xffffff54;
    ppiVar7 = &piStack_98;
    pvVar12 = (void *)FUN_00b3d350();
    FUN_00b81630(pvVar12,(float *)ppiVar7,pfVar9);
    FUN_00cd02d0((float *)&piStack_98);
    return;
  default: ;
    return;
  case 0x9: ;
    FUN_00cd07c0((int *)0x18,param_1);
    return;
  case 0xa: ;
    FUN_00cd07c0((int *)&DAT_00000007,param_1);
    return;
  case 0xb: ;
    FUN_00cd07c0((int *)&DAT_0000000a,param_1);
    uVar16 = 0x55e9383;
    goto LAB_00cd0bd2;
  case 0xc: ;
    piVar4 = FUN_00ac80d0(piVar3,0x1e4daae);
    piVar3 = FUN_00ac80d0(piVar3,0x18c8f0c);
    if (piVar4 == (int *)0x0) {
      piVar3 = (int *)FUN_00c9d9e0((int)piVar3);
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4));
    }
    pvVar12 = (void *)FUN_00cd3440();
    FUN_00cd3bf0(pvVar12,piVar3);
    FUN_00cd07c0((int *)&DAT_0000000f,param_1);
    return;
  case 0xe: ;
    fVar14 = FUN_004e1c70(DAT_0158128c,0xfd444753,10.0);
    local_a4 = (int *)ghidra_f2p((float)fVar14);
    piStack_a0 = (int *)(int)fVar14;
    iVar2 = FUN_00b3d300();
    piVar17 = (int *)FUN_00bfc5f0(iVar2);
    iVar2 = (**(code **)(*piVar17 + 0xa4))((void *)(piVar17));
    if (iVar2 < (int)fVar14) {
      piStack_58 = aiStack_40;
      uStack_a8 = (int *)((uint)uStack_a8 & 0xffffff);
      piStack_54 = piStack_58;
      piVar17 = (int *)FUN_00b30d70();
      (**(code **)(*piVar17 + 0x5c))((void *)(piVar17), &piStack_58);
      piStack_9c = piStack_54;
      piVar17 = piStack_58;
      if (piStack_58 != piStack_54) {
        do {
          iVar2 = FUN_00c9f000(piVar17);
          if (iVar2 != 0) {
            local_a4 = (int *)(iVar2 + 0x34);
            iVar2 = FUN_00cee330((int)local_a4);
            if ((iVar2 != 0) && (iVar2 = FUN_00cee330((int)local_a4), *(int *)(iVar2 + 300) == 5)) {
              uStack_a8 = (int *)CONCAT13(1,(undefined3)uStack_a8);
              goto LAB_00cd0d39;
            }
          }
          piVar17 = piVar17 + 1;
        } while (piVar17 != piStack_9c);
      }
      iVar2 = -0x5f9906b7;
      *(int **)(DAT_0169b41c + 0xc) = piStack_a0;
      pvVar12 = (void *)FUN_0067cac0();
      FUN_0067c830(pvVar12,iVar2);
LAB_00cd0d39: ;
      FUN_00ad92d0((int *)&piStack_58);
      if (GHIDRA_PART(uchar, uStack_a8, 3) == '\0') {
        return;
      }
    }
    piVar17 = (int *)0x0;
    puVar8 = (undefined4 *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
    piStack_98 = (int *)*puVar8;
    uStack_94 = puVar8[1];
    uStack_90 = puVar8[2];
    puVar5 = (undefined *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    piVar6 = piVar17;
    if ((int)puVar5 < 0x1e4daaf) {
      if (puVar5 == (undefined *)0x1e4daae) {
        piVar3 = FUN_00ac80d0(piVar3,0x1e4daae);
        piVar17 = (int *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
        piVar6 = piVar17;
      }
      else if (puVar5 == &DAT_018c431c) {
        piVar3 = FUN_00ac80d0(piVar3,0x18c431c);
        piVar17 = (int *)FUN_00ac7880((int *)piVar3[0x4a]);
        puVar8 = (undefined4 *)(**(code **)(*(int *)(piVar17[0x98] + 0x34) + 0x2c))((void *)(piVar17[0x98] + 0x34));
        piStack_98 = (int *)*puVar8;
        uStack_94 = puVar8[1];
        uStack_90 = puVar8[2];
        piVar6 = piVar17;
      }
      else if (puVar5 == (undefined *)0x18eb4b7) {
        piVar3 = FUN_00ac80d0(piVar3,0x18eb4b7);
        piVar17 = (int *)FUN_00c22f50((int)piVar3);
        piVar6 = piVar17;
      }
    }
    else if (puVar5 == (undefined *)0x629bafe) {
      piVar3 = FUN_00ac80d0(piVar3,0x629bafe);
      piVar17 = (int *)piVar3[0x43];
      piVar6 = piVar17;
    }
    goto LAB_00cd0e36;
  case 0xf: ;
    iVar2 = 0x30d20036;
    pvVar12 = (void *)FUN_0067cac0();
    FUN_0067c830(pvVar12,iVar2);
    return;
  case 0x10: ;
    fVar14 = FUN_004e1c70(DAT_0158128c,0xfd444753,10.0);
    piStack_a0 = (int *)ghidra_f2p((float)fVar14);
    iVar2 = FUN_00b3d300();
    piVar17 = (int *)FUN_00bfc5f0(iVar2);
    iVar2 = (**(code **)(*piVar17 + 0xa4))((void *)(piVar17));
    if (iVar2 < (int)fVar14) {
      iVar2 = -0x5f9906b7;
      *(int *)(DAT_0169b41c + 0xc) = (int)fVar14;
      pvVar12 = (void *)FUN_0067cac0();
      FUN_0067c830(pvVar12,iVar2);
      return;
    }
    puVar8 = (undefined4 *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
    piStack_98 = (int *)*puVar8;
    uStack_94 = puVar8[1];
    uStack_90 = puVar8[2];
    piVar17 = (int *)FUN_00c0c380(piVar3);
    if (piVar17 == (int *)0x0) {
      return;
    }
    piVar6 = (int *)FUN_00c22f50((int)piVar17);
LAB_00cd0e36: ;
    pvVar12 = (void *)FUN_00cd3440();
    FUN_00cd3bf0(pvVar12,piVar6);
    FUN_00cd07c0((int *)0x9,piVar17);
    (**(code **)(*piVar4 + 0x34))((void *)(piVar4), 1);
    piVar4 = (int *)0x0;
    piVar3 = (int *)0x4ae30884;
    ppiVar7 = &piStack_98;
    goto LAB_00cd0e69;
  case 0x11: ;
  case 0x12: ;
  case 0x13: ;
  case 0x14: ;
  case 0x15: ;
  case 0x16: ;
  case 0x17: ;
  case 0x18: ;
  case 0x19: ;
  case 0x1a: ;
    piVar3 = FUN_00ac80d0(piVar3,0x18c8f0c);
    FUN_00cd0830(piVar3);
    return;
  case 0x1b: ;
    piVar3 = (int *)0xe;
    break;
  case 0x1c: ;
  case 0x1d: ;
    piVar3 = (int *)0x1b;
    break;
  case 0x1e: ;
  case 0x1f: ;
  case 0x20: ;
    piVar3 = (int *)0x0;
    break;
  case 0x21: ;
    piVar17 = FUN_00ac80d0(piVar3,0x629bafe);
    piVar3 = FUN_00ac80d0(piVar3,0x18c431c);
    if (piVar3 == (int *)0x0) {
      puVar8 = (undefined4 *)piVar17[0x43];
    }
    else {
      puVar8 = (undefined4 *)FUN_00ac7880((int *)piVar3[0x4a]);
      piVar17 = (int *)puVar8[0x98];
    }
    FUN_00cd07c0((int *)&DAT_00000008,puVar8);
    fVar14 = (float10)(**(code **)(*piVar4 + 0x34))((void *)(piVar4), 1);
    iVar2 = piVar17[0xd];
    goto LAB_00cd0f91;
  case 0x22: ;
    pfVar9 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
    ppiVar7 = &piStack_98;
    pvVar12 = (void *)FUN_00b3d350();
    FUN_00b81630(pvVar12,(float *)ppiVar7,pfVar9);
    FUN_00b19970(auStack_6c,&piStack_98);
    FUN_00cd07c0((int *)&DAT_00000001,(undefined4 *)0x0);
    if ((bStack_5c & 4) != 0) {
      FUN_0093db80(auStack_6c,'\0');
    }
    FUN_00ccece0(ghidra_p2f((void *)(&piStack_98)),(int *)0xbadb68ea,(int *)0x0);
    uVar16 = 0x55e9382;
    goto LAB_00cd0bd2;
  case 0x23: ;
    piVar3 = (int *)0xd;
    break;
  case 0x24: ;
    piVar3 = FUN_00ac80d0(piVar3,0x2c9cc91);
    goto LAB_00cd1091;
  case 0x25: ;
    piVar3 = (int *)FUN_00c22df0(param_1);
LAB_00cd1091: ;
    FUN_00cd07c0((int *)0x2,piVar3);
    uVar16 = 0x55e9384;
LAB_00cd0bd2: ;
    iVar2 = FUN_00b3d300();
    pvVar12 = (void *)FUN_00f67d90(iVar2);
    FUN_00c77bf0(pvVar12,uVar16);
    return;
  case 0x27: ;
    FUN_00cd07c0((int *)0x1a,param_1);
    return;
  case 0x28: ;
    piStack_98 = (int *)0x0;
    uStack_94 = 0;
    uStack_90 = 0;
    piVar17 = (int *)FUN_00b30d70();
    (**(code **)(*piVar17 + 0x5c))((void *)(piVar17), &piStack_98);
    iStack_88 = 0;
    iStack_84 = 0;
    uStack_80 = 0;
    FUN_00d01790(&iStack_88,(int)piStack_98 - (int)piStack_9c >> 2);
    piStack_a0 = piStack_9c;
    local_a4 = piStack_98;
    if (piStack_9c != piStack_98) {
      do {
        piVar17 = (int *)FUN_00c9f000(piStack_a0);
        if (((piVar17 != (int *)0x0) && (piVar17 != piVar3)) &&
           (iVar2 = FUN_00c22dc0((int)piVar17), iVar2 == 9)) {
          FUN_00ad72e0(&uStack_a8,piVar17 + 0x30);
          FUN_00afc470(&iStack_88,&uStack_a8);
          if (uStack_a8 != (int *)0x0) {
            (**(code **)(*uStack_a8 + 0xc0))((void *)(uStack_a8));
          }
        }
        piStack_a0 = piStack_a0 + 1;
      } while (piStack_a0 != local_a4);
    }
    if (iStack_88 != iStack_84) {
      iVar2 = FUN_00cce9b0(&iStack_88,5,param_1,(undefined4 *)0x0);
      if (iVar2 == 0) {
        FUN_00ccfc20();
        uVar10 = FUN_00435e90();
        FUN_00435ed0(0xcc04a90,uVar10);
      }
      cVar1 = *(char *)((int)piVar4 + 0x77);
      fVar14 = (float10)(**(code **)(*piVar4 + 0x34))((void *)(piVar4), 1);
      piVar3 = (int *)((-(uint)(cVar1 != '\0') & 0xd6b51d29) + 0x742deb5b);
      piVar17 = (int *)0x0;
      fVar11 = (float)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4), piVar3,0,(float)fVar14);
      FUN_00ccece0(fVar11,piVar3,piVar17);
    }
    FUN_00ad92d0(&iStack_88);
    FUN_00ad92d0((int *)&piStack_9c);
    return;
  case 0x29: ;
    piVar3 = FUN_00ac80d0(piVar3,0x18eb45e);
    iVar2 = FUN_00c04590((int)piVar3);
    if (*(int *)(iVar2 + 0x15c) == 7) {
      return;
    }
    piVar17 = (int *)0x0;
    puVar15 = (uint *)(piVar3 + 0x2ca);
    piVar4 = (int *)0x0;
    pvVar12 = (void *)FUN_00b3d4c0();
    iVar2 = FUN_00ba3f90(pvVar12,puVar15,piVar4,piVar17);
    if (iVar2 != 6) {
      piVar4 = (int *)0x84f037b0;
      pvVar12 = (void *)FUN_00cd3440();
      FUN_00b706a0(pvVar12,piVar4);
      iVar13 = 5;
      iVar2 = FUN_00c0c1a0((int)piVar3);
      if (iVar2 != 0) {
        iVar13 = FUN_004e1c30(*(int **)(iVar2 + 0x43c),0xeb69140e,5);
      }
      iVar2 = FUN_00b3d300();
      piVar4 = (int *)FUN_00bfc5f0(iVar2);
      iVar2 = (**(code **)(*piVar4 + 0xa4))((void *)(piVar4));
      if (iVar2 < iVar13) {
        iVar2 = 0x6f902625;
        *(int *)(DAT_0169b41c + 0xc) = iVar13;
        pvVar12 = (void *)FUN_0067cac0();
        FUN_0067c830(pvVar12,iVar2);
        return;
      }
      FUN_00cd07c0((int *)0x14,piVar3);
      return;
    }
    iVar2 = FUN_00b3d300();
    piVar4 = (int *)FUN_00bfc5f0(iVar2);
    cVar1 = FUN_00db5e80(piVar3,piVar4);
    if (cVar1 != '\0') {
      FUN_00cd07c0((int *)0x19,piVar3);
      return;
    }
    return;
  case 0x2a: ;
    iVar2 = 0x3b052a35;
    pvVar12 = (void *)FUN_0067cac0();
    FUN_0067c830(pvVar12,iVar2);
  case 0x7: ;
    FUN_00ccfc20();
    return;
  case 0x2b: ;
    iVar2 = -0xf025a3f;
    pvVar12 = (void *)FUN_0067cac0();
    FUN_0067c830(pvVar12,iVar2);
    return;
  case 0x2c: ;
    iVar2 = 0x6b01d763;
    pvVar12 = (void *)FUN_0067cac0();
    FUN_0067c830(pvVar12,iVar2);
    return;
  case 0x30: ;
    piVar3 = FUN_00ac80d0(piVar3,0x18ebadc);
    pvVar12 = (void *)FUN_01021260();
    cVar1 = FUN_00c74400(pvVar12,(uint *)(piVar3 + 0x1e0));
    if (cVar1 != '\0') {
      return;
    }
    FUN_00c74470(pvVar12,(uint *)(piVar3 + 0x1e0));
    return;
  }
  FUN_00cd07c0(piVar3,param_1);
  fVar14 = (float10)(**(code **)(*piVar4 + 0x34))((void *)(piVar4), 1);
  iVar2 = *piVar4;
LAB_00cd0f91: ;
  piVar4 = (int *)0x0;
  piVar3 = (int *)0x4ae30884;
  ppiVar7 = (int **)(**(code **)(iVar2 + 0x2c))(0x4ae30884,0,(float)fVar14);
LAB_00cd0e69: ;
  FUN_00ccece0(ghidra_p2f((void *)(ppiVar7)),piVar3,piVar4);
  return;
}
#undef uStack_a8
#undef local_a4
#undef piStack_a0
#undef piStack_9c
#undef piStack_98
#undef uStack_94
#undef uStack_90
#undef iStack_88
#undef iStack_84
#undef uStack_80
#undef auStack_6c
#undef bStack_5c
#undef piStack_58
#undef piStack_54
#undef aiStack_40
#undef DAT_0169b41c
#define DAT_0169b41c (*(int *)GIMG(0x169b41c))

// FUN_00cd1470 @ 0x00cd1470
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'undefined4 *' {aka 'unsigned int *'} @@ if ((sVar1 == 0xd) || (fVar7 = DAT_015d9c6c, sVar1 == 0x10)) { */
void FUN_00cd1470_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00cd1470_ghidra");
}
#if 0
  short sVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  float fVar7;
  char *pcStack_48;
  undefined4 uStack_44;
  char *pcStack_40;
  undefined4 uStack_3c;
  char *pcStack_38;
  int iStack_34;
  char *pcStack_30;
  undefined4 uStack_2c;
  int iVar8;
  
  uStack_2c = 0xcd147e;
  FUN_00cce610();
  uStack_2c = 0xcd1483;
  piVar4 = (int *)FUN_00b30d70();
  uStack_2c = 0;
  pcStack_30 = (char *)0xcd1492;
  (**(code **)(*piVar4 + 0xb8))();
  if (param_1 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = param_1 + 0x3c;
  }
  pcStack_30 = (char *)0xcd14aa;
  piVar4 = (int *)SP_MessageServer();
  *(int **)(param_1 + 0x44) = piVar4;
  *(int *)(param_1 + 0x48) = iVar8;
  *(undefined4 **)(param_1 + 0x4c) = &DAT_01476c20;
  *(undefined4 *)(param_1 + 0x50) = 0x28;
  *(undefined4 *)(param_1 + 0x54) = 0;
  if ((piVar4 != (int *)0x0) && (iVar8 != 0)) {
    uVar6 = 0;
    do {
      pcStack_30 = *(char **)((int)&DAT_01476c20 + uVar6);
      pcStack_38 = (char *)0xcd14e5;
      iStack_34 = iVar8;
      (**(code **)(*piVar4 + 0x24))();
      uVar6 = uVar6 + 4;
    } while (uVar6 < 0xa0);
  }
  pcStack_30 = (char *)0xcd14f5;
  piVar4 = (int *)FUN_00b3d250();
  pcStack_30 = "TribeBanContent";
  iStack_34 = 0x4518420;
  pcStack_38 = (char *)0xcd150a;
  (**(code **)(*piVar4 + 0x40))();
  pcStack_38 = "BanContentToolToggled";
  uStack_3c = 0x4518420;
  pcStack_40 = (char *)0xcd151d;
  (**(code **)(*piVar4 + 0x40))();
  pcStack_40 = "TribeInspectAsset";
  uStack_44 = 0x6203086;
  pcStack_48 = (char *)0xcd1530;
  (**(code **)(*piVar4 + 0x40))();
  pcStack_48 = "InspectAssetToolToggled";
  (**(code **)(*piVar4 + 0x40))(0x6203086);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x2fc,"Simulator/cCommunityEditor",0);
  if (puVar5 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00d0d200(puVar5);
  }
  piVar2 = *(int **)(param_1 + 0x5c);
  if (piVar4 != piVar2) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))();
    }
    *(int **)(param_1 + 0x5c) = piVar4;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))();
    }
  }
  if (*(void **)(param_1 + 0x5c) != (void *)0x0) {
    FUN_00d0a760(*(void **)(param_1 + 0x5c),&DAT_0169b214,0x19e50d45,0,'\0');
  }
  FUN_00b1b830(*(undefined4 **)(param_1 + 0x6c));
  iVar8 = param_1 + 100;
  *(int *)iVar8 = iVar8;
  *(int *)(param_1 + 0x68) = iVar8;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  FUN_00e4b990(*(undefined4 **)(param_1 + 0x88));
  iVar8 = param_1 + 0x80;
  *(int *)iVar8 = iVar8;
  *(int *)(param_1 + 0x84) = iVar8;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined1 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  FUN_00b198d0(&pcStack_38,param_1 + 0x60);
  FUN_00b1b410(&pcStack_38,(LPCWSTR)"UIMachineTribeEditor");
  FUN_00b19b60((int)&pcStack_38);
  _DAT_0169b1c4 = 0;
  piVar4 = (int *)GetServer();
  (**(code **)(*piVar4 + 0x14))(0x706bf688,0,0);
  if ((DAT_0158128c == (int *)0x0) ||
     (cVar3 = (**(code **)(*DAT_0158128c + 0x24))(0xa32a6182,&pcStack_48), cVar3 == '\0')) {
    fVar7 = 15.0;
  }
  else {
    sVar1 = *(short *)(pcStack_48 + 0x12);
    if ((sVar1 == 0xd) || (fVar7 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((pcStack_48[0x10] & 0x30U) == 0) {
        fVar7 = *(float *)(-(uint)(sVar1 != 0) & (uint)pcStack_48);
      }
      else {
        fVar7 = **(float **)pcStack_48;
      }
    }
  }
  *(float *)(param_1 + 0x58) = fVar7 * fVar7;
  FUN_0083c750(&uStack_44);
  return;
#endif

// FUN_00cd1bc0 @ 0x00cd1bc0 (SporeApp(V2).c:1417456)
undefined4 * FUN_00cd1bc0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00cd18a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00db5e80 @ 0x00db5e80 (SporeApp(V2).c:1545057) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_0169b41c
#define DAT_0169b41c (*(undefined * *)GIMG(0x169b41c))
char FUN_00db5e80_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  int *this;
  int *this_00;
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  void *pvVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int **ppiVar12;
  undefined4 uVar13;
#define local_15 GHIDRA_FVAR(char, 0x15)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this_00 = param_2;
  local_14 = 0xab6fe2a9;
  local_15 = '\0';
  piVar2 = (int *)FUN_00c8fee0((int)param_2);
  this = param_1;
  if (piVar2 == (int *)0x0) {
    FUN_00c8fef0(this_00);
    piVar2 = (int *)FUN_00c8fee0((int)this_00);
    if (piVar2 == (int *)0x0) goto LAB_00db60c2;
  }
  piVar3 = (int *)FUN_00c04590((int)this);
  if (piVar3 != piVar2) {
    piVar3 = (int *)piVar2[0x10];
    param_2 = (int *)0x0;
    local_15 = '\x01';
    if (piVar3 != (int *)piVar2[0x11]) {
      do {
        if ((*(char *)(*piVar3 + 0xb5e) == '\0') &&
           (param_2 = (int *)((int)param_2 + 1), *(int *)(*piVar3 + 0xb20) == this[0x2c8])) {
          local_15 = '\0';
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != (int *)piVar2[0x11]);
      if (local_15 == '\0') {
        local_14 = 0xbea77fd3;
        goto LAB_00db60c2;
      }
    }
    if (DAT_01581270 <= param_2) {
      local_14 = 0xab6fe2a9;
      goto LAB_00db60c2;
    }
    local_14 = 0x4f7d2332;
    FUN_00c0d3a0((int)this);
    ppiVar12 = &param_1;
    iVar4 = FUN_00c04590((int)this);
    FUN_00acca00((int *)(iVar4 + 0x40),(int *)ppiVar12);
    FUN_00c045a0(this,piVar2);
    local_10 = this;
    if (this != (int *)0x0) {
      (**(code **)*this)((void *)(this));
    }
    piVar3 = (int *)piVar2[0x11];
    if (piVar3 < (int *)piVar2[0x12]) {
      piVar2[0x11] = (int)(piVar3 + 1);
      piVar2 = this;
      if (piVar3 == (int *)0x0) goto LAB_00db5fc0;
      *piVar3 = (int)this;
      if (this != (int *)0x0) {
        (**(code **)*this)((void *)(this));
        goto LAB_00db5fc0;
      }
    }
    else {
      FUN_00aea5d0(piVar2 + 0x10,piVar3,(int *)&local_10);
      piVar2 = local_10;
  LAB_00db5fc0: ;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_00c042e0(this);
    uVar9 = FUN_00b6f0c0();
    (**(code **)(*this + 0xe4))((void *)(this), uVar9);
    FUN_00c0d950(this,1);
    iVar4 = *this;
    uVar9 = (**(code **)(*this_00 + 0x4c))((void *)(this_00));
    (**(code **)(iVar4 + 0x48))(uVar9);
    uVar10 = 0x84f037b0;
    pvVar8 = (void *)FUN_00cd40b0();
    FUN_00cd6980(pvVar8,uVar10);
    cVar1 = (**(code **)(this_00[0x48] + 0x58))((void *)(this_00 + 0x48));
    if (cVar1 != '\0') {
      uVar10 = 0x9073fca4;
      pvVar8 = (void *)FUN_00675250();
      uVar10 = FUN_006766e0(pvVar8,uVar10);
      if (uVar10 <= (int)param_2 + 1U) {
        uVar10 = 0x9073fca4;
        pvVar8 = (void *)FUN_00675250();
        FUN_00676710(pvVar8,uVar10);
      }
      iVar4 = this_00[0x8d];
      uVar13 = 0;
      uVar9 = 0;
      puVar7 = &uStack_c;
      uStack_c = 0;
      uStack_8 = 0;
      uStack_4 = 0;
      puVar5 = (uint *)FUN_00c0bc00((int)this);
      iVar6 = FUN_00c8e820(this_00,0);
      FUN_00e398e0(0x7a7d8111,(uint *)(iVar6 + 0x504),puVar5,puVar7,iVar4,uVar9,uVar13);
      iVar4 = FUN_00c0bbd0((int)this);
      puVar7 = (undefined4 *)(iVar4 + 0x504);
      puVar11 = (undefined4 *)0x3110f7cf;
      pvVar8 = (void *)FUN_0067cb30();
      FUN_0060d860(pvVar8,puVar11,puVar7);
    }
  }
LAB_00db60c2: ;
  cVar1 = (**(code **)(this_00[0x48] + 0x58))((void *)(this_00 + 0x48));
  if (cVar1 != '\0') {
    FUN_00fcc200(DAT_0169b41c,this[0x2c8]);
    (**(code **)(this[0x30] + 0x2c))((void *)(this + 0x30), 0,1,0);
    uVar9 = 0x182cd6ce;
    pvVar8 = (void *)FUN_00b3d3e0();
    FUN_00dd8640(pvVar8,local_14,uVar9);
  }
  return local_15;
}
#undef local_15
#undef local_14
#undef local_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_0169b41c
#define DAT_0169b41c (*(int *)GIMG(0x169b41c))

// FUN_00dd17f0 @ 0x00dd17f0 (SporeApp(V2).c:1555648) [ci_lift, vcall_this]
void FUN_00dd17f0_ghidra(int param_1_)
{
  char param_1 = (char)param_1_;
  void *this;
  int iVar1;
  uint uVar2;
  
  DAT_015a2911 = 1;
  if (param_1 != '\0') {
    uVar2 = 0x5ecbdffd;
    this = (void *)FUN_0067cab0();
    FUN_00801bb0(this,uVar2);
  }
  FUN_00dd1520(1);
  if (DAT_015a2904 != (int *)0x0) {
    (**(code **)(*DAT_015a2904 + 0x7c))((void *)(DAT_015a2904), 1,1);
  }
  iVar1 = FUN_00b3d380();
  FUN_00b32220(iVar1);
  return;
}
