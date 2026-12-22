/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e21640 @ 0x00e21640 (SporeApp(V2).c:1608688) [ci_lift, regvars, vcall_this, vcall_this_dataflow]
bool FUN_00e21640_ghidra(void *this, int *param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  int iVar1;
  uint uVar2;
  int unaff_EBX;
  
  if (*(int *)((int)this + param_2 * 4 + 0xa8) == 2) {
    iVar1 = *param_1;
    uVar2 = FUN_007f5eb0(*(uint *)((int)this + 0xb8),*(uint *)((int)this + 0xbc),param_3);
    (**(code **)(iVar1 + 0x5c))((void *)(param_1), uVar2);
    FUN_00808210(param_1,unaff_EBX);
    return true;
  }
  if (0.1 > param_3) {
    (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xffffffff);
    FUN_00808210(param_1,0x3f800000);
  }
  return 0.1 <= param_3;
}

// FUN_00e21790 @ 0x00e21790 (SporeApp(V2).c:1608725)
void * FUN_00e21790(void *this, int param_1)
{
  void *pvVar1;
  
  if (param_1 == 0x3deb129) {
    return this;
  }
  pvVar1 = (void *)FUN_00950eb0(this,param_1);
  return pvVar1;
}

// FUN_00e218e0 @ 0x00e218e0 (SporeApp(V2).c:1608784) [ci_lift, regvars, reloc_const, stackref, vcall_this]
void FUN_00e218e0_ghidra(int param_1)
{
  undefined4 stack0xffffffbc;
  int *piVar1;
  float unaff_retaddr;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x1bc),0x3dae413,'\x01');
  if ((piVar1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xeeee8218), piVar1 != (int *)0x0)) {
    FUN_00881ea0((double)unaff_retaddr,(wchar_t *)&stack0xffffffbc,0x20,((int)GIMG(0x13ec5a0)));
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), &stack0xffffffbc);
  }
  return;
}

// FUN_00e21bd0 @ 0x00e21bd0 (SporeApp(V2).c:1608912) [ci_lift, regvars, vcall_this]
void FUN_00e21bd0_ghidra(int param_1)
{
  int *piVar1;
  float *unaff_ESI;
  uint unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0xd4) + 0x10) + 0xf0))((void *)(*(int *)(*(int *)(param_1 + 0xd4) + 0x10)), 0x3d99141,1);
  if (((*unaff_ESI != *(float *)(param_1 + 0x60)) || (unaff_ESI[1] != *(float *)(param_1 + 100))) ||
     (unaff_ESI[2] != *(float *)(param_1 + 0x68))) {
    *(float *)(param_1 + 0x60) = *unaff_ESI;
    *(float *)(param_1 + 100) = unaff_ESI[1];
    *(float *)(param_1 + 0x68) = unaff_ESI[2];
    FUN_00807bb0(piVar1,(float *)(param_1 + 0x60),unaff_retaddr);
  }
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
  return;
}

// FUN_00e21c40 @ 0x00e21c40 (SporeApp(V2).c:1608933) [ci_lift, regvars, vcall_this]
void FUN_00e21c40_ghidra(void *this, uint param_1)
{
  int *piVar1;
  int unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0xd4) + 0x10) + 0xf0))((void *)(*(int *)(*(int *)((int)this + 0xd4) + 0x10)), 0x3d99141,1);
  if (unaff_ESI != *(int *)((int)this + 0x6c)) {
    *(int *)((int)this + 0x6c) = unaff_ESI;
    FUN_008068d0(piVar1,unaff_retaddr,param_1);
  }
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
  return;
}

// FUN_00e21cf0 @ 0x00e21cf0 (SporeApp(V2).c:1608951) [frame, vcall_this]
void FUN_00e21cf0(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
#define aiStack_10 GHIDRA_FARR(int, [4], 0x10)
  
  do {
    if ((param_2 != '\0') || (*(char *)((int)this + 0xa0) != '\0')) {
      iVar6 = 0;
      do {
        if ((iVar6 != 1) || (cVar1 = (**(code **)(*(int *)this + 0xb4))((void *)(this)), cVar1 != '\0')) {
          iVar2 = (**(code **)(*(int *)this + 0xd4))((void *)(this), iVar6);
          piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0x7c),iVar2,'\x01');
          aiStack_10[iVar6 * 2] = (int)piVar3;
          piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0x7c),iVar2 + 1,'\x01');
          aiStack_10[iVar6 * 2 + 1] = (int)piVar3;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 2);
      if (param_2 != '\0') {
        if ((*(int *)((int)this + 0x94) == 1) || (*(int *)((int)this + 0x94) == 2)) {
          piVar3 = (int *)aiStack_10[param_1 * 2 + 1];
          *(undefined1 *)((int)this + 0xa0) = 1;
          if (piVar3 != (int *)0x0) {
            (**(code **)*piVar3)((void *)(piVar3));
            piVar4 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0xd4) + 0x10) + 0xf0))
                                      ((void *)(*(int *)(*(int *)((int)this + 0xd4) + 0x10)), 0x3d99151,1);
            piVar5 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
            if (piVar5 != piVar4) {
              if (piVar5 != (int *)0x0) {
                (**(code **)(*piVar5 + 0xdc))((void *)(piVar5), piVar3);
              }
              (**(code **)(*piVar4 + 0xd8))((void *)(piVar4), piVar3);
            }
            FUN_00807340(piVar4);
            (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
        return;
      }
      *(undefined1 *)((int)this + 0xa0) = 0;
    }
    param_1 = (**(code **)(*(int *)this + 0xd8))((void *)(this));
    if (*(int *)((int)this + param_1 * 4 + 0xa8) != 2) {
      return;
    }
    param_2 = '\x01';
  } while( true );
}
#undef aiStack_10

// FUN_00e21e50 @ 0x00e21e50 (SporeApp(V2).c:1609012) [vcall_this]
void FUN_00e21e50(void *this, float *param_1)
{
  int *piVar1;
  
  *(float *)((int)this + 0x70) = *param_1;
  *(float *)((int)this + 0x74) = param_1[1];
  *(float *)((int)this + 0x78) = param_1[2];
  piVar1 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0xd4) + 0x10) + 0xf0))((void *)(*(int *)(*(int *)((int)this + 0xd4) + 0x10)), 0x3d99151,1);
  FUN_00807bb0(piVar1,(float *)((int)this + 0x70),0);
  return;
}

// FUN_00e21f30 @ 0x00e21f30 (SporeApp(V2).c:1609027) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00e21f30_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffd0;
  undefined4 stack0xffffffd8;
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int unaff_EBX;
  float unaff_EBP;
  char unaff_retaddr;
#define apiStack_48 GHIDRA_FARR(int *, [2], 0x48)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
  int *piVar8;
#define apiStack_24 GHIDRA_FARR(int *, [4], 0x24)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  piVar6 = param_1 + 0x1f;
  iStack_40 = 0xe21f4a;
  piVar3 = cSPUILayout_FindWindowByID(piVar6,0x56cec38,'\x01');
  iStack_40 = 0xe21f5a;
  piVar4 = cSPUILayout_FindWindowByID(piVar6,0x56bd170,'\x01');
  iStack_40 = 0xe21f6a;
  apiStack_24[1] = cSPUILayout_FindWindowByID(piVar6,0x3d99162,'\x01');
  cVar2 = (**(code **)(*param_1 + 0xb4))((void *)(param_1));
  if (cVar2 == '\0') {
    apiStack_24[2] = (int *)0x0;
  }
  else {
    iStack_40 = 0xe21f8c;
    apiStack_24[2] = cSPUILayout_FindWindowByID(piVar6,0x3d99184,'\x01');
  }
  (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
  (**(code **)(*param_1 + 0xdc))((void *)(param_1));
  if (apiStack_24[2] != (int *)0xffffffff) {
    piVar6 = apiStack_24[(int)apiStack_24[2]];
    apiStack_48[1] = piVar6;
    if (unaff_retaddr == '\0') {
      iStack_40 = 0xe22143;
      piVar8 = piVar6;
      iVar5 = (**(code **)(*piVar6 + 0xb4))((void *)(piVar6));
      if (iVar5 != 0) {
        iStack_40 = 0;
        apiStack_48[0] = (int *)0xe2215a;
        (**(code **)(*piVar6 + 0xb8))((void *)(piVar6));
        apiStack_48[0] = (int *)0x1;
        piVar6 = (int *)(**(code **)(**(int **)(&stack0xffffffd0 + unaff_EBX * 4) + 0xf0))
                                  ((void *)(*(int *)(&stack0xffffffd0 + unaff_EBX * 4)), 0x56bd1b8);
        pfVar7 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
        fStack_14 = pfVar7[2] - *pfVar7;
        (**(code **)(*piVar3 + 0x70))((void *)(piVar3), param_1[4],param_1[5]);
        (**(code **)(*piVar3 + 0x74))((void *)(piVar3), param_1[6],param_1[7]);
        (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
        iVar5 = 0;
        do {
          iVar1 = (&iStack_40)[iVar5];
          if (iVar1 != -1) {
            piVar6 = apiStack_48[iVar1];
            piVar3 = param_1 + (iVar1 + 3) * 4;
            (**(code **)(*piVar6 + 0x70))((void *)(piVar6), *piVar3,param_1[(iVar1 + 3) * 4 + 1]);
            (**(code **)(*piVar6 + 0x74))((void *)(piVar6), piVar3[2],piVar3[3]);
            piVar6 = (int *)(**(code **)(*piVar6 + 0xf0))((void *)(piVar6), 0x56bd1b8,1);
            pfVar7 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
            (**(code **)(*piVar6 + 0x70))((void *)(piVar6), *pfVar7 + ghidra_p2f((void *)(piVar8)),pfVar7[1]);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < 2);
      }
    }
    else {
      iStack_40 = 0xe21fdd;
      iVar5 = (**(code **)(*piVar6 + 0xb4))((void *)(piVar6));
      if (iVar5 == 0) {
        apiStack_48[0] = (int *)0xe21ff3;
        iStack_40 = (int)piVar6;
        (**(code **)(*piVar6 + 0xb8))((void *)(piVar6));
        apiStack_48[0] = (int *)0x1;
        piVar6 = (int *)(**(code **)(*piVar6 + 0xf0))((void *)(piVar6), 0x56bd1b8);
        pfVar7 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
        fStack_14 = pfVar7[2] - *pfVar7;
        FUN_00808d20((undefined4 *)&stack0xffffffd8,piVar6,'\0');
        FUN_00808d20((undefined4 *)&stack0xffffffd8,piVar4,'\0');
        iVar5 = 0;
        do {
          iVar1 = *(int *)(&stack0xffffffd0 + iVar5 * 4);
          if (iVar1 != -1) {
            piVar6 = *(int **)(&stack0xffffffc8 + iVar1 * 4);
            pfVar7 = (float *)(param_1 + (iVar1 + 3) * 4);
            if (piVar6 != (int *)0x0) {
              (**(code **)(*piVar6 + 0x70))((void *)(piVar6), *pfVar7 + fStack_14,pfVar7[1]);
              (**(code **)(*piVar6 + 0x74))((void *)(piVar6), pfVar7[2] - ghidra_p2f((void *)(apiStack_24[2])),pfVar7[3]);
              piVar6 = (int *)(**(code **)(*piVar6 + 0xf0))((void *)(piVar6), 0x56bd1b8,1);
              pfVar7 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
              (**(code **)(*piVar6 + 0x70))((void *)(piVar6), *pfVar7 - unaff_EBP,pfVar7[1]);
            }
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < 2);
        (**(code **)(*piVar3 + 0x70))((void *)(piVar3), param_1[4],param_1[5]);
        (**(code **)(*piVar3 + 0x74))((void *)(piVar3), param_1[6],param_1[7]);
        return;
      }
    }
  }
  return;
}
#undef apiStack_48
#undef iStack_40
#undef apiStack_24
#undef fStack_14

// FUN_00e22270 @ 0x00e22270 (SporeApp(V2).c:1609138) [code_label, frame, vcall_this]
void FUN_00e22270(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00e2235a();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  char cVar6;
  uint uVar7;
  float *pfVar8;
  uint uVar9;
  float *pfVar10;
#define local_10 GHIDRA_FARR(int *, [4], 0x10)
  
  piVar5 = param_1 + 0x1f;
  local_10[0] = cSPUILayout_FindWindowByID(piVar5,0x3d99162,'\x01');
  cVar6 = (**(code **)(*param_1 + 0xb4))((void *)(param_1));
  if (cVar6 == '\0') {
    local_10[1] = (int *)0x0;
  }
  else {
    local_10[1] = cSPUILayout_FindWindowByID(piVar5,0x3d99184,'\x01');
  }
  local_10[2] = cSPUILayout_FindWindowByID(piVar5,0x56bd170,'\x01');
  local_10[3] = cSPUILayout_FindWindowByID(piVar5,0x56cec38,'\x01');
  uVar9 = 0;
  do {
    piVar5 = local_10[uVar9];
    if (piVar5 != (int *)0x0) {
      uVar7 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
      if (uVar7 < 0x56bd171) {
        if (uVar7 == 0x56bd170) {
          pfVar10 = (float *)(param_1 + 8);
        }
        else if (uVar7 == 0x3d99162) {
          pfVar10 = (float *)(param_1 + 0xc);
        }
        else {
          if (uVar7 != 0x3d99184) goto LAB_00e2235a;
          pfVar10 = (float *)(param_1 + 0x10);
        }
      }
      else {
        if (uVar7 != 0x56cec38) goto LAB_00e2235a;
        pfVar10 = (float *)(param_1 + 4);
      }
      if (pfVar10 != (float *)0x0) {
        pfVar8 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        fVar1 = *pfVar8;
        fVar2 = pfVar8[1];
        fVar3 = pfVar8[2];
        fVar4 = pfVar8[3];
        *pfVar10 = fVar1;
        pfVar10[1] = fVar2;
        pfVar10[2] = fVar3 - fVar1;
        pfVar10[3] = fVar4 - fVar2;
      }
    }
LAB_00e2235a: ;
    uVar9 = uVar9 + 1;
    if (3 < uVar9) {
      return;
    }
  } while( true );
}
#undef local_10

// FUN_00e22370 @ 0x00e22370 (SporeApp(V2).c:1609207) [vcall_this]
undefined4 FUN_00e22370(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x13c) != 0) {
    iVar1 = SP_MessageServer();
    if (iVar1 != 0) {
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1 + 0xc,0x3e41916,0xffffd8f1);
    }
  }
  piVar2 = *(int **)(param_1 + 0x9c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x9c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x50);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (*(int **)(param_1 + 0x13c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x13c) + 0x108))((void *)(*(int *)(param_1 + 0x13c)), param_1);
    piVar2 = *(int **)(param_1 + 0x13c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x13c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  uVar3 = FUN_00811ad0((void *)(param_1 + 0x7c),'\x01');
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00e22420 @ 0x00e22420 (SporeApp(V2).c:1609245) [regvars, vcall_this]
uint FUN_00e22420(void *this, uint param_1)
{
  uint in_EAX;
  int *piVar1;
  
  *(undefined1 *)((int)this + 0xa2) = 0;
  *(undefined1 *)((int)this + 0xa3) = 0;
  if (*(uint *)((int)this + 0x13c) == param_1) {
    piVar1 = (int *)WindowManager();
    in_EAX = (**(code **)(*piVar1 + 0x54))((void *)(piVar1), 1);
    if (param_1 == in_EAX) {
      piVar1 = (int *)WindowManager();
      in_EAX = (**(code **)(*piVar1 + 0x58))((void *)(piVar1), 1,0);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00e22470 @ 0x00e22470 (SporeApp(V2).c:1609266) [frame, regvars, vcall_this]
uint FUN_00e22470(void *this, int *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *in_EAX;
  undefined4 *puVar2;
  int *piVar3;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  if (*(char *)((int)this + 0xa2) != '\0') {
    local_1c = param_3;
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xc0))((void *)(param_1), local_8,param_2);
    local_1c = *puVar2;
    piVar3 = (int *)WindowManager();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x44))((void *)(piVar3), &local_1c);
    in_EAX = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      in_EAX = (int *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
      if (in_EAX == (int *)0x3d98299) {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xb4))((void *)(piVar3), 0x3e43b66);
        in_EAX = (int *)0x0;
        if (piVar3 != (int *)0x0) {
          in_EAX = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x3deb129);
          if ((in_EAX != (int *)0x0) &&
             ((iVar1 = *(int *)((int)this + 0xa4), iVar1 == 1 || (iVar1 == 2)))) {
            in_EAX = (int *)(**(code **)(*in_EAX + 0xb8))((void *)(in_EAX), iVar1);
          }
        }
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}
#undef local_1c
#undef local_8

// FUN_00e227f0 @ 0x00e227f0 (SporeApp(V2).c:1609374)
void FUN_00e227f0(void *this, undefined *param_1, undefined4 param_2)
{
  char cVar1;
  uint uVar2;
  
  uVar2 = *(uint *)((int)this + 0xa4);
  if (uVar2 < *(uint *)((int)this + 0xa8)) {
    do {
      cVar1 = (*(code *)param_1)(*(undefined4 *)(uVar2 + 4),param_2);
      if (cVar1 == '\0') {
        return;
      }
      uVar2 = uVar2 + 8;
    } while (uVar2 < *(uint *)((int)this + 0xa8));
  }
  return;
}

// FUN_00e22a60 @ 0x00e22a60 (SporeApp(V2).c:1609395) [frame, vcall_this]
void FUN_00e22a60(int param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 *puVar7;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  piVar5 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x1bc),0x3d98298,'\0');
  pfVar6 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
  fVar1 = *pfVar6;
  fVar2 = pfVar6[1];
  fVar3 = pfVar6[2];
  fVar4 = pfVar6[3];
  fStack_24 = *(float *)(param_1 + 0x1d8);
  if (*(char *)(param_1 + 0x1ec) == '\0') {
    pfVar6 = (float *)GetMainWindowArea(auStack_10);
    fStack_24 = ((pfVar6[2] - *pfVar6) - *(float *)(param_1 + 0x1d8)) - (fVar3 - fVar1);
  }
  puVar7 = GetMainWindowArea(auStack_10);
  (**(code **)(*piVar5 + 0x70))
            ((void *)(piVar5), fStack_24,
             (((float)puVar7[3] - (float)puVar7[1]) - *(float *)(param_1 + 0x1dc)) - (fVar4 - fVar2)
            );
  return;
}
#undef fStack_24
#undef auStack_10

// FUN_00e22b50 @ 0x00e22b50 (SporeApp(V2).c:1609429) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00e22b50_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x58);
  char param_1 = (char)param_1_;
  undefined4 stack0xffffffa0;
  float fVar1;
  bool bVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  int **ppiVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int *unaff_EBP;
  float unaff_ESI;
  uint uVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  float fVar18;
  float fVar19;
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  if (*(char *)((int)this + 0x1d4) != '\0') {
    *(undefined1 *)((int)this + 0x1d4) = 0;
    piVar4 = cSPUILayout_FindWindowByID((void *)((int)this + 0x1bc),0x3d98298,'\x01');
    local_30 = piVar4;
    local_2c = cSPUILayout_FindWindowByID((void *)((int)this + 0x1bc),0x3d982ff,'\x01');
    if ((*(int *)((int)this + 0xa4) != *(int *)((int)this + 0xa8)) ||
       (*(char *)((int)this + 0x1e5) != '\0')) {
      local_50 = *(float *)((int)this + 0x1e0);
      if ((int)local_50 < 1) {
        local_50 = 1.4013e-41;
      }
      fVar16 = 0.0;
      local_40 = 0.0;
      piStack_48 = (int *)0x0;
      if (*(int *)((int)this + 0xa4) != *(int *)((int)this + 0xa8)) {
        piVar8 = (int *)**(int **)((int)this + 0xc);
        piVar5 = cSPUILayout_FindWindowByID(piVar8 + 0x1f,0x3d98299,'\x01');
        fVar13 = (float10)(**(code **)(*piVar8 + 0xc0))((void *)(piVar8));
        local_40 = (float)fVar13;
        pfVar6 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        piStack_48 = (int *)ghidra_f2p((pfVar6[2] - *pfVar6));
        iVar7 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        fVar16 = *(float *)(iVar7 + 0xc) - *(float *)(iVar7 + 4);
      }
      fVar1 = *(float *)((int)this + 0x1e8);
      local_28 = (fVar1 - 1.0) * fVar16 * 0.5;
      fVar19 = 1.4013e-45;
      fStack_24 = (fVar1 - 1.0) * ghidra_p2f((void *)(piStack_48)) * 0.5;
      piStack_48 = (int *)ghidra_f2p((fVar1 * ghidra_p2f((void *)(piStack_48))));
      piStack_44 = (int *)ghidra_f2p((fVar1 * fVar16));
      fVar18 = 1.2865249e-36;
      piVar8 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4), 0x3dae410,1);
      iVar7 = (**(code **)(*piVar8 + 0x38))((void *)(piVar8));
      fVar16 = *(float *)(iVar7 + 0xc);
      fVar1 = *(float *)(iVar7 + 4);
      piVar4 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4), 0x3dae411,1);
      iVar7 = (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
      fVar14 = *(float *)(iVar7 + 0xc) - *(float *)(iVar7 + 4);
      piStack_44 = (int *)(*(int *)((int)this + 0xa8) - *(int *)((int)this + 0xa4) >> 3);
      piStack_48 = (int *)0x1;
      ppiVar9 = (int **)&stack0xffffffa0;
      if (piStack_44 <= unaff_EBP) {
        ppiVar9 = &piStack_44;
      }
      if (*ppiVar9 == (int *)0x0) {
        ppiVar9 = &piStack_48;
      }
      piStack_44 = *ppiVar9;
      fVar3 = (float)(int)piStack_44;
      if ((int)piStack_44 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      fVar15 = fVar3;
      piVar5 = cSPUILayout_FindWindowByID((void *)((int)this + 0x1bc),0x3dae412,'\x01');
      puVar10 = (undefined4 *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
      local_30 = (int *)*puVar10;
      local_2c = (int *)puVar10[1];
      local_28 = (float)puVar10[2];
      fStack_24 = (float)puVar10[3];
      puVar10 = GetMainWindowArea(&fStack_20);
      piStack_48 = (int *)ghidra_f2p((fStack_24 - ghidra_p2f((void *)(local_2c))));
      while ((fVar3 = fVar3 * (fVar16 - fVar1) + fVar14 + unaff_ESI,
             (((float)puVar10[3] - (float)puVar10[1]) - *(float *)((int)this + 0x1dc)) -
             ghidra_p2f((void *)(piStack_48)) < fVar3 && (1.0 < fVar15))) {
        fVar15 = fVar15 - 1.0;
        fVar3 = fVar15;
      }
      piStack_44 = (int *)(*(int *)((int)this + 0xa8) - *(int *)((int)this + 0xa4) >> 3);
      fVar16 = (float)(int)piStack_44;
      if ((int)piStack_44 < 0) {
        fVar16 = fVar16 + 4.2949673e+09;
      }
      dVar17 = floor((double)(((fVar16 + fVar15) - 1.0) / fVar15));
      piStack_44 = (int *)ghidra_f2p((float)dVar17);
      fStack_18 = ghidra_p2f((void *)(piStack_44)) * fStack_58 + local_50;
      fStack_20 = 0.0;
      fStack_1c = 0.0;
      fStack_14 = fVar3;
      (**(code **)(*piStack_3c + 0x6c))((void *)(piStack_3c));
      fStack_24 = 0.0;
      fStack_20 = 0.0;
      fStack_1c = fVar3;
      fStack_18 = fVar15;
      (**(code **)(*piStack_44 + 0x6c))((void *)(piStack_44), &fStack_24);
      local_28 = 0.0;
      fStack_24 = 0.0;
      fStack_20 = fVar15;
      fStack_1c = fVar3;
      (**(code **)(*piVar8 + 0x6c))((void *)(piVar8), &local_28);
      local_2c = (int *)0x0;
      local_28 = fVar18 - fStack_58;
      fStack_24 = fVar19;
      fStack_20 = fVar18;
      (**(code **)(*piVar4 + 0x6c))((void *)(piVar4), &local_2c);
      if (*(char *)((int)this + 0x1ec) == '\0') {
        fVar18 = fVar18 - (fStack_38 - local_40);
      }
      else {
        fVar18 = 0.0;
      }
      (**(code **)(*piVar5 + 0x70))((void *)(piVar5), fVar18,-fStack_58);
      piVar8 = (int *)ghidra_f2p((ghidra_p2f((void *)(piStack_34)) - 1.0));
      uVar12 = 0;
      bVar2 = true;
      local_2c = piVar8;
      piVar4 = local_30;
      while ((local_30 = piVar4, 0.0 <= ghidra_p2f((void *)(piVar8)) && (bVar2))) {
        piStack_34 = piVar8;
        if (*(char *)((int)this + 0x1ec) != '\0') {
          piStack_34 = (int *)ghidra_f2p((ghidra_p2f((void *)(local_2c)) - ghidra_p2f((void *)(piVar8))));
        }
        local_50 = 0.0;
        if (0.0 < fStack_58) {
          do {
            if ((uint)(*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2) <= uVar12) {
              bVar2 = false;
              break;
            }
            piVar4 = cSPUILayout_FindWindowByID((void *)(*(int *)(*(int *)((int)this + 0xc) + uVar12 * 4) + 0x7c),
                                  0x3d98299,'\x01');
            (**(code **)(*piVar4 + 0x70))
                      ((void *)(piVar4), ghidra_p2f((void *)(piStack_34)) * ghidra_p2f((void *)(piStack_48)) + fStack_24,
                       local_50 * ghidra_p2f((void *)(piStack_44)) + fVar14 + local_28);
            local_50 = local_50 + 1.0;
            uVar12 = uVar12 + 1;
          } while (local_50 < fStack_58);
        }
        piVar8 = (int *)ghidra_f2p((ghidra_p2f((void *)(piVar8)) - 1.0));
        piVar4 = local_30;
      }
    }
    if (param_1 == '\0') {
      FUN_00e22a60((int)this);
      if ((*(char *)((int)this + 0x1e4) == '\0') ||
         ((*(char *)((int)this + 0x1e5) == '\0' &&
          (*(int *)((int)this + 0xa4) == *(int *)((int)this + 0xa8))))) {
        uVar11 = 0;
      }
      else {
        uVar11 = 1;
      }
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,uVar11);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_58
#undef local_50
#undef piStack_48
#undef piStack_44
#undef local_40
#undef piStack_3c
#undef fStack_38
#undef piStack_34
#undef local_30
#undef local_2c
#undef local_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14

// FUN_00e231a0 @ 0x00e231a0 (SporeApp(V2).c:1609636) [ci_lift, vcall_this]
uint FUN_00e231a0_ghidra(void *this, int *param_1)
{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if (uVar1 != 0x3d98298) {
    return uVar1 & 0xffffff00;
  }
  if (*(char *)((int)this + 0x1d4) != '\0') {
    FUN_00e22b50(this,'\0');
  }
  HelpWFun();
  uVar2 = FUN_007f63b0(*(int *)((int)this + 0x208));
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00e23200 @ 0x00e23200 (SporeApp(V2).c:1609656) [ci_lift, vcall_this]
void FUN_00e23200_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  
  *(char *)((int)this + 0x1e4) = (char)param_1;
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x1bc),0x3d98298,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
    if ((char)param_1 != '\0') {
      *(undefined1 *)((int)this + 0x1d4) = 1;
      FUN_00e22b50(this,'\0');
    }
  }
  return;
}

// FUN_00e239a0 @ 0x00e239a0 (SporeApp(V2).c:1609964) [vcall_this]
void FUN_00e239a0(void *this, int param_1, int param_2)
{
  int iVar1;
  bool bVar2;
  char cVar3;
  float10 fVar4;
  
  (**(code **)(*(int *)this + 0xd8))((void *)(this));
  *(int *)((int)this + param_1 * 4 + 0xa8) = param_2;
  iVar1 = *(int *)((int)this + 0xac);
  cVar3 = (**(code **)(*(int *)this + 0xb4))((void *)(this));
  if (cVar3 != '\0') {
    FUN_00e21cf0(this,1,*(int *)((int)this + 0xac) == 2);
  }
  if ((iVar1 == 2) || (bVar2 = false, *(int *)((int)this + 0xa8) == 2)) {
    bVar2 = true;
  }
  FUN_00e21cf0(this,0,*(int *)((int)this + 0xa8) == 2);
  if (bVar2) {
    if (*(float *)((int)this + 0xd0) == 0.0) {
      *(undefined4 *)((int)this + 200) = 0x40400000;
      fVar4 = FUN_00805080();
      *(float *)((int)this + 0xd0) = (float)fVar4;
    }
    if ((*(int *)((int)this + 0x94) != 1) && (*(int *)((int)this + 0x94) != 2)) {
      *(undefined4 *)((int)this + 0xc0) = 0x3f800000;
      *(undefined4 *)((int)this + 0xb8) = 0xffffffff;
      *(undefined4 *)((int)this + 0xbc) = 0xffff3f00;
      *(undefined4 *)((int)this + 0xc4) = 0x3f666666;
      return;
    }
    *(undefined4 *)((int)this + 0xc0) = 0x3f400000;
    *(undefined4 *)((int)this + 0xb8) = 0x60ff0000;
    *(undefined4 *)((int)this + 0xbc) = 0xd0ff0000;
    *(undefined4 *)((int)this + 0xc4) = 0x3f800000;
  }
  return;
}

// FUN_00e23ca0 @ 0x00e23ca0 (SporeApp(V2).c:1610111) [ci_lift, vcall_this]
undefined4 FUN_00e23ca0_ghidra(void *param_1)
{
  void *this;
  int *piVar1;
  undefined4 uVar2;
  
  this = (void *)((int)param_1 + 0x1bc);
  piVar1 = cSPUILayout_FindWindowByID(this,0x3dae410,'\x01');
  (**(code **)(*piVar1 + 0xac))((void *)(piVar1), 0);
  (**(code **)(*piVar1 + 0x104))((void *)(piVar1), param_1);
  piVar1 = cSPUILayout_FindWindowByID(this,0x3dae411,'\x01');
  (**(code **)(*piVar1 + 0xac))((void *)(piVar1), 0);
  (**(code **)(*piVar1 + 0x104))((void *)(piVar1), param_1);
  piVar1 = cSPUILayout_FindWindowByID(this,0x3d98298,'\x01');
  (**(code **)(*piVar1 + 0x104))((void *)(piVar1), param_1);
  piVar1 = cSPUILayout_FindWindowByID(this,0x3dae412,'\x01');
  (**(code **)(*piVar1 + 0x104))((void *)(piVar1), param_1);
  uVar2 = FUN_00e22b50(param_1,'\0');
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00e23d50 @ 0x00e23d50 (SporeApp(V2).c:1610135) [ci_lift, code_label, unknown_ret, vcall_this]
undefined4 FUN_00e23d50_ghidra(int *param_1)
{
  extern uint LAB_00e21700();
  extern uint LAB_00e21720();
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  
  iVar1 = FUN_00e23250((int)param_1);
  if (iVar1 == 0) {
    puVar4 = &LAB_00e21720;
  }
  else {
    puVar4 = &LAB_00e21700;
  }
  (**(code **)(*param_1 + 0xa0))((void *)(param_1), puVar4,0);
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  }
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3475365);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475381,0xa715736e);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar3);
                    // WARNING: Could not recover jumptable at 0x00e23dd3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e24630 @ 0x00e24630 (SporeApp(V2).c:1610736) [ci_lift, vcall_unknown_this]
void FUN_00e24630_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_thunk_FUN_0083f5d0_014805b0;
  param_1[1] = &PTR_LAB_01480594;
  param_1[3] = &PTR_LAB_01480584;
  if ((int *)param_1[0x4f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4f] + 4))();
  }
  if (param_1[0x49] != 0) {
    FUN_00f47380(param_1[0x49]);
  }
  FUN_008e2b20(param_1 + 0x40);
  FUN_008e2b20(param_1 + 0x35);
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 4))();
  }
  FUN_00811fe0(param_1 + 0x1f);
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  param_1[3] = &PTR_FUN_013eb394;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00e24700 @ 0x00e24700 (SporeApp(V2).c:1610774) [vcall_this]
void FUN_00e24700(void *this, int param_1)
{
  int iVar1;
  int *this_00;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  
  iVar1 = *(int *)((int)this + 0x94);
  (**(code **)(*(int *)this + 0xd0))((void *)(this), param_1);
  if (iVar1 != param_1) {
    iVar1 = (**(code **)(*(int *)this + 0xc4))((void *)(this));
    if (iVar1 != 0) {
      this_00 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013f6b3c,0);
      if (this_00 == (int *)0x0) {
        this_00 = (int *)0x0;
      }
      else {
        this_00[0xc] = 0x3deb129;
        *this_00 = (int)&PTR_FUN_013eb90c;
        LOCK();
        this_00[1] = 0;
        UNLOCK();
        *this_00 = (int)&PTR_FUN_013eb844;
        this_00[0xe] = 0;
        (**(code **)(*this_00 + 4))((void *)(this_00));
      }
      puVar2 = (undefined4 *)(**(code **)(*(int *)this + 0xc4))((void *)(this));
      FUN_005726e0(this_00,0,puVar2);
      uVar3 = 0;
      if ((param_1 == 2) || (param_1 == 4)) {
        uVar3 = 1;
      }
      if ((param_1 == 3) || (param_1 == 4)) {
        uVar3 = uVar3 | 2;
      }
      this_00[4] = uVar3;
      piVar4 = (int *)SP_MessageServer();
      (**(code **)(*piVar4 + 0x18))((void *)(piVar4), this_00[0xc],this_00,0,0);
      (**(code **)(*this_00 + 8))((void *)(this_00));
    }
  }
  return;
}

// FUN_00e247f0 @ 0x00e247f0 (SporeApp(V2).c:1610822) [vcall_this]
void FUN_00e247f0(void *this, undefined4 param_1, undefined4 *param_2)
{
  int *piVar1;
  undefined4 *this_00;
  
  if ((param_2[2] == 0x287259f6) && (param_2[3] == 0x4acfcaf)) {
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x4e54d0c,0,0,0);
    this_00 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,&DAT_013f6b3c,0);
    if (this_00 == (undefined4 *)0x0) {
      this_00 = (undefined4 *)0x0;
    }
    else {
      this_00[0xc] = 0x14051500;
      *this_00 = &PTR_FUN_013eb90c;
      LOCK();
      this_00[1] = 0;
      UNLOCK();
      *this_00 = &PTR_FUN_013eb844;
      this_00[0xe] = 0;
    }
    this_00[2] = *(undefined4 *)((int)this + 0x50);
    FUN_005726e0(this_00,4,*(undefined4 **)((int)this + 0x50));
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x14051500,this_00,0,0);
  }
  FUN_00950ef0(this,param_1,param_2);
  return;
}

// FUN_00e248b0 @ 0x00e248b0 (SporeApp(V2).c:1610855) [ci_lift, code_label, regvars, vcall_this]
uint FUN_00e248b0_ghidra(void *this, int param_1, undefined4 param_2, undefined4 param_3, int param_4, uint param_5_)
{
  byte param_5 = (byte)param_5_;
  extern uint LAB_00e24975();
  undefined1 uVar1;
  uint extraout_EAX;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  bool bVar6;
  float10 fVar7;
  undefined4 uVar8;
  
  if ((param_4 != *(int *)((int)this + 0x144)) ||
     (fVar7 = FUN_00805080(), (float10)0.25 <= fVar7 - (float10)*(float *)((int)this + 0x148))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)((int)this + 0x140) = uVar1;
  fVar7 = FUN_00805080();
  *(float *)((int)this + 0x148) = (float)fVar7;
  *(int *)((int)this + 0x144) = param_4;
  if (param_4 != 1000) {
    uVar3 = extraout_EAX;
    if (param_4 == 0x3ea) {
      piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013f6b3c,0);
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2[0xc] = 0x3deb12a;
        *piVar2 = (int)&PTR_FUN_013eb90c;
        LOCK();
        piVar2[1] = 0;
        UNLOCK();
        *piVar2 = (int)&PTR_FUN_013eb844;
        piVar2[0xe] = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      puVar4 = (undefined4 *)(**(code **)(*(int *)this + 0xc4))((void *)(this));
      FUN_005726e0(piVar2,0,puVar4);
      piVar5 = (int *)SP_MessageServer();
      (**(code **)(*piVar5 + 0x18))((void *)(piVar5), piVar2[0xc],piVar2,0,0);
      uVar3 = (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    return uVar3 & 0xffffff00;
  }
  if (*(int *)((int)this + 0x13c) == param_1) {
    piVar2 = (int *)WindowManager();
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2), 1,param_1);
  }
  bVar6 = (param_5 & 3) != 0;
  *(undefined1 *)((int)this + 0xa2) = 1;
  *(bool *)((int)this + 0xa3) = bVar6;
  if (!bVar6) {
    (**(code **)(*(int *)this + 0xe0))((void *)(this));
  }
  switch(*(undefined4 *)((int)this + 0x94)) {
  case 1: ;
  case 3: ;
    *(undefined1 *)((int)this + 0xa1) = 1;
    break;
  case 2: ;
    *(undefined1 *)((int)this + 0xa1) = 1;
    if (*(char *)((int)this + 0xa3) == '\0') goto switchD_00e24957_default;
LAB_00e24975: ;
    uVar8 = 1;
    goto LAB_00e24989;
  case 4: ;
    *(undefined1 *)((int)this + 0xa1) = 1;
    if (*(char *)((int)this + 0xa3) != '\0') goto LAB_00e24975;
    break;
  default: ;
    goto switchD_00e24957_default;
  }
  uVar8 = 2;
LAB_00e24989: ;
  (**(code **)(*(int *)this + 0xb8))((void *)(this), uVar8);
switchD_00e24957_default: ;
  uVar3 = (**(code **)(*(int *)this + 0xbc))((void *)(this));
  *(uint *)((int)this + 0xa4) = uVar3;
  return uVar3 & 0xffffff00;
}

// FUN_00e24a50 @ 0x00e24a50 (SporeApp(V2).c:1610944) [ci_lift, vcall_unknown_this]
void FUN_00e24a50_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_014806b0;
  param_1[1] = &PTR_LAB_01480694;
  if ((undefined4 *)param_1[0x82] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x82])(1);
  }
  param_1[0x82] = 0;
  iVar1 = param_1[0x7e];
  if ((2 < (int)(param_1[0x80] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00811fe0(param_1 + 0x6f);
  DoDestroyValues_a30ed0((int *)param_1[0x29],(int *)param_1[0x2a]);
  iVar1 = param_1[0x29];
  if ((iVar1 != 0) && (iVar1 != param_1[0x2d])) {
    FUN_00f47380(iVar1);
  }
  FUN_008e2b20(param_1 + 3);
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00e24ba0 @ 0x00e24ba0 (SporeApp(V2).c:1611006) [frame, vcall_this]
undefined4 * FUN_00e24ba0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  int *piVar3;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  if (*(int *)((int)this + 0xa4) == *(int *)((int)this + 0xa8)) {
    return *(undefined4 **)((int)this + 0xa8);
  }
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  iVar1 = *(int *)((int)this + 0xa4);
  local_8 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  piStack_4 = *(int **)(iVar1 + 4);
  if (piStack_4 != (int *)0x0) {
    (**(code **)*piStack_4)((void *)(piStack_4));
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  piVar3 = (int *)FUN_00e23e30(*(int *)((int)this + 0xa4),*(int *)((int)this + 0xa8),&local_8,
                               FUN_00e23c00);
  piVar2 = *(int **)((int)this + 0xa8);
  if ((piVar3 != piVar2) && ((int *)*piVar3 == param_1)) {
    if (piStack_4 != (int *)0x0) {
      (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
    return piVar3;
  }
  if (piStack_4 != (int *)0x0) {
    (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return piVar2;
}
#undef local_8
#undef piStack_4

// FUN_00e24c90 @ 0x00e24c90 (SporeApp(V2).c:1611056)
undefined4 FUN_00e24c90(void *this, int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = FUN_00e24ba0(this,param_1);
  if (puVar1 != *(undefined4 **)((int)this + 0xa8)) {
    return puVar1[1];
  }
  return 0;
}

// FUN_00e24cc0 @ 0x00e24cc0 (SporeApp(V2).c:1611070) [code_label]
uint FUN_00e24cc0(void *this, int *param_1)
{
  extern uint LAB_00e24cfa();
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x1bc),0x3dae410,'\x01');
  if (param_1 != piVar1) {
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x1bc),0x3dae411,'\x01');
    if (param_1 != piVar1) goto LAB_00e24cfa;
  }
  piVar1 = (int *)FUN_00e23d50(this);
LAB_00e24cfa: ;
  return (uint)piVar1 & 0xffffff00;
}

// FUN_00e255c0 @ 0x00e255c0 (SporeApp(V2).c:1611382) [vcall_this]
undefined4 * FUN_00e255c0(void *this, undefined4 *param_1, ushort *param_2, undefined4 param_3)
{
  int iVar1;
  uint uVar2;
  
  *(undefined ***)((int)this + 4) = &PTR_purecall_013fa72c;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_013eb384;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_014805b0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01480594;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01480584;
  *(undefined4 **)((int)this + 0x50) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  uVar2 = EA_Hash_FNV1_String16(param_2,0x811c9dc5,1);
  *(undefined4 *)((int)this + 0x5c) = param_3;
  *(uint *)((int)this + 0x54) = uVar2;
  *(undefined4 *)((int)this + 0x58) = 0x510a95b;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  cSPUILayout_cSPUILayout((undefined4 *)((int)this + 0x7c));
  *(undefined4 *)((int)this + 0x94) = 0;
  DAT_016ac238 = DAT_016ac238 + 1;
  *(int *)((int)this + 0x98) = DAT_016ac238;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined1 *)((int)this + 0xa1) = 0;
  *(undefined1 *)((int)this + 0xa2) = 0;
  *(undefined1 *)((int)this + 0xa3) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined1 *)((int)this + 0xa0) = 1;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  iVar1 = (int)this + 0xec;
  *(int *)((int)this + 0xe4) = iVar1;
  *(int *)((int)this + 0xd8) = iVar1;
  *(int *)((int)this + 0xd4) = iVar1;
  *(int *)((int)this + 0xdc) = (int)this + 0x100;
  iVar1 = (int)this + 0x118;
  *(int *)((int)this + 0x110) = iVar1;
  *(int *)((int)this + 0x104) = iVar1;
  *(int *)((int)this + 0x100) = iVar1;
  *(int *)((int)this + 0x108) = (int)this + 0x124;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined1 *)((int)this + 0x140) = 0;
  *(undefined4 *)((int)this + 0x144) = 0;
  *(undefined4 *)((int)this + 0x148) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  return this;
}

// FUN_00e25710 @ 0x00e25710 (SporeApp(V2).c:1611446)
undefined4 * FUN_00e25710(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  param_1[1] = &PTR_purecall_013fa72c;
  *param_1 = &PTR_FUN_014806b0;
  param_1[1] = &PTR_LAB_01480694;
  puVar1 = param_1 + 9;
  param_1[2] = 0;
  param_1[7] = puVar1;
  param_1[4] = puVar1;
  param_1[3] = puVar1;
  param_1[5] = param_1 + 0x29;
  puVar1 = param_1 + 0x2f;
  param_1[0x2d] = puVar1;
  param_1[0x2a] = puVar1;
  param_1[0x29] = puVar1;
  param_1[0x2b] = param_1 + 0x6f;
  cSPUILayout_cSPUILayout(param_1 + 0x6f);
  *(undefined1 *)(param_1 + 0x75) = 1;
  param_1[0x76] = 0;
  param_1[0x77] = 0x43480000;
  *(undefined1 *)(param_1 + 0x79) = 1;
  *(undefined1 *)(param_1 + 0x7b) = 1;
  param_1[0x78] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x1e5) = 0;
  param_1[0x7a] = 0x3f0f5c29;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = &_Src_01667bac;
  param_1[0x7f] = &_Src_01667bac;
  param_1[0x80] = &DAT_01667bae;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,&DAT_013f6b3c,0);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_007f83e0(puVar1);
    param_1[0x82] = uVar2;
    return param_1;
  }
  param_1[0x82] = 0;
  return param_1;
}

// sym_0cSPUIPosseItemTribe @ 0x00e25840 (SporeApp(V2).c:1611504)
undefined4 * sym_0cSPUIPosseItemTribe(void *this, undefined4 *param_1)
{
  FUN_00e255c0(this,param_1,(ushort *)L"PosseItemTribe",0x40464100);
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_014807a8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01480790;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01480780;
  *(undefined4 *)((int)this + 0x14c) = 0x3f800000;
  return this;
}

// sym_0cSPUIPosseItemTribeBaby @ 0x00e258d0 (SporeApp(V2).c:1611532)
undefined4 * sym_0cSPUIPosseItemTribeBaby(void *this, undefined4 *param_1)
{
  FUN_00e255c0(this,param_1,(ushort *)L"PosseItemTribeBaby",0x40464100);
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_014808b8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0148089c;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_0148088c;
  *(undefined4 *)((int)this + 0x14c) = 0;
  return this;
}

// sym_0cSPUIPosseItemCiv @ 0x00e25950 (SporeApp(V2).c:1611560)
undefined4 * sym_0cSPUIPosseItemCiv(void *this, undefined4 *param_1)
{
  FUN_00e255c0(this,param_1,(ushort *)L"PosseItemCiv",0x40464100);
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_014809c8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014809ac;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_0148099c;
  return this;
}

// sym_0cSPUIPosseItemSpace @ 0x00e259d0 (SporeApp(V2).c:1611587)
undefined4 * sym_0cSPUIPosseItemSpace(void *this, undefined4 *param_1)
{
  wchar_t *pwVar1;
  
  pwVar1 = L"PosseItemSpace";
  if (param_1 == (undefined4 *)0x0) {
    pwVar1 = L"PosseItemSpaceGhostShell";
  }
  FUN_00e255c0(this,param_1,(ushort *)pwVar1,0x40464100);
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_01480ad8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01480abc;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01480aac;
  if (param_1 == (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0x98) = 0x7fffffff;
  }
  return this;
}

// FUN_00e25fa0 @ 0x00e25fa0 (SporeApp(V2).c:1611899) [ci_lift, code_label, vcall_this]
void FUN_00e25fa0_ghidra(void *this, uint param_1)
{
  extern uint LAB_00e26091();
  uint uVar1;
  char cVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 uVar7;
  
  puVar6 = *(uint **)((int)this + 0x128);
  puVar3 = (uint *)FUN_00e23ee0(*(uint **)((int)this + 0x124),(int)puVar6,&param_1);
  uVar1 = param_1;
  if (((puVar3 != puVar6) && (*puVar3 <= param_1)) && (puVar3 != puVar3 + 4)) {
    puVar6 = puVar3;
  }
  if (puVar6 == *(uint **)((int)this + 0x128)) {
    return;
  }
  if ((param_1 == 0x3d99184) && (cVar2 = (**(code **)(*(int *)this + 0xb4))((void *)(this)), cVar2 == '\0')) {
    return;
  }
  piVar4 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0xd4) + 0x10) + 0xf0))((void *)(*(int *)(*(int *)((int)this + 0xd4) + 0x10)), uVar1,1);
  if (piVar4 != (int *)0x0) {
    FUN_00e213f0(piVar4,puVar6[1],(char)puVar6[2]);
  }
  if (((char)puVar6[2] != '\0') && (*(char *)((int)puVar6 + 9) != '\0')) {
    uVar5 = 0;
    if (30.0 <= (float)puVar6[1]) {
      if ((float)puVar6[1] < 60.0) {
        uVar5 = 1;
      }
    }
    else {
      uVar5 = 2;
    }
    if (uVar1 == 0x3d99184) {
      uVar7 = 1;
    }
    else {
      if (uVar1 != 0x3d99162) goto LAB_00e26091;
      uVar7 = 0;
    }
    (**(code **)(*(int *)this + 0x84))((void *)(this), uVar7,uVar5);
  }
LAB_00e26091: ;
  puVar6[3] = 0;
  return;
}

// FUN_00e260a0 @ 0x00e260a0 (SporeApp(V2).c:1611952) [ci_lift, unknown_ret]
undefined4 FUN_00e260a0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 0x124);
  if (puVar1 != *(uint **)((int)this + 0x128)) {
    do {
      puVar2 = puVar1 + 4;
      if ((param_1 != '\0') || ((puVar1[3] != 0 && (puVar1[3] < *(uint *)((int)this + 0xb4))))) {
        FUN_00e25fa0(this,*puVar1);
      }
      puVar1 = puVar2;
    } while (puVar2 != *(uint **)((int)this + 0x128));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e260f0 @ 0x00e260f0 (SporeApp(V2).c:1611976) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef _DAT_016ac298
#undef _DAT_016ac2a8
#undef _DAT_016ac2b8
#define _DAT_016ac298 (*(undefined4 *)GIMG(0x16ac298))
#define _DAT_016ac2a8 (*(undefined4 *)GIMG(0x16ac2a8))
#define _DAT_016ac2b8 (*(undefined4 *)GIMG(0x16ac2b8))
uint FUN_00e260f0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00e26292();
  extern uint LAB_00e262fd();
  undefined4 stack0xffffffe8;
  float fVar1;
  bool bVar2;
  char cVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  undefined3 extraout_var;
  int *piVar7;
  uint uVar8;
  int iVar9;
  float10 fVar10;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define aiStack_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar5 = (int *)(**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if (piVar5 != (int *)0x3d98299) return (uint)piVar5 & 0xffffff00;
  *(int *)((int)this + 0xb4) = *(int *)((int)this + 0xb4) + 1;
  piVar5 = (int *)FUN_00e260a0(this,'\0');
  if (0.0 < *(float *)((int)this + 0xd0)) {
    fVar10 = FUN_00805080();
    piVar5 = *(int **)((int)this + 0xd4);
    piVar7 = (int *)piVar5[4];
    bVar2 = false;
    fVar10 = (float10)fcos((fVar10 - (float10)*(float *)((int)this + 0xd0)) *
                           (float10)*(float *)((int)this + 200) * (float10)6.28318);
    fVar1 = (float)(((float10)1 - fVar10) * (float10)0.5);
    if (piVar7 == (int *)0x0) return (uint)piVar5 & 0xffffff00;
    aiStack_8[0] = 0x3d99162;
    cVar3 = (**(code **)(*(int *)this + 0xb4))((void *)(this));
    aiStack_8[1] = -(uint)(cVar3 != '\0') & 0x3d99184;
    if ((*(int *)((int)this + 0x94) == 1) || (*(int *)((int)this + 0x94) == 2)) {
      piVar7 = (int *)(**(code **)(*piVar7 + 0xf0))((void *)(piVar7), 0x3d99151,1);
      (**(code **)(*piVar7 + 0xcc))((void *)(piVar7), aiStack_8 + 1);
      piVar5 = (int *)(**(code **)(*piVar7 + 0xd0))((void *)(piVar7), &stack0xffffffe8);
      if (param_1 != (int *)*piVar5) {
        do {
          piVar6 = (int *)*param_1;
          piVar5 = param_1 + -1;
          uVar8 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
          if ((uVar8 & 1) != 0) {
            iVar9 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
            if (iVar9 == 0x3d99185) {
              iVar9 = 1;
            }
            else {
              iVar9 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
              if (iVar9 != 0x3d99163) goto LAB_00e26292;
              iVar9 = 0;
            }
            bVar4 = FUN_00e21640(this,piVar5,iVar9,fVar1);
            if ((bVar4) || (bVar2)) {
              bVar2 = true;
            }
          }
LAB_00e26292: ;
          piVar5 = (int *)(**(code **)(*piVar7 + 0xd0))((void *)(piVar7), &fStack_c);
          param_1 = piVar6;
        } while (piVar6 != (int *)*piVar5);
        goto LAB_00e262ab;
      }
    }
    else {
      iVar9 = 0;
      do {
        piVar5 = (int *)0x0;
        if (aiStack_8[iVar9] != 0) {
          piVar6 = (int *)(**(code **)(*piVar7 + 0xf0))((void *)(piVar7), aiStack_8[iVar9],1);
          piVar5 = (int *)0x0;
          if (piVar6 != (int *)0x0) {
            bVar4 = FUN_00e21640(this,piVar6,iVar9,fVar1);
            piVar5 = (int *)CONCAT31(extraout_var,bVar4);
            if ((bVar4) || (bVar2)) {
              bVar2 = true;
            }
          }
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < 2);
LAB_00e262ab: ;
      if (bVar2) goto LAB_00e262fd;
    }
    iVar9 = 0;
    do {
      piVar7 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0xd4) + 0x10) + 0xf0))
                                ((void *)(*(int *)(*(int *)((int)this + 0xd4) + 0x10)), aiStack_8[iVar9],1);
      piVar5 = (int *)0x0;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x5c))((void *)(piVar7), 0xffffffff);
        piVar5 = (int *)FUN_00808210(piVar7,0x3f800000);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < 2);
    *(undefined4 *)((int)this + 0xd0) = 0;
  }
LAB_00e262fd: ;
  if (0.0 < *(float *)((int)this + 0xb0)) {
    fVar10 = (float10)(**(code **)(**(int **)((int)this + 0x9c) + 200))((void *)(*(int *)((int)this + 0x9c)));
    fVar1 = (float)fVar10;
    fVar10 = FUN_00805080();
    fVar10 = fVar10 - (float10)*(float *)((int)this + 0xb0);
    fStack_c = (float)fVar10 / _DAT_016ac2a8;
    if (fStack_c <= 1.0) {
      fVar10 = (float10)fcos(fVar10 * (float10)_DAT_016ac2b8 * (float10)6.28318);
      fVar10 = ((float10)1 - (float10)fStack_c) *
               ((float10)1 - fVar10) * ((float10)_DAT_016ac298 - (float10)fVar1) * (float10)0.5 +
               (float10)fVar1 + (float10)0.001;
      uVar8 = FUN_00808190(*(int **)((int)this + 0x13c),(int)(float)fVar10,(int)(float)fVar10);
      return uVar8 & 0xffffff00;
    }
    if (fStack_c < 2.0) {
      uVar8 = FUN_00808190(*(int **)((int)this + 0x13c),(int)fVar1,(int)fVar1);
      return uVar8 & 0xffffff00;
    }
    *(undefined4 *)((int)this + 0xb0) = 0;
    piVar5 = (int *)FUN_00808190(*(int **)((int)this + 0x13c),(int)fVar1,(int)fVar1);
  }
  return (uint)piVar5 & 0xffffff00;
}
#undef fStack_c
#undef aiStack_8
#undef _DAT_016ac298
#undef _DAT_016ac2a8
#undef _DAT_016ac2b8

// FUN_00e27230 @ 0x00e27230 (SporeApp(V2).c:1612809) [frame, partial_var, regvars]
undefined4 FUN_00e27230(void *this, uint param_1, uint param_2, uint param_3_, uint param_4_)
{
  GHIDRA_FRAME(0x18);
  undefined1 param_3 = (undefined1)param_3_;
  undefined1 param_4 = (undefined1)param_4_;
  uint *puVar1;
  uint *puVar2;
  undefined3 uVar3;
  undefined3 extraout_var;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_18 = CONCAT44(param_1,param_1);
  puVar1 = *(uint **)((int)this + 0x128);
  local_c = 0;
  local_10 = param_1;
  puVar2 = (uint *)FUN_00e23ee0(*(uint **)((int)this + 0x124),(int)puVar1,&local_18);
  if ((puVar2 == puVar1) || (param_1 < *puVar2)) {
    puVar2 = (uint *)FUN_00b97140((undefined4 *)((int)this + 0x124),puVar2,&local_18);
  }
  uVar3 = (undefined3)((uint)puVar2 >> 8);
  puVar2[1] = param_2;
  *(undefined1 *)(puVar2 + 2) = param_3;
  *(undefined1 *)((int)puVar2 + 9) = param_4;
  if (puVar2[3] == 0) {
    fVar4 = FUN_009360d0((int *)&DAT_01601760);
    fVar5 = (float10)1;
    fVar6 = fVar4 * (float10)29.0 + fVar5;
    fVar4 = (float10)30.0;
    if (((float10)30.0 <= fVar6) || (fVar4 = fVar6, fVar5 <= fVar6)) {
      fVar5 = fVar4;
    }
    local_18 = (uint)(longlong)ROUND((float)fVar5);
    puVar2[3] = *(int *)((int)this + 0xb4) + local_18;
    uVar3 = extraout_var;
  }
  return CONCAT31(uVar3,1);
}
#undef local_18
#undef uStack_14
#undef local_10
#undef local_c

// FUN_00e27310 @ 0x00e27310 (SporeApp(V2).c:1612854) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00e27310_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x118);
  extern uint LAB_00e2773b();
  int iVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 unaff_EBX;
  undefined4 *puVar12;
  uint *puVar13;
  float10 fVar14;
  undefined4 uVar15;
  undefined **ppuVar16;
  float fVar17;
#define local_114 GHIDRA_FVAR(undefined4, 0x114)
#define local_110 GHIDRA_FVAR(undefined4, 0x110)
#define local_10c GHIDRA_FVAR(undefined4, 0x10c)
#define local_108 GHIDRA_FARR(undefined **, [3], 0x108)
#define piStack_fc GHIDRA_FVAR(int *, 0xfc)
#define ppuStack_90 GHIDRA_FVAR(undefined **, 0x90)
#define ppuStack_88 GHIDRA_FVAR(undefined **, 0x88)
#define piStack_84 GHIDRA_FVAR(int *, 0x84)
  
  if (param_1 == *(int *)((int)this + 0x94)) {
    return;
  }
  if (((param_1 == 3) || (param_1 == 4)) && (*(char *)((int)this + 0xa1) != '\0')) {
    if (param_1 == 3) {
      param_1 = 1;
    }
    else if (param_1 == 4) {
      param_1 = 2;
    }
  }
  *(int *)((int)this + 0x94) = param_1;
  FUN_00e23de0(*(int *)((int)this + 0x9c));
  local_114 = 0;
  local_110 = 0;
  switch(*(undefined4 *)((int)this + 0x94)) {
  case 1: ;
    break;
  case 3: ;
    local_110 = 1;
    break;
  case 4: ;
    local_110 = 1;
  case 2: ;
    break;
  default: ;
    goto switchD_00e2737e_default;
  }
  local_114 = 1;
switchD_00e2737e_default: ;
  piVar7 = *(int **)(*(int *)((int)this + 0xd4) + 0x10);
  iVar5 = 0x3d99162;
  local_10c = 0x3d99162;
  local_108[0] = (undefined **)0x3d99184;
  local_108[1] = (undefined **)0x0;
  puVar12 = &local_10c;
  do {
    piVar6 = (int *)(**(code **)(*piVar7 + 0xf0))((void *)(piVar7), iVar5,1);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,local_114);
      piVar6 = (int *)(**(code **)(*piVar6 + 0xf0))((void *)(piVar6), 0x56bd1b8,1);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,local_110);
      }
    }
    iVar5 = puVar12[1];
    puVar12 = puVar12 + 1;
  } while (iVar5 != 0);
  piVar6 = (int *)(**(code **)(*piVar7 + 0xf0))((void *)(piVar7), 0x4f656e8,1);
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,unaff_EBX);
  }
  if (((*(int **)((int)this + 0x9c) == (int *)0x0) || (*(int *)((int)this + 0x94) == 4)) ||
     (*(int *)((int)this + 0x94) == 3)) {
    fVar17 = 1.0;
  }
  else {
    fVar14 = (float10)(**(code **)(**(int **)((int)this + 0x9c) + 200))((void *)(*(int *)((int)this + 0x9c)));
    fVar17 = (float)fVar14;
  }
  piVar6 = *(int **)((int)this + 0x13c);
  iVar5 = 0;
  ppuVar16 = (undefined **)0x3e19999a;
  fVar14 = FUN_00805080();
  SPUICreateWindowAnimationTargetScale(&ppuStack_88,piVar6,(int)fVar17,(float)fVar14,ppuVar16,iVar5);
  FUN_007f8d10(*(void **)(*(int *)((int)this + 0x9c) + 0x208),(int)&ppuStack_88,
               *(int **)((int)this + 0x13c),0x4f7b5dd);
  cVar2 = (**(code **)(*(int *)this + 0xb0))((void *)(this));
  if ((cVar2 != '\0') &&
     (piVar7 = (int *)(**(code **)(*piVar7 + 0xf0))((void *)(piVar7), 0x4acfcaf,1), piVar7 != (int *)0x0)) {
    bVar3 = (**(code **)(*(int *)this + 0xac))((void *)(this));
    bVar4 = (**(code **)(*piVar7 + 0x28))((void *)(piVar7));
    if (bVar3 != (bVar4 & 1)) {
      (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,CONCAT31((int3)((uint)fVar17 >> 8),bVar3));
      if (((*(int **)((int)this + 0x9c) == (int *)0x0) || (*(int *)((int)this + 0x94) == 4)) ||
         (*(int *)((int)this + 0x94) == 3)) {
        fVar17 = 1.0;
      }
      else {
        fVar14 = (float10)(**(code **)(**(int **)((int)this + 0x9c) + 200))((void *)(*(int *)((int)this + 0x9c)));
        fVar17 = (float)fVar14;
      }
      iVar5 = 0;
      ppuVar16 = (undefined **)0x3e19999a;
      fVar14 = FUN_00805080();
      SPUICreateWindowAnimationTargetScale(local_108,piVar7,(int)fVar17,(float)(fVar14 + (float10)0.075),ppuVar16,iVar5);
      FUN_007f8d10(*(void **)(*(int *)((int)this + 0x9c) + 0x208),(int)local_108,piVar7,0x4f7c3d1);
      local_108[0] = &PTR_FUN_013f6400;
      local_108[2] = &PTR_FUN_013f63fc;
      if (piStack_fc != (int *)0x0) {
        (**(code **)(*piStack_fc + 4))((void *)(piStack_fc));
      }
    }
  }
  (**(code **)(*(int *)this + 0x84))((void *)(this), 0,*(undefined4 *)((int)this + 0xa8));
  cVar2 = (**(code **)(*(int *)this + 0xb4))((void *)(this));
  if (cVar2 != '\0') {
    (**(code **)(*(int *)this + 0x84))((void *)(this), 1,*(undefined4 *)((int)this + 0xac));
  }
  puVar13 = *(uint **)((int)this + 0x124);
  if (puVar13 != *(uint **)((int)this + 0x128)) {
    do {
      uVar10 = *puVar13;
      puVar13 = puVar13 + 4;
      FUN_00e25fa0(this,uVar10);
    } while (puVar13 != *(uint **)((int)this + 0x128));
  }
  FUN_00e21f30(this);
  iVar5 = *(int *)((int)this + 0x9c);
  puVar8 = (undefined *)FUN_00b5b800();
  if (puVar8 == &DAT_01654c02) {
    piVar7 = (int *)FUN_00cd40b0();
    iVar9 = (**(code **)(*piVar7 + 0x6c))((void *)(piVar7));
    if (iVar9 != 0) {
      piVar7 = (int *)FUN_00cd40b0();
      iVar5 = (**(code **)(*piVar7 + 0x6c))((void *)(piVar7));
      FUN_00cca0a0(iVar5);
      goto LAB_00e2775c;
    }
  }
  piVar7 = cSPUILayout_FindWindowByID((void *)(iVar5 + 0x1bc),0x3dae412,'\x01');
  if ((piVar7 == (int *)0x0) ||
     (piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x8ed27e7a), piVar7 == (int *)0x0))
  goto LAB_00e2775c;
  puVar8 = (undefined *)FUN_00b5b800();
  if (puVar8 == &DAT_01654c02) {
    piVar6 = (int *)FUN_00cd40b0();
    iVar9 = (**(code **)(*piVar6 + 0x6c))((void *)(piVar6));
    if (iVar9 != 0) {
      piVar6 = (int *)FUN_00cd40b0();
      iVar9 = (**(code **)(*piVar6 + 0x6c))((void *)(piVar6));
      uVar10 = FUN_00cca090(iVar9);
      cVar2 = (char)uVar10;
      goto LAB_00e27726;
    }
LAB_00e2773b: ;
    uVar10 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
    if ((uVar10 & 4) == 0) goto LAB_00e2775c;
    uVar15 = 0;
  }
  else {
    iVar9 = *(int *)(iVar5 + 0xa8);
    iVar1 = *(int *)(iVar5 + 0xa4);
    iVar11 = FUN_00e23250(iVar5);
    cVar2 = iVar11 == iVar9 - iVar1 >> 3;
LAB_00e27726: ;
    if (cVar2 == '\0') goto LAB_00e2773b;
    uVar10 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
    if ((uVar10 & 4) != 0) goto LAB_00e2775c;
    uVar15 = 1;
  }
  (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 4,uVar15);
  FUN_00e26680(iVar5);
LAB_00e2775c: ;
  ppuStack_90 = &PTR_FUN_013f6400;
  ppuStack_88 = &PTR_FUN_013f63fc;
  if (piStack_84 != (int *)0x0) {
    (**(code **)(*piStack_84 + 4))((void *)(piStack_84));
  }
  return;
}
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef piStack_fc
#undef ppuStack_90
#undef ppuStack_88
#undef piStack_84

// FUN_00e277b0 @ 0x00e277b0 (SporeApp(V2).c:1613048) [ci_lift, regvars, stackref, vcall_this]
uint FUN_00e277b0_ghidra(void *this, int *param_1)
{
  undefined4 stack0xffffffdc;
  void *this_00;
  uint in_EAX;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *this_01;
  int iVar6;
  int *piVar7;
  undefined1 *puVar8;
  int iVar9;
  void *pvStack_10;
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  piVar3 = *(int **)((int)this + 0x9c);
  if (param_1 != piVar3) {
    (**(code **)*param_1)((void *)(param_1));
    *(int **)((int)this + 0x9c) = param_1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  (**(code **)(**(int **)((int)this + 0x9c) + 0x8c))((void *)(*(int *)((int)this + 0x9c)));
  this_00 = (void *)((int)this + 0x7c);
  uVar1 = cSPUILayout_Init(this_00,(int *)((int)this + 0x54),'\0',0x5b598fa);
  if ((char)uVar1 == '\0') {
    return uVar1 & 0xffffff00;
  }
  FUN_00e26ba0((void *)((int)this + 0xd4),5);
  iVar6 = 1;
  do {
    piVar2 = cSPUILayout_FindWindowByID(this_00,iVar6 + 0x3d98300,'\x01');
    iVar9 = *(int *)((int)this + 0xd4);
    piVar3 = *(int **)(iVar9 + iVar6 * 4);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(iVar9 + iVar6 * 4) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x70))((void *)(piVar2), 0,0);
      (**(code **)(*piVar2 + 0xac))((void *)(piVar2), 0);
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,iVar6 == 4);
      piVar3 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x3d99141,1);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xac))((void *)(piVar3), 0);
      }
      piVar3 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x3d99151,1);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xac))((void *)(piVar3), 0);
      }
      piVar3 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x4acfcaf,1);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      }
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 5);
  piVar2 = cSPUILayout_FindWindowByID(this_00,0x3d98299,'\x01');
  piVar3 = *(int **)((int)this + 0x13c);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0x13c) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  iVar9 = 0;
  piVar3 = (int *)0x0;
  (**(code **)(*piVar2 + 0xac))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x104))((void *)(piVar2), this);
  uVar4 = (**(code **)(*(int *)this + 0xc))((void *)(this), 0xee3f516e);
  (**(code **)(*piVar2 + 0xb8))((void *)(piVar2), 0x3e43b66,uVar4);
  iVar6 = SP_MessageServer();
  if (iVar6 != 0) {
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x20))((void *)(piVar2), (int)this + 0xc,0x3e41916);
  }
  piVar2 = *(int **)((int)this + 0x104);
  iVar6 = *(int *)((int)this + 0x100);
  this_01 = (int *)((int)this + 0x100);
  if ((uint)((int)piVar2 - iVar6 >> 2) < 3) {
    FUN_00e25c30(this_01,piVar2,(void *)(3 - ((int)piVar2 - iVar6 >> 2)),(int *)&stack0xffffffdc);
  }
  else {
    FUN_00e25bd0(this_01,(int *)(iVar6 + 0xc),piVar2);
  }
  do {
    piVar7 = (int *)(*this_01 + iVar9 * 4);
    piVar5 = cSPUILayout_FindWindowByID(pvStack_10,iVar9 + 0x3df0885,'\x01');
    piVar2 = (int *)*piVar7;
    if (piVar5 != piVar2) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *piVar7 = (int)piVar5;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    (**(code **)(**(int **)(*this_01 + iVar9 * 4) + 0x7c))((void *)(*(int *)(*this_01 + iVar9 * 4)), 1,0);
    iVar9 = iVar9 + 1;
  } while (iVar9 < 3);
  FUN_00e22270(piVar3);
  (**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 1);
  (**(code **)(*piVar3 + 0xb4))((void *)(piVar3));
  puVar8 = &stack0xffffffdc;
  iVar6 = 0x3d99162;
  do {
    piVar3 = cSPUILayout_FindWindowByID(this,iVar6 + 1,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
    iVar6 = *(int *)(puVar8 + 4);
    puVar8 = puVar8 + 4;
  } while (iVar6 != 0);
  return 1;
}

// FUN_00e27c50 @ 0x00e27c50 (SporeApp(V2).c:1613181) [ci_lift]
void FUN_00e27c50_ghidra(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x1f8),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  FUN_00e26680((int)this);
  return;
}

// FUN_00e27ef0 @ 0x00e27ef0 (SporeApp(V2).c:1613200) [vcall_this]
uint FUN_00e27ef0(void *this, int *param_1)
{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  
  uVar2 = FUN_00e277b0(this,param_1);
  cVar1 = (char)uVar2;
  if (cVar1 != '\0') {
    if (*(int *)((int)this + 0x50) != 0) {
      uVar3 = (**(code **)(*(int *)this + 0xb8))((void *)(this), 2);
      return CONCAT31((int3)((uint)uVar3 >> 8),cVar1);
    }
    piVar4 = cSPUILayout_FindWindowByID(param_1 + 0x6f,0x3dae412,'\x01');
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 0x10,1);
    uVar2 = (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,0);
  }
  return CONCAT31((int3)(uVar2 >> 8),cVar1);
}

// FUN_00e27fc0 @ 0x00e27fc0 (SporeApp(V2).c:1613224) [vcall_this]
undefined4 FUN_00e27fc0(void *this, int *param_1)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_00e277b0(this,param_1);
  if ((char)uVar1 != '\0') {
    piVar2 = cSPUILayout_FindWindowByID(param_1 + 0x6f,0x3dae412,'\x01');
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x10,1);
    uVar3 = (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,0);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_00e282d0 @ 0x00e282d0 (SporeApp(V2).c:1613363) [ci_lift, code_label, regvars, stackref, vcall_this]
undefined4 FUN_00e282d0_ghidra(void *this, int *param_1)
{
  extern uint LAB_00e2851d();
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff4;
  int iVar1;
  uint in_EAX;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  char cVar10;
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x1bc),0x3d98298,'\x01');
  in_EAX = 0;
  if (piVar2 == (int *)0x0) return in_EAX & 0xffffff00;
  piVar2 = (int *)(**(code **)(*param_1 + 0xc4))((void *)(param_1));
  puVar3 = FUN_00e24ba0(this,piVar2);
  if ((puVar3 != *(undefined4 **)((int)this + 0xa8)) &&
     (iVar4 = (**(code **)(*param_1 + 0xc4))((void *)(param_1)), iVar4 != 0)) {
    return CONCAT31((int3)((uint)iVar4 >> 8),1);
  }
  piVar2 = cSPUILayout_FindWindowByID(param_1 + 0x1f,0x3d98299,'\x01');
  if (piVar2 == (int *)0x0) {
    (**(code **)(*param_1 + 200))((void *)(param_1), this);
  }
  piVar2 = cSPUILayout_FindWindowByID(param_1 + 0x1f,0x3d98299,'\x01');
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  piVar5 = cSPUILayout_FindWindowByID((void *)((int)this + 0x1bc),0x3d98298,'\x01');
  piVar5 = (int *)(**(code **)(*piVar5 + 0xf0))((void *)(piVar5), 0x3d982ff,1);
  (**(code **)(*piVar5 + 0xd8))((void *)(piVar5), piVar2);
  (**(code **)*param_1)((void *)(param_1));
  piVar2 = (int *)(**(code **)(*param_1 + 0xc4))((void *)(param_1));
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
    (**(code **)*piVar2)((void *)(piVar2));
  }
  (**(code **)*param_1)((void *)(param_1));
  FUN_00e280e0((undefined4 *)((int)this + 0xa4),(int *)&stack0xffffffec);
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  (**(code **)(*param_1 + 4))((void *)(param_1));
  FUN_00e28130(*(int **)((int)this + 0xa4),*(int **)((int)this + 0xa8),FUN_00e23c00);
  *(undefined1 *)((int)this + 0x1d4) = 1;
  (**(code **)(*param_1 + 0xb8))((void *)(param_1), 1);
  puVar6 = (undefined *)FUN_00b5b800();
  if (puVar6 == &DAT_01654c02) {
    piVar2 = (int *)FUN_00cd40b0();
    iVar4 = (**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
    if (iVar4 != 0) {
      piVar2 = (int *)FUN_00cd40b0();
      iVar4 = (**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
      FUN_00cca0a0(iVar4);
      goto LAB_00e2853e;
    }
  }
  piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x1bc),0x3dae412,'\x01');
  if ((piVar2 == (int *)0x0) ||
     (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a), piVar2 == (int *)0x0))
  goto LAB_00e2853e;
  puVar6 = (undefined *)FUN_00b5b800();
  if (puVar6 == &DAT_01654c02) {
    piVar5 = (int *)FUN_00cd40b0();
    iVar4 = (**(code **)(*piVar5 + 0x6c))((void *)(piVar5));
    if (iVar4 != 0) {
      piVar5 = (int *)FUN_00cd40b0();
      iVar4 = (**(code **)(*piVar5 + 0x6c))((void *)(piVar5));
      uVar7 = FUN_00cca090(iVar4);
      cVar10 = (char)uVar7;
      goto LAB_00e28508;
    }
LAB_00e2851d: ;
    uVar7 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
    if ((uVar7 & 4) == 0) goto LAB_00e2853e;
    uVar9 = 0;
  }
  else {
    iVar4 = *(int *)((int)this + 0xa8);
    iVar1 = *(int *)((int)this + 0xa4);
    iVar8 = FUN_00e23250((int)this);
    cVar10 = iVar8 == iVar4 - iVar1 >> 3;
LAB_00e28508: ;
    if (cVar10 == '\0') goto LAB_00e2851d;
    uVar7 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
    if ((uVar7 & 4) != 0) goto LAB_00e2853e;
    uVar9 = 1;
  }
  (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,uVar9);
  FUN_00e26680((int)this);
LAB_00e2853e: ;
  (**(code **)*param_1)((void *)(param_1));
  FUN_00e26c40((undefined4 *)((int)this + 0xc),(int *)&stack0xfffffff4);
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  uVar9 = FUN_00e26de0(*(int **)((int)this + 0xc),*(int **)((int)this + 0x10),FUN_00e22760);
  return CONCAT31((int3)((uint)uVar9 >> 8),1);
}

// FUN_00e285a0 @ 0x00e285a0 (SporeApp(V2).c:1613477) [regvars, vcall_this]
uint FUN_00e285a0(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  int *piVar2;
  uint in_EAX;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0xc4))((void *)(param_1));
  piVar3 = FUN_00e24ba0(this,piVar3);
  if (piVar3 == *(int **)((int)this + 0xa8)) {
    return (uint)piVar3 & 0xffffff00;
  }
  piVar1 = (int *)piVar3[1];
  if (param_2 != '\0') {
    (**(code **)(*piVar1 + 0xcc))((void *)(piVar1));
  }
  piVar2 = *(int **)((int)this + 0x10);
  piVar4 = *(int **)((int)this + 0xc);
  if (piVar4 != piVar2) {
    do {
      if ((int *)*piVar4 == piVar1) break;
      piVar4 = piVar4 + 1;
    } while (piVar4 != piVar2);
    if (piVar4 != piVar2) {
      FUN_00bf3420((undefined4 *)((int)this + 0xc),piVar4);
      FUN_00e26de0(*(int **)((int)this + 0xc),*(int **)((int)this + 0x10),FUN_00e22760);
    }
  }
  FUN_00e26bf0((undefined4 *)((int)this + 0xa4),piVar3);
  uVar5 = FUN_00e28130(*(int **)((int)this + 0xa4),*(int **)((int)this + 0xa8),FUN_00e23c00);
  *(undefined1 *)((int)this + 0x1d4) = 1;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_00fc7f80 @ 0x00fc7f80 (SporeApp(V2).c:1870149)
float10 FUN_00fc7f80(void)
{
  return (float10)0;
}
