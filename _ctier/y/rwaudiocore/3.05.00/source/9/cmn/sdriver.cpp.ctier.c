/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// SNDPLATFORM_init @ 0x01140810 (SporeApp(V2).c:2112348) [ci_lift]
#undef DAT_016e61a8
#undef DAT_016e7c20
#undef DAT_016e804c
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016e7c20 (*(ushort *)GIMG(0x16e7c20))
#define DAT_016e804c (*(undefined4 *)GIMG(0x16e804c))
undefined4 SNDPLATFORM_init_ghidra(void)
{
  undefined8 uVar1;
  
  FUN_01133450();
  uVar1 = FUN_0112c820(DAT_016e61a8,DAT_016e7c20 * 0x18,"Platform voices",0x10,(int *)0x0);
  DAT_016e804c = (undefined8 *)uVar1;
  FUN_0113ec90(DAT_016e7c20 * 0x18,(int)((ulonglong)uVar1 >> 0x20),DAT_016e804c,DAT_016e7c20 * 0x18)
  ;
  FUN_01133460();
  return 0;
}
#undef DAT_016e61a8
#undef DAT_016e7c20
#undef DAT_016e804c
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016e7c20 (*(short *)GIMG(0x16e7c20))
#define DAT_016e804c (*(int *)GIMG(0x16e804c))

// FUN_01140870 @ 0x01140870 (SporeApp(V2).c:2112364)
#undef DAT_016e61a8
#undef DAT_016e804c
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016e804c (*(undefined4 *)GIMG(0x16e804c))
undefined4 FUN_01140870(void)
{
  FUN_01133450();
  FUN_0112c850(DAT_016e61a8,DAT_016e804c,(int *)0x0);
  FUN_01133460();
  return 0;
}
#undef DAT_016e61a8
#undef DAT_016e804c
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016e804c (*(int *)GIMG(0x16e804c))

// FUN_01140890 @ 0x01140890 (SporeApp(V2).c:2112375)
#undef DAT_016e61a8
#undef DAT_016e7c78
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
undefined4 FUN_01140890(int param_1)
{
  float fVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  
  fVar1 = *(float *)(DAT_016e61a8 + 0xc0);
  iVar6 = param_1 * 0x84 + DAT_016e7c78;
  uVar2 = *(ushort *)(iVar6 + 0x20);
  iVar4 = 0;
  uVar3 = *(ushort *)(iVar6 + 0x82);
  if (*(char *)(iVar6 + 0x23) != '\0') {
    psVar5 = (short *)(iVar6 + 4);
    do {
      MIX_setpitch((int)*psVar5,
                   (int)(((ulonglong)uVar2 << 0x10) / ((longlong)ROUND(fVar1) & 0xffffffffU)) *
                   (uint)uVar3 >> 0xc);
      iVar4 = iVar4 + 1;
      psVar5 = psVar5 + 1;
    } while (iVar4 < (int)(uint)*(byte *)(iVar6 + 0x23));
  }
  return 0;
}
#undef DAT_016e61a8
#undef DAT_016e7c78
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))

// FUN_01140930 @ 0x01140930 (SporeApp(V2).c:2112405)
#undef DAT_016e61a8
#undef DAT_016e7c78
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
void FUN_01140930(int param_1, int param_2)
{
  float fVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  fVar1 = *(float *)(DAT_016e61a8 + 0xc0);
  iVar3 = param_1 * 0x84 + DAT_016e7c78;
  iVar4 = 0;
  if (*(char *)(iVar3 + 0x23) != '\0') {
    psVar2 = (short *)(iVar3 + 4);
    do {
      MIX_setlowpass((int)*psVar2,(1.0 / (fVar1 * 0.5)) * (float)param_2);
      iVar4 = iVar4 + 1;
      psVar2 = psVar2 + 1;
    } while (iVar4 < (int)(uint)*(byte *)(iVar3 + 0x23));
  }
  return;
}
#undef DAT_016e61a8
#undef DAT_016e7c78
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))

// FUN_011409b0 @ 0x011409b0 (SporeApp(V2).c:2112429)
#undef DAT_016e7c78
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
void FUN_011409b0(int param_1, int param_2)
{
  short *psVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1 * 0x84 + DAT_016e7c78;
  iVar3 = 0;
  if (*(char *)(iVar2 + 0x23) != '\0') {
    psVar1 = (short *)(iVar2 + 4);
    do {
      MIX_sethighpass((int)*psVar1,param_2);
      iVar3 = iVar3 + 1;
      psVar1 = psVar1 + 1;
    } while (iVar3 < (int)(uint)*(byte *)(iVar2 + 0x23));
  }
  return;
}
#undef DAT_016e7c78
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))

// FUN_01140ab0 @ 0x01140ab0 (SporeApp(V2).c:2112502)
#undef DAT_016e7c78
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
undefined4 FUN_01140ab0(int param_1)
{
  short *psVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1 * 0x84 + DAT_016e7c78;
  if (*(char *)(iVar2 + 0x23) != '\0') {
    psVar1 = (short *)(iVar2 + 4);
    iVar3 = 0;
    do {
      FUN_01142960((int)*psVar1);
      iVar3 = iVar3 + 1;
      psVar1 = psVar1 + 1;
    } while (iVar3 < (int)(uint)*(byte *)(iVar2 + 0x23));
  }
  iVar3 = 0;
  if (*(char *)(iVar2 + 0x23) != '\0') {
    psVar1 = (short *)(iVar2 + 4);
    do {
      FUN_01141020((int)*psVar1);
      iVar3 = iVar3 + 1;
      psVar1 = psVar1 + 1;
    } while (iVar3 < (int)(uint)*(byte *)(iVar2 + 0x23));
  }
  return 0;
}
#undef DAT_016e7c78
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))

// FUN_01140b20 @ 0x01140b20 (SporeApp(V2).c:2112533)
#undef DAT_016e7c78
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
undefined4 FUN_01140b20(int param_1, undefined4 *param_2)
{
  short *psVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 * 0x84 + DAT_016e7c78;
  iVar2 = 0;
  if (*(char *)(iVar3 + 0x23) != '\0') {
    psVar1 = (short *)(iVar3 + 4);
    do {
      FUN_01156b40((int)*psVar1,iVar2,param_2);
      iVar2 = iVar2 + 1;
      psVar1 = psVar1 + 1;
    } while (iVar2 < (int)(uint)*(byte *)(iVar3 + 0x23));
  }
  return 0;
}
#undef DAT_016e7c78
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))
