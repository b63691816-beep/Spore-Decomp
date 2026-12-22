/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0113ef00 @ 0x0113ef00 (SporeApp(V2).c:2111108) [global_type_by_use]
#undef DAT_016e61a8
#undef DAT_016e7c1c
#undef DAT_016e7c68
#undef DAT_016e7c6c
#undef DAT_016e7c70
#undef DAT_016e7c74
#undef DAT_016e7c78
#undef DAT_016e7c7c
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
#define DAT_016e7c68 (*(code * *)GIMG(0x16e7c68))
#define DAT_016e7c6c (*(code * *)GIMG(0x16e7c6c))
#define DAT_016e7c70 (*(code * *)GIMG(0x16e7c70))
#define DAT_016e7c74 (*(code * *)GIMG(0x16e7c74))
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
#define DAT_016e7c7c (*(undefined8 * *)GIMG(0x16e7c7c))
undefined4 FUN_0113ef00(void)
{
  bool bVar1;
  
  bVar1 = Snd9_System_IsInited();
  if (!bVar1) {
    return 0xfffffff2;
  }
  if (DAT_016e7c68 != (code *)0x0) {
    (*DAT_016e7c68)();
  }
  if (DAT_016e7c6c != (code *)0x0) {
    (*DAT_016e7c6c)();
  }
  if (DAT_016e7c74 != (code *)0x0) {
    (*DAT_016e7c74)();
  }
  FUN_01156380();
  if (DAT_016e7c70 != (code *)0x0) {
    (*DAT_016e7c70)(0xffffffff);
  }
  FUN_01142690();
  FUN_01140870();
  FUN_01133450();
  FUN_0112c850(DAT_016e61a8,DAT_016e7c78,(int *)0x0);
  FUN_0112c850(DAT_016e61a8,DAT_016e7c7c,(int *)0x0);
  FUN_01133460();
  DAT_016e7c1c = 0;
  return 0;
}
#undef DAT_016e61a8
#undef DAT_016e7c1c
#undef DAT_016e7c68
#undef DAT_016e7c6c
#undef DAT_016e7c70
#undef DAT_016e7c74
#undef DAT_016e7c78
#undef DAT_016e7c7c
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))
#define DAT_016e7c68 (*(undefined * *)GIMG(0x16e7c68))
#define DAT_016e7c6c (*(undefined * *)GIMG(0x16e7c6c))
#define DAT_016e7c70 (*(undefined * *)GIMG(0x16e7c70))
#define DAT_016e7c74 (*(undefined4 *)GIMG(0x16e7c74))
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))
#define DAT_016e7c7c (*(undefined4 *)GIMG(0x16e7c7c))

// SNDSYSI_chanpubinit @ 0x0113ef90 (SporeApp(V2).c:2111142) [ci_lift, regvars]
#undef DAT_016e61a8
#undef DAT_016e7c20
#undef DAT_016e7c78
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016e7c20 (*(ushort *)GIMG(0x16e7c20))
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
undefined4 SNDSYSI_chanpubinit_ghidra(void)
{
  uint uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar1 = (DAT_015bfe38 + 0x21) * (int)DAT_016e7c20 * 4;
  uVar6 = FUN_0112c820(DAT_016e61a8,uVar1,"Common Voice State",0x10,(int *)0x0);
  DAT_016e7c78 = (undefined8 *)uVar6;
  FUN_0113ec90(extraout_ECX,(int)((ulonglong)uVar6 >> 0x20),DAT_016e7c78,uVar1);
  iVar2 = DAT_016e7c20 * 0x84 + (int)DAT_016e7c78;
  iVar5 = 0;
  if (0 < DAT_016e7c20) {
    iVar4 = 0;
    do {
      *(int *)(iVar4 + 100 + (int)DAT_016e7c78) = iVar2;
      iVar3 = 0;
      if (0 < DAT_015bfe38) {
        do {
          *(undefined4 *)(*(int *)(iVar4 + 100 + (int)DAT_016e7c78) + iVar3 * 4) = 0x3f800000;
          iVar3 = iVar3 + 1;
        } while (iVar3 < DAT_015bfe38);
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x84;
      iVar2 = iVar2 + DAT_015bfe38 * 4;
    } while (iVar5 < DAT_016e7c20);
  }
  return 0;
}
#undef DAT_016e61a8
#undef DAT_016e7c20
#undef DAT_016e7c78
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016e7c20 (*(short *)GIMG(0x16e7c20))
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))

// SNDSYSI_init @ 0x0113f060 (SporeApp(V2).c:2111182) [ci_lift, frame, reloc_const]
#undef DAT_016e61a8
#undef DAT_016e7be4
#undef DAT_016e7bf0
#undef DAT_016e7bf4
#undef DAT_016e7bf8
#undef DAT_016e7bff
#undef DAT_016e7c00
#undef DAT_016e7c1c
#undef DAT_016e7c1d
#undef DAT_016e7c1e
#undef DAT_016e7c20
#undef DAT_016e7c22
#undef DAT_016e7c24
#undef DAT_016e7c7c
#undef _DAT_015bfe34
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016e7be4 (*(byte *)GIMG(0x16e7be4))
#define DAT_016e7bf0 (*(byte *)GIMG(0x16e7bf0))
#define DAT_016e7bf4 (*(int *)GIMG(0x16e7bf4))
#define DAT_016e7bf8 (*(undefined4 *)GIMG(0x16e7bf8))
#define DAT_016e7bff (*(byte *)GIMG(0x16e7bff))
#define DAT_016e7c00 (*(undefined4 *)GIMG(0x16e7c00))
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
#define DAT_016e7c1d (*(undefined1 *)GIMG(0x16e7c1d))
#define DAT_016e7c1e (*(char *)GIMG(0x16e7c1e))
#define DAT_016e7c20 (*(ushort *)GIMG(0x16e7c20))
#define DAT_016e7c22 (*(undefined1 *)GIMG(0x16e7c22))
#define DAT_016e7c24 (*(undefined4 *)GIMG(0x16e7c24))
#define DAT_016e7c7c (*(undefined8 * *)GIMG(0x16e7c7c))
#define _DAT_015bfe34 (*(undefined4 *)GIMG(0x15bfe34))
int SNDSYSI_init_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined8 uVar2;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
#define local_3 GHIDRA_FVAR(char, 0x3)
#define local_2 GHIDRA_FVAR(undefined1, 0x2)
  
  if (DAT_016e7c1c != '\0') {
    return 0;
  }
  if (DAT_016e7c20 == 0) {
    iVar1 = FUN_0113eda0((undefined4 *)&DAT_016e7bf0);
    if (iVar1 < 0) {
      return iVar1;
    }
    FUN_0113ee40(((int)GIMG(0x16e7bf0)));
  }
  FUN_01156480(DAT_016e7bf4);
  DAT_016e7c1c = 1;
  FUN_01133450();
  SNDSYSI_chanpubinit();
  uVar2 = FUN_0112c820(DAT_016e61a8,(uint)(ushort)DAT_016e7bf8 * 8,"Bank List Array",0x10,(int *)0x0
                      );
  DAT_016e7c7c = (undefined8 *)uVar2;
  FUN_0113ec90((uint)(ushort)DAT_016e7bf8 * 8,(int)((ulonglong)uVar2 >> 0x20),DAT_016e7c7c,
               (uint)(ushort)DAT_016e7bf8 * 8);
  FUN_01133460();
  DAT_016e7c24 = 0;
  _DAT_015bfe34 = 0x3f800000;
  DAT_016e7c22 = 0;
  DAT_016e7c1d = 0;
  DAT_016e7c1e = 0;
  iVar1 = SNDPLATFORM_init();
  if (-1 < iVar1) {
    local_3 = (char)DAT_016e7c00 + DAT_016e7bff;
    local_4 = GHIDRA_PART(uchar, DAT_016e7bf8, 2);
    local_c = (int)ROUND(*(float *)((int)DAT_016e61a8 + 0xc0));
    local_8 = FUN_01141020;
    local_2 = 0;
    MIX_create(&local_c);
    DAT_016e7be4 = (char)DAT_016e7c00 + DAT_016e7bff;
    FUN_011563b0();
    SNDI_precalcaztospkrvol();
    return 0;
  }
  FUN_01140870();
  DAT_016e7c1c = 0;
  return iVar1;
}
#undef local_c
#undef local_8
#undef local_4
#undef local_3
#undef local_2
#undef DAT_016e61a8
#undef DAT_016e7be4
#undef DAT_016e7bf0
#undef DAT_016e7bf4
#undef DAT_016e7bf8
#undef DAT_016e7bff
#undef DAT_016e7c00
#undef DAT_016e7c1c
#undef DAT_016e7c1d
#undef DAT_016e7c1e
#undef DAT_016e7c20
#undef DAT_016e7c22
#undef DAT_016e7c24
#undef DAT_016e7c7c
#undef _DAT_015bfe34
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016e7be4 (*(char *)GIMG(0x16e7be4))
#define DAT_016e7bf0 (*(undefined1 *)GIMG(0x16e7bf0))
#define DAT_016e7bf4 (*(undefined4 *)GIMG(0x16e7bf4))
#define DAT_016e7bf8 (*(undefined *)GIMG(0x16e7bf8))
#define DAT_016e7bff (*(char *)GIMG(0x16e7bff))
#define DAT_016e7c00 (*(undefined *)GIMG(0x16e7c00))
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))
#define DAT_016e7c1d (*(char *)GIMG(0x16e7c1d))
#define DAT_016e7c1e (*(undefined1 *)GIMG(0x16e7c1e))
#define DAT_016e7c20 (*(short *)GIMG(0x16e7c20))
#define DAT_016e7c22 (*(char *)GIMG(0x16e7c22))
#define DAT_016e7c24 (*(int *)GIMG(0x16e7c24))
#define DAT_016e7c7c (*(undefined4 *)GIMG(0x16e7c7c))
