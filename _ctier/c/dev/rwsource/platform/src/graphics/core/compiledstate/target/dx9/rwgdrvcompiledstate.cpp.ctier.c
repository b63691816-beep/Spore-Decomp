/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006e6600 @ 0x006e6600 (SporeApp(V2).c:425482) [vcall_this]
undefined4 * FUN_006e6600(void)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  
  piVar1 = (int *)FUN_0067dd60();
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x100,0x100,1,8,0x15,0);
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x40000,"Graphics",0);
  iVar6 = -0x100;
  uVar10 = 0;
  iVar11 = 0x100;
  puVar9 = puVar3;
  do {
    iVar4 = 0;
    uVar7 = uVar10;
    do {
      iVar8 = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
      if ((iVar8 < 0x40) ||
         (uVar5 = iVar6 + iVar4 >> 0x1f, (int)((iVar6 + iVar4 ^ uVar5) - uVar5) < 0x40)) {
        if ((iVar8 < 0x10) ||
           (uVar5 = iVar6 + iVar4 >> 0x1f, (int)((iVar6 + iVar4 ^ uVar5) - uVar5) < 0x10)) {
          puVar9[iVar4] = 0xffff0000;
        }
        else {
          puVar9[iVar4] = 0xffffffff;
        }
      }
      else {
        puVar9[iVar4] = 0xffffff;
      }
      iVar4 = iVar4 + 1;
      uVar7 = uVar7 + 1;
    } while (iVar4 < 0x100);
    uVar10 = uVar10 - 1;
    puVar9 = puVar9 + 0x100;
    iVar6 = iVar6 + 1;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  if ((*(byte *)(puVar2 + 1) & 1) == 0) {
    piVar1 = (int *)FUN_0067dd60();
    (**(code **)(*piVar1 + 0x34))((void *)(piVar1), puVar2);
  }
  FUN_011f0270((void *)*puVar2,puVar3,0);
  FUN_00f47380((int)puVar3);
  return puVar2;
}

// FUN_011ed9e0 @ 0x011ed9e0 (SporeApp(V2).c:2230998) [code_label]
void FUN_011ed9e0(void)
{
  extern uint LAB_011ed9d0();
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x2000b);
  *(code **)(iVar1 + 0xc) = rw_graphics_CompiledState_Fixup;
  *(undefined1 **)(iVar1 + 0x10) = &LAB_011ed9d0;
  return;
}

// FUN_011edd80 @ 0x011edd80
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ param_1 = (float *)*param_1; */
float * FUN_011edd80_ghidra(void *this, float *param_1)
{
  ghidra_unimplemented("FUN_011edd80_ghidra");
  return (float *)0;
}
#if 0
  ushort uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  uint uVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  float local_20;
  
  uVar6 = *(uint *)((int)this + 8);
  fVar7 = (float)(uVar6 & 0x1fffff);
  if ((uVar6 & 0x4000) != 0) {
    DAT_016f9110 = DAT_016f9110 | 0x4000;
    fVar7 = (float)(uVar6 & 0x1fbfff);
    if (fVar7 == 0.0) {
      return param_1;
    }
  }
  if (((uint)fVar7 & 1) != 0) {
    DAT_016f8b50 = *(uint *)((int)this + 8) >> 0x1c;
    if (((uint)fVar7 & 2) == 0) {
      pfVar10 = param_1 + 0x10;
    }
    else {
      pfVar10 = param_1 + 1;
      param_1 = (float *)*param_1;
    }
    DAT_016f9120 = 0;
    DAT_016f85ac = param_1;
    *param_1 = *param_1;
    param_1[1] = param_1[1];
    param_1[2] = param_1[2];
    param_1[3] = 0.0;
    pfVar5 = DAT_016f85ac;
    pfVar9 = DAT_016f85ac + 5;
    fVar2 = DAT_016f85ac[6];
    DAT_016f85ac[4] = DAT_016f85ac[4];
    pfVar5[5] = *pfVar9;
    pfVar5[6] = fVar2;
    pfVar5[7] = 0.0;
    pfVar5 = DAT_016f85ac;
    pfVar9 = DAT_016f85ac + 9;
    fVar2 = DAT_016f85ac[10];
    DAT_016f85ac[8] = DAT_016f85ac[8];
    pfVar5[9] = *pfVar9;
    pfVar5[10] = fVar2;
    pfVar5[0xb] = 0.0;
    pfVar5 = DAT_016f85ac;
    local_20 = DAT_016f85ac[0xc];
    pfVar9 = DAT_016f85ac + 0xd;
    fVar2 = DAT_016f85ac[0xe];
    DAT_016f85ac[0xc] = local_20;
    pfVar5[0xd] = *pfVar9;
    pfVar5[0xe] = fVar2;
    pfVar5[0xf] = 1.0;
    DAT_016f9110 = DAT_016f9110 | 1;
    fVar7 = (float)((uint)fVar7 & 0xfffffffc);
    DAT_016f8cf4 = 0;
    DAT_016f9114 = 0;
    param_1 = pfVar10;
    if (fVar7 == 0.0) {
      return pfVar10;
    }
  }
  pfVar10 = param_1;
  if (((uint)fVar7 & 0x100000) != 0) {
    pfVar10 = param_1 + (*(ushort *)(param_1 + 3) + 2) * 3;
    if (DAT_016f65a0 != param_1) {
      FUN_006dd2a0((int)param_1);
    }
    if ((DAT_016f9110 & 0x100000) != 0) {
      DAT_016f9110 = DAT_016f9110 | 4;
    }
    fVar7 = (float)((uint)fVar7 & 0xffefffff);
    local_20 = fVar7;
    if (fVar7 == 0.0) {
      return pfVar10;
    }
  }
  if (((uint)fVar7 & 4) != 0) {
    if (DAT_016f6568 != *(int *)((int)this + 0x18)) {
      FUN_011f7830(*(int *)((int)this + 0x18));
    }
    fVar7 = (float)((uint)fVar7 & 0xfffffffb);
    local_20 = fVar7;
    if (fVar7 == 0.0) {
      return pfVar10;
    }
  }
  if (((uint)fVar7 & 8) != 0) {
    uVar1 = *(ushort *)pfVar10;
    pfVar9 = pfVar10;
    while (pfVar10 = pfVar9 + 2, uVar1 != 0) {
      (&DAT_016f89f8)[uVar1 >> 5] = (&DAT_016f89f8)[uVar1 >> 5] | 1 << ((byte)uVar1 & 0x1f);
      if (*(ushort *)(pfVar9 + 1) == 0) {
        (&DAT_016f65a8)[*(ushort *)pfVar9] = *pfVar10;
        pfVar9 = pfVar9 + 3;
      }
      else {
        iVar8 = (int)pfVar10 + (uint)*(ushort *)((int)pfVar9 + 2);
        (&DAT_016f65a8)[*(ushort *)pfVar9] = iVar8;
        pfVar9 = (float *)(iVar8 + (uint)*(ushort *)(pfVar9 + 1));
      }
      uVar1 = *(ushort *)pfVar9;
    }
    DAT_016f9110 = DAT_016f9110 | 8;
    fVar7 = (float)((uint)fVar7 & 0xfffffff7);
    local_20 = fVar7;
    if (fVar7 == 0.0) {
      return pfVar10;
    }
  }
  if (((uint)fVar7 & 0x10) != 0) {
    fVar7 = *pfVar10;
    fVar2 = pfVar10[1];
    fVar3 = pfVar10[2];
    fVar4 = pfVar10[3];
    pfVar10 = pfVar10 + 4;
    if (((((DAT_016f6590 != fVar7) || (DAT_016f6594 != fVar2)) || (DAT_016f6598 != fVar3)) ||
        (DAT_016f659c != fVar4)) &&
       (((DAT_016f9110 = DAT_016f9110 | 0x10, DAT_016f6590 = fVar7, DAT_016f6594 = fVar2,
         DAT_016f6598 = fVar3, DAT_016f659c = fVar4, fVar7 != 1.0 || (fVar2 != 1.0)) ||
        ((fVar3 != 1.0 || (_DAT_016f89c4 = 1, fVar4 != 1.0)))))) {
      _DAT_016f89c4 = 0;
    }
    fVar7 = (float)((uint)local_20 & 0xffffffef);
    if (fVar7 == 0.0) {
      return pfVar10;
    }
  }
  if (((uint)fVar7 & 0x20) != 0) {
    fVar2 = *pfVar10;
    fVar3 = pfVar10[1];
    fVar4 = pfVar10[2];
    pfVar10 = pfVar10 + 3;
    if ((((DAT_016f5c40 != fVar2) || (DAT_016f5c44 != fVar3)) || (DAT_016f5c48 != fVar4)) &&
       (((DAT_016f9110 = DAT_016f9110 | 0x20, DAT_016f5c40 = fVar2, DAT_016f5c44 = fVar3,
         DAT_016f5c48 = fVar4, fVar2 != 0.0 || (fVar3 != 0.0)) || (_DAT_016f89d4 = 1, fVar4 != 0.0))
       )) {
      _DAT_016f89d4 = 0;
    }
    fVar7 = (float)((uint)fVar7 & 0xffffffdf);
    if (fVar7 == 0.0) {
      return pfVar10;
    }
  }
  uVar6 = (uint)fVar7 & 0x3fc0;
  if (uVar6 != 0) {
    DAT_016f9110 = DAT_016f9110 | uVar6;
    pfVar9 = (float *)&DAT_016f656c;
    do {
      if ((uVar6 & 0x40) != 0) {
        *pfVar9 = *pfVar10;
        pfVar10 = pfVar10 + 1;
      }
      uVar6 = uVar6 >> 1;
      pfVar9 = pfVar9 + 1;
    } while (0x3f < uVar6);
    FUN_011f1130();
    fVar7 = (float)((uint)fVar7 & 0xffffc03f);
    if (fVar7 == 0.0) {
      return pfVar10;
    }
  }
  if (((uint)fVar7 & 0x8000) != 0) {
    uVar6 = 0;
    do {
      if ((&DAT_016f85b4)[uVar6] != *(char *)((int)pfVar10 + uVar6)) {
        (&DAT_016f85b4)[uVar6] = *(char *)((int)pfVar10 + uVar6);
        DAT_016f9110 = DAT_016f9110 | 0x8000;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x11);
    pfVar10 = (float *)((int)pfVar10 + 0x11);
    if ((DAT_016f9110 & 0x8000) != 0) {
      FUN_011f1210();
    }
    fVar7 = (float)((uint)fVar7 & 0xffff7fff);
    if (fVar7 == 0.0) {
      return pfVar10;
    }
  }
  if (((uint)fVar7 & 0xf0000) != 0) {
    if (((uint)fVar7 & 0x10000) != 0) {
      DAT_016f90c0 = *pfVar10;
      pfVar10 = pfVar10 + 1;
      DAT_016f9110 = DAT_016f9110 | 0x10000;
    }
    if (((uint)fVar7 & 0xe0000) != 0) {
      if (((uint)fVar7 & 0x20000) != 0) {
        _DAT_016f9168 = *pfVar10;
        _DAT_016f916c = pfVar10[1];
        _DAT_016f9170 = pfVar10[2];
        pfVar10 = pfVar10 + 1;
        DAT_016f9110 = DAT_016f9110 | 0x20000;
      }
      if (((uint)fVar7 & 0x40000) != 0) {
        DAT_016f5c54 = *pfVar10;
        pfVar10 = pfVar10 + 1;
        DAT_016f9110 = DAT_016f9110 | 0x40000;
      }
      if (((uint)fVar7 & 0x80000) != 0) {
        DAT_016f8d00 = *pfVar10;
        pfVar10 = pfVar10 + 1;
        DAT_016f9110 = DAT_016f9110 | 0x80000;
      }
    }
  }
  return pfVar10;
#endif

// FUN_011ee2f0 @ 0x011ee2f0 (SporeApp(V2).c:2231523) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f89d8
#define DAT_016f89d8 (*(uint *)GIMG(0x16f89d8))
int * FUN_011ee2f0(int *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  iVar4 = *param_1;
  piVar6 = param_1 + 1;
  do {
    iVar5 = *piVar6;
    piVar3 = piVar6 + 1;
    do {
      piVar6 = piVar3;
      iVar1 = (&DAT_016f85c8)[iVar5];
      (&DAT_016f89d8)[iVar4] = (&DAT_016f89d8)[iVar4] | 1 << ((char)iVar5 - 7U & 0x1f);
      iVar2 = *piVar6;
      if (iVar2 != iVar1) {
        (**(code **)(*DAT_016f89d0 + 0xe4))(DAT_016f89d0,iVar5,iVar2);
        (&DAT_016f85c8)[iVar5] = iVar2;
      }
      iVar5 = piVar6[1];
      piVar3 = piVar6 + 2;
    } while (iVar5 != -1);
    iVar4 = piVar6[2];
    piVar6 = piVar6 + 3;
  } while (iVar4 != -1);
  return piVar6;
}
#undef DAT_016f89d8
#define DAT_016f89d8 (*(undefined4 *)GIMG(0x16f89d8))

// FUN_011ee380 @ 0x011ee380 (SporeApp(V2).c:2231558) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f85b0
#undef DAT_016f8b00
#undef DAT_016f9110
#undef DAT_016f9130
#undef DAT_016fa3bd
#define DAT_016f85b0 (*(uint *)GIMG(0x16f85b0))
#define DAT_016f8b00 (*(undefined4 *)GIMG(0x16f8b00))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
#define DAT_016f9130 (*(undefined4 *)GIMG(0x16f9130))
#define DAT_016fa3bd (*(char *)GIMG(0x16fa3bd))
uint * FUN_011ee380(void *this, int *param_1)
{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  bool bVar9;
  
  iVar1 = *param_1;
  puVar7 = (uint *)(param_1 + 1);
  if ((iVar1 != -1) && (DAT_016f85b0 = 1, iVar1 != DAT_016f9130)) {
    if (iVar1 == 0) {
      (**(code **)(*DAT_016f89d0 + 0x11c))(DAT_016f89d0,0,0);
      DAT_016f9130 = iVar1;
    }
    else {
      (**(code **)(*DAT_016f89d0 + 0x11c))(DAT_016f89d0,0,iVar1);
      (**(code **)(*DAT_016f89d0 + 0x124))(DAT_016f89d0,0);
      DAT_016f9130 = iVar1;
    }
  }
  if ((*(uint *)((int)this + 0x10) & 0xdffff) != 0) {
    uVar6 = *puVar7;
    puVar7 = (uint *)(param_1 + 2);
    DAT_016f8b00 = DAT_016f8b00 | *(uint *)((int)this + 0x10) & 0x1ffff;
    do {
      if (*puVar7 != 0xffffffff) {
        FUN_011f1280(uVar6,*puVar7);
      }
      puVar4 = puVar7 + 2;
      if (puVar7[1] != 0) {
        DAT_016f9110 = DAT_016f9110 | 0x1000000;
        (&DAT_016f8b58)[uVar6] = (&DAT_016f8b58)[uVar6] | puVar7[1];
        uVar3 = *puVar4;
        puVar4 = puVar7 + 3;
        do {
          uVar8 = *puVar4;
          iVar1 = uVar6 * 0x21 + uVar3;
          if (uVar8 != (&DAT_016f5ca0)[iVar1]) {
            (**(code **)(*DAT_016f89d0 + 0x10c))(DAT_016f89d0,uVar6,uVar3,uVar8);
            (&DAT_016f5ca0)[iVar1] = uVar8;
          }
          uVar3 = puVar4[1];
          puVar4 = puVar4 + 2;
        } while (uVar3 != 0xffffffff);
      }
      cVar2 = DAT_016fa3bd;
      puVar7 = puVar4 + 1;
      if (*puVar4 != 0) {
        DAT_016f9110 = DAT_016f9110 | 0x2000000;
        (&DAT_016f8cb0)[uVar6] = (&DAT_016f8cb0)[uVar6] | *puVar4;
        uVar3 = *puVar7;
        puVar7 = puVar4 + 2;
        bVar9 = false;
        if (cVar2 != '\0') {
          bVar9 = *(int *)(&DAT_016f8d24 + uVar6 * 0x38) == 2;
          puVar4 = puVar7;
          uVar8 = uVar3;
          do {
            puVar5 = puVar4 + 1;
            if (uVar8 == 7) {
              bVar9 = *puVar4 == 2;
              break;
            }
            puVar4 = puVar4 + 2;
            uVar8 = *puVar5;
          } while (*puVar5 != 0xffffffff);
        }
        do {
          uVar8 = *puVar7;
          if (((bVar9) && (uVar8 == 2)) && ((uVar3 == 6 || (uVar3 == 5)))) {
            uVar8 = 3;
          }
          iVar1 = uVar6 * 0xe + uVar3;
          if (uVar8 != (&DAT_016f8d08)[iVar1]) {
            (**(code **)(*DAT_016f89d0 + 0x114))(DAT_016f89d0,uVar6,uVar3,uVar8);
            (&DAT_016f8d08)[iVar1] = uVar8;
          }
          uVar3 = puVar7[1];
          puVar7 = puVar7 + 2;
        } while (uVar3 != 0xffffffff);
      }
      uVar6 = *puVar7;
      puVar7 = puVar7 + 1;
    } while (uVar6 != 0xffffffff);
  }
  return puVar7;
}
#undef DAT_016f85b0
#undef DAT_016f8b00
#undef DAT_016f9110
#undef DAT_016f9130
#undef DAT_016fa3bd
#define DAT_016f85b0 (*(undefined4 *)GIMG(0x16f85b0))
#define DAT_016f8b00 (*(uint *)GIMG(0x16f8b00))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))
#define DAT_016f9130 (*(int *)GIMG(0x16f9130))
#define DAT_016fa3bd (*(undefined1 *)GIMG(0x16fa3bd))

// FUN_011ee580 @ 0x011ee580 (SporeApp(V2).c:2231654) [ci_lift, unknown_ret]
#undef DAT_016f85a8
#undef DAT_016f85b0
#undef DAT_016f89d8
#undef DAT_016f89dc
#undef DAT_016f89e0
#undef DAT_016f89e4
#undef DAT_016f89e8
#undef DAT_016f89ec
#undef DAT_016f89f0
#undef DAT_016f8af8
#undef DAT_016f8b00
#undef DAT_016f9110
#define DAT_016f85a8 (*(int *)GIMG(0x16f85a8))
#define DAT_016f85b0 (*(uint *)GIMG(0x16f85b0))
#define DAT_016f89d8 (*(uint *)GIMG(0x16f89d8))
#define DAT_016f89dc (*(uint *)GIMG(0x16f89dc))
#define DAT_016f89e0 (*(uint *)GIMG(0x16f89e0))
#define DAT_016f89e4 (*(uint *)GIMG(0x16f89e4))
#define DAT_016f89e8 (*(uint *)GIMG(0x16f89e8))
#define DAT_016f89ec (*(uint *)GIMG(0x16f89ec))
#define DAT_016f89f0 (*(uint *)GIMG(0x16f89f0))
#define DAT_016f8af8 (*(undefined4 *)GIMG(0x16f8af8))
#define DAT_016f8b00 (*(undefined4 *)GIMG(0x16f8b00))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
undefined4 FUN_011ee580_ghidra(void *param_1)
{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  float *pfVar5;
  
  DAT_016f85a8 = *(undefined4 *)((int)param_1 + 4);
  pfVar1 = (float *)((int)param_1 + 0x2bU & 0xfffffff0);
  if ((*(uint *)((int)param_1 + 8) & 0xfffff) != 0) {
    pfVar1 = FUN_011edd80(param_1,pfVar1);
  }
  DAT_016f8af8 = DAT_016f8af8 | *(uint *)((int)param_1 + 0xc);
  if (*(uint *)((int)param_1 + 0x14) != 0) {
    if ((*(uint *)((int)param_1 + 0x14) & 0x20000) != 0) {
      DAT_016f89d8 = *pfVar1;
      DAT_016f89dc = pfVar1[1];
      DAT_016f89e0 = pfVar1[2];
      DAT_016f89e4 = pfVar1[3];
      DAT_016f89e8 = pfVar1[4];
      DAT_016f89ec = pfVar1[5];
      DAT_016f89f0 = pfVar1[6];
      pfVar1 = pfVar1 + 7;
    }
    DAT_016f8b00 = DAT_016f8b00 | *(uint *)((int)param_1 + 0x14) & 0x1ffff;
    DAT_016f85b0 = DAT_016f85b0 | *(uint *)((int)param_1 + 0x14) >> 0x14 & 1;
    if ((*(uint *)((int)param_1 + 0x14) & 0x40000) != 0) {
      pfVar3 = pfVar1;
      pfVar5 = (float *)&DAT_016f8b58;
      for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pfVar5 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        pfVar5 = pfVar5 + 1;
      }
      pfVar1 = pfVar1 + 0x11;
    }
    if ((*(uint *)((int)param_1 + 0x14) & 0x80000) != 0) {
      pfVar3 = pfVar1;
      pfVar5 = (float *)&DAT_016f8cb0;
      for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pfVar5 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        pfVar5 = pfVar5 + 1;
      }
      pfVar1 = pfVar1 + 0x11;
    }
  }
  uVar4 = *(uint *)((int)param_1 + 0x10);
  if (uVar4 != 0) {
    if ((uVar4 & 0x20000) != 0) {
      pfVar1 = (float *)FUN_011ee2f0((int *)pfVar1);
      uVar4 = uVar4 & 0xfffdffff;
      DAT_016f9110 = DAT_016f9110 | 0x800000;
    }
    if (uVar4 != 0) {
      FUN_011ee380(param_1,(int *)pfVar1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016f85a8
#undef DAT_016f85b0
#undef DAT_016f89d8
#undef DAT_016f89dc
#undef DAT_016f89e0
#undef DAT_016f89e4
#undef DAT_016f89e8
#undef DAT_016f89ec
#undef DAT_016f89f0
#undef DAT_016f8af8
#undef DAT_016f8b00
#undef DAT_016f9110
#define DAT_016f85a8 (*(undefined4 *)GIMG(0x16f85a8))
#define DAT_016f85b0 (*(undefined4 *)GIMG(0x16f85b0))
#define DAT_016f89d8 (*(undefined4 *)GIMG(0x16f89d8))
#define DAT_016f89dc (*(float *)GIMG(0x16f89dc))
#define DAT_016f89e0 (*(float *)GIMG(0x16f89e0))
#define DAT_016f89e4 (*(float *)GIMG(0x16f89e4))
#define DAT_016f89e8 (*(float *)GIMG(0x16f89e8))
#define DAT_016f89ec (*(float *)GIMG(0x16f89ec))
#define DAT_016f89f0 (*(float *)GIMG(0x16f89f0))
#define DAT_016f8af8 (*(uint *)GIMG(0x16f8af8))
#define DAT_016f8b00 (*(uint *)GIMG(0x16f8b00))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))

// FUN_011eec00 @ 0x011eec00 (SporeApp(V2).c:2232116) [ci_lift, unknown_ret]
undefined4 FUN_011eec00_ghidra(int *param_1, uint *param_2, uint *param_3)
{
  bool bVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  uVar2 = *param_2;
  iVar6 = 0x20;
  if (uVar2 != 0) {
    if ((uVar2 & 1) != 0) {
      iVar6 = (-(uint)((~(byte)(uVar2 >> 1) & 1) != 0) & 0x3c) + 0x24;
    }
    uVar2 = rw_graphics_BuildState_D3D9HasVertexDescriptor(param_2);
    if (uVar2 != 0) {
      iVar3 = rw_graphics_BuildState_D3D9GetVertexDescriptor((int)param_2);
      iVar6 = iVar6 + (*(ushort *)(iVar3 + 0xc) + 2) * 0xc;
    }
    uVar2 = *param_2;
    if ((uVar2 & 8) != 0) {
      uVar8 = param_2[0x48e];
      bVar1 = false;
      if (uVar8 != 0) {
        puVar4 = (ushort *)((int)param_2 + 0x1246);
        do {
          if (*(int *)(puVar4 + -5) != 0) {
            uVar7 = iVar6 + 8;
            if ((*(int *)(puVar4 + 3) == 3) || (*(int *)(puVar4 + 3) == 4)) {
              iVar6 = iVar6 + 0xc;
            }
            else {
              if (4 < *puVar4) {
                uVar7 = (*puVar4 - 1) + uVar7 & ~(*puVar4 - 1);
              }
              iVar6 = uVar7 + puVar4[-1];
            }
            bVar1 = true;
          }
          puVar4 = puVar4 + 10;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
        if (bVar1) {
          iVar6 = iVar6 + 8;
        }
      }
    }
    if ((uVar2 & 0x10) != 0) {
      iVar6 = iVar6 + 0x10;
    }
    if ((uVar2 & 0x20) != 0) {
      iVar6 = iVar6 + 0xc;
    }
    if ((uVar2 & 0x3fc0) != 0) {
      iVar3 = 6;
      do {
        uVar8 = 1 << ((byte)iVar3 & 0x1f);
        if ((uVar2 & 0x3fc0) < uVar8) break;
        if ((uVar2 & uVar8) != 0) {
          iVar6 = iVar6 + 4;
        }
        uVar8 = iVar3 - 5;
        iVar3 = iVar3 + 1;
      } while (uVar8 < 8);
    }
    if ((char)(uVar2 >> 8) < '\0') {
      iVar6 = iVar6 + 0x11;
    }
    if ((uVar2 & 0xf0000) != 0) {
      if ((uVar2 & 0x10000) != 0) {
        iVar6 = iVar6 + 4;
      }
      if ((uVar2 & 0xe0000) != 0) {
        if ((uVar2 & 0x20000) != 0) {
          iVar6 = iVar6 + 0xc;
        }
        if ((uVar2 & 0x40000) != 0) {
          iVar6 = iVar6 + 4;
        }
        if ((uVar2 & 0x80000) != 0) {
          iVar6 = iVar6 + 4;
        }
      }
    }
  }
  if (param_2 != param_3) {
    uVar8 = 0;
    uVar2 = 0;
    puVar5 = param_3 + 0x28;
    do {
      if (*puVar5 != 0) {
        uVar8 = 0x20000;
        break;
      }
      uVar2 = uVar2 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar2 < 7);
    uVar8 = uVar8 | param_3[0x10d];
    uVar2 = 0;
    puVar5 = param_3 + 0x123;
    do {
      uVar7 = FUN_011f8400(0xffff0000);
      if ((uVar2 < uVar7) && (*puVar5 != 0)) {
        uVar8 = uVar8 | 0x40000;
        break;
      }
      uVar2 = uVar2 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar2 < 0x11);
    uVar2 = 0;
    puVar5 = param_3 + 0x376;
    do {
      if (*puVar5 != 0) {
        uVar8 = uVar8 | 0x80000;
        break;
      }
      uVar2 = uVar2 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar2 < 0x11);
    if ((uVar8 & 0xe0000) != 0) {
      if ((uVar8 & 0x20000) != 0) {
        iVar6 = iVar6 + 0x1c;
      }
      if ((uVar8 & 0x40000) != 0) {
        iVar6 = iVar6 + 0x44;
      }
      if ((uVar8 & 0x80000) != 0) {
        iVar6 = iVar6 + 0x44;
      }
    }
  }
  bVar1 = false;
  puVar5 = param_2 + 0x28;
  iVar3 = 7;
  do {
    uVar2 = *puVar5;
    if (uVar2 != 0) {
      bVar1 = true;
      iVar6 = iVar6 + 4;
      do {
        if ((uVar2 & 1) != 0) {
          iVar6 = iVar6 + 8;
        }
        uVar2 = uVar2 >> 1;
      } while (uVar2 != 0);
      iVar6 = iVar6 + 4;
    }
    puVar5 = puVar5 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (bVar1) {
    iVar6 = iVar6 + 4;
  }
  iVar6 = iVar6 + 4;
  uVar2 = 0;
  puVar5 = param_2 + 0x376;
  do {
    if (((param_2[0x10d] & 1 << ((byte)uVar2 & 0x1f)) != 0) ||
       (((uVar8 = FUN_011f8400(0xffff0000), uVar2 < uVar8 && (puVar5[-0x253] != 0)) ||
        (*puVar5 != 0)))) {
      iVar6 = iVar6 + 0xc;
      uVar8 = FUN_011f8400(0xffff0000);
      if ((uVar2 < uVar8) && (uVar8 = puVar5[-0x253], uVar8 != 0)) {
        do {
          if ((uVar8 & 1) != 0) {
            iVar6 = iVar6 + 8;
          }
          uVar8 = uVar8 >> 1;
        } while (uVar8 != 0);
        iVar6 = iVar6 + 4;
      }
      uVar8 = *puVar5;
      iVar6 = iVar6 + 4;
      if (uVar8 != 0) {
        do {
          if ((uVar8 & 1) != 0) {
            iVar6 = iVar6 + 8;
          }
          uVar8 = uVar8 >> 1;
        } while (uVar8 != 0);
        iVar6 = iVar6 + 4;
      }
    }
    uVar2 = uVar2 + 1;
    puVar5 = puVar5 + 1;
  } while (uVar2 < 0x11);
  *param_1 = 0;
  param_1[2] = 0;
  param_1[1] = 1;
  param_1[3] = 1;
  param_1[4] = 0;
  param_1[5] = 1;
  param_1[6] = 0;
  param_1[7] = 1;
  *param_1 = iVar6 + 4;
  param_1[1] = 0x10;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011eef30 @ 0x011eef30 (SporeApp(V2).c:2232321) [code_label, frame]
undefined4 * FUN_011eef30(int *param_1, uint *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x48);
  ushort uVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  void *this;
  int *piVar7;
  ushort *puVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint *, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
  
  FUN_011f13c0();
  puVar2 = (undefined4 *)*param_1;
  puVar4 = (undefined4 *)FUN_011eec00((int *)&local_30,param_2,param_3);
  *puVar2 = *puVar4;
  uVar5 = D3D9GetPrimitiveType_60e790((int)param_2);
  puVar2[1] = uVar5;
  puVar2[2] = *param_2;
  puVar2[3] = *param_3 & 0xffffd;
  puVar2[4] = 0;
  puVar2[5] = 0;
  uVar6 = param_2[0x18];
  puVar2[6] = uVar6;
  if (uVar6 == 0) {
    puVar2[6] = param_3[0x18];
  }
  puVar14 = (uint *)((int)puVar2 + 0x2bU & 0xfffffff0);
  if (*param_2 != 0) {
    if ((*param_2 & 1) != 0) {
      puVar2[2] = puVar2[2] | param_2[4] << 0x1c;
      if ((~(*param_2 >> 1) & 1) == 0) {
        *puVar14 = param_2[5];
        puVar14 = puVar14 + 1;
      }
      else {
        puVar10 = (uint *)param_2[5];
        uVar6 = puVar10[1];
        uVar9 = puVar10[2];
        uVar13 = puVar10[3];
        *puVar14 = *puVar10;
        puVar14[1] = uVar6;
        puVar14[2] = uVar9;
        puVar14[3] = uVar13;
        uVar6 = puVar10[5];
        uVar9 = puVar10[6];
        uVar13 = puVar10[7];
        puVar14[4] = puVar10[4];
        puVar14[5] = uVar6;
        puVar14[6] = uVar9;
        puVar14[7] = uVar13;
        uVar6 = puVar10[9];
        uVar9 = puVar10[10];
        uVar13 = puVar10[0xb];
        puVar14[8] = puVar10[8];
        puVar14[9] = uVar6;
        puVar14[10] = uVar9;
        puVar14[0xb] = uVar13;
        uVar6 = puVar10[0xd];
        uVar9 = puVar10[0xe];
        uVar13 = puVar10[0xf];
        puVar14[0xc] = puVar10[0xc];
        puVar14[0xd] = uVar6;
        puVar14[0xe] = uVar9;
        puVar14[0xf] = uVar13;
        *puVar14 = *puVar14;
        puVar14[1] = puVar14[1];
        puVar14[2] = puVar14[2];
        puVar14[3] = 0;
        puVar14[4] = puVar14[4];
        puVar14[5] = puVar14[5];
        puVar14[6] = puVar14[6];
        puVar14[7] = 0;
        puVar14[8] = puVar14[8];
        puVar14[9] = puVar14[9];
        puVar14[10] = puVar14[10];
        puVar14[0xb] = 0;
        local_30 = (uint *)puVar14[0xc];
        uStack_2c = puVar14[0xd];
        uStack_28 = puVar14[0xe];
        uStack_24 = 0x3f800000;
        puVar14[0xc] = (uint)local_30;
        puVar14[0xd] = uStack_2c;
        puVar14[0xe] = uStack_28;
        puVar14[0xf] = 0x3f800000;
        puVar14 = puVar14 + 0x10;
      }
    }
    uVar6 = rw_graphics_BuildState_D3D9HasVertexDescriptor(param_2);
    if (uVar6 != 0) {
      this = (void *)rw_graphics_BuildState_D3D9GetVertexDescriptor((int)param_2);
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      local_30 = puVar14;
      piVar7 = rw_graphics_VertexDescriptor_Initialize(&local_30,(uint)*(ushort *)((int)this + 0xc),0);
      FUN_011f3160(this,piVar7);
      puVar14 = puVar14 + (*(ushort *)((int)this + 0xc) + 2) * 3;
    }
    if ((*param_2 & 8) != 0) {
      local_34 = param_2[0x48e];
      bVar3 = false;
      if (local_34 != 0) {
        puVar8 = (ushort *)((int)param_2 + 0x1246);
        do {
          if (*(int *)(puVar8 + -5) != 0) {
            *(short *)puVar14 = (short)*(int *)(puVar8 + -5);
            puVar10 = puVar14 + 2;
            if ((*(int *)(puVar8 + 3) == 3) || (*(int *)(puVar8 + 3) == 4)) {
              *(undefined2 *)((int)puVar14 + 2) = 0;
              *(undefined2 *)(puVar14 + 1) = 0;
              *puVar10 = *(uint *)(puVar8 + -3);
              puVar14 = puVar14 + 3;
            }
            else {
              puVar15 = (undefined4 *)((*puVar8 - 1) + (int)puVar10 & ~(*puVar8 - 1));
              *(ushort *)((int)puVar14 + 2) = (ushort)(byte)((char)puVar15 - (char)puVar10);
              *(ushort *)(puVar14 + 1) = puVar8[-1];
              uVar1 = puVar8[-1];
              puVar4 = *(undefined4 **)(puVar8 + -3);
              puVar16 = puVar15;
              for (uVar6 = (uint)(uVar1 >> 2); uVar6 != 0; uVar6 = uVar6 - 1) {
                *puVar16 = *puVar4;
                puVar4 = puVar4 + 1;
                puVar16 = puVar16 + 1;
              }
              for (uVar6 = uVar1 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
                *(undefined1 *)puVar16 = *(undefined1 *)puVar4;
                puVar4 = (undefined4 *)((int)puVar4 + 1);
                puVar16 = (undefined4 *)((int)puVar16 + 1);
              }
              puVar14 = (uint *)((int)puVar15 + (uint)puVar8[-1]);
            }
            bVar3 = true;
          }
          puVar8 = puVar8 + 10;
          local_34 = local_34 - 1;
        } while (local_34 != 0);
        if (bVar3) {
          *(undefined2 *)puVar14 = 0;
          *(undefined2 *)((int)puVar14 + 2) = 0;
          *(undefined2 *)(puVar14 + 1) = 0;
          *(undefined2 *)((int)puVar14 + 6) = 0;
          puVar14 = puVar14 + 2;
          goto LAB_011ef196;
        }
      }
      puVar2[2] = puVar2[2] & 0xfffffff7;
      if (param_2 == param_3) {
        puVar2[3] = puVar2[3] & 0xfffffff7;
      }
    }
  LAB_011ef196: ;
    if ((*param_2 & 0x10) != 0) {
      *puVar14 = param_2[0x19];
      puVar14[1] = param_2[0x1a];
      puVar14[2] = param_2[0x1b];
      puVar14[3] = param_2[0x1c];
      puVar14 = puVar14 + 4;
    }
    if ((*param_2 & 0x20) != 0) {
      *puVar14 = param_2[0x1d];
      puVar14[1] = param_2[0x1e];
      puVar14[2] = param_2[0x1f];
      puVar14 = puVar14 + 3;
    }
    uVar6 = *param_2;
    if ((uVar6 & 0x3fc0) != 0) {
      local_3c = param_2 + 0x20;
      iVar11 = 6;
      do {
        uVar9 = 1 << ((byte)iVar11 & 0x1f);
        if ((uVar6 & 0x3fc0) < uVar9) break;
        if ((*param_2 & uVar9) != 0) {
          *puVar14 = *local_3c;
          puVar14 = puVar14 + 1;
        }
        local_3c = local_3c + 1;
        uVar9 = iVar11 - 5;
        iVar11 = iVar11 + 1;
      } while (uVar9 < 8);
    }
    if ((char)(*param_2 >> 8) < '\0') {
      uVar6 = 0;
      do {
        *(undefined1 *)(uVar6 + (int)puVar14) = *(undefined1 *)((int)param_2 + uVar6 + 0x420);
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0x11);
      puVar14 = (uint *)((int)puVar14 + 0x11);
    }
    if ((*param_2 & 0xf0000) != 0) {
      if ((*param_2 & 0x10000) != 0) {
        *puVar14 = param_2[0x486];
        puVar14 = puVar14 + 1;
      }
      if ((*param_2 & 0xe0000) != 0) {
        if ((*param_2 & 0x20000) != 0) {
          *puVar14 = param_2[0x489];
          puVar14[1] = param_2[0x48a];
          puVar14[2] = param_2[0x48b];
          puVar14 = puVar14 + 3;
        }
        if ((*param_2 & 0x40000) != 0) {
          *puVar14 = param_2[0x487];
          puVar14 = puVar14 + 1;
        }
        if ((*param_2 & 0x80000) != 0) {
          *puVar14 = param_2[0x488];
          puVar14 = puVar14 + 1;
        }
      }
    }
  }
  if (param_2 != param_3) {
    uVar6 = 0;
    puVar10 = param_3 + 0x28;
    do {
      if (*puVar10 != 0) {
        puVar2[5] = puVar2[5] | 0x20000;
        break;
      }
      uVar6 = uVar6 + 1;
      puVar10 = puVar10 + 1;
    } while (uVar6 < 7);
    uVar6 = param_3[0x10d];
    uVar9 = puVar2[5];
    puVar2[5] = uVar9 | uVar6;
    if (param_3[0x120] != 0) {
      puVar2[5] = uVar9 | uVar6 | 0x100000;
    }
    local_3c = param_3 + 0x123;
    local_44 = 0;
    do {
      uVar6 = FUN_011f8400(0xffff0000);
      if ((local_44 < uVar6) && (*local_3c != 0)) {
        puVar2[5] = puVar2[5] | 0x40000;
        break;
      }
      local_44 = local_44 + 1;
      local_3c = local_3c + 1;
    } while (local_44 < 0x11);
    uVar6 = 0;
    puVar10 = param_3 + 0x376;
    do {
      if (*puVar10 != 0) {
        puVar2[5] = puVar2[5] | 0x80000;
        break;
      }
      uVar6 = uVar6 + 1;
      puVar10 = puVar10 + 1;
    } while (uVar6 < 0x11);
  }
  if ((puVar2[5] & 0xe0000) != 0) {
    if ((puVar2[5] & 0x20000) != 0) {
      *puVar14 = param_3[0x28];
      puVar14[1] = param_3[0x29];
      puVar14[2] = param_3[0x2a];
      puVar14[3] = param_3[0x2b];
      puVar14[4] = param_3[0x2c];
      puVar14[5] = param_3[0x2d];
      puVar14[6] = param_3[0x2e];
      puVar14 = puVar14 + 7;
    }
    if ((puVar2[5] & 0x40000) != 0) {
      uVar6 = 0;
      local_3c = param_3 + 0x123;
      do {
        uVar9 = FUN_011f8400(0xffff0000);
        if (uVar6 < uVar9) {
          uVar9 = *local_3c;
        }
        else {
          uVar9 = 0;
        }
        *puVar14 = uVar9;
        puVar14 = puVar14 + 1;
        uVar6 = uVar6 + 1;
        local_3c = local_3c + 1;
      } while (uVar6 < 0x11);
    }
    if ((puVar2[5] & 0x80000) != 0) {
      puVar10 = param_3 + 0x376;
      iVar11 = 0x11;
      do {
        *puVar14 = *puVar10;
        puVar14 = puVar14 + 1;
        puVar10 = puVar10 + 1;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
  }
  local_3c = param_2 + 0x28;
  local_44 = 0;
  uVar6 = 7;
  do {
    uVar9 = *local_3c;
    if (uVar9 != 0) {
      puVar2[4] = puVar2[4] | 0x20000;
      *puVar14 = local_44;
      uVar13 = uVar6;
      puVar10 = puVar14 + 1;
      do {
        for (; puVar14 = puVar10, (uVar9 & 1) == 0;
            uVar9 = uVar9 >> ((&DAT_016fa3c0)[uVar12] & 0x1f)) {
          uVar12 = uVar9 & 0xff;
          uVar13 = uVar13 + (byte)(&DAT_016fa3c0)[uVar12];
          puVar10 = puVar14;
        }
        *puVar14 = uVar13;
        puVar14[1] = param_2[uVar13 + 0x36];
        uVar9 = uVar9 >> 1;
        uVar13 = uVar13 + 1;
        puVar10 = puVar14 + 2;
      } while (uVar9 != 0);
      puVar14[2] = 0xffffffff;
      puVar14 = puVar14 + 3;
    }
    local_44 = local_44 + 1;
    local_3c = local_3c + 1;
    uVar6 = uVar6 + 0x20;
  } while (uVar6 < 0xe7);
  if ((puVar2[4] & 0x20000) != 0) {
    *puVar14 = 0xffffffff;
    puVar14 = puVar14 + 1;
  }
  if (param_2[0x120] == 0) {
    *puVar14 = 0xffffffff;
  }
  else {
    puVar2[4] = puVar2[4] | 0x100000;
    *puVar14 = param_2[0x122];
  }
  local_3c = param_2 + 0x376;
  puVar14 = puVar14 + 1;
  local_44 = 0;
  local_34 = 0x398;
  local_38 = 0x145;
  do {
    uVar6 = FUN_011f8400(0xffff0000);
    if (local_44 < uVar6) {
      uVar6 = local_3c[-0x253];
    }
    else {
      uVar6 = 0;
    }
    uVar9 = *local_3c;
    uVar13 = 1 << ((byte)local_44 & 0x1f);
    if ((((param_2[0x10d] & uVar13) != 0) || (uVar6 != 0)) || (uVar9 != 0)) {
      *puVar14 = local_44;
      if ((uVar13 & param_2[0x10d]) == 0) {
        puVar14[1] = 0xffffffff;
      }
      else {
        puVar2[4] = puVar2[4] | uVar13;
        puVar14[1] = local_3c[-0x267];
      }
      puVar14[2] = uVar6;
      puVar14 = puVar14 + 3;
      if (uVar6 != 0) {
        *(byte *)((int)puVar2 + 0x12) = *(byte *)((int)puVar2 + 0x12) | 4;
        uVar13 = 1;
        do {
          for (; puVar10 = puVar14, (uVar6 & 1) == 0;
              uVar6 = uVar6 >> ((&DAT_016fa3c0)[uVar6 & 0xff] & 0x1f)) {
            uVar13 = uVar13 + (byte)(&DAT_016fa3c0)[uVar6 & 0xff];
            puVar14 = puVar10;
          }
          *puVar10 = uVar13;
          puVar10[1] = param_2[local_38 + uVar13];
          uVar6 = uVar6 >> 1;
          uVar13 = uVar13 + 1;
          puVar14 = puVar10 + 2;
        } while (uVar6 != 0);
        puVar10[2] = 0xffffffff;
        puVar14 = puVar10 + 3;
      }
      *puVar14 = uVar9;
      puVar14 = puVar14 + 1;
      if (uVar9 != 0) {
        uVar6 = 1;
        puVar2[4] = puVar2[4] | 0x80000;
        do {
          for (; puVar10 = puVar14, (uVar9 & 1) == 0;
              uVar9 = uVar9 >> ((&DAT_016fa3c0)[uVar9 & 0xff] & 0x1f)) {
            uVar6 = uVar6 + (byte)(&DAT_016fa3c0)[uVar9 & 0xff];
            puVar14 = puVar10;
          }
          *puVar10 = uVar6;
          puVar10[1] = param_2[local_34 + uVar6];
          uVar9 = uVar9 >> 1;
          uVar6 = uVar6 + 1;
          puVar14 = puVar10 + 2;
        } while (uVar9 != 0);
        puVar10[2] = 0xffffffff;
        puVar14 = puVar10 + 3;
      }
    }
    local_44 = local_44 + 1;
    local_3c = local_3c + 1;
    local_38 = local_38 + 0x21;
    local_34 = local_34 + 0xe;
  } while (local_38 < 0x376);
  *puVar14 = 0xffffffff;
  return puVar2;
}
#undef local_44
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
