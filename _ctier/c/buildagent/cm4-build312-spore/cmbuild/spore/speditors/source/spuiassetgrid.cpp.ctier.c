/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00648aa0 @ 0x00648aa0 (SporeApp(V2).c:309706)
void FUN_00648aa0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)param_1[1];
  puVar3 = FUN_00646140(puVar2,puVar2,puVar1);
  FUN_00645ff0((uint)puVar3,param_1[1]);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x66666667) >> 0x20);
  param_1[1] = param_1[1] + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
  return;
}

// FUN_00648d90 @ 0x00648d90 (SporeApp(V2).c:309889) [ci_lift, code_label, frame, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00648d90_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00648dea();
  void *this_00;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined4 uVar13;
  char cVar14;
  int **ppiVar15;
#define local_43 GHIDRA_FVAR(char, 0x43)
#define local_42 GHIDRA_FVAR(char, 0x42)
#define local_41 GHIDRA_FVAR(char, 0x41)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(float *, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined1, 0x18)
#define puStack_14 GHIDRA_FVAR(uint *, 0x14)
#define puStack_10 GHIDRA_FVAR(uint *, 0x10)
#define puStack_c GHIDRA_FVAR(uint *, 0xc)
  
  iVar11 = 0;
  local_34 = (int *)0x0;
  local_41 = '\0';
  local_30 = (float *)0x0;
  local_42 = '\0';
  local_43 = '\0';
  if (param_1 == 0) {
LAB_00648dea: ;
    piVar8 = (int *)((int)this + 0xcc);
    if (0 < (*(int *)((int)this + 0xd0) - *(int *)((int)this + 0xcc)) / 0x14) {
      iVar10 = 0;
      do {
        this_00 = *(void **)(*piVar8 + 0xc + iVar10);
        if (this_00 != (void *)0x0) {
          FUN_00657930(this_00,0);
        }
        iVar11 = iVar11 + 1;
        iVar10 = iVar10 + 0x14;
      } while (iVar11 < (*(int *)((int)this + 0xd0) - *piVar8) / 0x14);
    }
    puVar1 = (undefined4 *)*piVar8;
    puVar2 = *(undefined4 **)((int)this + 0xd0);
    puVar3 = FUN_00646140(puVar2,puVar2,puVar1);
    FUN_00645ff0((uint)puVar3,*(uint *)((int)this + 0xd0));
    iVar11 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x66666667) >> 0x20);
    *(int *)((int)this + 0xd0) =
         *(int *)((int)this + 0xd0) + ((iVar11 >> 3) - (iVar11 >> 0x1f)) * 0x14;
  }
  else {
    local_41 = *(char *)(param_1 + 0x10);
    local_34 = *(int **)(param_1 + 0xc);
    local_30 = *(float **)(param_1 + 0x14);
    local_42 = *(char *)(param_1 + 0x18);
    local_43 = *(char *)(param_1 + 0x19);
    if (local_42 == '\0') goto LAB_00648dea;
  }
  if ((local_34 != (int *)0x0) && ((int *)local_34[0x24] != (int *)0x0)) {
    puVar4 = (uint *)(**(code **)(*(int *)local_34[0x24] + 0x40))();
    uStack_24 = *puVar4;
    uStack_20 = puVar4[1];
    uStack_1c = puVar4[2];
    param_1 = 0xffffffff;
    if (*(void **)((int)this + 0xbc) != (void *)0x0) {
      param_1 = FUN_0064f280(*(void **)((int)this + 0xbc),(int)local_34);
    }
    uVar9 = param_1;
    uStack_3c = 0xffffffff;
    piStack_40 = local_34;
    if (((local_43 != '\0') && (*(int *)((int)this + 0xbc) != 0)) && (-1 < (int)param_1)) {
      uVar5 = FUN_00653b80(*(int *)((int)this + 0xbc));
      uVar6 = FUN_00653c40(*(int *)((int)this + 0xbc));
      if ((-1 < (int)uVar5) && (-1 < (int)uVar6)) {
        if ((int)uVar6 <= (int)uVar9) {
          uVar5 = uVar6;
        }
        uStack_3c = uVar5;
        if (-1 < (int)uVar5) {
          uVar5 = uVar5 - uVar9;
          uVar9 = (int)uVar5 >> 0x1f;
          FUN_00646fc0((void *)((int)this + 0xcc),
                       ((uVar5 ^ uVar9) - uVar9) +
                       (*(int *)((int)this + 0xd0) - *(int *)((int)this + 0xcc)) / 0x14);
        }
      }
    }
    do {
      if (((*(void **)((int)this + 0xbc) != (void *)0x0) && (-1 < (int)param_1)) &&
         (puVar4 = (uint *)FUN_0064f2c0(*(void **)((int)this + 0xbc),param_1), puVar4 != (uint *)0x0
         )) {
        uStack_24 = *puVar4;
        uStack_20 = puVar4[1];
        uStack_1c = puVar4[2];
        piStack_40 = (int *)puVar4[4];
      }
      if (((uStack_24 != 0) || (uStack_20 != 0)) || (uStack_1c != 0)) {
        puVar4 = *(uint **)((int)this + 0xd0);
        puVar7 = (uint *)FUN_00646030(*(int *)((int)this + 0xcc),(int)puVar4,&uStack_24);
        if (puVar7 != puVar4) {
          bVar12 = uStack_24 < *puVar7;
          if ((uStack_24 == *puVar7) && (bVar12 = uStack_1c < puVar7[2], uStack_1c == puVar7[2])) {
            bVar12 = uStack_20 < puVar7[1];
          }
          if ((!bVar12) && (puVar7 != puVar7 + 5)) {
            puVar4 = puVar7;
          }
        }
        if (puVar4 == *(uint **)((int)this + 0xd0)) {
          FUN_00657930(piStack_40,1);
          piStack_2c = (int *)0x0;
          iStack_28 = 0;
          if (piStack_40 != (int *)0x0) {
            (**(code **)*piStack_40)((void *)(piStack_40));
            piStack_2c = piStack_40;
          }
          piVar8 = piStack_2c;
          iVar11 = piStack_40[0x24];
          iVar10 = 0;
          if (iVar11 != 0) {
            (*(code *)**(undefined4 **)(iVar11 + 0x10))((void *)(iVar11 + 0x10));
            iVar10 = iVar11;
            iStack_28 = iVar11;
          }
          ppiVar15 = &piStack_2c;
          puVar4 = FUN_00648ce0((void *)((int)this + 0xcc),&uStack_24);
          FUN_00645db0(puVar4,(int *)ppiVar15);
          if (iVar10 != 0) {
            (**(code **)(*(int *)(iVar10 + 0x10) + 4))((void *)(iVar10 + 0x10));
          }
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
          }
        }
        else if ((local_42 != '\0') && (local_43 == '\0')) {
          FUN_00657930(piStack_40,0);
          FUN_00648af0((void *)((int)this + 0xcc),puVar4);
          local_34 = (int *)0x0;
        }
      }
      if ((-1 < (int)param_1) && (-1 < (int)uStack_3c)) {
        if ((int)param_1 < (int)uStack_3c) {
          param_1 = param_1 + 1;
        }
        else if ((int)uStack_3c < (int)param_1) {
          param_1 = param_1 - 1;
        }
      }
    } while ((((local_42 != '\0') && (local_43 != '\0')) && (-1 < (int)uStack_3c)) &&
            (param_1 != uStack_3c));
  }
  puVar4 = (uint *)((int)this + 0xcc);
  FUN_00646c90(&puStack_14,(int *)puVar4);
  uVar9 = *puVar4;
  *puVar4 = (uint)puStack_14;
  uVar5 = *(uint *)((int)this + 0xd0);
  *(uint **)((int)this + 0xd0) = puStack_10;
  *(uint **)((int)this + 0xd4) = puStack_c;
  FUN_00645ff0(uVar9,uVar5);
  if (uVar9 != 0) {
    FUN_00f47380(uVar9);
  }
  if (*(int *)((int)this + 200) != 0) {
    uVar9 = 0;
    puStack_14 = (uint *)0x0;
    puStack_10 = (uint *)0x0;
    puStack_c = (uint *)0x0;
    FUN_00646c00(&puStack_14,(int)(*(int *)((int)this + 0xd0) - *puVar4) / 0x14);
    iVar10 = *(int *)((int)this + 0xd0) - *puVar4;
    iVar11 = iVar10 >> 0x1f;
    if (iVar10 / 0x14 + iVar11 != iVar11) {
      iVar11 = 0;
      do {
        param_1 = *(uint *)(iVar11 + 0x10 + *puVar4);
        if (puStack_10 < puStack_c) {
          puVar7 = puStack_10 + 1;
          if (puStack_10 != (uint *)0x0) {
            *puStack_10 = param_1;
          }
        }
        else {
          FUN_00630b30(&puStack_14,puStack_10,&param_1);
          puVar7 = puStack_10;
        }
        puStack_10 = puVar7;
        uVar9 = uVar9 + 1;
        iVar11 = iVar11 + 0x14;
      } while (uVar9 < (uint)((int)(*(int *)((int)this + 0xd0) - *puVar4) / 0x14));
    }
    if (puStack_14 == puStack_10) {
      FUN_006563c0(&uStack_24);
      uStack_20 = CONCAT31(GHIDRA_PART(uint3, uStack_20, 1),*(undefined1 *)((int)this + 0x236));
      FUN_006571e0(*(void **)((int)this + 200),0,(int *)&uStack_24,0);
    }
    else {
      FUN_006563c0(&uStack_24);
      uVar9 = uStack_20;
      uStack_24 = *(uint *)((int)this + 0x1a8);
      uStack_1c = *(uint *)((int)this + 0x20);
      uStack_18 = *(undefined1 *)((int)this + 0x23d);
      GHIDRA_PART(uchar, uStack_20, 3) = SUB41(uVar9,3);
      GHIDRA_PART(uint3, uStack_20, 0) =
           (uint3)CONCAT11(*(undefined1 *)((int)this + 0x24),*(undefined1 *)((int)this + 0x236));
      FUN_00656c70(*(void **)((int)this + 200),1,(int *)&uStack_24,(int *)&puStack_14);
    }
    if ((puStack_14 != (uint *)0x0) && (puStack_14[-1] != 0)) {
      FUN_00f47380((int)puStack_14);
    }
  }
  if (((local_41 != '\0') && (local_34 != (int *)0x0)) && ((int *)local_34[0x24] != (int *)0x0)) {
    param_1 = (**(code **)(*(int *)local_34[0x24] + 0x24))();
    piVar8 = (int *)FUN_00646f40((void *)((int)this + 0x138),&param_1);
    if (*piVar8 != 0) {
      cVar14 = '\0';
      if (local_30 == (float *)0x0) {
        if ((*(char *)((int)this + 0x2a) == '\0') || ((int *)local_34[10] == (int *)0x0)) {
          local_30 = (float *)0x0;
          uVar13 = 1;
        }
        else {
          cVar14 = '\0';
          local_30 = (float *)FUN_00805fe0(&uStack_24,(int *)local_34[10]);
          uVar13 = 1;
        }
      }
      else {
        uVar13 = 1;
      }
      goto LAB_0064931d;
    }
  }
  cVar14 = '\x01';
  local_30 = (float *)0x0;
  uVar13 = 0;
LAB_0064931d: ;
  FUN_006478c0(this,uVar13,local_30,cVar14);
  if (*(void **)((int)this + 0xbc) != (void *)0x0) {
    FUN_006528f0(*(void **)((int)this + 0xbc));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_43
#undef local_42
#undef local_41
#undef piStack_40
#undef uStack_3c
#undef local_34
#undef local_30
#undef piStack_2c
#undef iStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef puStack_14
#undef puStack_10
#undef puStack_c

// FUN_0064fa20 @ 0x0064fa20 (SporeApp(V2).c:314986) [vcall_this]
void FUN_0064fa20(void *this, int param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float local_1c;
  
  local_1c = 6.0;
  uVar3 = 0x96;
  uVar2 = 8;
  iVar1 = FUN_00401030();
  if ((iVar1 != 0) && (iVar1 = FUN_00401030(), *(int *)(iVar1 + 0x18) != 0)) {
    iVar1 = FUN_00401030();
    fVar4 = FUN_004e1c70(*(int **)(iVar1 + 0x18),0xac40f7e5,6.0);
    local_1c = (float)fVar4;
    iVar1 = FUN_00401030();
    uVar3 = FUN_004e1c30(*(int **)(iVar1 + 0x18),0xdfcb730e,0x96);
    iVar1 = FUN_00401030();
    uVar2 = FUN_004e1c30(*(int **)(iVar1 + 0x18),0xdf8c884d,8);
  }
  fVar6 = *(float *)((int)this + 0x180);
  if (*(float *)((int)this + 0x180) <= 0.0) {
    fVar6 = 0.0;
  }
  if (*(float *)((int)this + 0x188) <= fVar6) {
    fVar6 = *(float *)((int)this + 0x188);
  }
  *(float *)((int)this + 0x180) = fVar6;
  if (((*(int *)((int)this + 0x2c) != 0) &&
      (*(int *)((int)this + 0xe8) != *(int *)((int)this + 0xec))) &&
     (fVar6 != *(float *)((int)this + 0x184))) {
    fVar6 = (float)param_1;
    if (param_1 < 0) {
      fVar6 = fVar6 + 4.2949673e+09;
    }
    fVar6 = fVar6 * local_1c * 0.001;
    fVar5 = 0.0;
    if (0.0 <= fVar6) {
      fVar5 = fVar6;
    }
    if (1.0 <= fVar5) {
      fVar5 = 1.0;
    }
    fVar6 = *(float *)((int)this + 0x184);
    *(uint *)((int)this + 0x194) = (uint)(fVar6 < *(float *)((int)this + 0x180));
    fVar6 = (*(float *)((int)this + 0x180) - fVar6) * fVar5 + fVar6;
    *(float *)((int)this + 0x184) = fVar6;
    if (*(int *)((int)this + 0x18c) != 0) {
      (**(code **)(**(int **)(*(int *)((int)this + 0x18c) + 0x20) + 0x24))((void *)(*(int *)(*(int *)((int)this + 0x18c) + 0x20)), (int)fVar6,1);
    }
    if (*(int *)((int)this + 0x198) == 0) {
      *(undefined4 *)((int)this + 0x198) = 2;
    }
    if (ABS(*(float *)((int)this + 0x184) - *(float *)((int)this + 0x180)) < 0.5) {
      *(float *)((int)this + 0x184) = *(float *)((int)this + 0x180);
    }
  }
  if (*(float *)((int)this + 0x184) == *(float *)((int)this + 0x180)) {
    *(undefined1 *)((int)this + 400) = 0;
  }
  if (*(int *)((int)this + 0x18c) != 0) {
    (**(code **)(**(int **)(*(int *)((int)this + 0x18c) + 0x20) + 0x4c))((void *)(*(int *)(*(int *)((int)this + 0x18c) + 0x20)), uVar3);
    (**(code **)(**(int **)(*(int *)((int)this + 0x18c) + 0x20) + 0x54))((void *)(*(int *)(*(int *)((int)this + 0x18c) + 0x20)), uVar2);
  }
  return;
}

// FUN_00650020 @ 0x00650020 (SporeApp(V2).c:315282) [vcall_this]
void FUN_00650020(int param_1)
{
  float fVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  float fVar6;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar3 = FUN_00401030();
    if (iVar3 != 0) {
      iVar3 = FUN_00401030();
      if (*(int *)(iVar3 + 0x18) != 0) {
        iVar3 = FUN_00401030();
        fVar5 = FUN_004e1c70(*(int **)(iVar3 + 0x18),0xce9d3dfa,5.0);
        *(float *)(param_1 + 0x120) = (float)fVar5;
        iVar3 = FUN_00401030();
        fVar5 = FUN_004e1c70(*(int **)(iVar3 + 0x18),0x419d8685,3.0);
        *(float *)(param_1 + 0x11c) = (float)fVar5;
        iVar3 = FUN_00401030();
        fVar5 = FUN_004e1c70(*(int **)(iVar3 + 0x18),0xf0de9b7f,0.0);
        *(float *)(param_1 + 0x128) = (float)fVar5;
      }
    }
    *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x11c);
    pfVar4 = (float *)(**(code **)(**(int **)(param_1 + 0x2c) + 0x38))((void *)(*(int *)(param_1 + 0x2c)));
    fVar6 = *pfVar4;
    fVar1 = pfVar4[2];
    iVar3 = (int)((fVar1 - fVar6) / *(float *)(param_1 + 0x104));
    *(int *)(param_1 + 0x110) = iVar3;
    if (iVar3 < 1) {
      *(undefined4 *)(param_1 + 0x110) = 1;
    }
    fVar6 = ((fVar1 - fVar6) - (float)*(int *)(param_1 + 0x110) * *(float *)(param_1 + 0x104)) /
            (float)(*(int *)(param_1 + 0x110) + 1);
    *(float *)(param_1 + 0x118) = fVar6;
    *(float *)(param_1 + 0x120) = fVar6;
    if ((*(int *)(param_1 + 0x18c) != 0) &&
       (piVar2 = *(int **)(*(int *)(param_1 + 0x18c) + 0x20), piVar2 != (int *)0x0)) {
      iVar3 = (**(code **)(*piVar2 + 0x40))((void *)(piVar2));
      fVar6 = (float)iVar3 / (*(float *)(param_1 + 0x108) + *(float *)(param_1 + 0x11c));
      iVar3 = (int)ROUND(fVar6);
      if ((float)iVar3 < fVar6) {
        iVar3 = iVar3 + 1;
      }
      *(int *)(param_1 + 0x114) = iVar3 + 1;
      return;
    }
    *(undefined4 *)(param_1 + 0x114) = 1;
  }
  return;
}

// FUN_00650190 @ 0x00650190 (SporeApp(V2).c:315339) [vcall_this]
undefined4 FUN_00650190(void *this, undefined4 param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  float10 fVar6;
  float fVar7;
  
  fVar7 = param_2;
  uVar3 = *(uint *)((int)param_2 + 8);
  if (uVar3 < 0x287259f7) {
    if (uVar3 == 0x287259f6) {
      uVar3 = *(uint *)((int)param_2 + 0xc);
      if (uVar3 == 0x14580f81) {
        piVar4 = (int *)EA_Audio_GetSystemAT();
        if (piVar4 == (int *)0x0) {
          uVar2 = 0;
        }
        else {
          uVar2 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
        }
        FUN_00435ed0(0xbbc12fc8,uVar2);
        piVar4 = (int *)SP_MessageServer();
        uVar2 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0xbf7280e2,0,0);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      iVar1 = 0;
      do {
        if (uVar3 == (&DAT_01400420)[iVar1]) {
          piVar4 = (int *)EA_Audio_GetSystemAT();
          if (piVar4 == (int *)0x0) {
            uVar2 = 0;
          }
          else {
            uVar2 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
          }
          FUN_00435ed0(0x3e89cd9e,uVar2);
          uVar2 = FUN_0064eb60(this,iVar1,'\0');
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < 0x18);
      return uVar3 & 0xffffff00;
    }
    if (uVar3 == 6) {
      if ((*(int *)((int)param_2 + 4) == *(int *)((int)this + 0x2c)) ||
         ((*(int *)((int)this + 0x18c) != 0 &&
          (uVar3 = (**(code **)(**(int **)(*(int *)((int)this + 0x18c) + 0x18) + 0x10))((void *)(*(int *)(*(int *)((int)this + 0x18c) + 0x18))),
          *(uint *)((int)param_2 + 4) == uVar3)))) {
        piVar4 = (int *)DoAllocateBuckets_e68c90(0x1c,&DAT_013f6b3c,0);
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4[1] = (int)&PTR_FUN_013ef094;
          piVar4[2] = 0;
          *piVar4 = (int)&PTR_FUN_013ff800;
          piVar4[1] = (int)&PTR_LAB_013ff7fc;
          piVar4[3] = 0;
          *(undefined1 *)(piVar4 + 4) = 0;
          piVar4[5] = 0;
          *(undefined1 *)(piVar4 + 6) = 0;
          *(undefined1 *)((int)piVar4 + 0x19) = 0;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        piVar5 = (int *)SP_MessageServer();
        uVar3 = (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x94174b89,piVar4,0);
        if (piVar4 != (int *)0x0) {
          uVar3 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
          return uVar3 & 0xffffff00;
        }
      }
    }
    else if ((uVar3 == 9) &&
            (((uVar3 = *(uint *)((int)param_2 + 4), uVar3 == *(uint *)((int)this + 0x2c) ||
              (uVar3 == *(uint *)(*(int *)((int)this + 0x18c) + 0x18))) ||
             (uVar3 == *(uint *)((int)this + 0x5c))))) {
      param_2 = 0.8;
      iVar1 = FUN_00401030();
      if ((iVar1 != 0) && (iVar1 = FUN_00401030(), *(int *)(iVar1 + 0x18) != 0)) {
        iVar1 = FUN_00401030();
        fVar6 = FUN_004e1c70(*(int **)(iVar1 + 0x18),0xfd92843d,0.8);
        param_2 = (float)fVar6;
      }
      fVar7 = *(float *)((int)this + 0x180) - (float)*(int *)((int)fVar7 + 0x18) * param_2;
      *(float *)((int)this + 0x180) = fVar7;
      if (fVar7 <= 0.0) {
        fVar7 = 0.0;
      }
      if (*(float *)((int)this + 0x188) <= fVar7) {
        fVar7 = *(float *)((int)this + 0x188);
      }
      *(float *)((int)this + 0x180) = fVar7;
      *(undefined1 *)((int)this + 400) = 1;
      uVar2 = FUN_00804f50('\x01');
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  else if (((uVar3 == 0x8ef0c8dd) && (uVar3 = *(uint *)((int)this + 0x18c), uVar3 != 0)) &&
          (*(int *)((int)param_2 + 4) == *(int *)(uVar3 + 0x10))) {
    if (*(char *)((int)this + 400) == '\0') {
      iVar1 = (**(code **)(**(int **)(uVar3 + 0x20) + 0x28))((void *)(*(int *)(uVar3 + 0x20)));
      fVar7 = (float)iVar1;
      uVar3 = (uint)(*(float *)((int)this + 0x184) <= fVar7 &&
                    fVar7 != *(float *)((int)this + 0x184));
      *(uint *)((int)this + 0x194) = uVar3;
      *(float *)((int)this + 0x184) = fVar7;
      *(float *)((int)this + 0x180) = fVar7;
    }
    if (*(int *)((int)this + 0x198) == 0) {
      *(undefined4 *)((int)this + 0x198) = 2;
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_00650470 @ 0x00650470 (SporeApp(V2).c:315460) [frame, vcall_this]
void FUN_00650470(int param_1)
{
  GHIDRA_FRAME(0x20);
  float *pfVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00650020(param_1);
  iVar4 = *(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 5;
  if (0 < iVar4) {
    local_20 = 0;
    iVar3 = 0;
    do {
      pfVar1 = (float *)(local_20 + 0x14 + *(int *)(param_1 + 0xe8));
      if (0 < *(int *)(param_1 + 0x110)) {
        *pfVar1 = (float)(int)ROUND((*(float *)(param_1 + 0x118) + *(float *)(param_1 + 0x104)) *
                                    (float)(iVar3 % *(int *)(param_1 + 0x110))) +
                  *(float *)(param_1 + 0x120);
        pfVar1[1] = (float)(int)ROUND((*(float *)(param_1 + 0x11c) + *(float *)(param_1 + 0x108)) *
                                      (float)(iVar3 / *(int *)(param_1 + 0x110))) +
                    *(float *)(param_1 + 0x124);
      }
      iVar3 = iVar3 + 1;
      local_20 = local_20 + 0x20;
    } while (iVar3 < iVar4);
  }
  iVar4 = *(int *)(param_1 + 0xe8);
  local_14 = 0.0;
  if (iVar4 != *(int *)(param_1 + 0xec)) {
    local_14 = *(float *)((*(int *)(param_1 + 0xec) - iVar4 >> 5) * 0x20 + -8 + iVar4);
  }
  puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x2c) + 0x38))((void *)(*(int *)(param_1 + 0x2c)));
  uStack_10 = *puVar2;
  uStack_c = puVar2[1];
  uStack_8 = puVar2[2];
  fStack_4 = *(float *)(param_1 + 0x108) + local_14;
  (**(code **)(**(int **)(param_1 + 0x2c) + 0x6c))((void *)(*(int *)(param_1 + 0x2c)), &uStack_10);
  return;
}
#undef local_20
#undef local_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef fStack_4

// FUN_00650630 @ 0x00650630 (SporeApp(V2).c:315539) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00650630_ghidra(int param_1, undefined4 param_2, int *param_3)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  float *pfVar10;
  char *pcVar11;
  undefined4 uVar12;
  float fVar13;
  int *unaff_retaddr;
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define pcStack_18 GHIDRA_FVAR(char *, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define apcStack_8 GHIDRA_FARR(char *, [2], 0x8)
  
  iVar2 = param_1;
  if ((char)param_3 == '\0') {
    if (((*(int *)(param_1 + 0x48) != 0) && (*(int **)(param_1 + 0x20) != (int *)0x0)) &&
       (*(int *)(param_1 + 0x1c) != 0)) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0xdc))((void *)(*(int *)(param_1 + 0x20)), *(int *)(param_1 + 0x48));
      (**(code **)(**(int **)(param_1 + 0x1c) + 0xd8))((void *)(*(int *)(param_1 + 0x1c)), *(undefined4 *)(param_1 + 0x48));
    }
    if (((*(int *)(param_1 + 0x4c) != 0) && (*(int **)(param_1 + 0x24) != (int *)0x0)) &&
       (*(int *)(param_1 + 0x1c) != 0)) {
      (**(code **)(**(int **)(param_1 + 0x24) + 0xdc))((void *)(*(int *)(param_1 + 0x24)), *(int *)(param_1 + 0x4c));
      (**(code **)(**(int **)(param_1 + 0x1c) + 0xd8))((void *)(*(int *)(param_1 + 0x1c)), *(undefined4 *)(param_1 + 0x4c));
    }
    if (*(int *)(param_1 + 0xe0) != 0) {
      FUN_0065fa20(*(int *)(param_1 + 0xe0));
      piVar5 = *(int **)(param_1 + 0xe0);
      if (piVar5 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0xe0) = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (*(int *)(param_1 + 0xe4) != 0) {
      FUN_00671c00(*(int *)(param_1 + 0xe4));
      piVar5 = *(int **)(param_1 + 0xe4);
      if (piVar5 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0xe4) = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (*(int **)(param_1 + 0x28) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x28) + 0x108))((void *)(*(int *)(param_1 + 0x28)), param_1);
    }
    if (*(int **)(param_1 + 0x48) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x48) + 0x108))((void *)(*(int *)(param_1 + 0x48)), param_1);
    }
    if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x108))((void *)(*(int *)(param_1 + 0x2c)), param_1);
    }
    if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x5c) + 0x108))((void *)(*(int *)(param_1 + 0x5c)), param_1);
    }
    if (*(int *)(param_1 + 0x18c) != 0) {
      piVar5 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x18c) + 0x18) + 0x10))((void *)(*(int *)(*(int *)(param_1 + 0x18c) + 0x18)));
      (**(code **)(*piVar5 + 0x108))((void *)(piVar5), param_1);
      FUN_0082a450(*(int *)(param_1 + 0x18c));
      piVar5 = *(int **)(param_1 + 0x18c);
      if (piVar5 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x18c) = 0;
                    // WARNING: Could not recover jumptable at 0x00650786. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
        return;
      }
    }
  }
  else {
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),-0xc3923e7,'\x01');
    piVar5 = *(int **)(param_1 + 0x28);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x28) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (*(int **)(param_1 + 0x28) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x28) + 0x104))((void *)(*(int *)(param_1 + 0x28)), param_1);
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x6737ba8,'\x01');
    piVar5 = *(int **)(param_1 + 0x48);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x48) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (*(int **)(param_1 + 0x48) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x48) + 0x104))((void *)(*(int *)(param_1 + 0x48)), param_1);
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7d13d20,'\x01');
    piVar5 = *(int **)(param_1 + 0x4c);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x4c) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),-0xc3927e7,'\x01');
    piVar5 = *(int **)(param_1 + 0x2c);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x2c) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x104))((void *)(*(int *)(param_1 + 0x2c)), param_1);
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x14248528,'\x01');
    piVar5 = *(int **)(param_1 + 0x50);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x50) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x34346c9e,'\x01');
    piVar5 = *(int **)(param_1 + 0x54);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x54) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x14936ecb,'\x01');
    piVar5 = *(int **)(param_1 + 0x58);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x58) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x5949e98,'\x01');
    piVar5 = *(int **)(param_1 + 0x68);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x68) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7e31d60,'\x01');
    piVar5 = *(int **)(param_1 + 0x6c);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x6c) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x2218130a,'\x01');
    piVar5 = *(int **)(param_1 + 0x70);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(param_1 + 0x70) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piStack_28 = (int *)(param_1 + 0x80);
    param_1 = 0;
    do {
      piVar6 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),(&DAT_01400420)[param_1],'\x01');
      piVar5 = (int *)*piStack_28;
      if (piVar6 != piVar5) {
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
        }
        *piStack_28 = (int)piVar6;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      if (*piStack_28 == 0) {
        iVar7 = FUN_0066a800(param_1);
        if (iVar7 != 0) {
          iVar1 = *(int *)(iVar7 + 0x28);
          fStack_1c = *(float *)(iVar7 + 0x2c);
          pcStack_18 = *(char **)(iVar7 + 0x30);
          if (iVar1 != 0) {
            puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
            if (puVar8 == (undefined4 *)0x0) {
              piVar5 = (int *)0x0;
            }
            else {
              piVar5 = (int *)cSPUILayout_cSPUILayout(puVar8);
              if (piVar5 != (int *)0x0) {
                (**(code **)(*piVar5 + 4))((void *)(piVar5));
              }
            }
            apcStack_8[0] = pcStack_18;
            fStack_c = 6.801953e-36;
            iStack_10 = iVar1;
            cSPUILayout_Init(piVar5,&iStack_10,'\x01',0x5b598fa);
            fVar13 = *(float *)(iVar7 + 8);
            if (fStack_1c != 0.0) {
              fVar13 = fStack_1c;
            }
            piVar6 = cSPUILayout_FindWindowByID(piVar5,(int)fVar13,'\x01');
            piStack_24 = piVar6;
            if (piVar6 != (int *)0x0) {
              (**(code **)*piVar6)((void *)(piVar6));
              if (*(int *)(iVar2 + 0x70) != 0) {
                piVar9 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
                (**(code **)(*piVar9 + 0xdc))((void *)(piVar9), piVar6);
                (**(code **)(**(int **)(iVar2 + 0x70) + 0xd8))((void *)(*(int *)(iVar2 + 0x70)), piVar6);
                FUN_00ac9480(piStack_28,(int *)&piStack_24);
              }
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
            if (piVar5 != (int *)0x0) {
              (**(code **)(*piVar5 + 8))((void *)(piVar5));
            }
          }
        }
      }
      piStack_28 = piStack_28 + 1;
      param_1 = param_1 + 1;
    } while (param_1 < 0x18);
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),0x7ce5010,'\x01');
    piVar5 = *(int **)(iVar2 + 0x74);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(iVar2 + 0x74) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),0x7ce2701,'\x01');
    piVar5 = *(int **)(iVar2 + 0x78);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(iVar2 + 0x78) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),0x7ce2700,'\x01');
    piVar5 = *(int **)(iVar2 + 0x7c);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(iVar2 + 0x7c) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    pfVar10 = (float *)(**(code **)(**(int **)(iVar2 + 0x80) + 0x34))((void *)(*(int *)(iVar2 + 0x80)));
    *(float *)(iVar2 + 300) = pfVar10[2] - *pfVar10;
    iVar7 = (**(code **)(**(int **)(iVar2 + 0x80) + 0x34))((void *)(*(int *)(iVar2 + 0x80)));
    *(float *)(iVar2 + 0x130) = *(float *)(iVar7 + 0xc) - *(float *)(iVar7 + 4);
    pfVar10 = (float *)(**(code **)(**(int **)(iVar2 + 0x70) + 0x34))((void *)(*(int *)(iVar2 + 0x70)));
    *(float *)(iVar2 + 0x134) = pfVar10[2] - *pfVar10;
    if (((*(int *)(iVar2 + 0x6c) != 0) && (*(int *)(iVar2 + 0x70) != 0)) &&
       (*(int **)(iVar2 + 0x6c) != (int *)0x0)) {
      piVar5 = (int *)(**(code **)(**(int **)(iVar2 + 0x6c) + 0xc))((void *)(*(int *)(iVar2 + 0x6c)), 0xf15f4bd);
      if (piVar5 != (int *)0x0) {
        puVar8 = (undefined4 *)(**(code **)(**(int **)(iVar2 + 0x6c) + 0x38))((void *)(*(int *)(iVar2 + 0x6c)));
        uStack_20 = *puVar8;
        pcStack_18 = (char *)puVar8[2];
        (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0);
        pfVar10 = (float *)(**(code **)(**(int **)(iVar2 + 0x6c) + 0x38))((void *)(*(int *)(iVar2 + 0x6c)));
        fStack_14 = *pfVar10;
        fStack_c = pfVar10[2];
        pfVar10 = (float *)(**(code **)(**(int **)(iVar2 + 0x70) + 0x38))((void *)(*(int *)(iVar2 + 0x70)));
        (**(code **)(**(int **)(iVar2 + 0x70) + 0x70))
                  ((void *)(*(int *)(iVar2 + 0x70)), ((fStack_c - fStack_14) - (fStack_1c - ghidra_p2f((void *)(piStack_24)))) + *pfVar10,pfVar10[1])
        ;
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),0x14580f81,'\x01');
    piVar5 = *(int **)(iVar2 + 0x5c);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(iVar2 + 0x5c) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (*(int **)(iVar2 + 0x5c) != (int *)0x0) {
      (**(code **)(**(int **)(iVar2 + 0x5c) + 0x104))((void *)(*(int *)(iVar2 + 0x5c)), iVar2);
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),0x65666c8,'\x01');
    piVar5 = *(int **)(iVar2 + 0x60);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(iVar2 + 0x60) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),0x65666c0,'\x01');
    piVar5 = *(int **)(iVar2 + 100);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(iVar2 + 100) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    cVar4 = '\0';
    param_3 = (int *)0x0;
    piVar6 = (int *)PropertyManager();
    piVar5 = param_3;
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), 0xb55619c2,0x851d4139,&param_3);
    if (unaff_retaddr != (int *)0x0) {
      cVar3 = (**(code **)(*unaff_retaddr + 0x24))((void *)(unaff_retaddr), 0x6dcfc1b5,apcStack_8);
      if ((cVar3 != '\0') && (*(short *)(apcStack_8[0] + 0x12) == 1)) {
        pcVar11 = apcStack_8[0];
        if ((apcStack_8[0][0x10] & 0x30U) != 0) {
          pcVar11 = *(char **)apcStack_8[0];
        }
        cVar4 = *pcVar11;
      }
    }
    if ((*(int *)(iVar2 + 0x54) != 0) && (cVar4 != '\0')) {
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x110,&DAT_013f6b3c,0);
      if (puVar8 == (undefined4 *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = FUN_00661020(puVar8);
      }
      piVar6 = *(int **)(iVar2 + 0xe0);
      if (piVar5 != piVar6) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *(int **)(iVar2 + 0xe0) = piVar5;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      FUN_006625f0(*(void **)(iVar2 + 0xe0),*(int **)(iVar2 + 0x54),0xbda06a7c);
      FUN_0065fa80(*(void **)(iVar2 + 0xe0),1);
    }
    if (*(int *)(iVar2 + 0x58) != 0) {
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x68,&DAT_013f6b3c,0);
      if (puVar8 == (undefined4 *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = FUN_00671ec0(puVar8);
      }
      piVar6 = *(int **)(iVar2 + 0xe4);
      if (piVar5 != piVar6) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *(int **)(iVar2 + 0xe4) = piVar5;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      FUN_00671da0(*(void **)(iVar2 + 0xe4),*(int **)(iVar2 + 0x58));
      SP_cSPUISearchBox_SetVisibility(*(void **)(iVar2 + 0xe4),1);
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),0x654fce8,'\x01');
    piVar5 = *(int **)(iVar2 + 0x30);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(iVar2 + 0x30) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),0x654fdd0,'\x01');
    piVar5 = *(int **)(iVar2 + 0x34);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(iVar2 + 0x34) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),0x65402b0,'\x01');
    piVar5 = *(int **)(iVar2 + 0x38);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(iVar2 + 0x38) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),0x13d704e1,'\x01');
    piVar5 = *(int **)(iVar2 + 0x3c);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(iVar2 + 0x3c) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),0x53da7eec,'\x01');
    piVar5 = *(int **)(iVar2 + 0x40);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(iVar2 + 0x40) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar6 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),0x7aa9f70,'\x01');
    piVar5 = *(int **)(iVar2 + 0x44);
    if (piVar6 != piVar5) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)(iVar2 + 0x44) = piVar6;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (*(int **)(iVar2 + 0x28) != (int *)0x0) {
      FUN_00806bf0(*(int **)(iVar2 + 0x28));
    }
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"UI/ScrollFrameVertical",0);
    if (puVar8 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_0082a040(puVar8);
    }
    piVar6 = *(int **)(iVar2 + 0x18c);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)(iVar2 + 0x18c) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    cVar4 = FUN_0082a140(*(void **)(iVar2 + 0x18c),-0x51082946,0);
    if (cVar4 == '\0') {
      piVar5 = *(int **)(iVar2 + 0x18c);
      if (piVar5 != (int *)0x0) {
        *(undefined4 *)(iVar2 + 0x18c) = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    else {
      piVar9 = cSPUILayout_FindWindowByID(*(void **)(iVar2 + 0x18),0x5460f69c,'\x01');
      piVar5 = *(int **)(*(int *)(iVar2 + 0x18c) + 0x10);
      piVar6 = *(int **)(*(int *)(iVar2 + 0x18c) + 0x18);
      (**(code **)(*piVar9 + 0xd8))((void *)(piVar9), piVar5);
      (**(code **)(*piVar9 + 0xec))((void *)(piVar9), piVar5);
      iVar7 = *piVar5;
      uVar12 = (**(code **)(**(int **)(iVar2 + 0x2c) + 0x38))((void *)(*(int *)(iVar2 + 0x2c)));
      (**(code **)(iVar7 + 0x6c))(uVar12);
      piVar5 = (int *)(**(code **)(**(int **)(iVar2 + 0x2c) + 0x10))((void *)(*(int *)(iVar2 + 0x2c)));
      (**(code **)(*piVar5 + 0xdc))((void *)(piVar5), *(undefined4 *)(iVar2 + 0x2c));
      (**(code **)(*piVar6 + 0xd8))((void *)(piVar6), *(undefined4 *)(iVar2 + 0x2c));
      (**(code **)(**(int **)(iVar2 + 0x2c) + 100))((void *)(*(int *)(iVar2 + 0x2c)), 0,0);
      piVar5 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x104))((void *)(piVar5), iVar2);
      }
      (**(code **)(**(int **)(*(int *)(iVar2 + 0x18c) + 0x20) + 0x1c))((void *)(*(int *)(*(int *)(iVar2 + 0x18c) + 0x20)), 1,1);
    }
    if (unaff_retaddr != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00651199. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*unaff_retaddr + 4))((void *)(unaff_retaddr));
      return;
    }
  }
  return;
}
#undef piStack_28
#undef piStack_24
#undef uStack_20
#undef fStack_1c
#undef pcStack_18
#undef fStack_14
#undef iStack_10
#undef fStack_c
#undef apcStack_8

// FUN_00651c80 @ 0x00651c80 (SporeApp(V2).c:316590) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00651c80_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_LAB_013ffad0;
  param_1[1] = &PTR_LAB_013ffac0;
  param_1[2] = &PTR_FUN_013ffabc;
  param_1[3] = &PTR_LAB_013ffaac;
  if (*(char *)(param_1 + 0x43) != '\0') {
    piVar1 = (int *)FUN_0067dd00();
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0);
    *(undefined1 *)(param_1 + 0x43) = 0;
  }
  if ((int *)param_1[0x70] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x70] + 4))();
  }
  if ((int *)param_1[0x67] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x67] + 4))();
  }
  if ((int *)param_1[99] != (int *)0x0) {
    (**(code **)(*(int *)param_1[99] + 4))();
  }
  piVar1 = (int *)param_1[0x4e];
  if (piVar1 != (int *)0x0) {
    param_1[0x4e] = 0;
    FUN_00571db0(piVar1,param_1[0x4f],param_1[0x50],param_1[0x51],param_1[0x52]);
  }
  FUN_0064f410(param_1[0x3a],param_1[0x3b]);
  iVar2 = param_1[0x3a];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[0x39] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x39] + 4))();
  }
  puVar3 = param_1 + 0x38;
  if ((int *)param_1[0x38] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x38] + 4))();
  }
  iVar2 = 0x17;
  do {
    piVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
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
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))();
  }
  param_1[3] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00651ff0 @ 0x00651ff0 (SporeApp(V2).c:316765) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00651ff0_ghidra(void *this, int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffc4;
  undefined4 stack0xffffffcc;
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  uint uVar6;
  undefined4 unaff_EDI;
  float10 fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
  
  uStack_40 = 0x651ffe;
  FUN_0066bd00();
  piVar5 = *(int **)((int)this + 0x1c);
  if (param_1 != piVar5) {
    if (param_1 != (int *)0x0) {
      uStack_40 = 0x652017;
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x1c) = param_1;
    if (piVar5 != (int *)0x0) {
      uStack_40 = 0x652027;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  piVar5 = *(int **)((int)this + 0x20);
  if (param_2 != piVar5) {
    if (param_2 != (int *)0x0) {
      uStack_40 = 0x65203e;
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + 0x20) = param_2;
    if (piVar5 != (int *)0x0) {
      uStack_40 = 0x65204e;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  piVar5 = *(int **)((int)this + 0x24);
  if (param_3 != piVar5) {
    if (param_3 != (int *)0x0) {
      uStack_40 = 0x652065;
      (**(code **)*param_3)((void *)(param_3));
    }
    *(int **)((int)this + 0x24) = param_3;
    if (piVar5 != (int *)0x0) {
      uStack_40 = 0x652075;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x108,&DAT_013f6b3c,0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    uStack_40 = 0x652096;
    piVar5 = FUN_00657f70(puVar4);
  }
  if (piVar5 != (int *)0x0) {
    uStack_40 = 0x6520a8;
    (**(code **)*piVar5)((void *)(piVar5));
  }
  uVar13 = *(undefined4 *)((int)this + 0x1c);
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), uVar13);
  uVar12 = 0;
  uVar11 = 0;
  (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0,0);
  fVar7 = FUN_006578d0((int)piVar5);
  *(float *)((int)this + 0x108) = (float)fVar7;
  fVar7 = FUN_006578f0((int)piVar5);
  *(float *)((int)this + 0x104) = (float)fVar7;
  (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
  (**(code **)(*piVar5 + 4))((void *)(piVar5));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)cSPUILayout_cSPUILayout(puVar4);
  }
  piVar2 = *(int **)((int)this + 0x18);
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    *(int **)((int)this + 0x18) = piVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  uVar8 = DAT_01525e7c;
  cSPUILayout_Init(*(void **)((int)this + 0x18),(int *)&stack0xffffffcc,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)((int)this + 0x18),*(int **)((int)this + 0x1c),'\x01',0x5b598fa);
  FUN_00810090(*(void **)((int)this + 0x18),FUN_00650630,this);
  FUN_00650630((int)this,*(undefined4 *)((int)this + 0x18),(int *)&DAT_00000001);
  if ((*(int **)((int)this + 0x48) != (int *)0x0) && (*(int *)((int)this + 0x20) != 0)) {
    FUN_00808d20(&uStack_28,*(int **)((int)this + 0x48),'\0');
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x48) + 0x10))((void *)(*(int *)((int)this + 0x48)));
    uVar10 = *(undefined4 *)((int)this + 0x48);
    (**(code **)(*piVar5 + 0xdc))((void *)(piVar5), uVar10);
    uVar9 = *(undefined4 *)((int)this + 0x48);
    (**(code **)(**(int **)((int)this + 0x20) + 0xd8))((void *)(*(int *)((int)this + 0x20)), uVar9);
    uStack_48 = uStack_24;
    puVar4 = (undefined4 *)
             (**(code **)(**(int **)((int)this + 0x20) + 0xc4))((void *)(*(int *)((int)this + 0x20)), &stack0xffffffc4,0x510a95b,uVar8);
    uVar12 = *puVar4;
    uVar13 = puVar4[1];
    puVar4 = (undefined4 *)
             (**(code **)(**(int **)((int)this + 0x20) + 0xc4))((void *)(*(int *)((int)this + 0x20)), &uStack_48,uVar10,uVar11);
    uStack_40 = *puVar4;
    unaff_EDI = puVar4[1];
    uStack_48 = uVar9;
    uStack_44 = uVar10;
    (**(code **)(**(int **)((int)this + 0x48) + 0x6c))((void *)(*(int *)((int)this + 0x48)), &uStack_48);
  }
  if ((*(int **)((int)this + 0x4c) != (int *)0x0) && (*(int *)((int)this + 0x24) != 0)) {
    FUN_00808d20(&uStack_28,*(int **)((int)this + 0x4c),'\0');
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x4c) + 0x10))((void *)(*(int *)((int)this + 0x4c)));
    (**(code **)(*piVar5 + 0xdc))((void *)(piVar5), *(undefined4 *)((int)this + 0x4c));
    (**(code **)(**(int **)((int)this + 0x24) + 0xd8))((void *)(*(int *)((int)this + 0x24)), *(undefined4 *)((int)this + 0x4c));
    uStack_44 = uStack_28;
    uStack_40 = uStack_24;
    uVar11 = 0x510a95b;
    (**(code **)(**(int **)((int)this + 0x24) + 0xc4))((void *)(*(int *)((int)this + 0x24)), &stack0xffffffc4,0x510a95b,uVar8);
    puVar4 = (undefined4 *)
             (**(code **)(**(int **)((int)this + 0x24) + 0xc4))((void *)(*(int *)((int)this + 0x24)), &uStack_48,uVar12,uVar13);
    uStack_40 = *puVar4;
    unaff_EDI = puVar4[1];
    uStack_48 = uVar11;
    uStack_44 = uVar8;
    (**(code **)(**(int **)((int)this + 0x4c) + 0x6c))((void *)(*(int *)((int)this + 0x4c)), &uStack_48);
  }
  if (*(int *)((int)this + 0x160) == 1) {
    uVar3 = rdtsc();
    *(int *)((int)this + 0x150) = (int)uVar3;
    uVar12 = (int)((ulonglong)uVar3 >> 0x20);
  }
  else {
    QueryPerformanceCounter((LARGE_INTEGER *)&stack0xffffffc4);
    *(undefined4 *)((int)this + 0x150) = unaff_EDI;
    uVar12 = unaff_ESI;
  }
  *(undefined4 *)((int)this + 0x154) = uVar12;
  *(undefined4 *)((int)this + 0x158) = 0;
  *(undefined4 *)((int)this + 0x15c) = 0;
  if (*(int *)((int)this + 0x178) == 1) {
    uVar3 = rdtsc();
    unaff_ESI = (undefined4)((ulonglong)uVar3 >> 0x20);
    *(int *)((int)this + 0x168) = (int)uVar3;
  }
  else {
    QueryPerformanceCounter((LARGE_INTEGER *)&stack0xffffffc4);
    *(undefined4 *)((int)this + 0x168) = unaff_EDI;
  }
  *(undefined4 *)((int)this + 0x16c) = unaff_ESI;
  *(undefined4 *)((int)this + 0x170) = 0;
  *(undefined4 *)((int)this + 0x174) = 0;
  iVar1 = (int)this + 4;
  piVar5 = (int *)SP_MessageServer();
  *(int **)((int)this + 0x138) = piVar5;
  *(int *)((int)this + 0x13c) = iVar1;
  *(undefined4 **)((int)this + 0x140) = &DAT_013ffaec;
  *(undefined4 *)((int)this + 0x144) = 3;
  *(undefined4 *)((int)this + 0x148) = 0;
  if ((piVar5 != (int *)0x0) && (iVar1 != 0)) {
    uVar6 = 0;
    do {
      (**(code **)(*piVar5 + 0x24))((void *)(piVar5), iVar1,*(undefined4 *)((int)&DAT_013ffaec + uVar6));
      uVar6 = uVar6 + 4;
    } while (uVar6 < 0xc);
  }
  return;
}
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_28
#undef uStack_24

// FUN_006528f0 @ 0x006528f0 (SporeApp(V2).c:317169) [ci_lift, frame]
#undef DAT_015ee298
#define DAT_015ee298 (*(int * *)GIMG(0x15ee298))
void FUN_006528f0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
  short sVar1;
  undefined2 *puVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  int *piVar6;
  short *psVar7;
#define local_44 GHIDRA_FVAR(undefined2 *, 0x44)
#define local_40 GHIDRA_FVAR(undefined2 *, 0x40)
#define local_3c GHIDRA_FVAR(undefined2 *, 0x3c)
#define local_34 GHIDRA_FVAR(undefined2 *, 0x34)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined2 *, 0x2c)
#define local_24 GHIDRA_FVAR(undefined2 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  if ((*(char *)((int)param_1 + 0x14) != '\0') && (iVar3 = FUN_00401030(), iVar3 != 0)) {
    local_1c = &DAT_01667bae;
    local_3c = &DAT_01667bae;
    local_2c = &DAT_01667bae;
    local_24 = (undefined2 *)&_Src_01667bac;
    local_20 = &_Src_01667bac;
    local_44 = (undefined2 *)&_Src_01667bac;
    local_40 = (undefined2 *)&_Src_01667bac;
    local_34 = (undefined2 *)&_Src_01667bac;
    local_30 = &_Src_01667bac;
    FUN_006b5060(local_14);
    *(undefined4 *)(DAT_015ee298 + 0x28) = *(undefined4 *)((int)param_1 + 0x1ac);
    *(undefined4 *)(DAT_015ee298 + 0x2c) = *(undefined4 *)((int)param_1 + 0x1b0);
    if (*(int *)((int)param_1 + 0x1ac) == *(int *)((int)param_1 + 0x1b0)) {
      iVar3 = 0x30003;
    }
    else {
      iVar3 = 0x30005;
    }
    FUN_006b54b0(local_14,0x21671745,iVar3);
    psVar4 = (short *)SP_cString_c_str((int)local_14);
    sVar1 = *psVar4;
    psVar7 = psVar4;
    while (sVar1 != 0) {
      psVar7 = psVar7 + 1;
      sVar1 = *psVar7;
    }
    FUN_00423650(&local_24,psVar4,psVar4 + ((int)psVar7 - (int)psVar4 >> 1));
    if (*(int *)((int)param_1 + 0x1b4) == 0) {
      FUN_005c3d90(&local_44,&DAT_013ec468);
    }
    else if (local_44 != local_40) {
      *local_44 = 0;
      local_40 = local_44;
    }
    iVar3 = FUN_00401030();
    iVar3 = *(int *)(iVar3 + 0x20);
    iVar5 = FUN_00401030();
    piVar6 = (int *)FUN_00644a70(iVar5);
    iVar5 = (piVar6[1] - *piVar6) / 0x14;
    if ((iVar3 != 1) && (0 < iVar5)) {
      *(int *)(DAT_015ee298 + 0x34) = iVar5;
      FUN_006b54b0(local_14,0x6f5943eb,0x2000002);
      psVar7 = (short *)SP_cString_c_str((int)local_14);
      FUN_005c3d90(&local_34,psVar7);
    }
    puVar2 = local_24;
    FUN_0064e980(param_1,local_24,local_44,local_34);
    SP_cString_cString(local_14);
    if ((2 < (int)((int)local_2c - (int)local_34 & 0xfffffffeU)) && (local_34 != (undefined2 *)0x0))
    {
      FUN_00f47380((int)local_34);
    }
    if ((2 < (int)((int)local_3c - (int)local_44 & 0xfffffffeU)) && (local_44 != (undefined2 *)0x0))
    {
      FUN_00f47380((int)local_44);
    }
    if ((2 < (int)((int)local_1c - (int)puVar2 & 0xfffffffeU)) && (puVar2 != (undefined2 *)0x0)) {
      FUN_00f47380((int)puVar2);
    }
  }
  return;
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef DAT_015ee298
#define DAT_015ee298 (*(int *)GIMG(0x15ee298))

// FUN_00654650 @ 0x00654650 (SporeApp(V2).c:318599) [vcall_this]
void FUN_00654650(int param_1)
{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x10c) != '\0') {
    piVar1 = (int *)FUN_0067dd00();
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0);
    *(undefined1 *)(param_1 + 0x10c) = 0;
  }
  FUN_006543a0(param_1);
  FUN_0065aeb0();
  if (*(void **)(param_1 + 0x18) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x18),'\x01');
    piVar1 = *(int **)(param_1 + 0x18);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0xe0) != 0) {
    FUN_0065fa20(*(int *)(param_1 + 0xe0));
    piVar1 = *(int **)(param_1 + 0xe0);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xe0) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0xe4) != 0) {
    FUN_00671c00(*(int *)(param_1 + 0xe4));
    piVar1 = *(int **)(param_1 + 0xe4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xe4) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x138);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x138) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x13c),*(int *)(param_1 + 0x140),
                 *(uint *)(param_1 + 0x144),*(undefined4 *)(param_1 + 0x148));
  }
  return;
}

// FUN_00654730 @ 0x00654730 (SporeApp(V2).c:318649) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00654730_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_006547db();
  extern uint LAB_00654925();
  extern uint LAB_00654c79();
  undefined4 stack0xffffff98;
  int *this_00;
  int *piVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  char cVar4;
  undefined4 uVar5;
  void *this_01;
  int *piVar6;
  int iVar7;
  int iVar8;
  LARGE_INTEGER LStack_74;
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define uStack_3c GHIDRA_FVAR(undefined1, 0x3c)
#define uStack_3b GHIDRA_FVAR(undefined1, 0x3b)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define uStack_1c GHIDRA_FVAR(undefined1, 0x1c)
#define uStack_1b GHIDRA_FVAR(undefined1, 0x1b)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
  
  *(undefined4 *)((int)this + 0x1b4) = 0;
  piVar1 = *(int **)((int)this + 0x19c);
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      LStack_74.s.HighPart = 0x65475b;
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + 0x19c) = param_2;
    if (piVar1 != (int *)0x0) {
      LStack_74.s.HighPart = 0x65476f;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined1 *)((int)this + 0x1e4) = 0;
  *(undefined1 *)((int)this + 0x1e5) = 0;
  piVar1 = *(int **)((int)this + 0x1c0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x1c0) = 0;
    LStack_74.s.HighPart = 0x654794;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  *(undefined4 *)((int)this + 0x1c4) = 0;
  *(undefined4 *)((int)this + 0x1c8) = 0;
  *(undefined4 *)((int)this + 0x1cc) = 0;
  if (param_2 == (int *)0x0) {
LAB_006547db: ;
    LStack_74.s.HighPart = 0;
    LStack_74.s.LowPart = (DWORD)&DAT_00000001;
    (**(code **)(**(int **)((int)this + 0x28) + 0x7c))((void *)(*(int *)((int)this + 0x28)));
    (**(code **)(**(int **)((int)this + 0x48) + 0x7c))((void *)(*(int *)((int)this + 0x48)), 1,0);
    uVar5 = 0;
  }
  else {
    LStack_74.s.HighPart = 0x6547b7;
    uVar5 = FUN_00666420((int)param_2);
    if ((char)uVar5 == '\0') goto LAB_006547db;
    LStack_74.s.HighPart = 1;
    LStack_74.s.LowPart = (DWORD)&DAT_00000001;
    (**(code **)(**(int **)((int)this + 0x28) + 0x7c))((void *)(*(int *)((int)this + 0x28)));
    (**(code **)(**(int **)((int)this + 0x48) + 0x7c))((void *)(*(int *)((int)this + 0x48)), 1,1);
    uVar5 = 1;
  }
  (**(code **)(**(int **)((int)this + 0x4c) + 0x7c))((void *)(*(int *)((int)this + 0x4c)), 1,uVar5);
  if (*(int **)((int)this + 0x5c) != (int *)0x0) {
    if (*(int *)((int)this + 0x19c) == 0) {
      piStack_10 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_10, 1),*(undefined1 *)((int)this + 0x1b8));
    }
    else if ((*(char *)((int)this + 0x1b8) == '\0') ||
            (piStack_10 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_10, 1),1),
            *(char *)(*(int *)((int)this + 0x19c) + 0x16) == '\0')) {
      piStack_10 = (int *)((uint)piStack_10 & 0xffffff00);
    }
    (**(code **)(**(int **)((int)this + 0x5c) + 0x7c))((void *)(*(int *)((int)this + 0x5c)), 1,piStack_10);
  }
  if (*(int *)((int)this + 0xfc) != 0) {
    iVar7 = *(int *)(*(int *)((int)this + 0xfc) + 0x10);
    if (iVar7 != 0) {
      FUN_00659340(iVar7);
    }
    *(undefined4 *)((int)this + 0xfc) = 0;
  }
  piVar1 = piStack_14;
  *(undefined1 *)((int)this + 0x100) = 0;
  if ((*(int *)((int)this + 0x2c) != 0) && (piStack_14 != (int *)0x0)) {
    FUN_006543a0((int)this);
    if (*(int *)((int)this + 0x19c) == 0) {
      cVar4 = *(char *)((int)this + 0x1b8);
joined_r0x006548f3: ;
      if (cVar4 != '\0') {
        piStack_58 = (int *)0x0;
        iStack_54 = 0;
        uStack_3b = 0;
        puVar2 = *(undefined4 **)((int)this + 0xec);
        iStack_50 = 0;
        piStack_4c = (int *)0x0;
        piStack_48 = (int *)0x0;
        uStack_3c = 1;
        if (puVar2 < *(undefined4 **)((int)this + 0xf0)) {
          *(undefined4 **)((int)this + 0xec) = puVar2 + 8;
          if (puVar2 == (undefined4 *)0x0) goto LAB_00654925;
          FUN_0064f3b0(puVar2,&piStack_58);
        }
        else {
          FUN_006535b0((void *)((int)this + 0xe8),puVar2,&piStack_58);
        }
        if (piStack_48 != (int *)0x0) {
          (**(code **)(*piStack_48 + 4))((void *)(piStack_48));
        }
        if (piStack_4c != (int *)0x0) {
          (**(code **)(piStack_4c[4] + 4))((void *)(piStack_4c + 4));
        }
      }
    }
    else if (*(char *)((int)this + 0x1b8) != '\0') {
      cVar4 = *(char *)(*(int *)((int)this + 0x19c) + 0x16);
      goto joined_r0x006548f3;
    }
LAB_00654925: ;
    this_00 = (int *)((int)this + 0xe8);
    uStack_34 = 0;
    puVar2 = *(undefined4 **)((int)this + 0xec);
    uStack_38 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    piStack_28 = (int *)0x0;
    uStack_1c = 0;
    uStack_1b = 1;
    if (puVar2 < *(undefined4 **)((int)this + 0xf0)) {
      *(undefined4 **)((int)this + 0xec) = puVar2 + 8;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0064f3b0(puVar2,&uStack_38);
      }
    }
    else {
      FUN_006535b0(this_00,puVar2,&uStack_38);
    }
    FUN_00652b00(this_00,(*(int *)((int)this + 0xec) - *this_00 >> 5) + piVar1[0x17]);
    piVar6 = (int *)piVar1[0x14];
    piStack_10 = piVar6;
    if (piVar6 != piVar1 + 0x13) {
      do {
        LStack_74.s.LowPart = piVar6[4];
        piVar1 = (int *)piVar6[7];
        LStack_74.s.HighPart = piVar6[5];
        iVar7 = piVar6[6];
        piStack_10 = piVar6;
        cVar4 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
        if (cVar4 == '\0') {
          *(int *)((int)this + 0x1b4) = *(int *)((int)this + 0x1b4) + 1;
        }
        else {
          piVar6 = piVar1;
          this_01 = (void *)FUN_00401030();
          piVar6 = FUN_006462b0(this_01,piVar6);
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)((void *)(piVar6));
          }
          piStack_58 = (int *)LStack_74.s.LowPart;
          iStack_54 = LStack_74.s.HighPart;
          iStack_50 = iVar7;
          piStack_4c = piVar1;
          (**(code **)piVar1[4])((void *)(piVar1 + 4));
          piStack_48 = piVar6;
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)((void *)(piVar6));
          }
          uStack_3c = 0;
          uStack_3b = 0;
          (**(code **)(*piVar6 + 0x1c))((void *)(piVar6), *(undefined4 *)((int)this + 0x2c),piVar1,0,1);
          puVar2 = *(undefined4 **)((int)this + 0xec);
          if (puVar2 < *(undefined4 **)((int)this + 0xf0)) {
            *(undefined4 **)((int)this + 0xec) = puVar2 + 8;
            if (puVar2 != (undefined4 *)0x0) {
              FUN_0064f3b0(puVar2,(undefined4 *)&stack0xffffff98);
            }
          }
          else {
            FUN_006535b0(this_00,puVar2,(undefined4 *)&stack0xffffff98);
          }
          if (piStack_58 != (int *)0x0) {
            (**(code **)(*piStack_58 + 4))((void *)(piStack_58));
          }
          if (iStack_5c != 0) {
            (**(code **)(*(int *)(iStack_5c + 0x10) + 4))((void *)(iStack_5c + 0x10));
          }
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
          piVar6 = piStack_10;
        }
        piVar6 = eastl_RBTreeIncrement(piVar6);
        piStack_10 = piVar6;
      } while (piVar6 != piStack_14 + 0x13);
    }
    uVar5 = Hub_IsEmpty((int)piStack_14);
    if ((char)uVar5 == '\0') {
      *(undefined1 *)((int)this + 0x1e4) = 1;
      piVar1 = *(int **)((int)this + 0x1c0);
      if (piStack_14 != piVar1) {
        (**(code **)*piStack_14)((void *)(piStack_14));
        *(int **)((int)this + 0x1c0) = piStack_14;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
    else {
      FUN_00654490(this_00,(undefined4 *)0xffffffff);
    }
    if (piStack_28 != (int *)0x0) {
      (**(code **)(*piStack_28 + 4))((void *)(piStack_28));
    }
    if (iStack_2c != 0) {
      (**(code **)(*(int *)(iStack_2c + 0x10) + 4))((void *)(iStack_2c + 0x10));
    }
  }
  if (((*(int *)((int)this + 0x50) != 0) && (*(void **)((int)this + 0x19c) != (void *)0x0)) &&
     (uVar5 = FUN_00668be0(*(void **)((int)this + 0x19c),(undefined4 *)&stack0xffffff98),
     (char)uVar5 != '\0')) {
    (**(code **)(**(int **)((int)this + 0x50) + 0x80))((void *)(*(int *)((int)this + 0x50)), &_Src_01667bac);
  }
  *(undefined1 *)((int)this + 0x1e6) = 1;
  *(undefined1 *)((int)this + 0x1e7) = 1;
  FUN_0064fa20(this,0);
  FUN_0064ecc0(this);
  FUN_00650470((int)this);
  FUN_006524a0(this);
  *(undefined4 *)((int)this + 0x194) = 1;
  if (*(int *)((int)this + 0x19c) == 0) {
    cVar4 = *(char *)((int)this + 0x1b8);
  }
  else {
    if (*(char *)((int)this + 0x1b8) == '\0') goto LAB_00654c79;
    cVar4 = *(char *)(*(int *)((int)this + 0x19c) + 0x16);
  }
  if (((cVar4 != '\0') && (*(int *)((int)this + 0xe8) != *(int *)((int)this + 0xec))) &&
     (*(char *)(*(int *)((int)this + 0xe8) + 0x1c) != '\0')) {
    iVar8 = 5;
    iVar7 = FUN_00401030();
    if ((iVar7 != 0) && (iVar7 = FUN_00401030(), *(int *)(iVar7 + 0x18) != 0)) {
      iVar7 = FUN_00401030();
      iVar8 = FUN_004e1c30(*(int **)(iVar7 + 0x18),0x86cf5fc5,5);
    }
    if (*(int **)((int)this + 0x5c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x5c) + 100))
                ((void *)(*(int *)((int)this + 0x5c)), *(float *)(*(int *)((int)this + 0xe8) + 0x14) + (float)iVar8,
                 *(float *)(*(int *)((int)this + 0xe8) + 0x18) + (float)iVar8);
      (**(code **)(**(int **)((int)this + 0x5c) + 0x68))
                ((void *)(*(int *)((int)this + 0x5c)), *(float *)((int)this + 0x104) - (float)(iVar8 * 2),
                 *(float *)((int)this + 0x108) - (float)(iVar8 * 2));
    }
  }
LAB_00654c79: ;
  if (*(int *)((int)this + 0x160) == 1) {
    uVar3 = rdtsc();
    LStack_74.s.HighPart = (LONG)((ulonglong)uVar3 >> 0x20);
    *(int *)((int)this + 0x150) = (int)uVar3;
  }
  else {
    QueryPerformanceCounter(&LStack_74);
    *(DWORD *)((int)this + 0x150) = LStack_74.s.LowPart;
  }
  *(undefined4 *)((int)this + 0x154) = LStack_74.s.HighPart;
  *(undefined4 *)((int)this + 0x158) = 0;
  *(undefined4 *)((int)this + 0x15c) = 0;
  return;
}
#undef iStack_5c
#undef piStack_58
#undef iStack_54
#undef iStack_50
#undef piStack_4c
#undef piStack_48
#undef uStack_3c
#undef uStack_3b
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef iStack_2c
#undef piStack_28
#undef uStack_1c
#undef uStack_1b
#undef piStack_14
#undef piStack_10

// FUN_00655ed0 @ 0x00655ed0 (SporeApp(V2).c:319736) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00655ed0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00655f1f();
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  undefined4 uVar10;
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  if (*(char *)((int)this + 0x10c) == '\0') {
    if (*(char *)((int)this + 0x1e4) == '\0') goto LAB_00655f1f;
    *(undefined1 *)((int)this + 0x10c) = 1;
    piVar3 = (int *)FUN_0067dd00();
    uVar10 = 1;
  }
  else {
    if (*(char *)((int)this + 0x1e4) != '\0') goto LAB_00655f1f;
    *(undefined1 *)((int)this + 0x10c) = 0;
    piVar3 = (int *)FUN_0067dd00();
    uVar10 = 0;
  }
  (**(code **)(*piVar3 + 0x40))((void *)(piVar3), uVar10);
LAB_00655f1f: ;
  if (*(char *)((int)this + 0x1e5) != '\0') {
    iVar8 = 2000;
    iVar4 = FUN_00401030();
    if ((iVar4 != 0) && (iVar4 = FUN_00401030(), *(int *)(iVar4 + 0x18) != 0)) {
      iVar4 = FUN_00401030();
      iVar8 = FUN_004e1c30(*(int **)(iVar4 + 0x18),0x1df98401,2000);
    }
    uVar9 = FUN_0093a5e0((uint *)((int)this + 0x168));
    if ((ulonglong)(longlong)iVar8 < uVar9) {
      FUN_00654f50(this,*(uint **)((int)this + 0x1c0),*(int *)((int)this + 0x19c));
      FUN_00571e80((uint *)((int)this + 0x168));
    }
  }
  if ((*(char *)((int)this + 0x1e4) == '\0') || (*(int *)((int)this + 0x1c0) == 0)) {
    if (*(int **)((int)this + 0x30) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x30) + 0x7c))((void *)(*(int *)((int)this + 0x30)), 1,0);
    }
    if (*(int **)((int)this + 0x2c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x2c) + 0x7c))((void *)(*(int *)((int)this + 0x2c)), 1,1);
    }
  }
  else {
    aiStack_14[0] = 0;
    aiStack_14[1] = 0;
    aiStack_14[2] = 0;
    uVar10 = Hub_IsEmpty(*(int *)((int)this + 0x1c0));
    if ((char)uVar10 == '\0') {
      iVar4 = *(int *)((int)this + 0x1c0);
      iVar8 = Hub_PendingCount(iVar4);
      iVar4 = FUN_00642900(iVar4);
      FUN_0041e4d0(aiStack_14,iVar8 + iVar4);
      FUN_00644040(*(void **)((int)this + 0x1c0),aiStack_14);
    }
    FUN_00655b00(this,aiStack_14);
    if (*(char *)((int)this + 0x1e4) == '\0') {
      if (*(int **)((int)this + 0x30) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x30) + 0x7c))((void *)(*(int *)((int)this + 0x30)), 1,0);
      }
      if (*(int **)((int)this + 0x2c) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x2c) + 0x7c))((void *)(*(int *)((int)this + 0x2c)), 1,1);
      }
    }
    else {
      iVar4 = *(int *)((int)this + 0x1c0);
      iVar8 = Hub_PendingCount(iVar4);
      iVar5 = FUN_00642900(iVar4);
      iVar4 = *(int *)(*(int *)((int)this + 0x1c0) + 0x5c);
      FUN_0064e880(this,1,(uint)(iVar4 * 100) / (uint)(iVar4 + iVar8 + iVar5));
    }
    if ((aiStack_14[0] != 0) && (*(int *)(aiStack_14[0] + -4) != 0)) {
      FUN_00f47380(aiStack_14[0]);
    }
  }
  if (*(char *)((int)this + 0x1e4) == '\0') {
    if (*(char *)((int)this + 0x1e6) != '\0') {
      FUN_006553b0(this);
    }
    if (*(char *)((int)this + 0x1e8) != '\0') {
      FUN_00654d00((int)this);
    }
    iVar8 = 0x4b;
    iVar4 = FUN_00401030();
    if ((iVar4 != 0) && (iVar4 = FUN_00401030(), *(int *)(iVar4 + 0x18) != 0)) {
      iVar4 = FUN_00401030();
      iVar8 = FUN_004e1c30(*(int **)(iVar4 + 0x18),0xb6c69eb8,0x4b);
    }
    uVar9 = FUN_0093a5e0((uint *)((int)this + 0x150));
    if (((((ulonglong)(longlong)iVar8 < uVar9) && (*(int *)((int)this + 0x198) != 0)) &&
        (fVar1 = *(float *)((int)this + 0x180), fVar2 = *(float *)((int)this + 0x184),
        iVar4 = (**(code **)(**(int **)(*(int *)((int)this + 0x18c) + 0x20) + 0x40))((void *)(*(int *)(*(int *)((int)this + 0x18c) + 0x20))),
        ABS(fVar1 - fVar2) <= (float)iVar4)) &&
       (uVar10 = FUN_0064fde0(this,(int *)((int)this + 0x198)), (char)uVar10 != '\0')) {
      FUN_00571e80((uint *)((int)this + 0x150));
    }
    iVar8 = 0;
    iVar4 = *(int *)((int)this + 0xec) - *(int *)((int)this + 0xe8) >> 5;
    uStack_1c = 0;
    if (0 < iVar4) {
      do {
        iVar5 = *(int *)(*(int *)((int)this + 0xe8) + 0x10 + iVar8);
        iVar7 = *(int *)((int)this + 0xe8) + iVar8;
        if ((iVar5 != 0) && (*(char *)(iVar5 + 0xf4) != '\0')) {
          FUN_00658e00(*(void **)(*(int *)((int)this + 0xe8) + 0x10 + iVar8),*(int *)(iVar7 + 0x14),
                       *(int *)(iVar7 + 0x18),'\x01');
          iVar5 = **(int **)(*(int *)((int)this + 0xe8) + 0x10 + iVar8);
          uVar6 = FUN_0064e7d0(this,uStack_1c);
          (**(code **)(iVar5 + 0x24))(param_1,uVar6 & 0xff);
        }
        uStack_1c = uStack_1c + 1;
        iVar8 = iVar8 + 0x20;
      } while ((int)uStack_1c < iVar4);
    }
    if (*(int *)((int)this + 0xe0) != 0) {
      pfnAPC_010829f0();
    }
    if (*(int *)((int)this + 0xe4) != 0) {
      FUN_00672040(*(int *)((int)this + 0xe4));
    }
    FUN_0064fa20(this,param_1);
  }
  return;
}
#undef uStack_1c
#undef aiStack_14
