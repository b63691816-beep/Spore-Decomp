/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d1e6c0 @ 0x00d1e6c0 (SporeApp(V2).c:1471707) [regvars]
uint FUN_00d1e6c0(int param_1)
{
  uint in_EAX;
  int iVar1;
  
  if (param_1 != -1) {
    iVar1 = FUN_00d51660();
    in_EAX = *(uint *)(iVar1 + 0x6c) >> 4;
    if ((in_EAX & 1) != 0) {
      iVar1 = FUN_00d51660();
      in_EAX = *(uint *)(iVar1 + 0x14);
      if ((in_EAX != 0) &&
         (iVar1 = *(int *)(in_EAX + 0xb4c), *(int *)(iVar1 + 0x1d8) == -0x4bec123b)) {
        return CONCAT31((int3)((uint)iVar1 >> 8),
                        param_1 == *(int *)(*(int *)(iVar1 + 0x1dc) * 0xac + 0x168 + iVar1));
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00d1e720 @ 0x00d1e720 (SporeApp(V2).c:1471731) [vcall_this]
undefined4 FUN_00d1e720(int *param_1, int *param_2)
{
  char cVar1;
  uint *puVar2;
  void *this;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  
  if (param_2 == (int *)0x0) {
    return 4;
  }
  piVar5 = param_2;
  piVar6 = param_1;
  puVar2 = (uint *)FUN_00c0bc00((int)param_2);
  this = (void *)FUN_00b3d4c0();
  iVar3 = FUN_00ba3f90(this,puVar2,piVar5,piVar6);
  if ((iVar3 == 5) && (uVar4 = FUN_00bca0c0((void *)param_2[0x2d2],2,1,0,0), uVar4 == 0xffffffff)) {
    return 1;
  }
  if (*(char *)((int)param_2 + 0xb5e) != '\0') {
    return 1;
  }
  iVar3 = FUN_00c0e6a0(param_2);
  if ((iVar3 == 0) && (cVar1 = (**(code **)(*param_2 + 0xd4))((void *)(param_2)), cVar1 != '\0')) {
    return 6;
  }
  if ((*(int *)(param_1[0x2d3] + 0x1d8) == -0x6be42b41) &&
     ((*(int *)(param_2[0x2d3] + 0x1d8) != 0x341bd4be ||
      (((iVar3 = *(int *)(param_2[0x2d3] + 0x600), iVar3 != 0 && (*(int *)(iVar3 + 8) == 0x14fcf96e)
        ) && (*(char *)(iVar3 + 0x1e4) == '\0')))))) {
    return 5;
  }
  return 0;
}

// FUN_00d1e930 @ 0x00d1e930 (SporeApp(V2).c:1471851) [ci_lift, frame, vcall_this]
void FUN_00d1e930_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  void *pvVar10;
  undefined *puVar11;
  bool bVar12;
  float10 fVar13;
  float10 fVar14;
#define auStack_18 GHIDRA_FARR(undefined1, [16], 0x18)
#define bStack_8 GHIDRA_FVAR(byte, 0x8)
  
  piVar2 = param_2;
  piVar5 = param_1;
  if ((param_2 != (int *)0xffffffff) &&
     (iVar4 = (**(code **)(*param_1 + 0xb0))((void *)(param_1)), (int)piVar2 < iVar4)) {
    iVar4 = (**(code **)(*piVar5 + 0xb4))((void *)(piVar5), piVar2);
    param_1 = *(int **)(iVar4 + 8);
    if (*(int *)(iVar4 + 0xc) == 0) {
      piVar5[0x39d] = (int)piVar2;
    }
    else if (*(int *)(iVar4 + 0xc) == 1) {
      piVar5[0x39c] = (int)piVar2;
    }
    cVar3 = (**(code **)(piVar5[0x30] + 0x58))((void *)(piVar5 + 0x30));
    if (((cVar3 != '\0') && (*(char *)(iVar4 + 0x115) != '\0')) &&
       (iVar4 = FUN_00d51660(), (*(uint *)(iVar4 + 0x6c) >> 4 & 1) != 0)) {
      piVar5 = FUN_00ac80d0(piVar5,0x18eb45e);
      FUN_00c03190(piVar5,0,0x10,0x7f7fffff,(uint)piVar2,0,(int *)0x0,'\0');
      return;
    }
    switch((int)(param_1)) {
    case 0xd: ;
    case 0x52: ;
      cVar3 = FUN_00c0c130((int)piVar5);
      if (cVar3 == '\0') {
        piVar8 = (int *)FUN_00c196a0(piVar5,(uint)piVar2,'\0');
        if (piVar8 == piVar2) {
          FUN_00c1aed0(piVar5,'\x01','\0');
          iVar4 = FUN_00b3d300();
          piVar5 = (int *)FUN_00b1f9c0(iVar4);
          puVar6 = (undefined4 *)*piVar5;
          puVar1 = (undefined4 *)piVar5[1];
          if (puVar6 != puVar1) {
            do {
              FUN_00c1aed0((void *)*puVar6,'\x01','\0');
              puVar6 = puVar6 + 1;
            } while (puVar6 != puVar1);
            return;
          }
        }
      }
      else {
        FUN_00c1aed0(piVar5,'\0','\0');
        iVar4 = FUN_00b3d300();
        piVar5 = (int *)FUN_00b1f9c0(iVar4);
        puVar6 = (undefined4 *)*piVar5;
        puVar1 = (undefined4 *)piVar5[1];
        if (puVar6 != puVar1) {
          do {
            FUN_00c1aed0((void *)*puVar6,'\0','\0');
            puVar6 = puVar6 + 1;
          } while (puVar6 != puVar1);
          return;
        }
      }
      break;
    case 0x10: ;
      piVar5 = FUN_00ac80d0(piVar5,0x18eb45e);
      FUN_00c03190(piVar5,0x800,0,0x7f7fffff,0,0,(int *)0x0,'\0');
      uVar7 = 0x52da1fa;
      iVar4 = FUN_00b3d300();
      pvVar10 = (void *)FUN_00f67d90(iVar4);
      FUN_00c77bf0(pvVar10,uVar7);
      return;
    case 0x11: ;
      if (*(char *)((int)piVar5 + 0x137) != '\0') {
        puVar11 = (undefined *)FUN_00b5b800();
        if (((puVar11 == &DAT_01654c10) && (((uint)piVar5[0x2d6] >> 9 & 1) != 0)) &&
           (2 < *(uint *)(piVar5[0x2c8] + 0x610))) {
          FUN_00c13650(piVar5);
          return;
        }
LAB_00d1ebdd: ;
        FUN_00c1b020(piVar5);
        return;
      }
      break;
    case 0x12: ;
    case 0x51: ;
      puVar6 = FUN_00d2e340();
      if (((0 < (int)puVar6[2]) && (uVar7 = FUN_00c0e0c0((int)piVar5), (char)uVar7 == '\0')) &&
         (uVar7 = FUN_00c0e0c0((int)piVar5), (char)uVar7 == '\0')) {
        if (param_1 != (int *)0x51) {
          puVar6 = FUN_00d2e340();
          puVar6[2] = puVar6[2] + -1;
        }
        FUN_00c1b020(piVar5);
        return;
      }
      break;
    case 0x1d: ;
      if (((uint)piVar5[0x2d6] >> 9 & 1) != 0) {
        piVar5 = FUN_00ac80d0(piVar5,0x18eb45e);
        FUN_00c03c20(piVar5,(uint)piVar2);
        return;
      }
LAB_00d1ee62: ;
      SP_cSPCreatureBase_UpdateAttack(piVar5,piVar2);
      return;
    case 0x1e: ;
    case 0x1f: ;
    case 0x20: ;
    case 0x21: ;
    case 0x3d: ;
    case 0x3e: ;
    case 0x41: ;
    case 0x42: ;
    case 0x48: ;
    case 0x49: ;
    case 0x4a: ;
    case 0x4b: ;
      uVar7 = 0x52da1fe;
      iVar4 = FUN_00b3d300();
      pvVar10 = (void *)FUN_00f67d90(iVar4);
      FUN_00c77bf0(pvVar10,uVar7);
      iVar4 = FUN_00c0ee60((int)piVar5);
      if (iVar4 != 0) {
        iVar4 = (**(code **)(*piVar5 + 0xb4))((void *)(piVar5), piVar2);
        fVar13 = FUN_00d38a30(0,(int)piVar5);
        piVar8 = (int *)FUN_00c0ee60((int)piVar5);
        piVar8 = (int *)FUN_00ad26d0(piVar8);
        param_1 = (int *)0x7f7fffff;
        if (piVar8 != (int *)0x0) {
          bVar12 = *(int *)(iVar4 + 0xc) == 1;
          param_1 = (int *)CONCAT31(0x7f7fff,bVar12);
          fVar14 = FUN_00d99ac0(piVar5 + 0x30,piVar8,bVar12);
          param_1 = (int *)ghidra_f2p((float)fVar14);
        }
        if (((((uint)piVar5[0x2d6] >> 9 & 1) != 0) &&
            (ghidra_p2f((void *)(param_1)) <= (*(float *)(iVar4 + 0xf4) + *(float *)(iVar4 + 0xa8)) * (float)fVar13
            )) && (fVar14 = FUN_004d3d70(iVar4,(byte)((uint)piVar5[0x2d6] >> 9) & 1),
                  fVar14 <= (float10)ghidra_p2f((void *)(param_1)))) {
          if (((uint)piVar5[0x2d6] >> 9 & 1) != 0) {
            piVar5 = FUN_00ac80d0(piVar5,0x18eb45e);
            FUN_00c03c20(piVar5,(uint)piVar2);
            return;
          }
          goto LAB_00d1ee62;
        }
        if (((DAT_01582df5 != '\0') ||
            (fVar14 = FUN_004d3d70(iVar4,(byte)((uint)piVar5[0x2d6] >> 9) & 1),
            (float10)ghidra_p2f((void *)(param_1)) < fVar14)) ||
           ((*(float *)(iVar4 + 0xf4) + *(float *)(iVar4 + 0xa8)) * (float)fVar13 < ghidra_p2f((void *)(param_1))))
        {
          if (*(int *)(iVar4 + 0xc) == 1) {
            *(undefined1 *)(piVar5 + 0x2d7) = 1;
          }
          piVar5 = FUN_00ac80d0(piVar5,0x18eb45e);
          FUN_00c03190(piVar5,0x20,0,0x7f7fffff,(uint)piVar2,0,(int *)0x0,'\0');
          return;
        }
        if (((((uint)piVar5[0x2d6] >> 9 & 1) != 0) &&
            (fVar13 = FUN_004d3d70(iVar4,(byte)((uint)piVar5[0x2d6] >> 9) & 1),
            (float10)ghidra_p2f((void *)(param_1)) < fVar13)) &&
           (puVar11 = (undefined *)FUN_00b5b800(), puVar11 == &DAT_01654c01)) {
          iVar4 = -0x3cf32fac;
          pvVar10 = (void *)FUN_0067cac0();
          FUN_0067c830(pvVar10,iVar4);
          return;
        }
      }
      break;
    case 0x22: ;
    case 0x23: ;
    case 0x24: ;
    case 0x25: ;
    case 0x40: ;
    case 0x4c: ;
    case 0x4d: ;
    case 0x4e: ;
    case 0x4f: ;
    case 0x54: ;
    case 0x55: ;
    case 0x56: ;
      if (((uint)piVar5[0x2d6] >> 9 & 1) != 0) {
        piVar8 = FUN_00ac80d0(piVar5,0x18eb45e);
        if (*(int *)(piVar5[0x2d3] + 0x1d8) != -0x6be42b41) {
          piVar5 = (int *)FUN_00c0ee70((int)piVar5);
          FUN_00c03190(piVar8,0x10000,0,0x7f7fffff,0,0,piVar5,'\0');
          return;
        }
        FUN_00bc97f0((void *)(piVar5[0x2d3] + 8),0x10000000,0,0x41200000,(int *)0x0);
        puVar9 = FUN_00bc96a0((void *)(piVar5[0x2d3] + 8),0x10000000,0);
        puVar9[4] = (uint)piVar2;
        puVar9[3] = 0;
        return;
      }
      break;
    case 0x27: ;
    case 0x50: ;
      cVar3 = FUN_00c0c120((int)piVar5);
      if (cVar3 == '\0') {
        FUN_00c196a0(piVar5,(uint)piVar2,'\0');
        FUN_00c1ad10(piVar5,'\x01');
        iVar4 = FUN_00b3d300();
        piVar5 = (int *)FUN_00b1f9c0(iVar4);
        puVar6 = (undefined4 *)*piVar5;
        puVar1 = (undefined4 *)piVar5[1];
        if (puVar6 != puVar1) {
          do {
            FUN_00c1ad10((void *)*puVar6,'\x01');
            puVar6 = puVar6 + 1;
          } while (puVar6 != puVar1);
          return;
        }
      }
      else {
        FUN_00c1ad10(piVar5,'\0');
        iVar4 = FUN_00b3d300();
        piVar5 = (int *)FUN_00b1f9c0(iVar4);
        puVar6 = (undefined4 *)*piVar5;
        puVar1 = (undefined4 *)piVar5[1];
        if (puVar6 != puVar1) {
          do {
            FUN_00c1ad10((void *)*puVar6,'\0');
            puVar6 = puVar6 + 1;
          } while (puVar6 != puVar1);
          return;
        }
      }
      break;
    case 0x28: ;
      iVar4 = FUN_00c0ee70((int)piVar5);
      if (iVar4 != 0) {
        FUN_00c196a0(piVar5,(uint)piVar2,'\x01');
        return;
      }
      break;
    case 0x31: ;
    case 0x32: ;
    case 0x33: ;
      piVar5 = FUN_00ac80d0(piVar5,0x18eb45e);
      FUN_00c03190(piVar5,0x8000,0,0x7f7fffff,(uint)piVar2,0,(int *)0x0,'\0');
      return;
    case 0x34: ;
    case 0x35: ;
    case 0x36: ;
    case 0x37: ;
    case 0x38: ;
    case 0x39: ;
      piVar5 = FUN_00ac80d0(piVar5,0x18eb4b7);
      if (piVar5 != (int *)0x0) {
        param_1 = piVar2;
        puVar6 = FUN_00671ba0(auStack_18,&param_1);
        FUN_00c275b0(piVar5,0x16,(int *)0x0,puVar6);
        if ((bStack_8 & 4) != 0) {
          FUN_0093db80(auStack_18,'\0');
        }
      }
      break;
    case 0x53: ;
      if (((uint)piVar5[0x2d6] >> 9 & 1) != 0) {
        FUN_00c18370(piVar5);
        return;
      }
      if ((*(char *)((int)piVar5 + 0x137) != '\0') || ((piVar5[0x44] & 0x1000U) != 0))
      goto LAB_00d1ebdd;
    }
  }
  return;
}
#undef auStack_18
#undef bStack_8

// FUN_00d1f650 @ 0x00d1f650 (SporeApp(V2).c:1472463) [ci_lift, vcall_this]
uint FUN_00d1f650_ghidra(int *param_1, int param_2)
{
  float fVar1;
  bool bVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined *puVar11;
  
  puVar3 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0,0x20000);
  if (puVar3 != (uint *)0x0) {
    return 1;
  }
  iVar4 = FUN_00d51660();
  if (((*(uint *)(iVar4 + 0x6c) >> 4 & 1) != 0) && (((uint)param_1[0x2d6] >> 9 & 1) != 0)) {
    uVar5 = FUN_00d1e6c0(param_2);
    return (uint)((char)uVar5 == '\0');
  }
  if (*(char *)((int)param_1 + 0xb5e) != '\0') {
    return 1;
  }
  iVar4 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
  if ((iVar4 == 0x18eb45e) && ((*(uint *)(param_1[0x2d3] + 0x1c8) & 0x1000) != 0)) {
    return 1;
  }
  uVar5 = (**(code **)(*param_1 + 0xb4))((void *)(param_1), param_2);
  fVar1 = *(float *)(uVar5 + 0x104);
  if ((0.0 < fVar1) && ((float)param_1[0x396] <= fVar1 && fVar1 != (float)param_1[0x396])) {
    return 1;
  }
  piVar6 = (int *)FUN_00c0ee70((int)param_1);
  piVar7 = (int *)FUN_00c0ee60((int)param_1);
  switch(*(undefined4 *)(uVar5 + 8)) {
  case 0x11: ;
    if (*(char *)((int)param_1 + 0x137) == '\0') {
      return 9;
    }
    break;
  case 0x12: ;
    if ((((*(char *)((int)param_1 + 0x137) == '\x01') || (puVar8 = FUN_00d2e340(), puVar8[2] == 0))
        || (uVar5 = FUN_00c0e0c0((int)param_1), (char)uVar5 != '\0')) ||
       (uVar5 = FUN_00c0e0c0((int)param_1), (char)uVar5 != '\0')) {
      return 1;
    }
    break;
  case 0x1e: ;
  case 0x1f: ;
  case 0x20: ;
  case 0x21: ;
  case 0x3d: ;
  case 0x3e: ;
  case 0x41: ;
  case 0x42: ;
  case 0x48: ;
  case 0x4a: ;
    uVar5 = FUN_00d1e530(uVar5,param_1,piVar6,piVar7);
    if (uVar5 != 0) {
      return uVar5;
    }
  case 0xd: ;
  case 0x27: ;
  case 0x50: ;
  case 0x52: ;
    goto LAB_00d1f863;
  case 0x22: ;
  case 0x23: ;
  case 0x24: ;
  case 0x25: ;
  case 0x40: ;
  case 0x4c: ;
  case 0x4d: ;
  case 0x4e: ;
  case 0x4f: ;
  case 0x54: ;
  case 0x55: ;
  case 0x56: ;
    fVar1 = *(float *)(uVar5 + 0x104);
    if ((0.0 < fVar1) && ((float)param_1[0x396] <= fVar1 && fVar1 != (float)param_1[0x396])) {
      return 1;
    }
    uVar5 = FUN_00d1e720(param_1,piVar6);
    if (uVar5 != 0) {
      return uVar5;
    }
    break;
  case 0x31: ;
  case 0x32: ;
  case 0x33: ;
    puVar11 = (undefined *)FUN_00b5b800();
    if (puVar11 != &DAT_01654c01) {
      return 1;
    }
    bVar2 = FUN_00d1f400(uVar5);
    if (!bVar2) {
      return 10;
    }
    goto LAB_00d1f863;
  case 0x34: ;
  case 0x35: ;
  case 0x36: ;
  case 0x37: ;
  case 0x38: ;
  case 0x39: ;
    puVar11 = (undefined *)FUN_00b5b800();
    if (puVar11 != &DAT_01654c02) {
      return 1;
    }
    bVar2 = FUN_00d1f400(uVar5);
    if (!bVar2) {
      return 10;
    }
    iVar4 = FUN_00b3d300();
    iVar4 = FUN_00bfc5f0(iVar4);
    iVar4 = FUN_00c00650(iVar4);
    if (((iVar4 == 0) || (*(char *)(iVar4 + 0xb5e) != '\0')) ||
       ((*(uint *)(*(int *)(iVar4 + 0xb4c) + 0x1cc) & 0x10000) != 0)) {
      return 0xb;
    }
    uVar5 = FUN_00d1e8d0((int)param_1,(uint)param_1);
    if ((char)uVar5 != '\0') {
      return 0xf;
    }
    break;
  case 0x49: ;
    if (piVar6 == (int *)0x0) {
      if (piVar7 != (int *)0x0) {
        return 7;
      }
    }
    else {
      uVar10 = FUN_00c0c0e0((int)piVar6);
      if ((char)uVar10 != '\0') {
        return 7;
      }
    }
    uVar5 = FUN_00d1e530(uVar5,param_1,piVar6,piVar7);
    goto joined_r0x00d1f890;
  case 0x4b: ;
    if ((piVar6 == (int *)0x0) && (piVar7 != (int *)0x0)) {
      return 7;
    }
    uVar5 = FUN_00d1e530(uVar5,param_1,piVar6,piVar7);
joined_r0x00d1f890: ;
    if (uVar5 != 0) {
      return uVar5;
    }
LAB_00d1f863: ;
    uVar5 = FUN_00d1e8d0((int)param_1,(uint)param_1);
    if ((char)uVar5 != '\0') {
      return 8;
    }
    break;
  case 0x51: ;
    if (*(char *)((int)param_1 + 0x137) == '\x01') {
      return 1;
    }
    if ((param_1[0x44] & 0x1000U) != 0) {
      return 1;
    }
    puVar8 = FUN_00d2e340();
    if (puVar8[2] == 0) {
      return 1;
    }
    uVar9 = FUN_00c0e0c0((int)param_1);
    if ((char)uVar9 != '\0') {
      return 1;
    }
    uVar9 = FUN_00c0e0c0((int)param_1);
    if ((char)uVar9 != '\0') {
      return 1;
    }
    if ((float)param_1[0x396] <= *(float *)(uVar5 + 0xac) &&
        *(float *)(uVar5 + 0xac) != (float)param_1[0x396]) {
      return 1;
    }
    break;
  case 0x53: ;
    if (((*(char *)((int)param_1 + 0x137) == '\0') && ((param_1[0x44] & 0x1000U) == 0)) ||
       ((float)param_1[0x396] <= *(float *)(uVar5 + 0xac) &&
        *(float *)(uVar5 + 0xac) != (float)param_1[0x396])) {
      return 9;
    }
  }
  return 0;
}
