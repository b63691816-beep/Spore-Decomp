/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00959780 @ 0x00959780 (SporeApp(V2).c:862389) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
uint FUN_00959780_ghidra(void *this, int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x30);
  char param_2 = (char)param_2_;
  extern uint LAB_00959b0f();
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_EBP;
#define local_2d GHIDRA_FVAR(char, 0x2d)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(int, [4], 0x1c)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar4 = (int *)param_1[2];
  local_2d = '\0';
  if (piVar4 == (int *)0x4ecd5687) {
    local_24 = (float)param_1[3];
    local_20 = (float)param_1[4];
    *(float *)((int)this + 0xa8) = local_24 * 0.5;
    *(float *)((int)this + 0xac) = local_20 * 0.5;
    *(float *)((int)this + 0xb0) = 2.0 / local_24;
    *(float *)((int)this + 0xb4) = 2.0 / local_20;
    uVar1 = 0x4ecd5687;
    if (*(int *)((int)this + 4) != 0) {
      local_2c = 0;
      local_28 = 0;
      uVar1 = (**(code **)(*(int *)(*(int *)((int)this + 4) + 4) + 0x60))((void *)(*(int *)((int)this + 4) + 4), &local_2c);
    }
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  if (piVar4 == (int *)0x74d2e9) {
    piVar2 = (int *)(*(code *)param_1[3])(param_1[4],this);
    if (param_1[4] != 0) {
      uVar3 = (**(code **)(*(int *)param_1[4] + 4))();
      return uVar3 & 0xffffff00;
    }
    goto switchD_00959886_default;
  }
  piVar2 = piVar4;
  if (*(int *)((int)this + 4) == 0) goto switchD_00959886_default;
  piVar5 = (int *)0x0;
  piVar2 = (int *)((int)piVar4 + -1);
  switch((int)(piVar4)) {
  case 0x1: ;
  case 0x2: ;
  case 0x5: ;
    piVar4 = (int *)((int)this + param_1[3] * 0x28 + 0x68c);
    piVar5 = piVar4;
    if (*(int *)((int)this + param_1[3] * 0x28 + 0x68c) != 0) {
      if (piVar4[5] != 0) {
        piVar2 = piVar4 + 3;
        piVar5 = local_1c;
        for (iVar7 = 7; iVar7 != 0; iVar7 = iVar7 + -1) {
          *piVar5 = *piVar2;
          piVar2 = piVar2 + 1;
          piVar5 = piVar5 + 1;
        }
        piVar4[5] = 0;
        FUN_00959780(this,local_1c,'\0');
      }
      if (param_1[2] == 1) {
        iVar7 = *piVar4;
        piVar2 = param_1;
        piVar5 = local_1c;
        for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar5 = *piVar2;
          piVar2 = piVar2 + 1;
          piVar5 = piVar5 + 1;
        }
        local_1c[2] = 3;
        if (iVar7 == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = iVar7 + 4;
        }
      }
      else {
        if (param_1[2] != 2) goto LAB_00959b0f;
        iVar7 = *piVar4;
        piVar2 = param_1;
        piVar5 = local_1c;
        for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar5 = *piVar2;
          piVar2 = piVar2 + 1;
          piVar5 = piVar5 + 1;
        }
        local_1c[2] = 4;
        if (iVar7 == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = iVar7 + 4;
        }
      }
      piVar5 = (int *)FUN_00959640(this,0,iVar7,local_1c,'\x01','\x01');
      local_2d = (char)piVar5;
      if (local_2d == '\0') goto LAB_00959b0f;
    }
    break;
  case 0x3: ;
  case 0x4: ;
  case 0xb: ;
  case 0xc: ;
  case 0xd: ;
  case 0xe: ;
  case 0xf: ;
  case 0x10: ;
  case 0x11: ;
  case 0x12: ;
  case 0x13: ;
  case 0x14: ;
  case 0x15: ;
  case 0x16: ;
  case 0x17: ;
  case 0x18: ;
    break;
  case 0x6: ;
  case 0x7: ;
  case 0x8: ;
  case 0x9: ;
    iVar7 = param_1[4];
    *(int *)((int)this + 0xbc) = param_1[3];
    *(int *)((int)this + 0xc0) = iVar7;
    local_2c = 0xc47a0000;
    local_28 = 0xc47a0000;
    piVar4 = (int *)FUN_00959050(this);
    piVar5 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      if (param_2 != '\0') {
        uVar3 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
        iVar7 = *(int *)((int)this + 0x6c8);
        if (((iVar7 == 0) || (iVar7 == param_1[2])) && ((uVar3 >> 7 & 1) != 0)) {
          if (param_1[2] == 8) {
            piVar4 = (int *)((int)this + 0x6c0);
            for (iVar7 = 7; iVar7 != 0; iVar7 = iVar7 + -1) {
              *piVar4 = *param_1;
              param_1 = param_1 + 1;
              piVar4 = piVar4 + 1;
            }
            return 1;
          }
          if (param_1[2] == 9) {
            *(int *)((int)this + 0x6d8) = *(int *)((int)this + 0x6d8) + param_1[6];
            return 1;
          }
        }
        else if (iVar7 != 0) {
          piVar2 = (int *)((int)this + 0x6c0);
          piVar5 = local_1c;
          for (iVar7 = 7; iVar7 != 0; iVar7 = iVar7 + -1) {
            *piVar5 = *piVar2;
            piVar2 = piVar2 + 1;
            piVar5 = piVar5 + 1;
          }
          *(undefined4 *)((int)this + 0x6c8) = 0;
          FUN_00959780(this,local_1c,'\0');
        }
      }
      local_4 = param_1[6];
      local_1c[2] = param_1[2];
      local_8 = param_1[5];
      local_1c[3] = local_2c;
      uStack_c = local_28;
      uVar3 = (**(code **)(*(int *)this + 0x10))((void *)(this), 0,piVar4,local_1c,0);
      return uVar3;
    }
    break;
  case 0xa: ;
    uVar1 = (**(code **)(*(int *)this + 0x4c))((void *)(this), param_1[3],0);
    return CONCAT31((int3)((uint)uVar1 >> 8),(char)((uint)unaff_EBP >> 0x18));
  case 0x19: ;
  case 0x1a: ;
    piVar4 = (int *)((int)this + param_1[3] * 0x28 + 0x68c);
    piVar5 = piVar4;
    if (*(int *)((int)this + param_1[3] * 0x28 + 0x68c) != 0) {
      if (piVar4[5] != 0) {
        piVar2 = piVar4 + 3;
        piVar5 = local_1c;
        for (iVar7 = 7; iVar7 != 0; iVar7 = iVar7 + -1) {
          *piVar5 = *piVar2;
          piVar2 = piVar2 + 1;
          piVar5 = piVar5 + 1;
        }
        piVar4[5] = 0;
        FUN_00959780(this,local_1c,'\0');
      }
LAB_00959b0f: ;
      if (*piVar4 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *piVar4 + 4;
      }
      piVar5 = (int *)(**(code **)(*(int *)this + 0x10))((void *)(this), 0,iVar7,param_1,1);
      local_2d = (char)piVar5;
    }
    break;
  default: ;
    goto switchD_00959886_default;
  }
  piVar2 = piVar5;
switchD_00959886_default: ;
  return CONCAT31((int3)((uint)piVar2 >> 8),local_2d);
}
#undef local_2d
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef uStack_c
#undef local_8
#undef local_4

// FUN_00ac86d0 @ 0x00ac86d0 (SporeApp(V2).c:1085248) [vcall_this]
undefined4 FUN_00ac86d0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee9b2232);
    return uVar1;
  }
  return 0;
}

// FUN_00c79e20 @ 0x00c79e20 (SporeApp(V2).c:1364604) [vcall_this]
void FUN_00c79e20(void *this, uint param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  void *pvVar7;
  uint uVar8;
  int *piVar9;
  
  if (param_1 < 10) {
    FUN_00db5b30((void *)(*(int *)((int)this + 0x113c) + param_1 * 0x14),param_2);
    piVar9 = (int *)*param_2;
    piVar1 = (int *)param_2[1];
    puVar3 = (undefined *)FUN_00b5b800();
    if (puVar3 == &DAT_01654c02) {
      iVar4 = FUN_00b3d300();
      piVar5 = (int *)FUN_00bfc5f0(iVar4);
      if (piVar5 != (int *)0x0) {
        puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x90))((void *)(piVar5));
        piVar2 = (int *)puVar6[1];
        for (piVar5 = (int *)*puVar6; piVar5 != piVar2; piVar5 = piVar5 + 1) {
          if ((((int *)*piVar5 != (int *)0x0) &&
              (pvVar7 = (void *)(**(code **)(*(int *)*piVar5 + 0xc))((void *)(*piVar5), 0x4f176642),
              pvVar7 != (void *)0x0)) && (uVar8 = FUN_00c227e0((int)pvVar7), uVar8 == param_1)) {
            FUN_00c227d0(pvVar7,0xffffffff);
          }
        }
      }
    }
    for (; piVar9 != piVar1; piVar9 = piVar9 + 1) {
      if (((int *)*piVar9 != (int *)0x0) &&
         (pvVar7 = (void *)(**(code **)(*(int *)*piVar9 + 0xb8))((void *)(*piVar9), 0x4f176642), pvVar7 != (void *)0x0)
         ) {
        FUN_00c227d0(pvVar7,param_1);
      }
    }
  }
  return;
}

// FUN_00cd6800 @ 0x00cd6800 (SporeApp(V2).c:1419771) [ci_lift, vcall_this]
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 * *)GIMG(0x169b2c8))
void FUN_00cd6800_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  char cVar4;
  
  iVar1 = FUN_00b3d380();
  FUN_00b32250(iVar1);
  if (*(int *)(param_1 + 4) == 1) {
    piVar2 = (int *)FUN_0067dd30();
    iVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x4ea96cb);
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_0067dd30();
      iVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x5b5bb5e);
      if (iVar1 != 0) {
        FUN_00cd6390(DAT_0169b2c8,'\x01');
        cVar4 = '\x01';
        pvVar3 = (void *)FUN_00b3d4f0();
        FUN_00e2f270(pvVar3,cVar4);
        iVar1 = FUN_00b3d250();
        *(int *)(iVar1 + 0x110) = *(int *)(iVar1 + 0x110) + 1;
        iVar1 = FUN_00b3d280();
        if (iVar1 != 0) {
          iVar1 = FUN_00b3d280();
          *(undefined1 *)(iVar1 + 0x390) = 1;
        }
        FUN_00bc3130((int)DAT_0169b2c8 + 0x1a8);
        return;
      }
    }
  }
  else if (*(int *)(param_1 + 4) == 2) {
    piVar2 = (int *)FUN_0067dd30();
    iVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x5b5bb5e);
    if (iVar1 != 0) {
      iVar1 = 0x508fccb5;
      pvVar3 = (void *)FUN_0067cac0();
      FUN_0067c830(pvVar3,iVar1);
    }
  }
  return;
}
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 *)GIMG(0x169b2c8))

// FUN_00cdcb10 @ 0x00cdcb10 (SporeApp(V2).c:1423375) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00cdcb10_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00accbb0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int iVar2;
  void *pvVar3;
  char *pcVar4;
  int *piVar5;
  void *pvVar6;
  uint *puVar7;
  void *this;
  uint uVar8;
  undefined4 *puVar9;
  float10 fVar10;
  char cVar11;
  undefined *puVar12;
  char cVar13;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  if (*(char *)((int)param_1 + 0x28) == '\x01') {
    *(undefined1 *)((int)param_1 + 0x28) = 0;
    iVar2 = FUN_00b3d380();
    FUN_00b32250(iVar2);
    if (*(int *)((int)param_1 + 0x2f8) != 0) {
      pvVar3 = (void *)FUN_00b3d300();
      pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19
                           );
      FUN_00ba95a0(&local_14,(int *)(pcVar4 + 4));
      for (piVar5 = local_14; piVar5 != local_10; piVar5 = piVar5 + 1) {
        if (*(int *)(*piVar5 + 0x290) != 0) {
          FUN_00ce0a20(*(int *)(*piVar5 + 0x290));
        }
      }
      FUN_00cd43e0(param_1,(undefined4 *)(*(int *)((int)param_1 + 0x2f8) + 0x18));
      piVar5 = *(int **)((int)param_1 + 0x2f8);
      piVar1 = local_14;
      if (piVar5 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x2f8) = 0;
        (**(code **)(*piVar5 + 8))((void *)(piVar5));
      }
      for (; piVar1 < local_10; piVar1 = piVar1 + 1) {
        if ((int *)*piVar1 != (int *)0x0) {
          (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
        }
      }
      if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
        FUN_00f47380((int)local_14);
      }
    }
  }
  else if (*(char *)((int)param_1 + 0x29) == '\x01') {
    *(undefined1 *)((int)param_1 + 0x29) = 0;
    iVar2 = FUN_00b3d380();
    FUN_00b32250(iVar2);
    if (*(int *)((int)param_1 + 0x2f8) != 0) {
      iVar2 = FUN_00b3d280();
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 0x364) = 1;
      }
      if (*(char *)((int)param_1 + 0x3a1) == '\0') {
        cVar13 = '\x01';
        puVar12 = &DAT_01654c04;
        cVar11 = '\x01';
        pvVar3 = (void *)FUN_00b3d410();
        FUN_00e3e350(pvVar3,cVar11,puVar12,cVar13);
        puVar12 = &DAT_01654c04;
        pvVar3 = (void *)FUN_00b3d320();
        FUN_00b1e410(pvVar3,puVar12);
      }
      piVar5 = *(int **)((int)param_1 + 0x2f8);
      if (piVar5 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x2f8) = 0;
                    // WARNING: Could not recover jumptable at 0x00cdcc86. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar5 + 8))((void *)(piVar5));
        return;
      }
    }
  }
  else {
    FUN_00ccef10(*(void **)((int)param_1 + 0x23c),*(int *)((int)param_1 + 0x38c));
    *(undefined4 *)((int)param_1 + 0x38c) = 0xffffffff;
    if (*(int *)((int)param_1 + 0x2f8) != 0) {
      iVar2 = FUN_00b3d300();
      piVar5 = (int *)FUN_00bfc5f0(iVar2);
      pvVar6 = (void *)FUN_00c8e820(piVar5,0);
      puVar7 = (uint *)(*(int *)((int)param_1 + 0x2f8) + 0x18);
      pvVar3 = pvVar6;
      this = (void *)FUN_00401090();
      FUN_004dfb50(this,pvVar3,puVar7);
      (**(code **)(piVar5[0x48] + 0x2c))((void *)(piVar5 + 0x48));
      FUN_00c99550(piVar5);
      iVar2 = FUN_00b3d300();
      pvVar3 = (void *)FUN_00f67d90(iVar2);
      FUN_00c79f00(pvVar3,0x55d6335,*(undefined4 *)(*(int *)((int)param_1 + 0x2f8) + 0x34));
      piVar5 = (int *)(**(code **)(*piVar5 + 0x90))((void *)(piVar5));
      puVar9 = (undefined4 *)*piVar5;
      if (puVar9 != (undefined4 *)piVar5[1]) {
        do {
          piVar1 = (int *)*puVar9;
          iVar2 = piVar1[0x30];
          piVar1[0x2c9] = *(int *)((int)pvVar6 + 0x53c);
          fVar10 = (float10)(**(code **)(*piVar1 + 0x80))((void *)(piVar1), 1);
          (**(code **)(iVar2 + 0x40))((float)fVar10);
          FUN_00c21bf0(piVar1,'\x01','\x01');
          FUN_00c0bbe0(piVar1);
          pvVar3 = *(void **)((int)param_1 + 0x240);
          iVar2 = FUN_00c22dc0((int)piVar1);
          FUN_00cca880(pvVar3,piVar1,iVar2);
          uVar8 = FUN_00bca0c0((void *)piVar1[0x2d2],5,0,(int)piVar1,0);
          if (uVar8 != 0xffffffff) {
            FUN_00bca040((void *)piVar1[0x2d2],uVar8);
          }
          puVar7 = (uint *)0x0;
          iVar2 = FUN_00c22820((int)piVar1);
          puVar7 = (uint *)FUN_00c0f9b0(piVar1,iVar2,puVar7);
          FUN_00c14070(piVar1,puVar7);
          puVar9 = puVar9 + 1;
        } while (puVar9 != (undefined4 *)piVar5[1]);
      }
      piVar5 = *(int **)((int)param_1 + 0x2f8);
      if (piVar5 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x2f8) = 0;
                    // WARNING: Could not recover jumptable at 0x00cdce3d. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar5 + 8))((void *)(piVar5));
        return;
      }
    }
  }
  return;
}
#undef local_14
#undef local_10

// SP_cInteractableObject_LoadModel @ 0x00cf0e10 (SporeApp(V2).c:1436420)
bool SP_cInteractableObject_LoadModel(void)
{
  char cVar1;
  
  cVar1 = FUN_00b7c780();
  return cVar1 != '\0';
}

// FUN_00cf0f80 @ 0x00cf0f80 (SporeApp(V2).c:1436459) [ci_lift, reloc_const, vcall_unknown_this]
undefined4 FUN_00cf0f80_ghidra(void)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 uVar5;
  char cVar6;
  
  uVar5 = 1;
  pvVar1 = (void *)FUN_00cf74c0();
  FUN_00cf7470(pvVar1,uVar5);
  iVar2 = FUN_00ce8cf0();
  if (iVar2 != 0) {
    cVar6 = '\x01';
    pvVar1 = (void *)FUN_00ce8cf0();
    FUN_00cec7a0(pvVar1,cVar6);
  }
  piVar3 = (int *)FUN_00b30d70();
  iVar2 = *piVar3;
  piVar3 = (int *)FUN_00b3d300();
  piVar3 = FUN_00b25fb0(piVar3);
  iVar4 = FUN_00b2fa60((int)piVar3);
  (**(code **)(iVar2 + 0x58))(iVar4);
  FUN_00cf0cf0(((int)GIMG(0x169ca60)));
  return 0;
}

// FUN_00cf1000 @ 0x00cf1000 (SporeApp(V2).c:1436501) [vcall_this]
undefined4 FUN_00cf1000(undefined4 param_1, int param_2)
{
  void *this;
  void *pvVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  undefined4 uVar5;
  
  this = (void *)FUN_00b3d280();
  if (param_2 == 1) {
    pvVar1 = (void *)FUN_00b3d300();
    iVar2 = FUN_00b25c30(pvVar1);
  }
  else {
    iVar2 = FUN_00cfb610(param_2 + -1);
  }
  if ((iVar2 != 0) && (this != (void *)0x0)) {
    uVar5 = 0;
    fVar4 = 1.4013e-45;
    pfVar3 = (float *)(**(code **)(*(int *)(iVar2 + 0x120) + 0x2c))((void *)(iVar2 + 0x120));
    FUN_00b146a0(this,pfVar3,fVar4,uVar5);
  }
  return 0;
}

// FUN_00cf1060 @ 0x00cf1060 (SporeApp(V2).c:1436530) [vcall_this]
undefined4 FUN_00cf1060(undefined4 param_1, int param_2)
{
  int *piVar1;
  
  FUN_00b7c810('\x01');
  if (param_2 == 8) {
    piVar1 = (int *)FUN_00b30d70();
    (**(code **)(*piVar1 + 100))((void *)(piVar1));
  }
  return 0;
}

// FUN_00cf1500 @ 0x00cf1500 (SporeApp(V2).c:1436900)
void FUN_00cf1500(void *this, undefined4 param_1)
{
  undefined *puVar1;
  int iVar2;
  void *this_00;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c04) {
    FUN_00e34ea0(*(void **)((int)this + 0xe4),(char)param_1);
    iVar2 = FUN_00cf74c0();
    this_00 = (void *)GetThreadStackSize(iVar2);
    Simulator_cCityDisplayStrategy_SetVisibility(this_00,param_1);
  }
  return;
}

// FUN_00cf16f0 @ 0x00cf16f0 (SporeApp(V2).c:1437034) [code_label, vcall_this]
undefined4 FUN_00cf16f0(int param_1)
{
  extern uint LAB_00cf178d();
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int **)(param_1 + 0x104) == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x104) + 0xb8))((void *)(*(int *)(param_1 + 0x104)), 0x1007ae63);
  }
  if (*(int **)(param_1 + 0x104) == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(**(int **)(param_1 + 0x104) + 0xb8))((void *)(*(int *)(param_1 + 0x104)), 0xe9cb8ba);
  }
  if (*(int **)(param_1 + 0x104) == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (**(code **)(**(int **)(param_1 + 0x104) + 0xb8))((void *)(*(int *)(param_1 + 0x104)), 0x175cdc9);
  }
  if (iVar2 == 0) {
    if (iVar3 == 0) {
      if (iVar4 == 0) {
        return 2;
      }
    }
    else {
      cVar1 = (**(code **)(*(int *)(iVar3 + 0x34) + 0x58))((void *)(iVar3 + 0x34));
      if (cVar1 == '\0') {
        return 2;
      }
      if (iVar4 == 0) goto LAB_00cf178d;
    }
    cVar1 = (**(code **)(*(int *)(iVar4 + 0x70) + 0x58))((void *)(iVar4 + 0x70));
    if (cVar1 != '\0') {
LAB_00cf178d: ;
      if (*(int *)(param_1 + 0x104) == 0) {
        return 1;
      }
      *(undefined1 *)(*(int *)(param_1 + 0x104) + 0x72) = 1;
      return 0;
    }
  }
  return 2;
}

// FUN_00cf18b0 @ 0x00cf18b0 (SporeApp(V2).c:1437144) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0169cc8c
#undef DAT_0169cc90
#undef DAT_0169cc94
#undef _DAT_0169d260
#undef _DAT_0169d26c
#define DAT_0169cc8c (*(float *)GIMG(0x169cc8c))
#define DAT_0169cc90 (*(float *)GIMG(0x169cc90))
#define DAT_0169cc94 (*(float *)GIMG(0x169cc94))
#define _DAT_0169d260 (*(undefined4 *)GIMG(0x169d260))
#define _DAT_0169d26c (*(undefined4 *)GIMG(0x169d26c))
undefined4 FUN_00cf18b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffcc;
  undefined4 stack0xffffffd0;
  int iVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  void *pvVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 uVar8;
  int *piVar9;
  float unaff_ESI;
  float unaff_EDI;
  float *pfVar10;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define afStack_20 GHIDRA_FARR(float, [8], 0x20)
  
  if (*(int *)(param_1 + 0x104) != 0) {
    piVar4 = (int *)FUN_00b3d240();
    fVar2 = DAT_0169cc94;
    (**(code **)(*piVar4 + 0x38))((void *)(piVar4), &local_28,0,DAT_0169cc8c,DAT_0169cc90);
    if (0.0 < unaff_EDI * unaff_EDI + unaff_ESI * unaff_ESI + fVar2 * fVar2) {
      local_28 = (unaff_ESI - _DAT_0169d260) + _DAT_0169d26c;
      pfVar7 = (float *)&stack0xffffffd0;
      pfVar10 = afStack_20;
      pvVar5 = (void *)FUN_00b3d350();
      FUN_00b815a0(pvVar5,pfVar10,pfVar7);
      (**(code **)(**(int **)(param_1 + 0x104) + 0x38))((void *)(*(int *)(param_1 + 0x104)), afStack_20);
      iVar1 = **(int **)(param_1 + 0x104);
      pfVar6 = (float *)(**(code **)(iVar1 + 0x30))();
      pfVar7 = &fStack_24;
      pfVar10 = (float *)&stack0xffffffcc;
      pvVar5 = (void *)FUN_00b3d350();
      pfVar7 = FUN_00b7f1f0(pvVar5,pfVar10,pfVar7,pfVar6);
      (**(code **)(iVar1 + 0x3c))(pfVar7);
      *(undefined1 *)(*(int *)(param_1 + 0x104) + 0x72) = 0;
    }
    if (*(int **)(param_1 + 0x104) != (int *)0x0) {
      piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x104) + 0xb8))((void *)(*(int *)(param_1 + 0x104)), 0xe9cb8ba);
      if (piVar4 != (int *)0x0) {
        iVar1 = *piVar4;
        uVar8 = (**(code **)(piVar4[0xd] + 0x2c))((void *)(piVar4 + 0xd));
        cVar3 = (**(code **)(iVar1 + 0x7c))(uVar8);
        if (cVar3 != '\0') {
          piVar9 = (int *)(**(code **)(*piVar4 + 0x30))((void *)(piVar4));
          if (piVar9 == (int *)0x0) {
            pvVar5 = (void *)0x0;
          }
          else {
            pvVar5 = (void *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0xee9b2232);
          }
          FUN_00be1ef0(pvVar5,piVar4,0);
          piVar9 = (int *)FUN_00b3d240();
          iVar1 = *piVar9;
          uVar8 = (**(code **)(piVar4[0xd] + 0x5c))((void *)(piVar4 + 0xd), &local_28);
          uVar8 = (**(code **)(piVar4[0xd] + 0x2c))((void *)(piVar4 + 0xd), uVar8);
          (**(code **)(iVar1 + 0x60))(0x14fc194,uVar8);
        }
      }
    }
  }
  *(undefined4 *)(param_1 + 0x104) = 0;
  return 0;
}
#undef local_28
#undef fStack_24
#undef afStack_20
#undef DAT_0169cc8c
#undef DAT_0169cc90
#undef DAT_0169cc94
#undef _DAT_0169d260
#undef _DAT_0169d26c
#define DAT_0169cc8c (*(undefined4 *)GIMG(0x169cc8c))
#define DAT_0169cc90 (*(undefined4 *)GIMG(0x169cc90))
#define DAT_0169cc94 (*(undefined4 *)GIMG(0x169cc94))

// FUN_00cf1aa0 @ 0x00cf1aa0 (SporeApp(V2).c:1437213) [vcall_this]
undefined4 FUN_00cf1aa0(int *param_1)
{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4f396a66);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x98))((void *)(piVar1), 1);
    }
  }
  return 0;
}

// FUN_00cf1ad0 @ 0x00cf1ad0 (SporeApp(V2).c:1437229) [ci_lift, vcall_this]
undefined4 FUN_00cf1ad0_ghidra(int param_1)
{
  char cVar1;
  int iVar2;
  void *this;
  int *piVar3;
  int iVar4;
  
  FUN_00b7c810('\x01');
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  piVar3 = *(int **)(param_1 + 0xd8);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xd8) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  iVar2 = FUN_00cf74c0();
  FUN_00cf8d70(iVar2);
  this = (void *)FUN_00b3d280();
  if (this != (void *)0x0) {
    FUN_00b10c40(this,'\0');
  }
  piVar3 = (int *)FUN_00b30d70();
  iVar2 = FUN_00cf74c0();
  iVar4 = (**(code **)(*piVar3 + 0x70))((void *)(piVar3));
  if (iVar4 < 1) {
    cVar1 = (**(code **)(*piVar3 + 0xa8))((void *)(piVar3));
    if (cVar1 == '\0') {
      iVar4 = FUN_00c44f10(iVar2);
      if (((iVar4 == 0) && (DAT_0167ade8 == '\0')) && (*(int *)(param_1 + 0x140) == -1)) {
        piVar3 = (int *)SP_MessageServer();
        (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x64eb18e,0,0);
        return 0;
      }
    }
  }
  (**(code **)(*piVar3 + 100))((void *)(piVar3));
  (**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0);
  (**(code **)(*piVar3 + 0xa4))((void *)(piVar3));
  FUN_00cf8d70(iVar2);
  DAT_0167ade8 = 0;
  *(undefined4 *)(param_1 + 0x140) = 0xffffffff;
  return 0;
}

// FUN_00cf1be0 @ 0x00cf1be0 (SporeApp(V2).c:1437279) [vcall_this]
#undef DAT_0169cc8c
#define DAT_0169cc8c (*(float *)GIMG(0x169cc8c))
void FUN_00cf1be0(void *this, int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  void *this_00;
  char cVar4;
  
  if (*(int *)((int)this + 0x140) != param_1) {
    piVar1 = (int *)FUN_00b3d300();
    piVar1 = FUN_00b25fb0(piVar1);
    if ((piVar1 != (int *)0x0) && (uVar2 = FUN_00bf8a00(piVar1,param_1), (char)uVar2 != '\0')) {
      if ((param_1 == 2) || ((param_1 == 5 || (param_1 == 8)))) {
        *(int *)((int)this + 0x140) = param_1;
        FUN_00cf1ad0((int)this);
        FUN_00bf8a70(piVar1,param_1,(float *)&DAT_0169cc8c);
        *(undefined4 *)((int)this + 0x140) = 0xffffffff;
      }
      else {
        *(int *)((int)this + 0x140) = param_1;
        FUN_00cf1ad0((int)this);
        *(int *)((int)this + 0x140) = param_1;
        piVar1 = (int *)FUN_00b3d250();
        (**(code **)(*piVar1 + 100))((void *)(piVar1), 0x58b3913,1);
      }
      cVar4 = '\0';
      iVar3 = FUN_00cf74c0();
      this_00 = (void *)GetThreadStackSize(iVar3);
      FUN_00ce96b0(this_00,cVar4);
    }
  }
  return;
}
#undef DAT_0169cc8c
#define DAT_0169cc8c (*(undefined4 *)GIMG(0x169cc8c))

// FUN_00cf1f50 @ 0x00cf1f50 (SporeApp(V2).c:1437479) [vcall_this]
bool FUN_00cf1f50(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if ((*(int *)((int)this + 0x80) != 0) && (param_1 != -1)) {
    piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1[0xc] = 0;
      *piVar1 = (int)&PTR_FUN_013eb90c;
      LOCK();
      piVar1[1] = 0;
      UNLOCK();
      *piVar1 = (int)&PTR_FUN_013eb844;
      piVar1[0xe] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1[0xc] = -0x4d966eb8;
    piVar1[2] = param_1;
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), piVar1[0xc],piVar1,0,0);
    iVar3 = FUN_00b3d320();
    RefHolder_Reset(iVar3);
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
    return true;
  }
  return *(int *)((int)this + 0xfc) != 0;
}

// FUN_00cf2520 @ 0x00cf2520 (SporeApp(V2).c:1437751) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00cf2520_ghidra(int param_1)
{
  GHIDRA_FRAME(0xa8);
  extern uint LAB_00cf2896();
  extern uint LAB_0137e8e0();
  int iVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int *this;
  undefined4 uVar5;
  int iVar6;
  float10 fVar7;
  float *unaff_retaddr;
  float *pfVar8;
  undefined4 uVar9;
  uint uVar10;
  float *pfVar11;
  int iVar12;
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define piStack_94 GHIDRA_FVAR(int *, 0x94)
#define piStack_90 GHIDRA_FVAR(int *, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define auStack_70 GHIDRA_FARR(undefined4, [20], 0x70)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define bStack_4 GHIDRA_FVAR(byte, 0x4)
  
  piVar2 = (int *)FUN_00b30d70();
  (**(code **)(*piVar2 + 0xb8))((void *)(piVar2), 0);
  piVar2 = (int *)FUN_00b30d70();
  (**(code **)(*piVar2 + 0xa4))((void *)(piVar2));
  fStack_a0 = 0.0;
  piVar2 = (int *)FUN_00b30d70();
  (**(code **)(*piVar2 + 0xac))((void *)(piVar2), 0x3f800000);
  piVar2 = (int *)FUN_00b30d70();
  (**(code **)(*piVar2 + 0xb0))((void *)(piVar2), 0x3f800000);
  uVar10 = 0x1002;
  pvVar3 = (void *)FUN_0067cab0();
  FUN_00801bb0(pvVar3,uVar10);
  if ((bStack_4 & 2) != 0) {
    piStack_94 = (int *)0x0;
    piStack_90 = (int *)0x0;
    uStack_8c = 0;
    piVar2 = (int *)FUN_00b30d70();
    (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), &piStack_94);
    if (piStack_94 == piStack_90) {
      uStack_a8 = 1;
    }
    else if (0.0 < *unaff_retaddr * *unaff_retaddr + unaff_retaddr[1] * unaff_retaddr[1] +
                   unaff_retaddr[2] * unaff_retaddr[2]) {
      iVar12 = 0;
      iVar4 = FUN_00b3d290();
      uStack_80 = FUN_00ac15e0(iVar4);
      FUN_00afba10(auStack_70);
      fVar7 = FUN_00af9dd0(8.0,(int)piStack_90 - (int)piStack_94 >> 2);
      uStack_7c = DAT_0169d2ac;
      pfVar8 = &fStack_a4;
      uStack_78 = DAT_0169d2b0;
      uStack_74 = DAT_0169d2b4;
      pfVar11 = unaff_retaddr;
      pvVar3 = (void *)FUN_00b3d350();
      FUN_00b7f190(pvVar3,pfVar8,pfVar11);
      FUN_00af9cf0(auStack_70,unaff_retaddr,(float)(fVar7 + (float10)16.0),&uStack_7c,0);
      FUN_00afef10(auStack_70,0,8.0);
      FUN_00e25bd0((void *)(param_1 + 0xe8),*(int **)(param_1 + 0xe8),*(int **)(param_1 + 0xec));
      piVar2 = piStack_94;
      if (piStack_94 == piStack_90) {
  LAB_00cf2896: ;
        piVar2 = (int *)EA_Audio_GetSystemAT();
        if (piVar2 == (int *)0x0) {
          uVar5 = 0;
        }
        else {
          uVar5 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
        }
        uVar9 = 0x594303b7;
      }
      else {
        do {
          iVar4 = 0;
          if ((((int *)*piVar2 != (int *)0x0) &&
              (this = (int *)(**(code **)(*(int *)*piVar2 + 0xb8))((void *)(*piVar2), &LAB_0137e8e0), this != (int *)0x0)
              ) && (uVar10 = FUN_00c9e960(this,unaff_retaddr), (char)uVar10 != '\0')) {
            fStack_a4 = *unaff_retaddr;
            iVar1 = (iStack_1c - iStack_20) / 0x18;
            fStack_a0 = unaff_retaddr[1];
            fStack_9c = unaff_retaddr[2];
            if (0 < iVar1) {
              iVar6 = 0;
              do {
                pvVar3 = (void *)(iVar6 + iStack_20);
                if ((*(char *)(iVar6 + iStack_20) == '\0') &&
                   (uVar10 = FUN_00c9e960(this,(float *)((int)pvVar3 + 0xc)), (char)uVar10 != '\0')) {
                  FUN_00afa030(pvVar3,this);
                  fStack_a4 = *(float *)((int)pvVar3 + 0xc);
                  fStack_a0 = *(float *)((int)pvVar3 + 0x10);
                  fStack_9c = *(float *)((int)pvVar3 + 0x14);
                  break;
                }
                iVar4 = iVar4 + 1;
                iVar6 = iVar6 + 0x18;
              } while (iVar4 < iVar1);
            }
            iVar12 = iVar12 + 1;
            FUN_00c9ee30(this,uStack_80);
            FUN_00cac0e0(this,fStack_a4,fStack_a0,fStack_9c,(DAT_01581994 <= iVar12) + 1);
            pvVar3 = (void *)FUN_00cf74c0();
            uVar5 = FUN_00cf7830(0x64e667b);
            if ((char)uVar5 != '\0') {
              FUN_00cfa990(pvVar3,(int *)0x64e667d,'\x01');
            }
          }
          piVar2 = piVar2 + 1;
        } while (piVar2 != piStack_90);
        if (iVar12 < 1) goto LAB_00cf2896;
        piVar2 = (int *)FUN_00b3d240();
        (**(code **)(*piVar2 + 0x60))((void *)(piVar2), 0x1d1109f,unaff_retaddr,&DAT_0169d2ac);
        piVar2 = (int *)EA_Audio_GetSystemAT();
        if (piVar2 == (int *)0x0) {
          uVar5 = 0;
          uVar9 = 0xc45c1574;
        }
        else {
          uVar5 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
          uVar9 = 0xc45c1574;
        }
      }
      FUN_00435ed0(uVar9,uVar5);
      FUN_00afbad0((int)auStack_70);
    }
    FUN_00ad92d0((int *)&piStack_94);
  }
  piVar2 = (int *)FUN_00b30d70();
  (**(code **)(*piVar2 + 0x74))((void *)(piVar2));
  return uStack_a8;
}
#undef uStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef piStack_94
#undef piStack_90
#undef uStack_8c
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef auStack_70
#undef iStack_20
#undef iStack_1c
#undef bStack_4

// FUN_00cf28f0 @ 0x00cf28f0 (SporeApp(V2).c:1437896) [code_label, frame, vcall_this]
void FUN_00cf28f0(void)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0137e8e0();
  undefined4 *puVar1;
  int *piVar2;
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  local_14 = 0;
  local_10 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_20 = &LAB_0137e8e0;
  local_1c = 1;
  local_18 = 100;
  FUN_00b535d0(&local_14,(undefined4 *)0x0,&local_20);
  local_20 = (undefined1 *)0x436f315;
  local_1c = 0;
  local_18 = 100;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0x436f315;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0xecade42;
  local_1c = 0;
  local_18 = 100;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0xecade42;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0xff10521;
  local_1c = 0;
  local_18 = 100;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0xff10521;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0x1a55e4d;
  local_1c = 0;
  local_18 = 100;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0x1a55e4d;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = &LAB_0137e8e0;
  local_1c = 2;
  local_18 = 100;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = &LAB_0137e8e0;
      local_10[1] = 2;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0x175cdc9;
  local_1c = 0;
  local_18 = 100;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0x175cdc9;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0x1007ae63;
  local_1c = 0;
  local_18 = 100;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0x1007ae63;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0xd0036e08;
  local_1c = 0;
  local_18 = 100;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0xd0036e08;
      local_10[1] = 0;
      local_10[2] = 100;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  piVar2 = (int *)FUN_00b3d240();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), &local_14,1);
  if ((local_1c != 0) && (*(int *)(local_1c + -4) != 0)) {
    FUN_00f47380(local_1c);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00cf31f0 @ 0x00cf31f0 (SporeApp(V2).c:1438429) [code_label, frame, vcall_this]
undefined4 FUN_00cf31f0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0137e8e0();
  bool bVar1;
  int *piVar2;
  void *pvVar3;
  void *this_00;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  float *pfVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  float10 fVar11;
  float fVar12;
  int iVar13;
  float fVar14;
  int iVar15;
  float fVar16;
  int iVar17;
  char cVar18;
  int iVar19;
  uint uVar20;
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  uVar20 = (int)param_1 - 0x321;
  if (uVar20 < 0xf) {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x110) + 0x30))((void *)(*(int *)((int)this + 0x110)));
    if (piVar2 == (int *)0x0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xee9b2232);
    }
    this_00 = (void *)FUN_00bd9bf0((int)pvVar3);
    iVar4 = GetVehicleResourceTag((int)uVar20 / 5,(int)uVar20 % 5);
    piVar2 = (int *)FUN_00bf9770(this_00,iVar4);
    FUN_00bddda0(pvVar3,(int)uVar20 / 5,(int)uVar20 % 5,*piVar2,piVar2[1],piVar2[2]);
  }
  if (0x37eaf27 < (int)param_1) {
    if ((int)param_1 < 0x39a6153) {
      if (param_1 == (int *)0x39a6152) {
        if (*(int *)((int)this + 0x118) == 0) goto switchD_00cf3469_default;
        iVar4 = FUN_00bce5c0(*(int *)((int)this + 0x118));
        pvVar3 = (void *)FUN_00bd9bf0(iVar4);
        if (pvVar3 == (void *)0x0) goto switchD_00cf3469_default;
        fVar11 = (float10)FUN_00bd0110(*(int **)((int)this + 0x118));
        param_1 = (int *)ghidra_f2p((float)fVar11);
        if ((float10)*(float *)((int)pvVar3 + 0x98) < fVar11) goto switchD_00cf3469_default;
        piVar2 = (int *)(*(int *)((int)this + 0x118) + 0x588);
      }
      else {
        if (param_1 == (int *)0x37eaf29) {
          piVar2 = *(int **)((int)this + 0x10c);
          cVar18 = '\0';
          iVar19 = 0;
          iVar13 = 0;
          iVar15 = 0;
          iVar17 = 0;
          iVar4 = 0x2def34f;
          piVar9 = (int *)(**(code **)(piVar2[0xd] + 0x98))((void *)(piVar2 + 0xd));
          SP_Editor_Launch(-0x27e8329d,piVar9,iVar4,piVar2,iVar19,iVar13,iVar15,iVar17,cVar18);
          goto switchD_00cf3469_default;
        }
        if (param_1 != (int *)0x37eaf2a) {
          if (param_1 != (int *)0x37eaf2b) goto switchD_00cf3469_default;
          piVar2 = *(int **)((int)this + 0x10c);
          piVar9 = (int *)(**(code **)(*piVar2 + 0x30))((void *)(piVar2));
          pvVar3 = (void *)FUN_00ac86d0(piVar9);
          goto LAB_00cf38ae;
        }
        piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x10c) + 0x30))((void *)(*(int *)((int)this + 0x10c)));
        iVar4 = FUN_00ac86d0(piVar2);
        pvVar3 = (void *)FUN_00bd9bf0(iVar4);
        fVar11 = (float10)(**(code **)(**(int **)((int)this + 0x10c) + 0x60))((void *)(*(int *)((int)this + 0x10c)));
        param_1 = (int *)ghidra_f2p((float)fVar11);
        if ((float10)*(float *)((int)pvVar3 + 0x98) < fVar11) {
          uVar10 = FUN_00435e90();
          FUN_00435ed0(0x594303b7,uVar10);
          goto switchD_00cf3469_default;
        }
        piVar2 = (int *)(*(int *)((int)this + 0x10c) + 0x120);
      }
      (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0);
      FUN_00bef710(pvVar3,ghidra_p2f((void *)(param_1)));
      goto switchD_00cf3469_default;
    }
    if (param_1 == (int *)0x46ee610) {
      pvVar3 = (void *)FUN_00b3d4a0();
      iVar4 = FUN_01021260();
      iVar19 = -0x6bd4046d;
    }
    else {
      if (param_1 == (int *)0x51b40a4) {
        piStack_14 = (int *)0x0;
        piStack_10 = (int *)0x0;
        uStack_c = 0;
        piVar2 = (int *)FUN_00b30d70();
        (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &piStack_14,&LAB_0137e8e0);
        if ((piStack_14 != piStack_10) && (*(int *)((int)this + 0x11c) != 0)) {
          piVar2 = (int *)((int)this + 0xe8);
          FUN_00e25bd0(piVar2,*(int **)((int)this + 0xe8),*(int **)((int)this + 0xec));
          piVar6 = piStack_10;
          for (piVar9 = piStack_14; piVar9 != piVar6; piVar9 = piVar9 + 1) {
            if ((int *)*piVar9 == (int *)0x0) {
              puVar5 = (undefined4 *)0x0;
            }
            else {
              puVar5 = (undefined4 *)(**(code **)(*(int *)*piVar9 + 0xb8))((void *)(*piVar9), &LAB_0137e8e0);
            }
            if ((puVar5[0x2c8] == 2) &&
               (uVar20 = FUN_00c9fe40(puVar5,*(int *)((int)this + 0x11c)), (char)uVar20 != '\0')) {
              FUN_00572660(&param_1,puVar5);
              FUN_00e1c7f0(piVar2,(int *)&param_1);
              if (param_1 != (int *)0x0) {
                (**(code **)(*param_1 + 4))((void *)(param_1));
              }
            }
          }
          if (*piVar2 != *(int *)((int)this + 0xec)) {
            iVar4 = 0xb;
            pfVar7 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x11c) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x11c) + 0x34));
            FUN_00cf30b0(this,*(int **)((int)this + 0x11c),*pfVar7,pfVar7[1],pfVar7[2],iVar4);
            uVar10 = 0xd15f2608;
            goto LAB_00cf3444;
          }
        }
        goto LAB_00cf344c;
      }
      if (param_1 != (int *)0x51b4174) goto switchD_00cf3469_default;
      pvVar3 = (void *)FUN_00b3d4a0();
      iVar4 = FUN_01021260();
      iVar19 = -0x11b07081;
    }
    iVar15 = 0;
    piVar2 = *(int **)((int)this + 0x10c);
    iVar13 = -0x240c7a41;
    iVar4 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar4 + 0x13c));
    piVar2 = (int *)(**(code **)(*piVar2 + 0x84))((void *)(piVar2));
    piVar9 = FUN_00bcd630(*(int **)((int)this + 0x10c));
    FUN_00aeb760(pvVar3,piVar9,piVar2,iVar4,iVar13,iVar19,iVar15);
    goto switchD_00cf3469_default;
  }
  if (param_1 == (int *)0x37eaf27) {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x10c) + 0x30))((void *)(*(int *)((int)this + 0x10c)));
    if (piVar2 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xee9b2232);
    }
    piVar2 = *(int **)((int)this + 0x10c);
    cVar18 = '\0';
    FUN_00cf74c0();
    fVar11 = FUN_00cf7a50();
    param_1 = (int *)ghidra_f2p((float)fVar11);
    fVar11 = (float10)(**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
    fVar12 = (float)(fVar11 * (float10)ghidra_p2f((void *)(param_1)));
    pvVar3 = (void *)FUN_00bd9bf0(iVar4);
    FUN_00befd80(pvVar3,fVar12,cVar18);
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x10c) + 0x30))((void *)(*(int *)((int)this + 0x10c)));
    if (piVar2 == (int *)0x0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xee9b2232);
    }
    piVar2 = *(int **)((int)this + 0x10c);
LAB_00cf38ae: ;
    FUN_00be33e0(pvVar3,piVar2);
    *(undefined4 *)((int)this + 0x10c) = 0;
    goto switchD_00cf3469_default;
  }
  if ((int)param_1 < 0x37e95ba) {
    if (param_1 != (int *)0x37e95b9) {
      if ((param_1 == (int *)0x38b) && (*(int **)((int)this + 0x10c) != (int *)0x0)) {
        iVar4 = 0;
        piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x10c) + 0x30))((void *)(*(int *)((int)this + 0x10c)));
        pvVar3 = (void *)FUN_00ac86d0(piVar2);
        FUN_00be1820(pvVar3,iVar4);
      }
      goto switchD_00cf3469_default;
    }
    piStack_14 = (int *)0x0;
    piStack_10 = (int *)0x0;
    uStack_c = 0;
    piVar2 = (int *)FUN_00b30d70();
    (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &piStack_14,&LAB_0137e8e0);
    if ((((piStack_14 != piStack_10) && (*(int **)((int)this + 0x10c) != (int *)0x0)) &&
        (iVar4 = FUN_00cf1090(*(int **)((int)this + 0x10c)), iVar4 != 0)) &&
       ((iVar4 = FUN_00ae6740(*(int **)((int)this + 0x10c)), iVar4 != 0 &&
        (iVar4 = FUN_008e7f80(iVar4), piVar9 = piStack_10, piVar2 = piStack_14, iVar4 != 2)))) {
      for (; piVar2 != piVar9; piVar2 = piVar2 + 1) {
        puVar5 = (undefined4 *)FUN_00bd8440(piVar2);
        if ((puVar5 != (undefined4 *)0x0) && (puVar5[0x2c8] == 0)) {
          piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x10c) + 0x84))((void *)(*(int *)((int)this + 0x10c)));
          bVar1 = FUN_00ca8340(puVar5,piVar6);
          if (bVar1) {
            FUN_00572660(&param_1,puVar5);
            FUN_00e1c7f0((void *)((int)this + 0xe8),(int *)&param_1);
            if (param_1 != (int *)0x0) {
              (**(code **)(*param_1 + 4))((void *)(param_1));
            }
          }
        }
      }
      if (*(int *)((int)this + 0xe8) != *(int *)((int)this + 0xec)) {
        iVar4 = (**(code **)(**(int **)((int)this + 0x10c) + 0x84))((void *)(*(int *)((int)this + 0x10c)));
        iVar19 = 2;
        pfVar7 = (float *)(**(code **)(*(int *)(iVar4 + 0x120) + 0x2c))((void *)(iVar4 + 0x120));
        fVar12 = *pfVar7;
        fVar14 = pfVar7[1];
        fVar16 = pfVar7[2];
        piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x10c) + 0x84))((void *)(*(int *)((int)this + 0x10c)));
        FUN_00cf30b0(this,piVar2,fVar12,fVar14,fVar16,iVar19);
        uVar20 = 0x52da1f6;
        iVar4 = FUN_00b3d300();
        pvVar3 = (void *)FUN_00f67d90(iVar4);
        FUN_00c77bf0(pvVar3,uVar20);
        uVar10 = 0x940e34ee;
        goto LAB_00cf3444;
      }
    }
    goto LAB_00cf344c;
  }
  switch((int)(param_1)) {
  case 0x37e95ba: ;
    piStack_14 = (int *)0x0;
    piStack_10 = (int *)0x0;
    uStack_c = 0;
    piVar2 = (int *)FUN_00b30d70();
    (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &piStack_14,&LAB_0137e8e0);
    if ((piStack_14 != piStack_10) && (*(int *)((int)this + 0x10c) != 0)) {
      piVar2 = (int *)((int)this + 0xe8);
      FUN_00e25bd0(piVar2,*(int **)((int)this + 0xe8),*(int **)((int)this + 0xec));
      piVar6 = piStack_10;
      for (piVar9 = piStack_14; piVar9 != piVar6; piVar9 = piVar9 + 1) {
        puVar5 = (undefined4 *)FUN_00bd8440(piVar9);
        if (puVar5[0x2c8] == 1) {
          piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x10c) + 0x84))((void *)(*(int *)((int)this + 0x10c)));
          bVar1 = FUN_00ca8340(puVar5,piVar8);
          if (bVar1) {
            FUN_00572660(&param_1,puVar5);
            FUN_00e1c7f0(piVar2,(int *)&param_1);
            if (param_1 != (int *)0x0) {
              (**(code **)(*param_1 + 4))((void *)(param_1));
            }
          }
        }
      }
      if (*piVar2 != *(int *)((int)this + 0xec)) {
        iVar4 = (**(code **)(**(int **)((int)this + 0x10c) + 0x84))((void *)(*(int *)((int)this + 0x10c)));
        iVar19 = 3;
        pfVar7 = (float *)(**(code **)(*(int *)(iVar4 + 0x120) + 0x2c))((void *)(iVar4 + 0x120));
        fVar12 = *pfVar7;
        fVar14 = pfVar7[1];
        fVar16 = pfVar7[2];
        piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x10c) + 0x84))((void *)(*(int *)((int)this + 0x10c)));
        FUN_00cf30b0(this,piVar2,fVar12,fVar14,fVar16,iVar19);
        uVar10 = 0x9ab713eb;
LAB_00cf3444: ;
        FUN_00435ed0(uVar10,0x37fd5b2);
      }
    }
    break;
  case 0x37e95bb: ;
    piVar2 = *(int **)((int)this + 0x10c);
    FUN_00b3d300();
    iVar4 = FUN_00b1f9d0();
    pvVar3 = (void *)(**(code **)(*piVar2 + 0x84))((void *)(piVar2));
    uVar10 = FUN_00bd7fc0(pvVar3,iVar4);
    if ((char)uVar10 != '\0') {
      piVar2 = *(int **)((int)this + 0x10c);
      FUN_00b3d300();
      iVar4 = FUN_00b1f9d0();
      iVar19 = (**(code **)(*piVar2 + 0x84))((void *)(piVar2));
      fVar11 = FUN_00be9250(iVar19,iVar4);
      fVar12 = (float)fVar11;
      piVar2 = (int *)(**(code **)(*piVar2 + 0x84))((void *)(piVar2));
      piVar9 = (int *)FUN_00b3d300();
      piVar9 = FUN_00b25fb0(piVar9);
      FUN_00bf03e0(piVar9,piVar2,fVar12);
      uVar20 = 0x52da1f7;
      iVar4 = FUN_00b3d300();
      pvVar3 = (void *)FUN_00f67d90(iVar4);
      FUN_00c77bf0(pvVar3,uVar20);
    }
    goto switchD_00cf3469_default;
  case 0x37e95bc: ;
    piStack_14 = (int *)0x0;
    piStack_10 = (int *)0x0;
    uStack_c = 0;
    piVar2 = (int *)FUN_00b30d70();
    (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &piStack_14,&LAB_0137e8e0);
    if ((piStack_14 != piStack_10) && (*(int *)((int)this + 0x10c) != 0)) {
      piVar2 = (int *)((int)this + 0xe8);
      FUN_00e25bd0(piVar2,*(int **)((int)this + 0xe8),*(int **)((int)this + 0xec));
      piVar6 = piStack_10;
      for (piVar9 = piStack_14; piVar9 != piVar6; piVar9 = piVar9 + 1) {
        puVar5 = (undefined4 *)FUN_00bd8440(piVar9);
        if (puVar5[0x2c8] == 2) {
          piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x10c) + 0x84))((void *)(*(int *)((int)this + 0x10c)));
          bVar1 = FUN_00ca8340(puVar5,piVar8);
          if (bVar1) {
            FUN_00572660(&param_1,puVar5);
            FUN_00e1c7f0(piVar2,(int *)&param_1);
            if (param_1 != (int *)0x0) {
              (**(code **)(*param_1 + 4))((void *)(param_1));
            }
          }
        }
      }
      if (*piVar2 != *(int *)((int)this + 0xec)) {
        iVar4 = (**(code **)(**(int **)((int)this + 0x10c) + 0x84))((void *)(*(int *)((int)this + 0x10c)));
        iVar19 = 9;
        pfVar7 = (float *)(**(code **)(*(int *)(iVar4 + 0x120) + 0x2c))((void *)(iVar4 + 0x120));
        fVar12 = *pfVar7;
        fVar14 = pfVar7[1];
        fVar16 = pfVar7[2];
        piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x10c) + 0x84))((void *)(*(int *)((int)this + 0x10c)));
        FUN_00cf30b0(this,piVar2,fVar12,fVar14,fVar16,iVar19);
        uVar20 = 0x52da1f4;
        iVar4 = FUN_00b3d300();
        pvVar3 = (void *)FUN_00f67d90(iVar4);
        FUN_00c77bf0(pvVar3,uVar20);
        uVar10 = 0xca345816;
        goto LAB_00cf3444;
      }
    }
    break;
  case 0x37e95bd: ;
    piStack_14 = (int *)0x0;
    piStack_10 = (int *)0x0;
    uStack_c = 0;
    piVar2 = (int *)FUN_00b30d70();
    (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &piStack_14,&LAB_0137e8e0);
    piVar2 = piStack_10;
    if ((piStack_14 != piStack_10) && (piVar9 = piStack_14, *(int *)((int)this + 0x10c) != 0)) {
      do {
        pvVar3 = (void *)FUN_00bd8440(piVar9);
        if (*(int *)((int)pvVar3 + 0xb20) == 2) {
          piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x10c) + 0x84))((void *)(*(int *)((int)this + 0x10c)));
          bVar1 = FUN_00ca8340(pvVar3,piVar6);
          if (bVar1) {
            uVar10 = 1;
            iVar4 = 5;
            piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x10c) + 0x84))((void *)(*(int *)((int)this + 0x10c)));
            FUN_00cac000(pvVar3,piVar6,iVar4,uVar10);
          }
        }
        piVar9 = piVar9 + 1;
      } while (piVar9 != piVar2);
      FUN_00ad92d0((int *)&piStack_14);
      goto switchD_00cf3469_default;
    }
    break;
  default: ;
    goto switchD_00cf3469_default;
  }
LAB_00cf344c: ;
  FUN_00ad92d0((int *)&piStack_14);
switchD_00cf3469_default: ;
  uVar10 = FUN_00b7c810('\x01');
  return CONCAT31((int3)((uint)uVar10 >> 8),1);
}
#undef piStack_14
#undef piStack_10
#undef uStack_c

// FUN_00cf3bf0 @ 0x00cf3bf0 (SporeApp(V2).c:1438831) [ci_lift, code_label, frame, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00cf3bf0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00cf409c();
  extern uint LAB_00cf42f0();
  extern uint LAB_0137e8e0();
  extern int iRam4f176702;
  extern int * piRam0037e9c8;
  extern int * piRam0037e9cc;
  extern int * piRam0037e9d0;
  undefined4 stack0xffffffb4;
  bool bVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;
  int *this;
  uint uVar8;
  int *piVar9;
  void *pvVar10;
  void *this_00;
  float *pfVar11;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 uVar12;
  int *unaff_EBX;
  int *piVar13;
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
  
  if (param_1 != (int *)0x0) {
    piStack_50 = (int *)0xd0036e08;
    piVar3 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1));
    piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xe9cb8ba);
    if ((piVar4 != (int *)0x0) && (iVar5 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x1007ae63), iVar5 != 0)) {
      piVar4 = (int *)0x0;
    }
    (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee02c7);
    (**(code **)(*param_1 + 0xc))((void *)(param_1));
    (**(code **)(*param_1 + 0xc))((void *)(param_1));
    (**(code **)(*param_1 + 0xc))((void *)(param_1));
    (**(code **)(*param_1 + 0xc))((void *)(param_1));
    local_30 = (undefined4 *)0x0;
    uStack_2c = 0;
    piStack_28 = (int *)0x0;
    piVar6 = (int *)FUN_00b30d70();
    (**(code **)(*piVar6 + 0x5c))((void *)(piVar6), &local_30);
    if ((puStack_34 == local_30) ||
       (iVar5 = (**(code **)(*(int *)*puStack_34 + 0xb8))((void *)(*puStack_34), &LAB_0137e8e0), iVar5 == 0)) {
      FUN_00ad92d0((int *)&puStack_34);
    }
    else {
      piStack_5c = (int *)0x37e8e0;
      pvVar7 = (void *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x436f315);
      (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x403df5f);
      iVar5 = FUN_00b3d290();
      piStack_50 = (int *)FUN_00ac15e0(iVar5);
      piVar13 = (int *)((int)pvVar7 + 0xe8);
      pvVar10 = pvVar7;
      FUN_00e25bd0(piVar13,*(int **)((int)pvVar7 + 0xe8),*(int **)((int)pvVar7 + 0xec));
      for (piVar6 = piVar3; piVar6 != piStack_38; piVar6 = piVar6 + 1) {
        if (((int *)*piVar6 != (int *)0x0) &&
           (this = (int *)(**(code **)(*(int *)*piVar6 + 0xb8))((void *)(*piVar6), &LAB_0137e8e0), this != (int *)0x0))
        {
          if ((this[0x2c8] == 0) || (this[0x2c8] == 1)) {
            if (piVar4 == (int *)0x0) {
              piVar9 = (int *)FUN_00bce5c0(0x37e8e0);
            }
            else {
              piVar9 = (int *)(**(code **)(*piVar4 + 0x84))((void *)(piVar4));
            }
            if ((this[0x2c7] != 0) || (bVar1 = FUN_00ca8340(this,piVar9), bVar1)) {
              (**(code **)*this)((void *)(this));
              FUN_00e1c7f0(piVar13,(int *)&stack0xffffffb4);
              goto LAB_00cf4091;
            }
          }
          else if ((this[0x2c8] == 0) || (this[0x2c8] == 1)) {
            if (this[0x2c7] == 0) {
              pfVar11 = (float *)(**(code **)(iRam4f176702 + 0x2c))();
              uVar8 = FUN_00c9e960(this,pfVar11);
              if ((char)uVar8 == '\0') goto LAB_00cf409c;
            }
            FUN_00572660(&piStack_50,this);
            FUN_00e1c7f0(piVar13,(int *)&piStack_50);
            this = piStack_50;
LAB_00cf4091: ;
            if (this != (int *)0x0) {
              (**(code **)(*this + 4))((void *)(this));
            }
          }
        }
LAB_00cf409c: ;
      }
      if ((*piVar13 != *(int *)((int)pvVar7 + 0xec)) &&
         (piVar6 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577), piVar6 != (int *)0x0)) {
        iVar5 = 1;
        pfVar11 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
        FUN_00cf30b0(pvVar10,param_1,*pfVar11,pfVar11[1],pfVar11[2],iVar5);
        uVar8 = 0x57fbc60;
        iVar5 = FUN_00b3d300();
        pvVar10 = (void *)FUN_00f67d90(iVar5);
        FUN_00c77bf0(pvVar10,uVar8);
        piVar6 = piVar4;
        if (piVar4 == (int *)0x0) {
          piVar6 = piStack_5c;
        }
        iVar5 = (**(code **)(piVar6[0xd] + 0x2c))((void *)(piVar6 + 0xd));
        unaff_EBX = *(int **)(iVar5 + 8);
        piVar6 = (int *)EA_Audio_GetSystemAT();
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
        }
        FUN_00571f80();
        if (piVar4 != (int *)0x0) {
          FUN_00bd1ab0(piVar4,2);
        }
      }
      pvVar10 = (void *)(**(code **)(*param_1 + 0xc))((void *)(param_1), &LAB_0137e8e0);
      if (pvVar10 != (void *)0x0) {
        pvVar7 = pvVar10;
        FUN_00e25bd0((void *)0x37e9c8,piRam0037e9c8,piRam0037e9cc);
        for (piVar4 = unaff_EBX; piVar4 != piVar3; piVar4 = piVar4 + 1) {
          if ((((int *)*piVar4 != (int *)0x0) &&
              (piVar6 = (int *)(**(code **)(*(int *)*piVar4 + 0xb8))((void *)(*piVar4), &LAB_0137e8e0),
              piVar6 != (int *)0x0)) && (piVar6[0x2c8] != 2)) {
            if (((piVar6[0x2c7] == 0) && (*(int *)((int)pvVar10 + 0xb1c) == 0)) &&
               (pvVar10 = pvVar7, this_00 = (void *)FUN_00b3d350(), param_1 = piStack_28,
               pvVar7 = pvVar10, this_00 != (void *)0x0)) {
              pfVar11 = (float *)(**(code **)(*(int *)((int)pvVar10 + 0x34) + 0x2c))((void *)((int)pvVar10 + 0x34));
              uVar2 = FUN_00b88590(this_00,pfVar11);
              piStack_50 = (int *)CONCAT22(extraout_var,uVar2);
              pfVar11 = (float *)(**(code **)(piVar6[0xd] + 0x2c))((void *)(piVar6 + 0xd));
              uVar2 = FUN_00b88590(this_00,pfVar11);
              param_1 = piStack_28;
              pvVar7 = pvVar10;
              if ((int *)CONCAT22(extraout_var_00,uVar2) != piStack_50) goto LAB_00cf42f0;
            }
            piStack_50 = piVar6;
            (**(code **)*piVar6)((void *)(piVar6));
            if (piRam0037e9cc < piRam0037e9d0) {
              piVar13 = piRam0037e9cc + 1;
              if (piRam0037e9cc != (int *)0x0) {
                *piRam0037e9cc = (int)piVar6;
                piRam0037e9cc = piVar13;
                (**(code **)*piVar6)((void *)(piVar6));
                piVar13 = piRam0037e9cc;
              }
            }
            else {
              FUN_00aea5d0((void *)0x37e9c8,piRam0037e9cc,(int *)&piStack_50);
              piVar6 = piStack_50;
              piVar13 = piRam0037e9cc;
            }
            piRam0037e9cc = piVar13;
            if (piVar6 != (int *)0x0) {
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
          }
LAB_00cf42f0: ;
        }
        if (piRam0037e9c8 != piRam0037e9cc) {
          pfVar11 = (float *)(**(code **)(*(int *)((int)pvVar10 + 0x34) + 0x2c))((void *)((int)pvVar10 + 0x34));
          FUN_00cf30b0((void *)0x37e8e0,param_1,*pfVar11,pfVar11[1],pfVar11[2],1);
          FUN_00ca80e0(pvVar10,0xb);
          piVar4 = (int *)EA_Audio_GetSystemAT();
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
          }
          FUN_00571f80();
        }
      }
      pvVar10 = (void *)FUN_00cf74c0();
      uVar12 = FUN_00cf7830(0x64e667b);
      piVar4 = unaff_EBX;
      if ((char)uVar12 != '\0') {
        FUN_00cfa990(pvVar10,(int *)0x64e667d,'\x01');
      }
      for (; piVar4 < piVar3; piVar4 = piVar4 + 1) {
        if ((int *)*piVar4 != (int *)0x0) {
          (**(code **)(*(int *)*piVar4 + 0xc0))((void *)(*piVar4));
        }
      }
      if ((unaff_EBX != (int *)0x0) && (unaff_EBX[-1] != 0)) {
        FUN_00f47380((int)unaff_EBX);
        return 0;
      }
    }
  }
  return 0;
}
#undef piStack_5c
#undef piStack_50
#undef piStack_38
#undef puStack_34
#undef local_30
#undef uStack_2c
#undef piStack_28

// FUN_00cf4440 @ 0x00cf4440 (SporeApp(V2).c:1439024) [vcall_this]
bool FUN_00cf4440(void *this, undefined4 param_1, int *param_2)
{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = FUN_00cf31f0(this,param_2);
  if ((((((param_2 != (int *)0x1f6) && (param_2 != (int *)0x37e95bb)) &&
        (param_2 != (int *)0x37e95b9)) &&
       ((param_2 != (int *)0x37e95ba && (param_2 != (int *)0x37e95bc)))) &&
      ((param_2 != (int *)0x37e95bd &&
       ((param_2 != (int *)0x51b40a4 && (param_2 != (int *)0x46ee610)))))) &&
     (param_2 != (int *)0x51b4174)) {
    piVar2 = (int *)FUN_00b30d70();
    (**(code **)(*piVar2 + 100))((void *)(piVar2));
  }
  return (char)uVar1 == '\0';
}

// FUN_00cf44c0 @ 0x00cf44c0 (SporeApp(V2).c:1439045) [ci_lift, code_label, vcall_this]
#undef DAT_0167a60c
#undef DAT_0169cc8c
#undef DAT_0169cc90
#undef DAT_0169cc94
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
#define DAT_0169cc8c (*(float *)GIMG(0x169cc8c))
#define DAT_0169cc90 (*(float *)GIMG(0x169cc90))
#define DAT_0169cc94 (*(float *)GIMG(0x169cc94))
undefined4 FUN_00cf44c0_ghidra(void *this, undefined4 *param_1)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  char cVar1;
  int iVar2;
  void *pvVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined *puVar12;
  
  uVar7 = param_1[1];
  uVar9 = param_1[2];
  uVar11 = *param_1;
  iVar2 = FUN_00fd9c60();
  *(undefined4 *)(iVar2 + 0x7c) = uVar11;
  *(undefined4 *)(iVar2 + 0x80) = uVar7;
  *(undefined4 *)(iVar2 + 0x84) = uVar9;
  FUN_00e35350(*(int *)((int)this + 0xe4));
  iVar2 = FUN_00b3d380();
  FUN_00b32250(iVar2);
  iVar2 = FUN_00b3d380();
  iVar2 = FUN_00b320d0(iVar2);
  if (0 < iVar2) {
    iVar2 = FUN_00b3d380();
    FUN_00b32280(iVar2);
  }
  iVar2 = FUN_00b3d250();
  *(int *)(iVar2 + 0x110) = *(int *)(iVar2 + 0x110) + -1;
  iVar2 = FUN_00b3d280();
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x364) = 1;
  }
  pvVar3 = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  iVar2 = *(int *)(pcVar4 + 4);
  uVar8 = 0;
  if (*(int *)(pcVar4 + 8) - iVar2 >> 2 != 0) {
    do {
      iVar2 = *(int *)(iVar2 + uVar8 * 4);
      cVar1 = (**(code **)(*(int *)(iVar2 + 0x120) + 0x58))((void *)(iVar2 + 0x120));
      if (cVar1 != '\0') {
        FUN_00bd9bb0(iVar2);
      }
      iVar2 = *(int *)(pcVar4 + 4);
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)(*(int *)(pcVar4 + 8) - iVar2 >> 2));
  }
  uVar7 = DAT_0169cc8c;
  uVar9 = DAT_0169cc90;
  uVar11 = DAT_0169cc94;
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar5 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar5);
    }
  }
  FUN_00ae37c0((undefined4 *)&DAT_0000000a,uVar7,uVar9,uVar11);
  piVar6 = (int *)FUN_00b3d300();
  piVar6 = FUN_00b25fb0(piVar6);
  iVar2 = FUN_00bef950((int)piVar6);
  puVar5 = (undefined4 *)(iVar2 + 0x504);
  puVar10 = (undefined4 *)0x3d1afc95;
  pvVar3 = (void *)FUN_0067cb30();
  FUN_0060d860(pvVar3,puVar10,puVar5);
  puVar12 = &DAT_01654c05;
  pvVar3 = (void *)FUN_00b3d320();
  uVar7 = FUN_00b1e410(pvVar3,puVar12);
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}
#undef DAT_0167a60c
#undef DAT_0169cc8c
#undef DAT_0169cc90
#undef DAT_0169cc94
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))
#define DAT_0169cc8c (*(undefined4 *)GIMG(0x169cc8c))
#define DAT_0169cc90 (*(undefined4 *)GIMG(0x169cc90))
#define DAT_0169cc94 (*(undefined4 *)GIMG(0x169cc94))

// SP_cCityInputStrategy_Init @ 0x00cf4660 (SporeApp(V2).c:1439126) [ci_lift, frame, vcall_this]
void SP_cCityInputStrategy_Init_ghidra(int param_1)
{
  GHIDRA_FRAME(0x168);
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
#define pcStack_168 GHIDRA_FVAR(char *, 0x168)
#define uStack_164 GHIDRA_FVAR(undefined4, 0x164)
#define pcStack_160 GHIDRA_FVAR(char *, 0x160)
#define uStack_15c GHIDRA_FVAR(undefined4, 0x15c)
#define pcStack_158 GHIDRA_FVAR(char *, 0x158)
#define uStack_154 GHIDRA_FVAR(undefined4, 0x154)
#define pcStack_150 GHIDRA_FVAR(char *, 0x150)
#define uStack_14c GHIDRA_FVAR(undefined4, 0x14c)
#define pcStack_148 GHIDRA_FVAR(char *, 0x148)
#define uStack_144 GHIDRA_FVAR(undefined4, 0x144)
#define pcStack_140 GHIDRA_FVAR(char *, 0x140)
#define uStack_13c GHIDRA_FVAR(undefined4, 0x13c)
#define pcStack_138 GHIDRA_FVAR(char *, 0x138)
#define uStack_134 GHIDRA_FVAR(undefined4, 0x134)
#define pcStack_130 GHIDRA_FVAR(char *, 0x130)
#define uStack_12c GHIDRA_FVAR(undefined4, 0x12c)
#define pcStack_128 GHIDRA_FVAR(char *, 0x128)
#define uStack_124 GHIDRA_FVAR(undefined4, 0x124)
#define pcStack_120 GHIDRA_FVAR(char *, 0x120)
#define uStack_11c GHIDRA_FVAR(undefined4, 0x11c)
#define pcStack_118 GHIDRA_FVAR(char *, 0x118)
#define uStack_114 GHIDRA_FVAR(undefined4, 0x114)
#define pcStack_110 GHIDRA_FVAR(char *, 0x110)
#define uStack_10c GHIDRA_FVAR(undefined4, 0x10c)
#define pcStack_108 GHIDRA_FVAR(char *, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define pcStack_100 GHIDRA_FVAR(char *, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define pcStack_f8 GHIDRA_FVAR(char *, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define pcStack_f0 GHIDRA_FVAR(char *, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define pcStack_e8 GHIDRA_FVAR(char *, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define pcStack_e0 GHIDRA_FVAR(char *, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define pcStack_d8 GHIDRA_FVAR(char *, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define pcStack_d0 GHIDRA_FVAR(char *, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define pcStack_c8 GHIDRA_FVAR(char *, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define pcStack_c0 GHIDRA_FVAR(char *, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define pcStack_b8 GHIDRA_FVAR(char *, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define pcStack_b0 GHIDRA_FVAR(char *, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define pcStack_a8 GHIDRA_FVAR(char *, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define pcStack_a0 GHIDRA_FVAR(char *, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define pcStack_98 GHIDRA_FVAR(char *, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define pcStack_90 GHIDRA_FVAR(char *, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define pcStack_88 GHIDRA_FVAR(char *, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define pcStack_80 GHIDRA_FVAR(char *, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define pcStack_78 GHIDRA_FVAR(char *, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define pcStack_70 GHIDRA_FVAR(char *, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define pcStack_68 GHIDRA_FVAR(char *, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define pcStack_60 GHIDRA_FVAR(char *, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define pcStack_58 GHIDRA_FVAR(char *, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define pcStack_50 GHIDRA_FVAR(char *, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define pcStack_48 GHIDRA_FVAR(char *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define pcStack_40 GHIDRA_FVAR(char *, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define pcStack_38 GHIDRA_FVAR(char *, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define pcStack_30 GHIDRA_FVAR(char *, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define pcStack_28 GHIDRA_FVAR(char *, 0x28)
  
  if (*(char *)(param_1 + 0x48) == '\0') {
    uVar6 = 0;
    *(undefined1 *)(param_1 + 0x48) = 1;
    if (*(int *)(param_1 + 0xe4) != 0) {
      piVar3 = (int *)FUN_00b3d230();
      pcStack_28 = (char *)0xcf4696;
      (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    }
    piVar3 = (int *)FUN_00b3d250();
    if (piVar3 != (int *)0x0) {
      pcStack_28 = "CityBuildRoad";
      uStack_2c = 4000;
      pcStack_30 = (char *)0xcf46ba;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_30 = "CityAttackTribe";
      uStack_34 = 0x132;
      pcStack_38 = (char *)0xcf46cd;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_38 = "CityBuyVehicle";
      uStack_3c = 0x37e8514;
      pcStack_40 = (char *)0xcf46e0;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_40 = "CommunityEditorActivate";
      uStack_44 = 0x37ea1bd;
      pcStack_48 = (char *)0xcf46f3;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_48 = "AccessoryEditorActivate";
      uStack_4c = 0x4d2b5fd;
      pcStack_50 = (char *)0xcf4706;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_50 = "CityBuyShopping";
      uStack_54 = 0x37e851a;
      pcStack_58 = (char *)0xcf4719;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_58 = "CityCancelBuyShopping";
      uStack_5c = 0x37e851b;
      pcStack_60 = (char *)0xcf472c;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_60 = "CityTradeWithCity";
      uStack_64 = 0x37e95bd;
      pcStack_68 = (char *)0xcf473f;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_68 = "CityCreateTradeRoute";
      uStack_6c = 0x37e95bc;
      pcStack_70 = (char *)0xcf4752;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_70 = "CityCultureAttack";
      uStack_74 = 0x37e95ba;
      pcStack_78 = (char *)0xcf4765;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_78 = "VehicleAttack";
      uStack_7c = 0x37e95b9;
      pcStack_80 = (char *)0xcf4778;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_80 = "CityHighestPrice";
      uStack_84 = 0x3e9;
      pcStack_88 = (char *)0xcf478b;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_88 = "CityClosestBuyer";
      uStack_8c = 0x3ea;
      pcStack_90 = (char *)0xcf479e;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_90 = "CityFavoriteTribe";
      uStack_94 = 0x3eb;
      pcStack_98 = (char *)0xcf47b1;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_98 = "CitySave";
      uStack_9c = 0x1f7;
      pcStack_a0 = (char *)0xcf47c4;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_a0 = "CityRecruitTribe";
      uStack_a4 = 0x12d;
      pcStack_a8 = (char *)0xcf47d7;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_a8 = "CityRaid";
      uStack_ac = 0x12e;
      pcStack_b0 = (char *)0xcf47ea;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_b0 = "CitySellFood";
      uStack_b4 = 0x12f;
      pcStack_b8 = (char *)0xcf47fd;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_b8 = "CityBuyFood";
      uStack_bc = 0x130;
      pcStack_c0 = (char *)0xcf4810;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_c0 = "CityGiveGift";
      uStack_c4 = 0x131;
      pcStack_c8 = (char *)0xcf4823;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_c8 = "CityEat";
      uStack_cc = 0x1f5;
      pcStack_d0 = (char *)0xcf4836;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_d0 = "CitySave";
      uStack_d4 = 0x1f7;
      pcStack_d8 = (char *)0xcf4849;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_d8 = "CitySellBundle";
      uStack_dc = 0x1f6;
      pcStack_e0 = (char *)0xcf485c;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_e0 = "CityAttackCreature";
      uStack_e4 = 0x7d1;
      pcStack_e8 = (char *)0xcf486f;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_e8 = "CityRecruitCreature";
      uStack_ec = 0x7d2;
      pcStack_f0 = (char *)0xcf4882;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_f0 = "CitySellBuilding";
      uStack_f4 = 0x37eaf27;
      pcStack_f8 = (char *)0xcf4895;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_f8 = "CityTurnBuildingOff";
      uStack_fc = 0x37eaf28;
      pcStack_100 = (char *)0xcf48a8;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_100 = "CityTurnBuildingOn";
      uStack_104 = 0x37eaf28;
      pcStack_108 = (char *)0xcf48bb;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_108 = "CityEditBuilding";
      uStack_10c = 0x37eaf29;
      pcStack_110 = (char *)0xcf48ce;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_110 = "CityForceTradeRoute";
      uStack_114 = 0x38b;
      pcStack_118 = (char *)0xcf48e1;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_118 = "CityPosseSelect";
      uStack_11c = 0x406d0d8;
      pcStack_120 = (char *)0xcf48f4;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_120 = "BuyCity";
      uStack_124 = 0x37e95bb;
      pcStack_128 = (char *)0xcf4907;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_128 = "GiveGift";
      uStack_12c = 0x51b4174;
      pcStack_130 = (char *)0xcf491a;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_130 = "Contact";
      uStack_134 = 0x46ee610;
      pcStack_138 = (char *)0xcf492d;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_138 = "BribeNode";
      uStack_13c = 0x51b40a4;
      pcStack_140 = (char *)0xcf4940;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_140 = "CivBanContent";
      uStack_144 = 0x49363f1;
      pcStack_148 = (char *)0xcf4953;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_148 = "CivInspectContent";
      uStack_14c = 0x6264b4d;
      pcStack_150 = (char *)0xcf4966;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_150 = "CommandDestroyPlayerUnitFromPosseUI";
      uStack_154 = 0x4e54bb3;
      pcStack_158 = (char *)0xcf4979;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_158 = "CommandDestroyPlayerUnitConfirm";
      uStack_15c = 0x4e540ec;
      pcStack_160 = (char *)0xcf498c;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_160 = "CommandDestroyPlayerUnitCancel";
      uStack_164 = 0x4e540ed;
      pcStack_168 = (char *)0xcf499f;
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
      pcStack_168 = "PieMenuAbort";
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x4518450);
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x58b3913,"SuperweaponActivate");
      piVar3 = (int *)FUN_00b30d70();
      (**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0);
      iVar1 = param_1 + 0x3c;
      piVar3 = (int *)SP_MessageServer();
      *(int **)(param_1 + 0x6c) = piVar3;
      *(int *)(param_1 + 0x70) = iVar1;
      *(undefined4 **)(param_1 + 0x74) = &DAT_014782e8;
      *(undefined4 *)(param_1 + 0x78) = 0x4a;
      *(undefined4 *)(param_1 + 0x7c) = 0;
      if ((piVar3 != (int *)0x0) && (iVar1 != 0)) {
        do {
          (**(code **)(*piVar3 + 0x24))((void *)(piVar3), iVar1,*(undefined4 *)((int)&DAT_014782e8 + uVar6));
          uVar6 = uVar6 + 4;
        } while (uVar6 < 0x128);
      }
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x2fc,"Simulator/cCommunityEditor",0);
      if (puVar4 == (undefined4 *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = FUN_00d0d200(puVar4);
      }
      piVar2 = *(int **)(param_1 + 0x80);
      if (piVar3 != piVar2) {
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 8))((void *)(piVar3));
        }
        *(int **)(param_1 + 0x80) = piVar3;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
        }
      }
      if (*(void **)(param_1 + 0x80) != (void *)0x0) {
        FUN_00d0a760(*(void **)(param_1 + 0x80),&DAT_0169d248,0x5b9c8704,0,'\0');
      }
      *(undefined4 *)(param_1 + 0x130) = 0;
      FUN_00b1b830(*(undefined4 **)(param_1 + 0x90));
      iVar1 = param_1 + 0x88;
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined4 *)(param_1 + 0x98) = 0;
      *(int *)iVar1 = iVar1;
      *(int *)(param_1 + 0x8c) = iVar1;
      *(undefined1 *)(param_1 + 0x94) = 0;
      FUN_00e4b990(*(undefined4 **)(param_1 + 0xac));
      iVar1 = param_1 + 0xa4;
      *(int *)iVar1 = iVar1;
      *(int *)(param_1 + 0xa8) = iVar1;
      *(undefined4 *)(param_1 + 0xac) = 0;
      *(undefined1 *)(param_1 + 0xb0) = 0;
      *(undefined4 *)(param_1 + 0xb4) = 0;
      FUN_00b198d0(&pcStack_168,param_1 + 0x84);
      FUN_00b1b410(&pcStack_168,(LPCWSTR)"UIMachineCityCivEditor");
      FUN_00b19b60((int)&pcStack_168);
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator/cPieMenu",0);
      if (puVar4 == (undefined4 *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_00b7d170(puVar4);
      }
      *(undefined4 *)(param_1 + 0x50) = uVar5;
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator/cPieMenu",0);
      if (puVar4 == (undefined4 *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_00b7d170(puVar4);
      }
      *(undefined4 *)(param_1 + 0x54) = uVar5;
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator/cPieMenu",0);
      if (puVar4 == (undefined4 *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_00b7d170(puVar4);
      }
      *(undefined4 *)(param_1 + 0x5c) = uVar5;
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator/cPieMenu",0);
      if (puVar4 == (undefined4 *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_00b7d170(puVar4);
      }
      *(undefined4 *)(param_1 + 0x60) = uVar5;
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator/cPieMenu",0);
      if (puVar4 == (undefined4 *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_00b7d170(puVar4);
      }
      *(undefined4 *)(param_1 + 100) = uVar5;
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator/cPieMenu",0);
      if (puVar4 != (undefined4 *)0x0) {
        uVar5 = FUN_00b7d170(puVar4);
        *(undefined4 *)(param_1 + 0x68) = uVar5;
        FUN_0083c750(&pcStack_168);
        return;
      }
      *(undefined4 *)(param_1 + 0x68) = 0;
      FUN_0083c750(&pcStack_168);
    }
  }
  return;
}
#undef pcStack_168
#undef uStack_164
#undef pcStack_160
#undef uStack_15c
#undef pcStack_158
#undef uStack_154
#undef pcStack_150
#undef uStack_14c
#undef pcStack_148
#undef uStack_144
#undef pcStack_140
#undef uStack_13c
#undef pcStack_138
#undef uStack_134
#undef pcStack_130
#undef uStack_12c
#undef pcStack_128
#undef uStack_124
#undef pcStack_120
#undef uStack_11c
#undef pcStack_118
#undef uStack_114
#undef pcStack_110
#undef uStack_10c
#undef pcStack_108
#undef uStack_104
#undef pcStack_100
#undef uStack_fc
#undef pcStack_f8
#undef uStack_f4
#undef pcStack_f0
#undef uStack_ec
#undef pcStack_e8
#undef uStack_e4
#undef pcStack_e0
#undef uStack_dc
#undef pcStack_d8
#undef uStack_d4
#undef pcStack_d0
#undef uStack_cc
#undef pcStack_c8
#undef uStack_c4
#undef pcStack_c0
#undef uStack_bc
#undef pcStack_b8
#undef uStack_b4
#undef pcStack_b0
#undef uStack_ac
#undef pcStack_a8
#undef uStack_a4
#undef pcStack_a0
#undef uStack_9c
#undef pcStack_98
#undef uStack_94
#undef pcStack_90
#undef uStack_8c
#undef pcStack_88
#undef uStack_84
#undef pcStack_80
#undef uStack_7c
#undef pcStack_78
#undef uStack_74
#undef pcStack_70
#undef uStack_6c
#undef pcStack_68
#undef uStack_64
#undef pcStack_60
#undef uStack_5c
#undef pcStack_58
#undef uStack_54
#undef pcStack_50
#undef uStack_4c
#undef pcStack_48
#undef uStack_44
#undef pcStack_40
#undef uStack_3c
#undef pcStack_38
#undef uStack_34
#undef pcStack_30
#undef uStack_2c
#undef pcStack_28

// FUN_00cf50e0 @ 0x00cf50e0 (SporeApp(V2).c:1439750) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00cf50e0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0137e8e0();
  undefined4 stack0xffffffdc;
  undefined4 stack0xffffffe8;
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  void *this;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  int *unaff_ESI;
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
  
  if (param_1 != (int *)0x0) {
    uStack_28 = 0xd0036e08;
    piStack_2c = (int *)0xcf5101;
    piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1));
    piStack_2c = (int *)0xe9cb8ba;
    uStack_30 = 0xcf5111;
    (**(code **)(*param_1 + 0xc))((void *)(param_1));
    uStack_30 = 0xee02c7;
    (**(code **)(*param_1 + 0xc))((void *)(param_1));
    piVar3 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), &LAB_0137e8e0);
    (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4f176642);
    iVar4 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x116d858);
    iVar5 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x629baec);
    this = (void *)FUN_01021260();
    if (piVar2 != (int *)0x0) {
      puVar6 = (uint *)FUN_00c0bc00((int)piVar2);
      cVar1 = FUN_00c73ea0(this,puVar6);
      if (cVar1 == '\0') {
        uStack_30 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
        iVar7 = FUN_00b3d300();
        iVar7 = FUN_00f67d90(iVar7);
        puVar6 = FUN_00ba4e60((void *)(iVar7 + 0x11c0),&uStack_30);
        puVar8 = (uint *)FUN_00c0bc00((int)piVar2);
        puVar6 = FUN_00ba4520(puVar6 + 2,puVar8);
        *(undefined1 *)puVar6 = 1;
        FUN_00ba5e10(piVar2,1);
        piVar2 = (int *)FUN_00b3d4f0();
        FUN_00e30d20(piVar2);
      }
    }
    if (piVar3 != (int *)0x0) {
      puVar6 = (uint *)(**(code **)(piVar3[0xd] + 0x98))((void *)(piVar3 + 0xd));
      cVar1 = FUN_00c741a0(this,puVar6);
      if (cVar1 == '\0') {
        uStack_30 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
        iVar7 = FUN_00b3d300();
        iVar7 = FUN_00f67d90(iVar7);
        puVar6 = FUN_00ba4e60((void *)(iVar7 + 0x11c0),&uStack_30);
        puVar8 = (uint *)(**(code **)(piVar3[0xd] + 0x98))((void *)(piVar3 + 0xd));
        puVar6 = FUN_00ba4520(puVar6 + 0xe,puVar8);
        *(undefined1 *)puVar6 = 1;
        FUN_00ba57a0(piVar3,1);
        piVar2 = (int *)FUN_00b3d4f0();
        FUN_00e30d20(piVar2);
      }
    }
    if (unaff_ESI != (int *)0x0) {
      iVar7 = FUN_008e7f80((int)(unaff_ESI + 0x48));
      if (iVar7 != 2) {
        puVar6 = (uint *)(**(code **)(unaff_ESI[0xd] + 0x98))((void *)(unaff_ESI + 0xd));
        cVar1 = FUN_00c73f10(this,puVar6);
        if (cVar1 == '\0') {
          uStack_30 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
          iVar7 = FUN_00b3d300();
          iVar7 = FUN_00f67d90(iVar7);
          puVar6 = FUN_00ba4e60((void *)(iVar7 + 0x11c0),&uStack_30);
          puVar8 = (uint *)(**(code **)(unaff_ESI[0xd] + 0x98))((void *)(unaff_ESI + 0xd));
          puVar6 = FUN_00ba4520(puVar6 + 8,puVar8);
          *(undefined1 *)puVar6 = 1;
          FUN_00ba57a0(unaff_ESI,1);
          piVar2 = (int *)FUN_00b3d4f0();
          FUN_00e30d20(piVar2);
        }
      }
    }
    if (piStack_2c != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piStack_2c + 0x58))((void *)(piStack_2c));
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
        cVar1 = FUN_00c744e0(this,(uint *)&stack0xffffffe8);
        if (cVar1 == '\0') {
          piStack_2c = (int *)XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
          iVar7 = FUN_00b3d300();
          iVar7 = FUN_00f67d90(iVar7);
          puVar6 = FUN_00ba4e60((void *)(iVar7 + 0x11c0),(uint *)&piStack_2c);
          puVar6 = FUN_00c735e0(puVar6 + 0x1a,(uint *)&stack0xffffffe8);
          *(undefined1 *)puVar6 = 1;
          FUN_00ba58e0(piVar2,1);
          piVar2 = (int *)FUN_00b3d4f0();
          FUN_00e30d20(piVar2);
        }
      }
    }
    if (uStack_28 != 0) {
      piVar2 = (int *)FUN_00c9d9e0(uStack_28);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
        cVar1 = FUN_00c744e0(this,(uint *)&stack0xffffffe8);
        if (cVar1 == '\0') {
          uStack_28 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
          iVar7 = FUN_00b3d300();
          iVar7 = FUN_00f67d90(iVar7);
          puVar6 = FUN_00ba4e60((void *)(iVar7 + 0x11c0),&uStack_28);
          puVar6 = FUN_00c735e0(puVar6 + 0x1a,(uint *)&stack0xffffffe8);
          *(undefined1 *)puVar6 = 1;
          FUN_00ba58e0(piVar2,1);
          piVar2 = (int *)FUN_00b3d4f0();
          FUN_00e30d20(piVar2);
        }
      }
    }
    if (iVar4 != 0) {
      piVar2 = (int *)FUN_00c22f50(iVar4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
        cVar1 = FUN_00c744e0(this,(uint *)&stack0xffffffe8);
        if (cVar1 == '\0') {
          XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
          iVar4 = FUN_00b3d300();
          iVar4 = FUN_00f67d90(iVar4);
          puVar6 = FUN_00ba4e60((void *)(iVar4 + 0x11c0),(uint *)&stack0xffffffdc);
          puVar6 = FUN_00c735e0(puVar6 + 0x1a,(uint *)&stack0xffffffe8);
          *(undefined1 *)puVar6 = 1;
          FUN_00ba58e0(piVar2,1);
          piVar2 = (int *)FUN_00b3d4f0();
          FUN_00e30d20(piVar2);
        }
      }
    }
    if ((iVar5 != 0) && (piVar2 = *(int **)(iVar5 + 0x10c), piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
      cVar1 = FUN_00c744e0(this,(uint *)&stack0xffffffe8);
      if (cVar1 == '\0') {
        XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
        iVar4 = FUN_00b3d300();
        iVar4 = FUN_00f67d90(iVar4);
        puVar6 = FUN_00ba4e60((void *)(iVar4 + 0x11c0),(uint *)&stack0xffffffe8);
        (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
        puVar6 = FUN_00c735e0(puVar6 + 0x1a,(uint *)&stack0xffffffe8);
        *(undefined1 *)puVar6 = 1;
        FUN_00ba58e0(piVar2,1);
        piVar2 = (int *)FUN_00b3d4f0();
        FUN_00e30d20(piVar2);
      }
    }
    return 0;
  }
  return 0;
}
#undef uStack_30
#undef piStack_2c
#undef uStack_28
