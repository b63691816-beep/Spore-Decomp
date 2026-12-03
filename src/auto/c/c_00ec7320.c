/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ec7320 @ 0x00ec7320 (SporeApp(V2).c:1711894) [ci_lift, unknown_ret, vcall_this]
#undef DAT_016c7584
#define DAT_016c7584 (*(uint *)GIMG(0x16c7584))
undefined4 FUN_00ec7320_ghidra(int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  if ((*(int *)(DAT_016c7584 + 0x14c) != 0) &&
     (piVar1 == *(int **)(*(int *)(DAT_016c7584 + 0x14c) + 4))) {
    (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0xffffffff);
  }
  piVar2 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  (**(code **)(*piVar2 + 0xe8))((void *)(piVar2), piVar1);
  piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), 0xcdfb1001,1);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
  piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4c058d5);
  (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0,0,1000,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7584
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))

// FUN_00ec73c0 @ 0x00ec73c0 (SporeApp(V2).c:1711916) [global_type_by_use, vcall_this]
#undef DAT_016c7584
#define DAT_016c7584 (*(undefined4 * *)GIMG(0x16c7584))
uint FUN_00ec73c0(int param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  
  uVar2 = 0;
  pcVar4 = (char *)(DAT_016c7584 + 1);
  while ((*pcVar4 == '\0' || (*(int *)(pcVar4 + 4) != param_1))) {
    uVar2 = uVar2 + 1;
    pcVar4 = pcVar4 + 0x20;
    if (9 < (int)uVar2) {
      return uVar2 & 0xffffff00;
    }
  }
  if (pcVar4 != (char *)DAT_016c7584[0x53]) {
    piVar3 = (int *)(**(code **)(**(int **)(pcVar4 + 4) + 0x10))((void *)(*(int *)(pcVar4 + 4)));
    (**(code **)(*piVar3 + 0xe8))((void *)(piVar3), *(undefined4 *)(pcVar4 + 4));
    piVar3 = *(int **)(pcVar4 + 4);
    uVar6 = 1;
    uVar5 = 1;
    FUN_0067cad0();
    FUN_0080d710(piVar3,uVar5,uVar6);
    piVar3 = cSPUILayout_FindWindowByID((void *)*DAT_016c7584,0x8de6960,'\x01');
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 0x400,0);
    FUN_008d2f30(DAT_016c7584 + 0x54,DAT_016c7584 + 0x55);
    if (DAT_016c7584[0x53] != 0) {
      (**(code **)(**(int **)(DAT_016c7584[0x53] + 4) + 0x7c))((void *)(*(int *)(DAT_016c7584[0x53] + 4)), 1,0);
    }
    puVar1 = DAT_016c7584;
    DAT_016c7584[0x52] = pcVar4;
    return CONCAT31((int3)((uint)puVar1 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}
#undef DAT_016c7584
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))

// FUN_00ec7490 @ 0x00ec7490 (SporeApp(V2).c:1711959) [ci_lift, regvars, vcall_this]
uint FUN_00ec7490_ghidra(int *param_1, undefined4 param_2)
{
  char cVar1;
  uint in_EAX;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  piVar2 = (int *)WindowManager();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x48))((void *)(piVar2), param_2);
  if (param_1 == piVar2) {
    return 1;
  }
  if (((char)param_2 != '\0') && (cVar1 = (**(code **)(*param_1 + 0xf8))((void *)(param_1), piVar2), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

// FUN_00ec74e0 @ 0x00ec74e0 (SporeApp(V2).c:1711982) [code_label, global_type_by_use, vcall_this]
#undef DAT_016c7584
#undef DAT_016c7aa4
#define DAT_016c7584 (*(undefined4 * *)GIMG(0x16c7584))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ec74e0(void)
{
  extern uint LAB_00ec756a();
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *(int *)(*(int *)(DAT_016c7aa4 + 0x14) + 0x18);
  piVar2 = cSPUILayout_FindWindowByID((void *)*DAT_016c7584,0x73e6ba0,'\x01');
  piVar3 = (int *)FUN_00809970();
  if ((char)piVar3 == '\0') {
    piVar3 = (int *)FUN_008053b0();
    if ((char)piVar3 == '\0') {
      if (piVar2 != (int *)0x0) {
        piVar3 = (int *)WindowManager();
        piVar3 = (int *)(**(code **)(*piVar3 + 0x48))((void *)(piVar3), 0);
        if (piVar2 == piVar3) return (uint)piVar3 & 0xffffff00;
        piVar3 = (int *)(**(code **)(*piVar2 + 0xf8))((void *)(piVar2), piVar3);
        if ((char)piVar3 != '\0') return (uint)piVar3 & 0xffffff00;
      }
      piVar2 = *(int **)(iVar1 + 0x20);
      if (piVar2 == (int *)0x0) {
LAB_00ec756a: ;
        return CONCAT31((int3)((uint)piVar3 >> 8),1);
      }
      piVar3 = (int *)WindowManager();
      piVar3 = (int *)(**(code **)(*piVar3 + 0x48))((void *)(piVar3), 0);
      if (piVar2 != piVar3) {
        piVar3 = (int *)(**(code **)(*piVar2 + 0xf8))((void *)(piVar2), piVar3);
        if ((char)piVar3 == '\0') goto LAB_00ec756a;
      }
    }
  }
  return (uint)piVar3 & 0xffffff00;
}
#undef DAT_016c7584
#undef DAT_016c7aa4
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ec7580 @ 0x00ec7580
/* GHIDRA-STUB: body failed to compile as C: called object is not a function or function pointer @@ (cVar2 = (*pcRam00000024)(0x1ea08337,&stack0xfffffff0), cVar2 != '\0')) && */
bool FUN_00ec7580_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00ec7580_ghidra");
  return (bool)0;
}
#if 0
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 *unaff_EDI;
  
  bVar1 = FUN_00f25730(param_1);
  if (bVar1) {
    piVar3 = (int *)PropertyManager();
    cVar2 = (**(code **)(*piVar3 + 0x2c))(*param_1,param_1[2]);
    if (cVar2 != '\0') {
      iVar4 = 0;
      if (((&stack0x00000000 != &DAT_00000008) &&
          (cVar2 = (*pcRam00000024)(0x1ea08337,&stack0xfffffff0), cVar2 != '\0')) &&
         (*(short *)((int)unaff_EDI + 0x12) == 10)) {
        piVar3 = FUN_0041ea00(unaff_EDI);
        iVar4 = *piVar3;
      }
      if (&stack0x00000000 != &DAT_00000008) {
        (*_DAT_00000004)();
      }
      return iVar4 == 0xf;
    }
    if (&stack0x00000000 != &DAT_00000008) {
      (*_DAT_00000004)();
    }
  }
  return false;
#endif

// FUN_00ec7640 @ 0x00ec7640 (SporeApp(V2).c:1712060) [ci_lift]
#undef DAT_016c757c
#undef DAT_016c7aa4
#define DAT_016c757c (*(undefined4 * *)GIMG(0x16c757c))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
bool FUN_00ec7640_ghidra(int *param_1)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  
  iVar3 = FUN_00efc520();
  iVar3 = *(int *)(iVar3 * 0x4e0 + 0x4a8 + *(int *)(*DAT_016c757c + 0x70));
  iVar1 = *param_1;
  iVar4 = iVar3 + -1;
  if (iVar1 == 1) {
    if (((iVar3 != 1) && (iVar4 != 1)) && (param_1[1] == iVar4)) {
      return false;
    }
  }
  else if (iVar1 == 2) {
    piVar5 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),param_1[1]);
    if ((int *)*DAT_016c757c == piVar5) {
      return false;
    }
    uVar6 = FUN_00f25680((int)piVar5);
    if (((((char)uVar6 == '\0') && (bVar2 = FUN_00f25670((int)piVar5), !bVar2)) &&
        (bVar2 = FUN_00f25720((int)piVar5), !bVar2)) && (bVar2 = FUN_00ec7580(piVar5), !bVar2)) {
      return false;
    }
  }
  else if ((iVar1 == 8) && (iVar4 == 1)) {
    return false;
  }
  return true;
}
#undef DAT_016c757c
#undef DAT_016c7aa4
#define DAT_016c757c (*(int * *)GIMG(0x16c757c))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ec76e0 @ 0x00ec76e0 (SporeApp(V2).c:1712098) [frame, vcall_this]
#undef DAT_016c759c
#undef DAT_016c75a0
#define DAT_016c759c (*(undefined4 *)GIMG(0x16c759c))
#define DAT_016c75a0 (*(int * *)GIMG(0x16c75a0))
void FUN_00ec76e0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar1 = (int)DAT_016c75a0 - DAT_016c759c >> 2;
  if (iVar1 == 0) {
    local_4 = (int *)0x0;
    FUN_00805310((int *)&DAT_016c7590,0,&local_4);
    if (local_4 == (int *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(**(code **)(*local_4 + 0xc))((void *)(local_4), 0x4c058cf);
    }
    *param_1 = puVar2;
    (**(code **)*puVar2)((void *)(puVar2));
    piVar3 = local_4;
  }
  else {
    puVar2 = *(undefined4 **)(DAT_016c759c + -4 + iVar1 * 4);
    *param_1 = puVar2;
    (**(code **)*puVar2)((void *)(puVar2));
    DAT_016c75a0 = DAT_016c75a0 + -1;
    piVar3 = (int *)*DAT_016c75a0;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  return;
}
#undef local_4
#undef DAT_016c759c
#undef DAT_016c75a0
#define DAT_016c759c (*(int *)GIMG(0x16c759c))
#define DAT_016c75a0 (*(undefined4 * *)GIMG(0x16c75a0))

// FUN_00ec7770 @ 0x00ec7770 (SporeApp(V2).c:1712135) [frame, vcall_this]
void FUN_00ec7770(void *param_1)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
  int *piVar6;
  int iVar7;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0;
  FUN_00ec76e0(&local_4);
  iVar1 = local_4;
  FUN_0081b650(param_1,local_4);
  piVar5 = (int *)(iVar1 + 4);
  iVar7 = -0x3204effe;
  piVar2 = (int *)(**(code **)(*(int *)(iVar1 + 4) + 0xf0))((void *)(iVar1 + 4), 0xcdfb1002,0);
  piVar3 = (int *)(**(code **)(*piVar5 + 0xf0))((void *)(piVar5));
  piVar4 = (int *)(**(code **)(*piVar5 + 0xf0))((void *)(piVar5), 0xcdfb1005,0);
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
  piVar6 = (int *)&DAT_00000001;
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  uStack_44 = 0;
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1);
  if (iVar7 == 0) {
    FUN_00ec6ee0(piVar2,(int *)0xcdfb1004,'\0');
    piVar6 = (int *)&DAT_00000001;
    uStack_44 = 1;
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
  }
  else if (iVar7 == 1) {
    FUN_00ec6ee0(piVar4,(int *)0xcdfb1004,'\0');
    piVar6 = (int *)&DAT_00000001;
    uStack_44 = 1;
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4));
    piVar2 = piVar4;
  }
  else {
    piVar2 = (int *)0x0;
    if (iVar7 == 2) {
      FUN_00806aa0(piVar3,0);
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      piVar2 = piVar3;
    }
  }
  piVar3 = (int *)(**(code **)(*piVar5 + 0xf0))((void *)(piVar5), 0xcdfb1003,0);
  (**(code **)(*piVar3 + 0x80))((void *)(piVar3), 0);
  FUN_00ec6fc0(piVar2,uStack_44,piVar3);
                    // WARNING: Could not recover jumptable at 0x00ec78d2. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar6 + 4))((void *)(piVar6));
  return;
}
#undef uStack_44
#undef local_4

// FUN_00ec78e0 @ 0x00ec78e0 (SporeApp(V2).c:1712194) [ci_lift, global_type_by_use, vcall_this]
#undef DAT_016c7584
#define DAT_016c7584 (*(undefined4 * *)GIMG(0x16c7584))
void FUN_00ec78e0_ghidra(undefined4 param_1, int param_2)
{
  int *piVar1;
  void *pvVar2;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)*DAT_016c7584,param_2,'\x01');
  pvVar2 = (void *)0x0;
  (**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0xcdfb1002);
  piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0xcdfb1003,0);
  (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
  FUN_00ec7770(pvVar2);
  return;
}
#undef DAT_016c7584
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))

// FUN_00ec7950 @ 0x00ec7950 (SporeApp(V2).c:1712211) [ci_lift, global_type_by_use, regvars, unknown_ret, vcall_this]
#undef DAT_016c757c
#undef DAT_016c7584
#define DAT_016c757c (*(undefined4 * *)GIMG(0x16c757c))
#define DAT_016c7584 (*(undefined4 * *)GIMG(0x16c7584))
undefined4 FUN_00ec7950_ghidra(void)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  void *unaff_retaddr;
  
  iVar1 = DAT_016c757c;
  iVar2 = *(int *)(DAT_016c757c + 4);
  piVar4 = (int *)(DAT_016c757c + 4);
  iVar5 = 0;
  if (0 < (int)(*(int *)(DAT_016c757c + 8) - iVar2 & 0xfffffffcU)) {
    do {
      iVar2 = FUN_00ec6a00(*(undefined4 *)(iVar2 + iVar5 * 4));
      piVar3 = cSPUILayout_FindWindowByID((void *)*DAT_016c7584,iVar2,'\x01');
      (**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0xcdfb1002,0);
      piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0xcdfb1003,0);
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      FUN_00ec7770(unaff_retaddr);
      iVar2 = *piVar4;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(iVar1 + 8) - iVar2 >> 2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c757c
#undef DAT_016c7584
#define DAT_016c757c (*(int * *)GIMG(0x16c757c))
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))

// FUN_00ec79f0 @ 0x00ec79f0 (SporeApp(V2).c:1712242) [ci_lift, regvars, stackref, vcall_this]
int * FUN_00ec79f0_ghidra(void *this, int param_1)
{
  undefined4 stack0xfffffff8;
  int iVar1;
  int *piVar2;
  undefined4 *unaff_EDI;
  int unaff_retaddr;
  
  piVar2 = (int *)(param_1 + 4);
  (**(code **)(*(int *)(param_1 + 4) + 0xcc))((void *)(param_1 + 4), &param_1);
  (**(code **)(*piVar2 + 0xd0))((void *)(piVar2), &stack0xfffffff8);
  while( true ) {
    if (this == unaff_EDI) {
      return (int *)0x0;
    }
    piVar2 = (int *)((int)this + -4);
    if (((piVar2 != (int *)0x0) && (iVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x4c058cf), iVar1 != 0)) &&
       (*(int *)(iVar1 + 0x888) == unaff_retaddr)) break;
    this = *(void **)this;
  }
  return piVar2;
}

// FUN_00ec7a80 @ 0x00ec7a80 (SporeApp(V2).c:1712270) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef _DAT_016c7580
#define _DAT_016c7580 (*(undefined4 *)GIMG(0x16c7580))
void FUN_00ec7a80_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  extern undefined4 _DAT_00000001;
  int iVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
  
  local_24 = (int *)0x0;
  FUN_00805310((int *)&DAT_016c7590,0,&local_24);
  if (local_24 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*local_24 + 0xc))((void *)(local_24), 0x4c058cf);
  }
  piVar2 = (int *)(**(code **)(*(int *)(iVar1 + 4) + 0xf0))((void *)(iVar1 + 4), 0xcdfb1002);
  piVar3 = (int *)(**(code **)(*(int *)(iVar1 + 4) + 0xf0))((void *)(iVar1 + 4), 0xcdfb1003,1);
  pfVar4 = (float *)(**(code **)(*(int *)(iVar1 + 4) + 0x38))((void *)(iVar1 + 4));
  fVar5 = *pfVar4;
  fVar6 = pfVar4[2];
  pfVar4 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  fStack_20 = *pfVar4;
  fStack_18 = pfVar4[2];
  pfVar4 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  _DAT_016c7580 = (fVar6 - fVar5) - ((pfVar4[2] - *pfVar4) + (fStack_18 - fStack_20));
  (**(code **)(_DAT_00000001 + 4))();
  return;
}
#undef local_24
#undef fStack_20
#undef fStack_18
#undef _DAT_016c7580

// FUN_00ec7b90 @ 0x00ec7b90 (SporeApp(V2).c:1712307) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ec7b90_ghidra(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffe0;
  int *this;
  int iVar1;
#define local_1c GHIDRA_FARR(int *, [3], 0x1c)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = *param_2;
  if (iVar1 == 2) {
    this = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),param_2[1]);
    FUN_00f25190(this,local_1c,&param_2);
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    FUN_00f28b80(this,&local_10);
    FUN_00806230((float *)local_1c,(int *)&stack0xffffffe0,'\0',-ghidra_nanf,-ghidra_nanf);
    FUN_00ec7770(param_1);
    if (local_1c[0] != (int *)0x0) {
      (**(code **)(*local_1c[0] + 4))();
    }
    if ((2 < (int)(iStack_4 - (int)local_c & 0xfffffffeU)) && (local_c != (undefined *)0x0)) {
      FUN_00f47380((int)local_c);
      return;
    }
  }
  else {
    if (((iVar1 != 1) && (iVar1 != 3)) && (iVar1 != 8)) {
      iVar1 = FUN_00ec6b20(param_2);
      FUN_00ec78e0(param_1,iVar1);
      return;
    }
    iVar1 = FUN_00ec6b20(param_2);
    FUN_00ec78e0(param_1,iVar1);
  }
  return;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef iStack_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ec7ca0 @ 0x00ec7ca0 (SporeApp(V2).c:1712350)
undefined4 * FUN_00ec7ca0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  *(undefined4 *)this = *param_1;
  FUN_00ac20d0((undefined4 *)((int)this + 4),(int)(param_1[2] - param_1[1]) >> 3);
  FUN_0076ffd0(&param_1,(undefined4 *)puVar1[1],(undefined4 *)puVar1[2],
               *(undefined4 **)((int)this + 4));
  *(undefined4 **)((int)this + 8) = param_1;
  return this;
}

// FUN_00ec7d00 @ 0x00ec7d00 (SporeApp(V2).c:1712366) [frame]
void FUN_00ec7d00(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  uVar1 = param_2;
  iVar6 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar6 >> 5) < param_2) {
    iVar6 = iVar6 - *(int *)this >> 5;
    uVar2 = iVar6 * 2;
    if (iVar6 == 0) {
      uVar2 = 1;
    }
    param_2 = iVar6 + param_2;
    if (param_2 < uVar2) {
      param_2 = uVar2;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 << 5,"Simulator",0);
    }
    puVar4 = (undefined4 *)FUN_00c033a0(*(undefined4 **)this,param_1,puVar3);
    FUN_00898550(puVar4,uVar1,param_3);
    uVar5 = FUN_00c033a0(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar1 * 8);
    iVar6 = *(int *)this;
    if ((iVar6 != 0) && (*(int *)(iVar6 + -4) != 0)) {
      FUN_00f47380(iVar6);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 8;
  }
  else if (param_2 != 0) {
    uVar2 = iVar6 - (int)param_1 >> 5;
    puVar3 = param_3;
    puVar4 = local_20;
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    if (uVar2 <= param_2) {
      iVar6 = param_2 - uVar2;
      FUN_00898550(puVar3,iVar6,local_20);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6 * 0x20;
      FUN_00c04920(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x20;
      FUN_00898520(puVar4,puVar3,local_20);
      return;
    }
    iVar7 = param_2 * 0x20;
    iVar6 = param_2 * -8;
    FUN_00c04920(&param_3,puVar3 + iVar6,puVar3,puVar3);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
    FUN_00898f90(param_1,puVar3 + iVar6,puVar3);
    FUN_00898520(puVar4,puVar4 + uVar1 * 8,local_20);
    return;
  }
  return;
}
#undef local_20

// FUN_00ec7e90 @ 0x00ec7e90 (SporeApp(V2).c:1712441) [ci_lift, unknown_ret]
#undef DAT_016c757c
#undef DAT_016c7aa4
#define DAT_016c757c (*(undefined4 * *)GIMG(0x16c757c))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ec7e90_ghidra(void)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = FUN_00efc520();
  iVar2 = iVar2 * 0x4e0;
  iVar1 = *(int *)(*DAT_016c757c + 0x70);
  iVar5 = *(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
  iVar6 = *(int *)(iVar5 + 0x2bf4);
  if (iVar6 != *(int *)(iVar5 + 0x2bf8)) {
    iVar5 = iVar6 + 8;
    piVar4 = DAT_016c757c;
    do {
      if ((*piVar4 != iVar5) &&
         (iVar3 = *(int *)(iVar5 + 0x70) + iVar2,
         *(int *)(*(int *)(iVar5 + 0x70) + 0x4a8 + iVar2) ==
         *(int *)(*(int *)(*piVar4 + 0x70) + 0x4a8 + iVar2))) {
        *(undefined1 *)(iVar3 + 0x4c8) = 1;
        FUN_00c06b10((void *)(iVar3 + 0x4cc),(int *)(iVar1 + 0x4cc + iVar2));
        piVar4 = DAT_016c757c;
      }
      iVar6 = iVar6 + 0x27e8;
      iVar5 = iVar5 + 0x27e8;
    } while (iVar6 != *(int *)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 0x2bf8));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c757c
#undef DAT_016c7aa4
#define DAT_016c757c (*(int * *)GIMG(0x16c757c))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ec7f40 @ 0x00ec7f40 (SporeApp(V2).c:1712477) [ci_lift, unknown_ret]
undefined4 FUN_00ec7f40_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((int)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x28,"Simulator",0);
  if (piVar1 + 4 != (int *)0x0) {
    FUN_00ec7ca0(piVar1 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ec7fc0 @ 0x00ec7fc0 (SporeApp(V2).c:1712503) [code_label]
undefined4 * FUN_00ec7fc0(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_00ec8015();
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar1 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      bVar1 = *param_2 < piVar3[4];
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
    if (piVar3 == *(int **)((int)this + 8)) goto LAB_00ec8015;
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if (*piVar2 <= piVar4[4]) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00ec8015: ;
  FUN_00ec7f40(this,&param_2,piVar3,piVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00ec8050 @ 0x00ec8050 (SporeApp(V2).c:1712546) [frame]
void FUN_00ec8050(void *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(undefined4, [15], 0x3c)
  
  local_3c[0] = 1;
  local_3c[1] = 0xd;
  local_3c[2] = 4;
  local_3c[3] = 3;
  local_3c[4] = 0xc;
  local_3c[5] = 0xe;
  local_3c[6] = 0xb;
  local_3c[7] = 0;
  local_3c[8] = 5;
  local_3c[9] = 8;
  local_3c[10] = 9;
  local_3c[0xb] = 2;
  local_3c[0xc] = 6;
  local_3c[0xd] = 10;
  local_3c[0xe] = 7;
  puVar3 = local_3c;
  iVar2 = 0xf;
  do {
    puVar1 = *(undefined4 **)((int)param_1 + 4);
    if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
      *(undefined4 **)((int)param_1 + 4) = puVar1 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *puVar3;
      }
    }
    else {
      FUN_00b96600(param_1,puVar1,puVar3);
    }
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}
#undef local_3c

// FUN_00ec8110 @ 0x00ec8110 (SporeApp(V2).c:1712590) [ci_lift, frame, unknown_ret]
undefined4 FUN_00ec8110_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  uint uVar2;
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_24[0] = 8;
  local_24[1] = 7;
  local_24[2] = 1;
  local_24[3] = 2;
  local_24[4] = 3;
  local_24[5] = 0;
  local_24[6] = 4;
  local_24[7] = 5;
  local_24[8] = 6;
  local_2c = 3;
  uVar2 = 0;
  do {
    puVar1 = *(undefined4 **)((int)param_1 + 4);
    local_28 = local_24[uVar2];
    if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
      *(undefined4 **)((int)param_1 + 4) = puVar1 + 2;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = local_2c;
        puVar1[1] = local_28;
      }
    }
    else {
      FUN_00b534c0(param_1,puVar1,&local_2c);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 9);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_2c
#undef local_28
#undef local_24

// FUN_00ec81b0 @ 0x00ec81b0 (SporeApp(V2).c:1712630) [ci_lift, frame, unknown_ret]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ec81b0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  void *this;
  int *piVar5;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  local_8 = 0;
  local_4 = 0xffffffff;
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0xffffffff;
    }
  }
  else {
    FUN_00b534c0(param_1,puVar1,&local_8);
  }
  this = *(void **)(DAT_016c7aa4 + 0x74);
  piVar5 = *(int **)(*(int *)((int)this + 0x10) + 0x2bf4);
  if (piVar5 != *(int **)(*(int *)((int)this + 0x10) + 0x2bf8)) {
    do {
      iVar2 = *piVar5;
      local_8 = 2;
      local_4 = iVar2;
      piVar3 = FUN_00f3e8a0(this,iVar2);
      uVar4 = FUN_00f254d0(piVar3);
      if ((char)uVar4 == '\x01') {
        puVar1 = *(undefined4 **)((int)param_1 + 4);
        if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
          *(undefined4 **)((int)param_1 + 4) = puVar1 + 2;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = 2;
            puVar1[1] = iVar2;
          }
        }
        else {
          FUN_00b534c0(param_1,puVar1,&local_8);
        }
      }
      this = *(void **)(DAT_016c7aa4 + 0x74);
      piVar5 = piVar5 + 0x9fa;
    } while (piVar5 != *(int **)(*(int *)((int)this + 0x10) + 0x2bf8));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ec8270 @ 0x00ec8270 (SporeApp(V2).c:1712686) [frame]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ec8270(void *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  void *this;
  int *piVar5;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  local_8 = 0;
  local_4 = 0xffffffff;
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0xffffffff;
    }
  }
  else {
    FUN_00b534c0(param_1,puVar1,&local_8);
  }
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  local_8 = 8;
  local_4 = 0xffffffff;
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 8;
      puVar1[1] = 0xffffffff;
    }
  }
  else {
    FUN_00b534c0(param_1,puVar1,&local_8);
  }
  this = *(void **)(DAT_016c7aa4 + 0x74);
  piVar5 = *(int **)(*(int *)((int)this + 0x10) + 0x2bf4);
  if (piVar5 != *(int **)(*(int *)((int)this + 0x10) + 0x2bf8)) {
    do {
      iVar2 = *piVar5;
      local_8 = 2;
      local_4 = iVar2;
      piVar4 = FUN_00f3e8a0(this,iVar2);
      cVar3 = FUN_00f25330((int)piVar4);
      if (cVar3 == '\x01') {
        puVar1 = *(undefined4 **)((int)param_1 + 4);
        if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
          *(undefined4 **)((int)param_1 + 4) = puVar1 + 2;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = 2;
            puVar1[1] = iVar2;
          }
        }
        else {
          FUN_00b534c0(param_1,puVar1,&local_8);
        }
      }
      this = *(void **)(DAT_016c7aa4 + 0x74);
      piVar5 = piVar5 + 0x9fa;
    } while (piVar5 != *(int **)(*(int *)((int)this + 0x10) + 0x2bf8));
  }
  return;
}
#undef local_8
#undef local_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ec8370 @ 0x00ec8370 (SporeApp(V2).c:1712755) [ci_lift, frame, unknown_ret]
#undef DAT_015abcd0
#undef DAT_016c757c
#undef DAT_016c7aa4
#define DAT_015abcd0 (*(char *)GIMG(0x15abcd0))
#define DAT_016c757c (*(undefined4 * *)GIMG(0x16c757c))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ec8370_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  puVar4 = *(undefined4 **)((int)param_1 + 4);
  local_10 = 0;
  local_c = -1;
  if (puVar4 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar4 + 2;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
      puVar4[1] = 0xffffffff;
    }
  }
  else {
    FUN_00b534c0(param_1,puVar4,&local_10);
  }
  iVar3 = FUN_00efc520();
  if (*(int *)(iVar3 * 0x4e0 + 0x4a8 + *(int *)(*DAT_016c757c + 0x70)) != 2) {
    puVar4 = *(undefined4 **)((int)param_1 + 4);
    local_10 = 8;
    local_c = -1;
    if (puVar4 < *(undefined4 **)((int)param_1 + 8)) {
      *(undefined4 **)((int)param_1 + 4) = puVar4 + 2;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 8;
        puVar4[1] = 0xffffffff;
      }
    }
    else {
      FUN_00b534c0(param_1,puVar4,&local_10);
    }
  }
  local_14 = 1;
  do {
    if (DAT_015abcd0 != '\0') {
      FUN_00ec6e00();
    }
    if ((&DAT_016c7574)[local_14] != '\0') {
      local_10 = 1;
      local_c = local_14;
      bVar2 = FUN_00ec6d70(&local_10);
      if (bVar2) {
        puVar4 = *(undefined4 **)((int)param_1 + 4);
        if (puVar4 < *(undefined4 **)((int)param_1 + 8)) {
          *(undefined4 **)((int)param_1 + 4) = puVar4 + 2;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = 1;
            puVar4[1] = local_14;
          }
        }
        else {
          FUN_00b534c0(param_1,puVar4,&local_10);
        }
      }
    }
    local_14 = local_14 + 1;
  } while (local_14 < 5);
  iVar3 = *(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
  puVar4 = *(undefined4 **)(iVar3 + 0x2bf4);
  if (puVar4 != *(undefined4 **)(iVar3 + 0x2bf8)) {
    do {
      local_c = *puVar4;
      local_10 = 2;
      bVar2 = FUN_00ec6d70(&local_10);
      if (bVar2) {
        puVar1 = *(undefined4 **)((int)param_1 + 4);
        if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
          *(undefined4 **)((int)param_1 + 4) = puVar1 + 2;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = 2;
            puVar1[1] = local_c;
          }
        }
        else {
          FUN_00b534c0(param_1,puVar1,&local_10);
        }
      }
      puVar4 = puVar4 + 0x9fa;
    } while (puVar4 != *(undefined4 **)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 0x2bf8));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef local_10
#undef local_c
#undef DAT_015abcd0
#undef DAT_016c757c
#undef DAT_016c7aa4
#define DAT_015abcd0 (*(undefined1 *)GIMG(0x15abcd0))
#define DAT_016c757c (*(int * *)GIMG(0x16c757c))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ec8510 @ 0x00ec8510 (SporeApp(V2).c:1712848) [ci_lift, frame, unknown_ret]
#undef DAT_015abcd0
#undef DAT_016c757c
#undef DAT_016c7aa4
#define DAT_015abcd0 (*(char *)GIMG(0x15abcd0))
#define DAT_016c757c (*(undefined4 * *)GIMG(0x16c757c))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ec8510_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  puVar4 = *(undefined4 **)((int)param_1 + 4);
  local_10 = 0;
  local_c = -1;
  if (puVar4 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar4 + 2;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
      puVar4[1] = 0xffffffff;
    }
  }
  else {
    FUN_00b534c0(param_1,puVar4,&local_10);
  }
  iVar3 = FUN_00efc520();
  if (*(int *)(iVar3 * 0x4e0 + 0x4a8 + *(int *)(*DAT_016c757c + 0x70)) != 2) {
    puVar4 = *(undefined4 **)((int)param_1 + 4);
    local_10 = 8;
    local_c = -1;
    if (puVar4 < *(undefined4 **)((int)param_1 + 8)) {
      *(undefined4 **)((int)param_1 + 4) = puVar4 + 2;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 8;
        puVar4[1] = 0xffffffff;
      }
    }
    else {
      FUN_00b534c0(param_1,puVar4,&local_10);
    }
  }
  local_14 = 1;
  do {
    if (DAT_015abcd0 != '\0') {
      FUN_00ec6e00();
    }
    if ((&DAT_016c7574)[local_14] != '\0') {
      local_10 = 1;
      local_c = local_14;
      bVar2 = FUN_00ec7640(&local_10);
      if (bVar2) {
        puVar4 = *(undefined4 **)((int)param_1 + 4);
        if (puVar4 < *(undefined4 **)((int)param_1 + 8)) {
          *(undefined4 **)((int)param_1 + 4) = puVar4 + 2;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = 1;
            puVar4[1] = local_14;
          }
        }
        else {
          FUN_00b534c0(param_1,puVar4,&local_10);
        }
      }
    }
    local_14 = local_14 + 1;
  } while (local_14 < 5);
  iVar3 = *(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
  puVar4 = *(undefined4 **)(iVar3 + 0x2bf4);
  if (puVar4 != *(undefined4 **)(iVar3 + 0x2bf8)) {
    do {
      local_c = *puVar4;
      local_10 = 2;
      bVar2 = FUN_00ec7640(&local_10);
      if (bVar2) {
        puVar1 = *(undefined4 **)((int)param_1 + 4);
        if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
          *(undefined4 **)((int)param_1 + 4) = puVar1 + 2;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = 2;
            puVar1[1] = local_c;
          }
        }
        else {
          FUN_00b534c0(param_1,puVar1,&local_10);
        }
      }
      puVar4 = puVar4 + 0x9fa;
    } while (puVar4 != *(undefined4 **)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 0x2bf8));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef local_10
#undef local_c
#undef DAT_015abcd0
#undef DAT_016c757c
#undef DAT_016c7aa4
#define DAT_015abcd0 (*(undefined1 *)GIMG(0x15abcd0))
#define DAT_016c757c (*(int * *)GIMG(0x16c757c))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ec86b0 @ 0x00ec86b0 (SporeApp(V2).c:1712941) [ci_lift, frame, unknown_ret]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ec86b0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar4 = *(undefined4 **)((int)param_1 + 4);
  local_8 = 8;
  local_4 = 0xffffffff;
  if (puVar4 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar4 + 2;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 8;
      puVar4[1] = 0xffffffff;
    }
  }
  else {
    FUN_00b534c0(param_1,puVar4,&local_8);
  }
  iVar1 = *(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
  puVar4 = *(undefined4 **)(iVar1 + 0x2bf4);
  if (puVar4 != *(undefined4 **)(iVar1 + 0x2bf8)) {
    do {
      uVar3 = FUN_00f25640(puVar4 + 2);
      if ((char)uVar3 != '\0') {
        puVar2 = *(undefined4 **)((int)param_1 + 4);
        local_4 = *puVar4;
        local_8 = 2;
        if (puVar2 < *(undefined4 **)((int)param_1 + 8)) {
          *(undefined4 **)((int)param_1 + 4) = puVar2 + 2;
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = 2;
            puVar2[1] = local_4;
          }
        }
        else {
          FUN_00b534c0(param_1,puVar2,&local_8);
        }
      }
      puVar4 = puVar4 + 0x9fa;
    } while (puVar4 != *(undefined4 **)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 0x2bf8));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ec8780 @ 0x00ec8780 (SporeApp(V2).c:1712992) [ci_lift, frame, unknown_ret]
#undef DAT_015abcd0
#undef DAT_016c7aa4
#define DAT_015abcd0 (*(char *)GIMG(0x15abcd0))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ec8780_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  local_10 = 0;
  local_c = 0xffffffff;
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0xffffffff;
    }
  }
  else {
    FUN_00b534c0(param_1,puVar1,&local_10);
  }
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  local_10 = 8;
  local_c = -1;
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 8;
      puVar1[1] = 0xffffffff;
    }
  }
  else {
    FUN_00b534c0(param_1,puVar1,&local_10);
  }
  iVar3 = 1;
  do {
    if (DAT_015abcd0 != '\0') {
      FUN_00ec6e00();
    }
    if ((&DAT_016c7574)[iVar3] != '\0') {
      puVar1 = *(undefined4 **)((int)param_1 + 4);
      local_10 = 1;
      local_c = iVar3;
      if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
        *(undefined4 **)((int)param_1 + 4) = puVar1 + 2;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 1;
          puVar1[1] = iVar3;
        }
      }
      else {
        FUN_00b534c0(param_1,puVar1,&local_10);
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 5);
  iVar3 = *(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
  piVar4 = *(int **)(iVar3 + 0x2bf4);
  if (piVar4 != *(int **)(iVar3 + 0x2bf8)) {
    do {
      uVar2 = FUN_00f25640(piVar4 + 2);
      if ((char)uVar2 != '\0') {
        puVar1 = *(undefined4 **)((int)param_1 + 4);
        local_c = *piVar4;
        local_10 = 2;
        if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
          *(undefined4 **)((int)param_1 + 4) = puVar1 + 2;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = 2;
            puVar1[1] = local_c;
          }
        }
        else {
          FUN_00b534c0(param_1,puVar1,&local_10);
        }
      }
      piVar4 = piVar4 + 0x9fa;
    } while (piVar4 != *(int **)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 0x2bf8));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef DAT_015abcd0
#undef DAT_016c7aa4
#define DAT_015abcd0 (*(undefined1 *)GIMG(0x15abcd0))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ec88e0 @ 0x00ec88e0 (SporeApp(V2).c:1713078)
void FUN_00ec88e0(undefined4 param_1, void *param_2, void *param_3)
{
  switch(param_1) {
  case 0: ;
  case 5: ;
  case 8: ;
    FUN_00ec8510(param_2);
    return;
  case 1: ;
  case 0xd: ;
    FUN_00ec8110(param_2);
    return;
  case 3: ;
  case 0xc: ;
  case 0xe: ;
    FUN_00ec81b0(param_2);
    return;
  case 4: ;
    FUN_00ec81b0(param_2);
    FUN_00ec8270(param_3);
    return;
  case 7: ;
    FUN_00ec86b0(param_2);
  }
  return;
}

// FUN_00ec8970 @ 0x00ec8970 (SporeApp(V2).c:1713108)
void FUN_00ec8970(undefined4 param_1, void *param_2)
{
  undefined4 *puVar1;
  void *this;
  
  this = param_2;
  switch(param_1) {
  case 0: ;
  case 5: ;
  case 8: ;
    param_1 = 0;
    FUN_00c072f0(param_2,&param_1);
    param_1 = 1;
    FUN_00c072f0(this,&param_1);
    param_1 = 5;
    FUN_00c072f0(this,&param_1);
    param_1 = 4;
    FUN_00c072f0(this,&param_1);
    param_1 = 2;
    FUN_00c072f0(this,&param_1);
    param_1 = 6;
    FUN_00c072f0(this,&param_1);
    param_1 = 7;
    FUN_00c072f0(this,&param_1);
    param_1 = 8;
    FUN_00c072f0(this,&param_1);
    return;
  case 1: ;
    param_1 = 0;
    FUN_00c072f0(param_2,&param_1);
    param_1 = 1;
    FUN_00c072f0(this,&param_1);
    param_1 = 3;
    goto LAB_00ec8cb4;
  case 2: ;
  case 4: ;
  case 6: ;
  case 7: ;
  case 10: ;
  case 0xe: ;
    puVar1 = *(undefined4 **)((int)param_2 + 4);
    param_1 = 0;
    if (puVar1 < *(undefined4 **)((int)param_2 + 8)) {
      *(undefined4 **)((int)param_2 + 4) = puVar1 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
    }
    else {
      FUN_00b96600(param_2,puVar1,&param_1);
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    param_1 = 1;
    if (puVar1 < *(undefined4 **)((int)this + 8)) {
      *(undefined4 **)((int)this + 4) = puVar1 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 1;
      }
    }
    else {
      FUN_00b96600(this,puVar1,&param_1);
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    param_1 = 5;
    if (puVar1 < *(undefined4 **)((int)this + 8)) {
      *(undefined4 **)((int)this + 4) = puVar1 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 5;
      }
    }
    else {
      FUN_00b96600(this,puVar1,&param_1);
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    param_1 = 3;
    if (puVar1 < *(undefined4 **)((int)this + 8)) {
      *(undefined4 **)((int)this + 4) = puVar1 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 3;
      }
    }
    else {
      FUN_00b96600(this,puVar1,&param_1);
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    param_1 = 2;
    if (puVar1 < *(undefined4 **)((int)this + 8)) {
      *(undefined4 **)((int)this + 4) = puVar1 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 2;
      }
    }
    else {
      FUN_00b96600(this,puVar1,&param_1);
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    param_1 = 6;
    if (puVar1 < *(undefined4 **)((int)this + 8)) {
      *(undefined4 **)((int)this + 4) = puVar1 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 6;
      }
    }
    else {
      FUN_00b96600(this,puVar1,&param_1);
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    param_1 = 7;
    if (puVar1 < *(undefined4 **)((int)this + 8)) {
      *(undefined4 **)((int)this + 4) = puVar1 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 7;
      }
    }
    else {
      FUN_00b96600(this,puVar1,&param_1);
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    param_1 = 8;
    if (puVar1 < *(undefined4 **)((int)this + 8)) {
      *(undefined4 **)((int)this + 4) = puVar1 + 1;
      if (puVar1 == (undefined4 *)0x0) {
        return;
      }
      *puVar1 = 8;
      return;
    }
    FUN_00b96600(this,puVar1,&param_1);
    return;
  case 3: ;
    param_1 = 0;
    FUN_00c072f0(param_2,&param_1);
    param_1 = 1;
    FUN_00c072f0(this,&param_1);
    param_1 = 5;
    FUN_00c072f0(this,&param_1);
    param_1 = 2;
    break;
  case 9: ;
    param_1 = 2;
    FUN_00c072f0(param_2,&param_1);
    return;
  case 0xb: ;
  case 0xc: ;
    param_1 = 0;
    FUN_00c072f0(param_2,&param_1);
    param_1 = 5;
    break;
  case 0xd: ;
    param_1 = 5;
    FUN_00c072f0(param_2,&param_1);
    param_1 = 6;
    FUN_00c072f0(this,&param_1);
    return;
  default: ;
    goto switchD_00ec8985_default;
  }
  FUN_00c072f0(this,&param_1);
  param_1 = 6;
LAB_00ec8cb4: ;
  FUN_00c072f0(this,&param_1);
  param_1 = 7;
  FUN_00c072f0(this,&param_1);
  param_1 = 8;
  FUN_00c072f0(this,&param_1);
switchD_00ec8985_default: ;
  return;
}

// FUN_00ec8d20 @ 0x00ec8d20 (SporeApp(V2).c:1713280) [ci_lift, frame, unknown_ret]
undefined4 FUN_00ec8d20_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  uint uVar2;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = 7;
  uVar2 = 0;
  do {
    puVar1 = *(undefined4 **)((int)param_1 + 4);
    local_4 = *(undefined4 *)((int)&DAT_014892a0 + uVar2);
    if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
      *(undefined4 **)((int)param_1 + 4) = puVar1 + 2;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = local_8;
        puVar1[1] = local_4;
      }
    }
    else {
      FUN_00b534c0(param_1,puVar1,&local_8);
    }
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0xc);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// FUN_00ec8d80 @ 0x00ec8d80 (SporeApp(V2).c:1713310) [ci_lift, frame, unknown_ret]
undefined4 FUN_00ec8d80_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  uint uVar2;
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [8], 0x24)
  
  local_24[0] = 0x19;
  local_24[1] = 0x32;
  local_24[2] = 0x4b;
  local_24[3] = 100;
  local_24[4] = 0x4b;
  local_24[5] = 0x32;
  local_24[6] = 0x19;
  local_2c = 5;
  uVar2 = 0;
  do {
    puVar1 = *(undefined4 **)((int)param_1 + 4);
    local_28 = local_24[uVar2];
    if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
      *(undefined4 **)((int)param_1 + 4) = puVar1 + 2;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = local_2c;
        puVar1[1] = local_28;
      }
    }
    else {
      FUN_00b534c0(param_1,puVar1,&local_2c);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 3);
  local_2c = 6;
  uVar2 = 0;
  do {
    puVar1 = *(undefined4 **)((int)param_1 + 4);
    local_28 = local_24[uVar2 + 3];
    if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
      *(undefined4 **)((int)param_1 + 4) = puVar1 + 2;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = local_2c;
        puVar1[1] = local_28;
      }
    }
    else {
      FUN_00b534c0(param_1,puVar1,&local_2c);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_2c
#undef local_28
#undef local_24

// FUN_00ec8e50 @ 0x00ec8e50 (SporeApp(V2).c:1713365)
void FUN_00ec8e50(undefined4 param_1, void *param_2)
{
  switch(param_1) {
  case 1: ;
  case 5: ;
    FUN_00ec8780(param_2);
    return;
  case 2: ;
    FUN_00ec8370(param_2);
    return;
  case 3: ;
  case 4: ;
    FUN_00ec81b0(param_2);
    return;
  case 6: ;
    FUN_00ec8d20(param_2);
    return;
  case 7: ;
  case 8: ;
    FUN_00ec8d80(param_2);
  }
  return;
}

// FUN_00ec8ed0 @ 0x00ec8ed0 (SporeApp(V2).c:1713392) [frame]
void FUN_00ec8ed0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = *(int *)this;
  if ((uint)((int)*(undefined4 **)((int)this + 4) - iVar1 >> 5) < param_1) {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_00ec7d00(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - iVar1 >> 5),&local_20);
    return;
  }
  eastl_sp_vector_allocator_erase_c5ef70(this,(undefined4 *)(param_1 * 0x20 + iVar1),*(undefined4 **)((int)this + 4));
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00ec8f40 @ 0x00ec8f40 (SporeApp(V2).c:1713425) [ci_lift, vcall_this]
#undef DAT_016c759c
#undef DAT_016c75a0
#define DAT_016c759c (*(undefined4 *)GIMG(0x16c759c))
#define DAT_016c75a0 (*(int * *)GIMG(0x16c75a0))
void FUN_00ec8f40_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = param_1;
  iVar1 = param_1[0x22a];
  do {
    if (iVar1 < 1) {
      return;
    }
    piVar4 = (int *)FUN_0081b750((int)piVar2);
    param_1 = piVar4;
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    if (DAT_016c75a0 < DAT_016c75a4) {
      piVar3 = DAT_016c75a0 + 1;
      if (DAT_016c75a0 == (int *)0x0) goto LAB_00ec8fad;
      *DAT_016c75a0 = (int)piVar4;
      DAT_016c75a0 = piVar3;
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
        piVar3 = DAT_016c75a0;
        goto LAB_00ec8fad;
      }
    }
    else {
      FUN_00aea5d0(&DAT_016c759c,DAT_016c75a0,(int *)&param_1);
      piVar4 = param_1;
      piVar3 = DAT_016c75a0;
LAB_00ec8fad: ;
      DAT_016c75a0 = piVar3;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    FUN_0081b7d0((int)piVar2);
    piVar2[0x22f] = 0;
    *(undefined1 *)(piVar2 + 0x231) = 1;
    iVar1 = piVar2[0x22a];
  } while( true );
}
#undef DAT_016c759c
#undef DAT_016c75a0
#define DAT_016c759c (*(int *)GIMG(0x16c759c))
#define DAT_016c75a0 (*(undefined4 * *)GIMG(0x16c75a0))

// FUN_00ec8ff0 @ 0x00ec8ff0 (SporeApp(V2).c:1713474) [frame]
undefined4 * FUN_00ec8ff0(void *this, undefined4 *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && (piVar1[4] < *param_3)) {
      FUN_00ec7f40(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if ((param_2[4] < *param_3) && (*param_3 < piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00ec7f40(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00ec7f40(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00ec7fc0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00ec90c0 @ 0x00ec90c0 (SporeApp(V2).c:1713505) [ci_lift, unknown_ret]
undefined4 FUN_00ec90c0_ghidra(int param_1)
{
  int iVar1;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  iVar1 = param_1 + 0x1c;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x20) = iVar1;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  iVar1 = param_1 + 0x38;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x3c) = iVar1;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  iVar1 = param_1 + 0x54;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x58) = iVar1;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  iVar1 = param_1 + 0x70;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x74) = iVar1;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ec9140 @ 0x00ec9140 (SporeApp(V2).c:1713554) [ci_lift, unknown_ret]
undefined4 FUN_00ec9140_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((int)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x28,"Simulator",0);
  if (piVar1 + 4 != (int *)0x0) {
    FUN_01012f30(piVar1 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ec91c0 @ 0x00ec91c0 (SporeApp(V2).c:1713580) [code_label]
undefined4 * FUN_00ec91c0(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_00ec9215();
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar1 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      bVar1 = *param_2 < piVar3[4];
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
    if (piVar3 == *(int **)((int)this + 8)) goto LAB_00ec9215;
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if (*piVar2 <= piVar4[4]) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00ec9215: ;
  FUN_00ec9140(this,&param_2,piVar3,piVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00ec9250 @ 0x00ec9250 (SporeApp(V2).c:1713623)
#undef DAT_016c757c
#define DAT_016c757c (*(undefined4 * *)GIMG(0x16c757c))
void FUN_00ec9250(void)
{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_016c757c;
  if (DAT_016c757c != 0) {
    FUN_005d9320(*(undefined4 **)(DAT_016c757c + 0x78));
    FUN_005d9320(*(undefined4 **)(iVar2 + 0x5c));
    FUN_005d9320(*(undefined4 **)(iVar2 + 0x40));
    FUN_005d9320(*(undefined4 **)(iVar2 + 0x24));
    iVar1 = *(int *)(iVar2 + 4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    FUN_00f47380(iVar2);
  }
  return;
}
#undef DAT_016c757c
#define DAT_016c757c (*(int * *)GIMG(0x16c757c))

// FUN_00ec92b0 @ 0x00ec92b0 (SporeApp(V2).c:1713650) [ci_lift, frame, global_type_by_use, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016c757c
#undef DAT_016c7584
#undef DAT_016c7aa4
#define DAT_016c757c (*(undefined4 * *)GIMG(0x16c757c))
#define DAT_016c7584 (*(undefined4 * *)GIMG(0x16c7584))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ec92b0_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffffdc;
  undefined4 stack0xffffffe0;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *unaff_EDI;
  int iVar5;
  undefined **ppuVar6;
#define aiStack_18 GHIDRA_FARR(int, [3], 0x18)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00ec7a80();
  DAT_016c7584 = (int *)DoAllocateBuckets_e68c90(0x15c,"UI/behavior_dialog",0);
  if (DAT_016c7584 == (int *)0x0) {
    DAT_016c7584 = (int *)0x0;
  }
  else {
    *DAT_016c7584 = 0;
  }
  local_c = EA_Hash_FNV1_String8((byte *)"ScenarioBehaviorEntry",0x811c9dc5,1);
  piVar2 = DAT_016c7584;
  local_8 = 0x510a95b;
  local_4 = 0x40464100;
  piVar3 = *(int **)(*(int *)(*(int *)(*(int *)(DAT_016c7aa4 + 0x14) + 0x18) + 0x18) + 0x10);
  piVar1 = (int *)*DAT_016c7584;
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *piVar2 = (int)piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID((void *)*DAT_016c7584,0x8de6960,'\x01');
  ppuVar6 = &PTR_PTR_015abcf8;
  (**(code **)(*piVar3 + 0x104))((void *)(piVar3));
  piVar3 = cSPUILayout_FindWindowByID((void *)*DAT_016c7584,0x8de6958,'\x01');
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  piVar3 = cSPUILayout_FindWindowByID((void *)*DAT_016c7584,-0x3205effa,'\x01');
  iVar5 = -0x3205e000;
  iVar4 = 10;
  do {
    FUN_00805310(aiStack_18,-0x3205f000,(undefined4 *)&stack0xffffffdc);
    (**(code **)(_DAT_00000000 + 0x50))(iVar5);
    (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), unaff_EDI);
    (**(code **)(*ppuVar6 + 0x7c))((void *)(ppuVar6), 1,0);
    iVar5 = iVar5 + 0x1000;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  (**(code **)(*piVar3 + 0xcc))((void *)(piVar3), &stack0xffffffe0);
  (**(code **)(*piVar3 + 0xd0))((void *)(piVar3), &stack0xffffffe0);
  if (unaff_EDI != (int *)0x0) {
    iVar4 = 0;
    do {
      *(int **)(iVar4 + 8 + (int)DAT_016c7584) = unaff_EDI + -1;
      (**(code **)(**(int **)(iVar4 + 8 + (int)DAT_016c7584) + 0x104))((void *)(*(int *)(iVar4 + 8 + (int)DAT_016c7584)), &PTR_PTR_015abcf8);
      *(undefined1 *)(iVar4 + 4 + (int)DAT_016c7584) = 0;
      unaff_EDI = (int *)*unaff_EDI;
      iVar4 = iVar4 + 0x20;
    } while (unaff_EDI != (int *)0x0);
  }
  iVar4 = DoAllocateBuckets_e68c90(0x88,"Simulator",0);
  if (iVar4 == 0) {
    DAT_016c757c = (undefined4 *)0x0;
    _DAT_00000000 = 0;
    return;
  }
  DAT_016c757c = (undefined4 *)FUN_00ec90c0(iVar4);
  *DAT_016c757c = 0;
  return;
}
#undef aiStack_18
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016c757c
#undef DAT_016c7584
#undef DAT_016c7aa4
#define DAT_016c757c (*(int * *)GIMG(0x16c757c))
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ec94d0 @ 0x00ec94d0 (SporeApp(V2).c:1713729) [global_type_by_use, vcall_this]
#undef DAT_016c7584
#undef DAT_016c759c
#undef DAT_016c75a0
#define DAT_016c7584 (*(undefined4 * *)GIMG(0x16c7584))
#define DAT_016c759c (*(undefined4 *)GIMG(0x16c759c))
#define DAT_016c75a0 (*(int * *)GIMG(0x16c75a0))
void FUN_00ec94d0(void)
{
  int *piVar1;
  
  FUN_00ec9250();
  FUN_00e25bd0(&DAT_016c759c,DAT_016c759c,DAT_016c75a0);
  piVar1 = (int *)*DAT_016c7584;
  if (piVar1 != (int *)0x0) {
    *DAT_016c7584 = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = DAT_016c7584;
  if (DAT_016c7584 != (int *)0x0) {
    if ((int *)*DAT_016c7584 != (int *)0x0) {
      (**(code **)(*(int *)*DAT_016c7584 + 8))((void *)(*DAT_016c7584));
    }
    FUN_00f47380((int)piVar1);
  }
  return;
}
#undef DAT_016c7584
#undef DAT_016c759c
#undef DAT_016c75a0
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))
#define DAT_016c759c (*(int *)GIMG(0x16c759c))
#define DAT_016c75a0 (*(undefined4 * *)GIMG(0x16c75a0))

// FUN_00ec9530 @ 0x00ec9530 (SporeApp(V2).c:1713753) [frame]
int * FUN_00ec9530(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if (piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 == piVar1) || (*param_1 < piVar4[4])) {
    local_18 = *param_1;
    FUN_00ac20d0(&local_14,0);
    FUN_0076ffd0(&param_1,(undefined4 *)0x0,(undefined4 *)0x0,local_14);
    local_10 = param_1;
    param_1 = (int *)((uint)param_1 & 0xffffff00);
    FUN_00ec8ff0(this,&param_1,piVar4,&local_18);
    piVar4 = param_1;
    if ((local_14 != (undefined4 *)0x0) && (local_14[-1] != 0)) {
      FUN_00f47380((int)local_14);
    }
  }
  return piVar4 + 5;
}
#undef local_18
#undef local_14
#undef local_10

// FUN_00ec95f0 @ 0x00ec95f0 (SporeApp(V2).c:1713796)
#undef DAT_016c757c
#define DAT_016c757c (*(undefined4 * *)GIMG(0x16c757c))
undefined8 FUN_00ec95f0(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_2;
  if (param_2 != -1) {
    param_2 = *(int *)(*(int *)(DAT_016c757c + 4) + param_1 * 4);
    piVar3 = FUN_00ec9530((void *)(DAT_016c757c + 0x18),&param_2);
    iVar1 = *piVar3;
    if (iVar1 != piVar3[1]) {
      return CONCAT44(*(undefined4 *)(iVar1 + 4 + iVar2 * 8),*(undefined4 *)(iVar1 + iVar2 * 8));
    }
  }
  return 0xffffffffffffffff;
}
#undef DAT_016c757c
#define DAT_016c757c (*(int * *)GIMG(0x16c757c))

// FUN_00ec9640 @ 0x00ec9640 (SporeApp(V2).c:1713817)
#undef DAT_016c757c
#define DAT_016c757c (*(undefined4 * *)GIMG(0x16c757c))
undefined8 FUN_00ec9640(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_2;
  if (param_2 != -1) {
    param_2 = *(int *)(*(int *)(DAT_016c757c + 4) + param_1 * 4);
    piVar3 = FUN_00ec9530((void *)(DAT_016c757c + 0x34),&param_2);
    iVar1 = *piVar3;
    if (iVar1 != piVar3[1]) {
      return CONCAT44(*(undefined4 *)(iVar1 + 4 + iVar2 * 8),*(undefined4 *)(iVar1 + iVar2 * 8));
    }
  }
  return 0xffffffffffffffff;
}
#undef DAT_016c757c
#define DAT_016c757c (*(int * *)GIMG(0x16c757c))

// FUN_00ec9690 @ 0x00ec9690 (SporeApp(V2).c:1713838) [ci_lift, unknown_ret]
#undef DAT_016c757c
#define DAT_016c757c (*(undefined4 * *)GIMG(0x16c757c))
undefined4 FUN_00ec9690_ghidra(int param_1, void *param_2)
{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  param_1 = *(int *)(*(int *)(DAT_016c757c + 4) + param_1 * 4);
  piVar2 = FUN_00ec9530((void *)(DAT_016c757c + 0x18),&param_1);
  pvVar1 = param_2;
  iVar3 = *piVar2;
  iVar4 = 0;
  if (0 < (int)(piVar2[1] - iVar3 & 0xfffffff8U)) {
    do {
      FUN_00ec7b90(pvVar1,(int *)(iVar3 + iVar4 * 8));
      iVar3 = *piVar2;
      iVar4 = iVar4 + 1;
    } while (iVar4 < piVar2[1] - iVar3 >> 3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c757c
#define DAT_016c757c (*(int * *)GIMG(0x16c757c))

// FUN_00ec96f0 @ 0x00ec96f0 (SporeApp(V2).c:1713863) [ci_lift, unknown_ret]
#undef DAT_016c757c
#define DAT_016c757c (*(undefined4 * *)GIMG(0x16c757c))
undefined4 FUN_00ec96f0_ghidra(int param_1, void *param_2)
{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  param_1 = *(int *)(*(int *)(DAT_016c757c + 4) + param_1 * 4);
  piVar2 = FUN_00ec9530((void *)(DAT_016c757c + 0x34),&param_1);
  pvVar1 = param_2;
  iVar3 = *piVar2;
  iVar4 = 0;
  if (0 < (int)(piVar2[1] - iVar3 & 0xfffffff8U)) {
    do {
      FUN_00ec7b90(pvVar1,(int *)(iVar3 + iVar4 * 8));
      iVar3 = *piVar2;
      iVar4 = iVar4 + 1;
    } while (iVar4 < piVar2[1] - iVar3 >> 3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c757c
#define DAT_016c757c (*(int * *)GIMG(0x16c757c))

// FUN_00ec9750 @ 0x00ec9750 (SporeApp(V2).c:1713888) [frame]
undefined4 * FUN_00ec9750(void *this, undefined4 *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && (piVar1[4] < *param_3)) {
      FUN_00ec9140(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if ((param_2[4] < *param_3) && (*param_3 < piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00ec9140(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00ec9140(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00ec91c0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00ec9820 @ 0x00ec9820 (SporeApp(V2).c:1713919) [frame]
int * FUN_00ec9820(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if (piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 == piVar1) || (*param_1 < piVar4[4])) {
    local_18 = *param_1;
    FUN_00b93c60(&local_14,0);
    local_10 = memcpy(local_14,(void *)0x0,0);
    param_1 = (int *)((uint)param_1 & 0xffffff00);
    FUN_00ec9750(this,&param_1,piVar4,&local_18);
    piVar4 = param_1;
    if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
      FUN_00f47380((int)local_14);
    }
  }
  return piVar4 + 5;
}
#undef local_18
#undef local_14
#undef local_10

// FUN_00ec98d0 @ 0x00ec98d0 (SporeApp(V2).c:1713961) [frame]
#undef DAT_016c757c
#define DAT_016c757c (*(undefined4 * *)GIMG(0x16c757c))
void FUN_00ec98d0(void)
{
  GHIDRA_FRAME(0x8);
  void *_Dst;
  void *_Src;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  _Dst = (void *)DAT_016c757c[1];
  _Src = (void *)DAT_016c757c[2];
  piVar5 = DAT_016c757c + 2;
  memcpy(_Dst,_Src,0);
  *piVar5 = *piVar5 + ((int)_Src - (int)_Dst >> 2) * -4;
  piVar2 = DAT_016c757c;
  FUN_005d9320((undefined4 *)DAT_016c757c[9]);
  piVar5 = piVar2 + 7;
  piVar2[8] = (int)piVar5;
  piVar2[9] = 0;
  *(undefined1 *)(piVar2 + 10) = 0;
  piVar2[0xb] = 0;
  *piVar5 = (int)piVar5;
  piVar2 = DAT_016c757c;
  FUN_005d9320((undefined4 *)DAT_016c757c[0x10]);
  piVar5 = piVar2 + 0xe;
  piVar2[0xf] = (int)piVar5;
  piVar2[0x10] = 0;
  *(undefined1 *)(piVar2 + 0x11) = 0;
  piVar2[0x12] = 0;
  *piVar5 = (int)piVar5;
  piVar2 = DAT_016c757c;
  FUN_005d9320((undefined4 *)DAT_016c757c[0x17]);
  piVar5 = piVar2 + 0x15;
  piVar2[0x16] = (int)piVar5;
  piVar2[0x17] = 0;
  *(undefined1 *)(piVar2 + 0x18) = 0;
  piVar2[0x19] = 0;
  *piVar5 = (int)piVar5;
  piVar2 = DAT_016c757c;
  FUN_005d9320((undefined4 *)DAT_016c757c[0x1e]);
  piVar5 = piVar2 + 0x1c;
  *piVar5 = (int)piVar5;
  piVar2[0x1d] = (int)piVar5;
  piVar2[0x1e] = 0;
  *(undefined1 *)(piVar2 + 0x1f) = 0;
  piVar2[0x20] = 0;
  if (*DAT_016c757c != 0) {
    FUN_00ec8050(DAT_016c757c + 1);
    piVar5 = (int *)DAT_016c757c[1];
    if (piVar5 != (int *)DAT_016c757c[2]) {
      do {
        iVar1 = *piVar5;
        local_4 = iVar1;
        piVar2 = FUN_00ec9530(DAT_016c757c + 0xd,&local_4);
        piVar3 = FUN_00ec9530(DAT_016c757c + 6,&local_4);
        FUN_00ec88e0(iVar1,piVar3,piVar2);
        piVar3 = FUN_00ec9820(DAT_016c757c + 0x14,&local_4);
        FUN_00ec8970(iVar1,piVar3);
        piVar2 = (int *)*piVar3;
        if (piVar2 != (int *)piVar3[1]) {
          do {
            iVar1 = *piVar2;
            local_4 = iVar1;
            piVar4 = FUN_00ec9530(DAT_016c757c + 0x1b,&local_4);
            if (*piVar4 == piVar4[1]) {
              piVar4 = FUN_00ec9530(DAT_016c757c + 0x1b,&local_4);
              FUN_00ec8e50(iVar1,piVar4);
            }
            piVar2 = piVar2 + 1;
          } while (piVar2 != (int *)piVar3[1]);
        }
        piVar5 = piVar5 + 1;
      } while (piVar5 != (int *)DAT_016c757c[2]);
    }
  }
  return;
}
#undef local_4
#undef DAT_016c757c
#define DAT_016c757c (*(int * *)GIMG(0x16c757c))

// FUN_00ec9a80 @ 0x00ec9a80 (SporeApp(V2).c:1714044) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_016c757c
#define DAT_016c757c (*(undefined4 * *)GIMG(0x16c757c))
undefined4 FUN_00ec9a80_ghidra(int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_2;
  if ((param_1 == -1) || (param_2 == -1)) {
    param_1 = -1;
  }
  else {
    param_1 = *(int *)(*(int *)(DAT_016c757c + 4) + param_1 * 4);
    piVar2 = FUN_00ec9820((void *)(DAT_016c757c + 0x50),&param_1);
    param_1 = *(int *)(*piVar2 + iVar1 * 4);
  }
  return (undefined4)FUN_00ec9530((void *)(DAT_016c757c + 0x6c),&param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c757c
#define DAT_016c757c (*(int * *)GIMG(0x16c757c))

// FUN_00ec9ae0 @ 0x00ec9ae0 (SporeApp(V2).c:1714065)
#undef DAT_016c757c
#define DAT_016c757c (*(undefined4 * *)GIMG(0x16c757c))
int FUN_00ec9ae0(int param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  param_1 = *(int *)(*(int *)(DAT_016c757c + 4) + param_1 * 4);
  piVar1 = FUN_00ec9820((void *)(DAT_016c757c + 0x50),&param_1);
  piVar4 = (int *)*piVar1;
  iVar3 = piVar1[1] - (int)piVar4 >> 2;
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      if (*piVar4 == param_2) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar2 < iVar3);
  }
  return 0;
}
#undef DAT_016c757c
#define DAT_016c757c (*(int * *)GIMG(0x16c757c))

// FUN_00ec9b30 @ 0x00ec9b30 (SporeApp(V2).c:1714092)
#undef DAT_016c757c
#define DAT_016c757c (*(undefined4 * *)GIMG(0x16c757c))
undefined4 * FUN_00ec9b30(undefined4 *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  
  piVar3 = param_2;
  iVar6 = DAT_016c757c;
  piVar5 = *(int **)(*(int *)(DAT_016c757c + 4) + *param_2 * 4);
  iVar1 = param_2[1];
  param_1[3] = piVar5;
  if (iVar1 == -1) {
    uVar4 = 0xffffffff;
    uVar7 = 0xffffffff;
  }
  else {
    param_2 = piVar5;
    piVar5 = FUN_00ec9530((void *)(iVar6 + 0x18),(int *)&param_2);
    iVar2 = *piVar5;
    iVar6 = DAT_016c757c;
    if (iVar2 == piVar5[1]) {
      uVar4 = 0xffffffff;
      uVar7 = 0xffffffff;
    }
    else {
      uVar4 = *(undefined4 *)(iVar2 + iVar1 * 8);
      uVar7 = *(undefined4 *)(iVar2 + 4 + iVar1 * 8);
    }
  }
  param_1[5] = uVar7;
  iVar1 = piVar3[2];
  param_1[4] = uVar4;
  if (iVar1 == -1) {
    uVar4 = 0xffffffff;
    uVar7 = 0xffffffff;
  }
  else {
    param_2 = *(int **)(*(int *)(iVar6 + 4) + *piVar3 * 4);
    piVar5 = FUN_00ec9530((void *)(iVar6 + 0x34),(int *)&param_2);
    iVar2 = *piVar5;
    iVar6 = DAT_016c757c;
    if (iVar2 == piVar5[1]) {
      uVar4 = 0xffffffff;
      uVar7 = 0xffffffff;
    }
    else {
      uVar4 = *(undefined4 *)(iVar2 + iVar1 * 8);
      uVar7 = *(undefined4 *)(iVar2 + 4 + iVar1 * 8);
    }
  }
  param_1[6] = uVar4;
  iVar1 = *piVar3;
  param_1[7] = uVar7;
  iVar2 = piVar3[3];
  if ((iVar1 == -1) || (iVar2 == -1)) {
    uVar4 = 0xffffffff;
  }
  else {
    param_2 = *(int **)(*(int *)(iVar6 + 4) + iVar1 * 4);
    piVar5 = FUN_00ec9820((void *)(iVar6 + 0x50),(int *)&param_2);
    uVar4 = *(undefined4 *)(*piVar5 + iVar2 * 4);
  }
  iVar1 = piVar3[4];
  *param_1 = uVar4;
  if (iVar1 != -1) {
    piVar5 = (int *)FUN_00ec9a80(*piVar3,piVar3[3]);
    iVar6 = *piVar5;
    if (iVar6 != piVar5[1]) {
      uVar4 = *(undefined4 *)(iVar6 + 4 + iVar1 * 8);
      param_1[1] = *(undefined4 *)(iVar6 + iVar1 * 8);
      param_1[2] = uVar4;
      return param_1;
    }
  }
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  return param_1;
}
#undef DAT_016c757c
#define DAT_016c757c (*(int * *)GIMG(0x16c757c))

// FUN_00ec9c70 @ 0x00ec9c70 (SporeApp(V2).c:1714178) [frame]
#undef DAT_016c757c
#define DAT_016c757c (*(undefined4 * *)GIMG(0x16c757c))
void FUN_00ec9c70(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
#define local_10 GHIDRA_FVAR(undefined8, 0x10)
#define local_8 GHIDRA_FVAR(undefined8, 0x8)
  
  piVar3 = param_2;
  piVar7 = param_1;
  iVar5 = *param_1;
  if (iVar5 != *param_2) {
    local_10 = FUN_00ec95f0(iVar5,param_1[1]);
    local_8 = FUN_00ec9640(*piVar7,piVar7[2]);
    param_1 = *(int **)(*(int *)(DAT_016c757c + 4) + *piVar3 * 4);
    piVar4 = FUN_00ec9530((void *)(DAT_016c757c + 0x18),(int *)&param_1);
    iVar5 = FUN_00ec6ea0(piVar4,(int *)&local_10);
    piVar3[1] = iVar5;
    param_1 = *(int **)(*(int *)(DAT_016c757c + 4) + *piVar3 * 4);
    piVar4 = FUN_00ec9530((void *)(DAT_016c757c + 0x34),(int *)&param_1);
    iVar5 = FUN_00ec6ea0(piVar4,(int *)&local_8);
    piVar3[2] = iVar5;
    iVar5 = piVar7[3];
    if ((*piVar7 == -1) || (iVar5 == -1)) {
      iVar5 = -1;
    }
    else {
      param_1 = *(int **)(*(int *)(DAT_016c757c + 4) + *piVar7 * 4);
      piVar4 = FUN_00ec9820((void *)(DAT_016c757c + 0x50),(int *)&param_1);
      iVar5 = *(int *)(*piVar4 + iVar5 * 4);
    }
    iVar1 = piVar7[4];
    if (iVar1 != -1) {
      piVar7 = (int *)FUN_00ec9a80(*piVar7,piVar7[3]);
      iVar2 = *piVar7;
      if (iVar2 != piVar7[1]) {
        uVar6 = *(undefined4 *)(iVar2 + iVar1 * 8);
        uVar8 = *(undefined4 *)(iVar2 + 4 + iVar1 * 8);
        goto LAB_00ec9d78;
      }
    }
    uVar6 = 0xffffffff;
    uVar8 = 0xffffffff;
LAB_00ec9d78: ;
    local_8 = CONCAT44(uVar8,uVar6);
    iVar5 = FUN_00ec9ae0(*piVar3,iVar5);
    piVar7 = (int *)&local_8;
    piVar3[3] = iVar5;
    piVar4 = (int *)FUN_00ec9a80(*piVar3,iVar5);
    iVar5 = FUN_00ec6ea0(piVar4,piVar7);
    piVar3[4] = iVar5;
    return;
  }
  if (param_1[3] == param_2[3]) {
    return;
  }
  iVar1 = param_1[4];
  if (iVar1 != -1) {
    piVar7 = (int *)FUN_00ec9a80(iVar5,param_1[3]);
    iVar5 = *piVar7;
    if (iVar5 != piVar7[1]) {
      uVar6 = *(undefined4 *)(iVar5 + iVar1 * 8);
      uVar8 = *(undefined4 *)(iVar5 + 4 + iVar1 * 8);
      goto LAB_00ec9de9;
    }
  }
  uVar6 = 0xffffffff;
  uVar8 = 0xffffffff;
LAB_00ec9de9: ;
  piVar7 = (int *)&local_8;
  local_8 = CONCAT44(uVar8,uVar6);
  piVar4 = (int *)FUN_00ec9a80(*piVar3,piVar3[3]);
  iVar5 = FUN_00ec6ea0(piVar4,piVar7);
  piVar3[4] = iVar5;
  return;
}
#undef local_10
#undef local_8
#undef DAT_016c757c
#define DAT_016c757c (*(int * *)GIMG(0x16c757c))

// FUN_00ec9e20 @ 0x00ec9e20 (SporeApp(V2).c:1714263) [code_label]
#undef DAT_016c757c
#define DAT_016c757c (*(undefined4 * *)GIMG(0x16c757c))
void FUN_00ec9e20(int *param_1, int *param_2)
{
  extern uint LAB_00ec9e70();
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar1 = param_2;
  *param_2 = -1;
  param_2[1] = -1;
  param_2[2] = -1;
  param_2[3] = -1;
  param_2[4] = -1;
  piVar4 = *(int **)(DAT_016c757c + 4);
  iVar2 = *(int *)(DAT_016c757c + 8) - (int)piVar4 >> 2;
  iVar5 = 0;
  if (0 < iVar2) {
    do {
      if (*piVar4 == param_1[3]) {
        *param_2 = iVar5;
        if (iVar5 != -1) goto LAB_00ec9e70;
        break;
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar5 < iVar2);
  }
  *param_2 = 0;
LAB_00ec9e70: ;
  param_2 = *(int **)(*(int *)(DAT_016c757c + 4) + *param_2 * 4);
  piVar3 = FUN_00ec9530((void *)(DAT_016c757c + 0x18),(int *)&param_2);
  piVar4 = (int *)*piVar3;
  if (piVar4 != (int *)piVar3[1]) {
    iVar2 = piVar3[1] - (int)piVar4 >> 3;
    iVar5 = 0;
    if (0 < iVar2) {
      do {
        if ((*piVar4 == param_1[4]) && (piVar4[1] == param_1[5])) {
          piVar1[1] = iVar5;
          break;
        }
        iVar5 = iVar5 + 1;
        piVar4 = piVar4 + 2;
      } while (iVar5 < iVar2);
    }
    if (piVar1[1] == -1) {
      piVar1[1] = 0;
    }
  }
  param_2 = *(int **)(*(int *)(DAT_016c757c + 4) + *piVar1 * 4);
  piVar3 = FUN_00ec9530((void *)(DAT_016c757c + 0x34),(int *)&param_2);
  piVar4 = (int *)*piVar3;
  if (piVar4 != (int *)piVar3[1]) {
    iVar2 = piVar3[1] - (int)piVar4 >> 3;
    iVar5 = 0;
    if (0 < iVar2) {
      do {
        if ((*piVar4 == param_1[6]) && (piVar4[1] == param_1[7])) {
          piVar1[2] = iVar5;
          break;
        }
        iVar5 = iVar5 + 1;
        piVar4 = piVar4 + 2;
      } while (iVar5 < iVar2);
    }
    if (piVar1[2] == -1) {
      piVar1[2] = 0;
    }
  }
  param_2 = *(int **)(*(int *)(DAT_016c757c + 4) + *piVar1 * 4);
  piVar3 = FUN_00ec9820((void *)(DAT_016c757c + 0x50),(int *)&param_2);
  piVar4 = (int *)*piVar3;
  iVar2 = piVar3[1] - (int)piVar4 >> 2;
  iVar5 = 0;
  if (0 < iVar2) {
    do {
      if (*piVar4 == *param_1) {
        piVar1[3] = iVar5;
        break;
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar5 < iVar2);
  }
  if (piVar1[3] == -1) {
    piVar1[3] = 0;
  }
  iVar2 = piVar1[3];
  if ((*piVar1 == -1) || (iVar2 == -1)) {
    param_2 = (int *)0xffffffff;
  }
  else {
    param_2 = *(int **)(*(int *)(DAT_016c757c + 4) + *piVar1 * 4);
    piVar4 = FUN_00ec9820((void *)(DAT_016c757c + 0x50),(int *)&param_2);
    param_2 = *(int **)(*piVar4 + iVar2 * 4);
  }
  piVar3 = FUN_00ec9530((void *)(DAT_016c757c + 0x6c),(int *)&param_2);
  piVar4 = (int *)*piVar3;
  if (piVar4 != (int *)piVar3[1]) {
    iVar2 = piVar3[1] - (int)piVar4 >> 3;
    iVar5 = 0;
    if (0 < iVar2) {
      do {
        if ((*piVar4 == param_1[1]) && (piVar4[1] == param_1[2])) {
          piVar1[4] = iVar5;
          break;
        }
        iVar5 = iVar5 + 1;
        piVar4 = piVar4 + 2;
      } while (iVar5 < iVar2);
    }
    if (piVar1[4] == -1) {
      piVar1[4] = 0;
    }
  }
  return;
}
#undef DAT_016c757c
#define DAT_016c757c (*(int * *)GIMG(0x16c757c))

// FUN_00eca010 @ 0x00eca010 (SporeApp(V2).c:1714385) [frame]
#undef DAT_016c757c
#undef DAT_016c7584
#define DAT_016c757c (*(undefined4 * *)GIMG(0x16c757c))
#define DAT_016c7584 (*(uint *)GIMG(0x16c7584))
void FUN_00eca010(int param_1)
{
  GHIDRA_FRAME(0x40);
  int *this;
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
#define local_40 GHIDRA_FARR(undefined4, [8], 0x40)
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  iVar2 = param_1 * 0x4e0 + *(int *)(*DAT_016c757c + 0x70);
  this = (int *)(iVar2 + 0x4cc);
  *(undefined1 *)(iVar2 + 0x4c8) = 1;
  *(undefined4 *)(iVar2 + 0x4ac) = 0;
  eastl_sp_vector_allocator_erase_c5ef70(this,(undefined4 *)*this,*(undefined4 **)(iVar2 + 0x4d0));
  uVar3 = *(uint *)(DAT_016c7584 + 0x144);
  if (*(int *)(DAT_016c7584 + 0x14c) != 0) {
    uVar3 = uVar3 - 1;
  }
  FUN_00ec8ed0(this,uVar3);
  param_1 = 0;
  iVar2 = DAT_016c7584;
  do {
    iVar1 = param_1 + 4 + iVar2;
    if ((*(char *)(param_1 + 4 + iVar2) != '\0') && (*(int *)(iVar2 + 0x14c) != iVar1)) {
      puVar4 = FUN_00ec9b30(local_20,(int *)(iVar1 + 0xc));
      puVar6 = local_40;
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
      }
      puVar4 = local_40;
      puVar6 = (undefined4 *)(*(int *)(iVar1 + 8) * 0x20 + *this);
      for (iVar5 = 8; iVar2 = DAT_016c7584, iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    param_1 = param_1 + 0x20;
  } while (param_1 < 0x140);
  return;
}
#undef local_40
#undef local_20
#undef DAT_016c757c
#undef DAT_016c7584
#define DAT_016c757c (*(int * *)GIMG(0x16c757c))
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))

// FUN_00eca0f0 @ 0x00eca0f0 (SporeApp(V2).c:1714435) [frame]
#undef DAT_016c757c
#undef DAT_016c7584
#define DAT_016c757c (*(undefined4 * *)GIMG(0x16c757c))
#define DAT_016c7584 (*(uint *)GIMG(0x16c7584))
undefined4 FUN_00eca0f0(int param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
#define local_40 GHIDRA_FARR(int, [8], 0x40)
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  iVar7 = param_1 * 0x4e0 + *(int *)(*DAT_016c757c + 0x70);
  if (*(char *)(iVar7 + 0x4c8) == '\0') {
    return CONCAT31((int3)((uint)DAT_016c757c >> 8),1);
  }
  iVar5 = *(int *)(DAT_016c7584 + 0x144);
  if (*(int *)(DAT_016c7584 + 0x14c) != 0) {
    iVar5 = iVar5 + -1;
  }
  if (*(int *)(iVar7 + 0x4d0) - *(int *)(iVar7 + 0x4cc) >> 5 == iVar5) {
    iVar5 = 0;
    uVar4 = DAT_016c7584;
    do {
      iVar1 = uVar4 + 4 + iVar5;
      if ((*(char *)(uVar4 + 4 + iVar5) != '\0') && (*(int *)(uVar4 + 0x14c) != iVar1)) {
        piVar2 = FUN_00ec9b30(local_20,(int *)(iVar1 + 0xc));
        piVar8 = local_40;
        for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar8 = *piVar2;
          piVar2 = piVar2 + 1;
          piVar8 = piVar8 + 1;
        }
        uVar3 = FUN_00ec68f0(local_40,(int *)(*(int *)(iVar1 + 8) * 0x20 + *(int *)(iVar7 + 0x4cc)))
        ;
        uVar4 = DAT_016c7584;
        if ((char)uVar3 == '\0') {
          return CONCAT31((int3)(uVar3 >> 8),1);
        }
      }
      iVar5 = iVar5 + 0x20;
      if (0x13f < iVar5) {
        return uVar4 & 0xffffff00;
      }
    } while( true );
  }
  return CONCAT31((int3)(DAT_016c7584 >> 8),1);
}
#undef local_40
#undef local_20
#undef DAT_016c757c
#undef DAT_016c7584
#define DAT_016c757c (*(int * *)GIMG(0x16c757c))
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))

// FUN_00eca1d0 @ 0x00eca1d0 (SporeApp(V2).c:1714488) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_016c757c
#undef DAT_016c7aa4
#define DAT_016c757c (*(undefined4 * *)GIMG(0x16c757c))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00eca1d0_ghidra(void)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *DAT_016c757c;
  if (*(char *)(iVar2 + 0x20) == '\0') {
    iVar2 = FUN_00efc520();
    uVar1 = FUN_00eca0f0(iVar2);
    if ((char)uVar1 == '\0') {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    iVar3 = 0;
    if (0 < (*(int *)(iVar2 + 0x74) - *(int *)(iVar2 + 0x70)) / 0x4e0) {
      do {
        uVar1 = FUN_00eca0f0(iVar3);
        if ((char)uVar1 == '\0') {
          return GHIDRA_UNKNOWN_RET;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (*(int *)(*DAT_016c757c + 0x74) - *(int *)(*DAT_016c757c + 0x70)) / 0x4e0);
    }
  }
  Scenario9_f45970(*(int *)(DAT_016c7aa4 + 0x74));
  iVar2 = *DAT_016c757c;
  if (*(char *)(iVar2 + 0x20) == '\0') {
    iVar2 = FUN_00efc520();
    FUN_00eca010(iVar2);
  }
  else {
    iVar3 = 0;
    if (0 < (*(int *)(iVar2 + 0x74) - *(int *)(iVar2 + 0x70)) / 0x4e0) {
      do {
        FUN_00eca010(iVar3);
        iVar3 = iVar3 + 1;
      } while (iVar3 < (*(int *)(*DAT_016c757c + 0x74) - *(int *)(*DAT_016c757c + 0x70)) / 0x4e0);
      return (undefined4)Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
    }
  }
  return (undefined4)Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c757c
#undef DAT_016c7aa4
#define DAT_016c757c (*(int * *)GIMG(0x16c757c))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00eca2f0 @ 0x00eca2f0 (SporeApp(V2).c:1714538) [ci_lift, global_type_by_use, unknown_ret, vcall_this]
#undef DAT_016c757c
#undef DAT_016c7584
#define DAT_016c757c (*(undefined4 * *)GIMG(0x16c757c))
#define DAT_016c7584 (*(undefined4 * *)GIMG(0x16c7584))
undefined4 FUN_00eca2f0_ghidra(void)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)*DAT_016c7584,0x8de6958,'\x01');
  uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
  if ((uVar2 & 1) != 0) {
    piVar1 = cSPUILayout_FindWindowByID((void *)*DAT_016c7584,0x8de6960,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x400,1);
    iVar3 = 0;
    do {
      (**(code **)(**(int **)(iVar3 + 8 + (int)DAT_016c7584) + 0x7c))((void *)(*(int *)(iVar3 + 8 + (int)DAT_016c7584)), 1,0);
      *(undefined1 *)(iVar3 + 4 + (int)DAT_016c7584) = 0;
      iVar3 = iVar3 + 0x20;
    } while (iVar3 < 0x140);
    *DAT_016c757c = 0;
    FUN_00efc520();
    FUN_00ec98d0();
    piVar1 = cSPUILayout_FindWindowByID((void *)*DAT_016c7584,0x8de6958,'\x01');
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c757c
#undef DAT_016c7584
#define DAT_016c757c (*(int * *)GIMG(0x16c757c))
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))

// FUN_00eca3b0 @ 0x00eca3b0 (SporeApp(V2).c:1714567) [ci_lift, global_type_by_use, unknown_ret, vcall_this]
#undef DAT_016c757c
#undef DAT_016c7584
#define DAT_016c757c (*(undefined4 * *)GIMG(0x16c757c))
#define DAT_016c7584 (*(undefined4 * *)GIMG(0x16c7584))
undefined4 FUN_00eca3b0_ghidra(void *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  param_1 = *(void **)(*(int *)(DAT_016c757c + 4) + (int)param_1 * 4);
  piVar1 = FUN_00ec9820((void *)(DAT_016c757c + 0x50),(int *)&param_1);
  iVar2 = *piVar1;
  iVar4 = 0;
  if (0 < (int)(piVar1[1] - iVar2 & 0xfffffffcU)) {
    do {
      iVar2 = FUN_00ec6ab0(*(undefined4 *)(iVar2 + iVar4 * 4));
      piVar3 = cSPUILayout_FindWindowByID((void *)*DAT_016c7584,iVar2,'\x01');
      (**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0xcdfb1002,0);
      piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0xcdfb1003,0);
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      FUN_00ec7770(param_1);
      iVar2 = *piVar1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < piVar1[1] - iVar2 >> 2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c757c
#undef DAT_016c7584
#define DAT_016c757c (*(int * *)GIMG(0x16c757c))
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))

// FUN_00eca460 @ 0x00eca460 (SporeApp(V2).c:1714596) [ci_lift, unknown_ret]
undefined4 FUN_00eca460_ghidra(int param_1, int param_2, void *param_3)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_00ec9a80(param_1,param_2);
  iVar2 = *piVar1;
  iVar3 = 0;
  if (0 < (int)(piVar1[1] - iVar2 & 0xfffffff8U)) {
    do {
      FUN_00ec7b90(param_3,(int *)(iVar2 + iVar3 * 8));
      iVar2 = *piVar1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < piVar1[1] - iVar2 >> 3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00eca4b0 @ 0x00eca4b0 (SporeApp(V2).c:1714618) [ci_lift, vcall_this]
int * FUN_00eca4b0_ghidra(int *param_1, undefined4 param_2, int *param_3)
{
  int *piVar1;
  
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4c058d5);
  }
  switch(param_2) {
  case 0xcdfb1000: ;
    param_1 = (int *)*param_3;
    break;
  default: ;
    break;
  case 0xcdfb1020: ;
    param_1 = (int *)param_3[1];
    break;
  case 0xcdfb1030: ;
    param_1 = (int *)param_3[2];
    break;
  case 0xcdfb1040: ;
    param_1 = (int *)param_3[3];
    break;
  case 0xcdfb1050: ;
    param_1 = (int *)param_3[4];
  }
  if (param_1 == (int *)0xffffffff) {
    return (int *)0xffffffff;
  }
  FUN_00ec8f40(piVar1);
  switch(param_2) {
  case 0xcdfb1000: ;
    FUN_00ec7950();
    return param_1;
  case 0xcdfb1020: ;
    FUN_00ec9690(*param_3,piVar1);
    return param_1;
  case 0xcdfb1030: ;
    FUN_00ec96f0(*param_3,piVar1);
    return param_1;
  case 0xcdfb1040: ;
    FUN_00eca3b0((void *)*param_3);
    return param_1;
  case 0xcdfb1050: ;
    FUN_00eca460(*param_3,param_3[3],piVar1);
  }
  return param_1;
}

// FUN_00eca670 @ 0x00eca670 (SporeApp(V2).c:1714672) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00eca670_ghidra(int *param_1, undefined4 param_2)
{
  undefined4 stack0xfffffebc;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined2 *puVar8;
  void *this;
  code *pcVar9;
  undefined1 *puVar10;
  int *piVar11;
  undefined1 *puVar12;
  int *piStack_c;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1));
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
  piVar3 = FUN_00eca4b0(piVar2,param_2,piStack_c);
  if (piVar3 == (int *)0xffffffff) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1);
    return;
  }
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
  iVar4 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x4c058d5);
  *(int **)(iVar4 + 0x8b0) = piVar3;
  *(int **)(iVar4 + 0x8ac) = piVar3;
  piVar2 = FUN_00ec79f0(this,iVar4);
  piVar11 = (int *)0xcdfb1014;
  (**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0xcdfb1014,1);
  piVar3 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0xcdfb1012);
  puVar10 = &DAT_00000001;
  piVar5 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0xcdfb1013);
  if (((piVar3 != (int *)0x0) && (piVar5 != (int *)0x0)) && (piVar11 != (int *)0x0)) {
    (**(code **)(*piVar11 + 0x7c))((void *)(piVar11), 1,0);
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    piVar6 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0xcdfb1002,1);
    if (piVar6 != (int *)0x0) {
      uVar7 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6));
      if ((uVar7 & 1) != 0) {
        FUN_00ec6ee0(piVar3,piVar6,'\x01');
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      }
    }
    piVar3 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0xcdfb1004,1);
    if (piVar3 != (int *)0x0) {
      uVar7 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
      if ((uVar7 & 1) != 0) {
        uVar7 = FUN_00806880(piVar3);
        FUN_00806aa0(piVar5,uVar7);
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
      }
    }
    piVar3 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0xcdfb1005,1);
    if (piVar3 != (int *)0x0) {
      uVar7 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
      if ((uVar7 & 1) != 0) {
        FUN_00ec6ee0(piVar11,piVar3,'\0');
        puVar10 = &DAT_00000001;
        (**(code **)(*piVar11 + 0x7c))((void *)(piVar11), 1,1);
      }
    }
  }
  piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0xcdfb1011,1);
  if (piVar1 != (int *)0x0) {
    puVar12 = &stack0xfffffebc;
    piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0xcdfb1003,1);
    if (piVar2 == (int *)0x0) {
      pcVar9 = *(code **)(*piVar1 + 0x80);
      puVar8 = &DAT_013ec468;
    }
    else {
      iVar4 = *piVar1;
      puVar8 = (undefined2 *)(**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      pcVar9 = *(code **)(iVar4 + 0x80);
    }
    (*pcVar9)(puVar8);
    if (((2 < (int)(1U - (int)puVar10 & 0xfffffffe)) && (puVar10 != (undefined1 *)0x0)) &&
       (puVar10 != puVar12)) {
      FUN_00f47380((int)puVar10);
    }
  }
  return;
}

// FUN_00eca920 @ 0x00eca920 (SporeApp(V2).c:1714763) [vcall_this_var]
#undef DAT_016c7584
#define DAT_016c7584 (*(uint *)GIMG(0x16c7584))
void FUN_00eca920(int param_1)
{
  int iVar1;
  code *pcVar2;
  
  iVar1 = *(int *)(DAT_016c7584 + 0x14c);
  FUN_00eca670(*(int **)(param_1 + 4),0xcdfb1000);
  FUN_00eca670(*(int **)(param_1 + 4),0xcdfb1020);
  FUN_00eca670(*(int **)(param_1 + 4),0xcdfb1030);
  FUN_00eca670(*(int **)(param_1 + 4),0xcdfb1040);
  FUN_00eca670(*(int **)(param_1 + 4),0xcdfb1050);
  pcVar2 = *(code **)(**(int **)(param_1 + 4) + 0x5c);
  if (param_1 == iVar1) {
    (*pcVar2)((void *)(*(int *)(param_1 + 4)), 0x77ffffff);
    return;
  }
  (*pcVar2)((void *)(*(int *)(param_1 + 4)), 0xffffffff);
  return;
}
#undef DAT_016c7584
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))

// FUN_00eca9c0 @ 0x00eca9c0 (SporeApp(V2).c:1714786) [vcall_this]
#undef DAT_016c7584
#define DAT_016c7584 (*(uint *)GIMG(0x16c7584))
void FUN_00eca9c0(void)
{
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = FUN_00ec6d00();
  *(char **)(DAT_016c7584 + 0x14c) = pcVar2;
  if (*(int *)(DAT_016c7584 + 0x14c) != 0) {
    *(int *)(*(int *)(DAT_016c7584 + 0x14c) + 8) = *(int *)(DAT_016c7584 + 0x144) + -1;
    iVar1 = *(int *)(DAT_016c7584 + 0x14c);
    iVar3 = (**(code **)(**(int **)(iVar1 + 4) + 0x34))((void *)(*(int *)(iVar1 + 4)));
    (**(code **)(**(int **)(*(int *)(DAT_016c7584 + 0x14c) + 4) + 100))
              ((void *)(*(int *)(*(int *)(DAT_016c7584 + 0x14c) + 4)), 0,((*(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4)) - 1.0) *
                 (float)*(int *)(iVar1 + 8));
    *(undefined4 *)(*(int *)(DAT_016c7584 + 0x14c) + 0xc) = 0;
    *(undefined4 *)(*(int *)(DAT_016c7584 + 0x14c) + 0x10) = 0xffffffff;
    *(undefined4 *)(*(int *)(DAT_016c7584 + 0x14c) + 0x14) = 0xffffffff;
    *(undefined4 *)(*(int *)(DAT_016c7584 + 0x14c) + 0x18) = 0xffffffff;
    *(undefined4 *)(*(int *)(DAT_016c7584 + 0x14c) + 0x1c) = 0xffffffff;
    FUN_00eca920(*(int *)(DAT_016c7584 + 0x14c));
  }
  return;
}
#undef DAT_016c7584
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))

// FUN_00ecaab0 @ 0x00ecaab0 (SporeApp(V2).c:1714814) [vcall_this]
#undef DAT_016c7584
#define DAT_016c7584 (*(uint *)GIMG(0x16c7584))
void FUN_00ecaab0(undefined1 *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = DAT_016c7584;
  do {
    if ((*(char *)(iVar3 + 4 + iVar2) != '\0') && (*(int *)(param_1 + 8) != -1)) {
      iVar1 = *(int *)(iVar3 + 0xc + iVar2);
      if (*(int *)(param_1 + 8) < iVar1) {
        *(int *)(iVar3 + 0xc + iVar2) = iVar1 + -1;
        iVar2 = DAT_016c7584;
      }
    }
    if ((*(char *)(iVar3 + 0x24 + iVar2) != '\0') && (*(int *)(param_1 + 8) != -1)) {
      iVar1 = *(int *)(iVar3 + 0x2c + iVar2);
      if (*(int *)(param_1 + 8) < iVar1) {
        *(int *)(iVar3 + 0x2c + iVar2) = iVar1 + -1;
        iVar2 = DAT_016c7584;
      }
    }
    if ((*(char *)(iVar3 + 0x44 + iVar2) != '\0') && (*(int *)(param_1 + 8) != -1)) {
      iVar1 = *(int *)(iVar3 + 0x4c + iVar2);
      if (*(int *)(param_1 + 8) < iVar1) {
        *(int *)(iVar3 + 0x4c + iVar2) = iVar1 + -1;
        iVar2 = DAT_016c7584;
      }
    }
    if ((*(char *)(iVar3 + 100 + iVar2) != '\0') && (*(int *)(param_1 + 8) != -1)) {
      iVar1 = *(int *)(iVar3 + 0x6c + iVar2);
      if (*(int *)(param_1 + 8) < iVar1) {
        *(int *)(iVar3 + 0x6c + iVar2) = iVar1 + -1;
        iVar2 = DAT_016c7584;
      }
    }
    if ((*(char *)(iVar3 + 0x84 + iVar2) != '\0') && (*(int *)(param_1 + 8) != -1)) {
      iVar1 = *(int *)(iVar3 + 0x8c + iVar2);
      if (*(int *)(param_1 + 8) < iVar1) {
        *(int *)(iVar3 + 0x8c + iVar2) = iVar1 + -1;
        iVar2 = DAT_016c7584;
      }
    }
    iVar3 = iVar3 + 0xa0;
  } while (iVar3 < 0x140);
  (**(code **)(**(int **)(param_1 + 4) + 0x7c))((void *)(*(int *)(param_1 + 4)), 1,0);
  *param_1 = 0;
  *(int *)(DAT_016c7584 + 0x144) = *(int *)(DAT_016c7584 + 0x144) + -1;
  if (*(int *)(DAT_016c7584 + 0x14c) == 0) {
    FUN_00eca9c0();
    return;
  }
  return;
}
#undef DAT_016c7584
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))

// FUN_00ecabc0 @ 0x00ecabc0 (SporeApp(V2).c:1714873) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016c7584
#define DAT_016c7584 (*(uint *)GIMG(0x16c7584))
void FUN_00ecabc0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int unaff_ESI;
  char *pcVar7;
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar3 = (float *)(**(code **)(*(int *)param_1[1] + 0x34))();
  fStack_8 = *pfVar3;
  fStack_4 = pfVar3[1];
  iVar4 = (**(code **)(*(int *)param_1[1] + 0x34))();
  iVar4 = FUN_00ec6940(&fStack_8,(*(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4)) - 1.0);
  if (iVar4 != -1) {
    if (*(int *)(DAT_016c7584 + 0x144) == 10) {
      if (*(int *)(DAT_016c7584 + 0x14c) == 0) {
        return;
      }
      pcVar5 = *(char **)(DAT_016c7584 + 0x14c);
      *(undefined4 *)(DAT_016c7584 + 0x14c) = 0;
    }
    else {
      pcVar5 = FUN_00ec6d00();
    }
    piVar2 = *(int **)(pcVar5 + 4);
    pcVar7 = pcVar5;
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined4 *)pcVar7 = *param_1;
      param_1 = param_1 + 1;
      pcVar7 = pcVar7 + 4;
    }
    *(int **)(pcVar5 + 4) = piVar2;
    (**(code **)(*piVar2 + 100))((void *)(piVar2), fStack_8,fStack_4);
    (**(code **)(**(int **)(pcVar5 + 4) + 0x5c))((void *)(*(int *)(pcVar5 + 4)), 0xffffffff);
    (**(code **)(**(int **)(pcVar5 + 4) + 0x7c))((void *)(*(int *)(pcVar5 + 4)), 1,1);
    iVar6 = 0;
    do {
      iVar1 = iVar6 + 4 + DAT_016c7584;
      if (((*(char *)(iVar6 + 4 + DAT_016c7584) != '\0') && (iVar1 != unaff_ESI)) &&
         (iVar4 <= *(int *)(iVar1 + 8))) {
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
      }
      iVar1 = iVar6 + 0x24 + DAT_016c7584;
      if (((*(char *)(iVar6 + 0x24 + DAT_016c7584) != '\0') && (iVar1 != unaff_ESI)) &&
         (iVar4 <= *(int *)(iVar1 + 8))) {
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
      }
      iVar1 = iVar6 + 0x44 + DAT_016c7584;
      if (((*(char *)(iVar6 + 0x44 + DAT_016c7584) != '\0') && (iVar1 != unaff_ESI)) &&
         (iVar4 <= *(int *)(iVar1 + 8))) {
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
      }
      iVar1 = iVar6 + 100 + DAT_016c7584;
      if (((*(char *)(iVar6 + 100 + DAT_016c7584) != '\0') && (iVar1 != unaff_ESI)) &&
         (iVar4 <= *(int *)(iVar1 + 8))) {
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
      }
      iVar1 = iVar6 + 0x84 + DAT_016c7584;
      if (((*(char *)(iVar6 + 0x84 + DAT_016c7584) != '\0') && (iVar1 != unaff_ESI)) &&
         (iVar4 <= *(int *)(iVar1 + 8))) {
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
      }
      iVar6 = iVar6 + 0xa0;
    } while (iVar6 < 0x140);
    FUN_00eca1d0();
    FUN_00eca920((int)pcVar5);
  }
  return;
}
#undef fStack_8
#undef fStack_4
#undef DAT_016c7584
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))

// FUN_00ecad70 @ 0x00ecad70 (SporeApp(V2).c:1714951) [ci_lift, vcall_this]
#undef DAT_016c7584
#define DAT_016c7584 (*(uint *)GIMG(0x16c7584))
void FUN_00ecad70_ghidra(void)
{
  int iVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  float fStack_28;
  float fStack_24;
  
  uVar3 = FUN_008d2fb0(1000);
  if ((char)uVar3 == '\0') {
    if (*(int *)(DAT_016c7584 + 0x148) != 0) {
      piVar9 = *(int **)(*(int *)(DAT_016c7584 + 0x148) + 4);
      uVar11 = 1;
      uVar10 = 0;
      FUN_0067cad0();
      FUN_0080d710(piVar9,uVar10,uVar11);
      if (*(int *)(*(undefined1 **)(DAT_016c7584 + 0x148) + 8) == -1) {
        FUN_00ecaab0(*(undefined1 **)(DAT_016c7584 + 0x148));
      }
      *(undefined4 *)(DAT_016c7584 + 0x148) = 0;
      if (*(int *)(DAT_016c7584 + 0x14c) != 0) {
        (**(code **)(**(int **)(*(int *)(DAT_016c7584 + 0x14c) + 4) + 0x7c))((void *)(*(int *)(*(int *)(DAT_016c7584 + 0x14c) + 4)), 1,1);
      }
      FUN_00eca1d0();
    }
  }
  else if (*(int *)(DAT_016c7584 + 0x148) != 0) {
    FUN_00ec70d0(*(int *)(DAT_016c7584 + 0x148));
  }
  iVar6 = 0;
  iVar4 = DAT_016c7584;
  do {
    iVar1 = iVar6 + 4 + iVar4;
    if ((*(char *)(iVar6 + 4 + iVar4) != '\0') && (iVar1 != *(int *)(iVar4 + 0x148))) {
      iVar4 = (**(code **)(**(int **)(iVar1 + 4) + 0x34))((void *)(*(int *)(iVar1 + 4)));
      fStack_28 = ((*(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4)) - 1.0) *
                  (float)*(int *)(iVar1 + 8);
      pfVar5 = (float *)(**(code **)(**(int **)(iVar1 + 4) + 0x34))((void *)(*(int *)(iVar1 + 4)));
      fVar8 = *pfVar5;
      fVar2 = pfVar5[1];
      if (4.0 <= ABS(fVar8)) {
        fVar7 = -fVar8;
        fStack_24 = fVar7 * 0.2 + fVar8;
        if (ABS(fVar8 - fStack_24) < 4.0) {
          fStack_24 = (ABS(fVar7) / fVar7) * 4.0 + fVar8;
        }
      }
      else {
        fStack_24 = 0.0;
      }
      if (4.0 <= ABS(fVar2 - fStack_28)) {
        fVar8 = fStack_28 - fVar2;
        fStack_28 = fVar8 * 0.2 + fVar2;
        if (ABS(fVar2 - fStack_28) < 4.0) {
          fStack_28 = fVar2 + (ABS(fVar8) / fVar8) * 4.0;
        }
      }
      (**(code **)(**(int **)(iVar1 + 4) + 100))((void *)(*(int *)(iVar1 + 4)), fStack_24,fStack_28);
      iVar4 = DAT_016c7584;
    }
    iVar6 = iVar6 + 0x20;
  } while (iVar6 < 0x140);
  if (*(char *)(iVar4 + 0x158) == '\0') {
    uVar3 = FUN_008d3200(0x12,0x3ff);
    if (((char)uVar3 != '\0') && (*(int *)(DAT_016c7584 + 0x148) != 0)) {
      FUN_00ecabc0(*(undefined4 **)(DAT_016c7584 + 0x148));
      *(undefined1 *)(DAT_016c7584 + 0x158) = 1;
      return;
    }
  }
  else {
    uVar3 = FUN_008d3200(0x12,0x3ff);
    if ((char)uVar3 != '\0') {
      return;
    }
  }
  *(undefined1 *)(DAT_016c7584 + 0x158) = 0;
  return;
}
#undef DAT_016c7584
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))

// FUN_00ecb010 @ 0x00ecb010 (SporeApp(V2).c:1715042) [code_label, frame]
#undef DAT_016c7584
#define DAT_016c7584 (*(uint *)GIMG(0x16c7584))
void FUN_00ecb010(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00ecb037();
  char *pcVar1;
  int iVar2;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = 0;
  pcVar1 = (char *)(DAT_016c7584 + 4);
  do {
    if ((*pcVar1 != '\0') && (*(int *)(pcVar1 + 4) == param_1)) goto LAB_00ecb037;
    iVar2 = iVar2 + 1;
    pcVar1 = pcVar1 + 0x20;
  } while (iVar2 < 10);
  pcVar1 = (char *)0x0;
LAB_00ecb037: ;
  local_14 = *(int *)(pcVar1 + 0xc);
  local_10 = *(undefined4 *)(pcVar1 + 0x10);
  local_c = *(undefined4 *)(pcVar1 + 0x14);
  local_8 = *(undefined4 *)(pcVar1 + 0x18);
  local_4 = *(undefined4 *)(pcVar1 + 0x1c);
  *(undefined4 *)(pcVar1 + 0x18) = param_2;
  FUN_00ec9c70(&local_14,(int *)(pcVar1 + 0xc));
  FUN_00eca920((int)pcVar1);
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016c7584
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))

// FUN_00ecb090 @ 0x00ecb090 (SporeApp(V2).c:1715075) [code_label]
#undef DAT_016c7584
#define DAT_016c7584 (*(uint *)GIMG(0x16c7584))
void FUN_00ecb090(int param_1, undefined4 param_2)
{
  extern uint LAB_00ecb0b5();
  char *pcVar1;
  int iVar2;
  
  iVar2 = 0;
  pcVar1 = (char *)(DAT_016c7584 + 4);
  do {
    if ((*pcVar1 != '\0') && (*(int *)(pcVar1 + 4) == param_1)) goto LAB_00ecb0b5;
    iVar2 = iVar2 + 1;
    pcVar1 = pcVar1 + 0x20;
  } while (iVar2 < 10);
  pcVar1 = (char *)0x0;
LAB_00ecb0b5: ;
  *(undefined4 *)(pcVar1 + 0x10) = param_2;
  FUN_00eca920((int)pcVar1);
  return;
}
#undef DAT_016c7584
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))

// FUN_00ecb0d0 @ 0x00ecb0d0 (SporeApp(V2).c:1715097) [code_label]
#undef DAT_016c7584
#define DAT_016c7584 (*(uint *)GIMG(0x16c7584))
void FUN_00ecb0d0(int param_1, undefined4 param_2)
{
  extern uint LAB_00ecb0f5();
  char *pcVar1;
  int iVar2;
  
  iVar2 = 0;
  pcVar1 = (char *)(DAT_016c7584 + 4);
  do {
    if ((*pcVar1 != '\0') && (*(int *)(pcVar1 + 4) == param_1)) goto LAB_00ecb0f5;
    iVar2 = iVar2 + 1;
    pcVar1 = pcVar1 + 0x20;
  } while (iVar2 < 10);
  pcVar1 = (char *)0x0;
LAB_00ecb0f5: ;
  *(undefined4 *)(pcVar1 + 0x14) = param_2;
  FUN_00eca920((int)pcVar1);
  return;
}
#undef DAT_016c7584
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))

// FUN_00ecb110 @ 0x00ecb110 (SporeApp(V2).c:1715119) [code_label]
#undef DAT_016c7584
#define DAT_016c7584 (*(uint *)GIMG(0x16c7584))
void FUN_00ecb110(int param_1, undefined4 param_2)
{
  extern uint LAB_00ecb135();
  char *pcVar1;
  int iVar2;
  
  iVar2 = 0;
  pcVar1 = (char *)(DAT_016c7584 + 4);
  do {
    if ((*pcVar1 != '\0') && (*(int *)(pcVar1 + 4) == param_1)) goto LAB_00ecb135;
    iVar2 = iVar2 + 1;
    pcVar1 = pcVar1 + 0x20;
  } while (iVar2 < 10);
  pcVar1 = (char *)0x0;
LAB_00ecb135: ;
  *(undefined4 *)(pcVar1 + 0x1c) = param_2;
  FUN_00eca920((int)pcVar1);
  return;
}
#undef DAT_016c7584
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))

// FUN_00ecb150 @ 0x00ecb150 (SporeApp(V2).c:1715141) [code_label, frame]
#undef DAT_016c7584
#define DAT_016c7584 (*(uint *)GIMG(0x16c7584))
void FUN_00ecb150(int param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00ecb179();
  char *pcVar1;
  int iVar2;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = 0;
  pcVar1 = (char *)(DAT_016c7584 + 4);
  do {
    if ((*pcVar1 != '\0') && (*(int *)(pcVar1 + 4) == param_1)) goto LAB_00ecb179;
    iVar2 = iVar2 + 1;
    pcVar1 = pcVar1 + 0x20;
  } while (iVar2 < 10);
  pcVar1 = (char *)0x0;
LAB_00ecb179: ;
  if (pcVar1 == *(char **)(DAT_016c7584 + 0x14c)) {
    *(undefined4 *)(DAT_016c7584 + 0x14c) = 0;
    FUN_00eca9c0();
    pcVar1[0xc] = -1;
    pcVar1[0xd] = -1;
    pcVar1[0xe] = -1;
    pcVar1[0xf] = -1;
  }
  local_10 = *(undefined4 *)(pcVar1 + 0x10);
  local_14 = *(int *)(pcVar1 + 0xc);
  local_8 = *(undefined4 *)(pcVar1 + 0x18);
  local_c = *(undefined4 *)(pcVar1 + 0x14);
  local_4 = *(undefined4 *)(pcVar1 + 0x1c);
  *(int *)(pcVar1 + 0xc) = param_2;
  FUN_00ec9c70(&local_14,(int *)(pcVar1 + 0xc));
  FUN_00eca920((int)pcVar1);
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016c7584
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))

// FUN_00ecb1f0 @ 0x00ecb1f0 (SporeApp(V2).c:1715182) [vcall_this]
uint FUN_00ecb1f0(int param_1, undefined4 *param_2)
{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = param_2[2];
  if (uVar1 == 0x1c) {
    if ((param_2[3] == 0) && (uVar1 = FUN_00ec74e0(), (char)uVar1 != '\0')) {
      uVar1 = FUN_00eca2f0();
    }
  }
  else if (uVar1 == 0x4cab02d) {
    if (param_2[3] == 0x6849178) {
      piVar3 = (int *)EA_Audio_GetSystemAT();
      if (piVar3 == (int *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
      }
      FUN_00435ed0(0xe76c9b4f,uVar2);
      piVar3 = (int *)(**(code **)(*(int *)*param_2 + 0x10))((void *)(*param_2));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
      uVar2 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
      switch(uVar2) {
      case 0xcdfb1000: ;
        piVar3 = (int *)(**(code **)(*(int *)*param_2 + 0x10))((void *)(*param_2));
        piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
        iVar5 = param_2[4];
        iVar4 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3));
        FUN_00ecb150(iVar4,iVar5);
        uVar1 = FUN_00eca1d0();
        return uVar1 & 0xffffff00;
      case 0xcdfb1020: ;
        piVar3 = (int *)(**(code **)(*(int *)*param_2 + 0x10))((void *)(*param_2));
        piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
        uVar2 = param_2[4];
        iVar5 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3));
        FUN_00ecb090(iVar5,uVar2);
        uVar1 = FUN_00eca1d0();
        return uVar1 & 0xffffff00;
      case 0xcdfb1030: ;
        piVar3 = (int *)(**(code **)(*(int *)*param_2 + 0x10))((void *)(*param_2));
        piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
        uVar2 = param_2[4];
        iVar5 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3));
        FUN_00ecb0d0(iVar5,uVar2);
        uVar1 = FUN_00eca1d0();
        return uVar1 & 0xffffff00;
      case 0xcdfb1040: ;
        piVar3 = (int *)(**(code **)(*(int *)*param_2 + 0x10))((void *)(*param_2));
        piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
        uVar2 = param_2[4];
        iVar5 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3));
        FUN_00ecb010(iVar5,uVar2);
        uVar1 = FUN_00eca1d0();
        return uVar1 & 0xffffff00;
      case 0xcdfb1050: ;
        piVar3 = (int *)(**(code **)(*(int *)*param_2 + 0x10))((void *)(*param_2));
        piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
        uVar2 = param_2[4];
        iVar5 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3));
        FUN_00ecb110(iVar5,uVar2);
      }
      uVar1 = FUN_00eca1d0();
      return uVar1 & 0xffffff00;
    }
  }
  else if (uVar1 == 0x287259f6) {
    iVar5 = param_2[3];
    if (iVar5 < -0x3204efaf) {
      if (iVar5 != -0x3204efb0) {
        uVar1 = 0;
        switch(iVar5) {
        case -0x3204f000: ;
        case -0x3204efe0: ;
        case -0x3204efd0: ;
        case -0x3204efc0: ;
          break;
        default: ;
          goto switchD_00ecb23b_caseD_cdfb1001;
        }
      }
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0xe76c9b4f,uVar2);
      FUN_00ec70a0(0);
      uVar2 = FUN_00ec7320((int *)*param_2);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    if (iVar5 == 0x595e0a9) {
      uVar2 = FUN_00ec7e90();
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    if (iVar5 == 0x595e0b9) {
      FUN_00ec70a0(0);
      uVar2 = FUN_00ec73c0(param_1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    uVar1 = iVar5 + 0xf96a1f58;
    if (uVar1 == 0) {
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0xe76c9b4f,uVar2);
      uVar2 = FUN_00eca2f0();
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
switchD_00ecb23b_caseD_cdfb1001: ;
  return uVar1 & 0xffffff00;
}

// FUN_00ecb520 @ 0x00ecb520 (SporeApp(V2).c:1715298) [ci_lift, global_type_by_use, vcall_this]
#undef DAT_015abcd0
#undef DAT_016c757c
#undef DAT_016c7584
#define DAT_015abcd0 (*(char *)GIMG(0x15abcd0))
#define DAT_016c757c (*(undefined4 * *)GIMG(0x16c757c))
#define DAT_016c7584 (*(undefined4 * *)GIMG(0x16c7584))
void FUN_00ecb520_ghidra(void)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  char cStack_8;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)*DAT_016c7584,0x8de6958,'\x01');
  uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
  if ((uVar2 & 1) == 0) {
    piVar1 = cSPUILayout_FindWindowByID((void *)*DAT_016c7584,0x8de6960,'\x01');
    piVar10 = (int *)&DAT_00000001;
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x400,1);
    iVar7 = 0;
    DAT_016c7584[0x51] = 0;
    DAT_016c7584[0x53] = 0;
    DAT_016c7584[0x52] = 0;
    piVar1 = cSPUILayout_FindWindowByID((void *)*DAT_016c7584,0x8de6958,'\x01');
    piVar6 = piVar1;
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    *DAT_016c757c = (int)piVar6;
    iVar3 = FUN_00efc520();
    if (cStack_8 != '\0') {
      FUN_00f2a6a0(iVar3 * 0x4e0 + *(int *)(*DAT_016c757c + 0x70));
    }
    FUN_00ec98d0();
    DAT_015abcd0 = 1;
    iVar4 = FUN_00efc520();
    iVar4 = iVar4 * 0x4e0;
    iVar3 = *(int *)(*DAT_016c757c + 0x70);
    iVar8 = *(int *)(iVar3 + 0x4d0 + iVar4) - *(int *)(iVar3 + 0x4cc + iVar4) >> 5;
    if (0 < iVar8) {
      iVar9 = 0;
      piVar1 = piVar10;
      do {
        pcVar5 = FUN_00ec6d00();
        FUN_00ec9e20((int *)(*(int *)(iVar3 + 0x4cc + iVar4) + iVar9),(int *)(pcVar5 + 0xc));
        *(int *)(pcVar5 + 8) = iVar7;
        FUN_00eca920((int)pcVar5);
        iVar9 = iVar9 + 0x20;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar8);
    }
    FUN_00eca9c0();
    if (cStack_8 != '\0') {
      FUN_00eca1d0();
    }
    piVar6 = (int *)WindowManager();
    (**(code **)(*piVar6 + 0x4c))((void *)(piVar6), 0,piVar1);
  }
  return;
}
#undef DAT_015abcd0
#undef DAT_016c757c
#undef DAT_016c7584
#define DAT_015abcd0 (*(undefined1 *)GIMG(0x15abcd0))
#define DAT_016c757c (*(int * *)GIMG(0x16c757c))
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))

// FUN_00ecb690 @ 0x00ecb690 (SporeApp(V2).c:1715361) [ci_lift]
#undef DAT_016c757c
#define DAT_016c757c (*(undefined4 * *)GIMG(0x16c757c))
void FUN_00ecb690_ghidra(void)
{
  if (*DAT_016c757c != 0) {
    FUN_00ecad70();
  }
  return;
}
#undef DAT_016c757c
#define DAT_016c757c (*(int * *)GIMG(0x16c757c))

// FUN_00ecb6b0 @ 0x00ecb6b0 (SporeApp(V2).c:1715372) [ci_lift, global_type_by_use, vcall_this]
#undef DAT_016c757c
#undef DAT_016c7584
#define DAT_016c757c (*(undefined4 * *)GIMG(0x16c757c))
#define DAT_016c7584 (*(undefined4 * *)GIMG(0x16c7584))
undefined1 FUN_00ecb6b0_ghidra(int param_1)
{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  iVar2 = FUN_00efc520();
  uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x4c8 + iVar2 * 0x4e0);
  piVar3 = cSPUILayout_FindWindowByID((void *)*DAT_016c7584,0x8de6958,'\x01');
  uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
  if (((uVar4 & 1) != 0) && (param_1 != *DAT_016c757c)) {
    if (*(char *)(*(int *)(param_1 + 0x70) + 0x4c8 + iVar2 * 0x4e0) == '\x01') {
      FUN_00eca2f0();
      FUN_00ecb520();
      return uVar1;
    }
    FUN_00eca2f0();
  }
  return uVar1;
}
#undef DAT_016c757c
#undef DAT_016c7584
#define DAT_016c757c (*(int * *)GIMG(0x16c757c))
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))

// FUN_00ecb730 @ 0x00ecb730 (SporeApp(V2).c:1715397) [global_type_by_use, vcall_this]
#undef DAT_016c7584
#define DAT_016c7584 (*(undefined4 * *)GIMG(0x16c7584))
void FUN_00ecb730(void)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)*DAT_016c7584,0x8de6958,'\x01');
  uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
  if ((uVar2 & 1) != 0) {
    FUN_00eca2f0();
    return;
  }
  return;
}
#undef DAT_016c7584
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))

// SetProjectionType @ 0x00ecb780 (SporeApp(V2).c:1715414)
void SetProjectionType(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x6c) = param_1;
  return;
}

// FUN_00ecb790 @ 0x00ecb790 (SporeApp(V2).c:1715423)
void FUN_00ecb790(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x70) = param_1;
  return;
}

// FUN_00ecb7a0 @ 0x00ecb7a0 (SporeApp(V2).c:1715432)
float10 FUN_00ecb7a0(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x58);
  if (fVar1 < *(float *)(param_1 + 0x5c)) {
    fVar1 = (param_2 - fVar1) / (*(float *)(param_1 + 0x5c) - fVar1);
    if (fVar1 <= 0.0) {
      fVar1 = 0.0;
    }
    if (1.0 <= fVar1) {
      fVar1 = 1.0;
    }
    return (float10)fVar1;
  }
  return (float10)0.5;
}

// FUN_00ecb830 @ 0x00ecb830 (SporeApp(V2).c:1715453)
float10 FUN_00ecb830(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x60);
  if (fVar1 < *(float *)(param_1 + 100)) {
    fVar1 = (param_2 - fVar1) / (*(float *)(param_1 + 100) - fVar1);
    if (fVar1 <= 0.0) {
      fVar1 = 0.0;
    }
    if (1.0 <= fVar1) {
      fVar1 = 1.0;
    }
    return (float10)fVar1;
  }
  return (float10)0.5;
}

// PaletteItem_dtor @ 0x00ecb8c0 (SporeApp(V2).c:1715474) [ci_lift, vcall_unknown_this]
void FUN_00ecb8c0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01489348;
  param_1[3] = &PTR_FUN_0148932c;
  param_1[4] = &PTR_LAB_0148931c;
  param_1[8] = &PTR_LAB_0148930c;
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 8))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 8))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  param_1[8] = &PTR_FUN_013eb394;
  FUN_005c6c50(param_1);
  return;
}

// FUN_00ecb950 @ 0x00ecb950 (SporeApp(V2).c:1715497) [vcall_this]
void FUN_00ecb950(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  if (*(void **)(param_1 + 0x28) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x28),'\x01');
    piVar1 = *(int **)(param_1 + 0x28);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  FUN_005c6d20(param_1);
  return;
}

// PaletteItemUI_Update @ 0x00ecb9a0 (SporeApp(V2).c:1715521) [vcall_this]
void PaletteItemUI_Update(int param_1)
{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x2c) + 8) + 8))((void *)(*(int *)(*(int *)(param_1 + 0x2c) + 8)), *(int *)(param_1 + 4) + 0xc);
  *(undefined1 *)(param_1 + 0x69) = uVar1;
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x1c) + 0xf0))((void *)(*(int *)(param_1 + 0x1c)), 0x73933b8,1);
  uVar3 = DAT_015abd00;
  if (*(char *)(param_1 + 0x69) == '\0') {
    uVar3 = DAT_015abcfc;
  }
  (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), uVar3);
  if (*(char *)(param_1 + 0x69) == '\0') {
    (**(code **)(*piVar2 + 0x78))((void *)(piVar2), 0);
    return;
  }
  if (*(char *)(param_1 + 0x6a) != '\0') {
    (**(code **)(*piVar2 + 0x78))((void *)(piVar2), 0x747d67c);
    return;
  }
  (**(code **)(*piVar2 + 0x78))((void *)(piVar2), 0x747d67b);
  return;
}

// FUN_00ecba50 @ 0x00ecba50 (SporeApp(V2).c:1715550)
undefined4 * FUN_00ecba50(undefined4 *param_1)
{
  FUN_005c6bf0(param_1);
  param_1[8] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_01489348;
  param_1[3] = &PTR_FUN_0148932c;
  param_1[4] = &PTR_LAB_0148931c;
  param_1[8] = &PTR_LAB_0148930c;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0x3f800000;
  param_1[0x18] = 0;
  param_1[0x19] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined1 *)((int)param_1 + 0x6a) = 0;
  *(undefined1 *)((int)param_1 + 0x69) = 1;
  param_1[0x1b] = 0x3f000000;
  param_1[0x1c] = 0x3f000000;
  param_1[0x1d] = 0x3f800000;
  return param_1;
}

// FUN_00ecbaf0 @ 0x00ecbaf0 (SporeApp(V2).c:1715587)
undefined4 * FUN_00ecbaf0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  PaletteItem_dtor(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ecc100 @ 0x00ecc100 (SporeApp(V2).c:1715599) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00ecc100_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = (int *)sym_1_find_082850(&DAT_015abdd4,local_8,(uint *)&stack0x00000004);
  if (*piVar1 != *(int *)(PTR_DAT_015abdd8 + DAT_015abddc * 4)) {
    return *(undefined4 *)(*piVar1 + 4);
  }
  return 0;
}
#undef local_8

// FUN_00ecc620 @ 0x00ecc620 (SporeApp(V2).c:1715614)
undefined4 * FUN_00ecc620(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_014893a8;
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_01489394;
  *(undefined ***)((int)this + 0x14) = &PTR_LAB_01489384;
  iVar1 = *(int *)((int)this + 0x80);
  if ((2 < (int)(*(int *)((int)this + 0x88) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00642190(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ecc680 @ 0x00ecc680 (SporeApp(V2).c:1715635) [vcall_this]
undefined4 * FUN_00ecc680(void *this, int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined ***)this = &PTR_LAB_01403758;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined ***)((int)this + 0x10) = &PTR_purecall_013f1ab0;
  *(undefined ***)((int)this + 0x14) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined ***)this = &PTR_FUN_013ff648;
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_01462740;
  *(undefined ***)((int)this + 0x14) = &PTR_LAB_01462730;
  puVar2 = *(undefined4 **)(param_1 + 0x1c);
  *(undefined4 **)((int)this + 0x1c) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)((void *)(puVar2));
  }
  puVar2 = *(undefined4 **)(param_1 + 0x20);
  *(undefined4 **)((int)this + 0x20) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)((void *)(puVar2));
  }
  *(undefined1 *)((int)this + 0x24) = *(undefined1 *)(param_1 + 0x24);
  *(undefined1 *)((int)this + 0x25) = *(undefined1 *)(param_1 + 0x25);
  *(undefined1 *)((int)this + 0x26) = *(undefined1 *)(param_1 + 0x26);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  puVar2 = *(undefined4 **)(param_1 + 0x3c);
  *(undefined4 **)((int)this + 0x3c) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)((void *)(puVar2));
  }
  iVar1 = (int)this + 0x58;
  *(int *)((int)this + 0x50) = iVar1;
  *(int *)((int)this + 0x44) = iVar1;
  *(int *)((int)this + 0x40) = iVar1;
  *(int *)((int)this + 0x48) = (int)this + 0x6c;
  FUN_00da1f10((int *)((int)this + 0x40),*(void **)(param_1 + 0x40),*(int *)(param_1 + 0x44));
  *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  puVar2 = *(undefined4 **)(param_1 + 0x70);
  *(undefined4 **)((int)this + 0x70) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)((void *)(puVar2));
  }
  puVar2 = *(undefined4 **)(param_1 + 0x74);
  *(undefined4 **)((int)this + 0x74) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)((void *)(puVar2));
  }
  return this;
}

// FUN_00ecc780 @ 0x00ecc780 (SporeApp(V2).c:1715696)
undefined4 * FUN_00ecc780(void *this, int param_1)
{
  FUN_00ecc680(this,param_1);
  *(undefined1 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined ***)this = &PTR_FUN_014893a8;
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_01489394;
  *(undefined ***)((int)this + 0x14) = &PTR_LAB_01489384;
  *(undefined **)((int)this + 0x80) = &_Src_01667bac;
  *(undefined **)((int)this + 0x84) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x88) = &DAT_01667bae;
  return this;
}

// FUN_00ecc880 @ 0x00ecc880 (SporeApp(V2).c:1715713) [vcall_this]
undefined4 FUN_00ecc880(int param_1)
{
  undefined4 uVar1;
  
  if (*(undefined4 **)(param_1 + 200) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 200))((void *)(*(int *)(param_1 + 200)), 1);
    *(undefined4 *)(param_1 + 200) = 0;
  }
  uVar1 = FUN_005ed650(param_1);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00ecc8b0 @ 0x00ecc8b0 (SporeApp(V2).c:1715728)
void * FUN_00ecc8b0(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  if (param_1 != (short *)0x0) {
    psVar2 = param_1;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    FUN_0093dd80(this,3,0x18,param_1,2,((int)psVar2 - (int)(param_1 + 1) >> 1) + 1);
    return this;
  }
  FUN_0093dd80(this,3,0x20,(void *)0x0,2,1);
  return this;
}

// FUN_00ecc960 @ 0x00ecc960 (SporeApp(V2).c:1715756) [ci_lift, regvars, stackref, vcall_this]
int * FUN_00ecc960_ghidra(int *param_1)
{
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff0;
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piStack_8;
  int *piStack_4;
  
  piVar1 = param_1;
  *param_1 = 0;
  param_1 = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  uVar5 = DAT_015abed8;
  cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), DAT_015abed8,DAT_015abee0,&param_1);
  if (cVar3 != '\0') {
    if (piStack_8 == (int *)0x0) {
      return piVar1;
    }
    FUN_006a0ae0(piStack_8,piStack_4,(int)&stack0xffffffec,&stack0xfffffff0,uVar5);
  }
  if (piStack_8 != (int *)0x0) {
    (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
  }
  return piVar1;
}

// FUN_00ecca30 @ 0x00ecca30 (SporeApp(V2).c:1715797) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00ecca30_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff0;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  local_c = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_c;
  if (local_c != (int *)0x0) {
    local_c = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar4 = DAT_015abed8;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), DAT_015abed8,DAT_015abee0);
  if (cVar2 != '\0') {
    if (&local_c == (int **)0x0) {
      return 0;
    }
    FUN_006a0ae0((int *)&local_c,piStack_8,(int)&stack0xffffffec,&stack0xfffffff0,uVar4);
  }
  if (&local_c != (int **)0x0) {
    (*(code *)local_c[1])();
  }
  return 0;
}
#undef local_c
#undef piStack_8

// FUN_00eccaf0 @ 0x00eccaf0 (SporeApp(V2).c:1715830)
undefined4 * FUN_00eccaf0(undefined4 *param_1)
{
  FUN_005ed360(param_1,0);
  *param_1 = &PTR_FUN_014894b8;
  param_1[1] = &PTR_LAB_014894a8;
  param_1[0x32] = 0;
  return param_1;
}

// FUN_00eccb20 @ 0x00eccb20 (SporeApp(V2).c:1715842) [vcall_this]
undefined4 * FUN_00eccb20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014894b8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014894a8;
  if (*(int **)((int)this + 0xb4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xb4) + 8))((void *)(*(int *)((int)this + 0xb4)));
  }
  if (*(int **)((int)this + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xb0) + 8))((void *)(*(int *)((int)this + 0xb0)));
  }
  FUN_00828670(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00eccbf0 @ 0x00eccbf0 (SporeApp(V2).c:1715865) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 * FUN_00eccbf0_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffd8;
  undefined4 stack0xffffffdc;
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
#define local_20 GHIDRA_FARR(int *, [6], 0x20)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  local_20[0] = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  piVar2 = local_20[0];
  if (local_20[0] != (int *)0x0) {
    local_20[0] = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  uVar5 = DAT_015abed8;
  cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), DAT_015abed8,DAT_015abee0);
  if ((cVar3 != '\0') && (local_20 != (int **)0x0)) {
    FUN_006a0ae0((int *)local_20,piStack_4,(int)&stack0xffffffd8,&stack0xffffffdc,uVar5);
  }
  puVar1 = puStack_8 + 5;
  puStack_8[4] = puVar1;
  puStack_8[1] = puVar1;
  *puStack_8 = puVar1;
  puStack_8[2] = puStack_8 + 0x15;
  *(undefined2 *)puVar1 = 0;
  if (local_20 != (int **)0x0) {
    (*(code *)local_20[0][1])();
  }
  return puStack_8;
}
#undef local_20
#undef puStack_8
#undef piStack_4

// FUN_00ecd990 @ 0x00ecd990 (SporeApp(V2).c:1715903)
void FUN_00ecd990(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 100) = param_1;
  return;
}

// FUN_00ecd9e0 @ 0x00ecd9e0 (SporeApp(V2).c:1715912)
void FUN_00ecd9e0(int param_1)
{
  EA_ArgScript_cBlockCommandBase_AddRef(param_1 + 0x6c);
  return;
}

// FUN_00ecd9f0 @ 0x00ecd9f0 (SporeApp(V2).c:1715921)
void FUN_00ecd9f0(int param_1)
{
  FUN_0097da40((int *)(param_1 + 0x6c));
  return;
}

// FUN_00ecda00 @ 0x00ecda00 (SporeApp(V2).c:1715930) [ci_lift, regvars]
undefined4 FUN_00ecda00_ghidra(void)
{
  uint uVar1;
  int in_EAX;
  bool bVar2;
  
  uVar1 = *(uint *)(in_EAX + 0x18);
  if (uVar1 < 0x7d433fae) {
    if (uVar1 != 0x7d433fad) {
      if (0x2a5147a9 < uVar1) {
        if (uVar1 == 0x441cd3e6) {
          return 1;
        }
        if (uVar1 != 0x449c040f) {
          return 0;
        }
        return 1;
      }
      if (uVar1 == 0x2a5147a9) {
        return 2;
      }
      if (uVar1 != 0x1a4e0708) {
        if (uVar1 == 0x1f2a25b6) {
          return 2;
        }
        if (uVar1 != 0x2090a11b) {
          return 0;
        }
      }
      return 1;
    }
  }
  else {
    if (uVar1 < 0xbc1041e7) {
      if (uVar1 == 0xbc1041e6) {
        return 3;
      }
      if (uVar1 == 0x8f963dcb) {
        return 2;
      }
      bVar2 = uVar1 == 0x9ad7d4aa;
    }
    else {
      if (uVar1 == 0xc15695da) {
        return 2;
      }
      bVar2 = uVar1 == 0xf670aa43;
    }
    if (!bVar2) {
      return 0;
    }
  }
  return 3;
}

// FUN_00ecda80 @ 0x00ecda80 (SporeApp(V2).c:1715988) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00ecda80_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = param_1;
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
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475381,0x72d342a9);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar3);
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  }
  piVar2 = (int *)FUN_00efc910();
  if ((piVar2 == (int *)0x0) || (*piVar2 != iVar1)) {
    (**(code **)(*(int *)PTR_PTR_015ad298 + 0x20))((void *)(PTR_PTR_015ad298), 0);
    FUN_00f00380();
  }
  param_1 = iVar1;
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x7465518,&param_1,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ecdb30 @ 0x00ecdb30 (SporeApp(V2).c:1716023) [frame, vcall_this]
void FUN_00ecdb30(int *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(*param_1 + 0x30))((void *)(param_1), &local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00ecdb50 @ 0x00ecdb50 (SporeApp(V2).c:1716039) [vcall_this]
void FUN_00ecdb50(void *this, int param_1)
{
  if (param_1 == -1) {
    *(undefined4 *)((int)this + 0x10) = 0xffffffff;
    (**(code **)(*(int *)this + 0x18))((void *)(this));
    return;
  }
  *(int *)((int)this + 0x10) = param_1;
  (**(code **)(*(int *)this + 0x14))((void *)(this));
  return;
}

// FUN_00ecdb80 @ 0x00ecdb80 (SporeApp(V2).c:1716054)
bool FUN_00ecdb80(int param_1)
{
  return *(int *)(param_1 + 0x10) == -1;
}

// FUN_00ecdba0 @ 0x00ecdba0 (SporeApp(V2).c:1716062)
int FUN_00ecdba0(int param_1)
{
  return param_1 + 0x18;
}

// FUN_00ecdbb0 @ 0x00ecdbb0 (SporeApp(V2).c:1716070)
void FUN_00ecdbb0(int param_1)
{
  if (*(int *)(param_1 + 0x14) == -0x79856117) {
    FUN_00eece20((int *)(param_1 + 0x18));
  }
  return;
}

// SP_cSPPaletteItem_da1640 @ 0x00ecdc40 (SporeApp(V2).c:1716081) [vcall_this]
undefined4 SP_cSPPaletteItem_da1640(int param_1)
{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0xc))((void *)(param_1 + 8), 0xee3f516e);
    return uVar1;
  }
  return 0;
}

// FUN_00ecdc70 @ 0x00ecdc70 (SporeApp(V2).c:1716095) [ci_lift, frame]
undefined4 FUN_00ecdc70_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_10 GHIDRA_FARR(undefined4, [2], 0x10)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  puVar1 = (undefined4 *)FUN_005f3060(param_1);
  if ((char)puVar1 != '\0') {
    puVar1 = FUN_00805fe0(local_10,(int *)param_1[99]);
    if (local_8 < (float)param_1[0x21]) {
      puVar1 = (undefined4 *)FUN_00efc9c0();
      if ((char)puVar1 != '\0') {
        return CONCAT31((int3)((uint)puVar1 >> 8),1);
      }
    }
  }
  return (uint)puVar1 & 0xffffff00;
}
#undef local_10
#undef local_8

// FUN_00ecdcc0 @ 0x00ecdcc0 (SporeApp(V2).c:1716117) [vcall_this]
void FUN_00ecdcc0(int *param_1)
{
  void *pvVar1;
  int iVar2;
  void *this;
  int *piVar3;
  float *pfVar4;
  
  FUN_005f4750(param_1);
  iVar2 = FUN_00401020();
  this = (void *)EA_XML_XmlReader_SourcePath(iVar2);
  pvVar1 = *(void **)(param_1[0x5f] + 0x14);
  if ((pvVar1 != (void *)0x0) && (*(char *)(param_1[0x5f] + 0x31) != '\0')) {
    this = pvVar1;
  }
  if ((this != (void *)0x0) && (*(char *)((int)param_1 + 0x16b) != '\0')) {
    piVar3 = (int *)WindowManager();
    piVar3 = (int *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
    pfVar4 = (float *)(**(code **)(*piVar3 + 0x34))((void *)(piVar3));
    FUN_008283a0(this,(float)param_1[0x21],(float)param_1[0x22],(pfVar4[2] - *pfVar4) * 0.09375,
                 (pfVar4[3] - pfVar4[1]) * -0.025);
  }
  return;
}

// FUN_00ecdd70 @ 0x00ecdd70 (SporeApp(V2).c:1716145) [ci_lift, vcall_unknown_this]
void FUN_00ecdd70_ghidra(undefined4 *param_1)
{
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 4))();
  }
  if ((int *)param_1[0x16] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16] + 4))();
  }
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 4))();
  }
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 8))();
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 8))();
  }
  param_1[0x11] = &PTR_FUN_013eb394;
  FUN_005c6c50(param_1 + 9);
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// SP_cSPPaletteItemUI_AsInterface @ 0x00ecde00 (SporeApp(V2).c:1716178) [code_label]
uint SP_cSPPaletteItemUI_AsInterface(void *this, int param_1)
{
  extern uint LAB_00ecde36();
  uint uVar1;
  void *pvVar2;
  
  if (param_1 == 0x4785a3d) {
    if (this != &DAT_00000008) {
      return (int)this + 0x1c;
    }
    pvVar2 = (void *)0x0;
  }
  else {
    if (param_1 == 0x722de52) {
      return (int)this - 8;
    }
    if (param_1 == -0x11c0ae92) {
      pvVar2 = this;
      if (this == &DAT_00000008) goto LAB_00ecde36;
    }
    else {
      if (param_1 != 0x82a70e8) goto LAB_00ecde36;
      pvVar2 = (void *)((int)this - 8);
    }
    if (pvVar2 == (void *)0x0) {
LAB_00ecde36: ;
      uVar1 = SP_cSPPaletteItemUISelectable_AsInterface((void *)((int)this + 0x28),param_1);
      return uVar1;
    }
  }
  return (uint)pvVar2;
}

// FUN_00ecde60 @ 0x00ecde60 (SporeApp(V2).c:1716213) [ci_lift, regvars, stackref, vcall_this]
void FUN_00ecde60_ghidra(int param_1)
{
  undefined4 stack0xffffffe8;
  int *piVar1;
  void *this;
  int iVar2;
  
  FUN_005c6d20(param_1);
  if (param_1 == 0x24) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x20;
  }
  piVar1 = (int *)GetServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x72304d0,0xffffd8f1);
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    this = (void *)FUN_00401020();
    FUN_005f0a60(this,piVar1);
  }
  if (*(void **)(param_1 + 0x2c) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x2c),'\x01');
  }
  piVar1 = *(int **)(param_1 + 0x24);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x34);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x34) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x38);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*(int *)(param_1 + -0x24) + 0x30))((void *)(param_1 + -0x24), &stack0xffffffe8);
  return;
}

// FUN_00ecdfc0 @ 0x00ecdfc0 (SporeApp(V2).c:1716278) [vcall_this]
#undef DAT_015abee4
#define DAT_015abee4 (*(undefined4 *)GIMG(0x15abee4))
void FUN_00ecdfc0(int param_1)
{
  void *this;
  undefined4 uVar1;
  float fVar2;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    fVar2 = *(float *)(param_1 + 100);
    if (*(float *)(param_1 + 100) < 0.0) {
      fVar2 = DAT_015abee4;
    }
    if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
      uVar1 = 0x3349c94;
      this = (void *)(**(code **)(**(int **)(param_1 + 0x4c) + 0xc))((void *)(*(int *)(param_1 + 0x4c)), 0x3349c94,fVar2);
      if (this != (void *)0x0) {
        SetClonedFrom(this,uVar1);
      }
    }
  }
  return;
}
#undef DAT_015abee4
#define DAT_015abee4 (*(float *)GIMG(0x15abee4))

// FUN_00ece010 @ 0x00ece010 (SporeApp(V2).c:1716303) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00ece010_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe8;
  int *piVar1;
  int *piVar2;
  int iVar3;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(void **)((int)this + 0x50) == (void *)0x0) {
    return;
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x50),0x4a1cb6e,'\x01');
  if (piVar1 == (int *)0x0) {
    return;
  }
  local_c = *param_1;
  local_8 = param_1[1];
  local_4 = param_1[2];
  piVar2 = (int *)FUN_008de1a0();
  iVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), &local_c,0);
  if (iVar3 == 0) {
    piVar2 = (int *)FUN_008de1a0();
    iVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), &stack0xffffffe8,0,0);
    if (iVar3 == 0) {
      piVar2 = (int *)FUN_008de1a0();
      iVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), &stack0xffffffe8,0,0);
      if (iVar3 == 0) {
        FUN_008068d0(piVar1,0,0xffffffff);
        goto LAB_00ece0da;
      }
    }
  }
  FUN_00807bb0(piVar1,(float *)&stack0xffffffe8,0xffffffff);
LAB_00ece0da: ;
  if ((char)local_4 == '\0') {
    (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0xffffffff);
    return;
  }
  (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0x77ffffff);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00ece140 @ 0x00ece140 (SporeApp(V2).c:1716349) [ci_lift, regvars, vcall_this]
void FUN_00ece140_ghidra(void *this, undefined4 param_1)
{
  int *this_00;
  void *this_01;
  undefined4 unaff_EDI;
  char cVar1;
  
  if (*(int *)((int)this + 0x4c) != 0) {
    if (*(int **)((int)this + 0x4c) == (int *)0x0) {
      this_00 = (int *)0x0;
    }
    else {
      this_00 = (int *)(**(code **)(**(int **)((int)this + 0x4c) + 0xc))((void *)(*(int *)((int)this + 0x4c)), 0x3349c94);
    }
    cVar1 = (char)param_1;
    FUN_007a4c80(this_00,cVar1);
    (**(code **)(*this_00 + 0x38))((void *)(this_00), param_1);
    FUN_005f49a0(this_00,cVar1);
    if (*(int **)((int)this + 0x5c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x5c) + 0x7c))((void *)(*(int *)((int)this + 0x5c)), 0x1000,cVar1 == '\0');
    }
    if (((*(int *)((int)this + 0x4c) != 0) && (*(int **)((int)this + 0x4c) != (int *)0x0)) &&
       (this_01 = (void *)(**(code **)(**(int **)((int)this + 0x4c) + 0xc))((void *)(*(int *)((int)this + 0x4c)), 0x3349c94),
       this_01 != (void *)0x0)) {
      SetClonedFrom(this_01,unaff_EDI);
    }
  }
  return;
}

// FUN_00ece200 @ 0x00ece200 (SporeApp(V2).c:1716382) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ece200_ghidra(void *this, int *param_1, uint param_2)
{
  int iVar1;
  
  if (*(int *)(param_2 + 8) == 6) {
    iVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    if ((iVar1 == 0x4a1cb6e) && (*(int *)(param_2 + 0x18) == 0x3ea)) {
      iVar1 = *(int *)((int)this + -0x20);
      FUN_00f00380();
      if (iVar1 == -2) {
        FUN_00efbbe0(*(void **)(DAT_016c7aa4 + 0xd4),(uint *)0x6,(uint *)&DAT_00000007);
      }
    }
  }
  return (undefined4)FUN_005c6d70(this,param_1,param_2);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ece270 @ 0x00ece270 (SporeApp(V2).c:1716403) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00ece270_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xfffffff0;
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_18 = &local_c;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(*param_1 + 0x30))((void *)(param_1));
  FUN_008068d0((int *)param_1[0x16],param_1[0x15],0);
  local_c = 0;
  local_8 = 0;
  (**(code **)(*param_1 + 0x38))((void *)(param_1), &stack0xfffffff0,1);
  puStack_18 = (undefined4 *)0x0;
  (**(code **)(*param_1 + 0x3c))((void *)(param_1), &puStack_18,1);
  (**(code **)(*param_1 + 0x40))((void *)(param_1), &DAT_013ec468);
  FUN_00ece140(param_1,0);
  return;
}
#undef puStack_18
#undef local_c
#undef local_8
#undef local_4

// FUN_00ece300 @ 0x00ece300 (SporeApp(V2).c:1716429)
void FUN_00ece300(int param_1)
{
  void *this;
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x4c);
  iVar2 = 0x40a00000;
  this = (void *)FUN_00401020();
  FUN_005f0c60(this,piVar1,iVar2);
  return;
}

// FUN_00ece320 @ 0x00ece320 (SporeApp(V2).c:1716445) [code_label, vcall_this]
void FUN_00ece320(int param_1)
{
  extern uint LAB_00ecd9c0();
  int *piVar1;
  int iVar2;
  
  if (*(void **)(param_1 + 0x58) != (void *)0x0) {
    FUN_00834e30(*(void **)(param_1 + 0x58));
    piVar1 = *(int **)(param_1 + 0x58);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x58) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    if (param_1 == 0x24) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 0x48;
    }
    FUN_00807d30(*(int **)(param_1 + 0x1c),&LAB_00ecd9c0,iVar2);
  }
  FUN_00ecde60(param_1);
  return;
}

// FUN_00ece370 @ 0x00ece370 (SporeApp(V2).c:1716474)
undefined1 * FUN_00ece370(void *this, int param_1)
{
  undefined1 *puVar1;
  
  if (param_1 == 0x722de63) {
    return (undefined1 *)((int)this + -8);
  }
  if (param_1 == 0x2f009dd0) {
    if (this != &DAT_00000008) {
      return (undefined1 *)((int)this + 100);
    }
    return (undefined1 *)0x0;
  }
  puVar1 = (undefined1 *)SP_cSPPaletteItemUI_AsInterface(this,param_1);
  return puVar1;
}

// FUN_00ece3b0 @ 0x00ece3b0 (SporeApp(V2).c:1716494) [vcall_this]
int FUN_00ece3b0(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  if ((param_1 != (int *)0x0) && (iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x3349c94), iVar1 != 0)) {
    iVar1 = XML_GetIdAttributeIndex(iVar1);
    piVar2 = (int *)FUN_01137690(iVar1);
    if ((piVar2 != (int *)0x0) && (iVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x722de52), iVar1 != 0)) {
      return iVar1;
    }
  }
  return 0;
}

// FUN_00ece3f0 @ 0x00ece3f0 (SporeApp(V2).c:1716512)
#undef PTR__Src_01667bac_015abf0c
#undef PTR__Src_01667bac_015abf1c
#define PTR__Src_01667bac_015abf0c (*(undefined * *)GIMG(0x15abf0c))
#define PTR__Src_01667bac_015abf1c (*(undefined * *)GIMG(0x15abf1c))
undefined * FUN_00ece3f0(int param_1_)
{
  char param_1 = (char)param_1_;
  undefined *puVar1;
  
  puVar1 = PTR__Src_01667bac_015abf0c;
  if (param_1 == '\0') {
    puVar1 = PTR__Src_01667bac_015abf1c;
  }
  return puVar1;
}
#undef PTR__Src_01667bac_015abf0c
#undef PTR__Src_01667bac_015abf1c
#define PTR__Src_01667bac_015abf0c (*(undefined * *)GIMG(0x15abf0c))
#define PTR__Src_01667bac_015abf1c (*(undefined * *)GIMG(0x15abf1c))

// FUN_00ece410 @ 0x00ece410 (SporeApp(V2).c:1716526) [ci_lift, regvars, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
bool FUN_00ece410_ghidra(int *param_1)
{
  bool bVar1;
  bool bVar2;
  int *in_EAX;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int extraout_ECX;
  
  iVar3 = (**(code **)(*param_1 + 0x28))((void *)(param_1));
  iVar4 = (**(code **)(*in_EAX + 0x28))((void *)(in_EAX));
  if (iVar3 != iVar4) {
    if ((iVar3 == 0x5b3d1d0d) || (iVar4 == 0x5b3d1d0d)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((iVar3 == -0x2c83efbb) || (iVar4 == -0x2c83efbb)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (!bVar1) {
      return false;
    }
    if (!bVar2) {
      return false;
    }
  }
  iVar3 = in_EAX[4];
  iVar4 = param_1[4];
  if ((iVar3 != -2) && (iVar4 != -2)) {
    if (iVar4 == -1) {
      return param_1[3] != 7;
    }
    piVar5 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),iVar4);
    piVar6 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),iVar3);
    if ((piVar5 != (int *)0x0) && (piVar6 != (int *)0x0)) {
      FUN_00ecda00();
      iVar3 = FUN_00ecda00();
      return iVar3 == extraout_ECX;
    }
  }
  return false;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ece4d0 @ 0x00ece4d0 (SporeApp(V2).c:1716579) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ece4d0_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffcc;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
#define ppuStack_28 GHIDRA_FVAR(undefined **, 0x28)
#define ppuStack_24 GHIDRA_FVAR(undefined **, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = (**(code **)(*param_2 + 0x1c))((void *)(param_2));
  if ((iVar1 == 0x4a1cb6d) || (iVar1 = (**(code **)(*param_2 + 0x1c))((void *)(param_2)), iVar1 == 0x73d54a0)) {
    FUN_00ef0b80(DAT_016c7aa4);
    iVar1 = *(int *)((int)this + -0x24);
    uStack_20 = 0;
    ppuStack_28 = &PTR_FUN_013f7e34;
    ppuStack_24 = &PTR_LAB_013f7e30;
    piStack_8 = (int *)0x0;
    uStack_4 = 0;
    uStack_1c = 0x72ab904;
    piStack_14 = *(int **)(iVar1 + 0xc);
    piStack_10 = *(int **)(iVar1 + 0x10);
    uStack_c = *(undefined4 *)(iVar1 + 0x14);
    if ((this != (void *)0x6c) &&
       (piVar5 = (int *)(**(code **)(*(int *)((int)this + -100) + 0xc))((void *)((int)this + -100), 0xee3f516e),
       piVar2 = piStack_8, piVar5 != piStack_8)) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      piStack_8 = piVar5;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar2 = (int *)SP_MessageServer();
    uVar3 = (**(code **)(*piVar2 + 0x14))((void *)(piVar2), uStack_1c,&ppuStack_28);
    if (piStack_10 != (int *)0x0) {
      uVar3 = (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
    }
    if (piStack_14 != (int *)0x0) {
      uVar3 = (**(code **)(*piStack_14 + 4))((void *)(piStack_14));
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  iVar1 = (**(code **)(*param_2 + 0x1c))((void *)(param_2));
  if (iVar1 == 0x73272b0) {
    iVar1 = *(int *)((int)this + -0x24);
    uStack_20 = 0;
    ppuStack_28 = &PTR_FUN_013f7e34;
    ppuStack_24 = &PTR_LAB_013f7e30;
    piStack_8 = (int *)0x0;
    uStack_4 = 0;
    uStack_1c = 0x73e7b71;
    piStack_14 = *(int **)(iVar1 + 0xc);
    piStack_10 = *(int **)(iVar1 + 0x10);
    uStack_c = *(undefined4 *)(iVar1 + 0x14);
    if (this == (void *)0x6c) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*(int *)((int)this + -100) + 0xc))((void *)((int)this + -100));
    }
    FUN_00b5f950(&piStack_8,piVar2);
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), uStack_1c,&ppuStack_28);
    piVar2 = (int *)EA_Audio_GetSystemAT();
    if (piVar2 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
    }
    FUN_00435ed0(0x13bed0aa,uVar3);
    uVar3 = FUN_005c12c0((undefined4 *)&stack0xffffffcc);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  iVar1 = (**(code **)(*param_2 + 0x1c))((void *)(param_2));
  if (iVar1 != 0x7464588) {
    uVar4 = (**(code **)(*param_2 + 0x1c))((void *)(param_2));
    if (uVar4 != 0x7b6b2cd) {
      return uVar4 & 0xffffff00;
    }
    uVar3 = *(undefined4 *)((int)this + -0x5c);
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x7326686,uVar3);
    uVar3 = FUN_00435e90();
    uVar3 = FUN_00435ed0(0x956eae88,uVar3);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  uVar3 = FUN_00ecda80(*(int *)((int)this + -0x5c));
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef ppuStack_28
#undef ppuStack_24
#undef uStack_20
#undef uStack_1c
#undef piStack_14
#undef piStack_10
#undef uStack_c
#undef piStack_8
#undef uStack_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ece730 @ 0x00ece730 (SporeApp(V2).c:1716682) [vcall_this]
undefined4 FUN_00ece730(void *this, int *param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if ((uVar1 == 0x4a1cb6e) && (param_4 == 1000)) {
    if (*(int *)((int)this + 0x14) != 0 || *(int *)((int)this + 0x18) != 0) {
      uVar2 = FUN_005ff1c0((int)this + 0x14);
      if ((char)uVar2 == '\0') {
        uVar2 = FUN_00ecda80(*(int *)((int)this + -0x5c));
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
    uVar1 = FUN_0093a480((void *)((int)this + 0x14),0xfa,'\x01');
  }
  return uVar1 & 0xffffff00;
}

// FUN_00ece790 @ 0x00ece790 (SporeApp(V2).c:1716705) [ci_lift, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00ece790_ghidra(int *param_1)
{
  char cVar1;
  uint uVar2;
  
  if ((param_1[4] != -1) && (param_1[0x17] != 0)) {
    cVar1 = (**(code **)(*param_1 + 0x44))((void *)(param_1));
    if (cVar1 != '\0') {
      uVar2 = (**(code **)(*(int *)param_1[0x17] + 0x30))();
      (**(code **)(*(int *)param_1[0x17] + 0x5c))((uVar2 & 0xff000000) + 0xaa2222);
      return GHIDRA_UNKNOWN_RET;
    }
    uVar2 = (**(code **)(*(int *)param_1[0x17] + 0x30))();
    (**(code **)(*(int *)param_1[0x17] + 0x5c))((uVar2 & 0xff000000) + 0xffffff);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ece870 @ 0x00ece870 (SporeApp(V2).c:1716726) [vcall_this]
int * FUN_00ece870(void *this, int param_1)
{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)((int)this + 8) = &PTR_purecall_013f1ab0;
  *(undefined ***)this = &PTR_LAB_01489624;
  *(undefined ***)((int)this + 8) = &PTR_FUN_01489614;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  (**(code **)(*(int *)this + 0x1c))((void *)(this), *(undefined4 *)(param_1 + 0x10));
  return this;
}

// FUN_00ece8c0 @ 0x00ece8c0 (SporeApp(V2).c:1716744) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ece8c0(int *param_1)
{
  int *piVar1;
  
  if (param_1[4] != -1) {
    piVar1 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),param_1[4]);
    (**(code **)(*param_1 + 0x30))((void *)(param_1), piVar1);
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ece8f0 @ 0x00ece8f0 (SporeApp(V2).c:1716758)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ece8f0(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x10) != -1) {
    piVar1 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),*(int *)(param_1 + 0x10));
    if (piVar1 != (int *)0x0) {
      uVar2 = FUN_00eece20(piVar1);
      return uVar2;
    }
  }
  return *(undefined4 *)(param_1 + 0x14);
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ece920 @ 0x00ece920 (SporeApp(V2).c:1716776) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_015abee4
#undef PTR__Src_01667bac_015abf0c
#undef PTR__Src_01667bac_015abf1c
#define DAT_015abee4 (*(undefined4 *)GIMG(0x15abee4))
#define PTR__Src_01667bac_015abf0c (*(undefined * *)GIMG(0x15abf0c))
#define PTR__Src_01667bac_015abf1c (*(undefined * *)GIMG(0x15abf1c))
void FUN_00ece920_ghidra(void)
{
  undefined4 stack0xfffffffc;
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 unaff_ESI;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *extraout_var;
  undefined4 *puVar7;
  
  iVar2 = FUN_00b3d320();
  puVar7 = extraout_var;
  piVar3 = (int *)FUN_00b1de80(iVar2);
  if (piVar3 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0xa143f717,&stack0xfffffffc);
    if ((cVar1 != '\0') && (*(short *)((int)puVar7 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puVar7);
      DAT_015abee4 = *puVar4;
    }
  }
  uVar6 = 0x27c26ec0;
  piVar5 = piVar3;
  FUN_006a1400(piVar3,0x27c26ec0,&PTR__Src_01667bac_015abf0c,unaff_ESI,puVar7);
  FUN_006a1400(piVar3,0x92bb2e5f,&PTR__Src_01667bac_015abf1c,piVar5,uVar6);
  return;
}
#undef DAT_015abee4
#undef PTR__Src_01667bac_015abf0c
#undef PTR__Src_01667bac_015abf1c
#define DAT_015abee4 (*(float *)GIMG(0x15abee4))
#define PTR__Src_01667bac_015abf0c (*(undefined * *)GIMG(0x15abf0c))
#define PTR__Src_01667bac_015abf1c (*(undefined * *)GIMG(0x15abf1c))

// FUN_00ece990 @ 0x00ece990 (SporeApp(V2).c:1716808)
undefined4 * FUN_00ece990(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_013f1ab0;
  *param_1 = &PTR_LAB_01489624;
  param_1[2] = &PTR_FUN_01489614;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  param_1[5] = 0x867a9ee9;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_005c6bf0(param_1 + 9);
  param_1[0x11] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_014896d0;
  param_1[2] = &PTR_FUN_014896bc;
  param_1[9] = &PTR_LAB_0148968c;
  param_1[0xc] = &PTR_LAB_01489670;
  param_1[0xd] = &PTR_LAB_01489660;
  param_1[0x11] = &PTR_LAB_01489658;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  param_1[0x19] = 0xbf800000;
  return param_1;
}

// FUN_00ecea90 @ 0x00ecea90 (SporeApp(V2).c:1716843)
undefined4 * FUN_00ecea90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ecdd70(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00eceab0 @ 0x00eceab0 (SporeApp(V2).c:1716855) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00eceab0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffd0;
  undefined4 stack0xffffffd4;
  undefined4 stack0xffffffd7;
  undefined4 stack0xffffffd8;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  void *this_00;
  int *unaff_EBP;
  int *unaff_EDI;
  int **ppiVar10;
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define ppiStack_34 GHIDRA_FVAR(int **, 0x34)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined2, 0x10)
#define uStack_e GHIDRA_FVAR(undefined2, 0xe)
  
  piVar9 = *(int **)((int)this + 0x24);
  if (param_1 != piVar9) {
    if (param_1 != (int *)0x0) {
      ppiStack_34 = (int **)0xecead1;
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 0x24) = param_1;
    if (piVar9 != (int *)0x0) {
      ppiStack_34 = (int **)0xeceae1;
      (**(code **)(*piVar9 + 8))((void *)(piVar9));
    }
  }
  local_1c = (int *)0x0;
  ppiStack_34 = (int **)0xeceaec;
  piVar2 = (int *)PropertyManager();
  piVar9 = local_1c;
  if (local_1c != (int *)0x0) {
    local_1c = (int *)0x0;
    ppiStack_34 = (int **)0xeceb01;
    (**(code **)(*piVar9 + 4))((void *)(piVar9));
  }
  piStack_38 = (int *)param_1[5];
  ppiStack_34 = &local_1c;
  piVar9 = (int *)param_1[3];
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  if (unaff_EBP != (int *)0x0) {
    uStack_10 = 2;
    uStack_e = 1;
    FUN_00422e20(&uStack_20,&stack0xffffffd7);
    (**(code **)(*unaff_EBP + 0x14))((void *)(unaff_EBP), 0x4adb304,&uStack_20);
    if (((uint)piStack_18 & 4) != 0) {
      FUN_0093db80(&stack0xffffffd8,'\0');
    }
    piStack_18 = (int *)0xa0002;
    FUN_00427fd0(&stack0xffffffd8,(undefined4 *)&stack0xffffffd4);
    piVar2 = (int *)0x57fb25a;
    (**(code **)(*unaff_EDI + 0x14))((void *)(unaff_EDI), 0x57fb25a,&stack0xffffffd8);
    if ((uStack_20 & 4) != 0) {
      FUN_0093db80(&stack0xffffffd0,'\0');
    }
    cVar1 = (**(code **)(*piStack_38 + 0x1c))((void *)(piStack_38), 0xce1bb926);
    if ((((cVar1 != '\0') && (piVar9 != (int *)0x0)) &&
        (cVar1 = (**(code **)(*piVar9 + 0x24))((void *)(piVar9), 0xce1bb926,&piStack_38), cVar1 != '\0')) &&
       (*(short *)((int)piStack_38 + 0x12) == 10)) {
      puVar3 = FUN_0041ea00(piStack_38);
      *(undefined4 *)((int)this + -0x10) = *puVar3;
    }
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UI/scenario/ui_item_layout",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)cSPUILayout_cSPUILayout(puVar3);
    }
    piVar6 = *(int **)((int)this + 0x2c);
    if (piVar4 != piVar6) {
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      *(int **)((int)this + 0x2c) = piVar4;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
    }
    ppiVar10 = (int **)0x0;
    if (((piVar9 != (int *)0x0) &&
        (cVar1 = (**(code **)(*piVar9 + 0x24))((void *)(piVar9), 0x2329edbb,&piStack_38), cVar1 != '\0')) &&
       (*(short *)((int)piStack_38 + 0x12) == 10)) {
      puVar3 = FUN_0041ea00(piStack_38);
      ppiVar10 = (int **)*puVar3;
    }
    ppiStack_34 = ppiVar10;
    uVar5 = cSPUILayout_Init(*(void **)((int)this + 0x2c),(int *)&ppiStack_34,'\0',0x5b598fa);
    if ((char)uVar5 == '\0') {
      ppiStack_34 = (int **)0x69f5c2b5;
      uVar5 = cSPUILayout_Init(*(void **)((int)this + 0x2c),(int *)&ppiStack_34,'\0',0x5b598fa);
      if ((char)uVar5 == '\0') {
        if (piVar9 == (int *)0x0) {
          return;
        }
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
        return;
      }
    }
    piVar4 = (int *)((int)this + -0x24);
    if (piVar4 == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)(**(code **)(*(int *)((int)this + -0x1c) + 0xc))((void *)((int)this + -0x1c), 0xee3f516e);
    }
    FUN_005c6780(*(void **)((int)this + 0x24),piVar6);
    piStack_38 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x2c),0x4a1cb70,'\x01');
    piVar7 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x2c),0x4a1cb6e,'\x01');
    piVar6 = *(int **)((int)this + 0x34);
    if (piVar7 != piVar6) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      *(int **)((int)this + 0x34) = piVar7;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    if (this == (void *)0x24) {
      iVar8 = 0;
    }
    else {
      iVar8 = (int)this + 0xc;
    }
    (**(code **)(**(int **)((int)this + 0x34) + 0x104))((void *)(*(int *)((int)this + 0x34)), iVar8);
    piVar7 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x2c),0x7ad1500,'\x01');
    piVar6 = *(int **)((int)this + 0x38);
    if (piVar7 != piVar6) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      *(int **)((int)this + 0x38) = piVar7;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    piVar7 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x2c),0x7ac18b8,'\x01');
    piVar6 = *(int **)((int)this + 0x3c);
    if (piVar7 != piVar6) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      *(int **)((int)this + 0x3c) = piVar7;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    piVar7 = (int *)FUN_008067f0(*(int **)((int)this + 0x34),0);
    piVar6 = *(int **)((int)this + 0x30);
    if (piVar7 != piVar6) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      *(int **)((int)this + 0x30) = piVar7;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    piVar6 = local_1c;
    FUN_008121b0(*(void **)((int)this + 0x2c),local_1c,'\x01',0x5b598fa);
    FUN_005c6ca0(this,uStack_20,piVar6);
    FUN_00806bf0(piVar9);
    piVar6 = (int *)(**(code **)(*piVar4 + 0x34))((void *)(piVar4));
    piVar9 = *(int **)((int)this + 0x28);
    if (piVar6 != piVar9) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)((int)this + 0x28) = piVar6;
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
    }
    FUN_005f4310(piVar6,*(int **)((int)this + 0x24) + 3,*(int **)((int)this + 0x34),piStack_18,
                 0x72abb02,*(int **)((int)this + 0x24),piStack_14,1);
    piVar6[0x40] = 0x71fa7d3f;
    FUN_005f2260(piVar6,0);
    FUN_00ece920();
    FUN_00ecdfc0((int)piVar4);
    iVar8 = FUN_00eece20((int *)(*(int *)((int)this + 0x24) + 0xc));
    if ((((iVar8 == -0x380234e2) || (iVar8 == 0x6031c03a)) ||
        ((iVar8 == -0x1ec800f8 || ((iVar8 == 0x7998ce71 || (iVar8 == -0x30a9f666)))))) &&
       (piVar9 = FUN_00eeca60(&piStack_38,(int *)(*(int *)((int)this + 0x24) + 0xc)), *piVar9 != 0))
    {
      FUN_00ece140(piVar4,1);
      (**(code **)(*piVar4 + 0x30))((void *)(piVar4), *(int *)((int)this + 0x24) + 0xc);
      (**(code **)(*piVar4 + 0x38))((void *)(piVar4), *(int *)((int)this + 0x24) + 0xc,0);
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), *(int *)((int)this + 0x24) + 0x18,0);
    }
    else {
      FUN_00ece140(piVar4,0);
    }
    (**(code **)(*piVar4 + 0x40))((void *)(piVar4), &DAT_013ec468);
    piVar9 = *(int **)((int)this + 0x28);
    iVar8 = 0x40a00000;
    this_00 = (void *)FUN_00401020();
    FUN_005f0c60(this_00,piVar9,iVar8);
    if (this == (void *)0x24) {
      iVar8 = 0;
    }
    else {
      iVar8 = (int)this + 0x20;
    }
    piVar9 = (int *)GetServer();
    (**(code **)(*piVar9 + 0x24))((void *)(piVar9), iVar8,0x72304d0);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    return;
  }
  return;
}
#undef piStack_38
#undef ppiStack_34
#undef uStack_20
#undef local_1c
#undef piStack_18
#undef piStack_14
#undef uStack_10
#undef uStack_e

// FUN_00ecefc0 @ 0x00ecefc0 (SporeApp(V2).c:1717081) [vcall_this]
void FUN_00ecefc0(void *this, undefined4 param_1)
{
  void *this_00;
  int *piVar1;
  int iVar2;
  
  if (*(int **)((int)this + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x4c) + 0x24))((void *)(*(int *)((int)this + 0x4c)), param_1);
    piVar1 = *(int **)((int)this + 0x4c);
    iVar2 = 0x40a00000;
    this_00 = (void *)FUN_00401020();
    FUN_005f0c60(this_00,piVar1,iVar2);
  }
  return;
}

// FUN_00ecf000 @ 0x00ecf000 (SporeApp(V2).c:1717100) [ci_lift, frame, vcall_this]
void FUN_00ecf000_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  float10 fVar5;
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x4c) + 0x118);
  if (((iVar1 == 0) || (uVar4 = *(uint *)(iVar1 + 4), (uVar4 >> 0xe & 1) == 0)) ||
     ((uVar4 >> 0x12 & 1) != 0)) {
    cVar3 = '\x01';
  }
  else {
    cVar3 = '\0';
  }
  piVar2 = *(int **)((int)param_1 + 0x5c);
  *(char *)((int)param_1 + 0x68) = cVar3;
  if (cVar3 == '\0') {
    if (piVar2 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2));
      (**(code **)(**(int **)((int)param_1 + 0x5c) + 0x5c))((void *)(*(int *)((int)param_1 + 0x5c)), (uVar4 & 0xffffff) - 0x1000000);
    }
    if (*(int **)((int)param_1 + 0x60) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x60) + 0x7c))((void *)(*(int *)((int)param_1 + 0x60)), 1,0);
    }
  }
  else {
    if (piVar2 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2));
      (**(code **)(**(int **)((int)param_1 + 0x5c) + 0x5c))((void *)(*(int *)((int)param_1 + 0x5c)), (uVar4 & 0xffffff) + 0x50000000);
    }
    if (*(int **)((int)param_1 + 0x60) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x60) + 0x7c))((void *)(*(int *)((int)param_1 + 0x60)), 1,1);
      fVar5 = FUN_00805080();
      afStack_10[3] = (float)-(fVar5 + fVar5);
      afStack_10[0] = 0.0;
      afStack_10[1] = 0.0;
      afStack_10[2] = 1.0;
      FUN_00808230(*(int **)((int)param_1 + 0x60),afStack_10);
    }
  }
  FUN_00ece140(param_1,(uint)(*(char *)((int)param_1 + 0x68) == '\0'));
  return;
}
#undef afStack_10

// FUN_00ecf150 @ 0x00ecf150 (SporeApp(V2).c:1717150)
undefined4 * FUN_00ecf150(undefined4 *param_1)
{
  FUN_00ece990(param_1);
  param_1[0x1c] = &PTR_purecall_013fa72c;
  param_1[0x1b] = &PTR_FUN_013fa768;
  param_1[0x1c] = &PTR_LAB_013fa750;
  param_1[0x1d] = 0;
  *param_1 = &PTR_FUN_01489830;
  param_1[2] = &PTR_LAB_0148981c;
  param_1[9] = &PTR_LAB_014897ec;
  param_1[0xc] = &PTR_LAB_014897d0;
  param_1[0xd] = &PTR_LAB_014899d8;
  param_1[0x11] = &PTR_LAB_014897c8;
  param_1[0x1b] = &PTR_LAB_01489748;
  param_1[0x1c] = &PTR_LAB_01489730;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  *(undefined1 *)((int)param_1 + 0x79) = 0;
  param_1[0x1f] = 0;
  FUN_0093a560(param_1 + 0x20,4,'\0');
  FUN_0093a480(param_1 + 0x20,0,'\0');
  return param_1;
}

// FUN_00ecf320 @ 0x00ecf320 (SporeApp(V2).c:1717176) [ci_lift, code_label, vcall_this]
void FUN_00ecf320_ghidra(void *this, int *param_1)
{
  extern uint LAB_00ecd9a0();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  FUN_00eceab0(this,param_1);
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    if (this == (void *)0x24) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int)this + 0x48;
    }
    FUN_00807d30(*(int **)((int)this + 0x1c),&LAB_00ecd9a0,iVar2);
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x78,"UI/TextZoomName",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_008345c0(puVar3);
  }
  piVar1 = *(int **)((int)this + 0x58);
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *(int **)((int)this + 0x58) = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x2c),0x79591e0,'\x01');
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xf15f4bd);
  }
  FUN_00834fa0(*(void **)((int)this + 0x58),piVar4,(int *)0x0,0,0,0,(int *)0x0,(int *)0x0);
  return;
}

// FUN_00ecf400 @ 0x00ecf400 (SporeApp(V2).c:1717224) [code_label, regvars, vcall_this]
undefined4 FUN_00ecf400(void *this, int *param_1, int *param_2)
{
  extern uint LAB_00ecf500();
  extern uint LAB_00ecf55e();
  WCHAR WVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  undefined3 extraout_var;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined3 extraout_var_00;
  undefined3 uVar10;
  undefined3 extraout_var_01;
  LPCWSTR pWVar8;
  undefined4 uVar9;
  LPCWSTR pWVar11;
  int iVar12;
  int iVar13;
  
  piVar6 = param_2;
  iVar3 = param_2[6];
  switch(param_2[2]) {
  case 0x7be2442: ;
    iVar12 = FUN_00ece3b0(*(int **)(iVar3 + 0x1c));
    pWVar8 = (LPCWSTR)0x0;
    if (iVar12 != 0) {
      piVar6 = *(int **)(iVar12 + 0x4c);
      iVar13 = 0x42f00000;
      pvVar4 = (void *)FUN_00401020();
      pWVar8 = (LPCWSTR)FUN_005f0c60(pvVar4,piVar6,iVar13);
      if (iVar12 != (int)this + -0x30) {
        bVar2 = FUN_00ece410((int *)((int)this + -0x30));
        pWVar8 = (LPCWSTR)CONCAT31(extraout_var_01,bVar2);
        if (bVar2) {
          piVar6 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x20),0x4a1cb70,'\x01');
          FUN_00b5f950((void *)(*(int *)(iVar3 + 0x14) + 4),piVar6);
          iVar3 = *(int *)(iVar3 + 0x14);
          *(undefined1 *)(iVar3 + 0x10) = 0;
          return CONCAT31((int3)((uint)iVar3 >> 8),1);
        }
      }
    }
    goto LAB_00ecf4c1;
  case 0x7be2444: ;
    iVar3 = FUN_00ece3b0(*(int **)(iVar3 + 0x1c));
    if (iVar3 != 0) {
      piVar7 = *(int **)(iVar3 + 0x4c);
      iVar12 = 0x42f00000;
      pvVar4 = (void *)FUN_00401020();
      FUN_005f0c60(pvVar4,piVar7,iVar12);
    }
    FUN_00ef0b30();
    if ((iVar3 == 0) || (iVar3 != (int)this + -0x30)) {
      piVar6 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x20),0x4a1cb70,'\x01');
      bVar2 = FUN_00ece410((int *)((int)this + -0x30));
      param_2 = (int *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),bVar2);
      pWVar8 = (LPCWSTR)(**(code **)(*(int *)((int)this + -0x30) + 0x48))((void *)((int)this + -0x30), param_2);
      if (pWVar8 != (LPCWSTR)0x0) {
        pWVar11 = pWVar8;
        do {
          WVar1 = *pWVar11;
          pWVar11 = pWVar11 + 1;
        } while (WVar1 != L'\0');
        if ((int)pWVar11 - (int)(pWVar8 + 1) >> 1 != 0) {
          pWVar8 = (LPCWSTR)FUN_00808ad0(piVar6,pWVar8,1);
        }
      }
      goto LAB_00ecf4c1;
    }
    break;
  case 0x7be2446: ;
    iVar3 = FUN_00ece3b0(*(int **)(iVar3 + 0x1c));
    if (iVar3 == 0) {
LAB_00ecf500: ;
      piVar6 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x20),0x4a1cb70,'\x01');
      uVar9 = FUN_00808ad0(piVar6,L"ui_material_default",1);
      return CONCAT31((int3)((uint)uVar9 >> 8),1);
    }
    piVar7 = *(int **)(iVar3 + 0x4c);
    iVar12 = 0x42f00000;
    pvVar4 = (void *)FUN_00401020();
    FUN_005f0c60(pvVar4,piVar7,iVar12);
    if (iVar3 != (int)this + -0x30) goto LAB_00ecf500;
    break;
  case 0x7be2447: ;
    iVar3 = FUN_00ece3b0(*(int **)(iVar3 + 0x1c));
    if (iVar3 == 0) {
LAB_00ecf55e: ;
      bVar2 = FUN_00ece410((int *)((int)this + -0x30));
      uVar10 = extraout_var;
      if (bVar2) {
        puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,&DAT_013ebc58,0);
        if (puVar5 == (undefined4 *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)FUN_005c1280(puVar5);
        }
        FUN_0061df40(&param_2,piVar6);
        piVar6 = param_2;
        param_2[3] = 0x7c7b9bb;
        piVar7 = (int *)SP_cSPPaletteItem_da1640((int)this + -0x30);
        FUN_00b5f950(piVar6 + 8,piVar7);
        piVar7 = (int *)SP_cSPPaletteItem_da1640(iVar3);
        FUN_00b5f950(piVar6 + 9,piVar7);
        piVar7 = (int *)SP_MessageServer();
        (**(code **)(*piVar7 + 0x18))((void *)(piVar7), piVar6[3],piVar6,0,0);
        uVar9 = FUN_00435e90();
        FUN_00435ed0(0x13bed0aa,uVar9);
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
        uVar10 = extraout_var_00;
      }
      return CONCAT31(uVar10,1);
    }
    piVar7 = *(int **)(iVar3 + 0x4c);
    iVar12 = 0x40a00000;
    pvVar4 = (void *)FUN_00401020();
    FUN_005f0c60(pvVar4,piVar7,iVar12);
    if (iVar3 != (int)this + -0x30) goto LAB_00ecf55e;
  }
  pWVar8 = (LPCWSTR)FUN_00950ef0((void *)((int)this + 0x3c),param_1,piVar6);
  if ((char)pWVar8 == '\0') {
    uVar9 = FUN_00ece200(this,param_1,(uint)piVar6);
    return uVar9;
  }
LAB_00ecf4c1: ;
  return CONCAT31((int3)((uint)pWVar8 >> 8),1);
}

// FUN_00ecf800 @ 0x00ecf800 (SporeApp(V2).c:1717356) [code_label, vcall_this]
uint FUN_00ecf800(void *this, int *param_1)
{
  extern uint LAB_00ecf903();
  int iVar1;
  void *this_00;
  int *piVar2;
  uint uVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if (iVar1 == 0x4a1cb6e) {
    piVar2 = *(int **)((int)this + -0x20);
    iVar1 = 0x40a00000;
    this_00 = (void *)FUN_00401020();
    FUN_005f0c60(this_00,piVar2,iVar1);
  }
  piVar2 = (int *)FUN_00957f30();
  iVar1 = (**(code **)(*piVar2 + 0x48))((void *)(piVar2), 1);
  if (iVar1 != 0) {
    uVar3 = (**(code **)(**(int **)((int)this + -0x2c) + 0xf8))((void *)(*(int *)((int)this + -0x2c)), iVar1);
    if ((char)uVar3 != '\0') goto LAB_00ecf903;
  }
  if (*(char *)((int)this + 0xd) == '\0') {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + -0x1c),0x7b6b2cd,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    }
    if (*(char *)((int)this + 0xd) == '\0') {
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + -0x1c),0x4a1cb6d,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      }
      if (*(char *)((int)this + 0xd) == '\0') {
        piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + -0x1c),0x73272b0,'\x01');
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
        }
        if (*(char *)((int)this + 0xd) == '\0') {
          piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + -0x1c),0x7464588,'\x01');
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
          }
        }
      }
    }
  }
  uVar3 = FUN_00834c60(*(void **)((int)this + 0x10),'\0');
  *(undefined1 *)((int)this + 0xc) = 0;
LAB_00ecf903: ;
  return uVar3 & 0xffffff00;
}

// FUN_00ecf910 @ 0x00ecf910 (SporeApp(V2).c:1717409) [vcall_this]
void FUN_00ecf910(void *this, int param_1)
{
  int *piVar1;
  
  if (*(char *)((int)this + 0x79) == '\0') {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x50),param_1,'\x01');
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00ecf938. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00ecf940 @ 0x00ecf940 (SporeApp(V2).c:1717428) [code_label, vcall_this]
void FUN_00ecf940(int *param_1)
{
  extern uint LAB_00ecfadb();
  int *piVar1;
  bool bVar2;
  
  bVar2 = param_1[4] == -1;
  if (*(char *)((int)param_1 + 0x79) == '\0') {
    piVar1 = cSPUILayout_FindWindowByID((void *)param_1[0x14],0x4a1cb6e,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,!bVar2);
    }
    if (*(char *)((int)param_1 + 0x79) == '\0') {
      piVar1 = cSPUILayout_FindWindowByID((void *)param_1[0x14],0x73d54a0,'\x01');
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,bVar2);
      }
    }
  }
  if (bVar2) {
    if (*(char *)((int)param_1 + 0x79) == '\0') {
      piVar1 = cSPUILayout_FindWindowByID((void *)param_1[0x14],0x7b6b2cd,'\x01');
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
      }
      if (*(char *)((int)param_1 + 0x79) == '\0') {
        piVar1 = cSPUILayout_FindWindowByID((void *)param_1[0x14],0x4a1cb6d,'\x01');
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
        }
        if (*(char *)((int)param_1 + 0x79) == '\0') {
          piVar1 = cSPUILayout_FindWindowByID((void *)param_1[0x14],0x7464588,'\x01');
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
          }
        }
      }
    }
LAB_00ecfacb: ;
    if (param_1[4] != -1) goto LAB_00ecfadb;
  }
  else {
    if ((char)param_1[0x1e] == '\0') goto LAB_00ecfacb;
    if (*(char *)((int)param_1 + 0x79) == '\0') {
      piVar1 = cSPUILayout_FindWindowByID((void *)param_1[0x14],0x7b6b2cd,'\x01');
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
      }
      if (*(char *)((int)param_1 + 0x79) == '\0') {
        piVar1 = cSPUILayout_FindWindowByID((void *)param_1[0x14],0x4a1cb6d,'\x01');
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
        }
        if (*(char *)((int)param_1 + 0x79) == '\0') {
          piVar1 = cSPUILayout_FindWindowByID((void *)param_1[0x14],0x7464588,'\x01');
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
          }
        }
      }
    }
    if (param_1[4] != -1) {
      FUN_00834c60((void *)param_1[0x1f],'\0');
      FUN_00834a00((void *)param_1[0x1f],0);
      goto LAB_00ecfacb;
    }
  }
  FUN_00834c60((void *)param_1[0x1f],'\0');
LAB_00ecfadb: ;
  FUN_00ece790(param_1);
  return;
}

// FUN_00ecfb40 @ 0x00ecfb40 (SporeApp(V2).c:1717503) [frame, vcall_this]
void FUN_00ecfb40(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  float10 fVar5;
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (*(char *)(param_1 + 0x44) != '\0') {
    bVar2 = false;
    if (*(int *)(param_1 + -0x14) == -1) {
      if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x3c) + 0x7c))((void *)(*(int *)(param_1 + 0x3c)), 1,0);
      }
      *(undefined1 *)(param_1 + 0x44) = 0;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 0x28) + 0x118);
      if (((iVar1 == 0) || (uVar4 = *(uint *)(iVar1 + 4), (uVar4 >> 0xe & 1) == 0)) ||
         ((uVar4 >> 0x12 & 1) != 0)) {
        bVar2 = true;
        if (*(int *)(param_1 + 0x3c) != 0) {
          fVar5 = FUN_00805080();
          local_10[3] = (float)-(fVar5 + fVar5);
          local_10[0] = 0.0;
          local_10[1] = 0.0;
          local_10[2] = 1.0;
          FUN_00808230(*(int **)(param_1 + 0x3c),local_10);
        }
      }
      else {
        bVar2 = false;
        FUN_00ecf000((void *)(param_1 + -0x24));
      }
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      local_10[0] = 1.4243649e-34;
      local_10[1] = 1.3424935e-34;
      local_10[2] = 3.8037735e-36;
      uVar4 = 0;
      do {
        piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x2c),(int)local_10[uVar4],'\x01');
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,!bVar2);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 3);
    }
  }
  return;
}
#undef local_10

// FUN_00ecfc40 @ 0x00ecfc40 (SporeApp(V2).c:1717559) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ecfc40_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffd0;
  int *piVar1;
  int *this;
  undefined4 unaff_ESI;
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_1[4] != -1) {
    piVar1 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),param_1[4]);
    (**(code **)(*param_1 + 0x30))((void *)(param_1));
    this = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),param_1[4]);
    FUN_00f25110(this,&uStack_2c,&stack0xffffffd0);
    (**(code **)(*param_1 + 0x38))((void *)(param_1), &uStack_2c,unaff_ESI);
    FUN_00f25190(this,&uStack_28,&stack0xffffffc8);
    (**(code **)(*param_1 + 0x3c))((void *)(param_1), &uStack_28,piVar1);
    puStack_24 = &_Src_01667bac;
    puStack_20 = &_Src_01667bac;
    puStack_1c = &DAT_01667bae;
    FUN_00f28b80(this,&puStack_24);
    (**(code **)(*param_1 + 0x40))((void *)(param_1), puStack_24);
    FUN_00ecf000(param_1);
    if ((2 < (int)(iStack_8 - iStack_10 & 0xfffffffeU)) && (iStack_10 != 0)) {
      FUN_00f47380(iStack_10);
    }
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[0x14],0x4a1cb6e,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  }
  *(undefined1 *)(param_1 + 0x1a) = 1;
  return;
}
#undef uStack_2c
#undef uStack_28
#undef puStack_24
#undef puStack_20
#undef puStack_1c
#undef iStack_10
#undef iStack_8
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ecfd50 @ 0x00ecfd50 (SporeApp(V2).c:1717601) [vcall_this]
undefined4 * FUN_00ecfd50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x7c) + 8))((void *)(*(int *)((int)this + 0x7c)));
  }
  *(undefined ***)((int)this + 0x70) = &PTR_purecall_013eb938;
  *(undefined ***)((int)this + 0x6c) = &PTR_purecall_013eb938;
  FUN_00ecdd70(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00ecfdf0 @ 0x00ecfdf0 (SporeApp(V2).c:1717618) [ci_lift, vcall_this]
void FUN_00ecfdf0_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  FUN_00ecfc40(param_1);
  FUN_00ecf940(param_1);
  iVar1 = param_1[4];
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x796d3a0,iVar1,0);
  return;
}

// FUN_00ecfe20 @ 0x00ecfe20 (SporeApp(V2).c:1717634)
void FUN_00ecfe20(int *param_1)
{
  FUN_00ece270(param_1);
  FUN_00ecf940(param_1);
  return;
}

// FUN_00ecff20 @ 0x00ecff20 (SporeApp(V2).c:1717644) [ci_lift, unknown_ret]
undefined4 FUN_00ecff20_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01489888;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ecff90 @ 0x00ecff90 (SporeApp(V2).c:1717654) [vcall_this]
undefined4 * FUN_00ecff90(void *this, int *param_1)
{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_014898a8;
  *(int **)((int)this + 8) = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))((void *)(param_1));
  }
  return this;
}

// FUN_00ed0030 @ 0x00ed0030 (SporeApp(V2).c:1717668) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00ed0030_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ed00c7();
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_retaddr;
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if ((((*(int *)(param_1 + 0x14) != 0) && (*(int *)(param_1 + 0x18) != 0)) &&
      (*(int **)(param_1 + 0x18) != (int *)0x0)) &&
     (piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xc))((void *)(*(int *)(param_1 + 0x18)), 0x10edf11),
     piVar1 != (int *)0x0)) {
    fStack_10 = *(float *)(param_1 + 0x34) * 100.0;
    if (fStack_10 <= 0.0) {
      fStack_10 = 0.0;
    }
    if (100.0 <= fStack_10) {
      fStack_10 = 100.0;
    }
    (**(code **)(*piVar1 + 4))((void *)(piVar1), fStack_10);
  }
  if (*(char *)(param_1 + 0x3c) != '\0') {
    if (*(char *)(param_1 + 0x3d) != '\0') goto LAB_00ed00c7;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined1 *)(param_1 + 0x3d) = 1;
  }
  if (*(char *)(param_1 + 0x3d) == '\0') {
    return;
  }
LAB_00ed00c7: ;
  iVar4 = *(int *)(param_1 + 0x38);
  iVar2 = DAT_015abf2c / 2;
  if (iVar4 < iVar2) {
    iVar4 = iVar2 - iVar4;
  }
  else {
    iVar4 = iVar4 - iVar2;
  }
  fStack_4 = (float)iVar4 / (float)iVar2;
  fStack_10 = DAT_015abf30;
  iVar4 = **(int **)(param_1 + 0x18);
  uStack_c = DAT_015abf34;
  uStack_8 = DAT_015abf38;
  uVar3 = FUN_004580c0(&fStack_10);
  (**(code **)(iVar4 + 0x5c))(uVar3);
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + unaff_retaddr;
  if (DAT_015abf2c < *(int *)(param_1 + 0x38)) {
    if ((*(char *)(param_1 + 0x3c) == '\0') && (*(char *)(param_1 + 0x3e) == '\0')) {
      iVar4 = **(int **)(param_1 + 0x18);
      uVar3 = FUN_00458a40(&DAT_015abf30);
      (**(code **)(iVar4 + 0x5c))(uVar3);
      *(undefined1 *)(param_1 + 0x3d) = 0;
      return;
    }
    iVar4 = *(int *)(param_1 + 0x38) % DAT_015abf2c;
    *(undefined1 *)(param_1 + 0x3e) = 0;
    *(int *)(param_1 + 0x38) = iVar4;
  }
  return;
}
#undef fStack_10
#undef uStack_c
#undef uStack_8
#undef fStack_4

// FUN_00ed01a0 @ 0x00ed01a0 (SporeApp(V2).c:1717736) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00ed01a0_ghidra(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffc8;
  uint uVar1;
  int iVar2;
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define aiStack_2c GHIDRA_FARR(int, [11], 0x2c)
  
  uVar1 = (**(code **)(**(int **)((int)this + 0x18) + 0x28))((void *)(*(int *)((int)this + 0x18)));
  if ((uVar1 & 1) != 0) {
    if (param_1 == 0x522f9cd) {
      if ((int *)*param_2 != (int *)0x0) {
        iStack_40 = 0x31e56741;
        param_2 = (int *)(**(code **)(*(int *)*param_2 + 0xc))((void *)(*param_2));
        if ((param_2 != (int *)0x0) && (*(int *)((int)this + 0x1c) != 0)) {
          FUN_005a7810((undefined4 *)&stack0xffffffc8);
          iVar2 = (**(code **)(**(int **)((int)this + 0x1c) + 0x10))((void *)(*(int *)((int)this + 0x1c)), param_2 + 0x13,0);
          if (iVar2 == 3) {
            *(undefined1 *)((int)this + 0x38) = 1;
            *(undefined1 *)((int)this + 0x3a) = 0;
          }
          else {
            *(undefined1 *)((int)this + 0x38) = 0;
          }
          SP_cString_cString(aiStack_2c);
          param_2 = (int *)SP_cString_cString(&iStack_40);
        }
      }
      return CONCAT31((int3)((uint)param_2 >> 8),1);
    }
    if (param_1 == 0x522f9ce) {
      *(undefined1 *)((int)this + 0x38) = 0;
      return 1;
    }
    uVar1 = param_1 + 0xf873bf95;
    if (uVar1 == 0) {
      *(undefined1 *)((int)this + 0x39) = 1;
      *(undefined1 *)((int)this + 0x3a) = 1;
    }
  }
  return uVar1 & 0xffffff00;
}
#undef iStack_40
#undef aiStack_2c
