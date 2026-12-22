/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00863b10 @ 0x00863b10 (SporeApp(V2).c:684682) [ci_lift, regvars]
void FUN_00863b10_ghidra(void)
{
  char cVar1;
  byte *in_EAX;
  uint uVar2;
  uint uVar3;
  char *unaff_ESI;
  
  uVar2 = (uint)in_EAX[3];
  cVar1 = (char)(*in_EAX + uVar2);
  if (0xfe < *in_EAX + uVar2) {
    cVar1 = -1;
  }
  uVar3 = in_EAX[1] + uVar2;
  if (0xfe < uVar3) {
    uVar3 = 0xff;
  }
  uVar2 = uVar2 + in_EAX[2];
  if (0xfe < uVar2) {
    uVar2 = 0xff;
  }
  *unaff_ESI = -1 - cVar1;
  unaff_ESI[1] = -1 - (char)uVar3;
  unaff_ESI[2] = -1 - (char)uVar2;
  return;
}

// FUN_00863b70 @ 0x00863b70 (SporeApp(V2).c:684712) [ci_lift, regvars]
void FUN_00863b70_ghidra(void *this, size_t param_1, int param_2, int param_3)
{
  void *in_EAX;
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  
  if (param_3 == 0) {
    if (param_2 == 1) {
      memcpy(in_EAX,this,param_1);
    }
    else if (param_2 == 4) {
      if (0 < (int)param_1) {
        puVar1 = (undefined1 *)((int)in_EAX + 2);
        do {
          FUN_00863b10();
          puVar1[1] = 0xff;
          *puVar1 = 0;
          puVar1[-1] = 0;
          puVar1[-2] = 0;
          puVar1 = puVar1 + 4;
          param_1 = param_1 - 1;
        } while (param_1 != 0);
        return;
      }
    }
    else if (0 < (int)param_1) {
      puVar1 = (undefined1 *)((int)this + 2);
      puVar2 = (undefined1 *)((int)in_EAX + 2);
      do {
        puVar2[1] = 0xff;
        *puVar2 = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        puVar2[-2] = *puVar1;
        puVar1 = puVar1 + 3;
        puVar2 = puVar2 + 4;
        param_1 = param_1 - 1;
      } while (param_1 != 0);
      return;
    }
  }
  else {
    iVar3 = 0;
    if (0 < (int)param_1) {
      puVar1 = (undefined1 *)((int)this + 2);
      do {
        puVar1[((int)in_EAX - (int)this) + 1] = puVar1[-2];
        puVar1[(int)in_EAX - (int)this] = puVar1[-1];
        *(undefined1 *)((int)in_EAX + iVar3 * 4 + 1) = *puVar1;
        *(undefined1 *)((int)in_EAX + iVar3 * 4) = puVar1[1];
        iVar3 = iVar3 + 1;
        puVar1 = puVar1 + 4;
      } while (iVar3 < (int)param_1);
      return;
    }
  }
  return;
}

// FUN_00863f90 @ 0x00863f90 (SporeApp(V2).c:684774) [ci_lift]
undefined4 FUN_00863f90_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = param_1;
  gseek(param_1,0);
  iVar2 = gseek_12(piVar1,&param_1,4);
  if ((iVar2 != 0) &&
     (((uVar3 = ((((uint)param_1 & 0xff) << 8 | (uint)param_1 >> 8 & 0xff) << 8 |
                (uint)param_1 >> 0x10 & 0xff) << 8 | (uint)param_1 >> 0x18, uVar3 == 0xffd8ffe0 ||
       (uVar3 == 0xffd8ffe1)) || (uVar3 == 0xffd8ffed)))) {
    return 99;
  }
  return 0;
}

// FUN_00864050 @ 0x00864050 (SporeApp(V2).c:684795) [ci_lift, code_label, frame, vcall_unknown_this]
undefined4 * FUN_00864050_ghidra(int param_1)
{
  GHIDRA_FRAME(0x6c0);
  extern uint LAB_00863c50();
  extern uint LAB_00863d50();
  extern uint LAB_00863e40();
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *_Dst;
  undefined1 *puVar4;
#define local_6bc GHIDRA_FARR(undefined1 *, [33], 0x6bc)
#define local_638 GHIDRA_FARR(undefined1, [64], 0x638)
#define local_5f8 GHIDRA_FVAR(int, 0x5f8)
#define local_5f4 GHIDRA_FVAR(int, 0x5f4)
#define local_588 GHIDRA_FVAR(int, 0x588)
#define local_584 GHIDRA_FVAR(uint, 0x584)
#define local_57c GHIDRA_FVAR(int, 0x57c)
#define local_56c GHIDRA_FVAR(uint, 0x56c)
#define local_4dc GHIDRA_FVAR(char, 0x4dc)
#define local_4da GHIDRA_FVAR(ushort, 0x4da)
#define local_4c8 GHIDRA_FARR(char, [1024], 0x4c8)
#define local_c8 GHIDRA_FVAR(size_t, 0xc8)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_10 = (undefined4 *)0x0;
  local_1c = 1;
  local_5f8 = FUN_0085f190(local_6bc);
  local_6bc[0] = &LAB_00863e40;
  iVar2 = setjmp3(local_638,0);
  if (iVar2 != 0) {
    thunk_FUN_00854ea0((int)&local_5f8);
    return (undefined4 *)0x0;
  }
  FUN_00857730(&local_5f8,0x3d,0x5d8);
  FUN_00857820(&local_5f8,0xed,&LAB_00863c50);
  FUN_00857820(&local_5f8,0xfe,&LAB_00863d50);
  gseek(*(int **)(param_1 + 0x10),0);
  FUN_008580c0((int)&local_5f8,*(undefined4 *)(param_1 + 0x10));
  DAT_01650394 = 0;
  FUN_00857bf0(&local_5f8,1);
  local_18 = DAT_01650394;
  FUN_00857e10(&local_5f8);
  local_14 = local_588;
  local_20 = local_584;
  local_c = 0;
  if (local_4dc != '\0') {
    local_c = (uint)local_4da;
  }
  uVar3 = (**(code **)(local_5f4 + 8))(&local_5f8,1,local_57c * local_588,1);
  if (local_56c < local_584) {
    do {
      jpeg_read_scanlines_5d5b80(&local_5f8,uVar3,1);
    } while (local_56c < local_584);
  }
  FUN_00857b20(&local_5f8);
  thunk_FUN_00854ea0((int)&local_5f8);
  if (local_1c != 0) {
    local_8 = 0x18;
    if (local_57c == 1) {
      local_8 = 8;
    }
    _Dst = (undefined4 *)galloc(0x2a70);
    local_10 = (undefined4 *)0x0;
    if (_Dst != (undefined4 *)0x0) {
      local_10 = _Dst;
      memset(_Dst,0,0x2a70);
      *_Dst = 0x4a504547;
      _Dst[1] = 0x2a70;
      _Dst[2] = 0x159;
      _Dst[3] = 0;
      _Dst[4] = local_14;
      _Dst[5] = local_20;
      _Dst[0x10a] = (uint)(local_18 != 0);
      _Dst[0x10b] = 1;
      _Dst[0x10c] = 0x46;
      _Dst[0x10e] = 0;
      _Dst[0x10f] = 8;
      _Dst[0x110] = 8;
      _Dst[0x111] = 8;
      _Dst[0x112] = 0;
      _Dst[0x113] = 0;
      _Dst[0x114] = 0;
      _Dst[0x115] = 0;
      _Dst[0x116] = 0;
      _Dst[0xa97] = (float)(int)local_c;
      *(undefined1 *)(_Dst + 0x117) = 0;
      if (local_8 < 0xf) {
        _Dst[6] = 8;
        _Dst[7] = 8;
        _Dst[9] = 0x100;
        iVar2 = 0;
        puVar4 = (undefined1 *)((int)_Dst + 0x2a);
        do {
          puVar4[1] = 0xff;
          uVar1 = (undefined1)iVar2;
          *puVar4 = uVar1;
          puVar4[-1] = uVar1;
          puVar4[-2] = uVar1;
          iVar2 = iVar2 + 1;
          puVar4 = puVar4 + 4;
        } while (iVar2 < 0x100);
      }
      else {
        _Dst[6] = 0x20;
        _Dst[7] = local_8;
        _Dst[9] = 0;
      }
      strncpy((char *)(_Dst + 0x197),local_4c8,local_c8);
      return _Dst;
    }
  }
  return local_10;
}
#undef local_6bc
#undef local_638
#undef local_5f8
#undef local_5f4
#undef local_588
#undef local_584
#undef local_57c
#undef local_56c
#undef local_4dc
#undef local_4da
#undef local_4c8
#undef local_c8
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
