/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0041e920 @ 0x0041e920 (SporeApp(V2).c:19543)
undefined4 * FUN_0041e920(undefined4 *param_1)
{
  undefined4 *local_8;
  
  if ((*(short *)((int)param_1 + 0x12) == 1) || (*(short *)((int)param_1 + 0x12) == 0x10)) {
    if ((*(ushort *)(param_1 + 4) & 0x30) == 0) {
      local_8 = param_1;
      if (*(short *)((int)param_1 + 0x12) == 0) {
        local_8 = (undefined4 *)0x0;
      }
    }
    else {
      local_8 = (undefined4 *)*param_1;
    }
  }
  else {
    local_8 = (undefined4 *)&DAT_015d115d;
  }
  return local_8;
}

// FUN_006a07d0 @ 0x006a07d0 (SporeApp(V2).c:375463) [ci_lift, regvars, vcall_this]
undefined4 FUN_006a07d0_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4, uint param_5)
{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    if ((((char)in_EAX != '\0') && (GHIDRA_PART(ushort, param_5, 2) == 9)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_006a0840 @ 0x006a0840 (SporeApp(V2).c:375492) [ci_lift, regvars, vcall_this]
undefined4 FUN_006a0840_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4, uint param_5)
{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    if ((((char)in_EAX != '\0') && (GHIDRA_PART(ushort, param_5, 2) == 10)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_006a08b0 @ 0x006a08b0 (SporeApp(V2).c:375521) [ci_lift, regvars, vcall_this]
undefined4 FUN_006a08b0_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4, uint param_5)
{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    if ((((char)in_EAX != '\0') && (GHIDRA_PART(ushort, param_5, 2) == 0xd)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_006a0920 @ 0x006a0920 (SporeApp(V2).c:375550) [ci_lift, regvars, vcall_this]
undefined4 FUN_006a0920_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4, uint param_5)
{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    if ((((char)in_EAX != '\0') && (GHIDRA_PART(ushort, param_5, 2) == 0x30)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_006a0990 @ 0x006a0990 (SporeApp(V2).c:375579) [ci_lift, regvars, vcall_this]
undefined4 FUN_006a0990_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4, uint param_5)
{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    if ((((char)in_EAX != '\0') && (GHIDRA_PART(ushort, param_5, 2) == 0x31)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_006a0a70 @ 0x006a0a70 (SporeApp(V2).c:375637) [ci_lift, regvars, vcall_this]
undefined4 FUN_006a0a70_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4, uint param_5)
{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    if ((((char)in_EAX != '\0') && (GHIDRA_PART(ushort, param_5, 2) == 0x32)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_006a0bc0 @ 0x006a0bc0 (SporeApp(V2).c:375724) [ci_lift, regvars, vcall_this]
undefined4 FUN_006a0bc0_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4, uint param_5)
{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    if ((((char)in_EAX != '\0') && (GHIDRA_PART(ushort, param_5, 2) == 0x13)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_006a0c30 @ 0x006a0c30 (SporeApp(V2).c:375753) [ci_lift, regvars, vcall_this]
undefined4 FUN_006a0c30_ghidra(int *param_1, int *param_2, int param_3, undefined4 param_4, uint param_5)
{
  uint in_EAX;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2);
    if ((((char)in_EAX != '\0') && (GHIDRA_PART(ushort, param_5, 2) == 0x38)) &&
       (in_EAX = param_5 & 0xffff, (param_5 & 0x10) != 0)) {
      if ((param_5 & 0x30) == 0) {
        param_3 = 1;
      }
      *param_1 = param_3;
      if ((param_5 & 0x30) == 0) {
        *param_2 = (int)&param_1;
        return CONCAT31((int3)((uint)&param_1 >> 8),1);
      }
      *param_2 = (int)param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
