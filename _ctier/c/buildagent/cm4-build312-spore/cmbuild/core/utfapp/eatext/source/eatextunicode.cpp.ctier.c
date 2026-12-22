/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0089e170 @ 0x0089e170 (SporeApp(V2).c:727698)
char FUN_0089e170(uint param_1_)
{
  ushort param_1 = (ushort)param_1_;
  uint uVar1;
  
  if (param_1 < 0x100) {
    return (&DAT_0142f028)[param_1];
  }
  uVar1 = (uint)param_1;
  if ((uVar1 - 0x3400 < 0x6bbc) || (uVar1 - 0xac00 < 0x2ba4)) {
    return '\x01';
  }
  if (uVar1 - 0xff10 < 10) {
    return '\x04';
  }
  if (((uVar1 - 0x2000 < 0xb) || (param_1 == 0x2028)) || (param_1 == 0x3000)) {
    return '\f';
  }
  if (0x6f < uVar1 - 0x300) {
    if ((param_1 == 0x202f) || (param_1 == 0x60c)) {
      return '\a';
    }
    if (uVar1 - 0x20a0 < 0x30) {
      return '\t';
    }
    if (((6 < uVar1 - 0xe34) && (7 < uVar1 - 0xe47)) && (param_1 != 0xe31)) {
      if (uVar1 - 0x590 < 0x70) {
        return (-(param_1 < 0x5c5) & 4U) + 2;
      }
      if (uVar1 - 0x600 < 0x100) {
        return *(char *)((int)&PTR_FUN_0142eb28 + uVar1);
      }
      if ((((param_1 == 0xfeff) || (uVar1 - 0x200b < 3)) || (uVar1 - 0x2060 < 4)) ||
         (uVar1 - 0x2018 < 6)) {
        return '\n';
      }
      switch(uVar1) {
      case 0x202a: ;
        return '\x11';
      case 0x202b: ;
        return '\x0f';
      case 0x202c: ;
        return '\x12';
      case 0x202d: ;
        return '\x10';
      case 0x202e: ;
        return '\x0e';
      }
      if (((5 < uVar1 - 0xeb4) && (1 < uVar1 - 0xebb)) && (5 < uVar1 - 0xec8)) {
        return ((param_1 != 0xeb1) - 1U & 5) + 1;
      }
    }
  }
  return '\x06';
}

// GetHangulSyllableType @ 0x0089e350 (SporeApp(V2).c:727756)
int GetHangulSyllableType(uint param_1_)
{
  ushort param_1 = (ushort)param_1_;
  if (0x10ff < param_1) {
    if (param_1 < 0x1200) {
      if (param_1 < 0x1160) {
        return 1;
      }
      return 3 - (uint)(param_1 < 0x11a8);
    }
    if (param_1 - 0xac00 < 0x2ba4) {
      return ((int)(param_1 - 0xac00) % 0x1c != 0) + 4;
    }
  }
  return 0;
}

// FUN_0089e3c0 @ 0x0089e3c0 (SporeApp(V2).c:727775)
int FUN_0089e3c0(uint param_1_)
{
  ushort param_1 = (ushort)param_1_;
  uint uVar1;
  
  uVar1 = (uint)param_1;
  if (param_1 < 0x100) {
    return (int)(char)(&DAT_0142f228)[uVar1];
  }
  if (uVar1 - 0x3000 < 0x100) {
    return (int)(char)(&DAT_0142c328)[uVar1];
  }
  if (uVar1 - 0xff00 < 0x100) {
    return (int)(char)(&DAT_0141f528)[uVar1];
  }
  if (uVar1 - 0x4e00 < 0x5900) {
    return 0xc;
  }
  if (uVar1 - 0x300 < 0x74) {
    return 0x13;
  }
  if (uVar1 - 0x2000 < 0x62) {
    return (int)(char)(&DAT_0142d528)[uVar1];
  }
  if (uVar1 - 0xac00 < 0x2ba4) {
    return ((uVar1 - 0xac00) % 0x1c != 0) + 0x15;
  }
  if (0xff < uVar1 - 0x1100) {
    if (uVar1 - 0x302e < 2) {
      return 0x13;
    }
    if (uVar1 - 0x3131 < 0x5e) {
      return 0xc;
    }
    if (uVar1 - 0x374 < 0x21c) {
      if (uVar1 - 0x374 < 0x10f) {
        return (uint)(param_1 != 0x37e) * 4 + 7;
      }
      if (uVar1 - 0x483 < 7) {
        return 0x13;
      }
      if (uVar1 - 0x48a < 0x106) {
        return 0xb;
      }
    }
    if (uVar1 - 0x590 < 0x70) {
      if (uVar1 - 0x591 < 0x3f) {
        return 0x13;
      }
      if (uVar1 - 0x5d0 < 0x7b) {
        return 0xb;
      }
    }
    if (uVar1 - 0x600 < 0x130) {
      if (uVar1 - 0x64b < 0x15) {
        return 0x13;
      }
      if (uVar1 - 0x660 < 0xd) {
        return 10;
      }
      if (uVar1 - 0x66d < 0x67) {
        return 0xb;
      }
      if (uVar1 == 0x6d4) {
        return 5;
      }
      if (uVar1 - 0x6d5 < 0x25) {
        return 0x13;
      }
      if (uVar1 - 0x6fa < 0x36) {
        return 0xb;
      }
    }
    if (uVar1 - 0xe00 < 0x5c) {
      return (int)(char)(&DAT_0142e790)[uVar1];
    }
    if (0x7d < uVar1 - 0x900) {
      return 0xb;
    }
    return (int)"text-justify"[uVar1 + 8];
  }
  if (0x5f < uVar1 - 0x1100) {
    return 0x19 - (uint)(uVar1 - 0x1160 < 0x48);
  }
  return 0x17;
}
