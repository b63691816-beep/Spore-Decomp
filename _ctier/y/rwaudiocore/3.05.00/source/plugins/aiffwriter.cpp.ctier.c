/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0113e770 @ 0x0113e770 (SporeApp(V2).c:2110710) [ci_lift, unknown_ret]
undefined4 FUN_0113e770_ghidra(undefined1 *param_1, uint param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 1;
  uVar1 = param_2;
  while (uVar1 = uVar1 >> 1, uVar1 != 0) {
    iVar2 = iVar2 + 1;
  }
  iVar3 = param_2 << (0x20U - (char)iVar2 & 0x1f);
  param_1[1] = (char)(iVar2 + 0x3ffe);
  param_1[2] = (char)((uint)iVar3 >> 0x18);
  param_1[3] = (char)((uint)iVar3 >> 0x10);
  param_1[5] = (char)iVar3;
  *param_1 = (char)((uint)(iVar2 + 0x3ffe) >> 8);
  param_1[4] = (char)((uint)iVar3 >> 8);
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// CreateInstance_4c2ad1 @ 0x0113e840 (SporeApp(V2).c:2110763)
bool CreateInstance_4c2ad1(undefined4 *param_1)
{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_FUN_014ca65c;
    FUN_0112dbb0(param_1 + 9);
  }
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined1 *)((int)param_1 + 0x4d) = 0;
  iVar1 = FUN_0112c820((void *)param_1[1],(uint)*(byte *)((int)param_1 + 0x21) << 9,
                       "rw::audio::core::AiffWriter::mpBuf",0x10,(int *)0x0);
  param_1[0x10] = iVar1;
  return iVar1 != 0;
}

// FUN_0113e890 @ 0x0113e890 (SporeApp(V2).c:2110783) [frame, reloc_const, reloc_const_func]
undefined4 FUN_0113e890(int param_1)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  char cVar2;
  FILE *_File;
#define local_54 GHIDRA_FARR(char, [84], 0x54)
  
  iVar1 = *(int *)(param_1 + 4);
  builtin_strncpy(local_54,"PlaceHolder",0xc);
  memset(local_54 + 0xc,0,0x46);
  if (*(int *)(iVar1 + 0x3c) == 0) {
    *(undefined1 *)(iVar1 + 0x4d) = 0;
    *(undefined4 *)(iVar1 + 0x44) = 0;
    *(undefined4 *)(iVar1 + 0x48) = 0;
    _File = fopen((char *)(param_1 + 0xc),(char *)&_Mode_013ef060);
    *(FILE **)(iVar1 + 0x3c) = _File;
    if (_File != (FILE *)0x0) {
      fwrite(local_54,1,0x52,_File);
      cVar2 = FUN_0112d8e0((void *)(*(int *)(iVar1 + 4) + 0x60),(int *)(iVar1 + 0x24),((int)FUN_0113e7f0),
                           iVar1,((int)GIMG(0x14ca64c)),0,1);
      if (cVar2 == '\0') {
        *(undefined1 *)(iVar1 + 0x4d) = 1;
      }
    }
  }
  return *(undefined4 *)(param_1 + 8);
}
#undef local_54

// FUN_0113e940 @ 0x0113e940 (SporeApp(V2).c:2110814) [frame]
undefined4 FUN_0113e940(int param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  int iVar2;
  int iVar3;
#define local_40 GHIDRA_FARR(char, [4], 0x40)
#define local_3c GHIDRA_FARR(char, [4], 0x3c)
#define local_38 GHIDRA_FVAR(undefined1, 0x38)
#define local_37 GHIDRA_FVAR(undefined1, 0x37)
#define local_36 GHIDRA_FVAR(undefined1, 0x36)
#define local_35 GHIDRA_FVAR(undefined1, 0x35)
#define local_34 GHIDRA_FVAR(undefined1, 0x34)
#define local_33 GHIDRA_FVAR(undefined1, 0x33)
#define local_32 GHIDRA_FVAR(undefined1, 0x32)
#define local_31 GHIDRA_FVAR(undefined1, 0x31)
#define local_30 GHIDRA_FVAR(undefined1, 0x30)
#define local_2f GHIDRA_FVAR(undefined1, 0x2f)
#define local_2e GHIDRA_FVAR(undefined1, 0x2e)
#define local_2d GHIDRA_FVAR(undefined1, 0x2d)
#define local_2c GHIDRA_FVAR(undefined1, 0x2c)
#define local_2b GHIDRA_FVAR(undefined1, 0x2b)
#define local_2a GHIDRA_FVAR(undefined1, 0x2a)
#define local_29 GHIDRA_FVAR(undefined1, 0x29)
#define local_28 GHIDRA_FVAR(undefined1, 0x28)
#define local_27 GHIDRA_FVAR(undefined1, 0x27)
#define local_26 GHIDRA_FVAR(undefined1, 0x26)
#define local_25 GHIDRA_FVAR(undefined1, 0x25)
#define local_24 GHIDRA_FARR(undefined1, [12], 0x24)
#define local_18 GHIDRA_FVAR(undefined1, 0x18)
#define local_17 GHIDRA_FVAR(undefined1, 0x17)
#define local_16 GHIDRA_FVAR(undefined1, 0x16)
#define local_15 GHIDRA_FVAR(undefined1, 0x15)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_13 GHIDRA_FVAR(undefined1, 0x13)
#define local_12 GHIDRA_FVAR(undefined1, 0x12)
#define local_11 GHIDRA_FVAR(undefined1, 0x11)
#define local_10 GHIDRA_FVAR(undefined1, 0x10)
#define local_f GHIDRA_FVAR(undefined1, 0xf)
#define local_e GHIDRA_FVAR(undefined1, 0xe)
#define local_d GHIDRA_FVAR(undefined1, 0xd)
#define local_c GHIDRA_FVAR(undefined1, 0xc)
#define local_b GHIDRA_FVAR(undefined1, 0xb)
#define local_a GHIDRA_FVAR(undefined1, 0xa)
#define local_9 GHIDRA_FVAR(undefined1, 0x9)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  iVar3 = *(int *)(param_1 + 4);
  if (*(FILE **)(iVar3 + 0x3c) != (FILE *)0x0) {
    fseek(*(FILE **)(iVar3 + 0x3c),0,0);
    iVar2 = (uint)*(byte *)(iVar3 + 0x20) * *(int *)(iVar3 + 0x44) * 2;
    iVar1 = iVar2 + 0x4a;
    strncpy(local_3c,(char *)&_Source_014ca6bc,4);
    GHIDRA_PART(uchar, param_1, 3) = (undefined1)((uint)iVar1 >> 0x18);
    GHIDRA_PART(uchar, param_1, 2) = (undefined1)((uint)iVar1 >> 0x10);
    local_38 = GHIDRA_PART(uchar, param_1, 3);
    local_36 = (undefined1)((uint)iVar1 >> 8);
    local_35 = (undefined1)iVar1;
    local_37 = GHIDRA_PART(uchar, param_1, 2);
    fwrite(local_3c,1,8,*(FILE **)(iVar3 + 0x3c));
    strncpy(local_40,(char *)&_Source_014ca6b4,4);
    fwrite(local_40,1,4,*(FILE **)(iVar3 + 0x3c));
    strncpy(local_3c,(char *)&_Source_014ca6ac,4);
    local_38 = 0;
    local_37 = 0;
    local_36 = 0;
    local_35 = 0x12;
    fwrite(local_3c,1,8,*(FILE **)(iVar3 + 0x3c));
    FUN_0113e770(local_24,*(uint *)(iVar3 + 0x48));
    local_26 = 0;
    local_25 = 0x10;
    local_2b = *(undefined1 *)(iVar3 + 0x20);
    local_2c = 0;
    local_2a = *(undefined1 *)(iVar3 + 0x47);
    local_29 = *(undefined1 *)(iVar3 + 0x46);
    local_28 = *(undefined1 *)(iVar3 + 0x45);
    local_27 = *(undefined1 *)(iVar3 + 0x44);
    fwrite(&local_2c,1,0x12,*(FILE **)(iVar3 + 0x3c));
    strncpy(local_3c,(char *)&_Source_014ca6a4,4);
    local_38 = 0;
    local_37 = 0;
    local_36 = 0;
    local_35 = 0x14;
    fwrite(local_3c,1,8,*(FILE **)(iVar3 + 0x3c));
    local_15 = 0x7f;
    local_13 = 0x7f;
    local_18 = 0x3c;
    local_17 = 0;
    local_16 = 0;
    local_14 = 0;
    local_12 = 0;
    local_11 = 0;
    local_10 = 0;
    local_f = 0;
    local_e = 0;
    local_d = 0;
    local_c = 0;
    local_b = 0;
    local_a = 0;
    local_9 = 0;
    local_8 = 0;
    local_7 = 0;
    local_6 = 0;
    local_5 = 0;
    fwrite(&local_18,1,0x14,*(FILE **)(iVar3 + 0x3c));
    strncpy(local_3c,(char *)&_Source_014ca69c,4);
    iVar2 = iVar2 + 8;
    local_38 = (undefined1)((uint)iVar2 >> 0x18);
    local_37 = (undefined1)((uint)iVar2 >> 0x10);
    local_36 = (undefined1)((uint)iVar2 >> 8);
    local_35 = (undefined1)iVar2;
    fwrite(local_3c,1,8,*(FILE **)(iVar3 + 0x3c));
    local_34 = 0;
    local_33 = 0;
    local_32 = 0;
    local_31 = 0;
    local_30 = 0;
    local_2f = 0;
    local_2e = 0;
    local_2d = 0;
    fwrite(&local_34,1,8,*(FILE **)(iVar3 + 0x3c));
    fclose(*(FILE **)(iVar3 + 0x3c));
    *(undefined4 *)(iVar3 + 0x3c) = 0;
    if (*(char *)(iVar3 + 0x4d) != '\0') {
      FUN_0112dad0(*(void **)(iVar3 + 4),(int *)(iVar3 + 0x24));
      *(undefined1 *)(iVar3 + 0x4d) = 0;
    }
  }
  return 8;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_37
#undef local_36
#undef local_35
#undef local_34
#undef local_33
#undef local_32
#undef local_31
#undef local_30
#undef local_2f
#undef local_2e
#undef local_2d
#undef local_2c
#undef local_2b
#undef local_2a
#undef local_29
#undef local_28
#undef local_27
#undef local_26
#undef local_25
#undef local_24
#undef local_18
#undef local_17
#undef local_16
#undef local_15
#undef local_14
#undef local_13
#undef local_12
#undef local_11
#undef local_10
#undef local_f
#undef local_e
#undef local_d
#undef local_c
#undef local_b
#undef local_a
#undef local_9
#undef local_8
#undef local_7
#undef local_6
#undef local_5

// FUN_0113ebb0 @ 0x0113ebb0 (SporeApp(V2).c:2110950) [frame]
void FUN_0113ebb0(int param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  FUN_0113e940((int)local_8);
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_0112c850(*(void **)(param_1 + 4),*(int *)(param_1 + 0x40),(int *)0x0);
  }
  return;
}
#undef local_8
#undef local_4
