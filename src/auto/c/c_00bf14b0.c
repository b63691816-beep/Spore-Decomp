/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bf14b0 @ 0x00bf14b0 (SporeApp(V2).c:1278236) [vcall_this]
void FUN_00bf14b0(int *param_1)
{
  int *piVar1;
  int *this;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float10 fVar13;
  longlong lVar14;
  int iVar15;
  uint uVar16;
  int iStack_10;
  int *piStack_c;
  
  if (4 < (int)(param_1[0x28] - param_1[0x27] & 0xfffffffcU)) {
    piVar1 = *(int **)param_1[0x27];
    iVar12 = 0;
    if ((piVar1 != (int *)0x0) && (*(char *)((int)param_1 + 0x8a) == '\0')) {
      piVar3 = (int *)FUN_00b3d300();
      piVar3 = FUN_00b25fb0(piVar3);
      if ((piVar3 != (int *)0x0) &&
         ((*(char *)((int)piVar3 + 0x8d) != '\0' &&
          (7 < (int)(piVar3[0x28] - piVar3[0x27] & 0xfffffffcU))))) {
        FUN_00b3d300();
        uVar4 = FUN_00b1f9d0();
        uVar5 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
        pvVar6 = (void *)FUN_00b3d2c0();
        bVar2 = FUN_00ae2e20(pvVar6,uVar5,uVar4);
        if (!bVar2) {
          uVar16 = 0x526e4f8;
          FUN_00b3d300();
          uVar7 = FUN_00b1f9d0();
          uVar8 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
          pvVar6 = (void *)FUN_00b3d2c0();
          fVar13 = (float10)FUN_00d01b80(pvVar6,uVar8,uVar7,uVar16);
          if (fVar13 <= (float10)0) {
            pvVar6 = (void *)FUN_00b3d300();
            piVar9 = (int *)FUN_00b25ca0(pvVar6);
            iVar11 = piVar9[1] - *piVar9 >> 2;
            piStack_c = (int *)0x0;
            iStack_10 = 0;
            if (0 < iVar11) {
              do {
                this = *(int **)(*piVar9 + iVar12 * 4);
                if ((((this != param_1) && (*(char *)((int)this + 0x8a) == '\0')) &&
                    (*(char *)((int)this + 0x89) == '\0')) &&
                   (4 < (int)(this[0x28] - this[0x27] & 0xfffffffcU))) {
                  uVar4 = (**(code **)(*this + 0x4c))((void *)(this));
                  uVar5 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
                  pvVar6 = (void *)FUN_00b3d2c0();
                  bVar2 = FUN_00ae2e20(pvVar6,uVar5,uVar4);
                  if (bVar2) {
                    FUN_00b3d300();
                    uVar4 = FUN_00b1f9d0();
                    uVar5 = (**(code **)(*this + 0x4c))((void *)(this));
                    pvVar6 = (void *)FUN_00b3d2c0();
                    bVar2 = FUN_00ae2e20(pvVar6,uVar5,uVar4);
                    if ((!bVar2) &&
                       ((uVar4 = FUN_00bf0130(this,(int)piVar3), (char)uVar4 != '\0' ||
                        (uVar4 = FUN_00bf0130(param_1,(int)piVar3), (char)uVar4 == '\0')))) {
                      iVar10 = FUN_00a68fb0(&DAT_01601760,100);
                      if ((int *)this[0x11b] == param_1) {
                        iVar10 = iVar10 + 100;
                      }
                      if (iStack_10 < iVar10) {
                        iStack_10 = iVar10;
                        piStack_c = this;
                      }
                    }
                  }
                }
                iVar12 = iVar12 + 1;
              } while (iVar12 < iVar11);
              if ((piStack_c != (int *)0x0) &&
                 (piVar3 = *(int **)piStack_c[0x27], piVar3 != (int *)0x0)) {
                lVar14 = FUN_00bc3190((int)(param_1 + 0x8a));
                if (((int)((ulonglong)lVar14 >> 0x20) != 0) || (60000 < (uint)lVar14)) {
                  iVar12 = FUN_00b3d4a0();
                  uVar4 = FUN_00ae9390(iVar12);
                  if ((char)uVar4 == '\0') {
                    uVar7 = 1;
                    iVar12 = FUN_00b3d300();
                    iVar12 = FUN_00f67d90(iVar12);
                    iVar12 = FUN_00c75420(iVar12);
                    if (iVar12 == 0) {
                      uVar7 = 0x10;
                    }
                    else if (iVar12 == 1) {
                      uVar7 = 0xc;
                    }
                    else if (iVar12 == 2) {
                      uVar7 = 8;
                    }
                    iVar12 = FUN_00a68fb0(&DAT_01601760,uVar7);
                    if (iVar12 == 0) {
                      pvVar6 = (void *)FUN_00b3d4a0();
                      iVar12 = FUN_01021260();
                      iVar15 = 0;
                      iVar10 = 0x18371572;
                      iVar11 = -0x240c7a41;
                      iVar12 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar12 + 0x13c));
                      FUN_00aeb760(pvVar6,piVar1,piVar3,iVar12,iVar11,iVar10,iVar15);
                    }
                  }
                  FUN_00bc3130((int)(param_1 + 0x8a));
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}

// FUN_00bf1780 @ 0x00bf1780 (SporeApp(V2).c:1278364)
undefined4 FUN_00bf1780(void *this, int param_1)
{
  return *(undefined4 *)(*(int *)((int)this + 0x470) + param_1 * 4);
}

// FUN_00bf1790 @ 0x00bf1790 (SporeApp(V2).c:1278374)
undefined4 FUN_00bf1790(void *this, int param_1)
{
  int iVar1;
  char cVar2;
  int iVar3;
  ulonglong uVar4;
  
  cVar2 = FUN_00feba90(*(int *)((int)this + 0x490) + param_1 * 0x20);
  if (cVar2 != '\0') {
    iVar1 = *(int *)((int)this + 0x490);
    iVar3 = FUN_0104bde0(*(int *)(*(int *)((int)this + 0x470) + param_1 * 4));
    uVar4 = FUN_00bc3190(iVar1 + param_1 * 0x20);
    if (uVar4 < (ulonglong)(longlong)iVar3) {
      return 1;
    }
  }
  return 0;
}

// FUN_00bf17f0 @ 0x00bf17f0 (SporeApp(V2).c:1278396)
float10 FUN_00bf17f0(void *param_1, int param_2)
{
  undefined4 uVar1;
  int iVar2;
  ulonglong uVar3;
  
  uVar1 = FUN_00bf1790(param_1,param_2);
  if ((char)uVar1 == '\0') {
    return (float10)0;
  }
  iVar2 = *(int *)(*(int *)((int)param_1 + 0x470) + param_2 * 4);
  uVar3 = FUN_00bc3190(param_2 * 0x20 + *(int *)((int)param_1 + 0x490));
  iVar2 = FUN_0104bde0(iVar2);
  return (float10)(float)(-(float10)(longlong)((uVar3 >> 0x20 & 0x80000000) << 0x20) +
                         (float10)(uVar3 & 0x7fffffffffffffff)) / (float10)iVar2;
}

// FUN_00bf1880 @ 0x00bf1880 (SporeApp(V2).c:1278416) [frame]
float10 FUN_00bf1880(void *param_1, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar3 = &local_10;
  local_c = (float)*(int *)((int)param_1 + 0x4c0);
  local_10 = (float)*(int *)((int)param_1 + 0x4c4);
  local_8 = (float)*(int *)((int)param_1 + 0x4c8);
  if (local_10 <= local_c) {
    pfVar3 = &local_c;
  }
  local_4 = *pfVar3;
  pfVar4 = &local_8;
  if (local_8 <= *pfVar3) {
    pfVar4 = &local_4;
  }
  if (*pfVar4 == 0.0) {
    iVar2 = FUN_00bf01f0(param_1,0,'\0');
    local_c = (float)iVar2;
    iVar2 = FUN_00bf01f0(param_1,1,'\0');
    local_10 = (float)iVar2;
    iVar2 = FUN_00bf01f0(param_1,2,'\0');
    local_8 = (float)iVar2;
  }
  pfVar3 = &local_10;
  if (local_10 <= local_c) {
    pfVar3 = &local_c;
  }
  local_4 = *pfVar3;
  pfVar4 = &local_8;
  if (local_8 <= *pfVar3) {
    pfVar4 = &local_4;
  }
  fVar1 = *pfVar4;
  if (fVar1 == 0.0) {
    return (float10)0;
  }
  if (param_2 == 8.7541334e-33) {
    param_2 = local_c / fVar1;
  }
  else {
    if (param_2 == 5.2258198e-08) {
      return (float10)(local_8 / fVar1);
    }
    if (param_2 == 1.4240445e+26) {
      return (float10)(local_10 / fVar1);
    }
  }
  return (float10)param_2;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00bf19c0 @ 0x00bf19c0 (SporeApp(V2).c:1278477) [code_label, regvars, vcall_this]
undefined4 FUN_00bf19c0(void *this, int *param_1)
{
  extern uint LAB_00bf1b47();
  int *piVar1;
  char cVar2;
  undefined4 in_EAX;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  
  piVar7 = *(int **)((int)this + 0xb0);
  piVar1 = *(int **)((int)this + 0xb4);
  piVar4 = (int *)CONCAT31((int3)((uint)in_EAX >> 8),1);
  if (piVar7 == piVar1) {
    return piVar4;
  }
  do {
    iVar6 = *piVar7;
    if ((iVar6 != 0) &&
       ((piVar4 = *(int **)(iVar6 + 0xb20), piVar4 == (int *)0x0 || (piVar4 == (int *)&DAT_00000001)
        ))) {
      puVar3 = FUN_00ca71d0(iVar6);
      if (puVar3[4] == 1) {
        piVar4 = FUN_00ca71d0(iVar6);
        if (((int *)*piVar4 != (int *)0x0) &&
           (piVar4 = (int *)(**(code **)(*(int *)*piVar4 + 0xc))((void *)(*piVar4), 0x403df5f), piVar4 != (int *)0x0))
        {
          piVar4 = FUN_00bfdf80(piVar4);
LAB_00bf1b2e: ;
          if (piVar4 == param_1) {
LAB_00bf1b47: ;
            return (uint)piVar4 & 0xffffff00;
          }
        }
      }
      else {
        puVar3 = FUN_00ca71d0(iVar6);
        if (((puVar3[4] == 2) && (piVar4 = FUN_00ca71d0(iVar6), *piVar4 != 0)) ||
           ((piVar4 = FUN_00ca71d0(iVar6), piVar4[4] == 3 &&
            (piVar4 = FUN_00ca71d0(iVar6), *piVar4 != 0)))) {
          piVar4 = FUN_00ca71d0(iVar6);
          if (((((int *)*piVar4 != (int *)0x0) &&
               (piVar4 = (int *)(**(code **)(*(int *)*piVar4 + 0xc))((void *)(*piVar4), 0xee9b2232),
               piVar4 != (int *)0x0)) && (cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4)), cVar2 == '\0'))
             && (piVar4 = (int *)FUN_00bd9bf0((int)piVar4), piVar4 == param_1)) goto LAB_00bf1b47;
          piVar4 = FUN_00ca71d0(iVar6);
          if ((((int *)*piVar4 != (int *)0x0) &&
              (piVar5 = (int *)(**(code **)(*(int *)*piVar4 + 0xc))((void *)(*piVar4), 0x3d5c477), piVar4 = piVar5,
              piVar5 != (int *)0x0)) &&
             ((piVar4 = (int *)(**(code **)(*piVar5 + 0x30))((void *)(piVar5)), piVar4 != (int *)0x0 &&
              (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xee9b2232), piVar4 != (int *)0x0)))) {
            piVar4 = (int *)(**(code **)(*piVar5 + 0x30))((void *)(piVar5));
            if (piVar4 == (int *)0x0) {
              piVar4 = (int *)0x0;
            }
            else {
              piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xee9b2232);
            }
            piVar4 = (int *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
            if ((char)piVar4 == '\0') {
              iVar6 = FUN_00bd84e0(piVar5);
              piVar4 = (int *)FUN_00bd9bf0(iVar6);
              goto LAB_00bf1b2e;
            }
          }
        }
      }
    }
    piVar7 = piVar7 + 1;
    if (piVar7 == piVar1) {
      return CONCAT31((int3)((uint)piVar4 >> 8),1);
    }
  } while( true );
}

// FUN_00bf1b60 @ 0x00bf1b60 (SporeApp(V2).c:1278556) [vcall_this]
void FUN_00bf1b60(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)param_1[1];
  for (puVar3 = (undefined4 *)*param_1; puVar3 < puVar1; puVar3 = puVar3 + 8) {
    (**(code **)*puVar3)((void *)(puVar3), 0);
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00bf1ba0 @ 0x00bf1ba0 (SporeApp(V2).c:1278576) [code_label, vcall_this]
undefined4 FUN_00bf1ba0(void *param_1)
{
  extern uint LAB_0137e8e0();
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,&DAT_018c6de8);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), &LAB_0137e8e0);
    return uVar2;
  }
  return 0;
}

// FUN_00bf1bc0 @ 0x00bf1bc0 (SporeApp(V2).c:1278592) [vcall_this]
void FUN_00bf1bc0(int *param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  uVar2 = param_2;
  uVar1 = *(uint *)(param_2 + 0x14);
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = uVar1;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&param_2,1,0);
  for (piVar3 = *(int **)(uVar2 + 8); piVar3 != (int *)(uVar2 + 4); piVar3 = eastl_RBTreeIncrement(piVar3)) {
    uVar1 = piVar3[4];
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = uVar1;
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_0093aa70(piVar4,&param_2,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    FUN_00ae2e40(param_1,(uint *)(piVar3 + 5));
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x00bf1c65. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00bf1cf0 @ 0x00bf1cf0 (SporeApp(V2).c:1278624) [vcall_this]
void FUN_00bf1cf0(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  void *this;
  
  piVar4 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)(iVar1 - iVar2 >> 5);
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,(uint *)&param_2,1,0);
  pvVar3 = (void *)piVar4[1];
  for (this = (void *)*piVar4; this != pvVar3; this = (void *)((int)this + 0x20)) {
    FUN_00b638d0(this,param_1);
  }
                    // WARNING: Could not recover jumptable at 0x00bf1d4d. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00bf1d90 @ 0x00bf1d90 (SporeApp(V2).c:1278653) [ci_lift, unknown_ret]
undefined4 FUN_00bf1d90_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3, int param_4_)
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
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x20,"Simulator",0);
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
    piVar1[7] = param_3[3];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bf1e20 @ 0x00bf1e20 (SporeApp(V2).c:1278682)
int FUN_00bf1e20(int param_1)
{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_8;
  
  if (*(char *)(param_1 + 0x89) != '\0') {
    return 0;
  }
  local_8 = 0;
  pvVar3 = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b25ca0(pvVar3);
  piVar6 = *(int **)pcVar4;
  piVar1 = *(int **)(pcVar4 + 4);
  do {
    if (piVar6 == piVar1) {
      return 0;
    }
    iVar2 = *piVar6;
    if (*(char *)(iVar2 + 0x8a) == *(char *)(param_1 + 0x8a)) {
      if ((*(int *)(iVar2 + 0xa0) - *(int *)(iVar2 + 0x9c) & 0xfffffffcU) == 0) {
        iVar7 = 0;
      }
      else if (**(int **)(iVar2 + 0x9c) == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = FUN_00bd81d0(**(int **)(iVar2 + 0x9c));
        if (iVar7 == 0) {
          iVar7 = 0;
        }
        else if (iVar7 == 1) {
          iVar7 = 2;
        }
        else if (iVar7 == 2) {
          iVar7 = 1;
        }
        else {
          iVar7 = -1;
        }
      }
      if ((((*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) & 0xfffffffcU) == 0) ||
          (**(int **)(param_1 + 0x9c) == 0)) ||
         (iVar5 = FUN_00bd81d0(**(int **)(param_1 + 0x9c)), iVar5 == 0)) {
        iVar5 = 0;
      }
      else if (iVar5 == 1) {
        iVar5 = 2;
      }
      else if (iVar5 == 2) {
        iVar5 = 1;
      }
      else {
        iVar5 = -1;
      }
      if (iVar7 == iVar5) {
        if (iVar2 == param_1) {
          return local_8;
        }
        local_8 = local_8 + 1;
      }
    }
    piVar6 = piVar6 + 1;
  } while( true );
}

// FUN_00bf1f40 @ 0x00bf1f40 (SporeApp(V2).c:1278756) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00bf1f40_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int **)((int)this + 0x274) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x274) + 0x28))((void *)(*(int *)((int)this + 0x274)));
  }
  piVar1 = *(int **)((int)this + 0x274);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x274) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00bf0f90(this);
  if ((*(int **)((int)this + 0x274) != (int *)0x0) && (*(int *)((int)this + 0x454) != 0)) {
    iVar2 = **(int **)((int)this + 0x274);
    uVar3 = (**(code **)(*(int *)(*(int *)((int)this + 0x454) + 0x120) + 0x2c))((void *)(*(int *)((int)this + 0x454) + 0x120));
    (**(code **)(iVar2 + 0x24))(uVar3);
  }
  return;
}

// FUN_00bf1fd0 @ 0x00bf1fd0 (SporeApp(V2).c:1278787) [ci_lift, frame]
int FUN_00bf1fd0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  bool bVar7;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar2 = param_1;
  if (param_1 == 4) {
    return 1;
  }
  local_c = 0;
  if (*(char *)((int)this + 0x8a) == '\0') {
    iVar1 = FUN_00bf0f40((int)this);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else if (iVar1 == 1) {
      iVar1 = 2;
    }
    else if (iVar1 == 2) {
      iVar1 = 1;
    }
    else {
      iVar1 = -1;
    }
    if (iVar2 == iVar1) {
      local_c = 3;
    }
  }
  iVar1 = FUN_00bf01f0(this,iVar2,'\x01');
  iVar2 = FUN_00bf01f0(this,iVar2,'\0');
  piVar4 = *(int **)((int)this + 0xa0);
  local_c = local_c + (iVar1 + iVar2) * DAT_0169cb64;
  piVar5 = *(int **)((int)this + 0x9c);
  do {
    if (piVar5 == piVar4) {
      piVar4 = &param_1;
      if (local_c < 0x25) {
        piVar4 = &local_c;
      }
      return *piVar4;
    }
    iVar2 = *piVar5;
    iVar1 = FUN_00bd81d0(iVar2);
    if (iVar1 == param_1) {
      iVar1 = FUN_00bd8960(iVar2);
      iVar1 = iVar1 / DAT_0169c088;
      local_8 = iVar1;
      if (*(char *)(iVar2 + 0x519) == '\0') {
        if (*(char *)((int)this + 0x89) == '\0') {
          local_4 = 6;
          bVar7 = SBORROW4(iVar1,6);
          iVar2 = -6;
          bVar6 = iVar1 == 6;
          goto LAB_00bf20ba;
        }
      }
      else if (*(char *)((int)this + 0x89) == '\0') {
        local_4 = 3;
        bVar7 = SBORROW4(iVar1,3);
        iVar2 = -3;
        bVar6 = iVar1 == 3;
LAB_00bf20ba: ;
        piVar3 = &local_4;
        if (bVar6 || bVar7 != iVar1 + iVar2 < 0) {
          piVar3 = &local_8;
        }
        iVar1 = *piVar3;
      }
      local_c = local_c + iVar1;
    }
    piVar5 = piVar5 + 1;
  } while( true );
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00bf2100 @ 0x00bf2100 (SporeApp(V2).c:1278872) [frame]
undefined4 FUN_00bf2100(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int iVar4;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (0x8f < (int)(*(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) & 0xfffffffcU)) {
    return 0;
  }
  iVar4 = 0;
  for (piVar1 = *(int **)((int)this + 0xb0); piVar1 != *(int **)((int)this + 0xb4);
      piVar1 = piVar1 + 1) {
    if (*(int *)(*piVar1 + 0xb20) == param_1) {
      iVar4 = iVar4 + 1;
    }
  }
  local_4 = this;
  iVar2 = FUN_00bf1fd0(this,param_1);
  local_4 = (void *)0x0;
  ppvVar3 = (void **)&param_1;
  if (iVar2 - iVar4 < 1) {
    ppvVar3 = &local_4;
  }
  return (int)*ppvVar3;
}
#undef local_4

// FUN_00bf2170 @ 0x00bf2170 (SporeApp(V2).c:1278908) [ci_lift, regvars, vcall_this]
float10 FUN_00bf2170_ghidra(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  undefined **this;
  float unaff_ESI;
  undefined4 unaff_EDI;
  int **ppiVar6;
  
  if (param_2 != (int *)&DAT_00000004) {
    param_2 = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar1 = param_2;
    if (param_2 != (int *)0x0) {
      param_2 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    ppiVar6 = &param_2;
    (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0xb6a5c63d);
    iVar3 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    iVar4 = FUN_01021090();
    if ((iVar3 == iVar4) && (puVar5 = (undefined *)FUN_00b5b800(), puVar5 == &DAT_01654c05)) {
      this = FUN_0102f810();
      iVar3 = FUN_0102fbb0(this,ppiVar6,unaff_EDI,unaff_ESI);
      unaff_ESI = (float)iVar3;
    }
    return (float10)unaff_ESI;
  }
  return (float10)0;
}

// FUN_00bf2380 @ 0x00bf2380 (SporeApp(V2).c:1278945) [regvars, vcall_this]
undefined4 FUN_00bf2380(int param_1)
{
  char cVar1;
  int *in_EAX;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 8);
  while (piVar3 != (int *)(param_1 + 4)) {
    if (piVar3[5] != 0) {
      piVar2 = (int *)FUN_0067dcd0();
      cVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), piVar3 + 5,0,0,0,0,0);
      if (cVar1 == '\0') {
        piVar3[7] = 0;
        piVar3[6] = 0;
        piVar3[5] = 0;
      }
    }
    piVar3 = eastl_RBTreeIncrement(piVar3);
    in_EAX = piVar3;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00bf23d0 @ 0x00bf23d0 (SporeApp(V2).c:1278972) [ci_lift, code_label, frame, regvars]
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
void FUN_00bf23d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00bf257c();
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint extraout_EDX;
  uint uVar5;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  *(undefined4 *)(param_1 + 0x484) = 0;
  *(undefined4 *)(param_1 + 0x488) = 0;
  *(undefined4 *)(param_1 + 0x48c) = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  if (iVar2 != 0) {
    SP_W1G2_55_GetPartPropertyVector(*(undefined4 *)(iVar2 + 0x10fc),&local_14);
    SP_W1G2_55_GetPartPropertyVector(*(undefined4 *)(iVar2 + 0x1100),&local_14);
    SP_W1G2_55_GetPartPropertyVector(*(undefined4 *)(iVar2 + 0x1104),&local_14);
  }
  bVar1 = false;
  uVar5 = 0;
  if (local_10 - local_14 >> 2 != 0) {
    do {
      iVar2 = FUN_00bef980(*(int *)(local_14 + uVar5 * 4));
      if (((iVar2 == 2) || (iVar2 == 5)) || (iVar2 == 8)) {
        bVar1 = true;
      }
      if (iVar2 != -1) {
        switch(iVar2) {
        case 0: ;
        case 6: ;
        case 0xb: ;
          iVar4 = 2;
          break;
        case 1: ;
        case 4: ;
        case 7: ;
          iVar4 = 4;
          break;
        case 2: ;
        case 5: ;
        case 8: ;
          iVar4 = 6;
          break;
        default: ;
          iVar4 = 1;
        }
        if ((iVar4 <= *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) >> 2) ||
           (DAT_0168bd6c != '\0')) {
          *(undefined1 *)(param_1 + 0x484 + iVar2) = 1;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < extraout_EDX);
    if (bVar1) goto LAB_00bf257c;
  }
  if ((((*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) & 0xfffffffcU) == 0) ||
      (**(int **)(param_1 + 0x9c) == 0)) ||
     (iVar2 = FUN_00bd81d0(**(int **)(param_1 + 0x9c)), iVar2 == 0)) {
    iVar2 = 0;
  }
  else if (iVar2 == 1) {
    iVar2 = 2;
  }
  else if (iVar2 == 2) {
    iVar2 = 1;
  }
  else {
    iVar2 = -1;
  }
  if (iVar2 == 0) {
    iVar2 = 2;
  }
  else if (iVar2 == 1) {
    iVar2 = 8;
  }
  else {
    if (iVar2 != 2) goto LAB_00bf257c;
    iVar2 = 5;
  }
  switch(iVar2) {
  case 0: ;
  case 6: ;
  case 0xb: ;
    iVar4 = 2;
    break;
  case 1: ;
  case 4: ;
  case 7: ;
    iVar4 = 4;
    break;
  case 2: ;
  case 5: ;
  case 8: ;
    iVar4 = 6;
    break;
  default: ;
    iVar4 = 1;
  }
  if (iVar4 <= *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) >> 2) {
    *(undefined1 *)(iVar2 + 0x484 + param_1) = 1;
  }
LAB_00bf257c: ;
  iVar2 = *(int *)(param_1 + 0xa0);
  iVar4 = *(int *)(param_1 + 0x9c);
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar3 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar3);
    }
  }
  if (iVar2 - iVar4 >> 2 == DAT_0167a60c[0x2b]) {
    *(undefined1 *)(param_1 + 0x486) = 0;
    *(undefined1 *)(param_1 + 0x48c) = 0;
    *(undefined1 *)(param_1 + 0x489) = 0;
  }
  if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
    FUN_00f47380(local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_00bf2660 @ 0x00bf2660 (SporeApp(V2).c:1279106)
void FUN_00bf2660(int param_1)
{
  FUN_00bf23d0(param_1);
  return;
}

// FUN_00bf26b0 @ 0x00bf26b0 (SporeApp(V2).c:1279115) [vcall_this]
undefined4 FUN_00bf26b0(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x424e7f2,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00bf26e0 @ 0x00bf26e0 (SporeApp(V2).c:1279132) [vcall_this]
undefined4 FUN_00bf26e0(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x403df5f,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00bf2710 @ 0x00bf2710 (SporeApp(V2).c:1279149) [code_label]
undefined4 * FUN_00bf2710(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_00bf2765();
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
    if (piVar3 == *(int **)((int)this + 8)) goto LAB_00bf2765;
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if (*piVar2 <= piVar4[4]) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00bf2765: ;
  FUN_00bf1d90(this,&param_2,piVar3,piVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00bf27a0 @ 0x00bf27a0 (SporeApp(V2).c:1279192) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00bf27a0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if (piVar2 + 4 != (int *)0x0) {
    puVar1 = (undefined4 *)*param_3;
    piVar2[4] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
    piVar2[5] = param_3[1];
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bf2840 @ 0x00bf2840 (SporeApp(V2).c:1279224)
undefined4 * FUN_00bf2840(undefined4 *param_1, int param_2, int param_3, undefined4 *param_4)
{
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = &PTR_FUN_01465d4c;
        param_4[1] = 0;
        param_4[2] = *(undefined4 *)(param_2 + 8);
        param_4[3] = *(undefined4 *)(param_2 + 0xc);
        param_4[4] = *(undefined4 *)(param_2 + 0x10);
        param_4[5] = *(undefined4 *)(param_2 + 0x14);
        *(undefined1 *)(param_4 + 6) = *(undefined1 *)(param_2 + 0x18);
        param_4[7] = *(undefined4 *)(param_2 + 0x1c);
        *param_4 = &PTR_FUN_01464448;
      }
      param_2 = param_2 + 0x20;
      param_4 = param_4 + 8;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return param_1;
}

// FUN_00bf28b0 @ 0x00bf28b0 (SporeApp(V2).c:1279251)
void FUN_00bf28b0(int param_1, int param_2, int param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_3 + 0x10);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_3 + 0x14);
    *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(param_3 + 0x18);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_3 + 0x1c);
  }
  return;
}

// FUN_00bf28f0 @ 0x00bf28f0 (SporeApp(V2).c:1279267)
void FUN_00bf28f0(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined4 *)(param_1 + 8);
    do {
      if (puVar1 != (undefined4 *)&DAT_00000008) {
        puVar1[-2] = &PTR_FUN_01465d4c;
        puVar1[-1] = 0;
        *puVar1 = *(undefined4 *)(param_3 + 8);
        puVar1[1] = *(undefined4 *)(param_3 + 0xc);
        puVar1[2] = *(undefined4 *)(param_3 + 0x10);
        puVar1[3] = *(undefined4 *)(param_3 + 0x14);
        *(undefined1 *)(puVar1 + 4) = *(undefined1 *)(param_3 + 0x18);
        puVar1[5] = *(undefined4 *)(param_3 + 0x1c);
        puVar1[-2] = &PTR_FUN_01464448;
      }
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 8;
    } while (param_2 != 0);
  }
  return;
}

// FUN_00bf2960 @ 0x00bf2960 (SporeApp(V2).c:1279295) [ci_lift, unknown_ret]
undefined4 FUN_00bf2960_ghidra(int param_1, int param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = &PTR_FUN_01465d4c;
      param_3[1] = 0;
      param_3[2] = *(undefined4 *)(param_1 + 8);
      param_3[3] = *(undefined4 *)(param_1 + 0xc);
      param_3[4] = *(undefined4 *)(param_1 + 0x10);
      param_3[5] = *(undefined4 *)(param_1 + 0x14);
      *(undefined1 *)(param_3 + 6) = *(undefined1 *)(param_1 + 0x18);
      param_3[7] = *(undefined4 *)(param_1 + 0x1c);
      *param_3 = &PTR_FUN_01464448;
    }
    param_3 = param_3 + 8;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// do_copy_8f60a0 @ 0x00bf29c0 (SporeApp(V2).c:1279317) [ci_lift, unknown_ret]
undefined4 do_copy_8f60a0_ghidra(int param_1, int param_2, int param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined1 *)(param_3 + 0x18) = *(undefined1 *)(param_1 + 0x18);
    *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    param_3 = param_3 + 0x20;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// do_copy_8f6040 @ 0x00bf2a10 (SporeApp(V2).c:1279334)
void do_copy_8f6040(int param_1, int param_2, int param_3)
{
  for (; param_2 != param_1; param_2 = param_2 + -0x20) {
    *(undefined4 *)(param_3 + -0x18) = *(undefined4 *)(param_2 + -0x18);
    *(undefined4 *)(param_3 + -0x14) = *(undefined4 *)(param_2 + -0x14);
    *(undefined4 *)(param_3 + -0x10) = *(undefined4 *)(param_2 + -0x10);
    *(undefined4 *)(param_3 + -0xc) = *(undefined4 *)(param_2 + -0xc);
    *(undefined1 *)(param_3 + -8) = *(undefined1 *)(param_2 + -8);
    *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -0x20;
  }
  return;
}

// FUN_00bf2ae0 @ 0x00bf2ae0 (SporeApp(V2).c:1279351) [ci_lift, code_label, vcall_this]
float10 FUN_00bf2ae0_ghidra(int *param_1)
{
  extern uint LAB_00bf2c29();
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  float10 fVar8;
  float local_10;
  
  local_10 = (float)param_1[0x26];
  if (*(char *)((int)param_1 + 0x89) == '\0') {
    local_10 = (float)param_1[299] + local_10 + (float)param_1[300];
  }
  piVar1 = (int *)param_1[0x2d];
  for (piVar6 = (int *)param_1[0x2c]; piVar6 != piVar1; piVar6 = piVar6 + 1) {
    fVar8 = FUN_00bf2170(param_1,*(int **)(*piVar6 + 0xb20));
    local_10 = (float)(fVar8 + (float10)local_10);
  }
  piVar6 = (int *)param_1[0x27];
  piVar1 = (int *)param_1[0x28];
  do {
    if (piVar6 == piVar1) {
      return (float10)local_10;
    }
    iVar2 = *piVar6;
    iVar5 = 0;
    piVar3 = (int *)FUN_00c8e810(iVar2);
    iVar7 = piVar3[1] - *piVar3 >> 2;
    if (0 < iVar7) {
      do {
        piVar3 = (int *)FUN_00c8e810(iVar2);
        piVar3 = *(int **)(*piVar3 + iVar5 * 4);
        if (piVar3 != (int *)0x0) {
          iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x1a55e4d);
          if (iVar4 == 0) {
            iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xecade42);
            if (iVar4 == 0) {
              iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xff10521);
              if (iVar4 == 0) goto LAB_00bf2c29;
              iVar4 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
              fVar8 = (float10)FUN_00bcde70(iVar4);
            }
            else {
              iVar4 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
              fVar8 = (float10)FUN_00bcde40(iVar4);
            }
          }
          else {
            iVar4 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
            fVar8 = (float10)FUN_00bcdea0(iVar4);
          }
          local_10 = (float)(fVar8 + (float10)local_10);
        }
LAB_00bf2c29: ;
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar7);
    }
    piVar6 = piVar6 + 1;
  } while( true );
}

// FUN_00bf2c60 @ 0x00bf2c60 (SporeApp(V2).c:1279418)
void FUN_00bf2c60(int param_1)
{
  int iVar1;
  
  iVar1 = param_1 + 4;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 8) = iVar1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}

// FUN_00bf2c80 @ 0x00bf2c80 (SporeApp(V2).c:1279437) [ci_lift, frame, regvars, stackref]
bool FUN_00bf2c80_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int *piVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = param_1;
  piVar1 = (int *)FUN_00e39fb0(param_1,(int *)&local_4,(int *)&stack0x00000004);
  return *piVar1 != (int)param_1 + 4;
}
#undef local_4

// FUN_00bf2cb0 @ 0x00bf2cb0 (SporeApp(V2).c:1279450) [frame]
bool FUN_00bf2cb0(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  piVar1 = (int *)FUN_00e39fb0((void *)((int)this + 0x6c),(int *)&local_4,&param_1);
  return *piVar1 != (int)this + 0x70;
}
#undef local_4

// FUN_00bf2ce0 @ 0x00bf2ce0 (SporeApp(V2).c:1279463) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00bf2ce0_ghidra(int *param_1, uint param_2)
{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  
  uVar3 = param_2;
  piVar2 = param_1;
  uVar1 = *(uint *)(param_2 + 0x14);
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = uVar1;
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093aa70(piVar4,&param_2,1,0);
  for (piVar4 = *(int **)(uVar3 + 8); piVar4 != (int *)(uVar3 + 4); piVar4 = eastl_RBTreeIncrement(piVar4)) {
    uVar5 = 0;
    if ((int *)piVar4[4] != (int *)0x0) {
      uVar5 = (**(code **)(*(int *)piVar4[4] + 0xc))(0x179c807);
    }
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), uVar5);
    (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
    piVar6 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
    param_1 = (int *)piVar4[5];
    piVar6 = (int *)(**(code **)(*piVar6 + 0x18))((void *)(piVar6));
    FUN_0093aa70(piVar6,(uint *)&param_1,1,0);
    (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  }
                    // WARNING: Could not recover jumptable at 0x00bf2d99. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  return;
}

// FUN_00bf2da0 @ 0x00bf2da0 (SporeApp(V2).c:1279501) [frame]
undefined4 * FUN_00bf2da0(void *this, undefined4 *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && (piVar1[4] < *param_3)) {
      FUN_00bf1d90(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if ((param_2[4] < *param_3) && (*param_3 < piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00bf1d90(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00bf1d90(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00bf2710(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00bf2e70 @ 0x00bf2e70 (SporeApp(V2).c:1279532) [code_label]
undefined4 * FUN_00bf2e70(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00bf2ec5();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00bf2ec5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00bf2ec5: ;
  FUN_00bf27a0(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00bf2f00 @ 0x00bf2f00 (SporeApp(V2).c:1279575) [frame, vcall_this]
#undef DAT_0168c514
#undef DAT_0168c518
#undef DAT_0168c51c
#define DAT_0168c514 (*(undefined4 *)GIMG(0x168c514))
#define DAT_0168c518 (*(undefined4 *)GIMG(0x168c518))
#define DAT_0168c51c (*(undefined4 *)GIMG(0x168c51c))
int FUN_00bf2f00(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  void *this_00;
  int *piVar1;
  float *pfVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  puVar6 = *(undefined4 **)((int)this + 0x9c);
  iVar5 = 0;
  local_20 = 0;
  local_24 = puVar6;
  local_18 = *(undefined4 **)((int)this + 0xa0);
  if (puVar6 != *(undefined4 **)((int)this + 0xa0)) {
    local_1c = 3;
    uVar7 = local_2c;
    do {
      this_00 = (void *)*puVar6;
      local_24 = puVar6;
      if (param_1 == 0) {
        local_14 = (int *)0x0;
        local_10 = (int *)0x0;
        local_c = 0;
        FUN_00be2b10(this_00,0x18ea2cc,(int *)&local_14);
        piVar1 = local_10;
        uVar7 = ((int)local_10 - (int)local_14 >> 2) + 1U >> 1;
        local_2c = uVar7;
        local_28 = 0xf;
        for (piVar4 = local_14; piVar4 < piVar1; piVar4 = piVar4 + 1) {
          if ((int *)*piVar4 != (int *)0x0) {
            (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
          }
        }
        puVar6 = local_24;
        if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
          FUN_00f47380((int)local_14);
          puVar6 = local_24;
        }
      }
      else if (param_1 == 1) {
        pfVar2 = (float *)FUN_00fa0e00((int)this_00);
        if (((*pfVar2 != DAT_0168c514) || (pfVar2[1] != DAT_0168c518)) ||
           (pfVar2[2] != DAT_0168c51c)) {
          local_14 = (int *)0x0;
          local_10 = (int *)0x0;
          local_c = 0;
          FUN_00be2b10(this_00,0x18ea2cc,(int *)&local_14);
          uVar7 = (uint)((int)local_10 - (int)local_14 >> 2) >> 1;
          local_28 = 10;
          local_2c = uVar7;
          FUN_00ae6970((int *)&local_14);
        }
      }
      else if (param_1 == 2) {
        iVar5 = FUN_00bd9b60((int)this_00);
        uVar7 = (iVar5 + 1) / 2;
        local_2c = uVar7;
        local_28 = 0xf;
      }
      puVar3 = &local_2c;
      if (2 < (int)uVar7) {
        puVar3 = &local_1c;
      }
      iVar5 = local_20 + *puVar3;
      puVar6 = puVar6 + 1;
      local_20 = iVar5;
      local_24 = puVar6;
    } while (puVar6 != local_18);
  }
  piVar4 = &local_28;
  if (iVar5 <= local_28) {
    piVar4 = &local_20;
  }
  return *piVar4;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_0168c514
#undef DAT_0168c518
#undef DAT_0168c51c
#define DAT_0168c514 (*(float *)GIMG(0x168c514))
#define DAT_0168c518 (*(float *)GIMG(0x168c518))
#define DAT_0168c51c (*(float *)GIMG(0x168c51c))

// FUN_00bf30b0 @ 0x00bf30b0 (SporeApp(V2).c:1279666) [code_label, frame]
void FUN_00bf30b0(void *this, int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00bf30ec();
  extern uint LAB_00bf310c();
  int *piVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  iVar2 = -1;
  if (0x441cd3e6 < param_1) {
    if (param_1 < 0x4e3f7778) {
      if (param_1 != 0x4e3f7777) {
        if (param_1 == 0x449c040f) goto LAB_00bf310c;
        if (param_1 != 0x47c10953) goto LAB_00bf311f;
      }
    }
    else if (param_1 != 0x72c49181) goto LAB_00bf311f;
    iVar2 = -0x6616d0fb;
    goto LAB_00bf311f;
  }
  if (param_1 == 0x441cd3e6) {
LAB_00bf30ec: ;
    iVar2 = 0x7d433fad;
  }
  else {
    if (param_1 < 0x1f2a25b7) {
      if (param_1 == 0x1f2a25b6) {
LAB_00bf310c: ;
        iVar2 = -0x65282b56;
        goto LAB_00bf311f;
      }
      if (param_1 == -0x7069c235) goto LAB_00bf30ec;
      if (param_1 != 0x1a4e0708) goto LAB_00bf311f;
    }
    else if (param_1 != 0x2a5147a9) goto LAB_00bf311f;
    iVar2 = -0x98f55bd;
  }
LAB_00bf311f: ;
  param_1 = iVar2;
  local_4 = this;
  piVar1 = (int *)FUN_00e39fb0(this,(int *)&local_4,&param_1);
  if (*piVar1 == (int)this + 4) {
    *param_2 = 0xffffffff;
    param_2[1] = 0xffffffff;
    param_2[2] = 0xffffffff;
    return;
  }
  piVar1 = FUN_00bf9700(this,iVar2);
  *param_2 = *piVar1;
  param_2[1] = piVar1[1];
  param_2[2] = piVar1[2];
  return;
}
#undef local_4

// SP_cCivilization_UpdateSurrender @ 0x00bf3180 (SporeApp(V2).c:1279721) [code_label, frame, vcall_this]
#undef DAT_0167a60c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
void SP_cCivilization_UpdateSurrender(int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00bf3335();
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
  
  if ((param_1[0x28] - param_1[0x27] & 0xfffffffcU) != 0) {
    if (DAT_0167a60c == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
      if (puVar2 == (undefined4 *)0x0) {
        DAT_0167a60c = (undefined4 *)0x0;
      }
      else {
        DAT_0167a60c = FUN_00ae5c30(puVar2);
      }
    }
    if (((int)DAT_0167a60c[0x2c] < 1) && (piVar9 = *(int **)param_1[0x27], piVar9 != (int *)0x0)) {
      piVar3 = (int *)FUN_00b3d300();
      piVar3 = FUN_00b25fb0(piVar3);
      if ((piVar3 != (int *)0x0) &&
         (((*(char *)((int)piVar3 + 0x8d) != '\0' && (2 < piVar3[0xa6])) &&
          ((char)piVar3[0x133] == '\0')))) {
        iVar4 = FUN_00b3d4a0();
        uVar5 = FUN_00ae9390(iVar4);
        if (((char)uVar5 == '\0') && ((char)param_1[0x24] == '\0')) {
          if (*(char *)((int)param_1 + 0x91) != '\0') {
            iVar4 = FUN_01021260();
            iVar13 = 0;
            iVar12 = -0x26a68337;
            iVar11 = -0x240c7a41;
            iVar4 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar4 + 0x13c));
            piVar8 = piVar9;
            piVar10 = piVar9;
            pvVar6 = (void *)FUN_00b3d4a0();
            FUN_00aeb760(pvVar6,piVar8,piVar10,iVar4,iVar11,iVar12,iVar13);
            *(undefined1 *)(param_1 + 0x24) = 1;
          }
          iVar4 = FUN_00a68fb0(&DAT_01601760,0x14);
          if (iVar4 == 0) {
            uVar5 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
            uVar7 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
            pvVar6 = (void *)FUN_00b3d2c0();
            bVar1 = FUN_00bef620(pvVar6,uVar7,uVar5);
            if (bVar1) {
              pvVar6 = (void *)FUN_00b3d300();
              piVar8 = (int *)FUN_00b25ca0(pvVar6);
              FUN_00ba95a0(&iStack_14,piVar8);
              iVar4 = iStack_10 - iStack_14 >> 2;
              iStack_20 = 0;
              iStack_1c = 0;
              if (0 < iVar4) {
                do {
                  piVar8 = *(int **)(iStack_14 + iStack_1c * 4);
                  if ((piVar8 == param_1) || (piVar8 == piVar3)) {
LAB_00bf3335: ;
                    iStack_20 = iStack_20 + (piVar8[0x28] - piVar8[0x27] >> 2);
                  }
                  else {
                    uVar5 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
                    uVar7 = (**(code **)(*piVar8 + 0x4c))((void *)(piVar8));
                    pvVar6 = (void *)FUN_00b3d2c0();
                    bVar1 = FUN_00bef620(pvVar6,uVar7,uVar5);
                    if (bVar1) goto LAB_00bf3335;
                  }
                  iStack_1c = iStack_1c + 1;
                } while (iStack_1c < iVar4);
              }
              iVar4 = FUN_00b26930();
              if (iStack_20 == *(int *)(iVar4 + 0xac)) {
                iVar4 = FUN_01021260();
                iVar13 = 0;
                iVar12 = 0x6b6ad65e;
                iVar11 = -0x240c7a41;
                iVar4 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar4 + 0x13c));
                piVar3 = piVar9;
                pvVar6 = (void *)FUN_00b3d4a0();
                FUN_00aeb760(pvVar6,piVar9,piVar3,iVar4,iVar11,iVar12,iVar13);
                *(undefined1 *)(param_1 + 0x24) = 1;
              }
              FUN_00ae6970(&iStack_14);
              return;
            }
            if (((param_1[0x28] - param_1[0x27] & 0xfffffffcU) == 4) &&
               (iVar4 = piVar3[0x28], iVar11 = piVar3[0x27], iVar12 = FUN_00b26930(),
               (iVar4 - iVar11 >> 2) + 1 == *(int *)(iVar12 + 0xac))) {
              iVar4 = FUN_01021260();
              iVar13 = 0;
              iVar12 = -0x26a68337;
              iVar11 = -0x240c7a41;
              iVar4 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar4 + 0x13c));
              piVar3 = piVar9;
              pvVar6 = (void *)FUN_00b3d4a0();
              FUN_00aeb760(pvVar6,piVar9,piVar3,iVar4,iVar11,iVar12,iVar13);
              *(undefined1 *)(param_1 + 0x24) = 1;
            }
          }
        }
      }
    }
  }
  return;
}
#undef iStack_20
#undef iStack_1c
#undef iStack_14
#undef iStack_10
#undef DAT_0167a60c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))

// FUN_00bf3420 @ 0x00bf3420 (SporeApp(V2).c:1279841) [ci_lift, vcall_unknown_this]
int * FUN_00bf3420_ghidra(void *this, int *param_1)
{
  if (param_1 + 1 < *(int **)((int)this + 4)) {
    FUN_006782c0(param_1 + 1,*(int **)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
  if ((int *)**(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(*(int *)**(int **)((int)this + 4) + 4))();
  }
  return param_1;
}

// FUN_00bf3460 @ 0x00bf3460 (SporeApp(V2).c:1279856)
int FUN_00bf3460(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (this == (void *)param_1) {
    return (int)this;
  }
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0xc));
  puVar1 = (undefined4 *)((int)this + 4);
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    puVar5 = FUN_00af09a0(*(int **)(param_1 + 0xc),puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar5;
    puVar4 = (undefined4 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined4 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined4 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined4 *)puVar3[1];
    }
    *(undefined4 **)((int)this + 8) = puVar5;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return (int)this;
}

// FUN_00bf34f0 @ 0x00bf34f0 (SporeApp(V2).c:1279898) [frame, vcall_this]
void FUN_00bf34f0(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int *piVar2;
  void *this;
  int *piVar3;
  void *pvVar4;
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define cStack_20 GHIDRA_FVAR(char, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = param_2;
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)param_2 + 0xc));
  piVar2 = param_1;
  iVar1 = (int)this + 4;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 8) = iVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  param_2 = (void *)0x0;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,(uint *)&param_2,1,0);
  pvVar4 = (void *)0x0;
  if (param_2 != (void *)0x0) {
    do {
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      piVar3 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
      FUN_0093a780(piVar3,(uint *)&param_1,1,0);
      (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
      FUN_00ae2ed0(piVar2,&uStack_1c);
      (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
      piStack_10 = param_1;
      uStack_c = uStack_1c;
      uStack_8 = uStack_18;
      uStack_4 = uStack_14;
      FUN_00bf2710(this,&iStack_24,(int *)&piStack_10);
      if (cStack_20 == '\0') {
        *(uint *)(iStack_24 + 0x14) = uStack_1c;
        *(undefined4 *)(iStack_24 + 0x18) = uStack_18;
        *(undefined4 *)(iStack_24 + 0x1c) = uStack_14;
      }
      pvVar4 = (void *)((int)pvVar4 + 1);
    } while (pvVar4 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00bf3611. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  return;
}
#undef iStack_24
#undef cStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef piStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00bf3620 @ 0x00bf3620 (SporeApp(V2).c:1279962) [frame]
undefined4 * FUN_00bf3620(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00bf27a0(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00bf27a0(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00bf27a0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00bf2e70(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00bf36f0 @ 0x00bf36f0 (SporeApp(V2).c:1279993) [ci_lift, vcall_unknown_this]
void FUN_00bf36f0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x10b];
  *param_1 = &PTR_FUN_014693b0;
  param_1[1] = &PTR_LAB_0146939c;
  param_1[0xd] = &PTR_LAB_01469384;
  param_1[0xe] = &PTR_LAB_01469374;
  param_1[0xf] = &PTR_LAB_01469358;
  if (iVar1 != 0) {
    sys_gui();
    FUN_00f47380(iVar1);
  }
  param_1[0x10b] = 0;
  if ((int *)param_1[0x129] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x129] + 4))();
  }
  FUN_00bf1b60(param_1 + 0x124);
  FUN_005c7f10(param_1 + 0x11c);
  if ((int *)param_1[0x11b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11b] + 4))();
  }
  if ((int *)param_1[0x11a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11a] + 4))();
  }
  if ((int *)param_1[0x119] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x119] + 4))();
  }
  if ((int *)param_1[0x118] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x118] + 4))();
  }
  if ((int *)param_1[0x117] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x117] + 4))();
  }
  if ((int *)param_1[0x116] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x116] + 4))();
  }
  if ((int *)param_1[0x115] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x115] + 4))();
  }
  FUN_00eb6280((undefined4 *)param_1[0x107]);
  FUN_00b638b0(param_1 + 0xfc);
  FUN_00b638b0(param_1 + 0xf2);
  FUN_00b638b0(param_1 + 0xe8);
  FUN_00b638b0(param_1 + 0xde);
  FUN_00b638b0(param_1 + 0xd4);
  FUN_00b638b0(param_1 + 0xca);
  FUN_00b638b0(param_1 + 0xc0);
  if ((int *)param_1[0xbe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xbe] + 4))();
  }
  FUN_00b638b0(param_1 + 0xb6);
  if ((int *)param_1[0xb4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb4] + 4))();
  }
  FUN_00b638b0(param_1 + 0xac);
  if ((int *)param_1[0xab] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xab] + 4))();
  }
  if ((int *)param_1[0xaa] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xaa] + 4))();
  }
  if ((int *)param_1[0xa9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa9] + 4))();
  }
  iVar1 = param_1[0xa2];
  if ((2 < (int)(param_1[0xa4] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x9e];
  if ((2 < (int)(param_1[0xa0] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x9d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x9d] + 4))();
  }
  FUN_00b638b0(param_1 + 0x92);
  FUN_00b638b0(param_1 + 0x8a);
  FUN_00b638b0(param_1 + 0x82);
  FUN_00b638b0(param_1 + 0x7a);
  FUN_00b638b0(param_1 + 0x72);
  FUN_00b638b0(param_1 + 0x6a);
  FUN_00b638b0(param_1 + 0x62);
  FUN_00b638b0(param_1 + 0x5a);
  FUN_00b638b0(param_1 + 0x52);
  FUN_00b638b0(param_1 + 0x4a);
  FUN_00b638b0(param_1 + 0x42);
  FUN_00b638b0(param_1 + 0x3a);
  FUN_00ad92d0(param_1 + 0x35);
  FUN_00ae6970(param_1 + 0x2c);
  FUN_00ae6970(param_1 + 0x27);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x1e]);
  FUN_00b6edf0(param_1 + 0xf);
  param_1[0xe] = &PTR_FUN_013eb394;
  FUN_00b184c0(param_1);
  return;
}

// FUN_00bf3a90 @ 0x00bf3a90 (SporeApp(V2).c:1280095)
undefined4 FUN_00bf3a90(int param_1)
{
  return *(undefined4 *)(param_1 + 0x244);
}

// FUN_00bf3b50 @ 0x00bf3b50 (SporeApp(V2).c:1280103) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00bf3b50_ghidra(void *this, int param_1)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  piVar4 = *(int **)((int)this + 0xb0);
  do {
    if (piVar4 == *(int **)((int)this + 0xb4)) {
LAB_00bf3baf: ;
      uVar2 = *(int *)((int)this + 0xd8) - *(int *)((int)this + 0xd4) >> 2;
      if (uVar2 != 0) {
        piVar4 = *(int **)((int)this + 0xd4);
        uVar5 = 0;
        while( true ) {
          if (param_1 == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = param_1 + 0x34;
          }
          if (iVar3 == *piVar4) break;
          uVar5 = uVar5 + 1;
          piVar4 = piVar4 + 1;
          if (uVar2 <= uVar5) {
            return;
          }
        }
        iVar3 = *(int *)((int)this + 0xd4);
        piVar4 = *(int **)(iVar3 + uVar5 * 4);
        piVar1 = *(int **)(iVar3 + -4 + uVar2 * 4);
        if (piVar1 != piVar4) {
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
          }
          *(int **)(iVar3 + uVar5 * 4) = piVar1;
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 0xc0))((void *)(piVar4));
          }
        }
        *(int *)((int)this + 0xd8) = *(int *)((int)this + 0xd8) + -4;
        if ((int *)**(int **)((int)this + 0xd8) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0xd8) + 0xc0))();
        }
      }
      return;
    }
    if (*piVar4 == param_1) {
      if (piVar4 + 1 < *(int **)((int)this + 0xb4)) {
        FUN_006782c0(piVar4 + 1,*(int **)((int)this + 0xb4),piVar4);
      }
      *(int *)((int)this + 0xb4) = *(int *)((int)this + 0xb4) + -4;
      if ((int *)**(int **)((int)this + 0xb4) != (int *)0x0) {
        (**(code **)(*(int *)**(int **)((int)this + 0xb4) + 4))();
      }
      goto LAB_00bf3baf;
    }
    piVar4 = piVar4 + 1;
  } while( true );
}

// FUN_00bf3c50 @ 0x00bf3c50 (SporeApp(V2).c:1280169) [vcall_this]
void FUN_00bf3c50(void *this, int *param_1)
{
  int *piVar1;
  void *this_00;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    (**(code **)*param_1)((void *)(param_1));
    piVar2 = param_1 + 0x174;
  }
  piVar1 = (int *)FUN_00b3d260();
  (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), piVar2);
  FUN_00bf3b50(this,(int)param_1);
  piVar2 = param_1;
  this_00 = (void *)FUN_00b3d300();
  FUN_00b225d0(this_00,piVar2);
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  return;
}

// FUN_00bf3cb0 @ 0x00bf3cb0 (SporeApp(V2).c:1280197) [frame]
int * FUN_00bf3cb0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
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
  if ((piVar4 != piVar1) && (piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_10[0] = *param_1;
  local_10[2] = 0;
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  local_10[1] = 0;
  local_10[3] = 0;
  FUN_00bf2da0(this,&param_1,piVar4,local_10);
  return param_1 + 5;
}
#undef local_10

// FUN_00bf3d40 @ 0x00bf3d40 (SporeApp(V2).c:1280235) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this]
undefined1 FUN_00bf3d40_ghidra(int *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00bf3e44();
  undefined *puVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  bool bVar5;
  undefined *puVar6;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar3 = 1;
  if (*(int *)(param_3 + 0x14) != 0) {
    bVar5 = param_2 == (LPCWSTR)0x0;
    if (bVar5) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar4 = &local_30;
    }
    else {
      piVar4 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar4);
    if (((bVar5) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar5) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    puVar1 = local_20;
    puVar6 = local_20;
    if (local_20 == local_1c) {
      puVar6 = &DAT_013f6254;
    }
    (**(code **)*param_1)((void *)(param_1), puVar6);
    for (piVar4 = *(int **)(param_3 + 8); piVar4 != (int *)(param_3 + 4);
        piVar4 = eastl_RBTreeIncrement(piVar4)) {
      if ((char)((uint)unaff_EBP >> 0x18) == '\0') {
LAB_00bf3e44: ;
        unaff_EBP = 0;
      }
      else {
        cVar2 = FUN_00ae5530(param_1,(LPCWSTR)0x0,piVar4 + 5,((int)GIMG(0x145ba38)));
        unaff_EBP = 0x1000000;
        if (cVar2 == '\0') goto LAB_00bf3e44;
      }
    }
    uVar3 = (undefined1)((uint)unaff_ESI >> 0x18);
    puVar6 = puVar1;
    if (puVar1 == local_20) {
      puVar6 = &DAT_013f6254;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), puVar6);
    if ((2 < (int)((int)local_20 - (int)puVar1 & 0xfffffffeU)) && (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
  }
  return uVar3;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00bf3f80 @ 0x00bf3f80 (SporeApp(V2).c:1280307) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00bf3f80_ghidra(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffd0;
  int iVar1;
  int *piVar2;
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define cStack_c GHIDRA_FVAR(char, 0xc)
  
  FUN_00eb6280(*(undefined4 **)((int)param_2 + 0xc));
  iVar1 = (int)param_2 + 4;
  *(int *)iVar1 = iVar1;
  *(int *)((int)param_2 + 8) = iVar1;
  *(undefined4 *)((int)param_2 + 0xc) = 0;
  *(undefined1 *)((int)param_2 + 0x10) = 0;
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  local_28 = 0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,&local_28,1,0);
  uStack_20 = 0;
  if (local_28 != 0) {
    do {
      piStack_2c = (int *)0x0;
      (**(code **)(*param_1 + 0x28))((void *)(param_1), 0xee9b2232,&piStack_2c,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,(uint *)&stack0xffffffd0,1,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      piVar2 = piStack_2c;
      piStack_18 = piStack_2c;
      if (piStack_2c != (int *)0x0) {
        (**(code **)*piStack_2c)((void *)(piStack_2c));
      }
      uStack_1c = uStack_1c & 0xffffff00;
      uStack_14 = uStack_24;
      FUN_00bf2e70(param_2,&iStack_10,(uint *)&piStack_18);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      if (cStack_c == '\0') {
        *(undefined4 *)(iStack_10 + 0x14) = uStack_24;
      }
      if (piStack_2c != (int *)0x0) {
        (**(code **)(*piStack_2c + 4))((void *)(piStack_2c));
      }
      uStack_20 = uStack_20 + 1;
    } while (uStack_20 < local_28);
  }
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef piStack_2c
#undef local_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef piStack_18
#undef uStack_14
#undef iStack_10
#undef cStack_c

// FUN_00bf40d0 @ 0x00bf40d0 (SporeApp(V2).c:1280369)
void FUN_00bf40d0(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 5) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 5,"Simulator",0);
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    puVar2 = *(undefined4 **)this;
    FUN_00bf2960((int)puVar2,(int)puVar1,puVar4);
    do_move_commit_8f34e0(puVar2,puVar1,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + (*(int *)((int)this + 4) - iVar3 >> 5) * 8;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 8;
  }
  return;
}

// FUN_00bf4170 @ 0x00bf4170 (SporeApp(V2).c:1280402) [vcall_this]
void FUN_00bf4170(void *this, int *param_1, void *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  size_t sVar8;
  
  pvVar5 = param_2;
  if ((void *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    iVar3 = *(int *)((int)this + 4) - *(int *)this >> 2;
    uVar6 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar6 = 1;
    }
    uVar4 = iVar3 + (int)param_2;
    if (uVar4 < uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4 * 4,"Simulator",0);
    }
    piVar2 = param_1;
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar7 = memcpy(param_2,*(void **)this,sVar8);
    piVar1 = (int *)((int)pvVar7 + ((int)sVar8 >> 2) * 4);
    FUN_005769d0(piVar1,(int)pvVar5,param_3);
    sVar8 = *(int *)((int)this + 4) - (int)piVar2;
    pvVar5 = memcpy(piVar1 + (int)pvVar5,piVar2,sVar8);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar4 * 4);
  }
  else if (param_2 != (void *)0x0) {
    param_3 = (int *)*param_3;
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 4))((void *)(param_3));
    }
    piVar1 = *(int **)((int)this + 4);
    pvVar7 = (void *)(*(int *)((int)this + 4) - (int)param_1 >> 2);
    if (pvVar5 < pvVar7) {
      FUN_01022c60((int *)&param_2,piVar1 + -(int)pvVar5,piVar1,(int)piVar1);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar5 * 4;
      FUN_005c1dc0((int)param_1,(int)(piVar1 + -(int)pvVar5),piVar1);
      FUN_00657f20(piVar2,piVar2 + (int)pvVar5,(int *)&param_3);
    }
    else {
      FUN_005769d0(piVar1,(int)pvVar5 - (int)pvVar7,(int *)&param_3);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar5 - (int)pvVar7) * 4;
      FUN_01022c60((int *)&param_1,param_1,piVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar7 * 4;
      FUN_00657f20(piVar2,piVar1,(int *)&param_3);
    }
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 8))((void *)(param_3));
      return;
    }
  }
  return;
}

// FUN_00bf4330 @ 0x00bf4330 (SporeApp(V2).c:1280478)
undefined4 * FUN_00bf4330(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00bf36f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00bf4350 @ 0x00bf4350 (SporeApp(V2).c:1280490)
void * FUN_00bf4350(void *this, int param_1)
{
  FUN_00bf3460(this,param_1);
  return this;
}

// FUN_00bf4370 @ 0x00bf4370 (SporeApp(V2).c:1280499) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_00bf4370_ghidra(void *this, int *param_1)
{
  extern uint LAB_00bf43eb();
  extern uint LAB_00bf45bd();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined *puVar7;
  int *piVar8;
  void *pvVar9;
  int *piVar10;
  uint uVar11;
  
  piVar8 = param_1;
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*(int *)((int)this + 0x274) == 0) {
    if (*(char *)((int)this + 0x89) == '\0') {
      pvVar9 = (void *)DoAllocateBuckets_e68c90(0x28,"Simulator",0);
      if (pvVar9 == (void *)0x0) goto LAB_00bf43eb;
      iVar5 = FUN_00bd81d0((int)piVar8);
      iVar5 = FUN_00bef640(iVar5);
      piVar3 = FUN_00eab410(pvVar9,iVar5);
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x220,"Simulator",0);
      if (puVar2 == (undefined4 *)0x0) {
LAB_00bf43eb: ;
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = FUN_00eb0ea0(puVar2);
      }
    }
    FUN_00b5f950((undefined4 *)((int)this + 0x274),piVar3);
  }
  if (*(int *)((int)this + 0x9c) == *(int *)((int)this + 0xa0)) {
    iVar5 = **(int **)((int)this + 0x274);
    uVar4 = (**(code **)(piVar8[0x48] + 0x2c))((void *)(piVar8 + 0x48));
    (**(code **)(iVar5 + 0x24))(uVar4);
  }
  param_1 = piVar8;
  (**(code **)*piVar8)((void *)(piVar8));
  piVar1 = *(int **)((int)this + 0xa0);
  piVar3 = (int *)((int)this + 0x9c);
  if (piVar1 < *(int **)((int)this + 0xa4)) {
    *(int **)((int)this + 0xa0) = piVar1 + 1;
    piVar10 = piVar8;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar8;
      (**(code **)*piVar8)((void *)(piVar8));
    }
  }
  else {
    FUN_00aea5d0(piVar3,piVar1,(int *)&param_1);
    piVar10 = param_1;
  }
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 4))((void *)(piVar10));
  }
  FUN_00be1150(piVar8,this);
  FUN_00bf0f90(this);
  if ((*(int **)((int)this + 0x274) != (int *)0x0) &&
     (iVar5 = (**(code **)(**(int **)((int)this + 0x274) + 0xc))((void *)(*(int *)((int)this + 0x274)), 0x4223298), iVar5 != 0)) {
    FUN_00eaceb0();
  }
  uVar11 = *(int *)((int)this + 0xa0) - *piVar3 >> 2;
  uVar6 = FUN_00befd30();
  if (uVar11 < uVar6) {
    if (3 < uVar11) {
      iVar5 = 3;
      goto LAB_00bf44cf;
    }
    if (uVar11 != 0) {
      iVar5 = 2;
      goto LAB_00bf44cf;
    }
  }
  else {
    iVar5 = 4;
LAB_00bf44cf: ;
    FUN_00bef770(this,iVar5);
  }
  puVar7 = (undefined *)FUN_00b5b800();
  if (puVar7 == &DAT_01654c04) {
    piVar8 = (int *)FUN_00bd9b40((int)piVar8);
    if (piVar8 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0x1186577);
    }
    FUN_00cf74c0();
    FUN_00cf7510(iVar5);
    piVar8 = (int *)FUN_00b3d300();
    piVar8 = FUN_00b25fb0(piVar8);
    if (((this != piVar8) && (*(char *)((int)this + 0x8b) == '\0')) &&
       ((*(int *)((int)this + 0xa0) - *piVar3 & 0xfffffffcU) == 8)) {
      *(undefined1 *)((int)this + 0x8b) = 1;
      iVar5 = FUN_00cf74c0();
      iVar5 = GetThreadStackSize(iVar5);
      FUN_00e06630(*(void **)(iVar5 + 100),this);
      uVar6 = 0x52da1f9;
      iVar5 = FUN_00b3d300();
      pvVar9 = (void *)FUN_00f67d90(iVar5);
      FUN_00c77bf0(pvVar9,uVar6);
      piVar8 = (int *)FUN_00b3d300();
      piVar8 = FUN_00b25fb0(piVar8);
      if (piVar8[0x27] != piVar8[0x28]) {
        FUN_00cf74c0();
        FUN_00cf7920();
      }
    }
  }
  *(undefined1 *)((int)this + 0x92) = 1;
  puVar7 = (undefined *)FUN_00b5b800();
  if (puVar7 != &DAT_01654c04) {
    iVar5 = FUN_010212a0();
    iVar5 = FUN_00b8dab0(iVar5);
    if (iVar5 != 4) goto LAB_00bf45bd;
  }
  FUN_00bf23d0((int)this);
LAB_00bf45bd: ;
  if (*(int *)((int)this + 0x4d0) < *(int *)((int)this + 0xa0) - *piVar3 >> 2) {
    *(int *)((int)this + 0x4d0) = *(int *)((int)this + 0xa0) - *piVar3 >> 2;
  }
  return;
}

// FUN_00bf45f0 @ 0x00bf45f0 (SporeApp(V2).c:1280633) [ci_lift, frame, reloc_const, vcall_this, vcall_unknown_this]
void FUN_00bf45f0_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x58);
  undefined *puVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char cVar12;
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define pvStack_38 GHIDRA_FVAR(void *, 0x38)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (this != (void *)0x0) {
    (*(code *)**(undefined4 **)this)((void *)(this));
  }
  piVar7 = param_1;
  if (param_1 == (int *)0x0) {
    if (this != (void *)0x0) {
      (**(code **)(*(int *)this + 4))((void *)(this));
      return;
    }
  }
  else {
    if ((*(int **)((int)this + 0x458) == param_1) &&
       (piVar8 = *(int **)((int)this + 0x458), piVar8 != (int *)0x0)) {
      *(undefined4 *)((int)this + 0x458) = 0;
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
    if ((*(int **)((int)this + 0x45c) == piVar7) &&
       (piVar8 = *(int **)((int)this + 0x45c), piVar8 != (int *)0x0)) {
      *(undefined4 *)((int)this + 0x45c) = 0;
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
    if ((*(int **)((int)this + 0x460) == piVar7) &&
       (piVar8 = *(int **)((int)this + 0x460), piVar8 != (int *)0x0)) {
      *(undefined4 *)((int)this + 0x460) = 0;
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
    puVar1 = (undefined *)FUN_00b5b800();
    if (((puVar1 == &DAT_01654c04) && ((char)param_2 == '\0')) &&
       ((*(int *)((int)this + 0xa0) - *(int *)((int)this + 0x9c) & 0xfffffffcU) == 4)) {
      piVar8 = &DAT_0146927c;
      do {
        iVar2 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
        iVar5 = *piVar8;
        cVar12 = '\0';
        pvVar3 = (void *)FUN_00b3d3e0();
        FUN_00dd7620(pvVar3,iVar5,cVar12,iVar2);
        piVar8 = piVar8 + 1;
      } while ((int)piVar8 < ((int)GIMG(0x1469290)));
      if (*(char *)((int)this + 0x8a) == '\0') {
        uStack_50 = *(undefined4 *)((int)this + 0xc4);
        uStack_4c = *(undefined4 *)((int)this + 200);
        uStack_48 = *(undefined4 *)((int)this + 0xcc);
        uStack_44 = 0x3f800000;
        (**(code **)(piVar7[0x48] + 0x2c))((void *)(piVar7 + 0x48), &uStack_50,0,0);
        uVar11 = 0xaa9a8ed7;
        uVar10 = 0x89571a0b;
        piVar8 = this;
        FUN_00cf74c0();
        FUN_00cf90a0(piVar8,uVar10,uVar11);
      }
    }
    piVar9 = *(int **)((int)this + 0xa0);
    piVar8 = (int *)((int)this + 0x9c);
    for (piVar4 = *(int **)((int)this + 0x9c); piVar4 != piVar9; piVar4 = piVar4 + 1) {
      if ((int *)*piVar4 == piVar7) {
        if (piVar4 != piVar9) {
          piVar4 = FUN_00b6f4f0(piVar4 + 1,piVar9,piVar4,(int *)&param_1);
        }
        break;
      }
    }
    FUN_00e25bd0(piVar8,piVar4,piVar9);
    FUN_00be1150(piVar7,(int *)0x0);
    param_1 = piVar7;
    (**(code **)*piVar7)((void *)(piVar7));
    sym_1_find_5c3d00((void *)((int)this + 0x410),(int *)&piStack_54,(uint *)&param_1);
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
    if (piStack_54 != (int *)((int)this + 0x414)) {
      *(int *)((int)this + 0x424) = *(int *)((int)this + 0x424) + -1;
      eastl_RBTreeIncrement(piStack_54);
      RBTreeErase(piStack_54,(int *)((int)this + 0x414));
      if ((int *)piStack_54[4] != (int *)0x0) {
        (**(code **)(*(int *)piStack_54[4] + 4))();
      }
      FUN_00f47380((int)piStack_54);
    }
    if ((*piVar8 == *(int *)((int)this + 0xa0)) &&
       (puVar1 = (undefined *)FUN_00b5b800(), puVar1 != &DAT_01654c05)) {
      FUN_00ba5a60(this,6);
    }
    if ((*piVar8 == *(int *)((int)this + 0xa0)) && (*(int **)((int)this + 0x274) != (int *)0x0)) {
      (**(code **)(**(int **)((int)this + 0x274) + 0x28))((void *)(*(int *)((int)this + 0x274)));
    }
    else {
      FUN_00bf0f90(this);
    }
    if ((char)param_2 == '\0') {
      if (*piVar8 != *(int *)((int)this + 0xa0)) {
        FUN_00bf23d0((int)this);
      }
      if ((*piVar8 == *(int *)((int)this + 0xa0)) &&
         (FUN_00be45b0(this,0), *(int *)((int)this + 0xb0) != *(int *)((int)this + 0xb4))) {
        do {
          piVar7 = *(int **)(*(int *)((int)this + 0xb4) + -4);
          if (piVar7 == (int *)0x0) {
            piVar9 = (int *)0x0;
          }
          else {
            (**(code **)*piVar7)((void *)(piVar7));
            piVar9 = piVar7 + 0x174;
          }
          piVar4 = (int *)FUN_00b3d260();
          (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), piVar9);
          FUN_00bf3b50(this,(int)piVar7);
          piVar9 = piVar7;
          pvVar3 = (void *)FUN_00b3d300();
          FUN_00b225d0(pvVar3,piVar9);
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 4))((void *)(piVar7));
          }
        } while (*(int *)((int)this + 0xb0) != *(int *)((int)this + 0xb4));
      }
      if ((*piVar8 == *(int *)((int)this + 0xa0)) && (*(char *)((int)this + 0x89) == '\0')) {
        iVar5 = FUN_00cf74c0();
        if ((iVar5 != 0) && (iVar5 = GetThreadStackSize(iVar5), iVar5 != 0)) {
          FUN_00e052d0(*(void **)(iVar5 + 100),this);
        }
        puVar1 = (undefined *)FUN_00b5b800();
        if (puVar1 == &DAT_01654c05) {
          pvVar3 = (void *)FUN_01021260();
          iVar5 = 0;
          param_2 = FUN_00c710c0((int)pvVar3);
          if (0 < param_2) {
            do {
              iVar2 = FUN_00c71030(pvVar3,iVar5);
              iVar2 = FUN_00ff0420(iVar2);
              iVar6 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
              if (iVar2 == iVar6) {
                FUN_00c71150(pvVar3,iVar5);
                break;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < param_2);
          }
        }
        uStack_10 = 0x4b33710;
        LOCK();
        uStack_3c = 0;
        UNLOCK();
        ppuStack_40 = &PTR_FUN_013eb844;
        uStack_8 = 0;
        pvStack_38 = this;
        piVar7 = (int *)SP_MessageServer();
        (**(code **)(*piVar7 + 0x14))((void *)(piVar7), uStack_10,&ppuStack_40,0);
        FUN_00421cf0(&ppuStack_40);
        piVar7 = this;
        pvVar3 = (void *)FUN_00b3d300();
        FUN_00b225d0(pvVar3,piVar7);
      }
    }
    (**(code **)(*(int *)this + 4))((void *)(this));
  }
  return;
}
#undef piStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef ppuStack_40
#undef uStack_3c
#undef pvStack_38
#undef uStack_10
#undef uStack_8

// FUN_00bf49e0 @ 0x00bf49e0 (SporeApp(V2).c:1280816) [ci_lift, code_label, regvars, vcall_this]
void FUN_00bf49e0_ghidra(void *this, int *param_1)
{
  extern uint LAB_0137e8e0();
  bool bVar1;
  int *piVar2;
  undefined *puVar3;
  int iVar4;
  uint unaff_retaddr;
  uint uVar5;
  
  if (param_1 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee9b2232);
    if (piVar2 != (int *)0x0) {
      uVar5 = unaff_retaddr & 0xffffff00;
      puVar3 = (undefined *)FUN_00b5b800();
      if (puVar3 == &DAT_01654c05) {
        iVar4 = FUN_01002bd0();
        bVar1 = cNibbleHolder_HasBits(iVar4);
        uVar5 = CONCAT31((int3)(unaff_retaddr >> 8),bVar1);
      }
      FUN_00bf45f0(this,piVar2,uVar5);
      return;
    }
    iVar4 = (**(code **)(*param_1 + 0xc))((void *)(param_1), &LAB_0137e8e0);
    if (iVar4 != 0) {
      FUN_00bf3b50(this,iVar4);
    }
  }
  return;
}

// FUN_00bf4a60 @ 0x00bf4a60 (SporeApp(V2).c:1280849)
void FUN_00bf4a60(void *this, undefined4 param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = param_2[2];
  iVar2 = *param_2;
  iVar3 = param_2[1];
  piVar4 = FUN_00bf3cb0(this,&param_1);
  *piVar4 = iVar2;
  piVar4[1] = iVar3;
  piVar4[2] = iVar1;
  return;
}

// FUN_00bf4a90 @ 0x00bf4a90 (SporeApp(V2).c:1280869) [reloc_const]
void FUN_00bf4a90(void *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)param_1 + 0xc));
  iVar1 = (int)param_1 + 4;
  *(int *)iVar1 = iVar1;
  *(int *)((int)param_1 + 8) = iVar1;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  *(undefined1 *)((int)param_1 + 0x10) = 0;
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  piVar3 = (int *)&DAT_01469234;
  do {
    piVar2 = FUN_00bf3cb0(param_1,piVar3);
    *piVar2 = 0;
    piVar3 = piVar3 + 1;
    piVar2[1] = 0;
    piVar2[2] = 0;
  } while ((int)piVar3 < ((int)GIMG(0x1469248)));
  piVar3 = (int *)&DAT_01469248;
  do {
    piVar2 = FUN_00bf3cb0(param_1,piVar3);
    *piVar2 = 0;
    piVar3 = piVar3 + 1;
    piVar2[1] = 0;
    piVar2[2] = 0;
  } while ((int)piVar3 < ((int)GIMG(0x146927c)));
  return;
}

// FUN_00bf4b10 @ 0x00bf4b10 (SporeApp(V2).c:1280904) [code_label, frame, vcall_this]
void FUN_00bf4b10(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00bf4d11();
  extern uint LAB_00bf4d36();
  extern uint LAB_00bf4d60();
  extern uint LAB_00bf4dc6();
  extern uint LAB_00bf4de2();
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  iVar2 = param_1;
  iVar5 = param_2[1];
  iVar7 = param_2[2];
  iVar1 = *param_2;
  piVar3 = FUN_00bf3cb0((void *)((int)this + 0x6c),&param_1);
  *piVar3 = iVar1;
  piVar3[1] = iVar5;
  piVar3[2] = iVar7;
  if (iVar2 < 0x1f2a25b7) {
    if (iVar2 != 0x1f2a25b6) {
      if (iVar2 < -0x422ea0c2) {
        if (iVar2 == -0x422ea0c3) goto LAB_00bf4b8e;
        if (iVar2 < -0x65282b55) {
          if ((iVar2 != -0x65282b56) && (iVar2 != -0x7069c235)) {
            if (iVar2 != -0x6616d0fb) {
              return;
            }
            goto LAB_00bf4b8e;
          }
        }
        else if (iVar2 != -0x43efbe1a) {
          return;
        }
      }
      else if (iVar2 < -0x98f55bc) {
        if (((iVar2 != -0x98f55bd) && (iVar2 != -0x3f48bd79)) && (iVar2 != -0x3ea96a26)) {
          return;
        }
      }
      else if (iVar2 != 0x1a4e0708) {
        return;
      }
    }
  }
  else if (iVar2 < 0x47c10954) {
    if (iVar2 == 0x47c10953) {
LAB_00bf4b8e: ;
      FUN_00ba95a0(&local_14,(int *)((int)this + 0x9c));
      iVar7 = (int)local_10 - (int)local_14 >> 2;
      iVar5 = 0;
      piVar3 = local_14;
      if (0 < iVar7) {
        do {
          if ((void *)piVar3[iVar5] != (void *)0x0) {
            FUN_00be3720((void *)piVar3[iVar5],iVar2,*param_2,param_2[1],param_2[2]);
            piVar3 = local_14;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar7);
      }
      piVar6 = piVar3;
      if (piVar3 < local_10) {
        do {
          if ((int *)*piVar6 != (int *)0x0) {
            (**(code **)(*(int *)*piVar6 + 4))((void *)(*piVar6));
          }
          piVar6 = piVar6 + 1;
        } while (piVar6 < local_10);
      }
      if (piVar3 == (int *)0x0) {
        return;
      }
      if (piVar3[-1] == 0) {
        return;
      }
      FUN_00f47380((int)piVar3);
      return;
    }
    if (iVar2 < 0x441cd3e7) {
      if (((iVar2 != 0x441cd3e6) && (iVar2 != 0x2090a11b)) && (iVar2 != 0x2a5147a9)) {
        return;
      }
    }
    else if (iVar2 != 0x449c040f) {
      return;
    }
  }
  else {
    if ((iVar2 == 0x4e3f7777) || (iVar2 == 0x72c49181)) goto LAB_00bf4b8e;
    if (iVar2 != 0x7d433fad) {
      return;
    }
  }
  if (iVar2 < 0x1f2a25b7) {
    if (iVar2 == 0x1f2a25b6) {
LAB_00bf4d11: ;
      param_1 = 1;
    }
    else if (iVar2 < -0x3f48bd78) {
      if (iVar2 == -0x3f48bd79) {
        param_1 = 0;
        local_1c = 0;
        goto LAB_00bf4de6;
      }
      if (iVar2 == -0x7069c235) goto LAB_00bf4d60;
      if (iVar2 == -0x65282b56) goto LAB_00bf4d11;
    }
    else if ((iVar2 == -0x98f55bd) || (iVar2 == 0x1a4e0708)) {
LAB_00bf4d36: ;
      param_1 = 2;
    }
  }
  else if (iVar2 < 0x449c0410) {
    if (iVar2 == 0x449c040f) goto LAB_00bf4d11;
    if (iVar2 == 0x2a5147a9) goto LAB_00bf4d36;
    if (iVar2 == 0x441cd3e6) goto LAB_00bf4d60;
  }
  else if (iVar2 == 0x7d433fad) {
LAB_00bf4d60: ;
    param_1 = 0;
  }
  if (iVar2 < 0x1a4e0709) {
    if (iVar2 != 0x1a4e0708) {
      if (iVar2 < -0x3f48bd78) {
        if (iVar2 != -0x3f48bd79) {
          if (iVar2 == -0x7069c235) goto LAB_00bf4dc6;
          if ((iVar2 != -0x65282b56) && (iVar2 != -0x43efbe1a)) goto LAB_00bf4de6;
        }
      }
      else {
        if (iVar2 == -0x3ea96a26) goto LAB_00bf4dc6;
        if (iVar2 != -0x98f55bd) goto LAB_00bf4de6;
      }
LAB_00bf4ddc: ;
      local_1c = 0;
      goto LAB_00bf4de6;
    }
  }
  else if (iVar2 < 0x441cd3e7) {
    if (iVar2 != 0x441cd3e6) {
      if (iVar2 != 0x1f2a25b6) {
        if (iVar2 == 0x2090a11b) goto LAB_00bf4de2;
        if (iVar2 != 0x2a5147a9) goto LAB_00bf4de6;
      }
LAB_00bf4dc6: ;
      local_1c = 1;
      goto LAB_00bf4de6;
    }
  }
  else if (iVar2 != 0x449c040f) {
    if (iVar2 != 0x7d433fad) goto LAB_00bf4de6;
    goto LAB_00bf4ddc;
  }
LAB_00bf4de2: ;
  local_1c = 2;
LAB_00bf4de6: ;
  iVar5 = 0;
  iVar7 = *(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 2;
  if (iVar7 < 1) {
    return;
  }
  do {
    iVar1 = *(int *)(*(int *)((int)this + 0xb0) + iVar5 * 4);
    if ((*(int *)(iVar1 + 0xb1c) == local_1c) &&
       ((puVar4 = (undefined *)FUN_00b5b800(), puVar4 == &DAT_01654c05 ||
        (*(int *)(iVar1 + 0xb20) == param_1)))) {
      (**(code **)(*(int *)(iVar1 + 0x34) + 0x94))((void *)(iVar1 + 0x34), param_2);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < iVar7);
  return;
}
#undef local_1c
#undef local_14
#undef local_10

// FUN_00bf4e50 @ 0x00bf4e50 (SporeApp(V2).c:1281083)
void FUN_00bf4e50(void *this, int param_1)
{
  int iVar1;
  
  FUN_00bf3460((void *)((int)this + 0x6c),param_1);
  iVar1 = 0;
  if (0 < (int)(*(int *)((int)this + 0xa0) - *(int *)((int)this + 0x9c) & 0xfffffffcU)) {
    do {
      FUN_00be4a10(*(void **)(*(int *)((int)this + 0x9c) + iVar1 * 4),this);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)((int)this + 0xa0) - *(int *)((int)this + 0x9c) >> 2);
  }
  return;
}

// FUN_00bf4eb0 @ 0x00bf4eb0 (SporeApp(V2).c:1281101) [frame, vcall_this]
void FUN_00bf4eb0(int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  piVar4 = (int *)(iVar1 + 0x1150);
  if (*(int *)(iVar1 + 0x1158) != 0) {
    local_c = *(int *)(iVar1 + 0x1158);
    iVar3 = *piVar4;
    iVar5 = *(int *)(iVar1 + 0x1154);
    local_18 = -0x6616d0fb;
    piVar2 = FUN_00bf3cb0((void *)(param_1 + 0x6c),&local_18);
    *piVar2 = iVar3;
    piVar2[1] = iVar5;
    piVar2[2] = local_c;
    FUN_00ba95a0(&local_14,(int *)(param_1 + 0x9c));
    iVar5 = (int)local_10 - (int)local_14 >> 2;
    iVar3 = 0;
    if (0 < iVar5) {
      do {
        if ((void *)local_14[iVar3] != (void *)0x0) {
          FUN_00be3720((void *)local_14[iVar3],-0x6616d0fb,*piVar4,*(undefined4 *)(iVar1 + 0x1154),
                       *(undefined4 *)(iVar1 + 0x1158));
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar5);
    }
    piVar2 = local_14;
    if (local_14 < local_10) {
      do {
        if ((int *)*piVar2 != (int *)0x0) {
          (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
        }
        piVar2 = piVar2 + 1;
      } while (piVar2 < local_10);
    }
    if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
      FUN_00f47380((int)local_14);
    }
    iVar3 = *piVar4;
    iVar5 = *(int *)(iVar1 + 0x1154);
    iVar1 = *(int *)(iVar1 + 0x1158);
    local_18 = -0x6616d0fb;
    piVar4 = FUN_00bf3cb0(&DAT_0168caf0,&local_18);
    *piVar4 = iVar3;
    piVar4[1] = iVar5;
    piVar4[2] = iVar1;
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00bf4fc0 @ 0x00bf4fc0 (SporeApp(V2).c:1281164) [frame]
void FUN_00bf4fc0(void *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = param_1;
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  if (*(int *)(iVar2 + 0x1164) != 0) {
    pvVar3 = (void *)FUN_00b3d300();
    iVar4 = FUN_00b25c30(pvVar3);
    iVar4 = FUN_00bd81d0(iVar4);
    if (iVar4 == 0) {
      pvVar3 = (void *)0x7d433fad;
    }
    else if (iVar4 == 1) {
      pvVar3 = (void *)0x9ad7d4aa;
    }
    else {
      pvVar3 = (void *)0xf670aa43;
    }
    FUN_00bf4b10(param_1,(int)pvVar3,(int *)(iVar2 + 0x115c));
    iVar4 = *(int *)(iVar2 + 0x1160);
    iVar1 = *(int *)(iVar2 + 0x115c);
    iVar2 = *(int *)(iVar2 + 0x1164);
    local_4 = pvVar3;
    piVar5 = FUN_00bf3cb0(&DAT_0168caf0,(int *)&local_4);
    *piVar5 = iVar1;
    piVar5[1] = iVar4;
    piVar5[2] = iVar2;
  }
  return;
}
#undef local_4

// FUN_00bf5050 @ 0x00bf5050 (SporeApp(V2).c:1281205) [frame, vcall_this]
int * FUN_00bf5050(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = (uint *)((int)this + 4);
  puVar5 = puVar1;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar3 = *(uint **)((int)this + 0xc);
    do {
      if (puVar3[4] < *param_1) {
        puVar4 = (uint *)*puVar3;
      }
      else {
        puVar4 = (uint *)puVar3[1];
        puVar5 = puVar3;
      }
      puVar3 = puVar4;
    } while (puVar4 != (uint *)0x0);
  }
  if ((puVar5 == puVar1) || (*param_1 < puVar5[4])) {
    piVar2 = (int *)*param_1;
    local_8 = piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    local_4 = 0;
    FUN_00bf3620(this,&param_1,(int *)puVar5,(uint *)&local_8);
    puVar5 = param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return (int *)(puVar5 + 5);
}
#undef local_8
#undef local_4

// FUN_00bf51d0 @ 0x00bf51d0 (SporeApp(V2).c:1281250) [vcall_this]
void FUN_00bf51d0(void *this, int param_1, int param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)do_copy_8f60a0(param_2,*(int *)((int)this + 4),param_1);
  puVar1 = *(undefined4 **)((int)this + 4);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 8) {
    (**(code **)*puVar2)((void *)(puVar2), 0);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - param_1 >> 5) * -0x20;
  return;
}

// FUN_00bf5220 @ 0x00bf5220 (SporeApp(V2).c:1281267) [frame]
void FUN_00bf5220(void *this, undefined4 *param_1, uint param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar3 = param_2;
  iVar6 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar6 >> 5) < param_2) {
    iVar6 = iVar6 - *(int *)this >> 5;
    uVar4 = iVar6 * 2;
    if (iVar6 == 0) {
      uVar4 = 1;
    }
    param_2 = iVar6 + param_2;
    if (param_2 < uVar4) {
      param_2 = uVar4;
    }
    if (param_2 == 0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 << 5,"Simulator",0);
    }
    puVar2 = param_1;
    puVar8 = *(undefined4 **)this;
    param_1 = (undefined4 *)FUN_00bf2960((int)puVar8,(int)param_1,puVar5);
    do_move_commit_8f34e0(puVar8,puVar2,(int)puVar5);
    FUN_00bf28f0((int)param_1,uVar3,param_3);
    puVar8 = param_1 + uVar3 * 8;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = FUN_00bf2960((int)puVar2,(int)*(undefined4 **)((int)this + 4),puVar8);
    do_move_commit_8f34e0(puVar2,param_1,(int)puVar8);
    iVar6 = *(int *)this;
    if ((iVar6 != 0) && (*(int *)(iVar6 + -4) != 0)) {
      FUN_00f47380(iVar6);
    }
    *(int *)((int)this + 4) = param_3;
    *(undefined4 **)this = puVar5;
    *(undefined4 **)((int)this + 8) = puVar5 + param_2 * 8;
  }
  else if (param_2 != 0) {
    local_18 = *(undefined4 *)(param_3 + 8);
    iVar1 = *(int *)((int)this + 4);
    local_14 = *(undefined4 *)(param_3 + 0xc);
    local_10 = *(undefined4 *)(param_3 + 0x10);
    local_c = *(undefined4 *)(param_3 + 0x14);
    local_8 = *(undefined1 *)(param_3 + 0x18);
    local_4 = *(undefined4 *)(param_3 + 0x1c);
    uVar4 = iVar6 - (int)param_1 >> 5;
    local_1c = 0;
    local_20 = &PTR_FUN_01464448;
    if (uVar4 <= param_2) {
      iVar6 = param_2 - uVar4;
      FUN_00bf28f0(iVar1,iVar6,(int)&local_20);
      puVar5 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6 * 0x20;
      FUN_00bf2840(&param_1,(int)param_1,iVar1,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0x20;
      FUN_00bf28b0((int)puVar5,iVar1,(int)&local_20);
      FUN_00b638b0(&local_20);
      return;
    }
    iVar7 = param_2 * 0x20;
    iVar6 = iVar1 + param_2 * -0x20;
    FUN_00bf2840(&param_3,iVar6,iVar1,(undefined4 *)iVar1);
    puVar5 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
    do_copy_8f6040((int)param_1,iVar6,iVar1);
    FUN_00bf28b0((int)puVar5,(int)(puVar5 + uVar3 * 8),(int)&local_20);
    FUN_00b638b0(&local_20);
    return;
  }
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

// FUN_00bf5420 @ 0x00bf5420 (SporeApp(V2).c:1281359)
void FUN_00bf5420(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 8;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = &PTR_FUN_01465d4c;
      puVar1[1] = 0;
      puVar1[2] = puVar1[-6];
      puVar1[3] = puVar1[-5];
      puVar1[4] = puVar1[-4];
      puVar1[5] = puVar1[-3];
      *(undefined1 *)(puVar1 + 6) = *(undefined1 *)(puVar1 + -2);
      puVar1[7] = puVar1[-1];
      *puVar1 = &PTR_FUN_01464448;
    }
    do_copy_8f6040((int)param_1,*(int *)((int)this + 4) + -0x20,*(int *)((int)this + 4));
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_2 + 6);
    param_1[7] = param_2[7];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 5;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00bf5512;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 << 5,"Simulator",0);
LAB_00bf5512: ;
  puVar1 = *(undefined4 **)this;
  puVar3 = (undefined4 *)FUN_00bf2960((int)puVar1,(int)param_1,local_8);
  do_move_commit_8f34e0(puVar1,param_1,(int)local_8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = &PTR_FUN_01465d4c;
    puVar3[1] = 0;
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
    puVar3[5] = param_2[5];
    *(undefined1 *)(puVar3 + 6) = *(undefined1 *)(param_2 + 6);
    puVar3[7] = param_2[7];
    *puVar3 = &PTR_FUN_01464448;
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar4 = FUN_00bf2960((int)param_1,(int)puVar1,puVar3 + 8);
  do_move_commit_8f34e0(param_1,puVar1,(int)(puVar3 + 8));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 8;
  return;
}

// FUN_00bf55d0 @ 0x00bf55d0 (SporeApp(V2).c:1281437) [ci_lift, reloc_const, unknown_ret]
undefined4 FUN_00bf55d0_ghidra(void)
{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  
  FUN_00bf4a90(&DAT_0168caf0);
  puVar4 = &DAT_0168cb0c;
  do {
    puVar3 = *(undefined4 **)(puVar4 + 0xc);
    while (puVar3 != (undefined4 *)0x0) {
      sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar3);
      puVar2 = (undefined4 *)puVar3[1];
      FUN_00f47380((int)puVar3);
      puVar3 = puVar2;
    }
    puVar1 = puVar4 + 4;
    *(undefined **)(puVar4 + 8) = puVar1;
    *(undefined4 *)(puVar4 + 0xc) = 0;
    puVar4[0x10] = 0;
    *(undefined4 *)(puVar4 + 0x14) = 0;
    puVar4 = puVar4 + 0x1c;
    *(undefined **)puVar1 = puVar1;
  } while ((int)puVar4 < ((int)GIMG(0x168cb44)));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bf5630 @ 0x00bf5630 (SporeApp(V2).c:1281468) [ci_lift, code_label, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00bf5630_ghidra(void *this, int *param_1)
{
  extern uint LAB_00bf5695();
  undefined4 stack0xfffffffc;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  piVar1 = *(int **)((int)this + 0xb4);
  if (piVar1 < *(int **)((int)this + 0xb8)) {
    *(int **)((int)this + 0xb4) = piVar1 + 1;
    piVar5 = piVar4;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar4;
      if (piVar4 == (int *)0x0) goto LAB_00bf5695;
      (**(code **)*piVar4)((void *)(piVar4));
    }
  }
  else {
    FUN_00aea5d0((void *)((int)this + 0xb0),piVar1,(int *)&param_1);
    piVar5 = param_1;
  }
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
LAB_00bf5695: ;
  iVar2 = *piVar4;
  uVar3 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
  (**(code **)(iVar2 + 0x48))(uVar3);
  piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x1186577);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0xbc))((void *)(piVar4));
    piVar1 = *(int **)((int)this + 0xd8);
    if (piVar1 < *(int **)((int)this + 0xdc)) {
      *(int **)((int)this + 0xd8) = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = (int)piVar4;
        (**(code **)(*piVar4 + 0xbc))((void *)(piVar4));
      }
    }
    else {
      FUN_00bab900((void *)((int)this + 0xd4),piVar1,(int *)&stack0xfffffffc);
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0xc0))((void *)(piVar4));
    }
  }
  return;
}

// FUN_00bf5720 @ 0x00bf5720 (SporeApp(V2).c:1281525) [code_label, regvars]
uint FUN_00bf5720(void *this, float *param_1)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  ushort uVar2;
  void *pvVar3;
  char *pcVar4;
  undefined2 extraout_var;
  int iVar5;
  int iVar6;
  
  pvVar3 = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  iVar6 = *(int *)(pcVar4 + 8) - *(int *)(pcVar4 + 4) >> 2;
  pvVar3 = (void *)FUN_00b3d350();
  uVar2 = FUN_00b88590(pvVar3,param_1);
  iVar5 = 0;
  pvVar3 = (void *)CONCAT22(extraout_var,uVar2);
  if (0 < iVar6) {
    do {
      piVar1 = *(int **)(*(int *)(pcVar4 + 4) + iVar5 * 4);
      pvVar3 = (void *)FUN_00bd9bf0((int)piVar1);
      if (pvVar3 != this) {
        pvVar3 = (void *)FUN_00bd8210(piVar1);
        if (pvVar3 == (void *)CONCAT22(extraout_var,uVar2)) {
          return CONCAT31((int3)((uint)pvVar3 >> 8),1);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  return (uint)pvVar3 & 0xffffff00;
}

// FUN_00bf59d0 @ 0x00bf59d0 (SporeApp(V2).c:1281619) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00bf59d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  float *pfVar2;
  void *pvVar3;
  int *piVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float10 fVar10;
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define pfStack_28 GHIDRA_FVAR(float *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FARR(float *, [5], 0x14)
  
  iVar1 = FUN_00b3d350();
  iVar7 = *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) >> 2;
  FUN_006a46a0(local_14,iVar7);
  if (0 < iVar7) {
    iVar9 = 0;
    pfVar8 = local_14[0];
    do {
      pfVar2 = (float *)(**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x9c) + iVar9 * 4) + 0x120
                                             ) + 0x2c))();
      *pfVar8 = *pfVar2;
      pfVar8[1] = pfVar2[1];
      pfVar8[2] = pfVar2[2];
      iVar9 = iVar9 + 1;
      pfVar8 = pfVar8 + 3;
    } while (iVar9 < iVar7);
  }
  pvVar3 = (void *)FUN_00b3d300();
  piVar4 = (int *)FUN_00b25ca0(pvVar3);
  piVar6 = (int *)*piVar4;
  piVar4 = (int *)piVar4[1];
  piStack_24 = piVar4;
  if (piVar6 != piVar4) {
    do {
      iVar9 = *piVar6;
      if (iVar9 != param_1) {
        pfVar8 = *(float **)(iVar9 + 0xa0);
        pfVar2 = *(float **)(iVar9 + 0x9c);
        pfStack_28 = pfVar8;
        if (pfVar2 != pfVar8) {
          do {
            piVar4 = (int *)ghidra_f2p(*pfVar2);
            pfVar5 = (float *)(**(code **)(piVar4[0x48] + 0x2c))((void *)(piVar4 + 0x48));
            fStack_20 = *pfVar5;
            fStack_1c = pfVar5[1];
            fStack_18 = pfVar5[2];
            piStack_40 = (int *)0x7f7fffff;
            pfVar5 = local_14[0];
            iStack_38 = iVar7;
            if (0 < iVar7) {
              do {
                fVar10 = FUN_00b81470(iVar1,&fStack_20,pfVar5);
                piStack_2c = (int *)ghidra_f2p((float)fVar10);
                if (fVar10 < (float10)ghidra_p2f((void *)(piStack_40))) {
                  piStack_40 = piStack_2c;
                }
                iStack_38 = iStack_38 + -1;
                pfVar8 = pfStack_28;
                pfVar5 = pfVar5 + 3;
              } while (iStack_38 != 0);
            }
            piStack_2c = piVar4;
            (**(code **)*piVar4)((void *)(piVar4));
            pfVar5 = (float *)FUN_00bf5050((void *)(param_1 + 0x410),(uint *)&piStack_2c);
            iVar9 = *piVar4;
            *pfVar5 = ghidra_p2f((void *)(piStack_40));
            (**(code **)(iVar9 + 4))();
            pfVar2 = pfVar2 + 1;
            piVar4 = piStack_24;
          } while (pfVar2 != pfVar8);
        }
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != piVar4);
  }
  if ((local_14[0] != (float *)0x0) && (local_14[0][-1] != 0.0)) {
    FUN_00f47380((int)local_14[0]);
  }
  return;
}
#undef piStack_40
#undef iStack_38
#undef piStack_2c
#undef pfStack_28
#undef piStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef local_14

// FUN_00bf5b90 @ 0x00bf5b90 (SporeApp(V2).c:1281714) [vcall_this]
float10 FUN_00bf5b90(int param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)*param_2)((void *)(param_2));
  }
  piVar2 = FUN_00bf5050((void *)(param_1 + 0x410),(uint *)&param_2);
  param_2 = (int *)*piVar2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return (float10)ghidra_p2f((void *)(param_2));
}

// SP_cCivilization_UpdateNonTradeVehicles @ 0x00bf5cb0 (SporeApp(V2).c:1281734) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00bf5cb0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00bf6658();
  extern uint LAB_00bf66eb();
  extern uint LAB_00bf6875();
  extern uint LAB_00bf6985();
  extern uint LAB_00bf699a();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 stack0xffffffac;
  undefined4 *puVar1;
  float fVar2;
  char cVar3;
  bool bVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  void *pvVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  void *pvVar15;
  int *piVar16;
  int iVar17;
  float *pfVar18;
  uint uVar19;
  float *pfVar20;
  char *pcVar21;
  int **ppiVar22;
  float *pfVar23;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  float10 fVar24;
  longlong lVar25;
  ulonglong uVar26;
  undefined1 *in_stack_ffffffac;
  int *in_stack_ffffffb0;
  int *piVar27;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar1 = (undefined4 *)param_1[0x2d];
  for (puVar14 = (undefined4 *)param_1[0x2c]; puVar14 != puVar1; puVar14 = puVar14 + 1) {
    pvVar15 = (void *)*puVar14;
    if ((pvVar15 != (void *)0x0) &&
       ((*(int *)((int)pvVar15 + 0xb20) == 0 || (*(int *)((int)pvVar15 + 0xb20) == 1)))) {
      puVar5 = FUN_00ca71d0((int)pvVar15);
      if (puVar5[4] == 1) {
        piVar6 = FUN_00ca71d0((int)pvVar15);
        if (((int *)*piVar6 != (int *)0x0) &&
           (piVar6 = (int *)(**(code **)(*(int *)*piVar6 + 0xc))((void *)(*piVar6)), piVar6 != (int *)0x0)) {
          uVar7 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
          in_stack_ffffffb0 = (int *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
          pvVar8 = (void *)FUN_00b3d2c0();
          in_stack_ffffffac = (undefined1 *)0xbf5d54;
          iVar9 = FUN_00d00a70(pvVar8,in_stack_ffffffb0,uVar7,1);
          if ((1 < iVar9) && (piVar10 = FUN_00bfdf80(piVar6), piVar10 != (int *)0x0)) {
            piVar6 = FUN_00bfdf80(piVar6);
LAB_00bf5ed7: ;
            if (*(char *)((int)piVar6 + 0x8a) == '\0') {
              in_stack_ffffffb0 = (int *)0x0;
              in_stack_ffffffac = (undefined1 *)0xbf5eed;
              FUN_00cac000(pvVar15,(int *)0x0,0,0);
            }
          }
        }
      }
      else {
        puVar5 = FUN_00ca71d0((int)pvVar15);
        if (((puVar5[4] == 2) && (piVar6 = FUN_00ca71d0((int)pvVar15), *piVar6 != 0)) ||
           ((puVar5 = FUN_00ca71d0((int)pvVar15), puVar5[4] == 3 &&
            (piVar6 = FUN_00ca71d0((int)pvVar15), *piVar6 != 0)))) {
          piVar6 = FUN_00ca71d0((int)pvVar15);
          if ((((int *)*piVar6 != (int *)0x0) &&
              (piVar6 = (int *)(**(code **)(*(int *)*piVar6 + 0xc))((void *)(*piVar6)), piVar6 != (int *)0x0)) &&
             (cVar3 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6)), cVar3 == '\0')) {
            uVar7 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
            in_stack_ffffffb0 = (int *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
            pvVar8 = (void *)FUN_00b3d2c0();
            in_stack_ffffffac = (undefined1 *)0xbf5e04;
            iVar9 = FUN_00d00a70(pvVar8,in_stack_ffffffb0,uVar7,1);
            if ((1 < iVar9) && (iVar9 = FUN_00bd9bf0((int)piVar6), *(char *)(iVar9 + 0x8a) == '\0'))
            {
              in_stack_ffffffb0 = (int *)0x0;
              in_stack_ffffffac = (undefined1 *)0xbf5e26;
              FUN_00cac000(pvVar15,(int *)0x0,0,0);
            }
          }
          piVar6 = FUN_00ca71d0((int)pvVar15);
          if ((((int *)*piVar6 != (int *)0x0) &&
              (piVar6 = (int *)(**(code **)(*(int *)*piVar6 + 0xc))((void *)(*piVar6)), piVar6 != (int *)0x0)) &&
             ((piVar10 = (int *)(**(code **)(*piVar6 + 0x30))((void *)(piVar6)), piVar10 != (int *)0x0 &&
              (iVar9 = (**(code **)(*piVar10 + 0xc))((void *)(piVar10)), iVar9 != 0)))) {
            piVar10 = (int *)(**(code **)(*piVar6 + 0x30))((void *)(piVar6));
            if (piVar10 == (int *)0x0) {
              piVar10 = (int *)0x0;
            }
            else {
              piVar10 = (int *)(**(code **)(*piVar10 + 0xc))((void *)(piVar10));
            }
            cVar3 = (**(code **)(*piVar10 + 0x2c))((void *)(piVar10));
            if (cVar3 == '\0') {
              piVar10 = (int *)FUN_00bd84e0(piVar6);
              uVar7 = (**(code **)(*piVar10 + 0x4c))((void *)(piVar10));
              uVar11 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
              pvVar8 = (void *)FUN_00b3d2c0();
              in_stack_ffffffb0 = (int *)0xbf5ec5;
              bVar4 = FUN_00ae2e20(pvVar8,uVar11,uVar7);
              if (!bVar4) {
                iVar9 = FUN_00bd84e0(piVar6);
                piVar6 = (int *)FUN_00bd9bf0(iVar9);
                goto LAB_00bf5ed7;
              }
            }
          }
        }
      }
    }
  }
  puVar1 = (undefined4 *)param_1[0x2d];
  for (puVar14 = (undefined4 *)param_1[0x2c]; puVar14 != puVar1; puVar14 = puVar14 + 1) {
    pvVar15 = (void *)*puVar14;
    if ((pvVar15 != (void *)0x0) &&
       (((*(int *)((int)pvVar15 + 0xb20) == 0 || (*(int *)((int)pvVar15 + 0xb20) == 1)) &&
        (puVar5 = FUN_00ca71d0((int)pvVar15), puVar5[4] == 0)))) {
      piVar10 = (int *)FUN_00c9e860((int)pvVar15);
      piVar6 = (int *)piVar10[1];
      piVar10 = (int *)*piVar10;
      piVar27 = in_stack_ffffffb0;
      piStack_c = piVar6;
      if (piVar10 != piVar6) {
        do {
          if (((int *)*piVar10 != (int *)0x0) &&
             (in_stack_ffffffb0 = (int *)(**(code **)(*(int *)*piVar10 + 0x5c))((void *)(*piVar10)),
             in_stack_ffffffb0 != (int *)0x0)) {
            piVar12 = (int *)(**(code **)(in_stack_ffffffb0[0x142] + 0x54))((void *)(in_stack_ffffffb0 + 0x142));
            if ((piVar12 != (int *)0x0) &&
               (piVar12 = (int *)(**(code **)(*piVar12 + 0x5c))((void *)(piVar12)), piVar12 != (int *)0x0)) {
              iVar9 = (**(code **)(*piVar12 + 0x4c))((void *)(piVar12));
              iVar13 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
              piVar6 = piStack_c;
              if (iVar9 == iVar13) {
                piVar27 = (int *)0xbf5fdd;
                uVar7 = FUN_00dc4e20((int)pvVar15 + 0x508,in_stack_ffffffb0 + 0x142);
                piVar6 = piStack_c;
                if ((char)uVar7 != '\0') {
                  in_stack_ffffffac = (undefined1 *)0xbf5ffd;
                  FUN_00cac000(pvVar15,in_stack_ffffffb0,1,0);
                  break;
                }
              }
            }
          }
          in_stack_ffffffb0 = piVar27;
          piVar10 = piVar10 + 1;
          piVar27 = in_stack_ffffffb0;
        } while (piVar10 != piVar6);
      }
    }
  }
  iVar9 = FUN_00a68fb0(&DAT_01601760,0x14);
  piStack_10 = (int *)param_1[0x2d];
  piVar6 = (int *)param_1[0x2c];
  if (piVar6 != piStack_10) {
    do {
      piVar10 = (int *)*piVar6;
      if ((((piVar10 != (int *)0x0) && ((piVar10[0x2c8] == 0 || (piVar10[0x2c8] == 1)))) &&
          (puVar14 = FUN_00ca71d0((int)piVar10), puVar14[4] == 0)) &&
         ((iVar9 == 0 || (uVar7 = FUN_00c9f410(piVar10), (char)uVar7 != '\0')))) {
        piStack_24 = (int *)0x0;
        local_20 = 3.4028235e+38;
        pvVar15 = (void *)FUN_00b3d300();
        piVar27 = (int *)FUN_00b25ca0(pvVar15);
        local_2c = (int *)*piVar27;
        piStack_14 = (int *)piVar27[1];
        if (local_2c != piStack_14) {
          do {
            piVar27 = *(int **)(*local_2c + 0xb0);
            piStack_4 = *(int **)(*local_2c + 0xb4);
            if (piVar27 != piStack_4) {
              do {
                piVar12 = (int *)*piVar27;
                if (piVar12 != (int *)0x0) {
                  piVar16 = (int *)(**(code **)(piVar12[0x142] + 0x54))((void *)(piVar12 + 0x142));
                  if ((piVar16 != (int *)0x0) &&
                     (piVar16 = (int *)(**(code **)(*piVar16 + 0x5c))((void *)(piVar16)), piVar16 != (int *)0x0)) {
                    iVar13 = (**(code **)(*piVar16 + 0x4c))((void *)(piVar16));
                    iVar17 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
                    if (iVar13 == iVar17) {
                      in_stack_ffffffb0 = (int *)0xbf614f;
                      uVar7 = FUN_00dc4e20(piVar10 + 0x142,piVar12 + 0x142);
                      if ((char)uVar7 != '\0') {
                        pfVar18 = (float *)(**(code **)(piVar12[0xd] + 0x2c))((void *)(piVar12 + 0xd));
                        uVar19 = FUN_00c9e960(piVar10,pfVar18);
                        if ((char)uVar19 != '\0') {
                          pfVar18 = (float *)(**(code **)(piVar12[0xd] + 0x2c))((void *)(piVar12 + 0xd));
                          pfVar20 = (float *)(**(code **)(piVar10[0xd] + 0x2c))((void *)(piVar10 + 0xd));
                          fVar2 = SQRT((pfVar20[2] - pfVar18[2]) * (pfVar20[2] - pfVar18[2]) +
                                       (pfVar20[1] - pfVar18[1]) * (pfVar20[1] - pfVar18[1]) +
                                       (*pfVar20 - *pfVar18) * (*pfVar20 - *pfVar18));
                          if (fVar2 < local_20) {
                            piStack_24 = piVar12;
                            local_20 = fVar2;
                          }
                        }
                      }
                    }
                  }
                }
                piVar27 = piVar27 + 1;
              } while (piVar27 != piStack_4);
            }
            local_2c = local_2c + 1;
          } while (local_2c != piStack_14);
          if (piStack_24 != (int *)0x0) {
            in_stack_ffffffac = (undefined1 *)0xbf6217;
            FUN_00cac000(piVar10,piStack_24,1,0);
            in_stack_ffffffb0 = piStack_24;
            break;
          }
        }
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != piStack_10);
  }
  if ((*(char *)((int)param_1 + 0x8a) == '\0') &&
     (iVar9 = FUN_00a68fb0(&DAT_01601760,3), iVar9 == 0)) {
    lVar25 = FUN_00bc3190((int)(param_1 + 0x3a));
    if (((int)((ulonglong)lVar25 >> 0x20) != 0) || (120000 < (uint)lVar25)) {
      FUN_00b3d300();
      uVar7 = FUN_00b1f9d0();
      in_stack_ffffffb0 = (int *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
      pvVar15 = (void *)FUN_00b3d2c0();
      in_stack_ffffffac = (undefined1 *)0xbf6284;
      iVar9 = FUN_00d00a70(pvVar15,in_stack_ffffffb0,uVar7,1);
      if (iVar9 < 2) {
        piVar6 = (int *)param_1[0x2c];
        piVar10 = (int *)param_1[0x2d];
        bVar4 = false;
        piStack_24 = (int *)0x0;
        if (piVar6 != piVar10) {
          do {
            iVar9 = *piVar6;
            if ((iVar9 != 0) && ((*(int *)(iVar9 + 0xb20) == 0 || (*(int *)(iVar9 + 0xb20) == 1))))
            {
              puVar14 = FUN_00ca71d0(iVar9);
              if (puVar14[4] == 0) {
                piStack_24 = (int *)((int)piStack_24 + 1);
              }
              puVar14 = FUN_00ca71d0(iVar9);
              if ((puVar14[4] == 2) || (puVar14 = FUN_00ca71d0(iVar9), puVar14[4] == 3)) {
                piVar27 = FUN_00ca71d0(iVar9);
                if (((int *)*piVar27 != (int *)0x0) &&
                   ((iVar13 = (**(code **)(*(int *)*piVar27 + 0xc))((void *)(*piVar27)), iVar13 != 0 &&
                    (cVar3 = (**(code **)(*(int *)(iVar13 + 0x120) + 0x58))((void *)(iVar13 + 0x120)), cVar3 != '\0')))) {
                  bVar4 = true;
                }
                piVar27 = FUN_00ca71d0(iVar9);
                if (((((int *)*piVar27 != (int *)0x0) &&
                     (piVar27 = (int *)(**(code **)(*(int *)*piVar27 + 0xc))((void *)(*piVar27)),
                     piVar27 != (int *)0x0)) &&
                    (piVar12 = (int *)(**(code **)(*piVar27 + 0x30))((void *)(piVar27)), piVar12 != (int *)0x0)) &&
                   (iVar9 = (**(code **)(*piVar12 + 0xc))((void *)(piVar12)), iVar9 != 0)) {
                  piVar27 = (int *)(**(code **)(*piVar27 + 0x30))((void *)(piVar27));
                  if (piVar27 == (int *)0x0) {
                    iVar9 = 0;
                  }
                  else {
                    iVar9 = (**(code **)(*piVar27 + 0xc))((void *)(piVar27));
                  }
                  cVar3 = (**(code **)(*(int *)(iVar9 + 0x120) + 0x58))((void *)(iVar9 + 0x120));
                  if (cVar3 != '\0') {
                    bVar4 = true;
                  }
                }
              }
            }
            piVar6 = piVar6 + 1;
          } while (piVar6 != piVar10);
          if ((!bVar4) && (0 < (int)piStack_24)) {
            iVar9 = 0;
            piStack_24 = (int *)0x0;
            local_1c = (int *)0x0;
            pvVar15 = (void *)FUN_00b3d300();
            in_stack_ffffffb0 = (int *)&LAB_00acdff0;
            in_stack_ffffffac = &LAB_00d3d420;
            pcVar21 = FUN_00b21340(pvVar15,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,
                                   0x18c43e8);
            iVar13 = *(int *)(pcVar21 + 8) - *(int *)(pcVar21 + 4) >> 2;
            if (0 < iVar13) {
              do {
                piVar6 = *(int **)(*(int *)(pcVar21 + 4) + iVar9 * 4);
                cVar3 = (**(code **)(piVar6[0x48] + 0x58))((void *)(piVar6 + 0x48));
                if (cVar3 != '\0') {
                  iVar17 = FUN_00a68fb0(&DAT_01601760,100);
                  if ((int)local_1c < iVar17 + 1) {
                    piStack_24 = piVar6;
                    local_1c = (int *)(iVar17 + 1);
                  }
                }
                iVar9 = iVar9 + 1;
              } while (iVar9 < iVar13);
              if (piStack_24 != (int *)0x0) {
                puVar1 = (undefined4 *)param_1[0x2d];
                for (puVar14 = (undefined4 *)param_1[0x2c]; puVar14 != puVar1; puVar14 = puVar14 + 1
                    ) {
                  pvVar15 = (void *)*puVar14;
                  if ((((pvVar15 != (void *)0x0) &&
                       ((*(int *)((int)pvVar15 + 0xb20) == 0 ||
                        (*(int *)((int)pvVar15 + 0xb20) == 1)))) &&
                      (bVar4 = FUN_00ca8340(pvVar15,piStack_24), bVar4)) &&
                     (puVar5 = FUN_00ca71d0((int)pvVar15), puVar5[4] == 0)) {
                    FUN_00bc3130((int)(param_1 + 0x3a));
                    in_stack_ffffffac = (undefined1 *)0xbf64d3;
                    FUN_00cac000(pvVar15,piStack_24,(*(int *)((int)pvVar15 + 0xb20) != 0) + 2,0);
                    in_stack_ffffffb0 = piStack_24;
                    break;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if (((int *)param_1[0x119] == (int *)0x0) ||
     ((param_1[0x116] != 0 &&
      ((*(char *)((int)param_1 + 0x92) == '\0' ||
       ((piVar6 = FUN_00bfdf80((int *)param_1[0x119]), *(char *)((int)piVar6 + 0x8a) == '\0' &&
        (iVar9 = FUN_00bd9bf0(param_1[0x116]), *(char *)(iVar9 + 0x8a) != '\0')))))))) {
    if (param_1[0x119] == 0) {
      puVar1 = (undefined4 *)param_1[0x2d];
      for (puVar14 = (undefined4 *)param_1[0x2c]; puVar14 != puVar1; puVar14 = puVar14 + 1) {
        pvVar15 = (void *)*puVar14;
        if ((pvVar15 != (void *)0x0) &&
           (((*(int *)((int)pvVar15 + 0xb20) == 0 || (*(int *)((int)pvVar15 + 0xb20) == 1)) &&
            (puVar5 = FUN_00ca71d0((int)pvVar15), puVar5[4] == 1)))) {
          piVar6 = FUN_00ca71d0((int)pvVar15);
          if (((int *)*piVar6 != (int *)0x0) &&
             (iVar9 = (**(code **)(*(int *)*piVar6 + 0xc))((void *)(*piVar6)), iVar9 != 0)) {
            in_stack_ffffffb0 = (int *)0x0;
            in_stack_ffffffac = (undefined1 *)0xbf6651;
            FUN_00cac000(pvVar15,(int *)0x0,0,0);
          }
        }
      }
    }
  }
  else {
    piStack_10 = (int *)param_1[0x2d];
    piVar6 = (int *)param_1[0x2c];
    iVar9 = 0;
    if (piVar6 != piStack_10) {
      do {
        iVar13 = *piVar6;
        if ((((iVar13 != 0) && ((*(int *)(iVar13 + 0xb20) == 0 || (*(int *)(iVar13 + 0xb20) == 1))))
            && (puVar14 = FUN_00ca71d0(iVar13), puVar14[4] == 1)) &&
           (piVar10 = FUN_00ca71d0(iVar13), *piVar10 == param_1[0x119])) {
          iVar9 = iVar9 + 1;
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != piStack_10);
      if (1 < iVar9) goto LAB_00bf6658;
    }
    piStack_10 = (int *)param_1[0x2d];
    piVar6 = (int *)param_1[0x2c];
    if (piVar6 != piStack_10) {
      do {
        pvVar15 = (void *)*piVar6;
        if (((pvVar15 != (void *)0x0) &&
            (((*(int *)((int)pvVar15 + 0xb20) == 0 || (*(int *)((int)pvVar15 + 0xb20) == 1)) &&
             (uVar19 = FUN_00c9fe40(pvVar15,param_1[0x119]), (char)uVar19 != '\0')))) &&
           (puVar14 = FUN_00ca71d0((int)pvVar15), puVar14[4] == 0)) {
          in_stack_ffffffb0 = (int *)param_1[0x119];
          in_stack_ffffffac = (undefined1 *)0xbf65db;
          FUN_00cac000(pvVar15,in_stack_ffffffb0,1,0);
          iVar9 = iVar9 + 1;
          if (iVar9 == 2) break;
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != piStack_10);
    }
  }
LAB_00bf6658: ;
  if (param_1[0x116] != 0) {
    puVar14 = (undefined4 *)param_1[0x2c];
    puVar1 = (undefined4 *)param_1[0x2d];
    piStack_28 = (int *)0x0;
    piStack_24 = (int *)0x0;
    for (; puVar14 != puVar1; puVar14 = puVar14 + 1) {
      pvVar15 = (void *)*puVar14;
      if (((pvVar15 != (void *)0x0) && (*(int *)((int)pvVar15 + 0xb20) == 0)) &&
         (bVar4 = FUN_00ca8340(pvVar15,(int *)param_1[0x116]), bVar4)) {
        puVar5 = FUN_00ca71d0((int)pvVar15);
        if (puVar5[4] == 0) {
LAB_00bf66eb: ;
          piStack_24 = (int *)((int)piStack_24 + 1);
        }
        else if ((*(char *)((int)param_1 + 0x92) == '\0') &&
                (puVar5 = FUN_00ca71d0((int)pvVar15), puVar5[4] == 1)) {
          piVar6 = FUN_00ca71d0((int)pvVar15);
          if (((int *)*piVar6 != (int *)0x0) &&
             (iVar9 = (**(code **)(*(int *)*piVar6 + 0xc))((void *)(*piVar6)), iVar9 != 0)) goto LAB_00bf66eb;
        }
        puVar5 = FUN_00ca71d0((int)pvVar15);
        if ((puVar5[4] == 2) && (piVar6 = FUN_00ca71d0((int)pvVar15), *piVar6 == param_1[0x116])) {
          piStack_28 = (int *)((int)piStack_28 + 1);
        }
      }
    }
    iVar9 = param_1[0x28];
    iVar13 = param_1[0x27];
    iVar17 = FUN_00bf1fd0(param_1,0);
    piVar6 = (int *)(iVar17 - (iVar9 - iVar13 >> 2));
    piStack_10 = piVar6;
    iVar9 = FUN_00bd9b70(param_1[0x116]);
    piStack_14 = (int *)(iVar9 + 3);
    ppiVar22 = &piStack_10;
    if (iVar9 + 3 <= (int)piVar6) {
      ppiVar22 = &piStack_14;
    }
    piVar6 = *ppiVar22;
    piStack_14 = piVar6;
    iVar9 = FUN_00b3d300();
    iVar9 = FUN_00f67d90(iVar9);
    iVar9 = FUN_00c75420(iVar9);
    if (iVar9 == 1) {
      iVar9 = 0xb;
    }
    else if (iVar9 == 2) {
      iVar9 = 0xf;
    }
    else {
      iVar9 = 6;
    }
    piStack_10 = (int *)(iVar9 + -1);
    ppiVar22 = &piStack_10;
    if ((int)piVar6 <= iVar9 + -1) {
      ppiVar22 = &piStack_14;
    }
    piVar6 = *ppiVar22;
    iVar13 = FUN_00b3d290();
    piStack_10 = (int *)FUN_00ac15e0(iVar13);
    if ((((int)piVar6 <= (int)piStack_24 + (int)piStack_28) ||
        ((iVar13 = FUN_00bd9bf0(param_1[0x116]), *(char *)(iVar13 + 0x89) != '\0' &&
         (iVar13 = FUN_00bd9bf0(param_1[0x116]), *(char *)(iVar13 + 0x8e) == '\0')))) &&
       ((int)piStack_28 < iVar9)) {
      puVar1 = (undefined4 *)param_1[0x2d];
      for (puVar14 = (undefined4 *)param_1[0x2c]; puVar14 != puVar1; puVar14 = puVar14 + 1) {
        pvVar15 = (void *)*puVar14;
        if (((pvVar15 != (void *)0x0) && (*(int *)((int)pvVar15 + 0xb20) == 0)) &&
           (bVar4 = FUN_00ca8340(pvVar15,(int *)param_1[0x116]), bVar4)) {
          puVar5 = FUN_00ca71d0((int)pvVar15);
          if (puVar5[4] == 0) {
LAB_00bf6875: ;
            in_stack_ffffffb0 = (int *)param_1[0x116];
            in_stack_ffffffac = (undefined1 *)0xbf6887;
            FUN_00cac000(pvVar15,in_stack_ffffffb0,2,0);
            FUN_00c9ee30(pvVar15,piStack_10);
          }
          else if ((*(char *)((int)param_1 + 0x92) == '\0') &&
                  (puVar5 = FUN_00ca71d0((int)pvVar15), puVar5[4] == 1)) {
            piVar6 = FUN_00ca71d0((int)pvVar15);
            if (((int *)*piVar6 != (int *)0x0) &&
               (iVar9 = (**(code **)(*(int *)*piVar6 + 0xc))((void *)(*piVar6)), iVar9 != 0)) goto LAB_00bf6875;
          }
        }
      }
    }
  }
  if (param_1[0x117] != 0) {
    piVar6 = (int *)param_1[0x2c];
    local_2c = (int *)0x0;
    piStack_24 = (int *)0x0;
    piStack_10 = (int *)param_1[0x2d];
    if (piVar6 != piStack_10) {
      do {
        pvVar15 = (void *)*piVar6;
        if (((pvVar15 != (void *)0x0) && (*(int *)((int)pvVar15 + 0xb20) == 1)) &&
           (bVar4 = FUN_00ca8340(pvVar15,(int *)param_1[0x117]), bVar4)) {
          puVar14 = FUN_00ca71d0((int)pvVar15);
          if (puVar14[4] == 0) {
            piStack_24 = (int *)((int)piStack_24 + 1);
          }
          puVar14 = FUN_00ca71d0((int)pvVar15);
          if (puVar14[4] == 3) {
            piVar10 = FUN_00ca71d0((int)pvVar15);
            if (((((int *)*piVar10 == (int *)0x0) ||
                 (piVar10 = (int *)(**(code **)(*(int *)*piVar10 + 0xc))((void *)(*piVar10)), piVar10 == (int *)0x0))
                || (piVar27 = (int *)(**(code **)(*piVar10 + 0x30))((void *)(piVar10)), piVar27 == (int *)0x0)) ||
               (iVar9 = (**(code **)(*piVar27 + 0xc))((void *)(piVar27)), iVar9 == 0)) {
LAB_00bf6985: ;
              piVar10 = FUN_00ca71d0((int)pvVar15);
              if (*piVar10 != param_1[0x117]) goto LAB_00bf699a;
            }
            else {
              piVar10 = (int *)(**(code **)(*piVar10 + 0x30))((void *)(piVar10));
              if (piVar10 == (int *)0x0) {
                iVar9 = 0;
              }
              else {
                iVar9 = (**(code **)(*piVar10 + 0xc))((void *)(piVar10));
              }
              if (iVar9 != param_1[0x117]) goto LAB_00bf6985;
            }
            local_2c = (int *)((int)local_2c + 1);
          }
        }
LAB_00bf699a: ;
        piVar6 = piVar6 + 1;
      } while (piVar6 != piStack_10);
    }
    iVar9 = param_1[0x28];
    iVar13 = param_1[0x27];
    iVar17 = FUN_00bf1fd0(param_1,1);
    piVar6 = (int *)(iVar17 - (iVar9 - iVar13 >> 2));
    iVar9 = param_1[0x117];
    piStack_10 = piVar6;
    FUN_00bd7d00(iVar9);
    uVar26 = ftol2(extraout_ECX,extraout_EDX);
    iVar9 = FUN_00bd8960(iVar9);
    piStack_14 = (int *)((iVar9 + (int)uVar26) / 0x29 + 2);
    ppiVar22 = &piStack_10;
    if ((int)piStack_14 <= (int)piVar6) {
      ppiVar22 = &piStack_14;
    }
    piVar6 = *ppiVar22;
    piStack_14 = piVar6;
    iVar9 = FUN_00b3d300();
    iVar9 = FUN_00f67d90(iVar9);
    iVar9 = FUN_00c75420(iVar9);
    if (iVar9 == 1) {
      iVar9 = 0xb;
    }
    else if (iVar9 == 2) {
      iVar9 = 0xf;
    }
    else {
      iVar9 = 6;
    }
    piStack_10 = (int *)(iVar9 + -1);
    ppiVar22 = &piStack_10;
    if ((int)piVar6 <= iVar9 + -1) {
      ppiVar22 = &piStack_14;
    }
    piVar6 = *ppiVar22;
    iVar13 = FUN_00b3d290();
    piStack_10 = (int *)FUN_00ac15e0(iVar13);
    if ((((int)piVar6 <= (int)piStack_24 + (int)local_2c) ||
        ((iVar13 = FUN_00bd9bf0(param_1[0x117]), *(char *)(iVar13 + 0x89) != '\0' &&
         (iVar13 = FUN_00bd9bf0(param_1[0x117]), *(char *)(iVar13 + 0x8f) == '\0')))) &&
       ((int)local_2c < iVar9)) {
      puVar1 = (undefined4 *)param_1[0x2d];
      for (puVar14 = (undefined4 *)param_1[0x2c]; puVar14 != puVar1; puVar14 = puVar14 + 1) {
        pvVar15 = (void *)*puVar14;
        if (((pvVar15 != (void *)0x0) && (*(int *)((int)pvVar15 + 0xb20) == 1)) &&
           ((bVar4 = FUN_00ca8340(pvVar15,(int *)param_1[0x117]), bVar4 &&
            (puVar5 = FUN_00ca71d0((int)pvVar15), puVar5[4] == 0)))) {
          in_stack_ffffffb0 = (int *)param_1[0x117];
          in_stack_ffffffac = (undefined1 *)0xbf6af2;
          FUN_00cac000(pvVar15,in_stack_ffffffb0,3,0);
          FUN_00c9ee30(pvVar15,piStack_10);
        }
      }
    }
  }
  piVar6 = (int *)param_1[0x2c];
  piStack_14 = (int *)param_1[0x2d];
  if (piVar6 != piStack_14) {
    do {
      pvVar15 = (void *)*piVar6;
      if ((pvVar15 != (void *)0x0) &&
         (((*(int *)((int)pvVar15 + 0xb20) == 0 || (*(int *)((int)pvVar15 + 0xb20) == 1)) &&
          (puVar14 = FUN_00ca71d0((int)pvVar15), puVar14[4] == 0)))) {
        iVar9 = param_1[0x28] - param_1[0x27] >> 2;
        piStack_28 = (int *)0x0;
        local_1c = (int *)0x0;
        local_20 = 0.0;
        if (0 < iVar9) {
          do {
            piVar10 = *(int **)(param_1[0x27] + (int)local_20 * 4);
            pfVar18 = (float *)0xbf6b96;
            bVar4 = FUN_00ca8340(pvVar15,piVar10);
            if (bVar4) {
              pfVar20 = (float *)(**(code **)(*(int *)((int)pvVar15 + 0x34) + 0x2c))((void *)((int)pvVar15 + 0x34));
              pfVar18 = (float *)(**(code **)(piVar10[0x48] + 0x2c))((void *)(piVar10 + 0x48));
              iVar13 = FUN_00b3d350();
              in_stack_ffffffb0 = (int *)0xbf6bc6;
              fVar24 = FUN_00b81470(iVar13,pfVar18,pfVar20);
              piStack_10 = (int *)ghidra_f2p((float)fVar24);
              iVar13 = FUN_00b3d350();
              fVar24 = FUN_00b7e4d0(iVar13);
              fVar24 = ((float10)2.0 - (float10)ghidra_p2f((void *)(piStack_10)) / (fVar24 * (float10)DAT_0156f89c)
                       ) * (float10)100.0;
              piStack_10 = (int *)ghidra_f2p((float)fVar24);
              if ((float10)ghidra_p2f((void *)(local_1c)) < fVar24) {
                piStack_28 = piVar10;
                local_1c = piStack_10;
              }
            }
            local_20 = (float)((int)local_20 + 1);
          } while ((int)local_20 < iVar9);
          if (piStack_28 != (int *)0x0) {
            pfVar20 = (float *)(**(code **)(piStack_28[0x48] + 0x2c))((void *)(piStack_28 + 0x48));
            pfVar23 = (float *)(**(code **)(*(int *)((int)pvVar15 + 0x34) + 0x2c))((void *)((int)pvVar15 + 0x34));
            if (120.0 < SQRT((pfVar23[2] - pfVar20[2]) * (pfVar23[2] - pfVar20[2]) +
                             (pfVar23[1] - pfVar20[1]) * (pfVar23[1] - pfVar20[1]) +
                             (*pfVar23 - *pfVar20) * (*pfVar23 - *pfVar20))) {
              uVar7 = 0;
              FUN_00bdca30(piStack_28,(float *)&stack0xffffffac,*(int *)((int)pvVar15 + 0xb1c));
              FUN_00cac0e0(pvVar15,in_stack_ffffffac,in_stack_ffffffb0,pfVar18,uVar7);
            }
          }
        }
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != piStack_14);
  }
  return;
}
#undef local_2c
#undef piStack_28
#undef piStack_24
#undef local_20
#undef local_1c
#undef piStack_14
#undef piStack_10
#undef piStack_c
#undef piStack_4

// FUN_00bf6cb0 @ 0x00bf6cb0 (SporeApp(V2).c:1282361) [ci_lift, code_label, frame]
float10 FUN_00bf6cb0_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *this;
  char *pcVar1;
  int *piVar2;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  switch(param_2) {
  case 0: ;
  case 6: ;
  case 0xb: ;
    return (float10)4000.0;
  case 1: ;
  case 4: ;
  case 7: ;
    return (float10)16000.0;
  case 2: ;
  case 5: ;
  case 8: ;
    break;
  default: ;
    return (float10)2000.0;
  }
  local_4 = param_1;
  this = (void *)FUN_00b3d300();
  pcVar1 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  local_4 = 1;
  piVar2 = &param_2;
  if ((*(int *)(pcVar1 + 8) - *(int *)(pcVar1 + 4) >> 2) -
      (*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) >> 2) < 2) {
    piVar2 = &local_4;
  }
  return (float10)*piVar2 * (float10)12000.0;
}
#undef local_4

// FUN_00bf6e80 @ 0x00bf6e80 (SporeApp(V2).c:1282399)
void FUN_00bf6e80(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = param_1 + 2;
    do {
      *param_1 = *param_3;
      puVar1[-1] = param_3[1];
      *puVar1 = param_3[2];
      puVar1[1] = param_3[3];
      *puVar1 = param_3[2];
      puVar1[1] = param_3[3];
      FUN_004e4410(puVar1 + 2,param_3 + 4);
      param_1 = param_1 + 9;
      puVar1 = puVar1 + 9;
    } while (param_1 != param_2);
  }
  return;
}

// FUN_00bf6ee0 @ 0x00bf6ee0 (SporeApp(V2).c:1282423) [ci_lift, frame, vcall_this]
void FUN_00bf6ee0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *this;
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(char *)(param_1 + 0x89) != '\0') {
    iVar3 = *(int *)(param_1 + 0x470);
    this = (int *)(param_1 + 0x470);
    piVar1 = *(int **)(param_1 + 0x474);
    if ((uint)((int)piVar1 - iVar3 >> 2) < 0xc) {
      local_10 = 0;
      FUN_00bf4170(this,piVar1,(void *)(0xc - ((int)piVar1 - iVar3 >> 2)),&local_10);
    }
    else {
      FUN_005c2170(this,(int *)(iVar3 + 0x30),piVar1);
    }
    iVar3 = 0;
    do {
      piVar1 = *(int **)(*this + iVar3);
      piVar2 = (int *)(*this + iVar3);
      if (piVar1 != (int *)0x0) {
        *piVar2 = 0;
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      uStack_c = *(undefined4 *)((int)&DAT_01469428 + iVar3);
      puVar4 = &uStack_c;
      uStack_8 = 0;
      uStack_4 = 0;
      FUN_00b3d390();
      FUN_0104e340(puVar4);
      iVar3 = iVar3 + 4;
      *(undefined1 *)(*piVar2 + 0x150) = 1;
    } while (iVar3 < 0x30);
  }
  return;
}
#undef local_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00bf6fa0 @ 0x00bf6fa0 (SporeApp(V2).c:1282470) [code_label]
float10 FUN_00bf6fa0(int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  int iVar2;
  void *this;
  char *pcVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float local_4;
  
  piVar5 = (int *)param_1[0x27];
  piVar4 = (int *)param_1[0x28];
  local_4 = 0.0;
  for (; piVar5 != piVar4; piVar5 = piVar5 + 1) {
    iVar2 = FUN_00bd8b80(*piVar5);
    local_4 = (float)iVar2 + local_4;
  }
  this = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,0x403df5c);
  puVar1 = *(undefined4 **)(pcVar3 + 8);
  for (puVar6 = *(undefined4 **)(pcVar3 + 4); puVar6 != puVar1; puVar6 = puVar6 + 1) {
    piVar5 = (int *)*puVar6;
    piVar4 = FUN_00bfdf80(piVar5);
    if (piVar4 == param_1) {
      fVar7 = FUN_00bfde50((int)piVar5,param_2);
      local_4 = (float)(fVar7 + (float10)local_4);
    }
  }
  return (float10)local_4;
}

// FUN_00bf7050 @ 0x00bf7050 (SporeApp(V2).c:1282506) [frame, regvars, vcall_this]
uint FUN_00bf7050(void *param_1)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  float *pfVar1;
  int iVar2;
  int iVar3;
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  iVar2 = *(int *)((int)param_1 + 0xa0) - *(int *)((int)param_1 + 0x9c) >> 2;
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      pfVar1 = (float *)(**(code **)(**(int **)(*(int *)((int)param_1 + 0x9c) + iVar3 * 4) + 0x5c))
                                  ((void *)(*(int *)(*(int *)((int)param_1 + 0x9c) + iVar3 * 4)), local_c);
      in_EAX = FUN_00bf5720(param_1,pfVar1);
      if ((char)in_EAX != '\0') {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return in_EAX & 0xffffff00;
}
#undef local_c

// FUN_00bf70b0 @ 0x00bf70b0 (SporeApp(V2).c:1282533) [code_label, regvars, vcall_this]
uint FUN_00bf70b0(void *this, float *param_1)
{
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  int *piVar2;
  ushort uVar3;
  ushort uVar4;
  void *pvVar5;
  char *pcVar6;
  undefined2 extraout_var;
  int *piVar7;
  float *pfVar8;
  undefined2 extraout_var_00;
  undefined4 *puVar9;
  
  pvVar5 = (void *)FUN_00b3d300();
  pcVar6 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,0x403df5c);
  puVar9 = *(undefined4 **)(pcVar6 + 4);
  puVar1 = *(undefined4 **)(pcVar6 + 8);
  pvVar5 = (void *)FUN_00b3d350();
  uVar3 = FUN_00b88590(pvVar5,param_1);
  piVar7 = (int *)CONCAT22(extraout_var,uVar3);
  do {
    if (puVar9 == puVar1) {
      return (uint)piVar7 & 0xffffff00;
    }
    piVar2 = (int *)*puVar9;
    piVar7 = FUN_00bfdf80(piVar2);
    if (piVar7 != this) {
      pfVar8 = (float *)(**(code **)(piVar2[0xd] + 0x2c))((void *)(piVar2 + 0xd));
      pvVar5 = (void *)FUN_00b3d350();
      uVar4 = FUN_00b88590(pvVar5,pfVar8);
      piVar7 = (int *)CONCAT22(extraout_var_00,uVar4);
      if (piVar7 == (int *)CONCAT22(extraout_var,uVar3)) {
        return CONCAT31((int3)((uint)piVar7 >> 8),1);
      }
    }
    puVar9 = puVar9 + 1;
  } while( true );
}

// FUN_00bf7150 @ 0x00bf7150 (SporeApp(V2).c:1282576) [code_label, vcall_this]
int FUN_00bf7150(int *param_1)
{
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  void *this;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,0x403df5c);
  puVar5 = *(undefined4 **)(pcVar2 + 4);
  puVar1 = *(undefined4 **)(pcVar2 + 8);
  if (puVar5 != puVar1) {
    do {
      iVar3 = (**(code **)(*(int *)*puVar5 + 0x4c))((void *)(*puVar5));
      iVar4 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
      if (iVar3 == iVar4) {
        local_4 = local_4 + 1;
      }
      puVar5 = puVar5 + 1;
    } while (puVar5 != puVar1);
    return local_4;
  }
  return 0;
}

// FUN_00bf71d0 @ 0x00bf71d0 (SporeApp(V2).c:1282608)
void FUN_00bf71d0(int *param_1)
{
  undefined *puVar1;
  int iVar2;
  float10 fVar3;
  char cVar4;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c05) {
    iVar2 = FUN_01021260();
    iVar2 = FUN_00c70e00(iVar2);
    if (iVar2 == 5) {
      return;
    }
  }
  param_1[0x12d] = param_1[0x12d] + 1;
  if (5 < param_1[0x12d]) {
    cVar4 = '\x01';
    param_1[0x12d] = param_1[0x12d] + -6;
    fVar3 = FUN_00bf6fa0(param_1,'\x01');
    FUN_00befd80(param_1,(float)(fVar3 * (float10)0.1),cVar4);
  }
  return;
}

// FUN_00bf7230 @ 0x00bf7230 (SporeApp(V2).c:1282636)
void FUN_00bf7230(void *param_1)
{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = *(float *)((int)param_1 + 0x98);
  if (0.0 < fVar5) {
    fVar3 = 1.0;
    if ((*(char *)((int)param_1 + 0x94) == '\0') && (*(char *)((int)param_1 + 0x8a) == '\0')) {
      if (*(float *)((int)param_1 + 0x4ac) <= 2000.0) {
        iVar2 = FUN_00bf0f40((int)param_1);
        if ((iVar2 == 1) || (uVar1 = FUN_00bf7050(param_1), (char)uVar1 == '\0')) {
          fVar3 = 0.8;
        }
        else {
          fVar3 = 0.6;
        }
      }
      else {
        fVar3 = 0.0;
      }
    }
    fVar4 = fVar3 * fVar5 + *(float *)((int)param_1 + 0x4ac);
    fVar3 = (fVar5 - fVar3 * fVar5) + *(float *)((int)param_1 + 0x4b0);
    fVar5 = *(float *)((int)param_1 + 0x98) - fVar5;
    *(float *)((int)param_1 + 0x4ac) = fVar4;
    *(float *)((int)param_1 + 0x4b0) = fVar3;
    *(float *)((int)param_1 + 0x98) = fVar5;
    if ((*(char *)((int)param_1 + 0x89) == '\0') && (fVar5 < 0.0)) {
      *(float *)((int)param_1 + 0x98) = fVar4 + fVar5 + fVar3;
      *(undefined4 *)((int)param_1 + 0x4ac) = 0;
      *(undefined4 *)((int)param_1 + 0x4b0) = 0;
    }
    *(undefined1 *)((int)param_1 + 0x94) = 0;
  }
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  iVar2 = FUN_00c75420(iVar2);
  if (iVar2 == 1) {
    fVar5 = 9000.0;
  }
  else if (iVar2 == 2) {
    fVar5 = 27000.0;
  }
  else {
    fVar5 = 3000.0;
  }
  if (fVar5 < *(float *)((int)param_1 + 0x4ac)) {
    *(float *)((int)param_1 + 0x4ac) = fVar5;
  }
  if (fVar5 < *(float *)((int)param_1 + 0x4b0)) {
    *(float *)((int)param_1 + 0x4b0) = fVar5;
  }
  return;
}

// FUN_00bf7390 @ 0x00bf7390 (SporeApp(V2).c:1282698) [regvars, vcall_this]
void FUN_00bf7390(int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *this;
  char cVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
  void *pvVar9;
  undefined4 uVar10;
  undefined2 extraout_var;
  uint uVar11;
  undefined4 *puVar12;
  
  puVar12 = (undefined4 *)param_1[0x2c];
  puVar2 = (undefined4 *)param_1[0x2d];
  if (puVar12 == puVar2) {
    return;
  }
  do {
    this = (int *)*puVar12;
    if ((this != (int *)0x0) && (cVar3 = (**(code **)(*this + 0x2c))((void *)(this)), cVar3 == '\0')) {
      iVar5 = (**(code **)(*this + 0x4c))((void *)(this));
      iVar6 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
      if ((iVar5 == iVar6) &&
         ((this[0x2c7] == 0 && (puVar7 = FUN_00ca71d0((int)this), puVar7[4] != 7)))) {
        piVar1 = this + 0xd;
        pfVar8 = (float *)(**(code **)(this[0xd] + 0x2c))((void *)(this + 0xd));
        pvVar9 = (void *)FUN_00b3d350();
        uVar10 = FUN_00b7e3e0(pvVar9,pfVar8);
        if ((char)uVar10 == '\0') {
          pfVar8 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
          pvVar9 = (void *)FUN_00b3d350();
          uVar4 = FUN_00b88590(pvVar9,pfVar8);
          iVar5 = FUN_00b3d350();
          if (*(char *)(CONCAT22(extraout_var,uVar4) + *(int *)(iVar5 + 100)) != '\0') {
            pfVar8 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
            uVar10 = FUN_00bf5720(param_1,pfVar8);
            if ((char)uVar10 == '\0') {
              pfVar8 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
              uVar11 = FUN_00bf70b0(param_1,pfVar8);
              if ((char)uVar11 == '\0') {
                FUN_00caa610(this,'\x01');
                return;
              }
            }
          }
        }
      }
    }
    puVar12 = puVar12 + 1;
  } while (puVar12 != puVar2);
  return;
}

// SP_cCivilization_UpdateDemand @ 0x00bf74a0 (SporeApp(V2).c:1282759) [code_label, regvars, vcall_this]
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(int *)GIMG(0x169d3c8))
int * SP_cCivilization_UpdateDemand(int *param_1)
{
  extern uint LAB_00bf76b9();
  extern uint LAB_00bf770b();
  float fVar1;
  float fVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  void *pvVar8;
  undefined3 extraout_var;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  longlong lVar17;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  int iStack_18;
  
  piVar4 = (int *)(param_1[0x28] - param_1[0x27] & 0xfffffffc);
  if ((((int)piVar4 < 5) || (piVar4 = *(int **)param_1[0x27], piVar4 == (int *)0x0)) ||
     (*(char *)((int)param_1 + 0x8a) != '\0')) {
    return piVar4;
  }
  piVar5 = (int *)FUN_00b3d300();
  piVar5 = FUN_00b25fb0(piVar5);
  if (piVar5 == (int *)0x0) {
    return (int *)0x0;
  }
  if (*(char *)((int)piVar5 + 0x8d) == '\0') {
    return piVar5;
  }
  FUN_00b3d300();
  uVar6 = FUN_00b1f9d0();
  uVar7 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  pvVar8 = (void *)FUN_00b3d2c0();
  bVar3 = FUN_00ae2e20(pvVar8,uVar7,uVar6);
  if (bVar3) {
    return (int *)CONCAT31(extraout_var,bVar3);
  }
  uVar20 = 1;
  FUN_00b3d300();
  uVar6 = FUN_00b1f9d0();
  uVar7 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  pvVar8 = (void *)FUN_00b3d2c0();
  piVar9 = (int *)FUN_00d00a70(pvVar8,uVar7,uVar6,uVar20);
  if (piVar9 == (int *)&DAT_00000004) {
    return piVar9;
  }
  fVar1 = (float)piVar5[0x26];
  iVar16 = piVar5[0x28];
  iVar14 = piVar5[0x27];
  iVar18 = param_1[0x28];
  iVar19 = param_1[0x27];
  iVar10 = FUN_00a68fb0(&DAT_01601760,5);
  iVar11 = FUN_00a68fb0(&DAT_01601760,5);
  fVar2 = (float)piVar5[0x26];
  iVar12 = FUN_00bf7150(piVar5);
  iVar13 = FUN_00bf7150(param_1);
  iVar16 = (iVar13 + iVar12 / 2 + iVar11 + iVar10 + (iVar18 - iVar19 >> 2) + (iVar16 - iVar14 >> 2))
           * 200 + (int)fVar2 / 10 + -200;
  iStack_18 = (int)fVar1;
  if (iVar16 < (int)fVar1) {
    iStack_18 = iVar16;
  }
  iVar16 = (iStack_18 / 100) * 100;
  if (iVar16 < 100) {
    return (int *)(iStack_18 * 0x51eb851f);
  }
  lVar17 = FUN_00bc3190((int)(param_1 + 0x7a));
  if (((int)((ulonglong)lVar17 >> 0x20) == 0) && ((int *)lVar17 < (int *)0x11171)) {
    return (int *)lVar17;
  }
  iVar14 = FUN_00b3d4a0();
  uVar6 = FUN_00ae9390(iVar14);
  if ((char)uVar6 != '\0') goto LAB_00bf770b;
  uVar15 = 1;
  iVar14 = FUN_00bf0f40((int)piVar5);
  if (iVar14 == 0) {
    uVar15 = 0x10;
  }
  else if (iVar14 == 1) {
    uVar15 = 8;
  }
  else if (iVar14 == 2) {
    uVar15 = 0xc;
  }
  iVar14 = FUN_00b3d300();
  iVar14 = FUN_00f67d90(iVar14);
  iVar14 = FUN_00c75420(iVar14);
  if (iVar14 == 0) {
    uVar15 = uVar15 * 2;
LAB_00bf76b9: ;
    uVar15 = uVar15 * 2;
  }
  else if (iVar14 == 1) {
    uVar15 = uVar15 * 3;
  }
  else if (iVar14 == 2) goto LAB_00bf76b9;
  iVar14 = FUN_00a68fb0(&DAT_01601760,uVar15);
  if (iVar14 == 0) {
    pvVar8 = (void *)FUN_00b3d4a0();
    SetOffer(DAT_0169d3c8,0,iVar16);
    iVar16 = FUN_01021260();
    iVar19 = 0;
    iVar18 = 0x6eeceef0;
    iVar14 = -0x240c7a41;
    iVar16 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar16 + 0x13c));
    FUN_00aeb760(pvVar8,piVar4,piVar4,iVar16,iVar14,iVar18,iVar19);
  }
LAB_00bf770b: ;
  piVar4 = (int *)FUN_00bc3130((int)(param_1 + 0x7a));
  return piVar4;
}
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(undefined * *)GIMG(0x169d3c8))

// FUN_00bf7730 @ 0x00bf7730 (SporeApp(V2).c:1282883)
undefined4 FUN_00bf7730(void *this, int param_1)
{
  float10 fVar1;
  
  fVar1 = FUN_00bf6cb0((int)this,param_1);
  if (fVar1 <= (float10)*(float *)((int)this + 0x98)) {
    return 1;
  }
  return 0;
}

// FUN_00bf7760 @ 0x00bf7760 (SporeApp(V2).c:1282897) [frame]
void FUN_00bf7760(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 5) < param_1) {
    puVar1 = FUN_00b63890(local_20);
    FUN_00bf5220(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 5),(int)puVar1);
    FUN_00b638b0(local_20);
    return;
  }
  FUN_00bf51d0(this,param_1 * 0x20 + *(int *)this,*(int *)((int)this + 4));
  return;
}
#undef local_20

// FUN_00bf77d0 @ 0x00bf77d0 (SporeApp(V2).c:1282916) [frame, vcall_this]
void FUN_00bf77d0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  int *this;
  int *piVar2;
#define auStack_20 GHIDRA_FARR(undefined4, [2], 0x20)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined1, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = param_2;
  FUN_00bf51d0(param_2,*param_2,param_2[1]);
  param_2 = (int *)0x0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,(uint *)&param_2,1,0);
  FUN_00bf40d0(this,(uint)param_2);
  piVar2 = (int *)0x0;
  if (param_2 != (int *)0x0) {
    do {
      FUN_00b63890(auStack_20);
      FUN_00b63930(auStack_20,param_1);
      puVar1 = (undefined4 *)this[1];
      if (puVar1 < (undefined4 *)this[2]) {
        this[1] = (int)(puVar1 + 8);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = &PTR_FUN_01465d4c;
          puVar1[1] = 0;
          puVar1[2] = uStack_18;
          puVar1[3] = uStack_14;
          puVar1[4] = uStack_10;
          puVar1[5] = uStack_c;
          *(undefined1 *)(puVar1 + 6) = uStack_8;
          puVar1[7] = uStack_4;
          *puVar1 = &PTR_FUN_01464448;
        }
      }
      else {
        FUN_00bf5420(this,puVar1,auStack_20);
      }
      FUN_00b638b0(auStack_20);
      piVar2 = (int *)((int)piVar2 + 1);
    } while (piVar2 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00bf78c2. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef auStack_20
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00bf78d0 @ 0x00bf78d0 (SporeApp(V2).c:1282972) [frame]
undefined4 * FUN_00bf78d0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  int *this;
  undefined4 *puVar1;
  undefined4 uVar2;
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  FUN_00b18660(param_1);
  param_1[0xd] = &PTR_purecall_013ef63c;
  param_1[0xe] = &PTR_FUN_013eb384;
  FUN_00b6f280(param_1 + 0xf);
  *param_1 = &PTR_FUN_014693b0;
  param_1[1] = &PTR_LAB_0146939c;
  param_1[0xd] = &PTR_LAB_01469384;
  param_1[0xe] = &PTR_LAB_01469374;
  param_1[0xf] = &PTR_LAB_01469358;
  puVar1 = param_1 + 0x1c;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *puVar1 = puVar1;
  param_1[0x1d] = puVar1;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x22) = 0;
  *(undefined1 *)((int)param_1 + 0x89) = 0;
  *(undefined1 *)((int)param_1 + 0x8a) = 0;
  *(undefined1 *)((int)param_1 + 0x8b) = 0;
  *(undefined1 *)(param_1 + 0x23) = 0;
  *(undefined1 *)((int)param_1 + 0x8d) = 0;
  *(undefined1 *)((int)param_1 + 0x8e) = 0;
  *(undefined1 *)((int)param_1 + 0x8f) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined1 *)((int)param_1 + 0x91) = 0;
  *(undefined1 *)((int)param_1 + 0x92) = 1;
  *(undefined1 *)((int)param_1 + 0x93) = 1;
  *(undefined1 *)(param_1 + 0x25) = 1;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  FUN_00b63890(param_1 + 0x3a);
  FUN_00b63890(param_1 + 0x42);
  FUN_00b63890(param_1 + 0x4a);
  FUN_00b63890(param_1 + 0x52);
  FUN_00b63890(param_1 + 0x5a);
  FUN_00b63890(param_1 + 0x62);
  FUN_00b63890(param_1 + 0x6a);
  FUN_00b63890(param_1 + 0x72);
  FUN_00b63890(param_1 + 0x7a);
  FUN_00b63890(param_1 + 0x82);
  FUN_00b63890(param_1 + 0x8a);
  FUN_00b63890(param_1 + 0x92);
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = &_Src_01667bac;
  param_1[0x9f] = &_Src_01667bac;
  param_1[0xa0] = &DAT_01667bae;
  param_1[0xa4] = &DAT_01667bae;
  param_1[0xa2] = &_Src_01667bac;
  param_1[0xa3] = &_Src_01667bac;
  param_1[0xa6] = 1;
  param_1[0xa7] = 0xffffffff;
  param_1[0xa8] = 0xffffffff;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  FUN_00b63890(param_1 + 0xac);
  param_1[0xb4] = 0;
  FUN_00b63890(param_1 + 0xb6);
  param_1[0xbe] = 0;
  FUN_00b63890(param_1 + 0xc0);
  *(undefined1 *)(param_1 + 200) = 0;
  FUN_00b63890(param_1 + 0xca);
  *(undefined1 *)(param_1 + 0xd2) = 0;
  FUN_00b63890(param_1 + 0xd4);
  *(undefined1 *)(param_1 + 0xdc) = 0;
  FUN_00b63890(param_1 + 0xde);
  *(undefined1 *)(param_1 + 0xe6) = 0;
  FUN_00b63890(param_1 + 0xe8);
  *(undefined1 *)(param_1 + 0xf0) = 0;
  FUN_00b63890(param_1 + 0xf2);
  *(undefined1 *)(param_1 + 0xfa) = 0;
  FUN_00b63890(param_1 + 0xfc);
  puVar1 = param_1 + 0x105;
  param_1[0x106] = 0;
  param_1[0x107] = 0;
  param_1[0x108] = 0;
  *puVar1 = puVar1;
  param_1[0x106] = puVar1;
  param_1[0x107] = 0;
  *(undefined1 *)(param_1 + 0x108) = 0;
  param_1[0x109] = 0;
  param_1[0x10d] = 0xffffffff;
  param_1[0x10f] = 0xffffffff;
  param_1[0x114] = 0xffffffff;
  param_1[0x10b] = 0;
  *(undefined1 *)(param_1 + 0x10c) = 0;
  *(undefined1 *)((int)param_1 + 0x431) = 0;
  param_1[0x10e] = 0;
  param_1[0x110] = 0;
  param_1[0x111] = 0;
  param_1[0x112] = 0;
  param_1[0x113] = 0;
  param_1[0x115] = 0;
  param_1[0x116] = 0;
  param_1[0x117] = 0;
  param_1[0x118] = 0;
  param_1[0x119] = 0;
  param_1[0x11a] = 0;
  param_1[0x11b] = 0;
  param_1[0x11c] = 0;
  param_1[0x11d] = 0;
  param_1[0x11e] = 0;
  this = param_1 + 0x124;
  *this = 0;
  param_1[0x125] = 0;
  param_1[0x126] = 0;
  param_1[0x129] = 0;
  param_1[0x12a] = 0xffffffff;
  param_1[299] = 0;
  param_1[300] = 0;
  param_1[0x12d] = 0;
  param_1[0x12e] = 0;
  param_1[0x130] = 0;
  param_1[0x131] = 0;
  param_1[0x132] = 0;
  *(undefined1 *)(param_1 + 0x133) = 0;
  param_1[0x134] = 0;
  FUN_00bc30f0((int)(param_1 + 0x3a));
  FUN_00bc30f0((int)(param_1 + 0x42));
  FUN_00bc30f0((int)(param_1 + 0x4a));
  FUN_00bc30f0((int)(param_1 + 0x52));
  FUN_00bc30f0((int)(param_1 + 0x5a));
  FUN_00bc30f0((int)(param_1 + 0x62));
  FUN_00bc30f0((int)(param_1 + 0x6a));
  FUN_00bc30f0((int)(param_1 + 0x72));
  FUN_00bc30f0((int)(param_1 + 0x7a));
  FUN_00bc30f0((int)(param_1 + 0x82));
  FUN_00bc30f0((int)(param_1 + 0x8a));
  FUN_00bc30f0((int)(param_1 + 0x92));
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = UFCmd_f01062ee0(puVar1);
  }
  param_1[0x10b] = uVar2;
  param_1[0x121] = 0;
  param_1[0x122] = 0;
  param_1[0x123] = 0;
  if ((uint)(param_1[0x125] - *this >> 5) < 0xc) {
    puVar1 = FUN_00b63890(local_20);
    FUN_00bf5220(this,(undefined4 *)param_1[0x125],0xc - ((int)param_1[0x125] - *this >> 5),
                 (int)puVar1);
    FUN_00b638b0(local_20);
    return param_1;
  }
  FUN_00bf51d0(this,*this + 0x180,param_1[0x125]);
  return param_1;
}
#undef local_20

// FUN_00bf7d80 @ 0x00bf7d80 (SporeApp(V2).c:1283148) [ci_lift, code_label, frame, vcall_this]
void FUN_00bf7d80_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00bf6d80();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  bool bVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
  
  if (param_1 == (int *)0x0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = param_1 + 0xe;
  }
  uStack_30 = 0xbf7d9b;
  piVar3 = (int *)SP_MessageServer();
  uStack_30 = 0xffffd8f1;
  uStack_34 = 0x1a0219e;
  piStack_3c = (int *)0xbf7daf;
  piStack_38 = piVar9;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if (param_1 == (int *)0x0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = param_1 + 0xe;
  }
  piStack_3c = (int *)0xbf7dbf;
  piVar3 = (int *)SP_MessageServer();
  piStack_3c = (int *)0xffffd8f1;
  piStack_40 = (int *)0x20c089c;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), piVar9);
  if (param_1 == (int *)0x0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = param_1 + 0xe;
  }
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), piVar9,0x6524f8f,0xffffd8f1);
  piVar9 = param_1 + 0x35;
  FUN_00b48e40(piVar9,(int *)param_1[0x35],(int *)param_1[0x36]);
  piVar3 = (int *)param_1[0xab];
  if (piVar3 != (int *)0x0) {
    param_1[0xab] = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)param_1[0xb4];
  if (piVar3 != (int *)0x0) {
    param_1[0xb4] = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)param_1[0xbe];
  if (piVar3 != (int *)0x0) {
    param_1[0xbe] = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  if (param_1[0x27] != param_1[0x28]) {
    do {
      piVar3 = *(int **)(param_1[0x28] + -4);
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      FUN_00bf45f0(param_1,piVar3,1);
      piVar10 = piVar3;
      pvVar4 = (void *)FUN_00b3d300();
      FUN_00b225d0(pvVar4,piVar10);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    } while (param_1[0x27] != param_1[0x28]);
  }
  piVar3 = (int *)param_1[0x9d];
  if (piVar3 != (int *)0x0) {
    param_1[0x9d] = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  if (param_1[0x2c] != param_1[0x2d]) {
    do {
      piVar3 = (int *)0x0;
      piVar10 = *(int **)(param_1[0x2d] + -4);
      if (piVar10 != (int *)0x0) {
        (**(code **)*piVar10)((void *)(piVar10));
        piVar3 = piVar10 + 0x174;
      }
      piVar5 = (int *)FUN_00b3d260();
      (**(code **)(*piVar5 + 0x3c))((void *)(piVar5), piVar3);
      FUN_00bf3b50(param_1,(int)piVar10);
      piVar3 = piVar10;
      pvVar4 = (void *)FUN_00b3d300();
      FUN_00b225d0(pvVar4,piVar3);
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 4))((void *)(piVar10));
      }
    } while (param_1[0x2c] != param_1[0x2d]);
  }
  FUN_00b48e40(piVar9,(int *)*piVar9,(int *)param_1[0x36]);
  pvVar4 = (void *)FUN_00b3d300();
  iVar6 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  pcVar7 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00bf6d80,&LAB_00b1e500,0x3d5c325);
  FUN_00b93c60(&piStack_38,*(int *)(pcVar7 + 8) - *(int *)(pcVar7 + 4) >> 2);
  FUN_00829110((int *)&piStack_3c,*(int **)(pcVar7 + 4),*(int **)(pcVar7 + 8),(int)piStack_38);
  piVar9 = piStack_38;
  if (piStack_38 != piStack_3c) {
    do {
      bVar2 = FUN_00bd7c60((void *)*piVar9,iVar6);
      if (bVar2) {
        FUN_00be10d0(*piVar9);
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != piStack_3c);
  }
  pcVar7 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,0x403df5c);
  iVar8 = *(int *)(pcVar7 + 8) - *(int *)(pcVar7 + 4) >> 2;
  if (iVar8 == 0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = (int *)DoAllocateBuckets_e68c90(iVar8 * 4,"Simulator",0);
  }
  FUN_00829110((int *)&piStack_40,*(int **)(pcVar7 + 4),*(int **)(pcVar7 + 8),(int)piVar9);
  piVar3 = piVar9;
  if (piVar9 != piStack_40) {
    do {
      iVar8 = (**(code **)(*(int *)*piVar3 + 0x4c))((void *)(*piVar3));
      if (iVar8 == iVar6) {
        FUN_00bff750((void *)*piVar3);
      }
      if (*(int *)(*piVar3 + 0x214) == iVar6) {
        FUN_00bfe4d0(*piVar3);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != piStack_40);
  }
  FUN_00b6ee10((int)(param_1 + 0xf));
  piVar3 = param_1;
  pvVar4 = (void *)FUN_00b3d300();
  FUN_00b21410(pvVar4,piVar3);
  piVar3 = (int *)param_1[0x11a];
  if (piVar3 != (int *)0x0) {
    param_1[0x11a] = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)param_1[0x119];
  piVar10 = piVar9;
  piVar5 = piStack_40;
  if (piVar3 != (int *)0x0) {
    param_1[0x119] = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
    piVar5 = piStack_40;
  }
  for (; piVar3 = piStack_40, piVar10 < piStack_40; piVar10 = piVar10 + 1) {
    piStack_40 = piVar5;
    if ((int *)*piVar10 != (int *)0x0) {
      (**(code **)(*(int *)*piVar10 + 4))((void *)(*piVar10));
    }
    piVar5 = piStack_40;
    piStack_40 = piVar3;
  }
  piStack_40 = piVar5;
  piVar3 = piStack_3c;
  piVar10 = piStack_38;
  piVar1 = piStack_38;
  if ((piVar9 != (int *)0x0) && (piVar9[-1] != 0)) {
    FUN_00f47380((int)piVar9);
    piVar3 = piStack_3c;
    piVar10 = piStack_38;
    piVar1 = piStack_38;
  }
  for (; piVar5 = piStack_38, piVar9 = piStack_3c, piVar10 < piStack_3c; piVar10 = piVar10 + 1) {
    piStack_3c = piVar3;
    piStack_38 = piVar1;
    if ((int *)*piVar10 != (int *)0x0) {
      (**(code **)(*(int *)*piVar10 + 4))((void *)(*piVar10));
    }
    piVar3 = piStack_3c;
    piVar1 = piStack_38;
    piStack_38 = piVar5;
    piStack_3c = piVar9;
  }
  if ((piStack_38 != (int *)0x0) && (piStack_38[-1] != 0)) {
    piStack_3c = piVar3;
    piStack_38 = piVar1;
    FUN_00f47380((int)piVar5);
  }
  return;
}
#undef piStack_40
#undef piStack_3c
#undef piStack_38
#undef uStack_34
#undef uStack_30

// SP_cCivilization_Init @ 0x00bf8170 (SporeApp(V2).c:1283349) [ci_lift, code_label, reloc_const, vcall_this]
void FUN_00bf8170_ghidra(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00bf8331();
  extern uint LAB_00bf835b();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *pvVar1;
  undefined *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  int iVar9;
  int *piVar10;
  char cVar11;
  uint uStack_4;
  
  pvVar1 = (void *)FUN_00b3d300();
  FUN_00b25ca0(pvVar1);
  FUN_00b21340(pvVar1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  if (*(char *)((int)this + 0x88) != '\0') {
    return;
  }
  *(undefined1 *)((int)this + 0x88) = 1;
  *(char *)((int)this + 0x89) = param_2;
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c04) {
    *(bool *)((int)this + 0x8a) = *(char *)((int)this + 0x89) == '\0';
  }
  else {
    *(undefined1 *)((int)this + 0x8a) = 0;
  }
  iVar9 = (int)this + 0x38;
  piVar3 = (int *)SP_MessageServer();
  pvVar1 = (void *)0x1a0219e;
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9);
  if (param_2 != '\0') {
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0x6524f8f);
  }
  sys_gui();
  iVar5 = param_1;
  if (param_1 == 0x53dbcf2) {
    if (param_2 == '\0') {
      iVar5 = FUN_00b6e050();
      goto LAB_00bf82a5;
    }
    *(undefined4 *)((int)this + 0x40) = 0x53dbcf1;
    puVar4 = (undefined4 *)FUN_00b6f0c0();
    *(undefined4 *)((int)this + 0xc4) = *puVar4;
    *(undefined4 *)((int)this + 200) = puVar4[1];
    *(undefined4 *)((int)this + 0xcc) = puVar4[2];
    *(undefined4 *)((int)this + 0x60) = *(undefined4 *)((int)this + 0xc4);
    *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 200);
    *(undefined4 *)((int)this + 0x68) = *(undefined4 *)((int)this + 0xcc);
  }
  else {
LAB_00bf82a5: ;
    *(int *)((int)this + 0x40) = iVar5;
    puVar4 = (undefined4 *)FUN_00b6f0c0();
    *(undefined4 *)((int)this + 0xc4) = *puVar4;
    *(undefined4 *)((int)this + 200) = puVar4[1];
    *(undefined4 *)((int)this + 0xcc) = puVar4[2];
  }
  (**(code **)(*(int *)this + 0x48))((void *)(this), uStack_4);
  if (param_2 != '\0') {
    FUN_00bf3460((void *)((int)this + 0x6c),((int)GIMG(0x168caf0)));
    FUN_00bf4eb0((int)this);
    goto LAB_00bf839b;
  }
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 != &DAT_01654c05) {
    iVar5 = FUN_01021260();
    if (iVar5 == 0) {
  LAB_00bf835b: ;
      DAT_0156f898 = 1;
      FUN_00bf3460((void *)((int)this + 0x6c),((int)GIMG(0x168cb0c)));
    }
    else {
      iVar5 = FUN_01021260();
      iVar5 = *(int *)(iVar5 + 0x13c);
      iVar6 = FUN_01021370();
      if (iVar5 != iVar6) goto LAB_00bf835b;
      if ((char)param_1 == '\0') {
  LAB_00bf8331: ;
        iVar5 = DAT_0156f898;
        DAT_0156f898 = DAT_0156f898 + 1;
      }
      else {
        iVar5 = FUN_00b26930();
        uVar7 = FUN_00ae3600(iVar5);
        if ((char)uVar7 == '\0') goto LAB_00bf8331;
        DAT_0156f898 = 1;
        iVar5 = 1;
      }
      FUN_00bf4350((void *)((int)this + 0x6c),(int)(&DAT_0168caf0 + iVar5 * 0x1c));
    }
    if (DAT_0156f898 == 3) {
      DAT_0156f898 = 1;
    }
  }
LAB_00bf839b: ;
  if (uStack_4 == 0xffffffff) {
    cVar11 = '\0';
    pvVar8 = (void *)FUN_00b3d2a0();
    uStack_4 = PlanetObj_AllocID(pvVar8,cVar11);
  }
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar9,0x20c089c);
  uVar7 = FUN_00b20790(pvVar1,uStack_4);
  if (uVar7 == 5) {
    uVar7 = uStack_4;
    pvVar8 = (void *)FUN_00b3d2a0();
    iVar9 = FUN_00ba9370(pvVar8,uVar7);
    piVar10 = (int *)FUN_00bce4c0(iVar9);
    piVar3 = *(int **)((int)this + 0x274);
    if (piVar10 != piVar3) {
      if (piVar10 != (int *)0x0) {
        (**(code **)*piVar10)((void *)(piVar10));
      }
      *(int **)((int)this + 0x274) = piVar10;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
  }
  uVar7 = FUN_00b20790(pvVar1,uStack_4);
  if ((int)uVar7 < 5) {
    FUN_00b23560(pvVar1,this);
  }
  FUN_00bf6ee0((int)this);
  return;
}

// FUN_00bf8440 @ 0x00bf8440 (SporeApp(V2).c:1283483) [vcall_this]
void FUN_00bf8440(int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  float10 fVar13;
  longlong lVar14;
  int *piVar15;
  int *piVar16;
  float fStack_20;
  int iStack_1c;
  int *local_18;
  float local_10;
  
  if (*(char *)((int)param_1 + 0x89) != '\0') {
    iVar4 = FUN_00b3d300();
    iVar4 = FUN_00f67d90(iVar4);
    iVar4 = FUN_00c75420(iVar4);
    if (iVar4 < 1) {
      return;
    }
  }
  lVar14 = FUN_00bc3190((int)(param_1 + 0x92));
  piVar12 = (int *)0x0;
  if (((int)((ulonglong)lVar14 >> 0x20) == 0) && ((uint)lVar14 < 0xea61)) {
    return;
  }
  piVar1 = (int *)param_1[0x11b];
  if (piVar1 != (int *)0x0) {
    param_1[0x11b] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  local_18 = (int *)0x0;
  local_10 = 0.0;
  if (4 < (int)(param_1[0x28] - param_1[0x27] & 0xfffffffcU)) {
    pvVar5 = (void *)FUN_00b3d300();
    pcVar6 = FUN_00b25ca0(pvVar5);
    puVar2 = *(undefined4 **)(pcVar6 + 4);
    for (puVar11 = *(undefined4 **)pcVar6; puVar11 != puVar2; puVar11 = puVar11 + 1) {
      piVar3 = (int *)*puVar11;
      if (((piVar3 != param_1) && (*(char *)((int)piVar3 + 0x8a) == '\0')) &&
         (*(char *)((int)piVar3 + 0x89) == '\0')) {
        uVar7 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
        uVar8 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
        pvVar5 = (void *)FUN_00b3d2c0();
        iVar4 = FUN_00d00a70(pvVar5,uVar8,uVar7,1);
        piVar12 = local_18;
        if ((iVar4 < 4) && (4 < (int)(piVar3[0x28] - piVar3[0x27] & 0xfffffffcU))) {
          piVar15 = piVar3;
          piVar16 = param_1;
          pvVar5 = (void *)FUN_00b3d2c0();
          fVar13 = FUN_00d02050(pvVar5,piVar15,piVar16);
          iVar4 = piVar3[0x28];
          iVar10 = piVar3[0x27];
          iVar9 = FUN_00bf7150(piVar3);
          fStack_20 = (float)iVar9 * 0.5 + (float)(iVar4 - iVar10 >> 2) * 2.0 + (float)-fVar13;
          iVar4 = piVar3[0x28] - piVar3[0x27] >> 2;
          iStack_1c = 0;
          if (0 < iVar4) {
            do {
              piVar15 = *(int **)(piVar3[0x27] + iStack_1c * 4);
              iVar9 = -1;
              iVar10 = FUN_00bd8210(piVar15);
              uVar7 = FUN_00bf00a0(param_1,iVar10,iVar9);
              if ((char)uVar7 != '\0') {
                if (*(char *)((int)piVar15 + 0x519) == '\0') {
                  iVar10 = FUN_00bf0f40((int)param_1);
                  if (iVar10 == 1) {
                    fStack_20 = fStack_20 + 1.0;
                  }
                  else {
                    fStack_20 = fStack_20 + 4.0;
                  }
                }
                else {
                  iVar10 = FUN_00bf0f40((int)param_1);
                  if (iVar10 == 1) {
                    fStack_20 = fStack_20 + 0.75;
                  }
                  else {
                    fStack_20 = fStack_20 + 3.0;
                  }
                }
              }
              iStack_1c = iStack_1c + 1;
            } while (iStack_1c < iVar4);
          }
          if (piVar1 == piVar3) {
            fStack_20 = fStack_20 + 5.0;
          }
          if (local_10 < fStack_20) {
            piVar12 = piVar3;
            local_18 = piVar3;
            local_10 = fStack_20;
          }
        }
      }
    }
  }
  piVar1 = (int *)param_1[0x11b];
  if (piVar12 != piVar1) {
    if (piVar12 != (int *)0x0) {
      (**(code **)*piVar12)((void *)(piVar12));
    }
    param_1[0x11b] = (int)piVar12;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00bc3130((int)(param_1 + 0x92));
  return;
}

// FUN_00bf8710 @ 0x00bf8710 (SporeApp(V2).c:1283608) [code_label, regvars, vcall_this]
void FUN_00bf8710(void *param_1)
{
  extern uint LAB_00b1e500();
  extern uint LAB_00bf6e00();
  extern uint LAB_00bf886e();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  ushort uVar2;
  int iVar3;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  float *pfVar7;
  undefined2 extraout_var;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int local_c;
  
  iVar3 = FUN_00a68fb0(&DAT_01601760,10);
  if (iVar3 == 0) {
    pvVar4 = (void *)FUN_00b3d300();
    pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00bf6e00,&LAB_00b1e500,0x1e4daae);
    iVar3 = *(int *)(pcVar5 + 8) - *(int *)(pcVar5 + 4) >> 2;
    local_c = 0;
    if (0 < iVar3) {
      do {
        piVar12 = *(int **)(*(int *)(pcVar5 + 4) + local_c * 4);
        iVar6 = (**(code **)(*piVar12 + 0x58))((void *)(piVar12));
        if (*(char *)(iVar6 + 0x557) == '\0') {
          iVar6 = -1;
          pfVar7 = (float *)(**(code **)(piVar12[0xd] + 0x2c))((void *)(piVar12 + 0xd));
          pvVar4 = (void *)FUN_00b3d350();
          uVar2 = FUN_00b88590(pvVar4,pfVar7);
          uVar8 = FUN_00bf00a0(param_1,CONCAT22(extraout_var,uVar2),iVar6);
          if ((char)uVar8 != '\0') {
            piVar13 = *(int **)((int)param_1 + 0xb4);
            for (piVar14 = *(int **)((int)param_1 + 0xb0); piVar14 != piVar13; piVar14 = piVar14 + 1
                ) {
              iVar6 = *piVar14;
              if (((iVar6 != 0) && (puVar9 = FUN_00ca71d0(iVar6), puVar9[4] == 8)) &&
                 (puVar9 = FUN_00ca71d0(iVar6), (int *)*puVar9 == piVar12)) goto LAB_00bf886e;
            }
            puVar1 = *(undefined4 **)((int)param_1 + 0xb4);
            for (puVar9 = *(undefined4 **)((int)param_1 + 0xb0); puVar9 != puVar1;
                puVar9 = puVar9 + 1) {
              piVar14 = (int *)*puVar9;
              if ((piVar14 != (int *)0x0) && (uVar8 = FUN_00c9f410(piVar14), (char)uVar8 == '\0')) {
                pfVar7 = (float *)(**(code **)(piVar12[0xd] + 0x2c))((void *)(piVar12 + 0xd));
                uVar10 = FUN_00c9e960(piVar14,pfVar7);
                if (((char)uVar10 != '\0') &&
                   (puVar11 = FUN_00ca71d0((int)piVar14), puVar11[4] == 0)) {
                  FUN_00cac000(piVar14,piVar12,8,0);
                  break;
                }
              }
            }
          }
        }
LAB_00bf886e: ;
        local_c = local_c + 1;
      } while (local_c < iVar3);
    }
  }
  puVar9 = *(undefined4 **)((int)param_1 + 0xb0);
  puVar1 = *(undefined4 **)((int)param_1 + 0xb4);
  if (*(int *)((int)param_1 + 0x468) == 0) {
    for (; puVar9 != puVar1; puVar9 = puVar9 + 1) {
      pvVar4 = (void *)*puVar9;
      if ((pvVar4 != (void *)0x0) && (puVar11 = FUN_00ca71d0((int)pvVar4), puVar11[4] == 8)) {
        piVar12 = FUN_00ca71d0((int)pvVar4);
        if (((int *)*piVar12 != (int *)0x0) &&
           (iVar3 = (**(code **)(*(int *)*piVar12 + 0xc))((void *)(*piVar12), 0x403df5f), iVar3 != 0)) {
          FUN_00cac000(pvVar4,(int *)0x0,0,0);
        }
      }
    }
  }
  else {
    for (; puVar9 != puVar1; puVar9 = puVar9 + 1) {
      pvVar4 = (void *)*puVar9;
      if ((pvVar4 != (void *)0x0) && (puVar11 = FUN_00ca71d0((int)pvVar4), puVar11[4] == 8)) {
        piVar12 = FUN_00ca71d0((int)pvVar4);
        if (((int *)*piVar12 != (int *)0x0) &&
           ((piVar12 = (int *)(**(code **)(*(int *)*piVar12 + 0xc))((void *)(*piVar12), 0x403df5f),
            piVar12 != (int *)0x0 && (piVar12 = FUN_00bfdf80(piVar12), piVar12 != (int *)0x0)))) {
          FUN_00cac000(pvVar4,(int *)0x0,0,0);
        }
      }
    }
    piVar14 = *(int **)((int)param_1 + 0xb4);
    for (piVar12 = *(int **)((int)param_1 + 0xb0); piVar12 != piVar14; piVar12 = piVar12 + 1) {
      iVar3 = *piVar12;
      if (((iVar3 != 0) && (puVar9 = FUN_00ca71d0(iVar3), puVar9[4] == 8)) &&
         (piVar13 = FUN_00ca71d0(iVar3), *piVar13 == *(int *)((int)param_1 + 0x468))) {
        return;
      }
    }
    puVar9 = *(undefined4 **)((int)param_1 + 0xb0);
    puVar1 = *(undefined4 **)((int)param_1 + 0xb4);
    if (puVar9 != puVar1) {
      while (((pvVar4 = (void *)*puVar9, pvVar4 == (void *)0x0 ||
              (uVar10 = FUN_00c9fe40(pvVar4,*(int *)((int)param_1 + 0x468)), (char)uVar10 == '\0'))
             || (puVar11 = FUN_00ca71d0((int)pvVar4), puVar11[4] == 8))) {
        puVar9 = puVar9 + 1;
        if (puVar9 == puVar1) {
          return;
        }
      }
      FUN_00cac000(pvVar4,*(int **)((int)param_1 + 0x468),8,0);
      return;
    }
  }
  return;
}

// FUN_00bf8a00 @ 0x00bf8a00 (SporeApp(V2).c:1283727) [regvars]
int FUN_00bf8a00(void *this, int param_1)
{
  undefined4 in_EAX;
  uint3 uVar2;
  undefined4 uVar1;
  
  uVar2 = (uint3)((uint)in_EAX >> 8);
  if (param_1 != -1) {
    if (DAT_0168bd6c != '\0') {
      return CONCAT31(uVar2,1);
    }
    if ((((param_1 != 2) && (param_1 != 5)) && (param_1 != 8)) ||
       (*(char *)((int)this + 0x4cc) == '\0')) {
      if (*(char *)(param_1 + 0x484 + (int)this) != '\0') {
        uVar1 = FUN_00bf7730(this,param_1);
        if ((char)uVar1 != '\0') {
          uVar1 = FUN_00bf1790(this,param_1);
          if ((char)uVar1 == '\0') {
            return 1;
          }
        }
      }
      return 0;
    }
  }
  return (uint)uVar2 << 8;
}

// FUN_00bf8a70 @ 0x00bf8a70 (SporeApp(V2).c:1283758) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_0167a60c
#undef DAT_0168c514
#undef DAT_0168c518
#undef DAT_0168c51c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
#define DAT_0168c514 (*(undefined4 *)GIMG(0x168c514))
#define DAT_0168c518 (*(undefined4 *)GIMG(0x168c518))
#define DAT_0168c51c (*(undefined4 *)GIMG(0x168c51c))
void FUN_00bf8a70_ghidra(void *this, int param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  undefined4 *puVar6;
  void *pvVar7;
  int *piVar8;
  float10 fVar9;
  float fVar10;
  uint *puVar11;
  uint *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define auStack_c GHIDRA_FARR(uint, [3], 0xc)
  
  iVar1 = param_1;
  uVar3 = FUN_00bf8a00(this,param_1);
  if ((char)uVar3 != '\0') {
    iVar4 = *(int *)((int)this + 0xa0) - *(int *)((int)this + 0x9c) >> 2;
    local_28 = -1;
    local_24 = 3.4028235e+38;
    param_1 = 0;
    if (0 < iVar4) {
      do {
        bVar2 = cCity_CanUseSuperweapon(*(void **)(*(int *)((int)this + 0x9c) + param_1 * 4),iVar1);
        if (bVar2) {
          if (((*param_2 == DAT_0168c514) && (param_2[1] == DAT_0168c518)) &&
             (param_2[2] == DAT_0168c51c)) {
            local_28 = param_1;
            break;
          }
          pfVar5 = (float *)(**(code **)(*(int *)(*(int *)(*(int *)((int)this + 0x9c) + param_1 * 4)
                                                 + 0x120) + 0x2c))();
          fVar10 = SQRT((*pfVar5 - *param_2) * (*pfVar5 - *param_2) +
                        (pfVar5[1] - param_2[1]) * (pfVar5[1] - param_2[1]) +
                        (pfVar5[2] - param_2[2]) * (pfVar5[2] - param_2[2]));
          if (fVar10 < local_24) {
            local_28 = param_1;
            local_24 = fVar10;
          }
        }
        param_1 = param_1 + 1;
      } while (param_1 < iVar4);
      if (local_28 != -1) {
        FUN_00be5be0(*(void **)(*(int *)((int)this + 0x9c) + local_28 * 4),iVar1,param_2);
        puVar6 = (undefined4 *)
                 (**(code **)(*(int *)(*(int *)(*(int *)((int)this + 0x9c) + local_28 * 4) + 0x120)
                             + 0x2c))((void *)(*(int *)(*(int *)((int)this + 0x9c) + local_28 * 4) + 0x120));
        uVar3 = *puVar6;
        uVar15 = puVar6[1];
        uVar14 = puVar6[2];
        if (DAT_0167a60c == (undefined4 *)0x0) {
          puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
          if (puVar6 == (undefined4 *)0x0) {
            DAT_0167a60c = (undefined4 *)0x0;
          }
          else {
            DAT_0167a60c = FUN_00ae5c30(puVar6);
          }
        }
        pvVar7 = FUN_00ae37c0((undefined4 *)0xe,uVar3,uVar15,uVar14);
        FUN_007eb820(pvVar7,10);
        *(int *)(*(int *)((int)pvVar7 + 0xc) + 0x24) = iVar1;
        if (DAT_0168bd6c == '\0') {
          fVar9 = FUN_00bf6cb0((int)this,iVar1);
          fVar10 = *(float *)((int)this + 0x98) - (float)fVar9;
          *(float *)((int)this + 0x98) = fVar10;
          if ((*(char *)((int)this + 0x89) == '\0') && (fVar10 < 0.0)) {
            *(float *)((int)this + 0x98) =
                 *(float *)((int)this + 0x4ac) + fVar10 + *(float *)((int)this + 0x4b0);
            *(undefined4 *)((int)this + 0x4ac) = 0;
            *(undefined4 *)((int)this + 0x4b0) = 0;
          }
          FUN_00bc3130(iVar1 * 0x20 + *(int *)((int)this + 0x490));
          if (((iVar1 == 2) || (iVar1 == 5)) || (iVar1 == 8)) {
            *(undefined1 *)((int)this + 0x4cc) = 1;
          }
        }
        piVar8 = (int *)FUN_00b3d300();
        piVar8 = FUN_00b25fb0(piVar8);
        if (piVar8 == this) {
          piVar8 = (int *)FUN_00b3d300();
          piVar8 = FUN_00b25fb0(piVar8);
          iVar4 = piVar8[0x10];
          uStack_18 = *(undefined4 *)(&DAT_014692d0 + iVar1 * 8);
          puStack_14 = &DAT_00b1b104;
          uStack_10 = 0x449505af;
          auStack_c[0] = 0;
          auStack_c[1] = 0;
          auStack_c[2] = 0;
          piVar8 = (int *)FUN_00b3d300();
          piVar8 = FUN_00b25fb0(piVar8);
          uVar15 = 0;
          uVar3 = 0;
          puVar6 = &uStack_18;
          puVar12 = auStack_c;
          puVar11 = (uint *)(piVar8 + 0x9a);
          pvVar7 = (void *)FUN_00401090();
          pvVar7 = FUN_004df550(pvVar7,puVar11);
          FUN_00e3c7c0(-0x3a9e0ab5,(uint *)((int)pvVar7 + 0x504),puVar12,puVar6,iVar4,uVar3,uVar15);
          piVar8 = (int *)FUN_00b3d300();
          piVar8 = FUN_00b25fb0(piVar8);
          puVar12 = (uint *)(piVar8 + 0x9a);
          pvVar7 = (void *)FUN_00401090();
          pvVar7 = FUN_004df550(pvVar7,puVar12);
          puVar6 = (undefined4 *)((int)pvVar7 + 0x504);
          puVar13 = (undefined4 *)0xf11610bd;
          pvVar7 = (void *)FUN_0067cb30();
          FUN_0060f370(pvVar7,puVar13,puVar6);
        }
      }
    }
  }
  return;
}
#undef local_28
#undef local_24
#undef uStack_18
#undef puStack_14
#undef uStack_10
#undef auStack_c
#undef DAT_0167a60c
#undef DAT_0168c514
#undef DAT_0168c518
#undef DAT_0168c51c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))
#define DAT_0168c514 (*(float *)GIMG(0x168c514))
#define DAT_0168c518 (*(float *)GIMG(0x168c518))
#define DAT_0168c51c (*(float *)GIMG(0x168c51c))

// FUN_00bf8dd0 @ 0x00bf8dd0 (SporeApp(V2).c:1283886) [frame]
void FUN_00bf8dd0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  uVar4 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x24) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0x24;
    uVar6 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar2 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x24,"Simulator",0);
    }
    puVar3 = param_1;
    puVar1 = *(undefined4 **)this;
    param_1 = uninitialized_copy_TreeItem(puVar1,param_1,puVar5);
    FUN_00606730((int)puVar1,(int)puVar3,(int)puVar5);
    FUN_004e4700(param_1,uVar4,param_3);
    puVar1 = param_1 + uVar4 * 9;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = uninitialized_copy_TreeItem(puVar3,*(undefined4 **)((int)this + 4),puVar1);
    FUN_00606730((int)puVar3,(int)param_1,(int)puVar1);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = puVar5;
    *(undefined4 **)((int)this + 4) = param_3;
    *(undefined4 **)((int)this + 8) = puVar5 + param_2 * 9;
  }
  else if (param_2 != 0) {
    local_24 = *param_3;
    local_20 = param_3[1];
    local_1c = param_3[2];
    local_18 = param_3[3];
    eastl_ConstraintVector_ConstraintVector(local_14,param_3 + 4);
    puVar5 = *(undefined4 **)((int)this + 4);
    uVar6 = (*(int *)((int)this + 4) - (int)param_1) / 0x24;
    if (uVar4 < uVar6) {
      FUN_004e4ad0(&param_3,puVar5 + uVar4 * -9,puVar5,puVar5);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0x24;
      FUN_004e4f60(param_1,puVar5 + uVar4 * -9,puVar5);
      FUN_00bf6e80(puVar1,puVar1 + uVar4 * 9,&local_24);
      FUN_006066f0((int)&local_24);
      return;
    }
    FUN_004e4700(puVar5,uVar4 - uVar6,&local_24);
    puVar1 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar4 - uVar6) * 0x24;
    FUN_004e4ad0(&param_1,param_1,puVar5,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x24;
    FUN_00bf6e80(puVar1,puVar5,&local_24);
    FUN_006066f0((int)&local_24);
    return;
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_00bf8ff0 @ 0x00bf8ff0 (SporeApp(V2).c:1283966) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00bf8ff0_ghidra(undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_00bf9227();
  undefined4 stack0xffffff74;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *unaff_ESI;
  undefined4 *unaff_retaddr;
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FARR(undefined4, [3], 0x78)
#define local_6c GHIDRA_FARR(undefined1, [4], 0x6c)
#define pvStack_68 GHIDRA_FVAR(void *, 0x68)
#define pvStack_64 GHIDRA_FVAR(void *, 0x64)
#define local_5c GHIDRA_FVAR(void *, 0x5c)
#define local_58 GHIDRA_FVAR(void *, 0x58)
#define local_48 GHIDRA_FARR(undefined1, [36], 0x48)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_80 = 0;
  local_7c = 0;
  local_78[0] = 0;
  piVar2 = (int *)FUN_0067cb40();
  if (param_2 == 0x2090a11b) {
    puVar3 = FUN_00558960(local_6c,0x5c96ff0,0,0x5c972f1);
    puVar5 = (undefined4 *)param_1[1];
    if (puVar5 < (undefined4 *)param_1[2]) {
      param_1[1] = puVar5 + 9;
      if (puVar5 != (undefined4 *)0x0) {
        FUN_00606880(puVar5,puVar3);
      }
    }
    else {
      FUN_004e39d0(param_1,puVar5,puVar3);
    }
    FUN_004e39a0(local_5c,local_58);
    if ((local_5c != (void *)0x0) && (*(int *)((int)local_5c + -4) != 0)) {
      FUN_00f47380((int)local_5c);
    }
  }
  else if (param_2 == -0x43efbe1a) {
    puVar3 = FUN_00558960(local_24,0x5c96ff0,0,0x5c972ea);
    puVar5 = (undefined4 *)param_1[1];
    if (puVar5 < (undefined4 *)param_1[2]) {
      param_1[1] = puVar5 + 9;
      if (puVar5 != (undefined4 *)0x0) {
        FUN_00606880(puVar5,puVar3);
        FUN_006066f0((int)local_24);
        goto LAB_00bf9142;
      }
    }
    else {
      FUN_004e39d0(param_1,puVar5,puVar3);
    }
    FUN_006066f0((int)local_24);
  }
  else if (param_2 == -0x3ea96a26) {
    puVar3 = FUN_00558960(local_48,0x5c96ff0,0,0x5c972ee);
    puVar5 = (undefined4 *)param_1[1];
    if (puVar5 < (undefined4 *)param_1[2]) {
      param_1[1] = puVar5 + 9;
      if (puVar5 != (undefined4 *)0x0) {
        FUN_00606880(puVar5,puVar3);
        FUN_006066f0((int)local_48);
        goto LAB_00bf9142;
      }
    }
    else {
      FUN_004e39d0(param_1,puVar5,puVar3);
    }
    FUN_006066f0((int)local_48);
  }
LAB_00bf9142: ;
  puVar5 = param_1;
  (**(code **)(*piVar2 + 0x24))((void *)(piVar2), &local_80,1);
  if (puVar5 == unaff_ESI) {
    param_1[1] = param_1[1] + -0x24;
    iVar1 = param_1[1];
    FUN_004e39a0(*(void **)(iVar1 + 0x10),*(void **)(iVar1 + 0x14));
    iVar1 = *(int *)(iVar1 + 0x10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    puVar4 = FUN_00558960(local_78,0x2dc9d1e,0,-0x7069c235);
    puVar3 = (undefined4 *)param_1[1];
    if (puVar3 < (undefined4 *)param_1[2]) {
      param_1[1] = puVar3 + 9;
      if (puVar3 != (undefined4 *)0x0) {
        FUN_00606880(puVar3,puVar4);
      }
    }
    else {
      FUN_004e39d0(param_1,puVar3,puVar4);
    }
    FUN_004e39a0(pvStack_68,pvStack_64);
    if ((pvStack_68 != (void *)0x0) && (*(int *)((int)pvStack_68 + -4) != 0)) {
      FUN_00f47380((int)pvStack_68);
    }
    (**(code **)(*piVar2 + 0x24))((void *)(piVar2), &stack0xffffff74,1,param_1);
    if (puVar5 == unaff_ESI) goto LAB_00bf9227;
  }
  *unaff_retaddr = *puVar5;
  unaff_retaddr[1] = puVar5[1];
  unaff_retaddr[2] = puVar5[2];
LAB_00bf9227: ;
  if ((puVar5 != (undefined4 *)0x0) && (puVar5[-1] != 0)) {
    FUN_00f47380((int)puVar5);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_80
#undef local_7c
#undef local_78
#undef local_6c
#undef pvStack_68
#undef pvStack_64
#undef local_5c
#undef local_58
#undef local_48
#undef local_24

// FUN_00bf9250 @ 0x00bf9250 (SporeApp(V2).c:1284081) [frame]
void FUN_00bf9250(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
#define local_24 GHIDRA_FARR(undefined1, [16], 0x24)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
  
  if ((uint)(((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x24) < param_1) {
    puVar1 = (undefined4 *)FUN_005587f0((int)local_24);
    FUN_00bf8dd0(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x24,puVar1);
    FUN_004e39a0(local_14,local_10);
    if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
      FUN_00f47380((int)local_14);
      return;
    }
  }
  else {
    FUN_00565b50(this,(undefined4 *)(*(int *)this + param_1 * 0x24),*(undefined4 **)((int)this + 4))
    ;
  }
  return;
}
#undef local_24
#undef local_14
#undef local_10

// FUN_00bf9300 @ 0x00bf9300 (SporeApp(V2).c:1284108) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00bf9300_ghidra(void)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00bf966f();
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  void *unaff_EBX;
  int *unaff_EBP;
  bool bVar10;
#define local_74 GHIDRA_FVAR(int *, 0x74)
#define local_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define puStack_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define auStack_2c GHIDRA_FARR(undefined1, [16], 0x2c)
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define pvStack_18 GHIDRA_FVAR(void *, 0x18)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  piVar3 = (int *)FUN_0067cb40();
  iVar4 = FUN_00b3d300();
  iVar4 = FUN_00f67d90(iVar4);
  if (iVar4 != 0) {
    iVar4 = FUN_00b3d300();
    iVar4 = FUN_00f67d90(iVar4);
    FUN_00c75570(iVar4);
  }
  if (piVar3 != (int *)0x0) {
    local_4c = (undefined4 *)0x0;
    local_48 = 0;
    local_44 = 0;
    local_6c = 0x3dcccccd;
    local_74 = (int *)0x0;
    piVar5 = (int *)PropertyManager();
    piVar8 = local_74;
    if (local_74 != (int *)0x0) {
      local_74 = (int *)0x0;
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
    (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0xcc271289,&local_74);
    if (unaff_EBP != (int *)0x0) {
      cVar2 = (**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0x6087cb6,&local_70);
      if ((cVar2 != '\0') && (*(short *)((int)local_70 + 0x12) == 0xd)) {
        puVar6 = FUN_0041ea70(local_70);
        local_74 = (int *)*puVar6;
      }
    }
    puVar7 = FUN_005588f0(auStack_2c,0x5e62409,0,local_74,0x7f7fffff);
    puVar6 = puStack_50;
    if (puStack_50 < local_4c) {
      puVar9 = puStack_50 + 9;
      bVar10 = puStack_50 != (undefined4 *)0x0;
      puStack_50 = puVar9;
      if (bVar10) {
        FUN_00606880(puVar6,puVar7);
      }
    }
    else {
      FUN_004e39d0(&iStack_54,puStack_50,puVar7);
    }
    FUN_004e39a0(pvStack_1c,pvStack_18);
    if ((pvStack_1c != (void *)0x0) && (*(int *)((int)pvStack_1c + -4) != 0)) {
      FUN_00f47380((int)pvStack_1c);
    }
    uVar1 = ((int)puStack_50 - iStack_54) / 0x24;
    if ((((iStack_4 == -0x6616d0fb) || (iStack_4 == 0x4e3f7777)) || (iStack_4 == 0x47c10953)) ||
       (iStack_4 == 0x72c49181)) {
  LAB_00bf956f: ;
      if (((iStack_4 == 0x2090a11b) || (iStack_4 == -0x43efbe1a)) || (iStack_4 == -0x3ea96a26))
      goto LAB_00bf9587;
      puVar7 = FUN_00558960(auStack_2c,0x2dc9d1e,0,iStack_4);
      puVar6 = puStack_50;
      if (puStack_50 < local_4c) {
        puVar9 = puStack_50 + 9;
        bVar10 = puStack_50 != (undefined4 *)0x0;
        puStack_50 = puVar9;
        if (bVar10) {
          FUN_00606880(puVar6,puVar7);
        }
      }
      else {
        FUN_004e39d0(&iStack_54,puStack_50,puVar7);
      }
      FUN_006066f0((int)auStack_2c);
      local_60 = 0;
      local_5c = 0;
      uStack_58 = 0;
      FUN_00bf30b0(unaff_EBX,iStack_4,&local_60);
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), &piStack_40,1,&local_60,&iStack_54);
      if (piStack_40 == piStack_3c) {
        if (uVar1 < (uint)(((int)puStack_50 - iStack_54) / 0x24)) {
          FUN_00bf9250(&iStack_54,uVar1);
          (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), &piStack_40,1,&local_60,&iStack_54);
        }
        if (piStack_40 != piStack_3c) goto LAB_00bf966f;
      }
      else {
  LAB_00bf966f: ;
        local_6c = *piStack_40;
        iStack_68 = piStack_40[1];
        local_64 = piStack_40[2];
      }
    }
    else {
      if (iStack_4 != 0x2090a11b) {
        if ((iStack_4 != -0x43efbe1a) && (iStack_4 != -0x3ea96a26)) {
          puVar7 = FUN_005588f0(auStack_2c,0x5b950d7,0,0x3fe66666,0x40866666);
          puVar6 = puStack_50;
          if (puStack_50 < local_4c) {
            puVar9 = puStack_50 + 9;
            bVar10 = puStack_50 != (undefined4 *)0x0;
            puStack_50 = puVar9;
            if (bVar10) {
              FUN_00606880(puVar6,puVar7);
            }
          }
          else {
            FUN_004e39d0(&iStack_54,puStack_50,puVar7);
          }
          FUN_006066f0((int)auStack_2c);
          puVar7 = FUN_005588f0(auStack_2c,0x5de94ea,0,0,0x7f7fffff);
          puVar6 = puStack_50;
          if (puStack_50 < local_4c) {
            puVar9 = puStack_50 + 9;
            bVar10 = puStack_50 != (undefined4 *)0x0;
            puStack_50 = puVar9;
            if (bVar10) {
              FUN_00606880(puVar6,puVar7);
            }
          }
          else {
            FUN_004e39d0(&iStack_54,puStack_50,puVar7);
          }
          FUN_006066f0((int)auStack_2c);
        }
        goto LAB_00bf956f;
      }
  LAB_00bf9587: ;
      FUN_00bf8ff0(&iStack_54,iStack_4);
    }
    piVar8 = FUN_00bf3cb0(unaff_EBX,&iStack_4);
    *piVar8 = local_6c;
    piVar8[1] = iStack_68;
    piVar8[2] = local_64;
    (**(code **)(*piVar3 + 0x58))((void *)(piVar3), &local_6c,1);
    if (local_74 != (int *)0x0) {
      (**(code **)(*local_74 + 4))((void *)(local_74));
    }
    FUN_004e1780((uint *)&local_4c);
  }
  if ((local_38 != 0) && (*(int *)(local_38 + -4) != 0)) {
    FUN_00f47380(local_38);
  }
  return;
}
#undef local_74
#undef local_70
#undef local_6c
#undef iStack_68
#undef local_64
#undef local_60
#undef local_5c
#undef uStack_58
#undef iStack_54
#undef puStack_50
#undef local_4c
#undef local_48
#undef local_44
#undef piStack_40
#undef piStack_3c
#undef local_38
#undef local_34
#undef local_30
#undef auStack_2c
#undef pvStack_1c
#undef pvStack_18
#undef iStack_4

// FUN_00bf9700 @ 0x00bf9700 (SporeApp(V2).c:1284293) [ci_lift, frame]
#undef _DAT_0168cb54
#undef _DAT_0168cb58
#undef _DAT_0168cb5c
#undef _DAT_0168cb60
#define _DAT_0168cb54 (*(undefined4 *)GIMG(0x168cb54))
#define _DAT_0168cb58 (*(undefined4 *)GIMG(0x168cb58))
#define _DAT_0168cb5c (*(undefined4 *)GIMG(0x168cb5c))
#define _DAT_0168cb60 (*(undefined4 *)GIMG(0x168cb60))
int * FUN_00bf9700_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if ((_DAT_0168cb60 & 1) == 0) {
    _DAT_0168cb60 = _DAT_0168cb60 | 1;
    _DAT_0168cb54 = 0;
    _DAT_0168cb58 = 0;
    _DAT_0168cb5c = 0;
  }
  local_4 = this;
  FUN_00e39fb0(this,(int *)&local_4,&param_1);
  if (local_4 != (void *)((int)this + 4)) {
    return (int *)((int)local_4 + 0x14);
  }
  FUN_00bf9300();
  piVar1 = FUN_00bf3cb0(this,&param_1);
  return piVar1;
}
#undef local_4
#undef _DAT_0168cb54
#undef _DAT_0168cb58
#undef _DAT_0168cb5c
#undef _DAT_0168cb60

// FUN_00bf9770 @ 0x00bf9770 (SporeApp(V2).c:1284317) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00bf9770_ghidra(void *this, int param_1)
{
  return (undefined4)FUN_00bf9700((void *)((int)this + 0x6c),param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bf9780 @ 0x00bf9780 (SporeApp(V2).c:1284326) [ci_lift]
void FUN_00bf9780_ghidra(void)
{
  FUN_00bf9300();
  return;
}

// FUN_00bf9790 @ 0x00bf9790 (SporeApp(V2).c:1284335) [ci_lift]
void FUN_00bf9790_ghidra(int param_1)
{
  void *this;
  int *piVar1;
  
  this = (void *)(param_1 + 0x6c);
  piVar1 = FUN_00bf9700(this,0x4e3f7777);
  if (((*piVar1 == 0) && (piVar1[1] == 0)) && (piVar1[2] == 0)) {
    FUN_00bf9300();
  }
  piVar1 = FUN_00bf9700(this,0x47c10953);
  if (((*piVar1 == 0) && (piVar1[1] == 0)) && (piVar1[2] == 0)) {
    FUN_00bf9300();
  }
  piVar1 = FUN_00bf9700(this,0x72c49181);
  if (((*piVar1 == 0) && (piVar1[1] == 0)) && (piVar1[2] == 0)) {
    FUN_00bf9300();
  }
  return;
}

// FUN_00bf9820 @ 0x00bf9820 (SporeApp(V2).c:1284359) [ci_lift, code_label, regvars, vcall_this]
#undef DAT_0168c514
#undef DAT_0168c518
#undef DAT_0168c51c
#define DAT_0168c514 (*(undefined4 *)GIMG(0x168c514))
#define DAT_0168c518 (*(undefined4 *)GIMG(0x168c518))
#define DAT_0168c51c (*(undefined4 *)GIMG(0x168c51c))
void FUN_00bf9820_ghidra(int *param_1)
{
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00bf9988();
  extern uint LAB_00bf99b4();
  extern uint LAB_00bf9aa3();
  extern uint LAB_00bf9b49();
  extern uint LAB_00bf9bd0();
  extern uint LAB_00bf9ce7();
  extern uint LAB_00bf9e27();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  int *piVar2;
  ushort uVar3;
  ushort uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  char *pcVar9;
  int *piVar10;
  float *pfVar11;
  undefined2 extraout_var;
  undefined4 uVar12;
  int *piVar13;
  float *pfVar14;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined2 extraout_var_05;
  undefined2 extraout_var_06;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  float10 fVar20;
  float10 fVar21;
  float fVar22;
  longlong lVar23;
  char cVar24;
  int *local_20;
  float local_1c;
  float local_18;
  int *local_14;
  int local_10;
  
  if (((param_1[0x28] - param_1[0x27] & 0xfffffffcU) == 0) ||
     (iVar19 = *(int *)param_1[0x27], iVar19 == 0)) {
    return;
  }
  piVar5 = (int *)FUN_00b3d300();
  piVar5 = FUN_00b25fb0(piVar5);
  if (piVar5 != (int *)0x0) {
    iVar6 = FUN_00b3d300();
    iVar6 = FUN_00f67d90(iVar6);
    iVar6 = FUN_00c75420(iVar6);
    if (iVar6 < 1) {
      iVar6 = FUN_00bf7150(piVar5);
      iVar7 = FUN_00bf7150(param_1);
      if (iVar6 <= iVar7) {
        piVar5 = (int *)param_1[0x11a];
        if (piVar5 != (int *)0x0) {
          param_1[0x11a] = 0;
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
        FUN_00bc3130((int)(param_1 + 0x72));
        return;
      }
    }
  }
  if ((((int *)param_1[0x11a] == (int *)0x0) ||
      (piVar5 = FUN_00bfdf80((int *)param_1[0x11a]), piVar5 == (int *)0x0)) &&
     (*(char *)((int)param_1 + 0x93) == '\0')) {
    lVar23 = FUN_00bc3190((int)(param_1 + 0x72));
    if (((int)((ulonglong)lVar23 >> 0x20) == 0) && ((uint)lVar23 < 0x2711)) {
      return;
    }
  }
  *(undefined1 *)((int)param_1 + 0x93) = 0;
  local_20 = (int *)0x0;
  local_1c = 0.0;
  pvVar8 = (void *)FUN_00b3d300();
  pcVar9 = FUN_00b21340(pvVar8,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,0x403df5c);
  puVar18 = *(undefined4 **)(pcVar9 + 4);
  puVar1 = *(undefined4 **)(pcVar9 + 8);
  if (puVar18 != puVar1) {
    do {
      piVar5 = (int *)*puVar18;
      piVar10 = FUN_00bfdf80(piVar5);
      if (piVar10 == (int *)0x0) {
        if (param_1[0xa6] < 1) {
  LAB_00bf9988: ;
          if (1 < param_1[0xa6]) {
            iVar6 = -1;
            pfVar11 = (float *)(**(code **)(piVar5[0xd] + 0x2c))((void *)(piVar5 + 0xd));
            uVar12 = FUN_00beff90(param_1,pfVar11,iVar6);
            if ((char)uVar12 != '\0') goto LAB_00bf99b4;
          }
        }
        else {
          iVar6 = -1;
          pfVar11 = (float *)(**(code **)(piVar5[0xd] + 0x2c))((void *)(piVar5 + 0xd));
          pvVar8 = (void *)FUN_00b3d350();
          uVar3 = FUN_00b88590(pvVar8,pfVar11);
          uVar12 = FUN_00bf00a0(param_1,CONCAT22(extraout_var,uVar3),iVar6);
          if ((char)uVar12 == '\0') goto LAB_00bf9988;
  LAB_00bf99b4: ;
          iVar6 = 0;
          pvVar8 = (void *)FUN_00b3d300();
          piVar13 = (int *)FUN_00b25ca0(pvVar8);
          piVar10 = (int *)*piVar13;
          if (piVar10 != (int *)piVar13[1]) {
            do {
              piVar2 = (int *)*piVar10;
              if ((piVar2 != param_1) && ((int *)piVar2[0x11a] == piVar5)) {
                if (*(char *)((int)piVar2 + 0x8a) == '\0') {
                  iVar6 = iVar6 + 2;
                }
                else {
                  iVar6 = iVar6 + 1;
                }
              }
              piVar10 = piVar10 + 1;
            } while (piVar10 != (int *)piVar13[1]);
            if (2 < iVar6) goto LAB_00bf9aa3;
          }
          local_18 = 100.0;
          if (piVar5 == (int *)param_1[0x11a]) {
            local_18 = 200.0;
          }
          pfVar11 = (float *)(**(code **)(piVar5[0xd] + 0x2c))((void *)(piVar5 + 0xd));
          pfVar14 = (float *)(**(code **)(*(int *)(iVar19 + 0x120) + 0x2c))((void *)(iVar19 + 0x120));
          iVar7 = FUN_00b3d350();
          fVar20 = FUN_00b81470(iVar7,pfVar14,pfVar11);
          iVar7 = FUN_00b3d350();
          fVar21 = FUN_00b7e4d0(iVar7);
          fVar20 = (((float10)2.0 - (float10)(float)fVar20 / (fVar21 * (float10)DAT_0156f89c)) *
                    (float10)local_18 * (float10)8.0) / (float10)(iVar6 + 1);
          if ((float10)local_1c < fVar20) {
            local_20 = piVar5;
            local_1c = (float)fVar20;
          }
        }
      }
  LAB_00bf9aa3: ;
      puVar18 = puVar18 + 1;
    } while (puVar18 != puVar1);
    if (local_20 != (int *)0x0) {
      iVar19 = param_1[0x28] - param_1[0x27] >> 2;
      piVar5 = (int *)0x0;
      local_14 = (int *)0x0;
      local_1c = 0.0;
      local_10 = 0;
      if (!(iVar19 < 1)) {
        do {
          piVar10 = *(int **)(param_1[0x27] + local_10 * 4);
          if (param_1[0xa6] < 1) {
      LAB_00bf9b49: ;
            if ((1 < param_1[0xa6]) &&
               (((pfVar11 = (float *)FUN_00fa0e00((int)piVar10), *pfVar11 != DAT_0168c514 ||
                 (pfVar11[1] != DAT_0168c518)) || (pfVar11[2] != DAT_0168c51c)))) {
              pfVar11 = (float *)(**(code **)(local_20[0xd] + 0x2c))((void *)(local_20 + 0xd));
              pvVar8 = (void *)FUN_00b3d350();
              uVar3 = FUN_00b88590(pvVar8,pfVar11);
              pfVar11 = (float *)FUN_00fa0e00((int)piVar10);
              pvVar8 = (void *)FUN_00b3d350();
              uVar4 = FUN_00b88590(pvVar8,pfVar11);
              piVar5 = local_14;
              if (CONCAT22(extraout_var_02,uVar4) == CONCAT22(extraout_var_01,uVar3)) goto LAB_00bf9bd0;
            }
          }
          else {
            pfVar11 = (float *)(**(code **)(local_20[0xd] + 0x2c))((void *)(local_20 + 0xd));
            pvVar8 = (void *)FUN_00b3d350();
            uVar3 = FUN_00b88590(pvVar8,pfVar11);
            iVar6 = FUN_00bd8210(piVar10);
            piVar5 = local_14;
            if (iVar6 != CONCAT22(extraout_var_00,uVar3)) goto LAB_00bf9b49;
      LAB_00bf9bd0: ;
            pfVar11 = (float *)(**(code **)(local_20[0xd] + 0x2c))((void *)(local_20 + 0xd));
            pfVar14 = (float *)(**(code **)(piVar10[0x48] + 0x2c))((void *)(piVar10 + 0x48));
            iVar6 = FUN_00b3d350();
            fVar20 = FUN_00b81470(iVar6,pfVar14,pfVar11);
            iVar6 = FUN_00b3d350();
            fVar21 = FUN_00b7e4d0(iVar6);
            fVar20 = ((float10)2.0 - (float10)(float)fVar20 / (fVar21 * (float10)DAT_0156f89c)) *
                     (float10)100.0;
            piVar5 = local_14;
            if ((float10)local_1c < fVar20) {
              piVar5 = piVar10;
              local_1c = (float)fVar20;
              local_14 = piVar10;
            }
          }
          local_10 = local_10 + 1;
        } while (local_10 < iVar19);
        if (piVar5 != (int *)0x0) {
          if ((param_1[0xa6] < 2) ||
             (((pfVar11 = (float *)FUN_00fa0e00((int)piVar5), *pfVar11 == DAT_0168c514 &&
               (pfVar11[1] == DAT_0168c518)) && (pfVar11[2] == DAT_0168c51c)))) {
        LAB_00bf9ce7: ;
            if (param_1[0xa6] < 1) goto LAB_00bf9e27;
            pfVar11 = (float *)(**(code **)(local_20[0xd] + 0x2c))((void *)(local_20 + 0xd));
            pvVar8 = (void *)FUN_00b3d350();
            uVar3 = FUN_00b88590(pvVar8,pfVar11);
            iVar19 = FUN_00bd8210(piVar5);
            if (iVar19 != CONCAT22(extraout_var_05,uVar3)) goto LAB_00bf9e27;
            iVar19 = 0;
          }
          else {
            pfVar11 = (float *)(**(code **)(local_20[0xd] + 0x2c))((void *)(local_20 + 0xd));
            pvVar8 = (void *)FUN_00b3d350();
            uVar3 = FUN_00b88590(pvVar8,pfVar11);
            pfVar11 = (float *)FUN_00fa0e00((int)piVar5);
            pvVar8 = (void *)FUN_00b3d350();
            uVar4 = FUN_00b88590(pvVar8,pfVar11);
            if (CONCAT22(extraout_var_04,uVar4) != CONCAT22(extraout_var_03,uVar3)) goto LAB_00bf9ce7;
            iVar19 = 1;
          }
          cVar24 = '\0';
          iVar6 = iVar19;
          pfVar11 = (float *)(**(code **)(local_20[0xd] + 0x2c))((void *)(local_20 + 0xd));
          pvVar8 = (void *)FUN_00b3d350();
          uVar3 = FUN_00b88590(pvVar8,pfVar11);
          iVar7 = CONCAT22(extraout_var_06,uVar3);
          iVar15 = FUN_00bd81d0((int)piVar5);
          iVar6 = FUN_00bf0c60(param_1,iVar15,iVar7,iVar6,cVar24);
          if (iVar6 == 0) {
            iVar6 = iVar19;
            uVar16 = FUN_00bd81d0((int)piVar5);
            uVar16 = FUN_00bdb930(piVar5,uVar16,iVar6);
            if ((char)uVar16 != '\0') {
              piVar10 = (int *)FUN_00bd81d0((int)piVar5);
              fVar20 = FUN_00bf2170(param_1,piVar10);
              fVar22 = (float)param_1[0x26];
              if (*(char *)((int)param_1 + 0x89) == '\0') {
                fVar22 = (float)param_1[299] + fVar22 + (float)param_1[300];
              }
              if ((float)fVar20 <= fVar22) {
                iVar6 = FUN_00bd81d0((int)piVar5);
                iVar6 = FUN_00bf2100(param_1,iVar6);
                if (0 < iVar6) {
                  iVar6 = iVar19;
                  iVar7 = FUN_00bd81d0((int)piVar5);
                  iVar6 = GetVehicleResourceTag(iVar7,iVar6);
                  piVar10 = FUN_00bf9700(param_1 + 0x1b,iVar6);
                  FUN_00b5b800();
                  iVar6 = *piVar10;
                  iVar7 = piVar10[1];
                  iVar15 = piVar10[2];
                  iVar17 = FUN_00bd81d0((int)piVar5);
                  FUN_00bddda0(piVar5,iVar17,iVar19,iVar6,iVar7,iVar15);
                  FUN_00bef710(param_1,(float)fVar20);
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00bf9e27: ;
  piVar5 = (int *)param_1[0x11a];
  if (local_20 != piVar5) {
    if (local_20 != (int *)0x0) {
      (**(code **)*local_20)((void *)(local_20));
    }
    param_1[0x11a] = (int)local_20;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  FUN_00bc3130((int)(param_1 + 0x72));
  return;
}
#undef DAT_0168c514
#undef DAT_0168c518
#undef DAT_0168c51c
#define DAT_0168c514 (*(float *)GIMG(0x168c514))
#define DAT_0168c518 (*(float *)GIMG(0x168c518))
#define DAT_0168c51c (*(float *)GIMG(0x168c51c))

// FUN_00bf9e70 @ 0x00bf9e70 (SporeApp(V2).c:1284628) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0168c514
#undef DAT_0168c518
#undef DAT_0168c51c
#define DAT_0168c514 (*(undefined4 *)GIMG(0x168c514))
#define DAT_0168c518 (*(undefined4 *)GIMG(0x168c518))
#define DAT_0168c51c (*(undefined4 *)GIMG(0x168c51c))
void FUN_00bf9e70_ghidra(int *param_1)
{
  extern uint LAB_00bf9f06();
  extern uint LAB_00bf9f18();
  extern uint LAB_00bfa0c7();
  extern uint LAB_00bfa116();
  extern uint LAB_00bfa13f();
  extern uint LAB_00bfa34d();
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  void *pvVar11;
  int *piVar12;
  int *piVar13;
  float *pfVar14;
  undefined2 extraout_var;
  int *piVar15;
  float *pfVar16;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined2 extraout_var_05;
  undefined2 extraout_var_06;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  float10 fVar21;
  float10 fVar22;
  float fVar23;
  longlong lVar24;
  int *piStack_1c;
  int *local_18;
  float local_14;
  undefined4 *puStack_10;
  int local_c;
  
  if ((param_1[0x28] - param_1[0x27] & 0xfffffffcU) == 0) {
    return;
  }
  iVar20 = *(int *)param_1[0x27];
  if (iVar20 == 0) {
    return;
  }
  if (*(char *)((int)param_1 + 0x8a) != '\0') {
    return;
  }
  piVar6 = (int *)FUN_00b3d300();
  piVar6 = FUN_00b25fb0(piVar6);
  if (piVar6 == (int *)0x0) {
LAB_00bf9f18: ;
    if (*(char *)((int)param_1 + 0x92) == '\0') {
      iVar7 = FUN_00a68fb0(&DAT_01601760,300);
      if (iVar7 == 0) {
        *(undefined1 *)((int)param_1 + 0x92) = 1;
      }
    }
    else {
      iVar7 = FUN_00a68fb0(&DAT_01601760,200);
      if ((iVar7 == 0) && (8 < (int)(param_1[0x2d] - param_1[0x2c] & 0xfffffffcU))) {
        *(undefined1 *)((int)param_1 + 0x92) = 0;
      }
    }
    if ((int *)param_1[0x119] == (int *)0x0) {
LAB_00bf9fc1: ;
      lVar24 = FUN_00bc3190((int)(param_1 + 0x6a));
      if (((int)((ulonglong)lVar24 >> 0x20) == 0) && ((uint)lVar24 < 0x4e21)) {
        return;
      }
    }
    else {
      piVar6 = FUN_00bfdf80((int *)param_1[0x119]);
      if ((piVar6 != (int *)0x0) &&
         (piVar6 = FUN_00bfdf80((int *)param_1[0x119]), piVar6 != param_1)) {
        uVar9 = (**(code **)(*(int *)param_1[0x119] + 0x4c))();
        uVar10 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
        pvVar11 = (void *)FUN_00b3d2c0();
        bVar2 = FUN_00ae2e20(pvVar11,uVar10,uVar9);
        if ((bVar2) ||
           (piVar6 = FUN_00bfdf80((int *)param_1[0x119]), *(char *)((int)piVar6 + 0x8a) != '\0'))
        goto LAB_00bf9fc1;
      }
    }
    local_18 = (int *)0x0;
    local_14 = 0.0;
    pvVar11 = (void *)FUN_00b3d300();
    piVar6 = (int *)SP_ReadSTLMapT(pvVar11);
    puStack_10 = (undefined4 *)*piVar6;
    puVar1 = (undefined4 *)piVar6[1];
    if (puStack_10 != puVar1) {
      do {
        piVar6 = (int *)*puStack_10;
        piVar12 = FUN_00bfdf80(piVar6);
        if ((piVar12 != (int *)0x0) && (piVar12 = FUN_00bfdf80(piVar6), piVar12 != param_1)) {
          piVar12 = (int *)FUN_00b3d300();
          piVar13 = FUN_00b25fb0(piVar12);
          piVar12 = piVar6 + 0xd;
          cVar3 = (**(code **)(piVar6[0xd] + 0x58))((void *)(piVar6 + 0xd));
          if (cVar3 != '\0') {
            if (piVar13 == (int *)0x0) goto LAB_00bfa2aa;
            iVar7 = FUN_00b3d300();
            iVar7 = FUN_00f67d90(iVar7);
            iVar7 = FUN_00c75420(iVar7);
            if (iVar7 < 1) {
              iVar7 = FUN_00bf7150(piVar13);
              iVar8 = FUN_00bf7150(param_1);
              if (iVar7 <= iVar8) goto LAB_00bfa2aa;
            }
          }
          if ((*(char *)((int)param_1 + 0x8a) == '\0') ||
             (piVar13 = FUN_00bfdf80(piVar6), *(char *)((int)piVar13 + 0x89) != '\0')) {
            uVar9 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
            uVar10 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
            pvVar11 = (void *)FUN_00b3d2c0();
            bVar2 = FUN_00ae2e20(pvVar11,uVar10,uVar9);
            if (!bVar2) goto LAB_00bfa0c7;
          }
          else {
LAB_00bfa0c7: ;
            if ((*(char *)((int)param_1 + 0x8a) != '\0') ||
               (piVar13 = FUN_00bfdf80(piVar6), *(char *)((int)piVar13 + 0x8a) == '\0'))
            goto LAB_00bfa2aa;
          }
          if (param_1[0xa6] < 1) {
LAB_00bfa116: ;
            if (1 < param_1[0xa6]) {
              iVar7 = -1;
              pfVar14 = (float *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
              uVar9 = FUN_00beff90(param_1,pfVar14,iVar7);
              if ((char)uVar9 != '\0') goto LAB_00bfa13f;
            }
          }
          else {
            iVar7 = -1;
            pfVar14 = (float *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
            pvVar11 = (void *)FUN_00b3d350();
            uVar4 = FUN_00b88590(pvVar11,pfVar14);
            uVar9 = FUN_00bf00a0(param_1,CONCAT22(extraout_var,uVar4),iVar7);
            if ((char)uVar9 == '\0') goto LAB_00bfa116;
LAB_00bfa13f: ;
            iVar7 = 0;
            pvVar11 = (void *)FUN_00b3d300();
            piVar15 = (int *)FUN_00b25ca0(pvVar11);
            piVar13 = (int *)*piVar15;
            if (piVar13 != (int *)piVar15[1]) {
              do {
                if (((int *)*piVar13 != param_1) && ((int *)((int *)*piVar13)[0x119] == piVar6)) {
                  iVar7 = iVar7 + 1;
                }
                piVar13 = piVar13 + 1;
              } while (piVar13 != (int *)piVar15[1]);
              if (iVar7 != 0) goto LAB_00bfa2aa;
            }
            piVar15 = (int *)&DAT_00000001;
            piVar13 = (int *)(**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
            pfVar14 = (float *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
            pvVar11 = (void *)FUN_00b3d2c0();
            fVar21 = FUN_00d00a10(pvVar11,pfVar14,piVar13,piVar15);
            piStack_1c = (int *)ghidra_f2p((float)((float10)100.0 - fVar21 * (float10)10.0));
            piVar13 = FUN_00bfdf80(piVar6);
            if (*(char *)((int)piVar13 + 0x8a) != '\0') {
              piStack_1c = (int *)ghidra_f2p((ghidra_p2f((void *)(piStack_1c)) * 4.0));
            }
            piVar13 = FUN_00bfdf80(piVar6);
            if ((int *)piVar13[0x11b] == param_1) {
              piStack_1c = (int *)ghidra_f2p((ghidra_p2f((void *)(piStack_1c)) * 3.0));
            }
            if (piVar6 == (int *)param_1[0x119]) {
              piStack_1c = (int *)ghidra_f2p((ghidra_p2f((void *)(piStack_1c)) * 2.0));
            }
            pfVar14 = (float *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
            pfVar16 = (float *)(**(code **)(*(int *)(iVar20 + 0x120) + 0x2c))((void *)(iVar20 + 0x120));
            iVar7 = FUN_00b3d350();
            fVar21 = FUN_00b81470(iVar7,pfVar16,pfVar14);
            iVar7 = FUN_00b3d350();
            fVar22 = FUN_00b7e4d0(iVar7);
            fVar23 = (float)(((float10)2.0 -
                             (float10)(float)fVar21 / (fVar22 * (float10)DAT_0156f89c)) *
                             (float10)ghidra_p2f((void *)(piStack_1c)) * (float10)8.0);
            iVar7 = FUN_00b3d300();
            iVar7 = FUN_00f67d90(iVar7);
            iVar7 = FUN_00c75420(iVar7);
            if ((iVar7 < 1) &&
               (piVar12 = FUN_00bfdf80(piVar6), *(char *)((int)piVar12 + 0x89) == '\0')) {
              fVar23 = fVar23 * 16.0;
            }
            if (local_14 < fVar23) {
              local_18 = piVar6;
              local_14 = fVar23;
            }
          }
        }
LAB_00bfa2aa: ;
        puStack_10 = puStack_10 + 1;
      } while (puStack_10 != puVar1);
      if (local_18 != (int *)0x0) {
        piVar6 = (int *)0x0;
        iVar20 = param_1[0x28] - param_1[0x27] >> 2;
        piStack_1c = (int *)0x0;
        local_14 = 0.0;
        local_c = 0;
        if (0 < iVar20) {
          do {
            piVar12 = *(int **)(param_1[0x27] + local_c * 4);
            if (param_1[0xa6] < 1) {
LAB_00bfa34d: ;
              if ((1 < param_1[0xa6]) &&
                 (((pfVar14 = (float *)FUN_00fa0e00((int)piVar12), *pfVar14 != DAT_0168c514 ||
                   (pfVar14[1] != DAT_0168c518)) || (pfVar14[2] != DAT_0168c51c)))) {
                pfVar14 = (float *)(**(code **)(local_18[0xd] + 0x2c))((void *)(local_18 + 0xd));
                pvVar11 = (void *)FUN_00b3d350();
                uVar4 = FUN_00b88590(pvVar11,pfVar14);
                pfVar14 = (float *)FUN_00fa0e00((int)piVar12);
                pvVar11 = (void *)FUN_00b3d350();
                uVar5 = FUN_00b88590(pvVar11,pfVar14);
                piVar6 = piStack_1c;
                if (CONCAT22(extraout_var_02,uVar5) == CONCAT22(extraout_var_01,uVar4))
                goto LAB_00bfa3d4;
              }
            }
            else {
              pfVar14 = (float *)(**(code **)(local_18[0xd] + 0x2c))((void *)(local_18 + 0xd));
              pvVar11 = (void *)FUN_00b3d350();
              uVar4 = FUN_00b88590(pvVar11,pfVar14);
              iVar7 = FUN_00bd8210(piVar12);
              piVar6 = piStack_1c;
              if (iVar7 != CONCAT22(extraout_var_00,uVar4)) goto LAB_00bfa34d;
LAB_00bfa3d4: ;
              pfVar14 = (float *)(**(code **)(local_18[0xd] + 0x2c))((void *)(local_18 + 0xd));
              pfVar16 = (float *)(**(code **)(piVar12[0x48] + 0x2c))((void *)(piVar12 + 0x48));
              iVar7 = FUN_00b3d350();
              fVar21 = FUN_00b81470(iVar7,pfVar16,pfVar14);
              iVar7 = FUN_00b3d350();
              fVar22 = FUN_00b7e4d0(iVar7);
              fVar21 = ((float10)2.0 - (float10)(float)fVar21 / (fVar22 * (float10)DAT_0156f89c)) *
                       (float10)100.0;
              piVar6 = piStack_1c;
              if ((float10)local_14 < fVar21) {
                piVar6 = piVar12;
                piStack_1c = piVar12;
                local_14 = (float)fVar21;
              }
            }
            local_c = local_c + 1;
          } while (local_c < iVar20);
          if (piVar6 != (int *)0x0) {
            if ((param_1[0xa6] < 2) ||
               (((pfVar14 = (float *)FUN_00fa0e00((int)piVar6), *pfVar14 == DAT_0168c514 &&
                 (pfVar14[1] == DAT_0168c518)) && (pfVar14[2] == DAT_0168c51c)))) {
LAB_00bfa4eb: ;
              if (0 < param_1[0xa6]) {
                pfVar14 = (float *)(**(code **)(local_18[0xd] + 0x2c))((void *)(local_18 + 0xd));
                pvVar11 = (void *)FUN_00b3d350();
                uVar4 = FUN_00b88590(pvVar11,pfVar14);
                iVar20 = FUN_00bd8210(piVar6);
                if (iVar20 == CONCAT22(extraout_var_05,uVar4)) {
                  iVar20 = 0;
                  goto LAB_00bfa529;
                }
              }
            }
            else {
              pfVar14 = (float *)(**(code **)(local_18[0xd] + 0x2c))((void *)(local_18 + 0xd));
              pvVar11 = (void *)FUN_00b3d350();
              uVar4 = FUN_00b88590(pvVar11,pfVar14);
              pfVar14 = (float *)FUN_00fa0e00((int)piVar6);
              pvVar11 = (void *)FUN_00b3d350();
              uVar5 = FUN_00b88590(pvVar11,pfVar14);
              if (CONCAT22(extraout_var_04,uVar5) != CONCAT22(extraout_var_03,uVar4))
              goto LAB_00bfa4eb;
              iVar20 = 1;
LAB_00bfa529: ;
              cVar3 = '\0';
              iVar7 = iVar20;
              pfVar14 = (float *)(**(code **)(local_18[0xd] + 0x2c))((void *)(local_18 + 0xd));
              pvVar11 = (void *)FUN_00b3d350();
              uVar4 = FUN_00b88590(pvVar11,pfVar14);
              iVar8 = CONCAT22(extraout_var_06,uVar4);
              iVar17 = FUN_00bd81d0((int)piVar6);
              iVar7 = FUN_00bf0c60(param_1,iVar17,iVar8,iVar7,cVar3);
              iVar8 = FUN_00bd81d0((int)piVar6);
              if (iVar7 < (int)((iVar8 != 2) + 1)) {
                iVar7 = iVar20;
                uVar18 = FUN_00bd81d0((int)piVar6);
                uVar18 = FUN_00bdb930(piVar6,uVar18,iVar7);
                if ((char)uVar18 != '\0') {
                  piVar12 = (int *)FUN_00bd81d0((int)piVar6);
                  fVar21 = FUN_00bf2170(param_1,piVar12);
                  if (fVar21 <= (float10)(float)param_1[300]) {
                    iVar7 = FUN_00bd81d0((int)piVar6);
                    iVar7 = FUN_00bf2100(param_1,iVar7);
                    if (0 < iVar7) {
                      iVar7 = iVar20;
                      iVar8 = FUN_00bd81d0((int)piVar6);
                      iVar7 = GetVehicleResourceTag(iVar8,iVar7);
                      piVar12 = FUN_00bf9700(param_1 + 0x1b,iVar7);
                      FUN_00b5b800();
                      iVar7 = *piVar12;
                      iVar8 = piVar12[1];
                      iVar17 = piVar12[2];
                      iVar19 = FUN_00bd81d0((int)piVar6);
                      FUN_00bddda0(piVar6,iVar19,iVar20,iVar7,iVar8,iVar17);
                      param_1[300] = (int)((float)param_1[300] - (float)fVar21);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    piVar6 = (int *)param_1[0x119];
    if (local_18 == piVar6) goto LAB_00bf9f06;
    if (local_18 != (int *)0x0) {
      (**(code **)*local_18)((void *)(local_18));
    }
    param_1[0x119] = (int)local_18;
    if (piVar6 == (int *)0x0) goto LAB_00bf9f06;
    iVar20 = *piVar6;
  }
  else {
    iVar7 = FUN_00b3d300();
    iVar7 = FUN_00f67d90(iVar7);
    iVar7 = FUN_00c75420(iVar7);
    if (0 < iVar7) goto LAB_00bf9f18;
    iVar7 = FUN_00bf7150(piVar6);
    iVar8 = FUN_00bf7150(param_1);
    if (iVar8 <= iVar7) goto LAB_00bf9f18;
    piVar6 = (int *)param_1[0x119];
    if (piVar6 == (int *)0x0) goto LAB_00bf9f06;
    param_1[0x119] = 0;
    iVar20 = *piVar6;
  }
  (**(code **)(iVar20 + 4))();
LAB_00bf9f06: ;
  FUN_00bc3130((int)(param_1 + 0x6a));
  return;
}
#undef DAT_0168c514
#undef DAT_0168c518
#undef DAT_0168c51c
#define DAT_0168c514 (*(float *)GIMG(0x168c514))
#define DAT_0168c518 (*(float *)GIMG(0x168c518))
#define DAT_0168c51c (*(float *)GIMG(0x168c51c))

// FUN_00bfa660 @ 0x00bfa660 (SporeApp(V2).c:1284974) [ci_lift, code_label, regvars, vcall_this]
#undef DAT_0168c514
#undef DAT_0168c518
#undef DAT_0168c51c
#define DAT_0168c514 (*(undefined4 *)GIMG(0x168c514))
#define DAT_0168c518 (*(undefined4 *)GIMG(0x168c518))
#define DAT_0168c51c (*(undefined4 *)GIMG(0x168c51c))
void FUN_00bfa660_ghidra(void *this, int *param_1)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00bfa7ef();
  extern uint LAB_00bfa7fa();
  extern uint LAB_00bfa86e();
  extern uint LAB_00bfa960();
  extern uint LAB_00bfac08();
  extern uint LAB_00bfad5d();
  extern uint LAB_00bfadd9();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  bool bVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  void *pvVar10;
  char *pcVar11;
  float *pfVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  uint uVar16;
  float10 fVar17;
  float10 fVar18;
  float fVar19;
  longlong lVar20;
  int *piVar21;
  float *pfVar22;
  int *piStack_20;
  int *piStack_1c;
  float fStack_18;
  int iStack_14;
  
  if (*(char *)((int)this + 0x8a) != '\0') {
    return;
  }
  piVar5 = (int *)FUN_00b3d300();
  piVar5 = FUN_00b25fb0(piVar5);
  if (piVar5 != (int *)0x0) {
    if (*(char *)((int)piVar5 + 0x8d) == '\0') {
      return;
    }
    if (*(int *)((int)this + 0x460) == 0) {
      iVar6 = FUN_00b3d300();
      iVar6 = FUN_00f67d90(iVar6);
      iVar6 = FUN_00c75420(iVar6);
      if ((iVar6 < 2) &&
         ((int)(piVar5[0x28] - piVar5[0x27] & 0xfffffffcU) <
          (int)(*(int *)((int)this + 0xa0) - *(int *)((int)this + 0x9c) & 0xfffffffcU))) {
        iVar6 = FUN_00b3d300();
        iVar6 = FUN_00f67d90(iVar6);
        iVar6 = FUN_00c75420(iVar6);
        if ((iVar6 < 1) || (piVar5[0x134] < 2)) {
          piVar5 = *(int **)((int)this + 0x458);
          if (piVar5 != (int *)0x0) {
            *(undefined4 *)((int)this + 0x458) = 0;
            (**(code **)(*piVar5 + 4))((void *)(piVar5));
          }
          FUN_00bc3130((int)this + 0x148);
          piVar5 = *(int **)((int)this + 0x45c);
          if (piVar5 != (int *)0x0) {
            *(undefined4 *)((int)this + 0x45c) = 0;
            (**(code **)(*piVar5 + 4))((void *)(piVar5));
          }
          goto LAB_00bfb007;
        }
      }
    }
  }
  bVar1 = false;
  if (param_1 == (int *)0x0) {
    piVar15 = *(int **)((int)this + 0x458);
  }
  else {
    piVar15 = *(int **)((int)this + 0x45c);
  }
  if (piVar15 != (int *)0x0) {
    iVar6 = (**(code **)(*piVar15 + 0x4c))((void *)(piVar15));
    iVar7 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
    if (iVar6 != iVar7) {
      uVar8 = (**(code **)(*piVar15 + 0x4c))((void *)(piVar15));
      uVar9 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
      pvVar10 = (void *)FUN_00b3d2c0();
      iVar6 = FUN_00d00a70(pvVar10,uVar9,uVar8,1);
      if ((iVar6 < 2) || (iVar6 = FUN_00bd9bf0((int)piVar15), *(char *)(iVar6 + 0x8a) != '\0'))
      goto LAB_00bfa7bd;
    }
    bVar1 = true;
  }
LAB_00bfa7bd: ;
  iVar6 = *(int *)((int)this + 0x460);
  if (iVar6 == 0) {
LAB_00bfa7ef: ;
    if (bVar1) {
LAB_00bfa7f6: ;
      if (param_1 == (int *)0x0) goto LAB_00bfa7fa;
      piVar15 = *(int **)((int)this + 0x45c);
      if (piVar15 == (int *)0x0) goto LAB_00bfa86e;
      *(undefined4 *)((int)this + 0x45c) = 0;
      goto LAB_00bfa81c;
    }
    if (param_1 == (int *)0x0) {
      lVar20 = FUN_00bc3190((int)this + 0x148);
      if (((int)((ulonglong)lVar20 >> 0x20) == 0) && ((uint)lVar20 < 0x9c41)) {
        return;
      }
    }
    else {
      lVar20 = FUN_00bc3190((int)this + 0x168);
      if (((int)((ulonglong)lVar20 >> 0x20) == 0) && ((uint)lVar20 < 0xc351)) {
        return;
      }
    }
  }
  else {
    if (param_1 != (int *)0x0) {
      if (*(int *)((int)this + 0x45c) == iVar6) goto LAB_00bfa7ef;
      goto LAB_00bfa7f6;
    }
    if (*(int *)((int)this + 0x458) == iVar6) goto LAB_00bfa7ef;
LAB_00bfa7fa: ;
    piVar15 = *(int **)((int)this + 0x458);
    if (piVar15 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x458) = 0;
LAB_00bfa81c: ;
      (**(code **)(*piVar15 + 4))((void *)(piVar15));
    }
  }
LAB_00bfa86e: ;
  piStack_1c = *(int **)((int)this + 0x460);
  fStack_18 = 0.0;
  if (piStack_1c == (int *)0x0) {
    pvVar10 = (void *)FUN_00b3d300();
    pcVar11 = FUN_00b21340(pvVar10,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8
                          );
    iVar6 = *(int *)(pcVar11 + 8) - *(int *)(pcVar11 + 4) >> 2;
    iStack_14 = 0;
    if (0 < iVar6) {
      do {
        piVar15 = *(int **)(*(int *)(pcVar11 + 4) + iStack_14 * 4);
        cVar2 = (**(code **)(*piVar15 + 0x2c))((void *)(piVar15));
        if ((cVar2 == '\0') && (pvVar10 = (void *)FUN_00bd9bf0((int)piVar15), pvVar10 != this)) {
          cVar2 = (**(code **)(piVar15[0x48] + 0x58))((void *)(piVar15 + 0x48));
          if (cVar2 == '\0') {
LAB_00bfa960: ;
            uVar8 = (**(code **)(*piVar15 + 0x4c))((void *)(piVar15));
            uVar9 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
            pvVar10 = (void *)FUN_00b3d2c0();
            iVar7 = FUN_00d00a70(pvVar10,uVar9,uVar8,1);
            if ((iVar7 < 2) || (iVar7 = FUN_00bd9bf0((int)piVar15), *(char *)(iVar7 + 0x8a) != '\0')
               ) {
              bVar1 = 2 < *(int *)((int)this + 0x298);
              if (1 < *(int *)((int)this + 0x298)) {
                piVar14 = param_1;
                pfVar12 = (float *)FUN_00fa0e00((int)piVar15);
                uVar8 = FUN_00beff90(this,pfVar12,(int)piVar14);
                if ((char)uVar8 != '\0') {
                  bVar1 = true;
                }
              }
              if ((((0 < *(int *)((int)this + 0x298)) &&
                   (cVar2 = FUN_00bf0110(this,piVar15,(int)param_1), cVar2 != '\0')) || (bVar1)) &&
                 ((uVar8 = FUN_00be4000(piVar15,this,'\x01'), (char)uVar8 != '\0' ||
                  (uVar8 = FUN_00be4000(piVar15,this,'\0'), (char)uVar8 == '\0')))) {
                iVar7 = FUN_00a68fb0(&DAT_01601760,0x32);
                iVar13 = FUN_00a68fb0(&DAT_01601760,0x32);
                iVar7 = iVar13 + 0x32 + iVar7;
                piStack_20 = (int *)ghidra_f2p((float)iVar7);
                if (param_1 == (int *)0x0) {
                  iVar7 = FUN_00bd9b70((int)piVar15);
                  piStack_20 = (int *)ghidra_f2p(((float)(10 - iVar7) * 20.0 + ghidra_p2f((void *)(piStack_20))));
                }
                else if (param_1 == (int *)&DAT_00000001) {
                  fVar17 = FUN_00bd7d00((int)piVar15);
                  piStack_20 = (int *)ghidra_f2p((float)(((float10)100.0 - fVar17) * (float10)4.0 +
                                             (float10)iVar7));
                }
                piVar21 = (int *)&DAT_00000001;
                piVar14 = (int *)(**(code **)(*piVar15 + 0x4c))((void *)(piVar15));
                pfVar12 = (float *)(**(code **)(*(int *)this + 0x4c))((void *)(this));
                pvVar10 = (void *)FUN_00b3d2c0();
                fVar17 = FUN_00d00a10(pvVar10,pfVar12,piVar14,piVar21);
                piStack_20 = (int *)ghidra_f2p((float)((float10)ghidra_p2f((void *)(piStack_20)) - fVar17 * (float10)10.0));
                iVar7 = FUN_00bd9bf0((int)piVar15);
                if (*(char *)(iVar7 + 0x8a) != '\0') {
                  piStack_20 = (int *)ghidra_f2p((ghidra_p2f((void *)(piStack_20)) * 10.0));
                }
                cVar2 = FUN_00bf0110(this,piVar15,(int)param_1);
                if (cVar2 != '\0') {
                  piStack_20 = (int *)ghidra_f2p((ghidra_p2f((void *)(piStack_20)) * 6.0));
                }
                pfVar22 = &DAT_0168c514;
                pfVar12 = (float *)FUN_00fa0e00((int)piVar15);
                uVar8 = FUN_0041dd30(pfVar12,pfVar22);
                if ((char)uVar8 != '\0') {
                  piStack_20 = (int *)ghidra_f2p((ghidra_p2f((void *)(piStack_20)) * 4.0));
                }
                iVar7 = FUN_00bd9bf0((int)piVar15);
                if (*(void **)(iVar7 + 0x46c) == this) {
                  piStack_20 = (int *)ghidra_f2p((ghidra_p2f((void *)(piStack_20)) * 3.0));
                }
                piVar14 = (int *)((int)this + 0x458);
                if (param_1 != (int *)0x0) {
                  piVar14 = (int *)((int)this + 0x45c);
                }
                if (piVar15 == (int *)*piVar14) {
                  piStack_20 = (int *)ghidra_f2p((ghidra_p2f((void *)(piStack_20)) * 2.0));
                }
                fVar17 = FUN_00bf5b90((int)this,piVar15);
                iVar7 = FUN_00b3d350();
                fVar18 = FUN_00b7e4d0(iVar7);
                fVar19 = (float)(((float10)2.0 -
                                 (float10)(float)fVar17 / (fVar18 * (float10)DAT_0156f89c)) *
                                 (float10)ghidra_p2f((void *)(piStack_20)) * (float10)8.0);
                iVar7 = FUN_00b3d300();
                iVar7 = FUN_00f67d90(iVar7);
                iVar7 = FUN_00c75420(iVar7);
                if ((iVar7 < 1) &&
                   (iVar7 = FUN_00bd9bf0((int)piVar15), *(char *)(iVar7 + 0x89) == '\0')) {
                  fVar19 = fVar19 * 16.0;
                }
                if (fStack_18 < fVar19) {
                  piStack_1c = piVar15;
                  fStack_18 = fVar19;
                }
              }
            }
          }
          else if (piVar5 != (int *)0x0) {
            iVar7 = FUN_00b3d300();
            iVar7 = FUN_00f67d90(iVar7);
            iVar7 = FUN_00c75420(iVar7);
            if ((0 < iVar7) ||
               ((int)(*(int *)((int)this + 0xa0) - *(int *)((int)this + 0x9c) & 0xfffffffcU) <
                (int)(piVar5[0x28] - piVar5[0x27] & 0xfffffffcU))) goto LAB_00bfa960;
          }
        }
        iStack_14 = iStack_14 + 1;
      } while (iStack_14 < iVar6);
      if (piStack_1c != (int *)0x0) goto LAB_00bfac08;
    }
  }
  else {
LAB_00bfac08: ;
    iVar6 = *(int *)((int)this + 0xa0) - *(int *)((int)this + 0x9c) >> 2;
    piStack_20 = (int *)0x0;
    fStack_18 = 0.0;
    iStack_14 = 0;
    if (0 < iVar6) {
      do {
        piVar5 = *(int **)(*(int *)((int)this + 0x9c) + iStack_14 * 4);
        cVar2 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
        if ((cVar2 == '\0') && (piVar15 = (int *)FUN_00bd81d0((int)piVar5), piVar15 == param_1)) {
          bVar1 = 2 < *(int *)((int)this + 0x298);
          if (((1 < *(int *)((int)this + 0x298)) &&
              (((pfVar12 = (float *)FUN_00fa0e00((int)piVar5), *pfVar12 != DAT_0168c514 ||
                (pfVar12[1] != DAT_0168c518)) || (pfVar12[2] != DAT_0168c51c)))) &&
             (((pfVar12 = (float *)FUN_00fa0e00((int)piStack_1c), *pfVar12 != DAT_0168c514 ||
               (pfVar12[1] != DAT_0168c518)) || (pfVar12[2] != DAT_0168c51c)))) {
            pfVar12 = (float *)FUN_00fa0e00((int)piVar5);
            pvVar10 = (void *)FUN_00b3d350();
            uVar3 = FUN_00b88590(pvVar10,pfVar12);
            pfVar12 = (float *)FUN_00fa0e00((int)piStack_1c);
            pvVar10 = (void *)FUN_00b3d350();
            uVar4 = FUN_00b88590(pvVar10,pfVar12);
            if (CONCAT22(extraout_var,uVar3) == CONCAT22(extraout_var_00,uVar4)) {
              bVar1 = true;
            }
          }
          if (*(int *)((int)this + 0x298) < 1) {
LAB_00bfad5d: ;
            if (!bVar1) goto LAB_00bfadd9;
          }
          else {
            iVar7 = FUN_00bd8210(piVar5);
            iVar13 = FUN_00bd8210(piStack_1c);
            if (iVar7 != iVar13) goto LAB_00bfad5d;
          }
          pfVar12 = (float *)(**(code **)(piStack_1c[0x48] + 0x2c))((void *)(piStack_1c + 0x48));
          pfVar22 = (float *)(**(code **)(piVar5[0x48] + 0x2c))((void *)(piVar5 + 0x48));
          iVar7 = FUN_00b3d350();
          fVar17 = FUN_00b81470(iVar7,pfVar22,pfVar12);
          iVar7 = FUN_00b3d350();
          fVar18 = FUN_00b7e4d0(iVar7);
          fVar17 = ((float10)2.0 - (float10)(float)fVar17 / (fVar18 * (float10)DAT_0156f89c)) *
                   (float10)100.0;
          if ((float10)fStack_18 < fVar17) {
            piStack_20 = piVar5;
            fStack_18 = (float)fVar17;
          }
        }
LAB_00bfadd9: ;
        iStack_14 = iStack_14 + 1;
      } while (iStack_14 < iVar6);
      if (piStack_20 != (int *)0x0) {
        if (*(int *)((int)this + 0x298) < 3) {
          if ((1 < *(int *)((int)this + 0x298)) &&
             ((((pfVar12 = (float *)FUN_00fa0e00((int)piStack_20), *pfVar12 != DAT_0168c514 ||
                (pfVar12[1] != DAT_0168c518)) || (pfVar12[2] != DAT_0168c51c)) &&
              (((pfVar12 = (float *)FUN_00fa0e00((int)piStack_1c), *pfVar12 != DAT_0168c514 ||
                (pfVar12[1] != DAT_0168c518)) || (pfVar12[2] != DAT_0168c51c)))))) {
            pfVar12 = (float *)FUN_00fa0e00((int)piStack_20);
            pvVar10 = (void *)FUN_00b3d350();
            uVar3 = FUN_00b88590(pvVar10,pfVar12);
            pfVar12 = (float *)FUN_00fa0e00((int)piStack_1c);
            pvVar10 = (void *)FUN_00b3d350();
            uVar4 = FUN_00b88590(pvVar10,pfVar12);
            if (CONCAT22(extraout_var_01,uVar3) == CONCAT22(extraout_var_02,uVar4)) {
              iVar6 = 1;
              goto LAB_00bfaef6;
            }
          }
          if (0 < *(int *)((int)this + 0x298)) {
            iVar6 = FUN_00bd8210(piStack_20);
            iVar7 = FUN_00bd8210(piStack_1c);
            if (iVar6 == iVar7) {
              iVar6 = 0;
              goto LAB_00bfaef6;
            }
          }
        }
        else {
          iVar6 = 2;
LAB_00bfaef6: ;
          uVar16 = FUN_00bdb930(piStack_20,(uint)param_1,iVar6);
          if ((char)uVar16 != '\0') {
            fVar17 = FUN_00bf2170(this,param_1);
            if (fVar17 <= (float10)*(float *)((int)this + 0x4b0)) {
              do {
                iVar7 = FUN_00bf2100(this,(int)param_1);
                if (iVar7 < 1) break;
                iVar7 = GetVehicleResourceTag((int)param_1,iVar6);
                piVar5 = FUN_00bf9700((void *)((int)this + 0x6c),iVar7);
                FUN_00b5b800();
                FUN_00bddda0(piStack_20,(int)param_1,iVar6,*piVar5,piVar5[1],piVar5[2]);
                fVar19 = *(float *)((int)this + 0x4b0) - (float)fVar17;
                *(float *)((int)this + 0x4b0) = fVar19;
              } while ((float)fVar17 <= fVar19);
            }
          }
        }
      }
    }
  }
  if (param_1 == (int *)0x0) {
    piVar5 = *(int **)((int)this + 0x458);
    if (piStack_1c != piVar5) {
      if (piStack_1c != (int *)0x0) {
        (**(code **)*piStack_1c)((void *)(piStack_1c));
      }
      *(int **)((int)this + 0x458) = piStack_1c;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    FUN_00bc3130((int)this + 0x148);
    return;
  }
  piVar5 = *(int **)((int)this + 0x45c);
  if (piStack_1c != piVar5) {
    if (piStack_1c != (int *)0x0) {
      (**(code **)*piStack_1c)((void *)(piStack_1c));
    }
    *(int **)((int)this + 0x45c) = piStack_1c;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
LAB_00bfb007: ;
  FUN_00bc3130((int)this + 0x168);
  return;
}
#undef DAT_0168c514
#undef DAT_0168c518
#undef DAT_0168c51c
#define DAT_0168c514 (*(float *)GIMG(0x168c514))
#define DAT_0168c518 (*(float *)GIMG(0x168c518))
#define DAT_0168c51c (*(float *)GIMG(0x168c51c))

// FUN_00bfb020 @ 0x00bfb020 (SporeApp(V2).c:1285350) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_0168c514
#undef DAT_0168c518
#undef DAT_0168c51c
#define DAT_0168c514 (*(undefined4 *)GIMG(0x168c514))
#define DAT_0168c518 (*(undefined4 *)GIMG(0x168c518))
#define DAT_0168c51c (*(undefined4 *)GIMG(0x168c51c))
void FUN_00bfb020_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00bfb172();
  extern uint LAB_00bfb31d();
  extern uint LAB_00bfb474();
  extern uint LAB_00bfb56d();
  extern uint LAB_00bfb6be();
  undefined4 stack0xffffffb0;
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  bool bVar5;
  ushort uVar6;
  ushort uVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  void *pvVar13;
  void *pvVar14;
  char *pcVar15;
  int *piVar16;
  int iVar17;
  float *pfVar18;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  float *pfVar19;
  float *pfVar20;
  undefined4 *puVar21;
  int *piVar22;
  float10 fVar23;
  float10 fVar24;
  float10 extraout_ST1;
  longlong lVar25;
  float in_stack_ffffffb0;
  int *in_stack_ffffffb4;
  undefined4 uVar26;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_c GHIDRA_FVAR(float, 0xc)
  
  piVar16 = (int *)param_1[0x2d];
  piVar22 = (int *)param_1[0x2c];
  if (param_1[0x119] == 0) {
    for (; piVar22 != piVar16; piVar22 = piVar22 + 1) {
      pvVar13 = (void *)*piVar22;
      if (((pvVar13 != (void *)0x0) && (*(int *)((int)pvVar13 + 0xb20) == 2)) &&
         (puVar8 = FUN_00ca71d0((int)pvVar13), puVar8[4] == 0xb)) {
        in_stack_ffffffb4 = (int *)0x0;
        in_stack_ffffffb0 = 1.7604225e-38;
        FUN_00cac000(pvVar13,(int *)0x0,0,0);
      }
    }
  }
  else {
    for (; piVar22 != piVar16; piVar22 = piVar22 + 1) {
      iVar12 = *piVar22;
      if (((iVar12 != 0) && (*(int *)(iVar12 + 0xb20) == 2)) &&
         ((puVar8 = FUN_00ca71d0(iVar12), puVar8[4] == 0xb &&
          (piVar9 = FUN_00ca71d0(iVar12), *piVar9 == param_1[0x119])))) goto LAB_00bfb172;
    }
    puVar1 = (undefined4 *)param_1[0x2d];
    for (puVar8 = (undefined4 *)param_1[0x2c]; puVar8 != puVar1; puVar8 = puVar8 + 1) {
      pvVar13 = (void *)*puVar8;
      if (((pvVar13 != (void *)0x0) && (*(int *)((int)pvVar13 + 0xb20) == 2)) &&
         ((uVar10 = FUN_00c9fe40(pvVar13,param_1[0x119]), (char)uVar10 != '\0' &&
          (puVar11 = FUN_00ca71d0((int)pvVar13), puVar11[4] != 0xb)))) {
        FUN_00bfdea0(param_1[0x119]);
        fVar23 = FUN_00bef6d0((int)param_1);
        if (extraout_ST1 <= fVar23) {
          in_stack_ffffffb4 = (int *)param_1[0x119];
          in_stack_ffffffb0 = 1.760416e-38;
          FUN_00cac000(pvVar13,in_stack_ffffffb4,0xb,0);
          break;
        }
      }
    }
  }
LAB_00bfb172: ;
  lVar25 = FUN_00bc3190((int)(param_1 + 0x62));
  if (!(((int)((ulonglong)lVar25 >> 0x20) == 0) && ((uint)lVar25 < 0xea61))) {
    iVar12 = FUN_00bf2100(param_1,2);
    if (0 < iVar12) {
      pvVar13 = (void *)FUN_00b3d350();
      piVar16 = (int *)param_1[0x28];
      local_20 = (int *)0x0;
      local_18 = 0;
      local_24 = (int *)param_1[0x27];
      if (local_24 != piVar16) {
        do {
          piVar22 = (int *)*local_24;
          iVar12 = FUN_00bd81d0((int)piVar22);
          if (iVar12 == 2) {
            local_30 = FUN_00a68fb0(&DAT_01601760,100);
            pvVar14 = (void *)FUN_00b3d300();
            pcVar15 = FUN_00b25ca0(pvVar14);
            piVar2 = *(int **)(pcVar15 + 4);
            for (piVar9 = *(int **)pcVar15; piVar9 != piVar2; piVar9 = piVar9 + 1) {
              piVar3 = (int *)*piVar9;
              if (piVar3 != param_1) {
                puVar1 = (undefined4 *)piVar3[0x28];
                for (puVar8 = (undefined4 *)piVar3[0x27]; puVar8 != puVar1; puVar8 = puVar8 + 1) {
                  if (((int *)*puVar8 != piVar22) &&
                     (uVar10 = FUN_00bd9260((int *)*puVar8,(int)piVar22), (char)uVar10 != '\0')) {
                    local_30 = local_30 + 10;
                  }
                }
              }
            }
            if (local_18 < local_30) {
              local_20 = piVar22;
              local_18 = local_30;
            }
          }
          local_24 = local_24 + 1;
        } while (local_24 != piVar16);
        if (local_20 != (int *)0x0) {
          local_30 = 0;
          local_1c = 0;
          local_28 = (int *)0x0;
          pvVar14 = (void *)FUN_00b3d300();
          piVar16 = (int *)FUN_00b25ca0(pvVar14);
          local_24 = (int *)*piVar16;
          piVar16 = (int *)piVar16[1];
          if (local_24 != piVar16) {
            do {
              piVar22 = (int *)*local_24;
              if (piVar22 != param_1) {
                puVar1 = (undefined4 *)piVar22[0x28];
                for (puVar8 = (undefined4 *)piVar22[0x27]; puVar8 != puVar1; puVar8 = puVar8 + 1) {
                  piVar22 = (int *)*puVar8;
                  uVar10 = FUN_00bd9260(piVar22,(int)local_20);
                  if ((char)uVar10 == '\0') {
                    in_stack_ffffffb4 = (int *)0xbfb30b;
                    fVar23 = FUN_00ceee30(piVar22,param_1);
                    if (fVar23 == (float10)1) goto LAB_00bfb31d;
                  }
                  else {
  LAB_00bfb31d: ;
                    iVar12 = FUN_00bd8210(piVar22);
                    iVar17 = FUN_00bd8210(local_20);
                    if (iVar12 == iVar17) {
                      local_30 = local_30 + 1;
                    }
                    pfVar18 = (float *)FUN_00fa0e00((int)piVar22);
                    if ((((*pfVar18 != DAT_0168c514) || (pfVar18[1] != DAT_0168c518)) ||
                        (pfVar18[2] != DAT_0168c51c)) &&
                       (((pfVar18 = (float *)FUN_00fa0e00((int)local_20), *pfVar18 != DAT_0168c514 ||
                         (pfVar18[1] != DAT_0168c518)) || (pfVar18[2] != DAT_0168c51c)))) {
                      pfVar18 = (float *)FUN_00fa0e00((int)piVar22);
                      uVar6 = FUN_00b88590(pvVar13,pfVar18);
                      pfVar18 = (float *)FUN_00fa0e00((int)local_20);
                      uVar7 = FUN_00b88590(pvVar13,pfVar18);
                      if (CONCAT22(extraout_var,uVar6) == CONCAT22(extraout_var_00,uVar7)) {
                        local_1c = local_1c + 1;
                      }
                    }
                    local_28 = (int *)((int)local_28 + 1);
                  }
                }
              }
              local_24 = local_24 + 1;
            } while (local_24 != piVar16);
            if ((int)local_28 < 1) {
  LAB_00bfb474: ;
              if (local_30 < local_1c) {
                in_stack_ffffffb4 = (int *)0xbfb489;
                uVar10 = FUN_00bdb930(local_20,2,1);
                if ((char)uVar10 != '\0') {
                  in_stack_ffffffb4 = (int *)0xbfb498;
                  fVar23 = FUN_00bf2170(param_1,(int *)0x2);
                  local_c = (float)fVar23;
                  if ((float10)(float)param_1[300] < fVar23) goto LAB_00bfb56d;
                  iVar12 = GetVehicleResourceTag(2,1);
                  pfVar18 = (float *)FUN_00bf9700(param_1 + 0x1b,iVar12);
                  FUN_00b5b800();
                  iVar12 = 1;
                  goto LAB_00bfb53e;
                }
              }
              if (0 < local_30) {
                in_stack_ffffffb4 = (int *)0xbfb4f0;
                uVar10 = FUN_00bdb930(local_20,2,0);
                if ((char)uVar10 != '\0') {
                  in_stack_ffffffb4 = (int *)0xbfb4ff;
                  fVar23 = FUN_00bf2170(param_1,(int *)0x2);
                  local_c = (float)fVar23;
                  if (fVar23 <= (float10)(float)param_1[300]) {
                    iVar12 = GetVehicleResourceTag(2,0);
                    pfVar18 = (float *)FUN_00bf9700(param_1 + 0x1b,iVar12);
                    FUN_00b5b800();
                    iVar12 = 0;
                    goto LAB_00bfb53e;
                  }
                }
              }
            }
            else {
              in_stack_ffffffb4 = (int *)0xbfb41d;
              uVar10 = FUN_00bdb930(local_20,2,2);
              if ((char)uVar10 == '\0') goto LAB_00bfb474;
              in_stack_ffffffb4 = (int *)0xbfb42c;
              fVar23 = FUN_00bf2170(param_1,(int *)0x2);
              local_c = (float)fVar23;
              if ((float10)(float)param_1[300] < fVar23) goto LAB_00bfb56d;
              iVar12 = GetVehicleResourceTag(2,2);
              pfVar18 = (float *)FUN_00bf9700(param_1 + 0x1b,iVar12);
              FUN_00b5b800();
              iVar12 = 2;
  LAB_00bfb53e: ;
              in_stack_ffffffb0 = *pfVar18;
              in_stack_ffffffb4 = (int *)ghidra_f2p(pfVar18[1]);
              FUN_00bddda0(local_20,2,iVar12,(int)in_stack_ffffffb0,in_stack_ffffffb4,pfVar18[2]);
              param_1[300] = (int)((float)param_1[300] - local_c);
            }
          }
        }
      }
    }
  LAB_00bfb56d: ;
    FUN_00bc3130((int)(param_1 + 0x62));
  }
  puVar8 = (undefined4 *)param_1[0x2c];
  puVar1 = (undefined4 *)param_1[0x2d];
  do {
    if (puVar8 == puVar1) {
      puVar1 = (undefined4 *)param_1[0x2d];
      for (puVar8 = (undefined4 *)param_1[0x2c]; puVar8 != puVar1; puVar8 = puVar8 + 1) {
        pvVar13 = (void *)*puVar8;
        if (((pvVar13 != (void *)0x0) && (*(int *)((int)pvVar13 + 0xb20) == 2)) &&
           (puVar11 = FUN_00ca71d0((int)pvVar13), puVar11[4] == 0)) {
          iVar12 = param_1[0x28] - param_1[0x27] >> 2;
          local_20 = (int *)0x0;
          local_14 = 0.0;
          local_1c = 0;
          if (0 < iVar12) {
            do {
              piVar16 = *(int **)(param_1[0x27] + local_1c * 4);
              pfVar18 = (float *)0xbfb7d5;
              bVar5 = FUN_00ca8340(pvVar13,piVar16);
              if (bVar5) {
                pfVar19 = (float *)(**(code **)(*(int *)((int)pvVar13 + 0x34) + 0x2c))((void *)((int)pvVar13 + 0x34));
                pfVar18 = (float *)(**(code **)(piVar16[0x48] + 0x2c))((void *)(piVar16 + 0x48));
                iVar17 = FUN_00b3d350();
                in_stack_ffffffb4 = (int *)0xbfb802;
                fVar23 = FUN_00b81470(iVar17,pfVar18,pfVar19);
                iVar17 = FUN_00b3d350();
                fVar24 = FUN_00b7e4d0(iVar17);
                fVar23 = ((float10)2.0 - (float10)(float)fVar23 / (fVar24 * (float10)DAT_0156f89c))
                         * (float10)100.0;
                if ((float10)local_14 < fVar23) {
                  local_20 = piVar16;
                  local_14 = (float)fVar23;
                }
              }
              local_1c = local_1c + 1;
            } while (local_1c < iVar12);
            if (local_20 != (int *)0x0) {
              pfVar19 = (float *)(**(code **)(local_20[0x48] + 0x2c))((void *)(local_20 + 0x48));
              pfVar20 = (float *)(**(code **)(*(int *)((int)pvVar13 + 0x34) + 0x2c))((void *)((int)pvVar13 + 0x34));
              if (120.0 < SQRT((pfVar20[2] - pfVar19[2]) * (pfVar20[2] - pfVar19[2]) +
                               (pfVar20[1] - pfVar19[1]) * (pfVar20[1] - pfVar19[1]) +
                               (*pfVar20 - *pfVar19) * (*pfVar20 - *pfVar19))) {
                uVar26 = 0;
                FUN_00bdca30(local_20,(float *)&stack0xffffffb0,*(int *)((int)pvVar13 + 0xb1c));
                FUN_00cac0e0(pvVar13,in_stack_ffffffb0,in_stack_ffffffb4,pfVar18,uVar26);
              }
            }
          }
        }
      }
      return;
    }
    pvVar13 = (void *)*puVar8;
    if (((pvVar13 != (void *)0x0) && (*(int *)((int)pvVar13 + 0xb20) == 2)) &&
       (puVar11 = FUN_00ca71d0((int)pvVar13), puVar11[4] == 0)) {
      local_24 = (int *)0x0;
      local_28 = (int *)0x0;
      local_14 = 0.0;
      local_20 = (int *)param_1[0x27];
      puVar11 = (undefined4 *)param_1[0x28];
      if (local_20 != puVar11) {
        do {
          piVar16 = (int *)*local_20;
          bVar5 = FUN_00ca8340(pvVar13,piVar16);
          if (bVar5) {
            pvVar14 = (void *)FUN_00b3d300();
            pcVar15 = FUN_00b25ca0(pvVar14);
            piVar9 = *(int **)(pcVar15 + 4);
            for (piVar22 = *(int **)pcVar15; piVar22 != piVar9; piVar22 = piVar22 + 1) {
              piVar2 = (int *)*piVar22;
              if (piVar2 != param_1) {
                puVar4 = (undefined4 *)piVar2[0x28];
                for (puVar21 = (undefined4 *)piVar2[0x27]; puVar21 != puVar4; puVar21 = puVar21 + 1)
                {
                  piVar2 = (int *)*puVar21;
                  bVar5 = FUN_00ca8340(pvVar13,piVar2);
                  if (bVar5) {
                    uVar10 = FUN_00bd9260(piVar2,(int)piVar16);
                    if ((char)uVar10 == '\0') {
                      in_stack_ffffffb4 = (int *)0xbfb681;
                      fVar23 = FUN_00ceee30(piVar2,param_1);
                      if (fVar23 != (float10)1) goto LAB_00bfb6be;
                    }
                    iVar12 = FUN_00a68fb0(&DAT_01601760,100);
                    uVar10 = FUN_00bd9260(piVar2,(int)piVar16);
                    if ((char)uVar10 != '\0') {
                      iVar12 = iVar12 + 10;
                    }
                    if ((int)local_14 < iVar12) {
                      local_28 = piVar2;
                      local_24 = piVar16;
                      local_14 = (float)iVar12;
                    }
                  }
LAB_00bfb6be: ;
                }
              }
            }
          }
          local_20 = local_20 + 1;
        } while (local_20 != puVar11);
        if ((local_24 != (int *)0x0) && (local_28 != (int *)0x0)) {
          uVar10 = FUN_00bd9260(local_28,(int)local_24);
          if ((char)uVar10 == '\0') {
            iVar12 = 9;
          }
          else {
            iVar12 = 5;
          }
          in_stack_ffffffb0 = 1.760628e-38;
          FUN_00cac000(pvVar13,local_28,iVar12,0);
          in_stack_ffffffb4 = local_28;
        }
      }
    }
    puVar8 = puVar8 + 1;
  } while( true );
}
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef DAT_0168c514
#undef DAT_0168c518
#undef DAT_0168c51c
#define DAT_0168c514 (*(float *)GIMG(0x168c514))
#define DAT_0168c518 (*(float *)GIMG(0x168c518))
#define DAT_0168c51c (*(float *)GIMG(0x168c51c))

// FUN_00bfb8f0 @ 0x00bfb8f0 (SporeApp(V2).c:1285694) [ci_lift, reloc_const]
void FUN_00bfb8f0_ghidra(void)
{
  undefined4 *puVar1;
  undefined *puVar2;
  
  puVar2 = &DAT_0168cb0c;
  do {
    puVar1 = &DAT_01469464;
    do {
      FUN_00bf9300();
      puVar1 = puVar1 + 1;
    } while ((int)puVar1 < ((int)GIMG(0x1469498)));
    puVar2 = puVar2 + 0x1c;
  } while ((int)puVar2 < ((int)GIMG(0x168cb44)));
  return;
}

// FUN_00bfb930 @ 0x00bfb930 (SporeApp(V2).c:1285714) [ci_lift, frame]
#undef DAT_0168c514
#undef DAT_0168c518
#undef DAT_0168c51c
#define DAT_0168c514 (*(undefined4 *)GIMG(0x168c514))
#define DAT_0168c518 (*(undefined4 *)GIMG(0x168c518))
#define DAT_0168c51c (*(undefined4 *)GIMG(0x168c51c))
void FUN_00bfb930_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  iVar2 = FUN_01021260();
  iVar2 = FUN_00c70e00(iVar2);
  if ((iVar2 == 5) &&
     (uVar3 = *(int *)((int)param_1 + 0xa0) - *(int *)((int)param_1 + 0x9c) >> 2, uVar3 != 0)) {
    iVar2 = FUN_00a68fb0(&DAT_01601760,uVar3);
    piVar7 = *(int **)((int)param_1 + 0x9c);
    piVar6 = *(int **)((int)param_1 + 0xa0);
    this = (void *)piVar7[iVar2];
    iVar2 = 0;
    local_8[0] = 0;
    if (piVar7 != piVar6) {
      local_c = 0xf;
      local_8[1] = 3;
      do {
        iVar4 = FUN_00bd9b60(*piVar7);
        local_8[0] = (iVar4 + 1) / 2;
        piVar5 = local_8;
        if (2 < local_8[0]) {
          piVar5 = local_8 + 1;
        }
        iVar2 = iVar2 + *piVar5;
        piVar7 = piVar7 + 1;
      } while (piVar7 != piVar6);
      local_8[0] = iVar2;
    }
    piVar7 = &local_c;
    if (local_8[0] <= local_c) {
      piVar7 = local_8;
    }
    iVar2 = 0;
    for (piVar6 = *(int **)((int)param_1 + 0xb0); piVar6 != *(int **)((int)param_1 + 0xb4);
        piVar6 = piVar6 + 1) {
      if ((*(int *)(*piVar6 + 0xb20) == 2) && (*(int *)(*piVar6 + 0xb1c) == 2)) {
        iVar2 = iVar2 + 1;
      }
    }
    if ((*piVar7 == iVar2 || *piVar7 - iVar2 < 0) || (iVar2 = FUN_00bd9b60((int)this), iVar2 < 1)) {
      iVar2 = 0;
      for (piVar7 = *(int **)((int)param_1 + 0xb0); piVar7 != *(int **)((int)param_1 + 0xb4);
          piVar7 = piVar7 + 1) {
        if ((*(int *)(*piVar7 + 0xb20) == 2) && (*(int *)(*piVar7 + 0xb1c) == 0)) {
          iVar2 = iVar2 + 1;
        }
      }
      iVar4 = FUN_00bf2f00(param_1,0);
      if (iVar4 == iVar2 || iVar4 - iVar2 < 0) {
        iVar2 = 0;
        for (piVar7 = *(int **)((int)param_1 + 0xb0); piVar7 != *(int **)((int)param_1 + 0xb4);
            piVar7 = piVar7 + 1) {
          if ((*(int *)(*piVar7 + 0xb20) == 2) && (*(int *)(*piVar7 + 0xb1c) == 1)) {
            iVar2 = iVar2 + 1;
          }
        }
        iVar4 = FUN_00bf2f00(param_1,1);
        pfVar8 = (float *)FUN_00fa0e00((int)this);
        if (((*pfVar8 == DAT_0168c514) && (pfVar8[1] == DAT_0168c518)) &&
           (pfVar8[2] == DAT_0168c51c)) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (iVar4 == iVar2 || iVar4 - iVar2 < 0) {
          return;
        }
        if (!bVar1) {
          return;
        }
        piVar7 = FUN_00bf9700((void *)((int)param_1 + 0x6c),-0x3ea96a26);
        iVar2 = *piVar7;
        iVar4 = piVar7[1];
        iVar9 = piVar7[2];
        if (iVar2 == 0) {
          FUN_00bf9300();
          piVar7 = FUN_00bf9700((void *)((int)param_1 + 0x6c),-0x3ea96a26);
          iVar2 = *piVar7;
          iVar4 = piVar7[1];
          iVar9 = piVar7[2];
        }
        iVar10 = 1;
      }
      else {
        piVar7 = FUN_00bf9700((void *)((int)param_1 + 0x6c),-0x43efbe1a);
        iVar2 = *piVar7;
        iVar4 = piVar7[1];
        iVar9 = piVar7[2];
        if (iVar2 == 0) {
          FUN_00bf9300();
          piVar7 = FUN_00bf9700((void *)((int)param_1 + 0x6c),-0x43efbe1a);
          iVar2 = *piVar7;
          iVar4 = piVar7[1];
          iVar9 = piVar7[2];
        }
        iVar10 = 0;
      }
    }
    else {
      piVar7 = FUN_00bf9700((void *)((int)param_1 + 0x6c),0x2090a11b);
      iVar2 = *piVar7;
      iVar4 = piVar7[1];
      iVar9 = piVar7[2];
      if (iVar2 == 0) {
        FUN_00bf9300();
        piVar7 = FUN_00bf9700((void *)((int)param_1 + 0x6c),0x2090a11b);
        iVar2 = *piVar7;
        iVar4 = piVar7[1];
        iVar9 = piVar7[2];
      }
      iVar10 = 2;
    }
    piVar7 = FUN_00bddda0(this,2,iVar10,iVar2,iVar4,iVar9);
    FUN_00c9ecb0(piVar7,'\x01');
  }
  return;
}
#undef local_c
#undef local_8
#undef DAT_0168c514
#undef DAT_0168c518
#undef DAT_0168c51c
#define DAT_0168c514 (*(float *)GIMG(0x168c514))
#define DAT_0168c518 (*(float *)GIMG(0x168c518))
#define DAT_0168c51c (*(float *)GIMG(0x168c51c))

// FUN_00bfbbf0 @ 0x00bfbbf0 (SporeApp(V2).c:1285849) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00bfbbf0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00bfc02c();
  extern uint LAB_00bfc044();
  extern uint LAB_00bfc187();
  extern uint LAB_00bfc2f9();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int *this;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  uint *puVar10;
  undefined4 uVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  float10 fVar16;
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  undefined4 uVar20;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c05) {
    FUN_00bfb930(param_1);
  }
  FUN_00bf1070(param_1);
  FUN_00bf71d0(param_1);
  FUN_00bf8440(param_1);
  piVar3 = (int *)FUN_00b3d300();
  piVar3 = FUN_00b25fb0(piVar3);
  if (param_1 == piVar3) {
    puVar2 = (undefined *)FUN_00b5b800();
    if ((puVar2 != &DAT_01654c05) && (iVar4 = FUN_00a68fb0(&DAT_01601760,10), iVar4 == 0)) {
      iVar4 = FUN_00b3d300();
      iVar4 = FUN_00f67d90(iVar4);
      iVar4 = FUN_00c75420(iVar4);
      if ((iVar4 < 1) &&
         (((((param_1[0x2d] - param_1[0x2c] & 0xfffffffcU) == 0 &&
            (fVar16 = FUN_00bef6d0((int)param_1), fVar16 < (float10)1000.0)) &&
           (fVar16 = FUN_00bf6fa0(param_1,'\0'), fVar16 == (float10)0)) &&
          (pvVar6 = *(void **)param_1[0x27], pvVar6 != (void *)0x0)))) {
        iVar19 = 0;
        iVar4 = FUN_00bd81d0((int)pvVar6);
        iVar4 = GetVehicleResourceTag(iVar4,iVar19);
        piVar3 = FUN_00bf9700(param_1 + 0x1b,iVar4);
        FUN_00b5b800();
        iVar4 = *piVar3;
        iVar19 = piVar3[1];
        iVar9 = piVar3[2];
        iVar17 = 0;
        iVar5 = FUN_00bd81d0((int)pvVar6);
        FUN_00bddda0(pvVar6,iVar5,iVar17,iVar4,iVar19,iVar9);
      }
    }
  }
  else {
    pvVar6 = (void *)FUN_00b3d300();
    piVar3 = (int *)FUN_00b25ca0(pvVar6);
    pvVar6 = (void *)FUN_00b3d300();
    pcVar7 = FUN_00b21340(pvVar6,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
    iVar4 = *(int *)(pcVar7 + 8) - *(int *)(pcVar7 + 4) >> 2;
    iVar19 = piVar3[1] - *piVar3 >> 2;
    local_30 = 0;
    if (0 < iVar19) {
      do {
        piVar1 = *(int **)(*piVar3 + local_30 * 4);
        if (piVar1 != param_1) {
          uVar11 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
          uVar8 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
          pvVar6 = (void *)FUN_00b3d2c0();
          iVar9 = FUN_00d00a70(pvVar6,uVar8,uVar11,1);
          if ((iVar9 < 2) && (iVar9 = 0, 0 < iVar4)) {
            do {
              this = *(int **)(*(int *)(pcVar7 + 4) + iVar9 * 4);
              iVar5 = (**(code **)(*this + 0x4c))((void *)(this));
              iVar17 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
              if (iVar5 == iVar17) {
                iVar5 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
                FUN_00bdf9e0(this,iVar5);
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 < iVar4);
          }
        }
        local_30 = local_30 + 1;
      } while (local_30 < iVar19);
    }
    FUN_00bf7230(param_1);
    iVar4 = 0;
    iVar19 = param_1[0x28] - param_1[0x27] >> 2;
    if (0 < iVar19) {
      do {
        FUN_00be5740(*(ushort **)(param_1[0x27] + iVar4 * 4));
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar19);
    }
    iVar4 = 0;
    iVar19 = param_1[0x28] - param_1[0x27] >> 2;
    if (0 < iVar19) {
      do {
        FUN_00bde4a0(*(int **)(param_1[0x27] + iVar4 * 4));
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar19);
    }
    FUN_00bf9820(param_1);
    FUN_00bf9e70(param_1);
    FUN_00bfa660(param_1,(int *)0x0);
    FUN_00bfa660(param_1,(int *)&DAT_00000001);
    FUN_00bf8710(param_1);
    FUN_00bfb020(param_1);
    SP_cCivilization_UpdateNonTradeVehicles(param_1);
    FUN_00bf7390(param_1);
    FUN_00bf1170(param_1);
    puVar2 = (undefined *)FUN_00b5b800();
    if (puVar2 == &DAT_01654c04) {
      FUN_00bf08b0((int)param_1);
      if (*(char *)((int)param_1 + 0x8a) == '\0') {
        FUN_00b3d300();
        uVar11 = FUN_00b1f9d0();
        uVar8 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
        pvVar6 = (void *)FUN_00b3d2c0();
        iVar4 = FUN_00d00a70(pvVar6,uVar8,uVar11,1);
        if (iVar4 < 2) {
          if (((char)param_1[0x23] == '\0') && (param_1[0xa8] == -1)) {
            *(undefined1 *)(param_1 + 0x23) = 1;
            FUN_00bf0710(param_1,1,param_1,(int *)0x0);
          }
        }
        else {
          if (param_1[0xa8] == 1) {
            FUN_00bf07c0((int)param_1);
          }
          if ((char)param_1[0x23] != '\0') {
            *(undefined1 *)(param_1 + 0x23) = 0;
          }
        }
      }
      iVar4 = FUN_00a68fb0(&DAT_01601760,1000);
      if ((iVar4 == 0) && (piVar3 = (int *)param_1[0x118], piVar3 != (int *)0x0)) {
        param_1[0x118] = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      SP_cCivilization_UpdateDemand(param_1);
      FUN_00bf1270(param_1);
      FUN_00bf14b0(param_1);
      uVar20 = 1;
      FUN_00b3d300();
      uVar11 = FUN_00b1f9d0();
      uVar8 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
      pvVar6 = (void *)FUN_00b3d2c0();
      iVar4 = FUN_00d00a70(pvVar6,uVar8,uVar11,uVar20);
      if ((((*(char *)((int)param_1 + 0x8a) == '\0') && (*(char *)((int)param_1 + 0x8d) != '\0')) &&
          (iVar19 = param_1[0x114], iVar19 != iVar4)) && (iVar19 != -1)) {
        iVar9 = -1;
        if (iVar4 == 4) {
          if (iVar19 < 4) {
            iVar9 = 4;
          }
LAB_00bfc02c: ;
          if (iVar19 < 2) {
            iVar9 = 2;
          }
          else {
LAB_00bfc044: ;
            if (iVar9 == -1) goto LAB_00bfc187;
          }
        }
        else {
          if ((iVar4 < 4) && (iVar19 == 4)) {
            iVar9 = 3;
          }
          if (1 < iVar4) goto LAB_00bfc02c;
          if (iVar19 < 2) goto LAB_00bfc044;
          iVar9 = 1;
        }
        iVar19 = *(int *)param_1[0x27];
        iStack_10 = param_1[0x31];
        iStack_c = param_1[0x32];
        iStack_8 = param_1[0x33];
        uStack_4 = 0x3f800000;
        uVar11 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
        (**(code **)(*(int *)(iVar19 + 0x120) + 0x2c))((void *)(iVar19 + 0x120), &iStack_10,0,uVar11);
        uVar11 = (&DAT_0146927c)[iVar9];
        uVar8 = 0xaa9a8ed7;
        piVar3 = param_1;
        FUN_00cf74c0();
        FUN_00cf90a0(piVar3,uVar11,uVar8);
        if (iVar9 == 1) {
          iVar19 = param_1[0x10];
          piVar3 = (int *)FUN_00b3d300();
          piVar3 = FUN_00b25fb0(piVar3);
          uVar11 = 0;
          iVar9 = piVar3[0x10];
          puVar18 = &uStack_1c;
          uStack_1c = 0;
          uStack_18 = 0;
          uStack_14 = 0;
          iVar5 = FUN_00bef950((int)param_1);
          puVar10 = (uint *)(iVar5 + 0x504);
          piVar3 = (int *)FUN_00b3d300();
          piVar3 = FUN_00b25fb0(piVar3);
          iVar5 = FUN_00bef950((int)piVar3);
          iVar17 = -0xf69c98b;
        }
        else {
          if (iVar9 != 2) goto LAB_00bfc187;
          iVar19 = param_1[0x10];
          piVar3 = (int *)FUN_00b3d300();
          piVar3 = FUN_00b25fb0(piVar3);
          uVar11 = 0;
          iVar9 = piVar3[0x10];
          puVar18 = &uStack_1c;
          uStack_1c = 0;
          uStack_18 = 0;
          uStack_14 = 0;
          iVar5 = FUN_00bef950((int)param_1);
          puVar10 = (uint *)(iVar5 + 0x504);
          piVar3 = (int *)FUN_00b3d300();
          piVar3 = FUN_00b25fb0(piVar3);
          iVar5 = FUN_00bef950((int)piVar3);
          iVar17 = 0x27d48cfb;
        }
        FUN_00e3c7c0(iVar17,(uint *)(iVar5 + 0x504),puVar10,puVar18,iVar9,iVar19,uVar11);
      }
LAB_00bfc187: ;
      param_1[0x114] = iVar4;
      SP_cCivilization_UpdateSurrender(param_1);
      FUN_00ba5d30(param_1);
    }
  }
  if (*(char *)((int)param_1 + 0x8d) == '\0') {
    iVar4 = FUN_00b3d300();
    iVar4 = FUN_00f67d90(iVar4);
    iVar4 = FUN_00c75420(iVar4);
    if (iVar4 == 0) {
      if ((((int)(param_1[0x28] - param_1[0x27] & 0xfffffffcU) < 9) &&
          ((int)(param_1[0x2d] - param_1[0x2c] & 0xfffffffcU) < 0x19)) &&
         ((iVar4 = FUN_00bf0f10((int)param_1), iVar4 < 0x3d &&
          (fVar16 = FUN_00bf2ae0(param_1), fVar16 <= (float10)40000.0)))) {
        iVar4 = FUN_00bf7150(param_1);
        bVar15 = SBORROW4(iVar4,4);
        bVar14 = iVar4 + -4 < 0;
        bVar13 = iVar4 == 4;
  LAB_00bfc2f0: ;
        if (bVar13 || bVar15 != bVar14) goto LAB_00bfc2f9;
      }
    }
    else if (iVar4 == 1) {
      if ((((int)(param_1[0x28] - param_1[0x27] & 0xfffffffcU) < 5) &&
          ((int)(param_1[0x2d] - param_1[0x2c] & 0xfffffffcU) < 0xd)) &&
         ((iVar4 = FUN_00bf0f10((int)param_1), iVar4 < 0x1f &&
          (fVar16 = FUN_00bf2ae0(param_1), fVar16 <= (float10)20000.0)))) {
        iVar4 = FUN_00bf7150(param_1);
        bVar15 = SBORROW4(iVar4,2);
        bVar14 = iVar4 + -2 < 0;
        bVar13 = iVar4 == 2;
        goto LAB_00bfc2f0;
      }
    }
    else {
      if (iVar4 != 2) goto LAB_00bfc2f9;
      if (((((int)(param_1[0x28] - param_1[0x27] & 0xfffffffcU) < 5) &&
           ((int)(param_1[0x2d] - param_1[0x2c] & 0xfffffffcU) < 9)) &&
          (iVar4 = FUN_00bf0f10((int)param_1), iVar4 < 0x15)) &&
         (fVar16 = FUN_00bf2ae0(param_1), fVar16 <= (float10)10000.0)) {
        iVar4 = FUN_00bf7150(param_1);
        bVar15 = SBORROW4(iVar4,1);
        bVar14 = iVar4 + -1 < 0;
        bVar13 = iVar4 == 1;
        goto LAB_00bfc2f0;
      }
    }
    *(undefined1 *)((int)param_1 + 0x8d) = 1;
  }
LAB_00bfc2f9: ;
  if ((((int *)param_1[0x9d] != (int *)0x0) && (param_1[0x115] != 0)) &&
     ((param_1[0x28] - param_1[0x27] & 0xfffffffcU) != 0)) {
    iVar4 = (**(code **)(*(int *)param_1[0x9d] + 0x34))();
    if (iVar4 == 0) {
      iVar4 = *(int *)param_1[0x9d];
      uVar11 = (**(code **)(*(int *)(param_1[0x115] + 0x120) + 0x2c))((void *)(param_1[0x115] + 0x120));
      (**(code **)(iVar4 + 0x24))(uVar11);
    }
    iVar4 = *(int *)param_1[0x9d];
    uVar12 = FUN_00bd9fa0((void *)param_1[0x115]);
    (**(code **)(iVar4 + 0x2c))(uVar12 & 0xff);
  }
  return;
}
#undef local_30
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef uStack_4

// FUN_00bfc380 @ 0x00bfc380 (SporeApp(V2).c:1286152)
uint FUN_00bfc380(void *this, undefined **param_1)
{
  return (param_1 != &PTR_LAB_013f94d4) - 1 & (uint)this;
}

// FUN_00bfc3a0 @ 0x00bfc3a0 (SporeApp(V2).c:1286160) [vcall_this]
undefined4 FUN_00bfc3a0(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  uVar2 = FUN_0104fff0(iVar1);
  return uVar2;
}

// FUN_00bfc3d0 @ 0x00bfc3d0 (SporeApp(V2).c:1286177) [vcall_this]
undefined4 FUN_00bfc3d0(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  uVar2 = FUN_0104fff0(iVar1);
  return uVar2;
}

// FUN_00bfc400 @ 0x00bfc400 (SporeApp(V2).c:1286194) [vcall_this]
float10 FUN_00bfc400(int *param_1)
{
  int iVar1;
  float10 fVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (iVar1 == 0) {
    return (float10)0;
  }
  iVar1 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  fVar2 = FUN_0104be30(iVar1);
  return fVar2;
}

// FUN_00bfc430 @ 0x00bfc430 (SporeApp(V2).c:1286211) [vcall_this]
void FUN_00bfc430(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  float10 fVar2;
  float fVar3;
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0xc))((void *)(this));
  fVar2 = FUN_00b685e0(piVar1);
  fVar3 = (float)fVar2;
  piVar1 = (int *)(**(code **)(*(int *)this + 0xc))((void *)(this));
  FUN_00b69930(piVar1,fVar3,param_1);
  return;
}

// FUN_00bfc460 @ 0x00bfc460 (SporeApp(V2).c:1286228)
void FUN_00bfc460(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x34) = param_1;
  return;
}

// FUN_00bfc470 @ 0x00bfc470 (SporeApp(V2).c:1286237)
void FUN_00bfc470(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x80) = param_1;
  return;
}

// FUN_00bfc480 @ 0x00bfc480 (SporeApp(V2).c:1286246)
undefined1 FUN_00bfc480(int param_1)
{
  return *(undefined1 *)(param_1 + 0x80);
}

// FUN_00bfc490 @ 0x00bfc490 (SporeApp(V2).c:1286254) [vcall_this]
float10 FUN_00bfc490(int *param_1)
{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0x58))((void *)(param_1));
  return (float10)(float)param_1[0xe] / fVar1;
}

// FUN_00bfc4a0 @ 0x00bfc4a0 (SporeApp(V2).c:1286265) [ci_lift, frame, reloc_const, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00bfc4a0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  undefined **ppuVar1;
  int *piVar2;
#define ppuStack_a18 GHIDRA_FVAR(undefined **, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  ppuStack_a18 = &PTR_LAB_013f94d4;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,(uint *)&ppuStack_a18,1,0);
  ppuVar1 = *(undefined ***)((int)this + 0x34);
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  ppuStack_a18 = ppuVar1;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,(uint *)&ppuStack_a18,1,0);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x1570858)),0x1a80d26);
  return (undefined4)FUN_00692900(auStack_a14,param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef ppuStack_a18
#undef auStack_a14

// FUN_00bfc540 @ 0x00bfc540 (SporeApp(V2).c:1286289) [ci_lift, frame, reloc_const, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00bfc540_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa20);
  int *piVar1;
#define uStack_a1c GHIDRA_FVAR(uint, 0xa1c)
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&uStack_a18,1,0);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&uStack_a1c,1,0);
  *(uint *)((int)this + 0x34) = uStack_a1c;
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x1570858)),0x1a80d26);
  return (undefined4)FUN_00693e10(auStack_a14,param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_a1c
#undef uStack_a18
#undef auStack_a14

// FUN_00bfc5d0 @ 0x00bfc5d0 (SporeApp(V2).c:1286311)
undefined1 FUN_00bfc5d0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x81);
}

// FUN_00bfc5e0 @ 0x00bfc5e0 (SporeApp(V2).c:1286319)
void FUN_00bfc5e0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x81) = param_1;
  return;
}

// FUN_00bfc5f0 @ 0x00bfc5f0 (SporeApp(V2).c:1286328)
undefined4 FUN_00bfc5f0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x70);
}

// FUN_00bfc600 @ 0x00bfc600 (SporeApp(V2).c:1286336)
undefined4 FUN_00bfc600(int param_1)
{
  char cVar1;
  longlong lVar2;
  
  cVar1 = FUN_00feba90(param_1 + 0x98);
  if (cVar1 != '\0') {
    lVar2 = FUN_00bc3190(param_1 + 0x98);
    if (((int)((ulonglong)lVar2 >> 0x20) == 0) && ((uint)lVar2 < *(uint *)(param_1 + 0xb8))) {
      return 1;
    }
  }
  return 0;
}

// FUN_00bfc640 @ 0x00bfc640 (SporeApp(V2).c:1286354)
void FUN_00bfc640(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  char cVar3;
  longlong lVar4;
  
  iVar1 = (int)this + 0x98;
  cVar3 = FUN_00feba90(iVar1);
  if (cVar3 != '\0') {
    uVar2 = *(uint *)((int)this + 0xb8);
    lVar4 = FUN_00bc3190(iVar1);
    if (((int)((ulonglong)lVar4 >> 0x20) == 0) && ((uint)lVar4 < uVar2)) {
      *(uint *)((int)this + 0xb8) = uVar2 + param_1;
      return;
    }
  }
  *(int *)((int)this + 0xb8) = param_1;
  FUN_00bc3130(iVar1);
  return;
}

// FUN_00bfc6a0 @ 0x00bfc6a0 (SporeApp(V2).c:1286379)
void FUN_00bfc6a0(int param_1)
{
  *(undefined4 *)(param_1 + 0xb8) = 0;
  FUN_00bc3110(param_1 + 0x98);
  return;
}

// FUN_00bfc6c0 @ 0x00bfc6c0 (SporeApp(V2).c:1286389) [vcall_this]
undefined4 FUN_00bfc6c0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0x116dd1b);
    return uVar1;
  }
  return 0;
}

// FUN_00bfc6e0 @ 0x00bfc6e0 (SporeApp(V2).c:1286403)
int FUN_00bfc6e0(undefined4 *param_1, undefined4 *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00b638b0(param_1);
    param_1 = param_1 + 10;
    param_3 = param_3 + 0x28;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00bfc720 @ 0x00bfc720 (SporeApp(V2).c:1286419) [vcall_this]
void FUN_00bfc720(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 0x28);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    (**(code **)(*piVar2 + 100))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x30);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x44);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    (**(code **)(*piVar2 + 100))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x48);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x48) = 0;
    (**(code **)(*piVar2 + 100))((void *)(piVar2));
  }
  piVar2 = (int *)(param_1 + 0xbc);
  iVar3 = 3;
  do {
    if (*piVar2 != 0) {
      piVar1 = (int *)*piVar2;
      *piVar2 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

// FUN_00bfc7a0 @ 0x00bfc7a0 (SporeApp(V2).c:1286464) [regvars, vcall_this]
undefined4 FUN_00bfc7a0(void *this, int *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined2 extraout_var;
  int *piVar8;
  int *piVar9;
  float *pfVar10;
  float *pfVar11;
  float10 fVar12;
  float10 fVar13;
  
  iVar7 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  if (iVar7 == 0) {
    return 0;
  }
  iVar7 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  fVar12 = FUN_0104be30(iVar7);
  fVar13 = (float10)-1.0;
  if (fVar12 != fVar13) {
    piVar8 = (int *)(**(code **)(*(int *)this + 8))((void *)(this));
    piVar9 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
    pfVar10 = (float *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
    pfVar11 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
    fVar1 = *pfVar11;
    fVar2 = *pfVar10;
    fVar3 = pfVar11[1];
    fVar4 = pfVar10[1];
    fVar5 = pfVar11[2];
    fVar6 = pfVar10[2];
    iVar7 = (**(code **)(*(int *)this + 0x14))((void *)(this));
    fVar12 = FUN_0104be30(iVar7);
    if ((float10)SQRT((fVar3 - fVar4) * (fVar3 - fVar4) +
                      (fVar5 - fVar6) * (fVar5 - fVar6) + (fVar1 - fVar2) * (fVar1 - fVar2)) <=
        fVar12) {
      return 1;
    }
    return 0;
  }
  return CONCAT31(CONCAT21(extraout_var,
                           (fVar12 == fVar13) << 6 | (NAN(fVar12) || NAN(fVar13)) << 2 | 2U |
                           fVar12 < fVar13),1);
}

// FUN_00bfc860 @ 0x00bfc860 (SporeApp(V2).c:1286516) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00bfc860_ghidra(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x48);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x60))((void *)(param_1));
    }
    *(int **)((int)this + 0x48) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 100))((void *)(piVar1));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bfc8a0 @ 0x00bfc8a0 (SporeApp(V2).c:1286536) [ci_lift, frame, regvars, vcall_this]
void FUN_00bfc8a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  float *pfVar6;
  float *unaff_retaddr;
#define auStack_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  piVar5 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  pfVar6 = (float *)(**(code **)(*piVar5 + 0x6c))((void *)(piVar5), auStack_18);
  fVar1 = pfVar6[4];
  fVar2 = pfVar6[5];
  fVar3 = pfVar6[1];
  fVar4 = pfVar6[2];
  *unaff_retaddr = (*pfVar6 + pfVar6[3]) * 0.5;
  unaff_retaddr[1] = (fVar1 + fVar3) * 0.5;
  unaff_retaddr[2] = (fVar2 + fVar4) * 0.5;
  return;
}
#undef auStack_18

// FUN_00bfc900 @ 0x00bfc900 (SporeApp(V2).c:1286562) [ci_lift, code_label, regvars, vcall_this]
uint FUN_00bfc900_ghidra(void)
{
  extern uint LAB_00bfca4d();
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  int *unaff_ESI;
  uint unaff_retaddr;
  
  uVar1 = FUN_00b5b800();
  uVar2 = 0;
  switch(uVar1) {
  case 0x1654c01: ;
  case 0x1654c10: ;
    if (unaff_ESI != (int *)0x0) {
      uVar3 = (**(code **)(*unaff_ESI + 0xc))((void *)(unaff_ESI), 0xce9f6639);
      uVar2 = 0;
      if (uVar3 != 0) {
        uVar2 = uVar3;
        if (((*(uint *)(uVar3 + 0xb58) >> 9 & 1) != 0) || ((*(uint *)(uVar3 + 0xb58) >> 8 & 1) != 0)
           ) goto LAB_00bfc999;
        puVar4 = FUN_00bc96a0((void *)(*(int *)(uVar3 + 0xb4c) + 8),0x400,0);
        uVar2 = 0;
        if (puVar4 != (uint *)0x0) {
          piVar5 = FUN_00d999d0((int)puVar4);
          uVar2 = 0;
          if (piVar5 != (int *)0x0) {
            if ((((uint)piVar5[0x2d6] >> 8 & 1) == 0) && (((uint)piVar5[0x2d6] >> 9 & 1) == 0)) {
              return 0;
            }
            return 1;
          }
        }
      }
    }
    break;
  case 0x1654c02: ;
    uVar2 = FUN_00b18850(unaff_ESI);
    if (((char)uVar2 != '\0') || (uVar2 = FUN_00b187b0(unaff_ESI), (char)uVar2 != '\0'))
    goto LAB_00bfc999;
    break;
  case 0x1654c04: ;
    uVar2 = FUN_00b18810(unaff_ESI);
    if ((((char)uVar2 == '\0') && (uVar2 = FUN_00b187d0(unaff_ESI), (char)uVar2 == '\0')) &&
       ((uVar2 = FUN_00b18830(unaff_ESI), (char)uVar2 == '\0' &&
        (uVar2 = FUN_00b18760(unaff_ESI), (char)uVar2 == '\0')))) {
      return uVar2;
    }
LAB_00bfc999: ;
    return CONCAT31((int3)(uVar2 >> 8),1);
  case 0x1654c05: ;
    if (unaff_ESI != (int *)0x0) {
      uVar3 = (**(code **)(*unaff_ESI + 0xc))((void *)(unaff_ESI), &PTR_LAB_013f94d4);
      uVar2 = 0;
      if ((uVar3 != 0) &&
         (((uVar1 = FUN_00b187d0(unaff_ESI), (char)uVar1 != '\0' ||
           (uVar1 = FUN_00b18870(unaff_ESI), (char)uVar1 != '\0')) ||
          (uVar2 = FUN_00b18760(unaff_ESI), (char)uVar2 != '\0')))) {
        uVar2 = FUN_01021090();
        if (unaff_retaddr != uVar2) {
          iVar6 = FUN_00ffbe50();
          uVar2 = FUN_00bddd10(iVar6);
          if (uVar3 != uVar2) goto LAB_00bfca4d;
        }
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
    }
LAB_00bfca4d: ;
    return uVar2 & 0xffffff00;
  }
  return uVar2 & 0xffffff00;
}

// FUN_00bfca80 @ 0x00bfca80 (SporeApp(V2).c:1286640) [ci_lift]
void FUN_00bfca80_ghidra(int *param_1, undefined4 param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  uint uVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  uVar1 = FUN_00bfc900();
  if ((char)uVar1 != '\0') {
    uVar2 = FUN_00b673c0(param_1);
    if ((char)uVar2 != '\0') {
      fVar3 = FUN_00b685e0(param_1);
      FUN_00b69930(param_1,(float)fVar3,param_3);
    }
  }
  return;
}

// FUN_00bfcac0 @ 0x00bfcac0 (SporeApp(V2).c:1286660) [vcall_this]
void FUN_00bfcac0(int param_1)
{
  int *piVar1;
  
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
                    // WARNING: Could not recover jumptable at 0x00bfcadc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 100))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00bfcae0 @ 0x00bfcae0 (SporeApp(V2).c:1286679) [vcall_this]
void FUN_00bfcae0(int param_1)
{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0xc))((void *)(*(int *)(param_1 + 0x30)), 0);
    piVar1 = *(int **)(param_1 + 0x30);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
                    // WARNING: Could not recover jumptable at 0x00bfcb07. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00bfcb90 @ 0x00bfcb90 (SporeApp(V2).c:1286700) [ci_lift, regvars]
#undef DAT_0168cb6c
#undef DAT_0168cb70
#undef DAT_0168cb74
#define DAT_0168cb6c (*(undefined4 *)GIMG(0x168cb6c))
#define DAT_0168cb70 (*(undefined4 *)GIMG(0x168cb70))
#define DAT_0168cb74 (*(undefined4 *)GIMG(0x168cb74))
int FUN_00bfcb90_ghidra(void *this, undefined4 *param_1)
{
  float fVar1;
  undefined4 in_EAX;
  
  if ((*(float *)((int)this + 0x74) == DAT_0168cb6c) &&
     (*(float *)((int)this + 0x78) == DAT_0168cb70)) {
    fVar1 = *(float *)((int)this + 0x7c);
    if (fVar1 == DAT_0168cb74) {
      return (uint)CONCAT21((short)((uint)in_EAX >> 0x10),
                            (fVar1 == DAT_0168cb74) << 6 | (NAN(fVar1) || NAN(DAT_0168cb74)) << 2 |
                            2U | fVar1 < DAT_0168cb74) << 8;
    }
  }
  *param_1 = *(undefined4 *)((int)this + 0x74);
  param_1[1] = *(undefined4 *)((int)this + 0x78);
  param_1[2] = *(undefined4 *)((int)this + 0x7c);
  *(float *)((int)this + 0x74) = DAT_0168cb6c;
  *(float *)((int)this + 0x78) = DAT_0168cb70;
  fVar1 = DAT_0168cb74;
  *(float *)((int)this + 0x7c) = DAT_0168cb74;
  return CONCAT31((int3)((uint)fVar1 >> 8),1);
}
#undef DAT_0168cb6c
#undef DAT_0168cb70
#undef DAT_0168cb74
#define DAT_0168cb6c (*(float *)GIMG(0x168cb6c))
#define DAT_0168cb70 (*(float *)GIMG(0x168cb70))
#define DAT_0168cb74 (*(float *)GIMG(0x168cb74))

// FUN_00bfcc00 @ 0x00bfcc00 (SporeApp(V2).c:1286727) [vcall_this]
void FUN_00bfcc00(int param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)(param_1 + 0xbc);
  iVar4 = 3;
  do {
    if ((int *)*piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*(int *)*piVar3 + 0x10))((void *)(*piVar3));
      if (cVar2 == '\0') {
        piVar1 = (int *)*piVar3;
        *piVar3 = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}

// FUN_00bfcc40 @ 0x00bfcc40 (SporeApp(V2).c:1286756)
uint FUN_00bfcc40(void *this, int param_1)
{
  uint uVar1;
  longlong lVar2;
  
  uVar1 = *(uint *)((int)this + 0x84);
  do {
    if (uVar1 == *(uint *)((int)this + 0x88)) {
      return uVar1 & 0xffffff00;
    }
    if (*(int *)(uVar1 + 0x20) == param_1) {
      lVar2 = FUN_00bc3190(uVar1);
      uVar1 = (uint)lVar2;
      if (((int)((ulonglong)lVar2 >> 0x20) == 0) && (uVar1 < 20000)) {
        return CONCAT31((int3)((ulonglong)lVar2 >> 8),1);
      }
      return uVar1 & 0xffffff00;
    }
    uVar1 = uVar1 + 0x28;
  } while( true );
}

// FUN_00bfcc80 @ 0x00bfcc80 (SporeApp(V2).c:1286782) [vcall_this]
undefined4 FUN_00bfcc80(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  
  uVar4 = 0;
  piVar5 = (int *)((int)this + 0xbc);
  while (((int *)*piVar5 != (int *)0x0 &&
         (cVar2 = (**(code **)(*(int *)*piVar5 + 0x10))((void *)(*piVar5)), cVar2 != '\0'))) {
    uVar4 = uVar4 + 1;
    piVar5 = piVar5 + 1;
    if (2 < uVar4) {
      return 0;
    }
  }
  if (2 < uVar4) {
    return 0;
  }
  piVar3 = (int *)FUN_0067ddd0();
  piVar5 = *(int **)((int)this + uVar4 * 4 + 0xbc);
  puVar1 = (undefined4 *)((int)this + uVar4 * 4 + 0xbc);
  if (piVar5 != (int *)0x0) {
    *puVar1 = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,0,puVar1);
  if (cVar2 == '\0') {
    return 0;
  }
  return *puVar1;
}

// FUN_00bfcd00 @ 0x00bfcd00 (SporeApp(V2).c:1286820) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00bfcd00_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_FUN_014698e8;
  puVar3 = param_1 + 0x32;
  iVar2 = 2;
  do {
    piVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  FUN_00b638b0(param_1 + 0x26);
  puVar3 = (undefined4 *)param_1[0x22];
  for (puVar4 = (undefined4 *)param_1[0x21]; puVar4 < puVar3; puVar4 = puVar4 + 10) {
    FUN_00b638b0(puVar4);
  }
  iVar2 = param_1[0x21];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x16];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 100))();
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 100))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 100))();
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[6]);
  return;
}

// FUN_00bfcdd0 @ 0x00bfcdd0 (SporeApp(V2).c:1286870) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00bfcdd0_ghidra(void *this, double param_1_, int param_2, int param_3, int *param_4, int *param_5)
{
  GHIDRA_FRAME(0x48);
  float param_1 = (float)param_1_;
  extern uint LAB_00bfcefc();
  extern uint LAB_00bfcfcd();
  undefined4 stack0xffffffb4;
  char cVar1;
  int *piVar2;
  void *this_00;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  int *piVar9;
  float10 fVar10;
  float fVar11;
  longlong lVar12;
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define auStack_40 GHIDRA_FARR(undefined1, [8], 0x40)
#define pvStack_38 GHIDRA_FVAR(void *, 0x38)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
  
  piVar9 = param_5;
  piVar2 = *(int **)((int)this + 0x28);
  if (param_5 != piVar2) {
    if (param_5 != (int *)0x0) {
      (**(code **)(*param_5 + 0x60))((void *)(param_5));
    }
    *(int **)((int)this + 0x28) = piVar9;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 100))((void *)(piVar2));
    }
  }
  if (piVar9 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9));
    cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    if (cVar1 == '\0') {
      puVar5 = (undefined *)FUN_00b5b800();
      if (puVar5 == &DAT_01654c05) {
        iVar6 = FUN_01002bd0();
        piVar2 = (int *)FUN_00a1ad60(iVar6);
        cVar1 = (**(code **)(*piVar2 + 0x74))((void *)(piVar2), &DAT_0168d064);
        if (cVar1 != '\0') {
          piVar2 = (int *)&DAT_0168d064;
          iVar6 = FUN_01002bd0();
          this_00 = (void *)FUN_00a1ad60(iVar6);
          iVar6 = FUN_00ff3d40(this_00,piVar2);
          iVar3 = FUN_0104bde0(iVar6);
          if (iVar3 != -1) {
            cVar1 = FUN_00feba90(iVar6 + 0x88);
            if ((cVar1 != '\0') &&
               (lVar12 = FUN_00bc3190(iVar6 + 0x88),
               iVar3 != (int)lVar12 && -1 < iVar3 - (int)lVar12)) {
              iVar3 = FUN_00ffbe50();
              piVar2 = (int *)FUN_0108db30(iVar3);
              iVar3 = (**(code **)(*piVar9 + 0x10))((void *)(piVar9));
              iVar4 = FUN_01021090();
              if (iVar3 != iVar4) {
                param_5 = (int *)(**(code **)(*piVar9 + 0x10))((void *)(piVar9));
                piVar8 = (int *)FUN_00d61ce0(&iStack_44,(int *)*piVar2,piVar2,(int *)&param_5);
                if ((int *)*piVar8 == piVar2) goto LAB_00bfcefc;
              }
              fVar10 = FUN_0104bdc0(iVar6);
              param_1 = (float)(fVar10 * (float10)param_1);
            }
          }
        }
      }
    }
    else {
      piVar9 = (int *)0x0;
    }
  }
LAB_00bfcefc: ;
  if (*(char *)((int)this + 0x80) != '\0') {
    return;
  }
  puVar5 = (undefined *)FUN_00b5b800();
  if ((((puVar5 == &DAT_01654c10) &&
       (iVar6 = (**(code **)(*(int *)this + 0x5c))((void *)(this), 0x17f243b), iVar6 != 0)) &&
      (puVar7 = (uint *)FUN_00b18530(iVar6), puVar7 != (uint *)0x0)) &&
     (cVar1 = FUN_00f25370(puVar7), cVar1 == '\0')) {
    return;
  }
  if (*(int *)((int)this + 0x34) == 2) {
    return;
  }
  puVar5 = (undefined *)FUN_00b5b800();
  if ((puVar5 != &DAT_01654c05) || (param_3 != 10)) {
    *(int *)((int)this + 0x3c) = param_2;
    *(int *)((int)this + 0x74) = *param_4;
    *(int *)((int)this + 0x78) = param_4[1];
    *(int *)((int)this + 0x7c) = param_4[2];
  }
  switch(param_3) {
  case 3: ;
  case 4: ;
  case 0xc: ;
  case 0xe: ;
  case 0xf: ;
  case 0x10: ;
    goto switchD_00bfcf8b_caseD_3;
  }
  piVar2 = (int *)(**(code **)(*(int *)this + 0xc))((void *)(this));
  if (((piVar2 == (int *)0x0) || (iVar6 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xd0036e08), iVar6 == 0)) ||
     ((*(uint *)(iVar6 + 0xb58) >> 9 & 1) == 0)) {
LAB_00bfcfcd: ;
    param_5 = (int *)((uint)param_5 & 0xffffff00);
  }
  else {
    param_5 = (int *)CONCAT31(GHIDRA_PART(uint3, param_5, 1),1);
    if ((*(uint *)(iVar6 + 0xb58) & 0x2000) == 0) goto LAB_00bfcfcd;
  }
  piVar2 = param_5;
  piVar8 = (int *)(**(code **)(*(int *)this + 0xc))((void *)(this));
  FUN_00bfca80(piVar8,param_2,(char)piVar2);
  if (param_3 == 10) {
    if (*(int *)((int)this + 0x34) != 2) {
      *(float *)((int)this + 0x38) = *(float *)((int)this + 0x38) + param_1;
    }
    fVar10 = (float10)(**(code **)(*(int *)this + 0x58))((void *)(this));
    if (fVar10 < (float10)*(float *)((int)this + 0x38)) {
      fVar10 = (float10)(**(code **)(*(int *)this + 0x58))((void *)(this));
      *(float *)((int)this + 0x38) = (float)fVar10;
      return;
    }
  }
  else if ((param_3 != 0xb) &&
          (fVar11 = *(float *)((int)this + 0x38) - param_1, *(float *)((int)this + 0x38) = fVar11,
          fVar11 < 1.5258789e-05)) {
    *(undefined4 *)((int)this + 0x38) = 0;
    *(undefined4 *)((int)this + 0x34) = 2;
    FUN_00421c80(auStack_40,0);
    pvStack_38 = this;
    piStack_30 = piVar9;
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), &DAT_01622184,auStack_40,0);
    piVar2 = (int *)(**(code **)(*(int *)this + 0xc))((void *)(this), param_3);
    FUN_00f24b30(piVar2);
    FUN_00421cf0((undefined4 *)&stack0xffffffb4);
  }
switchD_00bfcf8b_caseD_3: ;
  return;
}
#undef iStack_44
#undef auStack_40
#undef pvStack_38
#undef piStack_30

// FUN_00bfd0d0 @ 0x00bfd0d0 (SporeApp(V2).c:1287017) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_var]
void FUN_00bfd0d0_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x40);
  char param_1 = (char)param_1_;
  undefined4 stack0xffffffb4;
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  float10 fVar5;
  char cVar6;
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define pvStack_38 GHIDRA_FVAR(void *, 0x38)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  fVar5 = (float10)(**(code **)(*(int *)this + 0x58))((void *)(this));
  if (((float10)*(float *)((int)this + 0x38) < fVar5) && (param_1 == '\0')) {
    piVar3 = (int *)(**(code **)(*(int *)this + 0xc))((void *)(this));
    uVar4 = FUN_00b18740(piVar3);
    if ((char)uVar4 == '\0') {
      piVar3 = (int *)(**(code **)(*(int *)this + 0xc))((void *)(this));
      cVar6 = '\0';
      uVar4 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
      piVar3 = (int *)(**(code **)(*(int *)this + 0xc))((void *)(this));
      FUN_00bfca80(piVar3,uVar4,cVar6);
    }
  }
  pcVar1 = *(code **)(*(int *)this + 0x58);
  iVar2 = *(int *)((int)this + 0x34);
  *(undefined4 *)((int)this + 0x34) = 0;
  fVar5 = (float10)(*pcVar1)((void *)(this));
  *(float *)((int)this + 0x38) = (float)fVar5;
  if (iVar2 != *(int *)((int)this + 0x34)) {
    uStack_10 = 0;
    LOCK();
    uStack_3c = 0;
    UNLOCK();
    ppuStack_40 = &PTR_FUN_013eb844;
    uStack_8 = 0;
    uStack_30 = 0;
    pvStack_38 = this;
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), &DAT_01622184,&ppuStack_40);
    FUN_00421cf0((undefined4 *)&stack0xffffffb4);
  }
  return;
}
#undef ppuStack_40
#undef uStack_3c
#undef pvStack_38
#undef uStack_30
#undef uStack_10
#undef uStack_8

// FUN_00bfd1a0 @ 0x00bfd1a0 (SporeApp(V2).c:1287068) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this, vcall_this_var]
undefined4 FUN_00bfd1a0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x40);
  float param_1 = (float)param_1_;
  undefined4 stack0xffffffb4;
  int iVar1;
  code *pcVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  float10 fVar6;
  char cVar7;
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define pvStack_38 GHIDRA_FVAR(void *, 0x38)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (0.0 < param_1) {
    fVar6 = (float10)(**(code **)(*(int *)this + 0x58))((void *)(this));
    if ((float10)*(float *)((int)this + 0x38) < fVar6) {
      piVar3 = (int *)(**(code **)(*(int *)this + 0xc))((void *)(this));
      (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
      piVar3 = (int *)(**(code **)(*(int *)this + 0xc))((void *)(this));
      uVar4 = FUN_00bfc900();
      if (((char)uVar4 != '\0') && (uVar5 = FUN_00b673c0(piVar3), (char)uVar5 != '\0')) {
        cVar7 = '\0';
        fVar6 = FUN_00b685e0(piVar3);
        FUN_00b69930(piVar3,(float)fVar6,cVar7);
      }
    }
    iVar1 = *(int *)((int)this + 0x34);
    pcVar2 = *(code **)(*(int *)this + 0x58);
    *(undefined4 *)((int)this + 0x34) = 0;
    *(float *)((int)this + 0x38) = *(float *)((int)this + 0x38) + param_1;
    fVar6 = (float10)(*pcVar2)((void *)(this));
    if (fVar6 < (float10)*(float *)((int)this + 0x38)) {
      *(float *)((int)this + 0x38) = (float)fVar6;
    }
    if (iVar1 != *(int *)((int)this + 0x34)) {
      uStack_10 = 0;
      LOCK();
      uStack_3c = 0;
      UNLOCK();
      ppuStack_40 = &PTR_FUN_013eb844;
      uStack_8 = 0;
      uStack_30 = 0;
      pvStack_38 = this;
      piVar3 = (int *)SP_MessageServer();
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), &DAT_01622184,&ppuStack_40,0);
      FUN_00421cf0((undefined4 *)&stack0xffffffb4);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef ppuStack_40
#undef uStack_3c
#undef pvStack_38
#undef uStack_30
#undef uStack_10
#undef uStack_8

// FUN_00bfd2b0 @ 0x00bfd2b0 (SporeApp(V2).c:1287125) [ci_lift, frame, vcall_this, vcall_this_var, vcall_unknown_this]
void FUN_00bfd2b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x78);
  code *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  float *pfVar4;
  void *this;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
#define afStack_74 GHIDRA_FARR(float, [3], 0x74)
#define afStack_68 GHIDRA_FARR(float, [3], 0x68)
#define afStack_5c GHIDRA_FARR(float, [9], 0x5c)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  if (param_1[0xc] != 0) {
    local_34 = DAT_0168d174;
    local_30 = DAT_0168d178;
    local_36 = 0;
    local_2c = DAT_0168d17c;
    local_38 = 0;
    local_28 = 1.0;
    FUN_0041cb40(local_24,(undefined4 *)&DAT_0168d150);
    piVar2 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    local_34 = *puVar3;
    local_30 = puVar3[1];
    local_2c = puVar3[2];
    local_38 = local_38 | 4;
    local_36 = local_36 + 1;
    piVar2 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
    pfVar4 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    pfVar6 = afStack_74;
    this = (void *)FUN_00b3d350();
    FUN_00b7e3b0(this,pfVar6,pfVar4);
    FUN_006985b0(afStack_68,afStack_74);
    FUN_0069b440(afStack_5c,afStack_68,afStack_74);
    pcVar1 = *(code **)(*param_1 + 8);
    pfVar6 = afStack_5c;
    pfVar4 = local_24;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar4 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar4 = pfVar4 + 1;
    }
    local_38 = local_38 | 2;
    local_36 = local_36 + 1;
    piVar2 = (int *)(*pcVar1)((void *)(param_1));
    fVar7 = (float10)(**(code **)(*piVar2 + 0x74))((void *)(piVar2));
    local_28 = (float)fVar7;
    local_36 = local_36 + 1;
    (**(code **)(*(int *)param_1[0xc] + 0x18))(&local_38);
  }
  return;
}
#undef afStack_74
#undef afStack_68
#undef afStack_5c
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00bfd3e0 @ 0x00bfd3e0 (SporeApp(V2).c:1287190)
void FUN_00bfd3e0(void *this, int param_1)
{
  *(undefined ***)this = &PTR_FUN_01465d4c;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined1 *)((int)this + 0x18) = *(undefined1 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined ***)this = &PTR_FUN_01464448;
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  return;
}

// FUN_00bfd430 @ 0x00bfd430 (SporeApp(V2).c:1287208) [ci_lift, unknown_ret]
undefined4 FUN_00bfd430_ghidra(int param_1, int param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 0x28) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = &PTR_FUN_01465d4c;
      param_3[1] = 0;
      param_3[2] = *(undefined4 *)(param_1 + 8);
      param_3[3] = *(undefined4 *)(param_1 + 0xc);
      param_3[4] = *(undefined4 *)(param_1 + 0x10);
      param_3[5] = *(undefined4 *)(param_1 + 0x14);
      *(undefined1 *)(param_3 + 6) = *(undefined1 *)(param_1 + 0x18);
      param_3[7] = *(undefined4 *)(param_1 + 0x1c);
      *param_3 = &PTR_FUN_01464448;
      param_3[8] = *(undefined4 *)(param_1 + 0x20);
    }
    param_3 = param_3 + 10;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bfd490 @ 0x00bfd490 (SporeApp(V2).c:1287231)
void FUN_00bfd490(int param_1, int param_2, int param_3)
{
  for (; param_2 != param_1; param_2 = param_2 + -0x28) {
    *(undefined4 *)(param_3 + -0x20) = *(undefined4 *)(param_2 + -0x20);
    *(undefined4 *)(param_3 + -0x1c) = *(undefined4 *)(param_2 + -0x1c);
    *(undefined4 *)(param_3 + -0x18) = *(undefined4 *)(param_2 + -0x18);
    *(undefined4 *)(param_3 + -0x14) = *(undefined4 *)(param_2 + -0x14);
    *(undefined1 *)(param_3 + -0x10) = *(undefined1 *)(param_2 + -0x10);
    *(undefined4 *)(param_3 + -0xc) = *(undefined4 *)(param_2 + -0xc);
    *(undefined4 *)(param_3 + -8) = *(undefined4 *)(param_2 + -8);
    param_3 = param_3 + -0x28;
  }
  return;
}

// FUN_00bfd4e0 @ 0x00bfd4e0 (SporeApp(V2).c:1287249)
#undef DAT_0168cb6c
#undef DAT_0168cb70
#undef DAT_0168cb74
#define DAT_0168cb6c (*(undefined4 *)GIMG(0x168cb6c))
#define DAT_0168cb70 (*(undefined4 *)GIMG(0x168cb70))
#define DAT_0168cb74 (*(undefined4 *)GIMG(0x168cb74))
undefined4 * FUN_00bfd4e0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_014698e8;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  puVar1 = param_1 + 4;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *puVar1 = puVar1;
  param_1[5] = puVar1;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0x41200000;
  param_1[0xc] = 0;
  param_1[0xe] = 0x41200000;
  param_1[0xd] = 0;
  param_1[0xf] = 0xffffffff;
  param_1[0x10] = 0x3f000000;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = DAT_0168cb6c;
  param_1[0x14] = DAT_0168cb70;
  param_1[0x15] = DAT_0168cb74;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 1;
  param_1[0x1c] = 0;
  param_1[0x1d] = DAT_0168cb6c;
  param_1[0x1e] = DAT_0168cb70;
  param_1[0x1f] = DAT_0168cb74;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined1 *)((int)param_1 + 0x81) = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  FUN_00b63890(param_1 + 0x26);
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  return param_1;
}
#undef DAT_0168cb6c
#undef DAT_0168cb70
#undef DAT_0168cb74
#define DAT_0168cb6c (*(float *)GIMG(0x168cb6c))
#define DAT_0168cb70 (*(float *)GIMG(0x168cb70))
#define DAT_0168cb74 (*(float *)GIMG(0x168cb74))

// FUN_00bfd5f0 @ 0x00bfd5f0 (SporeApp(V2).c:1287300)
undefined4 * FUN_00bfd5f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00bfcd00(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
