/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011ed330 @ 0x011ed330 (SporeApp(V2).c:2230584)
#undef _DAT_016f5bd4
#define _DAT_016f5bd4 (*(undefined4 *)GIMG(0x16f5bd4))
void FUN_011ed330(undefined4 param_1)
{
  _DAT_016f5bd4 = param_1;
  return;
}
#undef _DAT_016f5bd4

// FUN_011ed340 @ 0x011ed340 (SporeApp(V2).c:2230595)
#undef _DAT_016f5bd8
#define _DAT_016f5bd8 (*(undefined4 *)GIMG(0x16f5bd8))
void FUN_011ed340(undefined4 param_1)
{
  _DAT_016f5bd8 = param_1;
  return;
}
#undef _DAT_016f5bd8

// FUN_011ed350 @ 0x011ed350 (SporeApp(V2).c:2230604) [code_label]
void FUN_011ed350(void *this, int param_1)
{
  extern uint LAB_011ed394();
  int Comperand;
  LONG LVar1;
  int Exchange;
  bool bVar2;
  
  if (0 < param_1) {
    Comperand = *(int *)((int)this + 4);
    do {
      if (-1 < Comperand) goto LAB_011ed394;
      Exchange = Comperand + param_1;
      if (0 < Exchange) {
        Exchange = 0;
      }
      LVar1 = InterlockedCompareExchange((LONG *)((int)this + 4),Exchange,Comperand);
      bVar2 = LVar1 != Comperand;
      Comperand = LVar1;
    } while (bVar2);
    param_1 = param_1 + (LVar1 - Exchange);
LAB_011ed394: ;
    if (0 < param_1) {
      InterlockedExchangeAdd((LONG *)((int)this + 8),param_1);
    }
  }
  return;
}

// FUN_011ed3f0 @ 0x011ed3f0 (SporeApp(V2).c:2230651)
void FUN_011ed3f0(undefined4 *param_1)
{
  if ((HANDLE)*param_1 != (HANDLE)0x0) {
    CloseHandle((HANDLE)*param_1);
  }
  return;
}

// FUN_011ed470 @ 0x011ed470 (SporeApp(V2).c:2230695)
uint FUN_011ed470(void *this, uint *param_1)
{
  DWORD DVar1;
  LONG LVar2;
  uint uVar3;
  
  DVar1 = *param_1;
  if ((DVar1 != 0xffffffff) && (DVar1 != 0)) {
    DVar1 = GetTickCount();
    if (DVar1 < *param_1) {
      DVar1 = *param_1 - DVar1;
    }
    else {
      DVar1 = 0;
    }
  }
  if (*(char *)((int)this + 0xc) == '\0') {
    DVar1 = WaitForSingleObject(*(HANDLE *)this,DVar1);
    if (DVar1 != 0) {
      return (DVar1 != 0x102) - 2;
    }
    uVar3 = InterlockedDecrement((LONG *)((int)this + 4));
    return uVar3;
  }
  LVar2 = InterlockedDecrement((LONG *)((int)this + 4));
  if ((LVar2 < 0) && (DVar1 = WaitForSingleObject(*(HANDLE *)this,DVar1), DVar1 != 0)) {
    FUN_011ed350(this,1);
    return 0xfffffffe;
  }
  uVar3 = *(uint *)((int)this + 4);
  return uVar3 & ((int)uVar3 < 1) - 1;
}

// FUN_011ed520 @ 0x011ed520 (SporeApp(V2).c:2230731)
uint FUN_011ed520(void *this, int param_1)
{
  uint uVar1;
  LONG LVar2;
  BOOL BVar3;
  
  if (0 < param_1) {
    if (*(char *)((int)this + 0xc) != '\0') {
      if ((0 < *(int *)((int)this + 8)) && (*(int *)((int)this + 4) < 0)) {
        LVar2 = InterlockedExchange((LONG *)((int)this + 8),0);
        FUN_011ed350(this,LVar2);
      }
      LVar2 = InterlockedExchangeAdd((LONG *)((int)this + 4),param_1);
      if (LVar2 < 0) {
        if (-LVar2 <= param_1) {
          param_1 = -LVar2;
        }
        ReleaseSemaphore(*(HANDLE *)this,param_1,(LPLONG)0x0);
      }
      uVar1 = *(uint *)((int)this + 4);
      return uVar1 & ((int)uVar1 < 1) - 1;
    }
    InterlockedExchangeAdd((LONG *)((int)this + 4),param_1);
    BVar3 = ReleaseSemaphore(*(HANDLE *)this,param_1,(LPLONG)0x0);
    if (BVar3 == 0) {
      InterlockedExchangeAdd((LONG *)((int)this + 4),-param_1);
      return 0xffffffff;
    }
  }
  return *(uint *)((int)this + 4);
}

// rw_graphics_CompiledState_Fixup @ 0x011ed690 (SporeApp(V2).c:2230790)
undefined4 rw_graphics_CompiledState_Fixup(int param_1, void *param_2)
{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  
  if (*(uint *)(param_1 + 0x18) != 0) {
    iVar2 = FUN_011fa000(*(uint *)(param_1 + 0x18));
    *(int *)(param_1 + 0x18) = iVar2;
  }
  uVar3 = *(uint *)(param_1 + 8);
  puVar5 = (uint *)(param_1 + 0x2bU & 0xfffffff0);
  if (uVar3 != 0) {
    if ((uVar3 & 1) != 0) {
      if ((uVar3 & 2) == 0) {
        puVar5 = puVar5 + 0x10;
      }
      else {
        uVar3 = FUN_011e2300(*(void **)((int)param_2 + 0x78),*puVar5);
        *puVar5 = uVar3;
        puVar5 = puVar5 + 1;
      }
    }
    if ((*(uint *)(param_1 + 8) & 0x100000) != 0) {
      FUN_011f2e10((int *)puVar5);
      puVar5 = puVar5 + ((ushort)puVar5[3] + 2) * 3;
    }
    if ((*(byte *)(param_1 + 8) & 8) != 0) {
      uVar3 = FUN_011f42c0((uint)(ushort)*puVar5,param_2);
      uVar1 = (ushort)uVar3;
      *(ushort *)puVar5 = uVar1;
      puVar6 = puVar5;
      while (puVar5 = puVar6 + 2, uVar1 != 0) {
        if ((ushort)puVar6[1] == 0) {
          uVar4 = FUN_011e2300(*(void **)((int)param_2 + 0x78),*puVar5);
          *puVar5 = uVar4;
          if (uVar4 == 0) {
            *puVar5 = (&DAT_016fa5f4)[(uVar3 & 0xffff) * 8];
          }
          puVar6 = puVar6 + 3;
        }
        else {
          iVar2 = (int)puVar5 + (uint)*(ushort *)((int)puVar6 + 2);
          if ((code *)(&DAT_016fa600)[(uVar3 & 0xffff) * 8] != (code *)0x0) {
            (*(code *)(&DAT_016fa600)[(uVar3 & 0xffff) * 8])(iVar2,param_2);
          }
          puVar6 = (uint *)(iVar2 + (uint)(ushort)puVar6[1]);
        }
        uVar3 = FUN_011f42c0((uint)(ushort)*puVar6,param_2);
        uVar1 = (ushort)uVar3;
        *(ushort *)puVar6 = uVar1;
      }
    }
    uVar3 = *(uint *)(param_1 + 8);
    if ((uVar3 & 0x10) != 0) {
      puVar5 = puVar5 + 4;
    }
    if ((uVar3 & 0x20) != 0) {
      puVar5 = puVar5 + 3;
    }
    if ((uVar3 & 0x3fc0) != 0) {
      iVar2 = 6;
      do {
        uVar4 = 1 << ((byte)iVar2 & 0x1f);
        if ((uVar3 & 0x3fc0) < uVar4) break;
        if ((*(uint *)(param_1 + 8) & uVar4) != 0) {
          uVar4 = FUN_011e2300(*(void **)((int)param_2 + 0x78),*puVar5);
          *puVar5 = uVar4;
          if (uVar4 != 0) {
            puVar5 = puVar5 + 1;
          }
        }
        uVar4 = iVar2 - 5;
        iVar2 = iVar2 + 1;
      } while (uVar4 < 8);
    }
    uVar3 = *(uint *)(param_1 + 8);
    if ((char)(uVar3 >> 8) < '\0') {
      puVar5 = (uint *)((int)puVar5 + 0x11);
    }
    if ((uVar3 & 0xf0000) != 0) {
      if ((uVar3 & 0x10000) != 0) {
        puVar5 = puVar5 + 1;
      }
      if ((uVar3 & 0xe0000) != 0) {
        if ((uVar3 & 0x20000) != 0) {
          puVar5 = puVar5 + 3;
        }
        if ((uVar3 & 0x40000) != 0) {
          puVar5 = puVar5 + 1;
        }
        if ((uVar3 & 0x80000) != 0) {
          puVar5 = puVar5 + 1;
        }
      }
    }
  }
  uVar3 = *(uint *)(param_1 + 0x14);
  if (uVar3 != 0) {
    if ((uVar3 & 0x20000) != 0) {
      puVar5 = puVar5 + 7;
    }
    if ((uVar3 & 0x40000) != 0) {
      puVar5 = puVar5 + 0x11;
    }
    if ((uVar3 & 0x80000) != 0) {
      puVar5 = puVar5 + 0x11;
    }
  }
  if ((*(uint *)(param_1 + 0x10) & 0x20000) != 0) {
    puVar5 = puVar5 + 1;
    do {
      puVar5 = puVar5 + 1;
      do {
        puVar6 = puVar5;
        puVar5 = puVar6 + 2;
      } while (puVar6[1] != 0xffffffff);
      puVar5 = puVar6 + 3;
    } while (puVar6[2] != 0xffffffff);
  }
  if (((*(uint *)(param_1 + 0x10) & 0x100000) != 0) && (*puVar5 != 0xffffffff)) {
    uVar3 = FUN_011e2300(*(void **)((int)param_2 + 0x78),*puVar5);
    *puVar5 = uVar3;
  }
  if ((*(uint *)(param_1 + 0x10) & 0xdffff) != 0) {
    puVar5 = puVar5 + 2;
    do {
      if (*puVar5 != 0xffffffff) {
        uVar3 = FUN_011e2300(*(void **)((int)param_2 + 0x78),*puVar5);
        *puVar5 = uVar3;
      }
      puVar6 = puVar5 + 2;
      if (puVar5[1] != 0) {
        puVar6 = puVar5 + 3;
        do {
          puVar5 = puVar6 + 1;
          puVar6 = puVar6 + 2;
        } while (*puVar5 != 0xffffffff);
      }
      puVar7 = puVar6 + 1;
      if (*puVar6 != 0) {
        puVar7 = puVar6 + 2;
        do {
          puVar5 = puVar7 + 1;
          puVar7 = puVar7 + 2;
        } while (*puVar5 != 0xffffffff);
      }
      puVar5 = puVar7 + 1;
    } while (*puVar7 != 0xffffffff);
  }
  return 1;
}

// FUN_011ed910 @ 0x011ed910 (SporeApp(V2).c:2230950)
#undef DAT_016f89f8
#undef DAT_016f9110
#define DAT_016f89f8 (*(undefined *)GIMG(0x16f89f8))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
void FUN_011ed910(int param_1)
{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  
  uVar2 = *(uint *)(param_1 + 8);
  puVar3 = (ushort *)(param_1 + 0x2bU & 0xfffffff0);
  if ((uVar2 & 1) != 0) {
    if ((uVar2 & 2) == 0) {
      puVar3 = puVar3 + 0x20;
    }
    else {
      puVar3 = puVar3 + 2;
    }
  }
  puVar5 = puVar3;
  if ((uVar2 & 0x100000) != 0) {
    puVar5 = puVar3 + (puVar3[6] + 2) * 6;
    FUN_011f3130((undefined4 *)puVar3);
  }
  if ((*(byte *)(param_1 + 8) & 8) != 0) {
    uVar1 = *puVar5;
    while (uVar1 != 0) {
      if (puVar5[2] == 0) {
        puVar5 = puVar5 + 6;
      }
      else {
        iVar4 = (int)puVar5 + puVar5[1] + 8;
        if ((&DAT_016f65a8)[uVar1] == iVar4) {
          (&DAT_016f65a8)[uVar1] = 0;
          DAT_016f9110 = DAT_016f9110 | 8;
          uVar1 = *puVar5 >> 5;
          (&DAT_016f89f8)[uVar1] = (&DAT_016f89f8)[uVar1] | 1 << ((byte)*puVar5 & 0x1f);
        }
        puVar5 = (ushort *)(iVar4 + (uint)puVar5[2]);
      }
      uVar1 = *puVar5;
    }
  }
  return;
}
#undef DAT_016f89f8
#undef DAT_016f9110
#define DAT_016f89f8 (*(undefined4 *)GIMG(0x16f89f8))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))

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

// FUN_011ef6f0 @ 0x011ef6f0 (SporeApp(V2).c:2232746) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011ef6f0_ghidra(int *param_1, uint *param_2)
{
  return (undefined4)FUN_011eef30(param_1,param_2,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011ef710 @ 0x011ef710 (SporeApp(V2).c:2232755)
#undef DAT_016f5c0c
#define DAT_016f5c0c (*(undefined4 * *)GIMG(0x16f5c0c))
void FUN_011ef710(int param_1)
{
  int iVar1;
  
  for (iVar1 = DAT_016f5c0c; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x14)) {
    if (iVar1 == param_1) {
      return;
    }
  }
  if (DAT_016f5c0c == 0) {
    DAT_016f5c0c = param_1;
    *(undefined4 *)(param_1 + 0x14) = 0;
    return;
  }
  *(int *)(param_1 + 0x14) = DAT_016f5c0c;
  DAT_016f5c0c = param_1;
  return;
}
#undef DAT_016f5c0c
#define DAT_016f5c0c (*(int *)GIMG(0x16f5c0c))

// FUN_011ef750 @ 0x011ef750 (SporeApp(V2).c:2232777) [ci_lift, frame, regvars, vcall_this, vcall_this_explicit]
int FUN_011ef750_ghidra(void *this, uint param_1, uint param_2_)
{
  GHIDRA_FRAME(0x10);
  byte param_2 = (byte)param_2_;
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_EBX;
  uint uVar5;
  undefined4 **ppuVar6;
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  uVar4 = *(uint *)((int)this + 4);
  switch(uVar4 & 0xf) {
  default: ;
    return 0;
  case 8: ;
    break;
  }
  uVar2 = 0;
  if ((param_1 & 2) == 0) {
    uVar2 = 0x10;
  }
  if ((param_1 & 8) != 0) {
    uVar2 = uVar2 | 0x2000;
  }
  uVar5 = (uint)param_2;
  if ((uVar4 & 0x1000) == 0) {
    piVar1 = *(int **)((int)this + 8);
    if ((uVar4 & 0x2000) != 0) {
      iVar3 = (**(code **)(*piVar1 + 0x4c))(piVar1,uVar5,&local_c);
      if (iVar3 < 0) {
        return 0;
      }
      *puStack_8 = unaff_EBX;
      puStack_8[3] = 0;
      puStack_8[4] = uVar2;
      uVar4 = (uint)(*(ushort *)((int)this + 6) >> (param_2 & 0x1f));
      puStack_8[6] = uVar4;
      local_c = puStack_8;
      if (uVar4 == 0) {
        puStack_8[2] = uVar5;
        puStack_8[5] = param_1;
        puStack_8[1] = this;
        puStack_8[6] = 1;
        return (int)this;
      }
      goto LAB_011ef84b;
    }
    ppuVar6 = &local_c;
    iVar3 = (**(code **)(*piVar1 + 0x4c))(piVar1,uVar5);
  }
  else {
    ppuVar6 = &local_c;
    iVar3 = (**(code **)(**(int **)((int)this + 8) + 0x4c))
                      ((void *)(*(int *)((int)this + 8)), *(int **)((int)this + 8),*(undefined1 *)((int)this + 0x12),uVar5);
  }
  if (iVar3 < 0) {
    return 0;
  }
  *local_c = 0;
  local_c[3] = ppuVar6;
  local_c[4] = 0;
LAB_011ef84b: ;
  local_c[2] = uVar5;
  local_c[5] = param_1;
  local_c[1] = this;
  return (int)this;
}
#undef local_c
#undef puStack_8

// FUN_011efa70 @ 0x011efa70 (SporeApp(V2).c:2233010) [code_label, global_type_by_use, vcall_this, vcall_this_explicit]
#undef DAT_016f5c0c
#define DAT_016f5c0c (*(undefined4 * *)GIMG(0x16f5c0c))
void FUN_011efa70(void)
{
  extern uint LAB_011efb04();
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = DAT_016f5c0c;
  do {
    if (iVar2 == 0) {
      return;
    }
    uVar3 = 0;
    do {
      if ((&DAT_016f5c58)[uVar3] == iVar2) {
        (**(code **)(*DAT_016f89d0 + 0x104))(DAT_016f89d0,uVar3,0);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x11);
    uVar3 = *(uint *)(iVar2 + 4);
    if ((uVar3 & 0x1000) == 0) {
      if ((uVar3 & 0x2000) == 0) {
        uVar3 = uVar3 & 0xf;
        if (uVar3 == 2) {
          (**(code **)(**(int **)(iVar2 + 8) + 8))((void *)(*(int *)(iVar2 + 8)), *(int **)(iVar2 + 8));
        }
        else if (uVar3 == 1) {
          piVar1 = *(int **)(iVar2 + 0x18);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 8))(piVar1);
            *(undefined4 *)(iVar2 + 0x18) = 0;
          }
          (**(code **)(**(int **)(iVar2 + 8) + 8))((void *)(*(int *)(iVar2 + 8)), *(int **)(iVar2 + 8));
        }
        else {
          if ((uVar3 == 10) || (uVar3 != 9)) goto LAB_011efb04;
          (**(code **)(**(int **)(iVar2 + 8) + 8))((void *)(*(int *)(iVar2 + 8)), *(int **)(iVar2 + 8));
        }
      }
      else {
LAB_011efb04: ;
        (**(code **)(**(int **)(iVar2 + 8) + 8))((void *)(*(int *)(iVar2 + 8)), *(int **)(iVar2 + 8));
      }
    }
    else {
      (**(code **)(**(int **)(iVar2 + 8) + 8))((void *)(*(int *)(iVar2 + 8)), *(int **)(iVar2 + 8));
    }
    *(undefined4 *)(iVar2 + 8) = 0;
    iVar2 = *(int *)(iVar2 + 0x14);
  } while( true );
}
#undef DAT_016f5c0c
#define DAT_016f5c0c (*(int *)GIMG(0x16f5c0c))

// FUN_011efb20 @ 0x011efb20 (SporeApp(V2).c:2233064)
#undef DAT_016f5c0c
#define DAT_016f5c0c (*(undefined4 * *)GIMG(0x16f5c0c))
void FUN_011efb20(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = DAT_016f5c0c;
  iVar3 = 0;
  if (DAT_016f5c0c != 0) {
    while (iVar2 = iVar1, iVar2 != param_1) {
      iVar1 = *(int *)(iVar2 + 0x14);
      iVar3 = iVar2;
      if (*(int *)(iVar2 + 0x14) == 0) {
        return;
      }
    }
    if (iVar2 == DAT_016f5c0c) {
      DAT_016f5c0c = *(undefined4 *)(iVar2 + 0x14);
      return;
    }
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(iVar2 + 0x14);
    }
  }
  return;
}
#undef DAT_016f5c0c
#define DAT_016f5c0c (*(int *)GIMG(0x16f5c0c))

// FUN_011efb60 @ 0x011efb60 (SporeApp(V2).c:2233094) [ci_lift, code_label, frame, global_type_by_use, vcall_this_explicit, vcall_unknown_this]
#undef DAT_016f658c
#undef DAT_016f8bc4
#undef DAT_01712444
#define DAT_016f658c (*(undefined * *)GIMG(0x16f658c))
#define DAT_016f8bc4 (*(int *)GIMG(0x16f8bc4))
#define DAT_01712444 (*(uint *)GIMG(0x1712444))
undefined4 * FUN_011efb60_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0xc8);
  extern uint LAB_011efbd4();
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
#define local_c4 GHIDRA_FVAR(tagRECT, 0xc4)
#define local_b4 GHIDRA_FARR(undefined4, [5], 0xb4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_78 GHIDRA_FARR(undefined4, [15], 0x78)
#define local_3c GHIDRA_FARR(undefined4, [15], 0x3c)
  
  uVar3 = param_1[1];
  switch(uVar3 & 0xf) {
  case 1: ;
    goto switchD_011efb7e_caseD_1;
  case 2: ;
    GetClientRect(DAT_016f658c,&local_c4);
    if (((local_c4.right != (uint)*(ushort *)(param_1 + 3)) ||
        (local_c4.bottom != (uint)*(ushort *)((int)param_1 + 0xe))) &&
       (*(int *)(PTR_DAT_015d083c + 8) != 0)) {
      (**(code **)(*DAT_016f89d0 + 0x14))(DAT_016f89d0);
      (**(code **)(*DAT_016f89d0 + 0x74))
                (DAT_016f89d0,*(undefined2 *)(param_1 + 3),*(undefined2 *)((int)param_1 + 0xe),
                 DAT_016f8bc4,DAT_016f8bac,DAT_016f8bb0,0,param_1 + 2,0);
      FUN_011ef710((int)param_1);
      return param_1;
    }
    if ((undefined4 *)PTR_DAT_015d083c == param_1) {
      return param_1;
    }
    param_1[2] = *(undefined4 *)(PTR_DAT_015d083c + 8);
    FUN_011ef710((int)param_1);
    return param_1;
  default: ;
    goto switchD_011efb7e_caseD_3;
  case 8: ;
    if ((uVar3 & 0x1000) == 0) {
      cVar4 = ((uVar3 & 0x2000) != 0) + '\x03';
    }
    else {
      cVar4 = '\x05';
    }
    if ((uVar3 & 0x200) != 0) {
      if ((uVar3 & 0x10) != 0) {
        return (undefined4 *)0x0;
      }
      puVar2 = rw_graphics_DevCapsManager_GetD3DCAPS9();
      if ((*(uint *)(puVar2 + 0xc) & 0x40000000) == 0) {
        return (undefined4 *)0x0;
      }
      uVar9 = *param_1;
      puVar5 = &DAT_01712444;
      puVar6 = local_b4;
      for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      puVar5 = &DAT_01712444;
      puVar6 = local_78;
      for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      puVar5 = &DAT_01712444;
      puVar6 = local_3c;
      for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      iVar1 = (**(code **)(*DAT_016f89c8 + 0x28))
                        (DAT_016f89c8,local_3c[0],local_78[1],local_a0,0x400,cVar4,uVar9);
      if (iVar1 < 0) {
        return (undefined4 *)0x0;
      }
    }
    uVar3 = (param_1[1] & 0x200) << 1;
    bVar7 = (param_1[1] & 0x10) == 0;
    if (!bVar7) {
      uVar3 = uVar3 | 0x200;
    }
    if (cVar4 == '\x03') {
      iVar1 = (**(code **)(*DAT_016f89d0 + 0x5c))
                        (DAT_016f89d0,*(undefined2 *)(param_1 + 3),
                         *(undefined2 *)((int)param_1 + 0xe),*(undefined1 *)((int)param_1 + 0x11),
                         uVar3,*param_1,bVar7,param_1 + 2,0);
    }
    else if (cVar4 == '\x04') {
      iVar1 = (**(code **)(*DAT_016f89d0 + 0x60))
                        (DAT_016f89d0,*(undefined2 *)(param_1 + 3),*(undefined2 *)(param_1 + 3),
                         *(undefined2 *)((int)param_1 + 6),*(undefined1 *)((int)param_1 + 0x11),
                         uVar3,*param_1,bVar7,param_1 + 2,0);
    }
    else {
      if (cVar4 != '\x05') {
        return (undefined4 *)0x0;
      }
      iVar1 = (**(code **)(*DAT_016f89d0 + 100))
                        (DAT_016f89d0,*(undefined2 *)(param_1 + 3),
                         *(undefined1 *)((int)param_1 + 0x11),uVar3,*param_1,bVar7,param_1 + 2,0);
    }
    if (iVar1 < 0) {
      return (undefined4 *)0x0;
    }
    if (bVar7) {
      return param_1;
    }
    break;
  case 9: ;
    uVar9 = *param_1;
    iVar1 = *DAT_016f89d0;
    uVar8 = 1;
    if ((uVar3 & 0x1000) == 0) goto LAB_011efbd4;
    iVar1 = (**(code **)(iVar1 + 100))(DAT_016f89d0,*(undefined2 *)(param_1 + 3));
    if (iVar1 < 0) {
      return (undefined4 *)0x0;
    }
    break;
  case 10: ;
    iVar1 = *DAT_016f89d0;
    uVar9 = *param_1;
    uVar8 = 2;
LAB_011efbd4: ;
    iVar1 = (**(code **)(iVar1 + 0x5c))
                      (DAT_016f89d0,*(undefined2 *)(param_1 + 3),*(undefined2 *)((int)param_1 + 0xe)
                       ,1,uVar8,uVar9,0,param_1 + 2,0);
    if (-1 < iVar1) {
      FUN_011ef710((int)param_1);
      return param_1;
    }
switchD_011efb7e_caseD_3: ;
    return (undefined4 *)0x0;
  }
  FUN_011ef710((int)param_1);
switchD_011efb7e_caseD_1: ;
  return param_1;
}
#undef local_c4
#undef local_b4
#undef local_a0
#undef local_78
#undef local_3c
#undef DAT_016f658c
#undef DAT_016f8bc4
#undef DAT_01712444
#define DAT_016f658c (*(HWND *)GIMG(0x16f658c))
#define DAT_016f8bc4 (*(undefined4 *)GIMG(0x16f8bc4))
#define DAT_01712444 (*(undefined4 *)GIMG(0x1712444))

// FUN_011efe30 @ 0x011efe30 (SporeApp(V2).c:2233243) [ci_lift, regvars]
int FUN_011efe30_ghidra(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  uint uVar2;
  int extraout_EDX;
  
  uVar2 = (uint)(*(ushort *)((int)this + 0xc) >> (param_1 & 0x1f));
  if (uVar2 == 0) {
    uVar2 = 0;
  }
  iVar1 = *(int *)this;
  if ((((iVar1 != 0x31545844) && (iVar1 != 0x32545844)) && (iVar1 != 0x33545844)) &&
     ((iVar1 != 0x34545844 && (iVar1 != 0x35545844)))) {
    uVar2 = FormatGetDepth(iVar1);
    return ((uVar2 & 0xff) >> 3) * extraout_EDX;
  }
  uVar2 = uVar2 >> 2;
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  if (iVar1 == 0x31545844) {
    return uVar2 * 8;
  }
  return uVar2 << 4;
}

// FUN_011eff60 @ 0x011eff60 (SporeApp(V2).c:2233330) [vcall_this, vcall_this_explicit]
void FUN_011eff60(int param_1)
{
  int *piVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 8) != 0) {
    FUN_011efb20(param_1);
    uVar2 = 0;
    do {
      if ((&DAT_016f5c58)[uVar2] == param_1) {
        FUN_011f12e0(uVar2,0);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x11);
    uVar2 = *(uint *)(param_1 + 4);
    if ((uVar2 & 0x1000) != 0) goto LAB_011effbb;
    if ((uVar2 & 0x2000) == 0) {
      uVar2 = uVar2 & 0xf;
      if (uVar2 == 2) {
LAB_011effbb: ;
        (**(code **)(**(int **)(param_1 + 8) + 8))((void *)(*(int *)(param_1 + 8)), *(int **)(param_1 + 8));
        *(undefined4 *)(param_1 + 8) = 0;
        return;
      }
      if (uVar2 == 1) {
        piVar1 = *(int **)(param_1 + 0x18);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1);
          *(undefined4 *)(param_1 + 0x18) = 0;
        }
        goto LAB_011effbb;
      }
      if ((uVar2 != 10) && (uVar2 == 9)) goto LAB_011effbb;
    }
    (**(code **)(**(int **)(param_1 + 8) + 8))((void *)(*(int *)(param_1 + 8)), *(int **)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

// FUN_011f0000 @ 0x011f0000 (SporeApp(V2).c:2233373)
int FUN_011f0000(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)(*(ushort *)((int)this + 0xe) >> (param_1 & 0x1f));
  if (uVar3 == 0) {
    uVar3 = 1;
  }
  iVar2 = *(int *)this;
  if ((((iVar2 != 0x31545844) && (iVar2 != 0x32545844)) && (iVar2 != 0x33545844)) &&
     ((iVar2 != 0x34545844 && (iVar2 != 0x35545844)))) {
    iVar2 = FUN_011efe30(this,param_1);
    return iVar2 * uVar3;
  }
  uVar1 = (uint)(*(ushort *)((int)this + 0xc) >> (param_1 & 0x1f));
  if (uVar1 == 0) {
    uVar1 = 0;
  }
  uVar1 = uVar1 >> 2;
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  uVar3 = uVar3 >> 2;
  if (uVar3 == 0) {
    uVar3 = 1;
  }
  return uVar3 * uVar1 << (iVar2 != 0x31545844) + 3;
}

// FUN_011f00a0 @ 0x011f00a0 (SporeApp(V2).c:2233407) [frame, global_type_by_use, vcall_this_explicit]
#undef DAT_016f5c0c
#undef DAT_016f658c
#undef DAT_016f8b9c
#undef DAT_016f8bc4
#define DAT_016f5c0c (*(undefined4 * *)GIMG(0x16f5c0c))
#define DAT_016f658c (*(undefined * *)GIMG(0x16f658c))
#define DAT_016f8b9c (*(int *)GIMG(0x16f8b9c))
#define DAT_016f8bc4 (*(int *)GIMG(0x16f8bc4))
void FUN_011f00a0(void)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  HWND hWnd;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
#define piStack_60 GHIDRA_FVAR(int *, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define tStack_58 GHIDRA_FVAR(tagRECT, 0x58)
#define local_48 GHIDRA_FVAR(tagRECT, 0x48)
#define auStack_38 GHIDRA_FARR(uint, [7], 0x38)
  HWND pHStack_1c;
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  for (puVar2 = DAT_016f5c0c; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[5]) {
    piVar1 = puVar2 + 2;
    if (puVar2[2] == 0) {
      if ((puVar2[1] & 0xf) == 2) {
        GetClientRect(DAT_016f658c,&local_48);
        if ((local_48.right == (uint)*(ushort *)(puVar2 + 3)) &&
           (local_48.bottom == (uint)*(ushort *)((int)puVar2 + 0xe))) {
          *piVar1 = *(int *)(PTR_DAT_015d083c + 8);
        }
        else {
          (**(code **)(*DAT_016f89d0 + 0x14))(DAT_016f89d0);
          (**(code **)(*DAT_016f89d0 + 0x74))
                    (DAT_016f89d0,*(undefined2 *)(puVar2 + 3),*(undefined2 *)((int)puVar2 + 0xe),
                     DAT_016f8bc4,DAT_016f8bac,DAT_016f8bb0,0,piVar1,0);
        }
      }
      else if ((puVar2[1] & 0xf) == 1) {
        hWnd = (HWND)puVar2[7];
        puVar4 = &DAT_016f8b9c;
        puVar6 = auStack_38;
        for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        }
        pHStack_1c = hWnd;
        GetClientRect(hWnd,&tStack_58);
        auStack_38[0] = (uint)(tStack_58.right == tStack_58.left);
        auStack_38[1] = (uint)(tStack_58.bottom == tStack_58.top);
        uStack_14 = 0;
        iVar3 = (**(code **)(*DAT_016f89d0 + 0x34))(DAT_016f89d0,auStack_38,&piStack_60);
        if (-1 < iVar3) {
          puVar2[6] = piStack_60;
          (**(code **)(*piStack_60 + 0x14))(piStack_60,0,0,&iStack_5c);
          if (iStack_5c != 0) {
            *piVar1 = iStack_5c;
          }
        }
      }
      else {
        FUN_011efb60(puVar2);
      }
      uVar5 = 0;
      do {
        if ((undefined4 *)(&DAT_016f5c58)[uVar5] == puVar2) {
          (**(code **)(*DAT_016f89d0 + 0x104))(DAT_016f89d0,uVar5,*piVar1);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0x11);
    }
  }
  return;
}
#undef piStack_60
#undef iStack_5c
#undef tStack_58
#undef local_48
#undef auStack_38
#undef uStack_14
#undef DAT_016f5c0c
#undef DAT_016f658c
#undef DAT_016f8b9c
#undef DAT_016f8bc4
#define DAT_016f5c0c (*(int *)GIMG(0x16f5c0c))
#define DAT_016f658c (*(HWND *)GIMG(0x16f658c))
#define DAT_016f8b9c (*(undefined4 *)GIMG(0x16f8b9c))
#define DAT_016f8bc4 (*(undefined4 *)GIMG(0x16f8bc4))

// FUN_011f0270 @ 0x011f0270 (SporeApp(V2).c:2233507) [ci_lift, frame, partial_var]
undefined4 FUN_011f0270_ghidra(void *this, undefined4 *param_1, uint param_2_)
{
  GHIDRA_FRAME(0x20);
  byte param_2 = (byte)param_2_;
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FARR(undefined4 *, [3], 0x1c)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar1 = 2;
  if ((*(byte *)((int)this + 4) & 0x10) != 0) {
    uVar1 = 10;
  }
  iVar2 = FUN_011ef750(this,uVar1,param_2);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = *(int *)this;
  if ((((iVar2 != 0x31545844) && (iVar2 != 0x32545844)) && (iVar2 != 0x33545844)) &&
     ((iVar2 != 0x34545844 && (iVar2 != 0x35545844)))) {
    uVar1 = FUN_011efe30(this,param_2);
    if ((*(uint *)((int)this + 4) & 0x2000) != 0) {
      param_2 = (undefined4 *)(uint)(*(ushort *)((int)this + 0xe) >> (param_2 & 0x1f));
      if (param_2 == (undefined4 *)0x0) {
        param_2 = (undefined4 *)&DAT_00000001;
      }
      if ((uVar1 == local_10) && ((int)param_2 * uVar1 - local_c == 0)) {
        for (uVar1 = (uint)(local_4 * local_c) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
          *local_1c[0] = *param_1;
          param_1 = param_1 + 1;
          local_1c[0] = local_1c[0] + 1;
        }
        for (uVar1 = local_4 * local_c & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
          *(undefined1 *)local_1c[0] = *(undefined1 *)param_1;
          param_1 = (undefined4 *)((int)param_1 + 1);
          local_1c[0] = (undefined4 *)((int)local_1c[0] + 1);
        }
      }
      else {
        local_20 = local_4;
        puVar5 = param_1;
        param_1 = param_2;
        puVar4 = local_1c[0];
        do {
          do {
            puVar6 = puVar5;
            puVar7 = local_1c[0];
            for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
              *puVar7 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar7 = puVar7 + 1;
            }
            for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
              *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
              puVar6 = (undefined4 *)((int)puVar6 + 1);
              puVar7 = (undefined4 *)((int)puVar7 + 1);
            }
            puVar5 = (undefined4 *)((int)puVar5 + uVar1);
            local_1c[0] = (undefined4 *)((int)local_1c[0] + local_10);
            param_1 = (undefined4 *)((int)param_1 + -1);
          } while (param_1 != (undefined4 *)0x0);
          local_1c[0] = (undefined4 *)((int)puVar4 + local_c);
          local_20 = local_20 + -1;
          param_1 = param_2;
          puVar4 = local_1c[0];
        } while (local_20 != 0);
      }
      goto LAB_011f0412;
    }
    if (uVar1 != local_10) {
      puVar4 = (undefined4 *)(uint)(*(ushort *)((int)this + 0xe) >> (param_2 & 0x1f));
      puVar5 = param_1;
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)&DAT_00000001;
      }
      do {
        param_1 = puVar4;
        puVar4 = puVar5;
        puVar6 = local_1c[0];
        for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        }
        for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar6 = *(undefined1 *)puVar4;
          puVar4 = (undefined4 *)((int)puVar4 + 1);
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
        local_1c[0] = (undefined4 *)((int)local_1c[0] + local_10);
        puVar5 = (undefined4 *)((int)puVar5 + uVar1);
        puVar4 = (undefined4 *)((int)param_1 + -1);
      } while ((undefined4 *)((int)param_1 + -1) != (undefined4 *)0x0);
      goto LAB_011f0412;
    }
  }
  uVar1 = FUN_011f0000(this,param_2);
  for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *local_1c[0] = *param_1;
    param_1 = param_1 + 1;
    local_1c[0] = local_1c[0] + 1;
  }
  for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)local_1c[0] = *(undefined1 *)param_1;
    param_1 = (undefined4 *)((int)param_1 + 1);
    local_1c[0] = (undefined4 *)((int)local_1c[0] + 1);
  }
LAB_011f0412: ;
  rw_graphics_Raster_Unlock(this,(int)local_1c);
  return 1;
}
#undef local_20
#undef local_1c
#undef local_10
#undef local_c
#undef local_4

// FUN_011f0440 @ 0x011f0440
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'int') @@ (**(code **)(*param_3 + 0x30))((void *)(param_3)); */
bool FUN_011f0440_ghidra(void *this, undefined4 *param_1, undefined4 param_2, uint param_3_)
{
  ghidra_unimplemented("FUN_011f0440_ghidra");
  return (bool)0;
}
#if 0
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iStack_58;
  undefined4 *puStack_54;
  int *piStack_50;
  int iStack_28;
  undefined4 *local_20 [2];
  int *piStack_18;
  uint local_14;
  
  uVar6 = *(uint *)((int)this + 4);
  if ((uVar6 & 1) == 0) {
    piStack_50 = (int *)0x11f05c1;
    iVar2 = FUN_011ef750(this,1,param_3);
    if (iVar2 != 0) {
      iVar2 = *(int *)this;
      if ((((iVar2 == 0x31545844) || (iVar2 == 0x32545844)) || (iVar2 == 0x33545844)) ||
         ((iVar2 == 0x34545844 || (iVar2 == 0x35545844)))) {
        uVar6 = FUN_011f0000(this,param_3);
        for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *param_1 = *local_20[0];
          local_20[0] = local_20[0] + 1;
          param_1 = param_1 + 1;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined1 *)param_1 = *(undefined1 *)local_20[0];
          local_20[0] = (undefined4 *)((int)local_20[0] + 1);
          param_1 = (undefined4 *)((int)param_1 + 1);
        }
      }
      else {
        uVar6 = FUN_011efe30(this,param_3);
        if (uVar6 == local_14) {
          uVar6 = FUN_011f0000(this,param_3);
          for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *param_1 = *local_20[0];
            local_20[0] = local_20[0] + 1;
            param_1 = param_1 + 1;
          }
          for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined1 *)param_1 = *(undefined1 *)local_20[0];
            local_20[0] = (undefined4 *)((int)local_20[0] + 1);
            param_1 = (undefined4 *)((int)param_1 + 1);
          }
        }
        else {
          puVar7 = (undefined4 *)(uint)(*(ushort *)((int)this + 0xe) >> (param_3 & 0x1f));
          puVar3 = param_1;
          if (puVar7 == (undefined4 *)0x0) {
            puVar7 = (undefined4 *)&DAT_00000001;
          }
          do {
            param_1 = puVar7;
            puVar7 = local_20[0];
            puVar8 = puVar3;
            for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
              *puVar8 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar8 = puVar8 + 1;
            }
            for (uVar5 = uVar6 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
              puVar7 = (undefined4 *)((int)puVar7 + 1);
              puVar8 = (undefined4 *)((int)puVar8 + 1);
            }
            local_20[0] = (undefined4 *)((int)local_20[0] + uVar6);
            puVar3 = (undefined4 *)((int)puVar3 + local_14);
            puVar7 = (undefined4 *)((int)param_1 + -1);
          } while ((undefined4 *)((int)param_1 + -1) != (undefined4 *)0x0);
        }
      }
      rw_graphics_Raster_Unlock(this,(int)local_20);
      return true;
    }
    return false;
  }
  puVar3 = (undefined4 *)(uint)(((byte)uVar6 & 9) == 9);
  piVar4 = *(int **)((int)this + 8);
  _param_3 = (int *)0x0;
  if ((uVar6 & 0x1000) == 0) {
    _param_3 = piVar4;
    if (puVar3 != (undefined4 *)0x0) {
      piStack_50 = (int *)0x11f0581;
      param_1 = (undefined4 *)(**(code **)(**(int **)((int)this + 8) + 0x48))();
      goto LAB_011f048a;
    }
  }
  else {
    puStack_54 = (undefined4 *)0x11f048a;
    piStack_50 = piVar4;
    param_1 = (undefined4 *)(**(code **)(*piVar4 + 0x48))();
LAB_011f048a:
    if ((int)param_1 < 0) goto LAB_011f059d;
  }
  if (_param_3 != (int *)0x0) {
    (**(code **)(*_param_3 + 0x30))();
    piStack_50 = (int *)&stack0xffffffc8;
    puStack_54 = (undefined4 *)0x2;
    iStack_58 = iStack_28;
    uVar1 = *(ushort *)((int)this + 0xe);
    piVar4 = (int *)(uint)*(ushort *)((int)this + 0xc);
    param_1 = (undefined4 *)(**(code **)(*DAT_016f89d0 + 0x90))(DAT_016f89d0);
    if (-1 < (int)param_1) {
      param_1 = (undefined4 *)
                (**(code **)(*DAT_016f89d0 + 0x80))(DAT_016f89d0,piStack_18,puStack_54);
      if ((-1 < (int)param_1) &&
         (param_1 = (undefined4 *)(**(code **)(*piVar4 + 0x34))(piVar4,&iStack_58,0,0x10),
         -1 < (int)param_1)) {
        uVar5 = (uint)*(ushort *)((int)this + 0xe) * iStack_58;
        puVar7 = puStack_54;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar3 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar3 = puVar3 + 1;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)puVar3 = *(undefined1 *)puVar7;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + 1);
        }
        (**(code **)(*piVar4 + 0x38))(piVar4);
        puVar3 = (undefined4 *)(uint)uVar1;
      }
      (**(code **)(*piVar4 + 8))(piVar4);
    }
    if ((*(uint *)((int)this + 4) & 0x1000) != 0) {
      (**(code **)(*piStack_18 + 8))(piStack_18);
      return -1 < (int)param_1;
    }
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)(*piStack_18 + 8))(piStack_18);
    }
  }
LAB_011f059d:
  return -1 < (int)param_1;
#endif

// FUN_011f06c0 @ 0x011f06c0 (SporeApp(V2).c:2233776)
undefined4 FUN_011f06c0(undefined4 *param_1, undefined4 *param_2)
{
  bool bVar1;
  bool bVar2;
  undefined4 *this;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  
  this = param_1;
  puVar3 = (undefined4 *)FUN_011e2300((void *)param_2[0x1e],param_1[7]);
  param_1[7] = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    param_1[5] = 0;
    puVar4 = FUN_011efb60(param_1);
    if (puVar4 != (undefined4 *)0x0) {
      if ((param_1[1] & 0x50) != 0) {
        return 1;
      }
      bVar1 = false;
      uVar6 = 0;
      bVar2 = false;
      param_2 = puVar3;
      if ((param_1[1] & 0x1000) != 0) {
        bVar2 = true;
        bVar1 = true;
        uVar6 = 0x3f;
      }
      while( true ) {
        if (bVar1) {
          if ((uVar6 & 1) == 0) {
            if ((uVar6 & 2) == 0) {
              if ((uVar6 & 4) == 0) {
                if ((uVar6 & 8) == 0) {
                  if ((uVar6 & 0x10) == 0) {
                    if ((uVar6 & 0x20) == 0) {
                      return 1;
                    }
                    *(undefined1 *)((int)this + 0x12) = 5;
                    uVar6 = 0;
                  }
                  else {
                    *(undefined1 *)((int)this + 0x12) = 4;
                    uVar6 = uVar6 & 0xffffffef;
                  }
                }
                else {
                  *(undefined1 *)((int)this + 0x12) = 3;
                  uVar6 = uVar6 & 0xfffffff7;
                }
              }
              else {
                *(undefined1 *)((int)this + 0x12) = 2;
                uVar6 = uVar6 & 0xfffffffb;
              }
            }
            else {
              *(undefined1 *)((int)this + 0x12) = 1;
              uVar6 = uVar6 & 0xfffffffd;
            }
          }
          else {
            *(undefined1 *)((int)this + 0x12) = 0;
            uVar6 = uVar6 & 0xfffffffe;
          }
        }
        param_1 = (undefined4 *)0x0;
        if (*(char *)((int)this + 0x11) != '\0') {
          do {
            bVar8 = (byte)param_1;
            iVar5 = FUN_011f0270(this,puVar3,bVar8);
            if (iVar5 == 0) {
              return 0;
            }
            if ((this[1] & 0x2000) == 0) {
              iVar5 = FUN_011f0000(this,bVar8);
              puVar3 = (undefined4 *)((int)puVar3 + iVar5);
            }
            else {
              uVar7 = (uint)(*(ushort *)((int)this + 6) >> (bVar8 & 0x1f));
              if (uVar7 == 0) {
                uVar7 = 1;
              }
              iVar5 = FUN_011f0000(this,bVar8);
              puVar3 = (undefined4 *)((int)param_2 + iVar5 * uVar7);
            }
            param_1 = (undefined4 *)(uint)(byte)(bVar8 + 1);
            param_2 = puVar3;
            bVar1 = bVar2;
          } while ((byte)(bVar8 + 1) < *(byte *)((int)this + 0x11));
        }
        if (!bVar1) break;
        if (uVar6 == 0) {
          return 1;
        }
      }
      return 1;
    }
  }
  return 0;
}

// FUN_011f0820 @ 0x011f0820 (SporeApp(V2).c:2233884) [code_label]
void FUN_011f0820(void)
{
  extern uint LAB_011efff0();
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x20003);
  *(code **)(iVar1 + 0xc) = FUN_011f06c0;
  *(undefined1 **)(iVar1 + 0x10) = &LAB_011efff0;
  return;
}

// FUN_011f0840 @ 0x011f0840 (SporeApp(V2).c:2233899)
#undef DAT_016f5c40
#undef DAT_016f5c44
#undef DAT_016f5c48
#undef DAT_016f5c50
#undef DAT_016f5c54
#undef DAT_016f6564
#undef DAT_016f6568
#undef DAT_016f658c
#undef DAT_016f6590
#undef DAT_016f6594
#undef DAT_016f6598
#undef DAT_016f659c
#undef DAT_016f65a0
#undef DAT_016f85a8
#undef DAT_016f85ac
#undef DAT_016f85b0
#undef DAT_016f8910
#undef DAT_016f8914
#undef DAT_016f8934
#undef DAT_016f8958
#undef DAT_016f897c
#undef DAT_016f89a0
#undef DAT_016f89c8
#undef DAT_016f89cc
#undef DAT_016f89d0
#undef DAT_016f89d8
#undef DAT_016f89dc
#undef DAT_016f89e0
#undef DAT_016f89e4
#undef DAT_016f89e8
#undef DAT_016f89ec
#undef DAT_016f89f0
#undef DAT_016f89f8
#undef DAT_016f8af8
#undef DAT_016f8afc
#undef DAT_016f8b00
#undef DAT_016f8b10
#undef DAT_016f8b14
#undef DAT_016f8b20
#undef DAT_016f8b30
#undef DAT_016f8b40
#undef DAT_016f8b50
#undef DAT_016f8b9c
#undef DAT_016f8be0
#undef DAT_016f8be4
#undef DAT_016f8bec
#undef DAT_016f8bfc
#undef DAT_016f8c0c
#undef DAT_016f8c1c
#undef DAT_016f8c70
#undef DAT_016f8c74
#undef DAT_016f8cf4
#undef DAT_016f8cf8
#undef DAT_016f8d00
#undef DAT_016f90c0
#undef DAT_016f9110
#undef DAT_016f9118
#undef DAT_016f911c
#undef DAT_016f9120
#undef DAT_016f9130
#undef DAT_016f9134
#undef DAT_016f9138
#undef DAT_016f913c
#undef DAT_016f9140
#undef DAT_016f9194
#undef DAT_016f9198
#undef DAT_016f919c
#undef DAT_016f91a0
#undef DAT_016f91a4
#undef DAT_016f91a8
#undef DAT_016f91ac
#undef _DAT_016f5c4c
#undef _DAT_016f5c7c
#undef _DAT_016f5c80
#undef _DAT_016f5c84
#undef _DAT_016f5c88
#undef _DAT_016f5c8c
#undef _DAT_016f5c90
#undef _DAT_016f5c94
#undef _DAT_016f5c98
#undef _DAT_016f6578
#undef _DAT_016f657c
#undef _DAT_016f6580
#undef _DAT_016f6584
#undef _DAT_016f6588
#undef _DAT_016f85b4
#undef _DAT_016f85b8
#undef _DAT_016f85bc
#undef _DAT_016f85c0
#undef _DAT_016f891c
#undef _DAT_016f8920
#undef _DAT_016f8924
#undef _DAT_016f8928
#undef _DAT_016f892c
#undef _DAT_016f8930
#undef _DAT_016f893c
#undef _DAT_016f8940
#undef _DAT_016f8944
#undef _DAT_016f8948
#undef _DAT_016f894c
#undef _DAT_016f8950
#undef _DAT_016f8954
#undef _DAT_016f8960
#undef _DAT_016f8964
#undef _DAT_016f8968
#undef _DAT_016f896c
#undef _DAT_016f8970
#undef _DAT_016f8974
#undef _DAT_016f8978
#undef _DAT_016f8984
#undef _DAT_016f8988
#undef _DAT_016f898c
#undef _DAT_016f8990
#undef _DAT_016f8994
#undef _DAT_016f8998
#undef _DAT_016f899c
#undef _DAT_016f89a8
#undef _DAT_016f89ac
#undef _DAT_016f89b0
#undef _DAT_016f89b4
#undef _DAT_016f89b8
#undef _DAT_016f89bc
#undef _DAT_016f89c0
#undef _DAT_016f89c4
#undef _DAT_016f89d4
#undef _DAT_016f8b18
#undef _DAT_016f8b1c
#undef _DAT_016f8b24
#undef _DAT_016f8b28
#undef _DAT_016f8b2c
#undef _DAT_016f8b34
#undef _DAT_016f8b38
#undef _DAT_016f8b3c
#undef _DAT_016f8b44
#undef _DAT_016f8b48
#undef _DAT_016f8b4c
#undef _DAT_016f8b60
#undef _DAT_016f8b64
#undef _DAT_016f8b68
#undef _DAT_016f8b6c
#undef _DAT_016f8b70
#undef _DAT_016f8b74
#undef _DAT_016f8b78
#undef _DAT_016f8b7c
#undef _DAT_016f8b80
#undef _DAT_016f8b84
#undef _DAT_016f8b88
#undef _DAT_016f8b8c
#undef _DAT_016f8b90
#undef _DAT_016f8b94
#undef _DAT_016f8b98
#undef _DAT_016f8be8
#undef _DAT_016f8bf0
#undef _DAT_016f8bf4
#undef _DAT_016f8bf8
#undef _DAT_016f8c00
#undef _DAT_016f8c04
#undef _DAT_016f8c08
#undef _DAT_016f8c10
#undef _DAT_016f8c14
#undef _DAT_016f8c18
#undef _DAT_016f8c20
#undef _DAT_016f8c24
#undef _DAT_016f8c28
#undef _DAT_016f8c2c
#undef _DAT_016f8c30
#undef _DAT_016f8c34
#undef _DAT_016f8c38
#undef _DAT_016f8c3c
#undef _DAT_016f8c40
#undef _DAT_016f8c44
#undef _DAT_016f8c48
#undef _DAT_016f8c4c
#undef _DAT_016f8c50
#undef _DAT_016f8c54
#undef _DAT_016f8c58
#undef _DAT_016f8c5c
#undef _DAT_016f8c78
#undef _DAT_016f8c7c
#undef _DAT_016f8c80
#undef _DAT_016f8c84
#undef _DAT_016f8c88
#undef _DAT_016f8c8c
#undef _DAT_016f8c90
#undef _DAT_016f8c94
#undef _DAT_016f8c98
#undef _DAT_016f8c9c
#undef _DAT_016f8ca0
#undef _DAT_016f8ca4
#undef _DAT_016f8ca8
#undef _DAT_016f8cac
#undef _DAT_016f8cb8
#undef _DAT_016f8cbc
#undef _DAT_016f8cc0
#undef _DAT_016f8cc4
#undef _DAT_016f8cc8
#undef _DAT_016f8ccc
#undef _DAT_016f8cd0
#undef _DAT_016f8cd4
#undef _DAT_016f8cd8
#undef _DAT_016f8cdc
#undef _DAT_016f8ce0
#undef _DAT_016f8ce4
#undef _DAT_016f8ce8
#undef _DAT_016f8cec
#undef _DAT_016f8cf0
#undef _DAT_016f8cfc
#undef _DAT_016f90c4
#undef _DAT_016f90d0
#undef _DAT_016f90d4
#undef _DAT_016f90d8
#undef _DAT_016f90dc
#undef _DAT_016f90e0
#undef _DAT_016f90e4
#undef _DAT_016f90e8
#undef _DAT_016f90ec
#undef _DAT_016f90f0
#undef _DAT_016f90f4
#undef _DAT_016f90f8
#undef _DAT_016f90fc
#undef _DAT_016f9100
#undef _DAT_016f9104
#undef _DAT_016f9108
#undef _DAT_016f910c
#undef _DAT_016f9168
#undef _DAT_016f916c
#undef _DAT_016f9170
#undef _DAT_016f9184
#undef _DAT_016f9188
#undef _DAT_016f918c
#undef _DAT_016f9190
#define DAT_016f5c40 (*(undefined4 *)GIMG(0x16f5c40))
#define DAT_016f5c44 (*(undefined4 *)GIMG(0x16f5c44))
#define DAT_016f5c48 (*(undefined4 *)GIMG(0x16f5c48))
#define DAT_016f5c50 (*(uint *)GIMG(0x16f5c50))
#define DAT_016f5c54 (*(undefined4 *)GIMG(0x16f5c54))
#define DAT_016f6564 (*(undefined4 * *)GIMG(0x16f6564))
#define DAT_016f6568 (*(undefined4 *)GIMG(0x16f6568))
#define DAT_016f658c (*(undefined * *)GIMG(0x16f658c))
#define DAT_016f6590 (*(undefined4 *)GIMG(0x16f6590))
#define DAT_016f6594 (*(undefined4 *)GIMG(0x16f6594))
#define DAT_016f6598 (*(undefined4 *)GIMG(0x16f6598))
#define DAT_016f659c (*(undefined4 *)GIMG(0x16f659c))
#define DAT_016f65a0 (*(undefined4 * *)GIMG(0x16f65a0))
#define DAT_016f85a8 (*(int *)GIMG(0x16f85a8))
#define DAT_016f85ac (*(undefined4 *)GIMG(0x16f85ac))
#define DAT_016f85b0 (*(uint *)GIMG(0x16f85b0))
#define DAT_016f8910 (*(int *)GIMG(0x16f8910))
#define DAT_016f8914 (*(int *)GIMG(0x16f8914))
#define DAT_016f8934 (*(int *)GIMG(0x16f8934))
#define DAT_016f8958 (*(int *)GIMG(0x16f8958))
#define DAT_016f897c (*(int *)GIMG(0x16f897c))
#define DAT_016f89a0 (*(int *)GIMG(0x16f89a0))
#define DAT_016f89c8 (*(undefined4 *)GIMG(0x16f89c8))
#define DAT_016f89cc (*(uint *)GIMG(0x16f89cc))
#define DAT_016f89d0 (*(undefined4 *)GIMG(0x16f89d0))
#define DAT_016f89d8 (*(uint *)GIMG(0x16f89d8))
#define DAT_016f89dc (*(uint *)GIMG(0x16f89dc))
#define DAT_016f89e0 (*(uint *)GIMG(0x16f89e0))
#define DAT_016f89e4 (*(uint *)GIMG(0x16f89e4))
#define DAT_016f89e8 (*(uint *)GIMG(0x16f89e8))
#define DAT_016f89ec (*(uint *)GIMG(0x16f89ec))
#define DAT_016f89f0 (*(uint *)GIMG(0x16f89f0))
#define DAT_016f89f8 (*(undefined *)GIMG(0x16f89f8))
#define DAT_016f8af8 (*(undefined4 *)GIMG(0x16f8af8))
#define DAT_016f8afc (*(undefined4 *)GIMG(0x16f8afc))
#define DAT_016f8b00 (*(undefined4 *)GIMG(0x16f8b00))
#define DAT_016f8b10 (*(float *)GIMG(0x16f8b10))
#define DAT_016f8b14 (*(float *)GIMG(0x16f8b14))
#define DAT_016f8b20 (*(float *)GIMG(0x16f8b20))
#define DAT_016f8b30 (*(float *)GIMG(0x16f8b30))
#define DAT_016f8b40 (*(float *)GIMG(0x16f8b40))
#define DAT_016f8b50 (*(int *)GIMG(0x16f8b50))
#define DAT_016f8b9c (*(int *)GIMG(0x16f8b9c))
#define DAT_016f8be0 (*(undefined4 *)GIMG(0x16f8be0))
#define DAT_016f8be4 (*(undefined4 *)GIMG(0x16f8be4))
#define DAT_016f8bec (*(undefined4 *)GIMG(0x16f8bec))
#define DAT_016f8bfc (*(undefined4 *)GIMG(0x16f8bfc))
#define DAT_016f8c0c (*(undefined4 *)GIMG(0x16f8c0c))
#define DAT_016f8c1c (*(undefined4 *)GIMG(0x16f8c1c))
#define DAT_016f8c70 (*(undefined4 *)GIMG(0x16f8c70))
#define DAT_016f8c74 (*(undefined4 *)GIMG(0x16f8c74))
#define DAT_016f8cf4 (*(int *)GIMG(0x16f8cf4))
#define DAT_016f8cf8 (*(int *)GIMG(0x16f8cf8))
#define DAT_016f8d00 (*(undefined4 *)GIMG(0x16f8d00))
#define DAT_016f90c0 (*(int *)GIMG(0x16f90c0))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
#define DAT_016f9118 (*(int * *)GIMG(0x16f9118))
#define DAT_016f911c (*(int * *)GIMG(0x16f911c))
#define DAT_016f9120 (*(undefined4 *)GIMG(0x16f9120))
#define DAT_016f9130 (*(undefined4 *)GIMG(0x16f9130))
#define DAT_016f9134 (*(byte *)GIMG(0x16f9134))
#define DAT_016f9138 (*(int *)GIMG(0x16f9138))
#define DAT_016f913c (*(int *)GIMG(0x16f913c))
#define DAT_016f9140 (*(int *)GIMG(0x16f9140))
#define DAT_016f9194 (*(int *)GIMG(0x16f9194))
#define DAT_016f9198 (*(float *)GIMG(0x16f9198))
#define DAT_016f919c (*(float *)GIMG(0x16f919c))
#define DAT_016f91a0 (*(float *)GIMG(0x16f91a0))
#define DAT_016f91a4 (*(float *)GIMG(0x16f91a4))
#define DAT_016f91a8 (*(float *)GIMG(0x16f91a8))
#define DAT_016f91ac (*(float *)GIMG(0x16f91ac))
#define _DAT_016f5c4c (*(undefined4 *)GIMG(0x16f5c4c))
#define _DAT_016f5c7c (*(undefined4 *)GIMG(0x16f5c7c))
#define _DAT_016f5c80 (*(undefined4 *)GIMG(0x16f5c80))
#define _DAT_016f5c84 (*(undefined4 *)GIMG(0x16f5c84))
#define _DAT_016f5c88 (*(undefined4 *)GIMG(0x16f5c88))
#define _DAT_016f5c8c (*(undefined4 *)GIMG(0x16f5c8c))
#define _DAT_016f5c90 (*(undefined4 *)GIMG(0x16f5c90))
#define _DAT_016f5c94 (*(undefined4 *)GIMG(0x16f5c94))
#define _DAT_016f5c98 (*(undefined4 *)GIMG(0x16f5c98))
#define _DAT_016f6578 (*(undefined4 *)GIMG(0x16f6578))
#define _DAT_016f657c (*(undefined4 *)GIMG(0x16f657c))
#define _DAT_016f6580 (*(undefined4 *)GIMG(0x16f6580))
#define _DAT_016f6584 (*(undefined4 *)GIMG(0x16f6584))
#define _DAT_016f6588 (*(undefined4 *)GIMG(0x16f6588))
#define _DAT_016f85b4 (*(undefined4 *)GIMG(0x16f85b4))
#define _DAT_016f85b8 (*(undefined4 *)GIMG(0x16f85b8))
#define _DAT_016f85bc (*(undefined4 *)GIMG(0x16f85bc))
#define _DAT_016f85c0 (*(undefined4 *)GIMG(0x16f85c0))
#define _DAT_016f891c (*(undefined4 *)GIMG(0x16f891c))
#define _DAT_016f8920 (*(undefined4 *)GIMG(0x16f8920))
#define _DAT_016f8924 (*(undefined4 *)GIMG(0x16f8924))
#define _DAT_016f8928 (*(undefined4 *)GIMG(0x16f8928))
#define _DAT_016f892c (*(undefined4 *)GIMG(0x16f892c))
#define _DAT_016f8930 (*(undefined4 *)GIMG(0x16f8930))
#define _DAT_016f893c (*(undefined4 *)GIMG(0x16f893c))
#define _DAT_016f8940 (*(undefined4 *)GIMG(0x16f8940))
#define _DAT_016f8944 (*(undefined4 *)GIMG(0x16f8944))
#define _DAT_016f8948 (*(undefined4 *)GIMG(0x16f8948))
#define _DAT_016f894c (*(undefined4 *)GIMG(0x16f894c))
#define _DAT_016f8950 (*(undefined4 *)GIMG(0x16f8950))
#define _DAT_016f8954 (*(undefined4 *)GIMG(0x16f8954))
#define _DAT_016f8960 (*(undefined4 *)GIMG(0x16f8960))
#define _DAT_016f8964 (*(undefined4 *)GIMG(0x16f8964))
#define _DAT_016f8968 (*(undefined4 *)GIMG(0x16f8968))
#define _DAT_016f896c (*(undefined4 *)GIMG(0x16f896c))
#define _DAT_016f8970 (*(undefined4 *)GIMG(0x16f8970))
#define _DAT_016f8974 (*(undefined4 *)GIMG(0x16f8974))
#define _DAT_016f8978 (*(undefined4 *)GIMG(0x16f8978))
#define _DAT_016f8984 (*(undefined4 *)GIMG(0x16f8984))
#define _DAT_016f8988 (*(undefined4 *)GIMG(0x16f8988))
#define _DAT_016f898c (*(undefined4 *)GIMG(0x16f898c))
#define _DAT_016f8990 (*(undefined4 *)GIMG(0x16f8990))
#define _DAT_016f8994 (*(undefined4 *)GIMG(0x16f8994))
#define _DAT_016f8998 (*(undefined4 *)GIMG(0x16f8998))
#define _DAT_016f899c (*(undefined4 *)GIMG(0x16f899c))
#define _DAT_016f89a8 (*(undefined4 *)GIMG(0x16f89a8))
#define _DAT_016f89ac (*(undefined4 *)GIMG(0x16f89ac))
#define _DAT_016f89b0 (*(undefined4 *)GIMG(0x16f89b0))
#define _DAT_016f89b4 (*(undefined4 *)GIMG(0x16f89b4))
#define _DAT_016f89b8 (*(undefined4 *)GIMG(0x16f89b8))
#define _DAT_016f89bc (*(undefined4 *)GIMG(0x16f89bc))
#define _DAT_016f89c0 (*(undefined4 *)GIMG(0x16f89c0))
#define _DAT_016f89c4 (*(undefined4 *)GIMG(0x16f89c4))
#define _DAT_016f89d4 (*(undefined4 *)GIMG(0x16f89d4))
#define _DAT_016f8b18 (*(undefined4 *)GIMG(0x16f8b18))
#define _DAT_016f8b1c (*(undefined4 *)GIMG(0x16f8b1c))
#define _DAT_016f8b24 (*(undefined4 *)GIMG(0x16f8b24))
#define _DAT_016f8b28 (*(undefined4 *)GIMG(0x16f8b28))
#define _DAT_016f8b2c (*(undefined4 *)GIMG(0x16f8b2c))
#define _DAT_016f8b34 (*(undefined4 *)GIMG(0x16f8b34))
#define _DAT_016f8b38 (*(undefined4 *)GIMG(0x16f8b38))
#define _DAT_016f8b3c (*(undefined4 *)GIMG(0x16f8b3c))
#define _DAT_016f8b44 (*(undefined4 *)GIMG(0x16f8b44))
#define _DAT_016f8b48 (*(undefined4 *)GIMG(0x16f8b48))
#define _DAT_016f8b4c (*(undefined4 *)GIMG(0x16f8b4c))
#define _DAT_016f8b60 (*(undefined4 *)GIMG(0x16f8b60))
#define _DAT_016f8b64 (*(undefined4 *)GIMG(0x16f8b64))
#define _DAT_016f8b68 (*(undefined4 *)GIMG(0x16f8b68))
#define _DAT_016f8b6c (*(undefined4 *)GIMG(0x16f8b6c))
#define _DAT_016f8b70 (*(undefined4 *)GIMG(0x16f8b70))
#define _DAT_016f8b74 (*(undefined4 *)GIMG(0x16f8b74))
#define _DAT_016f8b78 (*(undefined4 *)GIMG(0x16f8b78))
#define _DAT_016f8b7c (*(undefined4 *)GIMG(0x16f8b7c))
#define _DAT_016f8b80 (*(undefined4 *)GIMG(0x16f8b80))
#define _DAT_016f8b84 (*(undefined4 *)GIMG(0x16f8b84))
#define _DAT_016f8b88 (*(undefined4 *)GIMG(0x16f8b88))
#define _DAT_016f8b8c (*(undefined4 *)GIMG(0x16f8b8c))
#define _DAT_016f8b90 (*(undefined4 *)GIMG(0x16f8b90))
#define _DAT_016f8b94 (*(undefined4 *)GIMG(0x16f8b94))
#define _DAT_016f8b98 (*(undefined4 *)GIMG(0x16f8b98))
#define _DAT_016f8be8 (*(undefined4 *)GIMG(0x16f8be8))
#define _DAT_016f8bf0 (*(undefined4 *)GIMG(0x16f8bf0))
#define _DAT_016f8bf4 (*(undefined4 *)GIMG(0x16f8bf4))
#define _DAT_016f8bf8 (*(undefined4 *)GIMG(0x16f8bf8))
#define _DAT_016f8c00 (*(undefined4 *)GIMG(0x16f8c00))
#define _DAT_016f8c04 (*(undefined4 *)GIMG(0x16f8c04))
#define _DAT_016f8c08 (*(undefined4 *)GIMG(0x16f8c08))
#define _DAT_016f8c10 (*(undefined4 *)GIMG(0x16f8c10))
#define _DAT_016f8c14 (*(undefined4 *)GIMG(0x16f8c14))
#define _DAT_016f8c18 (*(undefined4 *)GIMG(0x16f8c18))
#define _DAT_016f8c20 (*(undefined4 *)GIMG(0x16f8c20))
#define _DAT_016f8c24 (*(undefined4 *)GIMG(0x16f8c24))
#define _DAT_016f8c28 (*(undefined4 *)GIMG(0x16f8c28))
#define _DAT_016f8c2c (*(undefined4 *)GIMG(0x16f8c2c))
#define _DAT_016f8c30 (*(undefined4 *)GIMG(0x16f8c30))
#define _DAT_016f8c34 (*(undefined4 *)GIMG(0x16f8c34))
#define _DAT_016f8c38 (*(undefined4 *)GIMG(0x16f8c38))
#define _DAT_016f8c3c (*(undefined4 *)GIMG(0x16f8c3c))
#define _DAT_016f8c40 (*(undefined4 *)GIMG(0x16f8c40))
#define _DAT_016f8c44 (*(undefined4 *)GIMG(0x16f8c44))
#define _DAT_016f8c48 (*(undefined4 *)GIMG(0x16f8c48))
#define _DAT_016f8c4c (*(undefined4 *)GIMG(0x16f8c4c))
#define _DAT_016f8c50 (*(undefined4 *)GIMG(0x16f8c50))
#define _DAT_016f8c54 (*(undefined4 *)GIMG(0x16f8c54))
#define _DAT_016f8c58 (*(undefined4 *)GIMG(0x16f8c58))
#define _DAT_016f8c5c (*(undefined4 *)GIMG(0x16f8c5c))
#define _DAT_016f8c78 (*(undefined4 *)GIMG(0x16f8c78))
#define _DAT_016f8c7c (*(undefined4 *)GIMG(0x16f8c7c))
#define _DAT_016f8c80 (*(undefined4 *)GIMG(0x16f8c80))
#define _DAT_016f8c84 (*(undefined4 *)GIMG(0x16f8c84))
#define _DAT_016f8c88 (*(undefined4 *)GIMG(0x16f8c88))
#define _DAT_016f8c8c (*(undefined4 *)GIMG(0x16f8c8c))
#define _DAT_016f8c90 (*(undefined4 *)GIMG(0x16f8c90))
#define _DAT_016f8c94 (*(undefined4 *)GIMG(0x16f8c94))
#define _DAT_016f8c98 (*(undefined4 *)GIMG(0x16f8c98))
#define _DAT_016f8c9c (*(undefined4 *)GIMG(0x16f8c9c))
#define _DAT_016f8ca0 (*(undefined4 *)GIMG(0x16f8ca0))
#define _DAT_016f8ca4 (*(undefined4 *)GIMG(0x16f8ca4))
#define _DAT_016f8ca8 (*(undefined4 *)GIMG(0x16f8ca8))
#define _DAT_016f8cac (*(undefined4 *)GIMG(0x16f8cac))
#define _DAT_016f8cb8 (*(undefined4 *)GIMG(0x16f8cb8))
#define _DAT_016f8cbc (*(undefined4 *)GIMG(0x16f8cbc))
#define _DAT_016f8cc0 (*(undefined4 *)GIMG(0x16f8cc0))
#define _DAT_016f8cc4 (*(undefined4 *)GIMG(0x16f8cc4))
#define _DAT_016f8cc8 (*(undefined4 *)GIMG(0x16f8cc8))
#define _DAT_016f8ccc (*(undefined4 *)GIMG(0x16f8ccc))
#define _DAT_016f8cd0 (*(undefined4 *)GIMG(0x16f8cd0))
#define _DAT_016f8cd4 (*(undefined4 *)GIMG(0x16f8cd4))
#define _DAT_016f8cd8 (*(undefined4 *)GIMG(0x16f8cd8))
#define _DAT_016f8cdc (*(undefined4 *)GIMG(0x16f8cdc))
#define _DAT_016f8ce0 (*(undefined4 *)GIMG(0x16f8ce0))
#define _DAT_016f8ce4 (*(undefined4 *)GIMG(0x16f8ce4))
#define _DAT_016f8ce8 (*(undefined4 *)GIMG(0x16f8ce8))
#define _DAT_016f8cec (*(undefined4 *)GIMG(0x16f8cec))
#define _DAT_016f8cf0 (*(undefined4 *)GIMG(0x16f8cf0))
#define _DAT_016f8cfc (*(undefined4 *)GIMG(0x16f8cfc))
#define _DAT_016f90c4 (*(undefined4 *)GIMG(0x16f90c4))
#define _DAT_016f90d0 (*(undefined4 *)GIMG(0x16f90d0))
#define _DAT_016f90d4 (*(undefined4 *)GIMG(0x16f90d4))
#define _DAT_016f90d8 (*(undefined4 *)GIMG(0x16f90d8))
#define _DAT_016f90dc (*(undefined4 *)GIMG(0x16f90dc))
#define _DAT_016f90e0 (*(undefined4 *)GIMG(0x16f90e0))
#define _DAT_016f90e4 (*(undefined4 *)GIMG(0x16f90e4))
#define _DAT_016f90e8 (*(undefined4 *)GIMG(0x16f90e8))
#define _DAT_016f90ec (*(undefined4 *)GIMG(0x16f90ec))
#define _DAT_016f90f0 (*(undefined4 *)GIMG(0x16f90f0))
#define _DAT_016f90f4 (*(undefined4 *)GIMG(0x16f90f4))
#define _DAT_016f90f8 (*(undefined4 *)GIMG(0x16f90f8))
#define _DAT_016f90fc (*(undefined4 *)GIMG(0x16f90fc))
#define _DAT_016f9100 (*(undefined4 *)GIMG(0x16f9100))
#define _DAT_016f9104 (*(undefined4 *)GIMG(0x16f9104))
#define _DAT_016f9108 (*(undefined4 *)GIMG(0x16f9108))
#define _DAT_016f910c (*(undefined4 *)GIMG(0x16f910c))
#define _DAT_016f9168 (*(undefined4 *)GIMG(0x16f9168))
#define _DAT_016f916c (*(undefined4 *)GIMG(0x16f916c))
#define _DAT_016f9170 (*(undefined4 *)GIMG(0x16f9170))
#define _DAT_016f9184 (*(undefined4 *)GIMG(0x16f9184))
#define _DAT_016f9188 (*(undefined4 *)GIMG(0x16f9188))
#define _DAT_016f918c (*(undefined4 *)GIMG(0x16f918c))
#define _DAT_016f9190 (*(undefined4 *)GIMG(0x16f9190))
undefined4 FUN_011f0840(void)
{
  int iVar1;
  undefined4 *puVar2;
  
  DAT_016f89c8 = 0;
  DAT_016f658c = 0;
  puVar2 = &DAT_016f8b9c;
  for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_016f89d0 = 0;
  DAT_016f9118 = 0;
  DAT_016f911c = 0;
  DAT_016f8afc = 0;
  DAT_016f9138 = 0;
  DAT_016f913c = 0;
  DAT_016f9140 = 0;
  DAT_016f9144 = 0;
  DAT_016f9148 = 0;
  DAT_016f914c = 0;
  DAT_016f9150 = 0;
  DAT_016f9154 = 0;
  DAT_016f9158 = 0;
  DAT_016f915c = 0;
  DAT_016f9160 = 0;
  DAT_016f9164 = 0;
  DAT_016f8b50 = 0;
  DAT_016f85ac = 0;
  DAT_016f8cf4 = 0;
  DAT_016f9120 = 0;
  DAT_016f9114 = 0;
  _DAT_016f8b48 = 0;
  _DAT_016f8b44 = 0;
  DAT_016f8b40 = 0;
  _DAT_016f8b3c = 0;
  _DAT_016f8b34 = 0;
  DAT_016f8b30 = 0;
  _DAT_016f8b2c = 0;
  _DAT_016f8b28 = 0;
  DAT_016f8b20 = 0;
  _DAT_016f8b1c = 0;
  _DAT_016f8b18 = 0;
  DAT_016f8b14 = 0;
  _DAT_016f8b4c = 0x3f800000;
  _DAT_016f8b38 = 0x3f800000;
  _DAT_016f8b24 = 0x3f800000;
  DAT_016f8b10 = 0x3f800000;
  _DAT_016f9108 = 0;
  _DAT_016f9104 = 0;
  _DAT_016f9100 = 0;
  _DAT_016f90fc = 0;
  _DAT_016f90f4 = 0;
  _DAT_016f90f0 = 0;
  _DAT_016f90ec = 0;
  _DAT_016f90e8 = 0;
  _DAT_016f90e0 = 0;
  _DAT_016f90dc = 0;
  _DAT_016f90d8 = 0;
  _DAT_016f90d4 = 0;
  _DAT_016f910c = 0x3f800000;
  _DAT_016f90f8 = 0x3f800000;
  _DAT_016f90e4 = 0x3f800000;
  _DAT_016f90d0 = 0x3f800000;
  _DAT_016f8c18 = 0;
  _DAT_016f8c14 = 0;
  _DAT_016f8c10 = 0;
  DAT_016f8c0c = 0;
  _DAT_016f8c04 = 0;
  _DAT_016f8c00 = 0;
  DAT_016f8bfc = 0;
  _DAT_016f8bf8 = 0;
  _DAT_016f8bf0 = 0;
  DAT_016f8bec = 0;
  _DAT_016f8be8 = 0;
  DAT_016f8be4 = 0;
  DAT_016f8c1c = 0x3f800000;
  _DAT_016f8c08 = 0x3f800000;
  _DAT_016f8bf4 = 0x3f800000;
  DAT_016f8be0 = 0x3f800000;
  _DAT_016f8ca8 = 0;
  _DAT_016f8ca4 = 0;
  puVar2 = &DAT_016f89f8;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = &DAT_016f65a8;
  for (iVar1 = 0x800; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_016f8cb0 = 0;
  DAT_016f8cb4 = 0;
  _DAT_016f8cb8 = 0;
  _DAT_016f8cbc = 0;
  _DAT_016f8cc0 = 0;
  _DAT_016f8cc4 = 0;
  _DAT_016f8cc8 = 0;
  _DAT_016f8ccc = 0;
  _DAT_016f8cd0 = 0;
  _DAT_016f8cd4 = 0;
  _DAT_016f8cd8 = 0;
  _DAT_016f8cdc = 0;
  _DAT_016f8ce0 = 0;
  _DAT_016f8ce4 = 0;
  DAT_016f8b58 = 0;
  _DAT_016f8ce8 = 0;
  _DAT_016f8cec = 0;
  DAT_016f8b5c = 0;
  _DAT_016f8ca0 = 0;
  _DAT_016f8c9c = 0;
  _DAT_016f8c94 = 0;
  _DAT_016f8c90 = 0;
  _DAT_016f8c8c = 0;
  _DAT_016f8c88 = 0;
  _DAT_016f8c80 = 0;
  _DAT_016f8c7c = 0;
  _DAT_016f8c78 = 0;
  DAT_016f8c74 = 0;
  _DAT_016f8cac = 0x3f800000;
  _DAT_016f8c98 = 0x3f800000;
  _DAT_016f8c84 = 0x3f800000;
  DAT_016f8c70 = 0x3f800000;
  DAT_016f9174 = 0;
  DAT_016f9178 = 0;
  DAT_016f917c = 0;
  DAT_016f9180 = 0;
  _DAT_016f9184 = 0;
  _DAT_016f9188 = 0;
  _DAT_016f918c = 0;
  _DAT_016f9190 = 0;
  DAT_016f9194 = 0;
  DAT_016f91a4 = 0;
  DAT_016f91a0 = 0;
  DAT_016f919c = 0;
  DAT_016f9198 = 0;
  DAT_016f91ac = 0;
  DAT_016f91a8 = 0;
  DAT_016f6568 = 0;
  DAT_016f6564 = 0;
  DAT_016f89cc = 0;
  _DAT_016f8cfc = 0;
  DAT_016f659c = 0x3f800000;
  DAT_016f6598 = 0x3f800000;
  DAT_016f6594 = 0x3f800000;
  DAT_016f6590 = 0x3f800000;
  _DAT_016f89c4 = 1;
  DAT_016f5c48 = 0;
  DAT_016f5c44 = 0;
  DAT_016f5c40 = 0;
  _DAT_016f5c4c = 0x3f800000;
  _DAT_016f89d4 = 1;
  DAT_016f9110 = 0;
  DAT_016f8af8 = 0;
  DAT_016f89d8 = 0;
  DAT_016f89dc = 0;
  DAT_016f89e0 = 0;
  DAT_016f89e4 = 0;
  DAT_016f89e8 = 0;
  DAT_016f89ec = 0;
  DAT_016f89f0 = 0;
  DAT_016f85b0 = 0;
  DAT_016f8b00 = 0;
  _DAT_016f8cf0 = 0;
  _DAT_016f8b60 = 0;
  _DAT_016f8b64 = 0;
  _DAT_016f8b68 = 0;
  _DAT_016f8b6c = 0;
  _DAT_016f8b70 = 0;
  _DAT_016f8b74 = 0;
  _DAT_016f8b78 = 0;
  _DAT_016f8b7c = 0;
  _DAT_016f8b80 = 0;
  _DAT_016f8b84 = 0;
  _DAT_016f8b88 = 0;
  _DAT_016f8b8c = 0;
  _DAT_016f8b90 = 0;
  _DAT_016f8b94 = 0;
  _DAT_016f8b98 = 0;
  puVar2 = &DAT_016f85c8;
  for (iVar1 = 0xd2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_016f5c58 = 0;
  DAT_016f5c5c = 0;
  DAT_016f5c60 = 0;
  DAT_016f5c64 = 0;
  DAT_016f5c68 = 0;
  DAT_016f5c6c = 0;
  DAT_016f5c70 = 0;
  DAT_016f5c74 = 0;
  DAT_016f5c78 = 0;
  _DAT_016f5c7c = 0;
  _DAT_016f5c80 = 0;
  _DAT_016f5c84 = 0;
  _DAT_016f5c88 = 0;
  _DAT_016f5c8c = 0;
  _DAT_016f5c90 = 0;
  _DAT_016f5c94 = 0;
  puVar2 = &DAT_016f8d08;
  for (iVar1 = 0xee; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_016f9130 = 0;
  _DAT_016f5c98 = 0;
  puVar2 = &DAT_016f5ca0;
  for (iVar1 = 0x231; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_016f90c4 = 0;
  DAT_016f89a0 = 0;
  DAT_016f897c = 0;
  DAT_016f8958 = 0;
  DAT_016f8934 = 0;
  DAT_016f8910 = 0;
  DAT_016f656c = 0;
  DAT_016f8914 = 0;
  DAT_016f8938 = 0;
  DAT_016f895c = 0;
  DAT_016f8980 = 0;
  DAT_016f89a4 = 0;
  DAT_016f6570 = 0;
  DAT_016f8918 = 0;
  _DAT_016f893c = 0;
  _DAT_016f8960 = 0;
  _DAT_016f8984 = 0;
  _DAT_016f89a8 = 0;
  DAT_016f6574 = 0;
  _DAT_016f891c = 0;
  _DAT_016f8940 = 0;
  _DAT_016f8964 = 0;
  _DAT_016f8988 = 0;
  _DAT_016f89ac = 0;
  _DAT_016f6578 = 0;
  _DAT_016f8920 = 0;
  _DAT_016f8944 = 0;
  _DAT_016f8968 = 0;
  _DAT_016f898c = 0;
  _DAT_016f89b0 = 0;
  _DAT_016f657c = 0;
  _DAT_016f8924 = 0;
  _DAT_016f8948 = 0;
  _DAT_016f896c = 0;
  _DAT_016f8990 = 0;
  _DAT_016f89b4 = 0;
  _DAT_016f6580 = 0;
  _DAT_016f8928 = 0;
  _DAT_016f894c = 0;
  _DAT_016f8970 = 0;
  _DAT_016f85b4 = 0;
  _DAT_016f85b8 = 0;
  _DAT_016f85bc = 0;
  _DAT_016f85c0 = 0;
  _DAT_016f8994 = 0;
  _DAT_016f89b8 = 0;
  _DAT_016f6584 = 0;
  _DAT_016f892c = 0;
  _DAT_016f8950 = 0;
  _DAT_016f8974 = 0;
  _DAT_016f8998 = 0;
  _DAT_016f89bc = 0;
  _DAT_016f6588 = 0;
  _DAT_016f8930 = 0;
  _DAT_016f8954 = 0;
  _DAT_016f8978 = 0;
  _DAT_016f899c = 0;
  _DAT_016f89c0 = 0;
  DAT_016f8cf8 = 0;
  DAT_016f9134 = 0;
  DAT_016f5c50 = 0;
  DAT_016f85c4 = 0;
  DAT_016f90c0 = 0;
  _DAT_016f9170 = 0x3f800000;
  _DAT_016f916c = 0x3f800000;
  _DAT_016f9168 = 0x3f800000;
  DAT_016f5c54 = 0;
  DAT_016f8d00 = 0x3f800000;
  _DAT_016f8c2c = 0x3f800000;
  _DAT_016f8c28 = 0x3f800000;
  _DAT_016f8c24 = 0x3f800000;
  _DAT_016f8c20 = 0x3f800000;
  _DAT_016f8c3c = 0;
  _DAT_016f8c38 = 0;
  _DAT_016f8c34 = 0;
  _DAT_016f8c30 = 0;
  _DAT_016f8c4c = 0;
  _DAT_016f8c48 = 0;
  _DAT_016f8c44 = 0;
  _DAT_016f8c40 = 0;
  _DAT_016f8c5c = 0;
  _DAT_016f8c58 = 0;
  _DAT_016f8c54 = 0;
  _DAT_016f8c50 = 0;
  DAT_016f85a8 = 0xffffffff;
  DAT_016f65a0 = 0;
  return 1;
}
#undef DAT_016f5c40
#undef DAT_016f5c44
#undef DAT_016f5c48
#undef DAT_016f5c50
#undef DAT_016f5c54
#undef DAT_016f6564
#undef DAT_016f6568
#undef DAT_016f658c
#undef DAT_016f6590
#undef DAT_016f6594
#undef DAT_016f6598
#undef DAT_016f659c
#undef DAT_016f65a0
#undef DAT_016f85a8
#undef DAT_016f85ac
#undef DAT_016f85b0
#undef DAT_016f8910
#undef DAT_016f8914
#undef DAT_016f8934
#undef DAT_016f8958
#undef DAT_016f897c
#undef DAT_016f89a0
#undef DAT_016f89c8
#undef DAT_016f89cc
#undef DAT_016f89d0
#undef DAT_016f89d8
#undef DAT_016f89dc
#undef DAT_016f89e0
#undef DAT_016f89e4
#undef DAT_016f89e8
#undef DAT_016f89ec
#undef DAT_016f89f0
#undef DAT_016f89f8
#undef DAT_016f8af8
#undef DAT_016f8afc
#undef DAT_016f8b00
#undef DAT_016f8b10
#undef DAT_016f8b14
#undef DAT_016f8b20
#undef DAT_016f8b30
#undef DAT_016f8b40
#undef DAT_016f8b50
#undef DAT_016f8b9c
#undef DAT_016f8be0
#undef DAT_016f8be4
#undef DAT_016f8bec
#undef DAT_016f8bfc
#undef DAT_016f8c0c
#undef DAT_016f8c1c
#undef DAT_016f8c70
#undef DAT_016f8c74
#undef DAT_016f8cf4
#undef DAT_016f8cf8
#undef DAT_016f8d00
#undef DAT_016f90c0
#undef DAT_016f9110
#undef DAT_016f9118
#undef DAT_016f911c
#undef DAT_016f9120
#undef DAT_016f9130
#undef DAT_016f9134
#undef DAT_016f9138
#undef DAT_016f913c
#undef DAT_016f9140
#undef DAT_016f9194
#undef DAT_016f9198
#undef DAT_016f919c
#undef DAT_016f91a0
#undef DAT_016f91a4
#undef DAT_016f91a8
#undef DAT_016f91ac
#undef _DAT_016f5c4c
#undef _DAT_016f5c7c
#undef _DAT_016f5c80
#undef _DAT_016f5c84
#undef _DAT_016f5c88
#undef _DAT_016f5c8c
#undef _DAT_016f5c90
#undef _DAT_016f5c94
#undef _DAT_016f5c98
#undef _DAT_016f6578
#undef _DAT_016f657c
#undef _DAT_016f6580
#undef _DAT_016f6584
#undef _DAT_016f6588
#undef _DAT_016f85b4
#undef _DAT_016f85b8
#undef _DAT_016f85bc
#undef _DAT_016f85c0
#undef _DAT_016f891c
#undef _DAT_016f8920
#undef _DAT_016f8924
#undef _DAT_016f8928
#undef _DAT_016f892c
#undef _DAT_016f8930
#undef _DAT_016f893c
#undef _DAT_016f8940
#undef _DAT_016f8944
#undef _DAT_016f8948
#undef _DAT_016f894c
#undef _DAT_016f8950
#undef _DAT_016f8954
#undef _DAT_016f8960
#undef _DAT_016f8964
#undef _DAT_016f8968
#undef _DAT_016f896c
#undef _DAT_016f8970
#undef _DAT_016f8974
#undef _DAT_016f8978
#undef _DAT_016f8984
#undef _DAT_016f8988
#undef _DAT_016f898c
#undef _DAT_016f8990
#undef _DAT_016f8994
#undef _DAT_016f8998
#undef _DAT_016f899c
#undef _DAT_016f89a8
#undef _DAT_016f89ac
#undef _DAT_016f89b0
#undef _DAT_016f89b4
#undef _DAT_016f89b8
#undef _DAT_016f89bc
#undef _DAT_016f89c0
#undef _DAT_016f89c4
#undef _DAT_016f89d4
#undef _DAT_016f8b18
#undef _DAT_016f8b1c
#undef _DAT_016f8b24
#undef _DAT_016f8b28
#undef _DAT_016f8b2c
#undef _DAT_016f8b34
#undef _DAT_016f8b38
#undef _DAT_016f8b3c
#undef _DAT_016f8b44
#undef _DAT_016f8b48
#undef _DAT_016f8b4c
#undef _DAT_016f8b60
#undef _DAT_016f8b64
#undef _DAT_016f8b68
#undef _DAT_016f8b6c
#undef _DAT_016f8b70
#undef _DAT_016f8b74
#undef _DAT_016f8b78
#undef _DAT_016f8b7c
#undef _DAT_016f8b80
#undef _DAT_016f8b84
#undef _DAT_016f8b88
#undef _DAT_016f8b8c
#undef _DAT_016f8b90
#undef _DAT_016f8b94
#undef _DAT_016f8b98
#undef _DAT_016f8be8
#undef _DAT_016f8bf0
#undef _DAT_016f8bf4
#undef _DAT_016f8bf8
#undef _DAT_016f8c00
#undef _DAT_016f8c04
#undef _DAT_016f8c08
#undef _DAT_016f8c10
#undef _DAT_016f8c14
#undef _DAT_016f8c18
#undef _DAT_016f8c20
#undef _DAT_016f8c24
#undef _DAT_016f8c28
#undef _DAT_016f8c2c
#undef _DAT_016f8c30
#undef _DAT_016f8c34
#undef _DAT_016f8c38
#undef _DAT_016f8c3c
#undef _DAT_016f8c40
#undef _DAT_016f8c44
#undef _DAT_016f8c48
#undef _DAT_016f8c4c
#undef _DAT_016f8c50
#undef _DAT_016f8c54
#undef _DAT_016f8c58
#undef _DAT_016f8c5c
#undef _DAT_016f8c78
#undef _DAT_016f8c7c
#undef _DAT_016f8c80
#undef _DAT_016f8c84
#undef _DAT_016f8c88
#undef _DAT_016f8c8c
#undef _DAT_016f8c90
#undef _DAT_016f8c94
#undef _DAT_016f8c98
#undef _DAT_016f8c9c
#undef _DAT_016f8ca0
#undef _DAT_016f8ca4
#undef _DAT_016f8ca8
#undef _DAT_016f8cac
#undef _DAT_016f8cb8
#undef _DAT_016f8cbc
#undef _DAT_016f8cc0
#undef _DAT_016f8cc4
#undef _DAT_016f8cc8
#undef _DAT_016f8ccc
#undef _DAT_016f8cd0
#undef _DAT_016f8cd4
#undef _DAT_016f8cd8
#undef _DAT_016f8cdc
#undef _DAT_016f8ce0
#undef _DAT_016f8ce4
#undef _DAT_016f8ce8
#undef _DAT_016f8cec
#undef _DAT_016f8cf0
#undef _DAT_016f8cfc
#undef _DAT_016f90c4
#undef _DAT_016f90d0
#undef _DAT_016f90d4
#undef _DAT_016f90d8
#undef _DAT_016f90dc
#undef _DAT_016f90e0
#undef _DAT_016f90e4
#undef _DAT_016f90e8
#undef _DAT_016f90ec
#undef _DAT_016f90f0
#undef _DAT_016f90f4
#undef _DAT_016f90f8
#undef _DAT_016f90fc
#undef _DAT_016f9100
#undef _DAT_016f9104
#undef _DAT_016f9108
#undef _DAT_016f910c
#undef _DAT_016f9168
#undef _DAT_016f916c
#undef _DAT_016f9170
#undef _DAT_016f9184
#undef _DAT_016f9188
#undef _DAT_016f918c
#undef _DAT_016f9190
#define DAT_016f5c40 (*(float *)GIMG(0x16f5c40))
#define DAT_016f5c44 (*(float *)GIMG(0x16f5c44))
#define DAT_016f5c48 (*(float *)GIMG(0x16f5c48))
#define DAT_016f5c50 (*(undefined4 *)GIMG(0x16f5c50))
#define DAT_016f5c54 (*(float *)GIMG(0x16f5c54))
#define DAT_016f6564 (*(int *)GIMG(0x16f6564))
#define DAT_016f6568 (*(int *)GIMG(0x16f6568))
#define DAT_016f658c (*(HWND *)GIMG(0x16f658c))
#define DAT_016f6590 (*(float *)GIMG(0x16f6590))
#define DAT_016f6594 (*(float *)GIMG(0x16f6594))
#define DAT_016f6598 (*(float *)GIMG(0x16f6598))
#define DAT_016f659c (*(float *)GIMG(0x16f659c))
#define DAT_016f65a0 (*(int *)GIMG(0x16f65a0))
#define DAT_016f85a8 (*(undefined4 *)GIMG(0x16f85a8))
#define DAT_016f85ac (*(int *)GIMG(0x16f85ac))
#define DAT_016f85b0 (*(undefined4 *)GIMG(0x16f85b0))
#define DAT_016f8910 (*(uint *)GIMG(0x16f8910))
#define DAT_016f8914 (*(undefined4 *)GIMG(0x16f8914))
#define DAT_016f8934 (*(undefined4 *)GIMG(0x16f8934))
#define DAT_016f8958 (*(undefined4 *)GIMG(0x16f8958))
#define DAT_016f897c (*(undefined4 *)GIMG(0x16f897c))
#define DAT_016f89a0 (*(undefined4 *)GIMG(0x16f89a0))
#define DAT_016f89c8 (*(int * *)GIMG(0x16f89c8))
#define DAT_016f89cc (*(int *)GIMG(0x16f89cc))
#define DAT_016f89d0 (*(int * *)GIMG(0x16f89d0))
#define DAT_016f89d8 (*(undefined4 *)GIMG(0x16f89d8))
#define DAT_016f89dc (*(float *)GIMG(0x16f89dc))
#define DAT_016f89e0 (*(float *)GIMG(0x16f89e0))
#define DAT_016f89e4 (*(float *)GIMG(0x16f89e4))
#define DAT_016f89e8 (*(float *)GIMG(0x16f89e8))
#define DAT_016f89ec (*(float *)GIMG(0x16f89ec))
#define DAT_016f89f0 (*(float *)GIMG(0x16f89f0))
#define DAT_016f89f8 (*(undefined4 *)GIMG(0x16f89f8))
#define DAT_016f8af8 (*(uint *)GIMG(0x16f8af8))
#define DAT_016f8afc (*(int *)GIMG(0x16f8afc))
#define DAT_016f8b00 (*(uint *)GIMG(0x16f8b00))
#define DAT_016f8b10 (*(undefined4 *)GIMG(0x16f8b10))
#define DAT_016f8b14 (*(undefined4 *)GIMG(0x16f8b14))
#define DAT_016f8b20 (*(uint *)GIMG(0x16f8b20))
#define DAT_016f8b30 (*(uint *)GIMG(0x16f8b30))
#define DAT_016f8b40 (*(uint *)GIMG(0x16f8b40))
#define DAT_016f8b50 (*(uint *)GIMG(0x16f8b50))
#define DAT_016f8b9c (*(undefined4 *)GIMG(0x16f8b9c))
#define DAT_016f8be0 (*(float *)GIMG(0x16f8be0))
#define DAT_016f8be4 (*(float *)GIMG(0x16f8be4))
#define DAT_016f8bec (*(float *)GIMG(0x16f8bec))
#define DAT_016f8bfc (*(float *)GIMG(0x16f8bfc))
#define DAT_016f8c0c (*(float *)GIMG(0x16f8c0c))
#define DAT_016f8c1c (*(float *)GIMG(0x16f8c1c))
#define DAT_016f8c70 (*(float *)GIMG(0x16f8c70))
#define DAT_016f8c74 (*(float *)GIMG(0x16f8c74))
#define DAT_016f8cf4 (*(undefined4 *)GIMG(0x16f8cf4))
#define DAT_016f8cf8 (*(undefined4 *)GIMG(0x16f8cf8))
#define DAT_016f8d00 (*(float *)GIMG(0x16f8d00))
#define DAT_016f90c0 (*(float *)GIMG(0x16f90c0))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))
#define DAT_016f9118 (*(undefined4 *)GIMG(0x16f9118))
#define DAT_016f911c (*(undefined4 *)GIMG(0x16f911c))
#define DAT_016f9120 (*(float * *)GIMG(0x16f9120))
#define DAT_016f9130 (*(int *)GIMG(0x16f9130))
#define DAT_016f9134 (*(undefined1 *)GIMG(0x16f9134))
#define DAT_016f9138 (*(undefined4 *)GIMG(0x16f9138))
#define DAT_016f913c (*(undefined4 *)GIMG(0x16f913c))
#define DAT_016f9140 (*(undefined4 *)GIMG(0x16f9140))
#define DAT_016f9194 (*(undefined4 *)GIMG(0x16f9194))
#define DAT_016f9198 (*(undefined4 *)GIMG(0x16f9198))
#define DAT_016f919c (*(undefined4 *)GIMG(0x16f919c))
#define DAT_016f91a0 (*(undefined4 *)GIMG(0x16f91a0))
#define DAT_016f91a4 (*(undefined4 *)GIMG(0x16f91a4))
#define DAT_016f91a8 (*(undefined4 *)GIMG(0x16f91a8))
#define DAT_016f91ac (*(undefined4 *)GIMG(0x16f91ac))

// FUN_011f0fc0 @ 0x011f0fc0 (SporeApp(V2).c:2234207) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f5c40
#undef DAT_016f5c44
#undef DAT_016f5c48
#undef DAT_016f6564
#undef DAT_016f6568
#undef DAT_016f6590
#undef DAT_016f6594
#undef DAT_016f6598
#undef DAT_016f659c
#undef DAT_016f85ac
#undef DAT_016f89cc
#undef DAT_016f9130
#undef _DAT_016f5c7c
#undef _DAT_016f5c80
#undef _DAT_016f5c84
#undef _DAT_016f5c88
#undef _DAT_016f5c8c
#undef _DAT_016f5c90
#undef _DAT_016f5c94
#undef _DAT_016f5c98
#undef _DAT_016f6578
#undef _DAT_016f657c
#undef _DAT_016f6580
#undef _DAT_016f6584
#undef _DAT_016f6588
#undef _DAT_016f90c4
#define DAT_016f5c40 (*(undefined4 *)GIMG(0x16f5c40))
#define DAT_016f5c44 (*(undefined4 *)GIMG(0x16f5c44))
#define DAT_016f5c48 (*(undefined4 *)GIMG(0x16f5c48))
#define DAT_016f6564 (*(undefined4 * *)GIMG(0x16f6564))
#define DAT_016f6568 (*(undefined4 *)GIMG(0x16f6568))
#define DAT_016f6590 (*(undefined4 *)GIMG(0x16f6590))
#define DAT_016f6594 (*(undefined4 *)GIMG(0x16f6594))
#define DAT_016f6598 (*(undefined4 *)GIMG(0x16f6598))
#define DAT_016f659c (*(undefined4 *)GIMG(0x16f659c))
#define DAT_016f85ac (*(undefined4 *)GIMG(0x16f85ac))
#define DAT_016f89cc (*(uint *)GIMG(0x16f89cc))
#define DAT_016f9130 (*(undefined4 *)GIMG(0x16f9130))
#define _DAT_016f5c7c (*(undefined4 *)GIMG(0x16f5c7c))
#define _DAT_016f5c80 (*(undefined4 *)GIMG(0x16f5c80))
#define _DAT_016f5c84 (*(undefined4 *)GIMG(0x16f5c84))
#define _DAT_016f5c88 (*(undefined4 *)GIMG(0x16f5c88))
#define _DAT_016f5c8c (*(undefined4 *)GIMG(0x16f5c8c))
#define _DAT_016f5c90 (*(undefined4 *)GIMG(0x16f5c90))
#define _DAT_016f5c94 (*(undefined4 *)GIMG(0x16f5c94))
#define _DAT_016f5c98 (*(undefined4 *)GIMG(0x16f5c98))
#define _DAT_016f6578 (*(undefined4 *)GIMG(0x16f6578))
#define _DAT_016f657c (*(undefined4 *)GIMG(0x16f657c))
#define _DAT_016f6580 (*(undefined4 *)GIMG(0x16f6580))
#define _DAT_016f6584 (*(undefined4 *)GIMG(0x16f6584))
#define _DAT_016f6588 (*(undefined4 *)GIMG(0x16f6588))
#define _DAT_016f90c4 (*(undefined4 *)GIMG(0x16f90c4))
void FUN_011f0fc0(void)
{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_016f85c8;
  for (iVar1 = 0xd2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xcdcdcdcd;
    puVar2 = puVar2 + 1;
  }
  DAT_016f5c58 = 0;
  DAT_016f5c5c = 0;
  DAT_016f5c60 = 0;
  DAT_016f5c64 = 0;
  DAT_016f5c68 = 0;
  DAT_016f5c6c = 0;
  DAT_016f5c70 = 0;
  DAT_016f5c74 = 0;
  DAT_016f5c78 = 0;
  _DAT_016f5c7c = 0;
  _DAT_016f5c80 = 0;
  _DAT_016f5c84 = 0;
  _DAT_016f5c88 = 0;
  _DAT_016f5c8c = 0;
  _DAT_016f5c90 = 0;
  _DAT_016f5c94 = 0;
  _DAT_016f5c98 = 0;
  puVar2 = &DAT_016f5ca0;
  for (iVar1 = 0x231; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xcdcdcdcd;
    puVar2 = puVar2 + 1;
  }
  puVar2 = &DAT_016f8d08;
  for (iVar1 = 0xee; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xcdcdcdcd;
    puVar2 = puVar2 + 1;
  }
  DAT_016f85ac = 0;
  DAT_016f6568 = 0;
  DAT_016f6598 = 0;
  DAT_016f6594 = 0;
  DAT_016f6590 = 0;
  DAT_016f659c = 0x3f800000;
  DAT_016f5c48 = 0;
  DAT_016f5c44 = 0;
  DAT_016f5c40 = 0;
  _DAT_016f90c4 = 0;
  DAT_016f656c = 0;
  DAT_016f6570 = 0;
  DAT_016f6574 = 0;
  _DAT_016f6578 = 0;
  _DAT_016f657c = 0;
  _DAT_016f6580 = 0;
  _DAT_016f6584 = 0;
  _DAT_016f6588 = 0;
  DAT_016f9130 = 0;
  if (DAT_016f6564 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x170))(DAT_016f89d0,0);
    DAT_016f6564 = 0;
  }
  if (DAT_016f89cc != 0) {
    (**(code **)(*DAT_016f89d0 + 0x1ac))(DAT_016f89d0,0);
    DAT_016f89cc = 0;
  }
  return;
}
#undef DAT_016f5c40
#undef DAT_016f5c44
#undef DAT_016f5c48
#undef DAT_016f6564
#undef DAT_016f6568
#undef DAT_016f6590
#undef DAT_016f6594
#undef DAT_016f6598
#undef DAT_016f659c
#undef DAT_016f85ac
#undef DAT_016f89cc
#undef DAT_016f9130
#undef _DAT_016f5c7c
#undef _DAT_016f5c80
#undef _DAT_016f5c84
#undef _DAT_016f5c88
#undef _DAT_016f5c8c
#undef _DAT_016f5c90
#undef _DAT_016f5c94
#undef _DAT_016f5c98
#undef _DAT_016f6578
#undef _DAT_016f657c
#undef _DAT_016f6580
#undef _DAT_016f6584
#undef _DAT_016f6588
#undef _DAT_016f90c4
#define DAT_016f5c40 (*(float *)GIMG(0x16f5c40))
#define DAT_016f5c44 (*(float *)GIMG(0x16f5c44))
#define DAT_016f5c48 (*(float *)GIMG(0x16f5c48))
#define DAT_016f6564 (*(int *)GIMG(0x16f6564))
#define DAT_016f6568 (*(int *)GIMG(0x16f6568))
#define DAT_016f6590 (*(float *)GIMG(0x16f6590))
#define DAT_016f6594 (*(float *)GIMG(0x16f6594))
#define DAT_016f6598 (*(float *)GIMG(0x16f6598))
#define DAT_016f659c (*(float *)GIMG(0x16f659c))
#define DAT_016f85ac (*(int *)GIMG(0x16f85ac))
#define DAT_016f89cc (*(int *)GIMG(0x16f89cc))
#define DAT_016f9130 (*(int *)GIMG(0x16f9130))

// FUN_011f1120 @ 0x011f1120 (SporeApp(V2).c:2234277)
undefined4 FUN_011f1120(void)
{
  return DAT_016fa5b8;
}

// FUN_011f1130 @ 0x011f1130 (SporeApp(V2).c:2234287)
#undef DAT_016f8910
#undef DAT_016f8914
#undef DAT_016f8934
#undef DAT_016f8958
#undef DAT_016f897c
#undef DAT_016f89a0
#undef _DAT_016f90c4
#define DAT_016f8910 (*(int *)GIMG(0x16f8910))
#define DAT_016f8914 (*(int *)GIMG(0x16f8914))
#define DAT_016f8934 (*(int *)GIMG(0x16f8934))
#define DAT_016f8958 (*(int *)GIMG(0x16f8958))
#define DAT_016f897c (*(int *)GIMG(0x16f897c))
#define DAT_016f89a0 (*(int *)GIMG(0x16f89a0))
#define _DAT_016f90c4 (*(undefined4 *)GIMG(0x16f90c4))
void FUN_011f1130(void)
{
  undefined4 *puVar1;
  uint uVar2;
  
  _DAT_016f90c4 = 0;
  DAT_016f8910 = 0;
  DAT_016f8934 = 0;
  DAT_016f8958 = 0;
  DAT_016f897c = 0;
  DAT_016f89a0 = 0;
  uVar2 = 0;
  do {
    puVar1 = *(undefined4 **)((int)&DAT_016f656c + uVar2);
    if (puVar1 != (undefined4 *)0x0) {
      switch(*puVar1) {
      case 0: ;
        (&DAT_016f8914)[DAT_016f8910] = puVar1;
        DAT_016f8910 = DAT_016f8910 + 1;
        break;
      case 1: ;
        (&DAT_016f8938)[DAT_016f8934] = puVar1;
        DAT_016f8934 = DAT_016f8934 + 1;
        break;
      case 2: ;
        (&DAT_016f895c)[DAT_016f8958] = puVar1;
        DAT_016f8958 = DAT_016f8958 + 1;
        break;
      case 3: ;
        (&DAT_016f8980)[DAT_016f897c] = puVar1;
        DAT_016f897c = DAT_016f897c + 1;
        break;
      case 4: ;
        (&DAT_016f89a4)[DAT_016f89a0] = puVar1;
        DAT_016f89a0 = DAT_016f89a0 + 1;
      }
      _DAT_016f90c4 = _DAT_016f90c4 + 1;
    }
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x20);
  return;
}
#undef DAT_016f8910
#undef DAT_016f8914
#undef DAT_016f8934
#undef DAT_016f8958
#undef DAT_016f897c
#undef DAT_016f89a0
#undef _DAT_016f90c4
#define DAT_016f8910 (*(uint *)GIMG(0x16f8910))
#define DAT_016f8914 (*(undefined4 *)GIMG(0x16f8914))
#define DAT_016f8934 (*(undefined4 *)GIMG(0x16f8934))
#define DAT_016f8958 (*(undefined4 *)GIMG(0x16f8958))
#define DAT_016f897c (*(undefined4 *)GIMG(0x16f897c))
#define DAT_016f89a0 (*(undefined4 *)GIMG(0x16f89a0))

// FUN_011f1210 @ 0x011f1210 (SporeApp(V2).c:2234333)
#undef DAT_016f5c50
#undef DAT_016f85b4
#undef DAT_016f9110
#undef DAT_016f9134
#define DAT_016f5c50 (*(uint *)GIMG(0x16f5c50))
#define DAT_016f85b4 (*(undefined *)GIMG(0x16f85b4))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
#define DAT_016f9134 (*(byte *)GIMG(0x16f9134))
void FUN_011f1210(void)
{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  DAT_016f9134 = 0;
  uVar3 = 0;
  uVar2 = 0;
  do {
    bVar1 = (&DAT_016f85b4)[uVar2];
    if (bVar1 != 0) {
      if (DAT_016f9134 < bVar1) {
        DAT_016f9134 = bVar1;
      }
      uVar3 = uVar3 | 1 << (bVar1 + 5 & 0x1f);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x11);
  bVar4 = DAT_016f5c50 != uVar3;
  DAT_016f5c50 = uVar3;
  if (bVar4) {
    DAT_016f9110 = DAT_016f9110 | 0x100000;
  }
  return;
}
#undef DAT_016f5c50
#undef DAT_016f85b4
#undef DAT_016f9110
#undef DAT_016f9134
#define DAT_016f5c50 (*(undefined4 *)GIMG(0x16f5c50))
#define DAT_016f85b4 (*(undefined1 *)GIMG(0x16f85b4))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))
#define DAT_016f9134 (*(undefined1 *)GIMG(0x16f9134))

// FUN_011f1280 @ 0x011f1280 (SporeApp(V2).c:2234364) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f9110
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
void FUN_011f1280(int param_1, int param_2)
{
  DAT_016f9110 = DAT_016f9110 | 0x400000;
  if (param_2 != (&DAT_016f5c58)[param_1]) {
    if (param_2 != 0) {
      (**(code **)(*DAT_016f89d0 + 0x104))(DAT_016f89d0,param_1,*(undefined4 *)(param_2 + 8));
      (&DAT_016f5c58)[param_1] = param_2;
      return;
    }
    (**(code **)(*DAT_016f89d0 + 0x104))(DAT_016f89d0,param_1,0);
    (&DAT_016f5c58)[param_1] = 0;
  }
  return;
}
#undef DAT_016f9110
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))

// FUN_011f12e0 @ 0x011f12e0 (SporeApp(V2).c:2234382) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f9110
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
void FUN_011f12e0(int param_1, int param_2)
{
  DAT_016f9110 = DAT_016f9110 | 0x400000;
  if (param_2 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x104))(DAT_016f89d0,param_1,*(undefined4 *)(param_2 + 8));
    (&DAT_016f5c58)[param_1] = param_2;
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x104))(DAT_016f89d0,param_1,0);
  (&DAT_016f5c58)[param_1] = 0;
  return;
}
#undef DAT_016f9110
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))

// FUN_011f1340 @ 0x011f1340 (SporeApp(V2).c:2234398)
#undef DAT_016f922c
#undef DAT_016f9230
#undef DAT_016f924c
#undef DAT_016fa38c
#define DAT_016f922c (*(uint *)GIMG(0x16f922c))
#define DAT_016f9230 (*(int *)GIMG(0x16f9230))
#define DAT_016f924c (*(int *)GIMG(0x16f924c))
#define DAT_016fa38c (*(int *)GIMG(0x16fa38c))
void FUN_011f1340(uint param_1)
{
  if (param_1 == 0x10002) {
    DAT_016fa38c = DAT_016fa38c | 0x100000;
    DAT_016f924c = 0;
    return;
  }
  DAT_016f922c = param_1 & 0xffff;
  DAT_016f924c = 1;
  DAT_016fa38c = DAT_016fa38c | 0x103000;
  DAT_016f9230 = param_1 >> 0x10;
  return;
}
#undef DAT_016f922c
#undef DAT_016f9230
#undef DAT_016f924c
#undef DAT_016fa38c
#define DAT_016f922c (*(undefined4 *)GIMG(0x16f922c))
#define DAT_016f9230 (*(undefined4 *)GIMG(0x16f9230))
#define DAT_016f924c (*(undefined4 *)GIMG(0x16f924c))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))

// FUN_011f13c0 @ 0x011f13c0 (SporeApp(V2).c:2234426)
void FUN_011f13c0(void)
{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  
  if (DAT_016fa3c0 != '\b') {
    DAT_016fa3c0 = '\b';
    uVar1 = 1;
    do {
      bVar2 = 0;
      uVar3 = uVar1;
      while ((uVar3 & 1) == 0) {
        bVar2 = bVar2 + 1;
        uVar3 = uVar1 >> (bVar2 & 0x1f);
      }
      (&DAT_016fa3c0)[uVar1] = bVar2;
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x100);
  }
  return;
}

// FUN_011f1400 @ 0x011f1400 (SporeApp(V2).c:2234454) [global_type_by_use]
#undef DAT_016f5c40
#undef DAT_016f5c44
#undef DAT_016f5c48
#undef DAT_016f5c54
#undef DAT_016f6590
#undef DAT_016f6594
#undef DAT_016f6598
#undef DAT_016f659c
#undef DAT_016f85ac
#undef DAT_016f85b4
#undef DAT_016f8b50
#undef DAT_016f8cf4
#undef DAT_016f8d00
#undef DAT_016f90c0
#undef DAT_016f9110
#undef DAT_016f9120
#undef DAT_016f9598
#undef DAT_016f959c
#undef DAT_016f95a0
#undef DAT_016f96a0
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#undef DAT_016fa380
#undef _DAT_016f89c4
#undef _DAT_016f89d4
#undef _DAT_016f9168
#undef _DAT_016f916c
#undef _DAT_016f9170
#define DAT_016f5c40 (*(undefined4 *)GIMG(0x16f5c40))
#define DAT_016f5c44 (*(undefined4 *)GIMG(0x16f5c44))
#define DAT_016f5c48 (*(undefined4 *)GIMG(0x16f5c48))
#define DAT_016f5c54 (*(undefined4 *)GIMG(0x16f5c54))
#define DAT_016f6590 (*(undefined4 *)GIMG(0x16f6590))
#define DAT_016f6594 (*(undefined4 *)GIMG(0x16f6594))
#define DAT_016f6598 (*(undefined4 *)GIMG(0x16f6598))
#define DAT_016f659c (*(undefined4 *)GIMG(0x16f659c))
#define DAT_016f85ac (*(undefined4 * *)GIMG(0x16f85ac))
#define DAT_016f85b4 (*(undefined *)GIMG(0x16f85b4))
#define DAT_016f8b50 (*(int *)GIMG(0x16f8b50))
#define DAT_016f8cf4 (*(int *)GIMG(0x16f8cf4))
#define DAT_016f8d00 (*(undefined4 *)GIMG(0x16f8d00))
#define DAT_016f90c0 (*(int *)GIMG(0x16f90c0))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
#define DAT_016f9120 (*(undefined4 *)GIMG(0x16f9120))
#define DAT_016f9598 (*(float *)GIMG(0x16f9598))
#define DAT_016f959c (*(float *)GIMG(0x16f959c))
#define DAT_016f95a0 (*(undefined4 *)GIMG(0x16f95a0))
#define DAT_016f96a0 (*(float *)GIMG(0x16f96a0))
#define DAT_016f96a8 (*(float *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(float *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(float *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(float *)GIMG(0x16f96b4))
#define DAT_016fa380 (*(undefined4 * *)GIMG(0x16fa380))
#define _DAT_016f89c4 (*(undefined4 *)GIMG(0x16f89c4))
#define _DAT_016f89d4 (*(undefined4 *)GIMG(0x16f89d4))
#define _DAT_016f9168 (*(undefined4 *)GIMG(0x16f9168))
#define _DAT_016f916c (*(undefined4 *)GIMG(0x16f916c))
#define _DAT_016f9170 (*(undefined4 *)GIMG(0x16f9170))
void FUN_011f1400(uint param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  puVar3 = DAT_016fa380;
  uVar6 = param_1 & 0xfffffff3;
  if ((param_1 & 0x4000) != 0) {
    DAT_016f9110 = DAT_016f9110 | 0x4000;
    uVar6 = param_1 & 0xffffbff3;
    if (uVar6 == 0) {
      return;
    }
  }
  if ((uVar6 & 1) != 0) {
    DAT_016f8b50 = DAT_016f96a0;
    DAT_016f85ac = DAT_016fa380;
    puVar1 = DAT_016fa380 + 1;
    uVar2 = DAT_016fa380[2];
    *DAT_016fa380 = *DAT_016fa380;
    puVar3[1] = *puVar1;
    puVar3[2] = uVar2;
    puVar3[3] = 0;
    puVar1 = DAT_016f85ac;
    puVar3 = DAT_016f85ac + 5;
    uVar2 = DAT_016f85ac[6];
    DAT_016f85ac[4] = DAT_016f85ac[4];
    puVar1[5] = *puVar3;
    puVar1[6] = uVar2;
    puVar1[7] = 0;
    puVar1 = DAT_016f85ac;
    puVar3 = DAT_016f85ac + 9;
    uVar2 = DAT_016f85ac[10];
    DAT_016f85ac[8] = DAT_016f85ac[8];
    puVar1[9] = *puVar3;
    puVar1[10] = uVar2;
    puVar1[0xb] = 0;
    puVar1 = DAT_016f85ac;
    puVar3 = DAT_016f85ac + 0xd;
    uVar2 = DAT_016f85ac[0xe];
    DAT_016f85ac[0xc] = DAT_016f85ac[0xc];
    puVar1[0xd] = *puVar3;
    puVar1[0xe] = uVar2;
    puVar1[0xf] = 0x3f800000;
    DAT_016f9110 = DAT_016f9110 | 1;
    uVar6 = uVar6 & 0xfffffffc;
    DAT_016f8cf4 = 0;
    DAT_016f9120 = 0;
    DAT_016f9114 = 0;
    if (uVar6 == 0) {
      return;
    }
  }
  if ((uVar6 & 0x10) != 0) {
    if (((((DAT_016f6590 != DAT_016f96a8) || (DAT_016f6594 != DAT_016f96ac)) ||
         (DAT_016f6598 != DAT_016f96b0)) || (DAT_016f659c != DAT_016f96b4)) &&
       (((DAT_016f9110 = DAT_016f9110 | 0x10, DAT_016f96a8 != 1.0 || (DAT_016f96ac != 1.0)) ||
        ((DAT_016f96b0 != 1.0 || (_DAT_016f89c4 = 1, DAT_016f96b4 != 1.0)))))) {
      _DAT_016f89c4 = 0;
    }
    DAT_016f6590 = DAT_016f96a8;
    DAT_016f9110 = DAT_016f9110 | 0x10;
    uVar6 = uVar6 & 0xffffffef;
    DAT_016f6594 = DAT_016f96ac;
    DAT_016f6598 = DAT_016f96b0;
    DAT_016f659c = DAT_016f96b4;
    if (uVar6 == 0) {
      return;
    }
  }
  if ((uVar6 & 0x20) != 0) {
    if (((DAT_016f5c40 != DAT_016f9598) || (DAT_016f5c44 != DAT_016f959c)) ||
       (DAT_016f5c48 != DAT_016f95a0)) {
      DAT_016f9110 = DAT_016f9110 | 0x20;
      DAT_016f5c40 = DAT_016f9598;
      DAT_016f5c44 = DAT_016f959c;
      DAT_016f5c48 = DAT_016f95a0;
      if (((DAT_016f9598 != 0.0) || (DAT_016f959c != 0.0)) ||
         (_DAT_016f89d4 = 1, DAT_016f95a0 != 0.0)) {
        _DAT_016f89d4 = 0;
      }
    }
    uVar6 = uVar6 & 0xffffffdf;
    if (uVar6 == 0) {
      return;
    }
  }
  uVar4 = uVar6 & 0x3fc0;
  if (uVar4 != 0) {
    DAT_016f9110 = DAT_016f9110 | uVar4;
    iVar5 = 0;
    do {
      if ((uVar4 & 0x40) != 0) {
        *(undefined4 *)((int)&DAT_016f656c + iVar5) = *(undefined4 *)((int)&DAT_016f9574 + iVar5);
      }
      uVar4 = uVar4 >> 1;
      iVar5 = iVar5 + 4;
    } while (0x3f < uVar4);
    FUN_011f1130();
    uVar6 = uVar6 & 0xffffc03f;
    if (uVar6 == 0) {
      return;
    }
  }
  if ((char)(uVar6 >> 8) < '\0') {
    uVar4 = 0;
    do {
      if ((&DAT_016f85b4)[uVar4] != (&DAT_016fa3ac)[uVar4]) {
        (&DAT_016f85b4)[uVar4] = (&DAT_016fa3ac)[uVar4];
        DAT_016f9110 = DAT_016f9110 | 0x8000;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x11);
    if ((char)(DAT_016f9110 >> 8) < '\0') {
      FUN_011f1210();
    }
    uVar6 = uVar6 & 0xffff7fff;
    if (uVar6 == 0) {
      return;
    }
  }
  if ((uVar6 & 0xf0000) != 0) {
    if ((uVar6 & 0x10000) != 0) {
      DAT_016f90c0 = DAT_016f9f7c;
      DAT_016f9110 = DAT_016f9110 | 0x10000;
    }
    if ((uVar6 & 0xe0000) != 0) {
      if ((uVar6 & 0x20000) != 0) {
        _DAT_016f9170 = DAT_016f969c;
        DAT_016f9110 = DAT_016f9110 | 0x20000;
        _DAT_016f9168 = DAT_016f9694;
        _DAT_016f916c = DAT_016f9698;
      }
      if ((uVar6 & 0x40000) != 0) {
        DAT_016f9110 = DAT_016f9110 | 0x40000;
        DAT_016f5c54 = DAT_016f9594;
      }
      if ((uVar6 & 0x80000) != 0) {
        DAT_016f9110 = DAT_016f9110 | 0x80000;
        DAT_016f8d00 = DAT_016fa388;
      }
    }
  }
  return;
}
#undef DAT_016f5c40
#undef DAT_016f5c44
#undef DAT_016f5c48
#undef DAT_016f5c54
#undef DAT_016f6590
#undef DAT_016f6594
#undef DAT_016f6598
#undef DAT_016f659c
#undef DAT_016f85ac
#undef DAT_016f85b4
#undef DAT_016f8b50
#undef DAT_016f8cf4
#undef DAT_016f8d00
#undef DAT_016f90c0
#undef DAT_016f9110
#undef DAT_016f9120
#undef DAT_016f9598
#undef DAT_016f959c
#undef DAT_016f95a0
#undef DAT_016f96a0
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#undef DAT_016fa380
#undef _DAT_016f89c4
#undef _DAT_016f89d4
#undef _DAT_016f9168
#undef _DAT_016f916c
#undef _DAT_016f9170
#define DAT_016f5c40 (*(float *)GIMG(0x16f5c40))
#define DAT_016f5c44 (*(float *)GIMG(0x16f5c44))
#define DAT_016f5c48 (*(float *)GIMG(0x16f5c48))
#define DAT_016f5c54 (*(float *)GIMG(0x16f5c54))
#define DAT_016f6590 (*(float *)GIMG(0x16f6590))
#define DAT_016f6594 (*(float *)GIMG(0x16f6594))
#define DAT_016f6598 (*(float *)GIMG(0x16f6598))
#define DAT_016f659c (*(float *)GIMG(0x16f659c))
#define DAT_016f85ac (*(int *)GIMG(0x16f85ac))
#define DAT_016f85b4 (*(undefined1 *)GIMG(0x16f85b4))
#define DAT_016f8b50 (*(uint *)GIMG(0x16f8b50))
#define DAT_016f8cf4 (*(undefined4 *)GIMG(0x16f8cf4))
#define DAT_016f8d00 (*(float *)GIMG(0x16f8d00))
#define DAT_016f90c0 (*(float *)GIMG(0x16f90c0))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))
#define DAT_016f9120 (*(float * *)GIMG(0x16f9120))
#define DAT_016f9598 (*(undefined4 *)GIMG(0x16f9598))
#define DAT_016f959c (*(undefined4 *)GIMG(0x16f959c))
#define DAT_016f95a0 (*(int *)GIMG(0x16f95a0))
#define DAT_016f96a0 (*(undefined4 *)GIMG(0x16f96a0))
#define DAT_016f96a8 (*(undefined4 *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(undefined4 *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(undefined4 *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(undefined4 *)GIMG(0x16f96b4))
#define DAT_016fa380 (*(undefined * *)GIMG(0x16fa380))

// FUN_011f1810 @ 0x011f1810 (SporeApp(V2).c:2234607) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f9634
#define DAT_016f9634 (*(uint *)GIMG(0x16f9634))
void FUN_011f1810(void)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int local_4;
  
  local_4 = 7;
  uVar2 = 0;
  do {
    iVar4 = local_4;
    for (uVar3 = *(uint *)((int)&DAT_016f9634 + uVar2); uVar3 != 0; uVar3 = uVar3 >> 1) {
      for (; (uVar3 & 1) == 0; uVar3 = uVar3 >> ((&DAT_016fa3c0)[uVar3 & 0xff] & 0x1f)) {
        iVar4 = iVar4 + (uint)(byte)(&DAT_016fa3c0)[uVar3 & 0xff];
      }
      iVar1 = *(int *)(&DAT_016f91e0 + iVar4 * 4);
      if (iVar1 != (&DAT_016f85c8)[iVar4]) {
        (**(code **)(*DAT_016f89d0 + 0xe4))(DAT_016f89d0,iVar4,iVar1);
        (&DAT_016f85c8)[iVar4] = iVar1;
      }
      iVar4 = iVar4 + 1;
    }
    uVar2 = uVar2 + 4;
    local_4 = local_4 + 0x20;
  } while (uVar2 < 0x1c);
  return;
}
#undef DAT_016f9634
#define DAT_016f9634 (*(undefined4 *)GIMG(0x16f9634))

// FUN_011f18b0 @ 0x011f18b0 (SporeApp(V2).c:2234639)
#undef DAT_016f95a4
#define DAT_016f95a4 (*(int *)GIMG(0x16f95a4))
void FUN_011f18b0(void)
{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  uVar3 = DAT_016f95a4;
  do {
    puVar1 = rw_graphics_DevCapsManager_GetD3DCAPS9();
    uVar2 = FUN_011f8400(*(uint *)(puVar1 + 0xcc));
    if (uVar2 <= uVar4) {
      return;
    }
    if ((uVar3 & 1) != 0) {
      FUN_011f1280(uVar4,(&DAT_016f9650)[uVar4]);
    }
    uVar3 = uVar3 >> 1;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x11);
  return;
}
#undef DAT_016f95a4
#define DAT_016f95a4 (*(uint *)GIMG(0x16f95a4))

// FUN_011f1900 @ 0x011f1900 (SporeApp(V2).c:2234666) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f9130
#undef DAT_016f96a4
#define DAT_016f9130 (*(undefined4 *)GIMG(0x16f9130))
#define DAT_016f96a4 (*(undefined4 *)GIMG(0x16f96a4))
void FUN_011f1900(void)
{
  int iVar1;
  
  iVar1 = DAT_016f96a4;
  if (DAT_016f96a4 != DAT_016f9130) {
    if (DAT_016f96a4 != 0) {
      (**(code **)(*DAT_016f89d0 + 0x11c))(DAT_016f89d0,0,DAT_016f96a4);
      (**(code **)(*DAT_016f89d0 + 0x124))(DAT_016f89d0,0);
      DAT_016f9130 = iVar1;
      return;
    }
    (**(code **)(*DAT_016f89d0 + 0x11c))(DAT_016f89d0,0,0);
    DAT_016f9130 = iVar1;
  }
  return;
}
#undef DAT_016f9130
#undef DAT_016f96a4
#define DAT_016f9130 (*(int *)GIMG(0x16f9130))
#define DAT_016f96a4 (*(int *)GIMG(0x16f96a4))

// FUN_011f1950 @ 0x011f1950 (SporeApp(V2).c:2234687) [global_type_by_use, vcall_this_explicit]
void FUN_011f1950(void)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint local_8;
  int local_4;
  
  local_8 = 0;
  local_4 = 0;
  do {
    uVar3 = FUN_011f8400(0xffff0000);
    if (uVar3 <= local_8) {
      return;
    }
    iVar4 = 1;
    for (uVar3 = (&DAT_016f95a8)[local_8]; uVar3 != 0; uVar3 = uVar3 >> 1) {
      for (; (uVar3 & 1) == 0; uVar3 = uVar3 >> ((&DAT_016fa3c0)[uVar3 & 0xff] & 0x1f)) {
        iVar4 = iVar4 + (uint)(byte)(&DAT_016fa3c0)[uVar3 & 0xff];
      }
      iVar1 = local_4 + iVar4;
      iVar2 = *(int *)(&DAT_016f96b8 + iVar1 * 4);
      if (iVar2 != (&DAT_016f5ca0)[iVar1]) {
        (**(code **)(*DAT_016f89d0 + 0x10c))(DAT_016f89d0,local_8,iVar4,iVar2);
        (&DAT_016f5ca0)[iVar1] = iVar2;
      }
      iVar4 = iVar4 + 1;
    }
    local_8 = local_8 + 1;
    local_4 = local_4 + 0x21;
  } while (local_8 < 0x11);
  return;
}

// FUN_011f1a10 @ 0x011f1a10 (SporeApp(V2).c:2234725) [global_type_by_use, vcall_this_explicit]
#undef DAT_016fa3bd
#define DAT_016fa3bd (*(char *)GIMG(0x16fa3bd))
void FUN_011f1a10(void)
{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint local_c;
  int local_8;
  int *local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = &DAT_016f9fe4;
  do {
    puVar2 = rw_graphics_DevCapsManager_GetD3DCAPS9();
    uVar3 = FUN_011f8400(*(uint *)(puVar2 + 0xcc));
    if (uVar3 <= local_c) {
      return;
    }
    iVar4 = 1;
    for (uVar3 = (&DAT_016f95f0)[local_c]; uVar3 != 0; uVar3 = uVar3 >> 1) {
      for (; (uVar3 & 1) == 0; uVar3 = uVar3 >> ((&DAT_016fa3c0)[uVar3 & 0xff] & 0x1f)) {
        iVar4 = iVar4 + (uint)(byte)(&DAT_016fa3c0)[uVar3 & 0xff];
      }
      iVar1 = local_8 + iVar4;
      iVar5 = *(int *)(&DAT_016f9fc8 + iVar1 * 4);
      if ((((DAT_016fa3bd != '\0') && (iVar5 == 2)) && ((iVar4 == 6 || (iVar4 == 5)))) &&
         (*local_4 == 2)) {
        iVar5 = 3;
      }
      if (iVar5 != (&DAT_016f8d08)[iVar1]) {
        (**(code **)(*DAT_016f89d0 + 0x114))(DAT_016f89d0,local_c,iVar4,iVar5);
        (&DAT_016f8d08)[iVar1] = iVar5;
      }
      iVar4 = iVar4 + 1;
    }
    local_c = local_c + 1;
    local_8 = local_8 + 0xe;
    local_4 = local_4 + 0xe;
  } while (local_c < 0x11);
  return;
}
#undef DAT_016fa3bd
#define DAT_016fa3bd (*(undefined1 *)GIMG(0x16fa3bd))

// FUN_011f1b20 @ 0x011f1b20 (SporeApp(V2).c:2234774)
#undef DAT_016f9528
#undef DAT_016f9530
#undef DAT_016f9534
#undef DAT_016f9538
#undef DAT_016f953c
#undef DAT_016f9540
#undef DAT_016f9544
#undef DAT_016f954c
#undef DAT_016f9550
#undef DAT_016fa384
#undef DAT_016fa38c
#undef DAT_016fa390
#undef DAT_016fa394
#undef DAT_016fa398
#undef DAT_016fa39c
#undef DAT_016fa3a0
#undef DAT_016fa3a4
#undef DAT_016fa3a8
#undef _DAT_016f9548
#undef _DAT_016f9554
#undef _DAT_016f9558
#undef _DAT_016f955c
#undef _DAT_016f9560
#undef _DAT_016f9564
#undef _DAT_016f9568
#undef _DAT_016f956c
#undef _DAT_016f9570
#undef _DAT_016f9f8c
#undef _DAT_016f9f90
#undef _DAT_016f9f94
#undef _DAT_016f9f98
#undef _DAT_016f9f9c
#undef _DAT_016f9fa0
#undef _DAT_016f9fa4
#undef _DAT_016f9fa8
#undef _DAT_016f9fac
#undef _DAT_016f9fb0
#undef _DAT_016f9fb4
#undef _DAT_016f9fb8
#undef _DAT_016f9fbc
#undef _DAT_016f9fc0
#define DAT_016f9528 (*(undefined4 *)GIMG(0x16f9528))
#define DAT_016f9530 (*(uint *)GIMG(0x16f9530))
#define DAT_016f9534 (*(undefined4 *)GIMG(0x16f9534))
#define DAT_016f9538 (*(undefined4 *)GIMG(0x16f9538))
#define DAT_016f953c (*(undefined4 *)GIMG(0x16f953c))
#define DAT_016f9540 (*(undefined4 *)GIMG(0x16f9540))
#define DAT_016f9544 (*(undefined4 *)GIMG(0x16f9544))
#define DAT_016f954c (*(undefined4 *)GIMG(0x16f954c))
#define DAT_016f9550 (*(undefined4 *)GIMG(0x16f9550))
#define DAT_016fa384 (*(uint *)GIMG(0x16fa384))
#define DAT_016fa38c (*(int *)GIMG(0x16fa38c))
#define DAT_016fa390 (*(uint *)GIMG(0x16fa390))
#define DAT_016fa394 (*(uint *)GIMG(0x16fa394))
#define DAT_016fa398 (*(uint *)GIMG(0x16fa398))
#define DAT_016fa39c (*(int *)GIMG(0x16fa39c))
#define DAT_016fa3a0 (*(int *)GIMG(0x16fa3a0))
#define DAT_016fa3a4 (*(uint *)GIMG(0x16fa3a4))
#define DAT_016fa3a8 (*(int *)GIMG(0x16fa3a8))
#define _DAT_016f9548 (*(undefined4 *)GIMG(0x16f9548))
#define _DAT_016f9554 (*(undefined4 *)GIMG(0x16f9554))
#define _DAT_016f9558 (*(undefined4 *)GIMG(0x16f9558))
#define _DAT_016f955c (*(undefined4 *)GIMG(0x16f955c))
#define _DAT_016f9560 (*(undefined4 *)GIMG(0x16f9560))
#define _DAT_016f9564 (*(undefined4 *)GIMG(0x16f9564))
#define _DAT_016f9568 (*(undefined4 *)GIMG(0x16f9568))
#define _DAT_016f956c (*(undefined4 *)GIMG(0x16f956c))
#define _DAT_016f9570 (*(undefined4 *)GIMG(0x16f9570))
#define _DAT_016f9f8c (*(undefined4 *)GIMG(0x16f9f8c))
#define _DAT_016f9f90 (*(undefined4 *)GIMG(0x16f9f90))
#define _DAT_016f9f94 (*(undefined4 *)GIMG(0x16f9f94))
#define _DAT_016f9f98 (*(undefined4 *)GIMG(0x16f9f98))
#define _DAT_016f9f9c (*(undefined4 *)GIMG(0x16f9f9c))
#define _DAT_016f9fa0 (*(undefined4 *)GIMG(0x16f9fa0))
#define _DAT_016f9fa4 (*(undefined4 *)GIMG(0x16f9fa4))
#define _DAT_016f9fa8 (*(undefined4 *)GIMG(0x16f9fa8))
#define _DAT_016f9fac (*(undefined4 *)GIMG(0x16f9fac))
#define _DAT_016f9fb0 (*(undefined4 *)GIMG(0x16f9fb0))
#define _DAT_016f9fb4 (*(undefined4 *)GIMG(0x16f9fb4))
#define _DAT_016f9fb8 (*(undefined4 *)GIMG(0x16f9fb8))
#define _DAT_016f9fbc (*(undefined4 *)GIMG(0x16f9fbc))
#define _DAT_016f9fc0 (*(undefined4 *)GIMG(0x16f9fc0))
void FUN_011f1b20(void)
{
  DAT_016f9528 = 0;
  DAT_016fa38c = 0;
  DAT_016fa390 = 0;
  DAT_016fa394 = 0;
  DAT_016fa398 = 0;
  DAT_016fa39c = 0;
  DAT_016fa3a0 = 0;
  DAT_016fa3a4 = 0;
  DAT_016fa3a8 = 0;
  DAT_016fa384 = 0;
  DAT_016f9530 = 0;
  DAT_016f9f80 = 0;
  DAT_016f9534 = 0;
  DAT_016f9f84 = 0;
  DAT_016f9538 = 0;
  DAT_016f9f88 = 0;
  DAT_016f953c = 0;
  _DAT_016f9f8c = 0;
  DAT_016f9540 = 0;
  _DAT_016f9f90 = 0;
  DAT_016f9544 = 0;
  _DAT_016f9f94 = 0;
  _DAT_016f9548 = 0;
  _DAT_016f9f98 = 0;
  DAT_016f954c = 0;
  _DAT_016f9f9c = 0;
  DAT_016f9550 = 0;
  _DAT_016f9fa0 = 0;
  _DAT_016f9554 = 0;
  _DAT_016f9fa4 = 0;
  _DAT_016f9558 = 0;
  _DAT_016f9fa8 = 0;
  _DAT_016f955c = 0;
  _DAT_016f9fac = 0;
  _DAT_016f9560 = 0;
  _DAT_016f9fb0 = 0;
  _DAT_016f9564 = 0;
  _DAT_016f9fb4 = 0;
  _DAT_016f9568 = 0;
  _DAT_016f9fb8 = 0;
  _DAT_016f956c = 0;
  _DAT_016f9fbc = 0;
  _DAT_016f9570 = 0;
  _DAT_016f9fc0 = 0;
  return;
}
#undef DAT_016f9528
#undef DAT_016f9530
#undef DAT_016f9534
#undef DAT_016f9538
#undef DAT_016f953c
#undef DAT_016f9540
#undef DAT_016f9544
#undef DAT_016f954c
#undef DAT_016f9550
#undef DAT_016fa384
#undef DAT_016fa38c
#undef DAT_016fa390
#undef DAT_016fa394
#undef DAT_016fa398
#undef DAT_016fa39c
#undef DAT_016fa3a0
#undef DAT_016fa3a4
#undef DAT_016fa3a8
#undef _DAT_016f9548
#undef _DAT_016f9554
#undef _DAT_016f9558
#undef _DAT_016f955c
#undef _DAT_016f9560
#undef _DAT_016f9564
#undef _DAT_016f9568
#undef _DAT_016f956c
#undef _DAT_016f9570
#undef _DAT_016f9f8c
#undef _DAT_016f9f90
#undef _DAT_016f9f94
#undef _DAT_016f9f98
#undef _DAT_016f9f9c
#undef _DAT_016f9fa0
#undef _DAT_016f9fa4
#undef _DAT_016f9fa8
#undef _DAT_016f9fac
#undef _DAT_016f9fb0
#undef _DAT_016f9fb4
#undef _DAT_016f9fb8
#undef _DAT_016f9fbc
#undef _DAT_016f9fc0
#define DAT_016f9528 (*(uint *)GIMG(0x16f9528))
#define DAT_016f9530 (*(undefined4 *)GIMG(0x16f9530))
#define DAT_016f9534 (*(uint *)GIMG(0x16f9534))
#define DAT_016f9538 (*(uint *)GIMG(0x16f9538))
#define DAT_016f953c (*(uint *)GIMG(0x16f953c))
#define DAT_016f9540 (*(uint *)GIMG(0x16f9540))
#define DAT_016f9544 (*(uint *)GIMG(0x16f9544))
#define DAT_016f954c (*(uint *)GIMG(0x16f954c))
#define DAT_016f9550 (*(uint *)GIMG(0x16f9550))
#define DAT_016fa384 (*(undefined4 *)GIMG(0x16fa384))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))
#define DAT_016fa390 (*(undefined4 *)GIMG(0x16fa390))
#define DAT_016fa394 (*(undefined4 *)GIMG(0x16fa394))
#define DAT_016fa398 (*(undefined4 *)GIMG(0x16fa398))
#define DAT_016fa39c (*(uint *)GIMG(0x16fa39c))
#define DAT_016fa3a0 (*(uint *)GIMG(0x16fa3a0))
#define DAT_016fa3a4 (*(undefined4 *)GIMG(0x16fa3a4))
#define DAT_016fa3a8 (*(uint *)GIMG(0x16fa3a8))

// FUN_011f1c20 @ 0x011f1c20 (SporeApp(V2).c:2234828)
#undef DAT_016f9528
#undef DAT_016f9530
#undef DAT_016f95a4
#undef DAT_016f9634
#undef DAT_016f9638
#undef DAT_016f964c
#undef DAT_016fa384
#undef DAT_016fa38c
#undef DAT_016fa390
#undef DAT_016fa394
#undef DAT_016fa398
#undef DAT_016fa39c
#undef DAT_016fa3a0
#undef DAT_016fa3a4
#undef DAT_016fa3a8
#undef _DAT_016f963c
#undef _DAT_016f9640
#undef _DAT_016f9644
#undef _DAT_016f9648
#define DAT_016f9528 (*(undefined4 *)GIMG(0x16f9528))
#define DAT_016f9530 (*(uint *)GIMG(0x16f9530))
#define DAT_016f95a4 (*(int *)GIMG(0x16f95a4))
#define DAT_016f9634 (*(uint *)GIMG(0x16f9634))
#define DAT_016f9638 (*(uint *)GIMG(0x16f9638))
#define DAT_016f964c (*(uint *)GIMG(0x16f964c))
#define DAT_016fa384 (*(uint *)GIMG(0x16fa384))
#define DAT_016fa38c (*(int *)GIMG(0x16fa38c))
#define DAT_016fa390 (*(uint *)GIMG(0x16fa390))
#define DAT_016fa394 (*(uint *)GIMG(0x16fa394))
#define DAT_016fa398 (*(uint *)GIMG(0x16fa398))
#define DAT_016fa39c (*(int *)GIMG(0x16fa39c))
#define DAT_016fa3a0 (*(int *)GIMG(0x16fa3a0))
#define DAT_016fa3a4 (*(uint *)GIMG(0x16fa3a4))
#define DAT_016fa3a8 (*(int *)GIMG(0x16fa3a8))
#define _DAT_016f963c (*(undefined4 *)GIMG(0x16f963c))
#define _DAT_016f9640 (*(undefined4 *)GIMG(0x16f9640))
#define _DAT_016f9644 (*(undefined4 *)GIMG(0x16f9644))
#define _DAT_016f9648 (*(undefined4 *)GIMG(0x16f9648))
void FUN_011f1c20(void)
{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  
  if (DAT_016f9528 != 0) {
    FUN_011f1400(DAT_016f9528);
    DAT_016f9528 = 0;
  }
  DAT_016f95a4 = DAT_016fa3a8;
  if (DAT_016fa3a8 != 0) {
    FUN_011f18b0();
    DAT_016fa3a8 = 0;
  }
  if (DAT_016fa384 != 0) {
    FUN_011f1900();
    DAT_016fa384 = 0;
  }
  _DAT_016f9644 = DAT_016fa39c;
  _DAT_016f9648 = DAT_016fa3a0;
  DAT_016f964c = DAT_016fa3a4;
  DAT_016f9634 = DAT_016fa38c;
  _DAT_016f963c = DAT_016fa394;
  bVar7 = DAT_016fa3a0 != 0;
  bVar8 = DAT_016fa39c != 0;
  bVar6 = DAT_016fa398 != 0;
  bVar5 = DAT_016fa394 != 0;
  bVar4 = DAT_016fa390 != 0;
  bVar3 = DAT_016fa38c != 0;
  bVar2 = DAT_016fa3a4 != 0;
  _DAT_016f9640 = DAT_016fa398;
  DAT_016fa38c = 0;
  DAT_016f9638 = DAT_016fa390;
  DAT_016fa390 = 0;
  DAT_016fa394 = 0;
  DAT_016fa398 = 0;
  DAT_016fa39c = 0;
  DAT_016fa3a0 = 0;
  DAT_016fa3a4 = 0;
  if ((((((bVar7 || bVar8) || bVar6) || bVar5) || bVar4) || bVar3) || bVar2) {
    FUN_011f1810();
  }
  uVar10 = 0;
  uVar9 = 0;
  do {
    uVar1 = *(uint *)((int)&DAT_016f9f80 + uVar9);
    *(uint *)((int)&DAT_016f95a8 + uVar9) = uVar1;
    *(undefined4 *)((int)&DAT_016f9f80 + uVar9) = 0;
    uVar9 = uVar9 + 4;
    uVar10 = uVar10 | uVar1;
  } while (uVar9 < 0x44);
  if (uVar10 != 0) {
    FUN_011f1950();
  }
  uVar10 = 0;
  uVar9 = 0;
  do {
    uVar1 = *(uint *)((int)&DAT_016f9530 + uVar9);
    *(uint *)((int)&DAT_016f95f0 + uVar9) = uVar1;
    *(undefined4 *)((int)&DAT_016f9530 + uVar9) = 0;
    uVar9 = uVar9 + 4;
    uVar10 = uVar10 | uVar1;
  } while (uVar9 < 0x44);
  if (uVar10 != 0) {
    FUN_011f1a10();
    return;
  }
  return;
}
#undef DAT_016f9528
#undef DAT_016f9530
#undef DAT_016f95a4
#undef DAT_016f9634
#undef DAT_016f9638
#undef DAT_016f964c
#undef DAT_016fa384
#undef DAT_016fa38c
#undef DAT_016fa390
#undef DAT_016fa394
#undef DAT_016fa398
#undef DAT_016fa39c
#undef DAT_016fa3a0
#undef DAT_016fa3a4
#undef DAT_016fa3a8
#undef _DAT_016f963c
#undef _DAT_016f9640
#undef _DAT_016f9644
#undef _DAT_016f9648
#define DAT_016f9528 (*(uint *)GIMG(0x16f9528))
#define DAT_016f9530 (*(undefined4 *)GIMG(0x16f9530))
#define DAT_016f95a4 (*(uint *)GIMG(0x16f95a4))
#define DAT_016f9634 (*(undefined4 *)GIMG(0x16f9634))
#define DAT_016f9638 (*(int *)GIMG(0x16f9638))
#define DAT_016f964c (*(int *)GIMG(0x16f964c))
#define DAT_016fa384 (*(undefined4 *)GIMG(0x16fa384))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))
#define DAT_016fa390 (*(undefined4 *)GIMG(0x16fa390))
#define DAT_016fa394 (*(undefined4 *)GIMG(0x16fa394))
#define DAT_016fa398 (*(undefined4 *)GIMG(0x16fa398))
#define DAT_016fa39c (*(uint *)GIMG(0x16fa39c))
#define DAT_016fa3a0 (*(uint *)GIMG(0x16fa3a0))
#define DAT_016fa3a4 (*(undefined4 *)GIMG(0x16fa3a4))
#define DAT_016fa3a8 (*(uint *)GIMG(0x16fa3a8))

// FUN_011f1d70 @ 0x011f1d70 (SporeApp(V2).c:2234911) [frame]
#undef DAT_016f9528
#undef DAT_016f9530
#undef DAT_016f9534
#undef DAT_016f9538
#undef DAT_016f953c
#undef DAT_016f9540
#undef DAT_016f9544
#undef DAT_016f954c
#undef DAT_016f9550
#undef DAT_016f9634
#undef DAT_016f9638
#undef DAT_016f964c
#undef DAT_016f96a4
#undef DAT_016fa384
#undef DAT_016fa38c
#undef DAT_016fa390
#undef DAT_016fa394
#undef DAT_016fa398
#undef DAT_016fa39c
#undef DAT_016fa3a0
#undef DAT_016fa3a4
#undef DAT_016fa3a8
#undef _DAT_016f9548
#undef _DAT_016f9554
#undef _DAT_016f9558
#undef _DAT_016f955c
#undef _DAT_016f9560
#undef _DAT_016f9564
#undef _DAT_016f9568
#undef _DAT_016f956c
#undef _DAT_016f9570
#undef _DAT_016f963c
#undef _DAT_016f9640
#undef _DAT_016f9644
#undef _DAT_016f9648
#undef _DAT_016f9f8c
#undef _DAT_016f9f90
#undef _DAT_016f9f94
#undef _DAT_016f9f98
#undef _DAT_016f9f9c
#undef _DAT_016f9fa0
#undef _DAT_016f9fa4
#undef _DAT_016f9fa8
#undef _DAT_016f9fac
#undef _DAT_016f9fb0
#undef _DAT_016f9fb4
#undef _DAT_016f9fb8
#undef _DAT_016f9fbc
#undef _DAT_016f9fc0
#define DAT_016f9528 (*(undefined4 *)GIMG(0x16f9528))
#define DAT_016f9530 (*(uint *)GIMG(0x16f9530))
#define DAT_016f9534 (*(undefined4 *)GIMG(0x16f9534))
#define DAT_016f9538 (*(undefined4 *)GIMG(0x16f9538))
#define DAT_016f953c (*(undefined4 *)GIMG(0x16f953c))
#define DAT_016f9540 (*(undefined4 *)GIMG(0x16f9540))
#define DAT_016f9544 (*(undefined4 *)GIMG(0x16f9544))
#define DAT_016f954c (*(undefined4 *)GIMG(0x16f954c))
#define DAT_016f9550 (*(undefined4 *)GIMG(0x16f9550))
#define DAT_016f9634 (*(uint *)GIMG(0x16f9634))
#define DAT_016f9638 (*(uint *)GIMG(0x16f9638))
#define DAT_016f964c (*(uint *)GIMG(0x16f964c))
#define DAT_016f96a4 (*(undefined4 *)GIMG(0x16f96a4))
#define DAT_016fa384 (*(uint *)GIMG(0x16fa384))
#define DAT_016fa38c (*(int *)GIMG(0x16fa38c))
#define DAT_016fa390 (*(uint *)GIMG(0x16fa390))
#define DAT_016fa394 (*(uint *)GIMG(0x16fa394))
#define DAT_016fa398 (*(uint *)GIMG(0x16fa398))
#define DAT_016fa39c (*(int *)GIMG(0x16fa39c))
#define DAT_016fa3a0 (*(int *)GIMG(0x16fa3a0))
#define DAT_016fa3a4 (*(uint *)GIMG(0x16fa3a4))
#define DAT_016fa3a8 (*(int *)GIMG(0x16fa3a8))
#define _DAT_016f9548 (*(undefined4 *)GIMG(0x16f9548))
#define _DAT_016f9554 (*(undefined4 *)GIMG(0x16f9554))
#define _DAT_016f9558 (*(undefined4 *)GIMG(0x16f9558))
#define _DAT_016f955c (*(undefined4 *)GIMG(0x16f955c))
#define _DAT_016f9560 (*(undefined4 *)GIMG(0x16f9560))
#define _DAT_016f9564 (*(undefined4 *)GIMG(0x16f9564))
#define _DAT_016f9568 (*(undefined4 *)GIMG(0x16f9568))
#define _DAT_016f956c (*(undefined4 *)GIMG(0x16f956c))
#define _DAT_016f9570 (*(undefined4 *)GIMG(0x16f9570))
#define _DAT_016f963c (*(undefined4 *)GIMG(0x16f963c))
#define _DAT_016f9640 (*(undefined4 *)GIMG(0x16f9640))
#define _DAT_016f9644 (*(undefined4 *)GIMG(0x16f9644))
#define _DAT_016f9648 (*(undefined4 *)GIMG(0x16f9648))
#define _DAT_016f9f8c (*(undefined4 *)GIMG(0x16f9f8c))
#define _DAT_016f9f90 (*(undefined4 *)GIMG(0x16f9f90))
#define _DAT_016f9f94 (*(undefined4 *)GIMG(0x16f9f94))
#define _DAT_016f9f98 (*(undefined4 *)GIMG(0x16f9f98))
#define _DAT_016f9f9c (*(undefined4 *)GIMG(0x16f9f9c))
#define _DAT_016f9fa0 (*(undefined4 *)GIMG(0x16f9fa0))
#define _DAT_016f9fa4 (*(undefined4 *)GIMG(0x16f9fa4))
#define _DAT_016f9fa8 (*(undefined4 *)GIMG(0x16f9fa8))
#define _DAT_016f9fac (*(undefined4 *)GIMG(0x16f9fac))
#define _DAT_016f9fb0 (*(undefined4 *)GIMG(0x16f9fb0))
#define _DAT_016f9fb4 (*(undefined4 *)GIMG(0x16f9fb4))
#define _DAT_016f9fb8 (*(undefined4 *)GIMG(0x16f9fb8))
#define _DAT_016f9fbc (*(undefined4 *)GIMG(0x16f9fbc))
#define _DAT_016f9fc0 (*(undefined4 *)GIMG(0x16f9fc0))
void FUN_011f1d70(void)
{
  GHIDRA_FRAME(0x88);
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined *puVar11;
  int iVar12;
  uint uVar13;
#define local_88 GHIDRA_FARR(undefined4, [5], 0x88)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FARR(undefined4, [5], 0x44)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_011f2bf0();
  FUN_011f9560();
  uVar9 = DAT_016fa3a4;
  uVar8 = DAT_016fa3a0;
  uVar7 = DAT_016fa39c;
  uVar6 = DAT_016fa398;
  uVar5 = DAT_016fa394;
  uVar4 = DAT_016fa390;
  uVar3 = DAT_016fa38c;
  uVar1 = DAT_016f9528;
  DAT_016fa38c = 0;
  DAT_016f9634 = 0;
  DAT_016fa390 = 0;
  DAT_016f9638 = 0;
  DAT_016fa394 = 0;
  _DAT_016f963c = 0;
  DAT_016fa398 = 0;
  _DAT_016f9640 = 0;
  DAT_016fa39c = 0;
  _DAT_016f9644 = 0;
  DAT_016fa3a0 = 0;
  _DAT_016f9648 = 0;
  DAT_016fa3a4 = 0;
  DAT_016f964c = 0;
  FUN_011f0fc0();
  uVar10 = DAT_016fa3a8;
  uVar2 = DAT_016fa384;
  DAT_016fa38c = DAT_016fa38c | 0xf87fb387;
  DAT_016f9528 = DAT_016f9528 | 0xfffff;
  DAT_016fa390 = DAT_016fa390 | 0x37e200;
  DAT_016fa398 = DAT_016fa398 | 0xfe000000;
  DAT_016fa3a4 = DAT_016fa3a4 | 0x7ff;
  DAT_016fa3a0 = DAT_016fa3a0 | 0x9fffe3fb;
  DAT_016fa39c = DAT_016fa39c | 0xdffb3df7;
  DAT_016fa3a8 = 1;
  DAT_016f9650 = 0;
  DAT_016fa384 = 1;
  DAT_016f96a4 = 0;
  local_44[0] = DAT_016f9f80;
  DAT_016f95a8 = 0;
  DAT_016f9f80 = 0xee007ff;
  puVar11 = rw_graphics_DevCapsManager_GetD3DCAPS9();
  if ((char)((uint)*(undefined4 *)(puVar11 + 0x20) >> 8) < '\0') {
    DAT_016f9f80 = DAT_016f9f80 | 0x80000000;
  }
  local_88[0] = DAT_016f9530;
  DAT_016f95f0 = 0;
  DAT_016f9530 = 0x1fff;
  uVar13 = 0x84;
  iVar12 = 1;
  do {
    (&DAT_016f9650)[iVar12] = 0;
    (&DAT_016f95a8)[iVar12] = 0;
    DAT_016fa3a8 = DAT_016fa3a8 | 1 << ((byte)iVar12 & 0x1f);
    local_44[iVar12] = (&DAT_016f9f80)[iVar12];
    (&DAT_016f9f80)[iVar12] = 0xee007ff;
    if ((char)((uint)*(undefined4 *)(puVar11 + 0x20) >> 8) < '\0') {
      (&DAT_016f9f80)[iVar12] = 0x8ee007ff;
    }
    local_88[iVar12] = (&DAT_016f9530)[iVar12];
    (&DAT_016f95f0)[iVar12] = 0;
    (&DAT_016f9530)[iVar12] = 0x1fff;
    uVar13 = uVar13 + 0x84;
    iVar12 = iVar12 + 1;
  } while (uVar13 < 0x8c4);
  FUN_011f1c20();
  FUN_011f1b20();
  DAT_016f9528 = uVar1;
  DAT_016fa38c = uVar3;
  DAT_016fa390 = uVar4;
  DAT_016fa394 = uVar5;
  DAT_016fa398 = uVar6;
  DAT_016fa39c = uVar7;
  DAT_016fa3a0 = uVar8;
  DAT_016fa3a4 = uVar9;
  DAT_016fa3a8 = uVar10;
  DAT_016fa384 = uVar2;
  DAT_016f9530 = local_88[0];
  DAT_016f9534 = local_88[1];
  DAT_016f9538 = local_88[2];
  DAT_016f953c = local_88[3];
  DAT_016f9540 = local_88[4];
  DAT_016f9544 = local_74;
  _DAT_016f9548 = local_70;
  DAT_016f954c = local_6c;
  DAT_016f9550 = local_68;
  _DAT_016f9554 = local_64;
  _DAT_016f9558 = local_60;
  _DAT_016f955c = local_5c;
  _DAT_016f9560 = local_58;
  _DAT_016f9564 = local_54;
  _DAT_016f9568 = local_50;
  _DAT_016f956c = local_4c;
  _DAT_016f9570 = local_48;
  DAT_016f9f80 = local_44[0];
  DAT_016f9f84 = local_44[1];
  DAT_016f9f88 = local_44[2];
  _DAT_016f9f8c = local_44[3];
  _DAT_016f9f90 = local_44[4];
  _DAT_016f9f94 = local_30;
  _DAT_016f9f98 = local_2c;
  _DAT_016f9f9c = local_28;
  _DAT_016f9fa0 = local_24;
  _DAT_016f9fa4 = local_20;
  _DAT_016f9fa8 = local_1c;
  _DAT_016f9fac = local_18;
  _DAT_016f9fb0 = local_14;
  _DAT_016f9fb4 = local_10;
  _DAT_016f9fb8 = local_c;
  _DAT_016f9fbc = local_8;
  _DAT_016f9fc0 = local_4;
  return;
}
#undef local_88
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016f9528
#undef DAT_016f9530
#undef DAT_016f9534
#undef DAT_016f9538
#undef DAT_016f953c
#undef DAT_016f9540
#undef DAT_016f9544
#undef DAT_016f954c
#undef DAT_016f9550
#undef DAT_016f9634
#undef DAT_016f9638
#undef DAT_016f964c
#undef DAT_016f96a4
#undef DAT_016fa384
#undef DAT_016fa38c
#undef DAT_016fa390
#undef DAT_016fa394
#undef DAT_016fa398
#undef DAT_016fa39c
#undef DAT_016fa3a0
#undef DAT_016fa3a4
#undef DAT_016fa3a8
#undef _DAT_016f9548
#undef _DAT_016f9554
#undef _DAT_016f9558
#undef _DAT_016f955c
#undef _DAT_016f9560
#undef _DAT_016f9564
#undef _DAT_016f9568
#undef _DAT_016f956c
#undef _DAT_016f9570
#undef _DAT_016f963c
#undef _DAT_016f9640
#undef _DAT_016f9644
#undef _DAT_016f9648
#undef _DAT_016f9f8c
#undef _DAT_016f9f90
#undef _DAT_016f9f94
#undef _DAT_016f9f98
#undef _DAT_016f9f9c
#undef _DAT_016f9fa0
#undef _DAT_016f9fa4
#undef _DAT_016f9fa8
#undef _DAT_016f9fac
#undef _DAT_016f9fb0
#undef _DAT_016f9fb4
#undef _DAT_016f9fb8
#undef _DAT_016f9fbc
#undef _DAT_016f9fc0
#define DAT_016f9528 (*(uint *)GIMG(0x16f9528))
#define DAT_016f9530 (*(undefined4 *)GIMG(0x16f9530))
#define DAT_016f9534 (*(uint *)GIMG(0x16f9534))
#define DAT_016f9538 (*(uint *)GIMG(0x16f9538))
#define DAT_016f953c (*(uint *)GIMG(0x16f953c))
#define DAT_016f9540 (*(uint *)GIMG(0x16f9540))
#define DAT_016f9544 (*(uint *)GIMG(0x16f9544))
#define DAT_016f954c (*(uint *)GIMG(0x16f954c))
#define DAT_016f9550 (*(uint *)GIMG(0x16f9550))
#define DAT_016f9634 (*(undefined4 *)GIMG(0x16f9634))
#define DAT_016f9638 (*(int *)GIMG(0x16f9638))
#define DAT_016f964c (*(int *)GIMG(0x16f964c))
#define DAT_016f96a4 (*(int *)GIMG(0x16f96a4))
#define DAT_016fa384 (*(undefined4 *)GIMG(0x16fa384))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))
#define DAT_016fa390 (*(undefined4 *)GIMG(0x16fa390))
#define DAT_016fa394 (*(undefined4 *)GIMG(0x16fa394))
#define DAT_016fa398 (*(undefined4 *)GIMG(0x16fa398))
#define DAT_016fa39c (*(uint *)GIMG(0x16fa39c))
#define DAT_016fa3a0 (*(uint *)GIMG(0x16fa3a0))
#define DAT_016fa3a4 (*(undefined4 *)GIMG(0x16fa3a4))
#define DAT_016fa3a8 (*(uint *)GIMG(0x16fa3a8))

// FUN_011f21a0 @ 0x011f21a0 (SporeApp(V2).c:2235072) [global_type_by_use, vcall_this_explicit]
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
#undef DAT_016f9130
#undef DAT_016f9528
#undef DAT_016f9530
#undef DAT_016f95a4
#undef DAT_016f9634
#undef DAT_016f9638
#undef DAT_016f964c
#undef DAT_016f96a4
#undef DAT_016fa384
#undef DAT_016fa38c
#undef DAT_016fa390
#undef DAT_016fa394
#undef DAT_016fa398
#undef DAT_016fa39c
#undef DAT_016fa3a0
#undef DAT_016fa3a4
#undef DAT_016fa3a8
#undef _DAT_016f963c
#undef _DAT_016f9640
#undef _DAT_016f9644
#undef _DAT_016f9648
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
#define DAT_016f9130 (*(undefined4 *)GIMG(0x16f9130))
#define DAT_016f9528 (*(undefined4 *)GIMG(0x16f9528))
#define DAT_016f9530 (*(uint *)GIMG(0x16f9530))
#define DAT_016f95a4 (*(int *)GIMG(0x16f95a4))
#define DAT_016f9634 (*(uint *)GIMG(0x16f9634))
#define DAT_016f9638 (*(uint *)GIMG(0x16f9638))
#define DAT_016f964c (*(uint *)GIMG(0x16f964c))
#define DAT_016f96a4 (*(undefined4 *)GIMG(0x16f96a4))
#define DAT_016fa384 (*(uint *)GIMG(0x16fa384))
#define DAT_016fa38c (*(int *)GIMG(0x16fa38c))
#define DAT_016fa390 (*(uint *)GIMG(0x16fa390))
#define DAT_016fa394 (*(uint *)GIMG(0x16fa394))
#define DAT_016fa398 (*(uint *)GIMG(0x16fa398))
#define DAT_016fa39c (*(int *)GIMG(0x16fa39c))
#define DAT_016fa3a0 (*(int *)GIMG(0x16fa3a0))
#define DAT_016fa3a4 (*(uint *)GIMG(0x16fa3a4))
#define DAT_016fa3a8 (*(int *)GIMG(0x16fa3a8))
#define _DAT_016f963c (*(undefined4 *)GIMG(0x16f963c))
#define _DAT_016f9640 (*(undefined4 *)GIMG(0x16f9640))
#define _DAT_016f9644 (*(undefined4 *)GIMG(0x16f9644))
#define _DAT_016f9648 (*(undefined4 *)GIMG(0x16f9648))
void FUN_011f21a0(void)
{
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar5 = DAT_016f8af8 |
          DAT_016f89d8 | DAT_016f89dc | DAT_016f89e0 | DAT_016f89e4 | DAT_016f89e8 | DAT_016f89ec |
          DAT_016f89f0 | DAT_016f85b0 | DAT_016f8b00;
  uVar8 = 0;
  do {
    puVar1 = (uint *)((int)&DAT_016f8cb0 + uVar8);
    puVar2 = (uint *)((int)&DAT_016f8b58 + uVar8);
    uVar8 = uVar8 + 4;
    uVar5 = uVar5 | *puVar1 | *puVar2;
  } while (uVar8 < 0x44);
  if (uVar5 != 0) {
    uVar6 = ~DAT_016f8af8 & DAT_016f9528;
    DAT_016f9528 = DAT_016f8af8;
    DAT_016f8af8 = 0;
    uVar5 = DAT_016f89d8;
    uVar8 = DAT_016f89e4;
    uVar7 = DAT_016f89dc;
    uVar10 = DAT_016f89e0;
    if (uVar6 != 0) {
      FUN_011f1400(uVar6);
      uVar5 = DAT_016f89d8;
      uVar8 = DAT_016f89e4;
      uVar7 = DAT_016f89dc;
      uVar10 = DAT_016f89e0;
    }
    uVar6 = DAT_016f89e8;
    DAT_016f9634 = ~uVar5 & DAT_016fa38c;
    DAT_016f9638 = ~uVar7 & DAT_016fa390;
    _DAT_016f963c = ~uVar10 & DAT_016fa394;
    _DAT_016f9640 = ~uVar8 & DAT_016fa398;
    DAT_016f89d8 = 0;
    DAT_016f89dc = 0;
    DAT_016f89e0 = 0;
    DAT_016f89e4 = 0;
    DAT_016f89e8 = 0;
    _DAT_016f9644 = ~uVar6 & DAT_016fa39c;
    DAT_016fa39c = uVar6;
    _DAT_016f9648 = ~DAT_016f89ec & DAT_016fa3a0;
    DAT_016fa3a0 = DAT_016f89ec;
    DAT_016f964c = ~DAT_016f89f0 & DAT_016fa3a4;
    DAT_016fa3a4 = DAT_016f89f0;
    DAT_016f89ec = 0;
    DAT_016f89f0 = 0;
    DAT_016fa38c = uVar5;
    DAT_016fa390 = uVar7;
    DAT_016fa394 = uVar10;
    DAT_016fa398 = uVar8;
    if ((((((_DAT_016f9648 != 0 || _DAT_016f9644 != 0) || _DAT_016f9640 != 0) || _DAT_016f963c != 0)
         || DAT_016f9638 != 0) || DAT_016f9634 != 0) || DAT_016f964c != 0) {
      FUN_011f1810();
    }
    uVar5 = DAT_016fa3a8;
    uVar8 = ~DAT_016f8b00;
    DAT_016fa3a8 = DAT_016f8b00;
    DAT_016f8b00 = 0;
    if ((DAT_016fa384 == 0) || (bVar3 = true, DAT_016f85b0 != 0)) {
      bVar3 = false;
    }
    DAT_016fa384 = DAT_016f85b0;
    uVar10 = 0;
    uVar6 = 0;
    DAT_016f85b0 = 0;
    uVar7 = 0;
    DAT_016f95a4 = uVar8 & uVar5;
    do {
      uVar9 = ~*(uint *)((int)&DAT_016f8b58 + uVar7) & *(uint *)((int)&DAT_016f9f80 + uVar7);
      *(uint *)((int)&DAT_016f9f80 + uVar7) = *(uint *)((int)&DAT_016f8b58 + uVar7);
      *(uint *)((int)&DAT_016f95a8 + uVar7) = uVar9;
      uVar10 = uVar10 | uVar9;
      uVar9 = ~*(uint *)((int)&DAT_016f8cb0 + uVar7) & *(uint *)((int)&DAT_016f9530 + uVar7);
      *(uint *)((int)&DAT_016f9530 + uVar7) = *(uint *)((int)&DAT_016f8cb0 + uVar7);
      *(undefined4 *)((int)&DAT_016f8b58 + uVar7) = 0;
      *(uint *)((int)&DAT_016f95f0 + uVar7) = uVar9;
      *(undefined4 *)((int)&DAT_016f8cb0 + uVar7) = 0;
      uVar7 = uVar7 + 4;
      uVar6 = uVar6 | uVar9;
    } while (uVar7 < 0x44);
    if ((uVar8 & uVar5) != 0) {
      FUN_011f18b0();
    }
    iVar4 = DAT_016f96a4;
    if ((bVar3) && (DAT_016f96a4 != DAT_016f9130)) {
      if (DAT_016f96a4 == 0) {
        (**(code **)(*DAT_016f89d0 + 0x11c))(DAT_016f89d0,0,0);
      }
      else {
        (**(code **)(*DAT_016f89d0 + 0x11c))(DAT_016f89d0,0,DAT_016f96a4);
        (**(code **)(*DAT_016f89d0 + 0x124))(DAT_016f89d0,0);
      }
      DAT_016f9130 = iVar4;
    }
    if (uVar10 != 0) {
      FUN_011f1950();
    }
    if (uVar6 != 0) {
      FUN_011f1a10();
      return;
    }
  }
  return;
}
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
#undef DAT_016f9130
#undef DAT_016f9528
#undef DAT_016f9530
#undef DAT_016f95a4
#undef DAT_016f9634
#undef DAT_016f9638
#undef DAT_016f964c
#undef DAT_016f96a4
#undef DAT_016fa384
#undef DAT_016fa38c
#undef DAT_016fa390
#undef DAT_016fa394
#undef DAT_016fa398
#undef DAT_016fa39c
#undef DAT_016fa3a0
#undef DAT_016fa3a4
#undef DAT_016fa3a8
#undef _DAT_016f963c
#undef _DAT_016f9640
#undef _DAT_016f9644
#undef _DAT_016f9648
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
#define DAT_016f9130 (*(int *)GIMG(0x16f9130))
#define DAT_016f9528 (*(uint *)GIMG(0x16f9528))
#define DAT_016f9530 (*(undefined4 *)GIMG(0x16f9530))
#define DAT_016f95a4 (*(uint *)GIMG(0x16f95a4))
#define DAT_016f9634 (*(undefined4 *)GIMG(0x16f9634))
#define DAT_016f9638 (*(int *)GIMG(0x16f9638))
#define DAT_016f964c (*(int *)GIMG(0x16f964c))
#define DAT_016f96a4 (*(int *)GIMG(0x16f96a4))
#define DAT_016fa384 (*(undefined4 *)GIMG(0x16fa384))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))
#define DAT_016fa390 (*(undefined4 *)GIMG(0x16fa390))
#define DAT_016fa394 (*(undefined4 *)GIMG(0x16fa394))
#define DAT_016fa398 (*(undefined4 *)GIMG(0x16fa398))
#define DAT_016fa39c (*(uint *)GIMG(0x16fa39c))
#define DAT_016fa3a0 (*(uint *)GIMG(0x16fa3a0))
#define DAT_016fa3a4 (*(undefined4 *)GIMG(0x16fa3a4))
#define DAT_016fa3a8 (*(uint *)GIMG(0x16fa3a8))

// FUN_011f2480 @ 0x011f2480 (SporeApp(V2).c:2235192) [ramvar]
#undef DAT_016f922c
#undef DAT_016f9230
#undef DAT_016f923c
#undef DAT_016f9244
#undef DAT_016f924c
#undef DAT_016f94ec
#undef DAT_016f9528
#undef DAT_016f9530
#undef DAT_016f9598
#undef DAT_016f959c
#undef DAT_016f95a0
#undef DAT_016f9634
#undef DAT_016f9638
#undef DAT_016f964c
#undef DAT_016f96a0
#undef DAT_016f96a4
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#undef DAT_016fa380
#undef DAT_016fa384
#undef DAT_016fa38c
#undef DAT_016fa390
#undef DAT_016fa394
#undef DAT_016fa398
#undef DAT_016fa39c
#undef DAT_016fa3a0
#undef DAT_016fa3a4
#undef DAT_016fa3a8
#undef _DAT_016f91fc
#undef _DAT_016f9204
#undef _DAT_016f921c
#undef _DAT_016f9220
#undef _DAT_016f9240
#undef _DAT_016f9248
#undef _DAT_016f9250
#undef _DAT_016f9254
#undef _DAT_016f9268
#undef _DAT_016f926c
#undef _DAT_016f9270
#undef _DAT_016f9274
#undef _DAT_016f9278
#undef _DAT_016f92a0
#undef _DAT_016f92b0
#undef _DAT_016f92b4
#undef _DAT_016f92b8
#undef _DAT_016f92bc
#undef _DAT_016f92c0
#undef _DAT_016f92c4
#undef _DAT_016f92c8
#undef _DAT_016f92cc
#undef _DAT_016f92d0
#undef _DAT_016f93e0
#undef _DAT_016f93e4
#undef _DAT_016f93e8
#undef _DAT_016f93ec
#undef _DAT_016f93f0
#undef _DAT_016f93f4
#undef _DAT_016f93f8
#undef _DAT_016f93fc
#undef _DAT_016f9400
#undef _DAT_016f9404
#undef _DAT_016f940c
#undef _DAT_016f9410
#undef _DAT_016f9414
#undef _DAT_016f9418
#undef _DAT_016f941c
#undef _DAT_016f9424
#undef _DAT_016f9428
#undef _DAT_016f942c
#undef _DAT_016f9430
#undef _DAT_016f943c
#undef _DAT_016f9440
#undef _DAT_016f9448
#undef _DAT_016f944c
#undef _DAT_016f9450
#undef _DAT_016f9454
#undef _DAT_016f9458
#undef _DAT_016f945c
#undef _DAT_016f9460
#undef _DAT_016f9464
#undef _DAT_016f9468
#undef _DAT_016f946c
#undef _DAT_016f9474
#undef _DAT_016f9478
#undef _DAT_016f947c
#undef _DAT_016f9488
#undef _DAT_016f9490
#undef _DAT_016f9494
#undef _DAT_016f9498
#undef _DAT_016f949c
#undef _DAT_016f94a0
#undef _DAT_016f94b0
#undef _DAT_016f94b4
#undef _DAT_016f94b8
#undef _DAT_016f94bc
#undef _DAT_016f94c0
#undef _DAT_016f94c4
#undef _DAT_016f94c8
#undef _DAT_016f94cc
#undef _DAT_016f94d0
#undef _DAT_016f94d4
#undef _DAT_016f94d8
#undef _DAT_016f94dc
#undef _DAT_016f94e0
#undef _DAT_016f94e8
#undef _DAT_016f94f8
#undef _DAT_016f94fc
#undef _DAT_016f9500
#undef _DAT_016f9504
#undef _DAT_016f9508
#undef _DAT_016f950c
#undef _DAT_016f9510
#undef _DAT_016f9514
#undef _DAT_016f9518
#undef _DAT_016f951c
#undef _DAT_016f9520
#undef _DAT_016f9524
#undef _DAT_016f963c
#undef _DAT_016f9640
#undef _DAT_016f9644
#undef _DAT_016f9648
#undef _DAT_016f96bc
#undef _DAT_016f96c0
#undef _DAT_016f96c4
#undef _DAT_016f96c8
#undef _DAT_016f96cc
#undef _DAT_016f96d0
#undef _DAT_016f96d4
#undef _DAT_016f96d8
#undef _DAT_016f96dc
#undef _DAT_016f96e0
#undef _DAT_016f96e4
#undef _DAT_016f9710
#undef _DAT_016f9714
#undef _DAT_016f9718
#undef _DAT_016f9720
#undef _DAT_016f9724
#undef _DAT_016f9728
#undef _DAT_016f9738
#undef _DAT_016f9fcc
#undef _DAT_016f9fd0
#undef _DAT_016f9fd4
#undef _DAT_016f9fd8
#undef _DAT_016f9fdc
#undef _DAT_016f9fe0
#undef _DAT_016f9fe8
#undef _DAT_016f9fec
#undef _DAT_016f9ff4
#undef _DAT_016f9ff8
#undef _DAT_016f9ffc
#undef _DAT_016fa4f0
#undef _DAT_016fa500
#undef _DAT_016fa510
#undef _DAT_016fa520
#undef uRam016fa4f4
#undef uRam016fa4f8
#undef uRam016fa4fc
#undef uRam016fa504
#undef uRam016fa508
#undef uRam016fa50c
#undef uRam016fa514
#undef uRam016fa518
#undef uRam016fa51c
#undef uRam016fa524
#undef uRam016fa528
#undef uRam016fa52c
#define DAT_016f922c (*(uint *)GIMG(0x16f922c))
#define DAT_016f9230 (*(int *)GIMG(0x16f9230))
#define DAT_016f923c (*(undefined4 *)GIMG(0x16f923c))
#define DAT_016f9244 (*(int *)GIMG(0x16f9244))
#define DAT_016f924c (*(int *)GIMG(0x16f924c))
#define DAT_016f94ec (*(undefined4 *)GIMG(0x16f94ec))
#define DAT_016f9528 (*(undefined4 *)GIMG(0x16f9528))
#define DAT_016f9530 (*(uint *)GIMG(0x16f9530))
#define DAT_016f9598 (*(float *)GIMG(0x16f9598))
#define DAT_016f959c (*(float *)GIMG(0x16f959c))
#define DAT_016f95a0 (*(undefined4 *)GIMG(0x16f95a0))
#define DAT_016f9634 (*(uint *)GIMG(0x16f9634))
#define DAT_016f9638 (*(uint *)GIMG(0x16f9638))
#define DAT_016f964c (*(uint *)GIMG(0x16f964c))
#define DAT_016f96a0 (*(float *)GIMG(0x16f96a0))
#define DAT_016f96a4 (*(undefined4 *)GIMG(0x16f96a4))
#define DAT_016f96a8 (*(float *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(float *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(float *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(float *)GIMG(0x16f96b4))
#define DAT_016fa380 (*(undefined4 * *)GIMG(0x16fa380))
#define DAT_016fa384 (*(uint *)GIMG(0x16fa384))
#define DAT_016fa38c (*(int *)GIMG(0x16fa38c))
#define DAT_016fa390 (*(uint *)GIMG(0x16fa390))
#define DAT_016fa394 (*(uint *)GIMG(0x16fa394))
#define DAT_016fa398 (*(uint *)GIMG(0x16fa398))
#define DAT_016fa39c (*(int *)GIMG(0x16fa39c))
#define DAT_016fa3a0 (*(int *)GIMG(0x16fa3a0))
#define DAT_016fa3a4 (*(uint *)GIMG(0x16fa3a4))
#define DAT_016fa3a8 (*(int *)GIMG(0x16fa3a8))
#define _DAT_016f91fc (*(undefined4 *)GIMG(0x16f91fc))
#define _DAT_016f9204 (*(undefined4 *)GIMG(0x16f9204))
#define _DAT_016f921c (*(undefined4 *)GIMG(0x16f921c))
#define _DAT_016f9220 (*(undefined4 *)GIMG(0x16f9220))
#define _DAT_016f9240 (*(undefined4 *)GIMG(0x16f9240))
#define _DAT_016f9248 (*(undefined4 *)GIMG(0x16f9248))
#define _DAT_016f9250 (*(undefined4 *)GIMG(0x16f9250))
#define _DAT_016f9254 (*(undefined4 *)GIMG(0x16f9254))
#define _DAT_016f9268 (*(undefined4 *)GIMG(0x16f9268))
#define _DAT_016f926c (*(undefined4 *)GIMG(0x16f926c))
#define _DAT_016f9270 (*(undefined4 *)GIMG(0x16f9270))
#define _DAT_016f9274 (*(undefined4 *)GIMG(0x16f9274))
#define _DAT_016f9278 (*(undefined4 *)GIMG(0x16f9278))
#define _DAT_016f92a0 (*(undefined4 *)GIMG(0x16f92a0))
#define _DAT_016f92b0 (*(undefined4 *)GIMG(0x16f92b0))
#define _DAT_016f92b4 (*(undefined4 *)GIMG(0x16f92b4))
#define _DAT_016f92b8 (*(undefined4 *)GIMG(0x16f92b8))
#define _DAT_016f92bc (*(undefined4 *)GIMG(0x16f92bc))
#define _DAT_016f92c0 (*(undefined4 *)GIMG(0x16f92c0))
#define _DAT_016f92c4 (*(undefined4 *)GIMG(0x16f92c4))
#define _DAT_016f92c8 (*(undefined4 *)GIMG(0x16f92c8))
#define _DAT_016f92cc (*(undefined4 *)GIMG(0x16f92cc))
#define _DAT_016f92d0 (*(undefined4 *)GIMG(0x16f92d0))
#define _DAT_016f93e0 (*(undefined4 *)GIMG(0x16f93e0))
#define _DAT_016f93e4 (*(undefined4 *)GIMG(0x16f93e4))
#define _DAT_016f93e8 (*(undefined4 *)GIMG(0x16f93e8))
#define _DAT_016f93ec (*(undefined4 *)GIMG(0x16f93ec))
#define _DAT_016f93f0 (*(undefined4 *)GIMG(0x16f93f0))
#define _DAT_016f93f4 (*(undefined4 *)GIMG(0x16f93f4))
#define _DAT_016f93f8 (*(undefined4 *)GIMG(0x16f93f8))
#define _DAT_016f93fc (*(undefined4 *)GIMG(0x16f93fc))
#define _DAT_016f9400 (*(undefined4 *)GIMG(0x16f9400))
#define _DAT_016f9404 (*(undefined4 *)GIMG(0x16f9404))
#define _DAT_016f940c (*(undefined4 *)GIMG(0x16f940c))
#define _DAT_016f9410 (*(undefined4 *)GIMG(0x16f9410))
#define _DAT_016f9414 (*(undefined4 *)GIMG(0x16f9414))
#define _DAT_016f9418 (*(undefined4 *)GIMG(0x16f9418))
#define _DAT_016f941c (*(undefined4 *)GIMG(0x16f941c))
#define _DAT_016f9424 (*(undefined4 *)GIMG(0x16f9424))
#define _DAT_016f9428 (*(undefined4 *)GIMG(0x16f9428))
#define _DAT_016f942c (*(undefined4 *)GIMG(0x16f942c))
#define _DAT_016f9430 (*(undefined4 *)GIMG(0x16f9430))
#define _DAT_016f943c (*(undefined4 *)GIMG(0x16f943c))
#define _DAT_016f9440 (*(undefined4 *)GIMG(0x16f9440))
#define _DAT_016f9448 (*(undefined4 *)GIMG(0x16f9448))
#define _DAT_016f944c (*(undefined4 *)GIMG(0x16f944c))
#define _DAT_016f9450 (*(undefined4 *)GIMG(0x16f9450))
#define _DAT_016f9454 (*(undefined4 *)GIMG(0x16f9454))
#define _DAT_016f9458 (*(undefined4 *)GIMG(0x16f9458))
#define _DAT_016f945c (*(undefined4 *)GIMG(0x16f945c))
#define _DAT_016f9460 (*(undefined4 *)GIMG(0x16f9460))
#define _DAT_016f9464 (*(undefined4 *)GIMG(0x16f9464))
#define _DAT_016f9468 (*(undefined4 *)GIMG(0x16f9468))
#define _DAT_016f946c (*(undefined4 *)GIMG(0x16f946c))
#define _DAT_016f9474 (*(undefined4 *)GIMG(0x16f9474))
#define _DAT_016f9478 (*(undefined4 *)GIMG(0x16f9478))
#define _DAT_016f947c (*(undefined4 *)GIMG(0x16f947c))
#define _DAT_016f9488 (*(undefined4 *)GIMG(0x16f9488))
#define _DAT_016f9490 (*(undefined4 *)GIMG(0x16f9490))
#define _DAT_016f9494 (*(undefined4 *)GIMG(0x16f9494))
#define _DAT_016f9498 (*(undefined4 *)GIMG(0x16f9498))
#define _DAT_016f949c (*(undefined4 *)GIMG(0x16f949c))
#define _DAT_016f94a0 (*(undefined4 *)GIMG(0x16f94a0))
#define _DAT_016f94b0 (*(undefined4 *)GIMG(0x16f94b0))
#define _DAT_016f94b4 (*(undefined4 *)GIMG(0x16f94b4))
#define _DAT_016f94b8 (*(undefined4 *)GIMG(0x16f94b8))
#define _DAT_016f94bc (*(undefined4 *)GIMG(0x16f94bc))
#define _DAT_016f94c0 (*(undefined4 *)GIMG(0x16f94c0))
#define _DAT_016f94c4 (*(undefined4 *)GIMG(0x16f94c4))
#define _DAT_016f94c8 (*(undefined4 *)GIMG(0x16f94c8))
#define _DAT_016f94cc (*(undefined4 *)GIMG(0x16f94cc))
#define _DAT_016f94d0 (*(undefined4 *)GIMG(0x16f94d0))
#define _DAT_016f94d4 (*(undefined4 *)GIMG(0x16f94d4))
#define _DAT_016f94d8 (*(undefined4 *)GIMG(0x16f94d8))
#define _DAT_016f94dc (*(undefined4 *)GIMG(0x16f94dc))
#define _DAT_016f94e0 (*(undefined4 *)GIMG(0x16f94e0))
#define _DAT_016f94e8 (*(undefined4 *)GIMG(0x16f94e8))
#define _DAT_016f94f8 (*(undefined4 *)GIMG(0x16f94f8))
#define _DAT_016f94fc (*(undefined4 *)GIMG(0x16f94fc))
#define _DAT_016f9500 (*(undefined4 *)GIMG(0x16f9500))
#define _DAT_016f9504 (*(undefined4 *)GIMG(0x16f9504))
#define _DAT_016f9508 (*(undefined4 *)GIMG(0x16f9508))
#define _DAT_016f950c (*(undefined4 *)GIMG(0x16f950c))
#define _DAT_016f9510 (*(undefined4 *)GIMG(0x16f9510))
#define _DAT_016f9514 (*(undefined4 *)GIMG(0x16f9514))
#define _DAT_016f9518 (*(undefined4 *)GIMG(0x16f9518))
#define _DAT_016f951c (*(undefined4 *)GIMG(0x16f951c))
#define _DAT_016f9520 (*(undefined4 *)GIMG(0x16f9520))
#define _DAT_016f9524 (*(undefined4 *)GIMG(0x16f9524))
#define _DAT_016f963c (*(undefined4 *)GIMG(0x16f963c))
#define _DAT_016f9640 (*(undefined4 *)GIMG(0x16f9640))
#define _DAT_016f9644 (*(undefined4 *)GIMG(0x16f9644))
#define _DAT_016f9648 (*(undefined4 *)GIMG(0x16f9648))
#define _DAT_016f96bc (*(undefined4 *)GIMG(0x16f96bc))
#define _DAT_016f96c0 (*(undefined4 *)GIMG(0x16f96c0))
#define _DAT_016f96c4 (*(undefined4 *)GIMG(0x16f96c4))
#define _DAT_016f96c8 (*(undefined4 *)GIMG(0x16f96c8))
#define _DAT_016f96cc (*(undefined4 *)GIMG(0x16f96cc))
#define _DAT_016f96d0 (*(undefined4 *)GIMG(0x16f96d0))
#define _DAT_016f96d4 (*(undefined4 *)GIMG(0x16f96d4))
#define _DAT_016f96d8 (*(undefined4 *)GIMG(0x16f96d8))
#define _DAT_016f96dc (*(undefined4 *)GIMG(0x16f96dc))
#define _DAT_016f96e0 (*(undefined4 *)GIMG(0x16f96e0))
#define _DAT_016f96e4 (*(undefined4 *)GIMG(0x16f96e4))
#define _DAT_016f9710 (*(undefined4 *)GIMG(0x16f9710))
#define _DAT_016f9714 (*(undefined4 *)GIMG(0x16f9714))
#define _DAT_016f9718 (*(undefined4 *)GIMG(0x16f9718))
#define _DAT_016f9720 (*(undefined4 *)GIMG(0x16f9720))
#define _DAT_016f9724 (*(undefined4 *)GIMG(0x16f9724))
#define _DAT_016f9728 (*(undefined4 *)GIMG(0x16f9728))
#define _DAT_016f9738 (*(undefined4 *)GIMG(0x16f9738))
#define _DAT_016f9fcc (*(undefined4 *)GIMG(0x16f9fcc))
#define _DAT_016f9fd0 (*(undefined4 *)GIMG(0x16f9fd0))
#define _DAT_016f9fd4 (*(undefined4 *)GIMG(0x16f9fd4))
#define _DAT_016f9fd8 (*(undefined4 *)GIMG(0x16f9fd8))
#define _DAT_016f9fdc (*(undefined4 *)GIMG(0x16f9fdc))
#define _DAT_016f9fe0 (*(undefined4 *)GIMG(0x16f9fe0))
#define _DAT_016f9fe8 (*(undefined4 *)GIMG(0x16f9fe8))
#define _DAT_016f9fec (*(undefined4 *)GIMG(0x16f9fec))
#define _DAT_016f9ff4 (*(undefined4 *)GIMG(0x16f9ff4))
#define _DAT_016f9ff8 (*(undefined4 *)GIMG(0x16f9ff8))
#define _DAT_016f9ffc (*(undefined4 *)GIMG(0x16f9ffc))
#define _DAT_016fa4f0 (*(undefined4 *)GIMG(0x16fa4f0))
#define _DAT_016fa500 (*(undefined4 *)GIMG(0x16fa500))
#define _DAT_016fa510 (*(undefined4 *)GIMG(0x16fa510))
#define _DAT_016fa520 (*(undefined4 *)GIMG(0x16fa520))
#define uRam016fa4f4 (*(undefined4 *)GIMG(0x16fa4f4))
#define uRam016fa4f8 (*(undefined4 *)GIMG(0x16fa4f8))
#define uRam016fa4fc (*(undefined4 *)GIMG(0x16fa4fc))
#define uRam016fa504 (*(undefined4 *)GIMG(0x16fa504))
#define uRam016fa508 (*(undefined4 *)GIMG(0x16fa508))
#define uRam016fa50c (*(undefined4 *)GIMG(0x16fa50c))
#define uRam016fa514 (*(undefined4 *)GIMG(0x16fa514))
#define uRam016fa518 (*(undefined4 *)GIMG(0x16fa518))
#define uRam016fa51c (*(undefined4 *)GIMG(0x16fa51c))
#define uRam016fa524 (*(undefined4 *)GIMG(0x16fa524))
#define uRam016fa528 (*(undefined4 *)GIMG(0x16fa528))
#define uRam016fa52c (*(undefined4 *)GIMG(0x16fa52c))
void FUN_011f2480(void)
{
  undefined *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int local_24;
  
  DAT_016f96a0 = 4;
  DAT_016f923c = 4;
  DAT_016f922c = 5;
  DAT_016f9244 = 5;
  DAT_016f9598 = 0;
  DAT_016f959c = 0;
  DAT_016f95a0 = 0;
  _DAT_016f9274 = 0x3f800000;
  DAT_016f9634 = 0;
  DAT_016f9638 = 0;
  DAT_016fa394 = 0;
  _DAT_016f963c = 0;
  _DAT_016f9640 = 0;
  _DAT_016f9644 = 0;
  _DAT_016f9648 = 0;
  DAT_016f964c = 0;
  DAT_016f9528 = 0;
  DAT_016fa380 = &DAT_016fa4f0;
  _DAT_016fa4f0 = 0x3f800000;
  uRam016fa4f4 = 0;
  uRam016fa4f8 = 0;
  uRam016fa4fc = 0;
  _DAT_016fa500 = 0;
  uRam016fa504 = 0x3f800000;
  uRam016fa508 = 0;
  uRam016fa50c = 0;
  _DAT_016fa510 = 0;
  uRam016fa514 = 0;
  uRam016fa518 = 0x3f800000;
  uRam016fa51c = 0;
  _DAT_016fa520 = 0;
  uRam016fa524 = 0;
  uRam016fa528 = 0;
  uRam016fa52c = 0x3f800000;
  DAT_016f96a8 = 0x3f800000;
  DAT_016f96ac = 0x3f800000;
  DAT_016f96b0 = 0x3f800000;
  DAT_016f96b4 = 0x3f800000;
  _DAT_016f91fc = 1;
  DAT_016f9200 = 3;
  _DAT_016f9204 = 2;
  DAT_016f9218 = 1;
  _DAT_016f921c = 0;
  _DAT_016f9220 = 1;
  DAT_016f9230 = 6;
  DAT_016f9238 = 2;
  _DAT_016f9240 = 0;
  _DAT_016f9248 = 1;
  DAT_016f924c = 0;
  _DAT_016f9250 = 0;
  _DAT_016f9254 = 0;
  _DAT_016f9268 = 0xffffffff;
  _DAT_016f926c = 0;
  _DAT_016f9270 = 0;
  DAT_016fa38c = 0xf87fb387;
  _DAT_016f9278 = 0x3f800000;
  DAT_016fa4c0 = DAT_016fa4c0 | 0xf87fb387;
  DAT_016fa4c4 = DAT_016fa4c4 | 0x3fe200;
  DAT_016fa390 = 0x3fe200;
  DAT_016fa4cc = DAT_016fa4cc | 0xfe000000;
  DAT_016fa398 = 0xfe000000;
  _DAT_016f9448 = 0x42800000;
  _DAT_016f9458 = 0x3f800000;
  _DAT_016f945c = 0;
  _DAT_016f9460 = 0;
  _DAT_016f9478 = 0x42800000;
  DAT_016fa4d0 = DAT_016fa4d0 | 0xdffb3df7;
  DAT_016fa39c = 0xdffb3df7;
  _DAT_016f9488 = 0;
  _DAT_016f94b0 = 0;
  _DAT_016f92a0 = 0;
  _DAT_016f92b0 = 0;
  _DAT_016f92b4 = 1;
  _DAT_016f92b8 = 1;
  _DAT_016f92bc = 1;
  _DAT_016f92c0 = 8;
  _DAT_016f92c4 = 0;
  _DAT_016f92c8 = 0xffffffff;
  _DAT_016f92cc = 0xffffffff;
  _DAT_016f92d0 = 0;
  _DAT_016f93e0 = 0;
  _DAT_016f93e4 = 0;
  _DAT_016f93e8 = 0;
  _DAT_016f93ec = 0;
  _DAT_016f93f0 = 0;
  _DAT_016f93f4 = 0;
  _DAT_016f93f8 = 0;
  _DAT_016f93fc = 0;
  _DAT_016f9400 = 1;
  _DAT_016f9404 = 0;
  _DAT_016f940c = 0;
  _DAT_016f9410 = 0;
  _DAT_016f9414 = 1;
  _DAT_016f9418 = 0;
  _DAT_016f941c = 0;
  _DAT_016f9424 = 0;
  _DAT_016f9428 = 0;
  _DAT_016f942c = 0;
  _DAT_016f9430 = 0;
  _DAT_016f943c = 0;
  _DAT_016f9440 = 0;
  _DAT_016f944c = 0;
  _DAT_016f9450 = 0;
  _DAT_016f9454 = 0;
  _DAT_016f9464 = 1;
  _DAT_016f9468 = 0xffffffff;
  _DAT_016f946c = 0;
  _DAT_016f9474 = 1;
  _DAT_016f947c = 0;
  DAT_016f9480 = 0xf;
  DAT_016f948c = 1;
  _DAT_016f9490 = 3;
  _DAT_016f9494 = 1;
  _DAT_016f9498 = 0;
  _DAT_016f949c = 0;
  _DAT_016f94a0 = 0;
  _DAT_016f94b4 = 0;
  _DAT_016f94d8 = 0xf;
  _DAT_016f94dc = 0xf;
  _DAT_016f94e0 = 0xf;
  _DAT_016f94b8 = 0x3f800000;
  DAT_016f94e4 = 0xffffffff;
  DAT_016fa4d4 = DAT_016fa4d4 | 0x9fffe3fb;
  _DAT_016f94bc = 0;
  DAT_016fa3a0 = 0x9fffe3fb;
  DAT_016fa4d8 = DAT_016fa4d8 | 0x7ff;
  DAT_016fa3a4 = 0x7ff;
  DAT_016fa4dc = DAT_016fa4dc | 0xee007ff;
  _DAT_016f94c0 = 0;
  _DAT_016f94c4 = 0;
  _DAT_016f94c8 = 1;
  _DAT_016f94cc = 1;
  _DAT_016f94d0 = 1;
  _DAT_016f94d4 = 8;
  _DAT_016f94e8 = 0;
  DAT_016f94ec = 0;
  _DAT_016f94f8 = 0;
  _DAT_016f94fc = 0;
  _DAT_016f9500 = 0;
  _DAT_016f9504 = 0;
  _DAT_016f9508 = 0;
  _DAT_016f950c = 0;
  _DAT_016f9510 = 0;
  _DAT_016f9514 = 0;
  _DAT_016f9518 = 0;
  _DAT_016f951c = 2;
  _DAT_016f9520 = 1;
  _DAT_016f9524 = 1;
  DAT_016fa3a8 = 1;
  DAT_016f9650 = 0;
  DAT_016fa384 = 1;
  DAT_016f96a4 = 0;
  DAT_016f95a8 = 0;
  _DAT_016f96bc = 2;
  _DAT_016f96c0 = 0;
  _DAT_016f96c4 = 1;
  _DAT_016f96c8 = 2;
  _DAT_016f96cc = 0;
  _DAT_016f96d0 = 1;
  _DAT_016f96d4 = 0;
  _DAT_016f96d8 = 0;
  _DAT_016f96dc = 0;
  _DAT_016f96e0 = 0;
  _DAT_016f96e4 = 0;
  _DAT_016f9710 = 0;
  _DAT_016f9714 = 0;
  _DAT_016f9718 = 0;
  _DAT_016f9720 = 1;
  _DAT_016f9724 = 1;
  DAT_016f9f80 = 0xee007ff;
  _DAT_016f9728 = 1;
  puVar1 = rw_graphics_DevCapsManager_GetD3DCAPS9();
  if ((char)((uint)*(undefined4 *)(puVar1 + 0x20) >> 8) < '\0') {
    DAT_016f9f80 = DAT_016f9f80 | 0x80000000;
    DAT_016fa4dc = DAT_016fa4dc | 0x80000000;
    _DAT_016f9738 = 0;
  }
  DAT_016fa4e0 = DAT_016fa4e0 | 0x1fff;
  DAT_016f95f0 = 0;
  _DAT_016f9fcc = 1;
  _DAT_016f9fd0 = 1;
  _DAT_016f9fd4 = 1;
  _DAT_016f9fd8 = 0;
  _DAT_016f9fdc = 1;
  _DAT_016f9fe0 = 1;
  DAT_016f9fe4 = 0;
  _DAT_016f9fe8 = 0;
  _DAT_016f9fec = 0;
  DAT_016f9ff0 = 1;
  _DAT_016f9ff4 = 0;
  _DAT_016f9ff8 = 0;
  DAT_016f9530 = 0x1fff;
  _DAT_016f9ffc = 0x100;
  local_24 = 1;
  puVar3 = &DAT_016fa008;
  uVar2 = 0x84;
  do {
    *(undefined4 *)(&DAT_016f96bc + uVar2) = 1;
    *(undefined4 *)(&DAT_016f96c0 + uVar2) = 0;
    *(undefined4 *)(&DAT_016f96c4 + uVar2) = 1;
    *(undefined4 *)(&DAT_016f96c8 + uVar2) = 1;
    *(undefined4 *)(&DAT_016f96cc + uVar2) = 0;
    *(undefined4 *)(&DAT_016f96d0 + uVar2) = 1;
    *(undefined4 *)(&DAT_016f96d4 + uVar2) = 0;
    *(undefined4 *)(&DAT_016f96d8 + uVar2) = 0;
    *(undefined4 *)(&DAT_016f96dc + uVar2) = 0;
    DAT_016fa3a8 = DAT_016fa3a8 | 1 << ((byte)local_24 & 0x1f);
    *(undefined4 *)(&DAT_016f96e0 + uVar2) = 0;
    *(int *)(&DAT_016f96e4 + uVar2) = local_24;
    *(undefined4 *)(&DAT_016f9710 + uVar2) = 0;
    *(undefined4 *)(&DAT_016f9714 + uVar2) = 0;
    *(undefined4 *)(&DAT_016f9718 + uVar2) = 0;
    *(undefined4 *)(&DAT_016f9720 + uVar2) = 1;
    *(undefined4 *)(&DAT_016f9724 + uVar2) = 1;
    (&DAT_016f9650)[local_24] = 0;
    (&DAT_016f95a8)[local_24] = 0;
    (&DAT_016f9f80)[local_24] = 0xee007ff;
    *(undefined4 *)(&DAT_016f9728 + uVar2) = 1;
    if ((puVar1[0x21] & 0x80) != 0) {
      (&DAT_016f9f80)[local_24] = 0x8ee007ff;
      *(undefined4 *)(&DAT_016f9738 + uVar2) = 0;
    }
    puVar3[-1] = 1;
    *puVar3 = 1;
    puVar3[1] = 1;
    puVar3[2] = 0;
    puVar3[3] = 1;
    puVar3[4] = 1;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 1;
    puVar3[9] = 0;
    puVar3[10] = 0;
    (&DAT_016f95f0)[local_24] = 0;
    (&DAT_016f9530)[local_24] = 0x1fff;
    puVar3[0xb] = 0x100;
    local_24 = local_24 + 1;
    uVar2 = uVar2 + 0x84;
    puVar3 = puVar3 + 0xe;
  } while (uVar2 < 0x8c4);
  DAT_016f9594 = 0;
  DAT_016f9f7c = 0;
  DAT_016fa388 = 0x3f800000;
  DAT_016f9694 = 0x3f800000;
  DAT_016f9698 = 0x3f800000;
  DAT_016f969c = 0x3f800000;
  FUN_011f1c20();
  FUN_011f1b20();
  return;
}
#undef DAT_016f922c
#undef DAT_016f9230
#undef DAT_016f923c
#undef DAT_016f9244
#undef DAT_016f924c
#undef DAT_016f94ec
#undef DAT_016f9528
#undef DAT_016f9530
#undef DAT_016f9598
#undef DAT_016f959c
#undef DAT_016f95a0
#undef DAT_016f9634
#undef DAT_016f9638
#undef DAT_016f964c
#undef DAT_016f96a0
#undef DAT_016f96a4
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#undef DAT_016fa380
#undef DAT_016fa384
#undef DAT_016fa38c
#undef DAT_016fa390
#undef DAT_016fa394
#undef DAT_016fa398
#undef DAT_016fa39c
#undef DAT_016fa3a0
#undef DAT_016fa3a4
#undef DAT_016fa3a8
#undef _DAT_016f91fc
#undef _DAT_016f9204
#undef _DAT_016f921c
#undef _DAT_016f9220
#undef _DAT_016f9240
#undef _DAT_016f9248
#undef _DAT_016f9250
#undef _DAT_016f9254
#undef _DAT_016f9268
#undef _DAT_016f926c
#undef _DAT_016f9270
#undef _DAT_016f9274
#undef _DAT_016f9278
#undef _DAT_016f92a0
#undef _DAT_016f92b0
#undef _DAT_016f92b4
#undef _DAT_016f92b8
#undef _DAT_016f92bc
#undef _DAT_016f92c0
#undef _DAT_016f92c4
#undef _DAT_016f92c8
#undef _DAT_016f92cc
#undef _DAT_016f92d0
#undef _DAT_016f93e0
#undef _DAT_016f93e4
#undef _DAT_016f93e8
#undef _DAT_016f93ec
#undef _DAT_016f93f0
#undef _DAT_016f93f4
#undef _DAT_016f93f8
#undef _DAT_016f93fc
#undef _DAT_016f9400
#undef _DAT_016f9404
#undef _DAT_016f940c
#undef _DAT_016f9410
#undef _DAT_016f9414
#undef _DAT_016f9418
#undef _DAT_016f941c
#undef _DAT_016f9424
#undef _DAT_016f9428
#undef _DAT_016f942c
#undef _DAT_016f9430
#undef _DAT_016f943c
#undef _DAT_016f9440
#undef _DAT_016f9448
#undef _DAT_016f944c
#undef _DAT_016f9450
#undef _DAT_016f9454
#undef _DAT_016f9458
#undef _DAT_016f945c
#undef _DAT_016f9460
#undef _DAT_016f9464
#undef _DAT_016f9468
#undef _DAT_016f946c
#undef _DAT_016f9474
#undef _DAT_016f9478
#undef _DAT_016f947c
#undef _DAT_016f9488
#undef _DAT_016f9490
#undef _DAT_016f9494
#undef _DAT_016f9498
#undef _DAT_016f949c
#undef _DAT_016f94a0
#undef _DAT_016f94b0
#undef _DAT_016f94b4
#undef _DAT_016f94b8
#undef _DAT_016f94bc
#undef _DAT_016f94c0
#undef _DAT_016f94c4
#undef _DAT_016f94c8
#undef _DAT_016f94cc
#undef _DAT_016f94d0
#undef _DAT_016f94d4
#undef _DAT_016f94d8
#undef _DAT_016f94dc
#undef _DAT_016f94e0
#undef _DAT_016f94e8
#undef _DAT_016f94f8
#undef _DAT_016f94fc
#undef _DAT_016f9500
#undef _DAT_016f9504
#undef _DAT_016f9508
#undef _DAT_016f950c
#undef _DAT_016f9510
#undef _DAT_016f9514
#undef _DAT_016f9518
#undef _DAT_016f951c
#undef _DAT_016f9520
#undef _DAT_016f9524
#undef _DAT_016f963c
#undef _DAT_016f9640
#undef _DAT_016f9644
#undef _DAT_016f9648
#undef _DAT_016f96bc
#undef _DAT_016f96c0
#undef _DAT_016f96c4
#undef _DAT_016f96c8
#undef _DAT_016f96cc
#undef _DAT_016f96d0
#undef _DAT_016f96d4
#undef _DAT_016f96d8
#undef _DAT_016f96dc
#undef _DAT_016f96e0
#undef _DAT_016f96e4
#undef _DAT_016f9710
#undef _DAT_016f9714
#undef _DAT_016f9718
#undef _DAT_016f9720
#undef _DAT_016f9724
#undef _DAT_016f9728
#undef _DAT_016f9738
#undef _DAT_016f9fcc
#undef _DAT_016f9fd0
#undef _DAT_016f9fd4
#undef _DAT_016f9fd8
#undef _DAT_016f9fdc
#undef _DAT_016f9fe0
#undef _DAT_016f9fe8
#undef _DAT_016f9fec
#undef _DAT_016f9ff4
#undef _DAT_016f9ff8
#undef _DAT_016f9ffc
#undef _DAT_016fa4f0
#undef _DAT_016fa500
#undef _DAT_016fa510
#undef _DAT_016fa520
#undef uRam016fa4f4
#undef uRam016fa4f8
#undef uRam016fa4fc
#undef uRam016fa504
#undef uRam016fa508
#undef uRam016fa50c
#undef uRam016fa514
#undef uRam016fa518
#undef uRam016fa51c
#undef uRam016fa524
#undef uRam016fa528
#undef uRam016fa52c
#define DAT_016f922c (*(undefined4 *)GIMG(0x16f922c))
#define DAT_016f9230 (*(undefined4 *)GIMG(0x16f9230))
#define DAT_016f923c (*(int *)GIMG(0x16f923c))
#define DAT_016f9244 (*(undefined4 *)GIMG(0x16f9244))
#define DAT_016f924c (*(undefined4 *)GIMG(0x16f924c))
#define DAT_016f94ec (*(float *)GIMG(0x16f94ec))
#define DAT_016f9528 (*(uint *)GIMG(0x16f9528))
#define DAT_016f9530 (*(undefined4 *)GIMG(0x16f9530))
#define DAT_016f9598 (*(undefined4 *)GIMG(0x16f9598))
#define DAT_016f959c (*(undefined4 *)GIMG(0x16f959c))
#define DAT_016f95a0 (*(int *)GIMG(0x16f95a0))
#define DAT_016f9634 (*(undefined4 *)GIMG(0x16f9634))
#define DAT_016f9638 (*(int *)GIMG(0x16f9638))
#define DAT_016f964c (*(int *)GIMG(0x16f964c))
#define DAT_016f96a0 (*(undefined4 *)GIMG(0x16f96a0))
#define DAT_016f96a4 (*(int *)GIMG(0x16f96a4))
#define DAT_016f96a8 (*(undefined4 *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(undefined4 *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(undefined4 *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(undefined4 *)GIMG(0x16f96b4))
#define DAT_016fa380 (*(undefined * *)GIMG(0x16fa380))
#define DAT_016fa384 (*(undefined4 *)GIMG(0x16fa384))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))
#define DAT_016fa390 (*(undefined4 *)GIMG(0x16fa390))
#define DAT_016fa394 (*(undefined4 *)GIMG(0x16fa394))
#define DAT_016fa398 (*(undefined4 *)GIMG(0x16fa398))
#define DAT_016fa39c (*(uint *)GIMG(0x16fa39c))
#define DAT_016fa3a0 (*(uint *)GIMG(0x16fa3a0))
#define DAT_016fa3a4 (*(undefined4 *)GIMG(0x16fa3a4))
#define DAT_016fa3a8 (*(uint *)GIMG(0x16fa3a8))

// FUN_011f2bb0 @ 0x011f2bb0 (SporeApp(V2).c:2235454)
undefined4 FUN_011f2bb0(void)
{
  FUN_011f13c0();
  FUN_011f2480();
  return 1;
}

// rw_graphics_VertexDescriptor_D3D9Set @ 0x011f2bc0 (SporeApp(V2).c:2235464) [global_type_by_use, vcall_this_explicit]
#undef DAT_016fa55c
#define DAT_016fa55c (*(undefined4 *)GIMG(0x16fa55c))
void rw_graphics_VertexDescriptor_D3D9Set(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  if (DAT_016fa55c != iVar1) {
    iVar2 = (**(code **)(*DAT_016f89d0 + 0x15c))(DAT_016f89d0,iVar1);
    if (-1 < iVar2) {
      DAT_016fa55c = iVar1;
    }
  }
  return;
}
#undef DAT_016fa55c
#define DAT_016fa55c (*(int *)GIMG(0x16fa55c))

// FUN_011f2bf0 @ 0x011f2bf0 (SporeApp(V2).c:2235482)
#undef DAT_016f65a0
#undef DAT_016fa55c
#define DAT_016f65a0 (*(undefined4 * *)GIMG(0x16f65a0))
#define DAT_016fa55c (*(undefined4 *)GIMG(0x16fa55c))
void FUN_011f2bf0(void)
{
  DAT_016fa55c = 0;
  DAT_016f65a0 = 0;
  return;
}
#undef DAT_016f65a0
#undef DAT_016fa55c
#define DAT_016f65a0 (*(int *)GIMG(0x16f65a0))
#define DAT_016fa55c (*(int *)GIMG(0x16fa55c))

// FUN_011f2c00 @ 0x011f2c00 (SporeApp(V2).c:2235492) [ci_lift, code_label, frame, global_type_by_use, vcall_this_explicit, vcall_unknown_this]
#undef DAT_016fa558
#define DAT_016fa558 (*(undefined4 * *)GIMG(0x16fa558))
undefined4 FUN_011f2c00_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_011f2c90();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  bool bVar11;
  bool bVar12;
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FARR(undefined1, [132], 0x84)
  
  piVar2 = DAT_016fa558;
  if (DAT_016fa558 != (int *)0x0) {
    do {
      if ((*(ushort *)(param_1 + 3) == *(ushort *)(piVar2 + 3)) && (param_1[4] == piVar2[4])) {
        iVar5 = (uint)*(ushort *)(piVar2 + 3) * 0xc;
        bVar11 = false;
        iVar7 = 0;
        bVar12 = true;
        pbVar8 = (byte *)(param_1 + 6);
        pbVar10 = (byte *)(piVar2 + 6);
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar11 = *pbVar8 < *pbVar10;
          bVar12 = *pbVar8 == *pbVar10;
          pbVar8 = pbVar8 + 1;
          pbVar10 = pbVar10 + 1;
        } while (bVar12);
        if (!bVar12) {
          iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
        }
        piVar1 = piVar2;
        if (iVar7 == 0) goto LAB_011f2c90;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  if (DAT_016fa558 != (int *)0x0) {
    *param_1 = (int)DAT_016fa558;
  }
  DAT_016fa558 = param_1;
LAB_011f2c69: ;
  if (piVar2 == (int *)0x0) {
    puVar4 = &local_88;
    if ((short)param_1[3] != 0) {
      uVar9 = (uint)*(ushort *)(param_1 + 3);
      puVar6 = (undefined2 *)((int)param_1 + 0x1a);
      do {
        *(undefined2 *)puVar4 = puVar6[-1];
        *(undefined2 *)((int)puVar4 + 2) = *puVar6;
        *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(puVar6 + 1);
        *(undefined1 *)((int)puVar4 + 5) = *(undefined1 *)((int)puVar6 + 3);
        *(undefined1 *)((int)puVar4 + 6) = *(undefined1 *)(puVar6 + 2);
        *(undefined1 *)((int)puVar4 + 7) = *(undefined1 *)((int)puVar6 + 5);
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 6;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    puVar4[1] = 0x11;
    *puVar4 = 0xff;
    iVar5 = (**(code **)(*DAT_016f89d0 + 0x158))(DAT_016f89d0,&local_88,param_1 + 2);
    if (iVar5 < 0) {
      return 0;
    }
  }
  else {
    param_1[2] = piVar2[2];
    (**(code **)(*(int *)piVar2[2] + 4))((int *)piVar2[2]);
  }
  return 1;
LAB_011f2c90: ;
  do {
    piVar3 = piVar1;
    piVar1 = (int *)piVar3[1];
  } while (piVar1 != (int *)0x0);
  piVar3[1] = (int)param_1;
  goto LAB_011f2c69;
}
#undef local_88
#undef local_84
#undef DAT_016fa558
#define DAT_016fa558 (*(int * *)GIMG(0x16fa558))

// FUN_011f2d20 @ 0x011f2d20 (SporeApp(V2).c:2235582) [vcall_this_explicit]
#undef DAT_016fa558
#undef DAT_016fa55c
#define DAT_016fa558 (*(undefined4 * *)GIMG(0x16fa558))
#define DAT_016fa55c (*(undefined4 *)GIMG(0x16fa55c))
void FUN_011f2d20(undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  
  puVar3 = (undefined4 *)0x0;
  for (puVar4 = DAT_016fa558; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)*puVar4) {
    if ((*(ushort *)(param_1 + 3) == *(ushort *)(puVar4 + 3)) && (param_1[4] == puVar4[4])) {
      iVar5 = (uint)*(ushort *)(puVar4 + 3) * 0xc;
      bVar9 = false;
      iVar6 = 0;
      bVar10 = true;
      pbVar7 = (byte *)(param_1 + 6);
      pbVar8 = (byte *)(puVar4 + 6);
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar9 = *pbVar7 < *pbVar8;
        bVar10 = *pbVar7 == *pbVar8;
        pbVar7 = pbVar7 + 1;
        pbVar8 = pbVar8 + 1;
      } while (bVar10);
      if (!bVar10) {
        iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      }
      if (iVar6 == 0) break;
    }
    puVar3 = puVar4;
  }
  if (puVar4 == param_1) {
    puVar1 = (undefined4 *)puVar4[1];
    if (puVar4 == DAT_016fa558) {
      if (puVar1 == (undefined4 *)0x0) {
        DAT_016fa558 = (undefined4 *)*puVar4;
      }
      else {
        DAT_016fa558 = puVar1;
        *(undefined4 *)puVar4[1] = *puVar4;
      }
    }
    else if (puVar1 == (undefined4 *)0x0) {
      *puVar3 = *puVar4;
    }
    else {
      *puVar3 = puVar4[1];
      *(undefined4 *)puVar4[1] = *puVar4;
    }
  }
  else {
    puVar3 = (undefined4 *)0x0;
    for (; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == param_1) {
        if (puVar3 != (undefined4 *)0x0) {
          puVar3[1] = puVar4[1];
        }
        break;
      }
      puVar3 = puVar4;
    }
  }
  piVar2 = (int *)param_1[2];
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    if (DAT_016fa55c == param_1[2]) {
      DAT_016fa55c = 0;
    }
    param_1[2] = 0;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}
#undef DAT_016fa558
#undef DAT_016fa55c
#define DAT_016fa558 (*(int * *)GIMG(0x16fa558))
#define DAT_016fa55c (*(int *)GIMG(0x16fa55c))

// FUN_011f2e10 @ 0x011f2e10 (SporeApp(V2).c:2235666)
bool FUN_011f2e10(int *param_1)
{
  int iVar1;
  
  param_1[1] = 0;
  *param_1 = 0;
  iVar1 = FUN_011f2c00(param_1);
  return iVar1 != 0;
}

// FUN_011f2f10 @ 0x011f2f10 (SporeApp(V2).c:2235738) [reloc_const]
void FUN_011f2f10(void *this, int param_1, int *param_2)
{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  
  *(short *)((int)this + (param_1 * 3 + 6) * 4) = (short)param_2[2];
  uVar2 = 0;
  do {
    if ((&DAT_015d0720)[uVar2 * 2] == param_2[1]) {
      uVar1 = *(undefined1 *)(uVar2 * 8 + ((int)GIMG(0x15d0724)));
      goto LAB_011f2f41;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x12);
  uVar1 = 0x11;
LAB_011f2f41: ;
  *(undefined1 *)((int)this + param_1 * 0xc + 0x1c) = uVar1;
  *(undefined1 *)((int)this + param_1 * 0xc + 0x1d) = 0;
  uVar2 = 0;
  do {
    if ((&DAT_015d06e0)[uVar2 * 2] == *param_2) {
      uVar1 = *(undefined1 *)(uVar2 * 8 + ((int)GIMG(0x15d06e4)));
      goto LAB_011f2f64;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  uVar1 = 0xff;
LAB_011f2f64: ;
  *(undefined1 *)((int)this + param_1 * 0xc + 0x1e) = uVar1;
  *(undefined1 *)((int)this + param_1 * 0xc + 0x1f) = *(undefined1 *)((int)param_2 + 10);
  uVar2 = 0;
  do {
    if ((&DAT_015d06a0)[uVar2 * 2] == *param_2) {
      if (*param_2 == 1) {
        iVar3 = (uint)*(ushort *)((int)param_2 + 10) + *(int *)(uVar2 * 8 + ((int)GIMG(0x15d06a4)));
      }
      else {
        iVar3 = *(int *)(uVar2 * 8 + ((int)GIMG(0x15d06a4)));
      }
      goto LAB_011f2f83;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  iVar3 = -1;
LAB_011f2f83: ;
  *(int *)((int)this + param_1 * 0xc + 0x20) = iVar3;
  *(undefined2 *)((int)this + param_1 * 0xc + 0x1a) = 0xffff;
  if (param_2[1] == 0x2a) {
    *(undefined4 *)((int)this + param_1 * 0xc + 0x20) = 4;
  }
  return;
}

// FUN_011f3070 @ 0x011f3070 (SporeApp(V2).c:2235822) [ci_lift, regvars]
undefined4 FUN_011f3070_ghidra(void)
{
  undefined4 in_EAX;
  undefined *puVar1;
  
  switch(in_EAX) {
  case 0: ;
  case 0x11: ;
    return 2;
  case 1: ;
    return 3;
  case 2: ;
  case 0x12: ;
  case 0x13: ;
  case 0x14: ;
    break;
  case 3: ;
  case 4: ;
  case 5: ;
    return 4;
  case 6: ;
  case 7: ;
  case 8: ;
  case 9: ;
  case 10: ;
  case 0xb: ;
  case 0xc: ;
  case 0xd: ;
    return 1;
  case 0xe: ;
  case 0x16: ;
    return 7;
  case 0xf: ;
  case 0x17: ;
    puVar1 = rw_graphics_DevCapsManager_GetD3DCAPS9();
    if ((puVar1[0xec] & 0x20) == 0) {
      return 3;
    }
    if (0xfffe01ff < *(uint *)(puVar1 + 0xc4)) {
      return 0xc;
    }
    return 3;
  case 0x10: ;
  case 0x15: ;
    return 0;
  default: ;
    return 0xffffffff;
  }
  puVar1 = rw_graphics_DevCapsManager_GetD3DCAPS9();
  if (-1 < (char)puVar1[0xec]) {
    return 2;
  }
  if (*(uint *)(puVar1 + 0xc4) < 0xfffe0200) {
    return 2;
  }
  return 0xe;
}

// FUN_011f3130 @ 0x011f3130 (SporeApp(V2).c:2235883)
#undef DAT_016f65a0
#define DAT_016f65a0 (*(undefined4 * *)GIMG(0x16f65a0))
void FUN_011f3130(undefined4 *param_1)
{
  if (DAT_016f65a0 == param_1) {
    DAT_016f65a0 = (undefined4 *)0x0;
  }
  if (param_1[2] != 0) {
    FUN_011f2d20(param_1);
  }
  return;
}
#undef DAT_016f65a0
#define DAT_016f65a0 (*(int *)GIMG(0x16f65a0))

// FUN_011f3160 @ 0x011f3160 (SporeApp(V2).c:2235897)
#undef DAT_016f65a0
#define DAT_016f65a0 (*(undefined4 * *)GIMG(0x16f65a0))
int * FUN_011f3160(void *this, int *param_1)
{
  int *piVar1;
  undefined1 *puVar2;
  uint uVar3;
  
  if (DAT_016f65a0 == this) {
    DAT_016f65a0 = (void *)0x0;
  }
  if (param_1[2] != 0) {
    FUN_011f2d20(param_1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = *(undefined2 *)((int)this + 0xc);
  *(undefined1 *)((int)param_1 + 0xf) = *(undefined1 *)((int)this + 0xf);
  param_1[4] = *(int *)((int)this + 0x10);
  param_1[5] = *(int *)((int)this + 0x14);
  uVar3 = (uint)*(ushort *)((int)this + 0xc);
  if (uVar3 != 0) {
    piVar1 = param_1 + uVar3 * 3 + 6;
    puVar2 = (undefined1 *)((int)this + uVar3 * 0xc + 0x1c);
    do {
      uVar3 = uVar3 - 1;
      *(undefined2 *)(piVar1 + -3) =
           *(undefined2 *)((int)this + (-0xc - (int)param_1) + (int)piVar1);
      *(undefined2 *)((int)piVar1 + -10) = *(undefined2 *)(puVar2 + -0xe);
      *(undefined1 *)(piVar1 + -2) = puVar2[-0xc];
      *(undefined1 *)((int)piVar1 + -7) = puVar2[-0xb];
      *(undefined1 *)((int)piVar1 + -6) = puVar2[-10];
      *(undefined1 *)((int)piVar1 + -5) = puVar2[-9];
      piVar1[-1] = *(int *)(puVar2 + -8);
      piVar1 = piVar1 + -3;
      puVar2 = puVar2 + -0xc;
    } while (uVar3 != 0);
  }
  FUN_011f2c00(param_1);
  return param_1;
}
#undef DAT_016f65a0
#define DAT_016f65a0 (*(int *)GIMG(0x16f65a0))

// FUN_011f3220 @ 0x011f3220 (SporeApp(V2).c:2235941) [ci_lift, frame]
int * FUN_011f3220_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  int *piVar8;
#define local_10 GHIDRA_FARR(byte, [16], 0x10)
  
  if ((*(byte *)((int)param_1 + 0xe) & 1) != 0) {
    *(byte *)((int)param_1 + 0xe) = *(byte *)((int)param_1 + 0xe) & 0xfe;
  }
  if ((*(byte *)((int)param_1 + 0xe) & 2) != 0) {
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0;
    local_10[3] = 0;
    local_10[4] = 0;
    local_10[5] = 0;
    local_10[6] = 0;
    local_10[7] = 0;
    local_10[8] = 0;
    local_10[9] = 0;
    local_10[10] = 0;
    local_10[0xb] = 0;
    local_10[0xc] = 0;
    local_10[0xd] = 0;
    local_10[0xe] = 0;
    local_10[0xf] = 0;
    uVar7 = 0;
    if (param_1[2] != 0) {
      FUN_011f2d20(param_1);
    }
    param_1[4] = 0;
    param_1[5] = 0;
    if ((short)param_1[3] != 0) {
      piVar8 = param_1 + 7;
      do {
        iVar5 = piVar8[1];
        if ((char)*piVar8 == -1) {
          uVar3 = FUN_011f3070();
          *(char *)piVar8 = (char)uVar3;
        }
        if (*(char *)((int)piVar8 + 2) == -1) {
          *(undefined *)((int)piVar8 + 2) = (&DAT_014f73b8)[iVar5 * 8];
        }
        if (*(char *)((int)piVar8 + 3) == -1) {
          *(undefined *)((int)piVar8 + 3) = (&DAT_014f73b9)[iVar5 * 8];
        }
        if (*(short *)((int)piVar8 + -2) == -1) {
          pbVar1 = local_10 + *(byte *)(piVar8 + -1);
          *(ushort *)((int)piVar8 + -2) = (ushort)local_10[*(byte *)(piVar8 + -1)];
          switch((char)*piVar8) {
          case '\0': ;
          case '\x04': ;
          case '\x05': ;
          case '\x06': ;
          case '\b': ;
          case '\t': ;
          case '\v': ;
          case '\r': ;
          case '\x0e': ;
          case '\x0f': ;
            *pbVar1 = *pbVar1 + 4;
            break;
          case '\x01': ;
          case '\a': ;
          case '\n': ;
          case '\f': ;
          case '\x10': ;
            *pbVar1 = *pbVar1 + 8;
            break;
          case '\x02': ;
            *pbVar1 = *pbVar1 + 0xc;
            break;
          case '\x03': ;
            *pbVar1 = *pbVar1 + 0x10;
            break;
          default: ;
            *pbVar1 = *pbVar1;
          }
        }
        else {
          switch((char)*piVar8) {
          case '\0': ;
          case '\x04': ;
          case '\x05': ;
          case '\x06': ;
          case '\b': ;
          case '\t': ;
          case '\v': ;
          case '\r': ;
          case '\x0e': ;
          case '\x0f': ;
            cVar6 = '\x04';
            break;
          case '\x01': ;
          case '\a': ;
          case '\n': ;
          case '\f': ;
          case '\x10': ;
            cVar6 = '\b';
            break;
          case '\x02': ;
            cVar6 = '\f';
            break;
          case '\x03': ;
            cVar6 = '\x10';
            break;
          default: ;
            cVar6 = '\0';
          }
          bVar2 = *(char *)((int)piVar8 + -2) + cVar6;
          if (local_10[*(byte *)(piVar8 + -1)] < bVar2) {
            local_10[*(byte *)(piVar8 + -1)] = bVar2;
          }
        }
        param_1[4] = param_1[4] | *(uint *)(&DAT_014f73bc + iVar5 * 8);
        uVar4 = rw_graphics_VertexDescriptor_ElementHashFunction(*(char *)((int)piVar8 + 2),*(byte *)((int)piVar8 + 3));
        param_1[5] = param_1[5] | uVar4;
        uVar7 = uVar7 + 1;
        piVar8 = piVar8 + 3;
      } while (uVar7 < *(ushort *)(param_1 + 3));
    }
    switch((char)param_1[(uint)*(ushort *)(param_1 + 3) * 3 + 4]) {
    case '\0': ;
    case '\x04': ;
    case '\x05': ;
    case '\x06': ;
    case '\b': ;
    case '\t': ;
    case '\v': ;
    case '\r': ;
    case '\x0e': ;
    case '\x0f': ;
      cVar6 = '\x04';
      break;
    case '\x01': ;
    case '\a': ;
    case '\n': ;
    case '\f': ;
    case '\x10': ;
      cVar6 = '\b';
      break;
    case '\x02': ;
      cVar6 = '\f';
      break;
    case '\x03': ;
      cVar6 = '\x10';
      break;
    default: ;
      cVar6 = '\0';
    }
    *(char *)((int)param_1 + 0xf) =
         *(char *)((int)param_1 + (uint)*(ushort *)(param_1 + 3) * 0xc + 0xe) + cVar6;
    *(byte *)((int)param_1 + 0xe) = *(byte *)((int)param_1 + 0xe) & 0xfd;
    iVar5 = FUN_011f2c00(param_1);
    if (iVar5 == 0) {
      return (int *)0x0;
    }
  }
  return param_1;
}
#undef local_10

// FUN_011f3480 @ 0x011f3480 (SporeApp(V2).c:2236111) [code_label]
void FUN_011f3480(void)
{
  extern uint LAB_011f3450();
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x20004);
  *(code **)(iVar1 + 0xc) = FUN_011f2e10;
  *(undefined1 **)(iVar1 + 0x10) = &LAB_011f3450;
  return;
}

// rw_graphics_VertexDescriptor_Initialize @ 0x011f34a0 (SporeApp(V2).c:2236124)
int * rw_graphics_VertexDescriptor_Initialize(undefined4 *param_1, int param_2, int param_3)
{
  int *this;
  undefined2 *puVar1;
  int *piVar2;
  
  this = (int *)*param_1;
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  *(short *)(this + 3) = (short)param_2;
  *(undefined1 *)((int)this + 0xe) = 0;
  *(undefined1 *)((int)this + 0xf) = 0;
  this[4] = 0;
  this[5] = 0;
  if (param_3 == 0) {
    if (param_2 != 0) {
      puVar1 = (undefined2 *)((int)this + param_2 * 0xc + 0x1a);
      do {
        param_2 = param_2 + -1;
        puVar1[-7] = 0;
        puVar1[-6] = 0xffff;
        *(undefined1 *)(puVar1 + -5) = 0xff;
        *(undefined1 *)((int)puVar1 + -9) = 0;
        *(undefined1 *)(puVar1 + -4) = 0xff;
        *(undefined1 *)((int)puVar1 + -7) = 0xff;
        *(undefined4 *)(puVar1 + -3) = 0xffffffff;
        puVar1 = puVar1 + -6;
      } while (param_2 != 0);
    }
    return this;
  }
  *(undefined1 *)((int)this + 0xe) = 2;
  if (param_2 != 0) {
    piVar2 = (int *)(param_3 + param_2 * 0xc);
    do {
      piVar2 = piVar2 + -3;
      param_2 = param_2 + -1;
      FUN_011f2f10(this,param_2,piVar2);
    } while (param_2 != 0);
  }
  FUN_011f3220(this);
  return this;
}

// FUN_011f3540 @ 0x011f3540 (SporeApp(V2).c:2236172) [ci_lift, regvars]
undefined4 FUN_011f3540_ghidra(void)
{
  uint in_EAX;
  undefined *puVar1;
  
  if ((in_EAX & 0x800000) != 0) {
    return 0;
  }
  if (((in_EAX & 0x400000) != 0) && (puVar1 = rw_graphics_DevCapsManager_GetD3DCAPS9(), (*(uint *)(puVar1 + 0xd4) & 1) == 0))
  {
    return 0;
  }
  return 1;
}

// FUN_011f3580 @ 0x011f3580 (SporeApp(V2).c:2236190) [vcall_this, vcall_this_explicit]
#undef DAT_016f89d0
#undef DAT_016f9138
#define DAT_016f89d0 (*(undefined4 *)GIMG(0x16f89d0))
#define DAT_016f9138 (*(int *)GIMG(0x16f9138))
void FUN_011f3580(int param_1)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if ((*(byte *)(param_1 + 0x15) & 3) != 0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x30))((void *)(*(int *)(param_1 + 4)), *(int **)(param_1 + 4));
  }
  iVar3 = 4;
  puVar4 = (undefined4 *)&DAT_016f9168;
  do {
    piVar1 = DAT_016f89d0;
    puVar5 = puVar4 + -3;
    iVar3 = iVar3 + -1;
    if (puVar4[-3] == *(int *)(param_1 + 4)) {
      *puVar5 = 0;
      puVar4[-2] = 0;
      puVar4[-1] = 0;
      (**(code **)(*piVar1 + 400))(piVar1,iVar3,0,0,0);
    }
    puVar4 = puVar5;
  } while (puVar5 != &DAT_016f9138);
  if ((*(uint *)(param_1 + 0x10) & 0x200) == 0) {
    uVar2 = (uint)*(byte *)(param_1 + 0x14);
    FUN_011f5500(uVar2,*(uint *)(param_1 + 0x10) & 0xff3fffff,*(int *)(param_1 + 0xc) * uVar2,
                 *(int *)(param_1 + 4),*(int *)(param_1 + 8) * uVar2);
    return;
  }
  FUN_011f5770(*(int *)(param_1 + 4));
  return;
}
#undef DAT_016f89d0
#undef DAT_016f9138
#define DAT_016f89d0 (*(int * *)GIMG(0x16f89d0))
#define DAT_016f9138 (*(undefined4 *)GIMG(0x16f9138))

// FUN_011f3620 @ 0x011f3620 (SporeApp(V2).c:2236228) [frame, vcall_this]
undefined4 FUN_011f3620(void *this, uint param_1_, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  byte param_1 = (byte)param_1_;
  int iVar1;
  uint uVar2;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = 0;
  local_4 = 0;
  if (((param_1 & 2) == 0) && ((*(uint *)((int)this + 0x10) & 8) == 0)) {
    uVar2 = 0x10;
  }
  if ((param_1 & 4) == 0) {
    if ((param_1 & 8) != 0) {
      uVar2 = uVar2 | 0x1000;
    }
  }
  else {
    uVar2 = uVar2 | 0x2000;
  }
  iVar1 = (**(code **)(**(int **)((int)this + 4) + 0x2c))
                    ((void *)(*(int *)((int)this + 4)), *(int **)((int)this + 4),param_2,param_3,&local_4,uVar2);
  if (iVar1 < 0) {
    return 0;
  }
  *(byte *)((int)this + 0x15) = *(byte *)((int)this + 0x15) | param_1 & 3;
  return param_3;
}
#undef local_4

// FUN_011f36d0 @ 0x011f36d0 (SporeApp(V2).c:2236274) [code_label]
int * FUN_011f36d0(int *param_1, int param_2, int param_3, uint param_4)
{
  extern uint LAB_011f3780();
  int *piVar1;
  bool bVar2;
  uint uVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  
  piVar1 = (int *)*param_1;
  uVar3 = param_4 & 3;
  if (uVar3 == 0) {
    uVar3 = 8;
  }
  else if (uVar3 == 1) {
    uVar3 = 0x208;
  }
  else {
    if (uVar3 != 2) {
      return (int *)0x0;
    }
    uVar3 = 0;
  }
  if ((param_4 & 4) != 0) {
    uVar3 = uVar3 | 0x400000;
  }
  if ((param_4 & 8) != 0) {
    uVar3 = uVar3 | 0x800000;
  }
  *piVar1 = param_2;
  piVar1[1] = 0;
  piVar1[2] = 0;
  piVar1[3] = param_3;
  piVar1[4] = uVar3;
  *(undefined1 *)(piVar1 + 5) = *(undefined1 *)(param_2 + 0xf);
  *(undefined1 *)((int)piVar1 + 0x15) = 0;
  *(undefined2 *)((int)piVar1 + 0x16) = 0;
  piVar1[6] = 0;
  uVar6 = (uint)*(byte *)(param_2 + 0xf) * param_3;
  if ((uVar3 & 0x200) != 0) {
    iVar5 = FUN_011f56b0(uVar6,&param_1,piVar1);
    if (iVar5 < 0) {
      return (int *)0x0;
    }
    goto LAB_011f37cd;
  }
  if ((uVar3 & 0x800000) == 0) {
    if ((uVar3 & 0x400000) != 0) {
      puVar4 = rw_graphics_DevCapsManager_GetD3DCAPS9();
      if ((*(uint *)(puVar4 + 0xd4) & 1) == 0) goto LAB_011f3780;
    }
    bVar2 = false;
  }
  else {
LAB_011f3780: ;
    bVar2 = true;
  }
  iVar5 = FUN_011f5330((uint)*(byte *)(piVar1 + 5),uVar3 & 0xff3fffff,uVar6,(uint)!bVar2,
                       (uint *)&param_1,(uint *)(piVar1 + 2));
  if (iVar5 < 0) {
    return (int *)0x0;
  }
LAB_011f37cd: ;
  piVar1[1] = (int)param_1;
  return piVar1;
}

// FUN_011f37e0 @ 0x011f37e0 (SporeApp(V2).c:2236344) [ci_lift, regvars, vcall_this_explicit]
undefined4 FUN_011f37e0_ghidra(uint *param_1, int *param_2)
{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *unaff_ESI;
  undefined4 *puVar6;
  undefined4 *unaff_EDI;
  int **ppiVar7;
  uint *puVar8;
  
  piVar2 = param_2;
  puVar1 = param_1;
  uVar3 = FUN_011e2300((void *)param_2[0x1e],*param_1);
  *puVar1 = uVar3;
  uVar3 = FUN_011e2300((void *)piVar2[0x1e],puVar1[6]);
  puVar1[6] = uVar3;
  uVar3 = (uint)(byte)puVar1[5] * puVar1[3];
  if ((puVar1[4] & 0x200) == 0) {
    puVar6 = (undefined4 *)puVar1[6];
    if (puVar6 != (undefined4 *)0x0) {
      ppiVar7 = &param_2;
      puVar8 = puVar1 + 2;
      iVar4 = FUN_011f3540();
      iVar4 = FUN_011f5330((uint)(byte)puVar1[5],puVar1[4] & 0xff3fffff,uVar3,iVar4,(uint *)ppiVar7,
                           puVar8);
      if (-1 < iVar4) {
        puVar1[1] = (uint)param_2;
        iVar4 = (**(code **)(*param_2 + 0x2c))
                          (param_2,(uint)(byte)puVar1[5] * puVar1[2],uVar3,&param_1,0);
        if (-1 < iVar4) {
          for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *unaff_EDI = *puVar6;
            puVar6 = puVar6 + 1;
            unaff_EDI = unaff_EDI + 1;
          }
          for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *(undefined1 *)unaff_EDI = *(undefined1 *)puVar6;
            puVar6 = (undefined4 *)((int)puVar6 + 1);
            unaff_EDI = (undefined4 *)((int)unaff_EDI + 1);
          }
          iVar4 = (**(code **)(*unaff_ESI + 0x30))(unaff_ESI);
          if (-1 < iVar4) {
            return 1;
          }
        }
      }
    }
  }
  else {
    iVar4 = FUN_011f56b0(uVar3,&param_2,puVar1);
    if (-1 < iVar4) {
      puVar1[1] = (uint)param_2;
      return 1;
    }
  }
  return 0;
}

// FUN_011f38c0 @ 0x011f38c0 (SporeApp(V2).c:2236408) [code_label]
void FUN_011f38c0(void)
{
  extern uint LAB_011f36c0();
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x20005);
  *(code **)(iVar1 + 0xc) = FUN_011f37e0;
  *(undefined1 **)(iVar1 + 0x10) = &LAB_011f36c0;
  return;
}

// FUN_011f38e0 @ 0x011f38e0 (SporeApp(V2).c:2236421)
#undef DAT_016fa5b8
#define DAT_016fa5b8 (*(undefined4 * *)GIMG(0x16fa5b8))
undefined4 FUN_011f38e0(void)
{
  DAT_016fa5b8 = 0;
  return 1;
}
#undef DAT_016fa5b8
#define DAT_016fa5b8 (*(int *)GIMG(0x16fa5b8))

// FUN_011f3900 @ 0x011f3900 (SporeApp(V2).c:2236439) [ci_lift, global_type_by_use, vcall_this_explicit, vcall_unknown_this]
#undef DAT_016f9194
#define DAT_016f9194 (*(int *)GIMG(0x16f9194))
void FUN_011f3900_ghidra(void)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  uVar2 = 0;
  do {
    if ((&DAT_016f9178)[iVar1 * 2] != 0) {
      if (uVar2 != 0) {
        (**(code **)(*DAT_016f89d0 + 0x94))(DAT_016f89d0,iVar1,0);
      }
      if (((byte)(&DAT_016f9174)[iVar1 * 2] & 9) == 9) {
        (**(code **)(*(int *)(&DAT_016f9178)[iVar1 * 2] + 8))((int *)(&DAT_016f9178)[iVar1 * 2]);
      }
      (&DAT_016f9178)[iVar1 * 2] = 0;
    }
    uVar2 = uVar2 + 8;
    iVar1 = iVar1 + 1;
  } while (uVar2 < 0x20);
  if (DAT_016f9194 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x9c))(DAT_016f89d0,0);
    DAT_016f9194 = 0;
  }
  return;
}
#undef DAT_016f9194
#define DAT_016f9194 (*(undefined4 *)GIMG(0x16f9194))

// FUN_011f3990 @ 0x011f3990 (SporeApp(V2).c:2236469)
#undef DAT_016f9194
#define DAT_016f9194 (*(int *)GIMG(0x16f9194))
void FUN_011f3990(void)
{
  DAT_016f9178 = *(undefined4 *)(PTR_DAT_015d0838 + 8);
  DAT_016f9194 = *(undefined4 *)(PTR_DAT_015d083c + 8);
  return;
}
#undef DAT_016f9194
#define DAT_016f9194 (*(undefined4 *)GIMG(0x16f9194))

// FUN_011f39b0 @ 0x011f39b0 (SporeApp(V2).c:2236479) [frame, global_type_by_use, vcall_this_explicit]
#undef DAT_016f9194
#define DAT_016f9194 (*(int *)GIMG(0x16f9194))
void FUN_011f39b0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar2 = 0;
  piVar3 = (int *)(param_1 + 0x40);
  local_4 = param_1;
  do {
    iVar5 = *piVar3;
    uVar6 = 1;
    piVar4 = (int *)0x0;
    if (iVar5 != 0) {
      uVar6 = *(uint *)(iVar5 + 4);
      if (((byte)uVar6 & 9) == 9) {
        piVar1 = *(int **)(iVar5 + 8);
        if (piVar1 != (int *)0x0) {
          if ((uVar6 & 0x1000) == 0) {
            (**(code **)(*piVar1 + 0x48))(piVar1,0,&local_8);
            piVar4 = local_8;
          }
          else {
            (**(code **)(*piVar1 + 0x48))(piVar1,*(undefined1 *)(iVar5 + 0x12),0,&local_8);
            piVar4 = local_8;
          }
        }
      }
      else {
        piVar4 = *(int **)(iVar5 + 8);
      }
    }
    piVar1 = (int *)(&DAT_016f9178)[uVar2 * 2];
    if (piVar1 == piVar4) {
      if (((byte)uVar6 & 9) == 9) {
        (**(code **)(*piVar4 + 8))(piVar4);
      }
    }
    else {
      if (((byte)(&DAT_016f9174)[uVar2 * 2] & 9) == 9) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      (**(code **)(*DAT_016f89d0 + 0x94))(DAT_016f89d0,uVar2,piVar4);
      (&DAT_016f9174)[uVar2 * 2] = uVar6;
      (&DAT_016f9178)[uVar2 * 2] = piVar4;
    }
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (uVar2 < 4);
  iVar5 = 0;
  if (*(int *)(local_4 + 0x50) != 0) {
    iVar5 = *(int *)(*(int *)(local_4 + 0x50) + 8);
  }
  if (DAT_016f9194 != iVar5) {
    (**(code **)(*DAT_016f89d0 + 0x9c))(DAT_016f89d0,iVar5);
    DAT_016f9194 = iVar5;
  }
  return;
}
#undef local_8
#undef local_4
#undef DAT_016f9194
#define DAT_016f9194 (*(undefined4 *)GIMG(0x16f9194))

// FUN_011f3ab0 @ 0x011f3ab0 (SporeApp(V2).c:2236547) [regvars]
void FUN_011f3ab0(float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *in_EAX;
  
  *in_EAX = *param_1;
  in_EAX[1] = in_EAX[1];
  in_EAX[2] = in_EAX[2];
  in_EAX[3] = in_EAX[3];
  in_EAX[4] = param_1[1];
  in_EAX[5] = in_EAX[5];
  in_EAX[6] = in_EAX[6];
  in_EAX[7] = in_EAX[7];
  in_EAX[8] = param_1[2];
  in_EAX[9] = in_EAX[9];
  in_EAX[10] = in_EAX[10];
  in_EAX[0xb] = in_EAX[0xb];
  fVar1 = param_1[4];
  *in_EAX = *in_EAX;
  in_EAX[1] = fVar1;
  in_EAX[2] = in_EAX[2];
  in_EAX[3] = in_EAX[3];
  fVar1 = param_1[5];
  in_EAX[4] = in_EAX[4];
  in_EAX[5] = fVar1;
  in_EAX[6] = in_EAX[6];
  in_EAX[7] = in_EAX[7];
  fVar1 = param_1[6];
  in_EAX[8] = in_EAX[8];
  in_EAX[9] = fVar1;
  in_EAX[10] = in_EAX[10];
  in_EAX[0xb] = in_EAX[0xb];
  fVar1 = param_1[8];
  *in_EAX = *in_EAX;
  in_EAX[1] = in_EAX[1];
  in_EAX[2] = fVar1;
  in_EAX[3] = in_EAX[3];
  fVar1 = param_1[9];
  in_EAX[4] = in_EAX[4];
  in_EAX[5] = in_EAX[5];
  in_EAX[6] = fVar1;
  in_EAX[7] = in_EAX[7];
  fVar1 = param_1[10];
  in_EAX[8] = in_EAX[8];
  in_EAX[9] = in_EAX[9];
  in_EAX[10] = fVar1;
  in_EAX[0xb] = in_EAX[0xb];
  in_EAX[0xc] = 0.0 - (param_1[0xc] * *param_1 +
                      param_1[0xd] * param_1[1] + param_1[0xe] * param_1[2]);
  in_EAX[0xd] = in_EAX[0xd];
  in_EAX[0xe] = in_EAX[0xe];
  in_EAX[0xf] = in_EAX[0xf];
  fVar1 = param_1[4];
  fVar2 = param_1[5];
  fVar3 = param_1[6];
  fVar4 = param_1[0xc];
  fVar5 = param_1[0xd];
  fVar6 = param_1[0xe];
  in_EAX[0xc] = in_EAX[0xc];
  in_EAX[0xd] = 0.0 - (fVar4 * fVar1 + fVar5 * fVar2 + fVar6 * fVar3);
  in_EAX[0xe] = in_EAX[0xe];
  in_EAX[0xf] = in_EAX[0xf];
  fVar1 = param_1[8];
  fVar2 = param_1[9];
  fVar3 = param_1[10];
  fVar4 = param_1[0xc];
  fVar5 = param_1[0xd];
  fVar6 = param_1[0xe];
  in_EAX[0xc] = in_EAX[0xc];
  in_EAX[0xd] = in_EAX[0xd];
  in_EAX[0xe] = 0.0 - (fVar4 * fVar1 + fVar5 * fVar2 + fVar6 * fVar3);
  in_EAX[0xf] = in_EAX[0xf];
  return;
}

// FUN_011f3d40 @ 0x011f3d40 (SporeApp(V2).c:2236679) [code_label, global_type_by_use, vcall_this_explicit]
#undef DAT_016f8bc4
#undef DAT_016f9198
#undef DAT_016f919c
#undef DAT_016f91a0
#undef DAT_016f91a4
#undef DAT_016f91a8
#undef DAT_016f91ac
#define DAT_016f8bc4 (*(int *)GIMG(0x16f8bc4))
#define DAT_016f9198 (*(float *)GIMG(0x16f9198))
#define DAT_016f919c (*(float *)GIMG(0x16f919c))
#define DAT_016f91a0 (*(float *)GIMG(0x16f91a0))
#define DAT_016f91a4 (*(float *)GIMG(0x16f91a4))
#define DAT_016f91a8 (*(float *)GIMG(0x16f91a8))
#define DAT_016f91ac (*(float *)GIMG(0x16f91ac))
bool FUN_011f3d40(void *this, undefined4 param_1, uint param_2)
{
  extern uint LAB_011f3ee2();
  int iVar1;
  uint uVar2;
  byte bVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar2 = 0;
  bVar3 = (param_2 & 1) != 0;
  if ((bool)bVar3) {
    uVar4 = FUN_011e0846();
    uVar5 = FUN_011e0846();
    uVar6 = FUN_011e0846();
    uVar7 = FUN_011e0846();
    uVar2 = (((int)uVar4 << 8 | (uint)uVar5 & 0xff) << 8 | (uint)uVar6 & 0xff) << 8 |
            (uint)uVar7 & 0xff;
  }
  if (*(int *)((int)this + 0x50) != 0) {
    if ((param_2 & 2) != 0) {
      bVar3 = bVar3 | 2;
    }
    if (((param_2 & 4) != 0) &&
       ((((DAT_016f8bc4 == 0x4b || (DAT_016f8bc4 == 0x4f)) || (DAT_016f8bc4 == 0x53)) ||
        (DAT_016f8bc4 == 0x49)))) {
      bVar3 = bVar3 | 4;
    }
  }
  FUN_011f39b0((int)this);
  if (((DAT_016f9198 == *(int *)((int)this + 0x78)) && (DAT_016f919c == *(int *)((int)this + 0x7c)))
     && ((DAT_016f91a0 == *(int *)((int)this + 0x80) && (DAT_016f91a4 == *(int *)((int)this + 0x84))
         ))) {
    if (ABS(DAT_016f91a8 - *(float *)((int)this + 0x88)) <= 1.1920929e-07) {
      if (ABS(DAT_016f91ac - *(float *)((int)this + 0x8c)) <= 1.1920929e-07) goto LAB_011f3ee2;
    }
  }
  DAT_016f919c = *(int *)((int)this + 0x7c);
  DAT_016f91a0 = *(int *)((int)this + 0x80);
  DAT_016f91a4 = *(int *)((int)this + 0x84);
  DAT_016f91a8 = *(float *)((int)this + 0x88);
  DAT_016f91ac = *(float *)((int)this + 0x8c);
  DAT_016f9198 = *(int *)((int)this + 0x78);
  iVar1 = (**(code **)(*DAT_016f89d0 + 0xbc))(DAT_016f89d0,(int)this + 0x78);
  if (iVar1 < 0) {
    return false;
  }
LAB_011f3ee2: ;
  iVar1 = (**(code **)(*DAT_016f89d0 + 0xac))
                    (DAT_016f89d0,0,0,bVar3,uVar2,0x3f800000,*(undefined4 *)((int)this + 0x94));
  return -1 < iVar1;
}
#undef DAT_016f8bc4
#undef DAT_016f9198
#undef DAT_016f919c
#undef DAT_016f91a0
#undef DAT_016f91a4
#undef DAT_016f91a8
#undef DAT_016f91ac
#define DAT_016f8bc4 (*(undefined4 *)GIMG(0x16f8bc4))
#define DAT_016f9198 (*(undefined4 *)GIMG(0x16f9198))
#define DAT_016f919c (*(undefined4 *)GIMG(0x16f919c))
#define DAT_016f91a0 (*(undefined4 *)GIMG(0x16f91a0))
#define DAT_016f91a4 (*(undefined4 *)GIMG(0x16f91a4))
#define DAT_016f91a8 (*(undefined4 *)GIMG(0x16f91a8))
#define DAT_016f91ac (*(undefined4 *)GIMG(0x16f91ac))

// FUN_011f3f20 @ 0x011f3f20 (SporeApp(V2).c:2236738) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f8b10
#undef DAT_016f8b20
#undef DAT_016f8b30
#undef DAT_016f8b40
#undef DAT_016f8be0
#undef DAT_016f8c70
#undef DAT_016f9110
#undef DAT_016f9198
#undef DAT_016f919c
#undef DAT_016f91a0
#undef DAT_016f91a4
#undef DAT_016f91a8
#undef DAT_016f91ac
#undef DAT_016fa5b8
#undef _DAT_016f8b1c
#undef _DAT_016f8b2c
#undef _DAT_016f8b3c
#undef _DAT_016f8b4c
#undef _DAT_016f90d0
#undef _DAT_016f90e4
#undef _DAT_016f90f0
#undef _DAT_016f90f4
#undef _DAT_016f90f8
#undef _DAT_016f90fc
#undef _DAT_016f9100
#undef _DAT_016f9104
#undef _DAT_016f9108
#undef _DAT_016f910c
#define DAT_016f8b10 (*(float *)GIMG(0x16f8b10))
#define DAT_016f8b20 (*(float *)GIMG(0x16f8b20))
#define DAT_016f8b30 (*(float *)GIMG(0x16f8b30))
#define DAT_016f8b40 (*(float *)GIMG(0x16f8b40))
#define DAT_016f8be0 (*(undefined4 *)GIMG(0x16f8be0))
#define DAT_016f8c70 (*(undefined4 *)GIMG(0x16f8c70))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
#define DAT_016f9198 (*(float *)GIMG(0x16f9198))
#define DAT_016f919c (*(float *)GIMG(0x16f919c))
#define DAT_016f91a0 (*(float *)GIMG(0x16f91a0))
#define DAT_016f91a4 (*(float *)GIMG(0x16f91a4))
#define DAT_016f91a8 (*(float *)GIMG(0x16f91a8))
#define DAT_016f91ac (*(float *)GIMG(0x16f91ac))
#define DAT_016fa5b8 (*(undefined4 * *)GIMG(0x16fa5b8))
#define _DAT_016f8b1c (*(undefined4 *)GIMG(0x16f8b1c))
#define _DAT_016f8b2c (*(undefined4 *)GIMG(0x16f8b2c))
#define _DAT_016f8b3c (*(undefined4 *)GIMG(0x16f8b3c))
#define _DAT_016f8b4c (*(undefined4 *)GIMG(0x16f8b4c))
#define _DAT_016f90d0 (*(undefined4 *)GIMG(0x16f90d0))
#define _DAT_016f90e4 (*(undefined4 *)GIMG(0x16f90e4))
#define _DAT_016f90f0 (*(undefined4 *)GIMG(0x16f90f0))
#define _DAT_016f90f4 (*(undefined4 *)GIMG(0x16f90f4))
#define _DAT_016f90f8 (*(undefined4 *)GIMG(0x16f90f8))
#define _DAT_016f90fc (*(undefined4 *)GIMG(0x16f90fc))
#define _DAT_016f9100 (*(undefined4 *)GIMG(0x16f9100))
#define _DAT_016f9104 (*(undefined4 *)GIMG(0x16f9104))
#define _DAT_016f9108 (*(undefined4 *)GIMG(0x16f9108))
#define _DAT_016f910c (*(undefined4 *)GIMG(0x16f910c))
undefined4 FUN_011f3f20(float *param_1)
{
  int iVar1;
  
  FUN_011f3ab0(param_1);
  DAT_016f8b10 = 0.0 - DAT_016f8b10;
  DAT_016f8b20 = 0.0 - DAT_016f8b20;
  _DAT_016f8b1c = 0;
  _DAT_016f8b2c = 0;
  DAT_016f8b30 = 0.0 - DAT_016f8b30;
  _DAT_016f8b3c = 0;
  DAT_016f8b40 = 0.0 - DAT_016f8b40;
  _DAT_016f8b4c = 0x3f800000;
  (**(code **)(*DAT_016f89d0 + 0xb0))(DAT_016f89d0,2,&DAT_016f8b10);
  _DAT_016f90d0 = param_1[0x19];
  _DAT_016f90e4 = param_1[0x1a];
  _DAT_016f90f0 = param_1[0x15] * param_1[0x19];
  _DAT_016f90f4 = param_1[0x16] * param_1[0x1a];
  _DAT_016f9100 = 0.0 - _DAT_016f90f0;
  _DAT_016f9104 = 0.0 - _DAT_016f90f4;
  if (param_1[0x1b] == 2.8026e-45) {
    _DAT_016f90f8 = 1.0 / (param_1[0x1d] - param_1[0x1c]);
    _DAT_016f90fc = 0;
    _DAT_016f910c = 0x3f800000;
  }
  else {
    if (param_1[0x1b] == 4.2039e-45) {
      _DAT_016f90f8 = 1.0;
    }
    else {
      _DAT_016f90f8 = param_1[0x1d] / (param_1[0x1d] - param_1[0x1c]);
    }
    _DAT_016f90fc = 0x3f800000;
    _DAT_016f910c = 0;
  }
  _DAT_016f9108 = 0.0 - param_1[0x1c] * _DAT_016f90f8;
  (**(code **)(*DAT_016f89d0 + 0xb0))(DAT_016f89d0,3,&DAT_016f90d0);
  D3DXMatrixMultiply(&DAT_016f8be0,&DAT_016f8b10,&DAT_016f90d0);
  D3DXMatrixTranspose(&DAT_016f8c70,&DAT_016f8be0);
  DAT_016f9110 = DAT_016f9110 | 0x4000;
  FUN_011f39b0((int)param_1);
  if ((((DAT_016f9198 == param_1[0x1e]) && (DAT_016f919c == param_1[0x1f])) &&
      (DAT_016f91a0 == param_1[0x20])) &&
     (((DAT_016f91a4 == param_1[0x21] && (ABS(DAT_016f91a8 - param_1[0x22]) <= 1.1920929e-07)) &&
      (ABS(DAT_016f91ac - param_1[0x23]) <= 1.1920929e-07)))) {
    DAT_016fa5b8 = param_1;
    return 1;
  }
  DAT_016f919c = param_1[0x1f];
  DAT_016f91a0 = param_1[0x20];
  DAT_016f91a4 = param_1[0x21];
  DAT_016f91a8 = param_1[0x22];
  DAT_016f91ac = param_1[0x23];
  DAT_016f9198 = param_1[0x1e];
  iVar1 = (**(code **)(*DAT_016f89d0 + 0xbc))(DAT_016f89d0,param_1 + 0x1e);
  if (-1 < iVar1) {
    DAT_016fa5b8 = param_1;
    return 1;
  }
  return 0;
}
#undef DAT_016f8b10
#undef DAT_016f8b20
#undef DAT_016f8b30
#undef DAT_016f8b40
#undef DAT_016f8be0
#undef DAT_016f8c70
#undef DAT_016f9110
#undef DAT_016f9198
#undef DAT_016f919c
#undef DAT_016f91a0
#undef DAT_016f91a4
#undef DAT_016f91a8
#undef DAT_016f91ac
#undef DAT_016fa5b8
#undef _DAT_016f8b1c
#undef _DAT_016f8b2c
#undef _DAT_016f8b3c
#undef _DAT_016f8b4c
#undef _DAT_016f90d0
#undef _DAT_016f90e4
#undef _DAT_016f90f0
#undef _DAT_016f90f4
#undef _DAT_016f90f8
#undef _DAT_016f90fc
#undef _DAT_016f9100
#undef _DAT_016f9104
#undef _DAT_016f9108
#undef _DAT_016f910c
#define DAT_016f8b10 (*(undefined4 *)GIMG(0x16f8b10))
#define DAT_016f8b20 (*(uint *)GIMG(0x16f8b20))
#define DAT_016f8b30 (*(uint *)GIMG(0x16f8b30))
#define DAT_016f8b40 (*(uint *)GIMG(0x16f8b40))
#define DAT_016f8be0 (*(float *)GIMG(0x16f8be0))
#define DAT_016f8c70 (*(float *)GIMG(0x16f8c70))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))
#define DAT_016f9198 (*(undefined4 *)GIMG(0x16f9198))
#define DAT_016f919c (*(undefined4 *)GIMG(0x16f919c))
#define DAT_016f91a0 (*(undefined4 *)GIMG(0x16f91a0))
#define DAT_016f91a4 (*(undefined4 *)GIMG(0x16f91a4))
#define DAT_016f91a8 (*(undefined4 *)GIMG(0x16f91a8))
#define DAT_016f91ac (*(undefined4 *)GIMG(0x16f91ac))
#define DAT_016fa5b8 (*(int *)GIMG(0x16fa5b8))

// FUN_011f4200 @ 0x011f4200 (SporeApp(V2).c:2236803)
void FUN_011f4200(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x3c);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    FUN_011fa050(*(uint *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}

// FUN_011f4220 @ 0x011f4220 (SporeApp(V2).c:2236820)
void FUN_011f4220(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x3c);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    FUN_011fa050(*(uint *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}

// FUN_011f4250 @ 0x011f4250 (SporeApp(V2).c:2236837) [code_label]
void FUN_011f4250(void)
{
  extern uint LAB_011f4240();
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x2000a);
  *(undefined1 **)(iVar1 + 0xc) = &LAB_011f4240;
  *(code **)(iVar1 + 0x10) = FUN_011f4220;
  return;
}

// FUN_011f42c0 @ 0x011f42c0 (SporeApp(V2).c:2236871)
int FUN_011f42c0(int param_1, void *param_2)
{
  ushort uVar1;
  int iVar2;
  
  uVar1 = (ushort)param_1;
  if ((0x3ff < uVar1) && (uVar1 < 0x800)) {
    iVar2 = FixupAtom(param_2,uVar1 - 0x400);
    param_1 = iVar2 + 0x400;
  }
  return param_1;
}

// FUN_011f44f0 @ 0x011f44f0 (SporeApp(V2).c:2236918)
undefined4 FUN_011f44f0(int param_1)
{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  
  if (*(ushort *)(param_1 + 0xc) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(ushort *)(param_1 + 0xc) | 0xfffe0000;
  }
  puVar3 = rw_graphics_DevCapsManager_GetD3DCAPS9();
  uVar1 = *(uint *)(puVar3 + 0xc4);
  if (uVar2 <= uVar1) {
    if (*(ushort *)(param_1 + 0xe) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(ushort *)(param_1 + 0xe) | 0xfffe0000;
    }
    if (uVar1 < uVar2) {
      *(short *)(param_1 + 0xe) = (short)uVar1;
    }
    if (*(ushort *)(param_1 + 0x10) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(ushort *)(param_1 + 0x10) | 0xffff0000;
    }
    uVar1 = *(uint *)(puVar3 + 0xcc);
    if (uVar2 <= uVar1) {
      if (*(ushort *)(param_1 + 0x12) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(ushort *)(param_1 + 0x12) | 0xffff0000;
      }
      if (uVar1 < uVar2) {
        *(short *)(param_1 + 0x12) = (short)uVar1;
      }
      return 1;
    }
  }
  return 0;
}

// FUN_011f45a0 @ 0x011f45a0 (SporeApp(V2).c:2236970)
#undef DAT_0170a628
#undef _DAT_0170a62c
#undef _DAT_0170a630
#define DAT_0170a628 (*(int *)GIMG(0x170a628))
#define _DAT_0170a62c (*(undefined4 *)GIMG(0x170a62c))
#define _DAT_0170a630 (*(undefined4 *)GIMG(0x170a630))
void FUN_011f45a0(void)
{
  _DAT_0170a62c = _DAT_0170a62c + -1;
  if (_DAT_0170a62c == 0) {
    FUN_011fa050(DAT_0170a628);
    DAT_0170a628 = 0;
    _DAT_0170a630 = 0;
  }
  return;
}
#undef DAT_0170a628
#undef _DAT_0170a62c
#undef _DAT_0170a630
#define DAT_0170a628 (*(uint *)GIMG(0x170a628))

// FUN_011f45d0 @ 0x011f45d0 (SporeApp(V2).c:2236986) [code_label]
#undef DAT_0170a628
#undef _DAT_0170a604
#undef _DAT_0170a62c
#define DAT_0170a628 (*(int *)GIMG(0x170a628))
#define _DAT_0170a604 (*(undefined4 *)GIMG(0x170a604))
#define _DAT_0170a62c (*(undefined4 *)GIMG(0x170a62c))
undefined * FUN_011f45d0(void)
{
  extern uint LAB_011f4420();
  if (DAT_0170a628 == 0) {
    FUN_011f4440((undefined4 *)&DAT_0170a5f0,-0x80000000,0xffffffff,0,0xffffff,0x101,0x300,0,0x300);
    _DAT_0170a604 = &LAB_011f4420;
    return &DAT_0170a5f0;
  }
  _DAT_0170a62c = _DAT_0170a62c + 1;
  return &DAT_0170a5f0;
}
#undef DAT_0170a628
#undef _DAT_0170a604
#undef _DAT_0170a62c
#define DAT_0170a628 (*(uint *)GIMG(0x170a628))

// FUN_011f4630 @ 0x011f4630 (SporeApp(V2).c:2237002) [code_label]
#undef _DAT_016fa648
#undef _DAT_016fa64c
#undef _DAT_016fa658
#undef _DAT_016fa65c
#undef _DAT_016fa660
#undef _DAT_016fa664
#undef _DAT_016fa668
#undef _DAT_016fa66c
#undef _DAT_016fa678
#undef _DAT_016fa67c
#undef _DAT_016fa680
#undef _DAT_016fa684
#undef _DAT_016fa688
#undef _DAT_016fa68c
#undef _DAT_016fa698
#undef _DAT_016fa69c
#undef _DAT_016fa6a0
#undef _DAT_016fa6a4
#undef _DAT_016fa6a8
#undef _DAT_016fa6ac
#undef _DAT_016fa6b8
#undef _DAT_016fa6bc
#undef _DAT_016fa6c0
#undef _DAT_016fa6c4
#undef _DAT_016fa6c8
#undef _DAT_016fa6cc
#undef _DAT_016fa6d8
#undef _DAT_016fa6dc
#undef _DAT_016fa6e0
#undef _DAT_016fa6e4
#undef _DAT_016fa6e8
#undef _DAT_016fa6ec
#undef _DAT_016fa6f8
#undef _DAT_016fa6fc
#undef _DAT_016fa700
#undef _DAT_016fa704
#undef _DAT_016fa708
#undef _DAT_016fa70c
#undef _DAT_016fa718
#undef _DAT_016fa71c
#undef _DAT_016fa720
#undef _DAT_016fa724
#undef _DAT_016fa728
#undef _DAT_016fa72c
#undef _DAT_016fa738
#undef _DAT_016fa73c
#undef _DAT_016fa740
#undef _DAT_016fa744
#undef _DAT_016fa748
#undef _DAT_016fa74c
#undef _DAT_016fa758
#undef _DAT_016fa75c
#undef _DAT_016fa760
#undef _DAT_016fa764
#undef _DAT_016fa768
#undef _DAT_016fa76c
#undef _DAT_016fa778
#undef _DAT_016fa77c
#undef _DAT_016fa780
#undef _DAT_016fa784
#undef _DAT_016fa788
#undef _DAT_016fa78c
#undef _DAT_016fa798
#undef _DAT_016fa79c
#undef _DAT_016fa7a0
#undef _DAT_016fa7a4
#undef _DAT_016fa7a8
#undef _DAT_016fa7ac
#undef _DAT_016fa7b8
#undef _DAT_016fa7bc
#undef _DAT_016fa7c0
#undef _DAT_016fa7c4
#undef _DAT_016fa7c8
#undef _DAT_016fa7cc
#undef _DAT_016fa7d8
#undef _DAT_016fa7dc
#undef _DAT_016fa7e0
#undef _DAT_016fa7e4
#undef _DAT_016fa7e8
#undef _DAT_016fa7ec
#undef _DAT_016fa7f8
#undef _DAT_016fa7fc
#undef _DAT_016fa800
#undef _DAT_016fa804
#undef _DAT_016fa808
#undef _DAT_016fa80c
#undef _DAT_016fa818
#undef _DAT_016fa81c
#undef _DAT_016fa820
#undef _DAT_016fa824
#undef _DAT_016fa828
#undef _DAT_016fa82c
#undef _DAT_016fa838
#undef _DAT_016fa83c
#undef _DAT_016fa840
#undef _DAT_016fa844
#undef _DAT_016fa848
#undef _DAT_016fa84c
#undef _DAT_016fa858
#undef _DAT_016fa85c
#undef _DAT_016fa860
#undef _DAT_016fa864
#undef _DAT_016fa868
#undef _DAT_016fa86c
#undef _DAT_016fa878
#undef _DAT_016fa87c
#undef _DAT_016fa880
#undef _DAT_016fa884
#undef _DAT_016fa888
#undef _DAT_016fa88c
#undef _DAT_016fa898
#undef _DAT_016fa89c
#undef _DAT_016fa8a0
#undef _DAT_016fa8a4
#undef _DAT_016fa8a8
#undef _DAT_016fa8ac
#undef _DAT_016fa8b8
#undef _DAT_016fa8bc
#undef _DAT_016fa8c0
#undef _DAT_016fa8c4
#undef _DAT_016fa8c8
#undef _DAT_016fa8cc
#undef _DAT_016fa8d8
#undef _DAT_016fa8dc
#undef _DAT_016fa8e0
#undef _DAT_016fa8e4
#undef _DAT_016fa8e8
#undef _DAT_016fa8ec
#undef _DAT_016fa8f8
#undef _DAT_016fa8fc
#undef _DAT_016fa900
#undef _DAT_016fa904
#undef _DAT_016fa908
#undef _DAT_016fa90c
#undef _DAT_016fa918
#undef _DAT_016fa91c
#undef _DAT_016fa920
#undef _DAT_016fa924
#undef _DAT_016fa928
#undef _DAT_016fa92c
#undef _DAT_016fa938
#undef _DAT_016fa93c
#undef _DAT_016fa940
#undef _DAT_016fa944
#undef _DAT_016fa948
#undef _DAT_016fa94c
#undef _DAT_016fa958
#undef _DAT_016fa95c
#undef _DAT_016fa960
#undef _DAT_016fa964
#undef _DAT_016fa968
#undef _DAT_016fa96c
#undef _DAT_016fa978
#undef _DAT_016fa97c
#undef _DAT_016fa980
#undef _DAT_016fa984
#undef _DAT_016fa988
#undef _DAT_016fa98c
#undef _DAT_016fa998
#undef _DAT_016fa99c
#undef _DAT_016fa9a0
#undef _DAT_016fa9a4
#undef _DAT_016fa9a8
#undef _DAT_016fa9ac
#undef _DAT_016fa9b8
#undef _DAT_016fa9bc
#undef _DAT_016fa9c0
#undef _DAT_016fa9c4
#undef _DAT_016fa9c8
#undef _DAT_016fa9cc
#undef _DAT_016fa9d8
#undef _DAT_016fa9dc
#undef _DAT_016fa9e0
#undef _DAT_016fa9e4
#undef _DAT_016fa9e8
#undef _DAT_016fa9ec
#undef _DAT_016fa9f8
#undef _DAT_016fa9fc
#undef _DAT_016faa00
#undef _DAT_016faa04
#undef _DAT_016faa08
#undef _DAT_016faa0c
#undef _DAT_016faa18
#undef _DAT_016faa1c
#undef _DAT_016faa20
#undef _DAT_016faa24
#undef _DAT_016faa28
#undef _DAT_016faa2c
#undef _DAT_016faa38
#undef _DAT_016faa3c
#undef _DAT_016faa40
#undef _DAT_016faa44
#undef _DAT_016faa48
#undef _DAT_016faa4c
#undef _DAT_016faa58
#undef _DAT_016faa5c
#undef _DAT_016faa60
#undef _DAT_016faa64
#undef _DAT_016faa68
#undef _DAT_016faa6c
#undef _DAT_016faa78
#undef _DAT_016faa7c
#undef _DAT_016faa80
#undef _DAT_016faa84
#undef _DAT_016faa88
#undef _DAT_016faa8c
#undef _DAT_016faa98
#undef _DAT_016faa9c
#undef _DAT_016faaa0
#undef _DAT_016faaa4
#undef _DAT_016faaa8
#undef _DAT_016faaac
#undef _DAT_016faab8
#undef _DAT_016faabc
#undef _DAT_016faac0
#undef _DAT_016faac4
#undef _DAT_016faac8
#undef _DAT_016faacc
#undef _DAT_016faad8
#undef _DAT_016faadc
#undef _DAT_016faae0
#undef _DAT_016faae4
#undef _DAT_016faae8
#undef _DAT_016faaec
#undef _DAT_016faaf8
#undef _DAT_016faafc
#undef _DAT_016fab00
#undef _DAT_016fab04
#undef _DAT_016fab08
#undef _DAT_016fab0c
#undef _DAT_016fab18
#undef _DAT_016fab1c
#undef _DAT_016fab20
#undef _DAT_016fab24
#undef _DAT_016fab28
#undef _DAT_016fab2c
#undef _DAT_016fab38
#undef _DAT_016fab3c
#undef _DAT_016fab40
#undef _DAT_016fab44
#undef _DAT_016fab48
#undef _DAT_016fab4c
#undef _DAT_016fab58
#undef _DAT_016fab5c
#undef _DAT_016fab60
#undef _DAT_016fab64
#undef _DAT_016fab68
#undef _DAT_016fab6c
#undef _DAT_016fab78
#undef _DAT_016fab7c
#undef _DAT_016fab80
#undef _DAT_016fab84
#define _DAT_016fa648 (*(undefined4 *)GIMG(0x16fa648))
#define _DAT_016fa64c (*(undefined4 *)GIMG(0x16fa64c))
#define _DAT_016fa658 (*(undefined4 *)GIMG(0x16fa658))
#define _DAT_016fa65c (*(undefined4 *)GIMG(0x16fa65c))
#define _DAT_016fa660 (*(undefined4 *)GIMG(0x16fa660))
#define _DAT_016fa664 (*(undefined4 *)GIMG(0x16fa664))
#define _DAT_016fa668 (*(undefined4 *)GIMG(0x16fa668))
#define _DAT_016fa66c (*(undefined4 *)GIMG(0x16fa66c))
#define _DAT_016fa678 (*(undefined4 *)GIMG(0x16fa678))
#define _DAT_016fa67c (*(undefined4 *)GIMG(0x16fa67c))
#define _DAT_016fa680 (*(undefined4 *)GIMG(0x16fa680))
#define _DAT_016fa684 (*(undefined4 *)GIMG(0x16fa684))
#define _DAT_016fa688 (*(undefined4 *)GIMG(0x16fa688))
#define _DAT_016fa68c (*(undefined4 *)GIMG(0x16fa68c))
#define _DAT_016fa698 (*(undefined4 *)GIMG(0x16fa698))
#define _DAT_016fa69c (*(undefined4 *)GIMG(0x16fa69c))
#define _DAT_016fa6a0 (*(undefined4 *)GIMG(0x16fa6a0))
#define _DAT_016fa6a4 (*(undefined4 *)GIMG(0x16fa6a4))
#define _DAT_016fa6a8 (*(undefined4 *)GIMG(0x16fa6a8))
#define _DAT_016fa6ac (*(undefined4 *)GIMG(0x16fa6ac))
#define _DAT_016fa6b8 (*(undefined4 *)GIMG(0x16fa6b8))
#define _DAT_016fa6bc (*(undefined4 *)GIMG(0x16fa6bc))
#define _DAT_016fa6c0 (*(undefined4 *)GIMG(0x16fa6c0))
#define _DAT_016fa6c4 (*(undefined4 *)GIMG(0x16fa6c4))
#define _DAT_016fa6c8 (*(undefined4 *)GIMG(0x16fa6c8))
#define _DAT_016fa6cc (*(undefined4 *)GIMG(0x16fa6cc))
#define _DAT_016fa6d8 (*(undefined4 *)GIMG(0x16fa6d8))
#define _DAT_016fa6dc (*(undefined4 *)GIMG(0x16fa6dc))
#define _DAT_016fa6e0 (*(undefined4 *)GIMG(0x16fa6e0))
#define _DAT_016fa6e4 (*(undefined4 *)GIMG(0x16fa6e4))
#define _DAT_016fa6e8 (*(undefined4 *)GIMG(0x16fa6e8))
#define _DAT_016fa6ec (*(undefined4 *)GIMG(0x16fa6ec))
#define _DAT_016fa6f8 (*(undefined4 *)GIMG(0x16fa6f8))
#define _DAT_016fa6fc (*(undefined4 *)GIMG(0x16fa6fc))
#define _DAT_016fa700 (*(undefined4 *)GIMG(0x16fa700))
#define _DAT_016fa704 (*(undefined4 *)GIMG(0x16fa704))
#define _DAT_016fa708 (*(undefined4 *)GIMG(0x16fa708))
#define _DAT_016fa70c (*(undefined4 *)GIMG(0x16fa70c))
#define _DAT_016fa718 (*(undefined4 *)GIMG(0x16fa718))
#define _DAT_016fa71c (*(undefined4 *)GIMG(0x16fa71c))
#define _DAT_016fa720 (*(undefined4 *)GIMG(0x16fa720))
#define _DAT_016fa724 (*(undefined4 *)GIMG(0x16fa724))
#define _DAT_016fa728 (*(undefined4 *)GIMG(0x16fa728))
#define _DAT_016fa72c (*(undefined4 *)GIMG(0x16fa72c))
#define _DAT_016fa738 (*(undefined4 *)GIMG(0x16fa738))
#define _DAT_016fa73c (*(undefined4 *)GIMG(0x16fa73c))
#define _DAT_016fa740 (*(undefined4 *)GIMG(0x16fa740))
#define _DAT_016fa744 (*(undefined4 *)GIMG(0x16fa744))
#define _DAT_016fa748 (*(undefined4 *)GIMG(0x16fa748))
#define _DAT_016fa74c (*(undefined4 *)GIMG(0x16fa74c))
#define _DAT_016fa758 (*(undefined4 *)GIMG(0x16fa758))
#define _DAT_016fa75c (*(undefined4 *)GIMG(0x16fa75c))
#define _DAT_016fa760 (*(undefined4 *)GIMG(0x16fa760))
#define _DAT_016fa764 (*(undefined4 *)GIMG(0x16fa764))
#define _DAT_016fa768 (*(undefined4 *)GIMG(0x16fa768))
#define _DAT_016fa76c (*(undefined4 *)GIMG(0x16fa76c))
#define _DAT_016fa778 (*(undefined4 *)GIMG(0x16fa778))
#define _DAT_016fa77c (*(undefined4 *)GIMG(0x16fa77c))
#define _DAT_016fa780 (*(undefined4 *)GIMG(0x16fa780))
#define _DAT_016fa784 (*(undefined4 *)GIMG(0x16fa784))
#define _DAT_016fa788 (*(undefined4 *)GIMG(0x16fa788))
#define _DAT_016fa78c (*(undefined4 *)GIMG(0x16fa78c))
#define _DAT_016fa798 (*(undefined4 *)GIMG(0x16fa798))
#define _DAT_016fa79c (*(undefined4 *)GIMG(0x16fa79c))
#define _DAT_016fa7a0 (*(undefined4 *)GIMG(0x16fa7a0))
#define _DAT_016fa7a4 (*(undefined4 *)GIMG(0x16fa7a4))
#define _DAT_016fa7a8 (*(undefined4 *)GIMG(0x16fa7a8))
#define _DAT_016fa7ac (*(undefined4 *)GIMG(0x16fa7ac))
#define _DAT_016fa7b8 (*(undefined4 *)GIMG(0x16fa7b8))
#define _DAT_016fa7bc (*(undefined4 *)GIMG(0x16fa7bc))
#define _DAT_016fa7c0 (*(undefined4 *)GIMG(0x16fa7c0))
#define _DAT_016fa7c4 (*(undefined4 *)GIMG(0x16fa7c4))
#define _DAT_016fa7c8 (*(undefined4 *)GIMG(0x16fa7c8))
#define _DAT_016fa7cc (*(undefined4 *)GIMG(0x16fa7cc))
#define _DAT_016fa7d8 (*(undefined4 *)GIMG(0x16fa7d8))
#define _DAT_016fa7dc (*(undefined4 *)GIMG(0x16fa7dc))
#define _DAT_016fa7e0 (*(undefined4 *)GIMG(0x16fa7e0))
#define _DAT_016fa7e4 (*(undefined4 *)GIMG(0x16fa7e4))
#define _DAT_016fa7e8 (*(undefined4 *)GIMG(0x16fa7e8))
#define _DAT_016fa7ec (*(undefined4 *)GIMG(0x16fa7ec))
#define _DAT_016fa7f8 (*(undefined4 *)GIMG(0x16fa7f8))
#define _DAT_016fa7fc (*(undefined4 *)GIMG(0x16fa7fc))
#define _DAT_016fa800 (*(undefined4 *)GIMG(0x16fa800))
#define _DAT_016fa804 (*(undefined4 *)GIMG(0x16fa804))
#define _DAT_016fa808 (*(undefined4 *)GIMG(0x16fa808))
#define _DAT_016fa80c (*(undefined4 *)GIMG(0x16fa80c))
#define _DAT_016fa818 (*(undefined4 *)GIMG(0x16fa818))
#define _DAT_016fa81c (*(undefined4 *)GIMG(0x16fa81c))
#define _DAT_016fa820 (*(undefined4 *)GIMG(0x16fa820))
#define _DAT_016fa824 (*(undefined4 *)GIMG(0x16fa824))
#define _DAT_016fa828 (*(undefined4 *)GIMG(0x16fa828))
#define _DAT_016fa82c (*(undefined4 *)GIMG(0x16fa82c))
#define _DAT_016fa838 (*(undefined4 *)GIMG(0x16fa838))
#define _DAT_016fa83c (*(undefined4 *)GIMG(0x16fa83c))
#define _DAT_016fa840 (*(undefined4 *)GIMG(0x16fa840))
#define _DAT_016fa844 (*(undefined4 *)GIMG(0x16fa844))
#define _DAT_016fa848 (*(undefined4 *)GIMG(0x16fa848))
#define _DAT_016fa84c (*(undefined4 *)GIMG(0x16fa84c))
#define _DAT_016fa858 (*(undefined4 *)GIMG(0x16fa858))
#define _DAT_016fa85c (*(undefined4 *)GIMG(0x16fa85c))
#define _DAT_016fa860 (*(undefined4 *)GIMG(0x16fa860))
#define _DAT_016fa864 (*(undefined4 *)GIMG(0x16fa864))
#define _DAT_016fa868 (*(undefined4 *)GIMG(0x16fa868))
#define _DAT_016fa86c (*(undefined4 *)GIMG(0x16fa86c))
#define _DAT_016fa878 (*(undefined4 *)GIMG(0x16fa878))
#define _DAT_016fa87c (*(undefined4 *)GIMG(0x16fa87c))
#define _DAT_016fa880 (*(undefined4 *)GIMG(0x16fa880))
#define _DAT_016fa884 (*(undefined4 *)GIMG(0x16fa884))
#define _DAT_016fa888 (*(undefined4 *)GIMG(0x16fa888))
#define _DAT_016fa88c (*(undefined4 *)GIMG(0x16fa88c))
#define _DAT_016fa898 (*(undefined4 *)GIMG(0x16fa898))
#define _DAT_016fa89c (*(undefined4 *)GIMG(0x16fa89c))
#define _DAT_016fa8a0 (*(undefined4 *)GIMG(0x16fa8a0))
#define _DAT_016fa8a4 (*(undefined4 *)GIMG(0x16fa8a4))
#define _DAT_016fa8a8 (*(undefined4 *)GIMG(0x16fa8a8))
#define _DAT_016fa8ac (*(undefined4 *)GIMG(0x16fa8ac))
#define _DAT_016fa8b8 (*(undefined4 *)GIMG(0x16fa8b8))
#define _DAT_016fa8bc (*(undefined4 *)GIMG(0x16fa8bc))
#define _DAT_016fa8c0 (*(undefined4 *)GIMG(0x16fa8c0))
#define _DAT_016fa8c4 (*(undefined4 *)GIMG(0x16fa8c4))
#define _DAT_016fa8c8 (*(undefined4 *)GIMG(0x16fa8c8))
#define _DAT_016fa8cc (*(undefined4 *)GIMG(0x16fa8cc))
#define _DAT_016fa8d8 (*(undefined4 *)GIMG(0x16fa8d8))
#define _DAT_016fa8dc (*(undefined4 *)GIMG(0x16fa8dc))
#define _DAT_016fa8e0 (*(undefined4 *)GIMG(0x16fa8e0))
#define _DAT_016fa8e4 (*(undefined4 *)GIMG(0x16fa8e4))
#define _DAT_016fa8e8 (*(undefined4 *)GIMG(0x16fa8e8))
#define _DAT_016fa8ec (*(undefined4 *)GIMG(0x16fa8ec))
#define _DAT_016fa8f8 (*(undefined4 *)GIMG(0x16fa8f8))
#define _DAT_016fa8fc (*(undefined4 *)GIMG(0x16fa8fc))
#define _DAT_016fa900 (*(undefined4 *)GIMG(0x16fa900))
#define _DAT_016fa904 (*(undefined4 *)GIMG(0x16fa904))
#define _DAT_016fa908 (*(undefined4 *)GIMG(0x16fa908))
#define _DAT_016fa90c (*(undefined4 *)GIMG(0x16fa90c))
#define _DAT_016fa918 (*(undefined4 *)GIMG(0x16fa918))
#define _DAT_016fa91c (*(undefined4 *)GIMG(0x16fa91c))
#define _DAT_016fa920 (*(undefined4 *)GIMG(0x16fa920))
#define _DAT_016fa924 (*(undefined4 *)GIMG(0x16fa924))
#define _DAT_016fa928 (*(undefined4 *)GIMG(0x16fa928))
#define _DAT_016fa92c (*(undefined4 *)GIMG(0x16fa92c))
#define _DAT_016fa938 (*(undefined4 *)GIMG(0x16fa938))
#define _DAT_016fa93c (*(undefined4 *)GIMG(0x16fa93c))
#define _DAT_016fa940 (*(undefined4 *)GIMG(0x16fa940))
#define _DAT_016fa944 (*(undefined4 *)GIMG(0x16fa944))
#define _DAT_016fa948 (*(undefined4 *)GIMG(0x16fa948))
#define _DAT_016fa94c (*(undefined4 *)GIMG(0x16fa94c))
#define _DAT_016fa958 (*(undefined4 *)GIMG(0x16fa958))
#define _DAT_016fa95c (*(undefined4 *)GIMG(0x16fa95c))
#define _DAT_016fa960 (*(undefined4 *)GIMG(0x16fa960))
#define _DAT_016fa964 (*(undefined4 *)GIMG(0x16fa964))
#define _DAT_016fa968 (*(undefined4 *)GIMG(0x16fa968))
#define _DAT_016fa96c (*(undefined4 *)GIMG(0x16fa96c))
#define _DAT_016fa978 (*(undefined4 *)GIMG(0x16fa978))
#define _DAT_016fa97c (*(undefined4 *)GIMG(0x16fa97c))
#define _DAT_016fa980 (*(undefined4 *)GIMG(0x16fa980))
#define _DAT_016fa984 (*(undefined4 *)GIMG(0x16fa984))
#define _DAT_016fa988 (*(undefined4 *)GIMG(0x16fa988))
#define _DAT_016fa98c (*(undefined4 *)GIMG(0x16fa98c))
#define _DAT_016fa998 (*(undefined4 *)GIMG(0x16fa998))
#define _DAT_016fa99c (*(undefined4 *)GIMG(0x16fa99c))
#define _DAT_016fa9a0 (*(undefined4 *)GIMG(0x16fa9a0))
#define _DAT_016fa9a4 (*(undefined4 *)GIMG(0x16fa9a4))
#define _DAT_016fa9a8 (*(undefined4 *)GIMG(0x16fa9a8))
#define _DAT_016fa9ac (*(undefined4 *)GIMG(0x16fa9ac))
#define _DAT_016fa9b8 (*(undefined4 *)GIMG(0x16fa9b8))
#define _DAT_016fa9bc (*(undefined4 *)GIMG(0x16fa9bc))
#define _DAT_016fa9c0 (*(undefined4 *)GIMG(0x16fa9c0))
#define _DAT_016fa9c4 (*(undefined4 *)GIMG(0x16fa9c4))
#define _DAT_016fa9c8 (*(undefined4 *)GIMG(0x16fa9c8))
#define _DAT_016fa9cc (*(undefined4 *)GIMG(0x16fa9cc))
#define _DAT_016fa9d8 (*(undefined4 *)GIMG(0x16fa9d8))
#define _DAT_016fa9dc (*(undefined4 *)GIMG(0x16fa9dc))
#define _DAT_016fa9e0 (*(undefined4 *)GIMG(0x16fa9e0))
#define _DAT_016fa9e4 (*(undefined4 *)GIMG(0x16fa9e4))
#define _DAT_016fa9e8 (*(undefined4 *)GIMG(0x16fa9e8))
#define _DAT_016fa9ec (*(undefined4 *)GIMG(0x16fa9ec))
#define _DAT_016fa9f8 (*(undefined4 *)GIMG(0x16fa9f8))
#define _DAT_016fa9fc (*(undefined4 *)GIMG(0x16fa9fc))
#define _DAT_016faa00 (*(undefined4 *)GIMG(0x16faa00))
#define _DAT_016faa04 (*(undefined4 *)GIMG(0x16faa04))
#define _DAT_016faa08 (*(undefined4 *)GIMG(0x16faa08))
#define _DAT_016faa0c (*(undefined4 *)GIMG(0x16faa0c))
#define _DAT_016faa18 (*(undefined4 *)GIMG(0x16faa18))
#define _DAT_016faa1c (*(undefined4 *)GIMG(0x16faa1c))
#define _DAT_016faa20 (*(undefined4 *)GIMG(0x16faa20))
#define _DAT_016faa24 (*(undefined4 *)GIMG(0x16faa24))
#define _DAT_016faa28 (*(undefined4 *)GIMG(0x16faa28))
#define _DAT_016faa2c (*(undefined4 *)GIMG(0x16faa2c))
#define _DAT_016faa38 (*(undefined4 *)GIMG(0x16faa38))
#define _DAT_016faa3c (*(undefined4 *)GIMG(0x16faa3c))
#define _DAT_016faa40 (*(undefined4 *)GIMG(0x16faa40))
#define _DAT_016faa44 (*(undefined4 *)GIMG(0x16faa44))
#define _DAT_016faa48 (*(undefined4 *)GIMG(0x16faa48))
#define _DAT_016faa4c (*(undefined4 *)GIMG(0x16faa4c))
#define _DAT_016faa58 (*(undefined4 *)GIMG(0x16faa58))
#define _DAT_016faa5c (*(undefined4 *)GIMG(0x16faa5c))
#define _DAT_016faa60 (*(undefined4 *)GIMG(0x16faa60))
#define _DAT_016faa64 (*(undefined4 *)GIMG(0x16faa64))
#define _DAT_016faa68 (*(undefined4 *)GIMG(0x16faa68))
#define _DAT_016faa6c (*(undefined4 *)GIMG(0x16faa6c))
#define _DAT_016faa78 (*(undefined4 *)GIMG(0x16faa78))
#define _DAT_016faa7c (*(undefined4 *)GIMG(0x16faa7c))
#define _DAT_016faa80 (*(undefined4 *)GIMG(0x16faa80))
#define _DAT_016faa84 (*(undefined4 *)GIMG(0x16faa84))
#define _DAT_016faa88 (*(undefined4 *)GIMG(0x16faa88))
#define _DAT_016faa8c (*(undefined4 *)GIMG(0x16faa8c))
#define _DAT_016faa98 (*(undefined4 *)GIMG(0x16faa98))
#define _DAT_016faa9c (*(undefined4 *)GIMG(0x16faa9c))
#define _DAT_016faaa0 (*(undefined4 *)GIMG(0x16faaa0))
#define _DAT_016faaa4 (*(undefined4 *)GIMG(0x16faaa4))
#define _DAT_016faaa8 (*(undefined4 *)GIMG(0x16faaa8))
#define _DAT_016faaac (*(undefined4 *)GIMG(0x16faaac))
#define _DAT_016faab8 (*(undefined4 *)GIMG(0x16faab8))
#define _DAT_016faabc (*(undefined4 *)GIMG(0x16faabc))
#define _DAT_016faac0 (*(undefined4 *)GIMG(0x16faac0))
#define _DAT_016faac4 (*(undefined4 *)GIMG(0x16faac4))
#define _DAT_016faac8 (*(undefined4 *)GIMG(0x16faac8))
#define _DAT_016faacc (*(undefined4 *)GIMG(0x16faacc))
#define _DAT_016faad8 (*(undefined4 *)GIMG(0x16faad8))
#define _DAT_016faadc (*(undefined4 *)GIMG(0x16faadc))
#define _DAT_016faae0 (*(undefined4 *)GIMG(0x16faae0))
#define _DAT_016faae4 (*(undefined4 *)GIMG(0x16faae4))
#define _DAT_016faae8 (*(undefined4 *)GIMG(0x16faae8))
#define _DAT_016faaec (*(undefined4 *)GIMG(0x16faaec))
#define _DAT_016faaf8 (*(undefined4 *)GIMG(0x16faaf8))
#define _DAT_016faafc (*(undefined4 *)GIMG(0x16faafc))
#define _DAT_016fab00 (*(undefined4 *)GIMG(0x16fab00))
#define _DAT_016fab04 (*(undefined4 *)GIMG(0x16fab04))
#define _DAT_016fab08 (*(undefined4 *)GIMG(0x16fab08))
#define _DAT_016fab0c (*(undefined4 *)GIMG(0x16fab0c))
#define _DAT_016fab18 (*(undefined4 *)GIMG(0x16fab18))
#define _DAT_016fab1c (*(undefined4 *)GIMG(0x16fab1c))
#define _DAT_016fab20 (*(undefined4 *)GIMG(0x16fab20))
#define _DAT_016fab24 (*(undefined4 *)GIMG(0x16fab24))
#define _DAT_016fab28 (*(undefined4 *)GIMG(0x16fab28))
#define _DAT_016fab2c (*(undefined4 *)GIMG(0x16fab2c))
#define _DAT_016fab38 (*(undefined4 *)GIMG(0x16fab38))
#define _DAT_016fab3c (*(undefined4 *)GIMG(0x16fab3c))
#define _DAT_016fab40 (*(undefined4 *)GIMG(0x16fab40))
#define _DAT_016fab44 (*(undefined4 *)GIMG(0x16fab44))
#define _DAT_016fab48 (*(undefined4 *)GIMG(0x16fab48))
#define _DAT_016fab4c (*(undefined4 *)GIMG(0x16fab4c))
#define _DAT_016fab58 (*(undefined4 *)GIMG(0x16fab58))
#define _DAT_016fab5c (*(undefined4 *)GIMG(0x16fab5c))
#define _DAT_016fab60 (*(undefined4 *)GIMG(0x16fab60))
#define _DAT_016fab64 (*(undefined4 *)GIMG(0x16fab64))
#define _DAT_016fab68 (*(undefined4 *)GIMG(0x16fab68))
#define _DAT_016fab6c (*(undefined4 *)GIMG(0x16fab6c))
#define _DAT_016fab78 (*(undefined4 *)GIMG(0x16fab78))
#define _DAT_016fab7c (*(undefined4 *)GIMG(0x16fab7c))
#define _DAT_016fab80 (*(undefined4 *)GIMG(0x16fab80))
#define _DAT_016fab84 (*(undefined4 *)GIMG(0x16fab84))
void FUN_011f4630(void)
{
  extern uint LAB_011fa370();
  extern uint LAB_011fa8c0();
  extern uint LAB_011fa8f0();
  extern uint LAB_011faa50();
  extern uint LAB_011faae0();
  extern uint LAB_011fab60();
  extern uint LAB_011faf00();
  extern uint LAB_011faf30();
  extern uint LAB_011faf60();
  extern uint LAB_011fb1c0();
  extern uint LAB_011fb1f0();
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_016fa5e8;
  for (iVar1 = 0x4000; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_016fa65c = FUN_011fb220;
  _DAT_016fa660 = FUN_011fb220;
  _DAT_016fa67c = &LAB_011fb1f0;
  _DAT_016fa680 = &LAB_011fb1f0;
  _DAT_016fa658 = FUN_011fb220;
  _DAT_016fa648 = 3;
  _DAT_016fa64c = 0;
  DAT_016fa650 = 0;
  DAT_016fa651 = 0;
  _DAT_016fa664 = 0;
  _DAT_016fa678 = &LAB_011fb1c0;
  _DAT_016fa668 = 4;
  _DAT_016fa66c = 0;
  DAT_016fa670 = 0;
  DAT_016fa671 = 0;
  _DAT_016fa684 = &LAB_011fa370;
  _DAT_016fa698 = FUN_011fb220;
  _DAT_016fa69c = FUN_011fb220;
  _DAT_016fa6a0 = FUN_011fb220;
  _DAT_016fa688 = 5;
  _DAT_016fa68c = 0;
  DAT_016fa690 = 0;
  DAT_016fa691 = 0;
  _DAT_016fa6a4 = FUN_011fa310;
  _DAT_016fa6b8 = 0;
  _DAT_016fa6bc = 0;
  _DAT_016fa6c0 = 0;
  _DAT_016fa6a8 = 6;
  _DAT_016fa6ac = 0;
  DAT_016fa6b0 = 0;
  DAT_016fa6b1 = 0;
  _DAT_016fa6c4 = FUN_011fa630;
  _DAT_016fa6d8 = 0;
  _DAT_016fa6dc = 0;
  _DAT_016fa6e0 = 0;
  _DAT_016fa6c8 = 7;
  _DAT_016fa6cc = 0;
  DAT_016fa6d0 = 0;
  DAT_016fa6d1 = 0;
  _DAT_016fa6e4 = FUN_011fa4f0;
  _DAT_016fa6f8 = 0;
  _DAT_016fa6fc = 0;
  _DAT_016fa700 = 0;
  _DAT_016fa6e8 = 8;
  _DAT_016fa6ec = 0;
  DAT_016fa6f0 = 0;
  DAT_016fa6f1 = 0;
  _DAT_016fa704 = FUN_011fa5a0;
  _DAT_016fa718 = 0;
  _DAT_016fa71c = 0;
  _DAT_016fa720 = 0;
  _DAT_016fa708 = 9;
  _DAT_016fa70c = 0;
  DAT_016fa710 = 0;
  DAT_016fa711 = 0;
  _DAT_016fa724 = FUN_011fa480;
  _DAT_016fa738 = 0;
  _DAT_016fa73c = 0;
  _DAT_016fa740 = 0;
  _DAT_016fa728 = 10;
  _DAT_016fa72c = 0;
  DAT_016fa730 = 0;
  DAT_016fa731 = 0;
  _DAT_016fa744 = FUN_011fa6d0;
  _DAT_016fa758 = 0;
  _DAT_016fa75c = 0;
  _DAT_016fa760 = 0;
  _DAT_016fa748 = 0xb;
  _DAT_016fa74c = 0;
  DAT_016fa750 = 0;
  DAT_016fa751 = 0;
  _DAT_016fa764 = &LAB_011fa8c0;
  _DAT_016fa778 = 0;
  _DAT_016fa77c = 0;
  _DAT_016fa780 = 0;
  _DAT_016fa768 = 0xc;
  _DAT_016fa76c = 0;
  DAT_016fa770 = 0;
  DAT_016fa771 = 0;
  _DAT_016fa784 = &LAB_011fa8f0;
  _DAT_016fa798 = 0;
  _DAT_016fa79c = 0;
  _DAT_016fa7a0 = 0;
  _DAT_016fa788 = 0xd;
  _DAT_016fa78c = 0;
  DAT_016fa790 = 0;
  DAT_016fa791 = 0;
  _DAT_016fa7a4 = FUN_011fa920;
  _DAT_016fa7b8 = 0;
  _DAT_016fa7bc = 0;
  _DAT_016fa7c0 = 0;
  _DAT_016fa7a8 = 0xe;
  _DAT_016fa7ac = 0;
  DAT_016fa7b0 = 0;
  DAT_016fa7b1 = 0;
  _DAT_016fa7c4 = FUN_011fa9d0;
  _DAT_016fa7d8 = 0;
  _DAT_016fa7dc = 0;
  _DAT_016fa7e0 = 0;
  _DAT_016fa7c8 = 0xf;
  _DAT_016fa7cc = 0;
  DAT_016fa7d0 = 0;
  DAT_016fa7d1 = 0;
  _DAT_016fa7e4 = &LAB_011faa50;
  _DAT_016fa7f8 = 0;
  _DAT_016fa7fc = 0;
  _DAT_016fa800 = 0;
  _DAT_016fa7e8 = 0x10;
  _DAT_016fa7ec = 0;
  DAT_016fa7f0 = 0;
  DAT_016fa7f1 = 0;
  _DAT_016fa804 = FUN_011faa80;
  _DAT_016fa818 = 0;
  _DAT_016fa81c = 0;
  _DAT_016fa820 = 0;
  _DAT_016fa808 = 0x11;
  _DAT_016fa80c = 0;
  DAT_016fa810 = 0;
  DAT_016fa811 = 0;
  _DAT_016fa824 = &LAB_011faae0;
  _DAT_016fa838 = 0;
  _DAT_016fa83c = 0;
  _DAT_016fa840 = 0;
  _DAT_016fa828 = 0x12;
  _DAT_016fa82c = 0;
  DAT_016fa830 = 0;
  DAT_016fa831 = 0;
  _DAT_016fa844 = FUN_011fab10;
  _DAT_016fa858 = 0;
  _DAT_016fa85c = 0;
  _DAT_016fa860 = 0;
  _DAT_016fa848 = 0x13;
  _DAT_016fa84c = 0;
  DAT_016fa850 = 0;
  DAT_016fa851 = 0;
  _DAT_016fa864 = &LAB_011fab60;
  _DAT_016fa878 = 0;
  _DAT_016fa87c = 0;
  _DAT_016fa880 = 0;
  _DAT_016fa868 = 0x14;
  _DAT_016fa86c = 0;
  DAT_016fa870 = 0;
  DAT_016fa871 = 0;
  _DAT_016fa884 = FUN_011fbea0;
  _DAT_016fa898 = 0;
  _DAT_016fa89c = 0;
  _DAT_016fa8a0 = 0;
  _DAT_016fa888 = 0x15;
  _DAT_016fa88c = 0;
  DAT_016fa890 = 0;
  DAT_016fa891 = 0;
  _DAT_016fa8a4 = FUN_011fab90;
  _DAT_016fa8b8 = 0;
  _DAT_016fa8bc = 0;
  _DAT_016fa8c0 = 0;
  _DAT_016fa8a8 = 0x16;
  _DAT_016fa8ac = 0;
  DAT_016fa8b0 = 0;
  DAT_016fa8b1 = 0;
  _DAT_016fa8c4 = FUN_011fbf50;
  _DAT_016fa8d8 = 0;
  _DAT_016fa8dc = 0;
  _DAT_016fa8e0 = 0;
  _DAT_016fa8c8 = 0x17;
  _DAT_016fa8cc = 0;
  DAT_016fa8d0 = 0;
  DAT_016fa8d1 = 0;
  _DAT_016fa8e4 = FUN_011fcbc0;
  _DAT_016fa8f8 = 0;
  _DAT_016fa8fc = 0;
  _DAT_016fa900 = 0;
  _DAT_016fa8e8 = 0x18;
  _DAT_016fa8ec = 0;
  DAT_016fa8f0 = 0;
  DAT_016fa8f1 = 0;
  _DAT_016fa904 = FUN_011fac30;
  _DAT_016fa918 = 0;
  _DAT_016fa91c = 0;
  _DAT_016fa920 = 0;
  _DAT_016fa908 = 0x19;
  _DAT_016fa90c = 0;
  DAT_016fa910 = 0;
  DAT_016fa911 = 0;
  _DAT_016fa924 = FUN_011fc040;
  _DAT_016fa938 = 0;
  _DAT_016fa93c = 0;
  _DAT_016fa940 = 0;
  _DAT_016fa928 = 0x1a;
  _DAT_016fa92c = 0;
  DAT_016fa930 = 0;
  DAT_016fa931 = 0;
  _DAT_016fa944 = FUN_011fc120;
  _DAT_016fa958 = 0;
  _DAT_016fa95c = 0;
  _DAT_016fa960 = 0;
  _DAT_016fa948 = 0x1b;
  _DAT_016fa94c = 0;
  DAT_016fa950 = 0;
  DAT_016fa951 = 0;
  _DAT_016fa964 = FUN_011fad70;
  _DAT_016fa978 = 0;
  _DAT_016fa97c = 0;
  _DAT_016fa980 = 0;
  _DAT_016fa968 = 0x1c;
  _DAT_016fa96c = 0;
  DAT_016fa970 = 0;
  DAT_016fa971 = 0;
  _DAT_016fa984 = FUN_011fc200;
  _DAT_016fa998 = 0;
  _DAT_016fa99c = 0;
  _DAT_016fa9a0 = 0;
  _DAT_016fa988 = 0x1d;
  _DAT_016fa98c = 0;
  DAT_016fa990 = 0;
  DAT_016fa991 = 0;
  _DAT_016fa9a4 = FUN_011face0;
  _DAT_016fa9b8 = 0;
  _DAT_016fa9bc = 0;
  _DAT_016fa9c0 = 0;
  _DAT_016fa9a8 = 0x1e;
  _DAT_016fa9ac = 0;
  DAT_016fa9b0 = 0;
  DAT_016fa9b1 = 0;
  _DAT_016fa9c4 = FUN_011fc3d0;
  _DAT_016fa9d8 = 0;
  _DAT_016fa9dc = 0;
  _DAT_016fa9e0 = 0;
  _DAT_016fa9c8 = 0x1f;
  _DAT_016fa9cc = 0;
  DAT_016fa9d0 = 0;
  DAT_016fa9d1 = 0;
  _DAT_016fa9e4 = FUN_011fae40;
  _DAT_016fa9f8 = 0;
  _DAT_016fa9fc = 0;
  _DAT_016faa00 = 0;
  _DAT_016fa9e8 = 0x20;
  _DAT_016fa9ec = 0;
  DAT_016fa9f0 = 0;
  DAT_016fa9f1 = 0;
  _DAT_016faa04 = FUN_011fcc70;
  _DAT_016faa18 = 0;
  _DAT_016faa1c = 0;
  _DAT_016faa20 = 0;
  _DAT_016faa08 = 0x21;
  _DAT_016faa0c = 0;
  DAT_016faa10 = 0;
  DAT_016faa11 = 0;
  _DAT_016faa24 = FUN_011faea0;
  _DAT_016faa38 = 0;
  _DAT_016faa3c = 0;
  _DAT_016faa40 = 0;
  _DAT_016faa28 = 0x22;
  _DAT_016faa2c = 0;
  DAT_016faa30 = 0;
  DAT_016faa31 = 0;
  _DAT_016faa44 = &LAB_011faf00;
  _DAT_016faa58 = 0;
  _DAT_016faa5c = 0;
  _DAT_016faa60 = 0;
  _DAT_016faa48 = 0x23;
  _DAT_016faa4c = 0;
  DAT_016faa50 = 0;
  DAT_016faa51 = 0;
  _DAT_016faa64 = &LAB_011faf30;
  _DAT_016faa78 = 0;
  _DAT_016faa7c = 0;
  _DAT_016faa80 = 0;
  _DAT_016faa68 = 0x24;
  _DAT_016faa6c = 0;
  DAT_016faa70 = 0;
  DAT_016faa71 = 0;
  _DAT_016faa84 = &LAB_011faf60;
  _DAT_016faa98 = 0;
  _DAT_016faa9c = 0;
  _DAT_016faaa0 = 0;
  _DAT_016faa88 = 0x25;
  _DAT_016faa8c = 0;
  DAT_016faa90 = 0;
  DAT_016faa91 = 0;
  _DAT_016faaa4 = FUN_011fc470;
  _DAT_016faab8 = 0;
  _DAT_016faabc = 0;
  _DAT_016faac0 = 0;
  _DAT_016faaa8 = 0x26;
  _DAT_016faaac = 0;
  DAT_016faab0 = 0;
  DAT_016faab1 = 0;
  _DAT_016faac4 = FUN_011faf90;
  _DAT_016faad8 = 0;
  _DAT_016faadc = 0;
  _DAT_016faae0 = 0;
  _DAT_016faac8 = 0x27;
  _DAT_016faacc = 0;
  DAT_016faad0 = 0;
  DAT_016faad1 = 0;
  _DAT_016faae4 = FUN_011fb030;
  _DAT_016faaf8 = 0;
  _DAT_016faafc = 0;
  _DAT_016fab00 = 0;
  _DAT_016faae8 = 0x28;
  _DAT_016faaec = 0;
  DAT_016faaf0 = 0;
  DAT_016faaf1 = 0;
  _DAT_016fab04 = FUN_011fb0f0;
  _DAT_016fab18 = 0;
  _DAT_016fab1c = 0;
  _DAT_016fab20 = 0;
  _DAT_016fab08 = 0x29;
  _DAT_016fab0c = 0;
  DAT_016fab10 = 0;
  DAT_016fab11 = 0;
  _DAT_016fab24 = FUN_011fbce0;
  _DAT_016fab38 = 0;
  _DAT_016fab3c = 0;
  _DAT_016fab40 = 0;
  _DAT_016fab28 = 0x2a;
  _DAT_016fab2c = 0;
  DAT_016fab30 = 0;
  DAT_016fab31 = 0;
  _DAT_016fab44 = FUN_011fbda0;
  _DAT_016fab58 = 0;
  _DAT_016fab5c = 0;
  _DAT_016fab60 = 0;
  _DAT_016fab48 = 0x2b;
  _DAT_016fab4c = 0;
  DAT_016fab50 = 0;
  DAT_016fab51 = 0;
  _DAT_016fab64 = FUN_011fbbf0;
  _DAT_016fab78 = 0;
  _DAT_016fab7c = 0;
  _DAT_016fab80 = 0;
  _DAT_016fab68 = 0x2c;
  _DAT_016fab6c = 0;
  DAT_016fab70 = 0;
  DAT_016fab71 = 0;
  _DAT_016fab84 = FUN_011fa410;
  FUN_011f45d0();
  return;
}
#undef _DAT_016fa648
#undef _DAT_016fa64c
#undef _DAT_016fa658
#undef _DAT_016fa65c
#undef _DAT_016fa660
#undef _DAT_016fa664
#undef _DAT_016fa668
#undef _DAT_016fa66c
#undef _DAT_016fa678
#undef _DAT_016fa67c
#undef _DAT_016fa680
#undef _DAT_016fa684
#undef _DAT_016fa688
#undef _DAT_016fa68c
#undef _DAT_016fa698
#undef _DAT_016fa69c
#undef _DAT_016fa6a0
#undef _DAT_016fa6a4
#undef _DAT_016fa6a8
#undef _DAT_016fa6ac
#undef _DAT_016fa6b8
#undef _DAT_016fa6bc
#undef _DAT_016fa6c0
#undef _DAT_016fa6c4
#undef _DAT_016fa6c8
#undef _DAT_016fa6cc
#undef _DAT_016fa6d8
#undef _DAT_016fa6dc
#undef _DAT_016fa6e0
#undef _DAT_016fa6e4
#undef _DAT_016fa6e8
#undef _DAT_016fa6ec
#undef _DAT_016fa6f8
#undef _DAT_016fa6fc
#undef _DAT_016fa700
#undef _DAT_016fa704
#undef _DAT_016fa708
#undef _DAT_016fa70c
#undef _DAT_016fa718
#undef _DAT_016fa71c
#undef _DAT_016fa720
#undef _DAT_016fa724
#undef _DAT_016fa728
#undef _DAT_016fa72c
#undef _DAT_016fa738
#undef _DAT_016fa73c
#undef _DAT_016fa740
#undef _DAT_016fa744
#undef _DAT_016fa748
#undef _DAT_016fa74c
#undef _DAT_016fa758
#undef _DAT_016fa75c
#undef _DAT_016fa760
#undef _DAT_016fa764
#undef _DAT_016fa768
#undef _DAT_016fa76c
#undef _DAT_016fa778
#undef _DAT_016fa77c
#undef _DAT_016fa780
#undef _DAT_016fa784
#undef _DAT_016fa788
#undef _DAT_016fa78c
#undef _DAT_016fa798
#undef _DAT_016fa79c
#undef _DAT_016fa7a0
#undef _DAT_016fa7a4
#undef _DAT_016fa7a8
#undef _DAT_016fa7ac
#undef _DAT_016fa7b8
#undef _DAT_016fa7bc
#undef _DAT_016fa7c0
#undef _DAT_016fa7c4
#undef _DAT_016fa7c8
#undef _DAT_016fa7cc
#undef _DAT_016fa7d8
#undef _DAT_016fa7dc
#undef _DAT_016fa7e0
#undef _DAT_016fa7e4
#undef _DAT_016fa7e8
#undef _DAT_016fa7ec
#undef _DAT_016fa7f8
#undef _DAT_016fa7fc
#undef _DAT_016fa800
#undef _DAT_016fa804
#undef _DAT_016fa808
#undef _DAT_016fa80c
#undef _DAT_016fa818
#undef _DAT_016fa81c
#undef _DAT_016fa820
#undef _DAT_016fa824
#undef _DAT_016fa828
#undef _DAT_016fa82c
#undef _DAT_016fa838
#undef _DAT_016fa83c
#undef _DAT_016fa840
#undef _DAT_016fa844
#undef _DAT_016fa848
#undef _DAT_016fa84c
#undef _DAT_016fa858
#undef _DAT_016fa85c
#undef _DAT_016fa860
#undef _DAT_016fa864
#undef _DAT_016fa868
#undef _DAT_016fa86c
#undef _DAT_016fa878
#undef _DAT_016fa87c
#undef _DAT_016fa880
#undef _DAT_016fa884
#undef _DAT_016fa888
#undef _DAT_016fa88c
#undef _DAT_016fa898
#undef _DAT_016fa89c
#undef _DAT_016fa8a0
#undef _DAT_016fa8a4
#undef _DAT_016fa8a8
#undef _DAT_016fa8ac
#undef _DAT_016fa8b8
#undef _DAT_016fa8bc
#undef _DAT_016fa8c0
#undef _DAT_016fa8c4
#undef _DAT_016fa8c8
#undef _DAT_016fa8cc
#undef _DAT_016fa8d8
#undef _DAT_016fa8dc
#undef _DAT_016fa8e0
#undef _DAT_016fa8e4
#undef _DAT_016fa8e8
#undef _DAT_016fa8ec
#undef _DAT_016fa8f8
#undef _DAT_016fa8fc
#undef _DAT_016fa900
#undef _DAT_016fa904
#undef _DAT_016fa908
#undef _DAT_016fa90c
#undef _DAT_016fa918
#undef _DAT_016fa91c
#undef _DAT_016fa920
#undef _DAT_016fa924
#undef _DAT_016fa928
#undef _DAT_016fa92c
#undef _DAT_016fa938
#undef _DAT_016fa93c
#undef _DAT_016fa940
#undef _DAT_016fa944
#undef _DAT_016fa948
#undef _DAT_016fa94c
#undef _DAT_016fa958
#undef _DAT_016fa95c
#undef _DAT_016fa960
#undef _DAT_016fa964
#undef _DAT_016fa968
#undef _DAT_016fa96c
#undef _DAT_016fa978
#undef _DAT_016fa97c
#undef _DAT_016fa980
#undef _DAT_016fa984
#undef _DAT_016fa988
#undef _DAT_016fa98c
#undef _DAT_016fa998
#undef _DAT_016fa99c
#undef _DAT_016fa9a0
#undef _DAT_016fa9a4
#undef _DAT_016fa9a8
#undef _DAT_016fa9ac
#undef _DAT_016fa9b8
#undef _DAT_016fa9bc
#undef _DAT_016fa9c0
#undef _DAT_016fa9c4
#undef _DAT_016fa9c8
#undef _DAT_016fa9cc
#undef _DAT_016fa9d8
#undef _DAT_016fa9dc
#undef _DAT_016fa9e0
#undef _DAT_016fa9e4
#undef _DAT_016fa9e8
#undef _DAT_016fa9ec
#undef _DAT_016fa9f8
#undef _DAT_016fa9fc
#undef _DAT_016faa00
#undef _DAT_016faa04
#undef _DAT_016faa08
#undef _DAT_016faa0c
#undef _DAT_016faa18
#undef _DAT_016faa1c
#undef _DAT_016faa20
#undef _DAT_016faa24
#undef _DAT_016faa28
#undef _DAT_016faa2c
#undef _DAT_016faa38
#undef _DAT_016faa3c
#undef _DAT_016faa40
#undef _DAT_016faa44
#undef _DAT_016faa48
#undef _DAT_016faa4c
#undef _DAT_016faa58
#undef _DAT_016faa5c
#undef _DAT_016faa60
#undef _DAT_016faa64
#undef _DAT_016faa68
#undef _DAT_016faa6c
#undef _DAT_016faa78
#undef _DAT_016faa7c
#undef _DAT_016faa80
#undef _DAT_016faa84
#undef _DAT_016faa88
#undef _DAT_016faa8c
#undef _DAT_016faa98
#undef _DAT_016faa9c
#undef _DAT_016faaa0
#undef _DAT_016faaa4
#undef _DAT_016faaa8
#undef _DAT_016faaac
#undef _DAT_016faab8
#undef _DAT_016faabc
#undef _DAT_016faac0
#undef _DAT_016faac4
#undef _DAT_016faac8
#undef _DAT_016faacc
#undef _DAT_016faad8
#undef _DAT_016faadc
#undef _DAT_016faae0
#undef _DAT_016faae4
#undef _DAT_016faae8
#undef _DAT_016faaec
#undef _DAT_016faaf8
#undef _DAT_016faafc
#undef _DAT_016fab00
#undef _DAT_016fab04
#undef _DAT_016fab08
#undef _DAT_016fab0c
#undef _DAT_016fab18
#undef _DAT_016fab1c
#undef _DAT_016fab20
#undef _DAT_016fab24
#undef _DAT_016fab28
#undef _DAT_016fab2c
#undef _DAT_016fab38
#undef _DAT_016fab3c
#undef _DAT_016fab40
#undef _DAT_016fab44
#undef _DAT_016fab48
#undef _DAT_016fab4c
#undef _DAT_016fab58
#undef _DAT_016fab5c
#undef _DAT_016fab60
#undef _DAT_016fab64
#undef _DAT_016fab68
#undef _DAT_016fab6c
#undef _DAT_016fab78
#undef _DAT_016fab7c
#undef _DAT_016fab80
#undef _DAT_016fab84

// FUN_011f4e70 @ 0x011f4e70 (SporeApp(V2).c:2237355)
void FUN_011f4e70(void)
{
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x20006);
  *(code **)(iVar1 + 0xc) = FUN_012057f0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  return;
}

// FUN_011f4e90 @ 0x011f4e90 (SporeApp(V2).c:2237368) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f8afc
#define DAT_016f8afc (*(undefined4 *)GIMG(0x16f8afc))
void FUN_011f4e90(int *param_1)
{
  uint uVar1;
  
  if (DAT_016f8afc == *param_1) {
    DAT_016f8afc = 0;
    (**(code **)(*DAT_016f89d0 + 0x1a0))(DAT_016f89d0,0);
  }
  if ((param_1[3] & 0x208U) != 0x208) {
    uVar1 = (uint)(param_1[4] != 0x65) * 2 + 2;
    FUN_011f5db0(uVar1,param_1[3] & 0xff3fffff,param_1[2] * uVar1,*param_1,param_1[1] * uVar1);
    *param_1 = 0;
    return;
  }
  FUN_011f6080(*param_1);
  *param_1 = 0;
  return;
}
#undef DAT_016f8afc
#define DAT_016f8afc (*(int *)GIMG(0x16f8afc))

// FUN_011f4f20 @ 0x011f4f20 (SporeApp(V2).c:2237390) [vcall_this]
uint FUN_011f4f20(void *this, uint param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  param_2[1] = *(undefined4 *)((int)this + 0x10);
  param_2[2] = param_1;
  uVar2 = 0;
  iVar1 = (uint)(*(int *)((int)this + 0x10) != 0x65) * 2 + 2;
  if ((param_1 & 2) == 0) {
    if ((*(uint *)((int)this + 0xc) & 8) == 0) {
      uVar2 = 0x10;
    }
  }
  else if ((*(uint *)((int)this + 0xc) & 0x200) != 0) {
    if ((param_1 & 4) == 0) {
      if ((param_1 & 8) != 0) {
        uVar2 = 0x1000;
      }
    }
    else {
      uVar2 = 0x2000;
    }
  }
  iVar1 = (**(code **)(**(int **)this + 0x2c))
                    ((void *)(*(int *)this), *(int **)this,*(int *)((int)this + 4) * iVar1,*(int *)((int)this + 8) * iVar1,
                     param_2,uVar2);
  return (iVar1 < 0) - 1 & (uint)this;
}

// FUN_011f4fd0 @ 0x011f4fd0 (SporeApp(V2).c:2237432) [ci_lift, regvars, vcall_this_explicit]
undefined4 * FUN_011f4fd0_ghidra(undefined4 *param_1)
{
  int iVar1;
  undefined4 *unaff_retaddr;
  
  iVar1 = (**(code **)(*(int *)*param_1 + 0x30))((int *)*param_1);
  if (iVar1 < 0) {
    return (undefined4 *)0x0;
  }
  *unaff_retaddr = 0;
  unaff_retaddr[1] = 0;
  unaff_retaddr[2] = 0;
  return param_1;
}

// FUN_011f50d0 @ 0x011f50d0 (SporeApp(V2).c:2237489) [ci_lift, frame, regvars, vcall_this_explicit]
undefined4 FUN_011f50d0_ghidra(undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *puVar6;
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  uVar2 = FUN_011e2300((void *)param_2[0x1e],param_1[6]);
  param_1[6] = uVar2;
  uVar1 = param_1[3];
  uVar4 = (uint)(param_1[4] != 0x65) * 2 + 2;
  uVar5 = param_1[2] * uVar4;
  if ((uVar1 & 0x200) == 0) {
    if (param_1[6] != 0) {
      iVar3 = FUN_011f5bd0(uVar4,uVar1 & 0xff3fffff,uVar5,~(uVar1 >> 0x17) & 1,(uint *)&param_2,
                           param_1 + 1);
      if (-1 < iVar3) {
        puVar6 = (undefined4 *)0x0;
        *param_1 = param_2;
        iVar3 = (**(code **)(*param_2 + 0x2c))(param_2,param_1[1] * uVar4,uVar5,local_4);
        if (-1 < iVar3) {
          for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar6 = *unaff_ESI;
            unaff_ESI = unaff_ESI + 1;
            puVar6 = puVar6 + 1;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined1 *)puVar6 = *(undefined1 *)unaff_ESI;
            unaff_ESI = (undefined4 *)((int)unaff_ESI + 1);
            puVar6 = (undefined4 *)((int)puVar6 + 1);
          }
          iVar3 = (**(code **)(*unaff_EBP + 0x30))(unaff_EBP);
          if (-1 < iVar3) {
            return 1;
          }
        }
      }
    }
  }
  else {
    iVar3 = FUN_011f5fa0(uVar5,param_1[4],&param_2);
    if (-1 < iVar3) {
      *param_1 = param_2;
      return 1;
    }
  }
  return 0;
}
#undef local_4

// FUN_011f51b0 @ 0x011f51b0 (SporeApp(V2).c:2237546) [code_label]
void FUN_011f51b0(void)
{
  extern uint LAB_011f5000();
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x20007);
  *(code **)(iVar1 + 0xc) = FUN_011f50d0;
  *(undefined1 **)(iVar1 + 0x10) = &LAB_011f5000;
  return;
}

// FUN_011f51d0 @ 0x011f51d0 (SporeApp(V2).c:2237559) [frame]
void FUN_011f51d0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  undefined4 *puVar2;
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  local_20[3] = 1;
  local_20[5] = 1;
  local_20[7] = 1;
  local_20[2] = 0;
  local_20[4] = 0;
  local_20[6] = 0;
  local_20[0] = 0x1c;
  local_20[1] = 4;
  puVar2 = local_20;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}
#undef local_20

// FUN_011f5220 @ 0x011f5220 (SporeApp(V2).c:2237585)
#undef DAT_0170a6b4
#define DAT_0170a6b4 (*(ushort * *)GIMG(0x170a6b4))
undefined4 FUN_011f5220(void)
{
  if (DAT_0170a6ec != 0) {
    return 0;
  }
  FUN_011fd530(&DAT_0170a6e4,0x10,0x10);
  DAT_0170a6b4 = 0;
  FUN_011fd530(&DAT_0170a6bc,0x14,100);
  FUN_011fd530(&DAT_0170a6d0,8,100);
  return 1;
}
#undef DAT_0170a6b4
#define DAT_0170a6b4 (*(int *)GIMG(0x170a6b4))

// FUN_011f5270 @ 0x011f5270 (SporeApp(V2).c:2237600) [vcall_this_explicit]
#undef DAT_0170a6b4
#define DAT_0170a6b4 (*(ushort * *)GIMG(0x170a6b4))
void FUN_011f5270(void)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (DAT_0170a6b4 != 0) {
    do {
      iVar1 = *(int *)(DAT_0170a6b4 + 4);
      while (iVar1 != 0) {
        uVar2 = *(undefined4 *)(*(int *)(DAT_0170a6b4 + 4) + 0xc);
        Free_61f450(&DAT_0170a6bc,*(int *)(DAT_0170a6b4 + 4));
        *(undefined4 *)(DAT_0170a6b4 + 4) = uVar2;
        iVar1 = *(int *)(DAT_0170a6b4 + 4);
      }
      iVar1 = *(int *)(DAT_0170a6b4 + 8);
      while (iVar1 != 0) {
        piVar3 = *(int **)(DAT_0170a6b4 + 8);
        iVar1 = piVar3[1];
        if (*piVar3 != 0) {
          (**(code **)(*(int *)*piVar3 + 8))((int *)*piVar3);
        }
        Free_61f450(&DAT_0170a6d0,*(int *)(DAT_0170a6b4 + 8));
        *(int *)(DAT_0170a6b4 + 8) = iVar1;
        iVar1 = *(int *)(DAT_0170a6b4 + 8);
      }
      iVar1 = *(int *)(DAT_0170a6b4 + 0xc);
      Free_61f450(&DAT_0170a6e4,DAT_0170a6b4);
      DAT_0170a6b4 = iVar1;
    } while (iVar1 != 0);
    DAT_0170a6b4 = 0;
  }
  FUN_011fd5d0((int *)&DAT_0170a6d0);
  FUN_011fd5d0((int *)&DAT_0170a6bc);
  FUN_011fd5d0((int *)&DAT_0170a6e4);
  return;
}
#undef DAT_0170a6b4
#define DAT_0170a6b4 (*(int *)GIMG(0x170a6b4))

// FUN_011f5330 @ 0x011f5330 (SporeApp(V2).c:2237641) [code_label, global_type_by_use, vcall_this_explicit]
#undef DAT_015d07c0
#undef DAT_0170a6b4
#define DAT_015d07c0 (*(int *)GIMG(0x15d07c0))
#define DAT_0170a6b4 (*(ushort * *)GIMG(0x170a6b4))
int FUN_011f5330(uint param_1, uint param_2, uint param_3, int param_4, uint *param_5, uint *param_6)
{
  extern uint LAB_011f5396();
  extern uint LAB_011f54e4();
  ushort *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int local_4;
  
  for (puVar1 = DAT_0170a6b4; puVar1 != (ushort *)0x0; puVar1 = *(ushort **)(puVar1 + 6)) {
    if ((param_1 == *puVar1) && (param_2 == puVar1[1])) goto LAB_011f5396;
  }
  puVar1 = (ushort *)FUN_011fd610((int *)&DAT_0170a6e4);
  if (puVar1 == (ushort *)0x0) {
    return -0x7ff8fff2;
  }
  *puVar1 = (ushort)param_1;
  puVar1[1] = (ushort)param_2;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *(ushort **)(puVar1 + 6) = DAT_0170a6b4;
  DAT_0170a6b4 = puVar1;
LAB_011f5396: ;
  if ((param_4 == 0) || (DAT_015d07c0 == 0)) {
    puVar2 = (uint *)0x0;
  }
  else {
    for (puVar2 = *(uint **)(puVar1 + 2); (puVar2 != (uint *)0x0 && (puVar2[1] < param_3));
        puVar2 = (uint *)puVar2[3]) {
    }
  }
  local_4 = 0;
  if (puVar2 == (uint *)0x0) {
    puVar2 = (uint *)FUN_011fd610((int *)&DAT_0170a6bc);
    if (puVar2 == (uint *)0x0) {
      return -0x7ff8fff2;
    }
    *puVar2 = 0;
    if ((param_4 == 0) || (DAT_015d07c0 == 0)) {
      puVar2[1] = (((param_3 - 1) + param_1) / param_1) * param_1;
    }
    else {
      uVar3 = ((DAT_015d07c0 + -1 + param_1) / param_1) * param_1;
      puVar2[1] = uVar3;
      if (uVar3 < param_3) {
        puVar2[1] = param_3;
      }
    }
    local_4 = (**(code **)(*DAT_016f89d0 + 0x68))(DAT_016f89d0,puVar2[1],param_2,0,1,puVar2 + 2,0);
    if (local_4 < 0) goto LAB_011f54e4;
    puVar2[4] = 0;
    puVar2[3] = *(uint *)(puVar1 + 2);
    if (*(int *)(puVar1 + 2) != 0) {
      *(uint **)(*(int *)(puVar1 + 2) + 0x10) = puVar2;
    }
    *(uint **)(puVar1 + 2) = puVar2;
    puVar4 = (uint *)FUN_011fd610((int *)&DAT_0170a6d0);
    if (puVar4 == (uint *)0x0) {
      return -0x7ff8fff2;
    }
    *puVar4 = puVar2[2];
    puVar4[1] = *(uint *)(puVar1 + 4);
    *(uint **)(puVar1 + 4) = puVar4;
  }
  *param_5 = puVar2[2];
  *param_6 = *puVar2 / param_1;
  uVar3 = puVar2[1];
  puVar2[1] = uVar3 - param_3;
  *puVar2 = *puVar2 + param_3;
  if (uVar3 - param_3 != 0) {
    return local_4;
  }
  if (puVar2[4] != 0) {
    *(uint *)(puVar2[4] + 0xc) = puVar2[3];
  }
  if (puVar2[3] != 0) {
    *(uint *)(puVar2[3] + 0x10) = puVar2[4];
  }
  if (puVar2 == *(uint **)(puVar1 + 2)) {
    *(uint *)(puVar1 + 2) = puVar2[3];
  }
LAB_011f54e4: ;
  Free_61f450(&DAT_0170a6bc,(int)puVar2);
  return local_4;
}
#undef DAT_015d07c0
#undef DAT_0170a6b4
#define DAT_015d07c0 (*(undefined4 *)GIMG(0x15d07c0))
#define DAT_0170a6b4 (*(int *)GIMG(0x170a6b4))

// FUN_011f5500 @ 0x011f5500 (SporeApp(V2).c:2237732)
#undef DAT_0170a6b4
#define DAT_0170a6b4 (*(ushort * *)GIMG(0x170a6b4))
void FUN_011f5500(uint param_1, uint param_2, int param_3, int param_4, int param_5)
{
  ushort *puVar1;
  int *piVar2;
  ushort *puVar3;
  int *piVar4;
  int iVar5;
  
  puVar3 = DAT_0170a6b4;
  if (DAT_0170a6b4 != (ushort *)0x0) {
    while ((param_1 != *puVar3 || (param_2 != puVar3[1]))) {
      puVar1 = puVar3 + 6;
      puVar3 = *(ushort **)puVar1;
      if (*(ushort **)puVar1 == (ushort *)0x0) {
        return;
      }
    }
    for (piVar2 = *(int **)(puVar3 + 2); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[3]) {
      if ((param_4 == piVar2[2]) &&
         ((iVar5 = param_5, piVar2[1] + *piVar2 == param_5 || (param_3 + param_5 == *piVar2))))
      goto LAB_011f55a0;
    }
    piVar2 = (int *)FUN_011fd610((int *)&DAT_0170a6bc);
    piVar2[2] = param_4;
    *piVar2 = param_5;
    piVar2[1] = param_3;
    piVar2[4] = 0;
    piVar2[3] = *(int *)(puVar3 + 2);
    if (*(int *)(puVar3 + 2) != 0) {
      *(int **)(*(int *)(puVar3 + 2) + 0x10) = piVar2;
    }
    *(int **)(puVar3 + 2) = piVar2;
  }
  return;
LAB_011f55a0: ;
  if (*piVar2 + piVar2[1] == param_5) {
LAB_011f55b7: ;
    piVar2[1] = piVar2[1] + param_3;
  }
  else if (param_3 + iVar5 == *piVar2) {
    *piVar2 = iVar5;
    goto LAB_011f55b7;
  }
  iVar5 = *piVar2;
  param_3 = piVar2[1];
  piVar4 = *(int **)(puVar3 + 2);
  if (piVar4 == (int *)0x0) {
    return;
  }
  while ((param_4 != piVar4[2] || ((piVar4[1] + *piVar4 != iVar5 && (param_3 + iVar5 != *piVar4)))))
  {
    piVar4 = (int *)piVar4[3];
    if (piVar4 == (int *)0x0) {
      return;
    }
  }
  if (piVar2[4] != 0) {
    *(int *)(piVar2[4] + 0xc) = piVar2[3];
  }
  if (piVar2[3] != 0) {
    *(int *)(piVar2[3] + 0x10) = piVar2[4];
  }
  if (piVar2 == *(int **)(puVar3 + 2)) {
    *(int *)(puVar3 + 2) = piVar2[3];
  }
  Free_61f450(&DAT_0170a6bc,(int)piVar2);
  piVar2 = piVar4;
  goto LAB_011f55a0;
}
#undef DAT_0170a6b4
#define DAT_0170a6b4 (*(int *)GIMG(0x170a6b4))

// FUN_011f5630 @ 0x011f5630 (SporeApp(V2).c:2237807) [vcall_this_explicit]
#undef DAT_0170a754
#undef _DAT_0170a738
#undef _DAT_0170a73c
#undef _DAT_0170a740
#undef _DAT_0170a744
#undef _DAT_0170a748
#undef _DAT_0170a74c
#define DAT_0170a754 (*(undefined4 *)GIMG(0x170a754))
#define _DAT_0170a738 (*(undefined4 *)GIMG(0x170a738))
#define _DAT_0170a73c (*(undefined4 *)GIMG(0x170a73c))
#define _DAT_0170a740 (*(undefined4 *)GIMG(0x170a740))
#define _DAT_0170a744 (*(undefined4 *)GIMG(0x170a744))
#define _DAT_0170a748 (*(undefined4 *)GIMG(0x170a748))
#define _DAT_0170a74c (*(undefined4 *)GIMG(0x170a74c))
void FUN_011f5630(void)
{
  int *piVar1;
  int *piVar2;
  
  DAT_0170a720 = 0;
  DAT_0170a724 = 0;
  DAT_0170a728 = 0;
  DAT_0170a72c = 0;
  DAT_0170a730 = 0;
  DAT_0170a734 = 0;
  _DAT_0170a738 = 0;
  _DAT_0170a73c = 0;
  _DAT_0170a740 = 0;
  _DAT_0170a744 = 0;
  _DAT_0170a748 = 0;
  _DAT_0170a74c = 0;
  for (piVar2 = DAT_0170a754; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[4]) {
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *piVar2 = 0;
    }
    piVar2[2] = 0;
    piVar2[3] = 0;
  }
  FUN_011fd5d0((int *)&DAT_0170a75c);
  return;
}
#undef DAT_0170a754
#undef _DAT_0170a738
#undef _DAT_0170a73c
#undef _DAT_0170a740
#undef _DAT_0170a744
#undef _DAT_0170a748
#undef _DAT_0170a74c
#define DAT_0170a754 (*(int * *)GIMG(0x170a754))

// FUN_011f56b0 @ 0x011f56b0 (SporeApp(V2).c:2237840) [global_type_by_use, vcall_this_explicit]
#undef DAT_0170a754
#define DAT_0170a754 (*(undefined4 *)GIMG(0x170a754))
int FUN_011f56b0(uint param_1, undefined4 *param_2, undefined4 param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar2 = (undefined4 *)0x0;
  for (puVar4 = DAT_0170a754; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[4]) {
    if (puVar4[2] == 0) {
      if (puVar4[1] == param_1) break;
      if ((puVar2 == (undefined4 *)0x0) || ((uint)puVar2[1] < param_1)) {
        puVar2 = puVar4;
      }
    }
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[3] = param_3;
    puVar4[2] = 1;
    *param_2 = *puVar4;
    return 0;
  }
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_011fd610((int *)&DAT_0170a75c);
    if (puVar2 == (undefined4 *)0x0) {
      return -0x7ff8fff2;
    }
    puVar2[4] = DAT_0170a754;
    DAT_0170a754 = puVar2;
  }
  else {
    (**(code **)(*(int *)*puVar2 + 8))((int *)*puVar2);
  }
  puVar3 = (undefined4 *)0x0;
  puVar4 = puVar2;
  iVar1 = (**(code **)(*DAT_016f89d0 + 0x68))(DAT_016f89d0,param_1,0x208,0,0,puVar2,0);
  if (-1 < iVar1) {
    puVar2[3] = puVar4;
    puVar2[2] = 1;
    puVar2[1] = param_1;
    *puVar3 = *puVar2;
  }
  return iVar1;
}
#undef DAT_0170a754
#define DAT_0170a754 (*(int * *)GIMG(0x170a754))

// FUN_011f5770 @ 0x011f5770 (SporeApp(V2).c:2237888)
#undef DAT_0170a754
#define DAT_0170a754 (*(undefined4 *)GIMG(0x170a754))
void FUN_011f5770(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = DAT_0170a754;
  if (DAT_0170a754 != (int *)0x0) {
    while (*piVar2 != param_1) {
      piVar1 = piVar2 + 4;
      piVar2 = (int *)*piVar1;
      if ((int *)*piVar1 == (int *)0x0) {
        return;
      }
    }
    piVar2[2] = 0;
    piVar2[3] = 0;
  }
  return;
}
#undef DAT_0170a754
#define DAT_0170a754 (*(int * *)GIMG(0x170a754))

// FUN_011f57a0 @ 0x011f57a0 (SporeApp(V2).c:2237911) [ci_lift, code_label, regvars, vcall_this_explicit]
#undef DAT_0170a750
#undef DAT_0170a754
#define DAT_0170a750 (*(undefined4 *)GIMG(0x170a750))
#define DAT_0170a754 (*(undefined4 *)GIMG(0x170a754))
int FUN_011f57a0_ghidra(uint param_1, int param_2, undefined4 *param_3, undefined4 param_4)
{
  extern uint LAB_011f585f();
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *unaff_retaddr;
  undefined4 uVar7;
  
  if ((&DAT_0170a720)[DAT_0170a750 * 3] == 0) {
    return -0x7ff8fff2;
  }
  uVar6 = param_1 * param_2;
  uVar5 = (((&DAT_0170a728)[DAT_0170a750 * 3] + -1 + param_1) / param_1) * param_1;
  if ((uint)(&DAT_0170a724)[DAT_0170a750 * 3] < uVar6 + uVar5) {
    uVar4 = 0;
    uVar3 = 0;
    do {
      if ((DAT_0170a750 != uVar4) &&
         (uVar5 = ((*(int *)((int)&DAT_0170a728 + uVar3) + -1 + param_1) / param_1) * param_1,
         uVar6 + uVar5 <= *(uint *)((int)&DAT_0170a724 + uVar3))) {
        DAT_0170a750 = uVar4;
        if (uVar4 < 4) goto LAB_011f585f;
        break;
      }
      uVar3 = uVar3 + 0xc;
      uVar4 = uVar4 + 1;
    } while (uVar3 < 0x30);
    DAT_0170a750 = DAT_0170a750 + 1;
    if (3 < DAT_0170a750) {
      DAT_0170a750 = 0;
    }
    uVar5 = 0;
  }
LAB_011f585f: ;
  uVar3 = DAT_0170a750;
  if ((uint)(&DAT_0170a724)[DAT_0170a750 * 3] <= uVar6 &&
      uVar6 - (&DAT_0170a724)[DAT_0170a750 * 3] != 0) {
    for (piVar1 = DAT_0170a754; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[4]) {
      if (*piVar1 == (&DAT_0170a720)[DAT_0170a750 * 3]) {
        piVar1[2] = 0;
        piVar1[3] = 0;
        break;
      }
    }
    uVar3 = DAT_0170a750;
    (&DAT_0170a724)[DAT_0170a750 * 3] = uVar6;
    iVar2 = FUN_011f56b0(uVar6,&DAT_0170a720 + uVar3 * 3,0);
    uVar3 = DAT_0170a750;
    if (iVar2 < 0) {
      return iVar2;
    }
    (&DAT_0170a728)[DAT_0170a750 * 3] = 0;
  }
  piVar1 = (int *)(&DAT_0170a720)[uVar3 * 3];
  *param_3 = piVar1;
  if (uVar5 == 0) {
    uVar7 = 0x2000;
    iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1,0,uVar6,param_4);
    *unaff_retaddr = 0;
  }
  else {
    uVar7 = 0x1000;
    iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1,uVar5,uVar6,param_4);
    *unaff_retaddr = uVar5 / param_1;
  }
  (&DAT_0170a728)[DAT_0170a750 * 3] = uVar7;
  return iVar2;
}
#undef DAT_0170a750
#undef DAT_0170a754
#define DAT_0170a750 (*(uint *)GIMG(0x170a750))
#define DAT_0170a754 (*(int * *)GIMG(0x170a754))

// FUN_011f5950 @ 0x011f5950 (SporeApp(V2).c:2237997)
#undef DAT_0170a750
#undef _DAT_0170a740
#undef _DAT_0170a74c
#define DAT_0170a750 (*(undefined4 *)GIMG(0x170a750))
#define _DAT_0170a740 (*(undefined4 *)GIMG(0x170a740))
#define _DAT_0170a74c (*(undefined4 *)GIMG(0x170a74c))
void FUN_011f5950(void)
{
  DAT_0170a750 = DAT_0170a750 + 1;
  DAT_0170a728 = 0;
  DAT_0170a734 = 0;
  _DAT_0170a740 = 0;
  _DAT_0170a74c = 0;
  if (3 < DAT_0170a750) {
    DAT_0170a750 = 0;
  }
  return;
}
#undef DAT_0170a750
#undef _DAT_0170a740
#undef _DAT_0170a74c
#define DAT_0170a750 (*(uint *)GIMG(0x170a750))

// FUN_011f5980 @ 0x011f5980 (SporeApp(V2).c:2238013) [vcall_this_explicit]
#undef DAT_0170a754
#define DAT_0170a754 (*(undefined4 *)GIMG(0x170a754))
void FUN_011f5980(void)
{
  int *piVar1;
  int *piVar2;
  
  for (piVar2 = DAT_0170a754; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[4]) {
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *piVar2 = 0;
    }
    if (piVar2[3] == 0) {
      piVar2[2] = 0;
    }
    else {
      *(undefined4 *)(piVar2[3] + 4) = 0;
    }
  }
  return;
}
#undef DAT_0170a754
#define DAT_0170a754 (*(int * *)GIMG(0x170a754))

// FUN_011f59c0 @ 0x011f59c0 (SporeApp(V2).c:2238037) [global_type_by_use, vcall_this_explicit]
#undef DAT_0170a750
#undef DAT_0170a754
#define DAT_0170a750 (*(undefined4 *)GIMG(0x170a750))
#define DAT_0170a754 (*(undefined4 *)GIMG(0x170a754))
void FUN_011f59c0(void)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  for (puVar1 = DAT_0170a754; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[4]) {
    (**(code **)(*DAT_016f89d0 + 0x68))(DAT_016f89d0,puVar1[1],0x208,0,0,puVar1,0);
    if (puVar1[3] != 0) {
      *(undefined4 *)(puVar1[3] + 4) = *puVar1;
    }
  }
  DAT_0170a750 = 0;
  uVar3 = 0;
  do {
    iVar2 = FUN_011f56b0(*(uint *)((int)&DAT_0170a724 + uVar3),
                         (undefined4 *)((int)&DAT_0170a720 + uVar3),0);
    if (iVar2 < 0) {
      return;
    }
    *(undefined4 *)((int)&DAT_0170a728 + uVar3) = 0;
    uVar3 = uVar3 + 0xc;
  } while (uVar3 < 0x30);
  return;
}
#undef DAT_0170a750
#undef DAT_0170a754
#define DAT_0170a750 (*(uint *)GIMG(0x170a750))
#define DAT_0170a754 (*(int * *)GIMG(0x170a754))

// FUN_011f5a40 @ 0x011f5a40 (SporeApp(V2).c:2238066)
#undef DAT_015d07c4
#undef DAT_0170a750
#undef DAT_0170a754
#define DAT_015d07c4 (*(uint *)GIMG(0x15d07c4))
#define DAT_0170a750 (*(undefined4 *)GIMG(0x170a750))
#define DAT_0170a754 (*(undefined4 *)GIMG(0x170a754))
undefined4 FUN_011f5a40(void)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (DAT_0170a764 != 0) {
    return 0;
  }
  FUN_011fd530(&DAT_0170a75c,0x14,4);
  DAT_0170a754 = 0;
  if (DAT_015d07c4 == 0) {
    return 1;
  }
  DAT_0170a750 = 0;
  uVar3 = 0;
  uVar1 = DAT_015d07c4;
  do {
    iVar2 = FUN_011f56b0(uVar1,(undefined4 *)((int)&DAT_0170a720 + uVar3),0);
    uVar1 = DAT_015d07c4;
    if (iVar2 < 0) {
      return 0;
    }
    *(uint *)((int)&DAT_0170a724 + uVar3) = DAT_015d07c4;
    *(undefined4 *)((int)&DAT_0170a728 + uVar3) = 0;
    uVar3 = uVar3 + 0xc;
  } while (uVar3 < 0x30);
  return 1;
}
#undef DAT_015d07c4
#undef DAT_0170a750
#undef DAT_0170a754
#define DAT_015d07c4 (*(undefined4 *)GIMG(0x15d07c4))
#define DAT_0170a750 (*(uint *)GIMG(0x170a750))
#define DAT_0170a754 (*(int * *)GIMG(0x170a754))

// FUN_011f5ac0 @ 0x011f5ac0 (SporeApp(V2).c:2238099)
#undef DAT_0170a798
#define DAT_0170a798 (*(ushort * *)GIMG(0x170a798))
undefined4 FUN_011f5ac0(void)
{
  if (DAT_0170a7bc != 0) {
    return 0;
  }
  FUN_011fd530(&DAT_0170a7b4,0x10,0x10);
  DAT_0170a798 = 0;
  FUN_011fd530(&DAT_0170a7a0,0x14,100);
  FUN_011fd530(&DAT_0170a7c8,8,100);
  return 1;
}
#undef DAT_0170a798
#define DAT_0170a798 (*(int *)GIMG(0x170a798))

// FUN_011f5b10 @ 0x011f5b10 (SporeApp(V2).c:2238114) [vcall_this_explicit]
#undef DAT_0170a798
#define DAT_0170a798 (*(ushort * *)GIMG(0x170a798))
void FUN_011f5b10(void)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (DAT_0170a798 != 0) {
    do {
      iVar1 = *(int *)(DAT_0170a798 + 4);
      while (iVar1 != 0) {
        uVar2 = *(undefined4 *)(*(int *)(DAT_0170a798 + 4) + 0xc);
        Free_61f450(&DAT_0170a7a0,*(int *)(DAT_0170a798 + 4));
        *(undefined4 *)(DAT_0170a798 + 4) = uVar2;
        iVar1 = *(int *)(DAT_0170a798 + 4);
      }
      iVar1 = *(int *)(DAT_0170a798 + 8);
      while (iVar1 != 0) {
        piVar3 = *(int **)(DAT_0170a798 + 8);
        iVar1 = piVar3[1];
        if (*piVar3 != 0) {
          (**(code **)(*(int *)*piVar3 + 8))((int *)*piVar3);
        }
        Free_61f450(&DAT_0170a7c8,*(int *)(DAT_0170a798 + 8));
        *(int *)(DAT_0170a798 + 8) = iVar1;
        iVar1 = *(int *)(DAT_0170a798 + 8);
      }
      iVar1 = *(int *)(DAT_0170a798 + 0xc);
      Free_61f450(&DAT_0170a7b4,DAT_0170a798);
      DAT_0170a798 = iVar1;
    } while (iVar1 != 0);
    DAT_0170a798 = 0;
  }
  FUN_011fd5d0((int *)&DAT_0170a7c8);
  FUN_011fd5d0((int *)&DAT_0170a7a0);
  FUN_011fd5d0((int *)&DAT_0170a7b4);
  return;
}
#undef DAT_0170a798
#define DAT_0170a798 (*(int *)GIMG(0x170a798))

// FUN_011f5bd0 @ 0x011f5bd0 (SporeApp(V2).c:2238155) [code_label, global_type_by_use, vcall_this_explicit]
#undef DAT_0170a798
#define DAT_0170a798 (*(ushort * *)GIMG(0x170a798))
int FUN_011f5bd0(uint param_1, uint param_2, uint param_3, int param_4, uint *param_5, uint *param_6)
{
  extern uint LAB_011f5c36();
  extern uint LAB_011f5d8f();
  ushort *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int local_4;
  
  for (puVar1 = DAT_0170a798; puVar1 != (ushort *)0x0; puVar1 = *(ushort **)(puVar1 + 6)) {
    if ((param_1 == *puVar1) && (param_2 == puVar1[1])) goto LAB_011f5c36;
  }
  puVar1 = (ushort *)FUN_011fd610((int *)&DAT_0170a7b4);
  if (puVar1 == (ushort *)0x0) {
    return -0x7ff8fff2;
  }
  *puVar1 = (ushort)param_1;
  puVar1[1] = (ushort)param_2;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *(ushort **)(puVar1 + 6) = DAT_0170a798;
  DAT_0170a798 = puVar1;
LAB_011f5c36: ;
  if ((param_4 == 0) || (DAT_015d07c8 == 0)) {
    puVar2 = (uint *)0x0;
  }
  else {
    for (puVar2 = *(uint **)(puVar1 + 2); (puVar2 != (uint *)0x0 && (puVar2[1] < param_3));
        puVar2 = (uint *)puVar2[3]) {
    }
  }
  local_4 = 0;
  if (puVar2 == (uint *)0x0) {
    puVar2 = (uint *)FUN_011fd610((int *)&DAT_0170a7a0);
    if (puVar2 == (uint *)0x0) {
      return -0x7ff8fff2;
    }
    *puVar2 = 0;
    if ((param_4 == 0) || (DAT_015d07c8 == 0)) {
      puVar2[1] = (((param_1 - 1) + param_3) / param_1) * param_1;
    }
    else {
      uVar3 = ((DAT_015d07c8 + -1 + param_1) / param_1) * param_1;
      puVar2[1] = uVar3;
      if (uVar3 < param_3) {
        puVar2[1] = param_3;
      }
    }
    local_4 = (**(code **)(*DAT_016f89d0 + 0x6c))
                        (DAT_016f89d0,puVar2[1],param_2,(param_1 != 2) + 'e',1,puVar2 + 2,0);
    if (local_4 < 0) goto LAB_011f5d8f;
    puVar2[4] = 0;
    puVar2[3] = *(uint *)(puVar1 + 2);
    if (*(int *)(puVar1 + 2) != 0) {
      *(uint **)(*(int *)(puVar1 + 2) + 0x10) = puVar2;
    }
    *(uint **)(puVar1 + 2) = puVar2;
    puVar4 = (uint *)FUN_011fd610((int *)&DAT_0170a7c8);
    if (puVar4 == (uint *)0x0) {
      return -0x7ff8fff2;
    }
    *puVar4 = puVar2[2];
    puVar4[1] = *(uint *)(puVar1 + 4);
    *(uint **)(puVar1 + 4) = puVar4;
  }
  *param_5 = puVar2[2];
  *param_6 = *puVar2 / param_1;
  uVar3 = puVar2[1];
  puVar2[1] = uVar3 - param_3;
  *puVar2 = *puVar2 + param_3;
  if (uVar3 - param_3 != 0) {
    return local_4;
  }
  if (puVar2[4] != 0) {
    *(uint *)(puVar2[4] + 0xc) = puVar2[3];
  }
  if (puVar2[3] != 0) {
    *(uint *)(puVar2[3] + 0x10) = puVar2[4];
  }
  if (puVar2 == *(uint **)(puVar1 + 2)) {
    *(uint *)(puVar1 + 2) = puVar2[3];
  }
LAB_011f5d8f: ;
  Free_61f450(&DAT_0170a7a0,(int)puVar2);
  return local_4;
}
#undef DAT_0170a798
#define DAT_0170a798 (*(int *)GIMG(0x170a798))

// FUN_011f5db0 @ 0x011f5db0 (SporeApp(V2).c:2238247)
#undef DAT_0170a798
#define DAT_0170a798 (*(ushort * *)GIMG(0x170a798))
void FUN_011f5db0(uint param_1, uint param_2, int param_3, int param_4, int param_5)
{
  ushort *puVar1;
  int *piVar2;
  ushort *puVar3;
  int *piVar4;
  int iVar5;
  
  puVar3 = DAT_0170a798;
  if (DAT_0170a798 != (ushort *)0x0) {
    while ((param_1 != *puVar3 || (param_2 != puVar3[1]))) {
      puVar1 = puVar3 + 6;
      puVar3 = *(ushort **)puVar1;
      if (*(ushort **)puVar1 == (ushort *)0x0) {
        return;
      }
    }
    for (piVar2 = *(int **)(puVar3 + 2); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[3]) {
      if ((param_4 == piVar2[2]) &&
         ((iVar5 = param_5, piVar2[1] + *piVar2 == param_5 || (param_3 + param_5 == *piVar2))))
      goto LAB_011f5e50;
    }
    piVar2 = (int *)FUN_011fd610((int *)&DAT_0170a7a0);
    piVar2[2] = param_4;
    *piVar2 = param_5;
    piVar2[1] = param_3;
    piVar2[4] = 0;
    piVar2[3] = *(int *)(puVar3 + 2);
    if (*(int *)(puVar3 + 2) != 0) {
      *(int **)(*(int *)(puVar3 + 2) + 0x10) = piVar2;
    }
    *(int **)(puVar3 + 2) = piVar2;
  }
  return;
LAB_011f5e50: ;
  if (*piVar2 + piVar2[1] == param_5) {
LAB_011f5e67: ;
    piVar2[1] = piVar2[1] + param_3;
  }
  else if (param_3 + iVar5 == *piVar2) {
    *piVar2 = iVar5;
    goto LAB_011f5e67;
  }
  iVar5 = *piVar2;
  param_3 = piVar2[1];
  piVar4 = *(int **)(puVar3 + 2);
  if (piVar4 == (int *)0x0) {
    return;
  }
  while ((param_4 != piVar4[2] || ((piVar4[1] + *piVar4 != iVar5 && (param_3 + iVar5 != *piVar4)))))
  {
    piVar4 = (int *)piVar4[3];
    if (piVar4 == (int *)0x0) {
      return;
    }
  }
  if (piVar2[4] != 0) {
    *(int *)(piVar2[4] + 0xc) = piVar2[3];
  }
  if (piVar2[3] != 0) {
    *(int *)(piVar2[3] + 0x10) = piVar2[4];
  }
  if (piVar2 == *(int **)(puVar3 + 2)) {
    *(int *)(puVar3 + 2) = piVar2[3];
  }
  Free_61f450(&DAT_0170a7a0,(int)piVar2);
  piVar2 = piVar4;
  goto LAB_011f5e50;
}
#undef DAT_0170a798
#define DAT_0170a798 (*(int *)GIMG(0x170a798))

// FUN_011f5ee0 @ 0x011f5ee0 (SporeApp(V2).c:2238322) [vcall_this_explicit]
#undef DAT_0170a804
#undef DAT_0170a808
#undef _DAT_0170a80c
#undef _DAT_0170a818
#undef _DAT_0170a820
#undef _DAT_0170a824
#undef _DAT_0170a830
#undef _DAT_0170a838
#define DAT_0170a804 (*(undefined4 * *)GIMG(0x170a804))
#define DAT_0170a808 (*(undefined4 * *)GIMG(0x170a808))
#define _DAT_0170a80c (*(undefined4 *)GIMG(0x170a80c))
#define _DAT_0170a818 (*(undefined4 *)GIMG(0x170a818))
#define _DAT_0170a820 (*(undefined4 *)GIMG(0x170a820))
#define _DAT_0170a824 (*(undefined4 *)GIMG(0x170a824))
#define _DAT_0170a830 (*(undefined4 *)GIMG(0x170a830))
#define _DAT_0170a838 (*(undefined4 *)GIMG(0x170a838))
void FUN_011f5ee0(void)
{
  int *piVar1;
  int *piVar2;
  
  _DAT_0170a80c = 0;
  DAT_0170a810 = 0;
  DAT_0170a814 = 0;
  _DAT_0170a818 = 0;
  DAT_0170a81c = 0;
  _DAT_0170a820 = 0;
  _DAT_0170a824 = 0;
  DAT_0170a828 = 0;
  DAT_0170a82c = 0;
  _DAT_0170a830 = 0;
  DAT_0170a834 = 0;
  _DAT_0170a838 = 0;
  for (piVar2 = DAT_0170a808; piVar1 = DAT_0170a804, piVar2 != (int *)0x0; piVar2 = (int *)piVar2[4]
      ) {
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *piVar2 = 0;
    }
    piVar2[2] = 0;
    piVar2[3] = 0;
  }
  for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[4]) {
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *piVar1 = 0;
    }
    piVar1[2] = 0;
    piVar1[3] = 0;
  }
  FUN_011fd5d0((int *)&DAT_0170a85c);
  FUN_011fd5d0((int *)&DAT_0170a848);
  return;
}
#undef DAT_0170a804
#undef DAT_0170a808
#undef _DAT_0170a80c
#undef _DAT_0170a818
#undef _DAT_0170a820
#undef _DAT_0170a824
#undef _DAT_0170a830
#undef _DAT_0170a838
#define DAT_0170a804 (*(int * *)GIMG(0x170a804))
#define DAT_0170a808 (*(int * *)GIMG(0x170a808))

// FUN_011f5fa0 @ 0x011f5fa0 (SporeApp(V2).c:2238366) [ci_lift, global_type_by_use, regvars, vcall_this_explicit]
#undef DAT_0170a804
#define DAT_0170a804 (*(undefined4 * *)GIMG(0x170a804))
int FUN_011f5fa0_ghidra(uint param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 unaff_ESI;
  undefined4 *puVar4;
  undefined4 *unaff_EDI;
  
  uVar2 = (uint)(param_2 != 0x65);
  puVar4 = (undefined4 *)0x0;
  for (puVar1 = (undefined4 *)(&DAT_0170a804)[uVar2]; puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[4]) {
    if (puVar1[2] == 0) {
      if (puVar1[1] == param_1) break;
      if ((puVar4 == (undefined4 *)0x0) || ((uint)puVar4[1] < param_1)) {
        puVar4 = puVar1;
      }
    }
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 1;
    *param_3 = *puVar1;
    return 0;
  }
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_011fd610((int *)(&DAT_0170a848 + uVar2 * 0x14));
    if (puVar4 == (undefined4 *)0x0) {
      return -0x7ff8fff2;
    }
    puVar4[4] = (&DAT_0170a804)[uVar2];
    (&DAT_0170a804)[uVar2] = puVar4;
  }
  else {
    (**(code **)(*(int *)*puVar4 + 8))((int *)*puVar4);
  }
  iVar3 = (**(code **)(*DAT_016f89d0 + 0x6c))(DAT_016f89d0,param_1,0x208,param_2,0,puVar4,0);
  if (-1 < iVar3) {
    puVar4[3] = unaff_ESI;
    puVar4[2] = 1;
    puVar4[1] = param_1;
    *unaff_EDI = *puVar4;
  }
  return iVar3;
}
#undef DAT_0170a804
#define DAT_0170a804 (*(int * *)GIMG(0x170a804))

// FUN_011f6080 @ 0x011f6080 (SporeApp(V2).c:2238415) [code_label]
#undef DAT_0170a804
#undef DAT_0170a808
#define DAT_0170a804 (*(undefined4 * *)GIMG(0x170a804))
#define DAT_0170a808 (*(undefined4 * *)GIMG(0x170a808))
void FUN_011f6080(int param_1)
{
  extern uint LAB_011f60b0();
  int *piVar1;
  
  for (piVar1 = DAT_0170a804; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[4]) {
    if (*piVar1 == param_1) goto LAB_011f60b0;
  }
  piVar1 = DAT_0170a808;
  if (DAT_0170a808 != (int *)0x0) {
    while (*piVar1 != param_1) {
      piVar1 = (int *)piVar1[4];
      if (piVar1 == (int *)0x0) {
        return;
      }
    }
LAB_011f60b0: ;
    piVar1[2] = 0;
    piVar1[3] = 0;
  }
  return;
}
#undef DAT_0170a804
#undef DAT_0170a808
#define DAT_0170a804 (*(int * *)GIMG(0x170a804))
#define DAT_0170a808 (*(int * *)GIMG(0x170a808))

// FUN_011f60c0 @ 0x011f60c0 (SporeApp(V2).c:2238442)
#undef DAT_0170a83c
#undef DAT_0170a840
#undef _DAT_0170a820
#undef _DAT_0170a838
#define DAT_0170a83c (*(undefined4 *)GIMG(0x170a83c))
#define DAT_0170a840 (*(undefined4 *)GIMG(0x170a840))
#define _DAT_0170a820 (*(undefined4 *)GIMG(0x170a820))
#define _DAT_0170a838 (*(undefined4 *)GIMG(0x170a838))
void FUN_011f60c0(void)
{
  DAT_0170a83c = DAT_0170a83c + 1;
  DAT_0170a814 = 0;
  _DAT_0170a820 = 0;
  DAT_0170a82c = 0;
  _DAT_0170a838 = 0;
  if (1 < DAT_0170a83c) {
    DAT_0170a83c = 0;
  }
  DAT_0170a840 = DAT_0170a840 + 1;
  if (1 < DAT_0170a840) {
    DAT_0170a840 = 0;
  }
  return;
}
#undef DAT_0170a83c
#undef DAT_0170a840
#undef _DAT_0170a820
#undef _DAT_0170a838
#define DAT_0170a83c (*(uint *)GIMG(0x170a83c))
#define DAT_0170a840 (*(uint *)GIMG(0x170a840))

// FUN_011f6110 @ 0x011f6110 (SporeApp(V2).c:2238462) [vcall_this_explicit]
#undef DAT_0170a804
#undef DAT_0170a808
#define DAT_0170a804 (*(undefined4 * *)GIMG(0x170a804))
#define DAT_0170a808 (*(undefined4 * *)GIMG(0x170a808))
void FUN_011f6110(void)
{
  int *piVar1;
  int *piVar2;
  
  for (piVar2 = DAT_0170a804; piVar1 = DAT_0170a808, piVar2 != (int *)0x0; piVar2 = (int *)piVar2[4]
      ) {
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *piVar2 = 0;
    }
    if ((undefined4 *)piVar2[3] == (undefined4 *)0x0) {
      piVar2[2] = 0;
    }
    else {
      *(undefined4 *)piVar2[3] = 0;
    }
  }
  for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[4]) {
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *piVar1 = 0;
    }
    if ((undefined4 *)piVar1[3] == (undefined4 *)0x0) {
      piVar1[2] = 0;
    }
    else {
      *(undefined4 *)piVar1[3] = 0;
    }
  }
  return;
}
#undef DAT_0170a804
#undef DAT_0170a808
#define DAT_0170a804 (*(int * *)GIMG(0x170a804))
#define DAT_0170a808 (*(int * *)GIMG(0x170a808))

// FUN_011f6180 @ 0x011f6180 (SporeApp(V2).c:2238500) [ci_lift]
#undef DAT_0170a804
#undef DAT_0170a808
#undef DAT_0170a83c
#undef DAT_0170a840
#define DAT_0170a804 (*(undefined4 * *)GIMG(0x170a804))
#define DAT_0170a808 (*(undefined4 * *)GIMG(0x170a808))
#define DAT_0170a83c (*(undefined4 *)GIMG(0x170a83c))
#define DAT_0170a840 (*(undefined4 *)GIMG(0x170a840))
undefined4 FUN_011f6180_ghidra(void)
{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  if ((DAT_0170a850 == 0) && (DAT_0170a864 == 0)) {
    FUN_011fd530(&DAT_0170a848,0x14,4);
    FUN_011fd530(&DAT_0170a85c,0x14,4);
    DAT_0170a804 = 0;
    DAT_0170a808 = 0;
    if (DAT_015d07cc == 0) {
      return 1;
    }
    DAT_0170a83c = 0;
    uVar2 = DAT_015d07cc * 2;
    puVar3 = &DAT_0170a814;
    uVar4 = 0;
    do {
      iVar1 = FUN_011f5fa0(uVar2,0x65,puVar3 + -2);
      if (iVar1 < 0) {
        return 0;
      }
      puVar3[-1] = uVar2;
      *puVar3 = 0;
      uVar4 = uVar4 + 0xc;
      puVar3 = puVar3 + 3;
    } while (uVar4 < 0x18);
    uVar2 = DAT_015d07cc << 2;
    DAT_0170a840 = 0;
    puVar3 = &DAT_0170a82c;
    uVar4 = 0;
    do {
      iVar1 = FUN_011f5fa0(uVar2,0x66,puVar3 + -2);
      if (iVar1 < 0) {
        return 0;
      }
      puVar3[-1] = uVar2;
      *puVar3 = 0;
      uVar4 = uVar4 + 0xc;
      puVar3 = puVar3 + 3;
    } while (uVar4 < 0x18);
    return 1;
  }
  return 0;
}
#undef DAT_0170a804
#undef DAT_0170a808
#undef DAT_0170a83c
#undef DAT_0170a840
#define DAT_0170a804 (*(int * *)GIMG(0x170a804))
#define DAT_0170a808 (*(int * *)GIMG(0x170a808))
#define DAT_0170a83c (*(uint *)GIMG(0x170a83c))
#define DAT_0170a840 (*(uint *)GIMG(0x170a840))

// FUN_011f61d6 @ 0x011f61d6 (SporeApp(V2).c:2238551) [ci_lift, regvars]
#undef DAT_0170a83c
#undef DAT_0170a840
#define DAT_0170a83c (*(undefined4 *)GIMG(0x170a83c))
#define DAT_0170a840 (*(undefined4 *)GIMG(0x170a840))
undefined4 FUN_011f61d6_ghidra(void)
{
  int in_EAX;
  int iVar1;
  undefined4 unaff_EBP;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  
  puVar2 = &DAT_0170a814;
  uVar3 = 0;
  DAT_0170a83c = unaff_EBP;
  do {
    iVar1 = FUN_011f5fa0(in_EAX * 2,0x65,puVar2 + -2);
    if (iVar1 < 0) {
      return unaff_EBP;
    }
    puVar2[-1] = in_EAX * 2;
    *puVar2 = unaff_EBP;
    uVar3 = uVar3 + 0xc;
    puVar2 = puVar2 + 3;
  } while (uVar3 < 0x18);
  uVar3 = DAT_015d07cc << 2;
  puVar2 = &DAT_0170a82c;
  uVar4 = 0;
  DAT_0170a840 = unaff_EBP;
  do {
    iVar1 = FUN_011f5fa0(uVar3,0x66,puVar2 + -2);
    if (iVar1 < 0) {
      return unaff_EBP;
    }
    puVar2[-1] = uVar3;
    *puVar2 = unaff_EBP;
    uVar4 = uVar4 + 0xc;
    puVar2 = puVar2 + 3;
  } while (uVar4 < 0x18);
  return 1;
}
#undef DAT_0170a83c
#undef DAT_0170a840
#define DAT_0170a83c (*(uint *)GIMG(0x170a83c))
#define DAT_0170a840 (*(uint *)GIMG(0x170a840))

// FUN_011f6270 @ 0x011f6270 (SporeApp(V2).c:2238593) [ci_lift, global_type_by_use, vcall_this_explicit]
#undef DAT_0170a804
#undef DAT_0170a808
#undef DAT_0170a83c
#undef DAT_0170a840
#define DAT_0170a804 (*(undefined4 * *)GIMG(0x170a804))
#define DAT_0170a808 (*(undefined4 * *)GIMG(0x170a808))
#define DAT_0170a83c (*(undefined4 *)GIMG(0x170a83c))
#define DAT_0170a840 (*(undefined4 *)GIMG(0x170a840))
void FUN_011f6270_ghidra(void)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  for (puVar3 = DAT_0170a804; puVar1 = DAT_0170a808, puVar3 != (undefined4 *)0x0;
      puVar3 = (undefined4 *)puVar3[4]) {
    (**(code **)(*DAT_016f89d0 + 0x6c))(DAT_016f89d0,puVar3[1],0x208,0x65,0,puVar3,0);
    if ((undefined4 *)puVar3[3] != (undefined4 *)0x0) {
      *(undefined4 *)puVar3[3] = *puVar3;
    }
  }
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[4]) {
    (**(code **)(*DAT_016f89d0 + 0x6c))(DAT_016f89d0,puVar1[1],0x208,0x66,0,puVar1,0);
    if ((undefined4 *)puVar1[3] != (undefined4 *)0x0) {
      *(undefined4 *)puVar1[3] = *puVar1;
    }
  }
  DAT_0170a83c = 0;
  puVar3 = &DAT_0170a814;
  uVar4 = 0;
  do {
    iVar2 = FUN_011f5fa0(puVar3[-1],0x65,puVar3 + -2);
    if (iVar2 < 0) break;
    *puVar3 = 0;
    uVar4 = uVar4 + 0xc;
    puVar3 = puVar3 + 3;
  } while (uVar4 < 0x18);
  DAT_0170a840 = 0;
  puVar3 = &DAT_0170a82c;
  uVar4 = 0;
  do {
    iVar2 = FUN_011f5fa0(puVar3[-1],0x66,puVar3 + -2);
    if (iVar2 < 0) {
      return;
    }
    *puVar3 = 0;
    uVar4 = uVar4 + 0xc;
    puVar3 = puVar3 + 3;
  } while (uVar4 < 0x18);
  return;
}
#undef DAT_0170a804
#undef DAT_0170a808
#undef DAT_0170a83c
#undef DAT_0170a840
#define DAT_0170a804 (*(int * *)GIMG(0x170a804))
#define DAT_0170a808 (*(int * *)GIMG(0x170a808))
#define DAT_0170a83c (*(uint *)GIMG(0x170a83c))
#define DAT_0170a840 (*(uint *)GIMG(0x170a840))

// FUN_011f6370 @ 0x011f6370 (SporeApp(V2).c:2238641)
void FUN_011f6370(int param_1)
{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  pbVar3 = (byte *)(param_1 + 0x11);
  piVar4 = (int *)(param_1 + 0x34);
  bVar1 = *pbVar3;
  iVar5 = 0;
  do {
    pbVar3 = pbVar3 + 1;
    if ((&DAT_01719c08)[bVar1] == 0) {
      iVar2 = 0;
      iVar6 = iVar5;
    }
    else {
      iVar6 = iVar5 + (uint)(byte)(&DAT_01719c08)[bVar1];
      iVar2 = iVar5;
    }
    *piVar4 = iVar2;
    bVar1 = *pbVar3;
    piVar4 = piVar4 + 1;
    iVar5 = iVar6;
  } while (bVar1 != 0);
  return;
}

// FUN_011f65e0 @ 0x011f65e0 (SporeApp(V2).c:2238777) [ci_lift, unknown_ret]
undefined4 FUN_011f65e0_ghidra(char *param_1, uint param_2)
{
  char *pcVar1;
  
  pcVar1 = (char *)D3D9TextCopy(param_1,(char *)&_Format_01401b70);
  if ((param_2 & 2) != 0) {
    pcVar1 = (char *)D3D9TextCopy(pcVar1,"Out.color = Current.color;\n");
  }
  if ((param_2 & 4) != 0) {
    pcVar1 = (char *)D3D9TextCopy(pcVar1,"Out.color1 = Current.color1;\n");
  }
  if ((param_2 & 8) != 0) {
    pcVar1 = (char *)D3D9TextCopy(pcVar1,"Out.color2 = Current.color2;\n");
  }
  if ((param_2 & 0x10) != 0) {
    pcVar1 = (char *)D3D9TextCopy(pcVar1,"Out.color3 = Current.color3;\n");
  }
  if ((param_2 & 0x20) != 0) {
    D3D9TextCopy(pcVar1,"Out.depth = Current.depth;\n");
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011f68c0 @ 0x011f68c0 (SporeApp(V2).c:2239035) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f89cc
#define DAT_016f89cc (*(uint *)GIMG(0x16f89cc))
void FUN_011f68c0(void)
{
  DAT_0170ed50 = DAT_016f89cc;
  if (DAT_016f89cc != 0) {
    (**(code **)(*DAT_016f89d0 + 0x1ac))(DAT_016f89d0,0);
    DAT_016f89cc = 0;
  }
  return;
}
#undef DAT_016f89cc
#define DAT_016f89cc (*(int *)GIMG(0x16f89cc))

// FUN_011f68f0 @ 0x011f68f0 (SporeApp(V2).c:2239048) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f89cc
#define DAT_016f89cc (*(uint *)GIMG(0x16f89cc))
void FUN_011f68f0(void)
{
  int iVar1;
  
  iVar1 = DAT_0170ed50;
  if ((DAT_0170ed50 != 0) && (DAT_016f89cc != DAT_0170ed50)) {
    (**(code **)(*DAT_016f89d0 + 0x1ac))(DAT_016f89d0,DAT_0170ed50);
    DAT_016f89cc = iVar1;
  }
  return;
}
#undef DAT_016f89cc
#define DAT_016f89cc (*(int *)GIMG(0x16f89cc))

// FUN_011f6920 @ 0x011f6920 (SporeApp(V2).c:2239065)
#undef _DAT_0170ee14
#define _DAT_0170ee14 (*(undefined4 *)GIMG(0x170ee14))
void FUN_011f6920(void)
{
  DAT_0170ed71 = 0;
  _DAT_0170ee14 = 0;
  DAT_0170eca9 = 0;
  DAT_0170ed4c = 0;
  return;
}
#undef _DAT_0170ee14

// FUN_011f6940 @ 0x011f6940 (SporeApp(V2).c:2239079)
#undef _DAT_0170ee14
#define _DAT_0170ee14 (*(undefined4 *)GIMG(0x170ee14))
void FUN_011f6940(void)
{
  char cVar1;
  undefined4 uVar2;
  byte bVar3;
  
  DAT_0170ed5c = 0;
  bVar3 = 0;
  do {
    cVar1 = (&DAT_0170eca9)[bVar3];
    uVar2 = (&DAT_0170eccc)[bVar3];
    (&DAT_0170ed71)[bVar3] = cVar1;
    (&DAT_0170ed94)[bVar3] = uVar2;
    bVar3 = bVar3 + 1;
  } while (cVar1 != '\0');
  _DAT_0170ee14 = DAT_0170ed4c;
  return;
}
#undef _DAT_0170ee14

// FUN_011f6980 @ 0x011f6980 (SporeApp(V2).c:2239101) [reloc_const]
void FUN_011f6980(void)
{
  FUN_011f6370(((int)GIMG(0x170ec98)));
  FUN_011fcd10(((int)GIMG(0x170ec98)),(int *)&DAT_0170ed60);
  return;
}

// FUN_011f69a0 @ 0x011f69a0 (SporeApp(V2).c:2239113) [ci_lift, frame, global_type_by_use, regvars, reloc_const, vcall_this_explicit, vcall_unknown_this]
#undef DAT_016f6568
#undef PTR_s_PS_OUT_main__PS_IN_In_____PS_CUR_015d07d4
#undef PTR_s_return_Out____015d07d0
#define DAT_016f6568 (*(undefined4 *)GIMG(0x16f6568))
#define PTR_s_PS_OUT_main__PS_IN_In_____PS_CUR_015d07d4 (*(undefined4 *)GIMG(0x15d07d4))
#define PTR_s_return_Out____015d07d0 (*(undefined4 *)GIMG(0x15d07d0))
uint FUN_011f69a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x70);
  extern undefined4 _DAT_00000000;
  uint uVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  int in_stack_00000014;
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(char *, 0x5c)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FARR(int *, [2], 0x44)
#define local_3c GHIDRA_FARR(int, [2], 0x3c)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined1 *, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [4], 0x24)
#define abStack_20 GHIDRA_FARR(byte, [32], 0x20)
  
  bVar6 = 0;
  uVar7 = 0;
  local_5c = &DAT_0171c0c0;
  local_6c = 0;
  do {
    bVar5 = ((byte *)((int)&local_34 + uVar7))[param_1 - (int)&local_34];
    *(byte *)((int)&local_34 + uVar7) = bVar5;
    if ((bVar5 != 0) && (local_6c = local_6c | 1 << (bVar5 + 5 & 0x1f), bVar6 < bVar5)) {
      bVar6 = bVar5;
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 0x11);
  uVar7 = 0;
  local_64 = (undefined4 *)(param_1 + 0x34);
  local_60 = 0;
  local_3c[0] = 0;
  local_50 = 0;
  do {
    local_44[0] = (int *)(uint)*(byte *)(param_1 + 0x11 + local_50);
    abStack_20[local_50] = bVar6;
    if (local_44[0] == (int *)0x0) break;
    iVar10 = (int)local_44[0] * 0x10;
    local_60 = local_60 | *(uint *)(&DAT_01718c08 + iVar10);
    uVar7 = uVar7 | *(uint *)(&DAT_01718c0c + iVar10);
    if ((*(uint *)(&DAT_01718c08 + iVar10) & 0xffff0000) == 0) {
      if (*(byte *)(local_44[0] + 0x5c62c2) != 0) {
        local_48 = (int *)(uint)*(byte *)(local_44[0] + 0x5c62c2);
        piVar8 = (int *)0x0;
        if (local_48 != (int *)0x0) {
          do {
            if (*(char *)((int)&local_34 + local_3c[0] + (int)piVar8) == '\0') {
              *(byte *)((int)&local_34 + local_3c[0] + (int)piVar8) = bVar6 + 1;
              local_6c = local_6c | 1 << (bVar6 + 6 & 0x1f);
              bVar6 = bVar6 + 1;
            }
            piVar8 = (int *)((int)piVar8 + 1);
          } while (piVar8 < local_48);
        }
      }
    }
    else {
      uVar1 = (uint)(byte)(&DAT_01718c0a)[iVar10];
      if (uVar1 != 0) {
        bVar5 = bVar6 + 6;
        do {
          local_6c = local_6c | 1 << (bVar5 & 0x1f);
          bVar5 = bVar5 + 1;
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
      bVar6 = bVar6 + (&DAT_01718c0a)[iVar10];
    }
    if (*(code **)(&DAT_01718c10 + iVar10) != (code *)0x0) {
      local_5c = (char *)(**(code **)(&DAT_01718c10 + iVar10))
                                   (local_5c,local_44[0],*local_64,local_3c[0]);
    }
    local_3c[0] = local_3c[0] + (uint)*(byte *)(local_44[0] + 0x5c62c2);
    local_50 = local_50 + 1;
    local_64 = local_64 + 1;
  } while (local_50 < 0x20);
  pcVar2 = (char *)rwg_D3D9GenerateInputStruct_618e40(local_5c,local_60,(uint)bVar6,local_6c);
  pcVar2 = (char *)rwg_D3D9GenerateCurrentStruct_618f50(pcVar2,uVar7);
  pcVar2 = (char *)rwg_D3D9GenerateOutputStruct_618fe0(pcVar2,uVar7);
  pcVar2 = (char *)D3D9TextCopy(pcVar2,PTR_s_PS_OUT_main__PS_IN_In_____PS_CUR_015d07d4);
  pbVar9 = (byte *)(in_stack_00000014 + 0x11);
  iStack_2c = 0;
  puStack_28 = auStack_24;
  pbVar11 = abStack_20 + 0x10;
  do {
    bVar6 = *pbVar9;
    if (bVar6 == 0) break;
    uStack_30 = (uint)*pbVar11;
    local_34 = (uint)bVar6;
    if (*(code **)(&DAT_01718c14 + (uint)bVar6 * 0x10) != (code *)0x0) {
      pcVar2 = (char *)(**(code **)(&DAT_01718c14 + (uint)bVar6 * 0x10))(pcVar2,&local_34);
    }
    pbVar9 = pbVar9 + 1;
    iStack_2c = iStack_2c + (uint)(byte)(&DAT_01718b08)[local_34];
    pbVar11 = pbVar11 + 1;
  } while (pbVar9 + (-0x11 - in_stack_00000014) < (byte *)0x20);
  pcVar2 = (char *)FUN_011f65e0(pcVar2,0);
  puVar3 = (undefined1 *)D3D9TextCopy(pcVar2,PTR_s_return_Out____015d07d0);
  *puVar3 = 0;
  if (*(ushort *)(DAT_016f6568 + 0x12) == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(ushort *)(DAT_016f6568 + 0x12) | 0xffff0000;
  }
  pcVar2 = (char *)0x0;
  if (uVar7 == 0xffff0101) {
    pcVar2 = "ps_1_1";
  }
  else if (uVar7 == 0xffff0102) {
    pcVar2 = "ps_1_2";
  }
  else if (uVar7 == 0xffff0103) {
    pcVar2 = "ps_1_3";
  }
  else if (uVar7 == 0xffff0104) {
    pcVar2 = "ps_1_4";
  }
  else if (uVar7 == 0xffff0200) {
    pcVar2 = "ps_2_0";
  }
  else if (uVar7 == 0xffff0261) {
    pcVar2 = "ps_2_a";
  }
  else if (uVar7 == 0xffff0300) {
    pcVar2 = "ps_3_0";
  }
  iVar10 = D3DXCompileShader(&DAT_0171c0c0,puVar3 + -((int)GIMG(0x171c0c0)),0,0,&DAT_0140bb6c,pcVar2,2,local_44,
                             &local_48,0);
  if (-1 < iVar10) {
    if (local_48 != (int *)0x0) {
      (**(code **)(*local_48 + 8))(local_48);
      local_48 = (int *)0x0;
    }
    iVar10 = *DAT_016f89d0;
    uVar4 = (**(code **)(*local_44[0] + 0xc))(local_44[0],local_3c);
    (**(code **)(iVar10 + 0x1a8))(DAT_016f89d0,uVar4);
    (**(code **)(_DAT_00000000 + 8))(0);
    return local_50;
  }
  return 0;
}
#undef local_6c
#undef local_64
#undef local_60
#undef local_5c
#undef local_50
#undef local_48
#undef local_44
#undef local_3c
#undef local_34
#undef uStack_30
#undef iStack_2c
#undef puStack_28
#undef auStack_24
#undef abStack_20
#undef DAT_016f6568
#undef PTR_s_PS_OUT_main__PS_IN_In_____PS_CUR_015d07d4
#undef PTR_s_return_Out____015d07d0
#define DAT_016f6568 (*(int *)GIMG(0x16f6568))

// FUN_011f6d10 @ 0x011f6d10 (SporeApp(V2).c:2239272) [ci_lift, reloc_const, vcall_unknown_this]
#undef DAT_016f8cf8
#define DAT_016f8cf8 (*(int *)GIMG(0x16f8cf8))
uint FUN_011f6d10_ghidra(byte *param_1)
{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  
  iVar1 = rwg_D3D9BinaryFindPixelShader(param_1,param_1 + 0x11,((int)GIMG(0x170a898)),DAT_0170ed54);
  if (-1 < iVar1) {
    DAT_0170ed58 = (undefined4 *)(&DAT_0170a898 + iVar1 * 0x44);
    (&DAT_0170a8d0)[iVar1 * 0x11] = DAT_016f8cf8;
    return DAT_0170ed58[0xd];
  }
  uVar2 = FUN_011f69a0((int)param_1);
  if (uVar2 == 0) {
    return 0;
  }
  if ((int)DAT_0170ed54 < 0x100) {
    iVar1 = -1 - iVar1;
    if (iVar1 < (int)DAT_0170ed54) {
      memmove(&DAT_0170a8dc + iVar1 * 0x11,&DAT_0170a898 + iVar1 * 0x44,
              (DAT_0170ed54 - iVar1) * 0x44);
    }
    puVar3 = (undefined4 *)(&DAT_0170a898 + iVar1 * 0x44);
    DAT_0170ed54 = DAT_0170ed54 + 1;
    DAT_0170ed58 = puVar3;
  }
  else {
    puVar3 = (undefined4 *)&DAT_0170a898;
    DAT_0170ed58 = (undefined4 *)&DAT_0170a898;
    if (1 < (int)DAT_0170ed54) {
      puVar4 = &DAT_0170a8dc;
      iVar1 = DAT_0170ed54 - 1;
      do {
        if ((uint)puVar4[0xe] < (uint)puVar3[0xe]) {
          puVar3 = puVar4;
          DAT_0170ed58 = puVar4;
        }
        puVar4 = puVar4 + 0x11;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    if (puVar3[0xd] != 0) {
      if (puVar3[0xf] == 0) {
        (**(code **)(*(int *)puVar3[0xd] + 8))((int *)puVar3[0xd]);
        puVar3 = DAT_0170ed58;
      }
      puVar3[0xd] = 0;
      puVar3 = DAT_0170ed58;
    }
  }
  *puVar3 = *(undefined4 *)param_1;
  puVar3[1] = *(undefined4 *)(param_1 + 4);
  puVar3[2] = *(undefined4 *)(param_1 + 8);
  puVar3[3] = *(undefined4 *)(param_1 + 0xc);
  *(byte *)(puVar3 + 4) = param_1[0x10];
  pbVar5 = param_1 + 0x11;
  puVar3 = (undefined4 *)((int)DAT_0170ed58 + 0x11);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pbVar5;
    pbVar5 = pbVar5 + 4;
    puVar3 = puVar3 + 1;
  }
  DAT_0170ed58[0xd] = uVar2;
  DAT_0170ed58[0xe] = DAT_016f8cf8;
  DAT_0170ed58[0xf] = 0;
  DAT_0170ed58[0x10] = 0;
  return uVar2;
}
#undef DAT_016f8cf8
#define DAT_016f8cf8 (*(undefined4 *)GIMG(0x16f8cf8))

// FUN_011f6e80 @ 0x011f6e80 (SporeApp(V2).c:2239346) [code_label, global_type_by_use, vcall_this_explicit]
#undef DAT_016f89cc
#undef DAT_016f8cf8
#undef DAT_0170ed58
#define DAT_016f89cc (*(uint *)GIMG(0x16f89cc))
#define DAT_016f8cf8 (*(int *)GIMG(0x16f8cf8))
#define DAT_0170ed58 (*(char * *)GIMG(0x170ed58))
void FUN_011f6e80(void)
{
  extern uint LAB_011f6eb9();
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  
  pbVar5 = &DAT_0170eca9;
  pbVar2 = (byte *)(DAT_0170ed58 + 0x11);
  do {
    bVar1 = *pbVar2;
    bVar8 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_011f6eb9: ;
      iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_011f6ebe;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar8 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_011f6eb9;
    pbVar2 = pbVar2 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_011f6ebe: ;
  if (iVar3 == 0) {
    iVar3 = 0x11;
    bVar8 = true;
    pcVar6 = DAT_0170ed58;
    pcVar7 = &DAT_0170ec98;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar8 = *pcVar6 == *pcVar7;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    } while (bVar8);
    if (bVar8) {
      *(undefined4 *)(DAT_0170ed58 + 0x38) = DAT_016f8cf8;
      uVar4 = *(uint *)(DAT_0170ed58 + 0x34);
      goto LAB_011f6efa;
    }
  }
  uVar4 = FUN_011f6d10(&DAT_0170ec98);
LAB_011f6efa: ;
  if (DAT_016f89cc != uVar4) {
    (**(code **)(*DAT_016f89d0 + 0x1ac))(DAT_016f89d0,uVar4);
    DAT_016f89cc = uVar4;
  }
  return;
}
#undef DAT_016f89cc
#undef DAT_016f8cf8
#undef DAT_0170ed58
#define DAT_016f89cc (*(int *)GIMG(0x16f89cc))
#define DAT_016f8cf8 (*(undefined4 *)GIMG(0x16f8cf8))
#define DAT_0170ed58 (*(undefined4 * *)GIMG(0x170ed58))

// FUN_011f6f20 @ 0x011f6f20 (SporeApp(V2).c:2239406)
void FUN_011f6f20(undefined4 param_1, byte *param_2)
{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  
  bVar1 = *param_2;
  pbVar3 = param_2 + 0x20;
  iVar4 = 4;
  do {
    param_2 = param_2 + 1;
    if ((&DAT_0171be38)[bVar1] == 0) {
      iVar2 = 0;
      iVar5 = iVar4;
    }
    else {
      iVar5 = iVar4 + (uint)(byte)(&DAT_0171be38)[bVar1];
      iVar2 = iVar4;
    }
    *(int *)pbVar3 = iVar2;
    bVar1 = *param_2;
    pbVar3 = pbVar3 + 4;
    iVar4 = iVar5;
  } while (bVar1 != 0);
  return;
}

// FUN_011f7550 @ 0x011f7550 (SporeApp(V2).c:2239681)
char * FUN_011f7550(char *param_1, uint param_2, uint param_3)
{
  char *pcVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  char *pcVar5;
  
  pcVar1 = (char *)D3D9TextCopy(param_1,(char *)&_Format_01401b70);
  pcVar1 = (char *)D3D9TextCopy(pcVar1,"Out.position = Current.position;\n");
  if ((param_2 & 0x18) != 0) {
    pcVar1 = (char *)D3D9TextCopy(pcVar1,"Out.diffuse = Current.color;\n");
  }
  uVar4 = 0;
  if (param_3 != 0) {
    do {
      iVar2 = sprintf(pcVar1,"Out.texcoord%d = Current.texcoord%d;\n",uVar4,uVar4);
      pcVar1 = pcVar1 + iVar2;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_3);
  }
  if ((param_2 & 0x20) == 0) {
    if ((param_2 & 0x200000) == 0) goto LAB_011f762d;
    pcVar5 = "Out.fog = Current.fog;\n";
  }
  else {
    if ((param_2 & 0x200000) != 0) {
      puVar3 = rw_graphics_DevCapsManager_GetD3DCAPS9();
      if (*(uint *)(puVar3 + 0xcc) < 0xffff0001) {
        pcVar1 = (char *)D3D9TextCopy(pcVar1,"Out.specular = Current.specular;\n");
        pcVar1 = (char *)D3D9TextCopy(pcVar1,"Out.fog = Current.fog;\n");
      }
      else {
        pcVar1 = (char *)D3D9TextCopy(pcVar1,"Out.specularAndFog.xyz = Current.specular;\n");
        pcVar1 = (char *)D3D9TextCopy(pcVar1,"Out.specularAndFog.w = Current.fog;\n");
      }
      goto LAB_011f762d;
    }
    pcVar5 = "Out.specular = Current.specular;\n";
  }
  pcVar1 = (char *)D3D9TextCopy(pcVar1,pcVar5);
LAB_011f762d: ;
  if ((param_2 & 0x10000) == 0) {
    return pcVar1;
  }
  pcVar1 = (char *)D3D9TextCopy(pcVar1,"Out.pointSize = Current.pointSize;\n");
  return pcVar1;
}

// FUN_011f7650 @ 0x011f7650 (SporeApp(V2).c:2239733) [ci_lift, code_label, regvars]
int FUN_011f7650_ghidra(void *this, byte *param_1)
{
  extern uint LAB_011f76ba();
  extern uint LAB_011f76f4();
  extern uint LAB_011f7764();
  extern uint LAB_011f77a8();
  byte bVar1;
  uint in_EAX;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  int local_8;
  int local_4;
  
  local_8 = 0;
  iVar2 = 0;
  if (in_EAX != 0) {
    local_4 = in_EAX - 1;
    do {
      if (in_EAX < 2) {
        pbVar6 = (byte *)(local_8 * 0x30 + (int)this);
        pbVar3 = param_1;
        pbVar5 = pbVar6;
        goto LAB_011f7740;
      }
      iVar2 = ((in_EAX & 1) - 1) + (in_EAX >> 1) + local_8;
      pbVar6 = (byte *)(iVar2 * 0x30 + (int)this);
      pbVar3 = param_1;
      pbVar5 = pbVar6;
      do {
        bVar1 = *pbVar3;
        bVar7 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_011f76ba: ;
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_011f76bf;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar7 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_011f76ba;
        pbVar3 = pbVar3 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_011f76bf: ;
      pbVar3 = param_1;
      if (iVar4 == 0) {
        return iVar2;
      }
      do {
        bVar1 = *pbVar3;
        bVar7 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_011f76f4: ;
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_011f76f9;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar7 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_011f76f4;
        pbVar6 = pbVar6 + 2;
        pbVar3 = pbVar3 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_011f76f9: ;
      if (iVar4 < 0) {
        local_4 = iVar2 + -1;
      }
      else {
        local_8 = iVar2 + 1;
      }
      in_EAX = (local_4 - local_8) + 1;
      iVar2 = local_8;
    } while (in_EAX != 0);
  }
  return -1 - iVar2;
  while( true ) {
    bVar1 = pbVar3[1];
    bVar7 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_011f7764;
    pbVar3 = pbVar3 + 2;
    pbVar5 = pbVar5 + 2;
    if (bVar1 == 0) break;
LAB_011f7740: ;
    bVar1 = *pbVar3;
    bVar7 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_011f7764: ;
      iVar2 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_011f7769;
    }
    if (bVar1 == 0) break;
  }
  iVar2 = 0;
LAB_011f7769: ;
  if (iVar2 == 0) {
    return local_8;
  }
  do {
    bVar1 = *param_1;
    bVar7 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_011f77a8: ;
      iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_011f77ad;
    }
    if (bVar1 == 0) break;
    bVar1 = param_1[1];
    bVar7 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_011f77a8;
    param_1 = param_1 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_011f77ad: ;
  iVar2 = local_8;
  if (-1 < iVar4) {
    return -2 - local_8;
  }
  return -1 - iVar2;
}

// FUN_011f77d0 @ 0x011f77d0 (SporeApp(V2).c:2239860) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f6564
#define DAT_016f6564 (*(undefined4 * *)GIMG(0x16f6564))
void FUN_011f77d0(void)
{
  DAT_01711ef0 = DAT_016f6564;
  if (DAT_016f6564 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x170))(DAT_016f89d0,0);
    DAT_016f6564 = 0;
  }
  return;
}
#undef DAT_016f6564
#define DAT_016f6564 (*(int *)GIMG(0x16f6564))

// FUN_011f7800 @ 0x011f7800 (SporeApp(V2).c:2239873) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f6564
#define DAT_016f6564 (*(undefined4 * *)GIMG(0x16f6564))
void FUN_011f7800(void)
{
  int iVar1;
  
  iVar1 = DAT_01711ef0;
  if ((DAT_01711ef0 != 0) && (DAT_016f6564 != DAT_01711ef0)) {
    (**(code **)(*DAT_016f89d0 + 0x170))(DAT_016f89d0,DAT_01711ef0);
    DAT_016f6564 = iVar1;
  }
  return;
}
#undef DAT_016f6564
#define DAT_016f6564 (*(int *)GIMG(0x16f6564))

// FUN_011f7830 @ 0x011f7830 (SporeApp(V2).c:2239890)
#undef DAT_016f6568
#undef DAT_016f9110
#undef _DAT_016f8cfc
#define DAT_016f6568 (*(undefined4 *)GIMG(0x16f6568))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
#define _DAT_016f8cfc (*(undefined4 *)GIMG(0x16f8cfc))
void FUN_011f7830(int param_1)
{
  DAT_016f6568 = param_1;
  _DAT_016f8cfc = *(undefined4 *)(param_1 + 4);
  DAT_016f9110 = DAT_016f9110 | 4;
  return;
}
#undef DAT_016f6568
#undef DAT_016f9110
#undef _DAT_016f8cfc
#define DAT_016f6568 (*(int *)GIMG(0x16f6568))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))

// FUN_011f7850 @ 0x011f7850 (SporeApp(V2).c:2239903)
#undef _DAT_01711fa0
#define _DAT_01711fa0 (*(undefined4 *)GIMG(0x1711fa0))
void FUN_011f7850(void)
{
  DAT_01711f00 = 0;
  _DAT_01711fa0 = 0;
  DAT_0170ee48 = 0;
  DAT_0170eee8 = 0;
  return;
}
#undef _DAT_01711fa0

// FUN_011f7870 @ 0x011f7870 (SporeApp(V2).c:2239917)
#undef _DAT_01711fa0
#define _DAT_01711fa0 (*(undefined4 *)GIMG(0x1711fa0))
void FUN_011f7870(void)
{
  char cVar1;
  undefined4 uVar2;
  byte bVar3;
  
  DAT_01711efc = 0;
  bVar3 = 0;
  do {
    cVar1 = (&DAT_0170ee48)[bVar3];
    uVar2 = (&DAT_0170ee68)[bVar3];
    (&DAT_01711f00)[bVar3] = cVar1;
    (&DAT_01711f20)[bVar3] = uVar2;
    bVar3 = bVar3 + 1;
  } while (cVar1 != '\0');
  _DAT_01711fa0 = DAT_0170eee8;
  return;
}
#undef _DAT_01711fa0

// FUN_011f78b0 @ 0x011f78b0 (SporeApp(V2).c:2239939)
void FUN_011f78b0(undefined4 param_1)
{
  FUN_011f6f20(param_1,&DAT_0170ee48);
  FUN_011fce20(&DAT_0170ee48,&DAT_01711f00);
  return;
}

// FUN_011f78d0 @ 0x011f78d0 (SporeApp(V2).c:2239949) [ci_lift, frame, global_type_by_use, regvars, reloc_const, vcall_this_explicit, vcall_unknown_this]
#undef DAT_016f6568
#undef PTR_s_VS_OUT_main__VS_IN_In_____VS_CUR_015d07dc
#undef PTR_s_return_Out____015d07d8
#define DAT_016f6568 (*(undefined4 *)GIMG(0x16f6568))
#define PTR_s_VS_OUT_main__VS_IN_In_____VS_CUR_015d07dc (*(undefined4 *)GIMG(0x15d07dc))
#define PTR_s_return_Out____015d07d8 (*(undefined4 *)GIMG(0x15d07d8))
undefined4 * FUN_011f78d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  int *unaff_EBX;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(char *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define auStack_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  uVar10 = 0;
  uVar8 = 0;
  uVar7 = 0;
  pcVar5 = &DAT_0171c0c0;
  local_24 = (undefined4 *)(param_1 + 0x20);
  local_1c = (int *)0x0;
  local_20 = (int *)0x0;
  local_10 = 0;
  local_14 = &DAT_0171c0c0;
  local_18 = 0;
  local_28 = 0;
  do {
    uVar9 = (uint)*(byte *)(local_28 + param_1);
    if (uVar9 == 0) break;
    iVar2 = uVar9 * 0x10;
    uVar7 = uVar7 | *(uint *)(&DAT_0171a53c + iVar2);
    uVar8 = uVar8 | *(uint *)(&DAT_0171a538 + iVar2);
    local_c = uVar7;
    if (*(code **)(&DAT_0171a540 + iVar2) != (code *)0x0) {
      pcVar5 = (char *)(**(code **)(&DAT_0171a540 + iVar2))(pcVar5,uVar9,*local_24);
      local_14 = pcVar5;
    }
    uVar6 = (uint)(byte)(&DAT_0171bd38)[uVar9];
    if (uVar6 != 0) {
      uVar1 = (&DAT_0171bf38)[uVar9];
      puVar11 = (undefined4 *)((int)auStack_8 + uVar10);
      for (uVar7 = (uint)((byte)(&DAT_0171bd38)[uVar9] >> 2); uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,uVar1));
        puVar11 = puVar11 + 1;
      }
      for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar11 = uVar1;
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
      uVar10 = local_18 + uVar6;
      pcVar5 = local_14;
      uVar7 = local_c;
      local_18 = uVar10;
    }
    local_28 = local_28 + 1;
    local_24 = local_24 + 1;
  } while (local_28 < 0x20);
  pcVar5 = (char *)rwg_D3D9GenerateInputStruct(pcVar5,uVar8);
  pcVar5 = (char *)rwg_D3D9GenerateCurrentStruct(pcVar5,uVar7 | uVar8,uVar10,(int)auStack_8);
  pcVar5 = (char *)rwg_D3D9GenerateOutputStruct(pcVar5,uVar7,uVar10,(int)auStack_8);
  pcVar5 = (char *)D3D9TextCopy(pcVar5,PTR_s_VS_OUT_main__VS_IN_In_____VS_CUR_015d07dc);
  pcVar5 = rwg_D3D9GenerateDumpCurrent(pcVar5,uVar8);
  uVar10 = 0;
  uVar8 = 0;
  do {
    uVar9 = (uint)*(byte *)(param_1 + uVar8);
    if (uVar9 == 0) break;
    if (*(code **)(&DAT_0171a544 + uVar9 * 0x10) != (code *)0x0) {
      pcVar5 = (char *)(**(code **)(&DAT_0171a544 + uVar9 * 0x10))(pcVar5,uVar9,uVar10);
    }
    uVar10 = uVar10 + (byte)(&DAT_0171bd38)[uVar9];
    uVar8 = uVar8 + 1;
  } while (uVar8 < 0x20);
  pcVar5 = FUN_011f7550(pcVar5,uVar7,uVar10);
  puVar3 = (undefined1 *)D3D9TextCopy(pcVar5,PTR_s_return_Out____015d07d8);
  *puVar3 = 0;
  if (*(ushort *)(DAT_016f6568 + 0xe) == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(ushort *)(DAT_016f6568 + 0xe) | 0xfffe0000;
  }
  pcVar5 = (char *)0x0;
  if (uVar7 == 0xfffe0101) {
    pcVar5 = "vs_1_1";
  }
  else if (uVar7 == 0xfffe0200) {
    pcVar5 = "vs_2_0";
  }
  else if (uVar7 == 0xfffe0261) {
    pcVar5 = "vs_2_a";
  }
  else if (uVar7 == 0xfffe0300) {
    pcVar5 = "vs_3_0";
  }
  iVar2 = D3DXCompileShader(&DAT_0171c0c0,puVar3 + -((int)GIMG(0x171c0c0)),0,0,&DAT_0140bb6c,pcVar5,2,&local_1c,
                            &local_20,0);
  if (-1 < iVar2) {
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 8))(local_20);
      local_20 = (int *)0x0;
    }
    iVar2 = *DAT_016f89d0;
    uVar4 = (**(code **)(*local_1c + 0xc))(local_1c,&local_10);
    (**(code **)(iVar2 + 0x16c))(DAT_016f89d0,uVar4);
    (**(code **)(*unaff_EBX + 8))(unaff_EBX);
    return local_24;
  }
  return (undefined4 *)0x0;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef auStack_8
#undef DAT_016f6568
#undef PTR_s_VS_OUT_main__VS_IN_In_____VS_CUR_015d07dc
#undef PTR_s_return_Out____015d07d8
#define DAT_016f6568 (*(int *)GIMG(0x16f6568))

// FUN_011f7b20 @ 0x011f7b20 (SporeApp(V2).c:2240072) [ci_lift, vcall_unknown_this]
#undef DAT_016f8cf8
#undef DAT_01711ef8
#define DAT_016f8cf8 (*(int *)GIMG(0x16f8cf8))
#define DAT_01711ef8 (*(byte * *)GIMG(0x1711ef8))
undefined4 * FUN_011f7b20_ghidra(byte *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_011f7650(&DAT_0170eef0,param_1);
  if (-1 < iVar1) {
    DAT_01711ef8 = (undefined4 *)(&DAT_0170eef0 + iVar1 * 0x30);
    (&DAT_0170ef14)[iVar1 * 0xc] = DAT_016f8cf8;
    return (undefined4 *)DAT_01711ef8[8];
  }
  puVar2 = FUN_011f78d0((int)param_1);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if (DAT_01711ef4 < 0x100) {
    iVar1 = -1 - iVar1;
    if (iVar1 < DAT_01711ef4) {
      memmove(&DAT_0170ef20 + iVar1 * 0xc,&DAT_0170eef0 + iVar1 * 0x30,(DAT_01711ef4 - iVar1) * 0x30
             );
    }
    puVar4 = (undefined4 *)(&DAT_0170eef0 + iVar1 * 0x30);
    DAT_01711ef4 = DAT_01711ef4 + 1;
    DAT_01711ef8 = puVar4;
  }
  else {
    puVar4 = (undefined4 *)&DAT_0170eef0;
    DAT_01711ef8 = (undefined4 *)&DAT_0170eef0;
    if (1 < DAT_01711ef4) {
      puVar3 = &DAT_0170ef20;
      iVar1 = DAT_01711ef4 + -1;
      do {
        if ((uint)puVar3[9] < (uint)puVar4[9]) {
          puVar4 = puVar3;
          DAT_01711ef8 = puVar3;
        }
        puVar3 = puVar3 + 0xc;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    if (puVar4[8] != 0) {
      if (puVar4[10] == 0) {
        (**(code **)(*(int *)puVar4[8] + 8))((int *)puVar4[8]);
        puVar4 = DAT_01711ef8;
      }
      puVar4[8] = 0;
      puVar4 = DAT_01711ef8;
    }
  }
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *(undefined4 *)param_1;
    param_1 = param_1 + 4;
    puVar4 = puVar4 + 1;
  }
  DAT_01711ef8[8] = puVar2;
  DAT_01711ef8[9] = DAT_016f8cf8;
  DAT_01711ef8[10] = 0;
  DAT_01711ef8[0xb] = 0;
  return puVar2;
}
#undef DAT_016f8cf8
#undef DAT_01711ef8
#define DAT_016f8cf8 (*(undefined4 *)GIMG(0x16f8cf8))
#define DAT_01711ef8 (*(undefined4 * *)GIMG(0x1711ef8))

// FUN_011f7c70 @ 0x011f7c70 (SporeApp(V2).c:2240138) [code_label, global_type_by_use, vcall_this_explicit]
#undef DAT_016f6564
#undef DAT_016f8cf8
#undef DAT_01711ef8
#define DAT_016f6564 (*(undefined4 * *)GIMG(0x16f6564))
#define DAT_016f8cf8 (*(int *)GIMG(0x16f8cf8))
#define DAT_01711ef8 (*(byte * *)GIMG(0x1711ef8))
void FUN_011f7c70(void)
{
  extern uint LAB_011f7ca8();
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  bool bVar6;
  
  pbVar5 = &DAT_0170ee48;
  pbVar2 = DAT_01711ef8;
  do {
    bVar1 = *pbVar2;
    bVar6 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_011f7ca8: ;
      iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_011f7cad;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar6 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_011f7ca8;
    pbVar2 = pbVar2 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_011f7cad: ;
  if (iVar3 == 0) {
    *(undefined4 *)(DAT_01711ef8 + 0x24) = DAT_016f8cf8;
    puVar4 = *(undefined4 **)(DAT_01711ef8 + 0x20);
  }
  else {
    puVar4 = FUN_011f7b20(&DAT_0170ee48);
  }
  if (DAT_016f6564 != puVar4) {
    (**(code **)(*DAT_016f89d0 + 0x170))(DAT_016f89d0,puVar4);
    DAT_016f6564 = puVar4;
  }
  return;
}
#undef DAT_016f6564
#undef DAT_016f8cf8
#undef DAT_01711ef8
#define DAT_016f6564 (*(int *)GIMG(0x16f6564))
#define DAT_016f8cf8 (*(undefined4 *)GIMG(0x16f8cf8))
#define DAT_01711ef8 (*(undefined4 * *)GIMG(0x1711ef8))

// FUN_011f7d00 @ 0x011f7d00 (SporeApp(V2).c:2240185)
#undef DAT_016f658c
#undef DAT_016f8b9c
#undef DAT_016f8bc4
#undef _DAT_016f8ba4
#undef _DAT_016f8ba8
#undef _DAT_016f8bb4
#undef _DAT_016f8bb8
#undef _DAT_016f8bbc
#undef _DAT_016f8bc0
#undef _DAT_016f8bc8
#undef _DAT_016f8bcc
#undef _DAT_016f8bd0
#define DAT_016f658c (*(undefined * *)GIMG(0x16f658c))
#define DAT_016f8b9c (*(int *)GIMG(0x16f8b9c))
#define DAT_016f8bc4 (*(int *)GIMG(0x16f8bc4))
#define _DAT_016f8ba4 (*(undefined4 *)GIMG(0x16f8ba4))
#define _DAT_016f8ba8 (*(undefined4 *)GIMG(0x16f8ba8))
#define _DAT_016f8bb4 (*(undefined4 *)GIMG(0x16f8bb4))
#define _DAT_016f8bb8 (*(undefined4 *)GIMG(0x16f8bb8))
#define _DAT_016f8bbc (*(undefined4 *)GIMG(0x16f8bbc))
#define _DAT_016f8bc0 (*(undefined4 *)GIMG(0x16f8bc0))
#define _DAT_016f8bc8 (*(undefined4 *)GIMG(0x16f8bc8))
#define _DAT_016f8bcc (*(undefined4 *)GIMG(0x16f8bcc))
#define _DAT_016f8bd0 (*(undefined4 *)GIMG(0x16f8bd0))
void FUN_011f7d00(int param_1)
{
  DAT_016f8b9c = *(int *)(param_1 + 8);
  DAT_016f8ba0 = *(int *)(param_1 + 0xc);
  if (DAT_016f8b9c == 0) {
    DAT_016f8b9c = 1;
  }
  if (DAT_016f8ba0 == 0) {
    DAT_016f8ba0 = 1;
  }
  _DAT_016f8ba4 = *(undefined4 *)(param_1 + 0x18);
  _DAT_016f8ba8 = 1;
  DAT_016f8bac = 0;
  DAT_016f8bb0 = 0;
  _DAT_016f8bb8 = DAT_016f658c;
  _DAT_016f8bb4 = (uint)(*(int *)(param_1 + 0x24) == 0) * 2 + 1;
  _DAT_016f8bc0 = 1;
  _DAT_016f8bbc = (uint)(*(int *)(param_1 + 0x24) == 0);
  DAT_016f8bc4 = *(undefined4 *)(param_1 + 0x1c);
  if (((*(int *)(param_1 + 0x1c) == 0x46) || (*(int *)(param_1 + 0x1c) == 0x52)) ||
     (_DAT_016f8bc8 = 0, *(int *)(param_1 + 0x28) == 1)) {
    _DAT_016f8bc8 = 1;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    _DAT_016f8bcc = 0;
  }
  else {
    _DAT_016f8bcc = *(undefined4 *)(param_1 + 0x10);
  }
  _DAT_016f8bd0 = (-(uint)(*(int *)(param_1 + 0x20) != 0) & 0x80000001) + 0x80000000;
  return;
}
#undef DAT_016f658c
#undef DAT_016f8b9c
#undef DAT_016f8bc4
#undef _DAT_016f8ba4
#undef _DAT_016f8ba8
#undef _DAT_016f8bb4
#undef _DAT_016f8bb8
#undef _DAT_016f8bbc
#undef _DAT_016f8bc0
#undef _DAT_016f8bc8
#undef _DAT_016f8bcc
#undef _DAT_016f8bd0
#define DAT_016f658c (*(HWND *)GIMG(0x16f658c))
#define DAT_016f8b9c (*(undefined4 *)GIMG(0x16f8b9c))
#define DAT_016f8bc4 (*(undefined4 *)GIMG(0x16f8bc4))

// FUN_011f7de0 @ 0x011f7de0 (SporeApp(V2).c:2240221) [ci_lift, frame, global_type_by_use, vcall_this, vcall_this_explicit]
#undef DAT_016f8b9c
#undef DAT_016f9118
#undef DAT_016f911c
#undef DAT_0171242c
#undef DAT_01712430
#undef DAT_01712434
#define DAT_016f8b9c (*(int *)GIMG(0x16f8b9c))
#define DAT_016f9118 (*(int * *)GIMG(0x16f9118))
#define DAT_016f911c (*(int * *)GIMG(0x16f911c))
#define DAT_0171242c (*(code * *)GIMG(0x171242c))
#define DAT_01712430 (*(code * *)GIMG(0x1712430))
#define DAT_01712434 (*(code * *)GIMG(0x1712434))
void FUN_011f7de0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  int iVar2;
  int *piVar3;
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  bVar1 = true;
  iStack_4 = param_1;
  if (DAT_0171242c != (code *)0x0) {
    piStack_10 = (int *)0x11f7df5;
    (*DAT_0171242c)();
  }
  do {
    do {
      piStack_10 = DAT_016f89d0;
      iVar2 = (**(code **)(*DAT_016f89d0 + 0xc))((void *)(DAT_016f89d0));
    } while (iVar2 == -0x7789f798);
    if (bVar1) {
      if (DAT_01712430 != (code *)0x0) {
        piStack_10 = (int *)0x11f7e16;
        (*DAT_01712430)();
      }
      if (DAT_016f9118 != (int *)0x0) {
        piStack_10 = DAT_016f9118;
        (**(code **)(*DAT_016f9118 + 8))((void *)(DAT_016f9118));
        DAT_016f9118 = (int *)0x0;
      }
      if (DAT_016f911c != (int *)0x0) {
        piStack_10 = DAT_016f911c;
        (**(code **)(*DAT_016f911c + 8))((void *)(DAT_016f911c));
        DAT_016f911c = (int *)0x0;
      }
      piStack_10 = (int *)0x11f7e45;
      FUN_011f3900();
      piStack_10 = (int *)0x11f7e4a;
      FUN_011efa70();
      piStack_10 = (int *)0x11f7e4f;
      FUN_011f5980();
      piStack_10 = (int *)0x11f7e54;
      FUN_011f6110();
      piStack_10 = (int *)0x11f7e59;
      FUN_011f77d0();
      piStack_10 = (int *)0x11f7e5e;
      FUN_011f68c0();
      piStack_10 = *(int **)(PTR_DAT_015d0838 + 8);
      (**(code **)(*piStack_10 + 8))((void *)(piStack_10));
      (**(code **)(**(int **)(PTR_DAT_015d083c + 8) + 8))((void *)(*(int *)(PTR_DAT_015d083c + 8)), *(int **)(PTR_DAT_015d083c + 8));
      bVar1 = false;
    }
    piStack_10 = &DAT_016f8b9c;
    iVar2 = (**(code **)(*DAT_016f89d0 + 0x40))(DAT_016f89d0);
  } while (iVar2 != 0);
  piStack_10 = (int *)0x11f7e9b;
  FUN_011f1d70();
  if (DAT_01712434 != (code *)0x0) {
    piStack_10 = (int *)0x11f7ea6;
    (*DAT_01712434)();
  }
  piStack_10 = &iStack_4;
  piVar3 = DAT_016f89d0;
  (**(code **)(*DAT_016f89d0 + 0x98))(DAT_016f89d0,0);
  *(int **)(PTR_DAT_015d0838 + 8) = piStack_10;
  (**(code **)(*DAT_016f89d0 + 0xa0))(DAT_016f89d0,&piStack_10);
  *(int **)(PTR_DAT_015d083c + 8) = piVar3;
  FUN_011f3990();
  FUN_011f00a0();
  FUN_011f59c0();
  FUN_011f6270();
  FUN_011f7800();
  FUN_011f68f0();
  return;
}
#undef piStack_10
#undef iStack_4
#undef DAT_016f8b9c
#undef DAT_016f9118
#undef DAT_016f911c
#undef DAT_0171242c
#undef DAT_01712430
#undef DAT_01712434
#define DAT_016f8b9c (*(undefined4 *)GIMG(0x16f8b9c))
#define DAT_016f9118 (*(undefined4 *)GIMG(0x16f9118))
#define DAT_016f911c (*(undefined4 *)GIMG(0x16f911c))
#define DAT_0171242c (*(undefined * *)GIMG(0x171242c))
#define DAT_01712430 (*(undefined * *)GIMG(0x1712430))
#define DAT_01712434 (*(undefined * *)GIMG(0x1712434))

// FUN_011f7f10 @ 0x011f7f10 (SporeApp(V2).c:2240299) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f9118
#undef DAT_016f911c
#undef DAT_0171243c
#define DAT_016f9118 (*(int * *)GIMG(0x16f9118))
#define DAT_016f911c (*(int * *)GIMG(0x16f911c))
#define DAT_0171243c (*(int *)GIMG(0x171243c))
void FUN_011f7f10(void)
{
  FUN_011f45a0();
  FUN_011f5630();
  FUN_011f5ee0();
  FUN_011f5270();
  FUN_011f5b10();
  FUN_011fa0b0();
  if (DAT_016f9118 != (int *)0x0) {
    (**(code **)(*DAT_016f9118 + 8))(DAT_016f9118);
    DAT_016f9118 = (int *)0x0;
  }
  if (DAT_016f911c != (int *)0x0) {
    (**(code **)(*DAT_016f911c + 8))(DAT_016f911c);
    DAT_016f911c = (int *)0x0;
  }
  FUN_011f3900();
  FUN_011eff60((int)PTR_DAT_015d0838);
  FUN_011eff60((int)PTR_DAT_015d083c);
  (**(code **)(*DAT_016f89d0 + 8))(DAT_016f89d0);
  DAT_016f89d0 = (int *)0x0;
  DAT_0171243c = 1;
  return;
}
#undef DAT_016f9118
#undef DAT_016f911c
#undef DAT_0171243c
#define DAT_016f9118 (*(undefined4 *)GIMG(0x16f9118))
#define DAT_016f911c (*(undefined4 *)GIMG(0x16f911c))
#define DAT_0171243c (*(undefined4 *)GIMG(0x171243c))

// FUN_011f7fa0 @ 0x011f7fa0 (SporeApp(V2).c:2240327) [global_type_by_use, vcall_this_explicit]
#undef DAT_0171243c
#define DAT_0171243c (*(int *)GIMG(0x171243c))
void FUN_011f7fa0(void)
{
  (**(code **)(*DAT_016f89c8 + 8))(DAT_016f89c8);
  DAT_016f89c8 = (int *)0x0;
  FUN_011fb220();
  DAT_0171243c = 0;
  return;
}
#undef DAT_0171243c
#define DAT_0171243c (*(undefined4 *)GIMG(0x171243c))

// FUN_011f7fd0 @ 0x011f7fd0 (SporeApp(V2).c:2240339) [ci_lift, frame, regvars]
#undef DAT_01712444
#undef DAT_0171244c
#undef DAT_01712450
#define DAT_01712444 (*(uint *)GIMG(0x1712444))
#define DAT_0171244c (*(undefined4 *)GIMG(0x171244c))
#define DAT_01712450 (*(undefined4 *)GIMG(0x1712450))
undefined4 FUN_011f7fd0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined2 uVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  int extraout_ECX;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define local_3c GHIDRA_FARR(undefined4, [15], 0x3c)
  
  bVar2 = false;
  if ((DAT_0171244c != param_1[2]) || (DAT_01712450 != param_1[3])) {
    bVar2 = true;
  }
  puVar5 = param_1;
  puVar6 = &DAT_01712444;
  for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar5 = param_1;
  puVar6 = local_3c;
  for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_011f7d00((int)local_3c);
  FUN_011f7de0(extraout_ECX);
  puVar3 = PTR_DAT_015d0838;
  if (bVar2) {
    uVar1 = *(undefined2 *)(param_1 + 3);
    *(undefined2 *)(PTR_DAT_015d0838 + 0xc) = *(undefined2 *)(param_1 + 2);
    *(undefined2 *)(puVar3 + 0xe) = uVar1;
    puVar3 = PTR_DAT_015d083c;
    uVar1 = *(undefined2 *)(param_1 + 3);
    *(undefined2 *)(PTR_DAT_015d083c + 0xc) = *(undefined2 *)(param_1 + 2);
    *(undefined2 *)(puVar3 + 0xe) = uVar1;
  }
  return 1;
}
#undef local_3c
#undef DAT_01712444
#undef DAT_0171244c
#undef DAT_01712450
#define DAT_01712444 (*(undefined4 *)GIMG(0x1712444))
#define DAT_0171244c (*(int *)GIMG(0x171244c))
#define DAT_01712450 (*(int *)GIMG(0x1712450))

// FUN_011f8070 @ 0x011f8070 (SporeApp(V2).c:2240386) [ci_lift, global_type_by_use, regvars, reloc_const, unknown_ret, vcall_this_explicit]
#undef DAT_016f658c
#undef DAT_0171243c
#undef DAT_0171244c
#undef DAT_01712450
#define DAT_016f658c (*(undefined * *)GIMG(0x16f658c))
#define DAT_0171243c (*(int *)GIMG(0x171243c))
#define DAT_0171244c (*(undefined4 *)GIMG(0x171244c))
#define DAT_01712450 (*(undefined4 *)GIMG(0x1712450))
undefined4 FUN_011f8070_ghidra(void *this, int param_1, uint param_2_, uint param_3_)
{
  ushort param_2 = (ushort)param_2_;
  ushort param_3 = (ushort)param_3_;
  undefined *puVar1;
  int iVar2;
  void *extraout_ECX;
  
  if (DAT_0171243c == 2) {
    if (param_1 == DAT_016f658c) {
      if (((DAT_0171244c == param_2) && (DAT_01712450 == param_3)) &&
         (iVar2 = (**(code **)(*DAT_016f89d0 + 0xc))(DAT_016f89d0), iVar2 != -0x7789f797)) {
        return GHIDRA_UNKNOWN_RET;
      }
      DAT_01712450 = (uint)param_3;
      DAT_0171244c = (uint)param_2;
      FUN_011f7d00(((int)GIMG(0x1712444)));
      this = extraout_ECX;
    }
    FUN_011f7de0((int)this);
    puVar1 = PTR_DAT_015d0838;
    if (param_1 == DAT_016f658c) {
      *(ushort *)(PTR_DAT_015d0838 + 0xc) = param_2;
      *(ushort *)(puVar1 + 0xe) = param_3;
      puVar1 = PTR_DAT_015d083c;
      *(ushort *)(PTR_DAT_015d083c + 0xc) = param_2;
      *(ushort *)(puVar1 + 0xe) = param_3;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016f658c
#undef DAT_0171243c
#undef DAT_0171244c
#undef DAT_01712450
#define DAT_016f658c (*(HWND *)GIMG(0x16f658c))
#define DAT_0171243c (*(undefined4 *)GIMG(0x171243c))
#define DAT_0171244c (*(int *)GIMG(0x171244c))
#define DAT_01712450 (*(int *)GIMG(0x1712450))

// FUN_011f8110 @ 0x011f8110 (SporeApp(V2).c:2240419)
#undef DAT_016f658c
#define DAT_016f658c (*(undefined * *)GIMG(0x16f658c))
void FUN_011f8110(undefined4 param_1)
{
  DAT_016f658c = param_1;
  return;
}
#undef DAT_016f658c
#define DAT_016f658c (*(HWND *)GIMG(0x16f658c))

// FUN_011f8120 @ 0x011f8120 (SporeApp(V2).c:2240428) [ci_lift, global_type_by_use, regvars, vcall_this_explicit]
void FUN_011f8120_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 == (int *)0x0) {
    iVar2 = (**(code **)(*DAT_016f89d0 + 0x44))(DAT_016f89d0,0,0,0,0);
    iVar3 = extraout_ECX_00;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,0);
    iVar3 = extraout_ECX;
  }
  if (iVar2 == -0x7789f798) {
    FUN_011f7de0(iVar3);
  }
  FUN_011f60c0();
  FUN_011f5950();
  return;
}

// FUN_011f8160 @ 0x011f8160 (SporeApp(V2).c:2240456) [ci_lift, global_type_by_use, vcall_this_explicit, vcall_unknown_this]
#undef DAT_0171247c
#define DAT_0171247c (*(undefined4 *)GIMG(0x171247c))
bool FUN_011f8160_ghidra(void)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = DAT_0171247c;
  if ((DAT_0171247c < 3) && ((&DAT_016f9114)[DAT_0171247c] != 0)) {
    do {
      iVar2 = (**(code **)(*(int *)(&DAT_016f9114)[uVar1] + 0x1c))
                        ((int *)(&DAT_016f9114)[uVar1],0,0,1);
    } while (iVar2 == 1);
    (**(code **)(*(int *)(&DAT_016f9114)[uVar1] + 8))((int *)(&DAT_016f9114)[uVar1]);
    (&DAT_016f9114)[uVar1] = 0;
  }
  iVar2 = (**(code **)(*DAT_016f89d0 + 0xa4))(DAT_016f89d0);
  return -1 < iVar2;
}
#undef DAT_0171247c
#define DAT_0171247c (*(uint *)GIMG(0x171247c))

// FUN_011f81d0 @ 0x011f81d0 (SporeApp(V2).c:2240477) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f8cf8
#undef DAT_016f9118
#undef DAT_016f911c
#undef DAT_0171247c
#define DAT_016f8cf8 (*(int *)GIMG(0x16f8cf8))
#define DAT_016f9118 (*(int * *)GIMG(0x16f9118))
#define DAT_016f911c (*(int * *)GIMG(0x16f911c))
#define DAT_0171247c (*(undefined4 *)GIMG(0x171247c))
void FUN_011f81d0(void)
{
  int iVar1;
  
  (**(code **)(*DAT_016f89d0 + 0xa8))(DAT_016f89d0);
  if (DAT_016f911c != (int *)0x0) {
    (**(code **)(*DAT_016f911c + 8))(DAT_016f911c);
  }
  DAT_016f911c = DAT_016f9118;
  if (DAT_0171247c < 3) {
    iVar1 = (**(code **)(*DAT_016f89d0 + 0x1d8))(DAT_016f89d0,8,&DAT_016f9118);
    if (-1 < iVar1) {
      (**(code **)(*DAT_016f9118 + 0x18))(DAT_016f9118,1);
      DAT_016f8cf8 = DAT_016f8cf8 + 1;
      return;
    }
  }
  else {
    DAT_016f9118 = (int *)0x0;
  }
  DAT_016f8cf8 = DAT_016f8cf8 + 1;
  return;
}
#undef DAT_016f8cf8
#undef DAT_016f9118
#undef DAT_016f911c
#undef DAT_0171247c
#define DAT_016f8cf8 (*(undefined4 *)GIMG(0x16f8cf8))
#define DAT_016f9118 (*(undefined4 *)GIMG(0x16f9118))
#define DAT_016f911c (*(undefined4 *)GIMG(0x16f911c))
#define DAT_0171247c (*(uint *)GIMG(0x171247c))

// FUN_011f8240 @ 0x011f8240 (SporeApp(V2).c:2240504)
#undef DAT_0171242c
#define DAT_0171242c (*(undefined4 *)GIMG(0x171242c))
void FUN_011f8240(undefined4 param_1)
{
  DAT_0171242c = param_1;
  return;
}
#undef DAT_0171242c
#define DAT_0171242c (*(undefined * *)GIMG(0x171242c))

// FUN_011f8250 @ 0x011f8250 (SporeApp(V2).c:2240513)
#undef DAT_01712430
#define DAT_01712430 (*(undefined4 *)GIMG(0x1712430))
void FUN_011f8250(undefined4 param_1)
{
  DAT_01712430 = param_1;
  return;
}
#undef DAT_01712430
#define DAT_01712430 (*(undefined * *)GIMG(0x1712430))

// FUN_011f8260 @ 0x011f8260 (SporeApp(V2).c:2240522)
#undef DAT_01712434
#define DAT_01712434 (*(undefined4 *)GIMG(0x1712434))
void FUN_011f8260(undefined4 param_1)
{
  DAT_01712434 = param_1;
  return;
}
#undef DAT_01712434
#define DAT_01712434 (*(undefined * *)GIMG(0x1712434))

// FUN_011f8270 @ 0x011f8270 (SporeApp(V2).c:2240531) [ci_lift, unknown_ret]
undefined4 FUN_011f8270_ghidra(undefined4 *param_1)
{
  *param_1 = DAT_0171241c;
  param_1[1] = DAT_01712420;
  param_1[2] = DAT_01712424;
  param_1[3] = DAT_01712428;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
