/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00fd5ee0 @ 0x00fd5ee0 (SporeApp(V2).c:1880924)
void * FUN_00fd5ee0(void)
{
  void *_Dst;
  int iVar1;
  
  _Dst = (void *)duck_malloc_5221d0(0x3b64);
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,0x3b64);
    *(undefined4 *)((int)_Dst + 0x150) = 0;
    *(undefined4 *)((int)_Dst + 0x154) = 0;
    *(undefined4 *)((int)_Dst + 0x158) = 0;
    *(undefined4 *)((int)_Dst + 0x15c) = 0;
    *(undefined4 *)((int)_Dst + 0x160) = 0;
    iVar1 = FUN_00fd5e00((int)_Dst);
    if (iVar1 != 0) {
      *(undefined4 *)((int)_Dst + 0x16c) = 0;
      *(undefined4 *)((int)_Dst + 0x164) = 0;
      *(undefined4 **)((int)_Dst + 0x1e4) = &DAT_016d9588;
      *(undefined4 *)((int)_Dst + 0x39a2) = 0;
      *(undefined4 *)((int)_Dst + 0x39a6) = 0;
      *(undefined4 *)((int)_Dst + 0x39aa) = 0;
      *(undefined4 *)((int)_Dst + 0x39ae) = 0;
      *(undefined4 *)((int)_Dst + 0x39b2) = 0;
      *(undefined2 *)((int)_Dst + 0x39b6) = 0;
      memset((void *)((int)_Dst + 0x39b8),0,0x18c);
      return _Dst;
    }
    thunk_FUN_00fd29b0(_Dst);
  }
  return (void *)0x0;
}

// FUN_00fd6050 @ 0x00fd6050 (SporeApp(V2).c:1880995)
int * FUN_00fd6050(uint *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)duck_malloc_5221d0(0x20);
  piVar2 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
    ChangeFrameInfoConfiguration(piVar1,param_1);
    piVar2 = piVar1;
  }
  return piVar2;
}

// FUN_00fd6090 @ 0x00fd6090 (SporeApp(V2).c:1881020)
void FUN_00fd6090(undefined4 *param_1)
{
  if ((void *)*param_1 != (void *)0x0) {
    thunk_FUN_00fd29b0((void *)*param_1);
    *param_1 = 0;
  }
  return;
}

// VP6_init_dequantizer @ 0x00fd60e0 (SporeApp(V2).c:1881032)
void VP6_init_dequantizer(int *param_1)
{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  
  pbVar2 = (byte *)((int)param_1 + 0x12);
  iVar4 = 0x15;
  pbVar3 = pbVar2;
  do {
    *(short *)(param_1[0x14] + (uint)pbVar3[-1] * 2) = *(short *)(&DAT_01492ce0 + *param_1 * 4) * 4;
    *(short *)(param_1[0x14] + (uint)*pbVar3 * 2) = *(short *)(&DAT_01492ce0 + *param_1 * 4) * 4;
    pbVar1 = pbVar3 + 1;
    pbVar3 = pbVar3 + 3;
    iVar4 = iVar4 + -1;
    *(short *)(param_1[0x14] + (uint)*pbVar1 * 2) = *(short *)(&DAT_01492ce0 + *param_1 * 4) * 4;
  } while (iVar4 != 0);
  *(short *)param_1[0x14] = *(short *)(&DAT_01492ee0 + *param_1 * 2) * 4;
  iVar4 = 0x15;
  do {
    *(short *)(param_1[0x15] + (uint)pbVar2[-1] * 2) = *(short *)(&DAT_01492de0 + *param_1 * 4) * 4;
    *(short *)(param_1[0x15] + (uint)*pbVar2 * 2) = *(short *)(&DAT_01492de0 + *param_1 * 4) * 4;
    pbVar3 = pbVar2 + 1;
    pbVar2 = pbVar2 + 3;
    iVar4 = iVar4 + -1;
    *(short *)(param_1[0x15] + (uint)*pbVar3 * 2) = *(short *)(&DAT_01492de0 + *param_1 * 4) * 4;
  } while (iVar4 != 0);
  *(short *)param_1[0x15] = *(short *)(&DAT_01492f60 + *param_1 * 2) * 4;
  return;
}

// VP6_UpdateQ @ 0x00fd61f0 (SporeApp(V2).c:1881067) [global_type_by_use]
#undef DAT_016d9414
#define DAT_016d9414 (*(code * *)GIMG(0x16d9414))
void VP6_UpdateQ(int *param_1)
{
  if (*(int *)(&DAT_01492ce0 + *param_1 * 4) != param_1[2]) {
    param_1[2] = param_1[1];
    (*DAT_016d9414)(param_1);
    VP6_init_dequantizer(param_1);
  }
  return;
}
#undef DAT_016d9414
#define DAT_016d9414 (*(undefined1 * *)GIMG(0x16d9414))

// FUN_00fd6220 @ 0x00fd6220 (SporeApp(V2).c:1881080) [ci_lift, regvars]
undefined4 FUN_00fd6220_ghidra(void)
{
  int iVar1;
  int unaff_ESI;
  
  if (*(void **)(unaff_ESI + 0x58) != (void *)0x0) {
    thunk_FUN_00fd29b0(*(void **)(unaff_ESI + 0x58));
  }
  *(undefined4 *)(unaff_ESI + 0x58) = 0;
  *(undefined4 *)(unaff_ESI + 0x50) = 0;
  if (*(void **)(unaff_ESI + 0x5c) != (void *)0x0) {
    thunk_FUN_00fd29b0(*(void **)(unaff_ESI + 0x5c));
  }
  *(undefined4 *)(unaff_ESI + 0x5c) = 0;
  *(undefined4 *)(unaff_ESI + 0x54) = 0;
  iVar1 = duck_malloc_5221d0(0xa0);
  *(int *)(unaff_ESI + 0x58) = iVar1;
  if (iVar1 != 0) {
    *(uint *)(unaff_ESI + 0x50) = iVar1 + 0x1fU & 0xffffffe0;
    iVar1 = duck_malloc_5221d0(0xa0);
    *(int *)(unaff_ESI + 0x5c) = iVar1;
    if (iVar1 != 0) {
      *(uint *)(unaff_ESI + 0x54) = iVar1 + 0x1fU & 0xffffffe0;
      return 1;
    }
    if (*(void **)(unaff_ESI + 0x58) != (void *)0x0) {
      thunk_FUN_00fd29b0(*(void **)(unaff_ESI + 0x58));
    }
  }
  *(undefined4 *)(unaff_ESI + 0x58) = 0;
  *(undefined4 *)(unaff_ESI + 0x50) = 0;
  if (*(void **)(unaff_ESI + 0x5c) != (void *)0x0) {
    thunk_FUN_00fd29b0(*(void **)(unaff_ESI + 0x5c));
  }
  *(undefined4 *)(unaff_ESI + 0x5c) = 0;
  *(undefined4 *)(unaff_ESI + 0x54) = 0;
  return 0;
}

// FUN_00fd62d0 @ 0x00fd62d0 (SporeApp(V2).c:1881122)
void FUN_00fd62d0(int *param_1)
{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (*(void **)(iVar1 + 0x58) != (void *)0x0) {
      thunk_FUN_00fd29b0(*(void **)(iVar1 + 0x58));
    }
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(iVar1 + 0x50) = 0;
    if (*(void **)(iVar1 + 0x5c) != (void *)0x0) {
      thunk_FUN_00fd29b0(*(void **)(iVar1 + 0x5c));
    }
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    *(undefined4 *)(iVar1 + 0x54) = 0;
    thunk_FUN_00fd29b0((void *)*param_1);
    *param_1 = 0;
  }
  return;
}

// FUN_00fd6320 @ 0x00fd6320 (SporeApp(V2).c:1881147) [ci_lift, frame]
void * FUN_00fd6320_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  void *_Dst;
  int iVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  _Dst = (void *)duck_malloc_5221d0(0x60);
  if (_Dst == (void *)0x0) {
    return (void *)0x0;
  }
  local_4 = _Dst;
  memset(_Dst,0,0x60);
  iVar1 = FUN_00fd6220();
  if (iVar1 == 0) {
    FUN_00fd62d0((int *)&local_4);
    _Dst = local_4;
  }
  return _Dst;
}
#undef local_4

// SatUnsigned8 @ 0x00fd6370 (SporeApp(V2).c:1881170)
void SatUnsigned8(undefined1 *param_1, short *param_2, int param_3, int param_4)
{
  short sVar1;
  int iVar2;
  
  iVar2 = 8;
  do {
    sVar1 = *param_2;
    if (sVar1 < 0) {
      sVar1 = 0;
    }
    else if (0xff < sVar1) {
      sVar1 = 0xff;
    }
    *param_1 = (char)sVar1;
    sVar1 = param_2[1];
    if (sVar1 < 0) {
      sVar1 = 0;
    }
    else if (0xff < sVar1) {
      sVar1 = 0xff;
    }
    param_1[1] = (char)sVar1;
    sVar1 = param_2[2];
    if (sVar1 < 0) {
      sVar1 = 0;
    }
    else if (0xff < sVar1) {
      sVar1 = 0xff;
    }
    param_1[2] = (char)sVar1;
    sVar1 = param_2[3];
    if (sVar1 < 0) {
      sVar1 = 0;
    }
    else if (0xff < sVar1) {
      sVar1 = 0xff;
    }
    param_1[3] = (char)sVar1;
    sVar1 = param_2[4];
    if (sVar1 < 0) {
      sVar1 = 0;
    }
    else if (0xff < sVar1) {
      sVar1 = 0xff;
    }
    param_1[4] = (char)sVar1;
    sVar1 = param_2[5];
    if (sVar1 < 0) {
      sVar1 = 0;
    }
    else if (0xff < sVar1) {
      sVar1 = 0xff;
    }
    param_1[5] = (char)sVar1;
    sVar1 = param_2[6];
    if (sVar1 < 0) {
      sVar1 = 0;
    }
    else if (0xff < sVar1) {
      sVar1 = 0xff;
    }
    param_1[6] = (char)sVar1;
    sVar1 = param_2[7];
    if (sVar1 < 0) {
      sVar1 = 0;
    }
    else if (0xff < sVar1) {
      sVar1 = 0xff;
    }
    param_1[7] = (char)sVar1;
    param_2 = param_2 + param_4;
    param_1 = param_1 + param_3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

// FUN_00fd6880 @ 0x00fd6880 (SporeApp(V2).c:1881251) [global_type_by_use]
#undef DAT_016d9418
#define DAT_016d9418 (*(code * *)GIMG(0x16d9418))
void FUN_00fd6880(int param_1)
{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  int iVar5;
  
  (*DAT_016d9418)();
  puVar3 = (undefined1 *)(param_1 + 0x3b45);
  pbVar4 = (byte *)(param_1 + 0x39a3);
  iVar5 = 2;
  do {
    uVar2 = 0;
    do {
      iVar1 = ((int)((uint)pbVar4[-1] * *(int *)((int)&DAT_01493850 + uVar2) + 0x80) >> 8) +
              *(int *)((int)&DAT_01493854 + uVar2);
      if (iVar1 < 0x100) {
        if (iVar1 < 1) {
          iVar1 = 1;
        }
      }
      else {
        iVar1 = 0xff;
      }
      puVar3[-1] = (char)iVar1;
      iVar1 = ((int)((uint)*pbVar4 * *(int *)((int)&DAT_01493868 + uVar2) + 0x80) >> 8) +
              *(int *)((int)&DAT_0149386c + uVar2);
      if (iVar1 < 0x100) {
        if (iVar1 < 1) {
          iVar1 = 1;
        }
      }
      else {
        iVar1 = 0xff;
      }
      *puVar3 = (char)iVar1;
      iVar1 = ((int)((uint)pbVar4[1] * *(int *)((int)&DAT_01493880 + uVar2) + 0x80) >> 8) +
              *(int *)((int)&DAT_01493884 + uVar2);
      if (iVar1 < 0x100) {
        if (iVar1 < 1) {
          iVar1 = 1;
        }
      }
      else {
        iVar1 = 0xff;
      }
      puVar3[1] = (char)iVar1;
      iVar1 = ((int)((uint)pbVar4[2] * *(int *)((int)&DAT_01493898 + uVar2) + 0x80) >> 8) +
              *(int *)((int)&DAT_0149389c + uVar2);
      if (iVar1 < 0x100) {
        if (iVar1 < 1) {
          iVar1 = 1;
        }
      }
      else {
        iVar1 = 0xff;
      }
      puVar3[2] = (char)iVar1;
      iVar1 = ((int)((uint)pbVar4[3] * *(int *)((int)&DAT_014938b0 + uVar2) + 0x80) >> 8) +
              *(int *)((int)&DAT_014938b4 + uVar2);
      if (iVar1 < 0x100) {
        if (iVar1 < 1) {
          iVar1 = 1;
        }
      }
      else {
        iVar1 = 0xff;
      }
      puVar3[3] = (char)iVar1;
      uVar2 = uVar2 + 8;
      puVar3 = puVar3 + 5;
    } while (uVar2 < 0x18);
    pbVar4 = pbVar4 + 0xb;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}
#undef DAT_016d9418
#define DAT_016d9418 (*(undefined * *)GIMG(0x16d9418))

// FUN_00fd69c0 @ 0x00fd69c0 (SporeApp(V2).c:1881333)
undefined4 FUN_00fd69c0(int *param_1, undefined4 param_2, undefined4 param_3)
{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  
  pvVar1 = FUN_00fd5ee0();
  *param_1 = (int)pvVar1;
  *(undefined4 *)((int)pvVar1 + 0x150) = param_2;
  *(undefined4 *)(*param_1 + 0x154) = param_3;
  piVar2 = FUN_00fd6050((uint *)(*param_1 + 0x150));
  *(int **)(*param_1 + 0x148) = piVar2;
  pvVar1 = FUN_00fd6320();
  *(void **)(*param_1 + 0xf4) = pvVar1;
  *(undefined4 *)(*param_1 + 0x168) = DAT_016d940c;
  iVar3 = VP6_InitFrameDetails((int *)*param_1);
  if (iVar3 == 0) {
    FUN_00fd5e90(param_1);
    return 0;
  }
  *(undefined4 *)(*(int *)(*param_1 + 0xf4) + 8) = 0;
  return 1;
}

// FUN_00fd6a50 @ 0x00fd6a50 (SporeApp(V2).c:1881360) [global_type_by_use]
#undef DAT_016d9418
#define DAT_016d9418 (*(code * *)GIMG(0x16d9418))
void FUN_00fd6a50(int param_1, undefined4 *param_2)
{
  *param_2 = *(undefined4 *)(param_1 + 0x150);
  param_2[1] = *(undefined4 *)(param_1 + 0x154);
  param_2[2] = *(undefined4 *)(param_1 + 0x158);
  param_2[3] = *(uint *)(param_1 + 0x150) >> 1;
  param_2[4] = *(uint *)(param_1 + 0x154) >> 1;
  param_2[5] = *(undefined4 *)(param_1 + 0x15c);
  param_2[6] = (*(int *)(param_1 + 0x158) + 1) * 0x30 + *(int *)(param_1 + 0x1c4) +
               *(int *)(param_1 + 0x194);
  param_2[7] = *(int *)(param_1 + 0x198) + (*(int *)(param_1 + 0x15c) + 1) * 0x18 +
               *(int *)(param_1 + 0x1c4);
  param_2[8] = *(int *)(param_1 + 0x19c) + (*(int *)(param_1 + 0x15c) + 1) * 0x18 +
               *(int *)(param_1 + 0x1c4);
  param_2[9] = *(int *)(param_1 + 0x1c4) + *(int *)(param_1 + 0x194);
                    // WARNING: Could not recover jumptable at 0x00fd6af6. Too many branches
                    // WARNING: Treating indirect jump as call
  (*DAT_016d9418)();
  return;
}
#undef DAT_016d9418
#define DAT_016d9418 (*(undefined * *)GIMG(0x16d9418))

// FUN_00fd6b00 @ 0x00fd6b00 (SporeApp(V2).c:1881384) [ci_lift, frame, global_type_by_use, regvars]
#undef DAT_016d9418
#define DAT_016d9418 (*(code * *)GIMG(0x16d9418))
undefined4 FUN_00fd6b00_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  void *pvVar1;
  int iVar2;
  int iVar3;
  uint unaff_ESI;
  undefined1 *unaff_EDI;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  VP6_readTSC(&local_4);
  InitHeaderBuffer((undefined4 *)(unaff_ESI + 0xfc),unaff_EDI);
  iVar2 = VP6_LoadFrame();
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(unaff_ESI + 0x238c) == 0) {
    VP6_StartDecode((undefined4 *)(unaff_ESI + 0x124),unaff_EDI + *(int *)(unaff_ESI + 0xf8));
  }
  else {
    *(undefined4 *)(unaff_ESI + 0x13c) = 0;
    *(undefined4 *)(unaff_ESI + 0x140) = 0;
    *(undefined1 **)(unaff_ESI + 0x144) = unaff_EDI + *(int *)(unaff_ESI + 0xf8);
  }
  FUN_00fd3c10(unaff_ESI);
  pvVar1 = *(void **)(unaff_ESI + 0x1bc);
  iVar2 = *(int *)(unaff_ESI + 0x1c4);
  *(void **)(unaff_ESI + 0x1c4) = pvVar1;
  iVar3 = *(int *)(unaff_ESI + 0x1c8);
  if (*(int *)(unaff_ESI + 0x1c8) == 0) {
    iVar3 = iVar2;
  }
  *(int *)(unaff_ESI + 0x1bc) = iVar3;
  *(undefined4 *)(unaff_ESI + 0x1c8) = 0;
  FUN_00fd2a30(*(byte **)(unaff_ESI + 0x148),pvVar1);
  if ((*(char *)(unaff_ESI + 0x3b62) == '\0') || (*(int *)(unaff_ESI + 0x32c) != 0)) {
    *(undefined4 *)(unaff_ESI + 0x1c8) = *(undefined4 *)(unaff_ESI + 0x1c0);
    *(undefined4 *)(unaff_ESI + 0x1c0) = *(undefined4 *)(unaff_ESI + 0x1c4);
  }
  (*DAT_016d9418)();
  return 0;
}
#undef local_4
#undef DAT_016d9418
#define DAT_016d9418 (*(undefined * *)GIMG(0x16d9418))

// FUN_00fd6bf0 @ 0x00fd6bf0 (SporeApp(V2).c:1881429) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00fd6bf0_ghidra(void)
{
  return (undefined4)FUN_00fd6b00();
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fd6c10 @ 0x00fd6c10 (SporeApp(V2).c:1881438)
undefined4 FUN_00fd6c10(int *param_1)
{
  if (*param_1 != 0) {
    FUN_00fd62d0((int *)(*param_1 + 0xf4));
    FUN_00fd6090((undefined4 *)(*param_1 + 0x148));
    VP6_DeleteFragmentInfo((undefined4 *)*param_1);
    VP6_DeleteFrameInfo(*param_1);
    FUN_00fd5e90(param_1);
  }
  return 1;
}

// FUN_00fd6cc0 @ 0x00fd6cc0 (SporeApp(V2).c:1881453)
void FUN_00fd6cc0(void)
{
  FUN_00fd1b10();
  FUN_00fd1c60();
  return;
}

// FUN_00fd6cd0 @ 0x00fd6cd0 (SporeApp(V2).c:1881463)
void FUN_00fd6cd0(byte *param_1, int param_2, int param_3, int *param_4, int *param_5)
{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  
  piVar1 = &DAT_016d9428;
  iVar3 = 9;
  do {
    piVar1[-2] = (int)((uint)param_1[1] * param_4[1] + 0x40 + (uint)*param_1 * *param_4) >> 7;
    piVar1[-1] = (int)((uint)param_1[2] * param_4[1] + 0x40 + (uint)param_1[1] * *param_4) >> 7;
    *piVar1 = (int)((uint)param_1[3] * param_4[1] + 0x40 + (uint)param_1[2] * *param_4) >> 7;
    piVar1[1] = (int)((uint)param_1[3] * *param_4 + 0x40 + (uint)param_1[4] * param_4[1]) >> 7;
    piVar1[2] = (int)((uint)param_1[5] * param_4[1] + 0x40 + (uint)param_1[4] * *param_4) >> 7;
    piVar1[3] = (int)((uint)param_1[5] * *param_4 + 0x40 + (uint)param_1[6] * param_4[1]) >> 7;
    piVar1[4] = (int)((uint)param_1[6] * *param_4 + 0x40 + (uint)param_1[7] * param_4[1]) >> 7;
    piVar1[5] = (int)((uint)param_1[7] * *param_4 + 0x40 + (uint)param_1[8] * param_4[1]) >> 7;
    param_1 = param_1 + param_3;
    piVar1 = piVar1 + 8;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar2 = (undefined2 *)(param_2 + 4);
  piVar1 = &DAT_016d9444;
  iVar3 = 8;
  do {
    puVar2[-2] = (short)(piVar1[-9] * *param_5 + 0x40 + piVar1[-1] * param_5[1] >> 7);
    puVar2[-1] = (short)(piVar1[-8] * *param_5 + 0x40 + *piVar1 * param_5[1] >> 7);
    *puVar2 = (short)(piVar1[-7] * *param_5 + 0x40 + piVar1[1] * param_5[1] >> 7);
    puVar2[1] = (short)(piVar1[-6] * *param_5 + 0x40 + piVar1[2] * param_5[1] >> 7);
    puVar2[2] = (short)(piVar1[-5] * *param_5 + 0x40 + piVar1[3] * param_5[1] >> 7);
    puVar2[3] = (short)(piVar1[-4] * *param_5 + 0x40 + piVar1[4] * param_5[1] >> 7);
    puVar2[4] = (short)(piVar1[-3] * *param_5 + 0x40 + piVar1[5] * param_5[1] >> 7);
    puVar2[5] = (short)(piVar1[-2] * *param_5 + 0x40 + piVar1[6] * param_5[1] >> 7);
    piVar1 = piVar1 + 8;
    puVar2 = puVar2 + 8;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

// FUN_00fd75a0 @ 0x00fd75a0 (SporeApp(V2).c:1881506) [vcall_this]
undefined4 FUN_00fd75a0(int *param_1)
{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (((char)uVar1 != '\0') && (0.0 <= (float)param_1[0x12])) {
    iVar3 = *(int *)(param_1[0xd] + 0xb8);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x34);
    }
    if ((float)param_1[0x12] <= (float)iVar3 / *(float *)(param_1[0xd] + 0xf0)) {
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x61d72de,0,0);
      iVar3 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
    }
    return CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_00fd7610 @ 0x00fd7610 (SporeApp(V2).c:1881534) [vcall_this]
undefined1 FUN_00fd7610(int *param_1)
{
  char cVar1;
  int *piVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (cVar1 == '\0') {
    return 0;
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x61d72de,0,0);
  (**(code **)(*param_1 + 0x20))((void *)(param_1));
  return 1;
}

// FUN_00fd77e0 @ 0x00fd77e0 (SporeApp(V2).c:1881624)
undefined4 * FUN_00fd77e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00fc7e00(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00fd7ab0 @ 0x00fd7ab0 (SporeApp(V2).c:1881788)
void FUN_00fd7ab0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_014939e4;
  param_1[1] = &PTR_LAB_014939d4;
  param_1[3] = 0;
  return;
}

// FUN_00fd7ae0 @ 0x00fd7ae0 (SporeApp(V2).c:1881801) [vcall_this]
undefined4 * FUN_00fd7ae0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014939e4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014939d4;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 8))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00fd8170 @ 0x00fd8170 (SporeApp(V2).c:1882015)
undefined4 * FUN_00fd8170(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00fd7cd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// SP_cMovieSystem_PlayMovie @ 0x00fd86f0 (SporeApp(V2).c:1882027) [frame, vcall_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int * *)GIMG(0x16c8b44))
void SP_cMovieSystem_PlayMovie(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  LPCRITICAL_SECTION this_00;
  int *piVar1;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x70);
  FUN_009221b0(this_00,(uint *)&DAT_014938f0);
  if (*(char *)((int)this + 0xa0) != '\0') {
    local_10 = *(undefined4 *)((int)this + 0x328);
    local_14 = 1;
    local_c = 2;
    local_8 = 0x200;
    local_4 = param_1;
    (**(code **)(**(int **)((int)this + 0xb4) + 0x38))((void *)(*(int *)((int)this + 0xb4)), &local_14);
    piVar1 = (int *)DoAllocateBuckets_e68c90(0xc,"EASTL",0);
    if (piVar1 + 2 != (int *)0x0) {
      piVar1[2] = param_1;
    }
    *piVar1 = (int)this + 0x31c;
    piVar1[1] = *(int *)((int)this + 800);
    **(int **)((int)this + 800) = (int)piVar1;
    *(int **)((int)this + 800) = piVar1;
    FUN_00922270(this_00);
    return;
  }
  FUN_009276c0(DAT_016c8b44,param_1);
  FUN_00922270(this_00);
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00fd9400 @ 0x00fd9400 (SporeApp(V2).c:1882210)
float10 FUN_00fd9400(int param_1)
{
  return (float10)*(float *)(param_1 + 0x18);
}

// FUN_00fd9410 @ 0x00fd9410 (SporeApp(V2).c:1882218)
float10 FUN_00fd9410(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1c);
}

// FUN_00fd9440 @ 0x00fd9440 (SporeApp(V2).c:1882226)
float10 FUN_00fd9440(int param_1)
{
  return (float10)*(float *)(param_1 + 0x24);
}

// FUN_00fd95e0 @ 0x00fd95e0 (SporeApp(V2).c:1882309) [ci_lift, unknown_ret]
undefined4 FUN_00fd95e0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_01493d50;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fd9680 @ 0x00fd9680 (SporeApp(V2).c:1882318) [ci_lift, unknown_ret]
undefined4 FUN_00fd9680_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01493d70;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[9] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fd96d0 @ 0x00fd96d0 (SporeApp(V2).c:1882341)
void FUN_00fd96d0(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_01493d70;
  if (param_1[2] != 0) {
    piVar2 = (int *)(param_1[2] + 8);
    param_1[2] = 0;
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if (param_1[2] != 0) {
    piVar2 = (int *)(param_1[2] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      *param_1 = &PTR_LAB_01493d10;
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  *param_1 = &PTR_LAB_01493d10;
  return;
}

// FUN_00fd9750 @ 0x00fd9750 (SporeApp(V2).c:1882395) [vcall_this]
void FUN_00fd9750(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  *(undefined4 *)((int)this + 0x2c) = param_2;
  *(undefined4 *)((int)this + 0x30) = param_3;
  piVar1 = (int *)FUN_0067dd60();
  iVar2 = (**(code **)(*piVar1 + 0x40))((void *)(piVar1), param_2,param_3,1,8,0x15,0);
  FUN_00576650((void *)((int)this + 8),iVar2);
  *(undefined4 *)((int)this + 0x34) = param_2;
  *(undefined4 *)((int)this + 0x38) = param_3;
  piVar1 = (int *)FUN_0067dd70();
  uVar3 = EA_Hash_FNV1_String8((byte *)"Generic2D",0x811c9dc5,1);
  uVar4 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), uVar3);
  *(undefined4 *)((int)this + 4) = uVar4;
  return;
}

// FUN_00fd9c40 @ 0x00fd9c40 (SporeApp(V2).c:1882530)
undefined4 * FUN_00fd9c40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00fd96d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00fd9c60 @ 0x00fd9c60 (SporeApp(V2).c:1882542)
undefined4 FUN_00fd9c60(void)
{
  return DAT_016d9938;
}

// FUN_00fd9d00 @ 0x00fd9d00 (SporeApp(V2).c:1882550) [vcall_this]
undefined4 FUN_00fd9d00(void)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00b3d250();
  iVar2 = (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
  if (iVar2 != 1) {
    piVar1 = (int *)FUN_00b3d250();
    iVar2 = (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
    if (iVar2 != 2) {
      return 0;
    }
  }
  return 1;
}

// FUN_00fd9d30 @ 0x00fd9d30 (SporeApp(V2).c:1882570)
void FUN_00fd9d30(void)
{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  void *this;
  float *pfVar4;
  int *piVar5;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 != &DAT_01654c05) {
    return;
  }
  iVar2 = FUN_01021080();
  if (iVar2 == 1) {
    piVar5 = (int *)0x0;
    piVar3 = (int *)FUN_01021230();
    this = (void *)FUN_00c8b770(piVar3);
    FUN_00c86c70(this,piVar5);
    pfVar4 = (float *)FUN_00b3d2c0();
    FUN_00d06400(pfVar4);
    return;
  }
  iVar2 = FUN_01021080();
  if (iVar2 == 2) {
    FUN_010213b0(-1);
  }
  pfVar4 = (float *)FUN_00b3d2c0();
  FUN_00d06400(pfVar4);
  return;
}

// FUN_00fd9d90 @ 0x00fd9d90 (SporeApp(V2).c:1882605)
void FUN_00fd9d90(void)
{
  undefined *puVar1;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c05) {
    piVar2 = (int *)FUN_01021080();
    if (piVar2 == (int *)&DAT_00000001) {
      piVar3 = (int *)FUN_01021230();
      pvVar4 = (void *)FUN_00c8b770(piVar3);
      FUN_00c86c70(pvVar4,piVar2);
      piVar2 = (int *)FUN_01021230();
      pvVar4 = (void *)FUN_00b3d470();
      FUN_01034b90(pvVar4,piVar2);
      return;
    }
    iVar5 = FUN_01021080();
    if (iVar5 == 2) {
      FUN_010213b0(2);
    }
  }
  return;
}

// FUN_00fd9de0 @ 0x00fd9de0 (SporeApp(V2).c:1882636) [reloc_const]
void FUN_00fd9de0(void)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  void *pvVar6;
  undefined **ppuVar7;
  float10 fVar8;
  int *piVar9;
  float fVar10;
  
  iVar1 = FUN_01021240();
  iVar2 = FUN_00bb9ae0(iVar1);
  if (iVar2 == 5) {
    iVar2 = FUN_00b1fdb0(iVar1);
    iVar3 = FUN_01021090();
    if (iVar2 != iVar3) {
      piVar9 = (int *)0x0;
      piVar4 = (int *)FUN_01021090();
      pfVar5 = (float *)FUN_00b1fdb0(iVar1);
      pvVar6 = (void *)FUN_00b3d2c0();
      fVar8 = FUN_00d00a10(pvVar6,pfVar5,piVar4,piVar9);
      fVar10 = (float)fVar8;
      ppuVar7 = FUN_010407c0();
      fVar8 = FUN_01040820((int)ppuVar7,fVar10);
      if ((float10)1 <= fVar8) {
        FUN_01041c50(((int)GIMG(0x146f108)),0xf317692a,1);
      }
    }
  }
  return;
}

// FUN_00fd9e60 @ 0x00fd9e60 (SporeApp(V2).c:1882674) [vcall_this]
undefined4 FUN_00fd9e60(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xaeb336b4);
    return uVar1;
  }
  return 0;
}

// FUN_00fda750 @ 0x00fda750 (SporeApp(V2).c:1882961) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00fda750_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc8;
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  void *this;
  uint uVar7;
  char cVar8;
  int iVar9;
#define auStack_2c GHIDRA_FARR(uint, [11], 0x2c)
  
  *(undefined1 *)(param_1 + 0x158) = 1;
  piVar2 = (int *)FUN_0067cb40();
  (**(code **)(*piVar2 + 0x58))((void *)(piVar2), param_1 + 0x7c,1);
  if (*(int *)(param_1 + 0x160) == 0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x168,"Simulator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_0102f710(puVar3);
    }
    piVar1 = *(int **)(param_1 + 0x160);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
      *(int **)(param_1 + 0x160) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
      }
    }
  }
  puVar3 = (undefined4 *)FUN_01046fc0();
  FUN_01045500(puVar3);
  if (*(int *)(param_1 + 0x15c) == 0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xf0,"Simulator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_010066e0(puVar3);
    }
    piVar1 = *(int **)(param_1 + 0x15c);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      *(int **)(param_1 + 0x15c) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    FUN_01006ef0(*(void **)(param_1 + 0x15c));
  }
  iVar4 = FUN_00b3d3d0();
  FUN_01039730(iVar4);
  auStack_2c[0] = 0;
  auStack_2c[1] = 0;
  auStack_2c[2] = 0;
  auStack_2c[3] = 0;
  auStack_2c[4] = 0;
  auStack_2c[5] = 0;
  auStack_2c[6] = 0;
  auStack_2c[7] = 0;
  auStack_2c[8] = 0;
  FUN_00e39ab0(0x9f792b4c,0,auStack_2c + 6,auStack_2c + 3,0,0,auStack_2c,(int *)&stack0xffffffc8);
  uVar5 = FUN_00685520(2);
  if ((char)uVar5 != '\0') {
    iVar4 = FUN_01021300();
    puVar6 = (uint *)FUN_00c30f90(iVar4);
    if (*puVar6 != 0) {
      FUN_00ba5650(puVar6,8);
      auStack_2c[6] = 0;
      auStack_2c[7] = 0;
      auStack_2c[8] = 0;
      auStack_2c[3] = 0;
      auStack_2c[4] = 0;
      auStack_2c[5] = 0;
      auStack_2c[0] = 0;
      auStack_2c[1] = 0;
      auStack_2c[2] = 0;
      FUN_00e39ab0(0xbbc2a4ef,0,auStack_2c,auStack_2c + 3,0,0,auStack_2c + 6,(int *)puVar6);
    }
  }
  iVar9 = 7;
  iVar4 = FUN_01021300();
  FUN_00ba5bc0(iVar4,iVar9);
  cVar8 = '\x01';
  uVar7 = 0x10;
  uVar5 = 0xd082675a;
  this = (void *)FUN_00675250();
  FUN_00676ed0(this,uVar5,uVar7,cVar8);
  return;
}
#undef auStack_2c

// FUN_00fda940 @ 0x00fda940 (SporeApp(V2).c:1883063) [vcall_this]
void FUN_00fda940(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  *(undefined1 *)(param_1 + 0x158) = 1;
  piVar1 = (int *)FUN_01002bd0();
  piVar3 = *(int **)(param_1 + 0x15c);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(int **)(param_1 + 0x15c) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  if (*(int *)(param_1 + 0x160) == 0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x168,"Simulator",0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_0102f710(puVar2);
    }
    piVar1 = *(int **)(param_1 + 0x160);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
      *(int **)(param_1 + 0x160) = piVar3;
      if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00fda9dc. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
        return;
      }
    }
  }
  return;
}

// FUN_00fdabf0 @ 0x00fdabf0 (SporeApp(V2).c:1883143) [frame, reloc_const]
void FUN_00fdabf0(void)
{
  GHIDRA_FRAME(0x40);
  char cVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  int iVar13;
#define local_40 GHIDRA_FARR(undefined4, [4], 0x40)
#define local_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  iVar3 = FUN_00b3d300();
  pvVar4 = (void *)FUN_00f67d90(iVar3);
  if (pvVar4 != (void *)0x0) {
    iVar3 = FUN_00feb9f0();
    cVar1 = FUN_00feba90(iVar3);
    if (cVar1 == '\0') {
      bVar2 = FUN_00c772c0(pvVar4,0x3546dc61);
      if (!bVar2) {
        FUN_00feb9f0();
        piVar6 = (int *)FUN_00fedd50();
        iVar3 = 0;
        iVar13 = piVar6[1] - *piVar6 >> 2;
        if (0 < iVar13) {
          do {
            iVar8 = *(int *)(*piVar6 + iVar3 * 4);
            iVar7 = FUN_01030e10(iVar8);
            if (iVar7 == 0x7bdbb97d) {
              iVar8 = FUN_00970b30(iVar8);
              iVar8 = FUN_00b8de30(*(int *)(iVar8 + 0x13c));
              if (iVar8 != 0) {
                puVar10 = local_40;
                puVar9 = (undefined4 *)FUN_005c65e0(iVar8);
                FUN_00ad79d0(local_30,puVar9,puVar10);
                iVar3 = 0;
                puVar11 = local_30;
                puVar10 = (undefined4 *)0x89e4246c;
                pvVar5 = (void *)FUN_00b3d4d0();
                FUN_00ae09b0(pvVar5,puVar10,puVar11,iVar3);
                FUN_01041c50(((int)GIMG(0x1493f04)),0x3546dc61,1);
                FUN_00ad7ad0((int)local_30);
                break;
              }
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar13);
        }
      }
    }
    else {
      bVar2 = FUN_00c772c0(pvVar4,0x664b306);
      if (!bVar2) {
        FUN_00c77bf0(pvVar4,0x664b306);
        uVar12 = 0x2bb8043a;
        pvVar5 = (void *)FUN_010666a0();
        FUN_0106dcd0(pvVar5,uVar12);
        uVar12 = 0x2bb80439;
        pvVar5 = (void *)FUN_010666a0();
        FUN_0106dcd0(pvVar5,uVar12);
      }
      bVar2 = FUN_00c772c0(pvVar4,0x5f1f0bc);
      if ((bVar2) && (bVar2 = FUN_00c772c0(pvVar4,0x6771acd), !bVar2)) {
        FUN_00c77bf0(pvVar4,0x6771acd);
        uVar12 = 0x2bb80438;
        pvVar5 = (void *)FUN_010666a0();
        FUN_0106dcd0(pvVar5,uVar12);
        iVar13 = 1;
        iVar3 = 1;
        pvVar5 = (void *)FUN_01046fc0();
        FUN_01048b40(pvVar5,iVar3,iVar13);
        iVar13 = 1;
        iVar3 = 2;
        pvVar5 = (void *)FUN_01046fc0();
        FUN_01048b40(pvVar5,iVar3,iVar13);
        iVar3 = FUN_010666a0();
        FUN_010666b0(iVar3);
      }
    }
    iVar3 = FUN_00b3d2a0();
    iVar3 = FUN_00ba6490(iVar3);
    iVar3 = FUN_01037f60(iVar3);
    if ((iVar3 != 0) && (bVar2 = FUN_00c772c0(pvVar4,0x66270e0), !bVar2)) {
      FUN_00c77bf0(pvVar4,0x66270e0);
      uVar12 = 0x46d47ba5;
      pvVar4 = (void *)FUN_010666a0();
      FUN_0106dcd0(pvVar4,uVar12);
    }
  }
  return;
}
#undef local_40
#undef local_30

// FUN_00fdb0c0 @ 0x00fdb0c0 (SporeApp(V2).c:1883383) [code_label, frame, vcall_this]
#undef DAT_016d9944
#undef DAT_016d9948
#define DAT_016d9944 (*(float *)GIMG(0x16d9944))
#define DAT_016d9948 (*(float *)GIMG(0x16d9948))
void FUN_00fdb0c0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00fdb1f8();
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  void *this;
  int iVar5;
  void *this_00;
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = FUN_01021260();
  this = (void *)0x0;
  if (iVar2 == 0) {
LAB_00fdb1f8: ;
    *param_1 = DAT_016d9944;
    param_1[1] = DAT_016d9948;
    param_1[2] = DAT_016d994c;
    return;
  }
  local_18 = (void *)0x0;
  FUN_00feb9f0();
  piVar3 = (int *)FUN_00fedd50();
  local_14 = 0;
  iVar5 = piVar3[1] - *piVar3 >> 2;
  this_00 = (void *)0x0;
  if (0 < iVar5) {
    do {
      this_00 = local_18;
      if ((local_18 != (void *)0x0) || (this != (void *)0x0)) break;
      iVar1 = local_14 * 4;
      iVar4 = FUN_00970b30(*(int *)(iVar1 + *piVar3));
      if (iVar4 == iVar2) {
        if (*(int **)(*piVar3 + iVar1) == (int *)0x0) {
          local_18 = (void *)0x0;
        }
        else {
          local_18 = (void *)(**(code **)(**(int **)(*piVar3 + iVar1) + 0xc))((void *)(*(int *)(*piVar3 + iVar1)), 0x2f9998c);
        }
        if (*(int **)(*piVar3 + iVar1) != (int *)0x0) {
          this = (void *)(**(code **)(**(int **)(*piVar3 + iVar1) + 0xc))((void *)(*(int *)(*piVar3 + iVar1)), 0x437443d);
        }
      }
      local_14 = local_14 + 1;
      this_00 = local_18;
    } while (local_14 < iVar5);
  }
  iVar2 = FUN_00ffbe50();
  iVar2 = FUN_00a1ad60(iVar2);
  uStack_c = DAT_016d9944;
  uStack_8 = DAT_016d9948;
  uStack_4 = DAT_016d994c;
  if (this_00 == (void *)0x0) {
    if (this == (void *)0x0) goto LAB_00fdb1f8;
    FUN_00c4cb90(this,(float *)(iVar2 + 0x718),&uStack_c);
  }
  else {
    FUN_00c50300(this_00,(float *)(iVar2 + 0x718),&uStack_c);
  }
  *param_1 = uStack_c;
  param_1[1] = uStack_8;
  param_1[2] = uStack_4;
  return;
}
#undef local_18
#undef local_14
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_016d9944
#undef DAT_016d9948
#define DAT_016d9944 (*(undefined4 *)GIMG(0x16d9944))
#define DAT_016d9948 (*(undefined4 *)GIMG(0x16d9948))

// find_870450 @ 0x00fdb230 (SporeApp(V2).c:1883455) [ci_lift, unknown_ret]
undefined4 find_870450_ghidra(int *param_1, int *param_2, int *param_3, int *param_4)
{
  if (param_2 == param_3) {
    *param_1 = (int)param_2;
    return GHIDRA_UNKNOWN_RET;
  }
  do {
    if (((param_2[2] == *param_4) && (param_2[3] == param_4[1])) && (param_2[4] == param_4[2]))
    break;
    param_2 = (int *)*param_2;
  } while (param_2 != param_3);
  *param_1 = (int)param_2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fdb280 @ 0x00fdb280 (SporeApp(V2).c:1883473) [vcall_this]
int FUN_00fdb280(int *param_1, float *param_2)
{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  float fVar5;
  float local_8;
  int local_4;
  
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  local_8 = 3.4028235e+38;
  if (piVar4 == piVar1) {
    return 0;
  }
  do {
    iVar2 = *piVar4;
    pfVar3 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
    fVar5 = (*pfVar3 - *param_2) * (*pfVar3 - *param_2) +
            (pfVar3[1] - param_2[1]) * (pfVar3[1] - param_2[1]) +
            (pfVar3[2] - param_2[2]) * (pfVar3[2] - param_2[2]);
    if (fVar5 < local_8) {
      local_8 = fVar5;
      local_4 = iVar2;
    }
    piVar4 = piVar4 + 1;
  } while (piVar4 != piVar1);
  return local_4;
}

// FUN_00fdb9a0 @ 0x00fdb9a0 (SporeApp(V2).c:1883679) [frame, vcall_this]
void FUN_00fdb9a0(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined2, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar2 = FUN_00b3d520();
  iVar3 = FUN_01021300();
  piVar4 = (int *)FUN_00c30f90(iVar3);
  local_c = *piVar4;
  local_8 = piVar4[1];
  local_4 = piVar4[2];
  if ((piVar2 != (int *)0x0) && (local_c != 0)) {
    piVar4 = (int *)FUN_00401010();
    local_10 = 0;
    local_e = 4;
    local_14 = 0x2ea8fb98;
    (**(code **)(*piVar4 + 0x4c))((void *)(piVar4), &local_c,&local_14);
    iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), local_14,local_c,0);
    FUN_00478db0((int *)(param_1 + 0x140),iVar3);
    puVar1 = *(undefined4 **)(param_1 + 0x140);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,0);
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_e
#undef local_c
#undef local_8
#undef local_4

// FUN_00fdbf90 @ 0x00fdbf90 (SporeApp(V2).c:1883976) [ci_lift, frame, regvars, vcall_this]
void FUN_00fdbf90_ghidra(void)
{
  GHIDRA_FRAME(0x38);
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  void *pvVar9;
  int *piVar10;
  undefined4 unaff_EBX;
  undefined4 unaff_EDI;
  int **ppiVar11;
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  ppiVar11 = &local_30;
  local_30 = (int *)0x0;
  iVar3 = FUN_01021300();
  puVar4 = (undefined4 *)FUN_00c30f90(iVar3);
  uVar5 = FUN_005bf0e0(puVar4,ppiVar11);
  if ((char)uVar5 != '\0') {
    local_34 = (int *)0x0;
    FUN_005bf1e0(local_30,&local_34);
    if (local_34 != (int *)0x0) {
      puVar6 = (undefined4 *)FUN_005939a0((int)local_34);
      for (puVar4 = (undefined4 *)*puVar6; puVar4 != puVar6; puVar4 = (undefined4 *)*puVar4) {
        local_2c = 0;
        local_28 = 0;
        SP_SplitItemId(puVar4[2],puVar4[3],&local_2c,&local_28);
        local_38 = (int *)0x0;
        piVar7 = (int *)PropertyManager();
        piVar10 = local_38;
        if (local_38 != (int *)0x0) {
          local_38 = (int *)0x0;
          (**(code **)(*piVar10 + 4))((void *)(piVar10));
        }
        cVar1 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), local_28,local_2c,&local_38);
        if (cVar1 != '\0') {
          uStack_24 = 0;
          uStack_20 = 0;
          uStack_1c = 0;
          uVar8 = FUN_006a1250(local_38,0xccc6b976,&uStack_24,unaff_EBX,unaff_EDI);
          if ((char)uVar8 != '\0') {
            uVar8 = uStack_24;
            pvVar9 = (void *)FUN_00675250();
            bVar2 = FUN_00675e80(pvVar9,uVar8);
            if (!bVar2) {
              uVar8 = uStack_24;
              pvVar9 = (void *)FUN_00675250();
              FUN_00676710(pvVar9,uVar8);
            }
            uStack_18 = 0;
            uStack_14 = 0;
            uStack_10 = 0;
            uVar8 = FUN_006a1250(local_38,0x6b1e3e7b,&uStack_18,unaff_EBX,unaff_EDI);
            if ((char)uVar8 != '\0') {
              uStack_c = uStack_18;
              uStack_8 = 0;
              uStack_4 = 0;
              iVar3 = FUN_01002bd0();
              piVar10 = (int *)FUN_00a1ad60(iVar3);
              cVar1 = (**(code **)(*piVar10 + 0x74))((void *)(piVar10), &uStack_c);
              if (cVar1 == '\0') {
                FUN_00ff45e0(piVar10,&uStack_c);
              }
            }
          }
        }
        if (local_38 != (int *)0x0) {
          (**(code **)(*local_38 + 4))((void *)(local_38));
        }
      }
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))((void *)(local_34));
      }
    }
  }
  if (local_30 != (int *)0x0) {
    (**(code **)(*local_30 + 4))((void *)(local_30));
  }
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00fdc340 @ 0x00fdc340 (SporeApp(V2).c:1884192) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00fdc340_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
  extern uint LAB_00fdc3af();
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  void *this;
  int unaff_EBX;
  int iVar6;
  float *unaff_retaddr;
  uint uVar7;
#define local_1c GHIDRA_FVAR(char *, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  piVar3 = (int *)FUN_00f48aa0();
  iVar6 = 0;
  local_1c = (char *)0x0;
  iVar4 = (**(code **)(*piVar3 + 0xb0))((void *)(piVar3), &local_1c);
  if (0 < iVar4) {
    do {
      puVar1 = *(undefined4 **)(unaff_EBX + iVar6 * 4);
      if ((((int *)puVar1[0x24] == (int *)0x0) ||
          (cVar2 = (**(code **)(*(int *)puVar1[0x24] + 0x24))(0x3f6d22a,&local_1c), cVar2 == '\0'))
         || (*(short *)(local_1c + 0x12) != 1)) {
LAB_00fdc3af: ;
        if ((unaff_retaddr[2] - (float)puVar1[5]) * (unaff_retaddr[2] - (float)puVar1[5]) +
            (*unaff_retaddr - (float)puVar1[3]) * (*unaff_retaddr - (float)puVar1[3]) +
            (unaff_retaddr[1] - (float)puVar1[4]) * (unaff_retaddr[1] - (float)puVar1[4]) <
            ((float)puVar1[0x1b] + param_1) * ((float)puVar1[0x1b] + param_1)) {
          puVar1[1] = puVar1[1] & 0xfffffffe;
          (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,0);
        }
      }
      else {
        pcVar5 = local_1c;
        if ((local_1c[0x10] & 0x30U) != 0) {
          pcVar5 = *(char **)local_1c;
        }
        if (*pcVar5 == '\0') goto LAB_00fdc3af;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar4);
  }
  iVar6 = 0;
  piVar3 = &iStack_18;
  uVar7 = 0x18;
  iStack_18 = 0;
  iStack_14 = 0;
  uStack_10 = 0;
  this = (void *)FUN_00b3d3c0();
  FUN_00b7a1d0(this,unaff_retaddr,param_1,uVar7,piVar3);
  iVar4 = iStack_14 - iStack_18 >> 2;
  if (0 < iVar4) {
    do {
      FUN_00b73de0(*(void **)(iStack_18 + iVar6 * 4),'\x01');
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar4);
  }
  if ((iStack_18 != 0) && (*(int *)(iStack_18 + -4) != 0)) {
    FUN_00f47380(iStack_18);
  }
  return;
}
#undef local_1c
#undef iStack_18
#undef iStack_14
#undef uStack_10

// FUN_00fdc490 @ 0x00fdc490 (SporeApp(V2).c:1884262)
void FUN_00fdc490(int param_1)
{
  if (*(char *)(param_1 + 0x18c) != '\0') {
    *(undefined1 *)(param_1 + 0x18c) = 0;
    FUN_00fdade0(param_1);
    return;
  }
  return;
}

// FUN_00fdc4b0 @ 0x00fdc4b0 (SporeApp(V2).c:1884275)
void FUN_00fdc4b0(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  piVar2 = *(int **)(iVar1 + 4);
  *(int *)piVar2[1] = *piVar2;
  *(int *)(*piVar2 + 4) = piVar2[1];
  FUN_00f47380((int)piVar2);
  *param_1 = iVar1;
  return;
}

// FUN_00fdc4f0 @ 0x00fdc4f0 (SporeApp(V2).c:1884292) [vcall_this]
undefined4 FUN_00fdc4f0(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x4238ec3,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00fdca00 @ 0x00fdca00 (SporeApp(V2).c:1884462)
#undef DAT_016d9938
#define DAT_016d9938 (*(undefined4 * *)GIMG(0x16d9938))
undefined4 * FUN_00fdca00(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_purecall_01477528;
  param_1[1] = &PTR_FUN_013eb384;
  FUN_00b5b960(param_1 + 2);
  *param_1 = &PTR_LAB_01493fb0;
  param_1[1] = &PTR_LAB_01493fa0;
  param_1[2] = &PTR_LAB_01493f50;
  param_1[3] = &PTR_LAB_01493f48;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *(undefined1 *)(param_1 + 0x22) = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  FUN_00b63890(param_1 + 0x2a);
  FUN_00697960(param_1 + 0x32);
  FUN_0093a560(param_1 + 0x44,4,'\0');
  *(undefined1 *)((int)param_1 + 0x131) = 0;
  param_1[0x4d] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  *(undefined1 *)(param_1 + 0x56) = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  *(undefined1 *)((int)param_1 + 0x169) = 0;
  param_1[0x5b] = 0;
  *(undefined1 *)((int)param_1 + 0x16a) = 1;
  puVar1 = param_1 + 0x5c;
  *puVar1 = puVar1;
  param_1[0x5d] = puVar1;
  puVar1 = param_1 + 0x5f;
  *puVar1 = puVar1;
  param_1[0x60] = puVar1;
  param_1[0x62] = 0;
  *(undefined1 *)(param_1 + 99) = 0;
  *(undefined1 *)((int)param_1 + 0x18d) = 0;
  *(undefined1 *)((int)param_1 + 0x18e) = 0;
  *(undefined1 *)((int)param_1 + 399) = 0;
  *(undefined1 *)(param_1 + 100) = 0;
  *(undefined1 *)((int)param_1 + 0x191) = 0;
  *(undefined1 *)((int)param_1 + 0x192) = 0;
  param_1[0x65] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  DAT_016d9938 = param_1;
  return param_1;
}
#undef DAT_016d9938
#define DAT_016d9938 (*(undefined4 *)GIMG(0x16d9938))

// FUN_00fdd200 @ 0x00fdd200 (SporeApp(V2).c:1884715) [code_label, frame]
undefined4 FUN_00fdd200(void)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00fdd2da();
  extern uint LAB_00fdd2fc();
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
  
  piVar2 = (int *)FUN_01021230();
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar3 = FUN_00c8b770(piVar2);
  FUN_00b93c60(&piStack_14,*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0x10) >> 2);
  FUN_00bdaa40((int *)&piStack_18,*(int **)(iVar3 + 0x10),*(int **)(iVar3 + 0x14),(int)piStack_14);
  piStack_10 = piStack_18;
  iVar3 = 0;
  if (piStack_14 != piStack_18) {
    FUN_01022510(&piStack_14);
    if (piStack_14 != piStack_10) {
      iVar7 = 0;
      piVar2 = piStack_14;
      do {
        iVar3 = *piVar2;
        iVar4 = FUN_00c70880(iVar3);
        if (iVar4 != 0) {
          uVar5 = FUN_00b8d970(*(int *)(iVar3 + 0x13c));
          if ((char)uVar5 == '\0') {
            iVar4 = FUN_00c70e00(iVar3);
            if (iVar4 == 5) goto LAB_00fdd2fc;
            iVar4 = FUN_00c70e00(iVar3);
            if (iVar4 == 4) goto LAB_00fdd2fc;
            iVar4 = FUN_00c70e00(iVar3);
            if (iVar4 == 2) goto LAB_00fdd2fc;
            if (iVar7 != 0) {
              iVar4 = FUN_00c70fb0(iVar3);
              iVar6 = FUN_00c70fb0(iVar7);
              if (iVar4 <= iVar6) goto LAB_00fdd2da;
            }
            iVar7 = iVar3;
          }
        }
LAB_00fdd2da: ;
        piVar2 = piVar2 + 1;
        iVar3 = iVar7;
      } while (piVar2 != piStack_10);
    }
  }
  if (iVar3 == 0) {
    FUN_00ad92d0((int *)&piStack_14);
    return 0;
  }
LAB_00fdd2fc: ;
  uVar1 = *(undefined4 *)(iVar3 + 0x13c);
  FUN_00ad92d0((int *)&piStack_14);
  return uVar1;
}
#undef piStack_18
#undef piStack_14
#undef piStack_10

// FUN_00fdd210 @ 0x00fdd210 (SporeApp(V2).c:1884781) [ci_lift, code_label, regvars, stackref]
undefined4 FUN_00fdd210_ghidra(int *param_1, int *param_2)
{
  extern uint LAB_00fdd2da();
  extern uint LAB_00fdd2fc();
  undefined4 stack0x00000000;
  undefined4 uVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *unaff_retaddr;
  
  iVar2 = FUN_00c8b770(in_EAX);
  FUN_00b93c60(&param_1,*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) >> 2);
  FUN_00bdaa40((int *)&stack0x00000000,*(int **)(iVar2 + 0x10),*(int **)(iVar2 + 0x14),(int)param_1)
  ;
  iVar2 = 0;
  if (param_1 != unaff_retaddr) {
    param_2 = unaff_retaddr;
    FUN_01022510(&param_1);
    if (param_1 != param_2) {
      iVar7 = 0;
      piVar6 = param_1;
      do {
        iVar2 = *piVar6;
        iVar3 = FUN_00c70880(iVar2);
        if (iVar3 != 0) {
          uVar4 = FUN_00b8d970(*(int *)(iVar2 + 0x13c));
          if ((char)uVar4 == '\0') {
            iVar3 = FUN_00c70e00(iVar2);
            if (iVar3 == 5) goto LAB_00fdd2fc;
            iVar3 = FUN_00c70e00(iVar2);
            if (iVar3 == 4) goto LAB_00fdd2fc;
            iVar3 = FUN_00c70e00(iVar2);
            if (iVar3 == 2) goto LAB_00fdd2fc;
            if (iVar7 != 0) {
              iVar3 = FUN_00c70fb0(iVar2);
              iVar5 = FUN_00c70fb0(iVar7);
              if (iVar3 <= iVar5) goto LAB_00fdd2da;
            }
            iVar7 = iVar2;
          }
        }
LAB_00fdd2da: ;
        piVar6 = piVar6 + 1;
        iVar2 = iVar7;
      } while (piVar6 != param_2);
    }
  }
  if (iVar2 == 0) {
    FUN_00ad92d0((int *)&param_1);
    return 0;
  }
LAB_00fdd2fc: ;
  uVar1 = *(undefined4 *)(iVar2 + 0x13c);
  FUN_00ad92d0((int *)&param_1);
  return uVar1;
}

// FUN_00fdd320 @ 0x00fdd320 (SporeApp(V2).c:1884843) [ci_lift, regvars, stackref, vcall_this]
void FUN_00fdd320_ghidra(void *this, undefined4 param_1, int *param_2)
{
  undefined4 stack0x00000000;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 unaff_EBX;
  
  piVar2 = (int *)FUN_00401010();
  cVar1 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), param_2,0);
  if (cVar1 == '\0') {
    piVar2 = (int *)((int)this + 0x170);
    puVar3 = (undefined4 *)find_870450((int *)&stack0x00000000,(int *)*piVar2,piVar2,param_2);
    if ((int *)*puVar3 == piVar2) {
      FUN_00bbe910((int)piVar2,param_2);
      *(undefined1 *)((int)this + 0x16a) = 0;
      piVar2 = (int *)FUN_00401010();
      (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), param_2,unaff_EBX);
    }
  }
  return;
}

// FUN_00fdda10 @ 0x00fdda10 (SporeApp(V2).c:1885173) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00fdda10_ghidra(int *param_1, int param_2, int param_3, char *param_4, uint param_5)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0xffffff8c;
  int *piVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  void *pvVar7;
  undefined1 *puVar8;
  undefined4 *in_stack_ffffff98;
  uint uVar9;
  undefined4 *puVar10;
#define auStack_4c GHIDRA_FARR(undefined4, [3], 0x4c)
#define auStack_40 GHIDRA_FARR(undefined4, [4], 0x40)
#define auStack_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  iVar3 = FUN_00b3d4d0();
  if ((*(int *)(iVar3 + 0x2c) != 1) && (*(int *)(iVar3 + 0x2c) != 2)) {
    uVar9 = param_5;
    iVar3 = FUN_00b3d300();
    pvVar4 = (void *)FUN_00f67d90(iVar3);
    bVar2 = FUN_00c772c0(pvVar4,uVar9);
    if ((!bVar2) && (puVar6 = (undefined4 *)*param_1, puVar6 != (undefined4 *)param_1[1])) {
      do {
        piVar1 = (int *)*puVar6;
        iVar3 = FUN_01030e10((int)piVar1);
        if (((iVar3 == param_2) && (iVar3 = FUN_00970b30((int)piVar1), iVar3 == param_3)) &&
           (bVar2 = FUN_00c44c80((int)piVar1), bVar2)) {
          puVar10 = (undefined4 *)0x0;
          pvVar7 = (void *)0x0;
          puVar8 = (undefined1 *)0x0;
          iVar3 = 0;
          uVar9 = param_5;
          FUN_0057cc10(&stack0xffffff8c,param_4);
          pvVar4 = (void *)FUN_01002bd0();
          uVar5 = FUN_0100a7c0(pvVar4,pvVar7,puVar8,iVar3,in_stack_ffffff98,uVar9,puVar10);
          if (((char)uVar5 != '\0') &&
             (((piVar1 != (int *)0x0 && (iVar3 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1)), iVar3 != 0)) ||
              (iVar3 = FUN_00e98ac0(piVar1), iVar3 != 0)))) {
            FUN_00fdb0c0(auStack_4c);
            FUN_00ad79d0(auStack_30,auStack_4c,auStack_40);
            iVar3 = 0;
            puVar8 = auStack_30;
            in_stack_ffffff98 = (undefined4 *)0x9eb74bbc;
            pvVar4 = (void *)FUN_00b3d4d0();
            FUN_00ae09b0(pvVar4,in_stack_ffffff98,puVar8,iVar3);
            FUN_00ad7ad0((int)auStack_30);
          }
        }
        puVar6 = puVar6 + 1;
      } while (puVar6 != (undefined4 *)param_1[1]);
    }
  }
  return;
}
#undef auStack_4c
#undef auStack_40
#undef auStack_30

// FUN_00fddb40 @ 0x00fddb40 (SporeApp(V2).c:1885233) [vcall_this]
void FUN_00fddb40(int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x198,&DAT_013ebc58,0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00fdca00(puVar1);
  }
  (**(code **)(*param_1 + 0x20))((void *)(param_1), puVar1,&DAT_01654c05,"Game_Space");
  return;
}

// FUN_00fddb80 @ 0x00fddb80 (SporeApp(V2).c:1885251)
undefined4 * FUN_00fddb80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00fdcba0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00fddfa0 @ 0x00fddfa0 (SporeApp(V2).c:1885500) [code_label, frame, vcall_this]
void FUN_00fddfa0(void)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0137e8e0();
  undefined4 *puVar1;
  int *piVar2;
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  local_14 = 0;
  local_10 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_20 = (undefined1 *)0xb033b403;
  local_1c = 1;
  local_18 = 10;
  FUN_00b535d0(&local_14,(undefined4 *)0x0,&local_20);
  local_20 = &LAB_0137e8e0;
  local_1c = 1;
  local_18 = 10;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = &LAB_0137e8e0;
      local_10[1] = 1;
      local_10[2] = 10;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0xb033b403;
  local_1c = 2;
  local_18 = 0x14;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0xb033b403;
      local_10[1] = 2;
      local_10[2] = 0x14;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = &LAB_0137e8e0;
  local_1c = 2;
  local_18 = 0x14;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = &LAB_0137e8e0;
      local_10[1] = 2;
      local_10[2] = 0x14;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0xe9cb8ba;
  local_1c = 1;
  local_18 = 0x1e;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0xe9cb8ba;
      local_10[1] = 1;
      local_10[2] = 0x1e;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  local_20 = (undefined1 *)0xce9f6639;
  local_1c = 0;
  local_18 = 0x1e;
  if (local_10 < local_c) {
    puVar1 = local_10 + 3;
    if (local_10 != (undefined4 *)0x0) {
      *local_10 = 0xce9f6639;
      local_10[1] = 0;
      local_10[2] = 0x1e;
    }
  }
  else {
    FUN_00b535d0(&local_14,local_10,&local_20);
    puVar1 = local_10;
  }
  local_10 = puVar1;
  piVar2 = (int *)FUN_00b3d240();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), &local_14,0);
  if ((local_1c != 0) && (*(int *)(local_1c + -4) != 0)) {
    FUN_00f47380(local_1c);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00fde230 @ 0x00fde230 (SporeApp(V2).c:1885649) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00fde230_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  void *pvVar5;
  undefined4 *puVar6;
  void *pvVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  size_t _Size;
  int iStack_8;
  
  iVar9 = (*(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0)) / 0xc;
  if (0 < iVar9) {
    iVar10 = 0;
    do {
      piVar3 = (int *)FUN_0067cb40();
      (**(code **)(*piVar3 + 0x60))((void *)(piVar3), *(int *)(param_1 + 0xd0) + iVar10);
      iVar10 = iVar10 + 0xc;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  iVar9 = FUN_00b8de30(param_1);
  piVar3 = (int *)FUN_00bb9b80(iVar9);
  if (*piVar3 != 0) {
    piVar3 = (int *)FUN_0067cb40();
    iVar10 = *piVar3;
    iVar9 = FUN_00bb9b80(iVar9);
    (**(code **)(iVar10 + 0x60))(iVar9);
  }
  iVar9 = FUN_00b8de30(param_1);
  iVar10 = FUN_00bb9ae0(iVar9);
  if (iVar10 == 5) {
    uVar4 = FUN_00b1fdb0(iVar9);
    pvVar5 = (void *)FUN_00b3d2a0();
    iVar9 = FUN_00ba9370(pvVar5,uVar4);
    if (iVar9 != 0) {
      piVar3 = (int *)FUN_0067cb40();
      iVar10 = *piVar3;
      puVar6 = FUN_00c326b0(iVar9);
      (**(code **)(iVar10 + 0x60))(puVar6);
    }
  }
  iVar9 = *(int *)(param_1 + 0x160) - *(int *)(param_1 + 0x15c) >> 2;
  if (iVar9 == 0) {
    pvVar5 = (void *)0x0;
  }
  else {
    pvVar5 = (void *)DoAllocateBuckets_e68c90(iVar9 * 4,"Simulator",0);
  }
  _Size = *(int *)(param_1 + 0x160) - (int)*(void **)(param_1 + 0x15c);
  pvVar7 = memcpy(pvVar5,*(void **)(param_1 + 0x15c),_Size);
  iVar9 = (int)pvVar7 + (((int)_Size >> 2) * 4 - (int)pvVar5) >> 2;
  iStack_8 = 0;
  if (0 < iVar9) {
    do {
      piVar3 = *(int **)((int)pvVar5 + iStack_8 * 4);
      param_1 = (piVar3[1] - *piVar3) / 0xc;
      if (0 < param_1) {
        iVar10 = 0;
        do {
          iVar1 = *piVar3;
          iVar2 = *(int *)(iVar10 + iVar1);
          if ((iVar2 != 0) && (iVar2 != -1)) {
            piVar8 = (int *)FUN_0067cb40();
            (**(code **)(*piVar8 + 0x60))((void *)(piVar8), iVar10 + iVar1);
          }
          iVar10 = iVar10 + 0xc;
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
      iStack_8 = iStack_8 + 1;
    } while (iStack_8 < iVar9);
  }
  if ((pvVar5 != (void *)0x0) && (*(int *)((int)pvVar5 + -4) != 0)) {
    FUN_00f47380((int)pvVar5);
  }
  return;
}

// FUN_00fdf5b0 @ 0x00fdf5b0 (SporeApp(V2).c:1886477) [ci_lift]
void FUN_00fdf5b0_ghidra(int param_1)
{
  int iVar1;
  void *this;
  int *piVar2;
  int *piVar3;
  
  FUN_01021260();
  FUN_010212a0();
  iVar1 = FUN_00b8d9b0();
  if (iVar1 != 0) {
    piVar3 = (int *)0x0;
    piVar2 = (int *)0x0;
    this = (void *)FUN_010666a0();
    FUN_010727e0(this,piVar2,piVar3);
    return;
  }
  FUN_00fdeac0(param_1);
  return;
}

// FUN_00fdf8e0 @ 0x00fdf8e0 (SporeApp(V2).c:1886630) [ci_lift, code_label, regvars, stackref, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00fdf8e0_ghidra(void *param_1)
{
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 stack0xffffffbc;
  int *piVar1;
  void *this;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  
  piVar1 = (int *)FUN_00b3d310();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), &DAT_01654c05);
  JPG_read(*(int *)((int)param_1 + 0x15c));
  FUN_00fde3e0(param_1,'\x01');
  uVar4 = 0;
  if (DAT_016c7aa4 != 0) {
    if (DAT_016c7aa4 != -0xb8) {
      LOCK();
      UNLOCK();
      FUN_010212a0();
      piVar1 = (int *)GetServer();
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x43f2592,&stack0xffffffbc,0);
      FUN_00421cf0((undefined4 *)&stack0xffffffbc);
    }
    FUN_00fdbf90();
  }
  this = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
  iVar3 = *(int *)(pcVar2 + 4);
  if (*(int *)(pcVar2 + 8) - iVar3 >> 2 != 0) {
    do {
      FUN_00c37130(*(void **)(iVar3 + uVar4 * 4),'\x01');
      iVar3 = *(int *)(pcVar2 + 4);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(pcVar2 + 8) - iVar3 >> 2));
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00fdfb10 @ 0x00fdfb10 (SporeApp(V2).c:1886730) [code_label, frame, vcall_this]
int * FUN_00fdfb10(void)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *this;
  char *pcVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  this = (void *)FUN_00b3d300();
  pcVar1 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,0x403df5c);
  iVar2 = FUN_00ffbe50();
  iVar2 = FUN_00a1ad60(iVar2);
  pfVar3 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
  fStack_c = *pfVar3;
  fStack_8 = pfVar3[1];
  fStack_4 = pfVar3[2];
  piVar4 = (int *)FUN_00fdb280((int *)(pcVar1 + 4),&fStack_c);
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)((void *)(piVar4));
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
    return piVar4 + 0xd;
  }
  return (int *)0x0;
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00fe0160 @ 0x00fe0160 (SporeApp(V2).c:1886992) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_016d9938
#define DAT_016d9938 (*(undefined4 * *)GIMG(0x16d9938))
void FUN_00fe0160_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_00b1e500();
  extern uint LAB_00b21080();
  extern uint LAB_00b236c0();
  extern uint LAB_00d3d420();
  undefined4 stack0xffffff78;
  undefined4 stack0xffffff84;
  undefined4 stack0xffffff88;
  char cVar1;
  int *this;
  void *pvVar2;
  char *pcVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  void *this_00;
#define aiStack_64 GHIDRA_FARR(int, [2], 0x64)
#define auStack_5c GHIDRA_FARR(undefined4, [2], 0x5c)
#define aiStack_54 GHIDRA_FARR(int, [2], 0x54)
#define ppuStack_4c GHIDRA_FVAR(undefined **, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  this = (int *)FUN_01021260();
  if (this != (int *)0x0) {
    (**(code **)(*this + 0xbc))((void *)(this));
  }
  pvVar2 = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(pvVar2,&LAB_00b21080,&LAB_00d3d420,&LAB_00b236c0,&LAB_00b1e500,0x18c816a);
  FUN_00b93c60(aiStack_54,*(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2);
  FUN_00829110(aiStack_64,*(int **)(pcVar3 + 4),*(int **)(pcVar3 + 8),aiStack_54[0]);
  piVar4 = (int *)FUN_00b3d300();
  piVar5 = FUN_00b25fb0(piVar4);
  piVar4 = (int *)this[0x4f];
  pvVar2 = (void *)FUN_01021300();
  FUN_00c34e70(pvVar2,piVar4);
  iVar6 = this[0x4f];
  pvVar2 = (void *)FUN_01021300();
  FUN_00c316c0(pvVar2,iVar6);
  FUN_00c70de0(this,5);
  iVar6 = FUN_00bef950((int)piVar5);
  pvVar2 = (void *)FUN_00401090();
  FUN_004df3e0(pvVar2,iVar6);
  iVar6 = this[0x4f];
  piVar4 = *(int **)(iVar6 + 0xd4);
  piVar5 = *(int **)(iVar6 + 0xd0);
  iVar7 = FUN_00401090();
  piVar8 = (int *)FUN_004df400(iVar7);
  puVar9 = (undefined4 *)FUN_00ac0d80(piVar5,piVar4,piVar8);
  if (puVar9 != *(undefined4 **)(iVar6 + 0xd4)) {
    Vector_erase((void *)(iVar6 + 0xd0),puVar9);
    pvVar2 = (void *)FUN_00401090();
    iVar7 = FUN_004df420(pvVar2);
    iVar7 = (-(uint)(*(int *)(iVar7 + 0x608) != 0) & 0x6103d89b) + 0xef2601ca;
    FUN_00b3d450();
    iVar7 = FUN_00ac10a0(iVar7);
    if (iVar7 != 0) {
      puVar9 = *(undefined4 **)(iVar6 + 0xd4);
      if (puVar9 < *(undefined4 **)(iVar6 + 0xd8)) {
        *(undefined4 **)(iVar6 + 0xd4) = puVar9 + 3;
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = *(undefined4 *)(iVar7 + 0x504);
          puVar9[1] = *(undefined4 *)(iVar7 + 0x508);
          puVar9[2] = *(undefined4 *)(iVar7 + 0x50c);
        }
      }
      else {
        FUN_004e3e10((void *)(iVar6 + 0xd0),puVar9,(undefined4 *)(iVar7 + 0x504));
      }
    }
  }
  FUN_00c73b60(this);
  iVar7 = 0;
  iVar6 = FUN_00c710c0((int)this);
  if (0 < iVar6) {
    do {
      iVar10 = FUN_00c71030(this,iVar7);
      iVar10 = FUN_00ff0420(iVar10);
      iVar11 = FUN_01021090();
      if (iVar10 == iVar11) {
        piVar4 = (int *)FUN_00c71030(this,iVar7);
        FUN_00ff0940(piVar4);
        piVar4 = (int *)FUN_00b3d300();
        piVar4 = FUN_00b25fb0(piVar4);
        piVar4 = piVar4 + 0x1b;
        pvVar2 = (void *)FUN_00c71030(this,iVar7);
        FUN_00ff3540(pvVar2,piVar4);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar6);
  }
  SP_cSmoothCameraController_SetTracking(this,0);
  FUN_00c70bf0(this,'\0');
  FUN_00c6ffa0((int)this);
  *(undefined1 *)((int)param_1 + 0x24) = 1;
  FUN_00fda750((int)param_1);
  piVar4 = (int *)this[0x4f];
  piVar5 = (int *)FUN_00b8de30((int)piVar4);
  FUN_010219b0(piVar5,piVar4);
  pvVar2 = (void *)FUN_01021260();
  FUN_01021230();
  this_00 = (void *)FUN_00b3d350();
  if (*(int *)((int)this_00 + 0x24) == 0) {
    piVar4 = (int *)&DAT_00000001;
    puVar9 = (undefined4 *)FUN_00c713e0((int)pvVar2);
    FUN_00b8d750(this_00,puVar9,piVar4);
  }
  else {
    piVar4 = (int *)FUN_00b7e380((int)this_00);
    FUN_00c713c0(pvVar2,piVar4);
  }
  iVar6 = FUN_00b3d310();
  FUN_00b515e0(iVar6);
  FUN_00b88420((int)this_00);
  pvVar2 = (void *)FUN_00ffbe50();
  FUN_00ffd390(pvVar2);
  piVar4 = (int *)SP_MessageServer();
  piVar8 = (int *)0x0;
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
  FUN_01003690(*(int *)((int)param_1 + 0x15c));
  FUN_00fdf9f0((int)param_1);
  uStack_1c = 0;
  LOCK();
  uStack_48 = 0;
  UNLOCK();
  ppuStack_4c = &PTR_FUN_013eb844;
  uStack_14 = 0;
  piStack_3c = this;
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x248975f,&ppuStack_4c,0);
  iVar6 = FUN_00b3d300();
  FUN_00b22960(iVar6);
  FUN_00c73ff0((int)this);
  FUN_00c74280((int)this);
  FUN_00c73cf0(this,'\0');
  pvVar2 = (void *)FUN_00b3d350();
  FUN_00b87bb0(pvVar2);
  FUN_01066d60(*(int *)(*(int *)((int)param_1 + 0x15c) + 0x14));
  FUN_00fdba50(param_1,1,'\x01');
  iVar6 = FUN_00b3d300();
  iVar6 = FUN_00f67d90(iVar6);
  piVar5 = (int *)FUN_00c75770(iVar6);
  piVar4 = (int *)piVar5[2];
  if (*piVar5 == 0) {
    FUN_0102f660(*(void **)(DAT_016d9938 + 0x160),(undefined4 *)&stack0xffffff88);
    puVar9 = (undefined4 *)&stack0xffffff88;
    iVar6 = FUN_00b3d300();
    pvVar2 = (void *)FUN_00f67d90(iVar6);
    FUN_00c75740(pvVar2,puVar9);
  }
  piVar5 = (int *)FUN_00401010();
  cVar1 = (**(code **)(*piVar5 + 0x18))((void *)(piVar5), &stack0xffffff88);
  if (cVar1 == '\0') {
    piVar5 = (int *)FUN_00401010();
    (**(code **)(*piVar5 + 0x4c))((void *)(piVar5), &stack0xffffff84,&stack0xffffff78);
  }
  FUN_00421cf0(auStack_5c);
  for (piVar5 = piVar4; piVar5 < piVar8; piVar5 = piVar5 + 1) {
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
    }
  }
  if ((piVar4 != (int *)0x0) && (piVar4[-1] != 0)) {
    FUN_00f47380((int)piVar4);
  }
  (**(code **)(*this + 0xc0))((void *)(this));
  return;
}
#undef aiStack_64
#undef auStack_5c
#undef aiStack_54
#undef ppuStack_4c
#undef uStack_48
#undef piStack_3c
#undef uStack_1c
#undef uStack_14
#undef DAT_016d9938
#define DAT_016d9938 (*(undefined4 *)GIMG(0x16d9938))

// FUN_00fe3b10 @ 0x00fe3b10 (SporeApp(V2).c:1888410)
undefined4 FUN_00fe3b10(int param_1)
{
  uint uVar1;
  
  uVar1 = FUN_01021080();
  if (uVar1 == 0) {
    uVar1 = FUN_01021260();
    if ((param_1 != 0) && (uVar1 == param_1)) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_00fe3b30 @ 0x00fe3b30 (SporeApp(V2).c:1888427)
bool FUN_00fe3b30(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_01002bd0();
  if (iVar1 == 0) {
    return false;
  }
  if (param_1 != 0) {
    iVar1 = FUN_01021080();
    if (iVar1 == 0) {
      iVar1 = FUN_01021260();
      return *(int *)(iVar1 + 0x13c) == param_1;
    }
    if (iVar1 == 1) {
      iVar1 = FUN_01021230();
      iVar1 = *(int *)(iVar1 + 0x48);
      iVar2 = FUN_00b8de30(param_1);
      return iVar1 == iVar2;
    }
    if (iVar1 == 2) {
      return true;
    }
  }
  return false;
}

// FUN_00fe3b90 @ 0x00fe3b90 (SporeApp(V2).c:1888458) [frame, vcall_this]
undefined4 FUN_00fe3b90(void *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar2 = FUN_00b3d2a0();
  piVar3 = (int *)FUN_00ba6430(iVar2);
  piVar5 = (int *)piVar3[2];
  piVar4 = piVar3;
  while (piVar5 != piVar3 + 1) {
    piVar4 = (int *)FUN_00c30c60(piVar5[5]);
    if (piVar4 != (int *)0x0) {
      local_4 = piVar4;
      (**(code **)*piVar4)((void *)(piVar4));
      piVar1 = *(int **)((int)param_1 + 4);
      if (piVar1 < *(int **)((int)param_1 + 8)) {
        *(int **)((int)param_1 + 4) = piVar1 + 1;
        if (piVar1 != (int *)0x0) {
          *piVar1 = (int)piVar4;
          (**(code **)*piVar4)((void *)(piVar4));
        }
      }
      else {
        FUN_00aea5d0(param_1,piVar1,(int *)&local_4);
        piVar4 = local_4;
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar5 = eastl_RBTreeIncrement(piVar5);
    piVar4 = piVar5;
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}
#undef local_4

// FUN_00fe3cc0 @ 0x00fe3cc0 (SporeApp(V2).c:1888501) [ci_lift, unknown_ret]
undefined4 FUN_00fe3cc0_ghidra(void *this, int param_1)
{
  int *this_00;
  
  if (*(int *)((int)this + 0xa4) != param_1) {
    this_00 = (int *)FUN_00b3d400();
    if ((*(int *)((int)this + 0xa4) != 0) && (this_00 != (int *)0x0)) {
      FUN_00e15d30(this_00,*(int *)((int)this + 0xa4));
    }
    *(int *)((int)this + 0xa4) = param_1;
    if ((param_1 != 0) && (this_00 != (int *)0x0)) {
      FUN_00e18150(this_00);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fe3d30 @ 0x00fe3d30 (SporeApp(V2).c:1888529) [frame]
void FUN_00fe3d30(undefined4 param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = &local_c;
  switch(param_1) {
  case 1: ;
    param_1 = 0x63bb6d0;
    break;
  case 2: ;
    param_1 = 0x63bb6d6;
    break;
  case 3: ;
    param_1 = 0x63bb6da;
    break;
  case 4: ;
    param_1 = 0x63bb6df;
    break;
  case 5: ;
    param_1 = 0x63bb6e3;
    break;
  case 6: ;
    param_1 = 0x63bb6e8;
    break;
  case 7: ;
    param_1 = 0x63bb6ee;
    break;
  case 8: ;
    param_1 = 0x63bb6f2;
    break;
  case 9: ;
    param_1 = 0x63bb6f6;
    break;
  case 10: ;
    param_1 = 0x63bb6fa;
  }
  iVar3 = 0;
  puVar1 = (undefined4 *)0x6a9c6745;
  local_8 = 0;
  local_4 = 0x974299be;
  local_c = param_1;
  this = (void *)FUN_00b3d4d0();
  FUN_00adde90(this,puVar1,puVar2,iVar3);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00fe3e50 @ 0x00fe3e50 (SporeApp(V2).c:1888598)
int FUN_00fe3e50(int param_1)
{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((&DAT_01494204)[uVar1] == param_1) {
      return uVar1 + 1;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 10);
  return 0;
}

// FUN_00fe3e80 @ 0x00fe3e80 (SporeApp(V2).c:1888615) [vcall_this]
void FUN_00fe3e80(int *param_1, uint param_2)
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
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = piVar3[4];
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_0093aa70(piVar4,&param_2,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    uVar1 = piVar3[5];
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = uVar1;
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_0093aa70(piVar4,&param_2,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x00fe3f43. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00fe3f50 @ 0x00fe3f50 (SporeApp(V2).c:1888650)
int FUN_00fe3f50(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  for (piVar1 = *(int **)((int)this + 0x50); piVar1 != (int *)((int)this + 0x4c);
      piVar1 = eastl_RBTreeIncrement(piVar1)) {
    if (param_1 == piVar1[5]) {
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2;
}

// FUN_00fe3f80 @ 0x00fe3f80 (SporeApp(V2).c:1888668)
int FUN_00fe3f80(void *this, int param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)this + 0x50);
  iVar2 = 0;
  do {
    if (piVar1 == (int *)((int)this + 0x4c)) {
      return 0;
    }
    if (param_1 == piVar1[5]) {
      if (iVar2 == param_2) {
        return piVar1[4];
      }
      iVar2 = iVar2 + 1;
    }
    piVar1 = eastl_RBTreeIncrement(piVar1);
  } while( true );
}

// FUN_00fe3fd0 @ 0x00fe3fd0 (SporeApp(V2).c:1888692) [vcall_this]
void FUN_00fe3fd0(int *param_1, uint param_2)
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
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = piVar3[5];
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_0093aa70(piVar4,&param_2,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x00fe4093. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00fe4150 @ 0x00fe4150 (SporeApp(V2).c:1888727) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00fe4150_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int *piVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  piVar1 = (int *)sym_1_find_5c3d00((void *)(param_1 + 0x2c),&local_4,(uint *)&stack0x00000004);
  if (*piVar1 != param_1 + 0x30) {
    return *(undefined4 *)(*piVar1 + 0x14);
  }
  return 5;
}
#undef local_4

// FUN_00fe4180 @ 0x00fe4180 (SporeApp(V2).c:1888743) [ci_lift, frame, regvars, stackref]
uint FUN_00fe4180_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  uint *puVar1;
  uint uVar2;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  puVar1 = (uint *)sym_1_find_5c3d00((void *)(param_1 + 0x2c),&local_4,(uint *)&stack0x00000004);
  uVar2 = *puVar1;
  if ((uVar2 != param_1 + 0x30U) && (uVar2 = *(uint *)(uVar2 + 0x14), uVar2 < 2)) {
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}
#undef local_4

// FUN_00fe4230 @ 0x00fe4230 (SporeApp(V2).c:1888795) [frame, vcall_this]
undefined4 FUN_00fe4230(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_4 = this;
  piVar2 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x10),(int *)&local_4,&param_1);
  if ((*piVar2 != (int)this + 0x14) && (piVar2 = *(int **)(*piVar2 + 0x14), piVar2 != (int *)0x0)) {
    cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x43333dd,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 9)) {
      puVar3 = FUN_0041e990(local_4);
      return *puVar3;
    }
  }
  return 0;
}
#undef local_4

// FUN_00fe42a0 @ 0x00fe42a0 (SporeApp(V2).c:1888817) [code_label]
int FUN_00fe42a0(int param_1)
{
  extern uint LAB_00fe42dc();
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = 9;
  puVar1 = (undefined4 *)(param_1 + 0x30);
  do {
    puVar2 = *(undefined4 **)(param_1 + 0x38);
    puVar4 = puVar1;
    if (*(undefined4 **)(param_1 + 0x38) == (undefined4 *)0x0) {
LAB_00fe42dc: ;
      puVar4 = puVar1;
    }
    else {
      do {
        if ((uint)puVar2[4] < (uint)(&DAT_01494204)[iVar5]) {
          puVar3 = (undefined4 *)*puVar2;
        }
        else {
          puVar3 = (undefined4 *)puVar2[1];
          puVar4 = puVar2;
        }
        puVar2 = puVar3;
      } while (puVar3 != (undefined4 *)0x0);
      if ((puVar4 == puVar1) || ((uint)(&DAT_01494204)[iVar5] < (uint)puVar4[4])) goto LAB_00fe42dc;
    }
    if (((puVar4 != (undefined4 *)(param_1 + 0x30)) && ((uint)puVar4[5] < 2)) ||
       (iVar5 = iVar5 + -1, iVar5 < 0)) {
      return iVar5 + 1;
    }
  } while( true );
}

// FUN_00fe4300 @ 0x00fe4300 (SporeApp(V2).c:1888857) [frame]
void FUN_00fe4300(void *this, int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar7 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar4 = (uint *)*puVar1;
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      iVar6 = FUN_01066310(param_2);
      if (local_8[0] != '\0') {
        uVar7 = uVar3 % local_4;
        FUN_00e2f510(this,local_4);
      }
      iVar2 = uVar7 * 4;
      *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(int *)(iVar2 + *(int *)((int)this + 4)) = iVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = iVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[5];
  }
  *param_1 = (int)puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = (int)puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00fe45f0 @ 0x00fe45f0 (SporeApp(V2).c:1889066) [frame]
undefined4 FUN_00fe45f0(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  if ((char)param_2 == '\0') {
    param_2 = param_1;
    piVar1 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x2c),local_8,&param_2);
    if (*piVar1 == (int)this + 0x30) {
      return 0;
    }
    if (1 < *(uint *)(*piVar1 + 0x14)) {
      return 0;
    }
  }
  FUN_00a3b2c0((void *)((int)this + 0x80),local_8,&param_1);
  if (local_8[0] == *(int *)(*(int *)((int)this + 0x84) + *(int *)((int)this + 0x88) * 4)) {
    return 0;
  }
  return *(undefined4 *)(local_8[0] + 4);
}
#undef local_8

// FUN_00fe4660 @ 0x00fe4660 (SporeApp(V2).c:1889091) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00fe4660_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00a3b2c0((void *)(param_1 + 0x80),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 0x84) + *(int *)(param_1 + 0x88) * 4)) {
    return *(undefined4 *)(local_8[0] + 8);
  }
  return 0;
}
#undef local_8

// FUN_00fe46a0 @ 0x00fe46a0 (SporeApp(V2).c:1889105) [frame]
bool FUN_00fe46a0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  local_c = param_1;
  piVar1 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x2c),local_8,&local_c);
  if ((*piVar1 != (int)this + 0x30) && (*(uint *)(*piVar1 + 0x14) < 2)) {
    FUN_00a3b2c0((void *)((int)this + 0x80),local_8,&param_1);
    if (local_8[0] != *(int *)(*(int *)((int)this + 0x84) + *(int *)((int)this + 0x88) * 4)) {
      return *(int *)(local_8[0] + 4) == *(int *)(local_8[0] + 8);
    }
  }
  return false;
}
#undef local_c
#undef local_8

// FUN_00fe4900 @ 0x00fe4900 (SporeApp(V2).c:1889229) [ci_lift, frame, regvars]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_00fe4900_ghidra(void *this, uint param_1, void *param_2)
{
  GHIDRA_FRAME(0x18);
  short sVar1;
  uint uVar2;
  int *piVar3;
  short *psVar4;
  short *psVar5;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  uVar2 = param_1;
  piVar3 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x10),&local_18,&param_1);
  if ((*piVar3 != (int)this + 0x14) && (piVar3 = *(int **)(*piVar3 + 0x14), piVar3 != (int *)0x0)) {
    *(uint *)(DAT_016e0d08 + 0x44) = uVar2;
    FUN_006b5060(local_14);
    FUN_006a1360(piVar3,0x63c233b,local_14,unaff_EDI,unaff_ESI);
    psVar4 = (short *)SP_cString_c_str((int)local_14);
    sVar1 = *psVar4;
    psVar5 = psVar4;
    while (sVar1 != 0) {
      psVar5 = psVar5 + 1;
      sVar1 = *psVar5;
    }
    FUN_00423650(param_2,psVar4,psVar4 + ((int)psVar5 - (int)psVar4 >> 1));
    SP_cString_cString(local_14);
  }
  return;
}
#undef local_18
#undef local_14
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_00fe49a0 @ 0x00fe49a0 (SporeApp(V2).c:1889263)
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
void FUN_00fe49a0(void *this, undefined4 param_1, void *param_2)
{
  short sVar1;
  short *psVar2;
  short *psVar3;
  
  *(undefined4 *)(DAT_016e0d08 + 0x44) = param_1;
  psVar2 = (short *)SP_cString_c_str((int)this + 0xac);
  sVar1 = *psVar2;
  psVar3 = psVar2;
  while (sVar1 != 0) {
    psVar3 = psVar3 + 1;
    sVar1 = *psVar3;
  }
  FUN_00423650(param_2,psVar2,psVar2 + ((int)psVar3 - (int)psVar2 >> 1));
  return;
}
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_00fe49e0 @ 0x00fe49e0 (SporeApp(V2).c:1889284)
void FUN_00fe49e0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0149428c;
  param_1[2] = &PTR_FUN_01494268;
  SP_cString_cString(param_1 + 0x2b);
  FUN_01068400(param_1[0x21],param_1[0x22]);
  param_1[0x23] = 0;
  if (1 < (uint)param_1[0x22]) {
    FUN_00f47380(param_1[0x21]);
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x1c]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x15]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0xe]);
  FUN_00d0c930((undefined4 *)param_1[7]);
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00fe4aa0 @ 0x00fe4aa0 (SporeApp(V2).c:1889306) [ci_lift, frame, regvars, vcall_this]
undefined1 FUN_00fe4aa0_ghidra(int *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  undefined *puVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined4 unaff_EDI;
  bool bVar4;
  undefined *puVar5;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar2 = 1;
  if (*(int *)(param_3 + 0x14) != 0) {
    bVar4 = param_2 == (LPCWSTR)0x0;
    if (bVar4) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar3 = &local_30;
    }
    else {
      piVar3 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar3);
    if (((bVar4) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar4) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    puVar1 = local_20;
    puVar5 = local_20;
    if (local_20 == local_1c) {
      puVar5 = &DAT_013f6254;
    }
    (**(code **)*param_1)((void *)(param_1), puVar5);
    for (piVar3 = *(int **)(param_3 + 8); piVar3 != (int *)(param_3 + 4);
        piVar3 = eastl_RBTreeIncrement(piVar3)) {
    }
    uVar2 = (undefined1)((uint)unaff_EDI >> 0x18);
    puVar5 = puVar1;
    if (puVar1 == local_1c) {
      puVar5 = &DAT_013f6254;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), puVar5);
    if ((2 < (int)((int)local_20 - (int)puVar1 & 0xfffffffeU)) && (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
  }
  return uVar2;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00fe4be0 @ 0x00fe4be0 (SporeApp(V2).c:1889367) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this]
undefined1 FUN_00fe4be0_ghidra(int *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00fe4ce4();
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
LAB_00fe4ce4: ;
        unaff_EBP = 0;
      }
      else {
        cVar2 = FUN_0057c770(param_1,(LPCWSTR)0x0,piVar4 + 5,((int)GIMG(0x13f5890)));
        unaff_EBP = 0x1000000;
        if (cVar2 == '\0') goto LAB_00fe4ce4;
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

// FUN_00fe4d40 @ 0x00fe4d40 (SporeApp(V2).c:1889439)
undefined4 * FUN_00fe4d40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00fe49e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00fe4d60 @ 0x00fe4d60 (SporeApp(V2).c:1889451) [frame, vcall_this]
void FUN_00fe4d60(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int *piVar2;
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define cStack_c GHIDRA_FVAR(char, 0xc)
  
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)param_2 + 0xc));
  iVar1 = (int)param_2 + 4;
  *(int *)iVar1 = iVar1;
  *(int *)((int)param_2 + 8) = iVar1;
  *(undefined4 *)((int)param_2 + 0xc) = 0;
  *(undefined1 *)((int)param_2 + 0x10) = 0;
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  local_2c = 0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,&local_2c,1,0);
  uStack_24 = 0;
  if (local_2c != 0) {
    do {
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_20,1,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_28,1,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      uStack_18 = uStack_20;
      uStack_1c = uStack_1c & 0xffffff00;
      uStack_14 = uStack_28;
      FUN_00ba8420(param_2,&iStack_10,&uStack_18);
      if (cStack_c == '\0') {
        *(uint *)(iStack_10 + 0x14) = uStack_28;
      }
      uStack_24 = uStack_24 + 1;
    } while (uStack_24 < local_2c);
  }
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef local_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef iStack_10
#undef cStack_c

// FUN_00fe4e80 @ 0x00fe4e80 (SporeApp(V2).c:1889504) [frame, vcall_this]
void FUN_00fe4e80(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int *piVar2;
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define cStack_c GHIDRA_FVAR(char, 0xc)
  
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)param_2 + 0xc));
  iVar1 = (int)param_2 + 4;
  *(int *)iVar1 = iVar1;
  *(int *)((int)param_2 + 8) = iVar1;
  *(undefined4 *)((int)param_2 + 0xc) = 0;
  *(undefined1 *)((int)param_2 + 0x10) = 0;
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  local_2c = 0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,&local_2c,1,0);
  uStack_24 = 0;
  if (local_2c != 0) {
    do {
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_20,1,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_28,1,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      uStack_18 = uStack_20;
      uStack_1c = uStack_1c & 0xffffff00;
      uStack_14 = uStack_28;
      FUN_00de5830(param_2,&iStack_10,(int *)&uStack_18);
      if (cStack_c == '\0') {
        *(uint *)(iStack_10 + 0x14) = uStack_28;
      }
      uStack_24 = uStack_24 + 1;
    } while (uStack_24 < local_2c);
  }
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef local_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef iStack_10
#undef cStack_c
