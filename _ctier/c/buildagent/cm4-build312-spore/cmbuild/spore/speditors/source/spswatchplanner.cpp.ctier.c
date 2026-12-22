/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005f0ef0 @ 0x005f0ef0 (SporeApp(V2).c:248871) [vcall_this]
void FUN_005f0ef0(int param_1)
{
  int *piVar1;
  
  *(undefined1 *)(param_1 + 0x47) = 0;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1 + 0x20,0x3150c27,0xffffd8f1);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1 + 0x20,0x4a344e9,0xffffd8f1);
  if ((*(int *)(param_1 + 0x68) != 0) && (piVar1 = *(int **)(param_1 + 0x68), piVar1 != (int *)0x0))
  {
    *(undefined4 *)(param_1 + 0x68) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x24),0x4a1cb71,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x108))((void *)(piVar1), *(undefined4 *)(param_1 + 0x2c));
    }
    piVar1 = *(int **)(param_1 + 0x2c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x24),0x4a1cb6b,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x108))((void *)(piVar1), *(undefined4 *)(param_1 + 0x30));
    }
    piVar1 = *(int **)(param_1 + 0x30);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x24),0x4a1cb6c,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x108))((void *)(piVar1), *(undefined4 *)(param_1 + 0x34));
    }
    piVar1 = *(int **)(param_1 + 0x34);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x24),0x4a1cb6d,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x108))((void *)(piVar1), *(undefined4 *)(param_1 + 0x38));
    }
    piVar1 = *(int **)(param_1 + 0x38);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x1c))((void *)(*(int *)(param_1 + 0x28)));
    piVar1 = *(int **)(param_1 + 0x28);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(void **)(param_1 + 0x24) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x24),'\x01');
    piVar1 = *(int **)(param_1 + 0x24);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 100);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 100) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_005c6d20(param_1);
  return;
}

// FUN_005f1110 @ 0x005f1110 (SporeApp(V2).c:248981) [ci_lift, code_label, unknown_ret, vcall_this]
undefined4 FUN_005f1110_ghidra(int param_1)
{
  extern uint LAB_005f120e();
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x24),0x4a1cb6b,'\x01');
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x24),0x4a1cb6c,'\x01');
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x24),0x4a1cb6d,'\x01');
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x24),0x6443438,'\x01');
  if ((((piVar2 != (int *)0x0) && (piVar3 != (int *)0x0)) && (piVar4 != (int *)0x0)) &&
     (piVar5 != (int *)0x0)) {
    if ((*(char *)(param_1 + 0x46) == '\0') || (*(char *)(param_1 + 0x44) != '\0')) {
      piVar5 = (int *)&DAT_00000001;
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      uVar6 = 0;
    }
    else if (*(int *)(param_1 + 0x58) == 0) {
      piVar5 = (int *)&DAT_00000001;
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      uVar6 = 1;
    }
    else {
      piVar5 = (int *)&DAT_00000001;
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      uVar6 = 1;
    }
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,uVar6);
    piVar2 = *(int **)(*(int *)(param_1 + 0x68) + 8);
    if (piVar2 != (int *)0x0) {
      if (*(char *)(param_1 + 0x48) == '\0') {
LAB_005f120e: ;
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 2,0);
        return GHIDRA_UNKNOWN_RET;
      }
      cVar1 = (**(code **)(*piVar2 + 8))((void *)(piVar2), *(int *)(param_1 + 4) + 0xc);
      if (cVar1 == '\0') goto LAB_005f120e;
    }
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 2,1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005f1240 @ 0x005f1240 (SporeApp(V2).c:249033) [code_label, frame, vcall_this]
void FUN_005f1240(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_005f1383();
  uint uVar1;
  int iVar2;
  int iVar3;
  void *this;
  void *pvVar4;
  int *piVar5;
  int *piVar6;
  float *pfVar7;
  bool bVar8;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  if (*(char *)(param_1 + 0x47) == '\0') {
    return;
  }
  FUN_005f1110(param_1);
  iVar3 = FUN_00401020();
  this = (void *)EA_XML_XmlReader_SourcePath(iVar3);
  if (this != (void *)0x0) {
    local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),1);
    iVar3 = 0x4ecf38a;
    if (*(char *)(param_1 + 0x44) == '\0') {
      if (*(char *)(param_1 + 0x48) == '\0') {
        iVar3 = 0x4ecf389;
        local_14 = (uint)GHIDRA_PART(uint3, local_14, 1) << 8;
      }
    }
    else {
      iVar3 = 0x4ecf388;
    }
    uVar1 = *(uint *)(param_1 + 0x3c);
    local_18 = (int *)0x0;
    if (0x7d433fad < uVar1) {
      if (uVar1 < 0xc0b74288) {
        if ((uVar1 == 0xc0b74287) || (uVar1 == 0x8f963dcb)) goto LAB_005f1340;
        bVar8 = uVar1 == 0x9ad7d4aa;
      }
      else {
        bVar8 = uVar1 == 0xf670aa43;
      }
      goto LAB_005f12f2;
    }
    if (uVar1 == 0x7d433fad) {
  LAB_005f1340: ;
      if ((*(char *)(param_1 + 0x44) != '\0') || (*(char *)(param_1 + 0x48) == '\0'))
      goto LAB_005f12f4;
      pvVar4 = (void *)DoAllocateBuckets_e68c90(0x5c,"Editor",0);
      if (pvVar4 == (void *)0x0) goto LAB_005f1383;
      piVar5 = (int *)SP_cSPRolloverModelData_cSPRolloverModelData(pvVar4,(undefined4 *)(param_1 + 0x4c),
                                   (undefined4 *)(*(int *)(param_1 + 4) + 0xc),0xa592740e,0xfbf87a32,
                                   iVar3);
    }
    else {
      if (0x2a5147a9 < uVar1) {
        if (uVar1 != 0x441cd3e6) {
          bVar8 = uVar1 == 0x449c040f;
          goto LAB_005f12f2;
        }
        goto LAB_005f1340;
      }
      if ((uVar1 == 0x2a5147a9) || (uVar1 == 0x1a4e0708)) goto LAB_005f1340;
      bVar8 = uVar1 == 0x1f2a25b6;
  LAB_005f12f2: ;
      if (bVar8) goto LAB_005f1340;
  LAB_005f12f4: ;
      pvVar4 = (void *)DoAllocateBuckets_e68c90(100,"Editor",0);
      if (pvVar4 == (void *)0x0) {
  LAB_005f1383: ;
        piVar5 = (int *)0x0;
      }
      else {
        iVar2 = *(int *)(param_1 + 4);
        piVar5 = FUN_0059f030(pvVar4,*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10),
                              *(undefined4 *)(iVar2 + 0x14),*(int *)(param_1 + 0x3c),0xa592740e,iVar3,
                              0);
      }
    }
    FUN_00572620(&local_18,piVar5);
    piVar5 = local_18;
    FUN_005ee480(this,*(void **)(param_1 + 4),*(int **)(param_1 + 0x68),(char)local_18);
    FUN_005ed320(this,2);
    piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x1c) + 0x10))((void *)(*(int *)(param_1 + 0x1c)));
    pfVar7 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
    fStack_10 = *pfVar7;
    FUN_008283a0(this,fStack_10,pfVar7[1],(pfVar7[2] - fStack_10) + 25.0,0.0);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  FUN_005c6f00(param_1);
  return;
}
#undef local_18
#undef local_14
#undef fStack_10

// FUN_005f1430 @ 0x005f1430 (SporeApp(V2).c:249132)
void FUN_005f1430(int param_1)
{
  int iVar1;
  void *pvVar2;
  
  if (*(char *)(param_1 + 0x47) != '\0') {
    FUN_005f1110(param_1);
    iVar1 = FUN_00401020();
    pvVar2 = (void *)EA_XML_XmlReader_SourcePath(iVar1);
    if (pvVar2 != (void *)0x0) {
      FUN_005ed6c0(pvVar2);
    }
    FUN_005c6f40(param_1);
    return;
  }
  return;
}

// FUN_005f1500 @ 0x005f1500 (SporeApp(V2).c:249193) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_005f1500_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x8);
  float *pfVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_EDI;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  pfVar1 = param_1;
  *(float *)((int)this + 0x58) = *param_1;
  *(float *)((int)this + 0x5c) = param_1[1];
  *(float *)((int)this + 0x60) = param_1[2];
  local_4 = this;
  FUN_005f1110((int)this);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x24),0x4a1cb6e,'\x01');
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x24),0x4a1cb71,'\x01');
  if (*(char *)((int)this + 0x44) == '\0') {
    if (*pfVar1 == 0.0) {
      param_1 = (float *)0x0;
      uVar4 = FUN_006a0ae0(*(int **)((int)this + 100),(int *)0x983c9f8f,(int)&param_1,&local_4,
                           unaff_EDI);
      if (((char)uVar4 != '\0') && (uVar6 = 0, 0 < (int)param_1)) {
        iVar5 = 0;
        do {
          FUN_00807bb0(piVar3,(float *)(iVar5 + (int)local_4),uVar6);
          uVar6 = uVar6 + 1;
          iVar5 = iVar5 + 0xc;
        } while ((int)uVar6 < (int)param_1);
      }
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      }
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
        return GHIDRA_UNKNOWN_RET;
      }
    }
    else {
      FUN_00807bb0(piVar2,pfVar1,0xffffffff);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
      }
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      }
    }
  }
  else {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_005f1630 @ 0x005f1630 (SporeApp(V2).c:249258) [ci_lift, regvars, vcall_this]
uint FUN_005f1630_ghidra(void *this, int param_1, int param_2)
{
  int *piVar1;
  uint in_EAX;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  
  if (*(char *)((int)this + 0x27) != '\0') {
    if (param_1 == 0x3150c27) {
      FUN_005f10b0((int)this + -0x20);
      in_EAX = FUN_005f1110((int)this + -0x20);
    }
    else {
      in_EAX = param_1;
      if (param_1 == 0x4a344e9) {
        uVar2 = *(uint *)(param_2 + 0x20);
        if (uVar2 == 0) {
          uVar2 = *(uint *)(param_2 + 8);
          bVar4 = uVar2 == *(uint *)((int)this + 0x1c);
        }
        else {
          bVar4 = uVar2 == *(uint *)((int)this + -0x1c);
        }
        if (!bVar4) {
          return uVar2 & 0xffffff00;
        }
        piVar1 = *(int **)(param_2 + 0x10);
        (**(code **)(**(int **)((int)this + 8) + 0x24))((void *)(*(int *)((int)this + 8)), piVar1);
        if (*piVar1 != 0) {
          *(undefined1 *)((int)this + 0x28) = 1;
          FUN_005f1110((int)this + -0x20);
        }
        *(int *)((int)this + 0x2c) = *piVar1;
        *(int *)((int)this + 0x30) = piVar1[1];
        *(int *)((int)this + 0x34) = piVar1[2];
        uVar3 = FUN_005f1500((void *)((int)this + -0x20),*(float **)(param_2 + 0x18));
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_005f16d0 @ 0x005f16d0 (SporeApp(V2).c:249305) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_var]
uint FUN_005f16d0_ghidra(void *this, undefined4 param_1, uint param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_005f1920();
  undefined4 stack0xffffffcc;
  int iVar1;
  code *pcVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
#define local_28 GHIDRA_FVAR(undefined **, 0x28)
#define local_24 GHIDRA_FVAR(undefined **, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = *(int *)(param_2 + 8);
  if (iVar1 == 0x1b) {
    if ((*(int *)(param_2 + 0xc) == 1) && (*(char *)((int)this + 0xc) == '\0')) {
      piVar7 = FUN_005f14a0((int)this + -0xc);
      uVar8 = SPUIHelpers_IsWindowParent(piVar7,*(int **)(param_2 + 0x18));
      if ((char)uVar8 != '\0') {
        uVar4 = FUN_008d2fb0(1000);
        uVar5 = FUN_008d2fb0(0x3ea);
        uVar8 = FUN_008d2fb0(0x3e9);
        if ((((char)uVar4 == '\0') && ((char)uVar5 == '\0')) && ((char)uVar8 == '\0')) {
          pcVar2 = *(code **)(*(int *)((int)this + -0xc) + 0x1c);
          *(undefined1 *)((int)this + 0xc) = 1;
          uVar6 = (*pcVar2)((void *)((int)this + -0xc));
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
      goto LAB_005f1951;
    }
  }
  else {
    if (iVar1 == 0x1c) {
      if ((*(int *)(param_2 + 0xc) == 1) && (*(char *)((int)this + 0xc) != '\0')) {
        piVar7 = FUN_005f14a0((int)this + -0xc);
        piVar3 = (int *)WindowManager();
        piVar3 = (int *)(**(code **)(*piVar3 + 0x48))((void *)(piVar3), 1);
        uVar6 = SPUIHelpers_IsWindowParent(piVar7,piVar3);
        if ((char)uVar6 == '\0') {
          *(undefined1 *)((int)this + 0xc) = 0;
          (**(code **)(*(int *)((int)this + -0xc) + 0x20))((void *)((int)this + -0xc));
          uVar8 = FUN_005c6d70(this,param_1,param_2);
          return uVar8;
        }
      }
      goto LAB_005f18c0;
    }
    if (iVar1 != 0x287259f6) goto LAB_005f18c0;
  }
  iVar1 = *(int *)(param_2 + 0xc);
  if (iVar1 < 0x4a1cb6e) {
    if (iVar1 == 0x4a1cb6d) {
      iVar1 = *(int *)((int)this + -8);
      local_20 = 0;
      local_28 = &PTR_FUN_013f7e34;
      local_24 = &PTR_LAB_013f7e30;
      local_8 = 0;
      local_4 = 0;
      local_1c = 0x133b269e;
      local_14 = *(undefined4 *)(iVar1 + 0xc);
      local_10 = *(undefined4 *)(iVar1 + 0x10);
      local_c = *(undefined4 *)(iVar1 + 0x14);
      if (iVar1 == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)(iVar1 + 8);
      }
      FUN_00b5f950(&local_8,piVar7);
      piVar7 = (int *)SP_MessageServer();
LAB_005f188b: ;
      (**(code **)(*piVar7 + 0x14))((void *)(piVar7), local_1c,&local_28,0);
      uVar6 = FUN_005c12c0((undefined4 *)&stack0xffffffcc);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    if (iVar1 == 0x4a1cb6b) goto LAB_005f1920;
    if (iVar1 != 0x4a1cb6c) goto LAB_005f18c0;
    local_28 = *(undefined ***)((int)this + 0x30);
    local_20 = 1;
  }
  else {
    if (iVar1 != 0x4a1cb71) {
      if (iVar1 != 0x6443438) {
LAB_005f18c0: ;
        uVar8 = FUN_005c6d70(this,param_1,param_2);
        return uVar8;
      }
      FUN_005c1280(&local_28);
      iVar1 = *(int *)((int)this + -8);
      local_1c = 0xb2e18705;
      local_14 = *(undefined4 *)(iVar1 + 0xc);
      local_10 = *(undefined4 *)(iVar1 + 0x10);
      local_c = *(undefined4 *)(iVar1 + 0x14);
      if (iVar1 == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)(iVar1 + 8);
      }
      FUN_00b5f950(&local_8,piVar7);
      piVar7 = (int *)SP_MessageServer();
      goto LAB_005f188b;
    }
LAB_005f1920: ;
    local_28 = *(undefined ***)((int)this + 0x30);
    local_20 = 0;
  }
  local_18 = 0x4a314e6;
  piVar7 = (int *)SP_MessageServer();
  uVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7), local_18,&local_28,0);
LAB_005f1951: ;
  return CONCAT31((int3)(uVar8 >> 8),1);
}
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
