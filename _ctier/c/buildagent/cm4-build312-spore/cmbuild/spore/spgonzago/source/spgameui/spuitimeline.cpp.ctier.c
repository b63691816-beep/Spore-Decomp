/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b26ec0 @ 0x00b26ec0 (SporeApp(V2).c:1142485) [ci_lift, vcall_unknown_this]
void FUN_00b26ec0_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_0145fa08;
  param_1[1] = &PTR_LAB_0145f9b8;
  param_1[2] = &PTR_LAB_0145f9b0;
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  iVar1 = param_1[0xd];
  if ((2 < (int)(param_1[0xf] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar2 = (int *)param_1[8];
  if (piVar2 != (int *)0x0) {
    param_1[8] = 0;
    FUN_00571db0(piVar2,param_1[9],param_1[10],param_1[0xb],param_1[0xc]);
  }
  FUN_00b5b9a0(param_1 + 1);
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00b294c0 @ 0x00b294c0 (SporeApp(V2).c:1144028) [code_label, frame, regvars, vcall_this]
#undef DAT_0167a60c
#undef DAT_0167df60
#undef DAT_0167df64
#undef PTR_u__spo_015689a8
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
#define DAT_0167df60 (*(undefined4 *)GIMG(0x167df60))
#define DAT_0167df64 (*(int *)GIMG(0x167df64))
#define PTR_u__spo_015689a8 (*(undefined4 *)GIMG(0x15689a8))
uint FUN_00b294c0(void *this, short *param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00b29640();
  extern uint LAB_00b297e6();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  short sVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined3 extraout_var;
  undefined4 *puVar5;
  int *piVar6;
  undefined *puVar7;
  void *this_00;
  char *pcVar8;
  int ******ppppppiVar9;
  int *****this_01;
  undefined4 uVar10;
  int *piVar11;
  short *psVar12;
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  iVar3 = FUN_00b3d2a0();
  uVar4 = FUN_00baad00(iVar3);
  if ((char)uVar4 == '\0') {
    return uVar4;
  }
  if (param_2 != '\0') {
    cVar2 = FUN_00b282e0(this);
    uVar4 = CONCAT31(extraout_var,cVar2);
    if (cVar2 == '\0') goto LAB_00b297e6;
  }
  if (param_1 == (short *)0x0) {
    iVar3 = FUN_01021370();
    puVar5 = (undefined4 *)FUN_00ecdba0(iVar3);
    if ((short **)puVar5 != &DAT_0167df60) {
      FUN_00423650(&DAT_0167df60,(void *)*puVar5,(undefined2 *)puVar5[1]);
    }
    puVar5 = FUN_0057cba0(local_10,(int *)&DAT_0167df60,(short *)PTR_u__spo_015689a8);
    if ((short **)puVar5 != &DAT_0167df60) {
      FUN_00423650(&DAT_0167df60,(void *)*puVar5,(undefined2 *)puVar5[1]);
    }
    if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
  }
  else {
    sVar1 = *param_1;
    psVar12 = param_1;
    while (sVar1 != 0) {
      psVar12 = psVar12 + 1;
      sVar1 = *psVar12;
    }
    FUN_00423650(&DAT_0167df60,param_1,param_1 + ((int)psVar12 - (int)param_1 >> 1));
  }
  uVar4 = 0;
  psVar12 = DAT_0167df60;
  if (DAT_0167df64 - (int)DAT_0167df60 >> 1 != 0) {
    do {
      if ((psVar12[uVar4] == 0x5c) || (psVar12[uVar4] == 0x2f)) {
        psVar12[uVar4] = 0x5f;
        psVar12 = DAT_0167df60;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(DAT_0167df64 - (int)psVar12 >> 1));
  }
  if (param_2 != '\0') {
    piVar6 = (int *)SP_MessageServer();
    (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x680c633,DAT_0167df60,0);
  }
  puVar7 = (undefined *)FUN_00b5b800();
  if (puVar7 == &DAT_01654c04) {
    this_00 = (void *)FUN_00b3d300();
    pcVar8 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8)
    ;
    if (1 < (uint)(*(int *)(pcVar8 + 8) - *(int *)(pcVar8 + 4) >> 2)) goto LAB_00b29640;
  }
  else {
LAB_00b29640: ;
    if (DAT_0167a60c == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
      if (puVar5 == (undefined4 *)0x0) {
        DAT_0167a60c = (undefined4 *)0x0;
      }
      else {
        DAT_0167a60c = FUN_00ae5c30(puVar5);
      }
    }
    FUN_00ae5930((int)DAT_0167a60c);
  }
  FUN_006b2350();
  if (param_2 != '\0') {
    ppppppiVar9 = (int ******)FUN_00b3d2a0();
    this_01 = FUN_00bb9950(ppppppiVar9);
    uVar10 = FUN_00b5b800();
    switch(uVar10) {
    case 0x1654c00: ;
      FUN_00bb9ad0(this_01,1);
      cVar2 = '\x01';
      goto LAB_00b296cc;
    case 0x1654c01: ;
      uVar10 = 1;
      break;
    case 0x1654c02: ;
      uVar10 = 2;
      break;
    default: ;
      goto switchD_00b296a1_caseD_1654c03;
    case 0x1654c04: ;
      uVar10 = 4;
      break;
    case 0x1654c05: ;
      uVar10 = 5;
    }
    FUN_00bb9ad0(this_01,uVar10);
    cVar2 = '\0';
LAB_00b296cc: ;
    FUN_00bb9b00(this_01,0x80,cVar2);
switchD_00b296a1_caseD_1654c03: ;
    FUN_00bb9b00(this_01,2,'\x01');
    iVar3 = FUN_01021370();
    if (iVar3 != 0) {
      *(uint *)(iVar3 + 0x2c) = *(uint *)(iVar3 + 0x2c) | 1;
    }
  }
  FUN_006b4840();
  iVar3 = FUN_00b3d350();
  if (param_2 == '\0') {
    if (*(int *)(iVar3 + 0x24) != 0) {
      iVar3 = FUN_00b3d350();
      (**(code **)(**(int **)(iVar3 + 0x24) + 0x80))((void *)(*(int *)(iVar3 + 0x24)));
      iVar3 = FUN_00b3d350();
      uVar10 = (**(code **)(**(int **)(iVar3 + 0x24) + 8))((void *)(*(int *)(iVar3 + 0x24)));
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Simulator/NounDefinition",0);
      if (puVar5 == (undefined4 *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)FUN_006a1c40(puVar5);
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
        }
      }
      (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), uVar10);
      piVar11 = (int *)PropertyManager();
      (**(code **)(*piVar11 + 0x34))((void *)(piVar11), piVar6,0xbb3685dc,0x4729a47);
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  else if (*(int *)(iVar3 + 0x24) != 0) {
    iVar3 = FUN_00b3d350();
    (**(code **)(**(int **)(iVar3 + 0x24) + 0x84))((void *)(*(int *)(iVar3 + 0x24)));
  }
  FUN_00b28ec0(DAT_0167df60);
  uVar10 = FUN_006b4840();
  if (param_2 == '\0') {
    return CONCAT31((int3)((uint)uVar10 >> 8),1);
  }
  iVar3 = FUN_00b3d2a0();
  uVar4 = FUN_00baad00(iVar3);
  if ((char)uVar4 != '\0') {
    uVar4 = FUN_00b28750(this);
    return uVar4;
  }
LAB_00b297e6: ;
  return uVar4 & 0xffffff00;
}
#undef local_10
#undef local_8
#undef DAT_0167a60c
#undef DAT_0167df60
#undef DAT_0167df64
#undef PTR_u__spo_015689a8
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))
#define DAT_0167df60 (*(undefined * *)GIMG(0x167df60))
#define DAT_0167df64 (*(undefined2 * *)GIMG(0x167df64))

// FUN_00e01d00 @ 0x00e01d00 (SporeApp(V2).c:1586378) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e01d00_ghidra(int param_1)
{
  void *this;
  undefined8 uVar1;
  int *piVar2;
  int iVar3;
  LARGE_INTEGER LStack_8;
  
  piVar2 = (int *)WindowManager();
  iVar3 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = iVar3 + -4;
  }
  *(undefined1 *)(iVar3 + 0x28d) = 1;
  iVar3 = *(int *)(param_1 + 0x5c);
  this = *(void **)(iVar3 + 8);
  if (this != (void *)0x0) {
    FUN_00810590(this,0);
  }
  iVar3 = *(int *)(iVar3 + 4);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x10) != 0)) {
    FUN_00810590(*(void **)(iVar3 + 0x10),0);
  }
  if (*(int *)(param_1 + 0x50) == 1) {
    uVar1 = rdtsc();
    *(int *)(param_1 + 0x40) = (int)uVar1;
    *(int *)(param_1 + 0x44) = (int)((ulonglong)uVar1 >> 0x20);
  }
  else {
    QueryPerformanceCounter(&LStack_8);
    *(DWORD *)(param_1 + 0x40) = LStack_8.s.LowPart;
    *(LONG *)(param_1 + 0x44) = LStack_8.s.HighPart;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if (DAT_016a1890 == '\0') {
    iVar3 = FUN_00b3d380();
    FUN_00b32220(iVar3);
  }
  DAT_016a1890 = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e36ed0 @ 0x00e36ed0 (SporeApp(V2).c:1623866)
int FUN_00e36ed0(int param_1)
{
  int iVar1;
  
  iVar1 = param_1;
  if (param_1 == -1) {
    iVar1 = FUN_00b5b800();
  }
  switch(iVar1) {
  case 0x1654c00: ;
    return 0;
  case 0x1654c01: ;
    return 1;
  case 0x1654c02: ;
    return 2;
  default: ;
    return param_1;
  case 0x1654c04: ;
    return 3;
  case 0x1654c05: ;
    return 4;
  case 0x1654c10: ;
    return 5;
  }
}

// FUN_00e37970 @ 0x00e37970 (SporeApp(V2).c:1624351) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e37970_ghidra(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  }
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3475365);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475381,0x9694e9ca);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,uVar2);
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  }
  *(undefined1 *)(param_1 + 0x371) = 1;
  FUN_0093a480((void *)(param_1 + 0x350),500,'\x01');
  if (*(int **)(param_1 + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x58) + 0x7c))((void *)(*(int *)(param_1 + 0x58)), 1,0);
  }
  if (*(int **)(param_1 + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x60) + 0x7c))((void *)(*(int *)(param_1 + 0x60)), 1,0);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x30),0x4486ae8,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x30),0x4486b30,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x30),0x54e53d9d,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x30),-0xab5a224,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x30),0x61388da,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x30),0x61388db,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x30),0x694d94c,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x30),0x694d94b,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  iVar4 = 0;
  iVar3 = *(int *)(param_1 + 0x188) - *(int *)(param_1 + 0x184) >> 2;
  if (0 < iVar3) {
    do {
      FUN_00e46020(*(void **)(*(int *)(param_1 + 0x184) + iVar4 * 4),0);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e38240 @ 0x00e38240 (SporeApp(V2).c:1624722) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
#undef DAT_015fd918
#undef _DAT_016acc4c
#undef _DAT_016acc50
#undef _DAT_016acc54
#undef _DAT_016acc58
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define _DAT_016acc4c (*(undefined4 *)GIMG(0x16acc4c))
#define _DAT_016acc50 (*(undefined4 *)GIMG(0x16acc50))
#define _DAT_016acc54 (*(undefined4 *)GIMG(0x16acc54))
#define _DAT_016acc58 (*(undefined4 *)GIMG(0x16acc58))
undefined4 FUN_00e38240_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffe0;
  bool bVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 unaff_ESI;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  bVar1 = FUN_006a25a0(DAT_015fd918,0x6dd5a65c);
  if (((!bVar1) && (*(uint *)(param_1 + 0x490) < *(uint *)(param_1 + 0x488))) &&
     (*(int *)(param_1 + 0x374 + *(uint *)(param_1 + 0x490) * 4) != 0)) {
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    piVar3 = (int *)FUN_00401010();
    cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), &local_1c);
    if (cVar2 != '\0') {
      if ((_DAT_016acc58 & 1) == 0) {
        _DAT_016acc58 = _DAT_016acc58 | 1;
        _DAT_016acc4c = 0;
        _DAT_016acc50 = 0;
        _DAT_016acc54 = 0;
      }
      uVar4 = FUN_005f78f0((int *)&stack0xffffffe0,(int *)&DAT_016acc4c);
      if (((char)uVar4 != '\0') && (local_1c != 0x476a98c7)) {
        iVar5 = FUN_00401090();
        piVar3 = (int *)FUN_004df400(iVar5);
        uVar4 = FUN_005f78f0((int *)&stack0xffffffe0,piVar3);
        if ((char)uVar4 != '\0') {
          piVar3 = (int *)(param_1 + 0x3c4);
          _DAT_016acc50 = local_1c;
          _DAT_016acc54 = local_18;
          iStack_10 = local_1c;
          uStack_8 = 0;
          uStack_c = local_18;
          _DAT_016acc4c = unaff_ESI;
          if ((int *)*piVar3 != (int *)0x0) {
            (**(code **)(*(int *)*piVar3 + 8))((void *)(*piVar3));
          }
          if (*piVar3 == 0) {
            puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x78,"UI/TimelineSporepediaCardData",0);
            if (puVar6 == (undefined4 *)0x0) {
              iVar5 = 0;
            }
            else {
              iVar5 = FUN_00642100(puVar6);
            }
            SP_cSPAssetData_operator(piVar3,iVar5);
          }
          (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3), &local_14);
          piVar7 = *(int **)(param_1 + 0x3c8 + *(int *)(param_1 + 0x490) * 4);
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
          }
          if (*(int *)(param_1 + 0x3c8 + *(int *)(param_1 + 0x490) * 4) == 0) {
            puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x108,"UI/TimelineSporepediaCardView",0);
            if (puVar6 == (undefined4 *)0x0) {
              piVar7 = (int *)0x0;
            }
            else {
              piVar7 = FUN_00657f70(puVar6);
            }
            FUN_00b5f950((void *)(param_1 + 0x3c8 + *(int *)(param_1 + 0x490) * 4),piVar7);
          }
          (**(code **)(**(int **)(param_1 + 0x3c8 + *(int *)(param_1 + 0x490) * 4) + 0x1c))
                    ((void *)(*(int *)(param_1 + 0x3c8 + *(int *)(param_1 + 0x490) * 4)), *(undefined4 *)(param_1 + 0x374 + *(int *)(param_1 + 0x490) * 4),*piVar3,0,0);
          (**(code **)(**(int **)(param_1 + 0x3c8 + *(int *)(param_1 + 0x490) * 4) + 0x30))((void *)(*(int *)(param_1 + 0x3c8 + *(int *)(param_1 + 0x490) * 4)), 0,0);
          (**(code **)(**(int **)(param_1 + 0x3c8 + *(int *)(param_1 + 0x490) * 4) + 0x28))((void *)(*(int *)(param_1 + 0x3c8 + *(int *)(param_1 + 0x490) * 4)), 1);
        }
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c
#undef local_18
#undef local_14
#undef iStack_10
#undef uStack_c
#undef uStack_8
#undef DAT_015fd918
#undef _DAT_016acc4c
#undef _DAT_016acc50
#undef _DAT_016acc54
#undef _DAT_016acc58
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00e39350 @ 0x00e39350 (SporeApp(V2).c:1625363) [vcall_this]
void FUN_00e39350(void *this, undefined4 param_1)
{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)((int)this + 0x488) != 0) {
    do {
      piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x348),uVar2 + 0x5db9a70,'\x01');
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)((int)this + 0x488));
  }
  return;
}

// FUN_00e3abf0 @ 0x00e3abf0 (SporeApp(V2).c:1626413) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00e3abf0_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x40);
  float param_1 = (float)param_1_;
  undefined4 stack0x00000000;
  undefined4 stack0xffffffbc;
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int *unaff_EDI;
  float *pfVar10;
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define afStack_24 GHIDRA_FARR(float, [7], 0x24)
#define aiStack_8 GHIDRA_FARR(int, [2], 0x8)
  
  local_28 = param_1;
  piVar1 = (int *)PropertyManager();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x9362a3de,0x8c509d6c);
  if (unaff_EDI != (int *)0x0) {
    local_40 = (void *)FUN_00e36ed0(aiStack_8[0]);
    pfVar10 = &fStack_30;
    GetMainWindowArea(pfVar10);
    aiStack_8[0] = 0;
    FUN_006a0ae0(unaff_EDI,(int *)0x65b016dc,(int)&stack0xffffffbc,aiStack_8,pfVar10);
    if (aiStack_8[0] != 0) {
      iVar9 = 5;
      uVar2 = FUN_00685520(2);
      if ((char)uVar2 != '\0') {
        iVar9 = 6;
      }
      if ((iVar9 == 0) &&
         (puVar3 = FUN_008060d0(*(int *)(aiStack_8[0] + (int)local_40 * 0xc),
                                *(undefined4 *)(aiStack_8[0] + 8 + (int)local_40 * 0xc)),
         puVar3 != (undefined4 *)0x0)) {
        piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x348),0x660bfb8,'\x01');
        if (piVar1 != (int *)0x0) {
          FUN_008068d0(piVar1,(int)puVar3,0);
        }
        uVar2 = FUN_00685520(2);
        if (((char)uVar2 != '\0') &&
           (piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x34c),0x660bfb8,'\x01'),
           piVar1 != (int *)0x0)) {
          FUN_008068d0(piVar1,(int)puVar3,0);
        }
        piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x348),0x64cf2a8,'\x01');
        FUN_00806d10(piVar1,&fStack_30);
        uVar2 = FUN_00685520(2);
        if ((char)uVar2 != '\0') {
          piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x34c),0x64cf2a8,'\x01');
          FUN_00806d10(piVar1,&fStack_30);
        }
      }
    }
    puVar4 = (uint *)(**(code **)(*unaff_EDI + 0x28))((void *)(unaff_EDI), 0xb3d5d002);
    if ((puVar4[4] & 0x30) == 0) {
      uVar2 = (uint)(*(short *)((int)puVar4 + 0x12) != 0);
    }
    else {
      uVar2 = puVar4[2];
    }
    iVar9 = 5;
    uVar5 = FUN_00685520(2);
    if ((char)uVar5 != '\0') {
      iVar9 = 6;
    }
    if (uVar2 == iVar9 * 4) {
      if ((puVar4[4] & 0x30) == 0) {
        uVar2 = -(uint)(*(short *)((int)puVar4 + 0x12) != 0) & (uint)puVar4;
      }
      else {
        uVar2 = *puVar4;
      }
      local_40 = (void *)FUN_00885bd0('\x01');
      if (local_40 != (void *)0x0) {
        uVar5 = 0;
        do {
          piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x348),uVar5 + 0x5cbe0b0,'\x01');
          if (piVar1 != (int *)0x0) {
            FUN_006b5060(afStack_24);
            FUN_006b56d0((uint *)(uVar5 * 0x208 + uVar2),afStack_24);
            iVar9 = *piVar1;
            SP_cString_c_str((int)afStack_24);
            (**(code **)(iVar9 + 0x80))();
            piVar6 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xf15f4bd);
            if (piVar6 != (int *)0x0) {
              puVar3 = (undefined4 *)0x0;
              uVar7 = (**(code **)(*piVar1 + 0x40))((void *)(piVar1));
              puVar3 = FUN_00894670(local_40,uVar7,puVar3);
              if (puVar3 != (undefined4 *)0x0) {
                iVar9 = *piVar6;
                floor((double)((float)puVar3[0x80] * fStack_3c * 0.0016666667));
                (**(code **)(iVar9 + 0x30))();
              }
            }
            SP_cString_cString((int *)afStack_24);
            param_1 = afStack_24[0] - fStack_2c;
          }
          uVar8 = FUN_00685520(2);
          if (((char)uVar8 != '\0') &&
             (piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x34c),uVar5 + 0x5cbe0b0,'\x01'),
             piVar1 != (int *)0x0)) {
            FUN_006b5060(afStack_24);
            FUN_006b56d0((uint *)(uVar5 * 0x208 + uVar2),afStack_24);
            iVar9 = *piVar1;
            SP_cString_c_str((int)afStack_24);
            (**(code **)(iVar9 + 0x80))();
            piVar6 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xf15f4bd);
            if (piVar6 != (int *)0x0) {
              puVar3 = (undefined4 *)0x0;
              uVar7 = (**(code **)(*piVar1 + 0x40))((void *)(piVar1));
              puVar3 = FUN_00894670(local_40,uVar7,puVar3);
              if (puVar3 != (undefined4 *)0x0) {
                iVar9 = *piVar6;
                floor((double)((float)puVar3[0x80] * fStack_3c * 0.0016666667));
                (**(code **)(iVar9 + 0x30))();
              }
            }
            SP_cString_cString((int *)afStack_24);
            param_1 = afStack_24[0] - fStack_2c;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < 4);
      }
    }
    if (&stack0x00000000 != (undefined1 *)0x40) {
      (**(code **)((int)local_40 + 4))();
    }
  }
  return;
}
#undef local_40
#undef fStack_3c
#undef fStack_30
#undef fStack_2c
#undef local_28
#undef afStack_24
#undef aiStack_8

// FUN_00e44200 @ 0x00e44200 (SporeApp(V2).c:1632592) [ci_lift, regvars, stackref, vcall_this]
void FUN_00e44200_ghidra(void *this, int param_1)
{
  undefined4 stack0xffffffa8;
  undefined4 stack0xffffffb4;
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  char cVar7;
  char cVar8;
  
  cVar2 = (char)param_1;
  if ((cVar2 != '\0') || (uVar3 = FUN_00810070(*(int *)((int)this + 0x30)), (char)uVar3 != '\0')) {
    uVar3 = FUN_00810070(*(int *)((int)this + 0x30));
    if (cVar2 != (char)uVar3) {
      pvVar4 = (void *)thunk_FUN_0080fee0();
      if (cVar2 == '\0') {
        FUN_00810660(pvVar4,0x8c509d6c,0);
        FUN_00810660(pvVar4,0x5b598f6,0);
        FUN_00810660(pvVar4,0x5b598f7,0);
        FUN_008106a0(pvVar4,1);
      }
      else {
        FUN_008106a0(pvVar4,0);
        FUN_00810660(pvVar4,0x8c509d6c,1);
        FUN_00810660(pvVar4,0x5b598f6,1);
        FUN_00810660(pvVar4,0x5b598f7,1);
      }
    }
    FUN_00810590(*(void **)((int)this + 0x30),param_1);
    if (cVar2 == '\0') {
      FUN_00809c50(*(int **)((int)this + 0x38),0);
      if (*(char *)((int)this + 0x26c) != '\0') {
        piVar5 = (int *)WindowManager();
        (**(code **)(*piVar5 + 0x5c))((void *)(piVar5));
        *(undefined1 *)((int)this + 0x26c) = 0;
      }
      if (*(char *)((int)this + 0x26d) != '\0') {
        piVar5 = (int *)WindowManager();
        (**(code **)(*piVar5 + 0x5c))((void *)(piVar5));
        *(undefined1 *)((int)this + 0x26d) = 0;
      }
    }
    else {
      piVar5 = (int *)EA_Audio_GetSystemAT();
      if (piVar5 == (int *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
      }
      FUN_00435ed0(0x6d093bee,uVar3);
      FUN_008099a0(*(int **)((int)this + 0x38),0,'\0');
      piVar5 = (int *)SP_MessageServer();
      (**(code **)(*piVar5 + 0x14))((void *)(piVar5));
      *(undefined1 *)((int)this + 0x27c) = 0;
      *(undefined4 *)((int)this + 0x280) = 0;
    }
    cVar7 = cVar2 == '\0';
    cVar8 = '\x01';
    pvVar4 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar4,cVar7,cVar8);
    if (*(int **)((int)this + 0x58) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x58) + 0x7c))((void *)(*(int *)((int)this + 0x58)));
    }
    if (*(int **)((int)this + 0x60) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x60) + 0x7c))((void *)(*(int *)((int)this + 0x60)));
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x4486ae8,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x4486b30,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x54e53d9d,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),-0xab5a224,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x61388da,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x61388db,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x694d94c,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x694d94b,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
    }
    if (cVar2 != '\0') {
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x15503770,'\x01');
      if (piVar5 != (int *)0x0) {
        piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x15503770,'\x01');
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      }
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x15503771,'\x01');
      if (piVar5 != (int *)0x0) {
        piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x15503771,'\x01');
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      }
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x15503772,'\x01');
      if (piVar5 != (int *)0x0) {
        piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x15503772,'\x01');
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      }
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x15503773,'\x01');
      if (piVar5 != (int *)0x0) {
        piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x15503773,'\x01');
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      }
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x15503774,'\x01');
      if (piVar5 != (int *)0x0) {
        piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x15503774,'\x01');
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      }
      uVar3 = FUN_00b5b800();
      switch(uVar3) {
      case 0x1654c00: ;
        iVar6 = 0;
        break;
      case 0x1654c01: ;
        iVar6 = 1;
        break;
      case 0x1654c02: ;
        iVar6 = 2;
        break;
      default: ;
        iVar6 = param_1;
        break;
      case 0x1654c04: ;
        iVar6 = 3;
        break;
      case 0x1654c05: ;
        iVar6 = 4;
        break;
      case 0x1654c10: ;
        iVar6 = 5;
      }
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),iVar6 + 0x15503770,'\x01');
      if (piVar5 != (int *)0x0) {
        uVar3 = FUN_00b5b800();
        switch(uVar3) {
        case 0x1654c00: ;
          param_1 = 0;
          break;
        case 0x1654c01: ;
          param_1 = 1;
          break;
        case 0x1654c02: ;
          param_1 = 2;
          break;
        default: ;
          break;
        case 0x1654c04: ;
          param_1 = 3;
          break;
        case 0x1654c05: ;
          param_1 = 4;
          break;
        case 0x1654c10: ;
          param_1 = 5;
        }
        piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),param_1 + 0x15503770,'\x01');
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      }
      piVar5 = (int *)FUN_0067ddd0();
      if (piVar5 != (int *)0x0) {
        piVar1 = *(int **)((int)this + 0x330);
        if (piVar1 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x330) = 0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        cVar2 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
        if (cVar2 != '\0') {
          (**(code **)(**(int **)((int)this + 0x330) + 8))((void *)(*(int *)((int)this + 0x330)));
        }
      }
      piVar5 = (int *)SP_MessageServer();
      (**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x74ed2970,'\x01');
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x74ed2970,'\x01');
      (**(code **)(*piVar5 + 0x60))((void *)(piVar5));
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x74ed2971,'\x01');
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x74ed2971,'\x01');
      (**(code **)(*piVar5 + 0x60))((void *)(piVar5));
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x74ed2972,'\x01');
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x74ed2972,'\x01');
      (**(code **)(*piVar5 + 0x60))((void *)(piVar5));
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x74ed2973,'\x01');
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x74ed2973,'\x01');
      (**(code **)(*piVar5 + 0x60))((void *)(piVar5), &stack0xffffffb4);
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x74ed2974,'\x01');
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x74ed2974,'\x01');
      (**(code **)(*piVar5 + 0x60))((void *)(piVar5), &stack0xffffffa8);
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x60be2e0,'\x01');
      (**(code **)(*piVar5 + 0x5c))((void *)(piVar5), 0xff4b4b4b);
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x60be2e1,'\x01');
      (**(code **)(*piVar5 + 0x5c))((void *)(piVar5), 0xff4b4b4b);
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x60be2e2,'\x01');
      (**(code **)(*piVar5 + 0x5c))((void *)(piVar5), 0xff4b4b4b);
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x60be2e3,'\x01');
      (**(code **)(*piVar5 + 0x5c))((void *)(piVar5), 0xff4b4b4b);
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x30),0x60be2e4,'\x01');
      (**(code **)(*piVar5 + 0x5c))((void *)(piVar5), 0xff4b4b4b);
      FUN_00e42100(this);
      FUN_00e3e7f0((int)this);
      FUN_00e37910((int)this);
      return;
    }
    if (*(int **)((int)this + 0x330) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x330) + 0xc))((void *)(*(int *)((int)this + 0x330)));
      piVar5 = *(int **)((int)this + 0x330);
      if (piVar5 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x330) = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar5 = (int *)SP_Renderer();
    (**(code **)(*piVar5 + 0x60))((void *)(piVar5));
    FUN_00e43280((int)this);
    FUN_00e37910((int)this);
  }
  return;
}

// FUN_00e45760 @ 0x00e45760 (SporeApp(V2).c:1633423) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00e45760_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x58);
  void *this_00;
  float fVar1;
  float fVar2;
  char cVar3;
  void *this_01;
  char cVar4;
  undefined4 uVar5;
  float *pfVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  float10 fVar15;
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define afStack_30 GHIDRA_FARR(float, [2], 0x30)
#define afStack_28 GHIDRA_FARR(float, [4], 0x28)
#define auStack_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define local_10 GHIDRA_FARR(undefined1, [12], 0x10)
  
  pfVar10 = *(float **)(param_2 + 8);
  pfVar6 = pfVar10;
  if (pfVar10 < (float *)0x7) {
    if (pfVar10 == (float *)0x6) {
      if (*(int *)(param_2 + 0x18) == 1000) {
        pfVar6 = (float *)FUN_00e37750((int)this + -4);
        if ((char)pfVar6 == '\0') {
          if ((float *)param_1 == *(float **)((int)this + 0x38)) {
            *(undefined4 *)((int)this + 0x270) = *(undefined4 *)(param_2 + 0xc);
            piVar7 = (int *)WindowManager();
            pfVar6 = (float *)(**(code **)(*piVar7 + 0x58))((void *)(piVar7), 1,*(undefined4 *)((int)this + 0x38));
            *(undefined1 *)((int)this + 0x268) = 1;
          }
          else {
            pfVar6 = *(float **)((int)this + 0x38);
            if (param_1 == *(int **)((int)this + 0x48)) {
              piVar7 = (int *)WindowManager();
              (**(code **)(*piVar7 + 0x58))((void *)(piVar7), 1,*(undefined4 *)((int)this + 0x48));
              puVar8 = (undefined4 *)
                       (**(code **)(**(int **)((int)this + 0x48) + 0xc4))
                                 ((void *)(*(int *)((int)this + 0x48)), afStack_28,*(undefined4 *)(param_2 + 0xc),0);
              uVar9 = FUN_00e400f0((void *)((int)this + -4),(int *)*puVar8);
              *(undefined1 *)((int)this + 0x269) = 1;
              return uVar9 & 0xffffff00;
            }
          }
        }
      }
      goto switchD_00e45874_caseD_3;
    }
    pfVar6 = (float *)((int)pfVar10 + -1);
    if (((float *)((int)pfVar10 + -1) != (float *)0x0) ||
       (((pfVar10 = *(float **)(param_2 + 0x10), pfVar6 = pfVar10, pfVar10 != (float *)0x1b &&
         (pfVar10 != (float *)0x54)) || (*(int *)(param_2 + 0x14) != 0))))
    goto switchD_00e45874_caseD_3;
    bVar14 = *(char *)((int)this + 0x36d) == '\0';
  }
  else {
    if ((float *)0x287259f6 < pfVar10) goto switchD_00e45874_caseD_3;
    if (pfVar10 != (float *)0x287259f6) {
      pfVar6 = (float *)((int)pfVar10 + -7);
      switch((int)(pfVar6)) {
      case 0x0: ;
        if ((*(int *)(param_2 + 0x18) == 1000) &&
           (pfVar6 = (float *)FUN_00e37750((int)this + -4), (char)pfVar6 == '\0')) {
          if (param_1 == *(int **)((int)this + 0x38)) {
            piVar7 = (int *)WindowManager();
            uVar9 = (**(code **)(*piVar7 + 0x5c))((void *)(piVar7), 1,*(undefined4 *)((int)this + 0x38));
            *(undefined1 *)((int)this + 0x268) = 0;
            return uVar9 & 0xffffff00;
          }
          pfVar6 = (float *)param_1;
          if (param_1 == *(int **)((int)this + 0x48)) {
            piVar7 = (int *)WindowManager();
            uVar9 = (**(code **)(*piVar7 + 0x5c))((void *)(piVar7), 1,*(undefined4 *)((int)this + 0x48));
            *(undefined1 *)((int)this + 0x269) = 0;
            return uVar9 & 0xffffff00;
          }
        }
        break;
      case 0x1: ;
        pfVar6 = (float *)FUN_00e37750((int)this + -4);
        if ((char)pfVar6 == '\0') {
          if ((*(char *)((int)this + 0x268) != '\0') && (param_1 == *(int **)((int)this + 0x38))) {
            *(float *)((int)this + 0x26c) =
                 (*(float *)((int)this + 0x270) - *(float *)(param_2 + 0xc)) +
                 *(float *)((int)this + 0x26c);
            *(undefined4 *)((int)this + 0x270) = *(undefined4 *)(param_2 + 0xc);
          }
          pfVar6 = (float *)param_1;
          if ((*(char *)((int)this + 0x269) != '\0') && (param_1 == *(int **)((int)this + 0x48))) {
            puVar8 = (undefined4 *)
                     (**(code **)(**(int **)((int)this + 0x48) + 0xc4))
                               ((void *)(*(int *)((int)this + 0x48)), local_10,*(undefined4 *)(param_2 + 0xc),0);
            uVar9 = FUN_00e400f0((void *)((int)this + -4),(int *)*puVar8);
            return uVar9 & 0xffffff00;
          }
        }
        break;
      case 0x2: ;
        pfVar6 = (float *)FUN_00e37750((int)this + -4);
        if (((char)pfVar6 == '\0') &&
           ((param_1 == *(int **)((int)this + 0x38) ||
            (pfVar6 = (float *)param_1, param_1 == *(int **)((int)this + 0x48))))) {
          *(float *)((int)this + 0x26c) =
               (float)*(int *)(param_2 + 0x18) + *(float *)((int)this + 0x26c);
          return (uint)param_1 & 0xffffff00;
        }
        break;
      case 0x5: ;
        if (param_1 == *(int **)((int)this + 0x38)) {
          pfVar6 = (float *)FUN_00b5b800();
          if (pfVar6 == (float *)&DAT_01654c00) {
            uVar9 = FUN_00e423a0((void *)((int)this + -4),(void *)0x14);
            return uVar9 & 0xffffff00;
          }
        }
        else {
          if (*(char *)((int)this + 0x36c) != '\0') {
            if (*(char *)((int)this + 0x488) != '\0') {
              FUN_00e45460((void *)((int)this + -4));
              EA_Allocator_GeneralAllocator_MMapMalloc((int)this + -4);
              uVar9 = FUN_007f63b0(*(int *)((int)this + 0x454));
              return uVar9 & 0xffffff00;
            }
            uVar9 = FUN_00e38240((int)this + -4);
            return uVar9 & 0xffffff00;
          }
          pfVar6 = (float *)param_1;
          if ((*(char *)((int)this + 0x36d) != '\0') &&
             (pfVar6 = (float *)FUN_005ff1c0((int)this + 0x34c), (char)pfVar6 != '\0')) {
            *(undefined1 *)((int)this + 0x36d) = 0;
            FUN_00e44200((void *)((int)this + -4),0);
            piVar7 = (int *)SP_MessageServer();
            (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0x4471c60,0,0);
            piVar7 = (int *)SP_MessageServer();
            uVar9 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0x445f729,0,0);
            return uVar9 & 0xffffff00;
          }
        }
        break;
      case 0x6: ;
        pfVar6 = *(float **)((int)this + 0x50);
        if ((((float *)param_1 == pfVar6) && (iVar13 = 0, pfVar6 != (float *)0x0)) &&
           (*(char *)((int)this + 0x36d) == '\0')) {
          piVar7 = (int *)WindowManager();
          piVar7 = (int *)(**(code **)(*piVar7 + 4))((void *)(piVar7));
          pfVar10 = (float *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
          fVar1 = pfVar10[2];
          fVar2 = *pfVar10;
          *(undefined1 *)((int)this + 0x245) = 0;
          iVar12 = *(int *)((int)this + 0x184) - *(int *)((int)this + 0x180) >> 2;
          iStack_58 = *(int *)((int)this + 0x184) - *(int *)((int)this + 0x180) >> 2;
          fStack_54 = 0.0;
          if (0 < iVar12) {
            do {
              iVar11 = GetIdx(*(int *)(*(int *)((int)this + 0x180) + iVar13 * 4));
              if ((iVar11 != 0) &&
                 (FUN_00e37f90((void *)((int)this + -4),&fStack_38,iVar13,0), 0.0 <= fStack_38)) {
                piVar7 = (int *)WindowManager();
                piVar7 = (int *)(**(code **)(*piVar7 + 4))((void *)(piVar7));
                pfVar10 = (float *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
                if (fStack_38 <= pfVar10[2] - *pfVar10) {
                  if (iVar13 < iStack_58) {
                    iStack_58 = iVar13;
                  }
                  if ((int)fStack_54 < iVar13) {
                    fStack_54 = (float)iVar13;
                  }
                }
              }
              iVar13 = iVar13 + 1;
            } while (iVar13 < iVar12);
          }
          if (*(int **)((int)this + 0x58) != (int *)0x0) {
            pfVar10 = (float *)(**(code **)(**(int **)((int)this + 0x58) + 0xc0))((void *)(*(int *)((int)this + 0x58)), auStack_18,0,0);
            fStack_34 = pfVar10[1];
            fStack_38 = *pfVar10;
            FUN_005ca880();
            *(float *)((int)this + 0x84) = fStack_38;
            *(float *)((int)this + 0x88) = fStack_34;
          }
          this_01 = *(void **)(param_2 + 0x18);
          iVar13 = FUN_0095bc10(this_01,0);
          iVar12 = (int)fStack_54 + 1;
          for (iStack_58 = iStack_58 + -1; iStack_58 <= iVar12; iStack_58 = iStack_58 + 1) {
            if ((0 < iStack_58) &&
               (iStack_58 < *(int *)((int)this + 0x184) - *(int *)((int)this + 0x180) >> 2)) {
              iVar11 = GetIdx(*(int *)(*(int *)((int)this + 0x180) + iStack_58 * 4));
              DAT_015a5a85 = iVar11 != 0;
            }
            if (DAT_015a5a85 != '\0') {
              this_00 = (void *)((int)this + -4);
              cVar3 = '\0';
              fStack_54 = 1.0;
              iVar11 = FUN_00e37e50(this_00,iStack_58,0);
              if (((iVar11 != 0) &&
                  (cVar3 = *(char *)(iVar11 + 0xf4), *(int *)(iVar11 + 0xe4) == -0x414ad735)) &&
                 (iVar11 = GetIdx(iVar11), iVar11 != 0)) {
                fVar15 = SP_cSPEditorComplexityMeter_AsInterface(*(float *)(*(int *)(iVar11 + 0xc) + 100));
                fStack_54 = (float)fVar15;
              }
              FUN_00e37f90(this_00,afStack_28,iStack_58,-2);
              FUN_00e37f90(this_00,afStack_30,iStack_58,-1);
              FUN_00e37f90(this_00,&fStack_38,iStack_58,0);
              FUN_00e37f90(this_00,&fStack_40,iStack_58,1);
              if (fStack_38 == fStack_40) {
                fStack_40 = fStack_40 + 300.0;
                fStack_3c = fStack_34;
              }
              cVar4 = SP_cAnimatingCreature_SetIsEpic(this_00,afStack_28,afStack_30,&fStack_38,&fStack_40,iVar13,1,
                                   cVar3,fStack_54);
              if (cVar4 != '\0') {
                SP_cAnimatingCreature_SetIsEpic(this_00,afStack_28,afStack_30,&fStack_38,&fStack_40,iVar13,0,cVar3,
                             fStack_54);
              }
            }
          }
          pfVar6 = (float *)FUN_0095bb20((int)this_01);
          if (((*(int *)((int)this + 0x58) != 0) && (*(int **)((int)this + 0x54) != (int *)0x0)) &&
             ((*(char *)((int)this + 0x245) == '\0' &&
              (pfVar6 = (float *)(**(code **)(**(int **)((int)this + 0x54) + 0x38))((void *)(*(int *)((int)this + 0x54))),
              (fVar1 - fVar2) * 0.5 < *pfVar6)))) {
            iVar13 = **(int **)((int)this + 0x58);
            puVar8 = (undefined4 *)(**(code **)(iVar13 + 0x38))();
            uVar9 = (**(code **)(iVar13 + 0x70))(*puVar8,*(undefined4 *)((int)this + 0x248));
            return uVar9 & 0xffffff00;
          }
        }
      }
      goto switchD_00e45874_caseD_3;
    }
    bVar14 = *(int *)(param_2 + 0xc) == 0x446e560;
  }
  pfVar6 = pfVar10;
  if (bVar14) {
    uVar5 = FUN_00e37970((int)this + -4);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
switchD_00e45874_caseD_3: ;
  return (uint)pfVar6 & 0xffffff00;
}
#undef iStack_58
#undef fStack_54
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef afStack_30
#undef afStack_28
#undef auStack_18
#undef local_10
