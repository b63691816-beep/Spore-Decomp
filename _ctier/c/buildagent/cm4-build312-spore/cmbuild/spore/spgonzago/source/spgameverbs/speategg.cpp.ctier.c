/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d71780 @ 0x00d71780 (SporeApp(V2).c:1516907) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0156c194
#undef DAT_0169e294
#undef _DAT_01582e68
#undef _DAT_01687a48
#undef _DAT_0169e278
#define DAT_0156c194 (*(undefined4 *)GIMG(0x156c194))
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define _DAT_01582e68 (*(undefined4 *)GIMG(0x1582e68))
#define _DAT_01687a48 (*(undefined4 *)GIMG(0x1687a48))
#define _DAT_0169e278 (*(undefined4 *)GIMG(0x169e278))
undefined4 FUN_00d71780_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x60);
  float fVar1;
  char cVar2;
  uint in_EAX;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  void *pvVar8;
  uint uVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  uint *in_stack_00000018;
  float in_stack_00000020;
  float *pfVar13;
  int *piVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int *piVar17;
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define afStack_38 GHIDRA_FARR(float, [4], 0x38)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
  
  piVar14 = (int *)in_stack_00000018[2];
  if ((piVar14 == (int *)0x0) || (in_EAX = (**(code **)(*piVar14 + 0x2c))((void *)(piVar14)), (char)in_EAX != '\0'))
  goto LAB_00d71d56;
  fVar1 = (float)in_stack_00000018[1];
  in_stack_00000018[1] = (uint)(fVar1 - in_stack_00000020);
  if (fVar1 - in_stack_00000020 <= 0.0) {
    if ((((((uint)param_1[0x2d6] >> 9 & 1) == 0) &&
         (puVar3 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x400,0), puVar3 != (uint *)0x0)) &&
        (puVar3[0xb] != 0)) &&
       (((piVar4 = FUN_00d99980((int)puVar3), piVar4 != (int *)0x0 &&
         (*(char *)((int)piVar4 + 0x135) != '\0')) &&
        (iVar5 = FUN_00c0b8e0(param_1,(int)piVar4), DAT_0156c194 <= iVar5)))) {
      FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0x400,0);
      *in_stack_00000018 = 3;
      pfVar6 = (float *)(**(code **)(piVar14[0xd] + 0x2c))((void *)(piVar14 + 0xd));
      pfVar7 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
      fStack_44 = *pfVar7 - *pfVar6;
      fStack_40 = pfVar7[1] - pfVar6[1];
      fStack_3c = pfVar7[2] - pfVar6[2];
      FUN_00449c20(&fStack_50,&fStack_44);
      fStack_44 = -fStack_50;
      fStack_40 = -fStack_4c;
      fStack_3c = -fStack_48;
      fStack_5c = fStack_50 * 10.0;
      fStack_58 = fStack_4c * 10.0;
      fStack_54 = fStack_48 * 10.0;
      pfVar6 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
      fStack_50 = fStack_5c + *pfVar6;
      fStack_48 = pfVar6[2] + fStack_54;
      uVar16 = 0x40000000;
      fStack_4c = pfVar6[1] + fStack_58;
      uVar15 = 0x3f800000;
      pfVar6 = &fStack_44;
      pfVar7 = &fStack_50;
      pfVar13 = afStack_38;
      pvVar8 = (void *)FUN_00b3d350();
      pfVar7 = (float *)FUN_00b815a0(pvVar8,pfVar13,pfVar7);
      FUN_00c1c5c0(param_1,2,pfVar7,pfVar6,uVar15,uVar16);
      in_stack_00000018[1] = 0;
    }
    in_EAX = *in_stack_00000018;
    switch(in_EAX) {
    case 0: ;
      iVar5 = piVar14[0x7a];
      if (((iVar5 == 4) || (iVar5 == 5)) || (iVar5 == 3)) {
LAB_00d71d56: ;
        return in_EAX & 0xffffff00;
      }
      FUN_00c14750(param_1,'\0');
      piVar4 = param_1 + 0x30;
      pfVar6 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
      piVar17 = piVar14 + 0xd;
      pfVar7 = (float *)(**(code **)(*piVar17 + 0x2c))((void *)(piVar17));
      fStack_5c = *pfVar7 - *pfVar6;
      fStack_58 = pfVar7[1] - pfVar6[1];
      fStack_54 = pfVar7[2] - pfVar6[2];
      FUN_00449c20(&fStack_44,&fStack_5c);
      fVar12 = (float10)(**(code **)(*piVar4 + 0x74))((void *)(piVar4));
      fVar10 = (float10)(**(code **)(*piVar17 + 0x74))((void *)(piVar17));
      fVar11 = (float10)(**(code **)(*piVar4 + 0x74))((void *)(piVar4));
      fStack_54 = (float)fVar11;
      fStack_5c = fStack_44 * fStack_54;
      fStack_58 = fStack_40 * fStack_54;
      fStack_54 = fStack_3c * fStack_54;
      pfVar6 = (float *)(**(code **)(*piVar17 + 0x2c))((void *)(piVar17));
      fStack_50 = *pfVar6 - fStack_5c;
      fStack_4c = pfVar6[1] - fStack_58;
      fStack_48 = pfVar6[2] - fStack_54;
      FUN_00c1c5c0(param_1,2,&fStack_50,&fStack_44,(float)(fVar10 + (float10)(float)fVar12),
                   (float)(fVar10 + (float10)(float)fVar12) + 1.0);
      in_EAX = FUN_00c42e20(piVar4);
      if ((char)in_EAX != '\0') {
        cVar2 = (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
        if (cVar2 != '\0') {
          piVar4 = (int *)0x0;
          puVar3 = (uint *)(piVar14[0x7d] + 0x98);
          piVar14 = (int *)0x6;
          pvVar8 = (void *)FUN_00b3d4c0();
          FUN_00ba48b0(pvVar8,piVar14,puVar3,piVar4);
        }
        in_stack_00000018[1] = 0x3f800000;
        *in_stack_00000018 = 1;
        return CONCAT31((int3)((uint)in_stack_00000018 >> 8),1);
      }
      break;
    case 1: ;
      in_EAX = piVar14[0x7a];
      if ((in_EAX == 5) || (in_EAX == 3)) goto LAB_00d71d56;
      if (*(char *)((int)param_1 + 0x137) != '\0') {
        if (((uint)param_1[0x2d6] >> 9 & 1) == 0) {
          iVar5 = FUN_00a68fb0(&DAT_01601760,3000);
          in_stack_00000018[1] = (uint)((float)iVar5 * 0.001 + 4.0);
          FUN_00c12190(param_1,(int *)0xf14faa42);
        }
        else {
          in_stack_00000018[1] = 0x3f800000;
          piVar4 = (int *)FUN_00c12410(param_1,0,0.0,'\0','\0','\0','\0','\0');
          SP_cSPCreatureBase_UpdateAttack(param_1,piVar4);
        }
      }
      in_EAX = FUN_00d85540(param_1);
      if (piVar14[0x7a] == 4) {
        uVar9 = FUN_00c12190(param_1,(int *)0x282d205);
        in_stack_00000018[3] = uVar9;
        *in_stack_00000018 = 2;
        in_stack_00000018[1] = 0;
        fVar1 = (float)param_1[0x178];
        fVar12 = (float10)(**(code **)(param_1[0x16a] + 0x58))((void *)(param_1 + 0x16a));
        afStack_38[0] = (float)(fVar12 * (float10)_DAT_01582e68 + (float10)fVar1);
        fVar12 = (float10)(**(code **)(param_1[0x16a] + 0x58))((void *)(param_1 + 0x16a));
        if (afStack_38[0] <= 0.0) {
          afStack_38[0] = 0.0;
        }
        if ((float)fVar12 <= afStack_38[0]) {
          afStack_38[0] = (float)fVar12;
        }
        FUN_00f924e0(param_1 + 0x16a,afStack_38[0]);
        cVar2 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
        if (cVar2 != '\0') {
          FUN_00d2e8a0(_DAT_0169e278);
        }
        cVar2 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
        if (cVar2 != '\0') {
          piVar17 = (int *)0x0;
          puVar3 = (uint *)(piVar14[0x7d] + 0x98);
          piVar4 = (int *)&DAT_00000007;
          pvVar8 = (void *)FUN_00b3d4c0();
          FUN_00ba48b0(pvVar8,piVar4,puVar3,piVar17);
        }
        FUN_00d85ad0(param_1,_DAT_01687a48,0x133b8599,'\x01');
        piStack_28 = param_1;
        uStack_20 = 0;
        piStack_24 = piVar14;
        uVar15 = FUN_00d39360(DAT_0169e294,0xd335362e,(int *)&piStack_28);
        return CONCAT31((int3)((uint)uVar15 >> 8),1);
      }
      break;
    case 2: ;
      in_EAX = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[3]);
      if ((char)in_EAX != '\0') {
        in_EAX = FUN_00c14750(param_1,'\0');
        goto LAB_00d71d56;
      }
      break;
    case 3: ;
      in_EAX = FUN_00c42e20(param_1 + 0x30);
      if ((char)in_EAX != '\0') {
        FUN_00c14940(param_1,(int *)0x320446ba,piVar14 + 0xd);
        in_EAX = FUN_00a68fb0(&DAT_01601760,3000);
        in_stack_00000018[1] = (uint)((float)(int)in_EAX * 0.001 + 2.0);
        *in_stack_00000018 = 0;
      }
    }
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef afStack_38
#undef piStack_28
#undef piStack_24
#undef uStack_20
#undef DAT_0156c194
#undef DAT_0169e294
#undef _DAT_01582e68
#undef _DAT_01687a48
#undef _DAT_0169e278
#define DAT_0156c194 (*(int *)GIMG(0x156c194))
#define DAT_0169e294 (*(int *)GIMG(0x169e294))
