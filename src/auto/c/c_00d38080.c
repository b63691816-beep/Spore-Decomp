/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d38080 @ 0x00d38080 (SporeApp(V2).c:1486488) [ci_lift, unknown_ret]
undefined4 FUN_00d38080_ghidra(int *param_1, int *param_2, int *param_3)
{
  if (param_1 != param_2) {
    while (*param_1 != *param_3) {
      param_1 = param_1 + 1;
      if (param_1 == param_2) {
        return GHIDRA_UNKNOWN_RET;
      }
    }
    if (param_1 != param_2) {
      FUN_00b6f4f0(param_1 + 1,param_2,param_1,param_3);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d380c0 @ 0x00d380c0 (SporeApp(V2).c:1486507) [frame, vcall_this]
int FUN_00d380c0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00833840(this,local_1c,param_1);
  if (local_1c[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_1c[0] + 0xc;
  }
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  local_4 = (int *)0x0;
  FUN_00b6fe40(this,local_1c,&local_10);
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))((void *)(local_4));
  }
  return local_1c[0] + 0xc;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d38150 @ 0x00d38150 (SporeApp(V2).c:1486533) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_015fd928
#define DAT_015fd928 (*(int * *)GIMG(0x15fd928))
void FUN_00d38150_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00d3830b();
  uint *puVar1;
  char cVar2;
  bool bVar3;
  void *this;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  void *pvVar11;
  int *piVar12;
#define apiStack_8 GHIDRA_FARR(int *, [2], 0x8)
  
  this = (void *)FUN_00b3d400();
  piVar6 = (int *)(param_1 + 0x7c);
  if (((*(int *)(param_1 + 0x7c) != 0) &&
      (uVar4 = FUN_00c2f300(*(int *)(param_1 + 0x7c)), (char)uVar4 != '\0')) &&
     (this != (void *)0x0)) {
    piVar12 = (int *)(param_1 + 0x68);
    if (*(int *)(param_1 + 0x68) != 0) {
      FUN_00e17fb0(this,*(int *)(param_1 + 0x68));
      FUN_00c2fc80(*piVar12);
      piVar8 = (int *)*piVar12;
      if (piVar8 != (int *)0x0) {
        *piVar12 = 0;
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
    }
    FUN_00ac9480(piVar12,piVar6);
    FUN_00e18200(this,(int *)*piVar12,'\0',1,0);
    FUN_00e15b90(this,*piVar12);
    piVar12 = (int *)*piVar6;
    if (piVar12 != (int *)0x0) {
      *piVar6 = 0;
      (**(code **)(*piVar12 + 4))((void *)(piVar12));
    }
  }
  FUN_00b6f7d0(param_1);
  if (*(char *)(param_1 + 0x70) == '\0') {
    return;
  }
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00b1fdb0(iVar5);
  piVar6 = FUN_00c0ee90(iVar5);
  piVar6 = BuildingTarget(piVar6);
  if (((piVar6 == (int *)0x0) || (cVar2 = (**(code **)(*piVar6 + 0xd0))((void *)(piVar6)), cVar2 != '\0')) ||
     (uVar4 = FUN_00c0c0e0((int)piVar6), (char)uVar4 != '\0')) {
    if ((*(int *)(param_1 + 0x68) != 0) && (this != (void *)0x0)) {
      FUN_00e15c00(this,*(int *)(param_1 + 0x68));
    }
  }
  else {
    puVar1 = (uint *)(piVar6 + 0x2ca);
    pvVar11 = (void *)(param_1 + 0x48);
    FUN_00833840(pvVar11,apiStack_8,puVar1);
    if (apiStack_8[0] == *(int **)(*(int *)(param_1 + 0x4c) + *(int *)(param_1 + 0x50) * 4)) {
      uVar4 = 0x1406a572;
      pvVar7 = (void *)FUN_00b3d300();
      piVar8 = FUN_00b20c60(pvVar7,uVar4);
      FUN_00c301c0(piVar8,(int)piVar6);
      piVar12 = piVar8;
      pvVar7 = (void *)FUN_00d380c0(pvVar11,puVar1);
      FUN_00b5f950(pvVar7,piVar12);
      FUN_00572660(apiStack_8,piVar8);
      FUN_00e1c7f0((void *)(param_1 + 0x14),(int *)apiStack_8);
      if (apiStack_8[0] != (int *)0x0) {
        (**(code **)(*apiStack_8[0] + 4))();
      }
    }
    puVar9 = (undefined4 *)FUN_00d380c0(pvVar11,puVar1);
    piVar12 = (int *)*puVar9;
    if (*(int *)(param_1 + 0x68) != 0) {
      iVar5 = FUN_00c2e780(*(int *)(param_1 + 0x68));
      iVar10 = FUN_00c0bbd0((int)piVar6);
      if (iVar5 == iVar10) goto LAB_00d3830b;
    }
    if (*(int **)(param_1 + 0x7c) != piVar12) {
      FUN_00b5f950((int *)(param_1 + 0x7c),piVar12);
      FUN_00c2fc10(*(int *)(param_1 + 0x7c));
    }
  }
LAB_00d3830b: ;
  if (*(int **)(param_1 + 0x68) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x68) + 0x80))((void *)(*(int *)(param_1 + 0x68)));
  }
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00f67d90(iVar5);
  iVar5 = *(int *)(iVar5 + 0x10e8);
  if ((iVar5 != 0) &&
     (((DAT_015fd928 == 0 || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))) &&
      (iVar10 = FUN_00d38840(), *(char *)(iVar10 + 0xdd) != '\0')))) {
    bVar3 = SP_cCollectableItems_AreAllUnlockedHidden(iVar5);
    if (((bVar3) && (*(int **)(param_1 + 0x74) != (int *)0x0)) &&
       (iVar5 = (**(code **)(**(int **)(param_1 + 0x74) + 0x60))((void *)(*(int *)(param_1 + 0x74))), iVar5 != 5)) {
      FUN_00c2ebc0(*(int *)(param_1 + 0x74));
    }
    piVar6 = (int *)(param_1 + 0x74);
    if (((*(int **)(param_1 + 0x74) != (int *)0x0) &&
        (iVar5 = (**(code **)(**(int **)(param_1 + 0x74) + 0x60))((void *)(*(int *)(param_1 + 0x74))), iVar5 == 5)) &&
       (cVar2 = (**(code **)(*(int *)*piVar6 + 100))((void *)(*piVar6)), cVar2 == '\0')) {
      if (this != (void *)0x0) {
        FUN_00e17fb0(this,*piVar6);
      }
      piVar12 = *(int **)(param_1 + 0x18);
      piVar8 = (int *)FUN_00d38080(*(int **)(param_1 + 0x14),piVar12,piVar6);
      FUN_00e25bd0((void *)(param_1 + 0x14),piVar8,piVar12);
      (**(code **)(*(int *)*piVar6 + 0x44))((void *)(*piVar6));
      piVar12 = (int *)*piVar6;
      pvVar11 = (void *)FUN_00b3d300();
      FUN_00b225d0(pvVar11,piVar12);
      piVar12 = (int *)*piVar6;
      if (piVar12 != (int *)0x0) {
        *piVar6 = 0;
        (**(code **)(*piVar12 + 4))((void *)(piVar12));
      }
    }
    if ((!bVar3) && (*piVar6 == 0)) {
      uVar4 = 0x14d9597f;
      pvVar11 = (void *)FUN_00b3d300();
      piVar12 = FUN_00b20c60(pvVar11,uVar4);
      FUN_00b5f950(piVar6,piVar12);
      if (*(char *)(param_1 + 0x78) == '\0') {
        uVar4 = 0xc0ecaaae;
      }
      else {
        uVar4 = 0x134711cf;
      }
      FUN_00c30100((void *)*piVar6,uVar4);
      FUN_00572660(apiStack_8,(undefined4 *)*piVar6);
      FUN_00e1c7f0((void *)(param_1 + 0x14),(int *)apiStack_8);
      if (apiStack_8[0] != (int *)0x0) {
        (**(code **)(*apiStack_8[0] + 4))();
      }
      if (this != (void *)0x0) {
        FUN_00e18200(this,(int *)*piVar6,'\0',1,1);
      }
    }
  }
  FUN_00b6f650(param_1);
  *(undefined1 *)(param_1 + 0x70) = 0;
  return;
}
#undef apiStack_8
#undef DAT_015fd928
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))

// FUN_00d38530 @ 0x00d38530 (SporeApp(V2).c:1486683) [code_label, frame, vcall_this]
void FUN_00d38530(int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d384b0();
  extern uint LAB_00d3d420();
  char *pcVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FARR(int *, [5], 0x14)
  
  local_18 = (void *)FUN_00b3d300();
  pcVar1 = FUN_00b21340(local_18,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00d384b0,&LAB_00b1e500,0x1406a572)
  ;
  FUN_00b93c60(local_14,*(int *)(pcVar1 + 8) - *(int *)(pcVar1 + 4) >> 2);
  piVar3 = local_14[0];
  FUN_00829110((int *)&local_24,*(int **)(pcVar1 + 4),*(int **)(pcVar1 + 8),(int)local_14[0]);
  piVar6 = piVar3;
  local_20 = piVar3;
  piVar7 = piVar3;
  piVar5 = local_24;
  if (piVar3 != local_24) {
    do {
      piVar7 = (int *)*piVar3;
      local_20 = piVar3;
      local_1c = piVar7;
      iVar2 = FUN_00c2e780((int)piVar7);
      if (iVar2 == 0) {
        piVar6 = *(int **)(param_1 + 0x18);
        for (piVar3 = *(int **)(param_1 + 0x14); piVar3 != piVar6; piVar3 = piVar3 + 1) {
          if ((int *)*piVar3 == piVar7) {
            if (piVar3 != piVar6) {
              piVar3 = FUN_00b6f4f0(piVar3 + 1,piVar6,piVar3,(int *)&local_1c);
            }
            break;
          }
        }
        FUN_00e25bd0((void *)(param_1 + 0x14),piVar3,piVar6);
        puVar4 = (uint *)FUN_00c2e7a0((int)piVar7);
        FUN_00d37fe0((void *)(param_1 + 0x48),puVar4);
        if (piVar7[0x1e] != 0) {
          FUN_00b6faa0((void *)(param_1 + 0x28),(uint *)(piVar7 + 0x1e));
        }
        FUN_00b225d0(local_18,piVar7);
        piVar6 = local_14[0];
        if ((*(int **)(param_1 + 0x68) == piVar7) &&
           (piVar3 = *(int **)(param_1 + 0x68), piVar3 != (int *)0x0)) {
          *(undefined4 *)(param_1 + 0x68) = 0;
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
          piVar6 = local_14[0];
        }
      }
      piVar3 = local_20 + 1;
      local_20 = piVar3;
      piVar7 = piVar6;
      piVar5 = local_24;
    } while (piVar3 != local_24);
  }
  for (; piVar6 < piVar5; piVar6 = piVar6 + 1) {
    if ((int *)*piVar6 != (int *)0x0) {
      (**(code **)(*(int *)*piVar6 + 4))((void *)(*piVar6));
    }
  }
  if ((piVar7 != (int *)0x0) && (piVar7[-1] != 0)) {
    FUN_00f47380((int)piVar7);
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_00d386a0 @ 0x00d386a0 (SporeApp(V2).c:1486759) [ci_lift, float_local]
float10 FUN_00d386a0_ghidra(void)
{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  float local_1c;
  
  cVar5 = '\0';
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  fVar2 = FUN_00c75680(iVar1,cVar5);
  cVar5 = '\x01';
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  fVar3 = FUN_00c75680(iVar1,cVar5);
  fVar4 = DAT_01582e44 + DAT_01582e40 + DAT_01582e3c + DAT_01582e38;
  local_1c = 0.0;
  if (0.0 < fVar4) {
    local_1c = ((float)fVar2 - (float)fVar3) / fVar4;
  }
  iVar1 = FUN_00b3d410();
  if (iVar1 == 0) {
    fVar2 = (float10)local_1c;
  }
  else {
    iVar6 = -0x5bd98cf5;
    iVar1 = FUN_00b3d410();
    fVar2 = FUN_00e3f7a0(iVar1,iVar6);
    fVar2 = fVar2 + (float10)local_1c;
  }
  fVar4 = (float)fVar2;
  if ((float)fVar2 <= -1.0) {
    fVar4 = -1.0;
  }
  if (1.0 <= fVar4) {
    fVar4 = 1.0;
  }
  return (float10)fVar4;
}

// FUN_00d38780 @ 0x00d38780 (SporeApp(V2).c:1486805)
undefined4 FUN_00d38780(void)
{
  undefined4 uVar1;
  float10 fVar2;
  
  fVar2 = FUN_00d386a0();
  if ((float10)0.33333334 <= fVar2) {
    return 0x17e5ef84;
  }
  uVar1 = 0xb9de15f2;
  if ((float)fVar2 < -0.33333334) {
    uVar1 = 0xfd159d91;
  }
  return uVar1;
}

// FUN_00d387c0 @ 0x00d387c0 (SporeApp(V2).c:1486824) [frame]
void FUN_00d387c0(uint param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *this;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  local_c[0] = param_1;
  local_c[1] = 0;
  local_c[2] = 0x68dd6929;
  iVar1 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar1);
  if (this != (void *)0x0) {
    FUN_00c78420(this,local_c);
  }
  return;
}
#undef local_c

// FUN_00d38800 @ 0x00d38800 (SporeApp(V2).c:1486844)
char * FUN_00d38800(undefined4 param_1)
{
  char *pcVar1;
  
  pcVar1 = (char *)0x0;
  switch(param_1) {
  case 1: ;
    return "CRG_BrainUpgrade1";
  case 2: ;
    return "CRG_BrainUpgrade2";
  case 3: ;
    return "CRG_BrainUpgrade3";
  case 4: ;
    pcVar1 = "CRG_BrainUpgrade4";
  }
  return pcVar1;
}

// FUN_00d38840 @ 0x00d38840 (SporeApp(V2).c:1486865)
undefined4 FUN_00d38840(void)
{
  return DAT_0169e294;
}

// FUN_00d38880 @ 0x00d38880 (SporeApp(V2).c:1486873)
bool FUN_00d38880(int param_1)
{
  return *(int *)(param_1 + 0xa0) != 0xd;
}

// FUN_00d38900 @ 0x00d38900 (SporeApp(V2).c:1486881) [vcall_this]
bool FUN_00d38900(void)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00b3d300();
  piVar2 = (int *)FUN_00b1fdb0(iVar1);
  if (piVar2 != (int *)0x0) {
    iVar1 = (**(code **)(*piVar2 + 0xd8))((void *)(piVar2));
    return iVar1 == 4;
  }
  return false;
}

// FUN_00d38930 @ 0x00d38930 (SporeApp(V2).c:1486898) [frame]
void FUN_00d38930(uint param_1)
{
  GHIDRA_FRAME(0x10);
  void *pvVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  iVar4 = 0;
  cVar3 = '\0';
  uVar2 = param_1;
  pvVar1 = (void *)FUN_00b3d3e0();
  FUN_00dd7620(pvVar1,uVar2,cVar3,iVar4);
  local_c[0] = param_1;
  local_c[1] = 0;
  local_c[2] = 0x68dd6929;
  iVar4 = FUN_00b3d300();
  pvVar1 = (void *)FUN_00f67d90(iVar4);
  if (pvVar1 != (void *)0x0) {
    FUN_00c78420(pvVar1,local_c);
  }
  return;
}
#undef local_c

// FUN_00d38980 @ 0x00d38980 (SporeApp(V2).c:1486925) [frame]
undefined4 FUN_00d38980(uint param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *this;
  undefined4 uVar2;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  iVar1 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar1);
  local_c[0] = param_1;
  local_c[1] = 0;
  local_c[2] = 0x68dd6929;
  if (this != (void *)0x0) {
    uVar2 = FUN_00c77c50(this,local_c);
    if ((char)uVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}
#undef local_c

// FUN_00d389d0 @ 0x00d389d0 (SporeApp(V2).c:1486949) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00d389d0_ghidra(int param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *pvVar2;
  char cVar3;
  undefined4 *puVar4;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  local_c[0] = param_2;
  local_c[1] = 0;
  local_c[2] = 0x68dd6929;
  iVar1 = FUN_00b3d300();
  pvVar2 = (void *)FUN_00f67d90(iVar1);
  if (pvVar2 != (void *)0x0) {
    FUN_00c78420(pvVar2,local_c);
  }
  puVar4 = (undefined4 *)&DAT_00000001;
  cVar3 = '\x01';
  pvVar2 = (void *)FUN_00b3d4d0();
  return (undefined4)FUN_00ae0930(pvVar2,param_1,cVar3,puVar4);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c

// FUN_00d38a30 @ 0x00d38a30 (SporeApp(V2).c:1486977)
#undef DAT_01582e94
#undef DAT_01582e9c
#undef _DAT_01582e90
#undef _DAT_01582e98
#undef _DAT_01582ea0
#undef _DAT_01582ea4
#undef _DAT_01582eac
#define DAT_01582e94 (*(undefined4 *)GIMG(0x1582e94))
#define DAT_01582e9c (*(undefined4 *)GIMG(0x1582e9c))
#define _DAT_01582e90 (*(undefined4 *)GIMG(0x1582e90))
#define _DAT_01582e98 (*(undefined4 *)GIMG(0x1582e98))
#define _DAT_01582ea0 (*(undefined4 *)GIMG(0x1582ea0))
#define _DAT_01582ea4 (*(undefined4 *)GIMG(0x1582ea4))
#define _DAT_01582eac (*(undefined4 *)GIMG(0x1582eac))
float10 FUN_00d38a30(undefined4 param_1, int param_2)
{
  int iVar1;
  float local_4;
  
  local_4 = 1.0;
  iVar1 = FUN_00c0c1a0(param_2);
  if (iVar1 != 0) {
    iVar1 = FUN_00c0c1a0(param_2);
    local_4 = *(float *)(iVar1 + 0x358);
    if (local_4 < 0.0) {
      local_4 = 1.0;
    }
  }
  switch(param_1) {
  case 0: ;
  case 1: ;
  case 2: ;
    return (float10)local_4;
  case 3: ;
    return (float10)_DAT_01582e90 * (float10)local_4;
  case 4: ;
    return (float10)DAT_01582e94 * (float10)local_4;
  case 5: ;
    return (float10)_DAT_01582e98 * (float10)local_4;
  case 6: ;
    return (float10)DAT_01582e9c * (float10)local_4;
  case 7: ;
    return (float10)_DAT_01582ea0 * (float10)local_4;
  case 8: ;
    return (float10)_DAT_01582ea4 * (float10)local_4;
  case 9: ;
    return (float10)_DAT_01582eac;
  default: ;
    return (float10)1;
  }
}
#undef DAT_01582e94
#undef DAT_01582e9c
#undef _DAT_01582e90
#undef _DAT_01582e98
#undef _DAT_01582ea0
#undef _DAT_01582ea4
#undef _DAT_01582eac
#define DAT_01582e94 (*(float *)GIMG(0x1582e94))
#define DAT_01582e9c (*(float *)GIMG(0x1582e9c))

// FUN_00d38b10 @ 0x00d38b10 (SporeApp(V2).c:1487018) [vcall_this]
int * FUN_00d38b10(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (param_1 != iVar1) {
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0x3c) + 4))((void *)(param_1 + 0x3c));
    }
    *(int *)this = param_1;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x3c) + 8))((void *)(iVar1 + 0x3c));
    }
  }
  return this;
}

// FUN_00d38bb0 @ 0x00d38bb0 (SporeApp(V2).c:1487038)
void FUN_00d38bb0(undefined4 *param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = param_1;
  if (param_1 != param_2) {
    while (puVar3 = puVar3 + 2, puVar3 != param_2) {
      uVar1 = *puVar3;
      iVar2 = puVar3[1];
      for (puVar4 = puVar3; (puVar4 != param_1 && ((int)puVar4[-1] < iVar2)); puVar4 = puVar4 + -2)
      {
        *puVar4 = puVar4[-2];
        puVar4[1] = puVar4[-1];
      }
      *puVar4 = uVar1;
      puVar4[1] = iVar2;
    }
  }
  return;
}

// FUN_00d38c00 @ 0x00d38c00 (SporeApp(V2).c:1487065)
void FUN_00d38c00(undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    iVar1 = param_1[1];
    uVar2 = *param_1;
    piVar5 = param_1 + -1;
    puVar3 = param_1;
    if ((int)param_1[-1] < iVar1) {
      iVar4 = (int)piVar5 - (int)param_1;
      do {
        *puVar3 = *(undefined4 *)(iVar4 + -4 + (int)puVar3);
        puVar3[1] = *(undefined4 *)(iVar4 + (int)puVar3);
        piVar5 = piVar5 + -2;
        puVar3 = puVar3 + -2;
      } while (*piVar5 < iVar1);
    }
    *puVar3 = uVar2;
    puVar3[1] = iVar1;
  }
  return;
}

// FUN_00d38c50 @ 0x00d38c50 (SporeApp(V2).c:1487096)
void FUN_00d38c50(int param_1, int param_2, int param_3, undefined4 param_4, int param_5)
{
  int iVar1;
  
  while ((param_2 < param_3 &&
         (iVar1 = param_3 + -1 >> 1, param_5 < *(int *)(param_1 + 4 + iVar1 * 8)))) {
    *(undefined4 *)(param_1 + param_3 * 8) = *(undefined4 *)(param_1 + iVar1 * 8);
    *(undefined4 *)(param_1 + 4 + param_3 * 8) = *(undefined4 *)(param_1 + 4 + iVar1 * 8);
    param_3 = iVar1;
  }
  *(int *)(param_1 + 4 + param_3 * 8) = param_5;
  *(undefined4 *)(param_1 + param_3 * 8) = param_4;
  return;
}

// FUN_00d38cc0 @ 0x00d38cc0 (SporeApp(V2).c:1487116) [ci_lift, vcall_this]
#undef DAT_0169e2a8
#undef DAT_0169e2ac
#undef DAT_0169e2c8
#undef _DAT_0169e2c0
#define DAT_0169e2a8 (*(undefined * *)GIMG(0x169e2a8))
#define DAT_0169e2ac (*(undefined * *)GIMG(0x169e2ac))
#define DAT_0169e2c8 (*(undefined4 *)GIMG(0x169e2c8))
#define _DAT_0169e2c0 (*(undefined4 *)GIMG(0x169e2c0))
void FUN_00d38cc0_ghidra(void *param_1, float *param_2)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float10 fVar6;
  
  if (DAT_0169e2c8 != 1) {
    uVar4 = 0;
    uVar5 = DAT_0169e2ac - DAT_0169e2a8 >> 2;
    if (uVar5 != 0) {
      do {
        uVar1 = *(undefined4 *)(DAT_0169e2a8 + uVar4 * 4);
        piVar2 = (int *)EA_Audio_GetSystemAT();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x347536b);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar1);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a0,1);
          (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar5);
    }
    FUN_00c1db40(param_1,"vsoc_matecall_2_loop",param_2,&DAT_0169e2a8);
  }
  DAT_0169e2c8 = 1;
  iVar3 = FUN_00b3d300();
  FUN_00b1fdb0(iVar3);
  fVar6 = FUN_00c0e480();
  _DAT_0169e2c0 = (double)fVar6;
  return;
}
#undef DAT_0169e2a8
#undef DAT_0169e2ac
#undef DAT_0169e2c8
#undef _DAT_0169e2c0
#define DAT_0169e2a8 (*(undefined4 *)GIMG(0x169e2a8))
#define DAT_0169e2ac (*(int *)GIMG(0x169e2ac))
#define DAT_0169e2c8 (*(int *)GIMG(0x169e2c8))

// SP_KillNestLocatorEffect @ 0x00d38d80 (SporeApp(V2).c:1487154) [global_type_by_use, vcall_this]
#undef DAT_0169e2cc
#define DAT_0169e2cc (*(char *)GIMG(0x169e2cc))
void SP_KillNestLocatorEffect(int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  
  if (DAT_0169e2d0 != (int *)0x0) {
    (**(code **)(*DAT_0169e2d0 + 0xc))((void *)(DAT_0169e2d0), param_1 != '\0');
    piVar1 = DAT_0169e2d0;
    if ((param_1 != '\0') && (DAT_0169e2d0 != (int *)0x0)) {
      DAT_0169e2d0 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  DAT_0169e2cc = 1;
  return;
}
#undef DAT_0169e2cc
#define DAT_0169e2cc (*(undefined1 *)GIMG(0x169e2cc))

// FUN_00d38dd0 @ 0x00d38dd0 (SporeApp(V2).c:1487173) [ci_lift, regvars, vcall_this]
void FUN_00d38dd0_ghidra(undefined4 param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  void *this;
  float *in_stack_0000001c;
  uint uVar3;
  int *piVar4;
  
  if ((((DAT_01582f38 <
         *in_stack_0000001c * *in_stack_0000001c + in_stack_0000001c[1] * in_stack_0000001c[1] +
         in_stack_0000001c[2] * in_stack_0000001c[2]) &&
       (iVar1 = (**(code **)(*param_2 + 0x20))((void *)(param_2)), iVar1 == 0x2c9cc91)) &&
      (iVar1 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0x2c9cc8e), iVar1 != 0)) &&
     ((*(int *)(iVar1 + 0x16c) == 0 && (iVar2 = FUN_00b058a0(iVar1), iVar2 != 0)))) {
    uVar3 = *(uint *)(iVar1 + 0x164);
    piVar4 = (int *)&DAT_00000001;
    this = (void *)FUN_00b3d440();
    FUN_00b09b80(this,iVar2,uVar3,piVar4);
  }
  return;
}

// FUN_00d38e60 @ 0x00d38e60 (SporeApp(V2).c:1487199) [ci_lift]
void FUN_00d38e60_ghidra(void *this, int param_1)
{
  void *pvVar1;
  char *pcVar2;
  char cVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)&DAT_00000001;
  *(undefined4 *)((int)this + 8) = 2;
  cVar3 = '\x01';
  if (param_1 == 5) {
    pcVar2 = "CRG_AvatarDied_Starvation";
    pvVar1 = (void *)FUN_00b3d4d0();
    FUN_00ae0930(pvVar1,(int)pcVar2,cVar3,puVar4);
    return;
  }
  if (param_1 == 9) {
    pcVar2 = "CRG_AvatarDied_SeaMonster";
    pvVar1 = (void *)FUN_00b3d4d0();
    FUN_00ae0930(pvVar1,(int)pcVar2,cVar3,puVar4);
    return;
  }
  pcVar2 = "CRG_AvatarDied";
  pvVar1 = (void *)FUN_00b3d4d0();
  FUN_00ae0930(pvVar1,(int)pcVar2,cVar3,puVar4);
  return;
}

// FUN_00d38f00 @ 0x00d38f00 (SporeApp(V2).c:1487230) [vcall_this]
undefined4 * FUN_00d38f00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0147ab3c;
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)));
  }
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d38f40 @ 0x00d38f40 (SporeApp(V2).c:1487246) [code_label]
#undef PTR_DAT_01583298
#define PTR_DAT_01583298 (*(undefined * *)GIMG(0x1583298))
void FUN_00d38f40(void)
{
  extern uint LAB_00d38f80();
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  
  iVar6 = (int)PTR_DAT_0158329c - (int)PTR_DAT_01583298 >> 3;
  iVar9 = 0;
  iVar7 = 0;
  if (0 < iVar6) {
    puVar5 = PTR_DAT_01583298;
    if (iVar6 < 1) goto LAB_00d38f80;
    do {
      piVar4 = (int *)(puVar5 + iVar7 * 8 + 4);
      do {
        if (*(int *)(puVar5 + iVar9 * 8 + 4) != *piVar4) break;
        iVar7 = iVar7 + 1;
        piVar4 = piVar4 + 2;
      } while (iVar7 < iVar6);
LAB_00d38f80: ;
      iVar8 = iVar7 + -1;
      for (; iVar9 < iVar8; iVar9 = iVar9 + 1) {
        fVar10 = FUN_009360d0((int *)&DAT_01601760);
        fVar11 = FUN_009360d0((int *)&DAT_01601760);
        puVar5 = PTR_DAT_01583298;
        if ((float10)(float)fVar10 <= fVar11) {
          uVar2 = *(undefined4 *)(PTR_DAT_01583298 + iVar9 * 8 + 4);
          uVar3 = *(undefined4 *)(PTR_DAT_01583298 + iVar9 * 8);
          puVar1 = (undefined4 *)(PTR_DAT_01583298 + iVar9 * 8);
          *puVar1 = *(undefined4 *)(PTR_DAT_01583298 + iVar8 * 8);
          puVar1[1] = *(undefined4 *)(puVar5 + iVar8 * 8 + 4);
          *(undefined4 *)(PTR_DAT_01583298 + iVar8 * 8) = uVar3;
          *(undefined4 *)(PTR_DAT_01583298 + iVar8 * 8 + 4) = uVar2;
        }
        puVar5 = PTR_DAT_01583298;
      }
      iVar9 = iVar9 + 1;
    } while (iVar7 < iVar6);
  }
  return;
}
#undef PTR_DAT_01583298
#define PTR_DAT_01583298 (*(undefined * *)GIMG(0x1583298))

// FUN_00d39000 @ 0x00d39000 (SporeApp(V2).c:1487299) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_0169e294
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
undefined4 FUN_00d39000_ghidra(void)
{
  return (undefined4)rw_movie_BufferedWriter_GetBuffer(*(int *)(*(int *)(DAT_0169e294 + 0x68) + 0x58));
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0169e294
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d39010 @ 0x00d39010 (SporeApp(V2).c:1487308) [ci_lift, regvars, vcall_this]
void FUN_00d39010_ghidra(int *param_1, undefined4 param_2)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  byte unaff_retaddr;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x28))((void *)(param_1), param_2);
    piVar1 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x17f243b);
    uVar2 = FUN_00d317e0(piVar1);
    iVar3 = (**(code **)(*param_1 + 0xac))((void *)(param_1));
    if (iVar3 != 0) {
      if ((unaff_retaddr & (byte)uVar2) == 0) {
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 0xfffffff7;
        return;
      }
      *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 8;
      *(undefined1 *)(iVar3 + 0x5c) = 2;
    }
  }
  return;
}

// FUN_00d39070 @ 0x00d39070 (SporeApp(V2).c:1487335) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00d39070_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0x00000000;
  undefined4 stack0xffffffd8;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  iVar2 = *param_1;
  if (*(int **)(iVar2 + 100) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(iVar2 + 100) + 0xc))((void *)(*(int *)(iVar2 + 100)), 0x17f243b);
    iVar2 = 0;
    if (piVar1 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      if ((((iVar2 == 0x18eb45e) && (*(int *)(*param_1 + 0x60) != 0x2e72cae)) &&
          (iVar2 = piVar1[0x2d5], iVar2 != 0)) && (*(int *)(iVar2 + 0x17c) != 0)) {
        fStack_1c = (float)param_1[2];
        iStack_18 = param_1[3];
        iStack_14 = param_1[4];
        FUN_00449c20(afStack_10,(float *)&stack0xffffffd8);
        uVar3 = FUN_009b6450(&fStack_1c,(float *)&stack0xffffffd8,*(int *)(iVar2 + 0x17c),
                             (uint *)&stack0x00000000,(float *)0x0,(float *)0x0,(undefined4 *)0x0);
        return uVar3;
      }
      iVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      if ((iVar2 == 0x2e72cae) && ((int *)piVar1[0x93] != (int *)0x0)) {
        iVar2 = (**(code **)(*(int *)piVar1[0x93] + 0x20))();
        if (iVar2 == 0x18ebadc) {
          return 0x18eba00;
        }
      }
    }
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}
#undef fStack_1c
#undef iStack_18
#undef iStack_14
#undef afStack_10

// FUN_00d391d0 @ 0x00d391d0 (SporeApp(V2).c:1487376) [ci_lift, frame, vcall_this]
#undef DAT_015fd928
#undef DAT_0169e294
#define DAT_015fd928 (*(int * *)GIMG(0x15fd928))
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
void FUN_00d391d0_ghidra(int param_1_)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  void *this;
  int *piVar5;
  uint uVar6;
#define aiStack_c GHIDRA_FARR(int, [3], 0xc)
  
  iVar3 = DAT_0169e294;
  if (*(int *)(DAT_0169e294 + 0x68) == 0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(800,"Simulator",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = FUN_00d2d690(puVar4);
    }
    puVar1 = *(undefined4 **)(iVar3 + 0x68);
    if (puVar4 != puVar1) {
      if (puVar4 != (undefined4 *)0x0) {
        (**(code **)puVar4[0xe])((void *)(puVar4 + 0xe));
      }
      *(undefined4 **)(iVar3 + 0x68) = puVar4;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)(puVar1[0xe] + 4))((void *)(puVar1 + 0xe));
      }
    }
    FUN_00d2cb10(*(void **)(iVar3 + 0x68));
  }
  if (((DAT_015fd928 == 0) || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))) ||
     (param_1 == '\0')) {
    this = (void *)DoAllocateBuckets_e68c90(0x34,"Simulator",0);
    if (this == (void *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_007b07e0(this,0xffffffff);
    }
    piVar2 = *(int **)(iVar3 + 0xd4);
    if (piVar5 != piVar2) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)(iVar3 + 0xd4) = piVar5;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    aiStack_c[1] = 0xefbda3ff;
    aiStack_c[2] = 0x40464100;
    uVar6 = 0;
    do {
      aiStack_c[0] = *(int *)((int)&DAT_015834e0 + uVar6);
      FUN_007b1e90(aiStack_c);
      uVar6 = uVar6 + 4;
    } while (uVar6 < 0x50);
  }
  return;
}
#undef aiStack_c
#undef DAT_015fd928
#undef DAT_0169e294
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d392f0 @ 0x00d392f0 (SporeApp(V2).c:1487442) [vcall_this]
void FUN_00d392f0(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x80,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00d37cf0(puVar2);
  }
  piVar1 = *(int **)(param_1 + 0xd0);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)(param_1 + 0xd0) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
                    // WARNING: Could not recover jumptable at 0x00d39358. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xd0) + 0x1c))((void *)(*(int *)(param_1 + 0xd0)));
  return;
}

// FUN_00d39360 @ 0x00d39360 (SporeApp(V2).c:1487474) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_0169e294
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
undefined4 FUN_00d39360_ghidra(void *this, uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar9 = *(undefined4 **)((int)this + 0xc0);
  for (puVar8 = *(undefined4 **)((int)this + 0xbc); puVar8 != puVar9; puVar8 = puVar8 + 1) {
    (**(code **)(*(int *)*puVar8 + 0x18))((void *)(*puVar8), param_1,param_2);
  }
  if (param_1 < 0x533535db) {
    if (param_1 == 0x533535da) {
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00b1fdb0(iVar3);
      piVar1 = (int *)param_2[1];
      if (piVar1 == (int *)0x0) {
        uVar5 = 0;
      }
      else {
        iVar4 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
        uVar5 = ~-(uint)(iVar4 != 0x18eb45e) & (uint)piVar1;
      }
      if ((*param_2 == iVar3) && (uVar5 != 0)) {
        puVar9 = &uStack_30;
        puVar8 = &uStack_24;
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        puVar6 = (uint *)FUN_00c0bc00(uVar5);
        puVar7 = (uint *)FUN_00c0bc00(iVar3);
        return (undefined4)FUN_00e39710(0x81ad32e9,puVar7,puVar6,puVar8,puVar9);
      }
    }
    else if (param_1 == 0x45ab96e) {
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00b1fdb0(iVar3);
      if (*param_2 == iVar3) {
        *(undefined1 *)((int)this + 0x48) = 1;
        return GHIDRA_UNKNOWN_RET;
      }
    }
    else if (param_1 == 0x60b4123) {
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00b1fdb0(iVar3);
      piVar1 = (int *)param_2[1];
      if (piVar1 == (int *)0x0) {
        uVar5 = 0;
      }
      else {
        iVar4 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
        uVar5 = ~-(uint)(iVar4 != 0x18eb45e) & (uint)piVar1;
      }
      if ((*param_2 == iVar3) && (uVar5 != 0)) {
        puVar9 = &uStack_48;
        puVar8 = &uStack_3c;
        uStack_48 = 0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        puVar6 = (uint *)FUN_00c0bc00(uVar5);
        puVar7 = (uint *)FUN_00c0bc00(iVar3);
        return (undefined4)FUN_00e39710(0xfc6ce3b4,puVar7,puVar6,puVar8,puVar9);
      }
    }
    else if (param_1 == 0x60b4124) {
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00b1fdb0(iVar3);
      piVar1 = (int *)param_2[1];
      if (piVar1 == (int *)0x0) {
        uVar5 = 0;
      }
      else {
        iVar4 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
        uVar5 = ~-(uint)(iVar4 != 0x18eb45e) & (uint)piVar1;
      }
      if ((*param_2 == iVar3) && (uVar5 != 0)) {
        puVar9 = &uStack_60;
        puVar8 = &uStack_54;
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_50 = 0;
        uStack_4c = 0;
        puVar6 = (uint *)FUN_00c0bc00(uVar5);
        puVar7 = (uint *)FUN_00c0bc00(iVar3);
        return (undefined4)FUN_00e39710(0x3b29c983,puVar7,puVar6,puVar8,puVar9);
      }
    }
  }
  else if (param_1 == 0xd335362c) {
    iVar3 = FUN_00b3d300();
    iVar3 = FUN_00b1fdb0(iVar3);
    piVar1 = (int *)param_2[1];
    if (piVar1 == (int *)0x0) {
      uVar5 = 0;
    }
    else {
      iVar4 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      uVar5 = ~-(uint)(iVar4 != 0x18eb45e) & (uint)piVar1;
    }
    if ((((*param_2 != 0) &&
         (cVar2 = (**(code **)(*(int *)(*param_2 + 0xc0) + 0x58))((void *)(*param_2 + 0xc0)), cVar2 != '\0')) && (uVar5 != 0)
        ) && (iVar3 != 0)) {
      puVar9 = &uStack_18;
      puVar8 = &uStack_c;
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_10 = 0;
      uStack_c = 0;
      uStack_8 = 0;
      uStack_4 = 0;
      puVar6 = (uint *)FUN_00c0bc00(uVar5);
      puVar7 = (uint *)FUN_00c0bc00(iVar3);
      FUN_00e39710(0x64487065,puVar7,puVar6,puVar8,puVar9);
    }
  }
  else if (param_1 == 0xd3353637) {
    if (param_2[2] != 0) {
      *(int *)(DAT_0169e294 + 0x24) = *(int *)(DAT_0169e294 + 0x24) + 1;
      return GHIDRA_UNKNOWN_RET;
    }
    *(int *)(DAT_0169e294 + 0x24) = *(int *)(DAT_0169e294 + 0x24) + -1;
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_0169e294
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d39670 @ 0x00d39670 (SporeApp(V2).c:1487643) [ci_lift, frame, regvars, vcall_this]
void * FUN_00d39670_ghidra(undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float10 fVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = FUN_00b3d300();
  piVar2 = (int *)FUN_00b1fdb0(iVar1);
  puVar3 = (undefined4 *)(**(code **)(piVar2[0x30] + 0x2c))((void *)(piVar2 + 0x30));
  uStack_c = 0;
  uStack_8 = 0;
  uStack_4 = 0;
  iVar4 = FUN_00b3d350();
  piVar5 = *(int **)(iVar4 + 0x24);
  if (piVar5 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar5 + 8))((void *)(piVar5));
    if (iVar4 != 0) {
      puVar11 = &uStack_c;
      uVar9 = 0x3d03f84;
      piVar5 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
      FUN_006a1250(piVar5,uVar9,puVar11,unaff_EDI,unaff_ESI);
    }
  }
  uVar10 = 1;
  pvVar6 = (void *)FUN_0067de90();
  pvVar6 = (void *)FUN_007ec160(pvVar6,uVar10,param_1);
  FUN_007eb820(pvVar6,param_2 + 0xb);
  iVar4 = FUN_00b3d380();
  uVar8 = FUN_00b316c0(iVar4);
  uVar8 = __aulldiv((uint)uVar8,(uint)((ulonglong)uVar8 >> 0x20),1000,0);
  **(undefined4 **)((int)pvVar6 + 0xc) = (int)uVar8;
  uVar9 = (**(code **)(*piVar2 + 0xd8))((void *)(piVar2));
  *(undefined4 *)(*(int *)((int)pvVar6 + 0xc) + 4) = uVar9;
  fVar7 = FUN_00d2e360();
  *(float *)(*(int *)((int)pvVar6 + 0xc) + 8) = (float)fVar7;
  fVar7 = FUN_00d2e350();
  *(float *)(*(int *)((int)pvVar6 + 0xc) + 0xc) = (float)fVar7;
  piVar5 = (int *)FUN_00b1f9c0(iVar1);
  *(int *)(*(int *)((int)pvVar6 + 0xc) + 0x10) = piVar5[1] - *piVar5 >> 2;
  *(undefined4 *)(*(int *)((int)pvVar6 + 0xc) + 0x14) = *puVar3;
  *(undefined4 *)(*(int *)((int)pvVar6 + 0xc) + 0x18) = puVar3[1];
  *(undefined4 *)(*(int *)((int)pvVar6 + 0xc) + 0x1c) = puVar3[2];
  *(undefined4 *)(*(int *)((int)pvVar6 + 0xc) + 0x20) = uStack_4;
  *(undefined4 *)(*(int *)((int)pvVar6 + 0xc) + 0x24) = uStack_c;
  uVar10 = FUN_00458a40((float *)(piVar2[0x2c8] + 0x4ec));
  *(uint *)(*(int *)((int)pvVar6 + 0xc) + 0x28) = uVar10;
  return pvVar6;
}
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00d397c0 @ 0x00d397c0 (SporeApp(V2).c:1487708)
int FUN_00d397c0(int param_1, int *param_2)
{
  uint uVar1;
  uint3 uVar2;
  uint uVar3;
  int *piVar4;
  
  piVar4 = (int *)*param_2;
  uVar1 = param_2[1] - (int)piVar4 >> 2;
  uVar3 = 0;
  uVar2 = (uint3)(param_2[1] - (int)piVar4 >> 10);
  if (uVar1 != 0) {
    do {
      if (*(int *)(*piVar4 + 8) == param_1) {
        return CONCAT31(uVar2,1);
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar3 < uVar1);
  }
  return (uint)uVar2 << 8;
}

// FUN_00d399b0 @ 0x00d399b0 (SporeApp(V2).c:1487734) [vcall_this]
#undef DAT_015fd928
#define DAT_015fd928 (*(int * *)GIMG(0x15fd928))
undefined4 FUN_00d399b0(int param_1, uint param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((DAT_015fd928 == 0) || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))) {
    if (param_3 == '\0') {
      piVar1 = (int *)FUN_0067dd30();
      iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x4ea96cb);
      if (iVar2 == 0) {
        return 0;
      }
    }
    uVar3 = FUN_00d38980(param_2);
    if ((char)uVar3 == '\0') {
      uVar3 = FUN_00d389d0(param_1,param_2);
      return uVar3;
    }
  }
  return 0;
}
#undef DAT_015fd928
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))

// FUN_00d39a10 @ 0x00d39a10 (SporeApp(V2).c:1487763) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_01582e94
#undef DAT_01582e9c
#undef _DAT_01582e90
#undef _DAT_01582e98
#undef _DAT_01582ea0
#undef _DAT_01582ea4
#undef _DAT_01582ea8
#undef _DAT_01582eac
#define DAT_01582e94 (*(undefined4 *)GIMG(0x1582e94))
#define DAT_01582e9c (*(undefined4 *)GIMG(0x1582e9c))
#define _DAT_01582e90 (*(undefined4 *)GIMG(0x1582e90))
#define _DAT_01582e98 (*(undefined4 *)GIMG(0x1582e98))
#define _DAT_01582ea0 (*(undefined4 *)GIMG(0x1582ea0))
#define _DAT_01582ea4 (*(undefined4 *)GIMG(0x1582ea4))
#define _DAT_01582ea8 (*(undefined4 *)GIMG(0x1582ea8))
#define _DAT_01582eac (*(undefined4 *)GIMG(0x1582eac))
void FUN_00d39a10_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xfffffffc;
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *unaff_ESI;
#define ppuStack_34 GHIDRA_FVAR(undefined4 **, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define ppuStack_24 GHIDRA_FVAR(undefined4 **, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define ppiStack_c GHIDRA_FVAR(int **, 0xc)
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    ppiStack_c = &param_1;
    uStack_10 = 0x46dee850;
    puStack_14 = (undefined4 *)0xd39a31;
    cVar2 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
    if ((cVar2 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puStack_14 = (undefined4 *)0xd39a49;
      puVar3 = FUN_0041ea70(unaff_ESI);
      _DAT_01582e90 = *puVar3;
    }
    puStack_14 = (undefined4 *)&stack0xfffffffc;
    uStack_18 = 0x9243c96e;
    uStack_1c = (int ***)0xd39a68;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if ((cVar2 != '\0') && (*(short *)((int)ppiStack_c + 0x12) == 0xd)) {
      uStack_1c = (int ***)0xd39a7b;
      puVar3 = FUN_0041ea70(ppiStack_c);
      DAT_01582e94 = *puVar3;
    }
    uStack_1c = &ppiStack_c;
    uStack_20 = 0x2307fc8b;
    ppuStack_24 = (undefined4 **)0xd39a9a;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_14 + 0x12) == 0xd)) {
      ppuStack_24 = (undefined4 **)0xd39aad;
      puVar3 = FUN_0041ea70(puStack_14);
      _DAT_01582e98 = *puVar3;
    }
    ppuStack_24 = &puStack_14;
    uStack_28 = 0xe98ea09;
    puStack_2c = (undefined4 *)0xd39acc;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if ((cVar2 != '\0') && (*(short *)((int)uStack_1c + 0x12) == 0xd)) {
      puStack_2c = (undefined4 *)0xd39adf;
      puVar3 = FUN_0041ea70(uStack_1c);
      DAT_01582e9c = *puVar3;
    }
    puStack_2c = &uStack_1c;
    uStack_30 = 0xce6bd0a6;
    ppuStack_34 = (undefined4 **)0xd39afe;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    if ((cVar2 != '\0') && (*(short *)((int)ppuStack_24 + 0x12) == 0xd)) {
      ppuStack_34 = (undefined4 **)0xd39b11;
      puVar3 = FUN_0041ea70(ppuStack_24);
      _DAT_01582ea0 = *puVar3;
    }
    ppuStack_34 = &ppuStack_24;
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x34877c4f);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_2c + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(puStack_2c);
      _DAT_01582ea4 = *puVar3;
    }
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x4ee78a9b);
    if ((cVar2 != '\0') && (*(short *)((int)ppuStack_34 + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(ppuStack_34);
      _DAT_01582ea8 = *puVar3;
    }
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x861d7203,&ppuStack_34);
    if ((cVar2 != '\0') && (GHIDRA_PART(ushort, uStack_1c, 2) == 0xd)) {
      puVar3 = FUN_0041ea70(&puStack_2c);
      _DAT_01582eac = *puVar3;
    }
  }
  return;
}
#undef ppuStack_34
#undef uStack_30
#undef puStack_2c
#undef uStack_28
#undef ppuStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef puStack_14
#undef uStack_10
#undef ppiStack_c
#undef DAT_01582e94
#undef DAT_01582e9c
#undef _DAT_01582e90
#undef _DAT_01582e98
#undef _DAT_01582ea0
#undef _DAT_01582ea4
#undef _DAT_01582ea8
#undef _DAT_01582eac
#define DAT_01582e94 (*(float *)GIMG(0x1582e94))
#define DAT_01582e9c (*(float *)GIMG(0x1582e9c))

// FUN_00d39bc0 @ 0x00d39bc0 (SporeApp(V2).c:1487851)
undefined4 * FUN_00d39bc0(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 0x184) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Simulator",0);
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = *_Dst;
    }
  }
  else {
    _Dst = *(undefined4 **)((int)this + 0x30);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}

// FUN_00d39c30 @ 0x00d39c30 (SporeApp(V2).c:1487875)
void FUN_00d39c30(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = FUN_00d39bc0(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[0x61];
        puVar1[0x61] = puVar4[uVar2 % param_1];
        puVar4[uVar2 % param_1] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar3 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar3 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar3) &&
       (puVar3 < *(undefined4 **)((int)this + 0x28))) {
      *puVar3 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar3;
      *(undefined4 **)((int)this + 4) = puVar4;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    FUN_00f47380((int)puVar3);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00d39ce0 @ 0x00d39ce0 (SporeApp(V2).c:1487918)
int FUN_00d39ce0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)((int)this + 4) = 0;
  iVar1 = (int)this + 4;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  iVar2 = *param_1;
  *(undefined4 *)((int)this + 0x18) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x18),iVar2,0x300,0x18,8);
  *(int *)((int)this + 0x20) = iVar2;
  *(undefined4 *)((int)this + 0x28) = 0x18;
  *(int *)((int)this + 0x24) = iVar2 + 0x300;
  *(int *)((int)this + 8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  return (int)this;
}

// FUN_00d39d50 @ 0x00d39d50 (SporeApp(V2).c:1487946) [ci_lift]
void FUN_00d39d50_ghidra(int param_1, int param_2, int param_3, int param_4, undefined4 param_5, int param_6)
{
  int iVar1;
  int iVar2;
  
  while( true ) {
    iVar1 = param_4 * 2;
    iVar2 = iVar1 + 2;
    if (param_3 <= iVar2) break;
    if (*(int *)(param_1 + -4 + iVar2 * 8) < *(int *)(param_1 + 4 + iVar2 * 8)) {
      iVar2 = iVar1 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 8) = *(undefined4 *)(param_1 + iVar2 * 8);
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = *(undefined4 *)(param_1 + 4 + iVar2 * 8);
    param_4 = iVar2;
  }
  if (iVar2 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 8) = *(undefined4 *)(param_1 + -8 + iVar2 * 8);
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = *(undefined4 *)(param_1 + -4 + iVar2 * 8);
    param_4 = iVar1 + 1;
  }
  FUN_00d38c50(param_1,param_2,param_4,param_5,param_6);
  return;
}

// FUN_00d39dc0 @ 0x00d39dc0 (SporeApp(V2).c:1487975) [ci_lift, code_label, frame, global_type_by_use, vcall_this]
#undef DAT_0169e2cc
#define DAT_0169e2cc (*(char *)GIMG(0x169e2cc))
void FUN_00d39dc0_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00d39e11();
  int *piVar1;
  char cVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 **ppuVar8;
#define puStack_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define auStack_68 GHIDRA_FARR(undefined1, [24], 0x68)
#define auStack_50 GHIDRA_FARR(undefined1, [12], 0x50)
#define uStack_44 GHIDRA_FVAR(ushort, 0x44)
#define sStack_42 GHIDRA_FVAR(short, 0x42)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define auStack_30 GHIDRA_FARR(undefined4, [11], 0x30)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if (DAT_0169e2cc != '\0') {
    if (DAT_0169e2d0 == (int *)0x0) goto LAB_00d39e11;
    puStack_78 = (undefined4 *)0xd39de1;
    (**(code **)(*DAT_0169e2d0 + 0xc))((void *)(DAT_0169e2d0));
    piVar1 = DAT_0169e2d0;
    if (DAT_0169e2d0 == (int *)0x0) goto LAB_00d39e11;
    DAT_0169e2d0 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (DAT_0169e2d0 != (int *)0x0) {
    cVar2 = (**(code **)(*DAT_0169e2d0 + 0x10))((void *)(DAT_0169e2d0));
    if (cVar2 != '\0') {
      DAT_0169e2cc = 0;
      return;
    }
  }
LAB_00d39e11: ;
  puStack_78 = (undefined4 *)0xd39e17;
  piVar3 = (int *)FUN_0067ddd0();
  piVar1 = DAT_0169e2d0;
  if (DAT_0169e2d0 != (int *)0x0) {
    DAT_0169e2d0 = (int *)0x0;
    puStack_78 = (undefined4 *)0xd39e30;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  puStack_78 = &DAT_0169e2d0;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,0);
  if (cVar2 != '\0') {
    uStack_40 = DAT_0169e308;
    uStack_3c = DAT_0169e30c;
    sStack_42 = 0;
    uStack_38 = DAT_0169e310;
    uStack_44 = 0;
    uStack_34 = 0x3f800000;
    FUN_0041cb40(auStack_30,(undefined4 *)&DAT_0169e2e4);
    uStack_40 = *puStack_4;
    uStack_3c = puStack_4[1];
    uStack_44 = uStack_44 | 4;
    sStack_42 = sStack_42 + 1;
    uStack_38 = puStack_4[2];
    ppuVar8 = &puStack_78;
    pvVar4 = (void *)FUN_00b3d350();
    FUN_00b7f190(pvVar4,ppuVar8,puStack_4);
    puVar5 = FUN_0059c190(auStack_68,(float *)&puStack_78);
    puVar7 = auStack_30;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    uStack_44 = uStack_44 | 2;
    sStack_42 = sStack_42 + 1;
    pvVar4 = (void *)FUN_00401090();
    iVar6 = FUN_004df420(pvVar4);
    (**(code **)(*DAT_0169e2d0 + 0x44))((void *)(DAT_0169e2d0), 5,iVar6 + 0x4ec,3);
    (**(code **)(*DAT_0169e2d0 + 0x18))((void *)(DAT_0169e2d0), auStack_50);
    (**(code **)(*DAT_0169e2d0 + 8))((void *)(DAT_0169e2d0), 0);
    DAT_0169e2cc = 0;
    return;
  }
  DAT_0169e2cc = 0;
  return;
}
#undef puStack_78
#undef auStack_68
#undef auStack_50
#undef uStack_44
#undef sStack_42
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef auStack_30
#undef puStack_4
#undef DAT_0169e2cc
#define DAT_0169e2cc (*(undefined1 *)GIMG(0x169e2cc))

// FUN_00d39f70 @ 0x00d39f70 (SporeApp(V2).c:1488064) [ci_lift, frame, vcall_this]
#undef DAT_0169e2d4
#define DAT_0169e2d4 (*(int * *)GIMG(0x169e2d4))
void FUN_00d39f70_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x78);
  int *piVar1;
  char cVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float *pfVar9;
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define puStack_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define auStack_68 GHIDRA_FARR(undefined1, [36], 0x68)
#define uStack_44 GHIDRA_FVAR(ushort, 0x44)
#define sStack_42 GHIDRA_FVAR(short, 0x42)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define auStack_30 GHIDRA_FARR(undefined4, [11], 0x30)
#define pfStack_4 GHIDRA_FVAR(float *, 0x4)
  
  if ((DAT_0169e2d4 == (int *)0x0) || (cVar2 = (**(code **)(*DAT_0169e2d4 + 0x10))((void *)(DAT_0169e2d4)), cVar2 == '\0')
     ) {
    puStack_74 = (undefined4 *)0xd39f92;
    piVar3 = (int *)FUN_0067ddd0();
    piVar1 = DAT_0169e2d4;
    if (DAT_0169e2d4 != (int *)0x0) {
      DAT_0169e2d4 = (int *)0x0;
      puStack_74 = (undefined4 *)0xd39faf;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    puStack_74 = &DAT_0169e2d4;
    fStack_78 = 0.0;
    cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1);
    if (cVar2 != '\0') {
      fStack_40 = (float)DAT_0169e308;
      fStack_3c = (float)DAT_0169e30c;
      sStack_42 = 0;
      fStack_38 = (float)DAT_0169e310;
      uStack_44 = 0;
      uStack_34 = 0x3f800000;
      FUN_0041cb40(auStack_30,(undefined4 *)&DAT_0169e2e4);
      fStack_40 = *pfStack_4;
      fStack_3c = pfStack_4[1];
      fStack_38 = pfStack_4[2];
      uStack_44 = uStack_44 | 4;
      sStack_42 = sStack_42 + 1;
      pfVar8 = &fStack_78;
      pfVar9 = pfStack_4;
      pvVar4 = (void *)FUN_00b3d350();
      FUN_00b7f190(pvVar4,pfVar8,pfVar9);
      puVar5 = FUN_0059c190(auStack_68,&fStack_78);
      puVar7 = auStack_30;
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
      uStack_44 = uStack_44 | 2;
      sStack_42 = sStack_42 + 1;
      (**(code **)(*DAT_0169e2d4 + 0x18))((void *)(DAT_0169e2d4), &uStack_44);
      (**(code **)(*DAT_0169e2d4 + 8))((void *)(DAT_0169e2d4), 0);
      iVar6 = FUN_00b3d300();
      pvVar4 = (void *)FUN_00b1fdb0(iVar6);
      FUN_00d38cc0(pvVar4,pfStack_4);
    }
  }
  return;
}
#undef fStack_78
#undef puStack_74
#undef auStack_68
#undef uStack_44
#undef sStack_42
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef uStack_34
#undef auStack_30
#undef pfStack_4
#undef DAT_0169e2d4
#define DAT_0169e2d4 (*(undefined4 *)GIMG(0x169e2d4))

// FUN_00d3a450 @ 0x00d3a450 (SporeApp(V2).c:1488259) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d3a450_ghidra(int *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (*param_1 == 1) {
    iVar1 = (**(code **)(*(int *)param_1[0x1a] + 0x20))();
    if ((iVar1 == 0x2a034cd) && (10.0 < (float)param_1[1])) {
      piVar3 = (int *)param_1[0x1a];
      if ((piVar3 != (int *)0x0) && (iVar1 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3)), iVar1 == 0x2a034cd)) {
        FUN_00c6a670(piVar3,4);
        return;
      }
      FUN_00c6a670((void *)0x0,4);
      return;
    }
  }
  else if (*param_1 == 2) {
    iVar1 = (**(code **)(*(int *)param_1[0x1a] + 0x20))();
    iVar2 = (**(code **)(*(int *)param_1[0x1b] + 0x20))();
    if (iVar1 != 0x18eb45e) {
      if (iVar2 == 0x18eb45e) {
        piVar3 = (int *)param_1[0x1b];
        if ((piVar3 == (int *)0x0) || (iVar1 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3)), iVar1 != 0x18eb45e))
        {
          piVar3 = (int *)0x0;
        }
        FUN_00d3a0d0((int *)param_1[0x1a],piVar3,param_1 + 0x17,(float *)(param_1 + 0xb),
                     (float *)(param_1 + 2),param_1 + 0x14,(float *)(param_1 + 0xe),
                     (float)param_1[0x1c]);
        return;
      }
      FUN_00d38dd0(param_1[0x1a],(int *)param_1[0x1b]);
      return;
    }
    if (iVar2 != 0x18eb45e) {
      piVar3 = (int *)param_1[0x1a];
      if ((piVar3 == (int *)0x0) || (iVar1 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3)), iVar1 != 0x18eb45e)) {
        piVar3 = (int *)0x0;
      }
      FUN_00d3a0d0((int *)param_1[0x1b],piVar3,param_1 + 0x14,(float *)(param_1 + 8),
                   (float *)(param_1 + 2),param_1 + 0x17,(float *)(param_1 + 0x11),
                   (float)param_1[0x1d]);
    }
  }
  return;
}

// FUN_00d3a5a0 @ 0x00d3a5a0 (SporeApp(V2).c:1488311) [ci_lift, frame, regvars, vcall_this]
uint FUN_00d3a5a0_ghidra(uint param_1, uint *param_2)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  uint in_EAX;
  int iVar2;
  uint *puVar3;
  void *pvVar4;
  void *pvVar5;
  uint *puVar6;
  char cVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  if (*param_2 != 0) {
    iVar2 = FUN_00b3d300();
    in_EAX = FUN_00b1fdb0(iVar2);
    if (*param_2 == in_EAX) {
      in_EAX = param_1;
      if (param_1 == 0xd335362c) {
        piVar1 = (int *)param_2[1];
        if ((piVar1 != (int *)0x0) &&
           (in_EAX = (**(code **)(*piVar1 + 0x20))((void *)(piVar1)), in_EAX == 0x18eb45e)) {
          iVar2 = FUN_00c04590((int)piVar1);
          in_EAX = 0;
          if (iVar2 != 0) {
            FUN_00c04590((int)piVar1);
            pvVar5 = FUN_00d39670((undefined4 *)0x2,2);
            in_EAX = FUN_0067cb30();
            pvVar4 = *(void **)(in_EAX + 0x58);
            if (pvVar4 != (void *)0x0) {
              cVar7 = '\0';
              puVar6 = &uStack_2c;
              uStack_2c = 0xffffffff;
              uStack_28 = 0xffffffff;
              puVar3 = (uint *)FUN_00c0bc00((int)piVar1);
              in_EAX = FUN_0054e530(pvVar4,puVar3,puVar6,cVar7);
              if (((char)in_EAX != '\0') &&
                 (in_EAX = uStack_28, (uStack_2c & uStack_28) != 0xffffffff)) {
                *(uint *)(*(int *)((int)pvVar5 + 0xc) + 0x2c) = uStack_28;
                *(uint *)(*(int *)((int)pvVar5 + 0xc) + 0x30) = uStack_2c;
                in_EAX = uStack_2c;
              }
            }
          }
        }
      }
      else {
        if (param_1 == 0xd3353630) {
          pvVar4 = FUN_00d39670((undefined4 *)&DAT_00000007,0);
          return (uint)pvVar4 & 0xffffff00;
        }
        if (param_1 == 0xd3353639) {
          iVar2 = FUN_00b3d300();
          iVar2 = FUN_00b1fdb0(iVar2);
          in_EAX = 0;
          if (iVar2 != 0) {
            puVar9 = &local_24;
            puVar8 = &local_18;
            puVar6 = local_c;
            local_24 = 0;
            local_20 = 0;
            local_1c = 0;
            local_18 = 0;
            local_14 = 0;
            local_10 = 0;
            local_c[0] = 0;
            local_c[1] = 0;
            local_c[2] = 0;
            puVar3 = (uint *)FUN_00c0bc00(iVar2);
            pvVar4 = FUN_00e39710(0x6d231de6,puVar3,puVar6,puVar8,puVar9);
            return (uint)pvVar4 & 0xffffff00;
          }
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}
#undef uStack_2c
#undef uStack_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00d3a710 @ 0x00d3a710 (SporeApp(V2).c:1488402) [ci_lift, frame, regvars, vcall_this]
char FUN_00d3a710_ghidra(undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int *unaff_EDI;
  int iVar6;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar6 = 0;
  cVar4 = '\0';
  local_4 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar3 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,param_2,&local_4);
  if (cVar1 != '\0') {
    if (((unaff_EDI != (int *)0x0) &&
        (cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x22e7847,&local_4), cVar1 != '\0')) &&
       (*(short *)((int)local_4 + 0x12) == 9)) {
      piVar3 = FUN_0041e990(local_4);
      iVar6 = *piVar3;
    }
    iVar5 = 0;
    if (((unaff_EDI != (int *)0x0) &&
        (cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x22e785c,&local_4), cVar1 != '\0')) &&
       (*(short *)((int)local_4 + 0x12) == 9)) {
      piVar3 = FUN_0041e990(local_4);
      iVar5 = *piVar3;
    }
    if (iVar6 < 1) {
      if (0 < iVar5) {
        cVar4 = '\x01';
      }
    }
    else {
      cVar4 = (iVar5 < 1) * '\x02' + '\x02';
    }
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return cVar4;
}
#undef local_4

// FUN_00d3a830 @ 0x00d3a830 (SporeApp(V2).c:1488455) [vcall_this]
#undef DAT_0169e294
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
void FUN_00d3a830(void)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar4 = FUN_00b3d470();
  if (*(int *)(iVar4 + 0x60) != 0) {
    iVar4 = FUN_00b3d470();
    (**(code **)(**(int **)(iVar4 + 0x60) + 0xc))((void *)(*(int *)(iVar4 + 0x60)), 1);
  }
  iVar4 = FUN_00b3d300();
  iVar4 = FUN_00b1fdb0(iVar4);
  if (*(int *)(*(int *)(iVar4 + 0xb20) + 0x618) == 0) {
    piVar6 = (int *)(DAT_0169e294 + 0xd8);
    if (*(int *)(DAT_0169e294 + 0xd8) == 0) {
      iVar4 = FUN_00b3d470();
      piVar1 = (int *)*piVar6;
      piVar2 = *(int **)(iVar4 + 0x94);
      if (piVar1 != (int *)0x0) {
        *piVar6 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      cVar3 = (**(code **)(*piVar2 + 8))((void *)(piVar2), 0xa096a243,0,piVar6);
      if (cVar3 != '\0') {
        (**(code **)(*(int *)*piVar6 + 8))((void *)(*piVar6), 0);
      }
    }
    iVar4 = FUN_00b3d470();
    piVar6 = *(int **)(iVar4 + 0x94);
    iVar4 = FUN_00b3d470();
    piVar1 = *(int **)(iVar4 + 0x60);
    puVar5 = (undefined4 *)(iVar4 + 0x60);
    if (piVar1 != (int *)0x0) {
      *puVar5 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    uVar7 = 0x84665696;
  }
  else {
    iVar4 = FUN_00b3d470();
    piVar6 = *(int **)(iVar4 + 0x94);
    iVar4 = FUN_00b3d470();
    piVar1 = *(int **)(iVar4 + 0x60);
    puVar5 = (undefined4 *)(iVar4 + 0x60);
    if (piVar1 != (int *)0x0) {
      *puVar5 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    uVar7 = 0x4cab5702;
  }
  (**(code **)(*piVar6 + 8))((void *)(piVar6), uVar7,0,puVar5);
  iVar4 = FUN_00b3d470();
  (**(code **)(**(int **)(iVar4 + 0x60) + 8))((void *)(*(int *)(iVar4 + 0x60)), 0);
  return;
}
#undef DAT_0169e294
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d3a960 @ 0x00d3a960 (SporeApp(V2).c:1488519) [vcall_this]
#undef DAT_0169e294
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
void FUN_00d3a960(void)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  
  iVar4 = DAT_0169e294;
  if (*(int **)(DAT_0169e294 + 0xd8) != (int *)0x0) {
    (**(code **)(**(int **)(DAT_0169e294 + 0xd8) + 0xc))((void *)(*(int *)(DAT_0169e294 + 0xd8)), 1);
    piVar1 = *(int **)(iVar4 + 0xd8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(iVar4 + 0xd8) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  iVar4 = FUN_00b3d470();
  if (*(int *)(iVar4 + 0x60) != 0) {
    iVar4 = FUN_00b3d470();
    cVar3 = (**(code **)(**(int **)(iVar4 + 0x60) + 0x10))((void *)(*(int *)(iVar4 + 0x60)));
    if (cVar3 != '\0') {
      iVar4 = FUN_00b3d470();
      (**(code **)(**(int **)(iVar4 + 0x60) + 0xc))((void *)(*(int *)(iVar4 + 0x60)), 1);
      iVar4 = FUN_00b3d470();
      piVar1 = *(int **)(iVar4 + 0x94);
      iVar4 = FUN_00b3d470();
      piVar2 = *(int **)(iVar4 + 0x60);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(iVar4 + 0x60) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar1 + 8))((void *)(piVar1), 0x4cab5702,0,(undefined4 *)(iVar4 + 0x60));
      iVar4 = FUN_00b3d470();
      (**(code **)(**(int **)(iVar4 + 0x60) + 8))((void *)(*(int *)(iVar4 + 0x60)), 0);
      return;
    }
    iVar4 = FUN_00b3d470();
    piVar1 = *(int **)(iVar4 + 0x94);
    iVar4 = FUN_00b3d470();
    piVar2 = *(int **)(iVar4 + 0x60);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(iVar4 + 0x60) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    (**(code **)(*piVar1 + 8))((void *)(piVar1), 0x4cab5702,0,(undefined4 *)(iVar4 + 0x60));
  }
  return;
}
#undef DAT_0169e294
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d3aa70 @ 0x00d3aa70 (SporeApp(V2).c:1488573) [ci_lift, frame, vcall_this]
#undef DAT_0169e294
#undef DAT_0169e298
#undef DAT_0169e29c
#undef DAT_0169e2a0
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define DAT_0169e298 (*(undefined4 *)GIMG(0x169e298))
#define DAT_0169e29c (*(undefined4 *)GIMG(0x169e29c))
#define DAT_0169e2a0 (*(undefined4 *)GIMG(0x169e2a0))
void FUN_00d3aa70_ghidra(void)
{
  GHIDRA_FRAME(0xc0);
  int iVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  uint uVar5;
  float *pfVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
#define uStack_c0 GHIDRA_FVAR(ushort, 0xc0)
#define sStack_be GHIDRA_FVAR(short, 0xbe)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define afStack_ac GHIDRA_FARR(float, [9], 0xac)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define afStack_7c GHIDRA_FARR(float, [9], 0x7c)
#define afStack_58 GHIDRA_FARR(float, [9], 0x58)
#define afStack_34 GHIDRA_FARR(float, [12], 0x34)
  
  iVar1 = DAT_0169e294;
  if (*(int *)(DAT_0169e294 + 0xd8) != 0) {
    iVar2 = FUN_00b3d300();
    piVar3 = (int *)FUN_00b1fdb0(iVar2);
    pfVar4 = (float *)FUN_00c0e580((int)piVar3);
    fVar16 = pfVar4[1];
    fVar9 = pfVar4[2];
    fVar14 = *pfVar4;
    fVar13 = 1.0 / SQRT(fVar14 * fVar14 + fVar9 * fVar9 + fVar16 * fVar16 + 1e-08);
    fVar11 = fVar13 * fVar14;
    fVar12 = fVar16 * fVar13;
    fVar13 = fVar9 * fVar13;
    iVar2 = (**(code **)(piVar3[0x30] + 0x68))((void *)(piVar3 + 0x30));
    fVar8 = *(float *)(iVar2 + 0x14) - *(float *)(iVar2 + 8);
    fVar14 = fVar8 * fVar11 * 0.5 + fVar14;
    fVar9 = fVar8 * fVar13 * 0.5 + fVar9;
    fVar16 = fVar8 * fVar12 * 0.5 + fVar16;
    fVar17 = DAT_0167ea30 - fVar14;
    fVar15 = DAT_0167ea38 - fVar9;
    fVar10 = DAT_0167ea34 - fVar16;
    fVar8 = 1.0 / (SQRT(fVar10 * fVar10 + fVar15 * fVar15 + fVar17 * fVar17) + 1.5258789e-05);
    fVar17 = fVar8 * fVar17;
    fVar10 = fVar10 * fVar8;
    fVar15 = fVar15 * fVar8;
    if (((fVar17 != DAT_0169e298) || (fVar10 != DAT_0169e29c)) || (fVar15 != DAT_0169e2a0)) {
      pfVar4 = (float *)(**(code **)(piVar3[0x30] + 0x30))((void *)(piVar3 + 0x30));
      FUN_0059c190(afStack_7c,pfVar4);
      fStack_88 = -fVar15 * fVar12 - -fVar10 * fVar13;
      fStack_84 = fVar13 * -fVar17 - -fVar15 * fVar11;
      fStack_80 = -fVar10 * fVar11 - fVar12 * -fVar17;
      fVar7 = FUN_004e1c70(*(int **)(iVar1 + 0xb4),0xc1fe457d,0.7);
      if (fVar17 * fVar11 + fVar15 * fVar13 + fVar10 * fVar12 < (float)fVar7) {
        ghidra_CIacos();
        pfVar4 = FUN_00453b20(afStack_34,&fStack_88);
        FUN_0041cb40(afStack_58,pfVar4);
        FUN_006ba620(afStack_7c,afStack_58);
      }
      fStack_bc = (float)DAT_0169e308;
      fStack_b8 = (float)DAT_0169e30c;
      fStack_b4 = (float)DAT_0169e310;
      uStack_c0 = 0;
      sStack_be = 0;
      fStack_b0 = 1.0;
      FUN_0041cb40(afStack_ac,(undefined4 *)&DAT_0169e2e4);
      pfVar4 = afStack_7c;
      pfVar6 = afStack_ac;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pfVar6 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        pfVar6 = pfVar6 + 1;
      }
      uStack_c0 = uStack_c0 | 6;
      sStack_be = sStack_be + 2;
      fStack_bc = fVar14;
      fStack_b8 = fVar16;
      fStack_b4 = fVar9;
      uVar5 = (**(code **)(*piVar3 + 0xd8))((void *)(piVar3));
      fVar7 = FUN_00c0b440(uVar5);
      fStack_b0 = (float)fVar7;
      sStack_be = sStack_be + 1;
      (**(code **)(**(int **)(iVar1 + 0xd8) + 0x18))((void *)(*(int *)(iVar1 + 0xd8)), &uStack_c0);
    }
  }
  return;
}
#undef uStack_c0
#undef sStack_be
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef afStack_ac
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef afStack_7c
#undef afStack_58
#undef afStack_34
#undef DAT_0169e294
#undef DAT_0169e298
#undef DAT_0169e29c
#undef DAT_0169e2a0
#define DAT_0169e294 (*(int *)GIMG(0x169e294))
#define DAT_0169e298 (*(float *)GIMG(0x169e298))
#define DAT_0169e29c (*(float *)GIMG(0x169e29c))
#define DAT_0169e2a0 (*(float *)GIMG(0x169e2a0))

// FUN_00d3aea0 @ 0x00d3aea0 (SporeApp(V2).c:1488675) [frame, vcall_this]
#undef DAT_0169e294
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
void FUN_00d3aea0(void)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
  
  iVar2 = FUN_00b3d300();
  local_18 = FUN_00b1fdb0(iVar2);
  local_14 = 0;
  local_10 = 0;
  puVar1 = *(undefined4 **)(DAT_0169e294 + 0xc0);
  for (puVar3 = *(undefined4 **)(DAT_0169e294 + 0xbc); puVar3 != puVar1; puVar3 = puVar3 + 1) {
    (**(code **)(*(int *)*puVar3 + 0x18))((void *)(*puVar3), 0x533535dd,&local_18);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef DAT_0169e294
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d3af00 @ 0x00d3af00 (SporeApp(V2).c:1488698) [frame, vcall_this]
void FUN_00d3af00(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
  
  if (*(int *)((int)this + 0xb0) != param_1) {
    if (param_1 == 0) {
      puVar4 = *(undefined4 **)((int)this + 0xbc);
      puVar1 = *(undefined4 **)((int)this + 0xc0);
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      for (; puVar4 != puVar1; puVar4 = puVar4 + 1) {
        (**(code **)(*(int *)*puVar4 + 0x18))((void *)(*puVar4), 0xd3353633,&local_18);
      }
      iVar2 = FUN_00b3d300();
      piVar3 = (int *)FUN_00b1fdb0(iVar2);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x84))((void *)(piVar3), 0,0,0);
      }
      if (*(int *)((int)this + 100) != 0) {
        FUN_00d33ec0(0);
        *(undefined1 *)(*(int *)((int)this + 100) + 0x54) = 1;
      }
    }
    else {
      if (param_1 == 1) {
        FUN_00d33ec0(1);
        *(undefined4 *)((int)this + 0xb0) = 1;
        return;
      }
      if (param_1 == 4) {
        *(undefined1 *)(*(int *)((int)this + 100) + 0x54) = 1;
        *(undefined4 *)((int)this + 0xb0) = 4;
        return;
      }
    }
    *(int *)((int)this + 0xb0) = param_1;
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10

// FUN_00d3aff0 @ 0x00d3aff0 (SporeApp(V2).c:1488748) [ci_lift, code_label, regvars, stackref, vcall_this]
undefined4 FUN_00d3aff0_ghidra(void *this, int param_1, int param_2)
{
  extern uint LAB_00d3b014();
  undefined4 stack0xffffffe0;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  bool bVar5;
  int unaff_retaddr;
  
  piVar2 = (int *)FUN_00b3d250();
  uVar3 = (**(code **)(*piVar2 + 0x44))((void *)(piVar2), param_1,param_2);
  if ((char)uVar3 != '\0') goto LAB_00d3b014;
  switch(param_2) {
  case 0: ;
    goto switchD_00d3b024_caseD_0;
  case 1: ;
    bVar5 = param_1 == 0x10;
    break;
  case 2: ;
    bVar5 = param_1 == 0x11;
    break;
  default: ;
    goto switchD_00d3b024_caseD_3;
  case 4: ;
    bVar5 = param_1 == 0x12;
  }
  if (bVar5) {
switchD_00d3b024_caseD_0: ;
    uVar3 = FUN_00d4a4a0(param_1);
    if ((char)uVar3 != '\0') {
LAB_00d3b014: ;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
switchD_00d3b024_caseD_3: ;
  if ((param_2 == 0) && (param_1 == 0x1b)) {
    puVar1 = *(undefined4 **)((int)this + 0xc0);
    for (puVar4 = *(undefined4 **)((int)this + 0xbc); param_2 = unaff_retaddr, puVar4 != puVar1;
        puVar4 = puVar4 + 1) {
      (**(code **)(*(int *)*puVar4 + 0x18))((void *)(*puVar4), 0xd3353632,&stack0xffffffe0);
    }
  }
  piVar2 = (int *)FUN_00b3d250();
  uVar3 = (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), param_1,param_2);
  return uVar3;
}

// FUN_00d3b0c0 @ 0x00d3b0c0 (SporeApp(V2).c:1488798) [ci_lift, frame, vcall_this]
float * FUN_00d3b0c0_ghidra(void *this, float *param_1, float *param_2, double param_3_)
{
  GHIDRA_FRAME(0x10);
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  void *this_00;
  float *pfVar5;
  float10 fVar6;
  float10 fVar7;
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  iVar4 = FUN_00b3d300();
  iVar4 = FUN_00b1fdb0(iVar4);
  if (iVar4 != 0) {
    this_00 = (void *)FUN_00b3d350();
    pfVar5 = (float *)(**(code **)(*(int *)(iVar4 + 0xc0) + 0x2c))((void *)(iVar4 + 0xc0));
    fVar2 = pfVar5[2];
    fVar1 = *pfVar5;
    fVar3 = pfVar5[1];
    afStack_c[0] = fVar1 * (1.0 / SQRT(pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2] + fVar1 * fVar1
                                      ));
    fVar6 = (float10)ghidra_CIacos();
    if (param_3 <= 1.5258789e-05) {
      FUN_004e1c70(*(int **)((int)this + 0xb4),0x58cc10b4,30.0);
    }
    fVar7 = (float10)ghidra_CIacos();
    if (fVar7 < (float10)(float)fVar6) {
      pfVar5 = (float *)FUN_00b81c80(this_00,afStack_c,pfVar5,param_2,
                                     (float)(fVar7 * (float10)SQRT(fVar3 * fVar3 + fVar2 * fVar2 +
                                                                   fVar1 * fVar1)));
      fVar1 = pfVar5[1];
      *param_1 = *pfVar5;
      fVar2 = pfVar5[2];
      param_1[1] = fVar1;
      param_1[2] = fVar2;
      return param_1;
    }
  }
  return param_1;
}
#undef afStack_c

// FUN_00d3b260 @ 0x00d3b260 (SporeApp(V2).c:1488846) [ci_lift, regvars]
void * FUN_00d3b260_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x6200,0x188,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x6200;
  *(undefined4 *)((int)this + 0x2c) = 0x188;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = FUN_00d39bc0(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00d3b320 @ 0x00d3b320 (SporeApp(V2).c:1488881) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d3b320_ghidra(int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0xb) {
    if ((int *)param_1[10] != (int *)0x0) {
      (**(code **)(*(int *)param_1[10] + 0xc))(0);
    }
    if ((int *)param_1[10] != (int *)0x0) {
      (**(code **)(*(int *)param_1[10] + 4))();
    }
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
  }
  return;
}

// FUN_00d3b370 @ 0x00d3b370 (SporeApp(V2).c:1488900) [ci_lift, unknown_ret]
undefined4 FUN_00d3b370_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00d3b370(this,(undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((param_1 < *(undefined4 **)((int)this + 0x20)) ||
       (*(undefined4 **)((int)this + 0x24) <= param_1)) {
      FUN_00f47380((int)param_1);
      param_1 = puVar1;
    }
    else {
      *param_1 = *(undefined4 *)((int)this + 0x18);
      *(undefined4 **)((int)this + 0x18) = param_1;
      param_1 = puVar1;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// EA_XHTML_Resource_Factory_0a8d00 @ 0x00d3b3c0 (SporeApp(V2).c:1488924) [vcall_this]
int * EA_XHTML_Resource_Factory_0a8d00(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    puVar1 = (undefined4 *)*param_1;
    puVar2 = (undefined4 *)*param_3;
    if (puVar1 != puVar2) {
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[1] = puVar1[1] + 1;
      }
      *param_3 = (int)puVar1;
      if ((puVar2 != (undefined4 *)0x0) &&
         (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
        puVar2[1] = 1;
        (**(code **)*puVar2)((void *)(puVar2), 1);
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00d3b430 @ 0x00d3b430 (SporeApp(V2).c:1488956) [ci_lift]
void FUN_00d3b430_ghidra(int param_1, int param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = param_2 - param_1 >> 3;
  if (1 < iVar3) {
    iVar4 = (iVar3 + -2 >> 1) + 1;
    iVar5 = param_1 + iVar4 * 8;
    do {
      piVar1 = (int *)(iVar5 + -4);
      puVar2 = (undefined4 *)(iVar5 + -8);
      iVar5 = iVar5 + -8;
      iVar4 = iVar4 + -1;
      FUN_00d39d50(param_1,iVar4,iVar3,iVar4,*puVar2,*piVar1);
    } while (iVar4 != 0);
  }
  return;
}

// FUN_00d3b480 @ 0x00d3b480 (SporeApp(V2).c:1488982) [ci_lift]
void FUN_00d3b480_ghidra(undefined4 *param_1, int param_2)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = param_2 - (int)param_1 >> 3;
  if (1 < iVar3) {
    puVar4 = (undefined4 *)(param_2 + -8);
    do {
      uVar1 = *puVar4;
      iVar2 = puVar4[1];
      *puVar4 = *param_1;
      puVar4[1] = param_1[1];
      FUN_00d39d50((int)param_1,0,iVar3 + -1,0,uVar1,iVar2);
      puVar4 = puVar4 + -2;
      iVar3 = (8 - (int)param_1) + (int)puVar4 >> 3;
    } while (1 < iVar3);
  }
  return;
}

// FUN_00d3b4e0 @ 0x00d3b4e0 (SporeApp(V2).c:1489008)
undefined4 * FUN_00d3b4e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_0147abe4;
  iVar1 = *(int *)((int)this + 8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d3b520 @ 0x00d3b520 (SporeApp(V2).c:1489027)
void FUN_00d3b520(int param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  puVar5 = (undefined4 *)(param_1 + 8);
  if (puVar5 < param_2) {
    iVar6 = (int)puVar5 - param_1;
    do {
      iVar4 = FUN_00a68fb0(param_3,(iVar6 >> 3) + 1);
      uVar2 = *puVar5;
      uVar3 = puVar5[1];
      puVar1 = (undefined4 *)(param_1 + iVar4 * 8);
      *puVar5 = *(undefined4 *)(param_1 + iVar4 * 8);
      puVar5[1] = puVar1[1];
      puVar5 = puVar5 + 2;
      iVar6 = iVar6 + 8;
      *puVar1 = uVar2;
      puVar1[1] = uVar3;
    } while (puVar5 < param_2);
  }
  return;
}

// FUN_00d3b570 @ 0x00d3b570 (SporeApp(V2).c:1489058)
int * FUN_00d3b570(int param_1, int *param_2, int *param_3)
{
  int *piVar1;
  
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)DoAllocateBuckets_e68c90(param_1 * 4,"Simulator",0);
  }
  FUN_00a69490(&param_1,param_2,param_3,piVar1);
  return piVar1;
}

// FUN_00d3b5d0 @ 0x00d3b5d0 (SporeApp(V2).c:1489075) [ci_lift, unknown_ret]
undefined4 FUN_00d3b5d0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 param_3, int param_4)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  while( true ) {
    for (; param_4 < (int)param_1[1]; param_1 = param_1 + 2) {
    }
    iVar1 = param_2[-1];
    puVar4 = param_2;
    while (param_2 = puVar4 + -2, iVar1 < param_4) {
      iVar1 = puVar4[-3];
      puVar4 = param_2;
    }
    if (param_2 <= param_1) break;
    uVar2 = *param_1;
    uVar3 = param_1[1];
    *param_1 = *param_2;
    param_1[1] = puVar4[-1];
    *param_2 = uVar2;
    puVar4[-1] = uVar3;
    param_1 = param_1 + 2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d3b620 @ 0x00d3b620 (SporeApp(V2).c:1489106) [ci_lift]
void FUN_00d3b620_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  FUN_00d3b430((int)param_1,(int)param_2);
  for (puVar3 = param_2; puVar3 < param_3; puVar3 = puVar3 + 2) {
    iVar1 = puVar3[1];
    if ((int)param_1[1] < iVar1) {
      uVar2 = *puVar3;
      *puVar3 = *param_1;
      puVar3[1] = param_1[1];
      FUN_00d39d50((int)param_1,0,(int)param_2 - (int)param_1 >> 3,0,uVar2,iVar1);
    }
  }
  FUN_00d3b480(param_1,(int)param_2);
  return;
}

// FUN_00d3b690 @ 0x00d3b690 (SporeApp(V2).c:1489129) [ci_lift, frame, regvars, unknown_ret]
undefined4 FUN_00d3b690_ghidra(void *param_1, uint param_2)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  char cVar2;
  undefined3 extraout_var;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  uVar4 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_004756f0(&local_14,0x20);
  FUN_00596fc0(param_1,&local_14,-0x77836e45);
  uVar3 = local_10 - local_14 >> 3;
  if (uVar3 != 0) {
    do {
      iVar1 = *(int *)(local_14 + uVar4 * 8);
      uVar5 = __aullshr(0x20,*(uint *)(local_14 + 4 + uVar4 * 8));
      if ((((iVar1 != 0x32ac9620) && (iVar1 != 0x3a3c49a5)) && (iVar1 != -0x1acb89a)) &&
         (cVar2 = FUN_00d3a710(iVar1,(int)uVar5), (param_2 & CONCAT31(extraout_var,cVar2)) != 0)) {
        FUN_00596d70((int)param_1);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
    FUN_00f47380(local_14);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00d3b760 @ 0x00d3b760 (SporeApp(V2).c:1489168) [frame]
void * FUN_00d3b760(void *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)param_1 + 0x2c,0x300,0x18,8);
  local_8 = (int)param_1 + 0x32c;
  local_4 = 0x18;
  local_c = (int)param_1 + 0x2c;
  FUN_00d39ce0(param_1,local_14);
  return param_1;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_00d3b7c0 @ 0x00d3b7c0 (SporeApp(V2).c:1489187) [ci_lift]
void FUN_00d3b7c0_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3, undefined4 param_4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  uVar4 = (int)param_2 - (int)param_1;
  while ((0xe0 < (int)(uVar4 & 0xfffffff8) && (0 < param_3))) {
    iVar1 = param_1[1];
    iVar5 = ((int)param_2 - (int)param_1 >> 3) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1;
    iVar2 = param_1[iVar5 * 2 + 1];
    iVar3 = iVar2;
    puVar7 = param_1 + iVar5 * 2;
    puVar6 = param_1;
    if (iVar2 < iVar1) {
      iVar3 = iVar1;
      puVar7 = param_1;
      puVar6 = param_1 + iVar5 * 2;
      iVar1 = iVar2;
    }
    if ((iVar1 <= (int)param_2[-1]) && (puVar6 = puVar7, (int)param_2[-1] < iVar3)) {
      puVar6 = param_2 + -2;
    }
    puVar7 = (undefined4 *)FUN_00d3b5d0(param_1,param_2,*puVar6,puVar6[1]);
    param_3 = param_3 + -1;
    FUN_00d3b7c0(puVar7,param_2,param_3,param_4);
    uVar4 = (int)puVar7 - (int)param_1;
    param_2 = puVar7;
  }
  if (param_3 == 0) {
    FUN_00d3b620(param_1,param_2,param_2);
  }
  return;
}

// FUN_00d3b880 @ 0x00d3b880 (SporeApp(V2).c:1489229) [ci_lift, unknown_ret]
undefined4 FUN_00d3b880_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if ((((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
      ((uint)param_2[5] <= param_3[1])) &&
     ((param_3[1] != param_2[5] || ((uint)param_2[4] <= *param_3)))) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = *(int **)((int)this + 0x18);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x28),"Simulator",0);
  }
  else {
    *(int *)((int)this + 0x18) = *piVar1;
  }
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d3b920 @ 0x00d3b920 (SporeApp(V2).c:1489263)
int * FUN_00d3b920(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 6) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      FUN_00473460(puVar1 + 1,param_2 + 1);
    }
    *param_1 = *param_1 + 0x18;
  }
  return param_1;
}

// FUN_00d3b970 @ 0x00d3b970 (SporeApp(V2).c:1489282)
void FUN_00d3b970(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      FUN_00473460(param_1 + 1,param_3 + 1);
    }
    param_1 = param_1 + 6;
  }
  return;
}

// FUN_00d3b9b0 @ 0x00d3b9b0 (SporeApp(V2).c:1489297)
#undef DAT_0169e294
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
undefined4 * FUN_00d3b9b0(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_01477528;
  param_1[1] = &PTR_FUN_013eb384;
  FUN_00b5b960(param_1 + 2);
  *param_1 = &PTR_LAB_0147ac68;
  param_1[1] = &PTR_LAB_0147ac58;
  param_1[2] = &PTR_LAB_0147ac08;
  param_1[3] = &PTR_LAB_0147ac04;
  param_1[9] = 0;
  FUN_00b63890(param_1 + 10);
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x49) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  FUN_0093a560(param_1 + 0x22,0,'\0');
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x29] = 0xffffffff;
  param_1[0x2a] = 0xffffffff;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  *(undefined1 *)((int)param_1 + 0xdd) = 1;
  *(undefined1 *)((int)param_1 + 0xde) = 0;
  param_1[0x38] = 1;
  *(undefined1 *)(param_1 + 0x39) = 0;
  *(undefined1 *)((int)param_1 + 0xe5) = 0;
  *(undefined1 *)((int)param_1 + 0xe6) = 0;
  DAT_0169e294 = param_1;
  return param_1;
}
#undef DAT_0169e294
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d3bb10 @ 0x00d3bb10 (SporeApp(V2).c:1489350) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d3bb10_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_0147ac68;
  param_1[1] = &PTR_LAB_0147ac58;
  param_1[2] = &PTR_LAB_0147ac08;
  param_1[3] = &PTR_LAB_0147ac04;
  if ((int *)param_1[0x36] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x36] + 4))();
  }
  if ((int *)param_1[0x35] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x35] + 4))();
  }
  if ((int *)param_1[0x34] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x34] + 8))();
  }
  FUN_005c7f10(param_1 + 0x2f);
  if ((int *)param_1[0x2e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2e] + 4))();
  }
  if ((int *)param_1[0x2d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d] + 4))();
  }
  piVar1 = (int *)param_1[0x1c];
  if (piVar1 != (int *)0x0) {
    param_1[0x1c] = 0;
    FUN_00571db0(piVar1,param_1[0x1d],param_1[0x1e],param_1[0x1f],param_1[0x20]);
  }
  if (param_1[0x1a] != 0) {
    (**(code **)(*(int *)(param_1[0x1a] + 0x38) + 4))((void *)(param_1[0x1a] + 0x38));
  }
  if (param_1[0x19] != 0) {
    (**(code **)(*(int *)(param_1[0x19] + 0x3c) + 8))((void *)(param_1[0x19] + 0x3c));
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 8))();
  }
  FUN_00b95240(param_1[0x13],param_1[0x14]);
  iVar2 = param_1[0x13];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00b638b0(param_1 + 10);
  FUN_00b5b9a0(param_1 + 2);
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00d3bc40 @ 0x00d3bc40 (SporeApp(V2).c:1489404)
void FUN_00d3bc40(undefined4 *param_1, undefined4 *param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 3;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00d3b7c0(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_00d38bb0(param_1,param_1 + 0x38);
      FUN_00d38c00(param_1 + 0x38,param_2);
      return;
    }
    FUN_00d38bb0(param_1,param_2);
  }
  return;
}

// FUN_00d3bcc0 @ 0x00d3bcc0 (SporeApp(V2).c:1489430) [code_label]
undefined4 * FUN_00d3bcc0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00d3bd3e();
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  
  puVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar1 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      if (((uint)piVar3[5] < param_2[1]) ||
         (((uint)piVar3[5] <= param_2[1] && ((uint)piVar3[4] <= *param_2)))) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar1) {
    if (piVar3 == *(int **)((int)this + 8)) goto LAB_00d3bd3e;
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if ((puVar2[1] < (uint)piVar4[5]) ||
     ((puVar2[1] <= (uint)piVar4[5] && (*puVar2 <= (uint)piVar4[4])))) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00d3bd3e: ;
  FUN_00d3b880(this,&param_2,piVar3,puVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00d3bd70 @ 0x00d3bd70 (SporeApp(V2).c:1489480) [vcall_this]
void FUN_00d3bd70(int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xe8,&DAT_013ebc58,0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00d3b9b0(puVar1);
  }
  (**(code **)(*param_1 + 0x20))((void *)(param_1), puVar1,&DAT_01654c01,"Game_Creature");
  return;
}

// FUN_00d3bdb0 @ 0x00d3bdb0 (SporeApp(V2).c:1489498) [vcall_this]
#undef DAT_0169e2a8
#undef DAT_0169e2ac
#undef DAT_0169e2c8
#undef DAT_0169e2d4
#define DAT_0169e2a8 (*(undefined * *)GIMG(0x169e2a8))
#define DAT_0169e2ac (*(undefined * *)GIMG(0x169e2ac))
#define DAT_0169e2c8 (*(undefined4 *)GIMG(0x169e2c8))
#define DAT_0169e2d4 (*(int * *)GIMG(0x169e2d4))
void FUN_00d3bdb0(int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 uVar1;
  void *pvVar2;
  void *pvVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = 0;
  if ((DAT_0169e2d4 != (int *)0x0) &&
     ((**(code **)(*DAT_0169e2d4 + 0xc))((void *)(DAT_0169e2d4), param_1 != '\0'), piVar4 = DAT_0169e2d4,
     DAT_0169e2d4 != (int *)0x0)) {
    DAT_0169e2d4 = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  if ((param_1 != '\0') && (DAT_0169e2a8 != DAT_0169e2ac)) {
    uVar5 = (int)DAT_0169e2ac - (int)DAT_0169e2a8 >> 2;
    if (uVar5 != 0) {
      do {
        uVar1 = *(undefined4 *)((int)DAT_0169e2a8 + uVar6 * 4);
        piVar4 = (int *)EA_Audio_GetSystemAT();
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x38))((void *)(piVar4), 0x347536b);
          (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 0x3475385,uVar1);
          (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 0x34753a0,1);
          (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar5);
    }
    pvVar3 = DAT_0169e2ac;
    pvVar2 = DAT_0169e2a8;
    memcpy(DAT_0169e2a8,DAT_0169e2ac,0);
    DAT_0169e2ac = (void *)((int)DAT_0169e2ac + ((int)pvVar3 - (int)pvVar2 >> 2) * -4);
    DAT_0169e2c8 = 0;
  }
  return;
}
#undef DAT_0169e2a8
#undef DAT_0169e2ac
#undef DAT_0169e2c8
#undef DAT_0169e2d4
#define DAT_0169e2a8 (*(undefined4 *)GIMG(0x169e2a8))
#define DAT_0169e2ac (*(int *)GIMG(0x169e2ac))
#define DAT_0169e2c8 (*(int *)GIMG(0x169e2c8))
#define DAT_0169e2d4 (*(undefined4 *)GIMG(0x169e2d4))

// FUN_00d3bea0 @ 0x00d3bea0 (SporeApp(V2).c:1489543) [global_type_by_use, vcall_this]
#undef DAT_0169e2a8
#undef DAT_0169e2ac
#undef DAT_0169e2c8
#undef DAT_0169e2cc
#undef _DAT_0169e2c0
#define DAT_0169e2a8 (*(undefined * *)GIMG(0x169e2a8))
#define DAT_0169e2ac (*(undefined * *)GIMG(0x169e2ac))
#define DAT_0169e2c8 (*(undefined4 *)GIMG(0x169e2c8))
#define DAT_0169e2cc (*(char *)GIMG(0x169e2cc))
#define _DAT_0169e2c0 (*(undefined4 *)GIMG(0x169e2c0))
void FUN_00d3bea0(void)
{
  void *pvVar1;
  void *pvVar2;
  int *piVar3;
  
  if (DAT_0169e2d0 != (int *)0x0) {
    (**(code **)(*DAT_0169e2d0 + 0xc))((void *)(DAT_0169e2d0), 1);
    piVar3 = DAT_0169e2d0;
    if (DAT_0169e2d0 != (int *)0x0) {
      DAT_0169e2d0 = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  DAT_0169e2cc = 1;
  FUN_00d3bdb0('\x01');
  pvVar2 = DAT_0169e2ac;
  pvVar1 = DAT_0169e2a8;
  DAT_0169e2cc = 0;
  memcpy(DAT_0169e2a8,DAT_0169e2ac,0);
  _DAT_0169e2c0 = 0;
  DAT_0169e2ac = (void *)((int)DAT_0169e2ac + ((int)pvVar2 - (int)pvVar1 >> 2) * -4);
  DAT_0169e2c8 = 0;
  return;
}
#undef DAT_0169e2a8
#undef DAT_0169e2ac
#undef DAT_0169e2c8
#undef DAT_0169e2cc
#undef _DAT_0169e2c0
#define DAT_0169e2a8 (*(undefined4 *)GIMG(0x169e2a8))
#define DAT_0169e2ac (*(int *)GIMG(0x169e2ac))
#define DAT_0169e2c8 (*(int *)GIMG(0x169e2c8))
#define DAT_0169e2cc (*(undefined1 *)GIMG(0x169e2cc))

// FUN_00d3bf30 @ 0x00d3bf30 (SporeApp(V2).c:1489572) [vcall_this]
undefined4 FUN_00d3bf30(int param_1)
{
  int *piVar1;
  void *_Src;
  void *_Dst;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  iVar2 = FUN_00b3d350();
  piVar1 = *(int **)(iVar2 + 0x24);
  uVar5 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
  if (uVar5 != 0) {
    do {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1), *(undefined4 *)(*(int *)(param_1 + 8) + uVar4 * 4));
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
  }
  _Src = *(void **)(param_1 + 0xc);
  _Dst = *(void **)(param_1 + 8);
  pvVar3 = memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + ((int)_Src - (int)_Dst >> 2) * -4;
  *(undefined4 *)(param_1 + 0x34) = 0xbf800000;
  return CONCAT31((int3)((uint)pvVar3 >> 8),1);
}

// FUN_00d3bfa0 @ 0x00d3bfa0 (SporeApp(V2).c:1489604) [code_label, frame]
#undef PTR_DAT_01583298
#define PTR_DAT_01583298 (*(undefined * *)GIMG(0x1583298))
undefined8 FUN_00d3bfa0(void *param_1, int param_2_, int param_3, int param_4)
{
  GHIDRA_FRAME(0x108);
  char param_2 = (char)param_2_;
  extern uint LAB_00d3c1c0();
  extern uint LAB_00d3c1c6();
  extern uint LAB_00d3c321();
  uint *this;
  ushort uVar1;
  int *piVar2;
  ushort uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint **ppuVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
#define local_104 GHIDRA_FVAR(int, 0x104)
#define local_100 GHIDRA_FVAR(uint, 0x100)
#define local_fc GHIDRA_FVAR(uint, 0xfc)
#define local_f4 GHIDRA_FVAR(uint, 0xf4)
#define local_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define local_dc GHIDRA_FVAR(undefined4, 0xdc)
#define local_d8 GHIDRA_FVAR(uint *, 0xd8)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FVAR(uint *, 0xd0)
#define local_cc GHIDRA_FVAR(int, 0xcc)
#define local_c8 GHIDRA_FARR(uint *, [2], 0xc8)
#define local_c0 GHIDRA_FARR(uint, [2], 0xc0)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4 *, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4 *, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4 *, 0xa8)
#define local_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define local_98 GHIDRA_FARR(undefined4, [16], 0x98)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FARR(uint *, [3], 0x54)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FARR(undefined1, [64], 0x44)
  
  uVar16 = (int)PTR_DAT_0158329c - (int)PTR_DAT_01583298 >> 3;
  local_100 = 0xffffffff;
  local_fc = 0xffffffff;
  local_f4 = 0;
  uVar10 = 0xffffffff;
  uVar13 = 0xffffffff;
  if (uVar16 != 0) {
    do {
      FUN_00594ee0(param_1,local_c8,(uint *)(PTR_DAT_01583298 + local_f4 * 8));
      puVar4 = local_c8[0];
      if (local_c8[0] != *(uint **)(*(int *)((int)param_1 + 4) + *(int *)((int)param_1 + 8) * 4)) {
        uVar10 = *local_c8[0];
        local_b0 = local_98;
        this = local_c8[0] + 1;
        local_a8 = &local_58;
        piVar2 = (int *)local_c8[0][2];
        puVar14 = (undefined4 *)*piVar2;
        piVar17 = piVar2;
        if (puVar14 == (undefined4 *)0x0) {
          piVar17 = piVar2 + 1;
          iVar11 = piVar2[1];
          while (iVar11 == 0) {
            piVar17 = piVar17 + 1;
            iVar11 = *piVar17;
          }
          puVar14 = (undefined4 *)*piVar17;
        }
        local_ac = local_b0;
        local_a0 = local_b0;
        if (puVar14 != (undefined4 *)piVar2[local_c8[0][3]]) {
          do {
            local_e0 = *puVar14;
            local_dc = 0;
            if (local_ac < local_a8) {
              puVar5 = local_ac + 2;
              if (local_ac != (undefined4 *)0x0) {
                *local_ac = local_e0;
                local_ac[1] = 0;
              }
            }
            else {
              FUN_00595870(&local_b0,local_ac,&local_e0);
              puVar5 = local_ac;
            }
            local_ac = puVar5;
            puVar14 = (undefined4 *)puVar14[4];
            while (puVar14 == (undefined4 *)0x0) {
              piVar2 = piVar17 + 1;
              piVar17 = piVar17 + 1;
              puVar14 = (undefined4 *)*piVar2;
            }
          } while (puVar14 != *(undefined4 **)(puVar4[2] + puVar4[3] * 4));
        }
        FUN_00d3b520((int)local_b0,local_ac,&DAT_01601760);
        iVar11 = (int)local_ac - (int)local_b0 >> 3;
        local_104 = 0;
        if (0 < iVar11) {
LAB_00d3c0f1: ;
          if ((local_100 & local_fc) == 0xffffffff) {
            uVar13 = local_b0[local_104 * 2];
            uVar15 = puVar4[3];
            uVar8 = puVar4[2];
            for (puVar7 = *(uint **)(uVar8 + (uVar13 % uVar15) * 4); puVar7 != (uint *)0x0;
                puVar7 = (uint *)puVar7[4]) {
              if (uVar13 == *puVar7) {
                local_d8 = puVar7;
                local_d4 = uVar8 + (uVar13 % uVar15) * 4;
                ppuVar6 = &local_d8;
                goto LAB_00d3c140;
              }
            }
            local_cc = uVar8 + uVar15 * 4;
            local_d0 = *(uint **)(uVar8 + uVar15 * 4);
            ppuVar6 = &local_d0;
LAB_00d3c140: ;
            puVar7 = *ppuVar6;
            if (*ppuVar6 == *(uint **)(uVar8 + uVar15 * 4)) {
              local_b8 = 0;
              local_b4 = 0;
              local_c0[0] = uVar13;
              FUN_00594e20(this,(int *)local_54,local_c0);
              puVar7 = local_54[0];
            }
            uVar1 = *(ushort *)((int)puVar7 + 10);
            uVar3 = (ushort)puVar7[3];
            if (param_4 == -1) {
              uVar15 = 0xffff;
            }
            else {
              uVar15 = (uint)(ushort)puVar7[2];
            }
            if (uVar15 == 0) goto LAB_00d3c1c6;
            if (param_2 != '\0') {
              uVar15 = uVar15 & *(ushort *)((int)puVar7 + 0xe);
            }
            if (uVar15 == 0) goto LAB_00d3c1c6;
            if (param_3 == 2) {
              uVar3 = uVar3 | uVar1;
LAB_00d3c1c0: ;
              uVar1 = uVar3;
            }
            else if (param_3 != 1) goto LAB_00d3c1c0;
            uVar15 = uVar15 & uVar1;
            if (uVar15 == 0) goto LAB_00d3c1c6;
            uVar8 = uVar15 - (uVar15 >> 1 & 0x55555555);
            uVar8 = (uVar8 >> 2 & 0x33333333) + (uVar8 & 0x33333333);
            uVar8 = ((uVar8 >> 4) + uVar8 & 0xf0f0f0f) * 0x1010101 >> 0x18;
            if (uVar8 < 2) {
              iVar11 = 1;
              if (uVar15 == 0) {
                uVar15 = 0;
                iVar11 = 0x11;
              }
              if ((char)uVar15 == '\0') {
                iVar11 = iVar11 + 8;
                uVar15 = uVar15 >> 8;
              }
              if ((uVar15 & 0xf) == 0) {
                iVar11 = iVar11 + 4;
                uVar15 = uVar15 >> 4;
              }
              if ((uVar15 & 3) == 0) {
                iVar11 = iVar11 + 2;
                uVar15 = uVar15 >> 2;
              }
              local_100 = iVar11 - (uVar15 & 1);
            }
            else {
              local_48 = 0;
              memset(local_44,0,0x3c);
              iVar11 = 0;
              if (uVar8 != 0) {
                do {
                  if (uVar15 == 0) {
                    iVar12 = 0x20;
                  }
                  else {
                    iVar12 = 1;
                    uVar9 = uVar15;
                    if (uVar15 == 0) {
                      iVar12 = 0x11;
                      uVar9 = 0;
                    }
                    if ((char)uVar9 == '\0') {
                      iVar12 = iVar12 + 8;
                      uVar9 = uVar9 >> 8;
                    }
                    if ((uVar9 & 0xf) == 0) {
                      iVar12 = iVar12 + 4;
                      uVar9 = uVar9 >> 4;
                    }
                    if ((uVar9 & 3) == 0) {
                      iVar12 = iVar12 + 2;
                      uVar9 = uVar9 >> 2;
                    }
                    iVar12 = iVar12 - (uVar9 & 1);
                  }
                  *(int *)(local_44 + iVar11 * 4 + -4) = iVar12;
                  iVar11 = iVar11 + 1;
                  uVar15 = uVar15 & uVar15 - 1;
                } while (iVar11 < (int)uVar8);
              }
              iVar11 = FUN_00a68fb0(&DAT_01601760,uVar8);
              local_100 = *(uint *)(local_44 + iVar11 * 4 + -4);
            }
            local_fc = uVar10 & 0xffff0000 | (uVar10 << 0x10 | uVar13) >> 0x10;
            local_100 = uVar13 << 0x10 | local_100;
          }
        }
LAB_00d3c321: ;
        if ((local_b0 != (undefined4 *)0x0) && (local_b0 != local_a0)) {
          FUN_00f47380((int)local_b0);
        }
      }
      local_f4 = local_f4 + 1;
      uVar10 = local_100;
      uVar13 = local_fc;
    } while (local_f4 < uVar16);
  }
  return CONCAT44(uVar13,uVar10);
LAB_00d3c1c6: ;
  local_104 = local_104 + 1;
  if (iVar11 <= local_104) goto LAB_00d3c321;
  goto LAB_00d3c0f1;
}
#undef local_104
#undef local_100
#undef local_fc
#undef local_f4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c0
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a0
#undef local_98
#undef local_58
#undef local_54
#undef local_48
#undef local_44
#undef PTR_DAT_01583298
#define PTR_DAT_01583298 (*(undefined * *)GIMG(0x1583298))

// FUN_00d3c360 @ 0x00d3c360 (SporeApp(V2).c:1489837)
undefined4 * FUN_00d3c360(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d3bb10(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d3c3b0 @ 0x00d3c3b0 (SporeApp(V2).c:1489849)
#undef DAT_01583344
#undef DAT_01583345
#undef DAT_01583348
#undef DAT_0158334c
#undef DAT_01583350
#undef DAT_0169e3e4
#undef PTR_DAT_01583354
#define DAT_01583344 (*(char *)GIMG(0x1583344))
#define DAT_01583345 (*(char *)GIMG(0x1583345))
#define DAT_01583348 (*(float *)GIMG(0x1583348))
#define DAT_0158334c (*(float *)GIMG(0x158334c))
#define DAT_01583350 (*(float *)GIMG(0x1583350))
#define DAT_0169e3e4 (*(int * *)GIMG(0x169e3e4))
#define PTR_DAT_01583354 (*(undefined * *)GIMG(0x1583354))
void FUN_00d3c3b0(void)
{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR_DAT_01583358;
  puVar1 = PTR_DAT_01583354;
  DAT_01583344 = 1;
  DAT_01583345 = 1;
  DAT_01583348 = 0;
  DAT_0158334c = 0;
  DAT_01583350 = 0;
  memcpy(PTR_DAT_01583354,PTR_DAT_01583358,0);
  PTR_DAT_01583358 = PTR_DAT_01583358 + ((int)puVar2 - (int)puVar1 >> 2) * -4;
  if (DAT_0169e3e4 != (void *)0x0) {
    FUN_00e0fb50(DAT_0169e3e4);
    FUN_00e0ad00(DAT_0169e3e4,4);
  }
  return;
}
#undef DAT_01583344
#undef DAT_01583345
#undef DAT_01583348
#undef DAT_0158334c
#undef DAT_01583350
#undef DAT_0169e3e4
#undef PTR_DAT_01583354
#define DAT_01583344 (*(undefined1 *)GIMG(0x1583344))
#define DAT_01583345 (*(undefined1 *)GIMG(0x1583345))
#define DAT_01583348 (*(undefined4 *)GIMG(0x1583348))
#define DAT_0158334c (*(undefined4 *)GIMG(0x158334c))
#define DAT_01583350 (*(undefined4 *)GIMG(0x1583350))
#define DAT_0169e3e4 (*(undefined * *)GIMG(0x169e3e4))
#define PTR_DAT_01583354 (*(undefined * *)GIMG(0x1583354))

// SP_PLANNER_EQUIP_WORKERS_Deactivate @ 0x00d3c430 (SporeApp(V2).c:1489873) [frame, vcall_this]
#undef DAT_0169e294
#undef DAT_0169e3e4
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define DAT_0169e3e4 (*(int * *)GIMG(0x169e3e4))
void SP_PLANNER_EQUIP_WORKERS_Deactivate(void)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint *this;
  undefined4 *puVar8;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  pvVar2 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)(*(int *)(DAT_0169e294 + 0x68) + 0x58));
  piVar3 = cSPUILayout_FindWindowByID(pvVar2,0x190722e,'\x01');
  pfVar4 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  iVar5 = (int)ROUND(pfVar4[2] - *pfVar4);
  if (pfVar4[2] - *pfVar4 < (float)iVar5) {
    iVar5 = iVar5 + -1;
  }
  afStack_10[0] = pfVar4[3] - pfVar4[1];
  iVar6 = (int)ROUND(afStack_10[0]);
  if (afStack_10[0] < (float)iVar6) {
    iVar6 = iVar6 + -1;
  }
  piVar7 = (int *)FUN_009512c0();
  this = FUN_009512d0(0x9a8,8,"UI/CRG_Minimap",piVar7);
  if (this == (uint *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    uStack_1c = 0;
    uStack_14 = 0;
    afStack_10[0] = 0.0;
    afStack_10[1] = 0.0;
    uStack_18 = 0x3f800000;
    afStack_10[2] = -1.0;
    piVar7 = FUN_00e0fc90(this,iVar5,iVar6,afStack_10,&uStack_1c,0.0,0);
  }
  piVar1 = DAT_0169e3e4;
  if (piVar7 != DAT_0169e3e4) {
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    DAT_0169e3e4 = piVar7;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (DAT_0169e3e4 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = DAT_0169e3e4 + 1;
  }
  (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), piVar7);
  FUN_00e0be50((int)DAT_0169e3e4);
  pvVar2 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)(*(int *)(DAT_0169e294 + 0x68) + 0x58));
  piVar3 = cSPUILayout_FindWindowByID(pvVar2,0x562a0f7,'\x01');
  if (piVar3 != (int *)0x0) {
    if (*(int *)(DAT_0169e294 + 0x68) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(DAT_0169e294 + 0x68) + 0x38;
    }
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), iVar5);
    piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x562a2da,1);
    if (piVar3 != (int *)0x0) {
      iVar5 = FUN_01021260();
      puVar8 = (undefined4 *)FUN_00c707e0(iVar5);
      (**(code **)(*piVar3 + 0x80))((void *)(piVar3), *puVar8);
    }
  }
  FUN_00d3c3b0();
  return;
}
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef afStack_10
#undef DAT_0169e294
#undef DAT_0169e3e4
#define DAT_0169e294 (*(int *)GIMG(0x169e294))
#define DAT_0169e3e4 (*(undefined * *)GIMG(0x169e3e4))

// FUN_00d3c610 @ 0x00d3c610 (SporeApp(V2).c:1489957) [vcall_this]
#undef DAT_0169e294
#undef DAT_0169e3e4
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define DAT_0169e3e4 (*(int * *)GIMG(0x169e3e4))
void FUN_00d3c610(void)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  FUN_00d3c3b0();
  piVar2 = DAT_0169e3e4;
  if (DAT_0169e3e4 != (int *)0x0) {
    DAT_0169e3e4 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00d48ae0();
  FUN_00b6c280();
  iVar3 = DAT_0169e294;
  if (*(int *)(DAT_0169e294 + 0x68) != 0) {
    FUN_00d2cea0(*(int *)(DAT_0169e294 + 0x68));
    iVar1 = *(int *)(iVar3 + 0x68);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar3 + 0x68) = 0;
      (**(code **)(*(int *)(iVar1 + 0x38) + 4))((void *)(iVar1 + 0x38));
    }
  }
  if (*(int *)(iVar3 + 0xd4) != 0) {
    FUN_007b1950(*(int *)(iVar3 + 0xd4));
    piVar2 = *(int **)(iVar3 + 0xd4);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(iVar3 + 0xd4) = 0;
                    // WARNING: Could not recover jumptable at 0x00d3c68e. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      return;
    }
  }
  return;
}
#undef DAT_0169e294
#undef DAT_0169e3e4
#define DAT_0169e294 (*(int *)GIMG(0x169e294))
#define DAT_0169e3e4 (*(undefined * *)GIMG(0x169e3e4))

// FUN_00d3c6a0 @ 0x00d3c6a0 (SporeApp(V2).c:1489997) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00d3c6a0_ghidra(void *this, int *param_1)
{
  int iVar1;
  void *this_00;
  float *pfVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  
  if ((char)param_1 != '\0') {
    iVar1 = FUN_00b3d300();
    iVar1 = FUN_00b1fdb0(iVar1);
    if (iVar1 != 0) {
      this_00 = (void *)FUN_00c04590(iVar1);
      iVar1 = FUN_00d51660();
      FUN_00d4d6c0(iVar1);
      pfVar2 = (float *)FUN_00c6acc0((int)this_00);
      FUN_00c6ee40(this_00,'\0',pfVar2);
    }
    return (undefined4)FUN_00bc3130((int)this + 0x28);
  }
  iVar1 = FUN_00b3d300();
  piVar3 = (int *)FUN_00b1fdb0(iVar1);
  piVar4 = (int *)FUN_00c0bc00((int)piVar3);
  FUN_00d39670((undefined4 *)0x0,0);
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  param_1 = (int *)0x0;
  if ((iVar1 != 0) && (*(int **)(iVar1 + 0x10e8) != (int *)0x0)) {
    param_1 = *(int **)(iVar1 + 0x10e8);
  }
  iVar8 = 0x465c50ba;
  uVar5 = (**(code **)(*piVar3 + 0xd8))((void *)(piVar3));
  switch(uVar5) {
  case 0: ;
    iVar8 = 0x312e9d6a;
    break;
  case 1: ;
    iVar8 = 0x281f5960;
    break;
  case 2: ;
    iVar8 = 0x290adace;
  }
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,&DAT_013ebc58,0);
  if (puVar6 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_005a9080(puVar6);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar7 = param_1;
  piVar3[3] = iVar8;
  piVar3[4] = *piVar4;
  piVar3[5] = piVar4[1];
  piVar3[6] = piVar4[2];
  piVar3[0x24] = 0x12191ca;
  piVar4 = (int *)piVar3[0x25];
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    piVar3[0x25] = (int)piVar7;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  *(undefined1 *)(piVar3 + 0xd) = 0;
  *(undefined1 *)((int)piVar3 + 0x36) = 0;
  *(undefined1 *)(piVar3 + 0xe) = 0;
  *(undefined1 *)((int)piVar3 + 0x37) = 0;
  *(undefined1 *)((int)piVar3 + 0x39) = 0;
  *(undefined1 *)(piVar3 + 0xf) = 1;
  *(undefined1 *)((int)piVar3 + 0x3d) = 1;
  puVar6 = (undefined4 *)piVar3[0x1d];
  param_1 = *(int **)(iVar1 + 0x10fc);
  piVar4 = piVar3 + 0x1c;
  if (puVar6 < (undefined4 *)piVar3[0x1e]) {
    piVar3[0x1d] = (int)(puVar6 + 1);
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = param_1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(piVar4,puVar6,&param_1);
  }
  puVar6 = (undefined4 *)piVar3[0x1d];
  param_1 = *(int **)(iVar1 + 0x1100);
  if (puVar6 < (undefined4 *)piVar3[0x1e]) {
    piVar3[0x1d] = (int)(puVar6 + 1);
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = param_1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(piVar4,puVar6,&param_1);
  }
  puVar6 = (undefined4 *)piVar3[0x1d];
  param_1 = *(int **)(iVar1 + 0x1104);
  if (puVar6 < (undefined4 *)piVar3[0x1e]) {
    piVar3[0x1d] = (int)(puVar6 + 1);
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = param_1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(piVar4,puVar6,&param_1);
  }
  puVar6 = (undefined4 *)piVar3[0x1d];
  param_1 = *(int **)(iVar1 + 0x1108);
  if (puVar6 < (undefined4 *)piVar3[0x1e]) {
    piVar3[0x1d] = (int)(puVar6 + 1);
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = param_1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(piVar4,puVar6,&param_1);
  }
  FUN_005a9200((int)piVar3);
  if (piVar7 != (int *)0x0) {
    iVar1 = FUN_00596e60((int)piVar7);
    piVar4 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4[0xc] = 0;
      *piVar4 = (int)&PTR_FUN_013eb90c;
      LOCK();
      piVar4[1] = 0;
      UNLOCK();
      *piVar4 = (int)&PTR_FUN_013eb844;
      piVar4[0xe] = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar4[0xc] = 0x5d02a72;
    piVar4[2] = iVar1;
    piVar7 = (int *)SP_MessageServer();
    (**(code **)(*piVar7 + 0x18))((void *)(piVar7), piVar4[0xc],piVar4,0,0);
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  (**(code **)(*piVar3 + 8))((void *)(piVar3));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d3c970 @ 0x00d3c970 (SporeApp(V2).c:1490152)
int * FUN_00d3c970(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  
  piVar5 = param_1;
  if (param_1 != this) {
    piVar1 = (int *)*param_1;
    piVar2 = *(int **)this;
    piVar3 = (int *)param_1[1];
    uVar7 = (int)piVar3 - (int)piVar1 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)piVar2 >> 2) < uVar7) {
      piVar5 = FUN_00d3b570(uVar7,piVar1,piVar3);
      FUN_004e3210(*(int **)this,*(int **)((int)this + 4));
      iVar4 = *(int *)this;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        FUN_00f47380(iVar4);
      }
      *(int **)((int)this + 8) = piVar5 + uVar7;
      *(int **)((int)this + 4) = piVar5 + uVar7;
      *(int **)this = piVar5;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)piVar2 >> 2;
    if (uVar6 < uVar7) {
      EA_XHTML_Resource_Factory_0a8d00(piVar1,piVar1 + uVar6,piVar2);
      FUN_00a69490(&param_1,(int *)(*piVar5 +
                                   ((int)*(int **)((int)this + 4) - *(int *)this >> 2) * 4),
                   (int *)piVar5[1],*(int **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar7 * 4;
      return this;
    }
    piVar5 = EA_XHTML_Resource_Factory_0a8d00(piVar1,piVar3,piVar2);
    FUN_004e3210(piVar5,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar7 * 4;
  }
  return this;
}

// FUN_00d3ca60 @ 0x00d3ca60 (SporeApp(V2).c:1490199)
undefined4 * FUN_00d3ca60(void *this, undefined4 *param_1, uint *param_2)
{
  FUN_00d3bcc0(this,param_1,param_2);
  return param_1;
}

// FUN_00d3ca90 @ 0x00d3ca90 (SporeApp(V2).c:1490208) [ci_lift, frame, regvars, stackref, vcall_this]
#undef PTR_DAT_01583298
#define PTR_DAT_01583298 (*(undefined * *)GIMG(0x1583298))
void FUN_00d3ca90_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff4;
  undefined4 stack0xfffffffc;
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *unaff_ESI;
#define ppuStack_2c GHIDRA_FVAR(undefined4 **, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
  undefined4 *puVar5;
  int **ppiVar6;
  
  piVar4 = param_1;
  if (param_1 != (int *)0x0) {
    ppiVar6 = &param_1;
    cVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
    if ((cVar1 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 9)) {
      piVar2 = FUN_0041e990(unaff_ESI);
      for (piVar3 = (int *)PTR_DAT_01583298; piVar3 != (int *)PTR_DAT_0158329c; piVar3 = piVar3 + 2)
      {
        if (*piVar3 == -0x77836e45) {
          if (piVar3 != (int *)PTR_DAT_0158329c) {
            piVar3[1] = *piVar2;
          }
          break;
        }
      }
    }
    puVar5 = (undefined4 *)&stack0xfffffffc;
    uStack_18 = 0xdda63aed;
    puStack_1c = (undefined4 *)0xd3cb0b;
    cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    if ((cVar1 != '\0') && (*(short *)((int)ppiVar6 + 0x12) == 9)) {
      puStack_1c = (undefined4 *)0xd3cb1e;
      piVar2 = FUN_0041e990(ppiVar6);
      for (piVar3 = (int *)PTR_DAT_01583298; piVar3 != (int *)PTR_DAT_0158329c; piVar3 = piVar3 + 2)
      {
        if (*piVar3 == -0x629d1c9d) {
          if (piVar3 != (int *)PTR_DAT_0158329c) {
            piVar3[1] = *piVar2;
          }
          break;
        }
      }
    }
    puStack_1c = (undefined4 *)&stack0xfffffff4;
    uStack_20 = 0xc77a6c53;
    puStack_24 = (undefined4 *)0xd3cb5b;
    cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    if ((cVar1 != '\0') && (*(short *)((int)puVar5 + 0x12) == 9)) {
      puStack_24 = (undefined4 *)0xd3cb6e;
      piVar2 = FUN_0041e990(puVar5);
      for (piVar3 = (int *)PTR_DAT_01583298; piVar3 != (int *)PTR_DAT_0158329c; piVar3 = piVar3 + 2)
      {
        if (*piVar3 == -0x6e35a174) {
          if (piVar3 != (int *)PTR_DAT_0158329c) {
            piVar3[1] = *piVar2;
          }
          break;
        }
      }
    }
    puStack_24 = (undefined4 *)&stack0xffffffec;
    uStack_28 = 0xda7e582a;
    ppuStack_2c = (undefined4 **)0xd3cbab;
    cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    if ((cVar1 != '\0') && (*(short *)((int)puStack_1c + 0x12) == 9)) {
      ppuStack_2c = (undefined4 **)0xd3cbbe;
      piVar2 = FUN_0041e990(puStack_1c);
      for (piVar3 = (int *)PTR_DAT_01583298; piVar3 != (int *)PTR_DAT_0158329c; piVar3 = piVar3 + 2)
      {
        if (*piVar3 == -0x2170dbf5) {
          if (piVar3 != (int *)PTR_DAT_0158329c) {
            piVar3[1] = *piVar2;
          }
          break;
        }
      }
    }
    ppuStack_2c = &puStack_1c;
    cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0xd0780e75);
    if ((cVar1 != '\0') && (*(short *)((int)puStack_24 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(puStack_24);
      for (piVar3 = (int *)PTR_DAT_01583298; piVar3 != (int *)PTR_DAT_0158329c; piVar3 = piVar3 + 2)
      {
        if (*piVar3 == 0x228d8f36) {
          if (piVar3 != (int *)PTR_DAT_0158329c) {
            piVar3[1] = *piVar2;
          }
          break;
        }
      }
    }
    cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x261fa6b9,&puStack_24);
    if ((cVar1 != '\0') && (*(short *)((int)ppuStack_2c + 0x12) == 9)) {
      piVar2 = FUN_0041e990(ppuStack_2c);
      for (piVar3 = (int *)PTR_DAT_01583298; piVar3 != (int *)PTR_DAT_0158329c; piVar3 = piVar3 + 2)
      {
        if (*piVar3 == 0x7f466450) {
          if (piVar3 != (int *)PTR_DAT_0158329c) {
            piVar3[1] = *piVar2;
          }
          break;
        }
      }
    }
    cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x80b1e465,&ppuStack_2c);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
      piVar3 = FUN_0041e990(param_1);
      for (piVar4 = (int *)PTR_DAT_01583298; piVar4 != (int *)PTR_DAT_0158329c; piVar4 = piVar4 + 2)
      {
        if (*piVar4 == -0x5fcda5b1) {
          if (piVar4 != (int *)PTR_DAT_0158329c) {
            piVar4[1] = *piVar3;
          }
          break;
        }
      }
    }
  }
  uStack_18 = 0xd3ccf0;
  FUN_00d3bc40((undefined4 *)PTR_DAT_01583298,(undefined4 *)PTR_DAT_0158329c,param_1);
  return;
}
#undef ppuStack_2c
#undef uStack_28
#undef puStack_24
#undef uStack_20
#undef puStack_1c
#undef uStack_18
#undef PTR_DAT_01583298
#define PTR_DAT_01583298 (*(undefined * *)GIMG(0x1583298))

// FUN_00d3cd00 @ 0x00d3cd00 (SporeApp(V2).c:1490340) [regvars, vcall_this]
#undef DAT_0169e3e4
#define DAT_0169e3e4 (*(int * *)GIMG(0x169e3e4))
undefined4 FUN_00d3cd00(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined3 uVar3;
  undefined3 extraout_var;
  
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_00d2cea0(*(int *)(param_1 + 0x68));
    iVar1 = *(int *)(param_1 + 0x68);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x68) = 0;
      (**(code **)(*(int *)(iVar1 + 0x38) + 4))((void *)(iVar1 + 0x38));
    }
  }
  FUN_00d3c3b0();
  piVar2 = DAT_0169e3e4;
  if (DAT_0169e3e4 != (int *)0x0) {
    DAT_0169e3e4 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0xb4);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb4) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0xb8);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb8) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_005c2170((void *)(param_1 + 0xbc),*(int **)(param_1 + 0xbc),*(int **)(param_1 + 0xc0));
  piVar2 = *(int **)(param_1 + 0x70);
  uVar3 = 0;
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x70) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)(param_1 + 0x74),*(int *)(param_1 + 0x78),
                 *(uint *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x80));
    uVar3 = extraout_var;
  }
  return CONCAT31(uVar3,1);
}
#undef DAT_0169e3e4
#define DAT_0169e3e4 (*(undefined * *)GIMG(0x169e3e4))

// FUN_00d3cdc0 @ 0x00d3cdc0 (SporeApp(V2).c:1490386) [ci_lift, frame, reloc_const, vcall_this]
#undef DAT_015fd928
#define DAT_015fd928 (*(int * *)GIMG(0x15fd928))
void FUN_00d3cdc0_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x360);
  int iVar1;
  float fVar2;
  float *pfVar3;
  bool bVar4;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  void *this;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  char cVar15;
  uint uVar16;
  uint uVar17;
#define local_35c GHIDRA_FVAR(undefined4, 0x35c)
#define local_358 GHIDRA_FVAR(undefined4, 0x358)
#define local_354 GHIDRA_FVAR(undefined4, 0x354)
#define local_350 GHIDRA_FVAR(uint, 0x350)
#define local_34c GHIDRA_FVAR(undefined4, 0x34c)
#define local_348 GHIDRA_FVAR(int, 0x348)
#define local_344 GHIDRA_FARR(undefined1, [12], 0x344)
#define local_338 GHIDRA_FVAR(undefined4 *, 0x338)
#define local_330 GHIDRA_FVAR(int, 0x330)
  
  pvVar5 = (void *)FUN_00d37cb0();
  if (param_1 < 0x533535d7) {
    if (param_1 == 0x533535d6) {
      uVar8 = FUN_00d38980(0x7aee5ee7);
      if ((char)uVar8 == '\0') {
        FUN_00b700f0(pvVar5,0x22c77df1);
        FUN_00b700f0(pvVar5,0x8d61d137);
        FUN_00b700f0(pvVar5,0x4ad11866);
        iVar6 = FUN_00b3d300();
        iVar6 = FUN_00b1fdb0(iVar6);
        bVar4 = FUN_00c0b780(iVar6);
        if ((bVar4) && (bVar4 = FUN_00c0b7a0(iVar6), bVar4)) {
          FUN_00b706a0(pvVar5,(int *)0x8d61d137);
          return;
        }
        bVar4 = FUN_00c0b780(iVar6);
        if (bVar4) {
          FUN_00b706a0(pvVar5,(int *)0x22c77df1);
          return;
        }
        FUN_00b706a0(pvVar5,(int *)0x4ad11866);
        return;
      }
    }
    else if (param_1 == 0x135f21b5) {
      iVar6 = FUN_00b3d300();
      iVar6 = FUN_00b1fdb0(iVar6);
      if (iVar6 != 0) {
        iVar9 = *(int *)(iVar6 + 0xb20);
        uVar16 = 0x58ab9d73;
        pvVar5 = (void *)FUN_00675250();
        uVar16 = FUN_006766e0(pvVar5,uVar16);
        if (*(int *)(iVar6 + 0xb54) != 0) {
          uVar17 = 0x58ab9d73;
          pvVar5 = (void *)FUN_00675250();
          bVar4 = FUN_00675e80(pvVar5,uVar17);
          if ((!bVar4) && ((int)uVar16 <= (int)*(float *)(iVar9 + 0x594))) {
            FUN_00d3b760(local_344);
            piVar7 = (int *)FUN_004d9030(*(void **)(iVar6 + 0xb20),*(int *)(iVar6 + 0xb54));
            iVar10 = 0;
            if (0.0 < *(float *)(iVar9 + 0x594)) {
              do {
                iVar1 = *(int *)(*(int *)(*piVar7 + iVar10 * 4) * 700 +
                                *(int *)(*(int *)(*(int *)(iVar6 + 0xb54) + 0x17c) + 0x2e4));
                local_34c = *(undefined4 *)(iVar1 + 0x104);
                local_350 = *(uint *)(iVar1 + 0x108);
                FUN_00d3ca60(local_344,&local_35c,&local_350);
                iVar10 = iVar10 + 1;
                fVar2 = (float)iVar10;
                if (iVar10 < 0) {
                  fVar2 = fVar2 + 4.2949673e+09;
                }
                local_348 = iVar10;
              } while (fVar2 < *(float *)(iVar9 + 0x594));
            }
            if ((int)uVar16 <= local_330) {
              uVar16 = 0x58ab9d73;
              pvVar5 = (void *)FUN_00675250();
              FUN_00676710(pvVar5,uVar16);
            }
            FUN_00d3b370(local_344,local_338);
          }
        }
        uVar16 = (uint)(4 < *(uint *)(iVar9 + 0x5d4));
        if (4 < *(uint *)(iVar9 + 0x5d8)) {
          uVar16 = uVar16 + 1;
        }
        if (4 < *(uint *)(iVar9 + 0x5dc)) {
          uVar16 = uVar16 + 1;
        }
        if (4 < *(uint *)(iVar9 + 0x5e0)) {
          uVar16 = uVar16 + 1;
        }
        if (4 < *(uint *)(iVar9 + 0x5e4)) {
          uVar16 = uVar16 + 1;
        }
        if (4 < *(uint *)(iVar9 + 0x5e8)) {
          uVar16 = uVar16 + 1;
        }
        if (4 < *(uint *)(iVar9 + 0x5ec)) {
          uVar16 = uVar16 + 1;
        }
        if (4 < *(uint *)(iVar9 + 0x5f0)) {
          uVar16 = uVar16 + 1;
        }
        if (4 < *(uint *)(iVar9 + 0x5f4)) {
          uVar16 = uVar16 + 1;
        }
        if (4 < *(uint *)(iVar9 + 0x600)) {
          uVar16 = uVar16 + 1;
        }
        if (4 < *(uint *)(iVar9 + 0x604)) {
          uVar16 = uVar16 + 1;
        }
        if (4 < *(uint *)(iVar9 + 0x610)) {
          uVar16 = uVar16 + 1;
        }
        if (4 < *(uint *)(iVar9 + 0x614)) {
          uVar16 = uVar16 + 1;
        }
        if (4 < *(uint *)(iVar9 + 0x61c)) {
          uVar16 = uVar16 + 1;
        }
        uVar17 = 0x7055b10b;
        pvVar5 = (void *)FUN_00675250();
        uVar17 = FUN_006766e0(pvVar5,uVar17);
        if (uVar17 <= uVar16) {
          uVar16 = 0x7055b10b;
          pvVar5 = (void *)FUN_00675250();
          FUN_00676710(pvVar5,uVar16);
          return;
        }
      }
    }
    else if (param_1 == 0x335dd8bb) {
      FUN_00b707a0(pvVar5,0x85aca414);
      FUN_00d387c0(0x56b6c955);
      return;
    }
  }
  else if (param_1 < 0xd35dd8c4) {
    if (param_1 == 0xd35dd8c3) {
      FUN_00d387c0(0x7aee5ee7);
      FUN_00b707a0(pvVar5,0x22c77df1);
      FUN_00b707a0(pvVar5,0x8d61d137);
      FUN_00b707a0(pvVar5,0x4ad11866);
      uVar8 = FUN_00d38980(0xfeee0549);
      if ((char)uVar8 == '\0') {
        iVar6 = FUN_00d51660();
        *(undefined1 *)(iVar6 + 0x10) = 1;
        FUN_00b706a0(pvVar5,(int *)0x861883b4);
        return;
      }
    }
    else if (param_1 < 0x533535db) {
      if (param_1 == 0x533535da) {
        FUN_00d399b0(((int)GIMG(0x147ad24)),0x532fb9d6,'\0');
        return;
      }
      if (param_1 == 0x533535d8) {
        uVar8 = FUN_00d38980(0xea7666af);
        if ((char)uVar8 == '\0') {
          cVar15 = '\0';
          local_35c = 0;
          local_358 = 0;
          local_354 = 0x9569a644;
          iVar6 = FUN_00b3d300();
          iVar6 = FUN_00f67d90(iVar6);
          fVar11 = FUN_00c75680(iVar6,cVar15);
          cVar15 = '\x01';
          iVar6 = FUN_00b3d300();
          iVar6 = FUN_00f67d90(iVar6);
          fVar12 = FUN_00c75680(iVar6,cVar15);
          if (((float)fVar11 == 0.0) && ((float)fVar12 == 0.0)) {
            local_35c = 0x4599f0e;
          }
          else {
            local_35c = 0x61d8186;
            if ((float)fVar11 <= (float)fVar12) {
              local_35c = 0x61d8045;
            }
          }
          iVar6 = FUN_00d399b0(((int)GIMG(0x147ad34)),0xea7666af,'\0');
          if (iVar6 != 0) {
            puVar14 = &local_35c;
            puVar13 = (undefined4 *)0x7046e98b;
            this = (void *)FUN_00b3d4d0();
            FUN_00adde90(this,puVar13,puVar14,iVar6);
          }
        }
        iVar6 = FUN_00b3d300();
        iVar6 = FUN_00b1fdb0(iVar6);
        pfVar3 = DAT_0169e35c;
        if ((((DAT_0169e35c != DAT_0169e360) &&
             (fVar11 = FUN_00d2e360(), (float10)*pfVar3 <= fVar11)) &&
            (bVar4 = FUN_00c0b770(iVar6), bVar4)) &&
           ((*(char *)(iVar6 + 0xb5e) == '\0' &&
            (uVar8 = FUN_00d38980(0x56b6c955), (char)uVar8 == '\0')))) {
          FUN_00b706a0(pvVar5,(int *)0x85aca414);
        }
        bVar4 = FUN_00d38900();
        if (bVar4) {
          FUN_00b706a0(pvVar5,(int *)0xf3e5f2c5);
          return;
        }
      }
      else if (param_1 == 0x533535d9) {
        FUN_00d399b0(((int)GIMG(0x147ad44)),0xb721f66f,'\0');
        FUN_00d39670((undefined4 *)&DAT_00000001,0);
        return;
      }
    }
    else if (param_1 == 0x533535db) {
      iVar6 = FUN_00b3d300();
      iVar6 = FUN_00b1fdb0(iVar6);
      piVar7 = FUN_00c0ee90(iVar6);
      if (piVar7 != (int *)0x0) {
        iVar9 = FUN_00c0bbd0((int)piVar7);
        iVar6 = FUN_00c0bbd0(iVar6);
        if (iVar9 != iVar6) {
          FUN_00d399b0(((int)GIMG(0x147ad0c)),0x135f531f,'\0');
          FUN_00d38930(0xfeee0549);
          iVar6 = FUN_00d51660();
          *(undefined1 *)(iVar6 + 0x10) = 0;
          FUN_00b707a0(pvVar5,0x861883b4);
          return;
        }
      }
    }
    else if (param_1 == 0xd3353639) {
      iVar6 = 1;
      uVar16 = 0xba577381;
      pvVar5 = (void *)FUN_00675250();
      FUN_00676e90(pvVar5,uVar16,iVar6);
      piVar7 = (int *)&DAT_00000008;
      pvVar5 = (void *)FUN_00d51660();
      FUN_00d4d5c0(pvVar5,piVar7);
      return;
    }
  }
  else if ((param_1 == 0xd3e071da) &&
          ((DAT_015fd928 == 0 || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70)))))
  {
    piVar7 = (int *)FUN_0067dd30();
    iVar6 = (**(code **)(*piVar7 + 0x30))((void *)(piVar7), 0x4ea96cb);
    if ((iVar6 != 0) && (uVar8 = FUN_00d38980(0x33e07240), (char)uVar8 == '\0')) {
      FUN_00d389d0(((int)GIMG(0x147acf8)),0x33e07240);
    }
  }
  return;
}
#undef local_35c
#undef local_358
#undef local_354
#undef local_350
#undef local_34c
#undef local_348
#undef local_344
#undef local_338
#undef local_330
#undef DAT_015fd928
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))

// FUN_00d3d4f0 @ 0x00d3d4f0 (SporeApp(V2).c:1490655) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0169e230
#define DAT_0169e230 (*(int * *)GIMG(0x169e230))
void FUN_00d3d4f0_ghidra(int param_1, undefined4 param_2, int *param_3, undefined4 param_4, int param_5_)
{
  GHIDRA_FRAME(0xa0);
  char param_5 = (char)param_5_;
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffff54;
  undefined4 stack0xffffff58;
  float fVar1;
  char cVar2;
  int *piVar3;
  float *pfVar4;
  undefined *puVar5;
  void *pvVar6;
  int iVar7;
  uint *puVar8;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 *puVar9;
  int *unaff_EDI;
  undefined4 *puVar10;
  undefined **ppuVar11;
  undefined1 *puVar12;
  uint *puVar13;
  uint uVar14;
  float fVar15;
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define puStack_84 GHIDRA_FVAR(undefined *, 0x84)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define auStack_78 GHIDRA_FARR(uint, [4], 0x78)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define auStack_54 GHIDRA_FARR(undefined4, [9], 0x54)
#define auStack_30 GHIDRA_FARR(undefined4, [12], 0x30)
  
  if ((param_3 != (int *)0x0) &&
     (piVar3 = (int *)(**(code **)(*param_3 + 0xc))((void *)(param_3), 0x1186577), piVar3 != (int *)0x0)) {
    pfVar4 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    fStack_88 = *pfVar4;
    fVar15 = pfVar4[1];
    fVar1 = pfVar4[2];
    fStack_a0 = 1.0 / SQRT(fVar15 * fVar15 + fStack_88 * fStack_88 + fVar1 * fVar1);
    fStack_88 = fStack_a0 * fStack_88;
    puStack_84 = (undefined *)ghidra_f2p((fVar15 * fStack_a0));
    piStack_80 = (int *)ghidra_f2p((fVar1 * fStack_a0));
    (**(code **)(*piVar3 + 0x68))((void *)(piVar3));
  }
  SP_SplitItemId(param_1,param_2,&local_8c,&local_90);
  puVar5 = (undefined *)FUN_00b5b800();
  if (puVar5 == &DAT_01654c01) {
    FUN_00d37cb0();
    FUN_00d399b0(((int)GIMG(0x147ad44)),0xb721f66f,'\0');
    FUN_00d39670((undefined4 *)&DAT_00000001,0);
    if ((param_5 != '\0') || (DAT_0169e290 != '\0')) {
      FUN_00d37f10(DAT_0169e230,local_90,&DAT_00b1b104,local_8c);
    }
    uVar14 = 0xfffffff1;
    fVar15 = local_90;
    pvVar6 = (void *)FUN_00b3d3f0();
    FUN_00e19350(pvVar6,uVar14,fVar15);
    iVar7 = FUN_00b3d300();
    iVar7 = FUN_00b1fdb0(iVar7);
    if (iVar7 != 0) {
      fStack_88 = local_90;
      pfVar4 = &fStack_88;
      piStack_80 = local_8c;
      puVar9 = &uStack_68;
      puVar13 = auStack_78;
      puStack_84 = &DAT_00b1b104;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_60 = 0;
      auStack_78[0] = 0;
      auStack_78[1] = 0;
      auStack_78[2] = 0;
      puVar8 = (uint *)FUN_00c0bc00(iVar7);
      FUN_00e39710(0xae2329c6,puVar8,puVar13,puVar9,pfVar4);
    }
  }
  piVar3 = (int *)PropertyManager();
  uStack_7c = 0;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), local_90,local_8c,&uStack_7c);
  if (((cVar2 != '\0') && (iVar7 = FUN_00596e40(param_1), iVar7 != 0)) && ((char)param_2 != '\0')) {
    piVar3 = (int *)FUN_0067ddd0();
    cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), iVar7,0,&stack0xffffff54);
    if (cVar2 != '\0') {
      FUN_00434040((undefined2 *)&uStack_68);
      GHIDRA_PART(ushort, uStack_68, 0) = (ushort)uStack_68 | 4;
      puVar12 = &stack0xffffff58;
      ppuVar11 = &puStack_84;
      GHIDRA_PART(ushort, uStack_68, 2) = GHIDRA_PART(ushort, uStack_68, 2) + 1;
      fStack_5c = fStack_a0;
      uStack_64 = unaff_EBP;
      uStack_60 = unaff_EBX;
      pvVar6 = (void *)FUN_00b3d350();
      FUN_00b7f190(pvVar6,ppuVar11,puVar12);
      FUN_0059c190(auStack_30,(float *)&puStack_84);
      puVar9 = auStack_30;
      puVar10 = auStack_54;
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      uStack_68 = CONCAT22(GHIDRA_PART(ushort, uStack_68, 2) + 1,(ushort)uStack_68) | 2;
      (**(code **)(_DAT_00000000 + 0x18))(&uStack_68);
      (**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI), 0);
    }
  }
  (**(code **)(*DAT_0169e230 + 0x28))((void *)(DAT_0169e230), 0);
  if (local_8c != (int *)0x0) {
    (**(code **)(*local_8c + 4))((void *)(local_8c));
  }
  return;
}
#undef fStack_a0
#undef local_90
#undef local_8c
#undef fStack_88
#undef puStack_84
#undef piStack_80
#undef uStack_7c
#undef auStack_78
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef fStack_5c
#undef auStack_54
#undef auStack_30
#undef DAT_0169e230
#define DAT_0169e230 (*(undefined4 *)GIMG(0x169e230))

// FUN_00d3f9b0 @ 0x00d3f9b0 (SporeApp(V2).c:1490780) [code_label]
char * FUN_00d3f9b0(void *param_1)
{
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00d3d440();
  char *pcVar1;
  
  pcVar1 = FUN_00b21340(param_1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00d3d440,&LAB_00b1e500,0x3a2511e);
  return pcVar1 + 4;
}

// FUN_00d3f9e0 @ 0x00d3f9e0 (SporeApp(V2).c:1490791) [ci_lift, vcall_unknown_this]
void FUN_00d3f9e0_ghidra(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint local_4;
  
  local_4 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + local_4 * 4);
      while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar3[0x61];
        FUN_00d3b320((int *)puVar3[2],(int *)puVar3[3]);
        iVar2 = puVar3[2];
        if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
          FUN_00f47380(iVar2);
        }
        if ((int *)puVar3[1] != (int *)0x0) {
          (**(code **)(*(int *)puVar3[1] + 4))();
        }
        if (puVar3 != *(undefined4 **)((int)this + 0x30)) {
          if ((puVar3 < *(undefined4 **)((int)this + 0x24)) ||
             (*(undefined4 **)((int)this + 0x28) <= puVar3)) {
            FUN_00f47380((int)puVar3);
          }
          else {
            *puVar3 = *(undefined4 *)((int)this + 0x1c);
            *(undefined4 **)((int)this + 0x1c) = puVar3;
          }
        }
      }
      *(undefined4 *)(param_1 + local_4 * 4) = 0;
      local_4 = local_4 + 1;
    } while (local_4 < param_2);
  }
  return;
}

// FUN_00d3fa90 @ 0x00d3fa90 (SporeApp(V2).c:1490833) [frame]
void FUN_00d3fa90(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  uVar3 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x18) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x18;
    uVar5 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar1 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x18,"Simulator",0);
    }
    puVar2 = param_1;
    puVar6 = *(undefined4 **)this;
    param_1 = FUN_00b96900(puVar6,param_1,puVar4);
    FUN_00b93d80((int)puVar6,(int)puVar2,(int)puVar4);
    FUN_00d3b970(param_1,uVar3,param_3);
    puVar6 = param_1 + uVar3 * 6;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = FUN_00b96900(puVar2,*(undefined4 **)((int)this + 4),puVar6);
    FUN_00b93d80((int)puVar2,(int)param_1,(int)puVar6);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = param_3;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2 * 6;
  }
  else if (param_2 != 0) {
    local_18 = *param_3;
    FUN_00473460(local_14,param_3 + 1);
    puVar4 = *(undefined4 **)((int)this + 4);
    uVar5 = (*(int *)((int)this + 4) - (int)param_1) / 0x18;
    if (uVar3 < uVar5) {
      FUN_00d3b920((int *)&param_3,puVar4 + uVar3 * -6,puVar4,(int)puVar4);
      puVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x18;
      FUN_00b97500((int)param_1,(int)(puVar4 + uVar3 * -6),puVar4);
      puVar4 = puVar6 + uVar3 * 6;
      for (; puVar6 != puVar4; puVar6 = puVar6 + 6) {
        *puVar6 = local_18;
        FUN_00473500(puVar6 + 1,local_14);
      }
    }
    else {
      FUN_00d3b970(puVar4,uVar3 - uVar5,&local_18);
      puVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar3 - uVar5) * 0x18;
      FUN_00d3b920((int *)&param_1,param_1,puVar4,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x18;
      for (; puVar6 != puVar4; puVar6 = puVar6 + 6) {
        *puVar6 = local_18;
        FUN_00473500(puVar6 + 1,local_14);
      }
    }
    if ((local_14[0] != 0) && (*(int *)(local_14[0] - 4) != 0)) {
      FUN_00f47380(local_14[0]);
      return;
    }
  }
  return;
}
#undef local_18
#undef local_14

// FUN_00d3fcf0 @ 0x00d3fcf0 (SporeApp(V2).c:1490921) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_01687a00
#undef DAT_0169e294
#define DAT_01687a00 (*(undefined4 *)GIMG(0x1687a00))
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
void FUN_00d3fcf0_ghidra(void)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_00ace0f0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 stack0xffffff94;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *this;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  void *pvVar9;
  char *pcVar10;
  uint *puVar11;
  undefined3 unaff_EBX;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  char cVar17;
  undefined4 *puVar18;
  int **ppiVar19;
  uint *puVar20;
#define uStack_64 GHIDRA_FVAR(uint, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define auStack_54 GHIDRA_FARR(uint, [3], 0x54)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
  
  iVar3 = FUN_00b3d300();
  FUN_00f67d90(iVar3);
  iVar3 = FUN_00b3d300();
  this = (int *)FUN_00b1fdb0(iVar3);
  FUN_00d2e380(-1);
  uVar4 = (**(code **)(*this + 0xd8))((void *)(this));
  auStack_54[0] = uVar4;
  uVar5 = FUN_00d2e830();
  auStack_54[2] = uVar5;
  (**(code **)(*this + 0xdc))((void *)(this), uVar5);
  iVar3 = CONCAT13(uVar4 == 4,unaff_EBX);
  piVar6 = (int *)SP_MessageServer();
  (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x6579712,0x24947c07);
  uStack_60 = DAT_0169e294;
  piVar6 = FUN_00d539d0();
  if (piVar6 != (int *)0x0) {
    uVar7 = (**(code **)(*this + 0xd8))((void *)(this));
    piVar8 = (int *)&stack0xffffff94;
    if (uVar7 <= (uint)piVar6[6]) {
      piVar8 = piVar6 + 6;
    }
    piVar6[6] = *piVar8;
  }
  fVar12 = FUN_00c0b440(uVar5);
  fVar13 = FUN_00c0b440(uVar4);
  fVar14 = FUN_00d2e800(0);
  FUN_00d2e720();
  fVar15 = FUN_00d2e800(0);
  pvVar9 = (void *)FUN_00b3d300();
  pcVar10 = FUN_00b21340(pvVar9,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace0f0,&LAB_00b1e500,0x18eb45e);
  uVar7 = *(int *)(pcVar10 + 8) - *(int *)(pcVar10 + 4) >> 2;
  uVar5 = 0;
  if (uVar7 != 0) {
    do {
      piVar6 = *(int **)(*(int *)(pcVar10 + 4) + uVar5 * 4);
      if ((((piVar6 != (int *)0x0) && (*(char *)((int)piVar6 + 0x135) != '\0')) &&
          (piVar6[0x2c8] == this[0x2c8])) && (piVar6 != this)) {
        fVar16 = (float10)(**(code **)(piVar6[0x16a] + 0x58))((void *)(piVar6 + 0x16a));
        FUN_00f924e0(piVar6 + 0x16a,(float)fVar16);
        iVar3 = piVar6[0x30];
        fVar16 = (float10)(**(code **)(iVar3 + 0x34))();
        (**(code **)(iVar3 + 0x40))
                  ((float)(fVar16 * (float10)(float)(((float10)(float)((float10)(float)fVar12 /
                                                                      fVar13) /
                                                     (float10)(float)fVar14) * fVar15)));
        FUN_00c0bbe0(piVar6);
      }
      uVar5 = uVar5 + 1;
      uVar4 = uStack_64;
    } while (uVar5 < uVar7);
  }
  fVar12 = (float10)(**(code **)(this[0x16a] + 0x58))((void *)(this + 0x16a));
  FUN_00f924e0(this + 0x16a,(float)fVar12);
  FUN_00c0b9d0(this,DAT_01687a00);
  FUN_00c03190(this,0,0x1000,0x7f7fffff,uVar4,0,(int *)0x0,'\0');
  iVar1 = this[0x30];
  fVar12 = (float10)(**(code **)(*this + 0x80))((void *)(this), 0);
  (**(code **)(iVar1 + 0x40))((float)fVar12);
  FUN_00c0bbe0(this);
  if (iVar3 != 0) {
    puVar18 = *(undefined4 **)(iVar3 + 0xbc);
    uStack_44 = 0;
    uStack_40 = 0;
    puVar2 = *(undefined4 **)(iVar3 + 0xc0);
    piStack_48 = this;
    for (; puVar18 != puVar2; puVar18 = puVar18 + 1) {
      (**(code **)(*(int *)*puVar18 + 0x18))((void *)(*puVar18), 0x49b56d7,&piStack_48);
    }
    if (*(void **)(iVar3 + 0x68) != (void *)0x0) {
      FUN_00d2b6e0(*(void **)(iVar3 + 0x68),0x6455b55,0);
      FUN_00d2b6e0(*(void **)(iVar3 + 0x68),0x652a628,0);
    }
  }
  FUN_00ba5e10(this,7);
  puVar18 = &uStack_60;
  puVar20 = auStack_54;
  ppiVar19 = &piStack_48;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  auStack_54[0] = 0;
  auStack_54[1] = 0;
  auStack_54[2] = 0;
  piStack_48 = (int *)0x0;
  uStack_44 = 0;
  uStack_40 = 0;
  puVar11 = (uint *)FUN_00c0bc00((int)this);
  FUN_00e39710(0xf00048a9,puVar11,(uint *)ppiVar19,puVar20,puVar18);
  pcVar10 = (char *)0x0;
  switch(uStack_64) {
  case 1: ;
    pcVar10 = "CRG_BrainUpgrade1";
    break;
  case 2: ;
    pcVar10 = "CRG_BrainUpgrade2";
    break;
  case 3: ;
    pcVar10 = "CRG_BrainUpgrade3";
    break;
  case 4: ;
    pcVar10 = "CRG_BrainUpgrade4";
  }
  puVar18 = (undefined4 *)&DAT_00000001;
  cVar17 = '\x01';
  pvVar9 = (void *)FUN_00b3d4d0();
  FUN_00ae0930(pvVar9,(int)pcVar10,cVar17,puVar18);
  return;
}
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef auStack_54
#undef piStack_48
#undef uStack_44
#undef uStack_40
#undef DAT_01687a00
#undef DAT_0169e294
#define DAT_01687a00 (*(float *)GIMG(0x1687a00))
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d400e0 @ 0x00d400e0 (SporeApp(V2).c:1491066) [ci_lift, code_label, vcall_this]
#undef DAT_0169e294
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
undefined4 FUN_00d400e0_ghidra(int param_1, int *param_2)
{
  extern uint LAB_00d40102();
  bool bVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  
  if (*param_2 == 0) {
LAB_00d40102: ;
    bVar1 = false;
  }
  else {
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00b1fdb0(iVar2);
    if (*param_2 != iVar2) goto LAB_00d40102;
    bVar1 = true;
  }
  if (param_1 == 0x53f0369) {
    iVar2 = FUN_00b3d300();
    piVar6 = (int *)FUN_00b1fdb0(iVar2);
    if (piVar6 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar6 + 0xd8))((void *)(piVar6));
      uVar4 = 1;
      if (iVar2 == 4) goto LAB_00d401f9;
    }
  }
  else {
    if (param_1 == 0x55a7128) {
      iVar2 = FUN_00b3d300();
      iVar2 = FUN_00f67d90(iVar2);
      iVar5 = FUN_00b3d300();
      param_1 = FUN_00b1fdb0(iVar5);
      if (((int *)param_1 != (int *)0x0) && (iVar2 != 0)) {
        piVar6 = (int *)(**(code **)(*(int *)param_1 + 0xd8))((void *)(param_1));
        param_1 = (int)piVar6;
        if (0 < (int)piVar6) {
          FUN_00d38800(piVar6);
          iVar2 = FUN_00b3d4d0();
          param_1 = FUN_00ad7db0(iVar2);
          if (((int *)param_1 == (int *)param_2[2]) && (piVar6 == (int *)&DAT_00000004)) {
            uVar4 = 1;
            bVar1 = true;
            goto LAB_00d401f9;
          }
        }
      }
      return param_1 & 0xffffff00;
    }
    if (param_1 != 0x533535dd) return param_1 & 0xffffff00;
    if (*(char *)(DAT_0169e294 + 0xde) != '\0') {
      FUN_00d3fcf0();
      iVar2 = FUN_00b3d300();
      pvVar3 = (void *)FUN_00f67d90(iVar2);
      uVar4 = FUN_00c79f00(pvVar3,0x3a8d77c,3);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  uVar4 = 2;
LAB_00d401f9: ;
  iVar2 = FUN_00b3d300();
  pvVar3 = (void *)FUN_00f67d90(iVar2);
  if ((pvVar3 != (void *)0x0) && (bVar1)) {
    pvVar3 = (void *)FUN_00c79f00(pvVar3,0x3a8d77c,uVar4);
  }
  return CONCAT31((int3)((uint)pvVar3 >> 8),1);
}
#undef DAT_0169e294
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d40230 @ 0x00d40230 (SporeApp(V2).c:1491139) [ci_lift, frame, vcall_this]
#undef DAT_0169e294
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
undefined4 FUN_00d40230_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x80);
  float param_1 = (float)param_1_;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  void *pvVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int *piVar11;
  uint uVar12;
  float *pfVar13;
  undefined4 *puVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define pfStack_70 GHIDRA_FVAR(float *, 0x70)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define auStack_5c GHIDRA_FARR(undefined1, [12], 0x5c)
#define auStack_50 GHIDRA_FARR(undefined1, [24], 0x50)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  iVar3 = FUN_00b3d300();
  piVar4 = (int *)FUN_00b1fdb0(iVar3);
  local_6c = piVar4;
  if (piVar4 == (int *)0x0) {
    uVar12 = (**(code **)(*(int *)this + 0x14))((void *)(this));
    return uVar12 & 0xffffff00;
  }
  iVar3 = *(int *)((int)this + 8);
  if (iVar3 == 1) {
    if (((piVar4[0x44] & 0x100U) == 0) && (*(int *)(piVar4[0x2d3] + 0x1d8) != 0x3845d9d)) {
      FUN_00d38e60(this,*(int *)((int)this + 0x14));
      iVar3 = FUN_00b3d300();
      FUN_00b1fdb0(iVar3);
      local_7c = 1.0;
      FUN_0040cf10(*(int **)((int)DAT_0169e294 + 0xb4),0x57ae947d,&local_7c);
      fVar15 = FUN_00d2e350();
      FUN_00d2e480((float)(fVar15 * (float10)local_7c));
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00f67d90(iVar3);
      local_7c = 1.0;
      FUN_0040cf10(*(int **)((int)DAT_0169e294 + 0xb4),0x98c83c48,&local_7c);
      local_78 = *(float *)(iVar3 + 0x10f0);
      fVar15 = (float10)ghidra_CIfmod();
      *(float *)(iVar3 + 0x10f0) = (float)((float10)local_78 - fVar15);
    }
  }
  else if (iVar3 == 2) {
    iVar3 = FUN_00b3d4d0();
    if (*(int *)(iVar3 + 0x2c) == 2) {
      *(undefined4 *)((int)this + 8) = 3;
    }
  }
  else if (iVar3 == 3) {
    iVar3 = FUN_00b3d4d0();
    if ((*(int *)(iVar3 + 0x2c) != 1) && (*(int *)(iVar3 + 0x2c) != 2)) {
      (**(code **)(*(int *)this + 0x14))((void *)(this));
    }
  }
  iVar3 = (**(code **)(*piVar4 + 0xa4))((void *)(piVar4));
  pfVar5 = (float *)(iVar3 + -4);
  if (&DAT_00000001 < pfVar5) {
    if (*(int **)((int)this + 0x10) != (int *)0x0) {
      pfVar5 = (float *)(**(code **)(**(int **)((int)this + 0x10) + 0xc))((void *)(*(int *)((int)this + 0x10)), 1);
      piVar4 = *(int **)((int)this + 0x10);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x10) = 0;
        pfVar5 = (float *)(**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
  }
  else {
    fVar16 = *(float *)((int)this + 0xc) - param_1;
    *(float *)((int)this + 0xc) = fVar16;
    if (fVar16 < 0.0) {
      *(undefined4 *)((int)this + 0xc) = 0x40a00000;
      local_78 = 0.0;
      pfVar6 = (float *)(**(code **)(piVar4[0x30] + 0x2c))((void *)(piVar4 + 0x30));
      local_7c = 3.4028235e+38;
      pvVar7 = (void *)FUN_00401090();
      FUN_004df420(pvVar7);
      pvVar7 = (void *)FUN_00b3d300();
      pcVar8 = FUN_00bc0710(pvVar7);
      pfVar13 = *(float **)pcVar8;
      pfVar5 = *(float **)(pcVar8 + 4);
      pfStack_70 = pfVar5;
      if (pfVar13 != pfVar5) {
        do {
          fVar16 = *pfVar13;
          if (*(char *)((int)fVar16 + 0xa9) != '\0') {
            pfVar5 = (float *)(**(code **)(*(int *)((int)fVar16 + 0x34) + 0x2c))((void *)((int)fVar16 + 0x34));
            fStack_74 = (pfVar6[2] - pfVar5[2]) * (pfVar6[2] - pfVar5[2]) +
                        (pfVar6[1] - pfVar5[1]) * (pfVar6[1] - pfVar5[1]) +
                        (*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5);
            if ((fStack_74 < local_7c) &&
               (pfVar5 = (float *)FUN_00c6aa50((int)fVar16), (char)pfVar5 != '\0')) {
              local_7c = fStack_74;
              local_78 = fVar16;
            }
          }
          fVar16 = local_78;
          pfVar13 = pfVar13 + 1;
        } while (pfVar13 != pfStack_70);
        if (local_78 != 0.0) {
          FUN_00434040(&uStack_38);
          pvVar7 = DAT_0169e294;
          fVar17 = 30.0;
          pfVar5 = (float *)(**(code **)(*(int *)((int)fVar16 + 0x34) + 0x2c))((void *)((int)fVar16 + 0x34));
          FUN_00d3b0c0(pvVar7,&fStack_68,pfVar5,fVar17);
          uStack_38 = uStack_38 | 4;
          fStack_34 = fStack_68;
          uStack_30 = uStack_64;
          uStack_2c = uStack_60;
          sStack_36 = sStack_36 + 1;
          pfVar5 = (float *)(**(code **)(*(int *)((int)fVar16 + 0x34) + 0x30))((void *)((int)fVar16 + 0x34));
          puVar9 = FUN_0059c190(auStack_5c,pfVar5);
          piVar4 = local_6c;
          puVar14 = auStack_24;
          for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar14 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar14 = puVar14 + 1;
          }
          uStack_38 = uStack_38 | 2;
          sStack_36 = sStack_36 + 1;
          piVar1 = (int *)((int)this + 0x10);
          if (*(int **)((int)this + 0x10) != (int *)0x0) {
            uVar10 = (**(code **)(**(int **)((int)this + 0x10) + 0x18))((void *)(*(int *)((int)this + 0x10)), &uStack_38);
            return CONCAT31((int3)((uint)uVar10 >> 8),1);
          }
          iVar3 = *(int *)(local_6c[0x2c8] + 0x618);
          piVar11 = (int *)FUN_0067ddd0();
          piVar2 = (int *)*piVar1;
          if (piVar2 != (int *)0x0) {
            *piVar1 = 0;
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
          pfVar5 = (float *)(**(code **)(*piVar11 + 0x2c))
                                      ((void *)(piVar11), (-(uint)(iVar3 == 0) & 0x8c9af24f) + 0xbed2ad51,0,piVar1);
          if ((char)pfVar5 != '\0') {
            (**(code **)(*(int *)*piVar1 + 0x44))((void *)(*piVar1), 5,piVar4[0x2c8] + 0x4ec,3);
            (**(code **)(*(int *)*piVar1 + 0x18))((void *)(*piVar1), auStack_50);
            uVar10 = (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
            return CONCAT31((int3)((uint)uVar10 >> 8),1);
          }
        }
      }
    }
  }
  return CONCAT31((int3)((uint)pfVar5 >> 8),1);
}
#undef local_7c
#undef local_78
#undef fStack_74
#undef pfStack_70
#undef local_6c
#undef fStack_68
#undef uStack_64
#undef uStack_60
#undef auStack_5c
#undef auStack_50
#undef uStack_38
#undef sStack_36
#undef fStack_34
#undef uStack_30
#undef uStack_2c
#undef auStack_24
#undef DAT_0169e294
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// anon_sCalculateTerrainKind @ 0x00d40930 (SporeApp(V2).c:1491309) [ci_lift, code_label, frame, unknown_ret, vcall_this]
#undef DAT_0169e294
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
undefined4 FUN_00d40930_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  void *this;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
  
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00f67d90(iVar3);
  uVar7 = 0;
  if ((iVar3 != 0) && (*(void **)(iVar3 + 0x10e8) != (void *)0x0)) {
    piVar8 = (int *)(DAT_0169e294 + 0xe0);
    if ((*(int *)(DAT_0169e294 + 0xe0) < 5) &&
       (uVar4 = FUN_00597060(*(void **)(iVar3 + 0x10e8),*(int *)(DAT_0169e294 + 0xe0)),
       (char)uVar4 != '\0')) {
      local_20 = 0;
      switch(*piVar8) {
      case 1: ;
        local_20 = 0x57f31d0e;
        break;
      case 2: ;
        local_20 = 0x57f31d0d;
        break;
      case 3: ;
        local_20 = 0x57f31d0c;
        break;
      case 4: ;
        local_20 = 0x57f31d0b;
      }
      this = (void *)FUN_00b3d300();
      piVar5 = (int *)FUN_00d3f9b0(this);
      uVar9 = piVar5[1] - *piVar5 >> 2;
      if (uVar9 != 0) {
        do {
          piVar1 = *(int **)(*piVar5 + uVar7 * 4);
          if (((piVar1 != (int *)0x0) && (piVar1[0x44] == 2)) && (piVar1[10] == local_20)) {
            cVar2 = (**(code **)(piVar1[0xd] + 0x48))((void *)(piVar1 + 0xd));
            if (cVar2 == '\0') {
              FUN_00b225d0(this,piVar1);
            }
            else {
              FUN_00c40200((int)piVar1);
              *(undefined1 *)((int)piVar1 + 0xa3) = 0;
              FUN_00c40830(piVar1,0.5,'\x01');
            }
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar9);
      }
      pcVar6 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
      FUN_00ba95a0(&piStack_14,(int *)(pcVar6 + 4));
      for (piVar5 = piStack_14; piVar1 = piStack_14, piVar5 != piStack_10; piVar5 = piVar5 + 1) {
        piVar1 = (int *)*piVar5;
        if (((piVar1 != (int *)0x0) && (piVar1[0x43] == 0x3a2511e)) && (piVar1[0x44] == local_20)) {
          if ((int *)piVar1[0x69] != (int *)0x0) {
            FUN_00b225d0(this,(int *)piVar1[0x69]);
          }
          FUN_00b225d0(this,piVar1);
        }
      }
      for (; piVar1 < piStack_10; piVar1 = piVar1 + 1) {
        if ((int *)*piVar1 != (int *)0x0) {
          (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
        }
      }
      if ((piStack_14 != (int *)0x0) && (piStack_14[-1] != 0)) {
        FUN_00f47380((int)piStack_14);
      }
      *piVar8 = *piVar8 + 1;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_20
#undef piStack_14
#undef piStack_10
#undef DAT_0169e294
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d40b20 @ 0x00d40b20 (SporeApp(V2).c:1491395)
void FUN_00d40b20(int param_1)
{
  SP_LoadCreatureGameplayTuning(param_1,0x7c340397);
  return;
}

// FUN_00d40b40 @ 0x00d40b40 (SporeApp(V2).c:1491404) [code_label, partial_var, regvars]
int FUN_00d40b40(int param_1_)
{
  char param_1 = (char)param_1_;
  extern uint LAB_00accc30();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  void *this;
  float *pfVar6;
  undefined2 extraout_var;
  void *pvVar7;
  int iVar8;
  char *pcVar9;
  undefined2 extraout_var_00;
  int *piVar10;
  float fVar11;
  
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00989360(iVar5);
  this = (void *)FUN_00b3d350();
  if (((param_1 == '\0') && (*(int *)(iVar5 + 0x120) <= (int)_Dst_0169e370)) &&
     ((int)_Dst_0169e370 <= *(int *)(iVar5 + 0x124))) {
    return iVar5;
  }
  pfVar6 = (float *)FUN_00c6acc0(iVar5);
  uVar3 = FUN_00b88590(this,pfVar6);
  param_1 = 3.4028235e+38;
  pvVar7 = (void *)FUN_00401090();
  iVar8 = FUN_004df420(pvVar7);
  pvVar7 = (void *)FUN_00b3d300();
  pcVar9 = FUN_00b21340(pvVar7,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accc30,&LAB_00b1e500,0x1be418e);
  piVar1 = *(int **)(pcVar9 + 8);
  for (piVar10 = *(int **)(pcVar9 + 4); piVar10 != piVar1; piVar10 = piVar10 + 1) {
    iVar2 = *piVar10;
    if (((*(int *)(iVar2 + 0xa4) == iVar8) && (*(int *)(iVar2 + 0x160) != 0)) &&
       ((*(int *)(iVar2 + 0x120) <= (int)_Dst_0169e370 &&
        ((int)_Dst_0169e370 <= *(int *)(iVar2 + 0x124))))) {
      pfVar6 = (float *)FUN_00c6acc0(iVar2);
      uVar4 = FUN_00b88590(this,pfVar6);
      if (CONCAT22(extraout_var,uVar3) == CONCAT22(extraout_var_00,uVar4)) {
        pfVar6 = (float *)FUN_00c6acc0(iVar2);
        fVar11 = (DAT_0167ea30 - *pfVar6) * (DAT_0167ea30 - *pfVar6) +
                 (DAT_0167ea34 - pfVar6[1]) * (DAT_0167ea34 - pfVar6[1]) +
                 (DAT_0167ea38 - pfVar6[2]) * (DAT_0167ea38 - pfVar6[2]);
        if (fVar11 < param_1) {
          iVar5 = iVar2;
          param_1 = fVar11;
        }
      }
    }
  }
  return iVar5;
}

// FUN_00d40cc0 @ 0x00d40cc0 (SporeApp(V2).c:1491461) [ci_lift, code_label, frame, vcall_this]
undefined4 FUN_00d40cc0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00d40db3();
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  void *pvVar4;
  int *this;
  int *piVar5;
  int **ppiVar6;
  int iVar7;
  uint *puVar8;
  bool bVar9;
  uint *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define auStack_c GHIDRA_FARR(uint, [3], 0xc)
  
  local_28 = (void *)0x0;
  pvVar3 = (void *)FUN_00401090();
  pvVar4 = (void *)FUN_00b3d300();
  local_28 = pvVar4;
  FUN_004df420(pvVar3);
  this = (int *)FUN_00b1fdb0((int)pvVar4);
  local_2c = this;
  piVar5 = (int *)FUN_00c04590((int)this);
  bVar9 = param_1 == (int *)0x0;
  if (bVar9) {
    param_1 = (int *)0x0;
    ppiVar6 = &param_1;
  }
  else {
    ppiVar6 = (int **)(param_1 + 0x4a);
  }
  piVar1 = *ppiVar6;
  if ((bVar9) && (param_1 != (int *)0x0)) {
    ppiVar6 = (int **)(**(code **)(*param_1 + 4))((void *)(param_1));
  }
  if ((piVar1 == (int *)0x0) || (piVar1 == piVar5)) {
    return (uint)ppiVar6 & 0xffffff00;
  }
  *(undefined1 *)(piVar5 + 0x21) = 0;
  FUN_00acca00(piVar5 + 0x10,(int *)&local_2c);
  FUN_00b1fdc0(local_28,piVar1);
  param_1 = this;
  if (this != (int *)0x0) {
    (**(code **)*this)((void *)(this));
  }
  piVar2 = (int *)piVar1[0x11];
  if (piVar2 < (int *)piVar1[0x12]) {
    piVar1[0x11] = (int)(piVar2 + 1);
    if (piVar2 != (int *)0x0) {
      *piVar2 = (int)this;
      if (this == (int *)0x0) goto LAB_00d40db3;
      (**(code **)*this)((void *)(this));
    }
  }
  else {
    FUN_00aea5d0(piVar1 + 0x10,piVar2,(int *)&param_1);
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
LAB_00d40db3: ;
  FUN_00c045a0(this,piVar1);
  *(undefined1 *)(piVar1 + 0x21) = 1;
  piVar1[0x22] = piVar5[0x22];
  piVar1[0x3c] = piVar5[0x3c];
  piVar1[0x24] = 0;
  piVar5 = (int *)FUN_00d40b40('\x01');
  if (piVar1 == piVar5) {
    iVar7 = FUN_00b3d300();
    iVar7 = FUN_00f67d90(iVar7);
    FUN_00c77320(iVar7);
    puVar12 = &uStack_24;
    puVar11 = &uStack_18;
    puVar10 = auStack_c;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    auStack_c[0] = 0;
    auStack_c[1] = 0;
    auStack_c[2] = 0;
    puVar8 = (uint *)FUN_00c0bc00((int)this);
    piVar5 = FUN_00e39710(0xbd1d1b99,puVar8,puVar10,puVar11,puVar12);
  }
  return CONCAT31((int3)((uint)piVar5 >> 8),1);
}
#undef local_2c
#undef local_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef auStack_c

// FUN_00d40e70 @ 0x00d40e70 (SporeApp(V2).c:1491563) [frame, reloc_const, vcall_this]
void FUN_00d40e70(void)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  char cVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
#define auStack_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  pvVar3 = (void *)FUN_00b3d4d0();
  iVar4 = FUN_00ae0930(pvVar3,((int)GIMG(0x147ad60)),'\x01',(undefined4 *)&DAT_00000001);
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00b1fdb0(iVar5);
  iVar6 = FUN_00c04590(iVar5);
  piVar8 = *(int **)(iVar6 + 0x58);
  for (piVar9 = *(int **)(iVar6 + 0x54); piVar9 != piVar8; piVar9 = piVar9 + 1) {
    iVar1 = *piVar9;
    if ((((*(int *)(iVar1 + 0x218) != 0) &&
         (cVar2 = (**(code **)(*(int *)(*(int *)(iVar1 + 0x218) + 0xc0) + 0x58))((void *)(*(int *)(iVar1 + 0x218) + 0xc0)), cVar2 != '\0'))
        && (*(int *)(iVar1 + 0x1e8) == 5)) &&
       (*(undefined4 *)(iVar1 + 0x1f0) = 0x7fffffff, *(int *)(iVar1 + 0x218) == iVar5)) {
      iVar11 = iVar4;
      puVar7 = FUN_00ad7a30(auStack_30,(int *)(iVar1 + 0x34));
      FUN_00ae09b0(pvVar3,(undefined4 *)0x28930a2c,puVar7,iVar11);
      FUN_00ad7ad0((int)auStack_30);
    }
  }
  iVar5 = FUN_00d40b40('\x01');
  if (*(int *)(iVar6 + 0x160) == 0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)(*(int *)(iVar6 + 0x160) + 0x34);
  }
  iVar6 = iVar4;
  puVar7 = FUN_00ad7a30(auStack_30,piVar8);
  FUN_00ae09b0(pvVar3,(undefined4 *)0x6049a108,puVar7,iVar6);
  FUN_00ad7ad0((int)auStack_30);
  if (*(int *)(iVar5 + 0x160) == 0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)(*(int *)(iVar5 + 0x160) + 0x34);
  }
  iVar5 = iVar4;
  puVar7 = FUN_00ad7a30(auStack_30,piVar8);
  FUN_00ae09b0(pvVar3,(undefined4 *)0x9667d819,puVar7,iVar5);
  FUN_00ad7ad0((int)auStack_30);
  iVar5 = FUN_00d51660();
  iVar5 = FUN_00ff0420(iVar5);
  if (iVar5 == 0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)(iVar5 + 0xc0);
  }
  puVar7 = FUN_00ad7a30(auStack_30,piVar8);
  puVar10 = (undefined4 *)0x927b68d9;
  pvVar3 = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(pvVar3,puVar10,puVar7,iVar4);
  FUN_00ad7ad0((int)auStack_30);
  return;
}
#undef auStack_30

// FUN_00d40ff0 @ 0x00d40ff0 (SporeApp(V2).c:1491636) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0169e294
#undef DAT_0169e298
#undef DAT_0169e29c
#undef DAT_0169e2a0
#undef DAT_0169e3b4
#undef DAT_0169e3b8
#undef DAT_0169e3bc
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define DAT_0169e298 (*(undefined4 *)GIMG(0x169e298))
#define DAT_0169e29c (*(undefined4 *)GIMG(0x169e29c))
#define DAT_0169e2a0 (*(undefined4 *)GIMG(0x169e2a0))
#define DAT_0169e3b4 (*(float *)GIMG(0x169e3b4))
#define DAT_0169e3b8 (*(float *)GIMG(0x169e3b8))
#define DAT_0169e3bc (*(float *)GIMG(0x169e3bc))
void FUN_00d40ff0_ghidra(void)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_00d412c0();
  undefined4 stack0xffffff7c;
  undefined4 stack0xffffff80;
  undefined4 stack0xffffff84;
  undefined4 stack0xffffff88;
  undefined4 stack0xffffff94;
  code *pcVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;
  float *pfVar8;
  float *pfVar9;
  void *pvVar10;
  int *piVar11;
  undefined4 *puVar12;
  void *pvVar13;
  int *piVar14;
  int iVar15;
  int *unaff_EBP;
  int *unaff_EDI;
  float10 fVar16;
  char *pcVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  undefined4 uVar20;
#define iStack_88 GHIDRA_FVAR(int, 0x88)
  float *pfVar21;
  int iVar22;
  uint uVar23;
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FARR(float, [16], 0x40)
  
  iVar5 = FUN_00b3d300();
  piVar6 = (int *)FUN_00b1fdb0(iVar5);
  pvVar7 = (void *)FUN_00c04590((int)piVar6);
  pfVar8 = (float *)FUN_00c6acc0((int)pvVar7);
  local_4c = *pfVar8;
  local_48 = pfVar8[1];
  local_44 = pfVar8[2];
  pfVar8 = FUN_00c69bc0(local_40,&local_4c);
  local_4c = *pfVar8;
  local_48 = pfVar8[1];
  local_44 = pfVar8[2];
  piVar14 = piVar6 + 0x30;
  DAT_0169e3b4 = DAT_0169e298;
  DAT_0169e3b8 = DAT_0169e29c;
  DAT_0169e3bc = DAT_0169e2a0;
  iVar5 = *piVar14;
  local_50 = piVar14;
  pfVar9 = (float *)(**(code **)(iVar5 + 0x30))();
  pfVar8 = &local_4c;
  pfVar21 = local_40;
  iStack_88 = 0xd410a3;
  pvVar10 = (void *)FUN_00b3d350();
  iStack_88 = 0xd410aa;
  FUN_00b7f1f0(pvVar10,pfVar21,pfVar8,pfVar9);
  (**(code **)(iVar5 + 0x44))();
  piVar11 = (int *)FUN_0067cb20();
  iStack_88 = -0xbe44fb4;
  (**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
  (**(code **)(*piVar6 + 0xe8))((void *)(piVar6), 0);
  (**(code **)(*piVar14 + 0x40))((void *)(piVar14), 0x3dcccccd);
  FUN_00c02c20(piVar6,0);
  (**(code **)(*piVar6 + 0xcc))((void *)(piVar6), 0);
  (**(code **)(*piVar6 + 0xbc))((void *)(piVar6));
  piVar6[0x2d6] = piVar6[0x2d6] | 0x800;
  *(undefined4 *)(piVar6[0x2d5] + 0x80) = 0;
  FUN_00a02b00((void *)piVar6[0x2d5],'\x01');
  uVar20 = 1;
  (**(code **)(*piVar6 + 0xac))((void *)(piVar6));
  FUN_00c0d9b0((int)piVar6);
  *(undefined1 *)((int)piVar6 + 0x135) = 1;
  FUN_00c0bbe0(piVar6);
  *(undefined1 *)((int)piVar6 + 0x135) = 0;
  FUN_00c6d0f0(pvVar7,(float *)&stack0xffffff94);
  uVar19 = 0;
  FUN_00d539d0();
  FUN_00d52e40(uVar19);
  iVar5 = FUN_00b3d300();
  puVar12 = (undefined4 *)FUN_00b1f9c0(iVar5);
  piVar6 = (int *)puVar12[1];
  for (piVar14 = (int *)*puVar12; piVar14 != piVar6; piVar14 = piVar14 + 1) {
    piVar11 = (int *)*piVar14;
    pcVar1 = *(code **)(piVar11[0x30] + 0x40);
    *(undefined1 *)((int)piVar11 + 0x135) = 0;
    (*pcVar1)(0x3dcccccd);
    (**(code **)(*piVar11 + 0xcc))((void *)(piVar11), 0);
    (**(code **)(*piVar11 + 0xbc))((void *)(piVar11));
    (**(code **)(*piVar11 + 0xac))((void *)(piVar11), 1);
    piVar11[0x2d6] = piVar11[0x2d6] | 0x800;
    *(undefined4 *)(piVar11[0x2d5] + 0x80) = 0;
  }
  FUN_00d3c3b0();
  iStack_88 = 0;
  iVar5 = FUN_00b3d300();
  pvVar10 = (void *)FUN_00f67d90(iVar5);
  uVar19 = FUN_00c77380(pvVar10,0x514a219,&iStack_88);
  if ((char)uVar19 == '\0') {
    iVar5 = 0;
    iVar22 = 0;
    uVar20 = FUN_006a07d0(*(int **)(DAT_0169e294 + 0xb4),(int *)0x4098097,(int)&stack0xffffff7c,
                          &stack0xffffff80,uVar20);
    if ((char)uVar20 != '\0') {
      uVar23 = 0;
      fVar16 = FUN_00d2e360();
      unaff_EDI = (int *)ghidra_f2p((float)fVar16);
      FUN_00c77380(pvVar10,0x54fb6bf,(undefined4 *)&stack0xffffff84);
      bVar3 = false;
      iVar15 = 0;
      if (0 < iVar5) {
        do {
          if (bVar3) goto LAB_00d412c0;
          uVar2 = *(uint *)(iVar22 + iVar15 * 4);
          if ((uVar23 < uVar2) && (uVar2 <= (uint)(int)ROUND(ghidra_p2f((void *)(unaff_EDI))))) {
            bVar3 = true;
          }
          else {
            bVar3 = false;
          }
          iVar15 = iVar15 + 1;
        } while (iVar15 < iVar5);
        if (bVar3) {
LAB_00d412c0: ;
          FUN_00c79f00(pvVar10,0x514a219,1);
          FUN_00c79f00(pvVar10,0x54fb6bf,(int)ROUND(ghidra_p2f((void *)(unaff_EDI))));
          *(undefined4 *)((int)pvVar7 + 0x124) = 0xffffffff;
          *(undefined4 *)((int)pvVar7 + 0x120) = 5;
        }
      }
    }
  }
  uVar20 = FUN_00c77380(pvVar10,0x514a219,&iStack_88);
  if ((char)uVar20 != '\0') {
    pvVar13 = (void *)FUN_00d40b40('\0');
    if (pvVar13 != pvVar7) {
      iVar5 = *(int *)((int)pvVar7 + 0x44) - *(int *)((int)pvVar7 + 0x40) >> 2;
      if (iVar5 == 0) {
        piVar14 = (int *)0x0;
      }
      else {
        piVar14 = (int *)DoAllocateBuckets_e68c90(iVar5 * 4,"Simulator",0);
      }
      FUN_00829110((int *)&stack0xffffff88,*(int **)((int)pvVar7 + 0x40),
                   *(int **)((int)pvVar7 + 0x44),(int)piVar14);
      for (piVar6 = piVar14; piVar11 = piVar14, piVar6 != unaff_EDI; piVar6 = piVar6 + 1) {
        piVar11 = (int *)*piVar6;
        cVar4 = (**(code **)(piVar11[0x30] + 0x58))((void *)(piVar11 + 0x30));
        if (cVar4 == '\0') {
          (**(code **)(*piVar11 + 200))((void *)(piVar11), 1);
        }
      }
      for (; piVar11 < unaff_EDI; piVar11 = piVar11 + 1) {
        if ((int *)*piVar11 != (int *)0x0) {
          (**(code **)(*(int *)*piVar11 + 4))((void *)(*piVar11));
        }
      }
      if ((piVar14 != (int *)0x0) && (piVar14[-1] != 0)) {
        FUN_00f47380((int)piVar14);
      }
      goto LAB_00d41329;
    }
    FUN_00c77320((int)pvVar10);
  }
  FUN_00c6b540((int)pvVar7);
LAB_00d41329: ;
  iVar5 = FUN_00d51660();
  FUN_00d4d6c0(iVar5);
  uVar23 = 4;
  pvVar7 = (void *)FUN_00d51660();
  FUN_00d4d790(pvVar7,uVar23);
  uVar20 = FUN_00c77380(pvVar10,0x514a219,&iStack_88);
  if (((char)uVar20 != '\0') && (iStack_88 == 1)) {
    FUN_00d40e70();
    return;
  }
  puVar12 = (undefined4 *)&DAT_00000001;
  cVar4 = '\x01';
  pcVar17 = "CRG_Fade_From_Black_Egg";
  pvVar7 = (void *)FUN_00b3d4d0();
  iVar22 = FUN_00ae0930(pvVar7,(int)pcVar17,cVar4,puVar12);
  iVar5 = iVar22;
  puVar12 = FUN_00ad7a30(&local_50,unaff_EBP);
  puVar18 = (undefined4 *)0x28930a2c;
  pvVar7 = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(pvVar7,puVar18,puVar12,iVar5);
  FUN_00ad7ad0((int)&local_50);
  iVar5 = FUN_00d51660();
  iVar5 = FUN_00ff0420(iVar5);
  if (iVar5 == 0) {
    piVar14 = (int *)0x0;
  }
  else {
    piVar14 = (int *)(iVar5 + 0xc0);
  }
  puVar12 = FUN_00ad7a30(&local_50,piVar14);
  puVar18 = (undefined4 *)0x927b68d9;
  pvVar7 = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(pvVar7,puVar18,puVar12,iVar22);
  FUN_00ad7ad0((int)&local_50);
  return;
}
#undef iStack_88
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef DAT_0169e294
#undef DAT_0169e298
#undef DAT_0169e29c
#undef DAT_0169e2a0
#undef DAT_0169e3b4
#undef DAT_0169e3b8
#undef DAT_0169e3bc
#define DAT_0169e294 (*(int *)GIMG(0x169e294))
#define DAT_0169e298 (*(float *)GIMG(0x169e298))
#define DAT_0169e29c (*(float *)GIMG(0x169e29c))
#define DAT_0169e2a0 (*(float *)GIMG(0x169e2a0))
#define DAT_0169e3b4 (*(undefined4 *)GIMG(0x169e3b4))
#define DAT_0169e3b8 (*(undefined4 *)GIMG(0x169e3b8))
#define DAT_0169e3bc (*(undefined4 *)GIMG(0x169e3bc))

// FUN_00d414e0 @ 0x00d414e0 (SporeApp(V2).c:1491843)
void FUN_00d414e0(undefined4 param_1)
{
  switch(param_1) {
  case 0x1654c01: ;
    SP_LoadCreatureGameplayTuning(-0x52a9f7f4,0x7c340397);
    return;
  case 0x1654c02: ;
    SP_LoadCreatureGameplayTuning(-0x8e05cef,0x7c340397);
    break;
  case 0x1654c04: ;
    SP_LoadCreatureGameplayTuning(0,0x7c340397);
    return;
  case 0x1654c05: ;
    SP_LoadCreatureGameplayTuning(0x2ae0c7e,0x7c340397);
    return;
  }
  return;
}

// FUN_00d41560 @ 0x00d41560 (SporeApp(V2).c:1491865) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_0169e294
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
uint FUN_00d41560_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00d418be();
  extern uint LAB_00d4193d();
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  float *pfVar9;
  undefined3 extraout_var;
  int *piVar10;
  void *pvVar11;
  float *pfVar12;
  float *pfVar13;
  uint uVar14;
  uint uVar15;
  char *pcVar16;
  char cVar17;
  undefined4 *puVar18;
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(void *, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define pfStack_30 GHIDRA_FVAR(float *, 0x30)
#define local_2c GHIDRA_FARR(float *, [4], 0x2c)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_48 = param_1;
  iVar3 = FUN_00b3d300();
  pvVar4 = (void *)FUN_00f67d90(iVar3);
  local_44 = pvVar4;
  iVar3 = FUN_00b3d300();
  iVar5 = FUN_00b1fdb0(iVar3);
  iVar3 = DAT_0169e294;
  local_4c = iVar5;
  if (((pvVar4 == (void *)0x0) || (iVar5 == 0)) || (*(char *)(iVar5 + 0xb5e) != '\0')) {
    uVar15 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
    return uVar15 & 0xffffff00;
  }
  local_40 = DAT_0169e294;
  FUN_00b3d350();
  local_2c[0] = (float *)FUN_00c04590(iVar5);
  iVar6 = FUN_00c77340((int)pvVar4);
  if (iVar6 == 0) {
    if (param_1[2] != param_1[3]) {
      *(undefined1 *)(param_1 + 0xc) = 0;
      iVar3 = FUN_00b3d350();
      piVar10 = *(int **)(iVar3 + 0x24);
      uVar15 = param_1[3] - param_1[2] >> 2;
      uVar14 = 0;
      if (uVar15 != 0) {
        do {
          (**(code **)(*piVar10 + 0xc0))((void *)(piVar10), *(undefined4 *)(param_1[2] + uVar14 * 4));
          uVar14 = uVar14 + 1;
        } while (uVar14 < uVar15);
      }
      pvVar4 = (void *)param_1[3];
      pvVar11 = (void *)param_1[2];
      memcpy(pvVar11,pvVar4,0);
      param_1[3] = param_1[3] + ((int)pvVar4 - (int)pvVar11 >> 2) * -4;
      iVar3 = local_40;
      pvVar4 = local_44;
      iVar5 = local_4c;
    }
  }
  else if (((char)param_1[0xc] == '\0') && (param_1[2] == param_1[3])) {
    *(undefined1 *)(param_1 + 0xc) = 1;
    iVar5 = FUN_00b3d350();
    iVar6 = FUN_00b3d430();
    FUN_00bbc3f0(iVar6);
    puVar18 = *(undefined4 **)(iVar3 + 0x4c);
    local_38 = *(int **)(iVar5 + 0x24);
    iVar5 = local_4c;
    if ((puVar18 != *(undefined4 **)(iVar3 + 0x50)) &&
       (puVar7 = *(undefined4 **)(iVar3 + 0x50), local_34 = puVar7, puVar18 != puVar7)) {
      do {
        if (puVar18[1] != puVar18[2]) {
          local_50 = DoAllocateBuckets_e68c90(0x18,"Simulator",0);
          if (local_50 == 0) {
            local_50 = 0;
          }
          else {
            *(undefined4 *)(local_50 + 4) = 0;
            *(undefined4 *)(local_50 + 8) = 0;
            *(undefined4 *)(local_50 + 0xc) = 0;
          }
          pvVar4 = (void *)(local_50 + 4);
          FUN_00cc5440(pvVar4,(int)(puVar18[2] - puVar18[1]) / 0xc);
          puVar1 = (undefined4 *)puVar18[2];
          for (puVar7 = (undefined4 *)puVar18[1]; puVar7 != puVar1; puVar7 = puVar7 + 3) {
            local_2c[2] = (float *)*puVar7;
            local_18 = *puVar18;
            local_2c[3] = (float *)puVar7[1];
            local_1c = puVar7[2];
            local_10 = 0x3f0b8b8c;
            local_c = 0x3e8a8a8b;
            local_14 = 0x53496b14;
            local_4 = 0xffffffff;
            local_8 = 0x3d989899;
            FUN_00b85db0(pvVar4,local_2c + 2);
          }
          local_50 = (**(code **)(*local_38 + 0xb8))((void *)(local_38), local_50);
          push_back_0173a0(local_48 + 2,&local_50);
          puVar7 = local_34;
          iVar3 = local_40;
          pvVar4 = local_44;
        }
        puVar18 = puVar18 + 6;
        iVar5 = local_4c;
      } while (puVar18 != puVar7);
    }
  }
  local_3c = 0;
  uVar8 = FUN_00c77380(pvVar4,0x3a8d77c,&local_3c);
  if ((char)uVar8 != '\0') {
    if (local_3c == 1) {
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x68) != 0)) {
        iVar6 = FUN_00d51660();
        if ((*(uint *)(iVar6 + 0x6c) >> 4 & 1) == 0) {
          bVar2 = FUN_00d38900();
          if (!bVar2) goto LAB_00d418be;
          FUN_00d2b6e0(*(void **)(iVar3 + 0x68),0x6455b55,1);
          FUN_00d2b6e0(*(void **)(iVar3 + 0x68),0x652a628,1);
          iVar6 = 0x44827b8;
        }
        else {
          FUN_00d2b6e0(*(void **)(iVar3 + 0x68),0x6455b55,0);
          iVar6 = 0x652a628;
        }
        FUN_00d2b6e0(*(void **)(iVar3 + 0x68),iVar6,0);
      }
    }
    else if (local_3c == 2) {
      iVar6 = FUN_00b3d300();
      iVar6 = FUN_00b1fdb0(iVar6);
      if ((*(char *)(iVar6 + 0xb5e) == '\0') && (bVar2 = FUN_00c0b770(iVar6), bVar2)) {
        iVar6 = FUN_00b3d4d0();
        uVar8 = FUN_00ac80f0(iVar6);
        if ((char)uVar8 == '\0') {
          FUN_00d3fcf0();
          FUN_00c79f00(pvVar4,0x3a8d77c,3);
        }
      }
    }
    else if (local_3c == 3) {
      FUN_00c77320((int)pvVar4);
    }
  }
LAB_00d418be: ;
  pfVar9 = (float *)FUN_00c77380(pvVar4,0x514a219,&pfStack_30);
  if ((char)pfVar9 != '\0') {
    if (pfStack_30 == (float *)&DAT_00000001) {
      bVar2 = FUN_00c0b770(iVar5);
      pfVar9 = (float *)CONCAT31(extraout_var,bVar2);
      if (bVar2) {
        local_2c[0] = (float *)0x3a5e2b34;
        local_2c[1] = (float *)0x51bc3d0;
        uVar15 = 0;
        while( true ) {
          pfVar9 = local_2c[uVar15];
          iVar3 = FUN_00d37cb0();
          piVar10 = (int *)FUN_00b6fa60(iVar3);
          if (piVar10 == (int *)0x0) break;
          iVar3 = (**(code **)(*piVar10 + 0x60))((void *)(piVar10));
          if ((iVar3 != 5) || (uVar15 = uVar15 + 1, 1 < uVar15)) goto LAB_00d4193d;
        }
        pvVar11 = (void *)FUN_00d37cb0();
        FUN_00b706a0(pvVar11,(int *)pfVar9);
LAB_00d4193d: ;
        FUN_00c79f00(pvVar4,0x514a219,2);
        iVar3 = FUN_00b3d4d0();
        uVar15 = FUN_00ad7dc0(iVar3);
        return uVar15 & 0xffffff00;
      }
    }
    else {
      pfVar9 = pfStack_30;
      if ((pfStack_30 == (float *)0x2) && (*(char *)(iVar3 + 0xde) == '\0')) {
        pfVar12 = (float *)FUN_00d40b40('\x01');
        local_34 = (undefined4 *)ghidra_f2p((DAT_01582fa4 * DAT_01582fa4));
        pfVar9 = pfVar12;
        if (pfVar12 != local_2c[0]) {
          pfVar13 = (float *)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x2c))((void *)(iVar5 + 0xc0));
          pfVar9 = (float *)FUN_00c6acc0((int)pfVar12);
          if ((pfVar9[2] - pfVar13[2]) * (pfVar9[2] - pfVar13[2]) +
              (pfVar9[1] - pfVar13[1]) * (pfVar9[1] - pfVar13[1]) +
              (*pfVar9 - *pfVar13) * (*pfVar9 - *pfVar13) < ghidra_p2f((void *)(local_34))) {
            FUN_00d40cc0((int *)ghidra_f2p(pfVar12[0x58]));
            iVar3 = FUN_00d51660();
            iVar3 = EA_XML_XmlReader_SourcePath(iVar3);
            uVar15 = iVar3 + 1;
            pvVar4 = (void *)FUN_00d51660();
            FUN_00d4af70(pvVar4,uVar15);
            puVar18 = (undefined4 *)&DAT_00000001;
            cVar17 = '\x01';
            pcVar16 = "CRG_ClaimNest";
            pvVar4 = (void *)FUN_00b3d4d0();
            pfVar9 = (float *)FUN_00ae0930(pvVar4,(int)pcVar16,cVar17,puVar18);
          }
        }
      }
    }
  }
  return (uint)pfVar9 & 0xffffff00;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef pfStack_30
#undef local_2c
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0169e294
#define DAT_0169e294 (*(int *)GIMG(0x169e294))

// FUN_00d41a70 @ 0x00d41a70 (SporeApp(V2).c:1492088) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_0169e294
#undef DAT_0169e2a8
#undef DAT_0169e2ac
#undef DAT_0169e2c8
#undef _DAT_0169e2c0
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define DAT_0169e2a8 (*(undefined * *)GIMG(0x169e2a8))
#define DAT_0169e2ac (*(undefined * *)GIMG(0x169e2ac))
#define DAT_0169e2c8 (*(undefined4 *)GIMG(0x169e2c8))
#define _DAT_0169e2c0 (*(undefined4 *)GIMG(0x169e2c0))
void FUN_00d41a70_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00d41c20();
  extern uint LAB_00d41f41();
  void *pvVar1;
  void *pvVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  uint *puVar11;
  float unaff_EBX;
  uint uVar12;
  undefined4 unaff_EBP;
  uint uVar13;
  uint unaff_ESI;
  float10 fVar14;
  float fVar15;
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (DAT_0169e294 == (void *)0x0) {
    return;
  }
  local_c = (int *)param_1[0x449];
  local_8 = (int *)param_1[0x44a];
  local_24 = 3.4028235e+38;
  local_20 = 3.4028235e+38;
  if (local_c != local_8) {
    uVar6 = FUN_00c02600(*local_c);
    if ((char)uVar6 == '\0') {
      FUN_00b3d850((int *)&local_c);
    }
    if (local_c != local_8) {
      do {
        piVar7 = BuildingTarget(*(int **)(*local_c + 8));
        if (piVar7 != (int *)0x0) {
          iVar8 = FUN_00c04590((int)piVar7);
          if (*(int *)(iVar8 + 0x15c) == 1) {
            pfVar9 = (float *)(**(code **)(piVar7[0x30] + 0x2c))((void *)(piVar7 + 0x30));
            pfVar10 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
            fVar15 = (pfVar10[2] - pfVar9[2]) * (pfVar10[2] - pfVar9[2]) +
                     (pfVar10[1] - pfVar9[1]) * (pfVar10[1] - pfVar9[1]) +
                     (*pfVar10 - *pfVar9) * (*pfVar10 - *pfVar9);
            if (fVar15 < local_20) {
              local_20 = fVar15;
            }
          }
          bVar4 = FUN_00c0b8a0(param_1,piVar7);
          if (bVar4) {
            pfVar9 = (float *)(**(code **)(piVar7[0x30] + 0x2c))((void *)(piVar7 + 0x30));
            pfVar10 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
            fVar15 = (pfVar10[2] - pfVar9[2]) * (pfVar10[2] - pfVar9[2]) +
                     (pfVar10[1] - pfVar9[1]) * (pfVar10[1] - pfVar9[1]) +
                     (*pfVar10 - *pfVar9) * (*pfVar10 - *pfVar9);
            if (fVar15 < local_24) {
              local_24 = fVar15;
            }
          }
        }
        do {
          local_c = local_c + 1;
          if (local_c == local_8) goto LAB_00d41c20;
          uVar6 = FUN_00c02600(*local_c);
        } while ((char)uVar6 == '\0');
      } while (local_c != local_8);
    }
  }
LAB_00d41c20: ;
  uStack_2c = (float)(CONCAT13((char)((uint)param_1[0x2d6] >> 6),(uint3)uStack_2c) & 0x1ffffff);
  bVar3 = (byte)uStack_2c;
  GHIDRA_PART(ushort, uStack_2c, 0) = (ushort)(byte)uStack_2c;
  if ((*(int *)(param_1[0x2d3] + 0x1d8) == -0x2d0e12ee) &&
     (puVar11 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x20,0), puVar11 != (uint *)0x0)) {
    iVar8 = (**(code **)(*param_1 + 0xb4))((void *)(param_1), puVar11[3]);
    GHIDRA_PART(ushort, uStack_2c, 0) = CONCAT11(*(int *)(iVar8 + 0xc) == 1,bVar3);
  }
  GHIDRA_PART(uint3, uStack_2c, 0) = CONCAT12(1,(ushort)uStack_2c);
  if (*(float *)(param_1[0x2c8] + 0x598) != 0.0) {
    GHIDRA_PART(uint3, uStack_2c, 0) = (uint3)(ushort)uStack_2c;
  }
  FUN_00c0b750((int)param_1);
  iVar8 = FUN_00d40b40('\0');
  pfVar9 = (float *)FUN_00c6acc0(iVar8);
  if (param_1[0x2d3] != 0) {
    if (*(int *)(param_1[0x2d3] + 0x1d8) == 0x2d852ed) {
      fVar14 = FUN_00c0e480();
    }
    else {
      if ((DAT_0169e2a8 == DAT_0169e2ac) ||
         (fVar14 = FUN_00c0e480(), fVar14 - (float10)_DAT_0169e2c0 <= (float10)5.0))
      goto LAB_00d41e0a;
      uVar12 = (int)DAT_0169e2ac - (int)DAT_0169e2a8 >> 2;
      uVar13 = 0;
      if (uVar12 != 0) {
        do {
          uVar6 = *(undefined4 *)((int)DAT_0169e2a8 + uVar13 * 4);
          piVar7 = (int *)EA_Audio_GetSystemAT();
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x347536b);
            (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x3475385,uVar6);
            (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a0,0);
            (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar12);
      }
      pvVar2 = DAT_0169e2ac;
      pvVar1 = DAT_0169e2a8;
      memcpy(DAT_0169e2a8,DAT_0169e2ac,0);
      DAT_0169e2ac = (void *)((int)DAT_0169e2ac + ((int)pvVar2 - (int)pvVar1 >> 2) * -4);
      if (DAT_0169e2c8 != 1) {
        if (DAT_0169e2c8 == 2) {
          DAT_0169e2c8 = 0;
        }
        goto LAB_00d41e0a;
      }
      FUN_00d3b0c0(DAT_0169e294,(float *)&local_c,pfVar9,30.0);
      FUN_00c1db40(param_1,"soc_matecall_2_stop",(float *)&local_c,&DAT_0169e2a8);
      fVar14 = FUN_00c0e480();
      DAT_0169e2c8 = 2;
    }
    _DAT_0169e2c0 = (double)fVar14;
  }
LAB_00d41e0a: ;
  local_c = (int *)param_1[0x503];
  local_8 = (int *)param_1[0x504];
  fStack_1c = 3.4028235e+38;
  if (local_c != local_8) {
    uVar6 = FUN_00c03520(*local_c);
    cVar5 = (char)uVar6;
    while (cVar5 == '\0') {
      local_c = local_c + 1;
      if (local_c == local_8) goto LAB_00d41f41;
      uVar6 = FUN_00c03520(*local_c);
      cVar5 = (char)uVar6;
    }
    if (local_c != local_8) {
      do {
        if (((*(int **)(*local_c + 8) != (int *)0x0) &&
            (iVar8 = (**(code **)(**(int **)(*local_c + 8) + 0xc))((void *)(*(int *)(*local_c + 8)), 0x1b92b27), iVar8 != 0)) &&
           (uVar6 = FUN_00c6aa50(iVar8), (char)uVar6 != '\0')) {
          pfVar9 = (float *)(**(code **)(*(int *)(iVar8 + 0x34) + 0x2c))((void *)(iVar8 + 0x34));
          pfVar10 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
          fVar15 = (pfVar10[2] - pfVar9[2]) * (pfVar10[2] - pfVar9[2]) +
                   (pfVar10[1] - pfVar9[1]) * (pfVar10[1] - pfVar9[1]) +
                   (*pfVar10 - *pfVar9) * (*pfVar10 - *pfVar9);
          if (fVar15 < fStack_1c) {
            fStack_1c = fVar15;
          }
        }
        do {
          local_c = local_c + 1;
          if (local_c == local_8) goto LAB_00d41f41;
          uVar6 = FUN_00c03520(*local_c);
        } while ((char)uVar6 == '\0');
      } while (local_c != local_8);
    }
  }
LAB_00d41f41: ;
  fVar14 = FUN_00bfc490(param_1 + 0x16a);
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0x1a7b91f7);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,unaff_EBP);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0x5f301f0c);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,local_24);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0x81d19469);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,local_24);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  FUN_00c0b9c0((int)param_1);
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0x304f73f0);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,local_24);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0xaba89849);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,SQRT(unaff_EBX));
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0xe356f907);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,SQRT(uStack_2c));
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  (**(code **)(*param_1 + 0xd8))((void *)(param_1));
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0xee7fb4b4);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,local_24);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0x75a853ba);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,SQRT((float)fVar14));
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  FUN_00c02c70((int)param_1);
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0x6ff2604a);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,local_24);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  FUN_00c0b770((int)param_1);
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0xc6182545);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,local_24);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  FUN_00c0c130((int)param_1);
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0xe1a7e909);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,local_24);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0x8208c446);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,local_20);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0x1ca50e46);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,(float)(unaff_ESI >> 8 & 0xff));
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  FUN_004d46b0(param_1[0x2c8]);
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0x4c6d557b);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,local_20);
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0x8ac976a3);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,(float)(unaff_ESI >> 0x18));
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
    (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0x6e44f8c0);
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,(float)(unaff_ESI >> 0x10 & 0xff));
    (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  }
  piVar7 = (int *)EA_Audio_GetSystemAT();
  if (piVar7 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar7 + 0x38))((void *)(piVar7), 0x3cdd1a9);
  (**(code **)(*piVar7 + 0x40))((void *)(piVar7), 0x34753a7,0x8b24520a);
  (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), 0x34753aa,fStack_1c);
                    // WARNING: Could not recover jumptable at 0x00d42563. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  return;
}
#undef uStack_2c
#undef local_24
#undef local_20
#undef fStack_1c
#undef local_c
#undef local_8
#undef DAT_0169e294
#undef DAT_0169e2a8
#undef DAT_0169e2ac
#undef DAT_0169e2c8
#undef _DAT_0169e2c0
#define DAT_0169e294 (*(int *)GIMG(0x169e294))
#define DAT_0169e2a8 (*(undefined4 *)GIMG(0x169e2a8))
#define DAT_0169e2ac (*(int *)GIMG(0x169e2ac))
#define DAT_0169e2c8 (*(int *)GIMG(0x169e2c8))

// FUN_00d42570 @ 0x00d42570 (SporeApp(V2).c:1492388) [ci_lift, vcall_this]
#undef DAT_01687a00
#define DAT_01687a00 (*(undefined4 *)GIMG(0x1687a00))
void FUN_00d42570_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  
  FUN_00b71480(&DAT_01687a00,-0x52a9f7f4);
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2a7ecd2);
    if (iVar2 != 0) {
      FUN_00d247f0(iVar2);
    }
  }
  if (*(int **)(param_1 + 100) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 100) + 8))((void *)(*(int *)(param_1 + 100)));
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_00d2c280();
  }
  SP_LoadCreatureGameplayTuning(-0x52a9f7f4,0x7c340397);
  if (*(int *)(param_1 + 0x68) != 0) {
    sys_gui();
    return;
  }
  return;
}
#undef DAT_01687a00
#define DAT_01687a00 (*(float *)GIMG(0x1687a00))

// FUN_00d425f0 @ 0x00d425f0 (SporeApp(V2).c:1492420) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_01583344
#undef DAT_01583345
#undef DAT_01583348
#undef DAT_0158334c
#undef DAT_01583350
#undef DAT_0169e294
#undef DAT_0169e3e4
#undef PTR_DAT_01583354
#define DAT_01583344 (*(char *)GIMG(0x1583344))
#define DAT_01583345 (*(char *)GIMG(0x1583345))
#define DAT_01583348 (*(float *)GIMG(0x1583348))
#define DAT_0158334c (*(float *)GIMG(0x158334c))
#define DAT_01583350 (*(float *)GIMG(0x1583350))
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define DAT_0169e3e4 (*(int * *)GIMG(0x169e3e4))
#define PTR_DAT_01583354 (*(undefined * *)GIMG(0x1583354))
void FUN_00d425f0_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x110);
  float param_1 = (float)param_1_;
  extern uint LAB_00b1e500();
  extern uint LAB_00bbf9b0();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00d42ba6();
  uint uVar1;
  undefined *puVar2;
  int *this;
  undefined4 *puVar3;
  undefined *puVar4;
  char cVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  void *pvVar12;
  char *pcVar13;
  int iVar14;
  undefined4 uVar15;
  uint *puVar16;
  int *piVar17;
  undefined2 extraout_var;
  void *this_00;
  undefined2 extraout_var_00;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int *piVar20;
  undefined4 unaff_EBP;
  bool bVar21;
  float10 fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float unaff_retaddr;
  undefined4 **ppuVar26;
  char cVar27;
  int *piVar28;
#define cStack_10d GHIDRA_FVAR(char, 0x10d)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define uStack_100 GHIDRA_FVAR(uint, 0x100)
#define uStack_fc GHIDRA_FVAR(uint, 0xfc)
#define uStack_f8 GHIDRA_FVAR(uint, 0xf8)
#define uStack_f4 GHIDRA_FVAR(uint, 0xf4)
#define piStack_f0 GHIDRA_FVAR(int *, 0xf0)
#define piStack_ec GHIDRA_FVAR(int *, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define pfStack_c4 GHIDRA_FVAR(float *, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define puStack_b8 GHIDRA_FVAR(undefined4 *, 0xb8)
#define iStack_b4 GHIDRA_FVAR(int, 0xb4)
#define pfStack_b0 GHIDRA_FVAR(float *, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define puStack_9c GHIDRA_FVAR(undefined4 *, 0x9c)
#define puStack_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define puStack_94 GHIDRA_FVAR(undefined1 *, 0x94)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define auStack_84 GHIDRA_FARR(undefined4, [32], 0x84)
#define auStack_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  iVar8 = FUN_00b3d300();
  fVar9 = (float)FUN_00b1fdb0(iVar8);
  if ((fVar9 != 0.0) && (DAT_0169e3e4 != (int *)0x0)) {
    local_dc = fVar9;
    pfVar10 = (float *)(**(code **)(*(int *)((int)fVar9 + 0xc0) + 0x2c))((void *)((int)fVar9 + 0xc0));
    pfStack_b0 = pfVar10;
    fVar22 = FUN_004e1c70(*(int **)(DAT_0169e294 + 0xb4),0xf7dc67f7,100.0);
    fStack_d8 = (float)fVar22;
    DAT_01583348 = DAT_01583348 - param_1;
    cStack_10d = DAT_01583344;
    if (DAT_01583348 <= 0.0) {
      DAT_01583348 = 5.0;
      fStack_d4 = pfVar10[2];
      fStack_104 = pfVar10[1];
      fVar24 = *pfVar10;
      fVar25 = SQRT(fVar24 * fVar24 + fStack_104 * fStack_104 + fStack_d4 * fStack_d4);
      if (1.5258789e-05 < fVar25) {
        fVar23 = (1.0 / fVar25) * fStack_d8;
        fStack_c8 = 1.0 / (fVar25 + 1.5258789e-05);
        fStack_d0 = fVar24 * fStack_c8;
        fStack_cc = fStack_104 * fStack_c8;
        fStack_c8 = fStack_d4 * fStack_c8;
        pfVar11 = (float *)FUN_00e0acf0((int)DAT_0169e3e4);
        if (fVar23 * fVar23 <
            (pfVar11[2] - fStack_c8) * (pfVar11[2] - fStack_c8) +
            (pfVar11[1] - fStack_cc) * (pfVar11[1] - fStack_cc) +
            (*pfVar11 - fStack_d0) * (*pfVar11 - fStack_d0)) {
          cStack_10d = '\x01';
          FUN_00e0c1f0(DAT_0169e3e4,pfVar10);
          fVar22 = FUN_004e1c70(*(int **)(DAT_0169e294 + 0xb4),0xde67264f,0.99);
          FUN_00e0c2a0(DAT_0169e3e4,(float)fVar22);
        }
      }
    }
    DAT_0158334c = DAT_0158334c - param_1;
    if ((DAT_0158334c <= 0.0) || (cStack_10d != '\0')) {
      DAT_0158334c = 2.5;
      pvVar12 = (void *)FUN_00401090();
      iStack_b4 = FUN_004df420(pvVar12);
      fStack_104 = (float)FUN_00d40b40('\0');
      iVar8 = FUN_00b3d350();
      fVar22 = FUN_00b7e4d0(iVar8);
      puStack_9c = (undefined4 *)ghidra_f2p(
                   (float)(((float10)fStack_d8 / fVar22) * ((float10)fStack_d8 / fVar22)));
      pfStack_c4 = (float *)FUN_00e0acf0((int)DAT_0169e3e4);
      pvVar12 = (void *)FUN_00b3d300();
      pcVar13 = FUN_00b21340(pvVar12,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00bbf9b0,&LAB_00b1e500,
                             0x52aa6122);
      puVar19 = *(undefined4 **)(pcVar13 + 4);
      puStack_b8 = *(undefined4 **)(pcVar13 + 8);
      if (puVar19 != puStack_b8) {
        do {
          piVar28 = (int *)*puVar19;
          iVar8 = piVar28[0x4a];
          iVar14 = FUN_00c04590((int)fVar9);
          if ((iVar8 == iVar14) ||
             ((*(int *)(piVar28[0x4a] + 0x120) <= (int)_Dst_0169e370 &&
              ((int)_Dst_0169e370 <= *(int *)(piVar28[0x4a] + 0x124))))) {
            piVar17 = piVar28 + 0xd;
            pfVar10 = (float *)(**(code **)(piVar28[0xd] + 0x2c))((void *)(piVar28 + 0xd));
            fStack_d4 = *pfVar10;
            fStack_bc = pfVar10[1];
            fStack_a8 = pfVar10[2];
            fStack_a0 = 1.0 / SQRT(fStack_a8 * fStack_a8 +
                                   fStack_bc * fStack_bc + fStack_d4 * fStack_d4 + 1e-08);
            fVar9 = fStack_a8 * fStack_a0 - pfStack_c4[2];
            fVar25 = fStack_d4 * fStack_a0 - *pfStack_c4;
            fVar24 = fStack_bc * fStack_a0 - pfStack_c4[1];
            if ((fVar9 * fVar9 + fVar24 * fVar24 + fVar25 * fVar25 < ghidra_p2f((void *)(puStack_9c))) ||
               (((float)piVar28[0x4a] == fStack_104 ||
                ((*(char *)((int)piVar28 + 0xa9) != '\0' &&
                 (cVar5 = (**(code **)(*piVar17 + 0x58))((void *)(piVar17)), cVar5 == '\0')))))) {
              fVar9 = fStack_104;
              piVar20 = (int *)0x80020;
              bVar21 = false;
              if ((*(byte *)(piVar28 + 0x49) & 1) != 0) {
                piVar20 = (int *)0x20;
              }
              fVar24 = (float)piVar28[0x4a];
              if ((*(char *)((int)fVar24 + 0x191) != '\0') ||
                 (*(int *)((int)fVar24 + 0xa4) == iStack_b4)) {
                piVar20 = (int *)((uint)piVar20 | 0x200000);
              }
              if (*(char *)((int)fVar24 + 400) != '\0') {
                piVar20 = (int *)((uint)piVar20 | 0x100000);
              }
              if ((fVar24 == fStack_104) ||
                 (cVar5 = (**(code **)(*piVar17 + 0x58))((void *)(piVar17)), cVar5 != '\0')) {
                piVar20 = (int *)((uint)piVar20 | 8);
                bVar21 = (float)piVar28[0x4a] == fVar9;
              }
              iVar8 = FUN_00e0df30((int)DAT_0169e3e4);
              this = DAT_0169e3e4;
              if ((iVar8 != 0) && (*(int **)(iVar8 + 0x10) == piVar20)) {
                (**(code **)(*piVar17 + 0x2c))((void *)(piVar17), bVar21);
                uVar15 = FUN_00e0df70(this,(uint)piVar28);
                if ((char)uVar15 != '\0') goto LAB_00d42ba6;
              }
              FUN_00e0f9c0(DAT_0169e3e4,piVar28,1,(int *)0x0);
              uStack_100 = 0;
              uStack_fc = 0;
              uStack_f8 = 0;
              uStack_f4 = 0xbf800000;
              piStack_ec = (int *)0x0;
              uStack_e8 = 0;
              uStack_e4 = 0;
              uStack_e0 = 0;
              piStack_f0 = piVar20;
              if (((uint)piVar20 & 8) != 0) {
                if (piVar28 == *(int **)((int)fStack_104 + 0x160)) {
                  iVar8 = *(int *)((int)local_dc + 0xb20);
                  fStack_a4 = *(float *)(iVar8 + 0x4f4) * 255.0;
                  fStack_ac = *(float *)(iVar8 + 0x4f0) * 255.0;
                  fStack_c0 = *(float *)(iVar8 + 0x4ec) * 255.0;
                  uStack_100 = PackARGB(0xff,(int)ROUND(fStack_c0),(int)ROUND(fStack_ac),
                                            (int)ROUND(fStack_a4));
                }
                else {
                  uStack_100 = 0x7f000000;
                }
              }
              if ((((uint)piStack_f0 & 0x100000) != 0) && (((uint)piStack_f0 & 0x80000) == 0)) {
                uStack_100 = 0xffff0000;
              }
              puVar16 = (uint *)(**(code **)(*piVar17 + 0x2c))((void *)(piVar17));
              piVar17 = piStack_ec;
              uStack_fc = *puVar16;
              uStack_f8 = puVar16[1];
              uStack_f4 = puVar16[2];
              if ((piVar28 != piStack_ec) &&
                 ((**(code **)*piVar28)((void *)(piVar28)), piStack_ec = piVar28, piVar17 != (int *)0x0)) {
                (**(code **)(*piVar17 + 4))((void *)(piVar17));
              }
              FUN_00e10580(DAT_0169e3e4,piVar28,&uStack_100,0);
              if (piStack_ec != (int *)0x0) {
                (**(code **)(*piStack_ec + 4))((void *)(piStack_ec));
              }
            }
            else {
              FUN_00e0f9c0(DAT_0169e3e4,piVar28,1,(int *)0x0);
            }
          }
LAB_00d42ba6: ;
          puVar19 = puVar19 + 1;
          fVar9 = local_dc;
          pfVar10 = pfStack_b0;
        } while (puVar19 != puStack_b8);
      }
    }
    piVar28 = DAT_0169e3e4;
    cVar5 = (char)((uint)unaff_EBP >> 0x18);
    piVar17 = (int *)(**(code **)(*(int *)((int)fVar9 + 0xc0) + 0x5c))((void *)((int)fVar9 + 0xc0), &fStack_d0);
    FUN_00e0c490(piVar28,(int *)pfVar10,piVar17);
    if ((DAT_01583345 != '\0') || (cVar5 != '\0')) {
      DAT_01583345 = '\0';
      FUN_00e0fb90(DAT_0169e3e4,0x8000);
      pvVar12 = (void *)FUN_00b3d350();
      iVar8 = FUN_00c04590((int)fVar9);
      pfVar11 = (float *)FUN_00c6acc0(iVar8);
      uVar6 = FUN_00b88590(pvVar12,pfVar11);
      fVar9 = local_dc * 1.5;
      puStack_9c = auStack_84;
      piVar28 = (int *)0x0;
      cVar27 = '\x01';
      ppuVar26 = &puStack_9c;
      puStack_94 = auStack_4;
      uStack_88 = 0;
      puStack_98 = puStack_9c;
      this_00 = (void *)FUN_00b3d440();
      FUN_00b09340(this_00,pfVar10,fVar9,(int *)ppuVar26,cVar27,piVar28);
      puVar2 = PTR_DAT_01583358;
      puVar4 = PTR_DAT_01583354;
      memcpy(PTR_DAT_01583354,PTR_DAT_01583358,0);
      PTR_DAT_01583358 = PTR_DAT_01583358 + ((int)puVar2 - (int)puVar4 >> 2) * -4;
      FUN_00d01790(&PTR_DAT_01583354,(int)puStack_98 - (int)puStack_9c >> 2);
      puVar3 = puStack_98;
      puVar19 = (undefined4 *)PTR_DAT_01583354;
      for (puVar18 = puStack_9c; PTR_DAT_01583354 = (undefined *)puVar19, puVar18 != puVar3;
          puVar18 = puVar18 + 1) {
        uVar7 = FUN_00b88590(pvVar12,(float *)*puVar18);
        puVar4 = PTR_DAT_01583358;
        if (CONCAT22(extraout_var_00,uVar7) == CONCAT22(extraout_var,uVar6)) {
          if (PTR_DAT_01583358 < PTR_DAT_0158335c) {
            puVar4 = PTR_DAT_01583358 + 4;
            if (PTR_DAT_01583358 != (undefined *)0x0) {
              *(undefined4 *)PTR_DAT_01583358 = *puVar18;
              PTR_DAT_01583358 = puVar4;
              puVar4 = PTR_DAT_01583358;
            }
          }
          else {
            FUN_00b96600(&PTR_DAT_01583354,(undefined4 *)PTR_DAT_01583358,puVar18);
            puVar4 = PTR_DAT_01583358;
          }
        }
        PTR_DAT_01583358 = puVar4;
        puVar19 = (undefined4 *)PTR_DAT_01583354;
      }
      puVar18 = (undefined4 *)(PTR_DAT_01583358 + -4);
      if (puVar19 < puVar18) {
        do {
          uVar15 = *puVar19;
          *puVar19 = *puVar18;
          *puVar18 = uVar15;
          puVar19 = puVar19 + 1;
          puVar18 = puVar18 + -1;
        } while (puVar19 < puVar18);
      }
      if ((puStack_9c != (undefined4 *)0x0) && (puStack_9c[-1] != 0)) {
        FUN_00f47380((int)puStack_9c);
      }
    }
    DAT_01583350 = DAT_01583350 - unaff_retaddr;
    if ((DAT_01583350 <= 0.0) && (DAT_01583350 = 1.0, PTR_DAT_01583354 != PTR_DAT_01583358)) {
      puVar16 = *(uint **)(PTR_DAT_01583358 + -4);
      uVar1 = puVar16[4];
      uVar15 = FUN_00e0df70(DAT_0169e3e4,uVar1);
      if ((char)uVar15 == '\0') {
        uStack_100 = *puVar16;
        uStack_fc = puVar16[1];
        uStack_f8 = puVar16[2];
        fStack_104 = 0.0;
        piStack_f0 = (int *)0x0;
        piStack_ec = (int *)0x0;
        uStack_e8 = 0;
        uStack_e4 = 0;
        uStack_f4 = 0x8000;
        FUN_00e10580(DAT_0169e3e4,uVar1,&fStack_104,0);
        if (piStack_f0 != (int *)0x0) {
          (**(code **)(*piStack_f0 + 4))((void *)(piStack_f0));
        }
      }
      PTR_DAT_01583358 = PTR_DAT_01583358 + -4;
    }
    if (cVar5 != '\0') {
      DAT_01583344 = 0;
      FUN_00e0ad00(DAT_0169e3e4,4);
      FUN_00e0e1a0(DAT_0169e3e4);
      return;
    }
  }
  return;
}
#undef cStack_10d
#undef fStack_104
#undef uStack_100
#undef uStack_fc
#undef uStack_f8
#undef uStack_f4
#undef piStack_f0
#undef piStack_ec
#undef uStack_e8
#undef uStack_e4
#undef uStack_e0
#undef local_dc
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef pfStack_c4
#undef fStack_c0
#undef fStack_bc
#undef puStack_b8
#undef iStack_b4
#undef pfStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef puStack_9c
#undef puStack_98
#undef puStack_94
#undef uStack_88
#undef auStack_84
#undef auStack_4
#undef DAT_01583344
#undef DAT_01583345
#undef DAT_01583348
#undef DAT_0158334c
#undef DAT_01583350
#undef DAT_0169e294
#undef DAT_0169e3e4
#undef PTR_DAT_01583354
#define DAT_01583344 (*(undefined1 *)GIMG(0x1583344))
#define DAT_01583345 (*(undefined1 *)GIMG(0x1583345))
#define DAT_01583348 (*(undefined4 *)GIMG(0x1583348))
#define DAT_0158334c (*(undefined4 *)GIMG(0x158334c))
#define DAT_01583350 (*(undefined4 *)GIMG(0x1583350))
#define DAT_0169e294 (*(int *)GIMG(0x169e294))
#define DAT_0169e3e4 (*(undefined * *)GIMG(0x169e3e4))
#define PTR_DAT_01583354 (*(undefined * *)GIMG(0x1583354))

// FUN_00d43e30 @ 0x00d43e30
/* GHIDRA-STUB: body failed to compile as C: subscripted value is neither array nor pointer nor vector @@ local_1a0 = (int *)(uStack_1b0[0x2c8] + 0x6d4); */
void FUN_00d43e30_ghidra(void *param_1, int *param_2, undefined4 param_3)
{
  ghidra_unimplemented("FUN_00d43e30_ghidra");
}
#if 0
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  void *pvVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  uint *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  int iVar15;
  void *pvVar16;
  char *pcVar17;
  undefined *unaff_EDI;
  float10 fVar18;
  float fVar19;
  ulonglong uVar20;
  undefined4 uVar21;
  wchar_t *pwVar22;
  int iVar23;
  float fVar24;
  uint uVar25;
  undefined4 *puVar26;
  uint uVar27;
  undefined *puVar28;
  char cVar29;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 *local_1a8;
  int *local_1a0;
  undefined *local_19c;
  int *local_198;
  float local_194;
  undefined4 uStack_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  uint local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  uint uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  uint uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  uint uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int *local_ac;
  int *local_a8;
  int **local_a4;
  undefined4 local_98;
  int local_94 [20];
  int *local_44 [5];
  undefined1 local_30 [48];
  
  puVar28 = *(undefined **)((int)param_1 + 0xa4);
  local_19c = puVar28;
  switch(*(undefined4 *)((int)param_1 + 0xa0)) {
  case 0:
    piVar12 = (int *)FUN_00b3d230();
    local_1a0 = (int *)FUN_00b3d330();
    local_ac = local_94;
    local_a4 = local_44;
    local_98 = 0;
    local_a8 = local_ac;
    if (*(char *)((int)param_1 + 0x6c) == '\0') {
      piVar9 = (int *)GetServer();
      FUN_004db620((void *)((int)param_1 + 0x70),piVar9,(int)param_1 + 4,0x147aa5c,0xc);
      *(undefined1 *)((int)param_1 + 0x6c) = 1;
    }
    FUN_00d42570((int)param_1);
    local_1a8 = (undefined4 *)(DAT_01582e44 + DAT_01582e40 + DAT_01582e3c + DAT_01582e38);
    iVar15 = FUN_00b3d300();
    iVar15 = FUN_00f67d90(iVar15);
    *(undefined4 **)(iVar15 + 0x10f4) = local_1a8;
    piVar2 = (int *)FUN_00b3d250();
    piVar9 = (int *)&DAT_00000001;
    (**(code **)(*piVar2 + 0x10))();
    pcVar17 = "TriggerConfigWASD";
    piVar2 = (int *)FUN_0067de40();
    pwVar22 = L"fr-fr";
    puVar13 = (undefined4 *)(**(code **)(*piVar2 + 0x14))();
    uVar14 = IsTracing(puVar13,(int *)pwVar22);
    if ((char)uVar14 != '\0') {
      pcVar17 = "TriggerConfigWASD_fr-fr";
    }
    piVar2 = (int *)FUN_00b3d250();
    (**(code **)(*piVar2 + 0x10))(pcVar17);
    piVar2 = (int *)((int)param_1 + 100);
    if (*(int *)((int)param_1 + 100) == 0) {
      puVar13 = (undefined4 *)DoAllocateBuckets_e68c90(0x108,"Simulator",0);
      if (puVar13 == (undefined4 *)0x0) {
        puVar13 = (undefined4 *)0x0;
      }
      else {
        puVar13 = FUN_00d37970(puVar13);
      }
      FUN_00d38b10(piVar2,(int)puVar13);
      (**(code **)(*(int *)*piVar2 + 4))();
    }
    (**(code **)(*(int *)*piVar2 + 8))();
    *(undefined1 *)(*piVar2 + 0x54) = 0;
    piVar3 = (int *)FUN_0067dd30();
    pvVar16 = (void *)*piVar2;
    iVar15 = (**(code **)(*piVar3 + 0x30))(0x679b85e);
    FUN_00d36940(pvVar16,iVar15);
    if (*piVar2 == 0) {
      iVar15 = 0;
    }
    else {
      iVar15 = *piVar2 + 0x3c;
    }
    (**(code **)(*piVar12 + 0x38))(iVar15,1);
    pvVar16 = (void *)FUN_0067cab0();
    FUN_00801bb0(pvVar16,0x1002);
    if (unaff_EDI == &DAT_00dbdba1) {
      FUN_00d3af00(param_1,0);
      if ((*(char *)((int)param_1 + 0xdc) == '\x01') && (*(char *)((int)param_1 + 0xde) == '\0')) {
        iVar15 = FUN_00b3d300();
        uStack_100 = FUN_00b1fdb0(iVar15);
        puVar13 = *(undefined4 **)((int)param_1 + 0xc0);
        uStack_fc = 0;
        uStack_f8 = 0;
        puVar26 = *(undefined4 **)((int)param_1 + 0xbc);
        if (puVar26 != puVar13) {
          do {
            (**(code **)(*(int *)*puVar26 + 0x18))(0x53f0369,&uStack_100);
            puVar26 = puVar26 + 1;
          } while (puVar26 != puVar13);
          iVar15 = FUN_00b3d310();
          FUN_00b3d7a0(iVar15);
          goto LAB_00d4436d;
        }
      }
LAB_00d4409e:
      iVar15 = FUN_00b3d310();
      FUN_00b3d7a0(iVar15);
    }
    else {
      *(undefined4 *)((int)param_1 + 0xb0) = 0;
      if (((unaff_EDI != (undefined *)0x2ccd1d2) && (unaff_EDI != (undefined *)0xffffffff)) &&
         (unaff_EDI != &DAT_01654c00)) goto LAB_00d4409e;
      iVar15 = FUN_01021230();
      iVar10 = FUN_01021260();
      piVar12 = (int *)FUN_0067dd30();
      iVar4 = (**(code **)(*piVar12 + 0x30))(0x4ea96cb);
      *(bool *)((int)param_1 + 0xdd) = iVar4 == 0;
      FUN_00ba06a0((undefined4 *)((int)param_1 + 0x4c));
      cVar1 = '\0';
      uVar27 = 0xffffffff;
      uVar25 = 0x838a3cf4;
      pvVar16 = (void *)FUN_00675250();
      FUN_00676ed0(pvVar16,uVar25,uVar27,cVar1);
      iVar4 = FUN_00c8b370(iVar15);
      if (iVar4 != 0) {
        iVar23 = 0;
        piVar2 = (int *)0x0;
        piVar12 = (int *)PropertyManager();
        iVar4 = *piVar12;
        piVar12 = FUN_00a16f40((int *)&stack0xfffffe2c);
        uVar21 = 0xe38475d9;
        uVar14 = FUN_00c8b370(iVar15);
        cVar1 = (**(code **)(iVar4 + 0x2c))(uVar14,uVar21,piVar12);
        if (cVar1 != '\0') {
          FUN_004af210(piVar2,0x64c82c8c,(undefined4 *)&stack0xfffffe30);
        }
        piVar12 = (int *)&DAT_00000001;
        cVar1 = '\x01';
        puVar13 = (undefined4 *)FUN_00c713e0(iVar10);
        pvVar16 = (void *)FUN_00b3d350();
        FUN_00b8d8a0(pvVar16,puVar13,cVar1,piVar12);
        if (iVar23 != 0) {
          FUN_00d1c610(iVar23,'\x01');
          iVar15 = 0;
          FUN_00b98f00((undefined4 *)&stack0xfffffe44,(int *)&stack0xfffffe30);
          piVar3 = (int *)FUN_00b90940((int *)(iVar15 + 0x1a4));
          piVar12 = piVar3;
          pvVar16 = (void *)FUN_00b3d300();
          FUN_00b1fdc0(pvVar16,piVar12);
          iVar15 = piVar3[0x29];
          uVar14 = 1;
          *(undefined1 *)(piVar3 + 0x21) = 1;
          iVar10 = FUN_00c6acc0((int)piVar3);
          FUN_00c099e0(iVar10,iVar15,uVar14,piVar3);
        }
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
      iVar15 = FUN_00b3d300();
      uVar25 = FUN_00b1fdb0(iVar15);
      iVar15 = FUN_00b3d300();
      iVar15 = FUN_00f67d90(iVar15);
      if (uVar25 != 0) {
        FUN_00d2e980();
        FUN_00d2e720();
        FUN_00d2e580();
        (**(code **)(*(int *)(uVar25 + 0x5a8) + 0x2c))(1);
        if (0.0 < *(float *)(*(int *)(uVar25 + 0xb20) + 0x58c)) {
          iVar10 = 1;
          uVar27 = 0x6e36e67f;
          pvVar16 = (void *)FUN_00675250();
          FUN_00676e90(pvVar16,uVar27,iVar10);
        }
        if (iVar15 != 0) {
          FUN_00d2e480((float)*(int *)(iVar15 + 0x10ec));
          *(undefined4 *)(iVar15 + 0x10ec) = 0;
          puVar13 = *(undefined4 **)((int)param_1 + 0xbc);
          puVar26 = *(undefined4 **)((int)param_1 + 0xc0);
          uStack_110 = 0;
          uStack_118 = uVar25;
          iStack_114 = iVar15;
          for (; puVar13 != puVar26; puVar13 = puVar13 + 1) {
            (**(code **)(*(int *)*puVar13 + 0x18))(0x61b1320,&uStack_118);
          }
        }
      }
      pvVar16 = (void *)FUN_00bc30b0();
      if (pvVar16 != (void *)0x0) {
        iVar15 = FUN_00b3d300();
        iVar15 = FUN_00b1fdb0(iVar15);
        if (iVar15 != 0) {
          fVar19 = DAT_01582e74 * 0.041666668;
          if (DAT_01582e74 * 0.041666668 <= 0.0) {
            fVar19 = 0.0;
          }
          if (1.0 <= fVar19) {
            fVar19 = 1.0;
          }
          iVar15 = FUN_00bc30b0();
          fVar24 = *(float *)(iVar15 + 0x24);
          iVar15 = FUN_00b3d300();
          iVar15 = FUN_00b1fdb0(iVar15);
          pfVar5 = (float *)(**(code **)(*(int *)(iVar15 + 0xc0) + 0x2c))();
          FUN_00bc2f00(pvVar16,fVar19 * fVar24,pfVar5);
        }
      }
    }
LAB_00d4436d:
    if ((unaff_EDI != &DAT_00dbdba1) && (unaff_EDI != &DAT_01654c08)) {
      piVar12 = FUN_00d539d0();
      (**(code **)(*piVar12 + 0x1c))();
      iVar15 = *piVar9;
      piVar12 = FUN_00d539d0();
      (**(code **)(iVar15 + 0x50))(piVar12);
      piVar12 = (int *)FUN_00d51660();
      (**(code **)(*piVar12 + 0x1c))();
      iVar15 = *piVar9;
      uVar14 = FUN_00d51660();
      (**(code **)(iVar15 + 0x50))(uVar14);
      iVar15 = FUN_00bd83e0();
      FUN_00ae7350(iVar15);
      iVar15 = *piVar9;
      uVar14 = FUN_00bd83e0();
      (**(code **)(iVar15 + 0x50))(uVar14);
      FUN_00d392f0((int)param_1);
      *(undefined4 *)((int)param_1 + 0xe0) = 1;
    }
    piVar12 = DAT_0167ea54;
    uVar25 = EA_Hash_FNV1_String8((byte *)"Planet_Creature",0x811c9dc5,1);
    (**(code **)(*piVar12 + 0x30))(uVar25);
    piVar12 = (int *)FUN_0067ddc0();
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 0x10))();
      FUN_00b3d520();
      (**(code **)(*piVar12 + 0x18))();
      piVar9 = (int *)SP_ModelManager();
      iVar15 = (**(code **)(*piVar9 + 0x1c))();
      if (iVar15 != 0) {
        (**(code **)(*piVar12 + 0x18))(iVar15);
      }
      iVar15 = *piVar12;
      uVar14 = FUN_0067de00();
      (**(code **)(iVar15 + 0x1c))(uVar14);
      (**(code **)(*piVar12 + 0x48))(0x5e51bb6);
      (**(code **)(*piVar12 + 0x28))(1);
    }
    if ((unaff_EDI == &DAT_01654c06) || (unaff_EDI == &DAT_00dbdba1)) {
      local_1a0 = (int *)FUN_00b3d300();
      piVar12 = (int *)FUN_00b1fdb0((int)local_1a0);
      uStack_1b0 = FUN_00d539d0();
      FUN_00d3c970(&local_ac,(int *)(piVar12[0x2c8] + 0x6d4));
      if (*(int *)((int)param_1 + 0x60) != 0) {
        fVar18 = FUN_00d2e800(0);
        uStack_1ac = (undefined4 *)(float)fVar18;
        pvVar16 = (void *)piVar12[0x2c8];
        puVar7 = (uint *)(*(int *)((int)param_1 + 0x60) + 0x18);
        pvVar6 = (void *)FUN_00401090();
        FUN_004dfb50(pvVar6,pvVar16,puVar7);
        (**(code **)(*piVar12 + 0xac))();
        FUN_00d2e720();
        fVar18 = FUN_00d2e800(0);
        uStack_1ac = (undefined4 *)(float)fVar18;
        if (0.0 < *(float *)(piVar12[0x2c8] + 0x58c)) {
          iVar15 = 1;
          uVar25 = 0x6e36e67f;
          pvVar16 = (void *)FUN_00675250();
          FUN_00676e90(pvVar16,uVar25,iVar15);
        }
        FUN_00d2e480((float)*(int *)(*(int *)((int)param_1 + 0x60) + 0x34));
        if (*(char *)((int)param_1 + 0x49) == '\0') {
          (**(code **)(*piVar12 + 0xe8))();
        }
        iVar15 = piVar12[0x30];
        (**(code **)(*piVar12 + 0x80))();
        (**(code **)(iVar15 + 0x40))();
        FUN_00c21bf0(piVar12,'\x01','\x01');
        FUN_00c0bbe0(piVar12);
        FUN_00c21090(piVar12);
        FUN_00c02c20(piVar12,0);
        local_1a8 = (undefined4 *)((float)local_1a8 / (float)uStack_1ac);
        pvVar16 = (void *)FUN_00b3d300();
        local_198 = (int *)FUN_00ace2f0(pvVar16);
        puVar13 = (undefined4 *)*local_198;
        uStack_1ac = puVar13;
        if (puVar13 != (undefined4 *)local_198[1]) {
          do {
            piVar9 = (int *)*puVar13;
            if ((*(char *)((int)piVar9 + 0xb67) == '\0') || (*(char *)((int)piVar9 + 0x135) != '\0')
               ) {
              uStack_1ac = puVar13;
              if ((piVar9[0x2c8] == piVar12[0x2c8]) && (piVar9 != piVar12)) {
                iStack_11c = piVar9[0x30];
                (**(code **)(iStack_11c + 0x34))();
                (**(code **)(iStack_11c + 0x40))();
                (**(code **)(*piVar9 + 0xac))();
                FUN_00c21bf0(piVar9,'\x01','\x01');
                FUN_00c0bbe0(piVar9);
                FUN_00c21090(piVar9);
              }
              puVar13 = uStack_1ac;
              FUN_00c02e80(piVar9);
              FUN_00c0d3a0((int)piVar9);
              FUN_00c042e0(piVar9);
              if ((((uint)piVar9[0x2d6] >> 9 & 1) != 0) || (((uint)piVar9[0x2d6] >> 8 & 1) != 0)) {
                (**(code **)(piVar9[0x16a] + 0x2c))();
                FUN_00c0b950((int)piVar9);
              }
            }
            puVar13 = puVar13 + 1;
            uStack_1ac = puVar13;
          } while (puVar13 != (undefined4 *)local_198[1]);
        }
        if (*(char *)((int)param_1 + 0x49) == '\0') {
          FUN_00d52e40((uint)(*(int *)(*(int *)((int)param_1 + 0x60) + 0xc) == 0x64aa168));
          pvVar16 = (void *)FUN_00401090();
          iVar15 = FUN_004df420(pvVar16);
          pcVar17 = FUN_00acda00(local_1a0);
          piVar9 = *(int **)(pcVar17 + 4);
          for (piVar12 = *(int **)pcVar17; piVar12 != piVar9; piVar12 = piVar12 + 1) {
            if (*(int *)(*piVar12 + 0xa4) == iVar15) {
              FUN_00c6ad60(*piVar12);
            }
          }
          FUN_00b99530('\x01',0,0);
        }
        piVar12 = *(int **)((int)param_1 + 0x60);
        if (piVar12 != (int *)0x0) {
          *(undefined4 *)((int)param_1 + 0x60) = 0;
          (**(code **)(*piVar12 + 8))();
        }
      }
      pcVar17 = FUN_00b21340(local_1a0,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace0f0,&LAB_00b1e500,
                             0x18eb45e);
      piVar12 = (int *)(*(int *)(pcVar17 + 8) - *(int *)(pcVar17 + 4) >> 2);
      uStack_1b0 = (int *)0x0;
      if (piVar12 != (int *)0x0) {
        do {
          piVar9 = *(int **)(*(int *)(pcVar17 + 4) + (int)uStack_1b0 * 4);
          if (*(char *)((int)piVar9 + 0x135) != '\0') {
            (**(code **)(*piVar9 + 0xcc))();
            (**(code **)(*piVar9 + 0xbc))();
          }
          uStack_1b0 = (int *)((int)uStack_1b0 + 1);
        } while (uStack_1b0 < piVar12);
      }
    }
    else {
      piVar12 = (int *)FUN_00b30d70();
      (**(code **)(*piVar12 + 0xb8))();
      pvVar16 = (void *)FUN_00b3d350();
      iVar15 = FUN_00b3d300();
      iVar10 = FUN_00b1fdb0(iVar15);
      if (iVar10 == 0) {
        pvVar6 = (void *)FUN_00401090();
        FUN_00b815a0(pvVar16,(float *)&local_198,(float *)&DAT_01583008);
        piVar12 = (int *)FUN_00989360(iVar15);
        if (piVar12 != (int *)0x0) {
          puVar13 = (undefined4 *)FUN_00c6acc0((int)piVar12);
          local_198 = (int *)*puVar13;
          local_194 = (float)puVar13[1];
          uStack_190 = puVar13[2];
        }
        iVar10 = 1;
        iVar15 = FUN_004df420(pvVar6);
        FUN_00c099e0((int)&local_198,iVar15,iVar10,piVar12);
      }
    }
    iVar15 = FUN_00b3d300();
    piVar12 = (int *)FUN_00b1fdb0(iVar15);
    FUN_00b3d4c0();
    FUN_00ba4f30(piVar12);
    puVar28 = local_19c;
    if (local_19c == &DAT_00dbdba1) {
      FUN_00d2c000(*(int *)((int)param_1 + 0x68));
      FUN_00d2c200(*(void **)((int)param_1 + 0x68),1);
    }
    else {
      FUN_00d48a00();
      FUN_00d391d0(puVar28 == &DAT_01654c08);
      SP_PLANNER_EQUIP_WORKERS_Deactivate();
      if (puVar28 == &DAT_01654c08) {
        piVar12 = FUN_00d539d0();
        (**(code **)(*piVar12 + 0x1c))();
        piVar9 = DAT_0169e230;
        piVar12 = *(int **)((int)param_1 + 0xd0);
        if (DAT_0169e230 != piVar12) {
          if (DAT_0169e230 != (int *)0x0) {
            (**(code **)(*DAT_0169e230 + 4))();
          }
          *(int **)((int)param_1 + 0xd0) = piVar9;
          if (piVar12 != (int *)0x0) {
            (**(code **)(*piVar12 + 8))();
          }
        }
        (**(code **)(**(int **)((int)param_1 + 0xd0) + 0x20))();
        iVar15 = FUN_00b3d300();
        iVar15 = FUN_00b1fdb0(iVar15);
        if (*(char *)((int)param_1 + 0xdc) != '\0') {
          puVar13 = *(undefined4 **)((int)param_1 + 0xbc);
          puVar26 = *(undefined4 **)((int)param_1 + 0xc0);
          uStack_c0 = 0;
          uStack_bc = 0;
          iStack_c4 = iVar15;
          for (; puVar13 != puVar26; puVar13 = puVar13 + 1) {
            (**(code **)(*(int *)*puVar13 + 0x18))();
          }
        }
        if ((iVar15 != 0) &&
           (*(float *)(iVar15 + 0x5e0) <= 1.5258789e-05 &&
            *(float *)(iVar15 + 0x5e0) != 1.5258789e-05)) {
          puVar13 = *(undefined4 **)((int)param_1 + 0xbc);
          puVar26 = *(undefined4 **)((int)param_1 + 0xc0);
          uStack_108 = 0;
          uStack_104 = 2;
          iStack_10c = iVar15;
          for (; puVar13 != puVar26; puVar13 = puVar13 + 1) {
            (**(code **)(*(int *)*puVar13 + 0x18))();
          }
        }
        local_198 = (int *)FUN_00b3d300();
        pcVar17 = FUN_00b21340(local_198,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00b2d1d0,&LAB_00b1e500,
                               0x2a8fb3f);
        FUN_00b93c60(local_44,*(int *)(pcVar17 + 8) - *(int *)(pcVar17 + 4) >> 2);
        FUN_00829110(&uStack_1b0,*(int **)(pcVar17 + 4),*(int **)(pcVar17 + 8),(int)local_44[0]);
        uVar25 = (int)uStack_1b0 - (int)local_44[0] >> 2;
        uVar27 = 0;
        if (uVar25 != 0) {
          do {
            if (((int *)local_44[0][uVar27])[10] == 0x69793182) {
              FUN_00b225d0(local_198,(int *)local_44[0][uVar27]);
            }
            uVar27 = uVar27 + 1;
          } while (uVar27 < uVar25);
        }
        piVar12 = local_44[0];
        if (local_44[0] < uStack_1b0) {
          do {
            if ((int *)*piVar12 != (int *)0x0) {
              (**(code **)(*(int *)*piVar12 + 4))();
            }
            piVar12 = piVar12 + 1;
          } while (piVar12 < uStack_1b0);
        }
        if ((local_44[0] != (int *)0x0) && (local_44[0][-1] != 0)) {
          FUN_00f47380((int)local_44[0]);
        }
      }
    }
    if (*(char *)((int)param_1 + 0x49) == '\0') {
      if ((local_19c == &DAT_00dbdba1) && (*(char *)((int)param_1 + 0xde) == '\0')) {
        uVar14 = 0;
        *(undefined1 *)(*(int *)((int)param_1 + 100) + 0x54) = 0;
        pvVar16 = (void *)FUN_0067cab0();
        FUN_00801930(pvVar16,uVar14);
        uVar25 = 0x1002;
        pvVar16 = (void *)FUN_0067cab0();
        FUN_00801bb0(pvVar16,uVar25);
        FUN_00d40ff0();
        FUN_00d3cdc0(0x135f21b5);
        iVar15 = FUN_00b3d300();
        uStack_1b0 = (int *)FUN_00b1fdb0(iVar15);
        if (uStack_1b0 != (int *)0x0) {
          local_1a0 = (int *)(uStack_1b0[0x2c8] + 0x6d4);
          uVar25 = (int)local_a8 - (int)local_ac >> 2;
          uStack_1ac = (undefined4 *)0x0;
          if (uVar25 != 0) {
            do {
              iVar15 = local_ac[(int)uStack_1ac];
              if (((iVar15 != 0) && (*(char *)(iVar15 + 0x115) != '\0')) &&
                 (iVar10 = FUN_00d397c0(*(int *)(iVar15 + 8),local_1a0), (char)iVar10 == '\0')) {
                uStack_170 = 0;
                uStack_16c = 0;
                uStack_168 = 0;
                puVar13 = &uStack_170;
                puVar26 = (undefined4 *)(*(int *)(iVar15 + 0x130) + 8);
                puVar7 = &uStack_128;
                uStack_128 = 0;
                uStack_124 = 0;
                uStack_120 = 0;
                puVar11 = (uint *)FUN_00c0bc00((int)uStack_1b0);
                FUN_00e39710(0x246ba26c,puVar11,puVar7,puVar26,puVar13);
              }
              uStack_1ac = (undefined4 *)((int)uStack_1ac + 1);
            } while (uStack_1ac < uVar25);
          }
          puVar13 = (undefined4 *)(local_1a0[1] - *local_1a0 >> 2);
          local_1a8 = (undefined4 *)0x0;
          piVar12 = local_1a0;
          uStack_1ac = puVar13;
          if (puVar13 != (undefined4 *)0x0) {
            do {
              iVar15 = *(int *)(*piVar12 + (int)local_1a8 * 4);
              if ((iVar15 != 0) && (*(char *)(iVar15 + 0x115) != '\0')) {
                uVar27 = 0;
                uVar25 = (int)local_a8 - (int)local_ac >> 2;
                if (uVar25 != 0) {
                  do {
                    piVar12 = local_1a0;
                    puVar13 = uStack_1ac;
                    if (*(int *)(local_ac[uVar27] + 8) == *(int *)(iVar15 + 8)) goto LAB_00d44cf2;
                    uVar27 = uVar27 + 1;
                  } while (uVar27 < uVar25);
                }
                uStack_158 = 0;
                uStack_154 = 0;
                uStack_150 = 0;
                puVar26 = &uStack_158;
                puVar8 = (undefined4 *)(*(int *)(iVar15 + 0x130) + 8);
                puVar7 = &uStack_14c;
                uStack_14c = 0;
                uStack_148 = 0;
                uStack_144 = 0;
                puVar11 = (uint *)FUN_00c0bc00((int)uStack_1b0);
                FUN_00e39710(0x278e6ca8,puVar11,puVar7,puVar8,puVar26);
              }
LAB_00d44cf2:
              local_1a8 = (undefined4 *)((int)local_1a8 + 1);
            } while (local_1a8 < puVar13);
          }
        }
        puVar13 = &uStack_188;
        puVar26 = &uStack_140;
        puVar7 = &uStack_118;
        uStack_188 = 0;
        uStack_184 = 0;
        uStack_180 = 0;
        uStack_140 = 0;
        uStack_13c = 0;
        uStack_138 = 0;
        uStack_118 = 0;
        iStack_114 = 0;
        uStack_110 = 0;
        puVar11 = (uint *)FUN_00c0bc00((int)uStack_1b0);
        FUN_00e39710(0x6701aff5,puVar11,puVar7,puVar26,puVar13);
      }
    }
    else {
      *(undefined1 *)(*(int *)((int)param_1 + 100) + 0x54) = 0;
      FUN_00d2c200(*(void **)((int)param_1 + 0x68),0);
      uVar14 = 0;
      pvVar16 = (void *)FUN_0067cab0();
      FUN_00801930(pvVar16,uVar14);
      uVar25 = 0x1002;
      pvVar16 = (void *)FUN_0067cab0();
      FUN_00801bb0(pvVar16,uVar25);
    }
    uVar14 = 0xb03af999;
    FUN_00b3d230();
    FUN_00b5cde0(uVar14);
    piVar12 = *(int **)((int)param_1 + 0x60);
    if (piVar12 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x60) = 0;
      (**(code **)(*piVar12 + 8))();
    }
    piVar9 = local_a8;
    piVar12 = local_ac;
    if (((local_19c == (undefined *)0x2ccd1d2) || (local_19c == (undefined *)0xffffffff)) ||
       (local_19c == &DAT_01654c00)) {
      *(undefined4 *)((int)param_1 + 0xa0) = 1;
      *(undefined4 *)((int)param_1 + 0xac) = 0;
    }
    else {
      *(undefined4 *)((int)param_1 + 0xa0) = 2;
    }
    for (; piVar12 < piVar9; piVar12 = piVar12 + 1) {
      puVar13 = (undefined4 *)*piVar12;
      if ((puVar13 != (undefined4 *)0x0) &&
         (iVar15 = puVar13[1], puVar13[1] = iVar15 + -1, iVar15 + -1 == 0)) {
        puVar13[1] = 1;
        (**(code **)*puVar13)();
      }
    }
    if ((local_ac != (int *)0x0) && (local_ac[-1] != 0)) {
      FUN_00f47380((int)local_ac);
    }
    break;
  case 1:
    iVar15 = 0;
    uVar14 = 0;
    pvVar16 = (void *)FUN_00b3d350();
    FUN_00b8c330(pvVar16,param_3,uVar14,iVar15);
    iVar15 = FUN_00b3d440();
    if ((*(int *)(iVar15 + 0x1e5f0) != *(int *)(iVar15 + 0x1e5f4)) ||
       (1000 < *(uint *)((int)param_1 + 0xac))) {
      FUN_00ba1c60(&DAT_01654c01);
      *(undefined4 *)((int)param_1 + 0xa0) = 2;
      if ((puVar28 == &DAT_01654c00) &&
         ((DAT_015fd928 == 0 || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70)))))
      {
        *(undefined4 *)((int)param_1 + 0xa0) = 3;
      }
    }
    break;
  case 2:
    *(undefined4 *)((int)param_1 + 0xa0) = 5;
    *(undefined4 *)((int)param_1 + 0xac) = 0;
    piVar12 = (int *)FUN_0067dd10();
    piVar12 = (int *)(**(code **)(*piVar12 + 0x50))();
    piVar12 = (int *)(**(code **)(*piVar12 + 0x38))();
    pvVar16 = (void *)FUN_00b60a50(piVar12);
    if (pvVar16 != (void *)0x0) {
      FUN_00d25ca0(pvVar16,_DAT_01582f30);
    }
    break;
  case 3:
    iVar15 = FUN_00b3d300();
    iVar15 = FUN_00f67d90(iVar15);
    iVar10 = FUN_00b3d300();
    iVar10 = FUN_00b1fdb0(iVar10);
    piVar12 = (int *)FUN_00c0bc00(iVar10);
    puVar13 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,&DAT_013ebc58,0);
    if (puVar13 == (undefined4 *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = FUN_005a9080(puVar13);
    }
    FUN_0061df40(&local_198,piVar9);
    piVar9 = local_198;
    local_198[3] = -0x2b6fd43;
    local_198[4] = *piVar12;
    local_198[5] = piVar12[1];
    local_198[6] = piVar12[2];
    local_198[0x24] = 0x12191ca;
    FUN_00b5f950(local_198 + 0x25,*(int **)(iVar15 + 0x10e8));
    *(undefined1 *)(local_198 + 0xd) = 0;
    *(undefined1 *)((int)local_198 + 0x36) = 0;
    *(undefined1 *)(local_198 + 0xe) = 0;
    *(undefined1 *)((int)local_198 + 0x37) = 0;
    *(undefined1 *)((int)local_198 + 0x39) = 0;
    *(undefined1 *)((int)local_198 + 0x3b) = 0;
    *(undefined1 *)(local_198 + 0xf) = 1;
    *(undefined1 *)((int)local_198 + 0x3d) = 1;
    *(undefined1 *)(local_198 + 0x1b) = 1;
    piVar12 = local_198 + 0x1c;
    local_198 = *(int **)(iVar15 + 0x10fc);
    push_back_0173a0(piVar12,&local_198);
    local_198 = *(int **)(iVar15 + 0x1100);
    push_back_0173a0(piVar12,&local_198);
    local_198 = *(int **)(iVar15 + 0x1104);
    push_back_0173a0(piVar12,&local_198);
    local_198 = *(int **)(iVar15 + 0x1108);
    push_back_0173a0(piVar12,&local_198);
    FUN_005a9200((int)piVar9);
    iVar15 = FUN_00b3d380();
    FUN_00b32250(iVar15);
    *(undefined4 *)((int)param_1 + 0xa0) = 4;
    (**(code **)(*piVar9 + 8))();
    break;
  case 4:
    break;
  case 5:
    if (5 < *(uint *)((int)param_1 + 0xac)) {
      *(undefined4 *)((int)param_1 + 0xa0) = 6;
    }
    iVar15 = FUN_00b3d300();
    iVar15 = FUN_00b1fdb0(iVar15);
    if ((iVar15 != 0) && (iVar10 = FUN_00c04590(iVar15), iVar10 != 0)) {
      FUN_00ac8f00(&local_198,*(int **)((int)param_1 + 0xb4),0x509beb7,0x42c80000,0x43160000);
      piVar12 = local_198;
      fVar19 = local_194;
      iVar15 = FUN_00c04590(iVar15);
      puVar13 = (undefined4 *)FUN_00c6acc0(iVar15);
      pvVar16 = (void *)FUN_00b3d480();
      FUN_00acc700(pvVar16,puVar13,(float)piVar12,fVar19);
    }
    piVar12 = (int *)FUN_00b3d230();
    (**(code **)(*piVar12 + 0x2c))();
    piVar12 = (int *)FUN_00b3d230();
    (**(code **)(*piVar12 + 0x30))();
    break;
  case 6:
    piVar12 = (int *)SP_Renderer();
    (**(code **)(*piVar12 + 0x5c))();
    FUN_00b3d310();
    thunk_FUN_00b5a750();
    piVar12 = (int *)FUN_00401010();
    iVar15 = (**(code **)(*piVar12 + 0x28))();
    piVar12 = FUN_00b3d520();
    iVar10 = (**(code **)(*piVar12 + 0x10))();
    if ((DAT_0167ece0 != '\0') ||
       (uStack_1ac = (undefined4 *)((uint)uStack_1ac & 0xffffff), DAT_0167ecdb != '\0')) {
      uStack_1ac = (undefined4 *)CONCAT13(1,(undefined3)uStack_1ac);
    }
    pvVar16 = (void *)FUN_00401090();
    FUN_004df420(pvVar16);
    piVar12 = (int *)FUN_00401010();
    cVar1 = (**(code **)(*piVar12 + 0x3c))();
    if ((((cVar1 == '\0') && (iVar15 < 1)) && (iVar10 < 1)) && (uStack_1b0._3_1_ == '\0')) {
      piVar12 = (int *)FUN_0067dd00();
      cVar1 = (**(code **)(*piVar12 + 0x44))();
      if (cVar1 == '\x01') {
        piVar12 = (int *)FUN_0067dd00();
        (**(code **)(*piVar12 + 0x40))();
      }
      piVar12 = (int *)SP_Renderer();
      (**(code **)(*piVar12 + 0x60))();
      iVar15 = FUN_00b3d380();
      FUN_00b32250(iVar15);
      *(undefined4 *)((int)param_1 + 0xa0) = 0xd;
      *(undefined1 *)(*(int *)((int)param_1 + 100) + 0x54) = 1;
      FUN_00d3a830();
      if (((DAT_015fd928 == 0) || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70)))
         && (((local_19c == (undefined *)0x2ccd1d2 ||
              ((local_19c == (undefined *)0xffffffff || (local_19c == &DAT_01654c00)))) ||
             (*(char *)((int)param_1 + 0x49) != '\0')))) {
        *(undefined4 *)((int)param_1 + 0xa0) = 7;
        *(undefined4 *)((int)param_1 + 0xac) = 0;
      }
      else if (((DAT_015fd928 == 0) ||
               (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))) &&
              (local_19c != &DAT_00dbdba1)) {
        iVar15 = FUN_00b3d410();
        cVar1 = FUN_00e36fa0(iVar15);
        if (cVar1 != '\0') {
          if (*(char *)((int)param_1 + 0xe4) == '\0') {
            cVar29 = '\x01';
            puVar28 = &DAT_01654c01;
            cVar1 = '\0';
            pvVar16 = (void *)FUN_00b3d410();
            FUN_00e3e350(pvVar16,cVar1,puVar28,cVar29);
          }
          else {
            iVar15 = FUN_00b3d410();
            FUN_00e36de0(iVar15);
            *(undefined4 *)((int)param_1 + 0xa0) = 10;
            *(undefined1 *)((int)param_1 + 0xe5) = 0;
          }
        }
      }
      *(undefined1 *)((int)param_1 + 0x49) = 0;
      if (*(char *)((int)param_1 + 0xde) != '\0') {
        FUN_00d3aea0();
        *(undefined4 *)((int)param_1 + 0xa0) = 0xc;
      }
      FUN_00d3c3b0();
    }
    else {
      piVar12 = (int *)FUN_0067dd00();
      cVar1 = (**(code **)(*piVar12 + 0x44))();
      if (cVar1 == '\0') {
        piVar12 = (int *)FUN_0067dd00();
        (**(code **)(*piVar12 + 0x40))();
      }
    }
    break;
  case 7:
    if ((*(int *)((int)param_1 + 0xd4) != 0) &&
       (uVar20 = FUN_007b19c0(*(int *)((int)param_1 + 0xd4),param_2), (char)uVar20 == '\0')) break;
    *(undefined4 *)((int)param_1 + 0xac) = 0;
    if (*(char *)((int)param_1 + 0xe4) != '\0') {
      iVar15 = FUN_00b3d410();
      cVar1 = FUN_00e36fa0(iVar15);
      if (cVar1 != '\0') {
        iVar15 = FUN_00b3d410();
        FUN_00e36de0(iVar15);
        *(undefined4 *)((int)param_1 + 0xa0) = 10;
        *(undefined1 *)((int)param_1 + 0xe5) = 1;
        break;
      }
    }
    goto LAB_00d45330;
  case 8:
    if (1 < *(uint *)((int)param_1 + 0xac)) {
      iVar15 = FUN_00b3d300();
      iVar15 = FUN_00b1fdb0(iVar15);
      puVar26 = &local_134;
      puVar13 = &local_17c;
      puVar7 = &local_164;
      local_134 = 0;
      local_130 = 0;
      local_12c = 0;
      local_17c = 0;
      local_178 = 0;
      local_174 = 0;
      local_164 = 0;
      local_160 = 0;
      local_15c = 0;
      puVar11 = (uint *)FUN_00c0bc00(iVar15);
      FUN_00e39710(0xade76cce,puVar11,puVar7,puVar13,puVar26);
      cVar1 = '\x01';
      uVar27 = 2;
      uVar25 = 0xd082675a;
      *(undefined4 *)((int)param_1 + 0xa0) = 9;
      *(undefined4 *)((int)param_1 + 0xac) = 0;
      pvVar16 = (void *)FUN_00675250();
      FUN_00676ed0(pvVar16,uVar25,uVar27,cVar1);
      cVar1 = '\x01';
      pvVar16 = (void *)FUN_00b3d4d0();
      FUN_00adf390(pvVar16,cVar1);
      iVar15 = FUN_00c04590(iVar15);
      if (*(int *)(iVar15 + 0x160) == 0) {
        piVar12 = (int *)0x0;
      }
      else {
        piVar12 = (int *)(*(int *)(iVar15 + 0x160) + 0x34);
      }
      iVar15 = 0;
      puVar13 = FUN_00ad7a30(local_30,piVar12);
      puVar26 = (undefined4 *)0x6049a108;
      pvVar16 = (void *)FUN_00b3d4d0();
      FUN_00ae09b0(pvVar16,puVar26,puVar13,iVar15);
      FUN_00ad7ad0((int)local_30);
      puVar13 = (undefined4 *)0x0;
      cVar1 = '\x01';
      puVar28 = &DAT_0147adb0;
      pvVar16 = (void *)FUN_00b3d4d0();
      FUN_00ae0930(pvVar16,(int)puVar28,cVar1,puVar13);
    }
    break;
  case 9:
    iVar15 = FUN_00b3d4d0();
    uVar14 = FUN_00ac80f0(iVar15);
    if (((char)uVar14 == '\0') && (*(uint *)((int)param_1 + 0xac) < 0xb)) break;
LAB_00d454a4:
    iVar15 = FUN_00b3d410();
    cVar1 = FUN_00e36fa0(iVar15);
    if (cVar1 != '\0') {
      cVar29 = '\x01';
      puVar28 = &DAT_01654c01;
      cVar1 = '\0';
      pvVar16 = (void *)FUN_00b3d410();
      FUN_00e3e350(pvVar16,cVar1,puVar28,cVar29);
    }
  default:
    *(undefined4 *)((int)param_1 + 0xa0) = 0xd;
    break;
  case 10:
    iVar15 = FUN_00b3d410();
    cVar1 = FUN_00e36dd0(iVar15);
    if (cVar1 != '\0') {
      pvVar16 = (void *)FUN_00b3d410();
      FUN_00e3b1f0(pvVar16);
      *(undefined4 *)((int)param_1 + 0xa0) = 0xb;
    }
    break;
  case 0xb:
    iVar15 = FUN_00b3d410();
    cVar1 = FUN_00e36e10(iVar15);
    if (cVar1 == '\0') break;
    if (*(char *)((int)param_1 + 0xe5) == '\0') goto LAB_00d454a4;
LAB_00d45330:
    *(undefined4 *)((int)param_1 + 0xa0) = 8;
  }
  FUN_00b3d230();
  FUN_00b5e9a0();
  return;
#endif

// FUN_00d45530 @ 0x00d45530 (SporeApp(V2).c:1493655) [ci_lift, regvars, vcall_this]
void FUN_00d45530_ghidra(void *this, undefined4 param_1, undefined *param_2)
{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  void *this_00;
  int *piVar5;
  int *extraout_EDX;
  float10 fVar6;
  undefined *unaff_retaddr;
  
  puVar1 = (undefined *)(**(code **)(*(int *)this + 0x20))((void *)(this));
  if (puVar1 == param_2) {
    return;
  }
  (**(code **)(*(int *)this + 0x44))((void *)(this), param_2);
  if (unaff_retaddr == &DAT_01654c01) {
    if (param_2 != &DAT_01654c01) {
      if (param_2 == &DAT_00dbdba1) {
        piVar2 = (int *)SP_MessageServer();
        if (piVar2 != (int *)0x0) {
          iVar3 = FUN_00b3d300();
          piVar4 = (int *)FUN_00b1fdb0(iVar3);
          this_00 = (void *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
          if (this_00 == (void *)0x0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = FUN_00421c80(this_00,0);
            if (piVar5 != (int *)0x0) {
              (**(code **)(*piVar5 + 4))((void *)(piVar5));
            }
          }
          piVar5[0xc] = -0x6f5fc021;
          fVar6 = FUN_00d2e350();
          iVar3 = (int)ROUND((float)fVar6);
          if ((float)fVar6 < (float)iVar3) {
            iVar3 = iVar3 + -1;
          }
          piVar5[2] = iVar3;
          iVar3 = (**(code **)(*piVar4 + 0xd8))((void *)(piVar4));
          piVar5[4] = iVar3;
          piVar5[6] = 1;
          (**(code **)(*piVar2 + 0x14))((void *)(piVar2), piVar5[0xc],piVar5,0);
          (**(code **)(*piVar5 + 8))((void *)(piVar5));
          (**(code **)(*(int *)this + 0x4c))((void *)(this));
          return;
        }
      }
      else {
        if ((param_2 == (undefined *)0x2ccd1d2) || (param_2 == (undefined *)0xffffffff)) {
          FUN_00b976f0();
        }
        *(undefined1 *)((int)this + 0xd6) = 0;
        *(undefined1 *)((int)this + 0xd4) = 0;
      }
      (**(code **)(*(int *)this + 0x4c))((void *)(this));
      return;
    }
  }
  else if (param_2 != &DAT_01654c01) {
    (**(code **)(*(int *)this + 0x4c))((void *)(this));
    return;
  }
  piVar2 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar2 + 0x98))((void *)(piVar2), 8,1);
  *(byte *)((int)this + 0x41) = *(byte *)((int)this + 0x41) | unaff_retaddr == &DAT_01654c00;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined **)((int)this + 0x9c) = unaff_retaddr;
  *(undefined **)((int)this + 0xa0) = param_2;
  *(undefined4 *)((int)this + 0xa4) = 0;
  iVar3 = FUN_00b3d380();
  FUN_00b32220(iVar3);
  FUN_00d43e30((void *)((int)this + -8),extraout_EDX,0);
  (**(code **)(*(int *)this + 0x4c))((void *)(this));
  return;
}

// thunk_FUN_00d414e0 @ 0x00d45700 (SporeApp(V2).c:1493737)
void thunk_FUN_00d414e0(undefined4 param_1)
{
  switch(param_1) {
  case 0x1654c01: ;
    SP_LoadCreatureGameplayTuning(-0x52a9f7f4,0x7c340397);
    return;
  case 0x1654c02: ;
    SP_LoadCreatureGameplayTuning(-0x8e05cef,0x7c340397);
    break;
  case 0x1654c04: ;
    SP_LoadCreatureGameplayTuning(0,0x7c340397);
    return;
  case 0x1654c05: ;
    SP_LoadCreatureGameplayTuning(0x2ae0c7e,0x7c340397);
    return;
  }
  return;
}

// FUN_00d45710 @ 0x00d45710 (SporeApp(V2).c:1493759) [frame]
void FUN_00d45710(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int iVar2;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x18) < param_1) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    FUN_00d3fa90(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0x18,&local_18);
    return;
  }
  FUN_00b9c2a0(this,(undefined4 *)(iVar2 + param_1 * 0x18),puVar1);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00d46610 @ 0x00d46610 (SporeApp(V2).c:1493784) [ci_lift, frame]
void * FUN_00d46610_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x138,0x6200,0x188,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x6338;
  local_8 = 0x188;
  local_10 = (int)param_1 + 0x138;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00d3b260(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00d39c30(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d466f0 @ 0x00d466f0 (SporeApp(V2).c:1493818) [vcall_this]
undefined4 FUN_00d466f0(int *param_1)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00b1fdb0(iVar1);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0xb5e) == '\0')) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  uVar2 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  return uVar2 & 0xffffff00;
}

// FUN_00d46730 @ 0x00d46730 (SporeApp(V2).c:1493835) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d46730_ghidra(int *param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  piVar1 = param_1;
  if ((int *)*param_1 != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)*param_1 + 0x24))((void *)(*param_1), 0xb10f785d,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 10)) {
      piVar3 = FUN_0041ea00(param_1);
      piVar1[1] = *piVar3;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0xe3771a50,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 1)) {
      puVar4 = FUN_0041e920(param_1);
      *(undefined1 *)(piVar1 + 2) = *(undefined1 *)puVar4;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0xbc6f60af,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 10)) {
      piVar3 = FUN_0041ea00(param_1);
      piVar1[3] = *piVar3;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x1ebc78bf,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 9)) {
      piVar3 = FUN_0041e990(param_1);
      piVar1[4] = *piVar3;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0xef91ad29,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 0xd)) {
      piVar3 = FUN_0041ea70(param_1);
      piVar1[5] = *piVar3;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x2e65b70f,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 0xd)) {
      piVar3 = FUN_0041ea70(param_1);
      piVar1[6] = *piVar3;
    }
  }
  piVar1[6] = (int)((float)piVar1[6] * (float)piVar1[6]);
  if ((int *)*piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x80d91e9e,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 10)) {
      piVar3 = FUN_0041ea00(param_1);
      piVar1[7] = *piVar3;
    }
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0xd411d542,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 10)) {
      piVar3 = FUN_0041ea00(param_1);
      piVar1[8] = *piVar3;
    }
  }
  *(undefined1 *)(piVar1 + 9) = 0;
  if ((int *)piVar1[10] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[10] + 0xc))(0);
    piVar3 = (int *)piVar1[10];
    if (piVar3 != (int *)0x0) {
      piVar1[10] = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  return;
}

// FUN_00d46900 @ 0x00d46900 (SporeApp(V2).c:1493915) [vcall_this]
int * FUN_00d46900(void *this, int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(int *)((int)this + 4) = param_1[1];
  *(char *)((int)this + 8) = (char)param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x10) = param_1[4];
  *(int *)((int)this + 0x14) = param_1[5];
  *(int *)((int)this + 0x18) = param_1[6];
  *(int *)((int)this + 0x1c) = param_1[7];
  *(int *)((int)this + 0x20) = param_1[8];
  *(char *)((int)this + 0x24) = (char)param_1[9];
  puVar1 = (undefined4 *)param_1[10];
  *(undefined4 **)((int)this + 0x28) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  return this;
}

// FUN_00d46970 @ 0x00d46970 (SporeApp(V2).c:1493944) [vcall_this]
int * FUN_00d46970(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_1;
  piVar2 = *(int **)this;
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)this = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(int *)((int)this + 4) = param_1[1];
  *(char *)((int)this + 8) = (char)param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x10) = param_1[4];
  *(int *)((int)this + 0x14) = param_1[5];
  *(int *)((int)this + 0x18) = param_1[6];
  *(int *)((int)this + 0x1c) = param_1[7];
  *(int *)((int)this + 0x20) = param_1[8];
  *(char *)((int)this + 0x24) = (char)param_1[9];
  piVar1 = (int *)param_1[10];
  piVar2 = *(int **)((int)this + 0x28);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x28) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return this;
}

// FUN_00d46a10 @ 0x00d46a10 (SporeApp(V2).c:1493986)
int * FUN_00d46a10(int *param_1, int *param_2, int *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0xb) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00d46900((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x2c;
  }
  return param_1;
}

// FUN_00d46a50 @ 0x00d46a50 (SporeApp(V2).c:1494001)
void * FUN_00d46a50(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00d46900(param_3,param_1);
    }
    param_1 = param_1 + 0xb;
    param_3 = (void *)((int)param_3 + 0x2c);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00d46a90 @ 0x00d46a90 (SporeApp(V2).c:1494019) [ci_lift, vcall_this, vcall_unknown_this]
int FUN_00d46a90_ghidra(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)param_1[10] != (int *)0x0) {
      (**(code **)(*(int *)param_1[10] + 0xc))(0);
    }
    if ((int *)param_1[10] != (int *)0x0) {
      (**(code **)(*(int *)param_1[10] + 4))();
    }
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
    param_1 = param_1 + 0xb;
    param_3 = param_3 + 0x2c;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00d46af0 @ 0x00d46af0 (SporeApp(V2).c:1494043)
void * FUN_00d46af0(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00d46970(param_3,param_1);
    param_1 = param_1 + 0xb;
    param_3 = (void *)((int)param_3 + 0x2c);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00d46b30 @ 0x00d46b30 (SporeApp(V2).c:1494059)
void * FUN_00d46b30(int *param_1, int *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0xb;
    param_3 = (void *)((int)param_3 + -0x2c);
    FUN_00d46970(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00d46b70 @ 0x00d46b70 (SporeApp(V2).c:1494075) [code_label]
void FUN_00d46b70(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00d46bac();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0;
      local_8 = (uint *)local_8[0x61]) {
    if (*param_2 == *local_8) goto LAB_00d46bac;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00d46bac: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_00d46bd0 @ 0x00d46bd0 (SporeApp(V2).c:1494100)
int FUN_00d46bd0(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x2c,"Simulator",0);
  }
  FUN_00d46a10(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00d46c30 @ 0x00d46c30 (SporeApp(V2).c:1494117) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169e294
#undef DAT_0169e3e8
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define DAT_0169e3e8 (*(undefined4 *)GIMG(0x169e3e8))
uint FUN_00d46c30_ghidra(int param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x100);
  undefined4 *puVar1;
  char cVar2;
  uint in_EAX;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  float *pfVar6;
  void *this;
  uint uVar7;
  int iVar8;
  int *unaff_EBP;
  undefined2 in_FPUControlWord;
  float10 fVar9;
#define piStack_fc GHIDRA_FVAR(int *, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined8, 0xf8)
#define iStack_f0 GHIDRA_FVAR(int, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define iStack_e8 GHIDRA_FVAR(int, 0xe8)
#define iStack_d8 GHIDRA_FVAR(int, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define piStack_c0 GHIDRA_FVAR(int *, 0xc0)
#define aiStack_b0 GHIDRA_FARR(int, [9], 0xb0)
#define puStack_8c GHIDRA_FVAR(undefined2 *, 0x8c)
#define puStack_88 GHIDRA_FVAR(undefined2 *, 0x88)
#define puStack_84 GHIDRA_FVAR(ushort *, 0x84)
#define puStack_7c GHIDRA_FVAR(undefined2 *, 0x7c)
#define auStack_78 GHIDRA_FARR(undefined2, [32], 0x78)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define aiStack_24 GHIDRA_FARR(int, [9], 0x24)
  
  if ((*(char *)(param_1 + 0x24) == '\0') &&
     (in_EAX = (**(code **)(*param_2 + 0x2c))((void *)(param_2)), (char)in_EAX == '\0')) {
    puStack_8c = auStack_78;
    puStack_84 = &uStack_38;
    auStack_78[0] = 0;
    puStack_88 = puStack_8c;
    puStack_7c = puStack_8c;
    switch(*(uint *)(param_1 + 4)) {
    case 0: ;
      piStack_c0 = (int *)ghidra_f2p((*(float *)(param_3 + 0x5e0) + *(float *)(param_1 + 0x14)));
      uStack_f8 = (ulonglong)GHIDRA_PART(uint, uStack_f8, 4) << 0x20;
      fVar9 = (float10)(**(code **)(*(int *)(param_3 + 0x5a8) + 0x58))((void *)(param_3 + 0x5a8));
      piStack_fc = (int *)ghidra_f2p((float)fVar9);
      if (ghidra_p2f((void *)(piStack_c0)) <= ghidra_p2f((void *)((int *)uStack_f8))) {
        piStack_c0 = (int *)uStack_f8;
      }
      if (ghidra_p2f((void *)(piStack_fc)) <= ghidra_p2f((void *)(piStack_c0))) {
        piStack_c0 = piStack_fc;
      }
      FUN_00f924e0((void *)(param_3 + 0x5a8),piStack_c0);
      *(float *)(DAT_0169e3e8 + 0x2c) = ABS(*(float *)(param_1 + 0x14));
      break;
    default: ;
      return *(uint *)(param_1 + 4) & 0xffffff00;
    case 2: ;
      FUN_00d2e8a0(*(float *)(param_1 + 0x14));
      *(undefined4 *)(DAT_0169e3e8 + 0x2c) = *(undefined4 *)(param_1 + 0x14);
      break;
    case 3: ;
      uStack_f8 = CONCAT44(GHIDRA_PART(uint, uStack_f8, 4),*(float *)(param_1 + 0x14));
      iStack_e8 = (int)ROUND(*(float *)(param_1 + 0x14));
      uStack_ec = 0;
      puVar1 = *(undefined4 **)(DAT_0169e294 + 0xc0);
      iStack_f0 = param_3;
      for (puVar5 = *(undefined4 **)(DAT_0169e294 + 0xbc); puVar5 != puVar1; puVar5 = puVar5 + 1) {
        (**(code **)(*(int *)*puVar5 + 0x18))((void *)(*puVar5), 0xd3353635,&iStack_f0);
      }
      *(undefined4 *)(DAT_0169e3e8 + 0x2c) = *(undefined4 *)(param_1 + 0x14);
      break;
    case 4: ;
      FUN_00f924e0((void *)(param_3 + 0x5a8),0);
      break;
    case 5: ;
      uStack_d4 = 0;
      uStack_d0 = 0;
      puVar1 = *(undefined4 **)(DAT_0169e294 + 0xc0);
      iStack_d8 = param_3;
      for (puVar5 = *(undefined4 **)(DAT_0169e294 + 0xbc); puVar5 != puVar1; puVar5 = puVar5 + 1) {
        (**(code **)(*(int *)*puVar5 + 0x18))((void *)(*puVar5), 0xd335363a,&iStack_d8);
      }
      break;
    case 6: ;
      piStack_fc = (int *)CONCAT22(GHIDRA_PART(ushort, piStack_fc, 2),in_FPUControlWord);
      aiStack_b0[1] = 0;
      uStack_f8 = (longlong)ROUND(*(float *)(param_1 + 0x14));
      puVar1 = *(undefined4 **)(DAT_0169e294 + 0xc0);
      aiStack_b0[0] = param_3;
      aiStack_b0[2] = (int)(int *)uStack_f8;
      for (puVar5 = *(undefined4 **)(DAT_0169e294 + 0xbc); puVar5 != puVar1; puVar5 = puVar5 + 1) {
        (**(code **)(*(int *)*puVar5 + 0x18))((void *)(*puVar5), 0x5371f11,aiStack_b0);
      }
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      piStack_fc = (int *)0x0;
      piVar3 = (int *)FUN_0067ddd0();
      piVar4 = piStack_fc;
      if (piStack_fc != (int *)0x0) {
        piStack_fc = (int *)0x0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *(undefined4 *)(param_1 + 0x1c),0,&piStack_fc);
      if (cVar2 != '\0') {
        if (*(int **)(param_1 + 0x28) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0x28) + 0xc))((void *)(*(int *)(param_1 + 0x28)), 0);
        }
        FUN_00ac9480((void *)(param_1 + 0x28),(int *)&piStack_fc);
        piVar4 = (int *)FUN_00b18e00(param_2);
        if (piVar4 == (int *)0x0) {
          if (param_3 == 0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = (int *)(param_3 + 0xc0);
          }
        }
        FUN_00434040(&uStack_38);
        puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
        FUN_00571d40(&uStack_38,puVar5);
        pfVar6 = (float *)(**(code **)(*piVar4 + 0x30))((void *)(piVar4));
        FUN_0059c190(aiStack_b0,pfVar6);
        piVar4 = aiStack_b0;
        piVar3 = aiStack_24;
        for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
          *piVar3 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar3 = piVar3 + 1;
        }
        uStack_38 = uStack_38 | 2;
        sStack_36 = sStack_36 + 1;
        (**(code **)(*piStack_fc + 0x18))((void *)(piStack_fc), &uStack_38);
        (**(code **)(*unaff_EBP + 8))((void *)(unaff_EBP), 0);
      }
      if (piStack_fc != (int *)0x0) {
        (**(code **)(*piStack_fc + 4))((void *)(piStack_fc));
      }
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      this = (void *)FUN_00b3d3e0();
      FUN_00dd8640(this,*(undefined4 *)(param_1 + 0x20),0x68dd6929);
    }
    iVar8 = *(int *)(param_1 + 0x10);
    if ((0 < iVar8) && (*(int *)(param_1 + 0x10) = iVar8 + -1, iVar8 == 1)) {
      *(undefined1 *)(param_1 + 0x24) = 1;
    }
    uVar7 = (int)puStack_84 - (int)puStack_8c & 0xfffffffe;
    if (((2 < (int)uVar7) && (puStack_8c != (undefined2 *)0x0)) && (puStack_8c != puStack_7c)) {
      uVar7 = FUN_00f47380((int)puStack_8c);
    }
    return CONCAT31((int3)(uVar7 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}
#undef piStack_fc
#undef uStack_f8
#undef iStack_f0
#undef uStack_ec
#undef iStack_e8
#undef iStack_d8
#undef uStack_d4
#undef uStack_d0
#undef piStack_c0
#undef aiStack_b0
#undef puStack_8c
#undef puStack_88
#undef puStack_84
#undef puStack_7c
#undef auStack_78
#undef uStack_38
#undef sStack_36
#undef aiStack_24
#undef DAT_0169e294
#undef DAT_0169e3e8
#define DAT_0169e294 (*(int *)GIMG(0x169e294))
#define DAT_0169e3e8 (*(int *)GIMG(0x169e3e8))

// FUN_00d47020 @ 0x00d47020 (SporeApp(V2).c:1494277)
int * FUN_00d47020(void *this, int *param_1)
{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  piVar7 = param_1;
  if (param_1 != this) {
    piVar1 = (int *)*param_1;
    uVar4 = (param_1[1] - (int)piVar1) / 0x2c;
    pvVar2 = *(void **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)pvVar2) / 0x2c) < uVar4) {
      iVar6 = FUN_00d46bd0(uVar4,piVar1,(int *)param_1[1]);
      FUN_00d3b320(*(int **)this,*(int **)((int)this + 4));
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(uint *)((int)this + 4) = uVar4 * 0x2c + iVar6;
      *(int *)this = iVar6;
      *(uint *)((int)this + 8) = uVar4 * 0x2c + iVar6;
      return this;
    }
    uVar5 = (*(int *)((int)this + 4) - (int)pvVar2) / 0x2c;
    if (uVar5 < uVar4) {
      FUN_00d46af0(piVar1,piVar1 + uVar5 * 0xb,pvVar2);
      param_1 = (int *)piVar7[1];
      FUN_00d46a10((int *)&param_1,
                   (int *)(((*(int *)((int)this + 4) - *(int *)this) / 0x2c) * 0x2c + *piVar7),
                   param_1,*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar4 * 0x2c + *(int *)this;
      return this;
    }
    piVar7 = FUN_00d46af0(piVar1,(int *)param_1[1],pvVar2);
    FUN_00d3b320(piVar7,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = uVar4 * 0x2c + *(int *)this;
  }
  return this;
}

// FUN_00d47160 @ 0x00d47160 (SporeApp(V2).c:1494324)
void FUN_00d47160(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0xb;
    }
    if (piVar1 != (int *)0x0) {
      FUN_00d46900(piVar1,piVar1 + -0xb);
    }
    FUN_00d46b30(param_1,(int *)((int)*(void **)((int)this + 4) + -0x2c),*(void **)((int)this + 4));
    FUN_00d46970(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x2c;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x2c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00d47212;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x2c,"Simulator",0);
LAB_00d47212: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00d46a50(piVar1,param_1,local_8);
  FUN_00d46a90(piVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00d46900(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  pvVar3 = FUN_00d46a50(param_1,piVar1,(void *)((int)this_00 + 0x2c));
  FUN_00d46a90(param_1,piVar1,(int)this_00 + 0x2c);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x2c + (int)local_8);
  return;
}

// FUN_00d472a0 @ 0x00d472a0 (SporeApp(V2).c:1494381) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00d472a0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
#define local_2c GHIDRA_FARR(int *, [10], 0x2c)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = *(int **)((int)param_1 + 4);
  if (piVar1 < *(int **)((int)param_1 + 8)) {
    *(int **)((int)param_1 + 4) = piVar1 + 0xb;
    if (piVar1 != (int *)0x0) {
      *piVar1 = 0;
      piVar1[10] = 0;
    }
  }
  else {
    local_2c[0] = (int *)0x0;
    local_4 = (int *)0x0;
    FUN_00d47160(param_1,piVar1,(int *)local_2c);
    piVar1 = local_4;
    if (local_4 != (int *)0x0) {
      (**(code **)(*local_4 + 0xc))((void *)(local_4), 0);
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (local_2c[0] != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00d4730f. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*local_2c[0] + 4))();
      return;
    }
  }
  return;
}
#undef local_2c
#undef local_4

// FUN_00d47320 @ 0x00d47320 (SporeApp(V2).c:1494417) [vcall_this]
undefined4 * FUN_00d47320(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  puVar1 = (undefined4 *)param_1[1];
  *(undefined4 **)((int)this + 4) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(int *)((int)this + 8) = (int)this + 0x20;
  *(int *)((int)this + 0xc) = (int)this + 0x20;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(int *)((int)this + 0x10) = (int)this + 0x180;
  FUN_00d47020((int *)((int)this + 8),param_1 + 2);
  *(undefined1 *)((int)this + 0x180) = *(undefined1 *)(param_1 + 0x60);
  return this;
}

// FUN_00d47380 @ 0x00d47380 (SporeApp(V2).c:1494439) [vcall_this]
undefined4 * FUN_00d47380(void *this, undefined4 *param_1, int *param_2)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  puVar1 = (undefined4 *)*param_2;
  *(undefined4 **)((int)this + 4) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(int *)((int)this + 8) = (int)this + 0x20;
  *(int *)((int)this + 0xc) = (int)this + 0x20;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(int *)((int)this + 0x10) = (int)this + 0x180;
  FUN_00d47020((int *)((int)this + 8),param_2 + 1);
  *(char *)((int)this + 0x180) = (char)param_2[0x5f];
  return this;
}

// FUN_00d473e0 @ 0x00d473e0 (SporeApp(V2).c:1494461)
undefined4 * FUN_00d473e0(void *this, undefined4 *param_1)
{
  undefined4 *this_00;
  
  this_00 = *(undefined4 **)((int)this + 0x1c);
  if (this_00 == (undefined4 *)0x0) {
    this_00 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Simulator",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *this_00;
  }
  if (this_00 != (undefined4 *)0x0) {
    FUN_00d47320(this_00,param_1);
  }
  this_00[0x61] = 0;
  return this_00;
}

// FUN_00d47430 @ 0x00d47430 (SporeApp(V2).c:1494482) [frame]
void FUN_00d47430(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = *param_2;
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar3 = (uint *)*puVar5;
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = FUN_00d473e0(this,param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        FUN_00d39c30(this,local_4);
      }
      iVar1 = uVar6 * 4;
      puVar5[0x61] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = (uint *)puVar3[0x61];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}
#undef local_8
#undef local_4

// FUN_00d47510 @ 0x00d47510 (SporeApp(V2).c:1494528) [frame, vcall_this]
int FUN_00d47510(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x310);
  uint *puVar1;
  int iVar2;
#define local_310 GHIDRA_FARR(uint, [3], 0x310)
#define local_304 GHIDRA_FVAR(int *, 0x304)
#define local_300 GHIDRA_FVAR(int *, 0x300)
#define local_2fc GHIDRA_FVAR(int *, 0x2fc)
#define local_2f8 GHIDRA_FVAR(undefined1 *, 0x2f8)
#define local_2ec GHIDRA_FVAR(undefined4, 0x2ec)
#define local_2e8 GHIDRA_FARR(int, [88], 0x2e8)
#define local_188 GHIDRA_FARR(undefined1, [4], 0x188)
#define local_184 GHIDRA_FARR(undefined1, [4], 0x184)
#define local_180 GHIDRA_FVAR(int *, 0x180)
#define local_17c GHIDRA_FVAR(int *, 0x17c)
#define local_178 GHIDRA_FVAR(int *, 0x178)
  
  FUN_00d46b70(this,local_310,param_1);
  if (local_310[0] != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_310[0] + 4;
  }
  local_300 = local_2e8;
  local_2f8 = local_188;
  local_304 = (int *)0x0;
  local_2ec = 0;
  local_2fc = local_300;
  puVar1 = FUN_00d47380(local_184,param_1,(int *)&local_304);
  local_310[0] = local_310[0] & 0xffffff00;
  FUN_00d47430(this,local_310,puVar1);
  iVar2 = local_310[0] + 4;
  FUN_00d3b320(local_17c,local_178);
  if ((local_17c != (int *)0x0) && (local_17c[-1] != 0)) {
    FUN_00f47380((int)local_17c);
  }
  if (local_180 != (int *)0x0) {
    (**(code **)(*local_180 + 4))((void *)(local_180));
  }
  FUN_00d3b320(local_300,local_2fc);
  if ((local_300 != (int *)0x0) && (local_300[-1] != 0)) {
    FUN_00f47380((int)local_300);
  }
  if (local_304 != (int *)0x0) {
    (**(code **)(*local_304 + 4))((void *)(local_304));
  }
  return iVar2;
}
#undef local_310
#undef local_304
#undef local_300
#undef local_2fc
#undef local_2f8
#undef local_2ec
#undef local_2e8
#undef local_188
#undef local_184
#undef local_180
#undef local_17c
#undef local_178

// FUN_00d47630 @ 0x00d47630 (SporeApp(V2).c:1494578) [ci_lift, frame, regvars, vcall_this]
int * FUN_00d47630_ghidra(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  char cVar2;
  int *piVar3;
  void *this_00;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 unaff_EDI;
  uint uVar8;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FARR(int *, [2], 0xc)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar1 = param_2;
  if (param_2 != (int *)0x0) {
    param_2 = (int *)param_2[9];
    local_4 = this;
    FUN_00d46b70((void *)((int)this + 8),local_c,(uint *)&param_2);
    if (local_c[0] != *(int **)(*(int *)((int)this + 0xc) + *(int *)((int)this + 0x10) * 4)) {
      for (piVar3 = (int *)local_c[0][2]; piVar3 != (int *)local_c[0][3]; piVar3 = piVar3 + 0xb) {
        if (piVar3[3] == -0x5f822171) {
          return piVar3;
        }
        if (piVar3[3] == param_1) {
          return piVar3;
        }
      }
    }
    local_18 = 0;
    local_1c = 0;
    this_00 = (void *)FUN_00b3d300();
    uVar8 = piVar1[10];
    if (uVar8 != 0) {
      uVar4 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      iVar5 = FUN_00b21000(this_00,uVar4,uVar8);
      if ((iVar5 != 0) && (*(int **)(iVar5 + 0xc) != (int *)0x0)) {
        FUN_006a0840(*(int **)(iVar5 + 0xc),(int *)0x3d03b03,(int)&local_1c,&local_18,unaff_EDI);
      }
    }
    if ((local_18 != 0) && (0 < local_1c)) {
      param_2 = (int *)0x0;
      piVar6 = (int *)PropertyManager();
      uStack_14 = piVar1[9];
      piStack_10 = (int *)0x0;
      local_c[0] = piVar6;
      piVar7 = (int *)FUN_00d47510((void *)((int)this + 8),&uStack_14);
      piVar3 = (int *)*piVar7;
      if (piVar1 != piVar3) {
        (**(code **)*piVar1)((void *)(piVar1));
        *piVar7 = (int)piVar1;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      *(undefined1 *)(piVar7 + 0x5f) = 0;
      uStack_14 = 0;
      if (0 < local_1c) {
        do {
          piVar1 = param_2;
          iVar5 = *(int *)(local_18 + uStack_14 * 4);
          if (iVar5 != 0) {
            if (param_2 != (int *)0x0) {
              param_2 = (int *)0x0;
              (**(code **)(*piVar1 + 4))((void *)(piVar1));
            }
            cVar2 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), iVar5,0x3cddc79,&param_2);
            if (cVar2 != '\0') {
              FUN_00d472a0(piVar7 + 1);
              piVar3 = param_2;
              iVar5 = piVar7[2];
              piVar1 = *(int **)(iVar5 + -0x2c);
              piVar6 = (int *)(iVar5 + -0x2c);
              if (param_2 != piVar1) {
                if (param_2 != (int *)0x0) {
                  (**(code **)*param_2)((void *)(param_2));
                }
                *piVar6 = (int)piVar3;
                if (piVar1 != (int *)0x0) {
                  (**(code **)(*piVar1 + 4))((void *)(piVar1));
                }
              }
              FUN_00d46730(piVar6);
              *(byte *)(piVar7 + 0x5f) =
                   *(byte *)(piVar7 + 0x5f) | *(int *)(iVar5 + -0x20) == 0x6ab2cd38;
              if ((*(int *)(iVar5 + -0x20) == -0x5f822171) || (*(int *)(iVar5 + -0x20) == param_1))
              {
                piStack_10 = piVar6;
              }
            }
          }
          uStack_14 = uStack_14 + 1;
          piVar6 = local_c[0];
        } while ((int)uStack_14 < local_1c);
      }
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))((void *)(param_2));
      }
      return piStack_10;
    }
  }
  return (int *)0x0;
}
#undef local_1c
#undef local_18
#undef uStack_14
#undef piStack_10
#undef local_c
#undef local_4

// FUN_00d47850 @ 0x00d47850 (SporeApp(V2).c:1494690)
void FUN_00d47850(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_0147adf0;
  FUN_00d3f9e0(param_1 + 2,param_1[3],param_1[4]);
  puVar1 = (undefined4 *)param_1[3];
  param_1[5] = 0;
  if ((1 < (uint)param_1[4]) && (puVar1 != (undefined4 *)param_1[0xe])) {
    if (((undefined4 *)param_1[0xb] <= puVar1) && (puVar1 < (undefined4 *)param_1[0xc])) {
      *puVar1 = param_1[9];
      param_1[9] = puVar1;
      *param_1 = &PTR_FUN_013ec458;
      return;
    }
    FUN_00f47380((int)puVar1);
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00d478b0 @ 0x00d478b0 (SporeApp(V2).c:1494714) [ci_lift, regvars]
uint FUN_00d478b0_ghidra(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *in_EAX;
  uint uVar2;
  
  piVar1 = (int *)param_2[1];
  if (piVar1 != (int *)0x0) {
    in_EAX = param_1;
    switch((int)(param_1)) {
    case 0xd335362b: ;
    case 0xd335362c: ;
    case 0xd335362d: ;
    case 0xd335362e: ;
    case 0xd3353636: ;
    case 0xd3353638: ;
      in_EAX = FUN_00d47630(this,(int)param_1,piVar1);
      if ((in_EAX != (int *)0x0) &&
         (((char)in_EAX[2] == '\0' || ((*(uint *)(*param_2 + 0xb58) >> 9 & 1) != 0)))) {
        uVar2 = FUN_00d46c30((int)in_EAX,piVar1,*param_2);
        return uVar2;
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00d47940 @ 0x00d47940 (SporeApp(V2).c:1494744)
undefined4 * FUN_00d47940(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d47850(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d47960 @ 0x00d47960 (SporeApp(V2).c:1494756) [ci_lift, code_label, regvars, stackref, vcall_this]
#undef DAT_015fd918
#undef PTR_DAT_01583298
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define PTR_DAT_01583298 (*(undefined * *)GIMG(0x1583298))
undefined4 FUN_00d47960_ghidra(int param_1)
{
  extern uint LAB_00d2a600();
  extern uint LAB_00d47c8a();
  undefined4 stack0xfffffff0;
  void *this;
  undefined *puVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  
  piVar3 = (int *)FUN_0067dd10();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3), 0x2a7ecd6,&LAB_00d2a600);
  piVar3 = (int *)GetServer();
  uVar9 = 0;
  if (param_1 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = param_1 + 4;
  }
  *(int **)(param_1 + 0x70) = piVar3;
  *(int *)(param_1 + 0x74) = iVar8;
  *(undefined4 **)(param_1 + 0x78) = &DAT_0147aa5c;
  *(undefined4 *)(param_1 + 0x7c) = 0xc;
  *(undefined4 *)(param_1 + 0x80) = 0;
  if ((piVar3 != (int *)0x0) && (iVar8 != 0)) {
    do {
      (**(code **)(*piVar3 + 0x24))((void *)(piVar3), iVar8,*(undefined4 *)((int)&DAT_0147aa5c + uVar9));
      uVar9 = uVar9 + 4;
    } while (uVar9 < 0x30);
  }
  *(undefined1 *)(param_1 + 0x6c) = 1;
  piVar4 = (int *)DoAllocateBuckets_e68c90(0x38,"Simulator",0);
  piVar3 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    piVar4[1] = 0;
    *piVar4 = (int)&PTR_FUN_0147abe4;
    piVar4[2] = (int)(piVar4 + 8);
    piVar4[3] = (int)(piVar4 + 8);
    piVar4[7] = 0;
    piVar4[4] = (int)(piVar4 + 0xc);
    *(undefined1 *)(piVar4 + 0xc) = 0;
    piVar4[0xd] = -0x40800000;
    piVar3 = piVar4;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar4 = *(int **)(param_1 + 0xc0);
  this = (void *)(param_1 + 0xbc);
  if (piVar4 < *(int **)(param_1 + 0xc4)) {
    *(int **)(param_1 + 0xc0) = piVar4 + 1;
    if (piVar4 == (int *)0x0) goto LAB_00d47a77;
    *piVar4 = (int)piVar3;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      goto LAB_00d47a77;
    }
  }
  else {
    FUN_00f14270(this,piVar4,(int *)&stack0xfffffff0);
LAB_00d47a77: ;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  piVar3 = (int *)DoAllocateBuckets_e68c90(8,"Simulator",0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3[1] = 0;
    *piVar3 = (int)&PTR_LAB_0147abc4;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar4 = *(int **)(param_1 + 0xc0);
  if (piVar4 < *(int **)(param_1 + 0xc4)) {
    *(int **)(param_1 + 0xc0) = piVar4 + 1;
    if (piVar4 == (int *)0x0) goto LAB_00d47aef;
    *piVar4 = (int)piVar3;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      goto LAB_00d47aef;
    }
  }
  else {
    FUN_00f14270(this,piVar4,(int *)&stack0xfffffff0);
LAB_00d47aef: ;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  piVar3 = (int *)DoAllocateBuckets_e68c90(0x65cc,"Simulator",0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3[1] = 0;
    *piVar3 = (int)&PTR_FUN_0147adf0;
    FUN_00d46610(piVar3 + 2);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar4 = *(int **)(param_1 + 0xc0);
  if (piVar4 < *(int **)(param_1 + 0xc4)) {
    *(int **)(param_1 + 0xc0) = piVar4 + 1;
    if (piVar4 == (int *)0x0) goto LAB_00d47b7c;
    *piVar4 = (int)piVar3;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      goto LAB_00d47b7c;
    }
  }
  else {
    FUN_00f14270(this,piVar4,(int *)&stack0xfffffff0);
LAB_00d47b7c: ;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  piVar3 = (int *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3[1] = 0;
    *piVar3 = (int)&PTR_FUN_0147ab3c;
    piVar3[2] = 0;
    piVar3[3] = 0;
    piVar3[4] = 0;
    piVar3[5] = 0;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar4 = *(int **)(param_1 + 0xc0);
  if (piVar4 < *(int **)(param_1 + 0xc4)) {
    *(int **)(param_1 + 0xc0) = piVar4 + 1;
    if (piVar4 == (int *)0x0) goto LAB_00d47c05;
    *piVar4 = (int)piVar3;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      goto LAB_00d47c05;
    }
  }
  else {
    FUN_00f14270(this,piVar4,(int *)&stack0xfffffff0);
LAB_00d47c05: ;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  piVar3 = (int *)DoAllocateBuckets_e68c90(8,"Simulator",0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3[1] = 0;
    *piVar3 = (int)&PTR_LAB_0147aba4;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar4 = *(int **)(param_1 + 0xc0);
  if (piVar4 < *(int **)(param_1 + 0xc4)) {
    *(int **)(param_1 + 0xc0) = piVar4 + 1;
    if (piVar4 != (int *)0x0) {
      *piVar4 = (int)piVar3;
      if (piVar3 == (int *)0x0) goto LAB_00d47c8a;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  else {
    FUN_00f14270(this,piVar4,(int *)&stack0xfffffff0);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
LAB_00d47c8a: ;
  if (((DAT_015fd918 != (int *)0x0) &&
      (cVar2 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x64a44a8,&stack0xfffffff0), cVar2 != '\0')) &&
     (*(short *)((int)piVar3 + 0x12) == 1)) {
    puVar5 = FUN_0041e920(piVar3);
    *(undefined1 *)(param_1 + 0xe4) = *(undefined1 *)puVar5;
  }
  puVar1 = PTR_DAT_0158329c;
  if (PTR_DAT_0158329c < PTR_DAT_015832a0) {
    puVar6 = PTR_DAT_0158329c + 8;
    if (PTR_DAT_0158329c != (undefined *)0x0) {
      *(undefined4 *)PTR_DAT_0158329c = 0x887c91bb;
      PTR_DAT_0158329c = puVar6;
      *(undefined4 *)(puVar1 + 4) = 0x32;
      puVar6 = PTR_DAT_0158329c;
    }
  }
  else {
    FUN_00b534c0(&PTR_DAT_01583298,(undefined4 *)PTR_DAT_0158329c,(undefined4 *)&stack0xfffffff0);
    puVar6 = PTR_DAT_0158329c;
  }
  PTR_DAT_0158329c = puVar6;
  puVar1 = PTR_DAT_0158329c;
  if (PTR_DAT_0158329c < PTR_DAT_015832a0) {
    puVar6 = PTR_DAT_0158329c + 8;
    if (PTR_DAT_0158329c != (undefined *)0x0) {
      *(undefined4 *)PTR_DAT_0158329c = 0x9d62e363;
      PTR_DAT_0158329c = puVar6;
      *(undefined4 *)(puVar1 + 4) = 0x32;
      puVar6 = PTR_DAT_0158329c;
    }
  }
  else {
    FUN_00b534c0(&PTR_DAT_01583298,(undefined4 *)PTR_DAT_0158329c,(undefined4 *)&stack0xfffffff0);
    puVar6 = PTR_DAT_0158329c;
  }
  PTR_DAT_0158329c = puVar6;
  puVar1 = PTR_DAT_0158329c;
  if (PTR_DAT_0158329c < PTR_DAT_015832a0) {
    puVar6 = PTR_DAT_0158329c + 8;
    if (PTR_DAT_0158329c != (undefined *)0x0) {
      *(undefined4 *)PTR_DAT_0158329c = 0x91ca5e8c;
      PTR_DAT_0158329c = puVar6;
      *(undefined4 *)(puVar1 + 4) = 0x32;
      puVar6 = PTR_DAT_0158329c;
    }
  }
  else {
    FUN_00b534c0(&PTR_DAT_01583298,(undefined4 *)PTR_DAT_0158329c,(undefined4 *)&stack0xfffffff0);
    puVar6 = PTR_DAT_0158329c;
  }
  PTR_DAT_0158329c = puVar6;
  puVar1 = PTR_DAT_0158329c;
  if (PTR_DAT_0158329c < PTR_DAT_015832a0) {
    puVar6 = PTR_DAT_0158329c + 8;
    if (PTR_DAT_0158329c != (undefined *)0x0) {
      *(undefined4 *)PTR_DAT_0158329c = 0x228d8f36;
      PTR_DAT_0158329c = puVar6;
      *(undefined4 *)(puVar1 + 4) = 0x32;
      puVar6 = PTR_DAT_0158329c;
    }
  }
  else {
    FUN_00b534c0(&PTR_DAT_01583298,(undefined4 *)PTR_DAT_0158329c,(undefined4 *)&stack0xfffffff0);
    puVar6 = PTR_DAT_0158329c;
  }
  PTR_DAT_0158329c = puVar6;
  puVar1 = PTR_DAT_0158329c;
  if (PTR_DAT_0158329c < PTR_DAT_015832a0) {
    puVar6 = PTR_DAT_0158329c + 8;
    if (PTR_DAT_0158329c != (undefined *)0x0) {
      *(undefined4 *)PTR_DAT_0158329c = 0xde8f240b;
      PTR_DAT_0158329c = puVar6;
      *(undefined4 *)(puVar1 + 4) = 0x32;
      puVar6 = PTR_DAT_0158329c;
    }
  }
  else {
    FUN_00b534c0(&PTR_DAT_01583298,(undefined4 *)PTR_DAT_0158329c,(undefined4 *)&stack0xfffffff0);
    puVar6 = PTR_DAT_0158329c;
  }
  PTR_DAT_0158329c = puVar6;
  puVar1 = PTR_DAT_0158329c;
  if (PTR_DAT_0158329c < PTR_DAT_015832a0) {
    puVar6 = PTR_DAT_0158329c + 8;
    if (PTR_DAT_0158329c != (undefined *)0x0) {
      *(undefined4 *)PTR_DAT_0158329c = 0x7f466450;
      PTR_DAT_0158329c = puVar6;
      *(undefined4 *)(puVar1 + 4) = 0x19;
      puVar6 = PTR_DAT_0158329c;
    }
  }
  else {
    FUN_00b534c0(&PTR_DAT_01583298,(undefined4 *)PTR_DAT_0158329c,(undefined4 *)&stack0xfffffff0);
    puVar6 = PTR_DAT_0158329c;
  }
  PTR_DAT_0158329c = puVar6;
  puVar1 = PTR_DAT_0158329c;
  if (PTR_DAT_0158329c < PTR_DAT_015832a0) {
    puVar6 = PTR_DAT_0158329c + 8;
    uVar7 = CONCAT31((int3)((uint)puVar6 >> 8),1);
    if (PTR_DAT_0158329c != (undefined *)0x0) {
      puVar5 = (undefined4 *)(PTR_DAT_0158329c + 4);
      PTR_DAT_0158329c = puVar6;
      *puVar5 = 0x19;
      *(undefined4 *)puVar1 = 0xa0325a4f;
      return uVar7;
    }
  }
  else {
    uVar7 = FUN_00b534c0(&PTR_DAT_01583298,(undefined4 *)PTR_DAT_0158329c,
                         (undefined4 *)&stack0xfffffff0);
    uVar7 = CONCAT31((int3)((uint)uVar7 >> 8),1);
    puVar6 = PTR_DAT_0158329c;
  }
  PTR_DAT_0158329c = puVar6;
  return uVar7;
}
#undef DAT_015fd918
#undef PTR_DAT_01583298
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define PTR_DAT_01583298 (*(undefined * *)GIMG(0x1583298))

// FUN_00d47ea0 @ 0x00d47ea0 (SporeApp(V2).c:1495063) [ci_lift, code_label, frame]
char FUN_00d47ea0_ghidra(void *param_1, int *param_2, double param_3_, double param_4_, int *param_5, int param_6)
{
  GHIDRA_FRAME(0x888);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  extern uint LAB_00d47f1a();
  extern uint LAB_00d47f88();
  extern uint LAB_00d47f9c();
  char cVar1;
  float10 fVar2;
  longlong lVar3;
#define local_888 GHIDRA_FARR(undefined1, [4], 0x888)
#define local_884 GHIDRA_FVAR(undefined4 *, 0x884)
#define local_880 GHIDRA_FVAR(uint, 0x880)
#define local_87c GHIDRA_FVAR(undefined4, 0x87c)
#define local_86c GHIDRA_FVAR(undefined4, 0x86c)
#define local_864 GHIDRA_FVAR(undefined4 *, 0x864)
#define local_860 GHIDRA_FVAR(undefined4 *, 0x860)
#define local_858 GHIDRA_FVAR(undefined4 *, 0x858)
  
  cVar1 = '\0';
  FUN_00d38f40();
  FUN_00598470(local_888);
  FUN_00597f00(param_1,local_888,param_6,param_2);
  fVar2 = FUN_009360d0((int *)&DAT_01601760);
  if ((float10)param_3 <= fVar2) {
LAB_00d47f1a: ;
    fVar2 = FUN_009360d0((int *)&DAT_01601760);
    if (fVar2 < (float10)param_4) {
      lVar3 = FUN_00d3bfa0(local_888,'\0',2 - (uint)(param_6 != 1),param_6);
      if (lVar3 != -1) goto LAB_00d47f88;
    }
    lVar3 = FUN_00d3bfa0(local_888,'\0',2,param_6);
    if (lVar3 == -1) {
      lVar3 = FUN_00d3bfa0(local_888,'\0',2,-1);
      if (lVar3 == -1) goto LAB_00d47f9c;
    }
  }
  else {
    lVar3 = FUN_00d3bfa0(local_888,'\x01',1,param_6);
    if (lVar3 == -1) goto LAB_00d47f1a;
  }
LAB_00d47f88: ;
  cVar1 = FUN_005976d0(param_1,param_5,(uint)lVar3,(uint)((ulonglong)lVar3 >> 0x20),param_6);
LAB_00d47f9c: ;
  FUN_00597b30(local_888,(int)local_884,local_880);
  local_87c = 0;
  if ((1 < local_880) && (local_884 != local_858)) {
    if ((local_864 <= local_884) && (local_884 < local_860)) {
      *local_884 = local_86c;
      return cVar1;
    }
    FUN_00f47380((int)local_884);
  }
  return cVar1;
}
#undef local_888
#undef local_884
#undef local_880
#undef local_87c
#undef local_86c
#undef local_864
#undef local_860
#undef local_858

// FUN_00d48010 @ 0x00d48010 (SporeApp(V2).c:1495119) [ci_lift, code_label, frame, regvars, vcall_this]
#undef _DAT_01582f68
#undef _DAT_01582f6c
#undef _DAT_01582f70
#undef _DAT_01582f74
#undef _DAT_01582f84
#define _DAT_01582f68 (*(undefined4 *)GIMG(0x1582f68))
#define _DAT_01582f6c (*(undefined4 *)GIMG(0x1582f6c))
#define _DAT_01582f70 (*(undefined4 *)GIMG(0x1582f70))
#define _DAT_01582f74 (*(undefined4 *)GIMG(0x1582f74))
#define _DAT_01582f84 (*(undefined4 *)GIMG(0x1582f84))
uint FUN_00d48010_ghidra(uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00d4835b();
  extern uint LAB_00d48385();
  extern uint LAB_00d4854c();
  char cVar1;
  bool bVar2;
  uint in_EAX;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined *puVar7;
  void *pvVar8;
  undefined3 extraout_var;
  undefined4 extraout_EAX;
  undefined3 uVar9;
  uint *puVar10;
  int iVar11;
  bool bVar12;
  float10 fVar13;
  ulonglong uVar14;
  float fVar15;
  float fVar16;
  int **ppiVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
#define local_78 GHIDRA_FVAR(int *, 0x78)
#define local_68 GHIDRA_FVAR(char, 0x68)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_48 GHIDRA_FARR(int, [16], 0x48)
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
  
  if (*param_2 == 0) return in_EAX & 0xffffff00;
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00b1fdb0(iVar3);
  in_EAX = param_1;
  if ((*param_2 != iVar3) && (param_1 != 0xd335362c)) return in_EAX & 0xffffff00;
  if (param_1 < 0x61b1321) {
    if (param_1 == 0x61b1320) {
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00f67d90(iVar3);
      iVar5 = FUN_00b3d300();
      uVar4 = FUN_00b1fdb0(iVar5);
      if ((iVar3 != 0) && (pvVar8 = *(void **)(iVar3 + 0x10e8), pvVar8 != (void *)0x0)) {
        uVar4 = 0;
        if (*param_2 != 0) {
          iVar3 = *(int *)(iVar3 + 0x10fc);
          if (iVar3 != -0x57139067) {
            if (iVar3 == -0x304fe46d) {
LAB_00d48385: ;
              uVar4 = FUN_00d3b690(pvVar8,3);
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
            if (iVar3 == 0x5ece4770) {
LAB_00d4835b: ;
              uVar4 = FUN_00d3b690(pvVar8,5);
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
            iVar3 = *(int *)(*param_2 + 0xb20);
            fVar15 = (float)*(int *)(iVar3 + 0x608);
            if (*(int *)(iVar3 + 0x608) < 0) {
              fVar15 = fVar15 + 4.2949673e+09;
            }
            if (0.0 < fVar15) {
              fVar16 = (float)*(int *)(iVar3 + 0x60c);
              if (*(int *)(iVar3 + 0x60c) < 0) {
                fVar16 = fVar16 + 4.2949673e+09;
              }
              if (0.0 < fVar16) goto LAB_00d4835b;
            }
            if (0.0 < fVar15) goto LAB_00d48385;
          }
          uVar4 = FUN_00d3b690(pvVar8,6);
        }
      }
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    if (param_1 == 0x49b56d7) {
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00f67d90(iVar3);
      iVar5 = FUN_00b3d300();
      piVar6 = (int *)FUN_00b1fdb0(iVar5);
      if (((iVar3 != 0) && (pvVar8 = *(void **)(iVar3 + 0x10e8), pvVar8 != (void *)0x0)) &&
         (piVar6 != (int *)0x0)) {
        iVar5 = (**(code **)(*piVar6 + 0xd8))((void *)(piVar6));
        iVar5 = FUN_00593a10(pvVar8,iVar5);
        if (0 < iVar5) {
          iVar11 = 0;
          do {
            pvVar8 = *(void **)(iVar3 + 0x10e8);
            local_60 = local_48;
            iVar18 = -1;
            ppiVar17 = &local_60;
            local_58 = local_8;
            fVar15 = _DAT_01582f70;
            fVar16 = _DAT_01582f74;
            local_5c = local_60;
            local_50 = local_60;
            piVar19 = (int *)FUN_00c0bc00((int)piVar6);
            cVar1 = FUN_00d47ea0(pvVar8,piVar19,fVar15,fVar16,(int *)ppiVar17,iVar18);
            if (cVar1 == '\0') {
              iVar11 = iVar11 + 1;
            }
            else {
              cVar1 = '\x01';
              piVar19 = local_60;
              if (local_60 != local_5c) {
                do {
                  iVar11 = iVar11 + 1;
                  FUN_00d3d4f0(*piVar19,piVar19[1],(int *)*param_2,*(undefined4 *)(iVar3 + 0x10e8),
                               cVar1);
                  piVar19 = piVar19 + 2;
                  cVar1 = '\0';
                } while (piVar19 != local_5c);
              }
            }
            if ((local_60 != (int *)0x0) && (local_60 != local_50)) {
              FUN_00f47380((int)local_60);
            }
          } while (iVar11 < iVar5);
        }
        piVar6 = (int *)anon_sCalculateTerrainKind();
      }
      return CONCAT31((int3)((uint)piVar6 >> 8),1);
    }
    if (param_1 == 0x5371f11) {
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00f67d90(iVar3);
      iVar5 = FUN_00b3d300();
      local_60 = (int *)FUN_00b1fdb0(iVar5);
      if (((iVar3 != 0) && (pvVar8 = *(void **)(iVar3 + 0x10e8), pvVar8 != (void *)0x0)) &&
         (local_60 != (int *)0x0)) {
        iVar5 = param_2[2];
        local_5c = local_48;
        ppiVar17 = &local_60;
        local_58 = local_8;
        fVar15 = _DAT_01582f68;
        fVar16 = _DAT_01582f6c;
        piVar6 = local_60;
        local_60 = local_5c;
        local_50 = local_5c;
        piVar6 = (int *)FUN_00c0bc00((int)piVar6);
        cVar1 = FUN_00d47ea0(pvVar8,piVar6,fVar15,fVar16,(int *)ppiVar17,iVar5);
        if ((cVar1 != '\0') && (cVar1 = '\x01', piVar6 = local_60, local_60 != local_5c)) {
          do {
            FUN_00d3d4f0(*piVar6,piVar6[1],(int *)*param_2,*(undefined4 *)(iVar3 + 0x10e8),cVar1);
            piVar6 = piVar6 + 2;
            cVar1 = '\0';
          } while (piVar6 != local_5c);
        }
        anon_sCalculateTerrainKind();
        if ((local_60 != (int *)0x0) && (local_60 != local_50)) {
          uVar4 = FUN_00f47380((int)local_60);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
      goto LAB_00d4862f;
    }
    bVar12 = param_1 == 0x60b4123;
LAB_00d4806c: ;
    if (!bVar12) {
      return in_EAX & 0xffffff00;
    }
  }
  else if (param_1 != 0xd335362c) {
    if (param_1 == 0xd3353635) {
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00f67d90(iVar3);
      if ((iVar3 != 0) && (*(void **)(iVar3 + 0x10e8) != (void *)0x0)) {
        iVar3 = SP_cCollectableItems_AddUnlockPoints(*(void **)(iVar3 + 0x10e8),param_2[2]);
      }
      return CONCAT31((int3)((uint)iVar3 >> 8),1);
    }
    bVar12 = param_1 == 0xd335363a;
    goto LAB_00d4806c;
  }
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00f67d90(iVar3);
  iVar5 = FUN_00b3d300();
  piVar6 = (int *)FUN_00b1fdb0(iVar5);
  local_60 = piVar6;
  if ((((iVar3 == 0) || (*(int *)(iVar3 + 0x10e8) == 0)) || (piVar6 == (int *)0x0)) ||
     (*param_2 == 0)) goto LAB_00d4862f;
  iVar5 = -1;
  puVar7 = (undefined *)FUN_00b5b800();
  bVar12 = puVar7 != &DAT_01654c05;
  if ((int *)param_2[1] == (int *)0x0) {
    local_78 = (int *)0x0;
LAB_00d4854c: ;
    local_60 = (int *)0x0;
    if (!bVar12) goto LAB_00d4862f;
  }
  else {
    local_78 = FUN_00ac80d0((int *)param_2[1],0x18eb45e);
    if (local_78 == (int *)0x0) goto LAB_00d4854c;
    if ((param_1 == 0xd335362c) && (bVar12)) {
      cVar1 = (**(code **)(*(int *)(*param_2 + 0xc0) + 0x58))((void *)(*param_2 + 0xc0));
      if (cVar1 == '\0') {
        piVar20 = (int *)0x0;
        puVar10 = (uint *)(*param_2 + 0xb28);
        piVar19 = (int *)0x0;
        pvVar8 = (void *)FUN_00b3d4c0();
        iVar5 = FUN_00ba3f90(pvVar8,puVar10,piVar19,piVar20);
        if (iVar5 == 6) {
          cVar1 = FUN_00feba90((int)(local_78 + 0x3f8));
          if ((cVar1 != '\0') &&
             (uVar14 = FUN_00bc3190((int)(local_78 + 0x3f8)),
             (-(float10)(longlong)((uVar14 >> 0x20 & 0x80000000) << 0x20) +
             (float10)(uVar14 & 0x7fffffffffffffff)) * (float10)0.001 < (float10)_DAT_01582f84))
          goto LAB_00d4863e;
        }
        bVar12 = false;
      }
      else {
LAB_00d4863e: ;
        bVar12 = true;
      }
    }
    local_60 = (int *)local_78[0x2d5];
    if ((((local_60 == (int *)0x0) || (local_60[0x5f] == 0)) ||
        ((*(byte *)(local_78 + 0x2d6) & 2) != 0)) ||
       (local_60 = piVar6, piVar6[0x2c8] == local_78[0x2c8])) goto LAB_00d4862f;
    bVar2 = FUN_00c0b770((int)local_78);
    local_60 = (int *)CONCAT31(extraout_var,bVar2);
    if ((!bVar2) || (!bVar12)) goto LAB_00d4862f;
    iVar5 = FUN_00c0c1a0((int)local_78);
    iVar5 = *(int *)(iVar5 + 0x32c);
    fVar13 = FUN_009360d0((int *)&DAT_01601760);
    uVar9 = (undefined3)((uint)extraout_EAX >> 8);
    if ((*(byte *)(local_78 + 0x2d6) & 1) == 0) {
      if (DAT_01582f7c < (float)fVar13) {
        return CONCAT31(uVar9,1);
      }
    }
    else if (DAT_01582f78 < (float)fVar13) {
      return CONCAT31(uVar9,1);
    }
  }
  pvVar8 = *(void **)(iVar3 + 0x10e8);
  local_60 = local_48;
  ppiVar17 = &local_60;
  local_58 = local_8;
  fVar15 = _DAT_01582f68;
  fVar16 = _DAT_01582f6c;
  local_5c = local_60;
  local_50 = local_60;
  piVar19 = (int *)FUN_00c0bc00((int)piVar6);
  cVar1 = FUN_00d47ea0(pvVar8,piVar19,fVar15,fVar16,(int *)ppiVar17,iVar5);
  if (cVar1 != '\0') {
    local_68 = '\x01';
    piVar19 = local_60;
    if (local_60 != local_5c) {
      do {
        piVar20 = (int *)param_2[1];
        if ((int *)param_2[1] == (int *)0x0) {
          piVar20 = piVar6;
        }
        FUN_00d3d4f0(*piVar19,piVar19[1],piVar20,*(undefined4 *)(iVar3 + 0x10e8),local_68);
        piVar19 = piVar19 + 2;
        local_68 = '\0';
      } while (piVar19 != local_5c);
    }
    if (local_78 != (int *)0x0) {
      local_78[0x2d6] = local_78[0x2d6] | 2;
    }
  }
  anon_sCalculateTerrainKind();
  if ((local_60 != (int *)0x0) && (local_60 != local_50)) {
    local_60 = (int *)FUN_00f47380((int)local_60);
  }
LAB_00d4862f: ;
  return CONCAT31((int3)((uint)local_60 >> 8),1);
}
#undef local_78
#undef local_68
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
#undef local_48
#undef local_8
#undef _DAT_01582f68
#undef _DAT_01582f6c
#undef _DAT_01582f70
#undef _DAT_01582f74
#undef _DAT_01582f84

// FUN_00d486f0 @ 0x00d486f0 (SporeApp(V2).c:1495399)
undefined4 * FUN_00d486f0(undefined4 *param_1)
{
  FUN_00b32470(param_1);
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  *param_1 = &PTR_FUN_0147ae58;
  param_1[0xb] = 0;
  return param_1;
}

// FUN_00d48720 @ 0x00d48720 (SporeApp(V2).c:1495416)
undefined4 * FUN_00d48720(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0147ae58;
  FUN_00b32490(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d48a00 @ 0x00d48a00 (SporeApp(V2).c:1495429)
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int * *)GIMG(0x169e3ec))
void FUN_00d48a00(void)
{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  
  DAT_0169e3ec = DoAllocateBuckets_e68c90(0xd8,"Simulator",0);
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 != &DAT_01654c01) {
    if (puVar2 == &DAT_01654c02) {
      *(undefined4 *)(DAT_0169e3ec + 200) = 5;
      *(undefined4 *)(DAT_0169e3ec + 0xcc) = 3;
      *(undefined4 *)(DAT_0169e3ec + 0xd0) = 0x1012060;
      *(undefined4 *)(DAT_0169e3ec + 0xd4) = 0x1012050;
      goto LAB_00d48a71;
    }
    if (puVar2 != &DAT_01654c10) goto LAB_00d48a71;
  }
  *(undefined4 *)(DAT_0169e3ec + 200) = 5;
  *(undefined4 *)(DAT_0169e3ec + 0xcc) = 5;
  *(undefined4 *)(DAT_0169e3ec + 0xd0) = 0x1012010;
  *(undefined4 *)(DAT_0169e3ec + 0xd4) = 0x1012020;
LAB_00d48a71: ;
  iVar1 = DAT_0169e3ec;
  iVar3 = 0;
  do {
    *(undefined4 *)(iVar1 + iVar3 * 8) = 0xffffffff;
    *(undefined1 *)(iVar1 + 4 + iVar3 * 8) = 0;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x19);
  return;
}
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int *)GIMG(0x169e3ec))

// FUN_00d48ae0 @ 0x00d48ae0 (SporeApp(V2).c:1495465)
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int * *)GIMG(0x169e3ec))
void FUN_00d48ae0(void)
{
  if (DAT_0169e3ec != 0) {
    FUN_00f47380(DAT_0169e3ec);
  }
  DAT_0169e3ec = 0;
  return;
}
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int *)GIMG(0x169e3ec))

// FUN_00d48b00 @ 0x00d48b00 (SporeApp(V2).c:1495477) [vcall_this]
void FUN_00d48b00(int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  
  piVar1 = (int *)FUN_00d1e610();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xb0))((void *)(piVar1));
    if ((int)param_1 < iVar2) {
      FUN_00d1e930(piVar1,param_1);
      return;
    }
    puVar3 = (undefined *)FUN_00b5b800();
    if (puVar3 == &DAT_01654c02) {
      FUN_00d1fe00((int)param_1 - iVar2);
    }
  }
  return;
}

// FUN_00d48b50 @ 0x00d48b50 (SporeApp(V2).c:1495501) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00d48b50_ghidra(int param_1)
{
  undefined *puVar1;
  void *pvVar2;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c01) {
    pvVar2 = (void *)FUN_00d39000();
    return (undefined4)cSPUILayout_FindWindowByID(pvVar2,param_1,'\x01');
  }
  if (puVar1 != &DAT_01654c02) {
    if (puVar1 != &DAT_01654c10) {
      return (undefined4)cSPUILayout_FindWindowByID((void *)0x0,param_1,'\x01');
    }
    pvVar2 = (void *)FUN_00ef0dc0(DAT_016c7aa4);
    return (undefined4)cSPUILayout_FindWindowByID(pvVar2,param_1,'\x01');
  }
  pvVar2 = (void *)FUN_00cc8990();
  return (undefined4)cSPUILayout_FindWindowByID(pvVar2,param_1,'\x01');
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00d48bc0 @ 0x00d48bc0 (SporeApp(V2).c:1495529) [regvars]
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int * *)GIMG(0x169e3ec))
uint FUN_00d48bc0(undefined *param_1, int *param_2, undefined4 *param_3)
{
  uint in_EAX;
  int iVar1;
  
  if (DAT_0169e3ec == 0) {
    return in_EAX & 0xffffff00;
  }
  if ((*(undefined **)(DAT_0169e3ec + 0xd0) <= param_1) &&
     (param_1 < *(undefined **)(DAT_0169e3ec + 0xd0) + *(int *)(DAT_0169e3ec + 0xcc))) {
    *param_3 = 0;
    iVar1 = (int)param_1 - *(int *)(DAT_0169e3ec + 0xd0);
    *param_2 = iVar1;
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  if ((*(undefined **)(DAT_0169e3ec + 0xd4) <= param_1) &&
     (param_1 < *(undefined **)(DAT_0169e3ec + 0xd4) + *(int *)(DAT_0169e3ec + 0xcc))) {
    *param_3 = 1;
    iVar1 = (int)param_1 - *(int *)(DAT_0169e3ec + 0xd4);
    *param_2 = iVar1;
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  if (((undefined *)((int)&UNK_01012022 + 0xdU) < param_1) &&
     (param_1 < ((undefined *)FUN_01012030) + *(int *)(DAT_0169e3ec + 0xcc))) {
    *param_3 = 2;
    *param_2 = (int)(param_1 + -0x1012030);
    return CONCAT31((int3)((uint)(param_1 + -0x1012030) >> 8),1);
  }
  if (((undefined *)0x101203f < param_1) &&
     (param_1 < (undefined *)(*(int *)(DAT_0169e3ec + 0xcc) + 0x1012040U))) {
    *param_3 = 4;
    *param_2 = (int)(param_1 + -0x1012040);
    return CONCAT31((int3)((uint)(param_1 + -0x1012040) >> 8),1);
  }
  return (uint)param_1 & 0xffffff00;
}
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int *)GIMG(0x169e3ec))

// FUN_00d48cb0 @ 0x00d48cb0 (SporeApp(V2).c:1495569)
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int * *)GIMG(0x169e3ec))
undefined * FUN_00d48cb0(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  piVar4 = DAT_0169e3ec;
  do {
    iVar2 = 0;
    piVar1 = piVar4;
    do {
      if (*piVar1 == param_1) {
        switch(iVar3) {
        case 0: ;
          return (undefined *)(DAT_0169e3ec[0x34] + iVar2);
        case 1: ;
          return (undefined *)(DAT_0169e3ec[0x35] + iVar2);
        case 2: ;
          return ((undefined *)FUN_01012030) + iVar2;
        case 4: ;
          return (undefined *)(iVar2 + 0x1012040);
        }
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 2;
    } while (iVar2 < 5);
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 10;
  } while (iVar3 < 5);
  return (undefined *)0x0;
}
#undef DAT_0169e3ec
#define DAT_0169e3ec (*(int *)GIMG(0x169e3ec))

// FUN_00d48f20 @ 0x00d48f20 (SporeApp(V2).c:1495606)
bool FUN_00d48f20(int param_1)
{
  undefined *puVar1;
  
  switch(*(undefined4 *)(param_1 + 8)) {
  case 5: ;
  case 6: ;
  case 7: ;
  case 0x2b: ;
  case 0x34: ;
  case 0x35: ;
  case 0x36: ;
  case 0x37: ;
  case 0x38: ;
  case 0x39: ;
  case 0x3a: ;
  case 0x3b: ;
    puVar1 = (undefined *)FUN_00b5b800();
    return puVar1 == &DAT_01654c02;
  default: ;
    return false;
  case 0xd: ;
  case 0x10: ;
  case 0x11: ;
  case 0x12: ;
  case 0x1e: ;
  case 0x1f: ;
  case 0x20: ;
  case 0x21: ;
  case 0x22: ;
  case 0x23: ;
  case 0x24: ;
  case 0x25: ;
  case 0x27: ;
  case 0x31: ;
  case 0x32: ;
  case 0x33: ;
    break;
  case 0x3d: ;
  case 0x3e: ;
  case 0x40: ;
  case 0x41: ;
  case 0x42: ;
  case 0x48: ;
  case 0x49: ;
  case 0x4a: ;
  case 0x4b: ;
  case 0x4c: ;
  case 0x4d: ;
  case 0x4e: ;
  case 0x4f: ;
  case 0x50: ;
  case 0x51: ;
  case 0x52: ;
  case 0x53: ;
  case 0x54: ;
  case 0x55: ;
  case 0x56: ;
  case 0x57: ;
    puVar1 = (undefined *)FUN_00b5b800();
    return puVar1 == &DAT_01654c10;
  }
  puVar1 = (undefined *)FUN_00b5b800();
  if ((puVar1 != &DAT_01654c01) && (puVar1 = (undefined *)FUN_00b5b800(), puVar1 != &DAT_01654c10))
  {
    return false;
  }
  return true;
}

// EA_Audio_Eapd_trigger_new @ 0x00d48ff0 (SporeApp(V2).c:1495679)
undefined4 EA_Audio_Eapd_trigger_new(int param_1)
{
  undefined *puVar1;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 != &DAT_01654c01) {
    if (puVar1 == &DAT_01654c02) {
      switch(*(undefined4 *)(param_1 + 8)) {
      case 5: ;
      case 0x34: ;
      case 0x35: ;
      case 0x36: ;
      case 0x3b: ;
switchD_00d49043_caseD_10: ;
        return 0;
      case 6: ;
      case 0x37: ;
      case 0x38: ;
      case 0x39: ;
      case 0x3a: ;
        goto switchD_00d49043_caseD_11;
      case 7: ;
      case 0x2b: ;
        goto switchD_00d49043_caseD_12;
      default: ;
        return 0xffffffff;
      }
    }
    if (puVar1 != &DAT_01654c10) {
      return 0xffffffff;
    }
  }
  switch(*(undefined4 *)(param_1 + 8)) {
  case 0xd: ;
  case 0x20: ;
  case 0x23: ;
  case 0x42: ;
  case 0x48: ;
  case 0x4f: ;
  case 0x52: ;
  case 0x56: ;
    return 3;
  default: ;
    return 0xffffffff;
  case 0x10: ;
  case 0x1e: ;
  case 0x25: ;
  case 0x31: ;
  case 0x32: ;
  case 0x33: ;
  case 0x3e: ;
  case 0x4a: ;
  case 0x4d: ;
  case 0x54: ;
    goto switchD_00d49043_caseD_10;
  case 0x11: ;
  case 0x1f: ;
  case 0x22: ;
  case 0x3d: ;
  case 0x49: ;
  case 0x4c: ;
  case 0x53: ;
  case 0x55: ;
switchD_00d49043_caseD_11: ;
    return 1;
  case 0x12: ;
  case 0x21: ;
  case 0x24: ;
  case 0x40: ;
  case 0x41: ;
  case 0x4b: ;
  case 0x4e: ;
  case 0x51: ;
switchD_00d49043_caseD_12: ;
    return 2;
  case 0x27: ;
  case 0x50: ;
    return 4;
  }
}

// FUN_00d49110 @ 0x00d49110 (SporeApp(V2).c:1495763)
uint FUN_00d49110(int param_1)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00d1e830(param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(int *)(iVar1 + 8) - 0x11;
    switch(*(int *)(iVar1 + 8)) {
    case 0x11: ;
    case 0x12: ;
    case 0x51: ;
    case 0x53: ;
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_00d49190 @ 0x00d49190 (SporeApp(V2).c:1495786) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00d49190_ghidra(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00d48b50(0x7e495e0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d491b0 @ 0x00d491b0 (SporeApp(V2).c:1495800) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00d491b0_ghidra(int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00b1fdb0(iVar1);
  iVar2 = FUN_00d2e490();
  if (iVar2 == 0) {
    iVar1 = *(int *)(iVar1 + 0xe74);
  }
  else {
    if (iVar2 != 1) {
      return GHIDRA_UNKNOWN_RET;
    }
    iVar1 = *(int *)(iVar1 + 0xe70);
  }
  if ((iVar1 != -1) && (piVar3 = (int *)FUN_00d48b50(0x7e45040), piVar3 != (int *)0x0)) {
    if ((param_1 != '\0') && (piVar4 = (int *)FUN_00d48b50(0x7e495e0), piVar4 != (int *)0x0)) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
    }
    iVar2 = FUN_00b3d300();
    piVar4 = (int *)FUN_00b1fdb0(iVar2);
    iVar1 = (**(code **)(*piVar4 + 0xb4))((void *)(piVar4), iVar1);
    uVar5 = FUN_00458de0(*(int *)(iVar1 + 0x28));
    FUN_00806aa0(piVar3,uVar5);
    uVar6 = SP_cString_c_str(iVar1 + 0x14);
    FUN_00806de0(piVar3,(char)uVar6);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
