/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00816a20 @ 0x00816a20 (SporeApp(V2).c:631348) [frame, vcall_this]
undefined4 FUN_00816a20(int param_1)
{
  GHIDRA_FRAME(0x8);
  DWORD *pDVar1;
  undefined8 uVar2;
  int *piVar3;
  int *piVar4;
  void *this;
  int *piVar5;
  int iVar6;
  longlong lVar7;
  uint uVar8;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  pDVar1 = (DWORD *)(param_1 + 0x38);
  lVar7 = FUN_0093a510((int)pDVar1);
  if (((-1 < lVar7) && (lVar7 != 0)) && (*pDVar1 == 0 && *(int *)(param_1 + 0x3c) == 0)) {
    if (*(int *)(param_1 + 0x48) == 1) {
      uVar2 = rdtsc();
      *pDVar1 = (DWORD)uVar2;
      *(int *)(param_1 + 0x3c) = (int)((ulonglong)uVar2 >> 0x20);
    }
    else {
      QueryPerformanceCounter(&local_8);
      *pDVar1 = local_8.s.LowPart;
      *(LONG *)(param_1 + 0x3c) = local_8.s.HighPart;
    }
  }
  *(undefined **)(param_1 + 0x30) = &DAT_01510d07;
  piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),0x6318e78,'\x01');
  piVar4 = (int *)WindowManager();
  if (piVar3 != (int *)0x0) {
    uVar8 = 0x5b598f7;
    this = (void *)thunk_FUN_0080fee0();
    piVar5 = (int *)cSPUILayoutManager_GetWorldMainWindow(this,uVar8);
    if ((*(char *)(param_1 + 0x5c) != '\0') && (iVar6 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3)), iVar6 == 0)
       ) {
      (**(code **)(*piVar5 + 0xd8))((void *)(piVar5), piVar3);
    }
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
    if (*(char *)(param_1 + 0x5c) != '\0') {
      piVar5 = (int *)(**(code **)(*piVar4 + 4))((void *)(piVar4), piVar3,0x300,0);
      FUN_00807340(piVar5);
    }
    piVar4 = (int *)(**(code **)(*piVar4 + 0x80))((void *)(piVar4), piVar3);
    if ((char)piVar4 == '\0') {
      piVar4 = (int *)FUN_008099a0(piVar3,*(undefined4 *)(param_1 + 0x58),'\0');
    }
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}
#undef local_8

// FUN_00816d40 @ 0x00816d40 (SporeApp(V2).c:631465) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
float10 FUN_00816d40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  int **ppiVar11;
  float unaff_EBX;
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar8 = (int *)(param_1 + 0xc);
  local_c = (int *)0x0;
  local_8 = piVar8;
  piVar1 = cSPUILayout_FindWindowByID(piVar8,0x5107b17,'\x01');
  local_4 = piVar1;
  if (((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1)), (uVar2 & 1) != 0)) &&
     (piVar3 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a), piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0);
  }
  piVar3 = cSPUILayout_FindWindowByID(piVar8,0x5107b18,'\x01');
  if (((piVar1 != (int *)0x0) && (piVar3 != (int *)0x0)) &&
     ((uVar2 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3)), (uVar2 & 1) != 0 &&
      (piVar4 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a), piVar4 != (int *)0x0)))) {
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0);
    iVar10 = *piVar3;
    iVar5 = (**(code **)(iVar10 + 0x38))();
    iVar5 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), *(undefined4 *)(iVar5 + 4));
    (**(code **)(iVar10 + 0x70))(*(undefined4 *)(iVar5 + 8));
  }
  piVar4 = cSPUILayout_FindWindowByID(piVar8,0x5107b1a,'\x01');
  if (((piVar4 != (int *)0x0) && (uVar2 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4)), (uVar2 & 1) != 0)) &&
     (piVar6 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x8ed27e7a), piVar8 = local_8,
     piVar6 != (int *)0x0)) {
    (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0);
    pfVar7 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    (**(code **)(*piVar4 + 0x70))((void *)(piVar4), *pfVar7 - (pfVar7[2] - unaff_EBX),pfVar7[1]);
    piVar8 = local_8;
  }
  piVar8 = cSPUILayout_FindWindowByID(piVar8,0x5107b19,'\x01');
  if ((((piVar4 != (int *)0x0) && (piVar8 != (int *)0x0)) &&
      (uVar2 = (**(code **)(*piVar8 + 0x28))((void *)(piVar8)), (uVar2 & 1) != 0)) &&
     (piVar6 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0x8ed27e7a), piVar6 != (int *)0x0)) {
    (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0);
    pfVar7 = (float *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
    iVar10 = *piVar8;
    local_c = (int *)ghidra_f2p((pfVar7[2] - *pfVar7));
    pfVar9 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    (**(code **)(iVar10 + 0x70))(*pfVar9 - ghidra_p2f((void *)(local_c)),pfVar7[1]);
    piVar1 = local_4;
  }
  local_8 = (int *)0x0;
  piStack_10 = (int *)0x0;
  if (((piVar3 == (int *)0x0) || (uVar2 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3)), (uVar2 & 1) == 0)) &&
     ((piVar3 = local_8, piVar1 != (int *)0x0 &&
      (uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1)), piVar3 = local_8, (uVar2 & 1) != 0)))) {
    piVar3 = piVar1;
  }
  local_8 = piVar3;
  if (((piVar8 == (int *)0x0) || (uVar2 = (**(code **)(*piVar8 + 0x28))((void *)(piVar8)), (uVar2 & 1) == 0)) &&
     ((piVar8 = piStack_10, piVar4 != (int *)0x0 &&
      (uVar2 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4)), (uVar2 & 1) != 0)))) {
    piVar8 = piVar4;
  }
  piStack_10 = piVar8;
  if ((local_8 != (int *)0x0) && (piStack_10 != (int *)0x0)) {
    iVar10 = (**(code **)(*local_8 + 0x38))((void *)(local_8));
    pfVar7 = (float *)(**(code **)(*piStack_10 + 0x38))((void *)(piStack_10));
    local_4 = (int *)ghidra_f2p((*(float *)(iVar10 + 8) - *pfVar7));
    local_8 = (int *)0x0;
    ppiVar11 = &local_4;
    if (ghidra_p2f((void *)(local_4)) <= 0.0) {
      ppiVar11 = &local_8;
    }
    local_c = *ppiVar11;
  }
  return (float10)ghidra_p2f((void *)(local_c));
}
#undef piStack_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00817040 @ 0x00817040 (SporeApp(V2).c:631572) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined1 FUN_00817040_ghidra(void *this, undefined4 *param_1, uint param_2_)
{
  GHIDRA_FRAME(0x48);
  undefined1 param_2 = (undefined1)param_2_;
  undefined4 stack0xffffffb0;
  undefined4 stack0xffffffb4;
  char cVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  void *pvVar11;
  undefined1 uVar12;
  float unaff_EBP;
  int *unaff_ESI;
  float unaff_EDI;
  float10 fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define aiStack_34 GHIDRA_FARR(int, [5], 0x34)
#define aiStack_20 GHIDRA_FARR(int, [6], 0x20)
#define cStack_8 GHIDRA_FVAR(char, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  FUN_00816990((int)this);
  *(undefined1 *)((int)this + 0x5c) = param_2;
  piVar3 = (int *)WindowManager();
  iVar4 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
  if (iVar4 == 0) {
    pvVar11 = (void *)0x0;
  }
  else {
    pvVar11 = (void *)(iVar4 + -4);
  }
  FUN_00815370(pvVar11,this);
  piStack_44 = (int *)0x0;
  piVar5 = (int *)PropertyManager();
  piVar3 = piStack_44;
  if (piStack_44 != (int *)0x0) {
    piStack_44 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uVar9 = param_1[2];
  uVar15 = *param_1;
  cVar1 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), uVar15,uVar9,&piStack_44);
  uVar12 = 0;
  if (cVar1 != '\0') {
    if (((unaff_ESI != (int *)0x0) &&
        (cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x615a51a,&puStack_4), cVar2 != '\0')) &&
       (*(short *)((int)puStack_4 + 0x12) == 1)) {
      puVar6 = FUN_0041e920(puStack_4);
      *(undefined1 *)((int)this + 0x70) = *(undefined1 *)puVar6;
    }
    if (*(char *)((int)this + 0x70) != '\0') {
      piVar3 = (int *)FUN_0067dd30();
      iVar4 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x4ea96cb);
      cVar1 = iVar4 != 0;
      puStack_4 = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, puStack_4, 1),cVar1);
    }
    uVar12 = 0;
    if (cVar1 != '\0') {
      if (unaff_ESI != (int *)0x0) {
        cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x5108509,&puStack_4);
        if ((cVar1 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 1)) {
          puVar6 = FUN_0041e920(puStack_4);
          *(undefined1 *)((int)this + 0x2c) = *(undefined1 *)puVar6;
        }
        if (((unaff_ESI != (int *)0x0) &&
            (cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xdb8b6bf2,&puStack_4), cVar1 != '\0')) &&
           (*(short *)((int)puStack_4 + 0x12) == 10)) {
          puVar6 = FUN_0041ea00(puStack_4);
          *(undefined4 *)((int)this + 0x34) = *puVar6;
        }
      }
      FUN_0093a480((void *)((int)this + 0x38),*(int *)((int)this + 0x34),'\0');
      FUN_006b5060(aiStack_20);
      FUN_006b5060(aiStack_34);
      uVar14 = 0x6b8241c9;
      piVar3 = unaff_ESI;
      uVar7 = FUN_006a1360(unaff_ESI,0x6b8241c9,aiStack_20,uVar15,uVar9);
      cStack_8 = (char)uVar7;
      FUN_006a1360(unaff_ESI,0x4629edb4,aiStack_34,piVar3,uVar14);
      if (((unaff_ESI != (int *)0x0) &&
          (cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x615a45e,&puStack_4), cVar1 != '\0')) &&
         (*(short *)((int)puStack_4 + 0x12) == 10)) {
        puVar6 = FUN_0041ea00(puStack_4);
        *(undefined4 *)((int)this + 0x6c) = *puVar6;
      }
      uVar8 = FUN_006a1250(unaff_ESI,0x61594ab,(undefined4 *)((int)this + 0x60),uVar15,uVar9);
      uStack_40 = 0x510a95b;
      uStack_3c = 0x40464100;
      pvVar11 = (void *)((int)this + 0xc);
      if ((char)uVar8 == '\0') {
        cVar1 = *(char *)((int)this + 0x5c);
        piStack_44 = (int *)0x798ed839;
      }
      else {
        cVar1 = *(char *)((int)this + 0x5c);
        piStack_44 = *(int **)((int)this + 0x60);
      }
      uVar8 = cSPUILayout_Init(pvVar11,(int *)&piStack_44,cVar1,0x5b598f7);
      puStack_4 = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, puStack_4, 1),(char)uVar8);
      if (((char)uVar8 != '\0') &&
         (piVar3 = cSPUILayout_FindWindowByID(pvVar11,0x6318e78,'\x01'), piVar3 != (int *)0x0)) {
        (**(code **)(*piVar3 + 0x104))((void *)(piVar3), this);
        fVar16 = 0.0;
        if (*(char *)((int)this + 0x2c) == '\0') {
          iVar4 = 0x5107b17;
          do {
            FUN_00816b20(this,iVar4,unaff_ESI);
            iVar4 = iVar4 + 1;
          } while (iVar4 < 0x5107b1b);
          fVar13 = FUN_00816d40((int)this);
          fVar16 = (float)fVar13;
          unaff_EBP = 0.0;
          uVar9 = FUN_00410370(unaff_ESI,0x510a385,(undefined4 *)&stack0xffffffb4);
          if ((((char)uVar9 != '\0') &&
              (piVar5 = cSPUILayout_FindWindowByID(pvVar11,0x5107b17,'\x01'), piVar5 != (int *)0x0)) &&
             (piVar5 = (int *)FUN_005ca960(piVar5), piVar5 != (int *)0x0)) {
            (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 4,1);
          }
          piVar5 = (int *)((int)this + 0x24);
          uVar9 = FUN_00410370(unaff_ESI,0x55a7c85,piVar5);
          if ((((char)uVar9 == '\0') ||
              (piVar10 = cSPUILayout_FindWindowByID(pvVar11,*piVar5 + 0x5107b17,'\x01'), piVar10 == (int *)0x0))
             || (uVar8 = (**(code **)(*piVar10 + 0x28))((void *)(piVar10)), (uVar8 & 1) == 0)) {
            *piVar5 = -1;
          }
          piVar5 = (int *)((int)this + 0x28);
          uVar9 = FUN_00410370(unaff_ESI,0x55a7c84,piVar5);
          if ((((char)uVar9 == '\0') ||
              (piVar10 = cSPUILayout_FindWindowByID(pvVar11,*piVar5 + 0x5107b17,'\x01'), piVar10 == (int *)0x0))
             || (uVar8 = (**(code **)(*piVar10 + 0x28))((void *)(piVar10)), (uVar8 & 1) == 0)) {
            *piVar5 = -1;
          }
        }
        else {
          piVar5 = cSPUILayout_FindWindowByID(pvVar11,-0xf,'\x01');
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
          }
        }
        piVar5 = cSPUILayout_FindWindowByID(pvVar11,0x1510d08,'\x01');
        if (piVar5 != (int *)0x0) {
          puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
          piStack_44 = (int *)*puVar6;
          iVar4 = *piVar5;
          uStack_40 = puVar6[1];
          uStack_3c = puVar6[2];
          uStack_38 = puVar6[3];
          uVar9 = SP_cString_c_str((int)aiStack_34);
          (**(code **)(iVar4 + 0x80))(uVar9);
          piVar10 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0xf15f4bd);
          (**(code **)(*piVar10 + 0x1c))((void *)(piVar10), 1);
          iVar4 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
          piStack_44 = (int *)ghidra_f2p((unaff_EBP + (*(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4))));
          (**(code **)(*piVar5 + 0x6c))((void *)(piVar5), &stack0xffffffb0);
          (**(code **)(*piVar3 + 0x74))
                    ((void *)(piVar3), unaff_EBP - unaff_EDI,
                     ((fVar16 - ghidra_p2f((void *)(unaff_ESI))) + unaff_EDI + ghidra_p2f((void *)(unaff_ESI))) - ghidra_p2f((void *)(unaff_ESI))
                    );
          (**(code **)(*piVar3 + 0x94))((void *)(piVar3));
          (**(code **)(*piVar3 + 0x90))((void *)(piVar3));
          FUN_00807340(piVar3);
        }
        if ((cStack_8 != '\0') &&
           (piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), &DAT_01510d07,1), piVar3 != (int *)0x0)) {
          iVar4 = *piVar3;
          uVar9 = SP_cString_c_str((int)aiStack_20);
          (**(code **)(iVar4 + 0x80))(uVar9);
          piVar3 = cSPUILayout_FindWindowByID(pvVar11,0x511f230,'\x01');
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
          }
        }
      }
      SP_cString_cString(aiStack_34);
      SP_cString_cString(aiStack_20);
      uVar12 = GHIDRA_PART(uchar, puStack_4, 0);
    }
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return uVar12;
}
#undef piStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef aiStack_34
#undef aiStack_20
#undef cStack_8
#undef puStack_4
