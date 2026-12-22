/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
typedef int (__fastcall *ci_io_read_thiscall)(void *self, void *unused_edx, void *dest, unsigned int size);
void ghidra_log(const char *fmt, ...);
typedef void (__fastcall *ci_thiscall_void)(void *self, void *unused_edx);
typedef int (__fastcall *ci_thiscall_read)(void *self, void *unused_edx,
                                           void *dest, unsigned int size);

// FUN_008dd1b0 @ 0x008dd1b0 (SporeApp(V2).c:771161)
int FUN_008dd1b0(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 4);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  return iVar1 + 1;
}

// FUN_008dd1c0 @ 0x008dd1c0 (SporeApp(V2).c:771177) [vcall_this]
int FUN_008dd1c0(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 1;
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar2 = iVar2 + -1;
  if (iVar2 == 0) {
    LOCK();
    *piVar1 = 1;
    UNLOCK();
    if (param_1 != (undefined4 *)0x0) {
      (**(code **)*param_1)((void *)(param_1), 1);
    }
    iVar2 = 0;
  }
  return iVar2;
}

// Reload_0a4f70 @ 0x00936380 (SporeApp(V2).c:838173) [vcall_this]
uint Reload_0a4f70(void *this, undefined4 param_1)
{
  uint uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0x18))((void *)(this), param_1);
  if ((char)uVar1 != '\0') {
    uVar1 = (**(code **)(*(int *)this + 0x10))((void *)(this));
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}

// FUN_00936410 @ 0x00936410 (SporeApp(V2).c:838196)
#undef DAT_01669948
#define DAT_01669948 (*(int * *)GIMG(0x1669948))
undefined4 FUN_00936410(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = DAT_01669948;
  DAT_01669948 = param_1;
  return uVar1;
}
#undef DAT_01669948
#define DAT_01669948 (*(undefined4 *)GIMG(0x1669948))

// FUN_00936420 @ 0x00936420 (SporeApp(V2).c:838208)
undefined4 FUN_00936420(int param_1)
{
  if ((*(int *)(param_1 + 8) == 0) && (*(int *)(param_1 + 0x1c) == *(int *)(param_1 + 0x20))) {
    return 0;
  }
  return 1;
}

// FUN_009364f0 @ 0x009364f0 (SporeApp(V2).c:838268) [vcall_this]
undefined4 FUN_009364f0(void *this, undefined4 param_1)
{
  LONG LVar1;
  int iVar2;
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x20),(uint *)&DAT_0143e97c);
  if (*(int *)((int)this + 8) != *(int *)((int)this + 0xc)) {
    iVar2 = *(int *)((int)this + 0xc) - *(int *)((int)this + 8);
    while (1 < (uint)(iVar2 >> 2)) {
      (**(code **)(*(int *)this + 0x14))((void *)(this), *(undefined4 *)(*(int *)((int)this + 8) + 4),param_1);
      iVar2 = *(int *)((int)this + 0xc) - *(int *)((int)this + 8);
    }
  }
  LVar1 = FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x20));
  return CONCAT31((int3)((uint)LVar1 >> 8),1);
}

// Load_0a5990 @ 0x009365e0
/* GHIDRA-STUB: body failed to compile as C: too many arguments to function 'pFVar4' @@ iVar5 = (*pFVar4)(FUN_00936440,uVar3,&pcStack_8,&uStack_c); */
undefined4 Load_0a5990_ghidra(int *param_1)
{
  ghidra_unimplemented("Load_0a5990_ghidra");
  return (undefined4)0;
}
#if 0
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  HMODULE hModule;
  FARPROC pFVar4;
  int iVar5;
  LPCWSTR lpLibFileName;
  undefined4 uStack_c;
  code *pcStack_8;
  int iStack_4;
  
  uVar3 = (**(code **)(*param_1 + 0x1c))();
  if ((char)uVar3 != '\0') {
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  lpLibFileName = (LPCWSTR)param_1[3];
  if (lpLibFileName != (LPCWSTR)param_1[4]) {
    hModule = LoadLibraryW(lpLibFileName);
    lpLibFileName = (LPCWSTR)0x0;
    if (hModule != (HMODULE)0x0) {
      pFVar4 = GetProcAddress(hModule,"EASharedLibraryStartupFunction");
      if (pFVar4 != (FARPROC)0x0) {
        if (DAT_01669948 == (int *)0x0) {
          uVar3 = 0;
        }
        else {
          uVar3 = (**(code **)(*DAT_01669948 + 0x24))();
        }
        uStack_c = 0;
        pcStack_8 = (code *)0x0;
        iVar5 = (*pFVar4)(FUN_00936440,uVar3,&pcStack_8,&uStack_c);
        if (((char)iVar5 != '\0') && (pcStack_8 != (code *)0x0)) {
          iStack_4 = 0;
          cVar2 = (*pcStack_8)("OnSharedLibraryLoad",uStack_c,&iStack_4,0,0,0);
          if ((cVar2 == '\0') || (iStack_4 != 0)) {
            pcVar1 = *(code **)(*param_1 + 0x24);
            param_1[2] = (int)hModule;
            uVar3 = (*pcVar1)(pcStack_8,uStack_c);
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
        }
      }
      lpLibFileName = (LPCWSTR)FreeLibrary(hModule);
    }
  }
  return (uint)lpLibFileName & 0xffffff00;
#endif

// FUN_009366d0 @ 0x009366d0 (SporeApp(V2).c:838371) [regvars]
uint FUN_009366d0(void *this, int param_1)
{
  int *piVar1;
  int *in_EAX;
  
  if (param_1 != 0) {
    piVar1 = *(int **)((int)this + 0x20);
    in_EAX = *(int **)((int)this + 0x1c);
    if (in_EAX != piVar1) {
      do {
        if (*in_EAX == param_1) break;
        in_EAX = in_EAX + 2;
      } while (in_EAX != piVar1);
      if (in_EAX != piVar1) {
        *in_EAX = piVar1[-2];
        in_EAX[1] = piVar1[-1];
        *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + -8;
        return CONCAT31((int3)((uint)in_EAX >> 8),1);
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00936740 @ 0x00936740 (SporeApp(V2).c:838398)
void FUN_00936740(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0143e9c8;
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 8));
  FUN_005c7f10(param_1 + 2);
  return;
}

// FUN_00936760 @ 0x00936760 (SporeApp(V2).c:838409) [ci_lift, vcall_this, vcall_unknown_this]
uint FUN_00936760_ghidra(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  LPCRITICAL_SECTION this_00;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  LONG LVar5;
  
  if ((param_1 != (int *)0x0) &&
     (piVar3 = (int *)(**(code **)(*(int *)this + 0x24))((void *)(this)), param_1 == piVar3)) {
    return (uint)piVar3 & 0xffffff00;
  }
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x20);
  FUN_009221b0(this_00,(uint *)&DAT_0143e97c);
  piVar3 = *(int **)((int)this + 8);
  while( true ) {
    if (*(int **)((int)this + 0xc) <= piVar3) {
      uVar4 = FUN_00922270(this_00);
      return uVar4 & 0xffffff00;
    }
    if ((int *)*piVar3 == param_1) break;
    piVar3 = piVar3 + 1;
  }
  if (param_2 != '\0') {
    (**(code **)(*(int *)*piVar3 + 0x18))((void *)(*piVar3), 1);
  }
  piVar1 = *(int **)(*(int *)((int)this + 0xc) + -4);
  piVar2 = (int *)*piVar3;
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *piVar3 = (int)piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -4;
  if ((int *)**(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(*(int *)**(int **)((int)this + 0xc) + 8))();
  }
  LVar5 = FUN_00922270(this_00);
  return CONCAT31((int3)((uint)LVar5 >> 8),1);
}

// FUN_00936820 @ 0x00936820 (SporeApp(V2).c:838458) [vcall_this]
uint FUN_00936820(void *this, int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 != 0) {
    FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x20),(uint *)&DAT_0143e97c);
    uVar6 = *(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2;
    uVar5 = uVar6;
    if (param_2 <= uVar6) {
      uVar5 = param_2;
    }
    param_2 = uVar5;
    uVar5 = 0;
    if (param_2 != 0) {
      do {
        piVar3 = *(int **)(*(int *)((int)this + 8) + uVar5 * 4);
        piVar4 = *(int **)(param_1 + uVar5 * 4);
        if (piVar3 != piVar4) {
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
          *(int **)(param_1 + uVar5 * 4) = piVar3;
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 8))((void *)(piVar4));
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_2);
    }
    FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x20));
    return uVar6;
  }
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x20),(uint *)&DAT_0143e97c);
  iVar1 = *(int *)((int)this + 0xc);
  iVar2 = *(int *)((int)this + 8);
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x20));
  return iVar1 - iVar2 >> 2;
}

// FUN_009368f0 @ 0x009368f0 (SporeApp(V2).c:838505)
undefined4 * FUN_009368f0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0143e9c8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  sym_0Mutex(param_1 + 8,(char *)0x0,'\x01');
  return param_1;
}

// FUN_00936950 @ 0x00936950 (SporeApp(V2).c:838532) [frame, regvars, vcall_this]
uint FUN_00936950(void *this, LPCWSTR param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  undefined4 *this_00;
  char cVar1;
  uint in_EAX;
  uint uVar2;
  HMODULE hModule;
  FARPROC pFVar3;
#define aiStack_10 GHIDRA_FARR(int, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_1 == (LPCWSTR)0x0) {
    return in_EAX & 0xffffff00;
  }
  uVar2 = (**(code **)(*(int *)this + 0x20))((void *)(this));
  if ((char)uVar2 != '\0') {
    hModule = LoadLibraryW(param_1);
    uVar2 = 0;
    if (hModule != (HMODULE)0x0) {
      pFVar3 = GetProcAddress(hModule,"EASharedLibraryStartupFunction");
      uVar2 = FreeLibrary(hModule);
      if (pFVar3 != (FARPROC)0x0) {
        this_00 = (undefined4 *)((int)this + 0xc);
        FUN_0056e2d0(aiStack_10,this_00);
        FUN_005c3d90(this_00,param_1);
        if (param_2 != '\0') {
          cVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this), 0);
          if (cVar1 == '\0') {
            FUN_0057cb60(this_00,aiStack_10);
            uVar2 = FUN_00933960(aiStack_10);
            goto LAB_009369e0;
          }
        }
        if ((2 < (int)(iStack_8 - aiStack_10[0] & 0xfffffffeU)) && (aiStack_10[0] != 0)) {
          aiStack_10[0] = FUN_00f47380(aiStack_10[0]);
        }
        return CONCAT31((int3)((uint)aiStack_10[0] >> 8),1);
      }
    }
  }
LAB_009369e0: ;
  return uVar2 & 0xffffff00;
}
#undef aiStack_10
#undef iStack_8

// Unload @ 0x00936b70 (SporeApp(V2).c:838654) [vcall_this]
undefined1 Unload(void *this, undefined4 param_1)
{
  HMODULE hLibModule;
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)this + 0x1c))((void *)(this));
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)this + 0x20))((void *)(this));
    if (((char)param_1 == '\0') && (cVar1 == '\0')) {
      return 0;
    }
    if (*(int *)((int)this + 8) == 0) {
      erase_0a5f80((void *)((int)this + 0x1c),*(undefined4 **)((int)this + 0x1c),
                   *(undefined4 **)((int)this + 0x20));
    }
    else {
      param_1 = 0;
      (**(code **)(*(int *)this + 0x2c))((void *)(this), "OnSharedLibraryUnload",&param_1,0,0,0);
      erase_0a5f80((void *)((int)this + 0x1c),*(undefined4 **)((int)this + 0x1c),
                   *(undefined4 **)((int)this + 0x20));
      hLibModule = *(HMODULE *)((int)this + 8);
      *(undefined4 *)((int)this + 8) = 0;
      if (hLibModule != (HMODULE)0x0) {
        FreeLibrary(hLibModule);
        return 1;
      }
    }
  }
  return 1;
}

// FUN_00936c00 @ 0x00936c00 (SporeApp(V2).c:838688) [code_label, frame, regvars]
undefined4 FUN_00936c00(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00936c6a();
  int *piVar1;
  uint in_EAX;
  int *piVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (param_1 == 0) {
    return in_EAX & 0xffffff00;
  }
  piVar1 = *(int **)((int)this + 0x20);
  piVar2 = *(int **)((int)this + 0x1c);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 2;
    } while (piVar2 != piVar1);
    if (piVar2 != piVar1) goto LAB_00936c6a;
  }
  piVar1 = *(int **)((int)this + 0x20);
  local_8 = param_1;
  local_4 = param_2;
  if (piVar1 < *(int **)((int)this + 0x24)) {
    *(int **)((int)this + 0x20) = piVar1 + 2;
    piVar2 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      piVar1[1] = param_2;
      *piVar1 = param_1;
      return CONCAT31((int3)((uint)piVar1 >> 8),1);
    }
  }
  else {
    piVar2 = (int *)FUN_009a0c50((void *)((int)this + 0x1c),piVar1,&local_8);
  }
LAB_00936c6a: ;
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_00936c80 @ 0x00936c80 (SporeApp(V2).c:838730)
undefined4 * FUN_00936c80(void *this, int param_1, int param_2)
{
  *(undefined ***)this = &PTR_LAB_013f65b4;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_0143e9f0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined **)((int)this + 0xc) = &_Src_01667bac;
  *(undefined **)((int)this + 0x10) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x14) = &DAT_01667bae;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  sym_0Mutex((void *)((int)this + 0x30),(char *)0x0,'\x01');
  FUN_00936c00(this,param_1,param_2);
  return this;
}

// FUN_00936ce0 @ 0x00936ce0 (SporeApp(V2).c:838752)
void FUN_00936ce0(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0143e9f0;
  if ((param_1[2] != 0) || (param_1[7] != param_1[8])) {
    Unload(param_1,1);
  }
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0xc));
  iVar1 = param_1[7];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[3];
  if ((2 < (int)(param_1[5] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_LAB_013f65b4;
  return;
}

// FUN_00936d50 @ 0x00936d50 (SporeApp(V2).c:838776) [code_label, vcall_this]
undefined4 FUN_00936d50(void *this, int param_1, int *param_2)
{
  extern uint LAB_00936df7();
  int *piVar1;
  void *this_00;
  int *piVar2;
  LONG LVar3;
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x20),(uint *)&DAT_0143e97c);
  if (*(int *)((int)this + 8) == *(int *)((int)this + 0xc)) {
    this_00 = (void *)DoAllocateBuckets_e68c90(0x60,"UTF/SharedLibraryRegistry/SharedLibrary",0);
    if (this_00 == (void *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_00936c80(this_00,param_1,(int)param_2);
    }
    param_2 = piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar1 = *(int **)((int)this + 0xc);
    if (piVar1 < *(int **)((int)this + 0x10)) {
      *(int **)((int)this + 0xc) = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = (int)piVar2;
        if (piVar2 == (int *)0x0) goto LAB_00936df7;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    else {
      FUN_00936a20((void *)((int)this + 8),piVar1,(int *)&param_2);
      piVar2 = param_2;
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
LAB_00936df7: ;
  LVar3 = FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x20));
  return CONCAT31((int3)((uint)LVar3 >> 8),1);
}

// FUN_00936e10 @ 0x00936e10 (SporeApp(V2).c:838821) [vcall_this]
undefined4 FUN_00936e10(int *param_1)
{
  LONG LVar1;
  
  (**(code **)(*param_1 + 0x18))((void *)(param_1), 1);
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 8),(uint *)&DAT_0143e97c);
  FUN_005c2170(param_1 + 2,(int *)param_1[2],(int *)param_1[3]);
  LVar1 = FUN_00922270((LPCRITICAL_SECTION)(param_1 + 8));
  return CONCAT31((int3)((uint)LVar1 >> 8),1);
}

// FUN_00936e50 @ 0x00936e50 (SporeApp(V2).c:838835) [code_label, vcall_this]
int * FUN_00936e50(void *this, LPCWSTR param_1, undefined4 param_2)
{
  extern uint LAB_00936ebd();
  LPCRITICAL_SECTION this_00;
  WCHAR WVar1;
  int *piVar2;
  char cVar3;
  WCHAR *pWVar4;
  int iVar5;
  LPCWSTR pWVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x20);
  FUN_009221b0(this_00,(uint *)&DAT_0143e97c);
  puVar7 = *(undefined4 **)((int)this + 8);
  if (puVar7 < *(undefined4 **)((int)this + 0xc)) {
    do {
      piVar2 = (int *)*puVar7;
      pWVar4 = (WCHAR *)(**(code **)(*piVar2 + 0x34))((void *)(piVar2));
      if ((pWVar4 != (WCHAR *)0x0) && (pWVar6 = param_1, param_1 != (LPCWSTR)0x0)) {
        do {
          WVar1 = *pWVar4;
          bVar8 = (ushort)WVar1 < (ushort)*pWVar6;
          if (WVar1 != *pWVar6) {
LAB_00936ebd: ;
            iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_00936ec2;
          }
          if (WVar1 == L'\0') break;
          WVar1 = pWVar4[1];
          bVar8 = (ushort)WVar1 < (ushort)pWVar6[1];
          if (WVar1 != pWVar6[1]) goto LAB_00936ebd;
          pWVar4 = pWVar4 + 2;
          pWVar6 = pWVar6 + 2;
        } while (WVar1 != L'\0');
        iVar5 = 0;
LAB_00936ec2: ;
        if (iVar5 == 0) {
          FUN_00922270(this_00);
          return piVar2;
        }
      }
      puVar7 = puVar7 + 1;
    } while (puVar7 < *(undefined4 **)((int)this + 0xc));
  }
  FUN_00922270(this_00);
  pWVar6 = (LPCWSTR)DoAllocateBuckets_e68c90(0x60,"UTF/SharedLibraryRegistry/SharedLibrary",0);
  cVar3 = (char)param_2;
  if (pWVar6 == (LPCWSTR)0x0) {
    pWVar6 = (LPCWSTR)0x0;
  }
  else {
    *(undefined ***)pWVar6 = &PTR_LAB_013f65b4;
    LOCK();
    pWVar6[2] = L'\0';
    pWVar6[3] = L'\0';
    UNLOCK();
    *(undefined ***)pWVar6 = &PTR_FUN_0143e9f0;
    pWVar6[4] = L'\0';
    pWVar6[5] = L'\0';
    *(undefined **)(pWVar6 + 6) = &_Src_01667bac;
    *(undefined **)(pWVar6 + 8) = &_Src_01667bac;
    *(undefined2 **)(pWVar6 + 10) = &DAT_01667bae;
    pWVar6[0xe] = L'\0';
    pWVar6[0xf] = L'\0';
    pWVar6[0x10] = L'\0';
    pWVar6[0x11] = L'\0';
    pWVar6[0x12] = L'\0';
    pWVar6[0x13] = L'\0';
    sym_0Mutex(pWVar6 + 0x18,(char *)0x0,'\x01');
    FUN_00936950(pWVar6,param_1,cVar3);
  }
  param_1 = pWVar6;
  if (pWVar6 != (LPCWSTR)0x0) {
    (**(code **)(*(int *)pWVar6 + 4))((void *)(pWVar6));
  }
  if ((cVar3 != '\0') && (cVar3 = (**(code **)(*(int *)pWVar6 + 0x1c))((void *)(pWVar6)), cVar3 == '\0')) {
    (**(code **)(*(int *)pWVar6 + 8))((void *)(pWVar6));
    return (int *)0x0;
  }
  FUN_009221b0(this_00,(uint *)&DAT_0143e97c);
  piVar2 = *(int **)((int)this + 0xc);
  if (piVar2 < *(int **)((int)this + 0x10)) {
    *(int **)((int)this + 0xc) = piVar2 + 1;
    if ((piVar2 != (int *)0x0) && (*piVar2 = (int)pWVar6, pWVar6 != (LPCWSTR)0x0)) {
      (**(code **)(*(int *)pWVar6 + 4))((void *)(pWVar6));
    }
  }
  else {
    FUN_00936a20((void *)((int)this + 8),piVar2,(int *)&param_1);
    pWVar6 = param_1;
  }
  FUN_00922270(this_00);
  if (pWVar6 != (LPCWSTR)0x0) {
    (**(code **)(*(int *)pWVar6 + 8))((void *)(pWVar6));
  }
  return (int *)pWVar6;
}

// FUN_00937010 @ 0x00937010 (SporeApp(V2).c:838937) [code_label, vcall_this]
undefined4 FUN_00937010(void *this, int *param_1)
{
  extern uint LAB_00937095();
  int *piVar1;
  LONG LVar2;
  int *piVar3;
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x20),(uint *)&DAT_0143e97c);
  piVar3 = param_1;
  for (piVar1 = *(int **)((int)this + 8); piVar1 < *(int **)((int)this + 0xc); piVar1 = piVar1 + 1)
  {
    if ((int *)*piVar1 == param_1) goto LAB_00937095;
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar1 < *(int **)((int)this + 0x10)) {
    *(int **)((int)this + 0xc) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar3;
      if (piVar3 == (int *)0x0) goto LAB_00937095;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  else {
    FUN_00936a20((void *)((int)this + 8),piVar1,(int *)&param_1);
    piVar3 = param_1;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
LAB_00937095: ;
  LVar2 = FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x20));
  return CONCAT31((int3)((uint)LVar2 >> 8),1);
}
