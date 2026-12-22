/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00cc9430 @ 0x00cc9430 (SporeApp(V2).c:1410903) [vcall_this]
void FUN_00cc9430(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = param_1 + 8;
  iVar3 = 5;
  do {
    piVar1 = puVar2 + -1;
    puVar2 = puVar2 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00cc9620 @ 0x00cc9620 (SporeApp(V2).c:1410987)
void FUN_00cc9620(int param_1)
{
  if (*(int **)(param_1 + 0x70) != (int *)0x0) {
    FUN_00e0e1a0(*(int **)(param_1 + 0x70));
    return;
  }
  return;
}

// FUN_00cc9630 @ 0x00cc9630 (SporeApp(V2).c:1410999)
void FUN_00cc9630(void *this, float *param_1)
{
  FUN_00cc9270(*(void **)((int)this + 0x78),param_1);
  return;
}

// FUN_00cc9830 @ 0x00cc9830 (SporeApp(V2).c:1411116) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00cc9830_ghidra(int param_1, undefined4 param_2)
{
  extern undefined4 _DAT_00000000;
  int *piVar1;
  int iVar2;
  void *this;
  
  piVar1 = (int *)FUN_00cd40b0();
  iVar2 = (**(code **)(*piVar1 + 0x6c))((void *)(piVar1));
  this = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)(iVar2 + 0x4c));
  piVar1 = cSPUILayout_FindWindowByID(this,param_1,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,param_1);
    return;
  }
  (**(code **)(_DAT_00000000 + 0x28))(4,param_2);
  return;
}

// FUN_00cc9890 @ 0x00cc9890 (SporeApp(V2).c:1411138)
void FUN_00cc9890(void)
{
  int iVar1;
  
  iVar1 = FUN_00cd40b0();
  if (*(int *)(iVar1 + 0x390) == 1) {
    FUN_00cc9830(0x4c61b50,0);
    FUN_00cc9830(0x4c61dd9,1);
    return;
  }
  FUN_00cc9830(0x4c61b50,1);
  FUN_00cc9830(0x4c61dd9,0);
  return;
}

// FUN_00cc98e0 @ 0x00cc98e0 (SporeApp(V2).c:1411156) [ci_lift, code_label, vcall_this]
int FUN_00cc98e0_ghidra(int param_1)
{
  extern uint LAB_00cc9958();
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  if (param_1 == 0) {
    return 0;
  }
  cVar1 = (**(code **)(*(int *)(param_1 + 0x120) + 0x58))((void *)(param_1 + 0x120));
  iVar6 = 0;
  iVar7 = 0x7fffffff;
  uVar8 = 0xffffffff;
  iVar2 = FUN_00cd40b0();
  iVar4 = iVar2 + 600;
  if (cVar1 == '\0') {
    iVar4 = iVar2 + 0x2a8;
  }
  uVar3 = 0;
  do {
    iVar2 = *(int *)(iVar4 + uVar3 * 4);
    if (iVar2 != 0) {
      iVar2 = *(int *)(iVar2 + 0x240);
      if (iVar2 < 1) {
        iVar6 = *(int *)(iVar4 + uVar3 * 4);
        if (iVar6 != 0) goto LAB_00cc9958;
        break;
      }
      if (iVar2 < iVar7) {
        iVar7 = iVar2;
        uVar8 = uVar3;
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x14);
  if ((-1 < (int)uVar8) && (iVar6 = *(int *)(iVar4 + uVar8 * 4), iVar6 != 0)) {
LAB_00cc9958: ;
    iVar4 = (**(code **)(*(int *)(iVar6 + 0x34) + 0xac))((void *)(iVar6 + 0x34));
    if ((iVar4 != 0) && (iVar4 = (**(code **)(*(int *)(iVar6 + 0x34) + 0xac))((void *)(iVar6 + 0x34)), iVar4 != 0)) {
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 4;
      puVar5 = (undefined4 *)FUN_00b6f0c0();
      *(undefined4 *)(iVar4 + 0x4c) = *puVar5;
      *(undefined4 *)(iVar4 + 0x50) = puVar5[1];
      *(undefined4 *)(iVar4 + 0x54) = puVar5[2];
    }
  }
  return iVar6;
}

// FUN_00cca000 @ 0x00cca000 (SporeApp(V2).c:1411494) [vcall_this]
void FUN_00cca000(void *this, int *param_1, undefined4 param_2)
{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  iVar1 = *(int *)((int)this + 0x78);
  bVar2 = FUN_00c0b770((int)param_1);
  if (bVar2) {
    uVar3 = FUN_00c22dc0((int)param_1);
    iVar4 = FUN_00cc88e0(uVar3);
  }
  else {
    iVar4 = 5;
  }
  piVar5 = (int *)FUN_00e24c90(*(void **)(iVar1 + 8 + iVar4 * 4),param_1);
  if ((param_1 != (int *)0x0) && (piVar5 != (int *)0x0)) {
    (**(code **)(*piVar5 + 0x80))((void *)(piVar5), 0x3dea7f0,param_2,1,1);
  }
  return;
}

// FUN_00cca060 @ 0x00cca060 (SporeApp(V2).c:1411521)
void FUN_00cca060(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x78) != 0) {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x78) + 8);
    iVar2 = 6;
    do {
      if ((int *)*puVar1 != (int *)0x0) {
        FUN_00e21960((int *)*puVar1);
      }
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00cca090 @ 0x00cca090 (SporeApp(V2).c:1411543) [regvars]
uint FUN_00cca090(int param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 0x78) != 0) {
    uVar1 = FUN_00cc9360(*(int *)(param_1 + 0x78));
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}

// FUN_00cca0a0 @ 0x00cca0a0 (SporeApp(V2).c:1411558)
void FUN_00cca0a0(int param_1)
{
  void *this;
  
  if ((*(int *)(param_1 + 0x78) != 0) &&
     (this = *(void **)(*(int *)(param_1 + 0x78) + 8), this != (void *)0x0)) {
    FUN_00e26a90(this,'\0');
  }
  return;
}

// FUN_00cca0c0 @ 0x00cca0c0 (SporeApp(V2).c:1411572) [vcall_this]
undefined4 FUN_00cca0c0(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x116d858);
    return uVar1;
  }
  return 0;
}

// FUN_00cca0e0 @ 0x00cca0e0 (SporeApp(V2).c:1411586)
void FUN_00cca0e0(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1 = param_1 + 3;
  }
  return;
}

// FUN_00cca110 @ 0x00cca110 (SporeApp(V2).c:1411600)
void FUN_00cca110(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar1 = param_4 + 4;
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        param_4[1] = param_2[1];
        puVar1[-2] = param_2[2];
        puVar1[-1] = param_2[3];
        *puVar1 = param_2[4];
      }
      param_2 = param_2 + 6;
      param_4 = param_4 + 6;
      puVar1 = puVar1 + 6;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00cca170 @ 0x00cca170 (SporeApp(V2).c:1411628) [vcall_this]
int FUN_00cca170(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = DoAllocateBuckets_e68c90(0x20,"Simulator",0);
  if ((int *)(iVar2 + 0x10) != (int *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    *(int *)(iVar2 + 0x10) = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
    *(int *)(iVar2 + 0x14) = param_1[1];
    *(int *)(iVar2 + 0x18) = param_1[2];
    *(int *)(iVar2 + 0x1c) = param_1[3];
  }
  return iVar2;
}

// cSPVector3_7bc460 @ 0x00cca1d0 (SporeApp(V2).c:1411650) [ci_lift, unknown_ret]
undefined4 cSPVector3_7bc460_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 4;
    puVar1 = param_1 + 4;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        param_3[1] = param_1[1];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
      }
      param_1 = param_1 + 6;
      puVar1 = puVar1 + 6;
      param_3 = param_3 + 6;
      puVar2 = puVar2 + 6;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cca3d0 @ 0x00cca3d0 (SporeApp(V2).c:1411743) [vcall_this]
undefined4 FUN_00cca3d0(int param_1)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  
  if (*(char *)(param_1 + 0xb5e) != '\0') {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0xb4c);
  uVar1 = *(uint *)(iVar4 + 0x1d8);
  if (uVar1 < 0x4639cd2) {
    if (uVar1 == 0x4639cd1) {
      return 7;
    }
    if (uVar1 < 0x4625f65) {
      if (uVar1 == 0x4625f64) {
        return 9;
      }
      if (uVar1 == 0x4611ff4) {
        return 8;
      }
      if (uVar1 == 0x461300f) {
        return 3;
      }
      if ((uVar1 == 0x4623e0c) && (piVar2 = (int *)FUN_00bca2c0(iVar4), piVar2 != (int *)0x0)) {
        if (*piVar2 == 8) {
          return 4;
        }
        if (*piVar2 == 9) {
          return 0xe;
        }
      }
      goto switchD_00cca4b9_default;
    }
    if (uVar1 == 0x462854d) {
      piVar2 = (int *)FUN_00bca2c0(iVar4);
      if (((piVar2 != (int *)0x0) && (*piVar2 == 3)) &&
         (piVar2 = (int *)FUN_00cca0c0(piVar2 + 10), piVar2 != (int *)0x0)) {
        uVar3 = (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
        switch(uVar3) {
        case 1: ;
        case 2: ;
        case 3: ;
        case 9: ;
          return 10;
        case 4: ;
        case 5: ;
        case 6: ;
          return 0xd;
        case 7: ;
          return 0xc;
        case 8: ;
          return 0xb;
        }
      }
      goto switchD_00cca4b9_default;
    }
    if (uVar1 == 0x462854e) {
      return 1;
    }
    bVar5 = uVar1 == 0x462855e;
  }
  else {
    if (uVar1 < 0x569236f) {
      if (uVar1 == 0x569236e) {
        return 7;
      }
      if (uVar1 == 0x5218bb3) {
        return 1;
      }
      if (uVar1 == 0x562aa6f) {
        return 8;
      }
      if (uVar1 == 0x562c0fb) {
        return 8;
      }
      goto switchD_00cca4b9_default;
    }
    if (uVar1 == 0x5b9b7f5) {
      return 7;
    }
    if (uVar1 == 0xb46e8803) {
      return 5;
    }
    bVar5 = uVar1 == 0xf56baff5;
  }
  if (bVar5) {
    return 0xe;
  }
switchD_00cca4b9_default: ;
  piVar2 = (int *)(**(code **)(*(int *)(param_1 + 0x58) + 0x20))((void *)(param_1 + 0x58));
  if (piVar2 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
    if (iVar4 == 0x3c19bc97) {
      return 6;
    }
    if (iVar4 == -0xf64bf20) {
      return 2;
    }
  }
  return 0;
}

// FUN_00cca9c0 @ 0x00cca9c0 (SporeApp(V2).c:1412005)
undefined4 * FUN_00cca9c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00cc9430(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ccaa80 @ 0x00ccaa80 (SporeApp(V2).c:1412045) [vcall_this]
void FUN_00ccaa80(void *this, int param_1)
{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  piVar7 = *(int **)((int)this + 0x9c);
  if (piVar7 != (int *)((int)this + 0x98)) {
    do {
      piVar4 = (int *)piVar7[5];
      iVar5 = *(int *)((int)this + 0x78);
      iVar6 = piVar7[4];
      bVar1 = FUN_00c0b770((int)piVar4);
      if (bVar1) {
        uVar2 = FUN_00c22dc0((int)piVar4);
        switch(uVar2) {
        case 1: ;
        case 2: ;
        case 3: ;
        case 9: ;
          iVar3 = 2;
          break;
        case 4: ;
        case 5: ;
        case 6: ;
          iVar3 = 1;
          break;
        case 7: ;
        case 8: ;
          iVar3 = 3;
          break;
        default: ;
          iVar3 = 4;
          break;
        case 0xb: ;
          iVar3 = 0;
        }
      }
      else {
        iVar3 = 5;
      }
      piVar4 = (int *)FUN_00e24c90(*(void **)(iVar5 + 8 + iVar3 * 4),piVar4);
      if ((iVar6 != 0) && (piVar4 != (int *)0x0)) {
        iVar5 = FUN_00c22dc0(iVar6);
        iVar6 = FUN_00c22dc0(param_1);
        if (iVar5 == iVar6) {
          (**(code **)(*piVar4 + 0xb8))((void *)(piVar4), 2);
        }
      }
      piVar7 = eastl_RBTreeIncrement(piVar7);
    } while (piVar7 != (int *)((int)this + 0x98));
  }
  return;
}

// FUN_00ccab80 @ 0x00ccab80 (SporeApp(V2).c:1412107) [vcall_this]
void FUN_00ccab80(int param_1)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  piVar7 = *(int **)(param_1 + 0x9c);
  if (piVar7 != (int *)(param_1 + 0x98)) {
    do {
      piVar6 = (int *)piVar7[5];
      iVar1 = *(int *)(param_1 + 0x78);
      iVar2 = piVar7[4];
      bVar3 = FUN_00c0b770((int)piVar6);
      if (bVar3) {
        uVar4 = FUN_00c22dc0((int)piVar6);
        switch(uVar4) {
        case 1: ;
        case 2: ;
        case 3: ;
        case 9: ;
          iVar5 = 2;
          break;
        case 4: ;
        case 5: ;
        case 6: ;
          iVar5 = 1;
          break;
        case 7: ;
        case 8: ;
          iVar5 = 3;
          break;
        default: ;
          iVar5 = 4;
          break;
        case 0xb: ;
          iVar5 = 0;
        }
      }
      else {
        iVar5 = 5;
      }
      piVar6 = (int *)FUN_00e24c90(*(void **)(iVar1 + 8 + iVar5 * 4),piVar6);
      if ((iVar2 != 0) && (piVar6 != (int *)0x0)) {
        (**(code **)(*piVar6 + 0xb8))((void *)(piVar6), 2);
      }
      piVar7 = eastl_RBTreeIncrement(piVar7);
    } while (piVar7 != (int *)(param_1 + 0x98));
  }
  return;
}

// FUN_00ccac60 @ 0x00ccac60 (SporeApp(V2).c:1412165) [ci_lift, regvars]
void * FUN_00ccac60_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x140,0x14,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x140;
  *(undefined4 *)((int)this + 0x2c) = 0x14;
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
  puVar2 = FUN_00daed90(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00ccad10 @ 0x00ccad10 (SporeApp(V2).c:1412200) [vcall_this]
undefined4 * FUN_00ccad10(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)((int)this + 0x1c);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Simulator",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *puVar2;
  }
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    puVar2[1] = param_1[1];
    puVar1 = (undefined4 *)param_1[2];
    puVar2[2] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
    *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(param_1 + 3);
  }
  puVar2[4] = 0;
  return puVar2;
}

// FUN_00ccad80 @ 0x00ccad80 (SporeApp(V2).c:1412229)
uint * FUN_00ccad80(uint *param_1, int param_2, uint *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_2 - (int)param_1) / 0x18;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if ((param_1[iVar1 * 6 + 1] <= param_3[1]) &&
         ((param_1[iVar1 * 6 + 1] < param_3[1] || (param_1[iVar1 * 6] < *param_3)))) {
        param_1 = param_1 + iVar1 * 6 + 6;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return param_1;
}

// FUN_00ccadf0 @ 0x00ccadf0 (SporeApp(V2).c:1412252)
void FUN_00ccadf0(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)FUN_00cca170((int *)param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_00ccae50 @ 0x00ccae50 (SporeApp(V2).c:1412275) [ci_lift, unknown_ret]
undefined4 FUN_00ccae50_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[4];
      if (bVar5) {
        piVar2 = (int *)piVar4[1];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = piVar4;
  if (bVar5) {
    if (piVar4 == *(int **)((int)this + 8)) {
      if ((piVar4 == piVar1) || (local_4 = 1, *param_2 < (uint)piVar4[4])) {
        local_4 = 0;
      }
      piVar2 = (int *)FUN_00cca170((int *)param_2);
      eastl_RBTreeInsert(piVar2,piVar4,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar2;
      *(undefined1 *)(param_1 + 1) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    piVar2 = eastl_RBTreeDecrement(piVar4);
  }
  if ((uint)piVar2[4] < *param_2) {
    if ((piVar4 == piVar1) || (*param_2 < (uint)piVar4[4])) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    piVar2 = (int *)FUN_00cca170((int *)param_2);
    eastl_RBTreeInsert(piVar2,piVar4,piVar1,iVar3);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar2;
    *(undefined1 *)(param_1 + 1) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ccb1a0 @ 0x00ccb1a0 (SporeApp(V2).c:1412462) [frame]
void FUN_00ccb1a0(void *this, undefined4 *param_1, uint *param_2)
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
      puVar5 = FUN_00ccad10(this,param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        FUN_00daee00(this,local_4);
      }
      iVar1 = uVar6 * 4;
      puVar5[4] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = (uint *)puVar3[4];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}
#undef local_8
#undef local_4

// FUN_00ccb260 @ 0x00ccb260 (SporeApp(V2).c:1412508)
undefined4 * FUN_00ccb260(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x18,"Simulator",0);
  }
  FUN_00cca110(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00ccb2c0 @ 0x00ccb2c0 (SporeApp(V2).c:1412525) [vcall_this]
void FUN_00ccb2c0(int param_1)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  
  (**(code **)(**(int **)(param_1 + 0x1c) + 0xa0))((void *)(*(int *)(param_1 + 0x1c)), FUN_00ccaf60,param_1);
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00bfc5f0(iVar1);
  uVar2 = FUN_00c8eae0(iVar1);
  iVar1 = *(int *)(param_1 + 8);
  uVar6 = 0;
  if (iVar1 != 0) {
    uVar6 = *(int *)(iVar1 + 0xa8) - *(int *)(iVar1 + 0xa4) >> 3;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    uVar6 = uVar6 + (*(int *)(iVar1 + 0xa8) - *(int *)(iVar1 + 0xa4) >> 3);
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    uVar6 = uVar6 + (*(int *)(iVar1 + 0xa8) - *(int *)(iVar1 + 0xa4) >> 3);
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    uVar6 = uVar6 + (*(int *)(iVar1 + 0xa8) - *(int *)(iVar1 + 0xa4) >> 3);
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    uVar6 = uVar6 + (*(int *)(iVar1 + 0xa8) - *(int *)(iVar1 + 0xa4) >> 3);
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != 0) {
    uVar6 = uVar6 + (*(int *)(iVar1 + 0xa8) - *(int *)(iVar1 + 0xa4) >> 3);
  }
  if (uVar6 < uVar2) {
    iVar1 = uVar2 - uVar6;
    do {
      piVar3 = (int *)FUN_009512c0();
      puVar4 = FUN_009512d0(0x14c,4,"UI/PosseItemTribeGhostShell",piVar3);
      if (puVar4 == (uint *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = FUN_00e25b50(puVar4);
      }
      (**(code **)(*piVar3 + 0x88))((void *)(piVar3), 0xb);
      (**(code **)(**(int **)(param_1 + 0x1c) + 0xa4))((void *)(*(int *)(param_1 + 0x1c)), piVar3);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    FUN_00cc8be0(param_1);
    return;
  }
  if (uVar2 < uVar6) {
    if (uVar2 < uVar6) {
      iVar1 = uVar6 - uVar2;
      do {
        iVar5 = FUN_00e24c90(*(void **)(param_1 + 0x1c),(int *)0x0);
        if (iVar5 != 0) {
          (**(code **)(**(int **)(param_1 + 0x1c) + 0xa8))((void *)(*(int *)(param_1 + 0x1c)), iVar5,1);
        }
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    FUN_00cc8be0(param_1);
  }
  return;
}

// FUN_00ccb810 @ 0x00ccb810 (SporeApp(V2).c:1412776)
int * FUN_00ccb810(void *this, int *param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  piVar4 = param_1;
  if (param_1 != this) {
    puVar5 = (undefined4 *)*param_1;
    uVar2 = (param_1[1] - (int)puVar5) / 0x18;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x18) < uVar2) {
      puVar5 = FUN_00ccb260(uVar2,puVar5,(undefined4 *)param_1[1]);
      if (*(int *)this != 0) {
        FUN_00f47380(*(int *)this);
      }
      *(undefined4 **)((int)this + 8) = puVar5 + uVar2 * 6;
      *(undefined4 **)this = puVar5;
      *(undefined4 **)((int)this + 4) = puVar5 + uVar2 * 6;
      return this;
    }
    uVar3 = (*(int *)((int)this + 4) - (int)puVar1) / 0x18;
    if (uVar3 < uVar2) {
      FUN_00720250(puVar5,puVar5 + uVar3 * 6,puVar1);
      param_1 = (int *)piVar4[1];
      FUN_00cca110(&param_1,(undefined4 *)
                            (*piVar4 +
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x18) * 0x18),
                   param_1,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar2 * 0x18;
      return this;
    }
    FUN_00720250(puVar5,(undefined4 *)param_1[1],puVar1);
    *(uint *)((int)this + 4) = *(int *)this + uVar2 * 0x18;
  }
  return this;
}

// FUN_00ccb930 @ 0x00ccb930 (SporeApp(V2).c:1412819) [ci_lift, frame]
undefined4 * FUN_00ccb930_ghidra(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  puVar3 = param_3;
  piVar4 = *(int **)((int)this + 4);
  piVar1 = (int *)((int)this + 4);
  if ((param_2 == piVar4) || (param_2 == piVar1)) {
    if ((*(int *)((int)this + 0x14) == 0) || (uVar2 = *param_3, uVar2 <= (uint)piVar4[4]))
    goto LAB_00ccb9f4;
    if ((piVar4 == piVar1) || (param_3 = (uint *)&DAT_00000001, uVar2 < (uint)piVar4[4])) {
      param_3 = (uint *)0x0;
    }
    piVar5 = (int *)FUN_00cca170((int *)puVar3);
  }
  else {
    piVar4 = eastl_RBTreeIncrement(param_2);
    if ((*param_3 <= (uint)param_2[4]) || ((uint)piVar4[4] <= *param_3)) {
LAB_00ccb9f4: ;
      FUN_00ccae50(this,local_8,param_3);
      *param_1 = local_8[0];
      return param_1;
    }
    if (*param_2 == 0) {
      FUN_00ccadf0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
    piVar5 = (int *)FUN_00cca170((int *)param_3);
    param_3 = (uint *)0x0;
  }
  eastl_RBTreeInsert(piVar5,piVar4,piVar1,(int)param_3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar5;
  return param_1;
}
#undef local_8

// FUN_00ccba20 @ 0x00ccba20 (SporeApp(V2).c:1412863)
void FUN_00ccba20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 6;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-6];
      puVar1[1] = puVar1[-5];
      puVar1[2] = puVar1[-4];
      puVar1[3] = puVar1[-3];
      puVar1[4] = puVar1[-2];
    }
    FUN_00cc8b50((int)param_1,*(int *)((int)this + 4) + -0x18,*(int *)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  iVar4 = ((int)puVar1 - *(int *)this) / 0x18;
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = iVar4 * 2;
    if (iVar4 == 0) {
      puVar1 = (undefined4 *)0x0;
      goto LAB_00ccbaf0;
    }
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(iVar4 * 0x18,"Simulator",0);
LAB_00ccbaf0: ;
  puVar2 = (undefined4 *)cSPVector3_7bc460(*(undefined4 **)this,param_1,puVar1);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_2;
    puVar2[1] = param_2[1];
    puVar2[2] = param_2[2];
    puVar2[3] = param_2[3];
    puVar2[4] = param_2[4];
  }
  uVar3 = cSPVector3_7bc460(param_1,*(undefined4 **)((int)this + 4),puVar2 + 6);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)this = puVar1;
  *(undefined4 *)((int)this + 4) = uVar3;
  *(undefined4 **)((int)this + 8) = puVar1 + iVar4 * 6;
  return;
}

// AutoRef_ccbc00 @ 0x00ccbc00 (SporeApp(V2).c:1412963) [frame, vcall_this]
int AutoRef_ccbc00(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_10 GHIDRA_FARR(uint, [2], 0x10)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  FUN_00db4780(this,local_1c,param_1);
  if (local_1c[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_1c[0] + 4;
  }
  local_10[0] = *param_1;
  local_4 = local_14;
  local_10[1] = 0;
  local_8 = (int *)0x0;
  FUN_00ccb1a0(this,local_1c,local_10);
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return local_1c[0] + 4;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_8
#undef local_4

// FUN_00ccbc90 @ 0x00ccbc90 (SporeApp(V2).c:1412989)
int FUN_00ccbc90(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = ((int)param_1 - *(int *)this) / 0x18;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 6;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      puVar1[4] = param_2[4];
      return *(int *)this + iVar2 * 0x18;
    }
  }
  else {
    FUN_00ccba20(this,param_1,param_2);
  }
  return *(int *)this + iVar2 * 0x18;
}

// FUN_00ccc070 @ 0x00ccc070 (SporeApp(V2).c:1413190) [ci_lift, frame, vcall_this]
int * FUN_00ccc070_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = (int *)((int)this + 4);
  piVar5 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar3[4] < *param_1) {
        piVar4 = (int *)*piVar3;
      }
      else {
        piVar4 = (int *)piVar3[1];
        piVar5 = piVar3;
      }
      piVar3 = piVar4;
    } while (piVar4 != (int *)0x0);
  }
  if ((piVar5 != piVar1) && ((uint)piVar5[4] <= *param_1)) {
    return piVar5 + 5;
  }
  piVar1 = (int *)*param_1;
  local_10 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  FUN_00ccb930(this,&param_1,piVar5,(uint *)&local_10);
  puVar2 = param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return (int *)(puVar2 + 5);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00ccc120 @ 0x00ccc120 (SporeApp(V2).c:1413240) [ci_lift, unknown_ret]
undefined4 FUN_00ccc120_ghidra(void *this, uint *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = puVar1;
  if (((param_1 != puVar1) && (param_2[1] <= param_1[1])) &&
     ((param_2[1] < param_1[1] || (*param_2 < *param_1)))) {
    puVar2 = *(uint **)this;
    puVar3 = param_1;
  }
  puVar2 = FUN_00ccad80(puVar2,(int)puVar3,param_2);
  if ((puVar2 == puVar1) ||
     ((param_2[1] <= puVar2[1] && ((param_2[1] < puVar2[1] || (*param_2 < *puVar2)))))) {
    FUN_00ccbc90(this,puVar2,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ccc190 @ 0x00ccc190 (SporeApp(V2).c:1413265) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_0169b41c
#define DAT_0169b41c (*(int * *)GIMG(0x169b41c))
void FUN_00ccc190_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_FUN_01476b20;
  param_1[0xe] = &PTR_LAB_01476b18;
  param_1[0xf] = &PTR_FUN_01476afc;
  param_1[0x10] = &PTR_LAB_01476aec;
  if ((int *)param_1[0x2d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d] + 0xc))(0);
  }
  piVar2 = (int *)FUN_0067de40();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), DAT_0169b41c);
  (**(code **)(*DAT_0169b41c + 8))((void *)(DAT_0169b41c));
  DAT_0169b41c = (int *)0x0;
  if ((int *)param_1[0x13c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13c] + 4))(1);
  }
  if ((int *)param_1[0x13d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13d] + 4))(1);
  }
  if (param_1[0x136] != 0) {
    FUN_00f47380(param_1[0x136]);
  }
  FUN_00b759b0(param_1 + 0xb0,param_1[0xb1],param_1[0xb2]);
  puVar4 = (undefined4 *)param_1[0xb1];
  param_1[0xb3] = 0;
  if ((1 < (uint)param_1[0xb2]) && (puVar4 != (undefined4 *)param_1[0xbc])) {
    if ((puVar4 < (undefined4 *)param_1[0xb9]) || ((undefined4 *)param_1[0xba] <= puVar4)) {
      FUN_00f47380((int)puVar4);
    }
    else {
      *puVar4 = param_1[0xb7];
      param_1[0xb7] = puVar4;
    }
  }
  if ((int *)param_1[0xaf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xaf] + 4))();
  }
  if ((int *)param_1[0xae] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xae] + 4))();
  }
  iVar3 = 1;
  puVar4 = param_1 + 0x5e;
  do {
    puVar4[-0x18] = &PTR_FUN_0140b6f4;
    if ((int *)puVar4[-0xb] != (int *)0x0) {
      (**(code **)(*(int *)puVar4[-0xb] + 4))();
    }
    iVar1 = puVar4[-0x10];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = puVar4[-0x15];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar3 = iVar3 + -1;
    puVar4 = puVar4 + -0x18;
  } while (-1 < iVar3);
  if ((int *)param_1[0x2d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d] + 4))();
  }
  puVar4 = (undefined4 *)param_1[0x2c];
  if ((puVar4 != (undefined4 *)0x0) && (iVar3 = puVar4[1], puVar4[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar4[1] = 1;
    (**(code **)*puVar4)((void *)(puVar4), 1);
  }
  FUN_00eb6280((undefined4 *)param_1[0x28]);
  puVar4 = (undefined4 *)param_1[0x1e];
  if ((puVar4 != (undefined4 *)0x0) && (iVar3 = puVar4[1], puVar4[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar4[1] = 1;
    (**(code **)*puVar4)((void *)(puVar4), 1);
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 8))();
  }
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  piVar2 = (int *)param_1[0x16];
  if (piVar2 != (int *)0x0) {
    param_1[0x16] = 0;
    FUN_00571db0(piVar2,param_1[0x17],param_1[0x18],param_1[0x19],param_1[0x1a]);
  }
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  param_1[0x10] = &PTR_FUN_013ec458;
  param_1[0xf] = &PTR_purecall_013eb938;
  param_1[0xe] = &PTR_FUN_013eb394;
  FUN_00af1430(param_1);
  return;
}
#undef DAT_0169b41c
#define DAT_0169b41c (*(int *)GIMG(0x169b41c))

// FUN_00cccb00 @ 0x00cccb00 (SporeApp(V2).c:1413669) [ci_lift, frame]
void * FUN_00cccb00_ghidra(void *param_1)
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
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x7c,0x140,0x14,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x1bc;
  local_8 = 0x14;
  local_10 = (int)param_1 + 0x7c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00ccac60(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00daee00(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00cccbd0 @ 0x00cccbd0 (SporeApp(V2).c:1413703) [frame]
uint * FUN_00cccbd0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  uint *puVar2;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = FUN_00ccad80(*(uint **)this,(int)puVar1,param_1);
  if ((puVar2 == puVar1) ||
     ((param_1[1] <= puVar2[1] && ((param_1[1] < puVar2[1] || (*param_1 < *puVar2)))))) {
    local_18 = *param_1;
    local_14 = param_1[1];
    local_10 = local_18;
    local_c = local_14;
    local_8 = local_18;
    puVar2 = (uint *)FUN_00ccc120(this,puVar2,&local_18);
  }
  return puVar2 + 2;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00cccc50 @ 0x00cccc50 (SporeApp(V2).c:1413730) [ci_lift, vcall_this]
#undef DAT_0169b41c
#define DAT_0169b41c (*(int * *)GIMG(0x169b41c))
undefined4 * FUN_00cccc50_ghidra(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  void *this_00;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_00af14b0(this);
  *(undefined ***)((int)this + 0x38) = &PTR_FUN_013eb394;
  *(undefined ***)((int)this + 0x3c) = &PTR_purecall_01442690;
  *(undefined ***)((int)this + 0x40) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined ***)this = &PTR_FUN_01476b20;
  *(undefined ***)((int)this + 0x38) = &PTR_LAB_01476b18;
  *(undefined ***)((int)this + 0x3c) = &PTR_FUN_01476afc;
  *(undefined ***)((int)this + 0x40) = &PTR_LAB_01476aec;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined1 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = param_1;
  *(undefined1 *)((int)this + 0x84) = 0;
  *(undefined1 *)((int)this + 0x85) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  iVar3 = (int)this + 0x98;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(int *)iVar3 = iVar3;
  *(int *)((int)this + 0x9c) = iVar3;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined1 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  puVar1 = (undefined4 *)((int)this + 0xb8);
  iVar3 = 1;
  do {
    FUN_006f3d00(puVar1);
    puVar1 = puVar1 + 0x18;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  *(undefined4 *)((int)this + 0x178) = 0xffffffff;
  *(undefined4 *)((int)this + 0x17c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x180) = 0xffffffff;
  *(undefined4 *)((int)this + 0x184) = 0xffffffff;
  *(undefined4 *)((int)this + 0x188) = 0xffffffff;
  *(undefined4 *)((int)this + 0x18c) = 0xffffffff;
  *(undefined4 *)((int)this + 400) = 0xffffffff;
  *(undefined4 *)((int)this + 0x194) = 0xffffffff;
  *(undefined4 *)((int)this + 0x198) = 0xffffffff;
  *(undefined4 *)((int)this + 0x19c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1a0) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1a4) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1a8) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1ac) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1b0) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1b4) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1b8) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1bc) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1c0) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1c4) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1c8) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1cc) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1d0) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1d4) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1d8) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1dc) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1e0) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1e4) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1e8) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1ec) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1f0) = 0xffffffff;
  *(undefined4 *)((int)this + 500) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1f8) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1fc) = 0xffffffff;
  *(undefined4 *)((int)this + 0x200) = 0xffffffff;
  *(undefined4 *)((int)this + 0x204) = 0xffffffff;
  *(undefined4 *)((int)this + 0x208) = 0xffffffff;
  *(undefined4 *)((int)this + 0x20c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x210) = 0xffffffff;
  *(undefined4 *)((int)this + 0x214) = 0xffffffff;
  *(undefined4 *)((int)this + 0x218) = 0xffffffff;
  *(undefined4 *)((int)this + 0x21c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x220) = 0xffffffff;
  *(undefined4 *)((int)this + 0x224) = 0xffffffff;
  *(undefined4 *)((int)this + 0x228) = 0xffffffff;
  *(undefined4 *)((int)this + 0x22c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x230) = 0xffffffff;
  *(undefined4 *)((int)this + 0x234) = 0xffffffff;
  *(undefined4 *)((int)this + 0x238) = 0xffffffff;
  *(undefined4 *)((int)this + 0x23c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x240) = 0xffffffff;
  *(undefined4 *)((int)this + 0x244) = 0xffffffff;
  *(undefined4 *)((int)this + 0x248) = 0xffffffff;
  *(undefined4 *)((int)this + 0x24c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x250) = 0xffffffff;
  *(undefined4 *)((int)this + 0x254) = 0xffffffff;
  *(undefined4 *)((int)this + 600) = 0xffffffff;
  *(undefined4 *)((int)this + 0x25c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x260) = 0xffffffff;
  *(undefined4 *)((int)this + 0x264) = 0xffffffff;
  *(undefined4 *)((int)this + 0x268) = 0xffffffff;
  *(undefined4 *)((int)this + 0x26c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x270) = 0xffffffff;
  *(undefined4 *)((int)this + 0x274) = 0xffffffff;
  *(undefined4 *)((int)this + 0x278) = 0xffffffff;
  *(undefined4 *)((int)this + 0x27c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x280) = 0xffffffff;
  *(undefined4 *)((int)this + 0x284) = 0xffffffff;
  *(undefined4 *)((int)this + 0x288) = 0xffffffff;
  *(undefined4 *)((int)this + 0x28c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x290) = 0xffffffff;
  *(undefined4 *)((int)this + 0x294) = 0xffffffff;
  *(undefined4 *)((int)this + 0x298) = 0xffffffff;
  *(undefined4 *)((int)this + 0x29c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x2a0) = 0xffffffff;
  *(undefined4 *)((int)this + 0x2a4) = 0xffffffff;
  *(undefined4 *)((int)this + 0x2a8) = 0xffffffff;
  *(undefined4 *)((int)this + 0x2ac) = 0xffffffff;
  *(undefined4 *)((int)this + 0x2b0) = 0xffffffff;
  *(undefined4 *)((int)this + 0x2b4) = 0xffffffff;
  *(undefined4 *)((int)this + 0x2b8) = 0;
  *(undefined4 *)((int)this + 700) = 0;
  FUN_00cccb00((void *)((int)this + 0x2c0));
  *(undefined4 *)((int)this + 0x4d8) = 0;
  *(undefined4 *)((int)this + 0x4dc) = 0;
  *(undefined4 *)((int)this + 0x4e0) = 0;
  *(undefined4 *)((int)this + 0x4f0) = 0;
  *(undefined4 *)((int)this + 0x4f4) = 0;
  if (DAT_0169b41c == (int *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Simulator",0);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_0169b41c = (int *)0x0;
    }
    else {
      DAT_0169b41c = FUN_00ce6610(puVar1);
    }
    (**(code **)(*DAT_0169b41c + 4))((void *)(DAT_0169b41c));
  }
  piVar2 = (int *)FUN_0067de40();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), DAT_0169b41c);
  uVar5 = 0xc3480000;
  uVar4 = 0;
  this_00 = (void *)FUN_00b3d3e0();
  SetViewOffset(this_00,uVar4,uVar5);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/cSelectionEffectStreamer",0);
  if (puVar1 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00ce97b0(puVar1);
  }
  *(undefined4 *)((int)this + 0x4f0) = uVar4;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/cSelectionEffectStreamer",0);
  if (puVar1 != (undefined4 *)0x0) {
    uVar4 = FUN_00ce97b0(puVar1);
    *(undefined4 *)((int)this + 0x4f4) = uVar4;
    return this;
  }
  *(undefined4 *)((int)this + 0x4f4) = 0;
  return this;
}
#undef DAT_0169b41c
#define DAT_0169b41c (*(int *)GIMG(0x169b41c))

// FUN_00ccd030 @ 0x00ccd030 (SporeApp(V2).c:1413911)
undefined4 * FUN_00ccd030(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ccc190(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cce590 @ 0x00cce590 (SporeApp(V2).c:1414943) [ci_lift]
bool FUN_00cce590_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00b320d0(param_1);
  return 0 < iVar1;
}

// FUN_00cce5b0 @ 0x00cce5b0 (SporeApp(V2).c:1414954)
void FUN_00cce5b0(int param_1)
{
  if (*(int *)(param_1 + 0xa0) == 1) {
    *(undefined4 *)(param_1 + 0xa0) = 0;
    FUN_00dd1840('\x01');
    return;
  }
  *(undefined4 *)(param_1 + 0xa0) = 1;
  FUN_00dd17f0('\x01');
  return;
}

// FUN_00cce5e0 @ 0x00cce5e0 (SporeApp(V2).c:1414969)
void FUN_00cce5e0(int param_1)
{
  if (*(int *)(param_1 + 0xa0) == 2) {
    *(undefined4 *)(param_1 + 0xa0) = 0;
    FUN_00e09a50('\0');
    return;
  }
  *(undefined4 *)(param_1 + 0xa0) = 2;
  FUN_00e099d0('\0');
  return;
}

// FUN_00cce8d0 @ 0x00cce8d0 (SporeApp(V2).c:1415025) [vcall_this]
undefined4 FUN_00cce8d0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xee02c7);
    return uVar1;
  }
  return 0;
}

// FUN_00cce8f0 @ 0x00cce8f0 (SporeApp(V2).c:1415039) [vcall_this]
undefined4 FUN_00cce8f0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4ffcdeda);
    return uVar1;
  }
  return 0;
}

// FUN_00cce910 @ 0x00cce910 (SporeApp(V2).c:1415053)
undefined * FUN_00cce910(undefined4 *param_1)
{
  short sVar1;
  undefined *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x31) && (sVar1 != 0x10)) {
    puVar2 = FUN_006bb5e0();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// SP_cTribeInputStrategy_SignalCameraTrackMouse @ 0x00ccea10 (SporeApp(V2).c:1415128) [vcall_this]
void SP_cTribeInputStrategy_SignalCameraTrackMouse(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar2 = FUN_00b3d280();
  if (((iVar2 == 0) || (iVar2 = FUN_00b3d280(), *(char *)(iVar2 + 0x390) == '\0')) &&
     (param_2 == '\0')) {
    FUN_00571e80((DWORD *)((int)this + 0xa8));
    if (param_1 != (int *)0x0) {
      piVar1 = *(int **)((int)this + 0xc0);
      if (param_1 != piVar1) {
        (**(code **)*param_1)((void *)(param_1));
        *(int **)((int)this + 0xc0) = param_1;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      puVar3 = (undefined *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      if (((puVar3 == &DAT_018c88e4) && (param_1[0x8a] == 0x356eb8a)) &&
         (piVar1 = *(int **)((int)this + 0xc0), piVar1 != (int *)0x0)) {
        *(undefined4 *)((int)this + 0xc0) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  else {
    *(undefined4 *)((int)this + 0xa8) = 0;
    *(undefined4 *)((int)this + 0xac) = 0;
    *(undefined4 *)((int)this + 0xb0) = 0;
    *(undefined4 *)((int)this + 0xb4) = 0;
    piVar1 = *(int **)((int)this + 0xc0);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xc0) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00cceae0 @ 0x00cceae0 (SporeApp(V2).c:1415173) [vcall_this]
undefined4 FUN_00cceae0(int *param_1, undefined4 param_2)
{
  void *this;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_4;
  
  local_4 = 0;
  switch(param_2) {
  case 0: ;
    local_4 = 1;
    goto switchD_00cceaf2_default;
  case 1: ;
    uVar1 = 2;
    break;
  case 2: ;
    uVar1 = 0;
    break;
  case 3: ;
    uVar1 = 1;
    break;
  default: ;
    goto switchD_00cceaf2_default;
  }
  this = (void *)FUN_00b30d70();
  SetMaxTimePerRenderJob(this,uVar1);
switchD_00cceaf2_default: ;
  uVar1 = FUN_00cd4460(0x56d1871);
  if (((char)uVar1 == '\0') && (uVar1 = FUN_00cd4460(0x64be5ff), (char)uVar1 != '\0')) {
    iVar2 = FUN_00b3d300();
    piVar3 = (int *)FUN_00bfc5f0(iVar2);
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x94))((void *)(piVar3));
      uVar5 = 0;
      uVar4 = piVar3[1] - *piVar3 >> 2;
      if (uVar4 != 0) {
        do {
          (**(code **)(**(int **)(*piVar3 + uVar5 * 4) + 0x54))((void *)(*(int *)(*piVar3 + uVar5 * 4)), 0);
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar4);
      }
    }
  }
  piVar3 = (int *)FUN_00b30d70();
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
  }
  (**(code **)(*piVar3 + 0xa0))((void *)(piVar3), local_4,uVar1);
  return 0;
}

// FUN_00ccebd0 @ 0x00ccebd0 (SporeApp(V2).c:1415233) [vcall_this]
undefined4 FUN_00ccebd0(int *param_1, int param_2)
{
  void *this;
  int *piVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    uVar2 = 0;
    this = (void *)FUN_00b30d70();
    SetMaxTimePerRenderJob(this,uVar2);
  }
  piVar1 = (int *)FUN_00b30d70();
  if (param_1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
  }
  (**(code **)(*piVar1 + 0x9c))((void *)(piVar1), 0,uVar2);
  return 0;
}

// FUN_00ccec20 @ 0x00ccec20 (SporeApp(V2).c:1415258) [vcall_this]
void FUN_00ccec20(void *this, undefined4 param_1)
{
  undefined *puVar1;
  void *this_00;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c02) {
    this_00 = (void *)(**(code **)(**(int **)((int)this + 0x40) + 0x6c))((void *)(*(int *)((int)this + 0x40)));
    FUN_00cc93b0(this_00,param_1);
    iVar2 = FUN_00b3d400();
    if (iVar2 != 0) {
      uVar4 = param_1;
      pvVar3 = (void *)FUN_00b3d400();
      FUN_00e14c10(pvVar3,uVar4);
    }
    pvVar3 = *(void **)((int)this_00 + 0x50);
    if (pvVar3 != (void *)0x0) {
      if ((char)param_1 == '\0') {
        uVar4 = FUN_00e31170((int)pvVar3);
        *(char *)((int)this_00 + 0x54) = (char)uVar4;
        FUN_00e31160(*(void **)((int)this_00 + 0x50),0);
      }
      else if (*(char *)((int)this_00 + 0x54) != '\0') {
        FUN_00e31160(pvVar3,1);
        return;
      }
    }
  }
  return;
}

// FUN_00cceca0 @ 0x00cceca0 (SporeApp(V2).c:1415295)
undefined4 FUN_00cceca0(int param_1)
{
  void *this;
  
  this = (void *)FUN_00b3d280();
  if (this != (void *)0x0) {
    if (*(int *)(param_1 + 0xa8) != 0 || *(int *)(param_1 + 0xac) != 0) {
      FUN_00b0f950(this,'\x01');
      return 0;
    }
    FUN_00b0f950(this,'\0');
  }
  return 0;
}

// FUN_00ccece0 @ 0x00ccece0 (SporeApp(V2).c:1415313) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00ccece0_ghidra(double param_1_, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0xa0);
  float param_1 = (float)param_1_;
  int *piVar1;
  short sVar2;
  char cVar3;
  int *piVar4;
  void *pvVar5;
  float *pfVar6;
  int iVar7;
  float unaff_ESI;
  float *pfVar8;
  int ***pppiVar9;
#define ppiStack_9c GHIDRA_FVAR(int **, 0x9c)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define uStack_74 GHIDRA_FVAR(ushort, 0x74)
#define sStack_72 GHIDRA_FVAR(short, 0x72)
#define ppiStack_70 GHIDRA_FVAR(int **, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define afStack_60 GHIDRA_FARR(float, [9], 0x60)
#define afStack_3c GHIDRA_FARR(float, [3], 0x3c)
#define afStack_30 GHIDRA_FARR(float, [10], 0x30)
#define pfStack_8 GHIDRA_FVAR(float *, 0x8)
  
  local_94 = (int *)0x0;
  ppiStack_9c = (int **)0xccecf4;
  piVar4 = (int *)FUN_0067ddd0();
  piVar1 = local_94;
  if (local_94 != (int *)0x0) {
    local_94 = (int *)0x0;
    ppiStack_9c = (int **)0xcced0d;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_9c = &local_94;
  cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
  if (cVar3 != '\0') {
    pvVar5 = (void *)FUN_00b3d350();
    FUN_00b81630(pvVar5,(float *)&ppiStack_9c,pfStack_8);
    ppiStack_70 = (int **)DAT_0169b264;
    uStack_6c = DAT_0169b268;
    sStack_72 = 0;
    piStack_68 = (int *)DAT_0169b26c;
    uStack_74 = 0;
    fStack_64 = 1.0;
    FUN_0041cb40(afStack_60,(undefined4 *)&DAT_0169b240);
    uStack_74 = uStack_74 | 4;
    sStack_72 = sStack_72 + 1;
    ppiStack_70 = ppiStack_9c;
    piStack_68 = local_94;
    if ((char)param_2 == '\0') {
      fStack_78 = 1.0 / SQRT(ghidra_p2f((void *)(ppiStack_9c)) * ghidra_p2f((void *)(ppiStack_9c)) +
                             unaff_ESI * unaff_ESI + ghidra_p2f((void *)(local_94)) * ghidra_p2f((void *)(local_94)) + 1e-08);
      fStack_90 = fStack_78 * ghidra_p2f((void *)(ppiStack_9c));
      fStack_8c = fStack_78 * unaff_ESI;
      fStack_88 = ghidra_p2f((void *)(local_94)) * fStack_78;
      fStack_84 = fStack_90;
      fStack_80 = fStack_8c;
      fStack_7c = fStack_88;
    }
    else {
      pppiVar9 = &ppiStack_9c;
      pfVar6 = &fStack_84;
      pvVar5 = (void *)FUN_00b3d350();
      pfVar6 = FUN_00b7e3b0(pvVar5,pfVar6,(float *)pppiVar9);
      fStack_90 = *pfVar6;
      fStack_8c = pfVar6[1];
      fStack_88 = pfVar6[2];
    }
    FUN_006985b0(afStack_3c,&fStack_90);
    FUN_0069b440(afStack_30,afStack_3c,&fStack_90);
    pfVar6 = afStack_30;
    pfVar8 = afStack_60;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    uStack_74 = uStack_74 | 2;
    sVar2 = sStack_72 + 1;
    if (param_1 != 1.0) {
      fStack_64 = param_1;
      sVar2 = sStack_72 + 2;
    }
    sStack_72 = sVar2;
    (**(code **)(*param_3 + 0x18))((void *)(param_3), &uStack_74);
    (**(code **)(*param_2 + 8))((void *)(param_2), 0);
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))((void *)(param_3));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef ppiStack_9c
#undef local_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef uStack_74
#undef sStack_72
#undef ppiStack_70
#undef uStack_6c
#undef piStack_68
#undef fStack_64
#undef afStack_60
#undef afStack_3c
#undef afStack_30
#undef pfStack_8

// FUN_00ccef10 @ 0x00ccef10 (SporeApp(V2).c:1415417) [vcall_this]
void FUN_00ccef10(void *this, int param_1)
{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  
  if (((*(int *)((int)this + 0x5c) != 0) &&
      (bVar1 = FUN_00d09660(*(int *)((int)this + 0x5c)), !bVar1)) && (param_1 != -1)) {
    piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2[0xc] = 0;
      *piVar2 = (int)&PTR_FUN_013eb90c;
      LOCK();
      piVar2[1] = 0;
      UNLOCK();
      *piVar2 = (int)&PTR_FUN_013eb844;
      piVar2[0xe] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2[0xc] = -0x4d966eba;
    piVar2[2] = param_1;
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x18))((void *)(piVar3), piVar2[0xc],piVar2,0,0);
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  return;
}

// FUN_00ccfcf0 @ 0x00ccfcf0 (SporeApp(V2).c:1415978) [ci_lift]
void FUN_00ccfcf0_ghidra(int *param_1, undefined4 param_2, int *param_3, undefined4 *param_4)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00cce9b0(param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    FUN_00ccfc20();
    switch(param_2) {
    case 0: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0xa1f51624,uVar2);
      return;
    case 1: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0xcfd23998,uVar2);
      return;
    case 2: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0x35988437,uVar2);
      return;
    case 5: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0xcc04a90,uVar2);
      return;
    case 7: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0xb14abee,uVar2);
      return;
    case 8: ;
    case 0xf: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0x53eb2296,uVar2);
      return;
    case 9: ;
    case 0x15: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0x2f154034,uVar2);
      return;
    case 10: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0xf3991445,uVar2);
      return;
    case 0xb: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0xbfc0a391,uVar2);
      return;
    case 0xc: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0xebf31cbe,uVar2);
      return;
    case 0xd: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0x3c9af58a,uVar2);
      return;
    case 0xe: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0xebb53b1a,uVar2);
      return;
    case 0x14: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0xc30c84c5,uVar2);
      return;
    case 0x18: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0x76796a51,uVar2);
      return;
    case 0x19: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0x92bcb575,uVar2);
      return;
    case 0x1a: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0xf1cc1ac4,uVar2);
      return;
    case 0x1b: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0x8a8e072b,uVar2);
    }
  }
  return;
}

// FUN_00cd0260 @ 0x00cd0260 (SporeApp(V2).c:1416237)
int FUN_00cd0260(int *param_1)
{
  uint uVar1;
  uint3 uVar2;
  
  uVar1 = FUN_00ccefb0(param_1,(float *)0x0);
  uVar2 = (uint3)(uVar1 - 4 >> 8);
  switch(uVar1) {
  case 4: ;
  case 6: ;
  case 9: ;
  case 10: ;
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
  case 0x19: ;
  case 0x1a: ;
  case 0x1b: ;
  case 0x1c: ;
  case 0x1d: ;
  case 0x1e: ;
  case 0x1f: ;
  case 0x20: ;
  case 0x21: ;
  case 0x22: ;
  case 0x23: ;
  case 0x24: ;
  case 0x25: ;
  case 0x26: ;
  case 0x27: ;
  case 0x28: ;
  case 0x29: ;
  case 0x2a: ;
  case 0x2b: ;
  case 0x2d: ;
  case 0x2e: ;
  case 0x2f: ;
  case 0x30: ;
    return CONCAT31(uVar2,1);
  default: ;
    return (uint)uVar2 << 8;
  }
}

// FUN_00cd0550 @ 0x00cd0550 (SporeApp(V2).c:1416414)
void FUN_00cd0550(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 2) * -4),param_1,sVar3);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_00cd05f0;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Simulator",0);
LAB_00cd05f0: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}

// FUN_00cd07c0 @ 0x00cd07c0 (SporeApp(V2).c:1416526) [ci_lift, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this]
undefined4 FUN_00cd07c0_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffffa4;
  int *piVar1;
  undefined4 unaff_retaddr;
#define local_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined1 *, 0x54)
#define local_40 GHIDRA_FARR(undefined1, [64], 0x40)
  
  local_58 = local_40;
  local_54 = local_58;
  piVar1 = (int *)FUN_00b30d70();
  (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), &local_58);
  FUN_00ccfcf0((int *)&stack0xffffffa4,unaff_retaddr,param_1,param_2);
  return (undefined4)FUN_00ad92d0((int *)&stack0xffffffa4);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_58
#undef local_54
#undef local_40

// FUN_00cd0830 @ 0x00cd0830 (SporeApp(V2).c:1416546) [ci_lift, vcall_this]
undefined4 FUN_00cd0830_ghidra(int *param_1)
{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  float10 fVar5;
  int *piVar6;
  int *piVar7;
  
  fVar4 = (float)param_1[0x56];
  fVar5 = (float10)(**(code **)(param_1[0x48] + 0x58))((void *)(param_1 + 0x48));
  if (((float10)fVar4 < fVar5) && (fVar5 = FUN_00bfc490(param_1 + 0x48), (float10)0 < fVar5)) {
    FUN_00cd07c0((int *)0x18,param_1);
    return 1;
  }
  uVar2 = (**(code **)(*param_1 + 0x58))((void *)(param_1));
  switch(uVar2) {
  case 1: ;
  case 2: ;
  case 3: ;
  case 4: ;
  case 5: ;
  case 6: ;
  case 7: ;
  case 8: ;
  case 9: ;
    FUN_00cd07c0((int *)0x3,param_1);
    return 1;
  case 10: ;
    iVar3 = FUN_00c9d9e0((int)param_1);
    cVar1 = (**(code **)(*(int *)(iVar3 + 0x120) + 0x58))((void *)(iVar3 + 0x120));
    if ((cVar1 != '\0') && (cVar1 = FUN_00c8e7c0(iVar3), cVar1 == '\0')) {
      FUN_00cd07c0((int *)&DAT_0000000c,param_1);
      fVar5 = (float10)(**(code **)(param_1[0xd] + 0x34))((void *)(param_1 + 0xd), 1);
      piVar7 = (int *)0x0;
      piVar6 = (int *)0x4ae30884;
      fVar4 = (float)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd), 0x4ae30884,0,(float)fVar5);
      FUN_00ccece0(fVar4,piVar6,piVar7);
    }
  }
  return 1;
}

// FUN_00cd0950 @ 0x00cd0950 (SporeApp(V2).c:1416593) [frame, vcall_this]
void FUN_00cd0950(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  if (*(int *)(param_1 + 200) == 1) {
    *(undefined4 *)(param_1 + 200) = 0;
    iVar1 = FUN_00b3d300();
    FUN_00bfc5f0(iVar1);
    pvVar2 = (void *)FUN_00b3d280();
    if (pvVar2 != (void *)0x0) {
      FUN_00b11870(pvVar2,-0x30f588e5);
    }
    piVar3 = (int *)FUN_00cd40b0();
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0;
    FUN_00579a90(local_10,L"Free Camera OFF");
    piVar4 = local_10;
    pvVar2 = (void *)(**(code **)(*piVar3 + 0x6c))((void *)(piVar3));
    FUN_00af1450(pvVar2,piVar4);
    if ((2 < (int)(local_10[2] - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
      return;
    }
  }
  else {
    *(undefined4 *)(param_1 + 200) = 1;
    piVar3 = (int *)FUN_00cd40b0();
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0;
    FUN_00579a90(local_10,L"Free Camera ON");
    piVar4 = local_10;
    pvVar2 = (void *)(**(code **)(*piVar3 + 0x6c))((void *)(piVar3));
    FUN_00af1450(pvVar2,piVar4);
    if ((2 < (int)(local_10[2] - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    iVar1 = FUN_00b3d280();
    if (iVar1 != 0) {
      iVar1 = -0x30eb9fc5;
      pvVar2 = (void *)FUN_00b3d280();
      FUN_00b11870(pvVar2,iVar1);
    }
  }
  return;
}
#undef local_10

// FUN_00cd0a70 @ 0x00cd0a70 (SporeApp(V2).c:1416648)
void FUN_00cd0a70(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      return;
    }
  }
  else {
    FUN_00cd0550(this,puVar1,param_1);
  }
  return;
}

// FUN_00cd16a0 @ 0x00cd16a0 (SporeApp(V2).c:1417189) [frame]
void FUN_00cd16a0(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  char *pcVar2;
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  FUN_00b1b830(*(undefined4 **)((int)this + 0x10));
  iVar1 = (int)this + 8;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0xc) = iVar1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  FUN_00e4b990(*(undefined4 **)((int)this + 0x2c));
  iVar1 = (int)this + 0x24;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x28) = iVar1;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined1 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  FUN_00b198d0(local_14,(int)this + 4);
  FUN_00b1c080(local_14,0,"CISNeutral");
  if ((param_1 == 0) || (param_1 != 1)) {
    pcVar2 = "UIMachineLeftRightTranslate";
  }
  else {
    pcVar2 = "UIMachineTribeRotate";
  }
  FUN_00b1b410(local_14,(LPCWSTR)pcVar2);
  FUN_00b1b410(local_14,(LPCWSTR)"UIMachineTribe");
  FUN_00b19b60((int)local_14);
  FUN_0083c750(local_14);
  return;
}
#undef local_14

// FUN_00cd1750 @ 0x00cd1750 (SporeApp(V2).c:1417227)
undefined4 * FUN_00cd1750(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014771d8;
  FUN_00e4b990(*(undefined4 **)((int)this + 0x2c));
  FUN_00b1b830(*(undefined4 **)((int)this + 0x10));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cd1790 @ 0x00cd1790 (SporeApp(V2).c:1417241)
undefined4 * FUN_00cd1790(void *this, undefined4 param_1)
{
  int iVar1;
  
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = (int)this + 8;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0xc) = iVar1;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined1 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  iVar1 = (int)this + 0x24;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x28) = iVar1;
  *(undefined ***)((int)this + 0x3c) = &PTR_FUN_013eb394;
  *(undefined4 *)((int)this + 0x40) = param_1;
  *(undefined ***)this = &PTR_FUN_014771e4;
  *(undefined ***)((int)this + 0x3c) = &PTR_LAB_014771dc;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0x43610000;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  iVar1 = (int)this + 100;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x68) = iVar1;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined1 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  iVar1 = (int)this + 0x80;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x84) = iVar1;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined1 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  FUN_0093a560((void *)((int)this + 0xa8),4,'\0');
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined1 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 200) = 0;
  return this;
}

// FUN_00cd18a0 @ 0x00cd18a0 (SporeApp(V2).c:1417305) [ci_lift, vcall_unknown_this]
void FUN_00cd18a0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_014771e4;
  param_1[0xf] = &PTR_LAB_014771dc;
  if ((int *)param_1[0x30] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x30] + 4))();
  }
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 4))();
  }
  if ((int *)param_1[0x26] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x26] + 4))();
  }
  FUN_00e4b990((undefined4 *)param_1[0x22]);
  FUN_00b1b830((undefined4 *)param_1[0x1b]);
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 0xc))();
  }
  piVar1 = (int *)param_1[0x11];
  if (piVar1 != (int *)0x0) {
    param_1[0x11] = 0;
    FUN_00571db0(piVar1,param_1[0x12],param_1[0x13],param_1[0x14],param_1[0x15]);
  }
  param_1[0xf] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_014771d8;
  FUN_00e4b990((undefined4 *)param_1[0xb]);
  FUN_00b1b830((undefined4 *)param_1[4]);
  return;
}

// FUN_00cd35c0 @ 0x00cd35c0 (SporeApp(V2).c:1417476) [ci_lift, vcall_this]
void FUN_00cd35c0_ghidra(int param_1)
{
  FUN_00b6f7d0(param_1);
  if (*(char *)(param_1 + 0x70) != '\0') {
    if (*(int **)(param_1 + 0x68) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x68) + 0x80))((void *)(*(int *)(param_1 + 0x68)));
    }
    if (*(int **)(param_1 + 0x74) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x74) + 0x80))((void *)(*(int *)(param_1 + 0x74)));
    }
    FUN_00b6f650(param_1);
    *(undefined1 *)(param_1 + 0x70) = 0;
  }
  return;
}

// FUN_00cd3610 @ 0x00cd3610 (SporeApp(V2).c:1417495)
void FUN_00cd3610(int param_1)
{
  void *this;
  undefined4 uVar1;
  
  FUN_00b6f760(param_1);
  this = (void *)FUN_00b3d400();
  if ((this != (void *)0x0) && (*(int *)(param_1 + 0x74) != 0)) {
    uVar1 = FUN_00e15cd0(this,*(int *)(param_1 + 0x74));
    if ((char)uVar1 == '\0') {
      FUN_00e18200(this,*(int **)(param_1 + 0x74),'\0',1,0);
    }
  }
  return;
}

// FUN_00cd3650 @ 0x00cd3650 (SporeApp(V2).c:1417514) [vcall_this]
void FUN_00cd3650(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x74);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x74) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00b70070(param_1);
  return;
}

// FUN_00cd36c0 @ 0x00cd36c0 (SporeApp(V2).c:1417530) [vcall_this]
undefined4 FUN_00cd36c0(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x34364118,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00cd3760 @ 0x00cd3760 (SporeApp(V2).c:1417547) [frame, vcall_this]
void FUN_00cd3760(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  uVar1 = param_1;
  FUN_00b6f4e0((int)this);
  if (uVar1 != 0) {
    sym_1_find_082850((void *)((int)this + 0x78),local_8,&param_1);
    if (local_8[0] != *(int *)(*(int *)((int)this + 0x7c) + *(int *)((int)this + 0x80) * 4)) {
      (**(code **)(**(int **)(local_8[0] + 4) + 0x80))((void *)(*(int *)(local_8[0] + 4)));
    }
  }
  return;
}
#undef local_8

// FUN_00cd37b0 @ 0x00cd37b0 (SporeApp(V2).c:1417566) [frame, vcall_this]
void FUN_00cd37b0(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  void *this;
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define aiStack_c GHIDRA_FARR(int, [2], 0xc)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  this = param_2;
  FUN_00961d60(*(int *)((int)param_2 + 4),*(uint *)((int)param_2 + 8));
  piVar2 = param_1;
  *(undefined4 *)((int)this + 0xc) = 0;
  local_24 = 0;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093a780(piVar4,&local_24,1,0);
  uStack_20 = 0;
  if (local_24 != 0) {
    do {
      param_1 = (int *)0x0;
      piVar4 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
      FUN_0093a780(piVar4,&uStack_1c,1,0);
      (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
      piVar4 = param_1;
      if (param_1 != (int *)0x0) {
        param_1 = (int *)0x0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x34364118,&param_1,0);
      (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
      uStack_14 = uStack_1c;
      piStack_10 = param_1;
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      uStack_18 = uStack_18 & 0xffffff00;
      FUN_00b6f940(this,aiStack_c,&uStack_14);
      if (piStack_10 != (int *)0x0) {
        (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
      }
      iVar3 = aiStack_c[0];
      piVar4 = param_1;
      if ((cStack_4 == '\0') && (piVar1 = *(int **)(aiStack_c[0] + 4), param_1 != piVar1)) {
        if (param_1 != (int *)0x0) {
          (**(code **)*param_1)((void *)(param_1));
        }
        *(int **)(iVar3 + 4) = piVar4;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      uStack_20 = uStack_20 + 1;
      this = param_2;
    } while (uStack_20 < local_24);
  }
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  return;
}
#undef local_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef piStack_10
#undef aiStack_c
#undef cStack_4

// FUN_00cd3ab0 @ 0x00cd3ab0 (SporeApp(V2).c:1417640) [ci_lift, vcall_unknown_this]
#undef DAT_0169b27c
#define DAT_0169b27c (*(int * *)GIMG(0x169b27c))
void FUN_00cd3ab0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01477344;
  param_1[2] = &PTR_LAB_01477320;
  param_1[4] = &PTR_LAB_01477310;
  DAT_0169b27c = 0;
  FUN_00961d60(param_1[0x1f],param_1[0x20]);
  param_1[0x21] = 0;
  if (1 < (uint)param_1[0x20]) {
    FUN_00f47380(param_1[0x1f]);
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  FUN_00b705a0(param_1);
  return;
}
#undef DAT_0169b27c
#define DAT_0169b27c (*(undefined4 *)GIMG(0x169b27c))

// FUN_00cd3b60 @ 0x00cd3b60 (SporeApp(V2).c:1417661)
#undef DAT_0169b27c
#define DAT_0169b27c (*(int * *)GIMG(0x169b27c))
undefined4 * FUN_00cd3b60(undefined4 *param_1)
{
  FUN_00b70820(param_1);
  *param_1 = &PTR_FUN_01477344;
  param_1[2] = &PTR_LAB_01477320;
  param_1[4] = &PTR_LAB_01477310;
  param_1[0x1d] = 0;
  param_1[0x22] = 0x3f800000;
  param_1[0x23] = 0x40000000;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  param_1[0x20] = 1;
  param_1[0x1f] = &DAT_0154df28;
  DAT_0169b27c = param_1;
  return param_1;
}
#undef DAT_0169b27c
#define DAT_0169b27c (*(undefined4 *)GIMG(0x169b27c))

// FUN_00cd3bd0 @ 0x00cd3bd0 (SporeApp(V2).c:1417681)
undefined4 * FUN_00cd3bd0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00cd3ab0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cd3bf0 @ 0x00cd3bf0 (SporeApp(V2).c:1417693) [code_label, frame, vcall_this]
void FUN_00cd3bf0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00cd3d36();
  int iVar1;
  int *piVar2;
  void *pvVar3;
  int *this_00;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define apiStack_c GHIDRA_FARR(int *, [2], 0xc)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = (void *)FUN_00b3d400();
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08);
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4f176642);
    piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4f396a66);
    if ((piVar2 == (int *)0x0) &&
       ((iVar1 == 0 || (piVar2 = (int *)FUN_00c22f50(iVar1), piVar2 == (int *)0x0))))
    goto LAB_00cd3de8;
    uStack_10 = (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
    sym_1_find_082850((void *)((int)this + 0x78),apiStack_c,&uStack_10);
    if (apiStack_c[0] == *(int **)(*(int *)((int)this + 0x7c) + *(int *)((int)this + 0x80) * 4)) {
      uVar6 = 0x5436411a;
      pvVar3 = (void *)FUN_00b3d300();
      this_00 = FUN_00b20c60(pvVar3,uVar6);
      FUN_00c30270(this_00,piVar2);
      piVar4 = (int *)FUN_00b6ff20((void *)((int)this + 0x78),&uStack_10);
      piVar5 = (int *)*piVar4;
      if (this_00 != piVar5) {
        if (this_00 != (int *)0x0) {
          (**(code **)*this_00)((void *)(this_00));
        }
        *piVar4 = (int)this_00;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      apiStack_c[0] = this_00;
      if (this_00 != (int *)0x0) {
        (**(code **)*this_00)((void *)(this_00));
      }
      piVar5 = *(int **)((int)this + 0x18);
      if (piVar5 < *(int **)((int)this + 0x1c)) {
        *(int **)((int)this + 0x18) = piVar5 + 1;
        if (piVar5 != (int *)0x0) {
          *piVar5 = (int)this_00;
          if (this_00 == (int *)0x0) goto LAB_00cd3d36;
          (**(code **)*this_00)((void *)(this_00));
        }
      }
      else {
        FUN_00aea5d0((void *)((int)this + 0x14),piVar5,(int *)apiStack_c);
        this_00 = apiStack_c[0];
      }
      if (this_00 != (int *)0x0) {
        (**(code **)(*this_00 + 4))((void *)(this_00));
      }
    }
  LAB_00cd3d36: ;
    if ((*(int *)((int)this + 0x74) == 0) ||
       (piVar5 = (int *)FUN_00c2f680(*(int *)((int)this + 0x74)), piVar5 != piVar2)) {
      pvVar3 = local_4;
      if (*(int *)((int)this + 0x74) != 0) {
        if (local_4 != (void *)0x0) {
          FUN_00e17fb0(local_4,*(int *)((int)this + 0x74));
        }
        piVar2 = *(int **)((int)this + 0x74);
        if (piVar2 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x74) = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar2 = (int *)FUN_00b6ff20((void *)((int)this + 0x78),&uStack_10);
      piVar2 = (int *)*piVar2;
      piVar5 = *(int **)((int)this + 0x74);
      if (piVar2 != piVar5) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)((int)this + 0x74) = piVar2;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      iVar1 = (**(code **)(**(int **)((int)this + 0x74) + 0x60))((void *)(*(int *)((int)this + 0x74)));
      if (((iVar1 != 5) && (pvVar3 != (void *)0x0)) &&
         (uVar6 = FUN_00e15cd0(pvVar3,*(int *)((int)this + 0x74)), (char)uVar6 == '\0')) {
        FUN_00e18200(pvVar3,*(int **)((int)this + 0x74),'\0',1,0);
        FUN_00e15b90(pvVar3,*(int *)((int)this + 0x74));
      }
    }
  }
LAB_00cd3de8: ;
  (**(code **)(*(int *)this + 0x28))((void *)(this), 0);
  return;
}
#undef uStack_10
#undef apiStack_c
#undef local_4

// FUN_00cd3e00 @ 0x00cd3e00 (SporeApp(V2).c:1417794)
void FUN_00cd3e00(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x1150) = *param_1;
  *(undefined4 *)((int)this + 0x1154) = param_1[1];
  *(undefined4 *)((int)this + 0x1158) = param_1[2];
  return;
}

// FUN_00cd3e30 @ 0x00cd3e30 (SporeApp(V2).c:1417805)
void FUN_00cd3e30(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x115c) = *param_1;
  *(undefined4 *)((int)this + 0x1160) = param_1[1];
  *(undefined4 *)((int)this + 0x1164) = param_1[2];
  return;
}

// FUN_00cd3e60 @ 0x00cd3e60 (SporeApp(V2).c:1417816) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_00cd3e60_ghidra(void)
{
  bool bVar1;
  
  bVar1 = FUN_006a25a0(DAT_015fd918,0x61b67b6);
  if (bVar1) {
    return (undefined4)EA_Hash_FNV1_String8((byte *)"TRG-CamRotate-MAC",0x811c9dc5,1);
  }
  return (undefined4)EA_Hash_FNV1_String8((byte *)"TRG-CamRotate",0x811c9dc5,1);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00cd3ee0 @ 0x00cd3ee0 (SporeApp(V2).c:1417832) [ci_lift, frame, reloc_const]
void FUN_00cd3ee0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x157f190)),0x1a80d26);
  FUN_00693e10(local_a14,param_1);
  return;
}
#undef local_a14

// FUN_00cd3f20 @ 0x00cd3f20 (SporeApp(V2).c:1417844) [ci_lift, frame, regvars, stackref]
void FUN_00cd3f20_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff4;
  undefined4 uVar1;
  int iVar2;
  void *this;
  uint uVar3;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar3 = 0;
  local_8 = 0;
  uVar1 = FUN_006a0840(DAT_01581288,(int *)0xf5bf4d8e,(int)&stack0xfffffff4,&local_8,0);
  if ((((char)uVar1 != '\0') && (0 < (int)uVar3)) && (param_1 < uVar3)) {
    iVar2 = FUN_00b3d300();
    this = (void *)FUN_00f67d90(iVar2);
    iVar2 = *(int *)(local_8 + param_1 * 4);
    local_4 = 0;
    FUN_00c77380(this,0x55d6335,&local_4);
    FUN_00c79f00(this,0x55d6335,local_4 + iVar2);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00cd3fb0 @ 0x00cd3fb0 (SporeApp(V2).c:1417870)
void FUN_00cd3fb0(uint param_1)
{
  int iVar1;
  void *this;
  
  iVar1 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar1);
  if (this != (void *)0x0) {
    FUN_00c77bf0(this,param_1);
  }
  return;
}

// FUN_00cd3fd0 @ 0x00cd3fd0 (SporeApp(V2).c:1417886)
void FUN_00cd3fd0(uint param_1)
{
  int iVar1;
  void *this;
  
  iVar1 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar1);
  if (this != (void *)0x0) {
    FUN_00c77300(this,param_1);
  }
  return;
}

// FUN_00cd3ff0 @ 0x00cd3ff0 (SporeApp(V2).c:1417902) [frame]
void FUN_00cd3ff0(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  void *this;
  undefined4 *puVar2;
  int iVar3;
#define local_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  switch(param_1) {
  case 0: ;
    puVar2 = (undefined4 *)0x4dbdc67d;
    break;
  case 1: ;
    puVar2 = (undefined4 *)0x4dbdc67e;
    break;
  case 2: ;
    puVar2 = (undefined4 *)0x4dbdc67f;
    break;
  case 3: ;
    puVar2 = (undefined4 *)0x4dbdc678;
    break;
  case 4: ;
    puVar2 = (undefined4 *)0x4dbdc679;
    break;
  default: ;
    goto switchD_00cd3ffd_default;
  }
  iVar3 = 0;
  puVar1 = FUN_00ad7a30(local_30,param_2);
  this = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(this,puVar2,puVar1,iVar3);
  FUN_00ad7ad0((int)local_30);
switchD_00cd3ffd_default: ;
  return;
}
#undef local_30

// FUN_00cd4280 @ 0x00cd4280 (SporeApp(V2).c:1417949) [ci_lift, frame, vcall_this]
void FUN_00cd4280_ghidra(void)
{
  GHIDRA_FRAME(0x40);
  void *pvVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  char cVar12;
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define auStack_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  cVar12 = '\x01';
  pvVar1 = (void *)FUN_00b3d4d0();
  FUN_00adf390(pvVar1,cVar12);
  iVar2 = FUN_00b3d300();
  piVar3 = (int *)FUN_00bfc5f0(iVar2);
  iVar4 = (**(code **)(*piVar3 + 0xac))((void *)(piVar3));
  piVar5 = FUN_00c8f6e0(piVar3,10);
  puVar8 = (undefined4 *)&DAT_00000001;
  cVar12 = '\x01';
  pcVar7 = "TRG_Begin";
  pvVar1 = (void *)FUN_00b3d4d0();
  iVar6 = FUN_00ae0930(pvVar1,(int)pcVar7,cVar12,puVar8);
  iVar2 = iVar6;
  puVar8 = FUN_00ad7a30(auStack_30,piVar3 + 0x48);
  puVar9 = (undefined4 *)0x3d7f90a;
  pvVar1 = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(pvVar1,puVar9,puVar8,iVar2);
  FUN_00ad7ad0((int)auStack_30);
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(iVar4 + 0x34);
  }
  iVar2 = iVar6;
  puVar8 = FUN_00ad7a30(auStack_30,piVar3);
  puVar9 = (undefined4 *)0xaa227986;
  pvVar1 = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(pvVar1,puVar9,puVar8,iVar2);
  FUN_00ad7ad0((int)auStack_30);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = piVar5 + 0xd;
  }
  iVar2 = iVar6;
  puVar8 = FUN_00ad7a30(auStack_30,piVar5);
  puVar9 = (undefined4 *)0x60ed02ef;
  pvVar1 = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(pvVar1,puVar9,puVar8,iVar2);
  FUN_00ad7ad0((int)auStack_30);
  puVar8 = &uStack_3c;
  puVar9 = (undefined4 *)0xe6311d5a;
  uStack_3c = 0x200;
  uStack_38 = 0;
  uStack_34 = 0x934dcce7;
  pvVar1 = (void *)FUN_00b3d4d0();
  FUN_00adde90(pvVar1,puVar9,puVar8,iVar6);
  cVar12 = '\x01';
  uVar11 = 4;
  uVar10 = 0xd082675a;
  pvVar1 = (void *)FUN_00675250();
  FUN_00676ed0(pvVar1,uVar10,uVar11,cVar12);
  return;
}
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef auStack_30

// FUN_00cd43c0 @ 0x00cd43c0 (SporeApp(V2).c:1418028) [vcall_this]
void FUN_00cd43c0(void *this, float *param_1)
{
  void *this_00;
  
  this_00 = (void *)(**(code **)(*(int *)this + 0x6c))((void *)(this));
  FUN_00cc9630(this_00,param_1);
  return;
}

// FUN_00cd4490 @ 0x00cd4490 (SporeApp(V2).c:1418090)
bool FUN_00cd4490(int param_1)
{
  return *(int *)(param_1 + 0x22c) != 0xb;
}

// FUN_00cd44a0 @ 0x00cd44a0 (SporeApp(V2).c:1418098)
undefined4 FUN_00cd44a0(void)
{
  bool bVar1;
  int iVar2;
  void *this;
  
  iVar2 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar2);
  if (this != (void *)0x0) {
    bVar1 = FUN_00c772c0(this,0x56d1871);
    if (bVar1) {
      return 0;
    }
  }
  return 1;
}

// FUN_00cd4520 @ 0x00cd4520 (SporeApp(V2).c:1418118) [vcall_this]
undefined4 FUN_00cd4520(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x7ba6612);
    return uVar1;
  }
  return 0;
}

// SP_cUIMissionButton @ 0x00cd4540 (SporeApp(V2).c:1418132) [vcall_this]
int SP_cUIMissionButton(undefined4 *param_1, undefined4 *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    (**(code **)*param_1)((void *)(param_1), 0);
    param_1 = param_1 + 4;
    param_3 = param_3 + 0x10;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00cd4580 @ 0x00cd4580 (SporeApp(V2).c:1418148) [ci_lift, unknown_ret]
undefined4 FUN_00cd4580_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  param_1[1] = 0;
  *param_1 = &PTR_LAB_014774a8;
  iVar1 = 0x17;
  do {
    param_1[2] = 0;
    param_1[3] = 0x7f7fffff;
    iVar1 = iVar1 + -1;
    param_1 = param_1 + 2;
  } while (-1 < iVar1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cd45c0 @ 0x00cd45c0 (SporeApp(V2).c:1418167) [ci_lift, regvars, vcall_this]
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 * *)GIMG(0x169b2c8))
void FUN_00cd45c0_ghidra(int *param_1, undefined4 param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  byte bVar6;
  byte unaff_retaddr;
  int *piVar7;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x28))((void *)(param_1), param_2);
    piVar2 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x17f243b);
    piVar7 = piVar2;
    (**(code **)(*DAT_0169b2c8 + 0x70))((void *)(DAT_0169b2c8));
    iVar3 = FUN_00cd0260(piVar7);
    bVar6 = unaff_retaddr & (byte)iVar3;
    iVar3 = (**(code **)(*param_1 + 0xac))((void *)(param_1));
    if (iVar3 != 0) {
      if (bVar6 == 0) {
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 0xfffffff7;
      }
      else {
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 8;
        *(char *)(iVar3 + 0x5c) = (*(char *)((int)param_1 + 0x6e) == '\0') + '\x01';
      }
      if (((piVar2 != (int *)0x0) && (iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2)), iVar4 == 0x629bafe))
         && (iVar4 = piVar2[0x43], iVar4 != 0)) {
        piVar2 = *(int **)(iVar4 + 0x214);
        for (piVar7 = *(int **)(iVar4 + 0x210); piVar7 != piVar2; piVar7 = piVar7 + 1) {
          piVar1 = (int *)(*piVar7 + 0x34);
          iVar4 = (**(code **)(*(int *)(*piVar7 + 0x34) + 0xac))((void *)(*piVar7 + 0x34));
          if (iVar4 != 0) {
            iVar4 = (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
            *(undefined1 *)(iVar4 + 0x5c) = *(undefined1 *)(iVar3 + 0x5c);
            iVar4 = (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
            puVar5 = (uint *)(iVar4 + 4);
            if (bVar6 == 0) {
              *puVar5 = *puVar5 & 0xfffffff7;
            }
            else {
              *puVar5 = *puVar5 | 8;
            }
          }
        }
      }
    }
  }
  return;
}
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 *)GIMG(0x169b2c8))

// FUN_00cd4720 @ 0x00cd4720 (SporeApp(V2).c:1418222) [vcall_this]
undefined4 * FUN_00cd4720(void *this, undefined4 param_1, int *param_2)
{
  int *piVar1;
  
  *(undefined ***)this = &PTR_FUN_014774bc;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = param_1;
  piVar1 = *(int **)((int)this + 8);
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + 8) = param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined1 *)((int)this + 0xc) = 0;
  return this;
}

// FUN_00cd4770 @ 0x00cd4770 (SporeApp(V2).c:1418246) [vcall_this]
#undef DAT_0169b2d0
#undef DAT_0169b2d4
#define DAT_0169b2d0 (*(undefined4 *)GIMG(0x169b2d0))
#define DAT_0169b2d4 (*(undefined4 *)GIMG(0x169b2d4))
int FUN_00cd4770(int *param_1, int *param_2)
{
  float fVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  piVar2 = param_1;
  iVar3 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  if ((char)iVar3 == '\0') {
    FUN_00c6cbf0((int)param_1);
    fVar10 = (float10)(**(code **)(*param_2 + 0x60))((void *)(param_2));
    fVar1 = (float)(fVar10 * (float10)1.5);
    pfVar4 = (float *)(**(code **)(param_2[0x48] + 0x2c))((void *)(param_2 + 0x48));
    pfVar5 = (float *)FUN_00c6acc0((int)param_1);
    pfVar6 = (float *)FUN_00c6bdc0((int)param_1);
    uVar9 = 0;
    if ((((*pfVar6 != DAT_0169b2cc) || (pfVar6[1] != DAT_0169b2d0)) || (pfVar6[2] != DAT_0169b2d4))
       && (uVar7 = SegmentIntersectsSphere(pfVar5,pfVar6,pfVar4,fVar1,(float *)0x0), (char)uVar7 != '\0')) {
      SP_cHerd_SetWateringHole(param_1,&DAT_0169b2cc);
    }
    iVar3 = 0;
    if ((param_1[0x1b] - param_1[0x1a]) / 0xc != 0) {
      param_1 = (int *)0x0;
      do {
        fVar11 = *(float *)(piVar2[0x1a] + (int)param_1) - *pfVar5;
        fVar16 = pfVar5[1] - pfVar4[1];
        puVar8 = (undefined4 *)(piVar2[0x1a] + (int)param_1);
        fVar15 = *pfVar5 - *pfVar4;
        fVar13 = (float)puVar8[1] - pfVar5[1];
        fVar14 = (float)puVar8[2] - pfVar5[2];
        fVar17 = pfVar5[2] - pfVar4[2];
        fVar12 = fVar11 * fVar15 + fVar14 * fVar17 + fVar13 * fVar16;
        fVar13 = fVar11 * fVar11 + fVar14 * fVar14 + fVar13 * fVar13;
        fVar11 = fVar12 * fVar12 -
                 ((fVar15 * fVar15 + fVar17 * fVar17 + fVar16 * fVar16) - fVar1 * fVar1) * fVar13;
        if (((fVar11 < 0.0) || (fVar11 = SQRT(fVar11), fVar11 - fVar12 < 0.0)) ||
           (fVar13 < -fVar12 - fVar11)) {
          uVar9 = uVar9 + 1;
          param_1 = param_1 + 3;
        }
        else {
          iVar3 = piVar2[0x1b];
          *puVar8 = *(undefined4 *)(iVar3 + -0xc);
          puVar8[1] = *(undefined4 *)(iVar3 + -8);
          puVar8[2] = *(undefined4 *)(iVar3 + -4);
          piVar2[0x1b] = piVar2[0x1b] + -0xc;
          piVar2[0x20] = -1;
        }
        iVar3 = (piVar2[0x1b] - piVar2[0x1a]) * 0x2aaaaaab;
      } while (uVar9 < (uint)((piVar2[0x1b] - piVar2[0x1a]) / 0xc));
    }
  }
  return iVar3;
}
#undef DAT_0169b2d0
#undef DAT_0169b2d4
#define DAT_0169b2d0 (*(float *)GIMG(0x169b2d0))
#define DAT_0169b2d4 (*(float *)GIMG(0x169b2d4))

// FUN_00cd49a0 @ 0x00cd49a0 (SporeApp(V2).c:1418318) [vcall_this]
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 * *)GIMG(0x169b2c8))
void FUN_00cd49a0(void)
{
  int *piVar1;
  
  FUN_00d48ae0();
  piVar1 = *(int **)(DAT_0169b2c8 + 0x19c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(DAT_0169b2c8 + 0x19c) = 0;
                    // WARNING: Could not recover jumptable at 0x00cd49c3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 *)GIMG(0x169b2c8))

// FUN_00cd49d0 @ 0x00cd49d0 (SporeApp(V2).c:1418337) [vcall_this]
void FUN_00cd49d0(int *param_1, int param_2, int *param_3)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  int *piVar7;
  
  piVar1 = param_3;
  if ((param_3 != (int *)0x0) && (iVar2 = (**(code **)(*param_3 + 8))((void *)(param_3)), iVar2 != 0)) {
    if (param_1 == (int *)0x0) {
      if (param_2 != 0) {
        piVar7 = *(int **)(param_2 + 0x40);
        param_3 = (int *)0x0;
        if (piVar7 != *(int **)(param_2 + 0x44)) {
          do {
            iVar2 = *piVar7;
            piVar3 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
            pfVar5 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
            pfVar6 = (float *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
            if ((pfVar6[2] - pfVar5[2]) * (pfVar6[2] - pfVar5[2]) +
                (pfVar6[1] - pfVar5[1]) * (pfVar6[1] - pfVar5[1]) +
                (*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5) <= 2500.0) {
              FUN_00cd3ff0(param_3,(int *)(iVar2 + 0xc0));
              param_3 = (int *)((int)param_3 + 1);
            }
            piVar7 = piVar7 + 1;
          } while (piVar7 != *(int **)(param_2 + 0x44));
        }
      }
    }
    else {
      param_3 = (int *)0x0;
      piVar3 = (int *)(**(code **)(*param_1 + 0x90))((void *)(param_1));
      piVar7 = (int *)*piVar3;
      if (piVar7 != (int *)piVar3[1]) {
        do {
          iVar2 = *piVar7;
          piVar4 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
          pfVar5 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
          pfVar6 = (float *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
          if ((pfVar6[1] - pfVar5[1]) * (pfVar6[1] - pfVar5[1]) +
              (pfVar6[2] - pfVar5[2]) * (pfVar6[2] - pfVar5[2]) +
              (*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5) <= 2500.0) {
            FUN_00cd3ff0(param_3,(int *)(iVar2 + 0xc0));
            param_3 = (int *)((int)param_3 + 1);
          }
          piVar7 = piVar7 + 1;
        } while (piVar7 != (int *)piVar3[1]);
        return;
      }
    }
  }
  return;
}

// FUN_00cd4b70 @ 0x00cd4b70 (SporeApp(V2).c:1418398) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00cd4b70_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_00b3d280();
  if ((iVar2 != 0) && (iVar2 = FUN_00b3d280(), *(char *)(iVar2 + 0x390) != '\0')) {
    param_1 = '\0';
  }
  *(char *)((int)this + 0x24a) = param_1;
  if ((param_1 == '\0') && (piVar1 = *(int **)((int)this + 0x250), piVar1 != (int *)0x0)) {
    *(undefined4 *)((int)this + 0x250) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cd4d50 @ 0x00cd4d50 (SporeApp(V2).c:1418454) [code_label]
undefined4 FUN_00cd4d50(int param_1)
{
  extern uint LAB_00cd46d0();
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined1 *puVar5;
  
  iVar1 = FUN_00b3d3c0();
  FUN_00b72880(iVar1);
  pcVar4 = FUN_00cd45c0;
  pvVar2 = (void *)FUN_00b3d240();
  FUN_00b33ce0(pvVar2,pcVar4);
  puVar5 = &LAB_00cd46d0;
  pvVar2 = (void *)FUN_00b3d240();
  FUN_00b33cf0(pvVar2,puVar5);
  uVar3 = FUN_00bc3170(param_1 + 0x1a8);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00cd53e0 @ 0x00cd53e0 (SporeApp(V2).c:1418740) [ci_lift, frame, vcall_this]
#undef DAT_015fd928
#define DAT_015fd928 (*(undefined4 *)GIMG(0x15fd928))
void FUN_00cd53e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  void *this;
  int *piVar2;
  uint uVar3;
#define aiStack_c GHIDRA_FARR(int, [3], 0xc)
  
  if ((((DAT_015fd928 == 0) || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))) ||
      (*(undefined **)(param_1 + 0x230) != &DAT_01654c08)) && (*(int *)(param_1 + 0x254) == 0)) {
    this = (void *)DoAllocateBuckets_e68c90(0x34,"Simulator",0);
    if (this == (void *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_007b07e0(this,0xffffffff);
    }
    piVar1 = *(int **)(param_1 + 0x254);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x254) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_007b1de0(DAT_01581288);
    aiStack_c[1] = 0xefbda3ff;
    aiStack_c[2] = 0x40464100;
    uVar3 = 0;
    do {
      aiStack_c[0] = *(int *)((int)&DAT_0157f528 + uVar3);
      FUN_007b1e90(aiStack_c);
      uVar3 = uVar3 + 4;
    } while (uVar3 < 0x58);
  }
  return;
}
#undef aiStack_c
#undef DAT_015fd928
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))

// FUN_00cd54c0 @ 0x00cd54c0 (SporeApp(V2).c:1418783) [vcall_this]
void FUN_00cd54c0(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x254) != 0) {
    FUN_007b1950(*(int *)(param_1 + 0x254));
    piVar1 = *(int **)(param_1 + 0x254);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x254) = 0;
                    // WARNING: Could not recover jumptable at 0x00cd54ec. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00cd54f0 @ 0x00cd54f0 (SporeApp(V2).c:1418804)
uint FUN_00cd54f0(int param_1)
{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  
  iVar2 = FUN_00b3d300();
  uVar3 = FUN_00f67d90(iVar2);
  if ((uVar3 == 0) || (*(int *)(param_1 + 0x40) == *(int *)(param_1 + 0x44))) {
    return uVar3 & 0xffffff00;
  }
  pfVar1 = (float *)(uVar3 + 0x10f4);
  pfVar4 = (float *)(uVar3 + 0x10f0);
  if (*pfVar1 <= *(float *)(uVar3 + 0x10f0) && *(float *)(uVar3 + 0x10f0) != *pfVar1) {
    pfVar4 = pfVar1;
  }
  if (1.0 <= *pfVar4 / *pfVar1) {
    return 1;
  }
  return 0;
}

// FUN_00cd5550 @ 0x00cd5550 (SporeApp(V2).c:1418830)
int FUN_00cd5550(int param_1)
{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)*(int *)(param_1 + 0x40) >> 8);
  if (*(int *)(param_1 + 0x40) != *(int *)(param_1 + 0x44)) {
    return CONCAT31(uVar1,*(undefined1 *)(*(int *)(param_1 + 0x44) + -4));
  }
  return (uint)uVar1 << 8;
}

// FUN_00cd56e0 @ 0x00cd56e0 (SporeApp(V2).c:1418844) [vcall_this]
void FUN_00cd56e0(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x98,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00cd3b60(puVar2);
  }
  piVar1 = *(int **)(param_1 + 0x394);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)(param_1 + 0x394) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
                    // WARNING: Could not recover jumptable at 0x00cd5748. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x394) + 0x1c))((void *)(*(int *)(param_1 + 0x394)));
  return;
}

// FUN_00cd5750 @ 0x00cd5750
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'int *' @@ fVar1 = DAT_0158133c; */
undefined4 FUN_00cd5750_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00cd5750_ghidra");
  return (undefined4)0;
}
#if 0
  float fVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar2 = FUN_00b3d300();
  piVar3 = (int *)FUN_00bfc5f0(iVar2);
  fVar1 = DAT_0158133c;
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  if (*(char *)(param_1 + 0x3a3) != '\0') {
    uVar4 = FUN_00cd44a0();
    if ((char)uVar4 == '\0') {
      iVar2 = (**(code **)(*piVar3 + 0xa4))();
      if ((int)fVar1 <= iVar2) {
        uVar5 = FUN_00c8f3a0(piVar3);
        uVar6 = FUN_00c8eae0((int)piVar3);
        if (uVar5 < uVar6) {
          return 1;
        }
      }
    }
  }
  return 0;
#endif

// FUN_00cd57d0 @ 0x00cd57d0 (SporeApp(V2).c:1418910) [vcall_this]
void FUN_00cd57d0(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)param_1[1];
  for (puVar3 = (undefined4 *)*param_1; puVar3 < puVar1; puVar3 = puVar3 + 4) {
    (**(code **)*puVar3)((void *)(puVar3), 0);
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00cd5810 @ 0x00cd5810 (SporeApp(V2).c:1418930) [vcall_this]
int FUN_00cd5810(int *param_1, float *param_2, undefined *param_3)
{
  int *piVar1;
  int iVar2;
  char cVar3;
  float *pfVar4;
  int *piVar5;
  float fVar6;
  float local_8;
  int local_4;
  
  piVar1 = (int *)param_1[1];
  piVar5 = (int *)*param_1;
  local_4 = 0;
  local_8 = 3.4028235e+38;
  if (piVar5 == piVar1) {
    return 0;
  }
  do {
    iVar2 = *piVar5;
    cVar3 = (*(code *)param_3)(iVar2);
    if (cVar3 != '\0') {
      pfVar4 = (float *)(**(code **)(*(int *)(iVar2 + 0x120) + 0x2c))((void *)(iVar2 + 0x120));
      fVar6 = (*pfVar4 - *param_2) * (*pfVar4 - *param_2) +
              (pfVar4[1] - param_2[1]) * (pfVar4[1] - param_2[1]) +
              (pfVar4[2] - param_2[2]) * (pfVar4[2] - param_2[2]);
      if (fVar6 < local_8) {
        local_8 = fVar6;
        local_4 = iVar2;
      }
    }
    piVar5 = piVar5 + 1;
  } while (piVar5 != piVar1);
  return local_4;
}

// FUN_00cd58d0 @ 0x00cd58d0 (SporeApp(V2).c:1418969) [vcall_this]
void FUN_00cd58d0(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)(iVar1 - iVar2 >> 4);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_2,1,0);
  piVar3 = (int *)piVar4[1];
  for (piVar4 = (int *)*piVar4; piVar4 != piVar3; piVar4 = piVar4 + 4) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4), param_1);
  }
                    // WARNING: Could not recover jumptable at 0x00cd592f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
