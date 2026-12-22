/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b5fde0 @ 0x00b5fde0 (SporeApp(V2).c:1177156) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00b5fde0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe0;
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffe8;
  char cVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int *unaff_EBX;
  int *unaff_EBP;
  undefined1 uVar10;
#define apiStack_c GHIDRA_FARR(int *, [3], 0xc)
  
  FUN_0083b9d0((void *)((int)this + 0x10),param_1,*(int **)((int)this + 4));
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c05) {
    iVar3 = FUN_01002bd0();
    piVar4 = (int *)FUN_00a1ad60(iVar3);
    cVar1 = (**(code **)(*piVar4 + 0x74))((void *)(piVar4));
    if (cVar1 == '\0') {
      FUN_00841000(*(int **)((int)this + 4),"Advance further in the game before using this tool!\n")
      ;
      return;
    }
    iVar3 = FUN_00fd9c60();
    *(undefined1 *)(*(int *)(iVar3 + 0x188) + 0x48) = 0;
    iVar3 = FUN_00fd9c60();
    uVar10 = 1;
    *(undefined1 *)(*(int *)(iVar3 + 0x188) + 0x49) = 0;
    pvVar5 = (void *)FUN_00feb9f0();
    SP_cGameCameraController_SetUIRotateL(pvVar5,uVar10);
    uVar10 = 1;
    pvVar5 = (void *)FUN_00feb9f0();
    FUN_00feba80(pvVar5,uVar10);
    piVar4 = (int *)PropertyManager();
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x59252ee9,0x30608f0b,&stack0xffffffe8);
    iVar3 = FUN_01002bd0();
    piVar4 = (int *)FUN_00a1ad60(iVar3);
    if (piVar4 != (int *)0x0) {
      if (unaff_EBP == (int *)0x0) {
        return;
      }
      cVar1 = (**(code **)(*unaff_EBP + 0x1c))((void *)(unaff_EBP), 0x68c20e1);
      if (cVar1 != '\0') {
        puVar6 = (undefined4 *)FUN_00b3d390();
        FUN_00572660(&stack0xffffffe0,puVar6);
        apiStack_c[0] = (int *)0x0;
        puVar6 = (undefined4 *)(**(code **)(*unaff_EBP + 0x28))((void *)(unaff_EBP), 0x68c20e1);
        uVar7 = FUN_00571ef0((int)puVar6);
        FUN_00446ff0(puVar6);
        if (0 < (int)uVar7) {
          do {
            cVar1 = (**(code **)(*piVar4 + 0x74))((void *)(piVar4), &stack0xffffffe4);
            piVar8 = apiStack_c[0];
            if (cVar1 == '\0') {
              if (apiStack_c[0] != (int *)0x0) {
                apiStack_c[0] = (int *)0x0;
                (**(code **)(*piVar8 + 8))((void *)(piVar8));
              }
              FUN_0104e340((undefined4 *)&stack0xffffffe4);
              if (apiStack_c[0] != (int *)0x0) {
                (**(code **)(*piVar4 + 0x80))((void *)(piVar4), apiStack_c[0],0,1);
              }
            }
            else {
              piVar8 = (int *)FUN_00ff3d40(piVar4,(int *)&stack0xffffffe4);
              FUN_00572620(apiStack_c,piVar8);
              uVar9 = FUN_0104cbc0((int)apiStack_c[0]);
              if ((char)uVar9 != '\0') {
                FUN_0104cbd0(apiStack_c[0],5);
                piVar8 = (int *)SP_MessageServer();
                (**(code **)(*piVar8 + 0x14))((void *)(piVar8), 0x635ae73,apiStack_c[0],0);
              }
            }
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        if (apiStack_c[0] != (int *)0x0) {
          (**(code **)(*apiStack_c[0] + 8))();
        }
        if (unaff_EBX != (int *)0x0) {
          (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
        }
      }
    }
    if (unaff_EBP != (int *)0x0) {
      (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
    }
  }
  return;
}
#undef apiStack_c

// FUN_00ff3d40 @ 0x00ff3d40 (SporeApp(V2).c:1901390) [vcall_this]
undefined4 FUN_00ff3d40(void *this, int *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = *(int **)((int)this + 0x38);
  for (piVar3 = *(int **)((int)this + 0x34); piVar3 != piVar4; piVar3 = piVar3 + 1) {
    piVar1 = (int *)(**(code **)(*(int *)*piVar3 + 0x18))((void *)(*piVar3));
    if (((*piVar1 == *param_1) && (piVar1[1] == param_1[1])) && (piVar1[2] == param_1[2])) {
      if (*piVar3 == 0) {
        return 0;
      }
                    // WARNING: Could not recover jumptable at 0x00ff3dce. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar2 = (**(code **)(*(int *)(*piVar3 + 0xc) + 0xc))((void *)(*piVar3 + 0xc));
      return uVar2;
    }
  }
  piVar4 = *(int **)((int)this + 0x4c);
  piVar3 = *(int **)((int)this + 0x50);
  while( true ) {
    if (piVar4 == piVar3) {
      return 0;
    }
    piVar1 = (int *)(**(code **)(*(int *)*piVar4 + 0x18))((void *)(*piVar4));
    if (((*piVar1 == *param_1) && (piVar1[1] == param_1[1])) && (piVar1[2] == param_1[2])) break;
    piVar4 = piVar4 + 1;
  }
  if (*piVar4 == 0) {
    return 0;
  }
                    // WARNING: Could not recover jumptable at 0x00ff3deb. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar2 = (**(code **)(*(int *)(*piVar4 + 0xc) + 0xc))((void *)(*piVar4 + 0xc));
  return uVar2;
}

// FUN_00ff3df0 @ 0x00ff3df0 (SporeApp(V2).c:1901432) [vcall_this]
void FUN_00ff3df0(int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  piVar1 = (int *)param_1[0x19];
  for (piVar5 = (int *)param_1[0x18]; piVar5 != piVar1; piVar5 = piVar5 + 1) {
    if (*piVar5 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*(int *)(*piVar5 + 0xc) + 0xc))((void *)(*piVar5 + 0xc), 0x707459f0);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    iVar3 = FUN_0104c110((int)piVar2);
    if (0 < iVar3) {
      uVar4 = FUN_0104cbc0((int)piVar2);
      if ((char)uVar4 != '\0') {
        iVar3 = FUN_0104c110((int)piVar2);
        piVar2[0x1f] = iVar3;
      }
      (**(code **)(*param_1 + 0x80))((void *)(param_1), piVar2,0,1);
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  return;
}

// FUN_00ff3e80 @ 0x00ff3e80 (SporeApp(V2).c:1901470) [vcall_this]
void FUN_00ff3e80(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x90) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x90) + 0x28) = 0;
    piVar1 = *(int **)(param_1 + 0x90);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x90) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0x8c) != 0) {
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x61dae65,*(undefined4 *)(param_1 + 0x8c),0);
    piVar1 = *(int **)(param_1 + 0x8c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x8c) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
    piVar2 = piVar1;
    FUN_00b3d390();
    FUN_0104fc10((int)piVar2);
    *(undefined1 *)(piVar1 + 10) = 0;
  }
  return;
}

// FUN_00ff48d0 @ 0x00ff48d0 (SporeApp(V2).c:1901913) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00ff48d0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ff4ad2();
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int *unaff_retaddr;
#define local_c GHIDRA_FARR(undefined4, [2], 0xc)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar8 = param_1;
  if (param_1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(param_1[3] + 0xc))((void *)(param_1 + 3), 0x707459f0);
  }
  piVar9 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)FUN_0104be80(piVar2,local_c);
    if (((*piVar3 != DAT_016dadec) || (piVar3[1] != DAT_016dadf0)) || (piVar3[2] != DAT_016dadf4)) {
      piVar9 = (int *)FUN_0104be80(piVar2,local_c);
      piVar9 = (int *)FUN_00ff3d40(this,piVar9);
      uVar5 = 0;
      if (piVar9 == (int *)0x0) return uVar5 & 0xffffff00;
    }
  }
  piVar3 = *(int **)this;
  uVar4 = (**(code **)(*param_1 + 0x18))((void *)(param_1));
  iStack_4 = (*(code *)piVar3[0x19])(param_1[5],uVar4);
  uVar5 = FUN_00c88060(this,param_1,unaff_retaddr,piVar3);
  if ((char)uVar5 == '\0') {
    return uVar5 & 0xffffff00;
  }
  GHIDRA_PART(uchar, param_1, 0) = (char)piVar3;
  if (piVar2 != (int *)0x0) {
    if ((char)param_1 != '\0') {
      iVar6 = FUN_0104bd80((int)piVar2);
      if (iVar6 == -0x57302426) {
        (**(code **)(*(int *)this + 0x94))((void *)(this), 5);
      }
      bVar1 = FUN_0104feb0((int)piVar2);
      if (bVar1) {
        FUN_00ff4470(this,piVar2);
      }
    }
    iVar6 = FUN_00ffbe50();
    if (iVar6 != 0) {
      iVar6 = FUN_00ffbe50();
      iVar6 = FUN_00a1ad60(iVar6);
      if (iVar6 != 0) {
        iVar6 = FUN_00ffbe50();
        iVar6 = FUN_00a1ad60(iVar6);
        piVar3 = (int *)(**(code **)(*(int *)(iVar6 + 0x508) + 8))((void *)(iVar6 + 0x508));
        FUN_00c70110(piVar2 + 0x45,piVar3);
      }
    }
    if ((char)param_1 == '\0') goto LAB_00ff4ad2;
    if (piVar9 != (int *)0x0) {
      if (*(int **)((int)this + 0x8c) == piVar9) {
        FUN_00ff4470(this,piVar2);
      }
      piVar8[9] = piVar9[9];
      puVar7 = (undefined4 *)(**(code **)(*piVar9 + 0x18))((void *)(piVar9));
      FUN_004e19a0((void *)((int)this + 0x74),puVar7);
      (**(code **)(*(int *)this + 0x78))((void *)(this), piVar9);
    }
  }
  iVar6 = iStack_4;
  if ((char)param_1 != '\0') {
    *(undefined1 *)((int)this + 0x94) = 1;
    piVar2 = (int *)SP_MessageServer();
    if (iVar6 < 0) {
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x5e793a6,piVar8);
      piVar8 = (int *)(**(code **)(*piVar8 + 0x18))((void *)(piVar8));
      if (((DAT_016daedc == *piVar8) && (DAT_016daee0 == piVar8[1])) && (DAT_016daee4 == piVar8[2]))
      {
        iVar6 = (**(code **)(*(int *)this + 0x68))((void *)(this), &DAT_016daedc);
        piVar8 = (int *)FUN_00c87070(iVar6);
        FUN_00572620((void *)((int)this + 0x88),piVar8);
      }
    }
    else {
      (**(code **)(*piVar2 + 0x14))
                ((void *)(piVar2), 0x635ae73,*(undefined4 *)(*(int *)((int)this + 0x34) + iVar6 * 4),0);
    }
  }
LAB_00ff4ad2: ;
  piVar8 = (int *)SP_MessageServer();
  uVar4 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 0x57f3749,0,0,0);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef local_c
#undef iStack_4

// FUN_00ff4d50 @ 0x00ff4d50 (SporeApp(V2).c:1902147) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00ff4d50_ghidra(void)
{
  GHIDRA_FRAME(0x38);
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffffd8;
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *unaff_ESI;
  int *piVar6;
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  local_20 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar3 = local_20;
  if (local_20 != (int *)0x0) {
    local_20 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piStack_34 = (int *)0x30608f0b;
  piStack_38 = (int *)0x59252ee9;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  piVar3 = (int *)FUN_00b3d390();
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)((void *)(piVar3));
  }
  if ((unaff_ESI != (int *)0x0) &&
     (cVar1 = (**(code **)(*unaff_ESI + 0x1c))((void *)(unaff_ESI), 0xf0609ec3), cVar1 != '\0')) {
    puVar4 = (undefined4 *)(**(code **)(*unaff_ESI + 0x28))((void *)(unaff_ESI), 0x63aa10b);
    if ((*(ushort *)(puVar4 + 4) & 0x30) == 0) {
      uVar5 = (uint)(*(short *)((int)puVar4 + 0x12) != 0);
      puVar4 = (undefined4 *)(-(uint)(*(short *)((int)puVar4 + 0x12) != 0) & (uint)puVar4);
    }
    else {
      uVar5 = puVar4[2];
      puVar4 = (undefined4 *)*puVar4;
    }
    if (0 < (int)uVar5) {
      do {
        piVar2 = piStack_34;
        uStack_1c = *puVar4;
        local_18 = 0;
        uStack_14 = 0;
        if (piStack_34 != (int *)0x0) {
          piStack_34 = (int *)0x0;
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
        FUN_0104e340(&uStack_1c);
        if (piStack_34 != (int *)0x0) {
          piStack_24 = piStack_34;
          (**(code **)(*piStack_34 + 4))((void *)(piStack_34));
          piVar2 = (int *)piVar3[0xe];
          if (piVar2 < (int *)piVar3[0xf]) {
            piVar3[0xe] = (int)(piVar2 + 1);
            piVar6 = piStack_34;
            if (piVar2 != (int *)0x0) {
              *piVar2 = (int)piStack_34;
              (**(code **)(*piStack_34 + 4))((void *)(piStack_34));
            }
          }
          else {
            FUN_00f14270(piVar3 + 0xd,piVar2,(int *)&piStack_24);
            piVar6 = piStack_24;
          }
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 8))((void *)(piVar6));
          }
          *(undefined1 *)(piStack_34 + 10) = 1;
        }
        puVar4 = puVar4 + 3;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    puVar4 = (undefined4 *)(**(code **)(_DAT_00000000 + 0x28))(0x2c08e1e);
    if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
      piVar2 = (int *)(uint)(*(short *)((int)puVar4 + 0x12) != 0);
    }
    else {
      piVar2 = (int *)puVar4[2];
    }
    FUN_00d01790(unaff_ESI + 0x13,(uint)piVar2);
    if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
      puVar4 = (undefined4 *)(-(uint)(*(short *)((int)puVar4 + 0x12) != 0) & (uint)puVar4);
    }
    else {
      puVar4 = (undefined4 *)*puVar4;
    }
    if (0 < (int)piVar2) {
      do {
        piStack_24 = piVar2;
        piVar2 = piStack_38;
        local_20 = (int *)*puVar4;
        uStack_1c = 0;
        local_18 = 0;
        if (piStack_38 != (int *)0x0) {
          piStack_38 = (int *)0x0;
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
        FUN_0104e340(&local_20);
        if (piStack_38 != (int *)0x0) {
          (**(code **)(*piStack_38 + 4))((void *)(piStack_38));
          piVar3 = (int *)unaff_ESI[0x14];
          if (piVar3 < (int *)unaff_ESI[0x15]) {
            unaff_ESI[0x14] = (int)(piVar3 + 1);
            if (piVar3 != (int *)0x0) {
              *piVar3 = (int)piStack_38;
              (**(code **)(*piStack_38 + 4))((void *)(piStack_38));
            }
          }
          else {
            FUN_00f14270(unaff_ESI + 0x13,piVar3,(int *)&stack0xffffffd8);
          }
          piVar3 = piStack_38;
          if (piStack_38 != (int *)0x0) {
            (**(code **)(*piStack_38 + 8))((void *)(piStack_38));
          }
        }
        puVar4 = puVar4 + 3;
        piVar2 = (int *)((int)piStack_24 - 1U);
      } while ((int *)((int)piStack_24 - 1U) != (int *)0x0);
      piStack_24 = (int *)0x0;
    }
    puVar4 = (undefined4 *)(**(code **)(*piStack_34 + 0x28))((void *)(piStack_34), 0x4ed333f);
    if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
      piVar2 = (int *)(uint)(*(short *)((int)puVar4 + 0x12) != 0);
    }
    else {
      piVar2 = (int *)puVar4[2];
    }
    FUN_00d01790(piStack_24 + 0x18,(uint)piVar2);
    if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
      puVar4 = (undefined4 *)(-(uint)(*(short *)((int)puVar4 + 0x12) != 0) & (uint)puVar4);
    }
    else {
      puVar4 = (undefined4 *)*puVar4;
    }
    if (0 < (int)piVar2) {
      do {
        local_20 = piVar2;
        local_18 = *puVar4;
        uStack_10 = 0;
        uStack_14 = 0;
        FUN_0104e340(&local_18);
        puVar4 = puVar4 + 3;
        piVar2 = (int *)((int)local_20 - 1U);
      } while ((int *)((int)local_20 - 1U) != (int *)0x0);
      local_20 = (int *)0x0;
    }
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return;
}
#undef piStack_38
#undef piStack_34
#undef piStack_24
#undef local_20
#undef uStack_1c
#undef local_18
#undef uStack_14
#undef uStack_10

// FUN_00ff5190 @ 0x00ff5190 (SporeApp(V2).c:1902314) [ci_lift]
undefined4 * FUN_00ff5190_ghidra(undefined4 *param_1)
{
  FUN_00c87b20(param_1);
  *param_1 = &PTR_FUN_01494d58;
  param_1[1] = &PTR_LAB_01494d44;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined1 *)(param_1 + 0x25) = 0;
  FUN_00ff4d50();
  return param_1;
}

// FUN_01399700 @ 0x01399700 (SporeApp(V2).c:2474543) [code_label, frame]
void FUN_01399700(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00bd1780();
  extern uint LAB_00c87090();
  extern uint LAB_00c875f0();
  extern uint LAB_00c87f80();
  extern uint LAB_00ff3cf0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mUnlockableTools";
  local_3c[1] = (char *)0x3851188;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00c87f80;
  local_14 = FUN_00c87c00;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c875f0;
  local_4 = FUN_00c6c390;
  local_3c[2] = (char *)0x4c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b5ed8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mUpgradedToolIds";
  local_3c[1] = (char *)0x6786ec4;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c95780;
  local_14 = FUN_00c6adc0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00c6c4e0;
  local_3c[2] = (char *)0x74;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b5f14;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpDropCargoTool";
  local_3c[1] = (char *)0x61c7e21;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00bceb00;
  local_14 = (code *)&LAB_00bd1780;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c87090;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x88;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b5f50;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpActiveTool";
  local_3c[1] = (char *)0x61c7e4a;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00bceb00;
  local_14 = (code *)&LAB_00bd1780;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c87090;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x8c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b5f8c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpActiveCargoItem";
  local_3c[1] = (char *)0x61c7e5d;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c87630;
  local_14 = (code *)&LAB_00bd1780;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c87090;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x90;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b5fc8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMaxItemCountPerItem";
  local_3c[1] = (char *)0x649014b;
  local_24 = 0;
  local_20 = (undefined1 *)0x0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x48;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6004;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbHasAddedItem";
  local_3c[1] = (char *)0x68398c2;
  local_24 = 0;
  local_20 = &LAB_00ff3cf0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x94;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6040;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  DAT_016daddc = 1;
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
